// Address: 0x102a020 | Name: _ZN3RBX8Security15netPmcHashCheckERKNS0_15NetPmcChallengeE
uint32_t __fastcall RBX::Security::netPmcHashCheck(const RBX::Security::NetPmcChallenge *challenge)
{
  unsigned __int64 size; // rax
  __m128i v2; // xmm0
  const __m128i *base; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdx
  __m128i si128; // xmm1
  __m128i v7; // xmm2
  __m128i v8; // xmm3
  __m128i v9; // xmm3
  __m128i v10; // xmm3

  size = challenge->size;
  v2 = _mm_shuffle_epi32(_mm_cvtsi32_si128(challenge->seed), 0);
  if ( size >= 0x10 )
  {
    base = (const __m128i *)challenge->base;
    v4 = size >> 4;
    v5 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E95A0);
    v7 = _mm_load_si128((const __m128i *)(&stru_3EAB50.functor.data + 8));
    do
    {
      v8 = _mm_loadu_si128(base);
      v9 = _mm_add_epi32(
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(v8, si128), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v8, 245), si128), 232)),
             v2);
      v10 = _mm_or_si128(_mm_slli_epi32(v9, 0x11u), _mm_srli_epi32(v9, 0xFu));
      v2 = _mm_unpacklo_epi32(
             _mm_shuffle_epi32(_mm_mul_epu32(v10, v7), 232),
             _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v10, 245), v7), 232));
      ++base;
      ++v5;
    }
    while ( v5 < v4 );
  }
  return (_mm_cvtsi128_si32(_mm_shuffle_epi32(v2, 229))
        + _mm_cvtsi128_si32(_mm_shuffle_epi32(v2, 78))
        - _mm_cvtsi128_si32(_mm_shuffle_epi32(v2, 231)))
       ^ _mm_cvtsi128_si32(v2);
}


// Address: 0x102a0e0 | Name: _ZN3RBX8Security12NetPmcServerC2Ev
void __fastcall RBX::Security::NetPmcServer::NetPmcServer(RBX::Security::NetPmcServer *this)
{
  unsigned __int64 v1; // rcx
  __int64 i; // rax
  unsigned __int64 v3; // rbp
  __int64 v4; // r15
  std::uniform_int_distribution<long>::result_type v5; // r12
  unsigned __int64 v6; // rbp
  std::uniform_int_distribution<long>::result_type v7; // rax
  char v8; // cl
  RBX::Random v9; // [rsp+8h] [rbp-60h] BYREF
  std::uniform_int_distribution<long>::param_type __p; // [rsp+10h] [rbp-58h] BYREF
  std::uniform_int_distribution<long> v11; // [rsp+20h] [rbp-48h] BYREF

  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *(_OWORD *)((char *)this + 9) = 0;
  *(_OWORD *)this = 0;
  boost::mutex::mutex((boost::mutex *)((char *)this + 56));
  *((_DWORD *)this + 24) = 1;
  *(_OWORD *)((char *)this + 104) = 0;
  v1 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  if ( v1 > 0x7F )
  {
    if ( v1 != 128 )
      *((_QWORD *)this + 1) = *(_QWORD *)this + 128LL;
  }
  else
  {
    std::vector<unsigned char>::__append(this, 128 - v1);
  }
  for ( i = 0; i != 128; i += 4 )
  {
    *(_BYTE *)(*(_QWORD *)this + i) = i;
    *(_BYTE *)(*(_QWORD *)this + i + 1) = i + 1;
    *(_BYTE *)(*(_QWORD *)this + i + 2) = i + 2;
    *(_BYTE *)(*(_QWORD *)this + i + 3) = i + 3;
  }
  v3 = *(_QWORD *)this;
  v4 = *((_QWORD *)this + 1);
  v9.state = 0;
  RBX::Random::Random(&v9);
  if ( (__int64)(v4 - v3) >= 2 )
  {
    v11 = (std::uniform_int_distribution<long>)_mm_slli_si128((__m128i)0x7FFFFFFFFFFFFFFFuLL, 8);
    v5 = v4 - 1 - v3;
    if ( v4 - 1 > v3 )
    {
      v6 = v3 + 1;
      do
      {
        __p.__a_ = 0;
        __p.__b_ = v5;
        v7 = std::uniform_int_distribution<long>::operator()<RBX::random_generator>(
               &v11,
               (RBX::random_generator *)&v9,
               &__p);
        if ( v7 )
        {
          v8 = *(_BYTE *)(v6 - 1);
          *(_BYTE *)(v6 - 1) = *(_BYTE *)(v6 + v7 - 1);
          *(_BYTE *)(v6 + v7 - 1) = v8;
        }
        --v5;
        ++v6;
      }
      while ( v4 != v6 );
    }
  }
}


// Address: 0x102a290 | Name: _ZN3RBX8Security12NetPmcServer16canSendChallengeEPKNS_7Network10ReplicatorE
bool __fastcall RBX::Security::NetPmcServer::canSendChallenge(
        RBX::Security::NetPmcServer *this,
        const RBX::Network::Replicator *rep)
{
  const RBX::DataModel *v2; // rax
  const RBX::DataModel *v3; // r15
  const RBX::Player *v4; // rax
  unsigned __int64 v5; // rbx
  int64_t UserID; // rax
  bool v7; // al

  v2 = RBX::DataModel::get((const RBX::Instance *)rep);
  if ( v2 )
  {
    v3 = v2;
    v4 = (const RBX::Player *)(*(__int64 (__fastcall **)(const RBX::Network::Replicator *))(*(_QWORD *)rep + 336LL))(rep);
    if ( v4 )
    {
      v5 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v3 + 234) + 4LL) - (unsigned int)*((_QWORD *)v3 + 234)) << 32)
         | (**((_DWORD **)v3 + 234) - (unsigned int)*((_QWORD *)v3 + 234));
      UserID = RBX::Player::getUserID(v4);
      *((_BYTE *)this + 96) = v5 == UserID;
      if ( v5 != UserID )
      {
        if ( *((_BYTE *)this + 97)
          || (*((_BYTE *)this + 97) = RBX::DataModel::getNumPlayers(v3) > dword_2858460, !*((_BYTE *)this + 96)) )
        {
          if ( !*((_BYTE *)this + 98) )
            *((_BYTE *)this + 98) = *((_DWORD *)v3 + 278) > dword_2858470;
        }
      }
    }
  }
  v7 = *((double *)rep + 251) >= (double)dword_2858480 && *((double *)rep + 330) >= (double)dword_2858490;
  *((_BYTE *)this + 99) = v7;
  return !*((_BYTE *)this + 96) && *((_BYTE *)this + 97) && *((_BYTE *)this + 98) != 0 && v7;
}


// Address: 0x102a390 | Name: _ZNK3RBX8Security12NetPmcServer17generateDebugInfoEPKNS_7Network10ReplicatorERjS6_S6_
unsigned int __fastcall RBX::Security::NetPmcServer::generateDebugInfo(
        const RBX::Security::NetPmcServer *this,
        const RBX::Network::Replicator *rep,
        uint32_t *sent,
        uint32_t *recv,
        uint32_t *pending)
{
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r9
  unsigned int result; // eax

  v5 = *((_QWORD *)this + 13);
  v6 = *((_QWORD *)this + 14);
  result = *((unsigned __int8 *)this + 96)
         | (2 * *((unsigned __int8 *)this + 97))
         | (4 * *((unsigned __int8 *)this + 98))
         | (8 * (*((double *)rep + 251) >= (double)dword_2858480))
         | (16 * (*((double *)rep + 330) >= (double)dword_2858490))
         | (32 * (v6 > 1))
         | ((v5 > 0x80) << 10)
         | ((v5 > 0x20) << 8)
         | ((v5 > 1) << 6)
         | ((v6 > 0x20) << 7)
         | ((v6 > 0x80) << 9);
  *sent = v5;
  *recv = v6;
  *pending = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
  return result;
}


// Address: 0x102a490 | Name: _ZN3RBX8Security12NetPmcServer18getRandomChallengeEv
uint8_t __fastcall RBX::Security::NetPmcServer::getRandomChallenge(RBX::Security::NetPmcServer *this)
{
  __int64 v1; // rax
  unsigned __int64 v2; // rbx
  __int64 v3; // rbp
  std::uniform_int_distribution<long>::result_type v4; // r14
  unsigned __int64 v5; // rbx
  std::uniform_int_distribution<long>::result_type v6; // rax
  char v7; // cl
  RBX::Random v9; // [rsp+8h] [rbp-60h] BYREF
  std::uniform_int_distribution<long>::param_type __p; // [rsp+10h] [rbp-58h] BYREF
  std::uniform_int_distribution<long> v11; // [rsp+20h] [rbp-48h] BYREF

  v1 = *((unsigned __int8 *)this + 24);
  v2 = *(_QWORD *)this;
  v3 = *((_QWORD *)this + 1);
  v4 = v3 + ~*(_QWORD *)this;
  if ( v4 == v1 )
  {
    v9.state = 0;
    RBX::Random::Random(&v9);
    if ( (__int64)(v3 - v2) >= 2 )
    {
      v11 = (std::uniform_int_distribution<long>)_mm_slli_si128((__m128i)0x7FFFFFFFFFFFFFFFuLL, 8);
      if ( v3 - 1 > v2 )
      {
        v5 = v2 + 1;
        do
        {
          __p.__a_ = 0;
          __p.__b_ = v4;
          v6 = std::uniform_int_distribution<long>::operator()<RBX::random_generator>(
                 &v11,
                 (RBX::random_generator *)&v9,
                 &__p);
          if ( v6 )
          {
            v7 = *(_BYTE *)(v5 - 1);
            *(_BYTE *)(v5 - 1) = *(_BYTE *)(v5 + v6 - 1);
            *(_BYTE *)(v5 + v6 - 1) = v7;
          }
          --v4;
          ++v5;
        }
        while ( v3 != v5 );
      }
    }
    *((_BYTE *)this + 24) = 0;
    v2 = *(_QWORD *)this;
    LOBYTE(v1) = 0;
  }
  *((_BYTE *)this + 24) = v1 + 1;
  return *(_BYTE *)(v2 + (unsigned __int8)v1);
}


// Address: 0x102a580 | Name: _ZN3RBX8Security12NetPmcServer13sendChallengeEh
bool __fastcall RBX::Security::NetPmcServer::sendChallenge(RBX::Security::NetPmcServer *this, uint8_t idx)
{
  uint8_t *v3; // r12
  uint8_t *v4; // r15
  char *v5; // rdi
  _BYTE *v6; // r14
  signed __int64 v7; // r12
  unsigned __int64 v8; // r15
  size_t v9; // r15
  _BYTE *v10; // rbp
  char *v11; // r15
  struct _Unwind_Exception *v13; // rbx
  boost::unique_lock<boost::mutex> v14; // [rsp+8h] [rbp-40h] BYREF

  ++*((_QWORD *)this + 13);
  v14.m = (boost::mutex *)((char *)this + 56);
  v14.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v14);
  v3 = (uint8_t *)*((_QWORD *)this + 5);
  v4 = (uint8_t *)*((_QWORD *)this + 6);
  if ( v3 != v4 )
  {
    *v3 = idx;
    ++*((_QWORD *)this + 5);
    if ( !v14.is_locked )
      return 1;
    goto LABEL_17;
  }
  v5 = (char *)this + 32;
  v6 = (_BYTE *)*((_QWORD *)this + 4);
  v7 = v3 - v6;
  if ( v7 + 1 < 0 )
  {
    v13 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(v5);
    if ( v14.is_locked )
      boost::mutex::unlock(v14.m);
    _Unwind_Resume(v13);
  }
  v8 = v4 - v6;
  if ( v8 > 0x3FFFFFFFFFFFFFFELL )
  {
    v9 = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v9 = 2 * v8;
    if ( v9 < v7 + 1 )
      v9 = v7 + 1;
    if ( !v9 )
    {
      v9 = 0;
      v10 = 0;
      goto LABEL_12;
    }
  }
  v10 = operator new(v9);
LABEL_12:
  v11 = &v10[v9];
  v10[v7] = idx;
  if ( v7 > 0 )
    memcpy(v10, v6, v7);
  *((_QWORD *)this + 4) = v10;
  *((_QWORD *)this + 5) = &v10[v7 + 1];
  *((_QWORD *)this + 6) = v11;
  if ( v6 )
    operator delete(v6);
  if ( v14.is_locked )
LABEL_17:
    boost::mutex::unlock(v14.m);
  return 1;
}


// Address: 0x102a6c0 | Name: _ZN3RBX8Security12NetPmcServer14removeFromListEh
bool __fastcall RBX::Security::NetPmcServer::removeFromList(RBX::Security::NetPmcServer *this, uint8_t challengeNum)
{
  _BYTE *v2; // rbx
  _BYTE *v3; // r15
  size_t v4; // r15
  bool v5; // bl
  boost::unique_lock<boost::mutex> v7; // [rsp+8h] [rbp-30h] BYREF

  ++*((_QWORD *)this + 14);
  v7.m = (boost::mutex *)((char *)this + 56);
  v7.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v7);
  v2 = (_BYTE *)*((_QWORD *)this + 4);
  v3 = (_BYTE *)*((_QWORD *)this + 5);
  if ( v2 != v3 )
  {
    while ( *v2 != challengeNum )
    {
      if ( v3 == ++v2 )
        goto LABEL_10;
    }
  }
  if ( v2 == v3 )
  {
LABEL_10:
    v5 = 0;
    if ( !v7.is_locked )
      return v5;
LABEL_11:
    boost::mutex::unlock(v7.m);
    return v5;
  }
  v4 = v3 - (v2 + 1);
  if ( v4 )
    memmove(v2, v2 + 1, v4);
  *((_QWORD *)this + 5) = &v2[v4];
  v5 = 1;
  if ( v7.is_locked )
    goto LABEL_11;
  return v5;
}


// Address: 0x102a770 | Name: _ZNK3RBX8Security12NetPmcServer11checkResultEhjm
bool __fastcall RBX::Security::NetPmcServer::checkResult(
        const RBX::Security::NetPmcServer *this,
        uint8_t idx,
        uint32_t response,
        uint64_t correct)
{
  unsigned __int64 v5; // rax

  v5 = RBX::Security::teaDecrypt(correct);
  return (_DWORD)v5 == response && HIDWORD(v5) == idx;
}


