// Address: 0x1868760 | Name: _ZN3RBX13JointsServiceD2Ev
void __fastcall RBX::JointsService::~JointsService(RBX::JointsService *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rdi

  *(_QWORD *)this = &off_28FC520;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 44);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 42);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::ManualJointHelper::~ManualJointHelper((RBX::JointsService *)((char *)this + 216));
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 24);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  if ( v5 && !_InterlockedSub(v5 + 1, 1u) )
    operator delete((void *)v5);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 23);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v6 && !_InterlockedSub(v6 + 1, 1u) )
    operator delete((void *)v6);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 22);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v7 && !_InterlockedSub(v7 + 1, 1u) )
    operator delete((void *)v7);
  if ( (*((_BYTE *)this + 144) & 1) != 0 )
    operator delete(*((void **)this + 20));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x18688c0 | Name: _ZN3RBX13JointsServiceD0Ev
void __fastcall RBX::JointsService::~JointsService(RBX::JointsService *this)
{
  RBX::JointsService::~JointsService(this);
  operator delete(this);
}


