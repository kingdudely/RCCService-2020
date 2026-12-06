// Address: 0x2765700 | Name: _ZN3RBX8Graphics9ContextGL6createEPvPKS1_
RBX::Graphics::ContextGL *__fastcall RBX::Graphics::ContextGL::create(
        void *windowHandle,
        const RBX::Graphics::ContextGL *sharedContext)
{
  RBX::Graphics::ContextGLOSMesa *v2; // rbx

  v2 = (RBX::Graphics::ContextGLOSMesa *)operator new(0x30u);
  RBX::Graphics::ContextGLOSMesa::ContextGLOSMesa(v2);
  return (RBX::Graphics::ContextGL *)v2;
}


// Address: 0x2765740 | Name: _ZN3RBX8Graphics15ContextGLOSMesaC2Ev
void __fastcall RBX::Graphics::ContextGLOSMesa::ContextGLOSMesa(RBX::Graphics::ContextGLOSMesa *this)
{
  __int64 ContextExt; // rax
  unsigned __int64 v2; // rsi
  __int64 v3; // rax
  unsigned __int64 v4; // rcx
  std::runtime_error *exception; // r12

  *(_QWORD *)this = off_29CA818;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0x80000000800LL;
  ContextExt = OSMesaCreateContextExt(6408, 16, 0, 0, 0);
  *((_QWORD *)this + 1) = ContextExt;
  if ( !ContextExt )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "OSMesaCreateContext failed");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v2 = (unsigned int)(*((_DWORD *)this + 10) * *((_DWORD *)this + 11));
  v3 = *((_QWORD *)this + 2);
  v4 = (*((_QWORD *)this + 3) - v3) >> 2;
  if ( v4 >= v2 )
  {
    if ( v4 > v2 )
      *((_QWORD *)this + 3) = v3 + 4 * v2;
  }
  else
  {
    std::vector<float>::__append((RBX::Graphics::ContextGLOSMesa *)((char *)this + 16), v2 - v4);
  }
  (*(void (__fastcall **)(RBX::Graphics::ContextGLOSMesa *))(*(_QWORD *)this + 16LL))(this);
  glewInitRBX();
}


// Address: 0x2765840 | Name: _ZN3RBX8Graphics15ContextGLOSMesaD2Ev
void __fastcall RBX::Graphics::ContextGLOSMesa::~ContextGLOSMesa(RBX::Graphics::ContextGLOSMesa *this)
{
  __int64 v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = off_29CA818;
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
    OSMesaDestroyContext(v2);
  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    *((_QWORD *)this + 3) = v3;
    operator delete(v3);
  }
}


// Address: 0x27658a0 | Name: _ZN3RBX8Graphics15ContextGLOSMesaD0Ev
void __fastcall RBX::Graphics::ContextGLOSMesa::~ContextGLOSMesa(RBX::Graphics::ContextGLOSMesa *this)
{
  __int64 v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = off_29CA818;
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
    OSMesaDestroyContext(v2);
  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    *((_QWORD *)this + 3) = v3;
    operator delete(v3);
  }
  operator delete(this);
}


// Address: 0x2765900 | Name: _ZN3RBX8Graphics15ContextGLOSMesa10setCurrentEv
void __fastcall RBX::Graphics::ContextGLOSMesa::setCurrent(RBX::Graphics::ContextGLOSMesa *this)
{
  std::runtime_error *exception; // rbx

  if ( !(unsigned __int8)OSMesaMakeCurrent(
                           *((_QWORD *)this + 1),
                           *((_QWORD *)this + 2),
                           5126,
                           *((unsigned int *)this + 10),
                           *((unsigned int *)this + 11)) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "OSMesaMakeCurrent failed");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x2765980 | Name: _ZN3RBX8Graphics15ContextGLOSMesa11swapBuffersEv
void __fastcall RBX::Graphics::ContextGLOSMesa::swapBuffers(RBX::Graphics::ContextGLOSMesa *this)
{
  ;
}


// Address: 0x2765990 | Name: _ZN3RBX8Graphics15ContextGLOSMesa20getMainFramebufferIdEv
unsigned int __fastcall RBX::Graphics::ContextGLOSMesa::getMainFramebufferId(RBX::Graphics::ContextGLOSMesa *this)
{
  return 0;
}


// Address: 0x27659a0 | Name: _ZN3RBX8Graphics15ContextGLOSMesa18updateWindowHandleEPv
void __fastcall RBX::Graphics::ContextGLOSMesa::updateWindowHandle(RBX::Graphics::ContextGLOSMesa *this, void *hwnd)
{
  ;
}


