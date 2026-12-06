// Address: 0x13509a0 | Name: _ZN3RBX14BaseThreadPoolC2EPKciNS0_14ShutdownPolicyEPNS0_8PoolDataEm
void __fastcall RBX::BaseThreadPool::BaseThreadPool(
        RBX::BaseThreadPool *this,
        const char *name,
        int count,
        RBX::BaseThreadPool::ShutdownPolicy shutdownPolicy,
        RBX::BaseThreadPool::PoolData *poolDataRaw,
        size_t maxScheduleSize)
{
  RBX::BaseThreadPool::ShutdownPolicy v9; // r9d
  boost::thread *v10; // rbp
  boost::detail::sp_counted_base *v11; // rax
  boost::detail::sp_counted_base *pi; // r15
  boost::detail::sp_counted_base *v13; // rbx
  boost::shared_ptr<RBX::BaseThreadPool::PoolData> a2; // [rsp+8h] [rbp-70h] BYREF
  std::__vector_base<boost::thread> *v15; // [rsp+18h] [rbp-60h]
  boost::thread *i; // [rsp+20h] [rbp-58h]
  boost::shared_ptr<RBX::BaseThreadPool::PoolData>::element_type **v17; // [rsp+28h] [rbp-50h]
  char *a1; // [rsp+30h] [rbp-48h]
  boost::thread other; // [rsp+38h] [rbp-40h] BYREF

  a1 = (char *)name;
  *(_QWORD *)this = off_28AE990;
  *((_QWORD *)this + 1) = poolDataRaw;
  *((_QWORD *)this + 2) = 0;
  v17 = (boost::shared_ptr<RBX::BaseThreadPool::PoolData>::element_type **)((char *)this + 8);
  boost::detail::sp_pointer_construct<RBX::BaseThreadPool::PoolData,RBX::BaseThreadPool::PoolData>(
    (boost::shared_ptr<RBX::BaseThreadPool::PoolData> *)((char *)this + 8),
    poolDataRaw,
    (boost::detail::shared_count *)this + 2);
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_DWORD *)this + 12) = count;
  *((_QWORD *)this + 7) = maxScheduleSize;
  *((_DWORD *)this + 16) = shutdownPolicy;
  v15 = (RBX::BaseThreadPool *)((char *)this + 24);
  std::vector<boost::thread>::resize((RBX::BaseThreadPool *)((char *)this + 24), count);
  v10 = (boost::thread *)*((_QWORD *)this + 3);
  for ( i = (boost::thread *)*((_QWORD *)this + 4); i != v10; ++v10 )
  {
    a2.px = *v17;
    v11 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 2);
    a2.pn.pi_ = v11;
    if ( v11 )
      _InterlockedAdd(&v11->use_count_, 1u);
    boost::thread::thread<void (*)(char const*,boost::shared_ptr<RBX::BaseThreadPool::PoolData>,RBX::BaseThreadPool::ShutdownPolicy),char const*,boost::shared_ptr<RBX::BaseThreadPool::PoolData>,RBX::BaseThreadPool::ShutdownPolicy>(
      &other,
      RBX::BaseThreadPool::loop,
      a1,
      (boost::shared_ptr<RBX::BaseThreadPool::PoolData>)__PAIR128__((unsigned int)shutdownPolicy, &a2),
      v9);
    boost::thread::operator=(v10, &other);
    boost::thread::detach(&other);
    pi = other.thread_info.pn.pi_;
    if ( other.thread_info.pn.pi_ )
    {
      if ( !_InterlockedSub(&other.thread_info.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v13 = a2.pn.pi_;
    if ( a2.pn.pi_ && !_InterlockedSub(&a2.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
}


// Address: 0x1350c10 | Name: _ZN3RBX14BaseThreadPool4loopEPKcN5boost10shared_ptrINS0_8PoolDataEEENS0_14ShutdownPolicyE
void __fastcall RBX::BaseThreadPool::loop(
        const char *name,
        boost::shared_ptr<RBX::BaseThreadPool::PoolData> poolData,
        RBX::BaseThreadPool::ShutdownPolicy shutdownPolicy)
{
  unsigned int pi; // r12d
  unsigned int v4; // ebp
  int (**v5)(void); // rdi
  int v6; // r15d
  _BYTE *v7; // rdi
  int v8; // r14d
  unsigned int v9; // r14d
  void (__fastcall *v10)(bool *, bool *, __int64); // rax
  unsigned int v11; // [rsp+4h] [rbp-64h]
  boost::unique_lock<boost::mutex> m; // [rsp+8h] [rbp-60h] BYREF
  _QWORD v13[8]; // [rsp+28h] [rbp-40h] BYREF

  pi = (unsigned int)poolData.pn.pi_;
  v11 = RBX::Memory::setCurrentCategory(dword_2A1B768);
  RBX::setThreadName(name);
  do
  {
    v4 = RBX::Memory::setCurrentCategory(dword_2A1B768);
    m.m = (boost::mutex *)(poolData.px->_vptr$PoolData + 12);
    m.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&m);
    v5 = poolData.px->_vptr$PoolData;
    v6 = 1;
    if ( !*((_BYTE *)poolData.px->_vptr$PoolData + 136) )
    {
      if ( *((_BYTE *)v5 + 137) )
      {
        v7 = (char *)v5 + 137;
      }
      else
      {
        boost::condition_variable::wait((boost::condition_variable *)(v5 + 1), &m);
        v7 = (char *)poolData.px->_vptr$PoolData + 137;
      }
      *v7 = 0;
      v6 = 0;
    }
    if ( m.is_locked )
      boost::mutex::unlock(m.m);
    v8 = 1;
    if ( !v6 )
    {
      m.m = 0;
      while ( 1 )
      {
        if ( !(*((unsigned __int8 (__fastcall **)(int (**)(void), boost::unique_lock<boost::mutex> *))*poolData.px->_vptr$PoolData
               + 3))(
                poolData.px->_vptr$PoolData,
                &m) )
        {
          v8 = 0;
          goto LABEL_18;
        }
        if ( pi <= 1 && *((_BYTE *)poolData.px->_vptr$PoolData + 136) )
          break;
        v9 = RBX::Memory::setCurrentCategory(dword_2A1B768);
        if ( !m.m )
        {
          std::runtime_error::runtime_error((std::runtime_error *)v13, "call to empty boost::function");
          v13[0] = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v13);
        }
        (*(void (__fastcall **)(bool *))(((unsigned __int64)m.m & 0xFFFFFFFFFFFFFFFELL) + 8))(&m.is_locked);
        RBX::Memory::setCurrentCategory(v9);
      }
      v8 = 1;
LABEL_18:
      if ( m.m )
      {
        if ( ((__int64)m.m & 1) == 0 )
        {
          v10 = *(void (__fastcall **)(bool *, bool *, __int64))((unsigned __int64)m.m & 0xFFFFFFFFFFFFFFFELL);
          if ( v10 )
            v10(&m.is_locked, &m.is_locked, 2);
        }
        m.m = 0;
      }
    }
    RBX::Memory::setCurrentCategory(v4);
  }
  while ( !v8 );
  RBX::Memory::setCurrentCategory(v11);
}


// Address: 0x1350ec0 | Name: _ZNK3RBX14BaseThreadPool14getThreadCountEv
int __fastcall RBX::BaseThreadPool::getThreadCount(const RBX::BaseThreadPool *this)
{
  return *((_DWORD *)this + 12);
}


// Address: 0x1350ed0 | Name: _ZNK3RBX14BaseThreadPool18getMaxScheduleSizeEv
size_t __fastcall RBX::BaseThreadPool::getMaxScheduleSize(const RBX::BaseThreadPool *this)
{
  return *((_QWORD *)this + 7);
}


// Address: 0x1350ee0 | Name: _ZN3RBX14BaseThreadPoolD0Ev
void __fastcall RBX::BaseThreadPool::~BaseThreadPool(RBX::BaseThreadPool *this)
{
  RBX::BaseThreadPool::~BaseThreadPool(this);
  operator delete(this);
}


// Address: 0x1350f00 | Name: _ZNK3RBX14BaseThreadPool14shouldScheduleERKN5boost10shared_ptrINS0_8PoolDataEEE
bool __fastcall RBX::BaseThreadPool::shouldSchedule(
        const RBX::BaseThreadPool *this,
        const boost::shared_ptr<RBX::BaseThreadPool::PoolData> *poolData)
{
  return (*((bool (__fastcall **)(boost::shared_ptr<RBX::BaseThreadPool::PoolData>::element_type *, const RBX::BaseThreadPool *))poolData->px->_vptr$PoolData
          + 2))(
           poolData->px,
           this);
}


// Address: 0x1350f20 | Name: _ZN3RBX14BaseThreadPool9taskAddedEv
void __fastcall RBX::BaseThreadPool::taskAdded(RBX::BaseThreadPool *this)
{
  __int64 v1; // rbx
  boost::unique_lock<boost::mutex> v2; // [rsp+8h] [rbp-20h] BYREF

  v2.m = (boost::mutex *)(*((_QWORD *)this + 1) + 96LL);
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  v1 = *((_QWORD *)this + 1);
  *(_BYTE *)(v1 + 137) = 1;
  pthread_mutex_lock((pthread_mutex_t *)(v1 + 8));
  pthread_cond_signal((pthread_cond_t *)(v1 + 48));
  pthread_mutex_unlock((pthread_mutex_t *)(v1 + 8));
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
}


// Address: 0x1350fa0 | Name: _ZN3RBX10ThreadPoolC2EPKciNS_14BaseThreadPool14ShutdownPolicyEm
void __fastcall RBX::ThreadPool::ThreadPool(
        RBX::ThreadPool *this,
        const char *name,
        int count,
        RBX::BaseThreadPool::ShutdownPolicy shutdownPolicy,
        size_t maxScheduleSize)
{
  char *v7; // rbx

  v7 = (char *)operator new(0xC8u);
  *(_OWORD *)v7 = 0;
  *((_OWORD *)v7 + 11) = 0;
  *((_OWORD *)v7 + 10) = 0;
  *((_OWORD *)v7 + 9) = 0;
  *((_OWORD *)v7 + 8) = 0;
  *((_OWORD *)v7 + 7) = 0;
  *((_OWORD *)v7 + 6) = 0;
  *((_OWORD *)v7 + 5) = 0;
  *((_OWORD *)v7 + 4) = 0;
  *((_OWORD *)v7 + 3) = 0;
  *((_OWORD *)v7 + 2) = 0;
  *((_OWORD *)v7 + 1) = 0;
  *((_QWORD *)v7 + 24) = 0;
  *(_QWORD *)v7 = &off_28AEAE8;
  boost::condition_variable::condition_variable((boost::condition_variable *)(v7 + 8));
  boost::mutex::mutex((boost::mutex *)(v7 + 96));
  v7[136] = 0;
  v7[137] = 0;
  *(_QWORD *)v7 = off_28AEA98;
  *((_OWORD *)v7 + 11) = 0;
  *((_OWORD *)v7 + 10) = 0;
  *((_OWORD *)v7 + 9) = 0;
  *((_DWORD *)v7 + 48) = 0;
  RBX::BaseThreadPool::BaseThreadPool(
    this,
    name,
    count,
    shutdownPolicy,
    (RBX::BaseThreadPool::PoolData *)v7,
    maxScheduleSize);
  *(_QWORD *)this = off_28AEA08;
}


// Address: 0x13510f0 | Name: _ZN3RBX10ThreadPool8scheduleERKN5boost8functionIFvvEEE
bool __fastcall RBX::ThreadPool::schedule(RBX::ThreadPool *this, const RBX::ThreadPoolCallback *task)
{
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, RBX::ThreadPool *))(**((_QWORD **)this + 1) + 16LL))(
          *((_QWORD *)this + 1),
          this) )
    return 0;
  rbx::safe_queue<boost::function<void ()(void)>>::push(
    (rbx::safe_queue<boost::function<void ()> > *)(*((_QWORD *)this + 1) + 144LL),
    task);
  RBX::BaseThreadPool::taskAdded(this);
  return 1;
}


