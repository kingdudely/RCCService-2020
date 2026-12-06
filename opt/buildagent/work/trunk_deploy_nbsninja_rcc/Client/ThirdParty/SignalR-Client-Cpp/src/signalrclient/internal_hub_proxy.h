// Address: 0x2553e60 | Name: _ZN7signalr18internal_hub_proxyD2Ev
void __fastcall signalr::internal_hub_proxy::~internal_hub_proxy(signalr::internal_hub_proxy *this)
{
  char *v2; // rbx
  char *v3; // r15
  char *v4; // rdi
  void *v5; // rdi
  volatile signed __int64 *v6; // rbx
  std::__shared_weak_count *v7; // rdi

  v2 = (char *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    do
    {
      v3 = *(char **)v2;
      v4 = (char *)*((_QWORD *)v2 + 10);
      if ( v2 + 48 == v4 )
      {
        (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 32LL))(v4);
        if ( (v2[16] & 1) == 0 )
          goto LABEL_10;
      }
      else
      {
        if ( v4 )
          (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 40LL))(v4);
        if ( (v2[16] & 1) == 0 )
          goto LABEL_10;
      }
      operator delete(*((void **)v2 + 4));
LABEL_10:
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  v5 = (void *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (volatile signed __int64 *)*((_QWORD *)this + 6);
  if ( !v6 || _InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (*((_BYTE *)this + 16) & 1) == 0 )
      goto LABEL_17;
    goto LABEL_16;
  }
  (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
LABEL_16:
    operator delete(*((void **)this + 4));
LABEL_17:
  v7 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( v7 )
    std::__shared_weak_count::__release_weak(v7);
}


