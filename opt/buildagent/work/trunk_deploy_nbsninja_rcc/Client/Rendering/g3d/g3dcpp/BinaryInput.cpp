// Address: 0x20f5e00 | Name: _ZN3G3D11BinaryInput9readBool8ERNSt3__16vectorIbNS1_9allocatorIbEEEEl
void __fastcall G3D::BinaryInput::readBool8(G3D::BinaryInput *this, std::vector<bool> *out, G3D::int64 n)
{
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rsi

  std::vector<bool>::resize(out, (int)n, 0);
  if ( n > 0 )
  {
    v5 = *((_QWORD *)this + 10);
    v6 = *(_QWORD *)out;
    v7 = 0;
    do
    {
      v8 = *((_QWORD *)this + 11);
      v9 = 1LL << v7;
      *((_QWORD *)this + 11) = v8 + 1;
      v10 = (unsigned int)v7 >> 6;
      if ( *(_BYTE *)(v5 + v8) )
        v11 = *(_QWORD *)(v6 + 8 * v10) | v9;
      else
        v11 = *(_QWORD *)(v6 + 8 * v10) & ~v9;
      *(_QWORD *)(v6 + 8 * v10) = v11;
      ++v7;
    }
    while ( n != v7 );
  }
}


// Address: 0x20f5e80 | Name: _ZN3G3D11BinaryInput9readBool8ERNS_5ArrayIbLi10ELm32EEEl
void __fastcall G3D::BinaryInput::readBool8(G3D::BinaryInput *this, G3D::Array<bool,10,32> *out, G3D::int64 n)
{
  G3D::Array<bool,10,32ul>::resize(out, n, 1);
  memcpy(out->data, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), n);
  *((_QWORD *)this + 11) += n;
}


// Address: 0x20f5ec0 | Name: _ZN3G3D11BinaryInput9readBool8EPbl
void __fastcall G3D::BinaryInput::readBool8(G3D::BinaryInput *this, bool *out, G3D::int64 n)
{
  memcpy(out, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), n);
  *((_QWORD *)this + 11) += n;
}


// Address: 0x20f5ef0 | Name: _ZN3G3D11BinaryInput9readUInt8ERNSt3__16vectorIhNS1_9allocatorIhEEEEl
void __fastcall G3D::BinaryInput::readUInt8(G3D::BinaryInput *this, std::vector<unsigned char> *out, G3D::int64 n)
{
  char *v5; // rdi
  unsigned __int64 v6; // rcx

  v5 = *(char **)out;
  v6 = *((_QWORD *)out + 1) - *(_QWORD *)out;
  if ( (int)n <= v6 )
  {
    if ( (int)n < v6 )
      *((_QWORD *)out + 1) = &v5[(int)n];
  }
  else
  {
    std::vector<unsigned char>::__append(out, (int)n - v6);
    v5 = *(char **)out;
  }
  memcpy(v5, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), n);
  *((_QWORD *)this + 11) += n;
}


// Address: 0x20f5f50 | Name: _ZN3G3D11BinaryInput9readUInt8EPhl
void __fastcall G3D::BinaryInput::readUInt8(G3D::BinaryInput *this, G3D::uint8 *out, G3D::int64 n)
{
  memcpy(out, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), n);
  *((_QWORD *)this + 11) += n;
}


// Address: 0x20f5f80 | Name: _ZN3G3D11BinaryInput9readUInt8ERNS_5ArrayIhLi10ELm32EEEl
void __fastcall G3D::BinaryInput::readUInt8(G3D::BinaryInput *this, G3D::Array<unsigned char,10,32> *out, G3D::int64 n)
{
  G3D::Array<unsigned char,10,32ul>::resize(out, n, 1);
  memcpy(out->data, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), n);
  *((_QWORD *)this + 11) += n;
}


// Address: 0x20f5fc0 | Name: _ZN3G3D11BinaryInput8readInt8ERNSt3__16vectorIaNS1_9allocatorIaEEEEl
void __fastcall G3D::BinaryInput::readInt8(G3D::BinaryInput *this, std::vector<signed char> *out, G3D::int64 n)
{
  char *v5; // rdi
  unsigned __int64 v6; // rcx

  v5 = *(char **)out;
  v6 = *((_QWORD *)out + 1) - *(_QWORD *)out;
  if ( (int)n <= v6 )
  {
    if ( (int)n < v6 )
      *((_QWORD *)out + 1) = &v5[(int)n];
  }
  else
  {
    std::vector<signed char>::__append(out, (int)n - v6);
    v5 = *(char **)out;
  }
  memcpy(v5, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), n);
  *((_QWORD *)this + 11) += n;
}


// Address: 0x20f6020 | Name: _ZN3G3D11BinaryInput8readInt8EPal
void __fastcall G3D::BinaryInput::readInt8(G3D::BinaryInput *this, G3D::int8 *out, G3D::int64 n)
{
  memcpy(out, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), n);
  *((_QWORD *)this + 11) += n;
}


// Address: 0x20f6050 | Name: _ZN3G3D11BinaryInput8readInt8ERNS_5ArrayIaLi10ELm32EEEl
void __fastcall G3D::BinaryInput::readInt8(G3D::BinaryInput *this, G3D::Array<signed char,10,32> *out, G3D::int64 n)
{
  G3D::Array<signed char,10,32ul>::resize(out, n, 1);
  memcpy(out->data, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), n);
  *((_QWORD *)this + 11) += n;
}


