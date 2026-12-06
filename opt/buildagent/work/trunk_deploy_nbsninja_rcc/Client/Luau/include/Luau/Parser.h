// Address: 0x21a1e70 | Name: _ZN4Luau6ParserD2Ev
void __fastcall Luau::Parser::~Parser(Luau::Parser *this)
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
  void *v11; // rdi
  void *v12; // rdi

  v2 = (void *)*((_QWORD *)this + 51);
  if ( v2 )
  {
    *((_QWORD *)this + 52) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 48);
  if ( v3 )
  {
    *((_QWORD *)this + 49) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 45);
  if ( v4 )
  {
    *((_QWORD *)this + 46) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 42);
  if ( v5 )
  {
    *((_QWORD *)this + 43) = v5;
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 39);
  if ( v6 )
  {
    *((_QWORD *)this + 40) = v6;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 36);
  if ( v7 )
  {
    *((_QWORD *)this + 37) = v7;
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 33);
  if ( v8 )
  {
    *((_QWORD *)this + 34) = v8;
    operator delete(v8);
  }
  v9 = (void *)*((_QWORD *)this + 30);
  if ( v9 )
  {
    *((_QWORD *)this + 31) = v9;
    operator delete(v9);
  }
  v10 = (void *)*((_QWORD *)this + 27);
  if ( v10 )
  {
    *((_QWORD *)this + 28) = v10;
    operator delete(v10);
  }
  v11 = (void *)*((_QWORD *)this + 21);
  if ( v11 )
  {
    *((_QWORD *)this + 22) = v11;
    operator delete(v11);
  }
  v12 = (void *)*((_QWORD *)this + 18);
  if ( v12 )
  {
    *((_QWORD *)this + 19) = v12;
    operator delete(v12);
  }
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    operator delete(*((void **)this + 7));
}


