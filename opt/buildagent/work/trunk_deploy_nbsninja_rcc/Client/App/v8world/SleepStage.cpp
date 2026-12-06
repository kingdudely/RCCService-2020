// Address: 0x1e435f0 | Name: _ZN3RBX10SleepStage19highVelocityContactEv
float __cdecl RBX::SleepStage::highVelocityContact()
{
  return 1.0;
}


// Address: 0x1e43720 | Name: _ZN3RBX10SleepStageD2Ev
void __fastcall RBX::SleepStage::~SleepStage(RBX::SleepStage *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi

  *(_QWORD *)this = off_29A0A70;
  std::__tree<RBX::Joint *>::destroy(
    (std::__tree<RBX::Joint *> *)((char *)this + 368),
    *((std::__tree<RBX::Joint *>::__node_pointer *)this + 47));
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 344),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 44));
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 320),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 41));
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 296),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 38));
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 272),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 35));
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 248),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 32));
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 224),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 29));
  v2 = (void *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    *((_QWORD *)this + 20) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 16);
  if ( v3 )
  {
    *((_QWORD *)this + 17) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 13);
  if ( v4 )
  {
    *((_QWORD *)this + 14) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 10);
  if ( v5 )
  {
    *((_QWORD *)this + 11) = v5;
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 7);
  if ( v6 )
  {
    *((_QWORD *)this + 8) = v6;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 4);
  if ( v7 )
  {
    *((_QWORD *)this + 5) = v7;
    operator delete(v7);
  }
}


// Address: 0x1e43830 | Name: _ZN3RBX10SleepStageD0Ev
void __fastcall RBX::SleepStage::~SleepStage(RBX::SleepStage *this)
{
  RBX::SleepStage::~SleepStage(this);
  operator delete(this);
}


