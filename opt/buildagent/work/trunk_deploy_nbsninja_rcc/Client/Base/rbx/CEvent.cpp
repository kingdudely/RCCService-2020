// Address: 0x279ca90 | Name: _ZN3RBX6CEvent4WaitEv
void __fastcall RBX::CEvent::Wait(RBX::CEvent *this)
{
  RBX::CEvent::waitForSingleObject(this, -1);
}


// Address: 0x279caa0 | Name: _ZN3RBX6CEvent19waitForSingleObjectERS0_i
int __fastcall RBX::CEvent::waitForSingleObject(RBX::CEvent *event, int milliseconds)
{
  boost::chrono::steady_clock::time_point v2; // r13
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep rep; // rbp
  boost::chrono::steady_clock::time_point v4; // rax
  int v5; // ebp
  timespec timeout; // [rsp+8h] [rbp-50h] BYREF
  boost::unique_lock<boost::mutex> m; // [rsp+18h] [rbp-40h] BYREF

  if ( milliseconds == -1 )
  {
    timeout.tv_sec = (__time_t)&event->mut;
    LOBYTE(timeout.tv_nsec) = 0;
    boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&timeout);
    while ( !event->isSet )
      boost::condition_variable::wait(&event->cond, (boost::unique_lock<boost::mutex> *)&timeout);
    if ( event->manualReset )
    {
      if ( !LOBYTE(timeout.tv_nsec) )
        return 0;
    }
    else
    {
      event->isSet = 0;
      if ( !LOBYTE(timeout.tv_nsec) )
        return 0;
    }
    boost::mutex::unlock((boost::mutex *)timeout.tv_sec);
    return 0;
  }
  m.m = &event->mut;
  m.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&m);
  if ( !event->isSet )
  {
    v2.d_.rep_ = boost::chrono::steady_clock::now().d_.rep_ + 1000000LL * milliseconds;
    while ( !event->isSet )
    {
      rep = boost::chrono::system_clock::now().d_.rep_;
      v4.d_.rep_ = boost::chrono::steady_clock::now().d_.rep_;
      timeout.tv_sec = (rep + v2.d_.rep_ - v4.d_.rep_) / 1000000000;
      timeout.tv_nsec = (rep + v2.d_.rep_ - v4.d_.rep_) % 1000000000;
      boost::condition_variable::do_wait_until(&event->cond, &m, &timeout);
      if ( boost::chrono::steady_clock::now().d_.rep_ >= v2.d_.rep_ )
      {
        if ( event->isSet )
          break;
        v5 = 258;
        if ( m.is_locked )
          goto LABEL_17;
        return v5;
      }
    }
  }
  v5 = 0;
  if ( event->manualReset )
  {
    if ( !m.is_locked )
      return v5;
    goto LABEL_17;
  }
  event->isSet = 0;
  if ( m.is_locked )
LABEL_17:
    boost::mutex::unlock(m.m);
  return v5;
}


// Address: 0x279cc60 | Name: _ZN3RBX6CEvent4WaitEi
bool __fastcall RBX::CEvent::Wait(RBX::CEvent *this, int milliseconds)
{
  return RBX::CEvent::waitForSingleObject(this, milliseconds) == 0;
}


// Address: 0x279cc70 | Name: _ZN3RBX6CEventC2Eb
void __fastcall RBX::CEvent::CEvent(RBX::CEvent *this, bool manualReset)
{
  this->manualReset = manualReset;
  this->isSet = 0;
  boost::condition_variable::condition_variable(&this->cond);
  boost::mutex::mutex(&this->mut);
}


// Address: 0x279ccd0 | Name: _ZN3RBX6CEventD2Ev
void __fastcall RBX::CEvent::~CEvent(RBX::CEvent *this)
{
  while ( pthread_mutex_destroy(&this->mut.m) == 4 )
    ;
  while ( pthread_mutex_destroy(&this->cond.internal_mutex) == 4 )
    ;
  while ( pthread_cond_destroy(&this->cond.cond) == 4 )
    ;
}


// Address: 0x279cd40 | Name: _ZN3RBX6CEvent3SetEv
void __fastcall RBX::CEvent::Set(RBX::CEvent *this)
{
  bool manualReset; // bp
  boost::condition_variable *p_cond; // r14
  pthread_cond_t *v3; // rdi
  boost::unique_lock<boost::mutex> v4; // [rsp+0h] [rbp-28h] BYREF

  v4.m = &this->mut;
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  manualReset = this->manualReset;
  this->isSet = 1;
  p_cond = &this->cond;
  pthread_mutex_lock(&this->cond.internal_mutex);
  v3 = &this->cond.cond;
  if ( manualReset )
    pthread_cond_broadcast(v3);
  else
    pthread_cond_signal(v3);
  pthread_mutex_unlock(&p_cond->internal_mutex);
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
}


// Address: 0x279cdc0 | Name: _GLOBAL__sub_I_CEvent.cpp
void __cdecl GLOBAL__sub_I_CEvent_cpp()
{
  qword_2BA4478 = (__int64)boost::system::generic_category();
  qword_2BA4480 = (__int64)boost::system::generic_category();
  qword_2BA4488 = (__int64)boost::system::system_category();
}


