// Address: 0x27c7640 | Name: _ZN3RBX6Thread15currentThreadIdEv
// Alternative name is 'j_.pthread_self_1'
// attributes: thunk
RBX::Thread::Id __cdecl RBX::Thread::currentThreadId()
{
  return pthread_self();
}


// Address: 0x27c7650 | Name: _ZN3RBX6Thread5yieldEv
// Alternative name is 'j_.sched_yield'
// attributes: thunk
void __cdecl RBX::Thread::yield()
{
  sched_yield();
}


