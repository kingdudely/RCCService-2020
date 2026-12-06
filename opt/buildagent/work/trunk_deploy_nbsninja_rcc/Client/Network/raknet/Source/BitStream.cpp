// Address: 0xe9a610 | Name: _ZN6RakNet9BitStream11GetInstanceEv
RakNet::BitStream *__cdecl RakNet::BitStream::GetInstance()
{
  RakNet::BitStream *result; // rax

  result = (RakNet::BitStream *)operator new(0x128u);
  result->_vptr$AbstractBitStream = (int (**)(void))off_287EEA0;
  result->isJoinData = 0;
  *(_QWORD *)&result->numberOfBitsUsed = 0x80000000000LL;
  result->readOffset = 0;
  result->data = result->stackData;
  result->copyData = 1;
  return result;
}


// Address: 0xe9a660 | Name: _ZN6RakNet9BitStreamC2Ev
void __fastcall RakNet::BitStream::BitStream(RakNet::BitStream *this)
{
  this->_vptr$AbstractBitStream = (int (**)(void))off_287EEA0;
  this->isJoinData = 0;
  *(_QWORD *)&this->numberOfBitsUsed = 0x80000000000LL;
  this->readOffset = 0;
  this->data = this->stackData;
  this->copyData = 1;
}


// Address: 0xe9a690 | Name: _ZN6RakNet9BitStreamC2Ej
void __fastcall RakNet::BitStream::BitStream(RakNet::BitStream *this, const unsigned int initialBytesToAllocate)
{
  unsigned __int8 *stackData; // rax
  RakNet::BitSize_t v3; // ebp

  this->_vptr$AbstractBitStream = (int (**)(void))off_287EEA0;
  this->isJoinData = 0;
  this->numberOfBitsUsed = 0;
  this->readOffset = 0;
  if ( initialBytesToAllocate > 0x100 )
  {
    stackData = (unsigned __int8 *)rakMalloc_Ex(
                                     initialBytesToAllocate,
                                     "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                     0x53u);
    v3 = 8 * initialBytesToAllocate;
  }
  else
  {
    stackData = this->stackData;
    v3 = 2048;
  }
  this->data = stackData;
  this->numberOfBitsAllocated = v3;
  this->copyData = 1;
}


// Address: 0xe9a700 | Name: _ZN6RakNet9BitStreamC2EPhjb
void __fastcall RakNet::BitStream::BitStream(
        RakNet::BitStream *this,
        unsigned __int8 *_data,
        const unsigned int lengthInBytes,
        bool _copyData)
{
  unsigned __int8 *stackData; // rdi
  size_t v6; // r15

  this->_vptr$AbstractBitStream = (int (**)(void))off_287EEA0;
  this->isJoinData = 0;
  this->numberOfBitsUsed = 8 * lengthInBytes;
  this->readOffset = 0;
  this->copyData = _copyData;
  this->numberOfBitsAllocated = 8 * lengthInBytes;
  if ( _copyData )
  {
    if ( lengthInBytes )
    {
      if ( lengthInBytes > 0xFF )
      {
        v6 = lengthInBytes;
        stackData = (unsigned __int8 *)rakMalloc_Ex(
                                         lengthInBytes,
                                         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                         0x70u);
      }
      else
      {
        stackData = this->stackData;
        this->numberOfBitsAllocated = 2048;
        v6 = lengthInBytes;
      }
      this->data = stackData;
      memcpy(stackData, _data, v6);
    }
    else
    {
      this->data = 0;
    }
  }
  else
  {
    this->data = _data;
  }
}


// Address: 0xe9a7a0 | Name: _ZN6RakNet9BitStream24SetNumberOfBitsAllocatedEj
void __fastcall RakNet::BitStream::SetNumberOfBitsAllocated(
        RakNet::BitStream *this,
        const RakNet::BitSize_t lengthInBits)
{
  this->numberOfBitsAllocated = lengthInBits;
}


// Address: 0xe9a7b0 | Name: _ZN6RakNet9BitStreamD2Ev
void __fastcall RakNet::BitStream::~BitStream(RakNet::BitStream *this)
{
  this->_vptr$AbstractBitStream = (int (**)(void))off_287EEA0;
  if ( this->copyData && this->numberOfBitsAllocated >= 0x801 )
    rakFree_Ex(
      this->data,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
      0x8Au);
}


// Address: 0xe9a7f0 | Name: _ZN6RakNet9BitStreamD0Ev
void __fastcall RakNet::BitStream::~BitStream(RakNet::BitStream *this)
{
  this->_vptr$AbstractBitStream = (int (**)(void))off_287EEA0;
  if ( this->copyData && this->numberOfBitsAllocated >= 0x801 )
    rakFree_Ex(
      this->data,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
      0x8Au);
  operator delete(this);
}


// Address: 0xe9a840 | Name: _ZN6RakNet9BitStream5ResetEv
void __fastcall RakNet::BitStream::Reset(RakNet::BitStream *this)
{
  this->numberOfBitsUsed = 0;
  this->readOffset = 0;
  this->isJoinData = 0;
}


// Address: 0xe9a860 | Name: _ZN6RakNet9BitStream5WriteEPKcj
void __fastcall RakNet::BitStream::Write(
        RakNet::BitStream *this,
        const char *inputByteArray,
        const unsigned int numberOfBytes)
{
  RakNet::BitSize_t numberOfBitsUsed; // ebp
  RakNet::BitSize_t v5; // r15d
  RakNet::BitSize_t v6; // ebp
  int v7; // eax
  bool v8; // cc
  unsigned int v9; // eax
  unsigned __int8 *data; // r12
  unsigned __int8 *v11; // rax

  if ( numberOfBytes )
  {
    numberOfBitsUsed = this->numberOfBitsUsed;
    v5 = 8 * numberOfBytes;
    if ( (numberOfBitsUsed & 7) != 0 )
    {
      RakNet::BitStream::WriteBits(this, (const unsigned __int8 *)inputByteArray, v5, 1);
      return;
    }
    v6 = v5 + numberOfBitsUsed;
    if ( !v6 )
      goto LABEL_15;
    if ( (this->numberOfBitsAllocated - 1) >> 3 < (v6 - 1) >> 3 )
    {
      v7 = 2 * v6;
      v8 = v6 <= 0x100000;
      v6 += 0x100000;
      if ( v8 )
        v6 = v7;
      v9 = (v6 + 7) >> 3;
      data = this->data;
      if ( data != this->stackData )
      {
        this->data = (unsigned __int8 *)rakRealloc_Ex(
                                          this->data,
                                          v9,
                                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                          0x30Cu);
        if ( v6 <= this->numberOfBitsAllocated )
          goto LABEL_15;
        goto LABEL_14;
      }
      if ( v6 + 7 >= 0x808 )
      {
        v11 = (unsigned __int8 *)rakMalloc_Ex(
                                   v9,
                                   "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                   0x303u);
        this->data = v11;
        memcpy(v11, data, (this->numberOfBitsAllocated + 7) >> 3);
      }
    }
    if ( v6 <= this->numberOfBitsAllocated )
    {
LABEL_15:
      memcpy(&this->data[(this->numberOfBitsUsed + 7) >> 3], inputByteArray, numberOfBytes);
      this->numberOfBitsUsed += v5;
      return;
    }
LABEL_14:
    this->numberOfBitsAllocated = v6;
    goto LABEL_15;
  }
}


// Address: 0xe9a990 | Name: _ZN6RakNet9BitStream20AddBitsAndReallocateEj
void __fastcall RakNet::BitStream::AddBitsAndReallocate(
        RakNet::BitStream *this,
        const RakNet::BitSize_t numberOfBitsToWrite)
{
  RakNet::BitSize_t v2; // ebx
  int v3; // eax
  bool v4; // cc
  unsigned int v5; // eax
  unsigned __int8 *data; // r15
  unsigned __int8 *v7; // rax

  v2 = this->numberOfBitsUsed + numberOfBitsToWrite;
  if ( v2 )
  {
    if ( (this->numberOfBitsAllocated - 1) >> 3 < (v2 - 1) >> 3 )
    {
      v3 = 2 * v2;
      v4 = v2 <= 0x100000;
      v2 += 0x100000;
      if ( v4 )
        v2 = v3;
      v5 = (v2 + 7) >> 3;
      data = this->data;
      if ( data != this->stackData )
      {
        this->data = (unsigned __int8 *)rakRealloc_Ex(
                                          this->data,
                                          v5,
                                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                          0x30Cu);
        if ( v2 <= this->numberOfBitsAllocated )
          return;
LABEL_11:
        this->numberOfBitsAllocated = v2;
        return;
      }
      if ( v2 + 7 >= 0x808 )
      {
        v7 = (unsigned __int8 *)rakMalloc_Ex(
                                  v5,
                                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                  0x303u);
        this->data = v7;
        memcpy(v7, data, (this->numberOfBitsAllocated + 7) >> 3);
      }
    }
    if ( v2 <= this->numberOfBitsAllocated )
      return;
    goto LABEL_11;
  }
}


// Address: 0xe9aa60 | Name: _ZN6RakNet9BitStream9WriteBitsEPKhjb
void __fastcall RakNet::BitStream::WriteBits(
        RakNet::BitStream *this,
        const unsigned __int8 *inByteArray,
        RakNet::BitSize_t numberOfBitsToWrite,
        const bool rightAlignedBits)
{
  RakNet::BitSize_t v5; // ebx
  const unsigned __int8 *v6; // r15
  RakNet::BitSize_t v8; // ebp
  int v9; // eax
  bool v10; // cc
  unsigned int v11; // eax
  unsigned __int8 *data; // r12
  unsigned __int8 *v13; // rax
  unsigned __int64 numberOfBitsUsed; // rdi
  int v15; // r9d
  bool v16; // r13
  unsigned int v17; // r8d
  char i; // dl
  int v19; // eax
  int v20; // ebp
  unsigned __int8 *v21; // rdi
  RakNet::BitSize_t v22; // edi

  v5 = numberOfBitsToWrite;
  v6 = inByteArray;
  v8 = numberOfBitsToWrite + this->numberOfBitsUsed;
  if ( !v8 )
    goto LABEL_12;
  if ( (this->numberOfBitsAllocated - 1) >> 3 < (v8 - 1) >> 3 )
  {
    v9 = 2 * v8;
    v10 = v8 <= 0x100000;
    v8 += 0x100000;
    if ( v10 )
      v8 = v9;
    v11 = (v8 + 7) >> 3;
    data = this->data;
    if ( data != this->stackData )
    {
      this->data = (unsigned __int8 *)rakRealloc_Ex(
                                        this->data,
                                        v11,
                                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                        0x30Cu);
      if ( v8 <= this->numberOfBitsAllocated )
        goto LABEL_12;
      goto LABEL_11;
    }
    if ( v8 + 7 >= 0x808 )
    {
      v13 = (unsigned __int8 *)rakMalloc_Ex(
                                 v11,
                                 "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                 0x303u);
      this->data = v13;
      memcpy(v13, data, (this->numberOfBitsAllocated + 7) >> 3);
    }
  }
  if ( v8 > this->numberOfBitsAllocated )
LABEL_11:
    this->numberOfBitsAllocated = v8;
LABEL_12:
  numberOfBitsUsed = this->numberOfBitsUsed;
  if ( (((unsigned __int8)v5 | LOBYTE(this->numberOfBitsUsed)) & 7) == 0 )
  {
    memcpy(&this->data[numberOfBitsUsed >> 3], inByteArray, v5 >> 3);
    this->numberOfBitsUsed += v5;
    return;
  }
  if ( !v5 )
    return;
  v15 = numberOfBitsUsed & 7;
  v16 = !rightAlignedBits;
  v17 = 8 - v15;
  for ( i = 8 - v5; ; i += 8 )
  {
    LOBYTE(v19) = *v6;
    v20 = *v6 << i;
    if ( v16 )
      LOBYTE(v20) = *v6;
    if ( v5 <= 7 )
      LOBYTE(v19) = v20;
    if ( !v15 )
    {
      v21 = &this->data[(unsigned int)numberOfBitsUsed >> 3];
      goto LABEL_24;
    }
    this->data[(unsigned __int64)(unsigned int)numberOfBitsUsed >> 3] |= (unsigned __int8)v19 >> v15;
    if ( v17 <= 7 && v17 < v5 )
    {
      v19 = (unsigned __int8)v19 << v17;
      v21 = &this->data[((unsigned __int64)this->numberOfBitsUsed >> 3) + 1];
LABEL_24:
      *v21 = v19;
    }
    v22 = this->numberOfBitsUsed;
    if ( v5 <= 7 )
      break;
    ++v6;
    LODWORD(numberOfBitsUsed) = v22 + 8;
    this->numberOfBitsUsed = numberOfBitsUsed;
    v5 -= 8;
    if ( !v5 )
      return;
  }
  this->numberOfBitsUsed = v22 + v5;
}


// Address: 0xe9ac30 | Name: _ZN6RakNet9BitStream5WriteEPS0_j
void __fastcall RakNet::BitStream::Write(
        RakNet::BitStream *this,
        RakNet::BitStream *bitStream,
        RakNet::BitSize_t numberOfBits)
{
  RakNet::BitSize_t v3; // r15d
  RakNet::BitSize_t v4; // ebp
  int v5; // eax
  bool v6; // cc
  unsigned int v7; // eax
  unsigned __int8 *data; // r12
  unsigned __int8 *v9; // rax
  unsigned __int64 readOffset; // rbp
  unsigned __int64 numberOfBitsUsed; // r12
  RakNet::BitSize_t v12; // r13d
  unsigned __int8 *v13; // r12
  __int64 v14; // rax
  unsigned int v15; // eax
  RakNet::BitSize_t v16; // r13d
  unsigned __int64 v17; // rax
  unsigned int v18; // edx
  RakNet::BitSize_t v19; // ecx
  unsigned __int64 v20; // rax
  unsigned __int8 *v21; // rcx

  v3 = numberOfBits;
  v4 = numberOfBits + this->numberOfBitsUsed;
  if ( v4 )
  {
    if ( (this->numberOfBitsAllocated - 1) >> 3 < (v4 - 1) >> 3 )
    {
      v5 = 2 * v4;
      v6 = v4 <= 0x100000;
      v4 += 0x100000;
      if ( v6 )
        v4 = v5;
      v7 = (v4 + 7) >> 3;
      data = this->data;
      if ( data != this->stackData )
      {
        this->data = (unsigned __int8 *)rakRealloc_Ex(
                                          this->data,
                                          v7,
                                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                          0x30Cu);
        if ( v4 <= this->numberOfBitsAllocated )
          goto LABEL_12;
        goto LABEL_11;
      }
      if ( v4 + 7 >= 0x808 )
      {
        v9 = (unsigned __int8 *)rakMalloc_Ex(
                                  v7,
                                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                  0x303u);
        this->data = v9;
        memcpy(v9, data, (this->numberOfBitsAllocated + 7) >> 3);
      }
    }
    if ( v4 > this->numberOfBitsAllocated )
LABEL_11:
      this->numberOfBitsAllocated = v4;
  }
LABEL_12:
  readOffset = bitStream->readOffset;
  if ( (readOffset & 7) != 0 )
    goto LABEL_17;
  numberOfBitsUsed = this->numberOfBitsUsed;
  if ( (numberOfBitsUsed & 7) != 0 )
    goto LABEL_17;
  readOffset >>= 3;
  v12 = v3 >> 3;
  v13 = &this->data[numberOfBitsUsed >> 3];
  v14 = (*((__int64 (__fastcall **)(RakNet::BitStream *))bitStream->_vptr$AbstractBitStream + 2))(bitStream);
  memcpy(v13, (const void *)(v14 + readOffset), v3 >> 3);
  v15 = v3 & 0xFFFFFFF8;
  v3 -= v3 & 0xFFFFFFF8;
  v16 = 8 * (readOffset + v12);
  bitStream->readOffset = v16;
  this->numberOfBitsUsed += v15;
  LODWORD(readOffset) = v16;
  while ( v3 )
  {
    if ( (unsigned int)(readOffset + 1) > bitStream->numberOfBitsUsed )
      break;
    --v3;
    v17 = this->numberOfBitsUsed;
    v18 = bitStream->data[(unsigned __int64)(unsigned int)readOffset >> 3] & (0x80u >> (readOffset & 7));
    v19 = this->numberOfBitsUsed & 7;
    if ( v19 )
    {
      if ( v18 )
        this->data[v17 >> 3] |= 0x80u >> v19;
    }
    else
    {
      v20 = v17 >> 3;
      v21 = this->data;
      v21[v20] = v18 ? 0x80 : 0;
    }
    LODWORD(readOffset) = bitStream->readOffset + 1;
    bitStream->readOffset = readOffset;
    ++this->numberOfBitsUsed;
LABEL_17:
    ;
  }
}


// Address: 0xe9adf0 | Name: j__ZN6RakNet9BitStream5WriteEPS0_j
// attributes: thunk
void __fastcall RakNet::BitStream::Write(
        RakNet::BitStream *this,
        RakNet::BitStream *bitStream,
        RakNet::BitSize_t numberOfBits)
{
  _ZN6RakNet9BitStream5WriteEPS0_j(this, bitStream, numberOfBits);
}


// Address: 0xe9ae10 | Name: _ZN6RakNet9BitStream4ReadEPS0_j
bool __fastcall RakNet::BitStream::Read(
        RakNet::BitStream *this,
        RakNet::BitStream *bitStream,
        RakNet::BitSize_t numberOfBits)
{
  if ( this->numberOfBitsUsed - this->readOffset < numberOfBits )
    return 0;
  RakNet::BitStream::Write(bitStream, this, numberOfBits);
  return 1;
}


// Address: 0xe9ae40 | Name: _ZN6RakNet9BitStream4ReadEPS0_
bool __fastcall RakNet::BitStream::Read(RakNet::BitStream *this, RakNet::BitStream *bitStream)
{
  RakNet::BitStream::Write(bitStream, this, this->numberOfBitsUsed - this->readOffset);
  return 1;
}


// Address: 0xe9ae60 | Name: _ZN6RakNet9BitStream4ReadERS0_j
bool __fastcall RakNet::BitStream::Read(
        RakNet::BitStream *this,
        RakNet::BitStream *bitStream,
        RakNet::BitSize_t numberOfBits)
{
  if ( this->numberOfBitsUsed - this->readOffset < numberOfBits )
    return 0;
  RakNet::BitStream::Write(bitStream, this, numberOfBits);
  return 1;
}


// Address: 0xe9ae90 | Name: _ZN6RakNet9BitStream4ReadERS0_
bool __fastcall RakNet::BitStream::Read(RakNet::BitStream *this, RakNet::BitStream *bitStream)
{
  RakNet::BitStream::Write(bitStream, this, this->numberOfBitsUsed - this->readOffset);
  return 1;
}


// Address: 0xe9aeb0 | Name: _ZN6RakNet9BitStream4ReadEPcj
bool __fastcall RakNet::BitStream::Read(RakNet::BitStream *this, char *outByteArray, const unsigned int numberOfBytes)
{
  unsigned __int64 readOffset; // rax
  RakNet::BitSize_t v4; // r14d

  readOffset = this->readOffset;
  v4 = 8 * numberOfBytes;
  if ( (readOffset & 7) != 0 )
    return RakNet::BitStream::ReadBits(this, (unsigned __int8 *)outByteArray, v4, 1);
  if ( (unsigned int)readOffset + v4 > this->numberOfBitsUsed )
    return 0;
  memcpy(outByteArray, &this->data[readOffset >> 3], numberOfBytes);
  this->readOffset += v4;
  return 1;
}


// Address: 0xe9af10 | Name: _ZN6RakNet9BitStream8ReadBitsEPhjb
bool __fastcall RakNet::BitStream::ReadBits(
        RakNet::BitStream *this,
        unsigned __int8 *inOutByteArray,
        RakNet::BitSize_t numberOfBitsToRead,
        const bool alignBitsToRight)
{
  RakNet::BitSize_t v4; // r15d
  unsigned __int64 readOffset; // r12
  unsigned __int8 *v7; // rbx
  RakNet::BitSize_t v9; // r12d
  RakNet::BitSize_t v10; // eax
  RakNet::BitSize_t v11; // ecx
  unsigned __int8 v12; // dl

  if ( !numberOfBitsToRead )
    return 0;
  v4 = numberOfBitsToRead;
  readOffset = this->readOffset;
  if ( (unsigned int)readOffset + numberOfBitsToRead > this->numberOfBitsUsed )
    return 0;
  v7 = inOutByteArray;
  if ( (((unsigned __int8)numberOfBitsToRead | (unsigned __int8)readOffset) & 7) != 0 )
  {
    v9 = this->readOffset & 7;
    memset(inOutByteArray, 0, (numberOfBitsToRead + 7) >> 3);
    v10 = 8 - v9;
    v11 = this->readOffset;
    while ( 1 )
    {
      v12 = *v7 | (this->data[(unsigned __int64)v11 >> 3] << v9);
      *v7 = v12;
      if ( v9 && v4 > v10 )
      {
        v12 |= this->data[((unsigned __int64)this->readOffset >> 3) + 1] >> v10;
        *v7 = v12;
      }
      if ( v4 <= 7 )
        break;
      v11 = this->readOffset + 8;
      ++v7;
      this->readOffset = v11;
      v4 -= 8;
      if ( !v4 )
        return 1;
    }
    if ( alignBitsToRight )
      *v7 = v12 >> (8 - v4);
  }
  else
  {
    memcpy(inOutByteArray, &this->data[readOffset >> 3], numberOfBitsToRead >> 3);
  }
  this->readOffset += v4;
  return 1;
}


// Address: 0xe9b010 | Name: _ZN6RakNet9BitStream16ResetReadPointerEv
void __fastcall RakNet::BitStream::ResetReadPointer(RakNet::BitStream *this)
{
  this->readOffset = 0;
}


// Address: 0xe9b020 | Name: _ZN6RakNet9BitStream17ResetWritePointerEv
void __fastcall RakNet::BitStream::ResetWritePointer(RakNet::BitStream *this)
{
  this->numberOfBitsUsed = 0;
}


// Address: 0xe9b030 | Name: _ZN6RakNet9BitStream6Write0Ev
void __fastcall RakNet::BitStream::Write0(RakNet::BitStream *this)
{
  RakNet::BitSize_t numberOfBitsUsed; // eax
  RakNet::BitSize_t v2; // r15d
  int v3; // ecx
  bool v4; // cc
  unsigned int v5; // eax
  unsigned __int8 *data; // r14
  unsigned __int8 *v7; // rax
  unsigned __int64 v8; // rax

  numberOfBitsUsed = this->numberOfBitsUsed;
  v2 = numberOfBitsUsed + 1;
  if ( numberOfBitsUsed != -1 )
  {
    if ( (this->numberOfBitsAllocated - 1) >> 3 < numberOfBitsUsed >> 3 )
    {
      v3 = 2 * v2;
      v4 = v2 <= 0x100000;
      v2 = numberOfBitsUsed + 1048577;
      if ( v4 )
        v2 = v3;
      v5 = (v2 + 7) >> 3;
      data = this->data;
      if ( data != this->stackData )
      {
        this->data = (unsigned __int8 *)rakRealloc_Ex(
                                          this->data,
                                          v5,
                                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                          0x30Cu);
        if ( v2 <= this->numberOfBitsAllocated )
          goto LABEL_12;
LABEL_11:
        this->numberOfBitsAllocated = v2;
        goto LABEL_12;
      }
      if ( v2 + 7 >= 0x808 )
      {
        v7 = (unsigned __int8 *)rakMalloc_Ex(
                                  v5,
                                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                  0x303u);
        this->data = v7;
        memcpy(v7, data, (this->numberOfBitsAllocated + 7) >> 3);
      }
    }
    if ( v2 <= this->numberOfBitsAllocated )
      goto LABEL_12;
    goto LABEL_11;
  }
LABEL_12:
  v8 = this->numberOfBitsUsed;
  if ( (v8 & 7) == 0 )
  {
    this->data[v8 >> 3] = 0;
    LODWORD(v8) = this->numberOfBitsUsed;
  }
  this->numberOfBitsUsed = v8 + 1;
}


// Address: 0xe9b120 | Name: _ZN6RakNet9BitStream6Write1Ev
void __fastcall RakNet::BitStream::Write1(RakNet::BitStream *this)
{
  RakNet::BitSize_t numberOfBitsUsed; // eax
  RakNet::BitSize_t v2; // r15d
  int v3; // ecx
  bool v4; // cc
  unsigned int v5; // eax
  RakNet::BitStream *data; // r14
  unsigned __int8 *v7; // rax
  unsigned __int64 v8; // rax
  RakNet::BitSize_t v9; // ecx

  numberOfBitsUsed = this->numberOfBitsUsed;
  v2 = numberOfBitsUsed + 1;
  if ( numberOfBitsUsed == -1 )
    goto LABEL_12;
  if ( (this->numberOfBitsAllocated - 1) >> 3 >= numberOfBitsUsed >> 3 )
  {
LABEL_10:
    if ( v2 <= this->numberOfBitsAllocated )
      goto LABEL_12;
    goto LABEL_11;
  }
  v3 = 2 * v2;
  v4 = v2 <= 0x100000;
  v2 = numberOfBitsUsed + 1048577;
  if ( v4 )
    v2 = v3;
  v5 = (v2 + 7) >> 3;
  data = (RakNet::BitStream *)this->data;
  if ( data == (RakNet::BitStream *)this->stackData )
  {
    if ( v2 + 7 >= 0x808 )
    {
      v7 = (unsigned __int8 *)rakMalloc_Ex(
                                v5,
                                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                0x303u);
      this->data = v7;
      memcpy(v7, data, (this->numberOfBitsAllocated + 7) >> 3);
    }
    goto LABEL_10;
  }
  this->data = (unsigned __int8 *)rakRealloc_Ex(
                                    this->data,
                                    v5,
                                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                    0x30Cu);
  if ( v2 > this->numberOfBitsAllocated )
LABEL_11:
    this->numberOfBitsAllocated = v2;
LABEL_12:
  v8 = this->numberOfBitsUsed;
  v9 = this->numberOfBitsUsed & 7;
  if ( v9 )
    this->data[v8 >> 3] |= 0x80u >> v9;
  else
    this->data[v8 >> 3] = 0x80;
  ++this->numberOfBitsUsed;
}


// Address: 0xe9b220 | Name: _ZN6RakNet9BitStream7ReadBitEv
bool __fastcall RakNet::BitStream::ReadBit(RakNet::BitStream *this)
{
  unsigned __int64 readOffset; // rdx
  bool result; // al

  readOffset = this->readOffset;
  result = (this->data[readOffset >> 3] & (0x80u >> (this->readOffset & 7))) != 0;
  this->readOffset = readOffset + 1;
  return result;
}


// Address: 0xe9b270 | Name: _ZN6RakNet9BitStream15EndianSwapBytesEii
void __fastcall RakNet::BitStream::EndianSwapBytes(RakNet::BitStream *this, int byteOffset, int length)
{
  unsigned int v4; // ecx
  unsigned __int8 *v5; // rax
  int v6; // ecx
  __int64 v7; // rdx
  unsigned int v8; // esi
  unsigned int v9; // edi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  unsigned __int8 v12; // bl
  unsigned __int8 v13; // cl
  __int64 v14; // rcx
  unsigned __int8 v15; // si
  __int64 v16; // rcx

  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( byte_29F4A4D )
      return;
  }
  else
  {
    if ( !(_BYTE)byte_29F5DB8 && __cxa_guard_acquire(&byte_29F5DB8) )
    {
      byte_29F5DB0 = 0;
      __cxa_guard_release(&byte_29F5DB8);
    }
    byte_29F4A4D = byte_29F5DB0;
    __cxa_guard_release(&byte_29F4A50);
    if ( byte_29F4A4D )
      return;
  }
  v4 = (unsigned int)length >> 1;
  if ( (unsigned int)length >> 1 )
  {
    v5 = &this->data[byteOffset];
    if ( v4 == 1 )
    {
      v6 = -1;
      v7 = 0;
      if ( (length & 2) != 0 )
      {
LABEL_14:
        v15 = v5[v7];
        v16 = (unsigned int)(length + v6);
        v5[v7] = v5[v16];
        v5[v16] = v15;
      }
    }
    else
    {
      v8 = length - 2;
      v9 = length - 1;
      v10 = ((length & 2) != 0) - (unsigned __int64)v4;
      v11 = 1;
      do
      {
        v12 = v5[v11 - 1];
        v5[v11 - 1] = v5[v9];
        v5[v9] = v12;
        v13 = v5[v11];
        v5[v11] = v5[v8];
        v5[v8] = v13;
        v8 -= 2;
        v9 -= 2;
        v14 = v10 + v11 + 2;
        v11 += 2;
      }
      while ( v14 != 1 );
      v6 = -(int)v11;
      v7 = v11 - 1;
      if ( (length & 2) != 0 )
        goto LABEL_14;
    }
  }
}


// Address: 0xe9b3a0 | Name: _ZN6RakNet9BitStream19ReverseBytesInPlaceEPhj
void __fastcall RakNet::BitStream::ReverseBytesInPlace(unsigned __int8 *inOutData, const unsigned int length)
{
  unsigned int v2; // eax
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // edx
  unsigned int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned __int8 v10; // r10
  unsigned __int8 v11; // r10
  __int64 v12; // rbx
  unsigned __int8 v13; // dl
  __int64 v14; // rax

  v2 = length >> 1;
  if ( length >> 1 )
  {
    v3 = v2;
    if ( v2 == 1 )
    {
      v4 = -1;
      v5 = 0;
      if ( (length & 2) == 0 )
        return;
LABEL_8:
      v13 = inOutData[v5];
      v14 = length + v4;
      inOutData[v5] = inOutData[v14];
      inOutData[v14] = v13;
      return;
    }
    v6 = length - 2;
    v7 = length - 1;
    v8 = ((length & 2) != 0) - v3;
    v9 = 1;
    do
    {
      v10 = inOutData[v9 - 1];
      inOutData[v9 - 1] = inOutData[v7];
      inOutData[v7] = v10;
      v11 = inOutData[v9];
      inOutData[v9] = inOutData[v6];
      inOutData[v6] = v11;
      v6 -= 2;
      v7 -= 2;
      v12 = v8 + v9 + 2;
      v9 += 2;
    }
    while ( v12 != 1 );
    v4 = -(int)v9;
    v5 = v9 - 1;
    if ( (length & 2) != 0 )
      goto LABEL_8;
  }
}


// Address: 0xe9b440 | Name: _ZN6RakNet9BitStream21WriteAlignedBytesSafeEPKcjj
void __fastcall RakNet::BitStream::WriteAlignedBytesSafe(
        RakNet::BitStream *this,
        const char *inByteArray,
        const unsigned int inputLength,
        const unsigned int maxBytesToWrite)
{
  unsigned int inTemplateVar; // [rsp+8h] [rbp-20h] BYREF
  unsigned int v6[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  inTemplateVar = inputLength;
  if ( inByteArray && inputLength )
  {
    RakNet::BitStream::WriteCompressed<unsigned int>(this, &inTemplateVar);
    if ( inTemplateVar < maxBytesToWrite )
      maxBytesToWrite = inTemplateVar;
    this->numberOfBitsUsed += ~((unsigned __int8)this->numberOfBitsUsed - 1) & 7;
    RakNet::BitStream::Write(this, inByteArray, maxBytesToWrite);
  }
  else
  {
    v6[0] = 0;
    RakNet::BitStream::WriteCompressed<unsigned int>(this, v6);
  }
}


// Address: 0xe9b4b0 | Name: _ZN6RakNet9BitStream16ReadAlignedBytesEPhj
bool __fastcall RakNet::BitStream::ReadAlignedBytes(
        RakNet::BitStream *this,
        unsigned __int8 *inOutByteArray,
        const unsigned int numberOfBytesToRead)
{
  RakNet::BitSize_t v4; // eax

  if ( !numberOfBytesToRead )
    return 0;
  v4 = this->readOffset + (~((unsigned __int8)this->readOffset - 1) & 7);
  this->readOffset = v4;
  if ( v4 + 8 * numberOfBytesToRead > this->numberOfBitsUsed )
    return 0;
  memcpy(inOutByteArray, &this->data[v4 >> 3], numberOfBytesToRead);
  this->readOffset += 8 * numberOfBytesToRead;
  return 1;
}


// Address: 0xe9b500 | Name: _ZN6RakNet9BitStream20ReadAlignedBytesSafeEPcRii
bool __fastcall RakNet::BitStream::ReadAlignedBytesSafe(
        RakNet::BitStream *this,
        char *inOutByteArray,
        int *inputLength,
        const int maxBytesToRead)
{
  unsigned int v7; // r12d
  bool v8; // bp
  RakNet::BitSize_t v9; // esi

  if ( !RakNet::BitStream::ReadCompressed<unsigned int>(this, (unsigned int *)inputLength) )
    return 0;
  v7 = *inputLength;
  if ( *inputLength > (unsigned int)maxBytesToRead )
  {
    *inputLength = maxBytesToRead;
    v7 = maxBytesToRead;
  }
  v8 = 1;
  if ( v7 )
  {
    v9 = this->readOffset + (~((unsigned __int8)this->readOffset - 1) & 7);
    this->readOffset = v9;
    if ( v9 + 8 * v7 <= this->numberOfBitsUsed )
    {
      memcpy(inOutByteArray, &this->data[v9 >> 3], v7);
      this->readOffset += 8 * v7;
      return v8;
    }
    return 0;
  }
  return v8;
}


// Address: 0xe9b580 | Name: _ZN6RakNet9BitStream20ReadAlignedBytesSafeEPcRjj
bool __fastcall RakNet::BitStream::ReadAlignedBytesSafe(
        RakNet::BitStream *this,
        char *inOutByteArray,
        unsigned int *inputLength,
        const unsigned int maxBytesToRead)
{
  unsigned int v7; // r12d
  bool v8; // bp
  RakNet::BitSize_t v9; // esi

  if ( !RakNet::BitStream::ReadCompressed<unsigned int>(this, inputLength) )
    return 0;
  v7 = *inputLength;
  if ( *inputLength > maxBytesToRead )
  {
    *inputLength = maxBytesToRead;
    v7 = maxBytesToRead;
  }
  v8 = 1;
  if ( v7 )
  {
    v9 = this->readOffset + (~((unsigned __int8)this->readOffset - 1) & 7);
    this->readOffset = v9;
    if ( v9 + 8 * v7 <= this->numberOfBitsUsed )
    {
      memcpy(inOutByteArray, &this->data[v9 >> 3], v7);
      this->readOffset += 8 * v7;
      return v8;
    }
    return 0;
  }
  return v8;
}


// Address: 0xe9b600 | Name: _ZN6RakNet9BitStream25ReadAlignedBytesSafeAllocEPPcRij
bool __fastcall RakNet::BitStream::ReadAlignedBytesSafeAlloc(
        RakNet::BitStream *this,
        char **outByteArray,
        int *inputLength,
        const unsigned int maxBytesToRead)
{
  unsigned int v6; // eax
  bool v7; // r14
  char *v8; // rax
  size_t v9; // rdx
  RakNet::BitSize_t v10; // esi
  int v12; // ebx

  rakFree_Ex(
    *outByteArray,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
    0x197u);
  *outByteArray = 0;
  if ( !RakNet::BitStream::ReadCompressed<unsigned int>(this, (unsigned int *)inputLength) )
    return 0;
  v6 = *inputLength;
  if ( *inputLength > maxBytesToRead )
  {
    *inputLength = maxBytesToRead;
    v6 = maxBytesToRead;
  }
  v7 = 1;
  if ( v6 )
  {
    v8 = (char *)rakMalloc_Ex(
                   v6,
                   "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                   0x19Fu);
    *outByteArray = v8;
    v9 = (unsigned int)*inputLength;
    if ( *inputLength )
    {
      v10 = this->readOffset + (~((unsigned __int8)this->readOffset - 1) & 7);
      this->readOffset = v10;
      if ( v10 + 8 * (_DWORD)v9 <= this->numberOfBitsUsed )
      {
        v12 = 8 * v9;
        memcpy(v8, &this->data[v10 >> 3], v9);
        this->readOffset += v12;
        return v7;
      }
    }
    return 0;
  }
  return v7;
}


// Address: 0xe9b6d0 | Name: _ZN6RakNet9BitStream25ReadAlignedBytesSafeAllocEPPcRjj
bool __fastcall RakNet::BitStream::ReadAlignedBytesSafeAlloc(
        RakNet::BitStream *this,
        char **outByteArray,
        unsigned int *inputLength,
        const unsigned int maxBytesToRead)
{
  unsigned int v6; // eax
  bool v7; // r14
  char *v8; // rax
  size_t v9; // rdx
  RakNet::BitSize_t v10; // esi
  int v12; // ebx

  rakFree_Ex(
    *outByteArray,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
    0x197u);
  *outByteArray = 0;
  if ( !RakNet::BitStream::ReadCompressed<unsigned int>(this, inputLength) )
    return 0;
  v6 = *inputLength;
  if ( *inputLength > maxBytesToRead )
  {
    *inputLength = maxBytesToRead;
    v6 = maxBytesToRead;
  }
  v7 = 1;
  if ( v6 )
  {
    v8 = (char *)rakMalloc_Ex(
                   v6,
                   "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                   0x19Fu);
    *outByteArray = v8;
    v9 = *inputLength;
    if ( *inputLength )
    {
      v10 = this->readOffset + (~((unsigned __int8)this->readOffset - 1) & 7);
      this->readOffset = v10;
      if ( v10 + 8 * (_DWORD)v9 <= this->numberOfBitsUsed )
      {
        v12 = 8 * v9;
        memcpy(v8, &this->data[v10 >> 3], v9);
        this->readOffset += v12;
        return v7;
      }
    }
    return 0;
  }
  return v7;
}


// Address: 0xe9b7a0 | Name: _ZN6RakNet9BitStream9WriteBitsEPKhjj
void __fastcall RakNet::BitStream::WriteBits(
        RakNet::BitStream *this,
        const unsigned __int8 *inByteArray,
        RakNet::BitSize_t startBitPos,
        RakNet::BitSize_t numberOfBitsToWrite)
{
  RakNet::BitSize_t v4; // r14d
  const unsigned __int8 *v6; // r15
  RakNet::BitSize_t v7; // ebp
  int v8; // eax
  bool v9; // cc
  unsigned int v10; // eax
  unsigned __int8 *data; // r12
  unsigned __int8 *v12; // rax
  __int64 v13; // rcx
  const unsigned __int8 *v14; // rsi
  unsigned __int64 numberOfBitsUsed; // rax
  const unsigned __int8 *v16; // rsi
  int v17; // edx
  RakNet::BitSize_t v18; // ecx
  RakNet::BitSize_t v19; // eax
  unsigned __int8 *v20; // rax

  v4 = numberOfBitsToWrite;
  v6 = inByteArray;
  v7 = numberOfBitsToWrite + this->numberOfBitsUsed;
  if ( v7 )
  {
    if ( (this->numberOfBitsAllocated - 1) >> 3 < (v7 - 1) >> 3 )
    {
      v8 = 2 * v7;
      v9 = v7 <= 0x100000;
      v7 += 0x100000;
      if ( v9 )
        v7 = v8;
      v10 = (v7 + 7) >> 3;
      data = this->data;
      if ( data != this->stackData )
      {
        this->data = (unsigned __int8 *)rakRealloc_Ex(
                                          this->data,
                                          v10,
                                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                          0x30Cu);
        if ( v7 <= this->numberOfBitsAllocated )
          goto LABEL_12;
LABEL_11:
        this->numberOfBitsAllocated = v7;
        goto LABEL_12;
      }
      if ( v7 + 7 >= 0x808 )
      {
        v12 = (unsigned __int8 *)rakMalloc_Ex(
                                   v10,
                                   "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                   0x303u);
        this->data = v12;
        memcpy(v12, data, (this->numberOfBitsAllocated + 7) >> 3);
      }
    }
    if ( v7 <= this->numberOfBitsAllocated )
      goto LABEL_12;
    goto LABEL_11;
  }
LABEL_12:
  if ( startBitPos )
  {
    if ( startBitPos < 8 )
    {
      v13 = 0;
    }
    else
    {
      v13 = (startBitPos + 7) >> 3;
      startBitPos &= 7u;
      if ( !startBitPos )
      {
        v6 = &inByteArray[v13];
        goto LABEL_16;
      }
    }
    numberOfBitsUsed = this->numberOfBitsUsed;
    v16 = &inByteArray[v13];
    v17 = v6[v13] << startBitPos;
    v18 = this->numberOfBitsUsed & 7;
    if ( v18 )
    {
      this->data[numberOfBitsUsed >> 3] |= (unsigned __int8)v17 >> v18;
      v19 = 8 - v18;
      if ( 8 - v18 > 7 || v19 >= v4 )
        goto LABEL_24;
      v17 = (unsigned __int8)v17 << v19;
      v20 = &this->data[((unsigned __int64)this->numberOfBitsUsed >> 3) + 1];
    }
    else
    {
      v20 = &this->data[numberOfBitsUsed >> 3];
    }
    *v20 = v17;
LABEL_24:
    this->numberOfBitsUsed += 8 - startBitPos;
    v14 = v16 + 1;
    v4 -= 8 - startBitPos;
    goto LABEL_25;
  }
LABEL_16:
  v14 = v6;
LABEL_25:
  RakNet::BitStream::WriteBits(this, v14, v4, 0);
}


// Address: 0xe9b920 | Name: _ZN6RakNet9BitStream7SetDataEPh
void __fastcall RakNet::BitStream::SetData(RakNet::BitStream *this, unsigned __int8 *inByteArray)
{
  this->data = inByteArray;
  this->copyData = 0;
}


// Address: 0xe9b930 | Name: _ZN6RakNet9BitStream15WriteCompressedEPKhjb
void __fastcall RakNet::BitStream::WriteCompressed(
        RakNet::BitStream *this,
        const unsigned __int8 *inByteArray,
        const unsigned int size,
        const bool unsignedData)
{
  unsigned int v5; // ebp
  int v6; // ebx
  unsigned __int8 v7; // al
  unsigned int v8; // ebp
  RakNet::BitSize_t v9; // edx

  v5 = size >> 3;
  v6 = 255;
  if ( unsignedData )
    v6 = 0;
  v7 = inByteArray[v5 - 1];
  if ( v5 == 1 )
    goto LABEL_10;
  if ( v6 == v7 )
  {
    v8 = v5 - 2;
    while ( 1 )
    {
      RakNet::BitStream::Write1(this);
      v7 = inByteArray[v8];
      if ( !v8 )
        break;
      --v8;
      if ( v6 != v7 )
      {
        v5 = v8 + 2;
        goto LABEL_9;
      }
    }
LABEL_10:
    if ( unsignedData )
    {
      if ( v7 >= 0x10u )
      {
LABEL_12:
        RakNet::BitStream::Write0(this);
        v9 = 8;
        goto LABEL_15;
      }
    }
    else if ( v7 < 0xF0u )
    {
      goto LABEL_12;
    }
    RakNet::BitStream::Write1(this);
    v9 = 4;
    goto LABEL_15;
  }
LABEL_9:
  RakNet::BitStream::Write0(this);
  v9 = 8 * v5;
LABEL_15:
  RakNet::BitStream::WriteBits(this, inByteArray, v9, 1);
}


// Address: 0xe9b9f0 | Name: _ZN6RakNet9BitStream14ReadCompressedEPhjb
bool __fastcall RakNet::BitStream::ReadCompressed(
        RakNet::BitStream *this,
        unsigned __int8 *inOutByteArray,
        const unsigned int size,
        const bool unsignedData)
{
  unsigned int v5; // edx
  RakNet::BitSize_t numberOfBitsUsed; // r10d
  RakNet::BitSize_t readOffset; // r14d
  RakNet::BitSize_t v8; // r9d
  bool v9; // cl
  __int64 v10; // rbx
  RakNet::BitSize_t v11; // edx
  int v12; // eax
  unsigned __int8 *data; // rdx
  int v14; // eax
  int v15; // r9d
  int v16; // eax
  char v17; // r8
  int v19; // ecx
  int v20; // edx

  v5 = size >> 3;
  numberOfBitsUsed = this->numberOfBitsUsed;
  readOffset = this->readOffset;
  v8 = readOffset + 1;
  v9 = readOffset + 1 > numberOfBitsUsed;
  LODWORD(v10) = v5 - 1;
  if ( v5 != 1 )
  {
    v10 = (unsigned int)v10;
    v11 = 8 * v5;
    while ( !v9 )
    {
      v12 = this->data[(unsigned __int64)readOffset >> 3];
      this->readOffset = v8;
      if ( (v12 & (0x80u >> (readOffset & 7))) == 0 )
        return RakNet::BitStream::ReadBits(this, inOutByteArray, v11, 1);
      inOutByteArray[v10] = unsignedData - 1;
      numberOfBitsUsed = this->numberOfBitsUsed;
      readOffset = this->readOffset;
      v8 = readOffset + 1;
      v9 = readOffset + 1 > numberOfBitsUsed;
      --v10;
      v11 -= 8;
      if ( !(_DWORD)v10 )
        goto LABEL_6;
    }
    return 0;
  }
LABEL_6:
  if ( v9 )
    return 0;
  data = this->data;
  v14 = data[(unsigned __int64)readOffset >> 3];
  this->readOffset = v8;
  if ( (v14 & (0x80u >> (readOffset & 7))) == 0 )
  {
    if ( readOffset + 9 <= numberOfBitsUsed )
    {
      v19 = v8 & 7;
      if ( (v8 & 7) != 0 )
      {
        *inOutByteArray = 0;
        v20 = this->data[(unsigned __int64)this->readOffset >> 3] << v19;
        *inOutByteArray = v20;
        if ( (unsigned int)(8 - v19) <= 7 )
          *inOutByteArray = (this->data[((unsigned __int64)this->readOffset >> 3) + 1] >> (8 - v19)) | v20;
      }
      else
      {
        *inOutByteArray = data[(unsigned __int64)v8 >> 3];
      }
      this->readOffset += 8;
      return 1;
    }
    return 0;
  }
  if ( readOffset + 5 > numberOfBitsUsed )
    return 0;
  v15 = v8 & 7;
  *inOutByteArray = 0;
  v16 = this->data[(unsigned __int64)this->readOffset >> 3] << v15;
  v17 = 16 * unsignedData - 16;
  *inOutByteArray = v16;
  if ( v15 )
  {
    if ( (unsigned int)(8 - v15) <= 3 )
    {
      v16 |= this->data[((unsigned __int64)this->readOffset >> 3) + 1] >> (8 - v15);
      *inOutByteArray = v16;
    }
  }
  *inOutByteArray = (unsigned __int8)v16 >> 4;
  this->readOffset += 4;
  *inOutByteArray |= v17;
  return 1;
}


// Address: 0xe9bb80 | Name: _ZNK6RakNet9BitStream24GetNumberOfBitsAllocatedEv
RakNet::BitSize_t __fastcall RakNet::BitStream::GetNumberOfBitsAllocated(const RakNet::BitStream *this)
{
  return this->numberOfBitsAllocated;
}


// Address: 0xe9bb90 | Name: _ZN6RakNet9BitStream23PadWithZeroToByteLengthEj
void __fastcall RakNet::BitStream::PadWithZeroToByteLength(RakNet::BitStream *this, unsigned int bytes)
{
  unsigned int v2; // r14d
  RakNet::BitSize_t v3; // ebp
  int v4; // eax
  bool v5; // cc
  unsigned int v6; // eax
  unsigned __int8 *data; // r15
  unsigned __int8 *v8; // rax

  if ( (*((unsigned int (__fastcall **)(RakNet::BitStream *))this->_vptr$AbstractBitStream + 3))(this) < bytes )
  {
    this->numberOfBitsUsed += ~((unsigned __int8)this->numberOfBitsUsed - 1) & 7;
    v2 = bytes - (*((__int64 (__fastcall **)(RakNet::BitStream *))this->_vptr$AbstractBitStream + 3))(this);
    v3 = 8 * v2 + this->numberOfBitsUsed;
    if ( v3 )
    {
      if ( (this->numberOfBitsAllocated - 1) >> 3 < (v3 - 1) >> 3 )
      {
        v4 = 2 * v3;
        v5 = v3 <= 0x100000;
        v3 += 0x100000;
        if ( v5 )
          v3 = v4;
        v6 = (v3 + 7) >> 3;
        data = this->data;
        if ( data != this->stackData )
        {
          this->data = (unsigned __int8 *)rakRealloc_Ex(
                                            this->data,
                                            v6,
                                            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                            0x30Cu);
          if ( v3 <= this->numberOfBitsAllocated )
            goto LABEL_13;
          goto LABEL_12;
        }
        if ( v3 + 7 >= 0x808 )
        {
          v8 = (unsigned __int8 *)rakMalloc_Ex(
                                    v6,
                                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                    0x303u);
          this->data = v8;
          memcpy(v8, data, (this->numberOfBitsAllocated + 7) >> 3);
        }
      }
      if ( v3 > this->numberOfBitsAllocated )
LABEL_12:
        this->numberOfBitsAllocated = v3;
    }
LABEL_13:
    memset(&this->data[(this->numberOfBitsUsed + 7) >> 3], 0, v2);
    this->numberOfBitsUsed += 8 * v2;
  }
}


// Address: 0xe9bcb0 | Name: _ZN6RakNet9BitStream21NumberOfLeadingZeroesEa
int __fastcall RakNet::BitStream::NumberOfLeadingZeroes(int8_t x)
{
  int v1; // eax
  bool v2; // cl
  int v3; // ecx
  int v4; // eax

  v1 = 0;
  v2 = (unsigned __int8)x >> 4 == 0;
  if ( (unsigned __int8)x >> 4 )
    x = (unsigned __int8)x >> 4;
  LOBYTE(v1) = v2;
  v3 = 4 * v1 + 2;
  if ( (unsigned __int8)x >> 2 )
    x = (unsigned __int8)x >> 2;
  else
    v3 = 4 * v1 + 4;
  v4 = -2;
  if ( (unsigned __int8)x <= 1u )
    v4 = -(unsigned __int8)x;
  return v3 + v4;
}


// Address: 0xe9bd00 | Name: _ZN6RakNet9BitStream21NumberOfLeadingZeroesEh
int __fastcall RakNet::BitStream::NumberOfLeadingZeroes(uint8_t x)
{
  int v1; // eax
  bool v2; // cl
  int v3; // ecx
  int v4; // eax

  v1 = 0;
  v2 = x >> 4 == 0;
  if ( x >> 4 )
    x >>= 4;
  LOBYTE(v1) = v2;
  v3 = 4 * v1 + 2;
  if ( x >> 2 )
    x >>= 2;
  else
    v3 = 4 * v1 + 4;
  v4 = -2;
  if ( x <= 1u )
    v4 = -x;
  return v3 + v4;
}


// Address: 0xe9bd50 | Name: _ZN6RakNet9BitStream21NumberOfLeadingZeroesEs
int __fastcall RakNet::BitStream::NumberOfLeadingZeroes(int16_t x)
{
  unsigned __int16 v1; // ax
  _BOOL4 v2; // edx
  int v3; // esi
  int v4; // ecx
  int v5; // edx
  int v6; // eax
  int v7; // esi
  int v8; // ecx
  bool v9; // cc
  int v10; // eax

  v1 = HIBYTE(x);
  v2 = (unsigned __int16)HIBYTE(x) == 0;
  if ( !HIBYTE(x) )
    v1 = x;
  v3 = 8 * v2 + 8;
  v4 = v1 >> 4;
  v5 = 8 * v2 + 4;
  if ( !(v1 >> 4) )
  {
    LOWORD(v4) = v1;
    v5 = v3;
  }
  v6 = (unsigned __int16)v4 >> 2;
  v7 = v5 - 2;
  if ( !((unsigned __int16)v4 >> 2) )
  {
    LOWORD(v6) = v4;
    v7 = v5;
  }
  v8 = -(unsigned __int16)v6;
  v9 = (unsigned __int16)v6 <= 1u;
  v10 = -2;
  if ( v9 )
    v10 = v8;
  return v7 + v10;
}


// Address: 0xe9bdb0 | Name: _ZN6RakNet9BitStream21NumberOfLeadingZeroesEt
int __fastcall RakNet::BitStream::NumberOfLeadingZeroes(uint16_t x)
{
  unsigned int v1; // eax
  _BOOL4 v2; // ecx
  int v3; // edx
  unsigned int v4; // esi
  int v5; // ecx
  unsigned int v6; // eax
  int v7; // edx
  int v8; // ecx
  bool v9; // cf
  bool v10; // zf
  int v11; // eax

  v1 = HIBYTE(x);
  v2 = HIBYTE(x) == 0;
  if ( !HIBYTE(x) )
    v1 = x;
  v3 = 8 * v2 + 8;
  v4 = v1 >> 4;
  v5 = 8 * v2 + 4;
  if ( !(unsigned __int16)(v1 >> 4) )
  {
    v4 = v1;
    v5 = v3;
  }
  v6 = v4 >> 2;
  v7 = v5 - 2;
  if ( !(unsigned __int16)(v4 >> 2) )
  {
    v6 = v4;
    v7 = v5;
  }
  v8 = -v6;
  v9 = v6 == 0;
  v10 = v6 == 1;
  v11 = -2;
  if ( v9 || v10 )
    v11 = v8;
  return v7 + v11;
}


// Address: 0xe9be00 | Name: _ZN6RakNet9BitStream21NumberOfLeadingZeroesEi
int __fastcall RakNet::BitStream::NumberOfLeadingZeroes(int32_t x)
{
  unsigned int v1; // ecx
  int v2; // eax
  int v3; // edx
  unsigned int v4; // esi
  int v5; // eax
  unsigned int v6; // ecx
  int v7; // edx
  unsigned int v8; // eax
  int v9; // esi
  int v10; // ecx
  bool v11; // cc
  int v12; // eax

  v1 = HIWORD(x);
  if ( !HIWORD(x) )
    v1 = x;
  v2 = 16 * (HIWORD(x) == 0);
  v3 = v2 + 16;
  v4 = v1 >> 8;
  v5 = v2 | 8;
  if ( !(v1 >> 8) )
  {
    v4 = v1;
    v5 = v3;
  }
  v6 = v4 >> 4;
  v7 = v5 - 4;
  if ( !(v4 >> 4) )
  {
    v6 = v4;
    v7 = v5;
  }
  v8 = v6 >> 2;
  v9 = v7 - 2;
  if ( !(v6 >> 2) )
  {
    v8 = v6;
    v9 = v7;
  }
  v10 = -v8;
  v11 = v8 <= 1;
  v12 = -2;
  if ( v11 )
    v12 = v10;
  return v9 + v12;
}


// Address: 0xe9be60 | Name: _ZN6RakNet9BitStream21NumberOfLeadingZeroesEj
int __fastcall RakNet::BitStream::NumberOfLeadingZeroes(uint32_t x)
{
  uint32_t v1; // ecx
  int v2; // eax
  int v3; // edx
  uint32_t v4; // esi
  int v5; // eax
  unsigned int v6; // ecx
  int v7; // edx
  unsigned int v8; // eax
  int v9; // esi
  int v10; // ecx
  bool v11; // cc
  int v12; // eax

  v1 = HIWORD(x);
  if ( !HIWORD(x) )
    v1 = x;
  v2 = 16 * (HIWORD(x) == 0);
  v3 = v2 + 16;
  v4 = v1 >> 8;
  v5 = v2 | 8;
  if ( !(v1 >> 8) )
  {
    v4 = v1;
    v5 = v3;
  }
  v6 = v4 >> 4;
  v7 = v5 - 4;
  if ( !(v4 >> 4) )
  {
    v6 = v4;
    v7 = v5;
  }
  v8 = v6 >> 2;
  v9 = v7 - 2;
  if ( !(v6 >> 2) )
  {
    v8 = v6;
    v9 = v7;
  }
  v10 = -v8;
  v11 = v8 <= 1;
  v12 = -2;
  if ( v11 )
    v12 = v10;
  return v9 + v12;
}


// Address: 0xe9bec0 | Name: _ZN6RakNet9BitStream21NumberOfLeadingZeroesEl
int __fastcall RakNet::BitStream::NumberOfLeadingZeroes(int64_t x)
{
  unsigned __int64 v1; // rcx
  int v2; // eax
  int v3; // edx
  unsigned __int64 v4; // rsi
  int v5; // eax
  unsigned __int64 v6; // rcx
  int v7; // edx
  unsigned __int64 v8; // rax
  int v9; // esi
  unsigned __int64 v10; // rcx
  int v11; // edx
  int v12; // eax

  v1 = HIDWORD(x);
  if ( !HIDWORD(x) )
    v1 = x;
  v2 = 32 * (HIDWORD(x) == 0);
  v3 = v2 + 32;
  v4 = v1 >> 16;
  v5 = v2 | 0x10;
  if ( !(v1 >> 16) )
  {
    v4 = v1;
    v5 = v3;
  }
  v6 = v4 >> 8;
  v7 = v5 - 8;
  if ( !(v4 >> 8) )
  {
    v6 = v4;
    v7 = v5;
  }
  v8 = v6 >> 4;
  v9 = v7 - 4;
  if ( !(v6 >> 4) )
  {
    v8 = v6;
    v9 = v7;
  }
  v10 = v8 >> 2;
  v11 = v9 - 2;
  if ( !(v8 >> 2) )
  {
    v10 = v8;
    v11 = v9;
  }
  v12 = -2;
  if ( v10 <= 1 )
    v12 = -(int)v10;
  return v11 + v12;
}


// Address: 0xe9bf40 | Name: _ZN6RakNet9BitStream21NumberOfLeadingZeroesEm
int __fastcall RakNet::BitStream::NumberOfLeadingZeroes(uint64_t x)
{
  uint64_t v1; // rcx
  int v2; // eax
  int v3; // edx
  uint64_t v4; // rsi
  int v5; // eax
  uint64_t v6; // rcx
  int v7; // edx
  unsigned __int64 v8; // rax
  int v9; // esi
  unsigned __int64 v10; // rcx
  int v11; // edx
  int v12; // eax

  v1 = HIDWORD(x);
  if ( !HIDWORD(x) )
    v1 = x;
  v2 = 32 * (HIDWORD(x) == 0);
  v3 = v2 + 32;
  v4 = v1 >> 16;
  v5 = v2 | 0x10;
  if ( !(v1 >> 16) )
  {
    v4 = v1;
    v5 = v3;
  }
  v6 = v4 >> 8;
  v7 = v5 - 8;
  if ( !(v4 >> 8) )
  {
    v6 = v4;
    v7 = v5;
  }
  v8 = v6 >> 4;
  v9 = v7 - 4;
  if ( !(v6 >> 4) )
  {
    v8 = v6;
    v9 = v7;
  }
  v10 = v8 >> 2;
  v11 = v9 - 2;
  if ( !(v8 >> 2) )
  {
    v10 = v8;
    v11 = v9;
  }
  v12 = -2;
  if ( v10 <= 1 )
    v12 = -(int)v10;
  return v11 + v12;
}


// Address: 0xe9bfc0 | Name: _ZN6RakNet9BitStream17AssertStreamEmptyEv
void __fastcall RakNet::BitStream::AssertStreamEmpty(RakNet::BitStream *this)
{
  ;
}


// Address: 0xe9bfd0 | Name: _ZNK6RakNet9BitStream9PrintBitsEPc
void __fastcall RakNet::BitStream::PrintBits(const RakNet::BitStream *this, char *out)
{
  RakNet::BitSize_t numberOfBitsUsed; // edx
  unsigned int v3; // r11d
  unsigned __int64 v4; // r10
  RakNet::BitSize_t v5; // edx
  unsigned int v6; // eax
  unsigned int v7; // r9d
  unsigned int v8; // edx
  unsigned int v9; // ecx

  numberOfBitsUsed = this->numberOfBitsUsed;
  if ( numberOfBitsUsed )
  {
    v3 = 0;
    if ( numberOfBitsUsed + 7 >= 8 )
    {
      v4 = 0;
      v3 = 0;
      while ( 1 )
      {
        v5 = numberOfBitsUsed - 1;
        v6 = ~(_BYTE)v5 & 7;
        if ( v4 != v5 >> 3 )
          v6 = 0;
        v7 = v3 + 1;
        out[v3] = (this->data[v4] >> 7) | 0x30;
        if ( v6 == 7 )
          goto LABEL_15;
        v8 = v3 + 2;
        out[v7] = 49 - ((this->data[v4] & 0x40) == 0);
        if ( v6 > 5 )
          break;
        v7 = v3 + 3;
        out[v8] = 49 - ((this->data[v4] & 0x20) == 0);
        if ( v6 == 5 )
          goto LABEL_14;
        v8 = v3 + 4;
        out[v7] = 49 - ((this->data[v4] & 0x10) == 0);
        if ( v6 > 3 )
          break;
        v7 = v3 + 5;
        out[v8] = 49 - ((this->data[v4] & 8) == 0);
        if ( v6 == 3 )
          goto LABEL_14;
        v8 = v3 + 6;
        out[v7] = 49 - ((this->data[v4] & 4) == 0);
        if ( v6 > 1 )
          break;
        v7 = v3 + 7;
        out[v8] = 49 - ((this->data[v4] & 2) == 0);
        if ( v6 == 1 )
        {
LABEL_14:
          v3 = v8;
        }
        else
        {
          v9 = v3 + 8;
          out[v7] = this->data[v4] & 1 | 0x30;
          v3 += 7;
          v7 = v9;
        }
LABEL_15:
        v3 += 2;
        out[v7] = 32;
        if ( v3 <= 0x7CF )
        {
          ++v4;
          numberOfBitsUsed = this->numberOfBitsUsed;
          if ( v4 < (numberOfBitsUsed + 7) >> 3 )
            continue;
        }
        goto LABEL_19;
      }
      v3 = v7;
      v7 = v8;
      goto LABEL_15;
    }
LABEL_19:
    out[v3] = 10;
    out[v3 + 1] = 0;
  }
  else
  {
    strcpy(out, "No bits\n");
  }
}


// Address: 0xe9c1a0 | Name: _ZNK6RakNet9BitStream9PrintBitsEv
void __fastcall RakNet::BitStream::PrintBits(const RakNet::BitStream *this)
{
  RakNet::BitSize_t numberOfBitsUsed; // r10d
  RakNet::BitSize_t v2; // r8d
  unsigned int v3; // ecx
  RakNet::BitSize_t v4; // r10d
  int v5; // r9d
  unsigned __int64 v6; // r8
  unsigned __int8 *data; // r11
  __int64 v8; // r10
  unsigned __int64 v9; // rdi
  unsigned int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // ebp
  unsigned int v13; // esi
  unsigned int v14; // edx
  char v15[2048]; // [rsp+0h] [rbp-818h] BYREF
  unsigned __int64 v16; // [rsp+800h] [rbp-18h]

  v16 = __readfsqword(0x28u);
  numberOfBitsUsed = this->numberOfBitsUsed;
  if ( numberOfBitsUsed )
  {
    v2 = numberOfBitsUsed + 7;
    v3 = 0;
    if ( numberOfBitsUsed + 7 >= 8 )
    {
      v4 = numberOfBitsUsed - 1;
      v5 = ~(_BYTE)v4 & 7;
      v6 = v2 >> 3;
      data = this->data;
      v8 = -(__int64)(v4 >> 3);
      v3 = 0;
      v9 = 1;
      while ( 1 )
      {
        v10 = 0;
        if ( v8 + v9 == 1 )
          v10 = v5;
        v11 = v3 + 1;
        v15[v3] = (data[v9 - 1] >> 7) | 0x30;
        if ( v10 == 7 )
          goto LABEL_15;
        v12 = v3 + 2;
        v15[v11] = 49 - ((data[v9 - 1] & 0x40) == 0);
        if ( v10 > 5 )
        {
          ++v3;
          v11 = v12;
          goto LABEL_15;
        }
        v11 = v3 + 3;
        v15[v12] = 49 - ((data[v9 - 1] & 0x20) == 0);
        if ( v10 == 5 )
        {
          v3 += 2;
          goto LABEL_15;
        }
        v13 = v3 + 4;
        v15[v11] = 49 - ((data[v9 - 1] & 0x10) == 0);
        if ( v10 > 3 )
          break;
        v11 = v3 + 5;
        v15[v13] = 49 - ((data[v9 - 1] & 8) == 0);
        if ( v10 == 3 )
          goto LABEL_14;
        v13 = v3 + 6;
        v15[v11] = 49 - ((data[v9 - 1] & 4) == 0);
        if ( v10 > 1 )
          break;
        v11 = v3 + 7;
        v15[v13] = 49 - ((data[v9 - 1] & 2) == 0);
        if ( v10 == 1 )
        {
LABEL_14:
          v3 = v13;
        }
        else
        {
          v14 = v3 + 8;
          v15[v11] = data[v9 - 1] & 1 | 0x30;
          v3 += 7;
          v11 = v14;
        }
LABEL_15:
        v3 += 2;
        v15[v11] = 32;
        if ( v9 < v6 )
        {
          ++v9;
          if ( v3 < 0x7D0 )
            continue;
        }
        goto LABEL_21;
      }
      v3 = v11;
      v11 = v13;
      goto LABEL_15;
    }
LABEL_21:
    v15[v3] = 10;
    v15[v3 + 1] = 0;
  }
  else
  {
    strcpy(v15, "No bits\n");
  }
  printf("%s", v15);
}


// Address: 0xe9c3a0 | Name: _ZNK6RakNet9BitStream8PrintHexEPc
void __fastcall RakNet::BitStream::PrintHex(const RakNet::BitStream *this, char *out)
{
  __int64 v2; // r13
  unsigned __int64 v3; // rbx

  if ( (*((unsigned int (__fastcall **)(const RakNet::BitStream *))this->_vptr$AbstractBitStream + 3))(this) )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      sprintf(&out[(unsigned int)v2], "%02x ", this->data[v3++]);
      v2 += 3;
    }
    while ( v3 < (*((unsigned int (__fastcall **)(const RakNet::BitStream *))this->_vptr$AbstractBitStream + 3))(this) );
  }
}


// Address: 0xe9c410 | Name: _ZNK6RakNet9BitStream8PrintHexEv
void __fastcall RakNet::BitStream::PrintHex(const RakNet::BitStream *this)
{
  __int64 v1; // r12
  unsigned __int64 v2; // rbx
  char s[2048]; // [rsp+0h] [rbp-828h] BYREF
  unsigned __int64 v4; // [rsp+800h] [rbp-28h]

  v4 = __readfsqword(0x28u);
  if ( (*((unsigned int (__fastcall **)(const RakNet::BitStream *))this->_vptr$AbstractBitStream + 3))(this) )
  {
    v1 = 0;
    v2 = 0;
    do
    {
      sprintf(&s[(unsigned int)v1], "%02x ", this->data[v2++]);
      v1 += 3;
    }
    while ( v2 < (*((unsigned int (__fastcall **)(const RakNet::BitStream *))this->_vptr$AbstractBitStream + 3))(this) );
  }
  printf("%s", s);
}


// Address: 0xe9c4c0 | Name: _ZNK6RakNet9BitStream8CopyDataEPPh
RakNet::BitSize_t __fastcall RakNet::BitStream::CopyData(const RakNet::BitStream *this, unsigned __int8 **_data)
{
  unsigned __int8 *v2; // rax

  v2 = (unsigned __int8 *)rakMalloc_Ex(
                            (this->numberOfBitsUsed + 7) >> 3,
                            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                            0x3BEu);
  *_data = v2;
  memcpy(v2, this->data, (this->numberOfBitsUsed + 7) >> 3);
  return this->numberOfBitsUsed;
}


// Address: 0xe9c510 | Name: _ZN6RakNet9BitStream10IgnoreBitsEj
void __fastcall RakNet::BitStream::IgnoreBits(RakNet::BitStream *this, const RakNet::BitSize_t numberOfBits)
{
  this->readOffset += numberOfBits;
}


// Address: 0xe9c520 | Name: _ZN6RakNet9BitStream11IgnoreBytesEj
void __fastcall RakNet::BitStream::IgnoreBytes(RakNet::BitStream *this, const unsigned int numberOfBytes)
{
  this->readOffset += 8 * numberOfBytes;
}


// Address: 0xe9c530 | Name: _ZN6RakNet9BitStream14SetWriteOffsetEjb
void __fastcall RakNet::BitStream::SetWriteOffset(
        RakNet::BitStream *this,
        const RakNet::BitSize_t offset,
        bool eraseDataToCurrentOffset)
{
  unsigned __int64 numberOfBitsUsed; // rsi
  char v5; // cl
  unsigned __int64 v6; // rdx
  RakNet::BitSize_t v7; // eax
  unsigned __int64 v8; // rsi
  unsigned int v9; // esi
  unsigned int v10; // esi

  if ( eraseDataToCurrentOffset )
  {
    numberOfBitsUsed = this->numberOfBitsUsed;
    if ( (unsigned int)numberOfBitsUsed > offset )
    {
      v5 = offset & 7;
      v6 = (unsigned __int64)offset >> 3;
      v7 = this->numberOfBitsUsed & 7;
      v8 = numberOfBitsUsed >> 3;
      if ( (_DWORD)v8 == (_DWORD)v6 )
      {
        v9 = 0xFF00u >> v5;
        if ( v7 )
          v9 = (0xFFu >> v7) | (0xFF00u >> v5) & 0xFE;
        this->data[v6] &= v9;
      }
      else
      {
        if ( (offset & 7) != 0 )
        {
          this->data[v6] &= 0xFF00u >> v5;
          LODWORD(v6) = v6 + 1;
        }
        if ( v7 )
          this->data[v8] &= 0xFFu >> v7;
        v10 = v8 - v6;
        if ( v10 )
          memset(&this->data[(unsigned int)v6], 0, v10);
      }
    }
  }
  this->numberOfBitsUsed = offset;
}


// Address: 0xe9c5e0 | Name: _ZN6RakNet9BitStream14AssertCopyDataEv
void __fastcall RakNet::BitStream::AssertCopyData(RakNet::BitStream *this)
{
  RakNet::BitSize_t numberOfBitsAllocated; // edi
  void *v3; // r14

  if ( !this->copyData )
  {
    this->copyData = 1;
    numberOfBitsAllocated = this->numberOfBitsAllocated;
    if ( numberOfBitsAllocated )
    {
      v3 = rakMalloc_Ex(
             (numberOfBitsAllocated + 7) >> 3,
             "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
             0x42Bu);
      memcpy(v3, this->data, (this->numberOfBitsAllocated + 7) >> 3);
      this->data = (unsigned __int8 *)v3;
    }
    else
    {
      this->data = 0;
    }
  }
}


// Address: 0xe9c650 | Name: _ZN6RakNet9BitStream22IsNetworkOrderInternalEv
bool __cdecl RakNet::BitStream::IsNetworkOrderInternal()
{
  if ( !(_BYTE)byte_29F5DB8 && __cxa_guard_acquire(&byte_29F5DB8) )
  {
    byte_29F5DB0 = 0;
    __cxa_guard_release(&byte_29F5DB8);
  }
  return byte_29F5DB0;
}


// Address: 0xe9c690 | Name: _ZN6RakNet9BitStream12ReverseBytesEPhS1_j
void __fastcall RakNet::BitStream::ReverseBytes(
        unsigned __int8 *inByteArray,
        unsigned __int8 *inOutByteArray,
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
    if ( &inByteArray[v9 + 1] <= inOutByteArray || &inByteArray[v9 + 1 - length] >= &inOutByteArray[length] )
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
          *(__m128i *)&inOutByteArray[v12] = _mm_packus_epi16(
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
          *(__m128i *)&inOutByteArray[v12 + 16] = _mm_packus_epi16(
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
          *(__m128i *)&inOutByteArray[v12 + 32] = _mm_packus_epi16(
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
          *(__m128i *)&inOutByteArray[v12 + 48] = _mm_packus_epi16(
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
      *(__m128i *)&inOutByteArray[v12] = _mm_packus_epi16(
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
      *(__m128i *)&inOutByteArray[v12 + 16] = _mm_packus_epi16(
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
    inOutByteArray[v3] = inByteArray[length + ~v4];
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
      inOutByteArray[v3 + v8] = inByteArray[v7 + 1];
      inOutByteArray[v3 + 1 + v8] = inByteArray[v7];
      v8 += 2;
      v7 -= 2;
    }
    while ( v6 != v8 );
  }
}


// Address: 0xe9c920 | Name: _ZN6RakNet9BitStream4ReadEPc
bool __fastcall RakNet::BitStream::Read(RakNet::BitStream *this, char *varString)
{
  return RakNet::RakString::Deserialize(varString, this);
}


// Address: 0xe9c930 | Name: _ZN6RakNet9BitStream4ReadEPh
bool __fastcall RakNet::BitStream::Read(RakNet::BitStream *this, unsigned __int8 *varString)
{
  return RakNet::RakString::Deserialize((char *)varString, this);
}


// Address: 0xe9c940 | Name: _ZN6RakNet9BitStream16WriteAlignedVar8EPKc
void __fastcall RakNet::BitStream::WriteAlignedVar8(RakNet::BitStream *this, const char *inByteArray)
{
  RakNet::BitSize_t numberOfBitsUsed; // eax
  RakNet::BitSize_t v3; // r12d
  int v4; // ecx
  bool v5; // cc
  unsigned int v6; // eax
  unsigned __int8 *data; // r15
  unsigned __int8 *v8; // rax

  numberOfBitsUsed = this->numberOfBitsUsed;
  v3 = numberOfBitsUsed + 8;
  if ( numberOfBitsUsed != -8 )
  {
    if ( (this->numberOfBitsAllocated - 1) >> 3 < (numberOfBitsUsed + 7) >> 3 )
    {
      v4 = 2 * v3;
      v5 = v3 <= 0x100000;
      v3 = numberOfBitsUsed + 1048584;
      if ( v5 )
        v3 = v4;
      v6 = (v3 + 7) >> 3;
      data = this->data;
      if ( data != this->stackData )
      {
        this->data = (unsigned __int8 *)rakRealloc_Ex(
                                          this->data,
                                          v6,
                                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                          0x30Cu);
        if ( v3 <= this->numberOfBitsAllocated )
          goto LABEL_12;
        goto LABEL_11;
      }
      if ( v3 + 7 >= 0x808 )
      {
        v8 = (unsigned __int8 *)rakMalloc_Ex(
                                  v6,
                                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                  0x303u);
        this->data = v8;
        memcpy(v8, data, (this->numberOfBitsAllocated + 7) >> 3);
      }
    }
    if ( v3 > this->numberOfBitsAllocated )
LABEL_11:
      this->numberOfBitsAllocated = v3;
  }
LABEL_12:
  this->data[(unsigned __int64)this->numberOfBitsUsed >> 3] = *inByteArray;
  this->numberOfBitsUsed += 8;
}


// Address: 0xe9ca30 | Name: _ZN6RakNet9BitStream15ReadAlignedVar8EPc
bool __fastcall RakNet::BitStream::ReadAlignedVar8(RakNet::BitStream *this, char *inOutByteArray)
{
  unsigned __int64 readOffset; // rax

  readOffset = this->readOffset;
  if ( (unsigned int)(readOffset + 8) > this->numberOfBitsUsed )
    return 0;
  *inOutByteArray = this->data[readOffset >> 3];
  this->readOffset += 8;
  return 1;
}


// Address: 0xe9ca60 | Name: _ZN6RakNet9BitStream17WriteAlignedVar16EPKc
void __fastcall RakNet::BitStream::WriteAlignedVar16(RakNet::BitStream *this, const char *inByteArray)
{
  const char *v2; // r14
  RakNet::BitSize_t numberOfBitsUsed; // eax
  RakNet::BitSize_t v4; // ebx
  int v5; // ecx
  bool v6; // cc
  unsigned int v7; // eax
  unsigned __int8 *data; // r15
  unsigned __int8 *v9; // rax

  v2 = inByteArray;
  numberOfBitsUsed = this->numberOfBitsUsed;
  v4 = numberOfBitsUsed + 16;
  if ( numberOfBitsUsed != -16 )
  {
    if ( (this->numberOfBitsAllocated - 1) >> 3 < (numberOfBitsUsed + 15) >> 3 )
    {
      v5 = 2 * v4;
      v6 = v4 <= 0x100000;
      v4 = numberOfBitsUsed + 1048592;
      if ( v6 )
        v4 = v5;
      v7 = (v4 + 7) >> 3;
      data = this->data;
      if ( data != this->stackData )
      {
        this->data = (unsigned __int8 *)rakRealloc_Ex(
                                          this->data,
                                          v7,
                                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                          0x30Cu);
        if ( v4 <= this->numberOfBitsAllocated )
          goto LABEL_12;
        goto LABEL_11;
      }
      if ( v4 + 7 >= 0x808 )
      {
        v9 = (unsigned __int8 *)rakMalloc_Ex(
                                  v7,
                                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                  0x303u);
        this->data = v9;
        memcpy(v9, data, (this->numberOfBitsAllocated + 7) >> 3);
      }
    }
    if ( v4 > this->numberOfBitsAllocated )
LABEL_11:
      this->numberOfBitsAllocated = v4;
  }
LABEL_12:
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
    {
LABEL_18:
      this->data[(unsigned __int64)this->numberOfBitsUsed >> 3] = inByteArray[1];
      goto LABEL_19;
    }
  }
  else
  {
    if ( !(_BYTE)byte_29F5DB8 && __cxa_guard_acquire(&byte_29F5DB8) )
    {
      byte_29F5DB0 = 0;
      __cxa_guard_release(&byte_29F5DB8);
    }
    byte_29F4A4D = byte_29F5DB0;
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
      goto LABEL_18;
  }
  this->data[(unsigned __int64)this->numberOfBitsUsed >> 3] = *inByteArray;
  v2 = inByteArray + 1;
LABEL_19:
  this->data[((unsigned __int64)this->numberOfBitsUsed >> 3) + 1] = *v2;
  this->numberOfBitsUsed += 16;
}


// Address: 0xe9cc00 | Name: _ZN6RakNet9BitStream16ReadAlignedVar16EPc
bool __fastcall RakNet::BitStream::ReadAlignedVar16(RakNet::BitStream *this, char *inOutByteArray)
{
  unsigned __int64 v3; // rax
  unsigned __int8 *data; // rcx
  RakNet::BitSize_t v5; // eax

  if ( this->readOffset + 16 > this->numberOfBitsUsed )
    return 0;
  if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !(_BYTE)byte_29F5DB8 && __cxa_guard_acquire(&byte_29F5DB8) )
    {
      byte_29F5DB0 = 0;
      __cxa_guard_release(&byte_29F5DB8);
    }
    byte_29F4A4D = byte_29F5DB0;
    __cxa_guard_release(&byte_29F4A50);
  }
  v3 = (unsigned __int64)this->readOffset >> 3;
  data = this->data;
  if ( byte_29F4A4D )
  {
    *inOutByteArray = data[v3];
    v5 = (this->readOffset >> 3) + 1;
  }
  else
  {
    *inOutByteArray = data[v3 + 1];
    v5 = this->readOffset >> 3;
  }
  inOutByteArray[1] = this->data[v5];
  this->readOffset += 16;
  return 1;
}


// Address: 0xe9ccd0 | Name: _ZN6RakNet9BitStream17WriteAlignedVar32EPKc
void __fastcall RakNet::BitStream::WriteAlignedVar32(RakNet::BitStream *this, const char *inByteArray)
{
  const char *v2; // r14
  RakNet::BitSize_t numberOfBitsUsed; // eax
  RakNet::BitSize_t v4; // r12d
  int v5; // ecx
  bool v6; // cc
  unsigned int v7; // eax
  unsigned __int8 *data; // r15
  unsigned __int8 *v9; // rax

  v2 = inByteArray;
  numberOfBitsUsed = this->numberOfBitsUsed;
  v4 = numberOfBitsUsed + 32;
  if ( numberOfBitsUsed != -32 )
  {
    if ( (this->numberOfBitsAllocated - 1) >> 3 < (numberOfBitsUsed + 31) >> 3 )
    {
      v5 = 2 * v4;
      v6 = v4 <= 0x100000;
      v4 = numberOfBitsUsed + 1048608;
      if ( v6 )
        v4 = v5;
      v7 = (v4 + 7) >> 3;
      data = this->data;
      if ( data != this->stackData )
      {
        this->data = (unsigned __int8 *)rakRealloc_Ex(
                                          this->data,
                                          v7,
                                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                          0x30Cu);
        if ( v4 <= this->numberOfBitsAllocated )
          goto LABEL_12;
        goto LABEL_11;
      }
      if ( v4 + 7 >= 0x808 )
      {
        v9 = (unsigned __int8 *)rakMalloc_Ex(
                                  v7,
                                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/BitStream.cpp",
                                  0x303u);
        this->data = v9;
        memcpy(v9, data, (this->numberOfBitsAllocated + 7) >> 3);
      }
    }
    if ( v4 > this->numberOfBitsAllocated )
LABEL_11:
      this->numberOfBitsAllocated = v4;
  }
LABEL_12:
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
    {
LABEL_18:
      this->data[(unsigned __int64)this->numberOfBitsUsed >> 3] = inByteArray[3];
      this->data[((unsigned __int64)this->numberOfBitsUsed >> 3) + 1] = inByteArray[2];
      this->data[((unsigned __int64)this->numberOfBitsUsed >> 3) + 2] = inByteArray[1];
      goto LABEL_19;
    }
  }
  else
  {
    if ( !(_BYTE)byte_29F5DB8 && __cxa_guard_acquire(&byte_29F5DB8) )
    {
      byte_29F5DB0 = 0;
      __cxa_guard_release(&byte_29F5DB8);
    }
    byte_29F4A4D = byte_29F5DB0;
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
      goto LABEL_18;
  }
  this->data[(unsigned __int64)this->numberOfBitsUsed >> 3] = *inByteArray;
  this->data[((unsigned __int64)this->numberOfBitsUsed >> 3) + 1] = inByteArray[1];
  this->data[((unsigned __int64)this->numberOfBitsUsed >> 3) + 2] = inByteArray[2];
  v2 = inByteArray + 3;
LABEL_19:
  this->data[((unsigned __int64)this->numberOfBitsUsed >> 3) + 3] = *v2;
  this->numberOfBitsUsed += 32;
}


// Address: 0xe9ceb0 | Name: _ZN6RakNet9BitStream16ReadAlignedVar32EPc
bool __fastcall RakNet::BitStream::ReadAlignedVar32(RakNet::BitStream *this, char *inOutByteArray)
{
  unsigned __int64 v3; // rax
  unsigned __int8 *data; // rcx
  RakNet::BitSize_t v5; // eax

  if ( this->readOffset + 32 > this->numberOfBitsUsed )
    return 0;
  if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !(_BYTE)byte_29F5DB8 && __cxa_guard_acquire(&byte_29F5DB8) )
    {
      byte_29F5DB0 = 0;
      __cxa_guard_release(&byte_29F5DB8);
    }
    byte_29F4A4D = byte_29F5DB0;
    __cxa_guard_release(&byte_29F4A50);
  }
  v3 = (unsigned __int64)this->readOffset >> 3;
  data = this->data;
  if ( byte_29F4A4D )
  {
    *inOutByteArray = data[v3];
    inOutByteArray[1] = this->data[((unsigned __int64)this->readOffset >> 3) + 1];
    inOutByteArray[2] = this->data[((unsigned __int64)this->readOffset >> 3) + 2];
    v5 = (this->readOffset >> 3) + 3;
  }
  else
  {
    *inOutByteArray = data[v3 + 3];
    inOutByteArray[1] = this->data[((unsigned __int64)this->readOffset >> 3) + 2];
    inOutByteArray[2] = this->data[((unsigned __int64)this->readOffset >> 3) + 1];
    v5 = this->readOffset >> 3;
  }
  inOutByteArray[3] = this->data[v5];
  this->readOffset += 32;
  return 1;
}


// Address: 0xe9cfd0 | Name: _ZN6RakNet9BitStream11ReadFloat16ERfff
bool __fastcall RakNet::BitStream::ReadFloat16(
        RakNet::BitStream *this,
        float *outFloat,
        float a3,
        float floatMin,
        float floatMax)
{
  RakNet::BitSize_t numberOfBitsUsed; // eax
  unsigned __int64 readOffset; // rsi
  RakNet::BitSize_t v9; // ecx
  RakNet::BitSize_t v10; // edx
  unsigned __int8 *v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  int v14; // edi
  bool result; // al
  RakNet::BitSize_t v16; // edx
  unsigned __int8 *data; // r9
  unsigned int v18; // r10d
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  int v21; // edi
  float v22; // xmm3_4
  unsigned __int16 v23; // [rsp+Eh] [rbp-1Ah]

  if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !(_BYTE)byte_29F5DB8 && __cxa_guard_acquire(&byte_29F5DB8) )
    {
      byte_29F5DB0 = 0;
      __cxa_guard_release(&byte_29F5DB8);
    }
    byte_29F4A4D = byte_29F5DB0;
    __cxa_guard_release(&byte_29F4A50);
  }
  numberOfBitsUsed = this->numberOfBitsUsed;
  readOffset = this->readOffset;
  v9 = readOffset + 16;
  if ( !byte_29F4A4D )
  {
    if ( v9 <= numberOfBitsUsed )
    {
      v16 = this->readOffset & 7;
      if ( (readOffset & 7) != 0 )
      {
        data = this->data;
        v18 = (data[readOffset >> 3] << v16) | (data[(readOffset >> 3) + 1] >> (8 - v16));
        v19 = (unsigned int)(readOffset + 8);
        this->readOffset = v19;
        v20 = v19 >> 3;
        v21 = data[v20] << v16;
        if ( v16 <= 8 )
          v21 |= data[v20 + 1] >> (8 - v16);
        this->readOffset = readOffset + 16;
      }
      else
      {
        v18 = *(unsigned __int16 *)&this->data[readOffset >> 3];
        this->readOffset = v9;
        v21 = v18 >> 8;
      }
      LOBYTE(v23) = v21;
      HIBYTE(v23) = v18;
      goto LABEL_17;
    }
    return 0;
  }
  if ( v9 > numberOfBitsUsed )
    return 0;
  v10 = this->readOffset & 7;
  if ( (readOffset & 7) != 0 )
  {
    v11 = this->data;
    LOBYTE(v23) = (v11[readOffset >> 3] << v10) | (v11[(readOffset >> 3) + 1] >> (8 - v10));
    v12 = (unsigned int)(readOffset + 8);
    this->readOffset = v12;
    v13 = v12 >> 3;
    v14 = v11[v13] << v10;
    HIBYTE(v23) = v14;
    if ( v10 <= 8 )
      HIBYTE(v23) = (v11[v13 + 1] >> (8 - v10)) | v14;
    this->readOffset = readOffset + 16;
  }
  else
  {
    v23 = *(_WORD *)&this->data[readOffset >> 3];
    this->readOffset = v9;
  }
LABEL_17:
  v22 = (float)((float)(floatMin - a3) * (float)((float)v23 / 65535.0)) + a3;
  *outFloat = v22;
  if ( a3 <= v22 )
  {
    result = 1;
    if ( v22 > floatMin )
      *outFloat = floatMin;
  }
  else
  {
    *outFloat = a3;
    return 1;
  }
  return result;
}


