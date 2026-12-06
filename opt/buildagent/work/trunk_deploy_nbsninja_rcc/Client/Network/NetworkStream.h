// Address: 0xebfdb0 | Name: _ZN3RBX7Network13NetworkStreamD2Ev
void __fastcall RBX::Network::NetworkStream::~NetworkStream(RBX::Network::NetworkStream *this)
{
  void *v1; // rax

  *(_QWORD *)this = off_287FE18;
  v1 = (void *)*((_QWORD *)this + 3);
  if ( v1 )
  {
    *((_QWORD *)this + 4) = v1;
    operator delete(v1);
  }
}


// Address: 0xec0830 | Name: _ZN3RBX7Network13NetworkStreamD0Ev
void __fastcall RBX::Network::NetworkStream::~NetworkStream(RBX::Network::NetworkStream *this)
{
  void *v2; // rdi

  *(_QWORD *)this = off_287FE18;
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    *((_QWORD *)this + 4) = v2;
    operator delete(v2);
  }
  operator delete(this);
}


// Address: 0xec0860 | Name: _ZNK3RBX7Network13NetworkStream7GetDataEv
unsigned __int8 *__fastcall RBX::Network::NetworkStream::GetData(const RBX::Network::NetworkStream *this)
{
  return (unsigned __int8 *)*((_QWORD *)this + 2);
}


// Address: 0xec0870 | Name: _ZNK3RBX7Network13NetworkStream20GetNumberOfBytesUsedEv
uint32_t __fastcall RBX::Network::NetworkStream::GetNumberOfBytesUsed(const RBX::Network::NetworkStream *this)
{
  return *((_DWORD *)this + 12);
}


