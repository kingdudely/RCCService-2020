// Address: 0x1290190 | Name: _ZN3RBX16HttpResponseImpl16shared_from_thisEv
_QWORD *__fastcall RBX::HttpResponseImpl::shared_from_this(_QWORD *a1, RBX::HttpResponseImpl *this)
{
  void (**v2)(std::exception *__hidden); // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void (**v7)(std::exception *__hidden); // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( !v3 )
  {
LABEL_9:
    v7 = off_2875D28;
    boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
  }
  v4 = *((_DWORD *)v3 + 2);
  do
  {
    if ( !v4 )
      goto LABEL_9;
    v5 = v4;
    v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
  }
  while ( v5 != v4 );
  *a1 = *((_QWORD *)this + 1);
  a1[1] = v3;
  _InterlockedAdd(v3 + 2, 1u);
  if ( !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
  return a1;
}


// Address: 0x1a17940 | Name: _ZN3RBX9HttpRetryD2Ev
void __fastcall RBX::HttpRetry::~HttpRetry(RBX::HttpRetry *this)
{
  const RBX::HttpRetry::Condition *p_shouldRetry; // rax
  std::function<double (RBX::HttpResponse &,unsigned int)>::__base *f; // rdi
  std::__shared_weak_count *cntrl; // rdi

  p_shouldRetry = &this->shouldRetry;
  f = this->shouldRetry.__f_;
  if ( p_shouldRetry == (const RBX::HttpRetry::Condition *)f )
  {
    (*((void (__fastcall **)(std::function<double (RBX::HttpResponse &,unsigned int)>::__base *))f->_vptr$__base + 4))(f);
  }
  else if ( f )
  {
    (*((void (__fastcall **)(std::function<double (RBX::HttpResponse &,unsigned int)>::__base *))f->_vptr$__base + 5))(f);
  }
  cntrl = this->__weak_this_.__cntrl_;
  if ( cntrl )
    std::__shared_weak_count::__release_weak(cntrl);
}