// Address: 0x20f6090 | Name: _ZN3G3D11BinaryInput10readUInt16ERNSt3__16vectorItNS1_9allocatorItEEEEl
void __fastcall G3D::BinaryInput::readUInt16(G3D::BinaryInput *this, std::vector<unsigned short> *out, G3D::int64 n)
{
  char *v5; // rdi
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  G3D::int64 v9; // r9
  __int64 v10; // rsi
  size_t v11; // r14
  G3D::int64 v12; // r14
  __int64 v13; // rax

  v5 = *(char **)out;
  v6 = (__int64)(*((_QWORD *)out + 1) - *(_QWORD *)out) >> 1;
  if ( (int)n <= v6 )
  {
    if ( (int)n < v6 )
      *((_QWORD *)out + 1) = &v5[2 * (int)n];
    if ( !*((_BYTE *)this + 40) )
      goto LABEL_10;
  }
  else
  {
    std::vector<unsigned short>::__append(out, (int)n - v6);
    v5 = *(char **)out;
    if ( !*((_BYTE *)this + 40) )
    {
LABEL_10:
      v11 = 2 * n;
      memcpy(v5, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v11);
      *((_QWORD *)this + 11) += v11;
      return;
    }
  }
  if ( n <= 0 )
    return;
  v7 = *((_QWORD *)this + 10);
  v8 = *((_QWORD *)this + 11);
  v9 = n & 1;
  if ( n == 1 )
  {
    v10 = 0;
LABEL_14:
    *((_QWORD *)this + 11) = v8 + 2;
    *(_WORD *)&v5[2 * v10] = __ROL2__(*(_WORD *)(v7 + v8), 8);
    return;
  }
  v12 = n - v9;
  v13 = 0;
  v10 = 0;
  do
  {
    *((_QWORD *)this + 11) = v8 + v13 + 2;
    *(_WORD *)&v5[v13] = __ROL2__(*(_WORD *)(v7 + v8 + v13), 8);
    *((_QWORD *)this + 11) = v8 + v13 + 4;
    *(_WORD *)&v5[v13 + 2] = __ROL2__(*(_WORD *)(v7 + v8 + 3 + v13 - 1), 8);
    v10 += 2;
    v13 += 4;
  }
  while ( v12 != v10 );
  v8 += v13;
  if ( v9 )
    goto LABEL_14;
}


// Address: 0x20f61b0 | Name: _ZN3G3D11BinaryInput10readUInt16EPtl
void __fastcall G3D::BinaryInput::readUInt16(G3D::BinaryInput *this, G3D::uint16 *out, G3D::int64 n)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rdi
  G3D::int64 v7; // r14
  unsigned __int64 v8; // rax

  if ( !*((_BYTE *)this + 40) )
  {
    v7 = 2 * n;
    memcpy(out, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), 2 * n);
    *((_QWORD *)this + 11) += v7;
    return;
  }
  if ( n <= 0 )
    return;
  v4 = *((_QWORD *)this + 10);
  v5 = *((_QWORD *)this + 11);
  if ( n == 1 )
  {
    v6 = 0;
LABEL_9:
    *((_QWORD *)this + 11) = v5 + 2;
    out[v6] = __ROL2__(*(_WORD *)(v4 + v5), 8);
    return;
  }
  v8 = 0;
  v6 = 0;
  do
  {
    *((_QWORD *)this + 11) = v5 + v8 + 2;
    out[v8 / 2] = __ROL2__(*(_WORD *)(v4 + v5 + v8), 8);
    *((_QWORD *)this + 11) = v5 + v8 + 4;
    out[v8 / 2 + 1] = __ROL2__(*(_WORD *)(v4 + v5 + 3 + v8 - 1), 8);
    v6 += 2;
    v8 += 4LL;
  }
  while ( n - (n & 1) != v6 );
  v5 += v8;
  if ( (n & 1) != 0 )
    goto LABEL_9;
}


// Address: 0x20f6290 | Name: _ZN3G3D11BinaryInput10readUInt16ERNS_5ArrayItLi10ELm32EEEl
void __fastcall G3D::BinaryInput::readUInt16(
        G3D::BinaryInput *this,
        G3D::Array<unsigned short,10,32> *out,
        G3D::int64 n)
{
  unsigned __int16 *data; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  G3D::int64 v8; // r9
  __int64 v9; // rsi
  size_t v10; // r14
  G3D::int64 v11; // r14
  unsigned __int64 v12; // rax

  G3D::Array<unsigned short,10,32ul>::resize(out, n, 1);
  data = out->data;
  if ( !*((_BYTE *)this + 40) )
  {
    v10 = 2 * n;
    memcpy(data, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v10);
    *((_QWORD *)this + 11) += v10;
    return;
  }
  if ( n <= 0 )
    return;
  v6 = *((_QWORD *)this + 10);
  v7 = *((_QWORD *)this + 11);
  v8 = n & 1;
  if ( n == 1 )
  {
    v9 = 0;
LABEL_9:
    *((_QWORD *)this + 11) = v7 + 2;
    data[v9] = __ROL2__(*(_WORD *)(v6 + v7), 8);
    return;
  }
  v11 = n - v8;
  v12 = 0;
  v9 = 0;
  do
  {
    *((_QWORD *)this + 11) = v7 + v12 + 2;
    data[v12 / 2] = __ROL2__(*(_WORD *)(v6 + v7 + v12), 8);
    *((_QWORD *)this + 11) = v7 + v12 + 4;
    data[v12 / 2 + 1] = __ROL2__(*(_WORD *)(v6 + v7 + 3 + v12 - 1), 8);
    v9 += 2;
    v12 += 4LL;
  }
  while ( v11 != v9 );
  v7 += v12;
  if ( v8 )
    goto LABEL_9;
}


