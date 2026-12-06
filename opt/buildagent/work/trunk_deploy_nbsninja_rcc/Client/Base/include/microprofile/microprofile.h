// Address: 0x27a0940 | Name: _Z20MicroProfileGetTokenPKcS0_j21MicroProfileTokenType
MicroProfileToken __fastcall MicroProfileGetToken(
        const char *pGroup,
        const char *pName,
        uint32_t nColor,
        MicroProfileTokenType Type)
{
  std::recursive_mutex *v5; // rbp
  MicroProfileToken Token; // r12
  uint16_t Group; // ax
  unsigned __int16 nTotalTimers; // dx
  __int64 v10; // r12
  uint32_t nMaxTimerNameLen; // ebp
  uint32_t nMaxGroupSize; // r14d
  uint32_t v13; // eax
  __int64 v14; // rbp
  unsigned int v15; // eax
  size_t v16; // r14
  uint32_t v17; // edx
  uint32_t v18; // ecx
  char v19; // cl
  const char *v20; // rbx
  char v21; // al
  char v22; // cl
  const char *v23; // r15
  std::recursive_mutex *v24; // r12
  char v25; // [rsp+3h] [rbp-55h]
  __int64 v27; // [rsp+8h] [rbp-50h]
  MicroProfileToken v28; // [rsp+10h] [rbp-48h]
  uint32_t v29; // [rsp+18h] [rbp-40h]
  std::recursive_mutex *v30; // [rsp+20h] [rbp-38h]

  MicroProfileInit();
  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v24 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v24);
    qword_2CE4130 = v24;
    __cxa_guard_release(&byte_2CE4138);
  }
  v5 = qword_2CE4130;
  v25 = byte_2CD7A58;
  if ( byte_2CD7A58 == 1 )
    std::recursive_mutex::lock(qword_2CE4130);
  Token = MicroProfileFindToken(pGroup, pName);
  if ( Token )
  {
    if ( v25 )
      goto LABEL_6;
  }
  else
  {
    if ( g_MicroProfile.nTotalTimers == 1024 )
    {
      Token = 0;
      if ( !v25 )
        return Token;
      goto LABEL_6;
    }
    Group = MicroProfileGetGroup(pGroup, Type);
    nTotalTimers = g_MicroProfile.nTotalTimers;
    v29 = Group;
    ++g_MicroProfile.nTotalTimers;
    v27 = nTotalTimers;
    v28 = nTotalTimers | (unsigned __int64)(0x10000LL << Group);
    v10 = Group;
    v30 = v5;
    nMaxTimerNameLen = g_MicroProfile.GroupInfo[v10].nMaxTimerNameLen;
    nMaxGroupSize = g_MicroProfile.GroupInfo[v10].nNumTimers + 1;
    g_MicroProfile.GroupInfo[v10].nNumTimers = nMaxGroupSize;
    v13 = strlen(pName);
    if ( nMaxTimerNameLen > v13 )
      v13 = nMaxTimerNameLen;
    g_MicroProfile.GroupInfo[v10].nMaxTimerNameLen = v13;
    Token = v28;
    if ( g_MicroProfile.nMaxGroupSize > nMaxGroupSize )
      nMaxGroupSize = g_MicroProfile.nMaxGroupSize;
    g_MicroProfile.nMaxGroupSize = nMaxGroupSize;
    v14 = v27;
    g_MicroProfile.TimerInfo[v27].nToken = v28;
    v15 = strlen(pName);
    v16 = 63;
    if ( v15 < 0x3F )
      v16 = v15;
    memcpy(g_MicroProfile.TimerInfo[v14].pName, pName, v16);
    v17 = v29;
    v18 = nColor;
    if ( nColor == -1 )
    {
      v19 = *pGroup;
      if ( *pGroup )
      {
        v20 = pGroup + 1;
        v21 = 5;
        do
        {
          v21 = (33 * v21) ^ v19;
          v19 = *v20++;
        }
        while ( v19 );
      }
      else
      {
        v21 = 5;
      }
      v22 = *pName;
      if ( *pName )
      {
        v23 = pName + 1;
        do
        {
          v21 = (33 * v21) ^ v22;
          v22 = *v23++;
        }
        while ( v22 );
      }
      v18 = dword_5F7110[v21 & 0x1F];
      v17 = v29;
    }
    g_MicroProfile.TimerInfo[v14].pName[v16] = 0;
    g_MicroProfile.TimerInfo[v14].nNameLen = v16;
    g_MicroProfile.TimerInfo[v14].nColor = v18 & 0xFFFFFF;
    g_MicroProfile.TimerInfo[v14].nGroupIndex = v17;
    g_MicroProfile.TimerInfo[v14].nTimerIndex = v27;
    *((_BYTE *)&stru_19878.r_offset + (_QWORD)&g_MicroProfile + v27) = v17;
    v5 = v30;
    if ( v25 )
LABEL_6:
      std::recursive_mutex::unlock(v5);
  }
  return Token;
}


// Address: 0x27a0c00 | Name: _Z20MicroProfileGetMutexv
std::recursive_mutex *__cdecl MicroProfileGetMutex()
{
  std::recursive_mutex *v1; // rbx

  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v1 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v1);
    qword_2CE4130 = v1;
    __cxa_guard_release(&byte_2CE4138);
  }
  return qword_2CE4130;
}


// Address: 0x27a0c80 | Name: _Z15MicroProfileGetv
MicroProfile *__cdecl MicroProfileGet()
{
  return &g_MicroProfile;
}


// Address: 0x27a0c90 | Name: _Z16MicroProfileInitv
void __cdecl MicroProfileInit()
{
  std::recursive_mutex *v0; // r14
  char v1; // r12
  __int64 i; // rax
  __int64 j; // rax
  int64_t v4; // rax
  __int64 k; // rcx
  __int64 v6; // rax
  MicroProfileThreadLog *v7; // r15
  MicroProfile *v8; // rbp
  unsigned __int64 v9; // r13
  MicroProfileThreadLog **v10; // rbp
  std::recursive_mutex *v11; // rbx
  struct timespec tp; // [rsp+8h] [rbp-40h] BYREF

  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v11 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v11);
    qword_2CE4130 = v11;
    __cxa_guard_release(&byte_2CE4138);
  }
  v0 = qword_2CE4130;
  v1 = byte_2CD7A58;
  if ( byte_2CD7A58 == 1 )
  {
    std::recursive_mutex::lock(qword_2CE4130);
    if ( byte_2CD7A59 )
    {
LABEL_4:
      if ( !v1 )
        return;
      goto LABEL_5;
    }
  }
  else if ( byte_2CD7A59 )
  {
    goto LABEL_4;
  }
  byte_2CD7A59 = 1;
  memset(&g_MicroProfile, 0, sizeof(g_MicroProfile));
  g_MicroProfile.nMemUsage = 1227880;
  for ( i = 2308; i != 6724; i += 552 )
  {
    *((_BYTE *)&g_MicroProfile + i - 460) = 0;
    *((_BYTE *)&g_MicroProfile + i - 368) = 0;
    *((_BYTE *)&g_MicroProfile + i - 276) = 0;
    *((_BYTE *)&g_MicroProfile + i - 184) = 0;
    *((_BYTE *)&g_MicroProfile + i - 92) = 0;
    *((_BYTE *)&g_MicroProfile.nTotalTimers + i) = 0;
  }
  g_MicroProfile.CategoryInfo[0].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[1].pName[0] = 0;
  g_MicroProfile.CategoryInfo[1].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[2].pName[0] = 0;
  g_MicroProfile.CategoryInfo[2].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[3].pName[0] = 0;
  g_MicroProfile.CategoryInfo[3].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[4].pName[0] = 0;
  g_MicroProfile.CategoryInfo[4].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[5].pName[0] = 0;
  g_MicroProfile.CategoryInfo[5].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[6].pName[0] = 0;
  g_MicroProfile.CategoryInfo[6].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[7].pName[0] = 0;
  g_MicroProfile.CategoryInfo[7].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[8].pName[0] = 0;
  g_MicroProfile.CategoryInfo[8].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[9].pName[0] = 0;
  g_MicroProfile.CategoryInfo[9].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[10].pName[0] = 0;
  g_MicroProfile.CategoryInfo[10].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[11].pName[0] = 0;
  g_MicroProfile.CategoryInfo[11].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[12].pName[0] = 0;
  g_MicroProfile.CategoryInfo[12].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[13].pName[0] = 0;
  g_MicroProfile.CategoryInfo[13].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[14].pName[0] = 0;
  g_MicroProfile.CategoryInfo[14].nGroupMask = 0;
  g_MicroProfile.CategoryInfo[15].pName[0] = 0;
  g_MicroProfile.CategoryInfo[15].nGroupMask = 0;
  strcpy(g_MicroProfile.CategoryInfo[0].pName, "default");
  g_MicroProfile.nCategoryCount = 1;
  for ( j = 6568; j != 104872; j += 384 )
  {
    *((_BYTE *)&g_MicroProfile + j - 288) = 0;
    *((_BYTE *)&g_MicroProfile + j - 192) = 0;
    *((_BYTE *)&g_MicroProfile + j - 96) = 0;
    *((_BYTE *)&g_MicroProfile.nTotalTimers + j) = 0;
  }
  g_MicroProfile.nGroupCount = 0;
  clock_gettime(1, &tp);
  g_MicroProfile.nAggregateFlipTick = tp.tv_nsec + 1000000000 * tp.tv_sec;
  g_MicroProfile.nBars = 22;
  g_MicroProfile.nActiveGroup = 0;
  g_MicroProfile.nActiveBars = 0;
  *(_QWORD *)&g_MicroProfile.nAllGroupsWanted = 0x100000000LL;
  g_MicroProfile.nActiveGroupWanted = 0;
  *(_OWORD *)&g_MicroProfile.nForceEnableGroup = 0;
  g_MicroProfile.nAggregateFlip = 60;
  g_MicroProfile.nTotalTimers = 0;
  g_MicroProfile.Graph[0].nToken = 0;
  g_MicroProfile.Graph[1].nToken = 0;
  g_MicroProfile.Graph[2].nToken = 0;
  g_MicroProfile.Graph[3].nToken = 0;
  g_MicroProfile.Graph[4].nToken = 0;
  g_MicroProfile.nRunning = 1;
  *(_QWORD *)&g_MicroProfile.fReferenceTime = 0x3CF5C8D9420551ECLL;
  clock_gettime(1, &tp);
  v4 = tp.tv_nsec + 1000000000 * tp.tv_sec;
  for ( k = 0; k != 512; k += 2 )
  {
    *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + k * 152) = v4;
    g_MicroProfile.Frames[k].nFrameStartGpu = 0;
    g_MicroProfile.Frames[k].nFrameStartGpuTimer = -1;
    g_MicroProfile.Frames[k + 1].nFrameStartCpu = v4;
    g_MicroProfile.Frames[k + 1].nFrameStartGpu = 0;
    *(_DWORD *)((char *)&stru_89C10.r_offset + (_QWORD)&g_MicroProfile + k * 152) = -1;
  }
  g_MicroProfile.nCounterHistoryPut = 0;
  v6 = -512;
  do
  {
    *(_OWORD *)((char *)&stru_12BC28.r_offset + (_QWORD)&g_MicroProfile + 8 * v6) = xmmword_3E49C0;
    *(_OWORD *)(&g_MicroProfile.GPU.Flip + v6) = xmmword_3E49C0;
    *(_OWORD *)&g_MicroProfile.nCounterMin[v6] = xmmword_3E7F80;
    *(_OWORD *)((char *)&stru_12AC38.r_offset + (_QWORD)&g_MicroProfile + 8 * v6) = xmmword_3E7F80;
    *(_OWORD *)(&g_MicroProfile.GPU.GetTimeStamp + v6) = xmmword_3E49C0;
    *(_OWORD *)((char *)&stru_12BC58.r_offset + (_QWORD)&g_MicroProfile + 8 * v6) = xmmword_3E49C0;
    *(_OWORD *)&g_MicroProfile.nCounterMin[v6 + 4] = xmmword_3E7F80;
    *(_OWORD *)&g_MicroProfile.nCounterMin[v6 + 6] = xmmword_3E7F80;
    v6 += 8;
  }
  while ( v6 );
  g_MicroProfile.nGpuFrameTimer = -1;
  v7 = 0;
  v8 = &g_MicroProfile;
  v9 = 0;
  while ( 1 )
  {
    if ( !v8->Pool[0] )
    {
      v10 = &g_MicroProfile.Pool[v9];
      goto LABEL_27;
    }
    if ( !v8->Pool[1] )
    {
      v9 |= 1u;
      v10 = &g_MicroProfile.Pool[v9];
      goto LABEL_27;
    }
    if ( !*(unsigned __int64 *)((char *)&stru_89A60.r_offset + (_QWORD)v8) )
    {
      v9 |= 2u;
      v10 = &g_MicroProfile.Pool[v9];
      goto LABEL_27;
    }
    if ( !v8->Pool[3] )
      break;
    v9 += 4LL;
    v8 = (MicroProfile *)((char *)v8 + 32);
    if ( v9 >= 0x20 )
      goto LABEL_28;
  }
  LODWORD(v9) = v9 + 3;
  v10 = &v8->Pool[3];
LABEL_27:
  v7 = (MicroProfileThreadLog *)operator new(0x540u);
  g_MicroProfile.nMemUsage += 1344;
  *v10 = v7;
  memset(v7, 0, sizeof(MicroProfileThreadLog));
  v7->nLogIndex = v9;
  *(_DWORD *)v7->ThreadName = 5591111;
  v7->nThreadId = syscall(186, NAN, -0.0);
  v7->gpuLogEnabled = 1;
LABEL_28:
  g_MicroProfileGpuLog = v7;
  *(_QWORD *)&v7->nGpu = 1;
  if ( v1 )
LABEL_5:
    std::recursive_mutex::unlock(v0);
}


// Address: 0x27a11e0 | Name: _Z27MicroProfileCreateThreadLogPKc
MicroProfileThreadLog *__fastcall MicroProfileCreateThreadLog(const char *pName)
{
  MicroProfileThreadLog *v1; // r15
  int v2; // ecx
  MicroProfile *v3; // rbx
  __int64 v4; // r12
  bool v5; // cf
  MicroProfileThreadLog **v6; // rbx
  int v7; // eax
  size_t v8; // rbx

  v1 = 0;
  v2 = 3;
  v3 = &g_MicroProfile;
  LODWORD(v4) = 0;
  while ( 1 )
  {
    if ( !v3->Pool[0] )
    {
      v6 = &g_MicroProfile.Pool[(unsigned int)v4];
      goto LABEL_12;
    }
    if ( !v3->Pool[1] )
    {
      v4 = (unsigned int)v4 | 1;
      v6 = &g_MicroProfile.Pool[v4];
      goto LABEL_12;
    }
    if ( !*(unsigned __int64 *)((char *)&stru_89A60.r_offset + (_QWORD)v3) )
    {
      v4 = (unsigned int)v4 | 2;
      v6 = &g_MicroProfile.Pool[v4];
      goto LABEL_12;
    }
    if ( !v3->Pool[3] )
      break;
    LODWORD(v4) = v4 + 4;
    v3 = (MicroProfile *)((char *)v3 + 32);
    v5 = (unsigned int)(v2 + 1) < 0x20;
    v2 += 4;
    if ( !v5 )
      return v1;
  }
  v6 = &v3->Pool[3];
  LODWORD(v4) = v2;
LABEL_12:
  v1 = (MicroProfileThreadLog *)operator new(0x540u);
  g_MicroProfile.nMemUsage += 1344;
  *v6 = v1;
  memset(v1, 0, sizeof(MicroProfileThreadLog));
  v1->nLogIndex = v4;
  v7 = strlen(pName);
  v8 = 63;
  if ( v7 < 63 )
    v8 = v7;
  memcpy(v1->ThreadName, pName, v8);
  v1->ThreadName[v8] = 0;
  v1->nThreadId = syscall(186);
  v1->gpuLogEnabled = 1;
  return v1;
}


// Address: 0x27a1310 | Name: _Z20MicroProfileShutdownv
void __cdecl MicroProfileShutdown()
{
  std::recursive_mutex *v0; // rbx
  std::recursive_mutex *v1; // rbx

  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v1 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v1);
    qword_2CE4130 = v1;
    __cxa_guard_release(&byte_2CE4138);
  }
  v0 = qword_2CE4130;
  std::recursive_mutex::lock(qword_2CE4130);
  if ( g_MicroProfile.GPU.Shutdown )
  {
    g_MicroProfile.GPU.Shutdown();
    *(_OWORD *)&g_MicroProfile.GPU.GetTicksPerSecond = 0;
    *(_OWORD *)&g_MicroProfile.GPU.InsertTimer = 0;
    *(_OWORD *)&g_MicroProfile.GPU.Shutdown = 0;
  }
  std::recursive_mutex::unlock(v0);
}


// Address: 0x27a13e0 | Name: _Z25MicroProfileWebServerStopv
void __cdecl MicroProfileWebServerStop()
{
  ;
}


// Address: 0x27a13f0 | Name: _Z34MicroProfileContextSwitchTraceStopv
void __cdecl MicroProfileContextSwitchTraceStop()
{
  ;
}


// Address: 0x27a1400 | Name: _Z23MicroProfileGpuShutdownv
void __cdecl MicroProfileGpuShutdown()
{
  if ( g_MicroProfile.GPU.Shutdown )
  {
    g_MicroProfile.GPU.Shutdown();
    *(_OWORD *)&g_MicroProfile.GPU.GetTicksPerSecond = 0;
    *(_OWORD *)&g_MicroProfile.GPU.InsertTimer = 0;
    *(_OWORD *)&g_MicroProfile.GPU.Shutdown = 0;
  }
}


// Address: 0x27a1430 | Name: _Z24MicroProfileGetThreadLogv
MicroProfileThreadLog *__cdecl MicroProfileGetThreadLog()
{
  return (MicroProfileThreadLog *)__readfsqword(0xFFFFFFF0);
}


// Address: 0x27a1440 | Name: _Z26MicroProfileOnThreadCreatePKc
void __fastcall MicroProfileOnThreadCreate(const char *pThreadName)
{
  std::recursive_mutex *v1; // r15
  const char *v2; // r14
  MicroProfileThreadLog *v3; // r12
  MicroProfile *v4; // rbx
  unsigned __int64 v5; // r13
  MicroProfileThreadLog **v6; // rbx
  int v7; // eax
  size_t v8; // rbx
  std::recursive_mutex *v9; // r14

  byte_2CD7A58 = 1;
  MicroProfileInit();
  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v9 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v9);
    qword_2CE4130 = v9;
    __cxa_guard_release(&byte_2CE4138);
  }
  v1 = qword_2CE4130;
  std::recursive_mutex::lock(qword_2CE4130);
  if ( !__readfsqword(0xFFFFFFF0) )
  {
    v2 = "<Unknown>";
    if ( pThreadName )
      v2 = pThreadName;
    v3 = 0;
    v4 = &g_MicroProfile;
    v5 = 0;
    while ( 1 )
    {
      if ( !v4->Pool[0] )
      {
        v6 = &g_MicroProfile.Pool[v5];
        goto LABEL_16;
      }
      if ( !v4->Pool[1] )
      {
        v5 |= 1u;
        v6 = &g_MicroProfile.Pool[v5];
        goto LABEL_16;
      }
      if ( !*(unsigned __int64 *)((char *)&stru_89A60.r_offset + (_QWORD)v4) )
      {
        v5 |= 2u;
        v6 = &g_MicroProfile.Pool[v5];
        goto LABEL_16;
      }
      if ( !v4->Pool[3] )
        break;
      v5 += 4LL;
      v4 = (MicroProfile *)((char *)v4 + 32);
      if ( v5 >= 0x20 )
        goto LABEL_19;
    }
    LODWORD(v5) = v5 + 3;
    v6 = &v4->Pool[3];
LABEL_16:
    v3 = (MicroProfileThreadLog *)operator new(0x540u);
    g_MicroProfile.nMemUsage += 1344;
    *v6 = v3;
    memset(v3, 0, sizeof(MicroProfileThreadLog));
    v3->nLogIndex = v5;
    v7 = strlen(v2);
    v8 = 63;
    if ( v7 < 63 )
      v8 = v7;
    memcpy(v3->ThreadName, v2, v8);
    v3->ThreadName[v8] = 0;
    v3->nThreadId = syscall(186);
    v3->gpuLogEnabled = 1;
LABEL_19:
    __writefsqword(0xFFFFFFF0, (unsigned __int64)v3);
  }
  std::recursive_mutex::unlock(v1);
}


// Address: 0x27a1640 | Name: _Z24MicroProfileOnThreadExitv
void __cdecl MicroProfileOnThreadExit()
{
  std::recursive_mutex *v0; // r14
  MicroProfileThreadLog *v1; // rbx
  unsigned __int64 v2; // rax
  uint32_t *v3; // rax
  __int64 i; // rcx
  MicroProfileLogEntry *LogGpu; // rdi
  std::recursive_mutex *v6; // rbx

  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v6 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v6);
    qword_2CE4130 = v6;
    __cxa_guard_release(&byte_2CE4138);
  }
  v0 = qword_2CE4130;
  std::recursive_mutex::lock(qword_2CE4130);
  v1 = (MicroProfileThreadLog *)__readfsqword(0xFFFFFFF0);
  if ( v1 )
  {
    v2 = 0;
    while ( v1 != g_MicroProfile.Pool[v2] )
    {
      if ( v1 == g_MicroProfile.Pool[v2 + 1] )
      {
        v2 |= 1u;
        break;
      }
      if ( v1 == *(MicroProfileThreadLog **)((char *)&stru_89A60.r_offset + (_QWORD)&g_MicroProfile + 8 * v2) )
      {
        v2 |= 2u;
        break;
      }
      if ( v1 == g_MicroProfile.Pool[v2 + 3] )
      {
        v2 += 3LL;
        break;
      }
      v2 += 4LL;
      if ( v2 >= 0x20 )
      {
        v2 = -1;
        break;
      }
    }
    g_MicroProfile.Pool[(int)v2] = 0;
    v3 = &g_MicroProfile.Frames[3].nLogStart[v2];
    for ( i = 0; i != 19456; i += 152 )
    {
      v3[i - 114] = 0;
      v3[i - 76] = 0;
      v3[i - 38] = 0;
      v3[i] = 0;
    }
    if ( v1->Log )
    {
      operator delete[](v1->Log);
      g_MicroProfile.nMemUsage -= 0x400000;
    }
    LogGpu = v1->LogGpu;
    if ( LogGpu )
    {
      operator delete[](LogGpu);
      g_MicroProfile.nMemUsage -= 0x100000;
    }
    operator delete(v1);
    g_MicroProfile.nMemUsage -= 1344;
    __writefsqword(0xFFFFFFF0, 0);
  }
  std::recursive_mutex::unlock(v0);
}


// Address: 0x27a17f0 | Name: _Z32MicroProfileGetOrCreateThreadLogv
MicroProfileThreadLog *__cdecl MicroProfileGetOrCreateThreadLog()
{
  MicroProfileThreadLog *result; // rax

  result = (MicroProfileThreadLog *)__readfsqword(0xFFFFFFF0);
  if ( !result )
  {
    MicroProfileOnThreadCreate(0);
    return (MicroProfileThreadLog *)__readfsqword(0xFFFFFFF0);
  }
  return result;
}


// Address: 0x27a1820 | Name: _Z21MicroProfileFindTokenPKcS0_
MicroProfileToken __fastcall MicroProfileFindToken(const char *pGroup, const char *pName)
{
  std::recursive_mutex *v2; // rbp
  char v3; // bl
  unsigned __int64 nTotalTimers; // r15
  char *v5; // rbx
  unsigned __int64 v6; // rbp
  MicroProfileToken v7; // r14
  std::recursive_mutex *v9; // rbx
  char v10; // [rsp+Fh] [rbp-39h]
  std::recursive_mutex *v11; // [rsp+10h] [rbp-38h]

  MicroProfileInit();
  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v9 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v9);
    qword_2CE4130 = v9;
    __cxa_guard_release(&byte_2CE4138);
  }
  v2 = qword_2CE4130;
  v3 = byte_2CD7A58;
  if ( byte_2CD7A58 == 1 )
    std::recursive_mutex::lock(qword_2CE4130);
  nTotalTimers = g_MicroProfile.nTotalTimers;
  if ( !g_MicroProfile.nTotalTimers )
  {
LABEL_10:
    v7 = 0;
    if ( !v3 )
      return v7;
LABEL_11:
    std::recursive_mutex::unlock(v2);
    return v7;
  }
  v10 = v3;
  v11 = v2;
  v5 = g_MicroProfile.TimerInfo[0].pName;
  v6 = 0;
  while ( strcasecmp(pName, v5)
       || strcasecmp(
            pGroup,
            g_MicroProfile.GroupInfo[*((unsigned __int8 *)&stru_19878.r_offset + (_QWORD)&g_MicroProfile + v6)].pName) )
  {
    ++v6;
    v5 += 96;
    if ( v6 >= nTotalTimers )
    {
      v2 = v11;
      v3 = v10;
      goto LABEL_10;
    }
  }
  v7 = *((_QWORD *)v5 - 2);
  v2 = v11;
  if ( v10 )
    goto LABEL_11;
  return v7;
}


// Address: 0x27a1980 | Name: _Z20MicroProfileGetGroupPKc21MicroProfileTokenType
uint16_t __fastcall MicroProfileGetGroup(const char *pGroup, MicroProfileTokenType Type)
{
  unsigned __int64 nGroupCount; // r15
  MicroProfileGroupInfo *GroupInfo; // rbx
  unsigned __int64 v4; // rbp
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // r12

  nGroupCount = g_MicroProfile.nGroupCount;
  if ( g_MicroProfile.nGroupCount )
  {
    GroupInfo = g_MicroProfile.GroupInfo;
    v4 = 0;
    while ( strcasecmp(pGroup, GroupInfo->pName) )
    {
      ++v4;
      ++GroupInfo;
      if ( v4 >= nGroupCount )
        goto LABEL_5;
    }
    LOWORD(nGroupCount) = v4;
  }
  else
  {
LABEL_5:
    g_MicroProfile.nGroupCount = nGroupCount + 1;
    v5 = strlen(pGroup);
    v6 = 63;
    if ( v5 < 0x3F )
      v6 = v5;
    v7 = (char *)&g_MicroProfile + 92 * (unsigned __int16)nGroupCount;
    memcpy(v7 + 1848, pGroup, v6);
    v7[v6 + 1848] = 0;
    *((_DWORD *)v7 + 478) = v6;
    *((_DWORD *)v7 + 479) = (unsigned __int16)nGroupCount;
    *((_DWORD *)v7 + 484) = Type;
    *((_OWORD *)v7 + 120) = xmmword_3E6170;
    g_MicroProfile.CategoryInfo[0].nGroupMask |= 1LL << nGroupCount;
    g_MicroProfile.nGroupMask |= 1LL << nGroupCount;
    g_MicroProfile.nGroupMaskGpu |= (unsigned __int64)(Type == MicroProfileTokenType::MicroProfileTokenTypeGpu) << nGroupCount;
    if ( g_MicroProfile.nRunning | g_MicroProfile.nForceEnable && g_MicroProfile.nAllGroupsWanted )
      g_MicroProfile.nActiveGroup |= 1LL << nGroupCount;
  }
  return nGroupCount;
}


