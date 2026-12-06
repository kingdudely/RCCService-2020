// Address: 0x1afb2c0 | Name: _ZN3RBX21PlayerEmulatorServiceD2Ev
void __fastcall RBX::PlayerEmulatorService::~PlayerEmulatorService(RBX::PlayerEmulatorService *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = &off_2950F48;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1afb330 | Name: _ZN3RBX21PlayerEmulatorServiceD0Ev
void __fastcall RBX::PlayerEmulatorService::~PlayerEmulatorService(RBX::PlayerEmulatorService *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = &off_2950F48;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


