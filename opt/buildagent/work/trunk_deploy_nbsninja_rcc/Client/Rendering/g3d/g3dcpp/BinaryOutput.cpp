// Address: 0x20fb2f0 | Name: _ZN3G3D12BinaryOutput10writeBool8ERKNSt3__16vectorIbNS1_9allocatorIbEEEEi
// local variable allocation has failed, the output may be wrong!
void __fastcall G3D::BinaryOutput::writeBool8(G3D::BinaryOutput *this, const std::vector<bool> *out, int n)
{
  int v3; // r15d
  unsigned __int64 v4; // rbx
  __int64 v5; // rax
  unsigned __int8 v6; // r12
  int v7; // r14d
  int v8; // r15d
  unsigned __int64 v9; // rax
  bool v10; // al
  int v11; // ebp
  void *v12; // rax
  __int64 v13; // [rsp+8h] [rbp-40h]
  const std::vector<bool> *v14; // [rsp+10h] [rbp-38h]

  if ( n > 0 )
  {
    *(_QWORD *)&n = n;
    v3 = *((_DWORD *)this + 16);
    v4 = 0;
    v14 = out;
    v13 = n;
    do
    {
      v5 = *(_QWORD *)(*(_QWORD *)out + 8 * (v4 >> 6));
      v6 = _bittest64(&v5, v4);
      v7 = *((_DWORD *)this + 14);
      v8 = v3 + 1;
      if ( v7 >= v8 )
        v8 = *((_DWORD *)this + 14);
      *((_DWORD *)this + 14) = v8;
      if ( v8 <= *((_DWORD *)this + 15) )
        goto LABEL_17;
      v9 = *(unsigned __int8 *)this;
      if ( (v9 & 1) != 0 )
      {
        if ( *((_QWORD *)this + 1) == 8 )
          goto LABEL_10;
      }
      else if ( v9 >> 1 == 8 )
      {
LABEL_10:
        v10 = (unsigned int)std::string::compare(this, 0, -1, "<memory>", 8) == 0;
        goto LABEL_11;
      }
      v10 = 0;
LABEL_11:
      v11 = (int)((double)v8 * 1.5) + 100;
      if ( ((unsigned int)v11 < 0x17D78400 || v10) && (v12 = RBX::Memory::reallocate(*((void **)this + 6), v11)) != 0 )
      {
        *((_DWORD *)this + 15) = v11;
        *((_QWORD *)this + 6) = v12;
      }
      else
      {
        *((_DWORD *)this + 14) = v7;
      }
      out = v14;
      *(_QWORD *)&n = v13;
LABEL_17:
      *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16)) = v6;
      v3 = *((_DWORD *)this + 16) + 1;
      *((_DWORD *)this + 16) = v3;
      ++v4;
    }
    while ( (__int64)v4 < *(__int64 *)&n );
  }
}


