// Address: 0xea2740 | Name: _ZN6RakNet21CCRakNetSlidingWindowC2Ev
void __fastcall RakNet::CCRakNetSlidingWindow::CCRakNetSlidingWindow(RakNet::CCRakNetSlidingWindow *this)
{
  this->_vptr$CCRakNetBase = (int (**)(void))&off_287F030;
}


// Address: 0xea2750 | Name: _ZN6RakNet21CCRakNetSlidingWindowD2Ev
void __fastcall RakNet::CCRakNetSlidingWindow::~CCRakNetSlidingWindow(RakNet::CCRakNetSlidingWindow *this)
{
  ;
}


// Address: 0xea2760 | Name: j__ZdlPv_82
// attributes: thunk
void __fastcall operator delete(RakNet::CCRakNetSlidingWindow *this)
{
  _ZdlPv(this);
}


// Address: 0xea2770 | Name: _ZN6RakNet21CCRakNetSlidingWindow4InitEmj
void __fastcall RakNet::CCRakNetSlidingWindow::Init(
        RakNet::CCRakNetSlidingWindow *this,
        RakNet::CCTimeType curTime,
        uint32_t maxDatagramPayload)
{
  this->RTT = -1.0;
  this->MAXIMUM_MTU_INCLUDING_UDP_HEADER = maxDatagramPayload;
  this->cwnd = (double)(int)maxDatagramPayload;
  if ( dword_29F7FCC && dword_29F7FCC <= 10000 )
    this->cwnd = (double)dword_29F7FCC / 10000.0 * (double)dword_284A5F0 * (double)(int)maxDatagramPayload;
  this->expectedNextSequenceNumber.val = 0;
  this->_isContinuousSend = 0;
  *(_OWORD *)((char *)&this->oldestUnsentAck + 2) = 0;
  *(_OWORD *)&this->ssThresh = 0;
}


// Address: 0xea27e0 | Name: _ZN6RakNet21CCRakNetSlidingWindow20ResetCCWindowToDFIntEj
void __fastcall RakNet::CCRakNetSlidingWindow::ResetCCWindowToDFInt(
        RakNet::CCRakNetSlidingWindow *this,
        uint32_t maxDatagramPayload)
{
  double v2; // xmm0_8

  if ( dword_29F7FCC && dword_29F7FCC <= 10000 )
  {
    v2 = (double)dword_29F7FCC / 10000.0 * (double)(int)(dword_284A5F0 * maxDatagramPayload);
    if ( v2 > this->cwnd )
      this->cwnd = v2;
  }
}


// Address: 0xea2820 | Name: _ZN6RakNet21CCRakNetSlidingWindow6UpdateEmb
void __fastcall RakNet::CCRakNetSlidingWindow::Update(
        RakNet::CCRakNetSlidingWindow *this,
        RakNet::CCTimeType curTime,
        bool hasDataToSendOrResend)
{
  ;
}


// Address: 0xea2830 | Name: _ZN6RakNet21CCRakNetSlidingWindow26GetRetransmissionBandwidthEmmjb
int __fastcall RakNet::CCRakNetSlidingWindow::GetRetransmissionBandwidth(
        RakNet::CCRakNetSlidingWindow *this,
        RakNet::CCTimeType curTime,
        RakNet::CCTimeType timeSinceLastTick,
        uint32_t unacknowledgedBytes,
        bool isContinuousSend)
{
  return unacknowledgedBytes;
}


// Address: 0xea2840 | Name: _ZN6RakNet21CCRakNetSlidingWindow24GetTransmissionBandwidthEmmjb
int __fastcall RakNet::CCRakNetSlidingWindow::GetTransmissionBandwidth(
        RakNet::CCRakNetSlidingWindow *this,
        RakNet::CCTimeType curTime,
        RakNet::CCTimeType timeSinceLastTick,
        uint32_t unacknowledgedBytes,
        bool isContinuousSend)
{
  double cwnd; // xmm1_8
  int result; // eax

  this->_isContinuousSend = isContinuousSend;
  cwnd = this->cwnd;
  result = (int)(cwnd - (double)(int)unacknowledgedBytes);
  if ( cwnd < (double)(int)unacknowledgedBytes )
    return 0;
  return result;
}


