// Address: 0xea1360 | Name: _ZN6RakNet11CCRakNetUDTC2Ev
void __fastcall RakNet::CCRakNetUDT::CCRakNetUDT(RakNet::CCRakNetUDT *this)
{
  this->_vptr$CCRakNetBase = (int (**)(void))off_287EF00;
  *(_OWORD *)&this->pingsLastInterval.array = 0;
  this->pingsLastInterval.allocation_size = 0;
}


// Address: 0xea1380 | Name: _ZN6RakNet11CCRakNetUDTD2Ev
void __fastcall RakNet::CCRakNetUDT::~CCRakNetUDT(RakNet::CCRakNetUDT *this)
{
  unsigned __int64 *array; // rdi

  this->_vptr$CCRakNetBase = (int (**)(void))off_287EF00;
  if ( this->pingsLastInterval.allocation_size )
  {
    array = this->pingsLastInterval.array;
    if ( array )
      operator delete[](array);
  }
}


// Address: 0xea13b0 | Name: _ZN6RakNet11CCRakNetUDTD0Ev
void __fastcall RakNet::CCRakNetUDT::~CCRakNetUDT(RakNet::CCRakNetUDT *this)
{
  unsigned __int64 *array; // rdi

  this->_vptr$CCRakNetBase = (int (**)(void))off_287EF00;
  if ( this->pingsLastInterval.allocation_size )
  {
    array = this->pingsLastInterval.array;
    if ( array )
      operator delete[](array);
  }
  operator delete(this);
}


// Address: 0xea13f0 | Name: _ZN6RakNet11CCRakNetUDT4InitEmj
void __fastcall RakNet::CCRakNetUDT::Init(
        RakNet::CCRakNetUDT *this,
        RakNet::CCTimeType curTime,
        uint32_t maxDatagramPayload)
{
  unsigned int allocation_size; // eax
  unsigned __int64 *array; // rdi

  this->nextSYNUpdate = 0;
  this->packetPairRecieptHistoryWriteIndex = 0;
  this->packetArrivalHistoryWriteIndex = 0;
  this->RTT = -1.0;
  this->isInSlowStart = 1;
  *(_OWORD *)&this->NAKCount = *(_OWORD *)(&userJoinData.functor.data + 8);
  this->nextDatagramSequenceNumber.val = 0;
  this->lastPacketPairPacketArrivalTime = 0;
  this->lastPacketPairSequenceNumber.val = 0xFFFFFF;
  this->lastPacketArrivalTime = 0;
  this->CWND = 2.0;
  this->lastUpdateWindowSizeAndAck = 0;
  this->lastTransmitOfBAndAS = 0;
  this->ExpCount = 1.0;
  *(_OWORD *)&this->totalUserDataBytesSent = 0;
  this->MAXIMUM_MTU_INCLUDING_UDP_HEADER = maxDatagramPayload;
  this->CWND_MAX_THRESHOLD = (double)dword_284A5F0;
  this->nextCongestionControlBlock.val = 0;
  *(_OWORD *)&this->lastRttOnIncreaseSendRate = 0xF4240u;
  this->AS = 0.0;
  this->SND = 277.7777777777778;
  *(_QWORD *)&this->expectedNextSequenceNumber.val = 0;
  this->hasWrittenToPacketPairReceiptHistory = 0;
  *(_OWORD *)&this->continuousBytesReceived = 0;
  this->packetArrivalHistoryWriteCount = 0;
  this->estimatedLinkCapacityBytesPerSecond = 0.0;
  this->bytesCanSendThisTick = 0;
  this->hadPacketlossThisBlock = 0;
  memset(this->packetArrivalHistory, 0, 0x401u);
  allocation_size = this->pingsLastInterval.allocation_size;
  if ( allocation_size )
  {
    if ( allocation_size >= 0x21 )
    {
      array = this->pingsLastInterval.array;
      if ( array )
        operator delete[](array);
      this->pingsLastInterval.allocation_size = 0;
    }
    *(_QWORD *)&this->pingsLastInterval.head = 0;
  }
}


// Address: 0xea1570 | Name: _ZN6RakNet11CCRakNetUDT24InitPacketArrivalHistoryEv
void __fastcall RakNet::CCRakNetUDT::InitPacketArrivalHistory(RakNet::CCRakNetUDT *this)
{
  memset(this->packetArrivalHistory, 0, 0x400u);
  *(_OWORD *)&this->continuousBytesReceived = 0;
  this->packetArrivalHistoryWriteCount = 0;
}