// Address: 0x27a1ac0 | Name: _Z25MicroProfileGetLabelTokenPKc21MicroProfileTokenType
MicroProfileToken __fastcall MicroProfileGetLabelToken(const char *pGroup, MicroProfileTokenType Type)
{
  std::recursive_mutex *v2; // rbp
  char Group; // bl
  std::recursive_mutex *v4; // r14

  MicroProfileInit();
  if ( (_BYTE)byte_2CE4138 || !__cxa_guard_acquire(&byte_2CE4138) )
  {
    if ( !byte_2CD7A58 )
    {
LABEL_6:
      Group = MicroProfileGetGroup(pGroup, Type);
      return 0x10000LL << Group;
    }
  }
  else
  {
    v4 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v4);
    qword_2CE4130 = v4;
    __cxa_guard_release(&byte_2CE4138);
    if ( !byte_2CD7A58 )
      goto LABEL_6;
  }
  v2 = qword_2CE4130;
  std::recursive_mutex::lock(qword_2CE4130);
  Group = MicroProfileGetGroup(pGroup, Type);
  std::recursive_mutex::unlock(v2);
  return 0x10000LL << Group;
}


// Address: 0x27a1ba0 | Name: _Z24MicroProfileGetMetaTokenPKc
MicroProfileToken __fastcall MicroProfileGetMetaToken(const char *pName)
{
  std::recursive_mutex *v1; // r14
  char v2; // bp
  MicroProfileToken v3; // rbx
  const char **p_pName; // rax
  std::recursive_mutex *v6; // rbx

  MicroProfileInit();
  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v6 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v6);
    qword_2CE4130 = v6;
    __cxa_guard_release(&byte_2CE4138);
  }
  v1 = qword_2CE4130;
  v2 = byte_2CD7A58;
  if ( byte_2CD7A58 == 1 )
    std::recursive_mutex::lock(qword_2CE4130);
  if ( g_MicroProfile.MetaCounters[0].pName )
  {
    if ( !strcasecmp(pName, g_MicroProfile.MetaCounters[0].pName) )
    {
      v3 = 0;
      if ( !v2 )
        return v3;
      goto LABEL_44;
    }
    if ( g_MicroProfile.MetaCounters[1].pName )
    {
      if ( !strcasecmp(pName, g_MicroProfile.MetaCounters[1].pName) )
      {
        v3 = 1;
        if ( !v2 )
          return v3;
        goto LABEL_44;
      }
      if ( g_MicroProfile.MetaCounters[2].pName )
      {
        if ( !strcasecmp(pName, g_MicroProfile.MetaCounters[2].pName) )
        {
          v3 = 2;
          if ( !v2 )
            return v3;
          goto LABEL_44;
        }
        if ( g_MicroProfile.MetaCounters[3].pName )
        {
          if ( !strcasecmp(pName, g_MicroProfile.MetaCounters[3].pName) )
          {
            v3 = 3;
            if ( !v2 )
              return v3;
            goto LABEL_44;
          }
          if ( g_MicroProfile.MetaCounters[4].pName )
          {
            if ( !strcasecmp(pName, g_MicroProfile.MetaCounters[4].pName) )
            {
              v3 = 4;
              if ( !v2 )
                return v3;
              goto LABEL_44;
            }
            if ( g_MicroProfile.MetaCounters[5].pName )
            {
              if ( !strcasecmp(pName, g_MicroProfile.MetaCounters[5].pName) )
              {
                v3 = 5;
                if ( !v2 )
                  return v3;
                goto LABEL_44;
              }
              if ( g_MicroProfile.MetaCounters[6].pName )
              {
                if ( !strcasecmp(pName, g_MicroProfile.MetaCounters[6].pName) )
                {
                  v3 = 6;
                  if ( !v2 )
                    return v3;
                  goto LABEL_44;
                }
                if ( g_MicroProfile.MetaCounters[7].pName )
                {
                  v3 = 8LL * (strcasecmp(pName, g_MicroProfile.MetaCounters[7].pName) == 0) - 1;
                  if ( !v2 )
                    return v3;
                  goto LABEL_44;
                }
                p_pName = &g_MicroProfile.MetaCounters[7].pName;
                v3 = 7;
              }
              else
              {
                p_pName = &g_MicroProfile.MetaCounters[6].pName;
                v3 = 6;
              }
            }
            else
            {
              p_pName = &g_MicroProfile.MetaCounters[5].pName;
              v3 = 5;
            }
          }
          else
          {
            p_pName = &g_MicroProfile.MetaCounters[4].pName;
            v3 = 4;
          }
        }
        else
        {
          p_pName = &g_MicroProfile.MetaCounters[3].pName;
          v3 = 3;
        }
      }
      else
      {
        p_pName = &g_MicroProfile.MetaCounters[2].pName;
        v3 = 2;
      }
    }
    else
    {
      p_pName = &g_MicroProfile.MetaCounters[1].pName;
      v3 = 1;
    }
  }
  else
  {
    p_pName = &g_MicroProfile.MetaCounters[0].pName;
    v3 = 0;
  }
  *p_pName = pName;
  if ( v2 )
LABEL_44:
    std::recursive_mutex::unlock(v1);
  return v3;
}


// Address: 0x27a1e50 | Name: _Z20MicroProfileNextNamePKcPcPj
const char *__fastcall MicroProfileNextName(const char *pName, char *pNameOut, uint32_t *nSubNameLen)
{
  const char *v3; // rdi
  uint32_t v4; // r8d
  unsigned int v5; // r10d
  char v6; // r9
  const char *result; // rax
  char v8; // r11

  v3 = pName + 1;
  v4 = 0;
  v5 = 1;
  v6 = 0;
  result = 0;
  while ( 1 )
  {
    v8 = *(v3 - 1);
    if ( v8 == 47 || v8 == 92 )
      break;
    if ( !v8 )
      goto LABEL_11;
    ++v4;
    *pNameOut++ = v8;
    if ( (v6 & 1) != 0 )
      goto LABEL_11;
LABEL_10:
    ++v3;
    if ( v5++ >= 0x3F )
      goto LABEL_11;
  }
  if ( v4 )
  {
    result = v3;
    v6 = 1;
  }
  if ( (v6 & 1) == 0 )
    goto LABEL_10;
LABEL_11:
  *nSubNameLen = v4;
  *pNameOut = 0;
  return result;
}


// Address: 0x27a1ed0 | Name: _Z27MicroProfileCounterFullNamei
const char *__fastcall MicroProfileCounterFullName(int nCounter)
{
  int *v1; // rax
  __int64 v2; // r12
  __int64 v3; // r12
  unsigned int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  size_t v7; // rdx
  _DWORD v9[42]; // [rsp+0h] [rbp-A8h] BYREF

  v1 = v9;
  v2 = 0;
  do
  {
    v2 += 0x100000000LL;
    *v1 = nCounter;
    nCounter = *(_DWORD *)((char *)&stru_A2C18.r_offset + (_QWORD)&g_MicroProfile + 48 * nCounter);
    ++v1;
  }
  while ( nCounter >= 0 );
  v3 = v2 >> 32;
  v4 = 0;
  do
  {
    v5 = (int)v9[v3];
    v6 = v4 + g_MicroProfile.CounterInfo[v5].nNameLen;
    v7 = 1022 - v4;
    if ( (unsigned int)v7 >= v6 )
      v7 = v6;
    memcpy(&byte_2CD7A60[v4], g_MicroProfile.CounterInfo[v5].pName, v7);
    if ( !v3 )
      break;
    byte_2CD7A60[v6 + 1] = 47;
    if ( v3 <= 0 )
      break;
    --v3;
    v4 = v6 + 2;
  }
  while ( (int)(v6 + 2) < 1022 );
  return byte_2CD7A60;
}


// Address: 0x27a1fb0 | Name: _Z35MicroProfileGetCounterTokenByParentiPKc
int __fastcall MicroProfileGetCounterTokenByParent(int nParent, const char *pName)
{
  unsigned __int64 nNumCounters; // r12
  char **p_pName; // rbp
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r13
  int v6; // eax
  uint16_t v7; // bp
  __int64 nCounterNamePos; // rcx
  char *v9; // rbx
  __int64 v10; // rcx

  nNumCounters = g_MicroProfile.nNumCounters;
  if ( g_MicroProfile.nNumCounters )
  {
    p_pName = &g_MicroProfile.CounterInfo[0].pName;
    v4 = 0;
    while ( *((_DWORD *)p_pName - 4) != nParent || strcasecmp(*p_pName, pName) )
    {
      ++v4;
      p_pName += 6;
      if ( v4 >= nNumCounters )
        goto LABEL_6;
    }
    LODWORD(nNumCounters) = v4;
  }
  else
  {
LABEL_6:
    g_MicroProfile.nNumCounters = nNumCounters + 1;
    v5 = nNumCounters;
    *(_DWORD *)((char *)&stru_A2C18.r_offset + (_QWORD)&g_MicroProfile + v5 * 48) = nParent;
    *(_QWORD *)&g_MicroProfile.CounterInfo[v5].nSibling = -1;
    *(_DWORD *)((char *)&stru_A2C30.r_offset + (_QWORD)&g_MicroProfile + v5 * 48) = 0;
    g_MicroProfile.CounterInfo[v5].eFormat = MicroProfileCounterFormat::MICROPROFILE_COUNTER_FORMAT_DEFAULT;
    g_MicroProfile.CounterInfo[v5].nLimit = 0;
    v6 = strlen(pName);
    v7 = v6;
    nCounterNamePos = g_MicroProfile.nCounterNamePos;
    g_MicroProfile.nCounterNamePos += v6 + 1;
    v9 = &g_MicroProfile.CounterNames[nCounterNamePos];
    memcpy(v9, pName, v6 + 1);
    g_MicroProfile.CounterInfo[v5].nNameLen = v7;
    g_MicroProfile.CounterInfo[v5].pName = v9;
    if ( nParent < 0 )
    {
      g_MicroProfile.CounterInfo[v5].nLevel = 0;
    }
    else
    {
      v10 = nParent;
      g_MicroProfile.CounterInfo[v5].nSibling = g_MicroProfile.CounterInfo[v10].nFirstChild;
      g_MicroProfile.CounterInfo[v5].nLevel = g_MicroProfile.CounterInfo[v10].nLevel + 1;
      g_MicroProfile.CounterInfo[v10].nFirstChild = nNumCounters;
    }
  }
  return nNumCounters;
}


// Address: 0x27a2110 | Name: _Z27MicroProfileGetCounterTokenPKc
MicroProfileToken __fastcall MicroProfileGetCounterToken(const char *pName)
{
  std::recursive_mutex *v2; // r14
  char v3; // r12
  int CounterTokenByParent; // eax
  int v5; // ecx
  unsigned int v6; // esi
  const char *v7; // rdi
  char v8; // bp
  char *v9; // r8
  char v10; // bl
  MicroProfileToken v11; // rbx
  std::recursive_mutex *v13; // r14
  char v14[64]; // [rsp+0h] [rbp-78h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-38h]

  v15 = __readfsqword(0x28u);
  MicroProfileInit();
  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v13 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v13);
    qword_2CE4130 = v13;
    __cxa_guard_release(&byte_2CE4138);
  }
  v2 = qword_2CE4130;
  v3 = byte_2CD7A58;
  if ( byte_2CD7A58 == 1 )
    std::recursive_mutex::lock(qword_2CE4130);
  CounterTokenByParent = -1;
  do
  {
    v5 = 0;
    v6 = 1;
    v7 = pName + 1;
    v8 = 0;
    pName = 0;
    v9 = v14;
    while ( 1 )
    {
      v10 = *(v7 - 1);
      if ( v10 == 47 || v10 == 92 )
        break;
      if ( !v10 )
        goto LABEL_15;
      ++v5;
      *v9++ = v10;
      if ( v6 > 0x3E )
        goto LABEL_15;
LABEL_14:
      ++v7;
      ++v6;
      if ( (v8 & 1) != 0 )
        goto LABEL_15;
    }
    if ( v5 )
    {
      pName = v7;
      v8 = 1;
    }
    if ( v6 <= 0x3E )
      goto LABEL_14;
LABEL_15:
    *v9 = 0;
    if ( !v5 )
      break;
    CounterTokenByParent = MicroProfileGetCounterTokenByParent(CounterTokenByParent, v14);
  }
  while ( pName );
  v11 = CounterTokenByParent;
  *((_BYTE *)&stru_A2C30.r_offset + (_QWORD)&g_MicroProfile + 48 * CounterTokenByParent) |= 0x20u;
  if ( v3 )
    std::recursive_mutex::unlock(v2);
  return v11;
}


// Address: 0x27a22b0 | Name: _Z24MicroProfileGpuEnableLogb
void __fastcall MicroProfileGpuEnableLog(bool enable)
{
  unsigned __int64 v1; // rax

  v1 = __readfsqword(0xFFFFFFF0);
  if ( v1 || (MicroProfileOnThreadCreate(0), (v1 = __readfsqword(0xFFFFFFF0)) != 0) )
    *(_BYTE *)(v1 + 1336) = enable;
}


// Address: 0x27a22e0 | Name: _Z24MicroProfileGpuInitFramev
void __cdecl MicroProfileGpuInitFrame()
{
  ;
}


// Address: 0x27a22f0 | Name: _Z17MicroProfileEnterm
uint64_t __fastcall MicroProfileEnter(MicroProfileToken nToken_)
{
  uint64_t v1; // rbx
  unsigned __int64 v2; // r12
  __int64 v3; // rax
  MicroProfileThreadLog *v4; // rbx
  __int64 a; // r15
  unsigned int v6; // ebp
  __int64 v7; // r13
  int v8; // ebp
  void *v9; // r15
  MicroProfileLogEntry *Log; // r13
  __int64 v11; // r12
  __syscall_slong_t v12; // rbx
  MicroProfileThreadLog *v13; // r13
  __int64 v14; // rbp
  unsigned int v15; // r15d
  MicroProfileLogEntry *v16; // r14
  struct timespec v18; // [rsp+0h] [rbp-48h] BYREF
  __int64 v19; // [rsp+10h] [rbp-38h]

  v1 = -1;
  if ( ((nToken_ >> 16) & g_MicroProfile.nActiveGroup) != 0 )
  {
    v2 = __readfsqword(0xFFFFFFF0);
    if ( v2 || (MicroProfileOnThreadCreate(0), (v2 = __readfsqword(0xFFFFFFF0)) != 0) )
    {
      if ( ((nToken_ >> 16) & g_MicroProfile.nGroupMaskGpu) != 0 )
      {
        if ( *(_BYTE *)(v2 + 1336) )
        {
          if ( g_MicroProfile.GPU.InsertTimer )
          {
            LODWORD(v3) = g_MicroProfile.GPU.InsertTimer(*(void **)(v2 + 40));
            if ( (_DWORD)v3 != -1 )
            {
              v4 = g_MicroProfileGpuLog;
              a = g_MicroProfileGpuLog->nPut.__a_;
              v6 = (a + 1) & 0x7FFFF;
              if ( v6 == g_MicroProfileGpuLog->nGet.__a_ )
              {
                g_MicroProfile.nOverflow = 100;
              }
              else
              {
                v3 = (unsigned int)v3;
                Log = g_MicroProfileGpuLog->Log;
                if ( !g_MicroProfileGpuLog->Log )
                {
                  v19 = (unsigned int)v3;
                  Log = (MicroProfileLogEntry *)operator new[](0x400000u);
                  v4->Log = Log;
                  memset(Log, 0, 0x400000u);
                  v3 = v19;
                  g_MicroProfile.nMemUsage += 0x400000;
                }
                Log[a] = v3 | (nToken_ << 48) & 0x1FFF000000000000LL | 0x2000000000000000LL;
                v4->nPut.__a_ = v6;
              }
              v11 = *(unsigned int *)(v2 + 56);
              clock_gettime(1, &v18);
              v12 = v18.tv_nsec + 1000000000 * v18.tv_sec;
              v13 = g_MicroProfileGpuLog;
              v14 = g_MicroProfileGpuLog->nPut.__a_;
              v15 = (v14 + 1) & 0x7FFFF;
              if ( v15 == g_MicroProfileGpuLog->nGet.__a_ )
              {
                g_MicroProfile.nOverflow = 100;
              }
              else
              {
                v16 = g_MicroProfileGpuLog->Log;
                if ( !g_MicroProfileGpuLog->Log )
                {
                  v16 = (MicroProfileLogEntry *)operator new[](0x400000u);
                  v13->Log = v16;
                  memset(v16, 0, 0x400000u);
                  g_MicroProfile.nMemUsage += 0x400000;
                }
                v16[v14] = (v11 << 48) & 0x1FFF000000000000LL | v12 & 0xFFFFFFFFFFFFLL | 0x8000000000000000LL;
                v13->nPut.__a_ = v15;
              }
              return 0;
            }
          }
        }
      }
      else
      {
        clock_gettime(1, &v18);
        v1 = v18.tv_nsec + 1000000000 * v18.tv_sec;
        v7 = *(unsigned int *)(v2 + 8);
        v8 = (v7 + 1) & 0x7FFFF;
        if ( v8 == *(_DWORD *)(v2 + 12) )
        {
          g_MicroProfile.nOverflow = 100;
        }
        else
        {
          v9 = *(void **)v2;
          if ( !*(_QWORD *)v2 )
          {
            v9 = operator new[](0x400000u);
            *(_QWORD *)v2 = v9;
            memset(v9, 0, 0x400000u);
            g_MicroProfile.nMemUsage += 0x400000;
          }
          *((_QWORD *)v9 + v7) = ((nToken_ & 0x1FFF) << 48) | v1 & 0xFFFFFFFFFFFFLL | 0x2000000000000000LL;
          *(_DWORD *)(v2 + 8) = v8;
        }
      }
    }
  }
  return v1;
}


// Address: 0x27a2590 | Name: _Z26MicroProfileGpuInsertTimerPv
uint32_t __fastcall MicroProfileGpuInsertTimer(void *pContext)
{
  if ( g_MicroProfile.GPU.InsertTimer )
    return g_MicroProfile.GPU.InsertTimer(pContext);
  else
    return -1;
}


// Address: 0x27a25b0 | Name: _Z25MicroProfileAllocateLabelPKc
uint64_t __fastcall MicroProfileAllocateLabel(const char *pName)
{
  char *a; // r12
  std::recursive_mutex *v2; // r15
  char v3; // bl
  size_t v4; // rax
  size_t v5; // r13
  uint64_t v6; // r15
  std::recursive_mutex *v8; // rbx

  a = g_MicroProfile.LabelBuffer.__a_;
  if ( !g_MicroProfile.LabelBuffer.__a_ )
  {
    if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
    {
      v8 = (std::recursive_mutex *)operator new(0x28u);
      std::recursive_mutex::recursive_mutex(v8);
      qword_2CE4130 = v8;
      __cxa_guard_release(&byte_2CE4138);
    }
    v2 = qword_2CE4130;
    v3 = byte_2CD7A58;
    if ( byte_2CD7A58 == 1 )
      std::recursive_mutex::lock(qword_2CE4130);
    a = g_MicroProfile.LabelBuffer.__a_;
    if ( g_MicroProfile.LabelBuffer.__a_ )
    {
      if ( !v3 )
        goto LABEL_8;
      goto LABEL_7;
    }
    a = (char *)operator new[](0x100100u);
    memset(a, 0, 0x100100u);
    g_MicroProfile.nMemUsage += 1048832;
    g_MicroProfile.LabelBuffer.__a_ = a;
    if ( v3 )
LABEL_7:
      std::recursive_mutex::unlock(v2);
  }
LABEL_8:
  v4 = strlen(pName);
  v5 = 255;
  if ( v4 < 0xFF )
    v5 = v4;
  v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)&g_MicroProfile.nLabelPut.__a_, v5 + 1);
  memcpy(&a[v6 & 0xFFFFF], pName, v5);
  a[(v6 & 0xFFFFF) + v5] = 0;
  return v6;
}


// Address: 0x27a2710 | Name: _Z20MicroProfilePutLabelmPKc
void __fastcall MicroProfilePutLabel(MicroProfileToken nToken_, const char *pName)
{
  MicroProfileThreadLog *v2; // rbx
  uint64_t Label; // r14
  __int64 a; // r13
  unsigned int v5; // ebp
  MicroProfileLogEntry *Log; // r15

  v2 = (MicroProfileThreadLog *)__readfsqword(0xFFFFFFF0);
  if ( v2 )
  {
    Label = MicroProfileAllocateLabel(pName);
    if ( ((nToken_ >> 16) & g_MicroProfile.nGroupMaskGpu) != 0 )
      v2 = g_MicroProfileGpuLog;
    a = v2->nPut.__a_;
    v5 = (a + 1) & 0x7FFFF;
    if ( v5 == v2->nGet.__a_ )
    {
      g_MicroProfile.nOverflow = 100;
    }
    else
    {
      Log = v2->Log;
      if ( !v2->Log )
      {
        Log = (MicroProfileLogEntry *)operator new[](0x400000u);
        v2->Log = Log;
        memset(Log, 0, 0x400000u);
        g_MicroProfile.nMemUsage += 0x400000;
      }
      Log[a] = ((nToken_ & 0x1FFF) << 48) | Label & 0xFFFFFFFFFFFFLL | 0x6000000000000000LL;
      v2->nPut.__a_ = v5;
    }
  }
}


// Address: 0x27a27f0 | Name: _Z27MicroProfilePutLabelLiteralmPKc
void __fastcall MicroProfilePutLabelLiteral(MicroProfileToken nToken_, const char *pName)
{
  unsigned __int64 v2; // rbx
  const char *v3; // r13
  MicroProfileThreadLog *v4; // rbx
  __int64 a; // rbp
  unsigned int v6; // r12d
  MicroProfileLogEntry *Log; // r14
  __int64 v8; // r12
  int v9; // ebp
  void *v10; // r14

  v2 = __readfsqword(0xFFFFFFF0);
  if ( !v2 )
    return;
  v3 = 0;
  if ( (unsigned __int64)pName < 0x1000000000000LL )
    v3 = pName;
  if ( ((nToken_ >> 16) & g_MicroProfile.nGroupMaskGpu) != 0 )
  {
    v4 = g_MicroProfileGpuLog;
    a = g_MicroProfileGpuLog->nPut.__a_;
    v6 = (a + 1) & 0x7FFFF;
    if ( v6 != g_MicroProfileGpuLog->nGet.__a_ )
    {
      Log = g_MicroProfileGpuLog->Log;
      if ( !g_MicroProfileGpuLog->Log )
      {
        Log = (MicroProfileLogEntry *)operator new[](0x400000u);
        v4->Log = Log;
        memset(Log, 0, 0x400000u);
        g_MicroProfile.nMemUsage += 0x400000;
      }
      Log[a] = ((nToken_ & 0x1FFF) << 48) | (unsigned __int64)v3 & 0xFFFFFFFFFFFFLL | 0xA000000000000000LL;
      v4->nPut.__a_ = v6;
      return;
    }
LABEL_10:
    g_MicroProfile.nOverflow = 100;
    return;
  }
  v8 = *(unsigned int *)(v2 + 8);
  v9 = (v8 + 1) & 0x7FFFF;
  if ( v9 == *(_DWORD *)(v2 + 12) )
    goto LABEL_10;
  v10 = *(void **)v2;
  if ( !*(_QWORD *)v2 )
  {
    v10 = operator new[](0x400000u);
    *(_QWORD *)v2 = v10;
    memset(v10, 0, 0x400000u);
    g_MicroProfile.nMemUsage += 0x400000;
  }
  *((_QWORD *)v10 + v8) = ((nToken_ & 0x1FFF) << 48) | (unsigned __int64)v3 & 0xFFFFFFFFFFFFLL | 0xA000000000000000LL;
  *(_DWORD *)(v2 + 8) = v9;
}


// Address: 0x27a2980 | Name: _Z27MicroProfileCounterSetLimitml
void __fastcall MicroProfileCounterSetLimit(MicroProfileToken nToken, int64_t nCount)
{
  g_MicroProfile.CounterInfo[nToken].nLimit = nCount;
}


// Address: 0x27a29a0 | Name: _Z25MicroProfileCounterConfigPKcjlj
void __fastcall MicroProfileCounterConfig(const char *pName, uint32_t eFormat, int64_t nLimit, uint32_t nFlags)
{
  char v4; // bl
  MicroProfileToken CounterToken; // rax

  v4 = nFlags;
  CounterToken = MicroProfileGetCounterToken(pName);
  g_MicroProfile.CounterInfo[CounterToken].eFormat = eFormat;
  g_MicroProfile.CounterInfo[CounterToken].nLimit = nLimit;
  *(_DWORD *)((char *)&stru_A2C30.r_offset + (_QWORD)&g_MicroProfile + CounterToken * 48) |= v4 & 3;
}


// Address: 0x27a29e0 | Name: _Z20MicroProfileGetLabeljm
const char *__fastcall MicroProfileGetLabel(uint32_t eType, uint64_t nLabel)
{
  unsigned __int64 v2; // rcx

  if ( eType != 5 )
  {
    v2 = g_MicroProfile.nLabelPut.__a_ - nLabel;
    nLabel = (uint64_t)&g_MicroProfile.LabelBuffer.__a_[nLabel & 0xFFFFF];
    if ( v2 > 0x100000 )
      return 0;
  }
  return (const char *)nLabel;
}


// Address: 0x27a2a10 | Name: _Z17MicroProfileLabelmPKc
void __fastcall MicroProfileLabel(MicroProfileToken nToken_, const char *pName)
{
  if ( ((nToken_ >> 16) & g_MicroProfile.nActiveGroup) != 0 )
    MicroProfilePutLabel(nToken_, pName);
}


// Address: 0x27a2a30 | Name: _Z23MicroProfileLabelFormatmPKcz
void MicroProfileLabelFormat(MicroProfileToken nToken_, const char *pName, ...)
{
  va_list va; // [rsp+0h] [rbp-1E8h] BYREF
  char v3[264]; // [rsp+D0h] [rbp-118h] BYREF
  unsigned __int64 v4; // [rsp+1D8h] [rbp-10h]

  va_start(va, pName);
  v4 = __readfsqword(0x28u);
  if ( ((nToken_ >> 16) & g_MicroProfile.nActiveGroup) != 0 )
  {
    __vsnprintf_chk(v3, 255, 1, 256, pName, va);
    v3[255] = 0;
    MicroProfilePutLabel(nToken_, v3);
  }
}


// Address: 0x27a2b40 | Name: _Z24MicroProfileLabelFormatVmPKcP13__va_list_tag
void __fastcall MicroProfileLabelFormatV(MicroProfileToken nToken_, const char *pName, __va_list_tag *args)
{
  char v3[264]; // [rsp+0h] [rbp-118h] BYREF
  unsigned __int64 v4; // [rsp+108h] [rbp-10h]

  v4 = __readfsqword(0x28u);
  if ( ((nToken_ >> 16) & g_MicroProfile.nActiveGroup) != 0 )
  {
    __vsnprintf_chk(v3, 255, 1, 256, pName, args);
    v3[255] = 0;
    MicroProfilePutLabel(nToken_, v3);
  }
}


