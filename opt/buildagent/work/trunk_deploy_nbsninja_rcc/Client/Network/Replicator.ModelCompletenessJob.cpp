// Address: 0xfa5430 | Name: _ZN3RBX7Network20ModelCompletenessJobC2EN5boost10shared_ptrINS_9DataModelEEERNS0_14MegaReplicatorE
void __fastcall RBX::Network::ModelCompletenessJob::ModelCompletenessJob(
        RBX::Network::ModelCompletenessJob *this,
        boost::shared_ptr<RBX::DataModel> dm,
        RBX::Network::MegaReplicator *megaReplicator)
{
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v4; // rcx
  boost::detail::sp_counted_base *v5; // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v6; // r8
  boost::detail::sp_counted_base *v7; // rbx
  __int64 v8; // rax
  RBX::JobPriority v9; // [rsp+0h] [rbp-38h]
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+8h] [rbp-30h] BYREF

  pi = dm.pn.pi_;
  v4 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)dm.px + 128LL);
  if ( !*(_QWORD *)dm.px )
    v4 = 0;
  arbiter.px = v4;
  v5 = (boost::detail::sp_counted_base *)*((_QWORD *)dm.px + 1);
  arbiter.pn.pi_ = v5;
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
  v6.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)&byte_7;
  RBX::DataModelJob::DataModelJob(this, "ModelCompleteness Mega Job", Write, 0, v6, v9);
  v7 = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  *(_QWORD *)this = off_2887350;
  *((_QWORD *)this + 58) = pi;
  *((_QWORD *)this + 59) = *(_QWORD *)dm.px;
  v8 = *((_QWORD *)dm.px + 1);
  *((_QWORD *)this + 60) = v8;
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 12), 1u);
}


// Address: 0xfa5540 | Name: _ZN3RBX7Network20ModelCompletenessJobD2Ev
void __fastcall RBX::Network::ModelCompletenessJob::~ModelCompletenessJob(RBX::Network::ModelCompletenessJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_2887350;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 60);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0xfa5580 | Name: _ZN3RBX7Network20ModelCompletenessJobD0Ev
void __fastcall RBX::Network::ModelCompletenessJob::~ModelCompletenessJob(RBX::Network::ModelCompletenessJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_2887350;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 60);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0xfa55c0 | Name: _ZN3RBX7Network20ModelCompletenessJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
// local variable allocation has failed, the output may be wrong!
RBX::TaskSchedulerStepResult __fastcall RBX::Network::ModelCompletenessJob::stepDataModelJob(
        RBX::Network::ModelCompletenessJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::TaskSchedulerStepResult v2; // ebp
  volatile signed __int32 *v3; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int64 v7; // rdi
  uint32_t v8; // r14d
  char v9; // r15
  boost::detail::sp_counted_base *v11; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v12; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  __int64 v14; // rax
  volatile signed __int32 *v15; // r14
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+8h] [rbp-30h] BYREF

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 60);
  if ( v3 )
  {
    v5 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v5 )
        return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
      v6 = v5;
      v5 = _InterlockedCompareExchange(v3 + 2, v5 + 1, v5);
    }
    while ( v6 != v5 );
    if ( *((_QWORD *)this + 59) )
    {
      v7 = *((_QWORD *)this + 58);
      if ( stru_29FDC70.value )
      {
        v8 = RBX::Network::MegaReplicator::flushPendingCompleteness((RBX::Network::MegaReplicator *)v7);
        if ( !(_BYTE)byte_29FF420 && __cxa_guard_acquire(&byte_29FF420) )
        {
          qword_29FF418 = RBX::Profiler::getLabelToken("Network");
          __cxa_guard_release(&byte_29FF420);
        }
        v2 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
        v9 = 0;
        RBX::Profiler::addLabelFormat(qword_29FF418, "Model completeness signals sent : %d", v8);
      }
      else
      {
        job.px = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)(v7 + 160);
        v11 = *(boost::detail::sp_counted_base **)(v7 + 168);
        job.pn.pi_ = v11;
        if ( v11 )
          _InterlockedAdd(&v11->use_count_, 1u);
        v12.px = &job;
        RBX::TaskScheduler::remove(v12);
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
        v14 = *((_QWORD *)this + 58);
        v15 = *(volatile signed __int32 **)(v14 + 168);
        *(_OWORD *)(v14 + 160) = 0;
        v9 = 0;
        if ( !v15 )
        {
          v2 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
          if ( _InterlockedSub(v3 + 2, 1u) )
            goto LABEL_13;
          goto LABEL_11;
        }
        v2 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          v9 = 0;
          v2 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
          if ( !_InterlockedSub(v15 + 3, 1u) )
          {
            v9 = 0;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
            v2 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
          }
        }
      }
    }
    else
    {
      v9 = 1;
    }
    if ( _InterlockedSub(v3 + 2, 1u) )
      goto LABEL_13;
LABEL_11:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
LABEL_13:
    if ( !v9 )
      return v2;
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
}


// Address: 0xfa5820 | Name: _GLOBAL__sub_I_Replicator.ModelCompletenessJob.cpp
void __cdecl GLOBAL__sub_I_Replicator_ModelCompletenessJob_cpp()
{
  qword_29FF3A0 = (__int64)boost::system::generic_category();
  qword_29FF3A8 = (__int64)boost::system::generic_category();
  qword_29FF3B0 = (__int64)boost::system::system_category();
  qword_29FF3B8 = 0x400000004LL;
  dword_29FF3C0 = 4;
  qword_29FF3C4 = 0x600000006LL;
  dword_29FF3CC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FF3D0);
  qword_29FF3F0 = -1;
  word_29FF3F8 = -1;
  xmmword_29FF400 = 0;
  qword_29FF410 = 0;
  qword_29FF410 = (__int64)operator new(0x30u);
  xmmword_29FF400 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FF410, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FF400, &dso_handle);
}


