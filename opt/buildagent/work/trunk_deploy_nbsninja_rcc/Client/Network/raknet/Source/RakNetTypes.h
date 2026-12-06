// Address: 0xe748e0 | Name: _ZN6RakNet16ReliabilityLayer20IsOlderOrderedPacketENS_8uint24_tES1_
char __fastcall RakNet::ReliabilityLayer::IsOlderOrderedPacket(
        RakNet::ReliabilityLayer *this,
        unsigned int *newPacketOrderingIndex,
        unsigned int *waitingForPacketOrderingIndex)
{
  unsigned int v3; // ecx
  unsigned int v4; // edx
  char result; // al

  v3 = *waitingForPacketOrderingIndex;
  v4 = *newPacketOrderingIndex;
  if ( v3 >= (unsigned int)&unk_800000 )
  {
    if ( v4 < v3 )
    {
      result = 1;
      if ( v4 >= ((v3 + 8388610) & 0xFFFFFF) )
        return result;
    }
    return 0;
  }
  result = 1;
  if ( v4 >= v3 && v4 < ((v3 + 0x800000) & 0xFFFFFF) )
    return 0;
  return result;
}


// Address: 0xe77da0 | Name: _ZNK6RakNet16ReliabilityLayer20ResendBufferOverflowEv
bool __fastcall RakNet::ReliabilityLayer::ResendBufferOverflow(const RakNet::ReliabilityLayer *this)
{
  unsigned int v1; // eax
  __int64 v2; // rcx
  unsigned __int64 v3; // rsi
  signed int v4; // edx

  v1 = *((_DWORD *)this + 78);
  v2 = *((_QWORD *)this + 20);
  v3 = (unsigned __int64)(*((_QWORD *)this + 21) - v2) >> 3;
  if ( ((unsigned int)v3 & ((_DWORD)v3 - 1)) != 0 )
    v4 = v1 % (unsigned int)v3;
  else
    v4 = v1 & (v3 - 1);
  return *(_QWORD *)(v2 + 8LL * v4) != 0;
}


// Address: 0xea17c0 | Name: _ZN6RakNet11CCRakNetUDT29GetNextDatagramSequenceNumberEv
uint32_t *__fastcall RakNet::CCRakNetUDT::GetNextDatagramSequenceNumber(uint32_t *a1, RakNet::CCRakNetUDT *this)
{
  *a1 = this->nextDatagramSequenceNumber.val;
  return a1;
}


// Address: 0xea17d0 | Name: _ZN6RakNet11CCRakNetUDT41GetAndIncrementNextDatagramSequenceNumberEv
uint32_t *__fastcall RakNet::CCRakNetUDT::GetAndIncrementNextDatagramSequenceNumber(
        uint32_t *a1,
        RakNet::CCRakNetUDT *this)
{
  uint32_t val; // eax

  val = this->nextDatagramSequenceNumber.val;
  *a1 = val;
  this->nextDatagramSequenceNumber.val = (val + 1) & 0xFFFFFF;
  return a1;
}


// Address: 0xea19f0 | Name: _ZN6RakNet11CCRakNetUDT11GreaterThanENS_8uint24_tES1_
__int64 __fastcall RakNet::CCRakNetUDT::GreaterThan(_DWORD *a, _DWORD *b)
{
  if ( *b == *a )
    return 0;
  else
    return ((unsigned int)(*b - *a) >> 23) & 1;
}


// Address: 0xea1a00 | Name: _ZN6RakNet11CCRakNetUDT8LessThanENS_8uint24_tES1_
bool __fastcall RakNet::CCRakNetUDT::LessThan(_DWORD *a, _DWORD *b)
{
  return *b != *a && ((*b - *a) & 0xFFFFFFu) < (unsigned int)&unk_7FFFFF;
}


