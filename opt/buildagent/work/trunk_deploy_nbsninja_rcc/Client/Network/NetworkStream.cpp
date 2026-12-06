// Address: 0xf34080 | Name: _ZN3RBX7Network13NetworkStreamC2Ev
void __fastcall RBX::Network::NetworkStream::NetworkStream(RBX::Network::NetworkStream *this)
{
  *((_BYTE *)this + 8) = 0;
  *(_QWORD *)this = off_287FE18;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), 0x100u);
  *((_QWORD *)this + 2) = *((_QWORD *)this + 3);
  *((_QWORD *)this + 6) = 0x10000000000LL;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 1;
}


// Address: 0xf34100 | Name: _ZN3RBX7Network13NetworkStreamC2Ej
void __fastcall RBX::Network::NetworkStream::NetworkStream(
        RBX::Network::NetworkStream *this,
        const unsigned int initialBytesToAllocate)
{
  __int64 v2; // rax

  *((_BYTE *)this + 8) = 0;
  *(_QWORD *)this = off_287FE18;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  if ( initialBytesToAllocate )
  {
    std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), initialBytesToAllocate);
    v2 = *((_QWORD *)this + 3);
  }
  else
  {
    v2 = 0;
  }
  *((_QWORD *)this + 2) = v2;
  *((_DWORD *)this + 13) = initialBytesToAllocate;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 1;
}


// Address: 0xf34180 | Name: _ZN3RBX7Network13NetworkStreamC2EPhjb
void __fastcall RBX::Network::NetworkStream::NetworkStream(
        RBX::Network::NetworkStream *this,
        unsigned __int8 *_data,
        const unsigned int lengthInBytes,
        bool copyData)
{
  *((_BYTE *)this + 8) = 0;
  *(_QWORD *)this = off_287FE18;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_DWORD *)this + 13) = lengthInBytes;
  *((_DWORD *)this + 12) = lengthInBytes;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = copyData;
  if ( copyData )
  {
    std::vector<unsigned char>::assign<unsigned char *>(
      (RBX::Network::NetworkStream *)((char *)this + 24),
      _data,
      &_data[lengthInBytes]);
    *((_QWORD *)this + 2) = *((_QWORD *)this + 3);
  }
  else
  {
    *((_QWORD *)this + 2) = _data;
  }
}


// Address: 0xf34200 | Name: _ZN3RBX7Network13NetworkStream21AddBytesAndReallocateEj
void __fastcall RBX::Network::NetworkStream::AddBytesAndReallocate(
        RBX::Network::NetworkStream *this,
        const uint32_t numberOfBytesToWrite)
{
  uint32_t v2; // ebp
  __int64 v3; // rax
  unsigned __int64 v4; // rcx

  v2 = *((_DWORD *)this + 12) + numberOfBytesToWrite;
  if ( v2 > *((_DWORD *)this + 13) )
  {
    v3 = *((_QWORD *)this + 3);
    v4 = *((_QWORD *)this + 4) - v3;
    if ( v4 >= v2 )
    {
      if ( v4 > v2 )
        *((_QWORD *)this + 4) = v3 + v2;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v2 - v4);
      v3 = *((_QWORD *)this + 3);
    }
    *((_DWORD *)this + 13) = v2;
    *((_QWORD *)this + 2) = v3;
  }
}


// Address: 0xf34250 | Name: _ZN3RBX7Network13NetworkStream12ReverseBytesEPKhPhj
void __fastcall RBX::Network::NetworkStream::ReverseBytes(
        const unsigned __int8 *inByteArray,
        unsigned __int8 *outByteArray,
        const unsigned int length)
{
  __int64 v3; // r8
  unsigned int v4; // r9d
  __int64 v5; // rcx
  __int64 v6; // r10
  unsigned int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned __int64 v11; // r11
  __int64 v12; // rcx
  __int64 v13; // rbx
  __m128i v14; // xmm1
  __m128i v15; // xmm2
  __m128i v16; // xmm1
  __m128i v17; // xmm2
  __int64 v18; // rax
  __m128i v19; // xmm0
  __m128i v20; // xmm1

  if ( !length )
    return;
  if ( length > 0x1F )
  {
    v9 = length - 1;
    v3 = 0;
    v4 = 0;
    if ( ((unsigned __int64)length - 1) >> 32 )
      goto LABEL_4;
    if ( &inByteArray[v9 + 1] <= outByteArray || &inByteArray[v9 + 1 - length] >= &outByteArray[length] )
    {
      v3 = length & 0xFFFFFFE0;
      if ( v3 == 32 )
      {
        v12 = 0;
      }
      else
      {
        v10 = length - 33;
        v11 = (((unsigned __int8)((unsigned __int64)(v3 - 32) >> 5) + 1) & 1) - (((unsigned __int64)(v3 - 32) >> 5) + 1);
        v12 = 0;
        do
        {
          v13 = v10 + 32;
          v14 = _mm_loadu_si128((const __m128i *)&inByteArray[v13 - 31]);
          v15 = _mm_loadu_si128((const __m128i *)&inByteArray[v13 - 15]);
          *(__m128i *)&outByteArray[v12] = _mm_packus_epi16(
                                             _mm_shufflehi_epi16(
                                               _mm_shufflelo_epi16(
                                                 _mm_shuffle_epi32(_mm_unpackhi_epi8(v15, (__m128i)0LL), 78),
                                                 27),
                                               27),
                                             _mm_shufflehi_epi16(
                                               _mm_shufflelo_epi16(
                                                 _mm_shuffle_epi32(_mm_unpacklo_epi8(v15, (__m128i)0LL), 78),
                                                 27),
                                               27));
          *(__m128i *)&outByteArray[v12 + 16] = _mm_packus_epi16(
                                                  _mm_shufflehi_epi16(
                                                    _mm_shufflelo_epi16(
                                                      _mm_shuffle_epi32(_mm_unpackhi_epi8(v14, (__m128i)0LL), 78),
                                                      27),
                                                    27),
                                                  _mm_shufflehi_epi16(
                                                    _mm_shufflelo_epi16(
                                                      _mm_shuffle_epi32(_mm_unpacklo_epi8(v14, (__m128i)0LL), 78),
                                                      27),
                                                    27));
          v16 = _mm_loadu_si128((const __m128i *)&inByteArray[v10 - 31]);
          v17 = _mm_loadu_si128((const __m128i *)&inByteArray[v10 - 15]);
          *(__m128i *)&outByteArray[v12 + 32] = _mm_packus_epi16(
                                                  _mm_shufflehi_epi16(
                                                    _mm_shufflelo_epi16(
                                                      _mm_shuffle_epi32(_mm_unpackhi_epi8(v17, (__m128i)0LL), 78),
                                                      27),
                                                    27),
                                                  _mm_shufflehi_epi16(
                                                    _mm_shufflelo_epi16(
                                                      _mm_shuffle_epi32(_mm_unpacklo_epi8(v17, (__m128i)0LL), 78),
                                                      27),
                                                    27));
          *(__m128i *)&outByteArray[v12 + 48] = _mm_packus_epi16(
                                                  _mm_shufflehi_epi16(
                                                    _mm_shufflelo_epi16(
                                                      _mm_shuffle_epi32(_mm_unpackhi_epi8(v16, (__m128i)0LL), 78),
                                                      27),
                                                    27),
                                                  _mm_shufflehi_epi16(
                                                    _mm_shufflelo_epi16(
                                                      _mm_shuffle_epi32(_mm_unpacklo_epi8(v16, (__m128i)0LL), 78),
                                                      27),
                                                    27));
          v12 += 64;
          v10 -= 64;
          v11 += 2LL;
        }
        while ( v11 );
        if ( (((unsigned __int8)((unsigned __int64)(v3 - 32) >> 5) + 1) & 1) == 0 )
        {
LABEL_18:
          v4 = length & 0xFFFFFFE0;
          if ( v3 == length )
            return;
          goto LABEL_4;
        }
      }
      v18 = length + ~(_DWORD)v12;
      v19 = _mm_loadu_si128((const __m128i *)&inByteArray[v18 - 31]);
      v20 = _mm_loadu_si128((const __m128i *)&inByteArray[v18 - 15]);
      *(__m128i *)&outByteArray[v12] = _mm_packus_epi16(
                                         _mm_shufflehi_epi16(
                                           _mm_shufflelo_epi16(
                                             _mm_shuffle_epi32(_mm_unpackhi_epi8(v20, (__m128i)0LL), 78),
                                             27),
                                           27),
                                         _mm_shufflehi_epi16(
                                           _mm_shufflelo_epi16(
                                             _mm_shuffle_epi32(_mm_unpacklo_epi8(v20, (__m128i)0LL), 78),
                                             27),
                                           27));
      *(__m128i *)&outByteArray[v12 + 16] = _mm_packus_epi16(
                                              _mm_shufflehi_epi16(
                                                _mm_shufflelo_epi16(
                                                  _mm_shuffle_epi32(_mm_unpackhi_epi8(v19, (__m128i)0LL), 78),
                                                  27),
                                                27),
                                              _mm_shufflehi_epi16(
                                                _mm_shufflelo_epi16(
                                                  _mm_shuffle_epi32(_mm_unpacklo_epi8(v19, (__m128i)0LL), 78),
                                                  27),
                                                27));
      goto LABEL_18;
    }
  }
  v3 = 0;
  v4 = 0;
LABEL_4:
  v5 = ~v3;
  if ( (length & 1) != 0 )
  {
    outByteArray[v3] = inByteArray[length + ~v4];
    v3 |= 1uLL;
    ++v4;
  }
  if ( length + v5 )
  {
    v6 = length - v3;
    v7 = length - 2 - v4;
    v8 = 0;
    do
    {
      outByteArray[v3 + v8] = inByteArray[v7 + 1];
      outByteArray[v3 + 1 + v8] = inByteArray[v7];
      v8 += 2;
      v7 -= 2;
    }
    while ( v6 != v8 );
  }
}


// Address: 0xf344e0 | Name: _ZN3RBX7Network13NetworkStream9ReadBytesEPhj
bool __fastcall RBX::Network::NetworkStream::ReadBytes(
        RBX::Network::NetworkStream *this,
        unsigned __int8 *inOutByteArray,
        uint32_t numberOfBytesToRead)
{
  __int64 v4; // rax

  v4 = *((unsigned int *)this + 14);
  if ( (unsigned int)v4 + numberOfBytesToRead > *((_DWORD *)this + 12) )
    return 0;
  memcpy(inOutByteArray, (const void *)(*((_QWORD *)this + 2) + v4), numberOfBytesToRead);
  *((_DWORD *)this + 14) += numberOfBytesToRead;
  return 1;
}


// Address: 0xf34520 | Name: _ZN3RBX7Network13NetworkStream4ReadEPcj
bool __fastcall RBX::Network::NetworkStream::Read(
        RBX::Network::NetworkStream *this,
        char *output,
        const unsigned int numberOfBytes)
{
  __int64 v4; // rax

  v4 = *((unsigned int *)this + 14);
  if ( (unsigned int)v4 + numberOfBytes > *((_DWORD *)this + 12) )
    return 0;
  memcpy(output, (const void *)(*((_QWORD *)this + 2) + v4), numberOfBytes);
  *((_DWORD *)this + 14) += numberOfBytes;
  return 1;
}


// Address: 0xf34560 | Name: _ZN3RBX7Network13NetworkStream5ResetEv
void __fastcall RBX::Network::NetworkStream::Reset(RBX::Network::NetworkStream *this)
{
  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 14) = 0;
}


// Address: 0xf34580 | Name: _ZN3RBX7Network13NetworkStream19SetWriteOffsetBytesEjb
void __fastcall RBX::Network::NetworkStream::SetWriteOffsetBytes(
        RBX::Network::NetworkStream *this,
        const uint32_t byteOffset,
        bool eraseDataToCurrentOffset)
{
  uint32_t v3; // eax
  bool v4; // zf
  bool v5; // cc
  uint32_t v6; // eax

  if ( eraseDataToCurrentOffset )
  {
    v3 = *((_DWORD *)this + 12);
    v4 = v3 == byteOffset;
    v5 = v3 <= byteOffset;
    v6 = v3 - byteOffset;
    if ( !v5 && !v4 )
      memset((void *)(*((_QWORD *)this + 2) + byteOffset), 0, v6);
  }
  *((_DWORD *)this + 12) = byteOffset;
}


// Address: 0xf345b0 | Name: _ZN3RBX7Network13NetworkStream18SetReadOffsetBytesEj
void __fastcall RBX::Network::NetworkStream::SetReadOffsetBytes(
        RBX::Network::NetworkStream *this,
        const uint32_t newReadOffset)
{
  *((_DWORD *)this + 14) = newReadOffset;
}


// Address: 0xf345c0 | Name: _ZN3RBX7Network13NetworkStream11IgnoreBytesEj
void __fastcall RBX::Network::NetworkStream::IgnoreBytes(
        RBX::Network::NetworkStream *this,
        const unsigned int numberOfBytes)
{
  *((_DWORD *)this + 14) += numberOfBytes;
}


// Address: 0xf345f0 | Name: _ZN3RBX7Network13NetworkStream15writeFromStreamERS1_j
void __fastcall RBX::Network::NetworkStream::writeFromStream(
        RBX::Network::NetworkStream *this,
        RBX::Network::NetworkStream *bitStream,
        uint32_t numberOfBytes)
{
  __int64 v4; // r13
  __int64 v5; // rax
  const void *v6; // r12
  unsigned int v7; // eax
  uint32_t v8; // ebp
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx

  v4 = *((int *)bitStream + 14);
  v5 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 16LL))(bitStream);
  if ( numberOfBytes )
  {
    v6 = (const void *)(v4 + v5);
    v7 = *((_DWORD *)this + 12);
    v8 = v7 + numberOfBytes;
    if ( v7 + numberOfBytes <= *((_DWORD *)this + 13) )
    {
      v9 = *((_QWORD *)this + 2);
    }
    else
    {
      v9 = *((_QWORD *)this + 3);
      v10 = *((_QWORD *)this + 4) - v9;
      if ( v10 >= v8 )
      {
        if ( v10 > v8 )
          *((_QWORD *)this + 4) = v9 + v8;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v8 - v10);
        v9 = *((_QWORD *)this + 3);
        v7 = *((_DWORD *)this + 12);
      }
      *((_DWORD *)this + 13) = v8;
      *((_QWORD *)this + 2) = v9;
    }
    memcpy((void *)(v9 + v7), v6, numberOfBytes);
    *((_DWORD *)this + 12) += numberOfBytes;
  }
  *((_DWORD *)bitStream + 14) = v4 + numberOfBytes;
}


// Address: 0xf34690 | Name: _ZN3RBX7Network13NetworkStream10writeBytesEPKvj
void __fastcall RBX::Network::NetworkStream::writeBytes(
        RBX::Network::NetworkStream *this,
        const void *inByteArray,
        uint32_t numberOfBytesToWrite)
{
  unsigned int v4; // eax
  uint32_t v5; // ebp
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx

  if ( numberOfBytesToWrite )
  {
    v4 = *((_DWORD *)this + 12);
    v5 = v4 + numberOfBytesToWrite;
    if ( v4 + numberOfBytesToWrite <= *((_DWORD *)this + 13) )
    {
      v6 = *((_QWORD *)this + 2);
    }
    else
    {
      v6 = *((_QWORD *)this + 3);
      v7 = *((_QWORD *)this + 4) - v6;
      if ( v7 >= v5 )
      {
        if ( v7 > v5 )
          *((_QWORD *)this + 4) = v6 + v5;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v5 - v7);
        v6 = *((_QWORD *)this + 3);
        v4 = *((_DWORD *)this + 12);
      }
      *((_DWORD *)this + 13) = v5;
      *((_QWORD *)this + 2) = v6;
    }
    memcpy((void *)(v6 + v4), inByteArray, numberOfBytesToWrite);
    *((_DWORD *)this + 12) += numberOfBytesToWrite;
  }
}