// Address: 0x1e43850 | Name: _ZN3RBX16validateInKernelEPNS_5JointE
bool __fastcall RBX::validateInKernel(RBX::Joint *j)
{
  int v1; // ecx
  bool result; // al
  RBX::Primitive *prim0; // rcx
  bool v4; // al
  RBX::Primitive *prim1; // rcx
  char v6; // dl

  if ( (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
    || (v1 = (*((__int64 (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j), result = 1, v1 != 27) )
  {
    prim0 = j->prim0;
    if ( prim0 )
    {
      if ( (RBX::Primitive *)((char *)prim0 + 152) != *((RBX::Primitive **)prim0 + 25)
        || (v4 = 1, !**((_BYTE **)prim0 + 27)) )
      {
        v4 = *((_DWORD *)prim0 + 61) >= 0;
      }
    }
    else
    {
      v4 = 0;
    }
    prim1 = j->prim1;
    if ( !prim1
      || ((RBX::Primitive *)((char *)prim1 + 152) != *((RBX::Primitive **)prim1 + 25)
       || (v6 = 1, !**((_BYTE **)prim1 + 27)))
      && (v6 = 1, *((int *)prim1 + 61) < 0) )
    {
      v6 = v4;
    }
    return v6 != 0;
  }
  return result;
}


// Address: 0x1e438e0 | Name: _ZN3RBX10SleepStage14validateJointsEv
bool __fastcall RBX::SleepStage::validateJoints(RBX::SleepStage *this)
{
  RBX::SleepStage *v1; // rbx
  _QWORD *v2; // r15
  __int64 v3; // rcx
  bool v4; // al
  __int64 v5; // rcx
  bool v6; // sf
  char v7; // cl
  RBX::SleepStage *v8; // rcx
  RBX::SleepStage *v9; // rax
  __int64 v10; // rbx
  bool v11; // zf

  v1 = (RBX::SleepStage *)*((_QWORD *)this + 46);
  if ( v1 != (RBX::SleepStage *)((char *)this + 376) )
  {
    while ( 1 )
    {
      v2 = (_QWORD *)*((_QWORD *)v1 + 4);
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v2 + 40LL))(v2)
        || (*(unsigned int (__fastcall **)(_QWORD *))(*v2 + 56LL))(v2) != 27 )
      {
        v3 = v2[3];
        if ( v3 )
        {
          if ( v3 + 152 != *(_QWORD *)(v3 + 200) || (v4 = 1, !**(_BYTE **)(v3 + 216)) )
            v4 = *(_DWORD *)(v3 + 244) >= 0;
        }
        else
        {
          v4 = 0;
        }
        v5 = v2[4];
        if ( !v5 )
          goto LABEL_14;
        if ( v5 + 152 != *(_QWORD *)(v5 + 200) || !**(_BYTE **)(v5 + 216) )
          break;
      }
LABEL_18:
      v8 = (RBX::SleepStage *)*((_QWORD *)v1 + 1);
      if ( v8 )
      {
        do
        {
          v9 = v8;
          v8 = *(RBX::SleepStage **)v8;
        }
        while ( v8 );
      }
      else
      {
        v9 = (RBX::SleepStage *)*((_QWORD *)v1 + 2);
        if ( *(RBX::SleepStage **)v9 != v1 )
        {
          v10 = (__int64)v1 + 16;
          do
          {
            v9 = *(RBX::SleepStage **)(*(_QWORD *)v10 + 16LL);
            v11 = *(_QWORD *)v9 == *(_QWORD *)v10;
            v10 = *(_QWORD *)v10 + 16LL;
          }
          while ( !v11 );
        }
      }
      v1 = v9;
      if ( v9 == (RBX::SleepStage *)((char *)this + 376) )
        return 1;
    }
    v6 = *(int *)(v5 + 244) < 0;
    v7 = 1;
    if ( v6 )
      v7 = v4;
    v4 = v7;
LABEL_14:
    if ( !v4 && !(*(unsigned int (__fastcall **)(_QWORD *))(*v2 + 40LL))(v2) )
      (*(void (__fastcall **)(_QWORD *))(*v2 + 56LL))(v2);
    goto LABEL_18;
  }
  return 1;
}


// Address: 0x1e43a20 | Name: _ZN3RBX10SleepStage8validateEv
bool __fastcall RBX::SleepStage::validate(RBX::SleepStage *this)
{
  char *v1; // r13
  bool result; // al
  const G3D::Array<RBX::Edge *,10,32> *AssemblyEdges; // rax
  const G3D::Array<RBX::Edge *,10,32> *v5; // rbp
  __int64 v6; // r14
  RBX::Edge *v7; // r12
  RBX::IStage *currentStage; // rdi
  int v9; // ebx
  char *v10; // rcx
  char *v11; // rax
  __int64 v12; // r13
  bool v13; // zf
  char *v14; // [rsp+0h] [rbp-38h]

  v1 = (char *)*((_QWORD *)this + 34);
  result = 1;
  v14 = (char *)this + 280;
  if ( v1 != (char *)this + 280 )
  {
    while ( 1 )
    {
      AssemblyEdges = RBX::Assembly::getAssemblyEdges(*((RBX::Assembly **)v1 + 4), 0);
      if ( AssemblyEdges->num > 0 )
        break;
LABEL_8:
      v10 = (char *)*((_QWORD *)v1 + 1);
      if ( v10 )
      {
        do
        {
          v11 = v10;
          v10 = *(char **)v10;
        }
        while ( v10 );
      }
      else
      {
        v11 = (char *)*((_QWORD *)v1 + 2);
        if ( *(char **)v11 != v1 )
        {
          v12 = (__int64)(v1 + 16);
          do
          {
            v11 = *(char **)(*(_QWORD *)v12 + 16LL);
            v13 = *(_QWORD *)v11 == *(_QWORD *)v12;
            v12 = *(_QWORD *)v12 + 16LL;
          }
          while ( !v13 );
        }
      }
      v1 = v11;
      if ( v11 == v14 )
        return 1;
    }
    v5 = AssemblyEdges;
    v6 = 0;
    while ( 1 )
    {
      v7 = v5->data[v6];
      currentStage = v7->currentStage;
      if ( currentStage )
      {
        v9 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
        if ( v9 >= (*(int (__fastcall **)(RBX::SleepStage *))(*(_QWORD *)this + 16LL))(this) && (v7->edgeState | 2) != 3 )
          return 0;
      }
      if ( ++v6 >= v5->num )
        goto LABEL_8;
    }
  }
  return result;
}


// Address: 0x1e43b30 | Name: _ZN3RBX10SleepStage24preContactStepSleepStageEiib
void __fastcall RBX::SleepStage::preContactStepSleepStage(
        RBX::SleepStage *this,
        int worldStepId,
        int _longStepId,
        bool _throttling)
{
  RBX::Profiler::Token v6; // rbp
  uint64_t v7; // r12

  if ( !(_BYTE)byte_2AB0008 && __cxa_guard_acquire(&byte_2AB0008) )
  {
    qword_2AB0000 = RBX::Profiler::getToken("Physics", "preContactStepSleepStage", -1);
    __cxa_guard_release(&byte_2AB0008);
  }
  v6 = qword_2AB0000;
  v7 = RBX::Profiler::enterRegion(qword_2AB0000);
  *((_BYTE *)this + 212) = _throttling;
  *((_DWORD *)this + 54) = _longStepId;
  RBX::SleepStage::stepAssembliesRecursiveWakePending(this);
  RBX::SleepStage::stepAssembliesWakePending(this);
  RBX::Profiler::leaveRegion(v6, v7);
}


// Address: 0x1e43c10 | Name: _ZN3RBX10SleepStage34stepAssembliesRecursiveWakePendingEv
void __fastcall RBX::SleepStage::stepAssembliesRecursiveWakePending(RBX::SleepStage *this)
{
  RBX::Profiler::Token v1; // rbx
  uint64_t v2; // r15
  RBX::Sim::AssemblyState v3; // ecx

  if ( !(_BYTE)byte_2AB0028 && __cxa_guard_acquire(&byte_2AB0028) )
  {
    qword_2AB0020 = RBX::Profiler::getToken("Physics", "stepAssembliesRecursiveWakePending", -1);
    __cxa_guard_release(&byte_2AB0028);
  }
  v1 = qword_2AB0020;
  v2 = RBX::Profiler::enterRegion(qword_2AB0020);
  RBX::SleepStage::wakeAssemblies(this, (RBX::SleepStage::AssemblySet *)((char *)this + 224), 8, v3);
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0x1e43ce0 | Name: _ZN3RBX10SleepStage25stepAssembliesWakePendingEv
void __fastcall RBX::SleepStage::stepAssembliesWakePending(RBX::SleepStage *this)
{
  RBX::Profiler::Token v1; // rbx
  uint64_t v2; // r15
  RBX::Sim::AssemblyState v3; // ecx

  if ( !(_BYTE)byte_2AB0038 && __cxa_guard_acquire(&byte_2AB0038) )
  {
    qword_2AB0030 = RBX::Profiler::getToken("Physics", "stepAssembliesWakePending", -1);
    __cxa_guard_release(&byte_2AB0038);
  }
  v1 = qword_2AB0030;
  v2 = RBX::Profiler::enterRegion(qword_2AB0030);
  RBX::SleepStage::wakeAssemblies(this, (RBX::SleepStage::AssemblySet *)((char *)this + 248), 0, v3);
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0x1e43da0 | Name: _ZN3RBX10SleepStage25postContactStepSleepStageEiib
void __fastcall RBX::SleepStage::postContactStepSleepStage(
        RBX::SleepStage *this,
        int worldStepId,
        int _longStepId,
        bool _throttling)
{
  RBX::Profiler::Token v6; // r14
  uint64_t v7; // r15

  if ( !(_BYTE)byte_2AB0018 && __cxa_guard_acquire(&byte_2AB0018) )
  {
    qword_2AB0010 = RBX::Profiler::getToken("Physics", "postContactStepSleepStage", -1);
    __cxa_guard_release(&byte_2AB0018);
  }
  v6 = qword_2AB0010;
  v7 = RBX::Profiler::enterRegion(qword_2AB0010);
  *((_BYTE *)this + 212) = _throttling;
  *((_DWORD *)this + 54) = _longStepId;
  RBX::SleepStage::stepAssembliesRecursiveWakePending(this);
  RBX::SleepStage::stepAssembliesWakePending(this);
  RBX::SleepStage::stepAssembliesAwake(this);
  if ( (worldStepId & 3) == 0 )
    RBX::SleepStage::stepAssembliesSleepingChecking(this);
  RBX::SleepStage::stepAssembliesWakePending(this);
  RBX::SleepStage::stepAssembliesRecursiveWakePending(this);
  RBX::SleepStage::stepAssembliesWakePending(this);
  RBX::SleepStage::stepJoints(this);
  RBX::Profiler::leaveRegion(v6, v7);
}


// Address: 0x1e43ec0 | Name: _ZN3RBX10SleepStage19stepAssembliesAwakeEv
void __fastcall RBX::SleepStage::stepAssembliesAwake(RBX::SleepStage *this)
{
  RBX::Assembly *v1; // rax
  char *v3; // r12
  char *v4; // rbp
  __int64 *v5; // r13
  __int64 *v6; // r14
  RBX::Assembly *v7; // rdi
  RBX::Sim::AssemblyState v8; // eax
  RBX::Assembly **v9; // rax
  RBX::Assembly **v10; // rax
  std::vector<RBX::Assembly *> *v11; // rdi
  char *v12; // rcx
  char *v13; // rax
  __int64 v14; // r12
  bool v15; // zf
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rbp
  __int64 v19; // rsi
  __int64 v20; // rdi
  __int64 v21; // rdx
  unsigned __int64 v22; // rbp
  RBX::Assembly *v23; // [rsp+0h] [rbp-38h] BYREF

  v23 = v1;
  v3 = (char *)*((_QWORD *)this + 34);
  v4 = (char *)this + 280;
  if ( v3 != (char *)this + 280 )
  {
    v5 = (__int64 *)((char *)this + 40);
    v6 = (__int64 *)((char *)this + 32);
    while ( 1 )
    {
      v7 = (RBX::Assembly *)*((_QWORD *)v3 + 4);
      v23 = v7;
      if ( *((_BYTE *)this + 212) )
      {
        if ( RBX::Assembly::getCanThrottle(v7) )
          goto LABEL_16;
        v7 = v23;
      }
      if ( RBX::Assembly::sampleAndNotMoving(v7) )
      {
        v8 = RBX::SleepStage::computeStateFromNeighbors(this, v23);
        if ( v8 == SLEEPING_DEEPLY )
        {
          v10 = (RBX::Assembly **)*((_QWORD *)this + 5);
          if ( v10 == *((RBX::Assembly ***)this + 6) )
          {
            v11 = (RBX::SleepStage *)((char *)this + 32);
            goto LABEL_15;
          }
          *v10 = v23;
          *v5 += 8;
        }
        else if ( v8 == SLEEPING_CHECKING )
        {
          v9 = (RBX::Assembly **)*((_QWORD *)this + 11);
          if ( v9 == *((RBX::Assembly ***)this + 12) )
          {
            v11 = (RBX::SleepStage *)((char *)this + 80);
LABEL_15:
            std::vector<RBX::Assembly *>::__push_back_slow_path<RBX::Assembly * const&>(v11, &v23);
            goto LABEL_16;
          }
          *v9 = v23;
          *((_QWORD *)this + 11) += 8LL;
        }
      }
LABEL_16:
      v12 = (char *)*((_QWORD *)v3 + 1);
      if ( v12 )
      {
        do
        {
          v13 = v12;
          v12 = *(char **)v12;
        }
        while ( v12 );
      }
      else
      {
        v13 = (char *)*((_QWORD *)v3 + 2);
        if ( *(char **)v13 != v3 )
        {
          v14 = (__int64)(v3 + 16);
          do
          {
            v13 = *(char **)(*(_QWORD *)v14 + 16LL);
            v15 = *(_QWORD *)v13 == *(_QWORD *)v14;
            v14 = *(_QWORD *)v14 + 16LL;
          }
          while ( !v15 );
        }
      }
      v3 = v13;
      if ( v13 == v4 )
        goto LABEL_25;
    }
  }
  v6 = (__int64 *)((char *)this + 32);
  v5 = (__int64 *)((char *)this + 40);
LABEL_25:
  v16 = *v5;
  v17 = *v5;
  if ( *v5 != *v6 )
  {
    v18 = 0;
    v16 = *v6;
    do
    {
      RBX::SleepStage::changeAssemblyState(this, *(RBX::Assembly **)(v16 + 8 * v18++), SLEEPING_DEEPLY);
      v17 = *v5;
      v16 = *v6;
    }
    while ( v18 < (*v5 - *v6) >> 3 );
  }
  v19 = *((_QWORD *)this + 10);
  v20 = *((_QWORD *)this + 11);
  v21 = v20;
  if ( v20 == v19 )
  {
    if ( v17 == v16 )
      goto LABEL_30;
  }
  else
  {
    v22 = 0;
    do
    {
      RBX::SleepStage::changeAssemblyState(this, *(RBX::Assembly **)(v19 + 8 * v22++), SLEEPING_CHECKING);
      v19 = *((_QWORD *)this + 10);
      v21 = *((_QWORD *)this + 11);
    }
    while ( v22 < (v21 - v19) >> 3 );
    v16 = *v6;
    v20 = *((_QWORD *)this + 10);
    if ( *v5 == *v6 )
    {
LABEL_30:
      if ( v21 == v20 )
        return;
      goto LABEL_31;
    }
  }
  *v5 = v16;
  if ( v21 == v20 )
    return;
LABEL_31:
  *((_QWORD *)this + 11) = v20;
}


// Address: 0x1e440a0 | Name: _ZN3RBX10SleepStage30stepAssembliesSleepingCheckingEv
void __fastcall RBX::SleepStage::stepAssembliesSleepingChecking(RBX::SleepStage *this)
{
  RBX::Assembly *v1; // rax
  char *v3; // r12
  char *v4; // rbp
  __int64 *v5; // r13
  __int64 *v6; // r14
  RBX::Sim::AssemblyState v7; // eax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  std::vector<RBX::Assembly *> *v10; // rdi
  char *v11; // rcx
  char *v12; // rax
  __int64 v13; // r12
  bool v14; // zf
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rbp
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // rdx
  unsigned __int64 v21; // rbp
  RBX::Assembly *v22; // [rsp+0h] [rbp-38h] BYREF

  v22 = v1;
  v3 = (char *)*((_QWORD *)this + 37);
  v4 = (char *)this + 304;
  if ( v3 != (char *)this + 304 )
  {
    v5 = (__int64 *)((char *)this + 64);
    v6 = (__int64 *)((char *)this + 56);
    while ( 1 )
    {
      v22 = (RBX::Assembly *)*((_QWORD *)v3 + 4);
      v7 = RBX::SleepStage::computeStateFromNeighbors(this, v22);
      if ( v7 == SLEEPING_DEEPLY )
      {
        v9 = (_QWORD *)*((_QWORD *)this + 5);
        if ( v9 == *((_QWORD **)this + 6) )
        {
          v10 = (RBX::SleepStage *)((char *)this + 32);
          goto LABEL_11;
        }
        *v9 = v22;
        *((_QWORD *)this + 5) += 8LL;
      }
      else if ( v7 == AWAKE )
      {
        v8 = (_QWORD *)*((_QWORD *)this + 8);
        if ( v8 == *((_QWORD **)this + 9) )
        {
          v10 = (RBX::SleepStage *)((char *)this + 56);
LABEL_11:
          std::vector<RBX::Assembly *>::__push_back_slow_path<RBX::Assembly * const&>(v10, &v22);
          goto LABEL_12;
        }
        *v8 = v22;
        *v5 += 8;
      }
LABEL_12:
      v11 = (char *)*((_QWORD *)v3 + 1);
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = *(char **)v11;
        }
        while ( v11 );
      }
      else
      {
        v12 = (char *)*((_QWORD *)v3 + 2);
        if ( *(char **)v12 != v3 )
        {
          v13 = (__int64)(v3 + 16);
          do
          {
            v12 = *(char **)(*(_QWORD *)v13 + 16LL);
            v14 = *(_QWORD *)v12 == *(_QWORD *)v13;
            v13 = *(_QWORD *)v13 + 16LL;
          }
          while ( !v14 );
        }
      }
      v3 = v12;
      if ( v12 == v4 )
        goto LABEL_21;
    }
  }
  v6 = (__int64 *)((char *)this + 56);
  v5 = (__int64 *)((char *)this + 64);
LABEL_21:
  v15 = *v5;
  v16 = *v5;
  if ( *v5 != *v6 )
  {
    v17 = 0;
    v15 = *v6;
    do
    {
      RBX::SleepStage::changeAssemblyState(this, *(RBX::Assembly **)(v15 + 8 * v17++), WAKE_PENDING);
      v16 = *v5;
      v15 = *v6;
    }
    while ( v17 < (*v5 - *v6) >> 3 );
  }
  v18 = *((_QWORD *)this + 4);
  v19 = *((_QWORD *)this + 5);
  v20 = v19;
  if ( v19 == v18 )
  {
    if ( v16 == v15 )
      goto LABEL_26;
  }
  else
  {
    v21 = 0;
    do
    {
      RBX::SleepStage::changeAssemblyState(this, *(RBX::Assembly **)(v18 + 8 * v21++), SLEEPING_DEEPLY);
      v18 = *((_QWORD *)this + 4);
      v20 = *((_QWORD *)this + 5);
    }
    while ( v21 < (v20 - v18) >> 3 );
    v15 = *v6;
    v19 = *((_QWORD *)this + 4);
    if ( *v5 == *v6 )
    {
LABEL_26:
      if ( v20 == v19 )
        return;
      goto LABEL_27;
    }
  }
  *v5 = v15;
  if ( v20 == v19 )
    return;
LABEL_27:
  *((_QWORD *)this + 5) = v19;
}


// Address: 0x1e44270 | Name: _ZN3RBX10SleepStage10stepJointsEv
void __fastcall RBX::SleepStage::stepJoints(RBX::SleepStage *this)
{
  RBX::SleepStage *v1; // r14
  __int64 v2; // rax
  RBX::Primitive *v3; // r13
  RBX::Assembly *PrimitiveAssembly; // rbx
  RBX::Assembly *v5; // rax
  RBX::Joint **v6; // rax
  RBX::SleepStage *v7; // rcx
  RBX::SleepStage *v8; // rax
  __int64 v9; // r14
  bool v10; // zf
  __int64 *v11; // rbp
  _QWORD *v12; // r14
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  RBX::Joint *__x; // [rsp+10h] [rbp-38h] BYREF

  v1 = (RBX::SleepStage *)*((_QWORD *)this + 46);
  if ( v1 == (RBX::SleepStage *)((char *)this + 376) )
  {
    v11 = (__int64 *)((char *)this + 104);
    v12 = (_QWORD *)((char *)this + 112);
  }
  else
  {
    do
    {
      v2 = *((_QWORD *)v1 + 4);
      __x = (RBX::Joint *)v2;
      v3 = *(RBX::Primitive **)(v2 + 32);
      if ( !*((_BYTE *)this + 212) || *(_DWORD *)(v2 + 20) != 1 )
      {
        PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(*(RBX::Primitive **)(v2 + 24));
        v5 = RBX::Assembly::getPrimitiveAssembly(v3);
        if ( (unsigned int)(PrimitiveAssembly->state - 1) >= 3 && (unsigned int)(v5->state - 1) >= 3 )
        {
          v6 = (RBX::Joint **)*((_QWORD *)this + 14);
          if ( v6 == *((RBX::Joint ***)this + 15) )
          {
            std::vector<RBX::Joint *>::__push_back_slow_path<RBX::Joint * const&>(
              (RBX::SleepStage *)((char *)this + 104),
              &__x);
          }
          else
          {
            *v6 = __x;
            *((_QWORD *)this + 14) += 8LL;
          }
        }
      }
      v7 = (RBX::SleepStage *)*((_QWORD *)v1 + 1);
      if ( v7 )
      {
        do
        {
          v8 = v7;
          v7 = *(RBX::SleepStage **)v7;
        }
        while ( v7 );
      }
      else
      {
        v8 = (RBX::SleepStage *)*((_QWORD *)v1 + 2);
        if ( *(RBX::SleepStage **)v8 != v1 )
        {
          v9 = (__int64)v1 + 16;
          do
          {
            v8 = *(RBX::SleepStage **)(*(_QWORD *)v9 + 16LL);
            v10 = *(_QWORD *)v8 == *(_QWORD *)v9;
            v9 = *(_QWORD *)v9 + 16LL;
          }
          while ( !v10 );
        }
      }
      v1 = v8;
    }
    while ( v8 != (RBX::SleepStage *)((char *)this + 376) );
    v11 = (__int64 *)((char *)this + 104);
    v12 = (_QWORD *)((char *)this + 112);
  }
  v13 = *v11;
  if ( *v12 != *v11 )
  {
    v14 = 0;
    do
    {
      RBX::SleepStage::changeJointState(this, *(RBX::Joint **)(v13 + 8 * v14++), SLEEPING);
      v13 = *v11;
    }
    while ( v14 < (*v12 - *v11) >> 3 );
    if ( *v12 != v13 )
      *v12 = v13;
  }
}


// Address: 0x1e443f0 | Name: _ZN3RBX10SleepStage34wakeAssemblyAndDescendentsExternalEPNS_8AssemblyEi
void __fastcall RBX::SleepStage::wakeAssemblyAndDescendentsExternal(
        RBX::SleepStage *this,
        RBX::Assembly *a,
        int depthLeft)
{
  RBX::Assembly **v4; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  RBX::Sim::AssemblyState AssemblyState; // eax
  int v8; // r14d
  _QWORD *v9; // rax
  __int32 v10; // kr00_4
  std::__tree_node_base<void *> *v11; // rdi
  std::__tree_node_base<void *> *v12; // rbp
  std::__tree_node_base<void *> *v13; // rdx
  _QWORD *p_left; // rdx
  _QWORD *v15; // rcx
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rdx
  std::__tree_node_base<void *>::__parent_pointer v17; // rdx
  bool v18; // zf
  std::__tree_end_node<std::__tree_node_base<void *> *> *left; // r15
  std::__tree_node_base<void *> **v20; // rbp
  bool v21; // cf
  _QWORD *v22; // rax
  std::__tree_node_base<void *> *v23; // rax
  _QWORD *v24; // rcx
  RBX::Primitive *AssemblyPrimitive; // rax
  __int64 v26; // rax
  __int64 v27; // rbp
  RBX::Primitive *v28; // rax
  __int64 v29; // rdi
  int v30; // ebp
  __int64 v31; // rax
  __int64 v32; // rbp
  const G3D::Array<RBX::Edge *,10,32> *AssemblyEdges; // rax
  RBX::Edge **data; // r15
  __int64 v35; // rbx
  unsigned __int64 v36; // r13
  RBX::Edge *v37; // rbp
  RBX::IStage *currentStage; // rdi
  int v39; // r14d
  int num; // eax
  std::vector<RBX::Assembly *> *v41; // r14
  __int64 i; // rbx
  RBX::IndexedTree *v43; // rdx
  RBX::Assembly *p_children; // rcx
  RBX::Assembly **v45; // rdx
  _QWORD **v46; // [rsp+0h] [rbp-98h]
  RBX::Assembly *v47; // [rsp+8h] [rbp-90h]
  RBX::Assembly *__args; // [rsp+10h] [rbp-88h] BYREF
  int v49; // [rsp+1Ch] [rbp-7Ch]
  char *v50; // [rsp+20h] [rbp-78h]
  char *v51; // [rsp+28h] [rbp-70h]
  char *v52; // [rsp+30h] [rbp-68h]
  char *v53; // [rsp+38h] [rbp-60h]
  char *v54; // [rsp+40h] [rbp-58h]
  char *v55; // [rsp+48h] [rbp-50h]
  std::__tree_end_node<std::__tree_node_base<void *> *> *v56; // [rsp+50h] [rbp-48h]
  std::vector<RBX::Assembly *> *v57; // [rsp+58h] [rbp-40h]
  RBX::Assembly *v58; // [rsp+60h] [rbp-38h] BYREF

  v49 = depthLeft;
  __args = a;
  v4 = (RBX::Assembly **)*((_QWORD *)this + 17);
  v50 = (char *)v4 - *((_QWORD *)this + 16);
  if ( *((_QWORD *)this + 18) <= (unsigned __int64)v4 )
  {
    std::vector<RBX::Assembly *>::__emplace_back_slow_path<RBX::Assembly *&>(
      (RBX::SleepStage *)((char *)this + 128),
      &__args);
    v5 = *((_QWORD *)this + 17);
  }
  else
  {
    *v4 = a;
    v5 = *((_QWORD *)this + 17) + 8LL;
    *((_QWORD *)this + 17) = v5;
  }
  if ( v5 - *((_QWORD *)this + 16) > (unsigned __int64)v50 )
  {
    v46 = (_QWORD **)((char *)this + 272);
    v55 = (char *)this + 224;
    v54 = (char *)this + 248;
    v53 = (char *)this + 296;
    v52 = (char *)this + 320;
    v51 = (char *)this + 344;
    v56 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 280);
    v57 = (RBX::SleepStage *)((char *)this + 128);
    while ( 1 )
    {
      v6 = *(_QWORD *)(v5 - 8);
      *((_QWORD *)this + 17) = v5 - 8;
      AssemblyState = RBX::Assembly::getAssemblyState((const RBX::Assembly *)v6);
      if ( AssemblyState )
        break;
LABEL_74:
      v5 = *((_QWORD *)this + 17);
      if ( v5 - *((_QWORD *)this + 16) <= (unsigned __int64)v50 )
        return;
    }
    v47 = (RBX::Assembly *)v6;
    v8 = AssemblyState | 1;
    if ( (AssemblyState | 1) == 3 )
    {
LABEL_66:
      num = v47->children.array.num;
      v41 = v57;
      if ( num > 0 )
      {
        for ( i = 0; i < num; ++i )
        {
          v43 = v47->children.array.data[i];
          p_children = (RBX::Assembly *)&v43[-1].children;
          if ( !v43 )
            p_children = 0;
          v58 = p_children;
          v45 = (RBX::Assembly **)*((_QWORD *)this + 17);
          if ( (unsigned __int64)v45 >= *((_QWORD *)this + 18) )
          {
            std::vector<RBX::Assembly *>::__emplace_back_slow_path<RBX::Assembly *&>(v41, &v58);
            num = v47->children.array.num;
          }
          else
          {
            *v45 = p_children;
            *((_QWORD *)this + 17) += 8LL;
          }
        }
      }
      goto LABEL_74;
    }
    *((_BYTE *)this + 213) = 1;
    v10 = AssemblyState - 1;
    v9 = v55;
    switch ( v10 )
    {
      case 0:
        break;
      case 1:
        v9 = v54;
        break;
      case 2:
        v9 = v46;
        break;
      case 3:
        v9 = v53;
        break;
      case 4:
        v9 = v52;
        break;
      case 5:
        v9 = v51;
        break;
      default:
        v9 = v46;
        break;
    }
    v11 = (std::__tree_node_base<void *> *)v9[1];
    if ( v11 )
    {
      v12 = (std::__tree_node_base<void *> *)(v9 + 1);
      v13 = (std::__tree_node_base<void *> *)v9[1];
      do
      {
        if ( v13[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v6 )
          v12 = v13;
        v13 = (std::__tree_node_base<void *> *)*((_QWORD *)&v13->__left_
                                               + (v13[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v6));
      }
      while ( v13 );
      if ( v12 != (std::__tree_node_base<void *> *)(v9 + 1)
        && v12[1].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v6 )
      {
        p_left = &v12->__right_->__left_;
        if ( p_left )
        {
          do
          {
            v15 = p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          v15 = &v12->__parent_->__left_;
          if ( (std::__tree_node_base<void *> *)*v15 != v12 )
          {
            p_parent = &v12->__parent_;
            do
            {
              v17 = *p_parent;
              v15 = &v17[2].__left_->__left_;
              v18 = *v15 == (_QWORD)v17;
              p_parent = &v17[2].__left_;
            }
            while ( !v18 );
          }
        }
        if ( (std::__tree_node_base<void *> *)*v9 == v12 )
          *v9 = v15;
        --v9[2];
        std::__tree_remove<std::__tree_node_base<void *> *>(v11, v12);
        operator delete(v12);
      }
    }
    left = v56->__left_;
    if ( v56->__left_ )
    {
      v20 = &v56->__left_;
      v21 = left[4].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v6;
      if ( left[4].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v6 )
        goto LABEL_37;
LABEL_35:
      v22 = &left->__left_->__left_;
      v20 = &left->__left_;
      if ( left->__left_ )
      {
        do
        {
          left = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v22;
          v21 = v22[4] < v6;
          if ( v22[4] > v6 )
            goto LABEL_35;
LABEL_37:
          if ( !v21 )
            break;
          v20 = &left[1].__left_;
          v22 = &left[1].__left_->__left_;
        }
        while ( v22 );
        if ( *v20 )
          goto LABEL_46;
      }
      else
      {
        v20 = &left->__left_;
        if ( left->__left_ )
        {
LABEL_46:
          *(_DWORD *)(v6 + 104) = 3;
          if ( v8 == 5 )
          {
            AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(__args);
            RBX::Primitive::zeroVelocity(AssemblyPrimitive);
            v26 = *((_QWORD *)RBX::Assembly::getAssemblyPrimitive(__args) + 25);
            v27 = *(_QWORD *)(v26 + 64);
            if ( v27 )
            {
              if ( *(_BYTE *)(v27 + 1) )
                RBX::Solver::SolverRigidBody::update(*(RBX::Solver::SolverRigidBody **)(v26 + 64));
              *(_OWORD *)(v27 + 264) = 0;
              *(_QWORD *)(v27 + 280) = 0;
            }
            v28 = RBX::Assembly::getAssemblyPrimitive((RBX::Assembly *)v6);
            RBX::Primitive::zeroVelocity(v28);
            RBX::Assembly::wakeUp((RBX::Assembly *)v6, v49);
          }
          v29 = *(_QWORD *)(v6 + 8);
          if ( !v29
            || (v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29),
                v30 <= (*(int (__fastcall **)(RBX::SleepStage *))(*(_QWORD *)this + 16LL))(this)) )
          {
            v31 = *((_QWORD *)RBX::Assembly::getAssemblyPrimitive((RBX::Assembly *)v6) + 25);
            v32 = *(_QWORD *)(v31 + 64);
            if ( v32 )
            {
              if ( *(_BYTE *)(v32 + 1) )
                RBX::Solver::SolverRigidBody::update(*(RBX::Solver::SolverRigidBody **)(v31 + 64));
              _mm_storel_ps(
                (double *)(v32 + 240),
                _mm_shuffle_ps(_mm_shuffle_ps((__m128)*(unsigned int *)(v32 + 236), (__m128)0LL, 0), (__m128)0LL, 226));
              *(_OWORD *)(v32 + 248) = 0;
            }
            RBX::SimulateStage::onAssemblyAdded(*((RBX::SimulateStage **)this + 2), (RBX::Assembly *)v6);
          }
          *((_BYTE *)this + 213) = 0;
          AssemblyEdges = RBX::Assembly::getAssemblyEdges((RBX::Assembly *)v6, 0);
          if ( AssemblyEdges->num )
          {
            data = AssemblyEdges->data;
            v35 = 8LL * AssemblyEdges->num;
            v36 = 0;
            do
            {
              v37 = data[v36 / 8];
              currentStage = v37->currentStage;
              if ( currentStage )
              {
                v39 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
                if ( v39 >= (*(int (__fastcall **)(RBX::SleepStage *))(*(_QWORD *)this + 16LL))(this)
                  && v37->edgeState == SLEEPING )
                {
                  RBX::SleepStage::changeJointState(this, (RBX::Joint *)v37, STEPPING);
                }
              }
              v36 += 8LL;
            }
            while ( v35 != v36 );
          }
          goto LABEL_66;
        }
      }
    }
    else
    {
      left = v56;
      v20 = &v56->__left_;
    }
    v23 = (std::__tree_node_base<void *> *)operator new(0x28u);
    v23[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v6;
    *(_OWORD *)&v23->__left_ = 0;
    v23->__parent_ = left;
    *v20 = v23;
    v24 = (_QWORD *)**v46;
    if ( v24 )
    {
      *v46 = v24;
      v23 = *v20;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 35),
      v23);
    ++*((_QWORD *)this + 36);
    goto LABEL_46;
  }
}


// Address: 0x1e448d0 | Name: _ZN3RBX10SleepStage10stateToSetENS_3Sim13AssemblyStateE
RBX::SleepStage::AssemblySet *__fastcall RBX::SleepStage::stateToSet(
        RBX::SleepStage *this,
        RBX::Sim::AssemblyState state)
{
  RBX::SleepStage::AssemblySet *result; // rax

  switch ( state )
  {
    case RECURSIVE_WAKE_PENDING:
      result = (RBX::SleepStage::AssemblySet *)((char *)this + 224);
      break;
    case WAKE_PENDING:
      result = (RBX::SleepStage::AssemblySet *)((char *)this + 248);
      break;
    case SLEEPING_CHECKING:
      result = (RBX::SleepStage::AssemblySet *)((char *)this + 296);
      break;
    case SLEEPING_DEEPLY:
      result = (RBX::SleepStage::AssemblySet *)((char *)this + 320);
      break;
    case REMOVING:
      result = (RBX::SleepStage::AssemblySet *)((char *)this + 344);
      break;
    default:
      result = (RBX::SleepStage::AssemblySet *)((char *)this + 272);
      break;
  }
  return result;
}


// Address: 0x1e44930 | Name: _ZN3RBX10SleepStage22updateAssemblyInKernelENS_3Sim13AssemblyStateEPNS_8AssemblyE
void __fastcall RBX::SleepStage::updateAssemblyInKernel(
        RBX::SleepStage *this,
        RBX::Sim::AssemblyState newState,
        RBX::Assembly *a)
{
  RBX::IStage *currentStage; // rdi
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rbx
  RBX::IStage *v9; // rdi
  int v10; // ebp
  RBX::Primitive *AssemblyPrimitive; // rax

  if ( newState == AWAKE )
  {
    if ( !this
      || (currentStage = a->currentStage) == 0
      || (v6 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage),
          v6 <= (*(int (__fastcall **)(RBX::SleepStage *))(*(_QWORD *)this + 16LL))(this)) )
    {
      v7 = *((_QWORD *)RBX::Assembly::getAssemblyPrimitive(a) + 25);
      v8 = *(_QWORD *)(v7 + 64);
      if ( v8 )
      {
        if ( *(_BYTE *)(v8 + 1) )
          RBX::Solver::SolverRigidBody::update(*(RBX::Solver::SolverRigidBody **)(v7 + 64));
        _mm_storel_ps(
          (double *)(v8 + 240),
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)*(unsigned int *)(v8 + 236), (__m128)0LL, 0), (__m128)0LL, 226));
        *(_OWORD *)(v8 + 248) = 0;
      }
      RBX::SimulateStage::onAssemblyAdded(*((RBX::SimulateStage **)this + 2), a);
    }
  }
  else if ( (unsigned int)(newState - 4) <= 2 )
  {
    if ( this )
    {
      v9 = a->currentStage;
      if ( v9 )
      {
        v10 = (*((__int64 (__fastcall **)(RBX::IStage *))v9->_vptr$IStage + 2))(v9);
        if ( v10 > (*(int (__fastcall **)(RBX::SleepStage *))(*(_QWORD *)this + 16LL))(this) )
        {
          if ( (newState | 1) == 5 )
          {
            AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
            RBX::Solver::SolverRigidBody::clearVelocity(*(RBX::Solver::SolverRigidBody **)(*((_QWORD *)AssemblyPrimitive
                                                                                           + 25)
                                                                                         + 64LL));
          }
          RBX::SimulateStage::onAssemblyRemoving(*((RBX::SimulateStage **)this + 2), a);
        }
      }
    }
  }
}