// Address: 0x20f6390 | Name: _ZN3G3D11BinaryInput9readInt16ERNSt3__16vectorIsNS1_9allocatorIsEEEEl
void __fastcall G3D::BinaryInput::readInt16(G3D::BinaryInput *this, std::vector<short> *out, G3D::int64 n)
{
  char *v5; // rdi
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  G3D::int64 v9; // r9
  __int64 v10; // rsi
  size_t v11; // r14
  G3D::int64 v12; // r14
  __int64 v13; // rax

  v5 = *(char **)out;
  v6 = (__int64)(*((_QWORD *)out + 1) - *(_QWORD *)out) >> 1;
  if ( (int)n <= v6 )
  {
    if ( (int)n < v6 )
      *((_QWORD *)out + 1) = &v5[2 * (int)n];
    if ( !*((_BYTE *)this + 40) )
      goto LABEL_10;
  }
  else
  {
    std::vector<short>::__append(out, (int)n - v6);
    v5 = *(char **)out;
    if ( !*((_BYTE *)this + 40) )
    {
LABEL_10:
      v11 = 2 * n;
      memcpy(v5, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v11);
      *((_QWORD *)this + 11) += v11;
      return;
    }
  }
  if ( n <= 0 )
    return;
  v7 = *((_QWORD *)this + 10);
  v8 = *((_QWORD *)this + 11);
  v9 = n & 1;
  if ( n == 1 )
  {
    v10 = 0;
LABEL_14:
    *((_QWORD *)this + 11) = v8 + 2;
    *(_WORD *)&v5[2 * v10] = __ROL2__(*(_WORD *)(v7 + v8), 8);
    return;
  }
  v12 = n - v9;
  v13 = 0;
  v10 = 0;
  do
  {
    *((_QWORD *)this + 11) = v8 + v13 + 2;
    *(_WORD *)&v5[v13] = __ROL2__(*(_WORD *)(v7 + v8 + v13), 8);
    *((_QWORD *)this + 11) = v8 + v13 + 4;
    *(_WORD *)&v5[v13 + 2] = __ROL2__(*(_WORD *)(v7 + v8 + 3 + v13 - 1), 8);
    v10 += 2;
    v13 += 4;
  }
  while ( v12 != v10 );
  v8 += v13;
  if ( v9 )
    goto LABEL_14;
}


// Address: 0x20f64b0 | Name: _ZN3G3D11BinaryInput9readInt16EPsl
void __fastcall G3D::BinaryInput::readInt16(G3D::BinaryInput *this, G3D::int16 *out, G3D::int64 n)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rdi
  G3D::int64 v7; // r14
  unsigned __int64 v8; // rax

  if ( !*((_BYTE *)this + 40) )
  {
    v7 = 2 * n;
    memcpy(out, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), 2 * n);
    *((_QWORD *)this + 11) += v7;
    return;
  }
  if ( n <= 0 )
    return;
  v4 = *((_QWORD *)this + 10);
  v5 = *((_QWORD *)this + 11);
  if ( n == 1 )
  {
    v6 = 0;
LABEL_9:
    *((_QWORD *)this + 11) = v5 + 2;
    out[v6] = __ROL2__(*(_WORD *)(v4 + v5), 8);
    return;
  }
  v8 = 0;
  v6 = 0;
  do
  {
    *((_QWORD *)this + 11) = v5 + v8 + 2;
    out[v8 / 2] = __ROL2__(*(_WORD *)(v4 + v5 + v8), 8);
    *((_QWORD *)this + 11) = v5 + v8 + 4;
    out[v8 / 2 + 1] = __ROL2__(*(_WORD *)(v4 + v5 + 3 + v8 - 1), 8);
    v6 += 2;
    v8 += 4LL;
  }
  while ( n - (n & 1) != v6 );
  v5 += v8;
  if ( (n & 1) != 0 )
    goto LABEL_9;
}


// Address: 0x20f6590 | Name: _ZN3G3D11BinaryInput9readInt16ERNS_5ArrayIsLi10ELm32EEEl
void __fastcall G3D::BinaryInput::readInt16(G3D::BinaryInput *this, G3D::Array<short,10,32> *out, G3D::int64 n)
{
  short *data; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  G3D::int64 v8; // r9
  __int64 v9; // rsi
  size_t v10; // r14
  G3D::int64 v11; // r14
  unsigned __int64 v12; // rax

  G3D::Array<short,10,32ul>::resize(out, n, 1);
  data = out->data;
  if ( !*((_BYTE *)this + 40) )
  {
    v10 = 2 * n;
    memcpy(data, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v10);
    *((_QWORD *)this + 11) += v10;
    return;
  }
  if ( n <= 0 )
    return;
  v6 = *((_QWORD *)this + 10);
  v7 = *((_QWORD *)this + 11);
  v8 = n & 1;
  if ( n == 1 )
  {
    v9 = 0;
LABEL_9:
    *((_QWORD *)this + 11) = v7 + 2;
    data[v9] = __ROL2__(*(_WORD *)(v6 + v7), 8);
    return;
  }
  v11 = n - v8;
  v12 = 0;
  v9 = 0;
  do
  {
    *((_QWORD *)this + 11) = v7 + v12 + 2;
    data[v12 / 2] = __ROL2__(*(_WORD *)(v6 + v7 + v12), 8);
    *((_QWORD *)this + 11) = v7 + v12 + 4;
    data[v12 / 2 + 1] = __ROL2__(*(_WORD *)(v6 + v7 + 3 + v12 - 1), 8);
    v9 += 2;
    v12 += 4LL;
  }
  while ( v11 != v9 );
  v7 += v12;
  if ( v8 )
    goto LABEL_9;
}


