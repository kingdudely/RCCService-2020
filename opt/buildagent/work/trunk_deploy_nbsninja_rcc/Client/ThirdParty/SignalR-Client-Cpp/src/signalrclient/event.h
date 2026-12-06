// Address: 0x256fb60 | Name: _ZN7signalr5event4waitEj
unsigned int __fastcall signalr::event::wait(signalr::event *this, unsigned int timeout)
{
  unsigned int v2; // r14d
  std::unique_lock<std::mutex> v4; // [rsp+0h] [rbp-38h] BYREF
  std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<long long,std::ratio<1,1000000000> > > __t; // [rsp+10h] [rbp-28h] BYREF

  v4.__m_ = &this->m_lock;
  v4.__owns_ = 1;
  std::mutex::lock(&this->m_lock);
  if ( timeout == -1 )
  {
    v2 = 0;
    while ( !this->m_signaled )
      std::condition_variable::wait(&this->m_condition, &v4);
LABEL_11:
    if ( v4.__owns_ )
LABEL_12:
      std::mutex::unlock(v4.__m_);
  }
  else
  {
    __t.__d_.__rep_ = std::chrono::steady_clock::now((std::chrono::steady_clock *)this) + 1000000LL * timeout;
    do
    {
      if ( this->m_signaled )
      {
        v2 = 0;
        goto LABEL_11;
      }
    }
    while ( std::condition_variable::wait_until<std::chrono::steady_clock,std::chrono::duration<long long,std::ratio<1l,1000000000l>>>(
              &this->m_condition,
              &v4,
              &__t) != std::__1::cv_status::timeout );
    v2 = this->m_signaled - 1;
    if ( v4.__owns_ )
      goto LABEL_12;
  }
  return v2;
}