// Address: 0x20fb430 | Name: _ZN3G3D12BinaryOutput10writeBool8ERKNS_5ArrayIbLi10ELm32EEEi
void __fastcall G3D::BinaryOutput::writeBool8(G3D::BinaryOutput *this, const G3D::Array<bool,10,32> *out, int n)
{
  size_t v4; // rdx
  int v5; // eax
  int v6; // ecx
  bool *data; // r15

  v4 = *((int *)this + 14);
  v5 = *((_DWORD *)this + 16);
  v6 = v5 + n;
  if ( (int)v4 >= v5 + n )
    v6 = *((_DWORD *)this + 14);
  data = out->data;
  *((_DWORD *)this + 14) = v6;
  if ( v6 > *((_DWORD *)this + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(this, n, v4);
    v5 = *((_DWORD *)this + 16);
  }
  memcpy((void *)(*((_QWORD *)this + 6) + v5), data, n);
  *((_DWORD *)this + 16) += n;
}


// Address: 0x20fb4a0 | Name: _ZN3G3D12BinaryOutput10writeBool8EPKbi
void __fastcall G3D::BinaryOutput::writeBool8(G3D::BinaryOutput *this, const bool *out, int n)
{
  size_t v4; // rdx
  int v5; // eax
  int v6; // ecx

  v4 = *((int *)this + 14);
  v5 = *((_DWORD *)this + 16);
  v6 = v5 + n;
  if ( (int)v4 >= v5 + n )
    v6 = *((_DWORD *)this + 14);
  *((_DWORD *)this + 14) = v6;
  if ( v6 > *((_DWORD *)this + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(this, n, v4);
    v5 = *((_DWORD *)this + 16);
  }
  memcpy((void *)(*((_QWORD *)this + 6) + v5), out, n);
  *((_DWORD *)this + 16) += n;
}


// Address: 0x20fb510 | Name: _ZN3G3D12BinaryOutput10writeUInt8ERKNSt3__16vectorIhNS1_9allocatorIhEEEEi
void __fastcall G3D::BinaryOutput::writeUInt8(G3D::BinaryOutput *this, const std::vector<unsigned char> *out, int n)
{
  size_t v4; // rdx
  int v5; // eax
  int v6; // ecx
  const void *v7; // r15

  v4 = *((int *)this + 14);
  v5 = *((_DWORD *)this + 16);
  v6 = v5 + n;
  if ( (int)v4 >= v5 + n )
    v6 = *((_DWORD *)this + 14);
  v7 = *(const void **)out;
  *((_DWORD *)this + 14) = v6;
  if ( v6 > *((_DWORD *)this + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(this, n, v4);
    v5 = *((_DWORD *)this + 16);
  }
  memcpy((void *)(*((_QWORD *)this + 6) + v5), v7, n);
  *((_DWORD *)this + 16) += n;
}


// Address: 0x20fb580 | Name: _ZN3G3D12BinaryOutput10writeUInt8EPKhi
void __fastcall G3D::BinaryOutput::writeUInt8(G3D::BinaryOutput *this, const G3D::uint8 *out, int n)
{
  size_t v4; // rdx
  int v5; // eax
  int v6; // ecx

  v4 = *((int *)this + 14);
  v5 = *((_DWORD *)this + 16);
  v6 = v5 + n;
  if ( (int)v4 >= v5 + n )
    v6 = *((_DWORD *)this + 14);
  *((_DWORD *)this + 14) = v6;
  if ( v6 > *((_DWORD *)this + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(this, n, v4);
    v5 = *((_DWORD *)this + 16);
  }
  memcpy((void *)(*((_QWORD *)this + 6) + v5), out, n);
  *((_DWORD *)this + 16) += n;
}


// Address: 0x20fb5f0 | Name: _ZN3G3D12BinaryOutput10writeUInt8ERKNS_5ArrayIhLi10ELm32EEEi
void __fastcall G3D::BinaryOutput::writeUInt8(
        G3D::BinaryOutput *this,
        const G3D::Array<unsigned char,10,32> *out,
        int n)
{
  size_t v4; // rdx
  int v5; // eax
  int v6; // ecx
  unsigned __int8 *data; // r15

  v4 = *((int *)this + 14);
  v5 = *((_DWORD *)this + 16);
  v6 = v5 + n;
  if ( (int)v4 >= v5 + n )
    v6 = *((_DWORD *)this + 14);
  data = out->data;
  *((_DWORD *)this + 14) = v6;
  if ( v6 > *((_DWORD *)this + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(this, n, v4);
    v5 = *((_DWORD *)this + 16);
  }
  memcpy((void *)(*((_QWORD *)this + 6) + v5), data, n);
  *((_DWORD *)this + 16) += n;
}


// Address: 0x20fb660 | Name: _ZN3G3D12BinaryOutput9writeInt8ERKNSt3__16vectorIaNS1_9allocatorIaEEEEi
void __fastcall G3D::BinaryOutput::writeInt8(G3D::BinaryOutput *this, const std::vector<signed char> *out, int n)
{
  size_t v4; // rdx
  int v5; // eax
  int v6; // ecx
  const void *v7; // r15

  v4 = *((int *)this + 14);
  v5 = *((_DWORD *)this + 16);
  v6 = v5 + n;
  if ( (int)v4 >= v5 + n )
    v6 = *((_DWORD *)this + 14);
  v7 = *(const void **)out;
  *((_DWORD *)this + 14) = v6;
  if ( v6 > *((_DWORD *)this + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(this, n, v4);
    v5 = *((_DWORD *)this + 16);
  }
  memcpy((void *)(*((_QWORD *)this + 6) + v5), v7, n);
  *((_DWORD *)this + 16) += n;
}


// Address: 0x20fb6d0 | Name: _ZN3G3D12BinaryOutput9writeInt8EPKai
void __fastcall G3D::BinaryOutput::writeInt8(G3D::BinaryOutput *this, const G3D::int8 *out, int n)
{
  size_t v4; // rdx
  int v5; // eax
  int v6; // ecx

  v4 = *((int *)this + 14);
  v5 = *((_DWORD *)this + 16);
  v6 = v5 + n;
  if ( (int)v4 >= v5 + n )
    v6 = *((_DWORD *)this + 14);
  *((_DWORD *)this + 14) = v6;
  if ( v6 > *((_DWORD *)this + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(this, n, v4);
    v5 = *((_DWORD *)this + 16);
  }
  memcpy((void *)(*((_QWORD *)this + 6) + v5), out, n);
  *((_DWORD *)this + 16) += n;
}


// Address: 0x20fb740 | Name: _ZN3G3D12BinaryOutput9writeInt8ERKNS_5ArrayIaLi10ELm32EEEi
void __fastcall G3D::BinaryOutput::writeInt8(G3D::BinaryOutput *this, const G3D::Array<signed char,10,32> *out, int n)
{
  size_t v4; // rdx
  int v5; // eax
  int v6; // ecx
  char *data; // r15

  v4 = *((int *)this + 14);
  v5 = *((_DWORD *)this + 16);
  v6 = v5 + n;
  if ( (int)v4 >= v5 + n )
    v6 = *((_DWORD *)this + 14);
  data = out->data;
  *((_DWORD *)this + 14) = v6;
  if ( v6 > *((_DWORD *)this + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(this, n, v4);
    v5 = *((_DWORD *)this + 16);
  }
  memcpy((void *)(*((_QWORD *)this + 6) + v5), data, n);
  *((_DWORD *)this + 16) += n;
}


// Address: 0x20fb7b0 | Name: _ZN3G3D12BinaryOutput11writeUInt16ERKNSt3__16vectorItNS1_9allocatorItEEEEi
void __fastcall G3D::BinaryOutput::writeUInt16(G3D::BinaryOutput *this, const std::vector<unsigned short> *out, int n)
{
  const void *v3; // r14
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  v3 = *(const void **)out;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt16(this, n);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 2 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 2 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 2 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), v3, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fb850 | Name: _ZN3G3D12BinaryOutput11writeUInt16EPKti
void __fastcall G3D::BinaryOutput::writeUInt16(G3D::BinaryOutput *this, const G3D::uint16 *out, int n)
{
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt16(this, n);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 2 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 2 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 2 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), out, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fb8f0 | Name: _ZN3G3D12BinaryOutput11writeUInt16ERKNS_5ArrayItLi10ELm32EEEi
void __fastcall G3D::BinaryOutput::writeUInt16(
        G3D::BinaryOutput *this,
        const G3D::Array<unsigned short,10,32> *out,
        int n)
{
  unsigned __int16 *data; // r14
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  data = out->data;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt16(this, n);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 2 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 2 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 2 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), data, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fb990 | Name: _ZN3G3D12BinaryOutput10writeInt16ERKNSt3__16vectorIsNS1_9allocatorIsEEEEi
void __fastcall G3D::BinaryOutput::writeInt16(G3D::BinaryOutput *this, const std::vector<short> *out, int n)
{
  const void *v3; // r14
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  v3 = *(const void **)out;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt16(this, n);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 2 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 2 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 2 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), v3, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fba30 | Name: _ZN3G3D12BinaryOutput10writeInt16EPKsi
void __fastcall G3D::BinaryOutput::writeInt16(G3D::BinaryOutput *this, const G3D::int16 *out, int n)
{
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt16(this, n);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 2 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 2 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 2 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), out, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fbad0 | Name: _ZN3G3D12BinaryOutput10writeInt16ERKNS_5ArrayIsLi10ELm32EEEi
void __fastcall G3D::BinaryOutput::writeInt16(G3D::BinaryOutput *this, const G3D::Array<short,10,32> *out, int n)
{
  short *data; // r14
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  data = out->data;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt16(this, n);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 2 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 2 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 2 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), data, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fbb70 | Name: _ZN3G3D12BinaryOutput11writeUInt32ERKNSt3__16vectorIjNS1_9allocatorIjEEEEi
// local variable allocation has failed, the output may be wrong!
void __fastcall G3D::BinaryOutput::writeUInt32(G3D::BinaryOutput *this, const std::vector<unsigned int> *out, int n)
{
  char v3; // al OVERLAPPED
  const void *v5; // r14
  __int64 v6; // rbp
  __int64 i; // rbx
  size_t v8; // rax
  int v9; // ecx
  int v10; // esi
  int v11; // ebp
  size_t v12; // r15

  v5 = *(const void **)out;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v6 = (unsigned int)n;
      for ( i = 0; i != v6; ++i )
        G3D::BinaryOutput::writeUInt32(this, *(G3D::uint32 *)(&v3 - 2));
    }
  }
  else
  {
    v8 = *((int *)this + 14);
    v9 = *((_DWORD *)this + 16);
    v10 = v9 + 4 * n;
    if ( (int)v8 >= v10 )
      v10 = *((_DWORD *)this + 14);
    v11 = 4 * n;
    *((_DWORD *)this + 14) = v10;
    v12 = 4 * n;
    if ( v10 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v11, v8);
      v9 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v9), v5, v12);
    *((_DWORD *)this + 16) += v11;
  }
}


// Address: 0x20fbc10 | Name: _ZN3G3D12BinaryOutput11writeUInt32EPKji
// local variable allocation has failed, the output may be wrong!
void __fastcall G3D::BinaryOutput::writeUInt32(G3D::BinaryOutput *this, const G3D::uint32 *out, int n)
{
  char v3; // al OVERLAPPED
  __int64 v6; // rbp
  __int64 i; // rbx
  size_t v8; // rax
  int v9; // ecx
  int v10; // esi
  int v11; // ebp
  size_t v12; // r15

  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v6 = (unsigned int)n;
      for ( i = 0; i != v6; ++i )
        G3D::BinaryOutput::writeUInt32(this, *(G3D::uint32 *)(&v3 - 2));
    }
  }
  else
  {
    v8 = *((int *)this + 14);
    v9 = *((_DWORD *)this + 16);
    v10 = v9 + 4 * n;
    if ( (int)v8 >= v10 )
      v10 = *((_DWORD *)this + 14);
    v11 = 4 * n;
    *((_DWORD *)this + 14) = v10;
    v12 = 4 * n;
    if ( v10 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v11, v8);
      v9 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v9), out, v12);
    *((_DWORD *)this + 16) += v11;
  }
}


