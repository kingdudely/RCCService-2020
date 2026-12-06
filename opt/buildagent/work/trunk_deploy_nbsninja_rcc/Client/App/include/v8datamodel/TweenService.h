// Address: 0x1bef2c0 | Name: _ZN3RBX12TweenServiceD2Ev
void __fastcall RBX::TweenService::~TweenService(RBX::TweenService *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r12
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rbx
  volatile signed __int32 *v8; // r12
  void *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rbx
  volatile signed __int32 *v12; // r12
  void *v13; // rdi
  __int64 v14; // r15
  __int64 v15; // rbx
  __int64 v16; // rax
  void (__fastcall *v17)(__int64, __int64, __int64); // rax
  void *v18; // rdi

  *(_QWORD *)this = &off_2963810;
  v2 = *((_QWORD *)this + 40);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 41);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 40);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 )
        {
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
        }
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 40);
    }
    *((_QWORD *)this + 41) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 37);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 38);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 37);
    }
    else
    {
      do
      {
        v8 = *(volatile signed __int32 **)(v7 - 8);
        if ( v8 )
        {
          if ( !_InterlockedSub(v8 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
        v7 -= 16;
      }
      while ( v6 != v7 );
      v9 = (void *)*((_QWORD *)this + 37);
    }
    *((_QWORD *)this + 38) = v6;
    operator delete(v9);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 256)) == 4 )
    ;
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 216)) == 4 )
    ;
  v10 = *((_QWORD *)this + 24);
  if ( v10 )
  {
    v11 = *((_QWORD *)this + 25);
    if ( v11 == v10 )
    {
      v13 = (void *)*((_QWORD *)this + 24);
    }
    else
    {
      do
      {
        v12 = *(volatile signed __int32 **)(v11 - 8);
        if ( v12 )
        {
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
        }
        v11 -= 16;
      }
      while ( v10 != v11 );
      v13 = (void *)*((_QWORD *)this + 24);
    }
    *((_QWORD *)this + 25) = v10;
    operator delete(v13);
  }
  v14 = *((_QWORD *)this + 21);
  if ( v14 )
  {
    v15 = *((_QWORD *)this + 22);
    if ( v15 == v14 )
    {
      v18 = (void *)*((_QWORD *)this + 21);
    }
    else
    {
      do
      {
        v16 = *(_QWORD *)(v15 - 40);
        if ( v16 )
        {
          if ( (v16 & 1) == 0 )
          {
            v17 = *(void (__fastcall **)(__int64, __int64, __int64))(v16 & 0xFFFFFFFFFFFFFFFELL);
            if ( v17 )
              v17(v15 - 32, v15 - 32, 2);
          }
          *(_QWORD *)(v15 - 40) = 0;
        }
        v15 -= 40;
      }
      while ( v14 != v15 );
      v18 = (void *)*((_QWORD *)this + 21);
    }
    *((_QWORD *)this + 22) = v14;
    operator delete(v18);
  }
  std::__tree<boost::weak_ptr<RBX::GuiObject>>::destroy(
    (std::__tree<boost::weak_ptr<RBX::GuiObject>> *)this + 6,
    *((std::__tree<boost::weak_ptr<RBX::GuiObject>>::__node_pointer *)this + 19));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 17);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1bef530 | Name: _ZN3RBX12TweenServiceD0Ev
void __fastcall RBX::TweenService::~TweenService(RBX::TweenService *this)
{
  RBX::TweenService::~TweenService(this);
  operator delete(this);
}


