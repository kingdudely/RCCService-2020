// Address: 0xe7a040 | Name: _ZN6RakNet9BitStream4ReadINS_8uint24_tEEEbRT_
bool __fastcall RakNet::BitStream::Read<RakNet::uint24_t>(RakNet::BitStream *this, RakNet::uint24_t *outTemplateVar)
{
  RakNet::BitSize_t readOffset; // eax
  int v3; // ecx
  unsigned __int8 v5; // al

  readOffset = this->readOffset;
  v3 = ~((_BYTE)readOffset - 1) & 7;
  this->readOffset = v3 + readOffset;
  if ( v3 + readOffset + 24 > this->numberOfBitsUsed )
    return 0;
  if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
  }
  v5 = this->data[(unsigned __int64)this->readOffset >> 3];
  if ( byte_29F4A4D )
  {
    HIBYTE(outTemplateVar->val) = v5;
    BYTE2(outTemplateVar->val) = this->data[((unsigned __int64)this->readOffset >> 3) + 1];
    BYTE1(outTemplateVar->val) = this->data[((unsigned __int64)this->readOffset >> 3) + 2];
    LOBYTE(outTemplateVar->val) = 0;
  }
  else
  {
    LOBYTE(outTemplateVar->val) = v5;
    BYTE1(outTemplateVar->val) = this->data[((unsigned __int64)this->readOffset >> 3) + 1];
    BYTE2(outTemplateVar->val) = this->data[((unsigned __int64)this->readOffset >> 3) + 2];
    HIBYTE(outTemplateVar->val) = 0;
  }
  this->readOffset += 24;
  return 1;
}


// Address: 0xe7b0e0 | Name: _ZN6RakNet9BitStream5WriteINS_8uint24_tEEEvRKT_
void __fastcall RakNet::BitStream::Write<RakNet::uint24_t>(
        RakNet::BitStream *this,
        const RakNet::uint24_t *inTemplateVar)
{
  unsigned __int8 *v2; // r14

  this->numberOfBitsUsed += ~((unsigned __int8)this->numberOfBitsUsed - 1) & 7;
  RakNet::BitStream::AddBitsAndReallocate(this, 0x18u);
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
    {
LABEL_6:
      this->data[(unsigned __int64)this->numberOfBitsUsed >> 3] = inTemplateVar->val;
      this->data[((unsigned __int64)this->numberOfBitsUsed >> 3) + 1] = BYTE1(inTemplateVar->val);
      v2 = (unsigned __int8 *)&inTemplateVar->val + 2;
      goto LABEL_7;
    }
  }
  else
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
      goto LABEL_6;
  }
  this->data[(unsigned __int64)this->numberOfBitsUsed >> 3] = HIBYTE(inTemplateVar->val);
  this->data[((unsigned __int64)this->numberOfBitsUsed >> 3) + 1] = BYTE2(inTemplateVar->val);
  v2 = (unsigned __int8 *)&inTemplateVar->val + 1;
LABEL_7:
  this->data[((unsigned __int64)this->numberOfBitsUsed >> 3) + 2] = *v2;
  this->numberOfBitsUsed += 24;
}


// Address: 0xe93a10 | Name: _ZN6RakNet9BitStream5WriteINS_13SystemAddressEEEvRKT_
void __fastcall RakNet::BitStream::Write<RakNet::SystemAddress>(
        RakNet::BitStream *this,
        const RakNet::SystemAddress *inTemplateVar)
{
  __int128 v2; // xmm0
  unsigned __int8 v3[3]; // [rsp+8h] [rbp-40h] BYREF
  unsigned __int8 inByteArray; // [rsp+Bh] [rbp-3Dh] BYREF
  unsigned __int8 v5[4]; // [rsp+Ch] [rbp-3Ch] BYREF
  RakNet::SystemAddress v6; // [rsp+10h] [rbp-38h] BYREF

  if ( stru_29F8238.value )
  {
    inByteArray = 4;
    RakNet::BitStream::WriteBits(this, &inByteArray, 8u, 1);
  }
  else
  {
    LOBYTE(v6.address.addr6.sin6_family) = RakNet::SystemAddress::GetIPVersion(inTemplateVar);
    RakNet::BitStream::WriteBits(this, (const unsigned __int8 *)&v6, 8u, 1);
    if ( RakNet::SystemAddress::GetIPVersion(inTemplateVar) != 4 )
      return;
  }
  v2 = *(_OWORD *)&inTemplateVar->address.addr6.sin6_family;
  *((_OWORD *)&v6.address.addr4 + 1) = *((_OWORD *)&inTemplateVar->address.addr4 + 1);
  *(_OWORD *)&v6.address.addr6.sin6_family = v2;
  *(_DWORD *)v5 = ~inTemplateVar->address.addr6.sin6_flowinfo;
  RakNet::BitStream::WriteBits(this, v5, 0x20u, 1);
  *(_WORD *)v3 = RakNet::SystemAddress::GetPortNetworkOrder(&v6);
  RakNet::BitStream::WriteBits(this, v3, 0x10u, 1);
}


