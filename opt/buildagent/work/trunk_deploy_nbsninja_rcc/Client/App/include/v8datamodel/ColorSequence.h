// Address: 0x20474d0 | Name: _ZN3RBX13ColorSequenceD2Ev
void __fastcall RBX::ColorSequence::~ColorSequence(RBX::ColorSequence *this)
{
  void *v2; // rdi

  v2 = *(void **)this;
  if ( v2 )
  {
    *((_QWORD *)this + 1) = v2;
    operator delete(v2);
  }
}