// Address: 0x1e44a40 | Name: _ZN3RBX10SleepStage8wakeEdgeEPNS_4EdgeE
void __fastcall RBX::SleepStage::wakeEdge(RBX::SleepStage *this, RBX::Edge *e)
{
  if ( e->edgeState == SLEEPING )
    RBX::SleepStage::changeJointState(this, (RBX::Joint *)e, STEPPING);
}


// Address: 0x1e44a60 | Name: _ZN3RBX10SleepStage14wakeAssembliesERNSt3__13setIPNS_8AssemblyENS1_4lessIS4_EENS1_9allocatorIS4_EEEEiNS_3Sim13AssemblyStateE
void __fastcall RBX::SleepStage::wakeAssemblies(
        RBX::SleepStage *this,
        RBX::SleepStage::AssemblySet *wakeSet,
        int maxDepth,
        RBX::Sim::AssemblyState checkState)
{
  int v5; // r8d
  std::__tree<RBX::Assembly *>::__iter_pointer begin_node; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  unsigned __int64 value; // rcx
  std::__deque_base<RBX::Assembly *>::size_type start; // r9
  std::__split_buffer<RBX::Assembly **>::pointer begin; // rax
  std::__split_buffer<RBX::Assembly **>::pointer end; // rsi
  RBX::Assembly *left; // rbx
  signed __int64 v14; // rsi
  __int64 v15; // rdi
  std::__deque_base<RBX::Assembly *>::size_type v16; // rdx
  _QWORD *p_left; // rax
  _QWORD *v18; // rdx
  __int64 v19; // rbp
  bool v20; // zf
  RBX::Assembly *v21; // rbp
  std::__deque_base<RBX::Assembly *> v22[2]; // [rsp+0h] [rbp-68h] BYREF

  memset(v22, 0, 48);
  v5 = *((_DWORD *)this + 98) + 1;
  *((_DWORD *)this + 98) = v5;
  begin_node = wakeSet->__tree_.__begin_node_;
  p_pair1 = &wakeSet->__tree_.__pair1_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)wakeSet->__tree_.__begin_node_ != &wakeSet->__tree_.__pair1_ )
  {
    value = 0;
    start = 0;
    begin = 0;
    end = 0;
    while ( 1 )
    {
      left = (RBX::Assembly *)begin_node[4].__left_;
      left->recursivePassId = v5;
      left->recursiveDepth = 0;
      v14 = (char *)end - (char *)begin;
      v15 = (v14 << 6) - 1;
      if ( !v14 )
        v15 = 0;
      v16 = value + start;
      if ( v15 == value + start )
      {
        std::deque<RBX::Assembly *>::__add_back_capacity((std::deque<RBX::Assembly *> *)v22);
        value = v22[0].__size_.__value_;
        begin = v22[0].__map_.__begin_;
        start = v22[0].__start_;
        v16 = v22[0].__start_ + v22[0].__size_.__value_;
      }
      begin[v16 >> 9][v16 & 0x1FF] = left;
      v22[0].__size_.__value_ = ++value;
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          v18 = p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v18 = &begin_node[2].__left_->__left_;
        if ( (std::__tree<RBX::Assembly *>::__iter_pointer)*v18 != begin_node )
        {
          v19 = (__int64)&begin_node[2];
          do
          {
            v18 = *(_QWORD **)(*(_QWORD *)v19 + 16LL);
            v20 = *v18 == *(_QWORD *)v19;
            v19 = *(_QWORD *)v19 + 16LL;
          }
          while ( !v20 );
        }
      }
      if ( v18 == (_QWORD *)p_pair1 )
        break;
      v5 = *((_DWORD *)this + 98);
      begin = v22[0].__map_.__begin_;
      end = v22[0].__map_.__end_;
      begin_node = (std::__tree<RBX::Assembly *>::__iter_pointer)v18;
    }
    if ( value )
    {
      while ( 1 )
      {
        v21 = v22[0].__map_.__begin_[start >> 9][start & 0x1FF];
        v22[0].__size_.__value_ = value - 1;
        v22[0].__start_ = start + 1;
        if ( start + 1 >= 0x400 )
        {
          operator delete(*(void **)v22[0].__map_.__begin_++);
          v22[0].__start_ -= 512LL;
        }
        RBX::SleepStage::traverse(this, v21, (std::deque<RBX::Assembly *> *)v22, maxDepth);
        v21->recursiveDepth = -1;
        value = v22[0].__size_.__value_;
        if ( !v22[0].__size_.__value_ )
          break;
        start = v22[0].__start_;
      }
    }
  }
  *((_BYTE *)this + 396) = 0;
  std::__deque_base<RBX::Assembly *>::~__deque_base(v22);
}