// Address: 0x27a2bd0 | Name: _Z24MicroProfileLabelLiteralmPKc
void __fastcall MicroProfileLabelLiteral(MicroProfileToken nToken_, const char *pName)
{
  if ( ((nToken_ >> 16) & g_MicroProfile.nActiveGroup) != 0 )
    MicroProfilePutLabelLiteral(nToken_, pName);
}


// Address: 0x27a2bf0 | Name: _Z22MicroProfileMetaUpdatemi21MicroProfileTokenType
void __fastcall MicroProfileMetaUpdate(MicroProfileToken nToken, int nCount, MicroProfileTokenType eTokenType)
{
  MicroProfileThreadLog *v3; // rbx
  __int64 a; // r13
  unsigned int v5; // ebp
  MicroProfileLogEntry *Log; // r14

  if ( ((256 << nToken) & g_MicroProfile.nActiveBars) != 0 )
  {
    v3 = (MicroProfileThreadLog *)__readfsqword(0xFFFFFFF0);
    if ( v3 )
    {
      if ( eTokenType == MicroProfileTokenType::MicroProfileTokenTypeGpu )
        v3 = g_MicroProfileGpuLog;
      a = v3->nPut.__a_;
      v5 = (a + 1) & 0x7FFFF;
      if ( v5 == v3->nGet.__a_ )
      {
        g_MicroProfile.nOverflow = 100;
      }
      else
      {
        Log = v3->Log;
        if ( !v3->Log )
        {
          Log = (MicroProfileLogEntry *)operator new[](0x400000u);
          v3->Log = Log;
          memset(Log, 0, 0x400000u);
          g_MicroProfile.nMemUsage += 0x400000;
        }
        Log[a] = ((nToken & 0x1FFF) << 48) | nCount & 0xFFFFFFFFFFFFLL | 0x4000000000000000LL;
        v3->nPut.__a_ = v5;
      }
    }
  }
}


// Address: 0x27a2cd0 | Name: _Z17MicroProfileLeavemm
void __fastcall MicroProfileLeave(MicroProfileToken nToken_, uint64_t nTickStart)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rdx
  __syscall_slong_t v4; // rbp
  __int64 v5; // r12
  int v6; // r13d
  void *v7; // r14
  MicroProfileThreadLog *v8; // rbp
  __int64 a; // r12
  unsigned int v10; // r13d
  MicroProfileLogEntry *Log; // r14
  __int64 v12; // r15
  __syscall_slong_t v13; // rbx
  MicroProfileThreadLog *v14; // r13
  __int64 v15; // rbp
  unsigned int v16; // r12d
  MicroProfileLogEntry *v17; // r14
  struct timespec v18; // [rsp+0h] [rbp-48h] BYREF
  __int64 v19; // [rsp+10h] [rbp-38h]

  if ( nTickStart != -1 )
  {
    v2 = __readfsqword(0xFFFFFFF0);
    if ( v2 || (MicroProfileOnThreadCreate(0), (v2 = __readfsqword(0xFFFFFFF0)) != 0) )
    {
      if ( ((nToken_ >> 16) & g_MicroProfile.nGroupMaskGpu) != 0 )
      {
        if ( !*(_BYTE *)(v2 + 1336) )
          return;
        if ( g_MicroProfile.GPU.InsertTimer )
          v3 = g_MicroProfile.GPU.InsertTimer(*(void **)(v2 + 40));
        else
          v3 = 0xFFFFFFFFLL;
        v8 = g_MicroProfileGpuLog;
        a = g_MicroProfileGpuLog->nPut.__a_;
        v10 = (a + 1) & 0x7FFFF;
        if ( v10 == g_MicroProfileGpuLog->nGet.__a_ )
        {
          g_MicroProfile.nOverflow = 100;
        }
        else
        {
          Log = g_MicroProfileGpuLog->Log;
          if ( !g_MicroProfileGpuLog->Log )
          {
            v19 = v3;
            Log = (MicroProfileLogEntry *)operator new[](0x400000u);
            v8->Log = Log;
            memset(Log, 0, 0x400000u);
            v3 = v19;
            g_MicroProfile.nMemUsage += 0x400000;
          }
          Log[a] = (nToken_ << 48) & 0x1FFF000000000000LL | v3;
          v8->nPut.__a_ = v10;
        }
        v12 = *(unsigned int *)(v2 + 56);
        clock_gettime(1, &v18);
        v13 = v18.tv_nsec + 1000000000 * v18.tv_sec;
        v14 = g_MicroProfileGpuLog;
        v15 = g_MicroProfileGpuLog->nPut.__a_;
        v16 = (v15 + 1) & 0x7FFFF;
        if ( v16 == g_MicroProfileGpuLog->nGet.__a_ )
          goto LABEL_19;
        v17 = g_MicroProfileGpuLog->Log;
        if ( !g_MicroProfileGpuLog->Log )
        {
          v17 = (MicroProfileLogEntry *)operator new[](0x400000u);
          v14->Log = v17;
          memset(v17, 0, 0x400000u);
          g_MicroProfile.nMemUsage += 0x400000;
        }
        v17[v15] = (v12 << 48) & 0x1FFF000000000000LL | v13 & 0xFFFFFFFFFFFFLL | 0x8000000000000000LL;
        v14->nPut.__a_ = v16;
      }
      else
      {
        clock_gettime(1, &v18);
        v4 = v18.tv_nsec + 1000000000 * v18.tv_sec;
        v5 = *(unsigned int *)(v2 + 8);
        v6 = (v5 + 1) & 0x7FFFF;
        if ( v6 == *(_DWORD *)(v2 + 12) )
        {
LABEL_19:
          g_MicroProfile.nOverflow = 100;
          return;
        }
        v7 = *(void **)v2;
        if ( !*(_QWORD *)v2 )
        {
          v7 = operator new[](0x400000u);
          *(_QWORD *)v2 = v7;
          memset(v7, 0, 0x400000u);
          g_MicroProfile.nMemUsage += 0x400000;
        }
        *((_QWORD *)v7 + v5) = ((nToken_ & 0x1FFF) << 48) | v4 & 0xFFFFFFFFFFFFLL;
        *(_DWORD *)(v2 + 8) = v6;
      }
    }
  }
}


// Address: 0x27a2f30 | Name: _Z28MicroProfileContextSwitchPutP25MicroProfileContextSwitch
void __fastcall MicroProfileContextSwitchPut(MicroProfileContextSwitch *pContextSwitch)
{
  unsigned __int64 v1; // rax

  if ( g_MicroProfile.nRunning || (__int64)(*((_QWORD *)pContextSwitch + 2) << 8) >> 8 <= g_MicroProfile.nPauseTicks )
  {
    v1 = 3LL * g_MicroProfile.nContextSwitchPut;
    *((_QWORD *)&g_MicroProfile.ContextSwitch[v1 / 3] + 2) = *((_QWORD *)pContextSwitch + 2);
    *(_OWORD *)((char *)&stru_9CBD0.r_offset + (_QWORD)&g_MicroProfile + 8 * v1) = *(_OWORD *)&pContextSwitch->nThreadOut;
    g_MicroProfile.nContextSwitchPut = 0;
  }
}


// Address: 0x27a2f90 | Name: _Z20MicroProfileGetRangejjPA2_j
void __fastcall MicroProfileGetRange(uint32_t nPut, uint32_t nGet, uint32_t (*nRange)[2])
{
  __int64 v3; // r8
  __int64 v4; // rax
  uint32_t v5; // ecx

  if ( nPut <= nGet )
  {
    if ( nPut == nGet )
      return;
    v5 = 0x80000;
    v3 = 1;
    v4 = 0;
  }
  else
  {
    v3 = 0;
    v4 = 1;
    v5 = nPut;
    nPut = 0;
  }
  (*nRange)[0] = nGet;
  (*nRange)[1] = v5;
  (*nRange)[v4 + 2] = 0;
  (*nRange)[v3 + 2] = nPut;
}


// Address: 0x27a2fd0 | Name: _Z19MicroProfileFlipGpuv
void __cdecl MicroProfileFlipGpu()
{
  std::recursive_mutex *v0; // rbx
  __int64 i; // rax
  MicroProfileThreadLog *v2; // rdx
  MicroProfileThreadLog *v3; // rdx
  uint32_t v4; // eax
  std::recursive_mutex *v5; // rbx

  if ( !g_MicroProfile.dumpToFileActive.__a_ )
  {
    if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
    {
      v5 = (std::recursive_mutex *)operator new(0x28u);
      std::recursive_mutex::recursive_mutex(v5);
      qword_2CE4130 = v5;
      __cxa_guard_release(&byte_2CE4138);
    }
    v0 = qword_2CE4130;
    std::recursive_mutex::lock(qword_2CE4130);
    for ( i = 0; i != 32; i += 2 )
    {
      v2 = g_MicroProfile.Pool[i];
      if ( v2 )
        _InterlockedExchange((volatile __int32 *)&v2->nPutGpu, 0);
      v3 = g_MicroProfile.Pool[i + 1];
      if ( v3 )
        _InterlockedExchange((volatile __int32 *)&v3->nPutGpu, 0);
    }
    if ( g_MicroProfile.GPU.Flip )
      v4 = g_MicroProfile.GPU.Flip();
    else
      v4 = -1;
    g_MicroProfile.nGpuFrameTimer = v4;
    g_MicroProfile.nGpuLogStart = g_MicroProfileGpuLog->nPut.__a_;
    std::recursive_mutex::unlock(v0);
  }
}


// Address: 0x27a3100 | Name: _Z19MicroProfileGpuFlipv
uint32_t __cdecl MicroProfileGpuFlip()
{
  if ( g_MicroProfile.GPU.Flip )
    return g_MicroProfile.GPU.Flip();
  else
    return -1;
}


// Address: 0x27a3120 | Name: _Z19MicroProfileFlipCpuv
void __cdecl MicroProfileFlipCpu()
{
  std::recursive_mutex *v0; // rbx
  bool v1; // zf
  __int64 i; // rax
  MicroProfileThreadLog *v3; // rdx
  MicroProfileThreadLog *v4; // rdx
  uint32_t nAutoClearFrames; // eax
  int v6; // r13d
  int v7; // r12d
  __int16 nFramePut; // r15
  __int64 v9; // rbp
  __int64 v10; // rbp
  __int64 v11; // rbx
  uint32_t nFrameStartGpuTimer; // edi
  int64_t v13; // rax
  __int64 v14; // r15
  unsigned __int64 nFlipMax; // rax
  uint32_t *nLogStart; // rax
  __int64 j; // rcx
  MicroProfileThreadLog *v18; // rdx
  uint32_t nGpuLogStart; // esi
  MicroProfileToken v20; // r12
  __int64 nTotalTimers; // rbp
  __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  uint32_t *p_nCount; // rsi
  __int64 v25; // rax
  __int16 nActiveBars; // r13
  unsigned __int64 v27; // rbx
  MicroProfileThreadLog *v28; // r15
  unsigned int v29; // ecx
  unsigned int v30; // eax
  unsigned int v31; // edx
  unsigned int v32; // r12d
  unsigned int v33; // r14d
  unsigned __int64 v34; // r13
  MicroProfileLogEntry *Log; // rcx
  MicroProfileLogEntry v36; // rbp
  uint64_t v37; // rax
  unsigned __int64 v38; // rbx
  MicroProfileLogEntry *v39; // rcx
  unsigned __int64 k; // r13
  MicroProfileLogEntry v41; // rbp
  uint64_t v42; // rax
  unsigned int nStackPos; // edx
  bool value; // r10
  bool v45; // r9
  int v46; // r8d
  __int64 v47; // r11
  int v48; // r13d
  __int64 v49; // rax
  __int64 v50; // rbp
  MicroProfileLogEntry *v51; // rdi
  MicroProfileLogEntry v52; // rsi
  MicroProfileLogEntry v53; // rax
  __int64 v54; // rsi
  __int64 v55; // rdx
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rsi
  __int64 v59; // rdi
  __int64 v60; // rdx
  __int64 v61; // rcx
  uint8_t v62; // bl
  uint8_t v63; // bl
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rdx
  unsigned __int64 v67; // rcx
  __m128i si128; // xmm0
  __m128i v69; // xmm0
  MicroProfileToken v70; // rbx
  unsigned __int64 v71; // r15
  MicroProfileTimer *AccumTimers; // rcx
  unsigned __int64 v73; // rsi
  uint64_t nTicks; // rdi
  uint64_t v75; // rbp
  uint64_t v76; // rdi
  MicroProfileToken v77; // rax
  __int64 v78; // rcx
  __m128i v79; // xmm8
  __m128i v80; // xmm2
  __m128i v81; // xmm1
  __m128i v82; // xmm4
  __m128i v83; // xmm3
  __m128i v84; // xmm5
  __m128i v85; // xmm6
  __m128i v86; // xmm7
  __m128i v87; // xmm0
  __m128i v88; // xmm0
  __m128i v89; // xmm2
  __m128i v90; // xmm3
  __m128i v91; // xmm4
  __m128i v92; // xmm3
  uint32_t v93; // r12d
  __int64 v94; // r11
  unsigned __int64 v95; // rcx
  __int64 v96; // r10
  __int64 v97; // r9
  uint64_t *v98; // rbp
  uint64_t *nAccumMax; // rbx
  __int64 m; // rcx
  __int64 v101; // rsi
  unsigned __int64 v102; // r13
  __int64 v103; // rdi
  unsigned __int64 v104; // rsi
  __m128i v105; // xmm1
  __int64 v106; // rdi
  __m128i v107; // xmm0
  __m128i v108; // xmm3
  __m128i v109; // xmm2
  __m128i v110; // xmm4
  __m128i v111; // xmm5
  __m128i v112; // xmm6
  __m128i v113; // xmm5
  __m128i v114; // xmm1
  __m128i v115; // xmm0
  __m128i v116; // xmm3
  __m128i v117; // xmm4
  __m128i v118; // xmm5
  __m128i v119; // xmm4
  char *v120; // rdi
  __m128i v121; // xmm0
  __m128i v122; // xmm2
  __m128i v123; // xmm3
  __m128i v124; // xmm4
  __m128i v125; // xmm5
  __m128i v126; // xmm4
  uint64_t v127; // rdx
  uint64_t v128; // r14
  __int64 nGraphPut; // rax
  __int64 v130; // r12
  size_t v131; // r12
  __int64 n; // rbp
  MicroProfileThreadLog *v133; // rbx
  int64_t *nAggregateGroupTicks; // rdi
  int64_t *nGroupTicks; // rbx
  MicroProfileThreadLog *v136; // rbx
  int64_t *v137; // rdi
  int64_t *v138; // rbx
  const char **p_pName; // r15
  __int64 ii; // rbx
  __int64 nCounterHistoryPut; // rcx
  unsigned __int64 nNumCounters; // rax
  int64_t *v143; // rcx
  uint32_t *p_nFlags; // rdx
  unsigned __int64 v145; // rsi
  __int64 a; // rdi
  int64_t v147; // rbp
  uint32_t nBars; // eax
  uint64_t *p_nActiveGroupWanted; // rdx
  uint64_t v150; // rcx
  uint64_t v151; // rcx
  std::recursive_mutex *v152; // rbp
  uint64_t nTickStart; // [rsp+0h] [rbp-218h]
  uint64_t nTickStarta; // [rsp+0h] [rbp-218h]
  uint64_t nTickStartb; // [rsp+0h] [rbp-218h]
  uint64_t nTickStartc; // [rsp+0h] [rbp-218h]
  int v157; // [rsp+Ch] [rbp-20Ch]
  __int128 v158; // [rsp+10h] [rbp-208h]
  std::recursive_mutex *v159; // [rsp+28h] [rbp-1F0h]
  int v160; // [rsp+30h] [rbp-1E8h]
  unsigned int v161; // [rsp+34h] [rbp-1E4h]
  uint64_t v162; // [rsp+38h] [rbp-1E0h]
  MicroProfileToken nToken_; // [rsp+40h] [rbp-1D8h]
  int64_t *p_nFrameStartGpu; // [rsp+48h] [rbp-1D0h]
  unsigned __int64 v165; // [rsp+50h] [rbp-1C8h]
  MicroProfileFrameState *v166; // [rsp+58h] [rbp-1C0h]
  struct timespec tp; // [rsp+60h] [rbp-1B8h] BYREF
  _OWORD v168[26]; // [rsp+70h] [rbp-1A8h] BYREF

  if ( g_MicroProfile.dumpToFileActive.__a_ )
    return;
  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v152 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v152);
    qword_2CE4130 = v152;
    __cxa_guard_release(&byte_2CE4138);
  }
  v0 = qword_2CE4130;
  std::recursive_mutex::lock(qword_2CE4130);
  if ( g_MicroProfile.nToggleRunning )
  {
    v1 = g_MicroProfile.nRunning == 0;
    g_MicroProfile.nRunning = g_MicroProfile.nRunning == 0;
    if ( !v1 )
    {
      clock_gettime(1, &tp);
      g_MicroProfile.nPauseTicks = tp.tv_nsec + 1000000000 * tp.tv_sec;
    }
    g_MicroProfile.nToggleRunning = 0;
    for ( i = 0; i != 32; i += 2 )
    {
      v3 = g_MicroProfile.Pool[i];
      if ( v3 )
        v3->nStackPos = 0;
      v4 = g_MicroProfile.Pool[i + 1];
      if ( v4 )
        v4->nStackPos = 0;
    }
  }
  v159 = v0;
  if ( g_MicroProfile.nDumpFileNextFrame )
  {
    MicroProfileDumpToFile();
    *(_QWORD *)&g_MicroProfile.nDumpFileNextFrame = 0x600000000LL;
    nAutoClearFrames = 6;
  }
  else
  {
    nAutoClearFrames = g_MicroProfile.nAutoClearFrames;
    v6 = 0;
    if ( !g_MicroProfile.nAutoClearFrames )
    {
      LOBYTE(v6) = (g_MicroProfile.nAutoClearFrames | g_MicroProfile.nAggregateClear) != 0;
      v7 = 0;
      goto LABEL_16;
    }
  }
  g_MicroProfile.nAutoClearFrames = nAutoClearFrames - 1;
  v7 = 1;
  v6 = 1;
LABEL_16:
  if ( !(g_MicroProfile.nRunning | g_MicroProfile.nForceEnable) )
    goto LABEL_179;
  ++g_MicroProfile.nFramePutIndex;
  nFramePut = g_MicroProfile.nFramePut;
  v9 = (LOWORD(g_MicroProfile.nFramePut) + 1) & 0x1FF;
  g_MicroProfile.nFramePut = (LOWORD(g_MicroProfile.nFramePut) + 1) & 0x1FF;
  g_MicroProfile.nFrameCurrent = (nFramePut + 509) & 0x1FF;
  ++g_MicroProfile.nFrameCurrentIndex;
  g_MicroProfile.nContextSwitchUsage = g_MicroProfile.nContextSwitchPut
                                     - g_MicroProfile.nContextSwitchLastPut
                                     + (g_MicroProfile.nContextSwitchPut <= g_MicroProfile.nContextSwitchLastPut);
  g_MicroProfile.nContextSwitchLastPut = g_MicroProfile.nContextSwitchPut;
  clock_gettime(1, &tp);
  v10 = v9;
  *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + v10 * 152) = tp.tv_nsec
                                                                                            + 1000000000 * tp.tv_sec;
  g_MicroProfile.Frames[v10].nFrameStartGpuTimer = g_MicroProfile.nGpuFrameTimer;
  v11 = (nFramePut + 509) & 0x1FF;
  nFrameStartGpuTimer = g_MicroProfile.Frames[v11].nFrameStartGpuTimer;
  if ( nFrameStartGpuTimer != -1 )
  {
    if ( !g_MicroProfile.GPU.GetTimeStamp || (v13 = g_MicroProfile.GPU.GetTimeStamp(nFrameStartGpuTimer), v13 == -1) )
      v13 = 0;
    g_MicroProfile.Frames[v11].nFrameStartGpu = v13;
  }
  v14 = (nFramePut + 510) & 0x1FF;
  nFlipMax = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + v14 * 152)
           - *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + v11 * 152);
  g_MicroProfile.nFlipTicks = nFlipMax;
  g_MicroProfile.nFlipAggregate += nFlipMax;
  if ( g_MicroProfile.nFlipMax > nFlipMax )
    nFlipMax = g_MicroProfile.nFlipMax;
  g_MicroProfile.nFlipMax = nFlipMax;
  nLogStart = g_MicroProfile.Frames[v10].nLogStart;
  for ( j = 0; j != 32; ++j )
  {
    v18 = g_MicroProfile.Pool[j];
    if ( v18 )
    {
      if ( v18->nGpu )
        nGpuLogStart = g_MicroProfile.nGpuLogStart;
      else
        nGpuLogStart = v18->nPut.__a_;
      nLogStart[j] = nGpuLogStart;
      v18->nGet.__a_ = nGpuLogStart;
    }
    else
    {
      nLogStart[j] = 0;
    }
  }
  if ( !g_MicroProfile.nRunning )
  {
LABEL_179:
    if ( v7 )
      goto LABEL_180;
    goto LABEL_205;
  }
  v160 = v7;
  v20 = g_mp_g_MicroProfileClear;
  nTickStart = MicroProfileEnter(g_mp_g_MicroProfileClear);
  nTotalTimers = g_MicroProfile.nTotalTimers;
  if ( !g_MicroProfile.nTotalTimers )
    goto LABEL_42;
  if ( g_MicroProfile.nTotalTimers != 1 )
  {
    v23 = g_MicroProfile.nTotalTimers - (unsigned __int64)(g_MicroProfile.nTotalTimers & 1);
    p_nCount = &g_MicroProfile.Frame[1].nCount;
    v22 = 0;
    do
    {
      *((_QWORD *)p_nCount - 3) = 0;
      *(p_nCount - 4) = 0;
      g_MicroProfile.FrameExclusive[v22] = 0;
      *((_QWORD *)p_nCount - 1) = 0;
      *p_nCount = 0;
      g_MicroProfile.FrameExclusive[v22 + 1] = 0;
      v22 += 2;
      p_nCount += 8;
    }
    while ( v23 != v22 );
    if ( (nTotalTimers & 1) == 0 )
      goto LABEL_42;
    goto LABEL_41;
  }
  v22 = 0;
  if ( (g_MicroProfile.nTotalTimers & 1) != 0 )
  {
LABEL_41:
    v25 = v22;
    g_MicroProfile.Frame[v25].nTicks = 0;
    *(_DWORD *)((char *)&stru_25C80.r_offset + (_QWORD)&g_MicroProfile + v25 * 16) = 0;
    g_MicroProfile.FrameExclusive[v22] = 0;
  }
