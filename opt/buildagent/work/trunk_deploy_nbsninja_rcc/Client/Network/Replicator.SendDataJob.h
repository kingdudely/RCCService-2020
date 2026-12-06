// Address: 0xf77f30 | Name: _ZN3RBX7Network10Replicator11SendDataJobD0Ev
void __fastcall RBX::Network::Replicator::SendDataJob::~SendDataJob(RBX::Network::Replicator::SendDataJob *this)
{
  volatile signed __int32 *v1; // r14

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


// Address: 0xf77f90 | Name: _ZN3RBX7Network10Replicator11SendDataJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::Replicator::SendDataJob::stepDataModelJob(
        RBX::Network::Replicator::SendDataJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  double v2; // xmm2_8
  __int64 v4; // rdi
  RBX::TaskSchedulerStepResult v5; // r14d
  __int64 v6; // rdi
  float v7; // xmm4_4
  int v8; // ebp
  float v9; // xmm0_4
  int v10; // eax
  int v11; // ecx
  int v12; // ebp
  int i; // ebx
  __int64 v14; // rdi
  unsigned __int64 j; // r14
  RBX::Profiler::Token v16; // r15
  const char *prev; // rdx
  RBX::Profiler::Token v18; // rbp
  size_t v19; // rax
  RBX::Profiler::Token v20; // rbp
  size_t v21; // rax
  RBX::Network::Item v23; // [rsp+8h] [rbp-50h] BYREF

  v4 = *((_QWORD *)this + 58);
  v5 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
  if ( v4 )
  {
    if ( *(_QWORD *)(v4 + 184) )
    {
      v5 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
      if ( 1 - *(_DWORD *)(v4 + 4LL * *((unsigned int *)this + 121) + 5064) > 0
        && (!RBX::Network::ItemQueue::empty((const RBX::Network::ItemQueue *)(v4 + 8000))
         || !RBX::Network::ItemQueue::empty((const RBX::Network::ItemQueue *)(*((_QWORD *)this + 58) + 7976LL))) )
      {
        v6 = *((_QWORD *)this + 58);
        if ( v6 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 392LL))(v6);
          *(float *)&v2 = (float)dword_284B838;
          v23.replicator = COERCE_RBX_NETWORK_REPLICATOR_(
                             RBX::DataModelJob::updateStepsRequiredForCyclicExecutive(
                               this,
                               COERCE_FLOAT(
                                 *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 58) + 8648LL) + 284LL)
                               - (*(_QWORD *)(*((_QWORD *)this + 58) + 8648LL)
                                + 284)),
                               v2,
                               (float)dword_284B848,
                               v7));
          v8 = RBX::Network::ItemQueue::size((const RBX::Network::ItemQueue *)(*((_QWORD *)this + 58) + 8000LL));
          v10 = RBX::Network::ItemQueue::size((const RBX::Network::ItemQueue *)(*((_QWORD *)this + 58) + 7976LL))
              + v8
              + 1;
          v11 = 10;
          if ( v10 < 11 )
            v11 = v10;
          v9 = *(double *)&v23.replicator;
          v12 = (int)fminf(fmaxf(v9, 1.0) * (float)((float)v11 * 0.5), (float)dword_284B878);
          if ( v12 > 0 )
          {
            for ( i = 0; i < v12; ++i )
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 800LL))(*((_QWORD *)this + 58));
          }
          if ( stru_29FDB90.value )
          {
            if ( !(_BYTE)byte_29FE108 && __cxa_guard_acquire(&byte_29FE108) )
            {
              qword_29FE100 = RBX::Profiler::getLabelToken("Network");
              __cxa_guard_release(&byte_29FE108);
            }
            RBX::Profiler::addLabelFormat(qword_29FE100, "Job Scale: %d", v12);
            v14 = *((_QWORD *)this + 58);
            for ( j = 0; j < 0x17; ++j )
            {
              if ( *(_DWORD *)(*(_QWORD *)(v14 + 29544) + 4 * j) )
              {
                if ( !(_BYTE)byte_29FE118 && __cxa_guard_acquire(&byte_29FE118) )
                {
                  qword_29FE110 = RBX::Profiler::getLabelToken("Network");
                  __cxa_guard_release(&byte_29FE118);
                }
                v16 = qword_29FE110;
                RBX::Network::Item::convertItemEnumToString(&v23, (RBX::Network::Item::ItemType)j);
                prev = (char *)&v23._vptr$Item + 1;
                if ( ((__int64)v23._vptr$Item & 1) != 0 )
                  prev = (const char *)v23.prev_;
                RBX::Profiler::addLabelFormat(
                  v16,
                  "%s : %d",
                  prev,
                  *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 58) + 29544LL) + 4 * j));
                if ( ((__int64)v23._vptr$Item & 1) != 0 )
                  operator delete(v23.prev_);
                v14 = *((_QWORD *)this + 58);
                *(_DWORD *)(*(_QWORD *)(v14 + 29544) + 4 * j) = 0;
              }
            }
            v5 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
            if ( RBX::Network::ItemQueue::size((const RBX::Network::ItemQueue *)(v14 + 8000)) )
            {
              if ( !(_BYTE)byte_29FE128 && __cxa_guard_acquire(&byte_29FE128) )
              {
                qword_29FE120 = RBX::Profiler::getLabelToken("Network");
                __cxa_guard_release(&byte_29FE128);
                v5 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
              }
              v18 = qword_29FE120;
              v19 = RBX::Network::ItemQueue::size((const RBX::Network::ItemQueue *)(*((_QWORD *)this + 58) + 8000LL));
              RBX::Profiler::addLabelFormat(v18, "Leftover HighPriority Items: %zu", v19);
            }
            if ( RBX::Network::ItemQueue::size((const RBX::Network::ItemQueue *)(*((_QWORD *)this + 58) + 7976LL)) )
            {
              if ( !(_BYTE)byte_29FE138 && __cxa_guard_acquire(&byte_29FE138) )
              {
                qword_29FE130 = RBX::Profiler::getLabelToken("Network");
                __cxa_guard_release(&byte_29FE138);
                v5 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
              }
              v20 = qword_29FE130;
              v21 = RBX::Network::ItemQueue::size((const RBX::Network::ItemQueue *)(*((_QWORD *)this + 58) + 7976LL));
              RBX::Profiler::addLabelFormat(v20, "Leftover Items: %zu", v21);
            }
          }
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 376LL))(*((_QWORD *)this + 58));
        }
        else
        {
          return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
        }
      }
    }
  }
  return v5;
}