// Address: 0x20f6690 | Name: _ZN3G3D11BinaryInput10readUInt32ERNSt3__16vectorIjNS1_9allocatorIjEEEEl
void __fastcall G3D::BinaryInput::readUInt32(G3D::BinaryInput *this, std::vector<unsigned int> *out, G3D::int64 n)
{
  char *v5; // rdi
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  size_t v11; // r14

  v5 = *(char **)out;
  v6 = (__int64)(*((_QWORD *)out + 1) - *(_QWORD *)out) >> 2;
  if ( (int)n <= v6 )
  {
    if ( (int)n < v6 )
      *((_QWORD *)out + 1) = &v5[4 * (int)n];
    if ( !*((_BYTE *)this + 40) )
      goto LABEL_11;
  }
  else
  {
    std::vector<unsigned int>::__append(out, (int)n - v6);
    v5 = *(char **)out;
    if ( !*((_BYTE *)this + 40) )
    {
LABEL_11:
      v11 = 4 * n;
      memcpy(v5, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v11);
      *((_QWORD *)this + 11) += v11;
      return;
    }
  }
  if ( n > 0 )
  {
    v7 = *((_QWORD *)this + 11);
    v8 = v7 + *((_QWORD *)this + 10) + 3;
    v9 = v7 + 4;
    v10 = 0;
    do
    {
      *((_QWORD *)this + 11) = v9;
      *(_DWORD *)&v5[4 * v10] = _byteswap_ulong(*(_DWORD *)(v8 + 4 * v10 - 3));
      ++v10;
      v9 += 4;
    }
    while ( n != v10 );
  }
}


// Address: 0x20f6740 | Name: _ZN3G3D11BinaryInput10readUInt32EPjl
void __fastcall G3D::BinaryInput::readUInt32(G3D::BinaryInput *this, G3D::uint32 *out, G3D::int64 n)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  G3D::int64 v7; // r14

  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = *((_QWORD *)this + 10);
      v5 = *((_QWORD *)this + 11) + 4LL;
      v6 = 0;
      do
      {
        *((_QWORD *)this + 11) = v5;
        out[v6++] = _byteswap_ulong(*(_DWORD *)(v4 + v5 - 4));
        v5 += 4;
      }
      while ( n != v6 );
    }
  }
  else
  {
    v7 = 4 * n;
    memcpy(out, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), 4 * n);
    *((_QWORD *)this + 11) += v7;
  }
}


// Address: 0x20f67c0 | Name: _ZN3G3D11BinaryInput10readUInt32ERNS_5ArrayIjLi10ELm32EEEl
void __fastcall G3D::BinaryInput::readUInt32(G3D::BinaryInput *this, G3D::Array<unsigned int,10,32> *out, G3D::int64 n)
{
  unsigned int *data; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  size_t v10; // r14

  G3D::Array<unsigned int,10,32ul>::resize(out, n, 1);
  data = out->data;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v6 = *((_QWORD *)this + 11);
      v7 = v6 + *((_QWORD *)this + 10) + 3;
      v8 = v6 + 4;
      v9 = 0;
      do
      {
        *((_QWORD *)this + 11) = v8;
        data[v9] = _byteswap_ulong(*(_DWORD *)(v7 + 4 * v9 - 3));
        ++v9;
        v8 += 4;
      }
      while ( n != v9 );
    }
  }
  else
  {
    v10 = 4 * n;
    memcpy(data, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v10);
    *((_QWORD *)this + 11) += v10;
  }
}


// Address: 0x20f6850 | Name: _ZN3G3D11BinaryInput9readInt32ERNSt3__16vectorIiNS1_9allocatorIiEEEEl
void __fastcall G3D::BinaryInput::readInt32(G3D::BinaryInput *this, std::vector<int> *out, G3D::int64 n)
{
  char *v5; // rdi
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  size_t v11; // r14

  v5 = *(char **)out;
  v6 = (__int64)(*((_QWORD *)out + 1) - *(_QWORD *)out) >> 2;
  if ( (int)n <= v6 )
  {
    if ( (int)n < v6 )
      *((_QWORD *)out + 1) = &v5[4 * (int)n];
    if ( !*((_BYTE *)this + 40) )
      goto LABEL_11;
  }
  else
  {
    std::vector<int>::__append(out, (int)n - v6);
    v5 = *(char **)out;
    if ( !*((_BYTE *)this + 40) )
    {
LABEL_11:
      v11 = 4 * n;
      memcpy(v5, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v11);
      *((_QWORD *)this + 11) += v11;
      return;
    }
  }
  if ( n > 0 )
  {
    v7 = *((_QWORD *)this + 11);
    v8 = v7 + *((_QWORD *)this + 10) + 3;
    v9 = v7 + 4;
    v10 = 0;
    do
    {
      *((_QWORD *)this + 11) = v9;
      *(_DWORD *)&v5[4 * v10] = _byteswap_ulong(*(_DWORD *)(v8 + 4 * v10 - 3));
      ++v10;
      v9 += 4;
    }
    while ( n != v10 );
  }
}


// Address: 0x20f6900 | Name: _ZN3G3D11BinaryInput9readInt32EPil
void __fastcall G3D::BinaryInput::readInt32(G3D::BinaryInput *this, G3D::int32 *out, G3D::int64 n)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  G3D::int64 v7; // r14

  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = *((_QWORD *)this + 10);
      v5 = *((_QWORD *)this + 11) + 4LL;
      v6 = 0;
      do
      {
        *((_QWORD *)this + 11) = v5;
        out[v6++] = _byteswap_ulong(*(_DWORD *)(v4 + v5 - 4));
        v5 += 4;
      }
      while ( n != v6 );
    }
  }
  else
  {
    v7 = 4 * n;
    memcpy(out, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), 4 * n);
    *((_QWORD *)this + 11) += v7;
  }
}