// Address: 0x1e44c50 | Name: _ZN3RBX10SleepStage8traverseEPNS_8AssemblyERNSt3__15dequeIS2_NS3_9allocatorIS2_EEEEi
void __fastcall RBX::SleepStage::traverse(
        RBX::SleepStage *this,
        RBX::Assembly *assembly,
        std::deque<RBX::Assembly *> *aDeque,
        int maxDepth)
{
  RBX::Assembly *v4; // r13
  RBX::Sim::AssemblyState AssemblyState; // eax
  const G3D::Array<RBX::Edge *,10,32> *AssemblyEdges; // rax
  const G3D::Array<RBX::Edge *,10,32> *v8; // rbp
  __int64 v9; // r12
  RBX::Assembly *v10; // rbp
  int recursivePassId; // r13d
  int v12; // ebx
  bool v13; // zf
  RBX::Assembly *v14; // r14
  int v15; // eax
  RBX::Assembly ***begin; // rax
  char *v17; // rsi
  unsigned __int64 value; // rcx
  unsigned __int64 v19; // rdx
  RBX::Assembly *v20; // rbx
  RBX::Sim::AssemblyState v21; // eax
  RBX::Sim::AssemblyState v22; // eax
  RBX::Assembly ***v23; // rax
  char *v24; // rsi
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  RBX::Edge *v27; // r14
  RBX::IStage *currentStage; // rdi
  int v29; // ebx
  const G3D::Array<RBX::Edge *,10,32> *v30; // [rsp+0h] [rbp-58h]
  int recursiveDepth; // [rsp+20h] [rbp-38h]

  v4 = assembly;
  AssemblyState = RBX::Assembly::getAssemblyState(assembly);
  if ( AssemblyState )
  {
    recursiveDepth = assembly->recursiveDepth;
    if ( AssemblyState != AWAKE )
      RBX::SleepStage::changeAssemblyState(this, assembly, AWAKE);
    AssemblyEdges = RBX::Assembly::getAssemblyEdges(assembly, 0);
    if ( AssemblyEdges->num > 0 )
    {
      v8 = AssemblyEdges;
      v9 = 0;
      v30 = AssemblyEdges;
      do
      {
        if ( this )
        {
          v27 = v8->data[v9];
          currentStage = v27->currentStage;
          if ( currentStage )
          {
            v29 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
            if ( v29 >= (*(int (__fastcall **)(RBX::SleepStage *))(*(_QWORD *)this + 16LL))(this) )
            {
              if ( v27->edgeState == SLEEPING )
                RBX::SleepStage::changeJointState(this, (RBX::Joint *)v27, STEPPING);
              v10 = RBX::Assembly::otherAssembly(v4, v27);
              recursivePassId = v10->recursivePassId;
              v12 = *((_DWORD *)this + 98);
              if ( recursiveDepth >= maxDepth )
              {
                if ( !stru_2AAFFD0.value
                  || (v15 = (*((__int64 (__fastcall **)(RBX::Edge *))v27->_vptr$IPipelined + 5))(v27),
                      recursivePassId == v12)
                  || v15 )
                {
                  v20 = v10;
                  v21 = RBX::Assembly::getAssemblyState(v10);
                  v4 = assembly;
                  v8 = v30;
                  if ( v21 == SLEEPING_DEEPLY )
                    RBX::SleepStage::changeAssemblyState(this, v20, SLEEPING_CHECKING);
                }
                else
                {
                  v10->recursivePassId = *((_DWORD *)this + 98);
                  ++v10->recursiveDepth;
                  begin = aDeque->__map_.__begin_;
                  v17 = (char *)((((char *)aDeque->__map_.__end_ - (char *)begin) << 6) - 1);
                  if ( aDeque->__map_.__end_ == begin )
                    v17 = (char *)((char *)aDeque->__map_.__end_ - (char *)begin);
                  value = aDeque->__size_.__value_;
                  v19 = value + aDeque->__start_;
                  if ( v17 == (char *)v19 )
                  {
                    std::deque<RBX::Assembly *>::__add_back_capacity(aDeque);
                    begin = aDeque->__map_.__begin_;
                    value = aDeque->__size_.__value_;
                    v19 = value + aDeque->__start_;
                  }
                  begin[v19 >> 9][v19 & 0x1FF] = v10;
                  aDeque->__size_.__value_ = value + 1;
                  v4 = assembly;
                  v8 = v30;
                }
                goto LABEL_33;
              }
              if ( *((_BYTE *)this + 396) )
              {
                v13 = recursivePassId == v12;
                v4 = assembly;
                v14 = v10;
                v8 = v30;
                if ( !v13 )
                  goto LABEL_25;
              }
              else
              {
                v14 = v10;
                v22 = RBX::Assembly::getAssemblyState(v10);
                v13 = recursivePassId == v12;
                v4 = assembly;
                v8 = v30;
                if ( !v13 && v22 != AWAKE )
                {
                  v12 = *((_DWORD *)this + 98);
LABEL_25:
                  v14->recursivePassId = v12;
                  v14->recursiveDepth = recursiveDepth + 1;
                  v23 = aDeque->__map_.__begin_;
                  v24 = (char *)((((char *)aDeque->__map_.__end_ - (char *)v23) << 6) - 1);
                  if ( aDeque->__map_.__end_ == v23 )
                    v24 = (char *)((char *)aDeque->__map_.__end_ - (char *)v23);
                  v25 = aDeque->__size_.__value_;
                  v26 = v25 + aDeque->__start_;
                  if ( v24 == (char *)v26 )
                  {
                    std::deque<RBX::Assembly *>::__add_back_capacity(aDeque);
                    v23 = aDeque->__map_.__begin_;
                    v25 = aDeque->__size_.__value_;
                    v26 = v25 + aDeque->__start_;
                  }
                  v23[v26 >> 9][v26 & 0x1FF] = v14;
                  aDeque->__size_.__value_ = v25 + 1;
                }
              }
            }
          }
        }
LABEL_33:
        ++v9;
      }
      while ( v9 < v8->num );
    }
  }
}