// Address: 0x20fbcb0 | Name: _ZN3G3D12BinaryOutput11writeUInt32ERKNS_5ArrayIjLi10ELm32EEEi
// local variable allocation has failed, the output may be wrong!
void __fastcall G3D::BinaryOutput::writeUInt32(
        G3D::BinaryOutput *this,
        const G3D::Array<unsigned int,10,32> *out,
        int n)
{
  char v3; // al OVERLAPPED
  unsigned int *data; // r14
  __int64 v6; // rbp
  __int64 i; // rbx
  size_t v8; // rax
  int v9; // ecx
  int v10; // esi
  int v11; // ebp
  size_t v12; // r15

  data = out->data;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v6 = (unsigned int)n;
      for ( i = 0; i != v6; ++i )
        G3D::BinaryOutput::writeUInt32(this, *(G3D::uint32 *)(&v3 - 2));
    }
  }
  else
  {
    v8 = *((int *)this + 14);
    v9 = *((_DWORD *)this + 16);
    v10 = v9 + 4 * n;
    if ( (int)v8 >= v10 )
      v10 = *((_DWORD *)this + 14);
    v11 = 4 * n;
    *((_DWORD *)this + 14) = v10;
    v12 = 4 * n;
    if ( v10 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v11, v8);
      v9 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v9), data, v12);
    *((_DWORD *)this + 16) += v11;
  }
}


// Address: 0x20fbd50 | Name: _ZN3G3D12BinaryOutput10writeInt32ERKNSt3__16vectorIiNS1_9allocatorIiEEEEi
// local variable allocation has failed, the output may be wrong!
void __fastcall G3D::BinaryOutput::writeInt32(G3D::BinaryOutput *this, const std::vector<int> *out, int n)
{
  char v3; // al OVERLAPPED
  const void *v5; // r14
  __int64 v6; // rbp
  __int64 i; // rbx
  size_t v8; // rax
  int v9; // ecx
  int v10; // esi
  int v11; // ebp
  size_t v12; // r15

  v5 = *(const void **)out;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v6 = (unsigned int)n;
      for ( i = 0; i != v6; ++i )
        G3D::BinaryOutput::writeUInt32(this, *(G3D::uint32 *)(&v3 - 2));
    }
  }
  else
  {
    v8 = *((int *)this + 14);
    v9 = *((_DWORD *)this + 16);
    v10 = v9 + 4 * n;
    if ( (int)v8 >= v10 )
      v10 = *((_DWORD *)this + 14);
    v11 = 4 * n;
    *((_DWORD *)this + 14) = v10;
    v12 = 4 * n;
    if ( v10 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v11, v8);
      v9 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v9), v5, v12);
    *((_DWORD *)this + 16) += v11;
  }
}


// Address: 0x20fbdf0 | Name: _ZN3G3D12BinaryOutput10writeInt32EPKii
// local variable allocation has failed, the output may be wrong!
void __fastcall G3D::BinaryOutput::writeInt32(G3D::BinaryOutput *this, const G3D::int32 *out, int n)
{
  char v3; // al OVERLAPPED
  __int64 v6; // rbp
  __int64 i; // rbx
  size_t v8; // rax
  int v9; // ecx
  int v10; // esi
  int v11; // ebp
  size_t v12; // r15

  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v6 = (unsigned int)n;
      for ( i = 0; i != v6; ++i )
        G3D::BinaryOutput::writeUInt32(this, *(G3D::uint32 *)(&v3 - 2));
    }
  }
  else
  {
    v8 = *((int *)this + 14);
    v9 = *((_DWORD *)this + 16);
    v10 = v9 + 4 * n;
    if ( (int)v8 >= v10 )
      v10 = *((_DWORD *)this + 14);
    v11 = 4 * n;
    *((_DWORD *)this + 14) = v10;
    v12 = 4 * n;
    if ( v10 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v11, v8);
      v9 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v9), out, v12);
    *((_DWORD *)this + 16) += v11;
  }
}


// Address: 0x20fbe90 | Name: _ZN3G3D12BinaryOutput10writeInt32ERKNS_5ArrayIiLi10ELm32EEEi
// local variable allocation has failed, the output may be wrong!
void __fastcall G3D::BinaryOutput::writeInt32(G3D::BinaryOutput *this, const G3D::Array<int,10,32> *out, int n)
{
  char v3; // al OVERLAPPED
  int *data; // r14
  __int64 v6; // rbp
  __int64 i; // rbx
  size_t v8; // rax
  int v9; // ecx
  int v10; // esi
  int v11; // ebp
  size_t v12; // r15

  data = out->data;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v6 = (unsigned int)n;
      for ( i = 0; i != v6; ++i )
        G3D::BinaryOutput::writeUInt32(this, *(G3D::uint32 *)(&v3 - 2));
    }
  }
  else
  {
    v8 = *((int *)this + 14);
    v9 = *((_DWORD *)this + 16);
    v10 = v9 + 4 * n;
    if ( (int)v8 >= v10 )
      v10 = *((_DWORD *)this + 14);
    v11 = 4 * n;
    *((_DWORD *)this + 14) = v10;
    v12 = 4 * n;
    if ( v10 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v11, v8);
      v9 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v9), data, v12);
    *((_DWORD *)this + 16) += v11;
  }
}