// Address: 0xea15a0 | Name: _ZN6RakNet11CCRakNetUDT20ResetCCWindowToDFIntEj
void __fastcall RakNet::CCRakNetUDT::ResetCCWindowToDFInt(RakNet::CCRakNetUDT *this, uint32_t maxDatagramPayload)
{
  double v2; // xmm0_8

  if ( dword_29F7FCC && dword_29F7FCC <= 10000 )
  {
    v2 = (double)dword_29F7FCC / 10000.0 * (double)dword_284A5F0;
    if ( v2 > this->CWND )
      this->CWND = v2;
  }
}


// Address: 0xea15e0 | Name: _ZN6RakNet11CCRakNetUDT6SetMTUEj
void __fastcall RakNet::CCRakNetUDT::SetMTU(RakNet::CCRakNetUDT *this, uint32_t bytes)
{
  this->MAXIMUM_MTU_INCLUDING_UDP_HEADER = bytes;
}


// Address: 0xea15f0 | Name: _ZNK6RakNet11CCRakNetUDT6GetMTUEv
uint32_t __fastcall RakNet::CCRakNetUDT::GetMTU(const RakNet::CCRakNetUDT *this)
{
  return this->MAXIMUM_MTU_INCLUDING_UDP_HEADER;
}


// Address: 0xea1600 | Name: _ZN6RakNet11CCRakNetUDT6UpdateEmb
void __fastcall RakNet::CCRakNetUDT::Update(
        RakNet::CCRakNetUDT *this,
        RakNet::CCTimeType curTime,
        bool hasDataToSendOrResend)
{
  ;
}


// Address: 0xea1610 | Name: _ZN6RakNet11CCRakNetUDT26GetRetransmissionBandwidthEmmjb
int __fastcall RakNet::CCRakNetUDT::GetRetransmissionBandwidth(
        RakNet::CCRakNetUDT *this,
        RakNet::CCTimeType curTime,
        RakNet::CCTimeType timeSinceLastTick,
        uint32_t unacknowledgedBytes,
        bool isContinuousSend)
{
  if ( this->isInSlowStart )
    return (int)((double)(int)this->MAXIMUM_MTU_INCLUDING_UDP_HEADER * this->CWND);
  else
    return (*((int (__fastcall **)(RakNet::CCRakNetUDT *, RakNet::CCTimeType, RakNet::CCTimeType, uint32_t, bool))this->_vptr$CCRakNetBase
            + 6))(
             this,
             curTime,
             timeSinceLastTick,
             unacknowledgedBytes,
             isContinuousSend);
}


// Address: 0xea1640 | Name: _ZN6RakNet11CCRakNetUDT24GetTransmissionBandwidthEmmjb
int __fastcall RakNet::CCRakNetUDT::GetTransmissionBandwidth(
        RakNet::CCRakNetUDT *this,
        RakNet::CCTimeType curTime,
        RakNet::CCTimeType timeSinceLastTick,
        uint32_t unacknowledgedBytes,
        bool isContinuousSend)
{
  int result; // eax
  int bytesCanSendThisTick; // eax
  __m128i v7; // xmm1
  double v8; // xmm0_8
  double v9; // xmm1_8
  int v10; // ecx

  if ( this->isInSlowStart )
    return (int)((double)(int)this->MAXIMUM_MTU_INCLUDING_UDP_HEADER * this->CWND - (double)(int)unacknowledgedBytes);
  bytesCanSendThisTick = this->bytesCanSendThisTick;
  if ( bytesCanSendThisTick > 0 )
  {
    this->bytesCanSendThisTick = 0;
    bytesCanSendThisTick = 0;
  }
  v7 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)timeSinceLastTick, (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  v8 = *(double *)_mm_shuffle_epi32(v7, 78).m128i_i64 + *(double *)v7.m128i_i64;
  v9 = v8;
  if ( !isContinuousSend )
    v9 = 100000.0;
  if ( timeSinceLastTick <= 0x186A0 )
    v9 = v8;
  v10 = (int)((double)bytesCanSendThisTick + 1.0 / this->SND * v9);
  this->bytesCanSendThisTick = v10;
  result = 0;
  if ( v10 >= 0 )
    return v10;
  return result;
}