// Address: 0xf34710 | Name: _ZN3RBX7Network13NetworkStream14writeRakStringERKN6RakNet9RakStringE
void __fastcall RBX::Network::NetworkStream::writeRakString(
        RBX::Network::NetworkStream *this,
        const RakNet::RakString *value)
{
  unsigned __int16 Length; // r14
  unsigned int v3; // eax
  unsigned int v4; // r12d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned int v7; // eax
  char *c_str; // r15
  unsigned int v9; // ebp
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx

  Length = RakNet::RakString::GetLength(value);
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 2;
  if ( v3 + 2 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_WORD *)(v5 + v3) = __ROL2__(Length, 8);
  v7 = *((_DWORD *)this + 12) + 2;
  *((_DWORD *)this + 12) = v7;
  if ( Length )
  {
    c_str = value->sharedString->c_str;
    v9 = v7 + Length;
    if ( v9 <= *((_DWORD *)this + 13) )
    {
      v10 = *((_QWORD *)this + 2);
    }
    else
    {
      v10 = *((_QWORD *)this + 3);
      v11 = *((_QWORD *)this + 4) - v10;
      if ( v11 >= v9 )
      {
        if ( v11 > v9 )
          *((_QWORD *)this + 4) = v10 + v9;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v9 - v11);
        v10 = *((_QWORD *)this + 3);
        v7 = *((_DWORD *)this + 12);
      }
      *((_DWORD *)this + 13) = v9;
      *((_QWORD *)this + 2) = v10;
    }
    memcpy((void *)(v10 + v7), c_str, Length);
    *((_DWORD *)this + 12) += Length;
  }
}


// Address: 0xf34800 | Name: _ZN3RBX7Network13NetworkStream11writeStringERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Network::NetworkStream::writeString(RBX::Network::NetworkStream *this, const std::string *value)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rbx
  unsigned int v4; // eax
  unsigned int v5; // ebp
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned int v8; // eax
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  char *v11; // r14
  unsigned int v12; // ebp
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  _QWORD *exception; // r14
  _BYTE v16[16]; // [rsp+0h] [rbp-38h] BYREF

  v2 = *(unsigned __int8 *)value;
  if ( (v2 & 1) != 0 )
  {
    LODWORD(v3) = *((_DWORD *)value + 2);
    if ( dword_284B3A0 < (unsigned int)v3 )
    {
LABEL_25:
      exception = __cxa_allocate_exception(0x20u);
      RBX::format((RBX *)v16, "BitStream string write: String too long: %u", v3);
      *exception = off_287E9E8;
      std::string::basic_string(exception + 1, v16);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
        (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
    }
  }
  else
  {
    v3 = v2 >> 1;
    if ( dword_284B3A0 < (unsigned int)v3 )
      goto LABEL_25;
  }
  v4 = *((_DWORD *)this + 12);
  v5 = v4 + 4;
  if ( v4 + 4 <= *((_DWORD *)this + 13) )
  {
    v6 = *((_QWORD *)this + 2);
  }
  else
  {
    v6 = *((_QWORD *)this + 3);
    v7 = *((_QWORD *)this + 4) - v6;
    if ( v7 >= v5 )
    {
      if ( v7 > v5 )
        *((_QWORD *)this + 4) = v6 + v5;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v5 - v7);
      v6 = *((_QWORD *)this + 3);
      v4 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v5;
    *((_QWORD *)this + 2) = v6;
  }
  *(_DWORD *)(v6 + v4) = _byteswap_ulong(v3);
  v8 = *((_DWORD *)this + 12) + 4;
  *((_DWORD *)this + 12) = v8;
  v9 = *(unsigned __int8 *)value;
  if ( (v9 & 1) != 0 )
  {
    v10 = *((_QWORD *)value + 1);
    v11 = (char *)*((_QWORD *)value + 2);
    if ( !(_DWORD)v10 )
      return;
  }
  else
  {
    v11 = (char *)value + 1;
    v10 = v9 >> 1;
    if ( !(_DWORD)v10 )
      return;
  }
  v12 = v8 + v10;
  if ( v8 + (unsigned int)v10 <= *((_DWORD *)this + 13) )
  {
    v13 = *((_QWORD *)this + 2);
  }
  else
  {
    v13 = *((_QWORD *)this + 3);
    v14 = *((_QWORD *)this + 4) - v13;
    if ( v14 >= v12 )
    {
      if ( v14 > v12 )
        *((_QWORD *)this + 4) = v13 + v12;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v12 - v14);
      v13 = *((_QWORD *)this + 3);
      v8 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v12;
    *((_QWORD *)this + 2) = v13;
  }
  memcpy((void *)(v13 + v8), v11, (unsigned int)v10);
  *((_DWORD *)this + 12) += v10;
}


// Address: 0xf349c0 | Name: _ZN3RBX7Network13NetworkStream17writeBinaryStringERKNS_12BinaryStringE
void __fastcall RBX::Network::NetworkStream::writeBinaryString(
        RBX::Network::NetworkStream *this,
        const RBX::BinaryString *value)
{
  unsigned __int64 v2; // r14
  unsigned __int64 v3; // r14
  unsigned int v4; // eax
  unsigned int v5; // ebp
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned int v8; // eax
  char *v9; // r15
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  _QWORD *exception; // rbx
  _BYTE v14[16]; // [rsp+0h] [rbp-38h] BYREF

  v2 = *(unsigned __int8 *)value;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)value + 1);
    if ( dword_284B3A0 < (unsigned int)v3 )
    {
LABEL_25:
      exception = __cxa_allocate_exception(0x20u);
      RBX::format((RBX *)v14, "BitStream string write: BinaryString too long: %u", v3);
      *exception = off_287E9E8;
      std::string::basic_string(exception + 1, v14);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
        (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
    }
  }
  else
  {
    v3 = v2 >> 1;
    if ( dword_284B3A0 < (unsigned int)v3 )
      goto LABEL_25;
  }
  v4 = *((_DWORD *)this + 12);
  v5 = v4 + 4;
  if ( v4 + 4 <= *((_DWORD *)this + 13) )
  {
    v6 = *((_QWORD *)this + 2);
  }
  else
  {
    v6 = *((_QWORD *)this + 3);
    v7 = *((_QWORD *)this + 4) - v6;
    if ( v7 >= v5 )
    {
      if ( v7 > v5 )
        *((_QWORD *)this + 4) = v6 + v5;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v5 - v7);
      v6 = *((_QWORD *)this + 3);
      v4 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v5;
    *((_QWORD *)this + 2) = v6;
  }
  *(_DWORD *)(v6 + v4) = _byteswap_ulong(v3);
  v8 = *((_DWORD *)this + 12) + 4;
  *((_DWORD *)this + 12) = v8;
  if ( (*(_BYTE *)value & 1) != 0 )
  {
    v9 = (char *)*((_QWORD *)value + 2);
    if ( !(_DWORD)v3 )
      return;
  }
  else
  {
    v9 = (char *)value + 1;
    if ( !(_DWORD)v3 )
      return;
  }
  v10 = v8 + v3;
  if ( v8 + (unsigned int)v3 <= *((_DWORD *)this + 13) )
  {
    v11 = *((_QWORD *)this + 2);
  }
  else
  {
    v11 = *((_QWORD *)this + 3);
    v12 = *((_QWORD *)this + 4) - v11;
    if ( v12 >= v10 )
    {
      if ( v12 > v10 )
        *((_QWORD *)this + 4) = v11 + v10;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v10 - v12);
      v11 = *((_QWORD *)this + 3);
      v8 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v10;
    *((_QWORD *)this + 2) = v11;
  }
  memcpy((void *)(v11 + v8), v9, (unsigned int)v3);
  *((_DWORD *)this + 12) += v3;
}


// Address: 0xf34b80 | Name: _ZN3RBX7Network13NetworkStream9writeUDimERKNS_4UDimE
void __fastcall RBX::Network::NetworkStream::writeUDim(RBX::Network::NetworkStream *this, const RBX::UDim *value)
{
  float scale; // ebp
  unsigned int v3; // eax
  unsigned int v4; // r15d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  int v7; // ebp
  unsigned int v8; // eax
  G3D::int32 offset; // r14d
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx

  scale = value->scale;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 4;
  if ( v3 + 4 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_DWORD *)(v5 + v3) = _byteswap_ulong(LODWORD(scale));
  v7 = *((_DWORD *)this + 12);
  v8 = v7 + 4;
  *((_DWORD *)this + 12) = v7 + 4;
  offset = value->offset;
  v10 = v7 + 8;
  if ( v10 <= *((_DWORD *)this + 13) )
  {
    v11 = *((_QWORD *)this + 2);
  }
  else
  {
    v11 = *((_QWORD *)this + 3);
    v12 = *((_QWORD *)this + 4) - v11;
    if ( v12 >= v10 )
    {
      if ( v12 > v10 )
        *((_QWORD *)this + 4) = v11 + v10;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v10 - v12);
      v11 = *((_QWORD *)this + 3);
      v8 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v10;
    *((_QWORD *)this + 2) = v11;
  }
  *(_DWORD *)(v11 + v8) = _byteswap_ulong(offset);
  *((_DWORD *)this + 12) += 4;
}


// Address: 0xf34c50 | Name: _ZN3RBX7Network13NetworkStream10writeUDim2ERKNS_5UDim2E
void __fastcall RBX::Network::NetworkStream::writeUDim2(RBX::Network::NetworkStream *this, const RBX::UDim2 *value)
{
  RBX::Network::NetworkStream::writeUDim(this, &value->x);
  RBX::Network::NetworkStream::writeUDim(this, &value->y);
}


// Address: 0xf34c80 | Name: _ZN3RBX7Network13NetworkStream11writeRbxRayERKNS_6RbxRayE
void __fastcall RBX::Network::NetworkStream::writeRbxRay(RBX::Network::NetworkStream *this, const RBX::RbxRay *value)
{
  RBX::Network::NetworkStream::writeVector3(this, &value->m_origin);
  RBX::Network::NetworkStream::writeVector3(this, &value->m_direction);
}


// Address: 0xf34cb0 | Name: _ZN3RBX7Network13NetworkStream12writeVector3ERKN3G3D7Vector3E
void __fastcall RBX::Network::NetworkStream::writeVector3(RBX::Network::NetworkStream *this, const G3D::Vector3 *value)
{
  float x; // ebp
  unsigned int v3; // eax
  unsigned int v4; // r15d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  int v7; // ebp
  unsigned int v8; // eax
  float y; // r15d
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  int v13; // ebp
  unsigned int v14; // eax
  float z; // r14d
  unsigned int v16; // ebp
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx

  x = value->x;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 4;
  if ( v3 + 4 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_DWORD *)(v5 + v3) = _byteswap_ulong(LODWORD(x));
  v7 = *((_DWORD *)this + 12);
  v8 = v7 + 4;
  *((_DWORD *)this + 12) = v7 + 4;
  y = value->y;
  v10 = v7 + 8;
  if ( v10 <= *((_DWORD *)this + 13) )
  {
    v11 = *((_QWORD *)this + 2);
  }
  else
  {
    v11 = *((_QWORD *)this + 3);
    v12 = *((_QWORD *)this + 4) - v11;
    if ( v12 >= v10 )
    {
      if ( v12 > v10 )
        *((_QWORD *)this + 4) = v11 + v10;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v10 - v12);
      v11 = *((_QWORD *)this + 3);
      v8 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v10;
    *((_QWORD *)this + 2) = v11;
  }
  *(_DWORD *)(v11 + v8) = _byteswap_ulong(LODWORD(y));
  v13 = *((_DWORD *)this + 12);
  v14 = v13 + 4;
  *((_DWORD *)this + 12) = v13 + 4;
  z = value->z;
  v16 = v13 + 8;
  if ( v16 <= *((_DWORD *)this + 13) )
  {
    v17 = *((_QWORD *)this + 2);
  }
  else
  {
    v17 = *((_QWORD *)this + 3);
    v18 = *((_QWORD *)this + 4) - v17;
    if ( v18 >= v16 )
    {
      if ( v18 > v16 )
        *((_QWORD *)this + 4) = v17 + v16;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v16 - v18);
      v17 = *((_QWORD *)this + 3);
      v14 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v16;
    *((_QWORD *)this + 2) = v17;
  }
  *(_DWORD *)(v17 + v14) = _byteswap_ulong(LODWORD(z));
  *((_DWORD *)this + 12) += 4;
}


// Address: 0xf34de0 | Name: _ZN3RBX7Network13NetworkStream10writeFacesERKNS_5FacesE
void __fastcall RBX::Network::NetworkStream::writeFaces(RBX::Network::NetworkStream *this, const RBX::Faces *value)
{
  unsigned int normalIdMask; // ebp
  unsigned int v3; // eax
  unsigned int v4; // r14d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx

  normalIdMask = value->normalIdMask;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 4;
  if ( v3 + 4 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_DWORD *)(v5 + v3) = _byteswap_ulong(normalIdMask);
  *((_DWORD *)this + 12) += 4;
}


// Address: 0xf34e50 | Name: _ZN3RBX7Network13NetworkStream9writeAxesERKNS_4AxesE
void __fastcall RBX::Network::NetworkStream::writeAxes(RBX::Network::NetworkStream *this, const RBX::Axes *value)
{
  unsigned int axisMask; // ebp
  unsigned int v3; // eax
  unsigned int v4; // r14d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx

  axisMask = value->axisMask;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 4;
  if ( v3 + 4 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_DWORD *)(v5 + v3) = _byteswap_ulong(axisMask);
  *((_DWORD *)this + 12) += 4;
}


// Address: 0xf34ec0 | Name: _ZN3RBX7Network13NetworkStream11writeColor3ERKN3G3D6Color3E
void __fastcall RBX::Network::NetworkStream::writeColor3(RBX::Network::NetworkStream *this, const G3D::Color3 *value)
{
  float r; // ebp
  unsigned int v3; // eax
  unsigned int v4; // r15d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  int v7; // ebp
  unsigned int v8; // eax
  float g; // r15d
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  int v13; // ebp
  unsigned int v14; // eax
  float b; // r14d
  unsigned int v16; // ebp
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx

  r = value->r;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 4;
  if ( v3 + 4 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_DWORD *)(v5 + v3) = _byteswap_ulong(LODWORD(r));
  v7 = *((_DWORD *)this + 12);
  v8 = v7 + 4;
  *((_DWORD *)this + 12) = v7 + 4;
  g = value->g;
  v10 = v7 + 8;
  if ( v10 <= *((_DWORD *)this + 13) )
  {
    v11 = *((_QWORD *)this + 2);
  }
  else
  {
    v11 = *((_QWORD *)this + 3);
    v12 = *((_QWORD *)this + 4) - v11;
    if ( v12 >= v10 )
    {
      if ( v12 > v10 )
        *((_QWORD *)this + 4) = v11 + v10;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v10 - v12);
      v11 = *((_QWORD *)this + 3);
      v8 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v10;
    *((_QWORD *)this + 2) = v11;
  }
  *(_DWORD *)(v11 + v8) = _byteswap_ulong(LODWORD(g));
  v13 = *((_DWORD *)this + 12);
  v14 = v13 + 4;
  *((_DWORD *)this + 12) = v13 + 4;
  b = value->b;
  v16 = v13 + 8;
  if ( v16 <= *((_DWORD *)this + 13) )
  {
    v17 = *((_QWORD *)this + 2);
  }
  else
  {
    v17 = *((_QWORD *)this + 3);
    v18 = *((_QWORD *)this + 4) - v17;
    if ( v18 >= v16 )
    {
      if ( v18 > v16 )
        *((_QWORD *)this + 4) = v17 + v16;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v16 - v18);
      v17 = *((_QWORD *)this + 3);
      v14 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v16;
    *((_QWORD *)this + 2) = v17;
  }
  *(_DWORD *)(v17 + v14) = _byteswap_ulong(LODWORD(b));
  *((_DWORD *)this + 12) += 4;
}


// Address: 0xf34ff0 | Name: _ZN3RBX7Network13NetworkStream16writeColor3uint8ERKN3G3D11Color3uint8E
void __fastcall RBX::Network::NetworkStream::writeColor3uint8(
        RBX::Network::NetworkStream *this,
        const G3D::Color3uint8 *value)
{
  G3D::uint8 r; // r15
  unsigned int v3; // eax
  unsigned int v4; // ebp
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  int v7; // ebp
  unsigned int v8; // eax
  G3D::uint8 g; // r15
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  int v13; // ebp
  unsigned int v14; // eax
  G3D::uint8 b; // r14
  unsigned int v16; // ebp
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx

  r = value->r;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 1;
  if ( v3 + 1 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_BYTE *)(v5 + v3) = r;
  v7 = *((_DWORD *)this + 12);
  v8 = v7 + 1;
  *((_DWORD *)this + 12) = v7 + 1;
  g = value->g;
  v10 = v7 + 2;
  if ( v10 <= *((_DWORD *)this + 13) )
  {
    v11 = *((_QWORD *)this + 2);
  }
  else
  {
    v11 = *((_QWORD *)this + 3);
    v12 = *((_QWORD *)this + 4) - v11;
    if ( v12 >= v10 )
    {
      if ( v12 > v10 )
        *((_QWORD *)this + 4) = v11 + v10;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v10 - v12);
      v11 = *((_QWORD *)this + 3);
      v8 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v10;
    *((_QWORD *)this + 2) = v11;
  }
  *(_BYTE *)(v11 + v8) = g;
  v13 = *((_DWORD *)this + 12);
  v14 = v13 + 1;
  *((_DWORD *)this + 12) = v13 + 1;
  b = value->b;
  v16 = v13 + 2;
  if ( v16 <= *((_DWORD *)this + 13) )
  {
    v17 = *((_QWORD *)this + 2);
  }
  else
  {
    v17 = *((_QWORD *)this + 3);
    v18 = *((_QWORD *)this + 4) - v17;
    if ( v18 >= v16 )
    {
      if ( v18 > v16 )
        *((_QWORD *)this + 4) = v17 + v16;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v16 - v18);
      v17 = *((_QWORD *)this + 3);
      v14 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v16;
    *((_QWORD *)this + 2) = v17;
  }
  *(_BYTE *)(v17 + v14) = b;
  ++*((_DWORD *)this + 12);
}


