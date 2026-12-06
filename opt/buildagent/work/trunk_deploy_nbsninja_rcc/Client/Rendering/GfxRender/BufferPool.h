// Address: 0x1f95010 | Name: _ZN3RBX8Graphics10BufferPoolD2Ev
void __fastcall RBX::Graphics::BufferPool::~BufferPool(RBX::Graphics::BufferPool *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r12
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rbx
  volatile signed __int32 *v8; // r12
  void *v9; // rdi

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 8);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 7);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 16);
        if ( v4 )
        {
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
        }
        v3 -= 24;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 7);
    }
    *((_QWORD *)this + 8) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 4);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 5);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 4);
    }
    else
    {
      do
      {
        v8 = *(volatile signed __int32 **)(v7 - 16);
        if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
          if ( !_InterlockedSub(v8 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        }
        v7 -= 24;
      }
      while ( v6 != v7 );
      v9 = (void *)*((_QWORD *)this + 4);
    }
    *((_QWORD *)this + 5) = v6;
    operator delete(v9);
  }
}