// Address: 0xea2870 | Name: _ZN6RakNet21CCRakNetSlidingWindow14ShouldSendACKsEmm
bool __fastcall RakNet::CCRakNetSlidingWindow::ShouldSendACKs(
        RakNet::CCRakNetSlidingWindow *this,
        RakNet::CCTimeType curTime,
        RakNet::CCTimeType estimatedTimeToNextTick)
{
  double RTT; // xmm0_8
  unsigned __int64 v4; // rcx
  bool result; // al

  RTT = this->RTT;
  v4 = (unsigned int)(int)(RTT + 10000.0);
  if ( RTT + 10000.0 >= 9.223372036854776e18 )
    v4 = (unsigned int)(int)(RTT + 10000.0 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  result = 1;
  if ( RTT != -1.0 && v4 != -1 )
    return this->oldestUnsentAck + 10000 <= curTime;
  return result;
}


// Address: 0xea28e0 | Name: _ZNK6RakNet21CCRakNetSlidingWindow18GetSenderRTOForACKEv
RakNet::CCTimeType __fastcall RakNet::CCRakNetSlidingWindow::GetSenderRTOForACK(
        const RakNet::CCRakNetSlidingWindow *this)
{
  double RTT; // xmm0_8
  RakNet::CCTimeType v2; // rdx
  RakNet::CCTimeType result; // rax

  RTT = this->RTT;
  v2 = (unsigned int)(int)(RTT + 10000.0);
  if ( RTT + 10000.0 >= 9.223372036854776e18 )
    v2 = (unsigned int)(int)(RTT + 10000.0 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  result = -1;
  if ( RTT != -1.0 )
    return v2;
  return result;
}


// Address: 0xea2970 | Name: _ZN6RakNet21CCRakNetSlidingWindow11OnSendBytesEmj
void __fastcall RakNet::CCRakNetSlidingWindow::OnSendBytes(
        RakNet::CCRakNetSlidingWindow *this,
        RakNet::CCTimeType curTime,
        uint32_t numBytes)
{
  ;
}


// Address: 0xea2980 | Name: _ZN6RakNet21CCRakNetSlidingWindow11OnGotPacketENS_8uint24_tEbmjPj
char __fastcall RakNet::CCRakNetSlidingWindow::OnGotPacket(
        RakNet::CCRakNetSlidingWindow *this,
        _DWORD *datagramSequenceNumber,
        bool isContinuousSend,
        RakNet::CCTimeType curTime,
        uint32_t sizeInBytes,
        uint32_t *skippedMessageCount)
{
  uint32_t val; // edx
  unsigned int v8; // eax

  if ( !this->oldestUnsentAck )
    this->oldestUnsentAck = curTime;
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
      return 1;
    }
    v8 = (*datagramSequenceNumber - val) & 0xFFFFFF;
    *skippedMessageCount = v8;
    if ( v8 >= 0x3E9 )
    {
      if ( v8 > 0xC350 )
        return 0;
      *skippedMessageCount = 1000;
    }
  }
  this->expectedNextSequenceNumber.val = (*datagramSequenceNumber + 1) & 0xFFFFFF;
  return 1;
}


// Address: 0xea2a00 | Name: _ZN6RakNet21CCRakNetSlidingWindow8OnResendEm
void __fastcall RakNet::CCRakNetSlidingWindow::OnResend(
        RakNet::CCRakNetSlidingWindow *this,
        RakNet::CCTimeType curTime)
{
  double cwnd; // xmm0_8
  signed int MAXIMUM_MTU_INCLUDING_UDP_HEADER; // eax
  double v4; // xmm1_8

  if ( this->_isContinuousSend && !this->backoffThisBlock )
  {
    cwnd = this->cwnd;
    MAXIMUM_MTU_INCLUDING_UDP_HEADER = this->MAXIMUM_MTU_INCLUDING_UDP_HEADER;
    if ( cwnd > (double)(2 * MAXIMUM_MTU_INCLUDING_UDP_HEADER) )
    {
      if ( (unsigned int)(dword_29F7FD4 - 1) > 0x270E )
      {
        this->ssThresh = fmax((double)MAXIMUM_MTU_INCLUDING_UDP_HEADER, cwnd * 0.5);
        this->cwnd = (double)MAXIMUM_MTU_INCLUDING_UDP_HEADER;
      }
      else
      {
        v4 = fmax((double)MAXIMUM_MTU_INCLUDING_UDP_HEADER, cwnd * ((10000.0 - (double)dword_29F7FD4) / 10000.0));
        this->cwnd = v4;
        this->ssThresh = v4;
      }
      this->backoffThisBlock = 1;
    }
  }
}


// Address: 0xea2aa0 | Name: _ZN6RakNet21CCRakNetSlidingWindow5OnNAKEmNS_8uint24_tE
void __fastcall RakNet::CCRakNetSlidingWindow::OnNAK(
        RakNet::CCRakNetSlidingWindow *this,
        RakNet::CCTimeType curTime,
        __int64 nakSequenceNumber)
{
  (*((void (__fastcall **)(RakNet::CCRakNetSlidingWindow *, RakNet::CCTimeType, __int64))this->_vptr$CCRakNetBase + 13))(
    this,
    curTime,
    nakSequenceNumber);
}