// Address: 0xf35110 | Name: _ZN3RBX7Network13NetworkStream12writeVector2ERKN3G3D7Vector2E
void __fastcall RBX::Network::NetworkStream::writeVector2(RBX::Network::NetworkStream *this, const G3D::Vector2 *value)
{
  float x; // ebp
  unsigned int v3; // eax
  unsigned int v4; // r15d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  int v7; // ebp
  unsigned int v8; // eax
  float y; // r14d
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx

  x = value->x;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 4;
  if ( v3 + 4 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_DWORD *)(v5 + v3) = _byteswap_ulong(LODWORD(x));
  v7 = *((_DWORD *)this + 12);
  v8 = v7 + 4;
  *((_DWORD *)this + 12) = v7 + 4;
  y = value->y;
  v10 = v7 + 8;
  if ( v10 <= *((_DWORD *)this + 13) )
  {
    v11 = *((_QWORD *)this + 2);
  }
  else
  {
    v11 = *((_QWORD *)this + 3);
    v12 = *((_QWORD *)this + 4) - v11;
    if ( v12 >= v10 )
    {
      if ( v12 > v10 )
        *((_QWORD *)this + 4) = v11 + v10;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v10 - v12);
      v11 = *((_QWORD *)this + 3);
      v8 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v10;
    *((_QWORD *)this + 2) = v11;
  }
  *(_DWORD *)(v11 + v8) = _byteswap_ulong(LODWORD(y));
  *((_DWORD *)this + 12) += 4;
}


// Address: 0xf351e0 | Name: _ZN3RBX7Network13NetworkStream19writeStreamRegionIdERKNS_12StreamRegion2IdE
void __fastcall RBX::Network::NetworkStream::writeStreamRegionId(
        RBX::Network::NetworkStream *this,
        const RBX::StreamRegion::Id *value)
{
  int v2; // edx
  int v3; // ecx
  unsigned int *v4; // r12
  unsigned int v5; // eax
  unsigned int v6; // ebp
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned int v9; // eax
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  int v13; // ebp
  unsigned int v14; // eax
  unsigned int x; // r13d
  unsigned int v16; // ebp
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  int v19; // ebp
  unsigned int v20; // eax
  unsigned int y; // r13d
  unsigned int v22; // ebp
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  int v25; // ebp
  unsigned int v26; // eax
  unsigned int z; // r15d
  unsigned int v28; // ebp
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  int v31; // eax
  int v32; // ebp
  unsigned int v33; // eax
  char v34; // r13
  unsigned int v35; // ebp
  __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  int v38; // ebp
  unsigned int v39; // eax
  char v40; // r13
  unsigned int v41; // ebp
  __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  int v44; // ebp
  unsigned int v45; // eax
  char v46; // r15
  unsigned int v47; // ebp
  __int64 v48; // rcx
  unsigned __int64 v49; // rdx

  if ( value->internalValue.x > 127
    || (v2 = value->internalValue.y, v2 > 127)
    || (v3 = value->internalValue.z, v3 < -128)
    || v2 < -128
    || value->internalValue.x < -128
    || v3 > 127 )
  {
    v4 = (unsigned int *)((char *)this + 48);
    v9 = *((_DWORD *)this + 12);
    v10 = v9 + 1;
    if ( v9 + 1 <= *((_DWORD *)this + 13) )
    {
      v11 = *((_QWORD *)this + 2);
    }
    else
    {
      v11 = *((_QWORD *)this + 3);
      v12 = *((_QWORD *)this + 4) - v11;
      if ( v12 >= v10 )
      {
        if ( v12 > v10 )
          *((_QWORD *)this + 4) = v11 + v10;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v10 - v12);
        v11 = *((_QWORD *)this + 3);
        v9 = *v4;
      }
      *((_DWORD *)this + 13) = v10;
      *((_QWORD *)this + 2) = v11;
    }
    *(_BYTE *)(v11 + v9) = 1;
    v13 = *((_DWORD *)this + 12);
    v14 = v13 + 1;
    *((_DWORD *)this + 12) = v13 + 1;
    x = value->internalValue.x;
    v16 = v13 + 5;
    if ( v16 <= *((_DWORD *)this + 13) )
    {
      v17 = *((_QWORD *)this + 2);
    }
    else
    {
      v17 = *((_QWORD *)this + 3);
      v18 = *((_QWORD *)this + 4) - v17;
      if ( v18 >= v16 )
      {
        if ( v18 > v16 )
          *((_QWORD *)this + 4) = v17 + v16;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v16 - v18);
        v17 = *((_QWORD *)this + 3);
        v14 = *v4;
      }
      *((_DWORD *)this + 13) = v16;
      *((_QWORD *)this + 2) = v17;
    }
    *(_DWORD *)(v17 + v14) = _byteswap_ulong(x);
    v19 = *((_DWORD *)this + 12);
    v20 = v19 + 4;
    *((_DWORD *)this + 12) = v19 + 4;
    y = value->internalValue.y;
    v22 = v19 + 8;
    if ( v22 <= *((_DWORD *)this + 13) )
    {
      v23 = *((_QWORD *)this + 2);
    }
    else
    {
      v23 = *((_QWORD *)this + 3);
      v24 = *((_QWORD *)this + 4) - v23;
      if ( v24 >= v22 )
      {
        if ( v24 > v22 )
          *((_QWORD *)this + 4) = v23 + v22;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v22 - v24);
        v23 = *((_QWORD *)this + 3);
        v20 = *v4;
      }
      *((_DWORD *)this + 13) = v22;
      *((_QWORD *)this + 2) = v23;
    }
    *(_DWORD *)(v23 + v20) = _byteswap_ulong(y);
    v25 = *((_DWORD *)this + 12);
    v26 = v25 + 4;
    *((_DWORD *)this + 12) = v25 + 4;
    z = value->internalValue.z;
    v28 = v25 + 8;
    if ( v28 <= *((_DWORD *)this + 13) )
    {
      v29 = *((_QWORD *)this + 2);
    }
    else
    {
      v29 = *((_QWORD *)this + 3);
      v30 = *((_QWORD *)this + 4) - v29;
      if ( v30 >= v28 )
      {
        if ( v30 > v28 )
          *((_QWORD *)this + 4) = v29 + v28;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v28 - v30);
        v29 = *((_QWORD *)this + 3);
        v26 = *v4;
      }
      *((_DWORD *)this + 13) = v28;
      *((_QWORD *)this + 2) = v29;
    }
    *(_DWORD *)(v29 + v26) = _byteswap_ulong(z);
    v31 = 4;
  }
  else
  {
    v4 = (unsigned int *)((char *)this + 48);
    v5 = *((_DWORD *)this + 12);
    v6 = v5 + 1;
    if ( v5 + 1 <= *((_DWORD *)this + 13) )
    {
      v7 = *((_QWORD *)this + 2);
    }
    else
    {
      v7 = *((_QWORD *)this + 3);
      v8 = *((_QWORD *)this + 4) - v7;
      if ( v8 >= v6 )
      {
        if ( v8 > v6 )
          *((_QWORD *)this + 4) = v7 + v6;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v6 - v8);
        v7 = *((_QWORD *)this + 3);
        v5 = *v4;
      }
      *((_DWORD *)this + 13) = v6;
      *((_QWORD *)this + 2) = v7;
    }
    *(_BYTE *)(v7 + v5) = 0;
    v32 = *((_DWORD *)this + 12);
    v33 = v32 + 1;
    *((_DWORD *)this + 12) = v32 + 1;
    v34 = value->internalValue.x;
    v35 = v32 + 2;
    if ( v35 <= *((_DWORD *)this + 13) )
    {
      v36 = *((_QWORD *)this + 2);
    }
    else
    {
      v36 = *((_QWORD *)this + 3);
      v37 = *((_QWORD *)this + 4) - v36;
      if ( v37 >= v35 )
      {
        if ( v37 > v35 )
          *((_QWORD *)this + 4) = v36 + v35;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v35 - v37);
        v36 = *((_QWORD *)this + 3);
        v33 = *v4;
      }
      *((_DWORD *)this + 13) = v35;
      *((_QWORD *)this + 2) = v36;
    }
    *(_BYTE *)(v36 + v33) = v34;
    v38 = *((_DWORD *)this + 12);
    v39 = v38 + 1;
    *((_DWORD *)this + 12) = v38 + 1;
    v40 = value->internalValue.y;
    v41 = v38 + 2;
    if ( v41 <= *((_DWORD *)this + 13) )
    {
      v42 = *((_QWORD *)this + 2);
    }
    else
    {
      v42 = *((_QWORD *)this + 3);
      v43 = *((_QWORD *)this + 4) - v42;
      if ( v43 >= v41 )
      {
        if ( v43 > v41 )
          *((_QWORD *)this + 4) = v42 + v41;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v41 - v43);
        v42 = *((_QWORD *)this + 3);
        v39 = *v4;
      }
      *((_DWORD *)this + 13) = v41;
      *((_QWORD *)this + 2) = v42;
    }
    *(_BYTE *)(v42 + v39) = v40;
    v44 = *((_DWORD *)this + 12);
    v45 = v44 + 1;
    *((_DWORD *)this + 12) = v44 + 1;
    v46 = value->internalValue.z;
    v47 = v44 + 2;
    if ( v47 <= *((_DWORD *)this + 13) )
    {
      v48 = *((_QWORD *)this + 2);
    }
    else
    {
      v48 = *((_QWORD *)this + 3);
      v49 = *((_QWORD *)this + 4) - v48;
      if ( v49 >= v47 )
      {
        if ( v49 > v47 )
          *((_QWORD *)this + 4) = v48 + v47;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v47 - v49);
        v48 = *((_QWORD *)this + 3);
        v45 = *v4;
      }
      *((_DWORD *)this + 13) = v47;
      *((_QWORD *)this + 2) = v48;
    }
    *(_BYTE *)(v48 + v45) = v46;
    v31 = 1;
  }
  *v4 += v31;
}


// Address: 0xf35520 | Name: _ZN3RBX7Network13NetworkStream17writeVector3int16ERKN3G3D12Vector3int16E
void __fastcall RBX::Network::NetworkStream::writeVector3int16(
        RBX::Network::NetworkStream *this,
        const G3D::Vector3int16 *value)
{
  G3D::int16 x; // bp
  unsigned int v3; // eax
  unsigned int v4; // r15d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  int v7; // ebp
  unsigned int v8; // eax
  G3D::int16 y; // r15
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  int v13; // ebp
  unsigned int v14; // eax
  G3D::int16 z; // r14
  unsigned int v16; // ebp
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx

  x = value->x;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 2;
  if ( v3 + 2 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_WORD *)(v5 + v3) = __ROL2__(x, 8);
  v7 = *((_DWORD *)this + 12);
  v8 = v7 + 2;
  *((_DWORD *)this + 12) = v7 + 2;
  y = value->y;
  v10 = v7 + 4;
  if ( v10 <= *((_DWORD *)this + 13) )
  {
    v11 = *((_QWORD *)this + 2);
  }
  else
  {
    v11 = *((_QWORD *)this + 3);
    v12 = *((_QWORD *)this + 4) - v11;
    if ( v12 >= v10 )
    {
      if ( v12 > v10 )
        *((_QWORD *)this + 4) = v11 + v10;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v10 - v12);
      v11 = *((_QWORD *)this + 3);
      v8 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v10;
    *((_QWORD *)this + 2) = v11;
  }
  *(_WORD *)(v11 + v8) = __ROL2__(y, 8);
  v13 = *((_DWORD *)this + 12);
  v14 = v13 + 2;
  *((_DWORD *)this + 12) = v13 + 2;
  z = value->z;
  v16 = v13 + 4;
  if ( v16 <= *((_DWORD *)this + 13) )
  {
    v17 = *((_QWORD *)this + 2);
  }
  else
  {
    v17 = *((_QWORD *)this + 3);
    v18 = *((_QWORD *)this + 4) - v17;
    if ( v18 >= v16 )
    {
      if ( v18 > v16 )
        *((_QWORD *)this + 4) = v17 + v16;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v16 - v18);
      v17 = *((_QWORD *)this + 3);
      v14 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v16;
    *((_QWORD *)this + 2) = v17;
  }
  *(_WORD *)(v17 + v14) = __ROL2__(z, 8);
  *((_DWORD *)this + 12) += 2;
}


// Address: 0xf35660 | Name: _ZN3RBX7Network13NetworkStream17writeVector2int16ERKN3G3D12Vector2int16E
void __fastcall RBX::Network::NetworkStream::writeVector2int16(
        RBX::Network::NetworkStream *this,
        const G3D::Vector2int16 *value)
{
  G3D::int16 x; // bp
  unsigned int v3; // eax
  unsigned int v4; // r15d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  int v7; // ebp
  unsigned int v8; // eax
  G3D::int16 y; // r14
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx

  x = value->x;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 2;
  if ( v3 + 2 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_WORD *)(v5 + v3) = __ROL2__(x, 8);
  v7 = *((_DWORD *)this + 12);
  v8 = v7 + 2;
  *((_DWORD *)this + 12) = v7 + 2;
  y = value->y;
  v10 = v7 + 4;
  if ( v10 <= *((_DWORD *)this + 13) )
  {
    v11 = *((_QWORD *)this + 2);
  }
  else
  {
    v11 = *((_QWORD *)this + 3);
    v12 = *((_QWORD *)this + 4) - v11;
    if ( v12 >= v10 )
    {
      if ( v12 > v10 )
        *((_QWORD *)this + 4) = v11 + v10;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v10 - v12);
      v11 = *((_QWORD *)this + 3);
      v8 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v10;
    *((_QWORD *)this + 2) = v11;
  }
  *(_WORD *)(v11 + v8) = __ROL2__(y, 8);
  *((_DWORD *)this + 12) += 2;
}


// Address: 0xf35740 | Name: _ZN3RBX7Network13NetworkStream13writeVelocityERKNS_8VelocityE
void __fastcall RBX::Network::NetworkStream::writeVelocity(
        RBX::Network::NetworkStream *this,
        const RBX::Velocity *value)
{
  RBX::Network::NetworkStream::writeVector3(this, &value->linear);
  RBX::Network::NetworkStream::writeVector3(this, &value->rotational);
}


