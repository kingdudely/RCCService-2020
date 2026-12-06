// Address: 0x1c84fc0 | Name: _ZN3RBX11VirtualUserD2Ev
void __fastcall RBX::VirtualUser::~VirtualUser(RBX::VirtualUser *this)
{
  volatile signed __int32 *v2; // rdi
  __int64 v3; // rdi

  *(_QWORD *)this = &off_297D930;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 53);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 53);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  *((_QWORD *)this + 18) = &off_28751B0;
  *((_QWORD *)this + 34) = off_2875200;
  *((_QWORD *)this + 20) = &off_28751D8;
  *((_QWORD *)this + 21) = &off_28753A8;
  if ( (*((_BYTE *)this + 232) & 1) != 0 )
    operator delete(*((void **)this + 31));
  std::streambuf::~streambuf();
  std::iostream::~iostream((char *)this + 144, off_2875218);
  std::ios::~ios();
  v3 = *((_QWORD *)this + 17);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1c850c0 | Name: _ZN3RBX11VirtualUserD0Ev
void __fastcall RBX::VirtualUser::~VirtualUser(RBX::VirtualUser *this)
{
  RBX::VirtualUser::~VirtualUser(this);
  operator delete(this);
}