// Address: 0x1e44f00 | Name: _ZN3RBX11canThrottleEPNS_4EdgeE
bool __fastcall RBX::canThrottle(RBX::Edge *e)
{
  return e->throttleType == CAN_THROTTLE;
}


// Address: 0x1e44f40 | Name: _ZN3RBX10SleepStage16changeJointStateERKNSt3__16vectorIPNS_5JointENS1_9allocatorIS4_EEEENS_3Sim9EdgeStateE
void __fastcall RBX::SleepStage::changeJointState(
        RBX::SleepStage *this,
        const std::vector<RBX::Joint *> *joints,
        RBX::Sim::EdgeState newState)
{
  __int64 v3; // rax
  unsigned __int64 v5; // rbp

  v3 = *(_QWORD *)joints;
  if ( *((_QWORD *)joints + 1) != *(_QWORD *)joints )
  {
    v5 = 0;
    do
    {
      RBX::SleepStage::changeJointState(this, *(RBX::Joint **)(v3 + 8 * v5++), newState);
      v3 = *(_QWORD *)joints;
    }
    while ( v5 < (__int64)(*((_QWORD *)joints + 1) - *(_QWORD *)joints) >> 3 );
  }
}


// Address: 0x1e44fa0 | Name: _ZN3RBX10SleepStage25computeStateFromNeighborsEPNS_8AssemblyE
RBX::Sim::AssemblyState __fastcall RBX::SleepStage::computeStateFromNeighbors(
        RBX::SleepStage *this,
        RBX::Assembly *assembly)
{
  RBX::Sim::AssemblyState result; // eax
  const G3D::Array<RBX::Edge *,10,32> *AssemblyEdges; // rax
  const G3D::Array<RBX::Edge *,10,32> *v5; // r12
  __int64 v6; // r15
  RBX::Edge *v7; // rbx
  RBX::IStage *currentStage; // rdi
  int v9; // ebp
  RBX::Assembly *v10; // r13
  RBX::IStage *v11; // rdi
  int v12; // ebp
  char v13; // [rsp+Ch] [rbp-3Ch]

  result = AWAKE;
  if ( unk_2868E30 )
  {
    AssemblyEdges = RBX::Assembly::getAssemblyEdges(assembly, 0);
    if ( AssemblyEdges->num > 0 )
    {
      v5 = AssemblyEdges;
      v13 = 1;
      v6 = 0;
      while ( 1 )
      {
        if ( this )
        {
          v7 = v5->data[v6];
          currentStage = v7->currentStage;
          if ( currentStage )
          {
            v9 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
            if ( v9 >= (*(int (__fastcall **)(RBX::SleepStage *))(*(_QWORD *)this + 16LL))(this) )
            {
              v10 = RBX::Assembly::otherAssembly(assembly, v7);
              if ( RBX::Assembly::getAssemblyState(v10) == AWAKE )
              {
                v11 = v10->currentStage;
                if ( v11 )
                {
                  v12 = (*((__int64 (__fastcall **)(RBX::IStage *))v11->_vptr$IStage + 2))(v11);
                  if ( v12 >= (*(int (__fastcall **)(RBX::SleepStage *))(*(_QWORD *)this + 16LL))(this) )
                  {
                    if ( RBX::Assembly::preventNeighborSleep(v10)
                      || stru_2AAFFE8.value
                      && !(*((unsigned int (__fastcall **)(RBX::Edge *))v7->_vptr$IPipelined + 5))(v7) )
                    {
                      return AWAKE;
                    }
                    v13 = 0;
                  }
                }
              }
            }
          }
        }
        if ( ++v6 >= v5->num )
          return v13 & 1 | 4;
      }
    }
    v13 = 1;
    return v13 & 1 | 4;
  }
  return result;
}