LABEL_42:
  v157 = v6;
  memset(g_MicroProfile.FrameGroup, 0, sizeof(g_MicroProfile.FrameGroup));
  nActiveBars = g_MicroProfile.nActiveBars;
  if ( g_MicroProfile.MetaCounters[0].pName && (g_MicroProfile.nActiveBars & 0x100) != 0 && (_DWORD)nTotalTimers )
    memset(g_MicroProfile.MetaCounters, 0, 8 * nTotalTimers);
  if ( g_MicroProfile.MetaCounters[1].pName && (nActiveBars & 0x200) != 0 && (_DWORD)nTotalTimers )
    memset(&g_MicroProfile.MetaCounters[1], 0, 8 * nTotalTimers);
  if ( g_MicroProfile.MetaCounters[2].pName && (nActiveBars & 0x400) != 0 && (_DWORD)nTotalTimers )
    memset(&g_MicroProfile.MetaCounters[2], 0, 8 * nTotalTimers);
  if ( g_MicroProfile.MetaCounters[3].pName && (nActiveBars & 0x800) != 0 && (_DWORD)nTotalTimers )
    memset(&g_MicroProfile.MetaCounters[3], 0, 8 * nTotalTimers);
  if ( g_MicroProfile.MetaCounters[4].pName && (nActiveBars & 0x1000) != 0 && (_DWORD)nTotalTimers )
    memset(&g_MicroProfile.MetaCounters[4], 0, 8 * nTotalTimers);
  if ( g_MicroProfile.MetaCounters[5].pName && (nActiveBars & 0x2000) != 0 && (_DWORD)nTotalTimers )
    memset(&g_MicroProfile.MetaCounters[5], 0, 8 * nTotalTimers);
  if ( g_MicroProfile.MetaCounters[6].pName && (nActiveBars & 0x4000) != 0 && (_DWORD)nTotalTimers )
    memset(&g_MicroProfile.MetaCounters[6], 0, 8 * nTotalTimers);
  if ( g_MicroProfile.MetaCounters[7].pName && nActiveBars < 0 && (_DWORD)nTotalTimers )
    memset(&g_MicroProfile.MetaCounters[7], 0, 8 * nTotalTimers);
  MicroProfileLeave(v20, nTickStart);
  nToken_ = g_mp_g_MicroProfileThreadLoop;
  v162 = MicroProfileEnter(g_mp_g_MicroProfileThreadLoop);
  p_nFrameStartGpu = &g_MicroProfile.Frames[v11].nFrameStartGpu;
  v27 = 0;
  v166 = &g_MicroProfile.Frames[v14];
  do
  {
    v28 = g_MicroProfile.Pool[v27];
    if ( !v28 )
      goto LABEL_133;
    memset(&tp, 0, 0x180u);
    v29 = v166->nLogStart[v27];
    v165 = v27;
    v30 = *((_DWORD *)p_nFrameStartGpu + v27 + 3);
    v158 = 0;
    if ( v29 <= v30 )
    {
      v31 = 0;
      v32 = 0;
      v33 = 0;
      if ( v29 == v30 )
        goto LABEL_81;
      DWORD2(v158) = 0;
      HIDWORD(v158) = v29;
      v32 = 0x80000;
      v31 = v29;
    }
    else
    {
      *((_QWORD *)&v158 + 1) = 0;
      v31 = 0;
      v32 = v29;
    }
    v33 = v30;
LABEL_81:
    if ( v28->nGpu )
    {
      v161 = v31;
      nTickStarta = *p_nFrameStartGpu;
      if ( v33 < v32 )
      {
        v34 = v33;
        Log = v28->Log;
        do
        {
          v36 = Log[v34];
          if ( (unsigned int)(v36 >> 61) <= 1 )
          {
            if ( (_DWORD)v36 == -1
              || !g_MicroProfile.GPU.GetTimeStamp
              || (v37 = g_MicroProfile.GPU.GetTimeStamp(v36), v37 == -1) )
            {
              v37 = nTickStarta;
            }
            Log = v28->Log;
            v28->Log[v34] = v37 & 0xFFFFFFFFFFFFLL | v36 & 0xFFFF000000000000LL;
            nTickStarta = v37;
          }
          ++v34;
        }
        while ( v34 < v32 );
      }
      if ( v161 )
      {
        v38 = v161;
        v39 = v28->Log;
        for ( k = 0; k < v38; ++k )
        {
          v41 = v39[k];
          if ( (unsigned int)(v41 >> 61) <= 1 )
          {
            if ( (_DWORD)v41 == -1
              || !g_MicroProfile.GPU.GetTimeStamp
              || (v42 = g_MicroProfile.GPU.GetTimeStamp(v41), v42 == -1) )
            {
              v42 = nTickStarta;
            }
            v39 = v28->Log;
            v28->Log[k] = v42 & 0xFFFFFFFFFFFFLL | v41 & 0xFFFF000000000000LL;
            nTickStarta = v42;
          }
        }
      }
    }
    nStackPos = v28->nStackPos;
    value = stru_2BABD20.value;
    v45 = !stru_2BABD20.value;
    v46 = -stru_2BABD20.value;
    v47 = 0;
    v48 = 0;
    if ( v33 < v32 )
    {
LABEL_103:
      v50 = v33;
      while ( 1 )
      {
        v51 = v28->Log;
        v52 = v28->Log[v50];
        v53 = v52 >> 61;
        if ( !(v52 >> 61) )
          break;
        if ( (_BYTE)v53 != 2 )
        {
          if ( (_BYTE)v53 == 1 )
          {
            v54 = HIWORD(v52) & 0x1FFF;
            if ( value && nStackPos > 0x1F )
            {
              ++v48;
              LODWORD(v49) = nStackPos;
            }
            else
            {
              ++v28->nGroupStackPos[*((unsigned __int8 *)&stru_19878.r_offset + (_QWORD)&g_MicroProfile + v54)];
              v49 = nStackPos;
              v55 = nStackPos + 1;
              v28->nStack[v49] = v50;
              v28->nChildTickStack[v55] = 0;
              LODWORD(v49) = v55;
            }
            goto LABEL_123;
          }
LABEL_115:
          LODWORD(v49) = nStackPos;
          goto LABEL_123;
        }
        if ( !nStackPos )
          goto LABEL_121;
        v56 = (v51[v28->nStack[nStackPos - 1]] >> 45) & 0xFFF8;
        *(uint64_t *)((char *)g_MicroProfile.MetaCounters[HIWORD(v52) & 0x1FFF].nCounters + v56) += v52 & 0xFFFFFFFFFFFFLL;
        LODWORD(v49) = nStackPos;
LABEL_123:
        ++v50;
        nStackPos = v49;
        if ( v32 == v50 )
          goto LABEL_124;
      }
      if ( v48 || v45 || nStackPos < 0x20 )
      {
        if ( nStackPos )
        {
          v57 = HIWORD(v52) & 0x1FFF;
          v49 = nStackPos - 1;
          v58 = (__int64)((v52 - v51[v28->nStack[v49]]) << 16) >> 16;
          v59 = v58 - v28->nChildTickStack[nStackPos];
          v60 = *((unsigned __int8 *)&stru_19878.r_offset + (_QWORD)&g_MicroProfile + v57);
          v28->nChildTickStack[v49] += v58;
          v61 = v57;
          g_MicroProfile.Frame[v61].nTicks += v58;
          g_MicroProfile.FrameExclusive[v57] += v59;
          ++*(_DWORD *)((char *)&stru_25C80.r_offset + (_QWORD)&g_MicroProfile + v61 * 16);
          v62 = v28->nGroupStackPos[v60];
          if ( v62 )
          {
            v63 = v62 - 1;
            if ( !v63 )
              *(&tp.tv_sec + v60) += v58;
            v28->nGroupStackPos[v60] = v63;
          }
          goto LABEL_123;
        }
LABEL_121:
        LODWORD(v49) = 0;
        goto LABEL_123;
      }
      v48 = v46;
      goto LABEL_115;
    }
    while ( 1 )
    {
      LODWORD(v49) = nStackPos;
LABEL_124:
      if ( v47 == 1 )
        break;
      v33 = *((_DWORD *)&v158 + 2 * v47 + 2);
      v32 = *((_DWORD *)&v158 + 2 * v47++ + 3);
      nStackPos = v49;
      if ( v33 < v32 )
        goto LABEL_103;
    }
    if ( v28->nGroupTicks >= (int64_t *)g_MicroProfile.AccumGroup
      || v28->nAggregateGroupTicks <= (int64_t *)g_MicroProfile.FrameGroup )
    {
      v67 = 0;
      v27 = v165;
      do
      {
        si128 = _mm_load_si128((const __m128i *)(&tp.tv_sec + v67));
        *(__m128i *)&v28->nGroupTicks[v67] = _mm_add_epi64(
                                               _mm_loadu_si128((const __m128i *)&v28->nGroupTicks[v67]),
                                               si128);
        *(__m128i *)&g_MicroProfile.FrameGroup[v67] = _mm_add_epi64(
                                                        _mm_loadu_si128((const __m128i *)&g_MicroProfile.FrameGroup[v67]),
                                                        si128);
        v69 = _mm_load_si128((const __m128i *)&v168[v67 / 2]);
        *(__m128i *)&v28->nGroupTicks[v67 + 2] = _mm_add_epi64(
                                                   _mm_loadu_si128((const __m128i *)&v28->nGroupTicks[v67 + 2]),
                                                   v69);
        *(__m128i *)&g_MicroProfile.FrameGroup[v67 + 2] = _mm_add_epi64(
                                                            _mm_loadu_si128((const __m128i *)&g_MicroProfile.FrameGroup[v67 + 2]),
                                                            v69);
        v67 += 4LL;
      }
      while ( v67 != 48 );
    }
    else
    {
      v64 = 0;
      v27 = v165;
      do
      {
        v65 = *(&tp.tv_sec + v64);
        v28->nGroupTicks[v64] += v65;
        g_MicroProfile.FrameGroup[v64] += v65;
        v66 = *(&tp.tv_nsec + v64);
        v28->nGroupTicks[v64 + 1] += v66;
        *(unsigned __int64 *)((char *)&stru_37C80.r_offset + (_QWORD)&g_MicroProfile + 8 * v64) += v66;
        v64 += 2;
      }
      while ( v64 != 48 );
    }
    v28->nStackPos = v49;
LABEL_133:
    ++v27;
  }
  while ( v27 < 0x20 );
  MicroProfileLeave(nToken_, v162);
  v70 = g_mp_g_MicroProfileAccumulate;
  nTickStartb = MicroProfileEnter(g_mp_g_MicroProfileAccumulate);
  v71 = g_MicroProfile.nTotalTimers;
  if ( g_MicroProfile.nTotalTimers )
  {
    AccumTimers = g_MicroProfile.AccumTimers;
    v73 = 0;
    do
    {
      nTicks = AccumTimers[3072].nTicks;
      AccumTimers->nTicks += nTicks;
      AccumTimers->nCount += AccumTimers[3072].nCount;
      if ( g_MicroProfile.AccumMaxTimers[v73] > nTicks )
        nTicks = g_MicroProfile.AccumMaxTimers[v73];
      g_MicroProfile.AccumMaxTimers[v73] = nTicks;
      v75 = AccumTimers[3072].nTicks;
      if ( g_MicroProfile.AccumMinTimers[v73] < v75 )
        v75 = g_MicroProfile.AccumMinTimers[v73];
      g_MicroProfile.AccumMinTimers[v73] = v75;
      v76 = g_MicroProfile.FrameExclusive[v73];
      *(unsigned __int64 *)((char *)&stru_21C78.r_offset + (_QWORD)&g_MicroProfile + 8 * v73) += v76;
      if ( g_MicroProfile.AccumMaxTimersExclusive[v73] > v76 )
        v76 = g_MicroProfile.AccumMaxTimersExclusive[v73];
      g_MicroProfile.AccumMaxTimersExclusive[v73++] = v76;
      ++AccumTimers;
    }
    while ( v73 < v71 );
  }
  v77 = v70;
  v78 = -48;
  v79 = _mm_load_si128((const __m128i *)&stru_3E4970);
  do
  {
    v80 = _mm_loadu_si128((const __m128i *)&g_MicroProfile.AccumGroup[v78]);
    v81 = _mm_loadu_si128((const __m128i *)&g_MicroProfile.AccumGroup[v78 + 2]);
    v82 = _mm_loadu_si128((const __m128i *)&g_MicroProfile.AccumGroupMax[v78 + 2]);
    *(__m128i *)&g_MicroProfile.AccumGroupMax[v78] = _mm_add_epi64(
                                                       _mm_loadu_si128((const __m128i *)&g_MicroProfile.AccumGroupMax[v78]),
                                                       v80);
    v83 = _mm_loadu_si128((const __m128i *)&g_MicroProfile.AggregateGroup[v78]);
    v84 = _mm_xor_si128(v80, v79);
    v85 = _mm_xor_si128(v83, v79);
    v86 = _mm_cmpgt_epi32(v85, v84);
    v87 = _mm_or_si128(
            _mm_shuffle_epi32(v86, 245),
            _mm_and_si128(_mm_shuffle_epi32(_mm_cmpeq_epi32(v85, v84), 245), _mm_shuffle_epi32(v86, 160)));
    *(__m128i *)&g_MicroProfile.AggregateGroup[v78] = _mm_or_si128(_mm_andnot_si128(v87, v80), _mm_and_si128(v83, v87));
    *(__m128i *)&g_MicroProfile.AccumGroupMax[v78 + 2] = _mm_add_epi64(v82, v81);
    v88 = _mm_loadu_si128((const __m128i *)&g_MicroProfile.AggregateGroup[v78 + 2]);
    v89 = _mm_xor_si128(v81, v79);
    v90 = _mm_xor_si128(v88, v79);
    v91 = _mm_cmpgt_epi32(v90, v89);
    v92 = _mm_or_si128(
            _mm_shuffle_epi32(v91, 245),
            _mm_and_si128(_mm_shuffle_epi32(_mm_cmpeq_epi32(v90, v89), 245), _mm_shuffle_epi32(v91, 160)));
    *(__m128i *)&g_MicroProfile.AggregateGroup[v78 + 2] = _mm_or_si128(
                                                            _mm_andnot_si128(v92, v81),
                                                            _mm_and_si128(v88, v92));
    v78 += 4;
  }
  while ( v78 );
  v93 = g_MicroProfile.nActiveBars;
  v94 = (unsigned int)v71 & 0xFFFFFFFE;
  v95 = (unsigned __int64)(v94 - 2) >> 1;
  v96 = ((_BYTE)v95 + 1) & 1;
  v97 = v96 - v95 - 1;
  v98 = &g_MicroProfile.MetaCounters[0].nAccumMax[2];
  nAccumMax = g_MicroProfile.MetaCounters[0].nAccumMax;
  for ( m = 0; m != 8; ++m )
  {
    v102 = 41008 * m;
    if ( !*(unsigned __int64 *)((char *)&stru_42420.r_offset + (_QWORD)&g_MicroProfile + 41008 * m)
      || ((256 << m) & v93) == 0 )
    {
      goto LABEL_166;
    }
    if ( !(_DWORD)v71 )
    {
      v104 = 0;
      goto LABEL_163;
    }
    v103 = 0;
    v104 = 0;
    if ( (_DWORD)v71 == 1 )
      goto LABEL_158;
    v105 = 0;
    if ( v94 == 2 )
    {
      v101 = 0;
      if ( v96 )
        goto LABEL_156;
    }
    else
    {
      v106 = v97;
      v101 = 0;
      do
      {
        v107 = _mm_loadu_si128((const __m128i *)&v98[v101 - 2]);
        v108 = _mm_loadu_si128((const __m128i *)&v98[v101 - 2050]);
        v109 = _mm_loadu_si128((const __m128i *)&v98[v101 - 2048]);
        v110 = _mm_xor_si128(v108, v79);
        v111 = _mm_xor_si128(v107, v79);
        v112 = _mm_cmpgt_epi32(v111, v110);
        v113 = _mm_or_si128(
                 _mm_shuffle_epi32(v112, 245),
                 _mm_and_si128(_mm_shuffle_epi32(_mm_cmpeq_epi32(v111, v110), 245), _mm_shuffle_epi32(v112, 160)));
        *(__m128i *)&v98[v101 - 2] = _mm_or_si128(_mm_andnot_si128(v113, v108), _mm_and_si128(v107, v113));
        *(__m128i *)&v98[v101 - 1026] = _mm_add_epi64(_mm_loadu_si128((const __m128i *)&v98[v101 - 1026]), v108);
        v114 = _mm_add_epi64(v105, v108);
        v115 = _mm_loadu_si128((const __m128i *)&v98[v101]);
        v116 = _mm_xor_si128(v109, v79);
        v117 = _mm_xor_si128(v115, v79);
        v118 = _mm_cmpgt_epi32(v117, v116);
        v119 = _mm_or_si128(
                 _mm_shuffle_epi32(v118, 245),
                 _mm_and_si128(_mm_shuffle_epi32(_mm_cmpeq_epi32(v117, v116), 245), _mm_shuffle_epi32(v118, 160)));
        *(__m128i *)&v98[v101] = _mm_or_si128(_mm_andnot_si128(v119, v109), _mm_and_si128(v115, v119));
        *(__m128i *)&v98[v101 - 1024] = _mm_add_epi64(_mm_loadu_si128((const __m128i *)&v98[v101 - 1024]), v109);
        v105 = _mm_add_epi64(v114, v109);
        v101 += 4;
        v106 += 2;
      }
      while ( v106 );
      if ( v96 )
      {
LABEL_156:
        v120 = (char *)&g_MicroProfile + v102;
        v121 = _mm_loadu_si128((const __m128i *)((char *)g_MicroProfile.MetaCounters + 8 * v101 + v102));
        v122 = _mm_loadu_si128((const __m128i *)&g_MicroProfile.MetaCounters[0].nAccumMax[v101 + v102 / 8]);
        v123 = _mm_xor_si128(v121, v79);
        v124 = _mm_xor_si128(v122, v79);
        v125 = _mm_cmpgt_epi32(v124, v123);
        v126 = _mm_or_si128(
                 _mm_shuffle_epi32(v125, 245),
                 _mm_and_si128(_mm_shuffle_epi32(_mm_cmpeq_epi32(v124, v123), 245), _mm_shuffle_epi32(v125, 160)));
        *(__m128i *)&v120[8 * v101 + 246776] = _mm_or_si128(_mm_andnot_si128(v126, v121), _mm_and_si128(v122, v126));
        *(__m128i *)((char *)&stru_3A3F8.r_offset + (_QWORD)&v120[8 * v101]) = _mm_add_epi64(
                                                                                 _mm_loadu_si128((const __m128i *)((char *)&stru_3A3F8 + (_QWORD)&g_MicroProfile + 8 * v101 + v102)),
                                                                                 v121);
        v105 = _mm_add_epi64(v105, v121);
      }
    }
    v104 = _mm_add_epi64(_mm_shuffle_epi32(v105, 78), v105).m128i_u64[0];
    v103 = (unsigned int)v71 & 0xFFFFFFFE;
    if ( v94 != v71 )
    {
      do
      {
LABEL_158:
        v127 = nAccumMax[v103 - 2048];
        v128 = nAccumMax[v103];
        if ( v128 <= v127 )
          v128 = nAccumMax[v103 - 2048];
        nAccumMax[v103] = v128;
        nAccumMax[v103 - 1024] += v127;
        v104 += v127;
        ++v103;
      }
      while ( v71 != v103 );
    }
LABEL_163:
    g_MicroProfile.MetaCounters[v102 / 0xA030].nSumAccum += v104;
    if ( *(unsigned __int64 *)((char *)&stru_42408.r_offset + (_QWORD)&g_MicroProfile + v102) > v104 )
      v104 = *(unsigned __int64 *)((char *)&stru_42408.r_offset + (_QWORD)&g_MicroProfile + v102);
    *(unsigned __int64 *)((char *)&stru_42408.r_offset + (_QWORD)&g_MicroProfile + v102) = v104;
LABEL_166:
    v98 += 5126;
    nAccumMax += 5126;
  }
  MicroProfileLeave(v77, nTickStartb);
  nGraphPut = g_MicroProfile.nGraphPut;
  v6 = v157;
  v7 = v160;
  if ( g_MicroProfile.Graph[0].nToken )
    *(unsigned __int64 *)((char *)&stru_88578.r_offset + (_QWORD)&g_MicroProfile + 8 * g_MicroProfile.nGraphPut) = g_MicroProfile.Frame[LOWORD(g_MicroProfile.Graph[0].nToken)].nTicks;
  if ( g_MicroProfile.Graph[1].nToken )
    g_MicroProfile.Graph[1].nHistory[nGraphPut] = g_MicroProfile.Frame[LOWORD(g_MicroProfile.Graph[1].nToken)].nTicks;
  if ( g_MicroProfile.Graph[2].nToken )
    g_MicroProfile.Graph[2].nHistory[nGraphPut] = g_MicroProfile.Frame[LOWORD(g_MicroProfile.Graph[2].nToken)].nTicks;
  if ( g_MicroProfile.Graph[3].nToken )
    *(unsigned __int64 *)((char *)&stru_891A8.r_offset + (_QWORD)&g_MicroProfile + 8 * nGraphPut) = g_MicroProfile.Frame[LOWORD(g_MicroProfile.Graph[3].nToken)].nTicks;
  if ( g_MicroProfile.Graph[4].nToken )
    g_MicroProfile.Graph[4].nHistory[nGraphPut] = g_MicroProfile.Frame[LOWORD(g_MicroProfile.Graph[4].nToken)].nTicks;
  g_MicroProfile.nGraphPut = (LOBYTE(g_MicroProfile.nGraphPut) + 1) & 0x7F;
  if ( !g_MicroProfile.nRunning )
    goto LABEL_179;
  if ( g_MicroProfile.nAggregateFlip > ++g_MicroProfile.nAggregateFlipCount )
    goto LABEL_179;
  if ( g_MicroProfile.nAggregateFlip )
    v6 = 1;
LABEL_180:
  v130 = g_MicroProfile.nTotalTimers;
  nTickStartc = 16LL * g_MicroProfile.nTotalTimers;
  memcpy(g_MicroProfile.Aggregate, g_MicroProfile.AccumTimers, nTickStartc);
  v131 = 8 * v130;
  memcpy(g_MicroProfile.AggregateMax, g_MicroProfile.AccumMaxTimers, v131);
  memcpy(g_MicroProfile.AggregateMin, g_MicroProfile.AccumMinTimers, v131);
  memcpy(g_MicroProfile.AggregateExclusive, g_MicroProfile.AccumTimersExclusive, v131);
  memcpy(g_MicroProfile.AggregateMaxExclusive, g_MicroProfile.AccumMaxTimersExclusive, v131);
  memcpy(g_MicroProfile.AggregateGroup, g_MicroProfile.AccumGroup, sizeof(g_MicroProfile.AggregateGroup));
  memcpy(g_MicroProfile.AggregateGroupMax, g_MicroProfile.AccumGroupMax, sizeof(g_MicroProfile.AggregateGroupMax));
  for ( n = 0; n != 32; n += 2 )
  {
    v133 = g_MicroProfile.Pool[n];
    if ( v133 )
    {
      nAggregateGroupTicks = v133->nAggregateGroupTicks;
      nGroupTicks = v133->nGroupTicks;
      memcpy(nAggregateGroupTicks, nGroupTicks, 0x180u);
      if ( v6 )
        memset(nGroupTicks, 0, 0x180u);
    }
    v136 = g_MicroProfile.Pool[n + 1];
    if ( v136 )
    {
      v137 = v136->nAggregateGroupTicks;
      v138 = v136->nGroupTicks;
      memcpy(v137, v138, 0x180u);
      if ( v6 )
        memset(v138, 0, 0x180u);
    }
  }
  p_pName = &g_MicroProfile.MetaCounters[0].pName;
  for ( ii = 0; ii != 8; ++ii )
  {
    if ( *p_pName )
    {
      if ( ((256 << ii) & g_MicroProfile.nActiveBars) != 0 )
      {
        memcpy(p_pName - 1029, p_pName - 3077, v131);
        memcpy(p_pName - 2053, p_pName - 4101, v131);
        *((__m128i *)p_pName - 1) = _mm_loadu_si128((const __m128i *)p_pName - 2);
        if ( v6 )
        {
          memset(p_pName - 3077, 0, v131);
          memset(p_pName - 4101, 0, v131);
          *((_OWORD *)p_pName - 2) = 0;
        }
      }
    }
    p_pName += 5126;
  }
  g_MicroProfile.nAggregateFrames = g_MicroProfile.nAggregateFlipCount;
  *(__m128i *)&g_MicroProfile.nFlipAggregateDisplay = _mm_loadu_si128((const __m128i *)&g_MicroProfile.nFlipAggregate);
  if ( v6 )
  {
    memset(g_MicroProfile.AccumTimers, 0, nTickStartc);
    memset(g_MicroProfile.AccumMaxTimers, 0, v131);
    memset(g_MicroProfile.AccumMinTimers, 255, v131);
    memset(g_MicroProfile.AccumTimersExclusive, 0, v131);
    memset(g_MicroProfile.AccumMaxTimersExclusive, 0, v131);
    g_MicroProfile.nAggregateFlipCount = 0;
    memset(g_MicroProfile.AccumGroup, 0, 0x300u);
    *(_OWORD *)&g_MicroProfile.nFlipAggregate = 0;
    clock_gettime(1, &tp);
    g_MicroProfile.nAggregateFlipTick = tp.tv_nsec + 1000000000 * tp.tv_sec;
  }
  nCounterHistoryPut = g_MicroProfile.nCounterHistoryPut;
  g_MicroProfile.nCounterHistoryPut = (LOBYTE(g_MicroProfile.nCounterHistoryPut) + 1) & 0x7F;
  nNumCounters = g_MicroProfile.nNumCounters;
  if ( g_MicroProfile.nNumCounters )
  {
    v143 = g_MicroProfile.nCounterHistory[nCounterHistoryPut];
    p_nFlags = &g_MicroProfile.CounterInfo[0].nFlags;
    v145 = 0;
    do
    {
      if ( (*(_BYTE *)p_nFlags & 1) != 0 )
      {
        a = g_MicroProfile.Counters[v145].__a_;
        v143[v145] = a;
        v147 = g_MicroProfile.nCounterMin[v145];
        if ( v147 > a )
          v147 = a;
        g_MicroProfile.nCounterMin[v145] = v147;
        if ( g_MicroProfile.nCounterMax[v145] >= a )
          a = g_MicroProfile.nCounterMax[v145];
        g_MicroProfile.nCounterMax[v145] = a;
      }
      ++v145;
      p_nFlags += 12;
    }
    while ( v145 < nNumCounters );
  }
LABEL_205:
  g_MicroProfile.nAggregateClear = 0;
  nBars = g_MicroProfile.nRunning | g_MicroProfile.nForceEnable;
  if ( g_MicroProfile.nRunning | g_MicroProfile.nForceEnable )
  {
    p_nActiveGroupWanted = &g_MicroProfile.nActiveGroupWanted;
    if ( g_MicroProfile.nAllGroupsWanted )
      p_nActiveGroupWanted = &g_MicroProfile.nGroupMask;
    v150 = *p_nActiveGroupWanted;
  }
  else
  {
    v150 = 0;
  }
  v151 = g_MicroProfile.nForceGroupUI | g_MicroProfile.nForceEnableGroup | v150;
  if ( g_MicroProfile.nActiveGroup == (v151 & ~g_MicroProfile.nForceDisableGroup) )
  {
    if ( nBars )
      goto LABEL_212;
LABEL_215:
    if ( g_MicroProfile.nForceMetaCounters )
      goto LABEL_216;
  }
  else
  {
    g_MicroProfile.nActiveGroup = v151 & ~g_MicroProfile.nForceDisableGroup;
    if ( !nBars )
      goto LABEL_215;
LABEL_212:
    nBars = g_MicroProfile.nBars;
    if ( g_MicroProfile.nForceMetaCounters )
LABEL_216:
      nBars |= ((g_MicroProfile.MetaCounters[0].pName != 0) << 8)
             | ((g_MicroProfile.MetaCounters[1].pName != 0) << 9)
             | ((g_MicroProfile.MetaCounters[2].pName != 0) << 10)
             | ((g_MicroProfile.MetaCounters[3].pName != 0) << 11)
             | ((g_MicroProfile.MetaCounters[4].pName != 0) << 12)
             | ((g_MicroProfile.MetaCounters[5].pName != 0) << 13)
             | ((g_MicroProfile.MetaCounters[6].pName != 0) << 14)
             | ((g_MicroProfile.MetaCounters[7].pName != 0) << 15);
  }
  if ( nBars != g_MicroProfile.nActiveBars )
    g_MicroProfile.nActiveBars = nBars;
  std::recursive_mutex::unlock(v159);
}


// Address: 0x27a4640 | Name: _Z22MicroProfileDumpToFilev
void __cdecl MicroProfileDumpToFile()
{
  std::recursive_mutex *v0; // r14
  FILE *v1; // rax
  int v2; // edx
  FILE *v3; // r15
  uint32_t *p_nNameLen; // rbx
  unsigned __int64 v5; // rbp
  uint32_t *v6; // rbx
  unsigned __int64 v7; // rbp
  __int64 i; // rbx
  MicroProfileThreadLog *v9; // rbp
  const char *ThreadName; // rbp
  uint64_t v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 j; // r13
  MicroProfileThreadLog *v16; // rbx
  __int64 v17; // rbp
  __int64 v18; // r14
  FILE *v19; // r12
  __int64 v20; // r15
  size_t v21; // rsi
  MicroProfileLogEntry *Log; // rdi
  size_t v23; // rsi
  std::recursive_mutex *v24; // rbp
  int v25; // [rsp+4h] [rbp-94h] BYREF
  __int64 nFrameCurrent; // [rsp+8h] [rbp-90h]
  _OWORD ptr[2]; // [rsp+10h] [rbp-88h] BYREF
  __int64 nFramePut; // [rsp+30h] [rbp-68h]
  uint64_t nFramePutIndex; // [rsp+38h] [rbp-60h]
  std::recursive_mutex *v30; // [rsp+40h] [rbp-58h]
  uint64_t v31; // [rsp+48h] [rbp-50h]
  __int64 v32; // [rsp+50h] [rbp-48h]
  uint32_t *nLogStart; // [rsp+58h] [rbp-40h]
  MicroProfileFrameState *v34; // [rsp+60h] [rbp-38h]

  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v24 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v24);
    qword_2CE4130 = v24;
    __cxa_guard_release(&byte_2CE4138);
  }
  v0 = qword_2CE4130;
  std::recursive_mutex::lock(qword_2CE4130);
  v1 = fopen(g_MicroProfile.DumpPath, "w");
  if ( v1 )
  {
    v3 = v1;
    switch ( g_MicroProfile.eDumpType )
    {
      case MicroProfileDumpType::MicroProfileDumpTypeRaw:
        fwrite(&g_MicroProfile.nGroupCount, 4u, 1u, v1);
        if ( g_MicroProfile.nGroupCount )
        {
          p_nNameLen = &g_MicroProfile.GroupInfo[0].nNameLen;
          v5 = 0;
          do
          {
            fwrite(p_nNameLen, 4u, 1u, v3);
            fwrite(p_nNameLen - 16, *p_nNameLen, 1u, v3);
            ++v5;
            p_nNameLen += 23;
          }
          while ( v5 < g_MicroProfile.nGroupCount );
        }
        fwrite(&g_MicroProfile, 4u, 1u, v3);
        if ( g_MicroProfile.nTotalTimers )
        {
          v6 = &g_MicroProfile.TimerInfo[0].nNameLen;
          v7 = 0;
          do
          {
            fwrite(v6, 4u, 1u, v3);
            fwrite(v6 - 16, *v6, 1u, v3);
            ++v7;
            v6 += 24;
          }
          while ( v7 < g_MicroProfile.nTotalTimers );
        }
        v30 = v0;
        for ( i = 0; i != 32; ++i )
        {
          v9 = g_MicroProfile.Pool[i];
          if ( v9 )
          {
            fwrite(&v9->nThreadId, 4u, 1u, v3);
            ThreadName = v9->ThreadName;
            LODWORD(ptr[0]) = strlen(ThreadName);
            fwrite(ptr, 4u, 1u, v3);
            fwrite(ThreadName, LODWORD(ptr[0]), 1u, v3);
          }
        }
        v25 = 0;
        fwrite(&v25, 4u, 1u, v3);
        ptr[0] = xmmword_3E9C40;
        ptr[1] = _mm_unpacklo_ps((__m128)*(unsigned __int64 *)&g_MicroProfile.nFrameCurrent, (__m128)0LL);
        nFramePut = g_MicroProfile.nFramePut;
        nFramePutIndex = g_MicroProfile.nFramePutIndex;
        fwrite(ptr, 0x30u, 1u, v3);
        v11 = g_MicroProfile.nFramePutIndex;
        nFrameCurrent = 0;
        if ( g_MicroProfile.nFramePutIndex >= 0x200 )
        {
          v11 = 512;
          nFrameCurrent = g_MicroProfile.nFrameCurrent;
        }
        if ( (int)v11 > 0 )
        {
          v12 = 0;
          v31 = v11;
          do
          {
            v32 = v12;
            v13 = (unsigned int)(((int)v12 + (int)nFrameCurrent) % 512);
            v14 = ((_WORD)v13 + 1) & 0x1FF;
            v34 = &g_MicroProfile.Frames[v13];
            fwrite(v34, 8u, 1u, v3);
            nLogStart = g_MicroProfile.Frames[v14].nLogStart;
            for ( j = 0; j != 32; ++j )
            {
              v16 = g_MicroProfile.Pool[j];
              if ( v16 )
              {
                v17 = v34->nLogStart[j];
                v18 = nLogStart[j];
                if ( (unsigned int)v18 >= (unsigned int)v17 )
                {
                  LODWORD(ptr[0]) = v18 - v17;
                  fwrite(ptr, 4u, 1u, v3);
                  v23 = 8LL * LODWORD(ptr[0]);
                  Log = &v16->Log[v17];
                }
                else
                {
                  v19 = v3;
                  v20 = (unsigned int)(0x80000 - v17);
                  LODWORD(ptr[0]) = v20 + v18;
                  fwrite(ptr, 4u, 1u, v19);
                  v21 = 8 * v20;
                  v3 = v19;
                  fwrite(&v16->Log[v17], v21, 1u, v19);
                  Log = v16->Log;
                  v23 = 8 * v18;
                }
                fwrite(Log, v23, 1u, v3);
              }
            }
            v12 = (unsigned int)(v32 + 1);
          }
          while ( (unsigned int)v12 < (unsigned int)v31 );
        }
        v0 = v30;
        break;
      case MicroProfileDumpType::MicroProfileDumpTypeCsv:
        MicroProfileDumpCsv(MicroProfileWriteFile, v1, v2);
        break;
      case MicroProfileDumpType::MicroProfileDumpTypeHtml:
        MicroProfileDumpHtml(MicroProfileWriteFile, v1, g_MicroProfile.nDumpFrames, 0);
        break;
    }
    fclose(v3);
  }
  std::recursive_mutex::unlock(v0);
}


