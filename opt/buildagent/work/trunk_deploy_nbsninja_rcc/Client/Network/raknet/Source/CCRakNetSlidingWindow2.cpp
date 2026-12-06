// Address: 0xea2e10 | Name: _ZN6RakNet22CCRakNetSlidingWindow2C2Ev
void __fastcall RakNet::CCRakNetSlidingWindow2::CCRakNetSlidingWindow2(RakNet::CCRakNetSlidingWindow2 *this)
{
  *(_QWORD *)this = off_287F150;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 22) = (char *)this + 176;
  *((_QWORD *)this + 23) = (char *)this + 176;
  *(_OWORD *)((char *)this + 264) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 32) = (char *)this + 264;
  *((_QWORD *)this + 31) = (char *)this + 176;
}


// Address: 0xea2e80 | Name: _ZN6RakNet22CCRakNetSlidingWindow2D2Ev
void __fastcall RakNet::CCRakNetSlidingWindow2::~CCRakNetSlidingWindow2(RakNet::CCRakNetSlidingWindow2 *this)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  void *v8; // rdi
  __int64 v9; // rax
  RakNet::CCRakNetSlidingWindow2 *v10; // rdi
  __int64 v11; // rdx
  RakNet::CCRakNetSlidingWindow2 *v12; // rbx
  void *v13; // rdi

  *(_QWORD *)this = off_287F150;
  std::__tree<std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *>>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *>>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *>>>>::destroy(
    (std::__tree<std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> >,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> >,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > > > *)((char *)this + 256),
    *((std::__tree<std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> >,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> >,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > > >::__node_pointer *)this
    + 33));
  v2 = *((_QWORD *)this + 29);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 26);
    v4 = *((_QWORD *)this + 27);
    if ( v2 != 1 )
    {
      v5 = (*((_QWORD *)this + 29) & 1LL) - v2;
      do
      {
        while ( 1 )
        {
          v6 = v4 + 128;
          *((_QWORD *)this + 27) = v6;
          if ( v6 == v3 )
          {
            v6 = *((_QWORD *)this + 25);
            *((_QWORD *)this + 27) = v6;
          }
          v4 = v6 + 128;
          *((_QWORD *)this + 27) = v4;
          if ( v4 == v3 )
            break;
          v5 += 2;
          if ( !v5 )
            goto LABEL_10;
        }
        v4 = *((_QWORD *)this + 25);
        *((_QWORD *)this + 27) = v4;
        v5 += 2;
      }
      while ( v5 );
    }
LABEL_10:
    if ( (v2 & 1) != 0 )
    {
      v7 = v4 + 128;
      *((_QWORD *)this + 27) = v7;
      if ( v7 == v3 )
        *((_QWORD *)this + 27) = *((_QWORD *)this + 25);
    }
  }
  v8 = (void *)*((_QWORD *)this + 25);
  if ( v8 )
    operator delete(v8);
  if ( *((_QWORD *)this + 24) )
  {
    v9 = *((_QWORD *)this + 22);
    v10 = (RakNet::CCRakNetSlidingWindow2 *)*((_QWORD *)this + 23);
    v11 = *(_QWORD *)v10;
    *(_QWORD *)(v11 + 8) = *(_QWORD *)(v9 + 8);
    **(_QWORD **)(v9 + 8) = v11;
    *((_QWORD *)this + 24) = 0;
    if ( v10 != (RakNet::CCRakNetSlidingWindow2 *)((char *)this + 176) )
    {
      do
      {
        v12 = (RakNet::CCRakNetSlidingWindow2 *)*((_QWORD *)v10 + 1);
        operator delete(v10);
        v10 = v12;
      }
      while ( v12 != (RakNet::CCRakNetSlidingWindow2 *)((char *)this + 176) );
    }
  }
  v13 = (void *)*((_QWORD *)this + 16);
  if ( v13 )
  {
    *((_QWORD *)this + 17) = v13;
    operator delete(v13);
  }
}


// Address: 0xea2ff0 | Name: _ZN6RakNet22CCRakNetSlidingWindow2D0Ev
void __fastcall RakNet::CCRakNetSlidingWindow2::~CCRakNetSlidingWindow2(RakNet::CCRakNetSlidingWindow2 *this)
{
  RakNet::CCRakNetSlidingWindow2::~CCRakNetSlidingWindow2(this);
  operator delete(this);
}


// Address: 0xea3010 | Name: _ZN6RakNet22CCRakNetSlidingWindow24InitEmj
void __fastcall RakNet::CCRakNetSlidingWindow2::Init(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType curTime,
        uint32_t maxDatagramPayload)
{
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> > *v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rcx
  char *v11; // r15
  __int64 v12; // rax
  char *v13; // rdi
  __int64 v14; // rdx
  char *v15; // rbx
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::value_type v16; // [rsp+0h] [rbp-A8h] BYREF

  *((_QWORD *)this + 2) = 0xBFF0000000000000LL;
  *((_DWORD *)this + 2) = maxDatagramPayload;
  *((double *)this + 3) = (double)(int)(32 * maxDatagramPayload);
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_WORD *)this + 32) = 0;
  *((_DWORD *)this + 99) = dword_284A840;
  *((_DWORD *)this + 19) = 0;
  v4 = (boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> > *)((char *)this + 200);
  *(_OWORD *)((char *)this + 344) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo>>::set_capacity(
    (boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> > *)((char *)this + 200),
    dword_284A830 + 1LL);
  v5 = *((_QWORD *)this + 29);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 26);
    v7 = *((_QWORD *)this + 27);
    if ( v5 != 1 )
    {
      v8 = (*((_QWORD *)this + 29) & 1LL) - v5;
      do
      {
        while ( 1 )
        {
          v9 = v7 + 128;
          *((_QWORD *)this + 27) = v9;
          if ( v9 == v6 )
          {
            v9 = *((_QWORD *)this + 25);
            *((_QWORD *)this + 27) = v9;
          }
          v7 = v9 + 128;
          *((_QWORD *)this + 27) = v7;
          if ( v7 == v6 )
            break;
          v8 += 2;
          if ( !v8 )
            goto LABEL_10;
        }
        v7 = *((_QWORD *)this + 25);
        *((_QWORD *)this + 27) = v7;
        v8 += 2;
      }
      while ( v8 );
    }
LABEL_10:
    if ( (v5 & 1) != 0 )
    {
      v10 = v7 + 128;
      *((_QWORD *)this + 27) = v10;
      if ( v10 == v6 )
        *((_QWORD *)this + 27) = *((_QWORD *)this + 25);
    }
  }
  *((_QWORD *)this + 29) = 0;
  std::__tree<std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *>>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *>>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *>>>>::destroy(
    (std::__tree<std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> >,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> >,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > > > *)((char *)this + 256),
    *((std::__tree<std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> >,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> >,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > > >::__node_pointer *)this
    + 33));
  *((_QWORD *)this + 32) = (char *)this + 264;
  *(_OWORD *)((char *)this + 264) = 0;
  v11 = (char *)this + 176;
  if ( *((_QWORD *)this + 24) )
  {
    v12 = *((_QWORD *)this + 22);
    v13 = (char *)*((_QWORD *)this + 23);
    v14 = *(_QWORD *)v13;
    *(_QWORD *)(v14 + 8) = *(_QWORD *)(v12 + 8);
    **(_QWORD **)(v12 + 8) = v14;
    *((_QWORD *)this + 24) = 0;
    if ( v13 != v11 )
    {
      do
      {
        v15 = (char *)*((_QWORD *)v13 + 1);
        operator delete(v13);
        v13 = v15;
      }
      while ( v15 != v11 );
    }
  }
  *((_QWORD *)this + 31) = v11;
  memset(&v16, 0, sizeof(v16));
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo>>::resize(
    v4,
    1u,
    &v16);
  *(_OWORD *)((char *)this + 152) = 0;
  *((_DWORD *)this + 42) = -1;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_OWORD *)this + 23) = 0;
  *((_OWORD *)this + 25) = 0;
  *((_QWORD *)this + 48) = RakNet::GetTimeUS();
  *((_DWORD *)this + 98) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_DWORD *)this + 30) = 0;
}


// Address: 0xea32d0 | Name: _ZN6RakNet22CCRakNetSlidingWindow220ResetCCWindowToDFIntEj
void __fastcall RakNet::CCRakNetSlidingWindow2::ResetCCWindowToDFInt(
        RakNet::CCRakNetSlidingWindow2 *this,
        uint32_t maxDatagramPayload)
{
  ;
}


// Address: 0xea32e0 | Name: _ZN6RakNet22CCRakNetSlidingWindow26UpdateEmb
void __fastcall RakNet::CCRakNetSlidingWindow2::Update(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType curTime,
        bool hasDataToSendOrResend)
{
  ;
}


// Address: 0xea32f0 | Name: _ZN6RakNet22CCRakNetSlidingWindow226GetRetransmissionBandwidthEmmjb
int __fastcall RakNet::CCRakNetSlidingWindow2::GetRetransmissionBandwidth(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType curTime,
        RakNet::CCTimeType timeSinceLastTick,
        uint32_t unacknowledgedBytes,
        bool isContinuousSend)
{
  return (*(int (__fastcall **)(RakNet::CCRakNetSlidingWindow2 *, RakNet::CCTimeType, RakNet::CCTimeType, uint32_t, bool))(*(_QWORD *)this + 48LL))(
           this,
           curTime,
           timeSinceLastTick,
           unacknowledgedBytes,
           isContinuousSend);
}


// Address: 0xea3300 | Name: _ZN6RakNet22CCRakNetSlidingWindow224GetTransmissionBandwidthEmmjb
int __fastcall RakNet::CCRakNetSlidingWindow2::GetTransmissionBandwidth(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType curTime,
        RakNet::CCTimeType timeSinceLastTick,
        uint32_t unacknowledgedBytes,
        bool isContinuousSend)
{
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // ecx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  __int64 v17; // r12
  __int64 v18; // r9
  __int64 v19; // rsi
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  __int64 v23; // rbp
  int v24; // eax
  int v25; // r15d
  int v26; // ebx
  int SpeedLimit; // eax
  int v28; // ebp
  unsigned int v29; // ebp
  RakNet::TimeUS TimeUS; // r8
  __int64 v31; // rcx
  __int64 v32; // rdi
  __int64 v33; // rsi
  __int64 v34; // rax
  __int64 v35; // rsi
  int v36; // edi
  __int64 v37; // r8
  __int64 v38; // rcx
  int v39; // edx
  bool v40; // cc
  unsigned int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rdx
  int v45; // eax
  int v46; // esi
  unsigned __int64 v47; // rdx
  int v48; // edx
  int v49; // r15d
  __int64 v50; // rcx
  __int64 v51; // rsi
  __int64 v52; // rcx
  int v53; // ebp
  int v54; // edi
  int v55; // esi
  int v56; // edx
  int v57; // eax
  __int64 v58; // rdx
  int v60; // [rsp+0h] [rbp-38h]
  int v61; // [rsp+4h] [rbp-34h]

  *((_BYTE *)this + 72) = isContinuousSend;
  v7 = 10;
  if ( timeoutMs > 9 )
    v7 = (unsigned int)timeoutMs;
  if ( curTime - *((_QWORD *)this + 47) > 2000 * v7 )
    goto LABEL_4;
  v9 = *((_DWORD *)this + 92);
  if ( v9 <= 0 )
    goto LABEL_14;
  v10 = *((_DWORD *)this + 93);
  if ( v10 && *((_DWORD *)this + 2) + v10 >= v9 )
  {
    v11 = *((_DWORD *)this + 98);
    *((_DWORD *)this + 98) = v11 + 1;
    if ( v11 >= 2 && *((_QWORD *)this + 48) )
      *((_QWORD *)this + 48) = 0;
  }
  else
  {
LABEL_4:
    *((_DWORD *)this + 98) = 0;
    if ( !*((_QWORD *)this + 48) )
    {
      *((_QWORD *)this + 48) = curTime;
      v8 = *((_QWORD *)this + 28);
      if ( v8 == *((_QWORD *)this + 25) )
        v8 = *((_QWORD *)this + 26);
      *(_BYTE *)(v8 - 4) = 1;
    }
  }
LABEL_14:
  *((_QWORD *)this + 47) = curTime;
  *((_QWORD *)this + 46) = 0;
  v12 = *((_DWORD *)this + 30);
  v13 = *((_QWORD *)this + 29);
  v14 = 12;
  if ( v12 )
    v14 = v12;
  v15 = v14;
  if ( v13 > v14 )
    v15 = *((_QWORD *)this + 29);
  v16 = v15 - v14;
  v17 = -1;
  if ( v16 < v13 )
  {
    v18 = *((_QWORD *)this + 26);
    v19 = *((_QWORD *)this + 27);
    v20 = 0;
    do
    {
      v21 = v16;
      if ( (v18 - v19) >> 7 <= (__int64)v16 )
        v21 = v16 - ((v18 - *((_QWORD *)this + 25)) >> 7);
      v22 = v21 << 7;
      v23 = *(_QWORD *)(v19 + v22 + 48);
      if ( v23
        && (!v20 || v23 < v20)
        && (v13 - 1 != v16 || *(int *)(v19 + v22 + 8) > 4 || *(_DWORD *)(v19 + v22 + 96) >= *((_DWORD *)this + 2)) )
      {
        v20 = *(_QWORD *)(v19 + v22 + 48);
      }
      ++v16;
    }
    while ( v16 < v13 );
    v17 = -1;
    if ( v20 > 0 )
      v17 = v20;
  }
  v24 = *((_DWORD *)this + 19);
  v25 = *((_DWORD *)this + 79);
  v61 = *((_DWORD *)this + 73);
  v60 = *((_DWORD *)this + 81);
  if ( v24 == 1 )
  {
    if ( RakNet::CCRakNetSlidingWindow2::calculateDrainSpeed(this, -1) == -1 )
      RakNet::CCRakNetSlidingWindow2::setCurrentState(
        this,
        RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_level,
        -1);
  }
  else if ( v24 )
  {
    v26 = *((_DWORD *)this + 99);
    SpeedLimit = RakNet::CCRakNetSlidingWindow2::getSpeedLimit(this);
    v28 = v26;
    if ( SpeedLimit <= v26 )
      v28 = SpeedLimit;
    if ( SpeedLimit == -1 )
      v28 = v26;
    if ( v28 < dword_284A880 )
      v28 = dword_284A880;
    v29 = v28 & 0xFFFFFF00;
    if ( v29 != v26 )
    {
      if ( *((_QWORD *)this + 50) )
      {
        TimeUS = RakNet::GetTimeUS();
        v31 = *((_QWORD *)this + 50);
        v32 = *((_QWORD *)this + 51);
        v33 = (__int64)(*((int *)this + 99) * (TimeUS - v31)) / 1000000;
        if ( v31 + 1000000 * v32 / *((int *)this + 99) >= (__int64)(TimeUS - 20000)
          || v32 + 2 * *((_DWORD *)this + 2) + 80 >= v33 )
        {
          *((_QWORD *)this + 50) = TimeUS;
          *((_QWORD *)this + 51) = v32 - v33;
        }
        else
        {
          *((_OWORD *)this + 25) = 0;
        }
      }
      *((_DWORD *)this + 99) = v29;
    }
  }
  else
  {
    RakNet::CCRakNetSlidingWindow2::updateStartTargetSpeed(this, curTime);
  }
  v34 = *((_QWORD *)this + 50);
  if ( v34 )
    v35 = (__int64)((curTime - v34) * *((int *)this + 99)) / 1000000 - *((_QWORD *)this + 51);
  else
    v35 = *((int *)this + 2) - 12LL;
  v36 = *((_DWORD *)this + 72) - *((_DWORD *)this + 78) - *((_DWORD *)this + 80);
  if ( 100 * v36 >= 80 * dword_284A5F0 )
  {
    v37 = *((int *)this + 99);
    v42 = 1000;
    if ( 100 * v36 < 95 * dword_284A5F0 )
      v42 = 2000;
    v38 = v37 * v42;
    v39 = timeoutMs;
    v40 = timeoutMs <= 0;
    v41 = 1;
  }
  else
  {
    v37 = *((int *)this + 99);
    v38 = 2000 * v37;
    v39 = timeoutMs;
    v40 = timeoutMs <= 1;
    v41 = 2;
  }
  if ( !v40 )
    v41 = v39;
  v43 = v38 * v41 / 1000000;
  if ( v35 <= v43 )
    v43 = v35;
  if ( v43 <= 0 )
  {
    v46 = *((_DWORD *)this + 2);
  }
  else
  {
    v44 = v17 + dword_284A870 / 2;
    v45 = *((_DWORD *)this + 19);
    if ( (unsigned int)(v45 - 4) >= 2 )
    {
      if ( !v45 )
        v44 *= 2;
    }
    else
    {
      v44 += v44 / 2;
    }
    v46 = *((_DWORD *)this + 2);
    v47 = (unsigned __int128)(0x431BDE82D7B634DBLL * (__int128)(v44 * (int)v37)) >> 64;
    v48 = (v47 >> 63) + (v47 >> 18);
    if ( 2 * v46 - 24 >= v48 )
      v48 = 2 * v46 - 24;
    v49 = v48 + v60 + v25 - v61;
    if ( v43 > v49 )
      v43 = v49;
  }
  v50 = v46 + v43 - 13;
  v51 = v46 - 12LL;
  v52 = v50 - v50 % v51;
  if ( v52 > 0 )
  {
    v53 = v51 * (dword_284A5F0 - v36);
    if ( v52 > v53 )
      v52 = v53;
  }
  v54 = dword_284A870;
  if ( dword_284A870 < (int)(2000000 * v51 / (int)v37) )
    v54 = 2000000 * v51 / (int)v37;
  v55 = 80;
  if ( *((_DWORD *)this + 19) == 1 )
    v55 = 120;
  v56 = (int)v17 * v55 / 100;
  if ( v54 >= v56 )
    v56 = v54;
  v57 = 1000000;
  if ( v56 < 1000001 )
    v57 = v56;
  if ( v52 <= 0 )
  {
    v58 = *((_QWORD *)this + 45);
    if ( v58 )
    {
      if ( (__int64)(curTime - v58) > v57 )
        LODWORD(v52) = 1;
    }
  }
  *((_DWORD *)this + 92) = v52;
  return v52;
}