// Address: 0x1e450d0 | Name: _ZN3RBX10SleepStage19changeAssemblyStateERKNSt3__16vectorIPNS_8AssemblyENS1_9allocatorIS4_EEEENS_3Sim13AssemblyStateE
void __fastcall RBX::SleepStage::changeAssemblyState(
        RBX::SleepStage *this,
        const std::vector<RBX::Assembly *> *assemblies,
        RBX::Sim::AssemblyState newState)
{
  __int64 v3; // rax
  unsigned __int64 v5; // rbp

  v3 = *(_QWORD *)assemblies;
  if ( *((_QWORD *)assemblies + 1) != *(_QWORD *)assemblies )
  {
    v5 = 0;
    do
    {
      RBX::SleepStage::changeAssemblyState(this, *(RBX::Assembly **)(v3 + 8 * v5++), newState);
      v3 = *(_QWORD *)assemblies;
    }
    while ( v5 < (__int64)(*((_QWORD *)assemblies + 1) - *(_QWORD *)assemblies) >> 3 );
  }
}


// Address: 0x1e45130 | Name: _ZN3RBX10SleepStage19changeAssemblyStateEPNS_8AssemblyENS_3Sim13AssemblyStateE
void __fastcall RBX::SleepStage::changeAssemblyState(
        RBX::SleepStage *this,
        RBX::Assembly *a,
        RBX::Sim::AssemblyState newState)
{
  RBX::IStage *currentStage; // rdi
  int v6; // ebx
  RBX::Sim::AssemblyState AssemblyState; // eax
  char *v8; // r8
  std::__tree_end_node<std::__tree_node_base<void *> *> *v9; // rbp
  std::__tree_node_base<void *> *v10; // rdi
  std::__tree_node_base<void *> *v11; // rbx
  std::__tree_node_base<void *> *v12; // rdx
  _QWORD *p_left; // rdx
  _QWORD *v14; // rcx
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rdx
  std::__tree_node_base<void *>::__parent_pointer v16; // rdx
  bool v17; // zf
  std::__tree_end_node<std::__tree_node_base<void *> *> *left; // rbx
  std::__tree_node_base<void *> **v19; // r12
  bool v20; // cf
  _QWORD *v21; // rax
  std::__tree_node_base<void *> *v22; // rax
  std::__tree_node_base<void *> *v23; // rcx
  RBX::Primitive *AssemblyPrimitive; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  RBX::Sim::AssemblyState v27; // [rsp+0h] [rbp-38h]

  *((_BYTE *)this + 213) = 1;
  if ( this )
  {
    currentStage = a->currentStage;
    if ( currentStage )
    {
      v6 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      if ( v6 >= (*(int (__fastcall **)(RBX::SleepStage *))(*(_QWORD *)this + 16LL))(this) )
      {
        AssemblyState = RBX::Assembly::getAssemblyState(a);
        switch ( AssemblyState )
        {
          case RECURSIVE_WAKE_PENDING:
            v8 = (char *)this + 224;
            break;
          case WAKE_PENDING:
            v8 = (char *)this + 248;
            break;
          case SLEEPING_CHECKING:
            v8 = (char *)this + 296;
            break;
          case SLEEPING_DEEPLY:
            v8 = (char *)this + 320;
            break;
          case REMOVING:
            v8 = (char *)this + 344;
            break;
          default:
            v8 = (char *)this + 272;
            break;
        }
        v27 = AssemblyState;
        switch ( newState )
        {
          case RECURSIVE_WAKE_PENDING:
            v9 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 224);
            break;
          case WAKE_PENDING:
            v9 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 248);
            break;
          case SLEEPING_CHECKING:
            v9 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 296);
            break;
          case SLEEPING_DEEPLY:
            v9 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 320);
            break;
          case REMOVING:
            v9 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 344);
            break;
          default:
            v9 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 272);
            break;
        }
        v10 = (std::__tree_node_base<void *> *)*((_QWORD *)v8 + 1);
        if ( v10 )
        {
          v11 = (std::__tree_node_base<void *> *)(v8 + 8);
          v12 = (std::__tree_node_base<void *> *)*((_QWORD *)v8 + 1);
          do
          {
            if ( v12[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a )
              v11 = v12;
            v12 = (std::__tree_node_base<void *> *)*((_QWORD *)&v12->__left_
                                                   + (v12[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a));
          }
          while ( v12 );
          if ( v11 != (std::__tree_node_base<void *> *)(v8 + 8)
            && v11[1].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a )
          {
            p_left = &v11->__right_->__left_;
            if ( p_left )
            {
              do
              {
                v14 = p_left;
                p_left = (_QWORD *)*p_left;
              }
              while ( p_left );
            }
            else
            {
              v14 = &v11->__parent_->__left_;
              if ( (std::__tree_node_base<void *> *)*v14 != v11 )
              {
                p_parent = &v11->__parent_;
                do
                {
                  v16 = *p_parent;
                  v14 = &v16[2].__left_->__left_;
                  v17 = *v14 == (_QWORD)v16;
                  p_parent = &v16[2].__left_;
                }
                while ( !v17 );
              }
            }
            if ( *(std::__tree_node_base<void *> **)v8 == v11 )
              *(_QWORD *)v8 = v14;
            --*((_QWORD *)v8 + 2);
            std::__tree_remove<std::__tree_node_base<void *> *>(v10, v11);
            operator delete(v11);
          }
        }
        left = v9[1].__left_;
        if ( left )
        {
          v19 = &v9[1].__left_;
          v20 = left[4].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a;
          if ( left[4].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a )
            goto LABEL_40;
          while ( 1 )
          {
            v21 = &left->__left_->__left_;
            v19 = &left->__left_;
            if ( !left->__left_ )
              break;
            while ( 1 )
            {
              left = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v21;
              v20 = v21[4] < (unsigned __int64)a;
              if ( v21[4] > (unsigned __int64)a )
                break;
LABEL_40:
              if ( v20 )
              {
                v19 = &left[1].__left_;
                v21 = &left[1].__left_->__left_;
                if ( v21 )
                  continue;
              }
              goto LABEL_45;
            }
          }
        }
        else
        {
          left = v9 + 1;
        }
        v19 = &left->__left_;
LABEL_45:
        if ( !*v19 )
        {
          v22 = (std::__tree_node_base<void *> *)operator new(0x28u);
          v22[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a;
          *(_OWORD *)&v22->__left_ = 0;
          v22->__parent_ = left;
          *v19 = v22;
          v23 = v9->__left_->__left_;
          if ( v23 )
          {
            v9->__left_ = v23;
            v22 = *v19;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v9[1].__left_, v22);
          ++v9[2].__left_;
        }
        a->state = newState;
        if ( newState == REMOVING || newState == ANCHORED )
          RBX::Primitive::updateAssemblyContactsOnAnchor(a, *((RBX::World **)this + 3));
        if ( (newState | 1) != 5 && (v27 | 1) == 5 )
        {
          AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
          RBX::Primitive::zeroVelocity(AssemblyPrimitive);
          RBX::Assembly::wakeUp(a, -1);
          v25 = *((_QWORD *)RBX::Assembly::getAssemblyPrimitive(a) + 25);
          v26 = *(_QWORD *)(v25 + 64);
          if ( v26 )
          {
            if ( *(_BYTE *)(v26 + 1) )
              RBX::Solver::SolverRigidBody::update(*(RBX::Solver::SolverRigidBody **)(v25 + 64));
            *(_OWORD *)(v26 + 264) = 0;
            *(_QWORD *)(v26 + 280) = 0;
          }
        }
        RBX::SleepStage::updateAssemblyInKernel(this, newState, a);
      }
    }
  }
  *((_BYTE *)this + 213) = 0;
}