// Address: 0x27a4ad0 | Name: _Z27MicroProfileGpuGetTimeStampj
uint64_t __fastcall MicroProfileGpuGetTimeStamp(uint32_t nIndex)
{
  if ( nIndex == -1 || !g_MicroProfile.GPU.GetTimeStamp )
    return -1;
  else
    return g_MicroProfile.GPU.GetTimeStamp(nIndex);
}


// Address: 0x27a4af0 | Name: _Z16MicroProfileFlipv
void __cdecl MicroProfileFlip()
{
  MicroProfileToken v0; // rbx
  uint64_t v1; // r14

  v0 = g_mp_g_MicroProfileFlip;
  v1 = MicroProfileEnter(g_mp_g_MicroProfileFlip);
  MicroProfileFlipGpu();
  MicroProfileFlipCpu();
  MicroProfileLeave(v0, v1);
}


// Address: 0x27a4b50 | Name: _Z29MicroProfileSetDumpToFileTruev
void __cdecl MicroProfileSetDumpToFileTrue()
{
  g_MicroProfile.dumpToFileActive.__a_ = 1;
}


// Address: 0x27a4b60 | Name: _Z25MicroProfileGpuSetContextPv
void __fastcall MicroProfileGpuSetContext(void *pContext)
{
  unsigned __int64 v1; // rax

  v1 = __readfsqword(0xFFFFFFF0);
  if ( v1 || (MicroProfileOnThreadCreate(0), (v1 = __readfsqword(0xFFFFFFF0)) != 0) )
    *(_QWORD *)(v1 + 40) = pContext;
}


// Address: 0x27a4b90 | Name: _Z20MicroProfileGpuBeginPv
void __fastcall MicroProfileGpuBegin(void *pContext)
{
  unsigned __int64 v1; // rax

  v1 = __readfsqword(0xFFFFFFF0);
  if ( v1 || (MicroProfileOnThreadCreate(0), (v1 = __readfsqword(0xFFFFFFF0)) != 0) )
  {
    *(_QWORD *)(v1 + 40) = pContext;
    *(_DWORD *)(v1 + 28) = *(_DWORD *)(v1 + 24);
    *(_DWORD *)(v1 + 32) = 1;
  }
}


// Address: 0x27a4bd0 | Name: _Z18MicroProfileGpuEndv
uint64_t __cdecl MicroProfileGpuEnd()
{
  unsigned __int64 v0; // rcx
  __int64 v1; // rdx
  __int64 v2; // rax

  v0 = __readfsqword(0xFFFFFFF0);
  if ( !v0 )
    return 0;
  v1 = *(unsigned int *)(v0 + 28);
  v2 = *(unsigned int *)(v0 + 24);
  *(_QWORD *)(v0 + 40) = 0;
  *(_QWORD *)(v0 + 28) = (unsigned int)v2;
  return ((unsigned __int64)*(unsigned int *)(v0 + 56) << 48) | (v1 << 24) | v2;
}


// Address: 0x27a4c10 | Name: _Z21MicroProfileGpuSubmitm
void __fastcall MicroProfileGpuSubmit(uint64_t nWork)
{
  MicroProfileThreadLog *v1; // rdx
  unsigned int v2; // eax
  uint64_t v3; // rbx
  __int64 v4; // rcx
  MicroProfileLogEntry v5; // r13
  MicroProfileThreadLog *v6; // rbp
  __int64 a; // r15
  unsigned int v8; // r12d
  MicroProfileLogEntry *Log; // r14
  __int64 v10; // [rsp+8h] [rbp-40h]
  MicroProfileThreadLog *v11; // [rsp+10h] [rbp-38h]

  if ( nWork )
  {
    v1 = g_MicroProfile.Pool[HIWORD(nWork)];
    if ( v1 )
    {
      v2 = nWork & 0xFFFFFF;
      if ( ((nWork >> 24) & 0xFFFFFF) < (nWork & 0xFFFFFF) )
      {
        v3 = (nWork >> 24) & 0xFFFFFF;
        v4 = v2;
        v11 = g_MicroProfile.Pool[HIWORD(nWork)];
        v10 = v2;
        do
        {
          v5 = v1->LogGpu[v3];
          v6 = g_MicroProfileGpuLog;
          a = g_MicroProfileGpuLog->nPut.__a_;
          v8 = (a + 1) & 0x7FFFF;
          if ( v8 == g_MicroProfileGpuLog->nGet.__a_ )
          {
            g_MicroProfile.nOverflow = 100;
          }
          else
          {
            Log = g_MicroProfileGpuLog->Log;
            if ( !g_MicroProfileGpuLog->Log )
            {
              Log = (MicroProfileLogEntry *)operator new[](0x400000u);
              v6->Log = Log;
              memset(Log, 0, 0x400000u);
              v4 = v10;
              v1 = v11;
              g_MicroProfile.nMemUsage += 0x400000;
            }
            Log[a] = v5;
            v6->nPut.__a_ = v8;
          }
          ++v3;
        }
        while ( v4 != v3 );
      }
    }
  }
}


// Address: 0x27a4d30 | Name: _Z26MicroProfileSetForceEnableb
void __fastcall MicroProfileSetForceEnable(bool bEnable)
{
  g_MicroProfile.nForceEnable = bEnable;
}


// Address: 0x27a4d40 | Name: _Z26MicroProfileGetForceEnablev
bool __cdecl MicroProfileGetForceEnable()
{
  return g_MicroProfile.nForceEnable != 0;
}


// Address: 0x27a4d50 | Name: _Z30MicroProfileSetEnableAllGroupsb
void __fastcall MicroProfileSetEnableAllGroups(bool bEnableAllGroups)
{
  g_MicroProfile.nAllGroupsWanted = bEnableAllGroups;
}


// Address: 0x27a4d60 | Name: _Z26MicroProfileEnableCategoryPKcb
void __fastcall MicroProfileEnableCategory(const char *pCategory, bool bEnabled)
{
  unsigned __int64 nCategoryCount; // r12
  MicroProfileCategory *CategoryInfo; // rbp
  __int64 v4; // rbx
  unsigned __int64 v5; // r14
  uint64_t nGroupMask; // rax

  nCategoryCount = g_MicroProfile.nCategoryCount;
  if ( g_MicroProfile.nCategoryCount )
  {
    CategoryInfo = g_MicroProfile.CategoryInfo;
    v4 = 0;
    v5 = 0;
    while ( strcasecmp(pCategory, CategoryInfo->pName) )
    {
      ++v5;
      v4 += 0x100000000LL;
      ++CategoryInfo;
      if ( v5 >= nCategoryCount )
        return;
    }
    if ( (v5 & 0x80000000) == 0LL )
    {
      nGroupMask = g_MicroProfile.CategoryInfo[v4 >> 32].nGroupMask;
      if ( bEnabled )
        g_MicroProfile.nActiveGroupWanted |= nGroupMask;
      else
        g_MicroProfile.nActiveGroupWanted &= ~nGroupMask;
    }
  }
}


// Address: 0x27a4e10 | Name: _Z26MicroProfileEnableCategoryPKc
void __fastcall MicroProfileEnableCategory(const char *pCategory)
{
  unsigned __int64 nCategoryCount; // r12
  MicroProfileCategory *CategoryInfo; // rbx
  __int64 v3; // r15
  unsigned __int64 v4; // rbp

  nCategoryCount = g_MicroProfile.nCategoryCount;
  if ( g_MicroProfile.nCategoryCount )
  {
    CategoryInfo = g_MicroProfile.CategoryInfo;
    v3 = 0;
    v4 = 0;
    while ( strcasecmp(pCategory, CategoryInfo->pName) )
    {
      ++v4;
      v3 += 0x100000000LL;
      ++CategoryInfo;
      if ( v4 >= nCategoryCount )
        return;
    }
    if ( (v4 & 0x80000000) == 0LL )
      g_MicroProfile.nActiveGroupWanted |= g_MicroProfile.CategoryInfo[v3 >> 32].nGroupMask;
  }
}


// Address: 0x27a4ea0 | Name: _Z27MicroProfileDisableCategoryPKc
void __fastcall MicroProfileDisableCategory(const char *pCategory)
{
  unsigned __int64 nCategoryCount; // r12
  MicroProfileCategory *CategoryInfo; // rbx
  __int64 v3; // r15
  unsigned __int64 v4; // rbp

  nCategoryCount = g_MicroProfile.nCategoryCount;
  if ( g_MicroProfile.nCategoryCount )
  {
    CategoryInfo = g_MicroProfile.CategoryInfo;
    v3 = 0;
    v4 = 0;
    while ( strcasecmp(pCategory, CategoryInfo->pName) )
    {
      ++v4;
      v3 += 0x100000000LL;
      ++CategoryInfo;
      if ( v4 >= nCategoryCount )
        return;
    }
    if ( (v4 & 0x80000000) == 0LL )
      g_MicroProfile.nActiveGroupWanted &= ~g_MicroProfile.CategoryInfo[v3 >> 32].nGroupMask;
  }
}


// Address: 0x27a4f30 | Name: _Z30MicroProfileGetEnableAllGroupsv
bool __cdecl MicroProfileGetEnableAllGroups()
{
  return g_MicroProfile.nAllGroupsWanted != 0;
}


// Address: 0x27a4f40 | Name: _Z32MicroProfileSetForceMetaCountersb
void __fastcall MicroProfileSetForceMetaCounters(bool bForce)
{
  g_MicroProfile.nForceMetaCounters = bForce;
}


// Address: 0x27a4f50 | Name: _Z32MicroProfileGetForceMetaCountersv
bool __cdecl MicroProfileGetForceMetaCounters()
{
  return g_MicroProfile.nForceMetaCounters != 0;
}


// Address: 0x27a4f60 | Name: _Z29MicroProfileEnableMetaCounterPKc
void __fastcall MicroProfileEnableMetaCounter(const char *pMeta)
{
  char v1; // cl

  if ( g_MicroProfile.MetaCounters[0].pName && !strcasecmp(g_MicroProfile.MetaCounters[0].pName, pMeta) )
  {
    v1 = 0;
LABEL_26:
    g_MicroProfile.nBars |= 256 << v1;
    return;
  }
  if ( g_MicroProfile.MetaCounters[1].pName && !strcasecmp(g_MicroProfile.MetaCounters[1].pName, pMeta) )
  {
    v1 = 1;
    goto LABEL_26;
  }
  if ( g_MicroProfile.MetaCounters[2].pName && !strcasecmp(g_MicroProfile.MetaCounters[2].pName, pMeta) )
  {
    v1 = 2;
    goto LABEL_26;
  }
  if ( g_MicroProfile.MetaCounters[3].pName && !strcasecmp(g_MicroProfile.MetaCounters[3].pName, pMeta) )
  {
    v1 = 3;
    goto LABEL_26;
  }
  if ( g_MicroProfile.MetaCounters[4].pName && !strcasecmp(g_MicroProfile.MetaCounters[4].pName, pMeta) )
  {
    v1 = 4;
    goto LABEL_26;
  }
  if ( g_MicroProfile.MetaCounters[5].pName && !strcasecmp(g_MicroProfile.MetaCounters[5].pName, pMeta) )
  {
    v1 = 5;
    goto LABEL_26;
  }
  if ( g_MicroProfile.MetaCounters[6].pName && !strcasecmp(g_MicroProfile.MetaCounters[6].pName, pMeta) )
  {
    v1 = 6;
    goto LABEL_26;
  }
  if ( g_MicroProfile.MetaCounters[7].pName && !strcasecmp(g_MicroProfile.MetaCounters[7].pName, pMeta) )
  {
    v1 = 7;
    goto LABEL_26;
  }
}


// Address: 0x27a5080 | Name: _Z30MicroProfileDisableMetaCounterPKc
void __fastcall MicroProfileDisableMetaCounter(const char *pMeta)
{
  char v1; // cl

  if ( g_MicroProfile.MetaCounters[0].pName && !strcasecmp(g_MicroProfile.MetaCounters[0].pName, pMeta) )
  {
    v1 = 0;
LABEL_26:
    g_MicroProfile.nBars &= ~(256 << v1);
    return;
  }
  if ( g_MicroProfile.MetaCounters[1].pName && !strcasecmp(g_MicroProfile.MetaCounters[1].pName, pMeta) )
  {
    v1 = 1;
    goto LABEL_26;
  }
  if ( g_MicroProfile.MetaCounters[2].pName && !strcasecmp(g_MicroProfile.MetaCounters[2].pName, pMeta) )
  {
    v1 = 2;
    goto LABEL_26;
  }
  if ( g_MicroProfile.MetaCounters[3].pName && !strcasecmp(g_MicroProfile.MetaCounters[3].pName, pMeta) )
  {
    v1 = 3;
    goto LABEL_26;
  }
  if ( g_MicroProfile.MetaCounters[4].pName && !strcasecmp(g_MicroProfile.MetaCounters[4].pName, pMeta) )
  {
    v1 = 4;
    goto LABEL_26;
  }
  if ( g_MicroProfile.MetaCounters[5].pName && !strcasecmp(g_MicroProfile.MetaCounters[5].pName, pMeta) )
  {
    v1 = 5;
    goto LABEL_26;
  }
  if ( g_MicroProfile.MetaCounters[6].pName && !strcasecmp(g_MicroProfile.MetaCounters[6].pName, pMeta) )
  {
    v1 = 6;
    goto LABEL_26;
  }
  if ( g_MicroProfile.MetaCounters[7].pName && !strcasecmp(g_MicroProfile.MetaCounters[7].pName, pMeta) )
  {
    v1 = 7;
    goto LABEL_26;
  }
}


// Address: 0x27a51a0 | Name: _Z30MicroProfileSetAggregateFramesi
void __fastcall MicroProfileSetAggregateFrames(int nFrames)
{
  g_MicroProfile.nAggregateFlip = nFrames;
  if ( !nFrames )
    g_MicroProfile.nAggregateClear = 1;
}


// Address: 0x27a51c0 | Name: _Z30MicroProfileGetAggregateFramesv
int __cdecl MicroProfileGetAggregateFrames()
{
  return g_MicroProfile.nAggregateFlip;
}


// Address: 0x27a51d0 | Name: _Z37MicroProfileGetCurrentAggregateFramesv
int __cdecl MicroProfileGetCurrentAggregateFrames()
{
  int result; // eax

  result = g_MicroProfile.nAggregateFlip;
  if ( !g_MicroProfile.nAggregateFlip )
    return g_MicroProfile.nAggregateFlipCount;
  return result;
}


// Address: 0x27a51f0 | Name: _Z28MicroProfileForceEnableGroupPKc21MicroProfileTokenType
void __fastcall MicroProfileForceEnableGroup(const char *pGroup, MicroProfileTokenType Type)
{
  std::recursive_mutex *v2; // rbp
  std::recursive_mutex *v3; // r14

  MicroProfileInit();
  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v3 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v3);
    qword_2CE4130 = v3;
    __cxa_guard_release(&byte_2CE4138);
  }
  v2 = qword_2CE4130;
  std::recursive_mutex::lock(qword_2CE4130);
  g_MicroProfile.nForceEnableGroup |= 1LL << MicroProfileGetGroup(pGroup, Type);
  std::recursive_mutex::unlock(v2);
}


// Address: 0x27a52b0 | Name: _Z29MicroProfileForceDisableGroupPKc21MicroProfileTokenType
void __fastcall MicroProfileForceDisableGroup(const char *pGroup, MicroProfileTokenType Type)
{
  std::recursive_mutex *v2; // rbp
  std::recursive_mutex *v3; // r14

  MicroProfileInit();
  if ( !(_BYTE)byte_2CE4138 && __cxa_guard_acquire(&byte_2CE4138) )
  {
    v3 = (std::recursive_mutex *)operator new(0x28u);
    std::recursive_mutex::recursive_mutex(v3);
    qword_2CE4130 = v3;
    __cxa_guard_release(&byte_2CE4138);
  }
  v2 = qword_2CE4130;
  std::recursive_mutex::lock(qword_2CE4130);
  g_MicroProfile.nForceDisableGroup |= 1LL << MicroProfileGetGroup(pGroup, Type);
  std::recursive_mutex::unlock(v2);
}


// Address: 0x27a5370 | Name: _Z25MicroProfileCalcAllTimersPfS_S_S_S_S_S_S_S_j
void __fastcall MicroProfileCalcAllTimers(
        float *pTimers,
        float *pAverage,
        float *pMax,
        float *pMin,
        float *pCallAverage,
        float *pExclusive,
        float *pAverageExclusive,
        float *pMaxExclusive,
        float *pTotal,
        uint32_t nSize)
{
  float *v11; // r12
  float *v12; // r13
  uint32_t *p_nGroupIndex; // r11
  __int64 v14; // r15
  __int64 v15; // rbx
  float *v16; // rbx
  float *v17; // rbp
  float *v18; // r13
  float *v19; // r14
  int v20; // eax
  int v21; // r11d
  unsigned __int64 nAggregateFrames; // rbp
  unsigned __int64 v23; // rbx
  uint64_t nTicks; // rax
  float v25; // xmm1_4
  uint64_t v26; // r14
  uint64_t v27; // rax
  float v28; // xmm3_4
  __int64 v29; // rax
  float v30; // xmm4_4
  uint64_t v31; // rax
  __int64 v32; // rax
  float v33; // xmm11_4
  float v34; // xmm12_4
  __int64 v35; // rax
  float v36; // xmm6_4
  __int64 v37; // rax
  float v38; // xmm13_4
  uint64_t v39; // rax
  float v40; // xmm1_4
  float v41; // xmm3_4
  float v42; // xmm4_4
  float v43; // xmm11_4
  float v44; // xmm12_4
  float v45; // xmm13_4
  unsigned __int64 v46; // rax
  float v47; // xmm15_4
  float v48; // xmm15_4
  __int64 v49; // rax
  float v50; // xmm8_4
  uint64_t v51; // rax
  float v52; // xmm14_4
  float v53; // xmm2_4
  float v54; // xmm3_4
  float v55; // xmm4_4
  float v56; // xmm5_4
  float v57; // xmm7_4
  float v58; // xmm1_4
  float v59; // xmm8_4
  float v60; // xmm10_4
  float v61; // xmm9_4
  __int64 v62; // rax
  __int64 v63; // rdx
  float v64; // [rsp+Ch] [rbp-5Ch]
  float v65; // [rsp+10h] [rbp-58h]
  float v66; // [rsp+14h] [rbp-54h]
  unsigned __int64 v67; // [rsp+18h] [rbp-50h]
  uint32_t *v68; // [rsp+20h] [rbp-48h]
  float *v69; // [rsp+28h] [rbp-40h]

  if ( nSize && g_MicroProfile.nTotalTimers )
  {
    v11 = pTotal;
    v12 = pMaxExclusive;
    p_nGroupIndex = &g_MicroProfile.TimerInfo[0].nGroupIndex;
    v14 = 0;
    v15 = 1;
    v69 = pTimers;
    do
    {
      v68 = p_nGroupIndex;
      v67 = v15;
      if ( g_MicroProfile.GroupInfo[*p_nGroupIndex].Type == MicroProfileTokenType::MicroProfileTokenTypeGpu
        && g_MicroProfile.GPU.GetTicksPerSecond )
      {
        v16 = pExclusive;
        v17 = pCallAverage;
        v18 = pMin;
        v19 = pMax;
        v20 = g_MicroProfile.GPU.GetTicksPerSecond();
        v11 = pTotal;
        pMax = v19;
        pTimers = v69;
        pMin = v18;
        v12 = pMaxExclusive;
        pCallAverage = v17;
        pExclusive = v16;
        v21 = v20;
      }
      else
      {
        v21 = 1000000000;
      }
      nAggregateFrames = g_MicroProfile.nAggregateFrames;
      if ( !g_MicroProfile.nAggregateFrames )
        nAggregateFrames = 1;
      v23 = *(unsigned int *)((char *)&stru_2BC80.r_offset + (_QWORD)&g_MicroProfile + 4 * v14);
      if ( !(_DWORD)v23 )
        v23 = 1;
      nTicks = g_MicroProfile.Frame[v14].nTicks;
      if ( (nTicks & 0x8000000000000000LL) != 0LL )
        v25 = (float)(int)((nTicks >> 1) | nTicks & 1) + (float)(int)((nTicks >> 1) | nTicks & 1);
      else
        v25 = (float)(int)nTicks;
      v26 = g_MicroProfile.Aggregate[v14].nTicks;
      v27 = v26 / nAggregateFrames;
      if ( ((v26 / nAggregateFrames) & 0x8000000000000000LL) != 0LL )
        v28 = (float)(int)((v27 >> 1) | v27 & 1) + (float)(int)((v27 >> 1) | v27 & 1);
      else
        v28 = (float)(int)v27;
      v29 = g_MicroProfile.AggregateMax[v14];
      if ( v29 < 0 )
      {
        v31 = (g_MicroProfile.AggregateMax[v14] >> 1) | g_MicroProfile.AggregateMax[v14] & 1;
        v30 = (float)(int)v31 + (float)(int)v31;
      }
      else
      {
        v30 = (float)(int)v29;
      }
      v32 = 0;
      if ( g_MicroProfile.AggregateMin[v14] != -1 )
        v32 = g_MicroProfile.AggregateMin[v14];
      if ( v32 < 0 )
        v33 = (float)(int)(((unsigned __int64)v32 >> 1) | v32 & 1)
            + (float)(int)(((unsigned __int64)v32 >> 1) | v32 & 1);
      else
        v33 = (float)(int)v32;
      if ( ((v26 / v23) & 0x8000000000000000LL) != 0LL )
      {
        v35 = ((v26 / v23) >> 1) | (v26 / v23) & 1;
        v34 = (float)(int)v35 + (float)(int)v35;
      }
      else
      {
        v34 = (float)(int)(v26 / v23);
      }
      v36 = 1000.0 / (float)v21;
      v37 = g_MicroProfile.FrameExclusive[v14];
      if ( v37 < 0 )
      {
        v39 = (g_MicroProfile.FrameExclusive[v14] >> 1) | g_MicroProfile.FrameExclusive[v14] & 1;
        v38 = (float)(int)v39 + (float)(int)v39;
      }
      else
      {
        v38 = (float)(int)v37;
      }
      v40 = v25 * v36;
      v41 = v28 * v36;
      v42 = v30 * v36;
      v43 = v33 * v36;
      v44 = v34 * v36;
      v45 = v38 * v36;
      v46 = *(unsigned __int64 *)((char *)&stru_33C78.r_offset + (_QWORD)&g_MicroProfile + 2 * v14) / nAggregateFrames;
      if ( (v46 & 0x8000000000000000LL) != 0LL )
        v47 = (float)(int)((v46 >> 1) | v46 & 1) + (float)(int)((v46 >> 1) | v46 & 1);
      else
        v47 = (float)(int)v46;
      v66 = v40;
      v65 = v41;
      v64 = v42;
      v48 = v47 * v36;
      v49 = g_MicroProfile.AggregateMaxExclusive[v14];
      if ( v49 < 0 )
      {
        v51 = (g_MicroProfile.AggregateMaxExclusive[v14] >> 1) | g_MicroProfile.AggregateMaxExclusive[v14] & 1;
        v50 = (float)(int)v51 + (float)(int)v51;
      }
      else
      {
        v50 = (float)(int)v49;
      }
      v52 = fminf(g_MicroProfile.fRcpReferenceTime * v40, 1.0);
      v53 = fminf(g_MicroProfile.fRcpReferenceTime * v41, 1.0);
      v54 = fminf(g_MicroProfile.fRcpReferenceTime * v42, 1.0);
      v55 = fminf(g_MicroProfile.fRcpReferenceTime * v43, 1.0);
      v56 = fminf(g_MicroProfile.fRcpReferenceTime * v44, 1.0);
      v57 = fminf(g_MicroProfile.fRcpReferenceTime * v45, 1.0);
      v58 = fminf(g_MicroProfile.fRcpReferenceTime * v48, 1.0);
      v59 = v50 * v36;
      v60 = fminf(g_MicroProfile.fRcpReferenceTime * v59, 1.0);
      if ( (v26 & 0x8000000000000000LL) != 0LL )
        v61 = (float)(int)((v26 >> 1) | v26 & 1) + (float)(int)((v26 >> 1) | v26 & 1);
      else
        v61 = (float)(int)v26;
      v62 = (2 * v14) & 0x3FFFFFFFCLL;
      *(float *)((char *)pTimers + v62) = v66;
      v63 = (unsigned int)(v14 * 2 + 1);
      pTimers[v63] = v52;
      *(float *)((char *)pAverage + v62) = v65;
      pAverage[v63] = v53;
      *(float *)((char *)pMax + v62) = v64;
      pMax[v63] = v54;
      *(float *)((char *)pMin + v62) = v43;
      pMin[v63] = v55;
      *(float *)((char *)pCallAverage + v62) = v44;
      pCallAverage[v63] = v56;
      *(float *)((char *)pExclusive + v62) = v45;
      pExclusive[v63] = v57;
      *(float *)((char *)pAverageExclusive + v62) = v48;
      pAverageExclusive[v63] = v58;
      *(float *)((char *)v12 + v62) = v59;
      v12[v63] = v60;
      *(float *)((char *)v11 + v62) = v36 * v61;
      v11[v63] = 0.0;
      if ( v67 >= nSize )
        break;
      p_nGroupIndex = v68 + 24;
      ++v14;
      v15 = v67 + 1;
    }
    while ( v67 < g_MicroProfile.nTotalTimers );
  }
}


