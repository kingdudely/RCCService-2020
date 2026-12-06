// Address: 0x1cf9ce0 | Name: _ZNK3RBX10UIGradient8getColorEv
const RBX::ColorSequence *__fastcall RBX::UIGradient::getColor(const RBX::UIGradient *this)
{
  return (const RBX::UIGradient *)((char *)this + 136);
}


// Address: 0x1cf9cf0 | Name: _ZNK3RBX10UIGradient11getRotationEv
float __fastcall RBX::UIGradient::getRotation(const RBX::UIGradient *this)
{
  return *((float *)this + 46);
}


// Address: 0x1cf9d00 | Name: _ZNK3RBX10UIGradient15getTransparencyEv
const RBX::NumberSequence *__fastcall RBX::UIGradient::getTransparency(const RBX::UIGradient *this)
{
  return (const RBX::UIGradient *)((char *)this + 160);
}


// Address: 0x1cf9d10 | Name: _ZNK3RBX10UIGradient9getOffsetEv
RBX::Vector2 __fastcall RBX::UIGradient::getOffset(const RBX::UIGradient *this)
{
  return *(RBX::Vector2 *)((char *)this + 188);
}


// Address: 0x1cf9e00 | Name: _ZN3RBX10UIGradientD2Ev
void __fastcall RBX::UIGradient::~UIGradient(RBX::UIGradient *this)
{
  _QWORD *v2; // r14
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_29936A0;
  v2 = (_QWORD *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0;
  if ( v2 )
  {
    v3 = (void *)v2[2];
    if ( v3 )
    {
      v2[3] = v3;
      operator delete(v3);
    }
    operator delete(v2);
  }
  v4 = (void *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    *((_QWORD *)this + 21) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 17);
  if ( v5 )
  {
    *((_QWORD *)this + 18) = v5;
    operator delete(v5);
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1cf9e90 | Name: _ZN3RBX10UIGradientD0Ev
void __fastcall RBX::UIGradient::~UIGradient(RBX::UIGradient *this)
{
  _QWORD *v2; // r14
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_29936A0;
  v2 = (_QWORD *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0;
  if ( v2 )
  {
    v3 = (void *)v2[2];
    if ( v3 )
    {
      v2[3] = v3;
      operator delete(v3);
    }
    operator delete(v2);
  }
  v4 = (void *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    *((_QWORD *)this + 21) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 17);
  if ( v5 )
  {
    *((_QWORD *)this + 18) = v5;
    operator delete(v5);
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