// Address: 0xf35770 | Name: _ZN3RBX7Network13NetworkStream20writeCoordinateFrameERKN3G3D15CoordinateFrameE
void __fastcall RBX::Network::NetworkStream::writeCoordinateFrame(
        RBX::Network::NetworkStream *this,
        const G3D::CoordinateFrame *cf_0)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __m128 v4; // xmm2
  __m128 v5; // xmm3
  unsigned int v6; // r15d
  unsigned int v7; // eax
  unsigned int v8; // ebp
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  int v11; // ebp
  unsigned int v12; // eax
  unsigned int v13; // r15d
  unsigned int v14; // ebp
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  int v17; // ebp
  unsigned int v18; // eax
  unsigned int v19; // r15d
  unsigned int v20; // ebp
  __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  int OrientId; // eax
  char v24; // bp
  unsigned int v25; // eax
  unsigned int v26; // r14d
  __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  unsigned int v29; // eax
  unsigned int v30; // ebp
  __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  RBX::Matrix3 matrix[2]; // [rsp+10h] [rbp-58h] BYREF

  v2 = *(_OWORD *)&cf_0->rotation.elt[0][0];
  v3 = *(_OWORD *)&cf_0->rotation.elt[1][1];
  *(_OWORD *)&matrix[0].elt[2][2] = *(_OWORD *)&cf_0->rotation.elt[2][2];
  *(_OWORD *)&matrix[0].elt[1][1] = v3;
  *(_OWORD *)&matrix[0].elt[0][0] = v2;
  if ( G3D::isFinite(*(float *)&v3) && G3D::isFinite(*(float *)&v3) && G3D::isFinite(*(float *)&v3) )
  {
    v4 = (__m128)0x49742400u;
    v4.m128_f32[0] = fminf(1000000.0, fmaxf(matrix[1].elt[0][0], -1000000.0));
    v5 = (__m128)0x49742400u;
    v5.m128_f32[0] = fminf(1000000.0, fmaxf(matrix[1].elt[0][1], -1000000.0));
    *(float *)&v3 = fminf(1000000.0, fmaxf(matrix[1].elt[0][2], -1000000.0));
    v6 = _mm_cvtsi128_si32((__m128i)v4);
    _mm_storel_ps((double *)&matrix[1], _mm_unpacklo_ps(v4, v5));
    LODWORD(matrix[1].elt[0][2]) = v3;
  }
  else
  {
    *(_QWORD *)&matrix[1].elt[0][0] = 0xC974240000000000LL;
    matrix[1].elt[0][2] = 0.0;
    v6 = 0;
  }
  v7 = *((_DWORD *)this + 12);
  v8 = v7 + 4;
  if ( v7 + 4 <= *((_DWORD *)this + 13) )
  {
    v9 = *((_QWORD *)this + 2);
  }
  else
  {
    v9 = *((_QWORD *)this + 3);
    v10 = *((_QWORD *)this + 4) - v9;
    if ( v10 >= v8 )
    {
      if ( v10 > v8 )
        *((_QWORD *)this + 4) = v9 + v8;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v8 - v10);
      v9 = *((_QWORD *)this + 3);
      v7 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v8;
    *((_QWORD *)this + 2) = v9;
  }
  *(_DWORD *)(v9 + v7) = _byteswap_ulong(v6);
  v11 = *((_DWORD *)this + 12);
  v12 = v11 + 4;
  *((_DWORD *)this + 12) = v11 + 4;
  v13 = LODWORD(matrix[1].elt[0][1]);
  v14 = v11 + 8;
  if ( v14 <= *((_DWORD *)this + 13) )
  {
    v15 = *((_QWORD *)this + 2);
  }
  else
  {
    v15 = *((_QWORD *)this + 3);
    v16 = *((_QWORD *)this + 4) - v15;
    if ( v16 >= v14 )
    {
      if ( v16 > v14 )
        *((_QWORD *)this + 4) = v15 + v14;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v14 - v16);
      v15 = *((_QWORD *)this + 3);
      v12 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v14;
    *((_QWORD *)this + 2) = v15;
  }
  *(_DWORD *)(v15 + v12) = _byteswap_ulong(v13);
  v17 = *((_DWORD *)this + 12);
  v18 = v17 + 4;
  *((_DWORD *)this + 12) = v17 + 4;
  v19 = LODWORD(matrix[1].elt[0][2]);
  v20 = v17 + 8;
  if ( v20 <= *((_DWORD *)this + 13) )
  {
    v21 = *((_QWORD *)this + 2);
  }
  else
  {
    v21 = *((_QWORD *)this + 3);
    v22 = *((_QWORD *)this + 4) - v21;
    if ( v22 >= v20 )
    {
      if ( v22 > v20 )
        *((_QWORD *)this + 4) = v21 + v20;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v20 - v22);
      v21 = *((_QWORD *)this + 3);
      v18 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v20;
    *((_QWORD *)this + 2) = v21;
  }
  *(_DWORD *)(v21 + v18) = _byteswap_ulong(v19);
  *((_DWORD *)this + 12) += 4;
  OrientId = RBX::Math::getOrientId(matrix, *(float *)&v3);
  if ( OrientId < 0 )
  {
    v29 = *((_DWORD *)this + 12);
    v30 = v29 + 1;
    if ( v29 + 1 <= *((_DWORD *)this + 13) )
    {
      v31 = *((_QWORD *)this + 2);
    }
    else
    {
      v31 = *((_QWORD *)this + 3);
      v32 = *((_QWORD *)this + 4) - v31;
      if ( v32 >= v30 )
      {
        if ( v32 > v30 )
          *((_QWORD *)this + 4) = v31 + v30;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v30 - v32);
        v31 = *((_QWORD *)this + 3);
        v29 = *((_DWORD *)this + 12);
      }
      *((_DWORD *)this + 13) = v30;
      *((_QWORD *)this + 2) = v31;
    }
    *(_BYTE *)(v31 + v29) = 0;
    ++*((_DWORD *)this + 12);
    RBX::Network::Compressor::writeRotation(this, &cf_0->rotation);
  }
  else
  {
    v24 = OrientId + 1;
    v25 = *((_DWORD *)this + 12);
    v26 = v25 + 1;
    if ( v25 + 1 <= *((_DWORD *)this + 13) )
    {
      v27 = *((_QWORD *)this + 2);
    }
    else
    {
      v27 = *((_QWORD *)this + 3);
      v28 = *((_QWORD *)this + 4) - v27;
      if ( v28 >= v26 )
      {
        if ( v28 > v26 )
          *((_QWORD *)this + 4) = v27 + v26;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v26 - v28);
        v27 = *((_QWORD *)this + 3);
        v25 = *((_DWORD *)this + 12);
      }
      *((_DWORD *)this + 13) = v26;
      *((_QWORD *)this + 2) = v27;
    }
    *(_BYTE *)(v27 + v25) = v24;
    ++*((_DWORD *)this + 12);
  }
}


// Address: 0xf35a40 | Name: _ZN3RBX7Network13NetworkStream15writeBrickColorERKNS_10BrickColorE
void __fastcall RBX::Network::NetworkStream::writeBrickColor(
        RBX::Network::NetworkStream *this,
        const RBX::BrickColor *value)
{
  __int16 number; // bp
  unsigned int v3; // eax
  unsigned int v4; // r14d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx

  number = value->number;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 2;
  if ( v3 + 2 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_WORD *)(v5 + v3) = __ROL2__(number, 8);
  *((_DWORD *)this + 12) += 2;
}


// Address: 0xf35ab0 | Name: _ZN3RBX7Network13NetworkStream26writeColorSequenceKeypointERKNS_21ColorSequenceKeypointE
void __fastcall RBX::Network::NetworkStream::writeColorSequenceKeypoint(
        RBX::Network::NetworkStream *this,
        const RBX::ColorSequenceKeypoint *value)
{
  float time; // ebp
  unsigned int v3; // eax
  unsigned int v4; // r15d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  float envelope; // ebp
  unsigned int v8; // eax
  unsigned int v9; // r14d
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx

  time = value->time;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 4;
  if ( v3 + 4 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_DWORD *)(v5 + v3) = _byteswap_ulong(LODWORD(time));
  *((_DWORD *)this + 12) += 4;
  RBX::Network::NetworkStream::writeColor3(this, &value->value);
  envelope = value->envelope;
  v8 = *((_DWORD *)this + 12);
  v9 = v8 + 4;
  if ( v8 + 4 <= *((_DWORD *)this + 13) )
  {
    v10 = *((_QWORD *)this + 2);
  }
  else
  {
    v10 = *((_QWORD *)this + 3);
    v11 = *((_QWORD *)this + 4) - v10;
    if ( v11 >= v9 )
    {
      if ( v11 > v9 )
        *((_QWORD *)this + 4) = v10 + v9;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v9 - v11);
      v10 = *((_QWORD *)this + 3);
      v8 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v9;
    *((_QWORD *)this + 2) = v10;
  }
  *(_DWORD *)(v10 + v8) = _byteswap_ulong(LODWORD(envelope));
  *((_DWORD *)this + 12) += 4;
}


// Address: 0xf35b90 | Name: _ZN3RBX7Network13NetworkStream18writeSystemAddressERKNS_13SystemAddressE
void __fastcall RBX::Network::NetworkStream::writeSystemAddress(
        RBX::Network::NetworkStream *this,
        const RBX::SystemAddress *value)
{
  unsigned int binaryAddress; // ebp
  unsigned int v3; // eax
  unsigned int v4; // r15d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  int v7; // ebp
  unsigned int v8; // eax
  unsigned __int16 port; // r14
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx

  binaryAddress = value->binaryAddress;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 4;
  if ( v3 + 4 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_DWORD *)(v5 + v3) = _byteswap_ulong(binaryAddress);
  v7 = *((_DWORD *)this + 12);
  v8 = v7 + 4;
  *((_DWORD *)this + 12) = v7 + 4;
  port = value->port;
  v10 = v7 + 6;
  if ( v10 <= *((_DWORD *)this + 13) )
  {
    v11 = *((_QWORD *)this + 2);
  }
  else
  {
    v11 = *((_QWORD *)this + 3);
    v12 = *((_QWORD *)this + 4) - v11;
    if ( v12 >= v10 )
    {
      if ( v12 > v10 )
        *((_QWORD *)this + 4) = v11 + v10;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v10 - v12);
      v11 = *((_QWORD *)this + 3);
      v8 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v10;
    *((_QWORD *)this + 2) = v11;
  }
  *(_WORD *)(v11 + v8) = __ROL2__(port, 8);
  *((_DWORD *)this + 12) += 2;
}


// Address: 0xf35c60 | Name: _ZN3RBX7Network13NetworkStream19writeNumberSequenceERKNS_14NumberSequenceE
void __fastcall RBX::Network::NetworkStream::writeNumberSequence(
        RBX::Network::NetworkStream *this,
        const RBX::NumberSequence *value)
{
  unsigned int v2; // ebp
  unsigned int v3; // eax
  unsigned int v4; // r15d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rbp
  __int64 v9; // rbp
  __int64 v10; // rbx

  v2 = -1431655765 * ((*((_QWORD *)value + 1) - *(_QWORD *)value) >> 2);
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 4;
  if ( v3 + 4 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_DWORD *)(v5 + v3) = _byteswap_ulong(v2);
  *((_DWORD *)this + 12) += 4;
  v7 = -1431655765 * ((__int64)(*((_QWORD *)value + 1) - *(_QWORD *)value) >> 2);
  if ( v7 > 0 )
  {
    v8 = (unsigned int)v7;
    RBX::Network::NetworkStream::writeNumberSequenceKeypoint(this, *(const RBX::NumberSequenceKeypoint **)value);
    if ( v8 != 1 )
    {
      v9 = v8 - 1;
      v10 = 12;
      do
      {
        RBX::Network::NetworkStream::writeNumberSequenceKeypoint(
          this,
          (const RBX::NumberSequenceKeypoint *)(v10 + *(_QWORD *)value));
        v10 += 12;
        --v9;
      }
      while ( v9 );
    }
  }
}


// Address: 0xf35d50 | Name: _ZN3RBX7Network13NetworkStream27writeNumberSequenceKeypointERKNS_22NumberSequenceKeypointE
void __fastcall RBX::Network::NetworkStream::writeNumberSequenceKeypoint(
        RBX::Network::NetworkStream *this,
        const RBX::NumberSequenceKeypoint *value)
{
  float time; // ebp
  unsigned int v3; // eax
  unsigned int v4; // r15d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  int v7; // ebp
  unsigned int v8; // eax
  float v9; // r15d
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  int v13; // ebp
  unsigned int v14; // eax
  float envelope; // r14d
  unsigned int v16; // ebp
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx

  time = value->time;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 4;
  if ( v3 + 4 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_DWORD *)(v5 + v3) = _byteswap_ulong(LODWORD(time));
  v7 = *((_DWORD *)this + 12);
  v8 = v7 + 4;
  *((_DWORD *)this + 12) = v7 + 4;
  v9 = value->value;
  v10 = v7 + 8;
  if ( v10 <= *((_DWORD *)this + 13) )
  {
    v11 = *((_QWORD *)this + 2);
  }
  else
  {
    v11 = *((_QWORD *)this + 3);
    v12 = *((_QWORD *)this + 4) - v11;
    if ( v12 >= v10 )
    {
      if ( v12 > v10 )
        *((_QWORD *)this + 4) = v11 + v10;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v10 - v12);
      v11 = *((_QWORD *)this + 3);
      v8 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v10;
    *((_QWORD *)this + 2) = v11;
  }
  *(_DWORD *)(v11 + v8) = _byteswap_ulong(LODWORD(v9));
  v13 = *((_DWORD *)this + 12);
  v14 = v13 + 4;
  *((_DWORD *)this + 12) = v13 + 4;
  envelope = value->envelope;
  v16 = v13 + 8;
  if ( v16 <= *((_DWORD *)this + 13) )
  {
    v17 = *((_QWORD *)this + 2);
  }
  else
  {
    v17 = *((_QWORD *)this + 3);
    v18 = *((_QWORD *)this + 4) - v17;
    if ( v18 >= v16 )
    {
      if ( v18 > v16 )
        *((_QWORD *)this + 4) = v17 + v16;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v16 - v18);
      v17 = *((_QWORD *)this + 3);
      v14 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v16;
    *((_QWORD *)this + 2) = v17;
  }
  *(_DWORD *)(v17 + v14) = _byteswap_ulong(LODWORD(envelope));
  *((_DWORD *)this + 12) += 4;
}


// Address: 0xf35e80 | Name: _ZN3RBX7Network13NetworkStream16writeNumberRangeERKNS_11NumberRangeE
void __fastcall RBX::Network::NetworkStream::writeNumberRange(
        RBX::Network::NetworkStream *this,
        const RBX::NumberRange *value)
{
  float min; // ebp
  unsigned int v3; // eax
  unsigned int v4; // r15d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  int v7; // ebp
  unsigned int v8; // eax
  float max; // r14d
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx

  min = value->min;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 4;
  if ( v3 + 4 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_DWORD *)(v5 + v3) = _byteswap_ulong(LODWORD(min));
  v7 = *((_DWORD *)this + 12);
  v8 = v7 + 4;
  *((_DWORD *)this + 12) = v7 + 4;
  max = value->max;
  v10 = v7 + 8;
  if ( v10 <= *((_DWORD *)this + 13) )
  {
    v11 = *((_QWORD *)this + 2);
  }
  else
  {
    v11 = *((_QWORD *)this + 3);
    v12 = *((_QWORD *)this + 4) - v11;
    if ( v12 >= v10 )
    {
      if ( v12 > v10 )
        *((_QWORD *)this + 4) = v11 + v10;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v10 - v12);
      v11 = *((_QWORD *)this + 3);
      v8 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v10;
    *((_QWORD *)this + 2) = v11;
  }
  *(_DWORD *)(v11 + v8) = _byteswap_ulong(LODWORD(max));
  *((_DWORD *)this + 12) += 4;
}


// Address: 0xf35f50 | Name: _ZN3RBX7Network13NetworkStream18writeColorSequenceERKNS_13ColorSequenceE
void __fastcall RBX::Network::NetworkStream::writeColorSequence(
        RBX::Network::NetworkStream *this,
        const RBX::ColorSequence *value)
{
  unsigned int v2; // ebp
  unsigned int v3; // eax
  unsigned int v4; // r15d
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rbp
  __int64 v9; // rbp
  __int64 v10; // rbx

  v2 = -858993459 * ((*((_QWORD *)value + 1) - *(_QWORD *)value) >> 2);
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 4;
  if ( v3 + 4 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_DWORD *)(v5 + v3) = _byteswap_ulong(v2);
  *((_DWORD *)this + 12) += 4;
  v7 = -858993459 * ((__int64)(*((_QWORD *)value + 1) - *(_QWORD *)value) >> 2);
  if ( v7 > 0 )
  {
    v8 = (unsigned int)v7;
    RBX::Network::NetworkStream::writeColorSequenceKeypoint(this, *(const RBX::ColorSequenceKeypoint **)value);
    if ( v8 != 1 )
    {
      v9 = v8 - 1;
      v10 = 20;
      do
      {
        RBX::Network::NetworkStream::writeColorSequenceKeypoint(
          this,
          (const RBX::ColorSequenceKeypoint *)(v10 + *(_QWORD *)value));
        v10 += 20;
        --v9;
      }
      while ( v9 );
    }
  }
}


// Address: 0xf36040 | Name: _ZN3RBX7Network13NetworkStream11writeRect2DERKN3G3D6Rect2DE
void __fastcall RBX::Network::NetworkStream::writeRect2D(RBX::Network::NetworkStream *this, const RBX::Rect2D *value)
{
  G3D::Vector2 v2; // rax
  G3D::Vector2 v3[3]; // [rsp+0h] [rbp-18h] BYREF

  v3[0] = v2;
  v3[0] = value->min;
  RBX::Network::NetworkStream::writeVector2(this, v3);
  v3[0] = value->max;
  RBX::Network::NetworkStream::writeVector2(this, v3);
}