// Address: 0x27a5800 | Name: _Z29MicroProfileTicksPerSecondGpuv
uint64_t __cdecl MicroProfileTicksPerSecondGpu()
{
  if ( g_MicroProfile.GPU.GetTicksPerSecond )
    return g_MicroProfile.GPU.GetTicksPerSecond();
  else
    return 1000000000;
}


// Address: 0x27a5820 | Name: _Z23MicroProfileTogglePausev
void __cdecl MicroProfileTogglePause()
{
  g_MicroProfile.nToggleRunning = 1;
}


// Address: 0x27a5830 | Name: _Z19MicroProfileGetTimePKcS0_
float __fastcall MicroProfileGetTime(const char *pGroup, const char *pName)
{
  MicroProfileToken Token; // rax
  __int64 v3; // rbx
  float v4; // xmm1_4
  float v5; // xmm0_4
  __int64 v6; // rbx
  signed __int64 nTicks; // rax
  float v8; // xmm1_4
  uint64_t v10; // rax

  Token = MicroProfileFindToken(pGroup, pName);
  if ( !Token )
    return 0.0;
  v3 = (unsigned __int16)Token;
  v4 = 1000000000.0;
  if ( g_MicroProfile.GroupInfo[*((unsigned __int8 *)&stru_19878.r_offset
                                + (_QWORD)&g_MicroProfile
                                + (unsigned __int16)Token)].Type == MicroProfileTokenType::MicroProfileTokenTypeGpu
    && g_MicroProfile.GPU.GetTicksPerSecond )
  {
    v4 = (float)(int)g_MicroProfile.GPU.GetTicksPerSecond();
  }
  v5 = 1000.0 / v4;
  v6 = v3;
  nTicks = g_MicroProfile.Frame[v6].nTicks;
  if ( nTicks < 0 )
  {
    v10 = (g_MicroProfile.Frame[v6].nTicks >> 1) | g_MicroProfile.Frame[v6].nTicks & 1;
    v8 = (float)(int)v10 + (float)(int)v10;
  }
  else
  {
    v8 = (float)(int)nTicks;
  }
  return v5 * v8;
}


// Address: 0x27a58d0 | Name: _Z25MicroProfileFormatCounterilPcj
int __fastcall MicroProfileFormatCounter(int eFormat, int64_t nCounter, char *pOut, uint32_t nBufferSize)
{
  int result; // eax
  int64_t v7; // rdx
  const char **v8; // rax
  int v9; // esi
  __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  char *v12; // rsi
  signed __int64 v13; // rbx
  unsigned __int64 v14; // r10
  __int64 v15; // rdi
  char *v16; // rsi
  __int64 v17; // rcx
  bool v18; // cf
  char *v19; // rsi
  char *v20; // rcx
  char v21; // dl

  if ( nCounter )
  {
    if ( eFormat )
    {
      result = 0;
      if ( eFormat == 1 )
      {
        v7 = nCounter >> 10;
        if ( nCounter >> 10 )
        {
          v8 = (const char **)off_29CAD80;
          v9 = 1;
          do
          {
            v9 <<= 10;
            v7 >>= 10;
            ++v8;
          }
          while ( v7 );
          snprintf(pOut, nBufferSize - 1, "%3.2f%s", (double)(int)nCounter / (double)v9, *v8);
        }
        else
        {
          snprintf(pOut, nBufferSize - 1, "%lld%s", nCounter, "b");
        }
        result = strlen(pOut);
      }
    }
    else
    {
      v11 = -nCounter;
      if ( -nCounter < 1 )
        v11 = nCounter;
      v12 = pOut;
      if ( v11 )
      {
        v13 = v11 / 0xA;
        *pOut = (v11 - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)v11) >> 64) >> 2) & 0xFE)) | 0x30;
        if ( v11 + 9 < 0x13 )
        {
          v12 = pOut + 1;
        }
        else
        {
          v14 = v11 / 0x64;
          pOut[1] = (v13
                   - 5
                   * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)(unsigned __int64)v13) >> 64) >> 2)
                    & 0xFE))
                  | 0x30;
          if ( (unsigned __int64)(v13 + 9) < 0x13 )
          {
            v12 = pOut + 2;
            v11 /= 0xAu;
            v13 = v14;
          }
          else
          {
            v13 = v11 / 0x3E8;
            v12 = pOut + 3;
            pOut[2] = (v14 - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)v14) >> 64) >> 2) & 0xFE))
                    | 0x30;
            v11 /= 0x64u;
          }
        }
        if ( v11 + 9 >= 0x13 )
        {
          do
          {
            *v12 = 32;
            v15 = v13 / 10;
            v12[1] = (int)v13 % 10 + 48;
            if ( (unsigned __int64)(v13 + 9) <= 0x12 )
            {
              v12 += 2;
            }
            else
            {
              v16 = v12 + 1;
              v17 = v13 / 100;
              v16[1] = v15
                     - 10
                     * (((((unsigned __int128)(0x6666666666666667LL * (__int128)v15) >> 64) & 0x8000000000000000LL) != 0LL)
                      + ((unsigned int)((unsigned __int128)(0x6666666666666667LL * (__int128)v15) >> 64) >> 2))
                     + 48;
              if ( (unsigned __int64)(v15 + 9) < 0x13 )
              {
                v12 = v16 + 2;
                v13 /= 10LL;
                v15 = v17;
              }
              else
              {
                v15 = v13 / 1000;
                v16[2] = v17
                       - 10
                       * (((((unsigned __int128)(0x6666666666666667LL * (__int128)v17) >> 64) & 0x8000000000000000LL) != 0LL)
                        + ((unsigned int)((unsigned __int128)(0x6666666666666667LL * (__int128)v17) >> 64) >> 2))
                       + 48;
                v12 = v16 + 3;
                v13 /= 100LL;
              }
            }
            v18 = (unsigned __int64)(v13 + 9) < 0x13;
            v13 = v15;
          }
          while ( !v18 );
        }
      }
      if ( nCounter < 0 )
        *v12++ = 45;
      result = (_DWORD)v12 - (_DWORD)pOut;
      v19 = v12 - 1;
      if ( v19 > pOut )
      {
        v20 = pOut + 1;
        do
        {
          v21 = *v19;
          *v19 = *(v20 - 1);
          *(v20 - 1) = v21;
        }
        while ( --v19 > v20++ );
      }
    }
    v10 = result;
  }
  else
  {
    *pOut = 48;
    result = 1;
    v10 = 1;
  }
  pOut[v10] = 0;
  return result;
}


// Address: 0x27a5bf0 | Name: _Z20MicroProfileDumpFilePKc20MicroProfileDumpTypej
void __fastcall MicroProfileDumpFile(const char *pPath, MicroProfileDumpType eType, uint32_t nFrames)
{
  size_t v4; // rax

  v4 = strlen(pPath);
  if ( v4 <= 0x1FF )
  {
    memcpy(g_MicroProfile.DumpPath, pPath, v4 + 1);
    g_MicroProfile.nDumpFileNextFrame = 1;
    g_MicroProfile.eDumpType = eType;
    g_MicroProfile.nDumpFrames = nFrames;
  }
}


// Address: 0x27a5c40 | Name: _Z18MicroProfilePrintfPFvPvmPKcES_S1_z
void MicroProfilePrintf(MicroProfileWriteCallback *CB, void *Handle, const char *pFmt, ...)
{
  int v3; // eax
  va_list va; // [rsp+0h] [rbp-10F8h] BYREF
  _BYTE v5[4104]; // [rsp+D0h] [rbp-1028h] BYREF
  unsigned __int64 v6; // [rsp+10D8h] [rbp-20h]

  va_start(va, pFmt);
  v6 = __readfsqword(0x28u);
  v3 = __vsnprintf_chk(v5, 4095, 1, 4096, pFmt, va);
  CB(Handle, v3, v5);
}


// Address: 0x27a5d40 | Name: _Z26MicroProfilePrintUIntCommaPFvPvmPKcES_m
void __fastcall MicroProfilePrintUIntComma(MicroProfileWriteCallback *CB, void *Handle, uint64_t nData)
{
  const char *v3; // rcx
  size_t v4; // rdx
  unsigned int v5; // ecx
  __int64 v6; // rax
  _BYTE v7[30]; // [rsp+0h] [rbp-28h] BYREF
  _BYTE v8[2]; // [rsp+1Eh] [rbp-Ah] BYREF
  unsigned __int64 v9; // [rsp+20h] [rbp-8h]

  v9 = __readfsqword(0x28u);
  v8[1] = 44;
  if ( nData >= 0xA )
  {
    v5 = 29;
    do
    {
      v7[v5 + 1] = a0123456789abcd[nData & 0xF];
      nData >>= 4;
      --v5;
    }
    while ( nData );
    v7[v5 + 1] = 120;
    v6 = v5;
    v3 = &v7[v6];
    v7[v6] = 48;
    v4 = 32 - v6;
  }
  else
  {
    v3 = v8;
    v8[0] = nData + 48;
    v4 = 2;
  }
  CB(Handle, v4, v3);
}


// Address: 0x27a5de0 | Name: _Z23MicroProfilePrintStringPFvPvmPKcES_S1_
void __fastcall MicroProfilePrintString(MicroProfileWriteCallback *CB, void *Handle, const char *pData)
{
  size_t v4; // rax

  v4 = strlen(pData);
  CB(Handle, v4, pData);
}


// Address: 0x27a5e10 | Name: _Z19MicroProfileDumpCsvPFvPvmPKcES_i
void __fastcall MicroProfileDumpCsv(MicroProfileWriteCallback *CB, void *Handle, int nMaxFrames)
{
  double v3; // xmm1_8
  uint32_t nAggregateFrames; // ebx
  float v5; // xmm0_4
  float *v6; // rdi
  float *v7; // r15
  char *pName; // r13
  __int64 v9; // rbx
  unsigned __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // r12
  MicroProfileWriteCallback *v13; // rbx
  unsigned __int64 v14; // r14
  double v15; // xmm0_8
  MicroProfileGroupInfo *GroupInfo; // rbx
  float v17; // xmm0_4
  __int64 v18; // rax
  float v19; // xmm1_4
  uint64_t v20; // rax
  float v21; // xmm0_4
  double v22; // xmm2_8
  __int64 v23; // r12
  MicroProfileWriteCallback *v24; // r15
  float *v25; // rbx
  __int64 i; // r15
  MicroProfileThreadLog *v27; // r8
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rax
  float v31; // xmm2_4
  MicroProfileWriteCallback *v32; // r14
  float *v33; // rbx
  uint32_t nFrameCurrent; // r15d
  uint32_t v35; // r12d
  int v36; // ebx
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  float v39; // xmm0_4
  MicroProfileWriteCallback *v40; // rbx
  float *v41; // r12
  uint32_t v42; // r15d
  int v43; // ebx
  __int64 v44; // rcx
  int64_t v45; // rax
  float v46; // xmm0_4
  __int64 v47; // rbx
  MicroProfileWriteCallback *v48; // r15
  const char *v49; // rcx
  signed __int64 nSumAggregate; // r9
  float v51; // xmm0_4
  uint64_t v52; // rdx
  __int64 v53; // [rsp+0h] [rbp-60h] BYREF
  float *pMax; // [rsp+8h] [rbp-58h]
  float v55; // [rsp+14h] [rbp-4Ch]
  float *pAverage; // [rsp+18h] [rbp-48h]
  MicroProfileWriteCallback *CBa; // [rsp+20h] [rbp-40h]
  unsigned int fToMsGPU; // [rsp+2Ch] [rbp-34h]
  unsigned __int64 v59; // [rsp+30h] [rbp-30h]

  v59 = __readfsqword(0x28u);
  nAggregateFrames = 1;
  if ( g_MicroProfile.nAggregateFrames )
    nAggregateFrames = g_MicroProfile.nAggregateFrames;
  if ( g_MicroProfile.GPU.GetTicksPerSecond )
    v5 = (float)(int)g_MicroProfile.GPU.GetTicksPerSecond();
  else
    v5 = 1000000000.0;
  v55 = v5;
  HIDWORD(v53) = nAggregateFrames;
  MicroProfilePrintf(CB, Handle, "frames,%d\n", nAggregateFrames);
  MicroProfilePrintf(CB, Handle, "group,name,average,max,callaverage\n");
  v6 = (float *)((char *)&v53 - ((72LL * g_MicroProfile.nTotalTimers + 15) & 0xFFFFFFFFFFFFFFF0LL));
  pMax = &v6[4 * g_MicroProfile.nTotalTimers];
  v7 = &v6[8 * g_MicroProfile.nTotalTimers];
  MicroProfileCalcAllTimers(
    v6,
    &v6[2 * g_MicroProfile.nTotalTimers],
    pMax,
    &v6[6 * g_MicroProfile.nTotalTimers],
    v7,
    &v6[10 * g_MicroProfile.nTotalTimers],
    &v6[12 * g_MicroProfile.nTotalTimers],
    &v6[14 * g_MicroProfile.nTotalTimers],
    &v6[16 * g_MicroProfile.nTotalTimers],
    g_MicroProfile.nTotalTimers);
  if ( g_MicroProfile.nTotalTimers )
  {
    pName = g_MicroProfile.TimerInfo[0].pName;
    v9 = 0;
    v10 = 0;
    do
    {
      v11 = (4 * v9) & 0x3FFFFFFF8LL;
      v3 = *(float *)((char *)pMax + v11);
      MicroProfilePrintf(
        CBa,
        Handle,
        "\"%s\",\"%s\",%f,%f,%f\n",
        pName,
        g_MicroProfile.GroupInfo[*((unsigned int *)pName - 1)].pName,
        *(float *)((char *)pAverage + v11),
        v3,
        *(float *)((char *)v7 + v11));
      ++v10;
      v9 += 2;
      pName += 96;
    }
    while ( v10 < g_MicroProfile.nTotalTimers );
  }
  *(float *)&fToMsGPU = *(float *)&fToMsGPU / v55;
  v12 = 0;
  v13 = CBa;
  MicroProfilePrintf(CBa, Handle, "\n\n");
  pAverage = (float *)Handle;
  MicroProfilePrintf(v13, Handle, "group,average,max,total\n");
  v14 = HIDWORD(v53);
  HIDWORD(v15) = 0;
  *(float *)&v15 = (float)SHIDWORD(v53);
  *(float *)&pMax = (float)SHIDWORD(v53);
  GroupInfo = g_MicroProfile.GroupInfo;
  do
  {
    if ( GroupInfo->pName[0] )
    {
      v17 = *(float *)&fToMsGPU;
      if ( GroupInfo->Type != MicroProfileTokenType::MicroProfileTokenTypeGpu )
        v17 = 0.000001;
      v18 = g_MicroProfile.AggregateGroup[v12];
      if ( v18 < 0 )
      {
        v20 = (g_MicroProfile.AggregateGroup[v12] >> 1) | g_MicroProfile.AggregateGroup[v12] & 1;
        v19 = (float)(int)v20 + (float)(int)v20;
      }
      else
      {
        v19 = (float)(int)v18;
      }
      v21 = v17 * v19;
      v22 = v21;
      v15 = (float)(v21 / *(float *)&pMax);
      v3 = v15;
      MicroProfilePrintf(CBa, pAverage, "\"%s\",%.3f,%.3f,%.3f\n", GroupInfo->pName, v15, v15, v22);
    }
    ++v12;
    ++GroupInfo;
  }
  while ( v12 != 48 );
  v23 = 0;
  v24 = CBa;
  v25 = pAverage;
  MicroProfilePrintf(CBa, pAverage, "\n\n");
  MicroProfilePrintf(v24, v25, "group,thread,average,total\n");
  do
  {
    for ( i = 0; i != 32; ++i )
    {
      v27 = g_MicroProfile.Pool[i];
      if ( v27 )
      {
        *(_QWORD *)&v15 = 897988541;
        if ( v27->nGpu )
          *(_QWORD *)&v15 = fToMsGPU;
        v28 = v27->nAggregateGroupTicks[v23];
        if ( v28 < 0 )
        {
          v29 = ((unsigned __int64)v27->nAggregateGroupTicks[v23] >> 1) | v27->nAggregateGroupTicks[v23] & 1;
          HIDWORD(v3) = 0;
          *(float *)&v3 = (float)(int)v29 + (float)(int)v29;
        }
        else
        {
          HIDWORD(v3) = 0;
          *(float *)&v3 = (float)(int)v28;
        }
        *(float *)&v3 = *(float *)&v3 * *(float *)&v15;
        if ( *(float *)&v3 > 0.0099999998 )
        {
          v30 = v28 / v14;
          if ( v30 < 0 )
            v31 = (float)(int)(((unsigned __int64)v30 >> 1) | v30 & 1)
                + (float)(int)(((unsigned __int64)v30 >> 1) | v30 & 1);
          else
            v31 = (float)(int)v30;
          v15 = (float)(*(float *)&v15 * v31);
          v3 = *(float *)&v3;
          MicroProfilePrintf(
            CBa,
            pAverage,
            "\"%s\",\"%s\",%.3f,%.3f\n",
            g_MicroProfile.GroupInfo[v23].pName,
            v27->ThreadName,
            v15,
            v3);
        }
      }
    }
    ++v23;
  }
  while ( v23 != 48 );
  v32 = CBa;
  v33 = pAverage;
  MicroProfilePrintf(CBa, pAverage, "\n\n", v15, v3, COERCE_DOUBLE(897988541), COERCE_DOUBLE(1008981770));
  MicroProfilePrintf(v32, v33, "frametimecpu\n");
  nFrameCurrent = g_MicroProfile.nFrameCurrent;
  v35 = g_MicroProfile.nFrameCurrent + 6;
  v36 = -506;
  do
  {
    v37 = v35++ & 0x1FF;
    v38 = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + 152 * (v35 & 0x1FF))
        - *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + 152 * v37);
    if ( (v38 & 0x8000000000000000LL) != 0LL )
      v39 = (float)(int)((v38 >> 1) | v38 & 1) + (float)(int)((v38 >> 1) | v38 & 1);
    else
      v39 = (float)(int)v38;
    MicroProfilePrintf(CBa, pAverage, "%f,", (float)(v39 * 0.000001));
    ++v36;
  }
  while ( v36 );
  v40 = CBa;
  v41 = pAverage;
  MicroProfilePrintf(CBa, pAverage, "\n");
  MicroProfilePrintf(v40, v41, "\n\n");
  MicroProfilePrintf(v40, v41, "frametimegpu\n");
  v42 = nFrameCurrent + 6;
  v43 = -506;
  do
  {
    v44 = v42++ & 0x1FF;
    v45 = g_MicroProfile.Frames[v42 & 0x1FF].nFrameStartGpu - g_MicroProfile.Frames[v44].nFrameStartGpu;
    if ( v45 < 0 )
      v46 = (float)(int)(((unsigned __int64)v45 >> 1) | v45 & 1) + (float)(int)(((unsigned __int64)v45 >> 1) | v45 & 1);
    else
      v46 = (float)(int)v45;
    MicroProfilePrintf(CBa, v41, "%f,", (float)(v46 * *(float *)&fToMsGPU));
    ++v43;
  }
  while ( v43 );
  v47 = 0;
  v48 = CBa;
  MicroProfilePrintf(CBa, v41, "\n\n");
  MicroProfilePrintf(v48, v41, "Meta\n");
  MicroProfilePrintf(v48, v41, "name,average,max,total\n");
  do
  {
    v49 = *(const char **)((char *)&stru_42420.r_offset + (_QWORD)&g_MicroProfile + v47 * 41008);
    if ( v49 )
    {
      nSumAggregate = g_MicroProfile.MetaCounters[v47].nSumAggregate;
      if ( nSumAggregate < 0 )
      {
        v52 = (g_MicroProfile.MetaCounters[v47].nSumAggregate >> 1) | g_MicroProfile.MetaCounters[v47].nSumAggregate & 1;
        v51 = (float)(int)v52 + (float)(int)v52;
      }
      else
      {
        v51 = (float)(int)nSumAggregate;
      }
      MicroProfilePrintf(
        v48,
        v41,
        "\"%s\",%f,%lld,%lld\n",
        v49,
        (float)(v51 / *(float *)&pMax),
        g_MicroProfile.MetaCounters[v47].nSumAggregateMax,
        nSumAggregate);
    }
    ++v47;
  }
  while ( v47 != 8 );
}


// Address: 0x27a6480 | Name: _Z20MicroProfileDumpHtmlPFvPvmPKcES_iS1_
// bad sp value at call has been detected, the output may be wrong!
void __fastcall MicroProfileDumpHtml(MicroProfileWriteCallback *CB, void *Handle, int nMaxFrames, const char *pHost)
{
  __int64 v5; // rbx
  size_t v6; // r13
  __int64 v7; // rbx
  uint32_t *v8; // r13
  MicroProfileWriteCallback *v9; // r14
  uint64_t v10; // r15
  __int64 v11; // rbx
  float v12; // xmm0_4
  const char *v13; // rcx
  MicroProfileCategory *CategoryInfo; // rbx
  unsigned __int64 v15; // r15
  signed int nAggregateFrames; // ecx
  MicroProfileGroupInfo *GroupInfo; // r15
  uint32_t *p_nColor; // r14
  unsigned __int64 v19; // rbx
  MicroProfileTokenType Type; // eax
  float v21; // xmm2_4
  int v22; // r12d
  bool v23; // dl
  __int64 v24; // rsi
  __int64 v25; // rax
  float v26; // xmm1_4
  uint64_t v27; // rsi
  float v28; // xmm1_4
  double v29; // xmm0_8
  double v30; // xmm1_8
  float v31; // xmm3_4
  uint64_t v32; // rax
  float *v33; // rdi
  unsigned __int64 v34; // r12
  uint32_t nTimerIndex; // ecx
  uint32_t nGroupIndex; // r11d
  uint32_t v37; // r10d
  uint32_t v38; // ebx
  __int64 v39; // rax
  double v40; // xmm0_8
  double v41; // xmm1_8
  double v42; // xmm2_8
  double v43; // xmm3_8
  double v44; // xmm4_8
  double v45; // xmm5_8
  double v46; // xmm6_8
  unsigned __int64 i; // rbx
  uint64_t v48; // rax
  char *v49; // rdx
  size_t v50; // rsi
  unsigned int v51; // ecx
  unsigned __int64 j; // rbx
  uint64_t v53; // rax
  char *v54; // rdx
  size_t v55; // rsi
  unsigned int v56; // ecx
  unsigned __int64 k; // rbx
  unsigned __int64 v58; // rax
  char *v59; // rdx
  size_t v60; // rsi
  unsigned int v61; // ecx
  unsigned __int64 m; // rbx
  MicroProfileThreadLog *v63; // rcx
  MicroProfileWriteCallback *v64; // r14
  unsigned __int64 n; // rbx
  MicroProfileThreadLog *v66; // rax
  unsigned __int64 nThreadId; // rax
  char *v68; // rdx
  __int64 v69; // rsi
  unsigned int v70; // ecx
  unsigned __int64 ii; // rbx
  MicroProfileThreadLog *v72; // rax
  unsigned __int64 nGpu; // rax
  char *v74; // rdx
  __int64 v75; // rsi
  unsigned int v76; // ecx
  unsigned __int64 jj; // r13
  MicroProfileThreadLog *v78; // rax
  double v79; // xmm0_8
  unsigned __int64 kk; // rbx
  unsigned __int64 v81; // rax
  char *v82; // rdx
  size_t v83; // rsi
  unsigned int v84; // ecx
  uint32_t *v85; // r14
  MicroProfileWriteCallback *v86; // rbx
  float *v87; // rcx
  uint32_t *a; // rdx
  __int64 v89; // rbx
  float v90; // xmm2_4
  int64_t v91; // r14
  int64_t v92; // r12
  MicroProfileCounterFormat eFormat; // edi
  int v94; // r8d
  int nSibling; // r9d
  unsigned int v96; // ebx
  char nCounterHistoryPut; // r13
  int64_t v98; // rax
  unsigned __int64 v99; // rax
  char *v100; // rdx
  size_t v101; // rsi
  unsigned int v102; // ecx
  unsigned int v103; // r9d
  unsigned int v104; // r12d
  __int16 v105; // r10
  __int16 v106; // r11
  unsigned int v107; // r8d
  unsigned int v108; // r14d
  uint32_t *nLogStart; // r13
  uint32_t *v110; // rax
  MicroProfileThreadLog **Pool; // rdx
  unsigned __int64 mm; // rsi
  unsigned int v114; // ebx
  __int64 v115; // rax
  MicroProfileWriteCallback *v116; // r14
  uint32_t *v117; // r13
  __int64 v118; // rcx
  unsigned __int64 nn; // r14
  MicroProfileThreadLog *v120; // r12
  unsigned int v121; // ebx
  uint32_t v122; // r13d
  unsigned int v123; // eax
  char *v124; // rdx
  size_t v125; // rsi
  unsigned __int64 v126; // rcx
  unsigned int v127; // eax
  uint32_t *v128; // r14
  MicroProfileWriteCallback *v129; // rbx
  float *i1; // rdx
  MicroProfileThreadLog *v131; // rbx
  unsigned int v132; // r14d
  uint32_t v133; // r13d
  bool v134; // zf
  float *v135; // r12
  double v136; // xmm0_8
  MicroProfileLogEntry v137; // rcx
  float *v138; // rdx
  unsigned __int64 v139; // rax
  unsigned int v140; // ecx
  char *v141; // rdx
  size_t v142; // rsi
  MicroProfileWriteCallback *v143; // r14
  float *i2; // r12
  unsigned int v145; // ebx
  uint32_t *v146; // rdi
  uint32_t v147; // r13d
  unsigned int v148; // eax
  __int64 v149; // r12
  __int64 v150; // r14
  unsigned int v151; // r13d
  char *v152; // rdx
  size_t v153; // rsi
  unsigned __int64 v154; // rcx
  unsigned int v155; // eax
  float *v156; // rdx
  MicroProfileThreadLog *v157; // r12
  unsigned int v158; // ebx
  uint32_t v159; // r14d
  MicroProfileLogEntry v160; // rax
  char *v161; // rcx
  const char *v162; // r13
  size_t v163; // rax
  int v164; // ebx
  __int64 v165; // rbx
  size_t v166; // r12
  __int64 nGroupCount; // r15
  unsigned __int64 v168; // r14
  _BYTE *v169; // r12
  __int64 nTotalTimers; // r9
  __int64 v171; // rdx
  unsigned __int64 v172; // rsi
  uint32_t *p_nGroupIndex; // rdi
  uint32_t *v174; // rax
  __int64 v175; // rcx
  unsigned int *v176; // r12
  float *v177; // rbx
  MicroProfileWriteCallback *v178; // r14
  __int64 i3; // rcx
  __int64 v180; // rdx
  __m128i si128; // xmm0
  __int64 v182; // rsi
  __int64 v183; // rdi
  __m128i v184; // xmm8
  __m128i v185; // xmm9
  __m128i v186; // xmm10
  __m128i v187; // xmm4
  __m128i v188; // xmm5
  __m128i v189; // xmm6
  __m128i v190; // xmm7
  __m128i v191; // xmm1
  __m128i *v192; // rsi
  __int64 v193; // rdx
  __m128i v194; // xmm1
  __m128i v195; // xmm2
  __int64 i4; // rcx
  __int64 v197; // rdx
  __m128i v198; // xmm0
  __int64 v199; // rsi
  __int64 v200; // rdi
  __m128i v201; // xmm8
  __m128i v202; // xmm9
  __m128i v203; // xmm10
  __m128i v204; // xmm4
  __m128i v205; // xmm5
  __m128i v206; // xmm6
  __m128i v207; // xmm7
  __m128i v208; // xmm1
  __m128i *v209; // rsi
  __int64 v210; // rdx
  __m128i v211; // xmm1
  __m128i v212; // xmm2
  uint32_t *v213; // r15
  unsigned __int64 v214; // rbx
  MicroProfileWriteCallback *v215; // r14
  unsigned __int64 v216; // rbx
  __int64 v217; // [rsp+0h] [rbp-160h] BYREF
  time_t CaptureTime; // [rsp+8h] [rbp-158h] BYREF
  __int64 v219; // [rsp+10h] [rbp-150h]
  uint64_t nActiveGroup; // [rsp+18h] [rbp-148h]
  double v221; // [rsp+20h] [rbp-140h]
  uint32_t nNumFrames; // [rsp+28h] [rbp-138h]
  uint32_t nRunning; // [rsp+2Ch] [rbp-134h]
  float *pMaxExclusive; // [rsp+30h] [rbp-130h]
  int64_t nTickStartGpu; // [rsp+38h] [rbp-128h]
  __int64 v226; // [rsp+40h] [rbp-120h]
  float fToMsGPU; // [rsp+4Ch] [rbp-114h]
  float *pMax; // [rsp+50h] [rbp-110h]
  uint32_t *nTimerCounter; // [rsp+58h] [rbp-108h]
  float *fBoxPrc; // [rsp+60h] [rbp-100h]
  unsigned __int64 nFrameIndex; // [rsp+68h] [rbp-F8h]
  float *nFrameIndexNext; // [rsp+70h] [rbp-F0h]
  float *pAverage; // [rsp+78h] [rbp-E8h]
  uint32_t *nGroupCounter; // [rsp+80h] [rbp-E0h]
  MicroProfileWriteCallback *CBa; // [rsp+88h] [rbp-D8h]
  char FormattedLimit[64]; // [rsp+90h] [rbp-D0h] BYREF
  char Formatted[64]; // [rsp+D0h] [rbp-90h] BYREF
  char v238[30]; // [rsp+110h] [rbp-50h] BYREF
  char v239; // [rsp+12Eh] [rbp-32h] BYREF
  char v240; // [rsp+12Fh] [rbp-31h]
  unsigned __int64 v241; // [rsp+130h] [rbp-30h]
  _BYTE v242[40]; // [rsp+138h] [rbp-28h] BYREF

  LODWORD(nTickStartGpu) = nMaxFrames;
  nGroupCounter = (uint32_t *)Handle;
  CBa = CB;
  v241 = __readfsqword(0x28u);
  g_MicroProfile.dumpToFileActive.__a_ = 1;
  nRunning = g_MicroProfile.nRunning;
  g_MicroProfile.nRunning = 0;
  nActiveGroup = g_MicroProfile.nActiveGroup;
  g_MicroProfile.nActiveGroup = 0;
  clock_gettime(1, (struct timespec *)Formatted);
  g_MicroProfile.nPauseTicks = *(_QWORD *)&Formatted[8] + 1000000000LL * *(_QWORD *)Formatted;
  if ( g_MicroProfileHtml_begin_count )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      CBa(nGroupCounter, g_MicroProfileHtml_begin_sizes[v5] - 1, g_MicroProfileHtml_begin[v5]);
      ++v6;
      ++v5;
    }
    while ( v6 < g_MicroProfileHtml_begin_count );
  }
  clock_gettime(1, (struct timespec *)Formatted);
  v7 = *(_QWORD *)&Formatted[8] + 1000000000LL * *(_QWORD *)Formatted;
  if ( g_MicroProfile.GPU.GetTicksPerSecond )
  {
    v8 = nGroupCounter;
    v9 = CBa;
    v10 = g_MicroProfile.GPU.GetTicksPerSecond();
    v11 = v7 - g_MicroProfile.nAggregateFlipTick;
    if ( v11 >= 0 )
    {
LABEL_6:
      v12 = (float)(int)v11;
      goto LABEL_9;
    }
  }
  else
  {
    v10 = 1000000000;
    v8 = nGroupCounter;
    v9 = CBa;
    v11 = v7 - g_MicroProfile.nAggregateFlipTick;
    if ( v11 >= 0 )
      goto LABEL_6;
  }
  v12 = (float)(int)(((unsigned __int64)v11 >> 1) | v11 & 1) + (float)(int)(((unsigned __int64)v11 >> 1) | v11 & 1);
