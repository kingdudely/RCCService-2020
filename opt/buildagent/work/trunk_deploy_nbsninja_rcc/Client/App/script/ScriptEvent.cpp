// Address: 0x11dfe00 | Name: _ZN3RBX3Lua15YieldingThreadsC2EPNS_13ScriptContextE
void __fastcall RBX::Lua::YieldingThreads::YieldingThreads(
        RBX::Lua::YieldingThreads *this,
        RBX::ScriptContext *context)
{
  *(_QWORD *)this = context;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
}


// Address: 0x11dfe20 | Name: _ZN3RBX3Lua15YieldingThreads11queueWaiterEP9lua_Stated
void __fastcall RBX::Lua::YieldingThreads::queueWaiter(
        RBX::Lua::YieldingThreads *this,
        lua_State *L,
        double a3,
        double delay)
{
  RBX::Lua::WeakThreadRef *v4; // rbx
  __int64 *v5; // r14
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  double v11; // xmm1_8
  __int64 v12; // r13
  __int64 v13; // r14
  __int64 v14; // rbp
  __int64 v15; // r12
  __int64 v16; // rax
  volatile signed __int32 *v17; // rdi
  __int64 v18; // rax
  volatile signed __int32 *v19; // rdi
  RBX::Lua::WeakThreadRef *px; // rdi
  double v22; // [rsp+8h] [rbp-50h]
  RBX::Lua::YieldingThreads::WaitingThread __x; // [rsp+10h] [rbp-48h] BYREF

  v4 = (RBX::Lua::WeakThreadRef *)operator new(0x30u);
  RBX::Lua::WeakThreadRef::WeakThreadRef(v4, L);
  __x.thread.px = v4;
  _InterlockedAdd(&v4->refs.v, 1u);
  v5 = (__int64 *)((char *)this + 8);
  __x.waitTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  __x.resumeTime.sec = a3 + __x.waitTime.sec;
  v6 = *((_QWORD *)this + 2);
  if ( v6 >= *((_QWORD *)this + 3) )
  {
    std::vector<RBX::Lua::YieldingThreads::WaitingThread>::__push_back_slow_path<RBX::Lua::YieldingThreads::WaitingThread>(
      (RBX::Lua::YieldingThreads *)((char *)this + 8),
      &__x);
    v7 = *((_QWORD *)this + 2);
  }
  else
  {
    *(_QWORD *)v6 = __x.thread.px;
    __x.thread.px = 0;
    *(_OWORD *)(v6 + 8) = *(_OWORD *)&__x.waitTime.sec;
    v7 = *((_QWORD *)this + 2) + 24LL;
    *((_QWORD *)this + 2) = v7;
  }
  v8 = *v5;
  v9 = v7 - *v5;
  if ( v9 >= 25 )
  {
    v10 = (__int64)(v9 / 0x18uLL + ((v9 / 0x18uLL - 2) >> 63) - 2) >> 1;
    v11 = *(double *)(v7 - 8);
    if ( *(double *)(v8 + 24 * v10 + 16) > v11 )
    {
      v12 = *(_QWORD *)(v7 - 24);
      v13 = *(_QWORD *)(v7 - 16);
      *(_QWORD *)(v7 - 24) = 0;
      v14 = v7 - 24;
      v22 = v11;
      do
      {
        v15 = 3 * v10;
        v16 = *(_QWORD *)(v8 + 24 * v10);
        *(_QWORD *)(v8 + 24 * v10) = 0;
        v17 = *(volatile signed __int32 **)v14;
        *(_QWORD *)v14 = v16;
        if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          v11 = v22;
        }
        v18 = v8 + 24 * v10;
        *(_OWORD *)(v14 + 8) = *(_OWORD *)(v18 + 8);
        if ( !v10 )
          break;
        v10 = (__int64)(((unsigned __int64)(v10 - 1) >> 63) + v10 - 1) >> 1;
        v14 = v8 + 8 * v15;
      }
      while ( *(double *)(v8 + 24 * v10 + 16) > v11 );
      v19 = *(volatile signed __int32 **)v18;
      *(_QWORD *)v18 = v12;
      if ( v19 && !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        v11 = v22;
      }
      *(_QWORD *)(v8 + 8 * v15 + 8) = v13;
      *(double *)(v8 + 8 * v15 + 16) = v11;
    }
  }
  px = __x.thread.px;
  if ( __x.thread.px )
  {
    if ( !_InterlockedSub(&__x.thread.px->refs.v, 1u) )
      (*((void (__fastcall **)(RBX::Lua::WeakThreadRef *))px->_vptr$WeakThreadRef + 2))(px);
  }
}


