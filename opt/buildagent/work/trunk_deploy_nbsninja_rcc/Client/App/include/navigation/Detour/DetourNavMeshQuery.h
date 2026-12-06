// Address: 0x1eb6ce0 | Name: _ZN14dtNavMeshQueryD2Ev
void __fastcall dtNavMeshQuery::~dtNavMeshQuery(dtNavMeshQuery *this)
{
  void *v2; // rdi
  _QWORD *v3; // r15
  __int64 v4; // rbx
  _QWORD *v5; // rdi
  char *v6; // rdi
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  char *v11; // r15
  __int64 v12; // r12
  __int64 v13; // rax
  _QWORD *v14; // r15
  __int64 v15; // rbx
  _QWORD *v16; // rdi
  char *v17; // rdi
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rbx
  unsigned __int64 v21; // rbx
  char *v22; // r15
  __int64 v23; // r12
  __int64 v24; // rax

  v2 = (void *)*((_QWORD *)this + 39);
  if ( v2 )
  {
    *((_QWORD *)this + 40) = v2;
    operator delete(v2);
  }
  v3 = (_QWORD *)*((_QWORD *)this + 38);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 35) )
    {
      v4 = *((_QWORD *)this + 34);
      v5 = (_QWORD *)v3[v4];
      do
      {
        v3[v4] = *v5;
        operator delete(v5);
        --*((_QWORD *)this + 35);
        v5 = (_QWORD *)v3[v4];
      }
      while ( v5 );
      v3 = (_QWORD *)*((_QWORD *)this + 38);
    }
    operator delete(v3);
    *(_OWORD *)((char *)this + 296) = 0;
  }
  v6 = (char *)*((_QWORD *)this + 27);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 29);
    if ( v7 <= 8 )
      v7 = 8;
    v8 = *((_QWORD *)this + 28);
    v9 = 8 - (v7 & 7);
    if ( (v7 & 7) == 0 )
      v9 = v7 & 7;
    v10 = v7 + v9;
    do
    {
      v11 = *(char **)&v6[v8 - 16];
      v12 = *(_QWORD *)&v6[v8 - 8];
      if ( v6 == &v6[v8 - 16] )
        goto LABEL_19;
      v13 = v8 - 16;
      do
        v13 -= v10;
      while ( v13 );
      if ( v6 )
LABEL_19:
        operator delete[](v6);
      v8 = v12;
      v6 = v11;
    }
    while ( v11 );
    *((_QWORD *)this + 27) = 0;
  }
  v14 = (_QWORD *)*((_QWORD *)this + 25);
  if ( v14 )
  {
    if ( *((_QWORD *)this + 22) )
    {
      v15 = *((_QWORD *)this + 21);
      v16 = (_QWORD *)v14[v15];
      do
      {
        v14[v15] = *v16;
        operator delete(v16);
        --*((_QWORD *)this + 22);
        v16 = (_QWORD *)v14[v15];
      }
      while ( v16 );
      v14 = (_QWORD *)*((_QWORD *)this + 25);
    }
    operator delete(v14);
    *((_OWORD *)this + 12) = 0;
  }
  v17 = (char *)*((_QWORD *)this + 14);
  if ( v17 )
  {
    v18 = *((_QWORD *)this + 16);
    if ( v18 <= 8 )
      v18 = 8;
    v19 = *((_QWORD *)this + 15);
    v20 = 8 - (v18 & 7);
    if ( (v18 & 7) == 0 )
      v20 = v18 & 7;
    v21 = v18 + v20;
    do
    {
      v22 = *(char **)&v17[v19 - 16];
      v23 = *(_QWORD *)&v17[v19 - 8];
      if ( v17 == &v17[v19 - 16] )
        goto LABEL_38;
      v24 = v19 - 16;
      do
        v24 -= v21;
      while ( v24 );
      if ( v17 )
LABEL_38:
        operator delete[](v17);
      v19 = v23;
      v17 = v22;
    }
    while ( v22 );
    *((_QWORD *)this + 14) = 0;
  }
}


// Address: 0x1eec630 | Name: _ZN11dtPolyQueryD2Ev
void __fastcall dtPolyQuery::~dtPolyQuery(dtPolyQuery *this)
{
  ;
}