// Address: 0x102a7a0 | Name: _ZN3RBX8Security13AslrPmcServer20processGoldHashQueueEv
bool __fastcall RBX::Security::AslrPmcServer::processGoldHashQueue(RBX::Security::AslrPmcServer *this)
{
  char *v2; // r14
  char i; // cl
  __int64 v4; // rdi
  void **v5; // r8
  unsigned __int64 v6; // rsi
  _QWORD *v7; // rax
  __int64 v8; // r13
  __int64 v9; // r12
  char v10; // r15
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r12
  _DWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  char v18; // al
  __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  _BYTE *v21; // rcx
  unsigned __int64 v22; // rsi
  __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  _BYTE *v27; // rcx
  unsigned __int64 v28; // rsi
  __int128 v29; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v2 = (char *)this + 192;
  for ( i = 0; ; i = 1 )
  {
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 36, 1, 0) )
      ;
    v4 = *((_QWORD *)this + 17);
    if ( !v4 )
      break;
    v5 = (void **)*((_QWORD *)this + 13);
    v6 = *((_QWORD *)this + 16);
    v7 = v5[v6 / 0xAA];
    v8 = v7[3 * (v6 % 0xAA)];
    v9 = v7[3 * (v6 % 0xAA) + 1];
    v10 = v7[3 * (v6 % 0xAA) + 2];
    *((_QWORD *)this + 17) = v4 - 1;
    *((_QWORD *)this + 16) = ++v6;
    if ( v6 >= 0x154 )
    {
      operator delete(*v5);
      *((_QWORD *)this + 13) += 8LL;
      *((_QWORD *)this + 16) -= 170LL;
    }
    _InterlockedCompareExchange((volatile signed __int32 *)this + 36, 0, 1);
    if ( v10 )
    {
      v11 = *((_QWORD *)this + 19);
      if ( *(_BYTE *)(v11 + 16 * v8 + 8) && *(_QWORD *)(v11 + 16 * v8) != v9 )
      {
        v12 = *((_QWORD *)this + 25);
        if ( v2 == (char *)v12 )
        {
LABEL_26:
          v14 = *((_QWORD *)this + 2);
          v15 = operator new(0x28u);
          v15[4] = 6;
LABEL_28:
          *((_QWORD *)v15 + 3) = v14;
          *((_QWORD *)v15 + 4) = v8;
          *((_QWORD *)v15 + 1) = v2;
          v16 = *((_QWORD *)this + 24);
          *(_QWORD *)v15 = v16;
          *(_QWORD *)(v16 + 8) = v15;
          *((_QWORD *)this + 24) = v15;
          ++*((_QWORD *)this + 26);
          goto LABEL_2;
        }
        while ( *(_QWORD *)(v12 + 32) != v8
             || *(_DWORD *)(v12 + 16) != 6
             || *(_QWORD *)(v12 + 24) != *((_QWORD *)this + 2) )
        {
          v12 = *(_QWORD *)(v12 + 8);
          if ( v2 == (char *)v12 )
            goto LABEL_26;
        }
      }
    }
    else
    {
      v11 = *((_QWORD *)this + 9);
      if ( *(_BYTE *)(v11 + 16 * v8 + 8) && *(_QWORD *)(v11 + 16 * v8) != v9 )
      {
        v13 = *((_QWORD *)this + 25);
        if ( v2 == (char *)v13 )
        {
LABEL_27:
          v14 = *((_QWORD *)this + 2);
          v15 = operator new(0x28u);
          v15[4] = 1;
          goto LABEL_28;
        }
        while ( *(_QWORD *)(v13 + 32) != v8
             || *(_DWORD *)(v13 + 16) != 1
             || *(_QWORD *)(v13 + 24) != *((_QWORD *)this + 2) )
        {
          v13 = *(_QWORD *)(v13 + 8);
          if ( v2 == (char *)v13 )
            goto LABEL_27;
        }
      }
    }
LABEL_2:
    *(_BYTE *)(v11 + 16 * v8 + 9) = 1;
  }
  _InterlockedCompareExchange((volatile signed __int32 *)this + 36, 0, 1);
  if ( (i & 1) == 0 )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 22) + 204LL) )
    {
      HIWORD(v29) = 0;
      ptr = 0;
      LOBYTE(v29) = 24;
      strcpy((char *)&v29 + 1, "notValidated");
      RBX::Security::AslrPmcServer::reportGsiMetricsToEphemeral(this, (const std::string *)&v29);
      if ( (v29 & 1) != 0 )
        operator delete(ptr);
      *(_BYTE *)(*((_QWORD *)this + 22) + 204LL) = 0;
    }
    return 1;
  }
  v17 = *((_QWORD *)this + 9);
  v18 = 1;
  v19 = *((_QWORD *)this + 10) - v17;
  if ( v19 )
  {
    v20 = v19 >> 4;
    v21 = (_BYTE *)(v17 + 9);
    v22 = 0;
    while ( *v21 )
    {
      ++v22;
      v21 += 16;
      if ( v22 >= v20 )
        goto LABEL_40;
    }
    v18 = 0;
  }
LABEL_40:
  if ( stru_2A009D0.value || !v18 || !stru_2A005F0.value )
  {
LABEL_41:
    if ( !v18 )
      return 1;
    goto LABEL_42;
  }
  v24 = *((_QWORD *)this + 19);
  v25 = *((_QWORD *)this + 20) - v24;
  if ( !v25 )
  {
LABEL_42:
    BYTE9(v29) = 100;
    WORD5(v29) = 0;
    HIDWORD(v29) = 0;
    ptr = 0;
    LOBYTE(v29) = 18;
    strcpy((char *)&v29 + 1, "validat");
    RBX::Security::AslrPmcServer::reportGsiMetricsToEphemeral(this, (const std::string *)&v29);
    if ( (v29 & 1) != 0 )
      operator delete(ptr);
    return 1;
  }
  v26 = v25 >> 4;
  v27 = (_BYTE *)(v24 + 9);
  v28 = 0;
  while ( *v27 )
  {
    ++v28;
    v27 += 16;
    if ( v28 >= v26 )
      goto LABEL_41;
  }
  return 1;
}


// Address: 0x102ab20 | Name: _ZN3RBX8Security13AslrPmcServer8pushKickENS0_7AslrPmc10KickReasonEm
bool __fastcall RBX::Security::AslrPmcServer::pushKick(
        RBX::Security::AslrPmcServer *this,
        RBX::Security::AslrPmc::KickReason reason,
        size_t idx)
{
  char *v4; // rbp
  __int64 v5; // rax
  __int64 v7; // r12
  _DWORD *v8; // rax
  __int64 v9; // rcx

  v4 = (char *)this + 192;
  v5 = *((_QWORD *)this + 25);
  if ( (RBX::Security::AslrPmcServer *)((char *)this + 192) == (RBX::Security::AslrPmcServer *)v5 )
  {
LABEL_8:
    v7 = *((_QWORD *)this + 2);
    v8 = operator new(0x28u);
    v8[4] = reason;
    *((_QWORD *)v8 + 3) = v7;
    *((_QWORD *)v8 + 4) = idx;
    *((_QWORD *)v8 + 1) = v4;
    v9 = *((_QWORD *)this + 24);
    *(_QWORD *)v8 = v9;
    *(_QWORD *)(v9 + 8) = v8;
    *((_QWORD *)this + 24) = v8;
    ++*((_QWORD *)this + 26);
    return 1;
  }
  else
  {
    while ( *(_QWORD *)(v5 + 32) != idx
         || *(_DWORD *)(v5 + 16) != reason
         || *(_QWORD *)(v5 + 24) != *((_QWORD *)this + 2) )
    {
      v5 = *(_QWORD *)(v5 + 8);
      if ( v4 == (char *)v5 )
        goto LABEL_8;
    }
    return 0;
  }
}


// Address: 0x102abc0 | Name: _ZN3RBX8Security13AslrPmcServer27reportGsiMetricsToEphemeralERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Security::AslrPmcServer::reportGsiMetricsToEphemeral(
        RBX::Security::AslrPmcServer *this,
        const std::string *metricMsg)
{
  int v2; // eax
  const char *v3; // rdx
  const char *v4; // rcx
  const char *v5; // rbx
  char *v6; // r14
  size_t v7; // rax
  size_t v8; // r12
  char *v9; // r15
  size_t v10; // rbx
  struct _Unwind_Exception *v11; // rax
  struct _Unwind_Exception *v12; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  char v15; // [rsp+20h] [rbp-38h] BYREF
  char v16; // [rsp+21h] [rbp-37h] BYREF
  char *s; // [rsp+30h] [rbp-28h]

  v2 = *((_DWORD *)this + 6);
  if ( v2 > 0 )
    return;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    v3 = (const char *)*((_QWORD *)this + 6);
  else
    v3 = (char *)this + 33;
  v4 = "old";
  if ( !v2 )
    v4 = "current";
  if ( (*(_BYTE *)metricMsg & 1) != 0 )
    v5 = (const char *)*((_QWORD *)metricMsg + 2);
  else
    v5 = (char *)metricMsg + 1;
  RBX::format((RBX *)&v15, "Gsi-%s-%s-%s", v3, v4, v5);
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
      goto LABEL_19;
  }
  memcpy(v9, v6, v8);
LABEL_19:
  v9[v8] = 0;
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&dest, 1, 0);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( (v15 & 1) != 0 )
    operator delete(s);
}


// Address: 0x102ad50 | Name: _ZN3RBX8Security13AslrPmcServer18pushGoldHashResultEmm
bool __fastcall RBX::Security::AslrPmcServer::pushGoldHashResult(
        RBX::Security::AslrPmcServer *this,
        size_t idx,
        size_t result)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  int v11; // [rsp+9h] [rbp-1Fh]
  __int16 v12; // [rsp+Dh] [rbp-1Bh]
  char v13; // [rsp+Fh] [rbp-19h]

  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 36, 1, 0) )
    ;
  v5 = *((_QWORD *)this + 13);
  v6 = *((_QWORD *)this + 14);
  v7 = 170 * ((v6 - v5) >> 3) - 1;
  if ( v6 == v5 )
    v7 = *((_QWORD *)this + 14) - v5;
  v8 = *((_QWORD *)this + 16) + *((_QWORD *)this + 17);
  if ( v7 == v8 )
  {
    std::deque<RBX::Security::AslrPmc::HashPair>::__add_back_capacity((std::deque<RBX::Security::AslrPmc::HashPair> *)this + 2);
    v5 = *((_QWORD *)this + 13);
    v6 = *((_QWORD *)this + 14);
    v8 = *((_QWORD *)this + 17) + *((_QWORD *)this + 16);
  }
  if ( v6 == v5 )
    v9 = 0;
  else
    v9 = *(_QWORD *)(v5 + 8 * (v8 / 0xAA)) + 24 * (v8 % 0xAA);
  *(_QWORD *)v9 = idx;
  *(_QWORD *)(v9 + 8) = result;
  *(_BYTE *)(v9 + 16) = 0;
  *(_BYTE *)(v9 + 23) = v13;
  *(_WORD *)(v9 + 21) = v12;
  *(_DWORD *)(v9 + 17) = v11;
  ++*((_QWORD *)this + 17);
  _InterlockedCompareExchange((volatile signed __int32 *)this + 36, 0, 1);
  return 1;
}


// Address: 0x102ae70 | Name: _ZN3RBX8Security13AslrPmcServer18pushRandHashResultEmm
bool __fastcall RBX::Security::AslrPmcServer::pushRandHashResult(
        RBX::Security::AslrPmcServer *this,
        size_t idx,
        size_t result)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  int v11; // [rsp+9h] [rbp-1Fh]
  __int16 v12; // [rsp+Dh] [rbp-1Bh]
  char v13; // [rsp+Fh] [rbp-19h]

  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 36, 1, 0) )
    ;
  v5 = *((_QWORD *)this + 13);
  v6 = *((_QWORD *)this + 14);
  v7 = 170 * ((v6 - v5) >> 3) - 1;
  if ( v6 == v5 )
    v7 = *((_QWORD *)this + 14) - v5;
  v8 = *((_QWORD *)this + 16) + *((_QWORD *)this + 17);
  if ( v7 == v8 )
  {
    std::deque<RBX::Security::AslrPmc::HashPair>::__add_back_capacity((std::deque<RBX::Security::AslrPmc::HashPair> *)this + 2);
    v5 = *((_QWORD *)this + 13);
    v6 = *((_QWORD *)this + 14);
    v8 = *((_QWORD *)this + 17) + *((_QWORD *)this + 16);
  }
  if ( v6 == v5 )
    v9 = 0;
  else
    v9 = *(_QWORD *)(v5 + 8 * (v8 / 0xAA)) + 24 * (v8 % 0xAA);
  *(_QWORD *)v9 = idx;
  *(_QWORD *)(v9 + 8) = result;
  *(_BYTE *)(v9 + 16) = 1;
  *(_BYTE *)(v9 + 23) = v13;
  *(_WORD *)(v9 + 21) = v12;
  *(_DWORD *)(v9 + 17) = v11;
  ++*((_QWORD *)this + 17);
  _InterlockedCompareExchange((volatile signed __int32 *)this + 36, 0, 1);
  return 1;
}


