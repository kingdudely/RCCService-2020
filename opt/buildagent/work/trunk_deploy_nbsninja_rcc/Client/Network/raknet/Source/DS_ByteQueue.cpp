// Address: 0xe99fc0 | Name: _ZN14DataStructures9ByteQueueC2Ev
void __fastcall DataStructures::ByteQueue::ByteQueue(DataStructures::ByteQueue *this)
{
  *(_OWORD *)&this->data = 0;
  this->lengthAllocated = 0;
}


// Address: 0xe99fd0 | Name: _ZN14DataStructures9ByteQueueD2Ev
void __fastcall DataStructures::ByteQueue::~ByteQueue(DataStructures::ByteQueue *this)
{
  if ( this->lengthAllocated )
    rakFree_Ex(
      this->data,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ByteQueue.cpp",
      0x11u);
  this->lengthAllocated = 0;
  *(_OWORD *)&this->data = 0;
}


// Address: 0xe9a010 | Name: _ZN14DataStructures9ByteQueue5ClearEPKcj
void __fastcall DataStructures::ByteQueue::Clear(DataStructures::ByteQueue *this, const char *file, unsigned int line)
{
  if ( this->lengthAllocated )
    rakFree_Ex(this->data, file, line);
  this->lengthAllocated = 0;
  *(_OWORD *)&this->data = 0;
}


// Address: 0xe9a040 | Name: _ZN14DataStructures9ByteQueue10WriteBytesEPKcjS2_j
void __fastcall DataStructures::ByteQueue::WriteBytes(
        DataStructures::ByteQueue *this,
        const char *in,
        unsigned int length,
        const char *file,
        unsigned int line)
{
  const char *v6; // r15
  unsigned int readOffset; // eax
  size_t writeOffset; // rdx
  unsigned int *p_lengthAllocated; // r13
  int v11; // ebp
  unsigned int lengthAllocated; // r12d
  unsigned int v13; // r15d
  size_t v14; // rsi
  char *v15; // rax
  char *v16; // rdi
  unsigned int v17; // ebp
  unsigned int v18; // eax
  char *data; // rdi
  __int64 v20; // rax
  const char *v21; // rsi
  size_t v22; // rdx

  v6 = in;
  readOffset = this->readOffset;
  LODWORD(writeOffset) = this->writeOffset;
  p_lengthAllocated = &this->lengthAllocated;
  v11 = writeOffset - readOffset;
  if ( (unsigned int)writeOffset < readOffset )
  {
    lengthAllocated = this->lengthAllocated;
    v11 = lengthAllocated + writeOffset - readOffset;
    if ( !lengthAllocated )
      goto LABEL_6;
LABEL_5:
    if ( lengthAllocated + ~v11 >= length )
      goto LABEL_13;
    goto LABEL_6;
  }
  lengthAllocated = this->lengthAllocated;
  if ( lengthAllocated )
    goto LABEL_5;
LABEL_6:
  v13 = 256;
  if ( length + lengthAllocated + 1 > 0x100 )
    v13 = length + lengthAllocated + 1;
  v14 = v13 + lengthAllocated;
  this->lengthAllocated = v14;
  v15 = (char *)rakRealloc_Ex(this->data, v14, file, line);
  this->data = v15;
  writeOffset = this->writeOffset;
  if ( (unsigned int)writeOffset < this->readOffset )
  {
    v16 = &v15[lengthAllocated];
    if ( (unsigned int)writeOffset <= v13 )
    {
      memcpy(v16, v15, writeOffset);
      v17 = this->readOffset + v11;
      this->writeOffset = v17;
      LODWORD(writeOffset) = v17;
    }
    else
    {
      memcpy(v16, v15, v13);
      memmove(this->data, &this->data[v13], this->writeOffset - v13);
      LODWORD(writeOffset) = this->writeOffset - v13;
      this->writeOffset = writeOffset;
    }
  }
  v6 = in;
LABEL_13:
  v18 = *p_lengthAllocated - writeOffset;
  data = &this->data[(unsigned int)writeOffset];
  if ( v18 >= length )
  {
    v22 = length;
    v21 = v6;
  }
  else
  {
    memcpy(data, v6, v18);
    data = this->data;
    v20 = this->lengthAllocated - this->writeOffset;
    v21 = &v6[v20];
    v22 = length - (unsigned int)v20;
  }
  memcpy(data, v21, v22);
  this->writeOffset = (this->writeOffset + length) % this->lengthAllocated;
}


