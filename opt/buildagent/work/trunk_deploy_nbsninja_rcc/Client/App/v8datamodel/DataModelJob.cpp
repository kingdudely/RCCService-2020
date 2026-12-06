// Address: 0x15d2770 | Name: _ZN3RBX12DataModelJobC2EPKcNS0_8TaskTypeEbN5boost10shared_ptrINS_13TaskScheduler7ArbiterEEENS_11JobPriorityE
void __fastcall RBX::DataModelJob::DataModelJob(
        RBX::DataModelJob *this,
        const char *name,
        RBX::DataModelJob::TaskType taskType,
        bool isPerPlayer,
        boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter)
{
  int (**v7)(void); // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v8; // rdx
  volatile signed __int32 *v9; // rbp
  int (**v10)(void); // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v11; // [rsp+8h] [rbp-30h]

  v10 = arbiter.px->_vptr$Arbiter;
  v7 = arbiter.px[1]._vptr$Arbiter;
  v11 = (volatile signed __int32 *)v7;
  if ( v7 )
    _InterlockedAdd((volatile signed __int32 *)v7 + 2, 1u);
  v8.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&v10;
  v8.pn.pi_ = (boost::detail::sp_counted_base *)LODWORD(arbiter.pn.pi_);
  RBX::TaskScheduler::Job::Job(this, name, v8, (RBX::JobPriority)arbiter.px);
  v9 = v11;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  *(_QWORD *)this = &off_28C9780;
  *((_DWORD *)this + 108) = taskType;
  *((_QWORD *)this + 55) = 0;
  *((_BYTE *)this + 448) = isPerPlayer;
  *((_QWORD *)this + 57) = 0;
  *((_QWORD *)this + 57) = RBX::Profiler::getToken("Jobs", name, -1);
}


// Address: 0x15d2890 | Name: _ZN3RBX12DataModelJob4stepERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::DataModelJob::step(
        RBX::DataModelJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::Profiler::Token v2; // rbx
  uint64_t v3; // r14
  RBX::TaskSchedulerStepResult v4; // ebp

  v2 = *((_QWORD *)this + 57);
  v3 = RBX::Profiler::enterRegion(v2);
  v4 = (*(unsigned int (__fastcall **)(RBX::DataModelJob *, const RBX::TaskScheduler::Job::Stats *))(*(_QWORD *)this + 40LL))(
         this,
         stats);
  RBX::Profiler::leaveRegion(v2, v3);
  return v4;
}


// Address: 0x15d2900 | Name: _ZN3RBX12DataModelJob37updateStepsRequiredForCyclicExecutiveEddff
double __fastcall RBX::DataModelJob::updateStepsRequiredForCyclicExecutive(
        RBX::DataModelJob *this,
        double a2,
        double stepDt,
        __m128 desiredHz,
        float maxStepsPerCycle,
        float maxStepsAccumulated)
{
  float v6; // xmm0_4
  __m128 v7; // xmm0
  float v9; // [rsp+8h] [rbp-20h]

  v6 = a2 * stepDt + *((double *)this + 55);
  v9 = v6;
  desiredHz.m128_f32[0] = fminf(desiredHz.m128_f32[0], floorf(v6));
  *((double *)this + 55) = fminf(maxStepsPerCycle, v9 - desiredHz.m128_f32[0]);
  v7.m128_i32[0] = 0;
  return _mm_andnot_ps(_mm_cmple_ss(desiredHz, v7), desiredHz).m128_f32[0];
}


// Address: 0x15d2990 | Name: _GLOBAL__sub_I_DataModelJob.cpp
void __cdecl GLOBAL__sub_I_DataModelJob_cpp()
{
  qword_2A30B30 = (__int64)boost::system::generic_category();
  qword_2A30B38 = (__int64)boost::system::generic_category();
  qword_2A30B40 = (__int64)boost::system::system_category();
}