// Address: 0x102af90 | Name: _ZN3RBX8Security13AslrPmcServer9checkHashEPKjmb
bool __fastcall RBX::Security::AslrPmcServer::checkHash(
        RBX::Security::AslrPmcServer *this,
        const uint32_t *check,
        size_t size,
        bool isRandHash)
{
  std::vector<RBX::Security::AslrPmcServer::HashResult> *v6; // r13
  __int64 v7; // rax
  __int64 v8; // rcx
  size_t v9; // rcx
  __int64 v10; // rax
  int v11; // r14d
  char *v12; // r12
  size_t v13; // r15
  size_t v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbp
  _DWORD *v17; // rax
  __int64 v18; // rcx
  size_t v19; // rsi
  uint32_t v20; // edi
  boost::detail::sp_counted_base *v21; // rbp
  signed __int32 use_count; // eax
  signed __int32 v23; // ett
  boost::detail::sp_counted_base *pi; // rdi
  char *v26; // rbp
  __int64 v27; // rax
  __int64 v28; // r14
  _DWORD *v29; // rax
  __int64 v30; // rcx
  _BOOL4 v31; // [rsp+8h] [rbp-80h]
  size_t v32; // [rsp+10h] [rbp-78h]
  void (**v34)(std::exception *__hidden); // [rsp+20h] [rbp-68h] BYREF
  boost::weak_ptr<RBX::Security::AslrPmcServer> weakPmc; // [rsp+28h] [rbp-60h] BYREF
  RBX::Security::AslrPmc::HashTag tag; // [rsp+38h] [rbp-50h] BYREF

  v6 = (RBX::Security::AslrPmcServer *)((char *)this + 72);
  v31 = isRandHash;
  if ( isRandHash )
    v6 = (RBX::Security::AslrPmcServer *)((char *)this + 152);
  if ( !*((_BYTE *)this + 280) && !RBX::Security::AslrPmcServer::initializeHashes(this) )
  {
    v7 = *(_QWORD *)v6;
    v8 = *((_QWORD *)v6 + 1);
    if ( *(_QWORD *)v6 == v8 )
    {
      v9 = (v8 - v7) >> 4;
      if ( v9 >= size )
      {
        if ( v9 > size )
          *((_QWORD *)v6 + 1) = 16 * size + v7;
      }
      else
      {
        std::vector<RBX::Security::AslrPmcServer::HashResult>::__append(v6, size - v9);
      }
    }
  }
  v10 = *(_QWORD *)v6;
  if ( (__int64)(*((_QWORD *)v6 + 1) - *(_QWORD *)v6) >> 4 == size )
  {
    if ( size )
    {
      v11 = 5 * v31;
      v12 = (char *)this + 192;
      v13 = 0;
      v32 = size;
      while ( 1 )
      {
        v14 = v10 + 16 * v13;
        if ( *(_BYTE *)(v14 + 8) )
        {
          if ( *(_QWORD *)v14 != check[v13] )
          {
            v15 = *((_QWORD *)this + 25);
            if ( v12 == (char *)v15 )
            {
LABEL_21:
              v16 = *((_QWORD *)this + 2);
              v17 = operator new(0x28u);
              v17[4] = v11;
              *((_QWORD *)v17 + 3) = v16;
              size = v32;
              *((_QWORD *)v17 + 4) = v13;
              *((_QWORD *)v17 + 1) = v12;
              v18 = *((_QWORD *)this + 24);
              *(_QWORD *)v17 = v18;
              *(_QWORD *)(v18 + 8) = v17;
              *((_QWORD *)this + 24) = v17;
              ++*((_QWORD *)this + 26);
            }
            else
            {
              while ( *(_QWORD *)(v15 + 32) != v13
                   || *(_DWORD *)(v15 + 16) != v11
                   || *(_QWORD *)(v15 + 24) != *((_QWORD *)this + 2) )
              {
                v15 = *(_QWORD *)(v15 + 8);
                if ( v12 == (char *)v15 )
                  goto LABEL_21;
              }
            }
          }
        }
        else
        {
          v19 = *((_QWORD *)this + 7);
          v20 = *((_DWORD *)this + 16);
          tag.clientVersion = *((_QWORD *)this + 2);
          tag.idx = v13;
          tag.seed = v19;
          tag.newBase = v20;
          tag.isRand = v31;
          *(_QWORD *)v14 = check[v13];
          *(_BYTE *)(16 * v13 + v10 + 8) = 1;
          v21 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 1);
          if ( !v21 )
          {
LABEL_41:
            v34 = off_2875D28;
            boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v34);
          }
          use_count = v21->use_count_;
          do
          {
            if ( !use_count )
              goto LABEL_41;
            v23 = use_count;
            use_count = _InterlockedCompareExchange(&v21->use_count_, use_count + 1, use_count);
          }
          while ( v23 != use_count );
          weakPmc.px = *(boost::weak_ptr<RBX::Security::AslrPmcServer>::element_type **)this;
          weakPmc.pn.pi_ = v21;
          _InterlockedAdd(&v21->weak_count_, 1u);
          if ( !_InterlockedSub(&v21->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
            if ( !_InterlockedSub(&v21->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
          }
          RBX::Security::AslrPmcSharedHasher::getGoldHashAsync(
            *((RBX::Security::AslrPmcSharedHasher **)this + 22),
            &weakPmc,
            &tag);
          pi = weakPmc.pn.pi_;
          size = v32;
          if ( weakPmc.pn.pi_ && !_InterlockedSub(&weakPmc.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( ++v13 >= size )
          break;
        v10 = *(_QWORD *)v6;
      }
    }
    RBX::Security::AslrPmcServer::processGoldHashQueue(this);
    return 1;
  }
  else
  {
    v26 = (char *)this + 192;
    v27 = *((_QWORD *)this + 25);
    if ( (RBX::Security::AslrPmcServer *)((char *)this + 192) == (RBX::Security::AslrPmcServer *)v27 )
    {
LABEL_39:
      v28 = *((_QWORD *)this + 2);
      v29 = operator new(0x28u);
      v29[4] = 3;
      *((_QWORD *)v29 + 3) = v28;
      *((_QWORD *)v29 + 4) = 0;
      *((_QWORD *)v29 + 1) = v26;
      v30 = *((_QWORD *)this + 24);
      *(_QWORD *)v29 = v30;
      *(_QWORD *)(v30 + 8) = v29;
      *((_QWORD *)this + 24) = v29;
      ++*((_QWORD *)this + 26);
    }
    else
    {
      while ( *(_QWORD *)(v27 + 32) || *(_DWORD *)(v27 + 16) != 3 || *(_QWORD *)(v27 + 24) != *((_QWORD *)this + 2) )
      {
        v27 = *(_QWORD *)(v27 + 8);
        if ( v26 == (char *)v27 )
          goto LABEL_39;
      }
    }
    return 0;
  }
}


// Address: 0x102b2f0 | Name: _ZN3RBX8Security13AslrPmcServer16initializeHashesEv
bool __fastcall RBX::Security::AslrPmcServer::initializeHashes(RBX::Security::AslrPmcServer *this)
{
  bool v1; // r15
  __int64 v2; // rbx
  unsigned __int64 v3; // rbp
  __int64 v4; // rax
  __int64 v5; // rax
  bool v6; // bp
  unsigned __int64 v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rax
  unsigned __int64 v11; // r14
  __int64 v12; // rbx
  unsigned __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rax
  bool v16; // bp
  __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rbp
  __int64 v20; // rbx
  __int64 v21; // rax
  _QWORD *v22; // rax
  unsigned __int64 v23; // r14
  __int64 v24; // rax
  unsigned __int64 v25; // rcx
  boost::unique_lock<boost::mutex> v27[3]; // [rsp+0h] [rbp-38h] BYREF

  v1 = 1;
  if ( *((_BYTE *)this + 280) )
    return v1;
  v2 = *((_QWORD *)this + 22);
  if ( !v2 )
    return 0;
  v3 = *((_QWORD *)this + 2);
  v27[0].m = (boost::mutex *)(v2 + 72);
  v27[0].is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(v27);
  v4 = *(_QWORD *)(v2 + 112);
  if ( (*(_QWORD *)(v2 + 120) - v4) >> 4 <= v3 || (v5 = *(_QWORD *)(v4 + 16 * v3)) == 0 )
  {
    v6 = 0;
    if ( !v27[0].is_locked )
      goto LABEL_9;
    goto LABEL_8;
  }
  v6 = *(_BYTE *)(v5 + 128) != 0;
  if ( v27[0].is_locked )
LABEL_8:
    boost::mutex::unlock(v27[0].m);
LABEL_9:
  if ( !v6 )
  {
    v12 = *((_QWORD *)this + 22);
    if ( v12 )
    {
      v13 = *((_QWORD *)this + 2);
      v27[0].m = (boost::mutex *)(v12 + 72);
      v27[0].is_locked = 0;
      boost::unique_lock<boost::mutex>::lock(v27);
      v14 = *(_QWORD *)(v12 + 112);
      if ( (*(_QWORD *)(v12 + 120) - v14) >> 4 > v13 && (v15 = *(_QWORD *)(v14 + 16 * v13)) != 0 )
      {
        v16 = *(_BYTE *)(v15 + 129) != 0;
        if ( !v27[0].is_locked )
        {
LABEL_38:
          if ( v16 )
            *((_BYTE *)this + 281) = 1;
          return 0;
        }
      }
      else
      {
        v16 = 0;
        if ( !v27[0].is_locked )
          goto LABEL_38;
      }
      boost::mutex::unlock(v27[0].m);
      goto LABEL_38;
    }
    return 0;
  }
  v7 = *((_QWORD *)this + 2);
  v8 = *((_QWORD *)this + 22);
  v27[0].m = (boost::mutex *)(v8 + 72);
  v27[0].is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(v27);
  v9 = *(_QWORD *)(v8 + 112);
  if ( (*(_QWORD *)(v8 + 120) - v9) >> 4 < v7 || (v10 = *(_QWORD **)(v9 + 16 * v7)) == 0 )
  {
    v11 = 0;
    if ( !v27[0].is_locked )
      goto LABEL_21;
    goto LABEL_20;
  }
  v11 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(v10[1] - *v10) >> 4);
  if ( v27[0].is_locked )
LABEL_20:
    boost::mutex::unlock(v27[0].m);
LABEL_21:
  v17 = *((_QWORD *)this + 9);
  v18 = (*((_QWORD *)this + 10) - v17) >> 4;
  if ( v11 <= v18 )
  {
    if ( v11 < v18 )
      *((_QWORD *)this + 10) = 16 * v11 + v17;
  }
  else
  {
    std::vector<RBX::Security::AslrPmcServer::HashResult>::__append(
      (RBX::Security::AslrPmcServer *)((char *)this + 72),
      v11 - v18);
  }
  v19 = *((_QWORD *)this + 2);
  v20 = *((_QWORD *)this + 22);
  v27[0].m = (boost::mutex *)(v20 + 72);
  v27[0].is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(v27);
  v21 = *(_QWORD *)(v20 + 112);
  if ( (*(_QWORD *)(v20 + 120) - v21) >> 4 < v19 || (v22 = *(_QWORD **)(v21 + 16 * v19)) == 0 )
  {
    v23 = 0;
    if ( !v27[0].is_locked )
      goto LABEL_31;
    goto LABEL_30;
  }
  v23 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(v22[1] - *v22) >> 4);
  if ( v27[0].is_locked )
LABEL_30:
    boost::mutex::unlock(v27[0].m);
LABEL_31:
  v24 = *((_QWORD *)this + 19);
  v25 = (*((_QWORD *)this + 20) - v24) >> 4;
  if ( v23 <= v25 )
  {
    if ( v23 < v25 )
      *((_QWORD *)this + 20) = 16 * v23 + v24;
    *((_BYTE *)this + 280) = 1;
  }
  else
  {
    std::vector<RBX::Security::AslrPmcServer::HashResult>::__append(
      (RBX::Security::AslrPmcServer *)((char *)this + 152),
      v23 - v25);
    *((_BYTE *)this + 280) = 1;
  }
  return v1;
}


// Address: 0x102b5d0 | Name: _ZN3RBX8Security19AslrPmcSharedHasher16getGoldHashAsyncERN5boost8weak_ptrINS0_13AslrPmcServerEEERKNS0_7AslrPmc7HashTagE
bool __fastcall RBX::Security::AslrPmcSharedHasher::getGoldHashAsync(
        RBX::Security::AslrPmcSharedHasher *this,
        boost::weak_ptr<RBX::Security::AslrPmcServer> *weakPmc,
        const RBX::Security::AslrPmc::HashTag *tag)
{
  boost::weak_ptr<RBX::Security::AslrPmcServer>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // r14
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  RBX::Security::AslrPmc::HashTag *v9; // rax
  RBX::Security::AslrPmc::HashTag v11; // [rsp+0h] [rbp-48h]

  px = weakPmc->px;
  pi = weakPmc->pn.pi_;
  if ( pi )
  {
    _InterlockedAdd(&pi->weak_count_, 1u);
    v11 = *tag;
    _InterlockedAdd(&pi->weak_count_, 1u);
  }
  else
  {
    v11 = *tag;
  }
  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 16, 1, 0) )
    ;
  v5 = *((_QWORD *)this + 3);
  v6 = *((_QWORD *)this + 4);
  v7 = 85 * ((v6 - v5) >> 3) - 1;
  if ( v6 == v5 )
    v7 = *((_QWORD *)this + 4) - v5;
  v8 = *((_QWORD *)this + 6) + *((_QWORD *)this + 7);
  if ( v7 == v8 )
  {
    std::deque<RBX::Security::AslrPmcSharedHasher::GoldHashRequest>::__add_back_capacity((std::deque<RBX::Security::AslrPmcSharedHasher::GoldHashRequest> *)((char *)this + 16));
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4);
    v8 = *((_QWORD *)this + 7) + *((_QWORD *)this + 6);
  }
  if ( v6 == v5 )
    v9 = 0;
  else
    v9 = (RBX::Security::AslrPmc::HashTag *)(*(_QWORD *)(v5 + 8 * (v8 / 0x55)) + 48 * (v8 % 0x55));
  *v9 = v11;
  v9[1].clientVersion = (size_t)px;
  v9[1].idx = (size_t)pi;
  if ( pi )
  {
    _InterlockedAdd(&pi->weak_count_, 1u);
    ++*((_QWORD *)this + 7);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 16, 0, 1);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  else
  {
    ++*((_QWORD *)this + 7);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 16, 0, 1);
  }
  return 1;
}


// Address: 0x102b800 | Name: _ZN3RBX8Security13AslrPmcServerC2EmiRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEmjN5boost10shared_ptrINS0_19AslrPmcSharedHasherEEE
void __fastcall RBX::Security::AslrPmcServer::AslrPmcServer(
        RBX::Security::AslrPmcServer *this,
        size_t clientVersion,
        int clientVersionDiff,
        const std::string *clientPlatformKey,
        size_t seed,
        uint32_t newBase,
        boost::shared_ptr<RBX::Security::AslrPmcSharedHasher> hasher)
{
  __int64 v9; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = clientVersion;
  *((_DWORD *)this + 6) = clientVersionDiff;
  std::string::basic_string((char *)this + 32, clientPlatformKey);
  *((_QWORD *)this + 7) = seed;
  *((_DWORD *)this + 16) = newBase;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 21) = 0;
  *(_OWORD *)((char *)this + 132) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 22) = *(_QWORD *)hasher.px;
  v9 = *((_QWORD *)hasher.px + 1);
  *((_QWORD *)this + 23) = v9;
  if ( v9 )
    _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
  *((_QWORD *)this + 24) = (char *)this + 192;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 26) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_DWORD *)this + 74) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_BYTE *)this + 288) = 0;
  RBX::Security::AslrPmcServer::initializeHashes(this);
}


// Address: 0x102ba20 | Name: _ZN3RBX8Security19AslrPmcSharedHasher13isInitializedEm
bool __fastcall RBX::Security::AslrPmcSharedHasher::isInitialized(
        RBX::Security::AslrPmcSharedHasher *this,
        size_t clientVersion)
{
  __int64 v2; // rax
  __int64 v3; // rax
  bool v4; // bl
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-20h] BYREF

  v6.m = (boost::mutex *)((char *)this + 72);
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  v2 = *((_QWORD *)this + 14);
  if ( (*((_QWORD *)this + 15) - v2) >> 4 > clientVersion )
  {
    v3 = *(_QWORD *)(v2 + 16 * clientVersion);
    if ( v3 )
    {
      v4 = *(_BYTE *)(v3 + 128) != 0;
      if ( !v6.is_locked )
        return v4;
      goto LABEL_6;
    }
  }
  v4 = 0;
  if ( v6.is_locked )
LABEL_6:
    boost::mutex::unlock(v6.m);
  return v4;
}


// Address: 0x102baa0 | Name: _ZN3RBX8Security19AslrPmcSharedHasher15getSectionCountEm
size_t __fastcall RBX::Security::AslrPmcSharedHasher::getSectionCount(
        RBX::Security::AslrPmcSharedHasher *this,
        size_t clientVersion)
{
  __int64 v2; // rax
  _QWORD *v3; // rax
  size_t v4; // rbx
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-20h] BYREF

  v6.m = (boost::mutex *)((char *)this + 72);
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  v2 = *((_QWORD *)this + 14);
  if ( (*((_QWORD *)this + 15) - v2) >> 4 >= clientVersion )
  {
    v3 = *(_QWORD **)(v2 + 16 * clientVersion);
    if ( v3 )
    {
      v4 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(v3[1] - *v3) >> 4);
      if ( !v6.is_locked )
        return v4;
      goto LABEL_6;
    }
  }
  v4 = 0;
  if ( v6.is_locked )
LABEL_6:
    boost::mutex::unlock(v6.m);
  return v4;
}


// Address: 0x102bb30 | Name: _ZN3RBX8Security19AslrPmcSharedHasher7isErrorEm
bool __fastcall RBX::Security::AslrPmcSharedHasher::isError(
        RBX::Security::AslrPmcSharedHasher *this,
        size_t clientVersion)
{
  __int64 v2; // rax
  __int64 v3; // rax
  bool v4; // bl
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-20h] BYREF

  v6.m = (boost::mutex *)((char *)this + 72);
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  v2 = *((_QWORD *)this + 14);
  if ( (*((_QWORD *)this + 15) - v2) >> 4 > clientVersion )
  {
    v3 = *(_QWORD *)(v2 + 16 * clientVersion);
    if ( v3 )
    {
      v4 = *(_BYTE *)(v3 + 129) != 0;
      if ( !v6.is_locked )
        return v4;
      goto LABEL_6;
    }
  }
  v4 = 0;
  if ( v6.is_locked )
LABEL_6:
    boost::mutex::unlock(v6.m);
  return v4;
}


// Address: 0x102bbb0 | Name: _ZN3RBX8Security13AslrPmcServer17hasMutableSectionEv
bool __fastcall RBX::Security::AslrPmcServer::hasMutableSection(RBX::Security::AslrPmcServer *this)
{
  char v1; // bp
  unsigned __int64 v2; // r14
  __int64 v3; // rbp
  __int64 v4; // rax
  __int64 v5; // rax
  boost::unique_lock<boost::mutex> v7; // [rsp+0h] [rbp-28h] BYREF

  v1 = 1;
  if ( !*((_BYTE *)this + 283) )
  {
    v2 = *((_QWORD *)this + 2);
    v3 = *((_QWORD *)this + 22);
    v7.m = (boost::mutex *)(v3 + 72);
    v7.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v7);
    v4 = *(_QWORD *)(v3 + 112);
    if ( (*(_QWORD *)(v3 + 120) - v4) >> 4 > v2 && (v5 = *(_QWORD *)(v4 + 16 * v2)) != 0 && *(_BYTE *)(v5 + 128) )
    {
      v1 = *(_QWORD *)(v5 + 32) != *(_QWORD *)(v5 + 24);
      if ( !v7.is_locked )
        goto LABEL_9;
    }
    else
    {
      v1 = 0;
      if ( !v7.is_locked )
      {
LABEL_9:
        *((_BYTE *)this + 283) = v1;
        return v1;
      }
    }
    boost::mutex::unlock(v7.m);
    goto LABEL_9;
  }
  return v1;
}