// Address: 0x20fbf30 | Name: _ZN3G3D12BinaryOutput11writeUInt64ERKNSt3__16vectorImNS1_9allocatorImEEEEi
void __fastcall G3D::BinaryOutput::writeUInt64(G3D::BinaryOutput *this, const std::vector<unsigned long> *out, int n)
{
  _QWORD *v3; // r14
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  v3 = *(_QWORD **)out;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt64(this, v3[i]);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 8 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 8 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 8 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), v3, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fbfd0 | Name: _ZN3G3D12BinaryOutput11writeUInt64EPKmi
void __fastcall G3D::BinaryOutput::writeUInt64(G3D::BinaryOutput *this, const G3D::uint64 *out, int n)
{
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt64(this, out[i]);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 8 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 8 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 8 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), out, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fc070 | Name: _ZN3G3D12BinaryOutput11writeUInt64ERKNS_5ArrayImLi10ELm32EEEi
void __fastcall G3D::BinaryOutput::writeUInt64(
        G3D::BinaryOutput *this,
        const G3D::Array<unsigned long,10,32> *out,
        int n)
{
  unsigned __int64 *data; // r14
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  data = out->data;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt64(this, data[i]);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 8 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 8 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 8 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), data, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fc110 | Name: _ZN3G3D12BinaryOutput10writeInt64ERKNSt3__16vectorIlNS1_9allocatorIlEEEEi
void __fastcall G3D::BinaryOutput::writeInt64(G3D::BinaryOutput *this, const std::vector<long> *out, int n)
{
  _QWORD *v3; // r14
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  v3 = *(_QWORD **)out;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt64(this, v3[i]);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 8 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 8 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 8 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), v3, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fc1b0 | Name: _ZN3G3D12BinaryOutput10writeInt64EPKli
void __fastcall G3D::BinaryOutput::writeInt64(G3D::BinaryOutput *this, const G3D::int64 *out, int n)
{
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt64(this, out[i]);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 8 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 8 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 8 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), out, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fc250 | Name: _ZN3G3D12BinaryOutput10writeInt64ERKNS_5ArrayIlLi10ELm32EEEi
void __fastcall G3D::BinaryOutput::writeInt64(G3D::BinaryOutput *this, const G3D::Array<long,10,32> *out, int n)
{
  __int64 *data; // r14
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  data = out->data;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt64(this, data[i]);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 8 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 8 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 8 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), data, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fc2f0 | Name: _ZN3G3D12BinaryOutput12writeFloat32ERKNSt3__16vectorIfNS1_9allocatorIfEEEEi
// local variable allocation has failed, the output may be wrong!
void __fastcall G3D::BinaryOutput::writeFloat32(G3D::BinaryOutput *this, const std::vector<float> *out, int n)
{
  char v3; // al OVERLAPPED
  const void *v5; // r14
  __int64 v6; // rbp
  __int64 i; // rbx
  size_t v8; // rax
  int v9; // ecx
  int v10; // esi
  int v11; // ebp
  size_t v12; // r15

  v5 = *(const void **)out;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v6 = (unsigned int)n;
      for ( i = 0; i != v6; ++i )
        G3D::BinaryOutput::writeUInt32(this, *(G3D::uint32 *)(&v3 - 2));
    }
  }
  else
  {
    v8 = *((int *)this + 14);
    v9 = *((_DWORD *)this + 16);
    v10 = v9 + 4 * n;
    if ( (int)v8 >= v10 )
      v10 = *((_DWORD *)this + 14);
    v11 = 4 * n;
    *((_DWORD *)this + 14) = v10;
    v12 = 4 * n;
    if ( v10 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v11, v8);
      v9 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v9), v5, v12);
    *((_DWORD *)this + 16) += v11;
  }
}


// Address: 0x20fc390 | Name: _ZN3G3D12BinaryOutput12writeFloat32EPKfi
// local variable allocation has failed, the output may be wrong!
void __fastcall G3D::BinaryOutput::writeFloat32(G3D::BinaryOutput *this, const G3D::float32 *out, int n)
{
  char v3; // al OVERLAPPED
  __int64 v6; // rbp
  __int64 i; // rbx
  size_t v8; // rax
  int v9; // ecx
  int v10; // esi
  int v11; // ebp
  size_t v12; // r15

  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v6 = (unsigned int)n;
      for ( i = 0; i != v6; ++i )
        G3D::BinaryOutput::writeUInt32(this, *(G3D::uint32 *)(&v3 - 2));
    }
  }
  else
  {
    v8 = *((int *)this + 14);
    v9 = *((_DWORD *)this + 16);
    v10 = v9 + 4 * n;
    if ( (int)v8 >= v10 )
      v10 = *((_DWORD *)this + 14);
    v11 = 4 * n;
    *((_DWORD *)this + 14) = v10;
    v12 = 4 * n;
    if ( v10 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v11, v8);
      v9 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v9), out, v12);
    *((_DWORD *)this + 16) += v11;
  }
}


// Address: 0x20fc430 | Name: _ZN3G3D12BinaryOutput12writeFloat32ERKNS_5ArrayIfLi10ELm32EEEi
// local variable allocation has failed, the output may be wrong!
void __fastcall G3D::BinaryOutput::writeFloat32(G3D::BinaryOutput *this, const G3D::Array<float,10,32> *out, int n)
{
  char v3; // al OVERLAPPED
  float *data; // r14
  __int64 v6; // rbp
  __int64 i; // rbx
  size_t v8; // rax
  int v9; // ecx
  int v10; // esi
  int v11; // ebp
  size_t v12; // r15

  data = out->data;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v6 = (unsigned int)n;
      for ( i = 0; i != v6; ++i )
        G3D::BinaryOutput::writeUInt32(this, *(G3D::uint32 *)(&v3 - 2));
    }
  }
  else
  {
    v8 = *((int *)this + 14);
    v9 = *((_DWORD *)this + 16);
    v10 = v9 + 4 * n;
    if ( (int)v8 >= v10 )
      v10 = *((_DWORD *)this + 14);
    v11 = 4 * n;
    *((_DWORD *)this + 14) = v10;
    v12 = 4 * n;
    if ( v10 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v11, v8);
      v9 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v9), data, v12);
    *((_DWORD *)this + 16) += v11;
  }
}