// Address: 0x20f6980 | Name: _ZN3G3D11BinaryInput9readInt32ERNS_5ArrayIiLi10ELm32EEEl
void __fastcall G3D::BinaryInput::readInt32(G3D::BinaryInput *this, G3D::Array<int,10,32> *out, G3D::int64 n)
{
  int *data; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  size_t v10; // r14

  G3D::Array<int,10,32ul>::resize(out, n, 1);
  data = out->data;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v6 = *((_QWORD *)this + 11);
      v7 = v6 + *((_QWORD *)this + 10) + 3;
      v8 = v6 + 4;
      v9 = 0;
      do
      {
        *((_QWORD *)this + 11) = v8;
        data[v9] = _byteswap_ulong(*(_DWORD *)(v7 + 4 * v9 - 3));
        ++v9;
        v8 += 4;
      }
      while ( n != v9 );
    }
  }
  else
  {
    v10 = 4 * n;
    memcpy(data, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v10);
    *((_QWORD *)this + 11) += v10;
  }
}


// Address: 0x20f6a10 | Name: _ZN3G3D11BinaryInput10readUInt64ERNSt3__16vectorImNS1_9allocatorImEEEEl
void __fastcall G3D::BinaryInput::readUInt64(G3D::BinaryInput *this, std::vector<unsigned long> *out, G3D::int64 n)
{
  char *v4; // r13
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  size_t v7; // r15

  v4 = *(char **)out;
  v5 = (__int64)(*((_QWORD *)out + 1) - *(_QWORD *)out) >> 3;
  if ( (int)n <= v5 )
  {
    if ( (int)n < v5 )
      *((_QWORD *)out + 1) = &v4[8 * (int)n];
    if ( !*((_BYTE *)this + 40) )
      goto LABEL_11;
  }
  else
  {
    std::vector<unsigned long>::__append(out, (int)n - v5);
    v4 = *(char **)out;
    if ( !*((_BYTE *)this + 40) )
    {
LABEL_11:
      v7 = 8 * n;
      memcpy(v4, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v7);
      *((_QWORD *)this + 11) += v7;
      return;
    }
  }
  if ( n > 0 )
  {
    v6 = 0;
    do
      *(_QWORD *)&v4[8 * v6++] = G3D::BinaryInput::readUInt64(this);
    while ( n != v6 );
  }
}


// Address: 0x20f6ab0 | Name: _ZN3G3D11BinaryInput10readUInt64EPml
void __fastcall G3D::BinaryInput::readUInt64(G3D::BinaryInput *this, G3D::uint64 *out, G3D::int64 n)
{
  __int64 i; // rbx
  G3D::int64 v5; // r14

  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      for ( i = 0; i != n; ++i )
        out[i] = G3D::BinaryInput::readUInt64(this);
    }
  }
  else
  {
    v5 = 8 * n;
    memcpy(out, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), 8 * n);
    *((_QWORD *)this + 11) += v5;
  }
}


// Address: 0x20f6b20 | Name: _ZN3G3D11BinaryInput10readUInt64ERNS_5ArrayImLi10ELm32EEEl
void __fastcall G3D::BinaryInput::readUInt64(
        G3D::BinaryInput *this,
        G3D::Array<unsigned long,10,32> *out,
        G3D::int64 n)
{
  unsigned __int64 *data; // r12
  __int64 v5; // rbx
  size_t v6; // r15

  G3D::Array<unsigned long,10,32ul>::resize(out, n, 1);
  data = out->data;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v5 = 0;
      do
        data[v5++] = G3D::BinaryInput::readUInt64(this);
      while ( n != v5 );
    }
  }
  else
  {
    v6 = 8 * n;
    memcpy(out->data, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v6);
    *((_QWORD *)this + 11) += v6;
  }
}


// Address: 0x20f6ba0 | Name: _ZN3G3D11BinaryInput9readInt64ERNSt3__16vectorIlNS1_9allocatorIlEEEEl
void __fastcall G3D::BinaryInput::readInt64(G3D::BinaryInput *this, std::vector<long> *out, G3D::int64 n)
{
  char *v4; // r13
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  size_t v7; // r15

  v4 = *(char **)out;
  v5 = (__int64)(*((_QWORD *)out + 1) - *(_QWORD *)out) >> 3;
  if ( (int)n <= v5 )
  {
    if ( (int)n < v5 )
      *((_QWORD *)out + 1) = &v4[8 * (int)n];
    if ( !*((_BYTE *)this + 40) )
      goto LABEL_11;
  }
  else
  {
    std::vector<long>::__append(out, (int)n - v5);
    v4 = *(char **)out;
    if ( !*((_BYTE *)this + 40) )
    {
LABEL_11:
      v7 = 8 * n;
      memcpy(v4, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v7);
      *((_QWORD *)this + 11) += v7;
      return;
    }
  }
  if ( n > 0 )
  {
    v6 = 0;
    do
      *(_QWORD *)&v4[8 * v6++] = G3D::BinaryInput::readUInt64(this);
    while ( n != v6 );
  }
}


// Address: 0x20f6c40 | Name: _ZN3G3D11BinaryInput9readInt64EPll
void __fastcall G3D::BinaryInput::readInt64(G3D::BinaryInput *this, G3D::int64 *out, G3D::int64 n)
{
  __int64 i; // rbx
  G3D::int64 v5; // r14

  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      for ( i = 0; i != n; ++i )
        out[i] = G3D::BinaryInput::readUInt64(this);
    }
  }
  else
  {
    v5 = 8 * n;
    memcpy(out, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), 8 * n);
    *((_QWORD *)this + 11) += v5;
  }
}