// Address: 0x1351140 | Name: _ZN3RBX18PriorityThreadPoolC2EPKciNS_14BaseThreadPool14ShutdownPolicyEm
void __fastcall RBX::PriorityThreadPool::PriorityThreadPool(
        RBX::PriorityThreadPool *this,
        const char *name,
        int count,
        RBX::BaseThreadPool::ShutdownPolicy shutdownPolicy,
        size_t maxScheduleSize)
{
  char *v7; // rbx

  v7 = (char *)operator new(0xB0u);
  *(_OWORD *)v7 = 0;
  *((_OWORD *)v7 + 10) = 0;
  *((_OWORD *)v7 + 9) = 0;
  *((_OWORD *)v7 + 8) = 0;
  *((_OWORD *)v7 + 7) = 0;
  *((_OWORD *)v7 + 6) = 0;
  *((_OWORD *)v7 + 5) = 0;
  *((_OWORD *)v7 + 4) = 0;
  *((_OWORD *)v7 + 3) = 0;
  *((_OWORD *)v7 + 2) = 0;
  *((_OWORD *)v7 + 1) = 0;
  *(_QWORD *)v7 = &off_28AEAE8;
  boost::condition_variable::condition_variable((boost::condition_variable *)(v7 + 8));
  boost::mutex::mutex((boost::mutex *)(v7 + 96));
  v7[136] = 0;
  v7[137] = 0;
  *(_QWORD *)v7 = off_28AE9C0;
  *(_OWORD *)(v7 + 156) = 0;
  *((_OWORD *)v7 + 9) = 0;
  RBX::BaseThreadPool::BaseThreadPool(
    this,
    name,
    count,
    shutdownPolicy,
    (RBX::BaseThreadPool::PoolData *)v7,
    maxScheduleSize);
  *(_QWORD *)this = off_28AEA28;
}


