// Address: 0xf1d610 | Name: _ZN3RBX7Network21NetworkPhysicsMegaJobD2Ev
void __fastcall RBX::Network::NetworkPhysicsMegaJob::~NetworkPhysicsMegaJob(RBX::Network::NetworkPhysicsMegaJob *this)
{
  volatile signed __int32 *v2; // rbx
  __int64 v3; // r15
  __int64 v4; // rbx
  volatile signed __int32 *v5; // r12
  void *v6; // rdi
  volatile signed __int32 *v7; // rdi

  *(_QWORD *)this = off_28824E0;
  boost::shared_mutex::~shared_mutex((boost::shared_mutex *)((char *)this + 536));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 66);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = *((_QWORD *)this + 60);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 61);
    if ( v4 == v3 )
    {
      v6 = (void *)*((_QWORD *)this + 60);
    }
    else
    {
      do
      {
        v5 = *(volatile signed __int32 **)(v4 - 16);
        if ( v5 )
        {
          if ( !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
        }
        v4 -= 128;
      }
      while ( v3 != v4 );
      v6 = (void *)*((_QWORD *)this + 60);
    }
    *((_QWORD *)this + 61) = v3;
    operator delete(v6);
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v7 && !_InterlockedSub(v7 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0xf1d720 | Name: _ZN3RBX7Network21NetworkPhysicsMegaJobD0Ev
void __fastcall RBX::Network::NetworkPhysicsMegaJob::~NetworkPhysicsMegaJob(RBX::Network::NetworkPhysicsMegaJob *this)
{
  RBX::Network::NetworkPhysicsMegaJob::~NetworkPhysicsMegaJob(this);
  operator delete(this);
}


// Address: 0xf1d740 | Name: _ZN3RBX7Network22NetworkSendDataMegaJobD2Ev
void __fastcall RBX::Network::NetworkSendDataMegaJob::~NetworkSendDataMegaJob(
        RBX::Network::NetworkSendDataMegaJob *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rdi

  *(_QWORD *)this = off_2882520;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 66);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 64);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 62);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0xf1d820 | Name: _ZN3RBX7Network22NetworkSendDataMegaJobD0Ev
void __fastcall RBX::Network::NetworkSendDataMegaJob::~NetworkSendDataMegaJob(
        RBX::Network::NetworkSendDataMegaJob *this)
{
  RBX::Network::NetworkSendDataMegaJob::~NetworkSendDataMegaJob(this);
  operator delete(this);
}


// Address: 0xf1e3e0 | Name: _ZN3RBX7Network19MegaReplicationDataD2Ev
void __fastcall RBX::Network::MegaReplicationData::~MegaReplicationData(RBX::Network::MegaReplicationData *this)
{
  void *v2; // rdi
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rdi

  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    *((_QWORD *)this + 11) = v2;
    operator delete(v2);
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = *(volatile signed __int32 **)this;
  if ( *(_QWORD *)this )
  {
    if ( !_InterlockedSub(v6 + 1, 1u) )
      operator delete((void *)v6);
  }
}


