// Address: 0x1f24000 | Name: _ZN3RBX9Analytics8InfluxDb6Points15sendTelegrafUDPERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEb
void __fastcall RBX::Analytics::InfluxDb::Points::sendTelegrafUDP(const std::string *data, bool blocking)
{
  bool v2; // bl
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  const char *v4; // r15
  RBX::ThreadPoolCallback v5; // [rsp+0h] [rbp-C8h] BYREF
  _BYTE v6[16]; // [rsp+20h] [rbp-A8h] BYREF
  void *v7; // [rsp+30h] [rbp-98h]
  _BYTE v8[16]; // [rsp+38h] [rbp-90h] BYREF
  void *v9; // [rsp+48h] [rbp-80h]
  _BYTE v10[16]; // [rsp+50h] [rbp-78h] BYREF
  void *ptr; // [rsp+60h] [rbp-68h]
  _BYTE v12[16]; // [rsp+68h] [rbp-60h] BYREF
  void *v13; // [rsp+78h] [rbp-50h]
  _BYTE v14[16]; // [rsp+80h] [rbp-48h] BYREF
  void *v15; // [rsp+90h] [rbp-38h]
  _BYTE v16[16]; // [rsp+98h] [rbp-30h] BYREF
  void *v17; // [rsp+A8h] [rbp-20h]

  if ( blocking )
  {
    RBX::Analytics::InfluxDb::Points::telegrafUDPHandler(data);
    return;
  }
  std::string::basic_string(v16, data);
  std::string::basic_string(v6, v16);
  v5.vtable = 0;
  std::string::basic_string(v8, v6);
  std::string::basic_string(v10, v8);
  std::string::basic_string(v12, v10);
  std::string::basic_string(v14, v12);
  std::string::basic_string(&v5.functor, v14);
  if ( (v14[0] & 1) == 0 )
  {
    if ( (v12[0] & 1) == 0 )
      goto LABEL_5;
LABEL_23:
    operator delete(v13);
    if ( (v10[0] & 1) == 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  operator delete(v15);
  if ( (v12[0] & 1) != 0 )
    goto LABEL_23;
LABEL_5:
  if ( (v10[0] & 1) != 0 )
LABEL_6:
    operator delete(ptr);
LABEL_7:
  v5.vtable = (boost::detail::function::vtable_base *)&off_29A4188;
  if ( (v8[0] & 1) != 0 )
    operator delete(v9);
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
  v2 = RBX::Analytics::InfluxDb::schedule(&v5);
  if ( v5.vtable )
  {
    if ( ((__int64)v5.vtable & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v5.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(&v5.functor, &v5.functor, 2);
    }
    v5.vtable = 0;
  }
  if ( (v16[0] & 1) != 0 )
    operator delete(v17);
  if ( byte_2AB77C8 && !v2 )
  {
    if ( (*(_BYTE *)data & 1) != 0 )
      v4 = (const char *)*((_QWORD *)data + 2);
    else
      v4 = (char *)data + 1;
    FLog::FastLogS(byte_2AB77C8, "udp task was not scheduled in the threadpool: %s", v4);
  }
}


// Address: 0x1f24300 | Name: _ZN3RBX9Analytics8InfluxDbL8scheduleERKN5boost8functionIFvvEEE
bool __fastcall RBX::Analytics::InfluxDb::schedule(const RBX::ThreadPoolCallback *task)
{
  bool v1; // bp
  volatile signed __int32 *v2; // rbx
  RBX::ThreadPool *v4; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v5; // [rsp+8h] [rbp-20h]

  if ( stru_2AB78A8.value )
  {
    RBX::Analytics::InfluxDb::threadPool();
    if ( v4 )
      v1 = RBX::ThreadPool::schedule(v4, task);
    else
      v1 = 0;
    v2 = v5;
    if ( v5 )
    {
      if ( !_InterlockedSub(v5 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v5 + 16LL))();
        if ( !_InterlockedSub(v5 + 3, 1u) )
LABEL_15:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
      }
    }
  }
  else
  {
    RBX::Analytics::InfluxDb::threadPool();
    if ( v4 )
      v1 = RBX::ThreadPool::schedule(v4, task);
    else
      v1 = 0;
    v2 = v5;
    if ( v5 )
    {
      if ( !_InterlockedSub(v5 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v5 + 16LL))();
        if ( !_InterlockedSub(v5 + 3, 1u) )
          goto LABEL_15;
      }
    }
  }
  return v1;
}


// Address: 0x1f24460 | Name: _ZN3RBX9Analytics8InfluxDb6Points15sendTelegrafTCPERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEb
void __fastcall RBX::Analytics::InfluxDb::Points::sendTelegrafTCP(const std::string *data, bool blocking)
{
  bool v2; // bl
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  const char *v4; // r15
  RBX::ThreadPoolCallback v5; // [rsp+0h] [rbp-C8h] BYREF
  _BYTE v6[16]; // [rsp+20h] [rbp-A8h] BYREF
  void *v7; // [rsp+30h] [rbp-98h]
  _BYTE v8[16]; // [rsp+38h] [rbp-90h] BYREF
  void *v9; // [rsp+48h] [rbp-80h]
  _BYTE v10[16]; // [rsp+50h] [rbp-78h] BYREF
  void *ptr; // [rsp+60h] [rbp-68h]
  _BYTE v12[16]; // [rsp+68h] [rbp-60h] BYREF
  void *v13; // [rsp+78h] [rbp-50h]
  _BYTE v14[16]; // [rsp+80h] [rbp-48h] BYREF
  void *v15; // [rsp+90h] [rbp-38h]
  _BYTE v16[16]; // [rsp+98h] [rbp-30h] BYREF
  void *v17; // [rsp+A8h] [rbp-20h]

  if ( blocking )
  {
    RBX::Analytics::InfluxDb::Points::telegrafTCPHandler(data);
    return;
  }
  std::string::basic_string(v16, data);
  std::string::basic_string(v6, v16);
  v5.vtable = 0;
  std::string::basic_string(v8, v6);
  std::string::basic_string(v10, v8);
  std::string::basic_string(v12, v10);
  std::string::basic_string(v14, v12);
  std::string::basic_string(&v5.functor, v14);
  if ( (v14[0] & 1) == 0 )
  {
    if ( (v12[0] & 1) == 0 )
      goto LABEL_5;
LABEL_23:
    operator delete(v13);
    if ( (v10[0] & 1) == 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  operator delete(v15);
  if ( (v12[0] & 1) != 0 )
    goto LABEL_23;
LABEL_5:
  if ( (v10[0] & 1) != 0 )
LABEL_6:
    operator delete(ptr);
LABEL_7:
  v5.vtable = (boost::detail::function::vtable_base *)&off_29A41A8;
  if ( (v8[0] & 1) != 0 )
    operator delete(v9);
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
  v2 = RBX::Analytics::InfluxDb::schedule(&v5);
  if ( v5.vtable )
  {
    if ( ((__int64)v5.vtable & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v5.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(&v5.functor, &v5.functor, 2);
    }
    v5.vtable = 0;
  }
  if ( (v16[0] & 1) != 0 )
    operator delete(v17);
  if ( byte_2AB77C8 && !v2 )
  {
    if ( (*(_BYTE *)data & 1) != 0 )
      v4 = (const char *)*((_QWORD *)data + 2);
    else
      v4 = (char *)data + 1;
    FLog::FastLogS(byte_2AB77C8, "tcp task was not scheduled in the threadpool: %s", v4);
  }
}


// Address: 0x1f24760 | Name: _ZN3RBX9Analytics8InfluxDbL10threadPoolEv
boost::shared_ptr<RBX::ThreadPool> __cdecl RBX::Analytics::InfluxDb::threadPool()
{
  boost::shared_ptr<RBX::ThreadPool>::element_type **v0; // rdi
  boost::shared_ptr<RBX::ThreadPool> result; // rax
  boost::mutex *v2; // r14
  boost::detail::sp_if_not_array<RBX::ThreadPool>::type v3; // rax
  boost::shared_ptr<RBX::ThreadPool> v4; // xmm0
  boost::detail::sp_counted_base *pi; // r14
  boost::mutex *v6[2]; // [rsp+0h] [rbp-38h] BYREF
  int args; // [rsp+1Ch] [rbp-1Ch] BYREF
  RBX::BaseThreadPool::ShutdownPolicy v8; // [rsp+20h] [rbp-18h] BYREF
  int v9[5]; // [rsp+24h] [rbp-14h] BYREF

  if ( !(_BYTE)byte_2AB78E0 && __cxa_guard_acquire(&byte_2AB78E0) )
  {
    stru_2AB78D0 = 0;
    __cxa_atexit((void (*)(void *))boost::shared_ptr<RBX::ThreadPool>::~shared_ptr, &stru_2AB78D0, &dso_handle);
    __cxa_guard_release(&byte_2AB78E0);
  }
  if ( !(_BYTE)byte_2AB78F0 && __cxa_guard_acquire(&byte_2AB78F0) )
  {
    v2 = (boost::mutex *)operator new(0x28u);
    boost::mutex::mutex(v2);
    qword_2AB78C0 = v2;
    v9[0] = 1;
    v8 = RBX::BaseThreadPool::ShutdownPolicy::NoAction;
    args = 500;
    v3 = boost::make_shared<RBX::ThreadPool,char const(&)[9],int,RBX::BaseThreadPool::ShutdownPolicy,int>(
           (const char (*)[9])"InfluxDb",
           v9,
           &v8,
           &args);
    v4 = *(boost::shared_ptr<RBX::ThreadPool> *)v6;
    *(_OWORD *)v6 = 0;
    pi = stru_2AB78D0.pn.pi_;
    stru_2AB78D0 = v4;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const char *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          "InfluxDb",
          v3.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( v6[1] )
    {
      if ( !_InterlockedSub(&v6[1]->m.__data.__owner, 1u) )
      {
        (*(void (__fastcall **)(boost::mutex *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v6[1] + 16LL))(
          v6[1],
          "InfluxDb",
          v3.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)&v6[1]->m.__data.__nusers, 1u) )
          (*(void (__fastcall **)(boost::mutex *))(*(_QWORD *)v6[1] + 24LL))(v6[1]);
      }
    }
    __cxa_atexit(
      (void (*)(void *))RBX::Analytics::InfluxDb::threadPool(void)::ThreadPoolSingletonHolder::~ThreadPoolSingletonHolder,
      &stru_2AB78E8,
      &dso_handle);
    __cxa_guard_release(&byte_2AB78F0);
  }
  v6[0] = qword_2AB78C0;
  LOBYTE(v6[1]) = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v6);
  *v0 = stru_2AB78D0.px;
  result.px = stru_2AB78D0.pn.pi_;
  v0[1] = stru_2AB78D0.pn.pi_;
  if ( result.px )
    _InterlockedAdd((volatile signed __int32 *)result.px + 2, 1u);
  if ( LOBYTE(v6[1]) )
    boost::mutex::unlock(v6[0]);
  result.px = v0;
  return result;
}


// Address: 0x1f24960 | Name: _ZZN3RBX9Analytics8InfluxDbL10threadPoolEvEN25ThreadPoolSingletonHolderD2Ev
void __fastcall RBX::Analytics::InfluxDb::threadPool(void)::ThreadPoolSingletonHolder::~ThreadPoolSingletonHolder(
        RBX::Analytics::InfluxDb::threadPool::ThreadPoolSingletonHolder *this)
{
  __m128i si128; // xmm0
  volatile signed __int32 *v2; // rbx
  boost::unique_lock<boost::mutex> v3; // [rsp+10h] [rbp-18h] BYREF

  v3.m = qword_2AB78C0;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  si128 = _mm_load_si128((const __m128i *)&stru_2AB78D0);
  stru_2AB78D0 = 0;
  if ( v3.is_locked )
  {
    boost::mutex::unlock(v3.m);
    v2 = (volatile signed __int32 *)si128.m128i_i64[1];
    if ( !si128.m128i_i64[1] )
      return;
  }
  else
  {
    v2 = (volatile signed __int32 *)_mm_shuffle_epi32(si128, 78).m128i_u64[0];
    if ( !v2 )
      return;
  }
  if ( !_InterlockedSub(v2 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0x1f24ab0 | Name: j__ZN3RBX9Analytics8InfluxDb6Points18telegrafUDPHandlerERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
// attributes: thunk
void __fastcall RBX::Analytics::InfluxDb::Points::telegrafUDPHandler(
        boost::detail::function::function_buffer *function_obj_ptr)
{
  _ZN3RBX9Analytics8InfluxDb6Points18telegrafUDPHandlerERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE((const std::string *)function_obj_ptr);
}


// Address: 0x1f24b50 | Name: j__ZN3RBX9Analytics8InfluxDb6Points18telegrafTCPHandlerERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
// attributes: thunk
void __fastcall RBX::Analytics::InfluxDb::Points::telegrafTCPHandler(
        boost::detail::function::function_buffer *function_obj_ptr)
{
  _ZN3RBX9Analytics8InfluxDb6Points18telegrafTCPHandlerERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE((const std::string *)function_obj_ptr);
}


// Address: 0x1f24d60 | Name: _GLOBAL__sub_I_InfluxDbTelegrafAsync.cpp
void __cdecl GLOBAL__sub_I_InfluxDbTelegrafAsync_cpp()
{
  qword_2AB7890 = (__int64)boost::system::generic_category();
  qword_2AB7898 = (__int64)boost::system::generic_category();
  qword_2AB78A0 = (__int64)boost::system::system_category();
  stru_2AB78A8.value = 0;
  stru_2AB78A8.name = "AvoidCrashOnThreadResourceError";
  dword_2AB78B8 = FLog::RegisterFlag("AvoidCrashOnThreadResourceError", &stru_2AB78A8, FastVarType::FASTVARTYPE_STATIC);
}