// Address: 0x102bc60 | Name: _ZN3RBX8Security19AslrPmcSharedHasher17hasMutableSectionEm
bool __fastcall RBX::Security::AslrPmcSharedHasher::hasMutableSection(
        RBX::Security::AslrPmcSharedHasher *this,
        size_t clientVersion)
{
  __int64 v2; // rax
  __int64 v3; // rax
  bool v4; // bl
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-20h] BYREF

  v6.m = (boost::mutex *)((char *)this + 72);
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  v2 = *((_QWORD *)this + 14);
  if ( (*((_QWORD *)this + 15) - v2) >> 4 > clientVersion )
  {
    v3 = *(_QWORD *)(v2 + 16 * clientVersion);
    if ( v3 )
    {
      if ( *(_BYTE *)(v3 + 128) )
      {
        v4 = *(_QWORD *)(v3 + 32) != *(_QWORD *)(v3 + 24);
        if ( !v6.is_locked )
          return v4;
        goto LABEL_7;
      }
    }
  }
  v4 = 0;
  if ( v6.is_locked )
LABEL_7:
    boost::mutex::unlock(v6.m);
  return v4;
}


// Address: 0x102bcf0 | Name: _ZN3RBX8Security13AslrPmcServer15hasHashFunctionEv
bool __fastcall RBX::Security::AslrPmcServer::hasHashFunction(RBX::Security::AslrPmcServer *this)
{
  char v1; // bp
  unsigned __int64 v2; // r14
  __int64 v3; // rbp
  __int64 v4; // rax
  __int64 v5; // rax
  boost::unique_lock<boost::mutex> v7; // [rsp+0h] [rbp-28h] BYREF

  v1 = 1;
  if ( !*((_BYTE *)this + 284) )
  {
    v2 = *((_QWORD *)this + 2);
    v3 = *((_QWORD *)this + 22);
    v7.m = (boost::mutex *)(v3 + 72);
    v7.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v7);
    v4 = *(_QWORD *)(v3 + 112);
    if ( (*(_QWORD *)(v3 + 120) - v4) >> 4 > v2 && (v5 = *(_QWORD *)(v4 + 16 * v2)) != 0 && *(_BYTE *)(v5 + 128) )
    {
      v1 = *(_DWORD *)(v5 + 104) != 0;
      if ( !v7.is_locked )
        goto LABEL_9;
    }
    else
    {
      v1 = 0;
      if ( !v7.is_locked )
      {
LABEL_9:
        *((_BYTE *)this + 284) = v1;
        return v1;
      }
    }
    boost::mutex::unlock(v7.m);
    goto LABEL_9;
  }
  return v1;
}


// Address: 0x102bd90 | Name: _ZN3RBX8Security19AslrPmcSharedHasher15hasHashFunctionEm
bool __fastcall RBX::Security::AslrPmcSharedHasher::hasHashFunction(
        RBX::Security::AslrPmcSharedHasher *this,
        size_t clientVersion)
{
  __int64 v2; // rax
  __int64 v3; // rax
  bool v4; // bl
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-20h] BYREF

  v6.m = (boost::mutex *)((char *)this + 72);
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  v2 = *((_QWORD *)this + 14);
  if ( (*((_QWORD *)this + 15) - v2) >> 4 > clientVersion )
  {
    v3 = *(_QWORD *)(v2 + 16 * clientVersion);
    if ( v3 )
    {
      if ( *(_BYTE *)(v3 + 128) )
      {
        v4 = *(_DWORD *)(v3 + 104) != 0;
        if ( !v6.is_locked )
          return v4;
        goto LABEL_7;
      }
    }
  }
  v4 = 0;
  if ( v6.is_locked )
LABEL_7:
    boost::mutex::unlock(v6.m);
  return v4;
}


// Address: 0x102be20 | Name: _ZN3RBX8Security13AslrPmcServer21hasAggressiveSecurityEPKNS_7Network10ReplicatorE
bool __fastcall RBX::Security::AslrPmcServer::hasAggressiveSecurity(
        RBX::Security::AslrPmcServer *this,
        const RBX::Network::Replicator *rep)
{
  bool result; // al
  const RBX::DataModel *v3; // rax
  const RBX::DataModel *v4; // r15
  const RBX::Player *v5; // rax
  unsigned __int64 v6; // r12
  int64_t UserID; // rax
  bool v8; // al

  result = 1;
  if ( !*((_BYTE *)this + 282) )
  {
    v3 = RBX::DataModel::get((const RBX::Instance *)rep);
    if ( v3 )
    {
      v4 = v3;
      v5 = (const RBX::Player *)(*(__int64 (__fastcall **)(const RBX::Network::Replicator *))(*(_QWORD *)rep + 336LL))(rep);
      if ( v5 )
      {
        v6 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v4 + 234) + 4LL) - (unsigned int)*((_QWORD *)v4 + 234)) << 32)
           | (**((_DWORD **)v4 + 234) - (unsigned int)*((_QWORD *)v4 + 234));
        UserID = RBX::Player::getUserID(v5);
        *((_BYTE *)this + 285) = v6 == UserID;
        if ( v6 != UserID )
        {
          if ( *((_BYTE *)this + 286)
            || (*((_BYTE *)this + 286) = RBX::DataModel::getNumPlayers(v4) > dword_2858460, !*((_BYTE *)this + 285)) )
          {
            if ( !*((_BYTE *)this + 287) )
              *((_BYTE *)this + 287) = *((_DWORD *)v4 + 278) > dword_2858470;
          }
        }
      }
    }
    v8 = *((double *)rep + 251) >= (double)dword_2858480 && *((double *)rep + 330) >= (double)dword_2858490;
    *((_BYTE *)this + 288) = v8;
    result = !*((_BYTE *)this + 285) && *((_BYTE *)this + 286) && *((_BYTE *)this + 287) != 0 && v8;
    *((_BYTE *)this + 282) = result;
  }
  return result;
}


// Address: 0x102bf50 | Name: _ZN3RBX8Security13AslrPmcServer16initMutableStateEv
bool __fastcall RBX::Security::AslrPmcServer::initMutableState(RBX::Security::AslrPmcServer *this)
{
  RBX::Security::AslrPmcSharedHasher::getMutableState(
    *((RBX::Security::AslrPmcSharedHasher **)this + 22),
    (uint32_t *)this + 60,
    (uint32_t *)this + 64,
    (uintptr_t *)this + 34,
    *((unsigned int *)this + 16),
    *((_QWORD *)this + 2));
  return 1;
}


// Address: 0x102bf90 | Name: _ZN3RBX8Security19AslrPmcSharedHasher15getMutableStateEPjS2_Rmmm
void __fastcall RBX::Security::AslrPmcSharedHasher::getMutableState(
        RBX::Security::AslrPmcSharedHasher *this,
        uint32_t *state,
        uint32_t *orig,
        uintptr_t *loc,
        uintptr_t newBase,
        size_t clientVersion)
{
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  boost::unique_lock<boost::mutex> v13; // [rsp+8h] [rbp-40h] BYREF

  v13.m = (boost::mutex *)((char *)this + 72);
  v13.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v13);
  v10 = *((_QWORD *)this + 14);
  if ( (*((_QWORD *)this + 15) - v10) >> 4 > clientVersion )
  {
    v11 = *(_QWORD *)(v10 + 16 * clientVersion);
    if ( v11 )
    {
      RBX::ProgramMemoryChecker::initMutableState(
        *(_QWORD *)(v11 + 24) + 4LL,
        newBase + *(unsigned int *)(v11 + 100),
        *(_QWORD *)(v11 + 32) - 8LL - *(_QWORD *)(v11 + 24),
        state);
      *loc = newBase + *(unsigned int *)(v11 + 100);
      v12 = *(_QWORD *)(v11 + 32);
      *orig = *(_DWORD *)(v12 - 20);
      orig[1] = *(_DWORD *)(v12 - 16);
      orig[2] = *(_DWORD *)(v12 - 12);
      orig[3] = *(_DWORD *)(v12 - 8);
    }
  }
  if ( v13.is_locked )
    boost::mutex::unlock(v13.m);
}


// Address: 0x102c080 | Name: _ZN3RBX8Security13AslrPmcServer16getMutableResultEv
uint32_t __fastcall RBX::Security::AslrPmcServer::getMutableResult(RBX::Security::AslrPmcServer *this)
{
  return RBX::ProgramMemoryChecker::getMutableResult(
           (uintptr_t)this + 256,
           *((_QWORD *)this + 34) + 8176LL,
           (unsigned int *)this + 60);
}


// Address: 0x102c0b0 | Name: _ZN3RBX8Security13AslrPmcServer16updateMutableEndEv
void __fastcall RBX::Security::AslrPmcServer::updateMutableEnd(RBX::Security::AslrPmcServer *this)
{
  *((_DWORD *)this + 67) = RBX::ProgramMemoryChecker::getMutableResult(
                             (uintptr_t)this + 256,
                             *((_QWORD *)this + 34) + 8176LL,
                             (unsigned int *)this + 60);
}


// Address: 0x102c0e0 | Name: _ZN3RBX8Security19AslrPmcSharedHasher18selectHashFunctionEm
size_t __fastcall RBX::Security::AslrPmcSharedHasher::selectHashFunction(size_t size)
{
  __suseconds_t v1; // rbx
  struct timeval tv; // [rsp+8h] [rbp-60h] BYREF
  struct tm tp; // [rsp+18h] [rbp-50h] BYREF

  gettimeofday(&tv, 0);
  v1 = tv.tv_usec / 1000;
  localtime_r(&tv.tv_sec, &tp);
  return (tp.tm_mday + tp.tm_mon + (int)v1 % 3) % size;
}


// Address: 0x102c170 | Name: _ZN3RBX8Security19AslrPmcSharedHasher19addSectionsFromFileEPS1_RNSt3__113basic_istreamIcNS3_11char_traitsIcEEEEm
bool __fastcall RBX::Security::AslrPmcSharedHasher::addSectionsFromFile(
        RBX::Security::AslrPmcSharedHasher *hasher,
        std::istream *fileIn,
        size_t clientVersion)
{
  size_t tv_sec_low; // rbp
  _DWORD *v8; // rax
  double v9; // xmm0_8
  unsigned int v10; // eax
  void *v11; // r12
  char v12; // bl
  __int64 v13; // rax
  size_t v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rsi
  volatile signed __int32 *v17; // rbp
  unsigned __int64 v18; // rbx
  __suseconds_t v19; // rbp
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // rbx
  __int64 v22; // rcx
  __int128 v23; // xmm1
  __int64 v24; // rdi
  unsigned __int64 v25; // rax
  RBX::Security::AslrPmcSharedHasher::SectionData *v26; // rsi
  __int64 v27; // rax
  size_t v28; // r14
  __int64 v29; // rsi
  __int64 v30; // rdx
  volatile signed __int32 *v31; // rbx
  __int64 v32; // rax
  size_t v33; // r14
  __int64 v34; // rsi
  __int64 v35; // rdx
  volatile signed __int32 *v36; // rbx
  __int64 v37; // rax
  size_t v38; // r14
  __int64 v39; // rsi
  __int64 v40; // rdx
  volatile signed __int32 *v41; // rbx
  __int64 v42; // rax
  size_t v43; // r14
  __int64 v44; // rsi
  __int64 v45; // rdx
  volatile signed __int32 *v46; // rbx
  __int64 v47; // rax
  size_t v48; // r14
  __int64 v49; // rsi
  __int64 v50; // rdx
  volatile signed __int32 *v51; // rbx
  __int64 v52; // rax
  size_t v53; // r14
  __int64 v54; // rsi
  __int64 v55; // rdx
  volatile signed __int32 *v56; // rbx
  volatile signed __int32 *v57; // rbx
  _DWORD v58[5]; // [rsp+4h] [rbp-B4h] BYREF
  unsigned int arg0; // [rsp+18h] [rbp-A0h] BYREF
  int arg0_4; // [rsp+1Ch] [rbp-9Ch] BYREF
  struct timeval size; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v62[64]; // [rsp+30h] [rbp-88h] BYREF
  __int128 v63; // [rsp+70h] [rbp-48h]
  size_t v64; // [rsp+80h] [rbp-38h]

  if ( !hasher || *(_DWORD *)((char *)fileIn + *(_QWORD *)(*(_QWORD *)fileIn - 24LL) + 32) )
  {
LABEL_3:
    LOBYTE(tv_sec_low) = 0;
    return tv_sec_low & 1;
  }
  arg0 = -1;
  std::istream::read(fileIn, &arg0, 4);
  if ( arg0 >= 6uLL )
  {
    if ( byte_2A0107C )
      FLog::FastLog(byte_2A0107C, "Invalid Gsi Version %d", (const void *)arg0);
    goto LABEL_3;
  }
  v8 = operator new(0x88u);
  v8[26] = 0;
  v9 = 0.0;
  *((_OWORD *)v8 + 5) = 0;
  *((_OWORD *)v8 + 4) = 0;
  *((_OWORD *)v8 + 3) = 0;
  *((_OWORD *)v8 + 2) = 0;
  *((_OWORD *)v8 + 1) = 0;
  *(_OWORD *)v8 = 0;
  *((_OWORD *)v8 + 7) = 0;
  *((_WORD *)v8 + 64) = 0;
  *(_QWORD *)&v58[1] = v8;
  *(_QWORD *)&v58[3] = 0;
  boost::detail::sp_pointer_construct<RBX::Security::AslrPmcSharedHasher::SectionDataVector,RBX::Security::AslrPmcSharedHasher::SectionDataVector>(
    (boost::shared_ptr<RBX::Security::AslrPmcSharedHasher::SectionDataVector> *)&v58[1],
    (RBX::Security::AslrPmcSharedHasher::SectionDataVector *)v8,
    (boost::detail::shared_count *)&v58[3]);
  v10 = arg0;
  if ( arg0 < 5 )
    goto LABEL_27;
  LODWORD(size.tv_sec) = 0;
  std::istream::read(fileIn, &size, 4);
  tv_sec_low = LODWORD(size.tv_sec);
  if ( LODWORD(size.tv_sec) )
  {
    v11 = operator new(LODWORD(size.tv_sec));
    memset(v11, 0, tv_sec_low);
  }
  else
  {
    v11 = 0;
  }
  std::istream::read(fileIn, v11, tv_sec_low);
  arg0_4 = -1;
  std::istream::read(fileIn, v58, 4);
  std::istream::read(fileIn, &arg0_4, 4);
  if ( arg0_4 == -889271554 )
  {
    v12 = 1;
    if ( !v11 )
      goto LABEL_25;
  }
  else
  {
    *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) = 0;
    *(_QWORD *)v62 = (char *)hasher + 72;
    v62[8] = 0;
    boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v62);
    v13 = *((_QWORD *)hasher + 14);
    v14 = 16 * clientVersion;
    v15 = *(_QWORD *)&v58[1];
    v16 = *(_QWORD *)&v58[3];
    if ( *(_QWORD *)&v58[3] )
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v58[3] + 8LL), 1u);
    *(_QWORD *)(v13 + 16 * clientVersion) = v15;
    v17 = *(volatile signed __int32 **)(v13 + v14 + 8);
    *(_QWORD *)(v13 + v14 + 8) = v16;
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
    LOBYTE(tv_sec_low) = *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) != 0;
    if ( v62[8] )
      boost::mutex::unlock(*(boost::mutex **)v62);
    v12 = 0;
    if ( !v11 )
      goto LABEL_25;
  }
  operator delete(v11);
