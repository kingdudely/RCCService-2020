// Address: 0xde34c0 | Name: _ZN3RBX3UrlaSEOS0_
RBX::Url *__fastcall RBX::Url::operator=(RBX::Url *this, RBX::Url *a2)
{
  _WORD *v2; // r15
  _WORD *v3; // r15
  _WORD *v4; // r15
  _WORD *v5; // r15

  if ( (*(_BYTE *)this & 1) != 0 )
  {
    **((_BYTE **)this + 2) = 0;
    *((_QWORD *)this + 1) = 0;
  }
  else
  {
    *(_WORD *)this = 0;
  }
  std::string::reserve(this, 0);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *(_OWORD *)this = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  v2 = (_WORD *)((char *)this + 24);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    **((_BYTE **)this + 5) = 0;
    *((_QWORD *)this + 4) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve((char *)this + 24, 0);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  *(_OWORD *)v2 = *(_OWORD *)((char *)a2 + 24);
  *(_OWORD *)((char *)a2 + 24) = 0;
  *((_QWORD *)a2 + 5) = 0;
  v3 = (_WORD *)((char *)this + 48);
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
  {
    **((_BYTE **)this + 8) = 0;
    *((_QWORD *)this + 7) = 0;
  }
  else
  {
    *v3 = 0;
  }
  std::string::reserve((char *)this + 48, 0);
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *(_OWORD *)v3 = *((_OWORD *)a2 + 3);
  *((_OWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 8) = 0;
  v4 = (_WORD *)((char *)this + 72);
  if ( (*((_BYTE *)this + 72) & 1) != 0 )
  {
    **((_BYTE **)this + 11) = 0;
    *((_QWORD *)this + 10) = 0;
  }
  else
  {
    *v4 = 0;
  }
  std::string::reserve((char *)this + 72, 0);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *(_OWORD *)v4 = *(_OWORD *)((char *)a2 + 72);
  *(_OWORD *)((char *)a2 + 72) = 0;
  *((_QWORD *)a2 + 11) = 0;
  v5 = (_WORD *)((char *)this + 96);
  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    **((_BYTE **)this + 14) = 0;
    *((_QWORD *)this + 13) = 0;
  }
  else
  {
    *v5 = 0;
  }
  std::string::reserve((char *)this + 96, 0);
  *((_QWORD *)this + 14) = *((_QWORD *)a2 + 14);
  *(_OWORD *)v5 = *((_OWORD *)a2 + 6);
  *((_OWORD *)a2 + 6) = 0;
  *((_QWORD *)a2 + 14) = 0;
  return this;
}