// Address: 0xf78810 | Name: _ZN3RBX7Network10Replicator14SendClusterJobD0Ev
void __fastcall RBX::Network::Replicator::SendClusterJob::~SendClusterJob(
        RBX::Network::Replicator::SendClusterJob *this)
{
  volatile signed __int32 *v1; // r14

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


// Address: 0xf78870 | Name: _ZN3RBX7Network10Replicator14SendClusterJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::Replicator::SendClusterJob::stepDataModelJob(
        RBX::Network::Replicator::SendClusterJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  double v2; // xmm2_8
  float v3; // xmm4_4
  __int64 v5; // rax
  double updated; // xmm0_8
  __int64 v7; // rdi
  int v8; // ecx
  int v9; // eax
  double v10; // xmm1_8
  char v11; // cc
  int v12; // ecx
  float v13; // xmm0_4
  int v14; // ebp
  int i; // ebx

  if ( byte_29FD9E0 )
    FLog::FastLog(byte_29FD9E0, "SendClusterJob::step", 0);
  v5 = *((_QWORD *)this + 58);
  if ( v5 && *(_QWORD *)(v5 + 184) && 1 - *(_DWORD *)(v5 + 4LL * *((unsigned int *)this + 120) + 5064) > 0 )
  {
    *(float *)&v2 = (float)dword_284B858;
    updated = RBX::DataModelJob::updateStepsRequiredForCyclicExecutive(
                this,
                COERCE_FLOAT(*(_DWORD *)(*(_QWORD *)(v5 + 8648) + 284LL) - (*(_QWORD *)(v5 + 8648) + 284)),
                v2,
                (float)dword_284B868,
                v3);
    v7 = *((_QWORD *)this + 58);
    v8 = *(_DWORD *)(*(_QWORD *)(v7 + 8648) + 280LL);
    v9 = *(_DWORD *)(v7 + 7852);
    v10 = 1.0;
    v11 = (*(_DWORD *)(v7 + 4600) + v8 < 0) ^ __OFADD__(*(_DWORD *)(v7 + 4600), v8) | (*(_DWORD *)(v7 + 4600) + v8 == 0);
    v12 = *(_DWORD *)(v7 + 4600) + v8;
    if ( !v11 && v9 > v12 )
      v10 = (float)((float)v9 / (float)v12);
    if ( v9 )
      updated = fmax(updated, 1.0);
    v13 = v10 * updated;
    v14 = (int)fminf(v13, (float)dword_284B878);
    if ( v14 > 0 )
    {
      for ( i = 1; ; ++i )
      {
        RBX::Network::Replicator::clusterOutStep((RBX::Network::Replicator *)v7);
        if ( i >= v14 )
          break;
        v7 = *((_QWORD *)this + 58);
      }
    }
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


