// Address: 0x20474b0 | Name: _ZN3RBX14NumberSequenceD2Ev
void __fastcall RBX::NumberSequence::~NumberSequence(RBX::NumberSequence *this)
{
  void *v2; // rdi

  v2 = *(void **)this;
  if ( v2 )
  {
    *((_QWORD *)this + 1) = v2;
    operator delete(v2);
  }
}