// Address: 0x20fc4d0 | Name: _ZN3G3D12BinaryOutput12writeFloat64ERKNSt3__16vectorIdNS1_9allocatorIdEEEEi
void __fastcall G3D::BinaryOutput::writeFloat64(G3D::BinaryOutput *this, const std::vector<double> *out, int n)
{
  _QWORD *v3; // r14
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  v3 = *(_QWORD **)out;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt64(this, v3[i]);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 8 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 8 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 8 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), v3, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fc570 | Name: _ZN3G3D12BinaryOutput12writeFloat64EPKdi
void __fastcall G3D::BinaryOutput::writeFloat64(G3D::BinaryOutput *this, const G3D::float64 *out, int n)
{
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt64(this, *(_QWORD *)&out[i]);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 8 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 8 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 8 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), out, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fc610 | Name: _ZN3G3D12BinaryOutput12writeFloat64ERKNS_5ArrayIdLi10ELm32EEEi
void __fastcall G3D::BinaryOutput::writeFloat64(G3D::BinaryOutput *this, const G3D::Array<double,10,32> *out, int n)
{
  double *data; // r14
  __int64 v4; // rbp
  __int64 i; // rbx
  size_t v6; // rax
  int v7; // ecx
  int v8; // esi
  int v9; // ebp
  size_t v10; // r15

  data = out->data;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = (unsigned int)n;
      for ( i = 0; i != v4; ++i )
        G3D::BinaryOutput::writeUInt64(this, *(_QWORD *)&data[i]);
    }
  }
  else
  {
    v6 = *((int *)this + 14);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + 8 * n;
    if ( (int)v6 >= v8 )
      v8 = *((_DWORD *)this + 14);
    v9 = 8 * n;
    *((_DWORD *)this + 14) = v8;
    v10 = 8 * n;
    if ( v8 > *((_DWORD *)this + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(this, v9, v6);
      v7 = *((_DWORD *)this + 16);
    }
    memcpy((void *)(*((_QWORD *)this + 6) + v7), data, v10);
    *((_DWORD *)this + 16) += v9;
  }
}


// Address: 0x20fc6b0 | Name: _ZN3G3D12BinaryOutput11writeUInt16Et
void __fastcall G3D::BinaryOutput::writeUInt16(G3D::BinaryOutput *this, __int16 a2, G3D::uint16 u)
{
  int v3; // r14d
  int v4; // ebp
  __int16 v5; // dx
  unsigned __int64 v6; // rax
  bool v7; // al
  int v8; // ebp
  __int16 v9; // r15
  void *v10; // rax
  __int64 v11; // rax

  v3 = *((_DWORD *)this + 14);
  v4 = *((_DWORD *)this + 16) + 2;
  if ( v3 >= v4 )
    v4 = *((_DWORD *)this + 14);
  v5 = a2;
  *((_DWORD *)this + 14) = v4;
  if ( v4 <= *((_DWORD *)this + 15) )
    goto LABEL_13;
  v6 = *(unsigned __int8 *)this;
  if ( (v6 & 1) == 0 )
  {
    if ( v6 >> 1 != 8 )
      goto LABEL_6;
LABEL_8:
    v7 = (unsigned int)std::string::compare(this, 0, -1, "<memory>", 8) == 0;
    v5 = a2;
    goto LABEL_9;
  }
  if ( *((_QWORD *)this + 1) == 8 )
    goto LABEL_8;
LABEL_6:
  v7 = 0;
LABEL_9:
  v8 = (int)((double)v4 * 1.5) + 100;
  if ( (unsigned int)v8 >= 0x17D78400 && !v7
    || (v9 = v5, v10 = RBX::Memory::reallocate(*((void **)this + 6), v8), v5 = v9, !v10) )
  {
    *((_DWORD *)this + 14) = v3;
    if ( *((_BYTE *)this + 40) )
      goto LABEL_14;
LABEL_16:
    v11 = *((int *)this + 16);
    *(_WORD *)(*((_QWORD *)this + 6) + v11) = v5;
    goto LABEL_17;
  }
  *((_DWORD *)this + 15) = v8;
  *((_QWORD *)this + 6) = v10;
LABEL_13:
  if ( !*((_BYTE *)this + 40) )
    goto LABEL_16;
LABEL_14:
  *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16)) = HIBYTE(v5);
  *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16) + 1LL) = v5;
  LODWORD(v11) = *((_DWORD *)this + 16);
LABEL_17:
  *((_DWORD *)this + 16) = v11 + 2;
}


// Address: 0x20fc7b0 | Name: _ZN3G3D12BinaryOutput11writeUInt32Ej
void __fastcall G3D::BinaryOutput::writeUInt32(G3D::BinaryOutput *this, int a2)
{
  int v2; // r14d
  int v3; // ebp
  int v4; // edx
  unsigned __int64 v5; // rax
  bool v6; // al
  int v7; // ebp
  int v8; // r15d
  void *v9; // rax

  v2 = *((_DWORD *)this + 14);
  v3 = *((_DWORD *)this + 16) + 4;
  if ( v2 >= v3 )
    v3 = *((_DWORD *)this + 14);
  v4 = a2;
  *((_DWORD *)this + 14) = v3;
  if ( v3 <= *((_DWORD *)this + 15) )
    goto LABEL_13;
  v5 = *(unsigned __int8 *)this;
  if ( (v5 & 1) == 0 )
  {
    if ( v5 >> 1 != 8 )
      goto LABEL_6;
LABEL_8:
    v6 = (unsigned int)std::string::compare(this, 0, -1, "<memory>", 8) == 0;
    v4 = a2;
    goto LABEL_9;
  }
  if ( *((_QWORD *)this + 1) == 8 )
    goto LABEL_8;
LABEL_6:
  v6 = 0;
LABEL_9:
  v7 = (int)((double)v3 * 1.5) + 100;
  if ( (unsigned int)v7 >= 0x17D78400 && !v6
    || (v8 = v4, v9 = RBX::Memory::reallocate(*((void **)this + 6), v7), v4 = v8, !v9) )
  {
    *((_DWORD *)this + 14) = v2;
    if ( *((_BYTE *)this + 40) )
      goto LABEL_14;
LABEL_16:
    *(_DWORD *)(*((_QWORD *)this + 6) + *((int *)this + 16)) = v4;
    goto LABEL_17;
  }
  *((_DWORD *)this + 15) = v7;
  *((_QWORD *)this + 6) = v9;
LABEL_13:
  if ( !*((_BYTE *)this + 40) )
    goto LABEL_16;
LABEL_14:
  *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16)) = HIBYTE(v4);
  *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16) + 1LL) = BYTE2(v4);
  *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16) + 2LL) = BYTE1(v4);
  *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16) + 3LL) = v4;
LABEL_17:
  *((_DWORD *)this + 16) += 4;
}


