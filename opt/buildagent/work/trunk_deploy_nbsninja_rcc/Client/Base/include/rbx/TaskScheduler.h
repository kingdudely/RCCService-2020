// Address: 0xecff30 | Name: _ZN3RBX13TaskScheduler6removeEN5boost10shared_ptrINS0_3JobEEE
void __fastcall RBX::TaskScheduler::remove(boost::shared_ptr<RBX::TaskScheduler::Job> job)
{
  __int64 v1; // rax
  void (__fastcall *v2)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v3; // rbx
  boost::function<void ()>_0 v4; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF

  v4.functor.obj_ptr = *(void **)job.px;
  v1 = *((_QWORD *)job.px + 1);
  *((_QWORD *)&v4.functor.data + 1) = v1;
  if ( v1 )
    _InterlockedAdd((volatile signed __int32 *)(v1 + 8), 1u);
  v4.functor.bound_memfunc_ptr.obj_ptr = 0;
  RBX::TaskScheduler::remove(
    (boost::shared_ptr<RBX::TaskScheduler::Job>)(unsigned __int64)&v4.functor,
    (bool)(&v4.functor.data + 16),
    v4);
  if ( v4.functor.bound_memfunc_ptr.obj_ptr )
  {
    if ( (*(&v4.functor.data + 16) & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v4.functor.bound_memfunc_ptr.obj_ptr
                                                            & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2(v5, v5, 2);
    }
    v4.functor.bound_memfunc_ptr.obj_ptr = 0;
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)&v4.functor.data + 1);
  if ( *((_QWORD *)&v4.functor.data + 1)
    && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v4.functor.data + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0xf75760 | Name: _ZN3RBX13TaskScheduler14removeBlockingEN5boost10shared_ptrINS0_3JobEEE
void __fastcall RBX::TaskScheduler::removeBlocking(boost::shared_ptr<RBX::TaskScheduler::Job> job)
{
  __int64 v1; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v2; // rdi
  void (__fastcall *v3)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v4; // rbx
  boost::function<void ()>_0 v5; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  v5.functor.obj_ptr = *(void **)job.px;
  v1 = *((_QWORD *)job.px + 1);
  *((_QWORD *)&v5.functor.data + 1) = v1;
  if ( v1 )
    _InterlockedAdd((volatile signed __int32 *)(v1 + 8), 1u);
  v5.functor.bound_memfunc_ptr.obj_ptr = 0;
  v2.px = &v5.functor;
  v2.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
  RBX::TaskScheduler::remove(v2, (bool)(&v5.functor.data + 16), v5);
  if ( v5.functor.bound_memfunc_ptr.obj_ptr )
  {
    if ( (*(&v5.functor.data + 16) & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v5.functor.bound_memfunc_ptr.obj_ptr
                                                            & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(v6, v6, 2);
    }
    v5.functor.bound_memfunc_ptr.obj_ptr = 0;
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)&v5.functor.data + 1);
  if ( *((_QWORD *)&v5.functor.data + 1)
    && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v5.functor.data + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0xf79e50 | Name: _ZN3RBX13TaskScheduler7ArbiterD2Ev
void __fastcall RBX::TaskScheduler::Arbiter::~Arbiter(RBX::TaskScheduler::Arbiter *this)
{
  ;
}


// Address: 0x1593410 | Name: _ZN3RBX13TaskScheduler7ArbiterD0Ev
void __fastcall __noreturn RBX::TaskScheduler::Arbiter::~Arbiter(RBX::TaskScheduler::Arbiter *this)
{
  BUG();
}


