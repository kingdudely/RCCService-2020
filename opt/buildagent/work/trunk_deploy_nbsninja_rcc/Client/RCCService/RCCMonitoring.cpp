// Address: 0xdd4c10 | Name: _ZN3RBX18RCCMonitorSettingsC2Ev
void __fastcall RBX::RCCMonitorSettings::RCCMonitorSettings(RBX::RCCMonitorSettings *this)
{
  *(_OWORD *)this = 0;
  *((_DWORD *)this + 4) = 1;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 25) = 0;
  *((_DWORD *)this + 12) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 57) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_BYTE *)this + 81) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_BYTE *)this + 105) = 0;
  *((_QWORD *)this + 16) = 30;
  *((_DWORD *)this + 34) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_BYTE *)this + 145) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
}


// Address: 0xdd4cb0 | Name: _ZN3RBX13RCCMonitoring21sendMessageToGamesApiERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN5boost10shared_ptrINS_6PlayerEEE
void __fastcall RBX::RCCMonitoring::sendMessageToGamesApi(
        RBX::RCCMonitoring *this,
        const std::string *source,
        const boost::shared_ptr<RBX::Player> *player)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // r15
  volatile signed __int32 *v6; // rbx
  __int64 *v7; // rdx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  __int64 v10; // r14
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  boost::shared_ptr<RBX::Instance> *v12; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v13; // r15
  __int64 v14; // rax
  bool v15; // bp
  const std::string *v16; // r14
  char *v17; // rdx
  _BYTE *v18; // rax
  bool *v19; // rax
  std::string *v20; // r15
  boost::detail::sp_counted_base *pi; // r14
  __int128 v22; // [rsp+10h] [rbp-158h] BYREF
  void *v23; // [rsp+20h] [rbp-148h]
  uint64_t enterTimestamp; // [rsp+30h] [rbp-138h]
  RBX::Profiler::Token token; // [rsp+38h] [rbp-130h]
  __int128 v26; // [rsp+40h] [rbp-128h] BYREF
  void *ptr; // [rsp+50h] [rbp-118h]
  boost::shared_ptr<std::string > content; // [rsp+60h] [rbp-108h] BYREF
  void *v29; // [rsp+70h] [rbp-F8h]
  const std::string *v30; // [rsp+78h] [rbp-F0h]
  RBX::json::Writer v31; // [rsp+80h] [rbp-E8h] BYREF
  boost::weak_ptr<RBX::DataModel> *weakDm; // [rsp+98h] [rbp-D0h]
  const boost::shared_ptr<RBX::Player> *v33; // [rsp+A0h] [rbp-C8h]
  _BYTE v34[16]; // [rsp+A8h] [rbp-C0h] BYREF
  void *v35; // [rsp+B8h] [rbp-B0h]
  _BYTE v36[16]; // [rsp+C0h] [rbp-A8h] BYREF
  void *v37; // [rsp+D0h] [rbp-98h]
  char v38; // [rsp+D8h] [rbp-90h]
  void *v39; // [rsp+E8h] [rbp-80h]
  char v40; // [rsp+F0h] [rbp-78h]
  void *v41; // [rsp+100h] [rbp-68h]
  char v42; // [rsp+108h] [rbp-60h]
  void *v43; // [rsp+118h] [rbp-50h]
  char v44; // [rsp+120h] [rbp-48h]
  void *v45; // [rsp+130h] [rbp-38h]

  if ( !(_BYTE)byte_29F1758 && __cxa_guard_acquire(&byte_29F1758) )
  {
    ::token = RBX::Profiler::getToken("Network", "Games Service Reporting", -1);
    __cxa_guard_release(&byte_29F1758);
  }
  v4 = ::token;
  v5 = RBX::Profiler::enterRegion(::token);
  if ( byte_29F15D4 )
    FLog::FastLog(byte_29F15D4, "- sendMessageToGamesApi -", 0);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v6 )
  {
    v7 = (__int64 *)((char *)this + 48);
    v8 = *((_DWORD *)v6 + 2);
    do
    {
      if ( !v8 )
        goto LABEL_13;
      v9 = v8;
      v8 = _InterlockedCompareExchange(v6 + 2, v8 + 1, v8);
    }
    while ( v9 != v8 );
    v30 = source;
    v10 = *v7;
    if ( !*v7 )
      goto LABEL_14;
    v33 = player;
    weakDm = (boost::weak_ptr<RBX::DataModel> *)((char *)this + 48);
    token = v4;
    enterTimestamp = v5;
    px = RBX::ServiceProvider::refByClass<RBX::Network::Server>((const RBX::ServiceProvider *)(v10 + 136))->px;
    v12 = RBX::ServiceProvider::refByClass<RBX::RunService>((const RBX::ServiceProvider *)(v10 + 136));
    if ( px )
    {
      v13 = v12->px;
      if ( v12->px )
      {
        v14 = *(_QWORD *)(v10 + 792);
        if ( v14 )
          v15 = *(_BYTE *)(v14 + 1064) != 0;
        else
          v15 = 0;
        v16 = v30;
        RBX::RCCMonitoring::getPlayerPostData(&v31);
        ++*((_QWORD *)this + 35);
        RBX::RCCMonitoring::getCommonQueryParameters(v34, this, px, v13, v16, v33, v15);
        v26 = 0;
        ptr = 0;
        strcpy((char *)&v26, "\nhttps");
        v23 = 0;
        LOBYTE(v22) = 26;
        strcpy((char *)&v22 + 1, "/v2.0/Refresh");
        HIBYTE(v22) = 0;
        content = 0;
        v29 = 0;
        v4 = token;
        RBX::Url::fromComponents((RBX::Url *)v36);
        if ( (v26 & 1) != 0 )
          operator delete(ptr);
        if ( byte_29F15D4 )
        {
          if ( ((__int64)v31.buffer & 1) != 0 )
            v17 = *(char **)&v31.depth;
          else
            v17 = (char *)&v31.buffer + 1;
          FLog::FastLog(byte_29F15D4, "sendMessageToGamesApi - postDataJson = %s", v17);
        }
        v18 = (_BYTE *)*((_QWORD *)this + 2);
        if ( v18 )
          *v18 = 1;
        v19 = (bool *)operator new(1u);
        *v19 = 0;
        boost::shared_ptr<bool>::reset<bool>((boost::shared_ptr<bool> *)this + 1, v19);
        RBX::Url::asString((RBX::Url *)&v26);
        v20 = (std::string *)operator new(0x18u);
        std::string::basic_string(v20, &v31);
        boost::shared_ptr<std::string>::shared_ptr<std::string>(&content, v20);
        HIDWORD(v22) = 0;
        v23 = 0;
        LOBYTE(v22) = 20;
        strcpy((char *)&v22 + 1, "GSMRefresh");
        `anonymous namespace'::dataModelBoundPostWithRetries(
          weakDm,
          (const std::string *)&v26,
          &content,
          (const boost::shared_ptr<bool> *)this + 1,
          0,
          (const std::string *)&v22,
          *(_DWORD *)(*((_QWORD *)this + 15) + 172LL));
        v5 = enterTimestamp;
        if ( (v22 & 1) != 0 )
          operator delete(v23);
        pi = content.pn.pi_;
        if ( content.pn.pi_ )
        {
          if ( !_InterlockedSub(&content.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        if ( (v26 & 1) != 0 )
        {
          operator delete(ptr);
          if ( (v44 & 1) == 0 )
          {
LABEL_42:
            if ( (v42 & 1) == 0 )
              goto LABEL_43;
            goto LABEL_51;
          }
        }
        else if ( (v44 & 1) == 0 )
        {
          goto LABEL_42;
        }
        operator delete(v45);
        if ( (v42 & 1) == 0 )
        {
LABEL_43:
          if ( (v40 & 1) == 0 )
            goto LABEL_44;
          goto LABEL_52;
        }
LABEL_51:
        operator delete(v43);
        if ( (v40 & 1) == 0 )
        {
LABEL_44:
          if ( (v38 & 1) == 0 )
            goto LABEL_45;
          goto LABEL_53;
        }
LABEL_52:
        operator delete(v41);
        if ( (v38 & 1) == 0 )
        {
LABEL_45:
          if ( (v36[0] & 1) == 0 )
            goto LABEL_46;
          goto LABEL_54;
        }
LABEL_53:
        operator delete(v39);
        if ( (v36[0] & 1) == 0 )
        {
LABEL_46:
          if ( (v34[0] & 1) == 0 )
            goto LABEL_47;
          goto LABEL_55;
        }
LABEL_54:
        operator delete(v37);
        if ( (v34[0] & 1) == 0 )
        {
LABEL_47:
          if ( ((__int64)v31.buffer & 1) == 0 )
            goto LABEL_16;
LABEL_56:
          operator delete(*(void **)&v31.depth);
          goto LABEL_17;
        }
LABEL_55:
        operator delete(v35);
        if ( ((__int64)v31.buffer & 1) == 0 )
          goto LABEL_16;
        goto LABEL_56;
      }
    }
    if ( byte_284A358 )
    {
      v5 = enterTimestamp;
      FLog::FastLog(byte_284A358, "ERROR (sendMessageToGamesApi) - Server or RunService are unexpectedly null.", 0);
      v4 = token;
    }
    else
    {
      v4 = token;
      v5 = enterTimestamp;
    }
    goto LABEL_17;
  }
LABEL_13:
  v6 = 0;
LABEL_14:
  if ( byte_284A358 )
    FLog::FastLog(byte_284A358, "ERROR (sendMessageToGamesApi) - DataModel is unexpectedly null.", 0);
LABEL_16:
  if ( v6 )
  {
LABEL_17:
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0xdd54b0 | Name: _ZN3RBX13RCCMonitoring17getPlayerPostDataEv
RBX::json::Writer *__fastcall RBX::RCCMonitoring::getPlayerPostData(
        RBX::json::Writer *this,
        __int64 a2,
        double a3,
        double a4)
{
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  __int64 v8; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::Player ***v10; // rbx
  volatile signed __int32 *h; // rax
  const RBX::Player **v13; // rbp
  RBX::Network::CheatHandlingServerReplicator *v14; // r13
  __int64 v15; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Player **v17; // rax
  const RBX::Player *v18; // rbp
  volatile signed __int32 *v19; // rbx
  bool v20; // cl
  unsigned __int64 v21; // rax
  char v22; // r14
  double v23; // xmm0_8
  RBX::Network::CheatHandlingServerReplicator::botSignalType v24; // ebx
  __int64 v25; // rbx
  RBX::Network::CheatHandlingServerReplicator::botSignalType v26; // eax
  RBX::Network::CheatHandlingServerReplicator *v27; // rbp
  const char *v28; // r15
  size_t v29; // rax
  size_t v30; // r14
  char *v31; // r12
  size_t v32; // r13
  volatile signed __int32 *v33; // rbp
  signed __int32 v34; // et0
  struct _Unwind_Exception *v35; // rbp
  volatile signed __int32 *v36; // rdi
  __int128 dest; // [rsp+0h] [rbp-118h] BYREF
  void *v38; // [rsp+10h] [rbp-108h]
  volatile signed __int32 *v39; // [rsp+20h] [rbp-F8h]
  uint32_t v40; // [rsp+2Ch] [rbp-ECh]
  volatile signed __int32 *v41; // [rsp+30h] [rbp-E8h]
  uint32_t SecurityMask; // [rsp+3Ch] [rbp-DCh]
  volatile signed __int32 *v43; // [rsp+40h] [rbp-D8h]
  RBX::Network::CheatHandlingServerReplicator::botSignalType v44[2]; // [rsp+48h] [rbp-D0h]
  bool configError[8]; // [rsp+50h] [rbp-C8h] BYREF
  unsigned __int64 v46; // [rsp+58h] [rbp-C0h]
  void *ptr; // [rsp+60h] [rbp-B8h]
  RBX::json::Writer v48; // [rsp+68h] [rbp-B0h] BYREF
  __int128 v49; // [rsp+80h] [rbp-98h] BYREF
  void *v50; // [rsp+90h] [rbp-88h]
  __int64 v51; // [rsp+98h] [rbp-80h]
  double second; // [rsp+A0h] [rbp-78h]
  const RBX::Player **v53; // [rsp+A8h] [rbp-70h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,double> >,long,double,boost::hash<long>,std::equal_to<long> > >::key_type k; // [rsp+B0h] [rbp-68h] BYREF
  RBX::json::Writer *v55; // [rsp+B8h] [rbp-60h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,double> >,long,double,boost::hash<long>,std::equal_to<long> > > *v56; // [rsp+C0h] [rbp-58h]
  const RBX::Player **v57; // [rsp+C8h] [rbp-50h]
  int v58; // [rsp+D0h] [rbp-48h] BYREF
  void *v59; // [rsp+E0h] [rbp-38h]

  v5 = *(volatile signed __int32 **)(a2 + 56);
  if ( !v5 )
  {
LABEL_13:
    v5 = 0;
LABEL_14:
    if ( byte_284A358 )
      FLog::FastLog(byte_284A358, "ERROR (getPlayerPostData) - DataModel is unexpectedly null.", 0);
    *(_OWORD *)&this->buffer = 0;
    *(_QWORD *)&this->depth = 0;
LABEL_17:
    if ( !v5 )
      return this;
    goto LABEL_18;
  }
  v51 = a2;
  v6 = *((_DWORD *)v5 + 2);
  do
  {
    if ( !v6 )
      goto LABEL_13;
    v7 = v6;
    v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
  }
  while ( v7 != v6 );
  v8 = *(_QWORD *)(v51 + 48);
  if ( !v8 )
    goto LABEL_14;
  v41 = v5;
  px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)(v8 + 136))->px;
  v10 = *(const RBX::Player ****)&px[2].archivable;
  h = (volatile signed __int32 *)px[2].name.h.h;
  if ( h )
    _InterlockedAdd(h + 2, 1u);
  v43 = h;
  RBX::json::Writer::Writer(&v48);
  RBX::json::Writer::startObject(&v48);
  RBX::json::Writer::string(&v48, "GameSessions");
  RBX::json::Writer::startArray(&v48);
  if ( !v10 )
    goto LABEL_98;
  if ( !stru_29F1688.value )
  {
    v40 = 0;
    goto LABEL_25;
  }
  configError[0] = 0;
  SecurityMask = getSecurityMask((const std::string *)&xmmword_2A005D0, 98, configError);
  if ( !stru_29F16D8.value )
  {
    v40 = 0;
    if ( !configError[0] )
      goto LABEL_25;
    goto LABEL_24;
  }
  v40 = SecurityMask | getSecurityMask((const std::string *)&xmmword_2A005D0, 114, configError);
  if ( configError[0] )
LABEL_24:
    reportConfigMaskError("PlayerVerificationConfig");
LABEL_25:
  v13 = *v10;
  v57 = v10[1];
  if ( v13 != v57 )
  {
    v56 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,double> >,long,double,boost::hash<long>,std::equal_to<long> > > *)(v51 + 72);
    v14 = (RBX::Network::CheatHandlingServerReplicator *)&v58;
    v55 = this;
    do
    {
      if ( !*v13 )
        goto LABEL_29;
      v15 = *((_QWORD *)*v13 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v15 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        goto LABEL_29;
      v17 = v13;
      v18 = *v13;
      v53 = v17;
      v19 = (volatile signed __int32 *)v17[1];
      if ( v19 )
        _InterlockedAdd(v19 + 2, 1u);
      if ( v18 )
      {
        k = RBX::Player::getUserID(v18);
        std::string::basic_string(configError, (char *)v18 + 616);
        v20 = configError[0];
        if ( configError[0] )
          v21 = v46;
        else
          v21 = (unsigned __int64)configError[0] >> 1;
        v22 = 1;
        if ( !v21 )
        {
          v22 = (unsigned int)std::string::compare(configError, 0, -1, &uri_string, 0) != 0;
          v20 = configError[0];
        }
        if ( v20 )
          operator delete(ptr);
        second = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,double>>,long,double,boost::hash<long>,std::equal_to<long>>>::operator[](
                   v56,
                   &k)->second;
        std::string::basic_string(configError, (char *)v18 + 744);
        v49 = 0;
        v50 = 0;
        LOBYTE(v49) = 14;
        *(_QWORD *)((char *)&v49 + 1) = 0x6E776F6E6B6E55LL;
        if ( stru_29F1688.value && (*(_QWORD *)v44 = RBX::Network::getPlayerCheatHandlingReplicator(v18)) != 0 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v44 + 1128LL))(
                 *(_QWORD *)v44,
                 SecurityMask) )
          {
            std::string::assign(&v49, "Bot");
          }
          else if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v44 + 1136LL))(
                      *(_QWORD *)v44,
                      SecurityMask) )
          {
            std::string::assign(&v49, "Human");
          }
        }
        else
        {
          *(_QWORD *)v44 = 0;
        }
        RBX::json::Writer::startObject(&v48);
        RBX::json::Writer::int64Key(&v48, "UserId", k);
        RBX::json::Writer::boolKey(&v48, "IsVr", v22);
        v23 = second;
        RBX::json::Writer::doubleKey(&v48, "GameTimeWhenJoined", a4);
        RBX::json::Writer::stringKey(&v48, "GameSessionId", (const std::string *)configError);
        if ( stru_29F16F0.value )
        {
          v58 = *((_DWORD *)v18 + 352);
          RBX::StringConverter<RBX::MembershipType>::convertToString(&dest, v14, v23);
          RBX::json::Writer::stringKey(&v48, "MembershipType", (const std::string *)&dest);
          if ( (dest & 1) != 0 )
            operator delete(v38);
        }
        if ( stru_29F1688.value )
        {
          RBX::json::Writer::stringKey(&v48, "BotCheckStatus", (const std::string *)&v49);
          if ( stru_29F16B8.value )
          {
            RBX::json::Writer::string(&v48, "DetailedBotCheckStatus");
            RBX::json::Writer::startObject(&v48);
            v39 = v19;
            v24 = v44[0];
            if ( *(_QWORD *)v44 )
            {
              if ( stru_29F16D8.value )
              {
                v25 = 0;
                while ( 1 )
                {
                  v26 = *(_DWORD *)((char *)&unk_4A4560 + v25);
                  if ( (v26 & v40) != 0 )
                    break;
LABEL_69:
                  v25 += 4;
                  if ( v25 == 44 )
                    goto LABEL_89;
                }
                v27 = v14;
                LODWORD(second) = *(_DWORD *)((char *)&unk_4A4560 + v25);
                v28 = RBX::Network::CheatHandlingServerReplicator::botSignalTypeToCStr(v26);
                v23 = 0.0;
                dest = 0;
                v38 = 0;
                v29 = strlen(v28);
                if ( v29 >= 0xFFFFFFFFFFFFFFF0LL )
                {
                  v35 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
                  if ( (v49 & 1) != 0 )
                  {
                    operator delete(v50);
                    if ( configError[0] )
                    {
LABEL_112:
                      operator delete(ptr);
                      if ( v39 )
                      {
LABEL_113:
                        if ( !_InterlockedSub(v39 + 2, 1u) )
                        {
                          v36 = v39;
                          (*(void (**)(void))(*(_QWORD *)v39 + 16LL))();
                          if ( !_InterlockedSub(v36 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
                        }
                      }
LABEL_116:
                      RBX::json::Writer::~Writer(&v48);
                      if ( v43 )
                      {
                        if ( !_InterlockedSub(v43 + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
                          if ( !_InterlockedSub(v43 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
                        }
                      }
                      if ( v41 )
                      {
                        if ( !_InterlockedSub(v41 + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
                          if ( !_InterlockedSub(v41 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
                        }
                      }
                      _Unwind_Resume(v35);
                    }
                  }
                  else if ( configError[0] )
                  {
                    goto LABEL_112;
                  }
                  if ( v39 )
                    goto LABEL_113;
                  goto LABEL_116;
                }
                v30 = v29;
                if ( v29 >= 0x17 )
                {
                  v32 = (v29 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                  v31 = (char *)operator new(v32);
                  v38 = v31;
                  *(_QWORD *)&dest = v32 | 1;
                  *((_QWORD *)&dest + 1) = v30;
                  v14 = v27;
                }
                else
                {
                  LOBYTE(dest) = 2 * v29;
                  v31 = (char *)&dest + 1;
                  if ( !v29 )
                    goto LABEL_65;
                }
                memcpy(v31, v28, v30);
LABEL_65:
                v31[v30] = 0;
                RBX::Network::CheatHandlingServerReplicator::getPlayerBotCheckResultStr(v14, v44[0]);
                RBX::json::Writer::stringKey(&v48, (const std::string *)&dest, v14);
                if ( (v58 & 1) != 0 )
                  operator delete(v59);
                if ( (dest & 1) != 0 )
                  operator delete(v38);
                goto LABEL_69;
              }
              RBX::Network::CheatHandlingServerReplicator::getPlayerBotCheckResultStr(
                (RBX::Network::CheatHandlingServerReplicator *)&dest,
                v44[0]);
              RBX::json::Writer::stringKey(&v48, "EqualMachineUuid", (const std::string *)&dest);
              if ( (dest & 1) != 0 )
                operator delete(v38);
              RBX::Network::CheatHandlingServerReplicator::getPlayerBotCheckResultStr(
                (RBX::Network::CheatHandlingServerReplicator *)&dest,
                v24);
              RBX::json::Writer::stringKey(&v48, "DataPingTimeout", (const std::string *)&dest);
              if ( (dest & 1) != 0 )
                operator delete(v38);
              RBX::Network::CheatHandlingServerReplicator::getPlayerBotCheckResultStr(
                (RBX::Network::CheatHandlingServerReplicator *)&dest,
                v24);
              RBX::json::Writer::stringKey(&v48, "DynLuaChallenge", (const std::string *)&dest);
              if ( (dest & 1) != 0 )
                operator delete(v38);
              RBX::Network::CheatHandlingServerReplicator::getPlayerBotCheckResultStr(
                (RBX::Network::CheatHandlingServerReplicator *)&dest,
                v24);
              RBX::json::Writer::stringKey(&v48, "SimRadiusMissing ", (const std::string *)&dest);
              if ( (dest & 1) != 0 )
                operator delete(v38);
              RBX::Network::CheatHandlingServerReplicator::getPlayerBotCheckResultStr(
                (RBX::Network::CheatHandlingServerReplicator *)&dest,
                v24);
              RBX::json::Writer::stringKey(&v48, "SuspiciousOsVersion", (const std::string *)&dest);
              if ( (dest & 1) != 0 )
                operator delete(v38);
              RBX::Network::CheatHandlingServerReplicator::getPlayerBotCheckResultStr(
                (RBX::Network::CheatHandlingServerReplicator *)&dest,
                v24);
              RBX::json::Writer::stringKey(&v48, "InferredCrash", (const std::string *)&dest);
              if ( (dest & 1) != 0 )
                operator delete(v38);
              RBX::Network::CheatHandlingServerReplicator::getPlayerBotCheckResultStr(
                (RBX::Network::CheatHandlingServerReplicator *)&dest,
                v24);
              RBX::json::Writer::stringKey(&v48, "SpoofedPlatform", (const std::string *)&dest);
              if ( (dest & 1) != 0 )
                operator delete(v38);
              RBX::Network::CheatHandlingServerReplicator::getPlayerBotCheckResultStr(
                (RBX::Network::CheatHandlingServerReplicator *)&dest,
                v24);
              RBX::json::Writer::stringKey(&v48, "SpoofedPing", (const std::string *)&dest);
              if ( (dest & 1) != 0 )
                operator delete(v38);
            }
LABEL_89:
            v19 = v39;
            RBX::json::Writer::endObject(&v48);
          }
        }
        RBX::json::Writer::endObject(&v48);
        if ( (v49 & 1) != 0 )
          operator delete(v50);
        this = v55;
        v13 = v53;
        if ( configError[0] )
          operator delete(ptr);
        if ( !v19 )
          goto LABEL_29;
        if ( _InterlockedSub(v19 + 2, 1u) )
          goto LABEL_29;
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v19 + 16LL))(v19, v23);
        if ( _InterlockedSub(v19 + 3, 1u) )
          goto LABEL_29;
      }
      else
      {
        v13 = v53;
        if ( !v19 )
          goto LABEL_29;
        if ( _InterlockedSub(v19 + 2, 1u) )
          goto LABEL_29;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( _InterlockedSub(v19 + 3, 1u) )
          goto LABEL_29;
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
LABEL_29:
      v13 += 2;
    }
    while ( v13 != v57 );
  }
LABEL_98:
  RBX::json::Writer::endArray(&v48);
  if ( stru_29F1738.value )
  {
    RBX::json::Writer::string(&v48, "Metadata");
    RBX::json::Writer::string(&v48, (const std::string *)(*(_QWORD *)(v51 + 120) + 176LL));
  }
  RBX::json::Writer::endObject(&v48);
  RBX::json::Writer::str(this);
  RBX::json::Writer::~Writer(&v48);
  v33 = v43;
  if ( v43 )
  {
    v34 = _InterlockedSub(v43 + 2, 1u);
    v5 = v41;
    if ( !v34 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::json::Writer *))(*(_QWORD *)v33 + 16LL))(v33, &v48);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
    goto LABEL_17;
  }
  v5 = v41;
  if ( !v41 )
    return this;
LABEL_18:
  if ( !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
  return this;
}


// Address: 0xdd6000 | Name: _ZNK3RBX13RCCMonitoring24getCommonQueryParametersEPNS_7Network6ServerEPNS_10RunServiceERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEERKN5boost10shared_ptrINS_6PlayerEEEb
__int64 __fastcall RBX::RCCMonitoring::getCommonQueryParameters(
        __int64 a1,
        __int64 a2,
        int32_t *a3,
        const RBX::RunService *a4,
        __int64 a5,
        const RBX::Player **a6,
        char a7)
{
  double v10; // xmm0_8
  int32_t PossibleBotCount; // r13d
  __int64 v12; // rdx
  const char *v13; // rdx
  __int64 v14; // rdx
  const char *v15; // rdx
  __int64 v16; // rdx
  const char *v17; // rdx
  double v18; // xmm0_8
  double Average; // xmm0_8
  double v20; // xmm0_8
  __int64 v21; // rdx
  const char *v22; // rdx
  int32_t ClientCount; // eax
  const char *v24; // rbp
  const char *v25; // rdx
  const char *v26; // rdx
  const char *v27; // r12
  int64_t UserID; // rax
  RBX::MemoryStats::memsize_t v29; // rax
  _BYTE v31[24]; // [rsp+0h] [rbp-78h] BYREF
  double value; // [rsp+18h] [rbp-60h]
  char v33; // [rsp+20h] [rbp-58h] BYREF
  char v34; // [rsp+21h] [rbp-57h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  const RBX::Player **v36; // [rsp+38h] [rbp-40h]
  double v37; // [rsp+40h] [rbp-38h]

  v36 = a6;
  v37 = G3D::System::time() - *(double *)(a2 + 64);
  if ( stru_29F1658.value )
    v10 = *(double *)(a2 + 264);
  else
    v10 = RBX::RCCMonitoring::calculateAveragePing((const RBX::RCCMonitoring *)a2);
  value = v10;
  if ( stru_29F1630.value )
    PossibleBotCount = RBX::Network::Server::getPossibleBotCount((RBX::Network::Server *)a3);
  else
    PossibleBotCount = 0;
  RBX::UrlQueryParams::UrlQueryParams((RBX::UrlQueryParams *)v31);
  v12 = *(_QWORD *)(a2 + 120);
  if ( (*(_BYTE *)(v12 + 144) & 1) != 0 )
    v13 = *(const char **)(v12 + 160);
  else
    v13 = (const char *)(v12 + 145);
  RBX::UrlQueryParams::appendParam((RBX::UrlQueryParams *)v31, "apiKey", v13);
  v14 = *(_QWORD *)(a2 + 120);
  if ( (*(_BYTE *)(v14 + 80) & 1) != 0 )
    v15 = *(const char **)(v14 + 96);
  else
    v15 = (const char *)(v14 + 81);
  RBX::UrlQueryParams::appendParam((RBX::UrlQueryParams *)v31, "gameId", v15);
  RBX::UrlQueryParams::appendParam(
    (RBX::UrlQueryParams *)v31,
    (boost::string_view)__PAIR128__(7, "placeId"),
    **(_QWORD **)(a2 + 120));
  RBX::UrlQueryParams::appendParam(
    (RBX::UrlQueryParams *)v31,
    (boost::string_view)__PAIR128__(12, "gameCapacity"),
    *(_DWORD *)(*(_QWORD *)(a2 + 120) + 132LL));
  if ( !stru_29D5868.value )
    RBX::UrlQueryParams::appendParam(
      (RBX::UrlQueryParams *)v31,
      (boost::string_view)__PAIR128__(20, "maximumGameInstances"),
      *(_DWORD *)(*(_QWORD *)(a2 + 120) + 136LL));
  v16 = *(_QWORD *)(a2 + 120);
  if ( (*(_BYTE *)(v16 + 104) & 1) != 0 )
    v17 = *(const char **)(v16 + 120);
  else
    v17 = (const char *)(v16 + 105);
  RBX::UrlQueryParams::appendParam((RBX::UrlQueryParams *)v31, "ipAddress", v17);
  RBX::UrlQueryParams::appendParam((RBX::UrlQueryParams *)v31, (boost::string_view)__PAIR128__(4, "port"), a3[720]);
  v18 = RBX::RunService::smoothFps(a4);
  RBX::UrlQueryParams::appendParam((RBX::UrlQueryParams *)v31, (boost::string_view)__PAIR128__(3, "fps"), v18);
  RBX::UrlQueryParams::appendParam(
    (RBX::UrlQueryParams *)v31,
    (boost::string_view)__PAIR128__(13, "heartbeatRate"),
    *(double *)(a2 + 240));
  RBX::UrlQueryParams::appendParam((RBX::UrlQueryParams *)v31, (boost::string_view)__PAIR128__(4, "ping"), value);
  Average = RBX::RunService::physicsLoadAverage(a4);
  RBX::UrlQueryParams::appendParam(
    (RBX::UrlQueryParams *)v31,
    (boost::string_view)__PAIR128__(18, "physicsLoadAverage"),
    Average);
  v20 = RBX::RunService::physicsEnvironmentSpeed(a4);
  RBX::UrlQueryParams::appendParam(
    (RBX::UrlQueryParams *)v31,
    (boost::string_view)__PAIR128__(23, "physicsEnvironmentSpeed"),
    v20);
  RBX::UrlQueryParams::appendParam((RBX::UrlQueryParams *)v31, (boost::string_view)__PAIR128__(8, "gameTime"), v37);
  RBX::UrlQueryParams::appendParam(
    (RBX::UrlQueryParams *)v31,
    (boost::string_view)__PAIR128__(10, "universeId"),
    *(_QWORD *)(*(_QWORD *)(a2 + 120) + 8LL));
  v21 = *(_QWORD *)(a2 + 120);
  if ( (*(_BYTE *)(v21 + 24) & 1) != 0 )
    v22 = *(const char **)(v21 + 40);
  else
    v22 = (const char *)(v21 + 25);
  RBX::UrlQueryParams::appendParam((RBX::UrlQueryParams *)v31, "gameCode", v22);
  RBX::UrlQueryParams::appendParam(
    (RBX::UrlQueryParams *)v31,
    (boost::string_view)__PAIR128__(20, "matchmakingContextId"),
    *(_DWORD *)(*(_QWORD *)(a2 + 120) + 16LL));
  ClientCount = RBX::Network::Server::getClientCount((RBX::Network::Server *)a3);
  RBX::UrlQueryParams::appendParam(
    (RBX::UrlQueryParams *)v31,
    (boost::string_view)__PAIR128__(11, "clientCount"),
    ClientCount);
  if ( stru_29F1630.value )
    RBX::UrlQueryParams::appendParam(
      (RBX::UrlQueryParams *)v31,
      (boost::string_view)__PAIR128__(8, "botCount"),
      PossibleBotCount);
  RBX::UrlQueryParams::appendParam(
    (RBX::UrlQueryParams *)v31,
    (boost::string_view)__PAIR128__(23, "preferredPlayerCapacity"),
    *(_DWORD *)(*(_QWORD *)(a2 + 120) + 168LL));
  v24 = "false";
  v25 = "false";
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a2 + 120) + 16LL) - 3) < 2 )
    v25 = "true";
  RBX::UrlQueryParams::appendParam((RBX::UrlQueryParams *)v31, "isCloudEdit", v25);
  RBX::DebugSettings::getRobloxVersionSafe((RBX::DebugSettings *)&v33);
  if ( (v33 & 1) != 0 )
    v26 = (const char *)ptr;
  else
    v26 = &v34;
  RBX::UrlQueryParams::appendParam((RBX::UrlQueryParams *)v31, "rccVersion", v26);
  if ( (v33 & 1) != 0 )
    operator delete(ptr);
  if ( (*(_BYTE *)a5 & 1) != 0 )
    v27 = *(const char **)(a5 + 16);
  else
    v27 = (const char *)(a5 + 1);
  RBX::UrlQueryParams::appendParam((RBX::UrlQueryParams *)v31, "eventSource", v27);
  if ( *v36 )
  {
    UserID = RBX::Player::getUserID(*v36);
    RBX::UrlQueryParams::appendParam(
      (RBX::UrlQueryParams *)v31,
      (boost::string_view)__PAIR128__(19, "originatingPlayerId"),
      UserID);
  }
  if ( a7 )
    v24 = "true";
  RBX::UrlQueryParams::appendParam((RBX::UrlQueryParams *)v31, "isStreamingEnabled", v24);
  RBX::UrlQueryParams::appendParam(
    (RBX::UrlQueryParams *)v31,
    (boost::string_view)__PAIR128__(8, "cpuUsage"),
    *(double *)(a2 + 256) + *(double *)(a2 + 248));
  v29 = RBX::MemoryStats::usedMemoryBytes();
  RBX::UrlQueryParams::appendParam(
    (RBX::UrlQueryParams *)v31,
    (boost::string_view)__PAIR128__(15, "usedMemoryBytes"),
    v29);
  RBX::UrlQueryParams::appendParam(
    (RBX::UrlQueryParams *)v31,
    (boost::string_view)__PAIR128__(6, "seqNum"),
    *(_QWORD *)(a2 + 280));
  std::string::basic_string(a1, v31);
  RBX::UrlQueryParams::~UrlQueryParams((RBX::UrlQueryParams *)v31);
  return a1;
}


// Address: 0xdd6460 | Name: _ZN12_GLOBAL__N_129dataModelBoundPostWithRetriesERKN5boost8weak_ptrIN3RBX9DataModelEEERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEERKNS0_10shared_ptrISD_EERKNSG_IbEEiSF_i
void __fastcall `anonymous namespace'::dataModelBoundPostWithRetries(
        const boost::weak_ptr<RBX::DataModel> *weakDm,
        const std::string *url,
        const boost::shared_ptr<std::string > *content,
        const boost::shared_ptr<bool> *retryCanceller,
        int retryCount,
        const std::string *trackingName,
        int trackingDataCenter)
{
  _QWORD *v11; // r14
  __int64 v12; // rbx
  void **v13; // rbp
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // r12
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v17; // rax
  boost::detail::sp_counted_base *v18; // rax
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  void (__fastcall *v22)(_BYTE *, _BYTE *, __int64); // rax
  boost::function<void (std::string *,std::exception *)> v23; // [rsp+0h] [rbp-1C8h]
  const std::string *v24; // [rsp+8h] [rbp-1C0h]
  volatile signed __int32 *v25; // [rsp+18h] [rbp-1B0h]
  volatile signed __int32 *v26; // [rsp+28h] [rbp-1A0h]
  volatile signed __int32 *v27; // [rsp+38h] [rbp-190h]
  std::string *bodyData; // [rsp+40h] [rbp-188h]
  _BYTE v29[16]; // [rsp+48h] [rbp-180h] BYREF
  void *v30; // [rsp+58h] [rbp-170h]
  bool externalRequest[8]; // [rsp+60h] [rbp-168h] BYREF
  _BYTE v32[24]; // [rsp+68h] [rbp-160h] BYREF
  _BYTE v33[16]; // [rsp+80h] [rbp-148h] BYREF
  void *v34; // [rsp+90h] [rbp-138h]
  _BYTE v35[40]; // [rsp+98h] [rbp-130h] BYREF
  void *v36; // [rsp+C0h] [rbp-108h]
  __int64 v37; // [rsp+D8h] [rbp-F0h]
  __int64 v38; // [rsp+E0h] [rbp-E8h]
  __int128 v39; // [rsp+F0h] [rbp-D8h]
  char v40; // [rsp+100h] [rbp-C8h]
  void *ptr; // [rsp+110h] [rbp-B8h]
  _BYTE v42[8]; // [rsp+120h] [rbp-A8h] BYREF
  _BYTE v43[96]; // [rsp+128h] [rbp-A0h] BYREF
  void *v44; // [rsp+188h] [rbp-40h]

  RBX::Http::Http((RBX::Http *)v35, url, RBX::HttpRequestType::Http_RequestDefault);
  if ( !stru_2A34AD8.value )
  {
    v23.functor.obj_ptr = trackingName;
    v14 = *(unsigned __int8 *)content->px;
    if ( (v14 & 1) != 0 )
      v15 = *((_QWORD *)content->px + 1);
    else
      v15 = v14 >> 1;
    bodyData = (std::string *)content->px;
    pi = weakDm->pn.pi_;
    v27 = (volatile signed __int32 *)pi;
    if ( pi )
      _InterlockedAdd(&pi->weak_count_, 1u);
    std::string::basic_string(v29, url);
    v17 = content->pn.pi_;
    v26 = (volatile signed __int32 *)v17;
    if ( v17 )
      _InterlockedAdd(&v17->use_count_, 1u);
    *((_QWORD *)&v23.functor.data + 1) = retryCanceller->px;
    v18 = retryCanceller->pn.pi_;
    v23.functor.bound_memfunc_ptr.obj_ptr = v18;
    if ( v18 )
      _InterlockedAdd(&v18->use_count_, 1u);
    std::string::basic_string(v33, v23.functor.obj_ptr);
    boost::bind<void,boost::weak_ptr<RBX::DataModel> const&,std::string const&,boost::shared_ptr<std::string> const&,boost::shared_ptr<bool> const&,int,std::string const&,int,std::string*,std::exception *,boost::weak_ptr<RBX::DataModel>,std::string,boost::shared_ptr<std::string>,boost::shared_ptr<bool>,int,std::string,int,boost::arg<1>,boost::arg<2>>(
      (boost::_bi::bind_t<void,void (*)(const boost::weak_ptr<RBX::DataModel> &,const std::string &,const boost::shared_ptr<std::string > &,const boost::shared_ptr<bool> &,int,const std::string &,int,std::string *,std::exception *),boost::_bi::list9<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<std::string >,boost::_bi::value<boost::shared_ptr<std::string > >,boost::_bi::value<boost::shared_ptr<bool> >,boost::_bi::value<int>,boost::_bi::value<std::string >,boost::_bi::value<int>,boost::arg<1>,boost::arg<2> > > *)v42,
      `anonymous namespace'::dataModelBoundPostWithRetriesResponseHandler,
      retryCount,
      (__int64)v33,
      trackingDataCenter);
    boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel> const&,std::string const&,boost::shared_ptr<std::string> const&,boost::shared_ptr<bool> const&,int,std::string const&,int,std::string *,std::exception *),boost::_bi::list9<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<std::string>,boost::_bi::value<boost::shared_ptr<std::string>>,boost::_bi::value<boost::shared_ptr<bool>>,boost::_bi::value<int>,boost::_bi::value<std::string>,boost::_bi::value<int>,boost::arg<1>,boost::arg<2>>>>(
      (unsigned int)externalRequest,
      (unsigned int)v42,
      0,
      v19,
      v20,
      v21);
    RBX::Http::post(
      (RBX::Http *)v35,
      bodyData,
      (const std::string *)&xmmword_2A1BEA8,
      v15 > 0x100,
      v23,
      (bool)externalRequest);
    trackingName = v24;
    if ( *(_QWORD *)externalRequest )
    {
      if ( !externalRequest[0] )
      {
        v22 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
        if ( v22 )
          v22(v32, v32, 2);
      }
      *(_QWORD *)externalRequest = 0;
    }
    if ( (v43[80] & 1) != 0 )
      operator delete(v44);
    boost::_bi::storage4<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<std::string>,boost::_bi::value<boost::shared_ptr<std::string>>,boost::_bi::value<boost::shared_ptr<bool>>>::~storage4((boost::_bi::storage4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<std::string >,boost::_bi::value<boost::shared_ptr<std::string > >,boost::_bi::value<boost::shared_ptr<bool> > > *)v43);
    if ( (v33[0] & 1) != 0 )
      operator delete(v34);
    if ( v25 )
    {
      if ( !_InterlockedSub(v25 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
      }
    }
    if ( v26 )
    {
      if ( !_InterlockedSub(v26 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
    if ( (v29[0] & 1) != 0 )
      operator delete(v30);
    if ( v27 && !_InterlockedSub(v27 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
  }
  `anonymous namespace'::trackRequest(trackingName, trackingDataCenter);
  if ( (v40 & 1) != 0 )
    operator delete(ptr);
  v11 = (_QWORD *)*((_QWORD *)&v39 + 1);
  if ( *((_QWORD *)&v39 + 1) )
  {
    if ( v38 )
    {
      v12 = v37;
      v13 = *(void ***)(*((_QWORD *)&v39 + 1) + 8 * v37);
      do
      {
        v11[v12] = *v13;
        if ( ((_BYTE)v13[5] & 1) != 0 )
          operator delete(v13[7]);
        if ( ((_BYTE)v13[2] & 1) != 0 )
          operator delete(v13[4]);
        operator delete(v13);
        --v38;
        v13 = (void **)v11[v12];
      }
      while ( v13 );
      v11 = (_QWORD *)*((_QWORD *)&v39 + 1);
    }
    operator delete(v11);
    v39 = 0;
  }
  if ( (v35[24] & 1) != 0 )
    operator delete(v36);
}


// Address: 0xdd69a0 | Name: _ZN3RBX13RCCMonitoring29sendMessageToGameInstancesApiERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN5boost10shared_ptrINS_6PlayerEEE
void __fastcall RBX::RCCMonitoring::sendMessageToGameInstancesApi(
        RBX::RCCMonitoring *this,
        const std::string *source,
        const boost::shared_ptr<RBX::Player> *player)
{
  double v3; // xmm0_8
  double v4; // xmm1_8
  RBX::Profiler::Token v6; // r15
  uint64_t v7; // r14
  volatile signed __int32 *v8; // rbx
  __int64 *v9; // rdx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  uint64_t v12; // rax
  __int64 v13; // r14
  int32_t *px; // r13
  boost::shared_ptr<RBX::Instance> *v15; // rax
  const RBX::RunService *v16; // r15
  __int64 v17; // rax
  char v18; // bp
  __int64 v19; // r14
  char *v20; // rdx
  _BYTE *v21; // rax
  bool *v22; // rax
  std::string *v23; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  uint64_t enterTimestamp; // [rsp+10h] [rbp-158h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-150h]
  _OWORD v27[2]; // [rsp+20h] [rbp-148h] BYREF
  __int128 v28; // [rsp+40h] [rbp-128h] BYREF
  void *ptr; // [rsp+50h] [rbp-118h]
  boost::shared_ptr<std::string > content; // [rsp+60h] [rbp-108h] BYREF
  void *v31; // [rsp+70h] [rbp-F8h]
  const std::string *v32; // [rsp+78h] [rbp-F0h]
  RBX::json::Writer v33; // [rsp+80h] [rbp-E8h] BYREF
  boost::weak_ptr<RBX::DataModel> *weakDm; // [rsp+98h] [rbp-D0h]
  const RBX::Player **v35; // [rsp+A0h] [rbp-C8h]
  _BYTE v36[16]; // [rsp+A8h] [rbp-C0h] BYREF
  void *v37; // [rsp+B8h] [rbp-B0h]
  _BYTE v38[16]; // [rsp+C0h] [rbp-A8h] BYREF
  void *v39; // [rsp+D0h] [rbp-98h]
  char v40; // [rsp+D8h] [rbp-90h]
  void *v41; // [rsp+E8h] [rbp-80h]
  char v42; // [rsp+F0h] [rbp-78h]
  void *v43; // [rsp+100h] [rbp-68h]
  char v44; // [rsp+108h] [rbp-60h]
  void *v45; // [rsp+118h] [rbp-50h]
  char v46; // [rsp+120h] [rbp-48h]
  void *v47; // [rsp+130h] [rbp-38h]

  if ( !(_BYTE)byte_29F1768 && __cxa_guard_acquire(&byte_29F1768) )
  {
    qword_29F1760 = RBX::Profiler::getToken("Network", "Games Instances Service Reporting", -1);
    __cxa_guard_release(&byte_29F1768);
  }
  v6 = qword_29F1760;
  v7 = RBX::Profiler::enterRegion(qword_29F1760);
  if ( byte_29F15D4 )
    FLog::FastLog(byte_29F15D4, "- sendMessageToGameInstancesApi -", 0);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v8 )
  {
    v9 = (__int64 *)((char *)this + 48);
    v10 = *((_DWORD *)v8 + 2);
    do
    {
      if ( !v10 )
        goto LABEL_13;
      v11 = v10;
      v10 = _InterlockedCompareExchange(v8 + 2, v10 + 1, v10);
    }
    while ( v11 != v10 );
    v12 = v7;
    v32 = source;
    v13 = *v9;
    if ( !*v9 )
    {
      v7 = v12;
      goto LABEL_14;
    }
    v35 = (const RBX::Player **)player;
    weakDm = (boost::weak_ptr<RBX::DataModel> *)((char *)this + 48);
    enterTimestamp = v12;
    token = v6;
    px = (int32_t *)RBX::ServiceProvider::refByClass<RBX::Network::Server>((const RBX::ServiceProvider *)(v13 + 136))->px;
    v15 = RBX::ServiceProvider::refByClass<RBX::RunService>((const RBX::ServiceProvider *)(v13 + 136));
    if ( px )
    {
      v16 = (const RBX::RunService *)v15->px;
      if ( v15->px )
      {
        v17 = *(_QWORD *)(v13 + 792);
        if ( v17 )
          v18 = *(_BYTE *)(v17 + 1064) != 0;
        else
          v18 = 0;
        v19 = (__int64)v32;
        RBX::RCCMonitoring::getPlayerPostData(&v33, (__int64)this, v3, v4);
        ++*((_QWORD *)this + 35);
        RBX::RCCMonitoring::getCommonQueryParameters((__int64)v36, (__int64)this, px, v16, v19, v35, v18);
        v28 = 0;
        ptr = 0;
        strcpy((char *)&v28, "\nhttps");
        strcpy((char *)&v27[1] + 1, "te/");
        BYTE5(v27[1]) = 0;
        WORD3(v27[1]) = 0;
        strcpy((char *)v27, "&/v2/CreateOrUpd");
        content = 0;
        v31 = 0;
        v6 = token;
        RBX::Url::fromComponents((RBX::Url *)v38);
        if ( (v27[0] & 1) != 0 )
        {
          operator delete(*(void **)&v27[1]);
          if ( (v28 & 1) == 0 )
          {
LABEL_29:
            if ( byte_29F15D4 )
            {
              if ( ((__int64)v33.buffer & 1) != 0 )
                v20 = *(char **)&v33.depth;
              else
                v20 = (char *)&v33.buffer + 1;
              FLog::FastLog(byte_29F15D4, "sendMessageToGameInstancesApi - postDataJson = %s", v20);
            }
            v21 = (_BYTE *)*((_QWORD *)this + 4);
            if ( v21 )
              *v21 = 1;
            v22 = (bool *)operator new(1u);
            *v22 = 0;
            boost::shared_ptr<bool>::reset<bool>((boost::shared_ptr<bool> *)this + 2, v22);
            RBX::Url::asString((RBX::Url *)&v28);
            v23 = (std::string *)operator new(0x18u);
            std::string::basic_string(v23, &v33);
            boost::shared_ptr<std::string>::shared_ptr<std::string>(&content, v23);
            *(_QWORD *)&v27[1] = operator new(0x20u);
            v27[0] = xmmword_3E5420;
            strcpy(*(char **)&v27[1], "GameInstancesCreateOrUpdate");
            `anonymous namespace'::dataModelBoundPostWithRetries(
              weakDm,
              (const std::string *)&v28,
              &content,
              (const boost::shared_ptr<bool> *)this + 2,
              0,
              (const std::string *)v27,
              *(_DWORD *)(*((_QWORD *)this + 15) + 172LL));
            v7 = enterTimestamp;
            if ( (v27[0] & 1) != 0 )
              operator delete(*(void **)&v27[1]);
            pi = content.pn.pi_;
            if ( content.pn.pi_ )
            {
              if ( !_InterlockedSub(&content.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
            if ( (v28 & 1) != 0 )
            {
              operator delete(ptr);
              if ( (v46 & 1) == 0 )
              {
LABEL_46:
                if ( (v44 & 1) == 0 )
                  goto LABEL_47;
                goto LABEL_55;
              }
            }
            else if ( (v46 & 1) == 0 )
            {
              goto LABEL_46;
            }
            operator delete(v47);
            if ( (v44 & 1) == 0 )
            {
LABEL_47:
              if ( (v42 & 1) == 0 )
                goto LABEL_48;
              goto LABEL_56;
            }
LABEL_55:
            operator delete(v45);
            if ( (v42 & 1) == 0 )
            {
LABEL_48:
              if ( (v40 & 1) == 0 )
                goto LABEL_49;
              goto LABEL_57;
            }
LABEL_56:
            operator delete(v43);
            if ( (v40 & 1) == 0 )
            {
LABEL_49:
              if ( (v38[0] & 1) == 0 )
                goto LABEL_50;
              goto LABEL_58;
            }
LABEL_57:
            operator delete(v41);
            if ( (v38[0] & 1) == 0 )
            {
LABEL_50:
              if ( (v36[0] & 1) == 0 )
                goto LABEL_51;
              goto LABEL_59;
            }
LABEL_58:
            operator delete(v39);
            if ( (v36[0] & 1) == 0 )
            {
LABEL_51:
              if ( ((__int64)v33.buffer & 1) == 0 )
                goto LABEL_16;
LABEL_60:
              operator delete(*(void **)&v33.depth);
              goto LABEL_17;
            }
LABEL_59:
            operator delete(v37);
            if ( ((__int64)v33.buffer & 1) == 0 )
              goto LABEL_16;
            goto LABEL_60;
          }
        }
        else if ( (v28 & 1) == 0 )
        {
          goto LABEL_29;
        }
        operator delete(ptr);
        goto LABEL_29;
      }
    }
    if ( byte_284A358 )
      FLog::FastLog(
        byte_284A358,
        "ERROR (sendMessageToGameInstancesApi) - Server or RunService are unexpectedly null.",
        0);
    v6 = token;
    v7 = enterTimestamp;
    goto LABEL_17;
  }
LABEL_13:
  v8 = 0;
LABEL_14:
  if ( byte_284A358 )
    FLog::FastLog(byte_284A358, "ERROR (sendMessageToGameInstancesApi) - DataModel is unexpectedly null.", 0);
LABEL_16:
  if ( v8 )
  {
LABEL_17:
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  RBX::Profiler::leaveRegion(v6, v7);
}


// Address: 0xdd71b0 | Name: _ZN3RBX13RCCMonitoring19sendHeartbeatToDiagEv
void __fastcall RBX::RCCMonitoring::sendHeartbeatToDiag(RBX::RCCMonitoring *this)
{
  volatile signed __int32 *v1; // r12
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __int64 v4; // rbx
  const RBX::RunService *px; // r15
  char v6; // al
  void *v7; // rcx
  __m128i *v8; // rax
  char v9; // al
  void *v10; // rcx
  double v11; // xmm0_8
  char v12; // al
  void *v13; // rcx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  _BYTE v17[24]; // [rsp+0h] [rbp-B8h] BYREF
  int v18; // [rsp+18h] [rbp-A0h]
  __int128 v19; // [rsp+20h] [rbp-98h] BYREF
  void *v20; // [rsp+30h] [rbp-88h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > v21; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v22[9]; // [rsp+70h] [rbp-48h] BYREF

  v22[2] = __readfsqword(0x28u);
  if ( byte_29F15D4 )
    FLog::FastLog(byte_29F15D4, "- sendHeartbeatToDiag -", 0);
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = *((_QWORD *)this + 6);
        if ( !v4 )
          goto LABEL_27;
        px = (const RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>((const RBX::ServiceProvider *)(v4 + 136))->px;
        if ( px )
        {
          if ( stru_29F15F8.value )
          {
            v21.current_ = 0;
            *(_OWORD *)&v21.bucket_count_ = 0x10u;
            v21.mlf_ = 1.0;
            *(_OWORD *)&v21.max_load_ = 0;
            if ( dword_284A370 > (int)*((double *)this + 30) )
            {
              *(_QWORD *)&v17[16] = 0x7370466500LL;
              v17[0] = 40;
              *(__m128i *)&v17[1] = _mm_loadu_si128((const __m128i *)&xmmword_3FBF94);
              v18 = 1;
              boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
                &v21,
                v17,
                (std::pair<const std::string,int> *)v17);
              if ( (v17[0] & 1) != 0 )
                operator delete(*(void **)&v17[16]);
              RBX::format((RBX *)&v19, "GameBelowSlowGameFps_%d", *(_DWORD *)(v4 + 1860));
              v6 = v19;
              *(_QWORD *)((char *)v22 + 7) = *((_QWORD *)&v19 + 1);
              v22[0] = *(_QWORD *)((char *)&v19 + 1);
              v7 = v20;
              v19 = 0;
              v20 = 0;
              v17[0] = v6;
              *(_QWORD *)&v17[1] = v22[0];
              *(_QWORD *)&v17[8] = *(_QWORD *)((char *)v22 + 7);
              *(_QWORD *)&v17[16] = v7;
              memset(v22, 0, 15);
              v18 = 1;
              boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
                &v21,
                v17,
                (std::pair<const std::string,int> *)v17);
              if ( (v17[0] & 1) != 0 )
                operator delete(*(void **)&v17[16]);
              if ( (v19 & 1) != 0 )
                operator delete(v20);
            }
            if ( dword_284A390 > (int)RBX::RunService::smoothFps(px) )
            {
              memset(v17, 0, sizeof(v17));
              v8 = (__m128i *)operator new(0x20u);
              *(_QWORD *)&v17[16] = v8;
              *(_OWORD *)v17 = *(_OWORD *)&errorFunction.vtable;
              strcpy(&v8->m128i_i8[10], "lowGameSmoothFps");
              *v8 = _mm_loadu_si128((const __m128i *)&xmmword_424F30);
              v18 = 1;
              boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
                &v21,
                v17,
                (std::pair<const std::string,int> *)v17);
              if ( (v17[0] & 1) != 0 )
                operator delete(*(void **)&v17[16]);
              RBX::format((RBX *)&v19, "GameBelowSlowGameSmoothFps_%d", *(_DWORD *)(v4 + 1860));
              v9 = v19;
              *(_QWORD *)((char *)v22 + 7) = *((_QWORD *)&v19 + 1);
              v22[0] = *(_QWORD *)((char *)&v19 + 1);
              v10 = v20;
              v19 = 0;
              v20 = 0;
              v17[0] = v9;
              *(_QWORD *)&v17[1] = v22[0];
              *(_QWORD *)&v17[8] = *(_QWORD *)((char *)v22 + 7);
              *(_QWORD *)&v17[16] = v10;
              memset(v22, 0, 15);
              v18 = 1;
              boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
                &v21,
                v17,
                (std::pair<const std::string,int> *)v17);
              if ( (v17[0] & 1) != 0 )
                operator delete(*(void **)&v17[16]);
              if ( (v19 & 1) != 0 )
                operator delete(v20);
            }
            if ( stru_29F1658.value )
              v11 = *((double *)this + 33);
            else
              v11 = RBX::RCCMonitoring::calculateAveragePing(this);
            if ( dword_284A3A0 < (int)v11 )
            {
              v17[17] = 0;
              *(_WORD *)&v17[18] = 0;
              *(_DWORD *)&v17[20] = 0;
              v17[0] = 30;
              strcpy(&v17[1], "GameLongAvgPing");
              v18 = 1;
              boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
                &v21,
                v17,
                (std::pair<const std::string,int> *)v17);
              if ( (v17[0] & 1) != 0 )
                operator delete(*(void **)&v17[16]);
              RBX::format((RBX *)&v19, "GameLongAvgPing_%d", *(_DWORD *)(v4 + 1860));
              v12 = v19;
              *(_QWORD *)((char *)v22 + 7) = *((_QWORD *)&v19 + 1);
              v22[0] = *(_QWORD *)((char *)&v19 + 1);
              v13 = v20;
              v19 = 0;
              v20 = 0;
              v17[0] = v12;
              *(_QWORD *)&v17[1] = v22[0];
              *(_QWORD *)&v17[8] = *(_QWORD *)((char *)v22 + 7);
              *(_QWORD *)&v17[16] = v13;
              memset(v22, 0, 15);
              v18 = 1;
              boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
                &v21,
                v17,
                (std::pair<const std::string,int> *)v17);
              if ( (v17[0] & 1) != 0 )
                operator delete(*(void **)&v17[16]);
              if ( (v19 & 1) != 0 )
                operator delete(v20);
            }
            if ( v21.size_ )
              RBX::Analytics::EphemeralCounter::bulkReportCounters(
                (const RBX::Analytics::EphemeralCounter::CountersHashMap *)&v21,
                0);
            buckets = v21.buckets_;
            if ( v21.buckets_ )
            {
              if ( v21.size_ )
              {
                bucket_count = v21.bucket_count_;
                next = v21.buckets_[v21.bucket_count_].next_;
                do
                {
                  buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
                  if ( ((__int64)next[2].next_ & 1) != 0 )
                    operator delete(next[4].next_);
                  operator delete(next);
                  --v21.size_;
                  next = buckets[bucket_count].next_;
                }
                while ( next );
                buckets = v21.buckets_;
              }
              operator delete(buckets);
              *(_OWORD *)&v21.max_load_ = 0;
              goto LABEL_30;
            }
          }
          else if ( dword_284A370 > (int)*((double *)this + 30) )
          {
            v21.size_ = 0x7370466500LL;
            v21.current_ = 40;
            *(__m128i *)v21.funcs_[0].data_.buf = _mm_loadu_si128((const __m128i *)&xmmword_3FBF94);
            RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v21, 1, 0);
            if ( v21.current_ )
              operator delete((void *)v21.size_);
            RBX::format((RBX *)&v21, "GameBelowSlowGameFps_%d", *(_DWORD *)(v4 + 1860));
            RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v21, 1, 0);
            if ( v21.current_ )
            {
              operator delete((void *)v21.size_);
              goto LABEL_30;
            }
          }
        }
        else if ( byte_284A358 )
        {
          FLog::FastLog(byte_284A358, "ERROR (sendHeartbeatToDiag) - RunService are unexpectedly null.", 0);
        }
        goto LABEL_29;
      }
    }
  }
  v1 = 0;
LABEL_27:
  if ( byte_284A358 )
    FLog::FastLog(byte_284A358, "ERROR (sendHeartbeatToDiag) - DataModel is unexpectedly null.", 0);
LABEL_29:
  if ( v1 )
  {
LABEL_30:
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
}


// Address: 0xdd7920 | Name: _ZNK3RBX13RCCMonitoring20calculateAveragePingEv
double __fastcall RBX::RCCMonitoring::calculateAveragePing(const RBX::RCCMonitoring *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __int64 v4; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  const RBX::Instance *ConstFirstChildByName; // r14
  __int64 v7; // r13
  unsigned __int64 i; // r12
  _QWORD *v9; // rax
  const RBX::Instance *v10; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v12; // rax
  const RBX::Instance *v13; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  double v17; // [rsp+8h] [rbp-60h]
  double v18; // [rsp+8h] [rbp-60h]
  __int128 v19; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  int v21; // [rsp+34h] [rbp-34h]

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( !v1 )
  {
LABEL_26:
    v1 = 0;
LABEL_27:
    v17 = 0.0;
    if ( byte_284A358 )
      FLog::FastLog(byte_284A358, "ERROR (calculateAveragePing) - DataModel is unexpectedly null.", 0);
    goto LABEL_29;
  }
  v2 = *((_DWORD *)v1 + 2);
  do
  {
    if ( !v2 )
      goto LABEL_26;
    v3 = v2;
    v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
  }
  while ( v3 != v2 );
  v4 = *((_QWORD *)this + 6);
  if ( !v4 )
    goto LABEL_27;
  px = RBX::ServiceProvider::refByClass<RBX::Stats::StatsService>((const RBX::ServiceProvider *)(v4 + 136))->px;
  v17 = 0.0;
  if ( px )
  {
    *((_QWORD *)&v19 + 1) = 0;
    ptr = 0;
    LOBYTE(v19) = 14;
    *(_QWORD *)((char *)&v19 + 1) = 0x6B726F7774654ELL;
    ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(px, (const std::string *)&v19);
    if ( (v19 & 1) != 0 )
      operator delete(ptr);
    if ( ConstFirstChildByName )
    {
      v7 = 0;
      v18 = 0.0;
      v21 = 0;
      for ( i = 0; ; ++i )
      {
        v9 = ConstFirstChildByName->children.object.px;
        if ( !v9 || i >= (__int64)(v9[1] - *v9) >> 4 )
        {
          if ( v21 <= 0 )
            v17 = 0.0;
          else
            v17 = v18 / (double)v21;
          goto LABEL_30;
        }
        v10 = *(const RBX::Instance **)(*v9 + v7);
        h = v10->name.h.h;
        v12 = *(unsigned __int8 *)h;
        if ( (v12 & 1) != 0 )
        {
          if ( *((_QWORD *)h + 1) == 14 )
            goto LABEL_20;
        }
        else if ( v12 >> 1 == 14 )
        {
LABEL_20:
          if ( !(unsigned int)std::string::compare(h, 0, -1, "Packets Thread", 14) )
            goto LABEL_11;
        }
        v19 = 0;
        ptr = 0;
        LOBYTE(v19) = 8;
        *(_DWORD *)((char *)&v19 + 1) = 1735289168;
        BYTE5(v19) = 0;
        v13 = RBX::Instance::findConstFirstChildByName(v10, (const std::string *)&v19);
        if ( (v19 & 1) != 0 )
          operator delete(ptr);
        if ( v13 )
        {
          descriptor = v13->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            (*((void (__fastcall **)(const RBX::Instance *))v13->_vptr$EventSource + 38))(v13);
            v18 = v18 + *(double *)&v13[1]._vptr$EventSource;
            ++v21;
          }
        }
LABEL_11:
        v7 += 16;
      }
    }
  }
LABEL_29:
  if ( v1 )
  {
LABEL_30:
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  return v17;
}


// Address: 0xdd7ca0 | Name: _ZNK3RBX13RCCMonitoring14updatePresenceERKN5boost10shared_ptrINS_6PlayerEEEb
void __fastcall RBX::RCCMonitoring::updatePresence(
        const RBX::RCCMonitoring *this,
        const boost::shared_ptr<RBX::Player> *player,
        bool isDisconnect)
{
  int64_t UserID; // rax
  __int64 *v6; // rbx
  _BOOL8 v7; // rcx
  const char *v8; // rsi
  __int64 v9; // rbp
  size_t v10; // rdx
  __int64 v11; // rdx
  const char *v12; // rbx
  char *v13; // rsi
  unsigned __int64 v14; // rdx
  void *v15; // rdi
  int v16; // ebx
  void (__fastcall *v17)(char *, char *, __int64); // rax
  _QWORD *v18; // r14
  void *v19; // rbp
  void **v20; // rbx
  boost::function<void (std::string *,std::exception *)> handler; // [rsp+0h] [rbp-1B8h] BYREF
  __int128 v22; // [rsp+20h] [rbp-198h] BYREF
  void *v23; // [rsp+30h] [rbp-188h]
  __int128 dest; // [rsp+40h] [rbp-178h] BYREF
  void *v25; // [rsp+50h] [rbp-168h]
  void *v26[4]; // [rsp+60h] [rbp-158h] BYREF
  unsigned __int8 v27; // [rsp+80h] [rbp-138h] BYREF
  char v28; // [rsp+81h] [rbp-137h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp-130h]
  void *ptr; // [rsp+90h] [rbp-128h]
  char v31; // [rsp+98h] [rbp-120h]
  void *v32; // [rsp+A8h] [rbp-110h]
  char v33; // [rsp+B0h] [rbp-108h]
  void *v34; // [rsp+C0h] [rbp-F8h]
  __int64 v35; // [rsp+C8h] [rbp-F0h]
  void *v36[2]; // [rsp+D8h] [rbp-E0h]
  char v37; // [rsp+E8h] [rbp-D0h]
  void *v38; // [rsp+F0h] [rbp-C8h]
  void *v39; // [rsp+F8h] [rbp-C0h]
  _BYTE v40[16]; // [rsp+108h] [rbp-B0h] BYREF
  void *v41; // [rsp+118h] [rbp-A0h]
  __int128 v42; // [rsp+120h] [rbp-98h] BYREF
  void *v43[2]; // [rsp+130h] [rbp-88h]
  void *v44[2]; // [rsp+140h] [rbp-78h]
  __int128 v45; // [rsp+150h] [rbp-68h]
  void *v46[2]; // [rsp+160h] [rbp-58h]
  void *v47[2]; // [rsp+170h] [rbp-48h]
  __int128 v48; // [rsp+180h] [rbp-38h]
  void *v49; // [rsp+190h] [rbp-28h]

  if ( byte_29F15D4 )
    FLog::FastLog(byte_29F15D4, "- updatePresence -", 0);
  v48 = 0;
  *(_OWORD *)v47 = 0;
  *(_OWORD *)v46 = 0;
  v45 = 0;
  *(_OWORD *)v44 = 0;
  *(_OWORD *)v43 = 0;
  v42 = 0;
  v49 = 0;
  UserID = RBX::Player::getUserID((const RBX::Player *)player->px);
  RBX::format((RBX *)v40, "visitorId=%lld", UserID);
  if ( isDisconnect )
  {
    dest = 0;
    v25 = 0;
    strcpy((char *)&dest, "\nhttps");
    *((_QWORD *)&handler.functor.data + 1) = operator new(0x20u);
    *(_OWORD *)&handler.vtable = *(_OWORD *)&errorFunction.vtable;
    strcpy(*((char **)&handler.functor.data + 1), "/presence/register-absence");
    v22 = 0;
    v23 = 0;
    RBX::Url::fromComponents((RBX::Url *)&v27);
    RBX::Url::operator=((RBX::Url *)&v42, (RBX::Url *)&v27);
    if ( ((__int64)v36[1] & 1) != 0 )
    {
      operator delete(v38);
      if ( (v35 & 1) == 0 )
      {
LABEL_6:
        if ( (v33 & 1) == 0 )
          goto LABEL_7;
        goto LABEL_29;
      }
    }
    else if ( (v35 & 1) == 0 )
    {
      goto LABEL_6;
    }
    operator delete(v36[0]);
    if ( (v33 & 1) == 0 )
    {
LABEL_7:
      if ( (v31 & 1) == 0 )
        goto LABEL_8;
      goto LABEL_30;
    }
LABEL_29:
    operator delete(v34);
    if ( (v31 & 1) == 0 )
    {
LABEL_8:
      if ( (v27 & 1) == 0 )
        goto LABEL_39;
      goto LABEL_31;
    }
LABEL_30:
    operator delete(v32);
    if ( (v27 & 1) == 0 )
      goto LABEL_39;
LABEL_31:
    v15 = ptr;
LABEL_38:
    operator delete(v15);
    goto LABEL_39;
  }
  v6 = (__int64 *)*((_QWORD *)this + 15);
  v7 = (unsigned int)(*((_DWORD *)v6 + 4) - 3) < 2;
  v8 = "Game";
  if ( (unsigned int)(*((_DWORD *)v6 + 4) - 3) < 2 )
    v8 = "CloudEdit";
  dest = 0;
  v25 = 0;
  v9 = 5 * v7;
  v10 = 5 * v7 + 4;
  LOBYTE(dest) = 2 * v10;
  memcpy((char *)&dest + 1, v8, v10);
  *((_BYTE *)&dest + v9 + 5) = 0;
  v11 = *v6;
  if ( (v6[10] & 1) != 0 )
    v12 = (const char *)v6[12];
  else
    v12 = (char *)v6 + 81;
  RBX::format((RBX *)&v27, "&placeId=%lld&gameId=%s&locationType=%s", v11, v12, (const char *)&dest + 1);
  if ( (v27 & 1) != 0 )
  {
    v13 = (char *)ptr;
    v14 = v29;
  }
  else
  {
    v14 = (unsigned __int64)v27 >> 1;
    v13 = &v28;
  }
  std::string::append(v40, v13, v14);
  if ( (v27 & 1) != 0 )
    operator delete(ptr);
  memset(&handler, 0, 24);
  strcpy((char *)&handler, "\nhttps");
  v23 = operator new(0x30u);
  v22 = *(_OWORD *)&stru_3E79C0.vtable;
  strcpy((char *)v23, "/presence/register-game-presence");
  memset(v26, 0, 24);
  RBX::Url::fromComponents((RBX::Url *)&v27);
  RBX::Url::operator=((RBX::Url *)&v42, (RBX::Url *)&v27);
  if ( ((__int64)v36[1] & 1) != 0 )
  {
    operator delete(v38);
    if ( (v35 & 1) == 0 )
    {
LABEL_22:
      if ( (v33 & 1) == 0 )
        goto LABEL_23;
      goto LABEL_34;
    }
  }
  else if ( (v35 & 1) == 0 )
  {
    goto LABEL_22;
  }
  operator delete(v36[0]);
  if ( (v33 & 1) == 0 )
  {
LABEL_23:
    if ( (v31 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_24:
    if ( (v27 & 1) == 0 )
      goto LABEL_25;
LABEL_36:
    operator delete(ptr);
    if ( ((__int64)v26[0] & 1) == 0 )
      goto LABEL_39;
    goto LABEL_37;
  }
LABEL_35:
  operator delete(v32);
  if ( (v27 & 1) != 0 )
    goto LABEL_36;
LABEL_25:
  if ( ((__int64)v26[0] & 1) != 0 )
  {
LABEL_37:
    v15 = v26[2];
    goto LABEL_38;
  }
LABEL_39:
  if ( (v22 & 1) != 0 )
  {
    operator delete(v23);
    if ( ((__int64)handler.vtable & 1) == 0 )
    {
LABEL_41:
      if ( (dest & 1) == 0 )
        goto LABEL_43;
      goto LABEL_42;
    }
  }
  else if ( ((__int64)handler.vtable & 1) == 0 )
  {
    goto LABEL_41;
  }
  operator delete(*((void **)&handler.functor.data + 1));
  if ( (dest & 1) != 0 )
LABEL_42:
    operator delete(v25);
LABEL_43:
  RBX::Url::asString((RBX::Url *)&v22);
  BYTE1(v26[2]) = 0;
  WORD1(v26[2]) = 0;
  HIDWORD(v26[2]) = 0;
  strcpy((char *)v26, " ApiProxyPresenc");
  v16 = *(_DWORD *)(*((_QWORD *)this + 15) + 172LL);
  RBX::Http::Http((RBX::Http *)&v27, (const std::string *)&v22, RBX::HttpRequestType::Http_RequestDefault);
  if ( !stru_2A34AD8.value )
  {
    memset(&handler, 0, 24);
    *((_QWORD *)&dest + 1) = `anonymous namespace'::httpResponseHandler;
    *(_QWORD *)&dest = (char *)off_2879AB8 + 1;
    RBX::Http::post(
      (RBX::Http *)&v27,
      (const std::string *)&handler,
      (const std::string *)&xmmword_2A1BE78,
      0,
      handler,
      (bool)&dest);
    if ( (_QWORD)dest )
    {
      if ( (dest & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(char *, char *, __int64))(dest & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17((char *)&dest + 8, (char *)&dest + 8, 2);
      }
      *(_QWORD *)&dest = 0;
    }
    if ( ((__int64)handler.vtable & 1) != 0 )
      operator delete(*((void **)&handler.functor.data + 1));
  }
  `anonymous namespace'::trackRequest((const std::string *)v26, v16);
  if ( (v37 & 1) != 0 )
    operator delete(v39);
  v18 = v36[1];
  if ( v36[1] )
  {
    if ( v35 )
    {
      v19 = v34;
      v20 = (void **)*((_QWORD *)v36[1] + (_QWORD)v34);
      do
      {
        v18[(_QWORD)v19] = *v20;
        if ( ((_BYTE)v20[5] & 1) != 0 )
          operator delete(v20[7]);
        if ( ((_BYTE)v20[2] & 1) != 0 )
          operator delete(v20[4]);
        operator delete(v20);
        --v35;
        v20 = (void **)v18[(_QWORD)v19];
      }
      while ( v20 );
      v18 = v36[1];
    }
    operator delete(v18);
    *(_OWORD *)v36 = 0;
  }
  if ( (v31 & 1) != 0 )
  {
    operator delete(v32);
    if ( ((__int64)v26[0] & 1) == 0 )
    {
LABEL_65:
      if ( (v22 & 1) == 0 )
        goto LABEL_66;
      goto LABEL_79;
    }
  }
  else if ( ((__int64)v26[0] & 1) == 0 )
  {
    goto LABEL_65;
  }
  operator delete(v26[2]);
  if ( (v22 & 1) == 0 )
  {
LABEL_66:
    if ( (v40[0] & 1) == 0 )
      goto LABEL_67;
    goto LABEL_80;
  }
LABEL_79:
  operator delete(v23);
  if ( (v40[0] & 1) == 0 )
  {
LABEL_67:
    if ( (v48 & 1) == 0 )
      goto LABEL_68;
    goto LABEL_81;
  }
LABEL_80:
  operator delete(v41);
  if ( (v48 & 1) == 0 )
  {
LABEL_68:
    if ( ((__int64)v46[1] & 1) == 0 )
      goto LABEL_69;
    goto LABEL_82;
  }
LABEL_81:
  operator delete(v49);
  if ( ((__int64)v46[1] & 1) == 0 )
  {
LABEL_69:
    if ( (v45 & 1) == 0 )
      goto LABEL_70;
    goto LABEL_83;
  }
LABEL_82:
  operator delete(v47[1]);
  if ( (v45 & 1) == 0 )
  {
LABEL_70:
    if ( ((__int64)v43[1] & 1) == 0 )
      goto LABEL_71;
    goto LABEL_84;
  }
LABEL_83:
  operator delete(v46[0]);
  if ( ((__int64)v43[1] & 1) == 0 )
  {
LABEL_71:
    if ( (v42 & 1) == 0 )
      return;
    goto LABEL_72;
  }
LABEL_84:
  operator delete(v44[1]);
  if ( (v42 & 1) == 0 )
    return;
LABEL_72:
  operator delete(v43[0]);
}


// Address: 0xdd8780 | Name: _ZNK3RBX13RCCMonitoring38onPlayerConnectingReportClientPresenceERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::RCCMonitoring::onPlayerConnectingReportClientPresence(
        const RBX::RCCMonitoring *this,
        const boost::shared_ptr<RBX::Instance> *inst)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // r12
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  __int64 v7; // rbx
  int64_t UserID; // rax
  RBX::HttpFuture v9; // rax
  volatile signed __int32 *v10; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  __m128i *v14; // rax
  __int128 v15; // [rsp+10h] [rbp-148h] BYREF
  void *ptr; // [rsp+20h] [rbp-138h]
  RBX::HttpOptions options; // [rsp+30h] [rbp-128h] BYREF
  __int128 v18; // [rsp+70h] [rbp-E8h]
  void *v19; // [rsp+80h] [rbp-D8h]
  _BYTE v20[16]; // [rsp+88h] [rbp-D0h] BYREF
  void *v21; // [rsp+98h] [rbp-C0h]
  _BYTE v22[16]; // [rsp+A0h] [rbp-B8h] BYREF
  void *v23; // [rsp+B0h] [rbp-A8h]
  char v24; // [rsp+B8h] [rbp-A0h]
  void *v25; // [rsp+C8h] [rbp-90h]
  char v26; // [rsp+D0h] [rbp-88h]
  void *v27; // [rsp+E0h] [rbp-78h]
  char v28; // [rsp+E8h] [rbp-70h]
  void *v29; // [rsp+F8h] [rbp-60h]
  char v30; // [rsp+100h] [rbp-58h]
  void *v31; // [rsp+110h] [rbp-48h]
  volatile signed __int32 *v32; // [rsp+120h] [rbp-38h]

  if ( byte_29F15D4 )
    FLog::FastLog(byte_29F15D4, "- onPlayerConnectingReportClientPresence -", 0);
  if ( !inst->px
    || (descriptor = inst->px->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    pi = 0;
LABEL_6:
    if ( byte_284A358 )
      FLog::FastLog(byte_284A358, "ERROR - Empty player in onPlayerConnectingReportClientPresence, returning...", 0);
LABEL_8:
    if ( !pi )
      return;
    goto LABEL_9;
  }
  px = inst->px;
  pi = inst->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( !px )
    goto LABEL_6;
  v7 = **((_QWORD **)this + 15);
  UserID = RBX::Player::getUserID((const RBX::Player *)px);
  RBX::format((RBX *)v20, "action=connect&PlaceID=%lld&UserID=%lld", v7, UserID);
  memset(&options, 0, 24);
  strcpy((char *)&options.headers.table_.current_, "\nhttps");
  ptr = operator new(0x20u);
  v15 = xmmword_3E5070;
  strcpy((char *)ptr + 9, "entPresence.ashx");
  *(__m128i *)ptr = _mm_load_si128((const __m128i *)&xmmword_4940B0);
  v18 = 0;
  v19 = 0;
  RBX::Url::fromComponents((RBX::Url *)v22);
  if ( (v15 & 1) != 0 )
  {
    operator delete(ptr);
    if ( !options.headers.table_.current_ )
      goto LABEL_19;
    goto LABEL_18;
  }
  if ( options.headers.table_.current_ )
LABEL_18:
    operator delete((void *)options.headers.table_.size_);
LABEL_19:
  RBX::Url::asString((RBX::Url *)&v15);
  options.headers.table_.current_ = 0;
  *(_OWORD *)&options.headers.table_.bucket_count_ = 0x10u;
  options.headers.table_.mlf_ = 1.0;
  memset(&options.headers.table_.max_load_, 0, 25);
  v9 = RBX::HttpAsync::get((const std::string *)&v15, &options);
  v10 = v32;
  if ( v32 )
  {
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        &v15,
        v9.future_.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  buckets = options.headers.table_.buckets_;
  if ( options.headers.table_.buckets_ )
  {
    if ( options.headers.table_.size_ )
    {
      bucket_count = options.headers.table_.bucket_count_;
      next = options.headers.table_.buckets_[options.headers.table_.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --options.headers.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = options.headers.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&options.headers.table_.max_load_ = 0;
  }
  if ( (v15 & 1) != 0 )
    operator delete(ptr);
  memset(&options, 0, 24);
  v14 = (__m128i *)operator new(0x20u);
  options.headers.table_.size_ = (size_t)v14;
  *(_OWORD *)&options.headers.table_.current_ = xmmword_3E8C30;
  *v14 = _mm_loadu_si128((const __m128i *)&xmmword_41AB67);
  strcpy(&v14->m128i_i8[15], "Presence");
  `anonymous namespace'::trackRequest((const std::string *)&options, *(_DWORD *)(*((_QWORD *)this + 15) + 172LL));
  if ( options.headers.table_.current_ )
  {
    operator delete((void *)options.headers.table_.size_);
    if ( (v30 & 1) == 0 )
    {
LABEL_37:
      if ( (v28 & 1) == 0 )
        goto LABEL_38;
      goto LABEL_47;
    }
  }
  else if ( (v30 & 1) == 0 )
  {
    goto LABEL_37;
  }
  operator delete(v31);
  if ( (v28 & 1) == 0 )
  {
LABEL_38:
    if ( (v26 & 1) == 0 )
      goto LABEL_39;
    goto LABEL_48;
  }
LABEL_47:
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_39:
    if ( (v24 & 1) == 0 )
      goto LABEL_40;
    goto LABEL_49;
  }
LABEL_48:
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_40:
    if ( (v22[0] & 1) == 0 )
      goto LABEL_41;
LABEL_50:
    operator delete(v23);
    if ( (v20[0] & 1) == 0 )
      goto LABEL_8;
    goto LABEL_51;
  }
LABEL_49:
  operator delete(v25);
  if ( (v22[0] & 1) != 0 )
    goto LABEL_50;
LABEL_41:
  if ( (v20[0] & 1) == 0 )
    goto LABEL_8;
LABEL_51:
  operator delete(v21);
  if ( !pi )
    return;
LABEL_9:
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xdd8ea0 | Name: _ZN12_GLOBAL__N_112trackRequestERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEi
void __fastcall `anonymous namespace'::trackRequest(const std::string *trackingName, int trackingDataCenterId)
{
  const char *v2; // rbx
  const char *v3; // rdx
  _BYTE v4[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = (char *)trackingName + 1;
  v3 = (char *)trackingName + 1;
  if ( (*(_BYTE *)trackingName & 1) != 0 )
    v3 = (const char *)*((_QWORD *)trackingName + 2);
  RBX::format((RBX *)v4, "RCCMonitoring_%s", v3);
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v4, 1, 0);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  if ( (*(_BYTE *)trackingName & 1) != 0 )
    v2 = (const char *)*((_QWORD *)trackingName + 2);
  RBX::format((RBX *)v4, "RCCMonitoring_%s_%d", v2, trackingDataCenterId);
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v4, 1, 0);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xdd8f60 | Name: _ZN3RBX13RCCMonitoring39onPlayerConnectingReportClientPresence2ERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::RCCMonitoring::onPlayerConnectingReportClientPresence2(
        RBX::RCCMonitoring *this,
        const boost::shared_ptr<RBX::Instance> *inst)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,double> >,long,double,boost::hash<long>,std::equal_to<long> > >::value_type *v6; // rax
  _BYTE v7[9]; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v8[7]; // [rsp+9h] [rbp-4Fh]
  void *ptr; // [rsp+10h] [rbp-48h]
  boost::shared_ptr<RBX::Player> player; // [rsp+20h] [rbp-38h] BYREF
  double v11; // [rsp+38h] [rbp-20h]

  if ( byte_29F15D4 )
    FLog::FastLog(byte_29F15D4, "- onPlayerConnectingReportClientPresence2 -", 0);
  if ( !inst->px
    || (descriptor = inst->px->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    player = 0;
    pi = 0;
LABEL_6:
    if ( byte_284A358 )
      FLog::FastLog(byte_284A358, "ERROR - Empty player in onPlayerConnectingReportClientPresence2, returning...", 0);
    goto LABEL_16;
  }
  px = inst->px;
  player.px = inst->px;
  pi = inst->pn.pi_;
  player.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( !px )
    goto LABEL_6;
  v11 = G3D::System::time() - *((double *)this + 8);
  *(_QWORD *)v7 = RBX::Player::getUserID((const RBX::Player *)px);
  v6 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,double>>,long,double,boost::hash<long>,std::equal_to<long>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,double> >,long,double,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 72),
         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,double> >,long,double,boost::hash<long>,std::equal_to<long> > >::key_type *)v7);
  v6->second = v11;
  *(_DWORD *)&v8[3] = 0;
  ptr = 0;
  v7[0] = 22;
  *(_QWORD *)&v7[1] = 0x6441726579616C50LL;
  *(_DWORD *)v8 = (_DWORD)&unk_646564;
  RBX::RCCMonitoring::sendMessageToGamesApi(this, (const std::string *)v7, &player);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  *(_DWORD *)&v8[3] = 0;
  ptr = 0;
  v7[0] = 22;
  *(_QWORD *)&v7[1] = 0x6441726579616C50LL;
  *(_DWORD *)v8 = (_DWORD)&unk_646564;
  RBX::RCCMonitoring::sendMessageToGameInstancesApi(this, (const std::string *)v7, &player);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  RBX::RCCMonitoring::updatePresence(this, &player, 0);
LABEL_16:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xdd91d0 | Name: _ZNK3RBX13RCCMonitoring41onPlayerDisconnectingReportClientPresenceERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::RCCMonitoring::onPlayerDisconnectingReportClientPresence(
        const RBX::RCCMonitoring *this,
        const boost::shared_ptr<RBX::Instance> *inst)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // r12
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  __int64 v6; // rbx
  int64_t UserID; // rcx
  const char *v8; // r8
  RBX::HttpFuture v9; // rax
  volatile signed __int32 *v10; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  __m128i *v14; // rax
  __int128 v15; // [rsp+10h] [rbp-148h] BYREF
  void *ptr; // [rsp+20h] [rbp-138h]
  RBX::HttpOptions options; // [rsp+30h] [rbp-128h] BYREF
  __int128 v18; // [rsp+70h] [rbp-E8h]
  void *v19; // [rsp+80h] [rbp-D8h]
  _BYTE v20[16]; // [rsp+88h] [rbp-D0h] BYREF
  void *v21; // [rsp+98h] [rbp-C0h]
  _BYTE v22[16]; // [rsp+A0h] [rbp-B8h] BYREF
  void *v23; // [rsp+B0h] [rbp-A8h]
  char v24; // [rsp+B8h] [rbp-A0h]
  void *v25; // [rsp+C8h] [rbp-90h]
  char v26; // [rsp+D0h] [rbp-88h]
  void *v27; // [rsp+E0h] [rbp-78h]
  char v28; // [rsp+E8h] [rbp-70h]
  void *v29; // [rsp+F8h] [rbp-60h]
  char v30; // [rsp+100h] [rbp-58h]
  void *v31; // [rsp+110h] [rbp-48h]
  volatile signed __int32 *v32; // [rsp+120h] [rbp-38h]

  if ( byte_29F15D4 )
    FLog::FastLog(byte_29F15D4, "- onPlayerDisconnectingReportClientPresence -", 0);
  if ( !inst->px
    || (descriptor = inst->px->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    pi = 0;
LABEL_6:
    if ( byte_284A358 )
      FLog::FastLog(byte_284A358, "ERROR - Empty player in onPlayerDisconnectingReportClientPresence, returning...", 0);
LABEL_8:
    if ( !pi )
      return;
    goto LABEL_9;
  }
  px = inst->px;
  pi = inst->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( !px )
    goto LABEL_6;
  v6 = **((_QWORD **)this + 15);
  UserID = RBX::Player::getUserID((const RBX::Player *)px);
  v8 = "True";
  if ( !LOBYTE(px[5].xmlId.px) )
    v8 = (const char *)&headerValue;
  RBX::format((RBX *)v20, "action=disconnect&PlaceID=%lld&UserID=%lld&IsTeleport=%s", v6, UserID, v8);
  memset(&options, 0, 24);
  strcpy((char *)&options.headers.table_.current_, "\nhttps");
  ptr = operator new(0x20u);
  v15 = xmmword_3E5070;
  strcpy((char *)ptr + 9, "entPresence.ashx");
  *(__m128i *)ptr = _mm_load_si128((const __m128i *)&xmmword_4940B0);
  v18 = 0;
  v19 = 0;
  RBX::Url::fromComponents((RBX::Url *)v22);
  if ( (v15 & 1) != 0 )
  {
    operator delete(ptr);
    if ( !options.headers.table_.current_ )
      goto LABEL_21;
    goto LABEL_20;
  }
  if ( options.headers.table_.current_ )
LABEL_20:
    operator delete((void *)options.headers.table_.size_);
LABEL_21:
  RBX::Url::asString((RBX::Url *)&v15);
  options.headers.table_.current_ = 0;
  *(_OWORD *)&options.headers.table_.bucket_count_ = 0x10u;
  options.headers.table_.mlf_ = 1.0;
  memset(&options.headers.table_.max_load_, 0, 25);
  v9 = RBX::HttpAsync::get((const std::string *)&v15, &options);
  v10 = v32;
  if ( v32 )
  {
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        &v15,
        v9.future_.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  buckets = options.headers.table_.buckets_;
  if ( options.headers.table_.buckets_ )
  {
    if ( options.headers.table_.size_ )
    {
      bucket_count = options.headers.table_.bucket_count_;
      next = options.headers.table_.buckets_[options.headers.table_.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --options.headers.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = options.headers.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&options.headers.table_.max_load_ = 0;
  }
  if ( (v15 & 1) != 0 )
    operator delete(ptr);
  memset(&options, 0, 24);
  v14 = (__m128i *)operator new(0x20u);
  options.headers.table_.size_ = (size_t)v14;
  *(_OWORD *)&options.headers.table_.current_ = xmmword_3E8C30;
  *v14 = _mm_loadu_si128((const __m128i *)&xmmword_41AB67);
  strcpy(&v14->m128i_i8[15], "Presence");
  `anonymous namespace'::trackRequest((const std::string *)&options, *(_DWORD *)(*((_QWORD *)this + 15) + 172LL));
  if ( options.headers.table_.current_ )
  {
    operator delete((void *)options.headers.table_.size_);
    if ( (v30 & 1) == 0 )
    {
LABEL_39:
      if ( (v28 & 1) == 0 )
        goto LABEL_40;
      goto LABEL_49;
    }
  }
  else if ( (v30 & 1) == 0 )
  {
    goto LABEL_39;
  }
  operator delete(v31);
  if ( (v28 & 1) == 0 )
  {
LABEL_40:
    if ( (v26 & 1) == 0 )
      goto LABEL_41;
    goto LABEL_50;
  }
LABEL_49:
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_41:
    if ( (v24 & 1) == 0 )
      goto LABEL_42;
    goto LABEL_51;
  }
LABEL_50:
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_42:
    if ( (v22[0] & 1) == 0 )
      goto LABEL_43;
LABEL_52:
    operator delete(v23);
    if ( (v20[0] & 1) == 0 )
      goto LABEL_8;
    goto LABEL_53;
  }
LABEL_51:
  operator delete(v25);
  if ( (v22[0] & 1) != 0 )
    goto LABEL_52;
LABEL_43:
  if ( (v20[0] & 1) == 0 )
    goto LABEL_8;
LABEL_53:
  operator delete(v21);
  if ( !pi )
    return;
LABEL_9:
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xdd9900 | Name: _ZN3RBX13RCCMonitoring42onPlayerDisconnectingReportClientPresence2ERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::RCCMonitoring::onPlayerDisconnectingReportClientPresence2(
        RBX::RCCMonitoring *this,
        const boost::shared_ptr<RBX::Instance> *inst)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  __int128 k; // [rsp+8h] [rbp-60h] BYREF
  void *ptr; // [rsp+18h] [rbp-50h]
  boost::shared_ptr<RBX::Player> player; // [rsp+20h] [rbp-48h] BYREF

  if ( byte_29F15D4 )
    FLog::FastLog(byte_29F15D4, "- onPlayerDisconnectingReportClientPresence2 -", 0);
  if ( !inst->px
    || (descriptor = inst->px->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    player = 0;
    pi = 0;
LABEL_6:
    if ( byte_284A358 )
      FLog::FastLog(byte_284A358, "ERROR - Empty player in onPlayerDisconnectingReportClientPresence2, returning...", 0);
    goto LABEL_8;
  }
  px = inst->px;
  player.px = inst->px;
  pi = inst->pn.pi_;
  player.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( !px )
    goto LABEL_6;
  if ( !stru_29FFEB8.value )
  {
    *(_QWORD *)&k = RBX::Player::getUserID((const RBX::Player *)px);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,double>>,long,double,boost::hash<long>,std::equal_to<long>>>::erase_key(
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,double> >,long,double,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 72),
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,double> >,long,double,boost::hash<long>,std::equal_to<long> > >::key_type *)&k);
  }
  ptr = 0;
  LOBYTE(k) = 28;
  strcpy((char *)&k + 1, "PlayerRemoving");
  RBX::RCCMonitoring::sendMessageToGamesApi(this, (const std::string *)&k, &player);
  if ( (k & 1) != 0 )
    operator delete(ptr);
  ptr = 0;
  LOBYTE(k) = 28;
  strcpy((char *)&k + 1, "PlayerRemoving");
  RBX::RCCMonitoring::sendMessageToGameInstancesApi(this, (const std::string *)&k, &player);
  if ( (k & 1) != 0 )
    operator delete(ptr);
  RBX::RCCMonitoring::updatePresence(this, &player, 1);
  if ( stru_29FFEB8.value )
  {
    RBX::RCCMonitoring::reportPlayerBotCheckStatusToEventStream(this, &player);
    *(_QWORD *)&k = RBX::Player::getUserID((const RBX::Player *)px);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,double>>,long,double,boost::hash<long>,std::equal_to<long>>>::erase_key(
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,double> >,long,double,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 72),
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,double> >,long,double,boost::hash<long>,std::equal_to<long> > >::key_type *)&k);
  }
LABEL_8:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xdd9bb0 | Name: _ZN3RBX13RCCMonitoring39reportPlayerBotCheckStatusToEventStreamERKN5boost10shared_ptrINS_6PlayerEEE
void __fastcall RBX::RCCMonitoring::reportPlayerBotCheckStatusToEventStream(
        RBX::RCCMonitoring *this,
        const boost::shared_ptr<RBX::Player> *player)
{
  volatile signed __int32 *v3; // r13
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rbx
  const RBX::ServiceProvider *v7; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  boost::shared_ptr<RBX::Instance> *v9; // rax
  const RBX::RunService *v10; // rbp
  double v11; // xmm0_8
  __int64 v12; // rbx
  __int64 v13; // rbx
  char *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rbx
  char *v17; // rax
  char *v18; // rax
  char *v19; // rbx
  char *v20; // rax
  char *v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // rbx
  char *v24; // rax
  char *v25; // rax
  char *v26; // rbx
  double v27; // xmm0_8
  char *v28; // rax
  char *v29; // rbx
  char *v30; // rax
  char *v31; // rbx
  char *v32; // rax
  char *v33; // rbx
  double Average; // xmm0_8
  char *v35; // rax
  char *v36; // rbx
  double v37; // xmm0_8
  __m128i *v38; // rax
  char *v39; // rax
  char *v40; // rbx
  char *v41; // rax
  char *v42; // rbx
  char *v43; // rax
  char *v44; // rbx
  __int64 v45; // rbx
  __int64 v46; // rbx
  char *v47; // rax
  int ClientCount; // eax
  char *v49; // rax
  char *v50; // rbx
  __m128i *v51; // rax
  char *v52; // rax
  char *v53; // rbx
  int v54; // ebx
  char *v55; // rax
  const char *v56; // r12
  const char *v57; // rsi
  char v58; // bp
  boost::detail::sp_counted_base *pi; // rbx
  char *v60; // rax
  char *v61; // rax
  char *v62; // rbx
  RBX::MemoryStats::memsize_t v63; // rax
  char *v64; // rax
  char *v65; // rbx
  char *v66; // rax
  char *v67; // rbx
  char *v68; // rax
  char *v69; // rax
  char *v70; // rbx
  char *v71; // rax
  char *v72; // rax
  char *v73; // rbx
  RBX::Network::CheatHandlingServerReplicator *PlayerCheatHandlingReplicator; // rax
  rbx::signals::slot_base *v75; // r14
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *v76; // rbx
  void **v77; // rbp
  __m128i v78[2]; // [rsp+0h] [rbp-F8h] BYREF
  RBX::DebugSettings k; // [rsp+20h] [rbp-D8h] BYREF
  double second; // [rsp+B0h] [rbp-48h]
  double v81; // [rsp+B8h] [rbp-40h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,double> >,long,double,boost::hash<long>,std::equal_to<long> > >::key_type v82[7]; // [rsp+C0h] [rbp-38h] BYREF

  if ( player->px && (int)(RBX::globalRand() % 0x2710) < dword_29F16CC )
  {
    if ( byte_29F15D4 )
      FLog::FastLog(byte_29F15D4, "- sendBotCheckStatusToEventStream -", 0);
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 7);
    if ( v3 )
    {
      v4 = *((_DWORD *)v3 + 2);
      do
      {
        if ( !v4 )
          goto LABEL_14;
        v5 = v4;
        v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      }
      while ( v5 != v4 );
      v6 = *((_QWORD *)this + 6);
      if ( !v6 )
        goto LABEL_15;
      second = G3D::System::time() - *((double *)this + 8);
      v7 = (const RBX::ServiceProvider *)(v6 + 136);
      px = RBX::ServiceProvider::refByClass<RBX::Network::Server>(v7)->px;
      v9 = RBX::ServiceProvider::refByClass<RBX::RunService>(v7);
      if ( !px || (v10 = (const RBX::RunService *)v9->px) == 0 )
      {
        if ( byte_284A358 )
          FLog::FastLog(
            byte_284A358,
            "ERROR (reportPlayerBotCheckStatusToEventStream) - Server or RunService are unexpectedly null.",
            0);
        goto LABEL_17;
      }
      if ( stru_29F1658.value )
        v11 = *((double *)this + 33);
      else
        v11 = RBX::RCCMonitoring::calculateAveragePing(this);
      v81 = v11;
      LOBYTE(k.name.h.h) = 0;
      k.children = (RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >)0x10uLL;
      LODWORD(k.parent) = 1065353216;
      *(_OWORD *)&k.onDemandPtr.px = 0;
      v12 = *((_QWORD *)this + 15);
      if ( (*(_BYTE *)(v12 + 144) & 1) != 0 )
        v13 = *(_QWORD *)(v12 + 160);
      else
        v13 = v12 + 145;
      k.boost::enable_shared_from_this<RBX::Reflection::DescribedBase> = 0;
      LOBYTE(k._vptr$EventSource) = 12;
      strcpy((char *)&k._vptr$EventSource + 1, "apiKey");
      v14 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      &k);
      std::string::assign(v14 + 24, v13);
      if ( ((__int64)k._vptr$EventSource & 1) != 0 )
        operator delete(k.weak_this_.pn.pi_);
      v15 = *((_QWORD *)this + 15);
      if ( (*(_BYTE *)(v15 + 80) & 1) != 0 )
        v16 = *(_QWORD *)(v15 + 96);
      else
        v16 = v15 + 81;
      k.boost::enable_shared_from_this<RBX::Reflection::DescribedBase> = 0;
      LOBYTE(k._vptr$EventSource) = 12;
      strcpy((char *)&k._vptr$EventSource + 1, "gameId");
      v17 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      &k);
      std::string::assign(v17 + 24, v16);
      if ( ((__int64)k._vptr$EventSource & 1) != 0 )
        operator delete(k.weak_this_.pn.pi_);
      RBX::format((RBX *)&k, "%lld", **((_QWORD **)this + 15));
      v78[0].m128i_i64[1] = 0;
      v78[1].m128i_i64[0] = 0;
      v78[0].m128i_i8[0] = 14;
      strcpy(&v78[0].m128i_i8[1], "placeId");
      v18 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      v19 = v18 + 24;
      if ( (v18[24] & 1) != 0 )
      {
        **((_BYTE **)v18 + 5) = 0;
        *((_QWORD *)v18 + 4) = 0;
      }
      else
      {
        *(_WORD *)v19 = 0;
      }
      std::string::reserve(v18 + 24, 0);
      *((_QWORD *)v19 + 2) = k.weak_this_.pn.pi_;
      *(__m128i *)v19 = _mm_load_si128((const __m128i *)&k);
      memset(&k, 0, 24);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        operator delete((void *)v78[1].m128i_i64[0]);
        if ( ((__int64)k._vptr$EventSource & 1) != 0 )
          operator delete(k.weak_this_.pn.pi_);
      }
      RBX::format((RBX *)&k, "%d", *(_DWORD *)(*((_QWORD *)this + 15) + 132LL));
      v78[0].m128i_i16[7] = 0;
      v78[1].m128i_i64[0] = 0;
      v78[0].m128i_i8[0] = 24;
      strcpy(&v78[0].m128i_i8[1], "gameCapacity");
      v20 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      v21 = v20 + 24;
      if ( (v20[24] & 1) != 0 )
      {
        **((_BYTE **)v20 + 5) = 0;
        *((_QWORD *)v20 + 4) = 0;
      }
      else
      {
        *(_WORD *)v21 = 0;
      }
      std::string::reserve(v20 + 24, 0);
      *((_QWORD *)v21 + 2) = k.weak_this_.pn.pi_;
      *(__m128i *)v21 = _mm_load_si128((const __m128i *)&k);
      memset(&k, 0, 24);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        operator delete((void *)v78[1].m128i_i64[0]);
        if ( ((__int64)k._vptr$EventSource & 1) != 0 )
          operator delete(k.weak_this_.pn.pi_);
      }
      v22 = *((_QWORD *)this + 15);
      if ( (*(_BYTE *)(v22 + 104) & 1) != 0 )
        v23 = *(_QWORD *)(v22 + 120);
      else
        v23 = v22 + 105;
      BYTE1(k.weak_this_.pn.pi_) = 0;
      WORD1(k.weak_this_.pn.pi_) = 0;
      HIDWORD(k.weak_this_.pn.pi_) = 0;
      LOBYTE(k._vptr$EventSource) = 30;
      strcpy((char *)&k._vptr$EventSource + 1, "serverIpAddress");
      v24 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      &k);
      std::string::assign(v24 + 24, v23);
      if ( ((__int64)k._vptr$EventSource & 1) != 0 )
        operator delete(k.weak_this_.pn.pi_);
      RBX::format((RBX *)&k, "%d", LODWORD(px[22].name.h.h));
      memset(v78, 0, 24);
      v78[0].m128i_i8[0] = 8;
      strcpy(&v78[0].m128i_i8[1], "port");
      v25 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      v26 = v25 + 24;
      if ( (v25[24] & 1) != 0 )
      {
        **((_BYTE **)v25 + 5) = 0;
        *((_QWORD *)v25 + 4) = 0;
      }
      else
      {
        *(_WORD *)v26 = 0;
      }
      std::string::reserve(v25 + 24, 0);
      *((_QWORD *)v26 + 2) = k.weak_this_.pn.pi_;
      *(__m128i *)v26 = _mm_load_si128((const __m128i *)&k);
      memset(&k, 0, 24);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        operator delete((void *)v78[1].m128i_i64[0]);
        if ( ((__int64)k._vptr$EventSource & 1) != 0 )
          operator delete(k.weak_this_.pn.pi_);
      }
      v27 = RBX::RunService::smoothFps(v10);
      RBX::format((RBX *)&k, "%.1f", v27);
      memset(v78, 0, 24);
      v78[0].m128i_i8[0] = 6;
      *(__int32 *)((char *)v78[0].m128i_i32 + 1) = (int)&unk_737066;
      v28 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      v29 = v28 + 24;
      if ( (v28[24] & 1) != 0 )
      {
        **((_BYTE **)v28 + 5) = 0;
        *((_QWORD *)v28 + 4) = 0;
      }
      else
      {
        *(_WORD *)v29 = 0;
      }
      std::string::reserve(v28 + 24, 0);
      *((_QWORD *)v29 + 2) = k.weak_this_.pn.pi_;
      *(_OWORD *)v29 = *(_OWORD *)&k._vptr$EventSource;
      memset(&k, 0, 24);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        operator delete((void *)v78[1].m128i_i64[0]);
        if ( ((__int64)k._vptr$EventSource & 1) != 0 )
          operator delete(k.weak_this_.pn.pi_);
      }
      RBX::format((RBX *)&k, "%f", *((double *)this + 30));
      v78[1].m128i_i64[0] = 0;
      v78[0].m128i_i8[0] = 26;
      strcpy(&v78[0].m128i_i8[1], "heartbeatRate");
      v78[0].m128i_i8[15] = 0;
      v30 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      v31 = v30 + 24;
      if ( (v30[24] & 1) != 0 )
      {
        **((_BYTE **)v30 + 5) = 0;
        *((_QWORD *)v30 + 4) = 0;
      }
      else
      {
        *(_WORD *)v31 = 0;
      }
      std::string::reserve(v30 + 24, 0);
      *((_QWORD *)v31 + 2) = k.weak_this_.pn.pi_;
      *(_OWORD *)v31 = *(_OWORD *)&k._vptr$EventSource;
      memset(&k, 0, 24);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        operator delete((void *)v78[1].m128i_i64[0]);
        if ( ((__int64)k._vptr$EventSource & 1) != 0 )
          operator delete(k.weak_this_.pn.pi_);
      }
      RBX::format((RBX *)&k, "%.1f", v81);
      memset(v78, 0, 24);
      v78[0].m128i_i8[0] = 8;
      strcpy(&v78[0].m128i_i8[1], "ping");
      v32 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      v33 = v32 + 24;
      if ( (v32[24] & 1) != 0 )
      {
        **((_BYTE **)v32 + 5) = 0;
        *((_QWORD *)v32 + 4) = 0;
      }
      else
      {
        *(_WORD *)v33 = 0;
      }
      std::string::reserve(v32 + 24, 0);
      *((_QWORD *)v33 + 2) = k.weak_this_.pn.pi_;
      *(__m128i *)v33 = _mm_load_si128((const __m128i *)&k);
      memset(&k, 0, 24);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        operator delete((void *)v78[1].m128i_i64[0]);
        if ( ((__int64)k._vptr$EventSource & 1) != 0 )
          operator delete(k.weak_this_.pn.pi_);
      }
      Average = RBX::RunService::physicsLoadAverage(v10);
      RBX::format((RBX *)&k, "%f", Average);
      v78[1].m128i_i64[0] = 6645504;
      v78[0].m128i_i8[0] = 36;
      *(__m128i *)((char *)v78 + 1) = _mm_loadu_si128((const __m128i *)"physicsLoadAverage");
      v35 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      v36 = v35 + 24;
      if ( (v35[24] & 1) != 0 )
      {
        **((_BYTE **)v35 + 5) = 0;
        *((_QWORD *)v35 + 4) = 0;
      }
      else
      {
        *(_WORD *)v36 = 0;
      }
      std::string::reserve(v35 + 24, 0);
      *((_QWORD *)v36 + 2) = k.weak_this_.pn.pi_;
      *(__m128i *)v36 = _mm_load_si128((const __m128i *)&k);
      memset(&k, 0, 24);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        operator delete((void *)v78[1].m128i_i64[0]);
        if ( ((__int64)k._vptr$EventSource & 1) != 0 )
          operator delete(k.weak_this_.pn.pi_);
      }
      v37 = RBX::RunService::physicsEnvironmentSpeed(v10);
      RBX::format((RBX *)&k, "%f", v37);
      memset(v78, 0, 24);
      v38 = (__m128i *)operator new(0x20u);
      v78[1].m128i_i64[0] = (__int64)v38;
      v78[0] = (__m128i)xmmword_3E8C30;
      *v38 = _mm_loadu_si128((const __m128i *)"physicsEnvironmentSpeed");
      strcpy(&v38->m128i_i8[15], "entSpeed");
      v39 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      v40 = v39 + 24;
      if ( (v39[24] & 1) != 0 )
      {
        **((_BYTE **)v39 + 5) = 0;
        *((_QWORD *)v39 + 4) = 0;
      }
      else
      {
        *(_WORD *)v40 = 0;
      }
      std::string::reserve(v39 + 24, 0);
      *((_QWORD *)v40 + 2) = k.weak_this_.pn.pi_;
      *(_OWORD *)v40 = *(_OWORD *)&k._vptr$EventSource;
      memset(&k, 0, 24);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        operator delete((void *)v78[1].m128i_i64[0]);
        if ( ((__int64)k._vptr$EventSource & 1) != 0 )
          operator delete(k.weak_this_.pn.pi_);
      }
      RBX::format((RBX *)&k, "%f", second);
      v78[0].m128i_i8[9] = 0;
      v78[0].m128i_i16[5] = 0;
      v78[0].m128i_i32[3] = 0;
      v78[1].m128i_i64[0] = 0;
      v78[0].m128i_i8[0] = 16;
      strcpy(&v78[0].m128i_i8[1], "gameTim");
      v41 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      v42 = v41 + 24;
      if ( (v41[24] & 1) != 0 )
      {
        **((_BYTE **)v41 + 5) = 0;
        *((_QWORD *)v41 + 4) = 0;
      }
      else
      {
        *(_WORD *)v42 = 0;
      }
      std::string::reserve(v41 + 24, 0);
      *((_QWORD *)v42 + 2) = k.weak_this_.pn.pi_;
      *(__m128i *)v42 = _mm_load_si128((const __m128i *)&k);
      memset(&k, 0, 24);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        operator delete((void *)v78[1].m128i_i64[0]);
        if ( ((__int64)k._vptr$EventSource & 1) != 0 )
          operator delete(k.weak_this_.pn.pi_);
      }
      RBX::format((RBX *)&k, "%lld", *(_QWORD *)(*((_QWORD *)this + 15) + 8LL));
      v78[0].m128i_i32[3] = 0;
      v78[1].m128i_i64[0] = 0;
      v78[0].m128i_i8[0] = 20;
      strcpy(&v78[0].m128i_i8[1], "universeId");
      v43 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      v44 = v43 + 24;
      if ( (v43[24] & 1) != 0 )
      {
        **((_BYTE **)v43 + 5) = 0;
        *((_QWORD *)v43 + 4) = 0;
      }
      else
      {
        *(_WORD *)v44 = 0;
      }
      std::string::reserve(v43 + 24, 0);
      *((_QWORD *)v44 + 2) = k.weak_this_.pn.pi_;
      *(__m128i *)v44 = _mm_load_si128((const __m128i *)&k);
      memset(&k, 0, 24);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        operator delete((void *)v78[1].m128i_i64[0]);
        if ( ((__int64)k._vptr$EventSource & 1) != 0 )
          operator delete(k.weak_this_.pn.pi_);
      }
      v45 = *((_QWORD *)this + 15);
      if ( (*(_BYTE *)(v45 + 24) & 1) != 0 )
        v46 = *(_QWORD *)(v45 + 40);
      else
        v46 = v45 + 25;
      k.weak_this_.px = 0;
      k.weak_this_.pn.pi_ = 0;
      LOBYTE(k._vptr$EventSource) = 16;
      *(int (***)(void))((char *)&k._vptr$EventSource + 1) = (int (**)(void))0x65646F43656D6167LL;
      v47 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      &k);
      std::string::assign(v47 + 24, v46);
      if ( ((__int64)k._vptr$EventSource & 1) != 0 )
        operator delete(k.weak_this_.pn.pi_);
      ClientCount = RBX::Network::Server::getClientCount((RBX::Network::Server *)px);
      RBX::format((RBX *)&k, "%d", ClientCount);
      v78[0].m128i_i32[3] = 0;
      v78[1].m128i_i64[0] = 0;
      v78[0].m128i_i8[0] = 22;
      *(__int64 *)((char *)v78[0].m128i_i64 + 1) = 0x6F43746E65696C63LL;
      *(__int32 *)((char *)&v78[0].m128i_i32[2] + 1) = (int)&unk_746E75;
      v49 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      v50 = v49 + 24;
      if ( (v49[24] & 1) != 0 )
      {
        **((_BYTE **)v49 + 5) = 0;
        *((_QWORD *)v49 + 4) = 0;
      }
      else
      {
        *(_WORD *)v50 = 0;
      }
      std::string::reserve(v49 + 24, 0);
      *((_QWORD *)v50 + 2) = k.weak_this_.pn.pi_;
      *(__m128i *)v50 = _mm_load_si128((const __m128i *)&k);
      memset(&k, 0, 24);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        operator delete((void *)v78[1].m128i_i64[0]);
        if ( ((__int64)k._vptr$EventSource & 1) != 0 )
          operator delete(k.weak_this_.pn.pi_);
      }
      RBX::format((RBX *)&k, "%d", *(_DWORD *)(*((_QWORD *)this + 15) + 168LL));
      memset(v78, 0, 24);
      v51 = (__m128i *)operator new(0x20u);
      v78[1].m128i_i64[0] = (__int64)v51;
      v78[0] = (__m128i)xmmword_3E8C30;
      *v51 = _mm_loadu_si128((const __m128i *)"preferredPlayerCapacity");
      strcpy(&v51->m128i_i8[15], "Capacity");
      v52 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      v53 = v52 + 24;
      if ( (v52[24] & 1) != 0 )
      {
        **((_BYTE **)v52 + 5) = 0;
        *((_QWORD *)v52 + 4) = 0;
      }
      else
      {
        *(_WORD *)v53 = 0;
      }
      std::string::reserve(v52 + 24, 0);
      *((_QWORD *)v53 + 2) = k.weak_this_.pn.pi_;
      *(__m128i *)v53 = _mm_load_si128((const __m128i *)&k);
      memset(&k, 0, 24);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        operator delete((void *)v78[1].m128i_i64[0]);
        if ( ((__int64)k._vptr$EventSource & 1) != 0 )
          operator delete(k.weak_this_.pn.pi_);
      }
      v54 = *(_DWORD *)(*((_QWORD *)this + 15) + 16LL);
      HIDWORD(k.weak_this_.px) = 0;
      k.weak_this_.pn.pi_ = 0;
      LOBYTE(k._vptr$EventSource) = 22;
      *(int (***)(void))((char *)&k._vptr$EventSource + 1) = (int (**)(void))0x4564756F6C437369LL;
      *(_DWORD *)((char *)&k.weak_this_.px + 1) = (_DWORD)&unk_746964;
      v55 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      &k);
      v56 = "false";
      v57 = "false";
      if ( (unsigned int)(v54 - 3) < 2 )
        v57 = "true";
      std::string::assign(v55 + 24, v57);
      if ( ((__int64)k._vptr$EventSource & 1) != 0 )
        operator delete(k.weak_this_.pn.pi_);
      RBX::DebugSettings::getRobloxVersionSafe(&k);
      v58 = (char)k._vptr$EventSource;
      pi = k.weak_this_.pn.pi_;
      v78[0].m128i_i32[3] = 0;
      v78[1].m128i_i64[0] = 0;
      v78[0].m128i_i8[0] = 20;
      strcpy(&v78[0].m128i_i8[1], "rccVersion");
      v60 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      if ( (v58 & 1) == 0 )
        pi = (boost::detail::sp_counted_base *)((char *)&k._vptr$EventSource + 1);
      std::string::assign(v60 + 24, pi);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
        operator delete((void *)v78[1].m128i_i64[0]);
      if ( ((__int64)k._vptr$EventSource & 1) != 0 )
        operator delete(k.weak_this_.pn.pi_);
      RBX::format((RBX *)&k, "%f", *((double *)this + 32) + *((double *)this + 31));
      v78[0].m128i_i8[9] = 0;
      v78[0].m128i_i16[5] = 0;
      v78[0].m128i_i32[3] = 0;
      v78[1].m128i_i64[0] = 0;
      v78[0].m128i_i8[0] = 16;
      strcpy(&v78[0].m128i_i8[1], "cpuUsag");
      v61 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      v62 = v61 + 24;
      if ( (v61[24] & 1) != 0 )
      {
        **((_BYTE **)v61 + 5) = 0;
        *((_QWORD *)v61 + 4) = 0;
      }
      else
      {
        *(_WORD *)v62 = 0;
      }
      std::string::reserve(v61 + 24, 0);
      *((_QWORD *)v62 + 2) = k.weak_this_.pn.pi_;
      *(__m128i *)v62 = _mm_load_si128((const __m128i *)&k);
      memset(&k, 0, 24);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        operator delete((void *)v78[1].m128i_i64[0]);
        if ( ((__int64)k._vptr$EventSource & 1) != 0 )
          operator delete(k.weak_this_.pn.pi_);
      }
      v63 = RBX::MemoryStats::usedMemoryBytes();
      RBX::format((RBX *)&k, "%llu", v63);
      v78[1].m128i_i8[1] = 0;
      v78[1].m128i_i16[1] = 0;
      v78[1].m128i_i32[1] = 0;
      v78[0].m128i_i8[0] = 30;
      strcpy(&v78[0].m128i_i8[1], "usedMemoryBytes");
      v64 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      v65 = v64 + 24;
      if ( (v64[24] & 1) != 0 )
      {
        **((_BYTE **)v64 + 5) = 0;
        *((_QWORD *)v64 + 4) = 0;
      }
      else
      {
        *(_WORD *)v65 = 0;
      }
      std::string::reserve(v64 + 24, 0);
      *((_QWORD *)v65 + 2) = k.weak_this_.pn.pi_;
      *(__m128i *)v65 = _mm_load_si128((const __m128i *)&k);
      memset(&k, 0, 24);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        operator delete((void *)v78[1].m128i_i64[0]);
        if ( ((__int64)k._vptr$EventSource & 1) != 0 )
          operator delete(k.weak_this_.pn.pi_);
      }
      v82[0] = RBX::Player::getUserID((const RBX::Player *)player->px);
      second = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,double>>,long,double,boost::hash<long>,std::equal_to<long>>>::operator[](
                 (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,double> >,long,double,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 72),
                 v82)->second;
      std::string::basic_string(&k, (char *)player->px + 744);
      RBX::format((RBX *)v78, "%lld", v82[0]);
      k.RBX::GuidItem<RBX::Instance> = 0;
      LOBYTE(k.xmlId.px) = 12;
      strcpy((char *)&k.xmlId.px + 1, "UserId");
      v66 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      &k.xmlId);
      v67 = v66 + 24;
      if ( (v66[24] & 1) != 0 )
      {
        **((_BYTE **)v66 + 5) = 0;
        *((_QWORD *)v66 + 4) = 0;
      }
      else
      {
        *(_WORD *)v67 = 0;
      }
      std::string::reserve(v66 + 24, 0);
      *((_QWORD *)v67 + 2) = v78[1].m128i_i64[0];
      *(__m128i *)v67 = _mm_load_si128(v78);
      memset(v78, 0, 24);
      if ( ((__int64)k.xmlId.px & 1) != 0 )
      {
        operator delete(*(void **)&k.guid);
        if ( (v78[0].m128i_i8[0] & 1) != 0 )
          operator delete((void *)v78[1].m128i_i64[0]);
      }
      std::string::basic_string(v78, (char *)player->px + 616);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
      {
        if ( !v78[0].m128i_i64[1] )
        {
LABEL_149:
          if ( !(unsigned int)std::string::compare(v78, 0, -1, &uri_string, 0) )
            goto LABEL_151;
        }
      }
      else if ( !((unsigned __int64)v78[0].m128i_u8[0] >> 1) )
      {
        goto LABEL_149;
      }
      v56 = "true";
