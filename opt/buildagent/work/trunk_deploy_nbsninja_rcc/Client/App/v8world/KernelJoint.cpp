// Address: 0x1e0fad0 | Name: _ZN3RBX11KernelJoint11putInKernelEPNS_6KernelE
void __fastcall RBX::KernelJoint::putInKernel(RBX::KernelJoint *this, RBX::Kernel *_kernel)
{
  RBX::IPipelined::putInKernel(this, _kernel);
  RBX::Kernel::insertConnector(_kernel, &this->RBX::Connector);
}


// Address: 0x1e0fb00 | Name: _ZN3RBX11KernelJoint16removeFromKernelEv
void __fastcall RBX::KernelJoint::removeFromKernel(RBX::KernelJoint *this)
{
  RBX::Kernel *Kernel; // rax

  Kernel = RBX::IPipelined::getKernel(this);
  RBX::Kernel::removeConnector(Kernel, &this->RBX::Connector);
  RBX::IPipelined::removeFromKernel(this);
}


// Address: 0x1e0fb30 | Name: _ZN3RBX6Hasher12goldStep2_11Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_11(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  uint32_t v5; // r10d
  unsigned int v6; // ebx
  uint32_t v7; // r8d
  uint32_t v8; // eax
  unsigned int v9; // r9d
  unsigned int v10; // r11d

  if ( (__int64)size <= 0 )
  {
    v10 = 0;
    v7 = 0;
    v9 = 0;
    v5 = 0;
  }
  else
  {
    v4 = base + size;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do
    {
      v5 = rccOffset + v5 - v7 - *(char *)base;
      v9 = v8 - __ROL4__(*(char *)(base + 1) + rccOffset + _byteswap_ulong(v6), 15);
      v10 = v9 + *(char *)(base + 2) + __ROL4__(v8, 10) - rccOffset + 1;
      v7 = v5 + (__ROL4__(v7, 5) ^ (rccOffset + *(char *)(base + 3))) + 1;
      base += 16LL;
      v6 = v9;
      v8 = v10;
    }
    while ( base < v4 );
  }
  return v7 + nonce - v10 - v9 - v5;
}


// Address: 0x1e0fc30 | Name: _GLOBAL__sub_I_KernelJoint.cpp
void __cdecl GLOBAL__sub_I_KernelJoint_cpp()
{
  qword_2AAF868 = (__int64)boost::system::generic_category();
  qword_2AAF870 = (__int64)boost::system::generic_category();
  qword_2AAF878 = (__int64)boost::system::system_category();
}