// Address: 0xe9a170 | Name: _ZNK14DataStructures9ByteQueue15GetBytesWrittenEv
unsigned int __fastcall DataStructures::ByteQueue::GetBytesWritten(const DataStructures::ByteQueue *this)
{
  unsigned int readOffset; // edx
  unsigned int writeOffset; // eax
  bool v3; // cf
  unsigned int result; // eax

  readOffset = this->readOffset;
  writeOffset = this->writeOffset;
  v3 = writeOffset < readOffset;
  result = writeOffset - readOffset;
  if ( v3 )
    return this->lengthAllocated + this->writeOffset - readOffset;
  return result;
}


// Address: 0xe9a190 | Name: _ZN14DataStructures9ByteQueue9ReadBytesEPcjb
bool __fastcall DataStructures::ByteQueue::ReadBytes(
        DataStructures::ByteQueue *this,
        char *out,
        unsigned int maxLengthToRead,
        bool peek)
{
  unsigned int v5; // ebp
  __int64 readOffset; // rsi
  unsigned int writeOffset; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  char *data; // rsi
  size_t v13; // r12
  __int64 v14; // r13
  char *v15; // rdi
  size_t v16; // rdx
  bool v17; // cl

  v5 = maxLengthToRead;
  readOffset = this->readOffset;
  writeOffset = this->writeOffset;
  v10 = writeOffset - readOffset;
  if ( writeOffset < (unsigned int)readOffset )
    v10 += this->lengthAllocated;
  if ( v10 < maxLengthToRead )
    v5 = v10;
  if ( !v5 )
    return 0;
  if ( writeOffset >= (unsigned int)readOffset )
  {
    v16 = v5;
    v15 = out;
    data = &this->data[readOffset];
  }
  else
  {
    v11 = this->lengthAllocated - readOffset;
    data = &this->data[readOffset];
    v13 = v5 - v11;
    if ( v5 <= v11 )
    {
      v16 = v5;
      v15 = out;
    }
    else
    {
      v14 = v11;
      memcpy(out, data, v11);
      data = this->data;
      v15 = &out[v14];
      v16 = v13;
    }
  }
  memcpy(v15, data, v16);
  v17 = 1;
  if ( !peek )
    this->readOffset = (this->readOffset + v5) % this->lengthAllocated;
  return v17;
}


// Address: 0xe9a240 | Name: _ZN14DataStructures9ByteQueue19IncrementReadOffsetEj
void __fastcall DataStructures::ByteQueue::IncrementReadOffset(DataStructures::ByteQueue *this, unsigned int length)
{
  this->readOffset = (this->readOffset + length) % this->lengthAllocated;
}


// Address: 0xe9a250 | Name: _ZNK14DataStructures9ByteQueue19PeekContiguousBytesEPj
char *__fastcall DataStructures::ByteQueue::PeekContiguousBytes(
        const DataStructures::ByteQueue *this,
        unsigned int *outLength)
{
  unsigned int readOffset; // eax
  unsigned int writeOffset; // ecx

  readOffset = this->readOffset;
  writeOffset = this->writeOffset;
  if ( writeOffset < readOffset )
    writeOffset = this->lengthAllocated;
  *outLength = writeOffset - readOffset;
  return &this->data[this->readOffset];
}


// Address: 0xe9a270 | Name: _ZN14DataStructures9ByteQueue19DecrementReadOffsetEj
void __fastcall DataStructures::ByteQueue::DecrementReadOffset(DataStructures::ByteQueue *this, unsigned int length)
{
  unsigned int readOffset; // ecx
  bool v3; // cf
  unsigned int v4; // ecx

  readOffset = this->readOffset;
  v3 = readOffset < length;
  v4 = readOffset - length;
  if ( v3 )
    v4 = this->lengthAllocated + this->readOffset - length;
  this->readOffset = v4;
}


// Address: 0xe9a290 | Name: _ZN14DataStructures9ByteQueue5PrintEv
void __fastcall DataStructures::ByteQueue::Print(DataStructures::ByteQueue *this)
{
  unsigned int i; // ebp

  for ( i = this->readOffset; i != this->writeOffset; ++i )
    printf("%i ", this->data[i]);
  putchar(10);
}


// Address: 0xe9a2e0 | Name: _GLOBAL__sub_I_DS_ByteQueue.cpp
void __cdecl GLOBAL__sub_I_DS_ByteQueue_cpp()
{
  qword_29F5CF0 = (__int64)boost::system::generic_category();
  qword_29F5CF8 = (__int64)boost::system::generic_category();
  qword_29F5D00 = (__int64)boost::system::system_category();
  qword_29F5D08 = 0x400000004LL;
  dword_29F5D10 = 4;
  qword_29F5D14 = 0x600000006LL;
  dword_29F5D1C = 6;
}


