// Address: 0xe97230 | Name: _Z8RakSleepj
void __fastcall RakSleep(unsigned int ms)
{
  __syscall_slong_t v1; // rcx
  struct timespec v2; // [rsp+0h] [rbp-88h] BYREF
  struct timeval tv; // [rsp+10h] [rbp-78h] BYREF
  pthread_mutex_t mutex; // [rsp+20h] [rbp-68h] BYREF
  pthread_cond_t cond; // [rsp+50h] [rbp-38h] BYREF

  memset(&mutex, 0, sizeof(mutex));
  memset(&cond, 0, sizeof(cond));
  gettimeofday(&tv, 0);
  v2.tv_sec = tv.tv_sec + ms / 0x3E8uLL;
  v1 = 1000000 * (ms % 0x3E8uLL) + 1000 * tv.tv_usec;
  v2.tv_nsec = v1;
  if ( v1 >= 1000000000 )
  {
    v2.tv_nsec = v1 - 1000000000;
    v2.tv_sec = tv.tv_sec + ms / 0x3E8uLL + 1;
  }
  pthread_mutex_lock(&mutex);
  pthread_cond_timedwait(&cond, &mutex, &v2);
  pthread_mutex_unlock(&mutex);
}


// Address: 0xe972f0 | Name: _GLOBAL__sub_I_RakSleep.cpp
void __cdecl GLOBAL__sub_I_RakSleep_cpp()
{
  qword_29F5B10 = (__int64)boost::system::generic_category();
  qword_29F5B18 = (__int64)boost::system::generic_category();
  qword_29F5B20 = (__int64)boost::system::system_category();
  qword_29F5B28 = 0x400000004LL;
  dword_29F5B30 = 4;
  qword_29F5B34 = 0x600000006LL;
  dword_29F5B3C = 6;
}


