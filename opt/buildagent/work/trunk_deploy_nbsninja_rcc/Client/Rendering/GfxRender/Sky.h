// Address: 0x20b42f0 | Name: _ZN3RBX8Graphics3Sky8StarDataD2Ev
void __fastcall RBX::Graphics::Sky::StarData::~StarData(RBX::Graphics::Sky::StarData *this)
{
  volatile signed __int32 *v2; // rbx
  _QWORD *v3; // rbx
  volatile signed __int32 *v4; // r15
  void *v5; // rdi

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (_QWORD *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    v4 = (volatile signed __int32 *)v3[1];
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
    operator delete(v3);
  }
  v5 = *(void **)this;
  if ( *(_QWORD *)this )
  {
    *((_QWORD *)this + 1) = v5;
    operator delete(v5);
  }
}