// Address: 0x1351260 | Name: _ZN3RBX18PriorityThreadPool8scheduleERKN5boost8functionIFvvEEEfj
__int64 __fastcall RBX::PriorityThreadPool::schedule(
        RBX::PriorityThreadPool *this,
        const RBX::ThreadPoolCallback *task,
        float priority,
        unsigned int requestId)
{
  float v5; // ebp
  __m128i v6; // xmm1
  int v7; // eax
  rbx::safe_heap<RBX::PriorityTask> *v8; // r12
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::PriorityTask value; // [rsp+8h] [rbp-50h] BYREF

  v5 = 0.0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, RBX::PriorityThreadPool *))(**((_QWORD **)this + 1) + 16LL))(
         *((_QWORD *)this + 1),
         this) )
  {
    v6 = _mm_cvtsi32_si128(LODWORD(priority));
    v7 = _mm_cvtsi128_si32(v6);
    if ( *(float *)v6.m128i_i32 > 0.0 )
      v5 = *(float *)&v7;
    v8 = (rbx::safe_heap<RBX::PriorityTask> *)(*((_QWORD *)this + 1) + 144LL);
    value.task.vtable = 0;
    vtable = task->vtable;
    if ( task->vtable )
    {
      value.task.vtable = task->vtable;
      if ( ((unsigned __int8)vtable & 1) != 0 )
        value.task.functor = task->functor;
      else
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
          &task->functor,
          &value.task.functor,
          0);
    }
    value.priority = v5;
    value.requestId = requestId;
    rbx::safe_heap<RBX::PriorityTask>::push_heap(v8, &value);
    if ( value.task.vtable )
    {
      if ( ((__int64)value.task.vtable & 1) == 0 )
      {
        v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)value.task.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v10 )
          v10(&value.task.functor, &value.task.functor, 2);
      }
      value.task.vtable = 0;
    }
    RBX::BaseThreadPool::taskAdded(this);
    LOBYTE(v5) = 1;
  }
  return LODWORD(v5);
}


