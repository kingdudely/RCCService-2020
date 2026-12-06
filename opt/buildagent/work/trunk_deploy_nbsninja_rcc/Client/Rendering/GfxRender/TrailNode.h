// Address: 0x1f94de0 | Name: _ZN3RBX8Graphics17PlaneEffectSharedD2Ev
void __fastcall RBX::Graphics::PlaneEffectShared::~PlaneEffectShared(RBX::Graphics::PlaneEffectShared *this)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  void *v4; // rdi
  void *v5; // rdi
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx

  v2 = (_QWORD *)*((_QWORD *)this + 24);
  if ( v2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  v4 = (void *)*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0;
  if ( v4 )
    operator delete(v4);
  v5 = (void *)*((_QWORD *)this + 19);
  if ( v5 )
  {
    *((_QWORD *)this + 20) = v5;
    operator delete(v5);
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 16);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 14);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 4);
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v14 && !_InterlockedSub(v14 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
    if ( !_InterlockedSub(v14 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
  }
}


// Address: 0x20af7f0 | Name: _ZNK3RBX8Graphics9TrailNode7getZPosEv
float __fastcall RBX::Graphics::TrailNode::getZPos(const RBX::Graphics::TrailNode *this)
{
  return *((float *)this + 100);
}


// Address: 0x20af800 | Name: _ZThn208_NK3RBX8Graphics9TrailNode7getZPosEv
void __fastcall `non-virtual thunk to'RBX::Graphics::TrailNode::getZPos(const RBX::Graphics::TrailNode *this)
{
  ;
}