// Address: 0xea16f0 | Name: _ZNK6RakNet11CCRakNetUDT41GetBytesPerSecondLimitByCongestionControlEv
uint64_t __fastcall RakNet::CCRakNetUDT::GetBytesPerSecondLimitByCongestionControl(const RakNet::CCRakNetUDT *this)
{
  uint64_t result; // rax
  double v2; // xmm1_8

  if ( this->isInSlowStart )
    return 0;
  v2 = 1.0 / (this->SND * 1000000.0);
  result = (unsigned int)(int)v2;
  if ( v2 >= 9.223372036854776e18 )
    return (unsigned int)(int)(v2 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  return result;
}


// Address: 0xea1750 | Name: _ZN6RakNet11CCRakNetUDT14ShouldSendACKsEmm
bool __fastcall RakNet::CCRakNetUDT::ShouldSendACKs(
        RakNet::CCRakNetUDT *this,
        RakNet::CCTimeType curTime,
        RakNet::CCTimeType estimatedTimeToNextTick)
{
  return 1;
}


// Address: 0xea1760 | Name: _ZNK6RakNet11CCRakNetUDT18GetSenderRTOForACKEv
RakNet::CCTimeType __fastcall RakNet::CCRakNetUDT::GetSenderRTOForACK(const RakNet::CCRakNetUDT *this)
{
  double RTT; // xmm0_8
  double v2; // xmm0_8
  RakNet::CCTimeType result; // rax

  RTT = this->RTT;
  if ( RTT != -1.0 )
  {
    v2 = RTT + (this->maxRTT - this->minRTT) * RTTVarMultiple + 10000.0;
    result = (unsigned int)(int)v2;
    if ( v2 >= 9.223372036854776e18 )
      return (unsigned int)(int)(v2 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  }
  return result;
}


// Address: 0xea17f0 | Name: _ZN6RakNet11CCRakNetUDT11OnSendBytesEmj
void __fastcall RakNet::CCRakNetUDT::OnSendBytes(
        RakNet::CCRakNetUDT *this,
        RakNet::CCTimeType curTime,
        uint32_t numBytes)
{
  this->totalUserDataBytesSent += numBytes;
  if ( !this->isInSlowStart )
    this->bytesCanSendThisTick -= numBytes;
}


// Address: 0xea1810 | Name: _ZN6RakNet11CCRakNetUDT16SetNextSYNUpdateEm
void __fastcall RakNet::CCRakNetUDT::SetNextSYNUpdate(RakNet::CCRakNetUDT *this, RakNet::CCTimeType currentTime)
{
  RakNet::CCTimeType v2; // rax

  v2 = this->nextSYNUpdate + 10000;
  if ( v2 < currentTime )
    v2 = currentTime + 10000;
  this->nextSYNUpdate = v2;
}


// Address: 0xea1830 | Name: _ZNK6RakNet11CCRakNetUDT32ReceiverCalculateDataArrivalRateEm
RakNet::BytesPerMicrosecond __fastcall RakNet::CCRakNetUDT::ReceiverCalculateDataArrivalRate(
        const RakNet::CCRakNetUDT *this,
        RakNet::CCTimeType curTime)
{
  RakNet::BytesPerMicrosecond result; // xmm0_8
  __int64 v3; // rbx
  RakNet::BytesPerMicrosecond v4; // xmm0_8
  double v5; // xmm2_8
  double v6; // xmm0_8
  double v7; // xmm1_8
  double v8; // xmm3_8
  double v9; // xmm6_8
  double v10; // xmm5_8

  result = 0.0;
  if ( this->packetArrivalHistoryWriteCount >= 0x40 )
  {
    v3 = 0;
    v4 = RakNet::CCRakNetUDT::CalculateListMedianRecursive(this->packetArrivalHistory, 64, 0, 0);
    v5 = 0.125 * v4;
    v6 = v4 * 8.0;
    v7 = 0.0;
    v8 = 0.0;
    do
    {
      v9 = this->packetArrivalHistory[v3];
      v10 = this->packetArrivalHistory[v3 + 1];
      if ( v6 > v9 && v9 >= v5 )
      {
        v8 = v8 + 1.0;
        v7 = v7 + v9;
      }
      if ( v6 > v10 && v10 >= v5 )
      {
        v8 = v8 + 1.0;
        v7 = v7 + v10;
      }
      v3 += 2;
    }
    while ( v3 != 64 );
    result = 0.0;
    if ( v8 != 0.0 )
      return v7 / v8;
  }
  return result;
}


// Address: 0xea18f0 | Name: _ZNK6RakNet11CCRakNetUDT38ReceiverCalculateDataArrivalRateMedianEv
RakNet::BytesPerMicrosecond __fastcall RakNet::CCRakNetUDT::ReceiverCalculateDataArrivalRateMedian(
        const RakNet::CCRakNetUDT *this)
{
  return RakNet::CCRakNetUDT::CalculateListMedianRecursive(this->packetArrivalHistory, 64, 0, 0);
}


// Address: 0xea1900 | Name: _ZN6RakNet11CCRakNetUDT28CalculateListMedianRecursiveEPKdiii
RakNet::BytesPerMicrosecond __fastcall RakNet::CCRakNetUDT::CalculateListMedianRecursive(
        const RakNet::BytesPerMicrosecond *inputList,
        int inputListLength,
        int lessThanSum,
        int greaterThanSum)
{
  RakNet::BytesPerMicrosecond result; // xmm0_8
  int v6; // r10d
  int v7; // esi
  __int64 v8; // rax
  double v9; // xmm1_8
  int v10; // r14d
  RakNet::BytesPerMicrosecond *v11; // rbx
  int v12; // r8d
  int v13; // r9d
  RakNet::BytesPerMicrosecond *v14; // rdi
  RakNet::BytesPerMicrosecond v15[64]; // [rsp+0h] [rbp-418h] BYREF
  RakNet::BytesPerMicrosecond v16[67]; // [rsp+200h] [rbp-218h] BYREF

  result = *inputList;
  v6 = 0;
  v7 = 0;
  if ( inputListLength >= 2 )
  {
    v7 = 0;
    v8 = 1;
    v6 = 0;
    do
    {
      v9 = inputList[v8];
      if ( result <= v9 && ((v8 & 1) != 0 || v9 != result) )
      {
        v10 = v7++;
        v11 = v15;
      }
      else
      {
        v10 = v6;
        v11 = v16;
        ++v6;
      }
      v11[v10] = v9;
      ++v8;
    }
    while ( inputListLength != v8 );
  }
  v12 = v6 + lessThanSum;
  v13 = v7 + greaterThanSum + 1;
  if ( v6 + lessThanSum != v13 && v12 != v7 + greaterThanSum - 1 )
  {
    if ( v12 >= v7 + greaterThanSum )
    {
      v15[v7] = result;
      v14 = v16;
      v7 = v6;
      greaterThanSum = v13;
    }
    else
    {
      v16[v6] = result;
      v14 = v15;
      lessThanSum = v12 + 1;
    }
    return RakNet::CCRakNetUDT::CalculateListMedianRecursive(v14, v7, lessThanSum, greaterThanSum);
  }
  return result;
}


// Address: 0xea1a20 | Name: _ZNK6RakNet11CCRakNetUDT23GetRTOForRetransmissionEv
RakNet::CCTimeType __fastcall RakNet::CCRakNetUDT::GetRTOForRetransmission(const RakNet::CCRakNetUDT *this)
{
  RakNet::CCTimeType result; // rax
  RakNet::CCTimeType v2; // rcx

  if ( this->RTT == -1.0 )
    return 1000000;
  v2 = 1000000;
  if ( 2 * this->lastRttOnIncreaseSendRate < 0xF4240 )
    v2 = 2 * this->lastRttOnIncreaseSendRate;
  result = 100000;
  if ( v2 > 0x186A0 )
    return v2;
  return result;
}


// Address: 0xea1a70 | Name: _ZN6RakNet11CCRakNetUDT8OnResendEm
void __fastcall RakNet::CCRakNetUDT::OnResend(RakNet::CCRakNetUDT *this, RakNet::CCTimeType curTime)
{
  double AS; // xmm0_8

  if ( this->isInSlowStart )
  {
    AS = this->AS;
    if ( AS != 0.0 )
    {
      this->estimatedLinkCapacityBytesPerSecond = 1000000.0 * AS;
      this->isInSlowStart = 0;
      this->SND = fmin(500.0, 1.0 / AS);
    }
  }
  else if ( !this->hadPacketlossThisBlock )
  {
    this->SND = fmin(500.0, ((this->SND + 1.0) * (this->SND + 1.0) * -0.02 / 251001.0 + 1.02) * this->SND);
    this->hadPacketlossThisBlock = 1;
  }
}


// Address: 0xea1b20 | Name: _ZN6RakNet11CCRakNetUDT12EndSlowStartEv
void __fastcall RakNet::CCRakNetUDT::EndSlowStart(RakNet::CCRakNetUDT *this)
{
  double AS; // xmm0_8

  AS = this->AS;
  this->estimatedLinkCapacityBytesPerSecond = 1000000.0 * AS;
  this->isInSlowStart = 0;
  this->SND = fmin(500.0, 1.0 / AS);
}


// Address: 0xea1b70 | Name: _ZN6RakNet11CCRakNetUDT24IncreaseTimeBetweenSendsEv
void __fastcall RakNet::CCRakNetUDT::IncreaseTimeBetweenSends(RakNet::CCRakNetUDT *this)
{
  this->SND = fmin(500.0, ((this->SND + 1.0) * (this->SND + 1.0) * -0.02 / 251001.0 + 1.02) * this->SND);
}


// Address: 0xea1bc0 | Name: _ZN6RakNet11CCRakNetUDT5OnNAKEmNS_8uint24_tE
void __fastcall RakNet::CCRakNetUDT::OnNAK(
        RakNet::CCRakNetUDT *this,
        RakNet::CCTimeType curTime,
        RakNet::DatagramSequenceNumberType nakSequenceNumber)
{
  double AS; // xmm0_8

  if ( this->isInSlowStart )
  {
    AS = this->AS;
    if ( AS != 0.0 )
    {
      this->estimatedLinkCapacityBytesPerSecond = 1000000.0 * AS;
      this->isInSlowStart = 0;
      this->SND = fmin(500.0, 1.0 / AS);
    }
  }
  else if ( !this->hadPacketlossThisBlock )
  {
    this->SND = fmin(500.0, ((this->SND + 1.0) * (this->SND + 1.0) * -0.02 / 251001.0 + 1.02) * this->SND);
    this->hadPacketlossThisBlock = 1;
  }
}


// Address: 0xea1c70 | Name: _ZN6RakNet11CCRakNetUDT9CapMinSndEPKci
void __fastcall RakNet::CCRakNetUDT::CapMinSnd(RakNet::CCRakNetUDT *this, const char *file, int line)
{
  if ( this->SND > 500.0 )
    this->SND = 500.0;
}


// Address: 0xea1c90 | Name: _ZN6RakNet11CCRakNetUDT24PrintLowBandwidthWarningEv
void __fastcall RakNet::CCRakNetUDT::PrintLowBandwidthWarning(RakNet::CCRakNetUDT *this)
{
  ;
}


// Address: 0xea1dd0 | Name: _ZN6RakNet11CCRakNetUDT5OnAckEmmbdddbNS_8uint24_tE
void __fastcall RakNet::CCRakNetUDT::OnAck(
        RakNet::CCRakNetUDT *this,
        RakNet::CCTimeType curTime,
        RakNet::CCTimeType rtt,
        bool hasBAndAS,
        RakNet::BytesPerMicrosecond B_,
        RakNet::BytesPerMicrosecond AS_,
        double totalUserDataBytesAcked,
        bool isContinuousSend,
        _DWORD *sequenceNumber)
{
  __int64 v9; // rax
  signed int MAXIMUM_MTU_INCLUDING_UDP_HEADER; // ecx
  double v11; // xmm2_8
  double CWND_MAX_THRESHOLD; // xmm0_8
  double AS; // xmm1_8
  __int64 v14; // [rsp+0h] [rbp-18h] BYREF

  v14 = v9;
  if ( !hasBAndAS )
  {
    if ( this->oldestUnsentAck )
      goto LABEL_3;
LABEL_11:
    this->oldestUnsentAck = curTime;
    if ( this->isInSlowStart )
      goto LABEL_4;
LABEL_12:
    LODWORD(v14) = *sequenceNumber;
    RakNet::CCRakNetUDT::UpdateWindowSizeAndAckOnAckPerSyn(
      this,
      curTime,
      rtt,
      isContinuousSend,
      (RakNet::DatagramSequenceNumberType)&v14);
    goto LABEL_13;
  }
  this->AS = AS_;
  if ( !this->oldestUnsentAck )
    goto LABEL_11;
LABEL_3:
  if ( !this->isInSlowStart )
    goto LABEL_12;
LABEL_4:
  MAXIMUM_MTU_INCLUDING_UDP_HEADER = this->MAXIMUM_MTU_INCLUDING_UDP_HEADER;
  this->nextCongestionControlBlock.val = this->nextDatagramSequenceNumber.val;
  this->lastRttOnIncreaseSendRate = rtt;
  v11 = totalUserDataBytesAcked / (double)MAXIMUM_MTU_INCLUDING_UDP_HEADER;
  this->CWND = v11;
  CWND_MAX_THRESHOLD = this->CWND_MAX_THRESHOLD;
  if ( v11 >= CWND_MAX_THRESHOLD )
  {
    this->CWND = CWND_MAX_THRESHOLD;
    AS = this->AS;
    if ( AS != 0.0 )
    {
      this->estimatedLinkCapacityBytesPerSecond = 1000000.0 * AS;
      this->isInSlowStart = 0;
      this->SND = fmin(500.0, 1.0 / AS);
    }
    v11 = CWND_MAX_THRESHOLD;
  }
  if ( v11 < 2.0 )
    this->CWND = 2.0;
LABEL_13:
  this->lastUpdateWindowSizeAndAck = curTime;
}


// Address: 0xea1f00 | Name: _ZN6RakNet11CCRakNetUDT39UpdateWindowSizeAndAckOnAckPreSlowStartEd
void __fastcall RakNet::CCRakNetUDT::UpdateWindowSizeAndAckOnAckPreSlowStart(
        RakNet::CCRakNetUDT *this,
        double a2,
        double totalUserDataBytesAcked)
{
  double v3; // xmm0_8
  double CWND_MAX_THRESHOLD; // xmm1_8
  double AS; // xmm0_8

  v3 = a2 / (double)(int)this->MAXIMUM_MTU_INCLUDING_UDP_HEADER;
  this->CWND = v3;
  CWND_MAX_THRESHOLD = this->CWND_MAX_THRESHOLD;
  if ( v3 >= CWND_MAX_THRESHOLD )
  {
    this->CWND = CWND_MAX_THRESHOLD;
    AS = this->AS;
    if ( AS != 0.0 )
    {
      this->estimatedLinkCapacityBytesPerSecond = 1000000.0 * AS;
      this->isInSlowStart = 0;
      this->SND = fmin(500.0, 1.0 / AS);
    }
    v3 = CWND_MAX_THRESHOLD;
  }
  if ( v3 < 2.0 )
    this->CWND = 2.0;
}


// Address: 0xea1fa0 | Name: _ZN6RakNet11CCRakNetUDT33UpdateWindowSizeAndAckOnAckPerSynEmmbNS_8uint24_tE
void __fastcall RakNet::CCRakNetUDT::UpdateWindowSizeAndAckOnAckPerSyn(
        RakNet::CCRakNetUDT *this,
        RakNet::CCTimeType curTime,
        RakNet::CCTimeType rtt,
        int isContinuousSend,
        _DWORD *sequenceNumber)
{
  unsigned int head; // ecx
  unsigned int tail; // edx
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  uint32_t val; // esi
  uint32_t v13; // edi
  unsigned int v14; // eax
  unsigned int allocation_size; // eax
  unsigned int v16; // esi
  unsigned __int64 *array; // rdi
  __m128i v18; // xmm1
  double v19; // xmm0_8
  unsigned int v20; // esi
  double v21; // xmm0_8
  int v22; // r8d
  double v23; // xmm1_8
  int v24; // r10d
  unsigned int v25; // esi
  unsigned int v26; // edx
  __m128i v27; // xmm4
  double v28; // xmm5_8
  unsigned int v29; // edx
  __m128i v30; // xmm4
  double v31; // xmm0_8
  unsigned int v32; // eax
  unsigned __int64 *v33; // rdi
  RakNet::CCTimeType v34[3]; // [rsp+0h] [rbp-18h] BYREF

  v34[0] = rtt;
  if ( isContinuousSend )
  {
    DataStructures::Queue<unsigned long>::Push(
      &this->pingsLastInterval,
      v34,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/CCRakNetUDT.cpp",
      0x283u);
    head = this->pingsLastInterval.head;
    tail = this->pingsLastInterval.tail;
    v9 = tail - head;
    if ( tail < head )
      v9 = this->pingsLastInterval.allocation_size + tail - head;
    if ( v9 >= 0x22 )
    {
      v10 = head + 1;
      v11 = 0;
      if ( v10 != this->pingsLastInterval.allocation_size )
        v11 = v10;
      this->pingsLastInterval.head = v11;
      head = v11;
    }
    val = this->nextCongestionControlBlock.val;
    v13 = val - *sequenceNumber;
    if ( !v13 || (v13 & 0x800000) == 0 || ((*sequenceNumber - val) & 0xFFFFFF) < 0x21 )
      goto LABEL_44;
    v14 = tail - head;
    if ( tail < head )
      v14 = this->pingsLastInterval.allocation_size + tail - head;
    if ( v14 != 33 )
      goto LABEL_44;
    allocation_size = this->pingsLastInterval.allocation_size;
    v16 = allocation_size;
    if ( head < allocation_size )
      v16 = 0;
    array = this->pingsLastInterval.array;
    v18 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_ps((__m128)array[head - v16], (__m128)xmmword_3E4930),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    *(_QWORD *)&v19 = _mm_shuffle_epi32(v18, 78).m128i_u64[0];
    v20 = 0;
    if ( tail < head )
      v20 = this->pingsLastInterval.allocation_size;
    v21 = v19 + *(double *)v18.m128i_i64;
    v22 = v20 + tail - head;
    v23 = 0.0;
    if ( v22 >= 2 )
    {
      v24 = v20 + tail - 1;
      v23 = 0.0;
      do
      {
        v25 = head + 1;
        v26 = this->pingsLastInterval.allocation_size;
        if ( head + 1 < allocation_size )
          v26 = 0;
        v27 = (__m128i)_mm_sub_pd(
                         (__m128d)_mm_unpacklo_ps((__m128)array[head - v26 + 1], (__m128)xmmword_3E4930),
                         *(__m128d *)(&errorFunction.functor.data + 8));
        v28 = *(double *)_mm_shuffle_epi32(v27, 78).m128i_i64 + *(double *)v27.m128i_i64;
        v29 = this->pingsLastInterval.allocation_size;
        if ( head < allocation_size )
          v29 = 0;
        v30 = (__m128i)_mm_sub_pd(
                         (__m128d)_mm_unpacklo_ps((__m128)array[head - v29], (__m128)xmmword_3E4930),
                         *(__m128d *)(&errorFunction.functor.data + 8));
        v21 = v21 + v28;
        v23 = v23 + v28 - (*(double *)_mm_shuffle_epi32(v30, 78).m128i_i64 + *(double *)v30.m128i_i64);
        ++head;
      }
      while ( v24 != v25 );
    }
    v31 = v21 / (double)v22;
    if ( -0.1 * v31 <= v23 && !this->hadPacketlossThisBlock )
    {
      if ( v23 > v31 * 0.1 )
      {
        this->SND = fmin(500.0, ((this->SND + 1.0) * (this->SND + 1.0) * -0.02 / 251001.0 + 1.02) * this->SND);
        if ( !allocation_size )
          goto LABEL_43;
        goto LABEL_38;
      }
      this->lastRttOnIncreaseSendRate = v34[0];
      this->SND = ((this->SND + 1.0) * (this->SND + 1.0) * -0.01 / 251001.0 + 0.99) * this->SND;
    }
    if ( !allocation_size )
    {
LABEL_43:
      this->hadPacketlossThisBlock = 0;
      this->nextCongestionControlBlock.val = this->nextDatagramSequenceNumber.val;
LABEL_44:
      this->lastRtt = v34[0];
      return;
    }
LABEL_38:
    if ( allocation_size >= 0x21 )
    {
      if ( array )
        operator delete[](array);
      this->pingsLastInterval.allocation_size = 0;
    }
    *(_QWORD *)&this->pingsLastInterval.head = 0;
    goto LABEL_43;
  }
  v32 = this->pingsLastInterval.allocation_size;
  this->nextCongestionControlBlock.val = this->nextDatagramSequenceNumber.val;
  if ( v32 )
  {
    if ( v32 >= 0x21 )
    {
      v33 = this->pingsLastInterval.array;
      if ( v33 )
        operator delete[](v33);
      this->pingsLastInterval.allocation_size = 0;
    }
    *(_QWORD *)&this->pingsLastInterval.head = 0;
  }
}


// Address: 0xea22a0 | Name: _ZN6RakNet11CCRakNetUDT18OnSendAckGetBAndASEmPbPdS2_
void __fastcall RakNet::CCRakNetUDT::OnSendAckGetBAndAS(
        RakNet::CCRakNetUDT *this,
        RakNet::CCTimeType curTime,
        bool *hasBAndAS,
        RakNet::BytesPerMicrosecond *B_,
        RakNet::BytesPerMicrosecond *AS_)
{
  __int64 v7; // rbx
  RakNet::BytesPerMicrosecond v8; // xmm0_8
  double v9; // xmm2_8
  double v10; // xmm0_8
  double v11; // xmm1_8
  double v12; // xmm3_8
  double v13; // xmm6_8
  double v14; // xmm5_8
  bool v15; // al
  RakNet::BytesPerMicrosecond v16; // xmm1_8

  if ( this->lastTransmitOfBAndAS + 10000 < curTime )
  {
    *B_ = 0.0;
    if ( this->packetArrivalHistoryWriteCount < 0x40 )
      goto LABEL_10;
    v7 = 0;
    v8 = RakNet::CCRakNetUDT::CalculateListMedianRecursive(this->packetArrivalHistory, 64, 0, 0);
    v9 = 0.125 * v8;
    v10 = v8 * 8.0;
    v11 = 0.0;
    v12 = 0.0;
    do
    {
      v13 = this->packetArrivalHistory[v7];
      v14 = this->packetArrivalHistory[v7 + 1];
      if ( v10 > v13 && v13 >= v9 )
      {
        v12 = v12 + 1.0;
        v11 = v11 + v13;
      }
      if ( v10 > v14 && v14 >= v9 )
      {
        v12 = v12 + 1.0;
        v11 = v11 + v14;
      }
      v7 += 2;
    }
    while ( v7 != 64 );
    if ( v12 == 0.0 )
    {
LABEL_10:
      *AS_ = 0.0;
    }
    else
    {
      v16 = v11 / v12;
      *AS_ = v16;
      if ( v16 != 0.0 )
      {
        v15 = 1;
        goto LABEL_12;
      }
    }
  }
  v15 = 0;
LABEL_12:
  *hasBAndAS = v15;
}


// Address: 0xea23b0 | Name: _ZN6RakNet11CCRakNetUDT9OnSendAckEmj
void __fastcall RakNet::CCRakNetUDT::OnSendAck(
        RakNet::CCRakNetUDT *this,
        RakNet::CCTimeType curTime,
        uint32_t numBytes)
{
  this->oldestUnsentAck = 0;
}


// Address: 0xea23c0 | Name: _ZN6RakNet11CCRakNetUDT10OnSendNACKEmj
void __fastcall RakNet::CCRakNetUDT::OnSendNACK(
        RakNet::CCRakNetUDT *this,
        RakNet::CCTimeType curTime,
        uint32_t numBytes)
{
  ;
}


// Address: 0xea23d0 | Name: _ZN6RakNet11CCRakNetUDT24DecreaseTimeBetweenSendsEv
void __fastcall RakNet::CCRakNetUDT::DecreaseTimeBetweenSends(RakNet::CCRakNetUDT *this)
{
  this->SND = ((this->SND + 1.0) * (this->SND + 1.0) * -0.01 / 251001.0 + 0.99) * this->SND;
}


// Address: 0xea2410 | Name: _ZNK6RakNet11CCRakNetUDT19GetLocalReceiveRateEm
RakNet::BytesPerMicrosecond __fastcall RakNet::CCRakNetUDT::GetLocalReceiveRate(
        const RakNet::CCRakNetUDT *this,
        RakNet::CCTimeType currentTime)
{
  RakNet::BytesPerMicrosecond result; // xmm0_8
  __int64 v3; // rbx
  RakNet::BytesPerMicrosecond v4; // xmm0_8
  double v5; // xmm2_8
  double v6; // xmm0_8
  double v7; // xmm1_8
  double v8; // xmm3_8
  double v9; // xmm6_8
  double v10; // xmm5_8

  result = 0.0;
  if ( this->packetArrivalHistoryWriteCount >= 0x40 )
  {
    v3 = 0;
    v4 = RakNet::CCRakNetUDT::CalculateListMedianRecursive(this->packetArrivalHistory, 64, 0, 0);
    v5 = 0.125 * v4;
    v6 = v4 * 8.0;
    v7 = 0.0;
    v8 = 0.0;
    do
    {
      v9 = this->packetArrivalHistory[v3];
      v10 = this->packetArrivalHistory[v3 + 1];
      if ( v6 > v9 && v9 >= v5 )
      {
        v8 = v8 + 1.0;
        v7 = v7 + v9;
      }
      if ( v6 > v10 && v10 >= v5 )
      {
        v8 = v8 + 1.0;
        v7 = v7 + v10;
      }
      v3 += 2;
    }
    while ( v3 != 64 );
    result = 0.0;
    if ( v8 != 0.0 )
      return v7 / v8;
  }
  return result;
}


// Address: 0xea24d0 | Name: _ZNK6RakNet11CCRakNetUDT6GetRTTEv
double __fastcall RakNet::CCRakNetUDT::GetRTT(const RakNet::CCRakNetUDT *this)
{
  double result; // xmm0_8

  *(_QWORD *)&result = ~(unsigned __int64)*(_OWORD *)&_mm_cmpeq_sd(
                                                        (__m128d)0xBFF0000000000000LL,
                                                        (__m128d)*(unsigned __int64 *)&this->RTT)
                     & *(_QWORD *)&this->RTT;
  return result;
}


// Address: 0xea2690 | Name: _GLOBAL__sub_I_CCRakNetUDT.cpp
void __cdecl GLOBAL__sub_I_CCRakNetUDT_cpp()
{
  qword_29F7EF0 = (__int64)boost::system::generic_category();
  qword_29F7EF8 = (__int64)boost::system::generic_category();
  qword_29F7F00 = (__int64)boost::system::system_category();
  qword_29F7F08 = 0x400000004LL;
  dword_29F7F10 = 4;
  qword_29F7F14 = 0x600000006LL;
  dword_29F7F1C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29F7F20);
  qword_29F7F40 = -1;
  word_29F7F48 = -1;
  stru_29F7F50.value = 0;
  stru_29F7F50.name = "DebugRakNetNoTimestampInUdt";
  dword_29F7F60 = FLog::RegisterFlag("DebugRakNetNoTimestampInUdt", &stru_29F7F50, FastVarType::FASTVARTYPE_DYNAMIC);
}


