// Address: 0x1ebe5b0 | Name: _ZN3RBX19NavigationAnalyticsD2Ev
void __fastcall RBX::NavigationAnalytics::~NavigationAnalytics(RBX::NavigationAnalytics *this)
{
  _QWORD *v2; // r15
  __int64 v3; // r12
  void **v4; // rbx
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rbx
  void *v8; // rdi

  v2 = (_QWORD *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 7) )
    {
      v3 = *((_QWORD *)this + 6);
      v4 = (void **)v2[v3];
      do
      {
        v2[v3] = *v4;
        if ( ((_BYTE)v4[2] & 1) != 0 )
          operator delete(v4[4]);
        operator delete(v4);
        --*((_QWORD *)this + 7);
        v4 = (void **)v2[v3];
      }
      while ( v4 );
      v2 = (_QWORD *)*((_QWORD *)this + 10);
    }
    operator delete(v2);
    *(_OWORD *)((char *)this + 72) = 0;
  }
  v5 = *((_QWORD *)this + 2);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 3);
    if ( v6 == v5 )
    {
      v8 = (void *)*((_QWORD *)this + 2);
    }
    else
    {
      do
      {
        v7 = v6 - 32;
        if ( (*(_BYTE *)(v6 - 32) & 1) != 0 )
          operator delete(*(void **)(v6 - 16));
        v6 = v7;
      }
      while ( v5 != v7 );
      v8 = (void *)*((_QWORD *)this + 2);
    }
    *((_QWORD *)this + 3) = v5;
    operator delete(v8);
  }
}