LABEL_9:
  *(float *)&pAverage = v12;
  v13 = (const char *)&uri_string;
  if ( pHost )
    v13 = pHost;
  MicroProfilePrintf(v9, v8, "var DumpHost = '%s';\n", v13);
  pMax = (float *)v10;
  time(&CaptureTime);
  MicroProfilePrintf(v9, v8, "var DumpUtcCaptureTime = %ld;\n", CaptureTime);
  MicroProfilePrintf(
    v9,
    v8,
    "var AggregateInfo = {'Frames':%d, 'Time':%f};\n",
    g_MicroProfile.nAggregateFrames,
    (float)(*(float *)&pAverage * 0.000001));
  MicroProfilePrintf(v9, v8, "var CategoryInfo = Array(%d);\n", g_MicroProfile.nCategoryCount);
  if ( g_MicroProfile.nCategoryCount )
  {
    CategoryInfo = g_MicroProfile.CategoryInfo;
    v15 = 0;
    do
    {
      MicroProfilePrintf(v9, v8, "CategoryInfo[%d] = \"%s\";\n", v15++, CategoryInfo->pName);
      ++CategoryInfo;
    }
    while ( v15 < g_MicroProfile.nCategoryCount );
  }
  MicroProfilePrintf(v9, v8, "var GroupInfo = Array(%d);\n\n", g_MicroProfile.nGroupCount);
  fToMsGPU = 1000.0 / (float)(int)pMax;
  if ( g_MicroProfile.nGroupCount )
  {
    nAggregateFrames = 1;
    if ( g_MicroProfile.nAggregateFrames )
      nAggregateFrames = g_MicroProfile.nAggregateFrames;
    *(float *)&pAverage = (float)nAggregateFrames;
    GroupInfo = g_MicroProfile.GroupInfo;
    p_nColor = &g_MicroProfile.TimerInfo[0].nColor;
    v19 = 0;
    do
    {
      Type = GroupInfo->Type;
      v21 = 0.000001;
      if ( Type )
        v21 = fToMsGPU;
      v22 = 0;
      v23 = Type == MicroProfileTokenType::MicroProfileTokenTypeGpu;
      v24 = g_MicroProfile.AggregateGroup[v19];
      v25 = g_MicroProfile.AggregateGroupMax[v19];
      if ( v24 < 0 )
      {
        v27 = (g_MicroProfile.AggregateGroup[v19] >> 1) | g_MicroProfile.AggregateGroup[v19] & 1;
        v26 = (float)(int)v27 + (float)(int)v27;
      }
      else
      {
        v26 = (float)(int)v24;
      }
      LOBYTE(v22) = v23;
      v28 = v26 * v21;
      v29 = v28;
      v30 = (float)(v28 / *(float *)&pAverage);
      if ( v25 < 0 )
      {
        v32 = (g_MicroProfile.AggregateGroupMax[v19] >> 1) | g_MicroProfile.AggregateGroupMax[v19] & 1;
        v31 = (float)(int)v32 + (float)(int)v32;
      }
      else
      {
        v31 = (float)(int)v25;
      }
      MicroProfilePrintf(
        CBa,
        nGroupCounter,
        "GroupInfo[%d] = MakeGroup(%d, \"%s\", %d, %d, %d, %f, %f, %f, '#%06x');\n",
        GroupInfo->nGroupIndex,
        GroupInfo->nGroupIndex,
        GroupInfo->pName,
        GroupInfo->nCategory,
        GroupInfo->nNumTimers,
        v22,
        v29,
        v30,
        (float)(v21 * v31),
        *p_nColor & 0xFFFFFF);
      ++v19;
      ++GroupInfo;
      p_nColor += 24;
      v8 = nGroupCounter;
    }
    while ( v19 < g_MicroProfile.nGroupCount );
  }
  v33 = (float *)((char *)&v217 - ((72LL * g_MicroProfile.nTotalTimers + 15) & 0xFFFFFFFFFFFFFFF0LL));
  pAverage = &v33[2 * g_MicroProfile.nTotalTimers];
  pMax = &v33[4 * g_MicroProfile.nTotalTimers];
  fBoxPrc = &v33[6 * g_MicroProfile.nTotalTimers];
  nTimerCounter = (uint32_t *)&v33[8 * g_MicroProfile.nTotalTimers];
  nFrameIndexNext = &v33[16 * g_MicroProfile.nTotalTimers];
  pMaxExclusive = &v33[14 * g_MicroProfile.nTotalTimers];
  nFrameIndex = (unsigned __int64)&v33[12 * g_MicroProfile.nTotalTimers];
  MicroProfileCalcAllTimers(
    v33,
    pAverage,
    pMax,
    fBoxPrc,
    (float *)nTimerCounter,
    &v33[10 * g_MicroProfile.nTotalTimers],
    (float *)nFrameIndex,
    pMaxExclusive,
    nFrameIndexNext,
    g_MicroProfile.nTotalTimers);
  MicroProfilePrintf(CBa, v8, "\nvar TimerInfo = Array(%d);\n\n", g_MicroProfile.nTotalTimers);
  if ( g_MicroProfile.nTotalTimers )
  {
    v34 = 0;
    do
    {
      nTimerIndex = g_MicroProfile.TimerInfo[v34].nTimerIndex;
      nGroupIndex = g_MicroProfile.TimerInfo[v34].nGroupIndex;
      v37 = g_MicroProfile.TimerInfo[v34].nColor & 0xFFFFFF;
      v38 = (g_MicroProfile.TimerInfo[v34].nColor >> 1) & 0x7F7F7F;
      v39 = 2 * (v34 & 0x7FFFFFFF);
      v40 = pAverage[v39];
      v41 = pMax[v39];
      v42 = fBoxPrc[v39];
      v43 = *(float *)(nFrameIndex + v39 * 4);
      v44 = pMaxExclusive[v39];
      v45 = *(float *)&nTimerCounter[v39];
      v46 = nFrameIndexNext[v39];
      LODWORD(v241) = *(_DWORD *)((char *)&stru_2BC80.r_offset + (_QWORD)&g_MicroProfile + 16 * v34);
      v8 = nGroupCounter;
      MicroProfilePrintf(
        CBa,
        nGroupCounter,
        "TimerInfo[%d] = MakeTimer(%d, \"%s\", %d, '#%06x','#%06x', %f, %f, %f, %f, %f, %f, %d, %f,\n",
        nTimerIndex,
        nTimerIndex,
        g_MicroProfile.TimerInfo[v34].pName,
        nGroupIndex,
        v37,
        v38,
        v40,
        v41,
        v42,
        v43,
        v44,
        v45,
        v241,
        v46);
      CBa(v8, 2, "\t[");
      for ( i = 0; i < 8; ++i )
      {
        if ( *(unsigned __int64 *)((char *)&stru_42420.r_offset + (_QWORD)&g_MicroProfile + 41008 * i) )
        {
          v48 = g_MicroProfile.MetaCounters[i].nCounters[v34];
          v240 = 44;
          if ( v48 >= 0xA )
          {
            v51 = 29;
            do
            {
              v238[v51 + 1] = a0123456789abcd[v48 & 0xF];
              v48 >>= 4;
              --v51;
            }
            while ( v48 );
            v238[v51 + 1] = 120;
            v49 = &v238[v51];
            *v49 = 48;
            v50 = 32LL - v51;
          }
          else
          {
            v239 = v48 + 48;
            v49 = &v239;
            v50 = 2;
          }
          CBa(v8, v50, v49);
        }
      }
      CBa(v8, 3, "],[");
      for ( j = 0; j < 8; ++j )
      {
        if ( *(unsigned __int64 *)((char *)&stru_42420.r_offset + (_QWORD)&g_MicroProfile + 41008 * j) )
        {
          v53 = g_MicroProfile.MetaCounters[j].nAggregate[v34];
          v240 = 44;
          if ( v53 >= 0xA )
          {
            v56 = 29;
            do
            {
              v238[v56 + 1] = a0123456789abcd[v53 & 0xF];
              v53 >>= 4;
              --v56;
            }
            while ( v53 );
            v238[v56 + 1] = 120;
            v54 = &v238[v56];
            *v54 = 48;
            v55 = 32LL - v56;
          }
          else
          {
            v239 = v53 + 48;
            v54 = &v239;
            v55 = 2;
          }
          CBa(v8, v55, v54);
        }
      }
      CBa(v8, 3, "],[");
      for ( k = 0; k < 8; ++k )
      {
        if ( *(unsigned __int64 *)((char *)&stru_42420.r_offset + (_QWORD)&g_MicroProfile + 41008 * k) )
        {
          v58 = *(unsigned __int64 *)((char *)&stru_403F8.r_offset + (_QWORD)&g_MicroProfile + 41008 * k + 8 * v34);
          v240 = 44;
          if ( v58 >= 0xA )
          {
            v61 = 29;
            do
            {
              v238[v61 + 1] = a0123456789abcd[v58 & 0xF];
              v58 >>= 4;
              --v61;
            }
            while ( v58 );
            v238[v61 + 1] = 120;
            v59 = &v238[v61];
            *v59 = 48;
            v60 = 32LL - v61;
          }
          else
          {
            v239 = v58 + 48;
            v59 = &v239;
            v60 = 2;
          }
          CBa(v8, v60, v59);
        }
      }
      CBa(v8, 4, "]);\n");
      ++v34;
    }
    while ( v34 < g_MicroProfile.nTotalTimers );
  }
  CBa(v8, 20, "\nvar ThreadNames = [");
  for ( m = 0; m < 0x20; ++m )
  {
    v63 = g_MicroProfile.Pool[m];
    if ( v63 )
      MicroProfilePrintf(CBa, v8, "'%s',", v63->ThreadName);
  }
  v64 = CBa;
  CBa(v8, 4, "];\n\n");
  v64(v8, 18, "\nvar ThreadIds = [");
  for ( n = 0; n < 0x20; ++n )
  {
    v66 = g_MicroProfile.Pool[n];
    if ( v66 )
    {
      nThreadId = v66->nThreadId;
      v240 = 44;
      if ( nThreadId >= 0xA )
      {
        v70 = 29;
        do
        {
          v238[v70 + 1] = a0123456789abcd[nThreadId & 0xF];
          nThreadId >>= 4;
          --v70;
        }
        while ( nThreadId );
        v238[v70 + 1] = 120;
        v68 = &v238[v70];
        *v68 = 48;
        v69 = 32LL - v70;
      }
      else
      {
        v239 = nThreadId + 48;
        v68 = &v239;
        v69 = 2;
      }
      v64(v8, v69, v68);
    }
  }
  v64(v8, 4, "];\n\n");
  v64(v8, 18, "\nvar ThreadGpu = [");
  for ( ii = 0; ii < 0x20; ++ii )
  {
    v72 = g_MicroProfile.Pool[ii];
    if ( v72 )
    {
      nGpu = v72->nGpu;
      v240 = 44;
      if ( nGpu >= 0xA )
      {
        v76 = 29;
        do
        {
          v238[v76 + 1] = a0123456789abcd[nGpu & 0xF];
          nGpu >>= 4;
          --v76;
        }
        while ( nGpu );
        v238[v76 + 1] = 120;
        v74 = &v238[v76];
        *v74 = 48;
        v75 = 32LL - v76;
      }
      else
      {
        v239 = nGpu + 48;
        v74 = &v239;
        v75 = 2;
      }
      v64(v8, v75, v74);
    }
  }
  v64(v8, 4, "];\n\n");
  v64(v8, 30, "\nvar ThreadGroupTimeArray = [\n");
  v221 = fToMsGPU;
  for ( jj = 0; jj < 0x20; ++jj )
  {
    v78 = g_MicroProfile.Pool[jj];
    if ( v78 )
    {
      v79 = 0.0000009999999974752427;
      if ( v78->nGpu )
        v79 = v221;
      MicroProfilePrintf(CBa, nGroupCounter, "MakeTimes(%e,[", v79);
      for ( kk = 0; kk < 0x30; ++kk )
      {
        v81 = g_MicroProfile.Pool[jj]->nAggregateGroupTicks[kk];
        v240 = 44;
        if ( v81 >= 0xA )
        {
          v84 = 29;
          do
          {
            v238[v84 + 1] = a0123456789abcd[v81 & 0xF];
            v81 >>= 4;
            --v84;
          }
          while ( v81 );
          v238[v84 + 1] = 120;
          v82 = &v238[v84];
          *v82 = 48;
          v83 = 32LL - v84;
        }
        else
        {
          v239 = v81 + 48;
          v82 = &v239;
          v83 = 2;
        }
        CBa(nGroupCounter, v83, v82);
      }
      CBa(nGroupCounter, 4, "]),\n");
    }
  }
  v85 = nGroupCounter;
  v86 = CBa;
  CBa(nGroupCounter, 2, "];");
  v86(v85, 18, "\nvar MetaNames = [");
  if ( g_MicroProfile.MetaCounters[0].pName )
    MicroProfilePrintf(v86, v85, "'%s',", g_MicroProfile.MetaCounters[0].pName);
  if ( g_MicroProfile.MetaCounters[1].pName )
    MicroProfilePrintf(v86, v85, "'%s',", g_MicroProfile.MetaCounters[1].pName);
  if ( g_MicroProfile.MetaCounters[2].pName )
    MicroProfilePrintf(v86, v85, "'%s',", g_MicroProfile.MetaCounters[2].pName);
  if ( g_MicroProfile.MetaCounters[3].pName )
    MicroProfilePrintf(v86, v85, "'%s',", g_MicroProfile.MetaCounters[3].pName);
  if ( g_MicroProfile.MetaCounters[4].pName )
    MicroProfilePrintf(v86, v85, "'%s',", g_MicroProfile.MetaCounters[4].pName);
  if ( g_MicroProfile.MetaCounters[5].pName )
    MicroProfilePrintf(v86, v85, "'%s',", g_MicroProfile.MetaCounters[5].pName);
  if ( g_MicroProfile.MetaCounters[6].pName )
    MicroProfilePrintf(v86, v85, "'%s',", g_MicroProfile.MetaCounters[6].pName);
  if ( g_MicroProfile.MetaCounters[7].pName )
    MicroProfilePrintf(v86, v85, "'%s',", g_MicroProfile.MetaCounters[7].pName);
  v86(v85, 4, "];\n\n");
  v86(v85, 20, "\nvar CounterInfo = [");
  if ( g_MicroProfile.nNumCounters )
  {
    v87 = 0;
    do
    {
      a = (uint32_t *)g_MicroProfile.Counters[(_QWORD)v87].__a_;
      v89 = (__int64)v87;
      pMax = (float *)g_MicroProfile.CounterInfo[(_QWORD)v87].nLimit;
      nFrameIndex = (unsigned __int64)&g_MicroProfile.CounterInfo[(_QWORD)v87].nLimit;
      if ( pMax )
      {
        v90 = (float)(int)a / (float)(int)pMax;
        if ( v90 <= 1.0 )
        {
          LODWORD(fBoxPrc) = 1065353216;
          *(float *)&nFrameIndexNext = (float)(int)a / (float)(int)pMax;
        }
        else
        {
          *(float *)&fBoxPrc = 1.0 / v90;
          LODWORD(nFrameIndexNext) = 1065353216;
        }
      }
      else
      {
        LODWORD(nFrameIndexNext) = 0;
        LODWORD(fBoxPrc) = 1065353216;
      }
      v91 = g_MicroProfile.nCounterMin[(_QWORD)v87];
      v92 = g_MicroProfile.nCounterMax[(_QWORD)v87];
      pAverage = v87;
      eFormat = g_MicroProfile.CounterInfo[v89].eFormat;
      nTimerCounter = a;
      MicroProfileFormatCounter(eFormat, (int64_t)a, Formatted, 0x3Fu);
      MicroProfileFormatCounter(g_MicroProfile.CounterInfo[v89].eFormat, *(_QWORD *)nFrameIndex, FormattedLimit, 0x3Fu);
      v94 = *(_DWORD *)((char *)&stru_A2C18.r_offset + (_QWORD)&g_MicroProfile + v89 * 48);
      nSibling = g_MicroProfile.CounterInfo[v89].nSibling;
      nFrameIndex = (unsigned int)g_MicroProfile.CounterInfo[v89].nFirstChild;
      MicroProfilePrintf(
        CBa,
        nGroupCounter,
        "MakeCounter(%d, %d, %d, %d, %d, '%s', %lld, %lld, %lld, '%s', %lld, '%s', %d, %f, %f, [",
        (_DWORD)pAverage,
        v94,
        nSibling,
        nFrameIndex,
        g_MicroProfile.CounterInfo[v89].nLevel,
        g_MicroProfile.CounterInfo[v89].pName,
        nTimerCounter,
        v91,
        v92,
        Formatted,
        pMax,
        FormattedLimit,
        g_MicroProfile.CounterInfo[v89].eFormat == MicroProfileCounterFormat::MICROPROFILE_COUNTER_FORMAT_BYTES,
        *(float *)&nFrameIndexNext,
        *(float *)&fBoxPrc);
      if ( (*((_BYTE *)&stru_A2C30.r_offset + (_QWORD)&g_MicroProfile + v89 * 48) & 1) != 0 )
      {
        v96 = 0;
        nCounterHistoryPut = g_MicroProfile.nCounterHistoryPut;
        do
        {
          v98 = g_MicroProfile.nCounterHistory[(unsigned __int64)(((_BYTE)v96 + nCounterHistoryPut) & 0x7F)][(_QWORD)pAverage];
          if ( v91 >= v98 )
            v98 = v91;
          if ( v98 > v92 )
            v98 = v92;
          v99 = v98 - v91;
          v240 = 44;
          if ( v99 >= 0xA )
          {
            v102 = 29;
            do
            {
              v238[v102 + 1] = a0123456789abcd[v99 & 0xF];
              v99 >>= 4;
              --v102;
            }
            while ( v99 );
            v238[v102 + 1] = 120;
            v100 = &v238[v102];
            *v100 = 48;
            v101 = 32LL - v102;
          }
          else
          {
            v239 = v99 + 48;
            v100 = &v239;
            v101 = 2;
          }
          CBa(nGroupCounter, v101, v100);
          ++v96;
        }
        while ( v96 < 0x80 );
      }
      CBa(nGroupCounter, 4, "]),\n");
      v87 = (float *)((char *)pAverage + 1);
      v86 = CBa;
    }
    while ( (unsigned __int64)pAverage + 1 < g_MicroProfile.nNumCounters );
  }
  v86(nGroupCounter, 4, "];\n\n");
  v103 = 506;
  if ( (unsigned int)nTickStartGpu < 0x1FA )
    v103 = nTickStartGpu;
  if ( v103 )
  {
    v104 = 1;
    v105 = 0;
    v106 = 511;
    v107 = 0;
    v108 = 0;
    while ( 2 )
    {
      nLogStart = g_MicroProfile.Frames[(v106 + LOWORD(g_MicroProfile.nFrameCurrent)) & 0x1FF].nLogStart;
      v110 = g_MicroProfile.Frames[(v105 + LOWORD(g_MicroProfile.nFrameCurrent)) & 0x1FF].nLogStart;
      Pool = g_MicroProfile.Pool;
      for ( mm = 0; mm < 0x20; ++mm )
      {
        if ( *Pool )
        {
          if ( ((v110[mm] - nLogStart[mm]) & 0x7FFFF) > (((*Pool)->nPut.__a_ - nLogStart[mm]) & 0x7FFFF) )
          {
            ++v108;
            goto LABEL_142;
          }
          if ( nLogStart[mm] != v110[mm] )
            v107 = v104;
        }
        ++Pool;
      }
      ++v108;
      v106 += 511;
      v105 += 511;
      if ( v104++ < v103 )
        continue;
      break;
    }
  }
  else
  {
    v108 = 0;
    v107 = 0;
  }
