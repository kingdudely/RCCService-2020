// Address: 0x1e40300 | Name: _ZN3RBX11SendPhysicsD2Ev
void __fastcall RBX::SendPhysics::~SendPhysics(RBX::SendPhysics *this)
{
  void *v2; // rdi
  RBX::SendPhysics **v3; // rcx
  RBX::SendPhysics *v4; // rdx

  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 13);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 12);
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
    operator delete(*((void **)this + 9));
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    *((_QWORD *)this + 4) = v2;
    operator delete(v2);
  }
  v3 = (RBX::SendPhysics **)*((_QWORD *)this + 1);
  if ( (RBX::SendPhysics **)((char *)this + 8) != v3 )
  {
    do
    {
      v4 = *v3;
      *v3 = 0;
      v3[1] = 0;
      v3 = (RBX::SendPhysics **)v4;
    }
    while ( (RBX::SendPhysics *)((char *)this + 8) != v4 );
  }
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
}


// Address: 0x1e403b0 | Name: _ZN3RBX11SendPhysics13destroySimJobEPNS_6SimJobE
void __fastcall RBX::SendPhysics::destroySimJob(RBX::SendPhysics *this, RBX::SimJob *job)
{
  RBX::SimJob *v3; // rsi
  RBX::SimJob *v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rax

  if ( *(_QWORD *)this < 2u )
  {
    v3 = 0;
  }
  else
  {
    v3 = *(RBX::SimJob **)job;
    if ( (RBX::SendPhysics *)((char *)this + 8) == *(RBX::SendPhysics **)job )
      v3 = (RBX::SimJob *)*((_QWORD *)this + 1);
  }
  RBX::SimJobTracker::transferTrackers(job, v3);
  v4 = *(RBX::SimJob **)job;
  v5 = (_QWORD *)*((_QWORD *)job + 1);
  *v5 = *(_QWORD *)job;
  *((_QWORD *)v4 + 1) = v5;
  --*(_QWORD *)this;
  *(_OWORD *)job = 0;
  v6 = *((_QWORD *)job + 5);
  if ( v6 )
    *(_QWORD *)(v6 + 144) = 0;
}


// Address: 0x1e40410 | Name: _ZN3RBX11SendPhysics25onMovingAssemblyRootAddedEPNS_8AssemblyE
void __fastcall RBX::SendPhysics::onMovingAssemblyRootAdded(RBX::SendPhysics *this, RBX::Assembly *a)
{
  RBX::SimJob *simJob; // rax
  RBX::SimJob *v3; // rbx
  __int64 v4; // rax
  RBX::SimJob **v5; // rcx
  RBX::Primitive *AssemblyPrimitive; // rax

  simJob = a->simJob;
  if ( !simJob )
  {
    v3 = (RBX::SimJob *)operator new(0x38u);
    RBX::SimJob::SimJob(v3, a);
    v4 = *((_QWORD *)v3 + 5);
    if ( v4 )
      *(_QWORD *)(v4 + 144) = v3;
    v5 = (RBX::SimJob **)*((_QWORD *)this + 2);
    *((_QWORD *)v3 + 1) = v5;
    *(_QWORD *)v3 = (char *)this + 8;
    *((_QWORD *)this + 2) = v3;
    *v5 = v3;
    ++*(_QWORD *)this;
    AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
    rbx::signal<void ()(RBX::Primitive *)>::operator()(
      (rbx::signal<void (RBX::Primitive *)> *)this + 12,
      AssemblyPrimitive);
    simJob = a->simJob;
  }
  ++*((_DWORD *)simJob + 12);
}


// Address: 0x1e404b0 | Name: _ZN3RBX11SendPhysics28onMovingAssemblyRootRemovingEPNS_8AssemblyE
void __fastcall RBX::SendPhysics::onMovingAssemblyRootRemoving(RBX::SendPhysics *this, RBX::Assembly *a)
{
  RBX::SimJob *simJob; // rbx
  RBX::Primitive *AssemblyPrimitive; // rax
  RBX::SimJob *v5; // rsi
  RBX::SimJob *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rax

  simJob = a->simJob;
  if ( (*((_DWORD *)simJob + 12))-- == 1 )
  {
    AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
    rbx::signal<void ()(RBX::Primitive *)>::operator()(
      (rbx::signal<void (RBX::Primitive *)> *)this + 13,
      AssemblyPrimitive);
    if ( *(_QWORD *)this < 2u )
    {
      v5 = 0;
    }
    else
    {
      v5 = *(RBX::SimJob **)simJob;
      if ( (RBX::SendPhysics *)((char *)this + 8) == *(RBX::SendPhysics **)simJob )
        v5 = (RBX::SimJob *)*((_QWORD *)this + 1);
    }
    RBX::SimJobTracker::transferTrackers(simJob, v5);
    v6 = *(RBX::SimJob **)simJob;
    v7 = (_QWORD *)*((_QWORD *)simJob + 1);
    *v7 = *(_QWORD *)simJob;
    *((_QWORD *)v6 + 1) = v7;
    --*(_QWORD *)this;
    *(_OWORD *)simJob = 0;
    v8 = *((_QWORD *)simJob + 5);
    if ( v8 )
      *(_QWORD *)(v8 + 144) = 0;
    RBX::SimJob::~SimJob(simJob);
    operator delete(simJob);
  }
}


// Address: 0x1e40550 | Name: _ZN3RBX11SendPhysics35processOnMovingAssemblyRootRemovingEPNS_8AssemblyE
void __fastcall RBX::SendPhysics::processOnMovingAssemblyRootRemoving(RBX::SendPhysics *this, RBX::Assembly *assembly)
{
  RBX::SimJob *simJob; // rbx
  RBX::Primitive *AssemblyPrimitive; // rax
  RBX::SimJob *v4; // rsi
  RBX::SimJob *v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rax

  simJob = assembly->simJob;
  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(assembly);
  rbx::signal<void ()(RBX::Primitive *)>::operator()(
    (rbx::signal<void (RBX::Primitive *)> *)this + 13,
    AssemblyPrimitive);
  if ( *(_QWORD *)this < 2u )
  {
    v4 = 0;
  }
  else
  {
    v4 = *(RBX::SimJob **)simJob;
    if ( (RBX::SendPhysics *)((char *)this + 8) == *(RBX::SendPhysics **)simJob )
      v4 = (RBX::SimJob *)*((_QWORD *)this + 1);
  }
  RBX::SimJobTracker::transferTrackers(simJob, v4);
  v5 = *(RBX::SimJob **)simJob;
  v6 = (_QWORD *)*((_QWORD *)simJob + 1);
  *v6 = *(_QWORD *)simJob;
  *((_QWORD *)v5 + 1) = v6;
  --*(_QWORD *)this;
  *(_OWORD *)simJob = 0;
  v7 = *((_QWORD *)simJob + 5);
  if ( v7 )
    *(_QWORD *)(v7 + 144) = 0;
  RBX::SimJob::~SimJob(simJob);
  operator delete(simJob);
}


// Address: 0x1e40700 | Name: _GLOBAL__sub_I_SendPhysics.cpp
void __cdecl GLOBAL__sub_I_SendPhysics_cpp()
{
  qword_2AAFEE8 = (__int64)boost::system::generic_category();
  qword_2AAFEF0 = (__int64)boost::system::generic_category();
  qword_2AAFEF8 = (__int64)boost::system::system_category();
}


