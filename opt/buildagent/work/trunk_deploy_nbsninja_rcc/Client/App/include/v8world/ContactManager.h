// Address: 0x1de4440 | Name: _ZN3RBX14ContactManager23AsyncContactTaskManagerD2Ev
void __fastcall RBX::ContactManager::AsyncContactTaskManager::~AsyncContactTaskManager(
        RBX::ContactManager::AsyncContactTaskManager *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 v4; // rax
  void (__fastcall *v5)(__int64, __int64, __int64); // rax
  void *v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rbx
  void *v9; // rdi
  __int64 v10; // r12
  void *v11; // rdi
  void *v12; // rdi
  volatile signed __int32 *v13; // rbx

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 7);
    if ( v3 == v2 )
    {
      v6 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        v4 = *(_QWORD *)(v3 - 32);
        if ( v4 )
        {
          if ( (v4 & 1) == 0 )
          {
            v5 = *(void (__fastcall **)(__int64, __int64, __int64))(v4 & 0xFFFFFFFFFFFFFFFELL);
            if ( v5 )
              v5(v3 - 24, v3 - 24, 2);
          }
          *(_QWORD *)(v3 - 32) = 0;
        }
        v3 -= 32;
      }
      while ( v2 != v3 );
      v6 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v2;
    operator delete(v6);
  }
  v7 = *((_QWORD *)this + 3);
  if ( v7 )
  {
    v8 = *((_QWORD *)this + 4);
    if ( v8 == v7 )
    {
      v12 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v9 = *(void **)(v8 - 24);
        if ( v9 )
          operator delete(v9);
        v10 = v8 - 48;
        v11 = *(void **)(v8 - 48);
        if ( v11 )
        {
          *(_QWORD *)(v8 - 40) = v11;
          operator delete(v11);
        }
        v8 -= 48;
      }
      while ( v7 != v10 );
      v12 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v7;
    operator delete(v12);
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
  }
}


