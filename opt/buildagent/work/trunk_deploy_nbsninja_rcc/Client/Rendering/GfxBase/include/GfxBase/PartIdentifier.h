// Address: 0x1fc3980 | Name: _ZN3RBX18HumanoidIdentifierD2Ev
void __fastcall RBX::HumanoidIdentifier::~HumanoidIdentifier(RBX::HumanoidIdentifier *this)
{
  void *v2; // rdi

  if ( (*((_BYTE *)this + 232) & 1) != 0 )
  {
    operator delete(*((void **)this + 31));
    if ( (*((_BYTE *)this + 192) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 152) & 1) == 0 )
        goto LABEL_5;
      goto LABEL_4;
    }
  }
  else if ( (*((_BYTE *)this + 192) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 26));
  if ( (*((_BYTE *)this + 152) & 1) != 0 )
LABEL_4:
    operator delete(*((void **)this + 21));
LABEL_5:
  v2 = (void *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    *((_QWORD *)this + 17) = v2;
    operator delete(v2);
  }
}