LABEL_25:
  if ( !v12 )
    goto LABEL_121;
  v10 = arg0;
LABEL_27:
  if ( v10 >= 4 )
  {
    LODWORD(size.tv_sec) = -1;
    std::istream::read(fileIn, &size, 4);
    if ( byte_2A0107C )
      FLog::FastLog(byte_2A0107C, "Gsi VersionPart 0x%08X", (const void *)LODWORD(size.tv_sec));
    v58[0] = -1;
    std::istream::read(fileIn, v58, 4);
    if ( v58[0] != 3405695742LL )
    {
      if ( byte_2A0107C )
        FLog::FastLog(byte_2A0107C, "Invalid Gsi Marker4 0x%08X", (const void *)v58[0]);
      *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) = 0;
      *(_QWORD *)v62 = (char *)hasher + 72;
      v62[8] = 0;
      boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v62);
      v27 = *((_QWORD *)hasher + 14);
      v28 = 16 * clientVersion;
      v29 = *(_QWORD *)&v58[1];
      v30 = *(_QWORD *)&v58[3];
      if ( *(_QWORD *)&v58[3] )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v58[3] + 8LL), 1u);
      *(_QWORD *)(v27 + v28) = v29;
      v31 = *(volatile signed __int32 **)(v27 + v28 + 8);
      *(_QWORD *)(v27 + v28 + 8) = v30;
      if ( v31 )
      {
        if ( !_InterlockedSub(v31 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
          if ( !_InterlockedSub(v31 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
        }
      }
      LOBYTE(tv_sec_low) = *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) != 0;
      if ( !v62[8] )
        goto LABEL_121;
      goto LABEL_120;
    }
    v10 = arg0;
  }
  if ( v10 >= 3 )
  {
    LODWORD(size.tv_sec) = -1;
    std::istream::read(fileIn, &size, 4);
    if ( byte_2A0107C )
      FLog::FastLog(byte_2A0107C, "Gsi BuildSeed 0x%08X", (const void *)LODWORD(size.tv_sec));
    v58[0] = -1;
    std::istream::read(fileIn, v58, 4);
    if ( v58[0] != 3405695742LL )
    {
      if ( byte_2A0107C )
        FLog::FastLog(byte_2A0107C, "Invalid Gsi Marker3 0x%08X", (const void *)v58[0]);
      *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) = 0;
      *(_QWORD *)v62 = (char *)hasher + 72;
      v62[8] = 0;
      boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v62);
      v32 = *((_QWORD *)hasher + 14);
      v33 = 16 * clientVersion;
      v34 = *(_QWORD *)&v58[1];
      v35 = *(_QWORD *)&v58[3];
      if ( *(_QWORD *)&v58[3] )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v58[3] + 8LL), 1u);
      *(_QWORD *)(v32 + v33) = v34;
      v36 = *(volatile signed __int32 **)(v32 + v33 + 8);
      *(_QWORD *)(v32 + v33 + 8) = v35;
      if ( v36 )
      {
        if ( !_InterlockedSub(v36 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
          if ( !_InterlockedSub(v36 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
        }
      }
      LOBYTE(tv_sec_low) = *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) != 0;
      if ( !v62[8] )
        goto LABEL_121;
      goto LABEL_120;
    }
    v10 = arg0;
  }
  *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) = 1;
  if ( v10 >= 2 )
  {
    std::istream::read(fileIn, v58, 4);
    v18 = v58[0];
    gettimeofday(&size, 0);
    v19 = size.tv_usec / 1000;
    localtime_r(&size.tv_sec, (struct tm *)v62);
    v20 = (*(_DWORD *)&v62[12] + *(_DWORD *)&v62[16] + (int)v19 % 3) % v18;
    if ( v58[0] != 16 )
    {
      if ( byte_2A0107C )
        FLog::FastLog(byte_2A0107C, "Invalid Number of Items %d", (const void *)v58[0]);
      *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) = 0;
      *(_QWORD *)v62 = (char *)hasher + 72;
      v62[8] = 0;
      boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v62);
      v37 = *((_QWORD *)hasher + 14);
      v38 = 16 * clientVersion;
      v39 = *(_QWORD *)&v58[1];
      v40 = *(_QWORD *)&v58[3];
      if ( *(_QWORD *)&v58[3] )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v58[3] + 8LL), 1u);
      *(_QWORD *)(v37 + v38) = v39;
      v41 = *(volatile signed __int32 **)(v37 + v38 + 8);
      *(_QWORD *)(v37 + v38 + 8) = v40;
      if ( v41 )
      {
        if ( !_InterlockedSub(v41 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
          if ( !_InterlockedSub(v41 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
        }
      }
      LOBYTE(tv_sec_low) = *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) != 0;
      if ( !v62[8] )
        goto LABEL_121;
      goto LABEL_120;
    }
    v64 = clientVersion;
    v21 = 0;
    do
    {
      std::istream::read(fileIn, &arg0_4, 4);
      if ( v21 == v20 )
      {
        v22 = *(_QWORD *)&v58[1];
        *(_DWORD *)(*(_QWORD *)&v58[1] + 104LL) = arg0_4;
        *(RBX::Security::AslrPmc::RccHashFunction *)(v22 + 112) = off_288CC40[v20];
        *(RBX::Security::AslrPmc::RccUnFinalizeFunction *)(v22 + 120) = off_288CCC0[v20];
      }
      ++v21;
    }
    while ( v21 < v58[0] );
    LODWORD(size.tv_sec) = -1;
    std::istream::read(fileIn, &size, 4);
    clientVersion = v64;
    if ( LODWORD(size.tv_sec) != 3405695742LL )
    {
      if ( byte_2A0107C )
        FLog::FastLog(byte_2A0107C, "Invalid Gsi Marker2 0x%08X", (const void *)LODWORD(size.tv_sec));
      *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) = 0;
      *(_QWORD *)v62 = (char *)hasher + 72;
      v62[8] = 0;
      boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v62);
      v52 = *((_QWORD *)hasher + 14);
      v53 = 16 * clientVersion;
      v54 = *(_QWORD *)&v58[1];
      v55 = *(_QWORD *)&v58[3];
      if ( *(_QWORD *)&v58[3] )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v58[3] + 8LL), 1u);
      *(_QWORD *)(v52 + v53) = v54;
      v56 = *(volatile signed __int32 **)(v52 + v53 + 8);
      *(_QWORD *)(v52 + v53 + 8) = v55;
      if ( v56 )
      {
        if ( !_InterlockedSub(v56 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
          if ( !_InterlockedSub(v56 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
        }
      }
      LOBYTE(tv_sec_low) = *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) != 0;
      if ( !v62[8] )
        goto LABEL_121;
      goto LABEL_120;
    }
    v10 = arg0;
  }
  if ( !v10
    || (LODWORD(size.tv_sec) = -1,
        RBX::Security::AslrPmcSharedHasher::readSectionFromFile(
          fileIn,
          (RBX::Security::AslrPmcSharedHasher::SectionData *)(*(_QWORD *)&v58[1] + 24LL),
          0x400000u,
          (uint32_t *)&size),
        LODWORD(size.tv_sec) == 3405695742LL) )
  {
    v23 = 0;
    while ( 1 )
    {
      v24 = *(_QWORD *)&v58[1];
      v63 = v23;
      *(_OWORD *)&v62[48] = v23;
      *(_OWORD *)&v62[32] = v23;
      *(_OWORD *)&v62[16] = v23;
      *(_OWORD *)v62 = v23;
      v25 = *(_QWORD *)(*(_QWORD *)&v58[1] + 8LL);
      if ( v25 >= *(_QWORD *)(*(_QWORD *)&v58[1] + 16LL) )
      {
        std::vector<RBX::Security::AslrPmcSharedHasher::SectionData>::__push_back_slow_path<RBX::Security::AslrPmcSharedHasher::SectionData>(
          *(std::vector<RBX::Security::AslrPmcSharedHasher::SectionData> **)&v58[1],
          (RBX::Security::AslrPmcSharedHasher::SectionData *)v62);
        if ( *(_QWORD *)&v62[48] )
        {
          *(_QWORD *)&v62[56] = *(_QWORD *)&v62[48];
          operator delete(*(void **)&v62[48]);
        }
      }
      else
      {
        *(_OWORD *)v25 = v23;
        *(_QWORD *)(v25 + 16) = 0;
        *(_OWORD *)v25 = *(_OWORD *)v62;
        *(_QWORD *)(v25 + 16) = *(_QWORD *)&v62[16];
        *(_OWORD *)v62 = v23;
        *(_QWORD *)&v62[16] = 0;
        *(_OWORD *)(v25 + 24) = v23;
        *(_QWORD *)(v25 + 40) = 0;
        *(_OWORD *)(v25 + 24) = *(_OWORD *)&v62[24];
        *(_QWORD *)(v25 + 40) = *(_QWORD *)&v62[40];
        *(_OWORD *)&v62[24] = v23;
        *(_QWORD *)&v62[40] = 0;
        *(_OWORD *)(v25 + 48) = v23;
        *(_QWORD *)(v25 + 64) = 0;
        v9 = *(double *)&v62[48];
        *(_OWORD *)(v25 + 48) = *(_OWORD *)&v62[48];
        *(_QWORD *)(v25 + 64) = v63;
        *(_OWORD *)&v62[48] = v23;
        *(_QWORD *)&v63 = 0;
        *(_QWORD *)(v25 + 72) = *((_QWORD *)&v63 + 1);
        *(_QWORD *)(v24 + 8) += 80LL;
      }
      if ( *(_QWORD *)&v62[24] )
      {
        *(_QWORD *)&v62[32] = *(_QWORD *)&v62[24];
        operator delete(*(void **)&v62[24]);
      }
      if ( *(_QWORD *)v62 )
      {
        *(_QWORD *)&v62[8] = *(_QWORD *)v62;
        operator delete(*(void **)v62);
      }
      v26 = (RBX::Security::AslrPmcSharedHasher::SectionData *)(*(_QWORD *)(*(_QWORD *)&v58[1] + 8LL) - 80LL);
      *(_DWORD *)v62 = -1;
      RBX::Security::AslrPmcSharedHasher::readSectionFromFile(fileIn, v26, 0x400000u, (uint32_t *)v62);
      if ( *(unsigned int *)v62 != 3405695742LL )
        break;
      std::istream::peek(fileIn);
      v23 = 0;
      if ( (*((_BYTE *)fileIn + *(_QWORD *)(*(_QWORD *)fileIn - 24LL) + 32) & 2) != 0 )
        goto LABEL_92;
    }
    if ( byte_2A0107C )
      FLog::FastLog(byte_2A0107C, "Invalid Gsi Marker0 0x%08X", (const void *)*(unsigned int *)v62);
    std::vector<RBX::Security::AslrPmcSharedHasher::SectionData>::resize(
      *(std::vector<RBX::Security::AslrPmcSharedHasher::SectionData> **)&v58[1],
      0);
    *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) = 0;
