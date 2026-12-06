// Address: 0x20083d0 | Name: _ZN3RBX8Graphics7Shadows23ShadowObjectDirectionalD2Ev
void __fastcall RBX::Graphics::Shadows::ShadowObjectDirectional::~ShadowObjectDirectional(
        RBX::Graphics::Shadows::ShadowObjectDirectional *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi
  void *v8; // rdi
  void *v9; // rdi
  void *v10; // rdi

  *(_QWORD *)this = off_29A6500;
  v2 = *(void **)((char *)&stru_463B0.r_offset + (_QWORD)this);
  if ( v2 )
  {
    *((_QWORD *)this + 35959) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 35951);
  if ( v3 )
  {
    *(unsigned __int64 *)((char *)&stru_46380.r_offset + (_QWORD)this) = (unsigned __int64)v3;
    operator delete(v3);
  }
  v4 = *(void **)((char *)&stru_34B18.r_offset + (_QWORD)this);
  if ( v4 )
  {
    *((_QWORD *)this + 26980) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 18007);
  if ( v5 )
  {
    *((_QWORD *)this + 18008) = v5;
    operator delete(v5);
  }
  v6 = *(__int64 (__fastcall **)(std::out_of_range *))((char *)off_11A58 + (_QWORD)this);
  if ( v6 )
  {
    *(unsigned __int64 *)((char *)&stru_11A60.r_offset + (_QWORD)this) = (unsigned __int64)v6;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 67);
  if ( v7 )
  {
    *((_QWORD *)this + 68) = v7;
    operator delete(v7);
  }
  *(_QWORD *)this = &off_29A6198;
  v8 = (void *)*((_QWORD *)this + 8);
  if ( v8 )
  {
    *((_QWORD *)this + 9) = v8;
    operator delete(v8);
  }
  v9 = (void *)*((_QWORD *)this + 5);
  if ( v9 )
  {
    *((_QWORD *)this + 6) = v9;
    operator delete(v9);
  }
  v10 = (void *)*((_QWORD *)this + 2);
  if ( v10 )
  {
    *((_QWORD *)this + 3) = v10;
    operator delete(v10);
  }
}


// Address: 0x20084c0 | Name: _ZN3RBX8Graphics7Shadows23ShadowObjectDirectionalD0Ev
void __fastcall RBX::Graphics::Shadows::ShadowObjectDirectional::~ShadowObjectDirectional(
        RBX::Graphics::Shadows::ShadowObjectDirectional *this)
{
  RBX::Graphics::Shadows::ShadowObjectDirectional::~ShadowObjectDirectional(this);
  operator delete(this);
}


