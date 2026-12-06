// Address: 0xf75890 | Name: _ZN3RBX7Network10Replicator17ProcessPacketsJobC2ERS1_
void __fastcall RBX::Network::Replicator::ProcessPacketsJob::ProcessPacketsJob(
        RBX::Network::Replicator::ProcessPacketsJob *this,
        RBX::Network::Replicator *replicator)
{
  RBX::Network::ReplicatorJob::ReplicatorJob(
    this,
    "Replicator ProcessPackets",
    replicator,
    DataIn,
    RBX::JobPriority::JobPriority_Network_ProcessIncoming);
  *(_QWORD *)this = off_2884D68;
  *((_DWORD *)this + 120) = 0;
  RBX::CEvent::CEvent((RBX::CEvent *)((char *)this + 488), 0);
  *((_DWORD *)this + 162) = 0;
  *((_DWORD *)this + 120) = 1;
  *((_BYTE *)this + 484) = 0;
  *((_QWORD *)this + 78) = RBX::DataModel::get((RBX::Instance *)replicator);
  *(_OWORD *)((char *)this + 632) = 0;
}


// Address: 0xf78a20 | Name: _ZN3RBX7Network10Replicator17ProcessPacketsJobD2Ev
void __fastcall RBX::Network::Replicator::ProcessPacketsJob::~ProcessPacketsJob(
        RBX::Network::Replicator::ProcessPacketsJob *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = off_2884D68;
  RBX::CEvent::~CEvent((RBX::CEvent *)((char *)this + 488));
  *(_QWORD *)this = &off_2884398;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0xf78a90 | Name: _ZN3RBX7Network10Replicator17ProcessPacketsJobD0Ev
void __fastcall RBX::Network::Replicator::ProcessPacketsJob::~ProcessPacketsJob(
        RBX::Network::Replicator::ProcessPacketsJob *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = off_2884D68;
  RBX::CEvent::~CEvent((RBX::CEvent *)((char *)this + 488));
  *(_QWORD *)this = &off_2884398;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0xf78b10 | Name: _ZN3RBX7Network10Replicator17ProcessPacketsJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::Replicator::ProcessPacketsJob::stepDataModelJob(
        RBX::Network::Replicator::ProcessPacketsJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rax
  size_t SuccessBytes; // r14
  __int64 v8; // rdi
  double v9; // xmm3_8
  __m128d v10; // xmm0
  __m128d v11; // xmm7
  double v12; // xmm4_8
  double v13; // xmm5_8
  double sec; // xmm6_8
  RBX::Instance *v15; // rsi
  double v16; // xmm2_8
  float v17; // xmm4_4
  __int64 v18; // rax
  int *v19; // rax
  int v20; // eax
  int v21; // r12d
  __int64 v22; // rax
  __int64 v23; // r14
  int v24; // r13d
  int v25; // r15d
  int v26; // ebx
  double *v27; // rdi
  double *v28; // rax
  float v29; // xmm0_4
  __m128d v30; // xmm0
  __int128 v31; // xmm0
  unsigned __int64 v32; // r13
  double *p_sec; // r14
  unsigned __int64 v34; // rbx
  __int64 v35; // rdi
  double *v36; // rax
  __m128d v37; // xmm3
  double v38; // xmm4_8
  char v39; // al
  __int64 v40; // rax
  __m128d v41; // xmm1
  double v42; // xmm0_8
  const __m128i *v43; // rax
  __m128i si128; // xmm2
  __m128i v45; // xmm0
  double v46; // xmm1_8
  __m128d v47; // xmm1
  __m128d v48; // xmm2
  char v49; // cl
  __m128d v50; // xmm1
  __int64 v51; // rax
  unsigned __int64 i; // r15
  RBX::Profiler::Token v53; // r14
  const char *prev; // rdx
  int v55; // eax
  char v57; // [rsp+7h] [rbp-E1h]
  RBX::Time v58; // [rsp+8h] [rbp-E0h]
  unsigned __int64 v59; // [rsp+8h] [rbp-E0h]
  double v60; // [rsp+8h] [rbp-E0h]
  unsigned int v61; // [rsp+14h] [rbp-D4h]
  float v62; // [rsp+18h] [rbp-D0h]
  double v63; // [rsp+18h] [rbp-D0h]
  RBX::Network::Item v64; // [rsp+20h] [rbp-C8h] BYREF
  double v65; // [rsp+58h] [rbp-90h]
  __m128d v66; // [rsp+60h] [rbp-88h]
  double v67; // [rsp+70h] [rbp-78h]
  RBX::DataModel::scoped_write_request v68; // [rsp+78h] [rbp-70h] BYREF
  __int64 v69; // [rsp+80h] [rbp-68h]
  const RBX::TaskScheduler::Job::Stats *v70; // [rsp+88h] [rbp-60h]
  __m128d v71; // [rsp+90h] [rbp-58h]
  double v72[9]; // [rsp+A0h] [rbp-48h]

  v4 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  if ( stru_2A2C6C0.value )
  {
    v5 = *((_QWORD *)this + 58);
    if ( !v5 )
      goto LABEL_88;
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 432LL))(v5) )
    {
      v6 = *((_QWORD *)this + 78);
      if ( v6 )
      {
        if ( !*(_BYTE *)(v6 + 1208) )
        {
          SuccessBytes = RBX::HttpStatistics::getSuccessBytes();
          v8 = *((_QWORD *)this + 58);
          strcpy((char *)&v64.prev_ + 1, "ived");
          HIWORD(v64.prev_) = 0;
          strcpy((char *)&v64, "(Total Bytes Rec");
          v9 = (*(double (__fastcall **)(__int64, RBX::Network::Item *))(*(_QWORD *)v8 + 408LL))(v8, &v64);
          v10 = _mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)SuccessBytes, (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
          v11 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v10, 78), v10);
          if ( ((__int64)v64._vptr$Item & 1) != 0 )
          {
            *(__m128d *)&v64.needReceipt = v11;
            operator delete(v64.prev_);
            v11 = *(__m128d *)&v64.needReceipt;
          }
          v12 = *((double *)this + 79);
          if ( v12 != 0.0 )
          {
            v13 = *((double *)this + 80);
            if ( v13 != 0.0 )
            {
              if ( byte_2A2C79C )
              {
                sec = stats->timespanSinceLastStep.sec;
                *(__m128d *)&v64.needReceipt = v11;
                FLog::FastLogFormatted(
                  byte_2A2C79C,
                  "%f, %f, %f, %f",
                  1000.0 * sec,
                  (v11.m128d_f64[0] - v12) / (sec * 0.0009765625),
                  (v9 - v13) / (sec * 0.0009765625),
                  (v9 + v11.m128d_f64[0] - v12 - v13) / (sec * 0.0009765625));
                v11.m128d_f64[0] = *(double *)&v64.needReceipt;
              }
            }
          }
          *((_QWORD *)this + 79) = *(_QWORD *)&v11.m128d_f64[0];
          *((double *)this + 80) = v9;
        }
      }
    }
  }
  v15 = (RBX::Instance *)*((_QWORD *)this + 58);
  if ( !v15 )
    goto LABEL_88;
  if ( v15[233].onDemandPtr.px || v15[233].propertyChangedSignal.head.px )
  {
    if ( !v15[233].children.object.px )
      goto LABEL_88;
  }
  else if ( !v15[66].children.object.px )
  {
    goto LABEL_88;
  }
  if ( byte_29FD9C8 )
  {
    FLog::FastLog(byte_29FD9C8, "ProcessPacketsJob running", 0);
    v15 = (RBX::Instance *)*((_QWORD *)this + 58);
  }
  v61 = v4;
  RBX::DataModel::scoped_write_request::scoped_write_request(&v68, v15);
  HIDWORD(v16) = 0;
  *(float *)&v16 = (float)dword_284B4E0;
  v66.m128d_f64[0] = RBX::DataModelJob::updateStepsRequiredForCyclicExecutive(
                       this,
                       COERCE_DOUBLE(
                         (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 58) + 8648LL) + 304LL)
                        - ((unsigned int)*(_QWORD *)(*((_QWORD *)this + 58) + 8648LL)
                         + 304))
                       | ((unsigned __int64)(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 58) + 8648LL) + 308LL)
                                           - ((unsigned int)*(_QWORD *)(*((_QWORD *)this + 58) + 8648LL)
                                            + 304)) << 32)),
                       v16,
                       (float)dword_284B4F0,
                       v17);
  v18 = *((_QWORD *)this + 58);
  if ( *(_QWORD *)(v18 + 29920) || *(_QWORD *)(v18 + 29936) )
    v19 = (int *)(v18 + 29896);
  else
    v19 = (int *)(v18 + 8520);
  v70 = stats;
  v20 = *v19;
  v21 = 5;
  if ( v20 < 6 )
    v21 = v20;
  v62 = (float)dword_284B500;
  *(RBX::Time *)&v64.needReceipt = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v22 = *((_QWORD *)this + 58);
  v23 = *(_QWORD *)(v22 + 8648);
  v24 = *(_DWORD *)(v23 + 304);
  v25 = *(_DWORD *)(v23 + 308);
  if ( byte_29FD9C8 )
    FLog::FastLog(
      byte_29FD9C8,
      "ProcessPacketsJob: StepOnce, processAllPackets: %d, packets in Queue: %d",
      (const void *)*(unsigned __int8 *)(v22 + 8592),
      *(const void **)(v22 + 8520),
      0);
  v58.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v26 = byte_2A34B7C;
  v67 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v27 = (double *)*((_QWORD *)this + 58);
  if ( *((_QWORD *)v27 + 3740) || *((_QWORD *)v27 + 3742) )
    v28 = v27 + 3739;
  else
    v28 = v27 + 1067;
  v65 = *v28;
  v69 = *((_QWORD *)v27 + 967);
  v57 = (*(__int64 (__fastcall **)(double *))(*(_QWORD *)v27 + 576LL))(v27);
  if ( !*(_BYTE *)(*((_QWORD *)this + 78) + 851LL) )
  {
    v29 = v66.m128d_f64[0];
    *(double *)&v64.needReceipt = *(double *)&v64.needReceipt
                                + 0.5
                                / COERCE_DOUBLE(
                                    (unsigned int)(v24 - (v23 + 304))
                                  | ((unsigned __int64)(unsigned int)(v25 - (v23 + 304)) << 32))
                                * fminf((float)v21 * fmaxf(v29, 1.0), v62);
    v60 = v58.sec + (double)v26 * 0.01;
    v30 = (__m128d)*(unsigned __int64 *)&v67;
    v30.m128d_f64[0] = v67 - v65;
    v71 = _mm_and_pd(_mm_cmplt_sd((__m128d)0LL, (__m128d)*(unsigned __int64 *)&v65), v30);
    v31 = 0xBFF0000000000000LL;
    v32 = 0;
    v66 = (__m128d)0xBFF0000000000000LL;
    v63 = -1.0;
    p_sec = &v70->timeNow.sec;
    while ( 1 )
    {
      v34 = v32;
      if ( !RBX::Network::Replicator::processNextIncomingPacket(*((RBX::Network::Replicator **)this + 58)) )
        break;
      *(RBX::Time *)&v31 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      ++v32;
      v35 = *((_QWORD *)this + 58);
      if ( *(_BYTE *)(v35 + 8592) )
      {
        if ( *(double *)&v31 > v60 && byte_2A34B7C )
          goto LABEL_69;
      }
      else if ( *(double *)&v31 > *(double *)&v64.needReceipt )
      {
        if ( *(_QWORD *)(v35 + 29920) || *(_QWORD *)(v35 + 29936) )
          v36 = (double *)(v35 + 29912);
        else
          v36 = (double *)(v35 + 8536);
        v37.m128d_f64[0] = *v36;
        if ( (float)((float)dword_29FD978 / 1000.0) >= COERCE_DOUBLE(
                                                         *(_OWORD *)&_mm_cmplt_sd((__m128d)0LL, v37)
                                                       & COERCE_UNSIGNED_INT64(*p_sec - *v36)) )
          goto LABEL_69;
        v38 = *(double *)&v31 - v67;
        if ( *(double *)&v31 - v67 > 0.2
          && (*(_OWORD *)v72 = v31,
              v65 = *(double *)&v31 - v67,
              v39 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 432LL))(v35),
              v38 = v65,
              v39) )
        {
          v40 = *((_QWORD *)this + 58);
          if ( *(_QWORD *)(v40 + 29920) || *(_QWORD *)(v40 + 29936) )
          {
            v41.m128d_f64[0] = *(double *)(v40 + 29912);
            *(_QWORD *)&v42 = *(_OWORD *)&_mm_cmplt_sd((__m128d)0LL, v41)
                            & COERCE_UNSIGNED_INT64(v72[0] - v41.m128d_f64[0]);
            v43 = (const __m128i *)(v40 + 29896);
          }
          else
          {
            v50.m128d_f64[0] = *(double *)(v40 + 8536);
            *(_QWORD *)&v42 = *(_OWORD *)&_mm_cmplt_sd((__m128d)0LL, v50)
                            & COERCE_UNSIGNED_INT64(v72[0] - v50.m128d_f64[0]);
            v43 = (const __m128i *)(v40 + 8520);
          }
          v63 = v71.m128d_f64[0] - v42;
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E4930);
          v45 = (__m128i)_mm_sub_pd(
                           (__m128d)_mm_unpacklo_epi32((__m128i)v32, si128),
                           *(__m128d *)(&errorFunction.functor.data + 8));
          v46 = *(double *)_mm_shuffle_epi32(v45, 78).m128i_i64;
          *((_QWORD *)&v31 + 1) = 0;
          *(double *)&v31 = v65 / (v46 + *(double *)v45.m128i_i64);
          v47 = _mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32(_mm_loadl_epi64(v43), si128),
                  *(__m128d *)(&errorFunction.functor.data + 8));
          v48 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v47, 78), v47);
          v48.m128d_f64[0] = v48.m128d_f64[0] * *(double *)&v31;
          v66 = v48;
          if ( v69 )
          {
            v49 = 0;
            if ( dword_284B520 > 0 && (double)dword_29FD9B8 / 100.0 > v63 )
            {
              *((_DWORD *)this + 162) += dword_284B520;
              v49 = 1;
            }
            v31 = 0;
            if ( v66.m128d_f64[0] > (double)dword_284B558 && dword_284B510 > 0 )
            {
              *((_DWORD *)this + 162) += dword_284B510;
LABEL_69:
              ++v34;
              break;
            }
          }
          else
          {
            v49 = 0;
          }
          if ( v38 > 0.3 || v49 )
            goto LABEL_69;
        }
        else if ( v38 > 0.5 && stru_29FD9A0.value )
        {
          goto LABEL_69;
        }
      }
      if ( *(_BYTE *)(*((_QWORD *)this + 78) + 851LL) )
        goto LABEL_69;
    }
    v59 = v34;
    if ( !stru_29FDBA8.value )
      goto LABEL_82;
    goto LABEL_71;
  }
  v59 = 0;
  v63 = -1.0;
  v66 = (__m128d)0xBFF0000000000000LL;
  if ( stru_29FDBA8.value )
  {
LABEL_71:
    v51 = *((_QWORD *)this + 58);
    for ( i = 0; i < 0x17; ++i )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v51 + 29568) + 4 * i) )
      {
        if ( !(_BYTE)byte_29FE148 && __cxa_guard_acquire(&byte_29FE148) )
        {
          qword_29FE140 = RBX::Profiler::getLabelToken("Network");
          __cxa_guard_release(&byte_29FE148);
        }
        v53 = qword_29FE140;
        RBX::Network::Item::convertItemEnumToString(&v64, (RBX::Network::Item::ItemType)i);
        prev = (char *)&v64._vptr$Item + 1;
        if ( ((__int64)v64._vptr$Item & 1) != 0 )
          prev = (const char *)v64.prev_;
        RBX::Profiler::addLabelFormat(
          v53,
          "%s : %d",
          prev,
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 58) + 29568LL) + 4 * i));
        if ( ((__int64)v64._vptr$Item & 1) != 0 )
          operator delete(v64.prev_);
        v51 = *((_QWORD *)this + 58);
        *(_DWORD *)(*(_QWORD *)(v51 + 29568) + 4 * i) = 0;
      }
    }
  }
LABEL_82:
  v55 = *((_DWORD *)this + 162) - dword_284B530;
  if ( v55 < 0 )
    v55 = 0;
  *((_DWORD *)this + 162) = v55;
  if ( v55 > dword_284B540 && v57 != 1 )
    (*(void (__fastcall **)(_QWORD, unsigned __int64, double, double))(**((_QWORD **)this + 58) + 1048LL))(
      *((_QWORD *)this + 58),
      v59,
      v63,
      v66.m128d_f64[0]);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 384LL))(*((_QWORD *)this + 58));
  RBX::DataModel::scoped_write_request::~scoped_write_request(&v68);
  v4 = v61;
LABEL_88:
  RBX::Memory::setCurrentCategory(v4);
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


