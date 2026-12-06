// Address: 0xffa5f0 | Name: _Z21reportConfigMaskErrorPKc
void __fastcall reportConfigMaskError(const char *name)
{
  size_t v1; // rax
  const char *p_label; // rdx
  char v3; // [rsp+0h] [rbp-178h] BYREF
  _BYTE v4[23]; // [rsp+1h] [rbp-177h] BYREF
  char v5; // [rsp+18h] [rbp-160h] BYREF
  char label; // [rsp+19h] [rbp-15Fh] BYREF
  void *v7; // [rsp+28h] [rbp-150h]
  __int128 v8; // [rsp+30h] [rbp-148h] BYREF
  int *v9; // [rsp+40h] [rbp-138h] BYREF
  _QWORD v10[8]; // [rsp+48h] [rbp-130h] BYREF
  __int128 v11; // [rsp+88h] [rbp-F0h]
  void *v12[2]; // [rsp+98h] [rbp-E0h]
  int v13; // [rsp+A8h] [rbp-D0h]
  _QWORD v14[18]; // [rsp+B0h] [rbp-C8h] BYREF
  int v15; // [rsp+140h] [rbp-38h]

  v14[0] = &off_2875320;
  v8 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v14, v10);
  v14[17] = 0;
  v15 = -1;
  *(_QWORD *)&v8 = &off_28751B0;
  v14[0] = off_2875200;
  v9 = &off_28751D8;
  std::streambuf::basic_streambuf(v10);
  v10[0] = &off_28753A8;
  *(_OWORD *)v12 = 0;
  v11 = 0;
  v13 = 24;
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v9, "SecurityConfigError: ", 0x15u);
  v1 = strlen(name);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v9, name, v1);
  std::stringbuf::str((__int64)&v5, (__int64)v10);
  if ( (v5 & 1) != 0 )
    p_label = (const char *)v7;
  else
    p_label = &label;
  RBX::Analytics::Event::trackEvent("Game", "SecurityException", p_label, 0, 0);
  if ( stru_2A00A48.value )
  {
    v4[16] = 0;
    *(_WORD *)&v4[17] = 0;
    *(_DWORD *)&v4[19] = 0;
    v3 = 30;
    strcpy(v4, "ConfigMaskError");
    RBX::Analytics::EphemeralCounter::reportCountersCSV((const std::string *)&v3, 0);
    if ( (v3 & 1) != 0 )
      operator delete(*(void **)&v4[15]);
  }
  if ( (v5 & 1) != 0 )
    operator delete(v7);
  *(_QWORD *)&v8 = &off_28751B0;
  v14[0] = off_2875200;
  v9 = &off_28751D8;
  v10[0] = &off_28753A8;
  if ( (v11 & 1) != 0 )
    operator delete(v12[0]);
  std::streambuf::~streambuf(v10);
  std::iostream::~iostream(&v8, off_2875218);
  std::ios::~ios(v14);
}


// Address: 0xffa8a0 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator13getModKeyCoreEv
uint32_t __fastcall RBX::Network::CheatHandlingServerReplicator::getModKeyCore(
        const RBX::Network::CheatHandlingServerReplicator *this)
{
  return LuaVM::getModKeyCore(*((_DWORD *)this + 7997), *((_BYTE *)this + 31063));
}


// Address: 0xffa8c0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicatorC2ENS0_10Replicator18ReplicatorPeerInfoEPNS0_6ServerEPNS_15NetworkSettingsE
void __fastcall RBX::Network::CheatHandlingServerReplicator::CheatHandlingServerReplicator(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::Network::Server *server,
        RBX::NetworkSettings *networkSettings,
        RBX::NetworkSettings *a4)
{
  boost::detail::sp_counted_base *v5; // rax
  boost::detail::sp_counted_base *pi; // rbx
  char *v7; // rbp
  RBX::ServerFuzzySecurityToken *v8; // rdi
  __int64 v9; // rsi
  unsigned int v10; // ebx
  int v11; // edx
  char v12; // cl
  unsigned int v13; // eax
  __int64 v14; // rbx
  const char *v15; // rbx
  const char *v16; // rdi
  const char *v17; // rdi
  const char *v18; // rdi
  const char *v19; // rdi
  const char *v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rbp
  void *v23; // rdi
  __m256i v24; // [rsp+0h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+20h] [rbp-A8h]
  RBX::Network::Replicator::ReplicatorPeerInfo v26; // [rsp+30h] [rbp-98h] BYREF
  boost::algorithm::token_compress_mode_type eCompress[2]; // [rsp+78h] [rbp-50h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp-40h]
  unsigned __int64 v29; // [rsp+90h] [rbp-38h]

  v29 = __readfsqword(0x28u);
  *(_DWORD *)&v26.remotePlayerAddress.debugPort = *((_DWORD *)server + 8);
  *(__m128i *)&v26.remotePlayerAddress.address.addr4.sin_zero[4] = _mm_loadu_si128((const __m128i *)server + 1);
  *(__m128i *)&v26.remotePeerId.peerId = _mm_loadu_si128((const __m128i *)server);
  v26.rakPeer.px = (boost::shared_ptr<RBX::Network::ConcurrentRakPeer>::element_type *)*((_QWORD *)server + 5);
  v5 = (boost::detail::sp_counted_base *)*((_QWORD *)server + 6);
  v26.rakPeer.pn.pi_ = v5;
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
  v26.capability = *((_QWORD *)server + 7);
  RBX::Network::ServerReplicator::ServerReplicator(this, &v26, networkSettings, a4);
  pi = v26.rakPeer.pn.pi_;
  if ( v26.rakPeer.pn.pi_ )
  {
    if ( !_InterlockedSub(&v26.rakPeer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  *(_QWORD *)this = off_288B510;
  *((_QWORD *)this + 18) = off_288BA68;
  *(__m128i *)((char *)this + 168) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_288BB40,
                                       (__m128i)(unsigned __int64)off_288BB70);
  *((_WORD *)this + 15746) = 0;
  *((_BYTE *)this + 31494) = 0;
  *((_OWORD *)this + 1975) = 0;
  *(_OWORD *)((char *)this + 31512) = 0;
  *(_OWORD *)((char *)this + 31496) = 0;
  *(_OWORD *)((char *)this + 31545) = 0;
  *((_OWORD *)this + 1971) = 0;
  *(_OWORD *)((char *)this + 31580) = 0;
  *(_OWORD *)((char *)this + 31564) = 0;
  *((_BYTE *)this + 31628) = 0;
  *(_QWORD *)((char *)this + 31620) = 0;
  RBX::Security::NetPmcServer::NetPmcServer((RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31632));
  *((_QWORD *)this + 3969) = 0xBFF0000000000000LL;
  *(_OWORD *)((char *)this + 31801) = 0;
  *((_OWORD *)this + 1987) = 0;
  *((_OWORD *)this + 1986) = 0;
  *((_OWORD *)this + 1985) = 0;
  if ( (configString & 1) != 0 )
    v7 = (char *)qword_2A004C0;
  else
    v7 = (char *)&configString + 1;
  v8 = (RBX::ServerFuzzySecurityToken *)((char *)this + 31824);
  v9 = 0;
  v10 = 0x80000000;
  v11 = 0;
  while ( 1 )
  {
    v12 = v7[v9];
    if ( !v12 )
      break;
    if ( 5 * ((unsigned __int8)v9 / 5u) + 4 == (_BYTE)v9 )
    {
      if ( (unsigned __int8)v12 > 0x37u )
        break;
    }
    else
    {
      v13 = 0;
      if ( v12 == 46 )
        v13 = v10;
      v11 |= v13;
      v10 >>= 1;
    }
    if ( (unsigned __int64)++v9 >= 0x28 )
      goto LABEL_21;
  }
  v11 = 0;
LABEL_21:
  RBX::ServerFuzzySecurityToken::ServerFuzzySecurityToken(v8, 0, ~v11);
  RBX::ServerFuzzySecurityToken::ServerFuzzySecurityToken(
    (RBX::ServerFuzzySecurityToken *)this + 1990,
    0xFFFFFFFFFFFFFFFFLL,
    0);
  *((_QWORD *)this + 3989) = 0;
  *(_OWORD *)((char *)this + 31864) = 0;
  *((_QWORD *)this + 3985) = 0;
  v24.m256i_i64[2] = RakNet::GetTimeMS();
  *((RBX::Time *)this + 3994) = RBX::Network::Replicator::raknetTimeToRbxTime(this, &v24.m256i_u64[2]);
  *((_DWORD *)this + 8001) = 0;
  *(_OWORD *)((char *)this + 31976) = 0;
  *(_OWORD *)((char *)this + 32044) = 0;
  *((_OWORD *)this + 2002) = 0;
  *((_OWORD *)this + 2001) = 0;
  *((_WORD *)this + 16030) = -1;
  *((_BYTE *)this + 32062) = -1;
  *(_DWORD *)((char *)this + 32063) = 0;
  *(_OWORD *)((char *)this + 32085) = 0;
  *(_OWORD *)((char *)this + 32072) = 0;
  *(_OWORD *)((char *)this + 32102) = 0;
  *(_QWORD *)((char *)this + 32115) = 0;
  *((_DWORD *)this + 8031) = 0;
  *((_QWORD *)this + 4016) = 0;
  *((_DWORD *)this + 8034) = 0;
  *(__m128i *)((char *)this + 31960) = _mm_load_si128((const __m128i *)&xmmword_3E5B50);
  *(_OWORD *)&v24.m256i_u64[2] = 0;
  v25 = 0;
  *(_QWORD *)eCompress = 44;
  v28 = 1;
  std::__sort<std::__less<char,char> &,char *>(eCompress, (char *)eCompress + 1, &v24);
  boost::algorithm::split<std::vector<std::string>,std::string,boost::algorithm::detail::is_any_ofF<char>>(
    (std::vector<std::string> *)&v24.m256i_u64[2],
    (std::string *)&Input,
    *(boost::algorithm::detail::is_any_ofF<char> *)v24.m256i_i8,
    (boost::algorithm::token_compress_mode_type)eCompress);
  if ( v28 >= 0x11 && *(_QWORD *)eCompress )
    operator delete[](*(void **)eCompress);
  v14 = v24.m256i_i64[2];
  if ( v24.m256i_i64[3] - v24.m256i_i64[2] == 144 )
  {
    if ( (*(_BYTE *)v24.m256i_i64[2] & 1) != 0 )
      v15 = *(const char **)(v24.m256i_i64[2] + 16);
    else
      v15 = (const char *)(v24.m256i_i64[2] + 1);
    *((_BYTE *)this + 32060) = strtol(v15, 0, 10);
    if ( (*(_BYTE *)(v24.m256i_i64[2] + 24) & 1) != 0 )
      v16 = *(const char **)(v24.m256i_i64[2] + 40);
    else
      v16 = (const char *)(v24.m256i_i64[2] + 25);
    *((_BYTE *)this + 32061) = strtol(v16, 0, 10);
    if ( (*(_BYTE *)(v24.m256i_i64[2] + 48) & 1) != 0 )
      v17 = *(const char **)(v24.m256i_i64[2] + 64);
    else
      v17 = (const char *)(v24.m256i_i64[2] + 49);
    *((_BYTE *)this + 32062) = strtol(v17, 0, 10);
    if ( (*(_BYTE *)(v24.m256i_i64[2] + 72) & 1) != 0 )
      v18 = *(const char **)(v24.m256i_i64[2] + 88);
    else
      v18 = (const char *)(v24.m256i_i64[2] + 73);
    *((_BYTE *)this + 32063) = strtol(v18, 0, 10);
    if ( (*(_BYTE *)(v24.m256i_i64[2] + 96) & 1) != 0 )
      v19 = *(const char **)(v24.m256i_i64[2] + 112);
    else
      v19 = (const char *)(v24.m256i_i64[2] + 97);
    *((_BYTE *)this + 32064) = strtol(v19, 0, 10);
    if ( (*(_BYTE *)(v24.m256i_i64[2] + 120) & 1) != 0 )
      v20 = *(const char **)(v24.m256i_i64[2] + 136);
    else
      v20 = (const char *)(v24.m256i_i64[2] + 121);
    *((_BYTE *)this + 32065) = strtol(v20, 0, 10);
    v14 = v24.m256i_i64[2];
  }
  if ( v14 )
  {
    v21 = v24.m256i_i64[3];
    if ( v24.m256i_i64[3] == v14 )
    {
      v23 = (void *)v14;
    }
    else
    {
      do
      {
        v22 = v21 - 24;
        if ( (*(_BYTE *)(v21 - 24) & 1) != 0 )
          operator delete(*(void **)(v21 - 8));
        v21 = v22;
      }
      while ( v14 != v22 );
      v23 = (void *)v24.m256i_i64[2];
    }
    v24.m256i_i64[3] = v14;
    operator delete(v23);
  }
}


// Address: 0xffb020 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator30checkClientFpsAssertThreasholdEv
bool __fastcall RBX::Network::CheatHandlingServerReplicator::checkClientFpsAssertThreashold(
        const RBX::Network::CheatHandlingServerReplicator *this)
{
  if ( (float)*((unsigned __int8 *)this + 32060) <= *((double *)this + 3898) )
    return 0;
  if ( (float)*((unsigned __int8 *)this + 32061) <= *((double *)this + 3905) )
    return 0;
  return (float)*((unsigned __int8 *)this + 32062) > *((double *)this + 3912);
}


// Address: 0xffb080 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator32checkClientFpsDeassertThreasholdEv
bool __fastcall RBX::Network::CheatHandlingServerReplicator::checkClientFpsDeassertThreashold(
        const RBX::Network::CheatHandlingServerReplicator *this)
{
  if ( *((double *)this + 3898) <= (float)*((unsigned __int8 *)this + 32063) )
    return 0;
  if ( *((double *)this + 3905) <= (float)*((unsigned __int8 *)this + 32064) )
    return 0;
  return *((double *)this + 3912) > (float)*((unsigned __int8 *)this + 32065);
}


// Address: 0xffb0f0 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator18isSuspectedToBeBotEj
bool __fastcall RBX::Network::CheatHandlingServerReplicator::isSuspectedToBeBot(
        const RBX::Network::CheatHandlingServerReplicator *this,
        unsigned int mask)
{
  return (mask & *((_DWORD *)this + 8032)) != 0;
}


// Address: 0xffb100 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator20isSuspectedToBeHumanEj
bool __fastcall RBX::Network::CheatHandlingServerReplicator::isSuspectedToBeHuman(
        const RBX::Network::CheatHandlingServerReplicator *this,
        unsigned int mask)
{
  return (mask & *((_DWORD *)this + 8033)) == mask && (mask & *((_DWORD *)this + 8032)) == 0;
}


// Address: 0xffb120 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator11updateBitIfENS1_13botSignalTypeEb
void __fastcall RBX::Network::CheatHandlingServerReplicator::updateBitIf(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::Network::CheatHandlingServerReplicator::botSignalType type,
        bool predicate)
{
  *((_DWORD *)this + 8033) |= type;
  if ( predicate )
  {
    *((_DWORD *)this + 8032) |= type;
    if ( (type & *((_DWORD *)this + 8034)) == 0 )
    {
      RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(this, type);
      RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(this, type);
      *((_DWORD *)this + 8034) |= type;
    }
  }
  else
  {
    *((_DWORD *)this + 8032) &= ~type;
  }
}


// Address: 0xffb180 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator23setPlayerBotCheckResultENS1_13botSignalTypeE
void __fastcall RBX::Network::CheatHandlingServerReplicator::setPlayerBotCheckResult(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::Network::CheatHandlingServerReplicator::botSignalType botSignal)
{
  *((_DWORD *)this + 8032) |= botSignal;
  if ( (botSignal & *((_DWORD *)this + 8034)) == 0 )
  {
    RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(this, botSignal);
    RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(this, botSignal);
    *((_DWORD *)this + 8034) |= botSignal;
  }
}


// Address: 0xffb1c0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator18updateBotHeuristicEv
void __fastcall RBX::Network::CheatHandlingServerReplicator::updateBotHeuristic(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  __int64 v1; // rsi
  volatile signed __int32 *v2; // r15
  unsigned int v3; // ecx
  char v4; // al
  char *v5; // r13
  __int64 v6; // rbp
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  volatile signed __int32 *v9; // r14
  __int64 v10; // rbx
  char v11; // bp
  __int64 v12; // rax
  char v13; // al
  unsigned int v14; // ebp
  __int64 v15; // rdx
  char v16; // al
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // [rsp+0h] [rbp-34h]

  if ( !*((_BYTE *)this + 31492)
    || dword_284F5A0 >= (int)(RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 3976)) )
  {
    return;
  }
  if ( !*((_BYTE *)this + 32091) )
  {
    v5 = (char *)this + 32132;
    *((_BYTE *)this + 32132) |= 4u;
    goto LABEL_8;
  }
  v4 = *((_BYTE *)this + 32066);
  v5 = (char *)this + 32132;
  *((_BYTE *)this + 32132) |= 4u;
  if ( v4 == 2 )
  {
LABEL_8:
    *((_BYTE *)this + 32128) &= ~4u;
    goto LABEL_9;
  }
  *((_BYTE *)this + 32128) |= 4u;
  if ( (*((_BYTE *)this + 32136) & 4) == 0 )
  {
    RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(
      this,
      RBX::Network::CheatHandlingServerReplicator::botSignalType::DynLuaChallenge);
    v1 = 4;
    RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(
      this,
      RBX::Network::CheatHandlingServerReplicator::botSignalType::DynLuaChallenge);
    *((_BYTE *)this + 32136) |= 4u;
  }
LABEL_9:
  v6 = *((_QWORD *)this + 3888);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 3889);
  if ( v7 )
  {
    _InterlockedAdd(v7 + 2, 1u);
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
    v8 = *((_QWORD *)this + 3888);
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 3889);
    v10 = v6;
    if ( v9 )
    {
      _InterlockedAdd(v9 + 2, 1u);
      v3 = 0;
    }
    else
    {
      LOBYTE(v3) = 1;
      v9 = 0;
    }
    if ( v8 )
      goto LABEL_19;
LABEL_16:
    *v5 |= 8u;
    v11 = 0;
    goto LABEL_25;
  }
  LOBYTE(v3) = 1;
  v9 = 0;
  v10 = *((_QWORD *)this + 3888);
  if ( !v6 )
    goto LABEL_16;
LABEL_19:
  v12 = *((_QWORD *)this + 3888);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 3889);
  if ( v2 )
    _InterlockedAdd(v2 + 2, 1u);
  v13 = *(_BYTE *)(v12 + 677);
  *(_DWORD *)v5 |= 8u;
  if ( v13 )
  {
    *((_BYTE *)this + 32128) &= ~8u;
    if ( !v2 )
      goto LABEL_32;
    goto LABEL_28;
  }
  v11 = 1;
LABEL_25:
  *((_BYTE *)this + 32128) |= 8u;
  if ( (*((_BYTE *)this + 32136) & 8) != 0 )
  {
    if ( !v11 )
      goto LABEL_32;
  }
  else
  {
    v19 = v3;
    RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(
      this,
      RBX::Network::CheatHandlingServerReplicator::botSignalType::SimRadiusMissing);
    v1 = 8;
    RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(
      this,
      RBX::Network::CheatHandlingServerReplicator::botSignalType::SimRadiusMissing);
    *((_BYTE *)this + 32136) |= 8u;
    v3 = v19;
    if ( !v11 )
      goto LABEL_32;
  }
  if ( !v2 )
    goto LABEL_32;
LABEL_28:
  if ( !_InterlockedSub(v2 + 2, 1u) )
  {
    v14 = v3;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    LOBYTE(v3) = v14;
    if ( !_InterlockedSub(v2 + 3, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, _QWORD))(*(_QWORD *)v2 + 24LL))(
        v2,
        v1,
        v15,
        v14);
      LOBYTE(v3) = v14;
    }
  }
LABEL_32:
  if ( !(_BYTE)v3 && !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
  if ( !v10 )
  {
    v5[1] |= 1u;
    goto LABEL_42;
  }
  v16 = *(_BYTE *)(v10 + 678);
  *(_DWORD *)v5 |= 0x100u;
  if ( v16 != 1 )
  {
LABEL_42:
    *((_BYTE *)this + 32129) &= ~1u;
    goto LABEL_43;
  }
  *((_BYTE *)this + 32129) |= 1u;
  if ( (*((_BYTE *)this + 32137) & 1) == 0 )
  {
    RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(
      this,
      RBX::Network::CheatHandlingServerReplicator::botSignalType::ChatThenLeave);
    RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(
      this,
      RBX::Network::CheatHandlingServerReplicator::botSignalType::ChatThenLeave);
    *((_BYTE *)this + 32137) |= 1u;
    if ( !stru_2A00A90.value )
      return;
    goto LABEL_44;
  }
LABEL_43:
  if ( !stru_2A00A90.value )
    return;
LABEL_44:
  if ( (*(unsigned int (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)this + 1120LL))(this) )
  {
    v17 = (*(__int64 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)this + 1120LL))(this);
    *((_BYTE *)this + 32133) |= 2u;
    v18 = *((_DWORD *)this + 8032);
    if ( v17 == 2 )
    {
      *((_DWORD *)this + 8032) = v18 | 0x200;
      if ( (*((_BYTE *)this + 32137) & 2) == 0 )
      {
        RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(
          this,
          RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousModule);
        RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(
          this,
          RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousModule);
        *((_BYTE *)this + 32137) |= 2u;
      }
    }
    else
    {
      *((_DWORD *)this + 8032) = v18 & 0xFFFFFDFF;
    }
  }
}


// Address: 0xffb560 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator17processPmcOptionsEv
void __fastcall RBX::Network::CheatHandlingServerReplicator::processPmcOptions(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  uint32_t *v2; // rdi
  unsigned __int64 v3; // rax
  uint32_t v4; // ebp
  RBX::Network::Replicator::PmcConfigItem *v5; // r14
  uint32_t v6; // ebp
  RBX::Network::Replicator::PmcConfigItem *v7; // r14
  RBX::Security::AslrPmc::HashFunctionPair v8; // [rsp+8h] [rbp-30h] BYREF

  v2 = (uint32_t *)*((_QWORD *)this + 3950);
  if ( !v2 )
    return;
  v3 = *((_QWORD *)this + 4009);
  if ( v3 > 3 )
    return;
  if ( *((_BYTE *)this + 32089) )
    goto LABEL_4;
  if ( RBX::Security::AslrPmcServer::hasMutableSection((RBX::Security::AslrPmcServer *)v2)
    && RBX::Security::AslrPmcServer::hasAggressiveSecurity(*((RBX::Security::AslrPmcServer **)this + 3950), this) )
  {
    RBX::Security::AslrPmcServer::initMutableState(*((RBX::Security::AslrPmcServer **)this + 3950));
    v2 = (uint32_t *)*((_QWORD *)this + 3950);
    v3 = *((_QWORD *)this + 4009);
LABEL_4:
    *((_QWORD *)this + 4009) = v3 + 1;
    v4 = RBX::ProgramMemoryChecker::pmcDaxEncode(v2[68]);
    v5 = (RBX::Network::Replicator::PmcConfigItem *)operator new(0x38u);
    RBX::Network::Replicator::PmcConfigItem::PmcConfigItem(v5, this, 0, v4);
    RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)((char *)this + 7976), v5);
    *((_BYTE *)this + 32089) = 1;
  }
  if ( !stru_2A009D0.value
    && stru_2A005F0.value
    && !*((_BYTE *)this + 32090)
    && RBX::Security::AslrPmcServer::hasHashFunction(*((RBX::Security::AslrPmcServer **)this + 3950)) )
  {
    RBX::Security::AslrPmcServer::getHashFunction(&v8, *((RBX::Security::AslrPmcServer **)this + 3950));
    v6 = RBX::ProgramMemoryChecker::pmcDaxEncode(v8.hashFunctionClient);
    v7 = (RBX::Network::Replicator::PmcConfigItem *)operator new(0x38u);
    RBX::Network::Replicator::PmcConfigItem::PmcConfigItem(v7, this, 1u, v6);
    RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)((char *)this + 7976), v7);
    *((_BYTE *)this + 32090) = 1;
  }
}


// Address: 0xffb6c0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator21preauthenticatePlayerEl
void __fastcall RBX::Network::CheatHandlingServerReplicator::preauthenticatePlayer(
        RBX::Network::CheatHandlingServerReplicator *this,
        int64_t userId)
{
  unsigned __int64 v3; // rax
  RBX *exception; // rbx
  _BYTE *v5; // rbx
  std::__tree<std::string>::iterator v6; // rax
  std::__tree<std::string> *v7; // rdi
  bool v8; // al
  uint8_t v9; // bl
  RBX::DataModel *v10; // rax
  const char *v11; // rcx
  const char *v12; // r8
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *m_dynSet; // r15
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v14; // rax
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v15; // rbx
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v16; // rdi
  RBX *v17; // rbx
  RBX *v18; // r13
  const char *v19; // rbx
  RBX *v20; // r13
  const char *v21; // rbx
  boost::algorithm::detail::is_any_ofF<char> Pred; // [rsp+0h] [rbp-B8h] BYREF
  char dest; // [rsp+20h] [rbp-98h] BYREF
  _BYTE dest_1[7]; // [rsp+21h] [rbp-97h] BYREF
  void *ptr; // [rsp+30h] [rbp-88h]
  int value; // [rsp+3Ch] [rbp-7Ch] BYREF
  _BYTE v27[16]; // [rsp+40h] [rbp-78h] BYREF
  void *v28; // [rsp+50h] [rbp-68h]
  _BYTE v29[16]; // [rsp+58h] [rbp-60h] BYREF
  void *v30; // [rsp+68h] [rbp-50h]
  boost::algorithm::token_compress_mode_type eCompress[2]; // [rsp+70h] [rbp-48h] BYREF
  unsigned __int64 v32; // [rsp+80h] [rbp-38h]
  unsigned __int64 v33; // [rsp+88h] [rbp-30h]

  v33 = __readfsqword(0x28u);
  if ( !RBX::Network::Server::getIsPlayerAuthenticationRequired(*((const RBX::Network::Server **)this + 3880)) )
    goto LABEL_36;
  v3 = *((unsigned __int8 *)this + 31496);
  if ( (v3 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 3938) )
    {
LABEL_4:
      if ( byte_2870CB0 )
        FLog::FastLog(byte_2870CB0, "ServerReplicator:preauthenticatePlayer - MissingTicket", 0);
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "missing ticket");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else if ( !(v3 >> 1) )
  {
    goto LABEL_4;
  }
  v5 = (char *)this + 31496;
  v6.__ptr_ = std::__tree<std::string>::find<std::string>(
                (std::__tree<std::string> *)(*((_QWORD *)this + 3880) + 4224LL),
                (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31496)).__ptr_;
  v7 = (std::__tree<std::string> *)*((_QWORD *)this + 3880);
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v6.__ptr_ != &v7[176].__pair1_ )
  {
    if ( byte_2870CB0 )
      FLog::FastLog(byte_2870CB0, "ServerReplicator:preauthenticatePlayer - DuplicateTicket", 0);
    v18 = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*v5 & 1) != 0 )
      v19 = (const char *)*((_QWORD *)this + 3939);
    else
      v19 = (char *)this + 31497;
    RBX::runtime_error(v18, "ticket has already been used: %s", v19);
    __cxa_throw(
      v18,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::__tree<std::string>::__emplace_unique_key_args<std::string,std::string const&>(
    v7 + 176,
    (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31496),
    (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31496));
  memset(&Pred, 0, sizeof(Pred));
  *(_QWORD *)eCompress = 59;
  v32 = 1;
  std::__sort<std::__less<char,char> &,char *>(eCompress, (char *)eCompress + 1, v27);
  boost::algorithm::split<std::vector<std::string>,std::string,boost::algorithm::detail::is_any_ofF<char>>(
    (std::vector<std::string> *)&Pred,
    (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31496),
    Pred,
    (boost::algorithm::token_compress_mode_type)eCompress);
  if ( v32 >= 0x11 && *(_QWORD *)eCompress )
    operator delete[](*(void **)eCompress);
  if ( *(_QWORD *)&Pred.m_Storage.m_fixSet[8] - (unsigned __int64)Pred.m_Storage.m_dynSet != 96 )
  {
    if ( byte_2870CB0 )
      FLog::FastLog(byte_2870CB0, "ServerReplicator:preauthenticatePlayer - BadTicket", 0);
    v20 = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*v5 & 1) != 0 )
      v21 = (const char *)*((_QWORD *)this + 3939);
    else
      v21 = (char *)this + 31497;
    RBX::runtime_error(v20, "bad pre-ticket '%s'", v21);
    __cxa_throw(
      v20,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(&dest, Pred.m_Storage.m_dynSet);
  std::string::basic_string(v27, Pred.m_Storage.m_dynSet + 48);
  value = 0;
  v8 = RBX::StringConverter<int>::convertToValue((const std::string *)(Pred.m_Storage.m_dynSet + 72), &value);
  v9 = value;
  if ( (unsigned int)value > 0xFF || !v8 || (unsigned __int8)value <= 2u && stru_2A00A30.value )
  {
    if ( byte_2870CB0 )
      FLog::FastLog(byte_2870CB0, "ServerReplicator:preauthenticatePlayer - MissingTicket", 0);
    v17 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v17, "incorrect ticket format");
    __cxa_throw(
      v17,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v10 = RBX::DataModel::get((RBX::Instance *)this);
  if ( (*((_BYTE *)v10 + 1240) & 1) != 0 )
  {
    v11 = (const char *)*((_QWORD *)v10 + 157);
    if ( (dest & 1) == 0 )
      goto LABEL_18;
  }
  else
  {
    v11 = (char *)v10 + 1241;
    if ( (dest & 1) == 0 )
    {
LABEL_18:
      v12 = dest_1;
      goto LABEL_21;
    }
  }
  v12 = (const char *)ptr;
LABEL_21:
  RBX::format((RBX *)v29, "%lld\n%s\n%s", userId, v11, v12);
  RBX::verifySignatureBase64(v9, (const std::string *)v29, (const std::string *)v27);
  if ( (v29[0] & 1) != 0 )
  {
    operator delete(v30);
    if ( (v27[0] & 1) == 0 )
    {
LABEL_23:
      if ( (dest & 1) == 0 )
        goto LABEL_25;
      goto LABEL_24;
    }
  }
  else if ( (v27[0] & 1) == 0 )
  {
    goto LABEL_23;
  }
  operator delete(v28);
  if ( (dest & 1) != 0 )
LABEL_24:
    operator delete(ptr);
LABEL_25:
  m_dynSet = Pred.m_Storage.m_dynSet;
  if ( Pred.m_Storage.m_dynSet )
  {
    v14 = *(boost::algorithm::detail::is_any_ofF<char>::set_value_type **)&Pred.m_Storage.m_fixSet[8];
    if ( *(boost::algorithm::detail::is_any_ofF<char>::set_value_type **)&Pred.m_Storage.m_fixSet[8] == Pred.m_Storage.m_dynSet )
    {
      v16 = Pred.m_Storage.m_dynSet;
    }
    else
    {
      do
      {
        v15 = v14 - 24;
        if ( (*(v14 - 24) & 1) != 0 )
          operator delete(*((void **)v14 - 1));
        v14 = v15;
      }
      while ( m_dynSet != v15 );
      v16 = Pred.m_Storage.m_dynSet;
    }
    *(_QWORD *)&Pred.m_Storage.m_fixSet[8] = m_dynSet;
    operator delete(v16);
  }
LABEL_36:
  *((_QWORD *)this + 3940) = userId;
  *((_BYTE *)this + 31492) = 1;
  *((RBX::Time *)this + 3976) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0xffbec0 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator34reportSecurityViolationToEphemeralENS0_16ServerReplicator15KickCounterTypeEb
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportSecurityViolationToEphemeral(
        const RBX::Network::CheatHandlingServerReplicator *this,
        RBX::Network::ServerReplicator::KickCounterType kickType,
        bool isKick)
{
  const char *v3; // r15
  const char *v4; // r12
  const char *v5; // r14
  const char *v6; // rax
  const char *v7; // rax
  char *v8; // r14
  size_t v9; // rax
  size_t v10; // r12
  char *v11; // r15
  size_t v12; // rbx
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  char v17; // [rsp+20h] [rbp-38h] BYREF
  char v18; // [rsp+21h] [rbp-37h] BYREF
  char *s; // [rsp+30h] [rbp-28h]

  if ( kickType == RBX::Network::ServerReplicator::KickCounterType::kInvalidKickType )
    return;
  v3 = "AntiCheatNotKicked";
  if ( isKick )
    v3 = "AntiCheat";
  v4 = "AfterJoin";
  v5 = "MovedPlayerFe";
  v6 = "DynLuaChallengeTimeout";
  switch ( kickType )
  {
    case RBX::Network::ServerReplicator::KickCounterType::kNewSecurityKeyDuringJoin:
      v6 = "NewSecurityKeyDuringJoin";
      goto LABEL_30;
    case RBX::Network::ServerReplicator::KickCounterType::kSecurityKeyDuringJoin:
      v6 = "SecurityKeyDuringJoin";
      goto LABEL_30;
    case RBX::Network::ServerReplicator::KickCounterType::kBadHashDuringJoin:
      v6 = "BadHashDuringJoin";
      goto LABEL_30;
    case RBX::Network::ServerReplicator::KickCounterType::kDuplicateDuringJoin:
      v6 = "DuplicateDuringJoin";
      goto LABEL_30;
    case RBX::Network::ServerReplicator::KickCounterType::kPacketErrorDuringJoin:
      v6 = "PacketErrorDuringJoin";
      goto LABEL_30;
    case RBX::Network::ServerReplicator::KickCounterType::kPlayerlessDuringJoin:
      v6 = "PlayerlessDuringJoin";
      goto LABEL_30;
    case RBX::Network::ServerReplicator::KickCounterType::kMovedPlayerFe:
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kScornMisc:
      v5 = "ScornMisc";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kRemoteHashOld:
      v5 = "RemoteHashOld";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kTimeout:
      v5 = "Timeout";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kMiscRemoteTampering:
      v5 = "MiscRemoteTampering";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kHashMisc:
      v5 = "HashMisc";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kHashNew:
      v5 = "HashNew";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kHashGold:
      v5 = "HashGold";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kMiscOldChecks:
      v5 = "MiscOldChecks";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kHumanoidChecks:
      v5 = "HumanoidChecks";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kCheatEngine:
      v5 = "CheatEngine";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kDebugger:
      v5 = "Debugger";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kVehChecks:
      v5 = "VehChecks";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kHashLocal:
      v5 = "HashLocal";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kReturnChecks:
      v5 = "ReturnChecks";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kOldLuaChecks:
      v5 = "OldLuaChecks";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kConstChanged:
      v5 = "ConstChange";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kPlatformChecks:
      v5 = "PlatformChecks";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kTicket:
      v6 = "TicketCheck";
      goto LABEL_30;
    case RBX::Network::ServerReplicator::KickCounterType::kDosPrevention:
      v5 = "DosPrevention";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kSuspiciousModule:
      v5 = "SuspiciousModule";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kHooksCheck:
      v5 = "HooksCheck";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kThreadTamper:
      v5 = "ThreadTamper";
      break;
    case RBX::Network::ServerReplicator::KickCounterType::kSecurityPolicy:
      v6 = "SecurityPolicy";
      goto LABEL_30;
    case RBX::Network::ServerReplicator::KickCounterType::kBlockedIP:
      v6 = "BlockedIP";
      goto LABEL_30;
    case RBX::Network::ServerReplicator::KickCounterType::kDynLuaChallenge:
      v6 = "DynLuaChallenge";
      goto LABEL_30;
    case RBX::Network::ServerReplicator::KickCounterType::kDynLuaChallengeTimeout:
LABEL_30:
      v4 = "DuringJoin";
      v5 = v6;
      break;
    default:
      v5 = "UnknownReason";
      break;
  }
  v7 = RBX::Security::platformIdToCStr(*((_DWORD *)this + 7995));
  RBX::format((RBX *)&v17, "%s-%s,%s-%s,%s-%s", v3, v5, v3, v7, v3, v4);
  if ( (v17 & 1) != 0 )
    v8 = s;
  else
    v8 = &v18;
  dest = 0;
  ptr = 0;
  v9 = strlen(v8);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v13 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    v14 = v13;
    if ( (v17 & 1) == 0 )
      _Unwind_Resume(v13);
    operator delete(s);
    _Unwind_Resume(v14);
  }
  v10 = v9;
  if ( v9 >= 0x17 )
  {
    v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = (char *)operator new(v12);
    ptr = v11;
    *(_QWORD *)&dest = v12 | 1;
    *((_QWORD *)&dest + 1) = v10;
  }
  else
  {
    LOBYTE(dest) = 2 * v9;
    v11 = (char *)&dest + 1;
    if ( !v9 )
      goto LABEL_40;
  }
  memcpy(v11, v8, v10);
LABEL_40:
  v11[v10] = 0;
  RBX::Analytics::EphemeralCounter::reportCountersCSV((const std::string *)&dest, 0);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( (v17 & 1) != 0 )
    operator delete(s);
}


// Address: 0xffc1d0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator31reportSecurityViolationToInfluxENS0_16ServerReplicator8KickTimeEPKcbPKNS_9Analytics8InfluxDb6PointsE
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportSecurityViolationToInflux(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::Network::ServerReplicator::KickTime kickTime,
        const char *subtype,
        bool isKick,
        const RBX::Analytics::InfluxDb::Points *baseReport)
{
  double v5; // xmm1_8
  const char *v10; // rcx
  const char *v11; // r15
  int v12; // edx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  const RBX::Player *v16; // rdi
  int64_t UserID; // rax
  const char *v18; // rax
  RBX::DataModel *v19; // rax
  const std::string *BaseURL; // rax
  const char *v21; // rdx
  char *v22; // rsi
  unsigned __int64 v23; // rdx
  __int64 v24; // rax
  int v25; // edx
  __int64 v26; // rsi
  void *v27[4]; // [rsp+0h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+20h] [rbp-A8h] BYREF
  void *v29; // [rsp+30h] [rbp-98h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v30; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v31[32]; // [rsp+70h] [rbp-58h] BYREF
  double v32; // [rsp+90h] [rbp-38h]

  if ( !((_BYTE *)this - isKick)[32115] )
  {
    v10 = "Unknown";
    if ( kickTime == RBX::Network::ServerReplicator::KickTime::kAfterJoin )
      v10 = "AfterJoin";
    v11 = "DuringJoin";
    if ( kickTime )
      v11 = v10;
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&v30, -1);
    if ( baseReport )
    {
      if ( &v30 != (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)baseReport )
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::assign(
          &v30,
          (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)baseReport,
          (boost::unordered::detail::false_type)v12);
      std::string::operator=((soap *)v31, (_DWORD)baseReport + 48, v12, v13, v14, v15);
      v31[24] = *((_BYTE *)baseReport + 72);
    }
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v30, "type", v11);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v30, "subtype", subtype);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)&v30,
      "arg0",
      (const char *)&uri_string,
      0);
    v16 = (const RBX::Player *)*((_QWORD *)this + 3876);
    if ( v16 )
    {
      UserID = RBX::Player::getUserID(v16);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v30, "chsr-id", UserID);
    }
    else
    {
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)&v30,
        "chsr-id",
        *((_QWORD *)this + 3940));
    }
    v18 = RBX::Security::platformIdToCStr(*((_DWORD *)this + 7995));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v30, "platform", v18);
    v19 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v19 )
      std::string::basic_string(v27, (char *)v19 + 1240);
    else
      memset(v27, 0, 24);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)&v30,
      "jobid",
      (const std::string *)v27);
    if ( ((__int64)v27[0] & 1) != 0 )
      operator delete(v27[2]);
    v32 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 3863);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v30, "duration", v5);
    BaseURL = GetBaseURL();
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v30, "baseurl", BaseURL);
    v21 = "notKicked";
    if ( isKick )
      v21 = "kicked";
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v30, "response", v21);
    if ( stru_2A00A60.value )
    {
      std::to_string((__int64)v27);
      std::string::append(v27, " (");
      RBX::Network::RakNetAddressToString(
        (RBX::Network *)&v28,
        (const RakNet::SystemAddress *)((char *)this + 200),
        0,
        0);
      if ( (v28 & 1) != 0 )
      {
        v22 = (char *)v29;
        v23 = *((_QWORD *)&v28 + 1);
      }
      else
      {
        v23 = (unsigned __int64)(unsigned __int8)v28 >> 1;
        v22 = (char *)&v28 + 1;
      }
      std::string::append(v27, v22, v23);
      if ( (v28 & 1) != 0 )
        operator delete(v29);
      std::string::append(v27, ")");
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)&v30,
        "cliaddr",
        (const std::string *)v27);
      v24 = *((_QWORD *)this + 3876);
      if ( v24 )
        v25 = *(_DWORD *)(v24 + 1412);
      else
        v25 = 0;
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v30, "accountAge", v25);
      v26 = *((_QWORD *)this + 3876);
      if ( v26 )
      {
        std::string::basic_string(&v28, v26 + 520);
      }
      else
      {
        v28 = 0;
        v29 = 0;
      }
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)&v30,
        "cliuuid",
        (const std::string *)&v28);
      if ( (v28 & 1) != 0 )
        operator delete(v29);
      if ( ((__int64)v27[0] & 1) != 0 )
        operator delete(v27[2]);
    }
    BYTE1(v27[2]) = 51;
    WORD1(v27[2]) = 0;
    HIDWORD(v27[2]) = 0;
    strcpy((char *)v27, "\"DisconnectRepor");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)&v30,
      (const std::string *)v27,
      dword_2A001E8,
      0);
    if ( ((__int64)v27[0] & 1) != 0 )
      operator delete(v27[2]);
    if ( isKick )
      *((_BYTE *)this + 32114) = 1;
    else
      *((_BYTE *)this + 32115) = 1;
    RBX::Analytics::InfluxDb::Points::getPoint((RBX::Analytics::InfluxDb::Points *)v27, (const char *)&v30.current_);
    RBX::Network::CheatHandlingServerReplicator::writeSecurityViolationToClientSecurityReport(
      this,
      v11,
      subtype,
      (const std::string *)v27,
      v32,
      isKick);
    if ( ((__int64)v27[0] & 1) != 0 )
      operator delete(v27[2]);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&v30);
  }
}


// Address: 0xffc610 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator26reportDisconnectToEmployeeEPKcS3_
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportDisconnectToEmployee(
        const RBX::Network::CheatHandlingServerReplicator *this,
        const char *type,
        const char *subtype)
{
  const RBX::Player *v5; // rdi
  __int64 v6; // rbx
  bool v7; // al
  RakNet::AddressOrGUID systemIdentifier; // [rsp+0h] [rbp-B8h] BYREF
  void *ptr; // [rsp+40h] [rbp-78h]
  void *v10; // [rsp+48h] [rbp-70h]
  RakNet::RakNetGUID v11; // [rsp+68h] [rbp-50h] BYREF
  RakNet::SystemAddress v12; // [rsp+78h] [rbp-40h] BYREF

  v5 = (const RBX::Player *)*((_QWORD *)this + 3876);
  v6 = dword_2A00870;
  if ( v5 )
  {
    v7 = RBX::Player::getUserID(v5) == v6;
    if ( dword_2A00870 >= 0 && (dword_2A00870 <= 0 || !v7) )
      return;
  }
  else if ( dword_2A00870 >= 0 )
  {
    return;
  }
  RBX::format((RBX *)&systemIdentifier.systemAddress, "%s,%s", type, subtype);
  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)((char *)&systemIdentifier.systemAddress.address.addr4
                                                                           + 24));
  *((_BYTE *)&systemIdentifier.rakNetGuid.systemIndex + 7) = -104;
  RBX::Network::NetworkStream::writeBytes(
    (RBX::Network::NetworkStream *)((char *)&systemIdentifier.systemAddress.address.addr4 + 24),
    (char *)&systemIdentifier.rakNetGuid.systemIndex + 7,
    1u);
  RBX::Network::NetworkStream::writeString(
    (RBX::Network::NetworkStream *)((char *)&systemIdentifier.systemAddress.address.addr4 + 24),
    (const std::string *)&systemIdentifier.systemAddress);
  RakNet::RakNetGUID::RakNetGUID(&v11);
  RakNet::SystemAddress::SystemAddress(&v12);
  v11 = (RakNet::RakNetGUID)xmmword_2A001C0;
  RakNet::SystemAddress::operator=(&v12, (const RakNet::SystemAddress *)((char *)this + 200));
  LODWORD(systemIdentifier.rakNetGuid.g) = 0;
  RBX::Network::ServerReplicator::safeSend(
    this,
    (const RakNet::AbstractBitStream *)((char *)&systemIdentifier.systemAddress.address.addr4 + 24),
    0,
    3u,
    0,
    (__int64)&v11,
    systemIdentifier);
  *((_QWORD *)&systemIdentifier.systemAddress.address.addr4 + 3) = off_287FE18;
  if ( ptr )
  {
    v10 = ptr;
    operator delete(ptr);
  }
  if ( (systemIdentifier.systemAddress.address.addr6.sin6_family & 1) != 0 )
    operator delete(*((void **)&systemIdentifier.systemAddress.address.addr4 + 2));
}


// Address: 0xffc7b0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator19installRemotePlayerERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Network::CheatHandlingServerReplicator::installRemotePlayer(
        RBX::Network::CheatHandlingServerReplicator *this,
        const std::string *preferedSpawnName)
{
  double v2; // xmm1_8
  RBX::Profiler::Token v4; // r15
  uint64_t v5; // r14
  char v6; // r13
  FLog::Channel v7; // bp
  const void *UserID; // rax
  __int64 v9; // rbp
  char v10; // r13
  RBX::Players *v11; // rbp
  int64_t v12; // rax
  boost::shared_ptr<RBX::Player> PlayerByID; // rax
  int64_t v14; // rax
  RBX::Network::CheatHandlingServerReplicator *v15; // rax
  RBX::Network::CheatHandlingServerReplicator *v16; // rbp
  __int64 v17; // rbp
  unsigned __int64 v18; // rax
  _BYTE *v19; // r12
  std::__tree<std::string>::iterator v20; // rax
  std::__tree<std::string> *v21; // rdi
  bool v22; // al
  uint8_t v23; // bp
  RBX::DataModel *v24; // r12
  int64_t v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  const char *v28; // rcx
  __int64 v29; // r8
  const char *v30; // r12
  const char *v31; // rax
  __int64 v32; // r12
  __int64 v33; // rax
  __int64 v34; // rbp
  void *v35; // rdi
  __int64 v36; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  const std::string *BaseUrl; // rbp
  RBX *v40; // rbp
  RBX *v41; // rbp
  RBX *v42; // rbp
  const char *v43; // r12
  RBX *v44; // rbp
  const char *v45; // r12
  RBX *v46; // rbp
  RBX *exception; // rbp
  __m256i v48; // [rsp+0h] [rbp-F8h] BYREF
  void *v49; // [rsp+20h] [rbp-D8h]
  __int128 v50; // [rsp+30h] [rbp-C8h] BYREF
  void *v51; // [rsp+40h] [rbp-B8h]
  int value; // [rsp+54h] [rbp-A4h] BYREF
  _BYTE v53[16]; // [rsp+58h] [rbp-A0h] BYREF
  void *v54; // [rsp+68h] [rbp-90h]
  _BYTE v55[16]; // [rsp+78h] [rbp-80h] BYREF
  void *v56; // [rsp+88h] [rbp-70h]
  _BYTE v57[16]; // [rsp+90h] [rbp-68h] BYREF
  void *ptr; // [rsp+A0h] [rbp-58h]
  boost::algorithm::token_compress_mode_type eCompress[2]; // [rsp+A8h] [rbp-50h] BYREF
  unsigned __int64 v60; // [rsp+B8h] [rbp-40h]
  unsigned __int64 v61; // [rsp+C0h] [rbp-38h]

  v61 = __readfsqword(0x28u);
  if ( !(_BYTE)byte_2A00AC8 && __cxa_guard_acquire(&byte_2A00AC8) )
  {
    qword_2A00AC0 = RBX::Profiler::getToken("Network", "Install Remote Player", -1);
    __cxa_guard_release(&byte_2A00AC8);
  }
  v4 = qword_2A00AC0;
  v5 = RBX::Profiler::enterRegion(qword_2A00AC0);
  if ( !*((_BYTE *)this + 31062) )
  {
    v6 = *((_BYTE *)this + 31493);
    v7 = byte_2A34B40;
    if ( byte_2A34B40 )
    {
      UserID = (const void *)RBX::Player::getUserID(*((const RBX::Player **)this + 3876));
      FLog::FastLog(v7, "ServerReplicator:InstallRemotePlayer. UserID: %lld", UserID);
    }
    v9 = *((_QWORD *)this + 3876);
    std::string::basic_string(v57, (char *)this + 31080);
    RBX::Player::setGameSessionID(v9, v57);
    if ( (v57[0] & 1) != 0 )
      operator delete(ptr);
    if ( *(_QWORD *)(*((_QWORD *)this + 3876) + 88LL) == *((_QWORD *)this + 984) )
    {
      v10 = 0;
    }
    else
    {
      v10 = v6 ^ 1;
      if ( (!stru_29FDA00.value
         || (*(unsigned __int8 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)this + 568LL))(this))
        && !(*(unsigned __int8 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)this + 568LL))(this)
        && RBX::Network::Server::getIsPlayerAuthenticationRequired(*((const RBX::Network::Server **)this + 3880)) )
      {
        v11 = (RBX::Players *)*((_QWORD *)this + 984);
        v12 = RBX::Player::getUserID(*((const RBX::Player **)this + 3876));
        PlayerByID = RBX::Players::getPlayerByID(v11, v12);
        if ( v48.m256i_i64[3] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(v48.m256i_i64[3] + 8), 1u) )
          {
            (*(void (__fastcall **)(__int64, RBX::Players *, boost::detail::sp_counted_base *))(*(_QWORD *)v48.m256i_i64[3]
                                                                                              + 16LL))(
              v48.m256i_i64[3],
              v11,
              PlayerByID.pn.pi_);
            if ( !_InterlockedSub((volatile signed __int32 *)(v48.m256i_i64[3] + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v48.m256i_i64[3] + 24LL))(v48.m256i_i64[3]);
          }
        }
        if ( v48.m256i_i64[2] )
        {
          if ( byte_2870CB0 )
            FLog::FastLog(byte_2870CB0, "ServerReplicator:InstallRemotePlayer - DuplicatePlayer", 0);
          v14 = RBX::Player::getUserID(*((const RBX::Player **)this + 3876));
          RBX::StandardOut::printf(MESSAGE_WARNING, "Player %lld is already in the world", v14);
          (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, __int64, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
            this,
            264,
            "DuplicatePlayer",
            4,
            2,
            0,
            0);
          v15 = (RBX::Network::CheatHandlingServerReplicator *)*((_QWORD *)this + 11);
          if ( v15 )
          {
            do
            {
              v16 = v15;
              v15 = (RBX::Network::CheatHandlingServerReplicator *)*((_QWORD *)v15 + 11);
            }
            while ( v15 );
          }
          else
          {
            v16 = this;
          }
          v36 = *((_QWORD *)v16 + 3);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v36 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            px = RBX::ServiceProvider::refByClass<RBX::ContentProvider>(v16)->px;
            if ( px )
            {
              BaseUrl = RBX::ContentProvider::getBaseUrl((const RBX::ContentProvider *)px);
              v49 = operator new(0x20u);
              *(_OWORD *)&v48.m256i_u64[2] = xmmword_3E8C30;
              strcpy((char *)v49, "Authenticate-DupePlayer");
              v50 = 0;
              v51 = 0;
              ReportStatisticWithMessage(
                BaseUrl,
                (const std::string *)&v48.m256i_u64[2],
                (const std::string *)&v50,
                0,
                0);
              if ( (v50 & 1) != 0 )
                operator delete(v51);
              if ( (v48.m256i_i8[16] & 1) != 0 )
                operator delete(v49);
            }
          }
          goto LABEL_69;
        }
      }
    }
    if ( !stru_2A34AD8.value )
    {
      v17 = *((_QWORD *)this + 3940);
      if ( v17 != RBX::Player::getUserID(*((const RBX::Player **)this + 3876)) )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(exception, "userId has morphed");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
    }
    if ( !RBX::Network::Server::getIsPlayerAuthenticationRequired(*((const RBX::Network::Server **)this + 3880)) )
      goto LABEL_62;
    v18 = *((unsigned __int8 *)this + 31496);
    if ( (v18 & 1) != 0 )
    {
      if ( !*((_QWORD *)this + 3938) )
        goto LABEL_82;
    }
    else if ( !(v18 >> 1) )
    {
LABEL_82:
      if ( byte_2870CB0 )
        FLog::FastLog(byte_2870CB0, "ServerReplicator:InstallRemotePlayer - MissingTicket", 0);
      v41 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v41, "missing ticket");
      __cxa_throw(
        v41,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v19 = (char *)this + 31496;
    v20.__ptr_ = std::__tree<std::string>::find<std::string>(
                   (std::__tree<std::string> *)(*((_QWORD *)this + 3880) + 4200LL),
                   (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31496)).__ptr_;
    v21 = (std::__tree<std::string> *)*((_QWORD *)this + 3880);
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v20.__ptr_ != &v21[175].__pair1_ )
    {
      if ( byte_2870CB0 )
        FLog::FastLog(byte_2870CB0, "ServerReplicator:InstallRemotePlayer - DuplicateTicket", 0);
      v42 = (RBX *)__cxa_allocate_exception(0x10u);
      if ( (*v19 & 1) != 0 )
        v43 = (const char *)*((_QWORD *)this + 3939);
      else
        v43 = (char *)this + 31497;
      RBX::runtime_error(v42, "ticket has already been used: %s", v43);
      __cxa_throw(
        v42,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    std::__tree<std::string>::__emplace_unique_key_args<std::string,std::string const&>(
      v21 + 175,
      (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31496),
      (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31496));
    *(_OWORD *)&v48.m256i_u64[2] = 0;
    v49 = 0;
    *(_QWORD *)eCompress = 59;
    v60 = 1;
    std::__sort<std::__less<char,char> &,char *>(eCompress, (char *)eCompress + 1, v53);
    boost::algorithm::split<std::vector<std::string>,std::string,boost::algorithm::detail::is_any_ofF<char>>(
      (std::vector<std::string> *)&v48.m256i_u64[2],
      (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31496),
      *(boost::algorithm::detail::is_any_ofF<char> *)v48.m256i_i8,
      (boost::algorithm::token_compress_mode_type)eCompress);
    if ( v60 >= 0x11 && *(_QWORD *)eCompress )
      operator delete[](*(void **)eCompress);
    if ( v48.m256i_i64[3] - v48.m256i_i64[2] != 96 )
    {
      if ( byte_2870CB0 )
        FLog::FastLog(byte_2870CB0, "ServerReplicator:InstallRemotePlayer - BadTicket", 0);
      v44 = (RBX *)__cxa_allocate_exception(0x10u);
      if ( (*v19 & 1) != 0 )
        v45 = (const char *)*((_QWORD *)this + 3939);
      else
        v45 = (char *)this + 31497;
      RBX::runtime_error(v44, "bad ticket '%s'", v45);
      __cxa_throw(
        v44,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    std::string::basic_string(&v50, v48.m256i_i64[2]);
    std::string::basic_string(v53, v48.m256i_i64[2] + 24);
    value = 0;
    v22 = RBX::StringConverter<int>::convertToValue((const std::string *)(v48.m256i_i64[2] + 72), &value);
    v23 = value;
    if ( (unsigned int)value > 0xFF || !v22 || (unsigned __int8)value <= 2u && stru_2A00A30.value )
    {
      if ( byte_2870CB0 )
        FLog::FastLog(byte_2870CB0, "ServerReplicator:preauthenticatePlayer - MissingTicket", 0);
      v40 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v40, "incorrect ticket format");
      __cxa_throw(
        v40,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v24 = RBX::DataModel::get((RBX::Instance *)this);
    if ( !v24 )
    {
      if ( byte_2870CB0 )
        FLog::FastLog(byte_2870CB0, "ServerReplicator:InstallRemotePlayer - NoDataModel", 0);
      v46 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v46, "no DataModel");
      __cxa_throw(
        v46,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v25 = RBX::Player::getUserID(*((const RBX::Player **)this + 3876));
    v26 = *((_QWORD *)this + 3876);
    v27 = *(_QWORD *)(v26 + 64);
    if ( (*(_BYTE *)v27 & 1) != 0 )
      v28 = *(const char **)(v27 + 16);
    else
      v28 = (const char *)(v27 + 1);
    v29 = *(_QWORD *)(v26 + 488);
    if ( (*((_BYTE *)v24 + 1240) & 1) != 0 )
    {
      v30 = (const char *)*((_QWORD *)v24 + 157);
      if ( (v50 & 1) == 0 )
        goto LABEL_44;
    }
    else
    {
      v30 = (char *)v24 + 1241;
      if ( (v50 & 1) == 0 )
      {
LABEL_44:
        v31 = (char *)&v50 + 1;
        goto LABEL_47;
      }
    }
    v31 = (const char *)v51;
LABEL_47:
    RBX::format((RBX *)v55, "%lld\n%s\n%lld\n%s\n%s", v25, v28, v29, v30, v31);
    RBX::verifySignatureBase64(v23, (const std::string *)v55, (const std::string *)v53);
    if ( (v55[0] & 1) != 0 )
    {
      operator delete(v56);
      if ( (v53[0] & 1) == 0 )
      {
LABEL_49:
        if ( (v50 & 1) == 0 )
          goto LABEL_51;
        goto LABEL_50;
      }
    }
    else if ( (v53[0] & 1) == 0 )
    {
      goto LABEL_49;
    }
    operator delete(v54);
    if ( (v50 & 1) == 0 )
    {
LABEL_51:
      v32 = v48.m256i_i64[2];
      if ( v48.m256i_i64[2] )
      {
        v33 = v48.m256i_i64[3];
        if ( v48.m256i_i64[3] == v48.m256i_i64[2] )
        {
          v35 = (void *)v48.m256i_i64[2];
        }
        else
        {
          do
          {
            v34 = v33 - 24;
            if ( (*(_BYTE *)(v33 - 24) & 1) != 0 )
              operator delete(*(void **)(v33 - 8));
            v33 = v34;
          }
          while ( v32 != v34 );
          v35 = (void *)v48.m256i_i64[2];
        }
        v48.m256i_i64[3] = v32;
        operator delete(v35);
      }
LABEL_62:
      if ( stru_29F5518.value )
        *(_BYTE *)(*((_QWORD *)this + 3876) + 1547LL) = (*((_BYTE *)this + 29472) & 0x40) != 0;
      if ( v10 )
      {
        RBX::Instance::setParentInternal(*((RBX::Instance **)this + 3876), *((RBX::Instance **)this + 984), 0);
        RBX::Player::loadChatInfo(*((RBX::Player **)this + 3876));
      }
      if ( byte_2A34B40 )
        FLog::FastLog(byte_2A34B40, "ServerReplicator:InstallRemotePlayer - PlayerInstalled", 0);
      *((_BYTE *)this + 31062) = 1;
      RBX::Time::now<(RBX::Time::SampleMethod)2>();
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 30920),
        "PlayerInstalled",
        v2);
      RBX::Network::ServerReplicator::sendJoinStatsToInflux(this);
      *(_BYTE *)(*((_QWORD *)this + 3876) + 266LL) = 1;
      goto LABEL_69;
    }
LABEL_50:
    operator delete(v51);
    goto LABEL_51;
  }
LABEL_69:
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0xffd5a0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator9OnReceiveEPN6RakNet6PacketE
RakNet::PluginReceiveResult __fastcall RBX::Network::CheatHandlingServerReplicator::OnReceive(
        RBX::Network::CheatHandlingServerReplicator *this,
        RakNet::Packet *packet)
{
  double v2; // xmm1_8
  unsigned int v3; // r14d
  RakNet::PluginReceiveResult v4; // ebx
  char v5; // al
  FLog::Channel v7; // r12
  const char *p_sarg; // rdx
  char v9; // [rsp+8h] [rbp-40h] BYREF
  char sarg; // [rsp+9h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  v3 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  if ( !RakNet::SystemAddress::operator!=(&packet->systemAddress, (const RakNet::SystemAddress *)((char *)this + 200)) )
  {
    switch ( *packet->data )
    {
      case 0x83:
        if ( !*((_BYTE *)this + 31492) )
        {
          v7 = byte_2870CC0;
          v4 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
          if ( byte_2870CC0 )
          {
            RBX::Network::RakNetAddressToString((RBX::Network *)&v9, &packet->systemAddress, 1, 124);
            if ( (v9 & 1) != 0 )
              p_sarg = (const char *)ptr;
            else
              p_sarg = &sarg;
            FLog::FastLogS(v7, "Player not authenticated %s", p_sarg);
            if ( (v9 & 1) != 0 )
              operator delete(ptr);
          }
          goto LABEL_22;
        }
        if ( *((_BYTE *)this + 32091) && *((_BYTE *)this + 32066) != 2 )
        {
LABEL_6:
          v4 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
          RBX::Network::CheatHandlingServerReplicator::reportDynLuaSkipped(this);
          goto LABEL_22;
        }
        break;
      case 0x87:
      case 0x88:
      case 0x8B:
      case 0x8C:
        if ( !*((_BYTE *)this + 32091) || *((_BYTE *)this + 32066) == 2 )
          break;
        goto LABEL_6;
      case 0x89:
        v4 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
        if ( RBX::Network::CheatHandlingServerReplicator::allowReportAbuse(this) )
          break;
        goto LABEL_22;
      case 0x8A:
        if ( !*((_BYTE *)this + 32088) )
          goto LABEL_18;
        v5 = dword_29FFE74;
        if ( (dword_29FFE74 & 0x88) != 0 && !*((_BYTE *)this + 32119) )
        {
          RBX::Analytics::Event::trackEvent("Game", "NetworkTest", "SubmitTicket", 0, 0);
          *((_BYTE *)this + 32119) = 1;
          v5 = dword_29FFE74;
        }
        v4 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
        if ( (v5 & 8) == 0 )
        {
LABEL_18:
          *((_BYTE *)this + 32088) = 1;
          RBX::Network::CheatHandlingServerReplicator::processTicket(this, packet);
          *((_BYTE *)this + 31816) = 1;
          RBX::Time::now<(RBX::Time::SampleMethod)2>();
          RBX::Analytics::InfluxDb::Points::addPoint(
            (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 30920),
            "ProcessedTicket",
            v2);
          v4 = RakNet::PluginReceiveResult::RR_STOP_PROCESSING_AND_DEALLOCATE;
          if ( byte_2A34B40 )
            FLog::FastLog(byte_2A34B40, "Player authenticated = %d", (const void *)*((unsigned __int8 *)this + 31492));
        }
        goto LABEL_22;
      case 0x9B:
        v4 = RakNet::PluginReceiveResult::RR_CONTINUE_PROCESSING;
        RBX::Network::CheatHandlingServerReplicator::processDynLuaResponse(this, packet);
        goto LABEL_22;
      default:
        break;
    }
  }
  v4 = RBX::Network::ServerReplicator::OnReceive(this, packet);
LABEL_22:
  RBX::Memory::setCurrentCategory(v3);
  return v4;
}


// Address: 0xffd8f0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator13processTicketEPN6RakNet6PacketE
void __fastcall RBX::Network::CheatHandlingServerReplicator::processTicket(
        RBX::Network::CheatHandlingServerReplicator *this,
        RakNet::Packet *packet)
{
  uint32_t v2; // r12d
  unsigned __int64 v4; // rax
  RBX::DataModel *v5; // rax
  const unsigned __int8 *v6; // rsi
  uint32_t *v7; // r15
  int v8; // ebp
  const char *v9; // rax
  const char *v10; // rax
  __int64 v11; // rsi
  uint32_t v12; // ebx
  RBX::Network::Replicator::IdChallengeItem *v13; // rbp
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  bool v16; // cl
  const char *v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rsi
  char *v20; // r14
  unsigned __int64 v21; // rsi
  uint32_t v22; // ebx
  int v23; // esi
  bool v24; // cl
  uint32_t *v25; // r14
  char v26; // bl
  __int64 v27; // rax
  RBX::Security::AslrPmcSharedHasher *v28; // rbx
  boost::detail::sp_counted_base *v29; // r15
  const RBX::Player *v30; // rdi
  __int64 v31; // rbp
  uint32_t v32; // eax
  std::string *v33; // rax
  char *v34; // rax
  size_t v35; // rax
  size_t v36; // r12
  unsigned __int8 *v37; // r14
  void *v38; // rsi
  volatile signed __int32 *v39; // rbp
  __m128i si128; // xmm0
  __m128i v41; // xmm2
  __m128i v42; // xmm0
  __m128i v43; // xmm0
  __m128i v44; // xmm1
  volatile signed __int32 *v45; // rax
  volatile signed __int32 *v46; // rbp
  size_t v47; // rbp
  unsigned __int8 *v48; // rax
  RBX::Security::AslrPmcServer *v49; // rbp
  unsigned int v50; // edx
  int v51; // edx
  uint32_t v52; // r9d
  boost::shared_ptr<RBX::Security::AslrPmcServer> *v53; // r13
  boost::detail::sp_counted_base *v54; // rbp
  RBX::Security::AslrPmcServer *px; // rdi
  RBX::Players *v56; // rbx
  int64_t UserID; // rax
  RBX::Players *v58; // rsi
  boost::shared_ptr<RBX::Player> PlayerByID; // rax
  __int64 v60; // rbx
  volatile signed __int32 *v61; // rbp
  volatile signed __int32 *v62; // rbp
  bool isStringIncludedWithSeparator; // bp
  RBX::Network::MegaReplicator *v64; // rbx
  RBX::DataModel *v65; // rax
  RBX::Network::StreamingObserver *StreamingObserver; // rax
  RBX::Network::Replicator::StreamJob *v67; // rbp
  boost::shared_ptr<RBX::TaskScheduler::Job> v68; // rdi
  __m128i v69; // xmm0
  volatile signed __int32 *v70; // rbp
  volatile signed __int32 *v71; // rbp
  _QWORD *v72; // rbp
  char *v73; // rax
  _QWORD *v74; // r14
  _QWORD *v75; // r12
  char *v76; // rbx
  __int64 v77; // rbp
  char *v78; // rdi
  RakNet::RakPeerInterface *v79; // rsi
  char v80; // al
  int v81; // eax
  const char *v82; // rax
  char v83; // bl
  const char *v84; // rdi
  const char *v85; // rdi
  __int64 v86; // rcx
  char v87; // al
  boost::detail::sp_counted_base *v88; // rax
  boost::detail::sp_counted_base *pi; // rbp
  void *v90; // rax
  RakNet::AddressOrGUID systemIdentifier; // [rsp+0h] [rbp-2C8h]
  _BYTE v92[24]; // [rsp+30h] [rbp-298h] BYREF
  char v93; // [rsp+4Fh] [rbp-279h] BYREF
  unsigned __int8 key[16]; // [rsp+50h] [rbp-278h] BYREF
  void *ptr; // [rsp+60h] [rbp-268h]
  void *v96; // [rsp+68h] [rbp-260h]
  void *v97; // [rsp+70h] [rbp-258h]
  void *src; // [rsp+A0h] [rbp-228h]
  uint32_t v99; // [rsp+ACh] [rbp-21Ch] BYREF
  __int128 v100; // [rsp+B0h] [rbp-218h] BYREF
  void *v101; // [rsp+C0h] [rbp-208h]
  _BYTE *v102; // [rsp+D0h] [rbp-1F8h]
  unsigned int *v103; // [rsp+D8h] [rbp-1F0h]
  _BYTE v104[14]; // [rsp+E0h] [rbp-1E8h] BYREF
  __int16 v105; // [rsp+EEh] [rbp-1DAh]
  void *v106; // [rsp+F0h] [rbp-1D8h]
  void *v107; // [rsp+F8h] [rbp-1D0h]
  void *v108; // [rsp+100h] [rbp-1C8h]
  __int128 inByteArray; // [rsp+120h] [rbp-1A8h] BYREF
  void *v110; // [rsp+130h] [rbp-198h]
  uint32_t *v111; // [rsp+138h] [rbp-190h]
  std::string *version; // [rsp+140h] [rbp-188h]
  int64_t value; // [rsp+148h] [rbp-180h] BYREF
  __int128 v114; // [rsp+150h] [rbp-178h] BYREF
  void *v115; // [rsp+160h] [rbp-168h]
  __int128 v116; // [rsp+170h] [rbp-158h] BYREF
  void *v117; // [rsp+180h] [rbp-148h]
  __int128 v118; // [rsp+190h] [rbp-138h] BYREF
  void *v119; // [rsp+1A0h] [rbp-128h]
  boost::shared_ptr<RBX::Security::AslrPmcSharedHasher> hasher; // [rsp+1B0h] [rbp-118h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+1C0h] [rbp-108h] BYREF
  __int64 v122; // [rsp+1D0h] [rbp-F8h] BYREF
  volatile signed __int32 *v123; // [rsp+1D8h] [rbp-F0h]
  __int128 v124; // [rsp+1E0h] [rbp-E8h] BYREF
  void *v125; // [rsp+1F0h] [rbp-D8h]
  __int64 v126; // [rsp+1F8h] [rbp-D0h] BYREF
  char v127; // [rsp+200h] [rbp-C8h] BYREF
  RakNet::RakNetGUID v128; // [rsp+208h] [rbp-C0h] BYREF
  RakNet::SystemAddress v129; // [rsp+218h] [rbp-B0h] BYREF
  RakNet::RakNetGUID v130; // [rsp+238h] [rbp-90h] BYREF
  RakNet::SystemAddress v131; // [rsp+248h] [rbp-80h] BYREF
  RakNet::RakNetGUID v132; // [rsp+268h] [rbp-60h] BYREF
  RakNet::SystemAddress v133; // [rsp+278h] [rbp-50h] BYREF

  v118 = 0;
  v119 = 0;
  v116 = 0;
  v117 = 0;
  v114 = 0;
  v115 = 0;
  if ( byte_2A34B40 )
    FLog::FastLog(byte_2A34B40, "ServerReplicator:processTicket", 0);
  v4 = *((unsigned __int8 *)this + 31496);
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 3938) )
      goto LABEL_5;
  }
  else if ( v4 >> 1 )
  {
LABEL_5:
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, __int64, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
      this,
      265,
      "DuplicateTicket",
      4,
      2,
      0,
      0);
    goto LABEL_190;
  }
  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v104, packet->data, packet->length, 0);
  RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)v104, 1u);
  if ( (*((_BYTE *)this + 29473) & 0x20) != 0 )
  {
    v5 = RBX::DataModel::get((RBX::Instance *)this);
    RBX::format(
      (RBX *)key,
      "%d%d%d%d",
      **((_DWORD **)v5 + 230) - *((_QWORD *)v5 + 230),
      *((_DWORD *)this + 7997),
      *((_DWORD *)this + 7995),
      *((_DWORD *)this + 7996));
    std::string::resize(key, 16, 0);
    if ( (key[0] & 1) != 0 )
      v6 = (const unsigned __int8 *)ptr;
    else
      v6 = &key[1];
    RBX::Network::Peer::decryptDataPartWithKey((RBX::Network::NetworkStream *)v104, v6);
    if ( (key[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    RBX::Network::Peer::decryptDataPart((RBX::Network::NetworkStream *)v104);
  }
  RBX::Network::deserializeSignedVarint64(&value, (RBX::Network::NetworkStream *)v104);
  RBX::Network::deserializeString(
    (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31496),
    (RBX::Network::NetworkStream *)v104);
  RBX::Network::deserializeString((std::string *)&v114, (RBX::Network::NetworkStream *)v104);
  RBX::operator>>((RBX::Network::NetworkStream *)v104, (int32_t *)this + 7725);
  *((_BYTE *)this + 31000) = 1;
  if ( byte_2A34B40 )
    FLog::FastLog(
      byte_2A34B40,
      "ServerReplicator:processTicket - remoteProtocolVersion = %i",
      (const void *)*((int *)this + 7725));
  if ( !RBX::Network::Server::protocolVersionMatches(*((RBX::Network::Server **)this + 3880), *((_DWORD *)this + 7725)) )
  {
    *((_BYTE *)this + 31492) = 0;
    RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)key);
    LOBYTE(inByteArray) = -114;
    RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)key, &inByteArray, 1u);
    RakNet::RakNetGUID::RakNetGUID(&v132);
    RakNet::SystemAddress::SystemAddress(&v133);
    v132.g = xmmword_2A001C0;
    v132.systemIndex = WORD4(xmmword_2A001C0);
    RakNet::SystemAddress::operator=(&v133, (const RakNet::SystemAddress *)((char *)this + 200));
    LODWORD(systemIdentifier.rakNetGuid.g) = 0;
    RBX::Network::ServerReplicator::safeSend(
      this,
      (const RakNet::AbstractBitStream *)key,
      0,
      3u,
      0,
      (__int64)&v132,
      systemIdentifier);
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, __int64, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
      this,
      258,
      "SecurityKey",
      2,
      2,
      0,
      0);
    *(_QWORD *)key = off_287FE18;
    if ( v96 )
    {
      v97 = v96;
      operator delete(v96);
    }
  }
  RBX::Network::deserializeString((std::string *)&v118, (RBX::Network::NetworkStream *)v104);
  inByteArray = 0;
  v110 = 0;
  v124 = 0;
  v125 = 0;
  v100 = 0;
  v101 = 0;
  strcpy((char *)&v100, "\nvalid");
  v7 = (uint32_t *)((char *)this + 31984);
  v102 = (char *)this + 31494;
  v103 = (unsigned int *)((char *)this + 31988);
  src = (char *)this + 31980;
  v8 = RBX::Security::decodeVersionKey(
         (const std::string *)&v118,
         (std::string *)&v116,
         (uint32_t *)this + 7997,
         (uint32_t *)this + 7996,
         (uint32_t *)this + 7995,
         (uint32_t *)this + 7998,
         (bool *)this + 31063,
         (uint8_t *)this + 31494,
         (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 32016),
         (uint32_t *)this + 7999,
         (uint32_t *)this + 8000);
  version = (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 32016);
  if ( v8 == 2 )
  {
    if ( stru_2A00340.value || stru_2A00358.value )
    {
      RBX::Analytics::Event::trackEvent("Game", "SecurityException", "New Join Missing", 0, 0);
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, bool, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
        this,
        272,
        "SecurityKey",
        1,
        stru_2A00358.value,
        0,
        0);
      if ( !stru_2A00358.value || stru_2A009E8.value )
      {
        std::string::assign(&v100, "notKicked");
      }
      else
      {
        *((_BYTE *)this + 31492) = 0;
        std::string::assign(&v100, "kicked");
      }
    }
    goto LABEL_47;
  }
  v2 = 0;
  if ( v8 != 1 )
  {
    if ( v8 )
      goto LABEL_47;
    v2 = RBX::Network::CheatHandlingServerReplicator::checkVersionKeyAcceptable(this);
    if ( !v2 )
      goto LABEL_47;
  }
  if ( stru_2A00310.value )
  {
    if ( v8 != 1 )
    {
LABEL_37:
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)key, -1);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)key, "versionKey", *v103);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)key, "expectedKey", unk_499FB8);
      v9 = RBX::Security::platformIdToCStr(*(_DWORD *)src);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)key, "platform", v9);
      v10 = RBX::Security::productIdToCStr(*v7);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)key, "product", v10);
      *(_WORD *)&v92[14] = 0;
      *(_QWORD *)&v92[16] = 0;
      v92[0] = 24;
      strcpy(&v92[1], "NewJoinDebug");
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)key,
        (const std::string *)v92,
        dword_284F790,
        0);
      if ( (v92[0] & 1) != 0 )
        operator delete(*(void **)&v92[16]);
      RBX::Analytics::Event::trackEvent("Game", "SecurityException", "New Join Not Good Enough", 0, 0);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)key);
      goto LABEL_40;
    }
    goto LABEL_34;
  }
  if ( v8 == 1 && stru_2A00328.value )
  {
LABEL_34:
    RBX::Analytics::Event::trackEvent("Game", "SecurityException", "New Join Tamper", 0, 0);
    goto LABEL_40;
  }
  if ( !v8 && stru_2A00328.value )
    goto LABEL_37;
LABEL_40:
  if ( stru_2A00328.value || stru_2A00310.value )
  {
    v11 = 272;
    if ( v2 == 1 )
      v11 = 8 * (stru_2A00AA8.value | 0x22u);
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, bool, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
      this,
      v11,
      "SecurityKey",
      1,
      stru_2A00328.value,
      0,
      0);
    if ( !stru_2A00328.value || stru_2A009E8.value )
    {
      std::string::assign(&v100, "notKicked");
    }
    else
    {
      *((_BYTE *)this + 31492) = 0;
      std::string::assign(&v100, "kicked");
    }
  }
LABEL_47:
  v12 = RBX::globalRand();
  *((_DWORD *)this + 8001) = v12;
  v13 = (RBX::Network::Replicator::IdChallengeItem *)operator new(0x38u);
  RBX::Network::Replicator::IdChallengeItem::IdChallengeItem(v13, this, v12);
  RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)((char *)this + 7976), v13);
  RBX::Network::deserializeString((std::string *)&inByteArray, (RBX::Network::NetworkStream *)v104);
  RBX::Network::deserializeString((std::string *)&v124, (RBX::Network::NetworkStream *)v104);
  if ( !(*(unsigned __int8 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)this + 576LL))(this)
    && (*v102 & 1) != 0 )
  {
    RBX::Network::deserializeString(
      (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31784),
      (RBX::Network::NetworkStream *)v104);
  }
  if ( !stru_2A00A00.value )
    goto LABEL_67;
  v14 = *((unsigned __int8 *)this + 31784);
  if ( (v14 & 1) != 0 )
    v15 = *((_QWORD *)this + 3974);
  else
    v15 = v14 >> 1;
  v16 = 1;
  if ( !v15 )
  {
    v17 = RBX::Security::platformIdToCStr(*(_DWORD *)src);
    RBX::format((RBX *)key, "AntiBot-FastFix-%s", v17);
    v92[17] = 0;
    *(_WORD *)&v92[18] = 0;
    *(_DWORD *)&v92[20] = 0;
    v92[0] = 30;
    strcpy(&v92[1], "AntiBot-FastFix");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v92, 1, 0);
    if ( (v92[0] & 1) != 0 )
      operator delete(*(void **)&v92[16]);
    if ( (key[0] & 1) != 0 )
      operator delete(ptr);
    v16 = stru_2A00A00.value;
  }
  if ( !v16 || !stru_2A00A18.value )
    goto LABEL_67;
  v18 = *((unsigned __int8 *)this + 31784);
  if ( (v18 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 3974) )
      goto LABEL_67;
  }
  else if ( v18 >> 1 )
  {
    goto LABEL_67;
  }
  (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, bool, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
    this,
    260,
    "FastFix",
    5,
    dword_2A003B8 > 1,
    0,
    0);
LABEL_67:
  v99 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)this + 576LL))(this)
    && (*v102 & 2) != 0 )
  {
    RBX::Network::deserializeUnsignedVarint(&v99, (RBX::Network::NetworkStream *)v104);
    v19 = *((unsigned __int8 *)this + 31496);
    if ( (v19 & 1) != 0 )
    {
      v21 = *((_QWORD *)this + 3938);
      v20 = (char *)*((_QWORD *)this + 3939);
    }
    else
    {
      v20 = (char *)this + 31497;
      v21 = v19 >> 1;
    }
    v2 = XXH32(v20, v21, 1u);
    if ( dword_2A003B8 <= 0 )
      goto LABEL_95;
    v22 = v99;
    if ( v22 != RBX::Security::serverRandFunc2(v2, *(_DWORD *)src, *v7, *v103) )
    {
      RBX::Analytics::Event::trackEvent("Game", "SecurityException", "Failed Device Check", 0, 0);
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, bool, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
        this,
        272,
        "DeviceCheck",
        1,
        dword_2A003B8 > 1,
        0,
        0);
      if ( dword_2A003B8 < 2 || stru_2A009E8.value )
      {
        if ( (v100 & 1) != 0 )
        {
          if ( *((_QWORD *)&v100 + 1) != 5 )
            goto LABEL_83;
        }
        else if ( (unsigned __int64)(unsigned __int8)v100 >> 1 != 5 )
        {
          goto LABEL_83;
        }
        if ( !(unsigned int)std::string::compare(&v100, 0, -1, "valid", 5) )
          std::string::assign(&v100, "notKicked");
      }
      else
      {
        std::string::assign(&v100, "kicked");
      }
    }
  }
LABEL_83:
  if ( dword_2A003B8 >= 3
    && !(*(unsigned __int8 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)this + 576LL))(this)
    && (*v102 & 2) == 0 )
  {
    RBX::Analytics::Event::trackEvent("Game", "SecurityException", "Missing Device Check", 0, 0);
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, bool, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
      this,
      272,
      "DeviceCheck",
      1,
      dword_2A003B8 > 3,
      0,
      0);
    if ( dword_2A003B8 < 4 || stru_2A009E8.value )
    {
      if ( (v100 & 1) != 0 )
      {
        if ( *((_QWORD *)&v100 + 1) != 5 )
          goto LABEL_95;
      }
      else if ( (unsigned __int64)(unsigned __int8)v100 >> 1 != 5 )
      {
        goto LABEL_95;
      }
      if ( !(unsigned int)std::string::compare(&v100, 0, -1, "valid", 5) )
        std::string::assign(&v100, "notKicked");
    }
    else
    {
      std::string::assign(&v100, "kicked");
    }
  }
LABEL_95:
  RBX::Network::CheatHandlingServerReplicator::reportSecurityKeyMetricsToEphemeral(this, (const std::string *)&v100);
  if ( !(*(unsigned __int8 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)this + 576LL))(this)
    && (*v102 & 4) != 0 )
  {
    *(_DWORD *)key = 0;
    RBX::Network::deserializeUnsignedVarint((uint32_t *)key, (RBX::Network::NetworkStream *)v104);
    *((_BYTE *)this + 31069) = v99 - 195948557 != *(_DWORD *)key;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)this + 576LL))(this) )
  {
    *(_DWORD *)key = 0;
    v23 = 0;
    v24 = 0;
    if ( (*v102 & 0x10) != 0 )
    {
      RBX::Network::deserializeSignedVarint((int32_t *)key, (RBX::Network::NetworkStream *)v104);
      v24 = 1;
      v23 = *(_DWORD *)key;
    }
    RBX::Network::CheatHandlingServerReplicator::checkLuaChallenge(this, v23, v99, v2, v24);
    RBX::Network::CheatHandlingServerReplicator::issueDynLuaChallenge(this, *((_DWORD *)this + 8001));
  }
  RBX::Network::deserializeString(
    (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31080),
    (RBX::Network::NetworkStream *)v104);
  v25 = (uint32_t *)((char *)this + 31528);
  RBX::operator>>((RBX::Network::NetworkStream *)v104, (uint32_t *)this + 7882);
  RBX::Network::CheatHandlingServerReplicator::preauthenticatePlayer(this, value);
  if ( *((_BYTE *)this + 31493) )
    goto LABEL_103;
  if ( stru_29FFE08.value )
  {
    key[0] = 0;
    v92[0] = 0;
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, int64_t, unsigned __int8 *, _BYTE *))(*(_QWORD *)this + 472LL))(
      this,
      value,
      key,
      v92);
  }
  v30 = (const RBX::Player *)*((_QWORD *)this + 3888);
  if ( v30 )
  {
    v31 = *((_QWORD *)this + 3940);
    if ( v31 && v31 != RBX::Player::getUserID(v30) )
    {
      v39 = (volatile signed __int32 *)*((_QWORD *)this + 3889);
      *((_OWORD *)this + 1944) = 0;
      if ( v39 )
      {
        if ( !_InterlockedSub(v39 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
          if ( !_InterlockedSub(v39 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
        }
      }
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, __int64, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
        this,
        258,
        "SecurityKey",
        2,
        2,
        0,
        0);
      if ( byte_2A34B40 )
        FLog::FastLog(byte_2A34B40, "ServerReplicator:processTicket - Security key mismatch", 0);
      RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)key);
      v92[0] = -107;
      RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)key, v92, 1u);
      RakNet::RakNetGUID::RakNetGUID(&v130);
      RakNet::SystemAddress::SystemAddress(&v131);
      v130.g = xmmword_2A001C0;
      v130.systemIndex = WORD4(xmmword_2A001C0);
      RakNet::SystemAddress::operator=(&v131, (const RakNet::SystemAddress *)((char *)this + 200));
      LODWORD(systemIdentifier.rakNetGuid.g) = 0;
      RBX::Network::ServerReplicator::safeSend(
        this,
        (const RakNet::AbstractBitStream *)key,
        0,
        3u,
        0,
        (__int64)&v130,
        systemIdentifier);
      *(_QWORD *)key = off_287FE18;
      if ( v96 )
      {
        v97 = v96;
        operator delete(v96);
      }
      goto LABEL_147;
    }
    v32 = *(_DWORD *)src;
    if ( *(int *)src > 1899451956 )
    {
      if ( v32 != 1966058251 && v32 != 1899451957 )
        goto LABEL_161;
    }
    else if ( v32 != -1656126645 && v32 != 207075363 )
    {
      goto LABEL_161;
    }
    std::string::basic_string(key, *((_QWORD *)this + 3888) + 544LL);
    if ( (key[0] & 1) != 0 )
    {
      if ( *(_QWORD *)&key[8] < 0x23u )
        goto LABEL_156;
    }
    else if ( (unsigned __int64)key[0] >> 1 < 0x23 )
    {
      goto LABEL_156;
    }
    if ( RBX::Guid::GuidBinaryBuffer::fromRBXGUID((RBX::Guid::GuidBinaryBuffer *)v92, (const std::string *)key) )
    {
      si128 = _mm_load_si128((const __m128i *)v92);
      v41 = _mm_unpacklo_epi8(si128, (__m128i)0LL);
      v42 = _mm_unpackhi_epi8(si128, (__m128i)0LL);
      v43 = _mm_add_epi32(
              _mm_add_epi32(_mm_unpackhi_epi16(v42, (__m128i)0LL), _mm_unpackhi_epi16(v41, (__m128i)0LL)),
              _mm_add_epi32(_mm_unpacklo_epi16(v42, (__m128i)0LL), _mm_unpacklo_epi16(v41, (__m128i)0LL)));
      v44 = _mm_add_epi32(_mm_shuffle_epi32(v43, 78), v43);
      *((_BYTE *)this + 32132) |= 0x40u;
      if ( !(unsigned __int8)_mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v44, 229), v44)) )
      {
        *((_BYTE *)this + 32128) &= ~0x40u;
        if ( (key[0] & 1) == 0 )
        {
LABEL_161:
          if ( stru_29FFE08.value )
            goto LABEL_162;
          if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)this + 568LL))(this) )
          {
            key[0] = 0;
            v92[0] = 0;
            v122 = *((_QWORD *)this + 3888);
            v45 = (volatile signed __int32 *)*((_QWORD *)this + 3889);
            v123 = v45;
            if ( v45 )
              _InterlockedAdd(v45 + 2, 1u);
            (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64 *, unsigned __int8 *, _BYTE *))(*(_QWORD *)this + 464LL))(
              this,
              &v122,
              key,
              v92);
            v46 = v123;
            if ( v123 )
            {
              if ( !_InterlockedSub(v123 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
                if ( !_InterlockedSub(v46 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
              }
            }
            goto LABEL_162;
          }
          if ( stru_2A34AD8.value )
            goto LABEL_162;
          v56 = (RBX::Players *)*((_QWORD *)this + 984);
          UserID = RBX::Player::getUserID(*((const RBX::Player **)this + 3888));
          v58 = v56;
          PlayerByID = RBX::Players::getPlayerByID(v56, UserID);
          v60 = *(_QWORD *)key;
          v61 = *(volatile signed __int32 **)&key[8];
          if ( *(_QWORD *)&key[8] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&key[8] + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::Players *, boost::detail::sp_counted_base *))(*(_QWORD *)v61 + 16LL))(
                v61,
                v58,
                PlayerByID.pn.pi_);
              if ( !_InterlockedSub(v61 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
            }
          }
          if ( !v60 )
          {
LABEL_162:
            if ( *((_BYTE *)this + 29456) || (*((_BYTE *)this + 29473) & 1) == 0 )
              goto LABEL_234;
            if ( (xmmword_2A00210 & 1) != 0 )
            {
              if ( !*(&xmmword_2A00210 + 1) )
                goto LABEL_234;
            }
            else if ( !((unsigned __int64)xmmword_2A00210 >> 1) )
            {
              goto LABEL_234;
            }
            std::to_string((__int64)key);
            memset(v92, 0, sizeof(v92));
            *(_WORD *)v92 = 11266;
            v92[2] = 0;
            isStringIncludedWithSeparator = RBX::Network::ServerReplicator::isStringIncludedWithSeparator(
                                              (const std::string *)key,
                                              (const std::string *)&xmmword_2A00210,
                                              (const std::string *)v92);
            if ( (v92[0] & 1) != 0 )
            {
              operator delete(*(void **)&v92[16]);
              if ( (key[0] & 1) == 0 )
              {
LABEL_211:
                if ( !isStringIncludedWithSeparator )
                  goto LABEL_234;
LABEL_215:
                *((_BYTE *)this + 29456) = 1;
                if ( stru_29FFAA0.value
                  && !RBX::Network::MegaReplicator::getStreamingObserver(*((const RBX::Network::MegaReplicator **)this
                                                                         + 980)) )
                {
                  v64 = (RBX::Network::MegaReplicator *)*((_QWORD *)this + 980);
                  v65 = RBX::DataModel::get((RBX::Instance *)this);
                  RBX::Network::MegaReplicator::initializeStreamingObserver(v64, v65);
                  StreamingObserver = RBX::Network::MegaReplicator::getStreamingObserver(*((const RBX::Network::MegaReplicator **)this
                                                                                         + 980));
                  RBX::Network::StreamingObserver::stepResizeJob(StreamingObserver);
                }
                *((_DWORD *)this + 7371) = 4;
                v67 = (RBX::Network::Replicator::StreamJob *)operator new(0x470u);
                RBX::Network::Replicator::StreamJob::StreamJob(v67, this);
                *(_QWORD *)key = v67;
                *(_QWORD *)&key[8] = 0;
                v68.pn.pi_ = (boost::detail::sp_counted_base *)v67;
                boost::detail::sp_pointer_construct<RBX::Network::Replicator::StreamJob,RBX::Network::Replicator::StreamJob>(
                  (boost::shared_ptr<RBX::Network::Replicator::StreamJob> *)key,
                  v67,
                  (boost::detail::shared_count *)&key[8]);
                v69 = _mm_load_si128((const __m128i *)key);
                *(_OWORD *)key = 0;
                v70 = (volatile signed __int32 *)*((_QWORD *)this + 994);
                *(__m128i *)((char *)this + 7944) = v69;
                if ( v70 )
                {
                  if ( !_InterlockedSub(v70 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 16LL))(v70);
                    if ( !_InterlockedSub(v70 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 24LL))(v70);
                  }
                }
                v71 = *(volatile signed __int32 **)&key[8];
                if ( *(_QWORD *)&key[8] )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&key[8] + 8LL), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
                    if ( !_InterlockedSub(v71 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
                  }
                }
                v72 = operator new(8u);
                v111 = (uint32_t *)((char *)this + 31528);
                *v72 = 0;
                v73 = (char *)operator new(0x38u);
                *(_OWORD *)v73 = 0;
                *((_QWORD *)v73 + 2) = 0;
                *(_OWORD *)(v73 + 24) = xmmword_3E7CA0;
                *(_OWORD *)(v73 + 40) = 0x20u;
                *v72 = v73;
                v74 = (_QWORD *)*((_QWORD *)this + 913);
                *((_QWORD *)this + 913) = v72;
                if ( v74 )
                {
                  v75 = (_QWORD *)*v74;
                  if ( *v74 )
                  {
                    v76 = (char *)v75[1];
                    if ( v76 )
                    {
                      v77 = v75[2];
                      do
                      {
                        v78 = v76;
                        v76 = *(char **)&v76[v77 - 16];
                        v77 = *(_QWORD *)&v78[v77 - 8];
                        RBX::Memory::deallocate(v78);
                      }
                      while ( v76 );
                    }
                    operator delete(v75);
                  }
                  operator delete(v74);
                }
                v25 = v111;
                if ( !*((_BYTE *)this + 29480) )
                {
                  job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 993);
                  v88 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 994);
                  job.pn.pi_ = v88;
                  if ( v88 )
                    _InterlockedAdd(&v88->use_count_, 1u);
                  v68.px = &job;
                  RBX::TaskScheduler::add(v68);
                  pi = job.pn.pi_;
                  if ( job.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                    }
                  }
                }
                goto LABEL_234;
              }
            }
            else if ( (key[0] & 1) == 0 )
            {
              goto LABEL_211;
            }
            operator delete(ptr);
            if ( isStringIncludedWithSeparator )
              goto LABEL_215;
LABEL_234:
            if ( byte_2A34B40 )
              FLog::FastLog(byte_2A34B40, "ServerReplicator:processTicket - sendTop", 0);
            RBX::Network::ServerReplicator::sendNetworkSchemaDefinition(this);
            v79 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 23));
            RBX::Network::ServerReplicator::sendTop(this, v79);
            if ( *((_BYTE *)this + 31493) )
            {
LABEL_103:
              *((_BYTE *)this + 31492) = 0;
              v26 = 0;
              (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, __int64, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
                this,
                257,
                "BadHash",
                3,
                2,
                0,
                0);
              goto LABEL_104;
            }
            if ( stru_2A008B8.value )
            {
              if ( RBX::Network::CheatHandlingServerReplicator::isBlockedIP(this) )
              {
                v26 = 0;
                (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, bool, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
                  this,
                  282,
                  "BlockedIP",
                  31,
                  !stru_2A00660.value,
                  0,
                  0);
                goto LABEL_104;
              }
              if ( RBX::Network::CheatHandlingServerReplicator::isBlockedPlayer(
                     this,
                     *((const RBX::Player **)this + 3876)) )
              {
                v26 = 0;
                (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, __int64, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
                  this,
                  281,
                  "SecurityPolicy",
                  30,
                  1,
                  0,
                  0);
                goto LABEL_104;
              }
            }
            v80 = (*(__int64 (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)this + 576LL))(this);
            if ( stru_2A009B8.value
              && v80 != 1
              && !RBX::Players::hashMatches(*((RBX::Players **)this + 984), (const std::string *)&v114) )
            {
              *((_BYTE *)this + 31492) = 0;
              (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, __int64, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
                this,
                257,
                "BadHash",
                3,
                1,
                0,
                0);
              RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)key);
              v92[0] = -108;
              RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)key, v92, 1u);
              RakNet::RakNetGUID::RakNetGUID(&v128);
              RakNet::SystemAddress::SystemAddress(&v129);
              v128.g = xmmword_2A001C0;
              v128.systemIndex = WORD4(xmmword_2A001C0);
              RakNet::SystemAddress::operator=(&v129, (const RakNet::SystemAddress *)((char *)this + 200));
              LODWORD(systemIdentifier.rakNetGuid.g) = 0;
              RBX::Network::ServerReplicator::safeSend(
                this,
                (const RakNet::AbstractBitStream *)key,
                0,
                3u,
                0,
                (__int64)&v128,
                systemIdentifier);
              *(_QWORD *)key = off_287FE18;
              if ( v96 )
              {
                v97 = v96;
                operator delete(v96);
              }
            }
            *((_WORD *)this + 14731) = 257;
            v81 = *((_DWORD *)this + 7995);
            if ( (v81 == 1273866529 || v81 == -113716601) && *v7 == 1434170839 )
              *((_WORD *)this + 14731) = 0;
            if ( dword_2A001F0 > 0 )
            {
              RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)key, -1);
              RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)key, "versionKey", *v103);
              RBX::Analytics::InfluxDb::Points::addPoint(
                (RBX::Analytics::InfluxDb::Points *)key,
                "expectedKey",
                unk_499FB8);
              RBX::Analytics::InfluxDb::Points::addPoint(
                (RBX::Analytics::InfluxDb::Points *)key,
                "guid",
                (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31784));
              RBX::Analytics::InfluxDb::Points::addPoint(
                (RBX::Analytics::InfluxDb::Points *)key,
                "hash",
                (const std::string *)&v114);
              RBX::Analytics::InfluxDb::Points::addPoint(
                (RBX::Analytics::InfluxDb::Points *)key,
                "tVersion",
                (unsigned __int8)*v102);
              RBX::Analytics::InfluxDb::Points::addPoint(
                (RBX::Analytics::InfluxDb::Points *)key,
                "lKey",
                (const std::string *)&v116);
              RBX::Network::Replicator::getIpAddress((RBX::Network::Replicator *)v92, (__int64)this);
              RBX::Analytics::InfluxDb::Points::addPoint(
                (RBX::Analytics::InfluxDb::Points *)key,
                "ip",
                (const std::string *)v92);
              if ( (v92[0] & 1) != 0 )
                operator delete(*(void **)&v92[16]);
              RBX::Analytics::InfluxDb::Points::addPoint(
                (RBX::Analytics::InfluxDb::Points *)key,
                "chsr-id",
                *((_QWORD *)this + 3940));
              v82 = RBX::Security::platformIdToCStr(*(_DWORD *)src);
              RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)key, "platform", v82);
              std::string::basic_string(v92, *((_QWORD *)this + 3888) + 568LL);
              RBX::Analytics::InfluxDb::Points::addPoint(
                (RBX::Analytics::InfluxDb::Points *)key,
                "OsVersion",
                (const std::string *)v92);
              if ( (v92[0] & 1) != 0 )
                operator delete(*(void **)&v92[16]);
              v92[15] = 0;
              *(_QWORD *)&v92[16] = 0;
              v92[0] = 26;
              strcpy(&v92[1], "ConnectReport");
              RBX::Analytics::InfluxDb::Points::report(
                (RBX::Analytics::InfluxDb::Points *)key,
                (const std::string *)v92,
                dword_2A001F0,
                0);
              if ( (v92[0] & 1) != 0 )
                operator delete(*(void **)&v92[16]);
              RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)key);
            }
            std::string::basic_string(key, *((_QWORD *)this + 3888) + 592LL);
            std::string::basic_string(v92, *((_QWORD *)this + 3888) + 568LL);
            RBX::Network::CheatHandlingServerReplicator::reportClientOsVersionToEphemeral(
              (const RBX::Network::CheatHandlingServerReplicator *)v92,
              (const std::string *)key,
              (const std::string *)v92);
            if ( (v92[0] & 1) != 0 )
              operator delete(*(void **)&v92[16]);
            if ( (key[0] & 1) != 0 )
              operator delete(ptr);
            std::string::basic_string(key, *((_QWORD *)this + 3888) + 592LL);
            std::string::basic_string(v92, *((_QWORD *)this + 3888) + 568LL);
            v83 = v92[0];
            if ( (v92[0] & 1) != 0 )
            {
              if ( !*(_QWORD *)&v92[8] )
                goto LABEL_280;
            }
            else if ( !((unsigned __int64)v92[0] >> 1) )
            {
              goto LABEL_280;
            }
            if ( (key[0] & 1) != 0 )
              v84 = (const char *)ptr;
            else
              v84 = (const char *)&key[1];
            if ( !strcmp(v84, "Win32") )
            {
              v85 = (v83 & 1) != 0 ? *(const char **)&v92[16] : &v92[1];
              if ( sscanf(v85, "%ld.%ld.%c", &v126, &v127, &v93) == 3 )
              {
                v86 = v126;
                v87 = v93;
                *((_BYTE *)this + 32132) |= 0x10u;
                if ( v86 == 6 && v87 != 1 )
                {
                  *((_BYTE *)this + 32128) |= 0x10u;
                  if ( (*((_BYTE *)this + 32136) & 0x10) == 0 )
                  {
                    RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(
                      this,
                      RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousOsVersion);
                    RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(
                      this,
                      RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousOsVersion);
                    *((_BYTE *)this + 32136) |= 0x10u;
                    if ( (v92[0] & 1) == 0 )
                      goto LABEL_284;
LABEL_283:
                    operator delete(*(void **)&v92[16]);
LABEL_284:
                    if ( (key[0] & 1) != 0 )
                      operator delete(ptr);
                    v26 = 1;
                    if ( (v100 & 1) != 0 )
                      goto LABEL_148;
LABEL_105:
                    if ( (v124 & 1) == 0 )
                      goto LABEL_106;
                    goto LABEL_149;
                  }
LABEL_282:
                  if ( (v92[0] & 1) == 0 )
                    goto LABEL_284;
                  goto LABEL_283;
                }
LABEL_281:
                *((_BYTE *)this + 32128) &= ~0x10u;
                goto LABEL_282;
              }
            }
LABEL_280:
            *((_BYTE *)this + 32132) |= 0x10u;
            goto LABEL_281;
          }
          (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, __int64, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
            this,
            264,
            "DuplicatePlayer",
            4,
            2,
            0,
            0);
          v62 = (volatile signed __int32 *)*((_QWORD *)this + 3889);
          *((_OWORD *)this + 1944) = 0;
          if ( v62 )
          {
            if ( !_InterlockedSub(v62 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 16LL))(v62);
              if ( !_InterlockedSub(v62 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
            }
          }
LABEL_147:
          v26 = 0;
          if ( (v100 & 1) != 0 )
            goto LABEL_148;
          goto LABEL_105;
        }
LABEL_160:
        operator delete(ptr);
        goto LABEL_161;
      }
LABEL_157:
      *((_BYTE *)this + 32128) |= 0x40u;
      if ( (*((_BYTE *)this + 32136) & 0x40) == 0 )
      {
        RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(
          this,
          RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPlatform);
        RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(
          this,
          RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPlatform);
        *((_BYTE *)this + 32136) |= 0x40u;
      }
      if ( (key[0] & 1) == 0 )
        goto LABEL_161;
      goto LABEL_160;
    }
LABEL_156:
    *((_BYTE *)this + 32132) |= 0x40u;
    goto LABEL_157;
  }
  (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, char *, __int64, __int64, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
    this,
    262,
    (char *)&stru_444E78.combinedSignal.head.px + 2,
    5,
    2,
    0,
    0);
  v26 = 0;
  if ( byte_2A34B40 )
    FLog::FastLog(byte_2A34B40, "ServerReplicator:Could not generate Player", 0);
LABEL_104:
  if ( (v100 & 1) == 0 )
    goto LABEL_105;
LABEL_148:
  operator delete(v101);
  if ( (v124 & 1) == 0 )
  {
LABEL_106:
    if ( (inByteArray & 1) == 0 )
      goto LABEL_108;
    goto LABEL_107;
  }
LABEL_149:
  operator delete(v125);
  if ( (inByteArray & 1) != 0 )
LABEL_107:
    operator delete(v110);
LABEL_108:
  *(_QWORD *)v104 = off_287FE18;
  if ( v107 )
  {
    v108 = v107;
    operator delete(v107);
  }
  if ( v26 )
  {
    v27 = *((_QWORD *)this + 3880);
    v28 = *(RBX::Security::AslrPmcSharedHasher **)(v27 + 4016);
    v29 = *(boost::detail::sp_counted_base **)(v27 + 4024);
    if ( v29 )
      _InterlockedAdd(&v29->use_count_, 1u);
    LOBYTE(inByteArray) = 0;
    if ( *((_BYTE *)this + 29462) )
      goto LABEL_114;
    v33 = (std::string *)RBX::Security::AslrPmcSharedHasher::addClientVersion(v28, version, (bool *)&inByteArray);
    if ( !v33 )
      goto LABEL_114;
    version = v33;
    v111 = v25;
    v34 = (char *)RBX::Security::platformIdToCStr(*(_DWORD *)src);
    *(_OWORD *)key = 0;
    ptr = 0;
    src = v34;
    v35 = strlen(v34);
    if ( v35 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      v90 = (void *)std::__basic_string_common<true>::__throw_length_error(key);
      sub_D9C950(v90);
    }
    v36 = v35;
    if ( v35 >= 0x17 )
    {
      v47 = (v35 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v48 = (unsigned __int8 *)operator new(v47);
      v38 = src;
      v37 = v48;
      ptr = v48;
      *(_QWORD *)key = v47 | 1;
      *(_QWORD *)&key[8] = v36;
    }
    else
    {
      key[0] = 2 * v35;
      v37 = &key[1];
      v38 = src;
      if ( !v35 )
      {
LABEL_176:
        v37[v36] = 0;
        v49 = (RBX::Security::AslrPmcServer *)operator new(0x140u);
        v50 = *v103;
        if ( (*v102 & 8) != 0 )
          v51 = ((unsigned __int16)v50 >> 1) - unk_499FB8;
        else
          v51 = (int)(v50 - unk_499FB4) >> 4;
        v52 = *v111;
        hasher.px = v28;
        hasher.pn.pi_ = v29;
        if ( v29 )
          _InterlockedAdd(&v29->use_count_, 1u);
        systemIdentifier.rakNetGuid.g = (uint64_t)&hasher;
        RBX::Security::AslrPmcServer::AslrPmcServer(
          v49,
          (size_t)version,
          v51,
          (const std::string *)key,
          0x2Au,
          v52,
          (boost::shared_ptr<RBX::Security::AslrPmcSharedHasher>)systemIdentifier.rakNetGuid);
        v53 = (boost::shared_ptr<RBX::Security::AslrPmcServer> *)((char *)this + 31600);
        boost::shared_ptr<RBX::Security::AslrPmcServer>::reset<RBX::Security::AslrPmcServer>(v53, v49);
        v54 = hasher.pn.pi_;
        if ( hasher.pn.pi_ )
        {
          if ( !_InterlockedSub(&hasher.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 2))(v54);
            if ( !_InterlockedSub(&v54->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 3))(v54);
          }
        }
        if ( (_BYTE)inByteArray )
        {
          px = (RBX::Security::AslrPmcServer *)v53->px;
          v105 = 0;
          v106 = 0;
          v104[0] = 24;
          strcpy(&v104[1], "notValidated");
          RBX::Security::AslrPmcServer::reportGsiMetricsToEphemeral(px, (const std::string *)v104);
          if ( (v104[0] & 1) != 0 )
            operator delete(v106);
        }
        if ( (key[0] & 1) != 0 )
        {
          operator delete(ptr);
          if ( !v29 )
            goto LABEL_190;
          goto LABEL_115;
        }
LABEL_114:
        if ( !v29 )
          goto LABEL_190;
LABEL_115:
        if ( !_InterlockedSub(&v29->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
          if ( !_InterlockedSub(&v29->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
        }
        goto LABEL_190;
      }
    }
    memcpy(v37, v38, v36);
    goto LABEL_176;
  }
LABEL_190:
  if ( (v114 & 1) != 0 )
  {
    operator delete(v115);
    if ( (v116 & 1) == 0 )
    {
LABEL_192:
      if ( (v118 & 1) == 0 )
        return;
      goto LABEL_193;
    }
  }
  else if ( (v116 & 1) == 0 )
  {
    goto LABEL_192;
  }
  operator delete(v117);
  if ( (v118 & 1) != 0 )
LABEL_193:
    operator delete(v119);
}


// Address: 0xfffd30 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator19reportDynLuaSkippedEv
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportDynLuaSkipped(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  const char *v1; // rax
  _BYTE v2[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( !*((_BYTE *)this + 32120) )
  {
    v1 = RBX::Security::platformIdToCStr(*((_DWORD *)this + 7995));
    RBX::format((RBX *)v2, "DynLua-Skip-%s", v1);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v2, 1, 0);
    if ( (v2[0] & 1) != 0 )
      operator delete(ptr);
    *((_BYTE *)this + 32120) = 1;
  }
  if ( stru_2A00410.value )
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, __int64, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
      this,
      "DynLua",
      32,
      1,
      "DynLua Invalid Ordering",
      0);
}


// Address: 0xfffdf0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator16allowReportAbuseEv
bool __fastcall RBX::Network::CheatHandlingServerReplicator::allowReportAbuse(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  bool v1; // r14
  RBX::Network::CheatHandlingServerReplicator *v2; // rax
  RBX::Network::CheatHandlingServerReplicator *v3; // rbp
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  char v9; // al

  v1 = 1;
  if ( (dword_29FFE74 & 0x11) != 0 )
  {
    if ( !this )
      goto LABEL_11;
    v2 = (RBX::Network::CheatHandlingServerReplicator *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::Network::CheatHandlingServerReplicator *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && (px = RBX::ServiceProvider::refByClass<RBX::Players>(v3)->px) != 0
      && (v7 = (unsigned int)(2 * LODWORD(px[2].propertyChangedSignal.head.px)), v8 = *((_QWORD *)this + 4010), v8 < v7) )
    {
      *((_QWORD *)this + 4010) = v8 + 1;
    }
    else
    {
LABEL_11:
      v9 = dword_29FFE74;
      if ( (dword_29FFE74 & 0x11) != 0 && !*((_BYTE *)this + 32118) )
      {
        *((_BYTE *)this + 32118) = 1;
        RBX::Analytics::Event::trackEvent("Game", "NetworkTest", "ReportAbuseSpam", 0, 0);
        v9 = dword_29FFE74;
      }
      return (v9 & 1) == 0;
    }
  }
  return v1;
}


// Address: 0xfffee0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator21processDynLuaResponseEPN6RakNet6PacketE
void __fastcall RBX::Network::CheatHandlingServerReplicator::processDynLuaResponse(
        RBX::Network::CheatHandlingServerReplicator *this,
        RakNet::Packet *packet)
{
  __int64 v3; // rax
  uint32_t v4; // r15d
  int v5; // ebp
  int v6; // ebp
  const RBX::Player *v7; // rdi
  int64_t UserID; // r14
  const RBX::Player *v9; // rdi
  int64_t v10; // r14
  RBX::DataModel *v11; // rax
  int64_t v12; // r13
  uint32_t v13; // r12d
  uint32_t v14; // eax
  int v15; // r9d
  int v16; // ecx
  int v17; // ecx
  int *v18; // rax
  int *v19; // rax
  RBX::DataModel *v20; // rax
  int64_t v21; // r13
  uint32_t v22; // r12d
  uint32_t Key; // eax
  int v24; // r9d
  const char *v25; // rax
  int *v26; // rax
  int *v27; // rax
  int *v28; // rax
  uint32_t v29; // [rsp+8h] [rbp-90h] BYREF
  uint32_t value; // [rsp+Ch] [rbp-8Ch] BYREF
  _BYTE v31[16]; // [rsp+10h] [rbp-88h] BYREF
  void *ptr; // [rsp+20h] [rbp-78h]
  _QWORD v33[3]; // [rsp+28h] [rbp-70h] BYREF
  void *v34; // [rsp+40h] [rbp-58h]
  void *v35; // [rsp+48h] [rbp-50h]

  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v33, packet->data, packet->length, 0);
  RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)v33, 1u);
  RBX::operator>>((RBX::Network::NetworkStream *)v33, &value);
  RBX::operator>>((RBX::Network::NetworkStream *)v33, &v29);
  v3 = *((_QWORD *)this + 3880);
  if ( v3 )
    v4 = *(_DWORD *)(v3 + 4196);
  else
    v4 = 0;
  v5 = 0;
  if ( value != *((_DWORD *)this + 8001) )
  {
    *((_BYTE *)this + 32066) = 3;
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, _QWORD, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
      this,
      "dyn1",
      32,
      *((unsigned __int8 *)this + 32091),
      "DynLua Invalid Challenge",
      0);
    goto LABEL_49;
  }
  LOBYTE(v5) = dword_29FFAB4 == 2;
  v6 = (v5 << 7) | 0x5F;
  if ( *((_DWORD *)this + 8002) == v29 && *((_BYTE *)this + 32066) == 1 )
  {
    if ( dword_2A00494 > 0 )
    {
      v7 = (const RBX::Player *)*((_QWORD *)this + 3876);
      if ( v7 )
        UserID = RBX::Player::getUserID(v7);
      else
        UserID = -1;
      v20 = RBX::DataModel::get((RBX::Instance *)this);
      if ( v20 )
        v21 = *((_QWORD *)v20 + 231);
      else
        v21 = -1;
      v22 = value;
      Key = LuaVM::getKey();
      v24 = *((int *)this + 7997) >> 4;
      if ( (*((_BYTE *)this + 31494) & 8) != 0 )
        v24 = (*((_DWORD *)this + 7997) >> 1) & 0x7FFF;
      RBX::Network::reportDynLuaToInflux(
        v4,
        v22,
        Key,
        v29,
        *((_DWORD *)this + 8002),
        v24,
        UserID,
        *((_DWORD *)this + 7995),
        1,
        v6,
        v21);
    }
    goto LABEL_47;
  }
  if ( dword_2A0048C > 0 )
  {
    v9 = (const RBX::Player *)*((_QWORD *)this + 3876);
    if ( v9 )
      v10 = RBX::Player::getUserID(v9);
    else
      v10 = -1;
    v11 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v11 )
      v12 = *((_QWORD *)v11 + 231);
    else
      v12 = -1;
    v13 = value;
    v14 = LuaVM::getKey();
    v15 = *((int *)this + 7997) >> 4;
    if ( (*((_BYTE *)this + 31494) & 8) != 0 )
      v15 = (*((_DWORD *)this + 7997) >> 1) & 0x7FFF;
    RBX::Network::reportDynLuaToInflux(
      v4,
      v13,
      v14,
      v29,
      *((_DWORD *)this + 8002),
      v15,
      v10,
      *((_DWORD *)this + 7995),
      0,
      v6,
      v12);
  }
  v16 = *((int *)this + 7997) >> 4;
  if ( (*((_BYTE *)this + 31494) & 8) != 0 )
    v16 = (*((_DWORD *)this + 7997) >> 1) & 0x7FFF;
  if ( v16 < dword_284F468 )
    goto LABEL_47;
  if ( (byte_2A00470 & 1) != 0 )
  {
    if ( (unsigned __int64)xmmword_2A00478 < 6 )
      goto LABEL_28;
  }
  else if ( (unsigned __int64)byte_2A00470 >> 1 < 6 )
  {
    goto LABEL_28;
  }
  v17 = *((_DWORD *)this + 7995);
  if ( v17 <= 1144594900 )
  {
    if ( v17 == -1656126645 )
    {
      if ( (byte_2A00470 & 1) != 0 )
        v28 = (int *)*((_QWORD *)&xmmword_2A00478 + 1);
      else
        v28 = &dword_2A00471;
      if ( *((_BYTE *)v28 + 4) == 46 )
        goto LABEL_28;
    }
    else if ( v17 != -414459045 )
    {
      if ( v17 != 207075363 )
        goto LABEL_28;
      v19 = (byte_2A00470 & 1) != 0 ? (int *)*((_QWORD *)&xmmword_2A00478 + 1) : &dword_2A00471;
      if ( *((_BYTE *)v19 + 2) == 46 )
        goto LABEL_28;
    }
  }
  else if ( v17 > 1899451956 )
  {
    if ( v17 == 1899451957 )
    {
      if ( (byte_2A00470 & 1) != 0 )
      {
        if ( **((_BYTE **)&xmmword_2A00478 + 1) != 46 )
          goto LABEL_47;
      }
      else if ( (_BYTE)dword_2A00471 != 46 )
      {
        goto LABEL_47;
      }
      goto LABEL_28;
    }
    if ( v17 != 1966058251 )
      goto LABEL_28;
    v26 = (byte_2A00470 & 1) != 0 ? (int *)*((_QWORD *)&xmmword_2A00478 + 1) : &dword_2A00471;
    if ( *((_BYTE *)v26 + 5) == 46 )
      goto LABEL_28;
  }
  else
  {
    if ( v17 != 1144594901 )
    {
      if ( v17 == 1273866529 )
      {
        v18 = (byte_2A00470 & 1) != 0 ? (int *)*((_QWORD *)&xmmword_2A00478 + 1) : &dword_2A00471;
        if ( *((_BYTE *)v18 + 1) != 46 )
          goto LABEL_47;
      }
LABEL_28:
      *((_BYTE *)this + 32066) = 3;
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, _QWORD, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
        this,
        "dyn2",
        32,
        *((unsigned __int8 *)this + 32091),
        "DynLua Invalid Response",
        0);
      goto LABEL_49;
    }
    if ( (byte_2A00470 & 1) != 0 )
      v27 = (int *)*((_QWORD *)&xmmword_2A00478 + 1);
    else
      v27 = &dword_2A00471;
    if ( *((_BYTE *)v27 + 3) == 46 )
      goto LABEL_28;
  }
LABEL_47:
  *((_BYTE *)this + 32066) = 2;
  v25 = RBX::Security::platformIdToCStr(*((_DWORD *)this + 7995));
  RBX::format((RBX *)v31, "DynLua-Pass-%s", v25);
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v31, 1, 0);
  if ( (v31[0] & 1) != 0 )
    operator delete(ptr);
LABEL_49:
  v33[0] = off_287FE18;
  if ( v34 )
  {
    v35 = v34;
    operator delete(v34);
  }
}


// Address: 0x10003c0 | Name: _ZThn144_N3RBX7Network29CheatHandlingServerReplicator9OnReceiveEPN6RakNet6PacketE
void __fastcall `non-virtual thunk to'RBX::Network::CheatHandlingServerReplicator::OnReceive(
        RBX::Network::CheatHandlingServerReplicator *this,
        RakNet::Packet *packet)
{
  RBX::Network::CheatHandlingServerReplicator::OnReceive(
    (RBX::Network::CheatHandlingServerReplicator *)((char *)this - 144),
    packet);
}


// Address: 0x10003d0 | Name: _ZN3RBX7Network12CryptStrings10cmpIosHashEPKc
bool __fastcall RBX::Network::CryptStrings::cmpIosHash(const char *inString)
{
  char v2; // dl
  char v3; // dl
  char v4; // dl
  char v5; // dl
  char v6; // dl
  char v7; // dl
  char v8; // cl

  if ( !inString )
    return 0;
  if ( 39 * *inString != 0xFF )
    return 0;
  if ( !*inString )
    return 1;
  v2 = inString[1];
  if ( 39 * v2 != 0xE9 )
    return 0;
  if ( !v2 )
    return 1;
  v3 = inString[2];
  if ( 39 * v3 != 0x85 )
    return 0;
  if ( !v3 )
    return 1;
  v4 = inString[3];
  if ( 39 * v4 != 0xB4 )
    return 0;
  if ( !v4 )
    return 1;
  v5 = inString[4];
  if ( 39 * v5 != 0xFF )
    return 0;
  if ( !v5 )
    return 1;
  v6 = inString[5];
  if ( 39 * v6 != 0xE9 )
    return 0;
  if ( !v6 )
    return 1;
  v7 = inString[6];
  if ( 39 * v7 != 0x85 )
    return 0;
  if ( !v7 )
    return 1;
  v8 = inString[7];
  return !(39 * v8) && v8 == 0;
}


// Address: 0x10004b0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator21extraIdSyncProcessingEhRNS0_13NetworkStreamE
void __fastcall RBX::Network::CheatHandlingServerReplicator::extraIdSyncProcessing(
        RBX::Network::CheatHandlingServerReplicator *this,
        uint8_t version,
        RBX::Network::NetworkStream *inBitstream)
{
  uint32_t value; // [rsp+8h] [rbp-20h] BYREF
  uint32_t v5[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  RBX::operator>>(inBitstream, (uint32_t *)this + 7997);
  if ( (*((_BYTE *)this + 31988) & 0xC) == 0 )
    RBX::operator>>(inBitstream, &value);
  RBX::operator>>(inBitstream, (uint32_t *)this + 7996);
  if ( (*((_BYTE *)this + 31988) & 0x50) == 0 )
    RBX::operator>>(inBitstream, &value);
  RBX::operator>>(inBitstream, (uint32_t *)this + 7995);
  if ( (*((_BYTE *)this + 31988) & 0xA0) == 0 )
    RBX::operator>>(inBitstream, &value);
  RBX::operator>>(inBitstream, v5);
  if ( (*((_BYTE *)this + 31989) & 9) == 0 )
    RBX::operator>>(inBitstream, &value);
  RBX::operator>>(inBitstream, (uint32_t *)this + 7998);
}


// Address: 0x1000570 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator37reportPlayerBotCheckStatusToEphemeralENS1_13botSignalTypeE
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::Network::CheatHandlingServerReplicator::botSignalType botSignal)
{
  const char *v2; // r14
  const char *v3; // rax
  char *v4; // r14
  size_t v5; // rax
  size_t v6; // r12
  char *v7; // r15
  size_t v8; // rbx
  struct _Unwind_Exception *v9; // rax
  struct _Unwind_Exception *v10; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  char v13; // [rsp+20h] [rbp-38h] BYREF
  char v14; // [rsp+21h] [rbp-37h] BYREF
  char *s; // [rsp+30h] [rbp-28h]

  if ( botSignal == RBX::Network::CheatHandlingServerReplicator::botSignalType::InvalidBotSignal )
    return;
  if ( botSignal > (RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPlatform|RBX::Network::CheatHandlingServerReplicator::botSignalType::InferredCrash|RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousOsVersion|RBX::Network::CheatHandlingServerReplicator::botSignalType::SimRadiusMissing|RBX::Network::CheatHandlingServerReplicator::botSignalType::DynLuaChallenge|RBX::Network::CheatHandlingServerReplicator::botSignalType::DataPingTimeout|RBX::Network::CheatHandlingServerReplicator::botSignalType::EqualMachineUuid) )
  {
    if ( botSignal > (RBX::Network::CheatHandlingServerReplicator::botSignalType::ChatThenLeave|RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPing|RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPlatform|RBX::Network::CheatHandlingServerReplicator::botSignalType::InferredCrash|RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousOsVersion|RBX::Network::CheatHandlingServerReplicator::botSignalType::SimRadiusMissing|RBX::Network::CheatHandlingServerReplicator::botSignalType::DynLuaChallenge|RBX::Network::CheatHandlingServerReplicator::botSignalType::DataPingTimeout|RBX::Network::CheatHandlingServerReplicator::botSignalType::EqualMachineUuid) )
    {
      if ( botSignal == RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousModule )
      {
        v2 = "SuspiciousModule";
        goto LABEL_20;
      }
      if ( botSignal == RBX::Network::CheatHandlingServerReplicator::botSignalType::MainWindowCount )
      {
        v2 = "MainWindowCount";
        goto LABEL_20;
      }
    }
    else
    {
      if ( botSignal == RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPing )
      {
        v2 = "SpoofedPing";
        goto LABEL_20;
      }
      if ( botSignal == RBX::Network::CheatHandlingServerReplicator::botSignalType::ChatThenLeave )
      {
        v2 = "ChatThenLeave";
        goto LABEL_20;
      }
    }
LABEL_19:
    v2 = "UnknownBotSignal";
  }
  else
  {
    v2 = "EqualMachineUuid";
    switch ( botSignal )
    {
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::EqualMachineUuid:
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::DataPingTimeout:
        v2 = "DataPingTimeout";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::DynLuaChallenge:
        v2 = "DynLuaChallenge";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::SimRadiusMissing:
        v2 = "SimRadiusMissing";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousOsVersion:
        v2 = "SuspiciousOsVersion";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::InferredCrash:
        v2 = "InferredCrash";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPlatform:
        v2 = "SpoofedPlatform";
        break;
      default:
        goto LABEL_19;
    }
  }
LABEL_20:
  v3 = RBX::Security::platformIdToCStr(*((_DWORD *)this + 7995));
  RBX::format((RBX *)&v13, "%s-%s,%s-%s", "BotCheckStatus", v2, "BotCheckStatus", v3);
  if ( (v13 & 1) != 0 )
    v4 = s;
  else
    v4 = &v14;
  dest = 0;
  ptr = 0;
  v5 = strlen(v4);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v9 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    v10 = v9;
    if ( (v13 & 1) == 0 )
      _Unwind_Resume(v9);
    operator delete(s);
    _Unwind_Resume(v10);
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = (char *)operator new(v8);
    ptr = v7;
    *(_QWORD *)&dest = v8 | 1;
    *((_QWORD *)&dest + 1) = v6;
  }
  else
  {
    LOBYTE(dest) = 2 * v5;
    v7 = (char *)&dest + 1;
    if ( !v5 )
      goto LABEL_29;
  }
  memcpy(v7, v4, v6);
LABEL_29:
  v7[v6] = 0;
  RBX::Analytics::EphemeralCounter::reportCountersCSV((const std::string *)&dest, 0);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( (v13 & 1) != 0 )
    operator delete(s);
}


// Address: 0x1000780 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator19botSignalTypeToCStrENS1_13botSignalTypeE
const char *__fastcall RBX::Network::CheatHandlingServerReplicator::botSignalTypeToCStr(
        RBX::Network::CheatHandlingServerReplicator::botSignalType botSignal)
{
  const char *result; // rax

  if ( botSignal > (RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPlatform|RBX::Network::CheatHandlingServerReplicator::botSignalType::InferredCrash|RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousOsVersion|RBX::Network::CheatHandlingServerReplicator::botSignalType::SimRadiusMissing|RBX::Network::CheatHandlingServerReplicator::botSignalType::DynLuaChallenge|RBX::Network::CheatHandlingServerReplicator::botSignalType::DataPingTimeout|RBX::Network::CheatHandlingServerReplicator::botSignalType::EqualMachineUuid) )
  {
    if ( botSignal > (RBX::Network::CheatHandlingServerReplicator::botSignalType::ChatThenLeave|RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPing|RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPlatform|RBX::Network::CheatHandlingServerReplicator::botSignalType::InferredCrash|RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousOsVersion|RBX::Network::CheatHandlingServerReplicator::botSignalType::SimRadiusMissing|RBX::Network::CheatHandlingServerReplicator::botSignalType::DynLuaChallenge|RBX::Network::CheatHandlingServerReplicator::botSignalType::DataPingTimeout|RBX::Network::CheatHandlingServerReplicator::botSignalType::EqualMachineUuid) )
    {
      if ( botSignal == RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousModule )
        return "SuspiciousModule";
      if ( botSignal == RBX::Network::CheatHandlingServerReplicator::botSignalType::MainWindowCount )
        return "MainWindowCount";
    }
    else
    {
      if ( botSignal == RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPing )
        return "SpoofedPing";
      if ( botSignal == RBX::Network::CheatHandlingServerReplicator::botSignalType::ChatThenLeave )
        return "ChatThenLeave";
    }
    return "UnknownBotSignal";
  }
  else
  {
    result = "EqualMachineUuid";
    switch ( botSignal )
    {
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::EqualMachineUuid:
        return result;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::DataPingTimeout:
        result = "DataPingTimeout";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::DynLuaChallenge:
        result = "DynLuaChallenge";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::SimRadiusMissing:
        result = "SimRadiusMissing";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousOsVersion:
        result = "SuspiciousOsVersion";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::InferredCrash:
        result = "InferredCrash";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPlatform:
        result = "SpoofedPlatform";
        break;
      default:
        return "UnknownBotSignal";
    }
  }
  return result;
}


// Address: 0x1000830 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator34reportPlayerBotCheckStatusToInfluxENS1_13botSignalTypeE
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::Network::CheatHandlingServerReplicator::botSignalType botSignal)
{
  double v2; // xmm1_8
  const char *v4; // rdx
  const char *v5; // rdx
  const char *v6; // rdx
  const RBX::Player *v7; // rdi
  int64_t UserID; // rax
  const char *v9; // rax
  RBX::DataModel *v10; // rax
  double v11; // xmm0_8
  const std::string *BaseURL; // rax
  char *v13; // rsi
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // rsi
  __int64 v18; // rsi
  __int128 v19; // [rsp+0h] [rbp-98h] BYREF
  void *v20; // [rsp+10h] [rbp-88h]
  char value[16]; // [rsp+20h] [rbp-78h] BYREF
  void *ptr; // [rsp+30h] [rbp-68h]
  _BYTE v23[96]; // [rsp+38h] [rbp-60h] BYREF

  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v23, -1);
  if ( botSignal > (RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPlatform|RBX::Network::CheatHandlingServerReplicator::botSignalType::InferredCrash|RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousOsVersion|RBX::Network::CheatHandlingServerReplicator::botSignalType::SimRadiusMissing|RBX::Network::CheatHandlingServerReplicator::botSignalType::DynLuaChallenge|RBX::Network::CheatHandlingServerReplicator::botSignalType::DataPingTimeout|RBX::Network::CheatHandlingServerReplicator::botSignalType::EqualMachineUuid) )
  {
    if ( botSignal > (RBX::Network::CheatHandlingServerReplicator::botSignalType::ChatThenLeave|RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPing|RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPlatform|RBX::Network::CheatHandlingServerReplicator::botSignalType::InferredCrash|RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousOsVersion|RBX::Network::CheatHandlingServerReplicator::botSignalType::SimRadiusMissing|RBX::Network::CheatHandlingServerReplicator::botSignalType::DynLuaChallenge|RBX::Network::CheatHandlingServerReplicator::botSignalType::DataPingTimeout|RBX::Network::CheatHandlingServerReplicator::botSignalType::EqualMachineUuid) )
    {
      if ( botSignal == RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousModule )
      {
        v4 = "SuspiciousModule";
        goto LABEL_19;
      }
      if ( botSignal == RBX::Network::CheatHandlingServerReplicator::botSignalType::MainWindowCount )
      {
        v4 = "MainWindowCount";
        goto LABEL_19;
      }
    }
    else
    {
      if ( botSignal == RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPing )
      {
        v4 = "SpoofedPing";
        goto LABEL_19;
      }
      if ( botSignal == RBX::Network::CheatHandlingServerReplicator::botSignalType::ChatThenLeave )
      {
        v4 = "ChatThenLeave";
        goto LABEL_19;
      }
    }
LABEL_18:
    v4 = "UnknownBotSignal";
  }
  else
  {
    v4 = "EqualMachineUuid";
    switch ( botSignal )
    {
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::EqualMachineUuid:
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::DataPingTimeout:
        v4 = "DataPingTimeout";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::DynLuaChallenge:
        v4 = "DynLuaChallenge";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::SimRadiusMissing:
        v4 = "SimRadiusMissing";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousOsVersion:
        v4 = "SuspiciousOsVersion";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::InferredCrash:
        v4 = "InferredCrash";
        break;
      case RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPlatform:
        v4 = "SpoofedPlatform";
        break;
      default:
        goto LABEL_18;
    }
  }
LABEL_19:
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "type", v4);
  RBX::format((RBX *)value, "0h%04X", *((_DWORD *)this + 8032));
  if ( (value[0] & 1) != 0 )
    v5 = (const char *)ptr;
  else
    v5 = &value[1];
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "arg0", v5);
  if ( (value[0] & 1) != 0 )
    operator delete(ptr);
  RBX::format((RBX *)value, "0h%04X", *((_DWORD *)this + 8033));
  if ( (value[0] & 1) != 0 )
    v6 = (const char *)ptr;
  else
    v6 = &value[1];
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "arg1", v6);
  if ( (value[0] & 1) != 0 )
    operator delete(ptr);
  v7 = (const RBX::Player *)*((_QWORD *)this + 3876);
  if ( v7 )
  {
    UserID = RBX::Player::getUserID(v7);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "chsr-id", UserID);
  }
  else
  {
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v23,
      "chsr-id",
      *((_QWORD *)this + 3940));
  }
  v9 = RBX::Security::platformIdToCStr(*((_DWORD *)this + 7995));
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "platform", v9);
  v10 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v10 )
  {
    std::string::basic_string(value, (char *)v10 + 1240);
  }
  else
  {
    *(_OWORD *)value = 0;
    ptr = 0;
  }
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v23,
    "jobid",
    (const std::string *)value);
  if ( (value[0] & 1) != 0 )
    operator delete(ptr);
  v11 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 3863);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "duration", v2);
  BaseURL = GetBaseURL();
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "baseurl", BaseURL);
  std::to_string((__int64)value);
  std::string::append(value, " (", v11);
  RBX::Network::RakNetAddressToString((RBX::Network *)&v19, (const RakNet::SystemAddress *)((char *)this + 200), 0, 0);
  if ( (v19 & 1) != 0 )
  {
    v13 = (char *)v20;
    v14 = *((_QWORD *)&v19 + 1);
  }
  else
  {
    v14 = (unsigned __int64)(unsigned __int8)v19 >> 1;
    v13 = (char *)&v19 + 1;
  }
  std::string::append(value, v13, v14);
  if ( (v19 & 1) != 0 )
    operator delete(v20);
  std::string::append(value, ")");
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v23,
    "cliaddr",
    (const std::string *)value);
  v15 = *((_QWORD *)this + 3876);
  if ( v15 )
    v16 = *(_DWORD *)(v15 + 1412);
  else
    v16 = 0;
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "accountAge", v16);
  v17 = *((_QWORD *)this + 3876);
  if ( v17 )
  {
    std::string::basic_string(&v19, v17 + 520);
  }
  else
  {
    v19 = 0;
    v20 = 0;
  }
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v23,
    "cliuuid",
    (const std::string *)&v19);
  if ( (v19 & 1) != 0 )
    operator delete(v20);
  v18 = *((_QWORD *)this + 3876);
  if ( v18 )
  {
    std::string::basic_string(&v19, v18 + 568);
  }
  else
  {
    v19 = 0;
    v20 = 0;
  }
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v23,
    "cliosversion",
    (const std::string *)&v19);
  if ( (v19 & 1) != 0 )
    operator delete(v20);
  v20 = 0;
  LOBYTE(v19) = 28;
  *(_QWORD *)((char *)&v19 + 7) = 0x74726F7065526B63LL;
  *(_QWORD *)((char *)&v19 + 1) = 0x6B63656843746F42LL;
  HIBYTE(v19) = 0;
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)v23,
    (const std::string *)&v19,
    dword_284F7D0,
    0);
  if ( (v19 & 1) != 0 )
    operator delete(v20);
  if ( (value[0] & 1) != 0 )
    operator delete(ptr);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v23);
}


// Address: 0x1000cf0 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator25checkVersionKeyAcceptableEv
RBX::Network::CheatHandlingServerReplicator::VersionKeyAcceptableResult __fastcall RBX::Network::CheatHandlingServerReplicator::checkVersionKeyAcceptable(
        const RBX::Network::CheatHandlingServerReplicator *this)
{
  RBX::Network::CheatHandlingServerReplicator::VersionKeyAcceptableResult v1; // r14d
  int v2; // eax
  int v3; // ebx
  const char *v4; // rdx
  int v5; // ebp
  bool v6; // bl
  int v7; // eax
  int v8; // ecx
  char v9; // cl
  int v10; // eax
  int v11; // edx
  int v12; // esi
  int v13; // eax
  RBX::Network::CheatHandlingServerReplicator::VersionKeyAcceptableResult v14; // ecx
  int v16; // ecx
  char value[16]; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  _BYTE v19[112]; // [rsp+18h] [rbp-70h] BYREF

  if ( !stru_29F8340.value
    || !stru_2A00370.value
    || (v1 = RBX::Network::CheatHandlingServerReplicator::VersionKeyAcceptableResult::OtherFailure,
        *((_DWORD *)this + 7998) == -543869567) )
  {
    v2 = *((_DWORD *)this + 7995);
    if ( v2 != -414459045 && v2 != -113716601 )
      goto LABEL_15;
    v3 = *((_DWORD *)this + 7996);
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v19, -1);
    RBX::Network::RakNetAddressToString(
      (RBX::Network *)value,
      (const RakNet::SystemAddress *)((char *)this + 200),
      1,
      124);
    if ( (value[0] & 1) != 0 )
      v4 = (const char *)ptr;
    else
      v4 = &value[1];
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v19, "clientIp", v4);
    if ( (value[0] & 1) != 0 )
      operator delete(ptr);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v19,
      "userId",
      *((_QWORD *)this + 3940));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v19, "studio", v3 == 1682690013);
    value[9] = 0;
    *(_WORD *)&value[10] = 0;
    *(_DWORD *)&value[12] = 0;
    ptr = 0;
    value[0] = 16;
    strcpy(&value[1], "DevLogi");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v19,
      (const std::string *)value,
      10000,
      0);
    if ( (value[0] & 1) != 0 )
      operator delete(ptr);
    v5 = *((_DWORD *)this + 7995);
    v6 = stru_2A34AD8.value;
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v19);
    v1 = RBX::Network::CheatHandlingServerReplicator::VersionKeyAcceptableResult::Ok;
    if ( v5 != -414459045 && v6 )
    {
LABEL_15:
      v7 = *((_DWORD *)this + 7996);
      v1 = RBX::Network::CheatHandlingServerReplicator::VersionKeyAcceptableResult::OtherFailure;
      if ( v7 == 1682690013 || v7 == 1434170839 )
      {
        if ( v7 != 1682690013 || (v8 = *((_DWORD *)this + 7995), v8 == 1966058251) || v8 == 1273866529 )
        {
          if ( (v7 == 1682690013) == (*(unsigned __int8 (__fastcall **)(const RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)this + 576LL))(this)
            && (*((_BYTE *)this + 29473) & 0x20) != 0 )
          {
            v1 = RBX::Network::CheatHandlingServerReplicator::VersionKeyAcceptableResult::Ok;
            if ( *((_DWORD *)this + 7996) == 1434170839 )
            {
              v9 = *((_BYTE *)this + 31494);
              v10 = *((_DWORD *)this + 7997);
              if ( (v9 & 8) != 0 )
              {
                v12 = (unsigned __int16)v10 >> 1;
                v11 = v12 - unk_499FB8;
              }
              else
              {
                v11 = (v10 - unk_499FB4) >> 4;
                v12 = (unsigned __int16)v10 >> 1;
              }
              v13 = v10 >> 4;
              if ( (v9 & 8) != 0 )
                v13 = v12;
              v14 = RBX::Network::CheatHandlingServerReplicator::VersionKeyAcceptableResult::OtherFailure;
              if ( v11 <= dword_284F3D8 )
              {
                v16 = *((_DWORD *)this + 7995);
                if ( v16 > 1273866528 )
                {
                  switch ( v16 )
                  {
                    case 1273866529:
                      v14 = RBX::Network::CheatHandlingServerReplicator::VersionKeyAcceptableResult::VersionTooOld;
                      if ( v13 >= dword_2A003AC )
                        return v1;
                      return v14;
                    case 1966058251:
                      v14 = RBX::Network::CheatHandlingServerReplicator::VersionKeyAcceptableResult::VersionTooOld;
                      if ( v13 >= dword_2A003A4 )
                        return v1;
                      return v14;
                    case 1899451957:
                      v14 = RBX::Network::CheatHandlingServerReplicator::VersionKeyAcceptableResult::VersionTooOld;
                      if ( v13 >= dword_2A00384 )
                        return v1;
                      return v14;
                  }
                }
                else
                {
                  switch ( v16 )
                  {
                    case -1656126645:
                      v14 = RBX::Network::CheatHandlingServerReplicator::VersionKeyAcceptableResult::VersionTooOld;
                      if ( v13 >= dword_2A0039C )
                        return v1;
                      return v14;
                    case 207075363:
                      v14 = RBX::Network::CheatHandlingServerReplicator::VersionKeyAcceptableResult::VersionTooOld;
                      if ( v13 >= dword_2A0038C )
                        return v1;
                      return v14;
                    case 1144594901:
                      v14 = RBX::Network::CheatHandlingServerReplicator::VersionKeyAcceptableResult::VersionTooOld;
                      if ( v13 >= dword_2A00394 )
                        return v1;
                      return v14;
                  }
                }
                return 2 * !stru_2A34AD8.value;
              }
              return v14;
            }
          }
        }
      }
    }
  }
  return v1;
}


// Address: 0x1001030 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator35reportSecurityKeyMetricsToEphemeralERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportSecurityKeyMetricsToEphemeral(
        const RBX::Network::CheatHandlingServerReplicator *this,
        const std::string *metricMsg)
{
  int v2; // ebp
  int v3; // ebp
  const char *v4; // rcx
  const char *v5; // rbx
  char *v6; // r14
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r15
  size_t v10; // rbx
  struct _Unwind_Exception *v11; // rax
  struct _Unwind_Exception *v12; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  char v15; // [rsp+20h] [rbp-38h] BYREF
  char v16; // [rsp+21h] [rbp-37h] BYREF
  char *s; // [rsp+30h] [rbp-28h]

  v2 = *((_DWORD *)this + 7997);
  if ( (*((_BYTE *)this + 31494) & 8) != 0 )
  {
    v3 = ((unsigned __int16)v2 >> 1) - unk_499FB8;
    if ( v3 > 0 )
      return;
  }
  else
  {
    v3 = (v2 - unk_499FB4) >> 4;
    if ( v3 > 0 )
      return;
  }
  v4 = RBX::Security::platformIdToCStr(*((_DWORD *)this + 7995));
  if ( (*(_BYTE *)metricMsg & 1) != 0 )
    v5 = (const char *)*((_QWORD *)metricMsg + 2);
  else
    v5 = (char *)metricMsg + 1;
  RBX::format((RBX *)&v15, "SecurityKeyMismatch-%s-VersionDiff-%d-%s", v4, v3, v5);
  if ( (v15 & 1) != 0 )
    v6 = s;
  else
    v6 = &v16;
  dest = 0;
  ptr = 0;
  v7 = strlen(v6);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v11 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    v12 = v11;
    if ( (v15 & 1) == 0 )
      _Unwind_Resume(v11);
    operator delete(s);
    _Unwind_Resume(v12);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
  }
  else
  {
    LOBYTE(dest) = 2 * v7;
    v9 = (char *)&dest + 1;
    if ( !v7 )
      goto LABEL_17;
  }
  memcpy(v9, v6, v8);
LABEL_17:
  v9[v8] = 0;
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&dest, 1, 0);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( (v15 & 1) != 0 )
    operator delete(s);
}


// Address: 0x10011d0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator17checkLuaChallengeEiiib
void __fastcall RBX::Network::CheatHandlingServerReplicator::checkLuaChallenge(
        RBX::Network::CheatHandlingServerReplicator *this,
        int clientValue,
        int key,
        int xxKey,
        bool hasLuaChallenge)
{
  int v5; // eax
  double result[3]; // [rsp+10h] [rbp-18h] BYREF

  if ( hasLuaChallenge )
  {
    result[0] = 0.0;
    if ( RBX::Network::Server::doLuaChallenge(*((RBX::Network::Server **)this + 3880), result, key, xxKey)
      && (int)result[0] != clientValue
      && dword_2A003C0 > 0 )
    {
      RBX::Analytics::Event::trackEvent("Game", "SecurityException", "Failed Lua Challenge", 0, 0);
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, bool, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
        this,
        272,
        "LuaChallenge",
        1,
        dword_2A003C0 > 1,
        0,
        0);
    }
  }
  else if ( dword_2A003C0 >= 3 )
  {
    v5 = *((int *)this + 7997) >> 4;
    if ( (*((_BYTE *)this + 31494) & 8) != 0 )
      v5 = (*((_DWORD *)this + 7997) >> 1) & 0x7FFF;
    if ( v5 > dword_284F440 && (*((_DWORD *)this + 7995) != -1656126645 || v5 > dword_2A003CC) )
    {
      RBX::Analytics::Event::trackEvent("Game", "SecurityException", "Missing Lua Challenge", 0, 0);
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, bool, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
        this,
        272,
        "Lua Challenge",
        1,
        dword_2A003C0 > 3,
        0,
        0);
    }
  }
}


// Address: 0x1001310 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator20issueDynLuaChallengeEj
void __fastcall RBX::Network::CheatHandlingServerReplicator::issueDynLuaChallenge(
        RBX::Network::CheatHandlingServerReplicator *this,
        uint32_t challenge)
{
  double v2; // xmm1_8
  int v3; // eax
  uint32_t Key; // r14d
  bool v5; // r15
  double v6; // xmm0_8
  void *v7; // rdi
  RakNet::RakPeerInterface *v8; // rbp
  unsigned int v9; // r14d
  uint32_t inByteArray; // [rsp+8h] [rbp-D0h] BYREF
  unsigned __int8 outByteArray[4]; // [rsp+Ch] [rbp-CCh] BYREF
  _QWORD v12[3]; // [rsp+10h] [rbp-C8h] BYREF
  void *v13; // [rsp+28h] [rbp-B0h]
  void *v14; // [rsp+30h] [rbp-A8h]
  double v15; // [rsp+58h] [rbp-80h] BYREF
  RakNet::RakNetGUID v16; // [rsp+60h] [rbp-78h] BYREF
  RakNet::SystemAddress v17; // [rsp+70h] [rbp-68h] BYREF
  boost::optional<std::string > code; // [rsp+90h] [rbp-48h] BYREF
  unsigned __int64 v19; // [rsp+B0h] [rbp-28h]

  v19 = __readfsqword(0x28u);
  if ( !stru_2A003E0.value || *(_DWORD *)(*((_QWORD *)this + 3880) + 2936LL) == 2 || !LuaVM::useSecureReplication() )
    goto LABEL_14;
  v3 = *((int *)this + 7997) >> 4;
  if ( (*((_BYTE *)this + 31494) & 8) != 0 )
    v3 = (*((_DWORD *)this + 7997) >> 1) & 0x7FFF;
  if ( stru_2A00428.value || v3 < dword_284F458 )
  {
LABEL_14:
    *((_BYTE *)this + 32066) = 2;
    return;
  }
  v15 = 0.0;
  Key = LuaVM::getKey();
  v5 = RBX::Network::Server::doDynLuaChallenge(*((RBX::Network::Server **)this + 3880), &v15, challenge, Key);
  v6 = v15;
  if ( RBX::isFinite(v2) && v5 )
  {
    *((_DWORD *)this + 8002) = (int)v15;
    code.m_initialized = 0;
    RBX::Network::Server::getDynLuaChallenge(*((RBX::Network::Server **)this + 3880), &code);
    if ( code.m_initialized )
    {
      if ( (code.m_storage.dummy_.data[0] & 1) != 0 )
      {
        if ( !*((_QWORD *)&code.m_storage.dummy_.aligner_ + 1) )
          goto LABEL_12;
      }
      else if ( !((unsigned __int64)(unsigned __int8)code.m_storage.dummy_.aligner_.gap0[0] >> 1) )
      {
        goto LABEL_12;
      }
      *((_BYTE *)this + 32066) = 1;
      *((_BYTE *)this + 32091) = stru_2A003F8.value;
      RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v12);
      LOBYTE(inByteArray) = -101;
      RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v12, &inByteArray, 1u);
      inByteArray = Key;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
      RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v12, outByteArray, 4u);
      inByteArray = challenge;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
      RBX::Network::NetworkStream::writeBytes((RBX::Network::NetworkStream *)v12, outByteArray, 4u);
      RBX::Network::NetworkStream::writeString((RBX::Network::NetworkStream *)v12, (const std::string *)&code.m_storage);
      v8 = RBX::Network::ConcurrentRakPeer::rawPeer(*((RBX::Network::ConcurrentRakPeer **)this + 23));
      v9 = *(_DWORD *)(*((_QWORD *)this + 1081) + 260LL);
      RakNet::RakNetGUID::RakNetGUID(&v16);
      RakNet::SystemAddress::SystemAddress(&v17);
      v16.g = xmmword_2A001C0;
      v16.systemIndex = WORD4(xmmword_2A001C0);
      RakNet::SystemAddress::operator=(&v17, (const RakNet::SystemAddress *)((char *)this + 200));
      (*((void (__fastcall **)(RakNet::RakPeerInterface *, _QWORD *, _QWORD, __int64, _QWORD, RakNet::RakNetGUID *, double, _QWORD, _QWORD))v8->_vptr$RakPeerInterface
       + 22))(
        v8,
        v12,
        v9,
        3,
        0,
        &v16,
        v6,
        0,
        0);
      v12[0] = off_287FE18;
      v7 = v13;
      if ( !v13 )
        goto LABEL_22;
      v14 = v13;
LABEL_21:
      operator delete(v7);
LABEL_22:
      if ( code.m_initialized && (code.m_storage.dummy_.data[0] & 1) != 0 )
        operator delete(*((void **)&code.m_storage.dummy_.aligner_ + 2));
      return;
    }
LABEL_12:
    *((_BYTE *)this + 32066) = 2;
    strcpy((char *)&v12[2] + 1, "or");
    HIDWORD(v12[2]) = 0;
    strcpy((char *)v12, "$DynLua-ServerEr");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v12, 1, 0);
    if ( (v12[0] & 1) == 0 )
      goto LABEL_22;
    v7 = (void *)v12[2];
    goto LABEL_21;
  }
  *((_BYTE *)this + 32066) = 2;
  strcpy((char *)&v12[2] + 1, "or");
  HIDWORD(v12[2]) = 0;
  strcpy((char *)v12, "$DynLua-ServerEr");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v12, 1, 0);
  if ( (v12[0] & 1) != 0 )
    operator delete((void *)v12[2]);
}


// Address: 0x10017d0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator11isBlockedIPEv
bool __fastcall RBX::Network::CheatHandlingServerReplicator::isBlockedIP(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  unsigned __int32 v1; // r12d
  __int64 v2; // rbx
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v5; // rbp
  unsigned __int32 v6; // edx
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rcx
  bool v11; // cc
  unsigned __int32 v12; // eax
  unsigned __int32 v13; // esi
  unsigned __int32 v14; // eax
  unsigned __int32 v15; // edx
  __int64 v16; // rbp
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rbx
  unsigned __int32 v20; // eax
  unsigned __int32 v21; // esi
  unsigned __int32 v22; // edx
  __int64 v23; // rbp
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rbx
  unsigned __int32 v27; // eax
  unsigned __int32 v28; // esi
  unsigned __int32 v29; // edx
  __int64 v30; // rbp
  __int64 v31; // rdi
  __int64 v32; // rcx
  __int64 v33; // rbx
  unsigned __int32 v34; // eax
  unsigned __int32 v35; // esi
  unsigned __int32 v36; // edx
  __int64 v37; // rbp
  __int64 v38; // rdi
  __int64 v39; // rcx
  __int64 v40; // rbx
  unsigned __int32 v41; // eax
  unsigned __int32 v42; // esi
  unsigned __int32 v43; // edx
  __int64 v44; // rbp
  __int64 v45; // rdi
  __int64 v46; // rcx
  __int64 v47; // rbx
  unsigned __int32 v48; // eax
  unsigned __int32 v49; // esi
  __int64 v50; // rbp
  __int64 v51; // rsi
  __int64 v52; // rdi
  __int64 v53; // rbx
  unsigned __int32 v54; // edx
  unsigned __int32 v55; // ecx
  bool v56; // zf
  int v57; // ecx
  int v58; // ecx
  unsigned __int32 v60; // [rsp+8h] [rbp-30h] BYREF
  unsigned __int32 v61; // [rsp+Ch] [rbp-2Ch]

  if ( !stru_2A008F0.value )
    goto LABEL_49;
  v1 = _byteswap_ulong(*((_DWORD *)this + 51));
  if ( !stru_2A00278.value )
  {
LABEL_12:
    if ( dword_2A0091C )
    {
      if ( !(_BYTE)byte_2A00DC8 && __cxa_guard_acquire(&byte_2A00DC8) )
      {
        xmmword_2A00DB0 = 0;
        qword_2A00DC0 = 0;
        Ipv4Ranges::init((Ipv4Ranges *)&xmmword_2A00DB0, kBlacklistAwsIpRanges);
        __cxa_atexit((void (*)(void *))Ipv4Ranges::~Ipv4Ranges, &xmmword_2A00DB0, &dso_handle);
        __cxa_guard_release(&byte_2A00DC8);
      }
      if ( !(_BYTE)byte_2A00DE8 && __cxa_guard_acquire(&byte_2A00DE8) )
      {
        xmmword_2A00DD0 = 0;
        qword_2A00DE0 = 0;
        Ipv4Ranges::init((Ipv4Ranges *)&xmmword_2A00DD0, kBlacklistAzureIpRanges);
        __cxa_atexit((void (*)(void *))Ipv4Ranges::~Ipv4Ranges, &xmmword_2A00DD0, &dso_handle);
        __cxa_guard_release(&byte_2A00DE8);
      }
      if ( !(_BYTE)byte_2A00E08 && __cxa_guard_acquire(&byte_2A00E08) )
      {
        xmmword_2A00DF0 = 0;
        qword_2A00E00 = 0;
        Ipv4Ranges::init((Ipv4Ranges *)&xmmword_2A00DF0, kBlacklistGoogleIpRanges);
        __cxa_atexit((void (*)(void *))Ipv4Ranges::~Ipv4Ranges, &xmmword_2A00DF0, &dso_handle);
        __cxa_guard_release(&byte_2A00E08);
      }
      if ( !(_BYTE)byte_2A00E28 && __cxa_guard_acquire(&byte_2A00E28) )
      {
        xmmword_2A00E10 = 0;
        qword_2A00E20 = 0;
        Ipv4Ranges::init((Ipv4Ranges *)&xmmword_2A00E10, kBlacklistDigitalOceanIpRanges);
        __cxa_atexit((void (*)(void *))Ipv4Ranges::~Ipv4Ranges, &xmmword_2A00E10, &dso_handle);
        __cxa_guard_release(&byte_2A00E28);
      }
      if ( !(_BYTE)byte_2A00E48 && __cxa_guard_acquire(&byte_2A00E48) )
      {
        xmmword_2A00E30 = 0;
        qword_2A00E40 = 0;
        Ipv4Ranges::init((Ipv4Ranges *)&xmmword_2A00E30, kBlacklistHostwindsIpRanges);
        __cxa_atexit((void (*)(void *))Ipv4Ranges::~Ipv4Ranges, &xmmword_2A00E30, &dso_handle);
        __cxa_guard_release(&byte_2A00E48);
      }
      if ( !(_BYTE)byte_2A00E68 && __cxa_guard_acquire(&byte_2A00E68) )
      {
        xmmword_2A00E50 = 0;
        qword_2A00E60 = 0;
        Ipv4Ranges::init((Ipv4Ranges *)&xmmword_2A00E50, kBlacklistNexeonIpRanges);
        __cxa_atexit((void (*)(void *))Ipv4Ranges::~Ipv4Ranges, &xmmword_2A00E50, &dso_handle);
        __cxa_guard_release(&byte_2A00E68);
      }
      if ( !(_BYTE)byte_2A00E88 && __cxa_guard_acquire(&byte_2A00E88) )
      {
        xmmword_2A00E70 = 0;
        qword_2A00E80 = 0;
        Ipv4Ranges::init((Ipv4Ranges *)&xmmword_2A00E70, kBlacklistJoesIpRanges);
        __cxa_atexit((void (*)(void *))Ipv4Ranges::~Ipv4Ranges, &xmmword_2A00E70, &dso_handle);
        __cxa_guard_release(&byte_2A00E88);
      }
      if ( (dword_2A0091C & 1) != 0 )
      {
        v6 = 0;
        if ( xmmword_2A00DB0 == *(&xmmword_2A00DB0 + 1) || *(&xmmword_2A00DB0 + 1) == xmmword_2A00DB0 )
          goto LABEL_33;
        v7 = (__int64)(*(&xmmword_2A00DB0 + 1) - xmmword_2A00DB0) >> 3;
        v8 = xmmword_2A00DB0;
        do
        {
          v9 = v8;
          v10 = v7 + ~(v7 / 2);
          v11 = *(_DWORD *)(v8 + 8 * (v7 / 2)) <= v1;
          v8 += 8 * (v7 / 2) + 8;
          if ( !v11 )
          {
            v10 = v7 / 2;
            v8 = v9;
          }
          v7 = v10;
        }
        while ( v10 );
        if ( v8 == xmmword_2A00DB0 )
        {
LABEL_33:
          v13 = 0;
        }
        else
        {
          v12 = *(_DWORD *)(v8 - 8);
          v13 = 0;
          if ( v12 <= v1 )
          {
            v6 = *(_DWORD *)(v8 - 4);
            if ( v6 < v1 )
            {
              v6 = 0;
              v12 = 0;
            }
            v13 = v12;
          }
        }
        LOBYTE(v14) = 1;
        if ( v13 != v6 || v13 )
          return v14;
      }
      if ( (dword_2A0091C & 2) != 0 )
      {
        v15 = 0;
        if ( xmmword_2A00DD0 == *(&xmmword_2A00DD0 + 1) || *(&xmmword_2A00DD0 + 1) == xmmword_2A00DD0 )
          goto LABEL_51;
        v16 = (__int64)(*(&xmmword_2A00DD0 + 1) - xmmword_2A00DD0) >> 3;
        v17 = xmmword_2A00DD0;
        do
        {
          v18 = v17;
          v19 = v16 + ~(v16 / 2);
          v11 = *(_DWORD *)(v17 + 8 * (v16 / 2)) <= v1;
          v17 += 8 * (v16 / 2) + 8;
          if ( !v11 )
          {
            v19 = v16 / 2;
            v17 = v18;
          }
          v16 = v19;
        }
        while ( v19 );
        if ( v17 == xmmword_2A00DD0 )
        {
LABEL_51:
          v21 = 0;
        }
        else
        {
          v20 = *(_DWORD *)(v17 - 8);
          v21 = 0;
          if ( v20 <= v1 )
          {
            v15 = *(_DWORD *)(v17 - 4);
            if ( v15 < v1 )
            {
              v15 = 0;
              v20 = 0;
            }
            v21 = v20;
          }
        }
        LOBYTE(v14) = 1;
        if ( v21 != v15 || v21 )
          return v14;
      }
      if ( (dword_2A0091C & 4) != 0 )
      {
        v22 = 0;
        if ( xmmword_2A00DF0 == *(&xmmword_2A00DF0 + 1) || *(&xmmword_2A00DF0 + 1) == xmmword_2A00DF0 )
          goto LABEL_66;
        v23 = (__int64)(*(&xmmword_2A00DF0 + 1) - xmmword_2A00DF0) >> 3;
        v24 = xmmword_2A00DF0;
        do
        {
          v25 = v24;
          v26 = v23 + ~(v23 / 2);
          v11 = *(_DWORD *)(v24 + 8 * (v23 / 2)) <= v1;
          v24 += 8 * (v23 / 2) + 8;
          if ( !v11 )
          {
            v26 = v23 / 2;
            v24 = v25;
          }
          v23 = v26;
        }
        while ( v26 );
        if ( v24 == xmmword_2A00DF0 )
        {
LABEL_66:
          v28 = 0;
        }
        else
        {
          v27 = *(_DWORD *)(v24 - 8);
          v28 = 0;
          if ( v27 <= v1 )
          {
            v22 = *(_DWORD *)(v24 - 4);
            if ( v22 < v1 )
            {
              v22 = 0;
              v27 = 0;
            }
            v28 = v27;
          }
        }
        LOBYTE(v14) = 1;
        if ( v28 != v22 || v28 )
          return v14;
      }
      if ( (dword_2A0091C & 8) != 0 )
      {
        v29 = 0;
        if ( xmmword_2A00E10 == *(&xmmword_2A00E10 + 1) || *(&xmmword_2A00E10 + 1) == xmmword_2A00E10 )
          goto LABEL_81;
        v30 = (__int64)(*(&xmmword_2A00E10 + 1) - xmmword_2A00E10) >> 3;
        v31 = xmmword_2A00E10;
        do
        {
          v32 = v31;
          v33 = v30 + ~(v30 / 2);
          v11 = *(_DWORD *)(v31 + 8 * (v30 / 2)) <= v1;
          v31 += 8 * (v30 / 2) + 8;
          if ( !v11 )
          {
            v33 = v30 / 2;
            v31 = v32;
          }
          v30 = v33;
        }
        while ( v33 );
        if ( v31 == xmmword_2A00E10 )
        {
LABEL_81:
          v35 = 0;
        }
        else
        {
          v34 = *(_DWORD *)(v31 - 8);
          v35 = 0;
          if ( v34 <= v1 )
          {
            v29 = *(_DWORD *)(v31 - 4);
            if ( v29 < v1 )
            {
              v29 = 0;
              v34 = 0;
            }
            v35 = v34;
          }
        }
        LOBYTE(v14) = 1;
        if ( v35 != v29 || v35 )
          return v14;
      }
      if ( (dword_2A0091C & 0x10) != 0 )
      {
        v36 = 0;
        if ( xmmword_2A00E30 == *(&xmmword_2A00E30 + 1) || *(&xmmword_2A00E30 + 1) == xmmword_2A00E30 )
          goto LABEL_96;
        v37 = (__int64)(*(&xmmword_2A00E30 + 1) - xmmword_2A00E30) >> 3;
        v38 = xmmword_2A00E30;
        do
        {
          v39 = v38;
          v40 = v37 + ~(v37 / 2);
          v11 = *(_DWORD *)(v38 + 8 * (v37 / 2)) <= v1;
          v38 += 8 * (v37 / 2) + 8;
          if ( !v11 )
          {
            v40 = v37 / 2;
            v38 = v39;
          }
          v37 = v40;
        }
        while ( v40 );
        if ( v38 == xmmword_2A00E30 )
        {
LABEL_96:
          v42 = 0;
        }
        else
        {
          v41 = *(_DWORD *)(v38 - 8);
          v42 = 0;
          if ( v41 <= v1 )
          {
            v36 = *(_DWORD *)(v38 - 4);
            if ( v36 < v1 )
            {
              v36 = 0;
              v41 = 0;
            }
            v42 = v41;
          }
        }
        LOBYTE(v14) = 1;
        if ( v42 != v36 || v42 )
          return v14;
      }
      if ( (dword_2A0091C & 0x20) != 0 )
      {
        v43 = 0;
        if ( xmmword_2A00E50 == *(&xmmword_2A00E50 + 1) || *(&xmmword_2A00E50 + 1) == xmmword_2A00E50 )
          goto LABEL_111;
        v44 = (__int64)(*(&xmmword_2A00E50 + 1) - xmmword_2A00E50) >> 3;
        v45 = xmmword_2A00E50;
        do
        {
          v46 = v45;
          v47 = v44 + ~(v44 / 2);
          v11 = *(_DWORD *)(v45 + 8 * (v44 / 2)) <= v1;
          v45 += 8 * (v44 / 2) + 8;
          if ( !v11 )
          {
            v47 = v44 / 2;
            v45 = v46;
          }
          v44 = v47;
        }
        while ( v47 );
        if ( v45 == xmmword_2A00E50 )
        {
LABEL_111:
          v49 = 0;
        }
        else
        {
          v48 = *(_DWORD *)(v45 - 8);
          v49 = 0;
          if ( v48 <= v1 )
          {
            v43 = *(_DWORD *)(v45 - 4);
            if ( v43 < v1 )
            {
              v43 = 0;
              v48 = 0;
            }
            v49 = v48;
          }
        }
        LOBYTE(v14) = 1;
        if ( v49 != v43 || v49 )
          return v14;
      }
      v14 = 0;
      if ( (dword_2A0091C & 0x40) == 0 )
        return v14;
      if ( xmmword_2A00E70 == *(&xmmword_2A00E70 + 1) || *(&xmmword_2A00E70 + 1) == xmmword_2A00E70 )
        goto LABEL_126;
      v50 = (__int64)(*(&xmmword_2A00E70 + 1) - xmmword_2A00E70) >> 3;
      v51 = xmmword_2A00E70;
      do
      {
        v52 = v51;
        v53 = v50 + ~(v50 / 2);
        v11 = *(_DWORD *)(v51 + 8 * (v50 / 2)) <= v1;
        v51 += 8 * (v50 / 2) + 8;
        if ( !v11 )
        {
          v53 = v50 / 2;
          v51 = v52;
        }
        v50 = v53;
      }
      while ( v53 );
      if ( v51 == xmmword_2A00E70 )
      {
LABEL_126:
        v55 = 0;
      }
      else
      {
        v54 = *(_DWORD *)(v51 - 8);
        v55 = 0;
        if ( v54 <= v1 )
        {
          v14 = *(_DWORD *)(v51 - 4);
          if ( v14 < v1 )
          {
            v14 = 0;
            v54 = 0;
          }
          v55 = v54;
        }
      }
      v56 = v55 == v14;
      LOBYTE(v14) = 1;
      if ( !v56 || v55 )
        return v14;
    }
LABEL_49:
    LOBYTE(v14) = 0;
    return v14;
  }
  if ( !(_BYTE)byte_2A00D20 && __cxa_guard_acquire(&byte_2A00D20) )
  {
    xmmword_2A00CD8 = 0;
    *((_OWORD *)&stru_2A00CA8.__m_.__align + 2) = 0;
    *((_OWORD *)&stru_2A00CA8.__m_.__align + 1) = 0;
    *(_OWORD *)&stru_2A00CA8.__m_.__data.__lock = 0;
    qword_2A00CE8 = (__int64)&xmmword_2A002B0;
    xmmword_2A00CF0 = 0;
    qword_2A00D00 = 0;
    v57 = 60;
    if ( dword_284F728 > 59 )
      v57 = dword_284F728;
    dword_2A00D08 = v57;
    qword_2A00D10 = 0;
    qword_2A00D18 = (__int64)";";
    qword_2A00CA0 = &off_288BEE0;
    __cxa_atexit((void (*)(void *))DynamicFlagValueList<Ipv4CIDR>::~DynamicFlagValueList, &qword_2A00CA0, &dso_handle);
    __cxa_guard_release(&byte_2A00D20);
  }
  if ( !(_BYTE)byte_2A00DA8 && __cxa_guard_acquire(&byte_2A00DA8) )
  {
    xmmword_2A00D60 = 0;
    *((_OWORD *)&stru_2A00D30.__m_.__align + 2) = 0;
    *((_OWORD *)&stru_2A00D30.__m_.__align + 1) = 0;
    *(_OWORD *)&stru_2A00D30.__m_.__data.__lock = 0;
    qword_2A00D70 = (__int64)&xmmword_2A00290;
    xmmword_2A00D78 = 0;
    qword_2A00D88 = 0;
    v58 = 60;
    if ( dword_284F728 > 59 )
      v58 = dword_284F728;
    dword_2A00D90 = v58;
    qword_2A00D98 = 0;
    qword_2A00DA0 = (__int64)";";
    qword_2A00D28 = &off_288BEE0;
    __cxa_atexit((void (*)(void *))DynamicFlagValueList<Ipv4CIDR>::~DynamicFlagValueList, &qword_2A00D28, &dso_handle);
    __cxa_guard_release(&byte_2A00DA8);
  }
  v60 = v1;
  v61 = v1;
  std::mutex::lock(&stru_2A00CA8);
  DynamicFlagValueList<Ipv4CIDR>::checkUpdate((DynamicFlagValueList<Ipv4CIDR> *)&qword_2A00CA0);
  v2 = qword_2A00CD0;
  v3 = xmmword_2A00CD8;
  if ( qword_2A00CD0 == (_QWORD)xmmword_2A00CD8 )
  {
LABEL_8:
    std::mutex::unlock(&stru_2A00CA8);
    v60 = v1;
    v61 = v1;
    std::mutex::lock(&stru_2A00D30);
    DynamicFlagValueList<Ipv4CIDR>::checkUpdate((DynamicFlagValueList<Ipv4CIDR> *)&qword_2A00D28);
    v4 = qword_2A00D58;
    v5 = xmmword_2A00D60;
    if ( qword_2A00D58 != (_QWORD)xmmword_2A00D60 )
    {
      while ( !(*(unsigned __int8 (__fastcall **)(void *, unsigned __int32 *, __int64))(qword_2A00D28 + 16LL))(
                 &qword_2A00D28,
                 &v60,
                 v4) )
      {
        v4 += 8;
        if ( v5 == v4 )
          goto LABEL_11;
      }
      std::mutex::unlock(&stru_2A00D30);
      goto LABEL_49;
    }
LABEL_11:
    std::mutex::unlock(&stru_2A00D30);
    goto LABEL_12;
  }
  while ( !(*(unsigned __int8 (__fastcall **)(void *, unsigned __int32 *, __int64))(qword_2A00CA0 + 16LL))(
             &qword_2A00CA0,
             &v60,
             v2) )
  {
    v2 += 8;
    if ( v3 == v2 )
      goto LABEL_8;
  }
  std::mutex::unlock(&stru_2A00CA8);
  LOBYTE(v14) = 1;
  return v14;
}


// Address: 0x10023f0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator15isBlockedPlayerEPKNS_6PlayerE
bool __fastcall RBX::Network::CheatHandlingServerReplicator::isBlockedPlayer(
        RBX::Network::CheatHandlingServerReplicator *this,
        const RBX::Player *player)
{
  __int64 v2; // r14
  const ClientIdentity *v3; // rbx
  const ClientIdentity *v4; // r15
  char v5; // bl
  bool result; // al
  int v7; // ecx
  _BYTE v8[16]; // [rsp+8h] [rbp-80h] BYREF
  void *v9; // [rsp+18h] [rbp-70h]
  _BYTE v10[16]; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  __int64 v12; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-48h] BYREF
  void *v14; // [rsp+50h] [rbp-38h]
  _BYTE v15[16]; // [rsp+58h] [rbp-30h] BYREF
  void *v16; // [rsp+68h] [rbp-20h]

  if ( !(_BYTE)byte_2A00C98 && __cxa_guard_acquire(&byte_2A00C98) )
  {
    xmmword_2A00C50 = 0;
    *((_OWORD *)&stru_2A00C20.__m_.__align + 2) = 0;
    *((_OWORD *)&stru_2A00C20.__m_.__align + 1) = 0;
    *(_OWORD *)&stru_2A00C20.__m_.__data.__lock = 0;
    qword_2A00C60 = (__int64)&xmmword_2A008D0;
    xmmword_2A00C68 = 0;
    qword_2A00C78 = 0;
    v7 = 60;
    if ( dword_284F728 > 59 )
      v7 = dword_284F728;
    dword_2A00C80 = v7;
    qword_2A00C88 = 0;
    qword_2A00C90 = (__int64)";";
    qword_2A00C18 = &off_288BE60;
    __cxa_atexit(
      (void (*)(void *))DynamicFlagValueList<ClientIdentity>::~DynamicFlagValueList,
      &qword_2A00C18,
      &dso_handle);
    __cxa_guard_release(&byte_2A00C98);
    if ( !player )
      return 0;
LABEL_3:
    v2 = *((unsigned int *)this + 51);
    std::string::basic_string(v10, (char *)player + 520);
    std::string::basic_string(v8, (char *)player + 544);
    v12 = v2;
    std::string::basic_string(v13, v10);
    std::string::basic_string(v15, v8);
    std::mutex::lock(&stru_2A00C20);
    DynamicFlagValueList<ClientIdentity>::checkUpdate((DynamicFlagValueList<ClientIdentity> *)&qword_2A00C18);
    v3 = qword_2A00C48;
    v4 = (const ClientIdentity *)xmmword_2A00C50;
    if ( qword_2A00C48 == (ClientIdentity *)xmmword_2A00C50 )
    {
LABEL_6:
      v5 = 0;
    }
    else
    {
      while ( !ClientIdentity::match((const ClientIdentity *)&v12, v3) )
      {
        v3 = (const ClientIdentity *)((char *)v3 + 56);
        if ( v4 == v3 )
          goto LABEL_6;
      }
      v5 = 1;
    }
    std::mutex::unlock(&stru_2A00C20);
    if ( (v15[0] & 1) != 0 )
    {
      operator delete(v16);
      if ( (v13[0] & 1) == 0 )
      {
LABEL_10:
        if ( (v8[0] & 1) == 0 )
          goto LABEL_11;
        goto LABEL_18;
      }
    }
    else if ( (v13[0] & 1) == 0 )
    {
      goto LABEL_10;
    }
    operator delete(v14);
    if ( (v8[0] & 1) == 0 )
    {
LABEL_11:
      if ( (v10[0] & 1) == 0 )
        goto LABEL_13;
      goto LABEL_12;
    }
LABEL_18:
    operator delete(v9);
    if ( (v10[0] & 1) == 0 )
    {
LABEL_13:
      result = 1;
      if ( v5 )
        return result;
      return 0;
    }
LABEL_12:
    operator delete(ptr);
    goto LABEL_13;
  }
  if ( player )
    goto LABEL_3;
  return 0;
}


// Address: 0x10026a0 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator32reportClientOsVersionToEphemeralERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportClientOsVersionToEphemeral(
        const RBX::Network::CheatHandlingServerReplicator *this,
        const std::string *clientOsPlatform,
        const std::string *clientOsVersion)
{
  unsigned __int64 v4; // rbx
  const char *v5; // rsi
  const char *v6; // r14
  const char *v7; // rsi
  const char *v8; // rdx
  char v9; // [rsp+Fh] [rbp-59h] BYREF
  __int128 v10; // [rsp+10h] [rbp-58h] BYREF
  void *v11; // [rsp+20h] [rbp-48h]
  _BYTE v12[16]; // [rsp+30h] [rbp-38h] BYREF
  void *ptr; // [rsp+40h] [rbp-28h]
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF

  v4 = *(unsigned __int8 *)clientOsVersion;
  if ( (v4 & 1) != 0 )
  {
    if ( !*((_QWORD *)clientOsVersion + 1) )
      return;
  }
  else if ( !(v4 >> 1) )
  {
    return;
  }
  if ( (*(_BYTE *)clientOsPlatform & 1) != 0 )
    v5 = (const char *)*((_QWORD *)clientOsPlatform + 2);
  else
    v5 = (char *)clientOsPlatform + 1;
  if ( !strcmp(v5, "Win32") )
  {
    v6 = (v4 & 1) != 0 ? (const char *)*((_QWORD *)clientOsVersion + 2) : (char *)clientOsVersion + 1;
    if ( sscanf(v6, "%ld.%ld.%c", &v15, &v14, &v9) == 3 )
    {
      v10 = 0;
      v11 = 0;
      if ( v15 != 10 || v14 )
      {
        if ( v15 == 6 && v14 == 3 )
        {
          v7 = "WindowsServer2012R2";
          if ( v9 == 1 )
            v7 = "Windows81";
        }
        else if ( v15 == 6 && v14 == 2 )
        {
          v7 = "WindowsServer2012";
          if ( v9 == 1 )
            v7 = "Windows8";
        }
        else if ( v15 == 6 && v14 == 1 )
        {
          v7 = "WindowsServer2008R2";
          if ( v9 == 1 )
            v7 = "Windows7";
        }
        else if ( v15 != 6 || v14 )
        {
          if ( v15 != 5 || v14 != 2 )
          {
            if ( v15 == 5 && v14 == 1 )
            {
              std::string::assign(&v10, "WindowsXP");
            }
            else if ( v15 != 5 || v14 )
            {
              std::string::assign(&v10, "Other");
            }
            else
            {
              std::string::assign(&v10, "Windows2000");
            }
            goto LABEL_18;
          }
          v7 = "WindowsServer2003";
          if ( v9 == 1 )
            v7 = "WindowsXP64BitEdition";
        }
        else
        {
          v7 = "WindowsServer2008";
          if ( v9 == 1 )
            v7 = "WindowsVista";
        }
      }
      else
      {
        v7 = "WindowsServer2016";
        if ( v9 == 1 )
          v7 = "Windows10";
      }
      std::string::assign(&v10, v7);
LABEL_18:
      if ( (v10 & 1) != 0 )
        v8 = (const char *)v11;
      else
        v8 = (char *)&v10 + 1;
      RBX::format((RBX *)v12, "Win32ClientOsVersion-%s", v8);
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v12, 1, 0);
      if ( (v12[0] & 1) != 0 )
        operator delete(ptr);
      if ( (v10 & 1) != 0 )
        operator delete(v11);
    }
  }
}


// Address: 0x1002980 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator18isWindowsBotServerERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_
bool __fastcall RBX::Network::CheatHandlingServerReplicator::isWindowsBotServer(
        const RBX::Network::CheatHandlingServerReplicator *this,
        const std::string *clientOsPlatform,
        const std::string *clientOsVersion)
{
  unsigned __int64 v4; // rbp
  const char *v5; // rsi
  bool v6; // bp
  const char *v8; // rbx
  char v9; // [rsp+7h] [rbp-21h] BYREF
  __int64 v10; // [rsp+8h] [rbp-20h] BYREF
  char v11; // [rsp+10h] [rbp-18h] BYREF

  v4 = *(unsigned __int8 *)clientOsVersion;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)clientOsVersion + 1) )
      goto LABEL_3;
    return 0;
  }
  if ( !(v4 >> 1) )
    return 0;
LABEL_3:
  if ( (*(_BYTE *)clientOsPlatform & 1) != 0 )
    v5 = (const char *)*((_QWORD *)clientOsPlatform + 2);
  else
    v5 = (char *)clientOsPlatform + 1;
  if ( strcmp(v5, "Win32") )
    return 0;
  if ( (v4 & 1) != 0 )
    v8 = (const char *)*((_QWORD *)clientOsVersion + 2);
  else
    v8 = (char *)clientOsVersion + 1;
  v6 = 0;
  if ( sscanf(v8, "%ld.%ld.%c", &v10, &v11, &v9) == 3 )
    return v10 == 6 && v9 != 1;
  return v6;
}


// Address: 0x1002a30 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator14getVersionDiffEv
int __fastcall RBX::Network::CheatHandlingServerReplicator::getVersionDiff(
        const RBX::Network::CheatHandlingServerReplicator *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 7997);
  if ( (*((_BYTE *)this + 31494) & 8) != 0 )
    return ((unsigned __int16)v1 >> 1) - unk_499FB8;
  else
    return (v1 - unk_499FB4) >> 4;
}


// Address: 0x1002a60 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator10getVersionEv
int __fastcall RBX::Network::CheatHandlingServerReplicator::getVersion(
        const RBX::Network::CheatHandlingServerReplicator *this)
{
  int result; // eax

  result = *((int *)this + 7997) >> 4;
  if ( (*((_BYTE *)this + 31494) & 8) != 0 )
    return (*((_DWORD *)this + 7997) >> 1) & 0x7FFF;
  return result;
}


// Address: 0x1002a80 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator15processDataPingEPKNS0_20DeserializedPingItemE
void __fastcall RBX::Network::CheatHandlingServerReplicator::processDataPing(
        RBX::Network::CheatHandlingServerReplicator *this,
        const RBX::Network::DeserializedPingItem *item)
{
  __m128i v4; // xmm0
  float physicsFps; // xmm3_4
  float heartbeatFps; // xmm2_4
  char v7; // al
  bool v8; // bp
  RakNet::Time time; // r15
  bool v10; // zf
  __m128i v11; // xmm0
  unsigned __int8 renderFps_low; // si
  char physicsFps_low; // cl
  unsigned __int8 v14; // r13
  _BOOL4 v15; // r12d
  char v16; // di
  unsigned __int8 v17; // al
  char v18; // bp
  char v19; // dl
  char v20; // r15
  unsigned __int8 v21; // bl
  char *v22; // r15
  int v23; // ecx
  char v24; // bl
  char *v25; // rbp
  unsigned int v26; // eax
  int v27; // eax
  unsigned __int8 v28; // bl
  RBX::DataModel *v29; // rax
  unsigned __int64 v30; // r15
  int v31; // eax
  float v32; // [rsp+10h] [rbp-A8h]
  float v33; // [rsp+14h] [rbp-A4h]
  float v34; // [rsp+18h] [rbp-A0h]
  float v35; // [rsp+1Ch] [rbp-9Ch]
  char v36; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v37[23]; // [rsp+21h] [rbp-97h] BYREF
  _BYTE v38[128]; // [rsp+38h] [rbp-80h] BYREF

  RBX::Network::ServerReplicator::processDataPing(this, item);
  ++*((_BYTE *)this + 31626);
  ++*((_BYTE *)this + 31625);
  *((_QWORD *)this + 656) = RakNet::GetTimeMS();
  v4 = _mm_cvtsi32_si128(LODWORD(item->renderFps));
  if ( (float)*((unsigned __int8 *)this + 32060) > *(float *)v4.m128i_i32 )
    ++*((_DWORD *)this + 8010);
  physicsFps = item->physicsFps;
  if ( (float)*((unsigned __int8 *)this + 32061) > physicsFps )
    ++*((_DWORD *)this + 8011);
  heartbeatFps = item->heartbeatFps;
  if ( (float)*((unsigned __int8 *)this + 32062) > heartbeatFps )
    ++*((_DWORD *)this + 8012);
  if ( physicsFps == 0.0 && heartbeatFps == 0.0 )
    ++*((_DWORD *)this + 8013);
  v7 = item->pingTypeAndVersion & 3;
  if ( v7 != 2 )
  {
    if ( !v7 )
    {
      ++*((_DWORD *)this + 8014);
      v8 = 0;
      if ( !*((_BYTE *)this + 31492) )
        return;
      goto LABEL_60;
    }
    goto LABEL_58;
  }
  time = item->time;
  v35 = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  *(float *)v4.m128i_i32 = roundf(*(float *)v4.m128i_i32);
  v33 = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  v34 = item->heartbeatFps;
  v32 = roundf(v34);
  v10 = physicsFps == roundf(physicsFps);
  v11 = _mm_cvtsi32_si128(LODWORD(v34));
  if ( (v10 || v35 == v33 || *(float *)v11.m128i_i32 == v32) && !stru_2A00630.value )
  {
    v8 = v35 == physicsFps && v35 == *(float *)v11.m128i_i32;
    if ( !*((_BYTE *)this + 31492) )
      return;
    goto LABEL_60;
  }
  renderFps_low = LOBYTE(item->renderFps);
  physicsFps_low = LOBYTE(item->physicsFps);
  v14 = BYTE1(item->physicsFps) + BYTE1(time) - physicsFps_low;
  v15 = 0;
  if ( HIBYTE(item->renderFps) + (BYTE1(time) ^ renderFps_low) - BYTE2(item->renderFps) != 51 )
    goto LABEL_22;
  v16 = _mm_cvtsi128_si32(v11);
  v17 = BYTE2(item->physicsFps) + HIBYTE(item->physicsFps) - (BYTE2(time) ^ physicsFps_low);
  v18 = v16 + BYTE2(time) - BYTE1(item->heartbeatFps);
  v19 = HIBYTE(item->heartbeatFps) + (v16 ^ BYTE3(time)) - BYTE2(item->heartbeatFps);
  v20 = renderFps_low + time - BYTE1(item->renderFps);
  v21 = v20 ^ 0x55 | v19 ^ 0xAA;
  if ( v17 == 85 && v19 == -86 )
  {
    v15 = v20 == -52;
    if ( v21 | 0x99 )
    {
LABEL_22:
      v22 = (char *)this + 32132;
      v23 = *((_DWORD *)this + 8033) | 0x10;
      *((_DWORD *)this + 8033) = v23;
      v24 = 0;
LABEL_23:
      v25 = (char *)this + 32128;
      v26 = *((_DWORD *)this + 8032) & 0xFFFFFFEF;
      *((_DWORD *)this + 8032) = v26;
      goto LABEL_24;
    }
  }
  else
  {
    v15 = 0;
    if ( v21 | v17 ^ 0xCC )
      goto LABEL_22;
  }
  v22 = (char *)this + 32132;
  v23 = *((_DWORD *)this + 8033) | 0x10;
  *((_DWORD *)this + 8033) = v23;
  v24 = 1;
  if ( (v18 & 3) != 3 )
    goto LABEL_23;
  v25 = (char *)this + 32128;
  v26 = *((_DWORD *)this + 8032) | 0x10;
  *((_DWORD *)this + 8032) = v26;
  v24 = 1;
  if ( (*((_BYTE *)this + 32136) & 0x10) == 0 )
  {
    RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(
      this,
      RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousOsVersion);
    RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(
      this,
      RBX::Network::CheatHandlingServerReplicator::botSignalType::SuspiciousOsVersion);
    *((_BYTE *)this + 32136) |= 0x10u;
    v26 = *((_DWORD *)this + 8032);
    v23 = *((_DWORD *)this + 8033);
  }
LABEL_24:
  *(_DWORD *)v22 = v23 | 0x20;
  if ( v14 == 1 && v24 )
  {
    *((_DWORD *)this + 8032) = v26 | 0x20;
    if ( (*((_BYTE *)this + 32136) & 0x20) == 0 )
    {
      RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(
        this,
        RBX::Network::CheatHandlingServerReplicator::botSignalType::InferredCrash);
      RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(
        this,
        RBX::Network::CheatHandlingServerReplicator::botSignalType::InferredCrash);
      *((_BYTE *)this + 32136) |= 0x20u;
    }
  }
  else
  {
    *(_DWORD *)v25 = v26 & 0xFFFFFFDF;
  }
  v27 = *((_DWORD *)this + 7995);
  if ( ((unsigned __int8)v24 ^ (v27 == 1273866529)) == 1 )
  {
    *v22 |= 0x40u;
    goto LABEL_34;
  }
  *v22 |= 0x40u;
  if ( v15 != (v27 == 1144594901) )
  {
LABEL_34:
    *((_BYTE *)this + 32128) |= 0x40u;
    if ( (*((_BYTE *)this + 32136) & 0x40) == 0 )
    {
      RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(
        this,
        RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPlatform);
      RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(
        this,
        RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPlatform);
      *((_BYTE *)this + 32136) |= 0x40u;
    }
    if ( !v24 )
      goto LABEL_58;
    goto LABEL_37;
  }
  *v25 &= ~0x40u;
  if ( !v24 )
  {
LABEL_58:
    v8 = 0;
    goto LABEL_59;
  }
LABEL_37:
  v28 = (v14 >> 1) & 3;
  if ( v28 != 3 && v28 )
  {
    v22[1] |= 4u;
    if ( v14 < 0x10u )
    {
      v25[1] &= ~4u;
      goto LABEL_50;
    }
  }
  else
  {
    v22[1] |= 4u;
  }
  *((_BYTE *)this + 32129) |= 4u;
  if ( (*((_BYTE *)this + 32137) & 4) == 0 )
  {
    RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(
      this,
      RBX::Network::CheatHandlingServerReplicator::botSignalType::MainWindowCount);
    RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(
      this,
      RBX::Network::CheatHandlingServerReplicator::botSignalType::MainWindowCount);
    *((_BYTE *)this + 32137) |= 4u;
  }
LABEL_50:
  v8 = 0;
  if ( v28 != 1 && !*((_BYTE *)this + 32121) )
  {
    v29 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v29 )
      v30 = *((_QWORD *)v29 + 231);
    else
      v30 = -1;
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v38, -1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v38, "count2b", v28);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v38, "countLg", v14 >> 3);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v38, "unvId", v30);
    v37[22] = 0;
    v36 = 42;
    *(__m128i *)v37 = _mm_loadu_si128((const __m128i *)&xmmword_40196D);
    strcpy(&v37[13], "ntReport");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v38,
      (const std::string *)&v36,
      dword_2A0049C,
      0);
    if ( (v36 & 1) != 0 )
      operator delete(*(void **)&v37[15]);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v38);
    *((_BYTE *)this + 32121) = 1;
    goto LABEL_58;
  }
LABEL_59:
  if ( !*((_BYTE *)this + 31492) )
    return;
LABEL_60:
  if ( dword_284F5C0 < (int)(RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 3976)) )
  {
    *((_BYTE *)this + 32132) |= 0x80u;
    v31 = *((_DWORD *)this + 8032);
    if ( v8 )
    {
      *((_DWORD *)this + 8032) = v31 | 0x80;
      if ( *((char *)this + 32136) >= 0 )
      {
        RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(
          this,
          RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPing);
        RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(
          this,
          RBX::Network::CheatHandlingServerReplicator::botSignalType::SpoofedPing);
        *((_BYTE *)this + 32136) |= 0x80u;
      }
    }
    else
    {
      *((_DWORD *)this + 8032) = v31 & 0xFFFFFF7F;
    }
  }
}


// Address: 0x1003050 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator25processNetPmcResponseItemERNS0_13NetworkStreamE
void __fastcall RBX::Network::CheatHandlingServerReplicator::processNetPmcResponseItem(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::Network::NetworkStream *inBitstream)
{
  uint8_t value; // [rsp+Bh] [rbp-1Dh] BYREF
  uint32_t v3; // [rsp+Ch] [rbp-1Ch] BYREF
  uint64_t v4[3]; // [rsp+10h] [rbp-18h] BYREF

  RBX::operator>>(inBitstream, &value);
  RBX::operator>>(inBitstream, &v3);
  RBX::operator>>(inBitstream, v4);
  if ( RBX::Security::NetPmcServer::removeFromList(
         (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31632),
         value)
    && !*((_BYTE *)this + 32097)
    && !RBX::Security::NetPmcServer::checkResult(
          (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31632),
          value,
          v3,
          v4[0]) )
  {
    *((_BYTE *)this + 32097) = 1;
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, bool, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
      this,
      "WorldEdit",
      15,
      stru_2A00788.value,
      "NetPmcError",
      0);
    RBX::Analytics::Event::trackEvent("Game", "SecurityException", "NetPmc Error P2.", 0, 0);
  }
}


// Address: 0x1003120 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator21processIdResponseItemERNS0_13NetworkStreamE
void __fastcall RBX::Network::CheatHandlingServerReplicator::processIdResponseItem(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::Network::NetworkStream *inBitstream)
{
  __int64 v2; // rax
  int v3; // ebx
  uint32_t v4; // eax
  _QWORD v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v2;
  RBX::operator>>(inBitstream, (uint32_t *)v5 + 1);
  RBX::operator>>(inBitstream, (uint32_t *)v5);
  v3 = HIDWORD(v5[0]) ^ *((_DWORD *)this + 8001);
  v4 = RBX::Security::serverRandFunc(
         HIDWORD(v5[0]),
         *((_DWORD *)this + 7995),
         *((_DWORD *)this + 7996),
         *((_DWORD *)this + 7997));
  if ( v3 | LODWORD(v5[0]) ^ v4 && dword_284F420 > 0 )
  {
    RBX::Analytics::Event::trackEvent("Game", "SecurityException", "Fake Join Data", 0, 0);
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, bool, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
      this,
      "challenger",
      24,
      dword_284F420 > 1,
      "IdChallengeError",
      0);
  }
  *((_BYTE *)this + 32116) = 1;
}


// Address: 0x10031e0 | Name: _ZN3RBX7NetworkL20reportDynLuaToInfluxEjjjjjiljbil
void __fastcall RBX::Network::reportDynLuaToInflux(
        uint32_t seed,
        uint32_t challenge,
        uint32_t key,
        uint32_t response,
        uint32_t expected,
        int version,
        int64_t id,
        uint32_t platformKey,
        bool pass,
        int probe,
        int64_t universeId)
{
  const char *v14; // rax
  const char *v15; // rdx
  int *v16; // rcx
  char v18; // [rsp+10h] [rbp-98h] BYREF
  char v19[8]; // [rsp+11h] [rbp-97h] BYREF
  char v20[3]; // [rsp+19h] [rbp-8Fh] BYREF
  int v21; // [rsp+1Ch] [rbp-8Ch]
  void *ptr; // [rsp+20h] [rbp-88h]
  _BYTE v23[128]; // [rsp+28h] [rbp-80h] BYREF

  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v23, -1);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "seed", seed);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "a", challenge);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "b", key);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "rsp", response);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "exp", expected);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "chsr-id", id);
  v14 = RBX::Security::platformIdToCStr(platformKey);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "platform", v14);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "version", version);
  v15 = "fail";
  if ( pass )
    v15 = "pass";
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "pass", v15);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "probe", probe);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "unvId", universeId);
  strcpy(v20, "t");
  v20[2] = 0;
  v21 = 0;
  ptr = 0;
  v18 = 18;
  strcpy(v19, "DlcRepo");
  v16 = &dword_2A0048C;
  if ( pass )
    v16 = &dword_2A00494;
  RBX::Analytics::InfluxDb::Points::report((RBX::Analytics::InfluxDb::Points *)v23, (const std::string *)&v18, *v16, 0);
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v23);
}


// Address: 0x10033c0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator22processAacResponseItemERNS0_13NetworkStreamE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::CheatHandlingServerReplicator::processAacResponseItem(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::Network::NetworkStream *inBitstream)
{
  bool v3; // al
  unsigned __int64 v4; // rcx
  char v5; // bp
  char *v6; // rbx
  unsigned __int64 v7; // rdx
  char *v8; // rdi
  char *v9; // rsi
  const char *v10; // r15
  char *v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rbx
  RBX::DataModel *v17; // rax
  const RBX::Player *v18; // rdi
  int64_t UserID; // rdx
  RBX::Analytics::InfluxDb::Points *v20; // r15
  char *v21; // r12
  __int64 v22; // r9 OVERLAPPED
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> *p_scanAnalytics; // r8
  std::__shared_weak_count *cntrl; // rbx
  _QWORD v25[10]; // [rsp+0h] [rbp-C8h] BYREF
  char value[16]; // [rsp+50h] [rbp-78h] BYREF
  void *v27; // [rsp+60h] [rbp-68h]
  void *v28[3]; // [rsp+70h] [rbp-58h] BYREF
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> scanAnalytics; // [rsp+88h] [rbp-40h] BYREF

  *(_OWORD *)value = 0;
  v27 = 0;
  RBX::operator>>(inBitstream, (std::string *)value);
  v3 = (value[0] & 1) == 0;
  if ( (value[0] & 1) != 0 )
    v4 = *(_QWORD *)&value[8];
  else
    v4 = (unsigned __int64)(unsigned __int8)value[0] >> 1;
  v5 = 1;
  if ( !v4 )
  {
LABEL_15:
    if ( stru_2A00AD0.size_ )
      goto LABEL_34;
    goto LABEL_18;
  }
  v6 = (char *)v27;
  v7 = 0;
  while ( 1 )
  {
    v8 = &value[1];
    if ( !v3 )
      v8 = v6;
    v8[v7] ^= 0xAAu;
    v3 = (value[0] & 1) == 0;
    v6 = (char *)v27;
    v9 = (char *)v27;
    if ( (value[0] & 1) == 0 )
      v9 = &value[1];
    if ( (unsigned __int8)v9[v7] >= 0x81u )
      break;
    ++v7;
    if ( (value[0] & 1) != 0 )
    {
      if ( v7 >= *(_QWORD *)&value[8] )
        goto LABEL_15;
    }
    else if ( v7 >= (unsigned __int64)(unsigned __int8)value[0] >> 1 )
    {
      goto LABEL_15;
    }
  }
  v5 = 0;
  if ( !stru_2A00AD0.size_ )
  {
LABEL_18:
    *(_OWORD *)&v25[1] = 0;
    LOBYTE(v25[0]) = 12;
    strcpy((char *)v25 + 1, "ROBLOX");
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string>(
      &stru_2A00AD0,
      v25,
      (std::string *)v25);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
    *(_OWORD *)&v25[1] = 0;
    LOBYTE(v25[0]) = 12;
    strcpy((char *)v25 + 1, "Roblox");
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string>(
      &stru_2A00AD0,
      v25,
      (std::string *)v25);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
    HIWORD(v25[1]) = 0;
    v25[2] = 0;
    LOBYTE(v25[0]) = 24;
    strcpy((char *)v25 + 1, "ROBLOX Crash");
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string>(
      &stru_2A00AD0,
      v25,
      (std::string *)v25);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
    HIDWORD(v25[1]) = 0;
    v25[2] = 0;
    LOBYTE(v25[0]) = 22;
    strcpy((char *)v25 + 1, "Default IME");
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string>(
      &stru_2A00AD0,
      v25,
      (std::string *)v25);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
    BYTE1(v25[1]) = 114;
    WORD1(v25[1]) = 0;
    HIDWORD(v25[1]) = 0;
    v25[2] = 0;
    LOBYTE(v25[0]) = 18;
    strcpy((char *)v25 + 1, "MsftTim");
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string>(
      &stru_2A00AD0,
      v25,
      (std::string *)v25);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
    HIDWORD(v25[1]) = 0;
    v25[2] = 0;
    LOBYTE(v25[0]) = 22;
    *(_QWORD *)((char *)v25 + 1) = 0x454D49465443534DLL;
    *(_DWORD *)((char *)&v25[1] + 1) = (_DWORD)&unk_495520;
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string>(
      &stru_2A00AD0,
      v25,
      (std::string *)v25);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
    HIBYTE(v25[2]) = 0;
    strcpy((char *)v25, "*UiHubMouseHiderWindow");
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string>(
      &stru_2A00AD0,
      v25,
      (std::string *)v25);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
    memset(v25, 0, 24);
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string>(
      &stru_2A00AD0,
      v25,
      (std::string *)v25);
    if ( (v25[0] & 1) != 0 )
      operator delete((void *)v25[2]);
  }
LABEL_34:
  if ( !v5 )
    goto LABEL_47;
  v10 = &value[1];
  if ( (value[0] & 1) != 0 )
  {
    v11 = (char *)v27;
    v12 = *(_QWORD *)&value[8];
    if ( *(_QWORD *)&value[8] )
      goto LABEL_37;
LABEL_41:
    v14 = 0;
    goto LABEL_46;
  }
  v12 = (unsigned __int64)(unsigned __int8)value[0] >> 1;
  v11 = &value[1];
  if ( !v12 )
    goto LABEL_41;
LABEL_37:
  v13 = v12 & 1;
  if ( v12 == 1 )
  {
    v14 = 0;
    if ( !v13 )
      goto LABEL_46;
LABEL_45:
    v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v11;
    goto LABEL_46;
  }
  v15 = v13 - v12;
  v14 = 0;
  do
  {
    v16 = v14 ^ (*v11 + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v14 = v16 ^ (v11[1] + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v11 += 2;
    v15 += 2LL;
  }
  while ( v15 );
  if ( v13 )
    goto LABEL_45;
LABEL_46:
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         &stru_2A00AD0,
         2147483649u
       * ((21
         * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
          ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
           ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14))) >> 28)),
         (const std::string *)value,
         (const std::equal_to<std::string > *)&stru_2A00AD0.funcs_[(unsigned __int8)stru_2A00AD0.current_]).node_ )
  {
LABEL_47:
    if ( (value[0] & 1) == 0 )
      return;
    goto LABEL_48;
  }
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v25, -1);
  v17 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v17 )
    std::string::basic_string(v28, (char *)v17 + 1240);
  else
    memset(v28, 0, sizeof(v28));
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v25, "jobid", (const std::string *)v28);
  if ( ((__int64)v28[0] & 1) != 0 )
    operator delete(v28[2]);
  if ( (value[0] & 1) != 0 )
    v10 = (const char *)v27;
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v25, "title", v10);
  v18 = (const RBX::Player *)*((_QWORD *)this + 3876);
  if ( v18 )
    UserID = RBX::Player::getUserID(v18);
  else
    UserID = 0x8000000000000000LL;
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v25, "userid", UserID);
  strcpy((char *)&v28[2] + 1, "port");
  HIWORD(v28[2]) = 0;
  strcpy((char *)v28, "(AddedAntiCheatR");
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)v25,
    (const std::string *)v28,
    dword_284F6C8,
    0);
  if ( ((__int64)v28[0] & 1) != 0 )
    operator delete(v28[2]);
  v20 = (RBX::Analytics::InfluxDb::Points *)operator new(0x50u);
  RBX::Analytics::InfluxDb::Points::Points(v20, -1);
  v21 = (char *)operator new(0x20u);
  *(_OWORD *)(v21 + 8) = 0;
  *(_QWORD *)v21 = &off_288BFC8;
  *((_QWORD *)v21 + 3) = v20;
  if ( stru_2A00908.value )
    RBX::Analytics::InfluxDb::Points::addPoint(v20, "RP0", (const std::string *)value);
  else
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v25,
      "RP0",
      (const std::string *)value);
  scanAnalytics.__ptr_ = v20;
  scanAnalytics.__cntrl_ = (std::__shared_weak_count *)v21;
  _InterlockedAdd64((volatile signed __int64 *)v21 + 1, 1u);
  p_scanAnalytics = &scanAnalytics;
  RBX::Network::CheatHandlingServerReplicator::writeClientSecurityReport(
    this,
    3u,
    0,
    0,
    *(std::shared_ptr<RBX::Analytics::InfluxDb::Points> *)(&v22 - 1));
  cntrl = scanAnalytics.__cntrl_;
  if ( scanAnalytics.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)scanAnalytics.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v21 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v21 + 16LL))(v21);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v21);
  }
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v25);
  if ( (value[0] & 1) != 0 )
LABEL_48:
    operator delete(v27);
}


// Address: 0x1003b80 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator25writeClientSecurityReportEjmjNSt3__110shared_ptrINS_9Analytics8InfluxDb6PointsEEE
void __fastcall RBX::Network::CheatHandlingServerReplicator::writeClientSecurityReport(
        RBX::Network::CheatHandlingServerReplicator *this,
        uint32_t type,
        uint64_t time,
        uint32_t flags,
        std::shared_ptr<RBX::Analytics::InfluxDb::Points> scanAnalytics)
{
  __int64 v5; // rax
  std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *v6; // rbx
  unsigned __int64 v8; // r12
  volatile signed __int64 *v10; // rbx
  const RBX::Player *v11; // rdi
  int64_t UserID; // r13
  __int64 v13; // rax
  int v14; // r15d
  RBX::Analytics::InfluxDb::Points *v15; // rbp
  const char *v16; // rax
  char *v17; // rsi
  unsigned __int64 v18; // rdx
  const RBX::DataModel *v19; // r13
  bool v20; // bp
  unsigned int v21; // edx
  RBX::Analytics::InfluxDb::Points *v22; // r15
  __int64 v23; // rsi
  RBX::Analytics::InfluxDb::Points *v24; // rbp
  __int64 v25; // rsi
  RBX::Analytics::InfluxDb::Points *v26; // rbp
  RBX::Analytics::InfluxDb::Points *v27; // rbp
  int v28; // r15d
  _BOOL4 v29; // ebp
  __int64 v30; // rax
  RBX::Player *v31; // rdi
  RBX::Analytics::InfluxDb::Points *v32; // rax
  __int64 v33; // rcx
  RBX::Analytics::InfluxDb::Points *v34; // rdi
  RBX::Analytics::InfluxDb::Points *v35; // rdi
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> v36; // [rsp+0h] [rbp-A8h]
  uint32_t v38; // [rsp+Ch] [rbp-9Ch]
  RBX::DataModel *v39; // [rsp+10h] [rbp-98h]
  unsigned __int8 v40; // [rsp+18h] [rbp-90h] BYREF
  char v41; // [rsp+19h] [rbp-8Fh] BYREF
  unsigned __int64 v42; // [rsp+20h] [rbp-88h]
  void *ptr; // [rsp+28h] [rbp-80h]
  __int64 v44; // [rsp+30h] [rbp-78h]
  volatile signed __int64 *v45; // [rsp+38h] [rbp-70h]
  std::function<void (RBX::Player::CanManageStatus)> callback; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v47; // [rsp+70h] [rbp-38h]

  v47 = __readfsqword(0x28u);
  v5 = *(_QWORD *)scanAnalytics.__ptr_;
  if ( !*(_QWORD *)scanAnalytics.__ptr_ )
    return;
  v6 = scanAnalytics.__ptr_;
  v8 = time;
  if ( stru_2A00940.value )
  {
    strcpy((char *)&callback.__buf_.__lx[17], "port");
    *(_WORD *)&callback.__buf_.__lx[22] = 0;
    strcpy((char *)&callback, "(ClientSecurityR");
    v44 = v5;
    v10 = (volatile signed __int64 *)*((_QWORD *)scanAnalytics.__ptr_ + 1);
    v45 = v10;
    if ( v10 )
      _InterlockedAdd64(v10 + 1, 1u);
    RBX::Network::CheatHandlingServerReplicator::writeClientSecurityReport2(
      this,
      (const std::string *)&callback,
      type,
      time,
      flags,
      v36);
    if ( v10 && !_InterlockedExchangeAdd64(v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v10);
      if ( (callback.__buf_.__lx[0] & 1) == 0 )
        return;
LABEL_71:
      operator delete(*(void **)&callback.__buf_.__lx[16]);
      return;
    }
LABEL_70:
    if ( (callback.__buf_.__lx[0] & 1) == 0 )
      return;
    goto LABEL_71;
  }
  v11 = (const RBX::Player *)*((_QWORD *)this + 3876);
  if ( v11 )
  {
    UserID = RBX::Player::getUserID(v11);
    v13 = *((_QWORD *)this + 3876);
    if ( v13 )
    {
      v14 = *(_DWORD *)(v13 + 1408);
      if ( UserID < 0 )
        return;
      goto LABEL_15;
    }
  }
  else
  {
    UserID = *((_QWORD *)this + 3940);
  }
  v14 = 0;
  if ( UserID < 0 )
    return;
LABEL_15:
  v38 = flags;
  v39 = RBX::DataModel::get((RBX::Instance *)this);
  RBX::Analytics::InfluxDb::Points::addPoint(*(RBX::Analytics::InfluxDb::Points **)v6, "userid", UserID);
  RBX::Analytics::InfluxDb::Points::addPoint(*(RBX::Analytics::InfluxDb::Points **)v6, "usermtype", v14);
  v15 = *(RBX::Analytics::InfluxDb::Points **)v6;
  v16 = RBX::Security::platformIdToCStr(*((_DWORD *)this + 7995));
  RBX::Analytics::InfluxDb::Points::addPoint(v15, "cliplatform", v16);
  if ( stru_2A008B8.value )
  {
    std::to_string((__int64)&callback);
    std::string::append(&callback, " (");
    RBX::Network::RakNetAddressToString((RBX::Network *)&v40, (const RakNet::SystemAddress *)((char *)this + 200), 0, 0);
    if ( (v40 & 1) != 0 )
    {
      v17 = (char *)ptr;
      v18 = v42;
    }
    else
    {
      v18 = (unsigned __int64)v40 >> 1;
      v17 = &v41;
    }
    std::string::append(&callback, v17, v18);
    if ( (v40 & 1) != 0 )
      operator delete(ptr);
    std::string::append(&callback, ")");
    RBX::Analytics::InfluxDb::Points::addPoint(
      *(RBX::Analytics::InfluxDb::Points **)v6,
      "cliaddr",
      (const std::string *)&callback);
    if ( (callback.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&callback.__buf_.__lx[16]);
  }
  if ( stru_2A00908.value )
  {
    RBX::Analytics::InfluxDb::Points::getPoint((RBX::Analytics::InfluxDb::Points *)&callback, *(const char **)v6);
    v19 = v39;
    if ( (callback.__buf_.__lx[0] & 1) != 0 )
    {
      if ( *(_QWORD *)&callback.__buf_.__lx[8] )
        goto LABEL_26;
    }
    else if ( (unsigned __int64)callback.__buf_.__lx[0] >> 1 )
    {
LABEL_26:
      v20 = 0;
      if ( (callback.__buf_.__lx[0] & 1) == 0 )
        goto LABEL_28;
      goto LABEL_27;
    }
    v20 = (unsigned int)std::string::compare(&callback, 0, -1, &uri_string, 0) == 0;
    if ( (callback.__buf_.__lx[0] & 1) == 0 )
    {
LABEL_28:
      v21 = type;
      if ( !v20 )
        goto LABEL_40;
      v22 = *(RBX::Analytics::InfluxDb::Points **)v6;
      if ( v39 )
        goto LABEL_30;
LABEL_36:
      memset(&callback, 0, 24);
      goto LABEL_37;
    }
LABEL_27:
    operator delete(*(void **)&callback.__buf_.__lx[16]);
    goto LABEL_28;
  }
  v22 = *(RBX::Analytics::InfluxDb::Points **)v6;
  v19 = v39;
  if ( !v39 )
    goto LABEL_36;
LABEL_30:
  std::string::basic_string(&callback, (char *)v39 + 1240);
LABEL_37:
  RBX::Analytics::InfluxDb::Points::addPoint(v22, "jobid", (const std::string *)&callback);
  if ( (callback.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&callback.__buf_.__lx[16]);
  v21 = type;
LABEL_40:
  if ( stru_2A00230.value )
  {
    v23 = *((_QWORD *)this + 3876);
    v24 = *(RBX::Analytics::InfluxDb::Points **)v6;
    if ( v23 )
    {
      std::string::basic_string(&callback, v23 + 520);
      RBX::Analytics::InfluxDb::Points::addPoint(v24, "cliuuid", (const std::string *)&callback);
      if ( (callback.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&callback.__buf_.__lx[16]);
    }
    else
    {
      RBX::Analytics::InfluxDb::Points::addPoint(
        *(RBX::Analytics::InfluxDb::Points **)v6,
        "cliuuid",
        (const char *)&uri_string);
    }
    v21 = type;
  }
  if ( stru_2A690B8.value )
  {
    v25 = *((_QWORD *)this + 3876);
    v26 = *(RBX::Analytics::InfluxDb::Points **)v6;
    if ( v25 )
    {
      std::string::basic_string(&callback, v25 + 544);
      RBX::Analytics::InfluxDb::Points::addPoint(v26, "clisguid", (const std::string *)&callback);
      if ( (callback.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&callback.__buf_.__lx[16]);
    }
    else
    {
      RBX::Analytics::InfluxDb::Points::addPoint(
        *(RBX::Analytics::InfluxDb::Points **)v6,
        "clisguid",
        (const char *)&uri_string);
    }
    v21 = type;
  }
  RBX::Analytics::InfluxDb::Points::addPoint(*(RBX::Analytics::InfluxDb::Points **)v6, "RType", v21);
  v27 = *(RBX::Analytics::InfluxDb::Points **)v6;
  if ( !v8 )
    v8 = RBX::Time::epochTimeMs();
  RBX::Analytics::InfluxDb::Points::addPoint(v27, "RTime", v8);
  RBX::Analytics::InfluxDb::Points::addPoint(*(RBX::Analytics::InfluxDb::Points **)v6, "RFlags", v38);
  if ( !stru_2A00248.value )
  {
    v34 = *(RBX::Analytics::InfluxDb::Points **)v6;
    strcpy((char *)&callback.__buf_.__lx[17], "port");
    *(_WORD *)&callback.__buf_.__lx[22] = 0;
    strcpy((char *)&callback, "(ClientSecurityR");
    RBX::Analytics::InfluxDb::Points::report(v34, (const std::string *)&callback, dword_284F6E8, 0);
    goto LABEL_70;
  }
  v28 = 0;
  v29 = 0;
  if ( !v19 )
    goto LABEL_60;
  RBX::DataModel::getVIPServerId((RBX::DataModel *)&callback);
  if ( (callback.__buf_.__lx[0] & 1) != 0 )
  {
    if ( *(_QWORD *)&callback.__buf_.__lx[8] )
      goto LABEL_58;
LABEL_74:
    v29 = 0;
    if ( (callback.__buf_.__lx[0] & 1) == 0 )
      goto LABEL_60;
    goto LABEL_59;
  }
  if ( !((unsigned __int64)callback.__buf_.__lx[0] >> 1) )
    goto LABEL_74;
LABEL_58:
  v29 = RBX::DataModel::getVIPServerOwnerId(v19) > 0;
  if ( (callback.__buf_.__lx[0] & 1) != 0 )
LABEL_59:
    operator delete(*(void **)&callback.__buf_.__lx[16]);
LABEL_60:
  RBX::Analytics::InfluxDb::Points::addPoint(*(RBX::Analytics::InfluxDb::Points **)v6, "vipServer", v29);
  v30 = *((_QWORD *)this + 3876);
  if ( v30 )
    v28 = *(_DWORD *)(v30 + 1412);
  RBX::Analytics::InfluxDb::Points::addPoint(*(RBX::Analytics::InfluxDb::Points **)v6, "accountAge", v28);
  v31 = (RBX::Player *)*((_QWORD *)this + 3876);
  if ( !v31 )
  {
    RBX::Analytics::InfluxDb::Points::addPoint(*(RBX::Analytics::InfluxDb::Points **)v6, "canManage", 0);
    v35 = *(RBX::Analytics::InfluxDb::Points **)v6;
    strcpy((char *)&callback.__buf_.__lx[17], "port");
    *(_WORD *)&callback.__buf_.__lx[22] = 0;
    strcpy((char *)&callback, "(ClientSecurityR");
    RBX::Analytics::InfluxDb::Points::report(v35, (const std::string *)&callback, dword_284F6E8, 0);
    goto LABEL_70;
  }
  v32 = *(RBX::Analytics::InfluxDb::Points **)v6;
  v33 = *((_QWORD *)v6 + 1);
  if ( v33 )
    _InterlockedAdd64((volatile signed __int64 *)(v33 + 8), 1u);
  *(_QWORD *)callback.__buf_.__lx = &off_288BBB8;
  *(_QWORD *)&callback.__buf_.__lx[8] = v32;
  *(_QWORD *)&callback.__buf_.__lx[16] = v33;
  callback.__f_ = (std::function<void (RBX::Player::CanManageStatus)>::__base *)&callback;
  RBX::Player::callBackWithCachedCanManageStatusAsync(v31, &callback);
  if ( &callback == (std::function<void (RBX::Player::CanManageStatus)> *)callback.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::Player::CanManageStatus)>::__base *))callback.__f_->_vptr$__base
     + 4))(callback.__f_);
  }
  else if ( callback.__f_ )
  {
    (*((void (**)(void))callback.__f_->_vptr$__base + 5))();
  }
}


// Address: 0x10042d0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator21processClientScanItemERNS0_13NetworkStreamE
void __fastcall RBX::Network::CheatHandlingServerReplicator::processClientScanItem(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::Network::NetworkStream *inBitstream)
{
  uint32_t *p_flags; // rsi
  uint32_t v5; // ecx
  RBX::Network::NetworkStream *v6; // r9
  RBX::Player *v7; // rdi
  RBX::Network::ServerReplicator::KickCounterType v8; // ebp
  uint8_t value; // [rsp+7h] [rbp-31h] BYREF
  uint32_t flags; // [rsp+8h] [rbp-30h] BYREF
  uint32_t v11; // [rsp+Ch] [rbp-2Ch] BYREF
  uint64_t time; // [rsp+10h] [rbp-28h] BYREF
  uint32_t version[7]; // [rsp+1Ch] [rbp-1Ch] BYREF

  value = 0;
  RBX::operator>>(inBitstream, &value);
  if ( value )
  {
    time = 0;
    v11 = 0;
    version[0] = 0;
    flags = 0;
    RBX::operator>>(inBitstream, &time);
    RBX::operator>>(inBitstream, &v11);
    RBX::operator>>(inBitstream, version);
    p_flags = &flags;
    RBX::operator>>(inBitstream, &flags);
    v7 = (RBX::Player *)*((_QWORD *)this + 3876);
    if ( v7 )
    {
      LODWORD(p_flags) = 2;
      RBX::Player::setIntegrity(v7, RBX::Player::Integrity::Suspect);
    }
    v8 = RBX::Network::ServerReplicator::KickCounterType::kInvalidKickType;
    switch ( v11 )
    {
      case 0u:
        RBX::Network::CheatHandlingServerReplicator::onClientScanReportBadModule(
          this,
          0,
          time,
          version[0],
          flags,
          inBitstream);
        v8 = RBX::Network::ServerReplicator::KickCounterType::kSuspiciousModule;
        break;
      case 1u:
        RBX::Network::CheatHandlingServerReplicator::onClientScanReportHookTamper(
          this,
          1u,
          time,
          version[0],
          flags,
          inBitstream);
        v8 = RBX::Network::ServerReplicator::KickCounterType::kHooksCheck;
        break;
      case 2u:
        RBX::Network::CheatHandlingServerReplicator::onClientScanReportThreadTamper(this, 2u, time, v5, flags, v6);
        v8 = RBX::Network::ServerReplicator::KickCounterType::kThreadTamper;
        break;
      case 7u:
        RBX::Network::CheatHandlingServerReplicator::onClientScanReportStatus(this, 7u, time, v5, flags, inBitstream);
        break;
      case 9u:
        if ( stru_2A00928.value )
          *((_BYTE *)this + 32122) = 1;
        break;
      case 0xAu:
        v8 = RBX::Network::CheatHandlingServerReplicator::onClientScanReportGeneric(
               this,
               (uint32_t)p_flags,
               time,
               v5,
               flags,
               inBitstream);
        break;
      default:
        break;
    }
    RBX::Network::CheatHandlingServerReplicator::reportSecurityViolationToEphemeral(this, v8, 0);
  }
  else
  {
    LOBYTE(time) = 0;
    LOBYTE(v11) = 0;
    RBX::operator>>(inBitstream, (uint8_t *)&time);
    RBX::operator>>(inBitstream, (uint8_t *)&v11);
    if ( dword_2A008AC > 0 )
    {
      RBX::Analytics::Event::trackEvent("Game", "SecurityException", "Hooks are removed", 0, 0);
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, bool, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
        this,
        "Hrm",
        28,
        dword_2A008AC > 1,
        "RbxHooksAreRemoved",
        0);
    }
  }
}


// Address: 0x10044d0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator22onClientHookScanReportEhRNS0_13NetworkStreamE
void __fastcall RBX::Network::CheatHandlingServerReplicator::onClientHookScanReport(
        RBX::Network::CheatHandlingServerReplicator *this,
        uint8_t version,
        RBX::Network::NetworkStream *inBitstream)
{
  if ( dword_2A008AC > 0 )
  {
    RBX::Analytics::Event::trackEvent("Game", "SecurityException", "Hooks are removed", 0, 0);
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, bool, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
      this,
      "Hrm",
      28,
      dword_2A008AC > 1,
      "RbxHooksAreRemoved",
      0);
  }
}


// Address: 0x1004530 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator27onClientScanReportBadModuleEjmjjRNS0_13NetworkStreamE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::CheatHandlingServerReplicator::onClientScanReportBadModule(
        RBX::Network::CheatHandlingServerReplicator *this,
        uint32_t type,
        uint64_t time,
        uint32_t version,
        uint32_t flags,
        RBX::Network::NetworkStream *inBitstream)
{
  uint32_t v10; // r13d
  RBX::Network::CheatHandlingServerReplicator *v11; // r14
  int v12; // edx
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  int v19; // r9d
  int v20; // edx
  int v21; // ecx
  int v22; // r8d
  int v23; // r9d
  int v24; // edx
  int v25; // ecx
  int v26; // r8d
  int v27; // r9d
  int v28; // edx
  int v29; // ecx
  int v30; // r8d
  int v31; // r9d
  int *v32; // rdi
  int v33; // edx
  int v34; // ecx
  int v35; // r8d
  int v36; // r9d
  uint32_t v37; // r13d
  uint64_t v38; // r12
  __int64 v39; // rbx
  __int64 v40; // r15
  RBX::Analytics::InfluxDb::Points *v41; // rbp
  char *v42; // rbx
  __int64 v43; // r9 OVERLAPPED
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> *p_scanAnalytics; // r8
  std::__shared_weak_count *cntrl; // rbp
  signed int v46; // eax
  RBX::Network::Replicator::ClientCrashRequestItem *v47; // rbx
  int v48; // ecx
  __int64 v49; // [rsp+0h] [rbp-1B8h]
  __int64 v50; // [rsp+0h] [rbp-1B8h]
  __int64 v51; // [rsp+0h] [rbp-1B8h]
  __int64 v52; // [rsp+0h] [rbp-1B8h]
  __int64 v53; // [rsp+0h] [rbp-1B8h]
  __int64 v54; // [rsp+0h] [rbp-1B8h]
  int v55; // [rsp+8h] [rbp-1B0h] BYREF
  uint32_t v56; // [rsp+Ch] [rbp-1ACh]
  int v57; // [rsp+10h] [rbp-1A8h] BYREF
  int v58; // [rsp+18h] [rbp-1A0h]
  void *ptr; // [rsp+20h] [rbp-198h]
  RBX::Network::Replicator *replicator; // [rsp+28h] [rbp-190h]
  void *v61[2]; // [rsp+30h] [rbp-188h] BYREF
  void *v62; // [rsp+40h] [rbp-178h]
  int v63; // [rsp+48h] [rbp-170h]
  int v64[4]; // [rsp+50h] [rbp-168h] BYREF
  void *v65; // [rsp+60h] [rbp-158h]
  int v66; // [rsp+68h] [rbp-150h]
  int v67[4]; // [rsp+70h] [rbp-148h] BYREF
  void *v68; // [rsp+80h] [rbp-138h]
  int v69; // [rsp+88h] [rbp-130h]
  void *v70[2]; // [rsp+90h] [rbp-128h] BYREF
  void *v71; // [rsp+A0h] [rbp-118h]
  __int64 v72; // [rsp+A8h] [rbp-110h]
  int v73[4]; // [rsp+B0h] [rbp-108h] BYREF
  void *v74; // [rsp+C0h] [rbp-F8h]
  int v75[4]; // [rsp+D0h] [rbp-E8h] BYREF
  void *v76; // [rsp+E0h] [rbp-D8h]
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> scanAnalytics; // [rsp+E8h] [rbp-D0h] BYREF
  int v78[4]; // [rsp+F8h] [rbp-C0h] BYREF
  void *v79; // [rsp+108h] [rbp-B0h]
  _BYTE v80[16]; // [rsp+110h] [rbp-A8h] BYREF
  void *v81; // [rsp+120h] [rbp-98h]
  _BYTE v82[16]; // [rsp+128h] [rbp-90h] BYREF
  void *v83; // [rsp+138h] [rbp-80h]
  _BYTE v84[16]; // [rsp+140h] [rbp-78h] BYREF
  void *v85; // [rsp+150h] [rbp-68h]
  _BYTE v86[16]; // [rsp+158h] [rbp-60h] BYREF
  void *v87; // [rsp+168h] [rbp-50h]
  _BYTE v88[16]; // [rsp+170h] [rbp-48h] BYREF
  void *v89; // [rsp+180h] [rbp-38h]

  v10 = type;
  v11 = this;
  *(_OWORD *)v75 = 0;
  v76 = 0;
  *(_OWORD *)v73 = 0;
  v74 = 0;
  *(_OWORD *)v70 = 0;
  v71 = 0;
  *(_OWORD *)v67 = 0;
  v68 = 0;
  *(_OWORD *)v64 = 0;
  v65 = 0;
  *(_OWORD *)v61 = 0;
  v62 = 0;
  HIWORD(v55) = 0;
  RBX::operator>>(inBitstream, (std::string *)v75);
  RBX::operator>>(inBitstream, (std::string *)v73);
  RBX::operator>>(inBitstream, (std::string *)v70);
  RBX::operator>>(inBitstream, (std::string *)v67);
  RBX::operator>>(inBitstream, (std::string *)v64);
  RBX::operator>>(inBitstream, (std::string *)v61);
  if ( version )
  {
    RBX::operator>>(inBitstream, (uint8_t *)&v55 + 3);
    RBX::operator>>(inBitstream, (uint8_t *)&v55 + 2);
  }
  if ( stru_2A00928.value )
    _InterlockedAdd((volatile signed __int32 *)this + 8031, 1u);
  RBX::Network::decryptScanStringData(
    (int)v88,
    (int)v75,
    v12,
    v13,
    v14,
    v15,
    v49,
    v55,
    v57,
    v58,
    (char)ptr,
    (int)replicator,
    v61[0],
    (__int64)v61[1],
    (__int64)v62,
    v63,
    v64[0],
    v64[2],
    (int)v65,
    v66,
    v67[0],
    v67[2],
    (char)v68,
    v69,
    v70[0],
    (int)v70[1],
    (int)v71,
    v72);
  RBX::Network::decryptScanStringData(
    (int)v80,
    (int)v73,
    v16,
    v17,
    v18,
    v19,
    v50,
    v55,
    v57,
    v58,
    (char)ptr,
    (int)replicator,
    v61[0],
    (__int64)v61[1],
    (__int64)v62,
    v63,
    v64[0],
    v64[2],
    (int)v65,
    v66,
    v67[0],
    v67[2],
    (char)v68,
    v69,
    v70[0],
    (int)v70[1],
    (int)v71,
    v72);
  RBX::Network::decryptScanStringData(
    (int)v78,
    (int)v70,
    v20,
    v21,
    v22,
    v23,
    v51,
    v55,
    v57,
    v58,
    (char)ptr,
    (int)replicator,
    v61[0],
    (__int64)v61[1],
    (__int64)v62,
    v63,
    v64[0],
    v64[2],
    (int)v65,
    v66,
    v67[0],
    v67[2],
    (char)v68,
    v69,
    v70[0],
    (int)v70[1],
    (int)v71,
    v72);
  RBX::Network::decryptScanStringData(
    (int)v86,
    (int)v67,
    v24,
    v25,
    v26,
    v27,
    v52,
    v55,
    v57,
    v58,
    (char)ptr,
    (int)replicator,
    v61[0],
    (__int64)v61[1],
    (__int64)v62,
    v63,
    v64[0],
    v64[2],
    (int)v65,
    v66,
    v67[0],
    v67[2],
    (char)v68,
    v69,
    v70[0],
    (int)v70[1],
    (int)v71,
    v72);
  RBX::Network::decryptScanStringData(
    (int)v84,
    (int)v64,
    v28,
    v29,
    v30,
    v31,
    v53,
    v55,
    v57,
    v58,
    (char)ptr,
    (int)replicator,
    v61[0],
    (__int64)v61[1],
    (__int64)v62,
    v63,
    v64[0],
    v64[2],
    (int)v65,
    v66,
    v67[0],
    v67[2],
    (char)v68,
    v69,
    v70[0],
    (int)v70[1],
    (int)v71,
    v72);
  v32 = (int *)v82;
  RBX::Network::decryptScanStringData(
    (int)v82,
    (int)v61,
    v33,
    v34,
    v35,
    v36,
    v54,
    v55,
    v57,
    v58,
    (char)ptr,
    (int)replicator,
    v61[0],
    (__int64)v61[1],
    (__int64)v62,
    v63,
    v64[0],
    v64[2],
    (int)v65,
    v66,
    v67[0],
    v67[2],
    (char)v68,
    v69,
    v70[0],
    (int)v70[1],
    (int)v71,
    v72);
  if ( !*((_QWORD *)v11 + 3876) )
    goto LABEL_24;
  if ( stru_2A002D0.value )
  {
    if ( !(_BYTE)byte_2A00B80 && __cxa_guard_acquire(&byte_2A00B80) )
    {
      xmmword_2A00B38 = 0;
      unk_2A00B28 = 0;
      xmmword_2A00B18 = 0;
      xmmword_2A00B08 = 0;
      qword_2A00B48 = (__int64)&xmmword_2A002E8;
      xmmword_2A00B50 = 0;
      qword_2A00B60 = 0;
      v48 = 60;
      if ( dword_284F728 > 59 )
        v48 = dword_284F728;
      dword_2A00B68 = v48;
      qword_2A00B70 = 0;
      qword_2A00B78 = (__int64)";";
      qword_2A00B00 = &off_288BDE8;
      __cxa_atexit(
        (void (*)(void *))DynamicFlagValueList<std::string>::~DynamicFlagValueList,
        &qword_2A00B00,
        &dso_handle);
      __cxa_guard_release(&byte_2A00B80);
    }
    std::mutex::lock((std::mutex *)&xmmword_2A00B08);
    replicator = v11;
    v56 = type;
    v37 = flags;
    v38 = time;
    DynamicFlagValueList<std::string>::checkUpdate((DynamicFlagValueList<std::string > *)&qword_2A00B00);
    v39 = qword_2A00B30;
    v40 = xmmword_2A00B38;
    if ( qword_2A00B30 == (_QWORD)xmmword_2A00B38 )
    {
LABEL_11:
      v32 = (int *)&xmmword_2A00B08;
      std::mutex::unlock((std::mutex *)&xmmword_2A00B08);
      time = v38;
      flags = v37;
      v10 = v56;
      v11 = replicator;
    }
    else
    {
      while ( !(*(unsigned __int8 (__fastcall **)(void *, int *, __int64))(qword_2A00B00 + 16LL))(
                 &qword_2A00B00,
                 v78,
                 v39) )
      {
        v39 += 24;
        if ( v40 == v39 )
          goto LABEL_11;
      }
      v32 = (int *)&xmmword_2A00B08;
      std::mutex::unlock((std::mutex *)&xmmword_2A00B08);
      v46 = dword_284F808;
      time = v38;
      flags = v37;
      v10 = v56;
      v11 = replicator;
      if ( dword_284F808 == -1 )
      {
        v46 = RBX::globalRand() % 0x2710;
        dword_284F808 = v46;
      }
      if ( v46 < dword_2A00304 )
      {
        v47 = (RBX::Network::Replicator::ClientCrashRequestItem *)operator new(0x30u);
        RBX::Network::Replicator::ClientCrashRequestItem::ClientCrashRequestItem(v47, v11);
        v32 = (int *)((char *)v11 + 7976);
        RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)((char *)v11 + 7976), v47);
      }
    }
  }
  if ( stru_2A00958.value )
  {
    RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitDetectMethod(
      (RBX::Network::CheatHandlingServerReplicator *)v32,
      HIBYTE(v55));
    RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitLoadType(
      (RBX::Network::CheatHandlingServerReplicator *)v32,
      BYTE2(v55));
    RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitLocation(
      (RBX::Network::CheatHandlingServerReplicator *)v32,
      flags,
      (const std::string *)v80);
  }
  v56 = flags;
  v41 = (RBX::Analytics::InfluxDb::Points *)operator new(0x50u);
  RBX::Analytics::InfluxDb::Points::Points(v41, -1);
  v42 = (char *)operator new(0x20u);
  *(_OWORD *)(v42 + 8) = 0;
  *(_QWORD *)v42 = &off_288BFC8;
  *((_QWORD *)v42 + 3) = v41;
  RBX::Analytics::InfluxDb::Points::addPoint(v41, "RP0", (const std::string *)v88);
  RBX::Analytics::InfluxDb::Points::addPoint(v41, "RP1", (const std::string *)v80);
  RBX::Analytics::InfluxDb::Points::addPoint(v41, "RP2", (const std::string *)v78);
  RBX::Analytics::InfluxDb::Points::addPoint(v41, "RP3", (const std::string *)v86);
  RBX::Analytics::InfluxDb::Points::addPoint(v41, "RP4", (const std::string *)v84);
  RBX::Analytics::InfluxDb::Points::addPoint(v41, "RP5", (const std::string *)v82);
  std::to_string((int)&v57);
  RBX::Analytics::InfluxDb::Points::addPoint(v41, "RP6", (const std::string *)&v57);
  if ( (v57 & 1) != 0 )
    operator delete(ptr);
  std::to_string((int)&v57);
  RBX::Analytics::InfluxDb::Points::addPoint(v41, "RP7", (const std::string *)&v57);
  if ( (v57 & 1) != 0 )
    operator delete(ptr);
  if ( stru_2A00260.value )
  {
    RBX::Analytics::InfluxDb::Points::addPoint(v41, "RP8", (const char *)&uri_string);
    RBX::Analytics::InfluxDb::Points::addPoint(v41, "RP9", (const char *)&uri_string);
  }
  scanAnalytics.__ptr_ = v41;
  scanAnalytics.__cntrl_ = (std::__shared_weak_count *)v42;
  _InterlockedAdd64((volatile signed __int64 *)v42 + 1, 1u);
  p_scanAnalytics = &scanAnalytics;
  RBX::Network::CheatHandlingServerReplicator::writeClientSecurityReport(
    v11,
    v10,
    time,
    v56,
    *(std::shared_ptr<RBX::Analytics::InfluxDb::Points> *)(&v43 - 1));
  cntrl = scanAnalytics.__cntrl_;
  if ( scanAnalytics.__cntrl_ )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)scanAnalytics.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
      std::__shared_weak_count::__release_weak(cntrl);
    }
  }
  if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v42 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v42 + 16LL))(v42);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v42);
    if ( (v82[0] & 1) == 0 )
    {
LABEL_25:
      if ( (v84[0] & 1) == 0 )
        goto LABEL_26;
      goto LABEL_40;
    }
  }
  else
  {
LABEL_24:
    if ( (v82[0] & 1) == 0 )
      goto LABEL_25;
  }
  operator delete(v83);
  if ( (v84[0] & 1) == 0 )
  {
LABEL_26:
    if ( (v86[0] & 1) == 0 )
      goto LABEL_27;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v85);
  if ( (v86[0] & 1) == 0 )
  {
LABEL_27:
    if ( (v78[0] & 1) == 0 )
      goto LABEL_28;
    goto LABEL_42;
  }
LABEL_41:
  operator delete(v87);
  if ( (v78[0] & 1) == 0 )
  {
LABEL_28:
    if ( (v80[0] & 1) == 0 )
      goto LABEL_29;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(v79);
  if ( (v80[0] & 1) == 0 )
  {
LABEL_29:
    if ( (v88[0] & 1) == 0 )
      goto LABEL_30;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v81);
  if ( (v88[0] & 1) == 0 )
  {
LABEL_30:
    if ( ((__int64)v61[0] & 1) == 0 )
      goto LABEL_31;
    goto LABEL_45;
  }
LABEL_44:
  operator delete(v89);
  if ( ((__int64)v61[0] & 1) == 0 )
  {
LABEL_31:
    if ( (v64[0] & 1) == 0 )
      goto LABEL_32;
    goto LABEL_46;
  }
LABEL_45:
  operator delete(v62);
  if ( (v64[0] & 1) == 0 )
  {
LABEL_32:
    if ( (v67[0] & 1) == 0 )
      goto LABEL_33;
    goto LABEL_47;
  }
LABEL_46:
  operator delete(v65);
  if ( (v67[0] & 1) == 0 )
  {
LABEL_33:
    if ( ((__int64)v70[0] & 1) == 0 )
      goto LABEL_34;
    goto LABEL_48;
  }
LABEL_47:
  operator delete(v68);
  if ( ((__int64)v70[0] & 1) == 0 )
  {
LABEL_34:
    if ( (v73[0] & 1) == 0 )
      goto LABEL_35;
    goto LABEL_49;
  }
LABEL_48:
  operator delete(v71);
  if ( (v73[0] & 1) == 0 )
  {
LABEL_35:
    if ( (v75[0] & 1) == 0 )
      return;
    goto LABEL_36;
  }
LABEL_49:
  operator delete(v74);
  if ( (v75[0] & 1) != 0 )
LABEL_36:
    operator delete(v76);
}


// Address: 0x1005450 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator30onClientScanReportThreadTamperEjmjjRNS0_13NetworkStreamE
void __fastcall RBX::Network::CheatHandlingServerReplicator::onClientScanReportThreadTamper(
        RBX::Network::CheatHandlingServerReplicator *this,
        uint32_t type,
        uint64_t time,
        uint32_t version,
        uint32_t flags,
        RBX::Network::NetworkStream *inBitstream)
{
  RBX::Analytics::InfluxDb::Points *v8; // r12
  char *v9; // rbp
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> v10; // r8
  std::__shared_weak_count *cntrl; // rbx
  __int128 v12; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  char *value; // [rsp+18h] [rbp-50h]
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> scanAnalytics; // [rsp+20h] [rbp-48h] BYREF
  RBX::Network::CheatHandlingServerReplicator *v16; // [rsp+30h] [rbp-38h]

  if ( !*((_QWORD *)this + 3876) )
    return;
  v16 = this;
  if ( flags == 2 )
  {
    value = "Exit Unexpectedly";
    if ( !stru_2A00958.value )
      goto LABEL_14;
    ptr = operator new(0x30u);
    v12 = xmmword_3E9940;
    strcpy((char *)ptr, "ExploitsDetection-ThreadTamper-Terminated");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v12, 1, 0);
    goto LABEL_11;
  }
  if ( flags == 1 )
  {
    value = "Suspended";
    if ( !stru_2A00958.value )
      goto LABEL_14;
    ptr = operator new(0x30u);
    v12 = *(_OWORD *)&xmmword_3E5060;
    strcpy((char *)ptr, "ExploitsDetection-ThreadTamper-Suspended");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v12, 1, 0);
LABEL_11:
    if ( (v12 & 1) != 0 )
      operator delete(ptr);
    goto LABEL_14;
  }
  if ( flags )
  {
    value = "Unknown";
  }
  else
  {
    value = "Timeout";
    if ( stru_2A00958.value )
    {
      ptr = operator new(0x30u);
      v12 = xmmword_3E6AA0;
      strcpy((char *)ptr, "ExploitsDetection-ThreadTamper-Timeout");
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v12, 1, 0);
      goto LABEL_11;
    }
  }
LABEL_14:
  v8 = (RBX::Analytics::InfluxDb::Points *)operator new(0x50u);
  RBX::Analytics::InfluxDb::Points::Points(v8, -1);
  v9 = (char *)operator new(0x20u);
  *(_OWORD *)(v9 + 8) = 0;
  *(_QWORD *)v9 = &off_288BFC8;
  *((_QWORD *)v9 + 3) = v8;
  RBX::Analytics::InfluxDb::Points::addPoint(v8, "RP0", value);
  scanAnalytics.__ptr_ = v8;
  scanAnalytics.__cntrl_ = (std::__shared_weak_count *)v9;
  _InterlockedAdd64((volatile signed __int64 *)v9 + 1, 1u);
  v10.__ptr_ = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)&scanAnalytics;
  RBX::Network::CheatHandlingServerReplicator::writeClientSecurityReport(v16, type, time, flags, v10);
  cntrl = scanAnalytics.__cntrl_;
  if ( scanAnalytics.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)scanAnalytics.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
  }
}


// Address: 0x1005770 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator24onClientScanReportStatusEjmjjRNS0_13NetworkStreamE
void __fastcall RBX::Network::CheatHandlingServerReplicator::onClientScanReportStatus(
        RBX::Network::CheatHandlingServerReplicator *this,
        uint32_t type,
        uint64_t time,
        uint32_t version,
        uint32_t flags,
        RBX::Network::NetworkStream *inBitstream)
{
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  int v17; // edx
  int v18; // ecx
  int v19; // r8d
  int v20; // r9d
  RBX::Analytics::InfluxDb::Points *v21; // rbp
  char *v22; // rbx
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> v23; // r8
  std::__shared_weak_count *cntrl; // rbp
  __int64 v25; // [rsp+0h] [rbp-128h]
  __int64 v26; // [rsp+0h] [rbp-128h]
  __int64 v27; // [rsp+0h] [rbp-128h]
  int v28; // [rsp+8h] [rbp-120h]
  int v29; // [rsp+8h] [rbp-120h]
  int v30; // [rsp+8h] [rbp-120h]
  uint8_t value; // [rsp+Fh] [rbp-119h] BYREF
  unsigned int v32; // [rsp+10h] [rbp-118h] BYREF
  int v33; // [rsp+18h] [rbp-110h]
  void *ptr; // [rsp+20h] [rbp-108h]
  uint32_t v35; // [rsp+28h] [rbp-100h] BYREF
  uint32_t v36; // [rsp+2Ch] [rbp-FCh] BYREF
  void *v37; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v38; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v39[2]; // [rsp+40h] [rbp-E8h] BYREF
  void *v40; // [rsp+50h] [rbp-D8h]
  int v41; // [rsp+58h] [rbp-D0h]
  int v42[4]; // [rsp+60h] [rbp-C8h] BYREF
  void *v43; // [rsp+70h] [rbp-B8h]
  int v44; // [rsp+78h] [rbp-B0h]
  char v45[16]; // [rsp+80h] [rbp-A8h] BYREF
  void *v46; // [rsp+90h] [rbp-98h]
  int v47; // [rsp+98h] [rbp-90h]
  int v48; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-80h]
  void *v50; // [rsp+B0h] [rbp-78h]
  _BYTE v51[16]; // [rsp+B8h] [rbp-70h] BYREF
  void *v52; // [rsp+C8h] [rbp-60h]
  _BYTE v53[16]; // [rsp+D0h] [rbp-58h] BYREF
  void *v54; // [rsp+E0h] [rbp-48h]
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> scanAnalytics; // [rsp+E8h] [rbp-40h] BYREF

  *(_OWORD *)v45 = 0;
  v46 = 0;
  *(_OWORD *)v42 = 0;
  v43 = 0;
  *(_OWORD *)v39 = 0;
  v40 = 0;
  value = 0;
  LODWORD(v38) = 0;
  v37 = 0;
  v36 = 0;
  v35 = 0;
  RBX::operator>>(inBitstream, (std::string *)v45);
  RBX::operator>>(inBitstream, (std::string *)v42);
  RBX::operator>>(inBitstream, (std::string *)v39);
  RBX::operator>>(inBitstream, &value);
  RBX::operator>>(inBitstream, (uint32_t *)&v38);
  RBX::operator>>(inBitstream, (uint32_t *)&v37 + 1);
  RBX::operator>>(inBitstream, (uint32_t *)&v37);
  RBX::operator>>(inBitstream, &v36);
  RBX::operator>>(inBitstream, &v35);
  if ( !stru_2A00260.value )
    goto LABEL_23;
  RBX::Network::decryptScanStringData(
    (int)v53,
    (int)v45,
    v9,
    v10,
    v11,
    v12,
    v25,
    v28,
    v32,
    v33,
    (char)ptr,
    v35,
    v37,
    v38,
    v39[0],
    v39[1],
    (int)v40,
    v41,
    v42[0],
    v42[2],
    (int)v43,
    v44,
    v45[0],
    *(int *)&v45[8],
    v46,
    v47,
    v48,
    v49);
  RBX::Network::decryptScanStringData(
    (int)v51,
    (int)v42,
    v13,
    v14,
    v15,
    v16,
    v26,
    v29,
    v32,
    v33,
    (char)ptr,
    v35,
    v37,
    v38,
    v39[0],
    v39[1],
    (int)v40,
    v41,
    v42[0],
    v42[2],
    (int)v43,
    v44,
    v45[0],
    *(int *)&v45[8],
    v46,
    v47,
    v48,
    v49);
  RBX::Network::decryptScanStringData(
    (int)&v48,
    (int)v39,
    v17,
    v18,
    v19,
    v20,
    v27,
    v30,
    v32,
    v33,
    (char)ptr,
    v35,
    v37,
    v38,
    v39[0],
    v39[1],
    (int)v40,
    v41,
    v42[0],
    v42[2],
    (int)v43,
    v44,
    v45[0],
    *(int *)&v45[8],
    v46,
    v47,
    v48,
    v49);
  if ( !*((_QWORD *)this + 3876) )
    goto LABEL_19;
  v21 = (RBX::Analytics::InfluxDb::Points *)operator new(0x50u);
  RBX::Analytics::InfluxDb::Points::Points(v21, -1);
  HIDWORD(v38) = flags;
  v22 = (char *)operator new(0x20u);
  *(_OWORD *)(v22 + 8) = 0;
  *(_QWORD *)v22 = &off_288BFC8;
  *((_QWORD *)v22 + 3) = v21;
  RBX::Analytics::InfluxDb::Points::addPoint(v21, "RP0", (const std::string *)v53);
  RBX::Analytics::InfluxDb::Points::addPoint(v21, "RP1", (const std::string *)v51);
  std::to_string((unsigned int)&v32);
  RBX::Analytics::InfluxDb::Points::addPoint(v21, "RP2", (const std::string *)&v32);
  if ( (v32 & 1) != 0 )
    operator delete(ptr);
  std::to_string((unsigned int)&v32);
  RBX::Analytics::InfluxDb::Points::addPoint(v21, "RP3", (const std::string *)&v32);
  if ( (v32 & 1) != 0 )
    operator delete(ptr);
  std::to_string((unsigned int)&v32);
  RBX::Analytics::InfluxDb::Points::addPoint(v21, "RP4", (const std::string *)&v32);
  if ( (v32 & 1) != 0 )
    operator delete(ptr);
  std::to_string((unsigned int)&v32);
  RBX::Analytics::InfluxDb::Points::addPoint(v21, "RP5", (const std::string *)&v32);
  if ( (v32 & 1) != 0 )
    operator delete(ptr);
  std::to_string((unsigned int)&v32);
  RBX::Analytics::InfluxDb::Points::addPoint(v21, "RP6", (const std::string *)&v32);
  if ( (v32 & 1) != 0 )
    operator delete(ptr);
  std::to_string((unsigned int)&v32);
  RBX::Analytics::InfluxDb::Points::addPoint(v21, "RP7", (const std::string *)&v32);
  if ( (v32 & 1) != 0 )
    operator delete(ptr);
  RBX::Analytics::InfluxDb::Points::addPoint(v21, "RP8", (const std::string *)&v48);
  RBX::Analytics::InfluxDb::Points::addPoint(v21, "RP9", (const char *)&uri_string);
  scanAnalytics.__ptr_ = v21;
  scanAnalytics.__cntrl_ = (std::__shared_weak_count *)v22;
  _InterlockedAdd64((volatile signed __int64 *)v22 + 1, 1u);
  v23.__ptr_ = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)&scanAnalytics;
  RBX::Network::CheatHandlingServerReplicator::writeClientSecurityReport(this, type, time, HIDWORD(v38), v23);
  cntrl = scanAnalytics.__cntrl_;
  if ( scanAnalytics.__cntrl_ )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)scanAnalytics.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
      std::__shared_weak_count::__release_weak(cntrl);
    }
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
LABEL_19:
    if ( (v48 & 1) == 0 )
      goto LABEL_20;
LABEL_32:
    operator delete(v50);
    if ( (v51[0] & 1) == 0 )
    {
LABEL_21:
      if ( (v53[0] & 1) == 0 )
        goto LABEL_23;
      goto LABEL_22;
    }
    goto LABEL_33;
  }
  (*(void (__fastcall **)(char *))(*(_QWORD *)v22 + 16LL))(v22);
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v22);
  if ( (v48 & 1) != 0 )
    goto LABEL_32;
LABEL_20:
  if ( (v51[0] & 1) == 0 )
    goto LABEL_21;
LABEL_33:
  operator delete(v52);
  if ( (v53[0] & 1) != 0 )
LABEL_22:
    operator delete(v54);
LABEL_23:
  if ( (v39[0] & 1) != 0 )
  {
    operator delete(v40);
    if ( (v42[0] & 1) == 0 )
    {
LABEL_25:
      if ( (v45[0] & 1) == 0 )
        return;
      goto LABEL_26;
    }
  }
  else if ( (v42[0] & 1) == 0 )
  {
    goto LABEL_25;
  }
  operator delete(v43);
  if ( (v45[0] & 1) != 0 )
LABEL_26:
    operator delete(v46);
}


// Address: 0x1005df0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator25onClientScanReportGenericEjmjjRNS0_13NetworkStreamE
// local variable allocation has failed, the output may be wrong!
RBX::Network::ServerReplicator::KickCounterType __fastcall RBX::Network::CheatHandlingServerReplicator::onClientScanReportGeneric(
        RBX::Network::CheatHandlingServerReplicator *this,
        uint32_t type,
        uint64_t time,
        uint32_t version,
        uint32_t flags,
        RBX::Network::NetworkStream *inBitstream)
{
  int v8; // edx
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  bool v12; // bl
  bool isNumber; // al
  bool v14; // al
  __int64 v15; // r14
  RBX::json::Value v16; // rax
  char *v17; // rsi
  unsigned __int64 v18; // rdx
  bool v19; // bl
  RBX::Network::ServerReplicator::KickCounterType v20; // ebx
  uint64_t v21; // r13
  const char *v22; // rdi
  __int64 v23; // r12
  char *v24; // rax
  const void *v25; // r15
  size_t v26; // rax
  size_t v27; // rbp
  char *v28; // r14
  size_t v29; // rbx
  RBX::json::Value v30; // rax
  unsigned int v31; // r12d
  RBX::json::Value v32; // rax
  RBX::json::Value v33; // rax
  uint32_t v34; // r15d
  RBX::json::Value v35; // rax
  RBX::json::Value v36; // rax
  unsigned int v37; // ebx
  RBX::json::Value v38; // rax
  RBX::json::Value v39; // rax
  RBX::json::Value v40; // rax
  RBX::json::Value v41; // rax
  RBX::Analytics::InfluxDb::Points *v42; // r13
  char *v43; // rbx
  __int64 v44; // r9 OVERLAPPED
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> *p_scanAnalytics; // r8
  std::__shared_weak_count *cntrl; // rbx
  RBX::Analytics::InfluxDb::Points *v47; // rbx
  std::__shared_weak_count *v48; // r14
  unsigned int v49; // ebp
  volatile signed __int64 *v50; // r12
  RBX::json::Value *v51; // rax
  _BYTE *v52; // rsi
  unsigned __int64 v53; // rdx
  RBX::json::Value *v54; // rax
  _BYTE *v55; // rsi
  unsigned __int64 v56; // rdx
  __int64 v57; // rax
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> *v58; // rax
  __int64 v59; // rax
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> *v60; // rax
  RBX::Network::CheatHandlingServerReplicator *v61; // rdi
  std::__shared_weak_count *v63; // rbx
  __int64 v64; // rax
  int v65; // edx
  int v66; // ebp
  struct _Unwind_Exception *v67; // r15
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> v68; // [rsp+0h] [rbp-2B8h] BYREF
  RBX::Network::CheatHandlingServerReplicator *v69; // [rsp+10h] [rbp-2A8h]
  RBX::json::Value dest; // [rsp+20h] [rbp-298h] BYREF
  void *v71; // [rsp+30h] [rbp-288h]
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> v72; // [rsp+40h] [rbp-278h] BYREF
  void *v73; // [rsp+50h] [rbp-268h]
  RBX::json::Value v74; // [rsp+60h] [rbp-258h] BYREF
  void *v75; // [rsp+70h] [rbp-248h]
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> v76; // [rsp+80h] [rbp-238h] BYREF
  void *v77; // [rsp+90h] [rbp-228h]
  uint32_t v78; // [rsp+98h] [rbp-220h]
  uint32_t method; // [rsp+9Ch] [rbp-21Ch]
  __int128 v80; // [rsp+A0h] [rbp-218h] BYREF
  void *v81; // [rsp+B0h] [rbp-208h]
  char s[16]; // [rsp+C0h] [rbp-1F8h] BYREF
  void *v83; // [rsp+D0h] [rbp-1E8h]
  RBX::json::Value v84; // [rsp+E0h] [rbp-1D8h] BYREF
  void *value; // [rsp+F0h] [rbp-1C8h]
  RBX::json::Value v86; // [rsp+100h] [rbp-1B8h] BYREF
  RBX::json::Value v87; // [rsp+110h] [rbp-1A8h] BYREF
  void *v88; // [rsp+120h] [rbp-198h]
  RBX::json::Value v89; // [rsp+130h] [rbp-188h] BYREF
  unsigned __int8 v90; // [rsp+140h] [rbp-178h] BYREF
  _BYTE v91[7]; // [rsp+141h] [rbp-177h] BYREF
  unsigned __int64 v92; // [rsp+148h] [rbp-170h]
  void *v93; // [rsp+150h] [rbp-168h]
  unsigned int v94; // [rsp+158h] [rbp-160h]
  uint32_t v95; // [rsp+15Ch] [rbp-15Ch]
  RBX::json::Value v96; // [rsp+160h] [rbp-158h] BYREF
  void *v97; // [rsp+170h] [rbp-148h]
  RBX::json::Value v98; // [rsp+180h] [rbp-138h] BYREF
  void *v99; // [rsp+190h] [rbp-128h]
  RBX::json::Value v100; // [rsp+198h] [rbp-120h] BYREF
  volatile signed __int64 *v101; // [rsp+1A8h] [rbp-110h]
  RBX::Network::CheatHandlingServerReplicator *v102; // [rsp+1B0h] [rbp-108h]
  _BYTE v103[16]; // [rsp+1B8h] [rbp-100h] BYREF
  void *v104; // [rsp+1C8h] [rbp-F0h]
  std::__shared_weak_count *v105; // [rsp+1D0h] [rbp-E8h]
  volatile signed __int64 *v106; // [rsp+1D8h] [rbp-E0h]
  __int128 v107; // [rsp+1E0h] [rbp-D8h] BYREF
  void *v108; // [rsp+1F0h] [rbp-C8h]
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> scanAnalytics; // [rsp+200h] [rbp-B8h] BYREF
  RBX::json::Value v110; // [rsp+210h] [rbp-A8h] BYREF
  RBX::json::Document v111; // [rsp+220h] [rbp-98h] BYREF
  int32_t location[2]; // [rsp+238h] [rbp-80h]
  uint64_t v113; // [rsp+240h] [rbp-78h]
  _BYTE v114[16]; // [rsp+248h] [rbp-70h] BYREF
  void *ptr; // [rsp+258h] [rbp-60h]
  _BYTE v116[16]; // [rsp+260h] [rbp-58h] BYREF
  void *v117; // [rsp+270h] [rbp-48h]
  RBX::Analytics::InfluxDb::Points *v118; // [rsp+278h] [rbp-40h]
  std::__shared_weak_count *v119; // [rsp+280h] [rbp-38h]

  v102 = this;
  v107 = 0;
  v108 = 0;
  RBX::operator>>(inBitstream, (std::string *)&v107);
  std::string::basic_string(v114, &v107);
  RBX::Security::CsrGeneric::obfuscate((unsigned int)v116, (unsigned int)v114, v8, v9, v10, v11, (uint8_t)v68.__ptr_);
  if ( (v114[0] & 1) != 0 )
    operator delete(ptr);
  RBX::json::parse(&v111, (const std::string *)v116);
  if ( RBX::json::Document::hasError(&v111) )
    RBX::throw_runtime_error("Invalid JSON");
  if ( !RBX::json::Value::isObject(&v111) )
    RBX::throw_runtime_error("Generic report should be object");
  v110 = RBX::json::Value::operator[](&v111, "type");
  if ( !RBX::json::Value::isString(&v110) )
    RBX::throw_runtime_error("No 'type' node");
  *(_OWORD *)s = 0;
  v83 = 0;
  RBX::json::Value::getString(&v74, &v110, s);
  if ( ((__int64)v74.value & 1) != 0 )
  {
    if ( *(_QWORD *)&v74.isDead != 6 )
      goto LABEL_8;
  }
  else if ( (unsigned __int64)LOBYTE(v74.value) >> 1 != 6 )
  {
LABEL_8:
    v12 = 0;
    if ( ((__int64)v74.value & 1) == 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v12 = (unsigned int)std::string::compare(&v74, 0, -1, "module", 6) == 0;
  if ( ((__int64)v74.value & 1) != 0 )
LABEL_9:
    operator delete(v75);
LABEL_10:
  if ( (s[0] & 1) != 0 )
    operator delete(v83);
  if ( !v12 )
  {
    *(_OWORD *)s = 0;
    v83 = 0;
    RBX::json::Value::getString(&v74, &v110, s);
    if ( ((__int64)v74.value & 1) != 0 )
    {
      if ( *(_QWORD *)&v74.isDead != 7 )
        goto LABEL_30;
    }
    else if ( (unsigned __int64)LOBYTE(v74.value) >> 1 != 7 )
    {
LABEL_30:
      v19 = 0;
      if ( ((__int64)v74.value & 1) == 0 )
      {
LABEL_32:
        if ( (s[0] & 1) != 0 )
          operator delete(v83);
        if ( !v19 )
          RBX::throw_runtime_error("Unknown type");
        v20 = RBX::Network::ServerReplicator::KickCounterType::kHooksCheck;
        if ( stru_2A00958.value )
        {
          v74 = 0;
          v75 = 0;
          v75 = operator new(0x30u);
          v74 = (RBX::json::Value)xmmword_3E71C0;
          strcpy((char *)v75, "ExploitsDetection-ApiTamper-SysCall");
          RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v74, 1, 0);
          if ( ((__int64)v74.value & 1) != 0 )
            operator delete(v75);
        }
        goto LABEL_200;
      }
LABEL_31:
      operator delete(v75);
      goto LABEL_32;
    }
    v19 = (unsigned int)std::string::compare(&v74, 0, -1, "syscall", 7) == 0;
    if ( ((__int64)v74.value & 1) == 0 )
      goto LABEL_32;
    goto LABEL_31;
  }
  v100 = RBX::json::Value::operator[](&v111, "data");
  if ( !RBX::json::Value::isObject(&v100) )
    RBX::throw_runtime_error("No 'data' node");
  v74 = RBX::json::Value::operator[](&v100, "detectMethod");
  isNumber = RBX::json::Value::isNumber(&v74);
  method = 0;
  if ( isNumber )
  {
    v74 = RBX::json::Value::operator[](&v100, "detectMethod");
    method = RBX::json::Value::getInteger<unsigned int>(&v74);
  }
  v74 = RBX::json::Value::operator[](&v100, "loadType");
  v14 = RBX::json::Value::isNumber(&v74);
  v78 = 0;
  if ( v14 )
  {
    v74 = RBX::json::Value::operator[](&v100, "loadType");
    v78 = RBX::json::Value::getInteger<unsigned int>(&v74);
  }
  v89 = RBX::json::Value::operator[](&v100, "fileattrs");
  if ( !RBX::json::Value::isObject(&v89) )
    RBX::throw_runtime_error("No 'fileattrs' node");
  v95 = flags;
  v74 = 0;
  v75 = 0;
  *(_OWORD *)s = 0;
  v83 = 0;
  v98 = 0;
  v99 = 0;
  v96 = 0;
  v97 = 0;
  v87 = 0;
  v88 = 0;
  dest = RBX::json::Value::operator[](&v89, "location");
  v15 = 0;
  if ( RBX::json::Value::isNumber(&dest) )
  {
    dest = RBX::json::Value::operator[](&v89, "location");
    v15 = (unsigned int)RBX::json::Value::getInteger<int>(&dest);
  }
  dest = RBX::json::Value::operator[](&v89, "path");
  if ( !RBX::json::Value::isString(&dest) )
  {
LABEL_65:
    dest = RBX::json::Value::operator[](&v89, "company");
    if ( RBX::json::Value::isString(&dest) )
    {
      v76 = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>)RBX::json::Value::operator[](&v89, "company");
      v72 = 0;
      v73 = 0;
      RBX::json::Value::getString(&dest, &v76, &v72);
      if ( ((__int64)v98.value & 1) != 0 )
      {
        *(_BYTE *)v99 = 0;
        *(_QWORD *)&v98.isDead = 0;
      }
      else
      {
        LOWORD(v98.value) = 0;
      }
      std::string::reserve(&v98, 0);
      v99 = v71;
      v98 = dest;
      dest = 0;
      v71 = 0;
      if ( ((__int64)v72.__ptr_ & 1) != 0 )
        operator delete(v73);
    }
    dest = RBX::json::Value::operator[](&v89, "product");
    if ( RBX::json::Value::isString(&dest) )
    {
      v76 = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>)RBX::json::Value::operator[](&v89, "product");
      v72 = 0;
      v73 = 0;
      RBX::json::Value::getString(&dest, &v76, &v72);
      if ( ((__int64)v96.value & 1) != 0 )
      {
        *(_BYTE *)v97 = 0;
        *(_QWORD *)&v96.isDead = 0;
      }
      else
      {
        LOWORD(v96.value) = 0;
      }
      std::string::reserve(&v96, 0);
      v97 = v71;
      v96 = dest;
      dest = 0;
      v71 = 0;
      if ( ((__int64)v72.__ptr_ & 1) != 0 )
        operator delete(v73);
    }
    dest = RBX::json::Value::operator[](&v89, "matchedRules");
    if ( RBX::json::Value::isString(&dest) )
    {
      v76 = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>)RBX::json::Value::operator[](&v89, "matchedRules");
      v72 = 0;
      v73 = 0;
      RBX::json::Value::getString(&dest, &v76, &v72);
      if ( ((__int64)v87.value & 1) != 0 )
      {
        *(_BYTE *)v88 = 0;
        *(_QWORD *)&v87.isDead = 0;
      }
      else
      {
        LOWORD(v87.value) = 0;
      }
      std::string::reserve(&v87, 0);
      v88 = v71;
      v87 = dest;
      dest = 0;
      v71 = 0;
      if ( ((__int64)v72.__ptr_ & 1) != 0 )
        operator delete(v73);
    }
    v86 = RBX::json::Value::operator[](&v100, "scanresult");
    if ( !RBX::json::Value::isObject(&v86) )
      RBX::throw_runtime_error("No 'scanresult' node");
    dest = 0;
    v71 = 0;
    v72 = 0;
    v73 = 0;
    v76 = 0;
    v77 = 0;
    v30 = RBX::json::Value::operator[](&v86, "mflags");
    v68.__ptr_ = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)v30.value;
    LOBYTE(v68.__cntrl_) = v30.isDead;
    v31 = 0;
    if ( RBX::json::Value::isNumber((const RBX::json::Value *)&v68) )
    {
      v32 = RBX::json::Value::operator[](&v86, "mflags");
      v68.__ptr_ = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)v32.value;
      LOBYTE(v68.__cntrl_) = v32.isDead;
      v31 = RBX::json::Value::getInteger<unsigned int>((const RBX::json::Value *)&v68);
    }
    v33 = RBX::json::Value::operator[](&v86, "memsize");
    v68.__ptr_ = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)v33.value;
    LOBYTE(v68.__cntrl_) = v33.isDead;
    v34 = 0;
    if ( RBX::json::Value::isNumber((const RBX::json::Value *)&v68) )
    {
      v35 = RBX::json::Value::operator[](&v86, "memsize");
      v68.__ptr_ = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)v35.value;
      LOBYTE(v68.__cntrl_) = v35.isDead;
      v34 = RBX::json::Value::getInteger<unsigned int>((const RBX::json::Value *)&v68);
    }
    v36 = RBX::json::Value::operator[](&v86, "memregions");
    v68.__ptr_ = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)v36.value;
    LOBYTE(v68.__cntrl_) = v36.isDead;
    v37 = 0;
    if ( RBX::json::Value::isNumber((const RBX::json::Value *)&v68) )
    {
      v38 = RBX::json::Value::operator[](&v86, "memregions");
      v68.__ptr_ = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)v38.value;
      LOBYTE(v68.__cntrl_) = v38.isDead;
      v37 = RBX::json::Value::getInteger<unsigned int>((const RBX::json::Value *)&v68);
    }
    v39 = RBX::json::Value::operator[](&v86, "pehash");
    v68.__ptr_ = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)v39.value;
    LOBYTE(v68.__cntrl_) = v39.isDead;
    if ( RBX::json::Value::isString((const RBX::json::Value *)&v68) )
    {
      v84 = RBX::json::Value::operator[](&v86, "pehash");
      v80 = 0;
      v81 = 0;
      RBX::json::Value::getString(&v68, &v84, &v80);
      if ( ((__int64)dest.value & 1) != 0 )
      {
        *(_BYTE *)v71 = 0;
        *(_QWORD *)&dest.isDead = 0;
      }
      else
      {
        LOWORD(dest.value) = 0;
      }
      std::string::reserve(&dest, 0);
      v71 = v69;
      dest = (RBX::json::Value)v68;
      v68 = 0;
      v69 = 0;
      if ( (v80 & 1) != 0 )
        operator delete(v81);
    }
    v40 = RBX::json::Value::operator[](&v86, "strhash");
    v68.__ptr_ = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)v40.value;
    LOBYTE(v68.__cntrl_) = v40.isDead;
    if ( RBX::json::Value::isString((const RBX::json::Value *)&v68) )
    {
      v84 = RBX::json::Value::operator[](&v86, "strhash");
      v80 = 0;
      v81 = 0;
      RBX::json::Value::getString(&v68, &v84, &v80);
      if ( ((__int64)v72.__ptr_ & 1) != 0 )
      {
        *(_BYTE *)v73 = 0;
        v72.__cntrl_ = 0;
      }
      else
      {
        LOWORD(v72.__ptr_) = 0;
      }
      std::string::reserve(&v72, 0);
      v73 = v69;
      v72 = v68;
      v68 = 0;
      v69 = 0;
      if ( (v80 & 1) != 0 )
        operator delete(v81);
    }
    v41 = RBX::json::Value::operator[](&v86, "matchedRules");
    v68.__ptr_ = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)v41.value;
    LOBYTE(v68.__cntrl_) = v41.isDead;
    if ( RBX::json::Value::isString((const RBX::json::Value *)&v68) )
    {
      v84 = RBX::json::Value::operator[](&v86, "matchedRules");
      v80 = 0;
      v81 = 0;
      RBX::json::Value::getString(&v68, &v84, &v80);
      if ( ((__int64)v76.__ptr_ & 1) != 0 )
      {
        *(_BYTE *)v77 = 0;
        v76.__cntrl_ = 0;
      }
      else
      {
        LOWORD(v76.__ptr_) = 0;
      }
      std::string::reserve(&v76, 0);
      v77 = v69;
      v76 = v68;
      v68 = 0;
      v69 = 0;
      if ( (v80 & 1) != 0 )
        operator delete(v81);
    }
    if ( !stru_2A00988.value )
    {
LABEL_118:
      v94 = v37;
      v42 = (RBX::Analytics::InfluxDb::Points *)operator new(0x50u);
      RBX::Analytics::InfluxDb::Points::Points(v42, -1);
      v43 = (char *)operator new(0x20u);
      v106 = (volatile signed __int64 *)(v43 + 8);
      *(_OWORD *)(v43 + 8) = 0;
      *(_QWORD *)v43 = &off_288BFC8;
      *((_QWORD *)v43 + 3) = v42;
      v105 = (std::__shared_weak_count *)v43;
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "RP0", (const std::string *)&v74);
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "RP1", (const std::string *)s);
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "RP2", (const std::string *)&v72);
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "RP3", (const char *)&uri_string);
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "RP4", (const std::string *)&v98);
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "RP5", (const std::string *)&v96);
      std::to_string((int)&v68);
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "RP6", (const std::string *)&v68);
      if ( ((__int64)v68.__ptr_ & 1) != 0 )
        operator delete(v69);
      std::to_string((int)&v68);
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "RP7", (const std::string *)&v68);
      if ( ((__int64)v68.__ptr_ & 1) != 0 )
        operator delete(v69);
      if ( stru_2A00260.value )
      {
        RBX::Analytics::InfluxDb::Points::addPoint(v42, "RP8", (const char *)&uri_string);
        RBX::Analytics::InfluxDb::Points::addPoint(v42, "RP9", (const char *)&uri_string);
      }
      *(_QWORD *)location = v15;
      scanAnalytics.__ptr_ = v42;
      scanAnalytics.__cntrl_ = (std::__shared_weak_count *)v43;
      _InterlockedAdd64((volatile signed __int64 *)v43 + 1, 1u);
      p_scanAnalytics = &scanAnalytics;
      RBX::Network::CheatHandlingServerReplicator::writeClientSecurityReport(
        v102,
        0,
        time,
        v95,
        *(std::shared_ptr<RBX::Analytics::InfluxDb::Points> *)(&v44 - 1));
      cntrl = scanAnalytics.__cntrl_;
      if ( scanAnalytics.__cntrl_
        && !_InterlockedExchangeAdd64((volatile signed __int64 *)scanAnalytics.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
        std::__shared_weak_count::__release_weak(cntrl);
      }
      v47 = (RBX::Analytics::InfluxDb::Points *)operator new(0x50u);
      v113 = time;
      RBX::Analytics::InfluxDb::Points::Points(v47, -1);
      v48 = (std::__shared_weak_count *)operator new(0x20u);
      v101 = (volatile signed __int64 *)((char *)v48 + 8);
      *(_OWORD *)((char *)v48 + 8) = 0;
      *(_QWORD *)v48 = &off_288BFC8;
      *((_QWORD *)v48 + 3) = v47;
      if ( stru_2A00988.value )
      {
        std::to_string((int)&v68);
        v49 = v31;
        RBX::Analytics::InfluxDb::Points::addPoint(v47, "fileDetectMethod", (const std::string *)&v68);
        v50 = v101;
        if ( ((__int64)v68.__ptr_ & 1) != 0 )
          operator delete(v69);
        std::to_string((int)&v68);
        RBX::Analytics::InfluxDb::Points::addPoint(v47, "fileLoadType", (const std::string *)&v68);
        if ( ((__int64)v68.__ptr_ & 1) != 0 )
          operator delete(v69);
        RBX::Analytics::InfluxDb::Points::addPoint(v47, "filePath", (const std::string *)s);
        RBX::Analytics::InfluxDb::Points::addPoint(v47, "fileCompany", (const std::string *)&v98);
        RBX::Analytics::InfluxDb::Points::addPoint(v47, "fileProduct", (const std::string *)&v96);
        RBX::Analytics::InfluxDb::Points::addPoint(v47, "fileAttrsRules", (const std::string *)&v87);
        RBX::Network::scanFlagToString((RBX::Network *)v103, v49);
        v51 = (RBX::json::Value *)std::string::append(v103, " (");
        value = v51[1].value;
        v84 = *v51;
        *v51 = 0;
        v51[1].value = 0;
        std::to_string((__int64)&v90);
        if ( (v90 & 1) != 0 )
        {
          v52 = v93;
          v53 = v92;
        }
        else
        {
          v53 = (unsigned __int64)v90 >> 1;
          v52 = v91;
        }
        v57 = std::string::append(&v84, v52, v53);
        v81 = *(void **)(v57 + 16);
        v80 = *(_OWORD *)v57;
        *(_OWORD *)v57 = 0;
        *(_QWORD *)(v57 + 16) = 0;
        v58 = (std::shared_ptr<RBX::Analytics::InfluxDb::Points> *)std::string::append(&v80, ")");
        v69 = v58[1].__ptr_;
        v68 = *v58;
        *v58 = 0;
        v58[1].__ptr_ = 0;
        RBX::Analytics::InfluxDb::Points::addPoint(v47, "fileFlags", (const std::string *)&v68);
        if ( ((__int64)v68.__ptr_ & 1) != 0 )
        {
          operator delete(v69);
          if ( (v80 & 1) == 0 )
          {
LABEL_143:
            if ( (v90 & 1) == 0 )
              goto LABEL_144;
            goto LABEL_154;
          }
        }
        else if ( (v80 & 1) == 0 )
        {
          goto LABEL_143;
        }
        operator delete(v81);
        if ( (v90 & 1) == 0 )
        {
LABEL_144:
          if ( ((__int64)v84.value & 1) == 0 )
            goto LABEL_145;
          goto LABEL_155;
        }
LABEL_154:
        operator delete(v93);
        if ( ((__int64)v84.value & 1) == 0 )
        {
LABEL_145:
          if ( (v103[0] & 1) == 0 )
          {
LABEL_147:
            std::to_string((__int64)&v68);
            RBX::Analytics::InfluxDb::Points::addPoint(v47, "fileMemSize", (const std::string *)&v68);
            if ( ((__int64)v68.__ptr_ & 1) != 0 )
              operator delete(v69);
            std::to_string((__int64)&v68);
            RBX::Analytics::InfluxDb::Points::addPoint(v47, "fileMemRegions", (const std::string *)&v68);
            if ( ((__int64)v68.__ptr_ & 1) != 0 )
              operator delete(v69);
            RBX::Analytics::InfluxDb::Points::addPoint(v47, "filePeHash", (const std::string *)&dest);
            RBX::Analytics::InfluxDb::Points::addPoint(v47, "fileStrHash", (const std::string *)&v72);
            RBX::Analytics::InfluxDb::Points::addPoint(v47, "fileStrHitRules", (const std::string *)&v76);
            goto LABEL_169;
          }
LABEL_146:
          operator delete(v104);
          goto LABEL_147;
        }
LABEL_155:
        operator delete(value);
        if ( (v103[0] & 1) == 0 )
          goto LABEL_147;
        goto LABEL_146;
      }
      std::to_string((int)&v68);
      v49 = v31;
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "fileDetectMethod", (const std::string *)&v68);
      v50 = v101;
      if ( ((__int64)v68.__ptr_ & 1) != 0 )
        operator delete(v69);
      std::to_string((int)&v68);
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "fileLoadType", (const std::string *)&v68);
      if ( ((__int64)v68.__ptr_ & 1) != 0 )
        operator delete(v69);
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "filePath", (const std::string *)s);
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "fileCompany", (const std::string *)&v98);
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "fileProduct", (const std::string *)&v96);
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "fileAttrsRules", (const std::string *)&v87);
      RBX::Network::scanFlagToString((RBX::Network *)v103, v49);
      v54 = (RBX::json::Value *)std::string::append(v103, " (");
      value = v54[1].value;
      v84 = *v54;
      *v54 = 0;
      v54[1].value = 0;
      std::to_string((__int64)&v90);
      if ( (v90 & 1) != 0 )
      {
        v55 = v93;
        v56 = v92;
      }
      else
      {
        v56 = (unsigned __int64)v90 >> 1;
        v55 = v91;
      }
      v59 = std::string::append(&v84, v55, v56);
      v81 = *(void **)(v59 + 16);
      v80 = *(_OWORD *)v59;
      *(_OWORD *)v59 = 0;
      *(_QWORD *)(v59 + 16) = 0;
      v60 = (std::shared_ptr<RBX::Analytics::InfluxDb::Points> *)std::string::append(&v80, ")");
      v69 = v60[1].__ptr_;
      v68 = *v60;
      *v60 = 0;
      v60[1].__ptr_ = 0;
      RBX::Analytics::InfluxDb::Points::addPoint(v42, "fileFlags", (const std::string *)&v68);
      if ( ((__int64)v68.__ptr_ & 1) != 0 )
      {
        operator delete(v69);
        if ( (v80 & 1) == 0 )
        {
LABEL_160:
          if ( (v90 & 1) == 0 )
            goto LABEL_161;
          goto LABEL_217;
        }
      }
      else if ( (v80 & 1) == 0 )
      {
        goto LABEL_160;
      }
      operator delete(v81);
      if ( (v90 & 1) == 0 )
      {
LABEL_161:
        if ( ((__int64)v84.value & 1) == 0 )
          goto LABEL_162;
        goto LABEL_218;
      }
LABEL_217:
      operator delete(v93);
      if ( ((__int64)v84.value & 1) == 0 )
      {
LABEL_162:
        if ( (v103[0] & 1) == 0 )
        {
LABEL_164:
          std::to_string((__int64)&v68);
          RBX::Analytics::InfluxDb::Points::addPoint(v42, "fileMemSize", (const std::string *)&v68);
          if ( ((__int64)v68.__ptr_ & 1) != 0 )
            operator delete(v69);
          std::to_string((__int64)&v68);
          RBX::Analytics::InfluxDb::Points::addPoint(v42, "fileMemRegions", (const std::string *)&v68);
          if ( ((__int64)v68.__ptr_ & 1) != 0 )
            operator delete(v69);
          RBX::Analytics::InfluxDb::Points::addPoint(v42, "filePeHash", (const std::string *)&dest);
          RBX::Analytics::InfluxDb::Points::addPoint(v42, "fileStrHash", (const std::string *)&v72);
          RBX::Analytics::InfluxDb::Points::addPoint(v42, "fileStrHitRules", (const std::string *)&v76);
LABEL_169:
          v68.__cntrl_ = (std::__shared_weak_count *)&word_6500;
          v69 = 0;
          LOBYTE(v68.__ptr_) = 18;
          *(std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type **)((char *)&v68.__ptr_ + 1) = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)0x6C75646F4D727343LL;
          v118 = v47;
          v119 = v48;
          _InterlockedAdd64((volatile signed __int64 *)v48 + 1, 1u);
          v61 = v102;
          RBX::Network::CheatHandlingServerReplicator::writeClientSecurityReport2(
            v102,
            (const std::string *)&v68,
            0,
            v113,
            v95,
            v68);
          if ( _InterlockedExchangeAdd64(v50, 0xFFFFFFFFFFFFFFFFLL) )
          {
            if ( ((__int64)v68.__ptr_ & 1) == 0 )
              goto LABEL_171;
          }
          else
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v48 + 16LL))(v48);
            v61 = v48;
            std::__shared_weak_count::__release_weak(v48);
            if ( ((__int64)v68.__ptr_ & 1) == 0 )
            {
LABEL_171:
              if ( !stru_2A00958.value )
                goto LABEL_187;
LABEL_175:
              RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitFlags(v61, v49);
              RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitDetectMethod(v61, method);
              RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitLoadType(v61, v78);
              RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitSize(v61, v34);
              RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitLocation(
                v61,
                location[0],
                (const std::string *)s);
              if ( ((__int64)v87.value & 1) != 0 )
              {
                if ( !*(_QWORD *)&v87.isDead )
                  goto LABEL_181;
              }
              else if ( !((unsigned __int64)LOBYTE(v87.value) >> 1) )
              {
                goto LABEL_181;
              }
              v68.__cntrl_ = (std::__shared_weak_count *)("_ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEElsEi" + 36);
              v69 = 0;
              LOBYTE(v68.__ptr_) = 18;
              *(std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type **)((char *)&v68.__ptr_ + 1) = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)0x72747441656C6946LL;
              RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitMatchedRules(
                v61,
                (const std::string *)&v68,
                (const std::string *)&v87);
              if ( ((__int64)v68.__ptr_ & 1) != 0 )
              {
                v61 = v69;
                operator delete(v69);
              }
LABEL_181:
              if ( ((__int64)v76.__ptr_ & 1) != 0 )
              {
                if ( !v76.__cntrl_ )
                  goto LABEL_187;
              }
              else if ( !((unsigned __int64)LOBYTE(v76.__ptr_) >> 1) )
              {
                goto LABEL_187;
              }
              HIDWORD(v68.__cntrl_) = 0;
              v69 = 0;
              LOBYTE(v68.__ptr_) = 22;
              *(std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type **)((char *)&v68.__ptr_ + 1) = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)0x746E6F43656C6946LL;
              *(_DWORD *)((char *)&v68.__cntrl_ + 1) = (_DWORD)&unk_746E65;
              RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitMatchedRules(
                v61,
                (const std::string *)&v68,
                (const std::string *)&v76);
              if ( ((__int64)v68.__ptr_ & 1) != 0 )
                operator delete(v69);
LABEL_187:
              if ( !_InterlockedExchangeAdd64(v50, 0xFFFFFFFFFFFFFFFFLL) )
              {
                (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v48 + 16LL))(v48);
                std::__shared_weak_count::__release_weak(v48);
              }
              if ( _InterlockedExchangeAdd64(v106, 0xFFFFFFFFFFFFFFFFLL) )
              {
                if ( ((__int64)v76.__ptr_ & 1) == 0 )
                  goto LABEL_191;
              }
              else
              {
                v63 = v105;
                (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v105 + 16LL))(v105);
                std::__shared_weak_count::__release_weak(v63);
                if ( ((__int64)v76.__ptr_ & 1) == 0 )
                {
LABEL_191:
                  if ( ((__int64)v72.__ptr_ & 1) == 0 )
                    goto LABEL_192;
                  goto LABEL_208;
                }
              }
              operator delete(v77);
              if ( ((__int64)v72.__ptr_ & 1) == 0 )
              {
LABEL_192:
                if ( ((__int64)dest.value & 1) == 0 )
                  goto LABEL_193;
                goto LABEL_209;
              }
LABEL_208:
              operator delete(v73);
              if ( ((__int64)dest.value & 1) == 0 )
              {
LABEL_193:
                if ( ((__int64)v87.value & 1) == 0 )
                  goto LABEL_194;
                goto LABEL_210;
              }
LABEL_209:
              operator delete(v71);
              if ( ((__int64)v87.value & 1) == 0 )
              {
LABEL_194:
                if ( ((__int64)v96.value & 1) == 0 )
                  goto LABEL_195;
                goto LABEL_211;
              }
LABEL_210:
              operator delete(v88);
              if ( ((__int64)v96.value & 1) == 0 )
              {
LABEL_195:
                if ( ((__int64)v98.value & 1) == 0 )
                  goto LABEL_196;
                goto LABEL_212;
              }
LABEL_211:
              operator delete(v97);
              if ( ((__int64)v98.value & 1) == 0 )
              {
LABEL_196:
                if ( (s[0] & 1) == 0 )
                  goto LABEL_197;
                goto LABEL_213;
              }
LABEL_212:
              operator delete(v99);
              if ( (s[0] & 1) == 0 )
              {
LABEL_197:
                if ( ((__int64)v74.value & 1) == 0 )
                {
LABEL_199:
                  v20 = RBX::Network::ServerReplicator::KickCounterType::kSuspiciousModule;
LABEL_200:
                  RBX::json::Document::~Document(&v111);
                  goto LABEL_201;
                }
LABEL_198:
                operator delete(v75);
                goto LABEL_199;
              }
LABEL_213:
              operator delete(v83);
              if ( ((__int64)v74.value & 1) == 0 )
                goto LABEL_199;
              goto LABEL_198;
            }
          }
          v61 = v69;
          operator delete(v69);
          if ( !stru_2A00958.value )
            goto LABEL_187;
          goto LABEL_175;
        }
LABEL_163:
        operator delete(v104);
        goto LABEL_164;
      }
LABEL_218:
      operator delete(value);
      if ( (v103[0] & 1) == 0 )
        goto LABEL_164;
      goto LABEL_163;
    }
    if ( ((__int64)v87.value & 1) != 0 )
    {
      if ( *(_QWORD *)&v87.isDead )
        goto LABEL_117;
    }
    else if ( (unsigned __int64)LOBYTE(v87.value) >> 1 )
    {
      goto LABEL_117;
    }
    if ( ((__int64)v76.__ptr_ & 1) != 0 )
    {
      if ( !v76.__cntrl_ )
        goto LABEL_118;
    }
    else if ( !((unsigned __int64)LOBYTE(v76.__ptr_) >> 1) )
    {
      goto LABEL_118;
    }
LABEL_117:
    _InterlockedAdd((volatile signed __int32 *)v102 + 8031, 1u);
    goto LABEL_118;
  }
  v16 = RBX::json::Value::operator[](&v89, "path");
  v68.__ptr_ = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)v16.value;
  LOBYTE(v68.__cntrl_) = v16.isDead;
  v76 = 0;
  v77 = 0;
  RBX::json::Value::getString(&v72, &v68, &v76);
  std::string::basic_string(&dest, &v72);
  switch ( (int)v15 )
  {
    case 2:
      std::string::assign(&dest, "[Roblox]");
      if ( ((__int64)v72.__ptr_ & 1) != 0 )
      {
        v17 = (char *)v73;
        v18 = (unsigned __int64)v72.__cntrl_;
      }
      else
      {
        v18 = (unsigned __int64)LOBYTE(v72.__ptr_) >> 1;
        v17 = (char *)&v72.__ptr_ + 1;
      }
      goto LABEL_42;
    case 3:
      std::string::assign(&dest, "[WinDir]");
      if ( ((__int64)v72.__ptr_ & 1) != 0 )
      {
        v17 = (char *)v73;
        v18 = (unsigned __int64)v72.__cntrl_;
      }
      else
      {
        v18 = (unsigned __int64)LOBYTE(v72.__ptr_) >> 1;
        v17 = (char *)&v72.__ptr_ + 1;
      }
      goto LABEL_42;
    case 4:
      std::string::assign(&dest, "[System]");
      if ( ((__int64)v72.__ptr_ & 1) != 0 )
      {
        v17 = (char *)v73;
        v18 = (unsigned __int64)v72.__cntrl_;
      }
      else
      {
        v18 = (unsigned __int64)LOBYTE(v72.__ptr_) >> 1;
        v17 = (char *)&v72.__ptr_ + 1;
      }
      goto LABEL_42;
    case 5:
      std::string::assign(&dest, "[ProgramFiles]");
      if ( ((__int64)v72.__ptr_ & 1) != 0 )
      {
        v17 = (char *)v73;
        v18 = (unsigned __int64)v72.__cntrl_;
      }
      else
      {
        v18 = (unsigned __int64)LOBYTE(v72.__ptr_) >> 1;
        v17 = (char *)&v72.__ptr_ + 1;
      }
      goto LABEL_42;
    case 7:
      std::string::assign(&dest, "[UserProfile]");
      if ( ((__int64)v72.__ptr_ & 1) != 0 )
      {
        v17 = (char *)v73;
        v18 = (unsigned __int64)v72.__cntrl_;
      }
      else
      {
        v18 = (unsigned __int64)LOBYTE(v72.__ptr_) >> 1;
        v17 = (char *)&v72.__ptr_ + 1;
      }
      goto LABEL_42;
    case 8:
      std::string::assign(&dest, "[UserAppData]");
      if ( ((__int64)v72.__ptr_ & 1) != 0 )
      {
        v17 = (char *)v73;
        v18 = (unsigned __int64)v72.__cntrl_;
      }
      else
      {
        v18 = (unsigned __int64)LOBYTE(v72.__ptr_) >> 1;
        v17 = (char *)&v72.__ptr_ + 1;
      }
      goto LABEL_42;
    case 9:
      std::string::assign(&dest, "[UserDesktop]");
      if ( ((__int64)v72.__ptr_ & 1) != 0 )
      {
        v17 = (char *)v73;
        v18 = (unsigned __int64)v72.__cntrl_;
      }
      else
      {
        v18 = (unsigned __int64)LOBYTE(v72.__ptr_) >> 1;
        v17 = (char *)&v72.__ptr_ + 1;
      }
      goto LABEL_42;
    case 10:
      std::string::assign(&dest, "[UserDownloads]");
      if ( ((__int64)v72.__ptr_ & 1) != 0 )
      {
        v17 = (char *)v73;
        v18 = (unsigned __int64)v72.__cntrl_;
      }
      else
      {
        v18 = (unsigned __int64)LOBYTE(v72.__ptr_) >> 1;
        v17 = (char *)&v72.__ptr_ + 1;
      }
      goto LABEL_42;
    case 12:
    case 13:
    case 14:
    case 15:
      std::string::assign(&dest, "[Temp]");
      if ( ((__int64)v72.__ptr_ & 1) != 0 )
      {
        v17 = (char *)v73;
        v18 = (unsigned __int64)v72.__cntrl_;
      }
      else
      {
        v18 = (unsigned __int64)LOBYTE(v72.__ptr_) >> 1;
        v17 = (char *)&v72.__ptr_ + 1;
      }
LABEL_42:
      std::string::append(&dest, v17, v18);
      break;
    default:
      break;
  }
  if ( (s[0] & 1) != 0 )
  {
    *(_BYTE *)v83 = 0;
    *(_QWORD *)&s[8] = 0;
  }
  else
  {
    *(_WORD *)s = 0;
  }
  std::string::reserve(s, 0);
  v83 = v71;
  *(RBX::json::Value *)s = dest;
  dest = 0;
  v71 = 0;
  if ( ((__int64)v72.__ptr_ & 1) == 0 )
  {
    if ( ((__int64)v76.__ptr_ & 1) == 0 )
      goto LABEL_48;
LABEL_51:
    operator delete(v77);
    if ( (s[0] & 1) != 0 )
      goto LABEL_49;
    goto LABEL_52;
  }
  operator delete(v73);
  if ( ((__int64)v76.__ptr_ & 1) != 0 )
    goto LABEL_51;
LABEL_48:
  if ( (s[0] & 1) != 0 )
  {
LABEL_49:
    v21 = time;
    v22 = (const char *)v83;
    goto LABEL_53;
  }
LABEL_52:
  v21 = time;
  v22 = &s[1];
LABEL_53:
  v23 = v15;
  v24 = strrchr(v22, 92);
  if ( !v24 )
  {
    std::string::basic_string(&dest, s);
    if ( ((__int64)v74.value & 1) != 0 )
    {
LABEL_63:
      *(_BYTE *)v75 = 0;
      *(_QWORD *)&v74.isDead = 0;
      goto LABEL_64;
    }
LABEL_59:
    LOWORD(v74.value) = 0;
LABEL_64:
    time = v21;
    v15 = v23;
    std::string::reserve(&v74, 0);
    v75 = v71;
    v74 = dest;
    goto LABEL_65;
  }
  v25 = v24 + 1;
  dest = 0;
  v71 = 0;
  v26 = strlen(v24 + 1);
  if ( v26 < 0xFFFFFFFFFFFFFFF0LL )
  {
    v27 = v26;
    if ( v26 >= 0x17 )
    {
      v29 = (v26 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v28 = (char *)operator new(v29);
      v71 = v28;
      dest.value = (RBX::json::rjsValue *)(v29 | 1);
      *(_QWORD *)&dest.isDead = v27;
    }
    else
    {
      LOBYTE(dest.value) = 2 * v26;
      v28 = (char *)&dest.value + 1;
      if ( !v26 )
      {
LABEL_62:
        v28[v27] = 0;
        if ( ((__int64)v74.value & 1) != 0 )
          goto LABEL_63;
        goto LABEL_59;
      }
    }
    memcpy(v28, v25, v27);
    goto LABEL_62;
  }
  v64 = std::__basic_string_common<true>::__throw_length_error(&dest);
  v66 = v65;
  v67 = (struct _Unwind_Exception *)v64;
  if ( ((__int64)v87.value & 1) != 0 )
  {
    operator delete(v88);
    if ( ((__int64)v96.value & 1) != 0 )
      goto LABEL_253;
  }
  else if ( ((__int64)v96.value & 1) != 0 )
  {
LABEL_253:
    operator delete(v97);
    if ( ((__int64)v98.value & 1) != 0 )
      goto LABEL_254;
    goto LABEL_264;
  }
  if ( ((__int64)v98.value & 1) != 0 )
  {
LABEL_254:
    operator delete(v99);
    if ( (s[0] & 1) != 0 )
      goto LABEL_255;
LABEL_265:
    if ( ((__int64)v74.value & 1) == 0 )
      goto LABEL_267;
    goto LABEL_266;
  }
LABEL_264:
  if ( (s[0] & 1) == 0 )
    goto LABEL_265;
LABEL_255:
  operator delete(v83);
  if ( ((__int64)v74.value & 1) != 0 )
LABEL_266:
    operator delete(v75);
LABEL_267:
  RBX::json::Document::~Document(&v111);
  if ( v66 != 1 )
  {
    if ( (v116[0] & 1) != 0 )
    {
      operator delete(v117);
      if ( (v107 & 1) == 0 )
LABEL_261:
        _Unwind_Resume(v67);
    }
    else if ( (v107 & 1) == 0 )
    {
      goto LABEL_261;
    }
    operator delete(v108);
    goto LABEL_261;
  }
  __cxa_begin_catch(v67);
  v20 = RBX::Network::ServerReplicator::KickCounterType::kInvalidKickType;
  __cxa_end_catch();
LABEL_201:
  if ( (v116[0] & 1) != 0 )
    operator delete(v117);
  if ( (v107 & 1) != 0 )
    operator delete(v108);
  return v20;
}


// Address: 0x1008280 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator26writeClientSecurityReport2ERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEjmjNS2_10shared_ptrINS_9Analytics8InfluxDb6PointsEEE
void __fastcall RBX::Network::CheatHandlingServerReplicator::writeClientSecurityReport2(
        RBX::Network::CheatHandlingServerReplicator *this,
        const std::string *table,
        uint32_t type,
        uint64_t time,
        uint32_t flags,
        __int64 a6)
{
  const RBX::Player *v9; // rdi
  int64_t UserID; // r12
  __int64 v11; // rax
  int v12; // r13d
  RBX::DataModel *v13; // rbx
  RBX::Analytics::InfluxDb::Points *v14; // rbp
  const char *v15; // rax
  char *v16; // rsi
  unsigned __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  const RBX::DataModel *v22; // r13
  unsigned __int64 v23; // rax
  RBX::Analytics::InfluxDb::Points *v24; // rbp
  unsigned __int64 v25; // rbx
  bool v26; // bp
  RBX::Analytics::InfluxDb::Points *v27; // rbp
  __int64 v28; // rsi
  RBX::Analytics::InfluxDb::Points *v29; // rbp
  __int64 v30; // rsi
  RBX::Analytics::InfluxDb::Points *v31; // rbp
  RBX::Analytics::InfluxDb::Points *v32; // rbp
  int v33; // ebx
  _BOOL4 v34; // ebp
  __int64 v35; // rax
  RBX::Player *v36; // rbp
  volatile signed __int64 *v37; // rax
  char *v38; // rbx
  std::__shared_weak_count *v39; // rbx
  unsigned __int64 v40; // [rsp+0h] [rbp-C8h]
  std::string *resource; // [rsp+8h] [rbp-C0h]
  unsigned __int64 value; // [rsp+10h] [rbp-B8h]
  unsigned __int8 v43; // [rsp+18h] [rbp-B0h] BYREF
  char v44; // [rsp+19h] [rbp-AFh] BYREF
  unsigned __int64 v45; // [rsp+20h] [rbp-A8h]
  void *ptr; // [rsp+28h] [rbp-A0h]
  std::__shared_weak_count *v47[2]; // [rsp+30h] [rbp-98h]
  _BYTE v48[16]; // [rsp+40h] [rbp-88h] BYREF
  void *v49; // [rsp+50h] [rbp-78h]
  std::function<void (RBX::Player::CanManageStatus)> callback; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v51; // [rsp+90h] [rbp-38h]

  value = __PAIR64__(flags, type);
  v51 = __readfsqword(0x28u);
  if ( !*(_QWORD *)a6 )
    return;
  v9 = (const RBX::Player *)*((_QWORD *)this + 3876);
  if ( v9 )
  {
    UserID = RBX::Player::getUserID(v9);
    v11 = *((_QWORD *)this + 3876);
    if ( v11 )
    {
      v12 = *(_DWORD *)(v11 + 1408);
      if ( UserID < 0 )
        return;
      goto LABEL_8;
    }
  }
  else
  {
    UserID = *((_QWORD *)this + 3940);
  }
  v12 = 0;
  if ( UserID < 0 )
    return;
LABEL_8:
  v40 = time;
  resource = table;
  v13 = RBX::DataModel::get((RBX::Instance *)this);
  RBX::Analytics::InfluxDb::Points::addPoint(*(RBX::Analytics::InfluxDb::Points **)a6, "userid", UserID);
  RBX::Analytics::InfluxDb::Points::addPoint(*(RBX::Analytics::InfluxDb::Points **)a6, "usermtype", v12);
  v14 = *(RBX::Analytics::InfluxDb::Points **)a6;
  v15 = RBX::Security::platformIdToCStr(*((_DWORD *)this + 7995));
  RBX::Analytics::InfluxDb::Points::addPoint(v14, "cliplatform", v15);
  if ( stru_2A008B8.value )
  {
    std::to_string((__int64)&callback);
    std::string::append(&callback, " (");
    RBX::Network::RakNetAddressToString((RBX::Network *)&v43, (const RakNet::SystemAddress *)((char *)this + 200), 0, 0);
    if ( (v43 & 1) != 0 )
    {
      v16 = (char *)ptr;
      v17 = v45;
    }
    else
    {
      v17 = (unsigned __int64)v43 >> 1;
      v16 = &v44;
    }
    std::string::append(&callback, v16, v17);
    if ( (v43 & 1) != 0 )
      operator delete(ptr);
    std::string::append(&callback, ")", v18, v19, v20, v21, v40, resource, value);
    RBX::Analytics::InfluxDb::Points::addPoint(
      *(RBX::Analytics::InfluxDb::Points **)a6,
      "cliaddr",
      (const std::string *)&callback);
    if ( (callback.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&callback.__buf_.__lx[16]);
  }
  if ( !stru_2A00908.value )
  {
    v24 = *(RBX::Analytics::InfluxDb::Points **)a6;
    v22 = v13;
    if ( v13 )
      std::string::basic_string(&callback, (char *)v13 + 1240);
    else
      memset(&callback, 0, 24);
    v25 = v40;
    RBX::Analytics::InfluxDb::Points::addPoint(v24, "jobid", (const std::string *)&callback);
    goto LABEL_34;
  }
  RBX::Analytics::InfluxDb::Points::getPoint((RBX::Analytics::InfluxDb::Points *)&callback, *(const char **)a6);
  v22 = v13;
  if ( (callback.__buf_.__lx[0] & 1) != 0 )
    v23 = *(_QWORD *)&callback.__buf_.__lx[8];
  else
    v23 = (unsigned __int64)callback.__buf_.__lx[0] >> 1;
  v25 = v40;
  if ( !v23 )
  {
    v26 = (unsigned int)std::string::compare(&callback, 0, -1, &uri_string, 0) == 0;
    if ( (callback.__buf_.__lx[0] & 1) == 0 )
      goto LABEL_25;
    goto LABEL_24;
  }
  v26 = 0;
  if ( (callback.__buf_.__lx[0] & 1) != 0 )
LABEL_24:
    operator delete(*(void **)&callback.__buf_.__lx[16]);
LABEL_25:
  if ( !v26 )
    goto LABEL_36;
  v27 = *(RBX::Analytics::InfluxDb::Points **)a6;
  if ( v22 )
    std::string::basic_string(&callback, (char *)v22 + 1240);
  else
    memset(&callback, 0, 24);
  RBX::Analytics::InfluxDb::Points::addPoint(v27, "jobid", (const std::string *)&callback);
LABEL_34:
  if ( (callback.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&callback.__buf_.__lx[16]);
LABEL_36:
  if ( stru_2A00230.value )
  {
    v28 = *((_QWORD *)this + 3876);
    v29 = *(RBX::Analytics::InfluxDb::Points **)a6;
    if ( v28 )
    {
      std::string::basic_string(&callback, v28 + 520);
      RBX::Analytics::InfluxDb::Points::addPoint(v29, "cliuuid", (const std::string *)&callback);
      if ( (callback.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&callback.__buf_.__lx[16]);
    }
    else
    {
      RBX::Analytics::InfluxDb::Points::addPoint(
        *(RBX::Analytics::InfluxDb::Points **)a6,
        "cliuuid",
        (const char *)&uri_string);
    }
  }
  if ( stru_2A690B8.value )
  {
    v30 = *((_QWORD *)this + 3876);
    v31 = *(RBX::Analytics::InfluxDb::Points **)a6;
    if ( v30 )
    {
      std::string::basic_string(&callback, v30 + 544);
      RBX::Analytics::InfluxDb::Points::addPoint(v31, "clisguid", (const std::string *)&callback);
      if ( (callback.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&callback.__buf_.__lx[16]);
    }
    else
    {
      RBX::Analytics::InfluxDb::Points::addPoint(
        *(RBX::Analytics::InfluxDb::Points **)a6,
        "clisguid",
        (const char *)&uri_string);
    }
  }
  RBX::Analytics::InfluxDb::Points::addPoint(*(RBX::Analytics::InfluxDb::Points **)a6, "RType", value);
  v32 = *(RBX::Analytics::InfluxDb::Points **)a6;
  if ( !v25 )
    v25 = RBX::Time::epochTimeMs();
  RBX::Analytics::InfluxDb::Points::addPoint(v32, "RTime", v25);
  RBX::Analytics::InfluxDb::Points::addPoint(*(RBX::Analytics::InfluxDb::Points **)a6, "RFlags", HIDWORD(value));
  if ( !stru_2A00248.value )
    goto LABEL_68;
  v33 = 0;
  v34 = 0;
  if ( !v22 )
    goto LABEL_54;
  RBX::DataModel::getVIPServerId((RBX::DataModel *)&callback);
  if ( (callback.__buf_.__lx[0] & 1) != 0 )
  {
    if ( *(_QWORD *)&callback.__buf_.__lx[8] )
      goto LABEL_52;
  }
  else if ( (unsigned __int64)callback.__buf_.__lx[0] >> 1 )
  {
LABEL_52:
    v34 = RBX::DataModel::getVIPServerOwnerId(v22) > 0;
    if ( (callback.__buf_.__lx[0] & 1) == 0 )
      goto LABEL_54;
    goto LABEL_53;
  }
  v34 = 0;
  if ( (callback.__buf_.__lx[0] & 1) != 0 )
LABEL_53:
    operator delete(*(void **)&callback.__buf_.__lx[16]);
LABEL_54:
  RBX::Analytics::InfluxDb::Points::addPoint(*(RBX::Analytics::InfluxDb::Points **)a6, "vipServer", v34);
  v35 = *((_QWORD *)this + 3876);
  if ( v35 )
    v33 = *(_DWORD *)(v35 + 1412);
  RBX::Analytics::InfluxDb::Points::addPoint(*(RBX::Analytics::InfluxDb::Points **)a6, "accountAge", v33);
  v36 = (RBX::Player *)*((_QWORD *)this + 3876);
  if ( !v36 )
  {
    RBX::Analytics::InfluxDb::Points::addPoint(*(RBX::Analytics::InfluxDb::Points **)a6, "canManage", 0);
LABEL_68:
    RBX::Analytics::InfluxDb::Points::report(*(RBX::Analytics::InfluxDb::Points **)a6, resource, dword_284F6E8, 0);
    return;
  }
  v47[0] = *(std::__shared_weak_count **)a6;
  v37 = *(volatile signed __int64 **)(a6 + 8);
  v47[1] = (std::__shared_weak_count *)v37;
  if ( v37 )
    _InterlockedAdd64(v37 + 1, 1u);
  std::string::basic_string(v48, resource);
  callback.__f_ = 0;
  v38 = (char *)operator new(0x30u);
  *(_QWORD *)v38 = &off_288BC38;
  *(_OWORD *)(v38 + 8) = *(_OWORD *)v47;
  *(_OWORD *)v47 = 0;
  std::string::basic_string(v38 + 24, v48);
  callback.__f_ = (std::function<void (RBX::Player::CanManageStatus)>::__base *)v38;
  RBX::Player::callBackWithCachedCanManageStatusAsync(v36, &callback);
  if ( &callback != (std::function<void (RBX::Player::CanManageStatus)> *)callback.__f_ )
  {
    if ( callback.__f_ )
      (*((void (**)(void))callback.__f_->_vptr$__base + 5))();
    if ( (v48[0] & 1) == 0 )
      goto LABEL_64;
    goto LABEL_63;
  }
  (*((void (__fastcall **)(std::function<void (RBX::Player::CanManageStatus)>::__base *))callback.__f_->_vptr$__base + 4))(callback.__f_);
  if ( (v48[0] & 1) != 0 )
LABEL_63:
    operator delete(v49);
LABEL_64:
  v39 = v47[1];
  if ( v47[1] )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v47[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v39 + 16LL))(v39);
      std::__shared_weak_count::__release_weak(v39);
    }
  }
}


// Address: 0x1008990 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator44writeSecurityViolationToClientSecurityReportEPKcS3_RKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEdb
void __fastcall RBX::Network::CheatHandlingServerReplicator::writeSecurityViolationToClientSecurityReport(
        RBX::Network::CheatHandlingServerReplicator *this,
        const char *type,
        const char *subtype,
        const std::string *arg0,
        double connectionTime,
        bool isKick)
{
  RBX::Analytics::InfluxDb::Points *v9; // rbp
  char *v10; // rbx
  const std::string *BaseURL; // rax
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> v12; // r8
  std::__shared_weak_count *cntrl; // rbp
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> scanAnalytics; // [rsp+10h] [rbp-68h] BYREF
  RBX::Network::CheatHandlingServerReplicator *v15; // [rsp+20h] [rbp-58h]
  double v16; // [rsp+28h] [rbp-50h]
  char v17[16]; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  v16 = connectionTime;
  if ( stru_2A008B8.value && isKick || type && !strcmp(type, "AfterJoin") )
  {
    v15 = this;
    v9 = (RBX::Analytics::InfluxDb::Points *)operator new(0x50u);
    RBX::Analytics::InfluxDb::Points::Points(v9, -1);
    v10 = (char *)operator new(0x20u);
    *(_OWORD *)(v10 + 8) = 0;
    *(_QWORD *)v10 = &off_288BFC8;
    *((_QWORD *)v10 + 3) = v9;
    RBX::Analytics::InfluxDb::Points::addPoint(v9, "RP0", type);
    RBX::Analytics::InfluxDb::Points::addPoint(v9, "RP1", subtype);
    RBX::Analytics::InfluxDb::Points::addPoint(v9, "RP2", arg0);
    std::to_string(v16);
    RBX::Analytics::InfluxDb::Points::addPoint(v9, "RP3", (const std::string *)v17);
    if ( (v17[0] & 1) != 0 )
      operator delete(ptr);
    BaseURL = GetBaseURL();
    RBX::Analytics::InfluxDb::Points::addPoint(v9, "RP4", BaseURL);
    scanAnalytics.__ptr_ = v9;
    scanAnalytics.__cntrl_ = (std::__shared_weak_count *)v10;
    _InterlockedAdd64((volatile signed __int64 *)v10 + 1, 1u);
    v12.__ptr_ = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)&scanAnalytics;
    RBX::Network::CheatHandlingServerReplicator::writeClientSecurityReport(v15, 6 - isKick, 0, 0, v12);
    cntrl = scanAnalytics.__cntrl_;
    if ( scanAnalytics.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)scanAnalytics.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 16LL))(v10);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v10);
    }
  }
}


// Address: 0x1008bf0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator29writeOriginalModuleScanReportElijRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_SA_SA_SA_SA_
void __fastcall RBX::Network::CheatHandlingServerReplicator::writeOriginalModuleScanReport(
        RBX::Network::CheatHandlingServerReplicator *this,
        int64_t userId,
        int userMemberType,
        uint32_t flags,
        const std::string *modName,
        const std::string *modPath,
        const std::string *modHash,
        const std::string *modSignature,
        const std::string *modCompany,
        const std::string *modProduct)
{
  const char *v12; // rbx
  unsigned __int64 v13; // rax
  const char *v14; // rdx
  unsigned __int64 v15; // rax
  const char *v16; // rdx
  const char *v17; // rbx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  const char *v20; // rdx
  __int128 v21; // [rsp+0h] [rbp-A8h] BYREF
  void *v22; // [rsp+10h] [rbp-98h]
  void *v23[4]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v24[104]; // [rsp+40h] [rbp-68h] BYREF

  *((_QWORD *)&v21 + 1) = 0;
  v22 = 0;
  LOBYTE(v21) = 14;
  strcpy((char *)&v21 + 1, "Unknown");
  switch ( flags )
  {
    case 0u:
      break;
    case 2u:
      std::string::assign(&v21, "[Roblox]");
      break;
    case 3u:
      std::string::assign(&v21, "[WinDir]");
      break;
    case 4u:
      std::string::assign(&v21, "[System]");
      break;
    case 5u:
      std::string::assign(&v21, "[ProgramFiles]");
      break;
    case 7u:
      std::string::assign(&v21, "[User Profile]");
      break;
    case 8u:
      std::string::assign(&v21, "[User AppData]");
      break;
    case 9u:
      std::string::assign(&v21, "[User Desktop]");
      break;
    case 0xAu:
      std::string::assign(&v21, "[User Downloads]");
      break;
    case 0xCu:
      std::string::assign(&v21, "[User Temp]");
      break;
    case 0xDu:
      std::string::assign(&v21, "[WinTemp]");
      break;
    case 0xEu:
      std::string::assign(&v21, "[INet Temp]");
      break;
    default:
      std::string::assign(&v21, "Others");
      break;
  }
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v24, -1);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "userid", userId);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "usermtype", userMemberType);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "Result", "Monitor");
  if ( (*(_BYTE *)modName & 1) != 0 )
    v12 = (const char *)*((_QWORD *)modName + 2);
  else
    v12 = (char *)modName + 1;
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "ModuleName", v12);
  v13 = *(unsigned __int8 *)modHash;
  if ( (v13 & 1) != 0 )
  {
    if ( *((_QWORD *)modHash + 1) )
      goto LABEL_19;
LABEL_22:
    v14 = "N/A";
    goto LABEL_24;
  }
  if ( !(v13 >> 1) )
    goto LABEL_22;
LABEL_19:
  if ( (v13 & 1) != 0 )
    v14 = (const char *)*((_QWORD *)modHash + 2);
  else
    v14 = (char *)modHash + 1;
LABEL_24:
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "ModuleHash", v14);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "ModuleType", "DLL");
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v24,
    "ModuleLocation",
    (const std::string *)&v21);
  v15 = *(unsigned __int8 *)modSignature;
  if ( (v15 & 1) != 0 )
  {
    if ( *((_QWORD *)modSignature + 1) )
      goto LABEL_26;
LABEL_29:
    v16 = "N/A";
    goto LABEL_31;
  }
  if ( !(v15 >> 1) )
    goto LABEL_29;
LABEL_26:
  if ( (v15 & 1) != 0 )
    v16 = (const char *)*((_QWORD *)modSignature + 2);
  else
    v16 = (char *)modSignature + 1;
LABEL_31:
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "ModuleSignature", v16);
  v17 = "N/A";
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "VerLanguage", "N/A");
  v18 = *(unsigned __int8 *)modCompany;
  if ( (v18 & 1) != 0 )
  {
    if ( !*((_QWORD *)modCompany + 1) )
      goto LABEL_38;
  }
  else if ( !(v18 >> 1) )
  {
    goto LABEL_38;
  }
  if ( (v18 & 1) != 0 )
    v17 = (const char *)*((_QWORD *)modCompany + 2);
  else
    v17 = (char *)modCompany + 1;
LABEL_38:
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "VerCompany", v17);
  v19 = *(unsigned __int8 *)modProduct;
  if ( (v19 & 1) != 0 )
  {
    if ( *((_QWORD *)modProduct + 1) )
      goto LABEL_40;
LABEL_43:
    v20 = "N/A";
    goto LABEL_45;
  }
  if ( !(v19 >> 1) )
    goto LABEL_43;
LABEL_40:
  if ( (v19 & 1) != 0 )
    v20 = (const char *)*((_QWORD *)modProduct + 2);
  else
    v20 = (char *)modProduct + 1;
LABEL_45:
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "VerProduct", v20);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v24, "VerVersion", "N/A");
  BYTE1(v23[2]) = 0;
  WORD1(v23[2]) = 0;
  HIDWORD(v23[2]) = 0;
  strcpy((char *)v23, " ModuleScanRepor");
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)v24,
    (const std::string *)v23,
    dword_284F6D8,
    0);
  if ( ((__int64)v23[0] & 1) != 0 )
    operator delete(v23[2]);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v24);
  if ( (v21 & 1) != 0 )
    operator delete(v22);
}


// Address: 0x1008fd0 | Name: _ZN3RBX7NetworkL21decryptScanStringDataERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Network::decryptScanStringData(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  std::__wrap_iter<const char *> v5; // rbx
  unsigned __int8 v6; // r13
  char *v7; // rbp
  __int64 v8; // rbx
  char *v9; // r14
  char *v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rbx
  char *v14; // rax
  char *v15; // rax
  char *v16; // rax
  char *v17; // rbx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r14
  unsigned __int64 i; // rbp
  size_t v22; // rax
  size_t v23; // r14
  _BYTE *v24; // r15
  size_t v25; // r13
  struct _Unwind_Exception *v26; // rbx
  char *v27[2]; // [rsp+0h] [rbp-178h] BYREF
  char *v28; // [rsp+10h] [rbp-168h]
  base64<char,std::char_traits<char> > v29; // [rsp+20h] [rbp-158h] BYREF
  int _St; // [rsp+24h] [rbp-154h] BYREF
  unsigned __int8 v31; // [rsp+28h] [rbp-150h] BYREF
  char v32; // [rsp+29h] [rbp-14Fh] BYREF
  size_t size; // [rsp+30h] [rbp-148h]
  void *ptr; // [rsp+38h] [rbp-140h]
  __int64 (__fastcall **v35)(); // [rsp+40h] [rbp-138h] BYREF
  _QWORD v36[8]; // [rsp+48h] [rbp-130h] BYREF
  __int128 v37; // [rsp+88h] [rbp-F0h]
  void *v38[2]; // [rsp+98h] [rbp-E0h]
  int v39; // [rsp+A8h] [rbp-D0h]
  _QWORD v40[18]; // [rsp+B0h] [rbp-C8h] BYREF
  int v41; // [rsp+140h] [rbp-38h]

  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
      goto LABEL_3;
LABEL_6:
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    return a1;
  }
  if ( !(v2 >> 1) )
    goto LABEL_6;
LABEL_3:
  v40[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v40, v36);
  v40[17] = 0;
  v41 = -1;
  v35 = &off_2876AC8;
  v40[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v36);
  v36[0] = &off_28753A8;
  *(_OWORD *)v38 = 0;
  v37 = 0;
  v39 = 16;
  _St = 0;
  v3 = *a2;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)a2 + 1);
    v5.__i = (std::__wrap_iter<const char *>::iterator_type)*((_QWORD *)a2 + 2);
  }
  else
  {
    v5.__i = (std::__wrap_iter<const char *>::iterator_type)(a2 + 1);
    v4 = v3 >> 1;
  }
  base64<char,std::char_traits<char>>::get<std::__wrap_iter<char const*>,std::ostreambuf_iterator<char>,int>(
    &v29,
    v5,
    (std::__wrap_iter<const char *>)&v5.__i[v4],
    *(std::ostreambuf_iterator<char> *)((char *)&v36[4] + (_QWORD)*(&off_2876AC8 - 3)),
    &_St);
  std::stringbuf::str((__int64)&v31, (__int64)v36);
  v6 = v31;
  if ( (v31 & 1) != 0 )
  {
    v7 = (char *)ptr;
    v8 = size;
  }
  else
  {
    v8 = (unsigned __int64)v31 >> 1;
    v7 = &v32;
  }
  v9 = &v7[v8];
  *(_OWORD *)v27 = 0;
  v28 = 0;
  if ( v8 )
  {
    if ( v8 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error(v27);
      goto LABEL_40;
    }
    v10 = (char *)operator new(v8);
    v27[1] = v10;
    v27[0] = v10;
    v28 = &v10[v8];
    v11 = v8 - 1;
    v12 = v8 & 3;
    if ( v12 )
    {
      v13 = -v12;
      do
      {
        *v10 = *v7++;
        v10 = ++v27[1];
        ++v13;
      }
      while ( v13 );
    }
    if ( v11 >= 3 )
    {
      do
      {
        *v10 = *v7;
        v14 = v27[1]++;
        v14[1] = v7[1];
        v15 = v27[1]++;
        v15[1] = v7[2];
        v16 = v27[1]++;
        v16[1] = v7[3];
        v10 = ++v27[1];
        v7 += 4;
      }
      while ( v7 != v9 );
    }
  }
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  v35 = &off_2876AC8;
  v40[0] = off_2876AF0;
  v36[0] = &off_28753A8;
  if ( (v37 & 1) != 0 )
    operator delete(v38[0]);
  std::streambuf::~streambuf(v36);
  std::ostream::~ostream(&v35, data);
  std::ios::~ios(v40);
  v17 = v27[0];
  if ( v27[0] != v27[1] && ((LOBYTE(v27[1]) - LOBYTE(v27[0])) & 7) == 0 )
  {
    v19 = (unsigned __int64)(v27[1] - v27[0]) >> 3;
    if ( (_DWORD)v19 )
    {
      v20 = (unsigned int)v19;
      for ( i = 0; i < v20; ++i )
        *(_QWORD *)&v17[8 * i] = RBX::Security::teaDecrypt(*(_QWORD *)&v17[8 * i]);
      v17 = v27[0];
    }
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    v22 = strlen(v17);
    if ( v22 < 0xFFFFFFFFFFFFFFF0LL )
    {
      v23 = v22;
      if ( v22 >= 0x17 )
      {
        v25 = (v22 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v24 = operator new(v25);
        *(_QWORD *)(a1 + 16) = v24;
        *(_QWORD *)a1 = v25 | 1;
        *(_QWORD *)(a1 + 8) = v23;
      }
      else
      {
        *(_BYTE *)a1 = 2 * v22;
        v24 = (_BYTE *)(a1 + 1);
        if ( !v22 )
        {
LABEL_37:
          v24[v23] = 0;
          if ( !v17 )
            return a1;
          goto LABEL_25;
        }
      }
      memcpy(v24, v17, v23);
      goto LABEL_37;
    }
LABEL_40:
    v26 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(a1);
    if ( v27[0] )
    {
      v27[1] = v27[0];
      operator delete(v27[0]);
    }
    _Unwind_Resume(v26);
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( v17 )
  {
LABEL_25:
    v27[1] = v17;
    operator delete(v17);
  }
  return a1;
}


// Address: 0x1009480 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator44reportEphemeralCounterForExploitDetectMethodEj
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitDetectMethod(
        RBX::Network::CheatHandlingServerReplicator *this,
        uint32_t method)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( method == 3 )
  {
    ptr = operator new(0x30u);
    v2 = xmmword_3E92A0;
    strcpy((char *)ptr, "ExploitsDetection-DetectMethod-HookRoutineCheck");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
  }
  else if ( method == 2 )
  {
    ptr = operator new(0x30u);
    v2 = xmmword_3E9940;
    strcpy((char *)ptr, "ExploitsDetection-DetectMethod-MemoryScan");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
  }
  else
  {
    ptr = operator new(0x30u);
    if ( method == 1 )
    {
      v2 = xmmword_3EA040;
      strcpy((char *)ptr, "ExploitsDetection-DetectMethod-LdrLoadDllHook");
    }
    else
    {
      v2 = xmmword_3E6AA0;
      strcpy((char *)ptr, "ExploitsDetection-DetectMethod-Unknown");
    }
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
  }
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1009610 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator40reportEphemeralCounterForExploitLoadTypeEj
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitLoadType(
        RBX::Network::CheatHandlingServerReplicator *this,
        uint32_t type)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( !type )
  {
    ptr = operator new(0x30u);
    v2 = xmmword_3E71C0;
    strcpy((char *)ptr, "ExploitsDetection-ModuleLoad-Normal");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
LABEL_8:
    if ( (v2 & 1) != 0 )
      operator delete(ptr);
    return;
  }
  if ( (type & 1) != 0 )
  {
    ptr = operator new(0x30u);
    v2 = xmmword_3E71C0;
    strcpy((char *)ptr, "ExploitsDetection-ModuleLoad-Hidden");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
    if ( (v2 & 1) != 0 )
      operator delete(ptr);
  }
  if ( (type & 2) != 0 )
  {
    ptr = operator new(0x30u);
    v2 = xmmword_3E8C90;
    strcpy((char *)ptr, "ExploitsDetection-ModuleLoad-NoPeHeader");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
    goto LABEL_8;
  }
}


// Address: 0x1009760 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator40reportEphemeralCounterForExploitLocationEiRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitLocation(
        RBX::Network::CheatHandlingServerReplicator *this,
        int32_t location,
        const std::string *path)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdx
  const char *v6; // r14
  bool v7; // bl
  __int128 v8; // [rsp+0h] [rbp-A8h] BYREF
  void *v9; // [rsp+10h] [rbp-98h]
  void *ptr[2]; // [rsp+20h] [rbp-88h] BYREF
  char *v11[4]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v12; // [rsp+50h] [rbp-58h]
  char v13; // [rsp+60h] [rbp-48h]
  __int128 v14; // [rsp+68h] [rbp-40h]
  char v15; // [rsp+78h] [rbp-30h]
  char v16; // [rsp+80h] [rbp-28h]
  __int64 v17; // [rsp+88h] [rbp-20h]

  if ( !(_BYTE)byte_2A00BC8 && __cxa_guard_acquire(&byte_2A00BC8) )
  {
    std::locale::locale(&stru_2A00B88.__traits_.__loc_);
    stru_2A00B88.__traits_.__ct_ = (const std::ctype<char> *)std::locale::use_facet(
                                                               &stru_2A00B88.__traits_.__loc_,
                                                               &std::ctype<char>::id);
    stru_2A00B88.__traits_.__col_ = (const std::collate<char> *)std::locale::use_facet(
                                                                  &stru_2A00B88.__traits_.__loc_,
                                                                  &std::collate<char>::id);
    stru_2A00B88.__flags_ = std::__1::regex_constants::syntax_option_type::icase;
    *(std::shared_ptr<std::__empty_state<char> > *)((char *)&stru_2A00B88.__start_ + 4) = 0;
    *(_OWORD *)&stru_2A00B88.__marked_count_ = 0;
    HIDWORD(stru_2A00B88.__end_) = 0;
    std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(
      (std::basic_regex<char,std::regex_traits<char> > *)&stru_2A00B88,
      "(\\\\source[s]?\\\\)|(\\\\repo[s]?\\\\)|(\\\\project[s]?\\\\)",
      "");
    __cxa_atexit(
      (void (*)(void *))std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
      (void *)&stru_2A00B88,
      &dso_handle);
    __cxa_guard_release(&byte_2A00BC8);
  }
  v9 = operator new(0x30u);
  v8 = xmmword_3E8C20;
  strcpy((char *)v9, "ExploitsDetection-ModuleLocation-");
  switch ( location )
  {
    case 1:
      std::string::append(&v8, "Others");
      break;
    case 2:
      std::string::append(&v8, "Roblox");
      break;
    case 3:
      std::string::append(&v8, "Windows");
      break;
    case 4:
      std::string::append(&v8, "System");
      break;
    case 5:
      std::string::append(&v8, "ProgramFiles");
      break;
    case 6:
      std::string::append(&v8, "ProgramData");
      break;
    case 7:
      std::string::append(&v8, "UserProfile");
      break;
    case 8:
      std::string::append(&v8, "UserAppData");
      break;
    case 9:
      std::string::append(&v8, "UserDesktop");
      break;
    case 10:
      std::string::append(&v8, "UserDownloads");
      break;
    case 11:
      std::string::append(&v8, "UserDocuments");
      break;
    case 12:
    case 13:
    case 14:
    case 15:
      std::string::append(&v8, "Temp");
      break;
    default:
      std::string::append(&v8, "Unknown");
      break;
  }
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v8, 1, 0);
  v4 = *(unsigned __int8 *)path;
  if ( (v4 & 1) != 0 )
  {
    v5 = *((_QWORD *)path + 1);
    if ( !v5 )
      goto LABEL_28;
  }
  else
  {
    v5 = v4 >> 1;
    if ( !(v4 >> 1) )
      goto LABEL_28;
  }
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  memset(v11, 0, 25);
  *(_OWORD *)ptr = 0;
  if ( (v4 & 1) != 0 )
    v6 = (const char *)*((_QWORD *)path + 2);
  else
    v6 = (char *)path + 1;
  v7 = std::basic_regex<char,std::regex_traits<char>>::__search<std::allocator<std::sub_match<char const*>>>(
         &stru_2A00B88,
         v6,
         &v6[v5],
         (std::match_results<const char *> *)ptr,
         std::__1::regex_constants::match_flag_type::match_default);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v7 )
  {
    *(_OWORD *)ptr = 0;
    v11[0] = 0;
    v11[0] = (char *)operator new(0x30u);
    *(_OWORD *)ptr = xmmword_3E8530;
    strcpy(v11[0], "ExploitsDetection-ModuleLocation-Developer");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)ptr, 1, 0);
    if ( ((__int64)ptr[0] & 1) != 0 )
      operator delete(v11[0]);
  }
LABEL_28:
  if ( (v8 & 1) != 0 )
    operator delete(v9);
}


// Address: 0x1009b70 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator37reportEphemeralCounterForExploitFlagsEj
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitFlags(
        RBX::Network::CheatHandlingServerReplicator *this,
        uint32_t flags)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( flags )
  {
    ptr = operator new(0x30u);
    v2 = xmmword_3E9940;
    strcpy((char *)ptr, "ExploitsDetection-ModuleScanFlags-NonZero");
    if ( (flags & 1) != 0 )
      std::string::append(&v2, ",ExploitsDetection-ModuleScanFlags-Hidden");
    if ( (flags & 2) != 0 )
      std::string::append(&v2, ",ExploitsDetection-ModuleScanFlags-Packed");
    if ( (flags & 4) != 0 )
      std::string::append(&v2, ",ExploitsDetection-ModuleScanFlags-SingleRegion");
    if ( (flags & 8) != 0 )
      std::string::append(&v2, ",ExploitsDetection-ModuleScanFlags-LargeFootprint");
    if ( (flags & 0x10) != 0 )
      std::string::append(&v2, ",ExploitsDetection-ModuleScanFlags-PeNotAccessible");
    if ( (flags & 0x20) != 0 )
      std::string::append(&v2, ",ExploitsDetection-ModuleScanFlags-PeNotFound");
    if ( (flags & 0x40) != 0 )
      std::string::append(&v2, ",ExploitsDetection-ModuleScanFlags-PeIsMalformed");
    if ( (flags & 0x80u) != 0 )
      std::string::append(&v2, ",ExploitsDetection-ModuleScanFlags-NoTextSection");
    if ( (flags & 0x2700) != 0 && stru_2A00970.value )
      std::string::append(&v2, ",ExploitsDetection-ModuleScanFlags-MatchKeyWords");
    if ( (flags & 0x100) != 0 )
      std::string::append(&v2, ",ExploitsDetection-ModuleScanFlags-HasRobloxKeywords");
    if ( (flags & 0x200) != 0 )
      std::string::append(&v2, ",ExploitsDetection-ModuleScanFlags-HasLuaKeywords");
    if ( (flags & 0x400) != 0 )
      std::string::append(&v2, ",ExploitsDetection-ModuleScanFlags-HasExploitsKeywords");
    if ( (flags & 0x2000) != 0 )
      std::string::append(&v2, ",ExploitsDetection-ModuleScanFlags-HasPackerKeywords");
    if ( (flags & 0x800) != 0 )
      std::string::append(&v2, ",ExploitsDetection-ModuleScanFlags-HooksKeyAPIs");
    RBX::Analytics::EphemeralCounter::reportCountersCSV((const std::string *)&v2, 0);
    if ( (v2 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1009d30 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator36reportEphemeralCounterForExploitSizeEj
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitSize(
        RBX::Network::CheatHandlingServerReplicator *this,
        uint32_t size)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( size > 0xFFFFF )
  {
    if ( size > (unsigned int)&unk_9FFFFF )
    {
      if ( size > 0x13FFFFF )
      {
        if ( size > 0x1DFFFFF )
        {
          if ( size > 0x27FFFFF )
          {
            if ( size > 0x31FFFFF )
            {
              if ( size > 0x3BFFFFF )
              {
                if ( size > 0x45FFFFF )
                {
                  if ( size > 0x4FFFFFF )
                  {
                    if ( size > 0x59FFFFF )
                    {
                      ptr = operator new(0x30u);
                      v2 = xmmword_3E9940;
                      if ( size > 0x63FFFFF )
                        strcpy((char *)ptr, "ExploitsDetection-ModuleMemSize-Over100MB");
                      else
                        strcpy((char *)ptr, "ExploitsDetection-ModuleMemSize-90to100MB");
                      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
                    }
                    else
                    {
                      ptr = operator new(0x30u);
                      v2 = *(_OWORD *)&xmmword_3E5060;
                      strcpy((char *)ptr, "ExploitsDetection-ModuleMemSize-80to90MB");
                      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
                    }
                  }
                  else
                  {
                    ptr = operator new(0x30u);
                    v2 = *(_OWORD *)&xmmword_3E5060;
                    strcpy((char *)ptr, "ExploitsDetection-ModuleMemSize-70to80MB");
                    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
                  }
                }
                else
                {
                  ptr = operator new(0x30u);
                  v2 = *(_OWORD *)&xmmword_3E5060;
                  strcpy((char *)ptr, "ExploitsDetection-ModuleMemSize-60to70MB");
                  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
                }
              }
              else
              {
                ptr = operator new(0x30u);
                v2 = *(_OWORD *)&xmmword_3E5060;
                strcpy((char *)ptr, "ExploitsDetection-ModuleMemSize-50to60MB");
                RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
              }
            }
            else
            {
              ptr = operator new(0x30u);
              v2 = *(_OWORD *)&xmmword_3E5060;
              strcpy((char *)ptr, "ExploitsDetection-ModuleMemSize-40to50MB");
              RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
            }
          }
          else
          {
            ptr = operator new(0x30u);
            v2 = *(_OWORD *)&xmmword_3E5060;
            strcpy((char *)ptr, "ExploitsDetection-ModuleMemSize-30to40MB");
            RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
          }
        }
        else
        {
          ptr = operator new(0x30u);
          v2 = *(_OWORD *)&xmmword_3E5060;
          strcpy((char *)ptr, "ExploitsDetection-ModuleMemSize-20to30MB");
          RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
        }
      }
      else
      {
        ptr = operator new(0x30u);
        v2 = *(_OWORD *)&xmmword_3E5060;
        strcpy((char *)ptr, "ExploitsDetection-ModuleMemSize-10to20MB");
        RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
      }
    }
    else
    {
      ptr = operator new(0x30u);
      v2 = xmmword_3E8C90;
      strcpy((char *)ptr, "ExploitsDetection-ModuleMemSize-1to10MB");
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
    }
  }
  else
  {
    ptr = operator new(0x30u);
    v2 = xmmword_3E6AA0;
    strcpy((char *)ptr, "ExploitsDetection-ModuleMemSize-0to1MB");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
  }
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x100a190 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator44reportEphemeralCounterForExploitMatchedRulesERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportEphemeralCounterForExploitMatchedRules(
        RBX::Network::CheatHandlingServerReplicator *this,
        const std::string *category,
        const std::string *rules)
{
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v6; // r12
  __int64 v7; // rax
  char *v8; // rdi
  unsigned __int64 i; // rsi
  bool v10; // bl
  __int64 v11; // rax
  char v12; // al
  unsigned __int64 v13; // rdx
  char *v14; // rsi
  unsigned __int64 v15; // rdx
  std::__tree<std::string>::__iter_pointer begin_node; // rbx
  char *v17; // r13
  unsigned __int64 v18; // rdx
  char *v19; // rsi
  unsigned __int64 v20; // rdx
  unsigned __int64 left_low; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v23; // rdx
  _QWORD *p_left; // rcx
  std::__tree<std::string> *v25; // rax
  __int64 v26; // rbx
  bool v27; // zf
  std::__wrap_iter<const char *> __first[2]; // [rsp+0h] [rbp-108h] BYREF
  void *v29; // [rsp+10h] [rbp-F8h]
  __int128 v30; // [rsp+20h] [rbp-E8h] BYREF
  void *v31; // [rsp+30h] [rbp-D8h]
  const std::string *v32; // [rsp+40h] [rbp-C8h]
  std::__tree<std::string> v33; // [rsp+48h] [rbp-C0h] BYREF
  void *ptr[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v35[4]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v36; // [rsp+90h] [rbp-78h]
  char v37; // [rsp+A0h] [rbp-68h]
  __int128 v38; // [rsp+A8h] [rbp-60h]
  char v39; // [rsp+B8h] [rbp-50h]
  char v40; // [rsp+C0h] [rbp-48h]
  __int64 v41; // [rsp+C8h] [rbp-40h]

  v32 = category;
  if ( !(_BYTE)byte_2A00C10 && __cxa_guard_acquire(&byte_2A00C10) )
  {
    std::locale::locale(&_e.__traits_.__loc_);
    _e.__traits_.__ct_ = (const std::ctype<char> *)std::locale::use_facet(&_e.__traits_.__loc_, &std::ctype<char>::id);
    _e.__traits_.__col_ = (const std::collate<char> *)std::locale::use_facet(
                                                        &_e.__traits_.__loc_,
                                                        &std::collate<char>::id);
    _e.__start_ = 0;
    *(_OWORD *)&_e.__flags_ = 0;
    _e.__end_ = 0;
    std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(
      (std::basic_regex<char,std::regex_traits<char> > *)&_e,
      ".*\\.\\d*$",
      "");
    __cxa_atexit(
      (void (*)(void *))std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
      (void *)&_e,
      &dso_handle);
    __cxa_guard_release(&byte_2A00C10);
  }
  v30 = 0;
  v31 = 0;
  *(_OWORD *)&v33.__pair1_.__value_.__left_ = 0;
  v33.__begin_node_ = &v33.__pair1_.__value_;
  v4 = 0;
  do
  {
    v5 = std::string::find(rules, 59, v4);
    v6 = v5;
    if ( v5 == -1 )
      std::string::basic_string(__first, rules, v4, -1, rules);
    else
      std::string::basic_string(__first, rules, v4, v5 - v4, rules);
    v4 = v6 + 1;
    if ( v6 == -1 )
      v4 = -1;
    v7 = std::string::rfind(__first, 58, -1);
    if ( v7 != -1 )
    {
      std::string::basic_string(ptr, __first, 0, v7, __first);
      if ( ((__int64)__first[0].__i & 1) != 0 )
      {
        *(_BYTE *)v29 = 0;
        __first[1].__i = 0;
      }
      else
      {
        LOWORD(__first[0].__i) = 0;
      }
      std::string::reserve(__first, 0);
      v29 = (void *)v35[0];
      *(_OWORD *)&__first[0].__i = *(_OWORD *)ptr;
    }
    if ( ((__int64)__first[0].__i & 1) != 0 )
    {
      v8 = (char *)v29;
      i = (unsigned __int64)__first[1].__i;
    }
    else
    {
      i = (unsigned __int64)LOBYTE(__first[0].__i) >> 1;
      v8 = (char *)&__first[0].__i + 1;
    }
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v40 = 0;
    v41 = 0;
    memset(v35, 0, 25);
    *(_OWORD *)ptr = 0;
    v10 = std::regex_match<std::__wrap_iter<char const*>,std::allocator<std::sub_match<std::__wrap_iter<char const*>>>,char,std::regex_traits<char>>(
            (std::__wrap_iter<const char *>)v8,
            (std::__wrap_iter<const char *>)&v8[i],
            (std::match_results<std::__wrap_iter<const char *>> *)ptr,
            &_e,
            std::__1::regex_constants::match_flag_type::match_default);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( v10 )
    {
      v11 = std::string::rfind(__first, 46, -1);
      if ( v11 != -1 )
      {
        std::string::basic_string(ptr, __first, 0, v11, __first);
        if ( ((__int64)__first[0].__i & 1) != 0 )
        {
          *(_BYTE *)v29 = 0;
          __first[1].__i = 0;
        }
        else
        {
          LOWORD(__first[0].__i) = 0;
        }
        std::string::reserve(__first, 0);
        v29 = (void *)v35[0];
        *(_OWORD *)&__first[0].__i = *(_OWORD *)ptr;
      }
    }
    v12 = (__int64)__first[0].__i & 1;
    if ( ((__int64)__first[0].__i & 1) == 0 )
    {
      if ( !((unsigned __int64)LOBYTE(__first[0].__i) >> 1) )
        goto LABEL_29;
LABEL_28:
      std::__tree<std::string>::__emplace_unique_key_args<std::string,std::string const&>(
        &v33,
        (const std::string *)__first,
        (const std::string *)__first);
      v12 = (__int64)__first[0].__i & 1;
      goto LABEL_29;
    }
    if ( __first[1].__i )
      goto LABEL_28;
LABEL_29:
    if ( v12 )
      operator delete(v29);
  }
  while ( v4 != -1 );
  if ( stru_2A00970.value )
  {
    std::string::assign(&v30, "ExploitsDetection-RulesMatch-");
    v13 = *(unsigned __int8 *)v32;
    if ( (v13 & 1) != 0 )
    {
      v14 = (char *)*((_QWORD *)v32 + 2);
      v15 = *((_QWORD *)v32 + 1);
    }
    else
    {
      v14 = (char *)v32 + 1;
      v15 = v13 >> 1;
    }
    std::string::append(&v30, v14, v15);
    std::string::append(&v30, "-Total");
  }
  begin_node = v33.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v33.__begin_node_ != &v33.__pair1_ )
  {
    v17 = (char *)v32 + 1;
    while ( (v30 & 1) == 0 )
    {
      if ( (unsigned __int64)(unsigned __int8)v30 >> 1 )
        goto LABEL_43;
LABEL_44:
      std::string::append(&v30, "ExploitsDetection-RulesMatch-");
      v18 = *(unsigned __int8 *)v32;
      if ( (v18 & 1) != 0 )
      {
        v19 = (char *)*((_QWORD *)v32 + 2);
        v20 = *((_QWORD *)v32 + 1);
      }
      else
      {
        v20 = v18 >> 1;
        v19 = v17;
      }
      std::string::append(&v30, v19, v20);
      std::string::append(&v30, "-");
      left_low = LOBYTE(begin_node[4].__left_);
      if ( (left_low & 1) != 0 )
      {
        left = begin_node[6].__left_;
        v23 = begin_node[5].__left_;
      }
      else
      {
        left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)&begin_node[4].__left_ + 1);
        v23 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)(left_low >> 1);
      }
      std::string::append(&v30, left, v23);
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          v25 = (std::__tree<std::string> *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v25 = (std::__tree<std::string> *)begin_node[2].__left_;
        if ( v25->__begin_node_ != begin_node )
        {
          v26 = (__int64)&begin_node[2];
          do
          {
            v25 = *(std::__tree<std::string> **)(*(_QWORD *)v26 + 16LL);
            v27 = v25->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v26;
            v26 = *(_QWORD *)v26 + 16LL;
          }
          while ( !v27 );
        }
      }
      begin_node = (std::__tree<std::string>::__iter_pointer)v25;
      if ( v25 == (std::__tree<std::string> *)&v33.__pair1_ )
        goto LABEL_57;
    }
    if ( !*((_QWORD *)&v30 + 1) )
      goto LABEL_44;
LABEL_43:
    std::string::append(&v30, ",");
    goto LABEL_44;
  }
LABEL_57:
  RBX::Analytics::EphemeralCounter::reportCountersCSV((const std::string *)&v30, 0);
  std::__tree<std::string>::destroy(&v33, (std::__tree<std::string>::__node_pointer)v33.__pair1_.__value_.__left_);
  if ( (v30 & 1) != 0 )
    operator delete(v31);
}


// Address: 0x100a770 | Name: _ZN3RBX7NetworkL16scanFlagToStringEj
RBX::Network *__fastcall RBX::Network::scanFlagToString(RBX::Network *this, __int16 a2)
{
  void *v2; // r15
  _BYTE *v3; // r13
  RBX::Network *v4; // r14
  char *v5; // r15
  size_t v6; // rax
  size_t v7; // rbp
  void *v8; // r12
  size_t v9; // rbx
  struct _Unwind_Exception *v11; // rbx
  void *src[2]; // [rsp+0h] [rbp-58h] BYREF
  _BYTE *v13; // [rsp+10h] [rbp-48h]
  RBX::Network *v14; // [rsp+20h] [rbp-38h]

  src[0] = operator new(0x20u);
  memset(src[0], 45, 32);
  v2 = src[0];
  v14 = this;
  v3 = operator new(0x40u);
  v3[32] = 0;
  memcpy(v3, v2, 0x20u);
  src[0] = v3;
  src[1] = v3 + 33;
  v13 = v3 + 64;
  v4 = v14;
  if ( v2 )
    operator delete(v2);
  if ( (a2 & 1) != 0 )
  {
    *(_BYTE *)src[0] = 104;
    if ( (a2 & 2) == 0 )
    {
LABEL_5:
      if ( (a2 & 4) == 0 )
        goto LABEL_6;
      goto LABEL_23;
    }
  }
  else if ( (a2 & 2) == 0 )
  {
    goto LABEL_5;
  }
  *((_BYTE *)src[0] + 1) = 112;
  if ( (a2 & 4) == 0 )
  {
LABEL_6:
    if ( (a2 & 8) == 0 )
      goto LABEL_7;
    goto LABEL_24;
  }
LABEL_23:
  *((_BYTE *)src[0] + 2) = 79;
  if ( (a2 & 8) == 0 )
  {
LABEL_7:
    if ( (a2 & 0x10) == 0 )
      goto LABEL_8;
    goto LABEL_25;
  }
LABEL_24:
  *((_BYTE *)src[0] + 3) = 76;
  if ( (a2 & 0x10) == 0 )
  {
LABEL_8:
    if ( (a2 & 0x20) == 0 )
      goto LABEL_9;
    goto LABEL_26;
  }
LABEL_25:
  *((_BYTE *)src[0] + 4) = 67;
  if ( (a2 & 0x20) == 0 )
  {
LABEL_9:
    if ( (a2 & 0x40) == 0 )
      goto LABEL_10;
    goto LABEL_27;
  }
LABEL_26:
  *((_BYTE *)src[0] + 5) = 88;
  if ( (a2 & 0x40) == 0 )
  {
LABEL_10:
    if ( (a2 & 0x80u) == 0 )
      goto LABEL_11;
    goto LABEL_28;
  }
LABEL_27:
  *((_BYTE *)src[0] + 6) = 77;
  if ( (a2 & 0x80u) == 0 )
  {
LABEL_11:
    if ( (a2 & 0x100) == 0 )
      goto LABEL_12;
    goto LABEL_29;
  }
LABEL_28:
  *((_BYTE *)src[0] + 7) = 84;
  if ( (a2 & 0x100) == 0 )
  {
LABEL_12:
    if ( (a2 & 0x200) == 0 )
      goto LABEL_13;
    goto LABEL_30;
  }
LABEL_29:
  *((_BYTE *)src[0] + 8) = 82;
  if ( (a2 & 0x200) == 0 )
  {
LABEL_13:
    if ( (a2 & 0x400) == 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
LABEL_30:
  *((_BYTE *)src[0] + 9) = 85;
  if ( (a2 & 0x400) != 0 )
LABEL_14:
    *((_BYTE *)src[0] + 10) = 69;
LABEL_15:
  v5 = (char *)src[0];
  if ( (a2 & 0x800) != 0 )
    *((_BYTE *)src[0] + 11) = 72;
  *(_OWORD *)v4 = 0;
  *((_QWORD *)v4 + 2) = 0;
  v6 = strlen(v5);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(v4);
    v11 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(src);
    if ( src[0] )
    {
      src[1] = src[0];
      operator delete(src[0]);
    }
    _Unwind_Resume(v11);
  }
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = operator new(v9);
    *((_QWORD *)v4 + 2) = v8;
    *(_QWORD *)v4 = v9 | 1;
    *((_QWORD *)v4 + 1) = v7;
    goto LABEL_33;
  }
  *(_BYTE *)v4 = 2 * v6;
  v8 = (char *)v4 + 1;
  if ( v6 )
LABEL_33:
    memcpy(v8, v5, v7);
  *((_BYTE *)v8 + v7) = 0;
  if ( v5 )
  {
    src[1] = v5;
    operator delete(v5);
  }
  return v4;
}


// Address: 0x100aaa0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator18decodeRandHashItemERNS_16PmcHashContainerE
void __fastcall RBX::Network::CheatHandlingServerReplicator::decodeRandHashItem(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::PmcHashContainer *netHashes)
{
  _DWORD *v3; // rax
  unsigned int v4; // ecx
  int v5; // ecx
  __int64 v6; // rdx
  int v7; // esi
  unsigned __int64 v8; // r8
  __int64 v9; // rbp
  int v10; // ebx
  int v11; // esi
  int v12; // ebp
  int v13; // esi
  __int64 v14; // rcx
  int v15; // eax
  RBX::Security::AslrPmc::RccUnFinalizeFunction unFinalizeFunctionRcc; // r14
  __int64 v17; // rbx
  __int64 v18; // rsi
  uint32_t v19; // eax
  RBX::Security::AslrPmc::HashFunctionPair v20; // [rsp+0h] [rbp-38h] BYREF

  v3 = (_DWORD *)*((_QWORD *)netHashes + 1);
  v4 = (unsigned __int8)((unsigned int)(*((_DWORD *)netHashes + 4) - (_DWORD)v3) >> 2);
  if ( v4 <= 1 )
  {
    v5 = *(_DWORD *)netHashes;
    goto LABEL_10;
  }
  LODWORD(v6) = v4 - 2;
  if ( v4 != 2 )
  {
    v6 = (int)v6;
    v7 = v3[(int)v6];
    v8 = (int)v6 - 1LL;
    if ( (v6 & 3) != 0 )
    {
      v9 = -(v6 & 3);
      do
      {
        v10 = v3[v6 - 1];
        v3[v6--] = v10 ^ v7;
        v7 = v10;
        ++v9;
      }
      while ( v9 );
      if ( v8 < 3 )
        goto LABEL_9;
      goto LABEL_8;
    }
    v10 = v3[(int)v6];
    if ( v8 >= 3 )
    {
      do
      {
LABEL_8:
        v11 = v3[v6 - 1];
        v3[v6] = v11 ^ v10;
        v12 = v3[v6 - 2];
        v3[v6 - 1] = v12 ^ v11;
        v10 = v3[v6 - 4];
        v13 = v3[v6 - 3];
        v3[v6 - 2] = v13 ^ v12;
        v3[v6 - 3] = v10 ^ v13;
        v6 -= 4;
      }
      while ( v6 );
    }
  }
LABEL_9:
  *v3 ^= *(_DWORD *)netHashes;
  v5 = v3[v4 - 1] ^ *(_DWORD *)netHashes;
  *(_DWORD *)netHashes = v5;
LABEL_10:
  *(_DWORD *)netHashes = v5 + 602802429;
  RBX::Security::AslrPmcServer::getHashFunction(&v20, *((RBX::Security::AslrPmcServer **)this + 3950));
  v14 = *((_QWORD *)netHashes + 1);
  v15 = ((unsigned __int64)(*((_QWORD *)netHashes + 2) - v14) >> 2) - 1;
  if ( v15 >= 0 )
  {
    unFinalizeFunctionRcc = v20.unFinalizeFunctionRcc;
    v17 = v15;
    v18 = *(unsigned int *)netHashes;
    do
    {
      v19 = unFinalizeFunctionRcc(*(_DWORD *)(v14 + 4 * v17), v18);
      v14 = *((_QWORD *)netHashes + 1);
      *(_DWORD *)(v14 + 4 * v17) = v19;
      v18 = (unsigned int)(*(_DWORD *)netHashes + 602802429);
      *(_DWORD *)netHashes = v18;
      --v17;
    }
    while ( (int)v17 >= 0 );
  }
}


// Address: 0x100abd0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator20processRandHashValueERKNS_16PmcHashContainerE
void __fastcall RBX::Network::CheatHandlingServerReplicator::processRandHashValue(
        RBX::Network::CheatHandlingServerReplicator *this,
        const RBX::PmcHashContainer *netHashes)
{
  RBX::Security::AslrPmcServer *v3; // rdi

  v3 = (RBX::Security::AslrPmcServer *)*((_QWORD *)this + 3950);
  if ( v3 )
  {
    RBX::Security::AslrPmcServer::checkHash(
      v3,
      *((const uint32_t **)netHashes + 1),
      (__int64)(*((_QWORD *)netHashes + 2) - *((_QWORD *)netHashes + 1)) >> 2,
      1);
    RBX::Network::CheatHandlingServerReplicator::processKickInfos(this);
  }
}


// Address: 0x100ac10 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator16processKickInfosEv
void __fastcall RBX::Network::CheatHandlingServerReplicator::processKickInfos(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  RBX::Network::CheatHandlingServerReplicator *v1; // rbp
  RBX::Security::AslrPmcServer *v2; // rdi
  bool v3; // al
  char v4; // dl
  unsigned int v5; // r12d
  unsigned int v6; // edi
  int v7; // r15d
  char v8; // r14
  unsigned int v9; // r13d
  unsigned int v10; // r12d
  int v11; // eax
  char *v12; // r11
  __int64 v13; // rcx
  unsigned int v14; // ebp
  int v15; // r9d
  char v16; // dl
  char v17; // di
  unsigned int v18; // eax
  int v19; // r12d
  unsigned int v20; // esi
  __int64 v21; // rdx
  int v22; // ebp
  char v23; // bl
  char v24; // cl
  unsigned int v25; // eax
  int v26; // r12d
  int v27; // r13d
  unsigned int v28; // edi
  __int64 v29; // rdx
  int v30; // ebp
  char v31; // si
  char v32; // cl
  unsigned int v33; // eax
  int v34; // r13d
  int v35; // r15d
  unsigned int v36; // edi
  __int64 v37; // rbx
  int v38; // ebp
  char v39; // cl
  unsigned int v40; // eax
  bool v41; // r14
  RBX::Security::AslrPmcServer *v42; // r15
  const char *v43; // r13
  unsigned int v44; // r12d
  RBX::Security::AslrPmcServer *v45; // rbp
  const char *v46; // r13
  size_t v47; // rax
  size_t v48; // rbx
  char *v49; // r12
  RBX::Security::AslrPmcServer *v50; // rbp
  size_t v51; // r15
  size_t v52; // rax
  size_t v53; // rbx
  char *v54; // r15
  RBX::Security::AslrPmcServer *v55; // r12
  size_t v56; // rbp
  char v57; // r13
  unsigned int v58; // eax
  unsigned int v59; // r12d
  char *v60; // r11
  __int64 v61; // rcx
  unsigned int v62; // ebp
  int v63; // r9d
  char v64; // dl
  char v65; // di
  unsigned int v66; // eax
  unsigned int v67; // r15d
  unsigned int v68; // esi
  __int64 v69; // rdx
  unsigned int v70; // ebp
  char v71; // bl
  char v72; // cl
  unsigned int v73; // eax
  unsigned __int64 v74; // r15
  int v75; // r14d
  unsigned int v76; // edi
  __int64 v77; // rdx
  int v78; // ebp
  char v79; // si
  char v80; // cl
  unsigned int v81; // eax
  unsigned int v82; // r14d
  int v83; // r15d
  unsigned int v84; // edi
  __int64 v85; // rbx
  int v86; // ebp
  char v87; // cl
  unsigned int v88; // eax
  unsigned int v89; // ebx
  int v90; // eax
  unsigned int v91; // r14d
  RBX::Security::AslrPmcServer *v92; // rbp
  char *v93; // rcx
  RBX::Security::AslrPmcServer *v94; // r14
  const char *v95; // rbp
  size_t v96; // rax
  size_t v97; // rbx
  char *v98; // r15
  RBX::Security::AslrPmcServer *v99; // r14
  size_t v100; // rbp
  size_t v101; // rax
  size_t v102; // rbx
  char *v103; // r15
  const char *v104; // r12
  size_t v105; // rbp
  RBX::Analytics::InfluxDb::Points *v106; // rbp
  char *v107; // r15
  const char *v108; // rdx
  const char *v109; // rbx
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> v110; // r8
  std::__shared_weak_count *cntrl; // rbx
  struct _Unwind_Exception *v112; // rbx
  char v113; // [rsp+8h] [rbp-100h]
  char v114; // [rsp+8h] [rbp-100h]
  unsigned int value; // [rsp+Ch] [rbp-FCh]
  unsigned int valuea; // [rsp+Ch] [rbp-FCh]
  unsigned int valueb; // [rsp+Ch] [rbp-FCh]
  char v118; // [rsp+10h] [rbp-F8h]
  char v119; // [rsp+10h] [rbp-F8h]
  char v120; // [rsp+10h] [rbp-F8h]
  unsigned int v121; // [rsp+14h] [rbp-F4h]
  unsigned int v122; // [rsp+14h] [rbp-F4h]
  RBX::Network::CheatHandlingServerReplicator *v123; // [rsp+18h] [rbp-F0h]
  unsigned int v124; // [rsp+20h] [rbp-E8h]
  unsigned int v125; // [rsp+24h] [rbp-E4h]
  unsigned int v126; // [rsp+24h] [rbp-E4h]
  char v127; // [rsp+28h] [rbp-E0h]
  char v128; // [rsp+28h] [rbp-E0h]
  char v129; // [rsp+2Ch] [rbp-DCh]
  __int128 dest; // [rsp+30h] [rbp-D8h] BYREF
  void *v131; // [rsp+40h] [rbp-C8h]
  void *src; // [rsp+80h] [rbp-88h]
  RBX::Security::AslrPmc::KickInfo info; // [rsp+88h] [rbp-80h] BYREF
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> scanAnalytics; // [rsp+A0h] [rbp-68h] BYREF
  char s[16]; // [rsp+B0h] [rbp-58h] BYREF
  void *ptr; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v137; // [rsp+D0h] [rbp-38h]

  v1 = this;
  v137 = __readfsqword(0x28u);
  v2 = (RBX::Security::AslrPmcServer *)*((_QWORD *)this + 3950);
  if ( !v2 || !*((_QWORD *)v2 + 26) )
    return;
  info.reason = RBX::Security::AslrPmc::KickReason::kInvalid;
  *(_OWORD *)&info.clientVersion = 0;
  v3 = RBX::Security::AslrPmcServer::popKick(v2, &info);
  v4 = 0;
  v5 = 0;
  v125 = 0;
  v6 = 0;
  LOBYTE(v7) = 0;
  v8 = 0;
  v123 = v1;
  if ( v3 )
  {
    value = 0;
    v9 = 0;
    v10 = 0;
    v124 = 0;
    v7 = 0;
    v127 = 0;
    while ( 2 )
    {
      v11 = v7;
      LOBYTE(v7) = 1;
      switch ( info.reason )
      {
        case RBX::Security::AslrPmc::KickReason::kDiffHashError:
          value |= 1 << SLOBYTE(info.idx);
          goto LABEL_11;
        case RBX::Security::AslrPmc::KickReason::kGoldHashError:
          v9 |= 1 << SLOBYTE(info.idx);
          goto LABEL_11;
        case RBX::Security::AslrPmc::KickReason::kSpoofed:
          goto LABEL_12;
        case RBX::Security::AslrPmc::KickReason::kRandDiffHashError:
          v10 |= 1 << SLOBYTE(info.idx);
          goto LABEL_11;
        case RBX::Security::AslrPmc::KickReason::kRandGoldHashError:
          v124 |= 1 << SLOBYTE(info.idx);
          goto LABEL_11;
        default:
          v127 = 1;
LABEL_11:
          v7 = v11;
LABEL_12:
          if ( RBX::Security::AslrPmcServer::popKick(*((RBX::Security::AslrPmcServer **)v1 + 3950), &info) )
            continue;
          v6 = v10;
          v125 = v9;
          v5 = value;
          v4 = 0;
          v8 = v127;
          if ( !v124 )
            goto LABEL_14;
          goto LABEL_16;
      }
    }
  }
LABEL_14:
  if ( (~*((_DWORD *)v1 + 7897) & v6) != 0 )
  {
    v124 = 0;
LABEL_16:
    v121 = v6;
    valuea = v5;
    if ( (xmmword_2A005B0 & 1) != 0 )
      v12 = (char *)qword_2A005C0;
    else
      v12 = (char *)&xmmword_2A005B0 + 1;
    v13 = 0;
    v14 = 0x80000000;
    v15 = 0;
    v118 = v7;
    while ( 1 )
    {
      v16 = v12[v13];
      v17 = 1;
      if ( !v16 )
        break;
      if ( 5 * ((unsigned __int8)v13 / 5u) + 4 == (_BYTE)v13 )
      {
        if ( (unsigned __int8)v16 > 0x37u )
          break;
      }
      else
      {
        v18 = 0;
        if ( v16 == 58 )
          v18 = v14;
        v15 |= v18;
        v14 >>= 1;
      }
      if ( (unsigned __int64)++v13 >= 0x28 )
      {
        v17 = 0;
        goto LABEL_30;
      }
    }
    v15 = 0;
LABEL_30:
    v19 = 0;
    v20 = 0x80000000;
    v21 = 0;
    v22 = 0;
    v128 = v8;
    v23 = 1;
    while ( 1 )
    {
      v24 = v12[v21];
      if ( !v24 )
        break;
      if ( 5 * ((unsigned __int8)v21 / 5u) + 4 == (_BYTE)v21 )
      {
        if ( (unsigned __int8)v24 > 0x37u )
          break;
      }
      else
      {
        v25 = 0;
        if ( v24 == 103 )
          v25 = v20;
        v22 |= v25;
        v20 >>= 1;
      }
      if ( (unsigned __int64)++v21 >= 0x28 )
      {
        v23 = v17;
        v19 = v22;
        break;
      }
    }
    v26 = v15 | v19;
    v27 = 0;
    v28 = 0x80000000;
    v29 = 0;
    v30 = 0;
    v31 = 1;
    while ( 1 )
    {
      v32 = v12[v29];
      if ( !v32 )
        break;
      if ( 5 * ((unsigned __int8)v29 / 5u) + 4 == (_BYTE)v29 )
      {
        if ( (unsigned __int8)v32 > 0x37u )
          break;
      }
      else
      {
        v33 = 0;
        if ( v32 == 46 )
          v33 = v28;
        v30 |= v33;
        v28 >>= 1;
      }
      if ( (unsigned __int64)++v29 >= 0x28 )
      {
        v31 = v23;
        v27 = v30;
        break;
      }
    }
    v34 = v26 | v27;
    v35 = 0;
    v36 = 0x80000000;
    v37 = 0;
    v38 = 0;
    while ( 1 )
    {
      v39 = v12[v37];
      v4 = 1;
      if ( !v39 )
        break;
      if ( 5 * ((unsigned __int8)v37 / 5u) + 4 == (_BYTE)v37 )
      {
        if ( (unsigned __int8)v39 > 0x37u )
          break;
      }
      else
      {
        v40 = 0;
        if ( v39 == 114 )
          v40 = v36;
        v38 |= v40;
        v36 >>= 1;
      }
      if ( (unsigned __int64)++v37 >= 0x28 )
      {
        v4 = v31;
        v35 = v38;
        break;
      }
    }
    v6 = v121;
    v113 = v4;
    if ( (~*((_DWORD *)v123 + 7897) & v121 & v34) != 0 )
    {
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&dest, -1);
      snprintf(s, 0xBu, "H:%08X", v121);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&dest, "arg0", s);
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, __int64, const char *, __int128 *))(*(_QWORD *)v123 + 1328LL))(
        v123,
        "antiswag",
        13,
        1,
        "RandDiffHash",
        &dest);
    }
    else
    {
      if ( stru_2A009D0.value )
        v15 = 0;
      if ( (v124 & v15) == 0 )
      {
        v41 = 0;
LABEL_67:
        if ( (~*((_DWORD *)v123 + 7897) & v6 & (v34 | v35)) != 0 )
        {
          RBX::Analytics::Event::trackEvent("Game", "SecurityException", "RandDiffHashError", 0, 0);
          if ( v41 )
          {
            v1 = v123;
            v42 = (RBX::Security::AslrPmcServer *)*((_QWORD *)v123 + 3950);
            v43 = "notKicked";
            if ( !stru_2A009E8.value )
              v43 = "kicked";
          }
          else
          {
            RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&dest, -1);
            RBX::format((RBX *)s, "H:%08X", v6);
            v1 = v123;
            RBX::Analytics::InfluxDb::Points::addPoint(
              (RBX::Analytics::InfluxDb::Points *)&dest,
              "arg0",
              (const std::string *)s);
            if ( (s[0] & 1) != 0 )
              operator delete(ptr);
            (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, _QWORD, const char *, __int128 *))(*(_QWORD *)v123 + 1328LL))(
              v123,
              "antiswag",
              13,
              0,
              "RandDiffHash",
              &dest);
            RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&dest);
            v42 = (RBX::Security::AslrPmcServer *)*((_QWORD *)v123 + 3950);
            v43 = "notKicked";
          }
          dest = 0;
          v131 = 0;
          v47 = strlen(v43);
          if ( v47 >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_229;
          v48 = v47;
          if ( v47 >= 0x17 )
          {
            v50 = v42;
            v51 = (v47 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v49 = (char *)operator new(v51);
            v131 = v49;
            *(_QWORD *)&dest = v51 | 1;
            v42 = v50;
            v1 = v123;
            *((_QWORD *)&dest + 1) = v48;
          }
          else
          {
            LOBYTE(dest) = 2 * v47;
            v49 = (char *)&dest + 1;
            if ( !v47 )
              goto LABEL_87;
          }
          memcpy(v49, v43, v48);
LABEL_87:
          v49[v48] = 0;
          RBX::Security::AslrPmcServer::reportGsiMetricsToEphemeral(v42, (const std::string *)&dest);
          v6 = v121;
          if ( (dest & 1) != 0 )
            operator delete(v131);
          LOBYTE(v7) = v118;
          v4 = v113;
          goto LABEL_103;
        }
        v1 = v123;
        LOBYTE(v7) = v118;
        if ( (v124 & v26) == 0 )
        {
LABEL_103:
          *((_DWORD *)v1 + 7897) |= v6;
          v5 = valuea;
          goto LABEL_104;
        }
        v44 = v6;
        RBX::Analytics::Event::trackEvent("Game", "SecurityException", "RandGoldHashError", 0, 0);
        if ( v41 )
        {
          v45 = (RBX::Security::AslrPmcServer *)*((_QWORD *)v123 + 3950);
          v46 = "notKicked";
          if ( !stru_2A009E8.value )
            v46 = "kicked";
        }
        else
        {
          RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&dest, -1);
          RBX::format((RBX *)s, "H:%08X", v124);
          RBX::Analytics::InfluxDb::Points::addPoint(
            (RBX::Analytics::InfluxDb::Points *)&dest,
            "arg0",
            (const std::string *)s);
          if ( (s[0] & 1) != 0 )
            operator delete(ptr);
          (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, _QWORD, const char *, __int128 *))(*(_QWORD *)v123 + 1328LL))(
            v123,
            "Ruh-Roe",
            14,
            0,
            "RandGoldHash",
            &dest);
          RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&dest);
          v45 = (RBX::Security::AslrPmcServer *)*((_QWORD *)v123 + 3950);
          v46 = "notKicked";
        }
        dest = 0;
        v131 = 0;
        v52 = strlen(v46);
        if ( v52 >= 0xFFFFFFFFFFFFFFF0LL )
          goto LABEL_229;
        v53 = v52;
        if ( v52 >= 0x17 )
        {
          v55 = v45;
          v56 = (v52 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v54 = (char *)operator new(v56);
          v131 = v54;
          *(_QWORD *)&dest = v56 | 1;
          v45 = v55;
          v44 = v121;
          *((_QWORD *)&dest + 1) = v53;
        }
        else
        {
          LOBYTE(dest) = 2 * v52;
          v54 = (char *)&dest + 1;
          if ( !v52 )
            goto LABEL_100;
        }
        memcpy(v54, v46, v53);
LABEL_100:
        v54[v53] = 0;
        RBX::Security::AslrPmcServer::reportGsiMetricsToEphemeral(v45, (const std::string *)&dest);
        v1 = v123;
        if ( (dest & 1) != 0 )
          operator delete(v131);
        LOBYTE(v7) = v118;
        v4 = v113;
        v6 = v44;
        goto LABEL_103;
      }
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&dest, -1);
      snprintf(s, 0xBu, "H:%08X", v124);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&dest, "arg0", s);
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, __int64, const char *, __int128 *))(*(_QWORD *)v123 + 1328LL))(
        v123,
        "Ruh-Roe",
        14,
        1,
        "RandGoldHash",
        &dest);
    }
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&dest);
    v41 = 1;
    v6 = v121;
    v4 = v113;
    goto LABEL_67;
  }
  v128 = v8;
  v124 = 0;
  v41 = 0;
LABEL_104:
  valueb = v5;
  v57 = 0;
  v58 = v5;
  v59 = v125;
  v114 = v4;
  if ( !(v125 | v58) || v41 )
    goto LABEL_189;
  v122 = v6;
  v129 = 0;
  if ( (xmmword_2A00550 & 1) != 0 )
    v60 = (char *)qword_2A00560;
  else
    v60 = (char *)&xmmword_2A00550 + 1;
  v61 = 0;
  v62 = 0x80000000;
  v63 = 0;
  v119 = v7;
  while ( 1 )
  {
    v64 = v60[v61];
    v65 = 1;
    if ( !v64 )
      break;
    if ( 5 * ((unsigned __int8)v61 / 5u) + 4 == (_BYTE)v61 )
    {
      if ( (unsigned __int8)v64 > 0x37u )
        break;
    }
    else
    {
      v66 = 0;
      if ( v64 == 58 )
        v66 = v62;
      v63 |= v66;
      v62 >>= 1;
    }
    if ( (unsigned __int64)++v61 >= 0x28 )
    {
      v65 = 0;
      goto LABEL_120;
    }
  }
  v63 = 0;
LABEL_120:
  v67 = 0;
  v68 = 0x80000000;
  v69 = 0;
  v70 = 0;
  v71 = 1;
  while ( 1 )
  {
    v72 = v60[v69];
    if ( !v72 )
      break;
    if ( 5 * ((unsigned __int8)v69 / 5u) + 4 == (_BYTE)v69 )
    {
      if ( (unsigned __int8)v72 > 0x37u )
        break;
    }
    else
    {
      v73 = 0;
      if ( v72 == 103 )
        v73 = v68;
      v70 |= v73;
      v68 >>= 1;
    }
    if ( (unsigned __int64)++v69 >= 0x28 )
    {
      v71 = v65;
      v67 = v70;
      break;
    }
  }
  v74 = v63 | v67;
  v75 = 0;
  v76 = 0x80000000;
  v77 = 0;
  v78 = 0;
  v79 = 1;
  while ( 1 )
  {
    v80 = v60[v77];
    if ( !v80 )
      break;
    if ( 5 * ((unsigned __int8)v77 / 5u) + 4 == (_BYTE)v77 )
    {
      if ( (unsigned __int8)v80 > 0x37u )
        break;
    }
    else
    {
      v81 = 0;
      if ( v80 == 46 )
        v81 = v76;
      v78 |= v81;
      v76 >>= 1;
    }
    if ( (unsigned __int64)++v77 >= 0x28 )
    {
      v79 = v71;
      v75 = v78;
      break;
    }
  }
  src = (void *)v74;
  v82 = v74 | v75;
  v83 = 0;
  v84 = 0x80000000;
  v85 = 0;
  v86 = 0;
  v4 = v114;
  while ( 1 )
  {
    v87 = v60[v85];
    v57 = 1;
    if ( !v87 )
      break;
    if ( 5 * ((unsigned __int8)v85 / 5u) + 4 == (_BYTE)v85 )
    {
      if ( (unsigned __int8)v87 > 0x37u )
        break;
    }
    else
    {
      v88 = 0;
      if ( v87 == 114 )
        v88 = v84;
      v86 |= v88;
      v84 >>= 1;
    }
    if ( (unsigned __int64)++v85 >= 0x28 )
    {
      v57 = v79;
      v83 = v86;
      break;
    }
  }
  v89 = valueb;
  if ( (~*((_DWORD *)v123 + 7896) & valueb & v82) != 0 )
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&dest, -1);
    snprintf(s, 0xBu, "H:%08X", valueb);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&dest, "arg0", s);
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, __int64, const char *, __int128 *))(*(_QWORD *)v123 + 1328LL))(
      v123,
      "Diva",
      13,
      1,
      "DiffHash",
      &dest);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&dest);
    v129 = 1;
    v6 = v122;
    v89 = valueb;
    v4 = v114;
    v59 = v125;
  }
  else
  {
    v90 = 0;
    if ( !stru_2A009D0.value )
      v90 = v63;
    v6 = v122;
    if ( (v125 & v90) != 0 )
    {
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&dest, -1);
      snprintf(s, 0xBu, "H:%08X", v125);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&dest, "arg0", s);
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, __int64, const char *, __int128 *))(*(_QWORD *)v123 + 1328LL))(
        v123,
        "Goldilocks",
        14,
        1,
        "GoldHash",
        &dest);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&dest);
      v129 = 1;
      v6 = v122;
      v89 = valueb;
      v4 = v114;
    }
  }
  if ( (~*((_DWORD *)v123 + 7896) & v89 & (v82 | v83)) != 0 )
  {
    v91 = v59;
    RBX::Analytics::Event::trackEvent("Game", "SecurityException", "DiffHashError", 0, 0);
    if ( v129 )
    {
      v92 = (RBX::Security::AslrPmcServer *)*((_QWORD *)v123 + 3950);
      v93 = "notKicked";
      if ( !stru_2A009E8.value )
        v93 = "kicked";
    }
    else
    {
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&dest, -1);
      RBX::format((RBX *)s, "H:%08X", v89);
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)&dest,
        "arg0",
        (const std::string *)s);
      if ( (s[0] & 1) != 0 )
        operator delete(ptr);
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, _QWORD, const char *, __int128 *))(*(_QWORD *)v123 + 1328LL))(
        v123,
        "Diva",
        13,
        0,
        "DiffHash",
        &dest);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&dest);
      v92 = (RBX::Security::AslrPmcServer *)*((_QWORD *)v123 + 3950);
      v93 = "notKicked";
    }
    dest = 0;
    v131 = 0;
    src = v93;
    v96 = strlen(v93);
    if ( v96 < 0xFFFFFFFFFFFFFFF0LL )
    {
      v97 = v96;
      if ( v96 >= 0x17 )
      {
        v99 = v92;
        v100 = (v96 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v98 = (char *)operator new(v100);
        v131 = v98;
        *(_QWORD *)&dest = v100 | 1;
        v92 = v99;
        v91 = v59;
        *((_QWORD *)&dest + 1) = v97;
      }
      else
      {
        LOBYTE(dest) = 2 * v96;
        v98 = (char *)&dest + 1;
        if ( !v96 )
          goto LABEL_174;
      }
      memcpy(v98, src, v97);
LABEL_174:
      v98[v97] = 0;
      RBX::Security::AslrPmcServer::reportGsiMetricsToEphemeral(v92, (const std::string *)&dest);
      v1 = v123;
      v89 = valueb;
      if ( (dest & 1) != 0 )
        operator delete(v131);
      LOBYTE(v7) = v119;
      v4 = v114;
      v59 = v91;
      goto LABEL_188;
    }
LABEL_229:
    v112 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&dest);
    _Unwind_Resume(v112);
  }
  v1 = v123;
  LOBYTE(v7) = v119;
  if ( (v59 & (unsigned int)src) != 0 )
  {
    RBX::Analytics::Event::trackEvent("Game", "SecurityException", "GoldHashError", 0, 0);
    if ( v129 )
    {
      v94 = (RBX::Security::AslrPmcServer *)*((_QWORD *)v123 + 3950);
      v95 = "notKicked";
      if ( !stru_2A009E8.value )
        v95 = "kicked";
    }
    else
    {
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&dest, -1);
      RBX::format((RBX *)s, "H:%08X", v59);
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)&dest,
        "arg0",
        (const std::string *)s);
      if ( (s[0] & 1) != 0 )
        operator delete(ptr);
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, _QWORD, const char *, __int128 *))(*(_QWORD *)v123 + 1328LL))(
        v123,
        "Goldilocks",
        14,
        0,
        "GoldHash",
        &dest);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&dest);
      v94 = (RBX::Security::AslrPmcServer *)*((_QWORD *)v123 + 3950);
      v95 = "notKicked";
    }
    dest = 0;
    v131 = 0;
    v101 = strlen(v95);
    if ( v101 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_229;
    v102 = v101;
    if ( v101 >= 0x17 )
    {
      v126 = v59;
      v104 = v95;
      v105 = (v101 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v103 = (char *)operator new(v105);
      v131 = v103;
      *(_QWORD *)&dest = v105 | 1;
      v95 = v104;
      v59 = v126;
      *((_QWORD *)&dest + 1) = v102;
    }
    else
    {
      LOBYTE(dest) = 2 * v101;
      v103 = (char *)&dest + 1;
      if ( !v101 )
        goto LABEL_185;
    }
    memcpy(v103, v95, v102);
LABEL_185:
    v103[v102] = 0;
    RBX::Security::AslrPmcServer::reportGsiMetricsToEphemeral(v94, (const std::string *)&dest);
    v1 = v123;
    v89 = valueb;
    if ( (dest & 1) != 0 )
      operator delete(v131);
    LOBYTE(v7) = v119;
    v4 = v114;
    v6 = v122;
  }
LABEL_188:
  *((_DWORD *)v1 + 7896) |= v89;
  v41 = v129;
LABEL_189:
  if ( (v7 & 1) != 0 && !v41 )
  {
    if ( (stru_2A00800.value || stru_2A00818.value) && !*((_BYTE *)v1 + 32111) )
    {
      RBX::Analytics::Event::trackEvent("Game", "SecurityException", "Spoofed Hash Data", 0, 0);
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, bool, const char *, _QWORD))(*(_QWORD *)v1 + 1328LL))(
        v1,
        "Sprofessor",
        11,
        stru_2A00818.value,
        "SpoofedHash",
        0);
      v4 = v114;
      v41 = stru_2A00818.value;
    }
    *((_BYTE *)v1 + 32111) = 1;
  }
  if ( (v128 & 1) != 0 && !v41 )
  {
    if ( (stru_2A00830.value || stru_2A00848.value) && !*((_BYTE *)v1 + 32112) )
    {
      RBX::Analytics::Event::trackEvent("Game", "SecurityException", "Invalid Hash Data", 0, 0);
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, bool, const char *, _QWORD))(*(_QWORD *)v1 + 1328LL))(
        v1,
        "Invert",
        11,
        stru_2A00848.value,
        "InvalidHash",
        0);
      v4 = v114;
      v41 = stru_2A00848.value;
    }
    else
    {
      v41 = 0;
    }
    *((_BYTE *)v1 + 32112) = 1;
  }
  if ( v41 && !*((_BYTE *)v1 + 32113) )
  {
    v120 = v7;
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&dest, -1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&dest, "d0", valueb);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&dest, "g0", v59);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&dest, "d1", v6);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&dest, "g1", v124);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&dest, "s0", v7 & 1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&dest, "i0", v128 & 1);
    *(_QWORD *)&s[8] = 0;
    ptr = 0;
    s[0] = 14;
    strcpy(&s[1], "AslrPmc");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)&dest,
      (const std::string *)s,
      dword_284F6B8,
      0);
    if ( (s[0] & 1) != 0 )
      operator delete(ptr);
    *((_BYTE *)v1 + 32113) = 1;
    v106 = (RBX::Analytics::InfluxDb::Points *)operator new(0x50u);
    RBX::Analytics::InfluxDb::Points::Points(v106, -1);
    v107 = (char *)operator new(0x20u);
    *(_OWORD *)(v107 + 8) = 0;
    *(_QWORD *)v107 = &off_288BFC8;
    *((_QWORD *)v107 + 3) = v106;
    std::to_string((unsigned int)s);
    RBX::Analytics::InfluxDb::Points::addPoint(v106, "RP0", (const std::string *)s);
    if ( (s[0] & 1) != 0 )
      operator delete(ptr);
    std::to_string((unsigned int)s);
    RBX::Analytics::InfluxDb::Points::addPoint(v106, "RP1", (const std::string *)s);
    if ( (s[0] & 1) != 0 )
      operator delete(ptr);
    std::to_string((unsigned int)s);
    RBX::Analytics::InfluxDb::Points::addPoint(v106, "RP2", (const std::string *)s);
    if ( (s[0] & 1) != 0 )
      operator delete(ptr);
    std::to_string((unsigned int)s);
    RBX::Analytics::InfluxDb::Points::addPoint(v106, "RP3", (const std::string *)s);
    if ( (s[0] & 1) != 0 )
      operator delete(ptr);
    v108 = "spoofed";
    v109 = (const char *)&uri_string;
    if ( (v120 & 1) == 0 )
      v108 = (const char *)&uri_string;
    RBX::Analytics::InfluxDb::Points::addPoint(v106, "RP4", v108);
    if ( (v128 & 1) != 0 )
      v109 = "invalid";
    RBX::Analytics::InfluxDb::Points::addPoint(v106, "RP5", v109);
    scanAnalytics.__ptr_ = v106;
    scanAnalytics.__cntrl_ = (std::__shared_weak_count *)v107;
    _InterlockedAdd64((volatile signed __int64 *)v107 + 1, 1u);
    v110.__ptr_ = (std::shared_ptr<RBX::Analytics::InfluxDb::Points>::element_type *)&scanAnalytics;
    RBX::Network::CheatHandlingServerReplicator::writeClientSecurityReport(v123, 4u, 0, 0, v110);
    cntrl = scanAnalytics.__cntrl_;
    if ( scanAnalytics.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)scanAnalytics.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v107 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v107 + 16LL))(v107);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v107);
    }
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&dest);
    v4 = v114;
  }
  if ( v57 )
  {
    reportConfigMaskError("US30605p6");
    v4 = v114;
  }
  if ( v4 )
    reportConfigMaskError("US30605p8");
}


// Address: 0x100c160 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator14decodeHashItemERNS_16PmcHashContainerE
void __fastcall RBX::Network::CheatHandlingServerReplicator::decodeHashItem(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::PmcHashContainer *netHashes)
{
  __int64 v2; // rax
  __int64 v4; // r15
  int v5; // ebp
  _DWORD *v6; // rax
  int v7; // esi
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  __int64 v10; // rbp
  int v11; // ebx
  int v12; // esi
  int v13; // edi
  int v14; // esi
  unsigned __int64 v15; // rcx
  int v16; // esi
  unsigned int v17; // eax
  __int64 v18; // rcx
  __m128i v19; // xmm0
  __m128i v20; // xmm2
  __m128i v21; // xmm3
  __m128i v22; // xmm4
  __int64 v23; // [rsp-8h] [rbp-28h]

  v23 = v2;
  v4 = (__int64)(*((_QWORD *)netHashes + 2) - *((_QWORD *)netHashes + 1)) >> 2;
  if ( stru_29FDBC0.value )
  {
    v5 = RakNet::GetTimeMS() - *((_DWORD *)this + 1308);
    RBX::RunningAverage<int,double>::sample((RBX::RunningAverage<int,double> *)this + 96, v5);
    if ( v5 > *((_DWORD *)this + 1358) )
      *((_DWORD *)this + 1358) = v5;
    if ( v5 < *((_DWORD *)this + 1359) )
      *((_DWORD *)this + 1359) = v5;
  }
  *((_QWORD *)this + 654) = RakNet::GetTimeMS();
  ++*((_QWORD *)this + 3983);
  if ( (unsigned __int8)v4 < 0x26u
    || *((_BYTE *)this + 31560)
    && (unsigned __int8)v4 != (__int64)(*((_QWORD *)this + 3943) - *((_QWORD *)this + 3942)) >> 2 )
  {
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, __int64, const char *, _QWORD, __int64))(*(_QWORD *)this + 1328LL))(
      this,
      "jesper",
      12,
      1,
      "WrongNumberHashes",
      0,
      v23);
    RBX::Analytics::Event::trackEvent("Game", "SecurityException", "invalid number of hashes", 0, 0);
    return;
  }
  v6 = (_DWORD *)*((_QWORD *)netHashes + 1);
  v7 = v6[(unsigned __int8)v4 - 2];
  v8 = (unsigned __int8)v4 - 2LL;
  v9 = (unsigned __int8)v4 - 3LL;
  if ( (((_BYTE)v4 - 2) & 3) != 0 )
  {
    v10 = -(__int64)(((_BYTE)v4 - 2) & 3);
    do
    {
      v11 = v6[v8 - 1];
      v6[v8--] = v11 ^ v7;
      v7 = v11;
      ++v10;
    }
    while ( v10 );
    if ( v9 < 3 )
      goto LABEL_14;
    goto LABEL_13;
  }
  v11 = v6[(unsigned __int8)v4 - 2];
  if ( v9 >= 3 )
  {
    do
    {
LABEL_13:
      v12 = v6[v8 - 1];
      v6[v8] = v12 ^ v11;
      v13 = v6[v8 - 2];
      v6[v8 - 1] = v13 ^ v12;
      v11 = v6[v8 - 4];
      v14 = v6[v8 - 3];
      v6[v8 - 2] = v14 ^ v13;
      v6[v8 - 3] = v11 ^ v14;
      v8 -= 4;
    }
    while ( v8 );
  }
LABEL_14:
  *v6 ^= *(_DWORD *)netHashes;
  *(_DWORD *)netHashes ^= v6[(unsigned __int8)v4 - 1];
  v15 = (__int64)(*((_QWORD *)netHashes + 2) - (_QWORD)v6) >> 2;
  if ( v15 > 0x25 )
  {
    v16 = v6[37];
    v6[36] = v6[36] - v6[6] - v6[9];
    v6[37] = v16 - v6[7] - v6[8];
  }
  if ( v15 >= 0x23 )
  {
    v17 = RBX::ProgramMemoryChecker::nonceScramble(*(_DWORD *)netHashes + 602802429);
    v18 = *((_QWORD *)netHashes + 1);
    v19 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v17), 0);
    v20 = _mm_loadu_si128((const __m128i *)(v18 + 40));
    v21 = _mm_loadu_si128((const __m128i *)(v18 + 56));
    v22 = _mm_loadu_si128((const __m128i *)(v18 + 72));
    *(__m128i *)(v18 + 24) = _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v18 + 24)), v19);
    *(__m128i *)(v18 + 40) = _mm_xor_si128(v20, v19);
    *(__m128i *)(v18 + 56) = _mm_xor_si128(v21, v19);
    *(__m128i *)(v18 + 72) = _mm_xor_si128(v22, v19);
    *(__m128i *)(v18 + 88) = _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v18 + 88)), v19);
    *(__m128i *)(v18 + 104) = _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v18 + 104)), v19);
    *(__m128i *)(v18 + 120) = _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v18 + 120)), v19);
    *(_DWORD *)(v18 + 136) ^= v17;
    *(_DWORD *)(v18 + 140) ^= v17;
  }
}


// Address: 0x100c3c0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator16processHashValueERKNS_16PmcHashContainerE
void __fastcall RBX::Network::CheatHandlingServerReplicator::processHashValue(
        RBX::Network::CheatHandlingServerReplicator *this,
        const RBX::PmcHashContainer *netHashes)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // edi
  int v7; // ebp
  int v8; // ebx
  int v9; // r13d
  RBX::Security::AslrPmcServer *v10; // rdi
  RBX::Security::AslrPmcServer *v11; // rdi
  _DWORD *v12; // rax
  unsigned int v13; // ebp
  unsigned int v14; // ebx
  int v15; // r15d
  unsigned int v16; // ebx
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // rbp
  volatile signed __int32 *v20; // rbx
  const char *v21; // rsi
  size_t v22; // rdx
  const char *v23; // rdx
  unsigned __int8 v24; // [rsp+8h] [rbp-160h] BYREF
  char __str[7]; // [rsp+9h] [rbp-15Fh] BYREF
  size_t v26; // [rsp+10h] [rbp-158h]
  void *ptr; // [rsp+18h] [rbp-150h]
  __int128 v28; // [rsp+20h] [rbp-148h] BYREF
  int *v29; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v30[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v31; // [rsp+78h] [rbp-F0h]
  void *v32[2]; // [rsp+88h] [rbp-E0h]
  int v33; // [rsp+98h] [rbp-D0h]
  _QWORD v34[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v35; // [rsp+130h] [rbp-38h]

  v4 = (_DWORD *)*((_QWORD *)netHashes + 1);
  if ( *((_BYTE *)this + 31560) )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 3942);
    v6 = v4[3];
    v7 = ((*v4 != *v5) + 2 * (v4[1] != v5[1]) + 4 * (v4[2] != v5[2]) + 8 * (v6 != v5[3])) | (32 * (v4[5] != v5[5]));
  }
  else
  {
    v6 = v4[3];
    v7 = 0;
  }
  v8 = *(_DWORD *)netHashes;
  v9 = v7 | (16 * (-1414812757 * (v8 - XXH32_getRbxNonce(v6, v4[4])) + 3 > 7));
  if ( *((_BYTE *)this + 31560) )
    v9 |= ((unsigned int)(-1414812757 * (*(_DWORD *)netHashes - *((_DWORD *)this + 7883)) - 1) > 2) << 7;
  if ( (unsigned __int64)((__int64)(*((_QWORD *)netHashes + 2) - *((_QWORD *)netHashes + 1)) >> 2) > 0x25 )
  {
    if ( stru_2A007E8.value && !*((_BYTE *)this + 32100) )
    {
      v17 = *((_QWORD *)this + 3950);
      if ( !v17 || *(_BYTE *)(v17 + 281) )
      {
        v18 = *((_QWORD *)this + 3880);
        v19 = *(_QWORD *)(v18 + 4016);
        v20 = *(volatile signed __int32 **)(v18 + 4024);
        if ( v20 )
          _InterlockedAdd(v20 + 2, 1u);
        if ( v19 )
        {
          v34[0] = &off_2875320;
          v28 = (unsigned __int64)&off_28752F8;
          std::ios_base::init((std::ios_base *)v34, v30);
          v34[17] = 0;
          v35 = -1;
          *(_QWORD *)&v28 = &off_28751B0;
          v34[0] = off_2875200;
          v29 = &off_28751D8;
          std::streambuf::basic_streambuf(v30);
          v30[0] = &off_28753A8;
          *(_OWORD *)v32 = 0;
          v31 = 0;
          v33 = 24;
          std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v29, "GsiFailedToLoad: ", 0x11u);
          if ( *((_QWORD *)this + 3950) )
          {
            RBX::Security::AslrPmcSharedHasher::getSecurityKeyFromClientVersion(
              (RBX::Security::AslrPmcSharedHasher *)&v24,
              v19);
            if ( (v24 & 1) != 0 )
            {
              v21 = (const char *)ptr;
              v22 = v26;
            }
            else
            {
              v22 = (unsigned __int64)v24 >> 1;
              v21 = __str;
            }
            std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v29, v21, v22);
            if ( (v24 & 1) != 0 )
              operator delete(ptr);
          }
          else
          {
            std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v29, "AslrPmcNull", 0xBu);
          }
          std::stringbuf::str((__int64)&v24, (__int64)v30);
          if ( (v24 & 1) != 0 )
            v23 = (const char *)ptr;
          else
            v23 = __str;
          RBX::Analytics::Event::trackEvent("Game", "SecurityException", v23, 0, 0);
          *((_BYTE *)this + 32100) = 1;
          if ( (v24 & 1) != 0 )
            operator delete(ptr);
          *(_QWORD *)&v28 = &off_28751B0;
          v34[0] = off_2875200;
          v29 = &off_28751D8;
          v30[0] = &off_28753A8;
          if ( (v31 & 1) != 0 )
            operator delete(v32[0]);
          std::streambuf::~streambuf(v30);
          std::iostream::~iostream(&v28, off_2875218);
          std::ios::~ios(v34);
        }
        if ( v20 )
        {
          if ( !_InterlockedSub(v20 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
            if ( !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
          }
        }
      }
    }
    v11 = (RBX::Security::AslrPmcServer *)*((_QWORD *)this + 3950);
    if ( v11 )
      RBX::Security::AslrPmcServer::checkHash(v11, (const uint32_t *)(*((_QWORD *)netHashes + 1) + 24LL), 0x1Eu, 0);
LABEL_15:
    if ( !*((_QWORD *)this + 3950) )
      goto LABEL_10;
    goto LABEL_16;
  }
  if ( !stru_2A007B8.value && !stru_2A007D0.value || *((_BYTE *)this + 32101) )
    goto LABEL_15;
  *((_BYTE *)this + 32101) = 1;
  RBX::Analytics::Event::trackEvent("Game", "SecurityException", "Incorrect Number of Hashes", 0, 0);
  (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, bool, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
    this,
    "mhaster",
    12,
    stru_2A007D0.value,
    "WrongNumberHashes",
    0);
  if ( !*((_QWORD *)this + 3950) )
  {
LABEL_10:
    v10 = 0;
    goto LABEL_17;
  }
LABEL_16:
  RBX::Network::CheatHandlingServerReplicator::processKickInfos(this);
  v10 = (RBX::Security::AslrPmcServer *)*((_QWORD *)this + 3950);
LABEL_17:
  v12 = (_DWORD *)*((_QWORD *)netHashes + 1);
  v13 = v9
      | ((16843009
        * (((((v12[36] & 0xB9A4B34A) - (((v12[36] & 0xB9A4B34A) >> 1) & 0x54505105)) & 0x33333333)
          + ((((v12[36] & 0xB9A4B34A) - (((v12[36] & 0xB9A4B34A) >> 1) & 0x54505105)) >> 2) & 0x33333333)
          + (((((v12[36] & 0xB9A4B34A) - (((v12[36] & 0xB9A4B34A) >> 1) & 0x54505105)) & 0x33333333)
            + ((((v12[36] & 0xB9A4B34A) - (((v12[36] & 0xB9A4B34A) >> 1) & 0x54505105)) >> 2) & 0x33333333)) >> 4))
         & 0x10F0F0F)) >> 15)
      & 0x200
      | ((16843009
        * (((((v12[36] & 0xC75CC383) - (((v12[36] & 0xC75CC383) >> 1) & 0x41044141)) & 0x33333333)
          + ((((v12[36] & 0xC75CC383) - (((v12[36] & 0xC75CC383) >> 1) & 0x41044141)) >> 2) & 0x33333333)
          + (((((v12[36] & 0xC75CC383) - (((v12[36] & 0xC75CC383) >> 1) & 0x41044141)) & 0x33333333)
            + ((((v12[36] & 0xC75CC383) - (((v12[36] & 0xC75CC383) >> 1) & 0x41044141)) >> 2) & 0x33333333)) >> 4))
         & 0x10F0F0F)) >> 14)
      & 0x400;
  if ( !v10 )
    goto LABEL_29;
  v14 = (v12[36] & 0x1050D751) - (((v12[36] & 0x1050D751u) >> 1) & 0x4100);
  if ( ((16843009
       * (((v14 & 0x33333333) + ((v14 >> 2) & 0x33333333) + (((v14 & 0x33333333) + ((v14 >> 2) & 0x33333333)) >> 4))
        & 0x10F0F0F))
      & 0x1000000) != 0 )
  {
    v15 = v12[37];
LABEL_26:
    v16 = v13 + 2048;
    if ( v15 == RBX::Security::AslrPmcServer::getMutableResult(v10) )
      v16 = v13;
    *((_DWORD *)this + 7904) = *(_DWORD *)(*((_QWORD *)netHashes + 1) + 148LL);
    RBX::Security::AslrPmcServer::updateMutableEnd(*((RBX::Security::AslrPmcServer **)this + 3950));
    *((_BYTE *)this + 31624) = 1;
    *((_DWORD *)this + 7905) = 0;
    v12 = (_DWORD *)*((_QWORD *)netHashes + 1);
    v13 = v16;
LABEL_29:
    if ( v12[39] < 0x2000001u )
      goto LABEL_33;
    goto LABEL_30;
  }
  if ( *((_BYTE *)this + 31624) )
  {
    v15 = v12[37];
    if ( v15 != *((_DWORD *)this + 7904) )
      goto LABEL_26;
  }
  if ( !*((_BYTE *)v10 + 282) || !*((_BYTE *)v10 + 283) )
    goto LABEL_29;
  ++*((_DWORD *)this + 7905);
  if ( v12[39] < 0x2000001u )
    goto LABEL_33;
LABEL_30:
  if ( (stru_2A006F0.value || stru_2A00708.value) && !*((_BYTE *)this + 32096) )
  {
    *((_BYTE *)this + 32096) = 1;
    RBX::Analytics::Event::trackEvent("Game", "SecurityException", "VmpSize has been modified", 0, 0);
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, bool, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
      this,
      "Nyx",
      12,
      stru_2A00708.value,
      "WrongVmpSize",
      0);
    v12 = (_DWORD *)*((_QWORD *)netHashes + 1);
  }
LABEL_33:
  if ( v12[38] >= 0x2000001u && (stru_2A00720.value || stru_2A00738.value) && !*((_BYTE *)this + 32096) )
  {
    *((_BYTE *)this + 32096) = 1;
    RBX::Analytics::Event::trackEvent("Game", "SecurityException", "TextSize has been modified", 0, 0);
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, bool, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
      this,
      "Xyn",
      12,
      stru_2A00738.value,
      "WrongTextSize",
      0);
  }
  (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, _QWORD))(*(_QWORD *)this + 816LL))(
    this,
    v13 & ~*((_DWORD *)this + 7891));
  *((_DWORD *)this + 7891) |= v13;
  *((_BYTE *)this + 31626) = 0;
  *((_BYTE *)this + 31628) = 0;
  ++*((_BYTE *)this + 31627);
}


// Address: 0x100cb80 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator20processHashValuePostEPKmj
void __fastcall RBX::Network::CheatHandlingServerReplicator::processHashValuePost(
        RBX::Network::CheatHandlingServerReplicator *this,
        const uint64_t *const tokens,
        unsigned int nonce)
{
  __int64 v3; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r15
  uint64_t v7; // rax
  __int64 v8; // [rsp-8h] [rbp-28h]

  v8 = v3;
  v5 = RBX::ServerFuzzySecurityToken::decrypt((RBX::ServerFuzzySecurityToken *)this + 1989, *tokens);
  if ( *((_BYTE *)this + 31560) )
  {
    if ( HIDWORD(v5) )
    {
      if ( !*((_BYTE *)this + 32092) )
      {
        *((_BYTE *)this + 32092) = 1;
        RBX::Analytics::Event::trackEvent("Game", "SecurityException", "FuzzyToken Tamper, v3", 0, 0);
        (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, bool, const char *, _QWORD, __int64))(*(_QWORD *)this + 1328LL))(
          this,
          "Zek",
          11,
          stru_2A006D8.value,
          "FuzzyTokenTamper",
          0,
          v8);
      }
    }
    else if ( ((unsigned int)v5 & *((_DWORD *)this + 7892)) != 0 )
    {
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, _QWORD, _QWORD))(*(_QWORD *)this + 808LL))(
        this,
        (unsigned int)v5,
        0);
    }
    if ( -1414812757 * (nonce - *((_DWORD *)this + 7883)) == 2 )
    {
      v6 = RBX::ServerFuzzySecurityToken::decrypt((RBX::ServerFuzzySecurityToken *)this + 1990, tokens[2]);
      v7 = v6 | RBX::ServerFuzzySecurityToken::decrypt((RBX::ServerFuzzySecurityToken *)this + 1990, tokens[1]);
    }
    else
    {
      if ( !*((_BYTE *)this + 32094) && *((_QWORD *)this + 3982) != tokens[2] )
      {
        if ( stru_2A00678.value || stru_2A00690.value )
        {
          RBX::Analytics::Event::trackEvent("Game", "SecurityException", "Api FakeSkip", 0, 0);
          (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, bool, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
            this,
            "Zek",
            11,
            stru_2A00690.value,
            "ApiFakeSkip",
            0);
        }
        *((_BYTE *)this + 32094) = 1;
      }
      v7 = RBX::ServerFuzzySecurityToken::decrypt((RBX::ServerFuzzySecurityToken *)this + 1990, tokens[1]);
    }
    RBX::Network::CheatHandlingServerReplicator::processApiStats(this, v7);
  }
  else
  {
    *((_QWORD *)this + 3980) = tokens[1];
  }
}


// Address: 0x100cd10 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator15processApiStatsEm
void __fastcall RBX::Network::CheatHandlingServerReplicator::processApiStats(
        RBX::Network::CheatHandlingServerReplicator *this,
        uint64_t apiStats)
{
  unsigned int v3; // r12d
  char v4; // si
  char *v5; // r9
  char *v6; // rdx
  __int64 v7; // rdi
  unsigned int v8; // ebx
  int v9; // r15d
  char v10; // cl
  char v11; // bp
  unsigned int v12; // eax
  int v13; // r13d
  char v14; // cl
  unsigned int v15; // edx
  __int64 v16; // rsi
  char v17; // r14
  char v18; // bl
  int v19; // edi
  unsigned int v20; // eax
  char v21; // r13
  const char *p_label; // rdx
  RBX::Network::CheatHandlingServerReplicator *v23; // [rsp+8h] [rbp-1E0h]
  char v24; // [rsp+10h] [rbp-1D8h] BYREF
  char label; // [rsp+11h] [rbp-1D7h] BYREF
  void *v26; // [rsp+20h] [rbp-1C8h]
  _BYTE v27[16]; // [rsp+28h] [rbp-1C0h] BYREF
  void *ptr; // [rsp+38h] [rbp-1B0h]
  __int128 v29; // [rsp+40h] [rbp-1A8h] BYREF
  int *v30; // [rsp+50h] [rbp-198h] BYREF
  _QWORD v31[8]; // [rsp+58h] [rbp-190h] BYREF
  __int128 v32; // [rsp+98h] [rbp-150h]
  void *v33[2]; // [rsp+A8h] [rbp-140h]
  int v34; // [rsp+B8h] [rbp-130h]
  _QWORD v35[18]; // [rsp+C0h] [rbp-128h] BYREF
  int v36; // [rsp+150h] [rbp-98h]
  char s[80]; // [rsp+160h] [rbp-88h] BYREF
  unsigned __int64 v38; // [rsp+1B0h] [rbp-38h]

  v38 = __readfsqword(0x28u);
  if ( HIDWORD(apiStats) )
  {
    if ( (stru_2A006A8.value || stru_2A006C0.value) && !*((_BYTE *)this + 32095) )
    {
      RBX::Analytics::Event::trackEvent("Game", "SecurityException", "Api Token Tamper", 0, 0);
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, bool, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
        this,
        "Zot",
        11,
        stru_2A006C0.value,
        "ApiTokenTamper",
        0);
    }
    *((_BYTE *)this + 32095) = 1;
  }
  else
  {
    v3 = apiStats & ~*((_DWORD *)this + 7894);
    if ( v3 )
    {
      v4 = xmmword_2A004F0 & 1;
      v5 = (char *)qword_2A00500;
      v6 = (char *)qword_2A00500;
      if ( (xmmword_2A004F0 & 1) == 0 )
        v6 = (char *)&xmmword_2A004F0 + 1;
      v7 = 0;
      v8 = 0x80000000;
      v9 = 0;
      v23 = this;
      while ( 1 )
      {
        v10 = v6[v7];
        v11 = 1;
        if ( !v10 )
          break;
        if ( 5 * ((unsigned __int8)v7 / 5u) + 4 == (_BYTE)v7 )
        {
          if ( (unsigned __int8)v10 > 0x37u )
            break;
        }
        else
        {
          v12 = 0;
          if ( v10 == 46 )
            v12 = v8;
          v9 |= v12;
          v8 >>= 1;
        }
        if ( (unsigned __int64)++v7 >= 0x28 )
        {
          v11 = 0;
          goto LABEL_20;
        }
      }
      v9 = 0;
LABEL_20:
      v13 = 0;
      if ( (v3 & v9) != 0 )
      {
        RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&v29, -1);
        snprintf(s, 0xBu, "H:%08X", v3);
        RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v29, "arg0", s);
        (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, __int64, const char *, __int128 *))(*(_QWORD *)this + 1328LL))(
          this,
          "Zix",
          8,
          1,
          "ApiStats",
          &v29);
        RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&v29);
        v5 = (char *)qword_2A00500;
        v4 = xmmword_2A004F0 & 1;
        v14 = 1;
      }
      else
      {
        v14 = 0;
      }
      if ( !v4 )
        v5 = (char *)&xmmword_2A004F0 + 1;
      v15 = 0x80000000;
      v16 = 0;
      v17 = 1;
      while ( 1 )
      {
        v18 = v5[v16];
        v19 = 0;
        if ( !v18 )
          break;
        if ( 5 * ((unsigned __int8)v16 / 5u) + 4 == (_BYTE)v16 )
        {
          if ( (unsigned __int8)v18 > 0x37u )
            break;
        }
        else
        {
          v20 = 0;
          if ( v18 == 114 )
            v20 = v15;
          v13 |= v20;
          v15 >>= 1;
        }
        if ( (unsigned __int64)++v16 >= 0x28 )
        {
          v17 = v11;
          v19 = v13;
          break;
        }
      }
      if ( (v3 & (v9 | v19)) != 0 )
      {
        v21 = v14;
        v30 = &off_28751D8;
        v35[0] = &off_2875320;
        v29 = (unsigned __int64)&off_28752F8;
        std::ios_base::init((std::ios_base *)v35, v31);
        v35[17] = 0;
        v36 = -1;
        *(_QWORD *)&v29 = &off_28751B0;
        v35[0] = off_2875200;
        v30 = &off_28751D8;
        std::streambuf::basic_streambuf(v31);
        v31[0] = &off_28753A8;
        *(_OWORD *)v33 = 0;
        v32 = 0;
        v34 = 24;
        std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v30, "ApiStats: ", 0xAu);
        *(_DWORD *)((char *)v31 + *((_QWORD *)v30 - 3)) = *(_DWORD *)((_BYTE *)v31 + *((_QWORD *)v30 - 3)) & 0xFFFFFFB5
                                                        | 8;
        std::ostream::operator<<(&v30, v3);
        std::stringbuf::str((__int64)&v24, (__int64)v31);
        if ( (v24 & 1) != 0 )
          p_label = (const char *)v26;
        else
          p_label = &label;
        RBX::Analytics::Event::trackEvent("Game", "SecurityException", p_label, 0, 0);
        if ( !v21 )
        {
          RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)s, -1);
          RBX::format((RBX *)v27, "H:%08X", v3);
          RBX::Analytics::InfluxDb::Points::addPoint(
            (RBX::Analytics::InfluxDb::Points *)s,
            "arg0",
            (const std::string *)v27);
          if ( (v27[0] & 1) != 0 )
            operator delete(ptr);
          (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, _QWORD, const char *, char *))(*(_QWORD *)v23 + 1328LL))(
            v23,
            "Zix",
            8,
            0,
            "ApiStats",
            s);
          RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)s);
        }
        if ( (v24 & 1) != 0 )
          operator delete(v26);
        *(_QWORD *)&v29 = &off_28751B0;
        v35[0] = off_2875200;
        v30 = &off_28751D8;
        v31[0] = &off_28753A8;
        if ( (v32 & 1) != 0 )
          operator delete(v33[0]);
        std::streambuf::~streambuf(v31);
        std::iostream::~iostream(&v29, off_2875218);
        std::ios::~ios(v35);
      }
      *((_DWORD *)v23 + 7894) |= v3;
      if ( v17 )
        reportConfigMaskError("US30605p3");
    }
  }
}


// Address: 0x100d2c0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator21processRockyMccReportERKNS0_9MccReportE
void __fastcall RBX::Network::CheatHandlingServerReplicator::processRockyMccReport(
        RBX::Network::CheatHandlingServerReplicator *this,
        const RBX::Network::MccReport *report)
{
  __m128i v4; // xmm0
  int v5; // ebp
  __m128i v6; // xmm0
  uint32_t v7; // r8d
  uint32_t v8; // r9d
  uint32_t v9; // r10d
  uint32_t v10; // r11d
  uint32_t v11; // ecx
  uint32_t v12; // esi
  uint32_t v13; // edi
  uint32_t v14; // eax
  uint32_t v15; // edx
  int v16; // ecx
  unsigned int v17; // ebp
  RBX::Time v18; // xmm0_8
  double v19; // xmm1_8
  unsigned int sendStats; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v21[8]; // [rsp+10h] [rbp-48h] BYREF
  void *v22; // [rsp+18h] [rbp-40h]
  void *ptr; // [rsp+20h] [rbp-38h]
  double sec; // [rsp+28h] [rbp-30h]

  if ( !*((_BYTE *)this + 29463) )
  {
    *((_BYTE *)this + 31627) = 0;
    *((_BYTE *)this + 31625) = 0;
    ++*((_BYTE *)this + 31628);
    v4 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)*((unsigned __int64 *)this + 655), (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    *((double *)this + 3995) = *(double *)_mm_shuffle_epi32(v4, 78).m128i_i64 + *(double *)v4.m128i_i64;
    *((_QWORD *)this + 655) = RakNet::GetTimeMS();
    ++*((_QWORD *)this + 3984);
    if ( stru_29FDBC0.value )
    {
      v5 = (int)((double)(int)RakNet::GetTimeMS() - *((double *)this + 3995));
      RBX::RunningAverage<int,double>::sample((RBX::RunningAverage<int,double> *)((char *)this + 5312), v5);
      if ( *((_DWORD *)this + 1342) < v5 )
        *((_DWORD *)this + 1342) = v5;
      if ( *((_DWORD *)this + 1343) > v5 )
        *((_DWORD *)this + 1343) = v5;
    }
    if ( *((double *)this + 3989) == -1.0 )
    {
      v6 = (__m128i)_mm_sub_pd(
                      (__m128d)_mm_unpacklo_ps((__m128)*((unsigned __int64 *)this + 655), (__m128)xmmword_3E4930),
                      *(__m128d *)(&errorFunction.functor.data + 8));
      *((double *)this + 3989) = *(double *)_mm_shuffle_epi32(v6, 78).m128i_i64 + *(double *)v6.m128i_i64;
    }
    if ( (dword_2CE56FC & 4) != 0 )
    {
      v7 = ((16843009
           * (((((report->localChecksEncoded & 0xC124CFE9)
               - (((report->localChecksEncoded & 0xC124CFE9) >> 1) & 0x40104554))
              & 0x33333333)
             + ((((report->localChecksEncoded & 0xC124CFE9)
                - (((report->localChecksEncoded & 0xC124CFE9) >> 1) & 0x40104554)) >> 2)
              & 0x33333333)
             + (((((report->localChecksEncoded & 0xC124CFE9)
                 - (((report->localChecksEncoded & 0xC124CFE9) >> 1) & 0x40104554))
                & 0x33333333)
               + ((((report->localChecksEncoded & 0xC124CFE9)
                  - (((report->localChecksEncoded & 0xC124CFE9) >> 1) & 0x40104554)) >> 2)
                & 0x33333333)) >> 4))
            & 0x10F0F0F)) >> 9)
         & 0x8000;
      v8 = ((16843009
           * (((((report->localChecksEncoded & 0x2B99050C)
               - (((report->localChecksEncoded & 0x2B99050C) >> 1) & 0x15440004))
              & 0x33333330)
             + ((((report->localChecksEncoded & 0x2B99050C)
                - (((report->localChecksEncoded & 0x2B99050C) >> 1) & 0x15440004)) >> 2)
              & 0x33333333)
             + (((((report->localChecksEncoded & 0x2B99050C)
                 - (((report->localChecksEncoded & 0x2B99050C) >> 1) & 0x15440004))
                & 0x33333330)
               + ((((report->localChecksEncoded & 0x2B99050C)
                  - (((report->localChecksEncoded & 0x2B99050C) >> 1) & 0x15440004)) >> 2)
                & 0x33333333)) >> 4))
            & 0x10F0F0F)) >> 11)
         & 0x2000;
      v9 = ((16843009
           * (((((report->localChecksEncoded & 0xD203172E)
               - (((report->localChecksEncoded & 0xD203172E) >> 1) & 0x41010115))
              & 0x33333333)
             + ((((report->localChecksEncoded & 0xD203172E)
                - (((report->localChecksEncoded & 0xD203172E) >> 1) & 0x41010115)) >> 2)
              & 0x33333333)
             + (((((report->localChecksEncoded & 0xD203172E)
                 - (((report->localChecksEncoded & 0xD203172E) >> 1) & 0x41010115))
                & 0x33333333)
               + ((((report->localChecksEncoded & 0xD203172E)
                  - (((report->localChecksEncoded & 0xD203172E) >> 1) & 0x41010115)) >> 2)
                & 0x33333333)) >> 4))
            & 0x10F0F0F)) >> 16)
         & 0x100;
      v10 = ((16843009
            * (((((report->localChecksEncoded & 0x11777D3E)
                - (((report->localChecksEncoded & 0x11777D3E) >> 1) & 0x111415))
               & 0x33333333)
              + ((((report->localChecksEncoded & 0x11777D3E)
                 - (((report->localChecksEncoded & 0x11777D3E) >> 1) & 0x111415)) >> 2)
               & 0x33333333)
              + (((((report->localChecksEncoded & 0x11777D3E)
                  - (((report->localChecksEncoded & 0x11777D3E) >> 1) & 0x111415))
                 & 0x33333333)
                + ((((report->localChecksEncoded & 0x11777D3E)
                   - (((report->localChecksEncoded & 0x11777D3E) >> 1) & 0x111415)) >> 2)
                 & 0x33333333)) >> 4))
             & 0x10F0F0F)) >> 17)
          & 0x80;
      v11 = ((16843009
            * (((((report->localChecksEncoded & 0x73531D65)
                - (((report->localChecksEncoded & 0x73531D65) >> 1) & 0x11010410))
               & 0x33333333)
              + ((((report->localChecksEncoded & 0x73531D65)
                 - (((report->localChecksEncoded & 0x73531D65) >> 1) & 0x11010410)) >> 2)
               & 0x33333333)
              + (((((report->localChecksEncoded & 0x73531D65)
                  - (((report->localChecksEncoded & 0x73531D65) >> 1) & 0x11010410))
                 & 0x33333333)
                + ((((report->localChecksEncoded & 0x73531D65)
                   - (((report->localChecksEncoded & 0x73531D65) >> 1) & 0x11010410)) >> 2)
                 & 0x33333333)) >> 4))
             & 0x10F0F0F)) >> 18)
          & 0x40;
      v12 = ((16843009
            * (((((report->localChecksEncoded & 0x18DF419E)
                - (((report->localChecksEncoded & 0x18DF419E) >> 1) & 0x4450045))
               & 0x33333333)
              + ((((report->localChecksEncoded & 0x18DF419E)
                 - (((report->localChecksEncoded & 0x18DF419E) >> 1) & 0x4450045)) >> 2)
               & 0x33333333)
              + (((((report->localChecksEncoded & 0x18DF419E)
                  - (((report->localChecksEncoded & 0x18DF419E) >> 1) & 0x4450045))
                 & 0x33333333)
                + ((((report->localChecksEncoded & 0x18DF419E)
                   - (((report->localChecksEncoded & 0x18DF419E) >> 1) & 0x4450045)) >> 2)
                 & 0x33333333)) >> 4))
             & 0x10F0F0F)) >> 19)
          & 0x20;
      v13 = ((16843009
            * (((((report->localChecksEncoded & 0x848D2984)
                - (((report->localChecksEncoded & 0x848D2984) >> 1) & 0x40441440))
               & 0x33333330)
              + ((((report->localChecksEncoded & 0x848D2984)
                 - (((report->localChecksEncoded & 0x848D2984) >> 1) & 0x40441440)) >> 2)
               & 0x33333333)
              + (((((report->localChecksEncoded & 0x848D2984)
                  - (((report->localChecksEncoded & 0x848D2984) >> 1) & 0x40441440))
                 & 0x33333330)
                + ((((report->localChecksEncoded & 0x848D2984)
                   - (((report->localChecksEncoded & 0x848D2984) >> 1) & 0x40441440)) >> 2)
                 & 0x33333333)) >> 4))
             & 0x10F0F0F)) >> 20)
          & 0x10
          | ((16843009
            * (((((report->localChecksEncoded & 0xA73452E1)
                - (((report->localChecksEncoded & 0xA73452E1) >> 1) & 0x51100150))
               & 0x33333333)
              + ((((report->localChecksEncoded & 0xA73452E1)
                 - (((report->localChecksEncoded & 0xA73452E1) >> 1) & 0x51100150)) >> 2)
               & 0x33333333)
              + (((((report->localChecksEncoded & 0xA73452E1)
                  - (((report->localChecksEncoded & 0xA73452E1) >> 1) & 0x51100150))
                 & 0x33333333)
                + ((((report->localChecksEncoded & 0xA73452E1)
                   - (((report->localChecksEncoded & 0xA73452E1) >> 1) & 0x51100150)) >> 2)
                 & 0x33333333)) >> 4))
             & 0x10F0F0F)) >> 21)
          & 8;
      v14 = v13
          | ((16843009
            * (((((report->localChecksEncoded & 0xA295C49F)
                - (((report->localChecksEncoded & 0xA295C49F) >> 1) & 0x51404045))
               & 0x33333333)
              + ((((report->localChecksEncoded & 0xA295C49F)
                 - (((report->localChecksEncoded & 0xA295C49F) >> 1) & 0x51404045)) >> 2)
               & 0x33333333)
              + (((((report->localChecksEncoded & 0xA295C49F)
                  - (((report->localChecksEncoded & 0xA295C49F) >> 1) & 0x51404045))
                 & 0x33333333)
                + ((((report->localChecksEncoded & 0xA295C49F)
                   - (((report->localChecksEncoded & 0xA295C49F) >> 1) & 0x51404045)) >> 2)
                 & 0x33333333)) >> 4))
             & 0x10F0F0F)) >> 22)
          & 4
          | ((16843009
            * (((((report->localChecksEncoded & 0xDC401163)
                - (((report->localChecksEncoded & 0xDC401163) >> 1) & 0x44000011))
               & 0x33333333)
              + ((((report->localChecksEncoded & 0xDC401163)
                 - (((report->localChecksEncoded & 0xDC401163) >> 1) & 0x44000011)) >> 2)
               & 0x33333333)
              + (((((report->localChecksEncoded & 0xDC401163)
                  - (((report->localChecksEncoded & 0xDC401163) >> 1) & 0x44000011))
                 & 0x33333333)
                + ((((report->localChecksEncoded & 0xDC401163)
                   - (((report->localChecksEncoded & 0xDC401163) >> 1) & 0x44000011)) >> 2)
                 & 0x33333333)) >> 4))
             & 0x10F0F0F)) >> 23)
          & 2;
      v15 = v14
          | v12
          | v11
          | v10
          | v9
          | v8
          | v7
          | ((16843009
            * (((((report->localChecksEncoded & 0xC45979EB)
                - (((report->localChecksEncoded & 0xC45979EB) >> 1) & 0x40041455))
               & 0x33333333)
              + ((((report->localChecksEncoded & 0xC45979EB)
                 - (((report->localChecksEncoded & 0xC45979EB) >> 1) & 0x40041455)) >> 2)
               & 0x33333333)
              + (((((report->localChecksEncoded & 0xC45979EB)
                  - (((report->localChecksEncoded & 0xC45979EB) >> 1) & 0x40041455))
                 & 0x33333333)
                + ((((report->localChecksEncoded & 0xC45979EB)
                   - (((report->localChecksEncoded & 0xC45979EB) >> 1) & 0x40041455)) >> 2)
                 & 0x33333333)) >> 4))
             & 0x10F0F0F)) >> 10)
          & 0x4000
          | ((unsigned __int16)((16843009
                               * (((((report->localChecksEncoded & 0xFCEE5D30)
                                   - (((report->localChecksEncoded & 0xFCEE5D30) >> 1) & 0x54550410))
                                  & 0x33333330)
                                 + ((((report->localChecksEncoded & 0xFCEE5D30)
                                    - (((report->localChecksEncoded & 0xFCEE5D30) >> 1) & 0x54550410)) >> 2)
                                  & 0x33333330)
                                 + (((((report->localChecksEncoded & 0xFCEE5D30)
                                     - (((report->localChecksEncoded & 0xFCEE5D30) >> 1) & 0x54550410))
                                    & 0x33333330)
                                   + ((((report->localChecksEncoded & 0xFCEE5D30)
                                      - (((report->localChecksEncoded & 0xFCEE5D30) >> 1) & 0x54550410)) >> 2)
                                    & 0x33333330)) >> 4))
                                & 0x10F0F0F)) >> 16) >> 8)
          & 0x4001;
      v16 = *((_DWORD *)this + 7895);
      v17 = v15 & ~v16;
      if ( v17 )
      {
        sendStats = v15 & ~*((_DWORD *)this + 7895);
        std::string::basic_string(v21, &xmmword_2A00510);
        RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
          this,
          v17,
          0x8000u,
          "mcc",
          "mcc VpCalled, 15",
          "MccVpCalled",
          RBX::Network::ServerReplicator::KickCounterType::kVehChecks,
          0,
          (const std::string *)v21);
        RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
          this,
          v17,
          0x4000u,
          "mcc",
          "mcc FakeFFlag, 14",
          "MccFakeFFlag",
          RBX::Network::ServerReplicator::KickCounterType::kVehChecks,
          0,
          (const std::string *)v21);
        RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
          this,
          v17,
          0x2000u,
          "mcc",
          "mcc FreeConsole, 13",
          "MccFreeConsole",
          RBX::Network::ServerReplicator::KickCounterType::kMiscRemoteTampering,
          0,
          (const std::string *)v21);
        RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
          this,
          v17,
          0x20u,
          "mcc",
          "mcc VehUnhook, 5",
          "MccVehUnhook",
          RBX::Network::ServerReplicator::KickCounterType::kVehChecks,
          0,
          (const std::string *)v21);
        RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
          this,
          v17,
          0x10u,
          "mcc",
          "mcc GtxHook, 4",
          "MccGtxHook",
          RBX::Network::ServerReplicator::KickCounterType::kVehChecks,
          0,
          (const std::string *)v21);
        RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
          this,
          v17,
          8u,
          "mcc",
          "mcc HwbpSet, 3",
          "MccHwbp",
          RBX::Network::ServerReplicator::KickCounterType::kDebugger,
          0,
          (const std::string *)v21);
        RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
          this,
          v17,
          4u,
          "mcc",
          "mcc BadRdataSection, 2",
          "MccBadRdata",
          RBX::Network::ServerReplicator::KickCounterType::kVehChecks,
          0,
          (const std::string *)v21);
        RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
          this,
          v17,
          2u,
          "mcc",
          "mcc BadVmpSection, 1",
          "MccBadVmp",
          RBX::Network::ServerReplicator::KickCounterType::kVehChecks,
          0,
          (const std::string *)v21);
        RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
          this,
          v17,
          1u,
          "mcc",
          "mcc BadTextSection, 0",
          "MccBadText",
          RBX::Network::ServerReplicator::KickCounterType::kVehChecks,
          0,
          (const std::string *)v21);
        if ( (v21[0] & 1) != 0 )
          operator delete(ptr);
        v16 = *((_DWORD *)this + 7895);
      }
      *((_DWORD *)this + 7895) = v17 | v16;
      v18.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( *((double *)this + 3989) == 0.0 )
      {
        *((double *)this + 3989) = v18.sec;
        *((double *)this + 3993) = v18.sec;
        *((_DWORD *)this + 7976) = report->localChecksEncoded;
        *((_OWORD *)this + 1993) = *(_OWORD *)&report->memcheckRunTime;
        *((_OWORD *)this + 1995) = *(_OWORD *)&report->memcheckRunTime;
        *((_DWORD *)this + 7984) = report->localChecksEncoded;
      }
      else
      {
        sec = v18.sec;
        std::string::basic_string(&sendStats, &xmmword_2A00510);
        if ( report->badAppRunTime + 10 - *((_DWORD *)this + 7983) >= 0x14 )
          RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
            this,
            0xFFFFFFFF,
            0x200u,
            "mcc",
            "mcc too long between badApp, 9",
            "TimeoutBadApp",
            RBX::Network::ServerReplicator::KickCounterType::kTimeout,
            0,
            (const std::string *)&sendStats);
        if ( report->memcheckRunTime + 10 - *((_DWORD *)this + 7980) >= 0x14 )
          RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
            this,
            0xFFFFFFFF,
            0x400u,
            "mcc",
            "mcc too long between memcheckRun, 10",
            "TimeoutPmcMcc",
            RBX::Network::ServerReplicator::KickCounterType::kTimeout,
            0,
            (const std::string *)&sendStats);
        if ( report->mccRunTime + 10 - *((_DWORD *)this + 7982) >= 0x14 )
          RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
            this,
            0xFFFFFFFF,
            0x800u,
            "mcc",
            "mcc too long between mcc run, 11",
            "TimeoutMcc",
            RBX::Network::ServerReplicator::KickCounterType::kTimeout,
            0,
            (const std::string *)&sendStats);
        v19 = sec;
        if ( *((_DWORD *)this + 7972) + (int)(sec - *((double *)this + 3989)) + 10 - report->memcheckRunTime >= 0x14 )
        {
          RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
            this,
            0xFFFFFFFF,
            0x1000u,
            "mcc",
            "mcc time moving too fast, 12",
            "TimeoutSpeed",
            RBX::Network::ServerReplicator::KickCounterType::kTimeout,
            0,
            (const std::string *)&sendStats);
          v19 = sec;
        }
        *((double *)this + 3993) = v19;
        *((_DWORD *)this + 7984) = report->localChecksEncoded;
        *((_OWORD *)this + 1995) = *(_OWORD *)&report->memcheckRunTime;
        if ( (sendStats & 1) != 0 )
          operator delete(v22);
      }
    }
  }
}


// Address: 0x100db80 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator15updateHashStateERNS_16PmcHashContainerEPm
void __fastcall RBX::Network::CheatHandlingServerReplicator::updateHashState(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::PmcHashContainer *netHashes,
        uint64_t *securityTokens)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // r13
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // rbx
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int64 v22; // rsi
  __int64 v23; // rdi
  __int128 v24; // xmm1

  if ( !*((_BYTE *)this + 31560) )
  {
    v6 = *((_QWORD *)netHashes + 2) - *((_QWORD *)netHashes + 1);
    v7 = v6 >> 2;
    v8 = *((_QWORD *)this + 3942);
    v9 = (*((_QWORD *)this + 3943) - v8) >> 2;
    if ( v6 >> 2 <= v9 )
    {
      if ( v6 >> 2 < v9 )
        *((_QWORD *)this + 3943) = v8 + 4 * v7;
      if ( !v6 )
        goto LABEL_17;
    }
    else
    {
      std::vector<unsigned int>::__append(
        (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31536),
        (v6 >> 2) - v9);
      if ( !v6 )
      {
LABEL_17:
        *((_BYTE *)this + 31560) = 1;
        goto LABEL_18;
      }
    }
    v10 = *((_QWORD *)this + 3923);
    v11 = *((_QWORD *)this + 3942);
    v12 = 1;
    if ( v7 > 1 )
      v12 = v6 >> 2;
    if ( v12 <= 7 )
      goto LABEL_15;
    v13 = 1;
    if ( v7 > 1 )
      v13 = v6 >> 2;
    if ( v11 < v10 + 4 * v13 && v10 < v11 + 4 * v13 )
    {
LABEL_15:
      v14 = 0;
      goto LABEL_16;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFF8LL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v17 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v16 = 0;
      do
      {
        v18 = *(_OWORD *)(v10 + 4 * v16 + 16);
        *(_OWORD *)(v11 + 4 * v16) = *(_OWORD *)(v10 + 4 * v16);
        *(_OWORD *)(v11 + 4 * v16 + 16) = v18;
        v19 = *(_OWORD *)(v10 + 4 * v16 + 48);
        *(_OWORD *)(v11 + 4 * v16 + 32) = *(_OWORD *)(v10 + 4 * v16 + 32);
        *(_OWORD *)(v11 + 4 * v16 + 48) = v19;
        v20 = *(_OWORD *)(v10 + 4 * v16 + 80);
        *(_OWORD *)(v11 + 4 * v16 + 64) = *(_OWORD *)(v10 + 4 * v16 + 64);
        *(_OWORD *)(v11 + 4 * v16 + 80) = v20;
        v21 = *(_OWORD *)(v10 + 4 * v16 + 112);
        *(_OWORD *)(v11 + 4 * v16 + 96) = *(_OWORD *)(v10 + 4 * v16 + 96);
        *(_OWORD *)(v11 + 4 * v16 + 112) = v21;
        v16 += 32;
        v17 += 4;
      }
      while ( v17 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_27:
        if ( v12 == v14 )
          goto LABEL_17;
        do
        {
LABEL_16:
          *(_DWORD *)(v11 + 4 * v14) = *(_DWORD *)(v10 + 4 * v14);
          ++v14;
        }
        while ( v14 < v7 );
        goto LABEL_17;
      }
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_27;
    }
    v22 = 4 * v16 + 16;
    v23 = -v15;
    do
    {
      v24 = *(_OWORD *)(v10 + v22);
      *(_OWORD *)(v11 + v22 - 16) = *(_OWORD *)(v10 + v22 - 16);
      *(_OWORD *)(v11 + v22) = v24;
      v22 += 32;
      ++v23;
    }
    while ( v23 );
    goto LABEL_27;
  }
LABEL_18:
  *((_DWORD *)this + 7883) = *(_DWORD *)netHashes;
  *((_QWORD *)this + 3982) = securityTokens[1];
}


// Address: 0x100dd60 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator17checkPingItemTimeEv
void __fastcall RBX::Network::CheatHandlingServerReplicator::checkPingItemTime(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  ++*((_QWORD *)this + 3985);
}


// Address: 0x100dd70 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator21kickCounterTypeToCStrENS0_16ServerReplicator15KickCounterTypeE
const char *__fastcall RBX::Network::CheatHandlingServerReplicator::kickCounterTypeToCStr(
        RBX::Network::ServerReplicator::KickCounterType type)
{
  unsigned __int32 v1; // edi

  v1 = type - 1;
  if ( v1 > 0x20 )
    return "UnknownReason";
  else
    return off_288BCD0[v1];
}


// Address: 0x100dd90 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator23botCheckResultEnumToStrENS1_18botCheckResultTypeE
const char *__fastcall RBX::Network::CheatHandlingServerReplicator::botCheckResultEnumToStr(
        RBX::Network::CheatHandlingServerReplicator::botCheckResultType botCheckResult)
{
  if ( (unsigned int)botCheckResult > RBX::Network::CheatHandlingServerReplicator::botCheckResultType::Human )
    return "WrongBotCheckStatus";
  else
    return off_288BCB0[botCheckResult];
}


// Address: 0x100ddb0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator46appendPlayerBotCheckResultsToEventStreamReportERN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESB_NS2_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SB_EEEEEE
void __fastcall RBX::Network::CheatHandlingServerReplicator::appendPlayerBotCheckResultsToEventStreamReport(
        RBX::Network::CheatHandlingServerReplicator *this,
        boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *eventArgs)
{
  char *v3; // rcx
  __int64 v4; // rsi
  unsigned int v5; // edi
  int v6; // r12d
  char v7; // bl
  char v8; // dl
  unsigned int v9; // eax
  __int64 v10; // rsi
  unsigned int v11; // edi
  int v12; // ebp
  char v13; // bl
  unsigned int v14; // eax
  RBX::Network::CheatHandlingServerReplicator::botSignalType *v15; // r13
  unsigned __int64 v16; // rbp
  int v17; // eax
  const char *v18; // rcx
  const char *v19; // rax
  const char *v20; // rbx
  size_t v21; // rax
  size_t v22; // r15
  char *v23; // r12
  size_t v24; // r14
  char *v25; // rax
  char *v26; // rbx
  void *v27; // rax
  __int128 dest; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  int v30; // [rsp+24h] [rbp-64h]
  boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *v31; // [rsp+28h] [rbp-60h]
  RBX::Network::CheatHandlingServerReplicator::botSignalType v32[2]; // [rsp+30h] [rbp-58h]
  __int64 v33; // [rsp+38h] [rbp-50h]
  __int128 v34; // [rsp+40h] [rbp-48h] BYREF
  void *v35; // [rsp+50h] [rbp-38h]

  *(_QWORD *)v32 = this;
  if ( (xmmword_2A005D0 & 1) != 0 )
    v3 = (char *)qword_2A005E0;
  else
    v3 = (char *)&xmmword_2A005D0 + 1;
  v4 = 0;
  v5 = 0x80000000;
  v6 = 0;
  while ( 1 )
  {
    v7 = v3[v4];
    v8 = 1;
    if ( !v7 )
      break;
    if ( 5 * ((unsigned __int8)v4 / 5u) + 4 == (_BYTE)v4 )
    {
      if ( (unsigned __int8)v7 > 0x37u )
        break;
    }
    else
    {
      v9 = 0;
      if ( v7 == 98 )
        v9 = v5;
      v6 |= v9;
      v5 >>= 1;
    }
    if ( (unsigned __int64)++v4 >= 0x28 )
    {
      v8 = 0;
      goto LABEL_15;
    }
  }
  v6 = 0;
LABEL_15:
  v10 = 0;
  v11 = 0x80000000;
  v12 = 0;
  while ( 1 )
  {
    v13 = v3[v10];
    if ( !v13 )
      break;
    if ( 5 * ((unsigned __int8)v10 / 5u) + 4 == (_BYTE)v10 )
    {
      if ( (unsigned __int8)v13 > 0x37u )
        break;
    }
    else
    {
      v14 = 0;
      if ( v13 == 114 )
        v14 = v11;
      v12 |= v14;
      v11 >>= 1;
    }
    if ( (unsigned __int64)++v10 >= 0x28 )
    {
      v6 |= v12;
      if ( !v8 )
        goto LABEL_26;
      break;
    }
  }
  reportConfigMaskError("PlayerVerificationConfig");
LABEL_26:
  v15 = dword_4A4560;
  v16 = 0;
  v31 = eventArgs;
  v30 = v6;
  do
  {
    v17 = *v15;
    if ( (v6 & *v15) == 0 )
      goto LABEL_58;
    v33 = *(unsigned int *)v15;
    if ( v17 > 127 )
    {
      if ( v17 > 511 )
      {
        if ( v17 == 512 )
        {
          v19 = "SuspiciousModule";
          goto LABEL_46;
        }
        if ( v17 == 1024 )
        {
          v19 = "MainWindowCount";
          goto LABEL_46;
        }
      }
      else
      {
        if ( v17 == 128 )
        {
          v19 = "SpoofedPing";
          goto LABEL_46;
        }
        if ( v17 == 256 )
        {
          v19 = "ChatThenLeave";
LABEL_46:
          v18 = v19;
          goto LABEL_47;
        }
      }
LABEL_45:
      v19 = "UnknownBotSignal";
      goto LABEL_46;
    }
    v18 = "EqualMachineUuid";
    switch ( v17 )
    {
      case 1:
        break;
      case 2:
        v19 = "DataPingTimeout";
        goto LABEL_46;
      case 4:
        v19 = "DynLuaChallenge";
        goto LABEL_46;
      case 8:
        v19 = "SimRadiusMissing";
        goto LABEL_46;
      case 16:
        v19 = "SuspiciousOsVersion";
        goto LABEL_46;
      case 32:
        v19 = "InferredCrash";
        goto LABEL_46;
      case 64:
        v19 = "SpoofedPlatform";
        goto LABEL_46;
      default:
        goto LABEL_45;
    }
LABEL_47:
    dest = 0;
    ptr = 0;
    v20 = v18;
    v21 = strlen(v18);
    if ( v21 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      v27 = (void *)std::__basic_string_common<true>::__throw_length_error(&dest);
      sub_D9C950(v27);
    }
    v22 = v21;
    if ( v21 >= 0x17 )
    {
      v24 = (v21 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v23 = (char *)operator new(v24);
      ptr = v23;
      *(_QWORD *)&dest = v24 | 1;
      eventArgs = v31;
      *((_QWORD *)&dest + 1) = v22;
    }
    else
    {
      LOBYTE(dest) = 2 * v21;
      v23 = (char *)&dest + 1;
      if ( !v21 )
        goto LABEL_53;
    }
    memcpy(v23, v20, v22);
LABEL_53:
    v23[v22] = 0;
    RBX::Network::CheatHandlingServerReplicator::getPlayerBotCheckResultStr(
      (RBX::Network::CheatHandlingServerReplicator *)&v34,
      v32[0]);
    v25 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &eventArgs->table_,
                    &dest);
    v6 = v30;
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
    *((_QWORD *)v26 + 2) = v35;
    *(_OWORD *)v26 = v34;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
LABEL_58:
    ++v16;
    ++v15;
  }
  while ( v16 < 0xB );
}


// Address: 0x100e110 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator26getPlayerBotCheckResultStrENS1_13botSignalTypeE
RBX::Network::CheatHandlingServerReplicator *__fastcall RBX::Network::CheatHandlingServerReplicator::getPlayerBotCheckResultStr(
        RBX::Network::CheatHandlingServerReplicator *this,
        __int64 a2,
        int a3)
{
  int v3; // eax
  const char *v4; // r14
  int v5; // eax
  size_t v6; // rax
  size_t v7; // r13
  char *v8; // r12
  size_t v9; // rbx

  v3 = a3 & *(_DWORD *)(a2 + 32132);
  if ( stru_2A00A78.value )
  {
    if ( v3 == a3 )
    {
      v4 = (const char *)&headerValue;
      if ( (a3 & *(_DWORD *)(a2 + 32128)) == a3 )
        v4 = "True";
    }
    else
    {
      v4 = "Unknown";
    }
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    v6 = strlen(v4);
    if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(this);
      JUMPOUT(0x100E256);
    }
    v7 = v6;
    if ( v6 >= 0x17 )
    {
      v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v8 = (char *)operator new(v9);
      *((_QWORD *)this + 2) = v8;
      *(_QWORD *)this = v9 | 1;
      *((_QWORD *)this + 1) = v7;
    }
    else
    {
      *(_BYTE *)this = 2 * v6;
      v8 = (char *)this + 1;
      if ( !v6 )
        goto LABEL_16;
    }
    memcpy(v8, v4, v7);
LABEL_16:
    v8[v7] = 0;
    return this;
  }
  if ( v3 == a3 )
  {
    v5 = a3 & *(_DWORD *)(a2 + 32128);
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    if ( v5 == a3 )
    {
      *(_BYTE *)this = 8;
      strcpy((char *)this + 1, "True");
    }
    else
    {
      strcpy((char *)this, "\nFalse");
    }
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    *(_BYTE *)this = 14;
    *(_QWORD *)((char *)this + 1) = 0x6E776F6E6B6E55LL;
  }
  return this;
}


// Address: 0x100e260 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator16isKickDuringJoinENS0_16ServerReplicator15KickCounterTypeE
bool __fastcall RBX::Network::CheatHandlingServerReplicator::isKickDuringJoin(
        RBX::Network::ServerReplicator::KickCounterType type)
{
  unsigned __int32 v1; // edi
  _BOOL8 v2; // rax

  v1 = type - 1;
  if ( v1 > 0x20 )
    LOBYTE(v2) = 0;
  else
    return (0x1E100003FuLL >> v1) & 1;
  return v2;
}


// Address: 0x100e280 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator12reportPlayerEb
bool __fastcall RBX::Network::CheatHandlingServerReplicator::reportPlayer(
        const RBX::Network::CheatHandlingServerReplicator *this,
        bool isKick)
{
  return ((_BYTE *)this - isKick)[32108] == 0;
}


// Address: 0x100e290 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator20reportPlayerToInfluxEb
bool __fastcall RBX::Network::CheatHandlingServerReplicator::reportPlayerToInflux(
        const RBX::Network::CheatHandlingServerReplicator *this,
        bool isKick)
{
  return ((_BYTE *)this - isKick)[32115] == 0;
}


// Address: 0x100e2a0 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator19reportTimeoutToDiagEj
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportTimeoutToDiag(
        const RBX::Network::CheatHandlingServerReplicator *this,
        const uint32_t checks)
{
  bool v2; // sf
  __int64 v3; // rdx
  const char *v4; // rsi
  __int64 v5; // rbx
  size_t v6; // rdx
  const char *v7; // rax
  char *v8; // r14
  size_t v9; // rax
  size_t v10; // r12
  char *v11; // r15
  size_t v12; // rbx
  struct _Unwind_Exception *v13; // rbx
  __int128 v14; // [rsp+0h] [rbp-78h] BYREF
  void *v15; // [rsp+10h] [rbp-68h]
  __int128 dest; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  char v18; // [rsp+40h] [rbp-38h] BYREF
  char v19; // [rsp+41h] [rbp-37h] BYREF
  char *s; // [rsp+50h] [rbp-28h]

  v2 = (checks & 0x80u) != 0;
  v3 = (checks & 0x80u) != 0;
  v4 = "other";
  if ( v2 )
    v4 = "ping";
  dest = 0;
  ptr = 0;
  v5 = -v3;
  v6 = v3 ^ 5;
  LOBYTE(dest) = 2 * v6;
  memcpy((char *)&dest + 1, v4, v6);
  *((_BYTE *)&dest + v5 + 6) = 0;
  v7 = RBX::Security::platformIdToCStr(*((_DWORD *)this + 7995));
  RBX::format((RBX *)&v18, "AntiTimeout-%s-%s", v7, (const char *)&dest + 1);
  if ( (v18 & 1) != 0 )
    v8 = s;
  else
    v8 = &v19;
  v14 = 0;
  v15 = 0;
  v9 = strlen(v8);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v13 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&v14);
    if ( (v18 & 1) != 0 )
    {
      operator delete(s);
      if ( (dest & 1) == 0 )
LABEL_22:
        _Unwind_Resume(v13);
    }
    else if ( (dest & 1) == 0 )
    {
      goto LABEL_22;
    }
    operator delete(ptr);
    _Unwind_Resume(v13);
  }
  v10 = v9;
  if ( v9 >= 0x17 )
  {
    v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = (char *)operator new(v12);
    v15 = v11;
    *(_QWORD *)&v14 = v12 | 1;
    *((_QWORD *)&v14 + 1) = v10;
    goto LABEL_11;
  }
  LOBYTE(v14) = 2 * v9;
  v11 = (char *)&v14 + 1;
  if ( v9 )
LABEL_11:
    memcpy(v11, v8, v10);
  v11[v10] = 0;
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v14, 1, 0);
  if ( (v14 & 1) != 0 )
  {
    operator delete(v15);
    if ( (v18 & 1) == 0 )
    {
LABEL_14:
      if ( (dest & 1) == 0 )
        return;
      goto LABEL_15;
    }
  }
  else if ( (v18 & 1) == 0 )
  {
    goto LABEL_14;
  }
  operator delete(s);
  if ( (dest & 1) != 0 )
LABEL_15:
    operator delete(ptr);
}


// Address: 0x100e490 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator23reportTimeoutStatisticsEv
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportTimeoutStatistics(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  double v1; // xmm1_8
  signed int v3; // eax
  signed int v4; // eax
  signed int v5; // eax
  const RBX::Player *v6; // rdi
  int64_t UserID; // rax
  char *v8; // rsi
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // edx
  __int64 v12; // rsi
  const char *v13; // rdx
  const char *v14; // rax
  int v15; // ecx
  __int64 v16; // rsi
  __int64 v17; // rcx
  const char *v18; // rsi
  const char *v19; // rdx
  const char *v20; // rcx
  const char *v21; // r14
  size_t v22; // rax
  size_t v23; // r12
  char *v24; // r15
  size_t v25; // rbx
  struct _Unwind_Exception *v26; // rbx
  char value[32]; // [rsp+0h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+20h] [rbp-A8h] BYREF
  void *ptr; // [rsp+30h] [rbp-98h]
  __int128 dest; // [rsp+40h] [rbp-88h] BYREF
  void *v31; // [rsp+50h] [rbp-78h]
  _BYTE v32[112]; // [rsp+58h] [rbp-70h] BYREF

  if ( *((_DWORD *)this + 7898) )
  {
    v3 = RakNet::GetTimeMS() - *((_DWORD *)this + 1308);
    if ( v3 > *((_DWORD *)this + 1358) )
      *((_DWORD *)this + 1358) = v3;
    v4 = RakNet::GetTimeMS() - *((_DWORD *)this + 1310);
    if ( v4 > *((_DWORD *)this + 1342) )
      *((_DWORD *)this + 1342) = v4;
    v5 = RakNet::GetTimeMS() - *((_DWORD *)this + 1306);
    if ( v5 > *((_DWORD *)this + 1374) )
      *((_DWORD *)this + 1374) = v5;
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v32, -1);
    v6 = (const RBX::Player *)*((_QWORD *)this + 3876);
    if ( v6 )
    {
      UserID = RBX::Player::getUserID(v6);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v32, "id", UserID);
    }
    else
    {
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)v32,
        "id",
        *((_QWORD *)this + 3940));
    }
    if ( stru_2A00A60.value )
    {
      std::to_string((__int64)value);
      std::string::append(value, " (");
      RBX::Network::RakNetAddressToString(
        (RBX::Network *)&v28,
        (const RakNet::SystemAddress *)((char *)this + 200),
        0,
        0);
      if ( (v28 & 1) != 0 )
      {
        v8 = (char *)ptr;
        v9 = *((_QWORD *)&v28 + 1);
      }
      else
      {
        v9 = (unsigned __int64)(unsigned __int8)v28 >> 1;
        v8 = (char *)&v28 + 1;
      }
      std::string::append(value, v8, v9);
      if ( (v28 & 1) != 0 )
        operator delete(ptr);
      std::string::append(value, ")");
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)v32,
        "cliaddr",
        (const std::string *)value);
      v10 = *((_QWORD *)this + 3876);
      if ( v10 )
        v11 = *(_DWORD *)(v10 + 1412);
      else
        v11 = 0;
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v32, "accountAge", v11);
      v12 = *((_QWORD *)this + 3876);
      if ( v12 )
      {
        std::string::basic_string(&v28, v12 + 520);
      }
      else
      {
        v28 = 0;
        ptr = 0;
      }
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)v32,
        "cliuuid",
        (const std::string *)&v28);
      if ( (v28 & 1) != 0 )
        operator delete(ptr);
      if ( (value[0] & 1) != 0 )
        operator delete(*(void **)&value[16]);
    }
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v32, "rx", v1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v32, "tx", v1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v32, "bh", v1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v32, "avg_ping", v1);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v32,
      "max_ping",
      *((_DWORD *)this + 1374));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v32,
      "min_ping",
      *((_DWORD *)this + 1375));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v32,
      "num_ping",
      *((_QWORD *)this + 3985));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v32, "avg_mcc", v1);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v32,
      "max_mcc",
      *((_DWORD *)this + 1342));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v32,
      "min_mcc",
      *((_DWORD *)this + 1343));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v32,
      "num_mcc",
      *((_QWORD *)this + 3984));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v32, "avg_hash", v1);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v32,
      "max_hash",
      *((_DWORD *)this + 1358));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v32,
      "min_hash",
      *((_DWORD *)this + 1359));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v32,
      "num_hash",
      *((_QWORD *)this + 3983));
    RBX::format((RBX *)value, "0h%04X", *((_DWORD *)this + 7898));
    if ( (value[0] & 1) != 0 )
      v13 = *(const char **)&value[16];
    else
      v13 = &value[1];
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v32, "th", v13);
    if ( (value[0] & 1) != 0 )
      operator delete(*(void **)&value[16]);
    *(_QWORD *)value = RakNet::GetTimeMS();
    RBX::Network::Replicator::raknetTimeToRbxTime(this, (const RakNet::Time *)value);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v32, &stru_485B2A.gap0, v1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v32, "st", v1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v32, "fm", v1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v32, "am", v1);
    v14 = RBX::Security::platformIdToCStr(*((_DWORD *)this + 7995));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v32, "os", v14);
    value[17] = 0;
    *(_WORD *)&value[18] = 0;
    *(_DWORD *)&value[20] = 0;
    strcpy(value, " RccDebugTimeout");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v32,
      (const std::string *)value,
      dword_284AE70,
      0);
    if ( (value[0] & 1) != 0 )
      operator delete(*(void **)&value[16]);
    memset(value, 0, 24);
    v15 = *((_DWORD *)this + 7898);
    if ( (v15 & 0x80u) != 0 )
    {
      std::string::assign(value, "ping");
    }
    else
    {
      v16 = v15 & 0xC;
      v17 = v15 & 3;
      if ( v16 != 12 && v17 != 3 )
        goto LABEL_59;
      if ( v16 == 12 )
      {
        v18 = "mcc";
        if ( v17 == 3 )
          v18 = "both";
        std::string::assign(value, v18);
      }
      else
      {
        std::string::assign(value, "hash");
      }
    }
    v19 = RBX::Security::platformIdToCStr(*((_DWORD *)this + 7995));
    if ( (value[0] & 1) != 0 )
      v20 = *(const char **)&value[16];
    else
      v20 = &value[1];
    RBX::format((RBX *)&v28, "TimeoutStatistics-%s-%s", v19, v20);
    if ( (v28 & 1) != 0 )
      v21 = (const char *)ptr;
    else
      v21 = (char *)&v28 + 1;
    dest = 0;
    v31 = 0;
    v22 = strlen(v21);
    if ( v22 < 0xFFFFFFFFFFFFFFF0LL )
    {
      v23 = v22;
      if ( v22 >= 0x17 )
      {
        v25 = (v22 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v24 = (char *)operator new(v25);
        v31 = v24;
        *(_QWORD *)&dest = v25 | 1;
        *((_QWORD *)&dest + 1) = v23;
      }
      else
      {
        LOBYTE(dest) = 2 * v22;
        v24 = (char *)&dest + 1;
        if ( !v22 )
        {
LABEL_55:
          v24[v23] = 0;
          RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&dest, 1, 0);
          if ( (dest & 1) != 0 )
          {
            operator delete(v31);
            if ( (v28 & 1) == 0 )
            {
LABEL_57:
              if ( (value[0] & 1) == 0 )
              {
LABEL_59:
                RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v32);
                return;
              }
LABEL_58:
              operator delete(*(void **)&value[16]);
              goto LABEL_59;
            }
          }
          else if ( (v28 & 1) == 0 )
          {
            goto LABEL_57;
          }
          operator delete(ptr);
          if ( (value[0] & 1) == 0 )
            goto LABEL_59;
          goto LABEL_58;
        }
      }
      memcpy(v24, v21, v23);
      goto LABEL_55;
    }
    v26 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( (v28 & 1) != 0 )
    {
      operator delete(ptr);
      if ( (value[0] & 1) == 0 )
      {
LABEL_69:
        RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v32);
        _Unwind_Resume(v26);
      }
    }
    else if ( (value[0] & 1) == 0 )
    {
      goto LABEL_69;
    }
    operator delete(*(void **)&value[16]);
    goto LABEL_69;
  }
}


// Address: 0x100eb40 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator23handleSecurityViolationEPKcNS0_16ServerReplicator15KickCounterTypeENS4_27ResponseToSecurityViolationES3_PKNS_9Analytics8InfluxDb6PointsE
void __fastcall RBX::Network::CheatHandlingServerReplicator::handleSecurityViolation(
        RBX::Network::CheatHandlingServerReplicator *this,
        const char *logDetails,
        RBX::Network::ServerReplicator::KickCounterType violationType,
        RBX::Network::ServerReplicator::ResponseToSecurityViolation responseType,
        const char *influxSubtype,
        const RBX::Analytics::InfluxDb::Points *influxBaseReport)
{
  const RBX::Player *v9; // rdi
  bool v11; // r14
  unsigned __int64 v12; // r13
  const char *v13; // rsi
  RBX::Players *v14; // r15
  size_t v15; // rax
  size_t v16; // rbp
  char *v17; // r12
  char *v18; // rdx
  size_t v19; // rbx
  struct _Unwind_Exception *v20; // rbx
  void *v21[4]; // [rsp+10h] [rbp-88h] BYREF
  __int128 dest; // [rsp+30h] [rbp-68h] BYREF
  void *ptr; // [rsp+40h] [rbp-58h]
  char *subtype; // [rsp+50h] [rbp-48h]
  int64_t userId; // [rsp+58h] [rbp-40h]
  char *s; // [rsp+60h] [rbp-38h]

  v9 = (const RBX::Player *)*((_QWORD *)this + 3876);
  if ( !v9 )
  {
    BYTE1(v21[2]) = 0;
    WORD1(v21[2]) = 0;
    HIDWORD(v21[2]) = 0;
    strcpy((char *)v21, " PlayerlessOther");
    if ( (unsigned int)(violationType - 1) > 0x20 )
      std::string::append(v21, "UnknownReason");
    else
      std::string::append(v21, off_288BCD0[violationType - 1]);
    if ( ((__int64)v21[0] & 1) != 0 )
      v18 = (char *)v21[2];
    else
      v18 = (char *)v21 + 1;
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, char *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)this + 1336LL))(
      this,
      271,
      v18,
      (unsigned int)violationType,
      (unsigned int)responseType,
      0,
      0);
    goto LABEL_32;
  }
  s = (char *)logDetails;
  subtype = (char *)influxSubtype;
  v11 = responseType == RBX::Network::ServerReplicator::ResponseToSecurityViolation::rCriticalKick
     || responseType == RBX::Network::ServerReplicator::ResponseToSecurityViolation::rNormalKick && !stru_2A009E8.value;
  userId = RBX::Player::getUserID(v9);
  if ( (unsigned int)(violationType - 1) > 0x20 )
    LOBYTE(v12) = 0;
  else
    v12 = (0x1E100003FuLL >> ((unsigned __int8)violationType - 1)) & 1;
  if ( ((_BYTE *)this - v11)[32108] )
  {
    if ( !v11 )
      return;
  }
  else
  {
    RBX::Network::CheatHandlingServerReplicator::reportSecurityViolationToEphemeral(this, violationType, v11);
    RBX::Network::CheatHandlingServerReplicator::reportSecurityViolationToInflux(
      this,
      (RBX::Network::ServerReplicator::KickTime)((unsigned __int8)v12 ^ 1),
      subtype,
      v11,
      influxBaseReport);
    if ( !v11 )
    {
      *((_BYTE *)this + 32108) = 1;
      return;
    }
    v13 = "AfterJoin";
    if ( (_BYTE)v12 )
      v13 = "DuringJoin";
    RBX::Network::CheatHandlingServerReplicator::reportDisconnectToEmployee(this, v13, subtype);
    *((_BYTE *)this + 32107) = 1;
  }
  v14 = (RBX::Players *)*((_QWORD *)this + 984);
  BYTE1(v21[1]) = 48;
  WORD1(v21[1]) = 0;
  HIDWORD(v21[1]) = 0;
  v21[2] = 0;
  LOBYTE(v21[0]) = 18;
  strcpy((char *)v21 + 1, "1920x12");
  dest = 0;
  ptr = 0;
  v15 = strlen(s);
  if ( v15 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v20 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    _Unwind_Resume(v20);
  }
  v16 = v15;
  if ( v15 >= 0x17 )
  {
    v19 = (v15 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v17 = (char *)operator new(v19);
    ptr = v17;
    *(_QWORD *)&dest = v19 | 1;
    *((_QWORD *)&dest + 1) = v16;
    goto LABEL_29;
  }
  LOBYTE(dest) = 2 * v15;
  v17 = (char *)&dest + 1;
  if ( v15 )
LABEL_29:
    memcpy(v17, s, v16);
  v17[v16] = 0;
  RBX::Players::onRemoteSysStats(v14, userId, (const std::string *)v21, (const std::string *)&dest, 1, 0);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
LABEL_32:
  if ( ((__int64)v21[0] & 1) != 0 )
    operator delete(v21[2]);
}


// Address: 0x100ee10 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator33handleSecurityViolationDuringJoinEiPKcNS0_16ServerReplicator15KickCounterTypeENS4_27ResponseToSecurityViolationEPKNS_9Analytics8InfluxDb6PointsEb
void __fastcall RBX::Network::CheatHandlingServerReplicator::handleSecurityViolationDuringJoin(
        RBX::Network::CheatHandlingServerReplicator *this,
        int32_t reason,
        const char *influxSubtype,
        RBX::Network::ServerReplicator::KickCounterType violationType,
        RBX::Network::ServerReplicator::ResponseToSecurityViolation responseType,
        const RBX::Analytics::InfluxDb::Points *influxBaseReport,
        bool withSignal)
{
  _BYTE *v9; // r14
  bool v10; // r13

  if ( responseType == RBX::Network::ServerReplicator::ResponseToSecurityViolation::rCriticalKick
    || responseType == RBX::Network::ServerReplicator::ResponseToSecurityViolation::rNormalKick && !stru_2A009E8.value )
  {
    v9 = (char *)this + 32108;
    v10 = 1;
    if ( *((_BYTE *)this + 32107) )
    {
LABEL_5:
      if ( !v10 )
        return;
      if ( withSignal )
        goto LABEL_7;
LABEL_11:
      RBX::Network::Replicator::requestDisconnect(this, reason, 0);
      return;
    }
  }
  else
  {
    v9 = (char *)this + 32108;
    v10 = 0;
    if ( *((_BYTE *)this + 32108) )
      goto LABEL_5;
  }
  RBX::Network::CheatHandlingServerReplicator::reportSecurityViolationToEphemeral(this, violationType, v10);
  RBX::Network::CheatHandlingServerReplicator::reportSecurityViolationToInflux(
    this,
    RBX::Network::ServerReplicator::KickTime::kDuringJoin,
    influxSubtype,
    v10,
    influxBaseReport);
  if ( v10 )
  {
    RBX::Network::CheatHandlingServerReplicator::reportDisconnectToEmployee(this, "DuringJoin", influxSubtype);
    *((_BYTE *)this + 32107) = 1;
    if ( withSignal )
    {
LABEL_7:
      RBX::Network::Replicator::requestDisconnectWithSignal(this, reason);
      return;
    }
    goto LABEL_11;
  }
  *v9 = 1;
}


// Address: 0x100ef10 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator16doRemoteSysStatsEjjPKcS3_S3_NS0_16ServerReplicator15KickCounterTypeEPKNS_9Analytics8InfluxDb6PointsERKNSt3__112basic_stringIcNSB_11char_traitsIcEENSB_9allocatorIcEEEE
void __fastcall RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        RBX::Network::CheatHandlingServerReplicator *this,
        unsigned int sendStats,
        unsigned int mask,
        const char *codeName,
        const char *details,
        const char *influxSubtype,
        RBX::Network::ServerReplicator::KickCounterType ephemeralType,
        const RBX::Analytics::InfluxDb::Points *influxBaseReport,
        const std::string *configString)
{
  char v9; // r10
  char *v10; // r11
  char *v11; // rsi
  __int64 v12; // rbp
  unsigned int v13; // ebx
  int v14; // r14d
  char v15; // dl
  char v16; // r15
  unsigned int v17; // eax
  int v18; // r12d
  const char *v19; // rbx
  char v20; // r8
  unsigned int v21; // edx
  __int64 v22; // rdi
  char v23; // bl
  char v24; // cl
  int v25; // ebp
  unsigned int v26; // eax
  char v27; // r14
  const char *v28; // rbp
  const char *v29; // rdi

  if ( (sendStats & mask) != 0 )
  {
    v9 = *(_BYTE *)configString & 1;
    v10 = (char *)*((_QWORD *)configString + 2);
    v11 = v10;
    if ( !v9 )
      v11 = (char *)configString + 1;
    v12 = 0;
    v13 = 0x80000000;
    v14 = 0;
    while ( 1 )
    {
      v15 = v11[v12];
      v16 = 1;
      if ( !v15 )
        break;
      if ( 5 * ((unsigned __int8)v12 / 5u) + 4 == (_BYTE)v12 )
      {
        if ( (unsigned __int8)v15 > 0x37u )
          break;
      }
      else
      {
        v17 = 0;
        if ( v15 == 46 )
          v17 = v13;
        v14 |= v17;
        v13 >>= 1;
      }
      if ( (unsigned __int64)++v12 >= 0x28 )
      {
        v16 = 0;
        goto LABEL_15;
      }
    }
    v14 = 0;
LABEL_15:
    v18 = 0;
    if ( (v14 & mask) != 0 )
    {
      v19 = influxSubtype;
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, _QWORD, __int64, const char *, const RBX::Analytics::InfluxDb::Points *))(*(_QWORD *)this + 1328LL))(
        this,
        codeName,
        (unsigned int)ephemeralType,
        1,
        influxSubtype,
        influxBaseReport);
      influxSubtype = v19;
      v10 = (char *)*((_QWORD *)configString + 2);
      v9 = *(_BYTE *)configString & 1;
      v20 = 1;
    }
    else
    {
      v20 = 0;
    }
    if ( !v9 )
      v10 = (char *)configString + 1;
    v21 = 0x80000000;
    v22 = 0;
    v23 = 1;
    while ( 1 )
    {
      v24 = v10[v22];
      v25 = 0;
      if ( !v24 )
        break;
      if ( 5 * ((unsigned __int8)v22 / 5u) + 4 == (_BYTE)v22 )
      {
        if ( (unsigned __int8)v24 > 0x37u )
          break;
      }
      else
      {
        v26 = 0;
        if ( v24 == 114 )
          v26 = v21;
        v18 |= v26;
        v21 >>= 1;
      }
      if ( (unsigned __int64)++v22 >= 0x28 )
      {
        v23 = v16;
        v25 = v18;
        break;
      }
    }
    if ( ((v14 | v25) & mask) != 0 )
    {
      v27 = v20;
      v28 = influxSubtype;
      RBX::Analytics::Event::trackEvent("Game", "SecurityException", details, 0, 0);
      if ( !v27 )
        (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, _QWORD, _QWORD, const char *, const RBX::Analytics::InfluxDb::Points *))(*(_QWORD *)this + 1328LL))(
          this,
          codeName,
          (unsigned int)ephemeralType,
          0,
          v28,
          influxBaseReport);
    }
    v29 = (char *)configString + 1;
    if ( v23 )
    {
      if ( (*(_BYTE *)configString & 1) != 0 )
        v29 = (const char *)*((_QWORD *)configString + 2);
      reportConfigMaskError(v29);
    }
  }
}


// Address: 0x100f120 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator17doDelayedSysStatsEjjPKcS3_S3_NS0_16ServerReplicator15KickCounterTypeEPKNS_9Analytics8InfluxDb6PointsE
void __fastcall RBX::Network::CheatHandlingServerReplicator::doDelayedSysStats(
        RBX::Network::CheatHandlingServerReplicator *this,
        unsigned int sendStats,
        unsigned int mask,
        const char *codeName,
        const char *details,
        char *influxSubtype,
        RBX::Network::ServerReplicator::KickCounterType ephemeralType,
        const RBX::Analytics::InfluxDb::Points *influxBaseReport)
{
  const char *v8; // r11
  char *v10; // rbp
  __int64 v11; // rsi
  unsigned int v12; // edi
  int v13; // r13d
  char v14; // bl
  char v15; // r12
  unsigned int v16; // eax
  char v17; // r15
  char *v18; // rbx
  bool value; // bl
  bool v20; // r15
  const char *v21; // rbp
  int v22; // r8d
  unsigned int v23; // esi
  __int64 v24; // rbp
  int v25; // edi
  char v26; // r14
  char v27; // cl
  unsigned int v28; // eax
  unsigned int v29; // [rsp+8h] [rbp-50h]
  RBX::Network::CheatHandlingServerReplicator *v31; // [rsp+10h] [rbp-48h]
  double subtypea; // [rsp+18h] [rbp-40h]
  char *subtype; // [rsp+18h] [rbp-40h]

  if ( (sendStats & mask) != 0 )
  {
    v8 = details;
    if ( (configString & 1) != 0 )
      v10 = (char *)qword_2A004C0;
    else
      v10 = (char *)&configString + 1;
    v11 = 0;
    v12 = 0x80000000;
    v13 = 0;
    while ( 1 )
    {
      v14 = v10[v11];
      v15 = 1;
      if ( !v14 )
        break;
      if ( 5 * ((unsigned __int8)v11 / 5u) + 4 == (_BYTE)v11 )
      {
        if ( (unsigned __int8)v14 > 0x37u )
          break;
      }
      else
      {
        v16 = 0;
        if ( v14 == 46 )
          v16 = v12;
        v13 |= v16;
        v12 >>= 1;
      }
      if ( (unsigned __int64)++v11 >= 0x28 )
      {
        v15 = 0;
        if ( (mask & v13) == 0 )
          goto LABEL_15;
        v29 = mask;
        value = stru_2A009E8.value;
        v20 = !stru_2A009E8.value;
        v21 = influxSubtype;
        std::string::assign((char *)this + 31760, codeName);
        subtypea = RBX::Time::now<(RBX::Time::SampleMethod)2>() + 60.0;
        *((double *)this + 3969) = (double)(RBX::globalRand() & 0x7F) + subtypea;
        RBX::Network::CheatHandlingServerReplicator::reportSecurityViolationToEphemeral(this, ephemeralType, v20);
        RBX::Network::CheatHandlingServerReplicator::reportSecurityViolationToInflux(
          this,
          RBX::Network::ServerReplicator::KickTime::kAfterJoin,
          v21,
          v20,
          influxBaseReport);
        v17 = 1;
        if ( !value )
          RBX::Network::CheatHandlingServerReplicator::reportDisconnectToEmployee(this, "AfterJoin", v21);
        v8 = details;
        mask = v29;
        influxSubtype = (char *)v21;
        if ( (configString & 1) != 0 )
          goto LABEL_21;
LABEL_16:
        v18 = (char *)&configString + 1;
        goto LABEL_22;
      }
    }
    v13 = 0;
LABEL_15:
    v17 = 0;
    if ( (configString & 1) == 0 )
      goto LABEL_16;
LABEL_21:
    v18 = (char *)qword_2A004C0;
LABEL_22:
    v31 = this;
    subtype = influxSubtype;
    v22 = 0;
    v23 = 0x80000000;
    v24 = 0;
    v25 = 0;
    v26 = 1;
    while ( 1 )
    {
      v27 = v18[v24];
      if ( !v27 )
        break;
      if ( 5 * ((unsigned __int8)v24 / 5u) + 4 == (_BYTE)v24 )
      {
        if ( (unsigned __int8)v27 > 0x37u )
          break;
      }
      else
      {
        v28 = 0;
        if ( v27 == 114 )
          v28 = v23;
        v25 |= v28;
        v23 >>= 1;
      }
      if ( (unsigned __int64)++v24 >= 0x28 )
      {
        v26 = v15;
        v22 = v25;
        break;
      }
    }
    if ( (mask & (v13 | v22)) != 0 )
    {
      RBX::Analytics::Event::trackEvent("Game", "SecurityException", v8, 0, 0);
      if ( !v17 )
      {
        RBX::Network::CheatHandlingServerReplicator::reportSecurityViolationToEphemeral(v31, ephemeralType, 0);
        RBX::Network::CheatHandlingServerReplicator::reportSecurityViolationToInflux(
          v31,
          RBX::Network::ServerReplicator::KickTime::kAfterJoin,
          subtype,
          0,
          influxBaseReport);
      }
    }
    if ( v26 )
      reportConfigMaskError("US30605p1");
  }
}


// Address: 0x100f3b0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator16processHashStatsEj
void __fastcall RBX::Network::CheatHandlingServerReplicator::processHashStats(
        RBX::Network::CheatHandlingServerReplicator *this,
        unsigned int hashStats)
{
  char v2; // r8
  char *v3; // r9
  char *v4; // r14
  __int64 v5; // rbx
  unsigned int v6; // edx
  int v7; // r11d
  char v8; // cl
  char v9; // bp
  unsigned int v10; // eax
  int v11; // r15d
  unsigned int v12; // esi
  __int64 v13; // rdi
  int v14; // r12d
  char v15; // bl
  char v16; // cl
  unsigned int v17; // eax
  int v18; // r15d
  int v19; // r10d
  unsigned int v20; // esi
  __int64 v21; // rdi
  int v22; // ebp
  char v23; // r12
  char v24; // cl
  unsigned int v25; // eax
  int v26; // r15d
  int v27; // r13d
  char v28; // r10
  unsigned int v29; // edx
  __int64 v30; // rsi
  char v31; // r14
  char v32; // bl
  int v33; // ecx
  unsigned int v34; // eax
  char v35; // r12
  const char *p_label; // rdx
  char v39; // [rsp+10h] [rbp-1D8h] BYREF
  char label; // [rsp+11h] [rbp-1D7h] BYREF
  void *v41; // [rsp+20h] [rbp-1C8h]
  _BYTE v42[16]; // [rsp+28h] [rbp-1C0h] BYREF
  void *ptr; // [rsp+38h] [rbp-1B0h]
  __int128 v44; // [rsp+40h] [rbp-1A8h] BYREF
  int *v45; // [rsp+50h] [rbp-198h] BYREF
  _QWORD v46[8]; // [rsp+58h] [rbp-190h] BYREF
  __int128 v47; // [rsp+98h] [rbp-150h]
  void *v48[2]; // [rsp+A8h] [rbp-140h]
  int v49; // [rsp+B8h] [rbp-130h]
  _QWORD v50[18]; // [rsp+C0h] [rbp-128h] BYREF
  int v51; // [rsp+150h] [rbp-98h]
  char s[80]; // [rsp+160h] [rbp-88h] BYREF
  unsigned __int64 v53; // [rsp+1B0h] [rbp-38h]

  v53 = __readfsqword(0x28u);
  if ( hashStats && !*((_BYTE *)this + 29462) )
  {
    v2 = xmmword_2A004D0 & 1;
    v3 = (char *)qword_2A004E0;
    v4 = (char *)qword_2A004E0;
    if ( (xmmword_2A004D0 & 1) == 0 )
      v4 = (char *)&xmmword_2A004D0 + 1;
    v5 = 0;
    v6 = 0x80000000;
    v7 = 0;
    while ( 1 )
    {
      v8 = v4[v5];
      v9 = 1;
      if ( !v8 )
        break;
      if ( 5 * ((unsigned __int8)v5 / 5u) + 4 == (_BYTE)v5 )
      {
        if ( (unsigned __int8)v8 > 0x37u )
          break;
      }
      else
      {
        v10 = 0;
        if ( v8 == 46 )
          v10 = v6;
        v7 |= v10;
        v6 >>= 1;
      }
      if ( (unsigned __int64)++v5 >= 0x28 )
      {
        v9 = 0;
        goto LABEL_16;
      }
    }
    v7 = 0;
LABEL_16:
    v11 = 0;
    v12 = 0x80000000;
    v13 = 0;
    v14 = 0;
    v15 = 1;
    while ( 1 )
    {
      v16 = v4[v13];
      if ( !v16 )
        break;
      if ( 5 * ((unsigned __int8)v13 / 5u) + 4 == (_BYTE)v13 )
      {
        if ( (unsigned __int8)v16 > 0x37u )
          break;
      }
      else
      {
        v17 = 0;
        if ( v16 == 58 )
          v17 = v12;
        v14 |= v17;
        v12 >>= 1;
      }
      if ( (unsigned __int64)++v13 >= 0x28 )
      {
        v15 = v9;
        v11 = v14;
        break;
      }
    }
    v18 = v7 | v11;
    v19 = 0;
    v20 = 0x80000000;
    v21 = 0;
    v22 = 0;
    v23 = 1;
    while ( 1 )
    {
      v24 = v4[v21];
      if ( !v24 )
        break;
      if ( 5 * ((unsigned __int8)v21 / 5u) + 4 == (_BYTE)v21 )
      {
        if ( (unsigned __int8)v24 > 0x37u )
          break;
      }
      else
      {
        v25 = 0;
        if ( v24 == 103 )
          v25 = v20;
        v22 |= v25;
        v20 >>= 1;
      }
      if ( (unsigned __int64)++v21 >= 0x28 )
      {
        v23 = v15;
        v19 = v22;
        break;
      }
    }
    v26 = v19 | v18;
    v27 = 0;
    if ( (hashStats & v26) != 0 )
    {
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&v44, -1);
      snprintf(s, 0xBu, "H:%08X", hashStats);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v44, "arg0", s);
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, __int64, const char *, __int128 *))(*(_QWORD *)this + 1328LL))(
        this,
        "hector",
        9,
        1,
        "HashStats",
        &v44);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&v44);
      v3 = (char *)qword_2A004E0;
      v2 = xmmword_2A004D0 & 1;
      v28 = 1;
    }
    else
    {
      v28 = 0;
    }
    if ( !v2 )
      v3 = (char *)&xmmword_2A004D0 + 1;
    v29 = 0x80000000;
    v30 = 0;
    v31 = 1;
    while ( 1 )
    {
      v32 = v3[v30];
      v33 = 0;
      if ( !v32 )
        break;
      if ( 5 * ((unsigned __int8)v30 / 5u) + 4 == (_BYTE)v30 )
      {
        if ( (unsigned __int8)v32 > 0x37u )
          break;
      }
      else
      {
        v34 = 0;
        if ( v32 == 114 )
          v34 = v29;
        v27 |= v34;
        v29 >>= 1;
      }
      if ( (unsigned __int64)++v30 >= 0x28 )
      {
        v31 = v23;
        v33 = v27;
        break;
      }
    }
    if ( (hashStats & (v26 | v33)) != 0 )
    {
      v35 = v28;
      v45 = &off_28751D8;
      v50[0] = &off_2875320;
      v44 = (unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v50, v46);
      v50[17] = 0;
      v51 = -1;
      *(_QWORD *)&v44 = &off_28751B0;
      v50[0] = off_2875200;
      v45 = &off_28751D8;
      std::streambuf::basic_streambuf(v46);
      v46[0] = &off_28753A8;
      *(_OWORD *)v48 = 0;
      v47 = 0;
      v49 = 24;
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v45, "MemHashError: ", 0xEu);
      *(_DWORD *)((char *)v46 + *((_QWORD *)v45 - 3)) = *(_DWORD *)((_BYTE *)v46 + *((_QWORD *)v45 - 3)) & 0xFFFFFFB5
                                                      | 8;
      std::ostream::operator<<(&v45, hashStats);
      std::stringbuf::str((__int64)&v39, (__int64)v46);
      if ( (v39 & 1) != 0 )
        p_label = (const char *)v41;
      else
        p_label = &label;
      RBX::Analytics::Event::trackEvent("Game", "SecurityException", p_label, 0, 0);
      if ( !v35 )
      {
        RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)s, -1);
        RBX::format((RBX *)v42, "H:%08X", hashStats);
        RBX::Analytics::InfluxDb::Points::addPoint(
          (RBX::Analytics::InfluxDb::Points *)s,
          "arg0",
          (const std::string *)v42);
        if ( (v42[0] & 1) != 0 )
          operator delete(ptr);
        (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, _QWORD, const char *, char *))(*(_QWORD *)this + 1328LL))(
          this,
          "hector",
          9,
          0,
          "HashStats",
          s);
        RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)s);
      }
      if ( (v39 & 1) != 0 )
        operator delete(v41);
      *(_QWORD *)&v44 = &off_28751B0;
      v50[0] = off_2875200;
      v45 = &off_28751D8;
      v46[0] = &off_28753A8;
      if ( (v47 & 1) != 0 )
        operator delete(v48[0]);
      std::streambuf::~streambuf(v46);
      std::iostream::~iostream(&v44, off_2875218);
      std::ios::~ios(v50);
    }
    if ( v31 )
      reportConfigMaskError("US30605p2");
  }
}


// Address: 0x100f9d0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator16processSendStatsEjj
void __fastcall RBX::Network::CheatHandlingServerReplicator::processSendStats(
        RBX::Network::CheatHandlingServerReplicator *this,
        unsigned int sendStats,
        unsigned int extraStats)
{
  int v4; // ebp
  unsigned int v5; // ebp
  char *v6; // rsi

  v4 = sendStats & ~*((_DWORD *)this + 7892);
  if ( v4 )
  {
    RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
      this,
      v4,
      0x80000000,
      "impala",
      "Impossible Error (31)",
      "ImpossibleError",
      RBX::Network::ServerReplicator::KickCounterType::kMiscRemoteTampering,
      0,
      (const std::string *)&configString);
    if ( v4 >= 0 )
    {
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x40000000u,
        "robert",
        "New Return Checks (30)",
        "NewReturnChecks",
        RBX::Network::ServerReplicator::KickCounterType::kReturnChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x20000000u,
        "moded_hype",
        "Humanoid State Call Chain (29)",
        "HsceCallChain",
        RBX::Network::ServerReplicator::KickCounterType::kHumanoidChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x10000000u,
        "booing",
        "Tried to modify hash function (28)",
        "PmcModified",
        RBX::Network::ServerReplicator::KickCounterType::kHashLocal,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x8000000u,
        "bobby",
        "Function Return Check Failed (27)",
        "ReturnCheckFail",
        RBX::Network::ServerReplicator::KickCounterType::kReturnChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x4000000u,
        "vera",
        "Tried to get build tools (26)",
        "BuildTools",
        RBX::Network::ServerReplicator::KickCounterType::kMiscOldChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doDelayedSysStats(
        this,
        v4,
        (unsigned int)&loc_2000000,
        "vegah",
        "VEH used (25)",
        "Veh",
        RBX::Network::ServerReplicator::KickCounterType::kVehChecks,
        0);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x1000000u,
        "fisher",
        "HumanoidState::computeEvent changed (24)",
        "HsceChanged",
        RBX::Network::ServerReplicator::KickCounterType::kHumanoidChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doDelayedSysStats(
        this,
        v4,
        (unsigned int)&unk_800000,
        "dallas",
        "DLL Injection (23)",
        "Dll",
        RBX::Network::ServerReplicator::KickCounterType::kMiscOldChecks,
        0);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x400000u,
        "tomy",
        "Sandbox or VM detected (22)",
        "Vm",
        RBX::Network::ServerReplicator::KickCounterType::kDebugger,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x200000u,
        "usain",
        "Speedhack. (21)",
        "Speedhack",
        RBX::Network::ServerReplicator::KickCounterType::kMiscOldChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x100000u,
        "carol",
        "Lua vm hooked (20)",
        "LuaVmHooked",
        RBX::Network::ServerReplicator::KickCounterType::kOldLuaChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x80000u,
        "steven",
        "OSX hash changed (19)",
        "OsxHash",
        RBX::Network::ServerReplicator::KickCounterType::kHashLocal,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doDelayedSysStats(
        this,
        v4,
        0x40000u,
        "larry",
        "Our VEH hook removed (18)",
        "VehRemoved",
        RBX::Network::ServerReplicator::KickCounterType::kVehChecks,
        0);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x20000u,
        "mal",
        "Any New CE Method (17)",
        "CheatEngine",
        RBX::Network::ServerReplicator::KickCounterType::kCheatEngine,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x10000u,
        "ebx",
        " HumanoidState::computeEvent changed ebx (16)",
        "HsceEbx",
        RBX::Network::ServerReplicator::KickCounterType::kHumanoidChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x8000u,
        "terrance",
        "Early null weak pointer (15)",
        "DmPointerBroken",
        RBX::Network::ServerReplicator::KickCounterType::kOldLuaChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x4000u,
        "ursula",
        "Lua hash changed (14)",
        "LuaHashChanged",
        RBX::Network::ServerReplicator::KickCounterType::kOldLuaChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x2000u,
        "bruger",
        "Speculative Call Check (13)",
        "SpeculativeCall",
        RBX::Network::ServerReplicator::KickCounterType::kReturnChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x1000u,
        "seth",
        "SEH chain into dll (12)",
        "Seh",
        RBX::Network::ServerReplicator::KickCounterType::kReturnChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doDelayedSysStats(
        this,
        v4,
        0x800u,
        "curly",
        "Hooked API function (11)",
        "HookedApi",
        RBX::Network::ServerReplicator::KickCounterType::kMiscOldChecks,
        0);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x400u,
        "olivia",
        "Debugger found (10)",
        "Debugger",
        RBX::Network::ServerReplicator::KickCounterType::kDebugger,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x200u,
        "norman",
        "Lua script hash changed (9)",
        "ScriptHashChanged",
        RBX::Network::ServerReplicator::KickCounterType::kOldLuaChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x100u,
        "mallory",
        "Catch executable acccess violation (8)",
        "AvCheck",
        RBX::Network::ServerReplicator::KickCounterType::kVehChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x80u,
        "lance",
        "Const Changed (7)",
        "ConstChanged",
        RBX::Network::ServerReplicator::KickCounterType::kConstChanged,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x40u,
        "jack",
        "Invalid bytecode (6)",
        "InvalidBytecode",
        RBX::Network::ServerReplicator::KickCounterType::kOldLuaChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x20u,
        "imogen",
        "Memory hash changed (5)",
        "OldPmc",
        RBX::Network::ServerReplicator::KickCounterType::kHashLocal,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        0x10u,
        "ivan",
        "Illegal scripts (4)",
        "IllegalScripts",
        RBX::Network::ServerReplicator::KickCounterType::kOldLuaChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        8u,
        "omar",
        "Bad signature (3)",
        "BadFileSignature",
        RBX::Network::ServerReplicator::KickCounterType::kMiscOldChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doDelayedSysStats(
        this,
        v4,
        4u,
        "moe",
        "detected HWBP (2)",
        "Hwbp",
        RBX::Network::ServerReplicator::KickCounterType::kDebugger,
        0);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        2u,
        "lafayette",
        "xxhash broken (1)",
        "XxhashBroken",
        RBX::Network::ServerReplicator::KickCounterType::kMiscOldChecks,
        0,
        (const std::string *)&configString);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v4,
        1u,
        "murdle",
        "Cheat Engine Stable Methods (0)",
        "CheatEngineOld",
        RBX::Network::ServerReplicator::KickCounterType::kCheatEngine,
        0,
        (const std::string *)&configString);
    }
    *((_DWORD *)this + 7892) |= sendStats;
  }
  v5 = extraStats & ~*((_DWORD *)this + 7893);
  if ( v5 )
  {
    RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
      this,
      v5,
      0xFFF00000,
      "impala",
      "Scorn Impossible Error (31:20)",
      "ImpossibleError",
      RBX::Network::ServerReplicator::KickCounterType::kMiscRemoteTampering,
      0,
      (const std::string *)&xmmword_2A00530);
    if ( v5 <= 0xFFFFF )
    {
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v5,
        (unsigned int)&off_FF000,
        "louka",
        "Scorn Size (19:12)",
        "SizeError",
        RBX::Network::ServerReplicator::KickCounterType::kHashMisc,
        0,
        (const std::string *)&xmmword_2A00530);
      RBX::Network::CheatHandlingServerReplicator::doRemoteSysStats(
        this,
        v5,
        0xFFFu,
        "tochigi",
        "Scorn Replication (11:0)",
        "ReplicationCall",
        RBX::Network::ServerReplicator::KickCounterType::kScornMisc,
        0,
        (const std::string *)&xmmword_2A00530);
    }
    *((_DWORD *)this + 7893) |= extraStats;
  }
  if ( *((double *)this + 3969) > 0.0 && RBX::Time::now<(RBX::Time::SampleMethod)2>() > *((double *)this + 3969) )
  {
    if ( (*((_BYTE *)this + 31760) & 1) != 0 )
      v6 = (char *)*((_QWORD *)this + 3972);
    else
      v6 = (char *)this + 31761;
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, char *, _QWORD, __int64, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
      this,
      v6,
      0,
      1,
      "AlreadyReported",
      0);
  }
}


// Address: 0x10100f0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator13processQLimitEv
void __fastcall RBX::Network::CheatHandlingServerReplicator::processQLimit(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, __int64, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
    this,
    "Guardian",
    26,
    2,
    "QueueLimit",
    0);
}


// Address: 0x1010120 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator29PlaceAuthenticationThreadImplEll
void __fastcall RBX::Network::CheatHandlingServerReplicator::PlaceAuthenticationThreadImpl(
        RBX::Network::CheatHandlingServerReplicator *this,
        int64_t previousPlaceId,
        int64_t requestedPlaceId)
{
  unsigned int v4; // r14d
  RBX::Network::CheatHandlingServerReplicator *v5; // rax
  RBX::Network::CheatHandlingServerReplicator *v6; // rbp
  __int64 v7; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const char *v9; // rcx
  size_t v10; // rax
  size_t v11; // rbx
  char *v12; // r15
  size_t v13; // rbp
  RBX::Network::CheatHandlingServerReplicator *v14; // rax
  RBX::Network::CheatHandlingServerReplicator *v15; // rbx
  __int64 v16; // rbp
  RBX::Reflection::ClassDescriptor *v17; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  _QWORD *v19; // r15
  __int64 v20; // rbx
  void **v21; // rbp
  __int64 v22; // rbx
  void **v23; // rbp
  char v24; // al
  unsigned __int64 v25; // rdx
  int v26; // ecx
  __int128 dest; // [rsp+10h] [rbp-918h] BYREF
  void *v28; // [rsp+20h] [rbp-908h]
  __int128 v29; // [rsp+30h] [rbp-8F8h] BYREF
  void *v30; // [rsp+40h] [rbp-8E8h]
  char v31; // [rsp+50h] [rbp-8D8h] BYREF
  char v32; // [rsp+51h] [rbp-8D7h] BYREF
  void *v33; // [rsp+60h] [rbp-8C8h]
  _BYTE v34[40]; // [rsp+68h] [rbp-8C0h] BYREF
  void *v35; // [rsp+90h] [rbp-898h]
  __int64 v36; // [rsp+A8h] [rbp-880h]
  __int64 v37; // [rsp+B0h] [rbp-878h]
  __int128 v38; // [rsp+C0h] [rbp-868h]
  char v39; // [rsp+D0h] [rbp-858h]
  void *ptr; // [rsp+E0h] [rbp-848h]
  char s[2048]; // [rsp+F0h] [rbp-838h] BYREF
  unsigned __int64 v42; // [rsp+8F0h] [rbp-38h]

  v42 = __readfsqword(0x28u);
  v4 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  *((_DWORD *)this + 7764) = 1;
  if ( this )
  {
    v5 = (RBX::Network::CheatHandlingServerReplicator *)*((_QWORD *)this + 11);
    if ( v5 )
    {
      do
      {
        v6 = v5;
        v5 = (RBX::Network::CheatHandlingServerReplicator *)*((_QWORD *)v5 + 11);
      }
      while ( v5 );
    }
    else
    {
      v6 = this;
    }
    v7 = *((_QWORD *)v6 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::ServiceProvider::create<RBX::ContentProvider>(v6);
  }
  RBX::ContentProvider::getApiBaseUrl((RBX::ContentProvider *)&v31);
  memset(s, 0, sizeof(s));
  if ( (v31 & 1) != 0 )
    v9 = (const char *)v33;
  else
    v9 = &v32;
  snprintf(
    s,
    0x800u,
    "%suniverses/validate-place-join?originPlaceId=%lld&destinationPlaceId=%lld",
    v9,
    previousPlaceId,
    requestedPlaceId);
  dest = 0;
  v28 = 0;
  v10 = strlen(s);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(&dest);
  v11 = v10;
  if ( v10 >= 0x17 )
  {
    v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = (char *)operator new(v13);
    v28 = v12;
    *(_QWORD *)&dest = v13 | 1;
    *((_QWORD *)&dest + 1) = v11;
  }
  else
  {
    LOBYTE(dest) = 2 * v10;
    v12 = (char *)&dest + 1;
    if ( !v10 )
      goto LABEL_18;
  }
  memcpy(v12, s, v11);
LABEL_18:
  v12[v11] = 0;
  v29 = 0;
  v30 = 0;
  if ( !this )
    goto LABEL_36;
  v14 = (RBX::Network::CheatHandlingServerReplicator *)*((_QWORD *)this + 11);
  if ( v14 )
  {
    do
    {
      v15 = v14;
      v14 = (RBX::Network::CheatHandlingServerReplicator *)*((_QWORD *)v14 + 11);
    }
    while ( v14 );
  }
  else
  {
    v15 = this;
  }
  v16 = *((_QWORD *)v15 + 3);
  v17 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17
                                                                                            + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>(v15)->px) != 0 )
  {
    RBX::Http::Http((RBX::Http *)v34, (const std::string *)&dest, RBX::HttpRequestType::Http_RequestDefault);
    RBX::HttpRbxApiService::get(
      (RBX::HttpRbxApiService *)px,
      (RBX::Http *)v34,
      RBX::ThrottlingPriority::PRIORITY_EXTREME,
      (std::string *)&v29);
    if ( (v39 & 1) != 0 )
      operator delete(ptr);
    v19 = (_QWORD *)*((_QWORD *)&v38 + 1);
    if ( *((_QWORD *)&v38 + 1) )
    {
      if ( v37 )
      {
        v20 = v36;
        v21 = *(void ***)(*((_QWORD *)&v38 + 1) + 8 * v36);
        do
        {
          v19[v20] = *v21;
          if ( ((_BYTE)v21[5] & 1) != 0 )
            operator delete(v21[7]);
          if ( ((_BYTE)v21[2] & 1) != 0 )
            operator delete(v21[4]);
          operator delete(v21);
          --v37;
          v21 = (void **)v19[v20];
        }
        while ( v21 );
LABEL_46:
        v19 = (_QWORD *)*((_QWORD *)&v38 + 1);
        goto LABEL_47;
      }
      goto LABEL_47;
    }
  }
  else
  {
LABEL_36:
    RBX::Http::Http((RBX::Http *)v34, (const std::string *)&dest, RBX::HttpRequestType::Http_RequestDefault);
    RBX::Http::getSync((RBX::Http *)v34, (std::string *)&v29, 0, 0);
    if ( (v39 & 1) != 0 )
      operator delete(ptr);
    v19 = (_QWORD *)*((_QWORD *)&v38 + 1);
    if ( *((_QWORD *)&v38 + 1) )
    {
      if ( v37 )
      {
        v22 = v36;
        v23 = *(void ***)(*((_QWORD *)&v38 + 1) + 8 * v36);
        do
        {
          v19[v22] = *v23;
          if ( ((_BYTE)v23[5] & 1) != 0 )
            operator delete(v23[7]);
          if ( ((_BYTE)v23[2] & 1) != 0 )
            operator delete(v23[4]);
          operator delete(v23);
          --v37;
          v23 = (void **)v19[v22];
        }
        while ( v23 );
        goto LABEL_46;
      }
LABEL_47:
      operator delete(v19);
      v38 = 0;
    }
  }
  if ( (v34[24] & 1) != 0 )
    operator delete(v35);
  v24 = v29 & 1;
  if ( (v29 & 1) != 0 )
    v25 = *((_QWORD *)&v29 + 1);
  else
    v25 = (unsigned __int64)(unsigned __int8)v29 >> 1;
  v26 = 3;
  if ( v25 == 4 )
  {
    v26 = (((unsigned int)std::string::compare(&v29, 0, -1, "true", 4) | 0x300000000uLL) - 1) >> 32;
    v24 = v29 & 1;
  }
  *((_DWORD *)this + 7764) = v26;
  if ( v24 )
    operator delete(v30);
  RBX::Network::Server::registerPlaceAuthenticationResult(
    *((RBX::Network::Server **)this + 3880),
    previousPlaceId,
    *((_DWORD *)this + 7764));
  if ( (dest & 1) != 0 )
    operator delete(v28);
  if ( (v31 & 1) != 0 )
    operator delete(v33);
  RBX::Memory::setCurrentCategory(v4);
}


// Address: 0x10107e0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator19sendNetPmcChallengeEv
void __fastcall RBX::Network::CheatHandlingServerReplicator::sendNetPmcChallenge(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  double v1; // xmm1_8
  unsigned int v2; // r13d
  unsigned __int8 v3; // r14
  bool v4; // al
  int v5; // ecx
  int v6; // edx
  int v7; // esi
  const char *v8; // rdx
  uint8_t RandomChallenge; // r14
  RBX::Network::Replicator::NetPmcChallengeItem *v10; // rbp
  char value[16]; // [rsp+0h] [rbp-1C8h] BYREF
  void *ptr; // [rsp+10h] [rbp-1B8h]
  uint32_t v13; // [rsp+1Ch] [rbp-1ACh] BYREF
  uint32_t v14; // [rsp+20h] [rbp-1A8h] BYREF
  uint32_t v15; // [rsp+24h] [rbp-1A4h] BYREF
  double v16; // [rsp+28h] [rbp-1A0h]
  __int128 v17; // [rsp+30h] [rbp-198h] BYREF
  int *v18; // [rsp+40h] [rbp-188h] BYREF
  _QWORD v19[8]; // [rsp+48h] [rbp-180h] BYREF
  __int128 v20; // [rsp+88h] [rbp-140h]
  void *v21[2]; // [rsp+98h] [rbp-130h]
  int v22; // [rsp+A8h] [rbp-120h]
  _QWORD v23[18]; // [rsp+B0h] [rbp-118h] BYREF
  int v24; // [rsp+140h] [rbp-88h]
  _BYTE v25[128]; // [rsp+148h] [rbp-80h] BYREF

  if ( *((_BYTE *)this + 32098)
    || *((_BYTE *)this + 32097) && stru_2A00788.value
    || !RBX::Security::NetPmcServer::tooManyPending((RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31632)) )
  {
    if ( stru_2A00770.value
      && !*((_BYTE *)this + 29462)
      && RBX::Security::NetPmcServer::canSendChallenge(
           (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31632),
           this) )
    {
      RandomChallenge = RBX::Security::NetPmcServer::getRandomChallenge((RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31632));
      RBX::Security::NetPmcServer::sendChallenge(
        (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31632),
        RandomChallenge);
      v10 = (RBX::Network::Replicator::NetPmcChallengeItem *)operator new(0x38u);
      RBX::Network::Replicator::NetPmcChallengeItem::NetPmcChallengeItem(v10, this, RandomChallenge);
      RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)((char *)this + 7976), v10);
    }
  }
  else
  {
    *((_BYTE *)this + 32098) = 1;
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, bool, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
      this,
      "Guardian",
      15,
      stru_2A007A0.value,
      "NetPmcPending",
      0);
    RBX::Analytics::Event::trackEvent("Game", "SecurityException", "NetPmc Pending P7.", 0, 0);
    if ( !*((_BYTE *)this + 32099) )
    {
      v23[0] = &off_2875320;
      v17 = (unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v23, v19);
      v23[17] = 0;
      v24 = -1;
      *(_QWORD *)&v17 = &off_28751B0;
      v23[0] = off_2875200;
      v18 = &off_28751D8;
      std::streambuf::basic_streambuf(v19);
      v19[0] = &off_28753A8;
      *(_OWORD *)v21 = 0;
      v20 = 0;
      v22 = 24;
      v2 = RBX::Security::NetPmcServer::generateDebugInfo(
             (RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31632),
             this,
             &v15,
             &v14,
             &v13);
      v3 = *((_BYTE *)this + 29462);
      v4 = RBX::Security::NetPmcServer::tooManyPending((RBX::Network::CheatHandlingServerReplicator *)((char *)this + 31632));
      v5 = stru_2A00770.value;
      v6 = stru_2A00788.value;
      v7 = stru_2A007A0.value;
      *(_DWORD *)((char *)v19 + *((_QWORD *)v18 - 3)) = *(_DWORD *)((_BYTE *)v19 + *((_QWORD *)v18 - 3)) & 0xFFFFFFB5
                                                      | 8;
      std::ostream::operator<<(&v18, v2 | (v3 << 16) | (v4 << 17) | (v5 << 18) | (v6 << 19) | (v7 << 20));
      v16 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 3863);
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v25, -1);
      std::stringbuf::str((__int64)value, (__int64)v19);
      if ( (value[0] & 1) != 0 )
        v8 = (const char *)ptr;
      else
        v8 = &value[1];
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v25, "flags", v8);
      if ( (value[0] & 1) != 0 )
        operator delete(ptr);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v25, "v0", v15);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v25, "v1", v14);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v25, "v2", v13);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v25, "v3", v1);
      strcpy(&value[9], "s");
      value[11] = 0;
      *(_DWORD *)&value[12] = 0;
      ptr = 0;
      value[0] = 18;
      strcpy(&value[1], "hashsta");
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)v25,
        (const std::string *)value,
        dword_284F660,
        0);
      if ( (value[0] & 1) != 0 )
        operator delete(ptr);
      *((_BYTE *)this + 32099) = 1;
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v25);
      *(_QWORD *)&v17 = &off_28751B0;
      v23[0] = off_2875200;
      v18 = &off_28751D8;
      v19[0] = &off_28753A8;
      if ( (v20 & 1) != 0 )
        operator delete(v21[0]);
      std::streambuf::~streambuf(v19);
      std::iostream::~iostream(&v17, off_2875218);
      std::ios::~ios(v23);
    }
  }
}


// Address: 0x1010ce0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator15checkTimestampsEm
void __fastcall RBX::Network::CheatHandlingServerReplicator::checkTimestamps(
        RBX::Network::CheatHandlingServerReplicator *this,
        RakNet::Time timeStamp)
{
  RakNet::Time v2; // rbp
  int v4; // r9d
  int v5; // eax
  unsigned __int64 v6; // rdi
  RakNet::Time v7; // rdx
  RakNet::Time v8; // rbp
  int v9; // r12d
  unsigned __int8 v10; // bl
  int v11; // r12d
  bool v12; // al
  unsigned __int8 v13; // al
  bool v14; // r8
  bool v15; // al
  int v16; // eax
  bool v17; // di
  int v18; // r12d
  char v19; // r9
  char *v20; // rsi
  char *v21; // rdx
  __int64 v22; // rdi
  unsigned int v23; // ebp
  int v24; // r13d
  char v25; // cl
  char v26; // bl
  unsigned int v27; // eax
  int v28; // r12d
  __int64 v29; // r10
  unsigned int v30; // edx
  __int64 v31; // rdi
  char v32; // r14
  char v33; // cl
  int v34; // ebp
  unsigned int v35; // eax
  unsigned int v36; // ebp
  const char *p_label; // rdx
  int v38; // r12d
  int v39; // eax
  uint32_t v40; // [rsp+4h] [rbp-1E4h]
  char v41; // [rsp+8h] [rbp-1E0h] BYREF
  char label; // [rsp+9h] [rbp-1DFh] BYREF
  void *v43; // [rsp+18h] [rbp-1D0h]
  __int64 v44; // [rsp+20h] [rbp-1C8h]
  _BYTE v45[16]; // [rsp+28h] [rbp-1C0h] BYREF
  void *ptr; // [rsp+38h] [rbp-1B0h]
  __int128 v47; // [rsp+40h] [rbp-1A8h] BYREF
  int *v48; // [rsp+50h] [rbp-198h] BYREF
  _QWORD v49[8]; // [rsp+58h] [rbp-190h] BYREF
  __int128 v50; // [rsp+98h] [rbp-150h]
  void *v51[2]; // [rsp+A8h] [rbp-140h]
  int v52; // [rsp+B8h] [rbp-130h]
  _QWORD v53[18]; // [rsp+C0h] [rbp-128h] BYREF
  int v54; // [rsp+150h] [rbp-98h]
  char s[80]; // [rsp+160h] [rbp-88h] BYREF
  unsigned __int64 v56; // [rsp+1B0h] [rbp-38h]

  v56 = __readfsqword(0x28u);
  if ( *((_QWORD *)this + 3876) && !stru_2A34AC0.value )
  {
    v2 = timeStamp;
    if ( *((_BYTE *)this + 31492)
      && stru_2A00458.value
      && *((_BYTE *)this + 32066) == 1
      && dword_284F5B0 < (int)(RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 3976)) )
    {
      timeStamp = (RakNet::Time)"h2";
      (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, bool, const char *, _QWORD))(*(_QWORD *)this + 1328LL))(
        this,
        "h2",
        33,
        stru_2A00440.value,
        "DynamicLuaTimeout",
        0);
    }
    if ( *((_BYTE *)this + 29464) )
    {
      v4 = (int)(RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 3863));
      v5 = 0;
      if ( dword_284F570 < v4 )
        v5 = (*((_BYTE *)this + 32116) == 0) << 6;
      v6 = v2 - *((_QWORD *)this + 653);
      v7 = v2 - *((_QWORD *)this + 654);
      v8 = v2 - *((_QWORD *)this + 655);
      v9 = v5 | ((v6 > dword_284F580) << 7);
      v10 = *((_BYTE *)this + 29462);
      if ( !v10 )
      {
        v11 = (v7 > dword_284F590) | v9;
        v12 = dword_284F570 < v4 && dword_284F530 < *((unsigned __int8 *)this + 31626) && v7 > 500LL * dword_284F530;
        v9 = (2 * v12) | v11;
      }
      v13 = *((_BYTE *)this + 29463);
      if ( !v13 )
      {
        v14 = dword_284F570 < v4 && dword_284F540 < *((unsigned __int8 *)this + 31625) && v8 > 500LL * dword_284F540;
        timeStamp = 8 * (unsigned int)v14;
        v9 |= timeStamp | (4 * (v8 > dword_284F590));
      }
      if ( !(v13 | v10) && dword_284F570 < v4 )
      {
        v15 = dword_284F550 < *((unsigned __int8 *)this + 31627) && v8 > 3000LL * dword_284F550;
        v16 = v9 | (16 * v15);
        v17 = dword_284F560 < *((unsigned __int8 *)this + 31628) && v7 > 8000LL * dword_284F560;
        timeStamp = 32 * (unsigned int)v17;
        v9 = timeStamp | v16;
      }
      if ( dword_284F570 < v4 )
        RBX::Network::CheatHandlingServerReplicator::preDetectTimestampAnomaly(
          this,
          timeStamp,
          v7,
          v8,
          *((unsigned __int8 *)this + 31626),
          *((unsigned __int8 *)this + 31625));
      v18 = ~*((_DWORD *)this + 7898) & v9;
      if ( v18 )
      {
        v19 = xmmword_2A00570 & 1;
        v20 = (char *)qword_2A00580;
        v21 = (char *)qword_2A00580;
        if ( (xmmword_2A00570 & 1) == 0 )
          v21 = (char *)&xmmword_2A00570 + 1;
        v22 = 0;
        v23 = 0x80000000;
        v24 = 0;
        v40 = v18;
        while ( 1 )
        {
          v25 = v21[v22];
          v26 = 1;
          if ( !v25 )
            break;
          if ( 5 * ((unsigned __int8)v22 / 5u) + 4 == (_BYTE)v22 )
          {
            if ( (unsigned __int8)v25 > 0x37u )
              break;
          }
          else
          {
            v27 = 0;
            if ( v25 == 46 )
              v27 = v23;
            v24 |= v27;
            v23 >>= 1;
          }
          if ( (unsigned __int64)++v22 >= 0x28 )
          {
            v26 = 0;
            goto LABEL_48;
          }
        }
        v24 = 0;
LABEL_48:
        v28 = 0;
        if ( (v40 & v24) != 0 )
        {
          RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&v47, -1);
          snprintf(s, 0xBu, "H:%08X", v40);
          RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v47, "arg0", s);
          (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, __int64, const char *, __int128 *))(*(_QWORD *)this + 1328LL))(
            this,
            "hector",
            10,
            1,
            "Timeout",
            &v47);
          RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&v47);
          v20 = (char *)qword_2A00580;
          v19 = xmmword_2A00570 & 1;
          LOBYTE(v29) = 1;
        }
        else
        {
          v29 = 0;
        }
        if ( !v19 )
          v20 = (char *)&xmmword_2A00570 + 1;
        v30 = 0x80000000;
        v31 = 0;
        v32 = 1;
        while ( 1 )
        {
          v33 = v20[v31];
          v34 = 0;
          if ( !v33 )
            break;
          if ( 5 * ((unsigned __int8)v31 / 5u) + 4 == (_BYTE)v31 )
          {
            if ( (unsigned __int8)v33 > 0x37u )
              break;
          }
          else
          {
            v35 = 0;
            if ( v33 == 114 )
              v35 = v30;
            v28 |= v35;
            v30 >>= 1;
          }
          if ( (unsigned __int64)++v31 >= 0x28 )
          {
            v32 = v26;
            v34 = v28;
            break;
          }
        }
        v18 = v40;
        v36 = v40 & (v24 | v34);
        if ( v36 )
        {
          v44 = v29;
          v48 = &off_28751D8;
          v53[0] = &off_2875320;
          v47 = (unsigned __int64)&off_28752F8;
          std::ios_base::init((std::ios_base *)v53, v49);
          v53[17] = 0;
          v54 = -1;
          *(_QWORD *)&v47 = &off_28751B0;
          v53[0] = off_2875200;
          v48 = &off_28751D8;
          std::streambuf::basic_streambuf(v49);
          v49[0] = &off_28753A8;
          *(_OWORD *)v51 = 0;
          v50 = 0;
          v52 = 24;
          std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v48, "TimeoutError: ", 0xEu);
          *(_DWORD *)((char *)v49 + *((_QWORD *)v48 - 3)) = *(_DWORD *)((_BYTE *)v49 + *((_QWORD *)v48 - 3))
                                                          & 0xFFFFFFB5
                                                          | 8;
          std::ostream::operator<<(&v48, v36);
          std::stringbuf::str((__int64)&v41, (__int64)v49);
          if ( (v41 & 1) != 0 )
            p_label = (const char *)v43;
          else
            p_label = &label;
          RBX::Analytics::Event::trackEvent("Game", "SecurityException", p_label, 0, 0);
          if ( stru_29FDBC0.value )
            RBX::Network::CheatHandlingServerReplicator::reportTimeoutToDiag(this, v40);
          if ( !(_BYTE)v44 )
          {
            RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)s, -1);
            RBX::format((RBX *)v45, "H:%08X", v40);
            RBX::Analytics::InfluxDb::Points::addPoint(
              (RBX::Analytics::InfluxDb::Points *)s,
              "arg0",
              (const std::string *)v45);
            if ( (v45[0] & 1) != 0 )
              operator delete(ptr);
            (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, _QWORD, const char *, char *))(*(_QWORD *)this + 1328LL))(
              this,
              "hector",
              10,
              0,
              "Timeout",
              s);
            RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)s);
          }
          if ( (v41 & 1) != 0 )
            operator delete(v43);
          *(_QWORD *)&v47 = &off_28751B0;
          v53[0] = off_2875200;
          v48 = &off_28751D8;
          v49[0] = &off_28753A8;
          if ( (v50 & 1) != 0 )
            operator delete(v51[0]);
          std::streambuf::~streambuf(v49);
          std::iostream::~iostream(&v47, off_2875218);
          std::ios::~ios(v53);
        }
        if ( v32 )
          reportConfigMaskError("US30605p7");
      }
      v38 = *((_DWORD *)this + 7898) | v18;
      *((_DWORD *)this + 7898) = v38;
      if ( stru_2A69130.value )
      {
        v39 = *((_DWORD *)this + 8033);
        if ( stru_2A00648.value )
        {
          if ( (v39 & 2) != 0 )
            return;
          if ( *((_QWORD *)this + 3985) )
          {
            *((_DWORD *)this + 8033) = v39 | 2;
            *((_BYTE *)this + 32128) &= ~2u;
            return;
          }
        }
        else if ( (v39 & 2) == 0 && *((_QWORD *)this + 3985) )
        {
          *((_DWORD *)this + 8033) = v39 | 2;
          return;
        }
        if ( (v38 & 0x80u) != 0 )
        {
          *((_DWORD *)this + 8033) = v39 | 2;
          *((_BYTE *)this + 32128) |= 2u;
          if ( (*((_BYTE *)this + 32136) & 2) == 0 )
          {
            RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToEphemeral(
              this,
              RBX::Network::CheatHandlingServerReplicator::botSignalType::DataPingTimeout);
            RBX::Network::CheatHandlingServerReplicator::reportPlayerBotCheckStatusToInflux(
              this,
              RBX::Network::CheatHandlingServerReplicator::botSignalType::DataPingTimeout);
            *((_BYTE *)this + 32136) |= 2u;
          }
        }
      }
    }
  }
}


// Address: 0x1011510 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator25preDetectTimestampAnomalyEmmmmm
void __fastcall RBX::Network::CheatHandlingServerReplicator::preDetectTimestampAnomaly(
        RBX::Network::CheatHandlingServerReplicator *this,
        RakNet::Time deltaPing,
        RakNet::Time deltaHash,
        RakNet::Time deltaMcc,
        size_t numPingSinceHash,
        size_t numPingSinceMcc)
{
  double v6; // xmm1_8
  unsigned int v7; // r14d
  unsigned __int8 v9; // r11
  __int64 v10; // r15
  bool v11; // bl
  unsigned __int8 v12; // bl
  char *v13; // rcx
  bool v14; // di
  __int64 v15; // rsi
  unsigned int v16; // edi
  int v17; // edx
  char v18; // bl
  unsigned int v19; // eax
  const char *v20; // rdx
  bool v21; // cl
  __int64 v22; // rcx
  bool v23; // al
  const char *v24; // rax
  RBX::Network::Replicator::TimeoutInfoRequestItem *v25; // r14
  char value[32]; // [rsp+0h] [rbp-98h] BYREF
  _BYTE v27[120]; // [rsp+20h] [rbp-78h] BYREF

  v7 = numPingSinceHash;
  v9 = *((_BYTE *)this + 29462);
  if ( v9 )
  {
    v10 = 0;
  }
  else
  {
    v11 = 100 * numPingSinceHash > dword_284F508 * dword_284F530
       && 100 * deltaHash > 500 * dword_284F508 * dword_284F530;
    v10 = (100 * deltaHash > dword_284F508 * (__int64)dword_284F590) + 2LL * v11;
  }
  v12 = *((_BYTE *)this + 29463);
  if ( v12 )
  {
    if ( v9 | v12 )
      goto LABEL_9;
LABEL_32:
    v21 = 100 * *((unsigned __int8 *)this + 31627) > dword_284F508 * dword_284F550
       && 100 * deltaMcc > 3000 * dword_284F508 * dword_284F550;
    v22 = v10 | (16LL * v21);
    v23 = 100 * *((unsigned __int8 *)this + 31628) > dword_284F560 * dword_284F508
       && 100 * deltaHash > 8000 * dword_284F560 * dword_284F508;
    v10 = (32LL * v23) | v22;
    if ( !v10 )
      return;
    goto LABEL_10;
  }
  v14 = 100 * numPingSinceMcc > dword_284F508 * dword_284F540 && 100 * deltaMcc > 500 * dword_284F508 * dword_284F540;
  v10 += 4LL * (100 * deltaMcc > dword_284F508 * (__int64)dword_284F590) + 8LL * v14;
  if ( !v9 )
    goto LABEL_32;
LABEL_9:
  if ( !v10 )
    return;
LABEL_10:
  if ( (xmmword_2A00590 & 1) != 0 )
    v13 = (char *)qword_2A005A0;
  else
    v13 = (char *)&xmmword_2A00590 + 1;
  v15 = 0;
  v16 = 0x80000000;
  v17 = 0;
  while ( 1 )
  {
    v18 = v13[v15];
    if ( !v18 )
      break;
    if ( 5 * ((unsigned __int8)v15 / 5u) + 4 == (_BYTE)v15 )
    {
      if ( (unsigned __int8)v18 > 0x37u )
        break;
    }
    else
    {
      v19 = 0;
      if ( v18 == 114 )
        v19 = v16;
      v17 |= v19;
      v16 >>= 1;
    }
    if ( (unsigned __int64)++v15 >= 0x28 )
    {
      if ( *((_BYTE *)this + 29465) )
        return;
      goto LABEL_25;
    }
  }
  v17 = 0;
  if ( *((_BYTE *)this + 29465) )
    return;
LABEL_25:
  if ( (v17 & (unsigned int)v10) != 0 )
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v27, -1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "rx", v6);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "tx", v6);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "bh", v6);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "dp", v6);
    RBX::Network::Replicator::raknetTimeToRbxTime(this, (const RakNet::Time *)this + 653);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "lp", v6);
    RBX::Network::Replicator::raknetTimeToRbxTime(this, (const RakNet::Time *)this + 654);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "lh", v6);
    RBX::Network::Replicator::raknetTimeToRbxTime(this, (const RakNet::Time *)this + 655);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "lm", v6);
    *(_QWORD *)value = RakNet::GetTimeMS();
    RBX::Network::Replicator::raknetTimeToRbxTime(this, (const RakNet::Time *)value);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, &stru_485B2A.gap0, v6);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "id", *((_QWORD *)this + 3940));
    RBX::format((RBX *)value, "0h%04X", v10);
    if ( (value[0] & 1) != 0 )
      v20 = *(const char **)&value[16];
    else
      v20 = &value[1];
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "ch", v20);
    if ( (value[0] & 1) != 0 )
      operator delete(*(void **)&value[16]);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "st", v6);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "mc", *((_DWORD *)this + 7994));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "ph", v7);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v27,
      "mh",
      *((unsigned __int8 *)this + 31628));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "fm", v6);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "am", v6);
    v24 = RBX::Security::platformIdToCStr(*((_DWORD *)this + 7995));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v27, "os", v24);
    value[17] = 0;
    *(_WORD *)&value[18] = 0;
    *(_DWORD *)&value[20] = 0;
    strcpy(value, " RccDebugTimeout");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v27,
      (const std::string *)value,
      dword_284AE70,
      0);
    if ( (value[0] & 1) != 0 )
      operator delete(*(void **)&value[16]);
    *((_BYTE *)this + 29465) = 1;
    v25 = (RBX::Network::Replicator::TimeoutInfoRequestItem *)operator new(0x30u);
    RBX::Network::Replicator::TimeoutInfoRequestItem::TimeoutInfoRequestItem(v25, this);
    RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)((char *)this + 8000), v25);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v27);
  }
}


// Address: 0x1011a20 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator19onPlayerlessClusterEPKNS_8InstanceE
RBX::Network::FilterResult __fastcall RBX::Network::CheatHandlingServerReplicator::onPlayerlessCluster(
        RBX::Network::CheatHandlingServerReplicator *this,
        const RBX::Instance *instance)
{
  unsigned int v2; // eax
  unsigned int v3; // ebp
  __int64 v4; // rax
  const char *v5; // rdx
  __int64 v6; // rax
  const char *v7; // rdx
  char v9; // [rsp+10h] [rbp-88h] BYREF
  _BYTE v10[23]; // [rsp+11h] [rbp-87h] BYREF
  _BYTE v11[104]; // [rsp+30h] [rbp-68h] BYREF

  if ( *((_BYTE *)this + 32105) || (dword_2A00200 & 0x10001) == 0 )
  {
    v2 = dword_2A00200;
    v3 = dword_2A00200 & 0x10000;
    if ( (dword_2A00200 & 0x10000) == 0 )
      return (v2 >> 8) & 1;
  }
  else
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v11, -1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "type", "playerless");
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "subtype", "terrain");
    if ( instance )
    {
      v4 = (*((__int64 (__fastcall **)(const RBX::Instance *))instance->_vptr$EventSource + 5))(instance);
      if ( (*(_BYTE *)v4 & 1) != 0 )
        v5 = *(const char **)(v4 + 16);
      else
        v5 = (const char *)(v4 + 1);
    }
    else
    {
      v5 = "Nil";
    }
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, (const char *)&stru_444E78, v5);
    v10[16] = 0;
    *(_WORD *)&v10[17] = 0;
    *(_DWORD *)&v10[19] = 0;
    v9 = 30;
    strcpy(v10, "AnticheatReport");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v11,
      (const std::string *)&v9,
      dword_2A001F8,
      0);
    if ( (v9 & 1) != 0 )
      operator delete(*(void **)&v10[15]);
    *((_BYTE *)this + 32105) = 1;
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v11);
    v3 = dword_2A00200 & 0x10000;
  }
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v11, -1);
  if ( instance )
  {
    v6 = (*((__int64 (__fastcall **)(const RBX::Instance *))instance->_vptr$EventSource + 5))(instance);
    if ( (*(_BYTE *)v6 & 1) != 0 )
      v7 = *(const char **)(v6 + 16);
    else
      v7 = (const char *)(v6 + 1);
  }
  else
  {
    v7 = "Nil";
  }
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "arg0", v7);
  (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)this + 1336LL))(
    this,
    271,
    "PlayerlessCluster",
    6,
    HIWORD(v3),
    v11,
    0);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v11);
  v2 = dword_2A00200;
  return (v2 >> 8) & 1;
}


// Address: 0x1011c30 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator18onPlayerlessDeleteEPKNS_8InstanceE
RBX::Network::FilterResult __fastcall RBX::Network::CheatHandlingServerReplicator::onPlayerlessDelete(
        RBX::Network::CheatHandlingServerReplicator *this,
        const RBX::Instance *instance)
{
  unsigned int v2; // eax
  unsigned int v3; // ebp
  __int64 v4; // rax
  const char *v5; // rdx
  __int64 v6; // rax
  const char *v7; // rdx
  char v9; // [rsp+10h] [rbp-88h] BYREF
  _BYTE v10[23]; // [rsp+11h] [rbp-87h] BYREF
  _BYTE v11[104]; // [rsp+30h] [rbp-68h] BYREF

  if ( *((_BYTE *)this + 32104) || (dword_2A00200 & 0x20002) == 0 )
  {
    v2 = dword_2A00200;
    v3 = dword_2A00200 & 0x20000;
    if ( (dword_2A00200 & 0x20000) == 0 )
      return (v2 >> 9) & 1;
  }
  else
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v11, -1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "type", "playerless");
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "subtype", "delete");
    if ( instance )
    {
      v4 = (*((__int64 (__fastcall **)(const RBX::Instance *))instance->_vptr$EventSource + 5))(instance);
      if ( (*(_BYTE *)v4 & 1) != 0 )
        v5 = *(const char **)(v4 + 16);
      else
        v5 = (const char *)(v4 + 1);
    }
    else
    {
      v5 = "Nil";
    }
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, (const char *)&stru_444E78, v5);
    v10[16] = 0;
    *(_WORD *)&v10[17] = 0;
    *(_DWORD *)&v10[19] = 0;
    v9 = 30;
    strcpy(v10, "AnticheatReport");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v11,
      (const std::string *)&v9,
      dword_2A001F8,
      0);
    if ( (v9 & 1) != 0 )
      operator delete(*(void **)&v10[15]);
    *((_BYTE *)this + 32104) = 1;
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v11);
    v3 = dword_2A00200 & 0x20000;
  }
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v11, -1);
  if ( instance )
  {
    v6 = (*((__int64 (__fastcall **)(const RBX::Instance *))instance->_vptr$EventSource + 5))(instance);
    if ( (*(_BYTE *)v6 & 1) != 0 )
      v7 = *(const char **)(v6 + 16);
    else
      v7 = (const char *)(v6 + 1);
  }
  else
  {
    v7 = "Nil";
  }
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "arg0", v7);
  (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)this + 1336LL))(
    this,
    271,
    "PlayerlessDelete",
    6,
    v3 >> 17,
    v11,
    0);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v11);
  v2 = dword_2A00200;
  return (v2 >> 9) & 1;
}


// Address: 0x1011e40 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator15onPlayerlessNewEPKNS_8InstanceE
RBX::Network::FilterResult __fastcall RBX::Network::CheatHandlingServerReplicator::onPlayerlessNew(
        RBX::Network::CheatHandlingServerReplicator *this,
        const RBX::Instance *instance)
{
  RBX::Network::FilterResult result; // eax
  unsigned int v3; // eax
  unsigned int v4; // ebp
  __int64 v5; // rax
  const char *v6; // rdx
  __int64 v7; // rax
  const char *v8; // rdx
  char v9; // [rsp+10h] [rbp-88h] BYREF
  _BYTE v10[23]; // [rsp+11h] [rbp-87h] BYREF
  _BYTE v11[104]; // [rsp+30h] [rbp-68h] BYREF

  result = Accept;
  if ( (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 3880) + 2936LL) - 1) >= 2 )
  {
    if ( *((_BYTE *)this + 32103) || (dword_2A00200 & 0x40004) == 0 )
    {
      v3 = dword_2A00200;
      v4 = dword_2A00200 & 0x40000;
      if ( (dword_2A00200 & 0x40000) == 0 )
        return (v3 >> 10) & 1;
    }
    else
    {
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v11, -1);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "type", "playerless");
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "subtype", "new");
      if ( instance )
      {
        v5 = (*((__int64 (__fastcall **)(const RBX::Instance *))instance->_vptr$EventSource + 5))(instance);
        if ( (*(_BYTE *)v5 & 1) != 0 )
          v6 = *(const char **)(v5 + 16);
        else
          v6 = (const char *)(v5 + 1);
      }
      else
      {
        v6 = "Nil";
      }
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)v11,
        (const char *)&stru_444E78,
        v6);
      v10[16] = 0;
      *(_WORD *)&v10[17] = 0;
      *(_DWORD *)&v10[19] = 0;
      v9 = 30;
      strcpy(v10, "AnticheatReport");
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)v11,
        (const std::string *)&v9,
        dword_2A001F8,
        0);
      if ( (v9 & 1) != 0 )
        operator delete(*(void **)&v10[15]);
      *((_BYTE *)this + 32103) = 1;
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v11);
      v4 = dword_2A00200 & 0x40000;
    }
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v11, -1);
    if ( instance )
    {
      v7 = (*((__int64 (__fastcall **)(const RBX::Instance *))instance->_vptr$EventSource + 5))(instance);
      if ( (*(_BYTE *)v7 & 1) != 0 )
        v8 = *(const char **)(v7 + 16);
      else
        v8 = (const char *)(v7 + 1);
    }
    else
    {
      v8 = "Nil";
    }
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "arg0", v8);
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)this + 1336LL))(
      this,
      271,
      "PlayerlessNew",
      6,
      v4 >> 18,
      v11,
      0);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v11);
    v3 = dword_2A00200;
    return (v3 >> 10) & 1;
  }
  return result;
}


// Address: 0x1012060 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator20onPlayerlessPropertyEPKNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
RBX::Network::FilterResult __fastcall RBX::Network::CheatHandlingServerReplicator::onPlayerlessProperty(
        RBX::Network::CheatHandlingServerReplicator *this,
        const RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  unsigned int v3; // eax
  unsigned int v4; // ebp
  __int64 v6; // rax
  const char *v7; // rdx
  const RBX::Name *name; // rdx
  const char *v9; // rdx
  __int64 v10; // rax
  const char *v11; // rdx
  char v13; // [rsp+10h] [rbp-88h] BYREF
  _BYTE v14[23]; // [rsp+11h] [rbp-87h] BYREF
  _BYTE v15[112]; // [rsp+28h] [rbp-70h] BYREF

  if ( *((_BYTE *)this + 32106) || (dword_2A00200 & 0x80008) == 0 )
  {
    v3 = dword_2A00200;
    v4 = dword_2A00200 & 0x80000;
    if ( (dword_2A00200 & 0x80000) == 0 )
      return (v3 >> 11) & 1;
  }
  else
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v15, -1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v15, "type", "playerless");
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v15, "subtype", "prop");
    if ( instance )
    {
      v6 = (*((__int64 (__fastcall **)(const RBX::Instance *))instance->_vptr$EventSource + 5))(instance);
      if ( (*(_BYTE *)v6 & 1) != 0 )
        v7 = *(const char **)(v6 + 16);
      else
        v7 = (const char *)(v6 + 1);
    }
    else
    {
      v7 = "Nil";
    }
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v15, (const char *)&stru_444E78, v7);
    name = desc->name;
    if ( (*(_BYTE *)name & 1) != 0 )
      v9 = (const char *)*((_QWORD *)name + 2);
    else
      v9 = (char *)name + 1;
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v15, "property", v9);
    v14[16] = 0;
    *(_WORD *)&v14[17] = 0;
    *(_DWORD *)&v14[19] = 0;
    v13 = 30;
    strcpy(v14, "AnticheatReport");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v15,
      (const std::string *)&v13,
      dword_2A001F8,
      0);
    if ( (v13 & 1) != 0 )
      operator delete(*(void **)&v14[15]);
    *((_BYTE *)this + 32106) = 1;
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v15);
    v4 = dword_2A00200 & 0x80000;
  }
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v15, -1);
  if ( instance )
  {
    v10 = (*((__int64 (__fastcall **)(const RBX::Instance *))instance->_vptr$EventSource + 5))(instance);
    if ( (*(_BYTE *)v10 & 1) != 0 )
      v11 = *(const char **)(v10 + 16);
    else
      v11 = (const char *)(v10 + 1);
  }
  else
  {
    v11 = "Nil";
  }
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v15, "arg0", v11);
  (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)this + 1336LL))(
    this,
    271,
    "PlayerlessProperty",
    6,
    v4 >> 19,
    v15,
    0);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v15);
  v3 = dword_2A00200;
  return (v3 >> 11) & 1;
}


// Address: 0x1012290 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator19onPlayerlessPhysicsEPNS_12PartInstanceE
RBX::Network::FilterResult __fastcall RBX::Network::CheatHandlingServerReplicator::onPlayerlessPhysics(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::PartInstance *instance)
{
  __int64 v2; // rax
  const char *v3; // rdx
  unsigned int v4; // eax
  unsigned int v5; // ebp
  __int64 v6; // rax
  const char *v7; // rdx
  char v9; // [rsp+10h] [rbp-88h] BYREF
  _BYTE v10[23]; // [rsp+11h] [rbp-87h] BYREF
  _BYTE v11[104]; // [rsp+30h] [rbp-68h] BYREF

  if ( *((_BYTE *)this + 32102) && (dword_2A00200 & 0x100010) != 0 )
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v11, -1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "type", "playerless");
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "subtype", "physics");
    if ( instance )
    {
      v2 = (*((__int64 (__fastcall **)(RBX::PartInstance *))instance->_vptr$EventSource + 5))(instance);
      if ( (*(_BYTE *)v2 & 1) != 0 )
        v3 = *(const char **)(v2 + 16);
      else
        v3 = (const char *)(v2 + 1);
    }
    else
    {
      v3 = "Nil";
    }
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "inst", v3);
    v10[16] = 0;
    *(_WORD *)&v10[17] = 0;
    *(_DWORD *)&v10[19] = 0;
    v9 = 30;
    strcpy(v10, "AnticheatReport");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v11,
      (const std::string *)&v9,
      dword_2A001F8,
      0);
    if ( (v9 & 1) != 0 )
      operator delete(*(void **)&v10[15]);
    *((_BYTE *)this + 32102) = 1;
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v11);
    v5 = ((unsigned int)dword_2A00200 >> 20) & 1;
  }
  else
  {
    v4 = dword_2A00200;
    if ( (dword_2A00200 & 0x100000) == 0 )
      return (v4 >> 12) & 1;
    v5 = (dword_2A00200 & 0x100000u) >> 20;
  }
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v11, -1);
  if ( instance )
  {
    v6 = (*((__int64 (__fastcall **)(RBX::PartInstance *))instance->_vptr$EventSource + 5))(instance);
    if ( (*(_BYTE *)v6 & 1) != 0 )
      v7 = *(const char **)(v6 + 16);
    else
      v7 = (const char *)(v6 + 1);
  }
  else
  {
    v7 = "Nil";
  }
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "arg0", v7);
  (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, __int64, const char *, __int64, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)this + 1336LL))(
    this,
    271,
    "PlayerlessPhysics",
    6,
    v5,
    v11,
    0);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v11);
  v4 = dword_2A00200;
  return (v4 >> 12) & 1;
}


// Address: 0x10124a0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator20sendAnticheatRequestEv
void __fastcall RBX::Network::CheatHandlingServerReplicator::sendAnticheatRequest(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  RBX::Network::Replicator::AacChallengeItem *v1; // r14

  v1 = (RBX::Network::Replicator::AacChallengeItem *)operator new(0x30u);
  RBX::Network::Replicator::AacChallengeItem::AacChallengeItem(v1, this);
  RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)((char *)this + 7976), v1);
}


// Address: 0x10124f0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator22sendBeingAccusedReportERKNS_11AbuseReportE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::CheatHandlingServerReplicator::sendBeingAccusedReport(
        RBX::Network::CheatHandlingServerReplicator *this,
        const RBX::AbuseReport *report)
{
  RBX::Analytics::InfluxDb::Points *v2; // r12
  char *v3; // r15
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  char *v6; // rbx
  __int64 v7; // r9 OVERLAPPED
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> *p_scanAnalytics; // r8
  std::__shared_weak_count *cntrl; // rbx
  _BYTE v10[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  std::shared_ptr<RBX::Analytics::InfluxDb::Points> scanAnalytics; // [rsp+20h] [rbp-38h] BYREF

  if ( stru_2A00908.value )
  {
    v2 = (RBX::Analytics::InfluxDb::Points *)operator new(0x50u);
    RBX::Analytics::InfluxDb::Points::Points(v2, -1);
    v3 = (char *)operator new(0x20u);
    *(_OWORD *)(v3 + 8) = 0;
    *(_QWORD *)v3 = &off_288BFC8;
    *((_QWORD *)v3 + 3) = v2;
    RBX::Analytics::InfluxDb::Points::addPoint(v2, "jobid", (const RBX::AbuseReport *)((char *)report + 8));
    std::to_string((__int64)v10);
    RBX::Analytics::InfluxDb::Points::addPoint(v2, "RP0", (const std::string *)v10);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
    v4 = *((unsigned __int8 *)report + 48);
    if ( (v4 & 1) != 0 )
      v5 = *((_QWORD *)report + 7);
    else
      v5 = v4 >> 1;
    v6 = (char *)report + 48;
    if ( v5 < 0x41 )
      std::string::basic_string(v10, v6);
    else
      std::string::basic_string(v10, v6, 0, 64, v6);
    RBX::Analytics::InfluxDb::Points::addPoint(v2, "RP1", (const std::string *)v10);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
    scanAnalytics.__ptr_ = v2;
    scanAnalytics.__cntrl_ = (std::__shared_weak_count *)v3;
    _InterlockedAdd64((volatile signed __int64 *)v3 + 1, 1u);
    p_scanAnalytics = &scanAnalytics;
    RBX::Network::CheatHandlingServerReplicator::writeClientSecurityReport(
      this,
      8u,
      0,
      0,
      *(std::shared_ptr<RBX::Analytics::InfluxDb::Points> *)(&v7 - 1));
    cntrl = scanAnalytics.__cntrl_;
    if ( scanAnalytics.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)scanAnalytics.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 16LL))(v3);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
    }
  }
}


// Address: 0x1012730 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator18resetSecurityTimesEv
void __fastcall RBX::Network::CheatHandlingServerReplicator::resetSecurityTimes(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  *(_DWORD *)((char *)this + 31625) = 0;
  RBX::Network::ServerReplicator::resetSecurityTimes(this);
}


// Address: 0x1012740 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator15processDosEventEddm
void __fastcall RBX::Network::CheatHandlingServerReplicator::processDosEvent(
        RBX::Network::CheatHandlingServerReplicator *this,
        double a2,
        double progressMade,
        double estimatedTimeRemaining,
        size_t iter)
{
  size_t v5; // rax
  int64_t UserID; // rax
  __int128 v7; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  double v9; // [rsp+20h] [rbp-78h]
  double v10; // [rsp+28h] [rbp-70h]
  _BYTE v11[104]; // [rsp+30h] [rbp-68h] BYREF

  if ( !*((_BYTE *)this + 32117) )
  {
    v10 = a2;
    v9 = progressMade;
    RBX::Analytics::Event::trackEvent("Game", "SecurityException", "DOS Detection", 0, 0);
    *((_BYTE *)this + 32117) = 1;
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v11, -1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "EtrFill", dword_284B510);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "PmFill", dword_284B520);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "Leak", dword_284B530);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "Cap", dword_284B540);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "EtrThresh", dword_284B558);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "PmThresh", dword_29FD9B8);
    *(RBX::Time *)&v7 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    RBX::Network::Replicator::incomingPacketsCountHeadWaitTimeSec(this, (const RBX::Time *)&v7);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "hTime", progressMade);
    v5 = RBX::Network::Replicator::incomingPacketsCount(this);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "num", v5);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "iter", iter);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "progress", progressMade);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "est", progressMade);
    UserID = RBX::Player::getUserID(*((const RBX::Player **)this + 3876));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v11, "chsr-id", UserID);
    a2 = 0.0;
    *((_QWORD *)&v7 + 1) = 12800;
    ptr = 0;
    LOBYTE(v7) = 18;
    *(_QWORD *)((char *)&v7 + 1) = 0x6775626544736F44LL;
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v11,
      (const std::string *)&v7,
      dword_284F778,
      0);
    if ( (v7 & 1) != 0 )
      operator delete(ptr);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v11);
  }
  if ( stru_2A009A0.value )
    (*(void (__fastcall **)(RBX::Network::CheatHandlingServerReplicator *, const char *, __int64, __int64, const char *, _QWORD, double, double, double))(*(_QWORD *)this + 1328LL))(
      this,
      "billy",
      26,
      2,
      "DosPrevention",
      0,
      a2,
      progressMade,
      estimatedTimeRemaining);
}


// Address: 0x10129b0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator17onServiceProviderEPNS_15ServiceProviderES3_
void __fastcall RBX::Network::CheatHandlingServerReplicator::onServiceProvider(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  double v3; // xmm1_8
  const RBX::Player *v6; // rdi
  int64_t UserID; // rax
  const char *v8; // rax
  char v9; // al
  RBX::Time v10; // xmm0_8
  double v11; // xmm1_8
  double v12; // xmm0_8
  char v13; // [rsp+8h] [rbp-90h] BYREF
  char v14[15]; // [rsp+9h] [rbp-8Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-80h]
  double v16; // [rsp+20h] [rbp-78h]
  _BYTE v17[80]; // [rsp+28h] [rbp-70h] BYREF
  double v18; // [rsp+78h] [rbp-20h]

  if ( !newProvider && dword_2A00208 > 0 )
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v17, -1);
    v6 = (const RBX::Player *)*((_QWORD *)this + 3876);
    if ( v6 )
    {
      UserID = RBX::Player::getUserID(v6);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "chsr-id", UserID);
    }
    else
    {
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)v17,
        "chsr-id",
        *((_QWORD *)this + 3940));
    }
    v8 = RBX::Security::platformIdToCStr(*((_DWORD *)this + 7995));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "platform", v8);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "ver", *((_DWORD *)this + 7999));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "cl", *((_DWORD *)this + 8000));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "bot", *((_BYTE *)this + 31069));
    v9 = 1;
    if ( !*((_BYTE *)this + 31070) )
      v9 = *((_BYTE *)this + 31069) != 0;
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "pbot", v9);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v17,
      "rfail",
      *((_DWORD *)this + 8010));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v17,
      "pfail",
      *((_DWORD *)this + 8011));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v17,
      "hfail",
      *((_DWORD *)this + 8012));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v17,
      "tfail",
      *((_DWORD *)this + 7830));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v17,
      "zfail",
      *((_DWORD *)this + 8013));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v17,
      "vfail",
      *((_DWORD *)this + 8014));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v17,
      "ra",
      *((unsigned __int8 *)this + 32060));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v17,
      "pa",
      *((unsigned __int8 *)this + 32061));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v17,
      "ha",
      *((unsigned __int8 *)this + 32062));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v17,
      "rd",
      *((unsigned __int8 *)this + 32063));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v17,
      "pd",
      *((unsigned __int8 *)this + 32064));
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v17,
      "hd",
      *((unsigned __int8 *)this + 32065));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "rfps", v3);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "pfps", v3);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "hfps", v3);
    v10.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( *((_BYTE *)this + 31070) || *((_BYTE *)this + 31069) )
    {
      v11 = v10.sec - *((double *)this + 657) + *((double *)this + 658);
      *((double *)this + 658) = v11;
      *((double *)this + 657) = v10.sec;
    }
    else
    {
      v11 = *((double *)this + 658);
    }
    v12 = v10.sec - *((double *)this + 3863);
    v18 = v11;
    if ( v12 <= 1.0 )
    {
      v11 = 100.0;
      v16 = 100.0;
    }
    else
    {
      v16 = 100.0 * v11 / v12;
    }
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "totalTime", v11);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "botTime", v11);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "percentage", v11);
    ptr = 0;
    v13 = 28;
    strcpy(v14, "HumanessReport");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v17,
      (const std::string *)&v13,
      dword_2A00208,
      0);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    if ( stru_29FDBC0.value )
      RBX::Network::CheatHandlingServerReplicator::reportTimeoutStatistics(this);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v17);
  }
  RBX::Network::ServerReplicator::onServiceProvider(this, oldProvider, newProvider);
}


// Address: 0x1012db0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator19getPossibleBotTimesERdS2_S2_
void __fastcall RBX::Network::CheatHandlingServerReplicator::getPossibleBotTimes(
        RBX::Network::CheatHandlingServerReplicator *this,
        double *connectionTime,
        double *possibleBotTime,
        double *percentBotTime)
{
  RBX::Time v6; // xmm0_8
  double v7; // xmm0_8
  double v8; // xmm0_8

  v6.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( *(_WORD *)((char *)this + 31069) )
  {
    *((double *)this + 658) = v6.sec - *((double *)this + 657) + *((double *)this + 658);
    *((double *)this + 657) = v6.sec;
  }
  *connectionTime = v6.sec - *((double *)this + 3863);
  v7 = *((double *)this + 658);
  *possibleBotTime = v7;
  if ( *connectionTime <= 1.0 )
    v8 = 100.0;
  else
    v8 = v7 * 100.0 / *connectionTime;
  *percentBotTime = v8;
}


// Address: 0x1012e60 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator22reportPossibleBotStatsEv
void __fastcall RBX::Network::CheatHandlingServerReplicator::reportPossibleBotStats(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  RBX::Time v1; // xmm0_8
  double *v2; // rax
  double v3; // xmm0_8
  double v4; // xmm1_8
  void *v5[4]; // [rsp+8h] [rbp-20h] BYREF

  v1.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( *((_BYTE *)this + 31070) || *((_BYTE *)this + 31069) )
  {
    v2 = (double *)((char *)this + 5264);
    *((double *)this + 658) = v1.sec - *((double *)this + 657) + *((double *)this + 658);
    *((double *)this + 657) = v1.sec;
  }
  else
  {
    v2 = (double *)((char *)this + 5264);
  }
  v3 = v1.sec - *((double *)this + 3863);
  if ( v3 <= 1.0 )
    v4 = 100.0;
  else
    v4 = *v2 * 100.0 / v3;
  strcpy((char *)v5, ",AntiBot-PercentBotTime");
  RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v5, v4, 0);
  if ( ((__int64)v5[0] & 1) != 0 )
    operator delete(v5[2]);
}


// Address: 0x1012f50 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator19getClientScanResultEv
RBX::Network::ClientScanResult __fastcall RBX::Network::CheatHandlingServerReplicator::getClientScanResult(
        const RBX::Network::CheatHandlingServerReplicator *this)
{
  int v1; // ecx
  RBX::Network::ClientScanResult result; // eax

  v1 = (*(__int64 (__fastcall **)(const RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)this + 1112LL))(this);
  result = RBX::Network::ClientScanResult::ClientScanResultSuspicious;
  if ( !v1 )
    return (*(unsigned __int8 (__fastcall **)(const RBX::Network::CheatHandlingServerReplicator *))(*(_QWORD *)this
                                                                                                  + 1104LL))(this);
  return result;
}


// Address: 0x1012f80 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator27getPlayerBotCheckResultEnumENS1_13botSignalTypeE
RBX::Network::CheatHandlingServerReplicator::botCheckResultType __fastcall RBX::Network::CheatHandlingServerReplicator::getPlayerBotCheckResultEnum(
        RBX::Network::CheatHandlingServerReplicator *this,
        RBX::Network::CheatHandlingServerReplicator::botSignalType botSignal)
{
  RBX::Network::CheatHandlingServerReplicator::botCheckResultType result; // eax

  result = RBX::Network::CheatHandlingServerReplicator::botCheckResultType::Unknown;
  if ( (botSignal & *((_DWORD *)this + 8033)) == botSignal )
    return 2 - ((botSignal & *((_DWORD *)this + 8032)) == botSignal);
  return result;
}


// Address: 0x1012fb0 | Name: _ZN3RBX7Network32getPlayerCheatHandlingReplicatorEPNS_6PlayerE
RBX::Network::CheatHandlingServerReplicator *__fastcall RBX::Network::getPlayerCheatHandlingReplicator(
        RBX::Player *player)
{
  RBX::Player *v1; // rax
  RBX::Player *v2; // rbx
  __int64 v3; // r12
  RBX::Network::CheatHandlingServerReplicator *v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  int64_t UserID; // rax
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax
  volatile signed __int32 *v11; // rbx
  RBX::Network::CheatHandlingServerReplicator *v12; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v13; // [rsp+10h] [rbp-28h]

  if ( !player )
    return 0;
  v1 = (RBX::Player *)*((_QWORD *)player + 11);
  if ( v1 )
  {
    do
    {
      v2 = v1;
      v1 = (RBX::Player *)*((_QWORD *)v1 + 11);
    }
    while ( v1 );
  }
  else
  {
    v2 = player;
  }
  v3 = *((_QWORD *)v2 + 3);
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return v4;
  px = RBX::ServiceProvider::refByClass<RBX::Network::Server>(v2)->px;
  if ( !px )
    return 0;
  UserID = RBX::Player::getUserID(player);
  RBX::Network::Server::getServerReplicatorForPlayerId((__int64)&v12, (RBX::Network::Server *)px, UserID);
  v4 = v12;
  if ( v12 )
  {
    v8 = *((_QWORD *)v12 + 3);
    v9 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9 + 364) )
      v4 = 0;
  }
  else
  {
    v4 = 0;
  }
  v11 = v13;
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  return v4;
}


// Address: 0x1013100 | Name: _ZL21deobfuscateFlagStringRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE
__int64 __fastcall deobfuscateFlagString(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  std::__wrap_iter<const char *> v5; // rbx
  char *v6; // rbp
  __int64 v7; // r13
  char *v8; // r14
  _BYTE *v9; // rbx
  unsigned __int64 v10; // rax
  __int64 v11; // r13
  __int64 v12; // r13
  _BYTE *v13; // rax
  _BYTE *v14; // rax
  _BYTE *v15; // rax
  _BYTE *v16; // r13
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r14
  _BYTE *v19; // rbp
  _BYTE *v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // rdi
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int128 v31; // xmm1
  __int64 v32; // rsi
  __int64 v33; // rdx
  __int128 v34; // xmm1
  struct _Unwind_Exception *v35; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-178h] BYREF
  _BYTE *v37; // [rsp+10h] [rbp-168h]
  base64<char,std::char_traits<char> > v38; // [rsp+20h] [rbp-158h] BYREF
  int _St; // [rsp+24h] [rbp-154h] BYREF
  unsigned __int8 v40; // [rsp+28h] [rbp-150h] BYREF
  char v41; // [rsp+29h] [rbp-14Fh] BYREF
  size_t size; // [rsp+30h] [rbp-148h]
  void *v43; // [rsp+38h] [rbp-140h]
  __int64 (__fastcall **v44)(); // [rsp+40h] [rbp-138h] BYREF
  _QWORD v45[8]; // [rsp+48h] [rbp-130h] BYREF
  __int128 v46; // [rsp+88h] [rbp-F0h]
  void *v47[2]; // [rsp+98h] [rbp-E0h]
  int v48; // [rsp+A8h] [rbp-D0h]
  _QWORD v49[18]; // [rsp+B0h] [rbp-C8h] BYREF
  int v50; // [rsp+140h] [rbp-38h]

  v49[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v49, v45);
  v49[17] = 0;
  v50 = -1;
  v44 = &off_2876AC8;
  v49[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v45);
  v45[0] = &off_28753A8;
  *(_OWORD *)v47 = 0;
  v46 = 0;
  v48 = 16;
  _St = 0;
  v3 = *a2;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)a2 + 1);
    v5.__i = (std::__wrap_iter<const char *>::iterator_type)*((_QWORD *)a2 + 2);
  }
  else
  {
    v5.__i = (std::__wrap_iter<const char *>::iterator_type)(a2 + 1);
    v4 = v3 >> 1;
  }
  base64<char,std::char_traits<char>>::get<std::__wrap_iter<char const*>,std::ostreambuf_iterator<char>,int>(
    &v38,
    v5,
    (std::__wrap_iter<const char *>)&v5.__i[v4],
    *(std::ostreambuf_iterator<char> *)((char *)&v45[4] + (_QWORD)*(&off_2876AC8 - 3)),
    &_St);
  std::stringbuf::str((__int64)&v40, (__int64)v45);
  if ( (v40 & 1) != 0 )
  {
    v6 = (char *)v43;
    v7 = size;
  }
  else
  {
    v7 = (unsigned __int64)v40 >> 1;
    v6 = &v41;
  }
  v8 = &v6[v7];
  *(_OWORD *)ptr = 0;
  v37 = 0;
  if ( v7 )
  {
    if ( v7 < 0 )
      goto LABEL_48;
    v9 = operator new(v7);
    ptr[1] = v9;
    ptr[0] = v9;
    v37 = &v9[v7];
    v10 = v7 - 1;
    v11 = v7 & 3;
    if ( v11 )
    {
      v12 = -v11;
      do
      {
        *v9 = *v6++;
        v9 = ++ptr[1];
        ++v12;
      }
      while ( v12 );
    }
    if ( v10 >= 3 )
    {
      do
      {
        *v9 = *v6;
        v13 = ptr[1]++;
        v13[1] = v6[1];
        v14 = ptr[1]++;
        v14[1] = v6[2];
        v15 = ptr[1]++;
        v15[1] = v6[3];
        v9 = ++ptr[1];
        v6 += 4;
      }
      while ( v6 != v8 );
    }
    v16 = ptr[0];
    if ( ptr[0] != v9 )
    {
      v17 = 0;
      do
      {
        v16[v17] ^= byte_3E4D50[v17 & 0xF];
        ++v17;
        v16 = ptr[0];
        v9 = ptr[1];
      }
      while ( v17 < (char *)ptr[1] - (char *)ptr[0] );
    }
  }
  else
  {
    v16 = 0;
    v9 = 0;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v18 = v9 - v16;
  if ( (unsigned __int64)(v9 - v16) >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(a1);
LABEL_48:
    v35 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(ptr);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( (v40 & 1) != 0 )
      operator delete(v43);
    v44 = &off_2876AC8;
    v49[0] = off_2876AF0;
    v45[0] = &off_28753A8;
    if ( (v46 & 1) != 0 )
      operator delete(v47[0]);
    std::streambuf::~streambuf(v45);
    std::ostream::~ostream(&v44, data);
    std::ios::~ios(v49);
    _Unwind_Resume(v35);
  }
  if ( v18 <= 0x16 )
  {
    *(_BYTE *)a1 = 2 * v18;
    v19 = (_BYTE *)(a1 + 1);
    if ( v16 == v9 )
      goto LABEL_30;
LABEL_22:
    if ( v18 < 0x20 || v19 < v9 && v16 < &v9[v19 - v16] )
    {
      v20 = v19;
      goto LABEL_26;
    }
    v24 = v18 & 0xFFFFFFFFFFFFFFE0LL;
    v25 = ((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v18 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v27 = v25 - ((((v18 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v26 = 0;
      do
      {
        v28 = *(_OWORD *)&v16[v26 + 16];
        *(_OWORD *)&v19[v26] = *(_OWORD *)&v16[v26];
        *(_OWORD *)&v19[v26 + 16] = v28;
        v29 = *(_OWORD *)&v16[v26 + 48];
        *(_OWORD *)&v19[v26 + 32] = *(_OWORD *)&v16[v26 + 32];
        *(_OWORD *)&v19[v26 + 48] = v29;
        v30 = *(_OWORD *)&v16[v26 + 80];
        *(_OWORD *)&v19[v26 + 64] = *(_OWORD *)&v16[v26 + 64];
        *(_OWORD *)&v19[v26 + 80] = v30;
        v31 = *(_OWORD *)&v16[v26 + 112];
        *(_OWORD *)&v19[v26 + 96] = *(_OWORD *)&v16[v26 + 96];
        *(_OWORD *)&v19[v26 + 112] = v31;
        v26 += 128;
        v27 += 4;
      }
      while ( v27 );
      if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_45;
    }
    else
    {
      v26 = 0;
      if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_45:
        if ( v24 == v18 )
        {
LABEL_28:
          v19 += v18;
          v16 = ptr[0];
          goto LABEL_30;
        }
        v20 = &v19[v24];
        v16 += v24;
LABEL_26:
        v21 = v9 - v16;
        v22 = 0;
        do
        {
          v20[v22] = v16[v22];
          ++v22;
        }
        while ( v21 != v22 );
        goto LABEL_28;
      }
    }
    v32 = v26 + 16;
    v33 = -v25;
    do
    {
      v34 = *(_OWORD *)&v16[v32];
      *(_OWORD *)&v19[v32 - 16] = *(_OWORD *)&v16[v32 - 16];
      *(_OWORD *)&v19[v32] = v34;
      v32 += 32;
      ++v33;
    }
    while ( v33 );
    goto LABEL_45;
  }
  v19 = operator new((v18 + 16) & 0xFFFFFFFFFFFFFFF0LL);
  *(_QWORD *)(a1 + 16) = v19;
  *(_QWORD *)a1 = (v18 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  *(_QWORD *)(a1 + 8) = v18;
  if ( v16 != v9 )
    goto LABEL_22;
LABEL_30:
  *v19 = 0;
  if ( v16 )
  {
    ptr[1] = v16;
    operator delete(v16);
  }
  if ( (v40 & 1) != 0 )
    operator delete(v43);
  v44 = &off_2876AC8;
  v49[0] = off_2876AF0;
  v45[0] = &off_28753A8;
  if ( (v46 & 1) != 0 )
    operator delete(v47[0]);
  std::streambuf::~streambuf(v45);
  std::ostream::~ostream(&v44, data);
  std::ios::~ios(v49);
  return a1;
}


// Address: 0x1013e80 | Name: _ZN20DynamicFlagValueListINSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEED2Ev
void __fastcall DynamicFlagValueList<std::string>::~DynamicFlagValueList(DynamicFlagValueList<std::string > *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi

  *(_QWORD *)this = &off_288BE38;
  if ( (*((_BYTE *)this + 80) & 1) != 0 )
    operator delete(*((void **)this + 12));
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 7);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v2;
    operator delete(v5);
  }
  std::mutex::~mutex((std::mutex *)((char *)this + 8));
}


// Address: 0x1013f50 | Name: _ZN20DynamicFlagValueListI14ClientIdentityED2Ev
void __fastcall DynamicFlagValueList<ClientIdentity>::~DynamicFlagValueList(DynamicFlagValueList<ClientIdentity> *this)
{
  *(_QWORD *)this = &off_288BEB8;
  if ( (*((_BYTE *)this + 80) & 1) != 0 )
    operator delete(*((void **)this + 12));
  std::__vector_base<ClientIdentity>::~__vector_base((DynamicFlagValueList<ClientIdentity> *)((char *)this + 48));
  std::mutex::~mutex((std::mutex *)((char *)this + 8));
}


// Address: 0x1013f90 | Name: _ZN20DynamicFlagValueListI8Ipv4CIDRED2Ev
void __fastcall DynamicFlagValueList<Ipv4CIDR>::~DynamicFlagValueList(DynamicFlagValueList<Ipv4CIDR> *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &off_288BF38;
  if ( (*((_BYTE *)this + 80) & 1) != 0 )
    operator delete(*((void **)this + 12));
  v2 = (void *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    *((_QWORD *)this + 7) = v2;
    operator delete(v2);
  }
  std::mutex::~mutex((std::mutex *)((char *)this + 8));
}


// Address: 0x1013fd0 | Name: _ZN10Ipv4RangesD2Ev
void __fastcall Ipv4Ranges::~Ipv4Ranges(Ipv4Ranges *this)
{
  void *v2; // rdi

  v2 = *(void **)this;
  if ( v2 )
  {
    *((_QWORD *)this + 1) = v2;
    operator delete(v2);
  }
}


// Address: 0x10147c0 | Name: _ZN16ClientCrashRulesD0Ev
void __fastcall ClientCrashRules::~ClientCrashRules(ClientCrashRules *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi

  *(_QWORD *)this = &off_288BE38;
  if ( (*((_BYTE *)this + 80) & 1) != 0 )
    operator delete(*((void **)this + 12));
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 7);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v2;
    operator delete(v5);
  }
  std::mutex::~mutex((std::mutex *)((char *)this + 8));
  operator delete(this);
}


// Address: 0x1014850 | Name: _ZN16ClientCrashRules5matchERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_
bool __fastcall ClientCrashRules::match(ClientCrashRules *this, const std::string *val, const std::string *flagVal)
{
  unsigned __int64 v5; // rsi
  char v6; // al
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  size_t v9; // rdx
  char *v10; // r15
  bool result; // al
  __int64 v12; // rdx

  v5 = (unsigned __int64)*(unsigned __int8 *)flagVal >> 1;
  v6 = *(_BYTE *)flagVal & 1;
  v7 = *((_QWORD *)flagVal + 1);
  v8 = v7;
  if ( !v6 )
    v8 = (unsigned __int64)*(unsigned __int8 *)flagVal >> 1;
  if ( v8 == 1 )
  {
    if ( !(unsigned int)std::string::compare(flagVal, 0, -1, "*", 1) )
      return 1;
    v7 = *((_QWORD *)flagVal + 1);
    v6 = *(_BYTE *)flagVal & 1;
    v5 = (unsigned __int64)*(unsigned __int8 *)flagVal >> 1;
  }
  v9 = (unsigned __int64)*(unsigned __int8 *)val >> 1;
  if ( (*(_BYTE *)val & 1) != 0 )
    v9 = *((_QWORD *)val + 1);
  if ( !v6 )
    v7 = v5;
  if ( v9 != v7 )
    return 0;
  if ( v6 )
    v10 = (char *)*((_QWORD *)flagVal + 2);
  else
    v10 = (char *)flagVal + 1;
  if ( (*(_BYTE *)val & 1) == 0 )
  {
    result = 1;
    if ( !v9 )
      return result;
    v12 = 0;
    while ( *((_BYTE *)val + v12 + 1) == v10[v12] )
    {
      if ( (unsigned __int64)*(unsigned __int8 *)val >> 1 == ++v12 )
        return result;
    }
    return 0;
  }
  if ( v9 )
    return memcmp(*((const void **)val + 2), v10, v9) == 0;
  return 1;
}


// Address: 0x1014940 | Name: _ZN20DynamicFlagValueListINSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEED0Ev
void __fastcall __noreturn DynamicFlagValueList<std::string>::~DynamicFlagValueList(
        DynamicFlagValueList<std::string > *this)
{
  BUG();
}


// Address: 0x1014950 | Name: _ZN20DynamicFlagValueListINSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEE11checkUpdateEv
void __fastcall DynamicFlagValueList<std::string>::checkUpdate(DynamicFlagValueList<std::string > *this)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v4; // rcx
  size_t v5; // rdx
  char v6; // bl
  unsigned __int64 v7; // rsi
  char *p_s2; // rsi
  const void *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbp
  char v13; // cl
  const char *v14; // r14
  size_t v15; // rax
  size_t v16; // rbp
  void **v17; // rbx
  unsigned __int64 v18; // rsi
  std::__tree<std::string>::__iter_pointer begin_node; // r15
  char v20; // cl
  boost::algorithm::detail::is_any_ofF<char> *v21; // rax
  _QWORD *p_left; // rcx
  std::set<std::string> *left; // rax
  __int64 v24; // r15
  bool v25; // zf
  std::locale::__imp *v26; // rdx
  boost::algorithm::detail::is_any_ofF<char> v27; // [rsp+0h] [rbp-D8h] BYREF
  std::set<std::string> Result; // [rsp+18h] [rbp-C0h] BYREF
  unsigned __int8 v29; // [rsp+30h] [rbp-A8h] BYREF
  char s2; // [rsp+31h] [rbp-A7h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-A0h]
  void *v32; // [rsp+40h] [rbp-98h]
  _BYTE v33[8]; // [rsp+48h] [rbp-90h] BYREF
  __int64 v34; // [rsp+50h] [rbp-88h]
  void *v35; // [rsp+58h] [rbp-80h]
  _BYTE v36[8]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v37; // [rsp+68h] [rbp-70h]
  void *v38; // [rsp+70h] [rbp-68h]
  std::vector<std::string> *v39; // [rsp+78h] [rbp-60h]
  std::locale v40; // [rsp+80h] [rbp-58h] BYREF
  void *dest[2]; // [rsp+88h] [rbp-50h] BYREF
  unsigned __int64 v42; // [rsp+98h] [rbp-40h]
  unsigned __int64 v43; // [rsp+A0h] [rbp-38h]
  boost::algorithm::detail::is_classifiedF v44; // 0:kr00_16.16

  v43 = __readfsqword(0x28u);
  if ( *((double *)this + 14) == 0.0
    || (double)*((int *)this + 26) <= RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 14) )
  {
    *((RBX::Time *)this + 14) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    std::string::basic_string(&v29, *((_QWORD *)this + 9));
    v4 = *((unsigned __int8 *)this + 80);
    v5 = v4 >> 1;
    if ( (v4 & 1) != 0 )
      v5 = *((_QWORD *)this + 11);
    v6 = v29 & 1;
    if ( (v29 & 1) != 0 )
      v7 = v31;
    else
      v7 = (unsigned __int64)v29 >> 1;
    if ( v5 == v7 )
    {
      if ( v6 )
        p_s2 = (char *)v32;
      else
        p_s2 = &s2;
      if ( (v4 & 1) != 0 )
      {
        v9 = (const void *)*((_QWORD *)this + 12);
        if ( v5 && memcmp(v9, p_s2, v5) )
          goto LABEL_21;
LABEL_61:
        if ( v6 )
          operator delete(v32);
        return;
      }
      if ( !v5 )
        goto LABEL_61;
      v4 = 0;
      while ( 1 )
      {
        LODWORD(v5) = *((unsigned __int8 *)this + v4 + 81);
        if ( (_BYTE)v5 != p_s2[v4] )
          break;
        if ( (unsigned __int64)*((unsigned __int8 *)this + 80) >> 1 == ++v4 )
          goto LABEL_61;
      }
    }
LABEL_21:
    std::string::operator=((soap *)((char *)this + 80), (int)&v29, v5, (void *)v4, v2, v3);
    v10 = *((_QWORD *)this + 6);
    v11 = *((_QWORD *)this + 7);
    if ( v11 != v10 )
    {
      do
      {
        v12 = v11 - 24;
        if ( (*(_BYTE *)(v11 - 24) & 1) != 0 )
          operator delete(*(void **)(v11 - 8));
        v11 = v12;
      }
      while ( v10 != v12 );
    }
    *((_QWORD *)this + 7) = v10;
    deobfuscateFlagString((__int64)v36, (unsigned __int8 *)this + 80);
    v13 = v36[0] & 1;
    if ( (v36[0] & 1) != 0 )
    {
      if ( !v37 )
        goto LABEL_58;
    }
    else if ( !((unsigned __int64)v36[0] >> 1) )
    {
      goto LABEL_58;
    }
    *(_OWORD *)&Result.__tree_.__pair1_.__value_.__left_ = 0;
    Result.__tree_.__begin_node_ = &Result.__tree_.__pair1_.__value_;
    v14 = (const char *)*((_QWORD *)this + 15);
    v15 = strlen(v14);
    v16 = v15;
    dest[0] = 0;
    v42 = v15;
    if ( v15 >= 0x11 )
    {
      v17 = (void **)operator new[](v15);
      dest[0] = v17;
    }
    else
    {
      v17 = dest;
      if ( !v15 )
      {
        v18 = 0;
        goto LABEL_34;
      }
    }
    memmove(v17, v14, v16);
    v18 = v42;
LABEL_34:
    std::__sort<std::__less<char,char> &,char *>(v17, (char *)v17 + v18, v33);
    boost::algorithm::split<std::set<std::string>,std::string const,boost::algorithm::detail::is_any_ofF<char>>(
      &Result,
      (const std::string *)v36,
      v27,
      (boost::algorithm::token_compress_mode_type)dest);
    if ( v42 >= 0x11 && dest[0] )
      operator delete[](dest[0]);
    begin_node = Result.__tree_.__begin_node_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)Result.__tree_.__begin_node_ != &Result.__tree_.__pair1_ )
    {
      v39 = (DynamicFlagValueList<std::string > *)((char *)this + 48);
      do
      {
        std::string::basic_string(v33, &begin_node[4]);
        std::locale::locale(&v40);
        LOWORD(v27.m_Storage.m_dynSet) = 0x2000;
        std::locale::locale((std::locale *)&v27.m_Storage.m_fixSet[8], &v40);
        v44.m_Type = (unsigned __int16)&v27;
        v44.m_Locale.__locale_ = v26;
        boost::algorithm::trim_if<std::string,boost::algorithm::detail::is_classifiedF>((std::string *)v33, v44);
        std::locale::~locale((std::locale *)&v27.m_Storage.m_fixSet[8]);
        std::locale::~locale(&v40);
        v20 = v33[0] & 1;
        if ( (v33[0] & 1) != 0 )
        {
          if ( v34 )
            goto LABEL_43;
        }
        else if ( (unsigned __int64)v33[0] >> 1 )
        {
LABEL_43:
          std::string::basic_string(&v27, v33);
          v21 = (boost::algorithm::detail::is_any_ofF<char> *)*((_QWORD *)this + 7);
          if ( (unsigned __int64)v21 >= *((_QWORD *)this + 8) )
          {
            std::vector<std::string>::__push_back_slow_path<std::string>(v39, (std::string *)&v27);
            if ( (v27.m_Storage.m_fixSet[0] & 1) != 0 )
              operator delete((void *)v27.m_Size);
          }
          else
          {
            *v21 = v27;
            memset(&v27, 0, sizeof(v27));
            *((_QWORD *)this + 7) += 24LL;
          }
          v20 = v33[0] & 1;
        }
        if ( v20 )
          operator delete(v35);
        p_left = &begin_node[1].__left_->__left_;
        if ( p_left )
        {
          do
          {
            left = (std::set<std::string> *)p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          left = (std::set<std::string> *)begin_node[2].__left_;
          if ( left->__tree_.__begin_node_ != begin_node )
          {
            v24 = (__int64)&begin_node[2];
            do
            {
              left = *(std::set<std::string> **)(*(_QWORD *)v24 + 16LL);
              v25 = left->__tree_.__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v24;
              v24 = *(_QWORD *)v24 + 16LL;
            }
            while ( !v25 );
          }
        }
        begin_node = (std::__tree<std::string>::__iter_pointer)left;
      }
      while ( left != (std::set<std::string> *)&Result.__tree_.__pair1_ );
    }
    std::__tree<std::string>::destroy(
      &Result.__tree_,
      (std::__tree<std::string>::__node_pointer)Result.__tree_.__pair1_.__value_.__left_);
    v13 = v36[0] & 1;
LABEL_58:
    if ( v13 )
      operator delete(v38);
    v6 = v29 & 1;
    goto LABEL_61;
  }
}


// Address: 0x1016320 | Name: _ZN16ClientBlockRulesD0Ev
void __fastcall ClientBlockRules::~ClientBlockRules(ClientBlockRules *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 v4; // r12
  void *v5; // rdi

  *(_QWORD *)this = &off_288BEB8;
  if ( (*((_BYTE *)this + 80) & 1) != 0 )
    operator delete(*((void **)this + 12));
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 7);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v4 = v3 - 56;
        if ( (*(_BYTE *)(v3 - 48) & 1) != 0 )
          operator delete(*(void **)(v3 - 32));
        v3 -= 56;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v2;
    operator delete(v5);
  }
  std::mutex::~mutex((std::mutex *)((char *)this + 8));
  operator delete(this);
}


// Address: 0x10163c0 | Name: _ZN16ClientBlockRules5matchERK14ClientIdentityS2_
bool __fastcall ClientBlockRules::match(
        ClientBlockRules *this,
        const ClientIdentity *val,
        const ClientIdentity *flagVal)
{
  return ClientIdentity::match(val, flagVal);
}


// Address: 0x1016450 | Name: _ZN20DynamicFlagValueListI14ClientIdentityED0Ev
void __fastcall __noreturn DynamicFlagValueList<ClientIdentity>::~DynamicFlagValueList(
        DynamicFlagValueList<ClientIdentity> *this)
{
  BUG();
}


// Address: 0x1016460 | Name: _ZNK14ClientIdentity5matchERKS_
bool __fastcall ClientIdentity::match(const ClientIdentity *this, const ClientIdentity *right)
{
  unsigned __int8 v4; // cl
  unsigned __int64 v5; // rsi
  char v6; // cl
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rax
  unsigned __int8 v9; // bl
  size_t v10; // rdx
  char *v11; // r15
  __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  char v14; // al
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rcx
  unsigned __int8 v17; // bl
  size_t v18; // rdx
  char *v19; // r15
  bool result; // al
  __int64 v21; // rdx

  if ( *(_QWORD *)right && *(_QWORD *)this != *(_QWORD *)right )
    return 0;
  v4 = *((_BYTE *)right + 8);
  v5 = (unsigned __int64)v4 >> 1;
  v6 = v4 & 1;
  v7 = *((_QWORD *)right + 2);
  v8 = v7;
  if ( !v6 )
    v8 = (unsigned __int64)*((unsigned __int8 *)right + 8) >> 1;
  if ( v8 == 1 )
  {
    if ( !(unsigned int)std::string::compare((char *)right + 8, 0, -1, "*", 1) )
      goto LABEL_24;
    v7 = *((_QWORD *)right + 2);
    v6 = *((_BYTE *)right + 8) & 1;
    v5 = (unsigned __int64)*((unsigned __int8 *)right + 8) >> 1;
  }
  v9 = *((_BYTE *)this + 8);
  v10 = (unsigned __int64)v9 >> 1;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)this + 2);
  if ( !v6 )
    v7 = v5;
  if ( v10 != v7 )
    return 0;
  if ( v6 )
    v11 = (char *)*((_QWORD *)right + 3);
  else
    v11 = (char *)right + 9;
  if ( (v9 & 1) != 0 )
  {
    if ( v10 && memcmp(*((const void **)this + 3), v11, v10) )
      return 0;
  }
  else if ( v10 )
  {
    v12 = 0;
    while ( *((_BYTE *)this + v12 + 9) == v11[v12] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)this + 8) >> 1 == ++v12 )
        goto LABEL_24;
    }
    return 0;
  }
LABEL_24:
  v13 = (unsigned __int64)*((unsigned __int8 *)right + 32) >> 1;
  v14 = *((_BYTE *)right + 32) & 1;
  v15 = *((_QWORD *)right + 5);
  v16 = v15;
  if ( !v14 )
    v16 = (unsigned __int64)*((unsigned __int8 *)right + 32) >> 1;
  if ( v16 == 1 )
  {
    if ( !(unsigned int)std::string::compare((char *)right + 32, 0, -1, "*", 1) )
      return 1;
    v15 = *((_QWORD *)right + 5);
    v14 = *((_BYTE *)right + 32) & 1;
    v13 = (unsigned __int64)*((unsigned __int8 *)right + 32) >> 1;
  }
  v17 = *((_BYTE *)this + 32);
  v18 = (unsigned __int64)v17 >> 1;
  if ( (v17 & 1) != 0 )
    v18 = *((_QWORD *)this + 5);
  if ( !v14 )
    v15 = v13;
  if ( v18 != v15 )
    return 0;
  if ( v14 )
    v19 = (char *)*((_QWORD *)right + 6);
  else
    v19 = (char *)right + 33;
  if ( (v17 & 1) != 0 )
  {
    if ( v18 )
      return memcmp(*((const void **)this + 6), v19, v18) == 0;
    return 1;
  }
  result = 1;
  if ( !v18 )
    return result;
  v21 = 0;
  while ( *((_BYTE *)this + v21 + 33) == v19[v21] )
  {
    if ( (unsigned __int64)*((unsigned __int8 *)this + 32) >> 1 == ++v21 )
      return result;
  }
  return 0;
}


// Address: 0x1016660 | Name: _ZN20DynamicFlagValueListI14ClientIdentityE11checkUpdateEv
void __fastcall DynamicFlagValueList<ClientIdentity>::checkUpdate(DynamicFlagValueList<ClientIdentity> *this)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v4; // rcx
  size_t v5; // rdx
  char v6; // bl
  unsigned __int64 v7; // rsi
  char *p_s2; // rsi
  const void *v9; // rdi
  __int64 v10; // r12
  __int64 v11; // rbp
  __int64 v12; // rbx
  char v13; // cl
  const char *v14; // r15
  size_t v15; // rax
  size_t v16; // rbp
  void **v17; // rbx
  unsigned __int64 v18; // rsi
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *m_dynSet; // r15
  char v20; // cl
  unsigned __int64 v21; // rax
  boost::algorithm::detail::is_any_ofF<char> *v22; // rcx
  boost::algorithm::detail::is_any_ofF<char> *v23; // rax
  __int64 v24; // r15
  bool v25; // zf
  std::locale::__imp *v26; // rdx
  boost::algorithm::detail::is_any_ofF<char> Pred; // [rsp+0h] [rbp-F8h] BYREF
  unsigned __int8 v28; // [rsp+18h] [rbp-E0h] BYREF
  char s2; // [rsp+19h] [rbp-DFh] BYREF
  unsigned __int64 v30; // [rsp+20h] [rbp-D8h]
  void *v31; // [rsp+28h] [rbp-D0h]
  _BYTE v32[8]; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+38h] [rbp-C0h]
  void *v34; // [rsp+40h] [rbp-B8h]
  _BYTE v35[8]; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-A8h]
  void *v37; // [rsp+58h] [rbp-A0h]
  std::vector<ClientIdentity> *v38; // [rsp+60h] [rbp-98h]
  std::locale v39; // [rsp+68h] [rbp-90h] BYREF
  _QWORD IsSpace[3]; // [rsp+70h] [rbp-88h] BYREF
  void *v41; // [rsp+88h] [rbp-70h]
  __int128 v42; // [rsp+90h] [rbp-68h]
  void *ptr; // [rsp+A0h] [rbp-58h]
  void *dest[2]; // [rsp+A8h] [rbp-50h] BYREF
  unsigned __int64 v45; // [rsp+B8h] [rbp-40h]
  unsigned __int64 v46; // [rsp+C0h] [rbp-38h]
  boost::algorithm::detail::is_classifiedF v47; // 0:kr00_16.16

  v46 = __readfsqword(0x28u);
  if ( *((double *)this + 14) == 0.0
    || (double)*((int *)this + 26) <= RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 14) )
  {
    *((RBX::Time *)this + 14) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    std::string::basic_string(&v28, *((_QWORD *)this + 9));
    v4 = *((unsigned __int8 *)this + 80);
    v5 = v4 >> 1;
    if ( (v4 & 1) != 0 )
      v5 = *((_QWORD *)this + 11);
    v6 = v28 & 1;
    if ( (v28 & 1) != 0 )
      v7 = v30;
    else
      v7 = (unsigned __int64)v28 >> 1;
    if ( v5 == v7 )
    {
      if ( v6 )
        p_s2 = (char *)v31;
      else
        p_s2 = &s2;
      if ( (v4 & 1) != 0 )
      {
        v9 = (const void *)*((_QWORD *)this + 12);
        if ( v5 && memcmp(v9, p_s2, v5) )
          goto LABEL_21;
LABEL_66:
        if ( v6 )
          operator delete(v31);
        return;
      }
      if ( !v5 )
        goto LABEL_66;
      v4 = 0;
      while ( 1 )
      {
        LODWORD(v5) = *((unsigned __int8 *)this + v4 + 81);
        if ( (_BYTE)v5 != p_s2[v4] )
          break;
        if ( (unsigned __int64)*((unsigned __int8 *)this + 80) >> 1 == ++v4 )
          goto LABEL_66;
      }
    }
LABEL_21:
    std::string::operator=((soap *)((char *)this + 80), (int)&v28, v5, (void *)v4, v2, v3);
    v10 = *((_QWORD *)this + 6);
    v11 = *((_QWORD *)this + 7);
    if ( v11 != v10 )
    {
      do
      {
        if ( (*(_BYTE *)(v11 - 24) & 1) != 0 )
          operator delete(*(void **)(v11 - 8));
        v12 = v11 - 56;
        if ( (*(_BYTE *)(v11 - 48) & 1) != 0 )
          operator delete(*(void **)(v11 - 32));
        v11 -= 56;
      }
      while ( v10 != v12 );
    }
    *((_QWORD *)this + 7) = v10;
    deobfuscateFlagString((__int64)v32, (unsigned __int8 *)this + 80);
    v13 = v32[0] & 1;
    if ( (v32[0] & 1) != 0 )
    {
      if ( !v33 )
        goto LABEL_63;
    }
    else if ( !((unsigned __int64)v32[0] >> 1) )
    {
      goto LABEL_63;
    }
    *(boost::algorithm::detail::is_any_ofF<char>::$D160605E1CB9F1F0FB9E4FD055DCF9C5 *)((char *)&Pred.m_Storage + 8) = 0;
    Pred.m_Storage.m_dynSet = &Pred.m_Storage.m_fixSet[8];
    v14 = (const char *)*((_QWORD *)this + 15);
    v15 = strlen(v14);
    v16 = v15;
    dest[0] = 0;
    v45 = v15;
    if ( v15 >= 0x11 )
    {
      v17 = (void **)operator new[](v15);
      dest[0] = v17;
    }
    else
    {
      v17 = dest;
      if ( !v15 )
      {
        v18 = 0;
        goto LABEL_36;
      }
    }
    memmove(v17, v14, v16);
    v18 = v45;
LABEL_36:
    std::__sort<std::__less<char,char> &,char *>(v17, (char *)v17 + v18, IsSpace);
    boost::algorithm::split<std::set<std::string>,std::string const,boost::algorithm::detail::is_any_ofF<char>>(
      (std::set<std::string> *)&Pred,
      (const std::string *)v32,
      dest,
      1);
    if ( v45 >= 0x11 && dest[0] )
      operator delete[](dest[0]);
    m_dynSet = Pred.m_Storage.m_dynSet;
    if ( Pred.m_Storage.m_dynSet != &Pred.m_Storage.m_fixSet[8] )
    {
      v38 = (DynamicFlagValueList<ClientIdentity> *)((char *)this + 48);
      while ( 1 )
      {
        std::string::basic_string(v35, m_dynSet + 32);
        std::locale::locale(&v39);
        LOWORD(IsSpace[0]) = 0x2000;
        std::locale::locale((std::locale *)&IsSpace[1], &v39);
        v47.m_Type = (unsigned __int16)IsSpace;
        v47.m_Locale.__locale_ = v26;
        boost::algorithm::trim_if<std::string,boost::algorithm::detail::is_classifiedF>((std::string *)v35, v47);
        std::locale::~locale((std::locale *)&IsSpace[1]);
        std::locale::~locale(&v39);
        v20 = v35[0] & 1;
        if ( (v35[0] & 1) != 0 )
          break;
        if ( (unsigned __int64)v35[0] >> 1 )
          goto LABEL_45;
LABEL_53:
        if ( v20 )
          operator delete(v37);
        v22 = (boost::algorithm::detail::is_any_ofF<char> *)*((_QWORD *)m_dynSet + 1);
        if ( v22 )
        {
          do
          {
            v23 = v22;
            v22 = (boost::algorithm::detail::is_any_ofF<char> *)v22->m_Storage.m_dynSet;
          }
          while ( v22 );
        }
        else
        {
          v23 = (boost::algorithm::detail::is_any_ofF<char> *)*((_QWORD *)m_dynSet + 2);
          if ( v23->m_Storage.m_dynSet != m_dynSet )
          {
            v24 = (__int64)(m_dynSet + 16);
            do
            {
              v23 = *(boost::algorithm::detail::is_any_ofF<char> **)(*(_QWORD *)v24 + 16LL);
              v25 = v23->m_Storage.m_dynSet == *(boost::algorithm::detail::is_any_ofF<char>::set_value_type **)v24;
              v24 = *(_QWORD *)v24 + 16LL;
            }
            while ( !v25 );
          }
        }
        m_dynSet = (boost::algorithm::detail::is_any_ofF<char>::set_value_type *)v23;
        if ( v23 == (boost::algorithm::detail::is_any_ofF<char> *)&Pred.m_Storage.m_fixSet[8] )
          goto LABEL_62;
      }
      if ( !v36 )
        goto LABEL_53;
LABEL_45:
      ClientIdentity::ClientIdentity((ClientIdentity *)IsSpace, (const std::string *)v35);
      v21 = *((_QWORD *)this + 7);
      if ( v21 >= *((_QWORD *)this + 8) )
      {
        std::vector<ClientIdentity>::__push_back_slow_path<ClientIdentity>(v38, (ClientIdentity *)IsSpace);
        if ( (v42 & 1) != 0 )
          operator delete(ptr);
        if ( (IsSpace[1] & 1) == 0 )
          goto LABEL_52;
      }
      else
      {
        *(_QWORD *)v21 = IsSpace[0];
        *(_QWORD *)(v21 + 24) = v41;
        *(_OWORD *)(v21 + 8) = *(_OWORD *)&IsSpace[1];
        *(_OWORD *)&IsSpace[1] = 0;
        v41 = 0;
        *(_QWORD *)(v21 + 48) = ptr;
        *(_OWORD *)(v21 + 32) = v42;
        v42 = 0;
        ptr = 0;
        *((_QWORD *)this + 7) += 56LL;
        if ( (IsSpace[1] & 1) == 0 )
          goto LABEL_52;
      }
      operator delete(v41);
LABEL_52:
      v20 = v35[0] & 1;
      goto LABEL_53;
    }
LABEL_62:
    std::__tree<std::string>::destroy(
      (std::__tree<std::string> *)&Pred,
      *(std::__tree<std::string>::__node_pointer *)&Pred.m_Storage.m_fixSet[8]);
    v13 = v32[0] & 1;
LABEL_63:
    if ( v13 )
      operator delete(v34);
    v6 = v28 & 1;
    goto LABEL_66;
  }
}


// Address: 0x1016bc0 | Name: _ZN14ClientIdentityC2ERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
void __fastcall ClientIdentity::ClientIdentity(ClientIdentity *this, const std::string *s)
{
  soap *v3; // r14
  soap *v4; // r15
  std::string *v5; // rbx
  std::string *v6; // rbp
  std::string *v7; // rbp
  std::string *v8; // rdi
  unsigned __int64 v9; // rax
  char v10; // cl
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  int v13; // edx
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  __int64 v17; // rax
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  std::string *v22; // rax
  std::string *v23; // rbp
  std::string *v24; // rdi
  std::locale::__imp *v25; // rdx
  std::locale::__imp *v26; // rdx
  std::locale::__imp *v27; // rdx
  std::locale v28; // [rsp+8h] [rbp-90h] BYREF
  std::string *Input[2]; // [rsp+10h] [rbp-88h] BYREF
  __int64 v30; // [rsp+20h] [rbp-78h]
  boost::algorithm::detail::is_classifiedF IsSpace; // [rsp+38h] [rbp-60h] BYREF
  boost::algorithm::token_compress_mode_type eCompress[2]; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int64 v33; // [rsp+58h] [rbp-40h]
  unsigned __int64 v34; // [rsp+60h] [rbp-38h]
  boost::algorithm::detail::is_classifiedF v35; // 0:kr00_16.16
  boost::algorithm::detail::is_classifiedF v36; // 0:kr10_16.16
  boost::algorithm::detail::is_classifiedF v37; // 0:kr20_16.16

  v34 = __readfsqword(0x28u);
  v3 = (soap *)((char *)this + 8);
  v4 = (soap *)((char *)this + 32);
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *(_OWORD *)Input = 0;
  v30 = 0;
  *(_QWORD *)eCompress = 44;
  v33 = 1;
  std::__sort<std::__less<char,char> &,char *>(eCompress, (char *)eCompress + 1, &IsSpace);
  boost::algorithm::split<std::vector<std::string>,std::string const,boost::algorithm::detail::is_any_ofF<char>>(
    (std::vector<std::string> *)Input,
    s,
    eCompress,
    1);
  if ( v33 >= 0x11 && *(_QWORD *)eCompress )
    operator delete[](*(void **)eCompress);
  v5 = Input[0];
  if ( (std::string *)(Input[1] - Input[0]) == (std::string *)&inputbuff.encodingTable[2] )
  {
    std::locale::locale(&v28);
    IsSpace.m_Type = 0x2000;
    std::locale::locale(&IsSpace.m_Locale, &v28);
    v35.m_Type = (unsigned __int16)&IsSpace;
    v35.m_Locale.__locale_ = v25;
    boost::algorithm::trim_if<std::string,boost::algorithm::detail::is_classifiedF>(v5, v35);
    std::locale::~locale(&IsSpace.m_Locale);
    std::locale::~locale(&v28);
    v6 = (std::string *)((char *)Input[0] + 24);
    std::locale::locale(&v28);
    IsSpace.m_Type = 0x2000;
    std::locale::locale(&IsSpace.m_Locale, &v28);
    v36.m_Type = (unsigned __int16)&IsSpace;
    v36.m_Locale.__locale_ = v26;
    boost::algorithm::trim_if<std::string,boost::algorithm::detail::is_classifiedF>(v6, v36);
    std::locale::~locale(&IsSpace.m_Locale);
    std::locale::~locale(&v28);
    v7 = (std::string *)((char *)Input[0] + 48);
    std::locale::locale(&v28);
    IsSpace.m_Type = 0x2000;
    std::locale::locale(&IsSpace.m_Locale, &v28);
    v37.m_Type = (unsigned __int16)&IsSpace;
    v37.m_Locale.__locale_ = v27;
    boost::algorithm::trim_if<std::string,boost::algorithm::detail::is_classifiedF>(v7, v37);
    std::locale::~locale(&IsSpace.m_Locale);
    std::locale::~locale(&v28);
    v8 = Input[0];
    v9 = (unsigned __int64)*(unsigned __int8 *)Input[0] >> 1;
    v10 = *(_BYTE *)Input[0] & 1;
    v11 = *((_QWORD *)Input[0] + 1);
    v12 = v11;
    if ( !v10 )
      v12 = (unsigned __int64)*(unsigned __int8 *)Input[0] >> 1;
    if ( !v12 )
    {
      if ( !(unsigned int)std::string::compare(Input[0], 0, -1, &uri_string, 0) )
        goto LABEL_16;
      v8 = Input[0];
      v11 = *((_QWORD *)Input[0] + 1);
      v10 = *(_BYTE *)Input[0] & 1;
      v9 = (unsigned __int64)*(unsigned __int8 *)Input[0] >> 1;
    }
    if ( v10 )
      v9 = v11;
    if ( v9 != 1 )
      goto LABEL_15;
    if ( (unsigned int)std::string::compare(v8, 0, -1, "*", 1) )
    {
      v8 = Input[0];
LABEL_15:
      v17 = std::stoll(v8, 0, 10);
LABEL_17:
      *(_QWORD *)this = v17;
      std::string::operator=(v3, LODWORD(Input[0]) + 24, v13, v14, v15, v16);
      std::string::operator=(v4, LODWORD(Input[0]) + 48, v18, v19, v20, v21);
      v5 = Input[0];
      goto LABEL_18;
    }
LABEL_16:
    v17 = 0;
    goto LABEL_17;
  }
LABEL_18:
  if ( v5 )
  {
    v22 = Input[1];
    if ( Input[1] == v5 )
    {
      v24 = v5;
    }
    else
    {
      do
      {
        v23 = (std::string *)((char *)v22 - 24);
        if ( (*((_BYTE *)v22 - 24) & 1) != 0 )
          operator delete(*((void **)v22 - 1));
        v22 = v23;
      }
      while ( v5 != v23 );
      v24 = Input[0];
    }
    Input[1] = v5;
    operator delete(v24);
  }
}


// Address: 0x1017110 | Name: _ZN17Ipv4CIDRFlagsListD0Ev
void __fastcall Ipv4CIDRFlagsList::~Ipv4CIDRFlagsList(Ipv4CIDRFlagsList *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &off_288BF38;
  if ( (*((_BYTE *)this + 80) & 1) != 0 )
    operator delete(*((void **)this + 12));
  v2 = (void *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    *((_QWORD *)this + 7) = v2;
    operator delete(v2);
  }
  std::mutex::~mutex((std::mutex *)((char *)this + 8));
  operator delete(this);
}


// Address: 0x1017160 | Name: _ZN17Ipv4CIDRFlagsList5matchERK8Ipv4CIDRS2_
bool __fastcall Ipv4CIDRFlagsList::match(Ipv4CIDRFlagsList *this, const Ipv4CIDR *val, const Ipv4CIDR *flagVal)
{
  unsigned int first; // eax

  first = val->cidr.first;
  if ( !val->cidr.first && !val->cidr.second )
    return 0;
  if ( flagVal->cidr.first <= first )
    return flagVal->cidr.second >= first;
  return 0;
}


// Address: 0x1017180 | Name: _ZN20DynamicFlagValueListI8Ipv4CIDRED0Ev
void __fastcall __noreturn DynamicFlagValueList<Ipv4CIDR>::~DynamicFlagValueList(DynamicFlagValueList<Ipv4CIDR> *this)
{
  BUG();
}


// Address: 0x1017190 | Name: _ZN20DynamicFlagValueListI8Ipv4CIDRE11checkUpdateEv
void __fastcall DynamicFlagValueList<Ipv4CIDR>::checkUpdate(DynamicFlagValueList<Ipv4CIDR> *this)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v4; // rcx
  size_t v5; // rdx
  char v6; // bl
  unsigned __int64 v7; // rsi
  char *p_s2; // rsi
  const void *v9; // rdi
  char v10; // cl
  const char *v11; // r14
  size_t v12; // rax
  size_t v13; // rbp
  void **v14; // rbx
  unsigned __int64 v15; // rsi
  std::__tree<std::string>::__iter_pointer begin_node; // r15
  char v17; // cl
  std::pair<unsigned int,unsigned int> v18; // rax
  unsigned int *v19; // rcx
  _QWORD *p_left; // rcx
  std::set<std::string> *left; // rax
  __int64 v22; // r15
  bool v23; // zf
  std::locale::__imp *v24; // rdx
  std::set<std::string> Result; // [rsp+8h] [rbp-D0h] BYREF
  unsigned __int8 v26; // [rsp+20h] [rbp-B8h] BYREF
  char s2; // [rsp+21h] [rbp-B7h] BYREF
  unsigned __int64 v28; // [rsp+28h] [rbp-B0h]
  void *v29; // [rsp+30h] [rbp-A8h]
  _BYTE v30[8]; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+40h] [rbp-98h]
  void *ptr; // [rsp+48h] [rbp-90h]
  _BYTE v33[8]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v34; // [rsp+58h] [rbp-80h]
  void *v35; // [rsp+60h] [rbp-78h]
  boost::algorithm::detail::is_classifiedF IsSpace; // [rsp+68h] [rbp-70h] BYREF
  std::vector<Ipv4CIDR> *v37; // [rsp+78h] [rbp-60h]
  std::locale v38; // [rsp+80h] [rbp-58h] BYREF
  void *dest[2]; // [rsp+88h] [rbp-50h] BYREF
  unsigned __int64 v40; // [rsp+98h] [rbp-40h]
  unsigned __int64 v41; // [rsp+A0h] [rbp-38h]
  boost::algorithm::detail::is_classifiedF v42; // 0:kr00_16.16

  v41 = __readfsqword(0x28u);
  if ( *((double *)this + 14) == 0.0
    || (double)*((int *)this + 26) <= RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 14) )
  {
    *((RBX::Time *)this + 14) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    std::string::basic_string(&v26, *((_QWORD *)this + 9));
    v4 = *((unsigned __int8 *)this + 80);
    v5 = v4 >> 1;
    if ( (v4 & 1) != 0 )
      v5 = *((_QWORD *)this + 11);
    v6 = v26 & 1;
    if ( (v26 & 1) != 0 )
      v7 = v28;
    else
      v7 = (unsigned __int64)v26 >> 1;
    if ( v5 == v7 )
    {
      if ( v6 )
        p_s2 = (char *)v29;
      else
        p_s2 = &s2;
      if ( (v4 & 1) != 0 )
      {
        v9 = (const void *)*((_QWORD *)this + 12);
        if ( v5 && memcmp(v9, p_s2, v5) )
          goto LABEL_21;
LABEL_56:
        if ( v6 )
          operator delete(v29);
        return;
      }
      if ( !v5 )
        goto LABEL_56;
      v4 = 0;
      while ( 1 )
      {
        LODWORD(v5) = *((unsigned __int8 *)this + v4 + 81);
        if ( (_BYTE)v5 != p_s2[v4] )
          break;
        if ( (unsigned __int64)*((unsigned __int8 *)this + 80) >> 1 == ++v4 )
          goto LABEL_56;
      }
    }
LABEL_21:
    std::string::operator=((soap *)((char *)this + 80), (int)&v26, v5, (void *)v4, v2, v3);
    *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
    deobfuscateFlagString((__int64)v33, (unsigned __int8 *)this + 80);
    v10 = v33[0] & 1;
    if ( (v33[0] & 1) != 0 )
    {
      if ( !v34 )
        goto LABEL_53;
    }
    else if ( !((unsigned __int64)v33[0] >> 1) )
    {
      goto LABEL_53;
    }
    *(_OWORD *)&Result.__tree_.__pair1_.__value_.__left_ = 0;
    Result.__tree_.__begin_node_ = &Result.__tree_.__pair1_.__value_;
    v11 = (const char *)*((_QWORD *)this + 15);
    v12 = strlen(v11);
    v13 = v12;
    dest[0] = 0;
    v40 = v12;
    if ( v12 >= 0x11 )
    {
      v14 = (void **)operator new[](v12);
      dest[0] = v14;
    }
    else
    {
      v14 = dest;
      if ( !v12 )
      {
        v15 = 0;
        goto LABEL_30;
      }
    }
    memmove(v14, v11, v13);
    v15 = v40;
LABEL_30:
    std::__sort<std::__less<char,char> &,char *>(v14, (char *)v14 + v15, v30);
    boost::algorithm::split<std::set<std::string>,std::string const,boost::algorithm::detail::is_any_ofF<char>>(
      &Result,
      (const std::string *)v33,
      dest,
      1);
    if ( v40 >= 0x11 && dest[0] )
      operator delete[](dest[0]);
    begin_node = Result.__tree_.__begin_node_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)Result.__tree_.__begin_node_ != &Result.__tree_.__pair1_ )
    {
      v37 = (DynamicFlagValueList<Ipv4CIDR> *)((char *)this + 48);
      do
      {
        std::string::basic_string(v30, &begin_node[4]);
        std::locale::locale(&v38);
        IsSpace.m_Type = 0x2000;
        std::locale::locale(&IsSpace.m_Locale, &v38);
        v42.m_Type = (unsigned __int16)&IsSpace;
        v42.m_Locale.__locale_ = v24;
        boost::algorithm::trim_if<std::string,boost::algorithm::detail::is_classifiedF>((std::string *)v30, v42);
        std::locale::~locale(&IsSpace.m_Locale);
        std::locale::~locale(&v38);
        v17 = v30[0] & 1;
        if ( (v30[0] & 1) != 0 )
        {
          if ( v31 )
            goto LABEL_39;
        }
        else if ( (unsigned __int64)v30[0] >> 1 )
        {
LABEL_39:
          v18 = Ipv4CIDR::parse((Ipv4CIDR *)&IsSpace, (const std::string *)v30);
          *(std::pair<unsigned int,unsigned int> *)&IsSpace.m_Type = v18;
          v19 = (unsigned int *)*((_QWORD *)this + 7);
          if ( (unsigned __int64)v19 >= *((_QWORD *)this + 8) )
          {
            std::vector<Ipv4CIDR>::__push_back_slow_path<Ipv4CIDR>(v37, (Ipv4CIDR *)&IsSpace);
          }
          else
          {
            *v19 = v18.first;
            v19[1] = *((_DWORD *)&IsSpace.m_Type + 1);
            *((_QWORD *)this + 7) = v19 + 2;
          }
          v17 = v30[0] & 1;
        }
        if ( v17 )
          operator delete(ptr);
        p_left = &begin_node[1].__left_->__left_;
        if ( p_left )
        {
          do
          {
            left = (std::set<std::string> *)p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          left = (std::set<std::string> *)begin_node[2].__left_;
          if ( left->__tree_.__begin_node_ != begin_node )
          {
            v22 = (__int64)&begin_node[2];
            do
            {
              left = *(std::set<std::string> **)(*(_QWORD *)v22 + 16LL);
              v23 = left->__tree_.__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v22;
              v22 = *(_QWORD *)v22 + 16LL;
            }
            while ( !v23 );
          }
        }
        begin_node = (std::__tree<std::string>::__iter_pointer)left;
      }
      while ( left != (std::set<std::string> *)&Result.__tree_.__pair1_ );
    }
    std::__tree<std::string>::destroy(
      &Result.__tree_,
      (std::__tree<std::string>::__node_pointer)Result.__tree_.__pair1_.__value_.__left_);
    v10 = v33[0] & 1;
LABEL_53:
    if ( v10 )
      operator delete(v35);
    v6 = v26 & 1;
    goto LABEL_56;
  }
}


// Address: 0x1017810 | Name: _ZN8Ipv4CIDR5parseERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
std::pair<unsigned int,unsigned int> __fastcall Ipv4CIDR::parse(Ipv4CIDR *this, const std::string *s)
{
  uint32_t v2; // r15d
  __int64 v3; // rbp
  __int64 v4; // rbx
  int v5; // ebp
  const char *p_cp; // rdi
  in_addr_t v7; // eax
  unsigned __int32 v8; // eax
  char v9; // [rsp+8h] [rbp-50h] BYREF
  char cp; // [rsp+9h] [rbp-4Fh] BYREF
  void *v11; // [rsp+18h] [rbp-40h]
  _BYTE v12[16]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  v2 = 0;
  v3 = std::string::find(s, 47, 0);
  if ( v3 == -1 )
  {
    v4 = 0;
    if ( !stru_2A00278.value )
      return (std::pair<unsigned int,unsigned int>)((v4 << 32) | v2);
  }
  if ( v3 == -1 )
  {
    std::string::basic_string(&v9, s);
    v5 = 32;
    goto LABEL_11;
  }
  std::string::basic_string(&v9, s, 0, v3, s);
  std::string::basic_string(v12, s, v3 + 1, -1, s);
  v5 = std::stoi(v12, 0, 10);
  if ( (v12[0] & 1) != 0 )
    operator delete(ptr);
  v2 = 0;
  v4 = 0;
  if ( (unsigned int)(v5 - 1) <= 0x1F )
  {
LABEL_11:
    if ( (v9 & 1) != 0 )
      p_cp = (const char *)v11;
    else
      p_cp = &cp;
    v7 = inet_addr(p_cp);
    if ( v7 == -1 )
    {
      v2 = 0;
      v4 = 0;
      if ( (v9 & 1) == 0 )
        return (std::pair<unsigned int,unsigned int>)((v4 << 32) | v2);
    }
    else
    {
      v8 = _byteswap_ulong(v7);
      v2 = v8 & kIpPrefixMask[v5];
      v4 = v8 | ~kIpPrefixMask[v5];
      if ( (v9 & 1) == 0 )
        return (std::pair<unsigned int,unsigned int>)((v4 << 32) | v2);
    }
    goto LABEL_8;
  }
  if ( (v9 & 1) != 0 )
LABEL_8:
    operator delete(v11);
  return (std::pair<unsigned int,unsigned int>)((v4 << 32) | v2);
}


// Address: 0x1017990 | Name: _ZN10Ipv4Ranges4initEPPKc
void __fastcall Ipv4Ranges::init(Ipv4Ranges *this, const char **kBlacklistIpRanges)
{
  Ipv4Ranges *v2; // r14
  const char *v3; // rbx
  const char **v4; // r13
  const std::string *p_dest; // r15
  size_t v6; // rax
  size_t v7; // rbp
  char *v8; // r12
  const std::string *v9; // r14
  size_t v10; // r15
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  _DWORD *v13; // rcx
  struct _Unwind_Exception *v14; // rax
  Ipv4CIDR __x; // [rsp+8h] [rbp-60h] BYREF
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  Ipv4Ranges *v18; // [rsp+30h] [rbp-38h]

  v2 = this;
  v3 = *kBlacklistIpRanges;
  if ( **kBlacklistIpRanges )
  {
    v4 = kBlacklistIpRanges + 1;
    p_dest = (const std::string *)&dest;
    v18 = this;
    while ( 1 )
    {
      dest = 0;
      ptr = 0;
      v6 = strlen(v3);
      if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        v14 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
        _Unwind_Resume(v14);
      }
      v7 = v6;
      if ( v6 >= 0x17 )
        break;
      LOBYTE(dest) = 2 * v6;
      v8 = (char *)&dest + 1;
      if ( v6 )
        goto LABEL_8;
LABEL_9:
      v8[v7] = 0;
      v11 = (unsigned __int64)Ipv4CIDR::parse(&__x, p_dest);
      __x = (Ipv4CIDR)v11;
      if ( (dest & 1) != 0 )
      {
        operator delete(ptr);
        LODWORD(v11) = __x.cidr.first;
        LODWORD(v12) = __x.cidr.second;
        if ( __x.cidr.first )
        {
LABEL_14:
          v13 = (_DWORD *)*((_QWORD *)v2 + 1);
          if ( v13 == *((_DWORD **)v2 + 2) )
          {
            std::vector<Ipv4CIDR>::__push_back_slow_path<Ipv4CIDR const&>(v2, &__x);
          }
          else
          {
            *v13 = v11;
            v13[1] = __x.cidr.second;
            *((_QWORD *)v2 + 1) = v13 + 2;
          }
          goto LABEL_17;
        }
      }
      else
      {
        v12 = HIDWORD(v11);
        if ( (_DWORD)v11 )
          goto LABEL_14;
      }
      if ( (_DWORD)v11 != (_DWORD)v12 )
        goto LABEL_14;
LABEL_17:
      v3 = *v4++;
      if ( !*v3 )
        goto LABEL_18;
    }
    v9 = p_dest;
    v10 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v10);
    ptr = v8;
    *(_QWORD *)&dest = v10 | 1;
    p_dest = v9;
    v2 = v18;
    *((_QWORD *)&dest + 1) = v7;
LABEL_8:
    memcpy(v8, v3, v7);
    goto LABEL_9;
  }
LABEL_18:
  std::__sort<std::__less<Ipv4CIDR,Ipv4CIDR> &,Ipv4CIDR*>(
    *(Ipv4CIDR **)v2,
    *((Ipv4CIDR **)v2 + 1),
    (std::__less<Ipv4CIDR,Ipv4CIDR> *)&dest);
}


// Address: 0x1018420 | Name: _ZNSt3__17__sort4IRNS_6__lessI8Ipv4CIDRS2_EEPS2_EEjT0_S6_S6_S6_T_
unsigned int __fastcall std::__sort4<std::__less<Ipv4CIDR,Ipv4CIDR> &,Ipv4CIDR*>(
        Ipv4CIDR *__x1,
        Ipv4CIDR *__x2,
        Ipv4CIDR *__x3,
        Ipv4CIDR *__x4,
        std::__less<Ipv4CIDR,Ipv4CIDR> *__c)
{
  unsigned int first; // r8d
  unsigned int v6; // r9d
  unsigned int v7; // r11d
  unsigned int v8; // r10d
  unsigned int result; // eax
  unsigned int second; // r9d
  unsigned int v11; // r9d
  unsigned int v12; // r8d
  unsigned int v13; // r10d
  unsigned int v14; // r8d
  unsigned int v15; // r9d
  unsigned int v16; // ecx
  unsigned int v17; // r8d

  first = __x2->cidr.first;
  v6 = __x1->cidr.first;
  v7 = __x3->cidr.first;
  if ( __x2->cidr.first >= __x1->cidr.first )
  {
    result = 0;
    if ( v7 >= first )
    {
      first = __x3->cidr.first;
    }
    else
    {
      second = __x2->cidr.second;
      __x2->cidr.first = v7;
      __x2->cidr.second = __x3->cidr.second;
      __x3->cidr.first = first;
      __x3->cidr.second = second;
      v11 = __x1->cidr.first;
      result = 1;
      if ( __x2->cidr.first < __x1->cidr.first )
      {
        v12 = __x1->cidr.second;
        *__x1 = *__x2;
        __x2->cidr.first = v11;
        __x2->cidr.second = v12;
        first = __x3->cidr.first;
        result = 2;
      }
    }
  }
  else
  {
    v8 = __x1->cidr.second;
    if ( v7 >= first )
    {
      __x1->cidr.first = first;
      __x1->cidr.second = __x2->cidr.second;
      __x2->cidr.first = v6;
      __x2->cidr.second = v8;
      first = __x3->cidr.first;
      result = 1;
      if ( __x3->cidr.first >= v6 )
        goto LABEL_11;
      __x2->cidr.first = first;
      __x2->cidr.second = __x3->cidr.second;
      __x3->cidr.first = v6;
      __x3->cidr.second = v8;
      result = 2;
    }
    else
    {
      __x1->cidr.first = v7;
      __x1->cidr.second = __x3->cidr.second;
      __x3->cidr.first = v6;
      __x3->cidr.second = v8;
      result = 1;
    }
    first = v6;
  }
LABEL_11:
  if ( __x4->cidr.first < first )
  {
    v13 = __x3->cidr.second;
    *__x3 = *__x4;
    __x4->cidr.first = first;
    __x4->cidr.second = v13;
    v14 = __x2->cidr.first;
    if ( __x3->cidr.first >= __x2->cidr.first )
    {
      ++result;
    }
    else
    {
      v15 = __x2->cidr.second;
      *__x2 = *__x3;
      __x3->cidr.first = v14;
      __x3->cidr.second = v15;
      v16 = __x1->cidr.first;
      if ( __x2->cidr.first >= __x1->cidr.first )
      {
        result += 2;
      }
      else
      {
        v17 = __x1->cidr.second;
        *__x1 = *__x2;
        __x2->cidr.first = v16;
        __x2->cidr.second = v17;
        result += 3;
      }
    }
  }
  return result;
}


// Address: 0x10274d0 | Name: _GLOBAL__sub_I_CheatHandlingServerReplicator.cpp
void __cdecl GLOBAL__sub_I_CheatHandlingServerReplicator_cpp()
{
  qword_2A00170 = (__int64)boost::system::generic_category();
  qword_2A00178 = (__int64)boost::system::generic_category();
  qword_2A00180 = (__int64)boost::system::system_category();
  qword_2A00188 = 0x400000004LL;
  dword_2A00190 = 4;
  qword_2A00194 = 0x600000006LL;
  dword_2A0019C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_2A001A0);
  *(_QWORD *)&xmmword_2A001C0 = -1;
  WORD4(xmmword_2A001C0) = -1;
  xmmword_2A001D0 = 0;
  qword_2A001E0 = 0;
  qword_2A001E0 = (__int64)operator new(0x30u);
  xmmword_2A001D0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A001E0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A001D0, &dso_handle);
  dword_2A001EC = FLog::RegisterInt("DisconnectReportPermyriad", &dword_2A001E8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A001F4 = FLog::RegisterInt("ConnectReportPermyriad", &dword_2A001F0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A001FC = FLog::RegisterInt("ServerPlayerFilterPermyriad", &dword_2A001F8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00204 = FLog::RegisterInt("ServerPlayerFilterConfig", &dword_2A00200, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0020C = FLog::RegisterInt("CLI25029Permyriad", &dword_2A00208, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A00210 = 0;
  qword_2A00220 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A00210, &dso_handle);
  dword_2A00228 = FLog::RegisterString(
                    "DebugForceStreamingIdList",
                    (std::string *)&xmmword_2A00210,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00230.value = 0;
  stru_2A00230.name = "EnableClientUuid";
  dword_2A00240 = FLog::RegisterFlag("EnableClientUuid", &stru_2A00230, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00248.value = 0;
  stru_2A00248.name = "RCC26458";
  dword_2A00258 = FLog::RegisterFlag("RCC26458", &stru_2A00248, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00260.value = 0;
  stru_2A00260.name = "RCC27641";
  dword_2A00270 = FLog::RegisterFlag("RCC27641", &stru_2A00260, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00278.value = 0;
  stru_2A00278.name = "RCC28205";
  dword_2A00288 = FLog::RegisterFlag("RCC28205", &stru_2A00278, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A00290 = 0;
  qword_2A002A0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A00290, &dso_handle);
  dword_2A002A8 = FLog::RegisterString("US28205W", (std::string *)&xmmword_2A00290, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A002B0 = 0;
  qword_2A002C0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A002B0, &dso_handle);
  dword_2A002C8 = FLog::RegisterString("US28205B", (std::string *)&xmmword_2A002B0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A002D0.value = 0;
  stru_2A002D0.name = "RCC28364";
  dword_2A002E0 = FLog::RegisterFlag("RCC28364", &stru_2A002D0, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A002E8 = 0;
  qword_2A002F8 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A002E8, &dso_handle);
  dword_2A00300 = FLog::RegisterString("US28364", (std::string *)&xmmword_2A002E8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00308 = FLog::RegisterInt("Rate28364", &dword_2A00304, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00310.value = 0;
  stru_2A00310.name = "US1101p1";
  dword_2A00320 = FLog::RegisterFlag("US1101p1", &stru_2A00310, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00328.value = 0;
  stru_2A00328.name = "US1101p2";
  dword_2A00338 = FLog::RegisterFlag("US1101p2", &stru_2A00328, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00340.value = 0;
  stru_2A00340.name = "US1101p3";
  dword_2A00350 = FLog::RegisterFlag("US1101p3", &stru_2A00340, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00358.value = 0;
  stru_2A00358.name = "US1101p4";
  dword_2A00368 = FLog::RegisterFlag("US1101p4", &stru_2A00358, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0036C = FLog::RegisterInt("JoinConfigFuture", &dword_284F3D8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00370.value = 0;
  stru_2A00370.name = "JoinConfigClbCheck";
  dword_2A00380 = FLog::RegisterFlag("JoinConfigClbCheck", &stru_2A00370, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00388 = FLog::RegisterInt("JoinLimitAndroid", &dword_2A00384, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00390 = FLog::RegisterInt("JoinLimitIos", &dword_2A0038C, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00398 = FLog::RegisterInt("JoinLimitUwp", &dword_2A00394, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A003A0 = FLog::RegisterInt("JoinLimitXbox", &dword_2A0039C, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A003A8 = FLog::RegisterInt("JoinLimitOsx", &dword_2A003A4, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A003B0 = FLog::RegisterInt("JoinLimitWin32", &dword_2A003AC, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A003B4 = FLog::RegisterInt("ChallengeActions", &dword_284F420, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A003BC = FLog::RegisterInt("CLI120342p3", &dword_2A003B8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A003C4 = FLog::RegisterInt("CLI120342p4", &dword_2A003C0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A003C8 = FLog::RegisterInt("CLI120342p6", &dword_284F440, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A003D0 = FLog::RegisterInt("CLI120342p62", &dword_2A003CC, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A003D4 = FLog::RegisterInt("VersionDlc", &dword_284F458, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A003D8 = FLog::RegisterInt("VersionDlc2", &dword_284F468, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A003E0.value = 0;
  stru_2A003E0.name = "EnableDlc";
  dword_2A003F0 = FLog::RegisterFlag("EnableDlc", &stru_2A003E0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A003F8.value = 0;
  stru_2A003F8.name = "RequireDlc";
  dword_2A00408 = FLog::RegisterFlag("RequireDlc", &stru_2A003F8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00410.value = 0;
  stru_2A00410.name = "DebugFlushDlc";
  dword_2A00420 = FLog::RegisterFlag("DebugFlushDlc", &stru_2A00410, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00428.value = 0;
  stru_2A00428.name = "DebugEmergencyUnregisterDlc";
  dword_2A00438 = FLog::RegisterFlag("DebugEmergencyUnregisterDlc", &stru_2A00428, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00440.value = 0;
  stru_2A00440.name = "KickDlc";
  dword_2A00450 = FLog::RegisterFlag("KickDlc", &stru_2A00440, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00458.value = 0;
  stru_2A00458.name = "KickDlc2";
  dword_2A00468 = FLog::RegisterFlag("KickDlc2", &stru_2A00458, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A00478 = 0;
  byte_2A00470 = 12;
  memset(&dword_2A00471, 46, 6);
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A00470, &dso_handle);
  dword_2A00488 = FLog::RegisterString("MaskDlc", (std::string *)&byte_2A00470, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00490 = FLog::RegisterInt("DlcReportPerMyriad", &dword_2A0048C, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00498 = FLog::RegisterInt("DlcReportPerMyriad2", &dword_2A00494, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A004A0 = FLog::RegisterInt("MwcReportPerMyriad", &dword_2A0049C, FastVarType::FASTVARTYPE_DYNAMIC);
  configString = 0;
  qword_2A004C0 = 0;
  qword_2A004C0 = (__int64)operator new(0x30u);
  configString = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)qword_2A004C0, "....7....6....5..rr4....3....2....1....0");
  __cxa_atexit((void (*)(void *))&std::string::~string, &configString, &dso_handle);
  dword_2A004C8 = FLog::RegisterString("US30605p1", (std::string *)&configString, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A004D0 = 0;
  qword_2A004E0 = 0;
  qword_2A004E0 = (__int64)operator new(0x30u);
  xmmword_2A004D0 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)qword_2A004E0, "____7____6____5____4__..3....2....1....0");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A004D0, &dso_handle);
  dword_2A004E8 = FLog::RegisterString("US30605p2", (std::string *)&xmmword_2A004D0, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A004F0 = 0;
  qword_2A00500 = 0;
  qword_2A00500 = (__int64)operator new(0x30u);
  xmmword_2A004F0 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)qword_2A00500, "....7....6....5....4....3....2....1._..0");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A004F0, &dso_handle);
  dword_2A00508 = FLog::RegisterString("US30605p3", (std::string *)&xmmword_2A004F0, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A00510 = 0;
  qword_2A00520 = 0;
  qword_2A00520 = (__int64)operator new(0x30u);
  xmmword_2A00510 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)qword_2A00520, "____7____6____5____4____3____2____1____0");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A00510, &dso_handle);
  dword_2A00528 = FLog::RegisterString("US30605p4", (std::string *)&xmmword_2A00510, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A00530 = 0;
  qword_2A00540 = 0;
  qword_2A00540 = (__int64)operator new(0x30u);
  xmmword_2A00530 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)qword_2A00540, "....7....6....5rrrr4rrrr3....2....1....0");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A00530, &dso_handle);
  dword_2A00548 = FLog::RegisterString("US30605p5", (std::string *)&xmmword_2A00530, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A00550 = 0;
  qword_2A00560 = 0;
  qword_2A00560 = (__int64)operator new(0x30u);
  xmmword_2A00550 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)qword_2A00560, "__..7....6....5....4....3....2....1....0");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A00550, &dso_handle);
  dword_2A00568 = FLog::RegisterString("US30605p6", (std::string *)&xmmword_2A00550, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A00570 = 0;
  qword_2A00580 = 0;
  qword_2A00580 = (__int64)operator new(0x30u);
  xmmword_2A00570 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)qword_2A00580, "____7____6____5____4____3____2___.1....0");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A00570, &dso_handle);
  dword_2A00588 = FLog::RegisterString("US30605p7", (std::string *)&xmmword_2A00570, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A00590 = 0;
  qword_2A005A0 = 0;
  qword_2A005A0 = (__int64)operator new(0x30u);
  xmmword_2A00590 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)qword_2A005A0, "rrrr7rrrr6rrrr5rrrr4rrrr3rrrr2rrrr1rrrr0");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A00590, &dso_handle);
  dword_2A005A8 = FLog::RegisterString("US30605p7d", (std::string *)&xmmword_2A00590, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A005AC = FLog::RegisterInt("US30605p7t", &dword_284F508, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A005B0 = 0;
  qword_2A005C0 = 0;
  qword_2A005C0 = (__int64)operator new(0x30u);
  xmmword_2A005B0 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)qword_2A005C0, "__::7::::6::::5::::4::::3::::2::::1::::0");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A005B0, &dso_handle);
  dword_2A005C8 = FLog::RegisterString("US30605p8", (std::string *)&xmmword_2A005B0, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A005D0 = 0;
  qword_2A005E0 = 0;
  qword_2A005E0 = (__int64)operator new(0x30u);
  xmmword_2A005D0 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)qword_2A005E0, "____7____6____5____4____3____2____1____0");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A005D0, &dso_handle);
  dword_2A005E8 = FLog::RegisterString(
                    "PlayerVerificationConfig",
                    (std::string *)&xmmword_2A005D0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A005F0.value = 0;
  stru_2A005F0.name = "US2017";
  dword_2A00600 = FLog::RegisterFlag("US2017", &stru_2A005F0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00604 = FLog::RegisterInt("US1436p0", &dword_284F530, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00608 = FLog::RegisterInt("US1436p1", &dword_284F540, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0060C = FLog::RegisterInt("US1436p2", &dword_284F550, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00610 = FLog::RegisterInt("US1436p3", &dword_284F560, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00614 = FLog::RegisterInt("US1436p4", &dword_284F570, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00618 = FLog::RegisterInt("US1436p5", &dword_284F580, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0061C = FLog::RegisterInt("US1436p6", &dword_284F590, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00620 = FLog::RegisterInt("EnableCheckAfter", &dword_284F5A0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00624 = FLog::RegisterInt("AnotherTimeout", &dword_284F5B0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00628 = FLog::RegisterInt("AnotherTimeout2", &dword_284F5C0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00630.value = 0;
  stru_2A00630.name = "BattleOverride";
  dword_2A00640 = FLog::RegisterFlag("BattleOverride", &stru_2A00630, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00648.value = 0;
  stru_2A00648.name = "OptimizeBcsMethod2";
  dword_2A00658 = FLog::RegisterFlag("OptimizeBcsMethod2", &stru_2A00648, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00660.value = 0;
  stru_2A00660.name = "BlockedIPMonitorOnly";
  dword_2A00670 = FLog::RegisterFlag("BlockedIPMonitorOnly", &stru_2A00660, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00678.value = 1;
  stru_2A00678.name = "US28292p0";
  dword_2A00688 = FLog::RegisterFlag("US28292p0", &stru_2A00678, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00690.value = 0;
  stru_2A00690.name = "US28292p1";
  dword_2A006A0 = FLog::RegisterFlag("US28292p1", &stru_2A00690, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A006A8.value = 1;
  stru_2A006A8.name = "US28292p2";
  dword_2A006B8 = FLog::RegisterFlag("US28292p2", &stru_2A006A8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A006C0.value = 0;
  stru_2A006C0.name = "US28292p3";
  dword_2A006D0 = FLog::RegisterFlag("US28292p3", &stru_2A006C0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A006D8.value = 0;
  stru_2A006D8.name = "US28814";
  dword_2A006E8 = FLog::RegisterFlag("US28814", &stru_2A006D8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A006F0.value = 0;
  stru_2A006F0.name = "US29001p1";
  dword_2A00700 = FLog::RegisterFlag("US29001p1", &stru_2A006F0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00708.value = 0;
  stru_2A00708.name = "US29001p2";
  dword_2A00718 = FLog::RegisterFlag("US29001p2", &stru_2A00708, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00720.value = 0;
  stru_2A00720.name = "US29001p3";
  dword_2A00730 = FLog::RegisterFlag("US29001p3", &stru_2A00720, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00738.value = 0;
  stru_2A00738.name = "US29001p4";
  dword_2A00748 = FLog::RegisterFlag("US29001p4", &stru_2A00738, FastVarType::FASTVARTYPE_DYNAMIC);
  Input = 0;
  qword_2A00760 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &Input, &dso_handle);
  dword_2A00768 = FLog::RegisterString("CLI25029Config", (std::string *)&Input, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0076C = FLog::RegisterInt("Rtl6InfluxHundredthsPercentage", &dword_284F638, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00770.value = 0;
  stru_2A00770.name = "HashConfigP1";
  dword_2A00780 = FLog::RegisterFlag("HashConfigP1", &stru_2A00770, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00788.value = 0;
  stru_2A00788.name = "HashConfigP2";
  dword_2A00798 = FLog::RegisterFlag("HashConfigP2", &stru_2A00788, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A007A0.value = 0;
  stru_2A007A0.name = "HashConfigP7";
  dword_2A007B0 = FLog::RegisterFlag("HashConfigP7", &stru_2A007A0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A007B4 = FLog::RegisterInt("HashConfigP9", &dword_284F660, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A007B8.value = 0;
  stru_2A007B8.name = "US29002p1";
  dword_2A007C8 = FLog::RegisterFlag("US29002p1", &stru_2A007B8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A007D0.value = 0;
  stru_2A007D0.name = "US29002p2";
  dword_2A007E0 = FLog::RegisterFlag("US29002p2", &stru_2A007D0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A007E8.value = 0;
  stru_2A007E8.name = "US29002p3";
  dword_2A007F8 = FLog::RegisterFlag("US29002p3", &stru_2A007E8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00800.value = 0;
  stru_2A00800.name = "US29003p1";
  dword_2A00810 = FLog::RegisterFlag("US29003p1", &stru_2A00800, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00818.value = 0;
  stru_2A00818.name = "US29003p2";
  dword_2A00828 = FLog::RegisterFlag("US29003p2", &stru_2A00818, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00830.value = 0;
  stru_2A00830.name = "US29004p1";
  dword_2A00840 = FLog::RegisterFlag("US29004p1", &stru_2A00830, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00848.value = 0;
  stru_2A00848.name = "US29004p2";
  dword_2A00858 = FLog::RegisterFlag("US29004p2", &stru_2A00848, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0085C = FLog::RegisterInt("Rtl8InfluxHundredthsPercentage", &dword_284F6A8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00860 = FLog::RegisterInt("AslrPmcPermyriad", &dword_284F6B8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00864 = FLog::RegisterInt("AacReportPerMyriad", &dword_284F6C8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00868 = FLog::RegisterInt("MscReportPerMyriad", &dword_284F6D8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0086C = FLog::RegisterInt("CsReportPerMyriad", &dword_284F6E8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00874 = FLog::RegisterInt("TestId", &dword_2A00870, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00878.value = 0;
  stru_2A00878.name = "RCC20608";
  dword_2A00888 = FLog::RegisterFlag("RCC20608", &stru_2A00878, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A00890 = 0;
  qword_2A008A0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A00890, &dso_handle);
  dword_2A008A8 = FLog::RegisterString("US20608", (std::string *)&xmmword_2A00890, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A008B0 = FLog::RegisterInt("RCC21289", &dword_2A008AC, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A008B8.value = 0;
  stru_2A008B8.name = "RCC26858";
  dword_2A008C8 = FLog::RegisterFlag("RCC26858", &stru_2A008B8, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A008D0 = 0;
  qword_2A008E0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A008D0, &dso_handle);
  dword_2A008E8 = FLog::RegisterString("US26858", (std::string *)&xmmword_2A008D0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A008EC = FLog::RegisterInt("UI26858", &dword_284F728, FastVarType::FASTVARTYPE_STATIC);
  stru_2A008F0.value = 0;
  stru_2A008F0.name = "RCC27842";
  dword_2A00900 = FLog::RegisterFlag("RCC27842", &stru_2A008F0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00908.value = 0;
  stru_2A00908.name = "RCC27989";
  dword_2A00918 = FLog::RegisterFlag("RCC27989", &stru_2A00908, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00920 = FLog::RegisterInt("RCC28441", &dword_2A0091C, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00928.value = 0;
  stru_2A00928.name = "RCC26856";
  dword_2A00938 = FLog::RegisterFlag("RCC26856", &stru_2A00928, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00940.value = 0;
  stru_2A00940.name = "RCC30497";
  dword_2A00950 = FLog::RegisterFlag("RCC30497", &stru_2A00940, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00958.value = 0;
  stru_2A00958.name = "RCC30937";
  dword_2A00968 = FLog::RegisterFlag("RCC30937", &stru_2A00958, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00970.value = 0;
  stru_2A00970.name = "RCC31175";
  dword_2A00980 = FLog::RegisterFlag("RCC31175", &stru_2A00970, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00988.value = 0;
  stru_2A00988.name = "RCC31320";
  dword_2A00998 = FLog::RegisterFlag("RCC31320", &stru_2A00988, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0099C = FLog::RegisterInt("Rtl9InfluxHundredthsPercentage", &dword_284F778, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A009A0.value = 0;
  stru_2A009A0.name = "PpjKick";
  dword_2A009B0 = FLog::RegisterFlag("PpjKick", &stru_2A009A0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A009B4 = FLog::RegisterInt("RtlAInfluxHundredthsPercentage", &dword_284F790, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A009B8.value = 1;
  stru_2A009B8.name = "CheckExeIntegrity";
  dword_2A009C8 = FLog::RegisterFlag("CheckExeIntegrity", &stru_2A009B8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A009D0.value = 0;
  stru_2A009D0.name = "DisableKicksForRelease";
  dword_2A009E0 = FLog::RegisterFlag("DisableKicksForRelease", &stru_2A009D0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A009E8.value = 0;
  stru_2A009E8.name = "DisableKicksGlobally";
  dword_2A009F8 = FLog::RegisterFlag("DisableKicksGlobally", &stru_2A009E8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00A00.value = 0;
  stru_2A00A00.name = "FastFixForFiends";
  dword_2A00A10 = FLog::RegisterFlag("FastFixForFiends", &stru_2A00A00, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00A18.value = 0;
  stru_2A00A18.name = "FastFixForFiends2";
  dword_2A00A28 = FLog::RegisterFlag("FastFixForFiends2", &stru_2A00A18, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00A30.value = 0;
  stru_2A00A30.name = "DebugRequireRbxSig3";
  dword_2A00A40 = FLog::RegisterFlag("DebugRequireRbxSig3", &stru_2A00A30, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A00A44 = FLog::RegisterInt("BcsReportingPerMyriad", &dword_284F7D0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00A48.value = 0;
  stru_2A00A48.name = "ReportConfigMaskError";
  dword_2A00A58 = FLog::RegisterFlag("ReportConfigMaskError", &stru_2A00A48, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00A60.value = 0;
  stru_2A00A60.name = "AdditionalReportingForDebug";
  dword_2A00A70 = FLog::RegisterFlag("AdditionalReportingForDebug", &stru_2A00A60, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00A78.value = 0;
  stru_2A00A78.name = "ChangeTheWayYouReportBcs";
  dword_2A00A88 = FLog::RegisterFlag("ChangeTheWayYouReportBcs", &stru_2A00A78, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00A90.value = 0;
  stru_2A00A90.name = "RCC30616";
  dword_2A00AA0 = FLog::RegisterFlag("RCC30616", &stru_2A00A90, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00AA8.value = 0;
  stru_2A00AA8.name = "UseCorrectIncompatibleVersionMessage";
  dword_2A00AB8 = FLog::RegisterFlag(
                    "UseCorrectIncompatibleVersionMessage",
                    &stru_2A00AA8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A00AD0.current_ = 0;
  *(_OWORD *)&stru_2A00AD0.bucket_count_ = 0x10u;
  stru_2A00AD0.mlf_ = 1.0;
  *(_OWORD *)&stru_2A00AD0.max_load_ = 0;
  __cxa_atexit(
    (void (*)(void *))boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::~unordered_set,
    &stru_2A00AD0,
    &dso_handle);
}


