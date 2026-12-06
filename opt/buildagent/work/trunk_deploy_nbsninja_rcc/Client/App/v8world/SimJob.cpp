// Address: 0x1e40730 | Name: _ZN3RBX6SimJob27getConstSimJobFromPrimitiveEPKNS_9PrimitiveE
const RBX::SimJob *__fastcall RBX::SimJob::getConstSimJobFromPrimitive(const RBX::Primitive *primitive)
{
  const RBX::Assembly *ConstPrimitiveAssembly; // rax
  const RBX::SimJob *result; // rax

  if ( !primitive )
    return 0;
  ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(primitive);
  if ( !ConstPrimitiveAssembly )
    return 0;
  result = ConstPrimitiveAssembly->simJob;
  if ( !result )
    return 0;
  return result;
}


// Address: 0x1e40760 | Name: _ZN3RBX6SimJob22getSimJobFromPrimitiveEPNS_9PrimitiveE
RBX::SimJob *__fastcall RBX::SimJob::getSimJobFromPrimitive(RBX::Primitive *primitive)
{
  const RBX::Assembly *ConstPrimitiveAssembly; // rax
  RBX::SimJob *result; // rax

  if ( !primitive )
    return 0;
  ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(primitive);
  if ( !ConstPrimitiveAssembly )
    return 0;
  result = ConstPrimitiveAssembly->simJob;
  if ( !result )
    return 0;
  return result;
}


// Address: 0x1e407c0 | Name: _ZN3RBX13SimJobTracker12stopTrackingEv
void __fastcall RBX::SimJobTracker::stopTracking(RBX::SimJobTracker *this)
{
  RBX::SimJob *simJob; // rdi
  RBX::SimJobTracker **v3; // rcx
  RBX::SimJobTracker **v4; // rax
  RBX::SimJobTracker **v5; // rdx
  RBX::SimJobTracker **v6; // rsi
  signed __int64 v7; // rax

  simJob = this->simJob;
  if ( simJob )
  {
    v3 = (RBX::SimJobTracker **)*((_QWORD *)simJob + 2);
    v4 = (RBX::SimJobTracker **)*((_QWORD *)simJob + 3);
    v5 = v3;
    if ( v3 != v4 )
    {
      v5 = (RBX::SimJobTracker **)*((_QWORD *)simJob + 2);
      while ( *v5 != this )
      {
        if ( v4 == ++v5 )
        {
          v6 = v4 - 1;
          v5 = (RBX::SimJobTracker **)*((_QWORD *)simJob + 3);
          goto LABEL_8;
        }
      }
    }
    v6 = v4 - 1;
    if ( v5 != v4 - 1 )
    {
LABEL_8:
      *v5 = *v6;
      v3 = (RBX::SimJobTracker **)*((_QWORD *)simJob + 2);
      v4 = (RBX::SimJobTracker **)*((_QWORD *)simJob + 3);
    }
    v7 = (char *)v4 - (char *)v3;
    if ( v7 )
      *((_QWORD *)simJob + 3) = (char *)v3 + v7 - 8;
    else
      std::vector<RBX::SimJobTracker *>::__append((RBX::SimJob *)((char *)simJob + 16), 0xFFFFFFFFFFFFFFFFLL);
    this->simJob = 0;
  }
}


// Address: 0x1e40840 | Name: _ZN3RBX13SimJobTracker8trackingEv
bool __fastcall RBX::SimJobTracker::tracking(RBX::SimJobTracker *this)
{
  return this->simJob != 0;
}


// Address: 0x1e40850 | Name: _ZN3RBX13SimJobTracker9setSimJobEPNS_6SimJobE
void __fastcall RBX::SimJobTracker::setSimJob(RBX::SimJobTracker *this, RBX::SimJob *m)
{
  RBX::SimJobTracker *v2; // rax
  RBX::SimJob *simJob; // rdi
  RBX::SimJobTracker **v6; // rcx
  RBX::SimJobTracker **v7; // rax
  RBX::SimJobTracker **v8; // rdx
  RBX::SimJobTracker **v9; // rsi
  signed __int64 v10; // rax
  RBX::SimJobTracker **v11; // rax
  RBX::SimJobTracker *v12; // [rsp+0h] [rbp-18h] BYREF

  v12 = v2;
  simJob = this->simJob;
  if ( simJob )
  {
    v6 = (RBX::SimJobTracker **)*((_QWORD *)simJob + 2);
    v7 = (RBX::SimJobTracker **)*((_QWORD *)simJob + 3);
    v8 = v6;
    if ( v6 != v7 )
    {
      v8 = (RBX::SimJobTracker **)*((_QWORD *)simJob + 2);
      while ( *v8 != this )
      {
        if ( v7 == ++v8 )
        {
          v9 = v7 - 1;
          v8 = (RBX::SimJobTracker **)*((_QWORD *)simJob + 3);
          goto LABEL_8;
        }
      }
    }
    v9 = v7 - 1;
    if ( v8 != v7 - 1 )
    {
LABEL_8:
      *v8 = *v9;
      v6 = (RBX::SimJobTracker **)*((_QWORD *)simJob + 2);
      v7 = (RBX::SimJobTracker **)*((_QWORD *)simJob + 3);
    }
    v10 = (char *)v7 - (char *)v6;
    if ( v10 )
      *((_QWORD *)simJob + 3) = (char *)v6 + v10 - 8;
    else
      std::vector<RBX::SimJobTracker *>::__append((RBX::SimJob *)((char *)simJob + 16), 0xFFFFFFFFFFFFFFFFLL);
    this->simJob = 0;
  }
  if ( m )
  {
    v12 = this;
    v11 = (RBX::SimJobTracker **)*((_QWORD *)m + 3);
    if ( (unsigned __int64)v11 >= *((_QWORD *)m + 4) )
    {
      std::vector<RBX::SimJobTracker *>::__push_back_slow_path<RBX::SimJobTracker *>(
        (RBX::SimJob *)((char *)m + 16),
        &v12);
    }
    else
    {
      *v11 = this;
      *((_QWORD *)m + 3) += 8LL;
    }
    this->simJob = m;
  }
}


// Address: 0x1e40910 | Name: _ZN3RBX13SimJobTracker9getSimJobEv
RBX::SimJob *__fastcall RBX::SimJobTracker::getSimJob(RBX::SimJobTracker *this)
{
  return this->simJob;
}


// Address: 0x1e40920 | Name: _ZN3RBX13SimJobTracker16transferTrackersEPNS_6SimJobES2_
void __fastcall RBX::SimJobTracker::transferTrackers(RBX::SimJob *from, RBX::SimJob *to)
{
  __int64 i; // rax

  for ( i = *((_QWORD *)from + 3); *((_QWORD *)from + 2) != i; i = *((_QWORD *)from + 3) )
    RBX::SimJobTracker::setSimJob(*(RBX::SimJobTracker **)(i - 8), to);
}


// Address: 0x1e40990 | Name: _ZN3RBX6SimJobD2Ev
void __fastcall RBX::SimJob::~SimJob(RBX::SimJob *this)
{
  void *v2; // rdi

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    *((_QWORD *)this + 3) = v2;
    operator delete(v2);
  }
}


// Address: 0x1e40d40 | Name: _GLOBAL__sub_I_SimJob.cpp
void __cdecl GLOBAL__sub_I_SimJob_cpp()
{
  qword_2AAFF00 = (__int64)boost::system::generic_category();
  qword_2AAFF08 = (__int64)boost::system::generic_category();
  qword_2AAFF10 = (__int64)boost::system::system_category();
}


