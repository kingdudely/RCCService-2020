// Address: 0x14afdf0 | Name: _ZN3RBX13UserInputBaseD2Ev
void __fastcall RBX::UserInputBase::~UserInputBase(RBX::UserInputBase *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx

  *(_QWORD *)this = &off_28BA978;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 9);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 8);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
}


// Address: 0x14afec0 | Name: _ZN3RBX13UserInputBaseD0Ev
void __fastcall __noreturn RBX::UserInputBase::~UserInputBase(RBX::UserInputBase *this)
{
  BUG();
}


// Address: 0x14afed0 | Name: _ZN3RBX13UserInputBase10removeJobsEv
void __fastcall RBX::UserInputBase::removeJobs(RBX::UserInputBase *this)
{
  ;
}


