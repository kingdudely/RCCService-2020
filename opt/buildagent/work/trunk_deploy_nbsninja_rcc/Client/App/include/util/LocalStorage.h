// Address: 0x15b49b0 | Name: _ZN3RBX12LocalStorageD2Ev
void __fastcall RBX::LocalStorage::~LocalStorage(RBX::LocalStorage *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  void *v4; // rdi
  __int64 v5; // rdi
  void **v6; // rbx
  void **v7; // r15
  void *v8; // rdi
  volatile signed __int32 *v9; // rdi

  *(_QWORD *)this = off_28C7B50;
  v2 = *((_QWORD *)this + 16);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 17);
    v4 = (void *)*((_QWORD *)this + 16);
    if ( v3 != v2 )
    {
      do
      {
        while ( 1 )
        {
          v5 = *(_QWORD *)(v3 - 16);
          v3 -= 48;
          if ( v3 != v5 )
            break;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
          if ( v2 == v3 )
            goto LABEL_9;
        }
        if ( v5 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
      }
      while ( v2 != v3 );
LABEL_9:
      v4 = (void *)*((_QWORD *)this + 16);
    }
    *((_QWORD *)this + 17) = v2;
    operator delete(v4);
  }
  v6 = (void **)*((_QWORD *)this + 13);
  if ( v6 )
  {
    do
    {
      v7 = (void **)*v6;
      if ( ((_BYTE)v6[5] & 1) != 0 )
        operator delete(v6[7]);
      if ( ((_BYTE)v6[2] & 1) != 0 )
        operator delete(v6[4]);
      operator delete(v6);
      v6 = v7;
    }
    while ( v7 );
  }
  v8 = (void *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0;
  if ( v8 )
    operator delete(v8);
  while ( pthread_mutex_destroy((pthread_mutex_t *)this + 1) == 4 )
    ;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 4);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 3);
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0x15b4ad0 | Name: _ZN3RBX12LocalStorageD0Ev
void __fastcall RBX::LocalStorage::~LocalStorage(RBX::LocalStorage *this)
{
  RBX::LocalStorage::~LocalStorage(this);
  operator delete(this);
}


