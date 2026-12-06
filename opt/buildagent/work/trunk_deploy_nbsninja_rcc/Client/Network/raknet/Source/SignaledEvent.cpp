// Address: 0xe974c0 | Name: _ZN6RakNet13SignaledEventC2Ev
void __fastcall RakNet::SignaledEvent::SignaledEvent(RakNet::SignaledEvent *this)
{
  RakNet::SimpleMutex::SimpleMutex(&this->isSignaledMutex);
  this->isSignaled = 0;
}


// Address: 0xe974d0 | Name: _ZN6RakNet13SignaledEventD2Ev
// Alternative name is 'j_j_.pthread_mutex_destroy'
// attributes: thunk
void __fastcall RakNet::SignaledEvent::~SignaledEvent(RakNet::SignaledEvent *this)
{
  RakNet::SimpleMutex::~SimpleMutex(&this->isSignaledMutex);
}


// Address: 0xe974e0 | Name: _ZN6RakNet13SignaledEvent9InitEventEv
void __fastcall RakNet::SignaledEvent::InitEvent(RakNet::SignaledEvent *this)
{
  pthread_condattr_init(&this->condAttr);
  pthread_cond_init(&this->eventList, &this->condAttr);
  pthread_mutexattr_init(&this->mutexAttr);
  pthread_mutex_init(&this->hMutex, &this->mutexAttr);
}


// Address: 0xe97530 | Name: _ZN6RakNet13SignaledEvent10CloseEventEv
void __fastcall RakNet::SignaledEvent::CloseEvent(RakNet::SignaledEvent *this)
{
  pthread_cond_destroy(&this->eventList);
  pthread_mutex_destroy(&this->hMutex);
  pthread_condattr_destroy(&this->condAttr);
  pthread_mutexattr_destroy(&this->mutexAttr);
}


// Address: 0xe97560 | Name: _ZN6RakNet13SignaledEvent8SetEventEv
void __fastcall RakNet::SignaledEvent::SetEvent(RakNet::SignaledEvent *this)
{
  RakNet::SimpleMutex::Lock(&this->isSignaledMutex);
  this->isSignaled = 1;
  RakNet::SimpleMutex::Unlock(&this->isSignaledMutex);
  pthread_cond_broadcast(&this->eventList);
}


// Address: 0xe97590 | Name: _ZN6RakNet13SignaledEvent11WaitOnEventEi
void __fastcall RakNet::SignaledEvent::WaitOnEvent(RakNet::SignaledEvent *this, int timeoutMs)
{
  int v2; // ebx
  __syscall_slong_t tv_nsec; // rax
  int v4; // ebp
  bool v5; // cc
  __syscall_slong_t v6; // rcx
  struct timespec abstime; // [rsp+8h] [rbp-50h] BYREF
  struct timeval tv; // [rsp+18h] [rbp-40h] BYREF

  v2 = timeoutMs;
  RakNet::SimpleMutex::Lock(&this->isSignaledMutex);
  if ( this->isSignaled )
  {
    this->isSignaled = 0;
    RakNet::SimpleMutex::Unlock(&this->isSignaledMutex);
  }
  else
  {
    RakNet::SimpleMutex::Unlock(&this->isSignaledMutex);
    gettimeofday(&tv, 0);
    abstime.tv_sec = tv.tv_sec;
    tv_nsec = 1000 * tv.tv_usec;
    abstime.tv_nsec = 1000 * tv.tv_usec;
    if ( timeoutMs < 31 )
    {
      v4 = timeoutMs;
LABEL_10:
      v6 = tv_nsec + 1000000 * v4;
      abstime.tv_nsec = v6;
      if ( v6 >= 1000000000 )
      {
        abstime.tv_nsec = v6 - 1000000000;
        ++abstime.tv_sec;
      }
      pthread_mutex_lock(&this->hMutex);
      pthread_cond_timedwait(&this->eventList, &this->hMutex, &abstime);
      pthread_mutex_unlock(&this->hMutex);
      RakNet::SimpleMutex::Lock(&this->isSignaledMutex);
    }
    else
    {
      while ( 1 )
      {
        abstime.tv_nsec = (__syscall_slong_t)&loc_1C9C380 + tv_nsec;
        if ( tv_nsec >= 970000000 )
        {
          abstime.tv_nsec = tv_nsec - 970000000;
          ++abstime.tv_sec;
        }
        pthread_mutex_lock(&this->hMutex);
        pthread_cond_timedwait(&this->eventList, &this->hMutex, &abstime);
        pthread_mutex_unlock(&this->hMutex);
        RakNet::SimpleMutex::Lock(&this->isSignaledMutex);
        if ( this->isSignaled )
          break;
        v4 = v2 - 30;
        RakNet::SimpleMutex::Unlock(&this->isSignaledMutex);
        tv_nsec = abstime.tv_nsec;
        v5 = v2 <= 60;
        v2 -= 30;
        if ( v5 )
          goto LABEL_10;
      }
    }
    this->isSignaled = 0;
    RakNet::SimpleMutex::Unlock(&this->isSignaledMutex);
  }
}


// Address: 0xe97700 | Name: _GLOBAL__sub_I_SignaledEvent.cpp
void __cdecl GLOBAL__sub_I_SignaledEvent_cpp()
{
  qword_29F5BD0 = (__int64)boost::system::generic_category();
  qword_29F5BD8 = (__int64)boost::system::generic_category();
  qword_29F5BE0 = (__int64)boost::system::system_category();
  qword_29F5BE8 = 0x400000004LL;
  dword_29F5BF0 = 4;
  qword_29F5BF4 = 0x600000006LL;
  dword_29F5BFC = 6;
}