// Address: 0xe9ac20 | Name: _ZN6RakNet9BitStream5WriteEPS0_
void __fastcall RakNet::BitStream::Write(RakNet::BitStream *this, RakNet::BitStream *bitStream)
{
  RakNet::BitStream::Write(this, bitStream, bitStream->numberOfBitsUsed - bitStream->readOffset);
}


// Address: 0xe9ae00 | Name: _ZN6RakNet9BitStream5WriteERS0_
void __fastcall RakNet::BitStream::Write(RakNet::BitStream *this, RakNet::BitStream *bitStream)
{
  RakNet::BitStream::Write(this, bitStream, bitStream->numberOfBitsUsed - bitStream->readOffset);
}


// Address: 0xe9b250 | Name: _ZN6RakNet9BitStream17WriteAlignedBytesEPKhj
void __fastcall RakNet::BitStream::WriteAlignedBytes(
        RakNet::BitStream *this,
        const unsigned __int8 *inByteArray,
        const unsigned int numberOfBytesToWrite)
{
  this->numberOfBitsUsed += ~((unsigned __int8)this->numberOfBitsUsed - 1) & 7;
  RakNet::BitStream::Write(this, (const char *)inByteArray, numberOfBytesToWrite);
}


// Address: 0xe9d300 | Name: _ZN6RakNet9BitStream15WriteCompressedIjEEvRKT_
void __fastcall RakNet::BitStream::WriteCompressed<unsigned int>(
        RakNet::BitStream *this,
        const unsigned int *inTemplateVar)
{
  __int64 v2; // rax
  int inByteArray; // [rsp+0h] [rbp-14h] BYREF

  inByteArray = HIDWORD(v2);
  if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !(_BYTE)byte_29F5DB8 )
    {
      if ( __cxa_guard_acquire(&byte_29F5DB8) )
      {
        byte_29F5DB0 = 0;
        __cxa_guard_release(&byte_29F5DB8);
      }
    }
    byte_29F4A4D = byte_29F5DB0;
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
      goto LABEL_7;
LABEL_3:
    RakNet::BitStream::WriteCompressed(this, (const unsigned __int8 *)inTemplateVar, 0x20u, 1);
    return;
  }
  if ( byte_29F4A4D )
    goto LABEL_3;
LABEL_7:
  LOBYTE(inByteArray) = *((_BYTE *)inTemplateVar + 3);
  BYTE1(inByteArray) = *((_BYTE *)inTemplateVar + 2);
  BYTE2(inByteArray) = *((_BYTE *)inTemplateVar + 1);
  HIBYTE(inByteArray) = *(_BYTE *)inTemplateVar;
  RakNet::BitStream::WriteCompressed(this, (const unsigned __int8 *)&inByteArray, 0x20u, 1);
}


// Address: 0xe9d3e0 | Name: _ZN6RakNet9BitStream14ReadCompressedIjEEbRT_
bool __fastcall RakNet::BitStream::ReadCompressed<unsigned int>(RakNet::BitStream *this, unsigned int *outTemplateVar)
{
  __int64 v2; // rax
  int inOutByteArray; // [rsp+0h] [rbp-14h] BYREF

  inOutByteArray = HIDWORD(v2);
  if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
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
    return RakNet::BitStream::ReadCompressed(this, (unsigned __int8 *)outTemplateVar, 0x20u, 1);
  }
  if ( byte_29F4A4D )
    return RakNet::BitStream::ReadCompressed(this, (unsigned __int8 *)outTemplateVar, 0x20u, 1);
LABEL_7:
  if ( !RakNet::BitStream::ReadCompressed(this, (unsigned __int8 *)&inOutByteArray, 0x20u, 1) )
    return 0;
  *(_BYTE *)outTemplateVar = HIBYTE(inOutByteArray);
  *((_BYTE *)outTemplateVar + 1) = BYTE2(inOutByteArray);
  *((_BYTE *)outTemplateVar + 2) = BYTE1(inOutByteArray);
  *((_BYTE *)outTemplateVar + 3) = inOutByteArray;
  return 1;
}


// Address: 0xe9d4c0 | Name: _ZNK6RakNet9BitStream7GetDataEv
unsigned __int8 *__fastcall RakNet::BitStream::GetData(const RakNet::BitStream *this)
{
  return this->data;
}


// Address: 0xe9d4d0 | Name: _ZNK6RakNet9BitStream20GetNumberOfBytesUsedEv
RakNet::BitSize_t __fastcall RakNet::BitStream::GetNumberOfBytesUsed(const RakNet::BitStream *this)
{
  return (this->numberOfBitsUsed + 7) >> 3;
}


