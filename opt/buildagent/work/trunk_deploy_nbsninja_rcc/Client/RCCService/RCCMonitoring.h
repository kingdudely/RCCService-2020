// Address: 0xdcf1b0 | Name: _ZN3RBX18RCCMonitorSettingsD2Ev
void __fastcall RBX::RCCMonitorSettings::~RCCMonitorSettings(RBX::RCCMonitorSettings *this)
{
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
  {
    operator delete(*((void **)this + 24));
    if ( (*((_BYTE *)this + 144) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 104) & 1) == 0 )
        goto LABEL_4;
      goto LABEL_10;
    }
  }
  else if ( (*((_BYTE *)this + 144) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 20));
  if ( (*((_BYTE *)this + 104) & 1) == 0 )
  {
LABEL_4:
    if ( (*((_BYTE *)this + 80) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_11;
  }
LABEL_10:
  operator delete(*((void **)this + 15));
  if ( (*((_BYTE *)this + 80) & 1) == 0 )
  {
LABEL_5:
    if ( (*((_BYTE *)this + 56) & 1) == 0 )
      goto LABEL_6;
    goto LABEL_12;
  }
LABEL_11:
  operator delete(*((void **)this + 12));
  if ( (*((_BYTE *)this + 56) & 1) == 0 )
  {
LABEL_6:
    if ( (*((_BYTE *)this + 24) & 1) == 0 )
      return;
LABEL_13:
    operator delete(*((void **)this + 5));
    return;
  }
LABEL_12:
  operator delete(*((void **)this + 9));
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    goto LABEL_13;
}


// Address: 0xdcf420 | Name: _ZN3RBX13RCCMonitoringD2Ev
void __fastcall RBX::RCCMonitoring::~RCCMonitoring(RBX::RCCMonitoring *this)
{
  volatile signed __int32 *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rbx
  _QWORD *v5; // rdi
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rdi

  if ( (*((_BYTE *)this + 208) & 1) != 0 )
  {
    operator delete(*((void **)this + 28));
    if ( (*((_BYTE *)this + 184) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 160) & 1) == 0 )
        goto LABEL_4;
LABEL_33:
      operator delete(*((void **)this + 22));
      if ( (*((_BYTE *)this + 136) & 1) == 0 )
        goto LABEL_6;
      goto LABEL_5;
    }
  }
  else if ( (*((_BYTE *)this + 184) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 25));
  if ( (*((_BYTE *)this + 160) & 1) != 0 )
    goto LABEL_33;
LABEL_4:
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
LABEL_5:
    operator delete(*((void **)this + 19));
LABEL_6:
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (_QWORD *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 11) )
    {
      v4 = *((_QWORD *)this + 10);
      v5 = (_QWORD *)v3[v4];
      do
      {
        v3[v4] = *v5;
        operator delete(v5);
        --*((_QWORD *)this + 11);
        v5 = (_QWORD *)v3[v4];
      }
      while ( v5 );
      v3 = (_QWORD *)*((_QWORD *)this + 14);
    }
    operator delete(v3);
    *(_OWORD *)((char *)this + 104) = 0;
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0xde08d0 | Name: _ZN3RBX13RCCMonitoring20restartMicroprofilerEv
void __fastcall RBX::RCCMonitoring::restartMicroprofiler(RBX::RCCMonitoring *this)
{
  *((_BYTE *)this + 272) = 1;
  RBX::Profiler::notifyActiveCapture();
}