// Address: 0x20f6cb0 | Name: _ZN3G3D11BinaryInput9readInt64ERNS_5ArrayIlLi10ELm32EEEl
void __fastcall G3D::BinaryInput::readInt64(G3D::BinaryInput *this, G3D::Array<long,10,32> *out, G3D::int64 n)
{
  __int64 *data; // r12
  __int64 v5; // rbx
  size_t v6; // r15

  G3D::Array<long,10,32ul>::resize(out, n, 1);
  data = out->data;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v5 = 0;
      do
        data[v5++] = G3D::BinaryInput::readUInt64(this);
      while ( n != v5 );
    }
  }
  else
  {
    v6 = 8 * n;
    memcpy(out->data, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v6);
    *((_QWORD *)this + 11) += v6;
  }
}


// Address: 0x20f6d30 | Name: _ZN3G3D11BinaryInput11readFloat32ERNSt3__16vectorIfNS1_9allocatorIfEEEEl
void __fastcall G3D::BinaryInput::readFloat32(G3D::BinaryInput *this, std::vector<float> *out, G3D::int64 n)
{
  char *v5; // rdi
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  size_t v11; // r14

  v5 = *(char **)out;
  v6 = (__int64)(*((_QWORD *)out + 1) - *(_QWORD *)out) >> 2;
  if ( (int)n <= v6 )
  {
    if ( (int)n < v6 )
      *((_QWORD *)out + 1) = &v5[4 * (int)n];
    if ( !*((_BYTE *)this + 40) )
      goto LABEL_11;
  }
  else
  {
    std::vector<float>::__append(out, (int)n - v6);
    v5 = *(char **)out;
    if ( !*((_BYTE *)this + 40) )
    {
LABEL_11:
      v11 = 4 * n;
      memcpy(v5, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v11);
      *((_QWORD *)this + 11) += v11;
      return;
    }
  }
  if ( n > 0 )
  {
    v7 = *((_QWORD *)this + 11);
    v8 = v7 + *((_QWORD *)this + 10) + 3;
    v9 = v7 + 4;
    v10 = 0;
    do
    {
      *((_QWORD *)this + 11) = v9;
      *(_DWORD *)&v5[4 * v10] = _byteswap_ulong(*(_DWORD *)(v8 + 4 * v10 - 3));
      ++v10;
      v9 += 4;
    }
    while ( n != v10 );
  }
}


// Address: 0x20f6de0 | Name: _ZN3G3D11BinaryInput11readFloat32EPfl
void __fastcall G3D::BinaryInput::readFloat32(G3D::BinaryInput *this, G3D::float32 *out, G3D::int64 n)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  G3D::int64 v7; // r14

  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v4 = *((_QWORD *)this + 10);
      v5 = *((_QWORD *)this + 11) + 4LL;
      v6 = 0;
      do
      {
        *((_QWORD *)this + 11) = v5;
        LODWORD(out[v6++]) = _byteswap_ulong(*(_DWORD *)(v4 + v5 - 4));
        v5 += 4;
      }
      while ( n != v6 );
    }
  }
  else
  {
    v7 = 4 * n;
    memcpy(out, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), 4 * n);
    *((_QWORD *)this + 11) += v7;
  }
}


// Address: 0x20f6e60 | Name: _ZN3G3D11BinaryInput11readFloat32ERNS_5ArrayIfLi10ELm32EEEl
void __fastcall G3D::BinaryInput::readFloat32(G3D::BinaryInput *this, G3D::Array<float,10,32> *out, G3D::int64 n)
{
  float *data; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  size_t v10; // r14

  G3D::Array<float,10,32ul>::resize(out, n, 1);
  data = out->data;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v6 = *((_QWORD *)this + 11);
      v7 = v6 + *((_QWORD *)this + 10) + 3;
      v8 = v6 + 4;
      v9 = 0;
      do
      {
        *((_QWORD *)this + 11) = v8;
        LODWORD(data[v9]) = _byteswap_ulong(*(_DWORD *)(v7 + 4 * v9 - 3));
        ++v9;
        v8 += 4;
      }
      while ( n != v9 );
    }
  }
  else
  {
    v10 = 4 * n;
    memcpy(data, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v10);
    *((_QWORD *)this + 11) += v10;
  }
}


// Address: 0x20f6ef0 | Name: _ZN3G3D11BinaryInput11readFloat64ERNSt3__16vectorIdNS1_9allocatorIdEEEEl
void __fastcall G3D::BinaryInput::readFloat64(G3D::BinaryInput *this, std::vector<double> *out, G3D::int64 n)
{
  char *v4; // r13
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  size_t v7; // r15

  v4 = *(char **)out;
  v5 = (__int64)(*((_QWORD *)out + 1) - *(_QWORD *)out) >> 3;
  if ( (int)n <= v5 )
  {
    if ( (int)n < v5 )
      *((_QWORD *)out + 1) = &v4[8 * (int)n];
    if ( !*((_BYTE *)this + 40) )
      goto LABEL_11;
  }
  else
  {
    std::vector<double>::__append(out, (int)n - v5);
    v4 = *(char **)out;
    if ( !*((_BYTE *)this + 40) )
    {
LABEL_11:
      v7 = 8 * n;
      memcpy(v4, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v7);
      *((_QWORD *)this + 11) += v7;
      return;
    }
  }
  if ( n > 0 )
  {
    v6 = 0;
    do
      *(_QWORD *)&v4[8 * v6++] = G3D::BinaryInput::readUInt64(this);
    while ( n != v6 );
  }
}


