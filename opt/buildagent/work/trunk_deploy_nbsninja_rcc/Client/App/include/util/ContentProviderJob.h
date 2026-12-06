// Address: 0x126a430 | Name: _ZN3RBX18ContentProviderJobD2Ev
void __fastcall RBX::ContentProviderJob::~ContentProviderJob(RBX::ContentProviderJob *this)
{
  void **v1; // r14
  void **v2; // rbx
  void **v3; // r12
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  void (__fastcall *v7)(char *, char *, __int64); // rax
  __int64 v8; // rax
  void (__fastcall *v9)(char *, char *, __int64); // rax

  *(_QWORD *)this = off_28A4970;
  v1 = (void **)((char *)this + 536);
  std::__deque_base<RBX::ContentProviderJob::ContentProviderTask>::clear((std::__deque_base<RBX::ContentProviderJob::ContentProviderTask> *)((char *)this + 536));
  v2 = (void **)*((_QWORD *)this + 68);
  v3 = (void **)*((_QWORD *)this + 69);
  if ( v2 != v3 )
  {
    do
      operator delete(*v2++);
    while ( v3 != v2 );
    v4 = *((_QWORD *)this + 68);
    v5 = *((_QWORD *)this + 69);
    if ( v5 != v4 )
      *((_QWORD *)this + 69) = v5 + (~(v5 - 8 - v4) & 0xFFFFFFFFFFFFFFF8LL);
  }
  if ( *v1 )
    operator delete(*v1);
  v6 = *((_QWORD *)this + 62);
  if ( v6 )
  {
    if ( (v6 & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(char *, char *, __int64))(v6 & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7((char *)this + 504, (char *)this + 504, 2);
    }
    *((_QWORD *)this + 62) = 0;
  }
  v8 = *((_QWORD *)this + 58);
  if ( v8 )
  {
    if ( (v8 & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(char *, char *, __int64))(v8 & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9((char *)this + 472, (char *)this + 472, 2);
    }
    *((_QWORD *)this + 58) = 0;
  }
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0x126a550 | Name: _ZN3RBX18ContentProviderJobD0Ev
void __fastcall RBX::ContentProviderJob::~ContentProviderJob(RBX::ContentProviderJob *this)
{
  RBX::ContentProviderJob::~ContentProviderJob(this);
  operator delete(this);
}


