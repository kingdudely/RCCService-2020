// Address: 0x27c7370 | Name: _ZN3RBX13ThreadMonitor18getCurrentThreadIdEv
uint64_t __cdecl RBX::ThreadMonitor::getCurrentThreadId()
{
  return syscall(186);
}


// Address: 0x27c7380 | Name: _ZN3RBX13ThreadMonitor14registerThreadEv
RBX::ThreadMonitor::Data *__cdecl RBX::ThreadMonitor::registerThread()
{
  RBX::ThreadMonitor::Data *v0; // r14
  __int64 v1; // rdx
  _QWORD *v2; // rbx
  __int64 v3; // rax
  bool v4; // cf
  __int64 *v5; // rbx
  __int64 v6; // r15

  v0 = (RBX::ThreadMonitor::Data *)__readfsqword(0xFFFFFFF8);
  if ( v0 )
    return v0;
  std::mutex::lock(&stru_2CE4790);
  v0 = 0;
  v1 = 3;
  v2 = &unk_2CE47C0;
  v3 = 0;
  while ( 1 )
  {
    if ( !v2[2] )
      goto LABEL_11;
    if ( !v2[5] )
    {
      v3 |= 1uLL;
LABEL_11:
      v5 = (__int64 *)((char *)&unk_2CE47C0 + 24 * v3 + 16);
      goto LABEL_13;
    }
    if ( !v2[8] )
    {
      v3 |= 2uLL;
      goto LABEL_11;
    }
    if ( !v2[11] )
      break;
    v3 += 4;
    v2 += 12;
    v4 = (unsigned __int64)(v1 + 1) < 0x80;
    v1 += 4;
    if ( !v4 )
      goto LABEL_14;
  }
  v5 = v2 + 11;
  LODWORD(v3) = v1;
LABEL_13:
  v6 = 3LL * (unsigned int)v3;
  v0 = (RBX::ThreadMonitor::Data *)((char *)&unk_2CE47C0 + 24 * (unsigned int)v3);
  *v5 = syscall((__int64)&inputbuff.encodingTable[9].encoding + 2);
  *((_QWORD *)&unk_2CE47C0 + v6) = std::chrono::steady_clock::now((std::chrono::steady_clock *)&inputbuff.encodingTable[9].encoding + 2);
  *((_BYTE *)&unk_2CE47C0 + 8 * v6 + 8) = 0;
LABEL_14:
  __writefsqword(0xFFFFFFF8, (unsigned __int64)v0);
  std::mutex::unlock(&stru_2CE4790);
  return v0;
}


// Address: 0x27c7470 | Name: _ZN3RBX13ThreadMonitor20getCurrentThreadDataEv
RBX::ThreadMonitor::Data *__cdecl RBX::ThreadMonitor::getCurrentThreadData()
{
  return (RBX::ThreadMonitor::Data *)__readfsqword(0xFFFFFFF8);
}


// Address: 0x27c7480 | Name: _ZN3RBX13ThreadMonitor20setCurrentThreadDataEPNS0_4DataE
void __fastcall RBX::ThreadMonitor::setCurrentThreadData(RBX::ThreadMonitor::Data *data)
{
  __writefsqword(0xFFFFFFF8, (unsigned __int64)data);
}


// Address: 0x27c7490 | Name: _ZN3RBX13ThreadMonitor16unregisterThreadEPNS0_4DataE
void __fastcall RBX::ThreadMonitor::unregisterThread(RBX::ThreadMonitor::Data *data)
{
  if ( data )
  {
    std::mutex::lock(&stru_2CE4790);
    data->lastRunning.__d_.__rep_ = 0;
    data->active = 0;
    data->owningThreadId = 0;
    __writefsqword(0xFFFFFFF8, 0);
    std::mutex::unlock(&stru_2CE4790);
  }
}


// Address: 0x27c74f0 | Name: _ZN3RBX13ThreadMonitor20enableHangMonitoringEPNS0_4DataE
void __fastcall RBX::ThreadMonitor::enableHangMonitoring(RBX::ThreadMonitor::Data *currentThreadData)
{
  if ( currentThreadData )
  {
    currentThreadData->lastRunning.__d_.__rep_ = std::chrono::steady_clock::now((std::chrono::steady_clock *)currentThreadData);
    currentThreadData->active = 1;
  }
}


// Address: 0x27c7510 | Name: _ZN3RBX13ThreadMonitor21disableHangMonitoringEPNS0_4DataE
void __fastcall RBX::ThreadMonitor::disableHangMonitoring(RBX::ThreadMonitor::Data *currentThreadData)
{
  if ( currentThreadData )
  {
    currentThreadData->lastRunning.__d_.__rep_ = std::chrono::steady_clock::now((std::chrono::steady_clock *)currentThreadData);
    currentThreadData->active = 0;
  }
}


// Address: 0x27c7530 | Name: _ZN3RBX13ThreadMonitor19getBlockingThreadIdERKNSt3__16chrono8durationIxNS1_5ratioILl1ELl1000000000EEEEE
uint64_t __fastcall RBX::ThreadMonitor::getBlockingThreadId(const std::chrono::steady_clock::duration *minDuration)
{
  __int64 v1; // rax
  uint64_t v2; // r9
  __int64 v3; // rsi
  __int64 v4; // r10
  __int64 v5; // rdx
  uint64_t v6; // rcx
  __int64 v7; // rbx

  v1 = std::chrono::steady_clock::now((std::chrono::steady_clock *)minDuration);
  v2 = 0;
  v3 = 16;
  v4 = 0;
  do
  {
    v5 = *(_QWORD *)&byte_2CE47C0[v3 - 16];
    if ( v5 )
    {
      v6 = *(_QWORD *)&byte_2CE47C0[v3];
      if ( v6 )
      {
        if ( byte_2CE47C0[v3 - 8] )
        {
          v7 = v1 - v5;
          if ( v1 - v5 < minDuration->__rep_ || v4 >= v1 - v5 )
          {
            v7 = v4;
            v6 = v2;
          }
          v4 = v7;
          v2 = v6;
        }
      }
    }
    v3 += 24;
  }
  while ( v3 != 3088 );
  return v2;
}


// Address: 0x27c75a0 | Name: _GLOBAL__sub_I_ThreadMonitor.cpp
void __cdecl GLOBAL__sub_I_ThreadMonitor_cpp()
{
  int *v0; // rax

  __cxa_atexit((void (*)(void *))&std::mutex::~mutex, &stru_2CE4790, &dso_handle);
  v0 = (int *)byte_2CE47C0;
  do
  {
    *(_QWORD *)v0 = 0;
    *((_BYTE *)v0 + 8) = 0;
    *((_OWORD *)v0 + 1) = 0;
    *((_BYTE *)v0 + 32) = 0;
    *(_OWORD *)(v0 + 10) = 0;
    *((_BYTE *)v0 + 56) = 0;
    *((_OWORD *)v0 + 4) = 0;
    *((_BYTE *)v0 + 80) = 0;
    *(_OWORD *)(v0 + 22) = 0;
    *((_BYTE *)v0 + 104) = 0;
    *((_OWORD *)v0 + 7) = 0;
    *((_BYTE *)v0 + 128) = 0;
    *(_OWORD *)(v0 + 34) = 0;
    *((_BYTE *)v0 + 152) = 0;
    *((_OWORD *)v0 + 10) = 0;
    *((_BYTE *)v0 + 176) = 0;
    *((_QWORD *)v0 + 23) = 0;
    v0 += 48;
  }
  while ( v0 != &dword_2CE53C0 );
}