// Address: 0xf36080 | Name: _ZN3RBX7Network13NetworkStream23writePhysicalPropertiesERKNS_18PhysicalPropertiesE
void __fastcall RBX::Network::NetworkStream::writePhysicalProperties(
        RBX::Network::NetworkStream *this,
        const RBX::PhysicalProperties *value)
{
  bool customEnabled; // r15
  unsigned int v3; // eax
  unsigned int v4; // ebp
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  int v7; // ebp
  unsigned int v8; // eax
  float density; // r15d
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  int v13; // ebp
  unsigned int v14; // eax
  float friction; // r15d
  unsigned int v16; // ebp
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  int v19; // ebp
  unsigned int v20; // eax
  float elasticity; // r15d
  unsigned int v22; // ebp
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  int v25; // ebp
  unsigned int v26; // eax
  float frictionWeight; // r15d
  unsigned int v28; // ebp
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  int v31; // ebp
  unsigned int v32; // eax
  float elasticityWeight; // r14d
  unsigned int v34; // ebp
  __int64 v35; // rcx
  unsigned __int64 v36; // rdx

  customEnabled = value->customEnabled;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 1;
  if ( v3 + 1 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_BYTE *)(v5 + v3) = customEnabled;
  v7 = *((_DWORD *)this + 12);
  v8 = v7 + 1;
  *((_DWORD *)this + 12) = v7 + 1;
  if ( customEnabled )
  {
    density = value->density;
    v10 = v7 + 5;
    if ( v10 <= *((_DWORD *)this + 13) )
    {
      v11 = *((_QWORD *)this + 2);
    }
    else
    {
      v11 = *((_QWORD *)this + 3);
      v12 = *((_QWORD *)this + 4) - v11;
      if ( v12 >= v10 )
      {
        if ( v12 > v10 )
          *((_QWORD *)this + 4) = v11 + v10;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v10 - v12);
        v11 = *((_QWORD *)this + 3);
        v8 = *((_DWORD *)this + 12);
      }
      *((_DWORD *)this + 13) = v10;
      *((_QWORD *)this + 2) = v11;
    }
    *(_DWORD *)(v11 + v8) = _byteswap_ulong(LODWORD(density));
    v13 = *((_DWORD *)this + 12);
    v14 = v13 + 4;
    *((_DWORD *)this + 12) = v13 + 4;
    friction = value->friction;
    v16 = v13 + 8;
    if ( v16 <= *((_DWORD *)this + 13) )
    {
      v17 = *((_QWORD *)this + 2);
    }
    else
    {
      v17 = *((_QWORD *)this + 3);
      v18 = *((_QWORD *)this + 4) - v17;
      if ( v18 >= v16 )
      {
        if ( v18 > v16 )
          *((_QWORD *)this + 4) = v17 + v16;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v16 - v18);
        v17 = *((_QWORD *)this + 3);
        v14 = *((_DWORD *)this + 12);
      }
      *((_DWORD *)this + 13) = v16;
      *((_QWORD *)this + 2) = v17;
    }
    *(_DWORD *)(v17 + v14) = _byteswap_ulong(LODWORD(friction));
    v19 = *((_DWORD *)this + 12);
    v20 = v19 + 4;
    *((_DWORD *)this + 12) = v19 + 4;
    elasticity = value->elasticity;
    v22 = v19 + 8;
    if ( v22 <= *((_DWORD *)this + 13) )
    {
      v23 = *((_QWORD *)this + 2);
    }
    else
    {
      v23 = *((_QWORD *)this + 3);
      v24 = *((_QWORD *)this + 4) - v23;
      if ( v24 >= v22 )
      {
        if ( v24 > v22 )
          *((_QWORD *)this + 4) = v23 + v22;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v22 - v24);
        v23 = *((_QWORD *)this + 3);
        v20 = *((_DWORD *)this + 12);
      }
      *((_DWORD *)this + 13) = v22;
      *((_QWORD *)this + 2) = v23;
    }
    *(_DWORD *)(v23 + v20) = _byteswap_ulong(LODWORD(elasticity));
    v25 = *((_DWORD *)this + 12);
    v26 = v25 + 4;
    *((_DWORD *)this + 12) = v25 + 4;
    frictionWeight = value->frictionWeight;
    v28 = v25 + 8;
    if ( v28 <= *((_DWORD *)this + 13) )
    {
      v29 = *((_QWORD *)this + 2);
    }
    else
    {
      v29 = *((_QWORD *)this + 3);
      v30 = *((_QWORD *)this + 4) - v29;
      if ( v30 >= v28 )
      {
        if ( v30 > v28 )
          *((_QWORD *)this + 4) = v29 + v28;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v28 - v30);
        v29 = *((_QWORD *)this + 3);
        v26 = *((_DWORD *)this + 12);
      }
      *((_DWORD *)this + 13) = v28;
      *((_QWORD *)this + 2) = v29;
    }
    *(_DWORD *)(v29 + v26) = _byteswap_ulong(LODWORD(frictionWeight));
    v31 = *((_DWORD *)this + 12);
    v32 = v31 + 4;
    *((_DWORD *)this + 12) = v31 + 4;
    elasticityWeight = value->elasticityWeight;
    v34 = v31 + 8;
    if ( v34 <= *((_DWORD *)this + 13) )
    {
      v35 = *((_QWORD *)this + 2);
    }
    else
    {
      v35 = *((_QWORD *)this + 3);
      v36 = *((_QWORD *)this + 4) - v35;
      if ( v36 >= v34 )
      {
        if ( v36 > v34 )
          *((_QWORD *)this + 4) = v35 + v34;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v34 - v36);
        v35 = *((_QWORD *)this + 3);
        v32 = *((_DWORD *)this + 12);
      }
      *((_DWORD *)this + 13) = v34;
      *((_QWORD *)this + 2) = v35;
    }
    *(_DWORD *)(v35 + v32) = _byteswap_ulong(LODWORD(elasticityWeight));
    *((_DWORD *)this + 12) += 4;
  }
}


// Address: 0xf362c0 | Name: _ZN3RBX7Network13NetworkStream12writeRegion3ERKNS_7Region3E
void __fastcall RBX::Network::NetworkStream::writeRegion3(RBX::Network::NetworkStream *this, const RBX::Region3 *value)
{
  __m128 v2; // xmm0
  G3D::Vector3 v3; // [rsp+8h] [rbp-20h] BYREF
  RBX::Vector3 v4; // 0:kr00_12.12
  RBX::Vector3 v5; // 0:kr14_12.12

  v4 = RBX::Region3::minPos(value);
  v2.m128_i32[0] = LODWORD(v4.x);
  v2.m128_i32[1] = LODWORD(v4.y);
  _mm_storel_ps((double *)&v3.x, v2);
  v3.z = v4.z;
  RBX::Network::NetworkStream::writeVector3(this, &v3);
  v5 = RBX::Region3::maxPos(value);
  v2.m128_i32[0] = LODWORD(v5.x);
  v2.m128_i32[1] = LODWORD(v5.y);
  _mm_storel_ps((double *)&v3.x, v2);
  v3.z = v5.z;
  RBX::Network::NetworkStream::writeVector3(this, &v3);
}


// Address: 0xf36320 | Name: _ZN3RBX7Network13NetworkStream17writeRegion3int16ERKNS_12Region3int16E
void __fastcall RBX::Network::NetworkStream::writeRegion3int16(
        RBX::Network::NetworkStream *this,
        const RBX::Region3int16 *value)
{
  RBX::Network::NetworkStream::writeVector3int16(this, &value->minPos);
  RBX::Network::NetworkStream::writeVector3int16(this, &value->maxPos);
}


// Address: 0xf36350 | Name: _ZN3RBX7Network13NetworkStream17writePathWaypointERKNS_12PathWaypointE
void __fastcall RBX::Network::NetworkStream::writePathWaypoint(
        RBX::Network::NetworkStream *this,
        const RBX::PathWaypoint *value)
{
  RBX::PathWaypoint::Action action; // ebx
  unsigned int v3; // eax
  unsigned int v4; // ebp
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx

  RBX::Network::NetworkStream::writeVector3(this, &value->position);
  action = value->action;
  v3 = *((_DWORD *)this + 12);
  v4 = v3 + 4;
  if ( v3 + 4 <= *((_DWORD *)this + 13) )
  {
    v5 = *((_QWORD *)this + 2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - v5;
    if ( v6 >= v4 )
    {
      if ( v6 > v4 )
        *((_QWORD *)this + 4) = v5 + v4;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)this + 24), v4 - v6);
      v5 = *((_QWORD *)this + 3);
      v3 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 13) = v4;
    *((_QWORD *)this + 2) = v5;
  }
  *(_DWORD *)(v5 + v3) = _byteswap_ulong(action);
  *((_DWORD *)this + 12) += 4;
}


// Address: 0xf363c0 | Name: _ZN3RBX7Network23serializeUnsignedVarintEjRNS0_13NetworkStreamE
void __fastcall RBX::Network::serializeUnsignedVarint(uint32_t value, RBX::Network::NetworkStream *stream)
{
  unsigned __int64 v2; // r15
  unsigned int v3; // eax
  unsigned int v4; // ebp
  char v5; // r12
  char v6; // r12
  unsigned int v7; // r13d
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx

  v2 = value;
  v3 = *((_DWORD *)stream + 12);
  v4 = 1;
  do
  {
    v5 = v2;
    v2 >>= 7;
    if ( v2 )
      v6 = v5 | 0x80;
    else
      v6 = v5 & 0x7F;
    v7 = v3 + 1;
    if ( v3 + 1 <= *((_DWORD *)stream + 13) )
    {
      v8 = *((_QWORD *)stream + 2);
    }
    else
    {
      v8 = *((_QWORD *)stream + 3);
      v9 = *((_QWORD *)stream + 4) - v8;
      if ( v9 >= v7 )
      {
        if ( v9 > v7 )
          *((_QWORD *)stream + 4) = v8 + v7;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)stream + 24), v7 - v9);
        v8 = *((_QWORD *)stream + 3);
        v3 = *((_DWORD *)stream + 12);
      }
      *((_DWORD *)stream + 13) = v7;
      *((_QWORD *)stream + 2) = v8;
    }
    *(_BYTE *)(v8 + v3) = v6;
    v3 = *((_DWORD *)stream + 12) + 1;
    *((_DWORD *)stream + 12) = v3;
    if ( v4 > 9 )
      break;
    ++v4;
  }
  while ( v2 );
}


// Address: 0xf36480 | Name: _ZN3RBX7Network25deserializeUnsignedVarintERjRNS0_13NetworkStreamE
void __fastcall RBX::Network::deserializeUnsignedVarint(uint32_t *value, RBX::Network::NetworkStream *stream)
{
  uint64_t v2[2]; // [rsp+8h] [rbp-10h] BYREF

  v2[0] = *value;
  RBX::Network::deserializeUint64Varint(v2, stream);
  *value = v2[0];
}


// Address: 0xf364b0 | Name: _ZN3RBX7NetworkL23deserializeUint64VarintERmRNS0_13NetworkStreamE
void __fastcall RBX::Network::deserializeUint64Varint(uint64_t *value, RBX::Network::NetworkStream *stream)
{
  __int64 v2; // r12
  char v3; // bl
  unsigned __int64 v4; // rbp
  uint64_t v5; // r14
  _QWORD *exception; // rbx
  _QWORD *v8; // rbx
  uint8_t result; // [rsp+Fh] [rbp-59h] BYREF
  __int128 v10; // [rsp+10h] [rbp-58h] BYREF
  char *v11; // [rsp+20h] [rbp-48h]
  uint64_t *v12; // [rsp+30h] [rbp-38h]

  v12 = value;
  v2 = (*(unsigned int (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)stream + 24LL))(stream)
     - *((_DWORD *)stream + 14);
  v3 = 0;
  v4 = 1;
  v5 = 0;
  do
  {
    result = 0;
    if ( v2 <= 0 )
    {
      exception = __cxa_allocate_exception(0x20u);
      v10 = 0;
      v11 = 0;
      v11 = (char *)operator new(0x20u);
      v10 = xmmword_3E5420;
      strcpy(v11, "varint decode read past end");
      *exception = off_287E9E8;
      std::string::basic_string(exception + 1, &v10);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
        (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
    }
    RBX::Network::readFastT<unsigned char>(stream, &result);
    v5 |= (unsigned __int64)(result & 0x7F) << v3;
    if ( (result & 0x80u) == 0 )
      break;
    --v2;
    v3 += 7;
  }
  while ( v4++ < 0xA );
  if ( (result & 0x80u) != 0 )
  {
    v8 = __cxa_allocate_exception(0x20u);
    v10 = 0;
    v11 = 0;
    v11 = (char *)operator new(0x30u);
    v10 = xmmword_3E6AA0;
    strcpy(v11, "varint decode larger than maximum size");
    *v8 = off_287E9E8;
    std::string::basic_string(v8 + 1, &v10);
    __cxa_throw(
      v8,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  *v12 = v5;
}


// Address: 0xf366c0 | Name: _ZN3RBX7Network21serializeSignedVarintEiRNS0_13NetworkStreamE
void __fastcall RBX::Network::serializeSignedVarint(int32_t value, RBX::Network::NetworkStream *stream)
{
  unsigned __int64 v2; // r14
  unsigned int v3; // eax
  unsigned int v4; // ebp
  char v5; // r12
  char v6; // r12
  unsigned int v7; // r13d
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx

  v2 = (2 * value) ^ (unsigned int)(value >> 31);
  v3 = *((_DWORD *)stream + 12);
  v4 = 1;
  do
  {
    v5 = v2;
    v2 >>= 7;
    if ( v2 )
      v6 = v5 | 0x80;
    else
      v6 = v5 & 0x7F;
    v7 = v3 + 1;
    if ( v3 + 1 <= *((_DWORD *)stream + 13) )
    {
      v8 = *((_QWORD *)stream + 2);
    }
    else
    {
      v8 = *((_QWORD *)stream + 3);
      v9 = *((_QWORD *)stream + 4) - v8;
      if ( v9 >= v7 )
      {
        if ( v9 > v7 )
          *((_QWORD *)stream + 4) = v8 + v7;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)stream + 24), v7 - v9);
        v8 = *((_QWORD *)stream + 3);
        v3 = *((_DWORD *)stream + 12);
      }
      *((_DWORD *)stream + 13) = v7;
      *((_QWORD *)stream + 2) = v8;
    }
    *(_BYTE *)(v8 + v3) = v6;
    v3 = *((_DWORD *)stream + 12) + 1;
    *((_DWORD *)stream + 12) = v3;
    if ( v4 > 9 )
      break;
    ++v4;
  }
  while ( v2 );
}


// Address: 0xf36790 | Name: _ZN3RBX7Network23deserializeSignedVarintERiRNS0_13NetworkStreamE
void __fastcall RBX::Network::deserializeSignedVarint(int32_t *value, RBX::Network::NetworkStream *stream)
{
  uint64_t v2[2]; // [rsp+8h] [rbp-10h] BYREF

  v2[0] = 0;
  RBX::Network::deserializeUint64Varint(v2, stream);
  *value = (LODWORD(v2[0]) >> 1) ^ -(v2[0] & 1);
}


// Address: 0xf367d0 | Name: _ZN3RBX7Network23serializeSignedVarint64ElRNS0_13NetworkStreamE
void __fastcall RBX::Network::serializeSignedVarint64(int64_t value, RBX::Network::NetworkStream *stream)
{
  unsigned __int64 v2; // r15
  unsigned int v3; // eax
  unsigned int v4; // ebp
  char v5; // r12
  char v6; // r12
  unsigned int v7; // r13d
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx

  v2 = (value >> 63) ^ (2 * value);
  v3 = *((_DWORD *)stream + 12);
  v4 = 1;
  do
  {
    v5 = v2;
    v2 >>= 7;
    if ( v2 )
      v6 = v5 | 0x80;
    else
      v6 = v5 & 0x7F;
    v7 = v3 + 1;
    if ( v3 + 1 <= *((_DWORD *)stream + 13) )
    {
      v8 = *((_QWORD *)stream + 2);
    }
    else
    {
      v8 = *((_QWORD *)stream + 3);
      v9 = *((_QWORD *)stream + 4) - v8;
      if ( v9 >= v7 )
      {
        if ( v9 > v7 )
          *((_QWORD *)stream + 4) = v8 + v7;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)stream + 24), v7 - v9);
        v8 = *((_QWORD *)stream + 3);
        v3 = *((_DWORD *)stream + 12);
      }
      *((_DWORD *)stream + 13) = v7;
      *((_QWORD *)stream + 2) = v8;
    }
    *(_BYTE *)(v8 + v3) = v6;
    v3 = *((_DWORD *)stream + 12) + 1;
    *((_DWORD *)stream + 12) = v3;
    if ( v4 > 9 )
      break;
    ++v4;
  }
  while ( v2 );
}


