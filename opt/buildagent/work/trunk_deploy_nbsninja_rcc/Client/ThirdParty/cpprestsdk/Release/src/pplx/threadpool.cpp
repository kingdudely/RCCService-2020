// Address: 0x26ce540 | Name: _ZN9crossplat10threadpool15shared_instanceEv
crossplat::threadpool *__cdecl crossplat::threadpool::shared_instance()
{
  if ( !(_BYTE)byte_2B12B98 && __cxa_guard_acquire(&byte_2B12B98) )
  {
    crossplat::threadpool::threadpool((crossplat::threadpool *)&unk_2B12B68, 4u);
    __cxa_atexit((void (*)(void *))crossplat::threadpool::~threadpool, &unk_2B12B68, &dso_handle);
    __cxa_guard_release(&byte_2B12B98);
  }
  return (crossplat::threadpool *)&unk_2B12B68;
}


// Address: 0x26cea90 | Name: _GLOBAL__sub_I_threadpool.cpp
void __cdecl GLOBAL__sub_I_threadpool_cpp()
{
  qword_2B12B48 = (__int64)boost::system::generic_category();
  qword_2B12B50 = (__int64)boost::system::generic_category();
  qword_2B12B58 = (__int64)boost::system::system_category();
  qword_2B12B60 = (__int64)boost::system::system_category();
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