// Address: 0x13513b0 | Name: _ZN3RBX22PriorityThreadPoolData11getNextTaskERN5boost8functionIFvvEEE
bool __fastcall RBX::PriorityThreadPoolData::getNextTask(
        RBX::PriorityThreadPoolData *this,
        RBX::ThreadPoolCallback *task)
{
  bool v2; // bl
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::PriorityTask v5; // [rsp+0h] [rbp-38h] BYREF

  v5.task.vtable = 0;
  v2 = rbx::safe_heap<RBX::PriorityTask>::pop_heap_if_present((RBX::PriorityThreadPoolData *)((char *)this + 144), &v5);
  if ( v2 )
    boost::function<void ()(void)>::operator=(task, &v5.task);
  if ( v5.task.vtable )
  {
    if ( ((__int64)v5.task.vtable & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v5.task.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(&v5.task.functor, &v5.task.functor, 2);
    }
    v5.task.vtable = 0;
  }
  return v2;
}


// Address: 0x1351470 | Name: _ZN3RBX14BaseThreadPoolD2Ev
void __fastcall RBX::BaseThreadPool::~BaseThreadPool(RBX::BaseThreadPool *this)
{
  __int64 v1; // rbx
  int v2; // eax
  boost::thread *v3; // rbx
  boost::thread *j; // r13
  boost::thread *v5; // rbx
  boost::thread *k; // r15
  boost::thread *v7; // rbx
  boost::thread *i; // r13
  volatile signed __int32 *v9; // rbx
  boost::unique_lock<boost::mutex> v10[3]; // [rsp+0h] [rbp-38h] BYREF

  *(_QWORD *)this = off_28AE990;
  v10[0].m = (boost::mutex *)(*((_QWORD *)this + 1) + 96LL);
  v10[0].is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(v10);
  v1 = *((_QWORD *)this + 1);
  *(_BYTE *)(v1 + 136) = 1;
  pthread_mutex_lock((pthread_mutex_t *)(v1 + 8));
  pthread_cond_broadcast((pthread_cond_t *)(v1 + 48));
  pthread_mutex_unlock((pthread_mutex_t *)(v1 + 8));
  if ( v10[0].is_locked )
    boost::mutex::unlock(v10[0].m);
  v2 = *((_DWORD *)this + 16);
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      v7 = (boost::thread *)*((_QWORD *)this + 3);
      for ( i = (boost::thread *)*((_QWORD *)this + 4); i != v7; ++v7 )
      {
        v10[0].m = (boost::mutex *)(&stru_18690 + 16);
        boost::thread::timed_join<boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000l>>(
          v7,
          (const boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000> *)v10);
      }
    }
    else if ( v2 == 2 )
    {
      v3 = (boost::thread *)*((_QWORD *)this + 3);
      for ( j = (boost::thread *)*((_QWORD *)this + 4); j != v3; ++v3 )
      {
        v10[0].m = (boost::mutex *)("X509_EXTENSION_get_data" + 16);
        boost::thread::timed_join<boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000l>>(
          v3,
          (const boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000> *)v10);
      }
    }
  }
  else
  {
    v5 = (boost::thread *)*((_QWORD *)this + 3);
    for ( k = (boost::thread *)*((_QWORD *)this + 4); k != v5; ++v5 )
      boost::thread::join(v5);
  }
  std::__vector_base<boost::thread>::~__vector_base((RBX::BaseThreadPool *)((char *)this + 24));
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0x1351f30 | Name: _ZN3RBX22PriorityThreadPoolDataD2Ev
void __fastcall RBX::PriorityThreadPoolData::~PriorityThreadPoolData(RBX::PriorityThreadPoolData *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 v4; // rax
  void (__fastcall *v5)(__int64, __int64, __int64); // rax
  void *v6; // rdi
  pthread_cond_t *v7; // r14

  *(_QWORD *)this = off_28AE9C0;
  v2 = *((_QWORD *)this + 18);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 19);
    if ( v3 == v2 )
    {
      v6 = (void *)*((_QWORD *)this + 18);
    }
    else
    {
      do
      {
        v4 = *(_QWORD *)(v3 - 40);
        if ( v4 )
        {
          if ( (v4 & 1) == 0 )
          {
            v5 = *(void (__fastcall **)(__int64, __int64, __int64))(v4 & 0xFFFFFFFFFFFFFFFELL);
            if ( v5 )
              v5(v3 - 32, v3 - 32, 2);
          }
          *(_QWORD *)(v3 - 40) = 0;
        }
        v3 -= 40;
      }
      while ( v2 != v3 );
      v6 = (void *)*((_QWORD *)this + 18);
    }
    *((_QWORD *)this + 19) = v2;
    operator delete(v6);
  }
  *(_QWORD *)this = &off_28AEAE8;
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 96)) == 4 )
    ;
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 8)) == 4 )
    ;
  v7 = (pthread_cond_t *)((char *)this + 48);
  while ( pthread_cond_destroy(v7) == 4 )
    ;
}


