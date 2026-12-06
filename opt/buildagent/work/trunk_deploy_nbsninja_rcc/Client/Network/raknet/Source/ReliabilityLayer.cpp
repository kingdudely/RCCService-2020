// Address: 0xe6e1a0 | Name: _Z4Ceild
double __fastcall Ceil(double result, double d)
{
  if ( (double)(int)result != result )
    return (double)(int)(result + 1.0);
  return result;
}


// Address: 0xe6e1d0 | Name: _ZN6RakNet15SplitPacketListC2Ev
void __fastcall RakNet::SplitPacketList::SplitPacketList(RakNet::SplitPacketList *this)
{
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
}


// Address: 0xe6e1e0 | Name: _ZN6RakNet15SplitPacketListC2Ej
void __fastcall RakNet::SplitPacketList::SplitPacketList(RakNet::SplitPacketList *this, unsigned int size)
{
  unsigned int v2; // ebp
  std::__vector_base<RakNet::InternalPacket *>::value_type __x; // [rsp+8h] [rbp-20h] BYREF

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v2 = 0x80000000;
  if ( (size & 0x80000000) == 0 )
    v2 = size;
  __x = 0;
  if ( v2 )
    std::vector<RakNet::InternalPacket *>::__append(this, v2, &__x);
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = v2;
}


// Address: 0xe6e250 | Name: _ZN6RakNet15SplitPacketListD2Ev
void __fastcall RakNet::SplitPacketList::~SplitPacketList(RakNet::SplitPacketList *this)
{
  void *v2; // rdi

  v2 = *(void **)this;
  if ( v2 )
  {
    *((_QWORD *)this + 1) = v2;
    operator delete(v2);
  }
}


// Address: 0xe6e270 | Name: _ZN6RakNet15SplitPacketList12assignToListEPNS_14InternalPacketEj
void __fastcall RakNet::SplitPacketList::assignToList(
        RakNet::SplitPacketList *this,
        RakNet::InternalPacket *packet,
        unsigned int index)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)this;
  if ( !*(_QWORD *)(*(_QWORD *)this + 8LL * index) )
    ++*((_DWORD *)this + 6);
  *(_QWORD *)(v3 + 8LL * index) = packet;
}


// Address: 0xe6e290 | Name: _ZN6RakNet15SplitPacketListixEj
RakNet::InternalPacket **__fastcall RakNet::SplitPacketList::operator[](
        RakNet::SplitPacketList *this,
        const unsigned int position)
{
  if ( (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3 <= (unsigned __int64)position )
  {
    std::__vector_base_common<true>::__throw_out_of_range(this);
    JUMPOUT(0xE6E2B1);
  }
  return (RakNet::InternalPacket **)(*(_QWORD *)this + 8LL * position);
}


// Address: 0xe6e2d0 | Name: _ZN6RakNet10BPSTracker13TimeAndValue2D2Ev
void __fastcall RakNet::BPSTracker::TimeAndValue2::~TimeAndValue2(RakNet::BPSTracker::TimeAndValue2 *this)
{
  ;
}


// Address: 0xe6e2e0 | Name: _ZN6RakNet10BPSTracker13TimeAndValue2C2Emm
void __fastcall RakNet::BPSTracker::TimeAndValue2::TimeAndValue2(
        RakNet::BPSTracker::TimeAndValue2 *this,
        RakNet::TimeUS t,
        uint64_t v1)
{
  this->value1 = v1;
  this->time = t;
}


// Address: 0xe6e2f0 | Name: _ZN6RakNet10BPSTrackerC2Ev
void __fastcall RakNet::BPSTracker::BPSTracker(RakNet::BPSTracker *this)
{
  *(_OWORD *)&this->dataQueue.array = 0;
  *(_OWORD *)&this->total1 = 0;
  this->dataQueue.allocation_size = 0;
}


// Address: 0xe6e310 | Name: _ZN6RakNet10BPSTracker5ResetEPKcj
void __fastcall RakNet::BPSTracker::Reset(RakNet::BPSTracker *this, const char *file, unsigned int line)
{
  unsigned int allocation_size; // eax
  RakNet::BPSTracker::TimeAndValue2 *array; // rdi

  *(_OWORD *)&this->total1 = 0;
  allocation_size = this->dataQueue.allocation_size;
  if ( allocation_size )
  {
    if ( allocation_size >= 0x21 )
    {
      array = this->dataQueue.array;
      if ( array )
        operator delete[](&array[-1].time);
      this->dataQueue.allocation_size = 0;
    }
    *(_QWORD *)&this->dataQueue.head = 0;
  }
}


// Address: 0xe6e370 | Name: _ZNK6RakNet10BPSTracker9GetTotal1Ev
uint64_t __fastcall RakNet::BPSTracker::GetTotal1(const RakNet::BPSTracker *this)
{
  return this->total1;
}


// Address: 0xe6e3e0 | Name: _ZN6RakNet22SplitPacketChannelCompERKtRKPNS_18SplitPacketChannelE
int __fastcall RakNet::SplitPacketChannelComp(
        const RakNet::SplitPacketIdType *key,
        RakNet::SplitPacketChannel *const *data)
{
  unsigned int v2; // eax
  bool v3; // cc
  _BOOL8 v4; // rdx
  int result; // eax

  v2 = *key;
  v3 = *((_DWORD *)*data + 14) <= v2;
  v4 = *((_DWORD *)*data + 14) != v2;
  result = -1;
  if ( v3 )
    return v4;
  return result;
}


// Address: 0xe6e400 | Name: _Z20SplitPacketIndexCompRKjRKPN6RakNet14InternalPacketE
int __fastcall SplitPacketIndexComp(const RakNet::SplitPacketIndexType *key, RakNet::InternalPacket *const *data)
{
  int result; // eax

  result = -1;
  if ( *key >= (*data)->splitPacketIndex )
    return *key != (*data)->splitPacketIndex;
  return result;
}


// Address: 0xe6e420 | Name: _ZN6RakNet16ReliabilityLayerC2Ev
void __fastcall RakNet::ReliabilityLayer::ReliabilityLayer(RakNet::ReliabilityLayer *this)
{
  RakNet::CCRakNetUDT *v1; // r12
  __int64 v2; // rax
  unsigned __int64 v3; // rcx

  *(_OWORD *)this = 0;
  *((_DWORD *)this + 4) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_DWORD *)this + 22) = 0x4000;
  *(_OWORD *)((char *)this + 104) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_DWORD *)this + 38) = 0x4000;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_QWORD *)this + 25) = (char *)this + 208;
  *((_OWORD *)this + 15) = 0;
  *((_BYTE *)this + 256) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *((_OWORD *)this + 72) = 0;
  *((_BYTE *)this + 1168) = 0;
  *(_OWORD *)((char *)this + 1176) = 0;
  *((_BYTE *)this + 1192) = 0;
  *((_OWORD *)this + 75) = 0;
  *((_BYTE *)this + 1216) = 0;
  *(_OWORD *)((char *)this + 1224) = 0;
  *((_BYTE *)this + 1240) = 0;
  *((_OWORD *)this + 78) = 0;
  *((_BYTE *)this + 1264) = 0;
  *(_OWORD *)((char *)this + 1272) = 0;
  *((_BYTE *)this + 1288) = 0;
  *((_OWORD *)this + 81) = 0;
  *((_BYTE *)this + 1312) = 0;
  *(_OWORD *)((char *)this + 1320) = 0;
  *((_BYTE *)this + 1336) = 0;
  *((_OWORD *)this + 84) = 0;
  *((_BYTE *)this + 1360) = 0;
  *(_OWORD *)((char *)this + 1368) = 0;
  *((_BYTE *)this + 1384) = 0;
  *((_OWORD *)this + 87) = 0;
  *((_BYTE *)this + 1408) = 0;
  *(_OWORD *)((char *)this + 1416) = 0;
  *((_BYTE *)this + 1432) = 0;
  *((_OWORD *)this + 90) = 0;
  *((_BYTE *)this + 1456) = 0;
  *(_OWORD *)((char *)this + 1464) = 0;
  *((_BYTE *)this + 1480) = 0;
  *((_OWORD *)this + 93) = 0;
  *((_BYTE *)this + 1504) = 0;
  *(_OWORD *)((char *)this + 1512) = 0;
  *((_BYTE *)this + 1528) = 0;
  *((_OWORD *)this + 96) = 0;
  *((_BYTE *)this + 1552) = 0;
  *(_OWORD *)((char *)this + 1560) = 0;
  *((_BYTE *)this + 1576) = 0;
  *((_OWORD *)this + 99) = 0;
  *((_BYTE *)this + 1600) = 0;
  *(_OWORD *)((char *)this + 1608) = 0;
  *((_BYTE *)this + 1624) = 0;
  *((_OWORD *)this + 102) = 0;
  *((_BYTE *)this + 1648) = 0;
  *(_OWORD *)((char *)this + 1656) = 0;
  *((_BYTE *)this + 1672) = 0;
  *((_OWORD *)this + 105) = 0;
  *((_BYTE *)this + 1696) = 0;
  *(_OWORD *)((char *)this + 1704) = 0;
  *((_BYTE *)this + 1720) = 0;
  *((_OWORD *)this + 108) = 0;
  *((_BYTE *)this + 1744) = 0;
  *(_OWORD *)((char *)this + 1752) = 0;
  *((_BYTE *)this + 1768) = 0;
  *((_OWORD *)this + 111) = 0;
  *((_BYTE *)this + 1792) = 0;
  *(_OWORD *)((char *)this + 1800) = 0;
  *((_BYTE *)this + 1816) = 0;
  *((_OWORD *)this + 114) = 0;
  *((_BYTE *)this + 1840) = 0;
  *(_OWORD *)((char *)this + 1848) = 0;
  *((_BYTE *)this + 1864) = 0;
  *((_OWORD *)this + 117) = 0;
  *((_BYTE *)this + 1888) = 0;
  *(_OWORD *)((char *)this + 1896) = 0;
  *((_BYTE *)this + 1912) = 0;
  *((_OWORD *)this + 128) = 0;
  *((_DWORD *)this + 516) = 0;
  *(_OWORD *)((char *)this + 2168) = 0;
  *((_DWORD *)this + 546) = 0;
  *((_DWORD *)this + 602) = 0;
  *((_DWORD *)this + 603) = 0;
  *((_OWORD *)this + 143) = 0;
  *((_OWORD *)this + 142) = 0;
  *((_OWORD *)this + 141) = 0;
  *((_OWORD *)this + 140) = 0;
  *((_OWORD *)this + 148) = 0;
  *((_OWORD *)this + 147) = 0;
  *((_OWORD *)this + 146) = 0;
  *((_DWORD *)this + 604) = 0x4000;
  *(_OWORD *)((char *)this + 2440) = 0;
  *(_OWORD *)((char *)this + 2424) = 0;
  *((_DWORD *)this + 614) = 0;
  *((_OWORD *)this + 155) = 0;
  *((_OWORD *)this + 154) = 0;
  *((_DWORD *)this + 624) = 0;
  *(_OWORD *)((char *)this + 2520) = 0;
  *(_OWORD *)((char *)this + 2504) = 0;
  *((_DWORD *)this + 634) = 0;
  *((_OWORD *)this + 160) = 0;
  *((_OWORD *)this + 159) = 0;
  *((_DWORD *)this + 644) = 0;
  *(_OWORD *)((char *)this + 2600) = 0;
  *(_OWORD *)((char *)this + 2584) = 0;
  *((_DWORD *)this + 654) = 0;
  *((_OWORD *)this + 165) = 0;
  *((_OWORD *)this + 164) = 0;
  *((_DWORD *)this + 664) = 0;
  *(_OWORD *)((char *)this + 2680) = 0;
  *(_OWORD *)((char *)this + 2664) = 0;
  *((_DWORD *)this + 674) = 0;
  if ( stru_29F4978.value )
  {
    v1 = (RakNet::CCRakNetUDT *)operator new(0x528u);
    RakNet::CCRakNetUDT::CCRakNetUDT(v1);
  }
  else if ( stru_29F4990.value )
  {
    v1 = (RakNet::CCRakNetUDT *)operator new(0x1A0u);
    RakNet::CCRakNetSlidingWindow2::CCRakNetSlidingWindow2((RakNet::CCRakNetSlidingWindow2 *)v1);
  }
  else
  {
    v1 = (RakNet::CCRakNetUDT *)operator new(0x48u);
    RakNet::CCRakNetSlidingWindow::CCRakNetSlidingWindow((RakNet::CCRakNetSlidingWindow *)v1);
  }
  *((_QWORD *)this + 278) = v1;
  v2 = *((_QWORD *)this + 20);
  v3 = (*((_QWORD *)this + 21) - v2) >> 3;
  if ( v3 >= dword_284A5F0 )
  {
    if ( v3 > dword_284A5F0 )
      *((_QWORD *)this + 21) = v2 + 8LL * dword_284A5F0;
  }
  else
  {
    std::vector<RakNet::InternalPacket *>::__append(
      (RakNet::ReliabilityLayer *)((char *)this + 160),
      dword_284A5F0 - v3);
  }
  *((_DWORD *)this + 81) = 10000;
  *((_OWORD *)this + 137) = 0;
  RakNet::ReliabilityLayer::InitializeVariables(this);
  *((_DWORD *)this + 22) = 2048;
  *((_DWORD *)this + 38) = 2112;
  *((_DWORD *)this + 604) = 512;
}


// Address: 0xe6ee80 | Name: _ZN6RakNet16ReliabilityLayer19InitializeVariablesEv
void __fastcall RakNet::ReliabilityLayer::InitializeVariables(RakNet::ReliabilityLayer *this)
{
  __int64 v1; // rbx
  __int128 v2; // xmm0
  char *v3; // r14
  unsigned int v4; // eax
  __int64 v5; // rdi

  *((_OWORD *)this + 127) = 0;
  *((_OWORD *)this + 126) = 0;
  *((_OWORD *)this + 125) = 0;
  *((_OWORD *)this + 124) = 0;
  *((_OWORD *)this + 123) = 0;
  *((_OWORD *)this + 122) = 0;
  *((_OWORD *)this + 121) = 0;
  *((_OWORD *)this + 120) = 0;
  v1 = 0;
  memset((char *)this + 328, 0, 0x338u);
  *((_QWORD *)this + 55) = RakNet::GetTimeUS();
  *((_WORD *)this + 161) = 0;
  *((_QWORD *)this + 276) = 0;
  *((_QWORD *)this + 269) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_QWORD *)this + 291) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 260) = RakNet::GetTimeUS();
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 338) = 0;
  *((_WORD *)this + 160) = 0;
  *((_QWORD *)this + 290) = 0;
  *((_OWORD *)this + 133) = 0;
  *((_BYTE *)this + 2144) = 0;
  *((_DWORD *)this + 58) = RakNet::GetTimeMS();
  *((_DWORD *)this + 132) = 0;
  *((_QWORD *)this + 67) = 0;
  *((_DWORD *)this + 518) = 0;
  *((_BYTE *)this + 2076) = 1;
  *((_DWORD *)this + 540) = 0;
  *((_QWORD *)this + 261) = 350000;
  *((_BYTE *)this + 2120) = 0;
  *((_QWORD *)this + 264) = 0;
  *((_QWORD *)this + 262) = *((_QWORD *)this + 260);
  *((_QWORD *)this + 279) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 289) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_OWORD *)this + 17) = xmmword_3EA430;
  v2 = 0;
  *((_QWORD *)this + 36) = 27;
  *((_OWORD *)this + 32) = 0;
  *((_OWORD *)this + 31) = 0;
  *((_OWORD *)this + 30) = 0;
  v3 = (char *)this + 2456;
  do
  {
    *(_OWORD *)&v3[v1 - 32] = v2;
    v4 = *(_DWORD *)&v3[v1];
    if ( v4 )
    {
      if ( v4 >= 0x21 )
      {
        v5 = *(_QWORD *)&v3[v1 - 16];
        if ( v5 )
        {
          operator delete[]((void *)(v5 - 8));
          v2 = 0;
        }
        *(_DWORD *)&v3[v1] = 0;
      }
      *(_QWORD *)&v3[v1 - 8] = 0;
    }
    v1 += 40;
  }
  while ( v1 != 280 );
}


// Address: 0xe6f0c0 | Name: _ZN6RakNet16ReliabilityLayerD2Ev
void __fastcall RakNet::ReliabilityLayer::~ReliabilityLayer(RakNet::ReliabilityLayer *this)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rbx
  __int64 v12; // r13
  __int64 v13; // r15
  __int64 v14; // rbx
  __int64 v15; // r13
  unsigned int v16; // eax
  _OWORD *v17; // r14
  __int64 v18; // rdi
  unsigned int v19; // eax
  __int64 *v20; // r14
  __int64 v21; // rdi
  unsigned int v22; // eax
  _OWORD *v23; // r14
  __int64 v24; // rdi
  void *v25; // rdi
  void *v26; // rdi
  void *v27; // rdi
  void *v28; // rdi
  void *v29; // rdi
  void *v30; // rdi
  __int64 i; // rbx
  void *v32; // rdi
  void *v33; // rdi
  void *v34; // rdi
  void *v35; // rdi
  __int64 v36; // r15
  __int64 v37; // rbx
  __int64 v38; // r13
  __int64 v39; // r15
  __int64 v40; // rbx
  __int64 v41; // r13
  void *v42; // rdi
  __int64 v43; // r15
  __int64 v44; // rbx
  __int64 v45; // r13
  __int64 v46; // r15
  __int64 v47; // rbx
  __int64 v48; // r13
  void *v49; // rdi

  RakNet::ReliabilityLayer::FreeThreadSafeMemory(this);
  v2 = *((_QWORD *)this + 278);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  if ( *((_DWORD *)this + 674) )
  {
    v3 = *((_QWORD *)this + 335);
    if ( v3 )
      operator delete[]((void *)(v3 - 8));
  }
  if ( *((_DWORD *)this + 664) )
  {
    v4 = *((_QWORD *)this + 330);
    if ( v4 )
      operator delete[]((void *)(v4 - 8));
  }
  if ( *((_DWORD *)this + 654) )
  {
    v5 = *((_QWORD *)this + 325);
    if ( v5 )
      operator delete[]((void *)(v5 - 8));
  }
  if ( *((_DWORD *)this + 644) )
  {
    v6 = *((_QWORD *)this + 320);
    if ( v6 )
      operator delete[]((void *)(v6 - 8));
  }
  if ( *((_DWORD *)this + 634) )
  {
    v7 = *((_QWORD *)this + 315);
    if ( v7 )
      operator delete[]((void *)(v7 - 8));
  }
  if ( *((_DWORD *)this + 624) )
  {
    v8 = *((_QWORD *)this + 310);
    if ( v8 )
      operator delete[]((void *)(v8 - 8));
  }
  if ( *((_DWORD *)this + 614) )
  {
    v9 = *((_QWORD *)this + 305);
    if ( v9 )
      operator delete[]((void *)(v9 - 8));
  }
  if ( *((int *)this + 602) > 0 )
  {
    v10 = *((_QWORD *)this + 299);
    do
    {
      rakFree_Ex(
        *(void **)v10,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      rakFree_Ex(
        *(void **)(v10 + 16),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v11 = *(_QWORD *)(v10 + 24);
      v12 = *((_QWORD *)this + 299);
      rakFree_Ex(
        (void *)v10,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v10 = v11;
    }
    while ( v11 != v12 );
  }
  if ( *((int *)this + 603) > 0 )
  {
    v13 = *((_QWORD *)this + 300);
    do
    {
      rakFree_Ex(
        *(void **)v13,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      rakFree_Ex(
        *(void **)(v13 + 16),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v14 = *(_QWORD *)(v13 + 24);
      v15 = *((_QWORD *)this + 300);
      rakFree_Ex(
        (void *)v13,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v13 = v14;
    }
    while ( v14 != v15 );
  }
  *((_QWORD *)this + 301) = 0;
  v16 = *((_DWORD *)this + 595);
  if ( v16 )
  {
    v17 = (_OWORD *)((char *)this + 2368);
    if ( v16 < 0x201 )
    {
      *((_DWORD *)this + 594) = 0;
      v18 = *((_QWORD *)this + 296);
      if ( !v18 )
      {
LABEL_36:
        *v17 = 0;
        goto LABEL_37;
      }
    }
    else
    {
      v18 = *(_QWORD *)v17;
      if ( !*(_QWORD *)v17 )
        goto LABEL_36;
    }
    operator delete[]((void *)(v18 - 8));
    goto LABEL_36;
  }
LABEL_37:
  v19 = *((_DWORD *)this + 591);
  if ( !v19 )
    goto LABEL_44;
  v20 = (__int64 *)((char *)this + 2352);
  if ( v19 >= 0x201 )
  {
    v21 = *v20;
    if ( !*v20 )
      goto LABEL_43;
    goto LABEL_42;
  }
  *((_DWORD *)this + 590) = 0;
  v21 = *((_QWORD *)this + 294);
  if ( v21 )
LABEL_42:
    operator delete[]((void *)(v21 - 8));
LABEL_43:
  *(_OWORD *)v20 = 0;
LABEL_44:
  v22 = *((_DWORD *)this + 587);
  if ( v22 )
  {
    v23 = (_OWORD *)((char *)this + 2336);
    if ( v22 < 0x201 )
    {
      *((_DWORD *)this + 586) = 0;
      v24 = *((_QWORD *)this + 292);
      if ( !v24 )
      {
LABEL_50:
        *v23 = 0;
        goto LABEL_51;
      }
    }
    else
    {
      v24 = *(_QWORD *)v23;
      if ( !*(_QWORD *)v23 )
        goto LABEL_50;
    }
    operator delete[]((void *)(v24 - 8));
    goto LABEL_50;
  }
LABEL_51:
  if ( *((_DWORD *)this + 575) )
  {
    v25 = (void *)*((_QWORD *)this + 286);
    if ( v25 )
      operator delete[](v25);
  }
  if ( *((_DWORD *)this + 571) )
  {
    v26 = (void *)*((_QWORD *)this + 284);
    if ( v26 )
      operator delete[](v26);
  }
  if ( *((_DWORD *)this + 567) )
  {
    v27 = (void *)*((_QWORD *)this + 282);
    if ( v27 )
      operator delete[](v27);
  }
  if ( *((_DWORD *)this + 563) )
  {
    v28 = (void *)*((_QWORD *)this + 280);
    if ( v28 )
      operator delete[](v28);
  }
  if ( *((_DWORD *)this + 546) )
  {
    v29 = (void *)*((_QWORD *)this + 271);
    if ( v29 )
      operator delete[](v29);
  }
  if ( *((_DWORD *)this + 516) )
  {
    v30 = (void *)*((_QWORD *)this + 256);
    if ( v30 )
      operator delete[](v30);
  }
  for ( i = 0; i != -768; i -= 24 )
  {
    if ( *(_DWORD *)((char *)this + i + 1908) )
    {
      v32 = *(void **)((char *)this + i + 1896);
      if ( v32 )
        operator delete[](v32);
    }
  }
  if ( *((_DWORD *)this + 77) )
  {
    v33 = (void *)*((_QWORD *)this + 37);
    if ( v33 )
      operator delete[](v33);
    *(_OWORD *)((char *)this + 296) = 0;
  }
  if ( *((_DWORD *)this + 63) )
  {
    v34 = (void *)*((_QWORD *)this + 30);
    if ( v34 )
      operator delete[](v34);
  }
  std::__tree<std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *>,std::__map_value_compare<RakNet::uint24_t,std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *>,std::less<RakNet::uint24_t>,true>,std::allocator<std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *>>>::destroy(
    (std::__tree<std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *>,std::__map_value_compare<RakNet::uint24_t,std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *>,std::less<RakNet::uint24_t>,true>,std::allocator<std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *> > > *)((char *)this + 200),
    *((std::__tree<std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *>,std::__map_value_compare<RakNet::uint24_t,std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *>,std::less<RakNet::uint24_t>,true>,std::allocator<std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *> > >::__node_pointer *)this
    + 26));
  v35 = (void *)*((_QWORD *)this + 20);
  if ( v35 )
  {
    *((_QWORD *)this + 21) = v35;
    operator delete(v35);
  }
  if ( *((int *)this + 36) > 0 )
  {
    v36 = *((_QWORD *)this + 16);
    do
    {
      rakFree_Ex(
        *(void **)v36,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      rakFree_Ex(
        *(void **)(v36 + 16),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v37 = *(_QWORD *)(v36 + 24);
      v38 = *((_QWORD *)this + 16);
      rakFree_Ex(
        (void *)v36,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v36 = v37;
    }
    while ( v37 != v38 );
  }
  if ( *((int *)this + 37) > 0 )
  {
    v39 = *((_QWORD *)this + 17);
    do
    {
      rakFree_Ex(
        *(void **)v39,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      rakFree_Ex(
        *(void **)(v39 + 16),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v40 = *(_QWORD *)(v39 + 24);
      v41 = *((_QWORD *)this + 17);
      rakFree_Ex(
        (void *)v39,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v39 = v40;
    }
    while ( v40 != v41 );
  }
  *((_QWORD *)this + 18) = 0;
  if ( *((_DWORD *)this + 29) )
  {
    v42 = (void *)*((_QWORD *)this + 13);
    if ( v42 )
      operator delete[](v42);
  }
  if ( *((int *)this + 20) > 0 )
  {
    v43 = *((_QWORD *)this + 8);
    do
    {
      rakFree_Ex(
        *(void **)v43,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      rakFree_Ex(
        *(void **)(v43 + 16),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v44 = *(_QWORD *)(v43 + 24);
      v45 = *((_QWORD *)this + 8);
      rakFree_Ex(
        (void *)v43,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v43 = v44;
    }
    while ( v44 != v45 );
  }
  if ( *((int *)this + 21) > 0 )
  {
    v46 = *((_QWORD *)this + 9);
    do
    {
      rakFree_Ex(
        *(void **)v46,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      rakFree_Ex(
        *(void **)(v46 + 16),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v47 = *(_QWORD *)(v46 + 24);
      v48 = *((_QWORD *)this + 9);
      rakFree_Ex(
        (void *)v46,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v46 = v47;
    }
    while ( v47 != v48 );
  }
  *((_QWORD *)this + 10) = 0;
  if ( *((_DWORD *)this + 14) )
  {
    v49 = (void *)*((_QWORD *)this + 5);
    if ( v49 )
      operator delete[](v49);
  }
  if ( *((_DWORD *)this + 4) )
  {
    if ( *(_QWORD *)this )
      operator delete[](*(void **)this);
  }
}


// Address: 0xe6fa90 | Name: _ZN6RakNet16ReliabilityLayer10FreeMemoryEb
// attributes: thunk
void __fastcall RakNet::ReliabilityLayer::FreeMemory(RakNet::ReliabilityLayer *this, bool freeAllImmediately)
{
  RakNet::ReliabilityLayer::FreeThreadSafeMemory(this);
}


// Address: 0xe6faa0 | Name: _ZN6RakNet16ReliabilityLayer5ResetEbib
void __fastcall RakNet::ReliabilityLayer::Reset(
        RakNet::ReliabilityLayer *this,
        bool resetVariables,
        int MTUSize,
        bool _useSecurity)
{
  __int64 v5; // rbx
  RakNet::TimeUS TimeUS; // rax

  RakNet::ReliabilityLayer::FreeThreadSafeMemory(this);
  if ( resetVariables )
  {
    RakNet::ReliabilityLayer::InitializeVariables(this);
  }
  else if ( !stru_29F4990.value )
  {
    return;
  }
  v5 = *((_QWORD *)this + 278);
  TimeUS = RakNet::GetTimeUS();
  (*(void (__fastcall **)(__int64, RakNet::TimeUS, _QWORD))(*(_QWORD *)v5 + 16LL))(
    v5,
    TimeUS,
    (unsigned int)(MTUSize - 40));
}


// Address: 0xe6fb00 | Name: _ZN6RakNet16ReliabilityLayer10ResetCCWndEi
void __fastcall RakNet::ReliabilityLayer::ResetCCWnd(RakNet::ReliabilityLayer *this, int MTUSize)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 278) + 24LL))(
    *((_QWORD *)this + 278),
    (unsigned int)(MTUSize - 40));
}


// Address: 0xe6fb20 | Name: _ZN6RakNet16ReliabilityLayer14SetTimeoutTimeEj
void __fastcall RakNet::ReliabilityLayer::SetTimeoutTime(RakNet::ReliabilityLayer *this, RakNet::TimeMS time)
{
  *((_DWORD *)this + 81) = time;
}


// Address: 0xe6fb30 | Name: _ZN6RakNet16ReliabilityLayer14GetTimeoutTimeEv
RakNet::TimeMS __fastcall RakNet::ReliabilityLayer::GetTimeoutTime(RakNet::ReliabilityLayer *this)
{
  return *((_DWORD *)this + 81);
}


// Address: 0xe6fb40 | Name: _ZN6RakNet16ReliabilityLayer15InitHeapWeightsEv
void __fastcall RakNet::ReliabilityLayer::InitHeapWeights(RakNet::ReliabilityLayer *this)
{
  *(__m128i *)((char *)this + 264) = _mm_slli_si128((__m128i)3uLL, 8);
  *(_OWORD *)((char *)this + 280) = xmmword_3EA030;
}


// Address: 0xe6fb70 | Name: _ZN6RakNet16ReliabilityLayer20FreeThreadSafeMemoryEv
void __fastcall RakNet::ReliabilityLayer::FreeThreadSafeMemory(RakNet::ReliabilityLayer *this)
{
  void **v1; // rbp
  DataStructures::MemoryPool<RakNet::InternalPacket> *v2; // r13
  __int64 v3; // r15
  __int64 v4; // rbx
  bool v5; // al
  unsigned __int64 v6; // r14
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rax
  bool v10; // zf
  RakNet::InternalPacketRefCountedData *v11; // rsi
  unsigned int v12; // ecx
  int v13; // eax
  __int64 v14; // rax
  void *v15; // rdi
  unsigned int v16; // edx
  void *v17; // rdi
  void *v18; // rdi
  RakNet::ReliabilityLayer *v19; // r12
  unsigned int v20; // eax
  unsigned int v21; // edx
  bool v22; // cf
  int v23; // edx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // rax
  RakNet::InternalPacketRefCountedData *v29; // rsi
  void *v30; // rdi
  __int64 v31; // r13
  __int64 v32; // rbp
  __int64 v33; // r14
  unsigned __int64 v34; // r15
  __int64 v35; // r12
  int v36; // eax
  __int64 v37; // rax
  RakNet::InternalPacketRefCountedData *v38; // rsi
  void *v39; // rdi
  unsigned int v40; // eax
  std::vector<RakNet::InternalPacket *>::size_type v41; // rsi
  __int64 v42; // rbp
  void *v43; // rdi
  int v44; // eax
  __int64 v45; // rax
  RakNet::InternalPacketRefCountedData *v46; // rsi
  __int64 v47; // rbx
  __int64 v48; // r14
  char *v49; // rbx
  char *v50; // rbp
  char *v51; // rcx
  char *v52; // rax
  __int64 v53; // rbx
  unsigned __int64 v54; // rbp
  __int64 v55; // rbx
  __int64 v56; // r14
  void *v57; // rdi
  int v58; // eax
  __int64 v59; // rax
  RakNet::InternalPacketRefCountedData *v60; // rsi
  unsigned int v61; // eax
  void *v62; // rdi
  unsigned int i; // ebx
  unsigned int v64; // eax
  unsigned int v65; // edx
  unsigned int v66; // edx
  int v67; // edx
  void *v68; // rdi
  unsigned int v69; // eax
  void *v70; // rdi
  void *v71; // rdi
  void *v72; // rdi
  char *v73; // rbx
  char *v74; // rdi
  __int64 v75; // rax
  __int64 v76; // rcx
  unsigned __int64 v77; // rdx
  __int64 v78; // rsi
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rsi
  __int64 v83; // rdx
  __int64 v84; // rsi
  __int64 v85; // rbp
  __int128 v86; // xmm1
  __int128 v87; // xmm1
  __int128 v88; // xmm1
  __int128 v89; // xmm1
  __int64 v90; // rsi
  __int64 v91; // rdx
  __int128 v92; // xmm1
  void *v93; // rdi
  _BYTE *v94; // rax
  _BYTE *v95; // rbx
  _BYTE *v96; // rdi
  __int64 v97; // r8
  __int64 v98; // rcx
  unsigned __int64 v99; // rbp
  __int64 v100; // rsi
  __int64 v101; // r8
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rsi
  __int64 v105; // rdx
  __int64 v106; // rsi
  __int64 v107; // rbp
  __int128 v108; // xmm1
  __int128 v109; // xmm1
  __int128 v110; // xmm1
  __int128 v111; // xmm1
  __int64 v112; // rsi
  __int64 v113; // rdx
  __int128 v114; // xmm1
  void *v115; // rdi
  char *v116; // rbx
  char *v117; // rdi
  __int64 v118; // rax
  __int64 v119; // rcx
  unsigned __int64 v120; // rdx
  __int64 v121; // rsi
  __int64 v122; // rax
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rsi
  __int64 v126; // rdx
  __int64 v127; // rsi
  __int64 v128; // rbp
  __int128 v129; // xmm1
  __int128 v130; // xmm1
  __int128 v131; // xmm1
  __int128 v132; // xmm1
  __int64 v133; // rsi
  __int64 v134; // rdx
  __int128 v135; // xmm1
  void *v136; // rdi
  char *v137; // rbx
  char *v138; // rdi
  __int64 v139; // rax
  __int64 v140; // rcx
  unsigned __int64 v141; // rdx
  __int64 v142; // rsi
  __int64 v143; // rax
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // rsi
  __int64 v147; // rdx
  __int64 v148; // rsi
  __int64 v149; // rbp
  __int128 v150; // xmm1
  __int128 v151; // xmm1
  __int128 v152; // xmm1
  __int128 v153; // xmm1
  __int64 v154; // rsi
  __int64 v155; // rdx
  __int128 v156; // xmm1
  __int64 v157; // rbx
  __int64 v158; // rbp
  __int64 v159; // r14
  __int64 v160; // rbx
  __int64 v161; // rbp
  __int64 v162; // r14
  __int64 v163; // rbx
  __int64 v164; // rbp
  __int64 v165; // r14
  __int64 v166; // rbx
  __int64 v167; // rbp
  __int64 v168; // r14
  unsigned int v169; // eax
  unsigned int v170; // edx
  unsigned int v171; // edx
  int v172; // edx
  unsigned int v173; // ecx
  __int64 v174; // rbp
  unsigned int v175; // esi
  RakNet::ReliabilityLayer::MessageNumberNode *v176; // rsi
  RakNet::ReliabilityLayer::MessageNumberNode *next; // rbp
  __int64 v178; // rbx
  __int64 v179; // rbp
  __int64 v180; // r14
  __int64 v181; // rbx
  __int64 v182; // rbp
  __int64 v183; // r14
  unsigned int v184; // eax
  __int64 v185; // rdi
  unsigned int v186; // eax
  __int64 v187; // rdi
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *v188; // [rsp+0h] [rbp-58h]
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *v189; // [rsp+0h] [rbp-58h]
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *v190; // [rsp+8h] [rbp-50h]
  std::__vector_base<RakNet::InternalPacket *>::value_type __u; // [rsp+20h] [rbp-38h] BYREF

  RakNet::ReliabilityLayer::ClearPacketsAndDatagrams(this);
  v1 = (void **)((char *)this + 296);
  if ( *((_DWORD *)this + 76) )
  {
    v2 = (DataStructures::MemoryPool<RakNet::InternalPacket> *)((char *)this + 128);
    v188 = (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)((char *)this + 2392);
    v3 = 0;
    while ( 1 )
    {
      v4 = *((_QWORD *)*v1 + v3);
      v5 = v4 == 0;
      if ( *(_DWORD *)(v4 + 16) )
        break;
LABEL_26:
      if ( !v5 )
      {
        v17 = *(void **)(v4 + 24);
        if ( v17 )
        {
          *(_QWORD *)(v4 + 32) = v17;
          operator delete(v17);
        }
        if ( *(_DWORD *)(v4 + 20) )
        {
          v18 = *(void **)(v4 + 8);
          if ( v18 )
            operator delete[](v18);
        }
        operator delete((void *)v4);
      }
      if ( ++v3 >= (unsigned __int64)*((unsigned int *)this + 76) )
        goto LABEL_34;
    }
    v6 = 0;
    while ( 1 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8 * v6);
      if ( v5 )
      {
        if ( v7 )
        {
          v8 = *(_DWORD *)(v7 + 72);
          if ( v8 == 1 )
          {
            v9 = *(_QWORD *)(v7 + 80);
            if ( !v9 )
              goto LABEL_25;
            v10 = (*(_DWORD *)(v9 + 8))-- == 1;
            if ( !v10 )
              goto LABEL_25;
            rakFree_Ex(
              *(void **)v9,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
              0x244u);
            v11 = *(RakNet::InternalPacketRefCountedData **)(v7 + 80);
            v11->sharedDataBlock = 0;
            v12 = 580;
            goto LABEL_16;
          }
          if ( v8 )
            goto LABEL_24;
          v15 = *(void **)(v7 + 64);
          if ( v15 )
          {
            v16 = 580;
LABEL_23:
            rakFree_Ex(
              v15,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
              v16);
LABEL_24:
            *(_QWORD *)(v7 + 64) = 0;
          }
        }
      }
      else if ( v7 )
      {
        v13 = *(_DWORD *)(v7 + 72);
        if ( v13 == 1 )
        {
          v14 = *(_QWORD *)(v7 + 80);
          if ( !v14 )
            goto LABEL_25;
          v10 = (*(_DWORD *)(v14 + 8))-- == 1;
          if ( !v10 )
            goto LABEL_25;
          rakFree_Ex(
            *(void **)v14,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0x23Fu);
          v11 = *(RakNet::InternalPacketRefCountedData **)(v7 + 80);
          v11->sharedDataBlock = 0;
          v12 = 575;
LABEL_16:
          DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
            v188,
            v11,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            v12);
          *(_QWORD *)(v7 + 80) = 0;
          goto LABEL_25;
        }
        if ( v13 )
          goto LABEL_24;
        v15 = *(void **)(v7 + 64);
        if ( v15 )
        {
          v16 = 575;
          goto LABEL_23;
        }
      }
LABEL_25:
      DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
        v2,
        *(RakNet::InternalPacket **)(*(_QWORD *)(*((_QWORD *)*v1 + v3) + 8LL) + 8 * v6++),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0xF48u);
      v4 = *((_QWORD *)*v1 + v3);
      v5 = v4 == 0;
      if ( v6 >= *(unsigned int *)(v4 + 16) )
        goto LABEL_26;
    }
  }
LABEL_34:
  v19 = this;
  if ( *((_DWORD *)this + 77) )
  {
    if ( *v1 )
      operator delete[](*v1);
    *(_OWORD *)v1 = 0;
  }
  v189 = (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)((char *)this + 128);
  v190 = (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)((char *)this + 2392);
  while ( 1 )
  {
    v20 = *((_DWORD *)this + 2);
    v21 = *((_DWORD *)this + 3);
    v22 = v21 < v20;
    v23 = v21 - v20;
    if ( v22 )
      v23 = *((_DWORD *)this + 4) + *((_DWORD *)this + 3) - v20;
    if ( !v23 )
      break;
    v24 = v20 + 1;
    v25 = *((_DWORD *)this + 4);
    if ( v24 == v25 )
      v24 = 0;
    *((_DWORD *)this + 2) = v24;
    if ( !v24 )
      v24 = v25;
    v26 = *(_QWORD *)(*(_QWORD *)this + 8LL * (v24 - 1));
    if ( v26 )
    {
      v27 = *(_DWORD *)(v26 + 72);
      if ( v27 == 1 )
      {
        v28 = *(_QWORD *)(v26 + 80);
        if ( v28 )
        {
          v10 = (*(_DWORD *)(v28 + 8))-- == 1;
          if ( v10 )
          {
            rakFree_Ex(
              *(void **)v28,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
              0x256u);
            v29 = *(RakNet::InternalPacketRefCountedData **)(v26 + 80);
            v29->sharedDataBlock = 0;
            DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
              v190,
              v29,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
              0x256u);
            *(_QWORD *)(v26 + 80) = 0;
          }
        }
      }
      else
      {
        if ( !v27 )
        {
          v30 = *(void **)(v26 + 64);
          if ( !v30 )
            goto LABEL_39;
          rakFree_Ex(
            v30,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0x256u);
        }
        *(_QWORD *)(v26 + 64) = 0;
      }
    }
LABEL_39:
    DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
      (DataStructures::MemoryPool<RakNet::InternalPacket> *)v189,
      (RakNet::InternalPacket *)v26,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
      0xF48u);
  }
  if ( *(_QWORD *)this )
    operator delete[](*(void **)this);
  *(_QWORD *)this = operator new[](0x100u);
  *((_DWORD *)this + 4) = 32;
  *((_QWORD *)this + 1) = 0;
  v31 = 0;
  while ( 2 )
  {
    v32 = (__int64)v19 + 24 * v31 + 1152;
    if ( *((_DWORD *)v19 + 6 * v31 + 290) )
    {
      v33 = 8;
      v34 = 0;
      while ( 1 )
      {
        v35 = *(_QWORD *)(*(_QWORD *)v32 + v33);
        if ( v35 )
        {
          v36 = *(_DWORD *)(v35 + 72);
          if ( v36 == 1 )
          {
            v37 = *(_QWORD *)(v35 + 80);
            if ( v37 )
            {
              v10 = (*(_DWORD *)(v37 + 8))-- == 1;
              if ( v10 )
              {
                rakFree_Ex(
                  *(void **)v37,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                  0x278u);
                v38 = *(RakNet::InternalPacketRefCountedData **)(v35 + 80);
                v38->sharedDataBlock = 0;
                DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
                  v190,
                  v38,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                  0x278u);
                *(_QWORD *)(v35 + 80) = 0;
              }
            }
            goto LABEL_70;
          }
          if ( v36 )
            goto LABEL_69;
          v39 = *(void **)(v35 + 64);
          if ( v39 )
            break;
        }
LABEL_70:
        DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
          (DataStructures::MemoryPool<RakNet::InternalPacket> *)v189,
          *(RakNet::InternalPacket **)(*(_QWORD *)v32 + v33),
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
          0xF48u);
        ++v34;
        v33 += 16;
        if ( v34 >= *(unsigned int *)(v32 + 8) )
          goto LABEL_71;
      }
      rakFree_Ex(
        v39,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x278u);
LABEL_69:
      *(_QWORD *)(v35 + 64) = 0;
      goto LABEL_70;
    }
LABEL_71:
    v19 = this;
    v40 = *((_DWORD *)this + 6 * v31 + 291);
    if ( v40 )
    {
      if ( v40 >= 0x201 )
      {
        if ( *(_QWORD *)v32 )
          operator delete[](*(void **)v32);
        *((_DWORD *)this + 6 * v31 + 291) = 0;
        *(_QWORD *)v32 = 0;
      }
      *(_DWORD *)(v32 + 8) = 0;
    }
    if ( ++v31 != 32 )
      continue;
    break;
  }
  v41 = (__int64)(*((_QWORD *)this + 21) - *((_QWORD *)this + 20)) >> 3;
  __u = 0;
  std::vector<RakNet::InternalPacket *>::assign((RakNet::ReliabilityLayer *)((char *)this + 160), v41, &__u);
  *((_DWORD *)this + 132) = 0;
  *((_QWORD *)this + 67) = 0;
  v42 = *((_QWORD *)this + 23);
  if ( !v42 )
    goto LABEL_90;
  while ( 2 )
  {
    if ( v42 )
    {
      v43 = *(void **)(v42 + 64);
      if ( v43 )
      {
        v44 = *(_DWORD *)(v42 + 72);
        if ( v44 )
        {
          if ( v44 == 1 )
          {
            v45 = *(_QWORD *)(v42 + 80);
            if ( v45 )
            {
              v10 = (*(_DWORD *)(v45 + 8))-- == 1;
              if ( v10 )
              {
                rakFree_Ex(
                  *(void **)v45,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                  0x28Bu);
                v46 = *(RakNet::InternalPacketRefCountedData **)(v42 + 80);
                v46->sharedDataBlock = 0;
                DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
                  v190,
                  v46,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                  0x28Bu);
                *(_QWORD *)(v42 + 80) = 0;
              }
            }
            goto LABEL_88;
          }
        }
        else
        {
          rakFree_Ex(
            v43,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0x28Bu);
        }
        *(_QWORD *)(v42 + 64) = 0;
      }
    }
LABEL_88:
    v47 = *(_QWORD *)(v42 + 112);
    v48 = *((_QWORD *)this + 23);
    DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
      (DataStructures::MemoryPool<RakNet::InternalPacket> *)v189,
      (RakNet::InternalPacket *)v42,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
      0xF48u);
    v42 = v47;
    if ( v47 != v48 )
      continue;
    break;
  }
  *((_QWORD *)this + 23) = 0;
LABEL_90:
  if ( stru_29FFDD8.value )
  {
    v49 = (char *)*((_QWORD *)this + 25);
    v50 = (char *)this + 208;
    if ( v49 != (char *)this + 208 )
    {
      do
      {
        DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
          (DataStructures::MemoryPool<RakNet::InternalPacket> *)v189,
          *((RakNet::InternalPacket **)v49 + 5),
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
          0xF48u);
        v51 = (char *)*((_QWORD *)v49 + 1);
        if ( v51 )
        {
          do
          {
            v52 = v51;
            v51 = *(char **)v51;
          }
          while ( v51 );
        }
        else
        {
          v52 = (char *)*((_QWORD *)v49 + 2);
          if ( *(char **)v52 != v49 )
          {
            v53 = (__int64)(v49 + 16);
            do
            {
              v52 = *(char **)(*(_QWORD *)v53 + 16LL);
              v10 = *(_QWORD *)v52 == *(_QWORD *)v53;
              v53 = *(_QWORD *)v53 + 16LL;
            }
            while ( !v10 );
          }
        }
        v49 = v52;
      }
      while ( v52 != v50 );
    }
    std::__tree<std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *>,std::__map_value_compare<RakNet::uint24_t,std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *>,std::less<RakNet::uint24_t>,true>,std::allocator<std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *>>>::destroy(
      (std::__tree<std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *>,std::__map_value_compare<RakNet::uint24_t,std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *>,std::less<RakNet::uint24_t>,true>,std::allocator<std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *> > > *)((char *)this + 200),
      *((std::__tree<std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *>,std::__map_value_compare<RakNet::uint24_t,std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *>,std::less<RakNet::uint24_t>,true>,std::allocator<std::__value_type<RakNet::uint24_t,RakNet::InternalPacket *> > >::__node_pointer *)this
      + 26));
    *((_QWORD *)this + 25) = v50;
    *((_OWORD *)this + 13) = 0;
    *((_QWORD *)this + 28) = 0;
  }
  *((_QWORD *)this + 279) = 0;
  if ( *((_DWORD *)this + 62) )
  {
    v54 = 0;
    v55 = 8;
    do
    {
      v56 = *(_QWORD *)(*((_QWORD *)this + 30) + v55);
      if ( v56 )
      {
        v57 = *(void **)(v56 + 64);
        if ( v57 )
        {
          v58 = *(_DWORD *)(v56 + 72);
          if ( v58 )
          {
            if ( v58 == 1 )
            {
              v59 = *(_QWORD *)(v56 + 80);
              if ( v59 )
              {
                v10 = (*(_DWORD *)(v59 + 8))-- == 1;
                if ( v10 )
                {
                  rakFree_Ex(
                    *(void **)v59,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                    0x2A6u);
                  v60 = *(RakNet::InternalPacketRefCountedData **)(v56 + 80);
                  v60->sharedDataBlock = 0;
                  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
                    v190,
                    v60,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                    0x2A6u);
                  *(_QWORD *)(v56 + 80) = 0;
                }
              }
              goto LABEL_111;
            }
          }
          else
          {
            rakFree_Ex(
              v57,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
              0x2A6u);
          }
          *(_QWORD *)(v56 + 64) = 0;
        }
      }
LABEL_111:
      DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
        (DataStructures::MemoryPool<RakNet::InternalPacket> *)v189,
        *(RakNet::InternalPacket **)(*((_QWORD *)this + 30) + v55),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0xF48u);
      ++v54;
      v55 += 16;
    }
    while ( v54 < *((unsigned int *)this + 62) );
  }
  v61 = *((_DWORD *)this + 63);
  if ( v61 )
  {
    if ( v61 >= 0x201 )
    {
      v62 = (void *)*((_QWORD *)this + 30);
      if ( v62 )
        operator delete[](v62);
      *((_DWORD *)this + 63) = 0;
      *((_QWORD *)this + 30) = 0;
    }
    *((_DWORD *)this + 62) = 0;
  }
  if ( stru_29F54C8.value )
  {
    for ( i = 0; ; ++i )
    {
      v64 = *((_DWORD *)this + 544);
      v65 = *((_DWORD *)this + 545);
      v22 = v65 < v64;
      v66 = v65 - v64;
      if ( v22 )
        v66 = *((_DWORD *)this + 546) + *((_DWORD *)this + 545) - v64;
      if ( i >= v66 )
        break;
      v67 = 0;
      if ( i + v64 >= *((_DWORD *)this + 546) )
        v67 = *((_DWORD *)this + 546);
      v68 = *(void **)(*((_QWORD *)this + 271) + 8LL * (i + v64 - v67));
      if ( v68 )
        operator delete(v68);
    }
    v69 = *((_DWORD *)this + 546);
    if ( v69 )
    {
      if ( v69 >= 0x21 )
      {
        v70 = (void *)*((_QWORD *)this + 271);
        if ( v70 )
          operator delete[](v70);
        *((_DWORD *)this + 546) = 0;
      }
      *((_QWORD *)this + 272) = 0;
    }
  }
  if ( *((_DWORD *)this + 29) )
  {
    v71 = (void *)*((_QWORD *)this + 13);
    if ( v71 )
      operator delete[](v71);
    *(_OWORD *)((char *)this + 104) = 0;
  }
  if ( *((_DWORD *)this + 563) )
  {
    v72 = (void *)*((_QWORD *)this + 280);
    if ( v72 )
      operator delete[](v72);
    *((_OWORD *)this + 140) = 0;
  }
  *((_DWORD *)this + 563) = 512;
  v73 = (char *)operator new[](0x1000u);
  v74 = (char *)*((_QWORD *)this + 280);
  if ( v74 )
  {
    v75 = *((unsigned int *)this + 562);
    if ( !*((_DWORD *)this + 562) )
      goto LABEL_164;
    if ( (unsigned int)v75 <= 3 || v73 < &v74[8 * v75] && &v73[8 * v75] > v74 )
    {
      v76 = 0;
LABEL_148:
      v77 = v75 + ~v76;
      if ( (((_BYTE)v75 - (_BYTE)v76) & 7) != 0 )
      {
        v78 = -(__int64)(((_BYTE)v75 - (_BYTE)v76) & 7);
        do
        {
          *(_QWORD *)&v73[8 * v76] = *(_QWORD *)&v74[8 * v76];
          ++v76;
          ++v78;
        }
        while ( v78 );
      }
      if ( v77 >= 7 )
      {
        v79 = v75 - v76;
        v80 = (__int64)&v73[8 * v76 + 56];
        v81 = (__int64)&v74[8 * v76 + 56];
        v82 = 0;
        do
        {
          *(_QWORD *)(v80 + 8 * v82 - 56) = *(_QWORD *)(v81 + 8 * v82 - 56);
          *(_QWORD *)(v80 + 8 * v82 - 48) = *(_QWORD *)(v81 + 8 * v82 - 48);
          *(_QWORD *)(v80 + 8 * v82 - 40) = *(_QWORD *)(v81 + 8 * v82 - 40);
          *(_QWORD *)(v80 + 8 * v82 - 32) = *(_QWORD *)(v81 + 8 * v82 - 32);
          *(_QWORD *)(v80 + 8 * v82 - 24) = *(_QWORD *)(v81 + 8 * v82 - 24);
          *(_QWORD *)(v80 + 8 * v82 - 16) = *(_QWORD *)(v81 + 8 * v82 - 16);
          *(_QWORD *)(v80 + 8 * v82 - 8) = *(_QWORD *)(v81 + 8 * v82 - 8);
          *(_QWORD *)(v80 + 8 * v82) = *(_QWORD *)(v81 + 8 * v82);
          v82 += 8;
        }
        while ( v79 != v82 );
      }
      goto LABEL_164;
    }
    v76 = (unsigned int)v75 & 0xFFFFFFFC;
    v83 = ((unsigned __int8)((unsigned __int64)(v76 - 4) >> 2) + 1) & 3;
    if ( (unsigned __int64)(v76 - 4) >= 0xC )
    {
      v85 = v83 - (((unsigned __int64)(v76 - 4) >> 2) + 1);
      v84 = 0;
      do
      {
        v86 = *(_OWORD *)&v74[8 * v84 + 16];
        *(_OWORD *)&v73[8 * v84] = *(_OWORD *)&v74[8 * v84];
        *(_OWORD *)&v73[8 * v84 + 16] = v86;
        v87 = *(_OWORD *)&v74[8 * v84 + 48];
        *(_OWORD *)&v73[8 * v84 + 32] = *(_OWORD *)&v74[8 * v84 + 32];
        *(_OWORD *)&v73[8 * v84 + 48] = v87;
        v88 = *(_OWORD *)&v74[8 * v84 + 80];
        *(_OWORD *)&v73[8 * v84 + 64] = *(_OWORD *)&v74[8 * v84 + 64];
        *(_OWORD *)&v73[8 * v84 + 80] = v88;
        v89 = *(_OWORD *)&v74[8 * v84 + 112];
        *(_OWORD *)&v73[8 * v84 + 96] = *(_OWORD *)&v74[8 * v84 + 96];
        *(_OWORD *)&v73[8 * v84 + 112] = v89;
        v84 += 16;
        v85 += 4;
      }
      while ( v85 );
      if ( (((unsigned __int8)((unsigned __int64)(v76 - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_163:
        if ( v76 != v75 )
          goto LABEL_148;
LABEL_164:
        operator delete[](v74);
        goto LABEL_165;
      }
    }
    else
    {
      v84 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v76 - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_163;
    }
    v90 = 8 * v84 + 16;
    v91 = -v83;
    do
    {
      v92 = *(_OWORD *)&v74[v90];
      *(_OWORD *)&v73[v90 - 16] = *(_OWORD *)&v74[v90 - 16];
      *(_OWORD *)&v73[v90] = v92;
      v90 += 32;
      ++v91;
    }
    while ( v91 );
    goto LABEL_163;
  }
LABEL_165:
  *((_QWORD *)this + 280) = v73;
  if ( *((_DWORD *)this + 567) )
  {
    v93 = (void *)*((_QWORD *)this + 282);
    if ( v93 )
      operator delete[](v93);
    *((_OWORD *)this + 141) = 0;
  }
  *((_DWORD *)this + 567) = 512;
  v94 = operator new[](0x200u);
  v95 = v94;
  v96 = (_BYTE *)*((_QWORD *)this + 282);
  if ( v96 )
  {
    v97 = *((unsigned int *)this + 566);
    if ( !*((_DWORD *)this + 566) )
      goto LABEL_191;
    if ( (unsigned int)v97 <= 0x1F || v94 < &v96[v97] && v96 < &v94[v97] )
    {
      v98 = 0;
LABEL_175:
      v99 = v97 + ~v98;
      if ( (v97 & 3) != 0 )
      {
        v100 = -(v97 & 3);
        do
        {
          v94[v98] = v96[v98];
          ++v98;
          ++v100;
        }
        while ( v100 );
      }
      if ( v99 >= 3 )
      {
        v101 = v97 - v98;
        v102 = (__int64)&v94[v98 + 3];
        v103 = (__int64)&v96[v98 + 3];
        v104 = 0;
        do
        {
          *(_BYTE *)(v102 + v104 - 3) = *(_BYTE *)(v103 + v104 - 3);
          *(_BYTE *)(v102 + v104 - 2) = *(_BYTE *)(v103 + v104 - 2);
          *(_BYTE *)(v102 + v104 - 1) = *(_BYTE *)(v103 + v104 - 1);
          *(_BYTE *)(v102 + v104) = *(_BYTE *)(v103 + v104);
          v104 += 4;
        }
        while ( v101 != v104 );
      }
      goto LABEL_191;
    }
    v98 = (unsigned int)v97 & 0xFFFFFFE0;
    v105 = ((unsigned __int8)((unsigned __int64)(v98 - 32) >> 5) + 1) & 3;
    if ( (unsigned __int64)(v98 - 32) >= 0x60 )
    {
      v107 = v105 - (((unsigned __int64)(v98 - 32) >> 5) + 1);
      v106 = 0;
      do
      {
        v108 = *(_OWORD *)&v96[v106 + 16];
        *(_OWORD *)&v94[v106] = *(_OWORD *)&v96[v106];
        *(_OWORD *)&v94[v106 + 16] = v108;
        v109 = *(_OWORD *)&v96[v106 + 48];
        *(_OWORD *)&v94[v106 + 32] = *(_OWORD *)&v96[v106 + 32];
        *(_OWORD *)&v94[v106 + 48] = v109;
        v110 = *(_OWORD *)&v96[v106 + 80];
        *(_OWORD *)&v94[v106 + 64] = *(_OWORD *)&v96[v106 + 64];
        *(_OWORD *)&v94[v106 + 80] = v110;
        v111 = *(_OWORD *)&v96[v106 + 112];
        *(_OWORD *)&v94[v106 + 96] = *(_OWORD *)&v96[v106 + 96];
        *(_OWORD *)&v94[v106 + 112] = v111;
        v106 += 128;
        v107 += 4;
      }
      while ( v107 );
      if ( (((unsigned __int8)((unsigned __int64)(v98 - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_190:
        if ( v98 != v97 )
          goto LABEL_175;
LABEL_191:
        operator delete[](v96);
        goto LABEL_192;
      }
    }
    else
    {
      v106 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v98 - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_190;
    }
    v112 = v106 + 16;
    v113 = -v105;
    do
    {
      v114 = *(_OWORD *)&v96[v112];
      *(_OWORD *)&v94[v112 - 16] = *(_OWORD *)&v96[v112 - 16];
      *(_OWORD *)&v94[v112] = v114;
      v112 += 32;
      ++v113;
    }
    while ( v113 );
    goto LABEL_190;
  }
LABEL_192:
  *((_QWORD *)this + 282) = v95;
  if ( *((_DWORD *)this + 571) )
  {
    v115 = (void *)*((_QWORD *)this + 284);
    if ( v115 )
      operator delete[](v115);
    *((_OWORD *)this + 142) = 0;
  }
  *((_DWORD *)this + 571) = 128;
  v116 = (char *)operator new[](0x200u);
  v117 = (char *)*((_QWORD *)this + 284);
  if ( v117 )
  {
    v118 = *((unsigned int *)this + 570);
    if ( !*((_DWORD *)this + 570) )
      goto LABEL_218;
    if ( (unsigned int)v118 <= 7 || v116 < &v117[4 * v118] && &v116[4 * v118] > v117 )
    {
      v119 = 0;
LABEL_202:
      v120 = v118 + ~v119;
      if ( (v118 & 3) != 0 )
      {
        v121 = -(v118 & 3);
        do
        {
          *(_DWORD *)&v116[4 * v119] = *(_DWORD *)&v117[4 * v119];
          ++v119;
          ++v121;
        }
        while ( v121 );
      }
      if ( v120 >= 3 )
      {
        v122 = v118 - v119;
        v123 = (__int64)&v116[4 * v119 + 12];
        v124 = (__int64)&v117[4 * v119 + 12];
        v125 = 0;
        do
        {
          *(_DWORD *)(v123 + 4 * v125 - 12) = *(_DWORD *)(v124 + 4 * v125 - 12);
          *(_DWORD *)(v123 + 4 * v125 - 8) = *(_DWORD *)(v124 + 4 * v125 - 8);
          *(_DWORD *)(v123 + 4 * v125 - 4) = *(_DWORD *)(v124 + 4 * v125 - 4);
          *(_DWORD *)(v123 + 4 * v125) = *(_DWORD *)(v124 + 4 * v125);
          v125 += 4;
        }
        while ( v122 != v125 );
      }
      goto LABEL_218;
    }
    v119 = (unsigned int)v118 & 0xFFFFFFF8;
    v126 = ((unsigned __int8)((unsigned __int64)(v119 - 8) >> 3) + 1) & 3;
    if ( (unsigned __int64)(v119 - 8) >= 0x18 )
    {
      v128 = v126 - (((unsigned __int64)(v119 - 8) >> 3) + 1);
      v127 = 0;
      do
      {
        v129 = *(_OWORD *)&v117[4 * v127 + 16];
        *(_OWORD *)&v116[4 * v127] = *(_OWORD *)&v117[4 * v127];
        *(_OWORD *)&v116[4 * v127 + 16] = v129;
        v130 = *(_OWORD *)&v117[4 * v127 + 48];
        *(_OWORD *)&v116[4 * v127 + 32] = *(_OWORD *)&v117[4 * v127 + 32];
        *(_OWORD *)&v116[4 * v127 + 48] = v130;
        v131 = *(_OWORD *)&v117[4 * v127 + 80];
        *(_OWORD *)&v116[4 * v127 + 64] = *(_OWORD *)&v117[4 * v127 + 64];
        *(_OWORD *)&v116[4 * v127 + 80] = v131;
        v132 = *(_OWORD *)&v117[4 * v127 + 112];
        *(_OWORD *)&v116[4 * v127 + 96] = *(_OWORD *)&v117[4 * v127 + 96];
        *(_OWORD *)&v116[4 * v127 + 112] = v132;
        v127 += 32;
        v128 += 4;
      }
      while ( v128 );
      if ( (((unsigned __int8)((unsigned __int64)(v119 - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_217:
        if ( v119 != v118 )
          goto LABEL_202;
LABEL_218:
        operator delete[](v117);
        goto LABEL_219;
      }
    }
    else
    {
      v127 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v119 - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_217;
    }
    v133 = 4 * v127 + 16;
    v134 = -v126;
    do
    {
      v135 = *(_OWORD *)&v117[v133];
      *(_OWORD *)&v116[v133 - 16] = *(_OWORD *)&v117[v133 - 16];
      *(_OWORD *)&v116[v133] = v135;
      v133 += 32;
      ++v134;
    }
    while ( v134 );
    goto LABEL_217;
  }
LABEL_219:
  *((_QWORD *)this + 284) = v116;
  if ( *((_DWORD *)this + 575) )
  {
    v136 = (void *)*((_QWORD *)this + 286);
    if ( v136 )
      operator delete[](v136);
    *((_OWORD *)this + 143) = 0;
  }
  *((_DWORD *)this + 575) = 128;
  v137 = (char *)operator new[](0x200u);
  v138 = (char *)*((_QWORD *)this + 286);
  if ( v138 )
  {
    v139 = *((unsigned int *)this + 574);
    if ( !*((_DWORD *)this + 574) )
      goto LABEL_245;
    if ( (unsigned int)v139 <= 7 || v137 < &v138[4 * v139] && &v137[4 * v139] > v138 )
    {
      v140 = 0;
LABEL_229:
      v141 = v139 + ~v140;
      if ( (v139 & 3) != 0 )
      {
        v142 = -(v139 & 3);
        do
        {
          *(_DWORD *)&v137[4 * v140] = *(_DWORD *)&v138[4 * v140];
          ++v140;
          ++v142;
        }
        while ( v142 );
      }
      if ( v141 >= 3 )
      {
        v143 = v139 - v140;
        v144 = (__int64)&v137[4 * v140 + 12];
        v145 = (__int64)&v138[4 * v140 + 12];
        v146 = 0;
        do
        {
          *(_DWORD *)(v144 + 4 * v146 - 12) = *(_DWORD *)(v145 + 4 * v146 - 12);
          *(_DWORD *)(v144 + 4 * v146 - 8) = *(_DWORD *)(v145 + 4 * v146 - 8);
          *(_DWORD *)(v144 + 4 * v146 - 4) = *(_DWORD *)(v145 + 4 * v146 - 4);
          *(_DWORD *)(v144 + 4 * v146) = *(_DWORD *)(v145 + 4 * v146);
          v146 += 4;
        }
        while ( v143 != v146 );
      }
      goto LABEL_245;
    }
    v140 = (unsigned int)v139 & 0xFFFFFFF8;
    v147 = ((unsigned __int8)((unsigned __int64)(v140 - 8) >> 3) + 1) & 3;
    if ( (unsigned __int64)(v140 - 8) >= 0x18 )
    {
      v149 = v147 - (((unsigned __int64)(v140 - 8) >> 3) + 1);
      v148 = 0;
      do
      {
        v150 = *(_OWORD *)&v138[4 * v148 + 16];
        *(_OWORD *)&v137[4 * v148] = *(_OWORD *)&v138[4 * v148];
        *(_OWORD *)&v137[4 * v148 + 16] = v150;
        v151 = *(_OWORD *)&v138[4 * v148 + 48];
        *(_OWORD *)&v137[4 * v148 + 32] = *(_OWORD *)&v138[4 * v148 + 32];
        *(_OWORD *)&v137[4 * v148 + 48] = v151;
        v152 = *(_OWORD *)&v138[4 * v148 + 80];
        *(_OWORD *)&v137[4 * v148 + 64] = *(_OWORD *)&v138[4 * v148 + 64];
        *(_OWORD *)&v137[4 * v148 + 80] = v152;
        v153 = *(_OWORD *)&v138[4 * v148 + 112];
        *(_OWORD *)&v137[4 * v148 + 96] = *(_OWORD *)&v138[4 * v148 + 96];
        *(_OWORD *)&v137[4 * v148 + 112] = v153;
        v148 += 32;
        v149 += 4;
      }
      while ( v149 );
      if ( (((unsigned __int8)((unsigned __int64)(v140 - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_244:
        if ( v140 != v139 )
          goto LABEL_229;
LABEL_245:
        operator delete[](v138);
        goto LABEL_246;
      }
    }
    else
    {
      v148 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v140 - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_244;
    }
    v154 = 4 * v148 + 16;
    v155 = -v147;
    do
    {
      v156 = *(_OWORD *)&v138[v154];
      *(_OWORD *)&v137[v154 - 16] = *(_OWORD *)&v138[v154 - 16];
      *(_OWORD *)&v137[v154] = v156;
      v154 += 32;
      ++v155;
    }
    while ( v155 );
    goto LABEL_244;
  }
LABEL_246:
  *((_QWORD *)this + 286) = v137;
  if ( *((int *)this + 36) > 0 )
  {
    v157 = *((_QWORD *)this + 16);
    do
    {
      rakFree_Ex(
        *(void **)v157,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2BEu);
      rakFree_Ex(
        *(void **)(v157 + 16),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2BEu);
      v158 = *(_QWORD *)(v157 + 24);
      v159 = *((_QWORD *)this + 16);
      rakFree_Ex(
        (void *)v157,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2BEu);
      v157 = v158;
    }
    while ( v158 != v159 );
  }
  if ( *((int *)this + 37) > 0 )
  {
    v160 = *((_QWORD *)this + 17);
    do
    {
      rakFree_Ex(
        *(void **)v160,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2BEu);
      rakFree_Ex(
        *(void **)(v160 + 16),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2BEu);
      v161 = *(_QWORD *)(v160 + 24);
      v162 = *((_QWORD *)this + 17);
      rakFree_Ex(
        (void *)v160,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2BEu);
      v160 = v161;
    }
    while ( v161 != v162 );
  }
  *((_QWORD *)this + 18) = 0;
  if ( *((int *)this + 602) > 0 )
  {
    v163 = *((_QWORD *)this + 299);
    do
    {
      rakFree_Ex(
        *(void **)v163,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2C0u);
      rakFree_Ex(
        *(void **)(v163 + 16),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2C0u);
      v164 = *(_QWORD *)(v163 + 24);
      v165 = *((_QWORD *)this + 299);
      rakFree_Ex(
        (void *)v163,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2C0u);
      v163 = v164;
    }
    while ( v164 != v165 );
  }
  if ( *((int *)this + 603) > 0 )
  {
    v166 = *((_QWORD *)this + 300);
    do
    {
      rakFree_Ex(
        *(void **)v166,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2C0u);
      rakFree_Ex(
        *(void **)(v166 + 16),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2C0u);
      v167 = *(_QWORD *)(v166 + 24);
      v168 = *((_QWORD *)this + 300);
      rakFree_Ex(
        (void *)v166,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2C0u);
      v166 = v167;
    }
    while ( v167 != v168 );
  }
  *((_QWORD *)this + 301) = 0;
  v169 = *((_DWORD *)this + 12);
  while ( 1 )
  {
    v171 = *((_DWORD *)this + 13);
    v22 = v171 < v169;
    v172 = v171 - v169;
    if ( v22 )
      v172 = *((_DWORD *)this + 14) + *((_DWORD *)this + 13) - v169;
    if ( !v172 )
      break;
    v173 = *((_DWORD *)this + 14);
    v174 = *((_QWORD *)this + 5);
    v175 = v173;
    if ( v169 < v173 )
      v175 = 0;
    v176 = *(RakNet::ReliabilityLayer::MessageNumberNode **)(v174 + 16LL * (v169 - v175));
    if ( !v176 && stru_29F49A8.value )
      --*((_DWORD *)this + 24);
    if ( v176 )
    {
      do
      {
        next = v176->next;
        DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Release(
          (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *)this + 2,
          v176,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
          0xFB8u);
        v176 = next;
      }
      while ( next );
      v169 = *((_DWORD *)this + 12);
      v173 = *((_DWORD *)this + 14);
      v174 = *((_QWORD *)this + 5);
    }
    v170 = v173;
    if ( v169 < v173 )
      v170 = 0;
    *(_QWORD *)(v174 + 16LL * (v169 - v170)) = 0;
    if ( ++v169 == v173 )
      v169 = 0;
    *((_DWORD *)this + 12) = v169;
    *((_DWORD *)this + 30) = (*((_DWORD *)this + 30) + 1) & 0xFFFFFF;
  }
  if ( *((int *)this + 20) > 0 )
  {
    v178 = *((_QWORD *)this + 8);
    do
    {
      rakFree_Ex(
        *(void **)v178,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2D5u);
      rakFree_Ex(
        *(void **)(v178 + 16),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2D5u);
      v179 = *(_QWORD *)(v178 + 24);
      v180 = *((_QWORD *)this + 8);
      rakFree_Ex(
        (void *)v178,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2D5u);
      v178 = v179;
    }
    while ( v179 != v180 );
  }
  if ( *((int *)this + 21) > 0 )
  {
    v181 = *((_QWORD *)this + 9);
    do
    {
      rakFree_Ex(
        *(void **)v181,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2D5u);
      rakFree_Ex(
        *(void **)(v181 + 16),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2D5u);
      v182 = *(_QWORD *)(v181 + 24);
      v183 = *((_QWORD *)this + 9);
      rakFree_Ex(
        (void *)v181,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x2D5u);
      v181 = v182;
    }
    while ( v182 != v183 );
  }
  *((_QWORD *)this + 10) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 24) = 0;
  v184 = *((_DWORD *)this + 591);
  if ( v184 )
  {
    if ( v184 >= 0x201 )
    {
      v185 = *((_QWORD *)this + 294);
      if ( v185 )
        operator delete[]((void *)(v185 - 8));
      *((_DWORD *)this + 591) = 0;
      *((_QWORD *)this + 294) = 0;
    }
    *((_DWORD *)this + 590) = 0;
  }
  v186 = *((_DWORD *)this + 595);
  if ( v186 )
  {
    if ( v186 >= 0x201 )
    {
      v187 = *((_QWORD *)this + 296);
      if ( v187 )
        operator delete[]((void *)(v187 - 8));
      *((_DWORD *)this + 595) = 0;
      *((_QWORD *)this + 296) = 0;
    }
    *((_DWORD *)this + 594) = 0;
  }
  *((_QWORD *)this + 24) = 0;
}


// Address: 0xe70ff0 | Name: _ZN6RakNet16ReliabilityLayer24ClearPacketsAndDatagramsEv
void __fastcall RakNet::ReliabilityLayer::ClearPacketsAndDatagrams(RakNet::ReliabilityLayer *this)
{
  unsigned int v2; // eax
  __int64 v3; // rbx
  int v4; // ebp
  __int64 v5; // rax
  __int64 v6; // r15
  unsigned int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rax
  RakNet::InternalPacketRefCountedData *v13; // rsi
  void *v14; // rdi
  unsigned int v15; // eax
  void *v16; // rdi
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *v17; // [rsp+0h] [rbp-38h]

  v2 = *((_DWORD *)this + 566);
  if ( v2 )
  {
    v17 = (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)((char *)this + 2392);
    v3 = 0;
    v4 = 35;
    while ( !*(_BYTE *)(*((_QWORD *)this + 282) + v3) )
    {
LABEL_20:
      if ( ++v3 >= (unsigned __int64)v2 )
        goto LABEL_21;
    }
    v5 = *((_QWORD *)this + 280);
    v6 = *(_QWORD *)(v5 + 8 * v3);
    v7 = *(_DWORD *)(v6 + 28);
    if ( v7 <= 5 && _bittest(&v4, v7) )
    {
      v8 = *(_QWORD *)(v6 + 120);
      *(_QWORD *)(v8 + 128) = *(_QWORD *)(v6 + 128);
      v9 = *(_QWORD *)(v6 + 128);
      *(_QWORD *)(v9 + 120) = v8;
      if ( *((_QWORD *)this + 24) == v6 )
      {
        *((_QWORD *)this + 24) = v9;
        if ( v9 == v6 )
          *((_QWORD *)this + 24) = 0;
      }
      v6 = *(_QWORD *)(v5 + 8 * v3);
    }
    if ( v6 )
    {
      v10 = *(_DWORD *)(v6 + 72);
      if ( v10 == 1 )
      {
        v11 = *(_QWORD *)(v6 + 80);
        if ( v11 )
        {
          if ( (*(_DWORD *)(v11 + 8))-- == 1 )
          {
            rakFree_Ex(
              *(void **)v11,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
              0xE6Fu);
            v13 = *(RakNet::InternalPacketRefCountedData **)(v6 + 80);
            v13->sharedDataBlock = 0;
            DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
              v17,
              v13,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
              0xE6Fu);
            *(_QWORD *)(v6 + 80) = 0;
          }
        }
        goto LABEL_19;
      }
      if ( v10 )
        goto LABEL_18;
      v14 = *(void **)(v6 + 64);
      if ( v14 )
      {
        rakFree_Ex(
          v14,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
          0xE6Fu);
LABEL_18:
        *(_QWORD *)(v6 + 64) = 0;
      }
    }
LABEL_19:
    DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
      (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
      *(RakNet::InternalPacket **)(*((_QWORD *)this + 280) + 8 * v3),
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
      0xF48u);
    v2 = *((_DWORD *)this + 566);
    goto LABEL_20;
  }
LABEL_21:
  v15 = *((_DWORD *)this + 567);
  if ( v15 )
  {
    if ( v15 >= 0x201 )
    {
      v16 = (void *)*((_QWORD *)this + 282);
      if ( v16 )
        operator delete[](v16);
      *((_DWORD *)this + 567) = 0;
      *((_QWORD *)this + 282) = 0;
    }
    *((_DWORD *)this + 566) = 0;
  }
}


// Address: 0xe711b0 | Name: _ZN6RakNet16ReliabilityLayer22FreeInternalPacketDataEPNS_14InternalPacketEPKcj
void __fastcall RakNet::ReliabilityLayer::FreeInternalPacketData(
        RakNet::ReliabilityLayer *this,
        RakNet::InternalPacket *internalPacket,
        const char *file,
        unsigned int line)
{
  RakNet::InternalPacket::AllocationScheme allocationScheme; // eax
  RakNet::InternalPacketRefCountedData *refCountedData; // rax
  RakNet::InternalPacketRefCountedData *v10; // rsi
  unsigned __int8 *data; // rdi

  if ( internalPacket )
  {
    allocationScheme = internalPacket->allocationScheme;
    if ( allocationScheme == RakNet::InternalPacket::AllocationScheme::REF_COUNTED )
    {
      refCountedData = internalPacket->refCountedData;
      if ( refCountedData )
      {
        if ( refCountedData->refCount-- == 1 )
        {
          rakFree_Ex(refCountedData->sharedDataBlock, file, line);
          v10 = internalPacket->refCountedData;
          v10->sharedDataBlock = 0;
          DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
            (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)((char *)this + 2392),
            v10,
            file,
            line);
          internalPacket->refCountedData = 0;
        }
      }
    }
    else
    {
      if ( allocationScheme == RakNet::InternalPacket::AllocationScheme::NORMAL )
      {
        data = internalPacket->data;
        if ( !data )
          return;
        rakFree_Ex(data, file, line);
      }
      internalPacket->data = 0;
    }
  }
}


// Address: 0xe71250 | Name: _ZN6RakNet16ReliabilityLayer27ReleaseToInternalPacketPoolEPNS_14InternalPacketE
void __fastcall RakNet::ReliabilityLayer::ReleaseToInternalPacketPool(
        RakNet::ReliabilityLayer *this,
        RakNet::InternalPacket *ip)
{
  DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
    (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
    ip,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
    0xF48u);
}


// Address: 0xe71270 | Name: _ZN6RakNet16ReliabilityLayer25RemoveFromDatagramHistoryENS_8uint24_tE
void __fastcall RakNet::ReliabilityLayer::RemoveFromDatagramHistory(
        DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *this,
        _DWORD *datagramNumber)
{
  int v2; // r12d
  unsigned int v3; // eax
  unsigned int v4; // edx
  int v5; // esi
  __int64 v6; // rcx
  RakNet::ReliabilityLayer::MessageNumberNode *v7; // rsi
  RakNet::ReliabilityLayer::MessageNumberNode *next; // rbp
  unsigned int v9; // esi

  v2 = (*datagramNumber - *((_DWORD *)this + 30)) & 0xFFFFFF;
  v3 = v2 + *((_DWORD *)this + 12);
  v4 = *((_DWORD *)this + 14);
  v5 = 0;
  v6 = *((_QWORD *)this + 5);
  if ( v3 >= v4 )
    v5 = *((_DWORD *)this + 14);
  v7 = *(RakNet::ReliabilityLayer::MessageNumberNode **)(v6 + 16LL * (v3 - v5));
  if ( !v7 && stru_29F49A8.value )
    --*((_DWORD *)this + 24);
  if ( v7 )
  {
    do
    {
      next = v7->next;
      DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Release(
        this + 2,
        v7,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0xFB8u);
      v7 = next;
    }
    while ( next );
    v4 = *((_DWORD *)this + 14);
    v6 = *((_QWORD *)this + 5);
    v3 = *((_DWORD *)this + 12) + v2;
  }
  v9 = 0;
  if ( v3 >= v4 )
    v9 = v4;
  *(_QWORD *)(v6 + 16LL * (v3 - v9)) = 0;
}


// Address: 0xe71320 | Name: _ZN6RakNet16ReliabilityLayer38HandleSocketReceiveFromConnectedPlayerEPKcjRNS_13SystemAddressERN14DataStructures4ListIPNS_16PluginInterface2EEEiimRNS_9BitStreamE
__int64 __fastcall RakNet::ReliabilityLayer::HandleSocketReceiveFromConnectedPlayer(
        RakNet::ReliabilityLayer *this,
        char *buffer,
        unsigned int length,
        RakNet::SystemAddress *systemAddress,
        DataStructures::List<RakNet::PluginInterface2 *> *messageHandlerList,
        int MTUSize,
        RakNet::SOCKET s,
        RakNet::CCTimeType timeRead,
        RakNet::BitStream *updateBitStream)
{
  unsigned int v9; // r13d
  char *v10; // r15
  unsigned __int64 v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // al
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  RakNet::SystemAddress *v19; // r14
  unsigned __int64 v20; // rsi
  double v21; // xmm0_8
  unsigned int v22; // r13d
  unsigned __int64 v23; // rbx
  RakNet::PluginInterface2 *v24; // rdi
  __m128i v25; // xmm0
  __m128i v26; // xmm0
  unsigned int v27; // r13d
  unsigned __int64 v28; // rbx
  RakNet::PluginInterface2 *v29; // rdi
  __m128i v30; // xmm0
  __m128i v31; // xmm0
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 list_size; // rcx
  DataStructures::RangeNode<RakNet::uint24_t> *v36; // rax
  int v37; // r15d
  int v38; // ebx
  uint32_t v39; // r12d
  uint32_t v40; // edx
  bool v41; // cf
  uint32_t v42; // edx
  int v43; // edx
  unsigned int v44; // ebx
  __int64 v45; // rdi
  unsigned int v46; // eax
  unsigned int v47; // edx
  uint32_t v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // esi
  unsigned int v51; // ecx
  unsigned int v52; // eax
  int *v53; // r13
  unsigned int v54; // eax
  __int64 v55; // rcx
  unsigned __int64 v56; // rsi
  unsigned int v57; // edx
  __int64 v58; // r14
  __int64 v59; // rbp
  int v60; // eax
  double v61; // xmm0_8
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rdx
  RakNet::CCTimeType v64; // rax
  int v65; // r14d
  unsigned int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  RakNet::BitSize_t numberOfBitsUsed; // eax
  RakNet::BitSize_t v71; // ecx
  RakNet::BitSize_t v72; // edx
  int v73; // ebx
  RakNet::BitSize_t v74; // ebp
  unsigned __int64 v75; // rsi
  unsigned int v76; // r13d
  unsigned __int64 v77; // rbp
  RakNet::PluginInterface2 *v78; // rdi
  __m128i v79; // xmm0
  __m128i v80; // xmm0
  __int64 v81; // rdi
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // r9
  DataStructures::RangeList<RakNet::uint24_t> *v85; // r15
  int v86; // ebp
  char v87; // al
  DataStructures::List<RakNet::PluginInterface2 *> *v88; // r14
  uint32_t v89; // ecx
  unsigned int v90; // r13d
  unsigned __int64 v91; // rbp
  DataStructures::List<RakNet::PluginInterface2 *> *v92; // rbx
  RakNet::PluginInterface2 *v93; // rdi
  __m128i v94; // xmm0
  __m128i v95; // xmm0
  unsigned int v96; // r13d
  unsigned __int64 v97; // rbp
  RakNet::PluginInterface2 *v98; // rdi
  __m128i v99; // xmm0
  __m128i v100; // xmm0
  unsigned __int64 v101; // rsi
  unsigned __int8 v102; // cl
  unsigned __int8 v103; // si
  unsigned __int8 v104; // di
  __int64 v105; // rcx
  DataStructures::RangeNode<RakNet::uint24_t> *listArray; // rax
  unsigned int v107; // edx
  unsigned __int64 v108; // rsi
  int v109; // edi
  uint32_t val; // r13d
  uint32_t v111; // esi
  int v112; // edx
  DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *v113; // rcx
  unsigned __int64 v114; // rcx
  unsigned int v115; // ebp
  unsigned __int64 v116; // r14
  __int64 v117; // r12
  RakNet::InternalPacket *v118; // r15
  uint64_t value1; // rax
  __int64 v120; // r12
  __int64 v121; // rax
  unsigned int v122; // eax
  __int64 v123; // rdx
  RakNet::CCTimeType v124; // r14
  __int64 v125; // rbp
  uint32_t v126; // ecx
  unsigned int v127; // ecx
  unsigned int v128; // eax
  char v129; // al
  RakNet::CCTimeType v130; // rdx
  RakNet::CCTimeType v131; // rdx
  __int64 v132; // rdi
  double v133; // xmm2_8
  __int64 v134; // r8
  RakNet::SystemAddress *v135; // r14
  DataStructures::List<RakNet::PluginInterface2 *> *v136; // rbx
  int v137; // r14d
  unsigned int v138; // eax
  unsigned int v139; // edx
  unsigned int v140; // esi
  RakNet::ReliabilityLayer::MessageNumberNode *v141; // rbp
  RakNet::ReliabilityLayer::MessageNumberNode *v142; // rsi
  unsigned int v143; // r12d
  unsigned __int64 v144; // rbp
  DataStructures::List<RakNet::PluginInterface2 *> *v145; // rbx
  RakNet::PluginInterface2 *v146; // rdi
  __m128i v147; // xmm0
  __m128i v148; // xmm0
  RakNet::InternalPacket *v149; // rax
  __int64 v150; // rcx
  __int64 v151; // r8
  __int64 v152; // r9
  RakNet::SystemAddress *v153; // rbx
  DataStructures::RangeNode<RakNet::uint24_t> *v154; // rsi
  unsigned __int64 i; // rbp
  RakNet::PluginInterface2 *v156; // rdi
  __int64 v157; // rdx
  __m128i v158; // xmm0
  __m128i v159; // xmm0
  void *v160; // rdi
  DataStructures::RangeNode<RakNet::uint24_t> *v161; // rax
  __int64 v162; // rcx
  int v163; // edx
  RakNet::SystemAddress *v164; // rbx
  unsigned __int64 v165; // rbp
  RakNet::PluginInterface2 *v166; // rdi
  __m128i v167; // xmm0
  unsigned int v168; // ebp
  DataStructures::RangeNode<RakNet::uint24_t> *v169; // rbp
  uint32_t v170; // eax
  DataStructures::RangeNode<RakNet::uint24_t> v171; // rax
  bool v172; // zf
  RakNet::InternalPacketRefCountedData *v173; // rsi
  RakNet::SystemAddress *v174; // rbx
  int v175; // edx
  uint32_t v176; // ebp
  uint32_t v177; // ebp
  DataStructures::RangeNode<RakNet::uint24_t> *v178; // rbp
  uint32_t v179; // eax
  DataStructures::RangeNode<RakNet::uint24_t> v180; // rax
  RakNet::InternalPacketRefCountedData *v181; // rsi
  unsigned int v182; // esi
  __int64 v183; // rcx
  int v184; // eax
  void *v185; // rdi
  unsigned int v186; // edx
  uint32_t v187; // edx
  unsigned int v188; // ebp
  unsigned int v189; // edi
  __int64 v190; // rdx
  __int64 v191; // rbp
  unsigned __int64 v192; // rbp
  RakNet::PluginInterface2 *v193; // rdi
  __m128i v194; // xmm0
  unsigned int v195; // ebp
  DataStructures::RangeNode<RakNet::uint24_t> *v196; // rbp
  uint32_t v197; // eax
  DataStructures::RangeNode<RakNet::uint24_t> v198; // rax
  RakNet::InternalPacketRefCountedData *v199; // rsi
  uint32_t v200; // eax
  void *v201; // rdi
  int v202; // eax
  unsigned int v203; // esi
  unsigned int v204; // eax
  unsigned int v205; // r15d
  unsigned int v206; // ebx
  unsigned int v207; // eax
  unsigned int v208; // eax
  unsigned int v209; // r12d
  unsigned int v210; // r12d
  int v211; // eax
  int v212; // r14d
  _BYTE *v213; // rbp
  _BYTE *v214; // rdi
  __int64 v215; // rsi
  RakNet::ReliabilityLayer *v216; // rbx
  unsigned int v217; // ecx
  unsigned __int8 *v218; // rbp
  uint32_t v219; // eax
  int v220; // ecx
  unsigned int v221; // eax
  int v222; // ecx
  __int64 v223; // rdx
  unsigned int v224; // ecx
  __int64 v225; // rsi
  unsigned int v226; // eax
  unsigned int v227; // ecx
  unsigned int v228; // ecx
  int v229; // edi
  int v230; // eax
  __int64 v231; // rax
  RakNet::InternalPacketRefCountedData *v232; // rsi
  int v233; // eax
  __int64 v234; // rax
  RakNet::InternalPacketRefCountedData *v235; // rsi
  unsigned int v236; // ebp
  unsigned int v237; // ebp
  __int64 val_low; // rcx
  int v239; // eax
  __int64 v240; // rcx
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false> *v241; // rdi
  uint32_t v242; // ebp
  __int64 v243; // rax
  uint64_t v244; // rcx
  uint64_t v245; // rcx
  void *v246; // rdi
  uint32_t v247; // ebp
  DataStructures::RangeNode<RakNet::uint24_t> *v248; // rbp
  uint32_t v249; // eax
  DataStructures::RangeNode<RakNet::uint24_t> v250; // rax
  RakNet::InternalPacketRefCountedData *v251; // rsi
  void *v252; // rdi
  void *v253; // rdi
  void *v254; // rdi
  const char *v255; // rax
  char *v256; // rbp
  char *v257; // rdx
  unsigned int v259; // r13d
  unsigned __int64 v260; // rbp
  RakNet::PluginInterface2 *v261; // rdi
  __m128i v262; // xmm0
  __m128i v263; // xmm0
  unsigned int v264; // r13d
  unsigned __int64 v265; // rbp
  DataStructures::List<RakNet::PluginInterface2 *> *v266; // rbx
  RakNet::PluginInterface2 *v267; // rdi
  __m128i v268; // xmm0
  __m128i v269; // xmm0
  const char *v270; // rax
  char *v271; // rbp
  char *v272; // rdx
  __m128i v273; // [rsp+0h] [rbp-3C8h]
  __m128i v274; // [rsp+0h] [rbp-3C8h]
  __m128i v275; // [rsp+10h] [rbp-3B8h]
  __m128i v276; // [rsp+10h] [rbp-3B8h]
  __m128i v277; // [rsp+10h] [rbp-3B8h]
  __m128i v278; // [rsp+10h] [rbp-3B8h]
  __m128i v279; // [rsp+10h] [rbp-3B8h]
  __m128i v280; // [rsp+10h] [rbp-3B8h]
  __m128i v281; // [rsp+10h] [rbp-3B8h]
  __m128i v282; // [rsp+10h] [rbp-3B8h]
  __m128i v283; // [rsp+10h] [rbp-3B8h]
  __m128i v284; // [rsp+10h] [rbp-3B8h]
  __m128i v285; // [rsp+10h] [rbp-3B8h]
  DataStructures::RangeList<RakNet::uint24_t> v287; // [rsp+30h] [rbp-398h] BYREF
  RakNet::BPSTracker::TimeAndValue2 v288; // [rsp+40h] [rbp-388h] BYREF
  char *label; // [rsp+50h] [rbp-378h]
  DataStructures::List<RakNet::PluginInterface2 *> *v290; // [rsp+58h] [rbp-370h]
  RakNet::SystemAddress *v291; // [rsp+60h] [rbp-368h]
  unsigned int v292; // [rsp+6Ch] [rbp-35Ch]
  DataStructures::RangeList<RakNet::uint24_t> *v293; // [rsp+70h] [rbp-358h]
  DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *v294; // [rsp+78h] [rbp-350h]
  int v295; // [rsp+80h] [rbp-348h]
  RakNet::BitSize_t v296; // [rsp+84h] [rbp-344h]
  DataStructures::MemoryPool<RakNet::InternalPacket> *v297; // [rsp+88h] [rbp-340h]
  int v298; // [rsp+90h] [rbp-338h]
  int v299; // [rsp+94h] [rbp-334h]
  int v300; // [rsp+98h] [rbp-330h]
  int v301; // [rsp+9Ch] [rbp-32Ch]
  DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *v302; // [rsp+A0h] [rbp-328h]
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *v303; // [rsp+A8h] [rbp-320h]
  DatagramHeaderFormat v304; // [rsp+B0h] [rbp-318h] BYREF
  RakNet::uint24_t index; // [rsp+C8h] [rbp-300h] BYREF
  uint32_t v306; // [rsp+D0h] [rbp-2F8h] BYREF
  uint32_t v307; // [rsp+D8h] [rbp-2F0h] BYREF
  RakNet::MessageNumberType messageNumber; // [rsp+E0h] [rbp-2E8h] BYREF
  uint32_t v309; // [rsp+E8h] [rbp-2E0h] BYREF
  RakNet::BitSize_t v310; // [rsp+ECh] [rbp-2DCh]
  int v311; // [rsp+F0h] [rbp-2D8h]
  int v312; // [rsp+F4h] [rbp-2D4h] BYREF
  unsigned __int64 v313; // [rsp+F8h] [rbp-2D0h]
  __m128i v314; // [rsp+100h] [rbp-2C8h] BYREF
  __m128i v315; // [rsp+110h] [rbp-2B8h] BYREF
  __m128i v316; // [rsp+120h] [rbp-2A8h] BYREF
  __m128i v317; // [rsp+130h] [rbp-298h] BYREF
  __m128i v318; // [rsp+140h] [rbp-288h] BYREF
  __m128i v319; // [rsp+150h] [rbp-278h] BYREF
  __m128i v320; // [rsp+160h] [rbp-268h] BYREF
  __m128i v321; // [rsp+170h] [rbp-258h] BYREF
  __m128i v322; // [rsp+180h] [rbp-248h] BYREF
  __m128i v323; // [rsp+190h] [rbp-238h] BYREF
  __m128i v324; // [rsp+1A0h] [rbp-228h] BYREF
  __m128i v325; // [rsp+1B0h] [rbp-218h] BYREF
  __m128i v326; // [rsp+1C0h] [rbp-208h] BYREF
  __m128i v327; // [rsp+1D0h] [rbp-1F8h] BYREF
  __m128i v328; // [rsp+1E0h] [rbp-1E8h] BYREF
  __m128i v329; // [rsp+1F0h] [rbp-1D8h] BYREF
  __m128i v330; // [rsp+200h] [rbp-1C8h] BYREF
  __m128i v331; // [rsp+210h] [rbp-1B8h] BYREF
  __m128i v332; // [rsp+220h] [rbp-1A8h] BYREF
  __m128i v333; // [rsp+230h] [rbp-198h] BYREF
  __m128i v334; // [rsp+240h] [rbp-188h] BYREF
  __m128i v335; // [rsp+250h] [rbp-178h] BYREF
  RakNet::BitStream input; // [rsp+268h] [rbp-160h] BYREF
  unsigned __int64 v337; // [rsp+390h] [rbp-38h]

  v290 = messageHandlerList;
  v291 = systemAddress;
  v9 = length;
  v10 = (char *)this;
  v337 = __readfsqword(0x28u);
  v11 = length;
  *((_QWORD *)this + 71) += length;
  input._vptr$AbstractBitStream = (int (**)(void))length;
  *(_QWORD *)&input.isJoinData = timeRead;
  DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2>::Push(
    (DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *)((char *)this + 2680),
    (const RakNet::BPSTracker::TimeAndValue2 *)&input,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.h",
    0x65u);
  *(__m128i *)((char *)this + 2664) = _mm_add_epi64(
                                        _mm_shuffle_epi32((__m128i)v11, 68),
                                        _mm_loadu_si128((const __m128i *)((char *)this + 2664)));
  if ( buffer && v9 > 2 )
  {
    *((_DWORD *)this + 58) = RakNet::GetTimeMS();
    if ( v9 != 10 || *(_QWORD *)buffer ^ 0xFF000000000100C0LL | *((unsigned __int16 *)buffer + 4) ^ 0xFFFFLL )
    {
      RakNet::BitStream::BitStream(&input, (unsigned __int8 *)buffer, v9, 0);
      v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278));
      DatagramHeaderFormat::Deserialize(&v304, &input, v15);
      v19 = v291;
      if ( !v304.isValid )
      {
        LOBYTE(v10) = 1;
        if ( v290->list_size )
        {
          v27 = 8 * v9;
          v28 = 0;
          do
          {
            v29 = v290->listArray[v28];
            v30 = *(__m128i *)&v291->address.addr6.sin6_family;
            v333 = *((__m128i *)&v291->address.addr4 + 1);
            v332 = v30;
            v31 = _mm_load_si128(&v332);
            v276 = _mm_load_si128(&v333);
            (*((void (__fastcall **)(RakNet::PluginInterface2 *, const char *, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))v29->_vptr$PluginInterface2
             + 21))(
              v29,
              "dhf.isValid==false",
              v27,
              v16,
              v17,
              v18,
              v31.m128i_i64[0],
              v31.m128i_i64[1],
              v276.m128i_i64[0],
              v276.m128i_i64[1]);
            ++v28;
          }
          while ( v28 < v290->list_size );
        }
        goto LABEL_358;
      }
      if ( v304.isACK )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278)) )
        {
          v20 = (unsigned int)timeRead - v304.sourceSystemTime;
          if ( v20 >= (unsigned __int64)&unk_989681 )
          {
            v21 = (*(double (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 200LL))(*((_QWORD *)this + 278));
            v20 = (unsigned int)(int)v21;
            if ( v21 >= 9.223372036854776e18 )
              v20 = (unsigned int)(int)(v21 - 9.223372036854776e18) ^ 0x8000000000000000LL;
          }
          v313 = v20;
          *((_QWORD *)this + 263) = v20;
        }
        else
        {
          v313 = 0;
        }
        v293 = (DataStructures::RangeList<RakNet::uint24_t> *)((char *)this + 2336);
        v66 = *((_DWORD *)this + 587);
        if ( v66 )
        {
          if ( v66 >= 0x201 )
          {
            if ( v293->ranges.orderedList.listArray )
              operator delete[](&v293->ranges.orderedList.listArray[-1]);
            *((_DWORD *)this + 587) = 0;
            *((_QWORD *)this + 292) = 0;
          }
          *((_DWORD *)this + 586) = 0;
        }
        if ( DataStructures::RangeList<RakNet::uint24_t>::Deserialize(v293, &input) )
        {
          v292 = v9;
          if ( v304.hasAckTimestamps )
          {
            numberOfBitsUsed = input.numberOfBitsUsed;
            v71 = (~(LOBYTE(input.readOffset) - 1) & 7) + input.readOffset;
            input.readOffset = v71;
            v72 = v71 + 24;
            v301 = 0;
            v296 = 0;
            v295 = 0;
            v73 = 0;
            v74 = 0;
            if ( v71 + 24 <= input.numberOfBitsUsed )
            {
              if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
              {
                byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                __cxa_guard_release(&byte_29F4A50);
                v19 = v291;
              }
              LOBYTE(v72) = byte_29F4A4D;
              numberOfBitsUsed = input.numberOfBitsUsed;
              v75 = (unsigned __int64)input.readOffset >> 3;
              LOBYTE(v74) = input.data[v75];
              LOBYTE(v73) = input.data[v75 + 1];
              LOBYTE(v75) = input.data[v75 + 2];
              if ( byte_29F4A4D )
              {
                v296 = 0;
                v295 = v75;
              }
              else
              {
                v296 = v74;
                v295 = v73;
                v73 = v75;
                v74 = v72;
              }
              v71 = input.readOffset + 24;
              input.readOffset += 24;
            }
            input.readOffset = (~((_BYTE)v71 - 1) & 7) + v71;
            if ( input.readOffset + 24 <= numberOfBitsUsed )
            {
              if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
              {
                byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                __cxa_guard_release(&byte_29F4A50);
                v19 = v291;
                v10 = (char *)this;
              }
              v101 = (unsigned __int64)input.readOffset >> 3;
              v102 = input.data[v101];
              LOBYTE(v68) = input.data[v101 + 1];
              LOBYTE(v69) = input.data[v101 + 2];
              if ( byte_29F4A4D )
              {
                v103 = 0;
                v104 = v69;
              }
              else
              {
                v103 = input.data[v101];
                v104 = v68;
                v68 = (unsigned int)v69;
                v102 = 0;
              }
              input.readOffset += 24;
              v299 = v102 << 24;
              v298 = (unsigned __int8)v68 << 16;
              v300 = v104 << 8;
              v301 = v103;
            }
            else
            {
              v300 = 0;
              v298 = 0;
              v299 = 0;
            }
          }
          else
          {
            v301 = 0;
            v300 = 0;
            v298 = 0;
            v299 = 0;
            v296 = 0;
            v295 = 0;
            v73 = 0;
            v74 = 0;
          }
          v105 = *((unsigned int *)v10 + 586);
          if ( (_DWORD)v105 )
          {
            v297 = (DataStructures::MemoryPool<RakNet::InternalPacket> *)(v10 + 128);
            v303 = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *)(v10 + 64);
            listArray = (DataStructures::RangeNode<RakNet::uint24_t> *)*((_QWORD *)v10 + 292);
            v107 = 0;
            LODWORD(v108) = 0;
            v311 = v73;
            v310 = v74;
            while ( 1 )
            {
              v109 = v108;
              val = listArray[v107].minIndex.val;
              v294 = (DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *)v107;
              v111 = listArray[v107].maxIndex.val;
              if ( v111 < val || v111 == 0xFFFFFF )
              {
                if ( !v290->list_size )
                  goto LABEL_357;
                v143 = 8 * v292;
                v144 = 0;
                v145 = v290;
                do
                {
                  v146 = v145->listArray[v144];
                  v147 = *(__m128i *)&v291->address.addr6.sin6_family;
                  v329 = *((__m128i *)&v291->address.addr4 + 1);
                  v328 = v147;
                  v148 = _mm_load_si128(&v328);
                  v280 = _mm_load_si128(&v329);
                  (*((void (__fastcall **)(RakNet::PluginInterface2 *, const char *, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))v146->_vptr$PluginInterface2
                   + 21))(
                    v146,
                    "incomingAcks minIndex > maxIndex",
                    v143,
                    v105,
                    v68,
                    v69,
                    v148.m128i_i64[0],
                    v148.m128i_i64[1],
                    v280.m128i_i64[0],
                    v280.m128i_i64[1]);
                  ++v144;
                  LODWORD(v10) = 0;
                }
                while ( v144 < v145->list_size );
                goto LABEL_358;
              }
              v112 = (v111 - val) & 0xFFFFFF;
              if ( v112 > dword_284A600 )
                goto LABEL_356;
              v108 = (unsigned int)(v112 + v109);
              LODWORD(v302) = v112 + v109;
              if ( stru_29F4A00.value && (unsigned int)v108 > dword_284A620 + dword_284A610 * *((_DWORD *)v10 + 559) )
                break;
              if ( val >= listArray[(_QWORD)v294].minIndex.val )
              {
                v113 = v294;
                do
                {
                  if ( val > listArray[(_QWORD)v113].maxIndex.val )
                    break;
                  v114 = *((unsigned int *)v10 + 28);
                  if ( (_DWORD)v114 )
                  {
                    v115 = 0;
                    do
                    {
                      while ( 1 )
                      {
                        v116 = v115;
                        v117 = 16LL * v115;
                        if ( *(_DWORD *)(*((_QWORD *)v10 + 13) + v117) == val )
                          break;
                        if ( ++v115 >= (unsigned int)v114 )
                          goto LABEL_134;
                      }
                      v118 = DataStructures::MemoryPool<RakNet::InternalPacket>::Allocate(
                               v297,
                               "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                               0xF39u);
                      v118->reliableMessageNumber.val = 0xFFFFFF;
                      v118->messageNumberAssigned = 0;
                      v118->nextActionTime = 0;
                      v118->splitPacketCount = 0;
                      v118->data = 0;
                      *(_WORD *)&v118->timesSent = 0;
                      v118->isJoinData = 0;
                      v288.value1 = (uint64_t)v118;
                      v118->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
                      v118->data = (unsigned __int8 *)rakMalloc_Ex(
                                                        5u,
                                                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/ra"
                                                        "knet/Source/ReliabilityLayer.cpp",
                                                        0x38Eu);
                      value1 = v288.value1;
                      *(_DWORD *)(v288.value1 + 24) = 40;
                      **(_BYTE **)(value1 + 64) = 14;
                      *(_DWORD *)(*(_QWORD *)(v288.value1 + 64) + 1LL) = *(_DWORD *)(*((_QWORD *)this + 13) + v117 + 4);
                      v108 = (unsigned __int64)&v288;
                      DataStructures::Queue<RakNet::InternalPacket *>::Push(
                        (DataStructures::Queue<RakNet::InternalPacket *> *)this,
                        (RakNet::InternalPacket *const *)&v288,
                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                        0x392u);
                      v10 = (char *)this;
                      v114 = *((unsigned int *)this + 28);
                      if ( (unsigned int)v114 > v115 )
                      {
                        v114 = (unsigned int)(v114 - 1);
                        if ( (unsigned int)v114 > v115 )
                        {
                          v120 = v117 + 20;
                          do
                          {
                            v121 = *((_QWORD *)this + 13);
                            ++v116;
                            *(_DWORD *)(v121 + v120 - 20) = *(_DWORD *)(v121 + v120 - 4);
                            *(_DWORD *)(v121 + v120 - 8) = *(_DWORD *)(v121 + v120 + 8);
                            *(_QWORD *)(v121 + v120 - 16) = *(_QWORD *)(v121 + v120);
                            v114 = (unsigned int)(*((_DWORD *)this + 28) - 1);
                            v120 += 16;
                          }
                          while ( v116 < v114 );
                        }
                        *((_DWORD *)this + 28) = v114;
                      }
                    }
                    while ( v115 < (unsigned int)v114 );
                  }
LABEL_134:
                  v122 = *((_DWORD *)v10 + 12);
                  v123 = *((unsigned int *)v10 + 13);
                  v124 = 0;
                  v125 = 0;
                  if ( (_DWORD)v123 != v122 )
                  {
                    v108 = *((unsigned int *)v10 + 30);
                    v126 = *((_DWORD *)v10 + 30) - val;
                    if ( !v126
                      || (v114 = v126 & 0xFFFFFF, v124 = 0, v125 = 0, (unsigned int)v114 >= (unsigned int)&unk_7FFFFF) )
                    {
                      v114 = (val - (_DWORD)v108) & 0xFFFFFF;
                      v108 = (unsigned int)v123 - v122;
                      if ( (unsigned int)v123 < v122 )
                      {
                        v123 = *((_DWORD *)v10 + 14) + (unsigned int)v123 - v122;
                        v108 = (unsigned int)v123;
                      }
                      v124 = 0;
                      v125 = 0;
                      if ( (unsigned int)v114 < (unsigned int)v108 )
                      {
                        v127 = v122 + v114;
                        v128 = *((_DWORD *)v10 + 14);
                        v123 = *((_QWORD *)v10 + 5);
                        v108 = 0;
                        if ( v127 < v128 )
                          v128 = 0;
                        v114 = 16LL * (v127 - v128);
                        v125 = *(_QWORD *)(v123 + v114);
                        v124 = *(_QWORD *)(v123 + v114 + 8);
                      }
                    }
                  }
                  LOBYTE(v114) = v125 != 0;
                  if ( !v124 )
                  {
                    LOBYTE(v114) = !stru_29F49D8.value & v114;
                    if ( !(_BYTE)v114 )
                      continue;
                  }
                  v129 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64, unsigned __int64))(**((_QWORD **)v10 + 278) + 224LL))(
                           *((_QWORD *)v10 + 278),
                           v108,
                           v123,
                           v114);
                  v130 = v313;
                  if ( !v129 )
                  {
                    v131 = v124;
                    if ( v124 < timeRead )
                      v131 = timeRead;
                    v130 = v131 - v124;
                  }
                  v132 = *((_QWORD *)v10 + 278);
                  v133 = *((double *)v10 + 289);
                  v134 = (unsigned __int8)v10[2144];
                  v309 = val;
                  (*(void (__fastcall **)(__int64, RakNet::CCTimeType, RakNet::CCTimeType, bool, __int64, uint32_t *, double, double, double))(*(_QWORD *)v132 + 120LL))(
                    v132,
                    timeRead,
                    v130,
                    v304.hasBAndAS,
                    v134,
                    &v309,
                    0.0,
                    v304.AS,
                    v133);
                  if ( v125 )
                  {
                    v135 = v291;
                    v136 = v290;
                    do
                    {
                      messageNumber.val = *(_DWORD *)v125;
                      RakNet::ReliabilityLayer::RemovePacketFromResendListAndDeleteOlderReliableSequenced(
                        (RakNet::ReliabilityLayer *)v10,
                        (const RakNet::MessageNumberType)&messageNumber,
                        timeRead,
                        v136,
                        v135);
                      v125 = *(_QWORD *)(v125 + 8);
                    }
                    while ( v125 );
                    v137 = (val - *((_DWORD *)v10 + 30)) & 0xFFFFFF;
                    v138 = v137 + *((_DWORD *)v10 + 12);
                    v139 = *((_DWORD *)v10 + 14);
                    v68 = *((_QWORD *)v10 + 5);
                    v140 = v139;
                    if ( v138 < v139 )
                      v140 = 0;
                    v141 = *(RakNet::ReliabilityLayer::MessageNumberNode **)(v68 + 16LL * (v138 - v140));
                    if ( !v141 && stru_29F49A8.value )
                      --*((_DWORD *)v10 + 24);
                    if ( v141 )
                    {
                      do
                      {
                        v142 = v141;
                        v141 = v141->next;
                        DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Release(
                          v303,
                          v142,
                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                          0xFB8u);
                      }
                      while ( v141 );
                      v139 = *((_DWORD *)v10 + 14);
                      v68 = *((_QWORD *)v10 + 5);
                      v138 = *((_DWORD *)v10 + 12) + v137;
                    }
                    if ( v138 < v139 )
                      v139 = 0;
                    *(_QWORD *)(v68 + 16LL * (v138 - v139)) = 0;
                  }
                  val = (val + 1) & 0xFFFFFF;
                  listArray = v293->ranges.orderedList.listArray;
                  v113 = v294;
                  v108 = (unsigned int)v302;
                }
                while ( val >= v293->ranges.orderedList.listArray[(_QWORD)v294].minIndex.val );
                v105 = *((unsigned int *)v10 + 586);
                v19 = v291;
                LOBYTE(v73) = v311;
                LOBYTE(v74) = v310;
              }
              v107 = (_DWORD)v294 + 1;
              if ( (int)v294 + 1 >= (unsigned int)v105 )
                goto LABEL_167;
            }
            if ( stru_29F4A18.value )
            {
              v255 = RakNet::SystemAddress::ToString(v19, 0, 58);
              RBX::format((RBX *)&v288, "RakNet ACK NAK exploit total ACKs %d address %s", (_DWORD)v302, v255);
              v256 = (char *)&v288.value1 + 1;
              v257 = (char *)&v288.value1 + 1;
              if ( (v288.value1 & 1) != 0 )
                v257 = label;
              RBX::Analytics::Event::trackEventWithoutThrottling("Security", "RakNet exploit", v257, 0, 0, 3);
              if ( byte_29F4A44 )
              {
                if ( (v288.value1 & 1) != 0 )
                  v256 = label;
                FLog::FastLogS(byte_29F4A44, "RakNet exploit", v256);
              }
              if ( (v288.value1 & 1) != 0 )
                operator delete(label);
            }
            if ( stru_29F4A30.value )
            {
LABEL_356:
              v10[320] = 1;
              goto LABEL_357;
            }
            goto LABEL_357;
          }
LABEL_167:
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)v10 + 278) + 128LL))(
            *((_QWORD *)v10 + 278),
            ((unsigned __int8)v74 << 24)
          | ((unsigned __int8)v73 << 16)
          | ((unsigned __int8)v295 << 8)
          | (unsigned int)(unsigned __int8)v296,
            v299 | v298 | v301 | (unsigned int)v300);
          goto LABEL_344;
        }
        if ( v290->list_size )
        {
          v76 = 8 * v9;
          v77 = 0;
          do
          {
            v78 = v290->listArray[v77];
            v79 = *(__m128i *)&v19->address.addr6.sin6_family;
            v331 = *((__m128i *)&v19->address.addr4 + 1);
            v330 = v79;
            v80 = _mm_load_si128(&v330);
            v277 = _mm_load_si128(&v331);
            (*((void (__fastcall **)(RakNet::PluginInterface2 *, const char *, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))v78->_vptr$PluginInterface2
             + 21))(
              v78,
              "incomingAcks.Deserialize failed",
              v76,
              v67,
              v68,
              v69,
              v80.m128i_i64[0],
              v80.m128i_i64[1],
              v277.m128i_i64[0],
              v277.m128i_i64[1]);
            ++v77;
          }
          while ( v77 < v290->list_size );
        }
        goto LABEL_357;
      }
      if ( v304.isNAK )
      {
        v287 = 0;
        if ( DataStructures::RangeList<RakNet::uint24_t>::Deserialize(&v287, &input) )
        {
          list_size = v287.ranges.orderedList.list_size;
          if ( v287.ranges.orderedList.list_size )
          {
            v36 = v287.ranges.orderedList.listArray;
            v37 = 0;
            v38 = 0;
            v292 = v9;
            while ( 1 )
            {
              v39 = v36[v37].minIndex.val;
              v40 = v36[v37].maxIndex.val;
              v41 = v40 < v39;
              v42 = v40 - v39;
              if ( v41 )
                break;
              v43 = v42 & 0xFFFFFF;
              if ( v43 > dword_284A600 )
              {
                v10 = (char *)this;
                *((_BYTE *)this + 320) = 1;
                v65 = 1;
                goto LABEL_91;
              }
              v44 = v43 + v38;
              if ( stru_29F4A00.value && v44 > dword_284A620 + dword_284A610 * *((_DWORD *)this + 559) )
              {
                v10 = (char *)this;
                if ( stru_29F4A18.value )
                {
                  v270 = RakNet::SystemAddress::ToString(v19, 0, 58);
                  RBX::format((RBX *)&v288, "RakNet ACK NAK exploit total NAKs %d address %s", v44, v270);
                  v271 = (char *)&v288.value1 + 1;
                  v272 = (char *)&v288.value1 + 1;
                  if ( (v288.value1 & 1) != 0 )
                    v272 = label;
                  RBX::Analytics::Event::trackEventWithoutThrottling("Security", "RakNet exploit", v272, 0, 0, 3);
                  if ( byte_29F4A44 )
                  {
                    if ( (v288.value1 & 1) != 0 )
                      v271 = label;
                    FLog::FastLogS(byte_29F4A44, "RakNet exploit", v271);
                  }
                  if ( (v288.value1 & 1) != 0 )
                    operator delete(label);
                }
                v65 = 1;
                if ( stru_29F4A30.value )
                  *((_BYTE *)this + 320) = 1;
LABEL_91:
                if ( v287.ranges.orderedList.allocation_size )
                {
                  if ( v287.ranges.orderedList.allocation_size < 0x201 )
                    v287.ranges.orderedList.list_size = 0;
                  if ( v287.ranges.orderedList.listArray )
                    operator delete[](&v287.ranges.orderedList.listArray[-1]);
                  v287 = 0;
                }
                if ( !v65 )
                {
LABEL_344:
                  ++*((_DWORD *)v10 + 540);
LABEL_345:
                  LOBYTE(v10) = 1;
LABEL_358:
                  RakNet::BitStream::~BitStream(&input);
                  return (unsigned int)v10;
                }
LABEL_357:
                LODWORD(v10) = 0;
                goto LABEL_358;
              }
              LODWORD(v303) = v44;
              while ( v39 <= v36[v37].maxIndex.val )
              {
                v45 = *((_QWORD *)this + 278);
                v307 = v39;
                (*(void (__fastcall **)(__int64, RakNet::CCTimeType, uint32_t *))(*(_QWORD *)v45 + 112LL))(
                  v45,
                  timeRead,
                  &v307);
                v46 = *((_DWORD *)this + 12);
                v47 = *((_DWORD *)this + 13);
                if ( v47 != v46 )
                {
                  v48 = *((_DWORD *)this + 30) - v39;
                  if ( !v48 || (v48 & 0xFFFFFF) >= (unsigned int)&unk_7FFFFF )
                  {
                    v49 = (v39 - *((_DWORD *)this + 30)) & 0xFFFFFF;
                    v50 = v47 - v46;
                    if ( v47 < v46 )
                      v50 = *((_DWORD *)this + 14) + v47 - v46;
                    if ( v49 < v50 )
                    {
                      v51 = v46 + v49;
                      v52 = *((_DWORD *)this + 14);
                      if ( v51 < v52 )
                        v52 = 0;
                      v53 = *(int **)(*((_QWORD *)this + 5) + 16LL * (v51 - v52));
                      if ( v53 )
                      {
                        while ( 1 )
                        {
                          v54 = *v53;
                          v55 = *((_QWORD *)this + 20);
                          v56 = (unsigned __int64)(*((_QWORD *)this + 21) - v55) >> 3;
                          v57 = ((unsigned int)v56 & ((_DWORD)v56 - 1)) != 0 ? v54 % (unsigned int)v56 : v54 & (v56 - 1);
                          v58 = *(_QWORD *)(v55 + 8LL * v57);
                          if ( v58 )
                            break;
LABEL_59:
                          v53 = (int *)*((_QWORD *)v53 + 1);
                          v19 = v291;
                          if ( !v53 )
                            goto LABEL_60;
                        }
                        if ( *(_QWORD *)(v58 + 48) )
                        {
                          v59 = dword_29F49C4;
                          if ( !(dword_29F49BC | dword_29F49C4) )
                          {
                            v64 = timeRead;
                            goto LABEL_56;
                          }
                          if ( dword_29F49BC != -1 )
                          {
                            v60 = 1000 * dword_29F49BC;
                            if ( !dword_29F49BC && dword_29F49C4 > 0 )
                            {
                              v61 = (*(double (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 200LL))(*((_QWORD *)this + 278));
                              v62 = (unsigned int)(int)v61;
                              if ( v61 >= 9.223372036854776e18 )
                                v62 = (unsigned int)(int)(v61 - 9.223372036854776e18) ^ 0x8000000000000000LL;
                              v63 = v59 * v62 / 0x64;
                              v60 = 1000 * dword_29F49CC;
                              if ( 1000 * dword_29F49CC > (int)v63 )
                                v60 = v63;
                              if ( !dword_29F49CC )
                                v60 = v63;
                            }
                            v64 = timeRead + v60;
LABEL_56:
                            *(_QWORD *)(v58 + 48) = v64;
                          }
                        }
                        if ( *(_BYTE *)(v58 + 90) )
                          *((_QWORD *)this + 79) += ((unsigned int)(*(_DWORD *)(v58 + 56) + 7) >> 3)
                                                  + ((unsigned int)(*(_DWORD *)(v58 + 24) + 7) >> 3);
                        goto LABEL_59;
                      }
                    }
                  }
                }
LABEL_60:
                v39 = (v39 + 1) & 0xFFFFFF;
                v36 = v287.ranges.orderedList.listArray;
                if ( v39 < v287.ranges.orderedList.listArray[v37].minIndex.val )
                  break;
              }
              list_size = v287.ranges.orderedList.list_size;
              v9 = v292;
              v38 = (int)v303;
              if ( ++v37 >= v287.ranges.orderedList.list_size )
                goto LABEL_62;
            }
            v65 = 1;
            if ( v290->list_size )
            {
              v264 = 8 * v9;
              v265 = 0;
              v266 = v290;
              do
              {
                v267 = v266->listArray[v265];
                v268 = *(__m128i *)&v291->address.addr6.sin6_family;
                v325 = *((__m128i *)&v291->address.addr4 + 1);
                v324 = v268;
                v269 = _mm_load_si128(&v324);
                v285 = _mm_load_si128(&v325);
                (*((void (__fastcall **)(RakNet::PluginInterface2 *, const char *, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))v267->_vptr$PluginInterface2
                 + 21))(
                  v267,
                  "incomingNAKs minIndex>maxIndex",
                  v264,
                  list_size,
                  v33,
                  v34,
                  v269.m128i_i64[0],
                  v269.m128i_i64[1],
                  v285.m128i_i64[0],
                  v285.m128i_i64[1]);
                ++v265;
              }
              while ( v265 < v266->list_size );
            }
          }
          else
          {
LABEL_62:
            v65 = 0;
          }
        }
        else
        {
          v65 = 1;
          if ( v290->list_size )
          {
            v90 = 8 * v9;
            v91 = 0;
            v92 = v290;
            do
            {
              v93 = v92->listArray[v91];
              v94 = *(__m128i *)&v291->address.addr6.sin6_family;
              v327 = *((__m128i *)&v291->address.addr4 + 1);
              v326 = v94;
              v95 = _mm_load_si128(&v326);
              v278 = _mm_load_si128(&v327);
              (*((void (__fastcall **)(RakNet::PluginInterface2 *, const char *, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))v93->_vptr$PluginInterface2
               + 21))(
                v93,
                "incomingNAKs.Deserialize failed",
                v90,
                v32,
                v33,
                v34,
                v95.m128i_i64[0],
                v95.m128i_i64[1],
                v278.m128i_i64[0],
                v278.m128i_i64[1]);
              ++v91;
            }
            while ( v91 < v92->list_size );
          }
        }
        v10 = (char *)this;
        goto LABEL_91;
      }
      v81 = *((_QWORD *)this + 278);
      v306 = v304.datagramNumber.val;
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, uint32_t *, bool, RakNet::CCTimeType, _QWORD, int *))(*(_QWORD *)v81 + 96LL))(
              v81,
              &v306,
              v304.isContinuousSend,
              timeRead,
              v9,
              &v312) )
      {
        if ( v290->list_size )
        {
          v96 = 8 * v9;
          v97 = 0;
          v10 = "congestionManager->OnGotPacket failed";
          do
          {
            v98 = v290->listArray[v97];
            v99 = *(__m128i *)&v291->address.addr6.sin6_family;
            v323 = *((__m128i *)&v291->address.addr4 + 1);
            v322 = v99;
            v100 = _mm_load_si128(&v322);
            v279 = _mm_load_si128(&v323);
            (*((void (__fastcall **)(RakNet::PluginInterface2 *, const char *, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))v98->_vptr$PluginInterface2
             + 21))(
              v98,
              "congestionManager->OnGotPacket failed",
              v96,
              v82,
              v83,
              v84,
              v100.m128i_i64[0],
              v100.m128i_i64[1],
              v279.m128i_i64[0],
              v279.m128i_i64[1]);
            ++v97;
          }
          while ( v97 < v290->list_size );
        }
        goto LABEL_345;
      }
      if ( v312 )
      {
        v85 = (DataStructures::RangeList<RakNet::uint24_t> *)(v10 + 2368);
        v86 = -v312;
        do
        {
          index.val = (v86 + v304.datagramNumber.val) & 0xFFFFFF;
          DataStructures::RangeList<RakNet::uint24_t>::Insert(v85, (RakNet::uint24_t)&index);
          ++v86;
        }
        while ( v86 );
      }
      v10 = (char *)this;
      *((_BYTE *)this + 2384) = v304.needsBAndAs;
      v87 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278));
      v88 = v290;
      v89 = v304.datagramNumber.val;
      if ( v87 )
        *((_QWORD *)this + 277) = v304.sourceSystemTime;
      else
        *((_QWORD *)this + 277) = 0;
      LODWORD(v288.value1) = v89;
      DataStructures::RangeList<RakNet::uint24_t>::Insert(
        (DataStructures::RangeList<RakNet::uint24_t> *)this + 147,
        (RakNet::uint24_t)&v288);
      v149 = RakNet::ReliabilityLayer::CreateInternalPacketFromBitStream(this, &input, timeRead);
      v153 = v291;
      v154 = (DataStructures::RangeNode<RakNet::uint24_t> *)v149;
      v287.ranges.orderedList.listArray = (DataStructures::RangeNode<RakNet::uint24_t> *)v149;
      if ( !v149 )
      {
        if ( v88->list_size )
        {
          LODWORD(v10) = (_DWORD)v88;
          v259 = 8 * v9;
          v260 = 0;
          do
          {
            v261 = v88->listArray[v260];
            v262 = *(__m128i *)&v153->address.addr6.sin6_family;
            v321 = *((__m128i *)&v153->address.addr4 + 1);
            v320 = v262;
            v263 = _mm_load_si128(&v320);
            v284 = _mm_load_si128(&v321);
            (*((void (__fastcall **)(RakNet::PluginInterface2 *, const char *, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))v261->_vptr$PluginInterface2
             + 21))(
              v261,
              "CreateInternalPacketFromBitStream failed",
              v259,
              v150,
              v151,
              v152,
              v263.m128i_i64[0],
              v263.m128i_i64[1],
              v284.m128i_i64[0],
              v284.m128i_i64[1]);
            ++v260;
          }
          while ( v260 < v88->list_size );
        }
        goto LABEL_345;
      }
      v294 = (DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *)((char *)this + 2600);
      v292 = 8 * v9;
      v303 = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *)((char *)this + 2048);
      v302 = (DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *)((char *)this + 2560);
      v297 = (DataStructures::MemoryPool<RakNet::InternalPacket> *)((char *)this + 128);
      v293 = (DataStructures::RangeList<RakNet::uint24_t> *)((char *)this + 2392);
      while ( 1 )
      {
        if ( v88->list_size )
        {
          for ( i = 1; ; ++i )
          {
            v156 = v88->listArray[i - 1];
            v157 = *((unsigned int *)v10 + 540);
            v158 = *(__m128i *)&v153->address.addr6.sin6_family;
            v319 = *((__m128i *)&v153->address.addr4 + 1);
            v318 = v158;
            v159 = _mm_load_si128(&v318);
            v281 = _mm_load_si128(&v319);
            (*((void (__fastcall **)(RakNet::PluginInterface2 *, DataStructures::RangeNode<RakNet::uint24_t> *, __int64, _QWORD, _QWORD, __int64, __int64, __int64, __int64, __int64))v156->_vptr$PluginInterface2
             + 22))(
              v156,
              v154,
              v157,
              (unsigned int)(timeRead / 0x3E8),
              0,
              v152,
              v159.m128i_i64[0],
              v159.m128i_i64[1],
              v281.m128i_i64[0],
              v281.m128i_i64[1]);
            if ( i >= v88->list_size )
              break;
            v154 = v287.ranges.orderedList.listArray;
          }
        }
        if ( v10[2076] )
        {
          v160 = (void *)*((_QWORD *)v10 + 256);
          if ( v160 )
            operator delete[](v160);
          v10 = (char *)this;
          *((_QWORD *)this + 256) = operator new[](0x200u);
          *((_DWORD *)this + 516) = 512;
          *((_QWORD *)this + 257) = 0;
          *((_DWORD *)this + 518) = 0;
          *((_BYTE *)this + 2076) = 0;
          v88 = v290;
        }
        v161 = v287.ranges.orderedList.listArray;
        v162 = v287.ranges.orderedList.listArray[3].maxIndex.val;
        if ( (unsigned int)v162 <= 4 )
        {
          v163 = 26;
          if ( _bittest(&v163, v162) )
          {
            if ( LOBYTE(v287.ranges.orderedList.listArray[1].maxIndex.val) >= 0x20u )
            {
              v164 = v291;
              if ( v88->list_size )
              {
                v165 = 0;
                do
                {
                  v166 = v88->listArray[v165];
                  v167 = *(__m128i *)&v164->address.addr6.sin6_family;
                  v317 = *((__m128i *)&v164->address.addr4 + 1);
                  v316 = v167;
                  v282 = _mm_load_si128(&v317);
                  v273 = _mm_load_si128(&v316);
                  (*((void (__fastcall **)(RakNet::PluginInterface2 *, const char *, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))v166->_vptr$PluginInterface2
                   + 21))(
                    v166,
                    "internalPacket->orderingChannel >= NUMBER_OF_ORDERED_STREAMS",
                    v292,
                    v162,
                    v151,
                    v152,
                    v273.m128i_i64[0],
                    v273.m128i_i64[1],
                    v282.m128i_i64[0],
                    v282.m128i_i64[1]);
                  ++v165;
                }
                while ( v165 < v88->list_size );
                v161 = v287.ranges.orderedList.listArray;
              }
              v168 = (v161[3].minIndex.val + 7) >> 3;
              v288.value1 = v168;
              v288.time = timeRead;
              DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2>::Push(
                v294,
                &v288,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.h",
                0x65u);
              *(__m128i *)(v10 + 2584) = _mm_add_epi64(
                                           _mm_shuffle_epi32((__m128i)v168, 68),
                                           _mm_loadu_si128((const __m128i *)(v10 + 2584)));
              v169 = v287.ranges.orderedList.listArray;
              if ( !v287.ranges.orderedList.listArray )
                goto LABEL_342;
              v170 = v287.ranges.orderedList.listArray[9].minIndex.val;
              if ( v170 == 1 )
              {
                v171 = v287.ranges.orderedList.listArray[10];
                if ( v171 )
                {
                  v172 = (*(_DWORD *)(*(_QWORD *)&v171 + 8LL))-- == 1;
                  if ( v172 )
                  {
                    rakFree_Ex(
                      **(void ***)&v171,
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                      0x45Eu);
                    v173 = (RakNet::InternalPacketRefCountedData *)v169[10];
                    v173->sharedDataBlock = 0;
                    DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
                      (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)v293,
                      v173,
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                      0x45Eu);
                    v169[10] = 0;
                  }
                }
                goto LABEL_342;
              }
              if ( !v170 )
              {
                v185 = (void *)v287.ranges.orderedList.listArray[8];
                if ( !v185 )
                  goto LABEL_342;
                rakFree_Ex(
                  v185,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                  0x45Eu);
              }
              v169[8] = 0;
              goto LABEL_342;
            }
          }
        }
        v174 = v291;
        if ( (unsigned int)(v162 - 2) <= 2 )
        {
          v175 = *((_DWORD *)v10 + 518);
          v176 = (v287.ranges.orderedList.listArray->minIndex.val - v175) & 0xFFFFFF;
          if ( v176 )
          {
            if ( v176 >= (unsigned int)&unk_800000 )
            {
              v177 = (v287.ranges.orderedList.listArray[3].minIndex.val + 7) >> 3;
              v288.value1 = v177;
              v288.time = timeRead;
              DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2>::Push(
                v294,
                &v288,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.h",
                0x65u);
              *(__m128i *)(v10 + 2584) = _mm_add_epi64(
                                           _mm_shuffle_epi32((__m128i)v177, 68),
                                           _mm_loadu_si128((const __m128i *)(v10 + 2584)));
              v178 = v287.ranges.orderedList.listArray;
              if ( v287.ranges.orderedList.listArray )
              {
                v179 = v287.ranges.orderedList.listArray[9].minIndex.val;
                if ( v179 == 1 )
                {
                  v180 = v287.ranges.orderedList.listArray[10];
                  if ( v180 )
                  {
                    v172 = (*(_DWORD *)(*(_QWORD *)&v180 + 8LL))-- == 1;
                    if ( v172 )
                    {
                      rakFree_Ex(
                        **(void ***)&v180,
                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                        0x47Du);
                      v181 = (RakNet::InternalPacketRefCountedData *)v178[10];
                      v181->sharedDataBlock = 0;
                      DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
                        (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)v293,
                        v181,
                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                        0x47Du);
                      v178[10] = 0;
                    }
                  }
                  goto LABEL_342;
                }
                if ( !v179 )
                {
                  v201 = (void *)v287.ranges.orderedList.listArray[8];
                  if ( !v201 )
                    goto LABEL_342;
                  rakFree_Ex(
                    v201,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                    0x47Du);
                }
                v178[8] = 0;
                goto LABEL_342;
              }
              goto LABEL_342;
            }
            v182 = *((_DWORD *)v10 + 514);
            v183 = *((unsigned int *)v10 + 515);
            v186 = *((_DWORD *)v10 + 515);
            v41 = v186 < v182;
            v187 = v186 - v182;
            if ( v41 )
              v187 = *((_DWORD *)v10 + 516) + v183 - v182;
            if ( v176 >= v187 )
            {
              if ( v176 > 0xF4240 )
              {
                if ( v88->list_size )
                {
                  v192 = 0;
                  do
                  {
                    v193 = v88->listArray[v192];
                    v194 = *(__m128i *)&v174->address.addr6.sin6_family;
                    v315 = *((__m128i *)&v174->address.addr4 + 1);
                    v314 = v194;
                    v283 = _mm_load_si128(&v315);
                    v274 = _mm_load_si128(&v314);
                    (*((void (__fastcall **)(RakNet::PluginInterface2 *, const char *, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))v193->_vptr$PluginInterface2
                     + 21))(
                      v193,
                      "holeCount > 1000000",
                      v292,
                      v183,
                      v151,
                      v152,
                      v274.m128i_i64[0],
                      v274.m128i_i64[1],
                      v283.m128i_i64[0],
                      v283.m128i_i64[1]);
                    ++v192;
                  }
                  while ( v192 < v88->list_size );
                  v161 = v287.ranges.orderedList.listArray;
                }
                v195 = (v161[3].minIndex.val + 7) >> 3;
                v288.value1 = v195;
                v288.time = timeRead;
                DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2>::Push(
                  v294,
                  &v288,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.h",
                  0x65u);
                *(__m128i *)(v10 + 2584) = _mm_add_epi64(
                                             _mm_shuffle_epi32((__m128i)v195, 68),
                                             _mm_loadu_si128((const __m128i *)(v10 + 2584)));
                v196 = v287.ranges.orderedList.listArray;
                if ( !v287.ranges.orderedList.listArray )
                  goto LABEL_342;
                v197 = v287.ranges.orderedList.listArray[9].minIndex.val;
                if ( v197 == 1 )
                {
                  v198 = v287.ranges.orderedList.listArray[10];
                  if ( v198 )
                  {
                    v172 = (*(_DWORD *)(*(_QWORD *)&v198 + 8LL))-- == 1;
                    if ( v172 )
                    {
                      rakFree_Ex(
                        **(void ***)&v198,
                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                        0x4A2u);
                      v199 = (RakNet::InternalPacketRefCountedData *)v196[10];
                      v199->sharedDataBlock = 0;
                      DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
                        (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)v293,
                        v199,
                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                        0x4A2u);
                      v196[10] = 0;
                    }
                  }
                  goto LABEL_342;
                }
                if ( !v197 )
                {
                  v253 = (void *)v287.ranges.orderedList.listArray[8];
                  if ( !v253 )
                    goto LABEL_342;
                  rakFree_Ex(
                    v253,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                    0x4A2u);
                }
                v196[8] = 0;
                goto LABEL_342;
              }
              while ( 1 )
              {
                v200 = v183 - v182;
                if ( (unsigned int)v183 < v182 )
                  v200 = *((_DWORD *)v10 + 516) + v183 - v182;
                if ( v176 <= v200 )
                  break;
                LOBYTE(v288.value1) = 1;
                DataStructures::Queue<bool>::Push(
                  (DataStructures::Queue<bool> *)v303,
                  (const bool *)&v288,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                  0x4B0u);
                v182 = *((_DWORD *)v10 + 514);
                LODWORD(v183) = *((_DWORD *)v10 + 515);
              }
              LOBYTE(v288.value1) = 0;
              DataStructures::Queue<bool>::Push(
                (DataStructures::Queue<bool> *)v303,
                (const bool *)&v288,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                0x4B1u);
              v182 = *((_DWORD *)v10 + 514);
              LODWORD(v183) = *((_DWORD *)v10 + 515);
            }
            else
            {
              v188 = v182 + v176;
              v189 = *((_DWORD *)v10 + 516);
              if ( v188 < v189 )
                v189 = 0;
              v190 = *((_QWORD *)v10 + 256);
              v191 = v188 - v189;
              if ( !*(_BYTE *)(v190 + v191) )
              {
                v247 = (v287.ranges.orderedList.listArray[3].minIndex.val + 7) >> 3;
                v288.value1 = v247;
                v288.time = timeRead;
                DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2>::Push(
                  v294,
                  &v288,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.h",
                  0x65u);
                *(__m128i *)(v10 + 2584) = _mm_add_epi64(
                                             _mm_shuffle_epi32((__m128i)v247, 68),
                                             _mm_loadu_si128((const __m128i *)(v10 + 2584)));
                v248 = v287.ranges.orderedList.listArray;
                if ( v287.ranges.orderedList.listArray )
                {
                  v249 = v287.ranges.orderedList.listArray[9].minIndex.val;
                  if ( v249 == 1 )
                  {
                    v250 = v287.ranges.orderedList.listArray[10];
                    if ( v250 )
                    {
                      v172 = (*(_DWORD *)(*(_QWORD *)&v250 + 8LL))-- == 1;
                      if ( v172 )
                      {
                        rakFree_Ex(
                          **(void ***)&v250,
                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                          0x490u);
                        v251 = (RakNet::InternalPacketRefCountedData *)v248[10];
                        v251->sharedDataBlock = 0;
                        DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
                          (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)v293,
                          v251,
                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                          0x490u);
                        v248[10] = 0;
                      }
                    }
                    goto LABEL_342;
                  }
                  if ( v249 )
                  {
LABEL_341:
                    v248[8] = 0;
                  }
                  else
                  {
                    v254 = (void *)v287.ranges.orderedList.listArray[8];
                    if ( v254 )
                    {
                      rakFree_Ex(
                        v254,
                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                        0x490u);
                      goto LABEL_341;
                    }
                  }
                }
                goto LABEL_342;
              }
              *(_BYTE *)(v190 + v191) = 0;
            }
          }
          else
          {
            v182 = *((_DWORD *)v10 + 514);
            LODWORD(v183) = *((_DWORD *)v10 + 515);
            v184 = v183 - v182;
            if ( (unsigned int)v183 < v182 )
              v184 = *((_DWORD *)v10 + 516) + v183 - v182;
            if ( v184 )
            {
              if ( ++v182 == *((_DWORD *)v10 + 516) )
                v182 = 0;
              *((_DWORD *)v10 + 514) = v182;
            }
            *((_DWORD *)v10 + 518) = (v175 + 1) & 0xFFFFFF;
          }
          while ( 1 )
          {
            v202 = v183 - v182;
            if ( (unsigned int)v183 < v182 )
              v202 = *((_DWORD *)v10 + 516) + v183 - v182;
            if ( !v202 || *(_BYTE *)(*((_QWORD *)v10 + 256) + v182) )
              break;
            v203 = v182 + 1;
            v204 = 0;
            if ( v203 != *((_DWORD *)v10 + 516) )
              v204 = v203;
            *((_DWORD *)v10 + 514) = v204;
            *((_DWORD *)v10 + 518) = (*((_DWORD *)v10 + 518) + 1) & 0xFFFFFF;
            v182 = v204;
          }
        }
        v205 = *((_DWORD *)v10 + 516);
        if ( v205 >= 0x201 )
        {
          v206 = *((_DWORD *)this + 514);
          v207 = *((_DWORD *)this + 515);
          v41 = v207 < v206;
          v208 = v207 - v206;
          v209 = 0;
          if ( v41 )
            v209 = v205;
          v210 = v208 + v209;
          if ( v205 > 3 * v210 )
            break;
        }
LABEL_267:
        v218 = (unsigned __int8 *)v287.ranges.orderedList.listArray;
        if ( v287.ranges.orderedList.listArray[2].maxIndex.val )
        {
          v219 = v287.ranges.orderedList.listArray[3].maxIndex.val;
          if ( v219 > 4 || (v220 = 26, !_bittest(&v220, v219)) )
            LOBYTE(v287.ranges.orderedList.listArray[1].maxIndex.val) = -1;
          RakNet::ReliabilityLayer::InsertIntoSplitPacketList(this, (RakNet::InternalPacket *)v218, timeRead);
          v218 = (unsigned __int8 *)RakNet::ReliabilityLayer::BuildPacketFromSplitPacketList(
                                      this,
                                      HIWORD(v287.ranges.orderedList.listArray[1].maxIndex.val),
                                      timeRead,
                                      s,
                                      v291,
                                      updateBitStream);
          v287.ranges.orderedList.listArray = (DataStructures::RangeNode<RakNet::uint24_t> *)v218;
          if ( !v218 )
            goto LABEL_343;
        }
        v221 = *((_DWORD *)v218 + 7);
        if ( v221 > 4 )
          goto LABEL_302;
        v222 = 26;
        if ( !_bittest(&v222, v221) )
          goto LABEL_302;
        v223 = v218[12];
        v224 = *((_DWORD *)v218 + 1);
        v225 = *((unsigned int *)this + v223 + 224);
        if ( v224 != (_DWORD)v225 )
        {
          if ( (unsigned int)v225 < (unsigned int)&unk_800000 )
          {
            if ( v224 >= (unsigned int)v225 )
            {
              v229 = (unsigned int)&unk_800000 + v225;
              goto LABEL_285;
            }
          }
          else
          {
            if ( v224 >= (unsigned int)v225 )
              goto LABEL_291;
            v229 = (unsigned int)&unk_800002 + v225;
LABEL_285:
            if ( v224 < (v229 & 0xFFFFFFu) )
            {
LABEL_291:
              if ( *((_DWORD *)this + 6 * v223 + 290) )
              {
                LODWORD(v225) = *((_DWORD *)this + v223 + 480);
              }
              else
              {
                *((_DWORD *)this + v223 + 480) = v225;
                v224 = *((_DWORD *)v218 + 1);
              }
              v244 = (unsigned __int64)((v224 - (_DWORD)v225) & 0xFFFFFF) << 20;
              v288.value1 = v244;
              if ( v221 == 4 || v221 == 1 )
                v245 = *((unsigned int *)v218 + 2) + v244;
              else
                v245 = v244 | 0xFFFFF;
              v288.value1 = v245;
              DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::Push(
                (DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false> *)this + v223 + 48,
                &v288.value1,
                (RakNet::InternalPacket *const *)&v287,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                0x618u);
              goto LABEL_343;
            }
          }
          if ( v218 )
          {
            v230 = *((_DWORD *)v218 + 18);
            if ( v230 == 1 )
            {
              v231 = *((_QWORD *)v218 + 10);
              if ( v231 )
              {
                v172 = (*(_DWORD *)(v231 + 8))-- == 1;
                if ( v172 )
                {
                  rakFree_Ex(
                    *(void **)v231,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                    0x628u);
                  v232 = (RakNet::InternalPacketRefCountedData *)*((_QWORD *)v218 + 10);
                  v232->sharedDataBlock = 0;
                  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
                    (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)v293,
                    v232,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                    0x628u);
                  *((_QWORD *)v218 + 10) = 0;
                }
              }
              goto LABEL_342;
            }
            if ( !v230 )
            {
              v246 = (void *)*((_QWORD *)v218 + 8);
              if ( !v246 )
                goto LABEL_342;
              rakFree_Ex(
                v246,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                0x628u);
            }
            *((_QWORD *)v218 + 8) = 0;
          }
LABEL_342:
          DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
            v297,
            (RakNet::InternalPacket *)v287.ranges.orderedList.listArray,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xF48u);
          goto LABEL_343;
        }
        if ( v221 != 4 && v221 != 1 )
        {
          v237 = (unsigned int)(*((_DWORD *)v218 + 6) + 7) >> 3;
          v288.value1 = v237;
          v288.time = timeRead;
          DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2>::Push(
            v302,
            &v288,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.h",
            0x65u);
          *((__m128i *)this + 159) = _mm_add_epi64(
                                       _mm_shuffle_epi32((__m128i)v237, 68),
                                       _mm_loadu_si128((const __m128i *)this + 159));
          DataStructures::Queue<RakNet::InternalPacket *>::Push(
            (DataStructures::Queue<RakNet::InternalPacket *> *)this,
            (RakNet::InternalPacket *const *)&v287,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0x5CAu);
          val_low = LOBYTE(v287.ranges.orderedList.listArray[1].maxIndex.val);
          v239 = (*((_DWORD *)this + val_low + 224) + 1) & 0xFFFFFF;
          *((_DWORD *)this + val_low + 224) = v239;
          *((_DWORD *)this + val_low + 256) = 0;
          v240 = 3 * val_low;
          if ( *((_DWORD *)this + 2 * v240 + 290)
            && *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + v240 + 144) + 8LL) + 4LL) == v239 )
          {
            v241 = (DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false> *)((char *)this + 8 * v240 + 1152);
            do
            {
              v287.ranges.orderedList.listArray = (DataStructures::RangeNode<RakNet::uint24_t> *)DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::Pop(
                                                                                                   v241,
                                                                                                   0);
              v242 = (v287.ranges.orderedList.listArray[3].minIndex.val + 7) >> 3;
              v288.value1 = v242;
              v288.time = timeRead;
              DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2>::Push(
                v302,
                &v288,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.h",
                0x65u);
              *((__m128i *)this + 159) = _mm_add_epi64(
                                           _mm_shuffle_epi32((__m128i)v242, 68),
                                           _mm_loadu_si128((const __m128i *)this + 159));
              DataStructures::Queue<RakNet::InternalPacket *>::Push(
                (DataStructures::Queue<RakNet::InternalPacket *> *)this,
                (RakNet::InternalPacket *const *)&v287,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                0x5F7u);
              v243 = LOBYTE(v287.ranges.orderedList.listArray[1].maxIndex.val);
              if ( v287.ranges.orderedList.listArray[3].maxIndex.val == 3 )
                *((_DWORD *)this + v243 + 224) = (*((_DWORD *)this + v243 + 224) + 1) & 0xFFFFFF;
              else
                *((_DWORD *)this + v243 + 256) = v287.ranges.orderedList.listArray[1].minIndex.val;
              if ( !*((_DWORD *)this + 6 * v243 + 290) )
                break;
              v241 = (DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false> *)((char *)this
                                                                                          + 24 * v243
                                                                                          + 1152);
            }
            while ( v241->heap.listArray->data->orderingIndex.val == *((_DWORD *)this + v243 + 224) );
          }
          goto LABEL_343;
        }
        v226 = *((_DWORD *)v218 + 2);
        v227 = *((_DWORD *)this + v223 + 256);
        if ( v227 < (unsigned int)&unk_800000 )
        {
          if ( v226 < v227 )
            goto LABEL_296;
          v228 = v227 + 0x800000;
LABEL_295:
          if ( v226 >= (v228 & 0xFFFFFF) )
          {
LABEL_296:
            if ( v218 )
            {
              v233 = *((_DWORD *)v218 + 18);
              if ( v233 == 1 )
              {
                v234 = *((_QWORD *)v218 + 10);
                if ( v234 )
                {
                  v172 = (*(_DWORD *)(v234 + 8))-- == 1;
                  if ( v172 )
                  {
                    rakFree_Ex(
                      *(void **)v234,
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                      0x5C0u);
                    v235 = (RakNet::InternalPacketRefCountedData *)*((_QWORD *)v218 + 10);
                    v235->sharedDataBlock = 0;
                    DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
                      (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)v293,
                      v235,
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                      0x5C0u);
                    *((_QWORD *)v218 + 10) = 0;
                  }
                }
                goto LABEL_342;
              }
              if ( !v233 )
              {
                v252 = (void *)*((_QWORD *)v218 + 8);
                if ( !v252 )
                  goto LABEL_342;
                rakFree_Ex(
                  v252,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                  0x5C0u);
              }
              *((_QWORD *)v218 + 8) = 0;
              goto LABEL_342;
            }
            goto LABEL_342;
          }
          goto LABEL_301;
        }
        if ( v226 < v227 )
        {
          v228 = v227 + 8388610;
          goto LABEL_295;
        }
LABEL_301:
        *((_DWORD *)this + v218[12] + 256) = *((_DWORD *)v218 + 2);
LABEL_302:
        v236 = (unsigned int)(*((_DWORD *)v218 + 6) + 7) >> 3;
        v288.value1 = v236;
        v288.time = timeRead;
        DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2>::Push(
          v302,
          &v288,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.h",
          0x65u);
        *((__m128i *)this + 159) = _mm_add_epi64(
                                     _mm_shuffle_epi32((__m128i)v236, 68),
                                     _mm_loadu_si128((const __m128i *)this + 159));
        DataStructures::Queue<RakNet::InternalPacket *>::Push(
          (DataStructures::Queue<RakNet::InternalPacket *> *)this,
          (RakNet::InternalPacket *const *)&v287,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
          0x633u);
        v287.ranges.orderedList.listArray = 0;
LABEL_343:
        v154 = (DataStructures::RangeNode<RakNet::uint24_t> *)RakNet::ReliabilityLayer::CreateInternalPacketFromBitStream(
                                                                this,
                                                                &input,
                                                                timeRead);
        v287.ranges.orderedList.listArray = v154;
        v153 = v291;
        v10 = (char *)this;
        v88 = v290;
        if ( !v154 )
          goto LABEL_344;
      }
      v211 = 1;
      do
      {
        v212 = v211;
        v211 *= 2;
      }
      while ( v212 <= v210 );
      v213 = operator new[](v212);
      v214 = (_BYTE *)*((_QWORD *)this + 256);
      if ( !v210 )
      {
        *((_DWORD *)this + 516) = v212;
        *((_QWORD *)this + 257) = 0;
        v216 = this;
        if ( !v214 )
          goto LABEL_266;
        goto LABEL_265;
      }
      if ( v210 == 1 )
      {
        v215 = 0;
      }
      else
      {
        v217 = v206;
        v215 = 0;
        do
        {
          v213[v215] = v214[v217 % v205];
          v213[v215 + 1] = v214[(v217 + 1) % v205];
          v215 += 2;
          v217 += 2;
        }
        while ( v210 - (unsigned __int64)(v210 & 1) != v215 );
        if ( (v210 & 1) == 0 )
          goto LABEL_264;
      }
      v213[v215] = v214[((unsigned int)v215 + v206) % v205];
LABEL_264:
      v216 = this;
      *((_DWORD *)this + 515) = v210;
      *((_DWORD *)this + 516) = v212;
      *((_DWORD *)this + 514) = 0;
LABEL_265:
      operator delete[](v214);
LABEL_266:
      *((_QWORD *)v216 + 256) = v213;
      goto LABEL_267;
    }
    *((_BYTE *)this + 320) = 1;
    LODWORD(v10) = 0;
  }
  else
  {
    LOBYTE(v10) = 1;
    if ( v290->list_size )
    {
      v22 = 8 * v9;
      v23 = 0;
      do
      {
        v24 = v290->listArray[v23];
        v25 = *(__m128i *)&v291->address.addr6.sin6_family;
        v335 = *((__m128i *)&v291->address.addr4 + 1);
        v334 = v25;
        v26 = _mm_load_si128(&v334);
        v275 = _mm_load_si128(&v335);
        (*((void (__fastcall **)(RakNet::PluginInterface2 *, const char *, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))v24->_vptr$PluginInterface2
         + 21))(
          v24,
          "length <= 2 || buffer == 0",
          v22,
          v12,
          v13,
          v14,
          v26.m128i_i64[0],
          v26.m128i_i64[1],
          v275.m128i_i64[0],
          v275.m128i_i64[1]);
        ++v23;
      }
      while ( v23 < v290->list_size );
    }
  }
  return (unsigned int)v10;
}


// Address: 0xe73810 | Name: _ZN6RakNet16ReliabilityLayer14KillConnectionEv
void __fastcall RakNet::ReliabilityLayer::KillConnection(RakNet::ReliabilityLayer *this)
{
  *((_BYTE *)this + 320) = 1;
}


// Address: 0xe73820 | Name: _ZN6RakNet16ReliabilityLayer30AllocateFromInternalPacketPoolEv
RakNet::InternalPacket *__fastcall RakNet::ReliabilityLayer::AllocateFromInternalPacketPool(
        RakNet::ReliabilityLayer *this)
{
  RakNet::InternalPacket *result; // rax

  result = DataStructures::MemoryPool<RakNet::InternalPacket>::Allocate(
             (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
             "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
             0xF39u);
  result->reliableMessageNumber.val = 0xFFFFFF;
  result->messageNumberAssigned = 0;
  result->nextActionTime = 0;
  result->splitPacketCount = 0;
  result->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
  result->data = 0;
  *(_WORD *)&result->timesSent = 0;
  result->isJoinData = 0;
  return result;
}


// Address: 0xe73870 | Name: _ZN6RakNet16ReliabilityLayer23AllocInternalPacketDataEPNS_14InternalPacketEjbPKcj
void __fastcall RakNet::ReliabilityLayer::AllocInternalPacketData(
        RakNet::ReliabilityLayer *this,
        RakNet::InternalPacket *internalPacket,
        unsigned int numBytes,
        bool allowStack,
        const char *file,
        unsigned int line)
{
  unsigned __int8 *stackData; // rax

  if ( numBytes <= 0x80 && allowStack )
  {
    internalPacket->allocationScheme = RakNet::InternalPacket::AllocationScheme::STACK;
    stackData = internalPacket->stackData;
  }
  else
  {
    internalPacket->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
    stackData = (unsigned __int8 *)rakMalloc_Ex(numBytes, file, line);
  }
  internalPacket->data = stackData;
}


// Address: 0xe73920 | Name: _ZN6RakNet16ReliabilityLayer57RemovePacketFromResendListAndDeleteOlderReliableSequencedENS_8uint24_tEmRN14DataStructures4ListIPNS_16PluginInterface2EEERKNS_13SystemAddressE
__int64 __fastcall RakNet::ReliabilityLayer::RemovePacketFromResendListAndDeleteOlderReliableSequenced(
        RakNet::ReliabilityLayer *this,
        unsigned int *messageNumber,
        RakNet::CCTimeType time,
        DataStructures::List<RakNet::PluginInterface2 *> *messageHandlerList,
        const RakNet::SystemAddress *systemAddress,
        __int64 a6)
{
  bool v8; // zf
  __int64 v11; // rcx
  RakNet::CCTimeType v12; // r13
  unsigned __int64 v13; // r14
  RakNet::PluginInterface2 *v14; // rdi
  __int64 v15; // rsi
  __int128 v16; // xmm0
  unsigned int v17; // ecx
  __int64 v18; // rdi
  unsigned __int64 v19; // rbp
  int v20; // esi
  unsigned int v21; // edx
  RakNet::InternalPacket *v22; // r13
  bool isJoinData; // bl
  unsigned int v24; // esi
  unsigned int v25; // ebp
  std::__tree_node_base<void *> *v26; // rdi
  char *v27; // rbx
  char *v28; // rdx
  RakNet::InternalPacket *v29; // r14
  unsigned __int8 v30; // al
  char *v31; // rcx
  char **v32; // rax
  unsigned int v33; // eax
  __int64 v34; // rcx
  RakNet::BitSize_t headerLength; // edx
  int reliability; // ecx
  RakNet::SplitPacketIndexType splitPacketCount; // eax
  RakNet::InternalPacket *v38; // rbp
  RakNet::InternalPacket *v39; // rax
  char v40; // al
  RakNet::InternalPacket *resendPrev; // rdx
  RakNet::InternalPacket *resendNext; // rcx
  int v43; // eax
  RakNet::InternalPacket::AllocationScheme allocationScheme; // eax
  RakNet::InternalPacketRefCountedData *refCountedData; // rax
  RakNet::InternalPacketRefCountedData *v46; // rsi
  unsigned __int8 *data; // rdi
  char *v48; // rbp
  void **v49; // rbx
  unsigned int val; // eax
  unsigned int v51; // ecx
  char *v52; // rcx
  void *v53; // r12
  __int64 v54; // rax
  std::__tree_node_base<void *> *v55; // rsi
  __int64 *v56; // rcx
  __int64 v57; // rcx
  RakNet::InternalPacket *v58; // rcx
  RakNet::InternalPacket *v59; // rax
  RakNet::InternalPacket *v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rax
  RakNet::InternalPacket *v66; // rax
  RakNet::InternalPacket *v67; // rax
  RakNet::InternalPacket *input; // [rsp+20h] [rbp-68h] BYREF
  RakNet::CCTimeType v70; // [rsp+28h] [rbp-60h]
  __int128 v71; // [rsp+30h] [rbp-58h]
  __int128 v72; // [rsp+40h] [rbp-48h]

  v8 = messageHandlerList->list_size == 0;
  v70 = time;
  if ( !v8 )
  {
    v11 = 0x20C49BA5E353F7CFLL;
    v12 = time / 0x3E8;
    v13 = 0;
    do
    {
      v14 = messageHandlerList->listArray[v13];
      v15 = *messageNumber;
      v16 = *(_OWORD *)&systemAddress->address.addr6.sin6_family;
      v72 = *((_OWORD *)&systemAddress->address.addr4 + 1);
      v71 = v16;
      (*((void (__fastcall **)(RakNet::PluginInterface2 *, __int64, _QWORD, __int64, const RakNet::SystemAddress *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v14->_vptr$PluginInterface2
       + 23))(
        v14,
        v15,
        (unsigned int)v12,
        v11,
        systemAddress,
        a6,
        v16,
        *((_QWORD *)&v16 + 1),
        v72,
        *((_QWORD *)&v72 + 1));
      ++v13;
    }
    while ( v13 < messageHandlerList->list_size );
  }
  v17 = *messageNumber;
  v18 = *((_QWORD *)this + 20);
  v19 = (unsigned __int64)(*((_QWORD *)this + 21) - v18) >> 3;
  v20 = v19 - 1;
  if ( ((unsigned int)v19 & ((_DWORD)v19 - 1)) != 0 )
    v21 = v17 % (unsigned int)v19;
  else
    v21 = v17 & v20;
  v22 = *(RakNet::InternalPacket **)(v18 + 8LL * v21);
  if ( v22 && v22->reliableMessageNumber.val == v17 )
  {
    ++v22->timesAck;
    isJoinData = v22->isJoinData;
    if ( isJoinData )
      --*((_DWORD *)this + 144);
    if ( ((unsigned int)v19 & v20) != 0 )
      v24 = v17 % (unsigned int)v19;
    else
      v24 = v17 & v20;
    *(_QWORD *)(v18 + 8LL * v24) = 0;
    --*((_DWORD *)this + 132);
    v33 = v22->dataBitLength + 7;
    v34 = v33 >> 3;
    *((_QWORD *)this + 67) -= v34;
    headerLength = v22->headerLength;
    if ( isJoinData )
      *((_QWORD *)this + 78) += (unsigned int)v34 + ((headerLength + 7) >> 3);
    *((double *)this + 289) = (double)((headerLength + v33) >> 3) + *((double *)this + 289);
    reliability = v22->reliability;
    if ( reliability >= 6 )
    {
      splitPacketCount = v22->splitPacketCount;
      if ( !splitPacketCount || v22->splitPacketIndex + 1 == splitPacketCount )
      {
        v38 = DataStructures::MemoryPool<RakNet::InternalPacket>::Allocate(
                (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                0xF39u);
        v38->reliableMessageNumber.val = 0xFFFFFF;
        v38->messageNumberAssigned = 0;
        v38->nextActionTime = 0;
        v38->splitPacketCount = 0;
        v38->data = 0;
        *(_WORD *)&v38->timesSent = 0;
        v38->isJoinData = 0;
        input = v38;
        v38->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
        v38->data = (unsigned __int8 *)rakMalloc_Ex(
                                         5u,
                                         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/Rel"
                                         "iabilityLayer.cpp",
                                         0xA4Au);
        v39 = input;
        input->dataBitLength = 40;
        *v39->data = 14;
        *(_DWORD *)(input->data + 1) = v22->sendReceiptSerial;
        DataStructures::Queue<RakNet::InternalPacket *>::Push(
          (DataStructures::Queue<RakNet::InternalPacket *> *)this,
          &input,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
          0xA4Eu);
        reliability = v22->reliability;
      }
    }
    v40 = ((unsigned int)(reliability - 2) < 6) & (0x37u >> (reliability - 2));
    resendPrev = v22->resendPrev;
    resendPrev->resendNext = v22->resendNext;
    resendNext = v22->resendNext;
    resendNext->resendPrev = resendPrev;
    if ( *((RakNet::InternalPacket **)this + 23) == v22 && (*((_QWORD *)this + 23) = resendNext, resendNext == v22) )
    {
      *((_QWORD *)this + 23) = 0;
      if ( !v40 )
        goto LABEL_41;
    }
    else if ( !v40 )
    {
      goto LABEL_41;
    }
    *((_DWORD *)this + 558) -= (v22->headerLength + v22->dataBitLength + 7) >> 3;
    v43 = *((_DWORD *)this + 559);
    if ( v43 )
      *((_DWORD *)this + 559) = v43 - 1;
LABEL_41:
    allocationScheme = v22->allocationScheme;
    if ( allocationScheme == RakNet::InternalPacket::AllocationScheme::REF_COUNTED )
    {
      refCountedData = v22->refCountedData;
      if ( refCountedData )
      {
        v8 = refCountedData->refCount-- == 1;
        if ( v8 )
        {
          rakFree_Ex(
            refCountedData->sharedDataBlock,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xA5Eu);
          v46 = v22->refCountedData;
          v46->sharedDataBlock = 0;
          DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
            (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)((char *)this + 2392),
            v46,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xA5Eu);
          v22->refCountedData = 0;
          if ( !stru_29FFDD8.value )
            goto LABEL_52;
LABEL_51:
          if ( v22->timesAck != v22->timesSent )
          {
            v48 = (char *)*((_QWORD *)this + 26);
            if ( v48 )
            {
              v49 = (void **)((char *)this + 208);
              val = v22->reliableMessageNumber.val;
              while ( 1 )
              {
                v51 = *((_DWORD *)v48 + 8);
                if ( val >= v51 )
                {
                  if ( v51 >= val )
                    goto LABEL_64;
                  v49 = (void **)(v48 + 8);
                  v52 = (char *)*((_QWORD *)v48 + 1);
                  if ( !v52 )
                    goto LABEL_64;
                }
                else
                {
                  v52 = *(char **)v48;
                  v49 = (void **)v48;
                  if ( !*(_QWORD *)v48 )
                    goto LABEL_63;
                }
                v48 = v52;
              }
            }
            v48 = (char *)this + 208;
LABEL_63:
            v49 = (void **)v48;
LABEL_64:
            v53 = *v49;
            if ( !*v49 )
            {
              v53 = operator new(0x30u);
              *((_DWORD *)v53 + 8) = v22->reliableMessageNumber.val;
              *((_QWORD *)v53 + 5) = 0;
              *(_OWORD *)v53 = 0;
              *((_QWORD *)v53 + 2) = v48;
              *v49 = v53;
              v54 = **((_QWORD **)this + 25);
              if ( v54 )
              {
                *((_QWORD *)this + 25) = v54;
                v55 = (std::__tree_node_base<void *> *)*v49;
              }
              else
              {
                v55 = (std::__tree_node_base<void *> *)v53;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
                *((std::__tree_node_base<void *> **)this + 26),
                v55);
              ++*((_QWORD *)this + 27);
            }
            v61 = *((_QWORD *)v53 + 5);
            if ( v61 )
            {
              v62 = *(_QWORD *)(v61 + 104);
              *(_QWORD *)(v62 + 112) = *(_QWORD *)(v61 + 112);
              v63 = *(_QWORD *)(v61 + 112);
              *(_QWORD *)(v63 + 104) = v62;
              v64 = *((_QWORD *)this + 28);
              if ( v64 == v61 )
              {
                *((_QWORD *)this + 28) = v63;
                v64 = v63;
              }
              if ( v64 == v61 )
                *((_QWORD *)this + 28) = 0;
              DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
                (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
                *((RakNet::InternalPacket **)v53 + 5),
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                0xF48u);
            }
            *((_QWORD *)v53 + 5) = v22;
            v65 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 176LL))(*((_QWORD *)this + 278));
            v22->nextActionTime = v70 + 2 * v65;
            v66 = (RakNet::InternalPacket *)*((_QWORD *)this + 28);
            if ( v66 )
            {
              v22->resendNext = v66;
              v67 = *(RakNet::InternalPacket **)(*((_QWORD *)this + 28) + 104LL);
              v22->resendPrev = v67;
              v67->resendNext = v22;
              *(_QWORD *)(*((_QWORD *)this + 28) + 104LL) = v22;
            }
            else
            {
              v22->resendNext = v22;
              v22->resendPrev = v22;
              *((_QWORD *)this + 28) = v22;
            }
            return 0;
          }
LABEL_52:
          DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
            (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
            v22,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xF48u);
          return 0;
        }
      }
    }
    else
    {
      if ( allocationScheme == RakNet::InternalPacket::AllocationScheme::NORMAL )
      {
        data = v22->data;
        if ( !data )
          goto LABEL_50;
        rakFree_Ex(
          data,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
          0xA5Eu);
      }
      v22->data = 0;
    }
LABEL_50:
    if ( !stru_29FFDD8.value )
      goto LABEL_52;
    goto LABEL_51;
  }
  v25 = -1;
  if ( stru_29FFDD8.value )
  {
    v26 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 26);
    if ( v26 )
    {
      v27 = (char *)this + 208;
      v28 = (char *)*((_QWORD *)this + 26);
      do
      {
        if ( *((_DWORD *)v28 + 8) >= v17 )
          v27 = v28;
        v28 = *(char **)&v28[8 * (*((_DWORD *)v28 + 8) < v17)];
      }
      while ( v28 );
      if ( v27 != (char *)this + 208 && v17 >= *((_DWORD *)v27 + 8) )
      {
        v29 = (RakNet::InternalPacket *)*((_QWORD *)v27 + 5);
        v30 = v29->timesAck + 1;
        v29->timesAck = v30;
        if ( v29->isJoinData )
          *((_QWORD *)this + 78) += ((v29->headerLength + 7) >> 3) + ((v29->dataBitLength + 7) >> 3);
        if ( v30 == v29->timesSent )
        {
          v31 = (char *)*((_QWORD *)v27 + 1);
          if ( v31 )
          {
            do
            {
              v32 = (char **)v31;
              v31 = *(char **)v31;
            }
            while ( v31 );
          }
          else
          {
            v32 = (char **)*((_QWORD *)v27 + 2);
            if ( *v32 != v27 )
            {
              v56 = (__int64 *)(v27 + 16);
              do
              {
                v57 = *v56;
                v32 = *(char ***)(v57 + 16);
                v8 = *v32 == (char *)v57;
                v56 = (__int64 *)(v57 + 16);
              }
              while ( !v8 );
            }
          }
          if ( *((char **)this + 25) == v27 )
            *((_QWORD *)this + 25) = v32;
          --*((_QWORD *)this + 27);
          std::__tree_remove<std::__tree_node_base<void *> *>(v26, (std::__tree_node_base<void *> *)v27);
          operator delete(v27);
          v58 = v29->resendPrev;
          v58->resendNext = v29->resendNext;
          v59 = v29->resendNext;
          v59->resendPrev = v58;
          v60 = (RakNet::InternalPacket *)*((_QWORD *)this + 28);
          if ( v60 == v29 )
          {
            *((_QWORD *)this + 28) = v59;
            v60 = v59;
          }
          if ( v60 == v29 )
            *((_QWORD *)this + 28) = 0;
          DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
            (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
            v29,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xF48u);
        }
      }
    }
  }
  return v25;
}


// Address: 0xe73fe0 | Name: _ZN6RakNet16ReliabilityLayer25SendAcknowledgementPacketENS_8uint24_tEm
void __fastcall RakNet::ReliabilityLayer::SendAcknowledgementPacket(
        DataStructures::RangeList<RakNet::uint24_t> *this,
        _DWORD *datagramNumber,
        RakNet::CCTimeType time)
{
  __int64 v3; // rax
  __int64 v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = v3;
  *((_QWORD *)this + 277) = time;
  LODWORD(v4) = *datagramNumber;
  DataStructures::RangeList<RakNet::uint24_t>::Insert(this + 147, (RakNet::uint24_t)&v4);
}


// Address: 0xe74000 | Name: _ZN6RakNet16ReliabilityLayer33CreateInternalPacketFromBitStreamEPNS_9BitStreamEm
RakNet::InternalPacket *__fastcall RakNet::ReliabilityLayer::CreateInternalPacketFromBitStream(
        RakNet::ReliabilityLayer *this,
        RakNet::BitStream *bitStream,
        RakNet::CCTimeType time)
{
  __int64 v3; // rax
  DataStructures::MemoryPool<RakNet::InternalPacket> *v6; // r14
  RakNet::InternalPacket *v7; // rax
  RakNet::InternalPacket *v8; // rbx
  unsigned __int64 readOffset; // rcx
  RakNet::BitSize_t v10; // eax
  bool v11; // r13
  bool AlignedVar8; // bp
  unsigned int reliability; // eax
  int v14; // ecx
  char *p_splitPacketCount; // rsi
  RakNet::BitSize_t dataBitLength; // eax
  unsigned int splitPacketCount; // ecx
  unsigned int v18; // eax
  DataStructures::MemoryPool<RakNet::InternalPacket> *v19; // rdi
  RakNet::InternalPacket *v20; // rsi
  unsigned __int8 *v22; // rax
  RakNet::InternalPacket::AllocationScheme allocationScheme; // eax
  RakNet::InternalPacketRefCountedData *refCountedData; // rax
  RakNet::InternalPacketRefCountedData *v26; // rsi
  unsigned __int8 *data; // rdi
  _DWORD v28[13]; // [rsp+0h] [rbp-34h] BYREF

  v28[0] = HIDWORD(v3);
  if ( bitStream->numberOfBitsUsed - bitStream->readOffset < 0x20 )
    return 0;
  v6 = (DataStructures::MemoryPool<RakNet::InternalPacket> *)((char *)this + 128);
  v7 = DataStructures::MemoryPool<RakNet::InternalPacket>::Allocate(
         (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
         0xF39u);
  v7->reliableMessageNumber.val = 0xFFFFFF;
  v7->messageNumberAssigned = 0;
  v7->nextActionTime = 0;
  v7->splitPacketCount = 0;
  v7->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
  v7->data = 0;
  *(_WORD *)&v7->timesSent = 0;
  v7->isJoinData = 0;
  if ( !v7 )
    return 0;
  v8 = v7;
  v7->creationTime = time;
  bitStream->readOffset += ~((unsigned __int8)bitStream->readOffset - 1) & 7;
  RakNet::BitStream::ReadBits(bitStream, (unsigned __int8 *)v28 + 1, 3u, 1);
  v8->reliability = BYTE1(v28[0]);
  readOffset = bitStream->readOffset;
  v10 = readOffset + 1;
  v11 = 0;
  if ( (unsigned int)(readOffset + 1) <= bitStream->numberOfBitsUsed )
  {
    v11 = (bitStream->data[readOffset >> 3] & (0x80u >> (readOffset & 7))) != 0;
    bitStream->readOffset = v10;
    AlignedVar8 = 1;
  }
  else
  {
    v10 = bitStream->readOffset;
    AlignedVar8 = 0;
  }
  bitStream->readOffset = v10 + (~((_BYTE)v10 - 1) & 7);
  RakNet::BitStream::ReadAlignedVar16(bitStream, (char *)v28 + 2);
  v8->dataBitLength = HIWORD(v28[0]);
  reliability = v8->reliability;
  if ( reliability - 2 > 2 )
  {
    v8->reliableMessageNumber.val = 0xFFFFFF;
  }
  else
  {
    RakNet::BitStream::Read<RakNet::uint24_t>(bitStream, &v8->reliableMessageNumber);
    reliability = v8->reliability;
  }
  bitStream->readOffset += ~((unsigned __int8)bitStream->readOffset - 1) & 7;
  if ( reliability == 4 || reliability == 1 )
  {
    RakNet::BitStream::Read<RakNet::uint24_t>(bitStream, &v8->sequencingIndex);
    reliability = v8->reliability;
  }
  if ( reliability <= 7 && (v14 = 154, _bittest(&v14, reliability)) )
  {
    RakNet::BitStream::Read<RakNet::uint24_t>(bitStream, &v8->orderingIndex);
    AlignedVar8 = RakNet::BitStream::ReadAlignedVar8(bitStream, (char *)&v8->orderingChannel);
  }
  else
  {
    v8->orderingChannel = 0;
  }
  p_splitPacketCount = (char *)&v8->splitPacketCount;
  if ( v11 )
  {
    RakNet::BitStream::ReadAlignedVar32(bitStream, p_splitPacketCount);
    RakNet::BitStream::ReadAlignedVar16(bitStream, (char *)&v8->splitPacketId);
    if ( !RakNet::BitStream::ReadAlignedVar32(bitStream, (char *)&v8->splitPacketIndex) )
      goto LABEL_26;
  }
  else
  {
    *(_DWORD *)p_splitPacketCount = 0;
    if ( !AlignedVar8 )
      goto LABEL_26;
  }
  dataBitLength = v8->dataBitLength;
  if ( !dataBitLength )
    goto LABEL_26;
  if ( v8->reliability > PacketReliability::RELIABLE_ORDERED_WITH_ACK_RECEIPT )
    goto LABEL_26;
  if ( v8->orderingChannel > 0x1Fu )
    goto LABEL_26;
  if ( v11 )
  {
    splitPacketCount = v8->splitPacketCount;
    if ( v8->splitPacketIndex >= splitPacketCount || splitPacketCount >= 0x7A121 )
      goto LABEL_26;
  }
  v18 = (dataBitLength + 7) >> 3;
  if ( v18 > dword_284B3A0 )
    goto LABEL_26;
  v8->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
  v22 = (unsigned __int8 *)rakMalloc_Ex(
                             v18,
                             "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                             0xB8Eu);
  v8->data = v22;
  if ( !v22 )
  {
    notifyOutOfMemory(
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
      2964);
    v19 = (DataStructures::MemoryPool<RakNet::InternalPacket> *)((char *)this + 128);
    v20 = v8;
    goto LABEL_27;
  }
  v22[((v8->dataBitLength + 7) >> 3) - 1] = 0;
  if ( RakNet::BitStream::ReadAlignedBytes(bitStream, v8->data, (v8->dataBitLength + 7) >> 3) )
    return v8;
  allocationScheme = v8->allocationScheme;
  if ( allocationScheme )
  {
    if ( allocationScheme == RakNet::InternalPacket::AllocationScheme::REF_COUNTED )
    {
      refCountedData = v8->refCountedData;
      if ( refCountedData )
      {
        if ( refCountedData->refCount-- == 1 )
        {
          rakFree_Ex(
            refCountedData->sharedDataBlock,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xBA4u);
          v26 = v8->refCountedData;
          v26->sharedDataBlock = 0;
          DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
            (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)((char *)this + 2392),
            v26,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xBA4u);
          v8->refCountedData = 0;
        }
      }
      goto LABEL_26;
    }
    goto LABEL_41;
  }
  data = v8->data;
  if ( data )
  {
    rakFree_Ex(
      data,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
      0xBA4u);
LABEL_41:
    v8->data = 0;
  }
LABEL_26:
  v19 = v6;
  v20 = v8;
LABEL_27:
  DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
    v19,
    v20,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
    0xF48u);
  return 0;
}


// Address: 0xe74370 | Name: _ZN6RakNet16ReliabilityLayer25InsertIntoSplitPacketListEPNS_14InternalPacketEm
void __fastcall RakNet::ReliabilityLayer::InsertIntoSplitPacketList(
        RakNet::ReliabilityLayer *this,
        RakNet::InternalPacket *internalPacket,
        RakNet::CCTimeType time)
{
  DataStructures::OrderedList<unsigned short,RakNet::SplitPacketChannel *,&RakNet::SplitPacketChannelComp> *v5; // r12
  RakNet::SplitPacketIdType *p_splitPacketId; // r13
  int v7; // ecx
  signed int v8; // eax
  unsigned int v9; // esi
  unsigned int v10; // edx
  signed int v11; // edi
  __int64 v12; // rbp
  RakNet::SplitPacketChannel *v13; // rbx
  unsigned int v14; // ecx
  char *v15; // rax
  signed int splitPacketCount; // eax
  unsigned int v17; // ebx
  RakNet::SplitPacketChannel *v18; // rbx
  RakNet::SplitPacketChannel *v19; // rax
  __int64 splitPacketIndex; // rax
  unsigned int v21; // ecx
  __int64 v22; // rcx
  RakNet::SplitPacketChannel **listArray; // rdx
  RakNet::SplitPacketChannel *v24; // rcx
  unsigned int v25; // esi
  __int64 v26; // rax
  uint32_t v27; // r12d
  RakNet::InternalPacket *v28; // r13
  unsigned int v29; // ebx
  unsigned __int8 *v30; // rax
  RakNet::InternalPacket **v31; // rcx
  __int64 v32; // rax
  RakNet::InternalPacket::AllocationScheme allocationScheme; // eax
  RakNet::InternalPacketRefCountedData *refCountedData; // rax
  RakNet::InternalPacketRefCountedData *v36; // rsi
  unsigned __int8 *v37; // rdi
  RakNet::InternalPacket **__last[2]; // [rsp+10h] [rbp-68h] BYREF
  __int64 v39; // [rsp+20h] [rbp-58h]
  __int64 v40; // [rsp+28h] [rbp-50h]
  RakNet::SplitPacketChannel *data; // [rsp+30h] [rbp-48h] BYREF
  RakNet::CCTimeType v42; // [rsp+38h] [rbp-40h]
  std::__vector_base<RakNet::InternalPacket *>::value_type __x; // [rsp+40h] [rbp-38h] BYREF

  v42 = time;
  v5 = (DataStructures::OrderedList<unsigned short,RakNet::SplitPacketChannel *,&RakNet::SplitPacketChannelComp> *)((char *)this + 296);
  p_splitPacketId = &internalPacket->splitPacketId;
  v7 = *((_DWORD *)this + 76);
  if ( v7 )
  {
    v8 = v7 - 1;
    v9 = v7 / 2;
    v10 = *p_splitPacketId;
    v11 = 0;
    while ( 1 )
    {
      v12 = v9;
      v13 = v5->orderedList.listArray[v9];
      v14 = *((_DWORD *)v13 + 14);
      if ( v14 == v10 )
        break;
      if ( v14 > v10 )
        v8 = v9 - 1;
      else
        v11 = v9 + 1;
      v9 = v11 + (v8 - v11) / 2;
      if ( v8 < v11 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    v15 = (char *)operator new(0x48u);
    *(_OWORD *)(v15 + 40) = 0;
    *(_OWORD *)(v15 + 24) = 0;
    *(_OWORD *)(v15 + 8) = 0;
    data = (RakNet::SplitPacketChannel *)v15;
    *((_QWORD *)v15 + 8) = 0;
    LODWORD(v12) = DataStructures::OrderedList<unsigned short,RakNet::SplitPacketChannel *,&RakNet::SplitPacketChannelComp>::Insert(
                     v5,
                     p_splitPacketId,
                     &data,
                     1,
                     "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                     0xC87u,
                     RakNet::SplitPacketChannelComp);
    splitPacketCount = internalPacket->splitPacketCount;
    *(_OWORD *)__last = 0;
    v39 = 0;
    v17 = 0x80000000;
    if ( splitPacketCount >= 0 )
      v17 = splitPacketCount;
    __x = 0;
    if ( v17 )
      std::vector<RakNet::InternalPacket *>::__append((std::vector<RakNet::InternalPacket *> *)__last, v17, &__x);
    LODWORD(v40) = 0;
    HIDWORD(v40) = v17;
    v18 = data;
    v19 = data;
    if ( (RakNet::InternalPacket ***)((char *)data + 24) != __last )
    {
      std::vector<RakNet::InternalPacket *>::assign<RakNet::InternalPacket **>(
        (RakNet::SplitPacketChannel *)((char *)data + 24),
        __last[0],
        __last[1]);
      v19 = data;
    }
    *((_QWORD *)v18 + 6) = v40;
    *((_DWORD *)v19 + 14) = internalPacket->splitPacketId;
    *((_DWORD *)v19 + 15) = internalPacket->splitPacketCount;
    if ( __last[0] )
    {
      __last[1] = __last[0];
      operator delete(__last[0]);
    }
    v12 = (unsigned int)v12;
    v13 = v5->orderedList.listArray[(unsigned int)v12];
  }
  splitPacketIndex = internalPacket->splitPacketIndex;
  v21 = *((_DWORD *)v13 + 13);
  if ( (unsigned int)splitPacketIndex >= v21 || internalPacket->splitPacketCount != v21 )
  {
    allocationScheme = internalPacket->allocationScheme;
    if ( allocationScheme == RakNet::InternalPacket::AllocationScheme::REF_COUNTED )
    {
      refCountedData = internalPacket->refCountedData;
      if ( refCountedData )
      {
        if ( refCountedData->refCount-- == 1 )
        {
          rakFree_Ex(
            refCountedData->sharedDataBlock,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xCE4u);
          v36 = internalPacket->refCountedData;
          v36->sharedDataBlock = 0;
          DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
            (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)((char *)this + 2392),
            v36,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xCE4u);
          internalPacket->refCountedData = 0;
        }
      }
      goto LABEL_36;
    }
    if ( allocationScheme == RakNet::InternalPacket::AllocationScheme::NORMAL )
    {
      v37 = internalPacket->data;
      if ( !v37 )
      {
LABEL_36:
        DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
          (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
          internalPacket,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
          0xF48u);
        return;
      }
      rakFree_Ex(
        v37,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0xCE4u);
    }
    internalPacket->data = 0;
    goto LABEL_36;
  }
  v22 = *((_QWORD *)v13 + 3);
  if ( !*(_QWORD *)(v22 + 8 * splitPacketIndex) )
    ++*((_DWORD *)v13 + 12);
  *(_QWORD *)(v22 + 8 * splitPacketIndex) = internalPacket;
  listArray = v5->orderedList.listArray;
  v24 = v5->orderedList.listArray[v12];
  *(_QWORD *)v24 = v42;
  if ( !(_DWORD)splitPacketIndex )
  {
    *((_QWORD *)v24 + 8) = internalPacket;
    v24 = listArray[v12];
  }
  v25 = *((_DWORD *)this + 6);
  if ( v25 )
  {
    v26 = *((_QWORD *)v24 + 8);
    if ( v26 )
    {
      v27 = *((_DWORD *)v24 + 12);
      if ( v27 != *(_DWORD *)(v26 + 20) && !(v27 % v25) )
      {
        v28 = DataStructures::MemoryPool<RakNet::InternalPacket>::Allocate(
                (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                0xF39u);
        v28->reliableMessageNumber.val = 0xFFFFFF;
        v28->messageNumberAssigned = 0;
        v28->nextActionTime = 0;
        v28->splitPacketCount = 0;
        v28->data = 0;
        *(_WORD *)&v28->timesSent = 0;
        v28->isJoinData = 0;
        __last[0] = (RakNet::InternalPacket **)v28;
        v29 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 37) + 8 * v12) + 64LL) + 24LL) + 7) >> 3;
        v28->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
        v30 = (unsigned __int8 *)rakMalloc_Ex(
                                   v29 + 13,
                                   "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                                   0xCFFu);
        v28->data = v30;
        v28->dataBitLength = 8 * v29 + 104;
        *v30 = 30;
        *(uint32_t *)((char *)&__last[0][8]->reliableMessageNumber.val + 1) = v27;
        *(uint32_t *)((char *)&__last[0][8]->orderingIndex.val + 1) = internalPacket->splitPacketCount;
        v31 = __last[0];
        *(uint32_t *)((char *)&__last[0][8]->sequencingIndex.val + 1) = (unsigned int)(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 37) + 8 * v12) + 64LL)
                                                                                                 + 24LL)
                                                                                     + 7) >> 3;
        v32 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 37) + 8 * v12) + 64LL);
        memcpy(&v31[8]->orderingChannel + 1, *(const void **)(v32 + 64), (unsigned int)(*(_DWORD *)(v32 + 24) + 7) >> 3);
        DataStructures::Queue<RakNet::InternalPacket *>::Push(
          (DataStructures::Queue<RakNet::InternalPacket *> *)this,
          (RakNet::InternalPacket *const *)__last,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
          0xD0Bu);
      }
    }
  }
}


// Address: 0xe74770 | Name: _ZN6RakNet16ReliabilityLayer30BuildPacketFromSplitPacketListEtmiRNS_13SystemAddressERNS_9BitStreamE
RakNet::InternalPacket *__fastcall RakNet::ReliabilityLayer::BuildPacketFromSplitPacketList(
        RakNet::ReliabilityLayer *this,
        RakNet::SplitPacketIdType splitPacketId,
        RakNet::CCTimeType time,
        RakNet::SOCKET s,
        RakNet::SystemAddress *systemAddress,
        RakNet::BitStream *updateBitStream)
{
  __int64 *v8; // r12
  int v9; // eax
  signed int v10; // edi
  unsigned int v11; // edx
  __int64 v12; // r10
  signed int v13; // ebx
  unsigned int v14; // eax
  __int64 v15; // rbx
  RakNet::SplitPacketChannel *v16; // r13
  RakNet::InternalPacket *result; // rax
  unsigned int v18; // r9d
  unsigned int v19; // r9d
  unsigned __int64 v20; // r8
  __int64 v21; // rdi

  v8 = (__int64 *)((char *)this + 296);
  v9 = *((_DWORD *)this + 76);
  if ( v9 )
  {
    v10 = v9 - 1;
    v11 = v9 / 2;
    v12 = *v8;
    v13 = 0;
    while ( 1 )
    {
      v14 = *(_DWORD *)(*(_QWORD *)(v12 + 8LL * v11) + 56LL);
      if ( v14 == splitPacketId )
        break;
      if ( v14 > splitPacketId )
        v10 = v11 - 1;
      else
        v13 = v11 + 1;
      v11 = v13 + (v10 - v13) / 2;
      if ( v10 < v13 )
      {
        v11 = v13;
        break;
      }
    }
  }
  else
  {
    v12 = *v8;
    v11 = 0;
  }
  v15 = v11;
  v16 = *(RakNet::SplitPacketChannel **)(v12 + 8LL * v11);
  if ( *((_DWORD *)v16 + 12) != *((_DWORD *)v16 + 15) )
    return 0;
  RakNet::ReliabilityLayer::SendACKs(this, s, systemAddress, time, updateBitStream);
  result = RakNet::ReliabilityLayer::BuildPacketFromSplitPacketList(this, v16, time);
  v18 = *((_DWORD *)this + 76);
  if ( v18 > (unsigned int)v15 )
  {
    v19 = v18 - 1;
    if ( v19 > (unsigned int)v15 )
    {
      v20 = v19 + ~v15;
      if ( (((_BYTE)v19 - (_BYTE)v15) & 3) != 0 )
      {
        v21 = -(__int64)(((_BYTE)v19 - (_BYTE)v15) & 3);
        do
        {
          *(_QWORD *)(*v8 + 8 * v15) = *(_QWORD *)(*v8 + 8 * v15 + 8);
          ++v15;
          ++v21;
        }
        while ( v21 );
      }
      if ( v20 >= 3 )
      {
        do
        {
          *(_QWORD *)(*v8 + 8 * v15) = *(_QWORD *)(*v8 + 8 * v15 + 8);
          *(_QWORD *)(*v8 + 8 * v15 + 8) = *(_QWORD *)(*v8 + 8 * v15 + 16);
          *(_QWORD *)(*v8 + 8 * v15 + 16) = *(_QWORD *)(*v8 + 8 * v15 + 24);
          *(_QWORD *)(*v8 + 8 * v15 + 24) = *(_QWORD *)(*v8 + 8 * v15 + 32);
          v15 += 4;
        }
        while ( v19 != v15 );
      }
    }
    *((_DWORD *)this + 76) = v19;
  }
  return result;
}


// Address: 0xe74920 | Name: _ZN6RakNet16ReliabilityLayer7ReceiveEPPh
RakNet::BitSize_t __fastcall RakNet::ReliabilityLayer::Receive(RakNet::ReliabilityLayer *this, unsigned __int8 **data)
{
  unsigned int v2; // eax
  unsigned int v3; // edx
  bool v4; // cf
  int v5; // edx
  unsigned int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // edx
  RakNet::InternalPacket *v9; // rax
  RakNet::BitSize_t dataBitLength; // ebx

  v2 = *((_DWORD *)this + 2);
  v3 = *((_DWORD *)this + 3);
  v4 = v3 < v2;
  v5 = v3 - v2;
  if ( v4 )
    v5 = *((_DWORD *)this + 4) + *((_DWORD *)this + 3) - v2;
  if ( !v5 )
    return 0;
  v6 = v2 + 1;
  v7 = *((_DWORD *)this + 4);
  v8 = 0;
  if ( v6 != v7 )
    v8 = v6;
  *((_DWORD *)this + 2) = v8;
  if ( !v8 )
    v8 = v7;
  v9 = *(RakNet::InternalPacket **)(*(_QWORD *)this + 8LL * (v8 - 1));
  *data = v9->data;
  dataBitLength = v9->dataBitLength;
  DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
    (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
    v9,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
    0xF48u);
  return dataBitLength;
}


// Address: 0xe74990 | Name: _ZN6RakNet16ReliabilityLayer4SendEPcj14PacketPriority17PacketReliabilityhbimjb
char __fastcall RakNet::ReliabilityLayer::Send(
        RakNet::ReliabilityLayer *this,
        char *data,
        RakNet::BitSize_t numberOfBitsToSend,
        unsigned int priority,
        unsigned int reliability,
        int orderingChannel,
        bool makeDataCopy,
        int MTUSize,
        RakNet::CCTimeType currentTime,
        uint32_t receipt,
        bool isJoinData)
{
  int v11; // r12d
  int v12; // r15d
  __int64 v13; // r13
  char result; // al
  int v16; // ebp
  RakNet::InternalPacket *v17; // rax
  RakNet::InternalPacket *v18; // rbx
  uint64_t v19; // r13
  uint32_t v20; // esi
  void **p_data; // rbp
  unsigned __int8 *stackData; // rbx
  void **v23; // rax
  bool *p_isJoinData; // rax
  int v25; // edx
  int v26; // r15d
  unsigned __int8 v27; // al
  int v28; // ecx
  int v29; // eax
  unsigned __int8 v30; // bp
  unsigned int v31; // eax
  PacketReliability v32; // ecx
  unsigned int v33; // edi
  int v34; // edx
  int v35; // esi
  int v36; // esi
  unsigned int v37; // eax
  int v38; // ecx
  RakNet::InternalPacket *v39; // rax
  RakNet::InternalPacket *unreliablePrev; // rcx
  RakNet::InternalPacket **p_unreliablePrev; // rax
  RakNet::InternalPacket **p_unreliableNext; // rcx
  __int64 v43; // rax
  uint64_t v44; // rdx
  __int64 *v45; // rcx
  __int64 v46; // rsi
  __int64 v47; // rcx
  uint64_t v48; // rsi
  RakNet::InternalPacket *v49; // rax
  __int64 v50; // rcx
  RakNet::InternalPacket *v51; // [rsp+0h] [rbp-68h] BYREF
  unsigned int v52; // [rsp+Ch] [rbp-5Ch]
  int v53; // [rsp+10h] [rbp-58h]
  unsigned int v54; // [rsp+14h] [rbp-54h]
  void *src; // [rsp+18h] [rbp-50h]
  RakNet::BPSTracker::TimeAndValue2 input; // [rsp+20h] [rbp-48h] BYREF
  __int64 v57; // [rsp+30h] [rbp-38h]

  v11 = 2;
  if ( reliability <= 7 )
    v11 = reliability;
  v12 = 1;
  if ( priority <= 4 )
    v12 = priority;
  v13 = numberOfBitsToSend;
  result = 0;
  v16 = 0;
  if ( (unsigned __int8)orderingChannel <= 0x1Fu )
    v16 = orderingChannel;
  if ( numberOfBitsToSend )
  {
    src = data;
    v17 = DataStructures::MemoryPool<RakNet::InternalPacket>::Allocate(
            (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xF39u);
    v17->reliableMessageNumber.val = 0xFFFFFF;
    v17->messageNumberAssigned = 0;
    v17->nextActionTime = 0;
    v17->splitPacketCount = 0;
    v17->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
    v17->data = 0;
    *(_WORD *)&v17->timesSent = 0;
    v17->isJoinData = 0;
    v51 = v17;
    if ( v17 )
    {
      v18 = v17;
      v53 = v16;
      v57 = v13;
      v52 = v13 + 7;
      v54 = (unsigned int)(v13 + 7) >> 3;
      v19 = v54;
      if ( isJoinData )
        *((_QWORD *)this + 73) += v54;
      *((_QWORD *)this + 69) += v19;
      input.value1 = v19;
      input.time = currentTime;
      DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2>::Push(
        (DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *)((char *)this + 2440),
        &input,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.h",
        0x65u);
      v20 = receipt;
      *(__m128i *)((char *)this + 2424) = _mm_add_epi64(
                                            _mm_shuffle_epi32((__m128i)v19, 68),
                                            _mm_loadu_si128((const __m128i *)((char *)this + 2424)));
      v18->creationTime = currentTime;
      if ( makeDataCopy )
      {
        p_data = (void **)&v18->data;
        if ( v52 > 0x407 )
        {
          v18->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
          stackData = (unsigned __int8 *)rakMalloc_Ex(
                                           v19,
                                           "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/R"
                                           "eliabilityLayer.cpp",
                                           0x69Au);
          v23 = (void **)&v51->data;
        }
        else
        {
          v18->allocationScheme = RakNet::InternalPacket::AllocationScheme::STACK;
          stackData = v18->stackData;
          v23 = p_data;
        }
        *p_data = stackData;
        memcpy(*v23, src, v19);
        v18 = v51;
        p_isJoinData = &v51->isJoinData;
        v20 = receipt;
      }
      else
      {
        p_isJoinData = &v18->isJoinData;
        v18->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
        v18->data = (unsigned __int8 *)src;
      }
      v18->dataBitLength = v57;
      v25 = *((_DWORD *)this + 79) & 0xFFFFFF;
      *((_DWORD *)this + 79) = (*((_DWORD *)this + 79) + 1) & 0xFFFFFF;
      v18->messageInternalOrder.val = v25;
      v18->priority = v12;
      v18->reliability = v11;
      v18->sendReceiptSerial = v20;
      *p_isJoinData = isJoinData;
      v26 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 192LL))(*((_QWORD *)this + 278));
      v27 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278));
      v28 = 0;
      v29 = v26 + 4 * (v27 ^ 1) - 13;
      if ( byte_29F4A4C )
        v28 = 23;
      v30 = v53;
      if ( !byte_29F4A4C )
      {
        byte_29F4A4C = 1;
        v28 = 23;
      }
      v31 = v29 - v28;
      v32 = v18->reliability;
      v33 = v54;
      if ( v54 <= v31 )
      {
        switch ( v32 )
        {
          case PacketReliability::UNRELIABLE_SEQUENCED:
          case PacketReliability::RELIABLE_SEQUENCED:
LABEL_26:
            v18->orderingChannel = v30;
            v18->orderingIndex.val = *((_DWORD *)this + v30 + 160);
            v35 = *((_DWORD *)this + v30 + 192) & 0xFFFFFF;
            *((_DWORD *)this + v30 + 192) = (*((_DWORD *)this + v30 + 192) + 1) & 0xFFFFFF;
            v18->sequencingIndex.val = v35;
            goto LABEL_27;
          case PacketReliability::RELIABLE_ORDERED:
          case PacketReliability::RELIABLE_ORDERED_WITH_ACK_RECEIPT:
LABEL_29:
            v18->orderingChannel = v53;
            v36 = *((_DWORD *)this + v30 + 160) & 0xFFFFFF;
            *((_DWORD *)this + v30 + 160) = (*((_DWORD *)this + v30 + 160) + 1) & 0xFFFFFF;
            v18->orderingIndex.val = v36;
            *((_DWORD *)this + v30 + 192) = 0;
            if ( v33 > v31 )
              goto LABEL_44;
            goto LABEL_30;
          default:
LABEL_27:
            if ( v33 > v31 )
              goto LABEL_44;
LABEL_30:
            v37 = v18->reliability;
            if ( v37 <= 5 )
            {
              v38 = 35;
              if ( _bittest(&v38, v37) )
              {
                v39 = (RakNet::InternalPacket *)*((_QWORD *)this + 24);
                if ( v39 )
                {
                  v18->unreliableNext = v39;
                  unreliablePrev = v39->unreliablePrev;
                  p_unreliablePrev = &v39->unreliablePrev;
                  v18->unreliablePrev = unreliablePrev;
                  p_unreliableNext = &unreliablePrev->unreliableNext;
                }
                else
                {
                  p_unreliablePrev = (RakNet::InternalPacket **)((char *)this + 192);
                  v18->unreliableNext = v18;
                  p_unreliableNext = &v18->unreliablePrev;
                }
                *p_unreliableNext = v18;
                *p_unreliablePrev = v18;
              }
            }
            v43 = v18->priority;
            v44 = *((_QWORD *)this + v43 + 33);
            if ( *((_DWORD *)this + 62) )
            {
              v45 = (__int64 *)*((_QWORD *)this + 30);
              v46 = *v45;
              v47 = *(int *)(v45[1] + 92);
              v48 = v47 + v46 - (int)((_DWORD)v47 << v47);
              if ( v44 < v48 )
                v44 = v48 + v43 + (int)((_DWORD)v43 << v43);
              *((_QWORD *)this + v43 + 33) = v44 + v43 + (((int)v43 + 1) << v43);
            }
            else
            {
              *(__m128i *)((char *)this + 264) = _mm_slli_si128((__m128i)3uLL, 8);
              *(__m128i *)((char *)this + 280) = _mm_load_si128((const __m128i *)&xmmword_3EA030);
            }
            input.value1 = v44;
            DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::Push(
              (DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false> *)this + 10,
              &input.value1,
              &v51,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
              0x6F7u);
            v49 = v51;
            v50 = v51->priority;
            ++*((_DWORD *)this + v50 + 120);
            *((double *)this + v50 + 62) = (double)((v49->dataBitLength + 7) >> 3) + *((double *)this + v50 + 62);
            break;
        }
      }
      else
      {
        v34 = 2;
        switch ( v32 )
        {
          case PacketReliability::UNRELIABLE:
            break;
          case PacketReliability::UNRELIABLE_SEQUENCED:
            v18->reliability = PacketReliability::RELIABLE_SEQUENCED;
            goto LABEL_26;
          case PacketReliability::RELIABLE_ORDERED:
          case PacketReliability::RELIABLE_ORDERED_WITH_ACK_RECEIPT:
            goto LABEL_29;
          case PacketReliability::RELIABLE_SEQUENCED:
            goto LABEL_26;
          case PacketReliability::UNRELIABLE_WITH_ACK_RECEIPT:
            v34 = 6;
            break;
          default:
            goto LABEL_27;
        }
        v18->reliability = v34;
LABEL_44:
        RakNet::ReliabilityLayer::SplitPacket(this, v18);
      }
      return 1;
    }
    else
    {
      notifyOutOfMemory(
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        1677);
      return 0;
    }
  }
  return result;
}


// Address: 0xe74e30 | Name: _ZN6RakNet16ReliabilityLayer23AllocInternalPacketDataEPNS_14InternalPacketEPh
void __fastcall RakNet::ReliabilityLayer::AllocInternalPacketData(
        RakNet::ReliabilityLayer *this,
        RakNet::InternalPacket *internalPacket,
        unsigned __int8 *externallyAllocatedPtr)
{
  internalPacket->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
  internalPacket->data = externallyAllocatedPtr;
}


// Address: 0xe74e40 | Name: _ZN6RakNet16ReliabilityLayer45GetMaxDatagramSizeExcludingMessageHeaderBytesEv
unsigned int __fastcall RakNet::ReliabilityLayer::GetMaxDatagramSizeExcludingMessageHeaderBytes(
        RakNet::ReliabilityLayer *this)
{
  int v1; // ebp

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 192LL))(*((_QWORD *)this + 278));
  return v1
       - (4 * (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278))
        + 9);
}


// Address: 0xe74e80 | Name: _ZN6RakNet16ReliabilityLayer11SplitPacketEPNS_14InternalPacketE
void __fastcall RakNet::ReliabilityLayer::SplitPacket(
        RakNet::ReliabilityLayer *this,
        RakNet::InternalPacket *internalPacket)
{
  PacketReliability reliability; // eax
  unsigned int v3; // r14d
  int v4; // ecx
  RakNet::BitSize_t v5; // r13d
  int v6; // r15d
  int v7; // ecx
  __int64 v8; // rax
  RakNet::InternalPacket *v9; // rsi
  size_t v10; // rdi
  RakNet::InternalPacket **v11; // r12
  DataStructures::MemoryPool<RakNet::InternalPacket> *v12; // r15
  const __m128i *p_orderingChannel; // r14
  __int64 v14; // rbx
  RakNet::InternalPacket *v15; // rax
  int v16; // ecx
  int v17; // r9d
  int v18; // r10d
  int v19; // r8d
  __int64 v20; // r11
  int v21; // r14d
  unsigned __int64 v22; // r15
  RakNet::InternalPacketRefCountedData *v23; // rax
  unsigned __int64 v24; // rbx
  int v25; // r13d
  RakNet::InternalPacket *v26; // r12
  unsigned __int8 *v27; // rdx
  int v28; // ebx
  int v29; // r13d
  RakNet::InternalPacket *v30; // rdx
  RakNet::SplitPacketIdType v31; // cx
  unsigned __int64 splitPacketCount; // rdx
  RakNet::ReliabilityLayer *v33; // rbx
  RakNet::InternalPacket **v34; // rdi
  __int64 v35; // r12
  RakNet::InternalPacket **v36; // r13
  RakNet::InternalPacket *v37; // rax
  unsigned int v38; // ecx
  int v39; // edx
  RakNet::InternalPacket *v40; // rcx
  RakNet::InternalPacket *unreliablePrev; // rdx
  RakNet::InternalPacket **p_unreliablePrev; // rcx
  RakNet::InternalPacket **p_unreliableNext; // rdx
  __int64 priority; // rax
  unsigned __int64 v45; // rdx
  __int64 *v46; // rcx
  __int64 v47; // rsi
  __int64 v48; // rcx
  unsigned __int64 v49; // rsi
  RakNet::InternalPacket *v50; // rax
  __int64 v51; // rcx
  __int64 v52; // [rsp+0h] [rbp-A0h] BYREF
  unsigned __int64 weight; // [rsp+8h] [rbp-98h] BYREF
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *v54; // [rsp+10h] [rbp-90h]
  __int64 maximumSendBlockBytes; // [rsp+18h] [rbp-88h]
  void *src[2]; // [rsp+20h] [rbp-80h]
  int v57; // [rsp+38h] [rbp-68h]
  int v58; // [rsp+3Ch] [rbp-64h]
  __int64 v59; // [rsp+40h] [rbp-60h]
  unsigned __int8 *v60; // [rsp+48h] [rbp-58h]
  RakNet::InternalPacket **data; // [rsp+50h] [rbp-50h]
  unsigned int headerLength; // [rsp+58h] [rbp-48h]
  int v63; // [rsp+5Ch] [rbp-44h]
  RakNet::ReliabilityLayer *thisa; // [rsp+60h] [rbp-40h]
  RakNet::InternalPacket *internalPacketa; // [rsp+68h] [rbp-38h]
  unsigned __int64 v66; // [rsp+70h] [rbp-30h]

  thisa = this;
  v66 = __readfsqword(0x28u);
  internalPacket->splitPacketCount = 1;
  reliability = internalPacket->reliability;
  v3 = 24;
  if ( (unsigned int)(reliability - 2) <= 5 )
    v3 = dword_499B10[reliability - 2];
  if ( reliability == PacketReliability::RELIABLE_SEQUENCED || reliability == PacketReliability::UNRELIABLE_SEQUENCED )
    v3 += 24;
  if ( (unsigned int)reliability <= PacketReliability::RELIABLE_ORDERED_WITH_ACK_RECEIPT )
  {
    v4 = 154;
    if ( _bittest(&v4, reliability) )
      v3 += 32;
  }
  internalPacketa = internalPacket;
  v5 = (internalPacket->dataBitLength + 7) >> 3;
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)thisa + 278) + 192LL))(*((_QWORD *)thisa + 278));
  v7 = 4 * (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)thisa + 278) + 224LL))(*((_QWORD *)thisa + 278))
     + 9;
  LODWORD(v60) = v6;
  if ( !byte_29F4A4C )
    byte_29F4A4C = 1;
  LODWORD(v59) = v7;
  headerLength = v3;
  v58 = 23;
  maximumSendBlockBytes = (unsigned int)(v6 - v7 - 23);
  v8 = (v5 - 1) / (unsigned int)maximumSendBlockBytes + 1;
  v9 = internalPacketa;
  internalPacketa->splitPacketCount = v8;
  v10 = 8 * v8;
  if ( (unsigned int)v8 > 0x30D3 )
  {
    v63 = 0;
    v9 = internalPacketa;
    v11 = (RakNet::InternalPacket **)rakMalloc_Ex(
                                       v10,
                                       "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                                       0xC23u);
    if ( (int)internalPacketa->splitPacketCount <= 0 )
      goto LABEL_19;
  }
  else
  {
    v11 = (RakNet::InternalPacket **)((char *)&v52 - ((v10 + 15) & 0xFFFFFFFFFFFFFFF0LL));
    v63 = 1;
    if ( (int)v8 <= 0 )
      goto LABEL_19;
  }
  v12 = (DataStructures::MemoryPool<RakNet::InternalPacket> *)((char *)thisa + 128);
  p_orderingChannel = (const __m128i *)&v9->orderingChannel;
  src[0] = &v9->messageNumberAssigned;
  v14 = 0;
  do
  {
    v15 = DataStructures::MemoryPool<RakNet::InternalPacket>::Allocate(
            v12,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xF39u);
    v15->reliableMessageNumber.val = 0xFFFFFF;
    v15->messageNumberAssigned = 0;
    v15->nextActionTime = 0;
    v15->splitPacketCount = 0;
    v15->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
    v15->data = 0;
    *(_WORD *)&v15->timesSent = 0;
    v15->isJoinData = 0;
    v11[v14] = v15;
    v15->reliableMessageNumber.val = internalPacketa->reliableMessageNumber.val;
    v15->orderingIndex.val = internalPacketa->orderingIndex.val;
    v15->sequencingIndex.val = internalPacketa->sequencingIndex.val;
    v15->reliability = p_orderingChannel[1].m128i_i32[0];
    *(__m128i *)&v15->orderingChannel = _mm_loadu_si128(p_orderingChannel);
    v15->messageInternalOrder.val = internalPacketa->messageInternalOrder.val;
    memcpy(&v15->messageNumberAssigned, src[0], 0xE4u);
    v9 = internalPacketa;
    v11[v14]->messageNumberAssigned = 0;
    if ( v14 )
    {
      v16 = *((_DWORD *)thisa + 79) & 0xFFFFFF;
      *((_DWORD *)thisa + 79) = (*((_DWORD *)thisa + 79) + 1) & 0xFFFFFF;
      v9->messageInternalOrder.val = v16;
    }
    ++v14;
  }
  while ( v14 < (int)v9->splitPacketCount );
LABEL_19:
  headerLength += 80;
  v54 = (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)((char *)thisa + 2392);
  v17 = maximumSendBlockBytes;
  v18 = 8 * maximumSendBlockBytes;
  v19 = v58 + v59 - (_DWORD)v60;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = v5;
  data = v11;
  v57 = 8 * maximumSendBlockBytes;
  do
  {
    v25 = v24;
    if ( (int)v24 > v17 )
      v25 = v17;
    v26 = v11[v22];
    v27 = v9->data;
    v26->allocationScheme = RakNet::InternalPacket::AllocationScheme::REF_COUNTED;
    v26->data = &v27[v21];
    if ( v23 )
    {
      ++v23->refCount;
    }
    else
    {
      v60 = v27;
      src[0] = (void *)v24;
      v28 = v19;
      v59 = v20;
      v23 = DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Allocate(
              v54,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
              0x1009u);
      LODWORD(v20) = v59;
      v18 = v57;
      v17 = maximumSendBlockBytes;
      v19 = v28;
      LODWORD(v24) = src[0];
      v9 = internalPacketa;
      v23->refCount = 1;
      v23->sharedDataBlock = v60;
    }
    v26->refCountedData = v23;
    if ( v17 <= (int)v24 )
      v29 = 8 * v25;
    else
      v29 = v20 + v9->dataBitLength;
    v11 = data;
    v30 = data[v22];
    v30->dataBitLength = v29;
    v30->splitPacketIndex = v22;
    v31 = *((_WORD *)thisa + 161);
    v30->splitPacketId = v31;
    v30->splitPacketCount = v9->splitPacketCount;
    ++v22;
    splitPacketCount = v9->splitPacketCount;
    v24 = (unsigned int)(v19 + v24);
    v21 += v17;
    v20 = (unsigned int)(v20 - v18);
  }
  while ( v22 < splitPacketCount );
  v33 = thisa;
  *((_WORD *)thisa + 161) = v31 + 1;
  *((_BYTE *)v33 + 256) = 0;
  if ( (int)splitPacketCount > 0 )
  {
    v34 = (RakNet::InternalPacket **)((char *)v33 + 192);
    v35 = 0;
    *(__m128i *)src = _mm_slli_si128((__m128i)3uLL, 8);
    v36 = data;
    do
    {
      v37 = *v36;
      v37->headerLength = headerLength;
      v38 = v37->reliability;
      if ( v38 <= 5 )
      {
        v39 = 35;
        if ( _bittest(&v39, v38) )
        {
          v40 = *v34;
          if ( *v34 )
          {
            v37->unreliableNext = v40;
            unreliablePrev = v40->unreliablePrev;
            p_unreliablePrev = &v40->unreliablePrev;
            v37->unreliablePrev = unreliablePrev;
            p_unreliableNext = &unreliablePrev->unreliableNext;
          }
          else
          {
            v37->unreliableNext = v37;
            p_unreliableNext = &v37->unreliablePrev;
            p_unreliablePrev = v34;
          }
          *p_unreliableNext = v37;
          *p_unreliablePrev = v37;
        }
      }
      priority = (*v36)->priority;
      v45 = *((_QWORD *)v33 + priority + 33);
      if ( *((_DWORD *)v33 + 62) )
      {
        v46 = (__int64 *)*((_QWORD *)v33 + 30);
        v47 = *v46;
        v48 = *(int *)(v46[1] + 92);
        v49 = v48 + v47 - (int)((_DWORD)v48 << v48);
        if ( v45 < v49 )
          v45 = v49 + priority + (int)((_DWORD)priority << priority);
        *((_QWORD *)v33 + priority + 33) = v45 + priority + (((int)priority + 1) << priority);
      }
      else
      {
        *(_OWORD *)((char *)v33 + 264) = *(_OWORD *)src;
        *(__m128i *)((char *)v33 + 280) = _mm_load_si128((const __m128i *)&xmmword_3EA030);
      }
      weight = v45;
      DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::PushSeries(
        (DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false> *)v33 + 10,
        &weight,
        v36,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0xC62u);
      v50 = *v36;
      v51 = (*v36)->priority;
      ++*((_DWORD *)v33 + v51 + 120);
      *((double *)v33 + v51 + 62) = (double)((v50->dataBitLength + 7) >> 3) + *((double *)v33 + v51 + 62);
      ++v35;
      v9 = internalPacketa;
      ++v36;
      v34 = (RakNet::InternalPacket **)((char *)v33 + 192);
    }
    while ( v35 < (int)internalPacketa->splitPacketCount );
  }
  DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
    (DataStructures::MemoryPool<RakNet::InternalPacket> *)v33 + 4,
    v9,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
    0xF48u);
  if ( !v63 )
    rakFree_Ex(
      data,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
      0xC70u);
}


// Address: 0xe75400 | Name: _ZN6RakNet16ReliabilityLayer25AddToUnreliableLinkedListEPNS_14InternalPacketE
void __fastcall RakNet::ReliabilityLayer::AddToUnreliableLinkedList(
        RakNet::ReliabilityLayer *this,
        RakNet::InternalPacket *internalPacket)
{
  PacketReliability reliability; // eax
  int v3; // ecx
  RakNet::InternalPacket *v4; // rcx
  RakNet::InternalPacket *unreliablePrev; // rax
  RakNet::InternalPacket **p_unreliableNext; // rax
  RakNet::InternalPacket **p_unreliablePrev; // rdi

  reliability = internalPacket->reliability;
  if ( (unsigned int)reliability <= PacketReliability::UNRELIABLE_WITH_ACK_RECEIPT )
  {
    v3 = 35;
    if ( _bittest(&v3, reliability) )
    {
      v4 = (RakNet::InternalPacket *)*((_QWORD *)this + 24);
      if ( v4 )
      {
        internalPacket->unreliableNext = v4;
        unreliablePrev = v4->unreliablePrev;
        internalPacket->unreliablePrev = unreliablePrev;
        p_unreliableNext = &unreliablePrev->unreliableNext;
        p_unreliablePrev = &v4->unreliablePrev;
      }
      else
      {
        p_unreliablePrev = (RakNet::InternalPacket **)((char *)this + 192);
        internalPacket->unreliableNext = internalPacket;
        p_unreliableNext = &internalPacket->unreliablePrev;
      }
      *p_unreliableNext = internalPacket;
      *p_unreliablePrev = internalPacket;
    }
  }
}


// Address: 0xe75460 | Name: _ZN6RakNet16ReliabilityLayer13GetNextWeightEi
RakNet::reliabilityHeapWeightType __fastcall RakNet::ReliabilityLayer::GetNextWeight(
        RakNet::ReliabilityLayer *this,
        int priorityLevel)
{
  __int64 v2; // r8
  RakNet::reliabilityHeapWeightType result; // rax
  __int64 *v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rcx
  RakNet::reliabilityHeapWeightType v7; // rsi

  v2 = priorityLevel;
  result = *((_QWORD *)this + priorityLevel + 33);
  if ( *((_DWORD *)this + 62) )
  {
    v4 = (__int64 *)*((_QWORD *)this + 30);
    v5 = *v4;
    v6 = *(int *)(v4[1] + 92);
    v7 = v6 + v5 - (int)((_DWORD)v6 << v6);
    if ( result < v7 )
      result = v7 + v2 + (int)((_DWORD)v2 << v2);
    *((_QWORD *)this + v2 + 33) = result + v2 + (((int)v2 + 1) << v2);
  }
  else
  {
    *(__m128i *)((char *)this + 264) = _mm_slli_si128((__m128i)3uLL, 8);
    *(_OWORD *)((char *)this + 280) = xmmword_3EA030;
  }
  return result;
}


// Address: 0xe754f0 | Name: _ZN6RakNet16ReliabilityLayer6UpdateEiRNS_13SystemAddressEimjRN14DataStructures4ListIPNS_16PluginInterface2EEERNS_9BitStreamE
bool __fastcall RakNet::ReliabilityLayer::Update(
        RakNet::ReliabilityLayer *this,
        RakNet::SOCKET s,
        RakNet::SystemAddress *systemAddress,
        int MTUSize,
        RakNet::CCTimeType time,
        __int64 bitsPerSecondLimit,
        DataStructures::List<RakNet::PluginInterface2 *> *messageHandlerList,
        RakNet::BitStream *updateBitStream)
{
  RakNet::CCTimeType v8; // r12
  RakNet::CCTimeType v11; // rbx
  __int64 v12; // rax
  unsigned int v13; // ecx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // edx
  int v17; // esi
  __int64 v18; // rbp
  RakNet::CCTimeType v19; // rax
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  bool v23; // cc
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  int v27; // ebp
  __int64 v28; // r13
  int v29; // eax
  __int64 v30; // rax
  bool v31; // zf
  RakNet::InternalPacketRefCountedData *v32; // rsi
  void *v33; // rdi
  unsigned int v34; // ecx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v38; // rax
  char v39; // al
  int v40; // ebp
  unsigned __int8 v41; // al
  __int64 i; // rax
  unsigned int v43; // ebp
  int v44; // edx
  __int64 v45; // rdi
  unsigned int v46; // ecx
  unsigned __int64 v47; // rax
  unsigned int v48; // ebx
  unsigned __int64 v49; // r15
  __int64 v50; // r13
  RakNet::InternalPacket *v51; // r12
  uint64_t value1; // rax
  unsigned int v53; // eax
  __int64 v54; // r13
  __int64 v55; // rax
  RakNet::InternalPacket *v56; // rbp
  std::__tree_node_base<void *> **v57; // rbx
  std::__tree_node_base<void *> *v58; // rdi
  uint32_t val; // eax
  char *v60; // r15
  std::__tree_node_base<void *> *v61; // rcx
  char *v62; // rcx
  char **v63; // rax
  __int64 *v64; // rcx
  __int64 v65; // rcx
  RakNet::InternalPacket *resendPrev; // rcx
  RakNet::InternalPacket *resendNext; // rax
  bool isContinuousSend; // bp
  RakNet::CCTimeType v69; // r15
  int v70; // eax
  int v71; // eax
  _BOOL8 v72; // r8
  int v73; // ebp
  DataStructures::List<RakNet::PluginInterface2 *> *v74; // r13
  char *v75; // r12
  RakNet::BitStream *v76; // r12
  RakNet::CCTimeType v77; // rdx
  int v78; // r13d
  unsigned int v79; // ebx
  int v80; // ebp
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  DataStructures::List<RakNet::PluginInterface2 *> *v84; // rbp
  RakNet::InternalPacket *v85; // rdi
  unsigned int v86; // ebx
  RakNet::SystemAddress *v87; // r15
  unsigned __int64 v88; // rbx
  RakNet::PluginInterface2 *v89; // rbp
  int v90; // r13d
  __m128i v91; // xmm0
  int (**v92)(void); // rax
  __m128i v93; // xmm0
  RakNet::PluginInterface2 *v94; // rdi
  __int64 v95; // r9
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *availablePages; // rax
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *next; // rax
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page **p_next; // rax
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *v99; // rcx
  unsigned int v100; // eax
  __int64 v101; // rcx
  unsigned __int64 v102; // rsi
  signed int v103; // edx
  bool v104; // al
  DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *v105; // rbx
  RakNet::CCTimeType v106; // r15
  unsigned int v107; // ecx
  int v108; // eax
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false> *v109; // r12
  int v110; // edx
  _DWORD *v111; // rcx
  __int64 v112; // rax
  int v113; // ebx
  unsigned int v114; // ebx
  int v115; // ebp
  bool v116; // bp
  char v117; // bl
  __int64 v118; // rcx
  RakNet::CCTimeType v119; // rax
  char v120; // bl
  RakNet::InternalPacket *v121; // rbx
  unsigned int v122; // eax
  __int64 v123; // rcx
  unsigned __int64 v124; // rsi
  unsigned int v125; // edx
  int v126; // r15d
  __int64 v127; // r13
  int v128; // eax
  char *v129; // rbp
  unsigned int v130; // ecx
  unsigned int v131; // ecx
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *v132; // rcx
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *v133; // rcx
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page **v134; // rcx
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *v135; // rdx
  uint32_t v136; // ecx
  char *v137; // rdi
  __int64 v138; // rax
  __int64 v139; // rcx
  __int64 v140; // r13
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rdx
  unsigned __int64 v144; // rbp
  unsigned int v145; // r15d
  unsigned __int64 v146; // rbp
  RakNet::PluginInterface2 *v147; // r13
  int v148; // ebx
  __m128i v149; // xmm0
  int (**v150)(void); // rax
  __m128i v151; // xmm0
  RakNet::PluginInterface2 *v152; // rdi
  __int64 v153; // r9
  unsigned int v154; // eax
  __int64 v155; // rcx
  unsigned __int64 v156; // rsi
  signed int v157; // edx
  _DWORD *v158; // rax
  RakNet::SystemAddress *v159; // r15
  __int64 v160; // rbp
  char v161; // bl
  unsigned int *v162; // rax
  unsigned int v163; // ebp
  __int64 v164; // rcx
  __int64 v165; // rdx
  __int64 v166; // rbx
  char v167; // al
  DatagramHeaderFormat *v168; // rdi
  RakNet::MessageNumberType v169; // esi
  char *v170; // rcx
  __int64 v171; // r15
  RakNet::ReliabilityLayer::MessageNumberNode *v172; // r13
  int v173; // ebp
  uint32_t *v174; // rax
  uint32_t v175; // r12d
  RakNet::ReliabilityLayer::MessageNumberNode *v176; // rax
  const RakNet::InternalPacket *v177; // rdx
  unsigned __int8 timesSent; // cl
  int v179; // eax
  __int64 *v180; // rbx
  __int64 v181; // rdx
  __int64 v182; // rax
  __int64 *v183; // rdi
  RakNet::TimeUS v184; // rbx
  __m128i si128; // [rsp+10h] [rbp-138h]
  __m128i v186; // [rsp+10h] [rbp-138h]
  RakNet::CCTimeType timeSent; // [rsp+28h] [rbp-120h]
  RakNet::TimeUS timeSenta; // [rsp+28h] [rbp-120h]
  bool v189; // [rsp+30h] [rbp-118h]
  _DWORD *v190; // [rsp+30h] [rbp-118h]
  __int64 v191; // [rsp+30h] [rbp-118h]
  RakNet::CCTimeType curTime; // [rsp+38h] [rbp-110h]
  char curTimea; // [rsp+38h] [rbp-110h]
  RakNet::CCTimeType curTimeb; // [rsp+38h] [rbp-110h]
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *v195; // [rsp+40h] [rbp-108h]
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *v196; // [rsp+40h] [rbp-108h]
  RakNet::BPSTracker::TimeAndValue2 input; // [rsp+48h] [rbp-100h] BYREF
  signed int v198; // [rsp+58h] [rbp-F0h]
  RakNet::SOCKET v199; // [rsp+5Ch] [rbp-ECh]
  DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *v200; // [rsp+60h] [rbp-E8h]
  DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *v201; // [rsp+68h] [rbp-E0h]
  RakNet::SystemAddress *v202; // [rsp+70h] [rbp-D8h]
  char *v203; // [rsp+78h] [rbp-D0h]
  uint32_t sendReceiptSerial; // [rsp+84h] [rbp-C4h]
  char *v205; // [rsp+88h] [rbp-C0h]
  RakNet::MessageNumberType messageNumber; // [rsp+90h] [rbp-B8h] BYREF
  DatagramHeaderFormat v207; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v208; // [rsp+B0h] [rbp-98h]
  RakNet::CCTimeType v209; // [rsp+B8h] [rbp-90h]
  unsigned __int64 v210; // [rsp+C0h] [rbp-88h]
  DataStructures::MemoryPool<RakNet::InternalPacket> *v211; // [rsp+C8h] [rbp-80h]
  __m128i v212; // [rsp+D0h] [rbp-78h] BYREF
  __m128i v213; // [rsp+E0h] [rbp-68h] BYREF
  __m128i v214; // [rsp+F0h] [rbp-58h] BYREF
  __m128i v215[4]; // [rsp+100h] [rbp-48h] BYREF

  v208 = bitsPerSecondLimit;
  v8 = time;
  v199 = s;
  v11 = time / 0x3E8;
  if ( stru_29F54C8.value )
  {
    v12 = *((unsigned int *)this + 544);
    v13 = *((_DWORD *)this + 545);
    if ( v13 >= (unsigned int)v12 )
    {
      if ( v13 == (_DWORD)v12 )
        goto LABEL_16;
    }
    else if ( !(*((_DWORD *)this + 546) + v13 - (_DWORD)v12) )
    {
      goto LABEL_16;
    }
    v14 = *((_QWORD *)this + 271);
    if ( *(_DWORD *)(*(_QWORD *)(v14 + 8 * v12) + 1500LL) <= (unsigned int)v11 )
    {
      v15 = v12 + 1;
      v16 = *((_DWORD *)this + 546);
      v17 = 0;
      if ( v15 != v16 )
        v17 = v15;
      *((_DWORD *)this + 544) = v17;
      if ( !v17 )
        v17 = v16;
      v18 = *(_QWORD *)(v14 + 8LL * (unsigned int)(v17 - 1));
      if ( RakNet::SocketLayer::SendTo(
             *(_DWORD *)v18,
             (const char *)(v18 + 4),
             *(_DWORD *)(v18 + 1496),
             systemAddress,
             "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
             1818) == 2
        && stru_29F4960.value )
      {
        *((_BYTE *)this + 320) = 1;
      }
      if ( v18 )
        operator delete((void *)v18);
    }
  }
LABEL_16:
  v19 = *((_QWORD *)this + 260);
  if ( v19 >= v8 )
  {
    *((_QWORD *)this + 260) = v8;
    return 1;
  }
  *((_QWORD *)this + 260) = v8;
  v20 = 100000;
  if ( v8 - v19 < 0x186A0 )
    v20 = v8 - v19;
  v21 = *((_QWORD *)this + 4);
  v202 = systemAddress;
  v203 = (char *)v11;
  timeSent = v8;
  v195 = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *)v20;
  if ( v21 )
  {
    v22 = *((_QWORD *)this + 291);
    v23 = v22 <= v20;
    v24 = v22 - v20;
    if ( v23 )
    {
      v25 = *((_QWORD *)this + 24);
      if ( v25 )
      {
        v26 = *(_QWORD *)(v25 + 120);
        v27 = 35;
        do
        {
          v28 = v25;
          if ( v21 + *(_QWORD *)(v25 + 40) >= v8 )
            break;
          if ( v25 )
          {
            v29 = *(_DWORD *)(v25 + 72);
            if ( v29 == 1 )
            {
              v30 = *(_QWORD *)(v28 + 80);
              if ( v30 )
              {
                v31 = (*(_DWORD *)(v30 + 8))-- == 1;
                if ( v31 )
                {
                  rakFree_Ex(
                    *(void **)v30,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                    0x746u);
                  v32 = *(RakNet::InternalPacketRefCountedData **)(v28 + 80);
                  v32->sharedDataBlock = 0;
                  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
                    (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)((char *)this + 2392),
                    v32,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                    0x746u);
                  *(_QWORD *)(v28 + 80) = 0;
                }
              }
              goto LABEL_33;
            }
            if ( !v29 )
            {
              v33 = *(void **)(v28 + 64);
              if ( !v33 )
                goto LABEL_33;
              rakFree_Ex(
                v33,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                0x746u);
            }
            *(_QWORD *)(v28 + 64) = 0;
          }
LABEL_33:
          *(_QWORD *)(v28 + 64) = 0;
          v25 = *(_QWORD *)(v28 + 128);
          v34 = *(_DWORD *)(v28 + 28);
          if ( v34 <= 5 )
          {
            if ( _bittest(&v27, v34) )
            {
              v35 = *(_QWORD *)(v28 + 120);
              *(_QWORD *)(v35 + 128) = v25;
              v36 = *(_QWORD *)(v28 + 128);
              *(_QWORD *)(v36 + 120) = v35;
              if ( *((_QWORD *)this + 24) == v28 )
              {
                *((_QWORD *)this + 24) = v36;
                if ( v36 == v28 )
                  *((_QWORD *)this + 24) = 0;
              }
            }
          }
          v21 = *((_QWORD *)this + 4);
        }
        while ( v28 != v26 );
      }
      v24 = v21 >> 1;
      systemAddress = v202;
      LODWORD(v11) = (_DWORD)v203;
    }
    *((_QWORD *)this + 291) = v24;
  }
  if ( !*((_DWORD *)this + 132)
    || (v38 = *((unsigned int *)this + 58), v38 - (unsigned __int64)(unsigned int)v11 < 0x2711)
    || (unsigned __int64)(unsigned int)v11 - v38 <= *((unsigned int *)this + 81) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, RakNet::CCTimeType))(**((_QWORD **)this + 278) + 56LL))(
           *((_QWORD *)this + 278),
           v8) )
    {
      RakNet::ReliabilityLayer::SendACKs(this, v199, systemAddress, v8, updateBitStream);
    }
    if ( *((_DWORD *)this + 594) )
    {
      RakNet::BitStream::Reset(updateBitStream);
      *(_WORD *)&v207.isACK = 256;
      v39 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278));
      DatagramHeaderFormat::Serialize(&v207, updateBitStream, v39);
      v40 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 192LL))(*((_QWORD *)this + 278));
      v41 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278));
      DataStructures::RangeList<RakNet::uint24_t>::Serialize(
        (DataStructures::RangeList<RakNet::uint24_t> *)this + 148,
        updateBitStream,
        8 * (v40 - (4 * v41 + 9)),
        1);
      RakNet::ReliabilityLayer::SendBitStream(this, v199, v202, updateBitStream, v8);
    }
    v207.needsBAndAs = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 208LL))(*((_QWORD *)this + 278));
    v207.isContinuousSend = *((_BYTE *)this + 2144);
    v31 = *((_DWORD *)this + 62) == 0;
    *((_BYTE *)this + 2144) = *((_DWORD *)this + 62) != 0;
    v189 = !v31 || *((_QWORD *)this + 23) != 0;
    (*(void (__fastcall **)(_QWORD, RakNet::CCTimeType, bool))(**((_QWORD **)this + 278) + 32LL))(
      *((_QWORD *)this + 278),
      v8,
      v189);
    v210 = (unsigned int)(v208 + 7) >> 3;
    *((_QWORD *)this + 59) = v210;
    *((_QWORD *)this + 57) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 216LL))(*((_QWORD *)this + 278));
    if ( *((_QWORD *)this + 338) + 100000LL < v8 )
    {
      for ( i = 0; i != 7; ++i )
      {
        v43 = *((_DWORD *)this + 10 * i + 612);
        v44 = *((_DWORD *)this + 10 * i + 613);
        if ( v43 != v44 )
        {
          v45 = *((_QWORD *)this + 5 * i + 305);
          do
          {
            if ( *(_QWORD *)(v45 + 16LL * v43 + 8) + 1000000LL >= v8 )
              break;
            *((_QWORD *)this + 5 * i + 304) -= *(_QWORD *)(v45 + 16LL * v43);
            v46 = v43 + 1;
            v43 = 0;
            if ( v46 != *((_DWORD *)this + 10 * i + 614) )
              v43 = v46;
            *((_DWORD *)this + 10 * i + 612) = v43;
          }
          while ( v43 != v44 );
        }
      }
      *((_QWORD *)this + 338) = v8;
    }
    LODWORD(v47) = *((_DWORD *)this + 28);
    if ( (_DWORD)v47 )
    {
      v48 = 0;
      do
      {
        while ( 1 )
        {
          v49 = v48;
          v50 = 16LL * v48;
          if ( *(_QWORD *)(*((_QWORD *)this + 13) + v50 + 8) < v8 )
            break;
          if ( ++v48 >= (unsigned int)v47 )
            goto LABEL_73;
        }
        v51 = DataStructures::MemoryPool<RakNet::InternalPacket>::Allocate(
                (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                0xF39u);
        v51->reliableMessageNumber.val = 0xFFFFFF;
        v51->messageNumberAssigned = 0;
        v51->nextActionTime = 0;
        v51->splitPacketCount = 0;
        v51->data = 0;
        *(_WORD *)&v51->timesSent = 0;
        v51->isJoinData = 0;
        input.value1 = (uint64_t)v51;
        v51->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
        v51->data = (unsigned __int8 *)rakMalloc_Ex(
                                         5u,
                                         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/Rel"
                                         "iabilityLayer.cpp",
                                         0x7B0u);
        value1 = input.value1;
        *(_DWORD *)(input.value1 + 24) = 40;
        **(_BYTE **)(value1 + 64) = 15;
        *(_DWORD *)(*(_QWORD *)(input.value1 + 64) + 1LL) = *(_DWORD *)(*((_QWORD *)this + 13) + v50 + 4);
        DataStructures::Queue<RakNet::InternalPacket *>::Push(
          (DataStructures::Queue<RakNet::InternalPacket *> *)this,
          (RakNet::InternalPacket *const *)&input,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
          0x7B4u);
        v53 = *((_DWORD *)this + 28);
        if ( v53 <= v48 )
          break;
        LODWORD(v47) = v53 - 1;
        if ( (unsigned int)v47 > v48 )
        {
          v54 = v50 + 20;
          do
          {
            v55 = *((_QWORD *)this + 13);
            ++v49;
            *(_DWORD *)(v55 + v54 - 20) = *(_DWORD *)(v55 + v54 - 4);
            *(_DWORD *)(v55 + v54 - 8) = *(_DWORD *)(v55 + v54 + 8);
            *(_QWORD *)(v55 + v54 - 16) = *(_QWORD *)(v55 + v54);
            v47 = (unsigned int)(*((_DWORD *)this + 28) - 1);
            v54 += 16;
          }
          while ( v49 < v47 );
        }
        *((_DWORD *)this + 28) = v47;
        v8 = timeSent;
      }
      while ( v48 < (unsigned int)v47 );
    }
LABEL_73:
    if ( stru_29FFDD8.value )
    {
      v56 = (RakNet::InternalPacket *)*((_QWORD *)this + 28);
      if ( v56 )
      {
        v57 = (std::__tree_node_base<void *> **)((char *)this + 208);
        do
        {
          if ( v56->nextActionTime >= timeSent )
            break;
          v58 = *v57;
          if ( !*v57 )
            goto LABEL_84;
          val = v56->reliableMessageNumber.val;
          v60 = (char *)this + 208;
          v61 = *v57;
          do
          {
            if ( LODWORD(v61[1].__left_) >= val )
              v60 = (char *)v61;
            v61 = (std::__tree_node_base<void *> *)*((_QWORD *)&v61->__left_ + (LODWORD(v61[1].__left_) < val));
          }
          while ( v61 );
          if ( v60 == (char *)v57 || val < *((_DWORD *)v60 + 8) )
LABEL_84:
            v60 = (char *)this + 208;
          v62 = (char *)*((_QWORD *)v60 + 1);
          if ( v62 )
          {
            do
            {
              v63 = (char **)v62;
              v62 = *(char **)v62;
            }
            while ( v62 );
          }
          else
          {
            v63 = (char **)*((_QWORD *)v60 + 2);
            if ( *v63 != v60 )
            {
              v64 = (__int64 *)(v60 + 16);
              do
              {
                v65 = *v64;
                v63 = *(char ***)(v65 + 16);
                v31 = *v63 == (char *)v65;
                v64 = (__int64 *)(v65 + 16);
              }
              while ( !v31 );
            }
          }
          if ( *((char **)this + 25) == v60 )
            *((_QWORD *)this + 25) = v63;
          --*((_QWORD *)this + 27);
          std::__tree_remove<std::__tree_node_base<void *> *>(v58, (std::__tree_node_base<void *> *)v60);
          operator delete(v60);
          resendPrev = v56->resendPrev;
          resendPrev->resendNext = v56->resendNext;
          resendNext = v56->resendNext;
          resendNext->resendPrev = resendPrev;
          if ( *((RakNet::InternalPacket **)this + 28) == v56 )
          {
            *((_QWORD *)this + 28) = resendNext;
            if ( resendNext == v56 )
              *((_QWORD *)this + 28) = 0;
          }
          DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
            (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
            v56,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xF48u);
          v56 = (RakNet::InternalPacket *)*((_QWORD *)this + 28);
        }
        while ( v56 );
      }
    }
    if ( v189 )
    {
      *(_WORD *)&v207.isACK = 0;
      v207.hasBAndAS = 0;
      RakNet::ReliabilityLayer::ResetPacketsAndDatagrams(this);
      isContinuousSend = v207.isContinuousSend;
      v69 = timeSent;
      v70 = (*(__int64 (__fastcall **)(_QWORD, RakNet::CCTimeType, DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *, _QWORD, bool))(**((_QWORD **)this + 278) + 48LL))(
              *((_QWORD *)this + 278),
              timeSent,
              v195,
              *((unsigned int *)this + 558),
              v207.isContinuousSend);
      if ( stru_29F4990.value )
      {
        *((_DWORD *)this + 577) = 0;
        LODWORD(v200) = v70;
      }
      else
      {
        v72 = isContinuousSend;
        v73 = v70;
        LODWORD(v200) = (*(__int64 (__fastcall **)(_QWORD, RakNet::CCTimeType, DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *, _QWORD, _BOOL8))(**((_QWORD **)this + 278) + 40LL))(
                          *((_QWORD *)this + 278),
                          timeSent,
                          v195,
                          *((unsigned int *)this + 558),
                          v72);
        v70 = v73;
      }
      v74 = messageHandlerList;
      v75 = (char *)this + 184;
      v198 = v70;
      v196 = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *)((char *)this + 184);
      if ( v70 <= 0 && (int)v200 <= 0 )
      {
        *((_BYTE *)this + 448) = 1;
        v190 = (_DWORD *)((char *)this + 2308);
        v76 = updateBitStream;
        goto LABEL_137;
      }
      *((_BYTE *)this + 448) = 0;
      v190 = (_DWORD *)((char *)this + 2308);
      *((_DWORD *)this + 577) = 0;
      if ( (int)v200 <= 0 )
        goto LABEL_134;
      v201 = (DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *)((char *)this + 2520);
      do
      {
        v77 = *(_QWORD *)v75;
        if ( !*(_QWORD *)v75 )
          break;
        v78 = 0;
        while ( *(_QWORD *)(v77 + 48) < v69 )
        {
          curTime = v77;
          v79 = *((_DWORD *)this + 576) + *(_DWORD *)(v77 + 56) + *(_DWORD *)(v77 + 24);
          v80 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 192LL))(*((_QWORD *)this + 278));
          if ( v79 > 8
                   * (v80
                    - (4
                     * (unsigned int)(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278))
                     + 9)) )
            break;
          v81 = *(_QWORD *)v75;
          v31 = !stru_29FFDD8.value;
          v82 = *(_QWORD *)(*(_QWORD *)v75 + 104LL);
          *(_QWORD *)(v82 + 112) = *(_QWORD *)(*(_QWORD *)v75 + 112LL);
          v83 = *(_QWORD *)(v81 + 112);
          *(_QWORD *)(v83 + 104) = v82;
          if ( v31 )
          {
            *(_QWORD *)v75 = v83;
            v84 = messageHandlerList;
            v85 = (RakNet::InternalPacket *)curTime;
            if ( v83 == v81 )
              goto LABEL_117;
          }
          else
          {
            v84 = messageHandlerList;
            v85 = (RakNet::InternalPacket *)curTime;
            if ( *(_QWORD *)v75 == v81 )
            {
              *(_QWORD *)v75 = v83;
              if ( v83 == v81 )
LABEL_117:
                *(_QWORD *)v75 = 0;
            }
          }
          v86 = (v85->dataBitLength + 7) >> 3;
          input.value1 = v86;
          input.time = v69;
          DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2>::Push(
            v201,
            &input,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.h",
            0x65u);
          *(__m128i *)((char *)this + 2504) = _mm_add_epi64(
                                                _mm_shuffle_epi32((__m128i)v86, 68),
                                                _mm_loadu_si128((const __m128i *)((char *)this + 2504)));
          RakNet::ReliabilityLayer::PushPacket(this, v69, v85, 1);
          ++v85->timesSent;
          v85->nextActionTime = v69
                              + (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 176LL))(*((_QWORD *)this + 278));
          (*(void (__fastcall **)(_QWORD, RakNet::CCTimeType))(**((_QWORD **)this + 278) + 104LL))(
            *((_QWORD *)this + 278),
            v69);
          v87 = v202;
          if ( v84->list_size )
          {
            v88 = 0;
            do
            {
              v89 = v84->listArray[v88];
              v90 = *((_DWORD *)this + 570);
              (*(void (__fastcall **)(RakNet::BPSTracker::TimeAndValue2 *))(**((_QWORD **)this + 278) + 72LL))(&input);
              v91 = *(__m128i *)&v87->address.addr6.sin6_family;
              v215[0] = *((__m128i *)&v87->address.addr4 + 1);
              v214 = v91;
              v92 = v89->_vptr$PluginInterface2;
              v93 = _mm_load_si128(&v214);
              si128 = _mm_load_si128(v215);
              v94 = v89;
              v84 = messageHandlerList;
              ((void (__fastcall *)(RakNet::PluginInterface2 *, RakNet::CCTimeType, _QWORD, char *, __int64, __int64, __int64, __int64, __int64, __int64))v92[22])(
                v94,
                curTime,
                (unsigned int)(LODWORD(input.value1) + v90),
                v203,
                1,
                v95,
                v93.m128i_i64[0],
                v93.m128i_i64[1],
                si128.m128i_i64[0],
                si128.m128i_i64[1]);
              ++v88;
            }
            while ( v88 < messageHandlerList->list_size );
          }
          v75 = (char *)this + 184;
          availablePages = v196->availablePages;
          if ( stru_29FFDD8.value )
          {
            v69 = timeSent;
            v77 = curTime;
            if ( !availablePages )
              goto LABEL_129;
            *(_QWORD *)(curTime + 112) = availablePages;
            next = v196->availablePages[2].next;
            *(_QWORD *)(curTime + 104) = next;
            next[2].prev = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *)curTime;
            p_next = &v196->availablePages[2].next;
          }
          else
          {
            v69 = timeSent;
            v77 = curTime;
            if ( !availablePages )
            {
LABEL_129:
              *(_QWORD *)(v77 + 112) = v77;
              *(_QWORD *)(v77 + 104) = v77;
              v196->availablePages = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *)v77;
              goto LABEL_130;
            }
            *(_QWORD *)(curTime + 112) = availablePages;
            v99 = availablePages[2].next;
            p_next = &availablePages[2].next;
            *(_QWORD *)(curTime + 104) = v99;
            v99[2].prev = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *)curTime;
          }
          *p_next = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *)v77;
          v77 = (RakNet::CCTimeType)v196->availablePages;
LABEL_130:
          v78 = 1;
          if ( !v77 )
            goto LABEL_133;
        }
        RakNet::ReliabilityLayer::PushDatagram(this);
        if ( !v78 )
          break;
LABEL_133:
        ;
      }
      while ( (int)((unsigned int)(*v190 + 7) >> 3) < (int)v200 );
LABEL_134:
      if ( stru_29F4990.value )
      {
        v198 -= (unsigned int)(*v190 + 7) >> 3;
        *v190 = 0;
      }
      v76 = updateBitStream;
      v74 = messageHandlerList;
LABEL_137:
      if ( (int)((unsigned int)(*v190 + 7) >> 3) >= v198 )
      {
        v158 = (_DWORD *)((char *)this + 2280);
        goto LABEL_212;
      }
      v201 = (DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *)((char *)this + 240);
      *((_DWORD *)this + 577) = 0;
      v211 = (DataStructures::MemoryPool<RakNet::InternalPacket> *)((char *)this + 128);
      v200 = (DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *)((char *)this + 2480);
      v205 = (char *)this + 2280;
      while ( 1 )
      {
        v100 = *((_DWORD *)this + 78);
        v101 = *((_QWORD *)this + 20);
        v102 = (unsigned __int64)(*((_QWORD *)this + 21) - v101) >> 3;
        if ( ((unsigned int)v102 & ((_DWORD)v102 - 1)) != 0 )
          v103 = v100 % (unsigned int)v102;
        else
          v103 = v100 & (v102 - 1);
        if ( *(_QWORD *)(v101 + 8LL * v103) || (int)((unsigned int)(*v190 + 7) >> 3) >= v198 )
          goto LABEL_210;
        if ( (_DWORD)v208 )
          v104 = *((_QWORD *)this + 309) > v210;
        else
          v104 = 0;
        v105 = v201;
        *((_BYTE *)this + 464) = v104;
        if ( *((_DWORD *)this + 62) && !v104 )
        {
          while ( 1 )
          {
            v106 = v105->array->time;
            if ( !*(_QWORD *)(v106 + 64) )
            {
              DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::Pop(
                (DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false> *)v105,
                0);
              v112 = *(int *)(v106 + 92);
              --*((_DWORD *)this + v112 + 120);
              *((double *)this + v112 + 62) = *((double *)this + v112 + 62)
                                            - (double)((unsigned int)(*(_DWORD *)(v106 + 24) + 7) >> 3);
              DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
                v211,
                (RakNet::InternalPacket *)v106,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                0xF48u);
              if ( !*((_DWORD *)this + 62) )
                goto LABEL_208;
              goto LABEL_160;
            }
            v107 = *(_DWORD *)(v106 + 28);
            v108 = 24;
            if ( v107 - 2 <= 5 )
              v108 = dword_499B10[v107 - 2];
            if ( v107 == 4 || v107 == 1 )
              v108 += 24;
            v109 = (DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false> *)v105;
            if ( v107 <= 7 && (v110 = 154, _bittest(&v110, v107)) )
            {
              v111 = v190;
              v108 += 32;
            }
            else
            {
              v111 = v190;
            }
            v190 = v111;
            v113 = v108 + 80;
            if ( !*(_DWORD *)(v106 + 20) )
              v113 = v108;
            *(_DWORD *)(v106 + 56) = v113;
            v114 = *((_DWORD *)this + 576) + *(_DWORD *)(v106 + 24) + v113;
            v115 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 192LL))(*((_QWORD *)this + 278));
            if ( v114 > 8
                      * (v115
                       - (4
                        * (unsigned int)(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278))
                        + 9)) )
              goto LABEL_208;
            v116 = (unsigned int)(*(_DWORD *)(v106 + 28) - 2) < 6;
            v117 = 0x37u >> (*(_BYTE *)(v106 + 28) - 2);
            DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::Pop(v109, 0);
            v118 = *(int *)(v106 + 92);
            --*((_DWORD *)this + v118 + 120);
            LODWORD(v119) = (unsigned int)(*(_DWORD *)(v106 + 24) + 7) >> 3;
            *((double *)this + v118 + 62) = *((double *)this + v118 + 62) - (double)(int)v119;
            v120 = v116 & v117;
            v31 = v120 == 0;
            curTimea = v120;
            v121 = (RakNet::InternalPacket *)v106;
            if ( !v31 )
            {
              *(_BYTE *)(v106 + 36) = 1;
              *(_DWORD *)v106 = *((_DWORD *)this + 78);
              *(_QWORD *)(v106 + 48) = timeSent
                                     + (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 176LL))(*((_QWORD *)this + 278));
              v122 = *(_DWORD *)v106;
              v123 = *((_QWORD *)this + 20);
              v124 = (unsigned __int64)(*((_QWORD *)this + 21) - v123) >> 3;
              if ( ((unsigned int)v124 & ((_DWORD)v124 - 1)) != 0 )
                v125 = v122 % (unsigned int)v124;
              else
                v125 = v122 & (v124 - 1);
              *(_QWORD *)(v123 + 8LL * v125) = v106;
              if ( *(_BYTE *)(v106 + 90) )
                ++*((_DWORD *)this + 144);
              ++*((_DWORD *)this + 132);
              v130 = *(_DWORD *)(v106 + 24) + 7;
              v119 = v130 >> 3;
              *((_QWORD *)this + 67) += v119;
              *((_DWORD *)this + 558) += (*(_DWORD *)(v106 + 56) + v130) >> 3;
              v131 = *((_DWORD *)this + 559);
              if ( v131 <= (unsigned int)&loc_FFFFFE )
                *((_DWORD *)this + 559) = v131 + 1;
              v132 = v196->availablePages;
              if ( stru_29FFDD8.value )
              {
                if ( v132 )
                {
                  *(_QWORD *)(v106 + 112) = v132;
                  v133 = v196->availablePages[2].next;
                  *(_QWORD *)(v106 + 104) = v133;
                  v133[2].prev = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *)v106;
                  v134 = &v196->availablePages[2].next;
LABEL_186:
                  *v134 = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *)v106;
                  *((_DWORD *)this + 78) = (*((_DWORD *)this + 78) + 1) & 0xFFFFFF;
                  goto LABEL_200;
                }
              }
              else if ( v132 )
              {
                *(_QWORD *)(v106 + 112) = v132;
                v135 = v132[2].next;
                v134 = &v132[2].next;
                *(_QWORD *)(v106 + 104) = v135;
                v135[2].prev = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *)v106;
                goto LABEL_186;
              }
              *(_QWORD *)(v106 + 112) = v106;
              *(_QWORD *)(v106 + 104) = v106;
              v134 = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page **)((char *)this + 184);
              goto LABEL_186;
            }
            if ( *(_DWORD *)(v106 + 28) != 5 )
              goto LABEL_200;
            (*(void (__fastcall **)(RakNet::BPSTracker::TimeAndValue2 *))(**((_QWORD **)this + 278) + 72LL))(&input);
            v126 = (*((_DWORD *)this + 570) + LODWORD(input.value1)) & 0xFFFFFF;
            sendReceiptSerial = v121->sendReceiptSerial;
            v119 = timeSent
                 + (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 176LL))(*((_QWORD *)this + 278));
            v127 = *((unsigned int *)this + 28);
            if ( (_DWORD)v127 == *((_DWORD *)this + 29) )
              break;
            v129 = (char *)*((_QWORD *)this + 13);
            v136 = sendReceiptSerial;
LABEL_199:
            v143 = 16LL * (unsigned int)v127;
            *(_DWORD *)&v129[v143] = v126;
            *(_DWORD *)&v129[v143 + 4] = v136;
            *(_QWORD *)&v129[v143 + 8] = v119;
            ++*((_DWORD *)this + 28);
            LODWORD(v119) = (v121->dataBitLength + 7) >> 3;
            v74 = messageHandlerList;
LABEL_200:
            v144 = (unsigned int)v119;
            input.value1 = (unsigned int)v119;
            input.time = timeSent;
            DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2>::Push(
              v200,
              &input,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.h",
              0x65u);
            *((__m128i *)this + 154) = _mm_add_epi64(
                                         _mm_shuffle_epi32((__m128i)v144, 68),
                                         _mm_loadu_si128((const __m128i *)this + 154));
            RakNet::ReliabilityLayer::PushPacket(this, timeSent, v121, curTimea & 1);
            curTimeb = (RakNet::CCTimeType)v121;
            ++v121->timesSent;
            v145 = (unsigned int)v203;
            if ( v74->list_size )
            {
              v146 = 0;
              do
              {
                v147 = v74->listArray[v146];
                v148 = *((_DWORD *)this + 570);
                (*(void (__fastcall **)(RakNet::BPSTracker::TimeAndValue2 *))(**((_QWORD **)this + 278) + 72LL))(&input);
                v149 = *(__m128i *)&v202->address.addr6.sin6_family;
                v213 = *((__m128i *)&v202->address.addr4 + 1);
                v212 = v149;
                v150 = v147->_vptr$PluginInterface2;
                v151 = _mm_load_si128(&v212);
                v186 = _mm_load_si128(&v213);
                v152 = v147;
                v74 = messageHandlerList;
                ((void (__fastcall *)(RakNet::PluginInterface2 *, RakNet::CCTimeType, _QWORD, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64))v150[22])(
                  v152,
                  curTimeb,
                  (unsigned int)(LODWORD(input.value1) + v148),
                  v145,
                  1,
                  v153,
                  v151.m128i_i64[0],
                  v151.m128i_i64[1],
                  v186.m128i_i64[0],
                  v186.m128i_i64[1]);
                ++v146;
              }
              while ( v146 < messageHandlerList->list_size );
            }
            v154 = *((_DWORD *)this + 78);
            v155 = *((_QWORD *)this + 20);
            v156 = (unsigned __int64)(*((_QWORD *)this + 21) - v155) >> 3;
            if ( ((unsigned int)v156 & ((_DWORD)v156 - 1)) != 0 )
              v157 = v154 % (unsigned int)v156;
            else
              v157 = v154 & (v156 - 1);
            v105 = v201;
            if ( *(_QWORD *)(v155 + 8LL * v157) || !*((_DWORD *)this + 62) )
              goto LABEL_208;
LABEL_160:
            if ( *((_BYTE *)this + 464) )
              goto LABEL_208;
          }
          v209 = v119;
          v128 = 2 * v127;
          if ( !(_DWORD)v127 )
            v128 = 16;
          *((_DWORD *)this + 29) = v128;
          if ( v128 )
            v129 = (char *)operator new[](saturated_mul(0x10u, v128));
          else
            v129 = 0;
          v137 = (char *)*((_QWORD *)this + 13);
          if ( !v137 )
          {
LABEL_198:
            *((_QWORD *)this + 13) = v129;
            v136 = sendReceiptSerial;
            v119 = v209;
            goto LABEL_199;
          }
          if ( (_DWORD)v127 )
          {
            v138 = v127 & 1;
            if ( (_DWORD)v127 == 1 )
            {
              v139 = 0;
            }
            else
            {
              v140 = v127 - v138;
              v141 = 20;
              v139 = 0;
              do
              {
                *(_DWORD *)&v129[v141 - 20] = *(_DWORD *)&v137[v141 - 20];
                *(_DWORD *)&v129[v141 - 8] = *(_DWORD *)&v137[v141 - 8];
                *(_QWORD *)&v129[v141 - 16] = *(_QWORD *)&v137[v141 - 16];
                *(_DWORD *)&v129[v141 - 4] = *(_DWORD *)&v137[v141 - 4];
                *(_DWORD *)&v129[v141 + 8] = *(_DWORD *)&v137[v141 + 8];
                *(_QWORD *)&v129[v141] = *(_QWORD *)&v137[v141];
                v139 += 2;
                v141 += 32;
              }
              while ( v140 != v139 );
              if ( !v138 )
                goto LABEL_197;
            }
            v142 = 16 * v139;
            *(_DWORD *)&v129[v142] = *(_DWORD *)&v137[v142];
            *(_DWORD *)&v129[v142 + 12] = *(_DWORD *)&v137[v142 + 12];
            *(_QWORD *)&v129[v142 + 4] = *(_QWORD *)&v137[v142 + 4];
          }
LABEL_197:
          operator delete[](v137);
          LODWORD(v127) = *((_DWORD *)this + 28);
          goto LABEL_198;
        }
LABEL_208:
        if ( !*((_DWORD *)this + 576) )
          break;
        RakNet::ReliabilityLayer::PushDatagram(this);
        v76 = updateBitStream;
      }
      v76 = updateBitStream;
LABEL_210:
      v158 = v205;
LABEL_212:
      v159 = v202;
      if ( *v158 )
      {
        v203 = (char *)this + 608;
        v160 = 0;
        do
        {
          if ( v160 )
          {
            v207.isContinuousSend = 1;
            v161 = 0;
          }
          else
          {
            v161 = 1;
          }
          (*(void (__fastcall **)(RakNet::BPSTracker::TimeAndValue2 *))(**((_QWORD **)this + 278) + 64LL))(&input);
          v207.datagramNumber.val = input.value1;
          v191 = v160;
          if ( v161 )
          {
            v162 = (unsigned int *)*((_QWORD *)this + 284);
            v163 = 0;
          }
          else
          {
            v164 = *((_QWORD *)this + 284);
            v165 = v160;
            v163 = *(_DWORD *)(v164 + 4LL * (unsigned int)(v160 - 1));
            v162 = (unsigned int *)(v164 + 4 * v165);
          }
          v166 = *v162;
          timeSenta = RakNet::GetTimeUS();
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278)) )
            v207.sourceSystemTime = RakNet::GetTimeUS();
          RakNet::BitStream::Reset(v76);
          v167 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278));
          v168 = &v207;
          v169.val = (unsigned int)v76;
          DatagramHeaderFormat::Serialize(&v207, v76, v167);
          if ( v163 >= (unsigned int)v166 )
          {
            LOBYTE(v173) = 0;
          }
          else
          {
            v171 = v163;
            v172 = 0;
            v173 = 0;
            do
            {
              v174 = *(uint32_t **)(*((_QWORD *)this + 280) + 8 * v171);
              if ( v174[7] >= 2 )
              {
                v175 = *v174;
                if ( v172 )
                {
                  v168 = (DatagramHeaderFormat *)((char *)this + 64);
                  v176 = DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Allocate(
                           (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *)this + 2,
                           "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                           0xFFDu);
                  v172->next = v176;
                  v176->messageNumber.val = v175;
                  v176->next = 0;
                  v172 = v172->next;
                }
                else
                {
                  messageNumber.val = *v174;
                  v168 = (DatagramHeaderFormat *)this;
                  v172 = RakNet::ReliabilityLayer::AddFirstToDatagramHistory(
                           this,
                           v169,
                           (RakNet::MessageNumberType)&messageNumber,
                           timeSenta);
                }
                v76 = updateBitStream;
              }
              v177 = *(const RakNet::InternalPacket **)(*((_QWORD *)this + 280) + 8 * v171);
              if ( v177->isJoinData )
              {
                timesSent = v177->timesSent;
                v179 = timesSent;
                if ( (unsigned __int8)v173 >= timesSent )
                  v179 = v173;
                v168 = (DatagramHeaderFormat *)((v177->headerLength + 7) >> 3);
                v31 = timesSent == 1;
                v170 = v203;
                if ( v31 )
                  v170 = (char *)this + 600;
                *(_QWORD *)v170 += (unsigned int)v168 + ((v177->dataBitLength + 7) >> 3);
                v173 = v179;
              }
              v169.val = (unsigned int)v76;
              RakNet::ReliabilityLayer::WriteToBitStreamFromInternalPacket(
                (RakNet::ReliabilityLayer *)v168,
                v76,
                v177,
                (RakNet::CCTimeType)v170);
              ++v171;
            }
            while ( v166 != v171 );
            v159 = v202;
            if ( v172 )
            {
              if ( v76->isJoinData )
                goto LABEL_238;
              goto LABEL_244;
            }
          }
          RakNet::ReliabilityLayer::AddFirstToDatagramHistory(this, v169, timeSenta);
          if ( v76->isJoinData )
          {
LABEL_238:
            if ( (_BYTE)v173 == 1 )
              ++*((_DWORD *)this + 154);
            else
              ++*((_DWORD *)this + 155);
          }
LABEL_244:
          v180 = (__int64 *)*((_QWORD *)this + 278);
          v181 = 4 * (unsigned int)(*(unsigned __int8 (__fastcall **)(__int64 *))(*v180 + 224))(v180) + 49;
          v182 = *v180;
          v183 = v180;
          v184 = timeSenta;
          (*(void (__fastcall **)(__int64 *, RakNet::TimeUS, __int64))(v182 + 80))(v183, timeSenta, v181);
          RakNet::ReliabilityLayer::SendBitStream(this, v199, v159, v76, timeSenta);
          v31 = *((_DWORD *)this + 62) == 0;
          *((_BYTE *)this + 2144) = *((_DWORD *)this + 62) != 0;
          if ( v31 )
            v184 = 0;
          *((_QWORD *)this + 290) = v184;
          v160 = v191 + 1;
        }
        while ( v191 + 1 < (unsigned __int64)*((unsigned int *)this + 570) );
      }
      RakNet::ReliabilityLayer::ClearPacketsAndDatagrams(this);
      v71 = *((_DWORD *)this + 62);
      *((_BYTE *)this + 2144) = v71 != 0;
    }
    else
    {
      v71 = *((_DWORD *)this + 62);
    }
    return v71 == 0;
  }
  if ( byte_2A34B40 )
    FLog::FastLogFormatted(byte_2A34B40, "AckTimeout: Last Packet received time: %d ms", v11 - v38);
  *((_BYTE *)this + 320) = 1;
  return 1;
}


// Address: 0xe76b50 | Name: _ZN6RakNet16ReliabilityLayer30RemoveFromUnreliableLinkedListEPNS_14InternalPacketE
void __fastcall RakNet::ReliabilityLayer::RemoveFromUnreliableLinkedList(
        RakNet::ReliabilityLayer *this,
        RakNet::InternalPacket *internalPacket)
{
  PacketReliability reliability; // eax
  int v3; // ecx
  RakNet::InternalPacket *unreliablePrev; // rcx
  RakNet::InternalPacket *unreliableNext; // rax

  reliability = internalPacket->reliability;
  if ( (unsigned int)reliability <= PacketReliability::UNRELIABLE_WITH_ACK_RECEIPT )
  {
    v3 = 35;
    if ( _bittest(&v3, reliability) )
    {
      unreliablePrev = internalPacket->unreliablePrev;
      unreliablePrev->unreliableNext = internalPacket->unreliableNext;
      unreliableNext = internalPacket->unreliableNext;
      unreliableNext->unreliablePrev = unreliablePrev;
      if ( *((RakNet::InternalPacket **)this + 24) == internalPacket )
      {
        *((_QWORD *)this + 24) = unreliableNext;
        if ( unreliableNext == internalPacket )
          *((_QWORD *)this + 24) = 0;
      }
    }
  }
}


// Address: 0xe76bb0 | Name: _ZN6RakNet16ReliabilityLayer10AckTimeoutEm
bool __fastcall RakNet::ReliabilityLayer::AckTimeout(RakNet::ReliabilityLayer *this, RakNet::Time curTime)
{
  return *((unsigned int *)this + 58) - curTime >= 0x2711
      && curTime - *((unsigned int *)this + 58) > *((unsigned int *)this + 81);
}


// Address: 0xe76be0 | Name: _ZN6RakNet16ReliabilityLayer8SendACKsEiRNS_13SystemAddressEmRNS_9BitStreamE
void __fastcall RakNet::ReliabilityLayer::SendACKs(
        RakNet::ReliabilityLayer *this,
        RakNet::SOCKET s,
        RakNet::SystemAddress *systemAddress,
        RakNet::CCTimeType time,
        RakNet::BitStream *updateBitStream)
{
  int v7; // r15d
  int v8; // ebx
  RakNet::CCTimeType TimeUS; // r13
  char v10; // al
  RakNet::BitSize_t v11; // r15d
  char v12; // r14
  float v13; // xmm0_4
  bool v14; // al
  char v15; // al
  RakNet::CCTimeType v16; // rax
  RakNet::CCTimeType v17; // rcx
  __int64 v18; // rbx
  unsigned int v19; // eax
  bool v20; // [rsp+7h] [rbp-91h] BYREF
  RakNet::uint24_t inTemplateVar; // [rsp+8h] [rbp-90h] BYREF
  RakNet::CCTimeType v22; // [rsp+10h] [rbp-88h] BYREF
  RakNet::SOCKET v23; // [rsp+1Ch] [rbp-7Ch]
  RakNet::CCTimeType v24; // [rsp+20h] [rbp-78h]
  RakNet::CCTimeType v25; // [rsp+28h] [rbp-70h] BYREF
  DatagramHeaderFormat v26; // [rsp+30h] [rbp-68h] BYREF
  DataStructures::RangeList<RakNet::uint24_t> *v27; // [rsp+48h] [rbp-50h]
  RakNet::SystemAddress *v28; // [rsp+50h] [rbp-48h]
  double v29; // [rsp+58h] [rbp-40h] BYREF
  char v30[56]; // [rsp+60h] [rbp-38h] BYREF

  v24 = time;
  v28 = systemAddress;
  v23 = s;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 192LL))(*((_QWORD *)this + 278));
  v8 = 8
     * (v7
      - (4 * (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278))
       + 9));
  TimeUS = RakNet::GetTimeUS();
  v10 = (*(__int64 (__fastcall **)(_QWORD, RakNet::CCTimeType *, RakNet::CCTimeType *))(**((_QWORD **)this + 278) + 168LL))(
          *((_QWORD *)this + 278),
          &v25,
          &v22);
  v11 = v8 - 6;
  if ( !v10 )
    v11 = v8;
  if ( *((_DWORD *)this + 590) )
  {
    v12 = v10;
    v27 = (DataStructures::RangeList<RakNet::uint24_t> *)((char *)this + 2352);
    do
    {
      RakNet::BitStream::Reset(updateBitStream);
      *(_WORD *)&v26.isACK = 1;
      v26.hasAckTimestamps = v12 & 1;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278)) )
        v26.sourceSystemTime = v24;
      if ( *((_BYTE *)this + 2384) )
      {
        (*(void (__fastcall **)(_QWORD, RakNet::CCTimeType, bool *, char *, double *))(**((_QWORD **)this + 278) + 144LL))(
          *((_QWORD *)this + 278),
          v24,
          &v20,
          v30,
          &v29);
        v13 = v29;
        v26.AS = v13;
        v14 = v20;
      }
      else
      {
        v14 = 0;
      }
      v26.hasBAndAS = v14;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278)) )
        v26.sourceSystemTime = *((_QWORD *)this + 277);
      RakNet::BitStream::Reset(updateBitStream);
      v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278));
      DatagramHeaderFormat::Serialize(&v26, updateBitStream, v15);
      DataStructures::RangeList<RakNet::uint24_t>::Serialize(v27, updateBitStream, v11, 1);
      if ( (v12 & 1) != 0 && !*((_DWORD *)this + 590) )
      {
        v16 = TimeUS - v25;
        v17 = TimeUS - v22;
        v25 = v16;
        v22 = TimeUS - v22;
        if ( v16 - 1 <= (unsigned __int64)&loc_FFFFFE && v17 - 1 <= (unsigned __int64)&loc_FFFFFE )
        {
          inTemplateVar.val = v16 & 0xFFFFFF;
          RakNet::BitStream::Write<RakNet::uint24_t>(updateBitStream, &inTemplateVar);
          inTemplateVar.val = v22 & 0xFFFFFF;
          RakNet::BitStream::Write<RakNet::uint24_t>(updateBitStream, &inTemplateVar);
        }
      }
      RakNet::ReliabilityLayer::SendBitStream(this, v23, v28, updateBitStream, TimeUS);
      v18 = *((_QWORD *)this + 278);
      v19 = (*((__int64 (__fastcall **)(RakNet::BitStream *))updateBitStream->_vptr$AbstractBitStream + 3))(updateBitStream);
      (*(void (__fastcall **)(__int64, RakNet::CCTimeType, _QWORD))(*(_QWORD *)v18 + 152LL))(v18, TimeUS, v19);
      v12 = 0;
    }
    while ( *((_DWORD *)this + 590) );
  }
}


// Address: 0xe76e50 | Name: _ZN6RakNet16ReliabilityLayer44GetMaxDatagramSizeExcludingMessageHeaderBitsEv
RakNet::BitSize_t __fastcall RakNet::ReliabilityLayer::GetMaxDatagramSizeExcludingMessageHeaderBits(
        RakNet::ReliabilityLayer *this)
{
  int v1; // ebp

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 192LL))(*((_QWORD *)this + 278));
  return 8
       * (v1
        - (4 * (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 278) + 224LL))(*((_QWORD *)this + 278))
         + 9));
}


// Address: 0xe76e90 | Name: _ZN6RakNet16ReliabilityLayer13SendBitStreamEiRNS_13SystemAddressEPNS_9BitStreamEm
void __fastcall RakNet::ReliabilityLayer::SendBitStream(
        RakNet::ReliabilityLayer *this,
        RakNet::SOCKET s,
        RakNet::SystemAddress *systemAddress,
        RakNet::BitStream *bitStream,
        RakNet::CCTimeType currentTime)
{
  int v8; // r15d
  int v9; // eax
  _DWORD *v10; // r12
  const void *v11; // rax
  RakNet::TimeMS v12; // eax
  _QWORD *v13; // r15
  unsigned int v14; // ecx
  unsigned int v15; // r9d
  unsigned int i; // ebp
  unsigned int v17; // esi
  unsigned int v18; // ebx
  unsigned int v19; // r8d
  unsigned int v20; // esi
  int v21; // ecx
  unsigned int v22; // edx
  unsigned int v23; // r11d
  const char *v24; // rsi
  int v25; // r15d
  __int64 v26; // r13
  __int64 v27; // rax
  unsigned int v28; // r10d
  unsigned int v29; // edx
  unsigned int v30; // esi
  unsigned int v31; // ecx
  unsigned int v32; // edi
  unsigned int v34; // ecx
  unsigned int n; // [rsp+Ch] [rbp-4Ch]
  RakNet::BPSTracker::TimeAndValue2 n_4; // [rsp+10h] [rbp-48h] BYREF
  RakNet::CCTimeType v37; // [rsp+20h] [rbp-38h]

  v37 = currentTime;
  n = (*((__int64 (__fastcall **)(RakNet::BitStream *))bitStream->_vptr$AbstractBitStream + 3))(bitStream);
  if ( !stru_29F54C8.value )
    goto LABEL_22;
  if ( *((double *)this + 274) > 0.0 && *((double *)this + 274) > frandomMT() )
    return;
  v8 = *((_DWORD *)this + 550);
  v9 = *((_DWORD *)this + 551);
  if ( !v8 )
  {
    if ( !v9 )
      goto LABEL_22;
    goto LABEL_8;
  }
  if ( v9 )
  {
LABEL_8:
    v8 += randomMT() % *((_DWORD *)this + 551);
    if ( v8 )
      goto LABEL_9;
LABEL_22:
    n_4.value1 = n;
    n_4.time = v37;
    DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2>::Push(
      (DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *)this + 110,
      &n_4,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.h",
      0x65u);
    *((__m128i *)this + 164) = _mm_add_epi64(
                                 _mm_shuffle_epi32((__m128i)n, 68),
                                 _mm_loadu_si128((const __m128i *)this + 164));
    v24 = (const char *)(*((__int64 (__fastcall **)(RakNet::BitStream *))bitStream->_vptr$AbstractBitStream + 2))(bitStream);
    v25 = RakNet::SocketLayer::SendTo(
            s,
            v24,
            n,
            systemAddress,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            2459);
    if ( stru_29F4990.value )
    {
      v26 = *((_QWORD *)this + 278);
      v27 = (*((__int64 (__fastcall **)(RakNet::BitStream *))bitStream->_vptr$AbstractBitStream + 2))(bitStream);
      (*(void (__fastcall **)(__int64, RakNet::CCTimeType, __int64, _QWORD))(*(_QWORD *)v26 + 88LL))(v26, v37, v27, n);
    }
    if ( bitStream->isJoinData )
      *((_QWORD *)this + 74) += n;
    if ( v25 == 1 )
    {
      if ( byte_2A34B48 )
        FLog::FastLog(byte_2A34B48, "Could not send data, poor connection?", 0);
    }
    else if ( v25 == 2 && stru_29F4960.value )
    {
      if ( byte_2A34B48 )
        FLog::FastLog(byte_2A34B48, "Could not send data to server/client, network/host unreachable!", 0);
      *((_BYTE *)this + 320) = 1;
    }
    else
    {
      *((_QWORD *)this + 70) += n;
    }
    return;
  }
LABEL_9:
  v10 = operator new(0x5E0u);
  n_4.value1 = (uint64_t)v10;
  v11 = (const void *)(*((__int64 (__fastcall **)(RakNet::BitStream *))bitStream->_vptr$AbstractBitStream + 2))(bitStream);
  memcpy(v10 + 1, v11, n);
  *v10 = s;
  v10[374] = n;
  v12 = v8 + RakNet::GetTimeMS();
  v10[375] = v12;
  v13 = (_QWORD *)((char *)this + 2168);
  v14 = *((_DWORD *)this + 544);
  v15 = *((_DWORD *)this + 545);
  for ( i = 0; ; ++i )
  {
    v17 = v15 - v14;
    if ( v15 < v14 )
      v17 = v15 - v14 + *((_DWORD *)this + 546);
    if ( i >= v17 )
    {
      DataStructures::Queue<RakNet::ReliabilityLayer::DataAndTime *>::Push(
        (DataStructures::Queue<RakNet::ReliabilityLayer::DataAndTime *> *)((char *)this + 2168),
        (RakNet::ReliabilityLayer::DataAndTime *const *)&n_4,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0x97Bu);
      return;
    }
    v18 = *((_DWORD *)this + 546);
    if ( v14 + i < v18 )
      v18 = 0;
    if ( v12 < *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 271) + 8LL * (v14 + i - v18)) + 1500LL) )
      break;
  }
  DataStructures::Queue<RakNet::ReliabilityLayer::DataAndTime *>::Push(
    (DataStructures::Queue<RakNet::ReliabilityLayer::DataAndTime *> *)((char *)this + 2168),
    (RakNet::ReliabilityLayer::DataAndTime *const *)&n_4,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
    0x975u);
  v19 = *((_DWORD *)this + 544);
  v20 = *((_DWORD *)this + 545);
  v21 = v20 - v19;
  if ( v20 < v19 )
    v21 = *((_DWORD *)this + 546) + v20 - v19;
  if ( v21 != 1 )
  {
    v22 = v20 - v19;
    v23 = *((_DWORD *)this + 546);
    if ( v20 < v19 )
      v22 = v23 + v20 - v19;
    if ( v22 - 2 >= i )
    {
      v28 = v19 - 1;
      v29 = v22 - 3;
      v30 = v19 - 2;
      do
      {
        v31 = v23;
        if ( v28 + v29 + 3 < v23 )
          v31 = 0;
        v32 = v23;
        if ( v30 + v29 + 3 < v23 )
          v32 = 0;
        *(_QWORD *)(*v13 + 8LL * (v28 + v29 - v31 + 3)) = *(_QWORD *)(*v13 + 8LL * (v30 + v29 - v32 + 3));
        if ( v29 == -1 )
          break;
      }
      while ( v29-- >= i );
    }
    v34 = 0;
    if ( v19 + i >= v23 )
      v34 = v23;
    *(_QWORD *)(*v13 + 8LL * (i + v19 - v34)) = n_4.value1;
  }
}


// Address: 0xe77240 | Name: _ZNK6RakNet16ReliabilityLayer17ResendListIsEmptyEv
bool __fastcall RakNet::ReliabilityLayer::ResendListIsEmpty(const RakNet::ReliabilityLayer *this)
{
  return *((_QWORD *)this + 23) == 0;
}


// Address: 0xe77250 | Name: _ZN6RakNet16ReliabilityLayer24ResetPacketsAndDatagramsEv
void __fastcall RakNet::ReliabilityLayer::ResetPacketsAndDatagrams(RakNet::ReliabilityLayer *this)
{
  unsigned int v2; // eax
  void *v3; // rdi
  unsigned int v4; // eax
  void *v5; // rdi
  unsigned int v6; // eax
  void *v7; // rdi
  unsigned int v8; // eax
  void *v9; // rdi

  v2 = *((_DWORD *)this + 563);
  if ( v2 )
  {
    if ( v2 >= 0x201 )
    {
      v3 = (void *)*((_QWORD *)this + 280);
      if ( v3 )
        operator delete[](v3);
      *((_DWORD *)this + 563) = 0;
      *((_QWORD *)this + 280) = 0;
    }
    *((_DWORD *)this + 562) = 0;
  }
  v4 = *((_DWORD *)this + 567);
  if ( v4 )
  {
    if ( v4 >= 0x201 )
    {
      v5 = (void *)*((_QWORD *)this + 282);
      if ( v5 )
        operator delete[](v5);
      *((_DWORD *)this + 567) = 0;
      *((_QWORD *)this + 282) = 0;
    }
    *((_DWORD *)this + 566) = 0;
  }
  v6 = *((_DWORD *)this + 571);
  if ( v6 )
  {
    if ( v6 >= 0x201 )
    {
      v7 = (void *)*((_QWORD *)this + 284);
      if ( v7 )
        operator delete[](v7);
      *((_DWORD *)this + 571) = 0;
      *((_QWORD *)this + 284) = 0;
    }
    *((_DWORD *)this + 570) = 0;
  }
  v8 = *((_DWORD *)this + 575);
  if ( v8 )
  {
    if ( v8 >= 0x201 )
    {
      v9 = (void *)*((_QWORD *)this + 286);
      if ( v9 )
        operator delete[](v9);
      *((_DWORD *)this + 575) = 0;
      *((_QWORD *)this + 286) = 0;
    }
    *((_DWORD *)this + 574) = 0;
  }
  *((_DWORD *)this + 576) = 0;
}


// Address: 0xe77370 | Name: _ZN6RakNet16ReliabilityLayer12PushDatagramEv
void __fastcall RakNet::ReliabilityLayer::PushDatagram(RakNet::ReliabilityLayer *this)
{
  int v2; // r15d
  __int64 v3; // rbp
  int v4; // eax
  __int64 v5; // rax
  unsigned __int64 v6; // kr00_8
  size_t v7; // rdi
  char *v8; // rbx
  char *v9; // rdi
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rsi
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int128 v26; // xmm1
  __int64 v27; // rbp
  unsigned int v28; // r15d
  int v29; // eax
  __int64 v30; // rax
  unsigned __int64 v31; // kr10_8
  size_t v32; // rdi
  char *v33; // rbx
  char *v34; // rdi
  __int64 v35; // rax
  unsigned __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rbp
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rsi
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int128 v51; // xmm1

  if ( *((_DWORD *)this + 576) )
  {
    v2 = *((_DWORD *)this + 562);
    v3 = *((unsigned int *)this + 570);
    if ( (_DWORD)v3 != *((_DWORD *)this + 571) )
    {
      v8 = (char *)*((_QWORD *)this + 284);
      goto LABEL_35;
    }
    v4 = 16;
    if ( (_DWORD)v3 )
      v4 = 2 * v3;
    *((_DWORD *)this + 571) = v4;
    if ( v4 )
    {
      v6 = v4;
      v5 = 4LL * v4;
      v7 = -1;
      if ( is_mul_ok(4u, v6) )
        v7 = v5;
      v8 = (char *)operator new[](v7);
    }
    else
    {
      v8 = 0;
    }
    v9 = (char *)*((_QWORD *)this + 284);
    if ( !v9 )
    {
LABEL_34:
      *((_QWORD *)this + 284) = v8;
LABEL_35:
      *(_DWORD *)&v8[4 * (unsigned int)v3] = v2;
      ++*((_DWORD *)this + 570);
      v27 = *((unsigned int *)this + 574);
      v28 = (unsigned int)(*((_DWORD *)this + 576) + 7) >> 3;
      if ( (_DWORD)v27 != *((_DWORD *)this + 575) )
      {
        v33 = (char *)*((_QWORD *)this + 286);
LABEL_68:
        *(_DWORD *)&v33[4 * (unsigned int)v27] = v28;
        ++*((_DWORD *)this + 574);
        *((_DWORD *)this + 576) = 0;
        return;
      }
      v29 = 16;
      if ( (_DWORD)v27 )
        v29 = 2 * v27;
      *((_DWORD *)this + 575) = v29;
      if ( v29 )
      {
        v31 = v29;
        v30 = 4LL * v29;
        v32 = -1;
        if ( is_mul_ok(4u, v31) )
          v32 = v30;
        v33 = (char *)operator new[](v32);
      }
      else
      {
        v33 = 0;
      }
      v34 = (char *)*((_QWORD *)this + 286);
      if ( !v34 )
      {
LABEL_67:
        *((_QWORD *)this + 286) = v33;
        goto LABEL_68;
      }
      if ( !(_DWORD)v27 )
        goto LABEL_66;
      if ( (unsigned int)v27 <= 7 || v33 < &v34[4 * v27] && v34 < &v33[4 * v27] )
      {
        v35 = 0;
LABEL_50:
        v36 = v27 + ~v35;
        if ( (v27 & 3) != 0 )
        {
          v37 = -(v27 & 3);
          do
          {
            *(_DWORD *)&v33[4 * v35] = *(_DWORD *)&v34[4 * v35];
            ++v35;
            ++v37;
          }
          while ( v37 );
        }
        if ( v36 >= 3 )
        {
          v38 = v27 - v35;
          v39 = (__int64)&v33[4 * v35 + 12];
          v40 = (__int64)&v34[4 * v35 + 12];
          v41 = 0;
          do
          {
            *(_DWORD *)(v39 + 4 * v41 - 12) = *(_DWORD *)(v40 + 4 * v41 - 12);
            *(_DWORD *)(v39 + 4 * v41 - 8) = *(_DWORD *)(v40 + 4 * v41 - 8);
            *(_DWORD *)(v39 + 4 * v41 - 4) = *(_DWORD *)(v40 + 4 * v41 - 4);
            *(_DWORD *)(v39 + 4 * v41) = *(_DWORD *)(v40 + 4 * v41);
            v41 += 4;
          }
          while ( v38 != v41 );
        }
        goto LABEL_66;
      }
      v35 = (unsigned int)v27 & 0xFFFFFFF8;
      v42 = ((unsigned __int8)((unsigned __int64)(v35 - 8) >> 3) + 1) & 3;
      if ( (unsigned __int64)(v35 - 8) >= 0x18 )
      {
        v44 = v42 - (((unsigned __int64)(v35 - 8) >> 3) + 1);
        v43 = 0;
        do
        {
          v45 = *(_OWORD *)&v34[4 * v43 + 16];
          *(_OWORD *)&v33[4 * v43] = *(_OWORD *)&v34[4 * v43];
          *(_OWORD *)&v33[4 * v43 + 16] = v45;
          v46 = *(_OWORD *)&v34[4 * v43 + 48];
          *(_OWORD *)&v33[4 * v43 + 32] = *(_OWORD *)&v34[4 * v43 + 32];
          *(_OWORD *)&v33[4 * v43 + 48] = v46;
          v47 = *(_OWORD *)&v34[4 * v43 + 80];
          *(_OWORD *)&v33[4 * v43 + 64] = *(_OWORD *)&v34[4 * v43 + 64];
          *(_OWORD *)&v33[4 * v43 + 80] = v47;
          v48 = *(_OWORD *)&v34[4 * v43 + 112];
          *(_OWORD *)&v33[4 * v43 + 96] = *(_OWORD *)&v34[4 * v43 + 96];
          *(_OWORD *)&v33[4 * v43 + 112] = v48;
          v43 += 32;
          v44 += 4;
        }
        while ( v44 );
        if ( (((unsigned __int8)((unsigned __int64)(v35 - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_65:
          if ( v35 != v27 )
            goto LABEL_50;
LABEL_66:
          operator delete[](v34);
          LODWORD(v27) = *((_DWORD *)this + 574);
          goto LABEL_67;
        }
      }
      else
      {
        v43 = 0;
        if ( (((unsigned __int8)((unsigned __int64)(v35 - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_65;
      }
      v49 = 4 * v43 + 16;
      v50 = -v42;
      do
      {
        v51 = *(_OWORD *)&v34[v49];
        *(_OWORD *)&v33[v49 - 16] = *(_OWORD *)&v34[v49 - 16];
        *(_OWORD *)&v33[v49] = v51;
        v49 += 32;
        ++v50;
      }
      while ( v50 );
      goto LABEL_65;
    }
    if ( !(_DWORD)v3 )
      goto LABEL_33;
    if ( (unsigned int)v3 <= 7 || v8 < &v9[4 * v3] && v9 < &v8[4 * v3] )
    {
      v10 = 0;
LABEL_17:
      v11 = v3 + ~v10;
      if ( (v3 & 3) != 0 )
      {
        v12 = -(v3 & 3);
        do
        {
          *(_DWORD *)&v8[4 * v10] = *(_DWORD *)&v9[4 * v10];
          ++v10;
          ++v12;
        }
        while ( v12 );
      }
      if ( v11 >= 3 )
      {
        v13 = v3 - v10;
        v14 = (__int64)&v8[4 * v10 + 12];
        v15 = (__int64)&v9[4 * v10 + 12];
        v16 = 0;
        do
        {
          *(_DWORD *)(v14 + 4 * v16 - 12) = *(_DWORD *)(v15 + 4 * v16 - 12);
          *(_DWORD *)(v14 + 4 * v16 - 8) = *(_DWORD *)(v15 + 4 * v16 - 8);
          *(_DWORD *)(v14 + 4 * v16 - 4) = *(_DWORD *)(v15 + 4 * v16 - 4);
          *(_DWORD *)(v14 + 4 * v16) = *(_DWORD *)(v15 + 4 * v16);
          v16 += 4;
        }
        while ( v13 != v16 );
      }
      goto LABEL_33;
    }
    v10 = (unsigned int)v3 & 0xFFFFFFF8;
    v17 = ((unsigned __int8)((unsigned __int64)(v10 - 8) >> 3) + 1) & 3;
    if ( (unsigned __int64)(v10 - 8) >= 0x18 )
    {
      v19 = v17 - (((unsigned __int64)(v10 - 8) >> 3) + 1);
      v18 = 0;
      do
      {
        v20 = *(_OWORD *)&v9[4 * v18 + 16];
        *(_OWORD *)&v8[4 * v18] = *(_OWORD *)&v9[4 * v18];
        *(_OWORD *)&v8[4 * v18 + 16] = v20;
        v21 = *(_OWORD *)&v9[4 * v18 + 48];
        *(_OWORD *)&v8[4 * v18 + 32] = *(_OWORD *)&v9[4 * v18 + 32];
        *(_OWORD *)&v8[4 * v18 + 48] = v21;
        v22 = *(_OWORD *)&v9[4 * v18 + 80];
        *(_OWORD *)&v8[4 * v18 + 64] = *(_OWORD *)&v9[4 * v18 + 64];
        *(_OWORD *)&v8[4 * v18 + 80] = v22;
        v23 = *(_OWORD *)&v9[4 * v18 + 112];
        *(_OWORD *)&v8[4 * v18 + 96] = *(_OWORD *)&v9[4 * v18 + 96];
        *(_OWORD *)&v8[4 * v18 + 112] = v23;
        v18 += 32;
        v19 += 4;
      }
      while ( v19 );
      if ( (((unsigned __int8)((unsigned __int64)(v10 - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_32:
        if ( v10 != v3 )
          goto LABEL_17;
LABEL_33:
        operator delete[](v9);
        LODWORD(v3) = *((_DWORD *)this + 570);
        goto LABEL_34;
      }
    }
    else
    {
      v18 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v10 - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_32;
    }
    v24 = 4 * v18 + 16;
    v25 = -v17;
    do
    {
      v26 = *(_OWORD *)&v9[v24];
      *(_OWORD *)&v8[v24 - 16] = *(_OWORD *)&v9[v24 - 16];
      *(_OWORD *)&v8[v24] = v26;
      v24 += 32;
      ++v25;
    }
    while ( v25 );
    goto LABEL_32;
  }
}


// Address: 0xe777b0 | Name: _ZN6RakNet16ReliabilityLayer17ResendListPopHeadEb
void __fastcall RakNet::ReliabilityLayer::ResendListPopHead(
        RakNet::ReliabilityLayer *this,
        bool modifyUnacknowledgedBytes)
{
  __int64 v2; // rax
  bool v3; // zf
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax

  v2 = *((_QWORD *)this + 23);
  v3 = !stru_29FFDD8.value;
  v4 = *(_QWORD *)(v2 + 104);
  *(_QWORD *)(v4 + 112) = *(_QWORD *)(v2 + 112);
  v5 = *(_QWORD *)(v2 + 112);
  *(_QWORD *)(v5 + 104) = v4;
  if ( v3 )
  {
    *((_QWORD *)this + 23) = v5;
    if ( v5 == v2 )
LABEL_4:
      *((_QWORD *)this + 23) = 0;
  }
  else if ( *((_QWORD *)this + 23) == v2 )
  {
    *((_QWORD *)this + 23) = v5;
    if ( v5 == v2 )
      goto LABEL_4;
  }
  if ( modifyUnacknowledgedBytes )
  {
    *((_DWORD *)this + 558) -= (unsigned int)(*(_DWORD *)(v2 + 56) + *(_DWORD *)(v2 + 24) + 7) >> 3;
    v6 = *((_DWORD *)this + 559);
    if ( v6 )
      *((_DWORD *)this + 559) = v6 - 1;
  }
}


// Address: 0xe77840 | Name: _ZN6RakNet16ReliabilityLayer10PushPacketEmPNS_14InternalPacketEb
void __fastcall RakNet::ReliabilityLayer::PushPacket(
        RakNet::ReliabilityLayer *this,
        RakNet::CCTimeType time,
        RakNet::InternalPacket *internalPacket,
        bool isReliable)
{
  RakNet::BitSize_t v6; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rax
  unsigned __int64 v11; // kr00_8
  size_t v12; // rdi
  char *v13; // rbp
  char *v14; // rdi
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rbx
  char *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rsi
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int128 v31; // xmm1
  bool v32; // r12
  __int64 v33; // r14
  int v34; // eax
  _BYTE *v35; // rbp
  _BYTE *v36; // rdi
  __int64 v37; // rax
  unsigned __int64 v38; // rsi
  __int64 v39; // rdx
  __int64 v40; // r14
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rsi
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int128 v53; // xmm1

  v6 = (internalPacket->headerLength + ((internalPacket->dataBitLength + 7) & 0xFFFFFFF8) + 7) & 0xFFFFFFF8;
  *((_DWORD *)this + 576) += v6;
  *((_DWORD *)this + 577) += v6;
  v8 = *((unsigned int *)this + 562);
  if ( (_DWORD)v8 != *((_DWORD *)this + 563) )
  {
    v13 = (char *)*((_QWORD *)this + 280);
    goto LABEL_34;
  }
  v9 = 16;
  if ( (_DWORD)v8 )
    v9 = 2 * v8;
  *((_DWORD *)this + 563) = v9;
  if ( v9 )
  {
    v11 = v9;
    v10 = 8LL * v9;
    v12 = -1;
    if ( is_mul_ok(8u, v11) )
      v12 = v10;
    v13 = (char *)operator new[](v12);
  }
  else
  {
    v13 = 0;
  }
  v14 = (char *)*((_QWORD *)this + 280);
  if ( v14 )
  {
    if ( !(_DWORD)v8 )
      goto LABEL_32;
    if ( (unsigned int)v8 <= 3 || v13 < &v14[8 * v8] && v14 < &v13[8 * v8] )
    {
      v15 = 0;
LABEL_16:
      v16 = v8 + ~v15;
      if ( (((_BYTE)v8 - (_BYTE)v15) & 7) != 0 )
      {
        v17 = -(__int64)(((_BYTE)v8 - (_BYTE)v15) & 7);
        do
        {
          *(_QWORD *)&v13[8 * v15] = *(_QWORD *)&v14[8 * v15];
          ++v15;
          ++v17;
        }
        while ( v17 );
      }
      if ( v16 >= 7 )
      {
        v18 = v8 - v15;
        v19 = &v13[8 * v15 + 56];
        v20 = (__int64)&v14[8 * v15 + 56];
        v21 = 0;
        do
        {
          *(_QWORD *)&v19[8 * v21 - 56] = *(_QWORD *)(v20 + 8 * v21 - 56);
          *(_QWORD *)&v19[8 * v21 - 48] = *(_QWORD *)(v20 + 8 * v21 - 48);
          *(_QWORD *)&v19[8 * v21 - 40] = *(_QWORD *)(v20 + 8 * v21 - 40);
          *(_QWORD *)&v19[8 * v21 - 32] = *(_QWORD *)(v20 + 8 * v21 - 32);
          *(_QWORD *)&v19[8 * v21 - 24] = *(_QWORD *)(v20 + 8 * v21 - 24);
          *(_QWORD *)&v19[8 * v21 - 16] = *(_QWORD *)(v20 + 8 * v21 - 16);
          *(_QWORD *)&v19[8 * v21 - 8] = *(_QWORD *)(v20 + 8 * v21 - 8);
          *(_QWORD *)&v19[8 * v21] = *(_QWORD *)(v20 + 8 * v21);
          v21 += 8;
        }
        while ( v18 != v21 );
      }
      goto LABEL_32;
    }
    v15 = (unsigned int)v8 & 0xFFFFFFFC;
    v22 = ((unsigned __int8)((unsigned __int64)(v15 - 4) >> 2) + 1) & 3;
    if ( (unsigned __int64)(v15 - 4) >= 0xC )
    {
      v24 = v22 - (((unsigned __int64)(v15 - 4) >> 2) + 1);
      v23 = 0;
      do
      {
        v25 = *(_OWORD *)&v14[8 * v23 + 16];
        *(_OWORD *)&v13[8 * v23] = *(_OWORD *)&v14[8 * v23];
        *(_OWORD *)&v13[8 * v23 + 16] = v25;
        v26 = *(_OWORD *)&v14[8 * v23 + 48];
        *(_OWORD *)&v13[8 * v23 + 32] = *(_OWORD *)&v14[8 * v23 + 32];
        *(_OWORD *)&v13[8 * v23 + 48] = v26;
        v27 = *(_OWORD *)&v14[8 * v23 + 80];
        *(_OWORD *)&v13[8 * v23 + 64] = *(_OWORD *)&v14[8 * v23 + 64];
        *(_OWORD *)&v13[8 * v23 + 80] = v27;
        v28 = *(_OWORD *)&v14[8 * v23 + 112];
        *(_OWORD *)&v13[8 * v23 + 96] = *(_OWORD *)&v14[8 * v23 + 96];
        *(_OWORD *)&v13[8 * v23 + 112] = v28;
        v23 += 16;
        v24 += 4;
      }
      while ( v24 );
      if ( (((unsigned __int8)((unsigned __int64)(v15 - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_31:
        if ( v15 != v8 )
          goto LABEL_16;
LABEL_32:
        operator delete[](v14);
        LODWORD(v8) = *((_DWORD *)this + 562);
        goto LABEL_33;
      }
    }
    else
    {
      v23 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v15 - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_31;
    }
    v29 = 8 * v23 + 16;
    v30 = -v22;
    do
    {
      v31 = *(_OWORD *)&v14[v29];
      *(_OWORD *)&v13[v29 - 16] = *(_OWORD *)&v14[v29 - 16];
      *(_OWORD *)&v13[v29] = v31;
      v29 += 32;
      ++v30;
    }
    while ( v30 );
    goto LABEL_31;
  }
LABEL_33:
  *((_QWORD *)this + 280) = v13;
LABEL_34:
  *(_QWORD *)&v13[8 * (unsigned int)v8] = internalPacket;
  *((_DWORD *)this + 562) = v8 + 1;
  v32 = !isReliable;
  v33 = *((unsigned int *)this + 566);
  if ( (_DWORD)v33 == *((_DWORD *)this + 567) )
  {
    v34 = 16;
    if ( (_DWORD)v33 )
      v34 = 2 * v33;
    *((_DWORD *)this + 567) = v34;
    if ( v34 )
      v35 = operator new[](v34);
    else
      v35 = 0;
    v36 = (_BYTE *)*((_QWORD *)this + 282);
    if ( !v36 )
      goto LABEL_64;
    if ( !(_DWORD)v33 )
      goto LABEL_63;
    if ( (unsigned int)v33 <= 0x1F || v35 < &v36[v33] && v36 < &v35[v33] )
    {
      v37 = 0;
LABEL_47:
      v38 = v33 + ~v37;
      if ( (v33 & 3) != 0 )
      {
        v39 = -(v33 & 3);
        do
        {
          v35[v37] = v36[v37];
          ++v37;
          ++v39;
        }
        while ( v39 );
      }
      if ( v38 >= 3 )
      {
        v40 = v33 - v37;
        v41 = (__int64)&v35[v37 + 3];
        v42 = (__int64)&v36[v37 + 3];
        v43 = 0;
        do
        {
          *(_BYTE *)(v41 + v43 - 3) = *(_BYTE *)(v42 + v43 - 3);
          *(_BYTE *)(v41 + v43 - 2) = *(_BYTE *)(v42 + v43 - 2);
          *(_BYTE *)(v41 + v43 - 1) = *(_BYTE *)(v42 + v43 - 1);
          *(_BYTE *)(v41 + v43) = *(_BYTE *)(v42 + v43);
          v43 += 4;
        }
        while ( v40 != v43 );
      }
      goto LABEL_63;
    }
    v37 = (unsigned int)v33 & 0xFFFFFFE0;
    v44 = ((unsigned __int8)((unsigned __int64)(v37 - 32) >> 5) + 1) & 3;
    if ( (unsigned __int64)(v37 - 32) >= 0x60 )
    {
      v46 = v44 - (((unsigned __int64)(v37 - 32) >> 5) + 1);
      v45 = 0;
      do
      {
        v47 = *(_OWORD *)&v36[v45 + 16];
        *(_OWORD *)&v35[v45] = *(_OWORD *)&v36[v45];
        *(_OWORD *)&v35[v45 + 16] = v47;
        v48 = *(_OWORD *)&v36[v45 + 48];
        *(_OWORD *)&v35[v45 + 32] = *(_OWORD *)&v36[v45 + 32];
        *(_OWORD *)&v35[v45 + 48] = v48;
        v49 = *(_OWORD *)&v36[v45 + 80];
        *(_OWORD *)&v35[v45 + 64] = *(_OWORD *)&v36[v45 + 64];
        *(_OWORD *)&v35[v45 + 80] = v49;
        v50 = *(_OWORD *)&v36[v45 + 112];
        *(_OWORD *)&v35[v45 + 96] = *(_OWORD *)&v36[v45 + 96];
        *(_OWORD *)&v35[v45 + 112] = v50;
        v45 += 128;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)((unsigned __int64)(v37 - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_62:
        if ( v37 != v33 )
          goto LABEL_47;
LABEL_63:
        operator delete[](v36);
        LODWORD(v33) = *((_DWORD *)this + 566);
LABEL_64:
        *((_QWORD *)this + 282) = v35;
        goto LABEL_65;
      }
    }
    else
    {
      v45 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v37 - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_62;
    }
    v51 = v45 + 16;
    v52 = -v44;
    do
    {
      v53 = *(_OWORD *)&v36[v51];
      *(_OWORD *)&v35[v51 - 16] = *(_OWORD *)&v36[v51 - 16];
      *(_OWORD *)&v35[v51] = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_62;
  }
  v35 = (_BYTE *)*((_QWORD *)this + 282);
LABEL_65:
  v35[(unsigned int)v33] = v32;
  *((_DWORD *)this + 566) = v33 + 1;
  (*(void (__fastcall **)(_QWORD, RakNet::CCTimeType, _QWORD))(**((_QWORD **)this + 278) + 80LL))(
    *((_QWORD *)this + 278),
    time,
    ((internalPacket->dataBitLength + 7) >> 3) + ((internalPacket->headerLength + 7) >> 3));
}


// Address: 0xe77d00 | Name: _ZN6RakNet16ReliabilityLayer26InsertPacketIntoResendListEPNS_14InternalPacketEmbb
void __fastcall RakNet::ReliabilityLayer::InsertPacketIntoResendList(
        RakNet::ReliabilityLayer *this,
        RakNet::InternalPacket *internalPacket,
        RakNet::CCTimeType time,
        bool firstResend,
        bool modifyUnacknowledgedBytes)
{
  unsigned int v5; // eax
  RakNet::InternalPacket *v6; // rcx
  char *v7; // rax
  RakNet::InternalPacket *v8; // rcx
  RakNet::InternalPacket *resendPrev; // rax

  if ( modifyUnacknowledgedBytes )
  {
    *((_DWORD *)this + 558) += (internalPacket->headerLength + internalPacket->dataBitLength + 7) >> 3;
    v5 = *((_DWORD *)this + 559);
    if ( v5 <= (unsigned int)&loc_FFFFFE )
      *((_DWORD *)this + 559) = v5 + 1;
  }
  v6 = (RakNet::InternalPacket *)*((_QWORD *)this + 23);
  v7 = (char *)this + 184;
  if ( stru_29FFDD8.value )
  {
    if ( v6 )
    {
      internalPacket->resendNext = v6;
      v8 = *(RakNet::InternalPacket **)(*(_QWORD *)v7 + 104LL);
      internalPacket->resendPrev = v8;
      v8->resendNext = internalPacket;
      *(_QWORD *)(*(_QWORD *)v7 + 104LL) = internalPacket;
      return;
    }
  }
  else if ( v6 )
  {
    internalPacket->resendNext = v6;
    resendPrev = v6->resendPrev;
    internalPacket->resendPrev = resendPrev;
    resendPrev->resendNext = internalPacket;
    v6->resendPrev = internalPacket;
    return;
  }
  internalPacket->resendNext = internalPacket;
  internalPacket->resendPrev = internalPacket;
  *(_QWORD *)v7 = internalPacket;
}


// Address: 0xe77de0 | Name: _ZN6RakNet16ReliabilityLayer25AddFirstToDatagramHistoryENS_8uint24_tES1_m
RakNet::ReliabilityLayer::MessageNumberNode *__fastcall RakNet::ReliabilityLayer::AddFirstToDatagramHistory(
        RakNet::ReliabilityLayer *this,
        RakNet::DatagramSequenceNumberType datagramNumber,
        uint32_t *messageNumber,
        RakNet::CCTimeType timeSent)
{
  unsigned int v6; // eax
  unsigned int v7; // edx
  bool v8; // cf
  int v9; // edx
  unsigned int v10; // ecx
  __int64 v11; // rdx
  unsigned int v12; // esi
  RakNet::ReliabilityLayer::MessageNumberNode *v13; // rsi
  RakNet::ReliabilityLayer::MessageNumberNode *next; // rbp
  unsigned int v15; // esi
  unsigned int v16; // eax
  RakNet::ReliabilityLayer::MessageNumberNode *v17; // rbx
  RakNet::ReliabilityLayer::DatagramHistoryNode input; // [rsp+8h] [rbp-40h] BYREF

  if ( stru_29F49A8.value )
  {
    RakNet::ReliabilityLayer::DropOldDatagramHistory(this);
  }
  else
  {
    v6 = *((_DWORD *)this + 12);
    v7 = *((_DWORD *)this + 13);
    v8 = v7 < v6;
    v9 = v7 - v6;
    if ( v8 )
      v9 = *((_DWORD *)this + 14) + *((_DWORD *)this + 13) - v6;
    if ( v9 > dword_284A5E0 )
    {
      v10 = *((_DWORD *)this + 14);
      v11 = *((_QWORD *)this + 5);
      v12 = v10;
      if ( v6 < v10 )
        v12 = 0;
      v13 = *(RakNet::ReliabilityLayer::MessageNumberNode **)(v11 + 16LL * (v6 - v12));
      if ( v13 )
      {
        do
        {
          next = v13->next;
          DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Release(
            (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *)this + 2,
            v13,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xFB8u);
          v13 = next;
        }
        while ( next );
        v6 = *((_DWORD *)this + 12);
        v10 = *((_DWORD *)this + 14);
        v11 = *((_QWORD *)this + 5);
      }
      v15 = v10;
      if ( v6 < v10 )
        v15 = 0;
      *(_QWORD *)(v11 + 16LL * (v6 - v15)) = 0;
      v16 = v6 + 1;
      if ( v16 == v10 )
        v16 = 0;
      *((_DWORD *)this + 12) = v16;
      *((_DWORD *)this + 30) = (*((_DWORD *)this + 30) + 1) & 0xFFFFFF;
    }
  }
  v17 = DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Allocate(
          (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *)this + 2,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
          0xFE4u);
  v17->next = 0;
  v17->messageNumber.val = *messageNumber;
  input.head = v17;
  input.timeSent = timeSent;
  DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::Push(
    (DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode> *)((char *)this + 40),
    &input,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
    0xFE7u);
  return v17;
}


// Address: 0xe77f40 | Name: _ZN6RakNet16ReliabilityLayer30AddSubsequentToDatagramHistoryEPNS0_17MessageNumberNodeENS_8uint24_tE
RakNet::ReliabilityLayer::MessageNumberNode *__fastcall RakNet::ReliabilityLayer::AddSubsequentToDatagramHistory(
        DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *this,
        RakNet::ReliabilityLayer::MessageNumberNode *messageNumberNode,
        uint32_t *messageNumber)
{
  RakNet::ReliabilityLayer::MessageNumberNode *v4; // rax

  v4 = DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Allocate(
         this + 2,
         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
         0xFFDu);
  messageNumberNode->next = v4;
  v4->messageNumber.val = *messageNumber;
  v4->next = 0;
  return messageNumberNode->next;
}


// Address: 0xe77f80 | Name: _ZN6RakNet16ReliabilityLayer34WriteToBitStreamFromInternalPacketEPNS_9BitStreamEPKNS_14InternalPacketEm
RakNet::BitSize_t __fastcall RakNet::ReliabilityLayer::WriteToBitStreamFromInternalPacket(
        RakNet::ReliabilityLayer *this,
        RakNet::BitStream *bitStream,
        const RakNet::InternalPacket *const internalPacket,
        RakNet::CCTimeType curTime)
{
  __int64 v4; // rax
  RakNet::BitSize_t numberOfBitsUsed; // r12d
  PacketReliability reliability; // eax
  PacketReliability v8; // eax
  int v9; // ecx
  int v10; // ecx
  _DWORD v12[9]; // [rsp+0h] [rbp-24h] BYREF

  v12[0] = HIDWORD(v4);
  numberOfBitsUsed = bitStream->numberOfBitsUsed;
  bitStream->numberOfBitsUsed = numberOfBitsUsed + (~((_BYTE)numberOfBitsUsed - 1) & 7);
  reliability = internalPacket->reliability;
  switch ( reliability )
  {
    case PacketReliability::RELIABLE_ORDERED_WITH_ACK_RECEIPT:
      BYTE1(v12[0]) = 3;
      break;
    case PacketReliability::RELIABLE_WITH_ACK_RECEIPT:
      BYTE1(v12[0]) = 2;
      break;
    case PacketReliability::UNRELIABLE_WITH_ACK_RECEIPT:
      BYTE1(v12[0]) = 0;
      break;
    default:
      BYTE1(v12[0]) = internalPacket->reliability;
      break;
  }
  RakNet::BitStream::WriteBits(bitStream, (const unsigned __int8 *)v12 + 1, 3u, 1);
  if ( internalPacket->splitPacketCount )
    RakNet::BitStream::Write1(bitStream);
  else
    RakNet::BitStream::Write0(bitStream);
  bitStream->numberOfBitsUsed += ~((unsigned __int8)bitStream->numberOfBitsUsed - 1) & 7;
  HIWORD(v12[0]) = internalPacket->dataBitLength;
  RakNet::BitStream::WriteAlignedVar16(bitStream, (const char *)v12 + 2);
  v8 = internalPacket->reliability;
  if ( (unsigned int)v8 <= PacketReliability::RELIABLE_ORDERED_WITH_ACK_RECEIPT )
  {
    v9 = 220;
    if ( _bittest(&v9, v8) )
    {
      RakNet::BitStream::Write<RakNet::uint24_t>(bitStream, &internalPacket->reliableMessageNumber);
      v8 = internalPacket->reliability;
    }
  }
  bitStream->numberOfBitsUsed += ~((unsigned __int8)bitStream->numberOfBitsUsed - 1) & 7;
  if ( v8 == PacketReliability::RELIABLE_SEQUENCED || v8 == PacketReliability::UNRELIABLE_SEQUENCED )
  {
    RakNet::BitStream::Write<RakNet::uint24_t>(bitStream, &internalPacket->sequencingIndex);
    v8 = internalPacket->reliability;
  }
  if ( (unsigned int)v8 <= PacketReliability::RELIABLE_ORDERED_WITH_ACK_RECEIPT )
  {
    v10 = 154;
    if ( _bittest(&v10, v8) )
    {
      RakNet::BitStream::Write<RakNet::uint24_t>(bitStream, &internalPacket->orderingIndex);
      BYTE1(v12[0]) = internalPacket->orderingChannel;
      RakNet::BitStream::WriteAlignedVar8(bitStream, (const char *)v12 + 1);
    }
  }
  if ( internalPacket->splitPacketCount )
  {
    RakNet::BitStream::WriteAlignedVar32(bitStream, (const char *)&internalPacket->splitPacketCount);
    RakNet::BitStream::WriteAlignedVar16(bitStream, (const char *)&internalPacket->splitPacketId);
    RakNet::BitStream::WriteAlignedVar32(bitStream, (const char *)&internalPacket->splitPacketIndex);
  }
  RakNet::BitStream::WriteAlignedBytes(bitStream, internalPacket->data, (internalPacket->dataBitLength + 7) >> 3);
  if ( internalPacket->isJoinData )
    bitStream->isJoinData = 1;
  return bitStream->numberOfBitsUsed - numberOfBitsUsed;
}


// Address: 0xe78100 | Name: _ZN6RakNet16ReliabilityLayer25AddFirstToDatagramHistoryENS_8uint24_tEm
void __fastcall RakNet::ReliabilityLayer::AddFirstToDatagramHistory(
        RakNet::ReliabilityLayer *this,
        RakNet::MessageNumberType datagramNumber,
        RakNet::CCTimeType timeSent)
{
  unsigned int v4; // eax
  unsigned int v5; // edx
  bool v6; // cf
  int v7; // edx
  unsigned int v8; // ecx
  __int64 v9; // rdx
  unsigned int v10; // esi
  RakNet::ReliabilityLayer::MessageNumberNode *v11; // rsi
  RakNet::ReliabilityLayer::MessageNumberNode *next; // rbp
  unsigned int v13; // esi
  unsigned int v14; // eax
  RakNet::ReliabilityLayer::DatagramHistoryNode input; // [rsp+8h] [rbp-40h] BYREF

  if ( stru_29F49A8.value )
  {
    RakNet::ReliabilityLayer::DropOldDatagramHistory(this);
    ++*((_DWORD *)this + 24);
  }
  else
  {
    v4 = *((_DWORD *)this + 12);
    v5 = *((_DWORD *)this + 13);
    v6 = v5 < v4;
    v7 = v5 - v4;
    if ( v6 )
      v7 = *((_DWORD *)this + 14) + *((_DWORD *)this + 13) - v4;
    if ( v7 > dword_284A5E0 )
    {
      v8 = *((_DWORD *)this + 14);
      v9 = *((_QWORD *)this + 5);
      v10 = v8;
      if ( v4 < v8 )
        v10 = 0;
      v11 = *(RakNet::ReliabilityLayer::MessageNumberNode **)(v9 + 16LL * (v4 - v10));
      if ( v11 )
      {
        do
        {
          next = v11->next;
          DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Release(
            (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *)this + 2,
            v11,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xFB8u);
          v11 = next;
        }
        while ( next );
        v4 = *((_DWORD *)this + 12);
        v8 = *((_DWORD *)this + 14);
        v9 = *((_QWORD *)this + 5);
      }
      v13 = v8;
      if ( v4 < v8 )
        v13 = 0;
      *(_QWORD *)(v9 + 16LL * (v4 - v13)) = 0;
      v14 = v4 + 1;
      if ( v14 == v8 )
        v14 = 0;
      *((_DWORD *)this + 12) = v14;
      *((_DWORD *)this + 30) = (*((_DWORD *)this + 30) + 1) & 0xFFFFFF;
    }
  }
  input.head = 0;
  input.timeSent = timeSent;
  DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::Push(
    (DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode> *)((char *)this + 40),
    &input,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
    0xFCFu);
}


// Address: 0xe78220 | Name: _ZN6RakNet16ReliabilityLayer21IsOutgoingDataWaitingEv
bool __fastcall RakNet::ReliabilityLayer::IsOutgoingDataWaiting(RakNet::ReliabilityLayer *this)
{
  bool result; // al

  result = 1;
  if ( !*((_DWORD *)this + 62) )
    return *((_DWORD *)this + 132) != 0;
  return result;
}


// Address: 0xe78240 | Name: _ZN6RakNet16ReliabilityLayer14AreAcksWaitingEv
bool __fastcall RakNet::ReliabilityLayer::AreAcksWaiting(RakNet::ReliabilityLayer *this)
{
  return *((_DWORD *)this + 590) != 0;
}


// Address: 0xe78250 | Name: _ZN6RakNet16ReliabilityLayer21ApplyNetworkSimulatorEdjj
void __fastcall RakNet::ReliabilityLayer::ApplyNetworkSimulator(
        RakNet::ReliabilityLayer *this,
        double _packetloss,
        RakNet::TimeMS _minExtraPing,
        RakNet::TimeMS _extraPingVariance)
{
  *((double *)this + 274) = _packetloss;
  *((_DWORD *)this + 550) = _minExtraPing;
  *((_DWORD *)this + 551) = _extraPingVariance;
}


// Address: 0xe78270 | Name: _ZN6RakNet16ReliabilityLayer31SetSplitMessageProgressIntervalEi
void __fastcall RakNet::ReliabilityLayer::SetSplitMessageProgressInterval(RakNet::ReliabilityLayer *this, int interval)
{
  *((_DWORD *)this + 6) = interval;
}


// Address: 0xe78280 | Name: _ZN6RakNet16ReliabilityLayer20SetUnreliableTimeoutEj
void __fastcall RakNet::ReliabilityLayer::SetUnreliableTimeout(
        RakNet::ReliabilityLayer *this,
        RakNet::TimeMS timeoutMS)
{
  *((_QWORD *)this + 4) = 1000LL * timeoutMS;
}


// Address: 0xe78290 | Name: _ZN6RakNet16ReliabilityLayer15IsSendThrottledEi
bool __fastcall RakNet::ReliabilityLayer::IsSendThrottled(RakNet::ReliabilityLayer *this, int MTUSize)
{
  return 0;
}


// Address: 0xe782a0 | Name: _ZN6RakNet16ReliabilityLayer26UpdateWindowFromPacketlossEm
void __fastcall RakNet::ReliabilityLayer::UpdateWindowFromPacketloss(
        RakNet::ReliabilityLayer *this,
        RakNet::CCTimeType time)
{
  ;
}


// Address: 0xe782b0 | Name: _ZN6RakNet16ReliabilityLayer19UpdateWindowFromAckEm
void __fastcall RakNet::ReliabilityLayer::UpdateWindowFromAck(RakNet::ReliabilityLayer *this, RakNet::CCTimeType time)
{
  ;
}


// Address: 0xe78340 | Name: _ZN6RakNet16ReliabilityLayer28DeleteSequencedPacketsInListEhRN14DataStructures4ListIPNS_14InternalPacketEEEi
void __fastcall RakNet::ReliabilityLayer::DeleteSequencedPacketsInList(
        RakNet::ReliabilityLayer *this,
        unsigned __int8 orderingChannel,
        DataStructures::List<RakNet::InternalPacket *> *theList,
        int splitPacketId)
{
  unsigned int list_size; // eax
  DataStructures::MemoryPool<RakNet::InternalPacket> *v8; // rbp
  unsigned int v9; // r13d
  RakNet::InternalPacket *v10; // r15
  PacketReliability reliability; // ecx
  unsigned int v12; // eax
  DataStructures::MemoryPool<RakNet::InternalPacket> *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rbp
  RakNet::InternalPacket::AllocationScheme allocationScheme; // eax
  RakNet::InternalPacketRefCountedData *refCountedData; // rax
  RakNet::InternalPacketRefCountedData *v19; // rsi
  unsigned __int8 *data; // rdi
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *v21; // [rsp+0h] [rbp-38h]

  list_size = theList->list_size;
  if ( list_size )
  {
    v8 = (DataStructures::MemoryPool<RakNet::InternalPacket> *)((char *)this + 128);
    v21 = (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)((char *)this + 2392);
    v9 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v10 = theList->listArray[v9];
        reliability = v10->reliability;
        if ( (reliability == PacketReliability::RELIABLE_SEQUENCED
           || reliability == PacketReliability::UNRELIABLE_SEQUENCED)
          && v10->orderingChannel == orderingChannel
          && (splitPacketId == -1 || v10->splitPacketId != splitPacketId) )
        {
          break;
        }
        if ( ++v9 >= list_size )
          return;
      }
      v12 = list_size - 1;
      if ( v12 <= v9 )
      {
        theList->list_size = v12;
      }
      else
      {
        v13 = v8;
        v14 = v9 + 1LL;
        theList->listArray[v9] = theList->listArray[v9 + 1];
        if ( v14 != v12 )
        {
          if ( (((_BYTE)v12 + ~(_BYTE)v9) & 3) != 0 )
          {
            v15 = -(__int64)(((_BYTE)v12 + ~(_BYTE)v9) & 3);
            do
            {
              theList->listArray[v14] = theList->listArray[v14 + 1];
              ++v14;
              ++v15;
            }
            while ( v15 );
          }
          if ( v12 - 2LL - (unsigned __int64)v9 >= 3 )
          {
            do
            {
              theList->listArray[v14] = theList->listArray[v14 + 1];
              theList->listArray[v14 + 1] = theList->listArray[v14 + 2];
              theList->listArray[v14 + 2] = theList->listArray[v14 + 3];
              theList->listArray[v14 + 3] = theList->listArray[v14 + 4];
              v14 += 4;
            }
            while ( v12 != v14 );
          }
        }
        theList->list_size = v12;
        v8 = v13;
        if ( !v10 )
          goto LABEL_28;
      }
      allocationScheme = v10->allocationScheme;
      if ( allocationScheme == RakNet::InternalPacket::AllocationScheme::REF_COUNTED )
      {
        refCountedData = v10->refCountedData;
        if ( refCountedData )
        {
          if ( refCountedData->refCount-- == 1 )
          {
            rakFree_Ex(
              refCountedData->sharedDataBlock,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
              0xBC1u);
            v19 = v10->refCountedData;
            v19->sharedDataBlock = 0;
            DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
              v21,
              v19,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
              0xBC1u);
            v10->refCountedData = 0;
          }
        }
        goto LABEL_28;
      }
      if ( allocationScheme )
        goto LABEL_27;
      data = v10->data;
      if ( data )
        break;
LABEL_28:
      DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
        v8,
        v10,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0xF48u);
      list_size = theList->list_size;
      if ( v9 >= list_size )
        return;
    }
    rakFree_Ex(
      data,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
      0xBC1u);
LABEL_27:
    v10->data = 0;
    goto LABEL_28;
  }
}


// Address: 0xe78530 | Name: _ZN6RakNet16ReliabilityLayer28DeleteSequencedPacketsInListEhRN14DataStructures5QueueIPNS_14InternalPacketEEE
void __fastcall RakNet::ReliabilityLayer::DeleteSequencedPacketsInList(
        RakNet::ReliabilityLayer *this,
        unsigned __int8 orderingChannel,
        DataStructures::Queue<RakNet::InternalPacket *> *theList)
{
  unsigned int head; // ecx
  unsigned int tail; // r14d
  signed int v6; // r14d
  unsigned int v7; // r15d
  unsigned int allocation_size; // eax
  RakNet::InternalPacket **array; // rdi
  unsigned int v10; // edx
  __int64 v11; // rbx
  RakNet::InternalPacket *v12; // rbp
  PacketReliability reliability; // edx
  unsigned int v14; // r8d
  bool v15; // cf
  unsigned int v16; // edx
  unsigned int v17; // ecx
  int v18; // ecx
  int i; // esi
  RakNet::InternalPacket::AllocationScheme allocationScheme; // eax
  RakNet::InternalPacketRefCountedData *refCountedData; // rax
  RakNet::InternalPacketRefCountedData *v23; // rsi
  unsigned __int8 *data; // rdi
  unsigned __int8 v25; // [rsp+4h] [rbp-44h]
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *v26; // [rsp+8h] [rbp-40h]
  DataStructures::MemoryPool<RakNet::InternalPacket> *v27; // [rsp+10h] [rbp-38h]

  head = theList->head;
  tail = theList->tail;
  v15 = tail < head;
  v6 = tail - head;
  if ( v15 )
    v6 = theList->allocation_size + theList->tail - head;
  if ( v6 > 0 )
  {
    v27 = (DataStructures::MemoryPool<RakNet::InternalPacket> *)((char *)this + 128);
    v26 = (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)((char *)this + 2392);
    v7 = 0;
    v25 = orderingChannel;
    while ( 1 )
    {
      allocation_size = theList->allocation_size;
      array = theList->array;
      v10 = allocation_size;
      if ( head + v7 < allocation_size )
        v10 = 0;
      v11 = head + v7 - v10;
      v12 = array[v11];
      reliability = v12->reliability;
      if ( reliability != PacketReliability::RELIABLE_SEQUENCED
        && reliability != PacketReliability::UNRELIABLE_SEQUENCED
        || v12->orderingChannel != orderingChannel )
      {
        if ( (int)++v7 >= v6 )
          return;
        goto LABEL_5;
      }
      v14 = theList->tail;
      v15 = v14 < head;
      v16 = v14 - head;
      if ( v14 != head )
      {
        v17 = 0;
        if ( v15 )
          v17 = theList->allocation_size;
        if ( v17 + v16 > v7 )
        {
          v18 = v11 + 1;
          if ( (_DWORD)v11 + 1 == allocation_size )
            v18 = 0;
          if ( v18 == v14 )
          {
            if ( v14 )
              allocation_size = theList->tail;
            theList->tail = allocation_size - 1;
          }
          else
          {
            array[(unsigned int)v11] = array[v18];
            for ( i = v18 + 1; ; ++i )
            {
              if ( i == allocation_size )
                i = 0;
              if ( i == v14 )
                break;
              theList->array[v18] = theList->array[i];
              v18 = i;
            }
            if ( v14 )
              allocation_size = v14;
            theList->tail = allocation_size - 1;
            if ( !v12 )
              goto LABEL_39;
          }
        }
      }
      allocationScheme = v12->allocationScheme;
      if ( allocationScheme == RakNet::InternalPacket::AllocationScheme::REF_COUNTED )
      {
        refCountedData = v12->refCountedData;
        if ( refCountedData )
        {
          if ( refCountedData->refCount-- == 1 )
          {
            rakFree_Ex(
              refCountedData->sharedDataBlock,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
              0xBE0u);
            v23 = v12->refCountedData;
            v23->sharedDataBlock = 0;
            DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
              v26,
              v23,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
              0xBE0u);
            v12->refCountedData = 0;
          }
        }
      }
      else
      {
        if ( allocationScheme == RakNet::InternalPacket::AllocationScheme::NORMAL )
        {
          data = v12->data;
          if ( !data )
            goto LABEL_39;
          rakFree_Ex(
            data,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
            0xBE0u);
        }
        v12->data = 0;
      }
LABEL_39:
      DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
        v27,
        v12,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0xF48u);
      --v6;
      orderingChannel = v25;
      if ( (int)v7 >= v6 )
        return;
LABEL_5:
      head = theList->head;
    }
  }
}


// Address: 0xe78740 | Name: _ZN6RakNet16ReliabilityLayer23AllocInternalPacketDataEPNS_14InternalPacketEPPNS_28InternalPacketRefCountedDataEPhS6_
void __fastcall RakNet::ReliabilityLayer::AllocInternalPacketData(
        RakNet::ReliabilityLayer *this,
        RakNet::InternalPacket *internalPacket,
        RakNet::InternalPacketRefCountedData **refCounter,
        unsigned __int8 *externallyAllocatedPtr,
        unsigned __int8 *ourOffset)
{
  RakNet::InternalPacketRefCountedData *v5; // rax
  RakNet::InternalPacketRefCountedData *v8; // rax

  internalPacket->allocationScheme = RakNet::InternalPacket::AllocationScheme::REF_COUNTED;
  internalPacket->data = ourOffset;
  v5 = *refCounter;
  if ( *refCounter )
  {
    ++v5->refCount;
  }
  else
  {
    v8 = DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Allocate(
           (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)((char *)this + 2392),
           "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
           0x1009u);
    *refCounter = v8;
    v8->refCount = 1;
    v8->sharedDataBlock = externallyAllocatedPtr;
    v5 = *refCounter;
  }
  internalPacket->refCountedData = v5;
}


// Address: 0xe787a0 | Name: _ZN6RakNet16ReliabilityLayer30BuildPacketFromSplitPacketListEPNS_18SplitPacketChannelEm
RakNet::InternalPacket *__fastcall RakNet::ReliabilityLayer::BuildPacketFromSplitPacketList(
        RakNet::ReliabilityLayer *this,
        RakNet::SplitPacketChannel *splitPacketChannel,
        RakNet::CCTimeType time)
{
  unsigned __int64 v3; // rbp
  RakNet::InternalPacket *v4; // r12
  __int64 *v6; // rax
  __int64 v8; // rbx
  DataStructures::MemoryPool<RakNet::InternalPacket> *v9; // r15
  unsigned int v10; // esi
  __int64 v11; // rdi
  RakNet::BitSize_t v12; // ecx
  unsigned int v13; // ebx
  unsigned int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rsi
  unsigned int v17; // eax
  unsigned __int64 v18; // rbx
  unsigned int v19; // edx
  unsigned int v20; // r14d
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  RakNet::InternalPacketRefCountedData *v25; // rsi
  void *v26; // rdi
  __int64 v27; // rax
  void *v28; // rdi
  void *v29; // rdi
  const char *p_label; // rdx
  _QWORD *exception; // r14
  char *v33; // [rsp+0h] [rbp-78h]
  char v35; // [rsp+18h] [rbp-60h] BYREF
  char label; // [rsp+19h] [rbp-5Fh] BYREF
  void *v37; // [rsp+28h] [rbp-50h]
  _BYTE v38[16]; // [rsp+30h] [rbp-48h] BYREF

  v33 = (char *)splitPacketChannel + 24;
  v6 = (__int64 *)*((_QWORD *)splitPacketChannel + 3);
  if ( *((__int64 **)splitPacketChannel + 4) == v6 )
  {
LABEL_39:
    std::__vector_base_common<true>::__throw_out_of_range(v33);
    goto LABEL_40;
  }
  v8 = *v6;
  v9 = (DataStructures::MemoryPool<RakNet::InternalPacket> *)((char *)this + 128);
  v4 = DataStructures::MemoryPool<RakNet::InternalPacket>::Allocate(
         (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
         0xF39u);
  v4->reliableMessageNumber.val = 0xFFFFFF;
  v4->messageNumberAssigned = 0;
  v4->splitPacketCount = 0;
  v4->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
  *(_WORD *)&v4->timesSent = 0;
  v4->isJoinData = 0;
  v4->data = 0;
  v4->creationTime = time;
  v4->nextActionTime = 0;
  v4->orderingIndex.val = *(_DWORD *)(v8 + 4);
  v4->sequencingIndex.val = *(_DWORD *)(v8 + 8);
  v4->orderingChannel = *(_BYTE *)(v8 + 12);
  v4->reliableMessageNumber.val = *(_DWORD *)v8;
  v4->priority = *(_DWORD *)(v8 + 92);
  v4->reliability = *(_DWORD *)(v8 + 28);
  v4->dataBitLength = 0;
  v10 = *((_DWORD *)splitPacketChannel + 12);
  if ( v10 )
  {
    v11 = *((_QWORD *)splitPacketChannel + 3);
    v3 = (*((_QWORD *)splitPacketChannel + 4) - v11) >> 3;
    v12 = 0;
    v13 = 0;
    while ( v3 > v13 )
    {
      v12 += *(_DWORD *)(*(_QWORD *)(v11 + 8LL * v13) + 24LL);
      v4->dataBitLength = v12;
      if ( ++v13 >= v10 )
        goto LABEL_8;
    }
    std::__vector_base_common<true>::__throw_out_of_range(v33);
LABEL_35:
    std::__vector_base_common<true>::__throw_out_of_range(v33);
LABEL_36:
    std::__vector_base_common<true>::__throw_out_of_range(v33);
LABEL_37:
    std::__vector_base_common<true>::__throw_out_of_range(v33);
LABEL_38:
    std::__vector_base_common<true>::__throw_out_of_range(v33);
    goto LABEL_39;
  }
  v12 = 0;
LABEL_8:
  v14 = (v12 + 7) >> 3;
  v3 = (unsigned __int64)&dword_284B3A0;
  if ( v14 > dword_284B3A0 )
  {
LABEL_40:
    RBX::format((RBX *)&v35, "%d", 0);
    if ( (v35 & 1) != 0 )
      p_label = (const char *)v37;
    else
      p_label = &label;
    RBX::Analytics::Event::trackEvent("Game", "NetworkPacketSplitCountOverThreshold", p_label, 0, 0);
    exception = __cxa_allocate_exception(0x20u);
    RBX::format((RBX *)v38, "Reconstructed packet too large %u > %u", (v4->dataBitLength + 7) >> 3, *(_DWORD *)v3);
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, v38);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  v4->data = (unsigned __int8 *)rakMalloc_Ex(
                                  v14,
                                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                                  0xD36u);
  v4->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
  if ( *((_DWORD *)splitPacketChannel + 12) )
  {
    v15 = *((_QWORD *)splitPacketChannel + 3);
    v16 = *((_QWORD *)splitPacketChannel + 4);
    v3 = 0;
    v17 = 0;
    do
    {
      v18 = v17;
      if ( (v16 - v15) >> 3 <= (unsigned __int64)v17 )
        goto LABEL_35;
      memcpy(
        &v4->data[(unsigned int)(v3 + 7) >> 3],
        *(const void **)(*(_QWORD *)(v15 + 8LL * v17) + 64LL),
        (unsigned int)(*(_DWORD *)(*(_QWORD *)(v15 + 8LL * v17) + 24LL) + 7) >> 3);
      v15 = *((_QWORD *)splitPacketChannel + 3);
      v16 = *((_QWORD *)splitPacketChannel + 4);
      if ( (v16 - v15) >> 3 <= v18 )
        goto LABEL_36;
      v3 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v15 + 8 * v18) + 24LL) + v3);
      v17 = v18 + 1;
      v19 = *((_DWORD *)splitPacketChannel + 12);
    }
    while ( (int)v18 + 1 < v19 );
    if ( v19 )
    {
      v20 = 0;
      while ( 1 )
      {
        v21 = *((_QWORD *)splitPacketChannel + 3);
        if ( (*((_QWORD *)splitPacketChannel + 4) - v21) >> 3 <= (unsigned __int64)v20 )
          goto LABEL_37;
        v3 = *(_QWORD *)(v21 + 8LL * v20);
        if ( v3 )
        {
          v22 = *(_DWORD *)(v3 + 72);
          if ( v22 == 1 )
          {
            v23 = *(_QWORD *)(v3 + 80);
            if ( v23 )
            {
              if ( (*(_DWORD *)(v23 + 8))-- == 1 )
              {
                rakFree_Ex(
                  *(void **)v23,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                  0xD43u);
                v25 = *(RakNet::InternalPacketRefCountedData **)(v3 + 80);
                v25->sharedDataBlock = 0;
                DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
                  (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *)((char *)this + 2392),
                  v25,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                  0xD43u);
                *(_QWORD *)(v3 + 80) = 0;
              }
            }
            goto LABEL_26;
          }
          if ( v22 )
            goto LABEL_25;
          v26 = *(void **)(v3 + 64);
          if ( v26 )
            break;
        }
LABEL_26:
        v27 = *((_QWORD *)splitPacketChannel + 3);
        if ( (*((_QWORD *)splitPacketChannel + 4) - v27) >> 3 <= (unsigned __int64)v20 )
          goto LABEL_38;
        DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
          v9,
          *(RakNet::InternalPacket **)(v27 + 8LL * v20++),
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
          0xF48u);
        if ( v20 >= *((_DWORD *)splitPacketChannel + 12) )
          goto LABEL_28;
      }
      rakFree_Ex(
        v26,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
        0xD43u);
LABEL_25:
      *(_QWORD *)(v3 + 64) = 0;
      goto LABEL_26;
    }
  }
LABEL_28:
  v28 = (void *)*((_QWORD *)splitPacketChannel + 3);
  if ( v28 )
  {
    *((_QWORD *)splitPacketChannel + 4) = v28;
    operator delete(v28);
  }
  if ( *((_DWORD *)splitPacketChannel + 5) )
  {
    v29 = (void *)*((_QWORD *)splitPacketChannel + 1);
    if ( v29 )
      operator delete[](v29);
  }
  operator delete(splitPacketChannel);
  return v4;
}


// Address: 0xe78d90 | Name: _ZN6RakNet16ReliabilityLayer24CreateInternalPacketCopyEPNS_14InternalPacketEiim
RakNet::InternalPacket *__fastcall RakNet::ReliabilityLayer::CreateInternalPacketCopy(
        RakNet::ReliabilityLayer *this,
        RakNet::InternalPacket *original,
        int dataByteOffset,
        int dataByteLength,
        RakNet::CCTimeType time)
{
  RakNet::InternalPacket *v8; // rax
  RakNet::InternalPacket *v9; // rbx
  unsigned __int8 *v10; // rax

  v8 = DataStructures::MemoryPool<RakNet::InternalPacket>::Allocate(
         (DataStructures::MemoryPool<RakNet::InternalPacket> *)this + 4,
         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
         0xF39u);
  v9 = v8;
  v8->reliableMessageNumber.val = 0xFFFFFF;
  v8->messageNumberAssigned = 0;
  v8->nextActionTime = 0;
  v8->splitPacketCount = 0;
  v8->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
  v8->data = 0;
  *(_WORD *)&v8->timesSent = 0;
  v8->isJoinData = 0;
  if ( dataByteLength <= 0 )
  {
    v8->data = 0;
  }
  else
  {
    v8->allocationScheme = RakNet::InternalPacket::AllocationScheme::NORMAL;
    v10 = (unsigned __int8 *)rakMalloc_Ex(
                               (unsigned int)((dataByteLength + 7) >> 3),
                               "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
                               0xDA4u);
    v9->data = v10;
    memcpy(v10, &original->data[dataByteOffset], dataByteLength);
  }
  v9->dataBitLength = 8 * dataByteLength;
  v9->creationTime = time;
  v9->nextActionTime = 0;
  v9->orderingIndex.val = original->orderingIndex.val;
  v9->sequencingIndex.val = original->sequencingIndex.val;
  v9->orderingChannel = original->orderingChannel;
  v9->reliableMessageNumber.val = original->reliableMessageNumber.val;
  v9->priority = original->priority;
  v9->reliability = original->reliability;
  return v9;
}


// Address: 0xe78e80 | Name: _ZN6RakNet16ReliabilityLayer17ResendListAddTailEPNS_14InternalPacketEb
void __fastcall RakNet::ReliabilityLayer::ResendListAddTail(
        RakNet::ReliabilityLayer *this,
        RakNet::InternalPacket *internalPacket,
        bool modifyUnacknowledgedBytes)
{
  unsigned int v3; // eax
  RakNet::InternalPacket *v4; // rcx
  char *v5; // rax
  RakNet::InternalPacket *v6; // rcx
  RakNet::InternalPacket *resendPrev; // rax

  if ( modifyUnacknowledgedBytes )
  {
    *((_DWORD *)this + 558) += (internalPacket->headerLength + internalPacket->dataBitLength + 7) >> 3;
    v3 = *((_DWORD *)this + 559);
    if ( v3 <= (unsigned int)&loc_FFFFFE )
      *((_DWORD *)this + 559) = v3 + 1;
  }
  v4 = (RakNet::InternalPacket *)*((_QWORD *)this + 23);
  v5 = (char *)this + 184;
  if ( stru_29FFDD8.value )
  {
    if ( v4 )
    {
      internalPacket->resendNext = v4;
      v6 = *(RakNet::InternalPacket **)(*(_QWORD *)v5 + 104LL);
      internalPacket->resendPrev = v6;
      v6->resendNext = internalPacket;
      *(_QWORD *)(*(_QWORD *)v5 + 104LL) = internalPacket;
      return;
    }
  }
  else if ( v4 )
  {
    internalPacket->resendNext = v4;
    resendPrev = v4->resendPrev;
    internalPacket->resendPrev = resendPrev;
    resendPrev->resendNext = internalPacket;
    v4->resendPrev = internalPacket;
    return;
  }
  internalPacket->resendNext = internalPacket;
  internalPacket->resendPrev = internalPacket;
  *(_QWORD *)v5 = internalPacket;
}


// Address: 0xe78f20 | Name: _ZNK6RakNet16ReliabilityLayer16IsDeadConnectionEv
bool __fastcall RakNet::ReliabilityLayer::IsDeadConnection(const RakNet::ReliabilityLayer *this)
{
  return *((_BYTE *)this + 320);
}


// Address: 0xe78f30 | Name: _ZN6RakNet16ReliabilityLayer13GetStatisticsEPNS_16RakNetStatisticsE
RakNet::RakNetStatistics *__fastcall RakNet::ReliabilityLayer::GetStatistics(
        RakNet::ReliabilityLayer *this,
        RakNet::RakNetStatistics *rns)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  uint64_t v4; // rcx
  float v5; // xmm0_4
  __m128i si128; // xmm1
  __m128i v7; // xmm0
  double v8; // xmm3_8
  __m128i v9; // xmm0
  unsigned __int64 v10; // rcx
  uint64_t v11; // rax
  __m128i v12; // xmm2
  __m128i v13; // xmm1
  double v14; // xmm0_8
  __m128i v15; // xmm4
  double v16; // xmm1_8
  double v17; // xmm0_8
  float v18; // xmm0_4

  RakNet::GetTimeUS();
  v2 = *((_QWORD *)this + 303);
  *((_QWORD *)this + 41) = *((_QWORD *)this + 304);
  *((_QWORD *)this + 48) = v2;
  *((_QWORD *)this + 42) = *((_QWORD *)this + 309);
  *((_QWORD *)this + 49) = *((_QWORD *)this + 308);
  *((_QWORD *)this + 43) = *((_QWORD *)this + 314);
  *((_QWORD *)this + 50) = *((_QWORD *)this + 313);
  *((_QWORD *)this + 44) = *((_QWORD *)this + 319);
  *((_QWORD *)this + 51) = *((_QWORD *)this + 318);
  *((_QWORD *)this + 45) = *((_QWORD *)this + 324);
  v3 = *((_QWORD *)this + 328);
  *((_QWORD *)this + 52) = *((_QWORD *)this + 323);
  *((_QWORD *)this + 46) = *((_QWORD *)this + 329);
  *((_QWORD *)this + 53) = v3;
  *((_QWORD *)this + 47) = *((_QWORD *)this + 334);
  *((_QWORD *)this + 54) = *((_QWORD *)this + 333);
  memcpy(rns, (char *)this + 328, sizeof(RakNet::RakNetStatistics));
  v4 = rns->valueOverLastSecond[2];
  v5 = 0.0;
  if ( v4 + rns->valueOverLastSecond[1] )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E4930);
    v7 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_epi32((__m128i)v4, si128),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    v8 = *(double *)_mm_shuffle_epi32(v7, 78).m128i_i64 + *(double *)v7.m128i_i64;
    v9 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_epi32((__m128i)rns->valueOverLastSecond[1], si128),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    v5 = v8 / (*(double *)_mm_shuffle_epi32(v9, 78).m128i_i64 + *(double *)v9.m128i_i64 + v8);
  }
  rns->packetlossLastSecond = v5;
  rns->packetlossTotal = 0.0;
  v10 = rns->runningTotal[1];
  v11 = rns->runningTotal[2];
  if ( v10 + v11 - 1 < v10 )
  {
    v12 = _mm_load_si128((const __m128i *)&xmmword_3E4930);
    v13 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_epi32((__m128i)v10, v12),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    v14 = *(double *)_mm_shuffle_epi32(v13, 78).m128i_i64 + *(double *)v13.m128i_i64;
    v15 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_epi32((__m128i)v11, v12),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    v16 = *(double *)_mm_shuffle_epi32(v15, 78).m128i_i64 + *(double *)v15.m128i_i64;
    v17 = v14 + v16;
    if ( v17 != 0.0 )
    {
      v18 = v16 / v17;
      rns->packetlossTotal = v18;
    }
  }
  rns->isLimitedByCongestionControl = *((_BYTE *)this + 448);
  rns->BPSLimitByCongestionControl = *((_QWORD *)this + 57);
  rns->isLimitedByOutgoingBandwidthLimit = *((_BYTE *)this + 464);
  rns->BPSLimitByOutgoingBandwidthLimit = *((_QWORD *)this + 59);
  return rns;
}


// Address: 0xe79140 | Name: _ZNK6RakNet16ReliabilityLayer21GetResendListDataSizeEv
unsigned int __fastcall RakNet::ReliabilityLayer::GetResendListDataSize(const RakNet::ReliabilityLayer *this)
{
  return *((_DWORD *)this + 132);
}


// Address: 0xe79150 | Name: _ZNK6RakNet16ReliabilityLayer15GetNextSendTimeEv
RakNet::CCTimeType __fastcall RakNet::ReliabilityLayer::GetNextSendTime(const RakNet::ReliabilityLayer *this)
{
  return *((_QWORD *)this + 262);
}


// Address: 0xe79160 | Name: _ZNK6RakNet16ReliabilityLayer21GetTimeBetweenPacketsEv
RakNet::CCTimeType __fastcall RakNet::ReliabilityLayer::GetTimeBetweenPackets(const RakNet::ReliabilityLayer *this)
{
  return *((_QWORD *)this + 261);
}


// Address: 0xe79170 | Name: _ZNK6RakNet16ReliabilityLayer10GetAckPingEv
RakNet::CCTimeType __fastcall RakNet::ReliabilityLayer::GetAckPing(const RakNet::ReliabilityLayer *this)
{
  return *((_QWORD *)this + 263);
}


// Address: 0xe79180 | Name: _ZN6RakNet16ReliabilityLayer20ResendListMoveToHeadEPNS_14InternalPacketE
void __fastcall RakNet::ReliabilityLayer::ResendListMoveToHead(
        RakNet::ReliabilityLayer *this,
        RakNet::InternalPacket *internalPacket)
{
  RakNet::InternalPacket *v2; // rax
  RakNet::InternalPacket *resendPrev; // rcx
  RakNet::InternalPacket *v4; // rcx
  RakNet::InternalPacket **p_resendPrev; // rax

  v2 = (RakNet::InternalPacket *)*((_QWORD *)this + 23);
  if ( v2 != internalPacket )
  {
    if ( v2 )
    {
      resendPrev = internalPacket->resendPrev;
      resendPrev->resendNext = internalPacket->resendNext;
      internalPacket->resendNext->resendPrev = resendPrev;
      internalPacket->resendNext = v2;
      v4 = v2->resendPrev;
      p_resendPrev = &v2->resendPrev;
      internalPacket->resendPrev = v4;
      v4->resendNext = internalPacket;
    }
    else
    {
      internalPacket->resendNext = internalPacket;
      p_resendPrev = &internalPacket->resendPrev;
    }
    *p_resendPrev = internalPacket;
    *((_QWORD *)this + 23) = internalPacket;
  }
}


// Address: 0xe791d0 | Name: _ZNK6RakNet16ReliabilityLayer18ResendListValidateEv
void __fastcall RakNet::ReliabilityLayer::ResendListValidate(const RakNet::ReliabilityLayer *this)
{
  ;
}


// Address: 0xe791e0 | Name: _ZN6RakNet16ReliabilityLayer22DropOldDatagramHistoryEv
void __fastcall RakNet::ReliabilityLayer::DropOldDatagramHistory(RakNet::ReliabilityLayer *this)
{
  unsigned int v2; // eax
  unsigned int v3; // ecx
  bool v4; // cf
  int v5; // ecx
  unsigned int v6; // ecx
  int v7; // esi
  __int64 v8; // rdx
  RakNet::ReliabilityLayer::MessageNumberNode *v9; // rsi
  RakNet::ReliabilityLayer::MessageNumberNode *next; // rbx
  unsigned int v11; // edi
  unsigned int v12; // eax

  v2 = *((_DWORD *)this + 12);
  v3 = *((_DWORD *)this + 13);
  v4 = v3 < v2;
  v5 = v3 - v2;
  if ( v4 )
    v5 = *((_DWORD *)this + 14) + *((_DWORD *)this + 13) - v2;
  if ( v5 >= dword_284A5E0 )
  {
    v6 = *((_DWORD *)this + 14);
    v7 = 0;
    v8 = *((_QWORD *)this + 5);
    if ( v2 >= v6 )
      v7 = *((_DWORD *)this + 14);
    v9 = *(RakNet::ReliabilityLayer::MessageNumberNode **)(v8 + 16LL * (v2 - v7));
    if ( v9 )
    {
      if ( *((_DWORD *)this + 24) < dword_284A5E0 )
        return;
      do
      {
        next = v9->next;
        DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Release(
          (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *)this + 2,
          v9,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/ReliabilityLayer.cpp",
          0xFB8u);
        v9 = next;
      }
      while ( next );
      v2 = *((_DWORD *)this + 12);
      v6 = *((_DWORD *)this + 14);
      v8 = *((_QWORD *)this + 5);
    }
    else if ( stru_29F49A8.value )
    {
      --*((_DWORD *)this + 24);
    }
    v11 = v6;
    if ( v2 < v6 )
      v11 = 0;
    *(_QWORD *)(v8 + 16LL * (v2 - v11)) = 0;
    v12 = v2 + 1;
    if ( v12 == v6 )
      v12 = 0;
    *((_DWORD *)this + 12) = v12;
    *((_DWORD *)this + 30) = (*((_DWORD *)this + 30) + 1) & 0xFFFFFF;
  }
}


// Address: 0xe79940 | Name: _ZN20DatagramHeaderFormat11DeserializeEPN6RakNet9BitStreamEb
void __fastcall DatagramHeaderFormat::Deserialize(
        DatagramHeaderFormat *this,
        RakNet::BitStream *b,
        bool includeTimestamp)
{
  RakNet::BitSize_t numberOfBitsUsed; // r8d
  unsigned __int64 readOffset; // rbx
  RakNet::BitSize_t v6; // eax
  bool v7; // cl
  RakNet::BitSize_t v8; // esi
  RakNet::BitSize_t v9; // ebx
  bool v10; // cl
  RakNet::BitSize_t v11; // ecx
  RakNet::BitSize_t v12; // esi
  RakNet::BitSize_t v13; // eax
  float *p_AS; // r14
  unsigned __int8 inByteArray[4]; // [rsp+4h] [rbp-24h] BYREF
  unsigned __int8 v16[4]; // [rsp+8h] [rbp-20h] BYREF
  unsigned __int8 inOutByteArray[4]; // [rsp+Ch] [rbp-1Ch] BYREF

  numberOfBitsUsed = b->numberOfBitsUsed;
  readOffset = b->readOffset;
  v6 = readOffset + 1;
  if ( (int)readOffset + 1 <= numberOfBitsUsed )
  {
    this->isValid = (b->data[readOffset >> 3] & (0x80u >> (readOffset & 7))) != 0;
    b->readOffset = v6;
    if ( (int)readOffset + 2 <= numberOfBitsUsed )
    {
      v7 = (b->data[(unsigned __int64)v6 >> 3] & (0x80u >> (v6 & 7))) != 0;
      this->isACK = v7;
      b->readOffset = readOffset + 2;
      v6 = readOffset + 2;
      if ( !v7 )
        goto LABEL_9;
      goto LABEL_4;
    }
  }
  else
  {
    v6 = b->readOffset;
  }
  if ( !this->isACK )
  {
LABEL_9:
    if ( v6 + 1 <= numberOfBitsUsed )
    {
      v10 = (b->data[(unsigned __int64)v6 >> 3] & (0x80u >> (v6 & 7))) != 0;
      this->isNAK = v10;
      b->readOffset = ++v6;
      if ( v10 )
        return;
    }
    else if ( this->isNAK )
    {
      return;
    }
    v11 = v6 + 1;
    if ( v6 + 1 <= numberOfBitsUsed )
    {
      b->readOffset = v11;
      v12 = v6 + 2;
      if ( v6 + 2 <= numberOfBitsUsed )
      {
        this->isContinuousSend = (b->data[(unsigned __int64)v11 >> 3] & (0x80u >> (v11 & 7))) != 0;
        b->readOffset = v12;
        v13 = v6 + 3;
        if ( v12 + 1 > numberOfBitsUsed )
        {
LABEL_25:
          v13 = v12;
LABEL_26:
          b->readOffset = v13 + (~((_BYTE)v13 - 1) & 7);
          if ( !includeTimestamp )
          {
LABEL_48:
            RakNet::BitStream::Read<RakNet::uint24_t>(b, &this->datagramNumber);
            return;
          }
          if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
          {
            if ( !byte_29F4A4D )
              goto LABEL_45;
          }
          else
          {
            byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
            __cxa_guard_release(&byte_29F4A50);
            if ( !byte_29F4A4D )
            {
LABEL_45:
              if ( RakNet::BitStream::ReadBits(b, inByteArray, 0x20u, 1) )
                RakNet::BitStream::ReverseBytes(inByteArray, v16, 4u);
              goto LABEL_47;
            }
          }
          RakNet::BitStream::ReadBits(b, v16, 0x20u, 1);
LABEL_47:
          this->sourceSystemTime = *(unsigned int *)v16;
          goto LABEL_48;
        }
LABEL_22:
        this->needsBAndAs = (b->data[(unsigned __int64)v12 >> 3] & (0x80u >> (v12 & 7))) != 0;
        b->readOffset = v13;
        goto LABEL_26;
      }
    }
    else
    {
      v12 = v6 + 1;
      v11 = v6;
    }
    v13 = v12;
    v12 = v11;
    if ( v13 > numberOfBitsUsed )
      goto LABEL_25;
    goto LABEL_22;
  }
LABEL_4:
  this->isNAK = 0;
  v8 = v6 + 1;
  if ( v6 + 1 <= numberOfBitsUsed )
  {
    this->hasBAndAS = (b->data[(unsigned __int64)v6 >> 3] & (0x80u >> (v6 & 7))) != 0;
    b->readOffset = v8;
    v9 = v6 + 2;
    if ( v6 + 2 <= numberOfBitsUsed )
    {
      this->hasAckTimestamps = (b->data[(unsigned __int64)v8 >> 3] & (0x80u >> (v8 & 7))) != 0;
      b->readOffset = v9;
      goto LABEL_14;
    }
  }
  else
  {
    v8 = v6;
  }
  v9 = v8;
LABEL_14:
  b->readOffset = v9 + (~((_BYTE)v9 - 1) & 7);
  if ( !includeTimestamp )
    goto LABEL_35;
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
      goto LABEL_32;
  }
  else
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
    {
LABEL_32:
      if ( RakNet::BitStream::ReadBits(b, inByteArray, 0x20u, 1) )
        RakNet::BitStream::ReverseBytes(inByteArray, inOutByteArray, 4u);
      goto LABEL_34;
    }
  }
  RakNet::BitStream::ReadBits(b, inOutByteArray, 0x20u, 1);
LABEL_34:
  this->sourceSystemTime = *(unsigned int *)inOutByteArray;
LABEL_35:
  if ( this->hasBAndAS )
  {
    if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
    {
      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
      __cxa_guard_release(&byte_29F4A50);
    }
    p_AS = &this->AS;
    if ( byte_29F4A4D )
    {
      RakNet::BitStream::ReadBits(b, (unsigned __int8 *)p_AS, 0x20u, 1);
    }
    else if ( RakNet::BitStream::ReadBits(b, inByteArray, 0x20u, 1) )
    {
      RakNet::BitStream::ReverseBytes(inByteArray, (unsigned __int8 *)p_AS, 4u);
    }
  }
}


// Address: 0xe7aa00 | Name: _ZN20DatagramHeaderFormat9SerializeEPN6RakNet9BitStreamEb
void __fastcall DatagramHeaderFormat::Serialize(
        DatagramHeaderFormat *this,
        RakNet::BitStream *b,
        bool includeTimestamp)
{
  bool isNAK; // bl
  unsigned __int8 *v7; // rsi
  RakNet::BitStream *v8; // rdi
  unsigned __int8 *v9; // rsi
  RakNet::BitStream *v10; // rdi
  float *p_AS; // r14
  unsigned __int8 v12[4]; // [rsp+Ch] [rbp-2Ch] BYREF
  unsigned __int8 inByteArray[4]; // [rsp+10h] [rbp-28h] BYREF
  unsigned __int8 inOutByteArray[36]; // [rsp+14h] [rbp-24h] BYREF

  RakNet::BitStream::Write1(b);
  if ( !this->isACK )
  {
    isNAK = this->isNAK;
    RakNet::BitStream::Write0(b);
    if ( isNAK )
    {
      RakNet::BitStream::Write1(b);
      return;
    }
    RakNet::BitStream::Write0(b);
    RakNet::BitStream::Write0(b);
    if ( this->isContinuousSend )
    {
      RakNet::BitStream::Write1(b);
      if ( this->needsBAndAs )
      {
LABEL_15:
        RakNet::BitStream::Write1(b);
        goto LABEL_18;
      }
    }
    else
    {
      RakNet::BitStream::Write0(b);
      if ( this->needsBAndAs )
        goto LABEL_15;
    }
    RakNet::BitStream::Write0(b);
LABEL_18:
    b->numberOfBitsUsed += ~((unsigned __int8)b->numberOfBitsUsed - 1) & 7;
    if ( !includeTimestamp )
    {
LABEL_37:
      RakNet::BitStream::Write<RakNet::uint24_t>(b, &this->datagramNumber);
      return;
    }
    *(_DWORD *)v12 = this->sourceSystemTime;
    if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
    {
      if ( !byte_29F4A4D )
      {
LABEL_35:
        RakNet::BitStream::ReverseBytes(v12, inOutByteArray, 4u);
        v10 = b;
        v9 = inOutByteArray;
        goto LABEL_36;
      }
    }
    else
    {
      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
      __cxa_guard_release(&byte_29F4A50);
      if ( !byte_29F4A4D )
        goto LABEL_35;
    }
    v9 = v12;
    v10 = b;
LABEL_36:
    RakNet::BitStream::WriteBits(v10, v9, 0x20u, 1);
    goto LABEL_37;
  }
  RakNet::BitStream::Write1(b);
  if ( this->hasBAndAS )
  {
    RakNet::BitStream::Write1(b);
    if ( this->hasAckTimestamps )
    {
LABEL_4:
      RakNet::BitStream::Write1(b);
      goto LABEL_9;
    }
  }
  else
  {
    RakNet::BitStream::Write0(b);
    if ( this->hasAckTimestamps )
      goto LABEL_4;
  }
  RakNet::BitStream::Write0(b);
LABEL_9:
  b->numberOfBitsUsed += ~((unsigned __int8)b->numberOfBitsUsed - 1) & 7;
  if ( !includeTimestamp )
    goto LABEL_26;
  *(_DWORD *)inByteArray = this->sourceSystemTime;
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
    {
LABEL_24:
      RakNet::BitStream::ReverseBytes(inByteArray, inOutByteArray, 4u);
      v8 = b;
      v7 = inOutByteArray;
      goto LABEL_25;
    }
  }
  else
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
      goto LABEL_24;
  }
  v7 = inByteArray;
  v8 = b;
LABEL_25:
  RakNet::BitStream::WriteBits(v8, v7, 0x20u, 1);
LABEL_26:
  if ( this->hasBAndAS )
  {
    if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
    {
      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
      __cxa_guard_release(&byte_29F4A50);
    }
    p_AS = &this->AS;
    if ( byte_29F4A4D )
    {
      RakNet::BitStream::WriteBits(b, (const unsigned __int8 *)p_AS, 0x20u, 1);
    }
    else
    {
      RakNet::BitStream::ReverseBytes((unsigned __int8 *)p_AS, inOutByteArray, 4u);
      RakNet::BitStream::WriteBits(b, inOutByteArray, 0x20u, 1);
    }
  }
}


// Address: 0xe7d0c0 | Name: _GLOBAL__sub_I_ReliabilityLayer.cpp
void __cdecl GLOBAL__sub_I_ReliabilityLayer_cpp()
{
  qword_29F4900 = (__int64)boost::system::generic_category();
  qword_29F4908 = (__int64)boost::system::generic_category();
  qword_29F4910 = (__int64)boost::system::system_category();
  qword_29F4918 = 0x400000004LL;
  dword_29F4920 = 4;
  qword_29F4924 = 0x600000006LL;
  dword_29F492C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29F4930);
  qword_29F4950 = -1;
  word_29F4958 = -1;
  stru_29F4960.value = 0;
  stru_29F4960.name = "RakNetDetectNetUnreachable";
  dword_29F4970 = FLog::RegisterFlag("RakNetDetectNetUnreachable", &stru_29F4960, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F4978.value = 0;
  stru_29F4978.name = "DebugRakNetUseUdt";
  dword_29F4988 = FLog::RegisterFlag("DebugRakNetUseUdt", &stru_29F4978, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F4990.value = 0;
  stru_29F4990.name = "RakNetUseSlidingWindow4";
  dword_29F49A0 = FLog::RegisterFlag("RakNetUseSlidingWindow4", &stru_29F4990, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F49A8.value = 0;
  stru_29F49A8.name = "RakNetFixBwCollapse";
  dword_29F49B8 = FLog::RegisterFlag("RakNetFixBwCollapse", &stru_29F49A8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F49C0 = FLog::RegisterInt("RakNetNakResendDelayMs", &dword_29F49BC, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F49C8 = FLog::RegisterInt("RakNetNakResendDelayRttPercent", &dword_29F49C4, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F49D0 = FLog::RegisterInt("RakNetNakResendDelayMsMax", &dword_29F49CC, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F49D8.value = 0;
  stru_29F49D8.name = "RakNetOnAckCheckForSendOnly";
  dword_29F49E8 = FLog::RegisterFlag("RakNetOnAckCheckForSendOnly", &stru_29F49D8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F49EC = FLog::RegisterInt(
                    "RakNetDatagramMessageIdArrayLength",
                    &dword_284A5E0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_29F49F0 = FLog::RegisterInt("RakNetResendBufferArrayLength", &dword_284A5F0, FastVarType::FASTVARTYPE_STATIC);
  dword_29F49F4 = FLog::RegisterInt("LateNightPatchMaxRange", &dword_284A600, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F49F8 = FLog::RegisterInt(
                    "UnacknowledgedDataGramMultiplier",
                    &dword_284A610,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F49FC = FLog::RegisterInt("UnacknowledgedDataGramMin", &dword_284A620, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F4A00.value = 0;
  stru_29F4A00.name = "UseUnacknowledgedDatagrams";
  dword_29F4A10 = FLog::RegisterFlag("UseUnacknowledgedDatagrams", &stru_29F4A00, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F4A18.value = 0;
  stru_29F4A18.name = "RakNetExploitReport";
  dword_29F4A28 = FLog::RegisterFlag("RakNetExploitReport", &stru_29F4A18, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F4A30.value = 1;
  stru_29F4A30.name = "LateNightPatchKillTwoYearsLater";
  dword_29F4A40 = FLog::RegisterFlag("LateNightPatchKillTwoYearsLater", &stru_29F4A30, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F4A48 = FLog::RegisterLogGroup("RakNetExploit", &byte_29F4A44, FastVarType::FASTVARTYPE_STATIC);
}