LABEL_92:
    *(_QWORD *)v62 = (char *)hasher + 72;
    v62[8] = 0;
    boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v62);
    v42 = *((_QWORD *)hasher + 14);
    v43 = 16 * clientVersion;
    v44 = *(_QWORD *)&v58[1];
    v45 = *(_QWORD *)&v58[3];
    if ( *(_QWORD *)&v58[3] )
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v58[3] + 8LL), 1u);
    *(_QWORD *)(v42 + v43) = v44;
    v46 = *(volatile signed __int32 **)(v42 + v43 + 8);
    *(_QWORD *)(v42 + v43 + 8) = v45;
    if ( v46 )
    {
      if ( !_InterlockedSub(v46 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v46 + 16LL))(
          v46,
          v9,
          *(double *)&v23);
        if ( !_InterlockedSub(v46 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
      }
    }
    if ( v62[8] )
      boost::mutex::unlock(*(boost::mutex **)v62);
    LOBYTE(tv_sec_low) = *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) != 0;
    goto LABEL_121;
  }
  if ( byte_2A0107C )
    FLog::FastLog(byte_2A0107C, "Invalid Gsi Marker1 0x%08X", (const void *)LODWORD(size.tv_sec));
  *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) = 0;
  *(_QWORD *)v62 = (char *)hasher + 72;
  v62[8] = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v62);
  v47 = *((_QWORD *)hasher + 14);
  v48 = 16 * clientVersion;
  v49 = *(_QWORD *)&v58[1];
  v50 = *(_QWORD *)&v58[3];
  if ( *(_QWORD *)&v58[3] )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v58[3] + 8LL), 1u);
  *(_QWORD *)(v47 + v48) = v49;
  v51 = *(volatile signed __int32 **)(v47 + v48 + 8);
  *(_QWORD *)(v47 + v48 + 8) = v50;
  if ( v51 )
  {
    if ( !_InterlockedSub(v51 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
      if ( !_InterlockedSub(v51 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
    }
  }
  LOBYTE(tv_sec_low) = *(_BYTE *)(*(_QWORD *)&v58[1] + 128LL) != 0;
  if ( v62[8] )
LABEL_120:
    boost::mutex::unlock(*(boost::mutex **)v62);
LABEL_121:
  v57 = *(volatile signed __int32 **)&v58[3];
  if ( *(_QWORD *)&v58[3] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v58[3] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
      if ( !_InterlockedSub(v57 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
    }
  }
  return tv_sec_low & 1;
}


// Address: 0x102cdb0 | Name: _ZN3RBX8Security19AslrPmcSharedHasher19readSectionFromFileERNSt3__113basic_istreamIcNS2_11char_traitsIcEEEERNS1_11SectionDataEjRj
void __fastcall RBX::Security::AslrPmcSharedHasher::readSectionFromFile(
        std::istream *fileIn,
        RBX::Security::AslrPmcSharedHasher::SectionData *thisSection,
        const uint32_t preferredBase,
        uint32_t *marker)
{
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  bool v10; // cf
  bool v11; // cc
  std::vector<char>::size_type v12; // rsi
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned int v17; // [rsp+8h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+Ch] [rbp-3Ch] BYREF
  unsigned int v19; // [rsp+10h] [rbp-38h] BYREF
  _DWORD v20[13]; // [rsp+14h] [rbp-34h] BYREF

  v20[0] = 0;
  v19 = 0;
  v18 = 0;
  v17 = 0;
  std::istream::read(fileIn, v20, 4);
  std::istream::read(fileIn, &v19, 4);
  std::istream::read(fileIn, &v18, 4);
  std::istream::read(fileIn, &v17, 4);
  *((_DWORD *)thisSection + 18) = preferredBase;
  *((_DWORD *)thisSection + 19) = v20[0];
  v7 = *(_QWORD *)thisSection;
  v8 = *((_QWORD *)thisSection + 1) - *(_QWORD *)thisSection;
  v9 = v17 + 8LL;
  v10 = v9 < v8;
  v11 = v9 <= v8;
  v12 = v9 - v8;
  if ( v11 )
  {
    if ( v10 )
      *((_QWORD *)thisSection + 1) = v17 + 8LL + v7;
  }
  else
  {
    std::vector<char>::__append(thisSection, v12);
  }
  v13 = *((_QWORD *)thisSection + 3);
  v14 = (*((_QWORD *)thisSection + 4) - v13) >> 2;
  if ( v14 >= v19 )
  {
    if ( v14 > v19 )
      *((_QWORD *)thisSection + 4) = v13 + 4LL * v19;
  }
  else
  {
    std::vector<unsigned int>::__append(
      (RBX::Security::AslrPmcSharedHasher::SectionData *)((char *)thisSection + 24),
      v19 - v14);
  }
  v15 = *((_QWORD *)thisSection + 6);
  v16 = (*((_QWORD *)thisSection + 7) - v15) >> 2;
  if ( v16 >= v18 )
  {
    if ( v16 > v18 )
      *((_QWORD *)thisSection + 7) = v15 + 4LL * v18;
  }
  else
  {
    std::vector<unsigned int>::__append(
      (RBX::Security::AslrPmcSharedHasher::SectionData *)((char *)thisSection + 48),
      v18 - v16);
  }
  if ( v19 )
    std::istream::read(fileIn, *((_QWORD *)thisSection + 3), 4LL * v19);
  if ( v18 )
    std::istream::read(fileIn, *((_QWORD *)thisSection + 6), 4LL * v18);
  if ( v17 )
    std::istream::read(fileIn, *(_QWORD *)thisSection, v17 + 4LL);
  std::istream::read(fileIn, marker, 4);
}


// Address: 0x102cfb0 | Name: _ZN3RBX8Security19AslrPmcSharedHasher4hashERNS1_11SectionDataEj
size_t __fastcall RBX::Security::AslrPmcSharedHasher::hash(
        RBX::Security::AslrPmcSharedHasher *this,
        RBX::Security::AslrPmcSharedHasher::SectionData *section,
        uint32_t newBase)
{
  return RBX::ProgramMemoryChecker::goldStepRcc(
           *(_QWORD *)section + 4LL,
           *((_DWORD *)section + 19) + newBase,
           *((_QWORD *)section + 1) - 8LL - *(_QWORD *)section);
}


// Address: 0x102cfe0 | Name: _ZN3RBX8Security19AslrPmcSharedHasher14processPendingEm
bool __fastcall RBX::Security::AslrPmcSharedHasher::processPending(
        RBX::Security::AslrPmcSharedHasher *this,
        size_t count)
{
  rbx::safe_queue<RBX::Security::AslrPmcSharedHasher::GoldHashRequest> *v3; // r14
  size_t v4; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::atomic_int_least32_t use_count; // eax
  boost::detail::atomic_int_least32_t v7; // ett
  RBX::Security::AslrPmcSharedHasher *v8; // r12
  size_t clientVersion; // rbp
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64, __int64, _QWORD, _QWORD); // r13
  __int64 v13; // rcx
  __int64 *v14; // rcx
  __int64 v15; // r9
  uint32_t newBase; // edx
  size_t v17; // r10
  __int64 v18; // rdi
  __int64 v19; // r8
  _DWORD *v20; // rsi
  __int64 v21; // r11
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r11
  unsigned __int64 v26; // r11
  unsigned __int64 v27; // rax
  unsigned int v28; // edi
  size_t idx; // r8
  boost::weak_ptr<RBX::Security::AslrPmcServer>::element_type *v30; // rbp
  __int64 v31; // rsi
  __int64 v32; // rax
  __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  size_t v35; // r12
  unsigned __int64 v36; // rcx
  unsigned int v37; // r12d
  size_t v38; // r9
  boost::weak_ptr<RBX::Security::AslrPmcServer>::element_type *v39; // rsi
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rcx
  boost::detail::sp_counted_base *v45; // rdi
  int v47; // [rsp+9h] [rbp-9Fh]
  __int16 v48; // [rsp+Dh] [rbp-9Bh]
  char v49; // [rsp+Fh] [rbp-99h]
  boost::unique_lock<boost::mutex> v50; // [rsp+10h] [rbp-98h] BYREF
  size_t v51; // [rsp+20h] [rbp-88h]
  size_t v52; // [rsp+28h] [rbp-80h]
  RBX::Security::AslrPmcSharedHasher::GoldHashRequest value; // [rsp+30h] [rbp-78h] BYREF
  boost::weak_ptr<RBX::Security::AslrPmcServer>::element_type *px; // [rsp+60h] [rbp-48h]
  boost::mutex *v55; // [rsp+68h] [rbp-40h]
  RBX::Security::AslrPmcSharedHasher *v56; // [rsp+70h] [rbp-38h]

  memset(&value, 0, 29);
  value.weakPmc = 0;
  if ( count )
  {
    v3 = (rbx::safe_queue<RBX::Security::AslrPmcSharedHasher::GoldHashRequest> *)((char *)this + 16);
    v56 = this;
    v55 = (boost::mutex *)((char *)this + 72);
    v4 = 0;
    while ( rbx::safe_queue<RBX::Security::AslrPmcSharedHasher::GoldHashRequest>::pop_if_present(v3, &value) )
    {
      pi = value.weakPmc.pn.pi_;
      if ( value.weakPmc.pn.pi_ )
      {
        use_count = value.weakPmc.pn.pi_->use_count_;
        do
        {
          if ( !use_count )
            goto LABEL_40;
          v7 = use_count;
          use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        }
        while ( v7 != use_count );
        if ( value.weakPmc.px )
        {
          px = value.weakPmc.px;
          v51 = v4;
          v8 = v56;
          clientVersion = value.tag.clientVersion;
          v50.m = v55;
          v50.is_locked = 0;
          boost::unique_lock<boost::mutex>::lock(&v50);
          v10 = *((_QWORD *)v8 + 14);
          if ( (*((_QWORD *)v8 + 15) - v10) >> 4 > clientVersion
            && (v11 = *(_QWORD *)(v10 + 16 * clientVersion)) != 0
            && *(_BYTE *)(v11 + 128) )
          {
            v12 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(v11 + 112);
            if ( !v50.is_locked )
              goto LABEL_16;
LABEL_15:
            boost::mutex::unlock(v50.m);
          }
          else
          {
            v12 = 0;
            if ( v50.is_locked )
              goto LABEL_15;
          }
LABEL_16:
          v50.m = v55;
          v50.is_locked = 0;
          boost::unique_lock<boost::mutex>::lock(&v50);
          v13 = *((_QWORD *)v8 + 14);
          if ( value.tag.clientVersion < (*((_QWORD *)v8 + 15) - v13) >> 4
            && (v14 = *(__int64 **)(v13 + 16 * value.tag.clientVersion)) != 0
            && (v15 = *v14, value.tag.idx < 0xCCCCCCCCCCCCCCCDLL * ((v14[1] - *v14) >> 4)) )
          {
            newBase = value.tag.newBase;
            v17 = 80 * value.tag.idx;
            v18 = *(_QWORD *)(v15 + 80 * value.tag.idx);
            v19 = *(_QWORD *)(v15 + 80 * value.tag.idx + 24);
            v20 = (_DWORD *)(v15 + 80 * value.tag.idx + 72);
            v21 = *(_QWORD *)(v15 + 80 * value.tag.idx + 32) - v19;
            if ( v21 )
            {
              v22 = v21 >> 2;
              v23 = 0;
              do
                *(_DWORD *)(v18 + *(unsigned int *)(v19 + 4 * v23++)) += newBase - *v20;
              while ( v23 < v22 );
            }
            v24 = *(_QWORD *)(v15 + v17 + 48);
            v25 = *(_QWORD *)(v15 + v17 + 56) - v24;
            if ( v25 )
            {
              v26 = v25 >> 2;
              v27 = 0;
              do
                *(_DWORD *)(v18 + *(unsigned int *)(v24 + 4 * v27++)) += *v20 - newBase;
              while ( v27 < v26 );
            }
            *v20 = newBase;
            if ( value.tag.isRand )
            {
              if ( v12 )
              {
                v28 = v12(v18 + 4, *(_QWORD *)(v15 + v17 + 8) + -8 - v18, *(_DWORD *)(v15 + v17 + 76) + newBase, 0);
                idx = value.tag.idx;
                v30 = px;
                while ( _InterlockedCompareExchange((volatile signed __int32 *)v30 + 36, 1, 0) )
                  ;
                v31 = *((_QWORD *)v30 + 13);
                v32 = *((_QWORD *)v30 + 14);
                v33 = 170 * ((v32 - v31) >> 3) - 1;
                if ( v32 == v31 )
                  v33 = *((_QWORD *)v30 + 14) - v31;
                v34 = *((_QWORD *)v30 + 16) + *((_QWORD *)v30 + 17);
                if ( v33 == v34 )
                {
                  LODWORD(v52) = v28;
                  v35 = idx;
                  std::deque<RBX::Security::AslrPmc::HashPair>::__add_back_capacity((std::deque<RBX::Security::AslrPmc::HashPair> *)v30 + 2);
                  v31 = *((_QWORD *)v30 + 13);
                  v32 = *((_QWORD *)v30 + 14);
                  v34 = *((_QWORD *)v30 + 17) + *((_QWORD *)v30 + 16);
                  idx = v35;
                  v28 = v52;
                }
                if ( v32 == v31 )
                  v36 = 0;
                else
                  v36 = *(_QWORD *)(v31 + 8 * (v34 / 0xAA)) + 24 * (v34 % 0xAA);
                *(_QWORD *)v36 = idx;
                *(_QWORD *)(v36 + 8) = v28;
                *(_BYTE *)(v36 + 16) = 1;
                *(_BYTE *)(v36 + 23) = v49;
                *(_WORD *)(v36 + 21) = v48;
                *(_DWORD *)(v36 + 17) = v47;
                ++*((_QWORD *)v30 + 17);
                _InterlockedCompareExchange((volatile signed __int32 *)v30 + 36, 0, 1);
              }
            }
            else
            {
              v37 = RBX::ProgramMemoryChecker::goldStepRcc(
                      v18 + 4,
                      *(_DWORD *)(v15 + v17 + 76) + newBase,
                      *(_QWORD *)(v15 + v17 + 8) + -8 - v18);
              v38 = value.tag.idx;
              v39 = px;
              while ( _InterlockedCompareExchange((volatile signed __int32 *)v39 + 36, 1, 0) )
                ;
              v40 = *((_QWORD *)v39 + 13);
              v41 = *((_QWORD *)v39 + 14);
              v42 = 170 * ((v41 - v40) >> 3) - 1;
              if ( v41 == v40 )
                v42 = *((_QWORD *)v39 + 14) - v40;
              v43 = *((_QWORD *)v39 + 16) + *((_QWORD *)v39 + 17);
              if ( v42 == v43 )
              {
                v52 = v38;
                std::deque<RBX::Security::AslrPmc::HashPair>::__add_back_capacity((std::deque<RBX::Security::AslrPmc::HashPair> *)v39 + 2);
                v40 = *((_QWORD *)v39 + 13);
                v41 = *((_QWORD *)v39 + 14);
                v43 = *((_QWORD *)v39 + 17) + *((_QWORD *)v39 + 16);
                v38 = v52;
              }
              if ( v41 == v40 )
                v44 = 0;
              else
                v44 = *(_QWORD *)(v40 + 8 * (v43 / 0xAA)) + 24 * (v43 % 0xAA);
              *(_QWORD *)v44 = v38;
              *(_QWORD *)(v44 + 8) = v37;
              *(_BYTE *)(v44 + 16) = 0;
              *(_BYTE *)(v44 + 23) = v49;
              *(_WORD *)(v44 + 21) = v48;
              *(_DWORD *)(v44 + 17) = v47;
              ++*((_QWORD *)v39 + 17);
              _InterlockedCompareExchange((volatile signed __int32 *)v39 + 36, 0, 1);
            }
            v4 = v51 + 1;
            if ( !v50.is_locked )
              goto LABEL_37;
LABEL_36:
            boost::mutex::unlock(v50.m);
          }
          else
          {
            v4 = v51;
            if ( v50.is_locked )
              goto LABEL_36;
          }
        }
LABEL_37:
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
LABEL_40:
      if ( v4 >= count )
        break;
    }
    v45 = value.weakPmc.pn.pi_;
    if ( value.weakPmc.pn.pi_ && !_InterlockedSub(&value.weakPmc.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
  }
  return 1;
}


// Address: 0x102d5a0 | Name: _ZN3RBX8Security19AslrPmcSharedHasher15getHashFunctionEm
RBX::Security::AslrPmc::HashFunctionPair *__fastcall RBX::Security::AslrPmcSharedHasher::getHashFunction(
        RBX::Security::AslrPmc::HashFunctionPair *__return_ptr retstr,
        RBX::Security::AslrPmcSharedHasher *this,
        size_t clientVersion)
{
  __int64 v4; // rax
  __int64 v5; // rax
  boost::unique_lock<boost::mutex> v7; // [rsp+0h] [rbp-28h] BYREF

  v7.m = (boost::mutex *)((char *)this + 72);
  v7.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v7);
  v4 = *((_QWORD *)this + 14);
  if ( (*((_QWORD *)this + 15) - v4) >> 4 > clientVersion )
  {
    v5 = *(_QWORD *)(v4 + 16 * clientVersion);
    if ( v5 )
    {
      if ( *(_BYTE *)(v5 + 128) )
      {
        *retstr = *(RBX::Security::AslrPmc::HashFunctionPair *)(v5 + 104);
        if ( !v7.is_locked )
          return retstr;
        goto LABEL_7;
      }
    }
  }
  retstr->hashFunctionClient = 0;
  *(_OWORD *)&retstr->hashFunctionRcc = 0;
  if ( v7.is_locked )
LABEL_7:
    boost::mutex::unlock(v7.m);
  return retstr;
}


// Address: 0x102d640 | Name: _ZN3RBX8Security19AslrPmcSharedHasher20processPendingThreadEN5boost8weak_ptrIS1_EE
void __fastcall RBX::Security::AslrPmcSharedHasher::processPendingThread(
        boost::weak_ptr<RBX::Security::AslrPmcSharedHasher> weakThis)
{
  unsigned int v1; // r14d
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::Time::Interval v5[5]; // [rsp+0h] [rbp-28h] BYREF

  v1 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  v5[0].sec = 10.0;
  RBX::Time::Interval::sleep(v5);
  v2 = (volatile signed __int32 *)*((_QWORD *)weakThis.px + 1);
  if ( v2 )
  {
LABEL_2:
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        if ( *(_QWORD *)weakThis.px )
        {
          weakThis.pn.pi_ = (boost::detail::sp_counted_base *)dword_2858428;
          RBX::Security::AslrPmcSharedHasher::processPending(
            *(RBX::Security::AslrPmcSharedHasher **)weakThis.px,
            dword_2858428);
          if ( !_InterlockedSub(v2 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
            if ( !_InterlockedSub(v2 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
          }
          v5[0].sec = (double)dword_2858438 * 0.001;
          RBX::Time::Interval::sleep(v5);
          v2 = (volatile signed __int32 *)*((_QWORD *)weakThis.px + 1);
          if ( v2 )
            goto LABEL_2;
        }
        else if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v2 + 16LL))(
            v2,
            weakThis.pn.pi_);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        break;
      }
    }
  }
  RBX::Memory::setCurrentCategory(v1);
}


// Address: 0x102d7a0 | Name: _ZN3RBX8Security19AslrPmcSharedHasher16addClientVersionERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERb
size_t __fastcall RBX::Security::AslrPmcSharedHasher::addClientVersion(
        RBX::Security::AslrPmcSharedHasher *this,
        const std::string *version,
        bool *gsiNotValid)
{
  unsigned __int64 v4; // rax
  std::__tree<std::__value_type<std::string,unsigned long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned long>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,unsigned long> > > *v5; // rbx
  std::__tree<std::__value_type<std::string,unsigned long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned long>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,unsigned long> > >::iterator v6; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  bool v10; // bl
  size_t v11; // r14
  __int64 v13; // r13
  __int64 v14; // rbp
  __int64 v15; // rbp
  size_t v16; // r13
  volatile signed __int32 *v17; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v19; // rbx
  std::tuple<> v20; // [rsp+0h] [rbp-A8h] BYREF
  boost::unique_lock<boost::mutex> v21; // [rsp+8h] [rbp-A0h] BYREF
  boost::unique_lock<boost::mutex> v22; // [rsp+18h] [rbp-90h] BYREF
  __int64 v23; // [rsp+28h] [rbp-80h]
  std::__tree<std::__value_type<std::string,unsigned long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned long>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,unsigned long> > > *v24; // [rsp+30h] [rbp-78h]
  _BYTE v25[16]; // [rsp+38h] [rbp-70h] BYREF
  void *ptr; // [rsp+48h] [rbp-60h]
  volatile signed __int32 *v27; // [rsp+58h] [rbp-50h]
  boost::thread v28; // [rsp+60h] [rbp-48h] BYREF
  std::tuple<const std::string &> __args; // [rsp+70h] [rbp-38h] BYREF

  v22.m = (boost::mutex *)((char *)this + 136);
  v22.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v22);
  v4 = *(unsigned __int8 *)version;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)version + 1) )
      goto LABEL_3;