// Address: 0x1352020 | Name: _ZN3RBX22PriorityThreadPoolDataD0Ev
void __fastcall RBX::PriorityThreadPoolData::~PriorityThreadPoolData(RBX::PriorityThreadPoolData *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 v4; // rax
  void (__fastcall *v5)(__int64, __int64, __int64); // rax
  void *v6; // rdi

  *(_QWORD *)this = off_28AE9C0;
  v2 = *((_QWORD *)this + 18);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 19);
    if ( v3 == v2 )
    {
      v6 = (void *)*((_QWORD *)this + 18);
    }
    else
    {
      do
      {
        v4 = *(_QWORD *)(v3 - 40);
        if ( v4 )
        {
          if ( (v4 & 1) == 0 )
          {
            v5 = *(void (__fastcall **)(__int64, __int64, __int64))(v4 & 0xFFFFFFFFFFFFFFFELL);
            if ( v5 )
              v5(v3 - 32, v3 - 32, 2);
          }
          *(_QWORD *)(v3 - 40) = 0;
        }
        v3 -= 40;
      }
      while ( v2 != v3 );
      v6 = (void *)*((_QWORD *)this + 18);
    }
    *((_QWORD *)this + 19) = v2;
    operator delete(v6);
  }
  *(_QWORD *)this = &off_28AEAE8;
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 96)) == 4 )
    ;
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 8)) == 4 )
    ;
  while ( pthread_cond_destroy((pthread_cond_t *)this + 1) == 4 )
    ;
  operator delete(this);
}


