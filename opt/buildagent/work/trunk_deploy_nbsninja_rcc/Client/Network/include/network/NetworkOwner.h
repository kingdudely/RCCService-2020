// Address: 0xfe74a0 | Name: _ZN3RBX7Network12NetworkOwner8isClientERKNS_13SystemAddressE
bool __fastcall RBX::Network::NetworkOwner::isClient(const RBX::SystemAddress *address)
{
  RBX::SystemAddress v2; // [rsp+8h] [rbp-20h] BYREF
  RBX::SystemAddress v3; // [rsp+10h] [rbp-18h] BYREF
  RBX::SystemAddress right; // [rsp+18h] [rbp-10h] BYREF

  if ( !(_BYTE)byte_29FFCE8 && __cxa_guard_acquire(&byte_29FFCE8) )
  {
    stru_29FFCE0.binaryAddress = 1;
    stru_29FFCE0.port = 0;
    __cxa_guard_release(&byte_29FFCE8);
  }
  right = stru_29FFCE0;
  if ( !RBX::SystemAddress::operator!=(address, &right) )
    return 0;
  if ( !(_BYTE)byte_29FB3A8 && __cxa_guard_acquire(&byte_29FB3A8) )
  {
    LODWORD(qword_29FB3A0) = -1;
    WORD2(qword_29FB3A0) = -1;
    __cxa_guard_release(&byte_29FB3A8);
  }
  v3 = (RBX::SystemAddress)qword_29FB3A0;
  if ( !RBX::SystemAddress::operator!=(address, &v3) )
    return 0;
  if ( !(_BYTE)byte_29FFCF8 )
  {
    if ( __cxa_guard_acquire(&byte_29FFCF8) )
    {
      LODWORD(qword_29FFCF0) = 1;
      WORD2(qword_29FFCF0) = 1;
      __cxa_guard_release(&byte_29FFCF8);
    }
  }
  v2 = (RBX::SystemAddress)qword_29FFCF0;
  return RBX::SystemAddress::operator!=(address, &v2);
}


// Address: 0x1922ab0 | Name: _ZN3RBX7Network12NetworkOwner16colorFromAddressERKNS_13SystemAddressE
RBX::Color3 __fastcall RBX::Network::NetworkOwner::colorFromAddress(const RBX::SystemAddress *systemAddress)
{
  const G3D::Color3 *v1; // rax
  __int64 v4; // [rsp+0h] [rbp-18h] BYREF
  RBX::SystemAddress right; // [rsp+8h] [rbp-10h] BYREF
  G3D::Color3 v6; // 0:kr00_12.12
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  if ( !(_BYTE)byte_29FFCE8 && __cxa_guard_acquire(&byte_29FFCE8) )
  {
    stru_29FFCE0.binaryAddress = 1;
    stru_29FFCE0.port = 0;
    __cxa_guard_release(&byte_29FFCE8);
  }
  v4 = (__int64)stru_29FFCE0;
  if ( RBX::SystemAddress::operator==(systemAddress, (const RBX::SystemAddress *)&v4) )
  {
    v1 = G3D::Color3::white();
LABEL_9:
    *(_QWORD *)&result.r = *(_QWORD *)&v1->r;
    result.b = v1->b;
    return result;
  }
  if ( !(_BYTE)byte_29FB3A8 && __cxa_guard_acquire(&byte_29FB3A8) )
  {
    LODWORD(qword_29FB3A0) = -1;
    WORD2(qword_29FB3A0) = -1;
    __cxa_guard_release(&byte_29FB3A8);
  }
  v4 = qword_29FB3A0;
  if ( RBX::SystemAddress::operator==(systemAddress, (const RBX::SystemAddress *)&v4) )
    goto LABEL_8;
  if ( !(_BYTE)byte_29FFCF8 && __cxa_guard_acquire(&byte_29FFCF8) )
  {
    LODWORD(qword_29FFCF0) = 1;
    WORD2(qword_29FFCF0) = 1;
    __cxa_guard_release(&byte_29FFCF8);
  }
  right = (RBX::SystemAddress)qword_29FFCF0;
  if ( RBX::SystemAddress::operator==(systemAddress, &right) )
  {
LABEL_8:
    v1 = G3D::Color3::black();
    goto LABEL_9;
  }
  if ( !(_BYTE)byte_29FE158 )
  {
    if ( __cxa_guard_acquire(&byte_29FE158) )
    {
      stru_29FE150.binaryAddress = 0;
      stru_29FE150.port = 1;
      __cxa_guard_release(&byte_29FE158);
    }
  }
  v4 = (__int64)stru_29FE150;
  if ( RBX::SystemAddress::operator==(systemAddress, (const RBX::SystemAddress *)&v4) )
  {
    v1 = G3D::Color3::gray();
    goto LABEL_9;
  }
  v6 = RBX::Color::colorFromInt(systemAddress->binaryAddress + systemAddress->port);
  *(_QWORD *)&result.r = *(_QWORD *)&v6.r;
  result.b = v6.b;
  return result;
}


// Address: 0x1922c70 | Name: _ZN3RBX7Network12NetworkOwner8isServerERKNS_13SystemAddressE
bool __fastcall RBX::Network::NetworkOwner::isServer(const RBX::SystemAddress *address)
{
  bool v1; // cl
  bool result; // al
  __int64 v3; // [rsp+0h] [rbp-18h] BYREF
  RBX::SystemAddress right; // [rsp+8h] [rbp-10h] BYREF

  if ( !(_BYTE)byte_29FFCE8 && __cxa_guard_acquire(&byte_29FFCE8) )
  {
    stru_29FFCE0.binaryAddress = 1;
    stru_29FFCE0.port = 0;
    __cxa_guard_release(&byte_29FFCE8);
  }
  right = stru_29FFCE0;
  v1 = RBX::SystemAddress::operator==(address, &right);
  result = 1;
  if ( !v1 )
  {
    if ( !(_BYTE)byte_29FFCF8 )
    {
      if ( __cxa_guard_acquire(&byte_29FFCF8) )
      {
        LODWORD(qword_29FFCF0) = 1;
        WORD2(qword_29FFCF0) = 1;
        __cxa_guard_release(&byte_29FFCF8);
      }
    }
    v3 = qword_29FFCF0;
    return RBX::SystemAddress::operator==(address, (const RBX::SystemAddress *)&v3);
  }
  return result;
}