// Address: 0xea2ab0 | Name: _ZN6RakNet21CCRakNetSlidingWindow5OnAckEmmbdddbNS_8uint24_tE
void __fastcall RakNet::CCRakNetSlidingWindow::OnAck(
        RakNet::CCRakNetSlidingWindow *this,
        RakNet::CCTimeType curTime,
        RakNet::CCTimeType rtt,
        bool hasBAndAS,
        RakNet::BytesPerMicrosecond B,
        RakNet::BytesPerMicrosecond AS,
        double totalUserDataBytesAcked,
        bool isContinuousSend,
        _DWORD *sequenceNumber)
{
  __m128i v9; // xmm0
  uint32_t v10; // eax
  char v11; // al
  double cwnd; // xmm1_8
  double ssThresh; // xmm0_8
  double v14; // xmm1_8

  v9 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)rtt, (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  this->RTT = *(double *)_mm_shuffle_epi32(v9, 78).m128i_i64 + *(double *)v9.m128i_i64;
  this->_isContinuousSend = isContinuousSend;
  if ( isContinuousSend )
  {
    v10 = this->nextCongestionControlBlock.val - *sequenceNumber;
    if ( v10 && (v10 & 0x800000) != 0 )
    {
      this->nextCongestionControlBlock.val = this->nextDatagramSequenceNumber.val;
      *(_WORD *)&this->backoffThisBlock = 0;
      this->ssThresh = 0.0;
      v11 = 1;
    }
    else
    {
      v11 = 0;
    }
    cwnd = this->cwnd;
    ssThresh = this->ssThresh;
    if ( ssThresh == 0.0 || ssThresh >= cwnd )
    {
      if ( cwnd < 10000000.0 )
      {
        v14 = cwnd + cwnd;
        this->cwnd = v14;
        if ( v14 > ssThresh && ssThresh != 0.0 )
          this->cwnd = (double)(this->MAXIMUM_MTU_INCLUDING_UDP_HEADER * this->MAXIMUM_MTU_INCLUDING_UDP_HEADER)
                     / ssThresh
                     + ssThresh;
      }
    }
    else if ( v11 )
    {
      this->cwnd = (double)(this->MAXIMUM_MTU_INCLUDING_UDP_HEADER * this->MAXIMUM_MTU_INCLUDING_UDP_HEADER) / cwnd
                 + cwnd;
    }
  }
}


// Address: 0xea2b90 | Name: _ZNK6RakNet21CCRakNetSlidingWindow13IsInSlowStartEv
bool __fastcall RakNet::CCRakNetSlidingWindow::IsInSlowStart(const RakNet::CCRakNetSlidingWindow *this)
{
  return this->ssThresh >= this->cwnd || this->ssThresh == 0.0;
}


// Address: 0xea2bb0 | Name: _ZN6RakNet21CCRakNetSlidingWindow14OnDuplicateAckEmNS_8uint24_tE
void __fastcall RakNet::CCRakNetSlidingWindow::OnDuplicateAck(
        RakNet::CCRakNetSlidingWindow *this,
        RakNet::CCTimeType curTime,
        __int64 sequenceNumber)
{
  (*((void (__fastcall **)(RakNet::CCRakNetSlidingWindow *, RakNet::CCTimeType, __int64))this->_vptr$CCRakNetBase + 13))(
    this,
    curTime,
    sequenceNumber);
}


// Address: 0xea2bc0 | Name: _ZN6RakNet21CCRakNetSlidingWindow18OnSendAckGetBAndASEmPbPdS2_
void __fastcall RakNet::CCRakNetSlidingWindow::OnSendAckGetBAndAS(
        RakNet::CCRakNetSlidingWindow *this,
        RakNet::CCTimeType curTime,
        bool *hasBAndAS,
        RakNet::BytesPerMicrosecond *B,
        RakNet::BytesPerMicrosecond *AS)
{
  *hasBAndAS = 0;
}


// Address: 0xea2bd0 | Name: _ZN6RakNet21CCRakNetSlidingWindow9OnSendAckEmj
void __fastcall RakNet::CCRakNetSlidingWindow::OnSendAck(
        RakNet::CCRakNetSlidingWindow *this,
        RakNet::CCTimeType curTime,
        uint32_t numBytes)
{
  this->oldestUnsentAck = 0;
}


// Address: 0xea2be0 | Name: _ZN6RakNet21CCRakNetSlidingWindow10OnSendNACKEmj
void __fastcall RakNet::CCRakNetSlidingWindow::OnSendNACK(
        RakNet::CCRakNetSlidingWindow *this,
        RakNet::CCTimeType curTime,
        uint32_t numBytes)
{
  ;
}


