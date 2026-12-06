// Address: 0x22ac540 | Name: _ZN4webm17MasterValueParserINS_4EbmlEED2Ev
void __fastcall webm::MasterValueParser<webm::Ebml>::~MasterValueParser(webm::MasterValueParser<webm::Ebml> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_29B3388;
  *((_QWORD *)this + 18) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 30);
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
  v5 = (void *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = 0;
  if ( v5 )
    operator delete(v5);
  if ( (*((_BYTE *)this + 72) & 1) != 0 )
    operator delete(*((void **)this + 11));
}


// Address: 0x22ac5f0 | Name: _ZN4webm17MasterValueParserINS_4EbmlEEC2IJNS2_18SingleChildFactoryINS_9IntParserImEEmJEEES7_S7_S7_NS4_INS_10ByteParserINSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEESF_JEEES7_S7_EEEDpOT_
void __fastcall webm::MasterValueParser<webm::Ebml>::MasterValueParser<webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>>(
        webm::MasterValueParser<webm::Ebml> *this,
        webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *args,
        webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a3,
        webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a4,
        webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a5,
        webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *a6,
        webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *args_0,
        webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a8)
{
  int (***v9)(void); // rbx
  webm::ElementParser *v10; // rax
  int (***v11)(void); // rbx
  webm::ElementParser *v12; // rax
  webm::Id *p_id; // rbp
  int (***v14)(void); // rbx
  webm::ElementParser *v15; // rax
  webm::Id *v16; // rbp
  int (***v17)(void); // rbx
  webm::ElementParser *v18; // rax
  char *v19; // rbp
  char *v20; // rbx
  int (***v21)(void); // rbp
  webm::ElementParser *v22; // rax
  int (***v23)(void); // r15
  webm::ElementParser *v24; // rax
  webm::ElementParser *value; // rdi
  webm::ElementParser *v26; // rdi
  webm::ElementParser *v27; // rdi
  webm::ElementParser *v28; // rdi
  webm::ElementParser *v29; // rdi
  webm::ElementParser *v30; // rdi
  webm::ElementParser *v31; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v32; // [rsp+8h] [rbp-C0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v33; // [rsp+18h] [rbp-B0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v34; // [rsp+28h] [rbp-A0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v35; // [rsp+38h] [rbp-90h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v36; // [rsp+48h] [rbp-80h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v37; // [rsp+58h] [rbp-70h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+68h] [rbp-60h] BYREF
  __int64 v39; // [rsp+78h] [rbp-50h]
  webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *v40; // [rsp+80h] [rbp-48h]
  webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *v41; // [rsp+88h] [rbp-40h]
  webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *v42; // [rsp+90h] [rbp-38h]

  v40 = a6;
  v41 = a5;
  v42 = a4;
  *(_QWORD *)this = &off_29B3388;
  *((_QWORD *)this + 1) = 1;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 3) = 1;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 5) = 4;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 7) = 8;
  *((_BYTE *)this + 64) = 0;
  *((_BYTE *)this + 72) = 16;
  *(_QWORD *)((char *)this + 73) = 0x616B736F7274616DLL;
  *((_QWORD *)this + 11) = 0;
  *(_QWORD *)((char *)this + 81) = 0;
  *((_BYTE *)this + 96) = 0;
  *((_QWORD *)this + 13) = 1;
  *((_BYTE *)this + 112) = 0;
  *((_QWORD *)this + 15) = 1;
  *((_BYTE *)this + 128) = 0;
  *((_DWORD *)this + 34) = 0;
  v9 = (int (***)(void))((char *)this + (unsigned __int64)args->member_ + 8);
  v10 = (webm::ElementParser *)operator new(0x30u);
  v10[2]._vptr$Parser = *v9;
  LODWORD(v10[3]._vptr$Parser) = -1;
  v10->_vptr$Parser = (int (**)(void))&off_29B33E8;
  v10[4]._vptr$Parser = (int (**)(void))this;
  v10[5]._vptr$Parser = (int (**)(void))v9;
  v37.first = args->id_;
  v37.second.__ptr_.__value_ = v10;
  v11 = (int (***)(void))((char *)this + (unsigned __int64)a3->member_ + 8);
  v12 = (webm::ElementParser *)operator new(0x30u);
  v12[2]._vptr$Parser = *v11;
  LODWORD(v12[3]._vptr$Parser) = -1;
  v12->_vptr$Parser = (int (**)(void))&off_29B33E8;
  v12[4]._vptr$Parser = (int (**)(void))this;
  v12[5]._vptr$Parser = (int (**)(void))v11;
  v36.first = a3->id_;
  v36.second.__ptr_.__value_ = v12;
  p_id = &v42->id_;
  v14 = (int (***)(void))((char *)this + (unsigned __int64)v42->member_ + 8);
  v15 = (webm::ElementParser *)operator new(0x30u);
  v15[2]._vptr$Parser = *v14;
  LODWORD(v15[3]._vptr$Parser) = -1;
  v15->_vptr$Parser = (int (**)(void))&off_29B33E8;
  v15[4]._vptr$Parser = (int (**)(void))this;
  v15[5]._vptr$Parser = (int (**)(void))v14;
  v35.first = *p_id;
  v35.second.__ptr_.__value_ = v15;
  v16 = &v41->id_;
  v17 = (int (***)(void))((char *)this + (unsigned __int64)v41->member_ + 8);
  v18 = (webm::ElementParser *)operator new(0x30u);
  v18[2]._vptr$Parser = *v17;
  LODWORD(v18[3]._vptr$Parser) = -1;
  v18->_vptr$Parser = (int (**)(void))&off_29B33E8;
  v18[4]._vptr$Parser = (int (**)(void))this;
  v18[5]._vptr$Parser = (int (**)(void))v17;
  v34.first = *v16;
  v34.second.__ptr_.__value_ = v18;
  v19 = (char *)this + (unsigned __int64)v40->member_ + 8;
  v20 = (char *)operator new(0x50u);
  std::string::basic_string(&parser_pairs, v19);
  *(_OWORD *)(v20 + 8) = 0;
  *((_QWORD *)v20 + 3) = 0;
  *((_QWORD *)v20 + 6) = v39;
  *((std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *)v20 + 2) = parser_pairs;
  *(_QWORD *)v20 = &off_29B3468;
  *((_QWORD *)v20 + 8) = this;
  *((_QWORD *)v20 + 9) = v19;
  v33.first = v40->id_;
  v33.second.__ptr_.__value_ = (webm::ElementParser *)v20;
  v21 = (int (***)(void))((char *)this + (unsigned __int64)args_0->member_ + 8);
  v22 = (webm::ElementParser *)operator new(0x30u);
  v22[2]._vptr$Parser = *v21;
  LODWORD(v22[3]._vptr$Parser) = -1;
  v22->_vptr$Parser = (int (**)(void))&off_29B33E8;
  v22[4]._vptr$Parser = (int (**)(void))this;
  v22[5]._vptr$Parser = (int (**)(void))v21;
  parser_pairs.first = args_0->id_;
  parser_pairs.second.__ptr_.__value_ = v22;
  v23 = (int (***)(void))((char *)a8->member_ + (unsigned __int64)this + 8);
  v24 = (webm::ElementParser *)operator new(0x30u);
  v24[2]._vptr$Parser = *v23;
  LODWORD(v24[3]._vptr$Parser) = -1;
  v24->_vptr$Parser = (int (**)(void))&off_29B33E8;
  v24[4]._vptr$Parser = (int (**)(void))this;
  v24[5]._vptr$Parser = (int (**)(void))v23;
  v32.first = a8->id_;
  v32.second.__ptr_.__value_ = v24;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 144),
    &v37,
    &v36,
    &v35,
    &v34,
    &v33,
    &parser_pairs,
    &v32);
  value = v32.second.__ptr_.__value_;
  v32.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v26 = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( v26 )
    (*((void (__fastcall **)(webm::ElementParser *))v26->_vptr$Parser + 1))(v26);
  v27 = v33.second.__ptr_.__value_;
  v33.second.__ptr_.__value_ = 0;
  if ( v27 )
    (*((void (__fastcall **)(webm::ElementParser *))v27->_vptr$Parser + 1))(v27);
  v28 = v34.second.__ptr_.__value_;
  v34.second.__ptr_.__value_ = 0;
  if ( v28 )
    (*((void (__fastcall **)(webm::ElementParser *))v28->_vptr$Parser + 1))(v28);
  v29 = v35.second.__ptr_.__value_;
  v35.second.__ptr_.__value_ = 0;
  if ( v29 )
    (*((void (__fastcall **)(webm::ElementParser *))v29->_vptr$Parser + 1))(v29);
  v30 = v36.second.__ptr_.__value_;
  v36.second.__ptr_.__value_ = 0;
  if ( v30 )
    (*((void (__fastcall **)(webm::ElementParser *))v30->_vptr$Parser + 1))(v30);
  v31 = v37.second.__ptr_.__value_;
  v37.second.__ptr_.__value_ = 0;
  if ( v31 )
    (*((void (__fastcall **)(webm::ElementParser *))v31->_vptr$Parser + 1))(v31);
}


// Address: 0x22acb40 | Name: _ZN4webm17MasterValueParserINS_4EbmlEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Ebml>::Feed(
        webm::MasterValueParser<webm::Ebml> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 140) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 34) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 144), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 144), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 140) = 1;
  }
  if ( !*((_BYTE *)this + 141) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::Ebml> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 136);
    if ( result.code )
      return result;
    *((_BYTE *)this + 141) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 34) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::Ebml> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22acc40 | Name: _ZN4webm17MasterValueParserINS_4EbmlEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::Ebml>::Init(
        webm::MasterValueParser<webm::Ebml> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  webm::MasterValueParser<webm::Ebml>::PreInit(this);
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 144), metadata, max_size);
}


// Address: 0x22acc70 | Name: _ZN4webm17MasterValueParserINS_4EbmlEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Ebml>::InitAfterSeek(
        webm::MasterValueParser<webm::Ebml> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  webm::MasterValueParser<webm::Ebml>::PreInit(this);
  *((_BYTE *)this + 141) = 1;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 144), child_ancestory, child_metadata);
}


// Address: 0x22accb0 | Name: _ZN4webm17MasterValueParserINS_4EbmlEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::Ebml>::GetCachedMetadata(
        webm::MasterValueParser<webm::Ebml> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 144), metadata);
}


// Address: 0x22accc0 | Name: _ZNK4webm17MasterValueParserINS_4EbmlEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::Ebml>::WasSkipped(const webm::MasterValueParser<webm::Ebml> *this)
{
  return *((_DWORD *)this + 34) == 1;
}


// Address: 0x22accd0 | Name: _ZN4webm17MasterValueParserINS_4EbmlEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::Ebml>::OnParseStarted(
        webm::MasterValueParser<webm::Ebml> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22acd20 | Name: _ZN4webm17MasterValueParserINS_4EbmlEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Ebml>::OnChildParsed(
        webm::MasterValueParser<webm::Ebml> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22acfe0 | Name: _ZN4webm17MasterValueParserINS_4EbmlEED0Ev
void __fastcall webm::MasterValueParser<webm::Ebml>::~MasterValueParser(webm::MasterValueParser<webm::Ebml> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_29B3388;
  *((_QWORD *)this + 18) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 30);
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
  v5 = (void *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = 0;
  if ( v5 )
    operator delete(v5);
  if ( (*((_BYTE *)this + 72) & 1) != 0 )
    operator delete(*((void **)this + 11));
  operator delete(this);
}


// Address: 0x22ad080 | Name: _ZN4webm17MasterValueParserINS_4EbmlEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::Ebml>::OnParseCompleted(
        webm::MasterValueParser<webm::Ebml> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22ad0c0 | Name: _ZN4webm17MasterValueParserINS_4EbmlEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1735'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Ebml>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Ebml>*,webm::Ebml*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Ebml>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22ad0d0 | Name: _ZN4webm17MasterValueParserINS_4EbmlEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Ebml>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Ebml>*,webm::Ebml*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::Ebml>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 34) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Ebml>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22ad210 | Name: _ZN4webm17MasterValueParserINS_4EbmlEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_18SingleChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::Ebml>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::Ebml>*,webm::Ebml*)::{lambda(webm::ByteParser<std::string>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Ebml>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  *(_QWORD *)this = &off_29B34E8;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  operator delete(this);
}


// Address: 0x22ad250 | Name: _ZN4webm17MasterValueParserINS_4EbmlEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_18SingleChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Ebml>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::Ebml>::SingleChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::Ebml>*,webm::Ebml*)::{lambda(webm::ByteParser<std::string>*)#1}>::Feed(
        webm::MasterValueParser<webm::Ebml>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  __int64 v5; // r14

  *num_bytes_read = 0;
  v4.code = webm::ByteParser<std::string>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *(_DWORD *)(*((_QWORD *)this + 8) + 136LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Ebml>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v5 = *((_QWORD *)this + 9);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **(_BYTE **)(v5 + 16) = 0;
      *(_QWORD *)(v5 + 8) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *(_QWORD *)(v5 + 16) = *((_QWORD *)this + 3);
    *(_OWORD *)v5 = *(_OWORD *)((char *)this + 8);
    *(_OWORD *)((char *)this + 8) = 0;
    *((_QWORD *)this + 3) = 0;
    *(_BYTE *)(v5 + 24) = 1;
  }
  return v4;
}


// Address: 0x22adaa0 | Name: _ZN4webm17MasterValueParserINS_4EbmlEE7PreInitEv
void __fastcall webm::MasterValueParser<webm::Ebml>::PreInit(webm::MasterValueParser<webm::Ebml> *this)
{
  _WORD *v2; // rdi
  bool v3; // zf
  int v4; // [rsp+Bh] [rbp-4Dh]
  __int16 v5; // [rsp+Fh] [rbp-49h]
  char v6; // [rsp+11h] [rbp-47h]
  int v7; // [rsp+12h] [rbp-46h]
  __int16 v8; // [rsp+16h] [rbp-42h]
  char v9; // [rsp+18h] [rbp-40h]
  int v10; // [rsp+19h] [rbp-3Fh]
  __int16 v11; // [rsp+1Dh] [rbp-3Bh]
  char v12; // [rsp+1Fh] [rbp-39h]
  __int64 v13; // [rsp+20h] [rbp-38h]

  LOBYTE(v13) = 16;
  *(_DWORD *)((char *)&v13 + 1) = 1920229741;
  v2 = (_WORD *)((char *)this + 72);
  v3 = (*((_BYTE *)this + 72) & 1) == 0;
  *((_QWORD *)this + 1) = 1;
  *((_BYTE *)this + 16) = 0;
  *((_BYTE *)this + 23) = 115;
  *(_WORD *)((char *)this + 21) = 28530;
  *(_DWORD *)((char *)this + 17) = v13;
  *((_QWORD *)this + 3) = 1;
  *((_BYTE *)this + 32) = 0;
  *((_BYTE *)this + 39) = v12;
  *(_WORD *)((char *)this + 37) = v11;
  *(_DWORD *)((char *)this + 33) = v10;
  *((_QWORD *)this + 5) = 4;
  *((_BYTE *)this + 48) = 0;
  *((_BYTE *)this + 55) = v9;
  *(_WORD *)((char *)this + 53) = v8;
  *(_DWORD *)((char *)this + 49) = v7;
  *((_QWORD *)this + 7) = 8;
  *((_BYTE *)this + 64) = 0;
  if ( v3 )
  {
    *v2 = 0;
  }
  else
  {
    **((_BYTE **)this + 11) = 0;
    *((_QWORD *)this + 10) = 0;
  }
  std::string::reserve(v2, 0);
  *((_BYTE *)this + 72) = 16;
  *((_QWORD *)this + 10) = 97;
  *(_QWORD *)((char *)this + 73) = 0x616B736F7274616DLL;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 96) = 0;
  *((_QWORD *)this + 13) = 1;
  *((_BYTE *)this + 112) = 0;
  *((_BYTE *)this + 119) = v6;
  *(_WORD *)((char *)this + 117) = v5;
  *(_DWORD *)((char *)this + 113) = v4;
  *((_QWORD *)this + 15) = 1;
  *((_BYTE *)this + 128) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_WORD *)this + 70) = 0;
}


// Address: 0x22af320 | Name: _ZN4webm17MasterValueParserINS_12EditionEntryEEC2IJNS2_20RepeatedChildFactoryINS_17ChapterAtomParserENS_11ChapterAtomEJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::EditionEntry>::MasterValueParser<webm::MasterValueParser<webm::EditionEntry>::RepeatedChildFactory<webm::ChapterAtomParser,webm::ChapterAtom>>(
        webm::MasterValueParser<webm::EditionEntry> *this,
        webm::MasterValueParser<webm::EditionEntry>::RepeatedChildFactory<webm::ChapterAtomParser,webm::ChapterAtom> *args)
{
  char *v2; // r13
  webm::MasterValueParser<webm::ChapterAtom> *v3; // rbx
  webm::ElementParser *value; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+8h] [rbp-A0h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::RepeatedChildFactory<webm::ChapterDisplayParser,webm::ChapterDisplay> v6; // [rsp+18h] [rbp-90h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v7; // [rsp+28h] [rbp-80h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v8; // [rsp+38h] [rbp-70h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v9; // [rsp+48h] [rbp-60h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v10; // [rsp+58h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::RecursiveChildFactory<webm::ChapterAtomParser> v11; // [rsp+68h] [rbp-40h] BYREF

  *(_QWORD *)this = &off_29B39B8;
  *(_OWORD *)((char *)this + 20) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  v2 = (char *)this + (unsigned __int64)args->member_ + 8;
  v3 = (webm::MasterValueParser<webm::ChapterAtom> *)operator new(0x190u);
  v10.id_ = webm::Id::kChapterUid;
  v10.member_ = 0;
  v9.id_ = webm::Id::kChapterStringUid;
  v9.member_ = (webm::Element<std::string > *)word_10;
  v8.id_ = webm::Id::kChapterTimeStart;
  v8.member_ = (webm::Element<unsigned long> *)(&inputbuff + 16);
  v7.id_ = webm::Id::kChapterTimeEnd;
  v7.member_ = (webm::Element<unsigned long> *)(&inputbuff + 32);
  v6.id_ = webm::Id::kChapterDisplay;
  v6.member_ = (std::vector<webm::Element<webm::ChapterDisplay>> *)(&inputbuff + 48);
  v11.id_ = webm::Id::kChapterAtom;
  *(_OWORD *)&v11.member_ = xmmword_3E52E0;
  webm::MasterValueParser<webm::ChapterAtom>::MasterValueParser<webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ChapterAtom>::RepeatedChildFactory<webm::ChapterDisplayParser,webm::ChapterDisplay>,webm::MasterValueParser<webm::ChapterAtom>::RecursiveChildFactory<webm::ChapterAtomParser>>(
    v3,
    &v10,
    &v9,
    &v8,
    &v7,
    &v6,
    &v11);
  *(_QWORD *)v3 = &off_29B3A18;
  *((_QWORD *)v3 + 48) = this;
  *((_QWORD *)v3 + 49) = v2;
  parser_pairs.first = args->id_;
  parser_pairs.second.__ptr_.__value_ = (webm::ElementParser *)v3;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 40),
    &parser_pairs);
  value = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
}


// Address: 0x22af4d0 | Name: _ZN4webm17MasterValueParserINS_12EditionEntryEED2Ev
void __fastcall webm::MasterValueParser<webm::EditionEntry>::~MasterValueParser(
        webm::MasterValueParser<webm::EditionEntry> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  webm::Element<webm::ChapterAtom> *v6; // r15
  webm::Element<webm::ChapterAtom> *v7; // rbx
  void *v8; // rdi

  *(_QWORD *)this = &off_29B39B8;
  *((_QWORD *)this + 5) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 17);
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
  v5 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (webm::Element<webm::ChapterAtom> *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    v7 = (webm::Element<webm::ChapterAtom> *)*((_QWORD *)this + 2);
    if ( v7 == v6 )
    {
      v8 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v7 = (webm::Element<webm::ChapterAtom> *)((char *)v7 - 136);
        webm::Element<webm::ChapterAtom>::~Element(v7);
      }
      while ( v6 != v7 );
      v8 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v6;
    operator delete(v8);
  }
}


// Address: 0x22af670 | Name: _ZN4webm17MasterValueParserINS_12EditionEntryEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::EditionEntry>::Feed(
        webm::MasterValueParser<webm::EditionEntry> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 36) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 8) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 40), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 40), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 36) = 1;
  }
  if ( !*((_BYTE *)this + 37) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::EditionEntry> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 32);
    if ( result.code )
      return result;
    *((_BYTE *)this + 37) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 8) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::EditionEntry> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22af750 | Name: _ZN4webm17MasterValueParserINS_12EditionEntryEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::EditionEntry>::Init(
        webm::MasterValueParser<webm::EditionEntry> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  std::vector<webm::Element<webm::ChapterAtom>>::deallocate((webm::MasterValueParser<webm::EditionEntry> *)((char *)this + 8));
  *(_OWORD *)((char *)this + 22) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 40), metadata, max_size);
}


// Address: 0x22af790 | Name: _ZN4webm17MasterValueParserINS_12EditionEntryEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::EditionEntry>::InitAfterSeek(
        webm::MasterValueParser<webm::EditionEntry> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  std::vector<webm::Element<webm::ChapterAtom>>::deallocate((webm::MasterValueParser<webm::EditionEntry> *)((char *)this + 8));
  *(_OWORD *)((char *)this + 22) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_BYTE *)this + 37) = 1;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 40), child_ancestory, child_metadata);
}


// Address: 0x22af7d0 | Name: _ZN4webm17MasterValueParserINS_12EditionEntryEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::EditionEntry>::GetCachedMetadata(
        webm::MasterValueParser<webm::EditionEntry> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 40), metadata);
}


// Address: 0x22af7e0 | Name: _ZNK4webm17MasterValueParserINS_12EditionEntryEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::EditionEntry>::WasSkipped(
        const webm::MasterValueParser<webm::EditionEntry> *this)
{
  return *((_DWORD *)this + 8) == 1;
}


// Address: 0x22af7f0 | Name: _ZN4webm17MasterValueParserINS_12EditionEntryEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::EditionEntry>::OnParseStarted(
        webm::MasterValueParser<webm::EditionEntry> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22af840 | Name: _ZN4webm17MasterValueParserINS_12EditionEntryEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::EditionEntry>::OnChildParsed(
        webm::MasterValueParser<webm::EditionEntry> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22afac0 | Name: _ZN4webm17MasterValueParserINS_12EditionEntryEED0Ev
void __fastcall webm::MasterValueParser<webm::EditionEntry>::~MasterValueParser(
        webm::MasterValueParser<webm::EditionEntry> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  webm::Element<webm::ChapterAtom> *v6; // r15
  webm::Element<webm::ChapterAtom> *v7; // rbx
  void *v8; // rdi

  *(_QWORD *)this = &off_29B39B8;
  *((_QWORD *)this + 5) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 17);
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
  v5 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (webm::Element<webm::ChapterAtom> *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    v7 = (webm::Element<webm::ChapterAtom> *)*((_QWORD *)this + 2);
    if ( v7 == v6 )
    {
      v8 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v7 = (webm::Element<webm::ChapterAtom> *)((char *)v7 - 136);
        webm::Element<webm::ChapterAtom>::~Element(v7);
      }
      while ( v6 != v7 );
      v8 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v6;
    operator delete(v8);
  }
  operator delete(this);
}


// Address: 0x22afb90 | Name: _ZN4webm17MasterValueParserINS_12EditionEntryEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::EditionEntry>::OnParseCompleted(
        webm::MasterValueParser<webm::EditionEntry> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22afba0 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEED2Ev
void __fastcall webm::MasterValueParser<webm::ChapterAtom>::~MasterValueParser(
        webm::MasterValueParser<webm::ChapterAtom> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  webm::Element<webm::ChapterAtom> *v6; // r15
  webm::Element<webm::ChapterAtom> *v7; // rbx
  void *v8; // rdi
  webm::Element<webm::ChapterDisplay> *v9; // r15
  webm::Element<webm::ChapterDisplay> *v10; // rbx
  void *v11; // rdi

  *(_QWORD *)this = &off_29B3B38;
  *((_QWORD *)this + 18) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 30);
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
  v5 = (void *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (webm::Element<webm::ChapterAtom> *)*((_QWORD *)this + 14);
  if ( v6 )
  {
    v7 = (webm::Element<webm::ChapterAtom> *)*((_QWORD *)this + 15);
    if ( v7 == v6 )
    {
      v8 = (void *)*((_QWORD *)this + 14);
    }
    else
    {
      do
      {
        v7 = (webm::Element<webm::ChapterAtom> *)((char *)v7 - 136);
        webm::Element<webm::ChapterAtom>::~Element(v7);
      }
      while ( v6 != v7 );
      v8 = (void *)*((_QWORD *)this + 14);
    }
    *((_QWORD *)this + 15) = v6;
    operator delete(v8);
  }
  v9 = (webm::Element<webm::ChapterDisplay> *)*((_QWORD *)this + 11);
  if ( v9 )
  {
    v10 = (webm::Element<webm::ChapterDisplay> *)*((_QWORD *)this + 12);
    if ( v10 == v9 )
    {
      v11 = (void *)*((_QWORD *)this + 11);
    }
    else
    {
      do
      {
        v10 = (webm::Element<webm::ChapterDisplay> *)((char *)v10 - 88);
        webm::Element<webm::ChapterDisplay>::~Element(v10);
      }
      while ( v9 != v10 );
      v11 = (void *)*((_QWORD *)this + 11);
    }
    *((_QWORD *)this + 12) = v9;
    operator delete(v11);
  }
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
}


// Address: 0x22afcb0 | Name: _ZN4webm17MasterValueParserINS_12EditionEntryEE11ChildParserINS_17ChapterAtomParserEZNS2_20RepeatedChildFactoryIS4_NS_11ChapterAtomEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::EditionEntry>::ChildParser<webm::ChapterAtomParser,webm::MasterValueParser<webm::EditionEntry>::RepeatedChildFactory<webm::ChapterAtomParser,webm::ChapterAtom>::BuildParser(webm::MasterValueParser<webm::EditionEntry>*,webm::EditionEntry*)::{lambda(webm::ChapterAtomParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::EditionEntry>::ChildParser<webm::ChapterAtomParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this)
{
  webm::MasterValueParser<webm::ChapterAtom>::~MasterValueParser(this);
  operator delete(this);
}


// Address: 0x22afcd0 | Name: _ZN4webm17MasterValueParserINS_12EditionEntryEE11ChildParserINS_17ChapterAtomParserEZNS2_20RepeatedChildFactoryIS4_NS_11ChapterAtomEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::EditionEntry>::ChildParser<webm::ChapterAtomParser,webm::MasterValueParser<webm::EditionEntry>::RepeatedChildFactory<webm::ChapterAtomParser,webm::ChapterAtom>::BuildParser(webm::MasterValueParser<webm::EditionEntry>*,webm::EditionEntry*)::{lambda(webm::ChapterAtomParser*)#1}>::Feed(
        webm::MasterValueParser<webm::EditionEntry>::ChildParser<webm::ChapterAtomParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp

  *num_bytes_read = 0;
  v4.code = webm::MasterValueParser<webm::ChapterAtom>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *(_DWORD *)(*((_QWORD *)this + 48) + 32LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::EditionEntry>::ChildParser<webm::ChapterAtomParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    webm::MasterValueParser<webm::EditionEntry>::RepeatedChildFactory<webm::ChapterAtomParser,webm::ChapterAtom>::BuildParser(webm::MasterValueParser<webm::EditionEntry>*,webm::EditionEntry*)::{lambda(webm::ChapterAtomParser*)#1}::operator()(
      (const const struct __cppobj {std::vector<webm::Element<webm::ChapterAtom>> *child_member;} *)this + 49,
      this);
  }
  return v4;
}


// Address: 0x22afd20 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::ChapterAtom>::Init(
        webm::MasterValueParser<webm::ChapterAtom> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  webm::MasterValueParser<webm::ChapterAtom>::PreInit(this);
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 144), metadata, max_size);
}


// Address: 0x22afd50 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::ChapterAtom>::InitAfterSeek(
        webm::MasterValueParser<webm::ChapterAtom> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  webm::MasterValueParser<webm::ChapterAtom>::PreInit(this);
  *((_BYTE *)this + 141) = 1;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 144), child_ancestory, child_metadata);
}


// Address: 0x22afd90 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::ChapterAtom>::GetCachedMetadata(
        webm::MasterValueParser<webm::ChapterAtom> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 144), metadata);
}


// Address: 0x22afda0 | Name: _ZNK4webm17MasterValueParserINS_11ChapterAtomEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::ChapterAtom>::WasSkipped(
        const webm::MasterValueParser<webm::ChapterAtom> *this)
{
  return *((_DWORD *)this + 34) == 1;
}


// Address: 0x22afdb0 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::ChapterAtom>::OnParseStarted(
        webm::MasterValueParser<webm::ChapterAtom> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22afdc0 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::ChapterAtom>::OnParseCompleted(
        webm::MasterValueParser<webm::ChapterAtom> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22afdd0 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::ChapterAtom>::OnChildParsed(
        webm::MasterValueParser<webm::ChapterAtom> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22afde0 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEEC2IJNS2_18SingleChildFactoryINS_9IntParserImEEmJEEENS4_INS_10ByteParserINSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEESF_JEEES7_S7_NS2_20RepeatedChildFactoryINS_20ChapterDisplayParserENS_14ChapterDisplayEJEEENS2_21RecursiveChildFactoryINS_17ChapterAtomParserEJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::ChapterAtom>::MasterValueParser<webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ChapterAtom>::RepeatedChildFactory<webm::ChapterDisplayParser,webm::ChapterDisplay>,webm::MasterValueParser<webm::ChapterAtom>::RecursiveChildFactory<webm::ChapterAtomParser>>(
        webm::MasterValueParser<webm::ChapterAtom> *this,
        webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *args,
        webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *a3,
        webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a4,
        webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a5,
        webm::MasterValueParser<webm::ChapterAtom>::RepeatedChildFactory<webm::ChapterDisplayParser,webm::ChapterDisplay> *a6,
        webm::MasterValueParser<webm::ChapterAtom>::RecursiveChildFactory<webm::ChapterAtomParser> *args_0)
{
  int (***v8)(void); // rbx
  webm::ElementParser *v9; // rax
  char *v10; // rbp
  char *v11; // r14
  webm::Id *p_id; // rbp
  int (***v13)(void); // rbx
  webm::ElementParser *v14; // rax
  webm::Id *v15; // rbp
  int (***v16)(void); // rbx
  webm::ElementParser *v17; // rax
  std::vector<webm::Element<webm::ChapterDisplay>> *member; // rbx
  webm::MasterValueParser<webm::ChapterDisplay> *v19; // rbp
  std::vector<webm::Element<webm::ChapterAtom>> *v20; // rbx
  webm::Element<std::string > *v21; // rax
  size_t max_recursion_depth; // rcx
  webm::Element<std::string > *v23; // rdi
  webm::ElementParser *value; // rdi
  webm::ElementParser *v25; // rdi
  webm::ElementParser *v26; // rdi
  webm::ElementParser *v27; // rdi
  webm::ElementParser *v28; // rdi
  webm::MasterValueParser<webm::ChapterDisplay>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v29; // [rsp+8h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+18h] [rbp-C0h]
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+20h] [rbp-B8h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v32; // [rsp+30h] [rbp-A8h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v33; // [rsp+40h] [rbp-98h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v34; // [rsp+50h] [rbp-88h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v35; // [rsp+60h] [rbp-78h] BYREF
  webm::MasterValueParser<webm::ChapterAtom>::RepeatedChildFactory<webm::ChapterDisplayParser,webm::ChapterDisplay> *v36; // [rsp+70h] [rbp-68h]
  webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *v37; // [rsp+78h] [rbp-60h]
  webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *v38; // [rsp+80h] [rbp-58h]
  webm::MasterValueParser<webm::ChapterDisplay>::RepeatedChildFactory<webm::ByteParser<std::string >,std::string> v39; // [rsp+88h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::ChapterDisplay>::RepeatedChildFactory<webm::ByteParser<std::string >,std::string> v40; // [rsp+98h] [rbp-40h] BYREF

  v36 = a6;
  v37 = a5;
  v38 = a4;
  *(_QWORD *)this = &off_29B3B38;
  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *(_OWORD *)((char *)this + 33) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 80) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_DWORD *)this + 34) = 0;
  v8 = (int (***)(void))((char *)this + (unsigned __int64)args->member_ + 8);
  v9 = (webm::ElementParser *)operator new(0x30u);
  v9[2]._vptr$Parser = *v8;
  LODWORD(v9[3]._vptr$Parser) = -1;
  v9->_vptr$Parser = (int (**)(void))&off_29B3B98;
  v9[4]._vptr$Parser = (int (**)(void))this;
  v9[5]._vptr$Parser = (int (**)(void))v8;
  v35.first = args->id_;
  v35.second.__ptr_.__value_ = v9;
  v10 = (char *)this + (unsigned __int64)a3->member_ + 8;
  v11 = (char *)operator new(0x50u);
  std::string::basic_string(&v29, v10);
  *(_OWORD *)(v11 + 8) = 0;
  *((_QWORD *)v11 + 3) = 0;
  *((_QWORD *)v11 + 6) = v30;
  *((webm::MasterValueParser<webm::ChapterDisplay>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *)v11
  + 2) = v29;
  *(_QWORD *)v11 = &off_29B3BF8;
  *((_QWORD *)v11 + 8) = this;
  *((_QWORD *)v11 + 9) = v10;
  v34.first = a3->id_;
  v34.second.__ptr_.__value_ = (webm::ElementParser *)v11;
  p_id = &v38->id_;
  v13 = (int (***)(void))((char *)this + (unsigned __int64)v38->member_ + 8);
  v14 = (webm::ElementParser *)operator new(0x30u);
  v14[2]._vptr$Parser = *v13;
  LODWORD(v14[3]._vptr$Parser) = -1;
  v14->_vptr$Parser = (int (**)(void))&off_29B3B98;
  v14[4]._vptr$Parser = (int (**)(void))this;
  v14[5]._vptr$Parser = (int (**)(void))v13;
  v33.first = *p_id;
  v33.second.__ptr_.__value_ = v14;
  v15 = &v37->id_;
  v16 = (int (***)(void))((char *)this + (unsigned __int64)v37->member_ + 8);
  v17 = (webm::ElementParser *)operator new(0x30u);
  v17[2]._vptr$Parser = *v16;
  LODWORD(v17[3]._vptr$Parser) = -1;
  v17->_vptr$Parser = (int (**)(void))&off_29B3B98;
  v17[4]._vptr$Parser = (int (**)(void))this;
  v17[5]._vptr$Parser = (int (**)(void))v16;
  v32.first = *v15;
  v32.second.__ptr_.__value_ = v17;
  member = v36->member_;
  v19 = (webm::MasterValueParser<webm::ChapterDisplay> *)operator new(0x160u);
  v29.id_ = webm::Id::kChapString;
  v29.member_ = 0;
  v40.id_ = webm::Id::kChapLanguage;
  v40.member_ = (std::vector<webm::Element<std::string >> *)&inputbuff;
  v39.id_ = webm::Id::kChapCountry;
  v39.member_ = (std::vector<webm::Element<std::string >> *)(&inputbuff + 24);
  webm::MasterValueParser<webm::ChapterDisplay>::MasterValueParser<webm::MasterValueParser<webm::ChapterDisplay>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::ChapterDisplay>::RepeatedChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::ChapterDisplay>::RepeatedChildFactory<webm::ByteParser<std::string>,std::string>>(
    v19,
    &v29,
    &v40,
    &v39);
  *(_QWORD *)v19 = &off_29B3C58;
  *((_QWORD *)v19 + 42) = this;
  *((_QWORD *)v19 + 43) = (char *)member + (_QWORD)this + 8;
  parser_pairs.first = v36->id_;
  parser_pairs.second.__ptr_.__value_ = (webm::ElementParser *)v19;
  v20 = args_0->member_;
  v21 = (webm::Element<std::string > *)operator new(0x28u);
  max_recursion_depth = args_0->max_recursion_depth_;
  *((_QWORD *)v21 + 1) = 0;
  *((_QWORD *)v21 + 2) = max_recursion_depth;
  *(_QWORD *)v21 = &off_29B3E38;
  *((_QWORD *)v21 + 3) = this;
  *((_QWORD *)v21 + 4) = (char *)this + (_QWORD)v20 + 8;
  v29.id_ = args_0->id_;
  v29.member_ = v21;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 144),
    &v35,
    &v34,
    &v33,
    &v32,
    &parser_pairs,
    (std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *)&v29);
  v23 = v29.member_;
  v29.member_ = 0;
  if ( v23 )
    (*(void (__fastcall **)(webm::Element<std::string > *))(*(_QWORD *)v23 + 8LL))(v23);
  value = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v25 = v32.second.__ptr_.__value_;
  v32.second.__ptr_.__value_ = 0;
  if ( v25 )
    (*((void (__fastcall **)(webm::ElementParser *))v25->_vptr$Parser + 1))(v25);
  v26 = v33.second.__ptr_.__value_;
  v33.second.__ptr_.__value_ = 0;
  if ( v26 )
    (*((void (__fastcall **)(webm::ElementParser *))v26->_vptr$Parser + 1))(v26);
  v27 = v34.second.__ptr_.__value_;
  v34.second.__ptr_.__value_ = 0;
  if ( v27 )
    (*((void (__fastcall **)(webm::ElementParser *))v27->_vptr$Parser + 1))(v27);
  v28 = v35.second.__ptr_.__value_;
  v35.second.__ptr_.__value_ = 0;
  if ( v28 )
    (*((void (__fastcall **)(webm::ElementParser *))v28->_vptr$Parser + 1))(v28);
}


// Address: 0x22b02d0 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ChapterAtom>::Feed(
        webm::MasterValueParser<webm::ChapterAtom> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 140) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 34) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 144), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 144), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 140) = 1;
  }
  if ( !*((_BYTE *)this + 141) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::ChapterAtom> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 136);
    if ( result.code )
      return result;
    *((_BYTE *)this + 141) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 34) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::ChapterAtom> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22b0680 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEED0Ev
void __fastcall webm::MasterValueParser<webm::ChapterAtom>::~MasterValueParser(
        webm::MasterValueParser<webm::ChapterAtom> *this)
{
  webm::MasterValueParser<webm::ChapterAtom>::~MasterValueParser(this);
  operator delete(this);
}


// Address: 0x22b06a0 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1741'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::ChapterAtom>*,webm::ChapterAtom*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22b06b0 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::ChapterAtom>*,webm::ChapterAtom*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 34) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22b0790 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_18SingleChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::ChapterAtom>*,webm::ChapterAtom*)::{lambda(webm::ByteParser<std::string>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  *(_QWORD *)this = &off_29B34E8;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  operator delete(this);
}


// Address: 0x22b07d0 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_18SingleChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::ChapterAtom>::SingleChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::ChapterAtom>*,webm::ChapterAtom*)::{lambda(webm::ByteParser<std::string>*)#1}>::Feed(
        webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  __int64 v5; // r14

  *num_bytes_read = 0;
  v4.code = webm::ByteParser<std::string>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *(_DWORD *)(*((_QWORD *)this + 8) + 136LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v5 = *((_QWORD *)this + 9);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **(_BYTE **)(v5 + 16) = 0;
      *(_QWORD *)(v5 + 8) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *(_QWORD *)(v5 + 16) = *((_QWORD *)this + 3);
    *(_OWORD *)v5 = *(_OWORD *)((char *)this + 8);
    *(_OWORD *)((char *)this + 8) = 0;
    *((_QWORD *)this + 3) = 0;
    *(_BYTE *)(v5 + 24) = 1;
  }
  return v4;
}


// Address: 0x22b0870 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEED2Ev
void __fastcall webm::MasterValueParser<webm::ChapterDisplay>::~MasterValueParser(
        webm::MasterValueParser<webm::ChapterDisplay> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rbx
  void *v13; // rdi

  *(_QWORD *)this = &off_29B3D18;
  *((_QWORD *)this + 12) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 24);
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
  v5 = (void *)*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = *((_QWORD *)this + 8);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 9);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 8);
    }
    else
    {
      do
      {
        v8 = v7 - 32;
        if ( (*(_BYTE *)(v7 - 32) & 1) != 0 )
          operator delete(*(void **)(v7 - 16));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 8);
    }
    *((_QWORD *)this + 9) = v6;
    operator delete(v9);
  }
  v10 = *((_QWORD *)this + 5);
  if ( v10 )
  {
    v11 = *((_QWORD *)this + 6);
    if ( v11 == v10 )
    {
      v13 = (void *)*((_QWORD *)this + 5);
    }
    else
    {
      do
      {
        v12 = v11 - 32;
        if ( (*(_BYTE *)(v11 - 32) & 1) != 0 )
          operator delete(*(void **)(v11 - 16));
        v11 = v12;
      }
      while ( v10 != v12 );
      v13 = (void *)*((_QWORD *)this + 5);
    }
    *((_QWORD *)this + 6) = v10;
    operator delete(v13);
  }
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
}


// Address: 0x22b0990 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE11ChildParserINS_20ChapterDisplayParserEZNS2_20RepeatedChildFactoryIS4_NS_14ChapterDisplayEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::ChapterDisplayParser,webm::MasterValueParser<webm::ChapterAtom>::RepeatedChildFactory<webm::ChapterDisplayParser,webm::ChapterDisplay>::BuildParser(webm::MasterValueParser<webm::ChapterAtom>*,webm::ChapterAtom*)::{lambda(webm::ChapterDisplayParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::ChapterDisplayParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this)
{
  webm::MasterValueParser<webm::ChapterDisplay>::~MasterValueParser(this);
  operator delete(this);
}


// Address: 0x22b09b0 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE11ChildParserINS_20ChapterDisplayParserEZNS2_20RepeatedChildFactoryIS4_NS_14ChapterDisplayEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::ChapterDisplayParser,webm::MasterValueParser<webm::ChapterAtom>::RepeatedChildFactory<webm::ChapterDisplayParser,webm::ChapterDisplay>::BuildParser(webm::MasterValueParser<webm::ChapterAtom>*,webm::ChapterAtom*)::{lambda(webm::ChapterDisplayParser*)#1}>::Feed(
        webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::ChapterDisplayParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // r14d
  _QWORD *v5; // r15
  _QWORD *v6; // rax
  __int64 v7; // r12
  unsigned __int64 v8; // rbp
  _QWORD *v9; // rcx
  webm::ChapterDisplay *v10; // rsi
  bool __args; // [rsp+Fh] [rbp-29h] BYREF

  *num_bytes_read = 0;
  v4.code = webm::MasterValueParser<webm::ChapterDisplay>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *(_DWORD *)(*((_QWORD *)this + 42) + 136LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::ChapterDisplayParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 43);
    v6 = v5 + 1;
    v7 = *v5;
    v8 = v5[1];
    if ( v8 - *v5 == 88 && !*(_BYTE *)(v7 + 80) )
    {
      v9 = (_QWORD *)*((_QWORD *)this + 43);
      if ( v8 != v7 )
      {
        do
        {
          v8 -= 88LL;
          webm::Element<webm::ChapterDisplay>::~Element((webm::Element<webm::ChapterDisplay> *)v8);
        }
        while ( v7 != v8 );
        v9 = (_QWORD *)*((_QWORD *)this + 43);
        v6 = v9 + 1;
      }
      v5[1] = v7;
      v8 = v9[1];
      v5 = v9;
    }
    v10 = (webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::ChapterDisplayParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *)((char *)this + 8);
    __args = 1;
    if ( v8 >= v5[2] )
    {
      std::vector<webm::Element<webm::ChapterDisplay>>::__emplace_back_slow_path<webm::ChapterDisplay,bool>(
        (std::vector<webm::Element<webm::ChapterDisplay>> *)v5,
        v10,
        &__args);
    }
    else
    {
      *(_QWORD *)(v8 + 16) = *((_QWORD *)this + 3);
      *(_OWORD *)v8 = *(_OWORD *)v10;
      *(_OWORD *)v10 = 0;
      *((_QWORD *)this + 3) = 0;
      *(_BYTE *)(v8 + 24) = *((_BYTE *)this + 32);
      *(_OWORD *)(v8 + 32) = 0;
      *(_QWORD *)(v8 + 48) = 0;
      *(_OWORD *)(v8 + 32) = *(_OWORD *)((char *)this + 40);
      *(_QWORD *)(v8 + 48) = *((_QWORD *)this + 7);
      *(_OWORD *)((char *)this + 40) = 0;
      *((_QWORD *)this + 7) = 0;
      *(_OWORD *)(v8 + 56) = 0;
      *(_QWORD *)(v8 + 72) = 0;
      *(_OWORD *)(v8 + 56) = *((_OWORD *)this + 4);
      *(_QWORD *)(v8 + 72) = *((_QWORD *)this + 10);
      *((_OWORD *)this + 4) = 0;
      *((_QWORD *)this + 10) = 0;
      *(_BYTE *)(v8 + 80) = 1;
      *v6 += 88LL;
    }
  }
  return v4;
}


// Address: 0x22b0b00 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::ChapterDisplay>::Init(
        webm::MasterValueParser<webm::ChapterDisplay> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  webm::MasterValueParser<webm::ChapterDisplay>::PreInit(this);
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 96), metadata, max_size);
}


// Address: 0x22b0b30 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::ChapterDisplay>::InitAfterSeek(
        webm::MasterValueParser<webm::ChapterDisplay> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  webm::MasterValueParser<webm::ChapterDisplay>::PreInit(this);
  *((_BYTE *)this + 93) = 1;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 96), child_ancestory, child_metadata);
}


// Address: 0x22b0b60 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::ChapterDisplay>::GetCachedMetadata(
        webm::MasterValueParser<webm::ChapterDisplay> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 96), metadata);
}


// Address: 0x22b0b70 | Name: _ZNK4webm17MasterValueParserINS_14ChapterDisplayEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::ChapterDisplay>::WasSkipped(
        const webm::MasterValueParser<webm::ChapterDisplay> *this)
{
  return *((_DWORD *)this + 22) == 1;
}


// Address: 0x22b0b80 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::ChapterDisplay>::OnParseStarted(
        webm::MasterValueParser<webm::ChapterDisplay> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22b0b90 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::ChapterDisplay>::OnParseCompleted(
        webm::MasterValueParser<webm::ChapterDisplay> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22b0ba0 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::ChapterDisplay>::OnChildParsed(
        webm::MasterValueParser<webm::ChapterDisplay> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22b0bb0 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEEC2IJNS2_18SingleChildFactoryINS_10ByteParserINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEEESC_JEEENS2_20RepeatedChildFactoryISD_SC_JEEESG_EEEDpOT_
void __fastcall webm::MasterValueParser<webm::ChapterDisplay>::MasterValueParser<webm::MasterValueParser<webm::ChapterDisplay>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::ChapterDisplay>::RepeatedChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::ChapterDisplay>::RepeatedChildFactory<webm::ByteParser<std::string>,std::string>>(
        webm::MasterValueParser<webm::ChapterDisplay> *this,
        webm::MasterValueParser<webm::ChapterDisplay>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *args,
        webm::MasterValueParser<webm::ChapterDisplay>::RepeatedChildFactory<webm::ByteParser<std::string >,std::string> *a3,
        webm::MasterValueParser<webm::ChapterDisplay>::RepeatedChildFactory<webm::ByteParser<std::string >,std::string> *a4)
{
  webm::Element<std::string > *member; // rbp
  char *v6; // rbp
  char *v7; // r14
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  std::vector<webm::Element<std::string >> *v12; // rbp
  __int64 v13; // rsi
  char *v14; // rax
  size_t v15; // r8
  const void *v16; // r9
  char *v17; // r15
  char *v18; // rbp
  char v19; // cl
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 id; // rcx
  webm::Id *p_id; // rbx
  std::vector<webm::Element<std::string >> *v24; // rbp
  __int64 v25; // rsi
  char *v26; // rax
  char v27; // cl
  __int64 v28; // rdx
  __int64 v29; // rcx
  webm::ElementParser *value; // rdi
  webm::ElementParser *v31; // rdi
  webm::ElementParser *v32; // rdi
  __int128 v33; // [rsp+0h] [rbp-88h] BYREF
  __int64 v34; // [rsp+10h] [rbp-78h]
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+18h] [rbp-70h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v36; // [rsp+28h] [rbp-60h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v37; // [rsp+38h] [rbp-50h] BYREF
  char *v38; // [rsp+48h] [rbp-40h]
  webm::MasterValueParser<webm::ChapterDisplay>::RepeatedChildFactory<webm::ByteParser<std::string >,std::string> *v39; // [rsp+50h] [rbp-38h]

  v39 = a4;
  *(_QWORD *)this = &off_29B3D18;
  webm::ChapterDisplay::ChapterDisplay((webm::MasterValueParser<webm::ChapterDisplay> *)((char *)this + 8));
  *((_DWORD *)this + 22) = 0;
  member = args->member_;
  v38 = (char *)this + 8;
  v6 = (char *)member + (_QWORD)this + 8;
  v7 = (char *)operator new(0x50u);
  std::string::basic_string(&v33, v6);
  *(_OWORD *)(v7 + 8) = 0;
  *((_QWORD *)v7 + 3) = 0;
  *((_QWORD *)v7 + 6) = v34;
  *((_OWORD *)v7 + 2) = v33;
  *(_QWORD *)v7 = &off_29B3D78;
  *((_QWORD *)v7 + 8) = this;
  *((_QWORD *)v7 + 9) = v6;
  v37.first = args->id_;
  v37.second.__ptr_.__value_ = (webm::ElementParser *)v7;
  v12 = a3->member_;
  v33 = 0;
  v34 = 0;
  v13 = *(_QWORD *)((char *)v12 + (_QWORD)this + 8);
  if ( v13 != *(_QWORD *)((char *)v12 + (_QWORD)this + 16) )
    std::string::operator=((soap *)&v33, v13, v8, v9, v10, v11);
  v14 = (char *)operator new(0x50u);
  v17 = v38;
  v18 = (char *)v12 + (_QWORD)v38;
  v19 = v33;
  v20 = v34;
  *(_OWORD *)(v14 + 8) = 0;
  *((_QWORD *)v14 + 3) = 0;
  v14[32] = v19;
  v21 = *(_QWORD *)((char *)&v33 + 1);
  *((_QWORD *)v14 + 5) = *((_QWORD *)&v33 + 1);
  *(_QWORD *)(v14 + 33) = v21;
  *((_QWORD *)v14 + 6) = v20;
  *(_QWORD *)v14 = &off_29B3DD8;
  *((_QWORD *)v14 + 8) = this;
  *((_QWORD *)v14 + 9) = v18;
  id = (unsigned int)a3->id_;
  v36.first = a3->id_;
  v36.second.__ptr_.__value_ = (webm::ElementParser *)v14;
  p_id = &v39->id_;
  v24 = v39->member_;
  v33 = 0;
  v34 = 0;
  v25 = *(_QWORD *)((char *)v24 + (_QWORD)this + 8);
  if ( v25 != *(_QWORD *)((char *)v24 + (_QWORD)this + 16) )
    std::string::operator=((soap *)&v33, v25, v20, (void *)id, v15, v16);
  v26 = (char *)operator new(0x50u);
  v27 = v33;
  v28 = v34;
  *(_OWORD *)(v26 + 8) = 0;
  *((_QWORD *)v26 + 3) = 0;
  v26[32] = v27;
  v29 = *(_QWORD *)((char *)&v33 + 1);
  *((_QWORD *)v26 + 5) = *((_QWORD *)&v33 + 1);
  *(_QWORD *)(v26 + 33) = v29;
  *((_QWORD *)v26 + 6) = v28;
  *(_QWORD *)v26 = &off_29B3DD8;
  *((_QWORD *)v26 + 8) = this;
  *((_QWORD *)v26 + 9) = (char *)v24 + (_QWORD)v17;
  parser_pairs.first = *p_id;
  parser_pairs.second.__ptr_.__value_ = (webm::ElementParser *)v26;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 96),
    &v37,
    &v36,
    &parser_pairs);
  value = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v31 = v36.second.__ptr_.__value_;
  v36.second.__ptr_.__value_ = 0;
  if ( v31 )
    (*((void (__fastcall **)(webm::ElementParser *))v31->_vptr$Parser + 1))(v31);
  v32 = v37.second.__ptr_.__value_;
  v37.second.__ptr_.__value_ = 0;
  if ( v32 )
    (*((void (__fastcall **)(webm::ElementParser *))v32->_vptr$Parser + 1))(v32);
}


// Address: 0x22b0f00 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ChapterDisplay>::Feed(
        webm::MasterValueParser<webm::ChapterDisplay> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 92) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 22) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 96), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 96), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 92) = 1;
  }
  if ( !*((_BYTE *)this + 93) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::ChapterDisplay> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 88);
    if ( result.code )
      return result;
    *((_BYTE *)this + 93) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 22) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::ChapterDisplay> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22b13d0 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEED0Ev
void __fastcall webm::MasterValueParser<webm::ChapterDisplay>::~MasterValueParser(
        webm::MasterValueParser<webm::ChapterDisplay> *this)
{
  webm::MasterValueParser<webm::ChapterDisplay>::~MasterValueParser(this);
  operator delete(this);
}


// Address: 0x22b13f0 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_18SingleChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::ChapterDisplay>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::ChapterDisplay>::SingleChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::ChapterDisplay>*,webm::ChapterDisplay*)::{lambda(webm::ByteParser<std::string>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::ChapterDisplay>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  *(_QWORD *)this = &off_29B34E8;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  operator delete(this);
}


// Address: 0x22b1430 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_18SingleChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ChapterDisplay>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::ChapterDisplay>::SingleChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::ChapterDisplay>*,webm::ChapterDisplay*)::{lambda(webm::ByteParser<std::string>*)#1}>::Feed(
        webm::MasterValueParser<webm::ChapterDisplay>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  __int64 v5; // r14

  *num_bytes_read = 0;
  v4.code = webm::ByteParser<std::string>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *(_DWORD *)(*((_QWORD *)this + 8) + 88LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::ChapterDisplay>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v5 = *((_QWORD *)this + 9);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **(_BYTE **)(v5 + 16) = 0;
      *(_QWORD *)(v5 + 8) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *(_QWORD *)(v5 + 16) = *((_QWORD *)this + 3);
    *(_OWORD *)v5 = *(_OWORD *)((char *)this + 8);
    *(_OWORD *)((char *)this + 8) = 0;
    *((_QWORD *)this + 3) = 0;
    *(_BYTE *)(v5 + 24) = 1;
  }
  return v4;
}


// Address: 0x22b14c0 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_20RepeatedChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::ChapterDisplay>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::ChapterDisplay>::RepeatedChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::ChapterDisplay>*,webm::ChapterDisplay*)::{lambda(webm::ByteParser<std::string>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::ChapterDisplay>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this)
{
  *(_QWORD *)this = &off_29B34E8;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  operator delete(this);
}


// Address: 0x22b1500 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_20RepeatedChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ChapterDisplay>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::ChapterDisplay>::RepeatedChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::ChapterDisplay>*,webm::ChapterDisplay*)::{lambda(webm::ByteParser<std::string>*)#1}>::Feed(
        webm::MasterValueParser<webm::ChapterDisplay>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // r12d
  _QWORD *v5; // r14
  _QWORD *v6; // rcx
  __int64 v7; // r15
  unsigned __int64 v8; // rax
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rbp
  std::string *v11; // rbx
  bool __args; // [rsp+Fh] [rbp-29h] BYREF

  *num_bytes_read = 0;
  v4.code = webm::ByteParser<std::string>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *(_DWORD *)(*((_QWORD *)this + 8) + 88LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::ChapterDisplay>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 9);
    v6 = v5 + 1;
    v7 = *v5;
    v8 = v5[1];
    if ( v8 - *v5 == 32 && !*(_BYTE *)(v7 + 24) )
    {
      v9 = (_QWORD *)*((_QWORD *)this + 9);
      if ( v8 != v7 )
      {
        do
        {
          v10 = v8 - 32;
          if ( (*(_BYTE *)(v8 - 32) & 1) != 0 )
            operator delete(*(void **)(v8 - 16));
          v8 = v10;
        }
        while ( v7 != v10 );
        v9 = (_QWORD *)*((_QWORD *)this + 9);
        v6 = v9 + 1;
      }
      v5[1] = v7;
      v8 = v9[1];
      v5 = v9;
    }
    v11 = (webm::MasterValueParser<webm::ChapterDisplay>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *)((char *)this + 8);
    __args = 1;
    if ( v8 >= v5[2] )
    {
      std::vector<webm::Element<std::string>>::__emplace_back_slow_path<std::string,bool>(
        (std::vector<webm::Element<std::string >> *)v5,
        v11,
        &__args);
    }
    else
    {
      *(_QWORD *)(v8 + 16) = *((_QWORD *)this + 3);
      *(_OWORD *)v8 = *(_OWORD *)v11;
      *(_OWORD *)v11 = 0;
      *((_QWORD *)this + 3) = 0;
      *(_BYTE *)(v8 + 24) = 1;
      *v6 += 32LL;
    }
  }
  return v4;
}


// Address: 0x22b1bb0 | Name: _ZN4webm17MasterValueParserINS_14ChapterDisplayEE7PreInitEv
void __fastcall webm::MasterValueParser<webm::ChapterDisplay>::PreInit(
        webm::MasterValueParser<webm::ChapterDisplay> *this)
{
  _BYTE *v2; // r15
  void **v3; // r15
  void **v4; // rax
  void **v5; // rbx
  void *v6; // rdi
  void **v7; // r15
  void **v8; // rax
  void **v9; // rbx
  void *v10; // rdi
  char v11; // [rsp+20h] [rbp-88h] BYREF
  int v12; // [rsp+21h] [rbp-87h]
  __int64 v13; // [rsp+25h] [rbp-83h]
  __int16 v14; // [rsp+2Dh] [rbp-7Bh]
  char v15; // [rsp+2Fh] [rbp-79h]
  void *ptr; // [rsp+30h] [rbp-78h]
  char v17; // [rsp+38h] [rbp-70h]
  __int128 v18; // [rsp+40h] [rbp-68h] BYREF
  void *v19[2]; // [rsp+50h] [rbp-58h]
  void *v20[2]; // [rsp+60h] [rbp-48h]
  _BYTE *v21; // [rsp+70h] [rbp-38h]
  void *v22[2]; // [rsp+78h] [rbp-30h]
  __int64 v23; // [rsp+88h] [rbp-20h]

  *(_OWORD *)v19 = 0;
  v18 = 0;
  v11 = 6;
  v12 = (int)&unk_676E65;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  ptr = 0;
  v17 = 0;
  v2 = operator new(0x20u);
  v20[1] = v2;
  v20[0] = v2;
  v21 = v2 + 32;
  std::string::basic_string(v2, &v11);
  v2[24] = v17;
  v20[1] = v2 + 32;
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  *(_OWORD *)v22 = 0;
  v23 = 0;
  webm::ChapterDisplay::operator=(
    (webm::MasterValueParser<webm::ChapterDisplay> *)((char *)this + 8),
    (webm::ChapterDisplay *)&v18);
  v3 = (void **)v22[0];
  if ( v22[0] )
  {
    v4 = (void **)v22[1];
    if ( v22[1] == v22[0] )
    {
      v6 = v22[0];
    }
    else
    {
      do
      {
        v5 = v4 - 4;
        if ( (*(_BYTE *)(v4 - 4) & 1) != 0 )
          operator delete(*(v4 - 2));
        v4 = v5;
      }
      while ( v3 != v5 );
      v6 = v22[0];
    }
    v22[1] = v3;
    operator delete(v6);
  }
  v7 = (void **)v20[0];
  if ( v20[0] )
  {
    v8 = (void **)v20[1];
    if ( v20[1] == v20[0] )
    {
      v10 = v20[0];
    }
    else
    {
      do
      {
        v9 = v8 - 4;
        if ( (*(_BYTE *)(v8 - 4) & 1) != 0 )
          operator delete(*(v8 - 2));
        v8 = v9;
      }
      while ( v7 != v9 );
      v10 = v20[0];
    }
    v20[1] = v7;
    operator delete(v10);
  }
  if ( (v18 & 1) != 0 )
    operator delete(v19[0]);
  *((_DWORD *)this + 22) = 0;
  *((_WORD *)this + 46) = 0;
}


// Address: 0x22b1f90 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE11ChildParserINS_15RecursiveParserINS_17ChapterAtomParserEEEZNS2_21RecursiveChildFactoryIS5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::RecursiveParser<webm::ChapterAtomParser>,webm::MasterValueParser<webm::ChapterAtom>::RecursiveChildFactory<webm::ChapterAtomParser>::BuildParser(webm::MasterValueParser<webm::ChapterAtom>*,webm::ChapterAtom*)::{lambda(webm::RecursiveParser<webm::ChapterAtomParser>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::RecursiveParser<webm::ChapterAtomParser>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:265:21)> *this)
{
  webm::ChapterAtomParser *value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B3EB8;
  value = this->impl_.__ptr_.__value_;
  this->impl_.__ptr_.__value_ = 0;
  if ( value )
    (*(void (__fastcall **)(webm::ChapterAtomParser *))(*(_QWORD *)value + 8LL))(value);
  operator delete(this);
}


// Address: 0x22b1fc0 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE11ChildParserINS_15RecursiveParserINS_17ChapterAtomParserEEEZNS2_21RecursiveChildFactoryIS5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::RecursiveParser<webm::ChapterAtomParser>,webm::MasterValueParser<webm::ChapterAtom>::RecursiveChildFactory<webm::ChapterAtomParser>::BuildParser(webm::MasterValueParser<webm::ChapterAtom>*,webm::ChapterAtom*)::{lambda(webm::RecursiveParser<webm::ChapterAtomParser>*)#1}>::Feed(
        webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::RecursiveParser<webm::ChapterAtomParser>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:265:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp

  *num_bytes_read = 0;
  v4.code = (*(unsigned int (__fastcall **)(webm::ChapterAtomParser *, webm::Callback *, webm::Reader *))(*(_QWORD *)this->impl_.__ptr_.__value_ + 16LL))(
              this->impl_.__ptr_.__value_,
              callback,
              reader);
  if ( !v4.code
    && *((_DWORD *)this->parent_ + 34) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::ChapterAtom>::ChildParser<webm::RecursiveParser<webm::ChapterAtomParser>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:265:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    webm::MasterValueParser<webm::ChapterAtom>::RecursiveChildFactory<webm::ChapterAtomParser>::BuildParser(webm::MasterValueParser<webm::ChapterAtom>*,webm::ChapterAtom*)::{lambda(webm::RecursiveParser<webm::ChapterAtomParser> *)#1}::operator()(
      (const const struct __cppobj {std::vector<webm::Element<webm::ChapterAtom>> *child_member;} *)&this->consume_element_value_,
      this);
  }
  return v4;
}


// Address: 0x22b22b0 | Name: _ZZN4webm17MasterValueParserINS_11ChapterAtomEE21RecursiveChildFactoryINS_17ChapterAtomParserEJEE11BuildParserEPS2_PS1_ENKUlPNS_15RecursiveParserIS4_EEE_clESA_
void __fastcall webm::MasterValueParser<webm::ChapterAtom>::RecursiveChildFactory<webm::ChapterAtomParser>::BuildParser(webm::MasterValueParser<webm::ChapterAtom>*,webm::ChapterAtom*)::{lambda(webm::RecursiveParser<webm::ChapterAtomParser> *)#1}::operator()(
        const const struct __cppobj {std::vector<webm::Element<webm::ChapterAtom>> *child_member;} *this,
        webm::RecursiveParser<webm::ChapterAtomParser> *parser)
{
  std::vector<webm::Element<webm::ChapterAtom>> *child_member; // r12
  unsigned __int64 *v3; // rax
  __int64 v4; // r15
  unsigned __int64 v5; // r13
  std::vector<webm::Element<webm::ChapterAtom>> *v6; // rcx
  webm::Element<webm::ChapterAtom> *v7; // r14
  webm::Element<webm::ChapterAtom> *v8; // rbx
  void *v9; // rdi
  webm::Element<webm::ChapterDisplay> *v10; // rbp
  webm::Element<webm::ChapterDisplay> *v11; // rbx
  void *v12; // rdi
  unsigned __int64 v13; // rbx
  webm::ChapterAtomParser *value; // rcx
  webm::ChapterAtom *v15; // rsi
  __int128 v16; // xmm1
  bool __args; // [rsp+7h] [rbp-41h] BYREF
  webm::RecursiveParser<webm::ChapterAtomParser> *v18; // [rsp+8h] [rbp-40h]
  const const struct __cppobj {std::vector<webm::Element<webm::ChapterAtom>> *child_member;} *v19; // [rsp+10h] [rbp-38h]

  v18 = parser;
  v19 = this;
  child_member = this->child_member;
  v3 = (unsigned __int64 *)((char *)this->child_member + 8);
  v4 = *(_QWORD *)this->child_member;
  v5 = *v3;
  if ( *v3 - v4 == 136 && !*(_BYTE *)(v4 + 128) )
  {
    v6 = this->child_member;
    if ( v5 != v4 )
    {
      do
      {
        v7 = *(webm::Element<webm::ChapterAtom> **)(v5 - 32);
        if ( v7 )
        {
          v8 = *(webm::Element<webm::ChapterAtom> **)(v5 - 24);
          if ( v8 == v7 )
          {
            v9 = *(void **)(v5 - 32);
          }
          else
          {
            do
            {
              v8 = (webm::Element<webm::ChapterAtom> *)((char *)v8 - 136);
              webm::Element<webm::ChapterAtom>::~Element(v8);
            }
            while ( v7 != v8 );
            v9 = *(void **)(v5 - 32);
          }
          *(_QWORD *)(v5 - 24) = v7;
          operator delete(v9);
        }
        v10 = *(webm::Element<webm::ChapterDisplay> **)(v5 - 56);
        if ( v10 )
        {
          v11 = *(webm::Element<webm::ChapterDisplay> **)(v5 - 48);
          if ( v11 == v10 )
          {
            v12 = *(void **)(v5 - 56);
          }
          else
          {
            do
            {
              v11 = (webm::Element<webm::ChapterDisplay> *)((char *)v11 - 88);
              webm::Element<webm::ChapterDisplay>::~Element(v11);
            }
            while ( v10 != v11 );
            v12 = *(void **)(v5 - 56);
          }
          *(_QWORD *)(v5 - 48) = v10;
          operator delete(v12);
        }
        v13 = v5 - 136;
        if ( (*(_BYTE *)(v5 - 120) & 1) != 0 )
          operator delete(*(void **)(v5 - 104));
        v5 -= 136LL;
      }
      while ( v13 != v4 );
      v6 = v19->child_member;
      v3 = (unsigned __int64 *)((char *)v19->child_member + 8);
    }
    *((_QWORD *)child_member + 1) = v4;
    v5 = *((_QWORD *)v6 + 1);
    child_member = v6;
  }
  value = v18->impl_.__ptr_.__value_;
  v15 = (webm::ChapterAtomParser *)((char *)value + 8);
  __args = 1;
  if ( v5 >= *((_QWORD *)child_member + 2) )
  {
    std::vector<webm::Element<webm::ChapterAtom>>::__emplace_back_slow_path<webm::ChapterAtom,bool>(
      child_member,
      v15,
      &__args);
  }
  else
  {
    *(_OWORD *)v5 = *(_OWORD *)v15;
    *(_QWORD *)(v5 + 32) = *((_QWORD *)value + 5);
    *(_OWORD *)(v5 + 16) = *(_OWORD *)((char *)value + 24);
    *(_OWORD *)((char *)value + 24) = 0;
    *((_QWORD *)value + 5) = 0;
    *(_BYTE *)(v5 + 40) = *((_BYTE *)value + 48);
    v16 = *(_OWORD *)((char *)value + 56);
    *(_OWORD *)(v5 + 57) = *(_OWORD *)((char *)value + 65);
    *(_OWORD *)(v5 + 48) = v16;
    *(_OWORD *)(v5 + 80) = 0;
    *(_QWORD *)(v5 + 96) = 0;
    *(_OWORD *)(v5 + 80) = *(_OWORD *)((char *)value + 88);
    *(_QWORD *)(v5 + 96) = *((_QWORD *)value + 13);
    *(_OWORD *)((char *)value + 88) = 0;
    *((_QWORD *)value + 13) = 0;
    *(_OWORD *)(v5 + 104) = 0;
    *(_QWORD *)(v5 + 120) = 0;
    *(_OWORD *)(v5 + 104) = *((_OWORD *)value + 7);
    *(_QWORD *)(v5 + 120) = *((_QWORD *)value + 16);
    *((_OWORD *)value + 7) = 0;
    *((_QWORD *)value + 16) = 0;
    *(_BYTE *)(v5 + 128) = 1;
    *v3 += 136LL;
  }
}


// Address: 0x22b2950 | Name: _ZZN4webm17MasterValueParserINS_12EditionEntryEE20RepeatedChildFactoryINS_17ChapterAtomParserENS_11ChapterAtomEJEE11BuildParserEPS2_PS1_ENKUlPS4_E_clES9_
void __fastcall webm::MasterValueParser<webm::EditionEntry>::RepeatedChildFactory<webm::ChapterAtomParser,webm::ChapterAtom>::BuildParser(webm::MasterValueParser<webm::EditionEntry>*,webm::EditionEntry*)::{lambda(webm::ChapterAtomParser*)#1}::operator()(
        const const struct __cppobj {std::vector<webm::Element<webm::ChapterAtom>> *child_member;} *this,
        webm::ChapterAtomParser *parser)
{
  _QWORD *v3; // rax
  __int64 v4; // r14
  unsigned __int64 v5; // r13
  std::vector<webm::Element<webm::ChapterAtom>> *v6; // rdi
  webm::ChapterAtom *v7; // rsi
  __int128 v8; // xmm1
  std::vector<webm::Element<webm::ChapterAtom>> *v9; // rcx
  webm::Element<webm::ChapterAtom> *v10; // r15
  webm::Element<webm::ChapterAtom> *v11; // rbx
  void *v12; // rdi
  webm::Element<webm::ChapterDisplay> *v13; // rbp
  webm::Element<webm::ChapterDisplay> *v14; // rbx
  void *v15; // rdi
  unsigned __int64 v16; // rbx
  bool __args; // [rsp+7h] [rbp-41h] BYREF
  std::vector<webm::Element<webm::ChapterAtom>> *child_member; // [rsp+8h] [rbp-40h]
  const const struct __cppobj {std::vector<webm::Element<webm::ChapterAtom>> *child_member;} *v19; // [rsp+10h] [rbp-38h]

  v19 = this;
  v3 = (_QWORD *)((char *)this->child_member + 8);
  v4 = *(_QWORD *)this->child_member;
  child_member = this->child_member;
  v5 = *((_QWORD *)child_member + 1);
  if ( v5 - v4 == 136 && !*(_BYTE *)(v4 + 128) )
  {
    v9 = child_member;
    if ( v5 != v4 )
    {
      do
      {
        v10 = *(webm::Element<webm::ChapterAtom> **)(v5 - 32);
        if ( v10 )
        {
          v11 = *(webm::Element<webm::ChapterAtom> **)(v5 - 24);
          if ( v11 == v10 )
          {
            v12 = *(void **)(v5 - 32);
          }
          else
          {
            do
            {
              v11 = (webm::Element<webm::ChapterAtom> *)((char *)v11 - 136);
              webm::Element<webm::ChapterAtom>::~Element(v11);
            }
            while ( v10 != v11 );
            v12 = *(void **)(v5 - 32);
          }
          *(_QWORD *)(v5 - 24) = v10;
          operator delete(v12);
        }
        v13 = *(webm::Element<webm::ChapterDisplay> **)(v5 - 56);
        if ( v13 )
        {
          v14 = *(webm::Element<webm::ChapterDisplay> **)(v5 - 48);
          if ( v14 == v13 )
          {
            v15 = *(void **)(v5 - 56);
          }
          else
          {
            do
            {
              v14 = (webm::Element<webm::ChapterDisplay> *)((char *)v14 - 88);
              webm::Element<webm::ChapterDisplay>::~Element(v14);
            }
            while ( v13 != v14 );
            v15 = *(void **)(v5 - 56);
          }
          *(_QWORD *)(v5 - 48) = v13;
          operator delete(v15);
        }
        v16 = v5 - 136;
        if ( (*(_BYTE *)(v5 - 120) & 1) != 0 )
          operator delete(*(void **)(v5 - 104));
        v5 -= 136LL;
      }
      while ( v16 != v4 );
      v9 = v19->child_member;
      v3 = (_QWORD *)((char *)v19->child_member + 8);
    }
    *((_QWORD *)child_member + 1) = v4;
    v5 = *((_QWORD *)v9 + 1);
    v6 = v9;
  }
  else
  {
    v6 = child_member;
  }
  v7 = (webm::ChapterAtomParser *)((char *)parser + 8);
  __args = 1;
  if ( v5 >= *((_QWORD *)v6 + 2) )
  {
    std::vector<webm::Element<webm::ChapterAtom>>::__emplace_back_slow_path<webm::ChapterAtom,bool>(v6, v7, &__args);
  }
  else
  {
    *(_OWORD *)v5 = *(_OWORD *)v7;
    *(_QWORD *)(v5 + 32) = *((_QWORD *)parser + 5);
    *(_OWORD *)(v5 + 16) = *(_OWORD *)((char *)parser + 24);
    *(_OWORD *)((char *)parser + 24) = 0;
    *((_QWORD *)parser + 5) = 0;
    *(_BYTE *)(v5 + 40) = *((_BYTE *)parser + 48);
    v8 = *(_OWORD *)((char *)parser + 56);
    *(_OWORD *)(v5 + 57) = *(_OWORD *)((char *)parser + 65);
    *(_OWORD *)(v5 + 48) = v8;
    *(_OWORD *)(v5 + 80) = 0;
    *(_QWORD *)(v5 + 96) = 0;
    *(_OWORD *)(v5 + 80) = *(_OWORD *)((char *)parser + 88);
    *(_QWORD *)(v5 + 96) = *((_QWORD *)parser + 13);
    *(_OWORD *)((char *)parser + 88) = 0;
    *((_QWORD *)parser + 13) = 0;
    *(_OWORD *)(v5 + 104) = 0;
    *(_QWORD *)(v5 + 120) = 0;
    *(_OWORD *)(v5 + 104) = *((_OWORD *)parser + 7);
    *(_QWORD *)(v5 + 120) = *((_QWORD *)parser + 16);
    *((_OWORD *)parser + 7) = 0;
    *((_QWORD *)parser + 16) = 0;
    *(_BYTE *)(v5 + 128) = 1;
    *v3 += 136LL;
  }
}


// Address: 0x22b2b70 | Name: _ZN4webm17MasterValueParserINS_11ChapterAtomEE7PreInitEv
void __fastcall webm::MasterValueParser<webm::ChapterAtom>::PreInit(webm::MasterValueParser<webm::ChapterAtom> *this)
{
  _WORD *v2; // rdi
  webm::Element<webm::ChapterDisplay> *v3; // r13
  void **v4; // r12
  webm::Element<webm::ChapterDisplay> **v5; // r15
  webm::Element<webm::ChapterDisplay> *v6; // rbx
  void *v7; // rdi

  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  v2 = (_WORD *)((char *)this + 24);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    **((_BYTE **)this + 5) = 0;
    *((_QWORD *)this + 4) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve(v2, 0);
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 4) = 0;
  *(_QWORD *)((char *)this + 25) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 0;
  *((_BYTE *)this + 71) = 0;
  *(_WORD *)((char *)this + 69) = 0;
  *(_DWORD *)((char *)this + 65) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 80) = 0;
  v3 = (webm::Element<webm::ChapterDisplay> *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    v4 = (void **)((char *)this + 88);
    v5 = (webm::Element<webm::ChapterDisplay> **)((char *)this + 96);
    v6 = (webm::Element<webm::ChapterDisplay> *)*((_QWORD *)this + 12);
    if ( v6 == v3 )
    {
      v7 = (void *)*((_QWORD *)this + 11);
    }
    else
    {
      do
      {
        v6 = (webm::Element<webm::ChapterDisplay> *)((char *)v6 - 88);
        webm::Element<webm::ChapterDisplay>::~Element(v6);
      }
      while ( v3 != v6 );
      v7 = *v4;
    }
    *v5 = v3;
    operator delete(v7);
    *(_OWORD *)v4 = 0;
    *((_QWORD *)this + 13) = 0;
  }
  else
  {
    v5 = (webm::Element<webm::ChapterDisplay> **)((char *)this + 96);
  }
  *((_QWORD *)this + 11) = 0;
  *v5 = 0;
  *((_QWORD *)this + 13) = 0;
  std::vector<webm::Element<webm::ChapterAtom>>::deallocate((webm::MasterValueParser<webm::ChapterAtom> *)((char *)this + 112));
  *((_OWORD *)this + 7) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_WORD *)this + 70) = 0;
}


// Address: 0x22b2e40 | Name: _ZN4webm17MasterValueParserINS_7ClusterEEC2IJNS2_18SingleChildFactoryINS_9IntParserImEEmJEEES7_NS2_20RepeatedChildFactoryINS_16BasicBlockParserINS_11SimpleBlockEEESA_JNS2_13TagUseAsStartEEEENS8_INS_16BlockGroupParserENS_10BlockGroupEJSC_EEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::Cluster>::MasterValueParser<webm::MasterValueParser<webm::Cluster>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Cluster>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BasicBlockParser<webm::SimpleBlock>,webm::SimpleBlock,webm::MasterValueParser<webm::Cluster>::TagUseAsStart>,webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BlockGroupParser,webm::BlockGroup,webm::MasterValueParser<webm::Cluster>::TagUseAsStart>>(
        webm::MasterValueParser<webm::Cluster> *this,
        webm::MasterValueParser<webm::Cluster>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *args,
        webm::MasterValueParser<webm::Cluster>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a3,
        webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BasicBlockParser<webm::SimpleBlock>,webm::SimpleBlock,webm::MasterValueParser<webm::Cluster>::TagUseAsStart> *a4,
        webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BlockGroupParser,webm::BlockGroup,webm::MasterValueParser<webm::Cluster>::TagUseAsStart> *a5)
{
  int (***v6)(void); // r12
  webm::ElementParser *v7; // rax
  int (***v8)(void); // rbp
  webm::ElementParser *v9; // rax
  webm::Id *p_id; // r14
  std::vector<webm::Element<webm::SimpleBlock>> *member; // rbp
  char *v12; // rax
  webm::ElementParser *value; // rdi
  webm::ElementParser *v14; // rdi
  webm::ElementParser *v15; // rdi
  webm::ElementParser *v16; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v17; // [rsp+8h] [rbp-80h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v18; // [rsp+18h] [rbp-70h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v19; // [rsp+28h] [rbp-60h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+38h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BlockGroupParser,webm::BlockGroup,webm::MasterValueParser<webm::Cluster>::TagUseAsStart> *v21; // [rsp+48h] [rbp-40h]
  webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BasicBlockParser<webm::SimpleBlock>,webm::SimpleBlock,webm::MasterValueParser<webm::Cluster>::TagUseAsStart> *v22; // [rsp+50h] [rbp-38h]

  v21 = a5;
  v22 = a4;
  *(_QWORD *)this = &off_29B3F98;
  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_BYTE *)this + 32) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_DWORD *)this + 22) = 0;
  v6 = (int (***)(void))((char *)this + (unsigned __int64)args->member_ + 8);
  v7 = (webm::ElementParser *)operator new(0x30u);
  v7[2]._vptr$Parser = *v6;
  LODWORD(v7[3]._vptr$Parser) = -1;
  v7->_vptr$Parser = (int (**)(void))&off_29B3FF8;
  v7[4]._vptr$Parser = (int (**)(void))this;
  v7[5]._vptr$Parser = (int (**)(void))v6;
  v19.first = args->id_;
  v19.second.__ptr_.__value_ = v7;
  v8 = (int (***)(void))((char *)this + (unsigned __int64)a3->member_ + 8);
  v9 = (webm::ElementParser *)operator new(0x30u);
  v9[2]._vptr$Parser = *v8;
  LODWORD(v9[3]._vptr$Parser) = -1;
  v9->_vptr$Parser = (int (**)(void))&off_29B3FF8;
  v9[4]._vptr$Parser = (int (**)(void))this;
  v9[5]._vptr$Parser = (int (**)(void))v8;
  v18.first = a3->id_;
  v18.second.__ptr_.__value_ = v9;
  p_id = &v22->id_;
  member = v22->member_;
  v12 = (char *)operator new(0xE0u);
  *(_OWORD *)(v12 + 72) = 0;
  *(_OWORD *)(v12 + 104) = 0;
  *(_OWORD *)(v12 + 120) = 0;
  *(_OWORD *)(v12 + 136) = 0;
  *(_OWORD *)(v12 + 88) = 0;
  *(_OWORD *)(v12 + 56) = 0;
  *(_OWORD *)(v12 + 40) = 0;
  *(_OWORD *)(v12 + 24) = 0;
  *(_OWORD *)(v12 + 8) = 0;
  *((_QWORD *)v12 + 19) = 0;
  *((_QWORD *)v12 + 10) = off_29B7310;
  *((_QWORD *)v12 + 13) = &off_29B3670;
  *((_DWORD *)v12 + 28) = -1;
  *((_QWORD *)v12 + 16) = 2;
  *((_QWORD *)v12 + 17) = &off_29B3670;
  *((_DWORD *)v12 + 36) = -1;
  *(_OWORD *)(v12 + 188) = 0;
  *((_OWORD *)v12 + 11) = 0;
  *((_OWORD *)v12 + 10) = 0;
  *(_QWORD *)v12 = &off_29B4058;
  *((_QWORD *)v12 + 26) = this;
  *((_QWORD *)v12 + 27) = (char *)member + (_QWORD)this + 8;
  v17.first = *p_id;
  v17.second.__ptr_.__value_ = (webm::ElementParser *)v12;
  webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BlockGroupParser,webm::BlockGroup,webm::MasterValueParser<webm::Cluster>::TagUseAsStart>::BuildParser(
    v21,
    this,
    (webm::MasterValueParser<webm::Cluster> *)((char *)this + 8));
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 96),
    &v19,
    &v18,
    &v17,
    &parser_pairs);
  value = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v14 = v17.second.__ptr_.__value_;
  v17.second.__ptr_.__value_ = 0;
  if ( v14 )
    (*((void (__fastcall **)(webm::ElementParser *))v14->_vptr$Parser + 1))(v14);
  v15 = v18.second.__ptr_.__value_;
  v18.second.__ptr_.__value_ = 0;
  if ( v15 )
    (*((void (__fastcall **)(webm::ElementParser *))v15->_vptr$Parser + 1))(v15);
  v16 = v19.second.__ptr_.__value_;
  v19.second.__ptr_.__value_ = 0;
  if ( v16 )
    (*((void (__fastcall **)(webm::ElementParser *))v16->_vptr$Parser + 1))(v16);
}


// Address: 0x22b31c0 | Name: _ZN4webm17MasterValueParserINS_7ClusterEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Cluster>::Feed(
        webm::MasterValueParser<webm::Cluster> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 92) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 22) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 96), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 96), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 92) = 1;
  }
  if ( !*((_BYTE *)this + 93) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::Cluster> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 88);
    if ( result.code )
      return result;
    *((_BYTE *)this + 93) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 22) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::Cluster> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22b32a0 | Name: _ZN4webm17MasterValueParserINS_7ClusterEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::Cluster>::Init(
        webm::MasterValueParser<webm::Cluster> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  __int128 v5; // xmm0
  void *v6; // rdi
  _OWORD v8[4]; // [rsp+30h] [rbp-48h] BYREF

  v5 = 0;
  memset(v8, 0, 32);
  *(_OWORD *)((char *)this + 17) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  v6 = (void *)*((_QWORD *)this + 5);
  if ( v6 )
  {
    *((_QWORD *)this + 6) = v6;
    operator delete(v6);
    v5 = 0;
    *(_OWORD *)((char *)this + 40) = 0;
    *((_QWORD *)this + 7) = 0;
  }
  *(_OWORD *)((char *)this + 40) = v5;
  *((_QWORD *)this + 7) = 0;
  std::vector<webm::Element<webm::BlockGroup>>::deallocate((webm::MasterValueParser<webm::Cluster> *)((char *)this + 64));
  *((_OWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
  memset((char *)v8 + 8, 0, 24);
  std::__vector_base<webm::Element<webm::BlockGroup>>::~__vector_base((std::__vector_base<webm::Element<webm::BlockGroup>> *)((char *)v8 + 8));
  if ( (_QWORD)v5 )
    operator delete((void *)v5);
  *((_DWORD *)this + 22) = 0;
  *((_WORD *)this + 46) = 0;
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 96), metadata, max_size);
}


// Address: 0x22b3390 | Name: _ZN4webm17MasterValueParserINS_7ClusterEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Cluster>::InitAfterSeek(
        webm::MasterValueParser<webm::Cluster> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  __int128 v5; // xmm0
  void *v6; // rdi
  _OWORD v7[4]; // [rsp+30h] [rbp-48h] BYREF

  v5 = 0;
  memset(v7, 0, 32);
  *(_OWORD *)((char *)this + 17) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  v6 = (void *)*((_QWORD *)this + 5);
  if ( v6 )
  {
    *((_QWORD *)this + 6) = v6;
    operator delete(v6);
    v5 = 0;
    *(_OWORD *)((char *)this + 40) = 0;
    *((_QWORD *)this + 7) = 0;
  }
  *(_OWORD *)((char *)this + 40) = v5;
  *((_QWORD *)this + 7) = 0;
  std::vector<webm::Element<webm::BlockGroup>>::deallocate((webm::MasterValueParser<webm::Cluster> *)((char *)this + 64));
  *((_OWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
  memset((char *)v7 + 8, 0, 24);
  std::__vector_base<webm::Element<webm::BlockGroup>>::~__vector_base((std::__vector_base<webm::Element<webm::BlockGroup>> *)((char *)v7 + 8));
  if ( (_QWORD)v5 )
    operator delete((void *)v5);
  *((_DWORD *)this + 22) = 0;
  *((_WORD *)this + 46) = 256;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 96), child_ancestory, child_metadata);
}


// Address: 0x22b3480 | Name: _ZN4webm17MasterValueParserINS_7ClusterEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::Cluster>::GetCachedMetadata(
        webm::MasterValueParser<webm::Cluster> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 96), metadata);
}


// Address: 0x22b3490 | Name: _ZNK4webm17MasterValueParserINS_7ClusterEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::Cluster>::WasSkipped(const webm::MasterValueParser<webm::Cluster> *this)
{
  return *((_DWORD *)this + 22) == 1;
}


// Address: 0x22b3520 | Name: _ZN4webm17MasterValueParserINS_7ClusterEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Cluster>::OnChildParsed(
        webm::MasterValueParser<webm::Cluster> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22b3530 | Name: _ZN4webm17MasterValueParserINS_7ClusterEE20RepeatedChildFactoryINS_16BlockGroupParserENS_10BlockGroupEJNS2_13TagUseAsStartEEE11BuildParserEPS2_PS1_
__int64 __fastcall webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BlockGroupParser,webm::BlockGroup,webm::MasterValueParser<webm::Cluster>::TagUseAsStart>::BuildParser(
        __int64 a1,
        webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BlockGroupParser,webm::BlockGroup,webm::MasterValueParser<webm::Cluster>::TagUseAsStart> *this,
        webm::MasterValueParser<webm::Cluster> *parent,
        webm::Cluster *value)
{
  std::vector<webm::Element<webm::BlockGroup>> *member; // rbp
  webm::MasterValueParser<webm::BlockGroup> *v7; // rbx
  webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::SlicesParser,webm::Slices> v9; // [rsp+8h] [rbp-A0h] BYREF
  webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::IntParser<long>,long> args; // [rsp+18h] [rbp-90h] BYREF
  webm::MasterValueParser<webm::BlockGroup>::RepeatedChildFactory<webm::IntParser<long>,long> v11; // [rsp+28h] [rbp-80h] BYREF
  webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v12; // [rsp+38h] [rbp-70h] BYREF
  webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::BlockAdditionsParser,webm::BlockAdditions> v13; // [rsp+48h] [rbp-60h] BYREF
  webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::VirtualBlockParser,webm::VirtualBlock> v14; // [rsp+58h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::BasicBlockParser<webm::Block>,webm::Block> v15; // [rsp+68h] [rbp-40h] BYREF

  member = this->member_;
  v7 = (webm::MasterValueParser<webm::BlockGroup> *)operator new(0x1B8u);
  v15.id_ = webm::Id::kBlock;
  v15.member_ = 0;
  v14.id_ = webm::Id::kBlockVirtual;
  v14.member_ = (webm::Element<webm::VirtualBlock> *)&off_18;
  v13.id_ = webm::Id::kBlockAdditions;
  v13.member_ = (webm::Element<webm::BlockAdditions> *)(&inputbuff + 16);
  v12.id_ = webm::Id::kBlockDuration;
  v12.member_ = (webm::Element<unsigned long> *)(&inputbuff + 48);
  v11.id_ = webm::Id::kReferenceBlock;
  v11.member_ = (std::vector<webm::Element<long>> *)(&inputbuff + 64);
  args.id_ = webm::Id::kDiscardPadding;
  args.member_ = (webm::Element<long> *)(&inputbuff + 88);
  v9.id_ = webm::Id::kSlices;
  v9.member_ = (webm::Element<webm::Slices> *)(&inputbuff + 104);
  webm::MasterValueParser<webm::BlockGroup>::MasterValueParser<webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::BasicBlockParser<webm::Block>,webm::Block>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::VirtualBlockParser,webm::VirtualBlock>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::BlockAdditionsParser,webm::BlockAdditions>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::BlockGroup>::RepeatedChildFactory<webm::IntParser<long>,long>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::IntParser<long>,long>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::SlicesParser,webm::Slices>>(
    v7,
    &v15,
    &v14,
    &v13,
    &v12,
    &v11,
    &args,
    &v9);
  *(_QWORD *)v7 = &off_29B40B8;
  *((_QWORD *)v7 + 53) = parent;
  *((_QWORD *)v7 + 54) = (char *)value + (_QWORD)member;
  *(_DWORD *)a1 = this->id_;
  *(_QWORD *)(a1 + 8) = v7;
  return a1;
}


// Address: 0x22b38e0 | Name: _ZN4webm17MasterValueParserINS_7ClusterEED2Ev
void __fastcall webm::MasterValueParser<webm::Cluster>::~MasterValueParser(
        webm::MasterValueParser<webm::Cluster> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B3F98;
  *((_QWORD *)this + 12) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 24);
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
  v5 = (void *)*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0;
  if ( v5 )
    operator delete(v5);
  std::__vector_base<webm::Element<webm::BlockGroup>>::~__vector_base((webm::MasterValueParser<webm::Cluster> *)((char *)this + 64));
  v6 = (void *)*((_QWORD *)this + 5);
  if ( v6 )
  {
    *((_QWORD *)this + 6) = v6;
    operator delete(v6);
  }
}


// Address: 0x22b3980 | Name: _ZN4webm17MasterValueParserINS_7ClusterEED0Ev
void __fastcall webm::MasterValueParser<webm::Cluster>::~MasterValueParser(
        webm::MasterValueParser<webm::Cluster> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B3F98;
  *((_QWORD *)this + 12) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 24);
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
  v5 = (void *)*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0;
  if ( v5 )
    operator delete(v5);
  std::__vector_base<webm::Element<webm::BlockGroup>>::~__vector_base((webm::MasterValueParser<webm::Cluster> *)((char *)this + 64));
  v6 = (void *)*((_QWORD *)this + 5);
  if ( v6 )
  {
    *((_QWORD *)this + 6) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22b3a20 | Name: _ZN4webm17MasterValueParserINS_7ClusterEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::Cluster>::OnParseStarted(
        webm::MasterValueParser<webm::Cluster> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22b3a30 | Name: _ZN4webm17MasterValueParserINS_7ClusterEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::Cluster>::OnParseCompleted(
        webm::MasterValueParser<webm::Cluster> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22b3a40 | Name: _ZN4webm17MasterValueParserINS_7ClusterEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1742'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Cluster>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Cluster>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Cluster>*,webm::Cluster*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Cluster>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22b3a50 | Name: _ZN4webm17MasterValueParserINS_7ClusterEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Cluster>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Cluster>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Cluster>*,webm::Cluster*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::Cluster>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 22) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Cluster>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22b3b60 | Name: _ZN4webm17MasterValueParserINS_7ClusterEE11ChildParserINS_16BasicBlockParserINS_11SimpleBlockEEEZNS2_20RepeatedChildFactoryIS6_S5_JNS2_13TagUseAsStartEEE11BuildParserEPS2_PS1_EUlPS6_E_JS8_EED0Ev
void __fastcall webm::MasterValueParser<webm::Cluster>::ChildParser<webm::BasicBlockParser<webm::SimpleBlock>,webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BasicBlockParser<webm::SimpleBlock>,webm::SimpleBlock,webm::MasterValueParser<webm::Cluster>::TagUseAsStart>::BuildParser(webm::MasterValueParser<webm::Cluster>*,webm::Cluster*)::{lambda(webm::BasicBlockParser<webm::SimpleBlock>*)#1},webm::MasterValueParser<webm::Cluster>::TagUseAsStart>::~ChildParser(
        webm::MasterValueParser<webm::Cluster>::ChildParser<webm::BasicBlockParser<webm::SimpleBlock>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21),webm::MasterValueParser<webm::Cluster>::TagUseAsStart> *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &off_29B72A8;
  v2 = (void *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    *((_QWORD *)this + 22) = v2;
    operator delete(v2);
  }
  operator delete(this);
}


// Address: 0x22b3ba0 | Name: _ZN4webm17MasterValueParserINS_7ClusterEE11ChildParserINS_16BasicBlockParserINS_11SimpleBlockEEEZNS2_20RepeatedChildFactoryIS6_S5_JNS2_13TagUseAsStartEEE11BuildParserEPS2_PS1_EUlPS6_E_JS8_EE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Cluster>::ChildParser<webm::BasicBlockParser<webm::SimpleBlock>,webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BasicBlockParser<webm::SimpleBlock>,webm::SimpleBlock,webm::MasterValueParser<webm::Cluster>::TagUseAsStart>::BuildParser(webm::MasterValueParser<webm::Cluster>*,webm::Cluster*)::{lambda(webm::BasicBlockParser<webm::SimpleBlock>*)#1},webm::MasterValueParser<webm::Cluster>::TagUseAsStart>::Feed(
        webm::MasterValueParser<webm::Cluster>::ChildParser<webm::BasicBlockParser<webm::SimpleBlock>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21),webm::MasterValueParser<webm::Cluster>::TagUseAsStart> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  _BYTE *v7; // rdi
  webm::Status v8; // r12d
  std::vector<webm::Element<webm::SimpleBlock>> *v9; // rdi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  webm::SimpleBlock *v12; // r14
  __int64 v13; // rax
  bool __args; // [rsp+Fh] [rbp-29h] BYREF

  *num_bytes_read = 0;
  v7 = (_BYTE *)*((_QWORD *)this + 26);
  if ( v7[93]
    || (v8.code = (*(unsigned int (__fastcall **)(_BYTE *, webm::Callback *, _BYTE *))(*(_QWORD *)v7 + 56LL))(
                    v7,
                    callback,
                    v7 + 88)) == 0
    && (v13 = *((_QWORD *)this + 26), *(_BYTE *)(v13 + 93) = 1, v8.code = 0x80000000, *(_DWORD *)(v13 + 88) != 1) )
  {
    v8.code = webm::BasicBlockParser<webm::SimpleBlock>::Feed(this, callback, reader, num_bytes_read).code;
    if ( !v8.code )
    {
      v8.code = 0;
      if ( *(_DWORD *)(*((_QWORD *)this + 26) + 88LL) != 1
        && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Cluster>::ChildParser<webm::BasicBlockParser<webm::SimpleBlock>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21),webm::MasterValueParser<webm::Cluster>::TagUseAsStart> *))(*(_QWORD *)this + 48LL))(this) )
      {
        v9 = (std::vector<webm::Element<webm::SimpleBlock>> *)*((_QWORD *)this + 27);
        v10 = *(_QWORD *)v9;
        v11 = *((_QWORD *)v9 + 1);
        if ( v11 - *(_QWORD *)v9 == 32 && !*(_BYTE *)(v10 + 24) )
        {
          *((_QWORD *)v9 + 1) = v10;
          v11 = v10;
        }
        v12 = (webm::SimpleBlock *)((char *)this + 16);
        __args = 1;
        if ( v11 >= *((_QWORD *)v9 + 2) )
        {
          std::vector<webm::Element<webm::SimpleBlock>>::__emplace_back_slow_path<webm::SimpleBlock,bool>(
            v9,
            v12,
            &__args);
        }
        else
        {
          *(_QWORD *)(v11 + 16) = *(_QWORD *)&v12->is_key_frame;
          *(webm::Block *)v11 = v12->webm::Block;
          *(_BYTE *)(v11 + 24) = 1;
          *((_QWORD *)v9 + 1) += 32LL;
        }
      }
    }
  }
  return v8;
}


// Address: 0x22b3e30 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEED2Ev
void __fastcall webm::MasterValueParser<webm::BlockGroup>::~MasterValueParser(
        webm::MasterValueParser<webm::BlockGroup> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  void *v11; // rdi
  void *v12; // rdi

  *(_QWORD *)this = &off_29B4178;
  *((_QWORD *)this + 23) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 35);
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
  v5 = (void *)*((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 18);
  if ( v6 )
  {
    *((_QWORD *)this + 19) = v6;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 13);
  if ( v7 )
  {
    *((_QWORD *)this + 14) = v7;
    operator delete(v7);
  }
  v8 = *((_QWORD *)this + 7);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 8);
    if ( v9 == v8 )
    {
      v12 = (void *)*((_QWORD *)this + 7);
    }
    else
    {
      do
      {
        v10 = v9 - 56;
        v11 = *(void **)(v9 - 40);
        if ( v11 )
        {
          *(_QWORD *)(v9 - 32) = v11;
          operator delete(v11);
        }
        v9 = v10;
      }
      while ( v8 != v10 );
      v12 = (void *)*((_QWORD *)this + 7);
    }
    *((_QWORD *)this + 8) = v8;
    operator delete(v12);
  }
}


// Address: 0x22b3f30 | Name: _ZN4webm17MasterValueParserINS_7ClusterEE11ChildParserINS_16BlockGroupParserEZNS2_20RepeatedChildFactoryIS4_NS_10BlockGroupEJNS2_13TagUseAsStartEEE11BuildParserEPS2_PS1_EUlPS4_E_JS7_EED0Ev
void __fastcall webm::MasterValueParser<webm::Cluster>::ChildParser<webm::BlockGroupParser,webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BlockGroupParser,webm::BlockGroup,webm::MasterValueParser<webm::Cluster>::TagUseAsStart>::BuildParser(webm::MasterValueParser<webm::Cluster>*,webm::Cluster*)::{lambda(webm::BlockGroupParser*)#1},webm::MasterValueParser<webm::Cluster>::TagUseAsStart>::~ChildParser(
        webm::MasterValueParser<webm::Cluster>::ChildParser<webm::BlockGroupParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21),webm::MasterValueParser<webm::Cluster>::TagUseAsStart> *this)
{
  webm::MasterValueParser<webm::BlockGroup>::~MasterValueParser(this);
  operator delete(this);
}


// Address: 0x22b3f50 | Name: _ZN4webm17MasterValueParserINS_7ClusterEE11ChildParserINS_16BlockGroupParserEZNS2_20RepeatedChildFactoryIS4_NS_10BlockGroupEJNS2_13TagUseAsStartEEE11BuildParserEPS2_PS1_EUlPS4_E_JS7_EE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Cluster>::ChildParser<webm::BlockGroupParser,webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BlockGroupParser,webm::BlockGroup,webm::MasterValueParser<webm::Cluster>::TagUseAsStart>::BuildParser(webm::MasterValueParser<webm::Cluster>*,webm::Cluster*)::{lambda(webm::BlockGroupParser*)#1},webm::MasterValueParser<webm::Cluster>::TagUseAsStart>::Feed(
        webm::MasterValueParser<webm::Cluster>::ChildParser<webm::BlockGroupParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21),webm::MasterValueParser<webm::Cluster>::TagUseAsStart> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  _BYTE *v7; // rdi
  webm::Status v8; // ebp
  __int64 v9; // rax
  webm::Status v10; // eax
  _DWORD v12[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  *num_bytes_read = 0;
  v7 = (_BYTE *)*((_QWORD *)this + 53);
  if ( v7[93]
    || (v8.code = (*(unsigned int (__fastcall **)(_BYTE *, webm::Callback *, _BYTE *))(*(_QWORD *)v7 + 56LL))(
                    v7,
                    callback,
                    v7 + 88)) == 0
    && (v9 = *((_QWORD *)this + 53), *(_BYTE *)(v9 + 93) = 1, v8.code = 0x80000000, *(_DWORD *)(v9 + 88) != 1) )
  {
    *num_bytes_read = 0;
    if ( !*((_BYTE *)this + 181) )
    {
      v12[0] = 0;
      v10.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::Cluster>::ChildParser<webm::BlockGroupParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21),webm::MasterValueParser<webm::Cluster>::TagUseAsStart> *, webm::Callback *, _DWORD *))(*(_QWORD *)this + 56LL))(
                   this,
                   callback,
                   v12);
      if ( v10.code )
        return v10;
      *((_DWORD *)this + 44) = v12[0];
      *((_BYTE *)this + 181) = 1;
    }
    v8.code = webm::MasterValueParser<webm::BlockGroup>::Feed(this, callback, reader, num_bytes_read).code;
    if ( !v8.code )
    {
      v8.code = 0;
      if ( *(_DWORD *)(*((_QWORD *)this + 53) + 88LL) != 1
        && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Cluster>::ChildParser<webm::BlockGroupParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21),webm::MasterValueParser<webm::Cluster>::TagUseAsStart> *))(*(_QWORD *)this + 48LL))(this) )
      {
        webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BlockGroupParser,webm::BlockGroup,webm::MasterValueParser<webm::Cluster>::TagUseAsStart>::BuildParser(webm::MasterValueParser<webm::Cluster>*,webm::Cluster*)::{lambda(webm::BlockGroupParser*)#1}::operator()(
          (const const struct __cppobj {std::vector<webm::Element<webm::BlockGroup>> *child_member;} *)this + 54,
          this);
      }
    }
  }
  return v8;
}


// Address: 0x22b4040 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::BlockGroup>::Init(
        webm::MasterValueParser<webm::BlockGroup> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  webm::MasterValueParser<webm::BlockGroup>::PreInit(this);
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 184), metadata, max_size);
}


// Address: 0x22b4070 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::BlockGroup>::InitAfterSeek(
        webm::MasterValueParser<webm::BlockGroup> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  webm::MasterValueParser<webm::BlockGroup>::PreInit(this);
  *((_BYTE *)this + 181) = 1;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 184), child_ancestory, child_metadata);
}


// Address: 0x22b40b0 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::BlockGroup>::GetCachedMetadata(
        webm::MasterValueParser<webm::BlockGroup> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 184), metadata);
}


// Address: 0x22b40c0 | Name: _ZNK4webm17MasterValueParserINS_10BlockGroupEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::BlockGroup>::WasSkipped(
        const webm::MasterValueParser<webm::BlockGroup> *this)
{
  return *((_DWORD *)this + 44) == 1;
}


// Address: 0x22b4150 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::BlockGroup>::OnChildParsed(
        webm::MasterValueParser<webm::BlockGroup> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22b4160 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEEC2IJNS2_18SingleChildFactoryINS_16BasicBlockParserINS_5BlockEEES6_JEEENS4_INS_18VirtualBlockParserENS_12VirtualBlockEJEEENS4_INS_20BlockAdditionsParserENS_14BlockAdditionsEJEEENS4_INS_9IntParserImEEmJEEENS2_20RepeatedChildFactoryINSF_IlEElJEEENS4_ISJ_lJEEENS4_INS_12SlicesParserENS_6SlicesEJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::BlockGroup>::MasterValueParser<webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::BasicBlockParser<webm::Block>,webm::Block>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::VirtualBlockParser,webm::VirtualBlock>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::BlockAdditionsParser,webm::BlockAdditions>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::BlockGroup>::RepeatedChildFactory<webm::IntParser<long>,long>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::IntParser<long>,long>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::SlicesParser,webm::Slices>>(
        webm::MasterValueParser<webm::BlockGroup> *this,
        webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::BasicBlockParser<webm::Block>,webm::Block> *args,
        webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::VirtualBlockParser,webm::VirtualBlock> *a3,
        webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::BlockAdditionsParser,webm::BlockAdditions> *a4,
        webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a5,
        webm::MasterValueParser<webm::BlockGroup>::RepeatedChildFactory<webm::IntParser<long>,long> *a6,
        webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::IntParser<long>,long> *args_0,
        webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::SlicesParser,webm::Slices> *a8)
{
  webm::Element<webm::Block> *member; // r15
  char *v10; // rax
  webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::VirtualBlockParser,webm::VirtualBlock> *v11; // rbp
  webm::Element<webm::VirtualBlock> *v12; // rbx
  char *v13; // rax
  char *v14; // r15
  char *v15; // rbx
  webm::Id *p_id; // r12
  webm::Element<webm::BlockAdditions> *v17; // rbx
  webm::MasterValueParser<webm::BlockAdditions> *v18; // rbp
  webm::MasterValueParser<webm::BlockGroup>::RepeatedChildFactory<webm::IntParser<long>,long> *v19; // r13
  webm::Id *v20; // rbp
  int (***v21)(void); // rbx
  webm::ElementParser *v22; // rax
  std::vector<webm::Element<long>> *v23; // rbp
  int (***v24)(void); // rax
  int (**v25)(void); // rbx
  webm::ElementParser *v26; // rax
  int (***v27)(void); // rbx
  webm::ElementParser *v28; // rax
  webm::Element<webm::Slices> *v29; // rbx
  webm::MasterValueParser<webm::Slices> *v30; // rbp
  webm::ElementParser *value; // rdi
  webm::ElementParser *v32; // rdi
  webm::ElementParser *v33; // rdi
  webm::ElementParser *v34; // rdi
  webm::ElementParser *v35; // rdi
  webm::ElementParser *v36; // rdi
  webm::ElementParser *v37; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v38; // [rsp+8h] [rbp-D0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+18h] [rbp-C0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v40; // [rsp+28h] [rbp-B0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v41; // [rsp+38h] [rbp-A0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v42; // [rsp+48h] [rbp-90h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v43; // [rsp+58h] [rbp-80h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v44; // [rsp+68h] [rbp-70h] BYREF
  webm::MasterValueParser<webm::BlockAdditions>::RepeatedChildFactory<webm::BlockMoreParser,webm::BlockMore> v45; // [rsp+78h] [rbp-60h] BYREF
  webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *v46; // [rsp+88h] [rbp-50h]
  char *v47; // [rsp+90h] [rbp-48h]
  webm::MasterValueParser<webm::BlockGroup>::RepeatedChildFactory<webm::IntParser<long>,long> *v48; // [rsp+98h] [rbp-40h]
  webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::BlockAdditionsParser,webm::BlockAdditions> *v49; // [rsp+A0h] [rbp-38h]

  v48 = a6;
  v46 = a5;
  v49 = a4;
  *(_QWORD *)this = &off_29B4178;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 48) = 0;
  *(_OWORD *)((char *)this + 65) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 96) = 0;
  *(_OWORD *)((char *)this + 153) = 0;
  *((_OWORD *)this + 9) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *((_BYTE *)this + 136) = 0;
  *((_DWORD *)this + 44) = 0;
  member = args->member_;
  v10 = (char *)operator new(0xD8u);
  v47 = (char *)this + 8;
  *(_OWORD *)(v10 + 72) = 0;
  *(_OWORD *)(v10 + 88) = 0;
  *(_OWORD *)(v10 + 104) = 0;
  *(_OWORD *)(v10 + 120) = 0;
  *(_OWORD *)(v10 + 136) = 0;
  *(_OWORD *)(v10 + 56) = 0;
  *(_OWORD *)(v10 + 40) = 0;
  *(_OWORD *)(v10 + 24) = 0;
  *(_OWORD *)(v10 + 8) = 0;
  *((_QWORD *)v10 + 9) = off_29B7310;
  *((_QWORD *)v10 + 12) = &off_29B3670;
  *((_DWORD *)v10 + 26) = -1;
  *((_QWORD *)v10 + 15) = 2;
  *((_QWORD *)v10 + 16) = &off_29B3670;
  *((_DWORD *)v10 + 34) = -1;
  *(_OWORD *)(v10 + 180) = 0;
  *(_OWORD *)(v10 + 168) = 0;
  *(_OWORD *)(v10 + 152) = 0;
  *(_QWORD *)v10 = &off_29B41D8;
  *((_QWORD *)v10 + 25) = this;
  *((_QWORD *)v10 + 26) = (char *)member + (_QWORD)this + 8;
  v44.first = args->id_;
  v44.second.__ptr_.__value_ = (webm::ElementParser *)v10;
  v11 = a3;
  v12 = a3->member_;
  v13 = (char *)operator new(0x78u);
  v14 = v47;
  v15 = (char *)v12 + (_QWORD)v47;
  *(_OWORD *)(v13 + 40) = 0;
  *(_OWORD *)(v13 + 56) = 0;
  *(_OWORD *)(v13 + 72) = 0;
  *(_OWORD *)(v13 + 24) = 0;
  *(_OWORD *)(v13 + 8) = 0;
  *((_QWORD *)v13 + 5) = off_29B7310;
  *((_QWORD *)v13 + 8) = &off_29B3670;
  *((_DWORD *)v13 + 18) = -1;
  *((_QWORD *)v13 + 11) = 2;
  *((_DWORD *)v13 + 24) = 0;
  *(_QWORD *)v13 = &off_29B4238;
  *((_QWORD *)v13 + 13) = this;
  *((_QWORD *)v13 + 14) = v15;
  v43.first = v11->id_;
  v43.second.__ptr_.__value_ = (webm::ElementParser *)v13;
  p_id = &v49->id_;
  v17 = v49->member_;
  v18 = (webm::MasterValueParser<webm::BlockAdditions> *)operator new(0x128u);
  v45.id_ = webm::Id::kBlockMore;
  v45.member_ = 0;
  webm::MasterValueParser<webm::BlockAdditions>::MasterValueParser<webm::MasterValueParser<webm::BlockAdditions>::RepeatedChildFactory<webm::BlockMoreParser,webm::BlockMore>>(
    v18,
    &v45);
  v19 = v48;
  *(_QWORD *)v18 = &off_29B4298;
  *((_QWORD *)v18 + 35) = this;
  *((_QWORD *)v18 + 36) = (char *)v17 + (_QWORD)v14;
  v42.first = *p_id;
  v42.second.__ptr_.__value_ = (webm::ElementParser *)v18;
  v20 = &v46->id_;
  v21 = (int (***)(void))&v14[(unsigned __int64)v46->member_];
  v22 = (webm::ElementParser *)operator new(0x30u);
  v22[2]._vptr$Parser = *v21;
  LODWORD(v22[3]._vptr$Parser) = -1;
  v22->_vptr$Parser = (int (**)(void))&off_29B4600;
  v22[4]._vptr$Parser = (int (**)(void))this;
  v22[5]._vptr$Parser = (int (**)(void))v21;
  v41.first = *v20;
  v41.second.__ptr_.__value_ = v22;
  v23 = v19->member_;
  v24 = *(int (****)(void))((char *)v23 + (_QWORD)this + 8);
  if ( v24 == *(int (****)(void))((char *)v23 + (_QWORD)this + 16) )
    v25 = 0;
  else
    v25 = *v24;
  v26 = (webm::ElementParser *)operator new(0x30u);
  v26[2]._vptr$Parser = v25;
  LODWORD(v26[3]._vptr$Parser) = -1;
  v26->_vptr$Parser = (int (**)(void))&off_29B4668;
  v26[4]._vptr$Parser = (int (**)(void))this;
  v26[5]._vptr$Parser = (int (**)(void))((char *)v23 + (_QWORD)v14);
  v40.first = v19->id_;
  v40.second.__ptr_.__value_ = v26;
  v27 = (int (***)(void))&v14[(unsigned __int64)args_0->member_];
  v28 = (webm::ElementParser *)operator new(0x30u);
  v28[2]._vptr$Parser = *v27;
  LODWORD(v28[3]._vptr$Parser) = -1;
  v28->_vptr$Parser = (int (**)(void))&off_29B46E8;
  v28[4]._vptr$Parser = (int (**)(void))this;
  v28[5]._vptr$Parser = (int (**)(void))v27;
  parser_pairs.first = args_0->id_;
  parser_pairs.second.__ptr_.__value_ = v28;
  v29 = a8->member_;
  v30 = (webm::MasterValueParser<webm::Slices> *)operator new(0x128u);
  v45.id_ = webm::Id::kTimeSlice;
  v45.member_ = 0;
  webm::MasterValueParser<webm::Slices>::MasterValueParser<webm::MasterValueParser<webm::Slices>::RepeatedChildFactory<webm::TimeSliceParser,webm::TimeSlice>>(
    v30,
    (webm::MasterValueParser<webm::Slices>::RepeatedChildFactory<webm::TimeSliceParser,webm::TimeSlice> *)&v45);
  *(_QWORD *)v30 = &off_29B4748;
  *((_QWORD *)v30 + 35) = this;
  *((_QWORD *)v30 + 36) = &v14[(_QWORD)v29];
  v38.first = a8->id_;
  v38.second.__ptr_.__value_ = (webm::ElementParser *)v30;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 184),
    &v44,
    &v43,
    &v42,
    &v41,
    &v40,
    &parser_pairs,
    &v38);
  value = v38.second.__ptr_.__value_;
  v38.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v32 = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( v32 )
    (*((void (__fastcall **)(webm::ElementParser *))v32->_vptr$Parser + 1))(v32);
  v33 = v40.second.__ptr_.__value_;
  v40.second.__ptr_.__value_ = 0;
  if ( v33 )
    (*((void (__fastcall **)(webm::ElementParser *))v33->_vptr$Parser + 1))(v33);
  v34 = v41.second.__ptr_.__value_;
  v41.second.__ptr_.__value_ = 0;
  if ( v34 )
    (*((void (__fastcall **)(webm::ElementParser *))v34->_vptr$Parser + 1))(v34);
  v35 = v42.second.__ptr_.__value_;
  v42.second.__ptr_.__value_ = 0;
  if ( v35 )
    (*((void (__fastcall **)(webm::ElementParser *))v35->_vptr$Parser + 1))(v35);
  v36 = v43.second.__ptr_.__value_;
  v43.second.__ptr_.__value_ = 0;
  if ( v36 )
    (*((void (__fastcall **)(webm::ElementParser *))v36->_vptr$Parser + 1))(v36);
  v37 = v44.second.__ptr_.__value_;
  v44.second.__ptr_.__value_ = 0;
  if ( v37 )
    (*((void (__fastcall **)(webm::ElementParser *))v37->_vptr$Parser + 1))(v37);
}


// Address: 0x22b4740 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEED0Ev
void __fastcall webm::MasterValueParser<webm::BlockGroup>::~MasterValueParser(
        webm::MasterValueParser<webm::BlockGroup> *this)
{
  webm::MasterValueParser<webm::BlockGroup>::~MasterValueParser(this);
  operator delete(this);
}


// Address: 0x22b4760 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::BlockGroup>::Feed(
        webm::MasterValueParser<webm::BlockGroup> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 180) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 44) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 184), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 184), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 180) = 1;
  }
  if ( !*((_BYTE *)this + 181) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::BlockGroup> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 176);
    if ( result.code )
      return result;
    *((_BYTE *)this + 181) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 44) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::BlockGroup> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22b4860 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::BlockGroup>::OnParseStarted(
        webm::MasterValueParser<webm::BlockGroup> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22b4870 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::BlockGroup>::OnParseCompleted(
        webm::MasterValueParser<webm::BlockGroup> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22b48b0 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE11ChildParserINS_16BasicBlockParserINS_5BlockEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::BasicBlockParser<webm::Block>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::BasicBlockParser<webm::Block>,webm::Block>::BuildParser(webm::MasterValueParser<webm::BlockGroup>*,webm::BlockGroup*)::{lambda(webm::BasicBlockParser<webm::Block>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::BasicBlockParser<webm::Block>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &off_29B7248;
  v2 = (void *)*((_QWORD *)this + 20);
  if ( v2 )
  {
    *((_QWORD *)this + 21) = v2;
    operator delete(v2);
  }
  operator delete(this);
}


// Address: 0x22b48f0 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE11ChildParserINS_16BasicBlockParserINS_5BlockEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::BasicBlockParser<webm::Block>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::BasicBlockParser<webm::Block>,webm::Block>::BuildParser(webm::MasterValueParser<webm::BlockGroup>*,webm::BlockGroup*)::{lambda(webm::BasicBlockParser<webm::Block>*)#1}>::Feed(
        webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::BasicBlockParser<webm::Block>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  __int64 v5; // rax

  *num_bytes_read = 0;
  v4.code = webm::BasicBlockParser<webm::Block>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *(_DWORD *)(*((_QWORD *)this + 25) + 176LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::BasicBlockParser<webm::Block>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v5 = *((_QWORD *)this + 26);
    *(_OWORD *)v5 = *((_OWORD *)this + 1);
    *(_BYTE *)(v5 + 16) = 1;
  }
  return v4;
}


// Address: 0x22b4950 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE11ChildParserINS_18VirtualBlockParserEZNS2_18SingleChildFactoryIS4_NS_12VirtualBlockEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1743'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::VirtualBlockParser,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::VirtualBlockParser,webm::VirtualBlock>::BuildParser(webm::MasterValueParser<webm::BlockGroup>*,webm::BlockGroup*)::{lambda(webm::VirtualBlockParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::VirtualBlockParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22b4960 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE11ChildParserINS_18VirtualBlockParserEZNS2_18SingleChildFactoryIS4_NS_12VirtualBlockEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::VirtualBlockParser,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::VirtualBlockParser,webm::VirtualBlock>::BuildParser(webm::MasterValueParser<webm::BlockGroup>*,webm::BlockGroup*)::{lambda(webm::VirtualBlockParser*)#1}>::Feed(
        webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::VirtualBlockParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  webm::Element<webm::VirtualBlock> *child_member; // rax

  *num_bytes_read = 0;
  v4.code = webm::VirtualBlockParser::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *((_DWORD *)this->parent_ + 44) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::VirtualBlockParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return v4;
}


// Address: 0x22b49b0 | Name: _ZN4webm17MasterValueParserINS_14BlockAdditionsEED2Ev
void __fastcall webm::MasterValueParser<webm::BlockAdditions>::~MasterValueParser(
        webm::MasterValueParser<webm::BlockAdditions> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi
  void *v10; // rdi

  *(_QWORD *)this = &off_29B4358;
  *((_QWORD *)this + 5) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 17);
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
  v5 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 2);
    if ( v7 == v6 )
    {
      v10 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v8 = v7 - 56;
        v9 = *(void **)(v7 - 40);
        if ( v9 )
        {
          *(_QWORD *)(v7 - 32) = v9;
          operator delete(v9);
        }
        v7 = v8;
      }
      while ( v6 != v8 );
      v10 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v6;
    operator delete(v10);
  }
}


// Address: 0x22b4a80 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE11ChildParserINS_20BlockAdditionsParserEZNS2_18SingleChildFactoryIS4_NS_14BlockAdditionsEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::BlockAdditionsParser,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::BlockAdditionsParser,webm::BlockAdditions>::BuildParser(webm::MasterValueParser<webm::BlockGroup>*,webm::BlockGroup*)::{lambda(webm::BlockAdditionsParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::BlockAdditionsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi
  void *v10; // rdi

  *(_QWORD *)this = &off_29B4358;
  *((_QWORD *)this + 5) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 17);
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
  v5 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 2);
    if ( v7 == v6 )
    {
      v10 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v8 = v7 - 56;
        v9 = *(void **)(v7 - 40);
        if ( v9 )
        {
          *(_QWORD *)(v7 - 32) = v9;
          operator delete(v9);
        }
        v7 = v8;
      }
      while ( v6 != v8 );
      v10 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v6;
    operator delete(v10);
  }
  operator delete(this);
}


// Address: 0x22b4b50 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE11ChildParserINS_20BlockAdditionsParserEZNS2_18SingleChildFactoryIS4_NS_14BlockAdditionsEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::BlockAdditionsParser,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::BlockAdditionsParser,webm::BlockAdditions>::BuildParser(webm::MasterValueParser<webm::BlockGroup>*,webm::BlockGroup*)::{lambda(webm::BlockAdditionsParser*)#1}>::Feed(
        webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::BlockAdditionsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v5; // r15d
  char **v6; // r14
  char *v7; // rbp
  char *v8; // r12
  char *v9; // rax
  char *v10; // r13
  char *v11; // rbp
  void *v12; // rdi
  char *v13; // rdi
  _QWORD *v14; // r13

  *num_bytes_read = 0;
  v5.code = webm::MasterValueParser<webm::BlockAdditions>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v5.code
    && *(_DWORD *)(*((_QWORD *)this + 35) + 176LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::BlockAdditionsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v6 = (char **)*((_QWORD *)this + 36);
    v7 = (char *)this + 8;
    v8 = *v6;
    if ( *v6 )
    {
      v9 = v6[1];
      if ( v9 == v8 )
      {
        v13 = *v6;
      }
      else
      {
        v10 = (char *)this + 8;
        do
        {
          v11 = v9 - 56;
          v12 = (void *)*((_QWORD *)v9 - 5);
          if ( v12 )
          {
            *((_QWORD *)v9 - 4) = v12;
            operator delete(v12);
          }
          v9 = v11;
        }
        while ( v8 != v11 );
        v13 = *v6;
        v7 = v10;
      }
      v14 = v6 + 1;
      v6[1] = v8;
      operator delete(v13);
      *(_OWORD *)v6 = 0;
      v6[2] = 0;
    }
    else
    {
      v14 = v6 + 1;
    }
    *v6 = (char *)*((_QWORD *)this + 1);
    *v14 = *((_QWORD *)this + 2);
    v6[2] = (char *)*((_QWORD *)this + 3);
    *(_OWORD *)v7 = 0;
    *((_QWORD *)v7 + 2) = 0;
    *((_BYTE *)v6 + 24) = 1;
  }
  return v5;
}


// Address: 0x22b4c50 | Name: _ZN4webm17MasterValueParserINS_14BlockAdditionsEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::BlockAdditions>::Init(
        webm::MasterValueParser<webm::BlockAdditions> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t v3; // r14
  __int64 v5; // rbp
  void **v6; // r13
  _QWORD *v7; // r12
  __int64 v8; // rax
  __int64 v9; // r14
  void *v10; // rdi
  void *v11; // rdi

  v3 = max_size;
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    v6 = (void **)((char *)this + 8);
    v7 = (_QWORD *)((char *)this + 16);
    v8 = *((_QWORD *)this + 2);
    if ( v8 == v5 )
    {
      v11 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v9 = v8 - 56;
        v10 = *(void **)(v8 - 40);
        if ( v10 )
        {
          *(_QWORD *)(v8 - 32) = v10;
          operator delete(v10);
        }
        v8 = v9;
      }
      while ( v5 != v9 );
      v11 = *v6;
      v3 = max_size;
    }
    *v7 = v5;
    operator delete(v11);
    *(_OWORD *)v6 = 0;
    *((_QWORD *)this + 3) = 0;
  }
  else
  {
    v7 = (_QWORD *)((char *)this + 16);
  }
  *((_QWORD *)this + 1) = 0;
  *v7 = 0;
  *(_QWORD *)((char *)this + 30) = 0;
  *((_QWORD *)this + 3) = 0;
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 40), metadata, v3);
}


// Address: 0x22b4d20 | Name: _ZN4webm17MasterValueParserINS_14BlockAdditionsEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::BlockAdditions>::InitAfterSeek(
        webm::MasterValueParser<webm::BlockAdditions> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  const webm::ElementMetadata *v3; // r14
  __int64 v5; // rbp
  void **v6; // r13
  _QWORD *v7; // r12
  __int64 v8; // rax
  __int64 v9; // r14
  void *v10; // rdi
  void *v11; // rdi

  v3 = child_metadata;
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    v6 = (void **)((char *)this + 8);
    v7 = (_QWORD *)((char *)this + 16);
    v8 = *((_QWORD *)this + 2);
    if ( v8 == v5 )
    {
      v11 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v9 = v8 - 56;
        v10 = *(void **)(v8 - 40);
        if ( v10 )
        {
          *(_QWORD *)(v8 - 32) = v10;
          operator delete(v10);
        }
        v8 = v9;
      }
      while ( v5 != v9 );
      v11 = *v6;
      v3 = child_metadata;
    }
    *v7 = v5;
    operator delete(v11);
    *(_OWORD *)v6 = 0;
    *((_QWORD *)this + 3) = 0;
  }
  else
  {
    v7 = (_QWORD *)((char *)this + 16);
  }
  *((_QWORD *)this + 1) = 0;
  *v7 = 0;
  *(_QWORD *)((char *)this + 30) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_BYTE *)this + 37) = 1;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 40), child_ancestory, v3);
}


// Address: 0x22b4df0 | Name: _ZN4webm17MasterValueParserINS_14BlockAdditionsEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::BlockAdditions>::GetCachedMetadata(
        webm::MasterValueParser<webm::BlockAdditions> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 40), metadata);
}


// Address: 0x22b4e00 | Name: _ZNK4webm17MasterValueParserINS_14BlockAdditionsEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::BlockAdditions>::WasSkipped(
        const webm::MasterValueParser<webm::BlockAdditions> *this)
{
  return *((_DWORD *)this + 8) == 1;
}


// Address: 0x22b4e10 | Name: _ZN4webm17MasterValueParserINS_14BlockAdditionsEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::BlockAdditions>::OnParseStarted(
        webm::MasterValueParser<webm::BlockAdditions> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22b4e20 | Name: _ZN4webm17MasterValueParserINS_14BlockAdditionsEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::BlockAdditions>::OnParseCompleted(
        webm::MasterValueParser<webm::BlockAdditions> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22b4e30 | Name: _ZN4webm17MasterValueParserINS_14BlockAdditionsEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::BlockAdditions>::OnChildParsed(
        webm::MasterValueParser<webm::BlockAdditions> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22b4e40 | Name: _ZN4webm17MasterValueParserINS_14BlockAdditionsEEC2IJNS2_20RepeatedChildFactoryINS_15BlockMoreParserENS_9BlockMoreEJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::BlockAdditions>::MasterValueParser<webm::MasterValueParser<webm::BlockAdditions>::RepeatedChildFactory<webm::BlockMoreParser,webm::BlockMore>>(
        webm::MasterValueParser<webm::BlockAdditions> *this,
        webm::MasterValueParser<webm::BlockAdditions>::RepeatedChildFactory<webm::BlockMoreParser,webm::BlockMore> *args)
{
  std::vector<webm::Element<webm::BlockMore>> *member; // r13
  webm::MasterValueParser<webm::BlockMore> *v3; // rbx
  webm::ElementParser *value; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v5; // [rsp+0h] [rbp-58h] BYREF
  webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> v6; // [rsp+10h] [rbp-48h] BYREF
  webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v7; // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)this = &off_29B4358;
  *(_OWORD *)((char *)this + 20) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  member = args->member_;
  v3 = (webm::MasterValueParser<webm::BlockMore> *)operator new(0x140u);
  v7.id_ = webm::Id::kBlockAddId;
  v7.member_ = 0;
  v6.id_ = webm::Id::kBlockAdditional;
  v6.member_ = (webm::Element<std::vector<unsigned char> > *)word_10;
  webm::MasterValueParser<webm::BlockMore>::MasterValueParser<webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>>(
    v3,
    &v7,
    &v6);
  *(_QWORD *)v3 = &off_29B43B8;
  *((_QWORD *)v3 + 38) = this;
  *((_QWORD *)v3 + 39) = (char *)member + (_QWORD)this + 8;
  v5.first = args->id_;
  v5.second.__ptr_.__value_ = (webm::ElementParser *)v3;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 40),
    &v5);
  value = v5.second.__ptr_.__value_;
  v5.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
}


// Address: 0x22b4f90 | Name: _ZN4webm17MasterValueParserINS_14BlockAdditionsEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::BlockAdditions>::Feed(
        webm::MasterValueParser<webm::BlockAdditions> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 36) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 8) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 40), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 40), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 36) = 1;
  }
  if ( !*((_BYTE *)this + 37) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::BlockAdditions> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 32);
    if ( result.code )
      return result;
    *((_BYTE *)this + 37) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 8) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::BlockAdditions> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22b5070 | Name: _ZN4webm17MasterValueParserINS_14BlockAdditionsEED0Ev
void __fastcall webm::MasterValueParser<webm::BlockAdditions>::~MasterValueParser(
        webm::MasterValueParser<webm::BlockAdditions> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi
  void *v10; // rdi

  *(_QWORD *)this = &off_29B4358;
  *((_QWORD *)this + 5) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 17);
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
  v5 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 2);
    if ( v7 == v6 )
    {
      v10 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v8 = v7 - 56;
        v9 = *(void **)(v7 - 40);
        if ( v9 )
        {
          *(_QWORD *)(v7 - 32) = v9;
          operator delete(v9);
        }
        v7 = v8;
      }
      while ( v6 != v8 );
      v10 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v6;
    operator delete(v10);
  }
  operator delete(this);
}


// Address: 0x22b5140 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEED2Ev
void __fastcall webm::MasterValueParser<webm::BlockMore>::~MasterValueParser(
        webm::MasterValueParser<webm::BlockMore> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B4478;
  *((_QWORD *)this + 8) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 20);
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
  v5 = (void *)*((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    *((_QWORD *)this + 4) = v6;
    operator delete(v6);
  }
}


// Address: 0x22b51e0 | Name: _ZN4webm17MasterValueParserINS_14BlockAdditionsEE11ChildParserINS_15BlockMoreParserEZNS2_20RepeatedChildFactoryIS4_NS_9BlockMoreEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::BlockAdditions>::ChildParser<webm::BlockMoreParser,webm::MasterValueParser<webm::BlockAdditions>::RepeatedChildFactory<webm::BlockMoreParser,webm::BlockMore>::BuildParser(webm::MasterValueParser<webm::BlockAdditions>*,webm::BlockAdditions*)::{lambda(webm::BlockMoreParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::BlockAdditions>::ChildParser<webm::BlockMoreParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B4478;
  *((_QWORD *)this + 8) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 20);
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
  v5 = (void *)*((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    *((_QWORD *)this + 4) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22b5280 | Name: _ZN4webm17MasterValueParserINS_14BlockAdditionsEE11ChildParserINS_15BlockMoreParserEZNS2_20RepeatedChildFactoryIS4_NS_9BlockMoreEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::BlockAdditions>::ChildParser<webm::BlockMoreParser,webm::MasterValueParser<webm::BlockAdditions>::RepeatedChildFactory<webm::BlockMoreParser,webm::BlockMore>::BuildParser(webm::MasterValueParser<webm::BlockAdditions>*,webm::BlockAdditions*)::{lambda(webm::BlockMoreParser*)#1}>::Feed(
        webm::MasterValueParser<webm::BlockAdditions>::ChildParser<webm::BlockMoreParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v5; // r12d
  _QWORD *v6; // r14
  _QWORD *v7; // rcx
  __int64 v8; // r15
  unsigned __int64 v9; // rax
  _QWORD *v10; // rdx
  unsigned __int64 v11; // rbp
  void *v12; // rdi
  webm::BlockMore *v13; // rsi
  bool __args; // [rsp+Fh] [rbp-29h] BYREF

  *num_bytes_read = 0;
  v5.code = webm::MasterValueParser<webm::BlockMore>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v5.code
    && *(_DWORD *)(*((_QWORD *)this + 38) + 32LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::BlockAdditions>::ChildParser<webm::BlockMoreParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v6 = (_QWORD *)*((_QWORD *)this + 39);
    v7 = v6 + 1;
    v8 = *v6;
    v9 = v6[1];
    if ( v9 - *v6 == 56 && !*(_BYTE *)(v8 + 48) )
    {
      v10 = (_QWORD *)*((_QWORD *)this + 39);
      if ( v9 != v8 )
      {
        do
        {
          v11 = v9 - 56;
          v12 = *(void **)(v9 - 40);
          if ( v12 )
          {
            *(_QWORD *)(v9 - 32) = v12;
            operator delete(v12);
          }
          v9 = v11;
        }
        while ( v8 != v11 );
        v10 = (_QWORD *)*((_QWORD *)this + 39);
        v7 = v10 + 1;
      }
      v6[1] = v8;
      v9 = v10[1];
      v6 = v10;
    }
    v13 = (webm::MasterValueParser<webm::BlockAdditions>::ChildParser<webm::BlockMoreParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *)((char *)this + 8);
    __args = 1;
    if ( v9 >= v6[2] )
    {
      std::vector<webm::Element<webm::BlockMore>>::__emplace_back_slow_path<webm::BlockMore,bool>(
        (std::vector<webm::Element<webm::BlockMore>> *)v6,
        v13,
        &__args);
    }
    else
    {
      *(_OWORD *)v9 = *(_OWORD *)v13;
      *(_OWORD *)(v9 + 16) = 0;
      *(_QWORD *)(v9 + 32) = 0;
      *(_OWORD *)(v9 + 16) = *(_OWORD *)((char *)this + 24);
      *(_QWORD *)(v9 + 32) = *((_QWORD *)this + 5);
      *(_OWORD *)((char *)this + 24) = 0;
      *((_QWORD *)this + 5) = 0;
      *(_BYTE *)(v9 + 40) = *((_BYTE *)this + 48);
      *(_BYTE *)(v9 + 48) = 1;
      *v7 += 56LL;
    }
  }
  return v5;
}


// Address: 0x22b53b0 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::BlockMore>::Init(
        webm::MasterValueParser<webm::BlockMore> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  void *v5; // rdi

  *((_QWORD *)this + 1) = 1;
  *((_BYTE *)this + 16) = 0;
  v5 = (void *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    *((_QWORD *)this + 4) = v5;
    operator delete(v5);
    *(_OWORD *)((char *)this + 24) = 0;
    *((_QWORD *)this + 5) = 0;
  }
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_WORD *)this + 30) = 0;
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 64), metadata, max_size);
}


// Address: 0x22b5440 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::BlockMore>::InitAfterSeek(
        webm::MasterValueParser<webm::BlockMore> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  void *v5; // rdi

  *((_QWORD *)this + 1) = 1;
  *((_BYTE *)this + 16) = 0;
  v5 = (void *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    *((_QWORD *)this + 4) = v5;
    operator delete(v5);
    *(_OWORD *)((char *)this + 24) = 0;
    *((_QWORD *)this + 5) = 0;
  }
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_WORD *)this + 30) = 256;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 64), child_ancestory, child_metadata);
}


// Address: 0x22b54d0 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::BlockMore>::GetCachedMetadata(
        webm::MasterValueParser<webm::BlockMore> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 64), metadata);
}


// Address: 0x22b54e0 | Name: _ZNK4webm17MasterValueParserINS_9BlockMoreEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::BlockMore>::WasSkipped(
        const webm::MasterValueParser<webm::BlockMore> *this)
{
  return *((_DWORD *)this + 14) == 1;
}


// Address: 0x22b54f0 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::BlockMore>::OnParseStarted(
        webm::MasterValueParser<webm::BlockMore> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22b5500 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::BlockMore>::OnParseCompleted(
        webm::MasterValueParser<webm::BlockMore> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22b5510 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::BlockMore>::OnChildParsed(
        webm::MasterValueParser<webm::BlockMore> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22b5520 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEEC2IJNS2_18SingleChildFactoryINS_9IntParserImEEmJEEENS4_INS_10ByteParserINSt3__16vectorIhNS9_9allocatorIhEEEEEESD_JEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::BlockMore>::MasterValueParser<webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>>(
        webm::MasterValueParser<webm::BlockMore> *this,
        webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *args,
        webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *a3)
{
  int (***v4)(void); // rbx
  webm::ElementParser *v5; // rax
  webm::ElementParser *value; // rdi
  webm::ElementParser *v7; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v8; // [rsp+0h] [rbp-48h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+10h] [rbp-38h] BYREF

  *(_QWORD *)this = &off_29B4478;
  *((_QWORD *)this + 1) = 1;
  *((_BYTE *)this + 16) = 0;
  *(_OWORD *)((char *)this + 33) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_DWORD *)this + 14) = 0;
  v4 = (int (***)(void))((char *)this + (unsigned __int64)args->member_ + 8);
  v5 = (webm::ElementParser *)operator new(0x30u);
  v5[2]._vptr$Parser = *v4;
  LODWORD(v5[3]._vptr$Parser) = -1;
  v5->_vptr$Parser = (int (**)(void))&off_29B44D8;
  v5[4]._vptr$Parser = (int (**)(void))this;
  v5[5]._vptr$Parser = (int (**)(void))v4;
  v8.first = args->id_;
  v8.second.__ptr_.__value_ = v5;
  webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(
    a3,
    this,
    (webm::MasterValueParser<webm::BlockMore> *)((char *)this + 8));
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 64),
    &v8,
    &parser_pairs);
  value = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v7 = v8.second.__ptr_.__value_;
  v8.second.__ptr_.__value_ = 0;
  if ( v7 )
    (*((void (__fastcall **)(webm::ElementParser *))v7->_vptr$Parser + 1))(v7);
}


// Address: 0x22b5660 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::BlockMore>::Feed(
        webm::MasterValueParser<webm::BlockMore> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 60) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 14) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 64), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 64), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 60) = 1;
  }
  if ( !*((_BYTE *)this + 61) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::BlockMore> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 56);
    if ( result.code )
      return result;
    *((_BYTE *)this + 61) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 14) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::BlockMore> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22b5740 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEE18SingleChildFactoryINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEES9_JEE11BuildParserEPS2_PS1_
webm::Id *__fastcall webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(
        webm::Id *a1,
        webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *this,
        webm::MasterValueParser<webm::BlockMore> *parent,
        webm::BlockMore *value)
{
  webm::Element<std::vector<unsigned char> > *member; // rbp
  _QWORD *v6; // rbx
  __int128 v7; // xmm0
  const void *v8; // r13
  signed __int64 v9; // r12
  char *v10; // r14
  char *v11; // rbp
  char *v12; // r15
  webm::Id *result; // rax
  struct _Unwind_Exception *v14; // rax
  struct _Unwind_Exception *v15; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  char *v17; // [rsp+10h] [rbp-58h]
  webm::Element<std::vector<unsigned char> > *v18; // [rsp+18h] [rbp-50h]
  webm::MasterValueParser<webm::BlockMore> *v19; // [rsp+20h] [rbp-48h]
  webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *v20; // [rsp+28h] [rbp-40h]
  webm::Id *v21; // [rsp+30h] [rbp-38h]

  v19 = parent;
  v21 = a1;
  member = this->member_;
  v6 = operator new(0x50u);
  v7 = 0;
  *(_OWORD *)ptr = 0;
  v17 = 0;
  v8 = *(const void **)((char *)member + (_QWORD)value);
  v18 = member;
  v9 = *(_QWORD *)((char *)member + (_QWORD)value + 8) - (_QWORD)v8;
  v20 = this;
  if ( v9 )
  {
    if ( v9 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v15 = v14;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      operator delete(v6);
      _Unwind_Resume(v15);
    }
    v10 = (char *)operator new(v9);
    ptr[0] = v10;
    v11 = &v10[v9];
    v17 = &v10[v9];
    memcpy(v10, v8, v9);
    ptr[1] = &v10[v9];
    v7 = 0;
  }
  else
  {
    v11 = 0;
    v10 = 0;
  }
  v12 = (char *)value + (_QWORD)v18;
  *(_OWORD *)(v6 + 1) = v7;
  v6[3] = 0;
  v6[4] = v10;
  v6[5] = v11;
  v6[6] = v11;
  *v6 = &off_29B4538;
  v6[8] = v19;
  v6[9] = v12;
  result = v21;
  *v21 = v20->id_;
  *((_QWORD *)result + 1) = v6;
  return result;
}


// Address: 0x22b5ae0 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEED0Ev
void __fastcall webm::MasterValueParser<webm::BlockMore>::~MasterValueParser(
        webm::MasterValueParser<webm::BlockMore> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B4478;
  *((_QWORD *)this + 8) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 20);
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
  v5 = (void *)*((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    *((_QWORD *)this + 4) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22b5b80 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1744'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::BlockMore>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::BlockMore>*,webm::BlockMore*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::BlockMore>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22b5b90 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::BlockMore>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::BlockMore>*,webm::BlockMore*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::BlockMore>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 14) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::BlockMore>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22b5c70 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEE11ChildParserINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEEZNS2_18SingleChildFactoryISA_S9_JEE11BuildParserEPS2_PS1_EUlPSA_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::BlockMore>::ChildParser<webm::ByteParser<std::vector<unsigned char>>,webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(webm::MasterValueParser<webm::BlockMore>*,webm::BlockMore*)::{lambda(webm::ByteParser<std::vector<unsigned char>>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::BlockMore>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = &off_29B45B8;
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    *((_QWORD *)this + 5) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    *((_QWORD *)this + 2) = v3;
    operator delete(v3);
  }
  operator delete(this);
}


// Address: 0x22b5cb0 | Name: _ZN4webm17MasterValueParserINS_9BlockMoreEE11ChildParserINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEEZNS2_18SingleChildFactoryISA_S9_JEE11BuildParserEPS2_PS1_EUlPSA_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::BlockMore>::ChildParser<webm::ByteParser<std::vector<unsigned char>>,webm::MasterValueParser<webm::BlockMore>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(webm::MasterValueParser<webm::BlockMore>*,webm::BlockMore*)::{lambda(webm::ByteParser<std::vector<unsigned char>>*)#1}>::Feed(
        webm::MasterValueParser<webm::BlockMore>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rsi
  webm::Status v10; // ebp
  __int64 v11; // rax
  _OWORD *v12; // r14
  __int64 v13; // r15
  void *v14; // rdi
  _QWORD v16[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  v7 = *((_QWORD *)this + 7);
  v8 = *((_QWORD *)this + 1);
  v9 = *((_QWORD *)this + 2);
  if ( v7 == v9 - v8 )
    goto LABEL_14;
  while ( 1 )
  {
    v16[0] = 0;
    v10.code = (*((unsigned int (__fastcall **)(webm::Reader *, __int64, __int64, _QWORD *))reader->_vptr$Reader + 2))(
                 reader,
                 v9 - v7 - v8,
                 v8 + v7,
                 v16);
    v11 = v16[0];
    *num_bytes_read += v16[0];
    v7 = *((_QWORD *)this + 7) + v11;
    *((_QWORD *)this + 7) = v7;
    if ( v10.code != -1 )
      break;
    v8 = *((_QWORD *)this + 1);
    v9 = *((_QWORD *)this + 2);
  }
  if ( !v10.code )
  {
LABEL_14:
    v10.code = 0;
    if ( *(_DWORD *)(*((_QWORD *)this + 8) + 56LL) != 1
      && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::BlockMore>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
    {
      v12 = (_OWORD *)((char *)this + 8);
      v13 = *((_QWORD *)this + 9);
      v14 = *(void **)v13;
      if ( *(_QWORD *)v13 )
      {
        *(_QWORD *)(v13 + 8) = v14;
        operator delete(v14);
        *(_OWORD *)v13 = 0;
        *(_QWORD *)(v13 + 16) = 0;
      }
      *(_QWORD *)v13 = *((_QWORD *)this + 1);
      *(_QWORD *)(v13 + 8) = *((_QWORD *)this + 2);
      *(_QWORD *)(v13 + 16) = *((_QWORD *)this + 3);
      *v12 = 0;
      *((_QWORD *)this + 3) = 0;
      *(_BYTE *)(v13 + 24) = 1;
    }
  }
  return v10;
}


// Address: 0x22b60b0 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1745'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::BlockGroup>*,webm::BlockGroup*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22b60c0 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::BlockGroup>*,webm::BlockGroup*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 44) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22b61a0 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE11ChildParserINS_9IntParserIlEEZNS2_20RepeatedChildFactoryIS5_lJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1746'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<long>,webm::MasterValueParser<webm::BlockGroup>::RepeatedChildFactory<webm::IntParser<long>,long>::BuildParser(webm::MasterValueParser<webm::BlockGroup>*,webm::BlockGroup*)::{lambda(webm::IntParser<long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this)
{
  operator delete(this);
}


// Address: 0x22b61b0 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE11ChildParserINS_9IntParserIlEEZNS2_20RepeatedChildFactoryIS5_lJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<long>,webm::MasterValueParser<webm::BlockGroup>::RepeatedChildFactory<webm::IntParser<long>,long>::BuildParser(webm::MasterValueParser<webm::BlockGroup>*,webm::BlockGroup*)::{lambda(webm::IntParser<long>*)#1}>::Feed(
        webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // r14d
  __int64 *p_value; // r12
  int32_t code; // r13d
  unsigned int v10; // r14d
  webm::Status v11; // eax
  bool v12; // zf
  std::vector<webm::Element<long>> *child_member; // rdi
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  int size; // eax
  __int64 v17; // rax
  bool __args[50]; // [rsp+0h] [rbp-32h] BYREF

  *(_WORD *)__args = HIWORD(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  p_value = &this->value_;
  *num_bytes_read = 0;
  code = -1026;
  if ( num_bytes_remaining <= 8 )
  {
    code = 0;
    if ( num_bytes_remaining )
    {
      v10 = num_bytes_remaining + 1;
      while ( 1 )
      {
        callback = (webm::Callback *)&__args[1];
        v11.code = webm::ReadByte(reader, (uint8_t *)&__args[1]).code;
        if ( v11.code )
          break;
        ++*num_bytes_read;
        *p_value = (*p_value << 8) | __args[1];
        if ( (int)--v10 <= 1 )
        {
          code = 0;
          goto LABEL_8;
        }
      }
      code = v11.code;
    }
  }
LABEL_8:
  v12 = this->num_bytes_remaining_ == *(_DWORD *)num_bytes_read;
  this->num_bytes_remaining_ -= *(_DWORD *)num_bytes_read;
  if ( v12 && (size = this->size_, size > 0) && (v17 = -1LL << (8 * (unsigned __int8)size - 1), (v17 & *p_value) != 0) )
  {
    *p_value |= v17;
    if ( code )
      return (webm::Status)code;
  }
  else if ( code )
  {
    return (webm::Status)code;
  }
  if ( *((_DWORD *)this->parent_ + 44) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    v14 = *(_QWORD *)child_member;
    v15 = *((_QWORD *)child_member + 1);
    if ( v15 - *(_QWORD *)child_member == 16 && !*(_BYTE *)(v14 + 8) )
    {
      *((_QWORD *)child_member + 1) = v14;
      v15 = v14;
    }
    __args[0] = 1;
    if ( v15 >= *((_QWORD *)child_member + 2) )
    {
      std::vector<webm::Element<long>>::__emplace_back_slow_path<long,bool>(child_member, p_value, __args);
    }
    else
    {
      *(_QWORD *)v15 = *p_value;
      *(_BYTE *)(v15 + 8) = 1;
      *((_QWORD *)child_member + 1) = v15 + 16;
    }
  }
  return (webm::Status)code;
}


// Address: 0x22b64a0 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE11ChildParserINS_9IntParserIlEEZNS2_18SingleChildFactoryIS5_lJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1747'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<long>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::IntParser<long>,long>::BuildParser(webm::MasterValueParser<webm::BlockGroup>*,webm::BlockGroup*)::{lambda(webm::IntParser<long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22b64b0 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE11ChildParserINS_9IntParserIlEEZNS2_18SingleChildFactoryIS5_lJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<long>,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::IntParser<long>,long>::BuildParser(webm::MasterValueParser<webm::BlockGroup>*,webm::BlockGroup*)::{lambda(webm::IntParser<long>*)#1}>::Feed(
        webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  unsigned int v9; // ebp
  webm::Status v10; // eax
  bool v11; // zf
  webm::Element<long> *child_member; // rcx
  int size; // eax
  __int64 v14; // rax
  __int64 value; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  code = -1026;
  if ( num_bytes_remaining <= 8 )
  {
    code = 0;
    if ( num_bytes_remaining )
    {
      v9 = num_bytes_remaining + 1;
      while ( 1 )
      {
        callback = (webm::Callback *)byte;
        v10.code = webm::ReadByte(reader, byte).code;
        if ( v10.code )
          break;
        ++*num_bytes_read;
        this->value_ = (this->value_ << 8) | byte[0];
        if ( (int)--v9 <= 1 )
          goto LABEL_8;
      }
      code = v10.code;
    }
  }
LABEL_8:
  v11 = this->num_bytes_remaining_ == *(_DWORD *)num_bytes_read;
  this->num_bytes_remaining_ -= *(_DWORD *)num_bytes_read;
  if ( v11
    && (size = this->size_, size > 0)
    && (v14 = -1LL << (8 * (unsigned __int8)size - 1), value = this->value_, (v14 & value) != 0) )
  {
    this->value_ = v14 | value;
    if ( code )
      return (webm::Status)code;
  }
  else if ( code )
  {
    return (webm::Status)code;
  }
  if ( *((_DWORD *)this->parent_ + 44) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::IntParser<long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22b65a0 | Name: _ZN4webm17MasterValueParserINS_6SlicesEED2Ev
void __fastcall webm::MasterValueParser<webm::Slices>::~MasterValueParser(webm::MasterValueParser<webm::Slices> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B4808;
  *((_QWORD *)this + 5) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 17);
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
  v5 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    *((_QWORD *)this + 2) = v6;
    operator delete(v6);
  }
}


// Address: 0x22b6630 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE11ChildParserINS_12SlicesParserEZNS2_18SingleChildFactoryIS4_NS_6SlicesEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::SlicesParser,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::SlicesParser,webm::Slices>::BuildParser(webm::MasterValueParser<webm::BlockGroup>*,webm::BlockGroup*)::{lambda(webm::SlicesParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::SlicesParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B4808;
  *((_QWORD *)this + 5) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 17);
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
  v5 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    *((_QWORD *)this + 2) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22b66c0 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE11ChildParserINS_12SlicesParserEZNS2_18SingleChildFactoryIS4_NS_6SlicesEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::SlicesParser,webm::MasterValueParser<webm::BlockGroup>::SingleChildFactory<webm::SlicesParser,webm::Slices>::BuildParser(webm::MasterValueParser<webm::BlockGroup>*,webm::BlockGroup*)::{lambda(webm::SlicesParser*)#1}>::Feed(
        webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::SlicesParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v5; // ebp
  __int64 v6; // r14
  void *v7; // rdi

  *num_bytes_read = 0;
  v5.code = webm::MasterValueParser<webm::Slices>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v5.code
    && *(_DWORD *)(*((_QWORD *)this + 35) + 176LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::BlockGroup>::ChildParser<webm::SlicesParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v6 = *((_QWORD *)this + 36);
    v7 = *(void **)v6;
    if ( *(_QWORD *)v6 )
    {
      *(_QWORD *)(v6 + 8) = v7;
      operator delete(v7);
      *(_OWORD *)v6 = 0;
      *(_QWORD *)(v6 + 16) = 0;
    }
    *(_QWORD *)v6 = *((_QWORD *)this + 1);
    *(_QWORD *)(v6 + 8) = *((_QWORD *)this + 2);
    *(_QWORD *)(v6 + 16) = *((_QWORD *)this + 3);
    *(_OWORD *)((char *)this + 8) = 0;
    *((_QWORD *)this + 3) = 0;
    *(_BYTE *)(v6 + 24) = 1;
  }
  return v5;
}


// Address: 0x22b6760 | Name: _ZN4webm17MasterValueParserINS_6SlicesEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::Slices>::Init(
        webm::MasterValueParser<webm::Slices> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  void *v5; // rdi

  v5 = (void *)*((_QWORD *)this + 1);
  if ( v5 )
  {
    *((_QWORD *)this + 2) = v5;
    operator delete(v5);
    *(_OWORD *)((char *)this + 8) = 0;
    *((_QWORD *)this + 3) = 0;
  }
  *(_OWORD *)((char *)this + 8) = 0;
  *(_QWORD *)((char *)this + 30) = 0;
  *((_QWORD *)this + 3) = 0;
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 40), metadata, max_size);
}


// Address: 0x22b67d0 | Name: _ZN4webm17MasterValueParserINS_6SlicesEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Slices>::InitAfterSeek(
        webm::MasterValueParser<webm::Slices> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  void *v5; // rdi

  v5 = (void *)*((_QWORD *)this + 1);
  if ( v5 )
  {
    *((_QWORD *)this + 2) = v5;
    operator delete(v5);
    *(_OWORD *)((char *)this + 8) = 0;
    *((_QWORD *)this + 3) = 0;
  }
  *(_OWORD *)((char *)this + 8) = 0;
  *(_QWORD *)((char *)this + 30) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_BYTE *)this + 37) = 1;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 40), child_ancestory, child_metadata);
}


// Address: 0x22b6840 | Name: _ZN4webm17MasterValueParserINS_6SlicesEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::Slices>::GetCachedMetadata(
        webm::MasterValueParser<webm::Slices> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 40), metadata);
}


// Address: 0x22b6850 | Name: _ZNK4webm17MasterValueParserINS_6SlicesEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::Slices>::WasSkipped(const webm::MasterValueParser<webm::Slices> *this)
{
  return *((_DWORD *)this + 8) == 1;
}


// Address: 0x22b6860 | Name: _ZN4webm17MasterValueParserINS_6SlicesEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::Slices>::OnParseStarted(
        webm::MasterValueParser<webm::Slices> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22b6870 | Name: _ZN4webm17MasterValueParserINS_6SlicesEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::Slices>::OnParseCompleted(
        webm::MasterValueParser<webm::Slices> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22b6880 | Name: _ZN4webm17MasterValueParserINS_6SlicesEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Slices>::OnChildParsed(
        webm::MasterValueParser<webm::Slices> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22b6890 | Name: _ZN4webm17MasterValueParserINS_6SlicesEEC2IJNS2_20RepeatedChildFactoryINS_15TimeSliceParserENS_9TimeSliceEJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::Slices>::MasterValueParser<webm::MasterValueParser<webm::Slices>::RepeatedChildFactory<webm::TimeSliceParser,webm::TimeSlice>>(
        webm::MasterValueParser<webm::Slices> *this,
        webm::MasterValueParser<webm::Slices>::RepeatedChildFactory<webm::TimeSliceParser,webm::TimeSlice> *args)
{
  std::vector<webm::Element<webm::TimeSlice>> *member; // r13
  webm::MasterValueParser<webm::TimeSlice> *v3; // rbx
  webm::ElementParser *value; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v5; // [rsp+0h] [rbp-48h] BYREF
  webm::MasterValueParser<webm::TimeSlice>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v6; // [rsp+10h] [rbp-38h] BYREF

  *(_QWORD *)this = &off_29B4808;
  *(_OWORD *)((char *)this + 20) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  member = args->member_;
  v3 = (webm::MasterValueParser<webm::TimeSlice> *)operator new(0x120u);
  v6.id_ = webm::Id::kLaceNumber;
  v6.member_ = 0;
  webm::MasterValueParser<webm::TimeSlice>::MasterValueParser<webm::MasterValueParser<webm::TimeSlice>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>>(
    v3,
    &v6);
  v3->_vptr$Parser = (int (**)(void))&off_29B4868;
  v3[1]._vptr$Parser = (int (**)(void))this;
  v3[1].value_.lace_number.value_ = (unsigned __int64)member + (_QWORD)this + 8;
  v5.first = args->id_;
  v5.second.__ptr_.__value_ = v3;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 40),
    &v5);
  value = v5.second.__ptr_.__value_;
  v5.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
}


// Address: 0x22b6990 | Name: _ZN4webm17MasterValueParserINS_6SlicesEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Slices>::Feed(
        webm::MasterValueParser<webm::Slices> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 36) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 8) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 40), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 40), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 36) = 1;
  }
  if ( !*((_BYTE *)this + 37) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::Slices> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 32);
    if ( result.code )
      return result;
    *((_BYTE *)this + 37) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 8) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::Slices> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22b6a70 | Name: _ZN4webm17MasterValueParserINS_6SlicesEED0Ev
void __fastcall webm::MasterValueParser<webm::Slices>::~MasterValueParser(webm::MasterValueParser<webm::Slices> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B4808;
  *((_QWORD *)this + 5) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 17);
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
  v5 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    *((_QWORD *)this + 2) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22b6b00 | Name: _ZN4webm17MasterValueParserINS_9TimeSliceEED2Ev
void __fastcall webm::MasterValueParser<webm::TimeSlice>::~MasterValueParser(
        webm::MasterValueParser<webm::TimeSlice> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B4928;
  this->master_parser_._vptr$Parser = (int (**)(void))off_29B36C0;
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
}


// Address: 0x22b6b80 | Name: _ZN4webm17MasterValueParserINS_6SlicesEE11ChildParserINS_15TimeSliceParserEZNS2_20RepeatedChildFactoryIS4_NS_9TimeSliceEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::Slices>::ChildParser<webm::TimeSliceParser,webm::MasterValueParser<webm::Slices>::RepeatedChildFactory<webm::TimeSliceParser,webm::TimeSlice>::BuildParser(webm::MasterValueParser<webm::Slices>*,webm::Slices*)::{lambda(webm::TimeSliceParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Slices>::ChildParser<webm::TimeSliceParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B4928;
  this->master_parser_.webm::TimeSliceParser::webm::MasterValueParser<webm::TimeSlice>::_vptr$Parser = (int (**)(void))off_29B36C0;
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


// Address: 0x22b6c00 | Name: _ZN4webm17MasterValueParserINS_6SlicesEE11ChildParserINS_15TimeSliceParserEZNS2_20RepeatedChildFactoryIS4_NS_9TimeSliceEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Slices>::ChildParser<webm::TimeSliceParser,webm::MasterValueParser<webm::Slices>::RepeatedChildFactory<webm::TimeSliceParser,webm::TimeSlice>::BuildParser(webm::MasterValueParser<webm::Slices>*,webm::Slices*)::{lambda(webm::TimeSliceParser*)#1}>::Feed(
        webm::MasterValueParser<webm::Slices>::ChildParser<webm::TimeSliceParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  webm::Status v6; // ebp
  std::vector<webm::Element<webm::TimeSlice>> *child_member; // rdi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  webm::TimeSlice *p_value; // rbx
  bool __args; // [rsp+1h] [rbp-11h] BYREF

  __args = HIBYTE(v4);
  *num_bytes_read = 0;
  v6.code = webm::MasterValueParser<webm::TimeSlice>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v6.code
    && *((_DWORD *)this->parent_ + 8) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Slices>::ChildParser<webm::TimeSliceParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    child_member = this->consume_element_value_.child_member;
    v8 = *(_QWORD *)child_member;
    v9 = *((_QWORD *)child_member + 1);
    if ( v9 - *(_QWORD *)child_member == 24 && !*(_BYTE *)(v8 + 16) )
    {
      *((_QWORD *)child_member + 1) = v8;
      v9 = v8;
    }
    p_value = &this->value_;
    __args = 1;
    if ( v9 >= *((_QWORD *)child_member + 2) )
    {
      std::vector<webm::Element<webm::TimeSlice>>::__emplace_back_slow_path<webm::TimeSlice,bool>(
        child_member,
        p_value,
        &__args);
    }
    else
    {
      *(webm::TimeSlice *)v9 = *p_value;
      *(_BYTE *)(v9 + 16) = 1;
      *((_QWORD *)child_member + 1) += 24LL;
    }
  }
  return v6;
}


// Address: 0x22b6c90 | Name: _ZN4webm17MasterValueParserINS_9TimeSliceEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::TimeSlice>::Init(
        webm::MasterValueParser<webm::TimeSlice> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  this->value_ = 0;
  *(_QWORD *)(&this->value_.lace_number.is_present_ + 6) = 0;
  return webm::MasterParser::Init(&this->master_parser_, metadata, max_size);
}


// Address: 0x22b6cb0 | Name: _ZN4webm17MasterValueParserINS_9TimeSliceEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::TimeSlice>::InitAfterSeek(
        webm::MasterValueParser<webm::TimeSlice> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  this->value_ = 0;
  *(_QWORD *)(&this->value_.lace_number.is_present_ + 5) = 0;
  this->started_done_ = 1;
  webm::MasterParser::InitAfterSeek(&this->master_parser_, child_ancestory, child_metadata);
}


// Address: 0x22b6cd0 | Name: _ZN4webm17MasterValueParserINS_9TimeSliceEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::TimeSlice>::GetCachedMetadata(
        webm::MasterValueParser<webm::TimeSlice> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata(&this->master_parser_, metadata);
}


// Address: 0x22b6ce0 | Name: _ZNK4webm17MasterValueParserINS_9TimeSliceEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::TimeSlice>::WasSkipped(
        const webm::MasterValueParser<webm::TimeSlice> *this)
{
  return this->action_ == webm::Action::kSkip;
}


// Address: 0x22b6cf0 | Name: _ZN4webm17MasterValueParserINS_9TimeSliceEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::TimeSlice>::OnParseStarted(
        webm::MasterValueParser<webm::TimeSlice> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22b6d00 | Name: _ZN4webm17MasterValueParserINS_9TimeSliceEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::TimeSlice>::OnParseCompleted(
        webm::MasterValueParser<webm::TimeSlice> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22b6d10 | Name: _ZN4webm17MasterValueParserINS_9TimeSliceEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::TimeSlice>::OnChildParsed(
        webm::MasterValueParser<webm::TimeSlice> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22b6d20 | Name: _ZN4webm17MasterValueParserINS_9TimeSliceEEC2IJNS2_18SingleChildFactoryINS_9IntParserImEEmJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::TimeSlice>::MasterValueParser<webm::MasterValueParser<webm::TimeSlice>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>>(
        webm::MasterValueParser<webm::TimeSlice> *this,
        webm::MasterValueParser<webm::TimeSlice>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *args)
{
  int (***v2)(void); // r15
  webm::ElementParser *v3; // rax
  webm::ElementParser *value; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v5; // [rsp+0h] [rbp-28h] BYREF

  this->_vptr$Parser = (int (**)(void))&off_29B4928;
  this->value_.lace_number.value_ = 0;
  this->value_.lace_number.is_present_ = 0;
  this->action_ = webm::Action::kRead;
  v2 = (int (***)(void))((char *)args->member_ + (unsigned __int64)&this->value_);
  v3 = (webm::ElementParser *)operator new(0x30u);
  v3[2]._vptr$Parser = *v2;
  LODWORD(v3[3]._vptr$Parser) = -1;
  v3->_vptr$Parser = (int (**)(void))&off_29B4988;
  v3[4]._vptr$Parser = (int (**)(void))this;
  v3[5]._vptr$Parser = (int (**)(void))v2;
  v5.first = args->id_;
  v5.second.__ptr_.__value_ = v3;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(&this->master_parser_, &v5);
  value = v5.second.__ptr_.__value_;
  v5.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
}


// Address: 0x22b6df0 | Name: _ZN4webm17MasterValueParserINS_9TimeSliceEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::TimeSlice>::Feed(
        webm::MasterValueParser<webm::TimeSlice> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !this->parse_complete_ )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( this->action_ == webm::Action::kSkip )
      callback = &v8;
    result.code = webm::MasterParser::Feed(&this->master_parser_, callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed(&this->master_parser_, &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    this->parse_complete_ = 1;
  }
  if ( !this->started_done_ )
  {
    result.code = (*((unsigned int (__fastcall **)(webm::MasterValueParser<webm::TimeSlice> *, webm::Callback *, webm::Action *))this->_vptr$Parser
                   + 7))(
                    this,
                    callback,
                    &this->action_);
    if ( result.code )
      return result;
    this->started_done_ = 1;
  }
  result.code = 0;
  if ( this->action_ != webm::Action::kSkip )
    return (*((webm::Status (__fastcall **)(webm::MasterValueParser<webm::TimeSlice> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
            + 8))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22b6ed0 | Name: _ZN4webm17MasterValueParserINS_9TimeSliceEED0Ev
void __fastcall webm::MasterValueParser<webm::TimeSlice>::~MasterValueParser(
        webm::MasterValueParser<webm::TimeSlice> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B4928;
  this->master_parser_._vptr$Parser = (int (**)(void))off_29B36C0;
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


// Address: 0x22b6f50 | Name: _ZN4webm17MasterValueParserINS_9TimeSliceEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1748'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::TimeSlice>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::TimeSlice>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::TimeSlice>*,webm::TimeSlice*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::TimeSlice>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22b6f60 | Name: _ZN4webm17MasterValueParserINS_9TimeSliceEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::TimeSlice>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::TimeSlice>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::TimeSlice>*,webm::TimeSlice*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::TimeSlice>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::TimeSlice>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22b7190 | Name: _ZZN4webm17MasterValueParserINS_7ClusterEE20RepeatedChildFactoryINS_16BlockGroupParserENS_10BlockGroupEJNS2_13TagUseAsStartEEE11BuildParserEPS2_PS1_ENKUlPS4_E_clESA_
void __fastcall webm::MasterValueParser<webm::Cluster>::RepeatedChildFactory<webm::BlockGroupParser,webm::BlockGroup,webm::MasterValueParser<webm::Cluster>::TagUseAsStart>::BuildParser(webm::MasterValueParser<webm::Cluster>*,webm::Cluster*)::{lambda(webm::BlockGroupParser*)#1}::operator()(
        const const struct __cppobj {std::vector<webm::Element<webm::BlockGroup>> *child_member;} *this,
        webm::BlockGroupParser *parser)
{
  std::vector<webm::Element<webm::BlockGroup>> *child_member; // rdi
  _QWORD *v4; // rax
  __int64 v5; // r13
  unsigned __int64 v6; // rbx
  std::vector<webm::Element<webm::BlockGroup>> *v7; // rcx
  void *v8; // rdi
  void *v9; // rdi
  unsigned __int64 v10; // rbp
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // r14
  void *v14; // rdi
  void *v15; // rdi
  webm::BlockGroup *v16; // rsi
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  bool __args; // [rsp+7h] [rbp-41h] BYREF
  std::vector<webm::Element<webm::BlockGroup>> *v20; // [rsp+8h] [rbp-40h]
  const const struct __cppobj {std::vector<webm::Element<webm::BlockGroup>> *child_member;} *v21; // [rsp+10h] [rbp-38h]

  v21 = this;
  child_member = this->child_member;
  v4 = (_QWORD *)((char *)child_member + 8);
  v5 = *(_QWORD *)child_member;
  v6 = *((_QWORD *)child_member + 1);
  if ( v6 - *(_QWORD *)child_member == 176 && !*(_BYTE *)(v5 + 168) )
  {
    v7 = child_member;
    if ( v6 != v5 )
    {
      v20 = child_member;
      do
      {
        v8 = *(void **)(v6 - 40);
        if ( v8 )
        {
          *(_QWORD *)(v6 - 32) = v8;
          operator delete(v8);
        }
        v9 = *(void **)(v6 - 80);
        if ( v9 )
        {
          *(_QWORD *)(v6 - 72) = v9;
          operator delete(v9);
        }
        v10 = v6 - 176;
        v11 = *(_QWORD *)(v6 - 128);
        if ( v11 )
        {
          v12 = *(_QWORD *)(v6 - 120);
          if ( v12 == v11 )
          {
            v15 = *(void **)(v6 - 128);
          }
          else
          {
            do
            {
              v13 = v12 - 56;
              v14 = *(void **)(v12 - 40);
              if ( v14 )
              {
                *(_QWORD *)(v12 - 32) = v14;
                operator delete(v14);
              }
              v12 = v13;
            }
            while ( v11 != v13 );
            v15 = *(void **)(v6 - 128);
          }
          *(_QWORD *)(v6 - 120) = v11;
          operator delete(v15);
        }
        v6 -= 176LL;
      }
      while ( v10 != v5 );
      v7 = v21->child_member;
      v4 = (_QWORD *)((char *)v21->child_member + 8);
      child_member = v20;
    }
    *((_QWORD *)child_member + 1) = v5;
    v6 = *((_QWORD *)v7 + 1);
    child_member = v7;
  }
  v16 = (webm::BlockGroupParser *)((char *)parser + 8);
  __args = 1;
  if ( v6 >= *((_QWORD *)child_member + 2) )
  {
    std::vector<webm::Element<webm::BlockGroup>>::__emplace_back_slow_path<webm::BlockGroup,bool>(
      child_member,
      v16,
      &__args);
  }
  else
  {
    v17 = *(_OWORD *)v16;
    v18 = *(_OWORD *)((char *)parser + 24);
    *(_OWORD *)(v6 + 25) = *(_OWORD *)((char *)parser + 33);
    *(_OWORD *)(v6 + 16) = v18;
    *(_OWORD *)v6 = v17;
    *(_OWORD *)(v6 + 48) = 0;
    *(_QWORD *)(v6 + 64) = 0;
    *(_OWORD *)(v6 + 48) = *(_OWORD *)((char *)parser + 56);
    *(_QWORD *)(v6 + 64) = *((_QWORD *)parser + 9);
    *(_OWORD *)((char *)parser + 56) = 0;
    *((_QWORD *)parser + 9) = 0;
    *(_BYTE *)(v6 + 72) = *((_BYTE *)parser + 80);
    *(_OWORD *)(v6 + 80) = *(_OWORD *)((char *)parser + 88);
    *(_OWORD *)(v6 + 96) = 0;
    *(_QWORD *)(v6 + 112) = 0;
    *(_OWORD *)(v6 + 96) = *(_OWORD *)((char *)parser + 104);
    *(_QWORD *)(v6 + 112) = *((_QWORD *)parser + 15);
    *(_OWORD *)((char *)parser + 104) = 0;
    *((_QWORD *)parser + 15) = 0;
    *(_OWORD *)(v6 + 120) = *((_OWORD *)parser + 8);
    *(_OWORD *)(v6 + 136) = 0;
    *(_QWORD *)(v6 + 152) = 0;
    *(_OWORD *)(v6 + 136) = *((_OWORD *)parser + 9);
    *(_QWORD *)(v6 + 152) = *((_QWORD *)parser + 20);
    *((_OWORD *)parser + 9) = 0;
    *((_QWORD *)parser + 20) = 0;
    *(_BYTE *)(v6 + 160) = *((_BYTE *)parser + 168);
    *(_BYTE *)(v6 + 168) = 1;
    *v4 += 176LL;
  }
}


// Address: 0x22b77f0 | Name: _ZN4webm17MasterValueParserINS_10BlockGroupEE7PreInitEv
void __fastcall webm::MasterValueParser<webm::BlockGroup>::PreInit(webm::MasterValueParser<webm::BlockGroup> *this)
{
  __int64 v2; // r13
  void **v3; // r15
  _QWORD *v4; // r14
  __int64 v5; // rax
  __int64 v6; // rbx
  void *v7; // rdi
  void *v8; // rdi
  void *v9; // rdi
  __int128 v10; // xmm0
  void *v11; // rdi

  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_WORD *)this + 20) = 0;
  *((_WORD *)this + 23) = 0;
  *(_DWORD *)((char *)this + 42) = 0;
  *((_BYTE *)this + 48) = 0;
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    v3 = (void **)((char *)this + 56);
    v4 = (_QWORD *)((char *)this + 64);
    v5 = *((_QWORD *)this + 8);
    if ( v5 == v2 )
    {
      v8 = (void *)*((_QWORD *)this + 7);
    }
    else
    {
      do
      {
        v6 = v5 - 56;
        v7 = *(void **)(v5 - 40);
        if ( v7 )
        {
          *(_QWORD *)(v5 - 32) = v7;
          operator delete(v7);
        }
        v5 = v6;
      }
      while ( v2 != v6 );
      v8 = *v3;
    }
    *v4 = v2;
    operator delete(v8);
    *(_OWORD *)v3 = 0;
    *((_QWORD *)this + 9) = 0;
  }
  else
  {
    v4 = (_QWORD *)((char *)this + 64);
  }
  *((_QWORD *)this + 7) = 0;
  *v4 = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 96) = 0;
  v9 = (void *)*((_QWORD *)this + 13);
  if ( v9 )
  {
    *((_QWORD *)this + 14) = v9;
    operator delete(v9);
    *(_OWORD *)((char *)this + 104) = 0;
    *((_QWORD *)this + 15) = 0;
  }
  v10 = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_BYTE *)this + 136) = 0;
  v11 = (void *)*((_QWORD *)this + 18);
  if ( v11 )
  {
    *((_QWORD *)this + 19) = v11;
    operator delete(v11);
    v10 = 0;
    *((_OWORD *)this + 9) = 0;
    *((_QWORD *)this + 20) = 0;
  }
  *((_OWORD *)this + 9) = v10;
  *((_QWORD *)this + 20) = 0;
  *((_BYTE *)this + 168) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_WORD *)this + 90) = 0;
}


// Address: 0x22b7c90 | Name: _ZN4webm17MasterValueParserINS_8CuePointEEC2IJNS2_18SingleChildFactoryINS_9IntParserImEEmJEEENS2_20RepeatedChildFactoryINS_23CueTrackPositionsParserENS_17CueTrackPositionsEJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::CuePoint>::MasterValueParser<webm::MasterValueParser<webm::CuePoint>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::CuePoint>::RepeatedChildFactory<webm::CueTrackPositionsParser,webm::CueTrackPositions>>(
        webm::MasterValueParser<webm::CuePoint> *this,
        webm::MasterValueParser<webm::CuePoint>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *args,
        webm::MasterValueParser<webm::CuePoint>::RepeatedChildFactory<webm::CueTrackPositionsParser,webm::CueTrackPositions> *a3)
{
  int (***v4)(void); // rbx
  webm::ElementParser *v5; // rax
  char *v6; // r12
  webm::MasterValueParser<webm::CueTrackPositions> *v7; // rbx
  webm::ElementParser *value; // rdi
  webm::ElementParser *v9; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v10; // [rsp+0h] [rbp-98h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+10h] [rbp-88h] BYREF
  webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v12; // [rsp+20h] [rbp-78h] BYREF
  webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v13; // [rsp+30h] [rbp-68h] BYREF
  webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v14; // [rsp+40h] [rbp-58h] BYREF
  webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v15; // [rsp+50h] [rbp-48h] BYREF
  webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v16; // [rsp+60h] [rbp-38h] BYREF

  *(_QWORD *)this = &off_29B4AE8;
  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *(_OWORD *)((char *)this + 36) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  v4 = (int (***)(void))((char *)this + (unsigned __int64)args->member_ + 8);
  v5 = (webm::ElementParser *)operator new(0x30u);
  v5[2]._vptr$Parser = *v4;
  LODWORD(v5[3]._vptr$Parser) = -1;
  v5->_vptr$Parser = (int (**)(void))&off_29B4B48;
  v5[4]._vptr$Parser = (int (**)(void))this;
  v5[5]._vptr$Parser = (int (**)(void))v4;
  parser_pairs.first = args->id_;
  parser_pairs.second.__ptr_.__value_ = v5;
  v6 = (char *)a3->member_ + (unsigned __int64)this + 8;
  v7 = (webm::MasterValueParser<webm::CueTrackPositions> *)operator new(0x160u);
  v16.id_ = webm::Id::kCueTrack;
  v16.member_ = 0;
  v15.id_ = webm::Id::kCueClusterPosition;
  v15.member_ = (webm::Element<unsigned long> *)word_10;
  v14.id_ = webm::Id::kCueRelativePosition;
  v14.member_ = (webm::Element<unsigned long> *)&inputbuff;
  v13.id_ = webm::Id::kCueDuration;
  v13.member_ = (webm::Element<unsigned long> *)(&inputbuff + 16);
  v12.id_ = webm::Id::kCueBlockNumber;
  v12.member_ = (webm::Element<unsigned long> *)(&inputbuff + 32);
  webm::MasterValueParser<webm::CueTrackPositions>::MasterValueParser<webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>>(
    v7,
    &v16,
    &v15,
    &v14,
    &v13,
    &v12);
  v7->_vptr$Parser = (int (**)(void))&off_29B4BA8;
  v7[1]._vptr$Parser = (int (**)(void))this;
  v7[1].value_.track.value_ = (unsigned __int64)v6;
  v10.first = a3->id_;
  v10.second.__ptr_.__value_ = v7;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 56),
    &parser_pairs,
    &v10);
  value = v10.second.__ptr_.__value_;
  v10.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v9 = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( v9 )
    (*((void (__fastcall **)(webm::ElementParser *))v9->_vptr$Parser + 1))(v9);
}


// Address: 0x22b7f10 | Name: _ZN4webm17MasterValueParserINS_8CuePointEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::CuePoint>::Feed(
        webm::MasterValueParser<webm::CuePoint> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 52) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 12) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 56), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 56), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 52) = 1;
  }
  if ( !*((_BYTE *)this + 53) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::CuePoint> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 48);
    if ( result.code )
      return result;
    *((_BYTE *)this + 53) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 12) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::CuePoint> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22b7ff0 | Name: _ZN4webm17MasterValueParserINS_8CuePointEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::CuePoint>::Init(
        webm::MasterValueParser<webm::CuePoint> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  void *v5; // rdi

  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  v5 = (void *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    *((_QWORD *)this + 4) = v5;
    operator delete(v5);
    *(_OWORD *)((char *)this + 24) = 0;
    *((_QWORD *)this + 5) = 0;
  }
  *(_OWORD *)((char *)this + 24) = 0;
  *(_QWORD *)((char *)this + 46) = 0;
  *((_QWORD *)this + 5) = 0;
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 56), metadata, max_size);
}


// Address: 0x22b8070 | Name: _ZN4webm17MasterValueParserINS_8CuePointEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::CuePoint>::InitAfterSeek(
        webm::MasterValueParser<webm::CuePoint> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  void *v5; // rdi

  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  v5 = (void *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    *((_QWORD *)this + 4) = v5;
    operator delete(v5);
    *(_OWORD *)((char *)this + 24) = 0;
    *((_QWORD *)this + 5) = 0;
  }
  *(_OWORD *)((char *)this + 24) = 0;
  *(_QWORD *)((char *)this + 46) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 53) = 1;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 56), child_ancestory, child_metadata);
}


// Address: 0x22b80f0 | Name: _ZN4webm17MasterValueParserINS_8CuePointEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::CuePoint>::GetCachedMetadata(
        webm::MasterValueParser<webm::CuePoint> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 56), metadata);
}


// Address: 0x22b8100 | Name: _ZNK4webm17MasterValueParserINS_8CuePointEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::CuePoint>::WasSkipped(
        const webm::MasterValueParser<webm::CuePoint> *this)
{
  return *((_DWORD *)this + 12) == 1;
}


// Address: 0x22b8110 | Name: _ZN4webm17MasterValueParserINS_8CuePointEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::CuePoint>::OnParseStarted(
        webm::MasterValueParser<webm::CuePoint> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22b8160 | Name: _ZN4webm17MasterValueParserINS_8CuePointEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::CuePoint>::OnChildParsed(
        webm::MasterValueParser<webm::CuePoint> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22b8170 | Name: _ZN4webm17MasterValueParserINS_8CuePointEED2Ev
void __fastcall webm::MasterValueParser<webm::CuePoint>::~MasterValueParser(
        webm::MasterValueParser<webm::CuePoint> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B4AE8;
  *((_QWORD *)this + 7) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 19);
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
  v5 = (void *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    *((_QWORD *)this + 4) = v6;
    operator delete(v6);
  }
}


// Address: 0x22b8210 | Name: _ZN4webm17MasterValueParserINS_8CuePointEED0Ev
void __fastcall webm::MasterValueParser<webm::CuePoint>::~MasterValueParser(
        webm::MasterValueParser<webm::CuePoint> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B4AE8;
  *((_QWORD *)this + 7) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 19);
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
  v5 = (void *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    *((_QWORD *)this + 4) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22b82b0 | Name: _ZN4webm17MasterValueParserINS_8CuePointEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::CuePoint>::OnParseCompleted(
        webm::MasterValueParser<webm::CuePoint> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22b82c0 | Name: _ZN4webm17MasterValueParserINS_8CuePointEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1749'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::CuePoint>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::CuePoint>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::CuePoint>*,webm::CuePoint*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::CuePoint>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22b82d0 | Name: _ZN4webm17MasterValueParserINS_8CuePointEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::CuePoint>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::CuePoint>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::CuePoint>*,webm::CuePoint*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::CuePoint>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 12) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::CuePoint>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22b83b0 | Name: _ZN4webm17MasterValueParserINS_8CuePointEE11ChildParserINS_23CueTrackPositionsParserEZNS2_20RepeatedChildFactoryIS4_NS_17CueTrackPositionsEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::CuePoint>::ChildParser<webm::CueTrackPositionsParser,webm::MasterValueParser<webm::CuePoint>::RepeatedChildFactory<webm::CueTrackPositionsParser,webm::CueTrackPositions>::BuildParser(webm::MasterValueParser<webm::CuePoint>*,webm::CuePoint*)::{lambda(webm::CueTrackPositionsParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::CuePoint>::ChildParser<webm::CueTrackPositionsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B4C68;
  this->master_parser_.webm::CueTrackPositionsParser::webm::MasterValueParser<webm::CueTrackPositions>::_vptr$Parser = (int (**)(void))off_29B36C0;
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


// Address: 0x22b8440 | Name: _ZN4webm17MasterValueParserINS_8CuePointEE11ChildParserINS_23CueTrackPositionsParserEZNS2_20RepeatedChildFactoryIS4_NS_17CueTrackPositionsEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::CuePoint>::ChildParser<webm::CueTrackPositionsParser,webm::MasterValueParser<webm::CuePoint>::RepeatedChildFactory<webm::CueTrackPositionsParser,webm::CueTrackPositions>::BuildParser(webm::MasterValueParser<webm::CuePoint>*,webm::CuePoint*)::{lambda(webm::CueTrackPositionsParser*)#1}>::Feed(
        webm::MasterValueParser<webm::CuePoint>::ChildParser<webm::CueTrackPositionsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  webm::Status v6; // ebp
  std::vector<webm::Element<webm::CueTrackPositions>> *child_member; // rdi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  webm::CueTrackPositions *p_value; // rbx
  webm::Element<unsigned long> track; // xmm0
  webm::Element<unsigned long> cluster_position; // xmm1
  webm::Element<unsigned long> relative_position; // xmm2
  bool __args; // [rsp+1h] [rbp-11h] BYREF

  __args = HIBYTE(v4);
  *num_bytes_read = 0;
  v6.code = webm::MasterValueParser<webm::CueTrackPositions>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v6.code
    && *((_DWORD *)this->parent_ + 12) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::CuePoint>::ChildParser<webm::CueTrackPositionsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    child_member = this->consume_element_value_.child_member;
    v8 = *(_QWORD *)child_member;
    v9 = *((_QWORD *)child_member + 1);
    if ( v9 - *(_QWORD *)child_member == 88 && !*(_BYTE *)(v8 + 80) )
    {
      *((_QWORD *)child_member + 1) = v8;
      v9 = v8;
    }
    p_value = &this->value_;
    __args = 1;
    if ( v9 >= *((_QWORD *)child_member + 2) )
    {
      std::vector<webm::Element<webm::CueTrackPositions>>::__emplace_back_slow_path<webm::CueTrackPositions,bool>(
        child_member,
        p_value,
        &__args);
    }
    else
    {
      *(webm::Element<unsigned long> *)(v9 + 64) = p_value->block_number;
      track = p_value->track;
      cluster_position = p_value->cluster_position;
      relative_position = p_value->relative_position;
      *(webm::Element<unsigned long> *)(v9 + 48) = p_value->duration;
      *(webm::Element<unsigned long> *)(v9 + 32) = relative_position;
      *(webm::Element<unsigned long> *)(v9 + 16) = cluster_position;
      *(webm::Element<unsigned long> *)v9 = track;
      *(_BYTE *)(v9 + 80) = 1;
      *((_QWORD *)child_member + 1) += 88LL;
    }
  }
  return v6;
}


// Address: 0x22b8500 | Name: _ZN4webm17MasterValueParserINS_17CueTrackPositionsEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::CueTrackPositions>::Init(
        webm::MasterValueParser<webm::CueTrackPositions> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  this->value_.duration = 0;
  this->value_.relative_position = 0;
  this->value_.cluster_position = 0;
  this->value_.track = 0;
  this->value_.block_number.value_ = 1;
  this->value_.block_number.is_present_ = 0;
  this->action_ = webm::Action::kRead;
  *(_WORD *)&this->parse_complete_ = 0;
  return webm::MasterParser::Init(&this->master_parser_, metadata, max_size);
}


// Address: 0x22b8540 | Name: _ZN4webm17MasterValueParserINS_17CueTrackPositionsEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::CueTrackPositions>::InitAfterSeek(
        webm::MasterValueParser<webm::CueTrackPositions> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  this->value_.duration = 0;
  this->value_.relative_position = 0;
  this->value_.cluster_position = 0;
  this->value_.track = 0;
  this->value_.block_number.value_ = 1;
  this->value_.block_number.is_present_ = 0;
  this->action_ = webm::Action::kRead;
  *(_WORD *)&this->parse_complete_ = 256;
  webm::MasterParser::InitAfterSeek(&this->master_parser_, child_ancestory, child_metadata);
}


// Address: 0x22b8580 | Name: _ZN4webm17MasterValueParserINS_17CueTrackPositionsEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::CueTrackPositions>::GetCachedMetadata(
        webm::MasterValueParser<webm::CueTrackPositions> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata(&this->master_parser_, metadata);
}


// Address: 0x22b8590 | Name: _ZNK4webm17MasterValueParserINS_17CueTrackPositionsEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::CueTrackPositions>::WasSkipped(
        const webm::MasterValueParser<webm::CueTrackPositions> *this)
{
  return this->action_ == webm::Action::kSkip;
}


// Address: 0x22b85a0 | Name: _ZN4webm17MasterValueParserINS_17CueTrackPositionsEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::CueTrackPositions>::OnParseStarted(
        webm::MasterValueParser<webm::CueTrackPositions> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22b85b0 | Name: _ZN4webm17MasterValueParserINS_17CueTrackPositionsEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::CueTrackPositions>::OnParseCompleted(
        webm::MasterValueParser<webm::CueTrackPositions> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22b85c0 | Name: _ZN4webm17MasterValueParserINS_17CueTrackPositionsEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::CueTrackPositions>::OnChildParsed(
        webm::MasterValueParser<webm::CueTrackPositions> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22b85d0 | Name: _ZN4webm17MasterValueParserINS_17CueTrackPositionsEEC2IJNS2_18SingleChildFactoryINS_9IntParserImEEmJEEES7_S7_S7_S7_EEEDpOT_
void __fastcall webm::MasterValueParser<webm::CueTrackPositions>::MasterValueParser<webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>>(
        webm::MasterValueParser<webm::CueTrackPositions> *this,
        webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *args,
        webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a3,
        webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a4,
        webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a5,
        webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a6)
{
  int (***v8)(void); // r15
  webm::ElementParser *v9; // rax
  int (***v10)(void); // rbp
  webm::ElementParser *v11; // rax
  int (***v12)(void); // rbp
  webm::ElementParser *v13; // rax
  webm::Id *p_id; // r15
  int (***v15)(void); // rbp
  webm::ElementParser *v16; // rax
  webm::Id *v17; // rbp
  int (***v18)(void); // r14
  webm::ElementParser *v19; // rax
  webm::ElementParser *value; // rdi
  webm::ElementParser *v21; // rdi
  webm::ElementParser *v22; // rdi
  webm::ElementParser *v23; // rdi
  webm::ElementParser *v24; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+8h] [rbp-90h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v26; // [rsp+18h] [rbp-80h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v27; // [rsp+28h] [rbp-70h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v28; // [rsp+38h] [rbp-60h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v29; // [rsp+48h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *v30; // [rsp+58h] [rbp-40h]
  webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *v31; // [rsp+60h] [rbp-38h]

  v30 = a6;
  v31 = a5;
  this->_vptr$Parser = (int (**)(void))&off_29B4C68;
  this->value_.track.value_ = 0;
  this->value_.track.is_present_ = 0;
  this->value_.cluster_position.value_ = 0;
  this->value_.cluster_position.is_present_ = 0;
  this->value_.relative_position.value_ = 0;
  this->value_.relative_position.is_present_ = 0;
  this->value_.duration.value_ = 0;
  this->value_.duration.is_present_ = 0;
  this->value_.block_number.value_ = 1;
  this->value_.block_number.is_present_ = 0;
  this->action_ = webm::Action::kRead;
  v8 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)args->member_);
  v9 = (webm::ElementParser *)operator new(0x30u);
  v9[2]._vptr$Parser = *v8;
  LODWORD(v9[3]._vptr$Parser) = -1;
  v9->_vptr$Parser = (int (**)(void))&off_29B4CC8;
  v9[4]._vptr$Parser = (int (**)(void))this;
  v9[5]._vptr$Parser = (int (**)(void))v8;
  v29.first = args->id_;
  v29.second.__ptr_.__value_ = v9;
  v10 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)a3->member_);
  v11 = (webm::ElementParser *)operator new(0x30u);
  v11[2]._vptr$Parser = *v10;
  LODWORD(v11[3]._vptr$Parser) = -1;
  v11->_vptr$Parser = (int (**)(void))&off_29B4CC8;
  v11[4]._vptr$Parser = (int (**)(void))this;
  v11[5]._vptr$Parser = (int (**)(void))v10;
  v28.first = a3->id_;
  v28.second.__ptr_.__value_ = v11;
  v12 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)a4->member_);
  v13 = (webm::ElementParser *)operator new(0x30u);
  v13[2]._vptr$Parser = *v12;
  LODWORD(v13[3]._vptr$Parser) = -1;
  v13->_vptr$Parser = (int (**)(void))&off_29B4CC8;
  v13[4]._vptr$Parser = (int (**)(void))this;
  v13[5]._vptr$Parser = (int (**)(void))v12;
  v27.first = a4->id_;
  v27.second.__ptr_.__value_ = v13;
  p_id = &v31->id_;
  v15 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)v31->member_);
  v16 = (webm::ElementParser *)operator new(0x30u);
  v16[2]._vptr$Parser = *v15;
  LODWORD(v16[3]._vptr$Parser) = -1;
  v16->_vptr$Parser = (int (**)(void))&off_29B4CC8;
  v16[4]._vptr$Parser = (int (**)(void))this;
  v16[5]._vptr$Parser = (int (**)(void))v15;
  v26.first = *p_id;
  v26.second.__ptr_.__value_ = v16;
  v17 = &v30->id_;
  v18 = (int (***)(void))((char *)v30->member_ + (unsigned __int64)&this->value_);
  v19 = (webm::ElementParser *)operator new(0x30u);
  v19[2]._vptr$Parser = *v18;
  LODWORD(v19[3]._vptr$Parser) = -1;
  v19->_vptr$Parser = (int (**)(void))&off_29B4CC8;
  v19[4]._vptr$Parser = (int (**)(void))this;
  v19[5]._vptr$Parser = (int (**)(void))v18;
  parser_pairs.first = *v17;
  parser_pairs.second.__ptr_.__value_ = v19;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    &this->master_parser_,
    &v29,
    &v28,
    &v27,
    &v26,
    &parser_pairs);
  value = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v21 = v26.second.__ptr_.__value_;
  v26.second.__ptr_.__value_ = 0;
  if ( v21 )
    (*((void (__fastcall **)(webm::ElementParser *))v21->_vptr$Parser + 1))(v21);
  v22 = v27.second.__ptr_.__value_;
  v27.second.__ptr_.__value_ = 0;
  if ( v22 )
    (*((void (__fastcall **)(webm::ElementParser *))v22->_vptr$Parser + 1))(v22);
  v23 = v28.second.__ptr_.__value_;
  v28.second.__ptr_.__value_ = 0;
  if ( v23 )
    (*((void (__fastcall **)(webm::ElementParser *))v23->_vptr$Parser + 1))(v23);
  v24 = v29.second.__ptr_.__value_;
  v29.second.__ptr_.__value_ = 0;
  if ( v24 )
    (*((void (__fastcall **)(webm::ElementParser *))v24->_vptr$Parser + 1))(v24);
}


// Address: 0x22b88d0 | Name: _ZN4webm17MasterValueParserINS_17CueTrackPositionsEED2Ev
void __fastcall webm::MasterValueParser<webm::CueTrackPositions>::~MasterValueParser(
        webm::MasterValueParser<webm::CueTrackPositions> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B4C68;
  this->master_parser_._vptr$Parser = (int (**)(void))off_29B36C0;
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
}


// Address: 0x22b8960 | Name: _ZN4webm17MasterValueParserINS_17CueTrackPositionsEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::CueTrackPositions>::Feed(
        webm::MasterValueParser<webm::CueTrackPositions> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !this->parse_complete_ )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( this->action_ == webm::Action::kSkip )
      callback = &v8;
    result.code = webm::MasterParser::Feed(&this->master_parser_, callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed(&this->master_parser_, &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    this->parse_complete_ = 1;
  }
  if ( !this->started_done_ )
  {
    result.code = (*((unsigned int (__fastcall **)(webm::MasterValueParser<webm::CueTrackPositions> *, webm::Callback *, webm::Action *))this->_vptr$Parser
                   + 7))(
                    this,
                    callback,
                    &this->action_);
    if ( result.code )
      return result;
    this->started_done_ = 1;
  }
  result.code = 0;
  if ( this->action_ != webm::Action::kSkip )
    return (*((webm::Status (__fastcall **)(webm::MasterValueParser<webm::CueTrackPositions> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
            + 8))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22b8ce0 | Name: _ZN4webm17MasterValueParserINS_17CueTrackPositionsEED0Ev
void __fastcall webm::MasterValueParser<webm::CueTrackPositions>::~MasterValueParser(
        webm::MasterValueParser<webm::CueTrackPositions> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B4C68;
  this->master_parser_._vptr$Parser = (int (**)(void))off_29B36C0;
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


// Address: 0x22b8d70 | Name: _ZN4webm17MasterValueParserINS_17CueTrackPositionsEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1750'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::CueTrackPositions>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::CueTrackPositions>*,webm::CueTrackPositions*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::CueTrackPositions>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22b8d80 | Name: _ZN4webm17MasterValueParserINS_17CueTrackPositionsEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::CueTrackPositions>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::CueTrackPositions>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::CueTrackPositions>*,webm::CueTrackPositions*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::CueTrackPositions>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::CueTrackPositions>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22b8fc0 | Name: _ZN4webm17MasterValueParserINS_4InfoEEC2IJNS2_18SingleChildFactoryINS_9IntParserImEEmJEEENS4_INS_11FloatParserEdJEEENS4_INS_10DateParserElJEEENS4_INS_10ByteParserINSt3__112basic_stringIcNSD_11char_traitsIcEENSD_9allocatorIcEEEEEESJ_JEEESL_SL_EEEDpOT_
void __fastcall webm::MasterValueParser<webm::Info>::MasterValueParser<webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::DateParser,long>,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string>,std::string>>(
        webm::MasterValueParser<webm::Info> *this,
        webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *args,
        webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::FloatParser,double> *a3,
        webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::DateParser,long> *a4,
        webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *a5,
        webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *a6,
        double a7,
        double a8,
        webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *args_0)
{
  int (***v10)(void); // rbx
  webm::ElementParser *v11; // rax
  char *v12; // rbp
  webm::FloatParser *v13; // rbx
  webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::DateParser,long> *v14; // r15
  int64_t *v15; // rbp
  webm::DateParser *v16; // rbx
  webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *v17; // r13
  char *v18; // rbp
  char *v19; // rbx
  char *v20; // rbp
  char *v21; // rbx
  char *v22; // r14
  char *v23; // rbx
  webm::ElementParser *value; // rdi
  webm::ElementParser *v25; // rdi
  webm::ElementParser *v26; // rdi
  webm::ElementParser *v27; // rdi
  webm::ElementParser *v28; // rdi
  webm::ElementParser *v29; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v30; // [rsp+8h] [rbp-C0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+18h] [rbp-B0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v32; // [rsp+28h] [rbp-A0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v33; // [rsp+38h] [rbp-90h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v34; // [rsp+48h] [rbp-80h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v35; // [rsp+58h] [rbp-70h] BYREF
  webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *v36; // [rsp+68h] [rbp-60h]
  __int128 v37; // [rsp+70h] [rbp-58h] BYREF
  __int64 v38; // [rsp+80h] [rbp-48h]
  webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *v39; // [rsp+88h] [rbp-40h]
  webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::DateParser,long> *v40; // [rsp+90h] [rbp-38h]

  v36 = a6;
  v39 = a5;
  v40 = a4;
  *(_QWORD *)this = &off_29B4DC8;
  *((_QWORD *)this + 1) = 1000000;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *(_OWORD *)((char *)this + 65) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 97) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 129) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_DWORD *)this + 38) = 0;
  v10 = (int (***)(void))((char *)this + (unsigned __int64)args->member_ + 8);
  v11 = (webm::ElementParser *)operator new(0x30u);
  v11[2]._vptr$Parser = *v10;
  LODWORD(v11[3]._vptr$Parser) = -1;
  v11->_vptr$Parser = (int (**)(void))&off_29B4E28;
  v11[4]._vptr$Parser = (int (**)(void))this;
  v11[5]._vptr$Parser = (int (**)(void))v10;
  v35.first = args->id_;
  v35.second.__ptr_.__value_ = v11;
  v12 = (char *)this + (unsigned __int64)a3->member_ + 8;
  v13 = (webm::FloatParser *)operator new(0x38u);
  webm::FloatParser::FloatParser(v13, a8);
  v14 = v40;
  v13->_vptr$Parser = (int (**)(void))&off_29B4E88;
  v13[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v13[1].value_ = v12;
  v34.first = a3->id_;
  v34.second.__ptr_.__value_ = v13;
  v15 = (int64_t *)((char *)this + (unsigned __int64)v14->member_ + 8);
  v16 = (webm::DateParser *)operator new(0x30u);
  webm::DateParser::DateParser(v16, *v15);
  v17 = v39;
  v16->_vptr$Parser = (int (**)(void))&off_29B4EE8;
  v16[1]._vptr$Parser = (int (**)(void))this;
  v16[1].value_ = (int64_t)v15;
  v33.first = v14->id_;
  v33.second.__ptr_.__value_ = v16;
  v18 = (char *)this + (unsigned __int64)v17->member_ + 8;
  v19 = (char *)operator new(0x50u);
  std::string::basic_string(&v37, v18);
  *(_OWORD *)(v19 + 8) = 0;
  *((_QWORD *)v19 + 3) = 0;
  *((_QWORD *)v19 + 6) = v38;
  *((_OWORD *)v19 + 2) = v37;
  *(_QWORD *)v19 = &off_29B4F48;
  *((_QWORD *)v19 + 8) = this;
  *((_QWORD *)v19 + 9) = v18;
  v32.first = v17->id_;
  v32.second.__ptr_.__value_ = (webm::ElementParser *)v19;
  v20 = (char *)this + (unsigned __int64)v36->member_ + 8;
  v21 = (char *)operator new(0x50u);
  std::string::basic_string(&v37, v20);
  *(_OWORD *)(v21 + 8) = 0;
  *((_QWORD *)v21 + 3) = 0;
  *((_QWORD *)v21 + 6) = v38;
  *((_OWORD *)v21 + 2) = v37;
  *(_QWORD *)v21 = &off_29B4F48;
  *((_QWORD *)v21 + 8) = this;
  *((_QWORD *)v21 + 9) = v20;
  parser_pairs.first = v36->id_;
  parser_pairs.second.__ptr_.__value_ = (webm::ElementParser *)v21;
  v22 = (char *)args_0->member_ + (unsigned __int64)this + 8;
  v23 = (char *)operator new(0x50u);
  std::string::basic_string(&v37, v22);
  *(_OWORD *)(v23 + 8) = 0;
  *((_QWORD *)v23 + 3) = 0;
  *((_QWORD *)v23 + 6) = v38;
  *((_OWORD *)v23 + 2) = v37;
  *(_QWORD *)v23 = &off_29B4F48;
  *((_QWORD *)v23 + 8) = this;
  *((_QWORD *)v23 + 9) = v22;
  v30.first = args_0->id_;
  v30.second.__ptr_.__value_ = (webm::ElementParser *)v23;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 160),
    &v35,
    &v34,
    &v33,
    &v32,
    &parser_pairs,
    &v30);
  value = v30.second.__ptr_.__value_;
  v30.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v25 = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( v25 )
    (*((void (__fastcall **)(webm::ElementParser *))v25->_vptr$Parser + 1))(v25);
  v26 = v32.second.__ptr_.__value_;
  v32.second.__ptr_.__value_ = 0;
  if ( v26 )
    (*((void (__fastcall **)(webm::ElementParser *))v26->_vptr$Parser + 1))(v26);
  v27 = v33.second.__ptr_.__value_;
  v33.second.__ptr_.__value_ = 0;
  if ( v27 )
    (*((void (__fastcall **)(webm::ElementParser *))v27->_vptr$Parser + 1))(v27);
  v28 = v34.second.__ptr_.__value_;
  v34.second.__ptr_.__value_ = 0;
  if ( v28 )
    (*((void (__fastcall **)(webm::ElementParser *))v28->_vptr$Parser + 1))(v28);
  v29 = v35.second.__ptr_.__value_;
  v35.second.__ptr_.__value_ = 0;
  if ( v29 )
    (*((void (__fastcall **)(webm::ElementParser *))v29->_vptr$Parser + 1))(v29);
}


// Address: 0x22b9470 | Name: _ZN4webm17MasterValueParserINS_4InfoEED2Ev
void __fastcall webm::MasterValueParser<webm::Info>::~MasterValueParser(webm::MasterValueParser<webm::Info> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_29B4DC8;
  *((_QWORD *)this + 20) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 32);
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
  v5 = (void *)*((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = 0;
  if ( v5 )
    operator delete(v5);
  if ( (*((_BYTE *)this + 120) & 1) != 0 )
  {
    operator delete(*((void **)this + 17));
    if ( (*((_BYTE *)this + 88) & 1) == 0 )
    {
LABEL_9:
      if ( (*((_BYTE *)this + 56) & 1) == 0 )
        return;
LABEL_13:
      operator delete(*((void **)this + 9));
      return;
    }
  }
  else if ( (*((_BYTE *)this + 88) & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(*((void **)this + 13));
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
    goto LABEL_13;
}


// Address: 0x22b9610 | Name: _ZN4webm17MasterValueParserINS_4InfoEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Info>::Feed(
        webm::MasterValueParser<webm::Info> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 156) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 38) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 160), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 160), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 156) = 1;
  }
  if ( !*((_BYTE *)this + 157) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::Info> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 152);
    if ( result.code )
      return result;
    *((_BYTE *)this + 157) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 38) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::Info> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22b9710 | Name: _ZN4webm17MasterValueParserINS_4InfoEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::Info>::Init(
        webm::MasterValueParser<webm::Info> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  __int64 v5; // [rsp+0h] [rbp-A8h] BYREF
  char v6; // [rsp+8h] [rbp-A0h]
  __int128 v7; // [rsp+10h] [rbp-98h]
  __int128 v8; // [rsp+20h] [rbp-88h]
  __int128 v9; // [rsp+30h] [rbp-78h]
  void *ptr[2]; // [rsp+40h] [rbp-68h]
  __int128 v11; // [rsp+50h] [rbp-58h]
  void *v12[2]; // [rsp+60h] [rbp-48h]
  __int128 v13; // [rsp+70h] [rbp-38h]
  void *v14[2]; // [rsp+80h] [rbp-28h]

  v5 = 1000000;
  v6 = 0;
  *(_OWORD *)v14 = 0;
  v13 = 0;
  *(_OWORD *)v12 = 0;
  v11 = 0;
  *(_OWORD *)ptr = 0;
  v9 = 0;
  v8 = 0;
  v7 = 0;
  webm::Info::operator=((webm::MasterValueParser<webm::Info> *)((char *)this + 8), (webm::Info *)&v5);
  if ( (v13 & 1) == 0 )
  {
    if ( (v11 & 1) == 0 )
      goto LABEL_3;
LABEL_7:
    operator delete(v12[0]);
    if ( (v9 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  operator delete(v14[0]);
  if ( (v11 & 1) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (v9 & 1) != 0 )
LABEL_4:
    operator delete(ptr[0]);
LABEL_5:
  *((_DWORD *)this + 38) = 0;
  *((_WORD *)this + 78) = 0;
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 160), metadata, max_size);
}


// Address: 0x22b97f0 | Name: _ZN4webm17MasterValueParserINS_4InfoEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Info>::InitAfterSeek(
        webm::MasterValueParser<webm::Info> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  __int64 v4; // [rsp+0h] [rbp-A8h] BYREF
  char v5; // [rsp+8h] [rbp-A0h]
  __int128 v6; // [rsp+10h] [rbp-98h]
  __int128 v7; // [rsp+20h] [rbp-88h]
  __int128 v8; // [rsp+30h] [rbp-78h]
  void *ptr[2]; // [rsp+40h] [rbp-68h]
  __int128 v10; // [rsp+50h] [rbp-58h]
  void *v11[2]; // [rsp+60h] [rbp-48h]
  __int128 v12; // [rsp+70h] [rbp-38h]
  void *v13[2]; // [rsp+80h] [rbp-28h]

  v4 = 1000000;
  v5 = 0;
  *(_OWORD *)v13 = 0;
  v12 = 0;
  *(_OWORD *)v11 = 0;
  v10 = 0;
  *(_OWORD *)ptr = 0;
  v8 = 0;
  v7 = 0;
  v6 = 0;
  webm::Info::operator=((webm::MasterValueParser<webm::Info> *)((char *)this + 8), (webm::Info *)&v4);
  if ( (v12 & 1) == 0 )
  {
    if ( (v10 & 1) == 0 )
      goto LABEL_3;
LABEL_7:
    operator delete(v11[0]);
    if ( (v8 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  operator delete(v13[0]);
  if ( (v10 & 1) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (v8 & 1) != 0 )
LABEL_4:
    operator delete(ptr[0]);
LABEL_5:
  *((_DWORD *)this + 38) = 0;
  *((_WORD *)this + 78) = 256;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 160), child_ancestory, child_metadata);
}


// Address: 0x22b98d0 | Name: _ZN4webm17MasterValueParserINS_4InfoEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::Info>::GetCachedMetadata(
        webm::MasterValueParser<webm::Info> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 160), metadata);
}


// Address: 0x22b98e0 | Name: _ZNK4webm17MasterValueParserINS_4InfoEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::Info>::WasSkipped(const webm::MasterValueParser<webm::Info> *this)
{
  return *((_DWORD *)this + 38) == 1;
}


// Address: 0x22b98f0 | Name: _ZN4webm17MasterValueParserINS_4InfoEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::Info>::OnParseStarted(
        webm::MasterValueParser<webm::Info> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22b9940 | Name: _ZN4webm17MasterValueParserINS_4InfoEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Info>::OnChildParsed(
        webm::MasterValueParser<webm::Info> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22b9950 | Name: _ZN4webm17MasterValueParserINS_4InfoEED0Ev
void __fastcall webm::MasterValueParser<webm::Info>::~MasterValueParser(webm::MasterValueParser<webm::Info> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_29B4DC8;
  *((_QWORD *)this + 20) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 32);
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
  v5 = (void *)*((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = 0;
  if ( v5 )
    operator delete(v5);
  if ( (*((_BYTE *)this + 120) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 88) & 1) == 0 )
      goto LABEL_9;
LABEL_13:
    operator delete(*((void **)this + 13));
    if ( (*((_BYTE *)this + 56) & 1) == 0 )
      goto LABEL_11;
    goto LABEL_10;
  }
  operator delete(*((void **)this + 17));
  if ( (*((_BYTE *)this + 88) & 1) != 0 )
    goto LABEL_13;
LABEL_9:
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
LABEL_10:
    operator delete(*((void **)this + 9));
LABEL_11:
  operator delete(this);
}


// Address: 0x22b9a20 | Name: _ZN4webm17MasterValueParserINS_4InfoEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::Info>::OnParseCompleted(
        webm::MasterValueParser<webm::Info> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22b9a30 | Name: _ZN4webm17MasterValueParserINS_4InfoEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1751'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Info>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Info>*,webm::Info*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Info>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22b9a40 | Name: _ZN4webm17MasterValueParserINS_4InfoEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Info>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Info>*,webm::Info*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::Info>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 38) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Info>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22b9b20 | Name: _ZN4webm17MasterValueParserINS_4InfoEE11ChildParserINS_11FloatParserEZNS2_18SingleChildFactoryIS4_dJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1752'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Info>::ChildParser<webm::FloatParser,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::FloatParser,double>::BuildParser(webm::MasterValueParser<webm::Info>*,webm::Info*)::{lambda(webm::FloatParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Info>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22b9b30 | Name: _ZN4webm17MasterValueParserINS_4InfoEE11ChildParserINS_11FloatParserEZNS2_18SingleChildFactoryIS4_dJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Info>::ChildParser<webm::FloatParser,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::FloatParser,double>::BuildParser(webm::MasterValueParser<webm::Info>*,webm::Info*)::{lambda(webm::FloatParser*)#1}>::Feed(
        webm::MasterValueParser<webm::Info>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  webm::Element<double> *child_member; // rcx

  *num_bytes_read = 0;
  v4.code = webm::FloatParser::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *((_DWORD *)this->parent_ + 38) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Info>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return v4;
}


// Address: 0x22b9b80 | Name: _ZN4webm17MasterValueParserINS_4InfoEE11ChildParserINS_10DateParserEZNS2_18SingleChildFactoryIS4_lJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1753'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Info>::ChildParser<webm::DateParser,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::DateParser,long>::BuildParser(webm::MasterValueParser<webm::Info>*,webm::Info*)::{lambda(webm::DateParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Info>::ChildParser<webm::DateParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22b9b90 | Name: _ZN4webm17MasterValueParserINS_4InfoEE11ChildParserINS_10DateParserEZNS2_18SingleChildFactoryIS4_lJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Info>::ChildParser<webm::DateParser,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::DateParser,long>::BuildParser(webm::MasterValueParser<webm::Info>*,webm::Info*)::{lambda(webm::DateParser*)#1}>::Feed(
        webm::MasterValueParser<webm::Info>::ChildParser<webm::DateParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  webm::Element<long> *child_member; // rcx

  *num_bytes_read = 0;
  v4.code = webm::DateParser::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *((_DWORD *)this->parent_ + 38) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Info>::ChildParser<webm::DateParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return v4;
}


// Address: 0x22b9be0 | Name: _ZN4webm17MasterValueParserINS_4InfoEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_18SingleChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::Info>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::Info>*,webm::Info*)::{lambda(webm::ByteParser<std::string>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Info>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  *(_QWORD *)this = &off_29B34E8;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  operator delete(this);
}


// Address: 0x22b9c20 | Name: _ZN4webm17MasterValueParserINS_4InfoEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_18SingleChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Info>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::Info>::SingleChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::Info>*,webm::Info*)::{lambda(webm::ByteParser<std::string>*)#1}>::Feed(
        webm::MasterValueParser<webm::Info>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  __int64 v5; // r14

  *num_bytes_read = 0;
  v4.code = webm::ByteParser<std::string>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *(_DWORD *)(*((_QWORD *)this + 8) + 152LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Info>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v5 = *((_QWORD *)this + 9);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **(_BYTE **)(v5 + 16) = 0;
      *(_QWORD *)(v5 + 8) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *(_QWORD *)(v5 + 16) = *((_QWORD *)this + 3);
    *(_OWORD *)v5 = *(_OWORD *)((char *)this + 8);
    *(_OWORD *)((char *)this + 8) = 0;
    *((_QWORD *)this + 3) = 0;
    *(_BYTE *)(v5 + 24) = 1;
  }
  return v4;
}


// Address: 0x22b9f60 | Name: _ZN4webm17MasterValueParserINS_4SeekEEC2IJNS2_18SingleChildFactoryINS_15IdElementParserENS_2IdEJEEENS4_INS_9IntParserImEEmJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::Seek>::MasterValueParser<webm::MasterValueParser<webm::Seek>::SingleChildFactory<webm::IdElementParser,webm::Id>,webm::MasterValueParser<webm::Seek>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>>(
        webm::MasterValueParser<webm::Seek> *this,
        webm::MasterValueParser<webm::Seek>::SingleChildFactory<webm::IdElementParser,webm::Id> *args,
        webm::MasterValueParser<webm::Seek>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a3)
{
  webm::Element<webm::Id> *member; // r13
  webm::ElementParser *v5; // rax
  int (***v6)(void); // r12
  webm::ElementParser *v7; // rax
  webm::ElementParser *value; // rdi
  webm::ElementParser *v9; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v10; // [rsp+0h] [rbp-48h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+10h] [rbp-38h] BYREF

  this->_vptr$Parser = (int (**)(void))&off_29B50A8;
  this->value_.id.value_ = 0;
  this->value_.id.is_present_ = 0;
  this->value_.position.value_ = 0;
  this->value_.position.is_present_ = 0;
  this->action_ = webm::Action::kRead;
  member = args->member_;
  v5 = (webm::ElementParser *)operator new(0x20u);
  v5[1]._vptr$Parser = (int (**)(void))0xFFFFFFFF00000000LL;
  v5->_vptr$Parser = (int (**)(void))&off_29B5108;
  v5[2]._vptr$Parser = (int (**)(void))this;
  v5[3]._vptr$Parser = (int (**)(void))((char *)&this->value_ + (_QWORD)member);
  parser_pairs.first = args->id_;
  parser_pairs.second.__ptr_.__value_ = v5;
  v6 = (int (***)(void))((char *)a3->member_ + (unsigned __int64)&this->value_);
  v7 = (webm::ElementParser *)operator new(0x30u);
  v7[2]._vptr$Parser = *v6;
  LODWORD(v7[3]._vptr$Parser) = -1;
  v7->_vptr$Parser = (int (**)(void))&off_29B5168;
  v7[4]._vptr$Parser = (int (**)(void))this;
  v7[5]._vptr$Parser = (int (**)(void))v6;
  v10.first = a3->id_;
  v10.second.__ptr_.__value_ = v7;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    &this->master_parser_,
    &parser_pairs,
    &v10);
  value = v10.second.__ptr_.__value_;
  v10.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v9 = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( v9 )
    (*((void (__fastcall **)(webm::ElementParser *))v9->_vptr$Parser + 1))(v9);
}


// Address: 0x22ba0c0 | Name: _ZN4webm17MasterValueParserINS_4SeekEED2Ev
void __fastcall webm::MasterValueParser<webm::Seek>::~MasterValueParser(webm::MasterValueParser<webm::Seek> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B50A8;
  this->master_parser_._vptr$Parser = (int (**)(void))off_29B36C0;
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
}


// Address: 0x22ba1c0 | Name: _ZN4webm17MasterValueParserINS_4SeekEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Seek>::Feed(
        webm::MasterValueParser<webm::Seek> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !this->parse_complete_ )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( this->action_ == webm::Action::kSkip )
      callback = &v8;
    result.code = webm::MasterParser::Feed(&this->master_parser_, callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed(&this->master_parser_, &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    this->parse_complete_ = 1;
  }
  if ( !this->started_done_ )
  {
    result.code = (*((unsigned int (__fastcall **)(webm::MasterValueParser<webm::Seek> *, webm::Callback *, webm::Action *))this->_vptr$Parser
                   + 7))(
                    this,
                    callback,
                    &this->action_);
    if ( result.code )
      return result;
    this->started_done_ = 1;
  }
  result.code = 0;
  if ( this->action_ != webm::Action::kSkip )
    return (*((webm::Status (__fastcall **)(webm::MasterValueParser<webm::Seek> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
            + 8))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22ba2a0 | Name: _ZN4webm17MasterValueParserINS_4SeekEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::Seek>::Init(
        webm::MasterValueParser<webm::Seek> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  *(webm::Element<unsigned long> *)((char *)&this->value_.position + 6) = 0;
  *(_OWORD *)&this->value_.id.value_ = 0;
  return webm::MasterParser::Init(&this->master_parser_, metadata, max_size);
}


// Address: 0x22ba2c0 | Name: _ZN4webm17MasterValueParserINS_4SeekEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Seek>::InitAfterSeek(
        webm::MasterValueParser<webm::Seek> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  *(webm::Element<unsigned long> *)((char *)&this->value_.position + 5) = 0;
  *(_OWORD *)&this->value_.id.value_ = 0;
  this->started_done_ = 1;
  webm::MasterParser::InitAfterSeek(&this->master_parser_, child_ancestory, child_metadata);
}


// Address: 0x22ba2e0 | Name: _ZN4webm17MasterValueParserINS_4SeekEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::Seek>::GetCachedMetadata(
        webm::MasterValueParser<webm::Seek> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata(&this->master_parser_, metadata);
}


// Address: 0x22ba2f0 | Name: _ZNK4webm17MasterValueParserINS_4SeekEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::Seek>::WasSkipped(const webm::MasterValueParser<webm::Seek> *this)
{
  return this->action_ == webm::Action::kSkip;
}


// Address: 0x22ba300 | Name: _ZN4webm17MasterValueParserINS_4SeekEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::Seek>::OnParseStarted(
        webm::MasterValueParser<webm::Seek> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22ba350 | Name: _ZN4webm17MasterValueParserINS_4SeekEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Seek>::OnChildParsed(
        webm::MasterValueParser<webm::Seek> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22ba360 | Name: _ZN4webm17MasterValueParserINS_4SeekEED0Ev
void __fastcall webm::MasterValueParser<webm::Seek>::~MasterValueParser(webm::MasterValueParser<webm::Seek> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B50A8;
  this->master_parser_._vptr$Parser = (int (**)(void))off_29B36C0;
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


// Address: 0x22ba3e0 | Name: _ZN4webm17MasterValueParserINS_4SeekEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::Seek>::OnParseCompleted(
        webm::MasterValueParser<webm::Seek> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22ba3f0 | Name: _ZN4webm17MasterValueParserINS_4SeekEE11ChildParserINS_15IdElementParserEZNS2_18SingleChildFactoryIS4_NS_2IdEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1754'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Seek>::ChildParser<webm::IdElementParser,webm::MasterValueParser<webm::Seek>::SingleChildFactory<webm::IdElementParser,webm::Id>::BuildParser(webm::MasterValueParser<webm::Seek>*,webm::Seek*)::{lambda(webm::IdElementParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Seek>::ChildParser<webm::IdElementParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22ba400 | Name: _ZN4webm17MasterValueParserINS_4SeekEE11ChildParserINS_15IdElementParserEZNS2_18SingleChildFactoryIS4_NS_2IdEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Seek>::ChildParser<webm::IdElementParser,webm::MasterValueParser<webm::Seek>::SingleChildFactory<webm::IdElementParser,webm::Id>::BuildParser(webm::MasterValueParser<webm::Seek>*,webm::Seek*)::{lambda(webm::IdElementParser*)#1}>::Feed(
        webm::MasterValueParser<webm::Seek>::ChildParser<webm::IdElementParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  webm::Element<webm::Id> *child_member; // rax

  *num_bytes_read = 0;
  v4.code = webm::IdElementParser::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Seek>::ChildParser<webm::IdElementParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return v4;
}


// Address: 0x22ba450 | Name: _ZN4webm17MasterValueParserINS_4SeekEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1755'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Seek>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Seek>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Seek>*,webm::Seek*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Seek>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22ba460 | Name: _ZN4webm17MasterValueParserINS_4SeekEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Seek>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Seek>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Seek>*,webm::Seek*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::Seek>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Seek>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22ba690 | Name: _ZN4webm17MasterValueParserINS_3TagEEC2IJNS2_18SingleChildFactoryINS_13TargetsParserENS_7TargetsEJEEENS2_20RepeatedChildFactoryINS_15SimpleTagParserENS_9SimpleTagEJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::Tag>::MasterValueParser<webm::MasterValueParser<webm::Tag>::SingleChildFactory<webm::TargetsParser,webm::Targets>,webm::MasterValueParser<webm::Tag>::RepeatedChildFactory<webm::SimpleTagParser,webm::SimpleTag>>(
        webm::MasterValueParser<webm::Tag> *this,
        webm::MasterValueParser<webm::Tag>::SingleChildFactory<webm::TargetsParser,webm::Targets> *args,
        webm::MasterValueParser<webm::Tag>::RepeatedChildFactory<webm::SimpleTagParser,webm::SimpleTag> *a3)
{
  webm::Element<webm::Targets> *member; // r12
  webm::MasterValueParser<webm::Targets> *v5; // rbx
  char *v6; // rbp
  webm::MasterValueParser<webm::SimpleTag> *v7; // rbx
  webm::ElementParser *value; // rdi
  webm::ElementParser *v9; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+10h] [rbp-B8h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v11; // [rsp+20h] [rbp-A8h] BYREF
  webm::MasterValueParser<webm::Targets>::RepeatedChildFactory<webm::IntParser<unsigned long>,unsigned long> v12; // [rsp+30h] [rbp-98h] BYREF
  webm::MasterValueParser<webm::Targets>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v13; // [rsp+40h] [rbp-88h] BYREF
  webm::MasterValueParser<webm::SimpleTag>::RecursiveChildFactory<webm::SimpleTagParser> v14; // [rsp+50h] [rbp-78h] BYREF
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> v15; // [rsp+68h] [rbp-60h] BYREF
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string >,std::string> v16; // [rsp+78h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::BoolParser,bool> v17; // [rsp+88h] [rbp-40h] BYREF

  *(_QWORD *)this = &off_29B52C8;
  *((_QWORD *)this + 1) = 50;
  *((_BYTE *)this + 16) = 0;
  *(_OWORD *)((char *)this + 65) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 100) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  member = args->member_;
  v5 = (webm::MasterValueParser<webm::Targets> *)operator new(0x158u);
  v14.id_ = webm::Id::kTargetTypeValue;
  v14.member_ = 0;
  v13.id_ = webm::Id::kTargetType;
  v13.member_ = (webm::Element<std::string > *)word_10;
  v12.id_ = webm::Id::kTagTrackUid;
  v12.member_ = (std::vector<webm::Element<unsigned long>> *)(&inputbuff + 16);
  webm::MasterValueParser<webm::Targets>::MasterValueParser<webm::MasterValueParser<webm::Targets>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Targets>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::Targets>::RepeatedChildFactory<webm::IntParser<unsigned long>,unsigned long>>(
    v5,
    (webm::MasterValueParser<webm::Targets>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *)&v14,
    &v13,
    &v12);
  *(_QWORD *)v5 = &off_29B5328;
  *((_QWORD *)v5 + 41) = this;
  *((_QWORD *)v5 + 42) = (char *)member + (_QWORD)this + 8;
  v11.first = args->id_;
  v11.second.__ptr_.__value_ = (webm::ElementParser *)v5;
  v6 = (char *)a3->member_ + (unsigned __int64)this + 8;
  v7 = (webm::MasterValueParser<webm::SimpleTag> *)operator new(0x1B0u);
  v13.id_ = webm::Id::kTagName;
  v13.member_ = 0;
  v12.id_ = webm::Id::kTagLanguage;
  v12.member_ = (std::vector<webm::Element<unsigned long>> *)&inputbuff;
  v17.id_ = webm::Id::kTagDefault;
  v17.member_ = (webm::Element<bool> *)(&inputbuff + 32);
  v16.id_ = webm::Id::kTagString;
  v16.member_ = (webm::Element<std::string > *)(&inputbuff + 40);
  v15.id_ = webm::Id::kTagBinary;
  v15.member_ = (webm::Element<std::vector<unsigned char> > *)(&inputbuff + 72);
  v14.id_ = webm::Id::kSimpleTag;
  *(_OWORD *)&v14.member_ = xmmword_3E5D30;
  webm::MasterValueParser<webm::SimpleTag>::MasterValueParser<webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::BoolParser,bool>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>,webm::MasterValueParser<webm::SimpleTag>::RecursiveChildFactory<webm::SimpleTagParser>>(
    v7,
    (webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *)&v13,
    (webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *)&v12,
    &v17,
    &v16,
    &v15,
    &v14);
  *(_QWORD *)v7 = &off_29B5568;
  *((_QWORD *)v7 + 52) = this;
  *((_QWORD *)v7 + 53) = v6;
  parser_pairs.first = a3->id_;
  parser_pairs.second.__ptr_.__value_ = (webm::ElementParser *)v7;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 120),
    &v11,
    &parser_pairs);
  value = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v9 = v11.second.__ptr_.__value_;
  v11.second.__ptr_.__value_ = 0;
  if ( v9 )
    (*((void (__fastcall **)(webm::ElementParser *))v9->_vptr$Parser + 1))(v9);
}


// Address: 0x22ba960 | Name: _ZN4webm17MasterValueParserINS_3TagEED2Ev
void __fastcall webm::MasterValueParser<webm::Tag>::~MasterValueParser(webm::MasterValueParser<webm::Tag> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  webm::Element<webm::SimpleTag> *v6; // r15
  webm::Element<webm::SimpleTag> *v7; // rbx
  void *v8; // rdi
  void *v9; // rdi

  *(_QWORD *)this = &off_29B52C8;
  *((_QWORD *)this + 15) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 27);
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
  v5 = (void *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (webm::Element<webm::SimpleTag> *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    v7 = (webm::Element<webm::SimpleTag> *)*((_QWORD *)this + 12);
    if ( v7 == v6 )
    {
      v8 = (void *)*((_QWORD *)this + 11);
    }
    else
    {
      do
      {
        v7 = (webm::Element<webm::SimpleTag> *)((char *)v7 - 168);
        webm::Element<webm::SimpleTag>::~Element(v7);
      }
      while ( v6 != v7 );
      v8 = (void *)*((_QWORD *)this + 11);
    }
    *((_QWORD *)this + 12) = v6;
    operator delete(v8);
  }
  v9 = (void *)*((_QWORD *)this + 7);
  if ( v9 )
  {
    *((_QWORD *)this + 8) = v9;
    operator delete(v9);
  }
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
}


// Address: 0x22baa70 | Name: _ZN4webm17MasterValueParserINS_3TagEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Tag>::Feed(
        webm::MasterValueParser<webm::Tag> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 116) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 28) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 120), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 120), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 116) = 1;
  }
  if ( !*((_BYTE *)this + 117) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::Tag> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 112);
    if ( result.code )
      return result;
    *((_BYTE *)this + 117) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 28) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::Tag> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22bab50 | Name: _ZN4webm17MasterValueParserINS_3TagEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::Tag>::Init(
        webm::MasterValueParser<webm::Tag> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  webm::MasterValueParser<webm::Tag>::PreInit(this);
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 120), metadata, max_size);
}


// Address: 0x22bab80 | Name: _ZN4webm17MasterValueParserINS_3TagEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Tag>::InitAfterSeek(
        webm::MasterValueParser<webm::Tag> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  webm::MasterValueParser<webm::Tag>::PreInit(this);
  *((_BYTE *)this + 117) = 1;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 120), child_ancestory, child_metadata);
}


// Address: 0x22babb0 | Name: _ZN4webm17MasterValueParserINS_3TagEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::Tag>::GetCachedMetadata(
        webm::MasterValueParser<webm::Tag> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 120), metadata);
}


// Address: 0x22babc0 | Name: _ZNK4webm17MasterValueParserINS_3TagEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::Tag>::WasSkipped(const webm::MasterValueParser<webm::Tag> *this)
{
  return *((_DWORD *)this + 28) == 1;
}


// Address: 0x22babd0 | Name: _ZN4webm17MasterValueParserINS_3TagEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::Tag>::OnParseStarted(
        webm::MasterValueParser<webm::Tag> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22bac20 | Name: _ZN4webm17MasterValueParserINS_3TagEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Tag>::OnChildParsed(
        webm::MasterValueParser<webm::Tag> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22bac30 | Name: _ZN4webm17MasterValueParserINS_3TagEED0Ev
void __fastcall webm::MasterValueParser<webm::Tag>::~MasterValueParser(webm::MasterValueParser<webm::Tag> *this)
{
  webm::MasterValueParser<webm::Tag>::~MasterValueParser(this);
  operator delete(this);
}


// Address: 0x22bac50 | Name: _ZN4webm17MasterValueParserINS_3TagEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::Tag>::OnParseCompleted(
        webm::MasterValueParser<webm::Tag> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22bac60 | Name: _ZN4webm17MasterValueParserINS_7TargetsEED2Ev
void __fastcall webm::MasterValueParser<webm::Targets>::~MasterValueParser(
        webm::MasterValueParser<webm::Targets> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B53E8;
  *((_QWORD *)this + 11) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 23);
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
  v5 = (void *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 7);
  if ( v6 )
  {
    *((_QWORD *)this + 8) = v6;
    operator delete(v6);
  }
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
}


// Address: 0x22bad10 | Name: _ZN4webm17MasterValueParserINS_3TagEE11ChildParserINS_13TargetsParserEZNS2_18SingleChildFactoryIS4_NS_7TargetsEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::Tag>::ChildParser<webm::TargetsParser,webm::MasterValueParser<webm::Tag>::SingleChildFactory<webm::TargetsParser,webm::Targets>::BuildParser(webm::MasterValueParser<webm::Tag>*,webm::Tag*)::{lambda(webm::TargetsParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Tag>::ChildParser<webm::TargetsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B53E8;
  *((_QWORD *)this + 11) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 23);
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
  v5 = (void *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 7);
  if ( v6 )
  {
    *((_QWORD *)this + 8) = v6;
    operator delete(v6);
  }
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  operator delete(this);
}


// Address: 0x22badc0 | Name: _ZN4webm17MasterValueParserINS_3TagEE11ChildParserINS_13TargetsParserEZNS2_18SingleChildFactoryIS4_NS_7TargetsEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Tag>::ChildParser<webm::TargetsParser,webm::MasterValueParser<webm::Tag>::SingleChildFactory<webm::TargetsParser,webm::Targets>::BuildParser(webm::MasterValueParser<webm::Tag>*,webm::Tag*)::{lambda(webm::TargetsParser*)#1}>::Feed(
        webm::MasterValueParser<webm::Tag>::ChildParser<webm::TargetsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v5; // ebp
  __int64 v6; // r15
  _WORD *v7; // r14
  __int128 v8; // xmm0
  void *v9; // rdi

  *num_bytes_read = 0;
  v5.code = webm::MasterValueParser<webm::Targets>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v5.code
    && *(_DWORD *)(*((_QWORD *)this + 41) + 112LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Tag>::ChildParser<webm::TargetsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v6 = *((_QWORD *)this + 42);
    *(_BYTE *)(v6 + 8) = *((_BYTE *)this + 16);
    *(_QWORD *)v6 = *((_QWORD *)this + 1);
    v7 = (_WORD *)(v6 + 16);
    if ( (*(_BYTE *)(v6 + 16) & 1) != 0 )
    {
      **(_BYTE **)(v6 + 32) = 0;
      *(_QWORD *)(v6 + 24) = 0;
    }
    else
    {
      *v7 = 0;
    }
    std::string::reserve(v6 + 16, 0);
    *(_QWORD *)(v6 + 32) = *((_QWORD *)this + 5);
    *(_OWORD *)v7 = *(_OWORD *)((char *)this + 24);
    v8 = 0;
    *(_OWORD *)((char *)this + 24) = 0;
    *((_QWORD *)this + 5) = 0;
    *(_BYTE *)(v6 + 40) = *((_BYTE *)this + 48);
    v9 = *(void **)(v6 + 48);
    if ( v9 )
    {
      *(_QWORD *)(v6 + 56) = v9;
      operator delete(v9);
      v8 = 0;
      *(_OWORD *)(v6 + 48) = 0;
      *(_QWORD *)(v6 + 64) = 0;
    }
    *(_QWORD *)(v6 + 48) = *((_QWORD *)this + 7);
    *(_QWORD *)(v6 + 56) = *((_QWORD *)this + 8);
    *(_QWORD *)(v6 + 64) = *((_QWORD *)this + 9);
    *(_OWORD *)((char *)this + 56) = v8;
    *((_QWORD *)this + 9) = 0;
    *(_BYTE *)(v6 + 72) = 1;
  }
  return v5;
}


// Address: 0x22baee0 | Name: _ZN4webm17MasterValueParserINS_7TargetsEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::Targets>::Init(
        webm::MasterValueParser<webm::Targets> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  webm::MasterValueParser<webm::Targets>::PreInit(this);
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 88), metadata, max_size);
}


// Address: 0x22baf10 | Name: _ZN4webm17MasterValueParserINS_7TargetsEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Targets>::InitAfterSeek(
        webm::MasterValueParser<webm::Targets> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  webm::MasterValueParser<webm::Targets>::PreInit(this);
  *((_BYTE *)this + 85) = 1;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 88), child_ancestory, child_metadata);
}


// Address: 0x22baf40 | Name: _ZN4webm17MasterValueParserINS_7TargetsEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::Targets>::GetCachedMetadata(
        webm::MasterValueParser<webm::Targets> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 88), metadata);
}


// Address: 0x22baf50 | Name: _ZNK4webm17MasterValueParserINS_7TargetsEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::Targets>::WasSkipped(const webm::MasterValueParser<webm::Targets> *this)
{
  return *((_DWORD *)this + 20) == 1;
}


// Address: 0x22baf60 | Name: _ZN4webm17MasterValueParserINS_7TargetsEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::Targets>::OnParseStarted(
        webm::MasterValueParser<webm::Targets> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22baf70 | Name: _ZN4webm17MasterValueParserINS_7TargetsEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::Targets>::OnParseCompleted(
        webm::MasterValueParser<webm::Targets> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22baf80 | Name: _ZN4webm17MasterValueParserINS_7TargetsEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Targets>::OnChildParsed(
        webm::MasterValueParser<webm::Targets> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22baf90 | Name: _ZN4webm17MasterValueParserINS_7TargetsEEC2IJNS2_18SingleChildFactoryINS_9IntParserImEEmJEEENS4_INS_10ByteParserINSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEESF_JEEENS2_20RepeatedChildFactoryIS6_mJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::Targets>::MasterValueParser<webm::MasterValueParser<webm::Targets>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Targets>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::Targets>::RepeatedChildFactory<webm::IntParser<unsigned long>,unsigned long>>(
        webm::MasterValueParser<webm::Targets> *this,
        webm::MasterValueParser<webm::Targets>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *args,
        webm::MasterValueParser<webm::Targets>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *a3,
        webm::MasterValueParser<webm::Targets>::RepeatedChildFactory<webm::IntParser<unsigned long>,unsigned long> *a4)
{
  int (***v5)(void); // rbp
  webm::ElementParser *v6; // rax
  char *v7; // r13
  char *v8; // rbx
  webm::Id *p_id; // rbp
  std::vector<webm::Element<unsigned long>> *member; // rbx
  int (***v11)(void); // rax
  int (**v12)(void); // r15
  webm::ElementParser *v13; // rax
  webm::ElementParser *value; // rdi
  webm::ElementParser *v15; // rdi
  webm::ElementParser *v16; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v17; // [rsp+8h] [rbp-70h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v18; // [rsp+18h] [rbp-60h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+28h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-40h]
  webm::MasterValueParser<webm::Targets>::RepeatedChildFactory<webm::IntParser<unsigned long>,unsigned long> *v21; // [rsp+40h] [rbp-38h]

  v21 = a4;
  *(_QWORD *)this = &off_29B53E8;
  *((_QWORD *)this + 1) = 50;
  *((_BYTE *)this + 16) = 0;
  *(_OWORD *)((char *)this + 33) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 68) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  v5 = (int (***)(void))((char *)this + (unsigned __int64)args->member_ + 8);
  v6 = (webm::ElementParser *)operator new(0x30u);
  v6[2]._vptr$Parser = *v5;
  LODWORD(v6[3]._vptr$Parser) = -1;
  v6->_vptr$Parser = (int (**)(void))&off_29B5448;
  v6[4]._vptr$Parser = (int (**)(void))this;
  v6[5]._vptr$Parser = (int (**)(void))v5;
  v18.first = args->id_;
  v18.second.__ptr_.__value_ = v6;
  v7 = (char *)this + (unsigned __int64)a3->member_ + 8;
  v8 = (char *)operator new(0x50u);
  std::string::basic_string(&parser_pairs, v7);
  *(_OWORD *)(v8 + 8) = 0;
  *((_QWORD *)v8 + 3) = 0;
  *((_QWORD *)v8 + 6) = v20;
  *((std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *)v8 + 2) = parser_pairs;
  *(_QWORD *)v8 = &off_29B54A8;
  *((_QWORD *)v8 + 8) = this;
  *((_QWORD *)v8 + 9) = v7;
  v17.first = a3->id_;
  v17.second.__ptr_.__value_ = (webm::ElementParser *)v8;
  p_id = &v21->id_;
  member = v21->member_;
  v11 = *(int (****)(void))((char *)member + (_QWORD)this + 8);
  if ( v11 == *(int (****)(void))((char *)member + (_QWORD)this + 16) )
    v12 = 0;
  else
    v12 = *v11;
  v13 = (webm::ElementParser *)operator new(0x30u);
  v13[2]._vptr$Parser = v12;
  LODWORD(v13[3]._vptr$Parser) = -1;
  v13->_vptr$Parser = (int (**)(void))&off_29B5508;
  v13[4]._vptr$Parser = (int (**)(void))this;
  v13[5]._vptr$Parser = (int (**)(void))((char *)this + (_QWORD)member + 8);
  parser_pairs.first = *p_id;
  parser_pairs.second.__ptr_.__value_ = v13;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 88),
    &v18,
    &v17,
    &parser_pairs);
  value = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v15 = v17.second.__ptr_.__value_;
  v17.second.__ptr_.__value_ = 0;
  if ( v15 )
    (*((void (__fastcall **)(webm::ElementParser *))v15->_vptr$Parser + 1))(v15);
  v16 = v18.second.__ptr_.__value_;
  v18.second.__ptr_.__value_ = 0;
  if ( v16 )
    (*((void (__fastcall **)(webm::ElementParser *))v16->_vptr$Parser + 1))(v16);
}


// Address: 0x22bb1f0 | Name: _ZN4webm17MasterValueParserINS_7TargetsEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Targets>::Feed(
        webm::MasterValueParser<webm::Targets> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 84) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 20) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 88), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 88), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 84) = 1;
  }
  if ( !*((_BYTE *)this + 85) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::Targets> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 80);
    if ( result.code )
      return result;
    *((_BYTE *)this + 85) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 20) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::Targets> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22bb2d0 | Name: _ZN4webm17MasterValueParserINS_7TargetsEED0Ev
void __fastcall webm::MasterValueParser<webm::Targets>::~MasterValueParser(
        webm::MasterValueParser<webm::Targets> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B53E8;
  *((_QWORD *)this + 11) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 23);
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
  v5 = (void *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 7);
  if ( v6 )
  {
    *((_QWORD *)this + 8) = v6;
    operator delete(v6);
  }
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  operator delete(this);
}


// Address: 0x22bb380 | Name: _ZN4webm17MasterValueParserINS_7TargetsEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1756'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Targets>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Targets>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Targets>*,webm::Targets*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Targets>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22bb390 | Name: _ZN4webm17MasterValueParserINS_7TargetsEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Targets>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Targets>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Targets>*,webm::Targets*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::Targets>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 20) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Targets>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22bb470 | Name: _ZN4webm17MasterValueParserINS_7TargetsEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_18SingleChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::Targets>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::Targets>::SingleChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::Targets>*,webm::Targets*)::{lambda(webm::ByteParser<std::string>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Targets>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  *(_QWORD *)this = &off_29B34E8;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  operator delete(this);
}


// Address: 0x22bb4b0 | Name: _ZN4webm17MasterValueParserINS_7TargetsEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_18SingleChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Targets>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::Targets>::SingleChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::Targets>*,webm::Targets*)::{lambda(webm::ByteParser<std::string>*)#1}>::Feed(
        webm::MasterValueParser<webm::Targets>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  __int64 v5; // r14

  *num_bytes_read = 0;
  v4.code = webm::ByteParser<std::string>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *(_DWORD *)(*((_QWORD *)this + 8) + 80LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Targets>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v5 = *((_QWORD *)this + 9);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **(_BYTE **)(v5 + 16) = 0;
      *(_QWORD *)(v5 + 8) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *(_QWORD *)(v5 + 16) = *((_QWORD *)this + 3);
    *(_OWORD *)v5 = *(_OWORD *)((char *)this + 8);
    *(_OWORD *)((char *)this + 8) = 0;
    *((_QWORD *)this + 3) = 0;
    *(_BYTE *)(v5 + 24) = 1;
  }
  return v4;
}


// Address: 0x22bb540 | Name: _ZN4webm17MasterValueParserINS_7TargetsEE11ChildParserINS_9IntParserImEEZNS2_20RepeatedChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1757'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Targets>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Targets>::RepeatedChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Targets>*,webm::Targets*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Targets>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this)
{
  operator delete(this);
}


// Address: 0x22bb550 | Name: _ZN4webm17MasterValueParserINS_7TargetsEE11ChildParserINS_9IntParserImEEZNS2_20RepeatedChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Targets>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Targets>::RepeatedChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Targets>*,webm::Targets*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::Targets>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // r14d
  int32_t code; // r13d
  int v8; // ecx
  unsigned __int64 *p_value; // rbx
  int v11; // eax
  int v12; // ecx
  unsigned int v14; // r14d
  webm::Status v15; // eax
  std::vector<webm::Element<unsigned long>> *child_member; // rdi
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  bool __args[50]; // [rsp+0h] [rbp-32h] BYREF

  *(_WORD *)__args = HIWORD(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v8 = 0;
LABEL_16:
    this->num_bytes_remaining_ = num_bytes_remaining - v8;
    return (webm::Status)code;
  }
  p_value = &this->value_;
  code = 0;
  v11 = 0;
  v12 = 0;
  if ( num_bytes_remaining )
  {
    v14 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)&__args[1];
      v15.code = webm::ReadByte(reader, (uint8_t *)&__args[1]).code;
      if ( v15.code )
        break;
      ++*num_bytes_read;
      *p_value = (*p_value << 8) | __args[1];
      if ( (int)--v14 <= 1 )
      {
        v12 = *(_DWORD *)num_bytes_read;
        v11 = this->num_bytes_remaining_;
        code = 0;
        goto LABEL_8;
      }
    }
    v8 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v15.code;
    goto LABEL_16;
  }
LABEL_8:
  this->num_bytes_remaining_ = v11 - v12;
  if ( *((_DWORD *)this->parent_ + 20) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Targets>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    v17 = *(_QWORD *)child_member;
    v18 = *((_QWORD *)child_member + 1);
    if ( v18 - *(_QWORD *)child_member == 16 && !*(_BYTE *)(v17 + 8) )
    {
      *((_QWORD *)child_member + 1) = v17;
      v18 = v17;
    }
    __args[0] = 1;
    if ( v18 >= *((_QWORD *)child_member + 2) )
    {
      std::vector<webm::Element<unsigned long>>::__emplace_back_slow_path<unsigned long,bool>(
        child_member,
        &this->value_,
        __args);
    }
    else
    {
      *(_QWORD *)v18 = *p_value;
      *(_BYTE *)(v18 + 8) = 1;
      *((_QWORD *)child_member + 1) = v18 + 16;
    }
  }
  return (webm::Status)code;
}


// Address: 0x22bb7f0 | Name: _ZN4webm17MasterValueParserINS_7TargetsEE7PreInitEv
void __fastcall webm::MasterValueParser<webm::Targets>::PreInit(webm::MasterValueParser<webm::Targets> *this)
{
  _WORD *v2; // rdi
  void *v3; // rdi

  *((_QWORD *)this + 1) = 50;
  *((_BYTE *)this + 16) = 0;
  v2 = (_WORD *)((char *)this + 24);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    **((_BYTE **)this + 5) = 0;
    *((_QWORD *)this + 4) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve(v2, 0);
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 4) = 0;
  *(_QWORD *)((char *)this + 25) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    *((_QWORD *)this + 8) = v3;
    operator delete(v3);
    *(_OWORD *)((char *)this + 56) = 0;
    *((_QWORD *)this + 9) = 0;
  }
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_WORD *)this + 42) = 0;
}


// Address: 0x22bb8f0 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEED2Ev
void __fastcall webm::MasterValueParser<webm::SimpleTag>::~MasterValueParser(
        webm::MasterValueParser<webm::SimpleTag> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  webm::Element<webm::SimpleTag> *v6; // r15
  webm::Element<webm::SimpleTag> *v7; // rbx
  void *v8; // rdi
  void *v9; // rdi

  *(_QWORD *)this = &off_29B5688;
  *((_QWORD *)this + 22) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 34);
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
  v5 = (void *)*((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (webm::Element<webm::SimpleTag> *)*((_QWORD *)this + 18);
  if ( v6 )
  {
    v7 = (webm::Element<webm::SimpleTag> *)*((_QWORD *)this + 19);
    if ( v7 == v6 )
    {
      v8 = (void *)*((_QWORD *)this + 18);
    }
    else
    {
      do
      {
        v7 = (webm::Element<webm::SimpleTag> *)((char *)v7 - 168);
        webm::Element<webm::SimpleTag>::~Element(v7);
      }
      while ( v6 != v7 );
      v8 = (void *)*((_QWORD *)this + 18);
    }
    *((_QWORD *)this + 19) = v6;
    operator delete(v8);
  }
  v9 = (void *)*((_QWORD *)this + 14);
  if ( v9 )
  {
    *((_QWORD *)this + 15) = v9;
    operator delete(v9);
  }
  if ( (*((_BYTE *)this + 80) & 1) != 0 )
  {
    operator delete(*((void **)this + 12));
    if ( (*((_BYTE *)this + 40) & 1) == 0 )
    {
LABEL_17:
      if ( (*((_BYTE *)this + 8) & 1) == 0 )
        return;
LABEL_21:
      operator delete(*((void **)this + 3));
      return;
    }
  }
  else if ( (*((_BYTE *)this + 40) & 1) == 0 )
  {
    goto LABEL_17;
  }
  operator delete(*((void **)this + 7));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    goto LABEL_21;
}


// Address: 0x22bba10 | Name: _ZN4webm17MasterValueParserINS_3TagEE11ChildParserINS_15SimpleTagParserEZNS2_20RepeatedChildFactoryIS4_NS_9SimpleTagEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::Tag>::ChildParser<webm::SimpleTagParser,webm::MasterValueParser<webm::Tag>::RepeatedChildFactory<webm::SimpleTagParser,webm::SimpleTag>::BuildParser(webm::MasterValueParser<webm::Tag>*,webm::Tag*)::{lambda(webm::SimpleTagParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Tag>::ChildParser<webm::SimpleTagParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this)
{
  webm::MasterValueParser<webm::SimpleTag>::~MasterValueParser(this);
  operator delete(this);
}


// Address: 0x22bba30 | Name: _ZN4webm17MasterValueParserINS_3TagEE11ChildParserINS_15SimpleTagParserEZNS2_20RepeatedChildFactoryIS4_NS_9SimpleTagEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Tag>::ChildParser<webm::SimpleTagParser,webm::MasterValueParser<webm::Tag>::RepeatedChildFactory<webm::SimpleTagParser,webm::SimpleTag>::BuildParser(webm::MasterValueParser<webm::Tag>*,webm::Tag*)::{lambda(webm::SimpleTagParser*)#1}>::Feed(
        webm::MasterValueParser<webm::Tag>::ChildParser<webm::SimpleTagParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp

  *num_bytes_read = 0;
  v4.code = webm::MasterValueParser<webm::SimpleTag>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *(_DWORD *)(*((_QWORD *)this + 52) + 112LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Tag>::ChildParser<webm::SimpleTagParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    webm::MasterValueParser<webm::Tag>::RepeatedChildFactory<webm::SimpleTagParser,webm::SimpleTag>::BuildParser(webm::MasterValueParser<webm::Tag>*,webm::Tag*)::{lambda(webm::SimpleTagParser*)#1}::operator()(
      (const const struct __cppobj {std::vector<webm::Element<webm::SimpleTag>> *child_member;} *)this + 53,
      this);
  }
  return v4;
}


// Address: 0x22bba80 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::SimpleTag>::Init(
        webm::MasterValueParser<webm::SimpleTag> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  webm::MasterValueParser<webm::SimpleTag>::PreInit(this);
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 176), metadata, max_size);
}


// Address: 0x22bbab0 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::SimpleTag>::InitAfterSeek(
        webm::MasterValueParser<webm::SimpleTag> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  webm::MasterValueParser<webm::SimpleTag>::PreInit(this);
  *((_BYTE *)this + 173) = 1;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 176), child_ancestory, child_metadata);
}


// Address: 0x22bbaf0 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::SimpleTag>::GetCachedMetadata(
        webm::MasterValueParser<webm::SimpleTag> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 176), metadata);
}


// Address: 0x22bbb00 | Name: _ZNK4webm17MasterValueParserINS_9SimpleTagEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::SimpleTag>::WasSkipped(
        const webm::MasterValueParser<webm::SimpleTag> *this)
{
  return *((_DWORD *)this + 42) == 1;
}


// Address: 0x22bbb10 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::SimpleTag>::OnParseStarted(
        webm::MasterValueParser<webm::SimpleTag> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22bbb20 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::SimpleTag>::OnParseCompleted(
        webm::MasterValueParser<webm::SimpleTag> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22bbb30 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::SimpleTag>::OnChildParsed(
        webm::MasterValueParser<webm::SimpleTag> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22bbb40 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEEC2IJNS2_18SingleChildFactoryINS_10ByteParserINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEEESC_JEEESE_NS4_INS_10BoolParserEbJEEESE_NS4_INS5_INS6_6vectorIhNSA_IhEEEEEESJ_JEEENS2_21RecursiveChildFactoryINS_15SimpleTagParserEJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::SimpleTag>::MasterValueParser<webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::BoolParser,bool>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>,webm::MasterValueParser<webm::SimpleTag>::RecursiveChildFactory<webm::SimpleTagParser>>(
        webm::MasterValueParser<webm::SimpleTag> *this,
        webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *args,
        webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *a3,
        webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::BoolParser,bool> *a4,
        webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *a5,
        webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *a6,
        webm::MasterValueParser<webm::SimpleTag>::RecursiveChildFactory<webm::SimpleTagParser> *args_0)
{
  webm::Element<std::string > *member; // r14
  char *v10; // r14
  char *v11; // rbp
  webm::SimpleTag *v12; // r14
  char *v13; // rbp
  char *v14; // rbx
  webm::Id *p_id; // rbp
  _BYTE *v16; // rbx
  _BYTE *v17; // rax
  webm::Id *v18; // r15
  char *v19; // rbp
  char *v20; // rbx
  std::vector<webm::Element<webm::SimpleTag>> *v21; // rbp
  webm::ElementParser *v22; // rax
  size_t max_recursion_depth; // rcx
  webm::ElementParser *v24; // rdi
  webm::ElementParser *v25; // rdi
  webm::ElementParser *v26; // rdi
  webm::ElementParser *v27; // rdi
  webm::ElementParser *v28; // rdi
  webm::ElementParser *v29; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+10h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+20h] [rbp-A8h]
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v32; // [rsp+28h] [rbp-A0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v33; // [rsp+38h] [rbp-90h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v34; // [rsp+48h] [rbp-80h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v35; // [rsp+58h] [rbp-70h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v36; // [rsp+68h] [rbp-60h] BYREF
  webm::SimpleTag *value; // [rsp+78h] [rbp-50h]
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *v38; // [rsp+80h] [rbp-48h]
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *v39; // [rsp+88h] [rbp-40h]
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::BoolParser,bool> *v40; // [rsp+90h] [rbp-38h]

  v39 = a5;
  v40 = a4;
  *(_QWORD *)this = &off_29B5688;
  *(_OWORD *)((char *)this + 17) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_BYTE *)this + 40) = 6;
  *((_BYTE *)this + 43) = 100;
  *(_WORD *)((char *)this + 41) = 28277;
  *(_OWORD *)((char *)this + 44) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_BYTE *)this + 64) = 0;
  *((_WORD *)this + 36) = 1;
  *(_OWORD *)((char *)this + 89) = 0;
  *((_OWORD *)this + 5) = 0;
  *(_OWORD *)((char *)this + 121) = 0;
  *((_OWORD *)this + 7) = 0;
  *(_OWORD *)((char *)this + 156) = 0;
  *((_OWORD *)this + 9) = 0;
  member = args->member_;
  value = (webm::MasterValueParser<webm::SimpleTag> *)((char *)this + 8);
  v10 = (char *)member + (_QWORD)this + 8;
  v11 = (char *)operator new(0x50u);
  v38 = a6;
  std::string::basic_string(&parser_pairs, v10);
  *(_OWORD *)(v11 + 8) = 0;
  *((_QWORD *)v11 + 3) = 0;
  *((_QWORD *)v11 + 6) = v31;
  *((std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *)v11 + 2) = parser_pairs;
  *(_QWORD *)v11 = &off_29B56E8;
  *((_QWORD *)v11 + 8) = this;
  *((_QWORD *)v11 + 9) = v10;
  v36.first = args->id_;
  v36.second.__ptr_.__value_ = (webm::ElementParser *)v11;
  v12 = value;
  v13 = (char *)value + (unsigned __int64)a3->member_;
  v14 = (char *)operator new(0x50u);
  std::string::basic_string(&parser_pairs, v13);
  *(_OWORD *)(v14 + 8) = 0;
  *((_QWORD *)v14 + 3) = 0;
  *((_QWORD *)v14 + 6) = v31;
  *((std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *)v14 + 2) = parser_pairs;
  *(_QWORD *)v14 = &off_29B56E8;
  *((_QWORD *)v14 + 8) = this;
  *((_QWORD *)v14 + 9) = v13;
  v35.first = a3->id_;
  v35.second.__ptr_.__value_ = (webm::ElementParser *)v14;
  p_id = &v40->id_;
  v16 = (char *)v12 + (unsigned __int64)v40->member_;
  v17 = operator new(0x28u);
  v17[9] = *v16;
  *((_DWORD *)v17 + 3) = -1;
  *(_QWORD *)v17 = &off_29B5748;
  *((_QWORD *)v17 + 3) = this;
  *((_QWORD *)v17 + 4) = v16;
  v34.first = *p_id;
  v34.second.__ptr_.__value_ = (webm::ElementParser *)v17;
  v18 = &v39->id_;
  v19 = (char *)v12 + (unsigned __int64)v39->member_;
  v20 = (char *)operator new(0x50u);
  std::string::basic_string(&parser_pairs, v19);
  *(_OWORD *)(v20 + 8) = 0;
  *((_QWORD *)v20 + 3) = 0;
  *((_QWORD *)v20 + 6) = v31;
  *((std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *)v20 + 2) = parser_pairs;
  *(_QWORD *)v20 = &off_29B56E8;
  *((_QWORD *)v20 + 8) = this;
  *((_QWORD *)v20 + 9) = v19;
  v33.first = *v18;
  v33.second.__ptr_.__value_ = (webm::ElementParser *)v20;
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(
    v38,
    this,
    v12);
  v21 = args_0->member_;
  v22 = (webm::ElementParser *)operator new(0x28u);
  max_recursion_depth = args_0->max_recursion_depth_;
  v22[1]._vptr$Parser = 0;
  v22[2]._vptr$Parser = (int (**)(void))max_recursion_depth;
  v22->_vptr$Parser = (int (**)(void))&off_29B5828;
  v22[3]._vptr$Parser = (int (**)(void))this;
  v22[4]._vptr$Parser = (int (**)(void))((char *)v21 + (_QWORD)v12);
  v32.first = args_0->id_;
  v32.second.__ptr_.__value_ = v22;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 176),
    &v36,
    &v35,
    &v34,
    &v33,
    &parser_pairs,
    &v32);
  v24 = v32.second.__ptr_.__value_;
  v32.second.__ptr_.__value_ = 0;
  if ( v24 )
    (*((void (__fastcall **)(webm::ElementParser *))v24->_vptr$Parser + 1))(v24);
  v25 = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( v25 )
    (*((void (__fastcall **)(webm::ElementParser *))v25->_vptr$Parser + 1))(v25);
  v26 = v33.second.__ptr_.__value_;
  v33.second.__ptr_.__value_ = 0;
  if ( v26 )
    (*((void (__fastcall **)(webm::ElementParser *))v26->_vptr$Parser + 1))(v26);
  v27 = v34.second.__ptr_.__value_;
  v34.second.__ptr_.__value_ = 0;
  if ( v27 )
    (*((void (__fastcall **)(webm::ElementParser *))v27->_vptr$Parser + 1))(v27);
  v28 = v35.second.__ptr_.__value_;
  v35.second.__ptr_.__value_ = 0;
  if ( v28 )
    (*((void (__fastcall **)(webm::ElementParser *))v28->_vptr$Parser + 1))(v28);
  v29 = v36.second.__ptr_.__value_;
  v36.second.__ptr_.__value_ = 0;
  if ( v29 )
    (*((void (__fastcall **)(webm::ElementParser *))v29->_vptr$Parser + 1))(v29);
}


// Address: 0x22bc040 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::SimpleTag>::Feed(
        webm::MasterValueParser<webm::SimpleTag> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 172) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 42) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 176), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 176), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 172) = 1;
  }
  if ( !*((_BYTE *)this + 173) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::SimpleTag> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 168);
    if ( result.code )
      return result;
    *((_BYTE *)this + 173) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 42) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::SimpleTag> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22bc140 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE18SingleChildFactoryINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEES9_JEE11BuildParserEPS2_PS1_
webm::Id *__fastcall webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(
        webm::Id *a1,
        webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *this,
        webm::MasterValueParser<webm::SimpleTag> *parent,
        webm::SimpleTag *value)
{
  webm::Element<std::vector<unsigned char> > *member; // rbp
  _QWORD *v6; // rbx
  __int128 v7; // xmm0
  const void *v8; // r13
  signed __int64 v9; // r12
  char *v10; // r14
  char *v11; // rbp
  char *v12; // r15
  webm::Id *result; // rax
  struct _Unwind_Exception *v14; // rax
  struct _Unwind_Exception *v15; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  char *v17; // [rsp+10h] [rbp-58h]
  webm::Element<std::vector<unsigned char> > *v18; // [rsp+18h] [rbp-50h]
  webm::MasterValueParser<webm::SimpleTag> *v19; // [rsp+20h] [rbp-48h]
  webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *v20; // [rsp+28h] [rbp-40h]
  webm::Id *v21; // [rsp+30h] [rbp-38h]

  v19 = parent;
  v21 = a1;
  member = this->member_;
  v6 = operator new(0x50u);
  v7 = 0;
  *(_OWORD *)ptr = 0;
  v17 = 0;
  v8 = *(const void **)((char *)member + (_QWORD)value);
  v18 = member;
  v9 = *(_QWORD *)((char *)member + (_QWORD)value + 8) - (_QWORD)v8;
  v20 = this;
  if ( v9 )
  {
    if ( v9 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v15 = v14;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      operator delete(v6);
      _Unwind_Resume(v15);
    }
    v10 = (char *)operator new(v9);
    ptr[0] = v10;
    v11 = &v10[v9];
    v17 = &v10[v9];
    memcpy(v10, v8, v9);
    ptr[1] = &v10[v9];
    v7 = 0;
  }
  else
  {
    v11 = 0;
    v10 = 0;
  }
  v12 = (char *)value + (_QWORD)v18;
  *(_OWORD *)(v6 + 1) = v7;
  v6[3] = 0;
  v6[4] = v10;
  v6[5] = v11;
  v6[6] = v11;
  *v6 = &off_29B57C8;
  v6[8] = v19;
  v6[9] = v12;
  result = v21;
  *v21 = v20->id_;
  *((_QWORD *)result + 1) = v6;
  return result;
}


// Address: 0x22bc260 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEED0Ev
void __fastcall webm::MasterValueParser<webm::SimpleTag>::~MasterValueParser(
        webm::MasterValueParser<webm::SimpleTag> *this)
{
  webm::MasterValueParser<webm::SimpleTag>::~MasterValueParser(this);
  operator delete(this);
}


// Address: 0x22bc280 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_18SingleChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::SimpleTag>*,webm::SimpleTag*)::{lambda(webm::ByteParser<std::string>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  *(_QWORD *)this = &off_29B34E8;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  operator delete(this);
}


// Address: 0x22bc2c0 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_18SingleChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::SimpleTag>*,webm::SimpleTag*)::{lambda(webm::ByteParser<std::string>*)#1}>::Feed(
        webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  __int64 v5; // r14

  *num_bytes_read = 0;
  v4.code = webm::ByteParser<std::string>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *(_DWORD *)(*((_QWORD *)this + 8) + 168LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v5 = *((_QWORD *)this + 9);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **(_BYTE **)(v5 + 16) = 0;
      *(_QWORD *)(v5 + 8) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *(_QWORD *)(v5 + 16) = *((_QWORD *)this + 3);
    *(_OWORD *)v5 = *(_OWORD *)((char *)this + 8);
    *(_OWORD *)((char *)this + 8) = 0;
    *((_QWORD *)this + 3) = 0;
    *(_BYTE *)(v5 + 24) = 1;
  }
  return v4;
}


// Address: 0x22bc360 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE11ChildParserINS_10BoolParserEZNS2_18SingleChildFactoryIS4_bJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1758'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::BoolParser,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::BoolParser,bool>::BuildParser(webm::MasterValueParser<webm::SimpleTag>*,webm::SimpleTag*)::{lambda(webm::BoolParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::BoolParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22bc370 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE11ChildParserINS_10BoolParserEZNS2_18SingleChildFactoryIS4_bJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::BoolParser,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::BoolParser,bool>::BuildParser(webm::MasterValueParser<webm::SimpleTag>*,webm::SimpleTag*)::{lambda(webm::BoolParser*)#1}>::Feed(
        webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::BoolParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // eax
  unsigned int v9; // ebp
  unsigned __int64 v10; // rbx
  uint64_t v11; // rcx
  bool v12; // zf
  webm::Status v13; // ebp
  webm::Element<bool> *child_member; // rax
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  code = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
LABEL_8:
    LODWORD(v11) = 0;
    v10 = 0;
    goto LABEL_9;
  }
  if ( !num_bytes_remaining )
    goto LABEL_8;
  v9 = num_bytes_remaining + 1;
  v10 = 0;
  while ( 1 )
  {
    code = webm::ReadByte(reader, byte).code;
    if ( code )
      break;
    v11 = *num_bytes_read + 1;
    *num_bytes_read = v11;
    v10 = (v10 << 8) | byte[0];
    if ( (int)--v9 <= 1 )
    {
      code = 0;
      goto LABEL_9;
    }
  }
  v11 = *num_bytes_read;
LABEL_9:
  v12 = this->num_bytes_remaining_ == (_DWORD)v11;
  this->num_bytes_remaining_ -= v11;
  v13.code = -1030;
  if ( v10 <= 1 && (v12 || v10 == 0) )
  {
    if ( this->size_ > 0 )
      this->value_ = v10 == 1;
    v13.code = code;
    if ( !code )
    {
      v13.code = 0;
      if ( *((_DWORD *)this->parent_ + 42) != 1
        && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::BoolParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))this->_vptr$Parser
             + 6))(this) )
      {
        child_member = this->consume_element_value_.child_member;
        child_member->value_ = this->value_;
        child_member->is_present_ = 1;
      }
    }
  }
  return v13;
}


// Address: 0x22bc4d0 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE11ChildParserINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEEZNS2_18SingleChildFactoryISA_S9_JEE11BuildParserEPS2_PS1_EUlPSA_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::ByteParser<std::vector<unsigned char>>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(webm::MasterValueParser<webm::SimpleTag>*,webm::SimpleTag*)::{lambda(webm::ByteParser<std::vector<unsigned char>>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = &off_29B45B8;
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    *((_QWORD *)this + 5) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    *((_QWORD *)this + 2) = v3;
    operator delete(v3);
  }
  operator delete(this);
}


// Address: 0x22bc510 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE11ChildParserINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEEZNS2_18SingleChildFactoryISA_S9_JEE11BuildParserEPS2_PS1_EUlPSA_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::ByteParser<std::vector<unsigned char>>,webm::MasterValueParser<webm::SimpleTag>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(webm::MasterValueParser<webm::SimpleTag>*,webm::SimpleTag*)::{lambda(webm::ByteParser<std::vector<unsigned char>>*)#1}>::Feed(
        webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rsi
  webm::Status v10; // ebp
  __int64 v11; // rax
  _OWORD *v12; // r14
  __int64 v13; // r15
  void *v14; // rdi
  _QWORD v16[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  v7 = *((_QWORD *)this + 7);
  v8 = *((_QWORD *)this + 1);
  v9 = *((_QWORD *)this + 2);
  if ( v7 == v9 - v8 )
    goto LABEL_14;
  while ( 1 )
  {
    v16[0] = 0;
    v10.code = (*((unsigned int (__fastcall **)(webm::Reader *, __int64, __int64, _QWORD *))reader->_vptr$Reader + 2))(
                 reader,
                 v9 - v7 - v8,
                 v8 + v7,
                 v16);
    v11 = v16[0];
    *num_bytes_read += v16[0];
    v7 = *((_QWORD *)this + 7) + v11;
    *((_QWORD *)this + 7) = v7;
    if ( v10.code != -1 )
      break;
    v8 = *((_QWORD *)this + 1);
    v9 = *((_QWORD *)this + 2);
  }
  if ( !v10.code )
  {
LABEL_14:
    v10.code = 0;
    if ( *(_DWORD *)(*((_QWORD *)this + 8) + 168LL) != 1
      && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
    {
      v12 = (_OWORD *)((char *)this + 8);
      v13 = *((_QWORD *)this + 9);
      v14 = *(void **)v13;
      if ( *(_QWORD *)v13 )
      {
        *(_QWORD *)(v13 + 8) = v14;
        operator delete(v14);
        *(_OWORD *)v13 = 0;
        *(_QWORD *)(v13 + 16) = 0;
      }
      *(_QWORD *)v13 = *((_QWORD *)this + 1);
      *(_QWORD *)(v13 + 8) = *((_QWORD *)this + 2);
      *(_QWORD *)(v13 + 16) = *((_QWORD *)this + 3);
      *v12 = 0;
      *((_QWORD *)this + 3) = 0;
      *(_BYTE *)(v13 + 24) = 1;
    }
  }
  return v10;
}


// Address: 0x22bc640 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE11ChildParserINS_15RecursiveParserINS_15SimpleTagParserEEEZNS2_21RecursiveChildFactoryIS5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::RecursiveParser<webm::SimpleTagParser>,webm::MasterValueParser<webm::SimpleTag>::RecursiveChildFactory<webm::SimpleTagParser>::BuildParser(webm::MasterValueParser<webm::SimpleTag>*,webm::SimpleTag*)::{lambda(webm::RecursiveParser<webm::SimpleTagParser>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::RecursiveParser<webm::SimpleTagParser>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:265:21)> *this)
{
  webm::SimpleTagParser *value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B58A8;
  value = this->impl_.__ptr_.__value_;
  this->impl_.__ptr_.__value_ = 0;
  if ( value )
    (*(void (__fastcall **)(webm::SimpleTagParser *))(*(_QWORD *)value + 8LL))(value);
  operator delete(this);
}


// Address: 0x22bc670 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE11ChildParserINS_15RecursiveParserINS_15SimpleTagParserEEEZNS2_21RecursiveChildFactoryIS5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::RecursiveParser<webm::SimpleTagParser>,webm::MasterValueParser<webm::SimpleTag>::RecursiveChildFactory<webm::SimpleTagParser>::BuildParser(webm::MasterValueParser<webm::SimpleTag>*,webm::SimpleTag*)::{lambda(webm::RecursiveParser<webm::SimpleTagParser>*)#1}>::Feed(
        webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::RecursiveParser<webm::SimpleTagParser>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:265:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp

  *num_bytes_read = 0;
  v4.code = (*(unsigned int (__fastcall **)(webm::SimpleTagParser *, webm::Callback *, webm::Reader *))(*(_QWORD *)this->impl_.__ptr_.__value_ + 16LL))(
              this->impl_.__ptr_.__value_,
              callback,
              reader);
  if ( !v4.code
    && *((_DWORD *)this->parent_ + 42) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::SimpleTag>::ChildParser<webm::RecursiveParser<webm::SimpleTagParser>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:265:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    webm::MasterValueParser<webm::SimpleTag>::RecursiveChildFactory<webm::SimpleTagParser>::BuildParser(webm::MasterValueParser<webm::SimpleTag>*,webm::SimpleTag*)::{lambda(webm::RecursiveParser<webm::SimpleTagParser> *)#1}::operator()(
      (const const struct __cppobj {std::vector<webm::Element<webm::SimpleTag>> *child_member;} *)&this->consume_element_value_,
      this);
  }
  return v4;
}


// Address: 0x22bc960 | Name: _ZZN4webm17MasterValueParserINS_9SimpleTagEE21RecursiveChildFactoryINS_15SimpleTagParserEJEE11BuildParserEPS2_PS1_ENKUlPNS_15RecursiveParserIS4_EEE_clESA_
void __fastcall webm::MasterValueParser<webm::SimpleTag>::RecursiveChildFactory<webm::SimpleTagParser>::BuildParser(webm::MasterValueParser<webm::SimpleTag>*,webm::SimpleTag*)::{lambda(webm::RecursiveParser<webm::SimpleTagParser> *)#1}::operator()(
        const const struct __cppobj {std::vector<webm::Element<webm::SimpleTag>> *child_member;} *this,
        webm::RecursiveParser<webm::SimpleTagParser> *parser)
{
  std::vector<webm::Element<webm::SimpleTag>> *child_member; // r12
  unsigned __int64 *v3; // rax
  _BYTE *v4; // rbp
  unsigned __int64 v5; // r13
  std::vector<webm::Element<webm::SimpleTag>> *v6; // rcx
  webm::Element<webm::SimpleTag> *v8; // r14
  webm::Element<webm::SimpleTag> *v9; // rbx
  void *v10; // rdi
  void *v11; // rdi
  _BYTE *v12; // rbx
  webm::SimpleTagParser *value; // rcx
  webm::SimpleTag *v14; // rsi
  bool __args; // [rsp+Fh] [rbp-39h] BYREF
  webm::RecursiveParser<webm::SimpleTagParser> *v16; // [rsp+10h] [rbp-38h]

  v16 = parser;
  child_member = this->child_member;
  v3 = (unsigned __int64 *)((char *)this->child_member + 8);
  v4 = *(_BYTE **)this->child_member;
  v5 = *v3;
  if ( *v3 - (_QWORD)v4 == 168 && !v4[160] )
  {
    v6 = this->child_member;
    if ( (_BYTE *)v5 != v4 )
    {
      do
      {
        v8 = *(webm::Element<webm::SimpleTag> **)(v5 - 32);
        if ( v8 )
        {
          v9 = *(webm::Element<webm::SimpleTag> **)(v5 - 24);
          if ( v9 == v8 )
          {
            v10 = *(void **)(v5 - 32);
          }
          else
          {
            do
            {
              v9 = (webm::Element<webm::SimpleTag> *)((char *)v9 - 168);
              webm::Element<webm::SimpleTag>::~Element(v9);
            }
            while ( v8 != v9 );
            v10 = *(void **)(v5 - 32);
          }
          *(_QWORD *)(v5 - 24) = v8;
          operator delete(v10);
        }
        v11 = *(void **)(v5 - 64);
        if ( v11 )
        {
          *(_QWORD *)(v5 - 56) = v11;
          operator delete(v11);
        }
        if ( (*(_BYTE *)(v5 - 96) & 1) != 0 )
          operator delete(*(void **)(v5 - 80));
        v12 = (_BYTE *)(v5 - 168);
        if ( (*(_BYTE *)(v5 - 136) & 1) != 0 )
          operator delete(*(void **)(v5 - 120));
        if ( (*v12 & 1) != 0 )
          operator delete(*(void **)(v5 - 152));
        v5 -= 168LL;
      }
      while ( v12 != v4 );
      v6 = this->child_member;
      v3 = (unsigned __int64 *)((char *)this->child_member + 8);
    }
    *((_QWORD *)child_member + 1) = v4;
    v5 = *((_QWORD *)v6 + 1);
    child_member = v6;
  }
  value = v16->impl_.__ptr_.__value_;
  v14 = (webm::SimpleTagParser *)((char *)value + 8);
  __args = 1;
  if ( v5 >= *((_QWORD *)child_member + 2) )
  {
    std::vector<webm::Element<webm::SimpleTag>>::__emplace_back_slow_path<webm::SimpleTag,bool>(
      child_member,
      v14,
      &__args);
  }
  else
  {
    *(_QWORD *)(v5 + 16) = *((_QWORD *)value + 3);
    *(_OWORD *)v5 = *(_OWORD *)v14;
    *(_OWORD *)v14 = 0;
    *((_QWORD *)value + 3) = 0;
    *(_BYTE *)(v5 + 24) = *((_BYTE *)value + 32);
    *(_QWORD *)(v5 + 48) = *((_QWORD *)value + 7);
    *(_OWORD *)(v5 + 32) = *(_OWORD *)((char *)value + 40);
    *(_OWORD *)((char *)value + 40) = 0;
    *((_QWORD *)value + 7) = 0;
    *(_BYTE *)(v5 + 56) = *((_BYTE *)value + 64);
    *(_WORD *)(v5 + 64) = *((_WORD *)value + 36);
    *(_QWORD *)(v5 + 88) = *((_QWORD *)value + 12);
    *(_OWORD *)(v5 + 72) = *((_OWORD *)value + 5);
    *((_OWORD *)value + 5) = 0;
    *((_QWORD *)value + 12) = 0;
    *(_BYTE *)(v5 + 96) = *((_BYTE *)value + 104);
    *(_OWORD *)(v5 + 104) = 0;
    *(_QWORD *)(v5 + 120) = 0;
    *(_OWORD *)(v5 + 104) = *((_OWORD *)value + 7);
    *(_QWORD *)(v5 + 120) = *((_QWORD *)value + 16);
    *((_OWORD *)value + 7) = 0;
    *((_QWORD *)value + 16) = 0;
    *(_BYTE *)(v5 + 128) = *((_BYTE *)value + 136);
    *(_OWORD *)(v5 + 136) = 0;
    *(_QWORD *)(v5 + 152) = 0;
    *(_OWORD *)(v5 + 136) = *((_OWORD *)value + 9);
    *(_QWORD *)(v5 + 152) = *((_QWORD *)value + 20);
    *((_OWORD *)value + 9) = 0;
    *((_QWORD *)value + 20) = 0;
    *(_BYTE *)(v5 + 160) = 1;
    *v3 += 168LL;
  }
}


// Address: 0x22bd130 | Name: _ZZN4webm17MasterValueParserINS_3TagEE20RepeatedChildFactoryINS_15SimpleTagParserENS_9SimpleTagEJEE11BuildParserEPS2_PS1_ENKUlPS4_E_clES9_
void __fastcall webm::MasterValueParser<webm::Tag>::RepeatedChildFactory<webm::SimpleTagParser,webm::SimpleTag>::BuildParser(webm::MasterValueParser<webm::Tag>*,webm::Tag*)::{lambda(webm::SimpleTagParser*)#1}::operator()(
        const const struct __cppobj {std::vector<webm::Element<webm::SimpleTag>> *child_member;} *this,
        webm::SimpleTagParser *parser)
{
  std::vector<webm::Element<webm::SimpleTag>> *child_member; // r14
  unsigned __int64 *v4; // rax
  _BYTE *v5; // rbp
  unsigned __int64 v6; // r13
  std::vector<webm::Element<webm::SimpleTag>> *v7; // rcx
  webm::Element<webm::SimpleTag> *v8; // r15
  webm::Element<webm::SimpleTag> *v9; // rbx
  void *v10; // rdi
  void *v11; // rdi
  _BYTE *v12; // rbx
  webm::SimpleTag *v13; // rsi
  bool __args; // [rsp+Fh] [rbp-39h] BYREF
  const const struct __cppobj {std::vector<webm::Element<webm::SimpleTag>> *child_member;} *v15; // [rsp+10h] [rbp-38h]

  child_member = this->child_member;
  v4 = (unsigned __int64 *)((char *)this->child_member + 8);
  v5 = *(_BYTE **)this->child_member;
  v6 = *v4;
  if ( *v4 - (_QWORD)v5 == 168 && !v5[160] )
  {
    v7 = this->child_member;
    if ( (_BYTE *)v6 != v5 )
    {
      v15 = this;
      do
      {
        v8 = *(webm::Element<webm::SimpleTag> **)(v6 - 32);
        if ( v8 )
        {
          v9 = *(webm::Element<webm::SimpleTag> **)(v6 - 24);
          if ( v9 == v8 )
          {
            v10 = *(void **)(v6 - 32);
          }
          else
          {
            do
            {
              v9 = (webm::Element<webm::SimpleTag> *)((char *)v9 - 168);
              webm::Element<webm::SimpleTag>::~Element(v9);
            }
            while ( v8 != v9 );
            v10 = *(void **)(v6 - 32);
          }
          *(_QWORD *)(v6 - 24) = v8;
          operator delete(v10);
        }
        v11 = *(void **)(v6 - 64);
        if ( v11 )
        {
          *(_QWORD *)(v6 - 56) = v11;
          operator delete(v11);
        }
        if ( (*(_BYTE *)(v6 - 96) & 1) != 0 )
          operator delete(*(void **)(v6 - 80));
        v12 = (_BYTE *)(v6 - 168);
        if ( (*(_BYTE *)(v6 - 136) & 1) != 0 )
          operator delete(*(void **)(v6 - 120));
        if ( (*v12 & 1) != 0 )
          operator delete(*(void **)(v6 - 152));
        v6 -= 168LL;
      }
      while ( v12 != v5 );
      v7 = v15->child_member;
      v4 = (unsigned __int64 *)((char *)v15->child_member + 8);
    }
    *((_QWORD *)child_member + 1) = v5;
    v6 = *((_QWORD *)v7 + 1);
    child_member = v7;
  }
  v13 = (webm::SimpleTagParser *)((char *)parser + 8);
  __args = 1;
  if ( v6 >= *((_QWORD *)child_member + 2) )
  {
    std::vector<webm::Element<webm::SimpleTag>>::__emplace_back_slow_path<webm::SimpleTag,bool>(
      child_member,
      v13,
      &__args);
  }
  else
  {
    *(_QWORD *)(v6 + 16) = *((_QWORD *)parser + 3);
    *(_OWORD *)v6 = *(_OWORD *)v13;
    *(_OWORD *)v13 = 0;
    *((_QWORD *)parser + 3) = 0;
    *(_BYTE *)(v6 + 24) = *((_BYTE *)parser + 32);
    *(_QWORD *)(v6 + 48) = *((_QWORD *)parser + 7);
    *(_OWORD *)(v6 + 32) = *(_OWORD *)((char *)parser + 40);
    *(_OWORD *)((char *)parser + 40) = 0;
    *((_QWORD *)parser + 7) = 0;
    *(_BYTE *)(v6 + 56) = *((_BYTE *)parser + 64);
    *(_WORD *)(v6 + 64) = *((_WORD *)parser + 36);
    *(_QWORD *)(v6 + 88) = *((_QWORD *)parser + 12);
    *(_OWORD *)(v6 + 72) = *((_OWORD *)parser + 5);
    *((_OWORD *)parser + 5) = 0;
    *((_QWORD *)parser + 12) = 0;
    *(_BYTE *)(v6 + 96) = *((_BYTE *)parser + 104);
    *(_OWORD *)(v6 + 104) = 0;
    *(_QWORD *)(v6 + 120) = 0;
    *(_OWORD *)(v6 + 104) = *((_OWORD *)parser + 7);
    *(_QWORD *)(v6 + 120) = *((_QWORD *)parser + 16);
    *((_OWORD *)parser + 7) = 0;
    *((_QWORD *)parser + 16) = 0;
    *(_BYTE *)(v6 + 128) = *((_BYTE *)parser + 136);
    *(_OWORD *)(v6 + 136) = 0;
    *(_QWORD *)(v6 + 152) = 0;
    *(_OWORD *)(v6 + 136) = *((_OWORD *)parser + 9);
    *(_QWORD *)(v6 + 152) = *((_QWORD *)parser + 20);
    *((_OWORD *)parser + 9) = 0;
    *((_QWORD *)parser + 20) = 0;
    *(_BYTE *)(v6 + 160) = 1;
    *v4 += 168LL;
  }
}


// Address: 0x22bd3a0 | Name: _ZN4webm17MasterValueParserINS_9SimpleTagEE7PreInitEv
void __fastcall webm::MasterValueParser<webm::SimpleTag>::PreInit(webm::MasterValueParser<webm::SimpleTag> *this)
{
  webm::Element<webm::SimpleTag> *v2; // r15
  webm::Element<webm::SimpleTag> *v3; // rbx
  void *v4; // rdi
  __int128 v5; // [rsp+20h] [rbp-B8h] BYREF
  void *v6[2]; // [rsp+30h] [rbp-A8h]
  char v7; // [rsp+40h] [rbp-98h]
  int v8; // [rsp+41h] [rbp-97h]
  __int64 v9; // [rsp+45h] [rbp-93h]
  __int16 v10; // [rsp+4Dh] [rbp-8Bh]
  char v11; // [rsp+4Fh] [rbp-89h]
  void *v12; // [rsp+50h] [rbp-88h]
  char v13; // [rsp+58h] [rbp-80h]
  __int16 v14; // [rsp+60h] [rbp-78h]
  __int128 v15; // [rsp+68h] [rbp-70h]
  void *v16[2]; // [rsp+78h] [rbp-60h]
  void *v17[2]; // [rsp+88h] [rbp-50h]
  __int128 v18; // [rsp+98h] [rbp-40h]
  void *ptr[2]; // [rsp+A8h] [rbp-30h]
  __int64 v20; // [rsp+B8h] [rbp-20h]

  *(_OWORD *)v6 = 0;
  v5 = 0;
  v7 = 6;
  v8 = (int)&unk_646E75;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 1;
  *(_OWORD *)ptr = 0;
  v18 = 0;
  *(_OWORD *)v17 = 0;
  *(_OWORD *)v16 = 0;
  v15 = 0;
  v20 = 0;
  webm::SimpleTag::operator=((webm::MasterValueParser<webm::SimpleTag> *)((char *)this + 8), (webm::SimpleTag *)&v5);
  v2 = (webm::Element<webm::SimpleTag> *)ptr[0];
  if ( ptr[0] )
  {
    v3 = (webm::Element<webm::SimpleTag> *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v4 = ptr[0];
    }
    else
    {
      do
      {
        v3 = (webm::Element<webm::SimpleTag> *)((char *)v3 - 168);
        webm::Element<webm::SimpleTag>::~Element(v3);
      }
      while ( v2 != v3 );
      v4 = ptr[0];
    }
    ptr[1] = v2;
    operator delete(v4);
  }
  if ( v17[0] )
  {
    v17[1] = v17[0];
    operator delete(v17[0]);
  }
  if ( (v15 & 1) == 0 )
  {
    if ( (v7 & 1) == 0 )
      goto LABEL_11;
LABEL_15:
    operator delete(v12);
    if ( (v5 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
  operator delete(v16[0]);
  if ( (v7 & 1) != 0 )
    goto LABEL_15;
LABEL_11:
  if ( (v5 & 1) != 0 )
LABEL_12:
    operator delete(v6[0]);
LABEL_13:
  *((_DWORD *)this + 42) = 0;
  *((_WORD *)this + 86) = 0;
}


// Address: 0x22bd800 | Name: _ZN4webm17MasterValueParserINS_3TagEE7PreInitEv
void __fastcall webm::MasterValueParser<webm::Tag>::PreInit(webm::MasterValueParser<webm::Tag> *this)
{
  _WORD *v2; // rdi
  void *v3; // rdi

  *((_QWORD *)this + 1) = 50;
  *((_BYTE *)this + 16) = 0;
  v2 = (_WORD *)((char *)this + 24);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    **((_BYTE **)this + 5) = 0;
    *((_QWORD *)this + 4) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve(v2, 0);
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 4) = 0;
  *(_QWORD *)((char *)this + 25) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    *((_QWORD *)this + 8) = v3;
    operator delete(v3);
    *(_OWORD *)((char *)this + 56) = 0;
    *((_QWORD *)this + 9) = 0;
  }
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 80) = 0;
  std::vector<webm::Element<webm::SimpleTag>>::deallocate((webm::MasterValueParser<webm::Tag> *)((char *)this + 88));
  *(_OWORD *)((char *)this + 88) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_WORD *)this + 58) = 0;
}


// Address: 0x22bdc60 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEEC2IJNS2_18SingleChildFactoryINS_9IntParserImEEmJEEES7_NS4_INS5_INS_9TrackTypeEEES8_JEEENS4_INS_10BoolParserEbJEEESC_SC_SC_S7_NS4_INS_10ByteParserINSt3__112basic_stringIcNSE_11char_traitsIcEENSE_9allocatorIcEEEEEESK_JEEESM_SM_NS4_INSD_INSE_6vectorIhNSI_IhEEEEEESP_JEEESM_S7_S7_NS4_INS_11VideoParserENS_5VideoEJEEENS4_INS_11AudioParserENS_5AudioEJEEENS4_INS_22ContentEncodingsParserENS_16ContentEncodingsEJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::TrackEntry>::MasterValueParser<webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<webm::TrackType>,webm::TrackType>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string>,std::string>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::VideoParser,webm::Video>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::AudioParser,webm::Audio>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ContentEncodingsParser,webm::ContentEncodings>>(
        webm::MasterValueParser<webm::TrackEntry> *this,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *args,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a3,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<webm::TrackType>,webm::TrackType> *a4,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool> *a5,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool> *a6,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool> *args_0,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool> *a8,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a9,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *a10,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *a11,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *a12,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *a13,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string >,std::string> *a14,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a15,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a16,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::VideoParser,webm::Video> *a17,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::AudioParser,webm::Audio> *a18,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ContentEncodingsParser,webm::ContentEncodings> *a19)
{
  int (***v20)(void); // rbp
  webm::ElementParser *v21; // rax
  int (***v22)(void); // rbp
  webm::ElementParser *v23; // rax
  webm::Id *p_id; // r14
  int (***v25)(void); // rbp
  webm::ElementParser *v26; // rax
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool> *v27; // r15
  webm::Id *v28; // r14
  _BYTE *v29; // rbp
  _BYTE *v30; // rax
  _BYTE *v31; // rbp
  _BYTE *v32; // rax
  _BYTE *v33; // rbp
  _BYTE *v34; // rax
  _BYTE *v35; // rbp
  _BYTE *v36; // rax
  int (***v37)(void); // rbp
  webm::ElementParser *v38; // rax
  char *v39; // r15
  char *v40; // rbp
  char *v41; // r15
  char *v42; // rbp
  char *v43; // r15
  char *v44; // rbp
  char *v45; // r12
  char *v46; // rbp
  int (***v47)(void); // rbp
  webm::ElementParser *v48; // rax
  int (***v49)(void); // rbp
  webm::ElementParser *v50; // rax
  webm::Element<webm::Video> *member; // r15
  webm::MasterValueParser<webm::Video> *v52; // rbp
  char *v53; // r14
  webm::MasterValueParser<webm::Audio> *v54; // rbp
  webm::Element<webm::ContentEncodings> *v55; // r14
  webm::MasterValueParser<webm::ContentEncodings> *v56; // rbp
  webm::Element<webm::StereoMode> *v57; // rdi
  webm::Element<unsigned long> *v58; // rdi
  webm::ElementParser *value; // rdi
  webm::ElementParser *v60; // rdi
  webm::ElementParser *v61; // rdi
  webm::ElementParser *v62; // rdi
  webm::ElementParser *v63; // rdi
  webm::ElementParser *v64; // rdi
  webm::ElementParser *v65; // rdi
  webm::ElementParser *v66; // rdi
  webm::ElementParser *v67; // rdi
  webm::ElementParser *v68; // rdi
  webm::ElementParser *v69; // rdi
  webm::ElementParser *v70; // rdi
  webm::ElementParser *v71; // rdi
  webm::ElementParser *v72; // rdi
  webm::ElementParser *v73; // rdi
  webm::ElementParser *v74; // rdi
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::FlagInterlaced>,webm::FlagInterlaced> v75; // [rsp+8h] [rbp-250h] BYREF
  __int64 v76; // [rsp+18h] [rbp-240h]
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::StereoMode>,webm::StereoMode> v77; // [rsp+20h] [rbp-238h] BYREF
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v78; // [rsp+30h] [rbp-228h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v79; // [rsp+40h] [rbp-218h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v80; // [rsp+50h] [rbp-208h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v81; // [rsp+60h] [rbp-1F8h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v82; // [rsp+70h] [rbp-1E8h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v83; // [rsp+80h] [rbp-1D8h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v84; // [rsp+90h] [rbp-1C8h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v85; // [rsp+A0h] [rbp-1B8h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v86; // [rsp+B0h] [rbp-1A8h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v87; // [rsp+C0h] [rbp-198h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+D0h] [rbp-188h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v89; // [rsp+E0h] [rbp-178h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v90; // [rsp+F0h] [rbp-168h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v91; // [rsp+100h] [rbp-158h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v92; // [rsp+110h] [rbp-148h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v93; // [rsp+120h] [rbp-138h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v94; // [rsp+130h] [rbp-128h] BYREF
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v95; // [rsp+140h] [rbp-118h] BYREF
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v96; // [rsp+150h] [rbp-108h] BYREF
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool> *v97; // [rsp+160h] [rbp-F8h]
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<webm::TrackType>,webm::TrackType> *v98; // [rsp+168h] [rbp-F0h]
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool> *v99; // [rsp+170h] [rbp-E8h]
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::ProjectionParser,webm::Projection> v100; // [rsp+178h] [rbp-E0h] BYREF
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::ColourParser,webm::Colour> v101; // [rsp+188h] [rbp-D0h] BYREF
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::FloatParser,double> v102; // [rsp+198h] [rbp-C0h] BYREF
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::AspectRatioType>,webm::AspectRatioType> v103; // [rsp+1A8h] [rbp-B0h] BYREF
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::DisplayUnit>,webm::DisplayUnit> v104; // [rsp+1B8h] [rbp-A0h] BYREF
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long,webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete> v105; // [rsp+1C8h] [rbp-90h] BYREF
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long,webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete> v106; // [rsp+1D8h] [rbp-80h] BYREF
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v107; // [rsp+1E8h] [rbp-70h] BYREF
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v108; // [rsp+1F8h] [rbp-60h] BYREF
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v109; // [rsp+208h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v110; // [rsp+218h] [rbp-40h] BYREF

  v99 = a6;
  v97 = a5;
  v98 = a4;
  *(_QWORD *)this = &off_29B59F8;
  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 7) = 0x1000000010001LL;
  *((_QWORD *)this + 8) = 0;
  *((_BYTE *)this + 72) = 0;
  *(_OWORD *)((char *)this + 89) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_BYTE *)this + 112) = 6;
  *((_BYTE *)this + 115) = 103;
  *(_WORD *)((char *)this + 113) = 28261;
  *(_OWORD *)((char *)this + 116) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_BYTE *)this + 136) = 0;
  *(_OWORD *)((char *)this + 153) = 0;
  *((_OWORD *)this + 9) = 0;
  *(_OWORD *)((char *)this + 185) = 0;
  *((_OWORD *)this + 11) = 0;
  *(_OWORD *)((char *)this + 217) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_BYTE *)this + 248) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_BYTE *)this + 264) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_BYTE *)this + 280) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_BYTE *)this + 296) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_BYTE *)this + 312) = 0;
  *((_QWORD *)this + 46) = 0;
  *((_BYTE *)this + 376) = 0;
  *((_QWORD *)this + 48) = 0;
  *((_BYTE *)this + 392) = 0;
  *((_QWORD *)this + 50) = 0;
  *((_BYTE *)this + 408) = 0;
  *((_QWORD *)this + 58) = 0;
  *((_BYTE *)this + 472) = 0;
  *(_OWORD *)((char *)this + 345) = 0;
  *((_OWORD *)this + 21) = 0;
  *((_OWORD *)this + 20) = 0;
  *(_OWORD *)((char *)this + 441) = 0;
  *((_OWORD *)this + 27) = 0;
  *((_OWORD *)this + 26) = 0;
  memset((char *)this + 480, 0, 0x190u);
  *((_QWORD *)this + 62) = 2;
  *((_BYTE *)this + 504) = 0;
  *((_QWORD *)this + 64) = 0;
  *((_BYTE *)this + 520) = 0;
  *((_QWORD *)this + 76) = 0;
  *((_BYTE *)this + 616) = 0;
  *((_QWORD *)this + 78) = 0;
  *((_BYTE *)this + 632) = 0;
  *(_OWORD *)((char *)this + 585) = 0;
  *((_OWORD *)this + 36) = 0;
  *((_OWORD *)this + 35) = 0;
  *((_OWORD *)this + 34) = 0;
  *((_OWORD *)this + 33) = 0;
  *((_QWORD *)this + 80) = 2;
  *((_BYTE *)this + 648) = 0;
  *((_QWORD *)this + 82) = 2;
  *((_BYTE *)this + 664) = 0;
  *(_OWORD *)((char *)this + 857) = 0;
  *((_OWORD *)this + 53) = 0;
  *((_OWORD *)this + 52) = 0;
  *((_OWORD *)this + 51) = 0;
  *((_OWORD *)this + 50) = 0;
  *((_OWORD *)this + 49) = 0;
  *((_OWORD *)this + 48) = 0;
  *((_OWORD *)this + 47) = 0;
  *((_OWORD *)this + 46) = 0;
  *((_OWORD *)this + 45) = 0;
  *((_OWORD *)this + 44) = 0;
  *((_OWORD *)this + 43) = 0;
  *((_OWORD *)this + 42) = 0;
  *(_OWORD *)((char *)this + 969) = 0;
  *((_OWORD *)this + 60) = 0;
  *((_OWORD *)this + 59) = 0;
  *((_OWORD *)this + 58) = 0;
  *((_OWORD *)this + 57) = 0;
  *((_OWORD *)this + 56) = 0;
  *((_OWORD *)this + 55) = 0;
  *((_QWORD *)this + 124) = 0x40BF400000000000LL;
  *((_BYTE *)this + 1000) = 0;
  *((_QWORD *)this + 126) = 0x40BF400000000000LL;
  *((_BYTE *)this + 1016) = 0;
  *((_QWORD *)this + 128) = 1;
  *((_BYTE *)this + 1032) = 0;
  *((_OWORD *)this + 65) = 0;
  *((_BYTE *)this + 1056) = 0;
  *(_OWORD *)((char *)this + 1073) = 0;
  *(_OWORD *)((char *)this + 1064) = 0;
  *((_DWORD *)this + 274) = 0;
  v20 = (int (***)(void))((char *)this + (unsigned __int64)args->member_ + 8);
  v21 = (webm::ElementParser *)operator new(0x30u);
  v21[2]._vptr$Parser = *v20;
  LODWORD(v21[3]._vptr$Parser) = -1;
  v21->_vptr$Parser = (int (**)(void))&off_29B5A58;
  v21[4]._vptr$Parser = (int (**)(void))this;
  v21[5]._vptr$Parser = (int (**)(void))v20;
  v93.first = args->id_;
  v93.second.__ptr_.__value_ = v21;
  v22 = (int (***)(void))((char *)this + (unsigned __int64)a3->member_ + 8);
  v23 = (webm::ElementParser *)operator new(0x30u);
  v23[2]._vptr$Parser = *v22;
  LODWORD(v23[3]._vptr$Parser) = -1;
  v23->_vptr$Parser = (int (**)(void))&off_29B5A58;
  v23[4]._vptr$Parser = (int (**)(void))this;
  v23[5]._vptr$Parser = (int (**)(void))v22;
  v92.first = a3->id_;
  v92.second.__ptr_.__value_ = v23;
  p_id = &v98->id_;
  v25 = (int (***)(void))((char *)this + (unsigned __int64)v98->member_ + 8);
  v26 = (webm::ElementParser *)operator new(0x30u);
  v27 = v99;
  v26[2]._vptr$Parser = *v25;
  LODWORD(v26[3]._vptr$Parser) = -1;
  v26->_vptr$Parser = (int (**)(void))&off_29B5AB8;
  v26[4]._vptr$Parser = (int (**)(void))this;
  v26[5]._vptr$Parser = (int (**)(void))v25;
  v91.first = *p_id;
  v91.second.__ptr_.__value_ = v26;
  v28 = &v97->id_;
  v29 = (char *)this + (unsigned __int64)v97->member_ + 8;
  v30 = operator new(0x28u);
  v30[9] = *v29;
  *((_DWORD *)v30 + 3) = -1;
  *(_QWORD *)v30 = &off_29B5B38;
  *((_QWORD *)v30 + 3) = this;
  *((_QWORD *)v30 + 4) = v29;
  v90.first = *v28;
  v90.second.__ptr_.__value_ = (webm::ElementParser *)v30;
  v31 = (char *)this + (unsigned __int64)v27->member_ + 8;
  v32 = operator new(0x28u);
  v32[9] = *v31;
  *((_DWORD *)v32 + 3) = -1;
  *(_QWORD *)v32 = &off_29B5B38;
  *((_QWORD *)v32 + 3) = this;
  *((_QWORD *)v32 + 4) = v31;
  v89.first = v27->id_;
  v89.second.__ptr_.__value_ = (webm::ElementParser *)v32;
  v33 = (char *)this + (unsigned __int64)args_0->member_ + 8;
  v34 = operator new(0x28u);
  v34[9] = *v33;
  *((_DWORD *)v34 + 3) = -1;
  *(_QWORD *)v34 = &off_29B5B38;
  *((_QWORD *)v34 + 3) = this;
  *((_QWORD *)v34 + 4) = v33;
  parser_pairs.first = args_0->id_;
  parser_pairs.second.__ptr_.__value_ = (webm::ElementParser *)v34;
  v35 = (char *)this + (unsigned __int64)a8->member_ + 8;
  v36 = operator new(0x28u);
  v36[9] = *v35;
  *((_DWORD *)v36 + 3) = -1;
  *(_QWORD *)v36 = &off_29B5B38;
  *((_QWORD *)v36 + 3) = this;
  *((_QWORD *)v36 + 4) = v35;
  v87.first = a8->id_;
  v87.second.__ptr_.__value_ = (webm::ElementParser *)v36;
  v37 = (int (***)(void))((char *)this + (unsigned __int64)a9->member_ + 8);
  v38 = (webm::ElementParser *)operator new(0x30u);
  v38[2]._vptr$Parser = *v37;
  LODWORD(v38[3]._vptr$Parser) = -1;
  v38->_vptr$Parser = (int (**)(void))&off_29B5A58;
  v38[4]._vptr$Parser = (int (**)(void))this;
  v38[5]._vptr$Parser = (int (**)(void))v37;
  v86.first = a9->id_;
  v86.second.__ptr_.__value_ = v38;
  v39 = (char *)this + (unsigned __int64)a10->member_ + 8;
  v40 = (char *)operator new(0x50u);
  std::string::basic_string(&v75, v39);
  *(_OWORD *)(v40 + 8) = 0;
  *((_QWORD *)v40 + 3) = 0;
  *((_QWORD *)v40 + 6) = v76;
  *((webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::FlagInterlaced>,webm::FlagInterlaced> *)v40
  + 2) = v75;
  *(_QWORD *)v40 = &off_29B5B98;
  *((_QWORD *)v40 + 8) = this;
  *((_QWORD *)v40 + 9) = v39;
  v85.first = a10->id_;
  v85.second.__ptr_.__value_ = (webm::ElementParser *)v40;
  v41 = (char *)this + (unsigned __int64)a11->member_ + 8;
  v42 = (char *)operator new(0x50u);
  std::string::basic_string(&v75, v41);
  *(_OWORD *)(v42 + 8) = 0;
  *((_QWORD *)v42 + 3) = 0;
  *((_QWORD *)v42 + 6) = v76;
  *((webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::FlagInterlaced>,webm::FlagInterlaced> *)v42
  + 2) = v75;
  *(_QWORD *)v42 = &off_29B5B98;
  *((_QWORD *)v42 + 8) = this;
  *((_QWORD *)v42 + 9) = v41;
  v84.first = a11->id_;
  v84.second.__ptr_.__value_ = (webm::ElementParser *)v42;
  v43 = (char *)this + (unsigned __int64)a12->member_ + 8;
  v44 = (char *)operator new(0x50u);
  std::string::basic_string(&v75, v43);
  *(_OWORD *)(v44 + 8) = 0;
  *((_QWORD *)v44 + 3) = 0;
  *((_QWORD *)v44 + 6) = v76;
  *((webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::FlagInterlaced>,webm::FlagInterlaced> *)v44
  + 2) = v75;
  *(_QWORD *)v44 = &off_29B5B98;
  *((_QWORD *)v44 + 8) = this;
  *((_QWORD *)v44 + 9) = v43;
  v83.first = a12->id_;
  v83.second.__ptr_.__value_ = (webm::ElementParser *)v44;
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(
    a13,
    this,
    (webm::MasterValueParser<webm::TrackEntry> *)((char *)this + 8));
  v45 = (char *)this + (unsigned __int64)a14->member_ + 8;
  v46 = (char *)operator new(0x50u);
  std::string::basic_string(&v75, v45);
  *(_OWORD *)(v46 + 8) = 0;
  *((_QWORD *)v46 + 3) = 0;
  *((_QWORD *)v46 + 6) = v76;
  *((webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::FlagInterlaced>,webm::FlagInterlaced> *)v46
  + 2) = v75;
  *(_QWORD *)v46 = &off_29B5B98;
  *((_QWORD *)v46 + 8) = this;
  *((_QWORD *)v46 + 9) = v45;
  v82.first = a14->id_;
  v82.second.__ptr_.__value_ = (webm::ElementParser *)v46;
  v47 = (int (***)(void))((char *)this + (unsigned __int64)a15->member_ + 8);
  v48 = (webm::ElementParser *)operator new(0x30u);
  v48[2]._vptr$Parser = *v47;
  LODWORD(v48[3]._vptr$Parser) = -1;
  v48->_vptr$Parser = (int (**)(void))&off_29B5A58;
  v48[4]._vptr$Parser = (int (**)(void))this;
  v48[5]._vptr$Parser = (int (**)(void))v47;
  v81.first = a15->id_;
  v81.second.__ptr_.__value_ = v48;
  v49 = (int (***)(void))((char *)this + (unsigned __int64)a16->member_ + 8);
  v50 = (webm::ElementParser *)operator new(0x30u);
  v50[2]._vptr$Parser = *v49;
  LODWORD(v50[3]._vptr$Parser) = -1;
  v50->_vptr$Parser = (int (**)(void))&off_29B5A58;
  v50[4]._vptr$Parser = (int (**)(void))this;
  v50[5]._vptr$Parser = (int (**)(void))v49;
  v80.first = a16->id_;
  v80.second.__ptr_.__value_ = v50;
  member = a17->member_;
  v52 = (webm::MasterValueParser<webm::Video> *)operator new(0x3E0u);
  v75.id_ = webm::Id::kFlagInterlaced;
  v75.member_ = 0;
  v77.id_ = webm::Id::kStereoMode;
  v77.member_ = (webm::Element<webm::StereoMode> *)word_10;
  v96.id_ = webm::Id::kAlphaMode;
  v96.member_ = (webm::Element<unsigned long> *)&inputbuff;
  v95.id_ = webm::Id::kPixelWidth;
  v95.member_ = (webm::Element<unsigned long> *)(&inputbuff + 16);
  v78.id_ = webm::Id::kPixelHeight;
  v78.member_ = (webm::Element<unsigned long> *)(&inputbuff + 32);
  v110.id_ = webm::Id::kPixelCropBottom;
  v110.member_ = (webm::Element<unsigned long> *)(&inputbuff + 48);
  v109.id_ = webm::Id::kPixelCropTop;
  v109.member_ = (webm::Element<unsigned long> *)(&inputbuff + 64);
  v108.id_ = webm::Id::kPixelCropLeft;
  v108.member_ = (webm::Element<unsigned long> *)(&inputbuff + 80);
  v107.id_ = webm::Id::kPixelCropRight;
  v107.member_ = (webm::Element<unsigned long> *)(&inputbuff + 96);
  v106.id_ = webm::Id::kDisplayWidth;
  v106.member_ = (webm::Element<unsigned long> *)(&inputbuff + 112);
  v105.id_ = webm::Id::kDisplayHeight;
  v105.member_ = (webm::Element<unsigned long> *)(&inputbuff + 128);
  v104.id_ = webm::Id::kDisplayUnit;
  v104.member_ = (webm::Element<webm::DisplayUnit> *)(&inputbuff + 144);
  v103.id_ = webm::Id::kAspectRatioType;
  v103.member_ = (webm::Element<webm::AspectRatioType> *)(&inputbuff + 160);
  v102.id_ = webm::Id::kFrameRate;
  v102.member_ = (webm::Element<double> *)(&inputbuff + 176);
  v101.id_ = webm::Id::kColour;
  v101.member_ = (webm::Element<webm::Colour> *)(&inputbuff + 192);
  v100.id_ = webm::Id::kProjection;
  v100.member_ = (webm::Element<webm::Projection> *)(&inputbuff + 576);
  webm::MasterValueParser<webm::Video>::MasterValueParser<webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::FlagInterlaced>,webm::FlagInterlaced>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::StereoMode>,webm::StereoMode>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long,webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long,webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::DisplayUnit>,webm::DisplayUnit>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::AspectRatioType>,webm::AspectRatioType>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::ColourParser,webm::Colour>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::ProjectionParser,webm::Projection>>(
    v52,
    &v75,
    &v77,
    &v96,
    &v95,
    &v78,
    &v110,
    &v109,
    &v108,
    &v107,
    &v106,
    &v105,
    &v104,
    &v103,
    &v102,
    &v101,
    &v100);
  *(_QWORD *)v52 = &off_29B5C58;
  *((_QWORD *)v52 + 122) = this;
  *((_QWORD *)v52 + 123) = (char *)member + (_QWORD)this + 8;
  v79.first = a17->id_;
  v79.second.__ptr_.__value_ = (webm::ElementParser *)v52;
  v53 = (char *)this + (unsigned __int64)a18->member_ + 8;
  v54 = (webm::MasterValueParser<webm::Audio> *)operator new(0x158u);
  v75.id_ = webm::Id::kSamplingFrequency;
  v75.member_ = 0;
  v77.id_ = webm::Id::kOutputSamplingFrequency;
  v77.member_ = (webm::Element<webm::StereoMode> *)word_10;
  v96.id_ = webm::Id::kChannels;
  v96.member_ = (webm::Element<unsigned long> *)&inputbuff;
  v95.id_ = webm::Id::kBitDepth;
  v95.member_ = (webm::Element<unsigned long> *)(&inputbuff + 16);
  webm::MasterValueParser<webm::Audio>::MasterValueParser<webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::FloatParser,double,webm::MasterValueParser<webm::Audio>::TagNotifyOnParseComplete>,webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>>(
    v54,
    (webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::FloatParser,double> *)&v75,
    (webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::FloatParser,double,webm::MasterValueParser<webm::Audio>::TagNotifyOnParseComplete> *)&v77,
    (webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *)&v96,
    (webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *)&v95);
  v54->_vptr$Parser = (int (**)(void))&off_29B67F8;
  *(_QWORD *)&v54[1].value_.sampling_frequency.value_ = this;
  *(_QWORD *)&v54[1].value_.sampling_frequency.is_present_ = v53;
  v78.id_ = a18->id_;
  v78.member_ = (webm::Element<unsigned long> *)v54;
  v55 = a19->member_;
  v56 = (webm::MasterValueParser<webm::ContentEncodings> *)operator new(0x128u);
  v75.id_ = webm::Id::kContentEncoding;
  v75.member_ = 0;
  webm::MasterValueParser<webm::ContentEncodings>::MasterValueParser<webm::MasterValueParser<webm::ContentEncodings>::RepeatedChildFactory<webm::ContentEncodingParser,webm::ContentEncoding>>(
    v56,
    (webm::MasterValueParser<webm::ContentEncodings>::RepeatedChildFactory<webm::ContentEncodingParser,webm::ContentEncoding> *)&v75);
  *(_QWORD *)v56 = &off_29B6A38;
  *((_QWORD *)v56 + 35) = this;
  *((_QWORD *)v56 + 36) = (char *)v55 + (_QWORD)this + 8;
  v77.id_ = a19->id_;
  v77.member_ = (webm::Element<webm::StereoMode> *)v56;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 1104),
    &v93,
    &v92,
    &v91,
    &v90,
    &v89,
    &parser_pairs,
    &v87,
    &v86,
    &v85,
    &v84,
    &v83,
    &v94,
    &v82,
    &v81,
    &v80,
    &v79,
    (std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *)&v78,
    (std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *)&v77);
  v57 = v77.member_;
  v77.member_ = 0;
  if ( v57 )
    (*(void (__fastcall **)(webm::Element<webm::StereoMode> *))(v57->value_ + 8))(v57);
  v58 = v78.member_;
  v78.member_ = 0;
  if ( v58 )
    (*(void (__fastcall **)(webm::Element<unsigned long> *))(v58->value_ + 8))(v58);
  value = v79.second.__ptr_.__value_;
  v79.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v60 = v80.second.__ptr_.__value_;
  v80.second.__ptr_.__value_ = 0;
  if ( v60 )
    (*((void (__fastcall **)(webm::ElementParser *))v60->_vptr$Parser + 1))(v60);
  v61 = v81.second.__ptr_.__value_;
  v81.second.__ptr_.__value_ = 0;
  if ( v61 )
    (*((void (__fastcall **)(webm::ElementParser *))v61->_vptr$Parser + 1))(v61);
  v62 = v82.second.__ptr_.__value_;
  v82.second.__ptr_.__value_ = 0;
  if ( v62 )
    (*((void (__fastcall **)(webm::ElementParser *))v62->_vptr$Parser + 1))(v62);
  v63 = v94.second.__ptr_.__value_;
  v94.second.__ptr_.__value_ = 0;
  if ( v63 )
    (*((void (__fastcall **)(webm::ElementParser *))v63->_vptr$Parser + 1))(v63);
  v64 = v83.second.__ptr_.__value_;
  v83.second.__ptr_.__value_ = 0;
  if ( v64 )
    (*((void (__fastcall **)(webm::ElementParser *))v64->_vptr$Parser + 1))(v64);
  v65 = v84.second.__ptr_.__value_;
  v84.second.__ptr_.__value_ = 0;
  if ( v65 )
    (*((void (__fastcall **)(webm::ElementParser *))v65->_vptr$Parser + 1))(v65);
  v66 = v85.second.__ptr_.__value_;
  v85.second.__ptr_.__value_ = 0;
  if ( v66 )
    (*((void (__fastcall **)(webm::ElementParser *))v66->_vptr$Parser + 1))(v66);
  v67 = v86.second.__ptr_.__value_;
  v86.second.__ptr_.__value_ = 0;
  if ( v67 )
    (*((void (__fastcall **)(webm::ElementParser *))v67->_vptr$Parser + 1))(v67);
  v68 = v87.second.__ptr_.__value_;
  v87.second.__ptr_.__value_ = 0;
  if ( v68 )
    (*((void (__fastcall **)(webm::ElementParser *))v68->_vptr$Parser + 1))(v68);
  v69 = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( v69 )
    (*((void (__fastcall **)(webm::ElementParser *))v69->_vptr$Parser + 1))(v69);
  v70 = v89.second.__ptr_.__value_;
  v89.second.__ptr_.__value_ = 0;
  if ( v70 )
    (*((void (__fastcall **)(webm::ElementParser *))v70->_vptr$Parser + 1))(v70);
  v71 = v90.second.__ptr_.__value_;
  v90.second.__ptr_.__value_ = 0;
  if ( v71 )
    (*((void (__fastcall **)(webm::ElementParser *))v71->_vptr$Parser + 1))(v71);
  v72 = v91.second.__ptr_.__value_;
  v91.second.__ptr_.__value_ = 0;
  if ( v72 )
    (*((void (__fastcall **)(webm::ElementParser *))v72->_vptr$Parser + 1))(v72);
  v73 = v92.second.__ptr_.__value_;
  v92.second.__ptr_.__value_ = 0;
  if ( v73 )
    (*((void (__fastcall **)(webm::ElementParser *))v73->_vptr$Parser + 1))(v73);
  v74 = v93.second.__ptr_.__value_;
  v93.second.__ptr_.__value_ = 0;
  if ( v74 )
    (*((void (__fastcall **)(webm::ElementParser *))v74->_vptr$Parser + 1))(v74);
}


// Address: 0x22bed40 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEED2Ev
void __fastcall webm::MasterValueParser<webm::TrackEntry>::~MasterValueParser(
        webm::MasterValueParser<webm::TrackEntry> *this)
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
  webm::TrackEntry::~TrackEntry((webm::MasterValueParser<webm::TrackEntry> *)((char *)this + 8));
}


// Address: 0x22bee60 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::TrackEntry>::Feed(
        webm::MasterValueParser<webm::TrackEntry> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 1100) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 274) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed(
                    (webm::MasterParser *)((char *)this + 1104),
                    callback,
                    reader,
                    num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 1104), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 1100) = 1;
  }
  if ( !*((_BYTE *)this + 1101) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::TrackEntry> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 1096);
    if ( result.code )
      return result;
    *((_BYTE *)this + 1101) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 274) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::TrackEntry> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22bef60 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::TrackEntry>::Init(
        webm::MasterValueParser<webm::TrackEntry> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  _OWORD v5[3]; // [rsp+0h] [rbp-468h] BYREF
  int v6; // [rsp+30h] [rbp-438h]
  __int16 v7; // [rsp+34h] [rbp-434h]
  char v8; // [rsp+36h] [rbp-432h]
  __int128 v9; // [rsp+37h] [rbp-431h]
  __int128 v10; // [rsp+47h] [rbp-421h]
  __int128 v11; // [rsp+57h] [rbp-411h]
  int v12; // [rsp+67h] [rbp-401h]
  char v13; // [rsp+6Bh] [rbp-3FDh]
  __int128 v14; // [rsp+6Ch] [rbp-3FCh]
  int v15; // [rsp+7Ch] [rbp-3ECh]
  char v16; // [rsp+80h] [rbp-3E8h]
  __int128 v17; // [rsp+88h] [rbp-3E0h]
  __int128 v18; // [rsp+98h] [rbp-3D0h]
  __int128 v19; // [rsp+A8h] [rbp-3C0h]
  __int128 v20; // [rsp+B8h] [rbp-3B0h]
  __int128 v21; // [rsp+C8h] [rbp-3A0h]
  _BYTE v22[25]; // [rsp+D8h] [rbp-390h] BYREF
  __int64 v23; // [rsp+F8h] [rbp-370h]
  char v24; // [rsp+100h] [rbp-368h]
  _BYTE s[224]; // [rsp+108h] [rbp-360h] BYREF
  __int64 v26; // [rsp+1E8h] [rbp-280h]
  char v27; // [rsp+1F0h] [rbp-278h]
  __int64 v28; // [rsp+1F8h] [rbp-270h]
  char v29; // [rsp+200h] [rbp-268h]
  __int128 v30; // [rsp+208h] [rbp-260h]
  __int128 v31; // [rsp+218h] [rbp-250h]
  __int128 v32; // [rsp+228h] [rbp-240h]
  _BYTE v33[25]; // [rsp+238h] [rbp-230h] BYREF
  __int64 v34; // [rsp+258h] [rbp-210h]
  char v35; // [rsp+260h] [rbp-208h]
  __int64 v36; // [rsp+268h] [rbp-200h]
  char v37; // [rsp+270h] [rbp-1F8h]
  __int64 v38; // [rsp+278h] [rbp-1F0h]
  char v39; // [rsp+280h] [rbp-1E8h]
  __int64 v40; // [rsp+288h] [rbp-1E0h]
  char v41; // [rsp+290h] [rbp-1D8h]
  __int128 v42; // [rsp+298h] [rbp-1D0h]
  __int128 v43; // [rsp+2A8h] [rbp-1C0h]
  __int128 v44; // [rsp+2B8h] [rbp-1B0h]
  __int128 v45; // [rsp+2C8h] [rbp-1A0h]
  __int128 v46; // [rsp+2D8h] [rbp-190h]
  __int128 v47; // [rsp+2E8h] [rbp-180h]
  __int128 v48; // [rsp+2F8h] [rbp-170h]
  __int128 v49; // [rsp+308h] [rbp-160h]
  __int128 v50; // [rsp+318h] [rbp-150h]
  __int128 v51; // [rsp+328h] [rbp-140h]
  __int128 v52; // [rsp+338h] [rbp-130h]
  _BYTE v53[25]; // [rsp+348h] [rbp-120h] BYREF
  __int128 v54; // [rsp+368h] [rbp-100h]
  __int128 v55; // [rsp+378h] [rbp-F0h]
  __int128 v56; // [rsp+388h] [rbp-E0h]
  __int128 v57; // [rsp+398h] [rbp-D0h]
  __int128 v58; // [rsp+3A8h] [rbp-C0h]
  _BYTE v59[25]; // [rsp+3B8h] [rbp-B0h] BYREF
  __int128 v60; // [rsp+3D8h] [rbp-90h]
  __int128 v61; // [rsp+3E8h] [rbp-80h]
  __int128 v62; // [rsp+3F8h] [rbp-70h]
  __int128 v63; // [rsp+408h] [rbp-60h]
  __int64 v64; // [rsp+418h] [rbp-50h]
  __int128 v65; // [rsp+420h] [rbp-48h]
  __int128 v66; // [rsp+430h] [rbp-38h]

  memset(v5, 0, sizeof(v5));
  v6 = 65537;
  v7 = 0;
  v8 = 1;
  v11 = 0;
  v10 = 0;
  v9 = 0;
  v12 = 1852114432;
  v13 = 103;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v23 = 0;
  v24 = 0;
  memset(v22, 0, sizeof(v22));
  v21 = 0;
  v20 = 0;
  v19 = 0;
  v18 = 0;
  v17 = 0;
  memset(s, 0, 0x2D0u);
  v26 = 2;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  memset(v33, 0, sizeof(v33));
  v32 = 0;
  v31 = 0;
  v30 = 0;
  v38 = 2;
  v39 = 0;
  v40 = 2;
  v41 = 0;
  memset(v53, 0, sizeof(v53));
  v52 = 0;
  v51 = 0;
  v50 = 0;
  v49 = 0;
  v48 = 0;
  v47 = 0;
  v46 = 0;
  v45 = 0;
  v44 = 0;
  v43 = 0;
  v42 = 0;
  memset(v59, 0, sizeof(v59));
  v58 = 0;
  v57 = 0;
  v56 = 0;
  v55 = 0;
  v54 = 0;
  v64 = 0;
  v60 = 0x40BF400000000000uLL;
  v61 = 0x40BF400000000000uLL;
  v62 = 1u;
  v63 = 0;
  v66 = 0;
  v65 = 0;
  webm::TrackEntry::operator=((webm::MasterValueParser<webm::TrackEntry> *)((char *)this + 8), (webm::TrackEntry *)v5);
  webm::TrackEntry::~TrackEntry((webm::TrackEntry *)v5);
  *((_DWORD *)this + 274) = 0;
  *((_WORD *)this + 550) = 0;
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 1104), metadata, max_size);
}


// Address: 0x22bf250 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::TrackEntry>::InitAfterSeek(
        webm::MasterValueParser<webm::TrackEntry> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  _OWORD v4[3]; // [rsp+0h] [rbp-468h] BYREF
  int v5; // [rsp+30h] [rbp-438h]
  __int16 v6; // [rsp+34h] [rbp-434h]
  char v7; // [rsp+36h] [rbp-432h]
  __int128 v8; // [rsp+37h] [rbp-431h]
  __int128 v9; // [rsp+47h] [rbp-421h]
  __int128 v10; // [rsp+57h] [rbp-411h]
  int v11; // [rsp+67h] [rbp-401h]
  char v12; // [rsp+6Bh] [rbp-3FDh]
  __int128 v13; // [rsp+6Ch] [rbp-3FCh]
  int v14; // [rsp+7Ch] [rbp-3ECh]
  char v15; // [rsp+80h] [rbp-3E8h]
  __int128 v16; // [rsp+88h] [rbp-3E0h]
  __int128 v17; // [rsp+98h] [rbp-3D0h]
  __int128 v18; // [rsp+A8h] [rbp-3C0h]
  __int128 v19; // [rsp+B8h] [rbp-3B0h]
  __int128 v20; // [rsp+C8h] [rbp-3A0h]
  _BYTE v21[25]; // [rsp+D8h] [rbp-390h] BYREF
  __int64 v22; // [rsp+F8h] [rbp-370h]
  char v23; // [rsp+100h] [rbp-368h]
  _BYTE s[224]; // [rsp+108h] [rbp-360h] BYREF
  __int64 v25; // [rsp+1E8h] [rbp-280h]
  char v26; // [rsp+1F0h] [rbp-278h]
  __int64 v27; // [rsp+1F8h] [rbp-270h]
  char v28; // [rsp+200h] [rbp-268h]
  __int128 v29; // [rsp+208h] [rbp-260h]
  __int128 v30; // [rsp+218h] [rbp-250h]
  __int128 v31; // [rsp+228h] [rbp-240h]
  _BYTE v32[25]; // [rsp+238h] [rbp-230h] BYREF
  __int64 v33; // [rsp+258h] [rbp-210h]
  char v34; // [rsp+260h] [rbp-208h]
  __int64 v35; // [rsp+268h] [rbp-200h]
  char v36; // [rsp+270h] [rbp-1F8h]
  __int64 v37; // [rsp+278h] [rbp-1F0h]
  char v38; // [rsp+280h] [rbp-1E8h]
  __int64 v39; // [rsp+288h] [rbp-1E0h]
  char v40; // [rsp+290h] [rbp-1D8h]
  __int128 v41; // [rsp+298h] [rbp-1D0h]
  __int128 v42; // [rsp+2A8h] [rbp-1C0h]
  __int128 v43; // [rsp+2B8h] [rbp-1B0h]
  __int128 v44; // [rsp+2C8h] [rbp-1A0h]
  __int128 v45; // [rsp+2D8h] [rbp-190h]
  __int128 v46; // [rsp+2E8h] [rbp-180h]
  __int128 v47; // [rsp+2F8h] [rbp-170h]
  __int128 v48; // [rsp+308h] [rbp-160h]
  __int128 v49; // [rsp+318h] [rbp-150h]
  __int128 v50; // [rsp+328h] [rbp-140h]
  __int128 v51; // [rsp+338h] [rbp-130h]
  _BYTE v52[25]; // [rsp+348h] [rbp-120h] BYREF
  __int128 v53; // [rsp+368h] [rbp-100h]
  __int128 v54; // [rsp+378h] [rbp-F0h]
  __int128 v55; // [rsp+388h] [rbp-E0h]
  __int128 v56; // [rsp+398h] [rbp-D0h]
  __int128 v57; // [rsp+3A8h] [rbp-C0h]
  _BYTE v58[25]; // [rsp+3B8h] [rbp-B0h] BYREF
  __int128 v59; // [rsp+3D8h] [rbp-90h]
  __int128 v60; // [rsp+3E8h] [rbp-80h]
  __int128 v61; // [rsp+3F8h] [rbp-70h]
  __int128 v62; // [rsp+408h] [rbp-60h]
  __int64 v63; // [rsp+418h] [rbp-50h]
  __int128 v64; // [rsp+420h] [rbp-48h]
  __int128 v65; // [rsp+430h] [rbp-38h]

  memset(v4, 0, sizeof(v4));
  v5 = 65537;
  v6 = 0;
  v7 = 1;
  v10 = 0;
  v9 = 0;
  v8 = 0;
  v11 = 1852114432;
  v12 = 103;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v22 = 0;
  v23 = 0;
  memset(v21, 0, sizeof(v21));
  v20 = 0;
  v19 = 0;
  v18 = 0;
  v17 = 0;
  v16 = 0;
  memset(s, 0, 0x2D0u);
  v25 = 2;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  memset(v32, 0, sizeof(v32));
  v31 = 0;
  v30 = 0;
  v29 = 0;
  v37 = 2;
  v38 = 0;
  v39 = 2;
  v40 = 0;
  memset(v52, 0, sizeof(v52));
  v51 = 0;
  v50 = 0;
  v49 = 0;
  v48 = 0;
  v47 = 0;
  v46 = 0;
  v45 = 0;
  v44 = 0;
  v43 = 0;
  v42 = 0;
  v41 = 0;
  memset(v58, 0, sizeof(v58));
  v57 = 0;
  v56 = 0;
  v55 = 0;
  v54 = 0;
  v53 = 0;
  v63 = 0;
  v59 = 0x40BF400000000000uLL;
  v60 = 0x40BF400000000000uLL;
  v61 = 1u;
  v62 = 0;
  v65 = 0;
  v64 = 0;
  webm::TrackEntry::operator=((webm::MasterValueParser<webm::TrackEntry> *)((char *)this + 8), (webm::TrackEntry *)v4);
  webm::TrackEntry::~TrackEntry((webm::TrackEntry *)v4);
  *((_DWORD *)this + 274) = 0;
  *((_WORD *)this + 550) = 256;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 1104), child_ancestory, child_metadata);
}


// Address: 0x22bf540 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::TrackEntry>::GetCachedMetadata(
        webm::MasterValueParser<webm::TrackEntry> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 1104), metadata);
}


// Address: 0x22bf550 | Name: _ZNK4webm17MasterValueParserINS_10TrackEntryEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::TrackEntry>::WasSkipped(
        const webm::MasterValueParser<webm::TrackEntry> *this)
{
  return *((_DWORD *)this + 274) == 1;
}


// Address: 0x22bf560 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::TrackEntry>::OnParseStarted(
        webm::MasterValueParser<webm::TrackEntry> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22bf5b0 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::TrackEntry>::OnChildParsed(
        webm::MasterValueParser<webm::TrackEntry> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22bf5c0 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE18SingleChildFactoryINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEES9_JEE11BuildParserEPS2_PS1_
webm::Id *__fastcall webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(
        webm::Id *a1,
        webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *this,
        webm::MasterValueParser<webm::TrackEntry> *parent,
        webm::TrackEntry *value)
{
  webm::Element<std::vector<unsigned char> > *member; // rbp
  _QWORD *v6; // rbx
  __int128 v7; // xmm0
  const void *v8; // r13
  signed __int64 v9; // r12
  char *v10; // r14
  char *v11; // rbp
  char *v12; // r15
  webm::Id *result; // rax
  struct _Unwind_Exception *v14; // rax
  struct _Unwind_Exception *v15; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  char *v17; // [rsp+10h] [rbp-58h]
  webm::Element<std::vector<unsigned char> > *v18; // [rsp+18h] [rbp-50h]
  webm::MasterValueParser<webm::TrackEntry> *v19; // [rsp+20h] [rbp-48h]
  webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *v20; // [rsp+28h] [rbp-40h]
  webm::Id *v21; // [rsp+30h] [rbp-38h]

  v19 = parent;
  v21 = a1;
  member = this->member_;
  v6 = operator new(0x50u);
  v7 = 0;
  *(_OWORD *)ptr = 0;
  v17 = 0;
  v8 = *(const void **)((char *)member + (_QWORD)value);
  v18 = member;
  v9 = *(_QWORD *)((char *)member + (_QWORD)value + 8) - (_QWORD)v8;
  v20 = this;
  if ( v9 )
  {
    if ( v9 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v15 = v14;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      operator delete(v6);
      _Unwind_Resume(v15);
    }
    v10 = (char *)operator new(v9);
    ptr[0] = v10;
    v11 = &v10[v9];
    v17 = &v10[v9];
    memcpy(v10, v8, v9);
    ptr[1] = &v10[v9];
    v7 = 0;
  }
  else
  {
    v11 = 0;
    v10 = 0;
  }
  v12 = (char *)value + (_QWORD)v18;
  *(_OWORD *)(v6 + 1) = v7;
  v6[3] = 0;
  v6[4] = v10;
  v6[5] = v11;
  v6[6] = v11;
  *v6 = &off_29B5BF8;
  v6[8] = v19;
  v6[9] = v12;
  result = v21;
  *v21 = v20->id_;
  *((_QWORD *)result + 1) = v6;
  return result;
}


// Address: 0x22bfa40 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEED0Ev
void __fastcall webm::MasterValueParser<webm::TrackEntry>::~MasterValueParser(
        webm::MasterValueParser<webm::TrackEntry> *this)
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
  webm::TrackEntry::~TrackEntry((webm::MasterValueParser<webm::TrackEntry> *)((char *)this + 8));
  operator delete(this);
}


// Address: 0x22bfad0 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::TrackEntry>::OnParseCompleted(
        webm::MasterValueParser<webm::TrackEntry> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22bfae0 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1759'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22bfaf0 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 274) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22bfbd0 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_9IntParserINS_9TrackTypeEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1760'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::IntParser<webm::TrackType>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<webm::TrackType>,webm::TrackType>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::IntParser<webm::TrackType>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::IntParser<webm::TrackType>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22bfbe0 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_9IntParserINS_9TrackTypeEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::IntParser<webm::TrackType>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::IntParser<webm::TrackType>,webm::TrackType>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::IntParser<webm::TrackType>*)#1}>::Feed(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::IntParser<webm::TrackType>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebx
  int32_t code; // r14d
  int v7; // ecx
  int v9; // ecx
  uint64_t v10; // rax
  webm::Reader *v11; // r15
  unsigned int v12; // ebx
  webm::Status v13; // eax
  webm::Element<webm::TrackType> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( num_bytes_remaining )
  {
    v11 = reader;
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(v11, byte).code;
      if ( v13.code )
        break;
      v10 = *num_bytes_read + 1;
      *num_bytes_read = v10;
      reader = (webm::Reader *)((this->value_ << 8) | byte[0]);
      this->value_ = (webm::TrackType)reader;
      if ( (int)--v12 <= 1 )
      {
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 274) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::IntParser<webm::TrackType>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22bfcf0 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_10BoolParserEZNS2_18SingleChildFactoryIS4_bJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1761'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::BoolParser,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::BoolParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::BoolParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22bfd00 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_10BoolParserEZNS2_18SingleChildFactoryIS4_bJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::BoolParser,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::BoolParser,bool>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::BoolParser*)#1}>::Feed(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::BoolParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // eax
  unsigned int v9; // ebp
  unsigned __int64 v10; // rbx
  uint64_t v11; // rcx
  bool v12; // zf
  webm::Status v13; // ebp
  webm::Element<bool> *child_member; // rax
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  code = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
LABEL_8:
    LODWORD(v11) = 0;
    v10 = 0;
    goto LABEL_9;
  }
  if ( !num_bytes_remaining )
    goto LABEL_8;
  v9 = num_bytes_remaining + 1;
  v10 = 0;
  while ( 1 )
  {
    code = webm::ReadByte(reader, byte).code;
    if ( code )
      break;
    v11 = *num_bytes_read + 1;
    *num_bytes_read = v11;
    v10 = (v10 << 8) | byte[0];
    if ( (int)--v9 <= 1 )
    {
      code = 0;
      goto LABEL_9;
    }
  }
  v11 = *num_bytes_read;
LABEL_9:
  v12 = this->num_bytes_remaining_ == (_DWORD)v11;
  this->num_bytes_remaining_ -= v11;
  v13.code = -1030;
  if ( v10 <= 1 && (v12 || v10 == 0) )
  {
    if ( this->size_ > 0 )
      this->value_ = v10 == 1;
    v13.code = code;
    if ( !code )
    {
      v13.code = 0;
      if ( *((_DWORD *)this->parent_ + 274) != 1
        && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::BoolParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))this->_vptr$Parser
             + 6))(this) )
      {
        child_member = this->consume_element_value_.child_member;
        child_member->value_ = this->value_;
        child_member->is_present_ = 1;
      }
    }
  }
  return v13;
}


// Address: 0x22bfe00 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_18SingleChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::ByteParser<std::string>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  *(_QWORD *)this = &off_29B34E8;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  operator delete(this);
}


// Address: 0x22bfe40 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_10ByteParserINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEZNS2_18SingleChildFactoryISC_SB_JEE11BuildParserEPS2_PS1_EUlPSC_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ByteParser<std::string>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::string>,std::string>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::ByteParser<std::string>*)#1}>::Feed(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  __int64 v5; // r14

  *num_bytes_read = 0;
  v4.code = webm::ByteParser<std::string>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *(_DWORD *)(*((_QWORD *)this + 8) + 1096LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ByteParser<std::string >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v5 = *((_QWORD *)this + 9);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **(_BYTE **)(v5 + 16) = 0;
      *(_QWORD *)(v5 + 8) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *(_QWORD *)(v5 + 16) = *((_QWORD *)this + 3);
    *(_OWORD *)v5 = *(_OWORD *)((char *)this + 8);
    *(_OWORD *)((char *)this + 8) = 0;
    *((_QWORD *)this + 3) = 0;
    *(_BYTE *)(v5 + 24) = 1;
  }
  return v4;
}


// Address: 0x22bfee0 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEEZNS2_18SingleChildFactoryISA_S9_JEE11BuildParserEPS2_PS1_EUlPSA_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ByteParser<std::vector<unsigned char>>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::ByteParser<std::vector<unsigned char>>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = &off_29B45B8;
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    *((_QWORD *)this + 5) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    *((_QWORD *)this + 2) = v3;
    operator delete(v3);
  }
  operator delete(this);
}


// Address: 0x22bff20 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEEZNS2_18SingleChildFactoryISA_S9_JEE11BuildParserEPS2_PS1_EUlPSA_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ByteParser<std::vector<unsigned char>>,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::ByteParser<std::vector<unsigned char>>*)#1}>::Feed(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rsi
  webm::Status v10; // ebp
  __int64 v11; // rax
  _OWORD *v12; // r14
  __int64 v13; // r15
  void *v14; // rdi
  _QWORD v16[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  v7 = *((_QWORD *)this + 7);
  v8 = *((_QWORD *)this + 1);
  v9 = *((_QWORD *)this + 2);
  if ( v7 == v9 - v8 )
    goto LABEL_14;
  while ( 1 )
  {
    v16[0] = 0;
    v10.code = (*((unsigned int (__fastcall **)(webm::Reader *, __int64, __int64, _QWORD *))reader->_vptr$Reader + 2))(
                 reader,
                 v9 - v7 - v8,
                 v8 + v7,
                 v16);
    v11 = v16[0];
    *num_bytes_read += v16[0];
    v7 = *((_QWORD *)this + 7) + v11;
    *((_QWORD *)this + 7) = v7;
    if ( v10.code != -1 )
      break;
    v8 = *((_QWORD *)this + 1);
    v9 = *((_QWORD *)this + 2);
  }
  if ( !v10.code )
  {
LABEL_14:
    v10.code = 0;
    if ( *(_DWORD *)(*((_QWORD *)this + 8) + 1096LL) != 1
      && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
    {
      v12 = (_OWORD *)((char *)this + 8);
      v13 = *((_QWORD *)this + 9);
      v14 = *(void **)v13;
      if ( *(_QWORD *)v13 )
      {
        *(_QWORD *)(v13 + 8) = v14;
        operator delete(v14);
        *(_OWORD *)v13 = 0;
        *(_QWORD *)(v13 + 16) = 0;
      }
      *(_QWORD *)v13 = *((_QWORD *)this + 1);
      *(_QWORD *)(v13 + 8) = *((_QWORD *)this + 2);
      *(_QWORD *)(v13 + 16) = *((_QWORD *)this + 3);
      *v12 = 0;
      *((_QWORD *)this + 3) = 0;
      *(_BYTE *)(v13 + 24) = 1;
    }
  }
  return v10;
}


// Address: 0x22c0020 | Name: _ZN4webm17MasterValueParserINS_5VideoEED2Ev
void __fastcall webm::MasterValueParser<webm::Video>::~MasterValueParser(webm::MasterValueParser<webm::Video> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B5D18;
  *((_QWORD *)this + 91) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 103);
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
  v5 = (void *)*((_QWORD *)this + 101);
  *((_QWORD *)this + 101) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 79);
  if ( v6 )
  {
    *((_QWORD *)this + 80) = v6;
    operator delete(v6);
  }
}


// Address: 0x22c00c0 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_11VideoParserEZNS2_18SingleChildFactoryIS4_NS_5VideoEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::VideoParser,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::VideoParser,webm::Video>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::VideoParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::VideoParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B5D18;
  *((_QWORD *)this + 91) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 103);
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
  v5 = (void *)*((_QWORD *)this + 101);
  *((_QWORD *)this + 101) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 79);
  if ( v6 )
  {
    *((_QWORD *)this + 80) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22c0160 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_11VideoParserEZNS2_18SingleChildFactoryIS4_NS_5VideoEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::VideoParser,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::VideoParser,webm::Video>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::VideoParser*)#1}>::Feed(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::VideoParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v5; // ebp
  __int64 v6; // r14
  _OWORD *v7; // r15
  void *v8; // rdi
  __int128 v9; // xmm0
  __int128 v10; // xmm1

  *num_bytes_read = 0;
  v5.code = webm::MasterValueParser<webm::Video>::Feed(this, callback, reader, num_bytes_read).code;
  if ( v5.code )
    return v5;
  if ( !*((_BYTE *)this + 968) )
  {
    *((_QWORD *)this + 19) = *((_QWORD *)this + 7);
    if ( *((_BYTE *)this + 969) )
      goto LABEL_5;
    goto LABEL_4;
  }
  if ( !*((_BYTE *)this + 969) )
LABEL_4:
    *((_QWORD *)this + 21) = *((_QWORD *)this + 9);
LABEL_5:
  if ( *(_DWORD *)(*((_QWORD *)this + 122) + 1096LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::VideoParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v6 = *((_QWORD *)this + 123);
    memcpy((void *)v6, (char *)this + 8, 0x259u);
    *(_QWORD *)(v6 + 608) = *((_QWORD *)this + 77);
    *(_BYTE *)(v6 + 616) = *((_BYTE *)this + 624);
    v7 = (_OWORD *)((char *)this + 632);
    v8 = *(void **)(v6 + 624);
    if ( v8 )
    {
      *(_QWORD *)(v6 + 632) = v8;
      operator delete(v8);
      *(_OWORD *)(v6 + 624) = 0;
      *(_QWORD *)(v6 + 640) = 0;
    }
    *(_QWORD *)(v6 + 624) = *((_QWORD *)this + 79);
    *(_QWORD *)(v6 + 632) = *((_QWORD *)this + 80);
    *(_QWORD *)(v6 + 640) = *((_QWORD *)this + 81);
    *v7 = 0;
    *((_QWORD *)this + 81) = 0;
    *(_BYTE *)(v6 + 648) = *((_BYTE *)this + 656);
    v9 = *(_OWORD *)((char *)this + 664);
    v10 = *(_OWORD *)((char *)this + 680);
    *(_OWORD *)(v6 + 681) = *(_OWORD *)((char *)this + 689);
    *(_OWORD *)(v6 + 672) = v10;
    *(_OWORD *)(v6 + 656) = v9;
    *(_BYTE *)(v6 + 704) = *((_BYTE *)this + 712);
    *(_BYTE *)(v6 + 712) = 1;
  }
  return v5;
}


// Address: 0x22c0370 | Name: _ZN4webm17MasterValueParserINS_5VideoEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::Video>::GetCachedMetadata(
        webm::MasterValueParser<webm::Video> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 728), metadata);
}


// Address: 0x22c0380 | Name: _ZNK4webm17MasterValueParserINS_5VideoEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::Video>::WasSkipped(const webm::MasterValueParser<webm::Video> *this)
{
  return *((_DWORD *)this + 180) == 1;
}


// Address: 0x22c0390 | Name: _ZN4webm17MasterValueParserINS_5VideoEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::Video>::OnParseStarted(
        webm::MasterValueParser<webm::Video> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22c03a0 | Name: _ZN4webm17MasterValueParserINS_5VideoEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::Video>::OnParseCompleted(
        webm::MasterValueParser<webm::Video> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22c03e0 | Name: _ZN4webm17MasterValueParserINS_5VideoEEC2IJNS2_18SingleChildFactoryINS_9IntParserINS_14FlagInterlacedEEES6_JEEENS4_INS5_INS_10StereoModeEEES9_JEEENS4_INS5_ImEEmJEEESD_SD_SD_SD_SD_SD_NS4_ISC_mJNS2_24TagNotifyOnParseCompleteEEEESF_NS4_INS5_INS_11DisplayUnitEEESG_JEEENS4_INS5_INS_15AspectRatioTypeEEESJ_JEEENS4_INS_11FloatParserEdJEEENS4_INS_12ColourParserENS_6ColourEJEEENS4_INS_16ProjectionParserENS_10ProjectionEJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::Video>::MasterValueParser<webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::FlagInterlaced>,webm::FlagInterlaced>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::StereoMode>,webm::StereoMode>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long,webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long,webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::DisplayUnit>,webm::DisplayUnit>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::AspectRatioType>,webm::AspectRatioType>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::ColourParser,webm::Colour>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::ProjectionParser,webm::Projection>>(
        webm::MasterValueParser<webm::Video> *this,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::FlagInterlaced>,webm::FlagInterlaced> *args,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::StereoMode>,webm::StereoMode> *a3,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a4,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a5,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a6,
        double a7,
        double a8,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *args_0,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a10,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a11,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a12,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long,webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete> *a13,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long,webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete> *a14,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::DisplayUnit>,webm::DisplayUnit> *a15,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::AspectRatioType>,webm::AspectRatioType> *a16,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::FloatParser,double> *a17,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::ColourParser,webm::Colour> *a18,
        webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::ProjectionParser,webm::Projection> *a19)
{
  int (***v21)(void); // rbx
  webm::ElementParser *v22; // rax
  int (***v23)(void); // rbx
  webm::ElementParser *v24; // rax
  int (***v25)(void); // rbp
  webm::ElementParser *v26; // rax
  webm::Id *p_id; // rbp
  int (***v28)(void); // rbx
  webm::ElementParser *v29; // rax
  webm::Id *v30; // rbp
  int (***v31)(void); // rbx
  webm::ElementParser *v32; // rax
  int (***v33)(void); // rbx
  webm::ElementParser *v34; // rax
  int (***v35)(void); // rbx
  webm::ElementParser *v36; // rax
  int (***v37)(void); // rbx
  webm::ElementParser *v38; // rax
  int (***v39)(void); // rbx
  webm::ElementParser *v40; // rax
  int (***v41)(void); // rbp
  webm::ElementParser *v42; // rax
  int (***v43)(void); // rbp
  webm::ElementParser *v44; // rax
  int (***v45)(void); // rbx
  webm::ElementParser *v46; // rax
  int (***v47)(void); // rbx
  webm::ElementParser *v48; // rax
  double *v49; // rbx
  webm::FloatParser *v50; // rbp
  double v51; // xmm0_8
  webm::Element<webm::Colour> *member; // r13
  webm::MasterValueParser<webm::Colour> *v53; // rbp
  char *v54; // r14
  webm::MasterValueParser<webm::Projection> *v55; // rbp
  webm::Element<unsigned long> *v56; // rdi
  webm::ElementParser *value; // rdi
  webm::ElementParser *v58; // rdi
  webm::ElementParser *v59; // rdi
  webm::ElementParser *v60; // rdi
  webm::ElementParser *v61; // rdi
  webm::ElementParser *v62; // rdi
  webm::ElementParser *v63; // rdi
  webm::ElementParser *v64; // rdi
  webm::ElementParser *v65; // rdi
  webm::ElementParser *v66; // rdi
  webm::ElementParser *v67; // rdi
  webm::ElementParser *v68; // rdi
  webm::ElementParser *v69; // rdi
  webm::ElementParser *v70; // rdi
  webm::ElementParser *v71; // rdi
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v72; // [rsp+8h] [rbp-210h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v73; // [rsp+18h] [rbp-200h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v74; // [rsp+28h] [rbp-1F0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v75; // [rsp+38h] [rbp-1E0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v76; // [rsp+48h] [rbp-1D0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v77; // [rsp+58h] [rbp-1C0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v78; // [rsp+68h] [rbp-1B0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v79; // [rsp+78h] [rbp-1A0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v80; // [rsp+88h] [rbp-190h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v81; // [rsp+98h] [rbp-180h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+A8h] [rbp-170h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v83; // [rsp+B8h] [rbp-160h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v84; // [rsp+C8h] [rbp-150h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v85; // [rsp+D8h] [rbp-140h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v86; // [rsp+E8h] [rbp-130h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v87; // [rsp+F8h] [rbp-120h] BYREF
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v88; // [rsp+108h] [rbp-110h] BYREF
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v89; // [rsp+118h] [rbp-100h] BYREF
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v90; // [rsp+128h] [rbp-F0h] BYREF
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v91; // [rsp+138h] [rbp-E0h] BYREF
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::MatrixCoefficients>,webm::MatrixCoefficients> v92; // [rsp+148h] [rbp-D0h] BYREF
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *v93; // [rsp+158h] [rbp-C0h]
  webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *v94; // [rsp+160h] [rbp-B8h]
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::MasteringMetadataParser,webm::MasteringMetadata> v95; // [rsp+168h] [rbp-B0h] BYREF
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v96; // [rsp+178h] [rbp-A0h] BYREF
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v97; // [rsp+188h] [rbp-90h] BYREF
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::Primaries>,webm::Primaries> v98; // [rsp+198h] [rbp-80h] BYREF
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::TransferCharacteristics>,webm::TransferCharacteristics> v99; // [rsp+1A8h] [rbp-70h] BYREF
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::Range>,webm::Range> v100; // [rsp+1B8h] [rbp-60h] BYREF
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v101; // [rsp+1C8h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v102; // [rsp+1D8h] [rbp-40h] BYREF

  v93 = a6;
  v94 = a5;
  *(_QWORD *)this = &off_29B5D18;
  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 96) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_BYTE *)this + 112) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_BYTE *)this + 144) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_BYTE *)this + 160) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_BYTE *)this + 176) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_BYTE *)this + 192) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_BYTE *)this + 208) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_BYTE *)this + 224) = 0;
  *((_QWORD *)this + 29) = 2;
  *((_BYTE *)this + 240) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_BYTE *)this + 256) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_BYTE *)this + 352) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_BYTE *)this + 368) = 0;
  *(_OWORD *)((char *)this + 321) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *((_QWORD *)this + 47) = 2;
  *((_BYTE *)this + 384) = 0;
  *((_QWORD *)this + 49) = 2;
  *((_BYTE *)this + 400) = 0;
  *(_OWORD *)((char *)this + 593) = 0;
  *(_OWORD *)((char *)this + 584) = 0;
  *(_OWORD *)((char *)this + 568) = 0;
  *(_OWORD *)((char *)this + 552) = 0;
  *(_OWORD *)((char *)this + 536) = 0;
  *(_OWORD *)((char *)this + 520) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  *(_OWORD *)((char *)this + 488) = 0;
  *(_OWORD *)((char *)this + 472) = 0;
  *(_OWORD *)((char *)this + 456) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *(_OWORD *)((char *)this + 696) = 0;
  *(_OWORD *)((char *)this + 680) = 0;
  *(_OWORD *)((char *)this + 664) = 0;
  *(_OWORD *)((char *)this + 648) = 0;
  *(_OWORD *)((char *)this + 632) = 0;
  *(_OWORD *)((char *)this + 616) = 0;
  *((_BYTE *)this + 712) = 0;
  *((_DWORD *)this + 180) = 0;
  v21 = (int (***)(void))((char *)this + (unsigned __int64)args->member_ + 8);
  v22 = (webm::ElementParser *)operator new(0x30u);
  v22[2]._vptr$Parser = *v21;
  LODWORD(v22[3]._vptr$Parser) = -1;
  v22->_vptr$Parser = (int (**)(void))&off_29B5D78;
  v22[4]._vptr$Parser = (int (**)(void))this;
  v22[5]._vptr$Parser = (int (**)(void))v21;
  v87.first = args->id_;
  v87.second.__ptr_.__value_ = v22;
  v23 = (int (***)(void))((char *)this + (unsigned __int64)a3->member_ + 8);
  v24 = (webm::ElementParser *)operator new(0x30u);
  v24[2]._vptr$Parser = *v23;
  LODWORD(v24[3]._vptr$Parser) = -1;
  v24->_vptr$Parser = (int (**)(void))&off_29B5DF8;
  v24[4]._vptr$Parser = (int (**)(void))this;
  v24[5]._vptr$Parser = (int (**)(void))v23;
  v86.first = a3->id_;
  v86.second.__ptr_.__value_ = v24;
  v25 = (int (***)(void))((char *)this + (unsigned __int64)a4->member_ + 8);
  v26 = (webm::ElementParser *)operator new(0x30u);
  v26[2]._vptr$Parser = *v25;
  LODWORD(v26[3]._vptr$Parser) = -1;
  v26->_vptr$Parser = (int (**)(void))&off_29B5E78;
  v26[4]._vptr$Parser = (int (**)(void))this;
  v26[5]._vptr$Parser = (int (**)(void))v25;
  v85.first = a4->id_;
  v85.second.__ptr_.__value_ = v26;
  p_id = &v94->id_;
  v28 = (int (***)(void))((char *)this + (unsigned __int64)v94->member_ + 8);
  v29 = (webm::ElementParser *)operator new(0x30u);
  v29[2]._vptr$Parser = *v28;
  LODWORD(v29[3]._vptr$Parser) = -1;
  v29->_vptr$Parser = (int (**)(void))&off_29B5E78;
  v29[4]._vptr$Parser = (int (**)(void))this;
  v29[5]._vptr$Parser = (int (**)(void))v28;
  v84.first = *p_id;
  v84.second.__ptr_.__value_ = v29;
  v30 = &v93->id_;
  v31 = (int (***)(void))((char *)this + (unsigned __int64)v93->member_ + 8);
  v32 = (webm::ElementParser *)operator new(0x30u);
  v32[2]._vptr$Parser = *v31;
  LODWORD(v32[3]._vptr$Parser) = -1;
  v32->_vptr$Parser = (int (**)(void))&off_29B5E78;
  v32[4]._vptr$Parser = (int (**)(void))this;
  v32[5]._vptr$Parser = (int (**)(void))v31;
  v83.first = *v30;
  v83.second.__ptr_.__value_ = v32;
  v33 = (int (***)(void))((char *)this + (unsigned __int64)args_0->member_ + 8);
  v34 = (webm::ElementParser *)operator new(0x30u);
  v34[2]._vptr$Parser = *v33;
  LODWORD(v34[3]._vptr$Parser) = -1;
  v34->_vptr$Parser = (int (**)(void))&off_29B5E78;
  v34[4]._vptr$Parser = (int (**)(void))this;
  v34[5]._vptr$Parser = (int (**)(void))v33;
  parser_pairs.first = args_0->id_;
  parser_pairs.second.__ptr_.__value_ = v34;
  v35 = (int (***)(void))((char *)this + (unsigned __int64)a10->member_ + 8);
  v36 = (webm::ElementParser *)operator new(0x30u);
  v36[2]._vptr$Parser = *v35;
  LODWORD(v36[3]._vptr$Parser) = -1;
  v36->_vptr$Parser = (int (**)(void))&off_29B5E78;
  v36[4]._vptr$Parser = (int (**)(void))this;
  v36[5]._vptr$Parser = (int (**)(void))v35;
  v81.first = a10->id_;
  v81.second.__ptr_.__value_ = v36;
  v37 = (int (***)(void))((char *)this + (unsigned __int64)a11->member_ + 8);
  v38 = (webm::ElementParser *)operator new(0x30u);
  v38[2]._vptr$Parser = *v37;
  LODWORD(v38[3]._vptr$Parser) = -1;
  v38->_vptr$Parser = (int (**)(void))&off_29B5E78;
  v38[4]._vptr$Parser = (int (**)(void))this;
  v38[5]._vptr$Parser = (int (**)(void))v37;
  v80.first = a11->id_;
  v80.second.__ptr_.__value_ = v38;
  v39 = (int (***)(void))((char *)this + (unsigned __int64)a12->member_ + 8);
  v40 = (webm::ElementParser *)operator new(0x30u);
  v40[2]._vptr$Parser = *v39;
  LODWORD(v40[3]._vptr$Parser) = -1;
  v40->_vptr$Parser = (int (**)(void))&off_29B5E78;
  v40[4]._vptr$Parser = (int (**)(void))this;
  v40[5]._vptr$Parser = (int (**)(void))v39;
  v79.first = a12->id_;
  v79.second.__ptr_.__value_ = v40;
  v41 = (int (***)(void))((char *)this + (unsigned __int64)a13->member_ + 8);
  v42 = (webm::ElementParser *)operator new(0x30u);
  v42[2]._vptr$Parser = *v41;
  LODWORD(v42[3]._vptr$Parser) = -1;
  v42->_vptr$Parser = (int (**)(void))&off_29B5ED8;
  v42[4]._vptr$Parser = (int (**)(void))this;
  v42[5]._vptr$Parser = (int (**)(void))v41;
  v78.first = a13->id_;
  v78.second.__ptr_.__value_ = v42;
  v43 = (int (***)(void))((char *)this + (unsigned __int64)a14->member_ + 8);
  v44 = (webm::ElementParser *)operator new(0x30u);
  v44[2]._vptr$Parser = *v43;
  LODWORD(v44[3]._vptr$Parser) = -1;
  v44->_vptr$Parser = (int (**)(void))&off_29B5ED8;
  v44[4]._vptr$Parser = (int (**)(void))this;
  v44[5]._vptr$Parser = (int (**)(void))v43;
  v77.first = a14->id_;
  v77.second.__ptr_.__value_ = v44;
  v45 = (int (***)(void))((char *)this + (unsigned __int64)a15->member_ + 8);
  v46 = (webm::ElementParser *)operator new(0x30u);
  v46[2]._vptr$Parser = *v45;
  LODWORD(v46[3]._vptr$Parser) = -1;
  v46->_vptr$Parser = (int (**)(void))&off_29B5F38;
  v46[4]._vptr$Parser = (int (**)(void))this;
  v46[5]._vptr$Parser = (int (**)(void))v45;
  v76.first = a15->id_;
  v76.second.__ptr_.__value_ = v46;
  v47 = (int (***)(void))((char *)this + (unsigned __int64)a16->member_ + 8);
  v48 = (webm::ElementParser *)operator new(0x30u);
  v48[2]._vptr$Parser = *v47;
  LODWORD(v48[3]._vptr$Parser) = -1;
  v48->_vptr$Parser = (int (**)(void))&off_29B5FB8;
  v48[4]._vptr$Parser = (int (**)(void))this;
  v48[5]._vptr$Parser = (int (**)(void))v47;
  v75.first = a16->id_;
  v75.second.__ptr_.__value_ = v48;
  v49 = (double *)((char *)this + (unsigned __int64)a17->member_ + 8);
  v50 = (webm::FloatParser *)operator new(0x38u);
  v51 = *v49;
  webm::FloatParser::FloatParser(v50, a8);
  v50->_vptr$Parser = (int (**)(void))&off_29B6038;
  v50[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v50[1].value_ = v49;
  v74.first = a17->id_;
  v74.second.__ptr_.__value_ = v50;
  member = a18->member_;
  v53 = (webm::MasterValueParser<webm::Colour> *)operator new(0x288u);
  v92.id_ = webm::Id::kMatrixCoefficients;
  v92.member_ = 0;
  v91.id_ = webm::Id::kBitsPerChannel;
  v91.member_ = (webm::Element<unsigned long> *)word_10;
  v90.id_ = webm::Id::kChromaSubsamplingHorz;
  v90.member_ = (webm::Element<unsigned long> *)&inputbuff;
  v89.id_ = webm::Id::kChromaSubsamplingVert;
  v89.member_ = (webm::Element<unsigned long> *)(&inputbuff + 16);
  v88.id_ = webm::Id::kCbSubsamplingHorz;
  v88.member_ = (webm::Element<unsigned long> *)(&inputbuff + 32);
  v72.id_ = webm::Id::kCbSubsamplingVert;
  v72.member_ = (webm::Element<unsigned long> *)(&inputbuff + 48);
  v102.id_ = webm::Id::kChromaSitingHorz;
  v102.member_ = (webm::Element<unsigned long> *)(&inputbuff + 64);
  v101.id_ = webm::Id::kChromaSitingVert;
  v101.member_ = (webm::Element<unsigned long> *)(&inputbuff + 80);
  v100.id_ = webm::Id::kRange;
  v100.member_ = (webm::Element<webm::Range> *)(&inputbuff + 96);
  v99.id_ = webm::Id::kTransferCharacteristics;
  v99.member_ = (webm::Element<webm::TransferCharacteristics> *)(&inputbuff + 112);
  v98.id_ = webm::Id::kPrimaries;
  v98.member_ = (webm::Element<webm::Primaries> *)(&inputbuff + 128);
  v97.id_ = webm::Id::kMaxCll;
  v97.member_ = (webm::Element<unsigned long> *)(&inputbuff + 144);
  v96.id_ = webm::Id::kMaxFall;
  v96.member_ = (webm::Element<unsigned long> *)(&inputbuff + 160);
  v95.id_ = webm::Id::kMasteringMetadata;
  v95.member_ = (webm::Element<webm::MasteringMetadata> *)(&inputbuff + 176);
  webm::MasterValueParser<webm::Colour>::MasterValueParser<webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::MatrixCoefficients>,webm::MatrixCoefficients>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::Range>,webm::Range>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::TransferCharacteristics>,webm::TransferCharacteristics>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::Primaries>,webm::Primaries>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::MasteringMetadataParser,webm::MasteringMetadata>>(
    v53,
    &v92,
    &v91,
    &v90,
    &v89,
    &v88,
    &v72,
    &v102,
    &v101,
    &v100,
    &v99,
    &v98,
    &v97,
    &v96,
    &v95);
  v53->_vptr$Parser = (int (**)(void))&off_29B6098;
  v53[1]._vptr$Parser = (int (**)(void))this;
  v53[1].value_.matrix_coefficients.value_ = (webm::MatrixCoefficients)((char *)member + (_QWORD)this + 8);
  v73.first = a18->id_;
  v73.second.__ptr_.__value_ = v53;
  v54 = (char *)a19->member_ + (unsigned __int64)this + 8;
  v55 = (webm::MasterValueParser<webm::Projection> *)operator new(0x170u);
  v92.id_ = webm::Id::kProjectionType;
  v92.member_ = 0;
  v91.id_ = webm::Id::kProjectionPrivate;
  v91.member_ = (webm::Element<unsigned long> *)word_10;
  v90.id_ = webm::Id::kProjectionPoseYaw;
  v90.member_ = (webm::Element<unsigned long> *)(&inputbuff + 16);
  v89.id_ = webm::Id::kProjectionPosePitch;
  v89.member_ = (webm::Element<unsigned long> *)(&inputbuff + 32);
  v88.id_ = webm::Id::kProjectionPoseRoll;
  v88.member_ = (webm::Element<unsigned long> *)(&inputbuff + 48);
  webm::MasterValueParser<webm::Projection>::MasterValueParser<webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::IntParser<webm::ProjectionType>,webm::ProjectionType>,webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>,webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double>>(
    v55,
    (webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::IntParser<webm::ProjectionType>,webm::ProjectionType> *)&v92,
    (webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *)&v91,
    (webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double> *)&v90,
    (webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double> *)&v89,
    (webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double> *)&v88);
  *(_QWORD *)v55 = &off_29B6598;
  *((_QWORD *)v55 + 44) = this;
  *((_QWORD *)v55 + 45) = v54;
  v72.id_ = a19->id_;
  v72.member_ = (webm::Element<unsigned long> *)v55;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 728),
    &v87,
    &v86,
    &v85,
    &v84,
    &v83,
    &parser_pairs,
    &v81,
    &v80,
    &v79,
    &v78,
    &v77,
    &v76,
    &v75,
    &v74,
    &v73,
    (std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > *)&v72);
  v56 = v72.member_;
  v72.member_ = 0;
  if ( v56 )
    (*(void (__fastcall **)(webm::Element<unsigned long> *, double))(v56->value_ + 8))(v56, v51);
  value = v73.second.__ptr_.__value_;
  v73.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *, double))value->_vptr$Parser + 1))(value, v51);
  v58 = v74.second.__ptr_.__value_;
  v74.second.__ptr_.__value_ = 0;
  if ( v58 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v58->_vptr$Parser + 1))(v58, v51);
  v59 = v75.second.__ptr_.__value_;
  v75.second.__ptr_.__value_ = 0;
  if ( v59 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v59->_vptr$Parser + 1))(v59, v51);
  v60 = v76.second.__ptr_.__value_;
  v76.second.__ptr_.__value_ = 0;
  if ( v60 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v60->_vptr$Parser + 1))(v60, v51);
  v61 = v77.second.__ptr_.__value_;
  v77.second.__ptr_.__value_ = 0;
  if ( v61 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v61->_vptr$Parser + 1))(v61, v51);
  v62 = v78.second.__ptr_.__value_;
  v78.second.__ptr_.__value_ = 0;
  if ( v62 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v62->_vptr$Parser + 1))(v62, v51);
  v63 = v79.second.__ptr_.__value_;
  v79.second.__ptr_.__value_ = 0;
  if ( v63 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v63->_vptr$Parser + 1))(v63, v51);
  v64 = v80.second.__ptr_.__value_;
  v80.second.__ptr_.__value_ = 0;
  if ( v64 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v64->_vptr$Parser + 1))(v64, v51);
  v65 = v81.second.__ptr_.__value_;
  v81.second.__ptr_.__value_ = 0;
  if ( v65 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v65->_vptr$Parser + 1))(v65, v51);
  v66 = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( v66 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v66->_vptr$Parser + 1))(v66, v51);
  v67 = v83.second.__ptr_.__value_;
  v83.second.__ptr_.__value_ = 0;
  if ( v67 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v67->_vptr$Parser + 1))(v67, v51);
  v68 = v84.second.__ptr_.__value_;
  v84.second.__ptr_.__value_ = 0;
  if ( v68 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v68->_vptr$Parser + 1))(v68, v51);
  v69 = v85.second.__ptr_.__value_;
  v85.second.__ptr_.__value_ = 0;
  if ( v69 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v69->_vptr$Parser + 1))(v69, v51);
  v70 = v86.second.__ptr_.__value_;
  v86.second.__ptr_.__value_ = 0;
  if ( v70 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v70->_vptr$Parser + 1))(v70, v51);
  v71 = v87.second.__ptr_.__value_;
  v87.second.__ptr_.__value_ = 0;
  if ( v71 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v71->_vptr$Parser + 1))(v71, v51);
}


// Address: 0x22c1510 | Name: _ZN4webm17MasterValueParserINS_5VideoEED0Ev
void __fastcall webm::MasterValueParser<webm::Video>::~MasterValueParser(webm::MasterValueParser<webm::Video> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B5D18;
  *((_QWORD *)this + 91) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 103);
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
  v5 = (void *)*((_QWORD *)this + 101);
  *((_QWORD *)this + 101) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 79);
  if ( v6 )
  {
    *((_QWORD *)this + 80) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22c15b0 | Name: _ZN4webm17MasterValueParserINS_5VideoEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Video>::Feed(
        webm::MasterValueParser<webm::Video> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 724) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 180) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 728), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 728), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 724) = 1;
  }
  if ( !*((_BYTE *)this + 725) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::Video> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 720);
    if ( result.code )
      return result;
    *((_BYTE *)this + 725) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 180) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::Video> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22c16b0 | Name: _ZN4webm17MasterValueParserINS_5VideoEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::Video>::Init(
        webm::MasterValueParser<webm::Video> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  webm::MasterValueParser<webm::Video>::PreInit(this);
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 728), metadata, max_size);
}


// Address: 0x22c16e0 | Name: _ZN4webm17MasterValueParserINS_5VideoEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Video>::InitAfterSeek(
        webm::MasterValueParser<webm::Video> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  webm::MasterValueParser<webm::Video>::PreInit(this);
  *((_BYTE *)this + 725) = 1;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 728), child_ancestory, child_metadata);
}


// Address: 0x22c1720 | Name: _ZN4webm17MasterValueParserINS_5VideoEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Video>::OnChildParsed(
        webm::MasterValueParser<webm::Video> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22c1730 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_9IntParserINS_14FlagInterlacedEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1762'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::FlagInterlaced>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::FlagInterlaced>,webm::FlagInterlaced>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::IntParser<webm::FlagInterlaced>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::FlagInterlaced>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c1740 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_9IntParserINS_14FlagInterlacedEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::FlagInterlaced>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::FlagInterlaced>,webm::FlagInterlaced>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::IntParser<webm::FlagInterlaced>*)#1}>::Feed(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::FlagInterlaced>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebx
  int32_t code; // r14d
  int v7; // ecx
  int v9; // ecx
  uint64_t v10; // rax
  webm::Reader *v11; // r15
  unsigned int v12; // ebx
  webm::Status v13; // eax
  webm::Element<webm::FlagInterlaced> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( num_bytes_remaining )
  {
    v11 = reader;
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(v11, byte).code;
      if ( v13.code )
        break;
      v10 = *num_bytes_read + 1;
      *num_bytes_read = v10;
      reader = (webm::Reader *)((this->value_ << 8) | byte[0]);
      this->value_ = (webm::FlagInterlaced)reader;
      if ( (int)--v12 <= 1 )
      {
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 180) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::FlagInterlaced>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c1850 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_9IntParserINS_10StereoModeEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1763'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::StereoMode>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::StereoMode>,webm::StereoMode>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::IntParser<webm::StereoMode>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::StereoMode>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c1860 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_9IntParserINS_10StereoModeEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::StereoMode>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::StereoMode>,webm::StereoMode>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::IntParser<webm::StereoMode>*)#1}>::Feed(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::StereoMode>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebx
  int32_t code; // r14d
  int v7; // ecx
  int v9; // ecx
  uint64_t v10; // rax
  webm::Reader *v11; // r15
  unsigned int v12; // ebx
  webm::Status v13; // eax
  webm::Element<webm::StereoMode> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( num_bytes_remaining )
  {
    v11 = reader;
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(v11, byte).code;
      if ( v13.code )
        break;
      v10 = *num_bytes_read + 1;
      *num_bytes_read = v10;
      reader = (webm::Reader *)((this->value_ << 8) | byte[0]);
      this->value_ = (webm::StereoMode)reader;
      if ( (int)--v12 <= 1 )
      {
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 180) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::StereoMode>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c1970 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1764'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c1980 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 180) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c1a60 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJNS2_24TagNotifyOnParseCompleteEEE11BuildParserEPS2_PS1_EUlPS5_E_JS7_EED0Ev
// Alternative name is 'j__ZdlPv_1765'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long,webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::IntParser<unsigned long>*)#1},webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete>::~ChildParser(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21),webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete> *this)
{
  operator delete(this);
}


// Address: 0x22c1a70 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJNS2_24TagNotifyOnParseCompleteEEE11BuildParserEPS2_PS1_EUlPS5_E_JS7_EE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long,webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::IntParser<unsigned long>*)#1},webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete>::Feed(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21),webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 180) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21),webm::MasterValueParser<webm::Video>::TagNotifyOnParseComplete> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
    (*(void (__fastcall **)(webm::MasterValueParser<webm::Video> *, char *))(*(_QWORD *)this->parent_ + 72LL))(
      this->parent_,
      (char *)this->parent_ + 784);
  }
  return (webm::Status)code;
}


// Address: 0x22c1b60 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_9IntParserINS_11DisplayUnitEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1766'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::DisplayUnit>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::DisplayUnit>,webm::DisplayUnit>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::IntParser<webm::DisplayUnit>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::DisplayUnit>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c1b70 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_9IntParserINS_11DisplayUnitEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::DisplayUnit>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::DisplayUnit>,webm::DisplayUnit>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::IntParser<webm::DisplayUnit>*)#1}>::Feed(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::DisplayUnit>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebx
  int32_t code; // r14d
  int v7; // ecx
  int v9; // ecx
  uint64_t v10; // rax
  webm::Reader *v11; // r15
  unsigned int v12; // ebx
  webm::Status v13; // eax
  webm::Element<webm::DisplayUnit> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( num_bytes_remaining )
  {
    v11 = reader;
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(v11, byte).code;
      if ( v13.code )
        break;
      v10 = *num_bytes_read + 1;
      *num_bytes_read = v10;
      reader = (webm::Reader *)((this->value_ << 8) | byte[0]);
      this->value_ = (webm::DisplayUnit)reader;
      if ( (int)--v12 <= 1 )
      {
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 180) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::DisplayUnit>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c1c80 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_9IntParserINS_15AspectRatioTypeEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1767'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::AspectRatioType>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::AspectRatioType>,webm::AspectRatioType>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::IntParser<webm::AspectRatioType>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::AspectRatioType>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c1c90 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_9IntParserINS_15AspectRatioTypeEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::AspectRatioType>,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::IntParser<webm::AspectRatioType>,webm::AspectRatioType>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::IntParser<webm::AspectRatioType>*)#1}>::Feed(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::AspectRatioType>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebx
  int32_t code; // r14d
  int v7; // ecx
  int v9; // ecx
  uint64_t v10; // rax
  webm::Reader *v11; // r15
  unsigned int v12; // ebx
  webm::Status v13; // eax
  webm::Element<webm::AspectRatioType> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( num_bytes_remaining )
  {
    v11 = reader;
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(v11, byte).code;
      if ( v13.code )
        break;
      v10 = *num_bytes_read + 1;
      *num_bytes_read = v10;
      reader = (webm::Reader *)((this->value_ << 8) | byte[0]);
      this->value_ = (webm::AspectRatioType)reader;
      if ( (int)--v12 <= 1 )
      {
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 180) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Video>::ChildParser<webm::IntParser<webm::AspectRatioType>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c1da0 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_11FloatParserEZNS2_18SingleChildFactoryIS4_dJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1768'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::FloatParser,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::FloatParser,double>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::FloatParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c1db0 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_11FloatParserEZNS2_18SingleChildFactoryIS4_dJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::FloatParser,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::FloatParser,double>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::FloatParser*)#1}>::Feed(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  webm::Element<double> *child_member; // rcx

  *num_bytes_read = 0;
  v4.code = webm::FloatParser::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *((_DWORD *)this->parent_ + 180) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Video>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return v4;
}


// Address: 0x22c1e00 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_12ColourParserEZNS2_18SingleChildFactoryIS4_NS_6ColourEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::ColourParser,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::ColourParser,webm::Colour>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::ColourParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::ColourParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B6158;
  this->master_parser_.webm::ColourParser::webm::MasterValueParser<webm::Colour>::_vptr$Parser = (int (**)(void))off_29B36C0;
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


// Address: 0x22c1e90 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_12ColourParserEZNS2_18SingleChildFactoryIS4_NS_6ColourEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::ColourParser,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::ColourParser,webm::Colour>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::ColourParser*)#1}>::Feed(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::ColourParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  webm::Element<webm::Colour> *child_member; // r14

  *num_bytes_read = 0;
  v4.code = webm::MasterValueParser<webm::Colour>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *((_DWORD *)this->parent_ + 180) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Video>::ChildParser<webm::ColourParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    child_member = this->consume_element_value_.child_member;
    memcpy(child_member, &this->value_, 0x178u);
    child_member->is_present_ = 1;
  }
  return v4;
}


// Address: 0x22c1ef0 | Name: _ZN4webm17MasterValueParserINS_6ColourEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::Colour>::Init(
        webm::MasterValueParser<webm::Colour> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  this->value_.matrix_coefficients.value_ = webm::MatrixCoefficients::kUnspecified;
  this->value_.matrix_coefficients.is_present_ = 0;
  this->value_.bits_per_channel.value_ = 0;
  this->value_.bits_per_channel.is_present_ = 0;
  this->value_.chroma_siting_y.value_ = 0;
  this->value_.chroma_siting_y.is_present_ = 0;
  this->value_.range.value_ = webm::Range::kUnspecified;
  this->value_.range.is_present_ = 0;
  *(_OWORD *)(&this->value_.cb_subsampling_y.is_present_ + 1) = 0;
  this->value_.cb_subsampling_y = 0;
  this->value_.cb_subsampling_x = 0;
  this->value_.chroma_subsampling_y = 0;
  this->value_.chroma_subsampling_x = 0;
  this->value_.transfer_characteristics.value_ = webm::TransferCharacteristics::kUnspecified;
  this->value_.transfer_characteristics.is_present_ = 0;
  this->value_.primaries.value_ = webm::Primaries::kUnspecified;
  this->value_.primaries.is_present_ = 0;
  *(_OWORD *)(&this->value_.mastering_metadata.value_.luminance_min.is_present_ + 6) = 0;
  this->value_.mastering_metadata.value_.luminance_min = 0;
  this->value_.mastering_metadata.value_.luminance_max = 0;
  this->value_.mastering_metadata.value_.white_point_chromaticity_y = 0;
  this->value_.mastering_metadata.value_.white_point_chromaticity_x = 0;
  this->value_.mastering_metadata.value_.primary_b_chromaticity_y = 0;
  this->value_.mastering_metadata.value_.primary_b_chromaticity_x = 0;
  this->value_.mastering_metadata.value_.primary_g_chromaticity_y = 0;
  this->value_.mastering_metadata.value_.primary_g_chromaticity_x = 0;
  this->value_.mastering_metadata.value_.primary_r_chromaticity_y = 0;
  this->value_.mastering_metadata.value_.primary_r_chromaticity_x = 0;
  this->value_.max_fall = 0;
  this->value_.max_cll = 0;
  return webm::MasterParser::Init(&this->master_parser_, metadata, max_size);
}


// Address: 0x22c1fd0 | Name: _ZN4webm17MasterValueParserINS_6ColourEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Colour>::InitAfterSeek(
        webm::MasterValueParser<webm::Colour> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  this->value_.matrix_coefficients.value_ = webm::MatrixCoefficients::kUnspecified;
  this->value_.matrix_coefficients.is_present_ = 0;
  this->value_.bits_per_channel.value_ = 0;
  this->value_.bits_per_channel.is_present_ = 0;
  this->value_.chroma_siting_y.value_ = 0;
  this->value_.chroma_siting_y.is_present_ = 0;
  this->value_.range.value_ = webm::Range::kUnspecified;
  this->value_.range.is_present_ = 0;
  *(_OWORD *)(&this->value_.cb_subsampling_y.is_present_ + 1) = 0;
  this->value_.cb_subsampling_y = 0;
  this->value_.cb_subsampling_x = 0;
  this->value_.chroma_subsampling_y = 0;
  this->value_.chroma_subsampling_x = 0;
  this->value_.transfer_characteristics.value_ = webm::TransferCharacteristics::kUnspecified;
  this->value_.transfer_characteristics.is_present_ = 0;
  this->value_.primaries.value_ = webm::Primaries::kUnspecified;
  this->value_.primaries.is_present_ = 0;
  *(_OWORD *)(&this->value_.mastering_metadata.value_.luminance_min.is_present_ + 5) = 0;
  this->value_.mastering_metadata.value_.luminance_min = 0;
  this->value_.mastering_metadata.value_.luminance_max = 0;
  this->value_.mastering_metadata.value_.white_point_chromaticity_y = 0;
  this->value_.mastering_metadata.value_.white_point_chromaticity_x = 0;
  this->value_.mastering_metadata.value_.primary_b_chromaticity_y = 0;
  this->value_.mastering_metadata.value_.primary_b_chromaticity_x = 0;
  this->value_.mastering_metadata.value_.primary_g_chromaticity_y = 0;
  this->value_.mastering_metadata.value_.primary_g_chromaticity_x = 0;
  this->value_.mastering_metadata.value_.primary_r_chromaticity_y = 0;
  this->value_.mastering_metadata.value_.primary_r_chromaticity_x = 0;
  this->value_.max_fall = 0;
  this->value_.max_cll = 0;
  this->started_done_ = 1;
  webm::MasterParser::InitAfterSeek(&this->master_parser_, child_ancestory, child_metadata);
}


// Address: 0x22c20c0 | Name: _ZN4webm17MasterValueParserINS_6ColourEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::Colour>::GetCachedMetadata(
        webm::MasterValueParser<webm::Colour> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata(&this->master_parser_, metadata);
}


// Address: 0x22c20d0 | Name: _ZNK4webm17MasterValueParserINS_6ColourEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::Colour>::WasSkipped(const webm::MasterValueParser<webm::Colour> *this)
{
  return this->action_ == webm::Action::kSkip;
}


// Address: 0x22c20e0 | Name: _ZN4webm17MasterValueParserINS_6ColourEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::Colour>::OnParseStarted(
        webm::MasterValueParser<webm::Colour> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22c20f0 | Name: _ZN4webm17MasterValueParserINS_6ColourEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::Colour>::OnParseCompleted(
        webm::MasterValueParser<webm::Colour> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22c2100 | Name: _ZN4webm17MasterValueParserINS_6ColourEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Colour>::OnChildParsed(
        webm::MasterValueParser<webm::Colour> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22c2110 | Name: _ZN4webm17MasterValueParserINS_6ColourEEC2IJNS2_18SingleChildFactoryINS_9IntParserINS_18MatrixCoefficientsEEES6_JEEENS4_INS5_ImEEmJEEESA_SA_SA_SA_SA_SA_NS4_INS5_INS_5RangeEEESB_JEEENS4_INS5_INS_23TransferCharacteristicsEEESE_JEEENS4_INS5_INS_9PrimariesEEESH_JEEESA_SA_NS4_INS_23MasteringMetadataParserENS_17MasteringMetadataEJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::Colour>::MasterValueParser<webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::MatrixCoefficients>,webm::MatrixCoefficients>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::Range>,webm::Range>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::TransferCharacteristics>,webm::TransferCharacteristics>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::Primaries>,webm::Primaries>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::MasteringMetadataParser,webm::MasteringMetadata>>(
        webm::MasterValueParser<webm::Colour> *this,
        webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::MatrixCoefficients>,webm::MatrixCoefficients> *args,
        webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a3,
        webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a4,
        webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a5,
        webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a6,
        webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *args_0,
        webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a8,
        webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a9,
        webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::Range>,webm::Range> *a10,
        webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::TransferCharacteristics>,webm::TransferCharacteristics> *a11,
        webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::Primaries>,webm::Primaries> *a12,
        webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a13,
        webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a14,
        webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::MasteringMetadataParser,webm::MasteringMetadata> *a15)
{
  int (***v17)(void); // r14
  webm::ElementParser *v18; // rax
  int (***v19)(void); // rbp
  webm::ElementParser *v20; // rax
  int (***v21)(void); // rbp
  webm::ElementParser *v22; // rax
  webm::Id *p_id; // r12
  int (***v24)(void); // rbp
  webm::ElementParser *v25; // rax
  webm::Id *v26; // r14
  int (***v27)(void); // rbp
  webm::ElementParser *v28; // rax
  int (***v29)(void); // rbp
  webm::ElementParser *v30; // rax
  int (***v31)(void); // rbp
  webm::ElementParser *v32; // rax
  int (***v33)(void); // rbp
  webm::ElementParser *v34; // rax
  int (***v35)(void); // rbp
  webm::ElementParser *v36; // rax
  int (***v37)(void); // rbp
  webm::ElementParser *v38; // rax
  int (***v39)(void); // rbp
  webm::ElementParser *v40; // rax
  int (***v41)(void); // rbp
  webm::ElementParser *v42; // rax
  int (***v43)(void); // rbp
  webm::ElementParser *v44; // rax
  webm::Element<webm::MasteringMetadata> *member; // r13
  webm::MasterValueParser<webm::MasteringMetadata> *v46; // r14
  webm::ElementParser *value; // rdi
  webm::ElementParser *v48; // rdi
  webm::ElementParser *v49; // rdi
  webm::ElementParser *v50; // rdi
  webm::ElementParser *v51; // rdi
  webm::ElementParser *v52; // rdi
  webm::ElementParser *v53; // rdi
  webm::ElementParser *v54; // rdi
  webm::ElementParser *v55; // rdi
  webm::ElementParser *v56; // rdi
  webm::ElementParser *v57; // rdi
  webm::ElementParser *v58; // rdi
  webm::ElementParser *v59; // rdi
  webm::ElementParser *v60; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v61; // [rsp+8h] [rbp-1C0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v62; // [rsp+18h] [rbp-1B0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v63; // [rsp+28h] [rbp-1A0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v64; // [rsp+38h] [rbp-190h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v65; // [rsp+48h] [rbp-180h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v66; // [rsp+58h] [rbp-170h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v67; // [rsp+68h] [rbp-160h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v68; // [rsp+78h] [rbp-150h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+88h] [rbp-140h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v70; // [rsp+98h] [rbp-130h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v71; // [rsp+A8h] [rbp-120h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v72; // [rsp+B8h] [rbp-110h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v73; // [rsp+C8h] [rbp-100h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v74; // [rsp+D8h] [rbp-F0h] BYREF
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *v75; // [rsp+E8h] [rbp-E0h]
  webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *v76; // [rsp+F0h] [rbp-D8h]
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> v77; // [rsp+F8h] [rbp-D0h] BYREF
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> v78; // [rsp+108h] [rbp-C0h] BYREF
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> v79; // [rsp+118h] [rbp-B0h] BYREF
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> v80; // [rsp+128h] [rbp-A0h] BYREF
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> v81; // [rsp+138h] [rbp-90h] BYREF
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> v82; // [rsp+148h] [rbp-80h] BYREF
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> v83; // [rsp+158h] [rbp-70h] BYREF
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> v84; // [rsp+168h] [rbp-60h] BYREF
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> v85; // [rsp+178h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> v86; // [rsp+188h] [rbp-40h] BYREF

  v75 = a6;
  v76 = a5;
  this->_vptr$Parser = (int (**)(void))&off_29B6158;
  this->value_.matrix_coefficients.value_ = webm::MatrixCoefficients::kUnspecified;
  this->value_.matrix_coefficients.is_present_ = 0;
  this->value_.bits_per_channel.value_ = 0;
  this->value_.bits_per_channel.is_present_ = 0;
  this->value_.chroma_subsampling_x.value_ = 0;
  this->value_.chroma_subsampling_x.is_present_ = 0;
  this->value_.chroma_subsampling_y.value_ = 0;
  this->value_.chroma_subsampling_y.is_present_ = 0;
  this->value_.cb_subsampling_x.value_ = 0;
  this->value_.cb_subsampling_x.is_present_ = 0;
  this->value_.cb_subsampling_y.value_ = 0;
  this->value_.cb_subsampling_y.is_present_ = 0;
  this->value_.chroma_siting_x.value_ = 0;
  this->value_.chroma_siting_x.is_present_ = 0;
  this->value_.chroma_siting_y.value_ = 0;
  this->value_.chroma_siting_y.is_present_ = 0;
  this->value_.range.value_ = webm::Range::kUnspecified;
  this->value_.range.is_present_ = 0;
  this->value_.transfer_characteristics.value_ = webm::TransferCharacteristics::kUnspecified;
  this->value_.transfer_characteristics.is_present_ = 0;
  this->value_.primaries.value_ = webm::Primaries::kUnspecified;
  this->value_.primaries.is_present_ = 0;
  this->value_.max_cll.value_ = 0;
  this->value_.max_cll.is_present_ = 0;
  this->value_.max_fall.value_ = 0;
  this->value_.max_fall.is_present_ = 0;
  this->value_.mastering_metadata.value_.luminance_min = 0;
  this->value_.mastering_metadata.value_.luminance_max = 0;
  this->value_.mastering_metadata.value_.white_point_chromaticity_y = 0;
  this->value_.mastering_metadata.value_.white_point_chromaticity_x = 0;
  this->value_.mastering_metadata.value_.primary_b_chromaticity_y = 0;
  this->value_.mastering_metadata.value_.primary_b_chromaticity_x = 0;
  this->value_.mastering_metadata.value_.primary_g_chromaticity_y = 0;
  this->value_.mastering_metadata.value_.primary_g_chromaticity_x = 0;
  this->value_.mastering_metadata.value_.primary_r_chromaticity_y = 0;
  this->value_.mastering_metadata.value_.primary_r_chromaticity_x = 0;
  this->value_.mastering_metadata.is_present_ = 0;
  this->action_ = webm::Action::kRead;
  v17 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)args->member_);
  v18 = (webm::ElementParser *)operator new(0x30u);
  v18[2]._vptr$Parser = *v17;
  LODWORD(v18[3]._vptr$Parser) = -1;
  v18->_vptr$Parser = (int (**)(void))&off_29B61B8;
  v18[4]._vptr$Parser = (int (**)(void))this;
  v18[5]._vptr$Parser = (int (**)(void))v17;
  v74.first = args->id_;
  v74.second.__ptr_.__value_ = v18;
  v19 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)a3->member_);
  v20 = (webm::ElementParser *)operator new(0x30u);
  v20[2]._vptr$Parser = *v19;
  LODWORD(v20[3]._vptr$Parser) = -1;
  v20->_vptr$Parser = (int (**)(void))&off_29B6238;
  v20[4]._vptr$Parser = (int (**)(void))this;
  v20[5]._vptr$Parser = (int (**)(void))v19;
  v73.first = a3->id_;
  v73.second.__ptr_.__value_ = v20;
  v21 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)a4->member_);
  v22 = (webm::ElementParser *)operator new(0x30u);
  v22[2]._vptr$Parser = *v21;
  LODWORD(v22[3]._vptr$Parser) = -1;
  v22->_vptr$Parser = (int (**)(void))&off_29B6238;
  v22[4]._vptr$Parser = (int (**)(void))this;
  v22[5]._vptr$Parser = (int (**)(void))v21;
  v72.first = a4->id_;
  v72.second.__ptr_.__value_ = v22;
  p_id = &v76->id_;
  v24 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)v76->member_);
  v25 = (webm::ElementParser *)operator new(0x30u);
  v25[2]._vptr$Parser = *v24;
  LODWORD(v25[3]._vptr$Parser) = -1;
  v25->_vptr$Parser = (int (**)(void))&off_29B6238;
  v25[4]._vptr$Parser = (int (**)(void))this;
  v25[5]._vptr$Parser = (int (**)(void))v24;
  v71.first = *p_id;
  v71.second.__ptr_.__value_ = v25;
  v26 = &v75->id_;
  v27 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)v75->member_);
  v28 = (webm::ElementParser *)operator new(0x30u);
  v28[2]._vptr$Parser = *v27;
  LODWORD(v28[3]._vptr$Parser) = -1;
  v28->_vptr$Parser = (int (**)(void))&off_29B6238;
  v28[4]._vptr$Parser = (int (**)(void))this;
  v28[5]._vptr$Parser = (int (**)(void))v27;
  v70.first = *v26;
  v70.second.__ptr_.__value_ = v28;
  v29 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)args_0->member_);
  v30 = (webm::ElementParser *)operator new(0x30u);
  v30[2]._vptr$Parser = *v29;
  LODWORD(v30[3]._vptr$Parser) = -1;
  v30->_vptr$Parser = (int (**)(void))&off_29B6238;
  v30[4]._vptr$Parser = (int (**)(void))this;
  v30[5]._vptr$Parser = (int (**)(void))v29;
  parser_pairs.first = args_0->id_;
  parser_pairs.second.__ptr_.__value_ = v30;
  v31 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)a8->member_);
  v32 = (webm::ElementParser *)operator new(0x30u);
  v32[2]._vptr$Parser = *v31;
  LODWORD(v32[3]._vptr$Parser) = -1;
  v32->_vptr$Parser = (int (**)(void))&off_29B6238;
  v32[4]._vptr$Parser = (int (**)(void))this;
  v32[5]._vptr$Parser = (int (**)(void))v31;
  v68.first = a8->id_;
  v68.second.__ptr_.__value_ = v32;
  v33 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)a9->member_);
  v34 = (webm::ElementParser *)operator new(0x30u);
  v34[2]._vptr$Parser = *v33;
  LODWORD(v34[3]._vptr$Parser) = -1;
  v34->_vptr$Parser = (int (**)(void))&off_29B6238;
  v34[4]._vptr$Parser = (int (**)(void))this;
  v34[5]._vptr$Parser = (int (**)(void))v33;
  v67.first = a9->id_;
  v67.second.__ptr_.__value_ = v34;
  v35 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)a10->member_);
  v36 = (webm::ElementParser *)operator new(0x30u);
  v36[2]._vptr$Parser = *v35;
  LODWORD(v36[3]._vptr$Parser) = -1;
  v36->_vptr$Parser = (int (**)(void))&off_29B6298;
  v36[4]._vptr$Parser = (int (**)(void))this;
  v36[5]._vptr$Parser = (int (**)(void))v35;
  v66.first = a10->id_;
  v66.second.__ptr_.__value_ = v36;
  v37 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)a11->member_);
  v38 = (webm::ElementParser *)operator new(0x30u);
  v38[2]._vptr$Parser = *v37;
  LODWORD(v38[3]._vptr$Parser) = -1;
  v38->_vptr$Parser = (int (**)(void))&off_29B6318;
  v38[4]._vptr$Parser = (int (**)(void))this;
  v38[5]._vptr$Parser = (int (**)(void))v37;
  v65.first = a11->id_;
  v65.second.__ptr_.__value_ = v38;
  v39 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)a12->member_);
  v40 = (webm::ElementParser *)operator new(0x30u);
  v40[2]._vptr$Parser = *v39;
  LODWORD(v40[3]._vptr$Parser) = -1;
  v40->_vptr$Parser = (int (**)(void))&off_29B6398;
  v40[4]._vptr$Parser = (int (**)(void))this;
  v40[5]._vptr$Parser = (int (**)(void))v39;
  v64.first = a12->id_;
  v64.second.__ptr_.__value_ = v40;
  v41 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)a13->member_);
  v42 = (webm::ElementParser *)operator new(0x30u);
  v42[2]._vptr$Parser = *v41;
  LODWORD(v42[3]._vptr$Parser) = -1;
  v42->_vptr$Parser = (int (**)(void))&off_29B6238;
  v42[4]._vptr$Parser = (int (**)(void))this;
  v42[5]._vptr$Parser = (int (**)(void))v41;
  v63.first = a13->id_;
  v63.second.__ptr_.__value_ = v42;
  v43 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)a14->member_);
  v44 = (webm::ElementParser *)operator new(0x30u);
  v44[2]._vptr$Parser = *v43;
  LODWORD(v44[3]._vptr$Parser) = -1;
  v44->_vptr$Parser = (int (**)(void))&off_29B6238;
  v44[4]._vptr$Parser = (int (**)(void))this;
  v44[5]._vptr$Parser = (int (**)(void))v43;
  v62.first = a14->id_;
  v62.second.__ptr_.__value_ = v44;
  member = a15->member_;
  v46 = (webm::MasterValueParser<webm::MasteringMetadata> *)operator new(0x1B0u);
  v86.id_ = webm::Id::kPrimaryRChromaticityX;
  v86.member_ = 0;
  v85.id_ = webm::Id::kPrimaryRChromaticityY;
  v85.member_ = (webm::Element<double> *)word_10;
  v84.id_ = webm::Id::kPrimaryGChromaticityX;
  v84.member_ = (webm::Element<double> *)&inputbuff;
  v83.id_ = webm::Id::kPrimaryGChromaticityY;
  v83.member_ = (webm::Element<double> *)(&inputbuff + 16);
  v82.id_ = webm::Id::kPrimaryBChromaticityX;
  v82.member_ = (webm::Element<double> *)(&inputbuff + 32);
  v81.id_ = webm::Id::kPrimaryBChromaticityY;
  v81.member_ = (webm::Element<double> *)(&inputbuff + 48);
  v80.id_ = webm::Id::kWhitePointChromaticityX;
  v80.member_ = (webm::Element<double> *)(&inputbuff + 64);
  v79.id_ = webm::Id::kWhitePointChromaticityY;
  v79.member_ = (webm::Element<double> *)(&inputbuff + 80);
  v78.id_ = webm::Id::kLuminanceMax;
  v78.member_ = (webm::Element<double> *)(&inputbuff + 96);
  v77.id_ = webm::Id::kLuminanceMin;
  v77.member_ = (webm::Element<double> *)(&inputbuff + 112);
  webm::MasterValueParser<webm::MasteringMetadata>::MasterValueParser<webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>>(
    v46,
    &v86,
    &v85,
    &v84,
    &v83,
    &v82,
    &v81,
    &v80,
    &v79,
    &v78,
    &v77);
  v46->_vptr$Parser = (int (**)(void))&off_29B6418;
  v46[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v46[1].value_.primary_r_chromaticity_x.value_ = (char *)&this->value_ + (_QWORD)member;
  v61.first = a15->id_;
  v61.second.__ptr_.__value_ = v46;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    &this->master_parser_,
    &v74,
    &v73,
    &v72,
    &v71,
    &v70,
    &parser_pairs,
    &v68,
    &v67,
    &v66,
    &v65,
    &v64,
    &v63,
    &v62,
    &v61);
  value = v61.second.__ptr_.__value_;
  v61.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v48 = v62.second.__ptr_.__value_;
  v62.second.__ptr_.__value_ = 0;
  if ( v48 )
    (*((void (__fastcall **)(webm::ElementParser *))v48->_vptr$Parser + 1))(v48);
  v49 = v63.second.__ptr_.__value_;
  v63.second.__ptr_.__value_ = 0;
  if ( v49 )
    (*((void (__fastcall **)(webm::ElementParser *))v49->_vptr$Parser + 1))(v49);
  v50 = v64.second.__ptr_.__value_;
  v64.second.__ptr_.__value_ = 0;
  if ( v50 )
    (*((void (__fastcall **)(webm::ElementParser *))v50->_vptr$Parser + 1))(v50);
  v51 = v65.second.__ptr_.__value_;
  v65.second.__ptr_.__value_ = 0;
  if ( v51 )
    (*((void (__fastcall **)(webm::ElementParser *))v51->_vptr$Parser + 1))(v51);
  v52 = v66.second.__ptr_.__value_;
  v66.second.__ptr_.__value_ = 0;
  if ( v52 )
    (*((void (__fastcall **)(webm::ElementParser *))v52->_vptr$Parser + 1))(v52);
  v53 = v67.second.__ptr_.__value_;
  v67.second.__ptr_.__value_ = 0;
  if ( v53 )
    (*((void (__fastcall **)(webm::ElementParser *))v53->_vptr$Parser + 1))(v53);
  v54 = v68.second.__ptr_.__value_;
  v68.second.__ptr_.__value_ = 0;
  if ( v54 )
    (*((void (__fastcall **)(webm::ElementParser *))v54->_vptr$Parser + 1))(v54);
  v55 = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( v55 )
    (*((void (__fastcall **)(webm::ElementParser *))v55->_vptr$Parser + 1))(v55);
  v56 = v70.second.__ptr_.__value_;
  v70.second.__ptr_.__value_ = 0;
  if ( v56 )
    (*((void (__fastcall **)(webm::ElementParser *))v56->_vptr$Parser + 1))(v56);
  v57 = v71.second.__ptr_.__value_;
  v71.second.__ptr_.__value_ = 0;
  if ( v57 )
    (*((void (__fastcall **)(webm::ElementParser *))v57->_vptr$Parser + 1))(v57);
  v58 = v72.second.__ptr_.__value_;
  v72.second.__ptr_.__value_ = 0;
  if ( v58 )
    (*((void (__fastcall **)(webm::ElementParser *))v58->_vptr$Parser + 1))(v58);
  v59 = v73.second.__ptr_.__value_;
  v73.second.__ptr_.__value_ = 0;
  if ( v59 )
    (*((void (__fastcall **)(webm::ElementParser *))v59->_vptr$Parser + 1))(v59);
  v60 = v74.second.__ptr_.__value_;
  v74.second.__ptr_.__value_ = 0;
  if ( v60 )
    (*((void (__fastcall **)(webm::ElementParser *))v60->_vptr$Parser + 1))(v60);
}


// Address: 0x22c2b80 | Name: _ZN4webm17MasterValueParserINS_6ColourEED2Ev
void __fastcall webm::MasterValueParser<webm::Colour>::~MasterValueParser(webm::MasterValueParser<webm::Colour> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B6158;
  this->master_parser_._vptr$Parser = (int (**)(void))off_29B36C0;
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
}


// Address: 0x22c2c10 | Name: _ZN4webm17MasterValueParserINS_6ColourEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Colour>::Feed(
        webm::MasterValueParser<webm::Colour> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !this->parse_complete_ )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( this->action_ == webm::Action::kSkip )
      callback = &v8;
    result.code = webm::MasterParser::Feed(&this->master_parser_, callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed(&this->master_parser_, &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    this->parse_complete_ = 1;
  }
  if ( !this->started_done_ )
  {
    result.code = (*((unsigned int (__fastcall **)(webm::MasterValueParser<webm::Colour> *, webm::Callback *, webm::Action *))this->_vptr$Parser
                   + 7))(
                    this,
                    callback,
                    &this->action_);
    if ( result.code )
      return result;
    this->started_done_ = 1;
  }
  result.code = 0;
  if ( this->action_ != webm::Action::kSkip )
    return (*((webm::Status (__fastcall **)(webm::MasterValueParser<webm::Colour> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
            + 8))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22c3030 | Name: _ZN4webm17MasterValueParserINS_6ColourEED0Ev
void __fastcall webm::MasterValueParser<webm::Colour>::~MasterValueParser(webm::MasterValueParser<webm::Colour> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B6158;
  this->master_parser_._vptr$Parser = (int (**)(void))off_29B36C0;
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


// Address: 0x22c30c0 | Name: _ZN4webm17MasterValueParserINS_6ColourEE11ChildParserINS_9IntParserINS_18MatrixCoefficientsEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1769'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::MatrixCoefficients>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::MatrixCoefficients>,webm::MatrixCoefficients>::BuildParser(webm::MasterValueParser<webm::Colour>*,webm::Colour*)::{lambda(webm::IntParser<webm::MatrixCoefficients>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::MatrixCoefficients>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c30d0 | Name: _ZN4webm17MasterValueParserINS_6ColourEE11ChildParserINS_9IntParserINS_18MatrixCoefficientsEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::MatrixCoefficients>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::MatrixCoefficients>,webm::MatrixCoefficients>::BuildParser(webm::MasterValueParser<webm::Colour>*,webm::Colour*)::{lambda(webm::IntParser<webm::MatrixCoefficients>*)#1}>::Feed(
        webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::MatrixCoefficients>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebx
  int32_t code; // r14d
  int v7; // ecx
  int v9; // ecx
  uint64_t v10; // rax
  webm::Reader *v11; // r15
  unsigned int v12; // ebx
  webm::Status v13; // eax
  webm::Element<webm::MatrixCoefficients> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( num_bytes_remaining )
  {
    v11 = reader;
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(v11, byte).code;
      if ( v13.code )
        break;
      v10 = *num_bytes_read + 1;
      *num_bytes_read = v10;
      reader = (webm::Reader *)((this->value_ << 8) | byte[0]);
      this->value_ = (webm::MatrixCoefficients)reader;
      if ( (int)--v12 <= 1 )
      {
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::MatrixCoefficients>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c31e0 | Name: _ZN4webm17MasterValueParserINS_6ColourEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1770'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Colour>*,webm::Colour*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c31f0 | Name: _ZN4webm17MasterValueParserINS_6ColourEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Colour>*,webm::Colour*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c32d0 | Name: _ZN4webm17MasterValueParserINS_6ColourEE11ChildParserINS_9IntParserINS_5RangeEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1771'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::Range>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::Range>,webm::Range>::BuildParser(webm::MasterValueParser<webm::Colour>*,webm::Colour*)::{lambda(webm::IntParser<webm::Range>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::Range>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c32e0 | Name: _ZN4webm17MasterValueParserINS_6ColourEE11ChildParserINS_9IntParserINS_5RangeEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::Range>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::Range>,webm::Range>::BuildParser(webm::MasterValueParser<webm::Colour>*,webm::Colour*)::{lambda(webm::IntParser<webm::Range>*)#1}>::Feed(
        webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::Range>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebx
  int32_t code; // r14d
  int v7; // ecx
  int v9; // ecx
  uint64_t v10; // rax
  webm::Reader *v11; // r15
  unsigned int v12; // ebx
  webm::Status v13; // eax
  webm::Element<webm::Range> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( num_bytes_remaining )
  {
    v11 = reader;
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(v11, byte).code;
      if ( v13.code )
        break;
      v10 = *num_bytes_read + 1;
      *num_bytes_read = v10;
      reader = (webm::Reader *)((this->value_ << 8) | byte[0]);
      this->value_ = (webm::Range)reader;
      if ( (int)--v12 <= 1 )
      {
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::Range>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c33f0 | Name: _ZN4webm17MasterValueParserINS_6ColourEE11ChildParserINS_9IntParserINS_23TransferCharacteristicsEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1772'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::TransferCharacteristics>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::TransferCharacteristics>,webm::TransferCharacteristics>::BuildParser(webm::MasterValueParser<webm::Colour>*,webm::Colour*)::{lambda(webm::IntParser<webm::TransferCharacteristics>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::TransferCharacteristics>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c3400 | Name: _ZN4webm17MasterValueParserINS_6ColourEE11ChildParserINS_9IntParserINS_23TransferCharacteristicsEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::TransferCharacteristics>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::TransferCharacteristics>,webm::TransferCharacteristics>::BuildParser(webm::MasterValueParser<webm::Colour>*,webm::Colour*)::{lambda(webm::IntParser<webm::TransferCharacteristics>*)#1}>::Feed(
        webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::TransferCharacteristics>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebx
  int32_t code; // r14d
  int v7; // ecx
  int v9; // ecx
  uint64_t v10; // rax
  webm::Reader *v11; // r15
  unsigned int v12; // ebx
  webm::Status v13; // eax
  webm::Element<webm::TransferCharacteristics> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( num_bytes_remaining )
  {
    v11 = reader;
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(v11, byte).code;
      if ( v13.code )
        break;
      v10 = *num_bytes_read + 1;
      *num_bytes_read = v10;
      reader = (webm::Reader *)((this->value_ << 8) | byte[0]);
      this->value_ = (webm::TransferCharacteristics)reader;
      if ( (int)--v12 <= 1 )
      {
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::TransferCharacteristics>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c3510 | Name: _ZN4webm17MasterValueParserINS_6ColourEE11ChildParserINS_9IntParserINS_9PrimariesEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1773'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::Primaries>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::Primaries>,webm::Primaries>::BuildParser(webm::MasterValueParser<webm::Colour>*,webm::Colour*)::{lambda(webm::IntParser<webm::Primaries>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::Primaries>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c3520 | Name: _ZN4webm17MasterValueParserINS_6ColourEE11ChildParserINS_9IntParserINS_9PrimariesEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::Primaries>,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::IntParser<webm::Primaries>,webm::Primaries>::BuildParser(webm::MasterValueParser<webm::Colour>*,webm::Colour*)::{lambda(webm::IntParser<webm::Primaries>*)#1}>::Feed(
        webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::Primaries>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebx
  int32_t code; // r14d
  int v7; // ecx
  int v9; // ecx
  uint64_t v10; // rax
  webm::Reader *v11; // r15
  unsigned int v12; // ebx
  webm::Status v13; // eax
  webm::Element<webm::Primaries> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( num_bytes_remaining )
  {
    v11 = reader;
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(v11, byte).code;
      if ( v13.code )
        break;
      v10 = *num_bytes_read + 1;
      *num_bytes_read = v10;
      reader = (webm::Reader *)((this->value_ << 8) | byte[0]);
      this->value_ = (webm::Primaries)reader;
      if ( (int)--v12 <= 1 )
      {
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Colour>::ChildParser<webm::IntParser<webm::Primaries>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c3630 | Name: _ZN4webm17MasterValueParserINS_6ColourEE11ChildParserINS_23MasteringMetadataParserEZNS2_18SingleChildFactoryIS4_NS_17MasteringMetadataEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::Colour>::ChildParser<webm::MasteringMetadataParser,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::MasteringMetadataParser,webm::MasteringMetadata>::BuildParser(webm::MasterValueParser<webm::Colour>*,webm::Colour*)::{lambda(webm::MasteringMetadataParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Colour>::ChildParser<webm::MasteringMetadataParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B64D8;
  this->master_parser_.webm::MasteringMetadataParser::webm::MasterValueParser<webm::MasteringMetadata>::_vptr$Parser = (int (**)(void))off_29B36C0;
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


// Address: 0x22c36c0 | Name: _ZN4webm17MasterValueParserINS_6ColourEE11ChildParserINS_23MasteringMetadataParserEZNS2_18SingleChildFactoryIS4_NS_17MasteringMetadataEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Colour>::ChildParser<webm::MasteringMetadataParser,webm::MasterValueParser<webm::Colour>::SingleChildFactory<webm::MasteringMetadataParser,webm::MasteringMetadata>::BuildParser(webm::MasterValueParser<webm::Colour>*,webm::Colour*)::{lambda(webm::MasteringMetadataParser*)#1}>::Feed(
        webm::MasterValueParser<webm::Colour>::ChildParser<webm::MasteringMetadataParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  webm::Element<webm::MasteringMetadata> *child_member; // r14

  *num_bytes_read = 0;
  v4.code = webm::MasterValueParser<webm::MasteringMetadata>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Colour>::ChildParser<webm::MasteringMetadataParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    child_member = this->consume_element_value_.child_member;
    memcpy(child_member, &this->value_, 0xA0u);
    child_member->is_present_ = 1;
  }
  return v4;
}


// Address: 0x22c3720 | Name: _ZN4webm17MasterValueParserINS_17MasteringMetadataEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::MasteringMetadata>::Init(
        webm::MasterValueParser<webm::MasteringMetadata> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  this->value_.luminance_min = 0;
  this->value_.luminance_max = 0;
  this->value_.white_point_chromaticity_y = 0;
  this->value_.white_point_chromaticity_x = 0;
  this->value_.primary_b_chromaticity_y = 0;
  this->value_.primary_b_chromaticity_x = 0;
  this->value_.primary_g_chromaticity_y = 0;
  this->value_.primary_g_chromaticity_x = 0;
  this->value_.primary_r_chromaticity_y = 0;
  this->value_.primary_r_chromaticity_x = 0;
  *(_QWORD *)(&this->value_.luminance_min.is_present_ + 6) = 0;
  return webm::MasterParser::Init(&this->master_parser_, metadata, max_size);
}


// Address: 0x22c3770 | Name: _ZN4webm17MasterValueParserINS_17MasteringMetadataEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::MasteringMetadata>::InitAfterSeek(
        webm::MasterValueParser<webm::MasteringMetadata> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  this->value_.luminance_min = 0;
  this->value_.luminance_max = 0;
  this->value_.white_point_chromaticity_y = 0;
  this->value_.white_point_chromaticity_x = 0;
  this->value_.primary_b_chromaticity_y = 0;
  this->value_.primary_b_chromaticity_x = 0;
  this->value_.primary_g_chromaticity_y = 0;
  this->value_.primary_g_chromaticity_x = 0;
  this->value_.primary_r_chromaticity_y = 0;
  this->value_.primary_r_chromaticity_x = 0;
  *(_QWORD *)(&this->value_.luminance_min.is_present_ + 5) = 0;
  this->started_done_ = 1;
  webm::MasterParser::InitAfterSeek(&this->master_parser_, child_ancestory, child_metadata);
}


// Address: 0x22c37c0 | Name: _ZN4webm17MasterValueParserINS_17MasteringMetadataEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::MasteringMetadata>::GetCachedMetadata(
        webm::MasterValueParser<webm::MasteringMetadata> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata(&this->master_parser_, metadata);
}


// Address: 0x22c37d0 | Name: _ZNK4webm17MasterValueParserINS_17MasteringMetadataEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::MasteringMetadata>::WasSkipped(
        const webm::MasterValueParser<webm::MasteringMetadata> *this)
{
  return this->action_ == webm::Action::kSkip;
}


// Address: 0x22c37e0 | Name: _ZN4webm17MasterValueParserINS_17MasteringMetadataEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::MasteringMetadata>::OnParseStarted(
        webm::MasterValueParser<webm::MasteringMetadata> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22c37f0 | Name: _ZN4webm17MasterValueParserINS_17MasteringMetadataEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::MasteringMetadata>::OnParseCompleted(
        webm::MasterValueParser<webm::MasteringMetadata> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22c3800 | Name: _ZN4webm17MasterValueParserINS_17MasteringMetadataEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::MasteringMetadata>::OnChildParsed(
        webm::MasterValueParser<webm::MasteringMetadata> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22c3810 | Name: _ZN4webm17MasterValueParserINS_17MasteringMetadataEEC2IJNS2_18SingleChildFactoryINS_11FloatParserEdJEEES6_S6_S6_S6_S6_S6_S6_S6_S6_EEEDpOT_
void __fastcall webm::MasterValueParser<webm::MasteringMetadata>::MasterValueParser<webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>>(
        webm::MasterValueParser<webm::MasteringMetadata> *this,
        webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *args,
        webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *a3,
        webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *a4,
        webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *a5,
        webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *a6,
        double a7,
        double a8,
        webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *args_0,
        webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *a10,
        webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *a11,
        webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *a12,
        webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *a13)
{
  char *v14; // r12
  webm::FloatParser *v15; // r14
  char *v16; // r14
  webm::FloatParser *v17; // rbp
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *v18; // r12
  char *v19; // r14
  webm::FloatParser *v20; // rbp
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *v21; // r13
  char *v22; // r14
  webm::FloatParser *v23; // rbp
  char *v24; // r12
  webm::FloatParser *v25; // rbp
  char *v26; // r13
  webm::FloatParser *v27; // rbp
  char *v28; // r13
  webm::FloatParser *v29; // rbp
  char *v30; // r13
  webm::FloatParser *v31; // rbp
  char *v32; // r13
  webm::FloatParser *v33; // rbp
  double *v34; // r15
  webm::FloatParser *v35; // rbp
  double v36; // xmm0_8
  webm::ElementParser *value; // rdi
  webm::ElementParser *v38; // rdi
  webm::ElementParser *v39; // rdi
  webm::ElementParser *v40; // rdi
  webm::ElementParser *v41; // rdi
  webm::ElementParser *v42; // rdi
  webm::ElementParser *v43; // rdi
  webm::ElementParser *v44; // rdi
  webm::ElementParser *v45; // rdi
  webm::ElementParser *v46; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v47; // [rsp+0h] [rbp-E8h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v48; // [rsp+10h] [rbp-D8h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v49; // [rsp+20h] [rbp-C8h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v50; // [rsp+30h] [rbp-B8h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+40h] [rbp-A8h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v52; // [rsp+50h] [rbp-98h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v53; // [rsp+60h] [rbp-88h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v54; // [rsp+70h] [rbp-78h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v55; // [rsp+80h] [rbp-68h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v56; // [rsp+90h] [rbp-58h] BYREF
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *v57; // [rsp+A0h] [rbp-48h]
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *v58; // [rsp+A8h] [rbp-40h]
  webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double> *v59; // [rsp+B0h] [rbp-38h]

  v58 = a6;
  v59 = a5;
  v57 = a4;
  this->_vptr$Parser = (int (**)(void))&off_29B64D8;
  this->value_.primary_r_chromaticity_x.value_ = 0.0;
  this->value_.primary_r_chromaticity_x.is_present_ = 0;
  this->value_.primary_r_chromaticity_y.value_ = 0.0;
  this->value_.primary_r_chromaticity_y.is_present_ = 0;
  this->value_.primary_g_chromaticity_x.value_ = 0.0;
  this->value_.primary_g_chromaticity_x.is_present_ = 0;
  this->value_.primary_g_chromaticity_y.value_ = 0.0;
  this->value_.primary_g_chromaticity_y.is_present_ = 0;
  this->value_.primary_b_chromaticity_x.value_ = 0.0;
  this->value_.primary_b_chromaticity_x.is_present_ = 0;
  this->value_.primary_b_chromaticity_y.value_ = 0.0;
  this->value_.primary_b_chromaticity_y.is_present_ = 0;
  this->value_.white_point_chromaticity_x.value_ = 0.0;
  this->value_.white_point_chromaticity_x.is_present_ = 0;
  this->value_.white_point_chromaticity_y.value_ = 0.0;
  this->value_.white_point_chromaticity_y.is_present_ = 0;
  this->value_.luminance_max.value_ = 0.0;
  this->value_.luminance_max.is_present_ = 0;
  this->value_.luminance_min.value_ = 0.0;
  this->value_.luminance_min.is_present_ = 0;
  this->action_ = webm::Action::kRead;
  v14 = (char *)&this->value_ + (unsigned __int64)args->member_;
  v15 = (webm::FloatParser *)operator new(0x38u);
  webm::FloatParser::FloatParser(v15, a8);
  v15->_vptr$Parser = (int (**)(void))&off_29B6538;
  v15[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v15[1].value_ = v14;
  v56.first = args->id_;
  v56.second.__ptr_.__value_ = v15;
  v16 = (char *)&this->value_ + (unsigned __int64)a3->member_;
  v17 = (webm::FloatParser *)operator new(0x38u);
  webm::FloatParser::FloatParser(v17, a8);
  v18 = v59;
  v17->_vptr$Parser = (int (**)(void))&off_29B6538;
  v17[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v17[1].value_ = v16;
  v55.first = a3->id_;
  v55.second.__ptr_.__value_ = v17;
  v19 = (char *)&this->value_ + (unsigned __int64)v57->member_;
  v20 = (webm::FloatParser *)operator new(0x38u);
  webm::FloatParser::FloatParser(v20, a8);
  v21 = v58;
  v20->_vptr$Parser = (int (**)(void))&off_29B6538;
  v20[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v20[1].value_ = v19;
  v54.first = v57->id_;
  v54.second.__ptr_.__value_ = v20;
  v22 = (char *)&this->value_ + (unsigned __int64)v18->member_;
  v23 = (webm::FloatParser *)operator new(0x38u);
  webm::FloatParser::FloatParser(v23, a8);
  v23->_vptr$Parser = (int (**)(void))&off_29B6538;
  v23[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v23[1].value_ = v22;
  v53.first = v18->id_;
  v53.second.__ptr_.__value_ = v23;
  v24 = (char *)&this->value_ + (unsigned __int64)v21->member_;
  v25 = (webm::FloatParser *)operator new(0x38u);
  webm::FloatParser::FloatParser(v25, a8);
  v25->_vptr$Parser = (int (**)(void))&off_29B6538;
  v25[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v25[1].value_ = v24;
  v52.first = v21->id_;
  v52.second.__ptr_.__value_ = v25;
  v26 = (char *)&this->value_ + (unsigned __int64)args_0->member_;
  v27 = (webm::FloatParser *)operator new(0x38u);
  webm::FloatParser::FloatParser(v27, a8);
  v27->_vptr$Parser = (int (**)(void))&off_29B6538;
  v27[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v27[1].value_ = v26;
  parser_pairs.first = args_0->id_;
  parser_pairs.second.__ptr_.__value_ = v27;
  v28 = (char *)&this->value_ + (unsigned __int64)a10->member_;
  v29 = (webm::FloatParser *)operator new(0x38u);
  webm::FloatParser::FloatParser(v29, a8);
  v29->_vptr$Parser = (int (**)(void))&off_29B6538;
  v29[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v29[1].value_ = v28;
  v50.first = a10->id_;
  v50.second.__ptr_.__value_ = v29;
  v30 = (char *)&this->value_ + (unsigned __int64)a11->member_;
  v31 = (webm::FloatParser *)operator new(0x38u);
  webm::FloatParser::FloatParser(v31, a8);
  v31->_vptr$Parser = (int (**)(void))&off_29B6538;
  v31[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v31[1].value_ = v30;
  v49.first = a11->id_;
  v49.second.__ptr_.__value_ = v31;
  v32 = (char *)&this->value_ + (unsigned __int64)a12->member_;
  v33 = (webm::FloatParser *)operator new(0x38u);
  webm::FloatParser::FloatParser(v33, a8);
  v33->_vptr$Parser = (int (**)(void))&off_29B6538;
  v33[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v33[1].value_ = v32;
  v48.first = a12->id_;
  v48.second.__ptr_.__value_ = v33;
  v34 = (double *)((char *)&a13->member_->value_ + (unsigned __int64)&this->value_);
  v35 = (webm::FloatParser *)operator new(0x38u);
  v36 = *v34;
  webm::FloatParser::FloatParser(v35, a8);
  v35->_vptr$Parser = (int (**)(void))&off_29B6538;
  v35[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v35[1].value_ = v34;
  v47.first = a13->id_;
  v47.second.__ptr_.__value_ = v35;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    &this->master_parser_,
    &v56,
    &v55,
    &v54,
    &v53,
    &v52,
    &parser_pairs,
    &v50,
    &v49,
    &v48,
    &v47);
  value = v47.second.__ptr_.__value_;
  v47.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *, double))value->_vptr$Parser + 1))(value, v36);
  v38 = v48.second.__ptr_.__value_;
  v48.second.__ptr_.__value_ = 0;
  if ( v38 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v38->_vptr$Parser + 1))(v38, v36);
  v39 = v49.second.__ptr_.__value_;
  v49.second.__ptr_.__value_ = 0;
  if ( v39 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v39->_vptr$Parser + 1))(v39, v36);
  v40 = v50.second.__ptr_.__value_;
  v50.second.__ptr_.__value_ = 0;
  if ( v40 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v40->_vptr$Parser + 1))(v40, v36);
  v41 = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( v41 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v41->_vptr$Parser + 1))(v41, v36);
  v42 = v52.second.__ptr_.__value_;
  v52.second.__ptr_.__value_ = 0;
  if ( v42 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v42->_vptr$Parser + 1))(v42, v36);
  v43 = v53.second.__ptr_.__value_;
  v53.second.__ptr_.__value_ = 0;
  if ( v43 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v43->_vptr$Parser + 1))(v43, v36);
  v44 = v54.second.__ptr_.__value_;
  v54.second.__ptr_.__value_ = 0;
  if ( v44 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v44->_vptr$Parser + 1))(v44, v36);
  v45 = v55.second.__ptr_.__value_;
  v55.second.__ptr_.__value_ = 0;
  if ( v45 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v45->_vptr$Parser + 1))(v45, v36);
  v46 = v56.second.__ptr_.__value_;
  v56.second.__ptr_.__value_ = 0;
  if ( v46 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v46->_vptr$Parser + 1))(v46, v36);
}


// Address: 0x22c3f20 | Name: _ZN4webm17MasterValueParserINS_17MasteringMetadataEED2Ev
void __fastcall webm::MasterValueParser<webm::MasteringMetadata>::~MasterValueParser(
        webm::MasterValueParser<webm::MasteringMetadata> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B64D8;
  this->master_parser_._vptr$Parser = (int (**)(void))off_29B36C0;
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
}


// Address: 0x22c3fb0 | Name: _ZN4webm17MasterValueParserINS_17MasteringMetadataEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::MasteringMetadata>::Feed(
        webm::MasterValueParser<webm::MasteringMetadata> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !this->parse_complete_ )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( this->action_ == webm::Action::kSkip )
      callback = &v8;
    result.code = webm::MasterParser::Feed(&this->master_parser_, callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed(&this->master_parser_, &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    this->parse_complete_ = 1;
  }
  if ( !this->started_done_ )
  {
    result.code = (*((unsigned int (__fastcall **)(webm::MasterValueParser<webm::MasteringMetadata> *, webm::Callback *, webm::Action *))this->_vptr$Parser
                   + 7))(
                    this,
                    callback,
                    &this->action_);
    if ( result.code )
      return result;
    this->started_done_ = 1;
  }
  result.code = 0;
  if ( this->action_ != webm::Action::kSkip )
    return (*((webm::Status (__fastcall **)(webm::MasterValueParser<webm::MasteringMetadata> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
            + 8))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22c4390 | Name: _ZN4webm17MasterValueParserINS_17MasteringMetadataEED0Ev
void __fastcall webm::MasterValueParser<webm::MasteringMetadata>::~MasterValueParser(
        webm::MasterValueParser<webm::MasteringMetadata> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B64D8;
  this->master_parser_._vptr$Parser = (int (**)(void))off_29B36C0;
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


// Address: 0x22c4420 | Name: _ZN4webm17MasterValueParserINS_17MasteringMetadataEE11ChildParserINS_11FloatParserEZNS2_18SingleChildFactoryIS4_dJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1774'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::MasteringMetadata>::ChildParser<webm::FloatParser,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>::BuildParser(webm::MasterValueParser<webm::MasteringMetadata>*,webm::MasteringMetadata*)::{lambda(webm::FloatParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::MasteringMetadata>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c4430 | Name: _ZN4webm17MasterValueParserINS_17MasteringMetadataEE11ChildParserINS_11FloatParserEZNS2_18SingleChildFactoryIS4_dJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::MasteringMetadata>::ChildParser<webm::FloatParser,webm::MasterValueParser<webm::MasteringMetadata>::SingleChildFactory<webm::FloatParser,double>::BuildParser(webm::MasterValueParser<webm::MasteringMetadata>*,webm::MasteringMetadata*)::{lambda(webm::FloatParser*)#1}>::Feed(
        webm::MasterValueParser<webm::MasteringMetadata>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  webm::Element<double> *child_member; // rcx

  *num_bytes_read = 0;
  v4.code = webm::FloatParser::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::MasteringMetadata>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return v4;
}


// Address: 0x22c4480 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_16ProjectionParserEZNS2_18SingleChildFactoryIS4_NS_10ProjectionEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::ProjectionParser,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::ProjectionParser,webm::Projection>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::ProjectionParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::ProjectionParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B6658;
  *((_QWORD *)this + 14) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 26);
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
  v5 = (void *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    *((_QWORD *)this + 4) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22c4520 | Name: _ZN4webm17MasterValueParserINS_5VideoEE11ChildParserINS_16ProjectionParserEZNS2_18SingleChildFactoryIS4_NS_10ProjectionEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Video>::ChildParser<webm::ProjectionParser,webm::MasterValueParser<webm::Video>::SingleChildFactory<webm::ProjectionParser,webm::Projection>::BuildParser(webm::MasterValueParser<webm::Video>*,webm::Video*)::{lambda(webm::ProjectionParser*)#1}>::Feed(
        webm::MasterValueParser<webm::Video>::ChildParser<webm::ProjectionParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v5; // ebp
  __int64 v6; // r14
  void *v7; // rdi
  __int128 v8; // xmm0
  __int128 v9; // xmm1

  *num_bytes_read = 0;
  v5.code = webm::MasterValueParser<webm::Projection>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v5.code
    && *(_DWORD *)(*((_QWORD *)this + 44) + 720LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Video>::ChildParser<webm::ProjectionParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v6 = *((_QWORD *)this + 45);
    *(_BYTE *)(v6 + 8) = *((_BYTE *)this + 16);
    *(_QWORD *)v6 = *((_QWORD *)this + 1);
    v7 = *(void **)(v6 + 16);
    if ( v7 )
    {
      *(_QWORD *)(v6 + 24) = v7;
      operator delete(v7);
      *(_OWORD *)(v6 + 16) = 0;
      *(_QWORD *)(v6 + 32) = 0;
    }
    *(_QWORD *)(v6 + 16) = *((_QWORD *)this + 3);
    *(_QWORD *)(v6 + 24) = *((_QWORD *)this + 4);
    *(_QWORD *)(v6 + 32) = *((_QWORD *)this + 5);
    *(_OWORD *)((char *)this + 24) = 0;
    *((_QWORD *)this + 5) = 0;
    *(_BYTE *)(v6 + 40) = *((_BYTE *)this + 48);
    v8 = *(_OWORD *)((char *)this + 56);
    v9 = *(_OWORD *)((char *)this + 72);
    *(_OWORD *)(v6 + 73) = *(_OWORD *)((char *)this + 81);
    *(_OWORD *)(v6 + 64) = v9;
    *(_OWORD *)(v6 + 48) = v8;
    *(_BYTE *)(v6 + 96) = 1;
  }
  return v5;
}


// Address: 0x22c4600 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::Projection>::Init(
        webm::MasterValueParser<webm::Projection> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  void *v5; // rdi

  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  v5 = (void *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    *((_QWORD *)this + 4) = v5;
    operator delete(v5);
    *(_OWORD *)((char *)this + 24) = 0;
    *((_QWORD *)this + 5) = 0;
  }
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 0;
  *((_BYTE *)this + 71) = 0;
  *(_WORD *)((char *)this + 69) = 0;
  *(_DWORD *)((char *)this + 65) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_BYTE *)this + 87) = 0;
  *(_WORD *)((char *)this + 85) = 0;
  *(_DWORD *)((char *)this + 81) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 96) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_WORD *)this + 54) = 0;
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 112), metadata, max_size);
}


// Address: 0x22c4700 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Projection>::InitAfterSeek(
        webm::MasterValueParser<webm::Projection> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  void *v5; // rdi

  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  v5 = (void *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    *((_QWORD *)this + 4) = v5;
    operator delete(v5);
    *(_OWORD *)((char *)this + 24) = 0;
    *((_QWORD *)this + 5) = 0;
  }
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 0;
  *((_BYTE *)this + 71) = 0;
  *(_WORD *)((char *)this + 69) = 0;
  *(_DWORD *)((char *)this + 65) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_BYTE *)this + 87) = 0;
  *(_WORD *)((char *)this + 85) = 0;
  *(_DWORD *)((char *)this + 81) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 96) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_WORD *)this + 54) = 256;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 112), child_ancestory, child_metadata);
}


// Address: 0x22c4800 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::Projection>::GetCachedMetadata(
        webm::MasterValueParser<webm::Projection> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 112), metadata);
}


// Address: 0x22c4810 | Name: _ZNK4webm17MasterValueParserINS_10ProjectionEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::Projection>::WasSkipped(
        const webm::MasterValueParser<webm::Projection> *this)
{
  return *((_DWORD *)this + 26) == 1;
}


// Address: 0x22c4820 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::Projection>::OnParseStarted(
        webm::MasterValueParser<webm::Projection> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22c4830 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::Projection>::OnParseCompleted(
        webm::MasterValueParser<webm::Projection> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22c4840 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Projection>::OnChildParsed(
        webm::MasterValueParser<webm::Projection> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22c4850 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEEC2IJNS2_18SingleChildFactoryINS_9IntParserINS_14ProjectionTypeEEES6_JEEENS4_INS_10ByteParserINSt3__16vectorIhNSA_9allocatorIhEEEEEESE_JEEENS4_INS_11FloatParserEdJEEESI_SI_EEEDpOT_
void __fastcall webm::MasterValueParser<webm::Projection>::MasterValueParser<webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::IntParser<webm::ProjectionType>,webm::ProjectionType>,webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>,webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double>>(
        webm::MasterValueParser<webm::Projection> *this,
        webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::IntParser<webm::ProjectionType>,webm::ProjectionType> *args,
        webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *a3,
        webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double> *a4,
        webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double> *a5,
        webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double> *a6)
{
  double v6; // xmm1_8
  int (***v9)(void); // rbx
  webm::ElementParser *v10; // rax
  webm::Id *p_id; // rbx
  char *v12; // r12
  webm::FloatParser *v13; // rbp
  webm::Id *v14; // r12
  char *v15; // rbx
  webm::FloatParser *v16; // rbp
  webm::Id *v17; // rbx
  double *v18; // r15
  webm::FloatParser *v19; // rbp
  double v20; // xmm0_8
  webm::ElementParser *value; // rdi
  webm::ElementParser *v22; // rdi
  webm::ElementParser *v23; // rdi
  webm::ElementParser *v24; // rdi
  webm::ElementParser *v25; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v26; // [rsp+0h] [rbp-98h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+10h] [rbp-88h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v28; // [rsp+20h] [rbp-78h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v29; // [rsp+30h] [rbp-68h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v30; // [rsp+40h] [rbp-58h] BYREF
  webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double> *v31; // [rsp+50h] [rbp-48h]
  webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double> *v32; // [rsp+58h] [rbp-40h]
  webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double> *v33; // [rsp+60h] [rbp-38h]

  v31 = a6;
  v33 = a4;
  *(_QWORD *)this = &off_29B6658;
  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *(_OWORD *)((char *)this + 33) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 96) = 0;
  *((_DWORD *)this + 26) = 0;
  v9 = (int (***)(void))((char *)this + (unsigned __int64)args->member_ + 8);
  v10 = (webm::ElementParser *)operator new(0x30u);
  v32 = a5;
  v10[2]._vptr$Parser = *v9;
  LODWORD(v10[3]._vptr$Parser) = -1;
  v10->_vptr$Parser = (int (**)(void))&off_29B66B8;
  v10[4]._vptr$Parser = (int (**)(void))this;
  v10[5]._vptr$Parser = (int (**)(void))v9;
  v29.first = args->id_;
  v29.second.__ptr_.__value_ = v10;
  webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(
    a3,
    this,
    (webm::MasterValueParser<webm::Projection> *)((char *)this + 8));
  p_id = &v33->id_;
  v12 = (char *)this + (unsigned __int64)v33->member_ + 8;
  v13 = (webm::FloatParser *)operator new(0x38u);
  webm::FloatParser::FloatParser(v13, v6);
  v13->_vptr$Parser = (int (**)(void))&off_29B6798;
  v13[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v13[1].value_ = v12;
  v28.first = *p_id;
  v28.second.__ptr_.__value_ = v13;
  v14 = &v32->id_;
  v15 = (char *)this + (unsigned __int64)v32->member_ + 8;
  v16 = (webm::FloatParser *)operator new(0x38u);
  webm::FloatParser::FloatParser(v16, v6);
  v16->_vptr$Parser = (int (**)(void))&off_29B6798;
  v16[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v16[1].value_ = v15;
  parser_pairs.first = *v14;
  parser_pairs.second.__ptr_.__value_ = v16;
  v17 = &v31->id_;
  v18 = (double *)((char *)&v31->member_->value_ + (unsigned __int64)this + 8);
  v19 = (webm::FloatParser *)operator new(0x38u);
  v20 = *v18;
  webm::FloatParser::FloatParser(v19, v6);
  v19->_vptr$Parser = (int (**)(void))&off_29B6798;
  v19[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v19[1].value_ = v18;
  v26.first = *v17;
  v26.second.__ptr_.__value_ = v19;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 112),
    &v29,
    &v30,
    &v28,
    &parser_pairs,
    &v26);
  value = v26.second.__ptr_.__value_;
  v26.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *, double))value->_vptr$Parser + 1))(value, v20);
  v22 = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( v22 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v22->_vptr$Parser + 1))(v22, v20);
  v23 = v28.second.__ptr_.__value_;
  v28.second.__ptr_.__value_ = 0;
  if ( v23 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v23->_vptr$Parser + 1))(v23, v20);
  v24 = v30.second.__ptr_.__value_;
  v30.second.__ptr_.__value_ = 0;
  if ( v24 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v24->_vptr$Parser + 1))(v24, v20);
  v25 = v29.second.__ptr_.__value_;
  v29.second.__ptr_.__value_ = 0;
  if ( v25 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v25->_vptr$Parser + 1))(v25, v20);
}


// Address: 0x22c4b60 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEED2Ev
void __fastcall webm::MasterValueParser<webm::Projection>::~MasterValueParser(
        webm::MasterValueParser<webm::Projection> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B6658;
  *((_QWORD *)this + 14) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 26);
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
  v5 = (void *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    *((_QWORD *)this + 4) = v6;
    operator delete(v6);
  }
}


// Address: 0x22c4c00 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Projection>::Feed(
        webm::MasterValueParser<webm::Projection> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 108) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 26) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 112), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 112), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 108) = 1;
  }
  if ( !*((_BYTE *)this + 109) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::Projection> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 104);
    if ( result.code )
      return result;
    *((_BYTE *)this + 109) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 26) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::Projection> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22c4ce0 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEE18SingleChildFactoryINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEES9_JEE11BuildParserEPS2_PS1_
webm::Id *__fastcall webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(
        webm::Id *a1,
        webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *this,
        webm::MasterValueParser<webm::Projection> *parent,
        webm::Projection *value)
{
  webm::Element<std::vector<unsigned char> > *member; // rbp
  _QWORD *v6; // rbx
  __int128 v7; // xmm0
  const void *v8; // r13
  signed __int64 v9; // r12
  char *v10; // r14
  char *v11; // rbp
  char *v12; // r15
  webm::Id *result; // rax
  struct _Unwind_Exception *v14; // rax
  struct _Unwind_Exception *v15; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  char *v17; // [rsp+10h] [rbp-58h]
  webm::Element<std::vector<unsigned char> > *v18; // [rsp+18h] [rbp-50h]
  webm::MasterValueParser<webm::Projection> *v19; // [rsp+20h] [rbp-48h]
  webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *v20; // [rsp+28h] [rbp-40h]
  webm::Id *v21; // [rsp+30h] [rbp-38h]

  v19 = parent;
  v21 = a1;
  member = this->member_;
  v6 = operator new(0x50u);
  v7 = 0;
  *(_OWORD *)ptr = 0;
  v17 = 0;
  v8 = *(const void **)((char *)member + (_QWORD)value);
  v18 = member;
  v9 = *(_QWORD *)((char *)member + (_QWORD)value + 8) - (_QWORD)v8;
  v20 = this;
  if ( v9 )
  {
    if ( v9 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v15 = v14;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      operator delete(v6);
      _Unwind_Resume(v15);
    }
    v10 = (char *)operator new(v9);
    ptr[0] = v10;
    v11 = &v10[v9];
    v17 = &v10[v9];
    memcpy(v10, v8, v9);
    ptr[1] = &v10[v9];
    v7 = 0;
  }
  else
  {
    v11 = 0;
    v10 = 0;
  }
  v12 = (char *)value + (_QWORD)v18;
  *(_OWORD *)(v6 + 1) = v7;
  v6[3] = 0;
  v6[4] = v10;
  v6[5] = v11;
  v6[6] = v11;
  *v6 = &off_29B6738;
  v6[8] = v19;
  v6[9] = v12;
  result = v21;
  *v21 = v20->id_;
  *((_QWORD *)result + 1) = v6;
  return result;
}


// Address: 0x22c4e00 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEED0Ev
void __fastcall webm::MasterValueParser<webm::Projection>::~MasterValueParser(
        webm::MasterValueParser<webm::Projection> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B6658;
  *((_QWORD *)this + 14) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 26);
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
  v5 = (void *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    *((_QWORD *)this + 4) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22c4ea0 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEE11ChildParserINS_9IntParserINS_14ProjectionTypeEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1775'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Projection>::ChildParser<webm::IntParser<webm::ProjectionType>,webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::IntParser<webm::ProjectionType>,webm::ProjectionType>::BuildParser(webm::MasterValueParser<webm::Projection>*,webm::Projection*)::{lambda(webm::IntParser<webm::ProjectionType>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Projection>::ChildParser<webm::IntParser<webm::ProjectionType>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c4eb0 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEE11ChildParserINS_9IntParserINS_14ProjectionTypeEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Projection>::ChildParser<webm::IntParser<webm::ProjectionType>,webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::IntParser<webm::ProjectionType>,webm::ProjectionType>::BuildParser(webm::MasterValueParser<webm::Projection>*,webm::Projection*)::{lambda(webm::IntParser<webm::ProjectionType>*)#1}>::Feed(
        webm::MasterValueParser<webm::Projection>::ChildParser<webm::IntParser<webm::ProjectionType>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebx
  int32_t code; // r14d
  int v7; // ecx
  int v9; // ecx
  uint64_t v10; // rax
  webm::Reader *v11; // r15
  unsigned int v12; // ebx
  webm::Status v13; // eax
  webm::Element<webm::ProjectionType> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( num_bytes_remaining )
  {
    v11 = reader;
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(v11, byte).code;
      if ( v13.code )
        break;
      v10 = *num_bytes_read + 1;
      *num_bytes_read = v10;
      reader = (webm::Reader *)((this->value_ << 8) | byte[0]);
      this->value_ = (webm::ProjectionType)reader;
      if ( (int)--v12 <= 1 )
      {
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 26) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Projection>::ChildParser<webm::IntParser<webm::ProjectionType>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c4fc0 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEE11ChildParserINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEEZNS2_18SingleChildFactoryISA_S9_JEE11BuildParserEPS2_PS1_EUlPSA_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::Projection>::ChildParser<webm::ByteParser<std::vector<unsigned char>>,webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(webm::MasterValueParser<webm::Projection>*,webm::Projection*)::{lambda(webm::ByteParser<std::vector<unsigned char>>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Projection>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = &off_29B45B8;
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    *((_QWORD *)this + 5) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    *((_QWORD *)this + 2) = v3;
    operator delete(v3);
  }
  operator delete(this);
}


// Address: 0x22c5000 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEE11ChildParserINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEEZNS2_18SingleChildFactoryISA_S9_JEE11BuildParserEPS2_PS1_EUlPSA_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Projection>::ChildParser<webm::ByteParser<std::vector<unsigned char>>,webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(webm::MasterValueParser<webm::Projection>*,webm::Projection*)::{lambda(webm::ByteParser<std::vector<unsigned char>>*)#1}>::Feed(
        webm::MasterValueParser<webm::Projection>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rsi
  webm::Status v10; // ebp
  __int64 v11; // rax
  _OWORD *v12; // r14
  __int64 v13; // r15
  void *v14; // rdi
  _QWORD v16[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  v7 = *((_QWORD *)this + 7);
  v8 = *((_QWORD *)this + 1);
  v9 = *((_QWORD *)this + 2);
  if ( v7 == v9 - v8 )
    goto LABEL_14;
  while ( 1 )
  {
    v16[0] = 0;
    v10.code = (*((unsigned int (__fastcall **)(webm::Reader *, __int64, __int64, _QWORD *))reader->_vptr$Reader + 2))(
                 reader,
                 v9 - v7 - v8,
                 v8 + v7,
                 v16);
    v11 = v16[0];
    *num_bytes_read += v16[0];
    v7 = *((_QWORD *)this + 7) + v11;
    *((_QWORD *)this + 7) = v7;
    if ( v10.code != -1 )
      break;
    v8 = *((_QWORD *)this + 1);
    v9 = *((_QWORD *)this + 2);
  }
  if ( !v10.code )
  {
LABEL_14:
    v10.code = 0;
    if ( *(_DWORD *)(*((_QWORD *)this + 8) + 104LL) != 1
      && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Projection>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
    {
      v12 = (_OWORD *)((char *)this + 8);
      v13 = *((_QWORD *)this + 9);
      v14 = *(void **)v13;
      if ( *(_QWORD *)v13 )
      {
        *(_QWORD *)(v13 + 8) = v14;
        operator delete(v14);
        *(_OWORD *)v13 = 0;
        *(_QWORD *)(v13 + 16) = 0;
      }
      *(_QWORD *)v13 = *((_QWORD *)this + 1);
      *(_QWORD *)(v13 + 8) = *((_QWORD *)this + 2);
      *(_QWORD *)(v13 + 16) = *((_QWORD *)this + 3);
      *v12 = 0;
      *((_QWORD *)this + 3) = 0;
      *(_BYTE *)(v13 + 24) = 1;
    }
  }
  return v10;
}


// Address: 0x22c5100 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEE11ChildParserINS_11FloatParserEZNS2_18SingleChildFactoryIS4_dJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1776'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Projection>::ChildParser<webm::FloatParser,webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double>::BuildParser(webm::MasterValueParser<webm::Projection>*,webm::Projection*)::{lambda(webm::FloatParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Projection>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c5110 | Name: _ZN4webm17MasterValueParserINS_10ProjectionEE11ChildParserINS_11FloatParserEZNS2_18SingleChildFactoryIS4_dJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Projection>::ChildParser<webm::FloatParser,webm::MasterValueParser<webm::Projection>::SingleChildFactory<webm::FloatParser,double>::BuildParser(webm::MasterValueParser<webm::Projection>*,webm::Projection*)::{lambda(webm::FloatParser*)#1}>::Feed(
        webm::MasterValueParser<webm::Projection>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  webm::Element<double> *child_member; // rcx

  *num_bytes_read = 0;
  v4.code = webm::FloatParser::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *((_DWORD *)this->parent_ + 26) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Projection>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return v4;
}


// Address: 0x22c5160 | Name: _ZN4webm17MasterValueParserINS_5VideoEE7PreInitEv
void __fastcall webm::MasterValueParser<webm::Video>::PreInit(webm::MasterValueParser<webm::Video> *this)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm2
  void *v5; // rdi
  int v6; // [rsp+9h] [rbp-16Fh]
  __int16 v7; // [rsp+Dh] [rbp-16Bh]
  char v8; // [rsp+Fh] [rbp-169h]
  _OWORD v9[3]; // [rsp+10h] [rbp-168h] BYREF
  int src; // [rsp+40h] [rbp-138h] BYREF
  __int16 v11; // [rsp+44h] [rbp-134h]
  char v12; // [rsp+46h] [rbp-132h]
  __int128 v13; // [rsp+47h] [rbp-131h]
  __int128 v14; // [rsp+57h] [rbp-121h]
  __int128 v15; // [rsp+67h] [rbp-111h]
  __int128 v16; // [rsp+77h] [rbp-101h]
  __int128 v17; // [rsp+87h] [rbp-F1h]
  __int128 v18; // [rsp+97h] [rbp-E1h]
  __int128 v19; // [rsp+A7h] [rbp-D1h]
  __int128 v20; // [rsp+B7h] [rbp-C1h]
  __int128 v21; // [rsp+C7h] [rbp-B1h]
  __int128 v22; // [rsp+D7h] [rbp-A1h]
  __int128 v23; // [rsp+E7h] [rbp-91h]
  _BYTE v24[105]; // [rsp+F7h] [rbp-81h] BYREF
  unsigned __int64 v25; // [rsp+160h] [rbp-18h]

  v25 = __readfsqword(0x28u);
  v12 = 0;
  v11 = 0;
  src = 0;
  memset(v24, 0, sizeof(v24));
  v23 = 0;
  v22 = 0;
  v21 = 0;
  v20 = 0;
  v19 = 0;
  v18 = 0;
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  memset(v9, 0, 40);
  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_BYTE *)this + 112) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_BYTE *)this + 144) = 0;
  *(_OWORD *)((char *)this + 81) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 177) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_BYTE *)this + 208) = 0;
  *((_BYTE *)this + 215) = v8;
  *(_WORD *)((char *)this + 213) = v7;
  *(_DWORD *)((char *)this + 209) = v6;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_QWORD *)this + 29) = 2;
  *((_OWORD *)this + 15) = 0;
  *((_BYTE *)this + 256) = 0;
  *(_OWORD *)((char *)this + 321) = *(_OWORD *)&v24[89];
  v2 = *(_OWORD *)&v24[25];
  v3 = *(_OWORD *)&v24[41];
  v4 = *(_OWORD *)&v24[57];
  *(_OWORD *)((char *)this + 305) = *(_OWORD *)&v24[73];
  *(_OWORD *)((char *)this + 289) = v4;
  *(_OWORD *)((char *)this + 273) = v3;
  *(_OWORD *)((char *)this + 257) = v2;
  *(_OWORD *)((char *)this + 353) = 0;
  *(_OWORD *)((char *)this + 337) = 0;
  *((_QWORD *)this + 46) = 0;
  *((_QWORD *)this + 47) = 2;
  *((__m128i *)this + 24) = _mm_slli_si128((__m128i)2uLL, 8);
  *((_BYTE *)this + 400) = 0;
  memcpy((char *)this + 401, &src, 0xD0u);
  *((_BYTE *)this + 624) = 0;
  *((_QWORD *)this + 77) = 0;
  v5 = (void *)*((_QWORD *)this + 79);
  if ( v5 )
  {
    *((_QWORD *)this + 80) = v5;
    operator delete(v5);
    *(_OWORD *)((char *)this + 632) = 0;
    *((_QWORD *)this + 81) = 0;
  }
  *(_OWORD *)((char *)this + 632) = 0;
  *((_QWORD *)this + 81) = 0;
  *((_BYTE *)this + 656) = 0;
  *(_OWORD *)((char *)this + 689) = 0;
  *(_OWORD *)((char *)this + 680) = *(_OWORD *)((char *)&v9[1] + 7);
  *(_OWORD *)((char *)this + 664) = *(_OWORD *)((char *)v9 + 7);
  *((_BYTE *)this + 712) = 0;
  *((_DWORD *)this + 180) = 0;
  *((_WORD *)this + 362) = 0;
}


// Address: 0x22c5470 | Name: _ZN4webm17MasterValueParserINS_5AudioEED2Ev
void __fastcall webm::MasterValueParser<webm::Audio>::~MasterValueParser(webm::MasterValueParser<webm::Audio> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B68B8;
  this->master_parser_._vptr$Parser = (int (**)(void))off_29B36C0;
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
}


// Address: 0x22c5500 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_11AudioParserEZNS2_18SingleChildFactoryIS4_NS_5AudioEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::AudioParser,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::AudioParser,webm::Audio>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::AudioParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::AudioParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B68B8;
  this->master_parser_.webm::AudioParser::webm::MasterValueParser<webm::Audio>::_vptr$Parser = (int (**)(void))off_29B36C0;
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


// Address: 0x22c5590 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_11AudioParserEZNS2_18SingleChildFactoryIS4_NS_5AudioEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::AudioParser,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::AudioParser,webm::Audio>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::AudioParser*)#1}>::Feed(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::AudioParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  webm::Element<webm::Audio> *child_member; // rax
  webm::Element<double> sampling_frequency; // xmm0
  webm::Element<double> output_frequency; // xmm1
  webm::Element<unsigned long> channels; // xmm2

  *num_bytes_read = 0;
  v4.code = webm::MasterValueParser<webm::Audio>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code )
  {
    if ( !this->output_frequency_has_value_ )
      this->value_.output_frequency.value_ = this->value_.sampling_frequency.value_;
    if ( *((_DWORD *)this->parent_ + 274) != 1
      && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::AudioParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))this->_vptr$Parser
           + 6))(this) )
    {
      child_member = this->consume_element_value_.child_member;
      sampling_frequency = this->value_.sampling_frequency;
      output_frequency = this->value_.output_frequency;
      channels = this->value_.channels;
      child_member->value_.bit_depth = this->value_.bit_depth;
      child_member->value_.channels = channels;
      child_member->value_.output_frequency = output_frequency;
      child_member->value_.sampling_frequency = sampling_frequency;
      child_member->is_present_ = 1;
    }
  }
  return v4;
}


// Address: 0x22c56b0 | Name: _ZN4webm17MasterValueParserINS_5AudioEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::Audio>::GetCachedMetadata(
        webm::MasterValueParser<webm::Audio> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata(&this->master_parser_, metadata);
}


// Address: 0x22c56c0 | Name: _ZNK4webm17MasterValueParserINS_5AudioEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::Audio>::WasSkipped(const webm::MasterValueParser<webm::Audio> *this)
{
  return this->action_ == webm::Action::kSkip;
}


// Address: 0x22c56d0 | Name: _ZN4webm17MasterValueParserINS_5AudioEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::Audio>::OnParseStarted(
        webm::MasterValueParser<webm::Audio> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22c56e0 | Name: _ZN4webm17MasterValueParserINS_5AudioEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::Audio>::OnParseCompleted(
        webm::MasterValueParser<webm::Audio> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22c5700 | Name: _ZN4webm17MasterValueParserINS_5AudioEEC2IJNS2_18SingleChildFactoryINS_11FloatParserEdJEEENS4_IS5_dJNS2_24TagNotifyOnParseCompleteEEEENS4_INS_9IntParserImEEmJEEESB_EEEDpOT_
void __fastcall webm::MasterValueParser<webm::Audio>::MasterValueParser<webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::FloatParser,double>,webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::FloatParser,double,webm::MasterValueParser<webm::Audio>::TagNotifyOnParseComplete>,webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>>(
        webm::MasterValueParser<webm::Audio> *this,
        webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::FloatParser,double> *args,
        webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::FloatParser,double,webm::MasterValueParser<webm::Audio>::TagNotifyOnParseComplete> *a3,
        webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a4,
        webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a5)
{
  double v5; // xmm1_8
  char *v7; // r15
  webm::FloatParser *v8; // rbp
  double *v9; // r15
  webm::FloatParser *v10; // rbp
  double v11; // xmm0_8
  webm::Id *p_id; // r12
  int (***v13)(void); // rbp
  webm::ElementParser *v14; // rax
  webm::Id *v15; // rbp
  int (***v16)(void); // r14
  webm::ElementParser *v17; // rax
  webm::ElementParser *value; // rdi
  webm::ElementParser *v19; // rdi
  webm::ElementParser *v20; // rdi
  webm::ElementParser *v21; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+8h] [rbp-80h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v23; // [rsp+18h] [rbp-70h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v24; // [rsp+28h] [rbp-60h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v25; // [rsp+38h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *v26; // [rsp+48h] [rbp-40h]
  webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *v27; // [rsp+50h] [rbp-38h]

  v26 = a5;
  v27 = a4;
  this->_vptr$Parser = (int (**)(void))&off_29B68B8;
  this->value_.sampling_frequency.value_ = 8000.0;
  this->value_.sampling_frequency.is_present_ = 0;
  this->value_.output_frequency.value_ = 8000.0;
  this->value_.output_frequency.is_present_ = 0;
  this->value_.channels.value_ = 1;
  this->value_.channels.is_present_ = 0;
  this->value_.bit_depth.value_ = 0;
  this->value_.bit_depth.is_present_ = 0;
  this->action_ = webm::Action::kRead;
  v7 = (char *)&this->value_ + (unsigned __int64)args->member_;
  v8 = (webm::FloatParser *)operator new(0x38u);
  webm::FloatParser::FloatParser(v8, v5);
  v8->_vptr$Parser = (int (**)(void))&off_29B6918;
  v8[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v8[1].value_ = v7;
  v25.first = args->id_;
  v25.second.__ptr_.__value_ = v8;
  v9 = (double *)((char *)&this->value_.sampling_frequency.value_ + (unsigned __int64)a3->member_);
  v10 = (webm::FloatParser *)operator new(0x38u);
  v11 = *v9;
  webm::FloatParser::FloatParser(v10, v5);
  v10->_vptr$Parser = (int (**)(void))&off_29B6978;
  v10[1]._vptr$Parser = (int (**)(void))this;
  *(_QWORD *)&v10[1].value_ = v9;
  v24.first = a3->id_;
  v24.second.__ptr_.__value_ = v10;
  p_id = &v27->id_;
  v13 = (int (***)(void))((char *)&this->value_ + (unsigned __int64)v27->member_);
  v14 = (webm::ElementParser *)operator new(0x30u);
  v14[2]._vptr$Parser = *v13;
  LODWORD(v14[3]._vptr$Parser) = -1;
  v14->_vptr$Parser = (int (**)(void))&off_29B69D8;
  v14[4]._vptr$Parser = (int (**)(void))this;
  v14[5]._vptr$Parser = (int (**)(void))v13;
  v23.first = *p_id;
  v23.second.__ptr_.__value_ = v14;
  v15 = &v26->id_;
  v16 = (int (***)(void))((char *)v26->member_ + (unsigned __int64)&this->value_);
  v17 = (webm::ElementParser *)operator new(0x30u);
  v17[2]._vptr$Parser = *v16;
  LODWORD(v17[3]._vptr$Parser) = -1;
  v17->_vptr$Parser = (int (**)(void))&off_29B69D8;
  v17[4]._vptr$Parser = (int (**)(void))this;
  v17[5]._vptr$Parser = (int (**)(void))v16;
  parser_pairs.first = *v15;
  parser_pairs.second.__ptr_.__value_ = v17;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    &this->master_parser_,
    &v25,
    &v24,
    &v23,
    &parser_pairs);
  value = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *, double))value->_vptr$Parser + 1))(value, v11);
  v19 = v23.second.__ptr_.__value_;
  v23.second.__ptr_.__value_ = 0;
  if ( v19 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v19->_vptr$Parser + 1))(v19, v11);
  v20 = v24.second.__ptr_.__value_;
  v24.second.__ptr_.__value_ = 0;
  if ( v20 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v20->_vptr$Parser + 1))(v20, v11);
  v21 = v25.second.__ptr_.__value_;
  v25.second.__ptr_.__value_ = 0;
  if ( v21 )
    (*((void (__fastcall **)(webm::ElementParser *, double))v21->_vptr$Parser + 1))(v21, v11);
}


// Address: 0x22c59b0 | Name: _ZN4webm17MasterValueParserINS_5AudioEED0Ev
void __fastcall webm::MasterValueParser<webm::Audio>::~MasterValueParser(webm::MasterValueParser<webm::Audio> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B68B8;
  this->master_parser_._vptr$Parser = (int (**)(void))off_29B36C0;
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


// Address: 0x22c5a40 | Name: _ZN4webm17MasterValueParserINS_5AudioEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Audio>::Feed(
        webm::MasterValueParser<webm::Audio> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !this->parse_complete_ )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( this->action_ == webm::Action::kSkip )
      callback = &v8;
    result.code = webm::MasterParser::Feed(&this->master_parser_, callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed(&this->master_parser_, &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    this->parse_complete_ = 1;
  }
  if ( !this->started_done_ )
  {
    result.code = (*((unsigned int (__fastcall **)(webm::MasterValueParser<webm::Audio> *, webm::Callback *, webm::Action *))this->_vptr$Parser
                   + 7))(
                    this,
                    callback,
                    &this->action_);
    if ( result.code )
      return result;
    this->started_done_ = 1;
  }
  result.code = 0;
  if ( this->action_ != webm::Action::kSkip )
    return (*((webm::Status (__fastcall **)(webm::MasterValueParser<webm::Audio> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
            + 8))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22c5b20 | Name: _ZN4webm17MasterValueParserINS_5AudioEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::Audio>::Init(
        webm::MasterValueParser<webm::Audio> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  this->value_.sampling_frequency.value_ = 8000.0;
  this->value_.sampling_frequency.is_present_ = 0;
  this->value_.output_frequency.value_ = 8000.0;
  this->value_.output_frequency.is_present_ = 0;
  this->value_.channels.value_ = 1;
  this->value_.channels.is_present_ = 0;
  this->value_.bit_depth = 0;
  *(_QWORD *)(&this->value_.bit_depth.is_present_ + 6) = 0;
  return webm::MasterParser::Init(&this->master_parser_, metadata, max_size);
}


// Address: 0x22c5b60 | Name: _ZN4webm17MasterValueParserINS_5AudioEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Audio>::InitAfterSeek(
        webm::MasterValueParser<webm::Audio> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  this->value_.sampling_frequency.value_ = 8000.0;
  this->value_.sampling_frequency.is_present_ = 0;
  this->value_.output_frequency.value_ = 8000.0;
  this->value_.output_frequency.is_present_ = 0;
  this->value_.channels.value_ = 1;
  this->value_.channels.is_present_ = 0;
  this->value_.bit_depth = 0;
  *(_QWORD *)(&this->value_.bit_depth.is_present_ + 5) = 0;
  this->started_done_ = 1;
  webm::MasterParser::InitAfterSeek(&this->master_parser_, child_ancestory, child_metadata);
}


// Address: 0x22c5bb0 | Name: _ZN4webm17MasterValueParserINS_5AudioEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::Audio>::OnChildParsed(
        webm::MasterValueParser<webm::Audio> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22c5bc0 | Name: _ZN4webm17MasterValueParserINS_5AudioEE11ChildParserINS_11FloatParserEZNS2_18SingleChildFactoryIS4_dJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1777'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Audio>::ChildParser<webm::FloatParser,webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::FloatParser,double>::BuildParser(webm::MasterValueParser<webm::Audio>*,webm::Audio*)::{lambda(webm::FloatParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Audio>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c5bd0 | Name: _ZN4webm17MasterValueParserINS_5AudioEE11ChildParserINS_11FloatParserEZNS2_18SingleChildFactoryIS4_dJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Audio>::ChildParser<webm::FloatParser,webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::FloatParser,double>::BuildParser(webm::MasterValueParser<webm::Audio>*,webm::Audio*)::{lambda(webm::FloatParser*)#1}>::Feed(
        webm::MasterValueParser<webm::Audio>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  webm::Element<double> *child_member; // rcx

  *num_bytes_read = 0;
  v4.code = webm::FloatParser::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Audio>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return v4;
}


// Address: 0x22c5c20 | Name: _ZN4webm17MasterValueParserINS_5AudioEE11ChildParserINS_11FloatParserEZNS2_18SingleChildFactoryIS4_dJNS2_24TagNotifyOnParseCompleteEEE11BuildParserEPS2_PS1_EUlPS4_E_JS6_EED0Ev
// Alternative name is 'j__ZdlPv_1778'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Audio>::ChildParser<webm::FloatParser,webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::FloatParser,double,webm::MasterValueParser<webm::Audio>::TagNotifyOnParseComplete>::BuildParser(webm::MasterValueParser<webm::Audio>*,webm::Audio*)::{lambda(webm::FloatParser*)#1},webm::MasterValueParser<webm::Audio>::TagNotifyOnParseComplete>::~ChildParser(
        webm::MasterValueParser<webm::Audio>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21),webm::MasterValueParser<webm::Audio>::TagNotifyOnParseComplete> *this)
{
  operator delete(this);
}


// Address: 0x22c5c30 | Name: _ZN4webm17MasterValueParserINS_5AudioEE11ChildParserINS_11FloatParserEZNS2_18SingleChildFactoryIS4_dJNS2_24TagNotifyOnParseCompleteEEE11BuildParserEPS2_PS1_EUlPS4_E_JS6_EE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Audio>::ChildParser<webm::FloatParser,webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::FloatParser,double,webm::MasterValueParser<webm::Audio>::TagNotifyOnParseComplete>::BuildParser(webm::MasterValueParser<webm::Audio>*,webm::Audio*)::{lambda(webm::FloatParser*)#1},webm::MasterValueParser<webm::Audio>::TagNotifyOnParseComplete>::Feed(
        webm::MasterValueParser<webm::Audio>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21),webm::MasterValueParser<webm::Audio>::TagNotifyOnParseComplete> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  webm::Element<double> *child_member; // rcx

  *num_bytes_read = 0;
  v4.code = webm::FloatParser::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Audio>::ChildParser<webm::FloatParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21),webm::MasterValueParser<webm::Audio>::TagNotifyOnParseComplete> *))this->_vptr$Parser
         + 6))(this) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
    (*((void (__fastcall **)(webm::MasterValueParser<webm::Audio> *, webm::ElementMetadata *))this->parent_->_vptr$Parser
     + 9))(
      this->parent_,
      &this->parent_->master_parser_.child_metadata_);
  }
  return v4;
}


// Address: 0x22c5c90 | Name: _ZN4webm17MasterValueParserINS_5AudioEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1779'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::Audio>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Audio>*,webm::Audio*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::Audio>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c5ca0 | Name: _ZN4webm17MasterValueParserINS_5AudioEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::Audio>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::Audio>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::Audio>*,webm::Audio*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::Audio>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::Audio>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c5d80 | Name: _ZN4webm17MasterValueParserINS_16ContentEncodingsEED2Ev
void __fastcall webm::MasterValueParser<webm::ContentEncodings>::~MasterValueParser(
        webm::MasterValueParser<webm::ContentEncodings> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi
  void *v10; // rdi

  *(_QWORD *)this = &off_29B6AF8;
  *((_QWORD *)this + 5) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 17);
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
  v5 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 2);
    if ( v7 == v6 )
    {
      v10 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v8 = v7 - 136;
        v9 = *(void **)(v7 - 72);
        if ( v9 )
        {
          *(_QWORD *)(v7 - 64) = v9;
          operator delete(v9);
        }
        v7 = v8;
      }
      while ( v6 != v8 );
      v10 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v6;
    operator delete(v10);
  }
}


// Address: 0x22c5e50 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_22ContentEncodingsParserEZNS2_18SingleChildFactoryIS4_NS_16ContentEncodingsEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ContentEncodingsParser,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ContentEncodingsParser,webm::ContentEncodings>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::ContentEncodingsParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ContentEncodingsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi
  void *v10; // rdi

  *(_QWORD *)this = &off_29B6AF8;
  *((_QWORD *)this + 5) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 17);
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
  v5 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 2);
    if ( v7 == v6 )
    {
      v10 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v8 = v7 - 136;
        v9 = *(void **)(v7 - 72);
        if ( v9 )
        {
          *(_QWORD *)(v7 - 64) = v9;
          operator delete(v9);
        }
        v7 = v8;
      }
      while ( v6 != v8 );
      v10 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v6;
    operator delete(v10);
  }
  operator delete(this);
}


// Address: 0x22c5f20 | Name: _ZN4webm17MasterValueParserINS_10TrackEntryEE11ChildParserINS_22ContentEncodingsParserEZNS2_18SingleChildFactoryIS4_NS_16ContentEncodingsEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ContentEncodingsParser,webm::MasterValueParser<webm::TrackEntry>::SingleChildFactory<webm::ContentEncodingsParser,webm::ContentEncodings>::BuildParser(webm::MasterValueParser<webm::TrackEntry>*,webm::TrackEntry*)::{lambda(webm::ContentEncodingsParser*)#1}>::Feed(
        webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ContentEncodingsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v5; // r15d
  char **v6; // r14
  char *v7; // rbp
  char *v8; // r12
  char *v9; // rax
  char *v10; // r13
  char *v11; // rbp
  void *v12; // rdi
  char *v13; // rdi
  _QWORD *v14; // r13

  *num_bytes_read = 0;
  v5.code = webm::MasterValueParser<webm::ContentEncodings>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v5.code
    && *(_DWORD *)(*((_QWORD *)this + 35) + 1096LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::TrackEntry>::ChildParser<webm::ContentEncodingsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v6 = (char **)*((_QWORD *)this + 36);
    v7 = (char *)this + 8;
    v8 = *v6;
    if ( *v6 )
    {
      v9 = v6[1];
      if ( v9 == v8 )
      {
        v13 = *v6;
      }
      else
      {
        v10 = (char *)this + 8;
        do
        {
          v11 = v9 - 136;
          v12 = (void *)*((_QWORD *)v9 - 9);
          if ( v12 )
          {
            *((_QWORD *)v9 - 8) = v12;
            operator delete(v12);
          }
          v9 = v11;
        }
        while ( v8 != v11 );
        v13 = *v6;
        v7 = v10;
      }
      v14 = v6 + 1;
      v6[1] = v8;
      operator delete(v13);
      *(_OWORD *)v6 = 0;
      v6[2] = 0;
    }
    else
    {
      v14 = v6 + 1;
    }
    *v6 = (char *)*((_QWORD *)this + 1);
    *v14 = *((_QWORD *)this + 2);
    v6[2] = (char *)*((_QWORD *)this + 3);
    *(_OWORD *)v7 = 0;
    *((_QWORD *)v7 + 2) = 0;
    *((_BYTE *)v6 + 24) = 1;
  }
  return v5;
}


// Address: 0x22c6020 | Name: _ZN4webm17MasterValueParserINS_16ContentEncodingsEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncodings>::Init(
        webm::MasterValueParser<webm::ContentEncodings> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  uint64_t v3; // r14
  __int64 v5; // rbp
  void **v6; // r13
  _QWORD *v7; // r12
  __int64 v8; // rax
  __int64 v9; // r14
  void *v10; // rdi
  void *v11; // rdi

  v3 = max_size;
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    v6 = (void **)((char *)this + 8);
    v7 = (_QWORD *)((char *)this + 16);
    v8 = *((_QWORD *)this + 2);
    if ( v8 == v5 )
    {
      v11 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v9 = v8 - 136;
        v10 = *(void **)(v8 - 72);
        if ( v10 )
        {
          *(_QWORD *)(v8 - 64) = v10;
          operator delete(v10);
        }
        v8 = v9;
      }
      while ( v5 != v9 );
      v11 = *v6;
      v3 = max_size;
    }
    *v7 = v5;
    operator delete(v11);
    *(_OWORD *)v6 = 0;
    *((_QWORD *)this + 3) = 0;
  }
  else
  {
    v7 = (_QWORD *)((char *)this + 16);
  }
  *((_QWORD *)this + 1) = 0;
  *v7 = 0;
  *(_QWORD *)((char *)this + 30) = 0;
  *((_QWORD *)this + 3) = 0;
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 40), metadata, v3);
}


// Address: 0x22c60f0 | Name: _ZN4webm17MasterValueParserINS_16ContentEncodingsEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::ContentEncodings>::InitAfterSeek(
        webm::MasterValueParser<webm::ContentEncodings> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  const webm::ElementMetadata *v3; // r14
  __int64 v5; // rbp
  void **v6; // r13
  _QWORD *v7; // r12
  __int64 v8; // rax
  __int64 v9; // r14
  void *v10; // rdi
  void *v11; // rdi

  v3 = child_metadata;
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    v6 = (void **)((char *)this + 8);
    v7 = (_QWORD *)((char *)this + 16);
    v8 = *((_QWORD *)this + 2);
    if ( v8 == v5 )
    {
      v11 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v9 = v8 - 136;
        v10 = *(void **)(v8 - 72);
        if ( v10 )
        {
          *(_QWORD *)(v8 - 64) = v10;
          operator delete(v10);
        }
        v8 = v9;
      }
      while ( v5 != v9 );
      v11 = *v6;
      v3 = child_metadata;
    }
    *v7 = v5;
    operator delete(v11);
    *(_OWORD *)v6 = 0;
    *((_QWORD *)this + 3) = 0;
  }
  else
  {
    v7 = (_QWORD *)((char *)this + 16);
  }
  *((_QWORD *)this + 1) = 0;
  *v7 = 0;
  *(_QWORD *)((char *)this + 30) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_BYTE *)this + 37) = 1;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 40), child_ancestory, v3);
}


// Address: 0x22c61d0 | Name: _ZN4webm17MasterValueParserINS_16ContentEncodingsEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::ContentEncodings>::GetCachedMetadata(
        webm::MasterValueParser<webm::ContentEncodings> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 40), metadata);
}


// Address: 0x22c61e0 | Name: _ZNK4webm17MasterValueParserINS_16ContentEncodingsEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::ContentEncodings>::WasSkipped(
        const webm::MasterValueParser<webm::ContentEncodings> *this)
{
  return *((_DWORD *)this + 8) == 1;
}


// Address: 0x22c61f0 | Name: _ZN4webm17MasterValueParserINS_16ContentEncodingsEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncodings>::OnParseStarted(
        webm::MasterValueParser<webm::ContentEncodings> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22c6200 | Name: _ZN4webm17MasterValueParserINS_16ContentEncodingsEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncodings>::OnParseCompleted(
        webm::MasterValueParser<webm::ContentEncodings> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22c6210 | Name: _ZN4webm17MasterValueParserINS_16ContentEncodingsEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::ContentEncodings>::OnChildParsed(
        webm::MasterValueParser<webm::ContentEncodings> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22c6220 | Name: _ZN4webm17MasterValueParserINS_16ContentEncodingsEEC2IJNS2_20RepeatedChildFactoryINS_21ContentEncodingParserENS_15ContentEncodingEJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::ContentEncodings>::MasterValueParser<webm::MasterValueParser<webm::ContentEncodings>::RepeatedChildFactory<webm::ContentEncodingParser,webm::ContentEncoding>>(
        webm::MasterValueParser<webm::ContentEncodings> *this,
        webm::MasterValueParser<webm::ContentEncodings>::RepeatedChildFactory<webm::ContentEncodingParser,webm::ContentEncoding> *args)
{
  char *v2; // r13
  webm::MasterValueParser<webm::ContentEncoding> *v3; // rbx
  webm::ElementParser *value; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v5; // [rsp+0h] [rbp-78h] BYREF
  webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::ContentEncryptionParser,webm::ContentEncryption> v6; // [rsp+10h] [rbp-68h] BYREF
  webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<webm::ContentEncodingType>,webm::ContentEncodingType> v7; // [rsp+20h] [rbp-58h] BYREF
  webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v8; // [rsp+30h] [rbp-48h] BYREF
  webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> v9; // [rsp+40h] [rbp-38h] BYREF

  *(_QWORD *)this = &off_29B6AF8;
  *(_OWORD *)((char *)this + 20) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  v2 = (char *)this + (unsigned __int64)args->member_ + 8;
  v3 = (webm::MasterValueParser<webm::ContentEncoding> *)operator new(0x190u);
  v9.id_ = webm::Id::kContentEncodingOrder;
  v9.member_ = 0;
  v8.id_ = webm::Id::kContentEncodingScope;
  v8.member_ = (webm::Element<unsigned long> *)word_10;
  v7.id_ = webm::Id::kContentEncodingType;
  v7.member_ = (webm::Element<webm::ContentEncodingType> *)&inputbuff;
  v6.id_ = webm::Id::kContentEncryption;
  v6.member_ = (webm::Element<webm::ContentEncryption> *)(&inputbuff + 16);
  webm::MasterValueParser<webm::ContentEncoding>::MasterValueParser<webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<webm::ContentEncodingType>,webm::ContentEncodingType>,webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::ContentEncryptionParser,webm::ContentEncryption>>(
    v3,
    &v9,
    &v8,
    &v7,
    &v6);
  *(_QWORD *)v3 = &off_29B6B58;
  *((_QWORD *)v3 + 48) = this;
  *((_QWORD *)v3 + 49) = v2;
  v5.first = args->id_;
  v5.second.__ptr_.__value_ = (webm::ElementParser *)v3;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 40),
    &v5);
  value = v5.second.__ptr_.__value_;
  v5.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
}


// Address: 0x22c63a0 | Name: _ZN4webm17MasterValueParserINS_16ContentEncodingsEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncodings>::Feed(
        webm::MasterValueParser<webm::ContentEncodings> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 36) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 8) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 40), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 40), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 36) = 1;
  }
  if ( !*((_BYTE *)this + 37) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::ContentEncodings> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 32);
    if ( result.code )
      return result;
    *((_BYTE *)this + 37) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 8) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::ContentEncodings> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22c6480 | Name: _ZN4webm17MasterValueParserINS_16ContentEncodingsEED0Ev
void __fastcall webm::MasterValueParser<webm::ContentEncodings>::~MasterValueParser(
        webm::MasterValueParser<webm::ContentEncodings> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi
  void *v10; // rdi

  *(_QWORD *)this = &off_29B6AF8;
  *((_QWORD *)this + 5) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 17);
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
  v5 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 2);
    if ( v7 == v6 )
    {
      v10 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v8 = v7 - 136;
        v9 = *(void **)(v7 - 72);
        if ( v9 )
        {
          *(_QWORD *)(v7 - 64) = v9;
          operator delete(v9);
        }
        v7 = v8;
      }
      while ( v6 != v8 );
      v10 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v6;
    operator delete(v10);
  }
  operator delete(this);
}


// Address: 0x22c6550 | Name: _ZN4webm17MasterValueParserINS_16ContentEncodingsEE11ChildParserINS_21ContentEncodingParserEZNS2_20RepeatedChildFactoryIS4_NS_15ContentEncodingEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::ContentEncodings>::ChildParser<webm::ContentEncodingParser,webm::MasterValueParser<webm::ContentEncodings>::RepeatedChildFactory<webm::ContentEncodingParser,webm::ContentEncoding>::BuildParser(webm::MasterValueParser<webm::ContentEncodings>*,webm::ContentEncodings*)::{lambda(webm::ContentEncodingParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::ContentEncodings>::ChildParser<webm::ContentEncodingParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B6C18;
  *((_QWORD *)this + 18) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 30);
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
  v5 = (void *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 9);
  if ( v6 )
  {
    *((_QWORD *)this + 10) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22c65f0 | Name: _ZN4webm17MasterValueParserINS_16ContentEncodingsEE11ChildParserINS_21ContentEncodingParserEZNS2_20RepeatedChildFactoryIS4_NS_15ContentEncodingEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncodings>::ChildParser<webm::ContentEncodingParser,webm::MasterValueParser<webm::ContentEncodings>::RepeatedChildFactory<webm::ContentEncodingParser,webm::ContentEncoding>::BuildParser(webm::MasterValueParser<webm::ContentEncodings>*,webm::ContentEncodings*)::{lambda(webm::ContentEncodingParser*)#1}>::Feed(
        webm::MasterValueParser<webm::ContentEncodings>::ChildParser<webm::ContentEncodingParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v5; // r12d
  _QWORD *v6; // r14
  _QWORD *v7; // rcx
  __int64 v8; // r15
  unsigned __int64 v9; // rax
  _QWORD *v10; // rdx
  unsigned __int64 v11; // rbp
  void *v12; // rdi
  webm::ContentEncoding *v13; // rsi
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  bool __args; // [rsp+Fh] [rbp-29h] BYREF

  *num_bytes_read = 0;
  v5.code = webm::MasterValueParser<webm::ContentEncoding>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v5.code
    && *(_DWORD *)(*((_QWORD *)this + 48) + 32LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::ContentEncodings>::ChildParser<webm::ContentEncodingParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v6 = (_QWORD *)*((_QWORD *)this + 49);
    v7 = v6 + 1;
    v8 = *v6;
    v9 = v6[1];
    if ( v9 - *v6 == 136 && !*(_BYTE *)(v8 + 128) )
    {
      v10 = (_QWORD *)*((_QWORD *)this + 49);
      if ( v9 != v8 )
      {
        do
        {
          v11 = v9 - 136;
          v12 = *(void **)(v9 - 72);
          if ( v12 )
          {
            *(_QWORD *)(v9 - 64) = v12;
            operator delete(v12);
          }
          v9 = v11;
        }
        while ( v8 != v11 );
        v10 = (_QWORD *)*((_QWORD *)this + 49);
        v7 = v10 + 1;
      }
      v6[1] = v8;
      v9 = v10[1];
      v6 = v10;
    }
    v13 = (webm::MasterValueParser<webm::ContentEncodings>::ChildParser<webm::ContentEncodingParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:218:21)> *)((char *)this + 8);
    __args = 1;
    if ( v9 >= v6[2] )
    {
      std::vector<webm::Element<webm::ContentEncoding>>::__emplace_back_slow_path<webm::ContentEncoding,bool>(
        (std::vector<webm::Element<webm::ContentEncoding>> *)v6,
        v13,
        &__args);
    }
    else
    {
      v14 = *(_OWORD *)v13;
      v15 = *(_OWORD *)((char *)this + 24);
      *(_OWORD *)(v9 + 25) = *(_OWORD *)((char *)this + 33);
      *(_OWORD *)(v9 + 16) = v15;
      *(_OWORD *)v9 = v14;
      *(_OWORD *)(v9 + 48) = *(_OWORD *)((char *)this + 56);
      *(_OWORD *)(v9 + 64) = 0;
      *(_QWORD *)(v9 + 80) = 0;
      *(_OWORD *)(v9 + 64) = *(_OWORD *)((char *)this + 72);
      *(_QWORD *)(v9 + 80) = *((_QWORD *)this + 11);
      *(_OWORD *)((char *)this + 72) = 0;
      *((_QWORD *)this + 11) = 0;
      *(_BYTE *)(v9 + 88) = *((_BYTE *)this + 96);
      *(_QWORD *)(v9 + 112) = *((_QWORD *)this + 15);
      *(_OWORD *)(v9 + 96) = *(_OWORD *)((char *)this + 104);
      *(_BYTE *)(v9 + 120) = *((_BYTE *)this + 128);
      *(_BYTE *)(v9 + 128) = 1;
      *v7 += 136LL;
    }
  }
  return v5;
}


// Address: 0x22c6750 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncoding>::Init(
        webm::MasterValueParser<webm::ContentEncoding> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  void *v5; // rdi

  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 3) = 1;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 0;
  v5 = (void *)*((_QWORD *)this + 9);
  if ( v5 )
  {
    *((_QWORD *)this + 10) = v5;
    operator delete(v5);
    *(_OWORD *)((char *)this + 72) = 0;
    *((_QWORD *)this + 11) = 0;
  }
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 96) = 0;
  *((_QWORD *)this + 13) = 1;
  *((_BYTE *)this + 112) = 0;
  *((_BYTE *)this + 119) = 0;
  *(_WORD *)((char *)this + 117) = 0;
  *(_DWORD *)((char *)this + 113) = 0;
  *((_BYTE *)this + 120) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_WORD *)this + 70) = 0;
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 144), metadata, max_size);
}


// Address: 0x22c6840 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::ContentEncoding>::InitAfterSeek(
        webm::MasterValueParser<webm::ContentEncoding> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  void *v5; // rdi

  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 3) = 1;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 0;
  v5 = (void *)*((_QWORD *)this + 9);
  if ( v5 )
  {
    *((_QWORD *)this + 10) = v5;
    operator delete(v5);
    *(_OWORD *)((char *)this + 72) = 0;
    *((_QWORD *)this + 11) = 0;
  }
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 96) = 0;
  *((_QWORD *)this + 13) = 1;
  *((_BYTE *)this + 112) = 0;
  *((_BYTE *)this + 119) = 0;
  *(_WORD *)((char *)this + 117) = 0;
  *(_DWORD *)((char *)this + 113) = 0;
  *((_BYTE *)this + 120) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_WORD *)this + 70) = 256;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 144), child_ancestory, child_metadata);
}


// Address: 0x22c6930 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::ContentEncoding>::GetCachedMetadata(
        webm::MasterValueParser<webm::ContentEncoding> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 144), metadata);
}


// Address: 0x22c6940 | Name: _ZNK4webm17MasterValueParserINS_15ContentEncodingEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::ContentEncoding>::WasSkipped(
        const webm::MasterValueParser<webm::ContentEncoding> *this)
{
  return *((_DWORD *)this + 34) == 1;
}


// Address: 0x22c6950 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncoding>::OnParseStarted(
        webm::MasterValueParser<webm::ContentEncoding> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22c6960 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncoding>::OnParseCompleted(
        webm::MasterValueParser<webm::ContentEncoding> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22c6970 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::ContentEncoding>::OnChildParsed(
        webm::MasterValueParser<webm::ContentEncoding> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22c6980 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEEC2IJNS2_18SingleChildFactoryINS_9IntParserImEEmJEEES7_NS4_INS5_INS_19ContentEncodingTypeEEES8_JEEENS4_INS_23ContentEncryptionParserENS_17ContentEncryptionEJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::ContentEncoding>::MasterValueParser<webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>,webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<webm::ContentEncodingType>,webm::ContentEncodingType>,webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::ContentEncryptionParser,webm::ContentEncryption>>(
        webm::MasterValueParser<webm::ContentEncoding> *this,
        webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *args,
        webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long> *a3,
        webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<webm::ContentEncodingType>,webm::ContentEncodingType> *a4,
        webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::ContentEncryptionParser,webm::ContentEncryption> *a5)
{
  int (***v6)(void); // r15
  webm::ElementParser *v7; // rax
  int (***v8)(void); // rbx
  webm::ElementParser *v9; // rax
  webm::Id *p_id; // r15
  int (***v11)(void); // rbx
  webm::ElementParser *v12; // rax
  webm::Id *v13; // r12
  webm::Element<webm::ContentEncryption> *member; // r15
  webm::MasterValueParser<webm::ContentEncryption> *v15; // rbx
  webm::ElementParser *value; // rdi
  webm::ElementParser *v17; // rdi
  webm::ElementParser *v18; // rdi
  webm::ElementParser *v19; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+8h] [rbp-B0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v21; // [rsp+18h] [rbp-A0h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v22; // [rsp+28h] [rbp-90h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v23; // [rsp+38h] [rbp-80h] BYREF
  webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::ContentEncryptionParser,webm::ContentEncryption> *v24; // [rsp+48h] [rbp-70h]
  webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<webm::ContentEncodingType>,webm::ContentEncodingType> *v25; // [rsp+50h] [rbp-68h]
  webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ContentEncAesSettingsParser,webm::ContentEncAesSettings> v26; // [rsp+58h] [rbp-60h] BYREF
  webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> v27; // [rsp+68h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::IntParser<webm::ContentEncAlgo>,webm::ContentEncAlgo> v28; // [rsp+78h] [rbp-40h] BYREF

  v24 = a5;
  v25 = a4;
  *(_QWORD *)this = &off_29B6C18;
  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 3) = 1;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 13) = 1;
  *((_BYTE *)this + 112) = 0;
  *((_BYTE *)this + 120) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_DWORD *)this + 34) = 0;
  v6 = (int (***)(void))((char *)this + (unsigned __int64)args->member_ + 8);
  v7 = (webm::ElementParser *)operator new(0x30u);
  v7[2]._vptr$Parser = *v6;
  LODWORD(v7[3]._vptr$Parser) = -1;
  v7->_vptr$Parser = (int (**)(void))&off_29B6C78;
  v7[4]._vptr$Parser = (int (**)(void))this;
  v7[5]._vptr$Parser = (int (**)(void))v6;
  v23.first = args->id_;
  v23.second.__ptr_.__value_ = v7;
  v8 = (int (***)(void))((char *)this + (unsigned __int64)a3->member_ + 8);
  v9 = (webm::ElementParser *)operator new(0x30u);
  v9[2]._vptr$Parser = *v8;
  LODWORD(v9[3]._vptr$Parser) = -1;
  v9->_vptr$Parser = (int (**)(void))&off_29B6C78;
  v9[4]._vptr$Parser = (int (**)(void))this;
  v9[5]._vptr$Parser = (int (**)(void))v8;
  v22.first = a3->id_;
  v22.second.__ptr_.__value_ = v9;
  p_id = &v25->id_;
  v11 = (int (***)(void))((char *)this + (unsigned __int64)v25->member_ + 8);
  v12 = (webm::ElementParser *)operator new(0x30u);
  v12[2]._vptr$Parser = *v11;
  LODWORD(v12[3]._vptr$Parser) = -1;
  v12->_vptr$Parser = (int (**)(void))&off_29B6CD8;
  v12[4]._vptr$Parser = (int (**)(void))this;
  v12[5]._vptr$Parser = (int (**)(void))v11;
  v21.first = *p_id;
  v21.second.__ptr_.__value_ = v12;
  v13 = &v24->id_;
  member = v24->member_;
  v15 = (webm::MasterValueParser<webm::ContentEncryption> *)operator new(0x158u);
  v28.id_ = webm::Id::kContentEncAlgo;
  v28.member_ = 0;
  v27.id_ = webm::Id::kContentEncKeyId;
  v27.member_ = (webm::Element<std::vector<unsigned char> > *)word_10;
  v26.id_ = webm::Id::kContentEncAesSettings;
  v26.member_ = (webm::Element<webm::ContentEncAesSettings> *)(&inputbuff + 16);
  webm::MasterValueParser<webm::ContentEncryption>::MasterValueParser<webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::IntParser<webm::ContentEncAlgo>,webm::ContentEncAlgo>,webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>,webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ContentEncAesSettingsParser,webm::ContentEncAesSettings>>(
    v15,
    &v28,
    &v27,
    &v26);
  *(_QWORD *)v15 = &off_29B6D58;
  *((_QWORD *)v15 + 41) = this;
  *((_QWORD *)v15 + 42) = (char *)this + (_QWORD)member + 8;
  parser_pairs.first = *v13;
  parser_pairs.second.__ptr_.__value_ = (webm::ElementParser *)v15;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 144),
    &v23,
    &v22,
    &v21,
    &parser_pairs);
  value = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v17 = v21.second.__ptr_.__value_;
  v21.second.__ptr_.__value_ = 0;
  if ( v17 )
    (*((void (__fastcall **)(webm::ElementParser *))v17->_vptr$Parser + 1))(v17);
  v18 = v22.second.__ptr_.__value_;
  v22.second.__ptr_.__value_ = 0;
  if ( v18 )
    (*((void (__fastcall **)(webm::ElementParser *))v18->_vptr$Parser + 1))(v18);
  v19 = v23.second.__ptr_.__value_;
  v23.second.__ptr_.__value_ = 0;
  if ( v19 )
    (*((void (__fastcall **)(webm::ElementParser *))v19->_vptr$Parser + 1))(v19);
}


// Address: 0x22c6ca0 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncoding>::Feed(
        webm::MasterValueParser<webm::ContentEncoding> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 140) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 34) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 144), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 144), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 140) = 1;
  }
  if ( !*((_BYTE *)this + 141) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::ContentEncoding> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 136);
    if ( result.code )
      return result;
    *((_BYTE *)this + 141) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 34) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::ContentEncoding> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22c6da0 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEED2Ev
void __fastcall webm::MasterValueParser<webm::ContentEncoding>::~MasterValueParser(
        webm::MasterValueParser<webm::ContentEncoding> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B6C18;
  *((_QWORD *)this + 18) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 30);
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
  v5 = (void *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 9);
  if ( v6 )
  {
    *((_QWORD *)this + 10) = v6;
    operator delete(v6);
  }
}


// Address: 0x22c6e40 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEED0Ev
void __fastcall webm::MasterValueParser<webm::ContentEncoding>::~MasterValueParser(
        webm::MasterValueParser<webm::ContentEncoding> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B6C18;
  *((_QWORD *)this + 18) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 30);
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
  v5 = (void *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 9);
  if ( v6 )
  {
    *((_QWORD *)this + 10) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22c6ee0 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1780'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::ContentEncoding>*,webm::ContentEncoding*)::{lambda(webm::IntParser<unsigned long>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c6ef0 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEE11ChildParserINS_9IntParserImEEZNS2_18SingleChildFactoryIS5_mJEE11BuildParserEPS2_PS1_EUlPS5_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::IntParser<unsigned long>,webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<unsigned long>,unsigned long>::BuildParser(webm::MasterValueParser<webm::ContentEncoding>*,webm::ContentEncoding*)::{lambda(webm::IntParser<unsigned long>*)#1}>::Feed(
        webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebp
  int32_t code; // r14d
  int v7; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v12; // ebp
  webm::Status v13; // eax
  webm::Element<unsigned long> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  v10 = 0;
  if ( num_bytes_remaining )
  {
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(reader, byte).code;
      if ( v13.code )
        break;
      ++*num_bytes_read;
      this->value_ = (this->value_ << 8) | byte[0];
      if ( (int)--v12 <= 1 )
      {
        v10 = *(_DWORD *)num_bytes_read;
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 34) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::IntParser<unsigned long>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c6fd0 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEE11ChildParserINS_9IntParserINS_19ContentEncodingTypeEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1781'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::IntParser<webm::ContentEncodingType>,webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<webm::ContentEncodingType>,webm::ContentEncodingType>::BuildParser(webm::MasterValueParser<webm::ContentEncoding>*,webm::ContentEncoding*)::{lambda(webm::IntParser<webm::ContentEncodingType>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::IntParser<webm::ContentEncodingType>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c6fe0 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEE11ChildParserINS_9IntParserINS_19ContentEncodingTypeEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::IntParser<webm::ContentEncodingType>,webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::IntParser<webm::ContentEncodingType>,webm::ContentEncodingType>::BuildParser(webm::MasterValueParser<webm::ContentEncoding>*,webm::ContentEncoding*)::{lambda(webm::IntParser<webm::ContentEncodingType>*)#1}>::Feed(
        webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::IntParser<webm::ContentEncodingType>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebx
  int32_t code; // r14d
  int v7; // ecx
  int v9; // ecx
  uint64_t v10; // rax
  webm::Reader *v11; // r15
  unsigned int v12; // ebx
  webm::Status v13; // eax
  webm::Element<webm::ContentEncodingType> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( num_bytes_remaining )
  {
    v11 = reader;
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(v11, byte).code;
      if ( v13.code )
        break;
      v10 = *num_bytes_read + 1;
      *num_bytes_read = v10;
      reader = (webm::Reader *)((this->value_ << 8) | byte[0]);
      this->value_ = (webm::ContentEncodingType)reader;
      if ( (int)--v12 <= 1 )
      {
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 34) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::IntParser<webm::ContentEncodingType>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c70f0 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEE11ChildParserINS_23ContentEncryptionParserEZNS2_18SingleChildFactoryIS4_NS_17ContentEncryptionEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::ContentEncryptionParser,webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::ContentEncryptionParser,webm::ContentEncryption>::BuildParser(webm::MasterValueParser<webm::ContentEncoding>*,webm::ContentEncoding*)::{lambda(webm::ContentEncryptionParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::ContentEncryptionParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B6E18;
  *((_QWORD *)this + 11) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 23);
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
  v5 = (void *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    *((_QWORD *)this + 4) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22c7190 | Name: _ZN4webm17MasterValueParserINS_15ContentEncodingEE11ChildParserINS_23ContentEncryptionParserEZNS2_18SingleChildFactoryIS4_NS_17ContentEncryptionEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::ContentEncryptionParser,webm::MasterValueParser<webm::ContentEncoding>::SingleChildFactory<webm::ContentEncryptionParser,webm::ContentEncryption>::BuildParser(webm::MasterValueParser<webm::ContentEncoding>*,webm::ContentEncoding*)::{lambda(webm::ContentEncryptionParser*)#1}>::Feed(
        webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::ContentEncryptionParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v5; // ebp
  __int64 v6; // r14
  void *v7; // rdi

  *num_bytes_read = 0;
  v5.code = webm::MasterValueParser<webm::ContentEncryption>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v5.code
    && *(_DWORD *)(*((_QWORD *)this + 41) + 136LL) != 1
    && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::ContentEncoding>::ChildParser<webm::ContentEncryptionParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
  {
    v6 = *((_QWORD *)this + 42);
    *(_BYTE *)(v6 + 8) = *((_BYTE *)this + 16);
    *(_QWORD *)v6 = *((_QWORD *)this + 1);
    v7 = *(void **)(v6 + 16);
    if ( v7 )
    {
      *(_QWORD *)(v6 + 24) = v7;
      operator delete(v7);
      *(_OWORD *)(v6 + 16) = 0;
      *(_QWORD *)(v6 + 32) = 0;
    }
    *(_QWORD *)(v6 + 16) = *((_QWORD *)this + 3);
    *(_QWORD *)(v6 + 24) = *((_QWORD *)this + 4);
    *(_QWORD *)(v6 + 32) = *((_QWORD *)this + 5);
    *(_OWORD *)((char *)this + 24) = 0;
    *((_QWORD *)this + 5) = 0;
    *(_BYTE *)(v6 + 40) = *((_BYTE *)this + 48);
    *(_BYTE *)(v6 + 64) = *((_BYTE *)this + 72);
    *(_OWORD *)(v6 + 48) = *(_OWORD *)((char *)this + 56);
    *(_BYTE *)(v6 + 72) = 1;
  }
  return v5;
}


// Address: 0x22c7270 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncryption>::Init(
        webm::MasterValueParser<webm::ContentEncryption> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  void *v5; // rdi

  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  v5 = (void *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    *((_QWORD *)this + 4) = v5;
    operator delete(v5);
    *(_OWORD *)((char *)this + 24) = 0;
    *((_QWORD *)this + 5) = 0;
  }
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 7) = 1;
  *((_BYTE *)this + 64) = 0;
  *((_BYTE *)this + 71) = 0;
  *(_WORD *)((char *)this + 69) = 0;
  *(_DWORD *)((char *)this + 65) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_WORD *)this + 42) = 0;
  return webm::MasterParser::Init((webm::MasterParser *)((char *)this + 88), metadata, max_size);
}


// Address: 0x22c7330 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::ContentEncryption>::InitAfterSeek(
        webm::MasterValueParser<webm::ContentEncryption> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  void *v5; // rdi

  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  v5 = (void *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    *((_QWORD *)this + 4) = v5;
    operator delete(v5);
    *(_OWORD *)((char *)this + 24) = 0;
    *((_QWORD *)this + 5) = 0;
  }
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 7) = 1;
  *((_BYTE *)this + 64) = 0;
  *((_BYTE *)this + 71) = 0;
  *(_WORD *)((char *)this + 69) = 0;
  *(_DWORD *)((char *)this + 65) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_WORD *)this + 42) = 256;
  webm::MasterParser::InitAfterSeek((webm::MasterParser *)((char *)this + 88), child_ancestory, child_metadata);
}


// Address: 0x22c73f0 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::ContentEncryption>::GetCachedMetadata(
        webm::MasterValueParser<webm::ContentEncryption> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata((webm::MasterParser *)((char *)this + 88), metadata);
}


// Address: 0x22c7400 | Name: _ZNK4webm17MasterValueParserINS_17ContentEncryptionEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::ContentEncryption>::WasSkipped(
        const webm::MasterValueParser<webm::ContentEncryption> *this)
{
  return *((_DWORD *)this + 20) == 1;
}


// Address: 0x22c7410 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncryption>::OnParseStarted(
        webm::MasterValueParser<webm::ContentEncryption> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22c7420 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncryption>::OnParseCompleted(
        webm::MasterValueParser<webm::ContentEncryption> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22c7430 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::ContentEncryption>::OnChildParsed(
        webm::MasterValueParser<webm::ContentEncryption> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22c7440 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEEC2IJNS2_18SingleChildFactoryINS_9IntParserINS_14ContentEncAlgoEEES6_JEEENS4_INS_10ByteParserINSt3__16vectorIhNSA_9allocatorIhEEEEEESE_JEEENS4_INS_27ContentEncAesSettingsParserENS_21ContentEncAesSettingsEJEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::ContentEncryption>::MasterValueParser<webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::IntParser<webm::ContentEncAlgo>,webm::ContentEncAlgo>,webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>,webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ContentEncAesSettingsParser,webm::ContentEncAesSettings>>(
        webm::MasterValueParser<webm::ContentEncryption> *this,
        webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::IntParser<webm::ContentEncAlgo>,webm::ContentEncAlgo> *args,
        webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *a3,
        webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ContentEncAesSettingsParser,webm::ContentEncAesSettings> *a4)
{
  int (***v6)(void); // rbx
  webm::ElementParser *v7; // rax
  webm::Element<webm::ContentEncAesSettings> *member; // r12
  webm::MasterValueParser<webm::ContentEncAesSettings> *v9; // rbx
  webm::ElementParser *value; // rdi
  webm::ElementParser *v11; // rdi
  webm::ElementParser *v12; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > parser_pairs; // [rsp+8h] [rbp-70h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v14; // [rsp+18h] [rbp-60h] BYREF
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v15; // [rsp+28h] [rbp-50h] BYREF
  webm::MasterValueParser<webm::ContentEncAesSettings>::SingleChildFactory<webm::IntParser<webm::AesSettingsCipherMode>,webm::AesSettingsCipherMode> v16; // [rsp+38h] [rbp-40h] BYREF

  *(_QWORD *)this = &off_29B6E18;
  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *(_OWORD *)((char *)this + 33) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 7) = 1;
  *((_BYTE *)this + 64) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 20) = 0;
  v6 = (int (***)(void))((char *)this + (unsigned __int64)args->member_ + 8);
  v7 = (webm::ElementParser *)operator new(0x30u);
  v7[2]._vptr$Parser = *v6;
  LODWORD(v7[3]._vptr$Parser) = -1;
  v7->_vptr$Parser = (int (**)(void))&off_29B6E78;
  v7[4]._vptr$Parser = (int (**)(void))this;
  v7[5]._vptr$Parser = (int (**)(void))v6;
  v14.first = args->id_;
  v14.second.__ptr_.__value_ = v7;
  webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(
    a3,
    this,
    (webm::MasterValueParser<webm::ContentEncryption> *)((char *)this + 8));
  member = a4->member_;
  v9 = (webm::MasterValueParser<webm::ContentEncAesSettings> *)operator new(0x120u);
  v16.id_ = webm::Id::kAesSettingsCipherMode;
  v16.member_ = 0;
  webm::MasterValueParser<webm::ContentEncAesSettings>::MasterValueParser<webm::MasterValueParser<webm::ContentEncAesSettings>::SingleChildFactory<webm::IntParser<webm::AesSettingsCipherMode>,webm::AesSettingsCipherMode>>(
    v9,
    &v16);
  v9->_vptr$Parser = (int (**)(void))&off_29B6F58;
  v9[1]._vptr$Parser = (int (**)(void))this;
  v9[1].value_.aes_settings_cipher_mode.value_ = (webm::AesSettingsCipherMode)((char *)this + (_QWORD)member + 8);
  parser_pairs.first = a4->id_;
  parser_pairs.second.__ptr_.__value_ = v9;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>,std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(
    (webm::MasterParser *)((char *)this + 88),
    &v14,
    &v15,
    &parser_pairs);
  value = parser_pairs.second.__ptr_.__value_;
  parser_pairs.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
  v11 = v15.second.__ptr_.__value_;
  v15.second.__ptr_.__value_ = 0;
  if ( v11 )
    (*((void (__fastcall **)(webm::ElementParser *))v11->_vptr$Parser + 1))(v11);
  v12 = v14.second.__ptr_.__value_;
  v14.second.__ptr_.__value_ = 0;
  if ( v12 )
    (*((void (__fastcall **)(webm::ElementParser *))v12->_vptr$Parser + 1))(v12);
}


// Address: 0x22c7640 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEED2Ev
void __fastcall webm::MasterValueParser<webm::ContentEncryption>::~MasterValueParser(
        webm::MasterValueParser<webm::ContentEncryption> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B6E18;
  *((_QWORD *)this + 11) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 23);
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
  v5 = (void *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    *((_QWORD *)this + 4) = v6;
    operator delete(v6);
  }
}


// Address: 0x22c76e0 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncryption>::Feed(
        webm::MasterValueParser<webm::ContentEncryption> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !*((_BYTE *)this + 84) )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( *((_DWORD *)this + 20) == 1 )
      callback = &v8;
    result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 88), callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed((webm::MasterParser *)((char *)this + 88), &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    *((_BYTE *)this + 84) = 1;
  }
  if ( !*((_BYTE *)this + 85) )
  {
    result.code = (*(unsigned int (__fastcall **)(webm::MasterValueParser<webm::ContentEncryption> *, webm::Callback *, char *))(*(_QWORD *)this + 56LL))(
                    this,
                    callback,
                    (char *)this + 80);
    if ( result.code )
      return result;
    *((_BYTE *)this + 85) = 1;
  }
  result.code = 0;
  if ( *((_DWORD *)this + 20) != 1 )
    return (*(webm::Status (__fastcall **)(webm::MasterValueParser<webm::ContentEncryption> *, webm::Callback *, webm::Reader *))(*(_QWORD *)this + 64LL))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22c77c0 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEE18SingleChildFactoryINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEES9_JEE11BuildParserEPS2_PS1_
webm::Id *__fastcall webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(
        webm::Id *a1,
        webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *this,
        webm::MasterValueParser<webm::ContentEncryption> *parent,
        webm::ContentEncryption *value)
{
  webm::Element<std::vector<unsigned char> > *member; // rbp
  _QWORD *v6; // rbx
  __int128 v7; // xmm0
  const void *v8; // r13
  signed __int64 v9; // r12
  char *v10; // r14
  char *v11; // rbp
  char *v12; // r15
  webm::Id *result; // rax
  struct _Unwind_Exception *v14; // rax
  struct _Unwind_Exception *v15; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  char *v17; // [rsp+10h] [rbp-58h]
  webm::Element<std::vector<unsigned char> > *v18; // [rsp+18h] [rbp-50h]
  webm::MasterValueParser<webm::ContentEncryption> *v19; // [rsp+20h] [rbp-48h]
  webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char> >,std::vector<unsigned char>> *v20; // [rsp+28h] [rbp-40h]
  webm::Id *v21; // [rsp+30h] [rbp-38h]

  v19 = parent;
  v21 = a1;
  member = this->member_;
  v6 = operator new(0x50u);
  v7 = 0;
  *(_OWORD *)ptr = 0;
  v17 = 0;
  v8 = *(const void **)((char *)member + (_QWORD)value);
  v18 = member;
  v9 = *(_QWORD *)((char *)member + (_QWORD)value + 8) - (_QWORD)v8;
  v20 = this;
  if ( v9 )
  {
    if ( v9 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v15 = v14;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      operator delete(v6);
      _Unwind_Resume(v15);
    }
    v10 = (char *)operator new(v9);
    ptr[0] = v10;
    v11 = &v10[v9];
    v17 = &v10[v9];
    memcpy(v10, v8, v9);
    ptr[1] = &v10[v9];
    v7 = 0;
  }
  else
  {
    v11 = 0;
    v10 = 0;
  }
  v12 = (char *)value + (_QWORD)v18;
  *(_OWORD *)(v6 + 1) = v7;
  v6[3] = 0;
  v6[4] = v10;
  v6[5] = v11;
  v6[6] = v11;
  *v6 = &off_29B6EF8;
  v6[8] = v19;
  v6[9] = v12;
  result = v21;
  *v21 = v20->id_;
  *((_QWORD *)result + 1) = v6;
  return result;
}


// Address: 0x22c78e0 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEED0Ev
void __fastcall webm::MasterValueParser<webm::ContentEncryption>::~MasterValueParser(
        webm::MasterValueParser<webm::ContentEncryption> *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B6E18;
  *((_QWORD *)this + 11) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 23);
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
  v5 = (void *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    *((_QWORD *)this + 4) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22c7980 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEE11ChildParserINS_9IntParserINS_14ContentEncAlgoEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1782'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::IntParser<webm::ContentEncAlgo>,webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::IntParser<webm::ContentEncAlgo>,webm::ContentEncAlgo>::BuildParser(webm::MasterValueParser<webm::ContentEncryption>*,webm::ContentEncryption*)::{lambda(webm::IntParser<webm::ContentEncAlgo>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::IntParser<webm::ContentEncAlgo>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c7990 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEE11ChildParserINS_9IntParserINS_14ContentEncAlgoEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::IntParser<webm::ContentEncAlgo>,webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::IntParser<webm::ContentEncAlgo>,webm::ContentEncAlgo>::BuildParser(webm::MasterValueParser<webm::ContentEncryption>*,webm::ContentEncryption*)::{lambda(webm::IntParser<webm::ContentEncAlgo>*)#1}>::Feed(
        webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::IntParser<webm::ContentEncAlgo>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebx
  int32_t code; // r14d
  int v7; // ecx
  int v9; // ecx
  uint64_t v10; // rax
  webm::Reader *v11; // r15
  unsigned int v12; // ebx
  webm::Status v13; // eax
  webm::Element<webm::ContentEncAlgo> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( num_bytes_remaining )
  {
    v11 = reader;
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(v11, byte).code;
      if ( v13.code )
        break;
      v10 = *num_bytes_read + 1;
      *num_bytes_read = v10;
      reader = (webm::Reader *)((this->value_ << 8) | byte[0]);
      this->value_ = (webm::ContentEncAlgo)reader;
      if ( (int)--v12 <= 1 )
      {
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( *((_DWORD *)this->parent_ + 20) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::IntParser<webm::ContentEncAlgo>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


// Address: 0x22c7aa0 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEE11ChildParserINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEEZNS2_18SingleChildFactoryISA_S9_JEE11BuildParserEPS2_PS1_EUlPSA_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::ByteParser<std::vector<unsigned char>>,webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(webm::MasterValueParser<webm::ContentEncryption>*,webm::ContentEncryption*)::{lambda(webm::ByteParser<std::vector<unsigned char>>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = &off_29B45B8;
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    *((_QWORD *)this + 5) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    *((_QWORD *)this + 2) = v3;
    operator delete(v3);
  }
  operator delete(this);
}


// Address: 0x22c7ae0 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEE11ChildParserINS_10ByteParserINSt3__16vectorIhNS5_9allocatorIhEEEEEEZNS2_18SingleChildFactoryISA_S9_JEE11BuildParserEPS2_PS1_EUlPSA_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::ByteParser<std::vector<unsigned char>>,webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ByteParser<std::vector<unsigned char>>,std::vector<unsigned char>>::BuildParser(webm::MasterValueParser<webm::ContentEncryption>*,webm::ContentEncryption*)::{lambda(webm::ByteParser<std::vector<unsigned char>>*)#1}>::Feed(
        webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rsi
  webm::Status v10; // ebp
  __int64 v11; // rax
  _OWORD *v12; // r14
  __int64 v13; // r15
  void *v14; // rdi
  _QWORD v16[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  v7 = *((_QWORD *)this + 7);
  v8 = *((_QWORD *)this + 1);
  v9 = *((_QWORD *)this + 2);
  if ( v7 == v9 - v8 )
    goto LABEL_14;
  while ( 1 )
  {
    v16[0] = 0;
    v10.code = (*((unsigned int (__fastcall **)(webm::Reader *, __int64, __int64, _QWORD *))reader->_vptr$Reader + 2))(
                 reader,
                 v9 - v7 - v8,
                 v8 + v7,
                 v16);
    v11 = v16[0];
    *num_bytes_read += v16[0];
    v7 = *((_QWORD *)this + 7) + v11;
    *((_QWORD *)this + 7) = v7;
    if ( v10.code != -1 )
      break;
    v8 = *((_QWORD *)this + 1);
    v9 = *((_QWORD *)this + 2);
  }
  if ( !v10.code )
  {
LABEL_14:
    v10.code = 0;
    if ( *(_DWORD *)(*((_QWORD *)this + 8) + 80LL) != 1
      && !(*(unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::ByteParser<std::vector<unsigned char> >,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))(*(_QWORD *)this + 48LL))(this) )
    {
      v12 = (_OWORD *)((char *)this + 8);
      v13 = *((_QWORD *)this + 9);
      v14 = *(void **)v13;
      if ( *(_QWORD *)v13 )
      {
        *(_QWORD *)(v13 + 8) = v14;
        operator delete(v14);
        *(_OWORD *)v13 = 0;
        *(_QWORD *)(v13 + 16) = 0;
      }
      *(_QWORD *)v13 = *((_QWORD *)this + 1);
      *(_QWORD *)(v13 + 8) = *((_QWORD *)this + 2);
      *(_QWORD *)(v13 + 16) = *((_QWORD *)this + 3);
      *v12 = 0;
      *((_QWORD *)this + 3) = 0;
      *(_BYTE *)(v13 + 24) = 1;
    }
  }
  return v10;
}


// Address: 0x22c7be0 | Name: _ZN4webm17MasterValueParserINS_21ContentEncAesSettingsEED2Ev
void __fastcall webm::MasterValueParser<webm::ContentEncAesSettings>::~MasterValueParser(
        webm::MasterValueParser<webm::ContentEncAesSettings> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B7018;
  this->master_parser_._vptr$Parser = (int (**)(void))off_29B36C0;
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
}


// Address: 0x22c7c60 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEE11ChildParserINS_27ContentEncAesSettingsParserEZNS2_18SingleChildFactoryIS4_NS_21ContentEncAesSettingsEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEED0Ev
void __fastcall webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::ContentEncAesSettingsParser,webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ContentEncAesSettingsParser,webm::ContentEncAesSettings>::BuildParser(webm::MasterValueParser<webm::ContentEncryption>*,webm::ContentEncryption*)::{lambda(webm::ContentEncAesSettingsParser*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::ContentEncAesSettingsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B7018;
  this->master_parser_.webm::ContentEncAesSettingsParser::webm::MasterValueParser<webm::ContentEncAesSettings>::_vptr$Parser = (int (**)(void))off_29B36C0;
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


// Address: 0x22c7ce0 | Name: _ZN4webm17MasterValueParserINS_17ContentEncryptionEE11ChildParserINS_27ContentEncAesSettingsParserEZNS2_18SingleChildFactoryIS4_NS_21ContentEncAesSettingsEJEE11BuildParserEPS2_PS1_EUlPS4_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::ContentEncAesSettingsParser,webm::MasterValueParser<webm::ContentEncryption>::SingleChildFactory<webm::ContentEncAesSettingsParser,webm::ContentEncAesSettings>::BuildParser(webm::MasterValueParser<webm::ContentEncryption>*,webm::ContentEncryption*)::{lambda(webm::ContentEncAesSettingsParser*)#1}>::Feed(
        webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::ContentEncAesSettingsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status v4; // ebp
  webm::Element<webm::ContentEncAesSettings> *child_member; // rax

  *num_bytes_read = 0;
  v4.code = webm::MasterValueParser<webm::ContentEncAesSettings>::Feed(this, callback, reader, num_bytes_read).code;
  if ( !v4.code
    && *((_DWORD *)this->parent_ + 20) != 1
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::ContentEncryption>::ChildParser<webm::ContentEncAesSettingsParser,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *))this->_vptr$Parser
         + 6))(this) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return v4;
}


// Address: 0x22c7d30 | Name: _ZN4webm17MasterValueParserINS_21ContentEncAesSettingsEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncAesSettings>::Init(
        webm::MasterValueParser<webm::ContentEncAesSettings> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  this->value_.aes_settings_cipher_mode.value_ = webm::AesSettingsCipherMode::kCtr;
  this->value_.aes_settings_cipher_mode.is_present_ = 0;
  this->action_ = webm::Action::kRead;
  *(_WORD *)&this->parse_complete_ = 0;
  return webm::MasterParser::Init(&this->master_parser_, metadata, max_size);
}


// Address: 0x22c7d60 | Name: _ZN4webm17MasterValueParserINS_21ContentEncAesSettingsEE13InitAfterSeekERKNS_9AncestoryERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::ContentEncAesSettings>::InitAfterSeek(
        webm::MasterValueParser<webm::ContentEncAesSettings> *this,
        const webm::Ancestory *child_ancestory,
        const webm::ElementMetadata *child_metadata)
{
  this->value_.aes_settings_cipher_mode.value_ = webm::AesSettingsCipherMode::kCtr;
  this->value_.aes_settings_cipher_mode.is_present_ = 0;
  this->action_ = webm::Action::kRead;
  *(_WORD *)&this->parse_complete_ = 256;
  webm::MasterParser::InitAfterSeek(&this->master_parser_, child_ancestory, child_metadata);
}


// Address: 0x22c7d90 | Name: _ZN4webm17MasterValueParserINS_21ContentEncAesSettingsEE17GetCachedMetadataEPNS_15ElementMetadataE
bool __fastcall webm::MasterValueParser<webm::ContentEncAesSettings>::GetCachedMetadata(
        webm::MasterValueParser<webm::ContentEncAesSettings> *this,
        webm::ElementMetadata *metadata)
{
  return webm::MasterParser::GetCachedMetadata(&this->master_parser_, metadata);
}


// Address: 0x22c7da0 | Name: _ZNK4webm17MasterValueParserINS_21ContentEncAesSettingsEE10WasSkippedEv
bool __fastcall webm::MasterValueParser<webm::ContentEncAesSettings>::WasSkipped(
        const webm::MasterValueParser<webm::ContentEncAesSettings> *this)
{
  return this->action_ == webm::Action::kSkip;
}


// Address: 0x22c7db0 | Name: _ZN4webm17MasterValueParserINS_21ContentEncAesSettingsEE14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncAesSettings>::OnParseStarted(
        webm::MasterValueParser<webm::ContentEncAesSettings> *this,
        webm::Callback *callback,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22c7dc0 | Name: _ZN4webm17MasterValueParserINS_21ContentEncAesSettingsEE16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncAesSettings>::OnParseCompleted(
        webm::MasterValueParser<webm::ContentEncAesSettings> *this,
        webm::Callback *callback)
{
  return 0;
}


// Address: 0x22c7dd0 | Name: _ZN4webm17MasterValueParserINS_21ContentEncAesSettingsEE13OnChildParsedERKNS_15ElementMetadataE
void __fastcall webm::MasterValueParser<webm::ContentEncAesSettings>::OnChildParsed(
        webm::MasterValueParser<webm::ContentEncAesSettings> *this,
        const webm::ElementMetadata *a2)
{
  ;
}


// Address: 0x22c7de0 | Name: _ZN4webm17MasterValueParserINS_21ContentEncAesSettingsEEC2IJNS2_18SingleChildFactoryINS_9IntParserINS_21AesSettingsCipherModeEEES6_JEEEEEEDpOT_
void __fastcall webm::MasterValueParser<webm::ContentEncAesSettings>::MasterValueParser<webm::MasterValueParser<webm::ContentEncAesSettings>::SingleChildFactory<webm::IntParser<webm::AesSettingsCipherMode>,webm::AesSettingsCipherMode>>(
        webm::MasterValueParser<webm::ContentEncAesSettings> *this,
        webm::MasterValueParser<webm::ContentEncAesSettings>::SingleChildFactory<webm::IntParser<webm::AesSettingsCipherMode>,webm::AesSettingsCipherMode> *args)
{
  int (***v2)(void); // r15
  webm::ElementParser *v3; // rax
  webm::ElementParser *value; // rdi
  std::pair<webm::Id,std::unique_ptr<webm::ElementParser> > v5; // [rsp+0h] [rbp-28h] BYREF

  this->_vptr$Parser = (int (**)(void))&off_29B7018;
  this->value_.aes_settings_cipher_mode.value_ = webm::AesSettingsCipherMode::kCtr;
  this->value_.aes_settings_cipher_mode.is_present_ = 0;
  this->action_ = webm::Action::kRead;
  v2 = (int (***)(void))((char *)args->member_ + (unsigned __int64)&this->value_);
  v3 = (webm::ElementParser *)operator new(0x30u);
  v3[2]._vptr$Parser = *v2;
  LODWORD(v3[3]._vptr$Parser) = -1;
  v3->_vptr$Parser = (int (**)(void))&off_29B7078;
  v3[4]._vptr$Parser = (int (**)(void))this;
  v3[5]._vptr$Parser = (int (**)(void))v2;
  v5.first = args->id_;
  v5.second.__ptr_.__value_ = v3;
  webm::MasterParser::MasterParser<std::pair<webm::Id,std::unique_ptr<webm::ElementParser>>>(&this->master_parser_, &v5);
  value = v5.second.__ptr_.__value_;
  v5.second.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(webm::ElementParser *))value->_vptr$Parser + 1))(value);
}


// Address: 0x22c7eb0 | Name: _ZN4webm17MasterValueParserINS_21ContentEncAesSettingsEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncAesSettings>::Feed(
        webm::MasterValueParser<webm::ContentEncAesSettings> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax
  webm::Callback v8; // [rsp+0h] [rbp-38h] BYREF
  uint64_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  *num_bytes_read = 0;
  if ( !this->parse_complete_ )
  {
    v8._vptr$Callback = (int (**)(void))&off_29B3530;
    if ( this->action_ == webm::Action::kSkip )
      callback = &v8;
    result.code = webm::MasterParser::Feed(&this->master_parser_, callback, reader, num_bytes_read).code;
    if ( result.code == 0x80000000 )
    {
      callback = &v8;
      result.code = webm::MasterParser::Feed(&this->master_parser_, &v8, reader, v9).code;
      *num_bytes_read += v9[0];
    }
    if ( result.code )
      return result;
    this->parse_complete_ = 1;
  }
  if ( !this->started_done_ )
  {
    result.code = (*((unsigned int (__fastcall **)(webm::MasterValueParser<webm::ContentEncAesSettings> *, webm::Callback *, webm::Action *))this->_vptr$Parser
                   + 7))(
                    this,
                    callback,
                    &this->action_);
    if ( result.code )
      return result;
    this->started_done_ = 1;
  }
  result.code = 0;
  if ( this->action_ != webm::Action::kSkip )
    return (*((webm::Status (__fastcall **)(webm::MasterValueParser<webm::ContentEncAesSettings> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
            + 8))(
             this,
             callback,
             reader);
  return result;
}


// Address: 0x22c7f90 | Name: _ZN4webm17MasterValueParserINS_21ContentEncAesSettingsEED0Ev
void __fastcall webm::MasterValueParser<webm::ContentEncAesSettings>::~MasterValueParser(
        webm::MasterValueParser<webm::ContentEncAesSettings> *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> *v3; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *>::__next_pointer v4; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<webm::Id,std::unique_ptr<webm::ElementParser> >,void *> *> **value; // rdi

  this->_vptr$Parser = (int (**)(void))&off_29B7018;
  this->master_parser_._vptr$Parser = (int (**)(void))off_29B36C0;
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


// Address: 0x22c8010 | Name: _ZN4webm17MasterValueParserINS_21ContentEncAesSettingsEE11ChildParserINS_9IntParserINS_21AesSettingsCipherModeEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEED0Ev
// Alternative name is 'j__ZdlPv_1783'
// attributes: thunk
void __fastcall webm::MasterValueParser<webm::ContentEncAesSettings>::ChildParser<webm::IntParser<webm::AesSettingsCipherMode>,webm::MasterValueParser<webm::ContentEncAesSettings>::SingleChildFactory<webm::IntParser<webm::AesSettingsCipherMode>,webm::AesSettingsCipherMode>::BuildParser(webm::MasterValueParser<webm::ContentEncAesSettings>*,webm::ContentEncAesSettings*)::{lambda(webm::IntParser<webm::AesSettingsCipherMode>*)#1}>::~ChildParser(
        webm::MasterValueParser<webm::ContentEncAesSettings>::ChildParser<webm::IntParser<webm::AesSettingsCipherMode>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this)
{
  operator delete(this);
}


// Address: 0x22c8020 | Name: _ZN4webm17MasterValueParserINS_21ContentEncAesSettingsEE11ChildParserINS_9IntParserINS_21AesSettingsCipherModeEEEZNS2_18SingleChildFactoryIS6_S5_JEE11BuildParserEPS2_PS1_EUlPS6_E_JEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::MasterValueParser<webm::ContentEncAesSettings>::ChildParser<webm::IntParser<webm::AesSettingsCipherMode>,webm::MasterValueParser<webm::ContentEncAesSettings>::SingleChildFactory<webm::IntParser<webm::AesSettingsCipherMode>,webm::AesSettingsCipherMode>::BuildParser(webm::MasterValueParser<webm::ContentEncAesSettings>*,webm::ContentEncAesSettings*)::{lambda(webm::IntParser<webm::AesSettingsCipherMode>*)#1}>::Feed(
        webm::MasterValueParser<webm::ContentEncAesSettings>::ChildParser<webm::IntParser<webm::AesSettingsCipherMode>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  __int64 v4; // rax
  unsigned int num_bytes_remaining; // ebx
  int32_t code; // r14d
  int v7; // ecx
  int v9; // ecx
  uint64_t v10; // rax
  webm::Reader *v11; // r15
  unsigned int v12; // ebx
  webm::Status v13; // eax
  webm::Element<webm::AesSettingsCipherMode> *child_member; // rcx
  uint8_t byte[49]; // [rsp+1h] [rbp-31h] BYREF

  byte[0] = HIBYTE(v4);
  num_bytes_remaining = this->num_bytes_remaining_;
  *num_bytes_read = 0;
  if ( num_bytes_remaining > 8 )
  {
    code = -1026;
    v7 = 0;
LABEL_12:
    this->num_bytes_remaining_ = num_bytes_remaining - v7;
    return (webm::Status)code;
  }
  code = 0;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( num_bytes_remaining )
  {
    v11 = reader;
    v12 = num_bytes_remaining + 1;
    while ( 1 )
    {
      callback = (webm::Callback *)byte;
      v13.code = webm::ReadByte(v11, byte).code;
      if ( v13.code )
        break;
      v10 = *num_bytes_read + 1;
      *num_bytes_read = v10;
      reader = (webm::Reader *)((this->value_ << 8) | byte[0]);
      this->value_ = (webm::AesSettingsCipherMode)reader;
      if ( (int)--v12 <= 1 )
      {
        v9 = this->num_bytes_remaining_;
        goto LABEL_8;
      }
    }
    v7 = *(_DWORD *)num_bytes_read;
    num_bytes_remaining = this->num_bytes_remaining_;
    code = v13.code;
    goto LABEL_12;
  }
LABEL_8:
  this->num_bytes_remaining_ = v9 - v10;
  if ( this->parent_->action_ != webm::Action::kSkip
    && !(*((unsigned __int8 (__fastcall **)(webm::MasterValueParser<webm::ContentEncAesSettings>::ChildParser<webm::IntParser<webm::AesSettingsCipherMode>,(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_libwebm_webm_parser_src_master_value_parser_h:174:21)> *, webm::Callback *, webm::Reader *))this->_vptr$Parser
         + 6))(
          this,
          callback,
          reader) )
  {
    child_member = this->consume_element_value_.child_member;
    child_member->value_ = this->value_;
    child_member->is_present_ = 1;
  }
  return (webm::Status)code;
}


