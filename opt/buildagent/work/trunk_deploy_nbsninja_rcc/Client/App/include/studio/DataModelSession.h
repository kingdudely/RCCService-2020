// Address: 0x1a4f8a0 | Name: _ZN3RBX16DataModelSessionD2Ev
void __fastcall RBX::DataModelSession::~DataModelSession(RBX::DataModelSession *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rdi

  *(_QWORD *)this = &off_2933490;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 28);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 27);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 26);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 25);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 22);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v3 && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 21);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v4 && !_InterlockedSub(v4 + 1, 1u) )
    operator delete((void *)v4);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 20);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v5 && !_InterlockedSub(v5 + 1, 1u) )
    operator delete((void *)v5);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 19);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v6 && !_InterlockedSub(v6 + 1, 1u) )
    operator delete((void *)v6);
  if ( (*((_BYTE *)this + 128) & 1) != 0 )
    operator delete(*((void **)this + 18));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1a4f9d0 | Name: _ZN3RBX16DataModelSessionD0Ev
void __fastcall RBX::DataModelSession::~DataModelSession(RBX::DataModelSession *this)
{
  RBX::DataModelSession::~DataModelSession(this);
  operator delete(this);
}


