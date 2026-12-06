// Address: 0x27603b0 | Name: _ZN3RBX8Graphics8BufferGLC2EPNS0_6DeviceENS0_6Buffer4TypeEjjNS4_5UsageE
void __fastcall RBX::Graphics::BufferGL::BufferGL(
        RBX::Graphics::BufferGL *this,
        RBX::Graphics::Device *device,
        RBX::Graphics::Buffer::Type type,
        unsigned int size,
        unsigned int stride,
        RBX::Graphics::Buffer::Usage usage)
{
  GLuint *v9; // r14
  GLenum v10; // ebp
  RBX *exception; // rbp

  RBX::Graphics::Buffer::Buffer(this, device, type, size, stride, usage);
  *(_QWORD *)this = off_29CA480;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_QWORD *)this + 11) = 0;
  if ( type == RBX::Graphics::Buffer::Type::Type_Index && stride == 4 && !*((_BYTE *)device + 235) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unsupported element size: %d", 4);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v9 = (GLuint *)((char *)this + 72);
  v10 = dword_58B090[type];
  if ( *((_DWORD *)this + 17) == 1 )
  {
    _glewGenBuffers(1, (GLuint *)this + 19);
    _glewBindBuffer(v10, *((_DWORD *)this + 19));
    _glewBufferData(v10, size, 0, dword_499180[*((unsigned int *)this + 17)]);
    _glewGenBuffers(1, (GLuint *)this + 20);
    _glewBindBuffer(v10, *((_DWORD *)this + 20));
    _glewBufferData(v10, size, 0, dword_499180[*((unsigned int *)this + 17)]);
    *v9 = *((_DWORD *)this + 19);
  }
  else
  {
    _glewGenBuffers(1, (GLuint *)this + 18);
    _glewBindBuffer(v10, *v9);
    _glewBufferData(v10, size, 0, dword_499180[*((unsigned int *)this + 17)]);
  }
}


// Address: 0x2760560 | Name: _ZN3RBX8Graphics8BufferGLD2Ev
void __fastcall RBX::Graphics::BufferGL::~BufferGL(RBX::Graphics::BufferGL *this)
{
  *(_QWORD *)this = off_29CA480;
  if ( *((_DWORD *)this + 17) == 1 )
    _glewDeleteBuffers(2, (const GLuint *)this + 19);
  else
    _glewDeleteBuffers(1, (const GLuint *)this + 18);
  RBX::Graphics::Buffer::~Buffer(this);
}


// Address: 0x27605c0 | Name: _ZN3RBX8Graphics8BufferGLD0Ev
void __fastcall RBX::Graphics::BufferGL::~BufferGL(RBX::Graphics::BufferGL *this)
{
  *(_QWORD *)this = off_29CA480;
  if ( *((_DWORD *)this + 17) == 1 )
    _glewDeleteBuffers(2, (const GLuint *)this + 19);
  else
    _glewDeleteBuffers(1, (const GLuint *)this + 18);
  RBX::Graphics::Buffer::~Buffer(this);
  operator delete(this);
}


// Address: 0x2760630 | Name: _ZN3RBX8Graphics8BufferGL4lockEv
void *__fastcall RBX::Graphics::BufferGL::lock(RBX::Graphics::BufferGL *this)
{
  __int64 v1; // rbp
  __int64 v2; // rax
  __int64 v3; // rcx
  GLenum v4; // r14d
  void *result; // rax

  v1 = *((_QWORD *)this + 1);
  v2 = *((unsigned int *)this + 14);
  if ( *((_DWORD *)this + 17) == 1 )
  {
    v3 = *((unsigned int *)this + 21);
    *((_DWORD *)this + 18) = *((_DWORD *)this + v3 + 19);
    *((_DWORD *)this + 21) = (v3 & 1) == 0;
  }
  if ( *(_BYTE *)(v1 + 299) )
  {
    v4 = dword_58B090[v2];
    _glewBindBuffer(v4, *((_DWORD *)this + 18));
    if ( *(_BYTE *)(v1 + 300) )
      result = _glewMapBufferRange(v4, 0, *((unsigned int *)this + 15), dword_499168[*((unsigned int *)this + 17)]);
    else
      result = _glewMapBuffer(v4, 0x88B9u);
  }
  else
  {
    result = RBX::Memory::allocate(*((unsigned int *)this + 15));
  }
  *((_QWORD *)this + 11) = result;
  return result;
}


// Address: 0x27606d0 | Name: _ZN3RBX8Graphics8BufferGL6unlockEv
void __fastcall RBX::Graphics::BufferGL::unlock(RBX::Graphics::BufferGL *this)
{
  GLenum v1; // ebp
  char v2; // r14
  _QWORD *v3; // rbx

  v1 = dword_58B090[*((unsigned int *)this + 14)];
  v2 = *(_BYTE *)(*((_QWORD *)this + 1) + 299LL);
  _glewBindBuffer(v1, *((_DWORD *)this + 18));
  if ( v2 )
  {
    _glewUnmapBuffer(v1);
    v3 = (_QWORD *)((char *)this + 88);
  }
  else
  {
    _glewBufferSubData(v1, 0, *((unsigned int *)this + 15), *((const void **)this + 11));
    v3 = (_QWORD *)((char *)this + 88);
    RBX::Memory::deallocate(*((void **)this + 11));
  }
  *v3 = 0;
}


// Address: 0x2760740 | Name: _ZN3RBX8Graphics8BufferGL6uploadEjPKvj
void __fastcall RBX::Graphics::BufferGL::upload(
        RBX::Graphics::BufferGL *this,
        unsigned int offset,
        const void *data,
        unsigned int size)
{
  GLenum v7; // ebp
  __int64 v8; // rax
  GLuint v9; // esi

  v7 = dword_58B090[*((unsigned int *)this + 14)];
  if ( *((_DWORD *)this + 17) == 1 )
  {
    v8 = *((unsigned int *)this + 21);
    v9 = *((_DWORD *)this + v8 + 19);
    *((_DWORD *)this + 18) = v9;
    *((_DWORD *)this + 21) = (v8 & 1) == 0;
  }
  else
  {
    v9 = *((_DWORD *)this + 18);
  }
  _glewBindBuffer(v7, v9);
  _glewBufferSubData(v7, offset, size, data);
}


// Address: 0x27607b0 | Name: _GLOBAL__sub_I_BufferGL.cpp
void __cdecl GLOBAL__sub_I_BufferGL_cpp()
{
  qword_2B13488 = (__int64)boost::system::generic_category();
  qword_2B13490 = (__int64)boost::system::generic_category();
  qword_2B13498 = (__int64)boost::system::system_category();
}