// Address: 0xea2bf0 | Name: _ZNK6RakNet21CCRakNetSlidingWindow23GetRTOForRetransmissionEv
RakNet::CCTimeType __fastcall RakNet::CCRakNetSlidingWindow::GetRTOForRetransmission(
        const RakNet::CCRakNetSlidingWindow *this)
{
  RakNet::CCTimeType result; // rax
  double RTT; // xmm0_8
  __m128i v3; // xmm2
  unsigned __int64 v4; // rax

  result = dword_284A800;
  RTT = this->RTT;
  if ( RTT != -1.0 )
  {
    v3 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)dword_284A800, (__m128i)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    if ( 3.0 * RTT <= *(double *)_mm_shuffle_epi32(v3, 78).m128i_i64 + *(double *)v3.m128i_i64 )
    {
      if ( 3.0 * RTT >= 100000.0 )
      {
        v4 = (unsigned int)(int)RTT;
        if ( RTT >= 9.223372036854776e18 )
          v4 = (unsigned int)(int)(RTT - 9.223372036854776e18) ^ 0x8000000000000000LL;
        return 3 * v4;
      }
      else
      {
        return 100000;
      }
    }
  }
  return result;
}


// Address: 0xea2c80 | Name: _ZN6RakNet21CCRakNetSlidingWindow6SetMTUEj
void __fastcall RakNet::CCRakNetSlidingWindow::SetMTU(RakNet::CCRakNetSlidingWindow *this, uint32_t bytes)
{
  this->MAXIMUM_MTU_INCLUDING_UDP_HEADER = bytes;
}


// Address: 0xea2c90 | Name: _ZNK6RakNet21CCRakNetSlidingWindow6GetMTUEv
uint32_t __fastcall RakNet::CCRakNetSlidingWindow::GetMTU(const RakNet::CCRakNetSlidingWindow *this)
{
  return this->MAXIMUM_MTU_INCLUDING_UDP_HEADER;
}


// Address: 0xea2ca0 | Name: _ZNK6RakNet21CCRakNetSlidingWindow19GetLocalReceiveRateEm
RakNet::BytesPerMicrosecond __fastcall RakNet::CCRakNetSlidingWindow::GetLocalReceiveRate(
        const RakNet::CCRakNetSlidingWindow *this,
        RakNet::CCTimeType currentTime)
{
  return 0.0;
}


// Address: 0xea2cb0 | Name: _ZNK6RakNet21CCRakNetSlidingWindow6GetRTTEv
double __fastcall RakNet::CCRakNetSlidingWindow::GetRTT(const RakNet::CCRakNetSlidingWindow *this)
{
  double result; // xmm0_8

  *(_QWORD *)&result = ~(unsigned __int64)*(_OWORD *)&_mm_cmpeq_sd(
                                                        (__m128d)0xBFF0000000000000LL,
                                                        (__m128d)*(unsigned __int64 *)&this->RTT)
                     & *(_QWORD *)&this->RTT;
  return result;
}


// Address: 0xea2cf0 | Name: _ZNK6RakNet21CCRakNetSlidingWindow41GetBytesPerSecondLimitByCongestionControlEv
uint64_t __fastcall RakNet::CCRakNetSlidingWindow::GetBytesPerSecondLimitByCongestionControl(
        const RakNet::CCRakNetSlidingWindow *this)
{
  return 0;
}


// Address: 0xea2d00 | Name: _ZNK6RakNet21CCRakNetSlidingWindow16GetIsInSlowStartEv
bool __fastcall RakNet::CCRakNetSlidingWindow::GetIsInSlowStart(const RakNet::CCRakNetSlidingWindow *this)
{
  return this->ssThresh >= this->cwnd || this->ssThresh == 0.0;
}


// Address: 0xea2d30 | Name: _GLOBAL__sub_I_CCRakNetSlidingWindow.cpp
void __cdecl GLOBAL__sub_I_CCRakNetSlidingWindow_cpp()
{
  qword_29F7F68 = (__int64)boost::system::generic_category();
  qword_29F7F70 = (__int64)boost::system::generic_category();
  qword_29F7F78 = (__int64)boost::system::system_category();
  qword_29F7F80 = 0x400000004LL;
  dword_29F7F88 = 4;
  qword_29F7F8C = 0x600000006LL;
  dword_29F7F94 = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29F7F98);
  qword_29F7FB8 = -1;
  word_29F7FC0 = -1;
  dword_29F7FC8 = FLog::RegisterInt(
                    "RakNetResendMaxThresholdTimeInUs",
                    &dword_284A800,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F7FD0 = FLog::RegisterInt(
                    "RakNetConnectionStartWindow_HundredthsPercentage",
                    &dword_29F7FCC,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F7FD8 = FLog::RegisterInt(
                    "RakNetResendScaleBackFactorHundredthsPercent",
                    &dword_29F7FD4,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


