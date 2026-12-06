// Address: 0xea1270 | Name: _ZN6RakNet9RakThread6CreateEPFPvS1_ES1_i
int __fastcall RakNet::RakThread::Create(void *(*start_address)(void *), void *arglist, int priority)
{
  struct sched_param v4; // [rsp+0h] [rbp-68h] BYREF
  pthread_t newthread; // [rsp+8h] [rbp-60h] BYREF
  pthread_attr_t attr; // [rsp+10h] [rbp-58h] BYREF
  unsigned __int64 v7; // [rsp+48h] [rbp-20h]

  v7 = __readfsqword(0x28u);
  v4.sched_priority = priority;
  pthread_attr_init(&attr);
  pthread_attr_setschedparam(&attr, &v4);
  pthread_attr_setstacksize(&attr, 0x1E8480u);
  pthread_attr_setdetachstate(&attr, 1);
  return pthread_create(&newthread, &attr, start_address, arglist);
}


// Address: 0xea1300 | Name: _GLOBAL__sub_I_RakThread.cpp
void __cdecl GLOBAL__sub_I_RakThread_cpp()
{
  qword_29F7EC0 = (__int64)boost::system::generic_category();
  qword_29F7EC8 = (__int64)boost::system::generic_category();
  qword_29F7ED0 = (__int64)boost::system::system_category();
  qword_29F7ED8 = 0x400000004LL;
  dword_29F7EE0 = 4;
  qword_29F7EE4 = 0x600000006LL;
  dword_29F7EEC = 6;
}