// Address: 0x20f6f90 | Name: _ZN3G3D11BinaryInput11readFloat64EPdl
void __fastcall G3D::BinaryInput::readFloat64(G3D::BinaryInput *this, G3D::float64 *out, G3D::int64 n)
{
  __int64 i; // rbx
  G3D::int64 v5; // r14

  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      for ( i = 0; i != n; ++i )
        *(_QWORD *)&out[i] = G3D::BinaryInput::readUInt64(this);
    }
  }
  else
  {
    v5 = 8 * n;
    memcpy(out, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), 8 * n);
    *((_QWORD *)this + 11) += v5;
  }
}


// Address: 0x20f7000 | Name: _ZN3G3D11BinaryInput11readFloat64ERNS_5ArrayIdLi10ELm32EEEl
void __fastcall G3D::BinaryInput::readFloat64(G3D::BinaryInput *this, G3D::Array<double,10,32> *out, G3D::int64 n)
{
  double *data; // r12
  __int64 v5; // rbx
  size_t v6; // r15

  G3D::Array<double,10,32ul>::resize(out, n, 1);
  data = out->data;
  if ( *((_BYTE *)this + 40) )
  {
    if ( n > 0 )
    {
      v5 = 0;
      do
        *(_QWORD *)&data[v5++] = G3D::BinaryInput::readUInt64(this);
      while ( n != v5 );
    }
  }
  else
  {
    v6 = 8 * n;
    memcpy(out->data, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), v6);
    *((_QWORD *)this + 11) += v6;
  }
}


// Address: 0x20f7080 | Name: _ZN3G3D11BinaryInput9readBytesEPvl
void __fastcall G3D::BinaryInput::readBytes(G3D::BinaryInput *this, void *bytes, G3D::int64 n)
{
  memcpy(bytes, (const void *)(*((_QWORD *)this + 11) + *((_QWORD *)this + 10)), n);
  *((_QWORD *)this + 11) += n;
}


// Address: 0x20f70b0 | Name: _ZN3G3D11BinaryInput10readUInt64Ev
G3D::uint64 __fastcall G3D::BinaryInput::readUInt64(G3D::BinaryInput *this)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rcx
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbx

  v1 = *((_QWORD *)this + 10);
  v2 = *((_QWORD *)this + 11);
  if ( *((_BYTE *)this + 40) )
  {
    LOBYTE(v3) = *(_BYTE *)(v1 + v2 + 7);
    LOBYTE(v4) = *(_BYTE *)(v1 + v2 + 6);
    LOBYTE(v5) = *(_BYTE *)(v1 + v2 + 5);
    LOBYTE(v6) = *(_BYTE *)(v1 + v2 + 4);
    LOBYTE(v7) = *(_BYTE *)(v1 + v2 + 3);
    LOBYTE(v8) = *(_BYTE *)(v1 + v2 + 2);
    LOBYTE(v9) = *(_BYTE *)(v1 + v2);
    LOBYTE(v1) = *(_BYTE *)(v1 + v2 + 1);
  }
  else
  {
    v3 = *(_QWORD *)(v1 + v2);
    v4 = v3 >> 8;
    v5 = v3 >> 16;
    v6 = v3 >> 24;
    v7 = HIDWORD(v3);
    v8 = v3 >> 40;
    v1 = HIWORD(v3);
    v9 = HIBYTE(v3);
  }
  *((_QWORD *)this + 11) = v2 + 8;
  return ((unsigned __int64)(unsigned __int8)v9 << 56)
       | ((unsigned __int64)(unsigned __int8)v1 << 48)
       | ((unsigned __int64)(unsigned __int8)v8 << 40)
       | ((unsigned __int64)(unsigned __int8)v7 << 32)
       | ((unsigned __int64)(unsigned __int8)v6 << 24)
       | ((unsigned __int64)(unsigned __int8)v5 << 16)
       | ((unsigned __int64)(unsigned __int8)v4 << 8)
       | (unsigned __int8)v3;
}


// Address: 0x20f7180 | Name: _ZN3G3D11BinaryInput14loadIntoMemoryEll
void __fastcall G3D::BinaryInput::loadIntoMemory(
        G3D::BinaryInput *this,
        G3D::int64 startPosition,
        G3D::int64 minLength)
{
  ;
}


// Address: 0x20f7190 | Name: _ZN3G3D11BinaryInput9setEndianENS_9G3DEndianE
void __fastcall G3D::BinaryInput::setEndian(G3D::BinaryInput *this, G3D::G3DEndian e)
{
  *((_DWORD *)this + 2) = e;
  *((_BYTE *)this + 40) = e != G3D::G3DEndian::G3D_LITTLE_ENDIAN;
}


