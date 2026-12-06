// Address: 0xf79470 | Name: _ZN3RBX7Network10Replicator7PingJobD0Ev
void __fastcall RBX::Network::Replicator::PingJob::~PingJob(RBX::Network::Replicator::PingJob *this)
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


// Address: 0xf794d0 | Name: _ZN3RBX7Network10Replicator7PingJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::Replicator::PingJob::stepDataModelJob(
        RBX::Network::Replicator::PingJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  unsigned int v3; // ebp
  float v4; // xmm4_4
  RBX::TaskSchedulerStepResult v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  _QWORD *v10; // rbp
  int i; // r15d
  RakNet::Time TimeMS; // r13
  boost::pool<RBX::TrackedAllocator> **v13; // r14
  boost::pool<RBX::TrackedAllocator> *v14; // rdi
  _QWORD *first; // rbx
  RBX::Network::Replicator::PingItem *v16; // rbx
  RBX::Player *v17; // rax
  unsigned int v19; // [rsp+0h] [rbp-48h]
  int updated; // [rsp+4h] [rbp-44h]
  RBX::Time v21; // [rsp+8h] [rbp-40h]
  RBX::DataModel::scoped_write_request v22; // [rsp+10h] [rbp-38h] BYREF

  v3 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  v5 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
  updated = (int)RBX::DataModelJob::updateStepsRequiredForCyclicExecutive(this, 2.0, COERCE_DOUBLE(1084227584), 5.0, v4);
  if ( updated <= 0 )
    goto LABEL_23;
  v6 = *((_QWORD *)this + 58);
  if ( !v6 )
  {
    v5 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
    goto LABEL_23;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 576LL))(v6) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 1056LL))(*((_QWORD *)this + 58));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 1064LL))(*((_QWORD *)this + 58));
  }
  v19 = v3;
  if ( updated <= 2 )
  {
    v7 = *((_QWORD *)this + 58);
    v8 = *(_QWORD *)(v7 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v7 )
    {
      if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        if ( (unsigned __int64)RakNet::GetTimeMS() - *(_QWORD *)(v7 + 5248) >= 0x44D )
        {
          RBX::Network::ServerReplicator::updateMissedPingFps((RBX::Network::ServerReplicator *)v7);
          *(_QWORD *)(v7 + 5248) = RakNet::GetTimeMS();
        }
        v21.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
        if ( *(_BYTE *)(v7 + 31070) || *(_BYTE *)(v7 + 31069) )
          goto LABEL_12;
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 1088LL))(v7) )
        {
          *(_BYTE *)(v7 + 31070) = 1;
          *(double *)(v7 + 5256) = v21.sec;
        }
        else if ( *(_BYTE *)(v7 + 31070) || *(_BYTE *)(v7 + 31069) )
        {
LABEL_12:
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 1096LL))(v7) )
          {
            *(_BYTE *)(v7 + 31070) = 0;
            *(double *)(v7 + 5264) = v21.sec - *(double *)(v7 + 5256) + *(double *)(v7 + 5264);
            *(double *)(v7 + 5256) = v21.sec;
          }
        }
      }
    }
  }
  RBX::DataModel::scoped_write_request::scoped_write_request(&v22, *((RBX::Instance **)this + 58));
  v10 = (_QWORD *)*((_QWORD *)this + 58);
  for ( i = 0; i < updated; ++i )
  {
    TimeMS = RakNet::GetTimeMS();
    (*(void (__fastcall **)(_QWORD *, RakNet::Time))(*v10 + 1072LL))(v10, TimeMS);
    v13 = (boost::pool<RBX::TrackedAllocator> **)v10[910];
    v14 = *v13;
    first = (*v13)->first;
    if ( first )
      v14->first = (void *)*first;
    else
      first = boost::pool<RBX::TrackedAllocator>::malloc_need_resize(v14);
    *first = v13;
    v16 = (RBX::Network::Replicator::PingItem *)(first + 1);
    RBX::Network::Replicator::PingItem::PingItem(v16, (RBX::Network::Replicator *)v10, TimeMS, 0);
    RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)(v10 + 997), v16);
    v10 = (_QWORD *)*((_QWORD *)this + 58);
  }
  v17 = (RBX::Player *)(*(__int64 (__fastcall **)(_QWORD))(*v10 + 328LL))(*((_QWORD *)this + 58));
  if ( v17 )
    RBX::Player::decrementApiRateLimitCounter(v17);
  RBX::DataModel::scoped_write_request::~scoped_write_request(&v22);
  v3 = v19;
  v5 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
LABEL_23:
  RBX::Memory::setCurrentCategory(v3);
  return v5;
}