// Address: 0xea3820 | Name: _ZNK6RakNet22CCRakNetSlidingWindow214getRttMicroMinEv
int64_t __fastcall RakNet::CCRakNetSlidingWindow2::getRttMicroMin(const RakNet::CCRakNetSlidingWindow2 *this)
{
  unsigned int v1; // eax
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rsi
  int64_t v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  int64_t v10; // rbx
  int64_t result; // rax

  v1 = *((_DWORD *)this + 30);
  v2 = *((_QWORD *)this + 29);
  v3 = 12;
  if ( v1 )
    v3 = v1;
  v4 = v3;
  if ( v2 > v3 )
    v4 = *((_QWORD *)this + 29);
  v5 = v4 - v3;
  if ( v5 >= v2 )
    return -1;
  v6 = *((_QWORD *)this + 27);
  v7 = 0;
  do
  {
    v8 = v5;
    if ( (*((_QWORD *)this + 26) - v6) >> 7 <= (__int64)v5 )
      v8 = v5 - ((__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 7);
    v9 = v8 << 7;
    v10 = *(_QWORD *)(v6 + v9 + 48);
    if ( v10
      && (!v7 || v10 < v7)
      && (v2 - 1 != v5 || *(int *)(v6 + v9 + 8) > 4 || *(_DWORD *)(v6 + v9 + 96) >= *((_DWORD *)this + 2)) )
    {
      v7 = *(_QWORD *)(v6 + v9 + 48);
    }
    ++v5;
  }
  while ( v5 < v2 );
  result = -1;
  if ( v7 > 0 )
    return v7;
  return result;
}


// Address: 0xea38f0 | Name: _ZN6RakNet22CCRakNetSlidingWindow222updateStartTargetSpeedEl
void __fastcall RakNet::CCRakNetSlidingWindow2::updateStartTargetSpeed(
        RakNet::CCRakNetSlidingWindow2 *this,
        int64_t curTime)
{
  __int64 v3; // r14
  __int64 *v4; // rax
  __int64 v5; // r8
  int v6; // eax
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // eax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r15
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rdi
  __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  __int64 v21; // rbp
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r11
  __int64 v26; // rdx
  int SpeedLimit; // eax
  double v28; // xmm1_8
  int v29; // ebp
  unsigned int v30; // ebp
  RakNet::TimeUS TimeUS; // r8
  __int64 v32; // r9
  __int64 v33; // rdi
  __int64 v34; // rsi
  double v35; // [rsp+0h] [rbp-28h]
  double v36; // [rsp+0h] [rbp-28h]

  v3 = *((_QWORD *)this + 50);
  if ( v3
    && v3 + (1000000 * (*((_QWORD *)this + 51) + *((int *)this + 2)) - 12000000LL) / *((int *)this + 99) + 20000 >= curTime )
  {
    v4 = (__int64 *)((char *)this + 88);
    if ( *((_QWORD *)this + 48) )
      goto LABEL_4;
  }
  else
  {
    *((_OWORD *)this + 25) = 0;
    v4 = (__int64 *)((char *)this + 88);
    *((_QWORD *)this + 11) = 0;
    v3 = 0;
    if ( *((_QWORD *)this + 48) )
    {
LABEL_4:
      *v4 = 0;
      return;
    }
  }
  v5 = *v4;
  if ( !*v4 )
  {
    *((_QWORD *)this + 11) = curTime;
    *((_QWORD *)this + 13) = curTime;
    *((_DWORD *)this + 24) = *((_DWORD *)this + 99);
    return;
  }
  v6 = dword_284A860;
  v7 = *((_QWORD *)this + 29);
  if ( v7 >= 2 )
  {
    v8 = v7 - 2;
    v9 = *((_QWORD *)this + 27);
    if ( (*((_QWORD *)this + 26) - v9) >> 7 <= (__int64)(v7 - 2) )
      v8 -= (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 7;
    if ( *(_QWORD *)(v9 + (v8 << 7) + 48) < 2LL * dword_284A870 )
      v6 = dword_284A860 / 2;
  }
  if ( curTime - *((_QWORD *)this + 13) >= 1000LL * v6 )
  {
    *((_QWORD *)this + 13) = curTime;
    v10 = *((_DWORD *)this + 30);
    v11 = 12;
    if ( v10 )
      v11 = v10;
    v12 = v11;
    if ( v7 > v11 )
      v12 = v7;
    v13 = v12 - v11;
    if ( v13 < v7 )
    {
      v14 = *((_QWORD *)this + 26);
      v15 = *((_QWORD *)this + 27);
      v16 = 0;
      do
      {
        v17 = v13;
        if ( (v14 - v15) >> 7 <= (__int64)v13 )
          v17 = v13 - ((v14 - *((_QWORD *)this + 25)) >> 7);
        v18 = v17 << 7;
        v19 = *(_QWORD *)(v15 + v18 + 48);
        if ( v19
          && (!v16 || v19 < v16)
          && (v7 - 1 != v13 || *(int *)(v15 + v18 + 8) > 4 || *(_DWORD *)(v15 + v18 + 96) >= *((_DWORD *)this + 2)) )
        {
          v16 = *(_QWORD *)(v15 + v18 + 48);
        }
        ++v13;
      }
      while ( v13 < v7 );
      if ( v16 > 0 )
        goto LABEL_32;
    }
    v16 = *((_QWORD *)this + 43);
    if ( v16 <= 0 )
    {
      v16 = 250000;
      if ( v7 < 3 )
      {
LABEL_44:
        v35 = (double)*((int *)this + 24);
        v36 = pow((double)dword_284A850 / 100.0, (double)((int)curTime - (int)v5) / (double)(int)v16) * v35;
        SpeedLimit = RakNet::CCRakNetSlidingWindow2::getSpeedLimit(this);
        if ( SpeedLimit == -1 )
        {
          v28 = v36;
        }
        else
        {
          v28 = v36;
          if ( v36 > (double)SpeedLimit )
            v28 = (double)SpeedLimit;
        }
        v29 = (int)v28;
        if ( SpeedLimit <= (int)v28 )
          v29 = SpeedLimit;
        if ( SpeedLimit == -1 )
          v29 = (int)v28;
        if ( v29 < dword_284A880 )
          v29 = dword_284A880;
        v30 = v29 & 0xFFFFFF00;
        if ( v30 != *((_DWORD *)this + 99) )
        {
          if ( v3 )
          {
            TimeUS = RakNet::GetTimeUS();
            v32 = *((_QWORD *)this + 50);
            v33 = *((_QWORD *)this + 51);
            v34 = (__int64)(*((int *)this + 99) * (TimeUS - v32)) / 1000000;
            if ( v32 + 1000000 * v33 / *((int *)this + 99) >= (__int64)(TimeUS - 20000)
              || v33 + 2 * *((_DWORD *)this + 2) + 80 >= v34 )
            {
              *((_QWORD *)this + 50) = TimeUS;
              *((_QWORD *)this + 51) = v33 - v34;
            }
            else
            {
              *((_OWORD *)this + 25) = 0;
            }
          }
          *((_DWORD *)this + 99) = v30;
        }
        return;
      }
    }
    else
    {
LABEL_32:
      if ( v16 < dword_284A870 )
        v16 = dword_284A870;
      if ( v7 < 3 )
        goto LABEL_44;
    }
    v20 = v7 - 2;
    v21 = *((_QWORD *)this + 26);
    v22 = *((_QWORD *)this + 27);
    v23 = (v21 - v22) >> 7;
    if ( v23 <= (__int64)(v7 - 2) )
      v20 -= (v21 - *((_QWORD *)this + 25)) >> 7;
    v24 = *(_QWORD *)(v22 + (v20 << 7) + 88);
    v25 = v7 - 3;
    if ( v23 <= v25 )
      v25 -= (v21 - *((_QWORD *)this + 25)) >> 7;
    v26 = v24 - *(_QWORD *)(v22 + (v25 << 7) + 88);
    if ( v16 < v26 )
      LODWORD(v16) = v26;
    goto LABEL_44;
  }
}


// Address: 0xea3ca0 | Name: _ZN6RakNet22CCRakNetSlidingWindow219calculateDrainSpeedEi
int __fastcall RakNet::CCRakNetSlidingWindow2::calculateDrainSpeed(
        RakNet::CCRakNetSlidingWindow2 *this,
        int targetAckSpeed)
{
  int v2; // r14d
  unsigned int v4; // eax
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 v10; // rbx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbp
  int v15; // edx
  int v16; // edi
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // r10
  __int64 v20; // rcx
  __int64 v21; // r11
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // rdx

  v2 = -1;
  if ( *((_DWORD *)this + 72) - *((_DWORD *)this + 78) - *((_DWORD *)this + 80) >= 3 )
  {
    if ( targetAckSpeed == -1 )
      targetAckSpeed = RakNet::CCRakNetSlidingWindow2::ackSpeed_last4(this);
    v4 = *((_DWORD *)this + 30);
    v5 = *((_QWORD *)this + 29);
    v6 = 12;
    if ( v4 )
      v6 = v4;
    v7 = v6;
    if ( v5 > v6 )
      v7 = *((_QWORD *)this + 29);
    v8 = v7 - v6;
    if ( v8 >= v5 )
    {
      v14 = -1;
    }
    else
    {
      v9 = *((_QWORD *)this + 27);
      v10 = 0;
      do
      {
        v11 = v8;
        if ( (*((_QWORD *)this + 26) - v9) >> 7 <= (__int64)v8 )
          v11 = v8 - ((__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 7);
        v12 = v11 << 7;
        v13 = *(_QWORD *)(v9 + v12 + 48);
        if ( v13
          && (!v10 || v13 < v10)
          && (v5 - 1 != v8 || *(int *)(v9 + v12 + 8) > 4 || *(_DWORD *)(v9 + v12 + 96) >= *((_DWORD *)this + 2)) )
        {
          v10 = *(_QWORD *)(v9 + v12 + 48);
        }
        ++v8;
      }
      while ( v8 < v5 );
      v14 = -1;
      if ( v10 > 0 )
        v14 = v10;
    }
    v15 = targetAckSpeed * (int)v14 / 1000000;
    v16 = *((_DWORD *)this + 73) - *((_DWORD *)this + 79) - *((_DWORD *)this + 81) - v15;
    if ( v16 >= *((_DWORD *)this + 2) + 40 )
    {
      v17 = *((_DWORD *)this + 19);
      if ( (unsigned int)(v17 - 4) >= 2 )
      {
        if ( v17 == 1 )
        {
          if ( v16 <= v15 / 16 )
            return v2;
        }
        else if ( v16 <= v15 / 4 )
        {
          return v2;
        }
      }
      else if ( v16 <= v15 / 2 )
      {
        return v2;
      }
      v18 = v14 + v14 / 8;
      if ( v5 >= 2 )
      {
        v19 = v5 - 1;
        v20 = *((_QWORD *)this + 26);
        v21 = *((_QWORD *)this + 27);
        v22 = (v20 - v21) >> 7;
        v23 = v19;
        if ( v22 <= v19 )
          v23 = v19 - ((v20 - *((_QWORD *)this + 25)) >> 7);
        if ( v18 < *(_QWORD *)(v21 + (v23 << 7) + 48) )
        {
          if ( v22 <= v19 )
            v19 -= (v20 - *((_QWORD *)this + 25)) >> 7;
          v18 = *(_QWORD *)(v21 + (v19 << 7) + 48);
        }
      }
      v24 = targetAckSpeed * v18 / 1000000;
      if ( v16 <= 3 * (int)v24 / 2 )
      {
        if ( v16 >= 3 * (int)v24 / 4 )
          return targetAckSpeed / 4;
        else
          return targetAckSpeed - targetAckSpeed * (__int64)v16 / (int)v24;
      }
      else
      {
        return targetAckSpeed / 8;
      }
    }
  }
  return v2;
}


// Address: 0xea3f40 | Name: _ZN6RakNet22CCRakNetSlidingWindow215setCurrentStateENS0_14OperationStateEi
void __fastcall RakNet::CCRakNetSlidingWindow2::setCurrentState(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCRakNetSlidingWindow2::OperationState newState,
        int newSpeed)
{
  int v3; // r15d
  int v4; // ebx
  RakNet::CCRakNetSlidingWindow2::OperationState v5; // ebp
  int v7; // eax
  int SpeedLimit; // eax
  int v9; // ebp
  unsigned int v10; // ebp
  RakNet::TimeUS TimeUS; // r8
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rsi
  int v15; // eax

  v3 = *((_DWORD *)this + 19);
  if ( v3 == newState )
    return;
  v4 = newSpeed;
  v5 = newState;
  if ( newSpeed == -1 )
  {
    v4 = -1;
    switch ( newState )
    {
      case RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_start:
      case RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_level:
        v4 = RakNet::CCRakNetSlidingWindow2::ackSpeed_last4(this);
        break;
      case RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_levelBw:
        v15 = 5 * RakNet::CCRakNetSlidingWindow2::ackSpeed_last4(this);
        goto LABEL_34;
      case RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_levelRtt:
        v15 = 3 * RakNet::CCRakNetSlidingWindow2::ackSpeed_last4(this);
LABEL_34:
        v4 = v15 / 4;
        break;
      default:
        break;
    }
  }
  if ( newState != RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_drain && v3 | newState ^ 3 )
  {
    if ( v4 != -1 )
      goto LABEL_6;
LABEL_12:
    v4 = RakNet::CCRakNetSlidingWindow2::ackSpeed_last4(this);
    if ( v3 == v5 )
      goto LABEL_13;
    goto LABEL_7;
  }
  v7 = RakNet::CCRakNetSlidingWindow2::calculateDrainSpeed(this, v4);
  if ( v7 != -1 )
    v4 = v7;
  v5 = 2 * (v7 == -1) + 1;
  if ( v4 == -1 )
    goto LABEL_12;
LABEL_6:
  if ( v3 == v5 )
  {
LABEL_13:
    if ( v3 != v5 && v5 == RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_start )
      *((_QWORD *)this + 11) = 0;
    goto LABEL_16;
  }
LABEL_7:
  if ( v5 != RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_level )
    goto LABEL_13;
  *((_DWORD *)this + 20) = 0;
LABEL_16:
  *((_DWORD *)this + 19) = v5;
  SpeedLimit = RakNet::CCRakNetSlidingWindow2::getSpeedLimit(this);
  v9 = v4;
  if ( SpeedLimit <= v4 )
    v9 = SpeedLimit;
  if ( SpeedLimit == -1 )
    v9 = v4;
  if ( v9 < dword_284A880 )
    v9 = dword_284A880;
  v10 = v9 & 0xFFFFFF00;
  if ( v10 != *((_DWORD *)this + 99) )
  {
    if ( *((_QWORD *)this + 50) )
    {
      TimeUS = RakNet::GetTimeUS();
      v12 = *((_QWORD *)this + 50);
      v13 = *((_QWORD *)this + 51);
      v14 = (__int64)(*((int *)this + 99) * (TimeUS - v12)) / 1000000;
      if ( v12 + 1000000 * v13 / *((int *)this + 99) >= (__int64)(TimeUS - 20000)
        || v13 + 2 * *((_DWORD *)this + 2) + 80 >= v14 )
      {
        *((_QWORD *)this + 50) = TimeUS;
        *((_QWORD *)this + 51) = v13 - v14;
      }
      else
      {
        *((_OWORD *)this + 25) = 0;
      }
    }
    *((_DWORD *)this + 99) = v10;
  }
}


// Address: 0xea4120 | Name: _ZN6RakNet22CCRakNetSlidingWindow214setTargetSpeedEi
void __fastcall RakNet::CCRakNetSlidingWindow2::setTargetSpeed(
        RakNet::CCRakNetSlidingWindow2 *this,
        int newTargetSpeed)
{
  int SpeedLimit; // eax
  int v4; // ebp
  unsigned int v5; // ebp
  RakNet::TimeUS TimeUS; // r8
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rsi

  SpeedLimit = RakNet::CCRakNetSlidingWindow2::getSpeedLimit(this);
  v4 = newTargetSpeed;
  if ( SpeedLimit <= newTargetSpeed )
    v4 = SpeedLimit;
  if ( SpeedLimit == -1 )
    v4 = newTargetSpeed;
  if ( v4 < dword_284A880 )
    v4 = dword_284A880;
  v5 = v4 & 0xFFFFFF00;
  if ( v5 != *((_DWORD *)this + 99) )
  {
    if ( *((_QWORD *)this + 50) )
    {
      TimeUS = RakNet::GetTimeUS();
      v7 = *((int *)this + 99);
      v8 = *((_QWORD *)this + 50);
      v9 = *((_QWORD *)this + 51);
      v10 = (__int64)(v7 * (TimeUS - v8)) / 1000000;
      if ( v8 + 1000000 * v9 / *((int *)this + 99) >= (__int64)(TimeUS - 20000)
        || v9 + 2 * *((_DWORD *)this + 2) + 80 >= v10 )
      {
        *((_QWORD *)this + 50) = TimeUS;
        *((_QWORD *)this + 51) = v9 - v10;
      }
      else
      {
        *((_OWORD *)this + 25) = 0;
      }
    }
    *((_DWORD *)this + 99) = v5;
  }
}


// Address: 0xea4210 | Name: _ZNK6RakNet22CCRakNetSlidingWindow23uszEv
int __fastcall RakNet::CCRakNetSlidingWindow2::usz(const RakNet::CCRakNetSlidingWindow2 *this)
{
  return *((_DWORD *)this + 2) - 12;
}


// Address: 0xea4220 | Name: _ZN6RakNet22CCRakNetSlidingWindow214ShouldSendACKsEmm
bool __fastcall RakNet::CCRakNetSlidingWindow2::ShouldSendACKs(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType curTime,
        RakNet::CCTimeType estimatedTimeToNextTick)
{
  double v3; // xmm0_8
  unsigned __int64 v4; // rcx
  bool result; // al

  v3 = *((double *)this + 2);
  v4 = (unsigned int)(int)(v3 + 10000.0);
  if ( v3 + 10000.0 >= 9.223372036854776e18 )
    v4 = (unsigned int)(int)(v3 + 10000.0 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  result = 1;
  if ( v3 != -1.0 && v4 != -1 )
    return *((_QWORD *)this + 5) + 10000LL <= curTime;
  return result;
}


// Address: 0xea4290 | Name: _ZNK6RakNet22CCRakNetSlidingWindow218GetSenderRTOForACKEv
RakNet::CCTimeType __fastcall RakNet::CCRakNetSlidingWindow2::GetSenderRTOForACK(
        const RakNet::CCRakNetSlidingWindow2 *this)
{
  double v1; // xmm0_8
  RakNet::CCTimeType v2; // rdx
  RakNet::CCTimeType result; // rax

  v1 = *((double *)this + 2);
  v2 = (unsigned int)(int)(v1 + 10000.0);
  if ( v1 + 10000.0 >= 9.223372036854776e18 )
    v2 = (unsigned int)(int)(v1 + 10000.0 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  result = -1;
  if ( v1 != -1.0 )
    return v2;
  return result;
}


// Address: 0xea4320 | Name: _ZN6RakNet22CCRakNetSlidingWindow211OnSendBytesEmj
void __fastcall RakNet::CCRakNetSlidingWindow2::OnSendBytes(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType curTime,
        uint32_t numBytes)
{
  ;
}


// Address: 0xea4330 | Name: _ZN6RakNet22CCRakNetSlidingWindow211OnSendBytesEmPKci
void __fastcall RakNet::CCRakNetSlidingWindow2::OnSendBytes(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType curTime,
        const char *data,
        int size)
{
  bool v7; // r13
  RakNet::BitSize_t readOffset; // esi
  RakNet::BitSize_t v9; // eax
  RakNet::BitSize_t v10; // ebp
  bool v11; // r8
  RakNet::BitSize_t v12; // esi
  bool v13; // cl
  int v14; // esi
  int v15; // eax
  int v16; // edi
  int v17; // ecx
  unsigned __int8 v18; // al
  unsigned __int64 v19; // rsi
  unsigned __int8 v20; // bp
  unsigned __int8 v21; // bl
  unsigned __int8 v22; // di
  RakNet::BitStream v23; // [rsp+8h] [rbp-160h] BYREF
  unsigned __int64 v24; // [rsp+130h] [rbp-38h]

  v24 = __readfsqword(0x28u);
  if ( size < 5 )
    goto LABEL_17;
  v7 = 0;
  RakNet::BitStream::BitStream(&v23, (unsigned __int8 *)data, 4u, 0);
  readOffset = v23.readOffset;
  v9 = v23.readOffset + 1;
  if ( v23.readOffset + 1 <= v23.numberOfBitsUsed )
  {
    v7 = (v23.data[(unsigned __int64)v23.readOffset >> 3] & (0x80u >> (v23.readOffset & 7))) != 0;
    ++v23.readOffset;
    v10 = readOffset + 2;
    if ( readOffset + 2 <= v23.numberOfBitsUsed )
    {
      v11 = (v23.data[(unsigned __int64)v9 >> 3] & (0x80u >> (v9 & 7))) != 0;
      v23.readOffset = readOffset + 2;
      v12 = readOffset + 3;
      v9 = v10;
      goto LABEL_7;
    }
  }
  else
  {
    v10 = v23.readOffset + 1;
    v9 = v23.readOffset;
  }
  v11 = 0;
  v12 = v10;
LABEL_7:
  v13 = 1;
  if ( v12 <= v23.numberOfBitsUsed )
  {
    v13 = (v23.data[(unsigned __int64)v9 >> 3] & (0x80u >> (v9 & 7))) == 0;
    v23.readOffset = v12;
    if ( v7 )
      goto LABEL_9;
LABEL_16:
    RakNet::BitStream::~BitStream(&v23);
LABEL_17:
    RakNet::CCRakNetSlidingWindow2::addPkt(this, 0xFFFFFFFF, size, curTime);
    return;
  }
  v12 = v9;
  if ( !v7 )
    goto LABEL_16;
LABEL_9:
  if ( v11 || !v13 )
    goto LABEL_16;
  v23.readOffset = (~((~((_BYTE)v12 - 1) & 7) + (_BYTE)v12 - 1) & 7) + (~((_BYTE)v12 - 1) & 7) + v12;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( v23.readOffset + 24 <= v23.numberOfBitsUsed )
  {
    if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
    {
      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
      __cxa_guard_release(&byte_29F4A50);
    }
    v18 = byte_29F4A4D;
    v19 = (unsigned __int64)v23.readOffset >> 3;
    v20 = v23.data[v19];
    v21 = v23.data[v19 + 2];
    if ( byte_29F4A4D )
    {
      v18 = v23.data[v19];
      v22 = v23.data[v19 + 1];
      v20 = 0;
    }
    else
    {
      v22 = v23.data[v19 + 2];
      v21 = v23.data[v19 + 1];
    }
    v23.readOffset += 24;
    v14 = v18 << 24;
    v15 = v22 << 16;
    v16 = v21 << 8;
    v17 = v20;
  }
  RakNet::CCRakNetSlidingWindow2::addPkt(this, v17 | v15 | v16 | v14, size, curTime);
  RakNet::BitStream::~BitStream(&v23);
}


// Address: 0xea45b0 | Name: _ZN6RakNet22CCRakNetSlidingWindow26addPktEjil
void __fastcall RakNet::CCRakNetSlidingWindow2::addPkt(
        RakNet::CCRakNetSlidingWindow2 *this,
        uint32_t id,
        int size,
        int64_t time)
{
  int64_t v4; // rbp
  int v7; // edx
  __int64 v8; // r15
  int v9; // r14d
  std::__tree_node_base<void *> *v10; // r12
  std::__tree_node_base<void *> *v11; // rax
  char *v12; // r15
  void **v13; // r14
  bool v14; // cf
  char *v15; // rax
  std::__tree_node_base<void *> *v16; // rbp
  __int64 v17; // rax
  std::__tree_node_base<void *> *v18; // rsi
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  int64_t v22; // rbp
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // rdi
  __int64 v27; // rcx
  int v28; // [rsp+4h] [rbp-44h]
  int64_t v29; // [rsp+10h] [rbp-38h]

  v4 = time;
  v7 = size + 40;
  if ( id != -1 )
  {
    *((_QWORD *)this + 45) = time;
    *((_DWORD *)this + 93) += v7;
    *((_QWORD *)this + 51) += v7;
    *((_DWORD *)this + 73) += v7;
    v8 = *((_QWORD *)this + 41) + v7;
    *((_QWORD *)this + 41) = v8;
    ++*((_DWORD *)this + 72);
    v28 = v7;
    if ( !*((_QWORD *)this + 50) )
    {
      *((_QWORD *)this + 50) = time;
      *((_QWORD *)this + 51) = 0;
      *((_QWORD *)this + 11) = 0;
    }
    v9 = *((_DWORD *)this + 28);
    *((_DWORD *)this + 28) = v9 + 1;
    v10 = (std::__tree_node_base<void *> *)operator new(0x48u);
    LODWORD(v10->__parent_) = id;
    HIDWORD(v10->__parent_) = v28;
    v29 = v4;
    *(_QWORD *)&v10->__is_black_ = v4;
    *(_OWORD *)&v10[1].__left_ = 0;
    LODWORD(v10[1].__parent_) = v9;
    *(_QWORD *)&v10[1].__is_black_ = v8;
    v10[2].__left_ = 0;
    v10->__right_ = (std::__tree_node_base<void *>::pointer)((char *)this + 176);
    v11 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 22);
    v10->__left_ = v11;
    v11->__right_ = v10;
    *((_QWORD *)this + 22) = v10;
    ++*((_QWORD *)this + 24);
    v12 = (char *)*((_QWORD *)this + 33);
    v7 = v28;
    if ( v12 )
    {
      v13 = (void **)((char *)this + 264);
      v14 = *((_DWORD *)v12 + 8) < id;
      if ( *((_DWORD *)v12 + 8) <= id )
        goto LABEL_10;
      while ( 1 )
      {
        v15 = *(char **)v12;
        v13 = (void **)v12;
        if ( !*(_QWORD *)v12 )
          break;
        while ( 1 )
        {
          v12 = v15;
          v14 = *((_DWORD *)v15 + 8) < id;
          if ( *((_DWORD *)v15 + 8) > id )
            break;
LABEL_10:
          if ( v14 )
          {
            v13 = (void **)(v12 + 8);
            v15 = (char *)*((_QWORD *)v12 + 1);
            if ( v15 )
              continue;
          }
          goto LABEL_15;
        }
      }
    }
    else
    {
      v12 = (char *)this + 264;
    }
    v13 = (void **)v12;
LABEL_15:
    v16 = (std::__tree_node_base<void *> *)*v13;
    if ( !*v13 )
    {
      v16 = (std::__tree_node_base<void *> *)operator new(0x30u);
      LODWORD(v16[1].__left_) = id;
      v16[1].__right_ = 0;
      *(_OWORD *)&v16->__left_ = 0;
      v16->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v12;
      *v13 = v16;
      v17 = **((_QWORD **)this + 32);
      if ( v17 )
      {
        *((_QWORD *)this + 32) = v17;
        v18 = (std::__tree_node_base<void *> *)*v13;
      }
      else
      {
        v18 = v16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 33),
        v18);
      ++*((_QWORD *)this + 34);
      v7 = v28;
    }
    v16[1].__right_ = v10;
    v4 = v29;
  }
  ++*((_DWORD *)this + 70);
  *((_DWORD *)this + 71) += v7;
  v19 = *((_QWORD *)this + 25);
  v20 = *((_QWORD *)this + 28);
  if ( v20 == v19 )
    v20 = *((_QWORD *)this + 26);
  ++*(_DWORD *)(v20 - 116);
  *(_DWORD *)(v20 - 112) += v7;
  if ( id != -1 )
  {
    ++*(_DWORD *)(v20 - 108);
    *(_DWORD *)(v20 - 104) += v7;
    *(_QWORD *)(v20 - 56) = v4;
    *(_DWORD *)(v20 - 124) = id;
    if ( !*(_QWORD *)(v20 - 64) )
    {
      *(_QWORD *)(v20 - 64) = v4;
      *(_DWORD *)(v20 - 128) = id;
    }
  }
  v21 = *((_QWORD *)this + 29);
  if ( v21 >= 3 )
  {
    v22 = v4 - 1000LL * dword_284A820;
    v23 = v21 - 3;
    v24 = *((_QWORD *)this + 26);
    v25 = *((_QWORD *)this + 27);
    v26 = (v24 - v25) >> 7;
    v27 = v23;
    if ( v26 <= v23 )
      v27 = v23 - ((v24 - v19) >> 7);
    if ( *(_QWORD *)(v25 + (v27 << 7) + 64) >= v22 )
      goto LABEL_35;
    if ( v26 <= v23 )
      v23 -= (v24 - v19) >> 7;
    v22 = *(_QWORD *)(v25 + (v23 << 7) + 64);
    while ( *((_QWORD *)this + 24) )
    {
      if ( *(_QWORD *)(*((_QWORD *)this + 23) + 24LL) >= v22 )
        break;
      RakNet::CCRakNetSlidingWindow2::removeFront(this);
LABEL_35:
      ;
    }
  }
}


// Address: 0xea4880 | Name: _ZN6RakNet22CCRakNetSlidingWindow26addPktEil
void __fastcall RakNet::CCRakNetSlidingWindow2::addPkt(RakNet::CCRakNetSlidingWindow2 *this, int size, int64_t time)
{
  RakNet::CCRakNetSlidingWindow2::addPkt(this, 0xFFFFFFFF, size, time);
}


// Address: 0xea48a0 | Name: _ZN6RakNet22CCRakNetSlidingWindow211OnGotPacketENS_8uint24_tEbmjPj
char __fastcall RakNet::CCRakNetSlidingWindow2::OnGotPacket(
        RakNet::CCRakNetSlidingWindow2 *this,
        _DWORD *datagramSequenceNumber,
        bool isContinuousSend,
        RakNet::CCTimeType curTime,
        uint32_t sizeInBytes,
        uint32_t *skippedMessageCount)
{
  int v6; // edx
  unsigned int v8; // eax

  if ( !*((_QWORD *)this + 5) )
    *((_QWORD *)this + 5) = curTime;
  *((_QWORD *)this + 6) = curTime;
  v6 = *((_DWORD *)this + 17);
  if ( *datagramSequenceNumber == v6 )
  {
    *skippedMessageCount = 0;
  }
  else
  {
    if ( ((v6 - *datagramSequenceNumber) & 0x800000) == 0 )
    {
      *skippedMessageCount = 0;
      return 1;
    }
    v8 = (*datagramSequenceNumber - v6) & 0xFFFFFF;
    *skippedMessageCount = v8;
    if ( v8 >= 0x3E9 )
    {
      if ( v8 > 0xC350 )
        return 0;
      *skippedMessageCount = 1000;
    }
  }
  *((_DWORD *)this + 17) = (*datagramSequenceNumber + 1) & 0xFFFFFF;
  return 1;
}


// Address: 0xea4920 | Name: _ZN6RakNet22CCRakNetSlidingWindow28OnResendEm
void __fastcall RakNet::CCRakNetSlidingWindow2::OnResend(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType curTime)
{
  double v2; // xmm0_8
  int v3; // eax

  if ( *((_BYTE *)this + 72) && !*((_BYTE *)this + 64) )
  {
    v2 = *((double *)this + 3);
    v3 = *((_DWORD *)this + 2);
    if ( v2 > (double)(2 * v3) )
    {
      *((double *)this + 4) = fmax((double)v3, v2 * 0.5);
      *((double *)this + 3) = (double)v3;
      *((_BYTE *)this + 64) = 1;
    }
  }
}


// Address: 0xea4970 | Name: _ZN6RakNet22CCRakNetSlidingWindow25OnNAKEmNS_8uint24_tE
void __fastcall RakNet::CCRakNetSlidingWindow2::OnNAK(
        RakNet::CCRakNetSlidingWindow2 *this,
        int64_t curTime,
        uint32_t *nakSequenceNumber)
{
  RakNet::CCRakNetSlidingWindow2::onNak(this, *nakSequenceNumber, curTime);
  (*(void (__fastcall **)(RakNet::CCRakNetSlidingWindow2 *, int64_t))(*(_QWORD *)this + 104LL))(this, curTime);
}


// Address: 0xea49a0 | Name: _ZN6RakNet22CCRakNetSlidingWindow25onNakEjl
void __fastcall RakNet::CCRakNetSlidingWindow2::onNak(RakNet::CCRakNetSlidingWindow2 *this, uint32_t id, int64_t time)
{
  char *v3; // rcx
  char *v4; // r9
  __int64 v5; // rax
  int v6; // r8d
  __int64 v7; // rcx
  __int64 v8; // r11
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx

  ++*((_DWORD *)this + 89);
  v3 = (char *)*((_QWORD *)this + 33);
  if ( v3 )
  {
    v4 = (char *)this + 264;
    do
    {
      if ( *((_DWORD *)v3 + 8) >= id )
        v4 = v3;
      v3 = *(char **)&v3[8 * (*((_DWORD *)v3 + 8) < id)];
    }
    while ( v3 );
    if ( v4 != (char *)this + 264 && *((_DWORD *)v4 + 8) <= id )
    {
      v5 = *((_QWORD *)v4 + 5);
      if ( !*(_QWORD *)(v5 + 40) )
      {
        *(_QWORD *)(v5 + 40) = time;
        *((_QWORD *)this + 45) = time;
        v6 = *(_DWORD *)(v5 + 20);
        v7 = *((_QWORD *)this + 29);
        if ( (int)v7 > 0 )
        {
          v8 = *((_QWORD *)this + 27);
          v9 = (int)v7;
          v10 = (int)v7 + 1LL;
          while ( 1 )
          {
            v11 = v10 - 1;
            v12 = (*((_QWORD *)this + 26) - v8) >> 7 >= v10 - 1
                ? v10 - 2
                : --v9 - ((__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 7);
            v13 = v12 << 7;
            if ( *(_DWORD *)(v8 + v13 + 20) )
            {
              if ( *(_DWORD *)(v8 + v13) <= (signed int)id )
                break;
            }
            v10 = v11;
            if ( v11 <= 1 )
              goto LABEL_21;
          }
          if ( *(_DWORD *)(v8 + v13 + 4) >= (signed int)id )
          {
            *(_DWORD *)(v8 + v13 + 40) += v6;
            ++*(_DWORD *)(v8 + v13 + 36);
          }
        }
LABEL_21:
        ++*((_DWORD *)this + 80);
        *((_DWORD *)this + 81) += v6;
      }
    }
  }
}


// Address: 0xea4ab0 | Name: _ZN6RakNet22CCRakNetSlidingWindow25OnAckEmmbdddbNS_8uint24_tE
void __fastcall RakNet::CCRakNetSlidingWindow2::OnAck(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType curTime,
        RakNet::CCTimeType rtt,
        bool hasBAndAS,
        RakNet::BytesPerMicrosecond B,
        RakNet::BytesPerMicrosecond AS,
        double totalUserDataBytesAcked,
        bool isContinuousSend,
        unsigned int *sequenceNumber)
{
  unsigned int v12; // eax
  std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *v13; // rax
  __m128i v14; // xmm0
  int v15; // eax
  char v16; // al
  double v17; // xmm1_8
  double v18; // xmm0_8
  double v19; // xmm1_8
  std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > __x; // [rsp+8h] [rbp-30h] BYREF

  v12 = *sequenceNumber;
  *((_QWORD *)this + 19) = curTime;
  *((_QWORD *)this + 45) = curTime;
  __x.first = v12;
  __x.second.__ptr_ = (std::__list_iterator<RakNet::PktInfo,void *>::__link_pointer)((char *)this + 176);
  v13 = (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)*((_QWORD *)this + 17);
  if ( (unsigned __int64)v13 >= *((_QWORD *)this + 18) )
  {
    std::vector<std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *>>>::__push_back_slow_path<std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *>>>(
      (RakNet::CCRakNetSlidingWindow2 *)((char *)this + 128),
      &__x);
  }
  else
  {
    *v13 = __x;
    *((_QWORD *)this + 17) += 16LL;
  }
  v14 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)rtt, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  *((double *)this + 2) = *(double *)_mm_shuffle_epi32(v14, 78).m128i_i64 + *(double *)v14.m128i_i64;
  *((_BYTE *)this + 72) = isContinuousSend;
  if ( isContinuousSend )
  {
    v15 = *((_DWORD *)this + 15) - *sequenceNumber;
    if ( v15 && (v15 & 0x800000) != 0 )
    {
      *((_DWORD *)this + 15) = *((_DWORD *)this + 14);
      *((_WORD *)this + 32) = 0;
      v16 = 1;
    }
    else
    {
      v16 = 0;
    }
    v17 = *((double *)this + 3);
    v18 = *((double *)this + 4);
    if ( v18 == 0.0 || v18 >= v17 )
    {
      if ( v17 < 10000000.0 )
      {
        v19 = v17 + v17;
        *((double *)this + 3) = v19;
        if ( v19 > v18 && v18 != 0.0 )
          *((double *)this + 3) = (double)(*((_DWORD *)this + 2) * *((_DWORD *)this + 2)) / v18 + v18;
      }
    }
    else if ( v16 )
    {
      *((double *)this + 3) = (double)(*((_DWORD *)this + 2) * *((_DWORD *)this + 2)) / v17 + v17;
    }
  }
}


// Address: 0xea4c00 | Name: _ZN6RakNet22CCRakNetSlidingWindow25onAckEjl
void __fastcall RakNet::CCRakNetSlidingWindow2::onAck(RakNet::CCRakNetSlidingWindow2 *this, uint32_t id, int64_t time)
{
  std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *v3; // rax
  std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > __x; // [rsp+8h] [rbp-10h] BYREF

  *((_QWORD *)this + 19) = time;
  *((_QWORD *)this + 45) = time;
  __x.first = id;
  __x.second.__ptr_ = (std::__list_iterator<RakNet::PktInfo,void *>::__link_pointer)((char *)this + 176);
  v3 = (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)*((_QWORD *)this + 17);
  if ( (unsigned __int64)v3 >= *((_QWORD *)this + 18) )
  {
    std::vector<std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *>>>::__push_back_slow_path<std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *>>>(
      (RakNet::CCRakNetSlidingWindow2 *)((char *)this + 128),
      &__x);
  }
  else
  {
    *v3 = __x;
    *((_QWORD *)this + 17) += 16LL;
  }
}


// Address: 0xea4c60 | Name: _ZNK6RakNet22CCRakNetSlidingWindow213IsInSlowStartEv
bool __fastcall RakNet::CCRakNetSlidingWindow2::IsInSlowStart(const RakNet::CCRakNetSlidingWindow2 *this)
{
  return *((double *)this + 4) >= *((double *)this + 3) || *((double *)this + 4) == 0.0;
}


// Address: 0xea4c80 | Name: _ZN6RakNet22CCRakNetSlidingWindow214OnDuplicateAckEmNS_8uint24_tE
void __fastcall RakNet::CCRakNetSlidingWindow2::OnDuplicateAck(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType curTime,
        __int64 sequenceNumber)
{
  (*(void (__fastcall **)(RakNet::CCRakNetSlidingWindow2 *, RakNet::CCTimeType, __int64))(*(_QWORD *)this + 104LL))(
    this,
    curTime,
    sequenceNumber);
}


// Address: 0xea4c90 | Name: _ZN6RakNet22CCRakNetSlidingWindow218OnSendAckGetBAndASEmPbPdS2_
void __fastcall RakNet::CCRakNetSlidingWindow2::OnSendAckGetBAndAS(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType curTime,
        bool *hasBAndAS,
        RakNet::BytesPerMicrosecond *B,
        RakNet::BytesPerMicrosecond *AS)
{
  *hasBAndAS = 0;
}


// Address: 0xea4ca0 | Name: _ZN6RakNet22CCRakNetSlidingWindow29OnSendAckEmj
void __fastcall RakNet::CCRakNetSlidingWindow2::OnSendAck(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType curTime,
        uint32_t numBytes)
{
  *(_OWORD *)((char *)this + 40) = 0;
}


// Address: 0xea4cb0 | Name: _ZN6RakNet22CCRakNetSlidingWindow210OnSendNACKEmj
void __fastcall RakNet::CCRakNetSlidingWindow2::OnSendNACK(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType curTime,
        uint32_t numBytes)
{
  ;
}


// Address: 0xea4cc0 | Name: _ZNK6RakNet22CCRakNetSlidingWindow223GetRTOForRetransmissionEv
RakNet::CCTimeType __fastcall RakNet::CCRakNetSlidingWindow2::GetRTOForRetransmission(
        const RakNet::CCRakNetSlidingWindow2 *this)
{
  RakNet::CCTimeType result; // rax
  double v2; // xmm0_8
  __m128i v3; // xmm2
  unsigned __int64 v4; // rax

  result = dword_284A800;
  v2 = *((double *)this + 2);
  if ( v2 != -1.0 )
  {
    v3 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)dword_284A800, (__m128i)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    if ( 3.0 * v2 <= *(double *)_mm_shuffle_epi32(v3, 78).m128i_i64 + *(double *)v3.m128i_i64 )
    {
      if ( 3.0 * v2 >= 100000.0 )
      {
        v4 = (unsigned int)(int)v2;
        if ( v2 >= 9.223372036854776e18 )
          v4 = (unsigned int)(int)(v2 - 9.223372036854776e18) ^ 0x8000000000000000LL;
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


// Address: 0xea4d60 | Name: _ZN6RakNet22CCRakNetSlidingWindow26SetMTUEj
void __fastcall RakNet::CCRakNetSlidingWindow2::SetMTU(RakNet::CCRakNetSlidingWindow2 *this, uint32_t bytes)
{
  *((_DWORD *)this + 2) = bytes;
}


// Address: 0xea4d70 | Name: _ZNK6RakNet22CCRakNetSlidingWindow26GetMTUEv
uint32_t __fastcall RakNet::CCRakNetSlidingWindow2::GetMTU(const RakNet::CCRakNetSlidingWindow2 *this)
{
  return *((_DWORD *)this + 2);
}


// Address: 0xea4d80 | Name: _ZNK6RakNet22CCRakNetSlidingWindow219GetLocalReceiveRateEm
RakNet::BytesPerMicrosecond __fastcall RakNet::CCRakNetSlidingWindow2::GetLocalReceiveRate(
        const RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType currentTime)
{
  return 0.0;
}


// Address: 0xea4d90 | Name: _ZNK6RakNet22CCRakNetSlidingWindow26GetRTTEv
double __fastcall RakNet::CCRakNetSlidingWindow2::GetRTT(const RakNet::CCRakNetSlidingWindow2 *this)
{
  double result; // xmm0_8

  *(_QWORD *)&result = ~(unsigned __int64)*(_OWORD *)&_mm_cmpeq_sd(
                                                        (__m128d)0xBFF0000000000000LL,
                                                        (__m128d)*((unsigned __int64 *)this + 2))
                     & *((_QWORD *)this + 2);
  return result;
}


// Address: 0xea4dd0 | Name: _ZNK6RakNet22CCRakNetSlidingWindow241GetBytesPerSecondLimitByCongestionControlEv
uint64_t __fastcall RakNet::CCRakNetSlidingWindow2::GetBytesPerSecondLimitByCongestionControl(
        const RakNet::CCRakNetSlidingWindow2 *this)
{
  return 0;
}


// Address: 0xea4de0 | Name: _ZN6RakNet22CCRakNetSlidingWindow216GetAckTimestampsERmS1_
bool __fastcall RakNet::CCRakNetSlidingWindow2::GetAckTimestamps(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCTimeType *oldestUnsentAck,
        RakNet::CCTimeType *newestUnsentAck)
{
  RakNet::CCTimeType v3; // rax

  *oldestUnsentAck = *((_QWORD *)this + 5);
  v3 = *((_QWORD *)this + 6);
  *newestUnsentAck = v3;
  return *oldestUnsentAck != 0 && v3 != 0;
}


// Address: 0xea4e70 | Name: _ZN6RakNet22CCRakNetSlidingWindow211updateRangeERNS0_12RttRangeInfoEjim
void __fastcall RakNet::CCRakNetSlidingWindow2::updateRange(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCRakNetSlidingWindow2::RttRangeInfo *ri,
        uint32_t id,
        int size,
        RakNet::CCTimeType time)
{
  ++ri->packetsSentAll;
  ri->bytesSentAll += size;
  if ( id != -1 )
  {
    ++ri->packetsSent;
    ri->bytesSent += size;
    ri->timeSentLast = time;
    ri->countEnd = id;
    if ( !ri->timeSentFirst )
    {
      ri->timeSentFirst = time;
      ri->countStart = id;
    }
  }
}


// Address: 0xea4ee0 | Name: _ZN6RakNet22CCRakNetSlidingWindow214updateRangeAckERN5boost15circular_bufferINS0_12RttRangeInfoENSt3__19allocatorIS3_EEEEjiml
void __fastcall RakNet::CCRakNetSlidingWindow2::updateRangeAck(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCRakNetSlidingWindow2::RttRangeQueue *rttRangeQueue,
        uint32_t id,
        int size,
        RakNet::CCTimeType time,
        int64_t rttMicro)
{
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer m_end; // r11
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer m_first; // r12
  __int64 v9; // r10
  __int64 v10; // r13
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r15
  __int64 v15; // r15
  RakNet::CCRakNetSlidingWindow2::RttRangeInfo *v16; // rbx
  int v17; // ebp
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  RakNet::CCRakNetSlidingWindow2::RttRangeInfo *v22; // r8
  RakNet::CCRakNetSlidingWindow2::RttRangeInfo *m_last; // rax
  RakNet::CCRakNetSlidingWindow2::RttRangeInfo *v24; // r15
  int v25; // ebx
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::size_type v26; // rax
  char *v27; // rsi
  __m128i *v28; // r13
  __m128i v29; // xmm0
  char *v30; // rcx
  char *v31; // rdx
  __int64 v32; // rcx
  unsigned int v33; // edx
  int64_t v34; // rax
  __m128i v35; // xmm1
  __m128i v36; // xmm2
  char *v38; // rcx
  uint32_t v39; // edx
  char *v40; // rax
  __int64 v41; // rax
  __int64 v42; // r11
  __int64 v43; // rcx
  __int64 v44; // rsi
  __int64 v45; // rbp
  __int64 *p_rttMicroMin; // r13
  int v47; // ecx
  int *p_rttMicroMinPktSize; // rdx
  RakNet::CCTimeType v49; // rax
  int64_t *p_timeAckFirst; // rdx
  int v51; // ebp
  RakNet::CCRakNetSlidingWindow2::RttRangeInfo *v52; // r12
  int SpeedLimit; // eax
  void *v54; // rbx
  unsigned int v55; // ebx
  RakNet::TimeUS TimeUS; // r8
  __int64 v57; // r9
  __int64 v58; // rbp
  __int64 v59; // rsi
  int64_t *p_timeSentFirst; // rsi
  RakNet::CCRakNetSlidingWindow2::RttRangeInfo *v61; // r15
  RakNet::CCRakNetSlidingWindow2::OperationState state; // eax
  int64_t v63; // rax
  int64_t timeAckLast; // rdx
  __int64 v65; // rcx
  char *v66; // rbp
  char *v67; // rbx
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer v68; // rcx
  RakNet::CCRakNetSlidingWindow2::RttRangeInfo *v69; // rax
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer v70; // rdx
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer v71; // rdx
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer v72; // rdx
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::size_type v73; // rsi
  RakNet::CCRakNetSlidingWindow2::RttRangeInfo *v74; // rax
  RakNet::CCRakNetSlidingWindow2::RttRangeInfo *v75; // rcx
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer v76; // rsi
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::size_type v77; // rcx
  RakNet::CCRakNetSlidingWindow2::RttRangeInfo *v78; // rdx
  int v79; // eax
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::size_type v80; // rax
  int v81; // edx
  int v82; // eax
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::size_type v83; // rax
  int v84; // ecx
  int bytesAck; // eax
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::size_type m_size; // [rsp+18h] [rbp-E0h]
  int64_t *v88; // [rsp+18h] [rbp-E0h]
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer m_buff; // [rsp+30h] [rbp-C8h]
  _DWORD *v92; // [rsp+38h] [rbp-C0h]
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::value_type item; // [rsp+40h] [rbp-B8h] BYREF

  m_size = rttRangeQueue->m_size;
  if ( (int)m_size > 0 )
  {
    m_end = rttRangeQueue->m_end;
    m_first = rttRangeQueue->m_first;
    v9 = m_end - m_first;
    v10 = (int)m_size;
    v11 = (int)m_size + 1LL;
    v12 = (int)m_size;
    while ( 1 )
    {
      v13 = v11 - 1;
      v14 = v9 >= v11 - 1 ? v11 - 2 : --v12 - (m_end - rttRangeQueue->m_buff);
      v15 = v14 << 7;
      if ( *(int *)((char *)&m_first->packetsSent + v15) )
      {
        v16 = (boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer)((char *)m_first + v15);
        v17 = *(int *)((char *)&m_first->countStart + v15);
        if ( v17 <= (int)id )
          break;
      }
      v11 = v13;
      if ( v13 <= 1 )
        return;
    }
    if ( *(int *)((char *)&m_first->countEnd + v15) >= (signed int)id )
    {
      v92 = (int *)((char *)&m_first->countEnd + v15);
      v18 = (int)m_size + 1LL;
      while ( 1 )
      {
        v19 = v18 - 1;
        v20 = v9 >= v18 - 1 ? v18 - 2 : --v10 - (m_end - rttRangeQueue->m_buff);
        v21 = v20 << 7;
        if ( *(int *)((char *)&m_first->packetsSent + v21) )
        {
          v22 = (boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer)((char *)m_first + v21);
          if ( *(int *)((char *)&m_first->countStart + v21) < v17 )
            break;
        }
        v18 = v19;
        if ( v19 <= 1 )
          goto LABEL_20;
      }
      if ( *(int *)((char *)&m_first->countEnd + v21) >= v17 - 1 )
        goto LABEL_21;
LABEL_20:
      v22 = 0;
LABEL_21:
      m_last = rttRangeQueue->m_last;
      if ( m_last == rttRangeQueue->m_buff )
        m_last = rttRangeQueue->m_end;
      if ( v16 == &m_last[-1] )
      {
        if ( !v22 || *(int64_t *)((char *)&m_first->timeAckFirst + v15) )
          goto LABEL_32;
        if ( v22->countAck != v22->countEnd )
          goto LABEL_33;
        if ( m_size < 3 )
          goto LABEL_32;
        v26 = m_size - 3;
        if ( v9 <= (__int64)(m_size - 3) )
          v26 -= m_end - rttRangeQueue->m_buff;
        if ( m_first[v26].timeAckLast < v22->timeAckLast )
        {
LABEL_32:
          v24 = v22;
          v22 = v16;
          v25 = size;
        }
        else
        {
LABEL_33:
          m_buff = rttRangeQueue->m_buff;
          v27 = (char *)*((_QWORD *)this + 33);
          v28 = (__m128i *)((char *)&m_first->packetsSentAll + v15);
          v29 = _mm_cvtsi32_si128(0xFFFFFFFF);
          do
          {
            if ( v27 )
            {
              v30 = (char *)this + 264;
              v31 = v27;
              do
              {
                if ( *((_DWORD *)v31 + 8) >= (unsigned int)v17 )
                  v30 = v31;
                v31 = *(char **)&v31[8 * (*((_DWORD *)v31 + 8) < (unsigned int)v17)];
              }
              while ( v31 );
              if ( v30 != (char *)this + 264 && *((_DWORD *)v30 + 8) <= (unsigned int)v17 )
              {
                v32 = *((_QWORD *)v30 + 5);
                v33 = *(_DWORD *)(v32 + 20);
                v34 = *(_QWORD *)(v32 + 24);
                ++v22->packetsSentAll;
                v22->bytesSentAll += v33;
                if ( v17 != -1 )
                {
                  ++v22->packetsSent;
                  v22->bytesSent += v33;
                  v22->timeSentLast = v34;
                  v22->countEnd = v17;
                  if ( !v22->timeSentFirst )
                  {
                    v22->timeSentFirst = v34;
                    v22->countStart = v17;
                  }
                }
                v35 = _mm_loadu_si128(v28);
                v36 = _mm_shuffle_epi32(_mm_unpacklo_epi32(v29, _mm_cvtsi32_si128(v33)), 68);
                *v28 = _mm_unpacklo_epi32(
                         _mm_shuffle_epi32(_mm_add_epi32(v35, v36), 232),
                         _mm_shuffle_epi32(_mm_sub_epi32(v35, v36), 237));
                if ( *(_QWORD *)(v32 + 40) )
                {
                  *(int *)((char *)&m_first->bytesNak + v15) -= v33;
                  --*(int *)((char *)&m_first->packetsNak + v15);
                  v22->bytesNak += v33;
                  ++v22->packetsNak;
                }
              }
            }
          }
          while ( v17++ < (int)id );
          if ( *v92 <= (signed int)id )
          {
            *v92 = 0;
            v16->countStart = 0;
            *(_OWORD *)((char *)&m_first->timeSentFirst + v15) = 0;
          }
          else
          {
            v38 = (char *)*((_QWORD *)this + 33);
            if ( v38 )
            {
              v39 = id + 1;
              v40 = (char *)this + 264;
              do
              {
                if ( *((_DWORD *)v38 + 8) >= v39 )
                  v40 = v38;
                v38 = *(char **)&v38[8 * (*((_DWORD *)v38 + 8) < v39)];
              }
              while ( v38 );
              if ( v40 != (char *)this + 264 && *((_DWORD *)v40 + 8) <= v39 )
              {
                v41 = *((_QWORD *)v40 + 5);
                *(int64_t *)((char *)&m_first->timeSentFirst + v15) = *(_QWORD *)(v41 + 24);
                v16->countStart = *(_DWORD *)(v41 + 16);
              }
            }
          }
          v42 = m_end - m_buff;
          v43 = (int)m_size + 1LL;
          v44 = (__int64)&m_first[(__int64)(int)m_size - 1];
          v25 = size;
          while ( 1 )
          {
            --v43;
            v45 = 0;
            if ( v9 < v43 )
              v45 = v42;
            v24 = (RakNet::CCRakNetSlidingWindow2::RttRangeInfo *)(v44 - (v45 << 7));
            if ( v24->packetsSent )
            {
              if ( v24->countStart < v22->countStart )
                break;
            }
            v44 -= 128;
            if ( v43 <= 1 )
              goto LABEL_65;
          }
          if ( v24->countEnd >= v22->countStart - 1 )
            goto LABEL_66;
LABEL_65:
          v24 = 0;
        }
      }
      else
      {
        v24 = v22;
        v22 = v16;
        v25 = size;
      }
LABEL_66:
      v22->bytesAck += v25;
      ++v22->packetsAck;
      if ( v22->countAck < (signed int)id )
        v22->countAck = id;
      if ( !v22->timeAckFirst )
      {
        v49 = time;
        v22->timeAckFirst = time;
        v22->rttMicroMax = rttMicro;
        p_rttMicroMin = &v22->rttMicroMin;
        v22->rttMicroMin = rttMicro;
        v22->rttMicroMinPktSize = v25;
LABEL_81:
        p_timeAckFirst = &v22->timeAckFirst;
        v22->timeAckLast = v49;
        if ( (unsigned __int64)(rttMicro - 2) <= 0xBB5 )
        {
          v51 = *((_DWORD *)this + 99);
          if ( v51 <= 499999 )
          {
            v52 = v22;
            v88 = &v22->timeAckFirst;
            SpeedLimit = RakNet::CCRakNetSlidingWindow2::getSpeedLimit(this);
            p_timeAckFirst = v88;
            v22 = v52;
            v54 = &unk_989680;
            if ( SpeedLimit < (int)&unk_989681 )
              LODWORD(v54) = SpeedLimit;
            if ( SpeedLimit == -1 )
              LODWORD(v54) = (unsigned int)&unk_989680;
            if ( (int)v54 < dword_284A880 )
              LODWORD(v54) = dword_284A880;
            v55 = (unsigned int)v54 & 0xFFFFFF00;
            if ( v55 != v51 )
            {
              if ( *((_QWORD *)this + 50) )
              {
                TimeUS = RakNet::GetTimeUS();
                v57 = *((_QWORD *)this + 50);
                v58 = *((_QWORD *)this + 51);
                v59 = (__int64)(*((int *)this + 99) * (TimeUS - v57)) / 1000000;
                if ( v57 + 1000000 * v58 / *((int *)this + 99) >= (__int64)(TimeUS - 20000)
                  || v58 + 2 * *((_DWORD *)this + 2) + 80 >= v59 )
                {
                  *((_QWORD *)this + 50) = TimeUS;
                  *((_QWORD *)this + 51) = v58 - v59;
                }
                else
                {
                  *((_OWORD *)this + 25) = 0;
                }
                v22 = v52;
                p_timeAckFirst = v88;
              }
              *((_DWORD *)this + 99) = v55;
            }
          }
        }
        p_timeSentFirst = &v22->timeSentFirst;
        if ( v24 )
        {
          p_timeAckFirst = &v24->timeAckLast;
          p_timeSentFirst = &v24->timeSentLast;
        }
        v61 = v22;
        state = v22->state;
        if ( state )
        {
          if ( state == RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_drainRtt )
          {
LABEL_101:
            if ( *((_DWORD *)this + 19) == 2
              && *((_DWORD *)this + 73) - *((_DWORD *)this + 79) - *((_DWORD *)this + 81) < 2 * *((_DWORD *)this + 2)
                                                                                          + 80 )
            {
              RakNet::CCRakNetSlidingWindow2::setCurrentState(
                this,
                RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_level,
                -1);
              *((_DWORD *)this + 20) = 9;
            }
          }
        }
        else
        {
          if ( *((_DWORD *)this + 19) )
            goto LABEL_115;
          if ( *p_rttMicroMin < 100000 )
            goto LABEL_115;
          if ( v22->packetsAck < 21 )
            goto LABEL_115;
          v63 = *p_timeAckFirst;
          timeAckLast = v22->timeAckLast;
          v65 = timeAckLast - v63;
          if ( timeAckLast - v63 < 30001 )
            goto LABEL_115;
          v66 = (char *)*((_QWORD *)this + 33);
          if ( !v66 )
            goto LABEL_115;
          v67 = (char *)this + 264;
          do
          {
            if ( *((_DWORD *)v66 + 8) >= id )
              v67 = v66;
            v66 = *(char **)&v66[8 * (*((_DWORD *)v66 + 8) < id)];
          }
          while ( v66 );
          if ( v67 == (char *)this + 264 || *((_DWORD *)v67 + 8) > id )
            goto LABEL_115;
          if ( 2 * (*(_QWORD *)(*((_QWORD *)v67 + 5) + 24LL) - *p_timeSentFirst) >= v65 )
          {
            if ( timeAckLast == v63 )
              goto LABEL_115;
            bytesAck = v22->bytesAck;
            if ( 4 * v22->bytesNak <= bytesAck )
              goto LABEL_115;
          }
          else
          {
            if ( timeAckLast == v63 )
              goto LABEL_115;
            bytesAck = v22->bytesAck;
          }
          RakNet::CCRakNetSlidingWindow2::setCurrentState(
            this,
            RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_level,
            1000000LL * bytesAck / v65);
          if ( v61->state == RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_drainRtt )
            goto LABEL_101;
        }
LABEL_115:
        v68 = rttRangeQueue->m_buff;
        v69 = rttRangeQueue->m_last;
        v70 = v69;
        if ( v69 == rttRangeQueue->m_buff )
          v70 = rttRangeQueue->m_end;
        if ( v61 == &v70[-1] )
        {
          v71 = rttRangeQueue->m_last;
          if ( v69 == v68 )
            v71 = rttRangeQueue->m_end;
          if ( time - v71[-1].timeSentFirst >= dword_284A870 )
          {
            v72 = rttRangeQueue->m_last;
            if ( v69 == v68 )
              v72 = rttRangeQueue->m_end;
            if ( v72[-1].packetsSent > 2 )
              goto LABEL_127;
            if ( v69 == v68 )
              v69 = rttRangeQueue->m_end;
            if ( v69[-1].bytesSent > (int)(*((_DWORD *)this + 2)
                                         + ((unsigned int)(*((_DWORD *)this + 2) - 12) >> 31)
                                         - 12) >> 1 )
            {
LABEL_127:
              RakNet::CCRakNetSlidingWindow2::updateLastRecvStats(this, rttRangeQueue);
              v73 = rttRangeQueue->m_size + 1;
              memset(&item, 0, sizeof(item));
              boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo>>::resize(
                rttRangeQueue,
                v73,
                &item);
              v74 = rttRangeQueue->m_buff;
              v75 = rttRangeQueue->m_last;
              v76 = v75;
              if ( v75 == rttRangeQueue->m_buff )
                v76 = rttRangeQueue->m_end;
              v76[-1].state = *((_DWORD *)this + 19);
              v76[-1].targetSpeed = *((_DWORD *)this + 99);
              if ( *((_QWORD *)this + 48) )
              {
                if ( v75 == v74 )
                  v75 = rttRangeQueue->m_end;
                v75[-1].appLimited = 1;
              }
              v77 = rttRangeQueue->m_size;
              if ( dword_284A830 < (int)v77 )
              {
                v78 = rttRangeQueue->m_first + 1;
                rttRangeQueue->m_first = v78;
                if ( v78 == rttRangeQueue->m_end )
                  rttRangeQueue->m_first = v74;
                rttRangeQueue->m_size = --v77;
              }
              v79 = *((_DWORD *)this + 29);
              if ( v79 )
              {
                v80 = (unsigned int)(v79 + 1);
                v81 = 0;
                if ( v77 > v80 )
                  v81 = v80;
                *((_DWORD *)this + 29) = v81;
              }
              v82 = *((_DWORD *)this + 30);
              if ( v82 )
              {
                v83 = (unsigned int)(v82 + 1);
                *((_DWORD *)this + 30) = v83;
                v84 = 0;
                if ( rttRangeQueue->m_size > v83 )
                  v84 = v83;
                *((_DWORD *)this + 30) = v84;
              }
            }
          }
        }
        return;
      }
      if ( v22->rttMicroMax < rttMicro )
        v22->rttMicroMax = rttMicro;
      p_rttMicroMin = &v22->rttMicroMin;
      v47 = *((_DWORD *)this + 2);
      if ( v22->rttMicroMin <= rttMicro
        || (p_rttMicroMinPktSize = &v22->rttMicroMinPktSize, v47 / 4 > v25) && *p_rttMicroMinPktSize >= v47 )
      {
        if ( v47 > v25 || v22->rttMicroMinPktSize >= v47 / 4 )
        {
          rttMicro = v22->rttMicroMin;
          goto LABEL_80;
        }
        p_rttMicroMinPktSize = &v22->rttMicroMinPktSize;
      }
      *p_rttMicroMin = rttMicro;
      *p_rttMicroMinPktSize = v25;
LABEL_80:
      v49 = time;
      goto LABEL_81;
    }
  }
}


// Address: 0xea5790 | Name: _ZNK6RakNet22CCRakNetSlidingWindow23mtuEv
int __fastcall RakNet::CCRakNetSlidingWindow2::mtu(const RakNet::CCRakNetSlidingWindow2 *this)
{
  return *((_DWORD *)this + 2) + 40;
}


// Address: 0xea57a0 | Name: _ZN6RakNet22CCRakNetSlidingWindow219updateLastRecvStatsERN5boost15circular_bufferINS0_12RttRangeInfoENSt3__19allocatorIS3_EEEE
void __fastcall RakNet::CCRakNetSlidingWindow2::updateLastRecvStats(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCRakNetSlidingWindow2::RttRangeQueue *rttRangeQueue)
{
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::size_type m_size; // rax
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::size_type v3; // r14
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer m_first; // r15
  RakNet::CCRakNetSlidingWindow2::RttRangeQueue *v5; // r13
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer m_end; // r12
  int v7; // r8d
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::size_type v8; // r14
  char *v9; // rax
  char *v10; // rbx
  unsigned int v11; // esi
  char *v12; // rcx
  char *v13; // rdx
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer v14; // r10
  RakNet::CCRakNetSlidingWindow2::RttRangeQueue *v15; // r11
  unsigned __int64 v16; // r13
  _QWORD *v17; // rcx
  unsigned __int64 v18; // rsi
  unsigned int countEnd; // edx
  char *v20; // rsi
  _QWORD *v21; // rbx
  __int64 v22; // rbp
  bool v23; // cc
  __int64 v24; // rbp
  __int64 v25; // rsi
  __int64 v26; // rcx
  RakNet::CCRakNetSlidingWindow2::RttRangeInfo *m_last; // rax
  int64_t timeAckFirst; // rsi
  int64_t v29; // rbp
  int *v30; // r12
  int v31; // ebp
  int v32; // eax
  int v33; // ecx
  __int64 v34; // r9
  unsigned int v35; // eax
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rbx
  __int64 v40; // rdx
  RakNet::CCRakNetSlidingWindow2::RttRangeQueue *v41; // r12
  __int64 v42; // r11
  __int64 v43; // rdi
  __int64 v44; // rax
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rdx
  __int64 v47; // rbp
  int v48; // eax
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer v49; // rcx
  int v50; // edx
  int v51; // ebx
  RakNet::CCRakNetSlidingWindow2::RttRangeQueue *v52; // rbp
  __int64 v53; // r13
  int v54; // ebp
  _DWORD *v55; // rbx
  RakNet::CCRakNetSlidingWindow2::OperationState v56; // esi
  __int64 v57; // rbx
  int v58; // eax
  __int64 v59; // rsi
  __int64 v60; // rcx
  int v61; // r9d
  __int64 v62; // rbp
  __int64 v63; // rsi
  double v64; // xmm0_8
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // r13
  __int64 v68; // rdx
  RakNet::CCRakNetSlidingWindow2 *v69; // r14
  int v70; // eax
  int v71; // ebp
  int v72; // eax
  int v73; // ebx
  unsigned int v74; // ebx
  RakNet::TimeUS v75; // r8
  __int64 v76; // rcx
  __int64 v77; // rdi
  __int64 v78; // rsi
  int v79; // r15d
  __int64 v80; // rcx
  double v81; // xmm1_8
  int v82; // eax
  int v83; // ebp
  int SpeedLimit; // eax
  RakNet::CCRakNetSlidingWindow2 *v85; // rdi
  int v86; // ebx
  unsigned int v87; // ebx
  RakNet::TimeUS TimeUS; // r8
  __int64 v89; // r9
  __int64 v90; // rbp
  __int64 v91; // rsi
  RakNet::CCRakNetSlidingWindow2 *v92; // [rsp+8h] [rbp-60h]
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::size_type v93; // [rsp+10h] [rbp-58h]
  __int64 v94; // [rsp+18h] [rbp-50h]
  int v95; // [rsp+20h] [rbp-48h]

  m_size = rttRangeQueue->m_size;
  if ( m_size < 2 )
    return;
  v93 = rttRangeQueue->m_size;
  v3 = m_size - 2;
  m_first = rttRangeQueue->m_first;
  v94 = rttRangeQueue->m_end - m_first;
  if ( v94 <= (__int64)(m_size - 2) )
  {
    m_end = rttRangeQueue->m_end;
    v5 = rttRangeQueue;
    v3 -= m_end - rttRangeQueue->m_buff;
  }
  else
  {
    v5 = rttRangeQueue;
    m_end = rttRangeQueue->m_end;
  }
  v92 = this;
  v7 = RakNet::CCRakNetSlidingWindow2::ackSpeed_last4(this);
  v8 = v3 << 7;
  v9 = (char *)this + 264;
  v10 = (char *)*((_QWORD *)this + 33);
  if ( !v10 )
  {
    v17 = 0;
    v14 = m_end;
    v15 = v5;
    goto LABEL_16;
  }
  v11 = *(int *)((char *)&m_first->countEnd + v8);
  v12 = (char *)this + 264;
  v13 = (char *)*((_QWORD *)this + 33);
  do
  {
    if ( *((_DWORD *)v13 + 8) >= v11 )
      v12 = v13;
    v13 = *(char **)&v13[8 * (*((_DWORD *)v13 + 8) < v11)];
  }
  while ( v13 );
  v14 = m_end;
  v15 = v5;
  if ( v12 == v9 )
  {
    v17 = 0;
LABEL_16:
    v16 = v93;
    if ( v93 >= 3 )
      goto LABEL_17;
    goto LABEL_31;
  }
  v16 = v93;
  if ( *((_DWORD *)v12 + 8) <= v11 )
  {
    v17 = (_QWORD *)(*((_QWORD *)v12 + 5) + 16LL);
    if ( v93 >= 3 )
      goto LABEL_17;
LABEL_31:
    if ( v17 )
    {
      m_last = v15->m_last;
      if ( m_last == v15->m_buff )
        m_last = v14;
      timeAckFirst = m_last[-1].timeAckFirst;
      v23 = timeAckFirst <= *(int64_t *)((char *)&m_first->timeAckFirst + v8);
      v25 = timeAckFirst - *(int64_t *)((char *)&m_first->timeAckFirst + v8);
      if ( !v23 && m_last[-1].timeSentFirst - *(int64_t *)((char *)&m_first->timeSentFirst + v8) > 0 )
      {
        v29 = m_last[-1].timeSentFirst - *(int64_t *)((char *)&m_first->timeSentFirst + v8);
        *(int *)((char *)&m_first->sendSpeed + v8) = ((1000000LL * v17[5] + 32 * v29) / v29) & 0xFFFFFFC0;
        v26 = 1000000LL * v17[6];
        goto LABEL_37;
      }
    }
    goto LABEL_38;
  }
  v17 = 0;
  if ( v93 < 3 )
    goto LABEL_31;
LABEL_17:
  v18 = v16 - 3;
  if ( v94 <= (__int64)(v16 - 3) )
    v18 -= v14 - v15->m_buff;
  if ( v10 )
  {
    countEnd = m_first[v18].countEnd;
    v20 = (char *)this + 264;
    do
    {
      if ( *((_DWORD *)v10 + 8) >= countEnd )
        v20 = v10;
      v10 = *(char **)&v10[8 * (*((_DWORD *)v10 + 8) < countEnd)];
    }
    while ( v10 );
    if ( v20 != v9 && *((_DWORD *)v20 + 8) <= countEnd )
    {
      if ( v17 )
      {
        v21 = (_QWORD *)*((_QWORD *)v20 + 5);
        v22 = v17[1];
        v23 = v22 <= v21[3];
        v24 = v22 - v21[3];
        if ( !v23 )
        {
          v25 = v17[2] - v21[4];
          if ( v25 > 0 )
          {
            *(int *)((char *)&m_first->sendSpeed + v8) = ((1000000LL * (v17[5] - v21[7]) + 32 * v24) / v24) & 0xFFFFFFC0;
            v26 = 1000000LL * (v17[6] - v21[8]);
LABEL_37:
            *(int *)((char *)&m_first->ackSpeed + v8) = ((v26 + 32 * v25) / v25) & 0xFFFFFFC0;
          }
        }
      }
    }
  }
LABEL_38:
  v30 = (int *)((char *)&m_first->ackSpeed + v8);
  v31 = *v30;
  if ( *v30 <= 0 )
  {
    *v30 = 1;
    v31 = 1;
  }
  v32 = *(int *)((char *)&m_first->bytesSent + v8);
  if ( v32 > 0 )
  {
    v33 = *(int *)((char *)&m_first->bytesNak + v8);
    if ( v33 )
      *(double *)((char *)&m_first->nakPercentage + v8) = (double)v33 * 100.0 / (double)v32;
  }
  if ( !*(&m_first->appLimited + v8) )
  {
    v57 = *(int *)((char *)&m_first->rttMicroMinPktSize + v8);
    if ( v57 > 0 )
    {
      v58 = *((_DWORD *)this + 2);
      if ( (int)v57 < v58 )
      {
        v59 = v58 + 40LL;
        v60 = 1000000 * v59 / v31;
        v61 = v31;
        v62 = *(int64_t *)((char *)&m_first->rttMicroMin + v8);
        v63 = v62 * v59;
        if ( v63 / v57 <= v60 )
          v60 = v63 / v57;
        v23 = v62 < v60;
        v31 = v61;
        if ( v23 )
          *(int64_t *)((char *)&m_first->rttMicroMin + v8) = v60;
      }
    }
  }
  v34 = *(int64_t *)((char *)&m_first->rttMicroMin + v8);
  if ( v34 )
    *((double *)this + 2) = (double)(int)v34;
  if ( v16 < 3 )
    return;
  if ( (unsigned int)(*(RakNet::CCRakNetSlidingWindow2::OperationState *)((char *)&m_first->state + v8) - 3) > 2
    || *(&m_first->appLimited + v8) )
  {
    goto LABEL_74;
  }
  v35 = *((_DWORD *)this + 30);
  v36 = *((_QWORD *)this + 29);
  v37 = 12;
  if ( v35 )
    v37 = v35;
  v38 = v37;
  if ( v36 > v37 )
    v38 = *((_QWORD *)this + 29);
  v39 = v38 - v37;
  v40 = -1;
  if ( v39 < v36 )
  {
    v95 = v31;
    v41 = v15;
    v42 = *((_QWORD *)this + 26);
    v43 = *((_QWORD *)this + 27);
    v44 = 0;
    do
    {
      v45 = v39;
      if ( (v42 - v43) >> 7 <= (__int64)v39 )
        v45 = v39 - ((v42 - *((_QWORD *)v92 + 25)) >> 7);
      v46 = v45 << 7;
      v47 = *(_QWORD *)(v43 + v46 + 48);
      if ( v47
        && (!v44 || v47 < v44)
        && (v36 - 1 != v39 || *(int *)(v43 + v46 + 8) > 4 || *(_DWORD *)(v43 + v46 + 96) >= *((_DWORD *)v92 + 2)) )
      {
        v44 = *(_QWORD *)(v43 + v46 + 48);
      }
      ++v39;
    }
    while ( v39 < v36 );
    v40 = -1;
    if ( v44 > 0 )
      v40 = v44;
    this = v92;
    v15 = v41;
    v30 = (int *)((char *)&m_first->ackSpeed + v8);
    v31 = v95;
  }
  v48 = *(int *)((char *)&m_first->targetSpeed + v8);
  if ( v48 <= 5 * v31 / 4 || v48 <= 5 * *(int *)((char *)&m_first->sendSpeed + v8) / 4 || v34 <= 5 * v40 / 4 )
  {
LABEL_74:
    v49 = m_first;
  }
  else
  {
    v49 = m_first;
    if ( v34 - v40 > dword_284A870 )
    {
      *((_DWORD *)this + 30) = 2;
      v50 = 3 * v31 / 4;
      v51 = v7;
      v52 = v15;
      RakNet::CCRakNetSlidingWindow2::setCurrentState(
        this,
        RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_drainRtt,
        v50);
      v15 = v52;
      v7 = v51;
      this = v92;
      v16 = v52->m_size;
      v14 = v52->m_end;
      v49 = v52->m_first;
      v94 = v14 - v49;
    }
  }
  v53 = v16 - 3;
  if ( v94 <= v53 )
    v53 -= v14 - v15->m_buff;
  v54 = *((_DWORD *)this + 19);
  if ( !v54 )
  {
    if ( *(int *)((char *)&m_first->packetsNak + v8) < 2
      || ((v64 = *(double *)((char *)&m_first->nakPercentage + v8), v64 <= 15.0)
       || v64 <= v49[v53].nakPercentage + v49[v53].nakPercentage)
      && ((v65 = v53 << 7, v49[v53].state)
       || (v64 <= 3.0 || (v81 = *(double *)((char *)&v49->nakPercentage + v65), v81 <= 0.0) || v81 >= 0.5)
       && (v64 <= 6.0 || *(double *)((char *)&v49->nakPercentage + v65) >= 0.5)) )
    {
      v66 = *(int *)((char *)&m_first->sendSpeed + v8);
      v67 = v53 << 7;
      v68 = *(int *)((char *)&v49->sendSpeed + v67);
      if ( *(int *)((char *)&m_first->sendSpeed + v8) - (int)v68 < 10001
        || 100 * v66 < 110 * v68
        || *(RakNet::CCRakNetSlidingWindow2::OperationState *)((char *)&v49->state + v67)
        || 100 * *v30 * v68 >= 85 * *(int *)((char *)&v49->ackSpeed + v67) * v66 )
      {
        return;
      }
    }
    goto LABEL_130;
  }
  if ( v54 != 1 )
  {
    v55 = (_DWORD *)((char *)&m_first->state + v8);
    if ( v54 == 2 )
    {
      if ( *v55 != 2
        || *(int64_t *)((char *)&m_first->rttMicroMin + v8) < v49[v53].rttMicroMin
        && *v30 - *v30 / 16 > *(int *)((char *)&m_first->sendSpeed + v8) )
      {
        return;
      }
LABEL_83:
      v56 = RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_levelBw;
LABEL_131:
      RakNet::CCRakNetSlidingWindow2::setCurrentState(this, v56, -1);
      return;
    }
    v79 = v7;
    v69 = this;
    if ( RakNet::CCRakNetSlidingWindow2::calculateDrainSpeed(this, -1) != -1 )
    {
      v56 = RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_drain;
LABEL_114:
      this = v69;
      goto LABEL_131;
    }
    if ( *v55 == 4 )
      v80 = 115LL * v79;
    else
      v80 = 120LL * v79;
    this = v92;
    if ( 100LL * *v30 > v80 )
    {
      v56 = RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_start;
      goto LABEL_131;
    }
    if ( v54 != 5 )
    {
      if ( v54 == 4 )
      {
        v56 = RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_levelRtt;
        goto LABEL_131;
      }
      if ( *((_QWORD *)v92 + 48) || (v82 = *((_DWORD *)v92 + 20) + 1, *((_DWORD *)v92 + 20) = v82, v82 != 10) )
      {
        v83 = RakNet::CCRakNetSlidingWindow2::ackSpeed_last4(v92);
        SpeedLimit = RakNet::CCRakNetSlidingWindow2::getSpeedLimit(v92);
        v85 = v92;
        v86 = v83;
        if ( SpeedLimit <= v83 )
          v86 = SpeedLimit;
        if ( SpeedLimit == -1 )
          v86 = v83;
        if ( v86 < dword_284A880 )
          v86 = dword_284A880;
        v87 = v86 & 0xFFFFFF00;
        if ( v87 != *((_DWORD *)v92 + 99) )
        {
          if ( *((_QWORD *)v92 + 50) )
          {
            v85 = v92;
            TimeUS = RakNet::GetTimeUS();
            v89 = *((_QWORD *)v92 + 50);
            v90 = *((_QWORD *)v92 + 51);
            v91 = (__int64)(*((int *)v92 + 99) * (TimeUS - v89)) / 1000000;
            if ( v89 + 1000000 * v90 / *((int *)v92 + 99) >= (__int64)(TimeUS - 20000)
              || v90 + 2 * *((_DWORD *)v92 + 2) + 80 >= v91 )
            {
              *((_QWORD *)v92 + 50) = TimeUS;
              *((_QWORD *)v92 + 51) = v90 - v91;
            }
            else
            {
              *((_OWORD *)v92 + 25) = 0;
            }
          }
          *((_DWORD *)v85 + 99) = v87;
        }
        return;
      }
      goto LABEL_83;
    }
LABEL_130:
    v56 = RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_level;
    goto LABEL_131;
  }
  v69 = this;
  v70 = RakNet::CCRakNetSlidingWindow2::calculateDrainSpeed(this, -1);
  if ( v70 == -1 )
  {
    v56 = RakNet::CCRakNetSlidingWindow2::OperationState::OperationState_level;
    goto LABEL_114;
  }
  v71 = v70;
  v72 = RakNet::CCRakNetSlidingWindow2::getSpeedLimit(this);
  v73 = v71;
  if ( v72 <= v71 )
    v73 = v72;
  if ( v72 == -1 )
    v73 = v71;
  if ( v73 < dword_284A880 )
    v73 = dword_284A880;
  v74 = v73 & 0xFFFFFF00;
  if ( v74 != *((_DWORD *)this + 99) )
  {
    if ( *((_QWORD *)this + 50) )
    {
      v69 = v92;
      v75 = RakNet::GetTimeUS();
      v76 = *((_QWORD *)v92 + 50);
      v77 = *((_QWORD *)v92 + 51);
      v78 = (__int64)(*((int *)v92 + 99) * (v75 - v76)) / 1000000;
      if ( v76 + 1000000 * v77 / *((int *)v92 + 99) < (__int64)(v75 - 20000)
        && v77 + 2 * *((_DWORD *)v92 + 2) + 80 < v78 )
      {
        *((_OWORD *)v92 + 25) = 0;
        *((_DWORD *)v92 + 99) = v74;
        return;
      }
      *((_QWORD *)v92 + 50) = v75;
      *((_QWORD *)v92 + 51) = v77 - v78;
    }
    *((_DWORD *)v69 + 99) = v74;
  }
}


// Address: 0xea60a0 | Name: _ZN6RakNet22CCRakNetSlidingWindow214updateRangeNakERN5boost15circular_bufferINS0_12RttRangeInfoENSt3__19allocatorIS3_EEEEji
void __fastcall RakNet::CCRakNetSlidingWindow2::updateRangeNak(
        RakNet::CCRakNetSlidingWindow2 *this,
        RakNet::CCRakNetSlidingWindow2::RttRangeQueue *rttRangeQueue,
        uint32_t id,
        int size)
{
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::size_type m_size; // rax
  boost::circular_buffer<RakNet::CCRakNetSlidingWindow2::RttRangeInfo,std::allocator<RakNet::CCRakNetSlidingWindow2::RttRangeInfo> >::pointer m_first; // r10
  __int64 v6; // r11
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax

  m_size = rttRangeQueue->m_size;
  if ( (int)m_size > 0 )
  {
    m_first = rttRangeQueue->m_first;
    v6 = (int)m_size;
    v7 = (int)m_size + 1LL;
    while ( 1 )
    {
      v8 = v7 - 1;
      v9 = rttRangeQueue->m_end - m_first >= v7 - 1 ? v7 - 2 : --v6 - (rttRangeQueue->m_end - rttRangeQueue->m_buff);
      v10 = v9 << 7;
      if ( *(int *)((char *)&m_first->packetsSent + v10) )
      {
        if ( *(int *)((char *)&m_first->countStart + v10) <= (signed int)id )
          break;
      }
      v7 = v8;
      if ( v8 <= 1 )
        return;
    }
    if ( *(int *)((char *)&m_first->countEnd + v10) >= (signed int)id )
    {
      *(int *)((char *)&m_first->bytesNak + v10) += size;
      ++*(int *)((char *)&m_first->packetsNak + v10);
    }
  }
}


// Address: 0xea6130 | Name: _ZN6RakNet22CCRakNetSlidingWindow214ackSpeed_last4Ev
int __fastcall RakNet::CCRakNetSlidingWindow2::ackSpeed_last4(RakNet::CCRakNetSlidingWindow2 *this)
{
  unsigned __int64 v1; // rcx
  int result; // eax
  int v3; // r9d
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // r11d
  __int64 v7; // r14
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbx

  v1 = *((_QWORD *)this + 29);
  result = -1;
  if ( v1 >= 2 && (int)v1 >= 2 )
  {
    v3 = *((_DWORD *)this + 29);
    v4 = (__int64)((v1 << 32) - 0x200000000LL) >> 32;
    v5 = (int)v1 - v3;
    result = -1;
    v6 = 0;
    do
    {
      if ( v3 && v4 < v5 )
        break;
      v7 = *((_QWORD *)this + 26);
      v8 = *((_QWORD *)this + 27);
      v9 = (v7 - v8) >> 7;
      v10 = v4;
      if ( v9 <= v4 )
        v10 = v4 - ((v7 - *((_QWORD *)this + 25)) >> 7);
      if ( result < *(_DWORD *)(v8 + (v10 << 7) + 108) )
      {
        v11 = v4;
        if ( v9 <= v4 )
          v11 = v4 - ((v7 - *((_QWORD *)this + 25)) >> 7);
        result = *(_DWORD *)(v8 + (v11 << 7) + 108);
      }
      v12 = v4;
      if ( v9 <= v4 )
        v12 = v4 - ((v7 - *((_QWORD *)this + 25)) >> 7);
      v6 += (char)-*(_BYTE *)(v8 + (v12 << 7) + 124) + 1;
      if ( v6 > 3 )
        break;
    }
    while ( v4-- > 0 );
    if ( result >= 32769 )
      result -= (unsigned int)result >> 6;
  }
  return result;
}


// Address: 0xea6250 | Name: _ZN6RakNet22CCRakNetSlidingWindow213getSpeedLimitEv
int __fastcall RakNet::CCRakNetSlidingWindow2::getSpeedLimit(RakNet::CCRakNetSlidingWindow2 *this)
{
  unsigned int v1; // eax
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  __int64 v11; // rsi

  v1 = *((_DWORD *)this + 30);
  v2 = *((_QWORD *)this + 29);
  v3 = 12;
  if ( v1 )
    v3 = v1;
  v4 = v3;
  if ( v2 > v3 )
    v4 = *((_QWORD *)this + 29);
  v5 = v4 - v3;
  LODWORD(v6) = -1;
  if ( v5 < v2 )
  {
    v7 = *((_QWORD *)this + 27);
    v8 = 0;
    do
    {
      v9 = v5;
      if ( (*((_QWORD *)this + 26) - v7) >> 7 <= (__int64)v5 )
        v9 = v5 - ((__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 7);
      v10 = v9 << 7;
      v11 = *(_QWORD *)(v7 + v10 + 48);
      if ( v11
        && (!v8 || v11 < v8)
        && (v2 - 1 != v5 || *(int *)(v7 + v10 + 8) > 4 || *(_DWORD *)(v7 + v10 + 96) >= *((_DWORD *)this + 2)) )
      {
        v8 = *(_QWORD *)(v7 + v10 + 48);
      }
      ++v5;
    }
    while ( v5 < v2 );
    if ( v8 > 0 )
    {
      v6 = 1000000 * (*((int *)this + 2) + 40LL) * dword_284A5F0 / (v8 + 20000);
      if ( dword_29F805C )
      {
        if ( dword_29F805C <= (int)v6 )
          LODWORD(v6) = dword_29F805C;
      }
    }
  }
  return v6;
}


// Address: 0xea6340 | Name: _ZN6RakNet22CCRakNetSlidingWindow27cleanUpEl
void __fastcall RakNet::CCRakNetSlidingWindow2::cleanUp(RakNet::CCRakNetSlidingWindow2 *this, int64_t time)
{
  unsigned __int64 v2; // rax
  int64_t v4; // r14
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rdi

  v2 = *((_QWORD *)this + 29);
  if ( v2 >= 3 )
  {
    v4 = time - 1000LL * dword_284A820;
    v5 = v2 - 3;
    v6 = *((_QWORD *)this + 26);
    v7 = *((_QWORD *)this + 27);
    v8 = (v6 - v7) >> 7;
    v9 = v5;
    if ( v8 <= v5 )
      v9 = v5 - ((v6 - *((_QWORD *)this + 25)) >> 7);
    if ( *(_QWORD *)(v7 + (v9 << 7) + 64) >= v4 )
      goto LABEL_10;
    if ( v8 <= v5 )
      v5 -= (v6 - *((_QWORD *)this + 25)) >> 7;
    v4 = *(_QWORD *)(v7 + (v5 << 7) + 64);
    while ( *((_QWORD *)this + 24) )
    {
      if ( *(_QWORD *)(*((_QWORD *)this + 23) + 24LL) >= v4 )
        break;
      RakNet::CCRakNetSlidingWindow2::removeFront(this);
LABEL_10:
      ;
    }
  }
}


// Address: 0xea6410 | Name: _ZN6RakNet22CCRakNetSlidingWindow211removeFrontEv
void __fastcall RakNet::CCRakNetSlidingWindow2::removeFront(RakNet::CCRakNetSlidingWindow2 *this)
{
  char *v2; // rax
  char *v3; // rdi
  char *v4; // rcx
  unsigned int v5; // ebp
  int v6; // r13d
  __int64 v7; // r12
  __int64 v8; // r15
  __int64 v9; // rax
  std::__tree_node_base<void *> *v10; // rdi
  std::__tree_node_base<void *> *v11; // rbx
  std::__tree_node_base<void *> *v12; // rcx
  _QWORD *p_left; // rcx
  char **parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *>::__parent_pointer v16; // rcx
  bool v17; // zf

  v2 = (char *)this + 176;
  v3 = (char *)*((_QWORD *)this + 23);
  v4 = (char *)*((_QWORD *)this + 31);
  v5 = *((_DWORD *)v3 + 4);
  v6 = *((_DWORD *)v3 + 5);
  v7 = *((_QWORD *)v3 + 4);
  v8 = *((_QWORD *)v3 + 5);
  if ( v4 != v2 )
  {
    if ( v4 == v3 )
    {
      *(_OWORD *)((char *)this + 296) = 0;
      *((_QWORD *)this + 31) = v2;
    }
    else
    {
      --*((_DWORD *)this + 74);
      *((_DWORD *)this + 75) -= v6;
      if ( v5 != -1 )
      {
        --*((_DWORD *)this + 76);
        *((_DWORD *)this + 77) -= v6;
      }
    }
  }
  v9 = *(_QWORD *)v3;
  *(_QWORD *)(v9 + 8) = *((_QWORD *)v3 + 1);
  **((_QWORD **)v3 + 1) = v9;
  --*((_QWORD *)this + 24);
  operator delete(v3);
  if ( v5 != -1 )
  {
    v10 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 33);
    if ( v10 )
    {
      v11 = (std::__tree_node_base<void *> *)((char *)this + 264);
      v12 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 33);
      do
      {
        if ( LODWORD(v12[1].__left_) >= v5 )
          v11 = v12;
        v12 = (std::__tree_node_base<void *> *)*((_QWORD *)&v12->__left_ + (LODWORD(v12[1].__left_) < v5));
      }
      while ( v12 );
      if ( v11 != (std::__tree_node_base<void *> *)((char *)this + 264) && v5 >= LODWORD(v11[1].__left_) )
      {
        p_left = &v11->__right_->__left_;
        if ( p_left )
        {
          do
          {
            parent = (char **)p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          parent = (char **)v11->__parent_;
          if ( *parent != (char *)v11 )
          {
            p_parent = &v11->__parent_;
            do
            {
              v16 = *p_parent;
              parent = (char **)v16[2].__left_;
              v17 = *parent == (char *)v16;
              p_parent = &v16[2].__left_;
            }
            while ( !v17 );
          }
        }
        if ( *((std::__tree_node_base<void *> **)this + 32) == v11 )
          *((_QWORD *)this + 32) = parent;
        --*((_QWORD *)this + 34);
        std::__tree_remove<std::__tree_node_base<void *> *>(v10, v11);
        operator delete(v11);
      }
    }
    --*((_DWORD *)this + 72);
    *((_DWORD *)this + 73) -= v6;
    if ( v7 )
    {
      --*((_DWORD *)this + 78);
      *((_DWORD *)this + 79) -= v6;
    }
    if ( v8 )
    {
      --*((_DWORD *)this + 80);
      *((_DWORD *)this + 81) -= v6;
    }
  }
  --*((_DWORD *)this + 70);
  *((_DWORD *)this + 71) -= v6;
}


// Address: 0xea65b0 | Name: _ZN6RakNet22CCRakNetSlidingWindow28lossRateEv
int __fastcall RakNet::CCRakNetSlidingWindow2::lossRate(RakNet::CCRakNetSlidingWindow2 *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 76);
  if ( v1 )
    return 100 - 100 * *((_DWORD *)this + 78) / v1;
  else
    return 0;
}


// Address: 0xea6630 | Name: _ZN6RakNet22CCRakNetSlidingWindow28OnAckEndEjj
void __fastcall RakNet::CCRakNetSlidingWindow2::OnAckEnd(
        RakNet::CCRakNetSlidingWindow2 *this,
        uint32_t ackedSeqenceOldestUnsentAck,
        uint32_t ackedSeqenceNewestUnsentAck)
{
  __int64 v5; // rdx
  std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *v6; // rsi
  __int64 v8; // r11
  unsigned int v9; // r12d
  char **v10; // r10
  char *v11; // r9
  __int64 v12; // rdi
  char v13; // r8
  char *v14; // rbp
  unsigned int v15; // ebx
  char **v16; // rsi
  __int64 v17; // rcx
  std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *v18; // rdi
  __int64 v19; // rbx
  std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *v20; // rax
  std::__list_iterator<RakNet::PktInfo,void *>::__link_pointer ptr; // rdx
  std::__list_iterator<RakNet::PktInfo,void *>::__link_pointer v22; // rbp
  __int64 v23; // rcx
  __int64 v24; // rsi
  __int64 v25; // rdi
  char *v26; // rcx
  char *v27; // rax
  __int64 v28; // rax
  __int64 v29; // r14
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rbp
  __int64 v32; // rbx
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rbx
  int v36; // r13d
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r10
  __int64 v40; // r12
  __int64 v41; // r10
  __int64 v42; // r10
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rbp
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rcx
  int v49; // edx
  int v50; // esi
  int v51; // edx
  int v52; // edi
  __int64 v53; // rbp
  unsigned __int64 v54; // r8
  char *v55; // rax
  std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *v56; // rdi
  std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *v57; // rcx
  __int64 v58; // rsi
  char *v59; // rax
  char *v60; // rax
  __int64 v61; // [rsp+0h] [rbp-68h]
  __int64 v62; // [rsp+0h] [rbp-68h]
  __int64 v63; // [rsp+8h] [rbp-60h]
  int v64; // [rsp+14h] [rbp-54h]
  __int64 v65; // [rsp+18h] [rbp-50h]
  __int64 v66; // [rsp+30h] [rbp-38h]

  v5 = *((_QWORD *)this + 16);
  v6 = (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)*((_QWORD *)this + 17);
  if ( (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)v5 != v6 )
  {
    v8 = *((_QWORD *)this + 20);
    v61 = *((_QWORD *)this + 19);
    *((_QWORD *)this + 20) = v61;
    v9 = *((_DWORD *)this + 42);
    *((_DWORD *)this + 42) = v6[-1].first;
    *((_QWORD *)this + 19) = 0;
    if ( (int)(((unsigned __int64)v6 - v5) >> 4) <= 0 )
      goto LABEL_20;
    v10 = (char **)((char *)this + 264);
    v11 = (char *)this + 176;
    v12 = 0;
    v13 = 0;
    do
    {
      v14 = *v10;
      if ( !*v10 )
        goto LABEL_12;
      v15 = *(_DWORD *)(v5 + 16 * v12);
      v16 = (char **)((char *)this + 264);
      do
      {
        if ( *((_DWORD *)v14 + 8) >= v15 )
          v16 = (char **)v14;
        v14 = *(char **)&v14[8 * (*((_DWORD *)v14 + 8) < v15)];
      }
      while ( v14 );
      if ( v16 != v10 && v15 >= *((_DWORD *)v16 + 8) )
      {
        *(_QWORD *)(v5 + 16 * v12 + 8) = v16[5];
      }
      else
      {
LABEL_12:
        *(_QWORD *)(v5 + 16 * v12 + 8) = v11;
        v13 = 1;
      }
      ++v12;
      v5 = *((_QWORD *)this + 16);
      v17 = *((_QWORD *)this + 17);
    }
    while ( v12 < (int)((unsigned __int64)(v17 - v5) >> 4) );
    v6 = (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)*((_QWORD *)this + 17);
    if ( (v13 & 1) == 0 )
    {
LABEL_20:
      v18 = (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)*((_QWORD *)this + 16);
      if ( v18 == v6 )
        return;
      v19 = v8;
      v20 = (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)*((_QWORD *)this + 16);
      while ( &v6[-1] != v20 )
      {
        ptr = v20->second.__ptr_;
        v22 = v20[1].second.__ptr_;
        ++v20;
        if ( (__int64)v22[1].__next_ < (__int64)ptr[1].__next_ )
        {
          if ( v6 != v20 )
            std::__sort<RakNet::CCRakNetSlidingWindow2::sortAckedSeqence(std::vector<std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *>>> &)::$_1 &,std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *>>*>(
              v18,
              v6,
              ptr);
          break;
        }
      }
      if ( ackedSeqenceOldestUnsentAck && ackedSeqenceNewestUnsentAck )
      {
        v23 = *((_QWORD *)this + 16);
        v24 = *(_QWORD *)(*(_QWORD *)(v23 + 8) + 24LL);
        v63 = v61 - ackedSeqenceOldestUnsentAck;
        v61 -= ackedSeqenceNewestUnsentAck;
      }
      else
      {
        if ( !v19 )
          goto LABEL_41;
        v25 = v19;
        if ( v61 - v19 > 29999 )
          goto LABEL_41;
        v26 = (char *)*((_QWORD *)this + 33);
        if ( !v26 )
          goto LABEL_41;
        v27 = (char *)this + 264;
        do
        {
          if ( *((_DWORD *)v26 + 8) >= v9 )
            v27 = v26;
          v26 = *(char **)&v26[8 * (*((_DWORD *)v26 + 8) < v9)];
        }
        while ( v26 );
        if ( v27 != (char *)this + 264
          && *((_DWORD *)v27 + 8) <= v9
          && (v24 = *(_QWORD *)(*((_QWORD *)v27 + 5) + 24LL)) != 0 )
        {
          v23 = *((_QWORD *)this + 16);
        }
        else
        {
LABEL_41:
          v23 = *((_QWORD *)this + 16);
          v24 = *(_QWORD *)(*(_QWORD *)(v23 + 8) + 24LL);
          v25 = v61 - 10000;
        }
        v28 = v24 + 1;
        if ( v25 >= v24 )
          v28 = v25;
        v63 = v28;
      }
      v29 = *((_QWORD *)this + 17);
      if ( v23 == v29 )
      {
        *((_QWORD *)this + 43) = 1;
      }
      else
      {
        v30 = (v29 - v23) >> 4;
        v62 = v61 - v63;
        v66 = *(_QWORD *)(*(_QWORD *)(v29 - 8) + 24LL);
        v31 = 0;
        v32 = 0;
        do
        {
          v33 = *(_QWORD *)(v23 + 16 * v31 + 8);
          if ( *(_QWORD *)(v33 + 32) )
          {
            *(_DWORD *)(v23 + 16 * v31) = -1;
          }
          else
          {
            v65 = v32;
            ++*((_DWORD *)this + 88);
            v34 = v63;
            if ( v66 != v24 )
              v34 = v63 + v62 * (*(_QWORD *)(v33 + 24) - v24) / (v66 - v24);
            if ( *(_QWORD *)(v33 + 40) )
            {
              *(_QWORD *)(v33 + 40) = 0;
              --*((_DWORD *)this + 80);
              v64 = *(_DWORD *)(v33 + 20);
              *((_DWORD *)this + 81) -= v64;
              v35 = *((_QWORD *)this + 29);
              if ( (int)v35 > 0 )
              {
                v36 = *(_DWORD *)(v33 + 16);
                v37 = *((_QWORD *)this + 27);
                v38 = (int)v35;
                v39 = (int)v35 + 1LL;
                while ( 1 )
                {
                  v40 = v39 - 1;
                  v41 = (*((_QWORD *)this + 26) - v37) >> 7 >= v39 - 1
                      ? v39 - 2
                      : --v38 - ((__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 7);
                  v42 = v41 << 7;
                  if ( *(_DWORD *)(v37 + v42 + 20) )
                  {
                    if ( *(_DWORD *)(v37 + v42) <= v36 )
                      break;
                  }
                  v39 = v40;
                  if ( v40 <= 1 )
                    goto LABEL_64;
                }
                if ( *(_DWORD *)(v37 + v42 + 4) >= v36 )
                {
                  --*(_DWORD *)(v37 + v42 + 36);
                  *(_DWORD *)(v37 + v42 + 40) -= v64;
                }
              }
            }
LABEL_64:
            if ( v34 <= *(_QWORD *)(v33 + 24) )
            {
              v32 = v65;
            }
            else
            {
              v32 = v34 - *(_QWORD *)(v33 + 24);
              if ( v65 <= v32 )
                v32 = v65;
              if ( !v65 )
                v32 = v34 - *(_QWORD *)(v33 + 24);
            }
            *(_QWORD *)(v33 + 32) = v34;
            ++*((_DWORD *)this + 78);
            v43 = *(int *)(v33 + 20);
            *((_DWORD *)this + 79) += v43;
            v44 = *((_QWORD *)this + 42) + v43;
            *((_QWORD *)this + 42) = v44;
            *(_QWORD *)(v33 + 64) = v44;
            v30 = (v29 - v23) >> 4;
          }
          ++v31;
        }
        while ( v31 < v30 );
        if ( v32 >= 2 )
        {
          *((_QWORD *)this + 43) = v32;
          if ( v23 != v29 )
          {
LABEL_80:
            v45 = 0;
            while ( *(_DWORD *)(v23 + 16 * v45) == -1 )
            {
LABEL_96:
              if ( ++v45 >= (unsigned __int64)((v29 - v23) >> 4) )
                goto LABEL_97;
            }
            v46 = *(_QWORD *)(v23 + 16 * v45 + 8);
            v47 = *(_QWORD *)(v46 + 24);
            if ( v32 > *(_QWORD *)(v46 + 32) - v47 )
              *(_QWORD *)(v46 + 32) = v32 + v47;
            v48 = *((_QWORD *)this + 31);
            if ( (RakNet::CCRakNetSlidingWindow2 *)v48 == (RakNet::CCRakNetSlidingWindow2 *)((char *)this + 176) )
            {
              v48 = *((_QWORD *)this + 23);
              *((_QWORD *)this + 31) = v48;
              ++*((_DWORD *)this + 74);
              v49 = *(_DWORD *)(v48 + 20);
              *((_DWORD *)this + 75) += v49;
              if ( *(_DWORD *)(v48 + 16) != -1 )
              {
                ++*((_DWORD *)this + 76);
                *((_DWORD *)this + 77) += v49;
              }
            }
            else if ( *(_DWORD *)(v46 + 48) <= *(_DWORD *)(v48 + 48) )
            {
LABEL_95:
              RakNet::CCRakNetSlidingWindow2::updateRangeAck(
                this,
                (RakNet::CCRakNetSlidingWindow2::RttRangeQueue *)((char *)this + 200),
                *(_DWORD *)(v46 + 16),
                *(_DWORD *)(v46 + 20),
                *(_QWORD *)(v46 + 32),
                *(_QWORD *)(v46 + 32) - *(_QWORD *)(v46 + 24));
              v23 = *((_QWORD *)this + 16);
              v29 = *((_QWORD *)this + 17);
              goto LABEL_96;
            }
            if ( v48 != v46 )
            {
              v50 = *((_DWORD *)this + 74);
              v51 = *((_DWORD *)this + 75);
              do
              {
                v48 = *(_QWORD *)(v48 + 8);
                v52 = *(_DWORD *)(v48 + 20);
                if ( *(_DWORD *)(v48 + 16) != -1 )
                {
                  ++*((_DWORD *)this + 76);
                  *((_DWORD *)this + 77) += v52;
                }
                ++v50;
                v51 += v52;
              }
              while ( v48 != v46 );
              *((_QWORD *)this + 31) = v48;
              *((_DWORD *)this + 74) = v50;
              *((_DWORD *)this + 75) = v51;
            }
            goto LABEL_95;
          }
          goto LABEL_97;
        }
        *((_QWORD *)this + 43) = 1;
        if ( v32 == 1 )
        {
          v32 = 1;
          if ( v23 != v29 )
            goto LABEL_80;
LABEL_97:
          *((_QWORD *)this + 17) = v23;
          return;
        }
      }
      v32 = 5000;
      if ( v23 != v29 )
        goto LABEL_80;
      goto LABEL_97;
    }
    if ( v5 == v17 )
    {
LABEL_18:
      v6 = (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)*((_QWORD *)this + 17);
      goto LABEL_20;
    }
    while ( v11 != *(char **)(v5 + 8) )
    {
      v5 += 16;
      if ( v17 == v5 )
        goto LABEL_18;
    }
    if ( v17 == v5 || v17 - 16 == v5 )
    {
      v6 = (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)*((_QWORD *)this + 17);
      v57 = (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)v5;
      if ( v6 == (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)v5 )
        goto LABEL_20;
      goto LABEL_19;
    }
    v53 = v5 + 16;
    v54 = v17 - 32 - v5;
    if ( (v54 & 0x10) != 0 )
    {
      v58 = v5 + 16;
      v53 = v5;
      v56 = (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)v5;
      if ( v54 < 0x10 )
        goto LABEL_112;
    }
    else
    {
      v55 = *(char **)(v5 + 24);
      if ( v11 == v55 )
      {
        v56 = (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)v5;
      }
      else
      {
        v56 = (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)(v5 + 16);
        *(_DWORD *)v5 = *(_DWORD *)(v5 + 16);
        *(_QWORD *)(v5 + 8) = v55;
      }
      v58 = v5 + 32;
      if ( v54 < 0x10 )
        goto LABEL_112;
    }
    do
    {
      v59 = *(char **)(v53 + 24);
      if ( v11 != v59 )
      {
        v56->first = *(_DWORD *)v58;
        v56->second.__ptr_ = (std::__list_iterator<RakNet::PktInfo,void *>::__link_pointer)v59;
        ++v56;
      }
      v60 = *(char **)(v58 + 24);
      if ( v11 != v60 )
      {
        v56->first = *(_DWORD *)(v58 + 16);
        v56->second.__ptr_ = (std::__list_iterator<RakNet::PktInfo,void *>::__link_pointer)v60;
        ++v56;
      }
      v53 = v58 + 16;
      v58 += 32;
    }
    while ( v17 != v58 );
LABEL_112:
    v6 = (std::pair<unsigned int,std::__list_iterator<RakNet::PktInfo,void *> > *)*((_QWORD *)this + 17);
    v57 = v56;
    if ( v6 == v56 )
      goto LABEL_20;
LABEL_19:
    *((_QWORD *)this + 17) = v57;
    v6 = v57;
    goto LABEL_20;
  }
}


// Address: 0xea7ce0 | Name: _ZNK6RakNet22CCRakNetSlidingWindow216GetIsInSlowStartEv
bool __fastcall RakNet::CCRakNetSlidingWindow2::GetIsInSlowStart(const RakNet::CCRakNetSlidingWindow2 *this)
{
  return *((double *)this + 4) >= *((double *)this + 3) || *((double *)this + 4) == 0.0;
}


// Address: 0xea8a40 | Name: _GLOBAL__sub_I_CCRakNetSlidingWindow2.cpp
void __cdecl GLOBAL__sub_I_CCRakNetSlidingWindow2_cpp()
{
  qword_29F7FE0 = (__int64)boost::system::generic_category();
  qword_29F7FE8 = (__int64)boost::system::generic_category();
  qword_29F7FF0 = (__int64)boost::system::system_category();
  qword_29F7FF8 = 0x400000004LL;
  dword_29F8000 = 4;
  qword_29F8004 = 0x600000006LL;
  dword_29F800C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29F8010);
  qword_29F8030 = -1;
  word_29F8038 = -1;
  dword_29F8040 = FLog::RegisterInt(
                    "RakNetUseSlidingWindow2_trackLengthMs",
                    &dword_284A820,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F8044 = FLog::RegisterInt(
                    "RakNetUseSlidingWindow2_rangeCount",
                    &dword_284A830,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F8048 = FLog::RegisterInt(
                    "RakNetUseSlidingWindow2_startInitSpeed",
                    &dword_284A840,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F804C = FLog::RegisterInt(
                    "RakNetUseSlidingWindow2_startFactor",
                    &dword_284A850,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F8050 = FLog::RegisterInt(
                    "RakNetUseSlidingWindow2_startUpdateMs",
                    &dword_284A860,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F8054 = FLog::RegisterInt("RakNetUseSlidingWindow2_minRtt", &dword_284A870, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F8058 = FLog::RegisterInt(
                    "RakNetUseSlidingWindow2_minSpeed",
                    &dword_284A880,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F8060 = FLog::RegisterInt(
                    "RakNetUseSlidingWindow2_maxSpeed",
                    &dword_29F805C,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