LABEL_9:
    v11 = 0;
    if ( !v22.is_locked )
      return v11;
    goto LABEL_17;
  }
  if ( !(v4 >> 1) )
    goto LABEL_9;
LABEL_3:
  v5 = (std::__tree<std::__value_type<std::string,unsigned long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned long>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,unsigned long> > > *)((char *)this + 176);
  v6.__ptr_ = std::__tree<std::__value_type<std::string,unsigned long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned long>>>::find<std::string>(
                (std::__tree<std::__value_type<std::string,unsigned long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned long>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,unsigned long> > > *)((char *)this + 176),
                version).__ptr_;
  if ( v6.__ptr_ != (std::__tree_iterator<std::__value_type<std::string,unsigned long>,std::__tree_node<std::__value_type<std::string,unsigned long>,void *> *,long>::__iter_pointer)((char *)this + 184) )
  {
    left = v6.__ptr_[7].__left_;
    v21.m = (boost::mutex *)((char *)this + 72);
    v21.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v21);
    v8 = *((_QWORD *)this + 14);
    if ( (*((_QWORD *)this + 15) - v8) >> 4 > (unsigned __int64)left
      && (v9 = *(_QWORD *)(v8 + 16LL * (_QWORD)left)) != 0 )
    {
      v10 = *(_BYTE *)(v9 + 128) != 0;
      if ( !v21.is_locked )
        goto LABEL_13;
    }
    else
    {
      v10 = 0;
      if ( !v21.is_locked )
      {
LABEL_13:
        if ( !v10 )
          *gsiNotValid = 1;
        v11 = (size_t)v6.__ptr_[7].__left_;
        goto LABEL_16;
      }
    }
    boost::mutex::unlock(v21.m);
    goto LABEL_13;
  }
  v21.m = (boost::mutex *)((char *)this + 72);
  v21.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v21);
  v13 = *((_QWORD *)this + 14);
  v14 = *((_QWORD *)this + 15);
  v11 = (v14 - v13) >> 4;
  if ( v14 - v13 == -16 )
  {
    v24 = (std::__tree<std::__value_type<std::string,unsigned long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned long>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,unsigned long> > > *)((char *)this + 176);
    v23 = 16 * v11 + v13 + 16;
    if ( v23 != v14 )
    {
      v15 = v14 - 16;
      v16 = 16 * v11 + v13;
      do
      {
        v17 = *(volatile signed __int32 **)(v15 + 8);
        if ( v17 )
        {
          if ( !_InterlockedSub(v17 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
            if ( !_InterlockedSub(v17 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
          }
        }
        v15 -= 16;
      }
      while ( v16 != v15 );
    }
    *((_QWORD *)this + 15) = v23;
    v5 = v24;
  }
  else
  {
    std::vector<boost::shared_ptr<RBX::Security::AslrPmcSharedHasher::SectionDataVector>>::__append(
      (RBX::Security::AslrPmcSharedHasher *)((char *)this + 112),
      1u);
  }
  __args.__base_.__value_ = version;
  std::__tree<std::__value_type<std::string,unsigned long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned long>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
    v5,
    version,
    &stru_4A67B0,
    &__args,
    &v20).first.__ptr_[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v11;
  if ( v21.is_locked )
    boost::mutex::unlock(v21.m);
  RBX::shared_from<RBX::Security::AslrPmcSharedHasher>(this);
  std::string::basic_string(v25, version);
  boost::thread::thread<void (*)(boost::shared_ptr<RBX::Security::AslrPmcSharedHasher>,std::string,unsigned long),boost::shared_ptr<RBX::Security::AslrPmcSharedHasher>,std::string,unsigned long>(&v28);
  boost::thread::detach(&v28);
  pi = v28.thread_info.pn.pi_;
  if ( v28.thread_info.pn.pi_ )
  {
    if ( !_InterlockedSub(&v28.thread_info.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))pi->_vptr$sp_counted_base + 2))(
        pi,
        &RBX::Security::AslrPmcSharedHasher::fetchConfigFileAsync);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( (v25[0] & 1) != 0 )
    operator delete(ptr);
  v19 = v27;
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, void *))(*(_QWORD *)v19 + 16LL))(
        v19,
        &RBX::Security::AslrPmcSharedHasher::fetchConfigFileAsync);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
LABEL_16:
  if ( v22.is_locked )
LABEL_17:
    boost::mutex::unlock(v22.m);
  return v11;
}


// Address: 0x102db40 | Name: _ZN3RBX8Security19AslrPmcSharedHasher20fetchConfigFileAsyncEN5boost10shared_ptrIS1_EENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEm
unsigned int __fastcall RBX::Security::AslrPmcSharedHasher::fetchConfigFileAsync(
        RBX::Security::AslrPmcSharedHasher **a1,
        __int64 a2,
        size_t a3,
        double a4,
        double a5)
{
  unsigned int v7; // r13d
  int BaseURL; // eax
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  const char *v12; // rdx
  rbx::signal<void (const RBX::HttpResult &)> *v13; // rax
  boost::mutex *m; // rdi
  const char *v15; // r15
  const char *v16; // rsi
  FLog::Channel v17; // bl
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // r15
  const char *v20; // rcx
  _DWORD *v21; // rax
  __int64 v22; // rax
  __int64 v23; // r12
  __int128 v24; // xmm0
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rbx
  RBX::Security::AslrPmcSharedHasher *v27; // rax
  rbx::signals::slot_base *p; // rdi
  _QWORD *v29; // r14
  __int64 v30; // rbx
  void **v31; // rbp
  int v33; // [rsp+0h] [rbp-2C8h]
  rbx::signals::connection v34; // [rsp+8h] [rbp-2C0h] BYREF
  _BYTE ppx[24]; // [rsp+10h] [rbp-2B8h] BYREF
  char v36; // [rsp+28h] [rbp-2A0h]
  int value; // [rsp+2Ch] [rbp-29Ch] BYREF
  boost::unique_lock<boost::mutex> other[5]; // [rsp+30h] [rbp-298h] BYREF
  RBX::ScopedNamedMutex v39; // [rsp+88h] [rbp-240h] BYREF
  rbx::signals::connection *v40; // [rsp+90h] [rbp-238h]
  RBX::Crypto::HashMd5 v41; // [rsp+98h] [rbp-230h] BYREF
  __int128 v42; // [rsp+A0h] [rbp-228h] BYREF
  void *v43; // [rsp+B0h] [rbp-218h]
  __int64 v44; // [rsp+C0h] [rbp-208h] BYREF
  char v45; // [rsp+C8h] [rbp-200h] BYREF
  int v46; // [rsp+C9h] [rbp-1FFh] BYREF
  void *v47; // [rsp+D8h] [rbp-1F0h]
  __int128 v48; // [rsp+E0h] [rbp-1E8h] BYREF
  void *v49; // [rsp+F0h] [rbp-1D8h]
  _DWORD v50[6]; // [rsp+F8h] [rbp-1D0h] BYREF
  char v51; // [rsp+110h] [rbp-1B8h]
  void *v52; // [rsp+120h] [rbp-1A8h]
  __int64 v53; // [rsp+138h] [rbp-190h]
  __int64 v54; // [rsp+140h] [rbp-188h]
  __int128 v55; // [rsp+150h] [rbp-178h]
  char v56; // [rsp+160h] [rbp-168h]
  void *v57; // [rsp+170h] [rbp-158h]
  boost::_bi::bind_t<void,void (*)(const RBX::HttpResult &,const std::string *,int *,double *),boost::_bi::list4<boost::arg<1>,boost::_bi::value<std::string *>,boost::_bi::value<int *>,boost::_bi::value<double *> > > function; // [rsp+180h] [rbp-148h] BYREF
  __int128 v59; // [rsp+1D0h] [rbp-F8h]
  void *v60[2]; // [rsp+1E0h] [rbp-E8h]
  int v61; // [rsp+1F0h] [rbp-D8h]
  _QWORD v62[18]; // [rsp+1F8h] [rbp-D0h] BYREF
  int v63; // [rsp+288h] [rbp-40h]

  v7 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  if ( stru_2A01060.value )
    return RBX::Memory::setCurrentCategory(v7);
  v44 = 0;
  BaseURL = (unsigned int)GetBaseURL();
  GetGsiFileUrl(
    (int)&v45,
    BaseURL,
    a2,
    v9,
    v10,
    v11,
    v33,
    v34.weak_slot.p_,
    *(int *)ppx,
    *(int *)&ppx[8],
    *(int *)&ppx[16],
    v36,
    (int)other[0].m,
    *(void **)&other[0].is_locked);
  if ( byte_2A0107C )
  {
    if ( (v45 & 1) != 0 )
      v12 = (const char *)v47;
    else
      v12 = (const char *)&v46;
    FLog::FastLogS(byte_2A0107C, "Attempt to fetch Gsi at: %s", v12);
  }
  RBX::Http::Http((RBX::Http *)v50, (const std::string *)&v45, RBX::HttpRequestType::Http_RequestDefault);
  v50[0] = 2;
  v34.weak_slot.p_ = 0;
  v13 = RBX::Http::httpResultSignal();
  function.f_ = (void (*)(const RBX::HttpResult *, const std::string *, int *, double *))RBX::Security::processHttpResponse;
  function.l_.a2_.t_ = (std::string *)&v45;
  function.l_.a3_.t_ = &value;
  function.l_.a4_.t_ = (double *)&v44;
  rbx::signal<void ()(RBX::HttpResult const&)>::connect<boost::_bi::bind_t<void,void (*)(RBX::HttpResult const&,std::string const*,int *,double *),boost::_bi::list4<boost::arg<1>,boost::_bi::value<std::string*>,boost::_bi::value<int *>,boost::_bi::value<double *>>>>(
    v13,
    &function);
  v40 = &v34;
  if ( rbx::signals::connection::operator!=(&v34, (const rbx::signals::connection *)other) )
  {
    rbx::signals::connection::disconnect(&v34);
    rbx::signals::connection::operator=(&v34, (const rbx::signals::connection *)other);
  }
  m = other[0].m;
  if ( other[0].m && !_InterlockedSub((volatile signed __int32 *)&other[0].m->m.__data.__count, 1u) )
    operator delete(m);
  v42 = 0;
  v43 = 0;
  v62[0] = &off_2878EF0;
  *(_OWORD *)&function.f_ = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v62, &function.l_.a3_);
  v62[17] = 0;
  v63 = -1;
  function.f_ = (void (*)(const RBX::HttpResult *, const std::string *, int *, double *))&off_2878E58;
  v62[0] = off_2878E80;
  std::streambuf::basic_streambuf(&function.l_.a3_);
  function.l_.a3_.t_ = &off_28753A8;
  *(_OWORD *)v60 = 0;
  v59 = 0;
  v61 = 8;
  v48 = 0;
  v49 = 0;
  memset(other, 0, 24);
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v15 = *(const char **)(a2 + 16);
  else
    v15 = (const char *)(a2 + 1);
  RBX::format((RBX *)ppx, "RobloxGsiFile_%s", v15);
  if ( ((__int64)other[0].m & 1) != 0 )
  {
    LOBYTE(other[1].m->m.__data.__lock) = 0;
    *(_QWORD *)&other[0].is_locked = 0;
  }
  else
  {
    LOWORD(other[0].m) = 0;
  }
  std::string::reserve(other, 0);
  other[0] = (boost::unique_lock<boost::mutex>)_mm_loadu_si128((const __m128i *)ppx);
  other[1].m = *(boost::mutex **)&ppx[16];
  v16 = (char *)&other[0].m + 1;
  if ( ((__int64)other[0].m & 1) != 0 )
    v16 = *(const char **)&ppx[16];
  RBX::ScopedNamedMutex::ScopedNamedMutex(&v39, v16);
  RBX::Http::getSync((RBX::Http *)v50, (std::string *)&v42, 1, 1);
  RBX::Crypto::HashMd5::HashMd5(&v41);
  RBX::Crypto::Hash::update(&v41, (const std::string *)&v42);
  v17 = byte_2A0107C;
  if ( byte_2A0107C )
  {
    v18 = (unsigned __int8)v42;
    v19 = *((_QWORD *)&v42 + 1);
    RBX::Crypto::Hash::resultHex((RBX::Crypto::Hash *)ppx);
    if ( (v18 & 1) == 0 )
      v19 = v18 >> 1;
    if ( (ppx[0] & 1) != 0 )
      v20 = *(const char **)&ppx[16];
    else
      v20 = &ppx[1];
    FLog::FastLogFormatted(v17, "Gsi length: %ld hash: %s", v19, v20);
    if ( (ppx[0] & 1) != 0 )
      operator delete(*(void **)&ppx[16]);
  }
  std::stringbuf::str((std::stringbuf *)&function.l_.a3_, (const std::stringbuf::string_type *)&v42);
  RBX::Security::AslrPmcSharedHasher::addSectionsFromFile(*a1, (std::istream *)&function, a3);
  RBX::Crypto::Hash::~Hash(&v41);
  RBX::ScopedNamedMutex::~ScopedNamedMutex(&v39);
  if ( ((__int64)other[0].m & 1) != 0 )
    operator delete(other[1].m);
  if ( (v42 & 1) == 0 )
  {
    if ( (unsigned __int64)(unsigned __int8)v42 >> 1 )
      goto LABEL_32;
LABEL_39:
    std::string::assign(&v48, "empty file");
    other[0].m = (boost::mutex *)((char *)*a1 + 72);
    other[0].is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(other);
    v21 = operator new(0x88u);
    v21[26] = 0;
    *((_OWORD *)v21 + 5) = 0;
    *((_OWORD *)v21 + 4) = 0;
    *((_OWORD *)v21 + 3) = 0;
    *((_OWORD *)v21 + 2) = 0;
    *((_OWORD *)v21 + 1) = 0;
    *(_OWORD *)v21 = 0;
    *((_OWORD *)v21 + 7) = 0;
    *((_WORD *)v21 + 64) = 0;
    *(_QWORD *)ppx = v21;
    *(_QWORD *)&ppx[8] = 0;
    boost::detail::sp_pointer_construct<RBX::Security::AslrPmcSharedHasher::SectionDataVector,RBX::Security::AslrPmcSharedHasher::SectionDataVector>(
      (boost::shared_ptr<RBX::Security::AslrPmcSharedHasher::SectionDataVector> *)ppx,
      (RBX::Security::AslrPmcSharedHasher::SectionDataVector *)v21,
      (boost::detail::shared_count *)&ppx[8]);
    v22 = *((_QWORD *)*a1 + 14);
    v23 = 16 * a3;
    v24 = *(_OWORD *)ppx;
    *(_OWORD *)ppx = 0;
    v25 = *(volatile signed __int32 **)(v22 + v23 + 8);
    *(_OWORD *)(v22 + v23) = v24;
    if ( v25 )
    {
      if ( !_InterlockedSub(v25 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
      }
    }
    v26 = *(volatile signed __int32 **)&ppx[8];
    if ( *(_QWORD *)&ppx[8] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&ppx[8] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
    v27 = *a1;
    *(_WORD *)(*(_QWORD *)(*((_QWORD *)*a1 + 14) + v23) + 128LL) = 256;
    *((_BYTE *)v27 + 204) = 1;
    if ( other[0].is_locked )
      boost::mutex::unlock(other[0].m);
    other[1].m = (boost::mutex *)1701999872;
    LOBYTE(other[0].m) = 38;
    *(__m128i *)((char *)other + 1) = _mm_loadu_si128(&xmmword_435528);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)other, 1, 0);
    if ( ((__int64)other[0].m & 1) != 0 )
      operator delete(other[1].m);
    if ( dword_2A01074 > 0 )
    {
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)other, -1);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)other, "code", value);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)other, "time", 0.0);
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)other,
        "what",
        (const std::string *)&v48);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)other, "dc", *((_DWORD *)*a1 + 50));
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)other,
        "url",
        (const std::string *)&v45);
      *(_QWORD *)&ppx[16] = 0;
      ppx[0] = 32;
      *(__m128i *)&ppx[1] = _mm_loadu_si128(&xmmword_411CBC);
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)other,
        (const std::string *)ppx,
        dword_2A01074,
        0);
      if ( (ppx[0] & 1) != 0 )
        operator delete(*(void **)&ppx[16]);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)other);
    }
    goto LABEL_55;
  }
  if ( !*((_QWORD *)&v42 + 1) )
    goto LABEL_39;
