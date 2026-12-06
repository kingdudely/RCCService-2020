// Address: 0x10c99d0 | Name: _ZN3RBX6GfxGuiD2Ev
void __fastcall RBX::GfxGui::~GfxGui(RBX::GfxGui *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  _QWORD *v4; // r12
  void *v5; // rdi
  void *v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rbx
  volatile signed __int32 *v9; // r12
  void *v10; // rdi
  volatile signed __int32 *v11; // rdi
  volatile signed __int32 *v12; // rbx

  v2 = *((_QWORD *)this + 19);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 20);
    if ( v3 == v2 )
    {
      v6 = (void *)*((_QWORD *)this + 19);
    }
    else
    {
      do
      {
        v4 = *(_QWORD **)(v3 - 8);
        *(_QWORD *)(v3 - 8) = 0;
        v3 -= 8;
        if ( v4 )
        {
          v5 = (void *)v4[2];
          if ( v5 )
          {
            v4[3] = v5;
            operator delete(v5);
          }
          operator delete(v4);
        }
      }
      while ( v2 != v3 );
      v6 = (void *)*((_QWORD *)this + 19);
    }
    *((_QWORD *)this + 20) = v2;
    operator delete(v6);
  }
  v7 = *((_QWORD *)this + 15);
  if ( v7 )
  {
    v8 = *((_QWORD *)this + 16);
    if ( v8 == v7 )
    {
      v10 = (void *)*((_QWORD *)this + 15);
    }
    else
    {
      do
      {
        v9 = *(volatile signed __int32 **)(v8 - 48);
        if ( v9 )
        {
          if ( !_InterlockedSub(v9 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
            if ( !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
          }
        }
        v8 -= 128;
      }
      while ( v7 != v8 );
      v10 = (void *)*((_QWORD *)this + 15);
    }
    *((_QWORD *)this + 16) = v7;
    operator delete(v10);
  }
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 14);
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 14);
  if ( v11 && !_InterlockedSub(v11 + 1, 1u) )
    operator delete((void *)v11);
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x1cf9d20 | Name: _ZN3RBX8GradientC2Ev
void __fastcall RBX::Gradient::Gradient(RBX::Gradient *this)
{
  char *v1; // rax

  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 4) = 0;
  v1 = (char *)operator new(0x28u);
  *((_QWORD *)this + 2) = v1;
  *((_QWORD *)this + 3) = v1;
  *((_QWORD *)this + 4) = v1 + 40;
  *(_OWORD *)v1 = xmmword_3E8280;
  *((_DWORD *)v1 + 4) = 1065353216;
  *((_QWORD *)this + 3) = v1 + 20;
  *(RBX::Vector4 *)(v1 + 20) = stru_3E5460;
  *((_DWORD *)v1 + 9) = 1065353216;
  *((_QWORD *)this + 3) = v1 + 40;
}


// Address: 0x20eef90 | Name: _ZN3RBX8GradientC2ERKN3G3D7Vector2ES4_RKNSt3__16vectorINS_11GradientKeyENS5_9allocatorIS7_EEEE
void __fastcall RBX::Gradient::Gradient(
        RBX::Gradient *this,
        const RBX::Vector2 *start,
        const RBX::Vector2 *end,
        const std::vector<RBX::GradientKey> *keys)
{
  signed __int64 v5; // rdi
  void **v6; // r15
  char *v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rax
  struct _Unwind_Exception *v11; // rax
  struct _Unwind_Exception *v12; // r14
  void *v13; // rdi

  *(RBX::Vector2 *)this = *start;
  *((RBX::Vector2 *)this + 1) = *end;
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0;
  v5 = *((_QWORD *)keys + 1) - *(_QWORD *)keys;
  if ( v5 )
  {
    v6 = (void **)((char *)this + 16);
    if ( 0xCCCCCCCCCCCCCCCDLL * (v5 >> 2) >= 0xCCCCCCCCCCCCCCDLL )
    {
      std::__vector_base_common<true>::__throw_length_error((char *)this + 16);
      v12 = v11;
      v13 = *v6;
      if ( *v6 )
      {
        *((_QWORD *)this + 3) = v13;
        operator delete(v13);
      }
      _Unwind_Resume(v12);
    }
    v8 = (char *)operator new(v5);
    *((_QWORD *)this + 3) = v8;
    *((_QWORD *)this + 2) = v8;
    *((_QWORD *)this + 4) = &v8[4 * (v5 >> 2)];
    v9 = *(_QWORD *)keys;
    v10 = *((_QWORD *)keys + 1);
    if ( *(_QWORD *)keys != v10 )
    {
      do
      {
        *(_DWORD *)v8 = *(_DWORD *)v9;
        *(_OWORD *)(v8 + 4) = *(_OWORD *)(v9 + 4);
        v8 = (char *)(*((_QWORD *)this + 3) + 20LL);
        *((_QWORD *)this + 3) = v8;
        v9 += 20;
      }
      while ( v9 != v10 );
    }
  }
}