// Address: 0x20fc8d0 | Name: _ZN3G3D12BinaryOutput11writeUInt64Em
__int64 __fastcall G3D::BinaryOutput::writeUInt64(G3D::BinaryOutput *this, __int64 a2)
{
  int v2; // r14d
  int v3; // ebp
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  bool v6; // al
  int v7; // ebp
  __int64 v8; // r15
  void *v9; // rax
  __int64 v10; // rax
  __int64 result; // rax

  v2 = *((_DWORD *)this + 14);
  v3 = *((_DWORD *)this + 16) + 8;
  if ( v2 >= v3 )
    v3 = *((_DWORD *)this + 14);
  v4 = a2;
  *((_DWORD *)this + 14) = v3;
  if ( v3 <= *((_DWORD *)this + 15) )
    goto LABEL_13;
  v5 = *(unsigned __int8 *)this;
  if ( (v5 & 1) == 0 )
  {
    if ( v5 >> 1 != 8 )
      goto LABEL_6;
LABEL_8:
    v6 = (unsigned int)std::string::compare(this, 0, -1, "<memory>", 8) == 0;
    v4 = a2;
    goto LABEL_9;
  }
  if ( *((_QWORD *)this + 1) == 8 )
    goto LABEL_8;
LABEL_6:
  v6 = 0;
LABEL_9:
  v7 = (int)((double)v3 * 1.5) + 100;
  if ( (unsigned int)v7 >= 0x17D78400 && !v6
    || (v8 = v4, v9 = RBX::Memory::reallocate(*((void **)this + 6), v7), v4 = v8, !v9) )
  {
    *((_DWORD *)this + 14) = v2;
    if ( *((_BYTE *)this + 40) )
      goto LABEL_14;
LABEL_16:
    v10 = *((int *)this + 16);
    *(_QWORD *)(*((_QWORD *)this + 6) + v10) = v4;
    goto LABEL_17;
  }
  *((_DWORD *)this + 15) = v7;
  *((_QWORD *)this + 6) = v9;
LABEL_13:
  if ( !*((_BYTE *)this + 40) )
    goto LABEL_16;
LABEL_14:
  *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16)) = HIBYTE(v4);
  *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16) + 1LL) = BYTE6(v4);
  *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16) + 2LL) = BYTE5(v4);
  *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16) + 3LL) = BYTE4(v4);
  *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16) + 4LL) = BYTE3(v4);
  *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16) + 5LL) = BYTE2(v4);
  *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16) + 6LL) = BYTE1(v4);
  *(_BYTE *)(*((_QWORD *)this + 6) + *((int *)this + 16) + 7LL) = v4;
  LODWORD(v10) = *((_DWORD *)this + 16);
LABEL_17:
  result = (unsigned int)(v10 + 8);
  *((_DWORD *)this + 16) = result;
  return result;
}


// Address: 0x20fca60 | Name: _ZN3G3D12BinaryOutput13reallocBufferEmm
void __fastcall G3D::BinaryOutput::reallocBuffer(G3D::BinaryOutput *this, size_t bytes, size_t oldBufferLen)
{
  int v3; // r14d
  double v4; // xmm0_8
  unsigned __int64 v5; // rax
  bool v6; // al
  int v7; // ebp
  void *v8; // rax
  _QWORD *v9; // rbx
  double v10; // [rsp+0h] [rbp-28h]

  v3 = oldBufferLen;
  v4 = (double)*((int *)this + 14);
  v5 = *(unsigned __int8 *)this;
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 1) != 8 )
    {
LABEL_3:
      v6 = 0;
      goto LABEL_6;
    }
  }
  else if ( v5 >> 1 != 8 )
  {
    goto LABEL_3;
  }
  v10 = (double)*((int *)this + 14);
  v6 = (unsigned int)std::string::compare(this, 0, -1, "<memory>", 8) == 0;
  v4 = v10;
LABEL_6:
  v7 = (int)(v4 * 1.5) + 100;
  if ( ((unsigned int)v7 < 0x17D78400 || v6) && (v8 = RBX::Memory::reallocate(*((void **)this + 6), v7)) != 0 )
  {
    *((_DWORD *)this + 15) = v7;
    v9 = (_QWORD *)((char *)this + 48);
  }
  else
  {
    if ( bytes )
    {
      *((_DWORD *)this + 14) = v3;
      return;
    }
    v9 = (_QWORD *)((char *)this + 48);
    v8 = 0;
  }
  *v9 = v8;
}


// Address: 0x20fcb20 | Name: _ZN3G3D12BinaryOutput27reserveBytesWhenOutOfMemoryEm
void __fastcall G3D::BinaryOutput::reserveBytesWhenOutOfMemory(G3D::BinaryOutput *this, size_t bytes)
{
  ;
}


// Address: 0x20fcb30 | Name: _ZN3G3D12BinaryOutputC2Ev
void __fastcall G3D::BinaryOutput::BinaryOutput(G3D::BinaryOutput *this)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 40) = 0;
  *((_DWORD *)this + 16) = 0;
  std::string::assign(this, "<memory>");
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_BYTE *)this + 80) = 1;
  *((_BYTE *)this + 24) = 0;
}


// Address: 0x20fcbb0 | Name: _ZN3G3D12BinaryOutputC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_9G3DEndianE
void __fastcall G3D::BinaryOutput::BinaryOutput(
        G3D::BinaryOutput *this,
        const std::string *filename,
        G3D::G3DEndian fileEndian)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_DWORD *)this + 11) = fileEndian;
  *((_BYTE *)this + 40) = fileEndian != G3D::G3DEndian::G3D_LITTLE_ENDIAN;
  std::string::operator=((soap *)this, (int)filename, fileEndian, v3, v4, v5);
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_BYTE *)this + 80) = 1;
  *((_BYTE *)this + 24) = 0;
}


// Address: 0x20fcc30 | Name: _ZN3G3D12BinaryOutput9setEndianENS_9G3DEndianE
void __fastcall G3D::BinaryOutput::setEndian(G3D::BinaryOutput *this, G3D::G3DEndian fileEndian)
{
  *((_DWORD *)this + 11) = fileEndian;
  *((_BYTE *)this + 40) = fileEndian != G3D::G3DEndian::G3D_LITTLE_ENDIAN;
}


// Address: 0x20fcc40 | Name: _ZN3G3D12BinaryOutput6commitEb
void __fastcall G3D::BinaryOutput::commit(G3D::BinaryOutput *this, bool flush)
{
  ;
}


// Address: 0x20fcc50 | Name: _ZN3G3D12BinaryOutput5resetEv
void __fastcall G3D::BinaryOutput::reset(G3D::BinaryOutput *this)
{
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_BYTE *)this + 24) = 0;
}


// Address: 0x20fcc80 | Name: _ZN3G3D12BinaryOutputD2Ev
void __fastcall G3D::BinaryOutput::~BinaryOutput(G3D::BinaryOutput *this)
{
  RBX::Memory::deallocate(*((void **)this + 6));
  *((_OWORD *)this + 3) = 0;
  if ( (*(_BYTE *)this & 1) != 0 )
    operator delete(*((void **)this + 2));
}


// Address: 0x20fccd0 | Name: _ZNK3G3D12BinaryOutput2okEv
bool __fastcall G3D::BinaryOutput::ok(const G3D::BinaryOutput *this)
{
  return *((_BYTE *)this + 80);
}