// Address: 0x11e0070 | Name: _ZN3RBX3Lua15YieldingThreads6resumeEdNS_4TimeERb
void __fastcall RBX::Lua::YieldingThreads::resume(
        RBX::Lua::YieldingThreads *this,
        lua_Number wallTime,
        RBX::Time expirationTime,
        bool *throttling)
{
  int v5; // r12d
  RBX::Time v6; // xmm1_8
  double *v7; // rax
  RBX::Lua::detail::LiveThreadRef *v8; // r14
  std::__wrap_iter<RBX::Lua::YieldingThreads::WaitingThread *> v9; // rbp
  __int64 v10; // rbx
  RBX::Lua::WeakThreadRef *px; // rcx
  _OWORD *p_sec; // rdx
  RBX::Lua::WeakThreadRef *v13; // rax
  RBX::Lua::WeakThreadRef *v14; // rdi
  rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *v15; // rdi
  __int64 v16; // rax
  unsigned __int64 v17; // r13
  _OWORD *v18; // rax
  volatile signed __int32 *v19; // rdi
  std::__wrap_iter<RBX::Lua::YieldingThreads::WaitingThread *> v20; // rbx
  volatile signed __int32 *v21; // rdi
  __int64 v22; // rbx
  lua_State_0 *L; // rdi
  RBX::ScriptStats **v24; // rdi
  int v25; // eax
  int v26; // ebp
  RBX::Lua::detail::LiveThreadRef *v27; // rbx
  __int64 v28; // rbx
  RBX::Time v29; // xmm0_8
  double v30; // xmm1_8
  int v31; // ebx
  double n; // [rsp+0h] [rbp-88h]
  RBX::Lua::WeakThreadRef *v33; // [rsp+8h] [rbp-80h]
  _OWORD *v34; // [rsp+8h] [rbp-80h]
  RBX::Lua::ThreadRef thread; // [rsp+10h] [rbp-78h] BYREF
  RBX::Time *p_waitTime; // [rsp+18h] [rbp-70h]
  lua_Number v37; // [rsp+20h] [rbp-68h]
  bool *v38; // [rsp+28h] [rbp-60h]
  double sec; // [rsp+30h] [rbp-58h]
  double v40; // [rsp+38h] [rbp-50h]
  std::less<RBX::Lua::YieldingThreads::WaitingThread> __comp[16]; // [rsp+40h] [rbp-48h] BYREF

  v38 = throttling;
  sec = expirationTime.sec;
  v37 = wallTime;
  if ( byte_2A34B20 )
    FLog::FastLog(byte_2A34B20, "Resuming waiting threads", 0);
  v5 = -1431655765 * ((*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) >> 3) + 1;
  do
  {
    if ( --v5 <= 0 )
      break;
    if ( *((_QWORD *)this + 1) == *((_QWORD *)this + 2) )
      break;
    v6.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v7 = (double *)*((_QWORD *)this + 1);
    if ( v7[2] > v6.sec )
      break;
    v40 = v6.sec - v7[1];
    v8 = *(RBX::Lua::detail::LiveThreadRef **)(*(_QWORD *)v7 + 32LL);
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( v8 )
      _InterlockedAdd(&v8->refs.v, 1u);
    v9.__i = (std::__wrap_iter<RBX::Lua::YieldingThreads::WaitingThread *>::iterator_type)*((_QWORD *)this + 1);
    v10 = *((_QWORD *)this + 2);
    n = v6.sec;
    if ( (signed __int64)(v10 - (unsigned __int64)v9.__i) >= 25 )
    {
      px = v9.__i->thread.px;
      v9.__i->thread.px = 0;
      p_sec = (_OWORD *)&v9.__i->waitTime.sec;
      *(_OWORD *)&__comp[0].gap0 = *(_OWORD *)&v9.__i->waitTime.sec;
      v13 = *(RBX::Lua::WeakThreadRef **)(v10 - 24);
      *(_QWORD *)(v10 - 24) = 0;
      v14 = v9.__i->thread.px;
      v9.__i->thread.px = v13;
      if ( v14 && !_InterlockedSub(&v14->refs.v, 1u) )
      {
        v15 = &v14->rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>;
        v16 = *(_QWORD *)&v15[-2].refs.v;
        v33 = px;
        p_waitTime = &v9.__i->waitTime;
        (*(void (__fastcall **)(rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *))(v16 + 16))(v15 - 2);
        p_sec = (_OWORD *)&p_waitTime->sec;
        px = v33;
      }
      v17 = 0xAAAAAAAAAAAAAAABLL * ((signed __int64)(v10 - (unsigned __int64)v9.__i) >> 3);
      v18 = (_OWORD *)(v10 - 16);
      *p_sec = *(_OWORD *)(v10 - 16);
      v19 = *(volatile signed __int32 **)(v10 - 24);
      *(_QWORD *)(v10 - 24) = px;
      v20.__i = (std::__wrap_iter<RBX::Lua::YieldingThreads::WaitingThread *>::iterator_type)(v10 - 24);
      if ( v19 && !_InterlockedSub(v19 + 2, 1u) )
      {
        v34 = v18;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        v18 = v34;
      }
      *v18 = *(_OWORD *)&__comp[0].gap0;
      std::__sift_down<std::less<RBX::Lua::YieldingThreads::WaitingThread> &,std::__wrap_iter<RBX::Lua::YieldingThreads::WaitingThread*>>(
        v9,
        v20,
        __comp,
        v17 - 1,
        v9);
      v10 = *((_QWORD *)this + 2);
    }
    v21 = *(volatile signed __int32 **)(v10 - 24);
    v22 = v10 - 24;
    if ( v21 && !_InterlockedSub(v21 + 2, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
    *((_QWORD *)this + 2) = v22;
    if ( v8 )
    {
      L = v8->L;
      if ( L )
      {
        lua_pushnumber(L, v40, v6.sec);
        lua_pushnumber(v8->L, v37, v6.sec);
        v24 = *(RBX::ScriptStats ***)this;
        thread.liveThreadRef.px = v8;
        _InterlockedAdd(&v8->refs.v, 1u);
        RBX::ScriptContext::resume(v24, (RBX::Lua::ThreadRef)&thread, 2);
        v26 = v25;
        v27 = thread.liveThreadRef.px;
        if ( thread.liveThreadRef.px && !_InterlockedSub(&thread.liveThreadRef.px->refs.v, 1u) )
        {
          RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v27);
          operator delete(v27);
        }
        _InterlockedSub(&dword_29D54F0, 1u);
        if ( v26 != 1 )
          RBX::ScriptContext::resetStackIfRequired(*(RBX::Instance **)this, v26, v8->L);
        v28 = *(_QWORD *)this;
        if ( *(_BYTE *)(*(_QWORD *)this + 824LL) )
        {
          *(RBX::Time *)(v28 + 816) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
          *(_BYTE *)(v28 + 824) = 0;
        }
        else
        {
          v29.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
          v30 = v29.sec - *(double *)(v28 + 816);
          *(double *)(v28 + 816) = v29.sec;
          RBX::RunningAverage<double,double>::sample((RBX::RunningAverage<double,double> *)(v28 + 832), v30, v30);
          v6.sec = n;
        }
      }
    }
    v31 = 0;
    if ( v6.sec > sec )
    {
      *v38 = 1;
      v31 = 5;
    }
    if ( v8 )
    {
      if ( !_InterlockedSub(&v8->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v8);
        operator delete(v8);
      }
    }
    _InterlockedSub(&dword_29D54F0, 1u);
  }
  while ( !v31 );
}


// Address: 0x11e0410 | Name: _ZN3RBX3Lua6BridgeIN3rbx7signals10connectionEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<rbx::signals::connection>::on_tostring(lua_State *L)
{
  lua_pushlstring(L, "Connection", 0xAu);
  return 1;
}


// Address: 0x11e0430 | Name: _ZN3RBX3Lua6BridgeIN5boost13intrusive_ptrINS0_13WeakThreadRef4NodeEEEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::on_tostring(lua_State *L)
{
  lua_pushlstring(L, "WeakThreadRef", 0xDu);
  return 1;
}


// Address: 0x11e0450 | Name: _ZN3RBX3Lua6BridgeIN5boost10shared_ptrINS2_8functionIFNS3_IKNS_10Reflection5TupleEEES8_EEEEEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>::on_tostring(
        lua_State *L)
{
  lua_pushlstring(L, "GenericFunction", 0xFu);
  return 1;
}


// Address: 0x11e0790 | Name: _GLOBAL__sub_I_ScriptEvent.cpp
void __cdecl GLOBAL__sub_I_ScriptEvent_cpp()
{
  qword_2A108E0 = (__int64)boost::system::generic_category();
  qword_2A108E8 = (__int64)boost::system::generic_category();
  qword_2A108F0 = (__int64)boost::system::system_category();
}


