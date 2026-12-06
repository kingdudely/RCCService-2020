// Address: 0xfd1970 | Name: _ZNK3RBX7Network6Server7getPortEv
int __fastcall RBX::Network::Server::getPort(const RBX::Network::Server *this)
{
  return *((_DWORD *)this + 720);
}


// Address: 0xfd2700 | Name: _ZN3RBX7Network22RomarkPhaseTrackingJobD2Ev
void __fastcall RBX::Network::RomarkPhaseTrackingJob::~RomarkPhaseTrackingJob(
        RBX::Network::RomarkPhaseTrackingJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_2888810;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0xfd2740 | Name: _ZN3RBX7Network22RomarkPhaseTrackingJobD0Ev
void __fastcall RBX::Network::RomarkPhaseTrackingJob::~RomarkPhaseTrackingJob(
        RBX::Network::RomarkPhaseTrackingJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_2888810;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