LABEL_151:
      memset(&k.xmlId, 0, 24);
      LOBYTE(k.xmlId.px) = 8;
      strcpy((char *)&k.xmlId.px + 1, "IsVr");
      v68 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      &k.xmlId);
      std::string::assign(v68 + 24, v56);
      if ( ((__int64)k.xmlId.px & 1) != 0 )
        operator delete(*(void **)&k.guid);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
        operator delete((void *)v78[1].m128i_i64[0]);
      RBX::format((RBX *)v78, "%f", second);
      k.guid = (RBX::Guid)6579456LL;
      LOBYTE(k.xmlId.px) = 36;
      *(__m128i *)((char *)&k.xmlId.px + 1) = _mm_loadu_si128((const __m128i *)"GameTimeWhenJoined");
      v69 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      &k.xmlId);
      v70 = v69 + 24;
      if ( (v69[24] & 1) != 0 )
      {
        **((_BYTE **)v69 + 5) = 0;
        *((_QWORD *)v69 + 4) = 0;
      }
      else
      {
        *(_WORD *)v70 = 0;
      }
      std::string::reserve(v69 + 24, 0);
      *((_QWORD *)v70 + 2) = v78[1].m128i_i64[0];
      *(__m128i *)v70 = _mm_load_si128(v78);
      memset(v78, 0, 24);
      if ( ((__int64)k.xmlId.px & 1) != 0 )
      {
        operator delete(*(void **)&k.guid);
        if ( (v78[0].m128i_i8[0] & 1) != 0 )
          operator delete((void *)v78[1].m128i_i64[0]);
      }
      v78[1].m128i_i64[0] = 0;
      v78[0].m128i_i8[0] = 26;
      strcpy(&v78[0].m128i_i8[1], "GameSessionId");
      v78[0].m128i_i8[15] = 0;
      v71 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      v78);
      std::string::operator=(v71 + 24, &k);
      if ( (v78[0].m128i_i8[0] & 1) != 0 )
        operator delete((void *)v78[1].m128i_i64[0]);
      LODWORD(k.propertyChangedSignal.head.px) = *((_DWORD *)player->px + 352);
      RBX::StringConverter<RBX::MembershipType>::convertToString(v78, &k.propertyChangedSignal, 0.0);
      k.guid = 0;
      LOBYTE(k.xmlId.px) = 28;
      strcpy((char *)&k.xmlId.px + 1, "MembershipType");
      v72 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&k.name,
                      &k.xmlId);
      v73 = v72 + 24;
      if ( (v72[24] & 1) != 0 )
      {
        **((_BYTE **)v72 + 5) = 0;
        *((_QWORD *)v72 + 4) = 0;
      }
      else
      {
        *(_WORD *)v73 = 0;
      }
      std::string::reserve(v72 + 24, 0);
      *((_QWORD *)v73 + 2) = v78[1].m128i_i64[0];
      *(__m128i *)v73 = _mm_load_si128(v78);
      memset(v78, 0, 24);
      if ( ((__int64)k.xmlId.px & 1) != 0 )
      {
        operator delete(*(void **)&k.guid);
        if ( (v78[0].m128i_i8[0] & 1) != 0 )
          operator delete((void *)v78[1].m128i_i64[0]);
      }
      PlayerCheatHandlingReplicator = RBX::Network::getPlayerCheatHandlingReplicator((RBX::Player *)player->px);
      if ( PlayerCheatHandlingReplicator )
        RBX::Network::CheatHandlingServerReplicator::appendPlayerBotCheckResultsToEventStreamReport(
          PlayerCheatHandlingReplicator,
          (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)&k.name);
      *(__m128i *)((char *)v78 + 8) = 0;
      v78[0].m128i_i8[0] = 12;
      strcpy(&v78[0].m128i_i8[1], "client");
      k.guid = 0;
      LOBYTE(k.xmlId.px) = 28;
      strcpy((char *)&k.xmlId.px + 1, "BotCheckStatus");
      k.combinedSignal.head.px = (rbx::signals::slot_base *)("__libc_start_main" + 10);
      *(_QWORD *)&k.isPublic = 0;
      LOBYTE(k.propertyChangedSignal.head.px) = 18;
      *(rbx::signals::slot_base **)((char *)&k.propertyChangedSignal.head.px + 1) = (rbx::signals::slot_base *)0x616E676953434352LL;
      RBX::Analytics::EventIngest::sendEventDeferred(
        (const std::string *)v78,
        (const std::string *)&k.xmlId,
        (const std::string *)&k.propertyChangedSignal,
        (const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)&k.name);
      if ( ((__int64)k.propertyChangedSignal.head.px & 1) != 0 )
      {
        operator delete(*(void **)&k.isPublic);
        if ( ((__int64)k.xmlId.px & 1) == 0 )
        {
LABEL_173:
          if ( (v78[0].m128i_i8[0] & 1) == 0 )
            goto LABEL_174;
          goto LABEL_188;
        }
      }
      else if ( ((__int64)k.xmlId.px & 1) == 0 )
      {
        goto LABEL_173;
      }
      operator delete(*(void **)&k.guid);
      if ( (v78[0].m128i_i8[0] & 1) == 0 )
      {
LABEL_174:
        if ( ((__int64)k._vptr$EventSource & 1) == 0 )
        {
LABEL_176:
          v75 = k.ancestryChangedSignal.head.px;
          if ( !k.ancestryChangedSignal.head.px )
            goto LABEL_17;
          if ( k.children.object.pn.pi_ )
          {
            v76 = k.children.object.px;
            v77 = (void **)*((_QWORD *)&k.ancestryChangedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>
                           + (__int64)k.children.object.px);
            do
            {
              *((_QWORD *)&v75->rbx::intrusive_ptr_target<rbx::signals::slot_base> + (_QWORD)v76) = *v77;
              if ( ((_BYTE)v77[5] & 1) != 0 )
                operator delete(v77[7]);
              if ( ((_BYTE)v77[2] & 1) != 0 )
                operator delete(v77[4]);
              operator delete(v77);
              --k.children.object.pn.pi_;
              v77 = (void **)*((_QWORD *)&v75->rbx::intrusive_ptr_target<rbx::signals::slot_base> + (_QWORD)v76);
            }
            while ( v77 );
            v75 = k.ancestryChangedSignal.head.px;
          }
          operator delete(v75);
          *(_OWORD *)&k.onDemandPtr.px = 0;
          goto LABEL_18;
        }
LABEL_175:
        operator delete(k.weak_this_.pn.pi_);
        goto LABEL_176;
      }