LABEL_32:
  if ( (unsigned int)(value - 200) <= 0x63 )
  {
    memset(other, 0, 24);
    other[1].m = (boost::mutex *)operator new(0x20u);
    other[0] = *(boost::unique_lock<boost::mutex> *)&userJoinData.vtable;
    strcpy((char *)other[1].m, "GsiDownload-ResponseTime");
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)other, a5, 0);
    if ( ((__int64)other[0].m & 1) != 0 )
      operator delete(other[1].m);
  }
  other[1].m = (boost::mutex *)1936942336;
  LOBYTE(other[0].m) = 38;
  *(__m128i *)((char *)other + 1) = _mm_loadu_si128(&xmmword_459655);
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)other, 1, 0);
  if ( ((__int64)other[0].m & 1) != 0 )
  {
    operator delete(other[1].m);
    if ( (v48 & 1) == 0 )
      goto LABEL_57;
    goto LABEL_56;
  }
LABEL_55:
  if ( (v48 & 1) != 0 )
LABEL_56:
    operator delete(v49);
LABEL_57:
  function.f_ = (void (*)(const RBX::HttpResult *, const std::string *, int *, double *))&off_2878E58;
  v62[0] = off_2878E80;
  function.l_.a3_.t_ = &off_28753A8;
  if ( (v59 & 1) != 0 )
    operator delete(v60[0]);
  std::streambuf::~streambuf(&function.l_.a3_);
  std::istream::~istream(&function, off_2878E98);
  std::ios::~ios(v62);
  if ( (v42 & 1) != 0 )
    operator delete(v43);
  rbx::signals::connection::disconnect(&v34);
  p = v34.weak_slot.p_;
  if ( v34.weak_slot.p_ && !_InterlockedSub(&v34.weak_slot.p_->weak.v, 1u) )
    operator delete(p);
  if ( (v56 & 1) != 0 )
    operator delete(v57);
  v29 = (_QWORD *)*((_QWORD *)&v55 + 1);
  if ( *((_QWORD *)&v55 + 1) )
  {
    if ( v54 )
    {
      v30 = v53;
      v31 = *(void ***)(*((_QWORD *)&v55 + 1) + 8 * v53);
      do
      {
        v29[v30] = *v31;
        if ( ((_BYTE)v31[5] & 1) != 0 )
          operator delete(v31[7]);
        if ( ((_BYTE)v31[2] & 1) != 0 )
          operator delete(v31[4]);
        operator delete(v31);
        --v54;
        v31 = (void **)v29[v30];
      }
      while ( v31 );
      v29 = (_QWORD *)*((_QWORD *)&v55 + 1);
    }
    operator delete(v29);
    v55 = 0;
  }
  if ( (v51 & 1) != 0 )
    operator delete(v52);
  if ( (v45 & 1) != 0 )
    operator delete(v47);
  return RBX::Memory::setCurrentCategory(v7);
}


// Address: 0x102e8b0 | Name: _ZN3RBX8Security19AslrPmcSharedHasher31getSecurityKeyFromClientVersionEm
RBX::Security::AslrPmcSharedHasher *__fastcall RBX::Security::AslrPmcSharedHasher::getSecurityKeyFromClientVersion(
        RBX::Security::AslrPmcSharedHasher *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v5; // rsi
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rsi
  bool v10; // zf
  boost::unique_lock<boost::mutex> v12; // [rsp+0h] [rbp-28h] BYREF

  v12.m = (boost::mutex *)(a2 + 136);
  v12.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v12);
  v5 = *(_QWORD **)(a2 + 176);
  v6 = (_QWORD *)(a2 + 184);
  if ( v5 == v6 )
  {
LABEL_10:
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    if ( !v12.is_locked )
      return this;
    goto LABEL_13;
  }
  while ( v5[7] != a3 )
  {
    v7 = (_QWORD *)v5[1];
    if ( v7 )
    {
      do
      {
        v8 = v7;
        v7 = (_QWORD *)*v7;
      }
      while ( v7 );
    }
    else
    {
      v8 = (_QWORD *)v5[2];
      if ( (_QWORD *)*v8 != v5 )
      {
        v9 = (__int64)(v5 + 2);
        do
        {
          v8 = *(_QWORD **)(*(_QWORD *)v9 + 16LL);
          v10 = *v8 == *(_QWORD *)v9;
          v9 = *(_QWORD *)v9 + 16LL;
        }
        while ( !v10 );
      }
    }
    v5 = v8;
    if ( v8 == v6 )
      goto LABEL_10;
  }
  std::string::basic_string(this, v5 + 4);
  if ( v12.is_locked )
LABEL_13:
    boost::mutex::unlock(v12.m);
  return this;
}


// Address: 0x102e9b0 | Name: _ZN3RBX8SecurityL19processHttpResponseERKNS_10HttpResultEPKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEPiPd
void __fastcall RBX::Security::processHttpResponse(
        const RBX::Http::HttpResult *results,
        const std::string *downloadUrl,
        int *outResponseCode,
        double *outResponseTime)
{
  unsigned __int8 v6; // r8
  size_t v7; // rdx
  unsigned __int64 v8; // rcx
  char *v9; // rsi
  __int64 v10; // rcx

  v6 = *((_BYTE *)results + 24);
  v7 = (unsigned __int64)v6 >> 1;
  if ( (v6 & 1) != 0 )
    v7 = *((_QWORD *)results + 4);
  v8 = *(unsigned __int8 *)downloadUrl;
  if ( (v8 & 1) != 0 )
  {
    if ( v7 != *((_QWORD *)downloadUrl + 1) )
      return;
  }
  else if ( v7 != v8 >> 1 )
  {
    return;
  }
  if ( (v8 & 1) != 0 )
    v9 = (char *)*((_QWORD *)downloadUrl + 2);
  else
    v9 = (char *)downloadUrl + 1;
  if ( (v6 & 1) != 0 )
  {
    if ( v7 && memcmp(*((const void **)results + 5), v9, v7) )
      return;
LABEL_18:
    *outResponseCode = *((_DWORD *)results + 1);
    *outResponseTime = *((double *)results + 2);
    return;
  }
  if ( !v7 )
    goto LABEL_18;
  v10 = 0;
  while ( *((_BYTE *)results + v10 + 25) == v9[v10] )
  {
    if ( (unsigned __int64)*((unsigned __int8 *)results + 24) >> 1 == ++v10 )
      goto LABEL_18;
  }
}


// Address: 0x102ea60 | Name: _ZN3RBX8Security13AslrPmcServer15getHashFunctionEv
RBX::Security::AslrPmc::HashFunctionPair *__fastcall RBX::Security::AslrPmcServer::getHashFunction(
        RBX::Security::AslrPmc::HashFunctionPair *__return_ptr retstr,
        RBX::Security::AslrPmcServer *this)
{
  __int64 v2; // rbp
  unsigned __int64 v3; // r15
  __int64 v4; // rax
  __int64 v5; // rax
  int v6; // ebp
  boost::unique_lock<boost::mutex> v8; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v9[20]; // [rsp+10h] [rbp-48h]
  unsigned __int64 v10; // [rsp+30h] [rbp-28h]

  v10 = __readfsqword(0x28u);
  if ( !*((_DWORD *)this + 54) && !*((_QWORD *)this + 28) && !*((_QWORD *)this + 29) )
  {
    v2 = *((_QWORD *)this + 22);
    if ( v2 )
    {
      v3 = *((_QWORD *)this + 2);
      v8.m = (boost::mutex *)(v2 + 72);
      v8.is_locked = 0;
      boost::unique_lock<boost::mutex>::lock(&v8);
      v4 = *(_QWORD *)(v2 + 112);
      if ( (*(_QWORD *)(v2 + 120) - v4) >> 4 > v3 && (v5 = *(_QWORD *)(v4 + 16 * v3)) != 0 && *(_BYTE *)(v5 + 128) )
      {
        v6 = *(_DWORD *)(v5 + 104);
        *(_DWORD *)&v9[16] = *(_DWORD *)(v5 + 124);
        *(_OWORD *)v9 = *(_OWORD *)(v5 + 108);
        if ( !v8.is_locked )
          goto LABEL_12;
      }
      else
      {
        *(_OWORD *)&v9[4] = 0;
        v6 = 0;
        if ( !v8.is_locked )
        {
LABEL_12:
          *((_DWORD *)this + 54) = v6;
          *((_DWORD *)this + 59) = *(_DWORD *)&v9[16];
          *(_OWORD *)((char *)this + 220) = *(_OWORD *)v9;
          goto LABEL_13;
        }
      }
      boost::mutex::unlock(v8.m);
      goto LABEL_12;
    }
  }
LABEL_13:
  *retstr = *(RBX::Security::AslrPmc::HashFunctionPair *)((_BYTE *)this + 9);
  return retstr;
}


// Address: 0x102eb90 | Name: _ZN3RBX8Security19AslrPmcSharedHasherC2Ei
void __fastcall RBX::Security::AslrPmcSharedHasher::AslrPmcSharedHasher(
        RBX::Security::AslrPmcSharedHasher *this,
        int dataCenterId)
{
  _DWORD *v2; // rax
  boost::shared_ptr<RBX::Security::AslrPmcSharedHasher::SectionDataVector> *v3; // rax
  boost::shared_ptr<RBX::Security::AslrPmcSharedHasher::SectionDataVector> v4; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Security::AslrPmcSharedHasher::SectionDataVector> ppx; // [rsp+10h] [rbp-48h] BYREF

  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_DWORD *)this + 16) = 0;
  boost::mutex::mutex((boost::mutex *)((char *)this + 72));
  *((_OWORD *)this + 7) = 0;
  *((_QWORD *)this + 16) = 0;
  boost::mutex::mutex((boost::mutex *)((char *)this + 136));
  *(_OWORD *)((char *)this + 184) = 0;
  *((_QWORD *)this + 22) = (char *)this + 184;
  *((_DWORD *)this + 50) = dataCenterId;
  *((_BYTE *)this + 204) = 0;
  v2 = operator new(0x88u);
  v2[26] = 0;
  *((_OWORD *)v2 + 5) = 0;
  *((_OWORD *)v2 + 4) = 0;
  *((_OWORD *)v2 + 3) = 0;
  *((_OWORD *)v2 + 2) = 0;
  *((_OWORD *)v2 + 1) = 0;
  *(_OWORD *)v2 = 0;
  *((_OWORD *)v2 + 7) = 0;
  *((_WORD *)v2 + 64) = 0;
  ppx.px = v2;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Security::AslrPmcSharedHasher::SectionDataVector,RBX::Security::AslrPmcSharedHasher::SectionDataVector>(
    &ppx,
    (RBX::Security::AslrPmcSharedHasher::SectionDataVector *)v2,
    &ppx.pn);
  v3 = (boost::shared_ptr<RBX::Security::AslrPmcSharedHasher::SectionDataVector> *)*((_QWORD *)this + 15);
  if ( (unsigned __int64)v3 >= *((_QWORD *)this + 16) )
  {
    std::vector<boost::shared_ptr<RBX::Security::AslrPmcSharedHasher::SectionDataVector>>::__push_back_slow_path<boost::shared_ptr<RBX::Security::AslrPmcSharedHasher::SectionDataVector>>(
      (RBX::Security::AslrPmcSharedHasher *)((char *)this + 112),
      &ppx);
  }
  else
  {
    v3->pn.pi_ = 0;
    v4 = ppx;
    ppx.pn.pi_ = 0;
    *v3 = v4;
    ppx.px = 0;
    *((_QWORD *)this + 15) = v3 + 1;
  }
  pi = ppx.pn.pi_;
  if ( ppx.pn.pi_ && !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1034670 | Name: _GLOBAL__sub_I_NetPmc.cpp
void __cdecl GLOBAL__sub_I_NetPmc_cpp()
{
  unsigned __int64 v0; // [rsp+0h] [rbp-38h] BYREF
  __int128 v1; // [rsp+8h] [rbp-30h]
  __int64 v2; // [rsp+18h] [rbp-20h]
  unsigned __int64 v3; // [rsp+20h] [rbp-18h]

  v3 = __readfsqword(0x28u);
  qword_2A00FE0 = (__int64)boost::system::generic_category();
  qword_2A00FE8 = (__int64)boost::system::generic_category();
  qword_2A00FF0 = (__int64)boost::system::system_category();
  qword_2A00FF8 = 0x400000004LL;
  dword_2A01000 = 4;
  qword_2A01004 = 0x600000006LL;
  dword_2A0100C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_2A01010);
  qword_2A01030 = -1;
  word_2A01038 = -1;
  xmmword_2A01040 = 0;
  qword_2A01050 = 0;
  qword_2A01050 = (__int64)operator new(0x30u);
  xmmword_2A01040 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A01050, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A01040, &dso_handle);
  dword_2A01058 = FLog::RegisterInt("ProcessPendingCredit", &dword_2858428, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0105C = FLog::RegisterInt("ProcessPendingRefresh", &dword_2858438, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A01060.value = 0;
  stru_2A01060.name = "DebugSkipGsiUrlPath";
  dword_2A01070 = FLog::RegisterFlag("DebugSkipGsiUrlPath", &stru_2A01060, FastVarType::FASTVARTYPE_STATIC);
  dword_2A01078 = FLog::RegisterInt("GsiDownloadPermyriad", &dword_2A01074, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A01080 = FLog::RegisterLogGroup("GsiLog", &byte_2A0107C, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A01084 = FLog::RegisterInt("HashConfigP3", &dword_2858460, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A01088 = FLog::RegisterInt("HashConfigP4", &dword_2858470, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0108C = FLog::RegisterInt("HashConfigP5", &dword_2858480, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A01090 = FLog::RegisterInt("HashConfigP6", &dword_2858490, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A01094 = FLog::RegisterInt("HashConfigP8", &dword_28584A0, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A01098 = 0;
  qword_2A010A8 = 0;
  __cxa_atexit((void (*)(void *))std::__vector_base<unsigned int>::~__vector_base, &xmmword_2A01098, &dso_handle);
  xmmword_2A010B0 = 0;
  qword_2A010C0 = 0;
  std::vector<RBX::Security::NetPmcChallenge>::__append(
    (std::vector<RBX::Security::NetPmcChallenge> *)&xmmword_2A010B0,
    0x80u);
  v0 = 0x9045E0955805A855LL;
  v1 = xmmword_3E88E0;
  v2 = 0x401570458855B885LL;
  RBX::Crypto::salsa20(xmmword_2A010B0, 0xC00u, (uint8_t *)&v0, 0x7DFu);
  __cxa_atexit(
    (void (*)(void *))std::__vector_base<RBX::Security::NetPmcChallenge>::~__vector_base,
    &xmmword_2A010B0,
    &dso_handle);
}


