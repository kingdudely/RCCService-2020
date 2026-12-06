// Address: 0xfe5ff0 | Name: _ZN3RBX16PmcHashContainerD2Ev
void __fastcall RBX::PmcHashContainer::~PmcHashContainer(RBX::PmcHashContainer *this)
{
  void *v2; // rdi

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = v2;
    operator delete(v2);
  }
}


// Address: 0x1309300 | Name: _ZN3RBX6Hasher11goldStep2_1Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_1(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  uint32_t v5; // r8d
  uint32_t v6; // r10d
  uint32_t v7; // r11d
  uint32_t v8; // r9d
  uint32_t v9; // eax

  if ( (__int64)size <= 0 )
  {
    v8 = 0;
    v9 = 0;
    v6 = 0;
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
      v5 = v7 - __ROL4__(*(char *)base - rccOffset - v5, 5);
      v6 = v8 - __ROL4__(~(v6 ^ (rccOffset + *(char *)(base + 1))), 15);
      v8 = v6 + ~*(char *)(base + 2) + rccOffset + __ROL4__(v8, 15);
      v9 = v5 - (*(char *)(base + 3) ^ rccOffset ^ __ROL4__(v7, 5));
      base += 16LL;
      v7 = v9;
    }
    while ( base < v4 );
  }
  return nonce ^ (v5 + v6 + v9 - v8);
}