// Address: 0x1e45420 | Name: _ZN3RBX10SleepStage11isAffectingEPNS_4EdgeE
bool __fastcall RBX::SleepStage::isAffecting(RBX::SleepStage *this, RBX::Edge *e)
{
  return 1;
}


// Address: 0x1e45430 | Name: _ZN3RBX10SleepStage16changeJointStateEPNS_5JointENS_3Sim9EdgeStateE
void __fastcall RBX::SleepStage::changeJointState(RBX::SleepStage *this, RBX::Joint *j, RBX::Sim::EdgeState newState)
{
  RBX::Sim::EdgeState edgeState; // eax
  std::__tree_node_base<void *> *v6; // r12
  std::__tree_node_base<void *> *v7; // rdi
  std::__tree_node_base<void *> *v8; // rbp
  std::__tree_node_base<void *> *v9; // rax
  _QWORD *p_left; // rcx
  _QWORD *v11; // rax
  std::__tree_node_base<void *> *p_right; // rbp
  bool v13; // cf
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_node_base<void *> *v15; // rax
  __int64 v16; // rcx
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *>::__parent_pointer v18; // rcx
  bool v19; // zf

  edgeState = j->edgeState;
  if ( (newState == STEPPING) == (edgeState == STEPPING) )
    goto LABEL_37;
  v6 = (std::__tree_node_base<void *> *)((char *)this + 376);
  v7 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 47);
  if ( edgeState != STEPPING )
  {
    if ( v7 )
    {
      p_right = (std::__tree_node_base<void *> *)((char *)this + 376);
      v13 = v7[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)j;
      if ( v7[1].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)j )
        goto LABEL_19;
      while ( 1 )
      {
        left = v7->__left_;
        p_right = v7;
        if ( !v7->__left_ )
          break;
        while ( 1 )
        {
          v7 = left;
          v13 = left[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)j;
          if ( left[1].__left_ > (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)j )
            break;
LABEL_19:
          if ( v13 )
          {
            p_right = (std::__tree_node_base<void *> *)&v7->__right_;
            left = v7->__right_;
            if ( left )
              continue;
          }
          v6 = v7;
          if ( p_right->__left_ )
            goto LABEL_29;
          goto LABEL_26;
        }
      }
      v6 = v7;
      p_right = v7;
      if ( v7->__left_ )
        goto LABEL_29;
    }
    else
    {
      p_right = v6;
      if ( v6->__left_ )
      {
LABEL_29:
        (*(void (__fastcall **)(_QWORD, RBX::Joint *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), j);
        goto LABEL_37;
      }
    }
LABEL_26:
    v15 = (std::__tree_node_base<void *> *)operator new(0x28u);
    v15[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)j;
    *(_OWORD *)&v15->__left_ = 0;
    v15->__parent_ = v6;
    p_right->__left_ = v15;
    v16 = **((_QWORD **)this + 46);
    if ( v16 )
    {
      *((_QWORD *)this + 46) = v16;
      v15 = p_right->__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 47),
      v15);
    ++*((_QWORD *)this + 48);
    goto LABEL_29;
  }
  if ( v7 )
  {
    v8 = v6;
    v9 = v7;
    do
    {
      if ( v9[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)j )
        v8 = v9;
      v9 = (std::__tree_node_base<void *> *)*((_QWORD *)&v9->__left_
                                            + (v9[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)j));
    }
    while ( v9 );
    if ( v8 != v6 && v8[1].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)j )
    {
      p_left = &v8->__right_->__left_;
      if ( p_left )
      {
        do
        {
          v11 = p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v11 = &v8->__parent_->__left_;
        if ( (std::__tree_node_base<void *> *)*v11 != v8 )
        {
          p_parent = &v8->__parent_;
          do
          {
            v18 = *p_parent;
            v11 = &v18[2].__left_->__left_;
            v19 = *v11 == (_QWORD)v18;
            p_parent = &v18[2].__left_;
          }
          while ( !v19 );
        }
      }
      if ( *((std::__tree_node_base<void *> **)this + 46) == v8 )
        *((_QWORD *)this + 46) = v11;
      --*((_QWORD *)this + 48);
      std::__tree_remove<std::__tree_node_base<void *> *>(v7, v8);
      operator delete(v8);
    }
  }
  (*(void (__fastcall **)(_QWORD, RBX::Joint *))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), j);
LABEL_37:
  j->edgeState = newState;
}


// Address: 0x1e45610 | Name: _ZN3RBX10SleepStage19computeContactStateEbbbb
RBX::Sim::EdgeState __fastcall RBX::SleepStage::computeContactState(
        RBX::SleepStage *this,
        bool assembliesMoving,
        bool inContact,
        bool canCollide,
        bool wasTouching)
{
  RBX::Sim::EdgeState v5; // ecx
  RBX::Sim::EdgeState result; // eax

  if ( assembliesMoving )
  {
    v5 = 2 * canCollide + 1;
    result = STEPPING;
    if ( inContact )
      return v5;
  }
  else
  {
    result = 2 * canCollide + 2;
    if ( !wasTouching )
      result = SLEEPING;
    if ( !inContact )
      return SLEEPING;
  }
  return result;
}


// Address: 0x1e45640 | Name: _ZN3RBX10SleepStage9wakeEventEPNS_4EdgeE
void __fastcall RBX::SleepStage::wakeEvent(RBX::SleepStage *this, RBX::Edge *e)
{
  RBX::Assembly *PrimitiveAssembly; // rbx
  RBX::Assembly *v3; // rbx

  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(e->prim0);
  if ( (unsigned int)RBX::Assembly::getAssemblyState(PrimitiveAssembly) >= SLEEPING_CHECKING )
    RBX::SleepStage::changeAssemblyState(this, PrimitiveAssembly, WAKE_PENDING);
  v3 = RBX::Assembly::getPrimitiveAssembly(e->prim1);
  if ( (unsigned int)RBX::Assembly::getAssemblyState(v3) >= SLEEPING_CHECKING )
    RBX::SleepStage::changeAssemblyState(this, v3, WAKE_PENDING);
}


// Address: 0x1e456b0 | Name: _ZN3RBX10SleepStage9wakeEventEPNS_8AssemblyE
void __fastcall RBX::SleepStage::wakeEvent(RBX::SleepStage *this, RBX::Assembly *a)
{
  if ( (unsigned int)RBX::Assembly::getAssemblyState(a) >= SLEEPING_CHECKING )
    RBX::SleepStage::changeAssemblyState(this, a, WAKE_PENDING);
}


// Address: 0x1e456f0 | Name: _ZN3RBX10SleepStage18recursiveWakeEventEPNS_8AssemblyE
void __fastcall RBX::SleepStage::recursiveWakeEvent(RBX::SleepStage *this, RBX::Assembly *a)
{
  if ( (unsigned int)RBX::Assembly::getAssemblyState(a) >= WAKE_PENDING )
    RBX::SleepStage::changeAssemblyState(this, a, RECURSIVE_WAKE_PENDING);
}


// Address: 0x1e45730 | Name: _ZN3RBX18highVelocityVectorERKN3G3D7Vector3Ef
bool __fastcall RBX::highVelocityVector(const RBX::Vector3 *v, float a2, float max)
{
  bool result; // al

  result = 1;
  if ( fabs(v->x) <= a2 && fabs(v->y) <= a2 )
    return fabs(v->z) > a2;
  return result;
}


// Address: 0x1e45770 | Name: _ZN3RBX10SleepStage24onExternalTickleAssemblyEPNS_8AssemblyEb
void __fastcall RBX::SleepStage::onExternalTickleAssembly(
        RBX::SleepStage *this,
        RBX::Assembly *assembly,
        bool recursive)
{
  RBX::IStage *currentStage; // rdi
  int v6; // ebx
  int v7; // edx

  if ( this )
  {
    currentStage = assembly->currentStage;
    if ( currentStage )
    {
      v6 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      if ( v6 >= (*(int (__fastcall **)(RBX::SleepStage *))(*(_QWORD *)this + 16LL))(this) )
      {
        v7 = 1;
        if ( recursive )
          v7 = depthLeft;
        RBX::World::wakeAssemblyExternal(*((RBX::World **)this + 3), assembly, v7);
      }
    }
  }
}