// Address: 0xf368a0 | Name: _ZN3RBX7Network25deserializeSignedVarint64ERlRNS0_13NetworkStreamE
void __fastcall RBX::Network::deserializeSignedVarint64(int64_t *value, RBX::Network::NetworkStream *stream)
{
  uint64_t v2[2]; // [rsp+8h] [rbp-10h] BYREF

  RBX::Network::deserializeUint64Varint(v2, stream);
  *value = (v2[0] >> 1) ^ -(__int64)(v2[0] & 1);
}


// Address: 0xf368d0 | Name: _ZN3RBX7Network15serializeStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERNS0_13NetworkStreamE
void __fastcall RBX::Network::serializeString(const std::string *value, RBX::Network::NetworkStream *stream)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // r15
  unsigned __int64 v4; // r13
  unsigned int v5; // eax
  unsigned int v6; // ebp
  char v7; // bl
  char v8; // bl
  unsigned int v9; // r14d
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned int v15; // r14d
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  _QWORD *exception; // rbx
  _BYTE v19[16]; // [rsp+10h] [rbp-48h] BYREF

  v2 = *(unsigned __int8 *)value;
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)value + 1);
  else
    v3 = v2 >> 1;
  if ( dword_284B3A0 < (unsigned int)v3 )
  {
    exception = __cxa_allocate_exception(0x20u);
    RBX::format((RBX *)v19, "BitStream string write: String too long: %u", v3);
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, v19);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  v4 = (unsigned int)v3;
  v5 = *((_DWORD *)stream + 12);
  v6 = 1;
  do
  {
    v7 = v4;
    v4 >>= 7;
    if ( v4 )
      v8 = v7 | 0x80;
    else
      v8 = v7 & 0x7F;
    v9 = v5 + 1;
    if ( v5 + 1 <= *((_DWORD *)stream + 13) )
    {
      v10 = *((_QWORD *)stream + 2);
    }
    else
    {
      v10 = *((_QWORD *)stream + 3);
      v11 = *((_QWORD *)stream + 4) - v10;
      if ( v11 >= v9 )
      {
        if ( v11 > v9 )
          *((_QWORD *)stream + 4) = v10 + v9;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)stream + 24), v9 - v11);
        v10 = *((_QWORD *)stream + 3);
        v5 = *((_DWORD *)stream + 12);
      }
      *((_DWORD *)stream + 13) = v9;
      *((_QWORD *)stream + 2) = v10;
    }
    *(_BYTE *)(v10 + v5) = v8;
    v5 = *((_DWORD *)stream + 12) + 1;
    *((_DWORD *)stream + 12) = v5;
    if ( v6 > 9 )
      break;
    ++v6;
  }
  while ( v4 );
  v12 = *(unsigned __int8 *)value;
  if ( (v12 & 1) != 0 )
  {
    v13 = *((_QWORD *)value + 1);
    v14 = (char *)*((_QWORD *)value + 2);
    if ( !(_DWORD)v13 )
      return;
  }
  else
  {
    v14 = (char *)value + 1;
    v13 = v12 >> 1;
    if ( !(_DWORD)v13 )
      return;
  }
  v15 = v5 + v13;
  if ( v5 + (unsigned int)v13 <= *((_DWORD *)stream + 13) )
  {
    v16 = *((_QWORD *)stream + 2);
  }
  else
  {
    v16 = *((_QWORD *)stream + 3);
    v17 = *((_QWORD *)stream + 4) - v16;
    if ( v17 >= v15 )
    {
      if ( v17 > v15 )
        *((_QWORD *)stream + 4) = v16 + v15;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)stream + 24), v15 - v17);
      v16 = *((_QWORD *)stream + 3);
      v5 = *((_DWORD *)stream + 12);
    }
    *((_DWORD *)stream + 13) = v15;
    *((_QWORD *)stream + 2) = v16;
  }
  memcpy((void *)(v16 + v5), v14, (unsigned int)v13);
  *((_DWORD *)stream + 12) += v13;
}


// Address: 0xf36b00 | Name: _ZN3RBX7Network17deserializeStringERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERNS0_13NetworkStreamE
void __fastcall RBX::Network::deserializeString(std::string *value, RBX::Network::NetworkStream *stream)
{
  unsigned int v3; // r15d
  unsigned int v4; // ebp
  __int64 v5; // rsi
  char *v6; // r14
  _QWORD *exception; // r14
  uint64_t n[2]; // [rsp+8h] [rbp-40h] BYREF

  n[0] = 0;
  RBX::Network::deserializeUint64Varint(n, stream);
  v3 = n[0];
  v4 = *((_DWORD *)stream + 12) - *((_DWORD *)stream + 14);
  if ( v4 < LODWORD(n[0]) )
  {
    exception = __cxa_allocate_exception(0x20u);
    RBX::format((RBX *)n, "BitStream string read: String too long by: %u", v3 - v4);
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, n);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  std::string::resize(value, LODWORD(n[0]), 0);
  if ( v3 )
  {
    v5 = *((unsigned int *)stream + 14);
    if ( (unsigned int)v5 + v3 <= *((_DWORD *)stream + 12) )
    {
      if ( (*(_BYTE *)value & 1) != 0 )
        v6 = (char *)*((_QWORD *)value + 2);
      else
        v6 = (char *)value + 1;
      memcpy(v6, (const void *)(*((_QWORD *)stream + 2) + v5), v3);
      *((_DWORD *)stream + 14) += v3;
    }
  }
}


// Address: 0xf36c30 | Name: _ZN3RBX7Network23serializeStringPropertyERKNS_13ConstPropertyERNS0_13NetworkStreamE
void __fastcall RBX::Network::serializeStringProperty(
        const RBX::ConstProperty *property,
        RBX::Network::NetworkStream *bitStream)
{
  _BYTE v2[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  (*((void (__fastcall **)(_BYTE *, const RBX::Reflection::PropertyDescriptor *, const RBX::Instance *))property->descriptor->_vptr$Descriptor
   + 13))(
    v2,
    property->descriptor,
    property->instance);
  RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xf36c90 | Name: _ZN3RBX7Network25deserializeStringPropertyERNS_8PropertyERNS0_13NetworkStreamE
void __fastcall RBX::Network::deserializeStringProperty(
        RBX::Property *property,
        RBX::Network::NetworkStream *bitStream)
{
  const RBX::Instance *instance; // rsi
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = 0;
  ptr = 0;
  RBX::operator>>(bitStream, (std::string *)&v3);
  instance = property->instance;
  if ( instance )
    (*((void (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, const RBX::Instance *, __int128 *))property->descriptor->_vptr$Descriptor
     + 14))(
      property->descriptor,
      instance,
      &v3);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xf36d00 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, std::string *value)
{
  uint32_t v3; // r15d
  __int64 v4; // rsi
  char *v5; // r14
  _QWORD *exception; // r15
  _QWORD *v8; // rbx
  uint32_t result; // [rsp+Ch] [rbp-3Ch] BYREF
  _BYTE v10[16]; // [rsp+10h] [rbp-38h] BYREF

  RBX::Network::readFastT<unsigned int>(stream, &result);
  if ( result > *((_DWORD *)stream + 12) - *((_DWORD *)stream + 14) )
  {
    exception = __cxa_allocate_exception(0x20u);
    RBX::format(
      (RBX *)v10,
      "BitStream >> String: String too long by: %u",
      *((_DWORD *)stream + 14) + result - *((_DWORD *)stream + 12));
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, v10);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  if ( result > dword_284B3A0 )
  {
    v8 = __cxa_allocate_exception(0x20u);
    RBX::format((RBX *)v10, "BitStream >> String: String too long: %u", result);
    *v8 = off_287E9E8;
    std::string::basic_string(v8 + 1, v10);
    __cxa_throw(
      v8,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  std::string::resize(value, result, 0);
  v3 = result;
  if ( result )
  {
    v4 = *((unsigned int *)stream + 14);
    if ( (unsigned int)v4 + result <= *((_DWORD *)stream + 12) )
    {
      if ( (*(_BYTE *)value & 1) != 0 )
        v5 = (char *)*((_QWORD *)value + 2);
      else
        v5 = (char *)value + 1;
      memcpy(v5, (const void *)(*((_QWORD *)stream + 2) + v4), result);
      *((_DWORD *)stream + 14) += v3;
    }
  }
  return stream;
}


// Address: 0xf36ec0 | Name: _ZN3RBX7Network29serializeCoordinateFrameExactERKN3G3D15CoordinateFrameERNS0_13NetworkStreamE
void __fastcall RBX::Network::serializeCoordinateFrameExact(
        const G3D::CoordinateFrame *cframe,
        RBX::Network::NetworkStream *bitStream)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __m128 v4; // xmm2
  __m128 v5; // xmm3
  unsigned int v6; // ebp
  unsigned int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // ebp
  unsigned int v14; // ebx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  int v17; // ebx
  unsigned int v18; // eax
  unsigned int v19; // ebp
  unsigned int v20; // ebx
  __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  char v23; // bp
  unsigned int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  unsigned int v28; // eax
  unsigned int v29; // ebx
  std::vector<unsigned char> *v30; // r14
  _QWORD *v31; // rdi
  __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  _QWORD *v34; // r8
  unsigned int v35; // eax
  __int64 v36; // r12
  unsigned int v37; // ebx
  unsigned int v38; // ebp
  __int64 v39; // rcx
  unsigned __int64 v40; // rdx
  int v41; // r15d
  unsigned int v42; // eax
  unsigned int v43; // ebx
  unsigned int v44; // r15d
  __int64 v45; // rcx
  unsigned __int64 v46; // rdx
  int v47; // ebp
  unsigned int v48; // eax
  unsigned int v49; // ebx
  unsigned int v50; // ebp
  __int64 v51; // rcx
  unsigned __int64 v52; // rdx
  _QWORD *v53; // [rsp+8h] [rbp-80h]
  _QWORD *v54; // [rsp+10h] [rbp-78h]
  int v55; // [rsp+18h] [rbp-70h]
  float v56; // [rsp+1Ch] [rbp-6Ch]
  RBX::Matrix3 matrix[2]; // [rsp+20h] [rbp-68h] BYREF

  v2 = *(_OWORD *)&cframe->rotation.elt[0][0];
  v3 = *(_OWORD *)&cframe->rotation.elt[1][1];
  *(_OWORD *)&matrix[0].elt[2][2] = *(_OWORD *)&cframe->rotation.elt[2][2];
  *(_OWORD *)&matrix[0].elt[1][1] = v3;
  *(_OWORD *)&matrix[0].elt[0][0] = v2;
  if ( G3D::isFinite(*(float *)&v3)
    && G3D::isFinite(*(float *)&v3)
    && (v56 = matrix[1].elt[0][2], G3D::isFinite(*(float *)&v3)) )
  {
    v4 = (__m128)0x49742400u;
    v4.m128_f32[0] = fminf(1000000.0, fmaxf(matrix[1].elt[0][0], -1000000.0));
    v5 = (__m128)0x49742400u;
    v5.m128_f32[0] = fminf(1000000.0, fmaxf(matrix[1].elt[0][1], -1000000.0));
    v6 = _mm_cvtsi128_si32((__m128i)v4);
    _mm_storel_ps((double *)&matrix[1], _mm_unpacklo_ps(v4, v5));
    matrix[1].elt[0][2] = fminf(1000000.0, fmaxf(v56, -1000000.0));
  }
  else
  {
    *(_QWORD *)&matrix[1].elt[0][0] = 0xC974240000000000LL;
    matrix[1].elt[0][2] = 0.0;
    v6 = 0;
  }
  v7 = *((_DWORD *)bitStream + 12);
  v8 = v7 + 4;
  if ( v7 + 4 <= *((_DWORD *)bitStream + 13) )
  {
    v9 = *((_QWORD *)bitStream + 2);
  }
  else
  {
    v9 = *((_QWORD *)bitStream + 3);
    v10 = *((_QWORD *)bitStream + 4) - v9;
    if ( v10 >= v8 )
    {
      if ( v10 > v8 )
        *((_QWORD *)bitStream + 4) = v9 + v8;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)bitStream + 24), v8 - v10);
      v9 = *((_QWORD *)bitStream + 3);
      v7 = *((_DWORD *)bitStream + 12);
    }
    *((_DWORD *)bitStream + 13) = v8;
    *((_QWORD *)bitStream + 2) = v9;
  }
  *(_DWORD *)(v9 + v7) = _byteswap_ulong(v6);
  v11 = *((_DWORD *)bitStream + 12);
  v12 = v11 + 4;
  *((_DWORD *)bitStream + 12) = v11 + 4;
  v13 = LODWORD(matrix[1].elt[0][1]);
  v14 = v11 + 8;
  if ( v14 <= *((_DWORD *)bitStream + 13) )
  {
    v15 = *((_QWORD *)bitStream + 2);
  }
  else
  {
    v15 = *((_QWORD *)bitStream + 3);
    v16 = *((_QWORD *)bitStream + 4) - v15;
    if ( v16 >= v14 )
    {
      if ( v16 > v14 )
        *((_QWORD *)bitStream + 4) = v15 + v14;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)bitStream + 24), v14 - v16);
      v15 = *((_QWORD *)bitStream + 3);
      v12 = *((_DWORD *)bitStream + 12);
    }
    *((_DWORD *)bitStream + 13) = v14;
    *((_QWORD *)bitStream + 2) = v15;
  }
  *(_DWORD *)(v15 + v12) = _byteswap_ulong(v13);
  v17 = *((_DWORD *)bitStream + 12);
  v18 = v17 + 4;
  *((_DWORD *)bitStream + 12) = v17 + 4;
  v19 = LODWORD(matrix[1].elt[0][2]);
  v20 = v17 + 8;
  if ( v20 <= *((_DWORD *)bitStream + 13) )
  {
    v21 = *((_QWORD *)bitStream + 2);
  }
  else
  {
    v21 = *((_QWORD *)bitStream + 3);
    v22 = *((_QWORD *)bitStream + 4) - v21;
    if ( v22 >= v20 )
    {
      if ( v22 > v20 )
        *((_QWORD *)bitStream + 4) = v21 + v20;
    }
    else
    {
      std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)bitStream + 24), v20 - v22);
      v21 = *((_QWORD *)bitStream + 3);
      v18 = *((_DWORD *)bitStream + 12);
    }
    *((_DWORD *)bitStream + 13) = v20;
    *((_QWORD *)bitStream + 2) = v21;
  }
  *(_DWORD *)(v21 + v18) = _byteswap_ulong(v19);
  *((_DWORD *)bitStream + 12) += 4;
  if ( RBX::Math::isAxisAligned(matrix) )
  {
    v23 = RBX::Math::getOrientId(matrix) + 1;
    v24 = *((_DWORD *)bitStream + 12);
    v25 = v24 + 1;
    if ( v24 + 1 <= *((_DWORD *)bitStream + 13) )
    {
      v26 = *((_QWORD *)bitStream + 2);
    }
    else
    {
      v26 = *((_QWORD *)bitStream + 3);
      v27 = *((_QWORD *)bitStream + 4) - v26;
      if ( v27 >= v25 )
      {
        if ( v27 > v25 )
          *((_QWORD *)bitStream + 4) = v26 + v25;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)bitStream + 24), v25 - v27);
        v26 = *((_QWORD *)bitStream + 3);
        v24 = *((_DWORD *)bitStream + 12);
      }
      *((_DWORD *)bitStream + 13) = v25;
      *((_QWORD *)bitStream + 2) = v26;
    }
    *(_BYTE *)(v26 + v24) = v23;
    ++*((_DWORD *)bitStream + 12);
  }
  else
  {
    v28 = *((_DWORD *)bitStream + 12);
    v29 = v28 + 1;
    if ( v28 + 1 <= *((_DWORD *)bitStream + 13) )
    {
      v34 = (_QWORD *)((char *)bitStream + 16);
      v32 = *((_QWORD *)bitStream + 2);
      v30 = (RBX::Network::NetworkStream *)((char *)bitStream + 24);
      v31 = (_QWORD *)((char *)bitStream + 32);
    }
    else
    {
      v30 = (RBX::Network::NetworkStream *)((char *)bitStream + 24);
      v31 = (_QWORD *)((char *)bitStream + 32);
      v32 = *((_QWORD *)bitStream + 3);
      v33 = *((_QWORD *)bitStream + 4) - v32;
      if ( v33 >= v29 )
      {
        if ( v33 > v29 )
          *v31 = v32 + v29;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)bitStream + 24), v29 - v33);
        v31 = (_QWORD *)((char *)bitStream + 32);
        v32 = *((_QWORD *)bitStream + 3);
        v28 = *((_DWORD *)bitStream + 12);
      }
      *((_DWORD *)bitStream + 13) = v29;
      v34 = (_QWORD *)((char *)bitStream + 16);
      *((_QWORD *)bitStream + 2) = v32;
    }
    *(_BYTE *)(v32 + v28) = 0;
    v35 = *((_DWORD *)bitStream + 12) + 1;
    *((_DWORD *)bitStream + 12) = v35;
    v36 = 2;
    v54 = v31;
    v53 = v34;
    do
    {
      v37 = *(int *)((char *)&v55 + v36 * 4);
      v38 = v35 + 4;
      if ( v35 + 4 <= *((_DWORD *)bitStream + 13) )
      {
        v39 = *v34;
      }
      else
      {
        v39 = *(_QWORD *)v30;
        v40 = *v31 - *(_QWORD *)v30;
        if ( v40 >= v38 )
        {
          if ( v40 > v38 )
            *v31 = v39 + v38;
        }
        else
        {
          std::vector<unsigned char>::__append(v30, v38 - v40);
          v34 = v53;
          v31 = v54;
          v39 = *((_QWORD *)bitStream + 3);
          v35 = *((_DWORD *)bitStream + 12);
        }
        *((_DWORD *)bitStream + 13) = v38;
        *((_QWORD *)bitStream + 2) = v39;
      }
      *(_DWORD *)(v39 + v35) = _byteswap_ulong(v37);
      v41 = *((_DWORD *)bitStream + 12);
      v42 = v41 + 4;
      *((_DWORD *)bitStream + 12) = v41 + 4;
      v43 = *(_DWORD *)((char *)&v56 + v36 * 4);
      v44 = v41 + 8;
      if ( v44 <= *((_DWORD *)bitStream + 13) )
      {
        v45 = *v34;
      }
      else
      {
        v45 = *(_QWORD *)v30;
        v46 = *v31 - *(_QWORD *)v30;
        if ( v46 >= v44 )
        {
          if ( v46 > v44 )
            *v31 = v45 + v44;
        }
        else
        {
          std::vector<unsigned char>::__append(v30, v44 - v46);
          v34 = v53;
          v31 = v54;
          v45 = *((_QWORD *)bitStream + 3);
          v42 = *((_DWORD *)bitStream + 12);
        }
        *((_DWORD *)bitStream + 13) = v44;
        *((_QWORD *)bitStream + 2) = v45;
      }
      *(_DWORD *)(v45 + v42) = _byteswap_ulong(v43);
      v47 = *((_DWORD *)bitStream + 12);
      v48 = v47 + 4;
      *((_DWORD *)bitStream + 12) = v47 + 4;
      v49 = LODWORD(matrix[0].elt[0][v36]);
      v50 = v47 + 8;
      if ( v50 <= *((_DWORD *)bitStream + 13) )
      {
        v51 = *v34;
      }
      else
      {
        v51 = *(_QWORD *)v30;
        v52 = *v31 - *(_QWORD *)v30;
        if ( v52 >= v50 )
        {
          if ( v52 > v50 )
            *v31 = v51 + v50;
        }
        else
        {
          std::vector<unsigned char>::__append(v30, v50 - v52);
          v34 = v53;
          v31 = v54;
          v51 = *((_QWORD *)bitStream + 3);
          v48 = *((_DWORD *)bitStream + 12);
        }
        *((_DWORD *)bitStream + 13) = v50;
        *((_QWORD *)bitStream + 2) = v51;
      }
      *(_DWORD *)(v51 + v48) = _byteswap_ulong(v49);
      v35 = *((_DWORD *)bitStream + 12) + 4;
      *((_DWORD *)bitStream + 12) = v35;
      v36 += 3;
    }
    while ( v36 != 11 );
  }
}


