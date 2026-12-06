// Address: 0x1839e70 | Name: _ZN3RBX13HttpRbxApiJobC2EPNS_17HttpRbxApiServiceE
void __fastcall RBX::HttpRbxApiJob::HttpRbxApiJob(RBX::HttpRbxApiJob *this, RBX::HttpRbxApiService *owner)
{
  RBX::DataModel *v2; // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v3; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v4; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rbx
  int v7; // eax
  RBX::JobPriority priority[4]; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-28h] BYREF

  v2 = RBX::DataModel::get((RBX::Instance *)owner);
  RBX::shared_from<RBX::DataModel>(priority, v2);
  v3 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)priority + 128LL);
  if ( !*(_QWORD *)priority )
    v3 = 0;
  arbiter.px = v3;
  arbiter.pn.pi_ = *(boost::detail::sp_counted_base **)&priority[2];
  *(_OWORD *)priority = 0;
  v4.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v4.pn.pi_ = (boost::detail::sp_counted_base *)(byte_9 + 1);
  RBX::DataModelJob::DataModelJob(this, "HttpRbxApiJob", Write, 0, v4);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v6 = *(volatile signed __int32 **)&priority[2];
  if ( *(_QWORD *)&priority[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&priority[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  *(_QWORD *)this = off_28F3B48;
  RBX::shared_from<RBX::HttpRbxApiService>(owner);
  v7 = dword_2860E38;
  *((double *)this + 61) = (float)(1.0 / (float)dword_2860E38);
  *((_DWORD *)this + 120) = v7;
}


// Address: 0x183cea0 | Name: _ZN3RBX13HttpRbxApiJobD2Ev
void __fastcall RBX::HttpRbxApiJob::~HttpRbxApiJob(RBX::HttpRbxApiJob *this)
{
  volatile signed __int32 *v1; // rbx

  *(_QWORD *)this = off_28F3B48;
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


// Address: 0x183cf00 | Name: _ZN3RBX13HttpRbxApiJobD0Ev
void __fastcall RBX::HttpRbxApiJob::~HttpRbxApiJob(RBX::HttpRbxApiJob *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = off_28F3B48;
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


// Address: 0x183cf60 | Name: _ZN3RBX13HttpRbxApiJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::HttpRbxApiJob::stepDataModelJob(
        RBX::HttpRbxApiJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  float v2; // xmm4_4
  double v3; // xmm1_8
  int v4; // eax
  float v5; // xmm0_4
  __int64 v6; // rbx

  LODWORD(v3) = 0;
  if ( RBX::DataModelJob::updateStepsRequiredForCyclicExecutive(
         this,
         stats->timespanSinceLastStep.sec,
         *((double *)this + 61),
         (__m128)0x3F800000u,
         1.0,
         v2) >= 1.0 )
  {
    v4 = dword_2860E38;
    v5 = (float)dword_2860E38;
    if ( dword_2860E38 != *((_DWORD *)this + 120) )
    {
      v3 = (float)(1.0 / v5);
      *((double *)this + 61) = v3;
      *((_DWORD *)this + 120) = v4;
    }
    RBX::HttpRbxApiService::addThrottlingBudgets(*((RBX::HttpRbxApiService **)this + 58), v5 / 60.0, *(float *)&v3);
    v6 = *((_QWORD *)this + 58);
    if ( RBX::Network::Server::serverIsPresent((const RBX::Instance *)v6, 1) || *(_BYTE *)(v6 + 434) )
    {
      RBX::HttpRbxApiService::executeThrottledRequests(
        (RBX::HttpRbxApiService *)v6,
        (RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest> *)(v6 + 152),
        (RBX::BudgetedThrottlingHelper *)(v6 + 132));
      RBX::HttpRbxApiService::executeThrottledRequests(
        (RBX::HttpRbxApiService *)v6,
        (RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest> *)(v6 + 200),
        (RBX::BudgetedThrottlingHelper *)(v6 + 136));
    }
    if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)v6, 1) || *(_BYTE *)(v6 + 434) )
      RBX::HttpRbxApiService::executeThrottledRequests(
        (RBX::HttpRbxApiService *)v6,
        (RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest> *)(v6 + 248),
        (RBX::BudgetedThrottlingHelper *)(v6 + 140));
    RBX::HttpRbxApiService::executeRetryRequests(*((RBX::HttpRbxApiService **)this + 58));
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


