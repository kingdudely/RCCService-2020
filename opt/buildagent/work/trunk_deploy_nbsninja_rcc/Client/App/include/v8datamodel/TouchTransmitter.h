// Address: 0x1be60b0 | Name: _ZN3RBX16TouchTransmitterD2Ev
void __fastcall RBX::TouchTransmitter::~TouchTransmitter(RBX::TouchTransmitter *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_2962108;
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 152)) == 4 )
    ;
  v2 = *((_QWORD *)this + 16);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 17);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 16);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 24);
        if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        v3 -= 32;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 16);
    }
    *((_QWORD *)this + 17) = v2;
    operator delete(v5);
  }
  _InterlockedSub(&dword_2A8A554, 1u);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1be6160 | Name: _ZN3RBX16TouchTransmitterD0Ev
void __fastcall RBX::TouchTransmitter::~TouchTransmitter(RBX::TouchTransmitter *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_2962108;
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 152)) == 4 )
    ;
  v2 = *((_QWORD *)this + 16);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 17);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 16);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 24);
        if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        v3 -= 32;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 16);
    }
    *((_QWORD *)this + 17) = v2;
    operator delete(v5);
  }
  _InterlockedSub(&dword_2A8A554, 1u);
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


