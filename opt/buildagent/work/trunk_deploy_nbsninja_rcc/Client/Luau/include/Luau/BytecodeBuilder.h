// Address: 0x1f1efd0 | Name: _ZN4Luau15BytecodeEncoderD2Ev
void __fastcall Luau::BytecodeEncoder::~BytecodeEncoder(Luau::BytecodeEncoder *this)
{
  ;
}


// Address: 0x2183140 | Name: _ZN4Luau15BytecodeBuilderD2Ev
void __fastcall Luau::BytecodeBuilder::~BytecodeBuilder(Luau::BytecodeBuilder *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  void **v6; // rbx
  void **v7; // r15
  void *v8; // rdi
  void *v9; // rdi
  void *v10; // rdi
  void *v11; // rdi
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rbx
  void *v15; // rdi
  void *v16; // rdi
  void *v17; // rdi
  void *v18; // rdi
  void *v19; // rdi
  __int64 v20; // r15
  __int64 v21; // rax
  __int64 v22; // rbx
  void *v23; // rdi
  void *v24; // rdi
  void *v25; // rdi
  void *v26; // rdi
  void **v27; // r15
  void **v28; // rbx
  void **v29; // r12
  void **v30; // rdi

  v2 = *((_QWORD *)this + 52);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 53);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 52);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 52);
    }
    *((_QWORD *)this + 53) = v2;
    operator delete(v5);
  }
  v6 = (void **)*((_QWORD *)this + 47);
  if ( v6 )
  {
    do
    {
      v7 = (void **)*v6;
      if ( ((_BYTE)v6[2] & 1) != 0 )
        operator delete(v6[4]);
      operator delete(v6);
      v6 = v7;
    }
    while ( v7 );
  }
  v8 = (void *)*((_QWORD *)this + 45);
  *((_QWORD *)this + 45) = 0;
  if ( v8 )
    operator delete(v8);
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
    operator delete(*((void **)this + 44));
  v9 = (void *)*((_QWORD *)this + 39);
  if ( v9 )
  {
    *((_QWORD *)this + 40) = v9;
    operator delete(v9);
  }
  v10 = (void *)*((_QWORD *)this + 36);
  if ( v10 )
  {
    *((_QWORD *)this + 37) = v10;
    operator delete(v10);
  }
  v11 = (void *)*((_QWORD *)this + 31);
  if ( v11 )
  {
    *((_QWORD *)this + 32) = v11;
    operator delete(v11);
  }
  v12 = *((_QWORD *)this + 27);
  if ( v12 )
  {
    v13 = *((_QWORD *)this + 28);
    if ( v13 == v12 )
    {
      v16 = (void *)*((_QWORD *)this + 27);
    }
    else
    {
      do
      {
        v14 = v13 - 32;
        v15 = *(void **)(v13 - 32);
        if ( v15 )
        {
          *(_QWORD *)(v13 - 24) = v15;
          operator delete(v15);
        }
        v13 = v14;
      }
      while ( v12 != v14 );
      v16 = (void *)*((_QWORD *)this + 27);
    }
    *((_QWORD *)this + 28) = v12;
    operator delete(v16);
  }
  v17 = (void *)*((_QWORD *)this + 20);
  if ( v17 )
  {
    *((_QWORD *)this + 21) = v17;
    operator delete(v17);
  }
  v18 = (void *)*((_QWORD *)this + 16);
  if ( v18 )
  {
    *((_QWORD *)this + 17) = v18;
    operator delete(v18);
  }
  v19 = (void *)*((_QWORD *)this + 13);
  if ( v19 )
  {
    *((_QWORD *)this + 14) = v19;
    operator delete(v19);
  }
  v20 = *((_QWORD *)this + 10);
  if ( v20 )
  {
    v21 = *((_QWORD *)this + 11);
    if ( v21 == v20 )
    {
      v24 = (void *)*((_QWORD *)this + 10);
    }
    else
    {
      do
      {
        v22 = v21 - 48;
        v23 = *(void **)(v21 - 24);
        if ( v23 )
        {
          *(_QWORD *)(v21 - 16) = v23;
          operator delete(v23);
        }
        v21 = v22;
      }
      while ( v20 != v22 );
      v24 = (void *)*((_QWORD *)this + 10);
    }
    *((_QWORD *)this + 11) = v20;
    operator delete(v24);
  }
  v25 = (void *)*((_QWORD *)this + 7);
  if ( v25 )
  {
    *((_QWORD *)this + 8) = v25;
    operator delete(v25);
  }
  v26 = (void *)*((_QWORD *)this + 4);
  if ( v26 )
  {
    *((_QWORD *)this + 5) = v26;
    operator delete(v26);
  }
  v27 = *(void ***)this;
  if ( *(_QWORD *)this )
  {
    v28 = (void **)*((_QWORD *)this + 1);
    if ( v28 == v27 )
    {
      v30 = *(void ***)this;
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v28 - 3) & 1) != 0 )
          operator delete(*(v28 - 1));
        v29 = v28 - 7;
        if ( (*(_BYTE *)(v28 - 7) & 1) != 0 )
          operator delete(*(v28 - 5));
        v28 -= 7;
      }
      while ( v27 != v29 );
      v30 = *(void ***)this;
    }
    *((_QWORD *)this + 1) = v27;
    operator delete(v30);
  }
}