// Address: 0x1352120 | Name: _ZNK3RBX22PriorityThreadPoolData14shouldScheduleEPKNS_14BaseThreadPoolE
bool __fastcall RBX::PriorityThreadPoolData::shouldSchedule(
        const RBX::PriorityThreadPoolData *this,
        const RBX::BaseThreadPool *targetThreadPool)
{
  unsigned __int64 v2; // rax

  v2 = *((_QWORD *)targetThreadPool + 7);
  return !v2 || 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*((_QWORD *)this + 19) - *((_QWORD *)this + 18)) >> 3) < v2;
}


// Address: 0x13521a0 | Name: _ZN3RBX14ThreadPoolDataD2Ev
void __fastcall RBX::ThreadPoolData::~ThreadPoolData(RBX::ThreadPoolData *this)
{
  rbx::safe_queue<boost::function<void ()> > *p_tasks; // r14
  void **begin; // rbx
  std::__split_buffer<boost::function<void ()> *,std::allocator<boost::function<void ()> *> >::pointer end; // r12
  std::__split_buffer<boost::function<void ()> *,std::allocator<boost::function<void ()> *> >::pointer v4; // rcx
  std::__split_buffer<boost::function<void ()> *,std::allocator<boost::function<void ()> *> >::pointer v5; // rax

  this->_vptr$PoolData = (int (**)(void))off_28AEA98;
  p_tasks = &this->tasks;
  std::__deque_base<boost::function<void ()(void)>>::clear(&this->tasks.queue.c);
  begin = (void **)this->tasks.queue.c.__map_.__begin_;
  end = this->tasks.queue.c.__map_.__end_;
  if ( begin != (void **)end )
  {
    do
      operator delete(*begin++);
    while ( end != (std::__split_buffer<boost::function<void ()> *,std::allocator<boost::function<void ()> *> >::pointer)begin );
    v4 = this->tasks.queue.c.__map_.__begin_;
    v5 = this->tasks.queue.c.__map_.__end_;
    if ( v5 != v4 )
      this->tasks.queue.c.__map_.__end_ = (std::__split_buffer<boost::function<void ()> *,std::allocator<boost::function<void ()> *> >::pointer)((char *)v5 + (~((char *)(v5 - 1) - (char *)v4) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_tasks->queue.c.__map_.__first_ )
    operator delete(p_tasks->queue.c.__map_.__first_);
  this->_vptr$PoolData = (int (**)(void))&off_28AEAE8;
  while ( pthread_mutex_destroy(&this->mut.m) == 4 )
    ;
  while ( pthread_mutex_destroy(&this->cond.internal_mutex) == 4 )
    ;
  while ( pthread_cond_destroy(&this->cond.cond) == 4 )
    ;
}


// Address: 0x13522a0 | Name: _ZN3RBX14ThreadPoolDataD0Ev
void __fastcall RBX::ThreadPoolData::~ThreadPoolData(RBX::ThreadPoolData *this)
{
  rbx::safe_queue<boost::function<void ()> > *p_tasks; // r14
  void **begin; // rbx
  std::__split_buffer<boost::function<void ()> *,std::allocator<boost::function<void ()> *> >::pointer end; // r12
  std::__split_buffer<boost::function<void ()> *,std::allocator<boost::function<void ()> *> >::pointer v4; // rcx
  std::__split_buffer<boost::function<void ()> *,std::allocator<boost::function<void ()> *> >::pointer v5; // rax

  this->_vptr$PoolData = (int (**)(void))off_28AEA98;
  p_tasks = &this->tasks;
  std::__deque_base<boost::function<void ()(void)>>::clear(&this->tasks.queue.c);
  begin = (void **)this->tasks.queue.c.__map_.__begin_;
  end = this->tasks.queue.c.__map_.__end_;
  if ( begin != (void **)end )
  {
    do
      operator delete(*begin++);
    while ( end != (std::__split_buffer<boost::function<void ()> *,std::allocator<boost::function<void ()> *> >::pointer)begin );
    v4 = this->tasks.queue.c.__map_.__begin_;
    v5 = this->tasks.queue.c.__map_.__end_;
    if ( v5 != v4 )
      this->tasks.queue.c.__map_.__end_ = (std::__split_buffer<boost::function<void ()> *,std::allocator<boost::function<void ()> *> >::pointer)((char *)v5 + (~((char *)(v5 - 1) - (char *)v4) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_tasks->queue.c.__map_.__first_ )
    operator delete(p_tasks->queue.c.__map_.__first_);
  this->_vptr$PoolData = (int (**)(void))&off_28AEAE8;
  while ( pthread_mutex_destroy(&this->mut.m) == 4 )
    ;
  while ( pthread_mutex_destroy(&this->cond.internal_mutex) == 4 )
    ;
  while ( pthread_cond_destroy(&this->cond.cond) == 4 )
    ;
  operator delete(this);
}


// Address: 0x13523a0 | Name: _ZNK3RBX14ThreadPoolData14shouldScheduleEPKNS_14BaseThreadPoolE
bool __fastcall RBX::ThreadPoolData::shouldSchedule(
        const RBX::ThreadPoolData *this,
        const RBX::BaseThreadPool *targetThreadPool)
{
  unsigned __int64 v2; // rax

  v2 = *((_QWORD *)targetThreadPool + 7);
  return !v2 || this->tasks.queue.c.__size_.__value_ < v2;
}


// Address: 0x13523c0 | Name: _ZN3RBX14ThreadPoolData11getNextTaskERN5boost8functionIFvvEEE
bool __fastcall RBX::ThreadPoolData::getNextTask(RBX::ThreadPoolData *this, RBX::ThreadPoolCallback *task)
{
  unsigned int v2; // r14d
  bool v3; // bp

  v2 = RBX::Memory::setCurrentCategory(dword_2A1B768);
  while ( _InterlockedCompareExchange(&this->tasks.m.sl.v, 1, 0) )
    ;
  if ( this->tasks.queue.c.__size_.__value_ )
  {
    boost::function<void ()(void)>::operator=(
      task,
      &this->tasks.queue.c.__map_.__begin_[this->tasks.queue.c.__start_ >> 7][this->tasks.queue.c.__start_ & 0x7F]);
    v3 = 1;
    std::deque<boost::function<void ()(void)>>::pop_front(&this->tasks.queue.c);
  }
  else
  {
    v3 = 0;
  }
  _InterlockedCompareExchange(&this->tasks.m.sl.v, 0, 1);
  RBX::Memory::setCurrentCategory(v2);
  return v3;
}


// Address: 0x1352490 | Name: _ZN3RBX14BaseThreadPool8PoolDataD2Ev
void __fastcall RBX::BaseThreadPool::PoolData::~PoolData(RBX::BaseThreadPool::PoolData *this)
{
  this->_vptr$PoolData = (int (**)(void))&off_28AEAE8;
  while ( pthread_mutex_destroy(&this->mut.m) == 4 )
    ;
  while ( pthread_mutex_destroy(&this->cond.internal_mutex) == 4 )
    ;
  while ( pthread_cond_destroy(&this->cond.cond) == 4 )
    ;
}


// Address: 0x1352510 | Name: _ZN3RBX14BaseThreadPool8PoolDataD0Ev
void __fastcall __noreturn RBX::BaseThreadPool::PoolData::~PoolData(RBX::BaseThreadPool::PoolData *this)
{
  BUG();
}


// Address: 0x1354e20 | Name: _GLOBAL__sub_I_ThreadPool.cpp
void __cdecl GLOBAL__sub_I_ThreadPool_cpp()
{
  qword_2A1B750 = (__int64)boost::system::generic_category();
  qword_2A1B758 = (__int64)boost::system::generic_category();
  qword_2A1B760 = (__int64)boost::system::system_category();
  dword_2A1B768 = RBX::Memory::registerCategory(
                    "internal/BaseThreadPool",
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
}