// Address: 0xf37330 | Name: _ZN3RBX7Network31deserializeCoordinateFrameExactERN3G3D15CoordinateFrameERNS0_13NetworkStreamE
void __fastcall RBX::Network::deserializeCoordinateFrameExact(
        G3D::CoordinateFrame *cframe,
        RBX::Network::NetworkStream *bitStream)
{
  __int64 v2; // rax
  uint8_t result[17]; // [rsp+1h] [rbp-11h] BYREF

  result[0] = HIBYTE(v2);
  RBX::Network::readFastT<float>(bitStream, &cframe->translation.x);
  RBX::Network::readFastT<float>(bitStream, &cframe->translation.y);
  RBX::Network::readFastT<float>(bitStream, &cframe->translation.z);
  RBX::Network::readFastT<unsigned char>(bitStream, result);
  if ( result[0] )
  {
    RBX::Math::idToMatrix3(result[0] - 1, &cframe->rotation);
  }
  else
  {
    RBX::Network::readFastT<float>(bitStream, (float *)cframe);
    RBX::Network::readFastT<float>(bitStream, &cframe->rotation.elt[0][1]);
    RBX::Network::readFastT<float>(bitStream, &cframe->rotation.elt[0][2]);
    RBX::Network::readFastT<float>(bitStream, cframe->rotation.elt[1]);
    RBX::Network::readFastT<float>(bitStream, &cframe->rotation.elt[1][1]);
    RBX::Network::readFastT<float>(bitStream, &cframe->rotation.elt[1][2]);
    RBX::Network::readFastT<float>(bitStream, cframe->rotation.elt[2]);
    RBX::Network::readFastT<float>(bitStream, &cframe->rotation.elt[2][1]);
    RBX::Network::readFastT<float>(bitStream, &cframe->rotation.elt[2][2]);
  }
}


// Address: 0xf37400 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERf
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, float *value)
{
  RBX::Network::readFastT<float>(stream, value);
  return stream;
}


// Address: 0xf37410 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERh
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, uint8_t *value)
{
  RBX::Network::readFastT<unsigned char>(stream, value);
  return stream;
}


// Address: 0xf37420 | Name: _ZN3RBX7Network18serializeGuidScopeERNS0_13NetworkStreamEjRKNS_4Guid5ScopeE
void __fastcall RBX::Network::serializeGuidScope(
        RBX::Network::NetworkStream *stream,
        RBX::PeerId::Type localPeerId,
        const RBX::Guid::Scope *scope)
{
  unsigned __int64 peerId; // r14
  unsigned int v4; // eax
  unsigned int v5; // ebp
  char v6; // r12
  char v7; // r12
  unsigned int v8; // r13d
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx

  peerId = localPeerId;
  if ( scope->peerId.peerId )
    peerId = scope->peerId.peerId;
  v4 = *((_DWORD *)stream + 12);
  v5 = 1;
  do
  {
    v6 = peerId;
    peerId >>= 7;
    if ( peerId )
      v7 = v6 | 0x80;
    else
      v7 = v6 & 0x7F;
    v8 = v4 + 1;
    if ( v4 + 1 <= *((_DWORD *)stream + 13) )
    {
      v9 = *((_QWORD *)stream + 2);
    }
    else
    {
      v9 = *((_QWORD *)stream + 3);
      v10 = *((_QWORD *)stream + 4) - v9;
      if ( v10 >= v8 )
      {
        if ( v10 > v8 )
          *((_QWORD *)stream + 4) = v9 + v8;
      }
      else
      {
        std::vector<unsigned char>::__append((RBX::Network::NetworkStream *)((char *)stream + 24), v8 - v10);
        v9 = *((_QWORD *)stream + 3);
        v4 = *((_DWORD *)stream + 12);
      }
      *((_DWORD *)stream + 13) = v8;
      *((_QWORD *)stream + 2) = v9;
    }
    *(_BYTE *)(v9 + v4) = v7;
    v4 = *((_DWORD *)stream + 12) + 1;
    *((_DWORD *)stream + 12) = v4;
    if ( v5 > 9 )
      break;
    ++v5;
  }
  while ( peerId );
}


// Address: 0xf374f0 | Name: _ZN3RBX7Network20deserializeGuidScopeERNS0_13NetworkStreamEj
RBX::Guid::Scope __fastcall RBX::Network::deserializeGuidScope(
        RBX::Network::NetworkStream *stream,
        RBX::PeerId::Type localPeerId)
{
  RBX::Guid::Scope result; // eax
  uint64_t value[2]; // [rsp+8h] [rbp-10h] BYREF

  value[0] = 0;
  RBX::Network::deserializeUint64Varint(value, stream);
  if ( !LODWORD(value[0]) )
    return (RBX::Guid::Scope)-1;
  result.peerId.peerId = 0;
  if ( LODWORD(value[0]) != localPeerId )
    return (RBX::Guid::Scope)value[0];
  return result;
}


// Address: 0xf37530 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERi
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, int32_t *value)
{
  RBX::Network::readFastT<int>(stream, value);
  return stream;
}


// Address: 0xf37540 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERj
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, uint32_t *value)
{
  RBX::Network::readFastT<unsigned int>(stream, value);
  return stream;
}


// Address: 0xf37550 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERm
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, uint64_t *value)
{
  RBX::Network::readFastT<unsigned long>(stream, value);
  return stream;
}


// Address: 0xf37560 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERc
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, char *value)
{
  RBX::Network::readFastT<char>(stream, value);
  return stream;
}


// Address: 0xf37570 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERa
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, int8_t *value)
{
  RBX::Network::readFastT<signed char>(stream, value);
  return stream;
}


// Address: 0xf37580 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERs
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, int16_t *value)
{
  RBX::Network::readFastT<short>(stream, value);
  return stream;
}


// Address: 0xf37590 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERt
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, uint16_t *value)
{
  RBX::Network::readFastT<unsigned short>(stream, value);
  return stream;
}


// Address: 0xf375a0 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERb
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, bool *value)
{
  __int64 v2; // rax
  uint8_t result[17]; // [rsp+1h] [rbp-11h] BYREF

  result[0] = HIBYTE(v2);
  RBX::Network::readFastT<unsigned char>(stream, result);
  *value = result[0] != 0;
  return stream;
}


// Address: 0xf375d0 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERd
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, double *value)
{
  RBX::Network::readFastT<double>(stream, value);
  return stream;
}


// Address: 0xf375e0 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_12BinaryStringE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::BinaryString *value)
{
  unsigned int v2; // eax
  __int64 v3; // rcx
  bool v4; // cf
  unsigned int v5; // eax
  unsigned int v7; // ebp
  unsigned int v8; // r14d
  __int64 v9; // rsi
  char *v10; // r15
  _QWORD *exception; // rbx
  _QWORD *v13; // r15
  _QWORD *v14; // r15
  __int128 v15; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v2 = *((_DWORD *)stream + 12);
  v3 = *((unsigned int *)stream + 14);
  v4 = v2 < (int)v3 + 4;
  v5 = v2 - (v3 + 4);
  if ( v4 )
  {
    exception = __cxa_allocate_exception(0x20u);
    ptr = operator new(0x40u);
    v15 = xmmword_3E67B0;
    strcpy((char *)ptr, "BitStream >> BinaryString: failed to read length");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, &v15);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  v7 = *(_DWORD *)(*((_QWORD *)stream + 2) + v3);
  *((_DWORD *)stream + 14) = v3 + 4;
  v8 = _byteswap_ulong(v7);
  if ( v8 > v5 )
  {
    v13 = __cxa_allocate_exception(0x20u);
    RBX::format(
      (RBX *)&v15,
      "BitStream >> BinaryString: BinaryString too long by: %u",
      *((_DWORD *)stream + 14) + v8 - *((_DWORD *)stream + 12));
    *v13 = off_287E9E8;
    std::string::basic_string(v13 + 1, &v15);
    __cxa_throw(
      v13,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  if ( v8 > dword_284B3A0 )
  {
    v14 = __cxa_allocate_exception(0x20u);
    RBX::format((RBX *)&v15, "BitStream >> BinaryString: BinaryString too long: %u", v8);
    *v14 = off_287E9E8;
    std::string::basic_string(v14 + 1, &v15);
    __cxa_throw(
      v14,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  std::string::resize(value, v8, 0);
  if ( v7 )
  {
    v9 = *((unsigned int *)stream + 14);
    if ( (unsigned int)v9 + v8 <= *((_DWORD *)stream + 12) )
    {
      if ( (*(_BYTE *)value & 1) != 0 )
        v10 = (char *)*((_QWORD *)value + 2);
      else
        v10 = (char *)value + 1;
      memcpy(v10, (const void *)(*((_QWORD *)stream + 2) + v9), v8);
      *((_DWORD *)stream + 14) += v8;
    }
  }
  return stream;
}


// Address: 0xf37840 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_9ContentIdE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::ContentId *value)
{
  __int128 v3; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+30h] [rbp-18h]

  v3 = 0;
  ptr = 0;
  RBX::operator>>(stream, (std::string *)&v3);
  std::string::basic_string(&v5, &v3);
  RBX::ContentId::CorrectBackslash((std::string *)&v5);
  if ( (*(_BYTE *)value & 1) != 0 )
  {
    **((_BYTE **)value + 2) = 0;
    *((_QWORD *)value + 1) = 0;
  }
  else
  {
    *(_WORD *)value = 0;
  }
  std::string::reserve(value, 0);
  *((_QWORD *)value + 2) = v6;
  *(_OWORD *)value = v5;
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  return stream;
}


// Address: 0xf37920 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERN3G3D7Vector2E
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, G3D::Vector2 *value)
{
  RBX::Network::readFastT<float>(stream, (float *)value);
  RBX::Network::readFastT<float>(stream, &value->y);
  return stream;
}


// Address: 0xf37950 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_12StreamRegion2IdE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(
        RBX::Network::NetworkStream *stream,
        RBX::StreamRegion::Id *value)
{
  uint8_t result; // [rsp+5h] [rbp-33h] BYREF
  char v4; // [rsp+6h] [rbp-32h] BYREF
  char v5; // [rsp+7h] [rbp-31h] BYREF
  int32_t v6[2]; // [rsp+8h] [rbp-30h] BYREF
  int32_t v7[10]; // [rsp+10h] [rbp-28h] BYREF

  *(_QWORD *)v6 = 0;
  v7[0] = 0;
  RBX::Network::readFastT<unsigned char>(stream, &result);
  if ( result )
  {
    RBX::Network::readFastT<int>(stream, v6);
    RBX::Network::readFastT<int>(stream, &v6[1]);
    RBX::Network::readFastT<int>(stream, v7);
  }
  else
  {
    RBX::Network::readFastT<char>(stream, (char *)&result);
    RBX::Network::readFastT<char>(stream, &v5);
    RBX::Network::readFastT<char>(stream, &v4);
    v6[0] = (char)result;
    v6[1] = v5;
    v7[0] = v4;
  }
  value->internalValue.z = v7[0];
  *(_QWORD *)&value->internalValue.x = *(_QWORD *)v6;
  return stream;
}


// Address: 0xf37a20 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERN3G3D7Vector3E
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, G3D::Vector3 *value)
{
  RBX::Network::readFastT<float>(stream, &value->x);
  RBX::Network::readFastT<float>(stream, &value->y);
  RBX::Network::readFastT<float>(stream, &value->z);
  return stream;
}


// Address: 0xf37a60 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERN3G3D12Vector3int16E
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, G3D::Vector3int16 *value)
{
  RBX::Network::readFastT<short>(stream, &value->x);
  RBX::Network::readFastT<short>(stream, &value->y);
  RBX::Network::readFastT<short>(stream, &value->z);
  return stream;
}


// Address: 0xf37aa0 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERN3G3D12Vector2int16E
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, G3D::Vector2int16 *value)
{
  RBX::Network::readFastT<short>(stream, &value->x);
  RBX::Network::readFastT<short>(stream, &value->y);
  return stream;
}


// Address: 0xf37ad0 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_8VelocityE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::Velocity *value)
{
  RBX::Network::readFastT<float>(stream, &value->linear.x);
  RBX::Network::readFastT<float>(stream, &value->linear.y);
  RBX::Network::readFastT<float>(stream, &value->linear.z);
  RBX::Network::readFastT<float>(stream, &value->rotational.x);
  RBX::Network::readFastT<float>(stream, &value->rotational.y);
  RBX::Network::readFastT<float>(stream, &value->rotational.z);
  return stream;
}


// Address: 0xf37b30 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERN3G3D15CoordinateFrameE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(
        RBX::Network::NetworkStream *stream,
        G3D::CoordinateFrame *value)
{
  __int64 v2; // rax
  uint8_t result[17]; // [rsp+1h] [rbp-11h] BYREF

  result[0] = HIBYTE(v2);
  RBX::Network::readFastT<float>(stream, &value->translation.x);
  RBX::Network::readFastT<float>(stream, &value->translation.y);
  RBX::Network::readFastT<float>(stream, &value->translation.z);
  RBX::Network::readFastT<unsigned char>(stream, result);
  if ( result[0] )
    RBX::Math::idToMatrix3(result[0] - 1, &value->rotation);
  else
    RBX::Network::Compressor::readRotation(stream, &value->rotation);
  return stream;
}