// Address: 0x20fcce0 | Name: _ZN3G3D12BinaryOutput8compressEv
void __fastcall G3D::BinaryOutput::compress(G3D::BinaryOutput *this)
{
  size_t v1; // rax
  unsigned int v3; // ebp
  unsigned int v4; // r12d
  unsigned int v5; // r15d
  void *v6; // r14
  char v7; // al
  char v8; // cl
  size_t v9; // rdx
  int v10; // eax
  char *v11; // rdi
  _QWORD *exception; // rax
  size_t n[7]; // [rsp+0h] [rbp-38h] BYREF

  n[0] = v1;
  if ( *((_QWORD *)this + 9) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = "Cannot compress huge files (part of this file has already been written to disk).";
    __cxa_throw(exception, (struct type_info *)&`typeinfo for'char const*, 0);
  }
  v3 = *((_DWORD *)this + 14);
  v4 = HIWORD(v3);
  v5 = HIBYTE(v3);
  n[0] = (int)ceil((double)(int)v3 * 1.01) + 12;
  v6 = RBX::Memory::allocate(n[0]);
  compress2(v6, n, *((_QWORD *)this + 6), *((int *)this + 14), 9);
  v7 = HIBYTE(v3);
  if ( !*((_BYTE *)this + 40) )
    v7 = v3;
  v8 = BYTE2(v3);
  if ( *((_BYTE *)this + 40) )
  {
    LOBYTE(v4) = BYTE1(v3);
    LOBYTE(v5) = v3;
  }
  else
  {
    v8 = BYTE1(v3);
  }
  **((_BYTE **)this + 6) = v7;
  *(_BYTE *)(*((_QWORD *)this + 6) + 1LL) = v8;
  *(_BYTE *)(*((_QWORD *)this + 6) + 2LL) = v4;
  *(_BYTE *)(*((_QWORD *)this + 6) + 3LL) = v5;
  v9 = n[0];
  v10 = LODWORD(n[0]) + 4;
  if ( (signed __int64)(n[0] + 4) <= *((int *)this + 15) )
  {
    v11 = (char *)*((_QWORD *)this + 6);
  }
  else
  {
    *((_DWORD *)this + 15) = v10;
    v11 = (char *)RBX::Memory::reallocate(*((void **)this + 6), v10);
    *((_QWORD *)this + 6) = v11;
    v9 = n[0];
  }
  *((_DWORD *)this + 14) = v9 + 4;
  memcpy(v11 + 4, v6, v9);
  *((_DWORD *)this + 16) = *((_DWORD *)this + 14);
  RBX::Memory::deallocate(v6);
}


// Address: 0x20fce10 | Name: _ZN3G3D12BinaryOutput6commitEPh
void __fastcall G3D::BinaryOutput::commit(G3D::BinaryOutput *this, G3D::uint8 *out)
{
  *((_BYTE *)this + 24) = 1;
  memcpy(out, *((const void **)this + 6), *((int *)this + 14));
}


// Address: 0x20fce30 | Name: _ZN3G3D12BinaryOutput11writeStringEPKc
void __fastcall G3D::BinaryOutput::writeString(G3D::BinaryOutput *this, const char *s)
{
  int v3; // eax
  size_t v4; // rdx
  int v5; // ecx
  int v6; // esi
  int v7; // ebp
  size_t v8; // r15

  v3 = strlen(s);
  v4 = *((int *)this + 14);
  v5 = *((_DWORD *)this + 16);
  v6 = v5 + v3 + 1;
  if ( (int)v4 >= v6 )
    v6 = *((_DWORD *)this + 14);
  v7 = v3 + 1;
  *((_DWORD *)this + 14) = v6;
  v8 = v3 + 1;
  if ( v6 > *((_DWORD *)this + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(this, v7, v4);
    v5 = *((_DWORD *)this + 16);
  }
  memcpy((void *)(*((_QWORD *)this + 6) + v5), s, v8);
  *((_DWORD *)this + 16) += v7;
}


// Address: 0x20fcea0 | Name: _ZN3G3D12BinaryOutput15writeStringEvenEPKc
void __fastcall G3D::BinaryOutput::writeStringEven(G3D::BinaryOutput *this, const char *s)
{
  int v3; // eax
  size_t v4; // rdx
  int v5; // ecx
  int v6; // esi
  int v7; // ebx
  size_t v8; // r15
  int v9; // ebp
  int v10; // r14d
  int v11; // ebp
  unsigned __int64 v12; // rax
  bool v13; // al
  int v14; // ebx
  void *v15; // rax

  v3 = strlen(s);
  v4 = *((int *)this + 14);
  v5 = *((_DWORD *)this + 16);
  v6 = v5 + v3 + 1;
  if ( (int)v4 >= v6 )
    v6 = *((_DWORD *)this + 14);
  v7 = v3 + 1;
  *((_DWORD *)this + 14) = v6;
  v8 = v3 + 1;
  if ( v6 > *((_DWORD *)this + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(this, v7, v4);
    v5 = *((_DWORD *)this + 16);
  }
  memcpy((void *)(*((_QWORD *)this + 6) + v5), s, v8);
  v9 = v7 + *((_DWORD *)this + 16);
  *((_DWORD *)this + 16) = v9;
  if ( v7 % 2 == 1 )
  {
    v10 = *((_DWORD *)this + 14);
    v11 = v9 + 1;
    if ( v10 >= v11 )
      v11 = *((_DWORD *)this + 14);
    *((_DWORD *)this + 14) = v11;
    if ( v11 <= *((_DWORD *)this + 15) )
      goto LABEL_19;
    v12 = *(unsigned __int8 *)this;
    if ( (v12 & 1) != 0 )
    {
      if ( *((_QWORD *)this + 1) != 8 )
      {
LABEL_11:
        v13 = 0;
        goto LABEL_14;
      }
    }
    else if ( v12 >> 1 != 8 )
    {
      goto LABEL_11;
    }
    v13 = (unsigned int)std::string::compare(this, 0, -1, "<memory>", 8) == 0;
LABEL_14:
    v14 = (int)((double)v11 * 1.5) + 100;
    if ( ((unsigned int)v14 < 0x17D78400 || v13) && (v15 = RBX::Memory::reallocate(*((void **)this + 6), v14)) != 0 )
    {
      *((_DWORD *)this + 15) = v14;
      *((_QWORD *)this + 6) = v15;
    }
    else
    {
      *((_DWORD *)this + 14) = v10;
    }
LABEL_19:
    *(_BYTE *)(*((_QWORD *)this + 6) + (int)(*((_DWORD *)this + 16))++) = 0;
  }
}


// Address: 0x20fcff0 | Name: _ZN3G3D12BinaryOutput13writeString32EPKc
void __fastcall G3D::BinaryOutput::writeString32(G3D::BinaryOutput *this, const char *s)
{
  int v3; // eax
  int v4; // eax
  size_t v5; // rdx
  int v6; // ecx
  int v7; // esi
  int v8; // ebp
  size_t v9; // r15

  v3 = strlen(s);
  G3D::BinaryOutput::writeUInt32(this, v3 + 1);
  v4 = strlen(s);
  v5 = *((int *)this + 14);
  v6 = *((_DWORD *)this + 16);
  v7 = v6 + v4 + 1;
  if ( (int)v5 >= v7 )
    v7 = *((_DWORD *)this + 14);
  v8 = v4 + 1;
  *((_DWORD *)this + 14) = v7;
  v9 = v4 + 1;
  if ( v7 > *((_DWORD *)this + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(this, v8, v5);
    v6 = *((_DWORD *)this + 16);
  }
  memcpy((void *)(*((_QWORD *)this + 6) + v6), s, v9);
  *((_DWORD *)this + 16) += v8;
}


// Address: 0x20fd070 | Name: _ZN3G3D12BinaryOutput12writeVector4ERKNS_7Vector4E
void __fastcall G3D::BinaryOutput::writeVector4(G3D::BinaryOutput *this, const G3D::Vector4 *v)
{
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->x));
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->y));
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->z));
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->w));
}


// Address: 0x20fd0b0 | Name: _ZN3G3D12BinaryOutput12writeVector3ERKNS_7Vector3E
void __fastcall G3D::BinaryOutput::writeVector3(G3D::BinaryOutput *this, const G3D::Vector3 *v)
{
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->x));
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->y));
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->z));
}


// Address: 0x20fd0e0 | Name: _ZN3G3D12BinaryOutput12writeVector2ERKNS_7Vector2E
void __fastcall G3D::BinaryOutput::writeVector2(G3D::BinaryOutput *this, const G3D::Vector2 *v)
{
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->x));
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->y));
}


// Address: 0x20fd110 | Name: _ZN3G3D12BinaryOutput11writeColor4ERKNS_6Color4E
void __fastcall G3D::BinaryOutput::writeColor4(G3D::BinaryOutput *this, const G3D::Color4 *v)
{
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->r));
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->g));
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->b));
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->a));
}


// Address: 0x20fd150 | Name: _ZN3G3D12BinaryOutput11writeColor3ERKNS_6Color3E
void __fastcall G3D::BinaryOutput::writeColor3(G3D::BinaryOutput *this, const G3D::Color3 *v)
{
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->r));
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->g));
  G3D::BinaryOutput::writeUInt32(this, LODWORD(v->b));
}


// Address: 0x20fd180 | Name: _ZN3G3D12BinaryOutput9beginBitsEv
void __fastcall G3D::BinaryOutput::beginBits(G3D::BinaryOutput *this)
{
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 7) = 1;
}


// Address: 0x20fd1a0 | Name: _ZN3G3D12BinaryOutput9writeBitsEji
void __fastcall G3D::BinaryOutput::writeBits(G3D::BinaryOutput *this, G3D::uint32 value, int numBits)
{
  int v4; // ecx
  char v5; // al
  int v6; // r12d
  char v7; // bl
  int v8; // edx
  int v9; // r13d
  int v10; // r15d
  unsigned __int64 v11; // rax
  bool v12; // al
  int v13; // r15d
  void *v14; // rax

  if ( numBits > 0 )
  {
    v4 = *((_DWORD *)this + 9);
    v5 = *((_BYTE *)this + 32);
    v6 = numBits + 1;
    while ( 1 )
    {
      v7 = v5 | ((value & 1) << v4);
      *((_BYTE *)this + 32) = v7;
      v8 = v4 + 1;
      *((_DWORD *)this + 9) = v4 + 1;
      if ( v4 >= 7 )
        break;
LABEL_18:
      value >>= 1;
      --v6;
      v5 = v7;
      v4 = v8;
      if ( v6 <= 1 )
        return;
    }
    v9 = *((_DWORD *)this + 14);
    v10 = *((_DWORD *)this + 16) + 1;
    if ( v9 >= v10 )
      v10 = *((_DWORD *)this + 14);
    *((_DWORD *)this + 14) = v10;
    if ( v10 <= *((_DWORD *)this + 15) )
    {
LABEL_17:
      *(_BYTE *)(*((_QWORD *)this + 6) + (int)(*((_DWORD *)this + 16))++) = v7;
      *((_BYTE *)this + 32) = 0;
      *((_DWORD *)this + 9) = 0;
      v7 = 0;
      v8 = 0;
      goto LABEL_18;
    }
    v11 = *(unsigned __int8 *)this;
    if ( (v11 & 1) != 0 )
    {
      if ( *((_QWORD *)this + 1) != 8 )
      {
LABEL_9:
        v12 = 0;
        goto LABEL_12;
      }
    }
    else if ( v11 >> 1 != 8 )
    {
      goto LABEL_9;
    }
    v12 = (unsigned int)std::string::compare(this, 0, -1, "<memory>", 8) == 0;
LABEL_12:
    v13 = (int)((double)v10 * 1.5) + 100;
    if ( ((unsigned int)v13 < 0x17D78400 || v12) && (v14 = RBX::Memory::reallocate(*((void **)this + 6), v13)) != 0 )
    {
      *((_DWORD *)this + 15) = v13;
      *((_QWORD *)this + 6) = v14;
    }
    else
    {
      *((_DWORD *)this + 14) = v9;
    }
    goto LABEL_17;
  }
}


// Address: 0x20fd2e0 | Name: _ZN3G3D12BinaryOutput7endBitsEv
void __fastcall G3D::BinaryOutput::endBits(G3D::BinaryOutput *this)
{
  int v1; // r15d
  int v2; // ebp
  char v3; // r14
  unsigned __int64 v4; // rax
  bool v5; // al
  int v6; // ebp
  void *v7; // rax

  if ( *((int *)this + 9) > 0 )
  {
    v1 = *((_DWORD *)this + 14);
    v2 = *((_DWORD *)this + 16) + 1;
    if ( v1 >= v2 )
      v2 = *((_DWORD *)this + 14);
    v3 = *((_BYTE *)this + 32);
    *((_DWORD *)this + 14) = v2;
    if ( v2 <= *((_DWORD *)this + 15) )
      goto LABEL_15;
    v4 = *(unsigned __int8 *)this;
    if ( (v4 & 1) != 0 )
    {
      if ( *((_QWORD *)this + 1) != 8 )
      {
LABEL_7:
        v5 = 0;
        goto LABEL_10;
      }
    }
    else if ( v4 >> 1 != 8 )
    {
      goto LABEL_7;
    }
    v5 = (unsigned int)std::string::compare(this, 0, -1, "<memory>", 8) == 0;
LABEL_10:
    v6 = (int)((double)v2 * 1.5) + 100;
    if ( ((unsigned int)v6 < 0x17D78400 || v5) && (v7 = RBX::Memory::reallocate(*((void **)this + 6), v6)) != 0 )
    {
      *((_DWORD *)this + 15) = v6;
      *((_QWORD *)this + 6) = v7;
    }
    else
    {
      *((_DWORD *)this + 14) = v1;
    }
LABEL_15:
    *(_BYTE *)(*((_QWORD *)this + 6) + (int)(*((_DWORD *)this + 16))++) = v3;
  }
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 7) = 0;
}