// Address: 0xea1ca0 | Name: _ZN6RakNet11CCRakNetUDT11OnGotPacketENS_8uint24_tEbmjPj
char __fastcall RakNet::CCRakNetUDT::OnGotPacket(
        RakNet::CCRakNetUDT *this,
        _DWORD *datagramSequenceNumber,
        bool isContinuousSend,
        RakNet::CCTimeType curTime,
        int sizeInBytes,
        uint32_t *skippedMessageCount)
{
  uint32_t val; // eax
  unsigned int v7; // r11d
  char result; // al
  RakNet::CCTimeType lastPacketArrivalTime; // rsi
  RakNet::CCTimeType v10; // rdx
  __m128i v11; // xmm1
  double v12; // xmm0_8
  __int64 packetArrivalHistoryContinuousGapsIndex; // rdx
  __int64 packetArrivalHistoryWriteIndex; // rsi

  val = this->expectedNextSequenceNumber.val;
  if ( *datagramSequenceNumber == val )
  {
    *skippedMessageCount = 0;
  }
  else
  {
    if ( ((val - *datagramSequenceNumber) & 0x800000) == 0 )
    {
      *skippedMessageCount = 0;
      goto LABEL_10;
    }
    v7 = (*datagramSequenceNumber - val) & 0xFFFFFF;
    *skippedMessageCount = v7;
    if ( v7 >= 0x3E9 )
    {
      if ( v7 > 0xC350 )
        return 0;
      *skippedMessageCount = 1000;
    }
  }
  this->expectedNextSequenceNumber.val = (*datagramSequenceNumber + 1) & 0xFFFFFF;
LABEL_10:
  lastPacketArrivalTime = this->lastPacketArrivalTime;
  result = 1;
  if ( lastPacketArrivalTime < curTime )
  {
    if ( isContinuousSend )
    {
      this->continuousBytesReceived += (unsigned int)sizeInBytes;
      v10 = curTime - lastPacketArrivalTime;
      if ( !this->continuousBytesReceivedStartTime )
        this->continuousBytesReceivedStartTime = lastPacketArrivalTime;
      v11 = (__m128i)_mm_sub_pd(
                       (__m128d)_mm_unpacklo_epi32((__m128i)v10, (__m128i)xmmword_3E4930),
                       *(__m128d *)(&errorFunction.functor.data + 8));
      this->mostRecentPacketArrivalHistory = (double)sizeInBytes
                                           / (*(double *)_mm_shuffle_epi32(v11, 78).m128i_i64 + *(double *)v11.m128i_i64);
      v12 = (double)(int)v10;
      packetArrivalHistoryContinuousGapsIndex = this->packetArrivalHistoryContinuousGapsIndex;
      this->packetArrivalHistoryContinuousGaps[packetArrivalHistoryContinuousGapsIndex] = v12;
      this->packetArrivalHistoryContinuousGapsIndex = (packetArrivalHistoryContinuousGapsIndex + 1) & 0x3F;
      ++this->packetArrivalHistoryWriteCount;
      packetArrivalHistoryWriteIndex = this->packetArrivalHistoryWriteIndex;
      this->packetArrivalHistory[packetArrivalHistoryWriteIndex] = this->mostRecentPacketArrivalHistory;
      this->packetArrivalHistoryWriteIndex = ((_BYTE)packetArrivalHistoryWriteIndex + 1) & 0x3F;
    }
    else
    {
      *(_OWORD *)&this->continuousBytesReceived = 0;
    }
    this->lastPacketArrivalTime = curTime;
  }
  return result;
}


// Address: 0xea2940 | Name: _ZN6RakNet21CCRakNetSlidingWindow29GetNextDatagramSequenceNumberEv
uint32_t *__fastcall RakNet::CCRakNetSlidingWindow::GetNextDatagramSequenceNumber(
        uint32_t *a1,
        RakNet::CCRakNetSlidingWindow *this)
{
  *a1 = this->nextDatagramSequenceNumber.val;
  return a1;
}


// Address: 0xea2950 | Name: _ZN6RakNet21CCRakNetSlidingWindow41GetAndIncrementNextDatagramSequenceNumberEv
uint32_t *__fastcall RakNet::CCRakNetSlidingWindow::GetAndIncrementNextDatagramSequenceNumber(
        uint32_t *a1,
        RakNet::CCRakNetSlidingWindow *this)
{
  uint32_t val; // eax

  val = this->nextDatagramSequenceNumber.val;
  *a1 = val;
  this->nextDatagramSequenceNumber.val = (val + 1) & 0xFFFFFF;
  return a1;
}


// Address: 0xea29f0 | Name: _ZN6RakNet21CCRakNetSlidingWindow11GreaterThanENS_8uint24_tES1_
__int64 __fastcall RakNet::CCRakNetSlidingWindow::GreaterThan(_DWORD *a, _DWORD *b)
{
  if ( *b == *a )
    return 0;
  else
    return ((unsigned int)(*b - *a) >> 23) & 1;
}


// Address: 0xea2cd0 | Name: _ZN6RakNet21CCRakNetSlidingWindow8LessThanENS_8uint24_tES1_
bool __fastcall RakNet::CCRakNetSlidingWindow::LessThan(_DWORD *a, _DWORD *b)
{
  return *b != *a && ((*b - *a) & 0xFFFFFFu) < (unsigned int)&unk_7FFFFF;
}


// Address: 0xea42f0 | Name: _ZN6RakNet22CCRakNetSlidingWindow229GetNextDatagramSequenceNumberEv
_DWORD *__fastcall RakNet::CCRakNetSlidingWindow2::GetNextDatagramSequenceNumber(
        _DWORD *a1,
        RakNet::CCRakNetSlidingWindow2 *this)
{
  *a1 = *((_DWORD *)this + 14);
  return a1;
}


// Address: 0xea4300 | Name: _ZN6RakNet22CCRakNetSlidingWindow241GetAndIncrementNextDatagramSequenceNumberEv
_DWORD *__fastcall RakNet::CCRakNetSlidingWindow2::GetAndIncrementNextDatagramSequenceNumber(
        _DWORD *a1,
        RakNet::CCRakNetSlidingWindow2 *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 14);
  *a1 = v2;
  *((_DWORD *)this + 14) = (v2 + 1) & 0xFFFFFF;
  return a1;
}


// Address: 0xea4910 | Name: _ZN6RakNet22CCRakNetSlidingWindow211GreaterThanENS_8uint24_tES1_
__int64 __fastcall RakNet::CCRakNetSlidingWindow2::GreaterThan(_DWORD *a, _DWORD *b)
{
  if ( *b == *a )
    return 0;
  else
    return ((unsigned int)(*b - *a) >> 23) & 1;
}


// Address: 0xea4db0 | Name: _ZN6RakNet22CCRakNetSlidingWindow28LessThanENS_8uint24_tES1_
bool __fastcall RakNet::CCRakNetSlidingWindow2::LessThan(_DWORD *a, _DWORD *b)
{
  return *b != *a && ((*b - *a) & 0xFFFFFFu) < (unsigned int)&unk_7FFFFF;
}