// Address: 0x20f71a0 | Name: _ZN3G3D11BinaryInputC2EPKhlNS_9G3DEndianEbb
void __fastcall G3D::BinaryInput::BinaryInput(
        G3D::BinaryInput *this,
        const G3D::uint8 *data,
        G3D::int64 dataLen,
        G3D::G3DEndian dataEndian,
        bool compressed,
        bool copyMemory)
{
  unsigned __int32 v7; // eax
  void *v8; // rax
  void *v9; // rax
  __int64 v10; // rax
  _QWORD v11[4]; // [rsp+8h] [rbp-20h] BYREF

  *(_QWORD *)this = off_29A85A8;
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_BYTE *)this + 16) = 16;
  strcpy((char *)this + 17, "<memory>");
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 11) = 0;
  *(_OWORD *)((char *)this + 44) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 2) = dataEndian;
  *((_BYTE *)this + 40) = dataEndian != G3D::G3DEndian::G3D_LITTLE_ENDIAN;
  *((_BYTE *)this + 96) = copyMemory || compressed;
  if ( compressed )
  {
    if ( dataEndian == G3D::G3DEndian::G3D_LITTLE_ENDIAN )
      v7 = *(_DWORD *)data;
    else
      v7 = _byteswap_ulong(*(_DWORD *)data);
    *((_QWORD *)this + 8) = v7;
    v9 = RBX::Memory::allocate(v7);
    *((_QWORD *)this + 10) = v9;
    v11[0] = *((_QWORD *)this + 8);
    uncompress(v9, v11, data + 4, dataLen - 4);
    v10 = v11[0];
    *((_QWORD *)this + 8) = v11[0];
    *((_QWORD *)this + 9) = v10;
  }
  else
  {
    *((_QWORD *)this + 8) = dataLen;
    *((_QWORD *)this + 9) = dataLen;
    if ( copyMemory )
    {
      v8 = RBX::Memory::allocate(dataLen);
      *((_QWORD *)this + 10) = v8;
      memcpy(v8, data, dataLen);
    }
    else
    {
      *((_QWORD *)this + 10) = data;
    }
  }
}


// Address: 0x20f72d0 | Name: _ZN3G3D11BinaryInputC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_9G3DEndianEb
void __fastcall G3D::BinaryInput::BinaryInput(
        G3D::BinaryInput *this,
        const std::string *filename,
        G3D::G3DEndian fileEndian,
        bool compressed)
{
  *(_QWORD *)this = off_29A85A8;
  std::string::basic_string((char *)this + 16, filename);
  *(_OWORD *)((char *)this + 76) = 0;
  *(_OWORD *)((char *)this + 60) = 0;
  *(_OWORD *)((char *)this + 44) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_BYTE *)this + 96) = 1;
}


// Address: 0x20f7310 | Name: _ZN3G3D11BinaryInput10decompressEv
void __fastcall G3D::BinaryInput::decompress(G3D::BinaryInput *this)
{
  ;
}


// Address: 0x20f7320 | Name: _ZN3G3D11BinaryInputD2Ev
void __fastcall G3D::BinaryInput::~BinaryInput(G3D::BinaryInput *this)
{
  *(_QWORD *)this = off_29A85A8;
  if ( *((_BYTE *)this + 96) )
    RBX::Memory::deallocate(*((void **)this + 10));
  *((_QWORD *)this + 10) = 0;
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    operator delete(*((void **)this + 4));
}


// Address: 0x20f7380 | Name: _ZN3G3D11BinaryInputD0Ev
void __fastcall G3D::BinaryInput::~BinaryInput(G3D::BinaryInput *this)
{
  *(_QWORD *)this = off_29A85A8;
  if ( *((_BYTE *)this + 96) )
    RBX::Memory::deallocate(*((void **)this + 10));
  *((_QWORD *)this + 10) = 0;
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    operator delete(*((void **)this + 4));
  operator delete(this);
}


// Address: 0x20f7420 | Name: _ZN3G3D11BinaryInput17readStringNewlineEv
G3D::BinaryInput *__fastcall G3D::BinaryInput::readStringNewline(G3D::BinaryInput *this, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  int v4; // edx

  v2 = *(_QWORD *)(a2 + 80);
  v3 = *(_QWORD *)(a2 + 88);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *(_QWORD *)(a2 + 88) = v3 + 1;
  v4 = *(unsigned __int8 *)(v2 + v3 + 2);
  if ( (v4 == 13 || (_BYTE)v4 == 10) && v4 != *(char *)(v2 + v3) )
    *(_QWORD *)(a2 + 88) = v3 + 2;
  return this;
}


// Address: 0x20f7800 | Name: _ZN3G3D11BinaryInput9beginBitsEv
void __fastcall G3D::BinaryInput::beginBits(G3D::BinaryInput *this)
{
  __int64 v1; // rax
  __int64 v2; // rcx

  *((_DWORD *)this + 13) = 1;
  *((_DWORD *)this + 11) = 0;
  v1 = *((_QWORD *)this + 10);
  v2 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = v2 + 1;
  *((_DWORD *)this + 12) = *(unsigned __int8 *)(v1 + v2);
}


// Address: 0x20f7830 | Name: _ZN3G3D11BinaryInput8readBitsEi
G3D::uint32 __fastcall G3D::BinaryInput::readBits(G3D::BinaryInput *this, int numBits)
{
  int v2; // r8d
  int v3; // esi
  int v4; // ecx
  G3D::uint32 result; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // r9d

  if ( numBits <= 0 )
    return 0;
  v2 = *((_DWORD *)this + 11);
  v3 = numBits + 1;
  v4 = 0;
  result = 0;
  do
  {
    if ( v2 <= 7 )
    {
      v8 = *((_DWORD *)this + 12);
    }
    else
    {
      *((_DWORD *)this + 11) = 0;
      v6 = *((_QWORD *)this + 10);
      v7 = *((_QWORD *)this + 11);
      *((_QWORD *)this + 11) = v7 + 1;
      v8 = *(unsigned __int8 *)(v6 + v7);
      *((_DWORD *)this + 12) = v8;
      v2 = 0;
    }
    result |= (v8 & 1) << v4;
    *((_DWORD *)this + 12) = v8 >> 1;
    *((_DWORD *)this + 11) = ++v2;
    --v3;
    ++v4;
  }
  while ( v3 > 1 );
  return result;
}


// Address: 0x20f78a0 | Name: _ZN3G3D11BinaryInput7endBitsEv
void __fastcall G3D::BinaryInput::endBits(G3D::BinaryInput *this)
{
  if ( !*((_DWORD *)this + 11) )
    --*((_QWORD *)this + 11);
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 11) = 0;
}