LABEL_188:
      operator delete((void *)v78[1].m128i_i64[0]);
      if ( ((__int64)k._vptr$EventSource & 1) == 0 )
        goto LABEL_176;
      goto LABEL_175;
    }
LABEL_14:
    v3 = 0;
LABEL_15:
    if ( byte_284A358 )
      FLog::FastLog(
        byte_284A358,
        "ERROR (reportPlayerBotCheckStatusToEventStream) - DataModel is unexpectedly null.",
        0);
LABEL_17:
    if ( v3 )
    {
LABEL_18:
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
  }
}


// Address: 0xddb3b0 | Name: _ZNK3RBX13RCCMonitoring14onGameShutdownEv
void __fastcall RBX::RCCMonitoring::onGameShutdown(const RBX::RCCMonitoring *this)
{
  __int64 v1; // rax
  const char *v2; // rdx
  const char *v3; // rcx
  _QWORD *v4; // r14
  __int64 v5; // rbp
  void **v6; // rbx
  __int128 v7; // [rsp+10h] [rbp-2D8h] BYREF
  void *v8; // [rsp+20h] [rbp-2C8h]
  char v9; // [rsp+30h] [rbp-2B8h] BYREF
  _BYTE v10[23]; // [rsp+31h] [rbp-2B7h]
  __int128 v11; // [rsp+50h] [rbp-298h] BYREF
  void *v12; // [rsp+60h] [rbp-288h]
  _BYTE v13[16]; // [rsp+68h] [rbp-280h] BYREF
  void *v14; // [rsp+78h] [rbp-270h]
  char v15; // [rsp+80h] [rbp-268h] BYREF
  char v16[11]; // [rsp+81h] [rbp-267h] BYREF
  int v17; // [rsp+8Ch] [rbp-25Ch]
  void *v18; // [rsp+90h] [rbp-258h]
  char v19; // [rsp+98h] [rbp-250h]
  void *v20; // [rsp+A8h] [rbp-240h]
  __int64 v21; // [rsp+C0h] [rbp-228h]
  __int64 v22; // [rsp+C8h] [rbp-220h]
  __int128 v23; // [rsp+D8h] [rbp-210h]
  char v24; // [rsp+E8h] [rbp-200h]
  void *v25; // [rsp+F8h] [rbp-1F0h]
  _BYTE v26[16]; // [rsp+110h] [rbp-1D8h] BYREF
  void *v27; // [rsp+120h] [rbp-1C8h]
  _BYTE v28[16]; // [rsp+128h] [rbp-1C0h] BYREF
  void *v29; // [rsp+138h] [rbp-1B0h]
  char v30; // [rsp+140h] [rbp-1A8h]
  void *v31; // [rsp+150h] [rbp-198h]
  char v32; // [rsp+158h] [rbp-190h]
  void *v33; // [rsp+168h] [rbp-180h]
  char v34; // [rsp+170h] [rbp-178h]
  void *v35; // [rsp+180h] [rbp-168h]
  char v36; // [rsp+188h] [rbp-160h]
  void *v37; // [rsp+198h] [rbp-150h]
  __int128 v38; // [rsp+1A0h] [rbp-148h] BYREF
  void *ptr[8]; // [rsp+1B0h] [rbp-138h] BYREF
  __int128 v40; // [rsp+1F0h] [rbp-F8h]
  void *v41[2]; // [rsp+200h] [rbp-E8h]
  int v42; // [rsp+210h] [rbp-D8h]
  _QWORD v43[18]; // [rsp+218h] [rbp-D0h] BYREF
  int v44; // [rsp+2A8h] [rbp-40h]

  if ( byte_29F15D4 )
    FLog::FastLog(byte_29F15D4, "- onGameShutdown -", 0);
  v1 = *((_QWORD *)this + 15);
  if ( (*(_BYTE *)(v1 + 144) & 1) != 0 )
  {
    v2 = *(const char **)(v1 + 160);
    if ( (*(_BYTE *)(v1 + 80) & 1) != 0 )
      goto LABEL_5;
  }
  else
  {
    v2 = (const char *)(v1 + 145);
    if ( (*(_BYTE *)(v1 + 80) & 1) != 0 )
    {
LABEL_5:
      v3 = *(const char **)(v1 + 96);
      goto LABEL_8;
    }
  }
  v3 = (const char *)(v1 + 81);
LABEL_8:
  RBX::format(
    (RBX *)v26,
    "apiKey=%s&gameId=%s&placeId=%lld&universeId=%lld",
    v2,
    v3,
    *(_QWORD *)v1,
    *(_QWORD *)(v1 + 8));
  v38 = 0;
  ptr[0] = 0;
  strcpy((char *)&v38, "\nhttps");
  v17 = 0;
  v18 = 0;
  v15 = 20;
  strcpy(v16, "/v1/Close/");
  v7 = 0;
  v8 = 0;
  RBX::Url::fromComponents((RBX::Url *)v28);
  if ( (v38 & 1) != 0 )
    operator delete(ptr[0]);
  RBX::Url::asString((RBX::Url *)v13);
  *(_QWORD *)&v10[15] = 6648576;
  v9 = 36;
  *(__m128i *)v10 = _mm_loadu_si128(&xmmword_46C224);
  `anonymous namespace'::trackRequest((const std::string *)&v9, *(_DWORD *)(*((_QWORD *)this + 15) + 172LL));
  RBX::Http::Http((RBX::Http *)&v15, (const std::string *)v13, RBX::HttpRequestType::Http_RequestDefault);
  v11 = 0;
  v12 = 0;
  v7 = 0;
  v8 = 0;
  v43[0] = &off_2878EF0;
  v38 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v43, ptr);
  v43[17] = 0;
  v44 = -1;
  *(_QWORD *)&v38 = &off_2878E58;
  v43[0] = off_2878E80;
  std::streambuf::basic_streambuf(ptr);
  ptr[0] = &off_28753A8;
  *(_OWORD *)v41 = 0;
  v40 = 0;
  v42 = 8;
  std::stringbuf::str((std::stringbuf *)ptr, (const std::stringbuf::string_type *)&v7);
  if ( (v7 & 1) != 0 )
    operator delete(v8);
  if ( !stru_2A34AD8.value )
    RBX::Http::postSync(
      (RBX::Http *)&v15,
      (std::istream *)&v38,
      (const std::string *)&xmmword_2A1BE78,
      0,
      (std::string *)&v11,
      0,
      0);
  *(_QWORD *)&v38 = &off_2878E58;
  v43[0] = off_2878E80;
  ptr[0] = &off_28753A8;
  if ( (v40 & 1) != 0 )
    operator delete(v41[0]);
  std::streambuf::~streambuf(ptr);
  std::istream::~istream(&v38, off_2878E98);
  std::ios::~ios(v43);
  if ( (v24 & 1) != 0 )
    operator delete(v25);
  v4 = (_QWORD *)*((_QWORD *)&v23 + 1);
  if ( *((_QWORD *)&v23 + 1) )
  {
    if ( v22 )
    {
      v5 = v21;
      v6 = *(void ***)(*((_QWORD *)&v23 + 1) + 8 * v21);
      do
      {
        v4[v5] = *v6;
        if ( ((_BYTE)v6[5] & 1) != 0 )
          operator delete(v6[7]);
        if ( ((_BYTE)v6[2] & 1) != 0 )
          operator delete(v6[4]);
        operator delete(v6);
        --v22;
        v6 = (void **)v4[v5];
      }
      while ( v6 );
      v4 = (_QWORD *)*((_QWORD *)&v23 + 1);
    }
    operator delete(v4);
    v23 = 0;
  }
  if ( (v19 & 1) != 0 )
  {
    operator delete(v20);
    if ( (v11 & 1) == 0 )
    {
LABEL_30:
      if ( (v9 & 1) == 0 )
        goto LABEL_31;
      goto LABEL_42;
    }
  }
  else if ( (v11 & 1) == 0 )
  {
    goto LABEL_30;
  }
  operator delete(v12);
  if ( (v9 & 1) == 0 )
  {
LABEL_31:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_32;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(*(void **)&v10[15]);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_32:
    if ( (v36 & 1) == 0 )
      goto LABEL_33;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v14);
  if ( (v36 & 1) == 0 )
  {
LABEL_33:
    if ( (v34 & 1) == 0 )
      goto LABEL_34;
    goto LABEL_45;
  }
LABEL_44:
  operator delete(v37);
  if ( (v34 & 1) == 0 )
  {
LABEL_34:
    if ( (v32 & 1) == 0 )
      goto LABEL_35;
    goto LABEL_46;
  }
LABEL_45:
  operator delete(v35);
  if ( (v32 & 1) == 0 )
  {
LABEL_35:
    if ( (v30 & 1) == 0 )
      goto LABEL_36;
    goto LABEL_47;
  }
LABEL_46:
  operator delete(v33);
  if ( (v30 & 1) == 0 )
  {
LABEL_36:
    if ( (v28[0] & 1) == 0 )
      goto LABEL_37;
    goto LABEL_48;
  }
LABEL_47:
  operator delete(v31);
  if ( (v28[0] & 1) == 0 )
  {
LABEL_37:
    if ( (v26[0] & 1) == 0 )
      return;
    goto LABEL_38;
  }
LABEL_48:
  operator delete(v29);
  if ( (v26[0] & 1) == 0 )
    return;
LABEL_38:
  operator delete(v27);
}


// Address: 0xddbcc0 | Name: _ZN3RBX13RCCMonitoring10initializeEv
void __fastcall RBX::RCCMonitoring::initialize(RBX::RCCMonitoring *this)
{
  volatile signed __int32 *v1; // r13
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  rbx::signals::signal_base *v4; // rbp
  __int64 v5; // rax
  RBX::Players **v6; // rax
  rbx::signals::signal_base *v7; // r12
  volatile signed __int32 *v8; // r14
  unsigned int v9; // ebx
  unsigned int v10; // ebp
  void *v11; // r15
  unsigned int v12; // ebx
  void *v13; // rbp
  rbx::signals::signal_base *v14; // r12
  rbx::signals::signal_base *v15; // rbx
  volatile signed __int32 *v16; // rbp
  unsigned int v17; // r15d
  char *v18; // rbp
  rbx::signals::signal_base *v19; // rbx
  unsigned int v20; // ebx
  unsigned int v21; // r15d
  void *v22; // rbp
  unsigned int v23; // ebx
  void *v24; // rbp
  rbx::signals::signal_base *v25; // r12
  __int64 v26; // [rsp+8h] [rbp-40h]
  rbx::signals::signal_base *v27; // [rsp+10h] [rbp-38h]

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    do
    {
      if ( !v2 )
        goto LABEL_45;
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    }
    while ( v3 != v2 );
    v4 = (rbx::signals::signal_base *)*((_QWORD *)this + 6);
    if ( !v4 )
      goto LABEL_46;
    v5 = *((_QWORD *)this + 15);
    if ( !v5 )
      goto LABEL_46;
    if ( byte_29F15D4 )
      FLog::FastLog(byte_29F15D4, "gsmInterval - %d", (const void *)*(int *)(v5 + 128));
    v27 = v4;
    v6 = (RBX::Players **)RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)&v4[17]);
    v7 = (rbx::signals::signal_base *)*v6;
    RBX::Players::setMaxPlayers(*v6, *(_DWORD *)(*((_QWORD *)this + 15) + 132LL));
    RBX::Players::setPreferredPlayers((RBX::Players *)v7, *(_DWORD *)(*((_QWORD *)this + 15) + 132LL));
    v26 = *(_QWORD *)this;
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 1);
    if ( v8 )
      _InterlockedAdd(v8 + 3, 1u);
    if ( *((_BYTE *)this + 232) || *(_DWORD *)(*((_QWORD *)this + 15) + 16LL) == 3 )
    {
      if ( byte_29F15D4 )
        FLog::FastLog(byte_29F15D4, "Cloud Edit path - register 'playerConnectingSignal'.", 0);
      if ( v8 )
        _InterlockedAdd(v8 + 3, 1u);
      v9 = dword_2CE45C8;
      v10 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v11 = operator new(0x38u);
      *(_QWORD *)v11 = 0x100000000LL;
      *((_QWORD *)v11 + 1) = rbx::signals::slot_with_functor<RBX::RCCMonitoring::initialize(void)::$_0,boost::shared_ptr<RBX::Instance>>::do_call;
      *((_QWORD *)v11 + 2) = rbx::signals::slot_with_functor<RBX::RCCMonitoring::initialize(void)::$_0,boost::shared_ptr<RBX::Instance>>::do_dtor;
      *((_QWORD *)v11 + 3) = 0;
      *((_QWORD *)v11 + 4) = v7 + 101;
      *((_QWORD *)v11 + 5) = v26;
      *((_QWORD *)v11 + 6) = v8;
      if ( v8 )
        _InterlockedAdd(v8 + 3, 1u);
      rbx::signals::signal_base::insert(v7 + 101, (rbx::signals::slot_base *)v11);
      _InterlockedAdd((volatile signed __int32 *)v11 + 1, 1u);
      RBX::Memory::setCurrentCategory(v10);
      if ( !_InterlockedSub((volatile signed __int32 *)v11 + 1, 1u) )
        operator delete(v11);
      if ( v8 )
      {
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        _InterlockedAdd(v8 + 3, 1u);
      }
      v12 = RBX::Memory::setCurrentCategory(v9);
      v13 = operator new(0x38u);
      v14 = v7 + 102;
      *(_QWORD *)v13 = 0x100000000LL;
      *((_QWORD *)v13 + 1) = rbx::signals::slot_with_functor<RBX::RCCMonitoring::initialize(void)::$_1,boost::shared_ptr<RBX::Instance>>::do_call;
      *((_QWORD *)v13 + 2) = rbx::signals::slot_with_functor<RBX::RCCMonitoring::initialize(void)::$_1,boost::shared_ptr<RBX::Instance>>::do_dtor;
      *((_QWORD *)v13 + 3) = 0;
      *((_QWORD *)v13 + 4) = v14;
      *((_QWORD *)v13 + 5) = v26;
      *((_QWORD *)v13 + 6) = v8;
      if ( v8 )
        _InterlockedAdd(v8 + 3, 1u);
      rbx::signals::signal_base::insert(v14, (rbx::signals::slot_base *)v13);
      _InterlockedAdd((volatile signed __int32 *)v13 + 1, 1u);
      RBX::Memory::setCurrentCategory(v12);
      v15 = v27;
      if ( !_InterlockedSub((volatile signed __int32 *)v13 + 1, 1u) )
        operator delete(v13);
      if ( !v8 )
        goto LABEL_33;
      v16 = v8 + 3;
      if ( _InterlockedSub(v8 + 3, 1u) )
      {
LABEL_32:
        _InterlockedAdd(v16, 1u);
LABEL_33:
        v17 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
        v18 = (char *)operator new(0x38u);
        v19 = v15 + 39;
        *(_QWORD *)v18 = 0x100000000LL;
        *(__m128i *)(v18 + 8) = _mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::RCCMonitoring::initialize(void)::$_4>::do_call,
                                  (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::RCCMonitoring::initialize(void)::$_4>::do_dtor);
        *((_QWORD *)v18 + 3) = 0;
        *((_QWORD *)v18 + 4) = v19;
        *((_QWORD *)v18 + 5) = v26;
        *((_QWORD *)v18 + 6) = v8;
        if ( v8 )
          _InterlockedAdd(v8 + 3, 1u);
        rbx::signals::signal_base::insert(v19, (rbx::signals::slot_base *)v18);
        _InterlockedAdd((volatile signed __int32 *)v18 + 1, 1u);
        RBX::Memory::setCurrentCategory(v17);
        if ( !_InterlockedSub((volatile signed __int32 *)v18 + 1, 1u) )
          operator delete(v18);
        if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        if ( byte_29F15D4 )
          FLog::FastLog(byte_29F15D4, "RCCMonitoring initialized.", 0);
        if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        goto LABEL_48;
      }
    }
    else
    {
      if ( byte_29F15D4 )
        FLog::FastLog(byte_29F15D4, "Standard game path - register 'playerAddedSignal'.", 0);
      if ( v8 )
        _InterlockedAdd(v8 + 3, 1u);
      v20 = dword_2CE45C8;
      v21 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v22 = operator new(0x38u);
      *(_QWORD *)v22 = 0x100000000LL;
      *((_QWORD *)v22 + 1) = rbx::signals::slot_with_functor<RBX::RCCMonitoring::initialize(void)::$_2,boost::shared_ptr<RBX::Instance>>::do_call;
      *((_QWORD *)v22 + 2) = rbx::signals::slot_with_functor<RBX::RCCMonitoring::initialize(void)::$_2,boost::shared_ptr<RBX::Instance>>::do_dtor;
      *((_QWORD *)v22 + 3) = 0;
      *((_QWORD *)v22 + 4) = v7 + 92;
      *((_QWORD *)v22 + 5) = v26;
      *((_QWORD *)v22 + 6) = v8;
      if ( v8 )
        _InterlockedAdd(v8 + 3, 1u);
      rbx::signals::signal_base::insert(v7 + 92, (rbx::signals::slot_base *)v22);
      _InterlockedAdd((volatile signed __int32 *)v22 + 1, 1u);
      RBX::Memory::setCurrentCategory(v21);
      if ( !_InterlockedSub((volatile signed __int32 *)v22 + 1, 1u) )
        operator delete(v22);
      if ( v8 )
      {
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        _InterlockedAdd(v8 + 3, 1u);
      }
      v23 = RBX::Memory::setCurrentCategory(v20);
      v24 = operator new(0x38u);
      v25 = v7 + 95;
      *(_QWORD *)v24 = 0x100000000LL;
      *((_QWORD *)v24 + 1) = rbx::signals::slot_with_functor<RBX::RCCMonitoring::initialize(void)::$_3,boost::shared_ptr<RBX::Instance>>::do_call;
      *((_QWORD *)v24 + 2) = rbx::signals::slot_with_functor<RBX::RCCMonitoring::initialize(void)::$_3,boost::shared_ptr<RBX::Instance>>::do_dtor;
      *((_QWORD *)v24 + 3) = 0;
      *((_QWORD *)v24 + 4) = v25;
      *((_QWORD *)v24 + 5) = v26;
      *((_QWORD *)v24 + 6) = v8;
      if ( v8 )
        _InterlockedAdd(v8 + 3, 1u);
      rbx::signals::signal_base::insert(v25, (rbx::signals::slot_base *)v24);
      _InterlockedAdd((volatile signed __int32 *)v24 + 1, 1u);
      RBX::Memory::setCurrentCategory(v23);
      v15 = v27;
      if ( !_InterlockedSub((volatile signed __int32 *)v24 + 1, 1u) )
        operator delete(v24);
      if ( !v8 )
        goto LABEL_33;
      v16 = v8 + 3;
      if ( _InterlockedSub(v8 + 3, 1u) )
        goto LABEL_32;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    goto LABEL_32;
  }
LABEL_45:
  v1 = 0;
LABEL_46:
  if ( byte_284A358 )
    FLog::FastLog(byte_284A358, "ERROR - 1 more initialize dependencies is null.", 0);
LABEL_48:
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0xddc440 | Name: _ZN3RBX13RCCMonitoringC2ERKN5boost10shared_ptrINS_9DataModelEEERKNS2_INS_18RCCMonitorSettingsEEE
void __fastcall RBX::RCCMonitoring::RCCMonitoring(
        RBX::RCCMonitoring *this,
        const boost::shared_ptr<RBX::DataModel> *dm,
        const boost::shared_ptr<RBX::RCCMonitorSettings> *settings)
{
  boost::detail::sp_counted_base *pi; // rax
  const boost::unordered::detail::false_type *v6; // rax
  __int64 v7; // rcx
  const boost::unordered::detail::false_type *v8; // rdx
  __int64 v9; // rsi
  const boost::unordered::detail::false_type *v10; // rdx
  boost::detail::sp_counted_base *v11; // rax
  char *px; // rdx
  const char *v13; // rdx
  char *v14; // rdx
  const char *v15; // rdx
  char *v16; // rdx
  const char *v17; // rdx
  RBX *v18; // rdi
  char *v19; // rdx
  const char *v20; // rdx
  bool v21; // al

  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 6) = dm->px;
  pi = dm->pn.pi_;
  *((_QWORD *)this + 7) = pi;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  *((double *)this + 8) = G3D::System::time();
  *((_BYTE *)this + 72) = 0;
  v6 = &stru_495510;
  v7 = 38;
  do
  {
    v8 = v6;
    v9 = v7 + ~(v7 / 2);
    if ( *(_QWORD *)&v6[8 * (v7 / 2)].gap0 >= 0xBu )
      v9 = v7 / 2;
    v6 += 8 * (v7 / 2) + 8;
    if ( *(_QWORD *)&v8[8 * (v7 / 2)].gap0 >= 0xBu )
      v6 = v8;
    v7 = v9;
  }
  while ( v9 );
  v10 = v6 - 8;
  if ( v6 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v10 = v6;
  *((_QWORD *)this + 10) = *(_QWORD *)&v10->gap0;
  *((_QWORD *)this + 11) = 0;
  *((_DWORD *)this + 24) = 1065353216;
  *(_OWORD *)((char *)this + 104) = 0;
  *((_QWORD *)this + 15) = settings->px;
  v11 = settings->pn.pi_;
  *((_QWORD *)this + 16) = v11;
  if ( v11 )
    _InterlockedAdd(&v11->use_count_, 1u);
  px = (char *)settings->px;
  if ( (*((_BYTE *)settings->px + 56) & 1) != 0 )
    v13 = (const char *)*((_QWORD *)px + 9);
  else
    v13 = px + 57;
  RBX::format((RBX::RCCMonitoring *)((char *)this + 136), "games.api.%s", v13);
  v14 = (char *)settings->px;
  if ( (*((_BYTE *)settings->px + 56) & 1) != 0 )
    v15 = (const char *)*((_QWORD *)v14 + 9);
  else
    v15 = v14 + 57;
  RBX::format((RBX::RCCMonitoring *)((char *)this + 160), "gameinstances.api.%s", v15);
  v16 = (char *)settings->px;
  if ( (*((_BYTE *)settings->px + 56) & 1) != 0 )
    v17 = (const char *)*((_QWORD *)v16 + 9);
  else
    v17 = v16 + 57;
  RBX::format((RBX::RCCMonitoring *)((char *)this + 184), "assetgame.%s", v17);
  v18 = (RBX::RCCMonitoring *)((char *)this + 208);
  v19 = (char *)settings->px;
  if ( (*((_BYTE *)settings->px + 56) & 1) != 0 )
    v20 = (const char *)*((_QWORD *)v19 + 9);
  else
    v20 = v19 + 57;
  RBX::format(v18, "api.%s", v20);
  v21 = stru_29FDA00.value && *(_DWORD *)(*((_QWORD *)this + 15) + 16LL) != 3;
  *((_BYTE *)this + 232) = v21;
  *((_QWORD *)this + 35) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
}


// Address: 0xddc7d0 | Name: _ZN3RBX13RCCMonitoring3runEv
void __fastcall RBX::RCCMonitoring::run(RBX::RCCMonitoring *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __int64 v4; // r15
  const RBX::ServiceProvider *v5; // r15
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::TimerService *v7; // rbp
  RBX::Profiler::PercentileMonitor *v8; // rax
  RBX::TimerService *v9; // rax
  void (__fastcall *v10)(_BYTE *, _BYTE *, __int64); // rax
  RBX::TimerService *v11; // rax
  void (__fastcall *v12)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v13)(_BYTE *, _BYTE *, __int64); // rax
  _BYTE func[96]; // [rsp+0h] [rbp-188h] BYREF
  std::function<void (const std::string &)> createDirectoryCallback; // [rsp+60h] [rbp-128h] BYREF
  std::function<std::string (const std::string &,const std::string &)> generateSummaryFileName; // [rsp+90h] [rbp-F8h] BYREF
  std::function<std::string ()> getJobId; // [rsp+C0h] [rbp-C8h] BYREF
  _QWORD v18[4]; // [rsp+F0h] [rbp-98h] BYREF
  _QWORD *v19; // [rsp+110h] [rbp-78h]
  _QWORD v20[4]; // [rsp+120h] [rbp-68h] BYREF
  _QWORD *v21; // [rsp+140h] [rbp-48h]
  unsigned __int64 v22; // [rsp+150h] [rbp-38h]

  v22 = __readfsqword(0x28u);
  if ( byte_29F15D4 )
    FLog::FastLog(byte_29F15D4, "RCCMonitoring::run started.", 0);
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = *((_QWORD *)this + 6);
        if ( !v4 )
          goto LABEL_20;
        v5 = (const RBX::ServiceProvider *)(v4 + 136);
        px = RBX::ServiceProvider::refByClass<RBX::Network::Server>(v5)->px;
        if ( px && LODWORD(px[22].name.h.h) )
        {
          v7 = RBX::ServiceProvider::create<RBX::TimerService>(v5);
          if ( v7 )
          {
            if ( gettimeofday((struct timeval *)this + 27, 0)
              || getrusage(__rusage_who::RUSAGE_SELF, (struct rusage *)this + 2) )
            {
              if ( byte_284A358 )
                FLog::FastLog(byte_284A358, "ERROR - RCCMonitoring failed to initialize resource usage", 0);
            }
            else
            {
              *(_OWORD *)&func[72] = (unsigned __int64)RBX::RCCMonitoring::updateResourceUsage;
              *(_QWORD *)&func[88] = this;
              *(_QWORD *)&func[64] = (char *)off_2879BB8 + 1;
              RBX::TimerService::delay(v7, *(boost::function0<void>_0 *)func, (double)dword_284F1A8);
              if ( off_2879BB8 != (__int64 (__fastcall **)())-1LL )
              {
                if ( (func[64] & 1) == 0 )
                {
                  v13 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&func[64] & 0xFFFFFFFFFFFFFFFELL);
                  if ( v13 )
                    v13(&func[72], &func[72], 2);
                }
                *(_QWORD *)&func[64] = 0;
              }
            }
          }
          if ( stru_2BABD88.value )
          {
            v8 = RBX::Profiler::PercentileMonitor::get();
            v20[0] = &off_2879820;
            v20[1] = this;
            v21 = v20;
            v18[0] = &off_28798A8;
            v18[1] = this;
            v19 = v18;
            *(_QWORD *)getJobId.__buf_.__lx = &::getJobId;
            getJobId.__f_ = (std::function<std::string ()>::__base *)&getJobId;
            *(_QWORD *)generateSummaryFileName.__buf_.__lx = &::generateSummaryFileName;
            generateSummaryFileName.__f_ = (std::function<std::string (const std::string &,const std::string &)>::__base *)&generateSummaryFileName;
            *(_QWORD *)createDirectoryCallback.__buf_.__lx = &::createDirectoryCallback;
            createDirectoryCallback.__f_ = (std::function<void (const std::string &)>::__base *)&createDirectoryCallback;
            RBX::Profiler::PercentileMonitor::setMicroprofileCallbacks(
              v8,
              *(std::function<void (const std::string &,const std::string &)> *)func,
              *(std::function<void ()> *)&func[48],
              createDirectoryCallback,
              generateSummaryFileName,
              getJobId);
            if ( &createDirectoryCallback == (std::function<void (const std::string &)> *)createDirectoryCallback.__f_ )
            {
              (*((void (__fastcall **)(std::function<void (const std::string &)>::__base *))createDirectoryCallback.__f_->_vptr$__base
               + 4))(createDirectoryCallback.__f_);
            }
            else if ( createDirectoryCallback.__f_ )
            {
              (*((void (**)(void))createDirectoryCallback.__f_->_vptr$__base + 5))();
            }
            if ( &generateSummaryFileName == (std::function<std::string (const std::string &,const std::string &)> *)generateSummaryFileName.__f_ )
            {
              (*((void (__fastcall **)(std::function<std::string (const std::string &,const std::string &)>::__base *))generateSummaryFileName.__f_->_vptr$__base
               + 4))(generateSummaryFileName.__f_);
            }
            else if ( generateSummaryFileName.__f_ )
            {
              (*((void (**)(void))generateSummaryFileName.__f_->_vptr$__base + 5))();
            }
            if ( &getJobId == (std::function<std::string ()> *)getJobId.__f_ )
            {
              (*((void (__fastcall **)(std::function<std::string ()>::__base *))getJobId.__f_->_vptr$__base + 4))(getJobId.__f_);
            }
            else if ( getJobId.__f_ )
            {
              (*((void (**)(void))getJobId.__f_->_vptr$__base + 5))();
            }
            if ( v18 == v19 )
            {
              (*(void (__fastcall **)(_QWORD *))(*v19 + 32LL))(v19);
            }
            else if ( v19 )
            {
              (*(void (**)(void))(*v19 + 40LL))();
            }
            if ( v20 == v21 )
            {
              (*(void (__fastcall **)(_QWORD *))(*v21 + 32LL))(v21);
            }
            else if ( v21 )
            {
              (*(void (**)(void))(*v21 + 40LL))();
            }
          }
          else if ( dword_29F1644 )
          {
            v11 = RBX::ServiceProvider::create<RBX::TimerService>(v5);
            if ( v11 )
            {
              *(_OWORD *)&func[40] = (unsigned __int64)RBX::RCCMonitoring::generateMicroProfileDataOnServer;
              *(_QWORD *)&func[56] = this;
              *(_QWORD *)&func[32] = (char *)off_2879BB8 + 1;
              RBX::TimerService::delay(v11, *(boost::function0<void>_0 *)func, (double)dword_29F1644);
              if ( off_2879BB8 != (__int64 (__fastcall **)())-1LL )
              {
                if ( (func[32] & 1) == 0 )
                {
                  v12 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&func[32] & 0xFFFFFFFFFFFFFFFELL);
                  if ( v12 )
                    v12(&func[40], &func[40], 2);
                }
                *(_QWORD *)&func[32] = 0;
              }
            }
            else if ( byte_284A358 )
            {
              FLog::FastLog(byte_284A358, "ERROR - RCCMonitoring failed to initialize Microprofile generation", 0);
            }
          }
          RBX::RCCMonitoring::cacheServerStats(this);
          RBX::RCCMonitoring::heartbeat(this);
          goto LABEL_22;
        }
        v9 = RBX::ServiceProvider::create<RBX::TimerService>(v5);
        if ( !v9 )
        {
          if ( byte_284A358 )
            FLog::FastLog(
              byte_284A358,
              "ERROR - RCCMonitoring::run failed to create timer object and cannot continue.",
              0);
          goto LABEL_22;
        }
        *(_OWORD *)&func[8] = (unsigned __int64)RBX::RCCMonitoring::run;
        *(_QWORD *)&func[24] = this;
        *(_QWORD *)func = (char *)off_2879BB8 + 1;
        RBX::TimerService::delay(v9, *(boost::function0<void>_0 *)func, 1.0);
        if ( !*(_QWORD *)func )
          goto LABEL_22;
        if ( (func[0] & 1) == 0 )
        {
          v10 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)func & 0xFFFFFFFFFFFFFFFELL);
          if ( v10 )
            v10(&func[8], &func[8], 2);
        }
        *(_QWORD *)func = 0;
        goto LABEL_23;
      }
    }
  }
  v1 = 0;
LABEL_20:
  if ( byte_284A358 )
    FLog::FastLog(byte_284A358, "RCCMonitoring::run early return due to invalid DataModel.", 0);
LABEL_22:
  if ( v1 )
  {
LABEL_23:
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
}


// Address: 0xddceb0 | Name: _ZN3RBX13RCCMonitoring19updateResourceUsageEv
void __fastcall RBX::RCCMonitoring::updateResourceUsage(RBX::RCCMonitoring *this)
{
  boost::detail::function::vtable_base *v2; // rbx
  char *v3; // rax
  char *v4; // rax
  double v5; // rcx
  _QWORD *obj_ptr; // rbx
  _QWORD *v7; // rax
  char *v8; // rax
  boost::detail::function::vtable_base *vtable; // r15
  void **p_manager; // rax
  boost::detail::function::vtable_base *v11; // rbx
  boost::detail::function::vtable_base *v12; // rdi
  volatile signed __int32 *v13; // rbx
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  __int64 v16; // rdi
  RBX::TimerService *v17; // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  boost::function0<void>_0 ptr; // [rsp+0h] [rbp-68h] BYREF
  void (*userUsageResult)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v21; // [rsp+28h] [rbp-40h]
  __int128 v22; // [rsp+30h] [rbp-38h] BYREF
  RBX::RCCMonitoring *v23; // [rsp+40h] [rbp-28h]
  void (*systemUsageResult[4])(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+48h] [rbp-20h] BYREF

  if ( RBX::RCCMonitoring::calculateResourceUsage(
         this,
         (rusage *)this + 2,
         (timeval *)this + 27,
         (double *)&userUsageResult,
         (double *)systemUsageResult) )
  {
    v2 = (boost::detail::function::vtable_base *)operator new(0x60u);
    ptr.vtable = v2;
    *((_QWORD *)&ptr.functor.data + 1) = v2 + 12;
    *(_OWORD *)&v2->manager = 0;
    v2[2].manager = 0;
    v3 = (char *)operator new(0x20u);
    v2[2].manager = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))v3;
    *(_OWORD *)&v2->manager = xmmword_3E71E0;
    strcpy(v3, "RCCMonitoring_UserCpuPercentage");
    v2[3].manager = userUsageResult;
    ptr.functor.obj_ptr = &v2[4];
    *(_OWORD *)&v2[4].manager = 0;
    v2[6].manager = 0;
    v4 = (char *)operator new(0x30u);
    v2[6].manager = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))v4;
    *(_OWORD *)&v2[4].manager = xmmword_3E8C20;
    strcpy(v4, "RCCMonitoring_SystemCpuPercentage");
    v5 = *(double *)systemUsageResult;
    v2[7].manager = systemUsageResult[0];
    obj_ptr = ptr.functor.obj_ptr;
    v7 = (char *)ptr.functor.obj_ptr + 32;
    ptr.functor.obj_ptr = v7;
    *(double *)&ptr.functor.bound_memfunc_ptr.obj_ptr = v5 + *(double *)&userUsageResult;
    if ( (unsigned __int64)v7 >= *((_QWORD *)&ptr.functor.data + 1) )
    {
      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[33],double>(
        (std::vector<std::pair<std::string,double>> *)&ptr,
        (const char (*)[33])xmmword_453346,
        (double *)&ptr.functor.bound_memfunc_ptr.obj_ptr);
    }
    else
    {
      *(_OWORD *)v7 = 0;
      v7[2] = 0;
      v8 = (char *)operator new(0x30u);
      obj_ptr[6] = v8;
      *((_OWORD *)obj_ptr + 2) = *(_OWORD *)&stru_3E79C0.vtable;
      strcpy(v8, "RCCMonitoring_TotalCpuPercentage");
      obj_ptr[7] = ptr.functor.bound_memfunc_ptr.obj_ptr;
      ptr.functor.obj_ptr = (char *)ptr.functor.obj_ptr + 32;
    }
    RBX::Analytics::EphemeralCounter::bulkReportStats((const RBX::Analytics::EphemeralCounter::StatsVector *)&ptr, 0);
    vtable = ptr.vtable;
    if ( ptr.vtable )
    {
      p_manager = (void **)ptr.functor.obj_ptr;
      if ( ptr.functor.obj_ptr == ptr.vtable )
      {
        v12 = ptr.vtable;
      }
      else
      {
        do
        {
          v11 = (boost::detail::function::vtable_base *)(p_manager - 4);
          if ( (*(_BYTE *)(p_manager - 4) & 1) != 0 )
            operator delete(*(p_manager - 2));
          p_manager = (void **)&v11->manager;
        }
        while ( vtable != v11 );
        v12 = ptr.vtable;
      }
      ptr.functor.obj_ptr = vtable;
      operator delete(v12);
    }
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v13 )
  {
    v14 = *((_DWORD *)v13 + 2);
    while ( v14 )
    {
      v15 = v14;
      v14 = _InterlockedCompareExchange(v13 + 2, v14 + 1, v14);
      if ( v15 == v14 )
      {
        v16 = *((_QWORD *)this + 6);
        if ( v16 )
        {
          v17 = RBX::ServiceProvider::create<RBX::TimerService>((const RBX::ServiceProvider *)(v16 + 136));
          if ( v17 )
          {
            v22 = (unsigned __int64)RBX::RCCMonitoring::updateResourceUsage;
            v23 = this;
            v21 = (unsigned __int64)off_2879BB8 + 1;
            RBX::TimerService::delay(v17, ptr, (double)dword_284F1B8);
            if ( v21 )
            {
              if ( (v21 & 1) == 0 )
              {
                v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
                if ( v18 )
                  v18(&v22, &v22, 2);
              }
              v21 = 0;
            }
          }
        }
        if ( !_InterlockedSub(v13 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
          if ( !_InterlockedSub(v13 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        }
        return;
      }
    }
  }
}


// Address: 0xddd260 | Name: _ZN3RBX13RCCMonitoring32generateMicroProfileDataOnServerEv
void __fastcall RBX::RCCMonitoring::generateMicroProfileDataOnServer(RBX::RCCMonitoring *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __int64 v4; // r15
  const RBX::ServiceProvider *v5; // r15
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  RBX::TimerService *v7; // r12
  __int64 v8; // rax
  int v9; // ebp
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  void (__fastcall *v14)(int *, int *, __int64); // rax
  RBX::TimerService *v15; // rax
  void (__fastcall *v16)(_BYTE *, _BYTE *, __int64); // rax
  _BYTE func[40]; // [rsp+0h] [rbp-128h] BYREF
  RBX::RCCMonitoring *v18; // [rsp+28h] [rbp-100h]
  __int128 v19; // [rsp+30h] [rbp-F8h] BYREF
  void *v20; // [rsp+40h] [rbp-E8h]
  __int64 v21; // [rsp+48h] [rbp-E0h] BYREF
  int v22; // [rsp+50h] [rbp-D8h] BYREF
  char v23; // [rsp+58h] [rbp-D0h]
  int v24; // [rsp+60h] [rbp-C8h]
  void *v25[3]; // [rsp+68h] [rbp-C0h] BYREF
  int v26[4]; // [rsp+80h] [rbp-A8h] BYREF
  void *ptr[2]; // [rsp+90h] [rbp-98h]
  _BYTE v28[16]; // [rsp+A0h] [rbp-88h] BYREF
  void *v29; // [rsp+B0h] [rbp-78h]
  __int64 v30; // [rsp+B8h] [rbp-70h]
  _OWORD v31[2]; // [rsp+C0h] [rbp-68h] BYREF
  _BYTE v32[16]; // [rsp+E0h] [rbp-48h] BYREF
  void *v33; // [rsp+F0h] [rbp-38h]
  __int64 v34; // [rsp+F8h] [rbp-30h]

  if ( byte_29F15D4 )
    FLog::FastLog(byte_29F15D4, "RCCMonitoring::generateMicroProfileDataOnServer started.", 0);
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    do
    {
      if ( !v2 )
        goto LABEL_33;
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    }
    while ( v3 != v2 );
    v4 = *((_QWORD *)this + 6);
    if ( !v4 )
      goto LABEL_34;
    v5 = (const RBX::ServiceProvider *)(v4 + 136);
    px = RBX::ServiceProvider::refByClass<RBX::Players>(v5)->px;
    if ( px )
    {
      if ( dword_284A3D8 >= 0
        && dword_284A3D8 <= (int)((*(_QWORD *)(*(_QWORD *)&px[2].archivable + 8LL) - **(_QWORD **)&px[2].archivable) >> 4) )
      {
        v7 = RBX::ServiceProvider::create<RBX::TimerService>(v5);
        if ( v7 )
        {
          std::to_string((int)v26);
          v8 = std::string::insert(v26, 0, "Player-");
          v20 = *(void **)(v8 + 16);
          v19 = *(_OWORD *)v8;
          *(_OWORD *)v8 = 0;
          *(_QWORD *)(v8 + 16) = 0;
          if ( (v26[0] & 1) != 0 )
            operator delete(ptr[0]);
          *((_BYTE *)this + 272) = 1;
          RBX::Profiler::notifyActiveCapture();
          v9 = framesToDump;
          std::string::basic_string(v25, &v19);
          boost::bind<void,RBX::RCCMonitoring,int,std::string const&,std::string const&,RBX::RCCMonitoring*,int,std::string,char const*>(
            (unsigned int)v31,
            (unsigned int)RBX::RCCMonitoring::dumpMicroProfileDataOnServer,
            0,
            (_DWORD)this,
            v9,
            (unsigned int)v25,
            (__int64)&uri_string,
            *(void **)&func[8],
            *(_DWORD *)&func[16],
            *(_DWORD *)&func[24],
            func[32],
            (_DWORD)v18,
            (void *)v19);
          v21 = 0;
          *(_OWORD *)v26 = v31[0];
          *(_OWORD *)ptr = v31[1];
          std::string::basic_string(v28, v32);
          v30 = v34;
          boost::function0<void>::assign_to<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::RCCMonitoring,int,std::string const&,std::string const&>,boost::_bi::list4<boost::_bi::value<RBX::RCCMonitoring*>,boost::_bi::value<int>,boost::_bi::value<std::string>,boost::_bi::value<char const*>>>>(
            (unsigned int)&v21,
            (unsigned int)v26,
            v10,
            v11,
            v12,
            v13,
            *(_DWORD *)func,
            *(_DWORD *)&func[8],
            *(_DWORD *)&func[16],
            func[24],
            *(_DWORD *)&func[32],
            v18,
            v19,
            DWORD2(v19),
            (_DWORD)v20,
            v21,
            v22,
            v23,
            v24,
            v25[0]);
          if ( (v28[0] & 1) != 0 )
            operator delete(v29);
          RBX::TimerService::delay(v7, *(boost::function0<void>_0 *)func, (double)dword_284A3F8);
          if ( v21 )
          {
            if ( (v21 & 1) == 0 )
            {
              v14 = *(void (__fastcall **)(int *, int *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
              if ( v14 )
                v14(&v22, &v22, 2);
            }
            v21 = 0;
          }
          if ( (v32[0] & 1) != 0 )
          {
            operator delete(v33);
            if ( ((__int64)v25[0] & 1) == 0 )
            {
LABEL_23:
              if ( (v19 & 1) == 0 )
                goto LABEL_25;
              goto LABEL_24;
            }
          }
          else if ( ((__int64)v25[0] & 1) == 0 )
          {
            goto LABEL_23;
          }
          operator delete(v25[2]);
          if ( (v19 & 1) != 0 )
LABEL_24:
            operator delete(v20);
        }
      }
    }
LABEL_25:
    v15 = RBX::ServiceProvider::create<RBX::TimerService>(v5);
    if ( v15 )
    {
      *(_OWORD *)&func[24] = (unsigned __int64)RBX::RCCMonitoring::generateMicroProfileDataOnServer;
      v18 = this;
      *(_QWORD *)&func[16] = (char *)off_2879BB8 + 1;
      RBX::TimerService::delay(v15, *(boost::function0<void>_0 *)func, (double)dword_29F1644);
      if ( *(_QWORD *)&func[16] )
      {
        if ( (func[16] & 1) == 0 )
        {
          v16 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&func[16] & 0xFFFFFFFFFFFFFFFELL);
          if ( v16 )
            v16(&func[24], &func[24], 2);
        }
        *(_QWORD *)&func[16] = 0;
      }
      if ( byte_29F15D4 )
        FLog::FastLog(
          byte_29F15D4,
          "TimerService scheduled next generateMicroProfileDataOnServer in %d",
          (const void *)dword_29F1644);
    }
    goto LABEL_36;
  }
LABEL_33:
  v1 = 0;
LABEL_34:
  if ( byte_284A358 )
    FLog::FastLog(
      byte_284A358,
      "RCCMonitoring::generateMicroProfileDataOnServer did early return due to invalid DataModel.",
      0);
LABEL_36:
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0xddd780 | Name: _ZN3RBX13RCCMonitoring16cacheServerStatsEv
void __fastcall RBX::RCCMonitoring::cacheServerStats(RBX::RCCMonitoring *this)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // r15
  const RBX::ServiceProvider *v6; // r15
  RBX::RunService *px; // rdi
  double v8; // xmm0_8
  RBX::TimerService *v9; // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function0<void>_0 func; // [rsp+0h] [rbp-38h] BYREF

  if ( byte_29F15D4 )
    FLog::FastLog(byte_29F15D4, "RCCMonitoring::cacheServerStats started.", 0);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *((_QWORD *)this + 6);
        if ( !v5 )
          goto LABEL_11;
        v6 = (const RBX::ServiceProvider *)(v5 + 136);
        px = (RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>(v6)->px;
        if ( stru_29F1618.value )
          v8 = RBX::RunService::smoothHeartbeatFps(px);
        else
          v8 = RBX::RunService::heartbeatFps(px);
        *((double *)this + 30) = v8;
        RBX::RCCMonitoring::calculateResourceUsage(
          (RBX::RCCMonitoring *)px,
          (rusage *)((char *)this + 448),
          (timeval *)this + 37,
          (double *)this + 31,
          (double *)this + 32);
        if ( stru_29F1658.value )
          *((double *)this + 33) = RBX::RCCMonitoring::calculateAveragePing(this);
        v9 = RBX::ServiceProvider::create<RBX::TimerService>(v6);
        if ( v9 )
        {
          *(_OWORD *)&func.functor.obj_ptr = (unsigned __int64)RBX::RCCMonitoring::cacheServerStats;
          func.functor.bound_memfunc_ptr.obj_ptr = this;
          func.vtable = (boost::detail::function::vtable_base *)((char *)off_2879BB8 + 1);
          RBX::TimerService::delay(v9, func, (double)dword_284A3B8);
          if ( func.vtable )
          {
            if ( ((__int64)func.vtable & 1) == 0 )
            {
              v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)func.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v10 )
                v10(&func.functor, &func.functor, 2);
            }
            func.vtable = 0;
          }
          if ( byte_29F15D4 )
            FLog::FastLog(
              byte_29F15D4,
              "TimerService scheduled next cache heartbeat in %d",
              (const void *)dword_284A3B8);
        }
        else if ( byte_284A358 )
        {
          FLog::FastLog(
            byte_284A358,
            "ERROR - RCCMonitoring::cacheServerStats failed to create timer object and cannot continue.",
            0);
        }
        goto LABEL_13;
      }
    }
  }
  v2 = 0;
LABEL_11:
  if ( byte_284A358 )
    FLog::FastLog(byte_284A358, "RCCMonitoring::cacheServerStats early return due to invalid DataModel.", 0);
LABEL_13:
  if ( v2 && !_InterlockedSub(v2 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0xddd9f0 | Name: _ZN3RBX13RCCMonitoring9heartbeatEv
void __fastcall RBX::RCCMonitoring::heartbeat(RBX::RCCMonitoring *this)
{
  const char *p_func; // rsi
  RBX::RCCMonitoring *v2; // rbp
  volatile signed __int32 *v3; // r13
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rbx
  const RBX::ServiceProvider *v7; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  __int64 *v9; // rax
  volatile signed __int32 *pi; // rcx
  __int64 v11; // r12
  __int64 v12; // r15
  _QWORD *v13; // rbp
  volatile signed __int32 *v14; // rbx
  __int64 v15; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *obj_ptr; // r14
  boost::shared_ptr<RBX::Instance>::element_type *v18; // r15
  uint32_t SecurityMask; // r14d
  uint32_t v20; // r14d
  RBX::TimerService *v21; // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  boost::function0<void>_0 func; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v24; // [rsp+20h] [rbp-78h] BYREF
  __int128 v25; // [rsp+28h] [rbp-70h] BYREF
  RBX::RCCMonitoring *v26; // [rsp+38h] [rbp-60h]
  boost::shared_ptr<RBX::Player> player; // [rsp+40h] [rbp-58h] BYREF
  const RBX::ServiceProvider *v28; // [rsp+58h] [rbp-40h]
  RBX::RCCMonitoring *v29; // [rsp+60h] [rbp-38h]

  v2 = this;
  if ( byte_29F15D4 )
  {
    p_func = "RCCMonitoring::heartbeat started.";
    FLog::FastLog(byte_29F15D4, "RCCMonitoring::heartbeat started.", 0);
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = *((_QWORD *)this + 6);
        if ( !v6 )
          goto LABEL_52;
        *(_OWORD *)&func.functor.obj_ptr = 0x7400u;
        LOBYTE(func.vtable) = 18;
        *(boost::detail::function::vtable_base **)((char *)&func.vtable + 1) = (boost::detail::function::vtable_base *)0x6165427472616548LL;
        player = 0;
        RBX::RCCMonitoring::sendMessageToGamesApi(this, (const std::string *)&func, &player);
        if ( ((__int64)func.vtable & 1) != 0 )
          operator delete(*((void **)&func.functor.data + 1));
        *(_OWORD *)&func.functor.obj_ptr = 0x7400u;
        LOBYTE(func.vtable) = 18;
        *(boost::detail::function::vtable_base **)((char *)&func.vtable + 1) = (boost::detail::function::vtable_base *)0x6165427472616548LL;
        player = 0;
        p_func = (const char *)&func;
        RBX::RCCMonitoring::sendMessageToGameInstancesApi(this, (const std::string *)&func, &player);
        if ( ((__int64)func.vtable & 1) != 0 )
          operator delete(*((void **)&func.functor.data + 1));
        if ( stru_29F15E0.value )
          RBX::RCCMonitoring::sendHeartbeatToDiag(this);
        v7 = (const RBX::ServiceProvider *)(v6 + 136);
        px = RBX::ServiceProvider::refByClass<RBX::Network::Server>(v7)->px;
        if ( px )
        {
          v9 = (__int64 *)px->children.object.px;
          if ( v9 )
          {
            v28 = v7;
            v29 = this;
            pi = (volatile signed __int32 *)px->children.object.pn.pi_;
            if ( pi )
              _InterlockedAdd(pi + 2, 1u);
            func.functor.bound_memfunc_ptr.obj_ptr = (void *)pi;
            v11 = *v9;
            v12 = v9[1];
            if ( *v9 != v12 )
            {
              do
              {
                v13 = *(_QWORD **)v11;
                v14 = *(volatile signed __int32 **)(v11 + 8);
                if ( v14 )
                  _InterlockedAdd(v14 + 2, 1u);
                v15 = v13[3];
                DescriptorPtr = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v15 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                  (*(void (__fastcall **)(_QWORD *))(*v13 + 1144LL))(v13);
                if ( v14 )
                {
                  if ( !_InterlockedSub(v14 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
                    if ( !_InterlockedSub(v14 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
                  }
                }
                v11 += 16;
              }
              while ( v11 != v12 );
            }
            obj_ptr = (volatile signed __int32 *)func.functor.bound_memfunc_ptr.obj_ptr;
            v2 = v29;
            v7 = v28;
            if ( func.functor.bound_memfunc_ptr.obj_ptr )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)func.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
                if ( !_InterlockedSub(obj_ptr + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
              }
            }
          }
        }
        if ( stru_29F1670.value )
        {
          v18 = RBX::ServiceProvider::refByClass<RBX::Network::Server>(v7)->px;
          if ( v18 )
          {
            LOBYTE(func.vtable) = 0;
            SecurityMask = getSecurityMask((const std::string *)&xmmword_2A005D0, 98, (bool *)&func);
            if ( LOBYTE(func.vtable) )
              reportConfigMaskError("PlayerVerificationConfig");
            p_func = (const char *)SecurityMask;
            RBX::Network::Server::reportBotStatistictoDiag((RBX::Network::Server *)v18, SecurityMask);
          }
        }
        if ( stru_29F16A0.value )
        {
          LOBYTE(func.vtable) = 0;
          v20 = getSecurityMask((const std::string *)&xmmword_2A005D0, 98, (bool *)&func);
          if ( LOBYTE(func.vtable) )
            reportConfigMaskError("PlayerVerificationConfig");
          p_func = (const char *)v20;
          RBX::RCCMonitoring::reportBotStatistictoDiag2(v2, v20);
        }
        if ( byte_29F15D4 )
        {
          p_func = "Executed Heartbeat API calls.";
          FLog::FastLog(byte_29F15D4, "Executed Heartbeat API calls.", 0);
        }
        v21 = RBX::ServiceProvider::create<RBX::TimerService>(v7);
        if ( v21 )
        {
          v25 = (unsigned __int64)RBX::RCCMonitoring::heartbeat;
          v26 = v2;
          v24 = (unsigned __int64)off_2879BB8 + 1;
          p_func = (const char *)&v24;
          RBX::TimerService::delay(v21, func, (double)*(int *)(*((_QWORD *)v2 + 15) + 128LL));
          if ( v24 )
          {
            if ( (v24 & 1) == 0 )
            {
              v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
              if ( v22 )
              {
                p_func = (const char *)&v25;
                v22(&v25, &v25, 2);
              }
            }
            v24 = 0;
          }
          if ( byte_29F15D4 )
          {
            p_func = "TimerService scheduled next heartbeat in %d";
            FLog::FastLog(
              byte_29F15D4,
              "TimerService scheduled next heartbeat in %d",
              (const void *)*(int *)(*((_QWORD *)v2 + 15) + 128LL));
          }
        }
        else if ( byte_284A358 )
        {
          p_func = "ERROR - RCCMonitoring::heartbeat failed to create timer object and cannot continue.";
          FLog::FastLog(
            byte_284A358,
            "ERROR - RCCMonitoring::heartbeat failed to create timer object and cannot continue.",
            0);
        }
        goto LABEL_54;
      }
    }
  }
  v3 = 0;
LABEL_52:
  if ( byte_284A358 )
  {
    p_func = "RCCMonitoring::heartbeat early return due to invalid DataModel.";
    FLog::FastLog(byte_284A358, "RCCMonitoring::heartbeat early return due to invalid DataModel.", 0);
  }
LABEL_54:
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const char *))(*(_QWORD *)v3 + 16LL))(v3, p_func);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0xdddf20 | Name: _ZN3RBX13RCCMonitoring4stopEv
void __fastcall RBX::RCCMonitoring::stop(RBX::RCCMonitoring *this)
{
  volatile signed __int32 *v2; // rdi
  _BYTE *v3; // rax
  bool *v4; // rax
  _BYTE *v5; // rax
  boost::shared_ptr<bool> *v6; // rbx
  bool *v7; // rax

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  *((_OWORD *)this + 3) = 0;
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (_BYTE *)*((_QWORD *)this + 2);
  if ( v3 )
    *v3 = 1;
  v4 = (bool *)operator new(1u);
  *v4 = 0;
  boost::shared_ptr<bool>::reset<bool>((boost::shared_ptr<bool> *)this + 1, v4);
  v5 = (_BYTE *)*((_QWORD *)this + 4);
  v6 = (boost::shared_ptr<bool> *)((char *)this + 32);
  if ( v5 )
    *v5 = 1;
  v7 = (bool *)operator new(1u);
  *v7 = 0;
  boost::shared_ptr<bool>::reset<bool>(v6, v7);
}


// Address: 0xdddfb0 | Name: _ZN3RBX13RCCMonitoring25updateCachedResourceUsageEv
void __fastcall RBX::RCCMonitoring::updateCachedResourceUsage(RBX::RCCMonitoring *this)
{
  RBX::RCCMonitoring::calculateResourceUsage(
    this,
    (rusage *)((char *)this + 448),
    (timeval *)this + 37,
    (double *)this + 31,
    (double *)this + 32);
}


// Address: 0xdddfe0 | Name: _ZN3RBX13RCCMonitoring25reportBotStatistictoDiag2Ej
void __fastcall RBX::RCCMonitoring::reportBotStatistictoDiag2(RBX::RCCMonitoring *this, unsigned int mask)
{
  volatile signed __int32 *v2; // rbp
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Player ***v7; // r15
  volatile signed __int32 *h; // rbx
  _OWORD *v9; // rax
  _OWORD *v10; // rax
  RBX::Player **v11; // r14
  RBX::Player **v12; // rbp
  __int64 v13; // r13
  int v14; // r12d
  RBX::Player *v15; // rdi
  volatile signed __int32 *v16; // rbx
  RBX::Network::CheatHandlingServerReplicator *PlayerCheatHandlingReplicator; // rbp
  int v18; // eax
  _DWORD *v19; // r12
  _DWORD *v20; // r15
  unsigned __int64 v21; // rbx
  char v22; // r13
  uint32_t v23; // eax
  const char *v24; // rbp
  size_t v25; // rax
  size_t v26; // r12
  char *v27; // r13
  size_t v28; // rbx
  char *v29; // rax
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rbp
  _DWORD *v35; // rax
  char *v36; // rax
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // r8
  _DWORD *v40; // rax
  unsigned __int64 v41; // rsi
  unsigned __int64 v42; // rbp
  __int64 v43; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v45; // r12
  _DWORD *v46; // r15
  const char *v47; // r14
  size_t v48; // rax
  size_t v49; // rbx
  char *v50; // rbp
  size_t v51; // r13
  const char *v52; // rdx
  const char *p_s; // r14
  int v54; // r15d
  size_t v55; // rax
  size_t v56; // rbx
  char *v57; // r13
  size_t v58; // rbp
  _DWORD *v59; // rbx
  const char *v60; // rdx
  const char *p_src; // r14
  int v62; // r15d
  size_t v63; // rax
  size_t v64; // rbx
  char *v65; // r13
  size_t v66; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v67; // r13
  char *v68; // r12
  const char *v69; // rdx
  char *v70; // rbx
  int v71; // ebp
  size_t v72; // rax
  size_t v73; // r14
  char *v74; // rbx
  char *v75; // r15
  size_t v76; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v77; // r13
  char *v78; // r12
  const char *v79; // rdx
  char *v80; // rbx
  int v81; // ebp
  size_t v82; // rax
  size_t v83; // r14
  char *v84; // rbx
  char *v85; // r15
  size_t v86; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v87; // r14
  size_t v88; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v89; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v90; // r14
  size_t v91; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v92; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v93; // r14
  size_t v94; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v95; // rbp
  struct _Unwind_Exception *v96; // r12
  volatile signed __int32 *v97; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v101; // r14
  size_t v102; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v103; // rbx
  volatile signed __int32 *v104; // rdi
  volatile signed __int32 *v105; // rdi
  char v106[24]; // [rsp+0h] [rbp-1A8h] BYREF
  int v107; // [rsp+18h] [rbp-190h]
  __int128 dest; // [rsp+20h] [rbp-188h] BYREF
  void *v109; // [rsp+30h] [rbp-178h]
  volatile signed __int32 *v110; // [rsp+40h] [rbp-168h]
  RBX::Player **v111; // [rsp+48h] [rbp-160h]
  void *v112; // [rsp+50h] [rbp-158h]
  int v113; // [rsp+58h] [rbp-150h]
  int v114; // [rsp+5Ch] [rbp-14Ch]
  volatile signed __int32 *v115; // [rsp+60h] [rbp-148h]
  volatile signed __int32 *v116; // [rsp+68h] [rbp-140h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > k; // [rsp+70h] [rbp-138h] BYREF
  __int64 v118; // [rsp+A0h] [rbp-108h]
  int v119; // [rsp+ACh] [rbp-FCh]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > v120; // [rsp+B0h] [rbp-F8h] BYREF
  void *v121[2]; // [rsp+E0h] [rbp-C8h]
  char *v122; // [rsp+F0h] [rbp-B8h]
  void *v123[2]; // [rsp+100h] [rbp-A8h]
  char *v124; // [rsp+110h] [rbp-98h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > v125; // [rsp+118h] [rbp-90h] BYREF
  char v126; // [rsp+148h] [rbp-60h] BYREF
  char src; // [rsp+149h] [rbp-5Fh] BYREF
  void *v128; // [rsp+158h] [rbp-50h]
  char v129; // [rsp+160h] [rbp-48h] BYREF
  char s; // [rsp+161h] [rbp-47h] BYREF
  void *v131; // [rsp+170h] [rbp-38h]

  LODWORD(v112) = mask;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    do
    {
      if ( !v3 )
        return;
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
    }
    while ( v4 != v3 );
    v5 = *((_QWORD *)this + 6);
    if ( v5 )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)(v5 + 136))->px;
      if ( px )
      {
        v7 = *(RBX::Player ****)&px[2].archivable;
        h = (volatile signed __int32 *)px[2].name.h.h;
        if ( h )
          _InterlockedAdd(h + 2, 1u);
        v9 = operator new(0x2Cu);
        v123[0] = v9;
        v124 = (char *)v9 + 44;
        *(_OWORD *)((char *)v9 + 28) = 0;
        v9[1] = 0;
        *v9 = 0;
        v123[1] = (char *)v9 + 44;
        v10 = operator new(0x2Cu);
        v121[0] = v10;
        v122 = (char *)v10 + 44;
        *(_OWORD *)((char *)v10 + 28) = 0;
        v10[1] = 0;
        *v10 = 0;
        v121[1] = (char *)v10 + 44;
        if ( !v7 )
          goto LABEL_207;
        v116 = h;
        v115 = v2;
        v120.current_ = 0;
        *(_OWORD *)&v120.bucket_count_ = 0x10u;
        v120.mlf_ = 1.0;
        *(_OWORD *)&v120.max_load_ = 0;
        v125.current_ = 0;
        *(_OWORD *)&v125.bucket_count_ = 0x10u;
        v125.mlf_ = 1.0;
        *(_OWORD *)&v125.max_load_ = 0;
        v11 = *v7;
        v12 = v7[1];
        if ( *v7 != v12 )
        {
          v13 = 0;
          v113 = 0;
          v14 = 0;
          v111 = v12;
          while ( 1 )
          {
            if ( !*v11 )
              goto LABEL_92;
            v43 = *((_QWORD *)*v11 + 3);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v43 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
              goto LABEL_92;
            v15 = *v11;
            v16 = (volatile signed __int32 *)v11[1];
            if ( v16 )
              _InterlockedAdd(v16 + 2, 1u);
            if ( v15 )
              break;
            if ( !v16 )
              goto LABEL_92;
            if ( _InterlockedSub(v16 + 2, 1u) )
              goto LABEL_92;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
            if ( _InterlockedSub(v16 + 3, 1u) )
              goto LABEL_92;
LABEL_33:
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
LABEL_92:
            v11 += 2;
            if ( v11 == v12 )
              goto LABEL_95;
          }
          PlayerCheatHandlingReplicator = RBX::Network::getPlayerCheatHandlingReplicator(v15);
          if ( PlayerCheatHandlingReplicator )
          {
            v18 = (*(__int64 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, _QWORD))(*(_QWORD *)PlayerCheatHandlingReplicator + 1128LL))(
                    PlayerCheatHandlingReplicator,
                    (unsigned int)v112);
            v110 = v16;
            if ( (_BYTE)v18 )
            {
              v13 = (unsigned int)(v13 + 1);
              LOBYTE(v18) = 1;
              if ( stru_2A00A78.value )
              {
LABEL_18:
                v119 = v18;
                v118 = v13;
                v114 = v14;
                v19 = v123[0];
                v20 = v121[0];
                v21 = 0;
                v22 = 0;
                do
                {
                  if ( RBX::Network::CheatHandlingServerReplicator::getPlayerBotCheckResultEnum(
                         PlayerCheatHandlingReplicator,
                         dword_4A4560[v21]) == RBX::Network::CheatHandlingServerReplicator::botCheckResultType::Bot )
                  {
                    ++v19[v21];
                    v22 = 1;
                    if ( stru_29F1708.value && ((unsigned int)v112 & dword_4A4560[v21]) != 0 )
                      ++v20[v21];
                  }
                  ++v21;
                }
                while ( v21 < 0xB );
                if ( (v22 & 1) == 0 || !stru_29F1708.value )
                {
                  v14 = v114;
                  v16 = v110;
                  v13 = v118;
                  v12 = v111;
                  if ( !v110 )
                    goto LABEL_92;
                  goto LABEL_42;
                }
                v23 = (*(__int64 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)PlayerCheatHandlingReplicator
                                                                                               + 1080LL))(PlayerCheatHandlingReplicator);
                v24 = RBX::Security::platformIdToCStr(v23);
                dest = 0;
                v109 = 0;
                v25 = strlen(v24);
                if ( v25 >= 0xFFFFFFFFFFFFFFF0LL )
                  goto LABEL_223;
                v26 = v25;
                if ( v25 >= 0x17 )
                {
                  v28 = (v25 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                  v27 = (char *)operator new(v28);
                  v109 = v27;
                  *(_QWORD *)&dest = v28 | 1;
                  *((_QWORD *)&dest + 1) = v26;
                }
                else
                {
                  LOBYTE(dest) = 2 * v25;
                  v27 = (char *)&dest + 1;
                  if ( !v25 )
                  {
LABEL_47:
                    v27[v26] = 0;
                    if ( (dest & 1) != 0 )
                    {
                      v29 = (char *)v109;
                      v30 = *((_QWORD *)&dest + 1);
                    }
                    else
                    {
                      v30 = (unsigned __int64)(unsigned __int8)dest >> 1;
                      v29 = (char *)&dest + 1;
                    }
                    v13 = v118;
                    v12 = v111;
                    if ( !v30 )
                    {
                      v32 = 0;
                      goto LABEL_59;
                    }
                    v31 = v30 & 1;
                    if ( v30 == 1 )
                    {
                      v32 = 0;
                      if ( !v31 )
                        goto LABEL_59;
                    }
                    else
                    {
                      v33 = v31 - v30;
                      v32 = 0;
                      do
                      {
                        v34 = v32 ^ (*v29 + (v32 >> 2) + (v32 << 6) + 2654435769u);
                        v32 = v34 ^ (v29[1] + (v34 >> 2) + (v34 << 6) + 2654435769u);
                        v29 += 2;
                        v33 += 2LL;
                      }
                      while ( v33 );
                      v12 = v111;
                      if ( !v31 )
                      {
LABEL_59:
                        if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                               &v120,
                               2147483649u
                             * ((21
                               * ((265 * ((~v32 + (v32 << 21)) ^ ((~v32 + (v32 << 21)) >> 24)))
                                ^ ((265 * ((~v32 + (v32 << 21)) ^ ((~v32 + (v32 << 21)) >> 24))) >> 14)))
                              ^ ((21
                                * ((265 * ((~v32 + (v32 << 21)) ^ ((~v32 + (v32 << 21)) >> 24)))
                                 ^ ((265 * ((~v32 + (v32 << 21)) ^ ((~v32 + (v32 << 21)) >> 24))) >> 14))) >> 28)),
                               (const std::string *)&dest,
                               (const std::equal_to<std::string > *)(((unsigned __int64)&v120 | v120.current_) + 1)).node_ )
                        {
                          v35 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                  &v120,
                                  &dest);
                          ++v35[6];
                          if ( !(_BYTE)v119 )
                            goto LABEL_82;
                          goto LABEL_65;
                        }
                        std::string::basic_string(v106, &dest);
                        v107 = 1;
                        *(_OWORD *)&k.current_ = *(_OWORD *)v106;
                        k.size_ = *(_QWORD *)&v106[16];
                        memset(v106, 0, sizeof(v106));
                        LODWORD(k.mlf_) = 1;
                        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
                          &v120,
                          &k,
                          (std::pair<const std::string,int> *)&k);
                        if ( k.current_ )
                        {
                          operator delete((void *)k.size_);
                          if ( (v106[0] & 1) == 0 )
                          {
LABEL_64:
                            if ( !(_BYTE)v119 )
                              goto LABEL_82;
                            goto LABEL_65;
                          }
                        }
                        else if ( (v106[0] & 1) == 0 )
                        {
                          goto LABEL_64;
                        }
                        operator delete(*(void **)&v106[16]);
                        if ( !(_BYTE)v119 )
                          goto LABEL_82;
LABEL_65:
                        if ( (dest & 1) != 0 )
                        {
                          v36 = (char *)v109;
                          v37 = *((_QWORD *)&dest + 1);
                          if ( !*((_QWORD *)&dest + 1) )
                          {
LABEL_67:
                            v38 = 0;
LABEL_72:
                            if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                                   &v125,
                                   2147483649u
                                 * ((21
                                   * ((265 * ((~v38 + (v38 << 21)) ^ ((~v38 + (v38 << 21)) >> 24)))
                                    ^ ((265 * ((~v38 + (v38 << 21)) ^ ((~v38 + (v38 << 21)) >> 24))) >> 14)))
                                  ^ ((21
                                    * ((265 * ((~v38 + (v38 << 21)) ^ ((~v38 + (v38 << 21)) >> 24)))
                                     ^ ((265 * ((~v38 + (v38 << 21)) ^ ((~v38 + (v38 << 21)) >> 24))) >> 14))) >> 28)),
                                   (const std::string *)&dest,
                                   (const std::equal_to<std::string > *)(((unsigned __int64)&v125 | v125.current_) + 1)).node_ )
                            {
                              v40 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                      &v125,
                                      &dest);
                              ++v40[6];
                              if ( (dest & 1) == 0 )
                              {
LABEL_84:
                                v16 = v110;
                                v14 = v114;
                                if ( !v110 )
                                  goto LABEL_92;
LABEL_42:
                                if ( _InterlockedSub(v16 + 2, 1u) )
                                  goto LABEL_92;
                                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
                                if ( _InterlockedSub(v16 + 3, 1u) )
                                  goto LABEL_92;
                                goto LABEL_33;
                              }
LABEL_83:
                              operator delete(v109);
                              goto LABEL_84;
                            }
                            std::string::basic_string(v106, &dest);
                            v107 = 1;
                            *(_OWORD *)&k.current_ = *(_OWORD *)v106;
                            k.size_ = *(_QWORD *)&v106[16];
                            memset(v106, 0, sizeof(v106));
                            LODWORD(k.mlf_) = 1;
                            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
                              &v125,
                              &k,
                              (std::pair<const std::string,int> *)&k);
                            if ( k.current_ )
                              operator delete((void *)k.size_);
                            if ( (v106[0] & 1) != 0 )
                              operator delete(*(void **)&v106[16]);
LABEL_82:
                            if ( (dest & 1) == 0 )
                              goto LABEL_84;
                            goto LABEL_83;
                          }
                        }
                        else
                        {
                          v37 = (unsigned __int64)(unsigned __int8)dest >> 1;
                          v36 = (char *)&dest + 1;
                          if ( !v37 )
                            goto LABEL_67;
                        }
                        v39 = v37 & 1;
                        if ( v37 == 1 )
                        {
                          v38 = 0;
                          if ( !v39 )
                            goto LABEL_72;
                        }
                        else
                        {
                          v41 = v39 - v37;
                          v38 = 0;
                          do
                          {
                            v42 = v38 ^ (*v36 + (v38 >> 2) + (v38 << 6) + 2654435769u);
                            v38 = v42 ^ (v36[1] + (v42 >> 2) + (v42 << 6) + 2654435769u);
                            v36 += 2;
                            v41 += 2LL;
                          }
                          while ( v41 );
                          v12 = v111;
                          if ( !v39 )
                            goto LABEL_72;
                        }
                        v38 ^= (v38 << 6) + 2654435769u + (v38 >> 2) + *v36;
                        goto LABEL_72;
                      }
                    }
                    v32 ^= (v32 << 6) + 2654435769u + (v32 >> 2) + *v29;
                    goto LABEL_59;
                  }
                }
                memcpy(v27, v24, v26);
                goto LABEL_47;
              }
            }
            else
            {
              if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, _QWORD))(*(_QWORD *)PlayerCheatHandlingReplicator + 1136LL))(
                     PlayerCheatHandlingReplicator,
                     (unsigned int)v112) )
              {
                ++v113;
              }
              else
              {
                ++v14;
              }
              v18 = 0;
              if ( stru_2A00A78.value )
                goto LABEL_18;
            }
            v16 = v110;
          }
          v12 = v111;
          if ( !v16 )
            goto LABEL_92;
          goto LABEL_42;
        }
        v14 = 0;
        v113 = 0;
        LODWORD(v13) = 0;
LABEL_95:
        k.current_ = 0;
        *(_OWORD *)&k.bucket_count_ = 0x10u;
        k.mlf_ = 1.0;
        *(_OWORD *)&k.max_load_ = 0;
        strcpy(&v106[17], "_Bot");
        *(_WORD *)&v106[22] = 0;
        strcpy(v106, "(RCCBotStatistic");
        v107 = v13;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
          &k,
          v106,
          (std::pair<const std::string,int> *)v106);
        if ( (v106[0] & 1) != 0 )
          operator delete(*(void **)&v106[16]);
        strcpy(v106, ",RCCBotStatistics_Human");
        v107 = v113;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
          &k,
          v106,
          (std::pair<const std::string,int> *)v106);
        if ( (v106[0] & 1) != 0 )
          operator delete(*(void **)&v106[16]);
        memset(v106, 0, sizeof(v106));
        *(_QWORD *)&v106[16] = operator new(0x20u);
        *(_OWORD *)v106 = *(_OWORD *)&userJoinData.vtable;
        strcpy(*(char **)&v106[16], "RCCBotStatistics_Unknown");
        v107 = v14;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
          &k,
          v106,
          (std::pair<const std::string,int> *)v106);
        if ( (v106[0] & 1) != 0 )
          operator delete(*(void **)&v106[16]);
        if ( stru_2A00A78.value )
        {
          v45 = 0;
          while ( 1 )
          {
            v46 = v123[0];
            if ( *((int *)v123[0] + v45) > 0 )
              break;
LABEL_142:
            if ( (unsigned __int64)++v45 >= 0xB )
              goto LABEL_143;
          }
          v47 = RBX::Network::CheatHandlingServerReplicator::botSignalTypeToCStr(dword_4A4560[v45]);
          dest = 0;
          v109 = 0;
          v48 = strlen(v47);
          if ( v48 >= 0xFFFFFFFFFFFFFFF0LL )
          {
            std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_219:
            std::__basic_string_common<true>::__throw_length_error(v106);
LABEL_220:
            std::__basic_string_common<true>::__throw_length_error(v106);
LABEL_221:
            std::__basic_string_common<true>::__throw_length_error(v106);
LABEL_222:
            std::__basic_string_common<true>::__throw_length_error(v106);
LABEL_223:
            v96 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
            if ( v110 )
            {
              if ( !_InterlockedSub(v110 + 2, 1u) )
              {
                v97 = v110;
                (*(void (**)(void))(*(_QWORD *)v110 + 16LL))();
                if ( !_InterlockedSub(v97 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v97 + 24LL))(v97);
              }
            }
            buckets = v125.buckets_;
            if ( v125.buckets_ )
            {
              if ( v125.size_ )
              {
                bucket_count = v125.bucket_count_;
                next = v125.buckets_[v125.bucket_count_].next_;
                do
                {
                  buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
                  if ( ((__int64)next[2].next_ & 1) != 0 )
                    operator delete(next[4].next_);
                  operator delete(next);
                  --v125.size_;
                  next = buckets[bucket_count].next_;
                }
                while ( next );
                buckets = v125.buckets_;
              }
              operator delete(buckets);
              *(_OWORD *)&v125.max_load_ = 0;
            }
            v101 = v120.buckets_;
            if ( v120.buckets_ )
            {
              if ( v120.size_ )
              {
                v102 = v120.bucket_count_;
                v103 = v120.buckets_[v120.bucket_count_].next_;
                do
                {
                  v101[v102] = (boost::unordered::detail::ptr_bucket)v103->next_;
                  if ( ((__int64)v103[2].next_ & 1) != 0 )
                    operator delete(v103[4].next_);
                  operator delete(v103);
                  --v120.size_;
                  v103 = v101[v102].next_;
                }
                while ( v103 );
                v101 = v120.buckets_;
              }
              operator delete(v101);
              *(_OWORD *)&v120.max_load_ = 0;
            }
            if ( v121[0] )
            {
              v121[1] = v121[0];
              operator delete(v121[0]);
            }
            if ( v123[0] )
            {
              v123[1] = v123[0];
              operator delete(v123[0]);
            }
            if ( v116 )
            {
              if ( !_InterlockedSub(v116 + 2, 1u) )
              {
                v104 = v116;
                (*(void (**)(void))(*(_QWORD *)v116 + 16LL))();
                if ( !_InterlockedSub(v104 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v104 + 24LL))(v104);
              }
            }
            if ( !_InterlockedSub(v115 + 2, 1u) )
            {
              v105 = v115;
              (*(void (**)(void))(*(_QWORD *)v115 + 16LL))();
              if ( !_InterlockedSub(v105 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v105 + 24LL))(v105);
            }
            _Unwind_Resume(v96);
          }
          v49 = v48;
          if ( v48 >= 0x17 )
          {
            v51 = (v48 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v50 = (char *)operator new(v51);
            v109 = v50;
            *(_QWORD *)&dest = v51 | 1;
            *((_QWORD *)&dest + 1) = v49;
          }
          else
          {
            LOBYTE(dest) = 2 * v48;
            v50 = (char *)&dest + 1;
            if ( !v48 )
            {
LABEL_110:
              v50[v49] = 0;
              v52 = (char *)&dest + 1;
              if ( (dest & 1) != 0 )
                v52 = (const char *)v109;
              RBX::format((RBX *)&v129, "BotCheckSignals-%s", v52);
              p_s = &s;
              if ( (v129 & 1) != 0 )
                p_s = (const char *)v131;
              v54 = v46[v45];
              memset(v106, 0, sizeof(v106));
              v55 = strlen(p_s);
              if ( v55 >= 0xFFFFFFFFFFFFFFF0LL )
                goto LABEL_219;
              v56 = v55;
              if ( v55 >= 0x17 )
              {
                v58 = (v55 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                v57 = (char *)operator new(v58);
                *(_QWORD *)&v106[16] = v57;
                *(_QWORD *)v106 = v58 | 1;
                *(_QWORD *)&v106[8] = v56;
              }
              else
              {
                v106[0] = 2 * v55;
                v57 = &v106[1];
                if ( !v55 )
                {
LABEL_120:
                  v57[v56] = 0;
                  v107 = v54;
                  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
                    &k,
                    v106,
                    (std::pair<const std::string,int> *)v106);
                  if ( (v106[0] & 1) != 0 )
                    operator delete(*(void **)&v106[16]);
                  if ( !stru_29F1708.value )
                    goto LABEL_138;
                  v59 = v121[0];
                  if ( *((int *)v121[0] + v45) <= 0 )
                    goto LABEL_138;
                  v60 = (char *)&dest + 1;
                  if ( (dest & 1) != 0 )
                    v60 = (const char *)v109;
                  RBX::format((RBX *)&v126, "DecisiveBotCheckSignals-%s", v60);
                  p_src = &src;
                  if ( (v126 & 1) != 0 )
                    p_src = (const char *)v128;
                  v62 = v59[v45];
                  memset(v106, 0, sizeof(v106));
                  v63 = strlen(p_src);
                  if ( v63 >= 0xFFFFFFFFFFFFFFF0LL )
                    goto LABEL_222;
                  v64 = v63;
                  if ( v63 >= 0x17 )
                  {
                    v66 = (v63 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                    v65 = (char *)operator new(v66);
                    *(_QWORD *)&v106[16] = v65;
                    *(_QWORD *)v106 = v66 | 1;
                    *(_QWORD *)&v106[8] = v64;
                  }
                  else
                  {
                    v106[0] = 2 * v63;
                    v65 = &v106[1];
                    if ( !v63 )
                      goto LABEL_134;
                  }
                  memcpy(v65, p_src, v64);
LABEL_134:
                  v65[v64] = 0;
                  v107 = v62;
                  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
                    &k,
                    v106,
                    (std::pair<const std::string,int> *)v106);
                  if ( (v106[0] & 1) != 0 )
                    operator delete(*(void **)&v106[16]);
                  if ( (v126 & 1) != 0 )
                    operator delete(v128);
LABEL_138:
                  if ( (v129 & 1) != 0 )
                    operator delete(v131);
                  if ( (dest & 1) != 0 )
                    operator delete(v109);
                  goto LABEL_142;
                }
              }
              memcpy(v57, p_s, v56);
              goto LABEL_120;
            }
          }
          memcpy(v50, v47, v49);
          goto LABEL_110;
        }
LABEL_143:
        if ( stru_29F1708.value )
        {
          if ( v120.size_ )
          {
            v67 = v120.buckets_[v120.bucket_count_].next_;
            if ( v67 )
            {
              v68 = (char *)&dest + 1;
              do
              {
                if ( ((__int64)v67[2].next_ & 1) != 0 )
                  v69 = (const char *)v67[4].next_;
                else
                  v69 = (char *)&v67[2].next_ + 1;
                RBX::format((RBX *)&dest, "BotCheckSignals-%s", v69);
                v70 = v68;
                if ( (dest & 1) != 0 )
                  v70 = (char *)v109;
                v71 = (int)v67[5].next_;
                memset(v106, 0, sizeof(v106));
                v72 = strlen(v70);
                if ( v72 >= 0xFFFFFFFFFFFFFFF0LL )
                  goto LABEL_220;
                v73 = v72;
                v112 = v70;
                if ( v72 >= 0x17 )
                {
                  v75 = v68;
                  v76 = (v72 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                  v74 = (char *)operator new(v76);
                  *(_QWORD *)&v106[16] = v74;
                  *(_QWORD *)v106 = v76 | 1;
                  *(_QWORD *)&v106[8] = v73;
                  v68 = v75;
                }
                else
                {
                  v106[0] = 2 * v72;
                  v74 = &v106[1];
                  if ( !v72 )
                    goto LABEL_158;
                }
                memcpy(v74, v112, v73);
LABEL_158:
                v74[v73] = 0;
                v107 = v71;
                boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
                  &k,
                  v106,
                  (std::pair<const std::string,int> *)v106);
                if ( (v106[0] & 1) != 0 )
                  operator delete(*(void **)&v106[16]);
                if ( (dest & 1) != 0 )
                  operator delete(v109);
                v67 = v67->next_;
              }
              while ( v67 );
            }
          }
          if ( v125.size_ )
          {
            v77 = v125.buckets_[v125.bucket_count_].next_;
            if ( v77 )
            {
              v78 = (char *)&dest + 1;
              do
              {
                if ( ((__int64)v77[2].next_ & 1) != 0 )
                  v79 = (const char *)v77[4].next_;
                else
                  v79 = (char *)&v77[2].next_ + 1;
                RBX::format((RBX *)&dest, "DecisiveBotCheckSignals-%s", v79);
                v80 = v78;
                if ( (dest & 1) != 0 )
                  v80 = (char *)v109;
                v81 = (int)v77[5].next_;
                memset(v106, 0, sizeof(v106));
                v82 = strlen(v80);
                if ( v82 >= 0xFFFFFFFFFFFFFFF0LL )
                  goto LABEL_221;
                v83 = v82;
                v112 = v80;
                if ( v82 >= 0x17 )
                {
                  v85 = v78;
                  v86 = (v82 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                  v84 = (char *)operator new(v86);
                  *(_QWORD *)&v106[16] = v84;
                  *(_QWORD *)v106 = v86 | 1;
                  *(_QWORD *)&v106[8] = v83;
                  v78 = v85;
                }
                else
                {
                  v106[0] = 2 * v82;
                  v84 = &v106[1];
                  if ( !v82 )
                    goto LABEL_177;
                }
                memcpy(v84, v112, v83);
LABEL_177:
                v84[v83] = 0;
                v107 = v81;
                boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
                  &k,
                  v106,
                  (std::pair<const std::string,int> *)v106);
                if ( (v106[0] & 1) != 0 )
                  operator delete(*(void **)&v106[16]);
                if ( (dest & 1) != 0 )
                  operator delete(v109);
                v77 = v77->next_;
              }
              while ( v77 );
            }
          }
        }
        RBX::Analytics::EphemeralCounter::bulkReportCounters(
          (const RBX::Analytics::EphemeralCounter::CountersHashMap *)&k,
          0);
        v87 = k.buckets_;
        if ( k.buckets_ )
        {
          if ( k.size_ )
          {
            v88 = k.bucket_count_;
            v89 = k.buckets_[k.bucket_count_].next_;
            do
            {
              v87[v88] = (boost::unordered::detail::ptr_bucket)v89->next_;
              if ( ((__int64)v89[2].next_ & 1) != 0 )
                operator delete(v89[4].next_);
              operator delete(v89);
              --k.size_;
              v89 = v87[v88].next_;
            }
            while ( v89 );
            v87 = k.buckets_;
          }
          operator delete(v87);
          *(_OWORD *)&k.max_load_ = 0;
        }
        v90 = v125.buckets_;
        if ( v125.buckets_ )
        {
          if ( v125.size_ )
          {
            v91 = v125.bucket_count_;
            v92 = v125.buckets_[v125.bucket_count_].next_;
            do
            {
              v90[v91] = (boost::unordered::detail::ptr_bucket)v92->next_;
              if ( ((__int64)v92[2].next_ & 1) != 0 )
                operator delete(v92[4].next_);
              operator delete(v92);
              --v125.size_;
              v92 = v90[v91].next_;
            }
            while ( v92 );
            v90 = v125.buckets_;
          }
          operator delete(v90);
          *(_OWORD *)&v125.max_load_ = 0;
        }
        v93 = v120.buckets_;
        if ( v120.buckets_ )
        {
          if ( v120.size_ )
          {
            v94 = v120.bucket_count_;
            v95 = v120.buckets_[v120.bucket_count_].next_;
            do
            {
              v93[v94] = (boost::unordered::detail::ptr_bucket)v95->next_;
              if ( ((__int64)v95[2].next_ & 1) != 0 )
                operator delete(v95[4].next_);
              operator delete(v95);
              --v120.size_;
              v95 = v93[v94].next_;
            }
            while ( v95 );
            v93 = v120.buckets_;
          }
          operator delete(v93);
          *(_OWORD *)&v120.max_load_ = 0;
        }
        v10 = v121[0];
        v2 = v115;
        h = v116;
        if ( v121[0] )
        {
LABEL_207:
          v121[1] = v10;
          operator delete(v10);
        }
        if ( v123[0] )
        {
          v123[1] = v123[0];
          operator delete(v123[0]);
        }
        if ( h )
        {
          if ( !_InterlockedSub(h + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 16LL))(h);
            if ( !_InterlockedSub(h + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 24LL))(h);
          }
        }
      }
    }
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
}


// Address: 0xddf5e0 | Name: _ZN3RBX13RCCMonitoring28dumpMicroProfileDataOnServerEiRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::RCCMonitoring::dumpMicroProfileDataOnServer(
        RBX::RCCMonitoring *this,
        int framesToDump,
        const std::string *fileTag,
        const std::string *fileSuffix)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  const std::string *v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  char *v10; // r12
  char *v11; // rsi
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  char v15; // bl
  void *v16; // rbp
  const std::string *v17; // rbx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  char v22; // bl
  void *v23; // rbp
  void *v24; // rdi
  const char *v25; // rdi
  FILE *v26; // rbx
  int v27; // r13d
  unsigned __int64 v28; // rax
  const char *v29; // rdi
  FILE *v30; // r12
  int v31; // ebp
  struct tm *v32; // rax
  __int64 v33; // rax
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rdx
  unsigned __int8 *v36; // r14
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  char v40; // bl
  void *v41; // rbp
  __int128 v42; // [rsp+0h] [rbp-608h] BYREF
  void *v43; // [rsp+10h] [rbp-5F8h]
  char v44[16]; // [rsp+20h] [rbp-5E8h] BYREF
  void *v45; // [rsp+30h] [rbp-5D8h]
  __int128 v46; // [rsp+40h] [rbp-5C8h] BYREF
  void *v47; // [rsp+50h] [rbp-5B8h]
  const std::string *v48; // [rsp+60h] [rbp-5A8h]
  const std::string *v49; // [rsp+68h] [rbp-5A0h]
  __int128 v50; // [rsp+70h] [rbp-598h] BYREF
  void *v51; // [rsp+80h] [rbp-588h]
  _BYTE v52[16]; // [rsp+90h] [rbp-578h] BYREF
  void *v53; // [rsp+A0h] [rbp-568h]
  time_t timer; // [rsp+A8h] [rbp-560h] BYREF
  __int128 v55; // [rsp+B0h] [rbp-558h] BYREF
  int *v56; // [rsp+C0h] [rbp-548h]
  _QWORD v57[8]; // [rsp+C8h] [rbp-540h] BYREF
  __int128 v58; // [rsp+108h] [rbp-500h]
  void *v59[2]; // [rsp+118h] [rbp-4F0h]
  int v60; // [rsp+128h] [rbp-4E0h]
  _QWORD v61[18]; // [rsp+130h] [rbp-4D8h] BYREF
  int v62; // [rsp+1C0h] [rbp-448h]
  __m128i stream; // [rsp+1D0h] [rbp-438h] BYREF
  int *v64; // [rsp+1E0h] [rbp-428h]
  _QWORD v65[8]; // [rsp+1E8h] [rbp-420h] BYREF
  __int128 v66; // [rsp+228h] [rbp-3E0h]
  void *v67[2]; // [rsp+238h] [rbp-3D0h]
  int v68; // [rsp+248h] [rbp-3C0h]
  _QWORD v69[18]; // [rsp+250h] [rbp-3B8h] BYREF
  int v70; // [rsp+2E0h] [rbp-328h]
  __m128i v71; // [rsp+2F0h] [rbp-318h] BYREF
  __m128i v72; // [rsp+300h] [rbp-308h] BYREF
  void *v73; // [rsp+310h] [rbp-2F8h]
  _DWORD v74[24]; // [rsp+320h] [rbp-2E8h]
  FILE *v75; // [rsp+380h] [rbp-288h]
  int v76; // [rsp+3A0h] [rbp-268h]
  _QWORD v77[18]; // [rsp+3B0h] [rbp-258h] BYREF
  int v78; // [rsp+440h] [rbp-1C8h]
  char s[16]; // [rsp+450h] [rbp-1B8h] BYREF
  void *ptr[2]; // [rsp+460h] [rbp-1A8h]
  _OWORD v81[6]; // [rsp+470h] [rbp-198h] BYREF
  FILE *v82; // [rsp+4D0h] [rbp-138h]
  int v83; // [rsp+4F0h] [rbp-118h]
  _QWORD v84[18]; // [rsp+500h] [rbp-108h] BYREF
  int v85; // [rsp+590h] [rbp-78h]
  char filename[16]; // [rsp+5A0h] [rbp-68h] BYREF
  void *v87; // [rsp+5B0h] [rbp-58h]
  _QWORD v88[9]; // [rsp+5C0h] [rbp-48h] BYREF

  v88[2] = __readfsqword(0x28u);
  if ( !*((_BYTE *)this + 272) )
    return;
  v49 = fileTag;
  v61[0] = &off_2875320;
  v71 = (__m128i)(unsigned __int64)&off_28752F8;
  v55 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v61, v57);
  v48 = fileSuffix;
  v61[17] = 0;
  v62 = -1;
  *(_QWORD *)&v55 = &off_28751B0;
  v61[0] = off_2875200;
  v56 = &off_28751D8;
  std::streambuf::basic_streambuf(v57);
  v57[0] = &off_28753A8;
  *(_OWORD *)v59 = 0;
  v58 = 0;
  v60 = 24;
  v64 = &off_28751D8;
  v69[0] = &off_2875320;
  stream = _mm_load_si128(&v71);
  std::ios_base::init((std::ios_base *)v69, v65);
  v69[17] = 0;
  v70 = -1;
  stream.m128i_i64[0] = (__int64)&off_28751B0;
  v69[0] = off_2875200;
  v64 = &off_28751D8;
  std::streambuf::basic_streambuf(v65);
  v65[0] = &off_28753A8;
  *(_OWORD *)v67 = 0;
  v66 = 0;
  v68 = 24;
  v5 = *(unsigned __int8 *)fileSuffix;
  if ( (v5 & 1) != 0 )
    v6 = *((_QWORD *)v48 + 1);
  else
    v6 = v5 >> 1;
  v7 = v49;
  if ( v6 || (unsigned int)std::string::compare(v48, 0, -1, &uri_string, 0) )
    RBX::Profiler::dumpProfilerCsvToStringStream(&stream, framesToDump);
  RBX::Profiler::dumpProfilerDataToStringStream(&v55, framesToDump);
  RBX::Profiler::notifyCaptureComplete();
  *((_BYTE *)this + 272) = 0;
  v42 = 0;
  v43 = 0;
  v46 = 0;
  v47 = 0;
  v50 = 0;
  v51 = 0;
  RBX::Guid::getRBXLogGUID((std::string *)&v50);
  v8 = *(unsigned __int8 *)fileSuffix;
  if ( (v8 & 1) != 0 )
  {
    if ( *((_QWORD *)fileSuffix + 1) )
      goto LABEL_13;
  }
  else if ( v8 >> 1 )
  {
    goto LABEL_13;
  }
  if ( !(unsigned int)std::string::compare(fileSuffix, 0, -1, &uri_string, 0) )
  {
    timer = time(0);
    memset(v81, 0, 32);
    *(_OWORD *)ptr = 0;
    *(_OWORD *)s = 0;
    v32 = localtime(&timer);
    strftime(s, 0x40u, "microprofile_%Y%m%d-%H%M%S.html", v32);
    std::operator+<char>(v52, "log_", &v50);
    v33 = std::string::append(v52, "_");
    v45 = *(void **)(v33 + 16);
    *(__m128i *)v44 = _mm_loadu_si128((const __m128i *)v33);
    *(_OWORD *)v33 = 0;
    *(_QWORD *)(v33 + 16) = 0;
    v34 = *(unsigned __int8 *)v7;
    if ( (v34 & 1) != 0 )
    {
      v35 = *((_QWORD *)v7 + 1);
      v36 = (unsigned __int8 *)*((_QWORD *)v7 + 2);
    }
    else
    {
      v36 = (unsigned __int8 *)v7 + 1;
      v35 = v34 >> 1;
    }
    v37 = std::string::append(v44, v36, v35);
    v87 = *(void **)(v37 + 16);
    *(__m128i *)filename = _mm_loadu_si128((const __m128i *)v37);
    *(_OWORD *)v37 = 0;
    *(_QWORD *)(v37 + 16) = 0;
    v38 = std::string::append(filename, "_");
    v73 = *(void **)(v38 + 16);
    v72 = _mm_loadu_si128((const __m128i *)v38);
    *(_OWORD *)v38 = 0;
    *(_QWORD *)(v38 + 16) = 0;
    v39 = std::string::append(&v72, s);
    v40 = *(_BYTE *)v39;
    *(_QWORD *)((char *)v88 + 7) = *(_QWORD *)(v39 + 8);
    v88[0] = *(_QWORD *)(v39 + 1);
    v41 = *(void **)(v39 + 16);
    *(_OWORD *)v39 = 0;
    *(_QWORD *)(v39 + 16) = 0;
    if ( (v42 & 1) != 0 )
    {
      *(_BYTE *)v43 = 0;
      *((_QWORD *)&v42 + 1) = 0;
    }
    else
    {
      LOWORD(v42) = 0;
    }
    std::string::reserve(&v42, 0);
    LOBYTE(v42) = v40;
    *(_QWORD *)((char *)&v42 + 1) = v88[0];
    *((_QWORD *)&v42 + 1) = *(_QWORD *)((char *)v88 + 7);
    v43 = v41;
    memset(v88, 0, 15);
    if ( (v72.m128i_i8[0] & 1) != 0 )
    {
      operator delete(v73);
      if ( (filename[0] & 1) == 0 )
      {
LABEL_94:
        if ( (v44[0] & 1) == 0 )
          goto LABEL_95;
        goto LABEL_99;
      }
    }
    else if ( (filename[0] & 1) == 0 )
    {
      goto LABEL_94;
    }
    operator delete(v87);
    if ( (v44[0] & 1) == 0 )
    {
LABEL_95:
      if ( (v52[0] & 1) == 0 )
        goto LABEL_34;
      goto LABEL_100;
    }
LABEL_99:
    operator delete(v45);
    if ( (v52[0] & 1) == 0 )
      goto LABEL_34;
LABEL_100:
    v24 = v53;
    goto LABEL_33;
  }
LABEL_13:
  std::operator+<char>((__int64)&v72, (unsigned __int8 *)v7, "/MicroprofileDetail");
  v9 = *(unsigned __int8 *)fileSuffix;
  v10 = (char *)fileSuffix + 1;
  if ( (v9 & 1) != 0 )
  {
    v11 = (char *)*((_QWORD *)fileSuffix + 2);
    v12 = *((_QWORD *)fileSuffix + 1);
  }
  else
  {
    v12 = v9 >> 1;
    v11 = (char *)fileSuffix + 1;
  }
  v13 = std::string::append(&v72, v11, v12);
  ptr[0] = *(void **)(v13 + 16);
  *(__m128i *)s = _mm_loadu_si128((const __m128i *)v13);
  *(_OWORD *)v13 = 0;
  *(_QWORD *)(v13 + 16) = 0;
  v14 = std::string::append(s, "html");
  v15 = *(_BYTE *)v14;
  *(_QWORD *)&filename[7] = *(_QWORD *)(v14 + 8);
  *(_QWORD *)filename = *(_QWORD *)(v14 + 1);
  v16 = *(void **)(v14 + 16);
  *(_OWORD *)v14 = 0;
  *(_QWORD *)(v14 + 16) = 0;
  if ( (v42 & 1) != 0 )
  {
    *(_BYTE *)v43 = 0;
    *((_QWORD *)&v42 + 1) = 0;
  }
  else
  {
    LOWORD(v42) = 0;
  }
  std::string::reserve(&v42, 0);
  LOBYTE(v42) = v15;
  *(_QWORD *)((char *)&v42 + 1) = *(_QWORD *)filename;
  *((_QWORD *)&v42 + 1) = *(_QWORD *)&filename[7];
  v43 = v16;
  *(_QWORD *)filename = 0;
  *(_QWORD *)&filename[7] = 0;
  if ( (s[0] & 1) != 0 )
    operator delete(ptr[0]);
  v17 = v48;
  if ( (v72.m128i_i8[0] & 1) != 0 )
    operator delete(v73);
  std::operator+<char>((__int64)&v72, (unsigned __int8 *)v7, "/MicroprofileSummary");
  v18 = *(unsigned __int8 *)v17;
  if ( (v18 & 1) != 0 )
  {
    v10 = (char *)*((_QWORD *)v17 + 2);
    v19 = *((_QWORD *)v17 + 1);
  }
  else
  {
    v19 = v18 >> 1;
  }
  v20 = std::string::append(&v72, v10, v19);
  ptr[0] = *(void **)(v20 + 16);
  *(__m128i *)s = _mm_loadu_si128((const __m128i *)v20);
  *(_OWORD *)v20 = 0;
  *(_QWORD *)(v20 + 16) = 0;
  v21 = std::string::append(s, "csv");
  v22 = *(_BYTE *)v21;
  *(_QWORD *)&filename[7] = *(_QWORD *)(v21 + 8);
  *(_QWORD *)filename = *(_QWORD *)(v21 + 1);
  v23 = *(void **)(v21 + 16);
  *(_OWORD *)v21 = 0;
  *(_QWORD *)(v21 + 16) = 0;
  if ( (v46 & 1) != 0 )
  {
    *(_BYTE *)v47 = 0;
    *((_QWORD *)&v46 + 1) = 0;
  }
  else
  {
    LOWORD(v46) = 0;
  }
  std::string::reserve(&v46, 0);
  LOBYTE(v46) = v22;
  *(_QWORD *)((char *)&v46 + 1) = *(_QWORD *)filename;
  *((_QWORD *)&v46 + 1) = *(_QWORD *)&filename[7];
  v47 = v23;
  *(_QWORD *)filename = 0;
  *(_QWORD *)&filename[7] = 0;
  if ( (s[0] & 1) != 0 )
    operator delete(ptr[0]);
  if ( (v72.m128i_i8[0] & 1) != 0 )
  {
    v24 = v73;
LABEL_33:
    operator delete(v24);
  }
LABEL_34:
  *(_OWORD *)filename = 0;
  v87 = 0;
  RBX::FileSystem::getLogsDirectory((RBX::FileSystem *)s);
  std::string::operator=(filename, s);
  if ( (s[0] & 1) != 0 )
    operator delete(ptr[0]);
  std::string::basic_string(s, &v42);
  boost::filesystem::path::operator/=((boost::filesystem::path *)filename, (const boost::filesystem::path *)s);
  if ( (s[0] & 1) != 0 )
    operator delete(ptr[0]);
  *(_QWORD *)s = &off_2879458;
  v84[0] = &off_2879480;
  std::ios_base::init((std::ios_base *)v84, &s[8]);
  v84[17] = 0;
  v85 = -1;
  *(_QWORD *)s = &off_28793E0;
  v84[0] = off_2879408;
  std::filebuf::basic_filebuf((std::filebuf *)&s[8]);
  if ( v82 || ((filename[0] & 1) == 0 ? (v25 = &filename[1]) : (v25 = (const char *)v87), (v82 = fopen(v25, "w")) == 0) )
    std::ios_base::clear(
      (std::ios_base *)&s[*(_QWORD *)(*(_QWORD *)s - 24LL)],
      *(_DWORD *)((char *)v81 + *(_QWORD *)(*(_QWORD *)s - 24LL)) | 4);
  else
    v83 = 16;
  std::ostream::operator<<(s, v57);
  v26 = v82;
  if ( !v82
    || (v27 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)&s[8] + 48LL))(&s[8]), fclose(v26))
    || (v82 = 0, v27) )
  {
    std::ios_base::clear(
      (std::ios_base *)&s[*(_QWORD *)(*(_QWORD *)s - 24LL)],
      *(_DWORD *)((char *)v81 + *(_QWORD *)(*(_QWORD *)s - 24LL)) | 4);
  }
  v28 = *(unsigned __int8 *)v48;
  if ( (v28 & 1) != 0 )
  {
    if ( !*((_QWORD *)v48 + 1) )
    {
LABEL_53:
      if ( !(unsigned int)std::string::compare(v48, 0, -1, &uri_string, 0) )
        goto LABEL_71;
    }
  }
  else if ( !(v28 >> 1) )
  {
    goto LABEL_53;
  }
  *(_OWORD *)v44 = 0;
  v45 = 0;
  RBX::FileSystem::getLogsDirectory((RBX::FileSystem *)&v72);
  std::string::operator=(v44, &v72);
  if ( (v72.m128i_i8[0] & 1) != 0 )
    operator delete(v73);
  std::string::basic_string(&v72, &v46);
  boost::filesystem::path::operator/=((boost::filesystem::path *)v44, (const boost::filesystem::path *)&v72);
  if ( (v72.m128i_i8[0] & 1) != 0 )
    operator delete(v73);
  v72.m128i_i64[0] = (__int64)&off_2879458;
  v77[0] = &off_2879480;
  std::ios_base::init((std::ios_base *)v77, &v72.m128i_u64[1]);
  v77[17] = 0;
  v78 = -1;
  v72.m128i_i64[0] = (__int64)&off_28793E0;
  v77[0] = off_2879408;
  std::filebuf::basic_filebuf((std::filebuf *)&v72.m128i_u64[1]);
  if ( v75 || ((v44[0] & 1) == 0 ? (v29 = &v44[1]) : (v29 = (const char *)v45), (v75 = fopen(v29, "w")) == 0) )
    std::ios_base::clear(
      (std::ios_base *)&v72.m128i_i8[*(_QWORD *)(v72.m128i_i64[0] - 24)],
      *(_DWORD *)((char *)v74 + *(_QWORD *)(v72.m128i_i64[0] - 24)) | 4);
  else
    v76 = 16;
  std::ostream::operator<<(&v72, v65);
  v30 = v75;
  if ( !v75
    || (v31 = (*(__int64 (__fastcall **)(__int8 *))(v72.m128i_i64[1] + 48))(&v72.m128i_i8[8]), fclose(v30))
    || (v75 = 0, v31) )
  {
    std::ios_base::clear(
      (std::ios_base *)&v72.m128i_i8[*(_QWORD *)(v72.m128i_i64[0] - 24)],
      *(_DWORD *)((char *)v74 + *(_QWORD *)(v72.m128i_i64[0] - 24)) | 4);
  }
  v72.m128i_i64[0] = (__int64)&off_28793E0;
  v77[0] = off_2879408;
  std::filebuf::~filebuf((std::filebuf *)&v72.m128i_u64[1]);
  std::ostream::~ostream(&v72, off_2879428);
  std::ios::~ios(v77);
  if ( (v44[0] & 1) != 0 )
    operator delete(v45);
LABEL_71:
  *(_QWORD *)s = &off_28793E0;
  v84[0] = off_2879408;
  std::filebuf::~filebuf((std::filebuf *)&s[8]);
  std::ostream::~ostream(s, off_2879428);
  std::ios::~ios(v84);
  if ( (filename[0] & 1) != 0 )
    operator delete(v87);
  if ( (v50 & 1) == 0 )
  {
    if ( (v46 & 1) == 0 )
      goto LABEL_75;
LABEL_84:
    operator delete(v47);
    if ( (v42 & 1) == 0 )
      goto LABEL_77;
    goto LABEL_76;
  }
  operator delete(v51);
  if ( (v46 & 1) != 0 )
    goto LABEL_84;
LABEL_75:
  if ( (v42 & 1) != 0 )
LABEL_76:
    operator delete(v43);
LABEL_77:
  stream.m128i_i64[0] = (__int64)&off_28751B0;
  v69[0] = off_2875200;
  v64 = &off_28751D8;
  v65[0] = &off_28753A8;
  if ( (v66 & 1) != 0 )
    operator delete(v67[0]);
  std::streambuf::~streambuf(v65);
  std::iostream::~iostream(&stream, off_2875218);
  std::ios::~ios(v69);
  *(_QWORD *)&v55 = &off_28751B0;
  v61[0] = off_2875200;
  v56 = &off_28751D8;
  v57[0] = &off_28753A8;
  if ( (v58 & 1) != 0 )
    operator delete(v59[0]);
  std::streambuf::~streambuf(v57);
  std::iostream::~iostream(&v55, off_2875218);
  std::ios::~ios(v61);
}


// Address: 0xde0850 | Name: _ZN3RBX13RCCMonitoring24generateMicroprofileDumpERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::RCCMonitoring::generateMicroprofileDump(
        RBX::RCCMonitoring *this,
        const std::string *fileTag,
        const std::string *fileSuffix)
{
  int v3; // ebp
  _BYTE v4[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v3 = framesToDump;
  std::operator+<char>((__int64)v4, (unsigned __int8 *)fileSuffix, ".");
  RBX::RCCMonitoring::dumpMicroProfileDataOnServer(this, v3, fileTag, (const std::string *)v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xde08e0 | Name: _ZN3RBX13RCCMonitoring22calculateResourceUsageEP6rusageP7timevalPdS5_
bool __fastcall RBX::RCCMonitoring::calculateResourceUsage(
        RBX::RCCMonitoring *this,
        rusage *resourceUsage,
        timeval *sampleTime,
        double *userUsageResult,
        double *systemUsageResult)
{
  __time_t tv_sec; // rbp
  __time_t v7; // r15
  __suseconds_t v8; // r14
  __suseconds_t v9; // r13
  bool v10; // bl
  __suseconds_t v11; // rax
  bool v12; // cc
  int v13; // eax
  __time_t v14; // rcx
  __suseconds_t v15; // rdx
  __suseconds_t tv_usec; // [rsp+0h] [rbp-48h]

  tv_sec = resourceUsage->ru_utime.tv_sec;
  tv_usec = resourceUsage->ru_utime.tv_usec;
  v7 = resourceUsage->ru_stime.tv_sec;
  v8 = resourceUsage->ru_stime.tv_usec;
  v9 = sampleTime->tv_usec + 1000000 * sampleTime->tv_sec;
  if ( !gettimeofday(sampleTime, 0) && !getrusage(__rusage_who::RUSAGE_SELF, resourceUsage) )
  {
    v11 = sampleTime->tv_usec + 1000000 * sampleTime->tv_sec;
    v12 = v11 <= v9;
    v13 = v11 - v9;
    if ( !v12 )
    {
      v14 = resourceUsage->ru_stime.tv_sec - v7;
      v15 = resourceUsage->ru_stime.tv_usec - v8;
      *userUsageResult = (double)(100
                                * (LODWORD(resourceUsage->ru_utime.tv_usec)
                                 - (int)tv_usec
                                 + 1000000 * (LODWORD(resourceUsage->ru_utime.tv_sec) - (int)tv_sec)))
                       / (double)v13;
      *systemUsageResult = (double)(100 * ((int)v15 + 1000000 * (int)v14)) / (double)v13;
      return 1;
    }
    return 0;
  }
  if ( !byte_284A358 )
    return 0;
  v10 = 0;
  FLog::FastLog(byte_284A358, "ERROR - RCCMonitoring::calculateResourceUsage failed", 0);
  return v10;
}


// Address: 0xde09f0 | Name: _ZN3RBX13RCCMonitoring27teamCreateSaveOnZeroPlayersEv
void __fastcall RBX::RCCMonitoring::teamCreateSaveOnZeroPlayers(RBX::RCCMonitoring *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __int64 v4; // r14
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  bool Save; // al
  FLog::Channel v7; // cl

  if ( byte_29F15D4 )
    FLog::FastLog(byte_29F15D4, "RCCMonitoring::teamCreateSaveOnZeroPlayers started.", 0);
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    do
    {
      if ( !v2 )
        goto LABEL_15;
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    }
    while ( v3 != v2 );
    v4 = *((_QWORD *)this + 6);
    if ( !v4 )
      goto LABEL_16;
    px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)(v4 + 136))->px;
    if ( px )
    {
      if ( !(unsigned int)((*(_QWORD *)(*(_QWORD *)&px[2].archivable + 8LL) - **(_QWORD **)&px[2].archivable) >> 4) )
      {
        Save = RBX::DataModel::DEPRECATED_teamCreateSave((RBX::DataModel *)v4, 0);
        v7 = byte_29F15D4;
        if ( byte_29F15D4 == 0 || !Save )
          goto LABEL_13;
        FLog::FastLog(byte_29F15D4, "RCCMonitoring::teamCreateSaveOnZeroPlayers TeamCreate DataModel saved.", 0);
      }
      v7 = byte_29F15D4;
LABEL_13:
      if ( v7 )
        FLog::FastLog(v7, "RCCMonitoring::teamCreateSaveOnZeroPlayers finished.", 0);
      goto LABEL_18;
    }
    if ( byte_284A358 )
      FLog::FastLog(
        byte_284A358,
        "RCCMonitoring::teamCreateSaveOnZeroPlayers did early return due to invalid Players object.",
        0);
  }
  else
  {
LABEL_15:
    v1 = 0;
LABEL_16:
    if ( byte_284A358 )
      FLog::FastLog(
        byte_284A358,
        "RCCMonitoring::teamCreateSaveOnZeroPlayers did early return due to invalid DataModel.",
        0);
  }
LABEL_18:
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0xde0b70 | Name: _ZN12_GLOBAL__N_144dataModelBoundPostWithRetriesResponseHandlerERKN5boost8weak_ptrIN3RBX9DataModelEEERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEERKNS0_10shared_ptrISD_EERKNSG_IbEEiSF_iPSD_PSt9exception
void __fastcall `anonymous namespace'::dataModelBoundPostWithRetriesResponseHandler(
        const boost::weak_ptr<RBX::DataModel> *weakDm,
        const std::string *url,
        const boost::shared_ptr<std::string > *content,
        const boost::shared_ptr<bool> *retryCanceller,
        int retryCount,
        const std::string *trackingName,
        int trackingDataCenter,
        std::string *response,
        std::exception *exception)
{
  char *v11; // rdx
  FLog::Channel v12; // r13
  const void *v13; // rax
  boost::detail::sp_counted_base *pi; // r13
  signed __int32 use_count; // eax
  signed __int32 v16; // ett
  boost::weak_ptr<RBX::DataModel>::element_type *px; // rax
  boost::detail::sp_counted_base *v18; // rax
  boost::detail::sp_counted_base *v19; // rax
  boost::detail::sp_counted_base *v20; // rax
  void *v21; // rbx
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rbx
  __int64 v24; // rdi
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rbx
  __int64 v27; // rdi
  volatile signed __int32 *v28; // rbx
  volatile signed __int32 *v29; // rbx
  __int64 v30; // rdi
  volatile signed __int32 *v31; // rbx
  volatile signed __int32 *v32; // rbx
  __int64 v33; // rdi
  volatile signed __int32 *v34; // rbx
  volatile signed __int32 *v35; // rbx
  __int64 v36; // rdi
  void (__fastcall *v37)(char *, char *, __int64); // rax
  volatile signed __int32 *v38; // rbx
  volatile signed __int32 *v39; // rbx
  boost::detail::sp_counted_base *v40; // rdi
  RBX::DataModel::Task v41; // [rsp+0h] [rbp-308h] BYREF
  boost::weak_ptr<RBX::DataModel>::element_type *v42; // [rsp+28h] [rbp-2E0h] BYREF
  boost::detail::sp_counted_base *v43; // [rsp+30h] [rbp-2D8h]
  char v44[16]; // [rsp+38h] [rbp-2D0h] BYREF
  void *v45; // [rsp+48h] [rbp-2C0h]
  boost::shared_ptr<std::string >::element_type *v46; // [rsp+50h] [rbp-2B8h]
  volatile signed __int32 *v47; // [rsp+58h] [rbp-2B0h]
  boost::shared_ptr<bool>::element_type *v48; // [rsp+60h] [rbp-2A8h]
  volatile signed __int32 *v49; // [rsp+68h] [rbp-2A0h]
  int vtable_high; // [rsp+70h] [rbp-298h]
  char v51[16]; // [rsp+78h] [rbp-290h] BYREF
  void *v52; // [rsp+88h] [rbp-280h]
  int v53; // [rsp+90h] [rbp-278h]
  RBX::DataModel *v54; // [rsp+98h] [rbp-270h]
  const std::string *v55; // [rsp+A0h] [rbp-268h]
  char v56[8]; // [rsp+A8h] [rbp-260h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-258h]
  char v58; // [rsp+B8h] [rbp-250h]
  void *v59; // [rsp+C8h] [rbp-240h]
  volatile signed __int32 *v60; // [rsp+D8h] [rbp-230h]
  volatile signed __int32 *v61; // [rsp+E8h] [rbp-220h]
  char v62; // [rsp+F8h] [rbp-210h]
  void *v63; // [rsp+108h] [rbp-200h]
  char v64[8]; // [rsp+118h] [rbp-1F0h] BYREF
  __int64 v65; // [rsp+120h] [rbp-1E8h]
  char v66; // [rsp+128h] [rbp-1E0h]
  void *v67; // [rsp+138h] [rbp-1D0h]
  volatile signed __int32 *v68; // [rsp+148h] [rbp-1C0h]
  volatile signed __int32 *v69; // [rsp+158h] [rbp-1B0h]
  char v70; // [rsp+168h] [rbp-1A0h]
  void *v71; // [rsp+178h] [rbp-190h]
  char v72[8]; // [rsp+188h] [rbp-180h] BYREF
  __int64 v73; // [rsp+190h] [rbp-178h]
  char v74; // [rsp+198h] [rbp-170h]
  void *v75; // [rsp+1A8h] [rbp-160h]
  volatile signed __int32 *v76; // [rsp+1B8h] [rbp-150h]
  volatile signed __int32 *v77; // [rsp+1C8h] [rbp-140h]
  char v78; // [rsp+1D8h] [rbp-130h]
  void *v79; // [rsp+1E8h] [rbp-120h]
  char v80[8]; // [rsp+1F8h] [rbp-110h] BYREF
  __int64 v81; // [rsp+200h] [rbp-108h]
  char v82; // [rsp+208h] [rbp-100h]
  void *v83; // [rsp+218h] [rbp-F0h]
  volatile signed __int32 *v84; // [rsp+228h] [rbp-E0h]
  volatile signed __int32 *v85; // [rsp+238h] [rbp-D0h]
  char v86; // [rsp+248h] [rbp-C0h]
  void *v87; // [rsp+258h] [rbp-B0h]
  char v88[8]; // [rsp+268h] [rbp-A0h] BYREF
  __int64 v89; // [rsp+270h] [rbp-98h]
  char v90; // [rsp+278h] [rbp-90h]
  void *v91; // [rsp+288h] [rbp-80h]
  volatile signed __int32 *v92; // [rsp+298h] [rbp-70h]
  volatile signed __int32 *v93; // [rsp+2A8h] [rbp-60h]
  char v94; // [rsp+2B8h] [rbp-50h]
  void *ptr; // [rsp+2C8h] [rbp-40h]

  v55 = trackingName;
  HIDWORD(v41.vtable) = retryCount;
  if ( response && byte_29F15D4 )
  {
    if ( (*(_BYTE *)response & 1) != 0 )
      v11 = (char *)*((_QWORD *)response + 2);
    else
      v11 = (char *)response + 1;
    FLog::FastLog(byte_29F15D4, "RCCMonitoring HTTP response: %s", v11);
  }
  if ( exception )
  {
    v12 = byte_284A358;
    if ( byte_284A358 )
    {
      v13 = (const void *)(*(__int64 (__fastcall **)(std::exception *))(*(_QWORD *)exception + 16LL))(exception);
      FLog::FastLog(v12, "RCCMonitoring HTTP ERROR - %s", v13);
    }
    if ( !*retryCanceller->px )
    {
      pi = weakDm->pn.pi_;
      if ( pi )
      {
        use_count = pi->use_count_;
        while ( use_count )
        {
          v16 = use_count;
          use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
          if ( v16 == use_count )
          {
            px = weakDm->px;
            if ( weakDm->px )
            {
              v54 = (RBX::DataModel *)weakDm->px;
              v42 = px;
              v18 = weakDm->pn.pi_;
              v43 = v18;
              if ( v18 )
                _InterlockedAdd(&v18->weak_count_, 1u);
              std::string::basic_string(v44, url);
              v46 = content->px;
              v19 = content->pn.pi_;
              v47 = (volatile signed __int32 *)v19;
              if ( v19 )
                _InterlockedAdd(&v19->use_count_, 1u);
              v48 = retryCanceller->px;
              v20 = retryCanceller->pn.pi_;
              v49 = (volatile signed __int32 *)v20;
              if ( v20 )
                _InterlockedAdd(&v20->use_count_, 1u);
              vtable_high = HIDWORD(v41.vtable);
              std::string::basic_string(v51, v55);
              v53 = trackingDataCenter;
              `anonymous namespace'::dataModelBoundPostWithRetriesResponseHandler(boost::weak_ptr<RBX::DataModel> const&,std::string const&,boost::shared_ptr<std::string> const&,boost::shared_ptr<bool> const&,int,std::string const&,int,std::string*,std::exception *)::$_11::$_11(
                v56,
                &v42);
              v41.functor.obj_ptr = 0;
              `anonymous namespace'::dataModelBoundPostWithRetriesResponseHandler(boost::weak_ptr<RBX::DataModel> const&,std::string const&,boost::shared_ptr<std::string> const&,boost::shared_ptr<bool> const&,int,std::string const&,int,std::string*,std::exception *)::$_11::$_11(
                v64,
                v56);
              `anonymous namespace'::dataModelBoundPostWithRetriesResponseHandler(boost::weak_ptr<RBX::DataModel> const&,std::string const&,boost::shared_ptr<std::string> const&,boost::shared_ptr<bool> const&,int,std::string const&,int,std::string*,std::exception *)::$_11::$_11(
                v72,
                v64);
              `anonymous namespace'::dataModelBoundPostWithRetriesResponseHandler(boost::weak_ptr<RBX::DataModel> const&,std::string const&,boost::shared_ptr<std::string> const&,boost::shared_ptr<bool> const&,int,std::string const&,int,std::string*,std::exception *)::$_11::$_11(
                v80,
                v72);
              `anonymous namespace'::dataModelBoundPostWithRetriesResponseHandler(boost::weak_ptr<RBX::DataModel> const&,std::string const&,boost::shared_ptr<std::string> const&,boost::shared_ptr<bool> const&,int,std::string const&,int,std::string*,std::exception *)::$_11::$_11(
                v88,
                v80);
              v21 = operator new(0x70u);
              `anonymous namespace'::dataModelBoundPostWithRetriesResponseHandler(boost::weak_ptr<RBX::DataModel> const&,std::string const&,boost::shared_ptr<std::string> const&,boost::shared_ptr<bool> const&,int,std::string const&,int,std::string*,std::exception *)::$_11::$_11(
                v21,
                v88);
              *((_QWORD *)&v41.functor.data + 1) = v21;
              if ( (v94 & 1) != 0 )
                operator delete(ptr);
              v22 = v93;
              if ( v93 )
              {
                if ( !_InterlockedSub(v93 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
                  if ( !_InterlockedSub(v22 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
                }
              }
              v23 = v92;
              if ( v92 )
              {
                if ( !_InterlockedSub(v92 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
                  if ( !_InterlockedSub(v23 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
                }
              }
              if ( (v90 & 1) != 0 )
                operator delete(v91);
              v24 = v89;
              if ( v89 && !_InterlockedSub((volatile signed __int32 *)(v89 + 12), 1u) )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
              if ( (v86 & 1) != 0 )
                operator delete(v87);
              v25 = v85;
              if ( v85 )
              {
                if ( !_InterlockedSub(v85 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
                  if ( !_InterlockedSub(v25 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
                }
              }
              v26 = v84;
              if ( v84 )
              {
                if ( !_InterlockedSub(v84 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
                  if ( !_InterlockedSub(v26 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
                }
              }
              if ( (v82 & 1) != 0 )
                operator delete(v83);
              v27 = v81;
              if ( v81 && !_InterlockedSub((volatile signed __int32 *)(v81 + 12), 1u) )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27);
              if ( (v78 & 1) != 0 )
                operator delete(v79);
              v28 = v77;
              if ( v77 )
              {
                if ( !_InterlockedSub(v77 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
                  if ( !_InterlockedSub(v28 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
                }
              }
              v29 = v76;
              if ( v76 )
              {
                if ( !_InterlockedSub(v76 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
                  if ( !_InterlockedSub(v29 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
                }
              }
              if ( (v74 & 1) != 0 )
                operator delete(v75);
              v30 = v73;
              if ( v73 && !_InterlockedSub((volatile signed __int32 *)(v73 + 12), 1u) )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
              v41.functor.obj_ptr = off_28797D0;
              if ( (v70 & 1) != 0 )
                operator delete(v71);
              v31 = v69;
              if ( v69 )
              {
                if ( !_InterlockedSub(v69 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
                  if ( !_InterlockedSub(v31 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
                }
              }
              v32 = v68;
              if ( v68 )
              {
                if ( !_InterlockedSub(v68 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
                  if ( !_InterlockedSub(v32 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
                }
              }
              if ( (v66 & 1) != 0 )
                operator delete(v67);
              v33 = v65;
              if ( v65 && !_InterlockedSub((volatile signed __int32 *)(v65 + 12), 1u) )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 24LL))(v33);
              if ( (v62 & 1) != 0 )
                operator delete(v63);
              v34 = v61;
              if ( v61 )
              {
                if ( !_InterlockedSub(v61 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
                  if ( !_InterlockedSub(v34 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
                }
              }
              v35 = v60;
              if ( v60 )
              {
                if ( !_InterlockedSub(v60 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
                  if ( !_InterlockedSub(v35 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
                }
              }
              if ( (v58 & 1) != 0 )
                operator delete(v59);
              v36 = v57;
              if ( v57 && !_InterlockedSub((volatile signed __int32 *)(v57 + 12), 1u) )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 24LL))(v36);
              RBX::DataModel::submitTask(v54, v41, (RBX::DataModelJob::TaskType)&v41.functor);
              if ( v41.functor.obj_ptr )
              {
                if ( (v41.functor.data & 1) == 0 )
                {
                  v37 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v41.functor.obj_ptr
                                                                       & 0xFFFFFFFFFFFFFFFELL);
                  if ( v37 )
                    v37(v41.functor.bound_memfunc_ptr.gap8, v41.functor.bound_memfunc_ptr.gap8, 2);
                }
                v41.functor.obj_ptr = 0;
              }
              if ( (v51[0] & 1) != 0 )
                operator delete(v52);
              v38 = v49;
              if ( v49 )
              {
                if ( !_InterlockedSub(v49 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
                  if ( !_InterlockedSub(v38 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
                }
              }
              v39 = v47;
              if ( v47 )
              {
                if ( !_InterlockedSub(v47 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
                  if ( !_InterlockedSub(v39 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
                }
              }
              if ( (v44[0] & 1) != 0 )
                operator delete(v45);
              v40 = v43;
              if ( v43 && !_InterlockedSub(&v43->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
            }
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
            return;
          }
        }
      }
    }
  }
}


// Address: 0xde1800 | Name: _ZZN12_GLOBAL__N_144dataModelBoundPostWithRetriesResponseHandlerERKN5boost8weak_ptrIN3RBX9DataModelEEERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEERKNS0_10shared_ptrISD_EERKNSG_IbEEiSF_iPSD_PSt9exceptionEN4$_11C2ERKSQ_
__int64 __fastcall `anonymous namespace'::dataModelBoundPostWithRetriesResponseHandler(boost::weak_ptr<RBX::DataModel> const&,std::string const&,boost::shared_ptr<std::string> const&,boost::shared_ptr<bool> const&,int,std::string const&,int,std::string*,std::exception *)::$_11::$_11(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 12), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v3 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 64) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 72);
  std::string::basic_string(a1 + 80, a2 + 80);
  result = *(unsigned int *)(a2 + 104);
  *(_DWORD *)(a1 + 104) = result;
  return result;
}


// Address: 0xde24b0 | Name: _ZZZN12_GLOBAL__N_144dataModelBoundPostWithRetriesResponseHandlerERKN5boost8weak_ptrIN3RBX9DataModelEEERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEERKNS0_10shared_ptrISD_EERKNSG_IbEEiSF_iPSD_PSt9exceptionENK4$_11clEPS3_ENUlvE_C2ERKSS_
__int64 __fastcall `anonymous namespace'::dataModelBoundPostWithRetriesResponseHandler(boost::weak_ptr<RBX::DataModel> const&,std::string const&,boost::shared_ptr<std::string> const&,boost::shared_ptr<bool> const&,int,std::string const&,int,std::string*,std::exception *)::$_11::operator() const(RBX::DataModel*)::{lambda(void)#1}::(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 12), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v3 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 64) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 72);
  std::string::basic_string(a1 + 80, a2 + 80);
  result = *(unsigned int *)(a2 + 104);
  *(_DWORD *)(a1 + 104) = result;
  return result;
}


// Address: 0xde27a0 | Name: _ZN12_GLOBAL__N_119httpResponseHandlerEPNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEPSt9exception
void __fastcall `anonymous namespace'::httpResponseHandler(std::string *response, std::exception *exception)
{
  char *v2; // rax
  FLog::Channel v3; // bl
  const void *v4; // rax

  if ( response && byte_29F15D4 )
  {
    if ( (*(_BYTE *)response & 1) != 0 )
      v2 = (char *)*((_QWORD *)response + 2);
    else
      v2 = (char *)response + 1;
    FLog::FastLog(byte_29F15D4, "RCCMonitoring HTTP response: %s", v2);
  }
  if ( exception )
  {
    v3 = byte_284A358;
    if ( byte_284A358 )
    {
      v4 = (const void *)(*(__int64 (__fastcall **)(std::exception *))(*(_QWORD *)exception + 16LL))(exception);
      FLog::FastLog(v3, "RCCMonitoring HTTP ERROR - %s", v4);
    }
  }
}


// Address: 0xde2a60 | Name: _ZN3RBXL27updateBotHeuristicForPlayerERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::updateBotHeuristicForPlayer(const boost::shared_ptr<RBX::Instance> *inst)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Network::CheatHandlingServerReplicator *PlayerCheatHandlingReplicator; // rax

  if ( inst->px )
  {
    descriptor = inst->px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = inst->px;
      pi = inst->pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      if ( px )
      {
        PlayerCheatHandlingReplicator = RBX::Network::getPlayerCheatHandlingReplicator((RBX::Player *)px);
        if ( PlayerCheatHandlingReplicator )
          (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)PlayerCheatHandlingReplicator
                                                                                + 1144LL))(PlayerCheatHandlingReplicator);
      }
      if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0xde7890 | Name: _GLOBAL__sub_I_RCCMonitoring.cpp
void __cdecl GLOBAL__sub_I_RCCMonitoring_cpp()
{
  qword_29F1550 = (__int64)boost::system::generic_category();
  qword_29F1558 = (__int64)boost::system::generic_category();
  qword_29F1560 = (__int64)boost::system::system_category();
  RakNet::SystemAddress::SystemAddress(&stru_29F1568);
  qword_29F1588 = -1;
  word_29F1590 = -1;
  xmmword_29F15A0 = 0;
  qword_29F15B0 = 0;
  qword_29F15B0 = (__int64)operator new(0x30u);
  xmmword_29F15A0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29F15B0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29F15A0, &dso_handle);
  qword_29F15B8 = 0x400000004LL;
  dword_29F15C0 = 4;
  qword_29F15C4 = 0x600000006LL;
  dword_29F15CC = 6;
  dword_29F15D0 = FLog::RegisterLogGroup("RCCMonitoring", &byte_284A358, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F15D8 = FLog::RegisterLogGroup("RCCMonitoringVerbose", &byte_29F15D4, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F15DC = FLog::RegisterInt("RCCMonitoringSlowGameThreshold", &dword_284A370, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F15E0.value = 0;
  stru_29F15E0.name = "RCCMonitoringSendToDiag";
  dword_29F15F0 = FLog::RegisterFlag("RCCMonitoringSendToDiag", &stru_29F15E0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F15F8.value = 0;
  stru_29F15F8.name = "RCCMonitoringSendMoreToDiag";
  dword_29F1608 = FLog::RegisterFlag("RCCMonitoringSendMoreToDiag", &stru_29F15F8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F160C = FLog::RegisterInt(
                    "RCCMonitoringSlowSmoothFpsThreshold",
                    &dword_284A390,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F1610 = FLog::RegisterInt(
                    "RCCMonitoringLongAveragePingTimeThreshold",
                    &dword_284A3A0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F1618.value = 0;
  stru_29F1618.name = "RCCMonitoringUseSmoothHeartbeatForReporting";
  dword_29F1628 = FLog::RegisterFlag(
                    "RCCMonitoringUseSmoothHeartbeatForReporting",
                    &stru_29F1618,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F162C = FLog::RegisterInt(
                    "RCCMonitorHeartbeatCacheInterval",
                    &dword_284A3B8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F1630.value = 0;
  stru_29F1630.name = "RCCMonitoringSendMoreMetrics";
  dword_29F1640 = FLog::RegisterFlag("RCCMonitoringSendMoreMetrics", &stru_29F1630, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F1648 = FLog::RegisterInt(
                    "DebugSaveMicroProfileDataEveryNthSeconds",
                    &dword_29F1644,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F164C = FLog::RegisterInt(
                    "DebugProfilerCaptureWithMinimumPlayers",
                    &dword_284A3D8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F1650 = FLog::RegisterInt(
                    "DebugProfilerNumberOfFramesToCapture",
                    &framesToDump,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F1654 = FLog::RegisterInt(
                    "DebugProfilerCaptureTimeInSeconds",
                    &dword_284A3F8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F1658.value = 0;
  stru_29F1658.name = "CacheAverageClientPing";
  dword_29F1668 = FLog::RegisterFlag("CacheAverageClientPing", &stru_29F1658, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F1670.value = 0;
  stru_29F1670.name = "RCCMonitoringSendBotStatisticsToDiag";
  dword_29F1680 = FLog::RegisterFlag(
                    "RCCMonitoringSendBotStatisticsToDiag",
                    &stru_29F1670,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F1688.value = 0;
  stru_29F1688.name = "RCCMonitoringSendBotStatusToPlatform";
  dword_29F1698 = FLog::RegisterFlag(
                    "RCCMonitoringSendBotStatusToPlatform",
                    &stru_29F1688,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F16A0.value = 0;
  stru_29F16A0.name = "RCCMonitoringSendBcsToDiag2";
  dword_29F16B0 = FLog::RegisterFlag("RCCMonitoringSendBcsToDiag2", &stru_29F16A0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F16B8.value = 0;
  stru_29F16B8.name = "RCCMonitoringSendDetailedBcsToPlatform";
  dword_29F16C8 = FLog::RegisterFlag(
                    "RCCMonitoringSendDetailedBcsToPlatform",
                    &stru_29F16B8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F16D0 = FLog::RegisterInt(
                    "BcsEventStreamReportingPermyriad",
                    &dword_29F16CC,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F16D8.value = 0;
  stru_29F16D8.name = "BcsPlatformReportingConfigurable";
  dword_29F16E8 = FLog::RegisterFlag(
                    "BcsPlatformReportingConfigurable",
                    &stru_29F16D8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F16F0.value = 0;
  stru_29F16F0.name = "AddMoreInfoToBcsReports";
  dword_29F1700 = FLog::RegisterFlag("AddMoreInfoToBcsReports", &stru_29F16F0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F1708.value = 0;
  stru_29F1708.name = "WatchBcsBetter";
  dword_29F1718 = FLog::RegisterFlag("WatchBcsBetter", &stru_29F1708, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F1720.value = 0;
  stru_29F1720.name = "RCCTeamCreateSaveOnZeroPlayers";
  dword_29F1730 = FLog::RegisterFlag("RCCTeamCreateSaveOnZeroPlayers", &stru_29F1720, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F1738.value = 0;
  stru_29F1738.name = "RccPassThroughMatchmakingMetadata";
  dword_29F1748 = FLog::RegisterFlag(
                    "RccPassThroughMatchmakingMetadata",
                    &stru_29F1738,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


