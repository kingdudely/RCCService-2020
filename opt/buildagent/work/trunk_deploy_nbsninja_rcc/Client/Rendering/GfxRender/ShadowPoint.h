// Address: 0x200b180 | Name: _ZN3RBX8Graphics7Shadows17ShadowObjectPointD0Ev
void __fastcall RBX::Graphics::Shadows::ShadowObjectPoint::~ShadowObjectPoint(
        RBX::Graphics::Shadows::ShadowObjectPoint *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi

  *(_QWORD *)this = &off_29A6198;
  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    *((_QWORD *)this + 9) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    *((_QWORD *)this + 6) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    *((_QWORD *)this + 3) = v4;
    operator delete(v4);
  }
  operator delete(this);
}


