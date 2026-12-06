// Address: 0x153a570 | Name: _ZN3RBX13ClickDetectorD2Ev
void __fastcall RBX::ClickDetector::~ClickDetector(RBX::ClickDetector *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // r14

  *(_QWORD *)this = &off_28C0890;
  *((_QWORD *)this + 16) = &off_28C09E0;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 33);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 32);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 31);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 30);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 29);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 28);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 27);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    operator delete(*((void **)this + 24));
  RBX::IAdornable::~IAdornable((RBX::IAdornable *)((char *)this + 128));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x153a660 | Name: _ZN3RBX13ClickDetectorD0Ev
void __fastcall RBX::ClickDetector::~ClickDetector(RBX::ClickDetector *this)
{
  RBX::ClickDetector::~ClickDetector(this);
  operator delete(this);
}


// Address: 0x153a6b0 | Name: _ZNK3RBX13ClickDetector11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::ClickDetector::askAddChild(const RBX::ClickDetector *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x153a6c0 | Name: _ZNK3RBX13ClickDetector19shouldRender3dAdornEv
bool __fastcall RBX::ClickDetector::shouldRender3dAdorn(const RBX::ClickDetector *this)
{
  return 1;
}


// Address: 0x153a6d0 | Name: _ZThn128_NK3RBX13ClickDetector19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::ClickDetector::shouldRender3dAdorn(const RBX::ClickDetector *this)
{
  ;
}


