// Address: 0x26ceba0 | Name: _ZN4pplx7details8platform18GetCurrentThreadIdEv
// Alternative name is 'j_.pthread_self'
// attributes: thunk
__int64 __cdecl pplx::details::platform::GetCurrentThreadId()
{
  return pthread_self();
}


// Address: 0x26cebb0 | Name: _ZN4pplx7details8platform14YieldExecutionEv
// Alternative name is 'j_j_.sched_yield_0'
// attributes: thunk
void __cdecl pplx::details::platform::YieldExecution()
{
  boost::this_thread::yield();
}


// Address: 0x26cebc0 | Name: _ZN4pplx7details15linux_scheduler8scheduleEPFvPvES2_
void __fastcall pplx::details::linux_scheduler::schedule(
        pplx::details::linux_scheduler *this,
        pplx::TaskProc_t proc,
        void *param)
{
  crossplat::threadpool *v4; // rax
  boost::_bi::bind_t<void,void (*)(void *),boost::_bi::list1<boost::_bi::value<void *> > > v5; // [rsp+0h] [rbp-28h] BYREF

  v4 = crossplat::threadpool::shared_instance();
  v5.f_ = proc;
  v5.l_.a1_.t_ = param;
  boost::asio::detail::task_io_service::post<boost::_bi::bind_t<void,void (*)(void *),boost::_bi::list1<boost::_bi::value<void *>>>>(
    *((boost::asio::detail::task_io_service **)v4 + 4),
    &v5);
}


// Address: 0x26ced50 | Name: _GLOBAL__sub_I_pplxlinux.cpp
void __cdecl GLOBAL__sub_I_pplxlinux_cpp()
{
  qword_2B12BA0 = (__int64)boost::system::generic_category();
  qword_2B12BA8 = (__int64)boost::system::generic_category();
  qword_2B12BB0 = (__int64)boost::system::system_category();
  qword_2B12BB8 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 )
  {
    if ( __cxa_guard_acquire(&byte_2B114F0) )
      __cxa_guard_release(&byte_2B114F0);
  }
}