// Address: 0xe9d1f0 | Name: _ZN6RakNet9BitStream16SerializeFloat16EbRfff
bool __fastcall RakNet::BitStream::SerializeFloat16(
        RakNet::BitStream *this,
        bool writeToBitstream,
        float *inOutFloat,
        float floatMin,
        float floatMax,
        double a6,
        float a7)
{
  if ( !writeToBitstream )
    return RakNet::BitStream::ReadFloat16(this, inOutFloat, floatMin, floatMax, floatMax);
  RakNet::BitStream::WriteFloat16(this, floatMin, floatMax, a7);
  return 1;
}


// Address: 0xe9d220 | Name: _ZN6RakNet9BitStream12WriteFloat16Efff
void __fastcall RakNet::BitStream::WriteFloat16(
        RakNet::BitStream *this,
        float a2,
        float inOutFloat,
        float floatMin,
        float floatMax)
{
  unsigned __int8 *v5; // rsi
  __int16 v6; // [rsp+Ch] [rbp-Ch] BYREF
  unsigned __int8 inByteArray[10]; // [rsp+Eh] [rbp-Ah] BYREF

  v6 = (int)fminf(65535.0, fmaxf(0.0, (float)((float)(a2 - inOutFloat) * 65535.0) / (float)(floatMin - inOutFloat)));
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
    {
LABEL_7:
      inByteArray[0] = HIBYTE(v6);
      inByteArray[1] = v6;
      v5 = inByteArray;
      goto LABEL_8;
    }
  }
  else
  {
    if ( !(_BYTE)byte_29F5DB8 && __cxa_guard_acquire(&byte_29F5DB8) )
    {
      byte_29F5DB0 = 0;
      __cxa_guard_release(&byte_29F5DB8);
    }
    byte_29F4A4D = byte_29F5DB0;
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
      goto LABEL_7;
  }
  v5 = (unsigned __int8 *)&v6;
LABEL_8:
  RakNet::BitStream::WriteBits(this, v5, 0x10u, 1);
}


// Address: 0xe9d4e0 | Name: _GLOBAL__sub_I_BitStream.cpp
void __cdecl GLOBAL__sub_I_BitStream_cpp()
{
  qword_29F5D50 = (__int64)boost::system::generic_category();
  qword_29F5D58 = (__int64)boost::system::generic_category();
  qword_29F5D60 = (__int64)boost::system::system_category();
  qword_29F5D68 = 0x400000004LL;
  dword_29F5D70 = 4;
  qword_29F5D74 = 0x600000006LL;
  dword_29F5D7C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29F5D80);
  qword_29F5DA0 = -1;
  word_29F5DA8 = -1;
}


