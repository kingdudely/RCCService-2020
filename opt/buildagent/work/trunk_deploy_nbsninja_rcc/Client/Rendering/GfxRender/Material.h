// Address: 0x1fa3150 | Name: _ZN3RBX8Graphics9TechniqueD2Ev
void __fastcall RBX::Graphics::Technique::~Technique(RBX::Graphics::Technique *this)
{
  void *v2; // rdi
  __int64 v3; // r15
  __int64 v4; // rbx
  volatile signed __int32 *v5; // r12
  void *v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rbx
  volatile signed __int32 *v9; // r12
  void *v10; // rdi
  volatile signed __int32 *v11; // rbx

  v2 = (void *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    *((_QWORD *)this + 16) = v2;
    operator delete(v2);
  }
  v3 = *((_QWORD *)this + 12);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 13);
    if ( v4 == v3 )
    {
      v6 = (void *)*((_QWORD *)this + 12);
    }
    else
    {
      do
      {
        v5 = *(volatile signed __int32 **)(v4 - 8);
        if ( v5 )
        {
          if ( !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
        }
        v4 -= 24;
      }
      while ( v3 != v4 );
      v6 = (void *)*((_QWORD *)this + 12);
    }
    *((_QWORD *)this + 13) = v3;
    operator delete(v6);
  }
  v7 = *((_QWORD *)this + 9);
  if ( v7 )
  {
    v8 = *((_QWORD *)this + 10);
    if ( v8 == v7 )
    {
      v10 = (void *)*((_QWORD *)this + 9);
    }
    else
    {
      do
      {
        v9 = *(volatile signed __int32 **)(v8 - 24);
        if ( v9 )
        {
          if ( !_InterlockedSub(v9 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
            if ( !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
          }
        }
        v8 -= 32;
      }
      while ( v7 != v8 );
      v10 = (void *)*((_QWORD *)this + 9);
    }
    *((_QWORD *)this + 10) = v7;
    operator delete(v10);
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
}


// Address: 0x2009fe0 | Name: _ZN3RBX8Graphics9TechniqueC2ERKS1_
void __fastcall RBX::Graphics::Technique::Technique(RBX::Graphics::Technique *this, const RBX::Graphics::Technique *a2)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rax
  void **v7; // r12
  signed __int64 v8; // r14
  void **v9; // rbp
  char *v10; // rax
  char *v11; // r15
  const void *v12; // rsi
  signed __int64 v13; // rbx
  double v14; // xmm0_8
  struct _Unwind_Exception *v15; // rax
  struct _Unwind_Exception *v16; // r15
  void *v17; // rdi
  char *v18; // r14
  char *v19; // rbp
  volatile signed __int32 *v20; // rbx
  void *v21; // rdi
  char *v22; // r14
  char *v23; // rbp
  volatile signed __int32 *v24; // rbx
  void *v25; // rdi
  volatile signed __int32 *v26; // rbx
  void **v27; // [rsp+0h] [rbp-38h]

  *((_DWORD *)this + 12) = *((_DWORD *)a2 + 12);
  v4 = *(_OWORD *)a2;
  v5 = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 1) = v5;
  *(_OWORD *)this = v4;
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  v6 = *((_QWORD *)a2 + 8);
  *((_QWORD *)this + 8) = v6;
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
  std::vector<RBX::Graphics::Technique::TextureUnit>::vector(
    (RBX::Graphics::Technique *)((char *)this + 72),
    (const RBX::Graphics::Technique *)((char *)a2 + 72));
  v7 = (void **)((char *)this + 96);
  std::vector<RBX::Graphics::Technique::BufferSlot>::vector(
    (RBX::Graphics::Technique *)((char *)this + 96),
    (const RBX::Graphics::Technique *)((char *)a2 + 96));
  *(_OWORD *)((char *)this + 120) = 0;
  *((_QWORD *)this + 17) = 0;
  v8 = *((_QWORD *)a2 + 16) - *((_QWORD *)a2 + 15);
  if ( v8 )
  {
    v27 = (void **)((char *)this + 72);
    v9 = (void **)((char *)this + 120);
    if ( v8 < 0 )
    {
      v14 = std::__vector_base_common<true>::__throw_length_error((char *)this + 120);
      v16 = v15;
      v17 = *v9;
      if ( *v9 )
      {
        *((_QWORD *)this + 16) = v17;
        operator delete(v17);
      }
      v18 = (char *)*v7;
      if ( *v7 )
      {
        v19 = (char *)*((_QWORD *)this + 13);
        if ( v19 == v18 )
        {
          v21 = *v7;
        }
        else
        {
          do
          {
            v20 = (volatile signed __int32 *)*((_QWORD *)v19 - 1);
            if ( v20 )
            {
              if ( !_InterlockedSub(v20 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v20 + 16LL))(v20, v14);
                if ( !_InterlockedSub(v20 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
              }
            }
            v19 -= 24;
          }
          while ( v18 != v19 );
          v21 = *v7;
        }
        *((_QWORD *)this + 13) = v18;
        operator delete(v21);
      }
      v22 = (char *)*v27;
      if ( *v27 )
      {
        v23 = (char *)*((_QWORD *)this + 10);
        if ( v23 == v22 )
        {
          v25 = *v27;
        }
        else
        {
          do
          {
            v24 = (volatile signed __int32 *)*((_QWORD *)v23 - 3);
            if ( v24 )
            {
              if ( !_InterlockedSub(v24 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v24 + 16LL))(v24, v14);
                if ( !_InterlockedSub(v24 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
              }
            }
            v23 -= 32;
          }
          while ( v22 != v23 );
          v25 = *v27;
        }
        *((_QWORD *)this + 10) = v22;
        operator delete(v25);
      }
      v26 = (volatile signed __int32 *)*((_QWORD *)this + 8);
      if ( v26 )
      {
        if ( !_InterlockedSub(v26 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v26 + 16LL))(v26, v14);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
      }
      _Unwind_Resume(v16);
    }
    v10 = (char *)operator new(v8);
    v11 = v10;
    *((_QWORD *)this + 16) = v10;
    *((_QWORD *)this + 15) = v10;
    *((_QWORD *)this + 17) = &v10[v8];
    v12 = (const void *)*((_QWORD *)a2 + 15);
    v13 = *((_QWORD *)a2 + 16) - (_QWORD)v12;
    if ( v13 > 0 )
    {
      memcpy(v10, v12, v13);
      *((_QWORD *)this + 16) = &v11[v13];
    }
  }
}