LABEL_142:
  if ( v108 < v107 )
    v107 = v108;
  v114 = v107;
  if ( v103 < v107 )
    v114 = v103;
  v219 = g_MicroProfile.nFrameCurrent - v114;
  v115 = (LOWORD(g_MicroProfile.nFrameCurrent) - (_WORD)v114) & 0x1FF;
  fBoxPrc = *(float **)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + v115 * 152);
  nTickStartGpu = g_MicroProfile.Frames[v115].nFrameStartGpu;
  if ( g_MicroProfile.GPU.GetTicksPerSecond )
    g_MicroProfile.GPU.GetTicksPerSecond();
  nTimerCounter = (uint32_t *)&v242[-((4LL * g_MicroProfile.nTotalTimers + 15) & 0xFFFFFFFFFFFFFFF0LL)];
  memset(nTimerCounter, 0, 4LL * g_MicroProfile.nTotalTimers);
  v116 = CBa;
  v117 = nGroupCounter;
  MicroProfilePrintf(CBa, nGroupCounter, "var Frames = Array(%d);\n", v114);
  if ( v114 )
  {
    v118 = 0;
    nNumFrames = v114;
    do
    {
      v226 = v118;
      MicroProfilePrintf(v116, v117, "var tt%d = [\n", v118);
      nFrameIndexNext = (float *)(((_WORD)v226 + (_WORD)v219 + 1) & 0x1FF);
      nFrameIndex = ((_WORD)v226 + (_WORD)v219) & 0x1FF;
      for ( nn = 0; nn < 0x20; ++nn )
      {
        v120 = g_MicroProfile.Pool[nn];
        if ( v120 )
        {
          v121 = g_MicroProfile.Frames[nFrameIndex].nLogStart[nn];
          v122 = g_MicroProfile.Frames[(_QWORD)nFrameIndexNext].nLogStart[nn];
          CBa(nGroupCounter, 1, "[");
          while ( v121 != v122 )
          {
            v123 = v120->Log[v121] + 8;
            if ( v120->Log[v121] >> 61 != 2 )
              v123 = v120->Log[v121] >> 61;
            if ( v123 == 5 )
              v123 = 3;
            v240 = 44;
            if ( v123 >= 0xA )
            {
              v126 = v123;
              v127 = 29;
              do
              {
                v238[v127 + 1] = a0123456789abcd[v126 & 0xF];
                v126 >>= 4;
                --v127;
              }
              while ( v126 );
              v238[v127 + 1] = 120;
              v124 = &v238[v127];
              *v124 = 48;
              v125 = 32LL - v127;
            }
            else
            {
              v239 = v123 + 48;
              v124 = &v239;
              v125 = 2;
            }
            CBa(nGroupCounter, v125, v124);
            v121 = (v121 + 1) & 0x7FFFF;
          }
          CBa(nGroupCounter, 3, "],\n");
        }
      }
      v128 = nGroupCounter;
      v129 = CBa;
      CBa(nGroupCounter, 3, "];\n");
      MicroProfilePrintf(v129, v128, "var ts%d = [\n", v226);
      for ( i1 = 0; (unsigned __int64)i1 < 0x20; i1 = (float *)((char *)i1 + 1) )
      {
        v131 = g_MicroProfile.Pool[(_QWORD)i1];
        if ( !v131 )
          continue;
        v132 = g_MicroProfile.Frames[nFrameIndex].nLogStart[(_QWORD)i1];
        v133 = g_MicroProfile.Frames[(_QWORD)nFrameIndexNext].nLogStart[(_QWORD)i1];
        v134 = v131->nGpu == 0;
        v135 = fBoxPrc;
        if ( v131->nGpu )
          v135 = (float *)nTickStartGpu;
        v136 = v221;
        if ( !v131->nGpu )
          v136 = 0.0000009999999974752427;
        pAverage = i1;
        if ( v134 )
          MicroProfilePrintf(CBa, nGroupCounter, "MakeTimes(%e,[", v136);
        else
          MicroProfilePrintf(
            CBa,
            nGroupCounter,
            "MakeTimesExtra(%e,%e,tt%d[%d],[",
            v136,
            0.0000009999999974752427,
            v226,
            (_DWORD)pAverage);
        while ( v132 != v133 )
        {
          v137 = v131->Log[v132] >> 61;
          v138 = v135;
          if ( (unsigned int)v137 >= 2 )
          {
            v138 = fBoxPrc;
            if ( (_DWORD)v137 != 4 )
            {
              v240 = 44;
              LOBYTE(v139) = 0;
LABEL_183:
              v239 = v139 + 48;
              v141 = &v239;
              v142 = 2;
              goto LABEL_184;
            }
          }
          v139 = (__int64)((v131->Log[v132] - (_QWORD)v138) << 16) >> 16;
          v240 = 44;
          if ( v139 < 0xA )
            goto LABEL_183;
          v140 = 29;
          do
          {
            v238[v140 + 1] = a0123456789abcd[v139 & 0xF];
            v139 >>= 4;
            --v140;
          }
          while ( v139 );
          v238[v140 + 1] = 120;
          v141 = &v238[v140];
          *v141 = 48;
          v142 = 32LL - v140;
LABEL_184:
          CBa(nGroupCounter, v142, v141);
          v132 = (v132 + 1) & 0x7FFFF;
        }
        CBa(nGroupCounter, 4, "]),\n");
        i1 = pAverage;
      }
      v117 = nGroupCounter;
      v143 = CBa;
      CBa(nGroupCounter, 3, "];\n");
      MicroProfilePrintf(v143, v117, "var ti%d = [\n", v226);
      for ( i2 = 0; (unsigned __int64)i2 < 0x20; i2 = (float *)((char *)i2 + 1) )
      {
        pAverage = (float *)g_MicroProfile.Pool[(_QWORD)i2];
        if ( pAverage )
        {
          v145 = g_MicroProfile.Frames[nFrameIndex].nLogStart[(_QWORD)i2];
          v146 = v117;
          v147 = g_MicroProfile.Frames[(_QWORD)nFrameIndexNext].nLogStart[(_QWORD)i2];
          v143(v146, 1, "[");
          pMaxExclusive = i2;
          if ( v145 != v147 )
          {
            v148 = 0;
            LODWORD(pMax) = v147;
            do
            {
              v149 = *(_QWORD *)(*(_QWORD *)pAverage + 8LL * v145) >> 61;
              v150 = HIWORD(*(_QWORD *)(*(_QWORD *)pAverage + 8LL * v145)) & 0x1FFFLL;
              if ( (_BYTE)v149 == 5 || (_BYTE)v149 == 3 )
              {
                v151 = v148 + 1;
              }
              else
              {
                v151 = v148;
                v148 = HIWORD(*(_QWORD *)(*(_QWORD *)pAverage + 8LL * v145)) & 0x1FFF;
              }
              v240 = 44;
              if ( v148 >= 0xA )
              {
                v154 = v148;
                v155 = 29;
                do
                {
                  v238[v155 + 1] = a0123456789abcd[v154 & 0xF];
                  v154 >>= 4;
                  --v155;
                }
                while ( v154 );
                v238[v155 + 1] = 120;
                v152 = &v238[v155];
                *v152 = 48;
                v153 = 32LL - v155;
              }
              else
              {
                v239 = v148 + 48;
                v152 = &v239;
                v153 = 2;
              }
              CBa(nGroupCounter, v153, v152);
              if ( v149 == 1 )
                ++nTimerCounter[v150];
              v145 = (v145 + 1) & 0x7FFFF;
              v148 = v151;
            }
            while ( v145 != (_DWORD)pMax );
          }
          v117 = nGroupCounter;
          v143 = CBa;
          CBa(nGroupCounter, 3, "],\n");
          i2 = pMaxExclusive;
        }
      }
      v143(v117, 3, "];\n");
      MicroProfilePrintf(v143, v117, "var tl%d = [\n", v226);
      v156 = 0;
      while ( 2 )
      {
        v157 = g_MicroProfile.Pool[(_QWORD)v156];
        if ( !v157 )
          goto LABEL_219;
        v158 = g_MicroProfile.Frames[nFrameIndex].nLogStart[(_QWORD)v156];
        v159 = g_MicroProfile.Frames[(_QWORD)nFrameIndexNext].nLogStart[(_QWORD)v156];
        pAverage = v156;
        CBa(v117, 1, "[");
        while ( 2 )
        {
          if ( v158 != v159 )
          {
            v160 = v157->Log[v158];
            v161 = (char *)(v160 >> 61);
            if ( v160 >> 61 == 5 || (_BYTE)v161 == 3 )
            {
              v162 = (const char *)(v160 & 0xFFFFFFFFFFFFLL);
              if ( v161 == &byte_5 )
                goto LABEL_215;
              v161 = g_MicroProfile.LabelBuffer.__a_;
              if ( g_MicroProfile.nLabelPut.__a_ - (unsigned __int64)v162 > 0x100000 )
                goto LABEL_217;
              v161 = &g_MicroProfile.LabelBuffer.__a_[v160 & 0xFFFFF];
              v162 = v161;
LABEL_215:
              if ( v162 )
              {
                CBa(nGroupCounter, 1, "\"");
                v163 = strlen(v162);
                CBa(nGroupCounter, v163, v162);
                CBa(nGroupCounter, 2, "\",");
              }
              else
              {
LABEL_217:
                ((void (__fastcall *)(uint32_t *, __int64, const char *, char *))CBa)(nGroupCounter, 5, "null,", v161);
              }
            }
            v158 = (v158 + 1) & 0x7FFFF;
            continue;
          }
          break;
        }
        v117 = nGroupCounter;
        CBa(nGroupCounter, 3, "],\n");
        v156 = pAverage;
LABEL_219:
        v156 = (float *)((char *)v156 + 1);
        if ( (unsigned __int64)v156 < 0x20 )
          continue;
        break;
      }
      v116 = CBa;
      CBa(v117, 3, "];\n");
      v164 = v226;
      MicroProfilePrintf(
        v116,
        v117,
        "Frames[%d] = MakeFrame(%d, %f, %f, %f, %f, ts%d, tt%d, ti%d, tl%d);\n",
        v226,
        0,
        (float)((float)(int)((__int64)((*(unsigned __int64 *)((char *)&stru_89B68.r_offset
                                                            + (_QWORD)&g_MicroProfile
                                                            + 152 * nFrameIndex)
                                      - (_QWORD)fBoxPrc) << 16) >> 16)
              * 0.000001),
        (float)((float)(int)((__int64)((*(unsigned __int64 *)((char *)&stru_89B68.r_offset
                                                            + (_QWORD)&g_MicroProfile
                                                            + 152 * (_QWORD)nFrameIndexNext)
                                      - (_QWORD)fBoxPrc) << 16) >> 16)
              * 0.000001),
        (float)((float)(int)((g_MicroProfile.Frames[nFrameIndex].nFrameStartGpu - nTickStartGpu) << 16 >> 16) * fToMsGPU),
        (float)((float)(int)((g_MicroProfile.Frames[(_QWORD)nFrameIndexNext].nFrameStartGpu - nTickStartGpu) << 16 >> 16)
              * fToMsGPU),
        v226,
        v226,
        v226,
        v226);
      v118 = (unsigned int)(v164 + 1);
    }
    while ( (unsigned int)v118 < nNumFrames );
  }
  v116(v117, 30, "var CSwitchThreadInOutCpu = [\n");
  v116(v117, 3, "];\n");
  v116(v117, 20, "var CSwitchTime = [\n");
  v116(v117, 3, "];\n");
  v116(v117, 22, "var CSwitchThreads = {");
  v116(v117, 3, "};\n");
  if ( g_MicroProfileHtml_end_count )
  {
    v165 = 0;
    v166 = 0;
    do
    {
      CBa(v117, g_MicroProfileHtml_end_sizes[v165] - 1, g_MicroProfileHtml_end[v165]);
      ++v166;
      ++v165;
    }
    while ( v166 < g_MicroProfileHtml_end_count );
  }
  nGroupCount = g_MicroProfile.nGroupCount;
  v168 = (4LL * g_MicroProfile.nGroupCount + 15) & 0xFFFFFFFFFFFFFFF0LL;
  v169 = &v242[-v168];
  memset(&v242[-v168], 0, 4LL * g_MicroProfile.nGroupCount);
  nTotalTimers = g_MicroProfile.nTotalTimers;
  if ( g_MicroProfile.nTotalTimers )
  {
    if ( g_MicroProfile.nTotalTimers == 1 )
    {
      v171 = 0;
LABEL_230:
      v175 = g_MicroProfile.TimerInfo[v171].nGroupIndex;
      *(_DWORD *)&v169[4 * v175] += nTimerCounter[v171];
      goto LABEL_231;
    }
    v172 = g_MicroProfile.nTotalTimers - (unsigned __int64)(g_MicroProfile.nTotalTimers & 1);
    p_nGroupIndex = &g_MicroProfile.TimerInfo[1].nGroupIndex;
    v171 = 0;
    v174 = nTimerCounter;
    do
    {
      *(_DWORD *)&v169[4 * *(p_nGroupIndex - 24)] += v174[v171];
      *(_DWORD *)&v169[4 * *p_nGroupIndex] += v174[v171 + 1];
      v171 += 2;
      p_nGroupIndex += 48;
    }
    while ( v172 != v171 );
    if ( (nTotalTimers & 1) != 0 )
      goto LABEL_230;
  }
LABEL_231:
  nGroupCounter = (uint32_t *)&v242[-v168];
  v176 = (unsigned int *)&v242[-v168];
  v177 = (float *)&v242[-((4 * nTotalTimers + 15) & 0xFFFFFFFFFFFFFFF0LL)];
  v178 = CBa;
  if ( !(_DWORD)nGroupCount )
    goto LABEL_244;
  if ( (unsigned int)nGroupCount > 7 )
  {
    i3 = (unsigned int)nGroupCount & 0xFFFFFFF8;
    v180 = ((unsigned __int8)((unsigned __int64)(i3 - 8) >> 3) + 1) & 3;
    if ( (unsigned __int64)(i3 - 8) >= 0x18 )
    {
      v183 = v180 - (((unsigned __int64)(i3 - 8) >> 3) + 1);
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
      v182 = 0;
      v184 = _mm_load_si128((const __m128i *)&xmmword_3E9690);
      v185 = _mm_load_si128((const __m128i *)&xmmword_3E8240);
      v186 = _mm_load_si128((const __m128i *)&xmmword_3EAE50);
      v187 = _mm_load_si128((const __m128i *)&xmmword_3E58C0);
      v188 = _mm_load_si128((const __m128i *)&xmmword_3E7070);
      v189 = _mm_load_si128((const __m128i *)&xmmword_3E6220);
      v190 = _mm_load_si128((const __m128i *)&xmmword_3EAD00);
      v191 = _mm_load_si128((const __m128i *)&xmmword_3E9970);
      do
      {
        *(__m128i *)&v176[v182] = si128;
        *(__m128i *)&v176[v182 + 4] = _mm_add_epi32(si128, v184);
        *(__m128i *)&v176[v182 + 8] = _mm_add_epi32(si128, v185);
        *(__m128i *)&v176[v182 + 12] = _mm_add_epi32(si128, v186);
        *(__m128i *)&v176[v182 + 16] = _mm_add_epi32(si128, v187);
        *(__m128i *)&v176[v182 + 20] = _mm_add_epi32(si128, v188);
        *(__m128i *)&v176[v182 + 24] = _mm_add_epi32(si128, v189);
        *(__m128i *)&v176[v182 + 28] = _mm_add_epi32(si128, v190);
        v182 += 32;
        si128 = _mm_add_epi32(si128, v191);
        v183 += 4;
      }
      while ( v183 );
      if ( (((unsigned __int8)((unsigned __int64)(i3 - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_242:
        if ( i3 == nGroupCount )
          goto LABEL_244;
        goto LABEL_243;
      }
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
      v182 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(i3 - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_242;
    }
    v192 = (__m128i *)&v176[v182 + 4];
    v193 = -v180;
    v194 = _mm_load_si128((const __m128i *)&xmmword_3E9690);
    v195 = _mm_load_si128((const __m128i *)&xmmword_3E8240);
    do
    {
      v192[-1] = si128;
      *v192 = _mm_add_epi32(si128, v194);
      si128 = _mm_add_epi32(si128, v195);
      v192 += 2;
      ++v193;
    }
    while ( v193 );
    goto LABEL_242;
  }
  for ( i3 = 0; i3 != nGroupCount; ++i3 )
LABEL_243:
    v176[i3] = i3;
LABEL_244:
  if ( !(_DWORD)nTotalTimers )
    goto LABEL_257;
  if ( (unsigned int)nTotalTimers > 7 )
  {
    i4 = (unsigned int)nTotalTimers & 0xFFFFFFF8;
    v197 = ((unsigned __int8)((unsigned __int64)(i4 - 8) >> 3) + 1) & 3;
    if ( (unsigned __int64)(i4 - 8) >= 0x18 )
    {
      v200 = v197 - (((unsigned __int64)(i4 - 8) >> 3) + 1);
      v198 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
      v199 = 0;
      v201 = _mm_load_si128((const __m128i *)&xmmword_3E9690);
      v202 = _mm_load_si128((const __m128i *)&xmmword_3E8240);
      v203 = _mm_load_si128((const __m128i *)&xmmword_3EAE50);
      v204 = _mm_load_si128((const __m128i *)&xmmword_3E58C0);
      v205 = _mm_load_si128((const __m128i *)&xmmword_3E7070);
      v206 = _mm_load_si128((const __m128i *)&xmmword_3E6220);
      v207 = _mm_load_si128((const __m128i *)&xmmword_3EAD00);
      v208 = _mm_load_si128((const __m128i *)&xmmword_3E9970);
      do
      {
        *(__m128i *)&v177[v199] = v198;
        *(__m128i *)&v177[v199 + 4] = _mm_add_epi32(v198, v201);
        *(__m128i *)&v177[v199 + 8] = _mm_add_epi32(v198, v202);
        *(__m128i *)&v177[v199 + 12] = _mm_add_epi32(v198, v203);
        *(__m128i *)&v177[v199 + 16] = _mm_add_epi32(v198, v204);
        *(__m128i *)&v177[v199 + 20] = _mm_add_epi32(v198, v205);
        *(__m128i *)&v177[v199 + 24] = _mm_add_epi32(v198, v206);
        *(__m128i *)&v177[v199 + 28] = _mm_add_epi32(v198, v207);
        v199 += 32;
        v198 = _mm_add_epi32(v198, v208);
        v200 += 4;
      }
      while ( v200 );
      if ( (((unsigned __int8)((unsigned __int64)(i4 - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_255:
        if ( i4 == nTotalTimers )
          goto LABEL_257;
        goto LABEL_256;
      }
    }
    else
    {
      v198 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
      v199 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(i4 - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_255;
    }
    v209 = (__m128i *)&v177[v199 + 4];
    v210 = -v197;
    v211 = _mm_load_si128((const __m128i *)&xmmword_3E9690);
    v212 = _mm_load_si128((const __m128i *)&xmmword_3E8240);
    do
    {
      v209[-1] = v198;
      *v209 = _mm_add_epi32(v198, v211);
      v198 = _mm_add_epi32(v198, v212);
      v209 += 2;
      ++v210;
    }
    while ( v210 );
    goto LABEL_255;
  }
  for ( i4 = 0; i4 != nTotalTimers; ++i4 )
LABEL_256:
    LODWORD(v177[i4]) = i4;
LABEL_257:
  std::__sort<MicroProfileDumpHtml(void (*)(void *,unsigned long,char const*),void *,int,char const*)::$_0 &,unsigned int *>(
    v176,
    &v176[nGroupCount],
    (struct __cppobj {uint32_t *nGroupCounter;} *)Formatted);
  v213 = nTimerCounter;
  *(_QWORD *)Formatted = nTimerCounter;
  pAverage = v177;
  std::__sort<MicroProfileDumpHtml(void (*)(void *,unsigned long,char const*),void *,int,char const*)::$_1 &,unsigned int *>(
    (unsigned int *)v177,
    (unsigned int *)&v177[g_MicroProfile.nTotalTimers],
    (struct __cppobj {uint32_t *nTimerCounter;} *)Formatted);
  MicroProfilePrintf(v178, v117, "\n<!--\nMarker Per Group\n");
  if ( g_MicroProfile.nGroupCount )
  {
    v214 = 0;
    do
    {
      MicroProfilePrintf(CBa, v117, "%8d:%s\n", nGroupCounter[v176[v214]], g_MicroProfile.GroupInfo[v176[v214]].pName);
      ++v214;
    }
    while ( v214 < g_MicroProfile.nGroupCount );
  }
  v215 = CBa;
  MicroProfilePrintf(CBa, v117, "Marker Per Timer\n");
  if ( g_MicroProfile.nTotalTimers )
  {
    v216 = 0;
    do
    {
      MicroProfilePrintf(
        v215,
        v117,
        "%8d:%s(%s)\n",
        v213[LODWORD(pAverage[v216])],
        g_MicroProfile.TimerInfo[LODWORD(pAverage[v216])].pName,
        g_MicroProfile.GroupInfo[g_MicroProfile.TimerInfo[LODWORD(pAverage[v216])].nGroupIndex].pName);
      ++v216;
    }
    while ( v216 < g_MicroProfile.nTotalTimers );
  }
  MicroProfilePrintf(v215, v117, "\n-->\n");
  g_MicroProfile.nActiveGroup = nActiveGroup;
  g_MicroProfile.nRunning = nRunning;
  g_MicroProfile.dumpToFileActive.__a_ = 0;
}


// Address: 0x27a85d0 | Name: _Z31MicroProfileContextSwitchSearchPjS_mm
void __fastcall MicroProfileContextSwitchSearch(
        uint32_t *pContextSwitchStart,
        uint32_t *pContextSwitchEnd,
        uint64_t nBaseTicksCpu,
        uint64_t nBaseTicksEndCpu)
{
  *pContextSwitchStart = 0;
  *pContextSwitchEnd = 0;
}


// Address: 0x27a85e0 | Name: _Z38MicroProfileContextSwitchGatherThreadsjjP22MicroProfileThreadInfoPj
uint32_t __fastcall MicroProfileContextSwitchGatherThreads(
        uint32_t nContextSwitchStart,
        uint32_t nContextSwitchEnd,
        MicroProfileThreadInfo *Threads,
        uint32_t *nNumThreadsBase)
{
  *nNumThreadsBase = 0;
  return 0;
}


// Address: 0x27a85f0 | Name: _Z26MicroProfileGetProcessNamejPcj
const char *__fastcall MicroProfileGetProcessName(MicroProfileProcessIdType nId, char *Buffer, uint32_t nSize)
{
  return 0;
}


// Address: 0x27a8600 | Name: _Z19MicroProfileDumpRawPFvPvmPKcES_
void __fastcall MicroProfileDumpRaw(MicroProfileWriteCallback *CB, void *Handle)
{
  void *v2; // r12
  MicroProfileWriteCallback *v3; // r15
  uint32_t *p_nNameLen; // rbx
  unsigned __int64 v5; // rbp
  uint32_t *v6; // rbx
  unsigned __int64 v7; // rbp
  __int64 i; // rbx
  MicroProfileThreadLog *v9; // rbp
  const char *ThreadName; // rbp
  uint64_t v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rbx
  MicroProfileThreadLog **Pool; // r13
  __int64 j; // rbx
  MicroProfileThreadLog *v17; // r14
  __int64 v18; // rbp
  __int64 v19; // r15
  __int64 v20; // r12
  const char **v21; // r14
  size_t v22; // rsi
  int v24; // [rsp+14h] [rbp-94h] BYREF
  __int64 nFrameCurrent; // [rsp+18h] [rbp-90h]
  _OWORD v26[2]; // [rsp+20h] [rbp-88h] BYREF
  __int64 nFramePut; // [rsp+40h] [rbp-68h]
  uint64_t nFramePutIndex; // [rsp+48h] [rbp-60h]
  uint64_t v29; // [rsp+50h] [rbp-58h]
  __int64 v30; // [rsp+58h] [rbp-50h]
  const char **v31; // [rsp+60h] [rbp-48h]
  uint32_t *nLogStart; // [rsp+68h] [rbp-40h]
  MicroProfileFrameState *v33; // [rsp+70h] [rbp-38h]

  v2 = Handle;
  v3 = CB;
  CB(Handle, 4, (const char *)&g_MicroProfile.nGroupCount);
  if ( g_MicroProfile.nGroupCount )
  {
    p_nNameLen = &g_MicroProfile.GroupInfo[0].nNameLen;
    v5 = 0;
    do
    {
      CB(Handle, 4, (const char *)p_nNameLen);
      CB(Handle, *p_nNameLen, (const char *)p_nNameLen - 64);
      ++v5;
      p_nNameLen += 23;
    }
    while ( v5 < g_MicroProfile.nGroupCount );
  }
  CB(Handle, 4, (const char *)&g_MicroProfile);
  if ( g_MicroProfile.nTotalTimers )
  {
    v6 = &g_MicroProfile.TimerInfo[0].nNameLen;
    v7 = 0;
    do
    {
      CB(Handle, 4, (const char *)v6);
      CB(Handle, *v6, (const char *)v6 - 64);
      ++v7;
      v6 += 24;
    }
    while ( v7 < g_MicroProfile.nTotalTimers );
  }
  for ( i = 0; i != 32; ++i )
  {
    v9 = g_MicroProfile.Pool[i];
    if ( v9 )
    {
      CB(Handle, 4, (const char *)&v9->nThreadId);
      ThreadName = v9->ThreadName;
      LODWORD(v26[0]) = strlen(ThreadName);
      CB(Handle, 4, (const char *)v26);
      CB(Handle, LODWORD(v26[0]), ThreadName);
    }
  }
  v24 = 0;
  CB(Handle, 4, (const char *)&v24);
  v26[0] = xmmword_3E9C40;
  v26[1] = _mm_unpacklo_ps((__m128)*(unsigned __int64 *)&g_MicroProfile.nFrameCurrent, (__m128)0LL);
  nFramePut = g_MicroProfile.nFramePut;
  nFramePutIndex = g_MicroProfile.nFramePutIndex;
  CB(Handle, 48, (const char *)v26);
  v11 = g_MicroProfile.nFramePutIndex;
  nFrameCurrent = 0;
  if ( g_MicroProfile.nFramePutIndex >= 0x200 )
  {
    v11 = 512;
    nFrameCurrent = g_MicroProfile.nFrameCurrent;
  }
  if ( (int)v11 > 0 )
  {
    v12 = 0;
    v29 = v11;
    do
    {
      v30 = v12;
      v13 = (unsigned int)(((int)v12 + (int)nFrameCurrent) % 512);
      v14 = ((_WORD)v13 + 1) & 0x1FF;
      v33 = &g_MicroProfile.Frames[v13];
      ((void (__fastcall *)(void *, __int64))v3)(v2, 8);
      nLogStart = g_MicroProfile.Frames[v14].nLogStart;
      Pool = g_MicroProfile.Pool;
      for ( j = 0; j != 32; ++j )
      {
        v17 = *Pool;
        if ( *Pool )
        {
          v18 = v33->nLogStart[j];
          v19 = nLogStart[j];
          if ( (unsigned int)v19 >= (unsigned int)v18 )
          {
            LODWORD(v26[0]) = v19 - v18;
            CB(v2, 4, (const char *)v26);
            CB(v2, 8LL * LODWORD(v26[0]), (const char *)&v17->Log[v18]);
          }
          else
          {
            v20 = (unsigned int)(0x80000 - v18);
            LODWORD(v26[0]) = v20 + v19;
            v31 = (const char **)v17;
            CB(Handle, 4, (const char *)v26);
            v21 = v31;
            v22 = 8 * v20;
            v2 = Handle;
            CB(Handle, v22, &(*v31)[8 * v18]);
            CB(Handle, 8 * v19, *v21);
          }
        }
        ++Pool;
      }
      v12 = (unsigned int)(v30 + 1);
      v3 = CB;
    }
    while ( (unsigned int)v12 < (unsigned int)v29 );
  }
}


// Address: 0x27a8960 | Name: _Z21MicroProfileWriteFilePvmPKc
void __fastcall MicroProfileWriteFile(void *Handle, size_t nSize, const char *pData)
{
  fwrite(pData, nSize, 1u, (FILE *)Handle);
}


// Address: 0x27a8980 | Name: _Z26MicroProfileWebServerStartv
void __cdecl MicroProfileWebServerStart()
{
  ;
}


// Address: 0x27a8990 | Name: _Z25MicroProfileWebServerPortv
uint32_t __cdecl MicroProfileWebServerPort()
{
  return 0;
}


// Address: 0x27a89a0 | Name: _Z35MicroProfileContextSwitchTraceStartv
void __cdecl MicroProfileContextSwitchTraceStart()
{
  ;
}


// Address: 0x27a89b0 | Name: _Z31MicroProfileGetGpuTickReferencePlS_
bool __fastcall MicroProfileGetGpuTickReference(int64_t *pOutCpu, int64_t *pOutGpu)
{
  return g_MicroProfile.GPU.GetTickReference && g_MicroProfile.GPU.GetTickReference(pOutCpu, pOutGpu);
}