// Address: 0x1e457e0 | Name: _ZN3RBX10SleepStage15onAssemblyAddedEPNS_8AssemblyE
void __fastcall RBX::SleepStage::onAssemblyAdded(RBX::SleepStage *this, RBX::Assembly *assembly)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v6; // rbx
  std::__tree_node_base<void *> **v7; // r12
  bool v8; // cf
  _QWORD *p_left; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *v10; // rbx
  std::__tree_node_base<void *> **v11; // r12
  bool v12; // cf
  _QWORD *v13; // rax
  std::__tree_node_base<void *> *v14; // rax
  __int64 v15; // rcx
  std::__tree_node_base<void *> *v16; // rax
  __int64 v17; // rcx

  v2 = *((_QWORD *)RBX::Assembly::getAssemblyPrimitive(assembly) + 25);
  v3 = *(_QWORD *)(v2 + 64);
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 1) )
      RBX::Solver::SolverRigidBody::update(*(RBX::Solver::SolverRigidBody **)(v2 + 64));
    _mm_storel_ps(
      (double *)(v3 + 240),
      _mm_shuffle_ps(_mm_shuffle_ps((__m128)*(unsigned int *)(v3 + 236), (__m128)0LL, 0), (__m128)0LL, 226));
    *(_OWORD *)(v3 + 248) = 0;
  }
  v4 = *((_QWORD *)RBX::Assembly::getAssemblyPrimitive(assembly) + 25);
  v5 = *(_QWORD *)(v4 + 64);
  if ( v5 )
  {
    if ( *(_BYTE *)(v5 + 1) )
      RBX::Solver::SolverRigidBody::update(*(RBX::Solver::SolverRigidBody **)(v4 + 64));
    *(_OWORD *)(v5 + 264) = 0;
    *(_QWORD *)(v5 + 280) = 0;
  }
  RBX::IPipelined::putInStage(assembly, (RBX::IStage *)this);
  if ( *((_BYTE *)RBX::Assembly::getAssemblyPrimitive(assembly) + 597) )
  {
    RBX::Assembly::reset(assembly, SLEEPING_CHECKING);
    v6 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)*((_QWORD *)this + 38);
    if ( v6 )
    {
      v7 = (std::__tree_node_base<void *> **)((char *)this + 304);
      v8 = v6[4].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)assembly;
      if ( v6[4].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)assembly )
        goto LABEL_16;
      while ( 1 )
      {
        p_left = &v6->__left_->__left_;
        v7 = &v6->__left_;
        if ( !v6->__left_ )
          break;
        while ( 1 )
        {
          v6 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
          v8 = p_left[4] < (unsigned __int64)assembly;
          if ( p_left[4] > (unsigned __int64)assembly )
            break;
LABEL_16:
          if ( v8 )
          {
            v7 = &v6[1].__left_;
            p_left = &v6[1].__left_->__left_;
            if ( p_left )
              continue;
          }
          if ( *v7 )
            return;
          goto LABEL_31;
        }
      }
    }
    else
    {
      v6 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 304);
    }
    v7 = &v6->__left_;
    if ( !v6->__left_ )
    {
LABEL_31:
      v14 = (std::__tree_node_base<void *> *)operator new(0x28u);
      v14[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)assembly;
      *(_OWORD *)&v14->__left_ = 0;
      v14->__parent_ = v6;
      *v7 = v14;
      v15 = **((_QWORD **)this + 37);
      if ( v15 )
      {
        *((_QWORD *)this + 37) = v15;
        v14 = *v7;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 38),
        v14);
      ++*((_QWORD *)this + 39);
    }
  }
  else
  {
    RBX::Assembly::reset(assembly, WAKE_PENDING);
    RBX::Assembly::wakeUp(assembly, depthLeft);
    RBX::ContactManager::resetTraversedAssemblies(*(RBX::ContactManager **)(*((_QWORD *)this + 3) + 784LL));
    v10 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)*((_QWORD *)this + 32);
    if ( v10 )
    {
      v11 = (std::__tree_node_base<void *> **)((char *)this + 256);
      v12 = v10[4].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)assembly;
      if ( v10[4].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)assembly )
        goto LABEL_26;
      while ( 1 )
      {
        v13 = &v10->__left_->__left_;
        v11 = &v10->__left_;
        if ( !v10->__left_ )
          break;
        while ( 1 )
        {
          v10 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v13;
          v12 = v13[4] < (unsigned __int64)assembly;
          if ( v13[4] > (unsigned __int64)assembly )
            break;
LABEL_26:
          if ( v12 )
          {
            v11 = &v10[1].__left_;
            v13 = &v10[1].__left_->__left_;
            if ( v13 )
              continue;
          }
          goto LABEL_36;
        }
      }
    }
    else
    {
      v10 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 256);
    }
    v11 = &v10->__left_;
LABEL_36:
    if ( !*v11 )
    {
      v16 = (std::__tree_node_base<void *> *)operator new(0x28u);
      v16[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)assembly;
      *(_OWORD *)&v16->__left_ = 0;
      v16->__parent_ = v10;
      *v11 = v16;
      v17 = **((_QWORD **)this + 31);
      if ( v17 )
      {
        *((_QWORD *)this + 31) = v17;
        v16 = *v11;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 32),
        v16);
      ++*((_QWORD *)this + 33);
    }
  }
}


// Address: 0x1e45a50 | Name: _ZN3RBX10SleepStage18onAssemblyRemovingEPNS_8AssemblyE
void __fastcall RBX::SleepStage::onAssemblyRemoving(RBX::SleepStage *this, RBX::Assembly *assembly)
{
  std::__tree_node_base<void *> *v3; // rdi
  std::__tree_node_base<void *> *v4; // rbx
  std::__tree_node_base<void *> *v5; // rcx
  _QWORD *p_left; // rcx
  _QWORD *v7; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *>::__parent_pointer v9; // rcx
  bool v10; // zf

  RBX::SleepStage::changeAssemblyState(this, assembly, REMOVING);
  v3 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 44);
  if ( v3 )
  {
    v4 = (std::__tree_node_base<void *> *)((char *)this + 352);
    v5 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 44);
    do
    {
      if ( v5[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)assembly )
        v4 = v5;
      v5 = (std::__tree_node_base<void *> *)*((_QWORD *)&v5->__left_
                                            + (v5[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)assembly));
    }
    while ( v5 );
    if ( v4 != (std::__tree_node_base<void *> *)((char *)this + 352)
      && v4[1].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)assembly )
    {
      p_left = &v4->__right_->__left_;
      if ( p_left )
      {
        do
        {
          v7 = p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v7 = &v4->__parent_->__left_;
        if ( (std::__tree_node_base<void *> *)*v7 != v4 )
        {
          p_parent = &v4->__parent_;
          do
          {
            v9 = *p_parent;
            v7 = &v9[2].__left_->__left_;
            v10 = *v7 == (_QWORD)v9;
            p_parent = &v9[2].__left_;
          }
          while ( !v10 );
        }
      }
      if ( *((std::__tree_node_base<void *> **)this + 43) == v4 )
        *((_QWORD *)this + 43) = v7;
      --*((_QWORD *)this + 45);
      std::__tree_remove<std::__tree_node_base<void *> *>(v3, v4);
      operator delete(v4);
    }
  }
  RBX::IPipelined::removeFromStage(assembly, (RBX::IStage *)this);
  RBX::Assembly::reset(assembly, ANCHORED);
}


// Address: 0x1e45b40 | Name: _ZN3RBX10SleepStage11onEdgeAddedEPNS_4EdgeE
void __fastcall RBX::SleepStage::onEdgeAdded(RBX::SleepStage *this, RBX::Edge *e)
{
  e->throttleType = RBX::Assembly::computeCanThrottle(e);
  RBX::IPipelined::putInStage(e, (RBX::IStage *)this);
  e->edgeState = SLEEPING;
  RBX::SleepStage::changeJointState(this, (RBX::Joint *)e, STEPPING);
}


// Address: 0x1e45b90 | Name: _ZN3RBX10SleepStage14onEdgeRemovingEPNS_4EdgeE
void __fastcall RBX::SleepStage::onEdgeRemoving(RBX::SleepStage *this, RBX::Edge *e)
{
  RBX::Assembly *PrimitiveAssembly; // r15
  RBX::Assembly *v3; // r15

  if ( e->edgeState == SLEEPING )
  {
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(e->prim0);
    if ( (unsigned int)RBX::Assembly::getAssemblyState(PrimitiveAssembly) >= SLEEPING_CHECKING )
      RBX::SleepStage::changeAssemblyState(this, PrimitiveAssembly, WAKE_PENDING);
    v3 = RBX::Assembly::getPrimitiveAssembly(e->prim1);
    if ( (unsigned int)RBX::Assembly::getAssemblyState(v3) >= SLEEPING_CHECKING )
      RBX::SleepStage::changeAssemblyState(this, v3, WAKE_PENDING);
  }
  else
  {
    RBX::SleepStage::changeJointState(this, (RBX::Joint *)e, SLEEPING);
  }
  *(_QWORD *)&e->edgeState = 0x300000000LL;
  RBX::IPipelined::removeFromStage(e, (RBX::IStage *)this);
}


// Address: 0x1e45c30 | Name: _ZN3RBX10SleepStage9getMetricENS_11IWorldStage10MetricTypeE
int __fastcall RBX::SleepStage::getMetric(RBX::SleepStage *this, RBX::IWorldStage::MetricType metricType)
{
  if ( metricType == NUM_TOUCHING_CONTACTS )
    return *((_DWORD *)this + 52);
  if ( metricType == NUM_STEPPING_CONTACTS )
    return 0;
  if ( metricType )
    return (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2));
  return *((_DWORD *)this + 51);
}


// Address: 0x1e47670 | Name: _GLOBAL__sub_I_SleepStage.cpp
void __cdecl GLOBAL__sub_I_SleepStage_cpp()
{
  qword_2AAFFB8 = (__int64)boost::system::generic_category();
  qword_2AAFFC0 = (__int64)boost::system::generic_category();
  qword_2AAFFC8 = (__int64)boost::system::system_category();
  stru_2AAFFD0.value = 0;
  stru_2AAFFD0.name = "PGSWakeOtherAssemblyForJoints";
  dword_2AAFFE0 = FLog::RegisterFlag("PGSWakeOtherAssemblyForJoints", &stru_2AAFFD0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAFFE8.value = 0;
  stru_2AAFFE8.name = "PGSWakeOtherIfOneAssemblyIsAwake";
  dword_2AAFFF8 = FLog::RegisterFlag(
                    "PGSWakeOtherIfOneAssemblyIsAwake",
                    &stru_2AAFFE8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