// Address: 0xf37ba0 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_4UDimE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::UDim *value)
{
  __int64 v2; // rax
  int32_t result[5]; // [rsp+0h] [rbp-14h] BYREF

  result[0] = HIDWORD(v2);
  RBX::Network::readFastT<float>(stream, (float *)value);
  RBX::Network::readFastT<int>(stream, result);
  value->offset = result[0];
  return stream;
}


// Address: 0xf37bd0 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_5UDim2E
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::UDim2 *value)
{
  __int64 v2; // rax
  _QWORD v4[3]; // [rsp+0h] [rbp-18h] BYREF

  v4[0] = v2;
  RBX::Network::readFastT<float>(stream, (float *)&value->x);
  RBX::Network::readFastT<int>(stream, (int32_t *)v4);
  value->x.offset = v4[0];
  RBX::Network::readFastT<float>(stream, (float *)&value->y);
  RBX::Network::readFastT<int>(stream, (int32_t *)v4 + 1);
  value->y.offset = HIDWORD(v4[0]);
  return stream;
}


// Address: 0xf37c20 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_6RbxRayE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::RbxRay *value)
{
  RBX::Network::readFastT<float>(stream, &value->m_origin.x);
  RBX::Network::readFastT<float>(stream, &value->m_origin.y);
  RBX::Network::readFastT<float>(stream, &value->m_origin.z);
  RBX::Network::readFastT<float>(stream, &value->m_direction.x);
  RBX::Network::readFastT<float>(stream, &value->m_direction.y);
  RBX::Network::readFastT<float>(stream, &value->m_direction.z);
  return stream;
}


// Address: 0xf37c80 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_5FacesE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::Faces *value)
{
  RBX::Network::readFastT<int>(stream, &value->normalIdMask);
  return stream;
}


// Address: 0xf37c90 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_4AxesE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::Axes *value)
{
  RBX::Network::readFastT<int>(stream, &value->axisMask);
  return stream;
}


// Address: 0xf37ca0 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_10BrickColorE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::BrickColor *value)
{
  uint16_t result; // [rsp+Eh] [rbp-1Ah] BYREF
  RBX::BrickColor v4; // [rsp+10h] [rbp-18h] BYREF

  RBX::Network::readFastT<unsigned short>(stream, &result);
  RBX::BrickColor::BrickColor(&v4, result);
  value->number = v4.number;
  return stream;
}


// Address: 0xf37ce0 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERN3G3D6Color3E
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, G3D::Color3 *value)
{
  RBX::Network::readFastT<float>(stream, &value->r);
  RBX::Network::readFastT<float>(stream, &value->g);
  RBX::Network::readFastT<float>(stream, &value->b);
  return stream;
}


// Address: 0xf37d20 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERN3G3D11Color3uint8E
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, G3D::Color3uint8 *value)
{
  RBX::Network::readFastT<unsigned char>(stream, &value->r);
  RBX::Network::readFastT<unsigned char>(stream, &value->g);
  RBX::Network::readFastT<unsigned char>(stream, &value->b);
  return stream;
}


// Address: 0xf37d60 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_13SystemAddressE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::SystemAddress *value)
{
  RBX::Network::readFastT<unsigned int>(stream, (uint32_t *)value);
  RBX::Network::readFastT<unsigned short>(stream, &value->port);
  return stream;
}


// Address: 0xf37d90 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_22NumberSequenceKeypointE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(
        RBX::Network::NetworkStream *stream,
        RBX::NumberSequenceKeypoint *p)
{
  RBX::Network::readFastT<float>(stream, &p->time);
  RBX::Network::readFastT<float>(stream, &p->value);
  RBX::Network::readFastT<float>(stream, &p->envelope);
  return stream;
}


// Address: 0xf37dd0 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_21ColorSequenceKeypointE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(
        RBX::Network::NetworkStream *stream,
        RBX::ColorSequenceKeypoint *p)
{
  RBX::Network::readFastT<float>(stream, &p->time);
  RBX::Network::readFastT<float>(stream, &p->value.r);
  RBX::Network::readFastT<float>(stream, &p->value.g);
  RBX::Network::readFastT<float>(stream, &p->value.b);
  RBX::Network::readFastT<float>(stream, &p->envelope);
  return stream;
}


// Address: 0xf37e20 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_14NumberSequenceE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::NumberSequence *ns)
{
  size_t v2; // r12
  char *v3; // r13
  __int64 v4; // rbx
  unsigned __int64 i; // r12
  _QWORD *exception; // r14
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  void *v9; // [rsp+10h] [rbp-58h]
  uint32_t result; // [rsp+1Ch] [rbp-4Ch] BYREF
  RBX::NumberSequenceKeypoint *__first; // [rsp+20h] [rbp-48h] BYREF
  RBX::NumberSequenceKeypoint *__last; // [rsp+28h] [rbp-40h]

  RBX::Network::readFastT<unsigned int>(stream, &result);
  if ( result >= 0x15uLL )
  {
    exception = __cxa_allocate_exception(0x20u);
    v9 = operator new(0x20u);
    *(_OWORD *)ptr = *(_OWORD *)&errorFunction.vtable;
    strcpy((char *)v9, "Number sequence is too big");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, ptr);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  *(_OWORD *)ptr = 0;
  v9 = 0;
  if ( result )
  {
    v2 = 12LL * result;
    v3 = (char *)operator new(v2);
    ptr[0] = v3;
    v9 = &v3[v2];
    memset(v3, 0, v2);
    ptr[1] = &v3[v2];
    v4 = 4;
    for ( i = 1; ; ++i )
    {
      RBX::Network::readFastT<float>(stream, (float *)&v3[v4 - 4]);
      RBX::Network::readFastT<float>(stream, (float *)&v3[v4]);
      RBX::Network::readFastT<float>(stream, (float *)&v3[v4 + 4]);
      if ( i >= result )
        break;
      v3 = (char *)ptr[0];
      v4 += 12;
    }
  }
  RBX::NumberSequence::NumberSequence(
    (RBX::NumberSequence *)&__first,
    (const std::vector<RBX::NumberSequenceKeypoint> *)ptr,
    0);
  if ( &__first != (RBX::NumberSequenceKeypoint **)ns )
    std::vector<RBX::NumberSequenceKeypoint>::assign<RBX::NumberSequenceKeypoint*>(ns, __first, __last);
  if ( __first )
  {
    __last = __first;
    operator delete(__first);
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return stream;
}


// Address: 0xf38050 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_13ColorSequenceE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::ColorSequence *ns)
{
  size_t v2; // r12
  char *v3; // r13
  __int64 v4; // rbx
  unsigned __int64 i; // r12
  _QWORD *exception; // r14
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  void *v9; // [rsp+10h] [rbp-58h]
  uint32_t result; // [rsp+1Ch] [rbp-4Ch] BYREF
  RBX::ColorSequenceKeypoint *__first; // [rsp+20h] [rbp-48h] BYREF
  RBX::ColorSequenceKeypoint *__last; // [rsp+28h] [rbp-40h]

  RBX::Network::readFastT<unsigned int>(stream, &result);
  if ( result >= 0x15uLL )
  {
    exception = __cxa_allocate_exception(0x20u);
    v9 = operator new(0x20u);
    *(_OWORD *)ptr = *(_OWORD *)&errorFunction.vtable;
    strcpy((char *)v9, "Number sequence is too big");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, ptr);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  *(_OWORD *)ptr = 0;
  v9 = 0;
  if ( result )
  {
    v2 = 20LL * result;
    v3 = (char *)operator new(v2);
    ptr[0] = v3;
    v9 = &v3[v2];
    v4 = 0;
    memset(v3, 0, v2);
    ptr[1] = &v3[v2];
    for ( i = 1; ; ++i )
    {
      RBX::Network::readFastT<float>(stream, (float *)&v3[v4]);
      RBX::Network::readFastT<float>(stream, (float *)&v3[v4 + 4]);
      RBX::Network::readFastT<float>(stream, (float *)&v3[v4 + 8]);
      RBX::Network::readFastT<float>(stream, (float *)&v3[v4 + 12]);
      RBX::Network::readFastT<float>(stream, (float *)&v3[v4 + 16]);
      if ( i >= result )
        break;
      v3 = (char *)ptr[0];
      v4 += 20;
    }
  }
  RBX::ColorSequence::ColorSequence(
    (RBX::ColorSequence *)&__first,
    (const std::vector<RBX::ColorSequenceKeypoint> *)ptr,
    0);
  if ( &__first != (RBX::ColorSequenceKeypoint **)ns )
    std::vector<RBX::ColorSequenceKeypoint>::assign<RBX::ColorSequenceKeypoint*>(ns, __first, __last);
  if ( __first )
  {
    __last = __first;
    operator delete(__first);
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return stream;
}


// Address: 0xf38290 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_11NumberRangeE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::NumberRange *r)
{
  RBX::Network::readFastT<float>(stream, (float *)r);
  RBX::Network::readFastT<float>(stream, &r->max);
  return stream;
}


// Address: 0xf382c0 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERN3G3D6Rect2DE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::Rect2D *r)
{
  float v2; // xmm5_4
  float v3; // xmm0_4
  float v4; // xmm1_4
  __int64 v6; // [rsp+8h] [rbp-30h] BYREF
  float result[10]; // [rsp+10h] [rbp-28h] BYREF

  *(_QWORD *)result = 0;
  v6 = 0;
  RBX::Network::readFastT<float>(stream, result);
  RBX::Network::readFastT<float>(stream, &result[1]);
  RBX::Network::readFastT<float>(stream, (float *)&v6);
  RBX::Network::readFastT<float>(stream, (float *)&v6 + 1);
  v2 = fminf(result[1], *((float *)&v6 + 1));
  v3 = fmaxf(result[0], *(float *)&v6);
  v4 = fmaxf(result[1], *((float *)&v6 + 1));
  r->min.x = fminf(result[0], *(float *)&v6);
  r->min.y = v2;
  r->max.x = v3;
  r->max.y = v4;
  return stream;
}


// Address: 0xf38370 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_18PhysicalPropertiesE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(
        RBX::Network::NetworkStream *stream,
        RBX::PhysicalProperties *p)
{
  float v2; // xmm4_4
  float v3; // xmm3_4
  float v4; // xmm6_4
  float v5; // xmm1_4
  bool v6; // al
  float v8; // [rsp+8h] [rbp-40h] BYREF
  float v9; // [rsp+Ch] [rbp-3Ch] BYREF
  float v10; // [rsp+10h] [rbp-38h] BYREF
  float v11; // [rsp+14h] [rbp-34h] BYREF
  _BYTE result[19]; // [rsp+18h] [rbp-30h] BYREF
  int v13; // [rsp+2Bh] [rbp-1Dh]
  unsigned __int64 v14; // [rsp+30h] [rbp-18h]

  v14 = __readfsqword(0x28u);
  RBX::Network::readFastT<unsigned char>(stream, result);
  if ( result[0] )
  {
    RBX::Network::readFastT<float>(stream, (float *)result);
    RBX::Network::readFastT<float>(stream, &v11);
    RBX::Network::readFastT<float>(stream, &v10);
    RBX::Network::readFastT<float>(stream, &v9);
    RBX::Network::readFastT<float>(stream, &v8);
    v2 = fminf(1.0, fmaxf(0.0, v10));
    v3 = fminf(2.0, fmaxf(0.0, v11));
    v4 = fminf(100.0, fmaxf(0.0, v9));
    v5 = fminf(100.0, fmaxf(0.0, v8));
    p->density = fminf(100.0, fmaxf(0.0099999998, *(float *)result));
    p->elasticity = v2;
    p->friction = v3;
    p->frictionWeight = v4;
    p->elasticityWeight = v5;
    v6 = 1;
  }
  else
  {
    *(_OWORD *)&result[3] = 0;
    v13 = 0;
    *(_QWORD *)&p->frictionWeight = 0;
    *(_OWORD *)(&p->customEnabled + 1) = *(_OWORD *)result;
    v6 = 0;
  }
  p->customEnabled = v6;
  return stream;
}


// Address: 0xf384b0 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_7Region3E
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::Region3 *r)
{
  __int128 v2; // xmm0
  RBX::Vector3 v4; // [rsp+0h] [rbp-A8h] BYREF
  __int64 result; // [rsp+10h] [rbp-98h] BYREF
  float v6; // [rsp+18h] [rbp-90h] BYREF
  RBX::Extents extents; // [rsp+20h] [rbp-88h] BYREF
  RBX::Region3 v8; // [rsp+38h] [rbp-70h] BYREF

  result = 0;
  v6 = 0.0;
  *(_QWORD *)&v4.x = 0;
  v4.z = 0.0;
  RBX::Network::readFastT<float>(stream, (float *)&result);
  RBX::Network::readFastT<float>(stream, (float *)&result + 1);
  RBX::Network::readFastT<float>(stream, &v6);
  RBX::Network::readFastT<float>(stream, &v4.x);
  RBX::Network::readFastT<float>(stream, &v4.y);
  RBX::Network::readFastT<float>(stream, &v4.z);
  extents.low.z = v6;
  *(_QWORD *)&extents.low.x = result;
  extents.high = v4;
  RBX::Region3::Region3(&v8, &extents);
  r->cframe.rotation.elt[2][2] = v8.cframe.rotation.elt[2][2];
  v2 = *(_OWORD *)&v8.cframe.rotation.elt[0][0];
  *(_OWORD *)&r->cframe.rotation.elt[1][1] = *(_OWORD *)&v8.cframe.rotation.elt[1][1];
  *(_OWORD *)&r->cframe.rotation.elt[0][0] = v2;
  r->cframe.translation = v8.cframe.translation;
  r->size = v8.size;
  return stream;
}


// Address: 0xf385c0 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_12Region3int16E
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::Region3int16 *r)
{
  int16_t v3[2]; // [rsp+8h] [rbp-50h] BYREF
  int16_t v4; // [rsp+Ch] [rbp-4Ch] BYREF
  int16_t result[2]; // [rsp+10h] [rbp-48h] BYREF
  int16_t v6; // [rsp+14h] [rbp-44h] BYREF
  RBX::Region3int16 v7; // [rsp+18h] [rbp-40h]

  *(_DWORD *)result = 0;
  v6 = 0;
  *(_DWORD *)v3 = 0;
  v4 = 0;
  RBX::Network::readFastT<short>(stream, result);
  RBX::Network::readFastT<short>(stream, &result[1]);
  RBX::Network::readFastT<short>(stream, &v6);
  RBX::Network::readFastT<short>(stream, v3);
  RBX::Network::readFastT<short>(stream, &v3[1]);
  RBX::Network::readFastT<short>(stream, &v4);
  v7.minPos.z = v6;
  *(_DWORD *)&v7.minPos.x = *(_DWORD *)result;
  v7.maxPos.z = v4;
  *(_DWORD *)&v7.maxPos.x = *(_DWORD *)v3;
  *r = v7;
  return stream;
}


// Address: 0xf38690 | Name: _ZN3RBXrsERNS_7Network13NetworkStreamERNS_12PathWaypointE
RBX::Network::NetworkStream *__fastcall RBX::operator>>(RBX::Network::NetworkStream *stream, RBX::PathWaypoint *r)
{
  __int64 result; // [rsp+8h] [rbp-30h] BYREF
  float v4; // [rsp+10h] [rbp-28h] BYREF
  int32_t v5[9]; // [rsp+14h] [rbp-24h] BYREF

  result = 0;
  v4 = 0.0;
  RBX::Network::readFastT<float>(stream, (float *)&result);
  RBX::Network::readFastT<float>(stream, (float *)&result + 1);
  RBX::Network::readFastT<float>(stream, &v4);
  r->position.z = v4;
  *(_QWORD *)&r->position.x = result;
  RBX::Network::readFastT<int>(stream, v5);
  r->action = v5[0];
  return stream;
}


// Address: 0xf39510 | Name: _GLOBAL__sub_I_NetworkStream.cpp
void __cdecl GLOBAL__sub_I_NetworkStream_cpp()
{
  qword_29FD360 = (__int64)boost::system::generic_category();
  qword_29FD368 = (__int64)boost::system::generic_category();
  qword_29FD370 = (__int64)boost::system::system_category();
  qword_29FD378 = 0x400000004LL;
  dword_29FD380 = 4;
  qword_29FD384 = 0x600000006LL;
  dword_29FD38C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FD390);
  qword_29FD3B0 = -1;
  word_29FD3B8 = -1;
  dword_29FD3C0 = FLog::RegisterInt("MaxDataPayloadSize", &dword_284B3A0, FastVarType::FASTVARTYPE_DYNAMIC);
}


