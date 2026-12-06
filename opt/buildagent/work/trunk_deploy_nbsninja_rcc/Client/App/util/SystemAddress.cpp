// Address: 0x13508f0 | Name: _ZNK3RBX13SystemAddresseqERKS0_
bool __fastcall RBX::SystemAddress::operator==(const RBX::SystemAddress *this, const RBX::SystemAddress *right)
{
  return this->binaryAddress == right->binaryAddress && this->port == right->port;
}


// Address: 0x1350910 | Name: _ZNK3RBX13SystemAddressneERKS0_
bool __fastcall RBX::SystemAddress::operator!=(const RBX::SystemAddress *this, const RBX::SystemAddress *right)
{
  bool result; // al

  result = 1;
  if ( this->binaryAddress == right->binaryAddress )
    return this->port != right->port;
  return result;
}


// Address: 0x1350930 | Name: _ZNK3RBX13SystemAddressgtERKS0_
bool __fastcall RBX::SystemAddress::operator>(const RBX::SystemAddress *this, const RBX::SystemAddress *right)
{
  bool result; // al

  result = 1;
  if ( this->binaryAddress <= right->binaryAddress )
    return this->binaryAddress == right->binaryAddress && this->port > right->port;
  return result;
}


// Address: 0x1350950 | Name: _ZNK3RBX13SystemAddressltERKS0_
bool __fastcall RBX::SystemAddress::operator<(const RBX::SystemAddress *this, const RBX::SystemAddress *right)
{
  bool result; // al

  result = 1;
  if ( this->binaryAddress >= right->binaryAddress )
    return this->binaryAddress == right->binaryAddress && this->port < right->port;
  return result;
}


// Address: 0x1350970 | Name: _GLOBAL__sub_I_SystemAddress.cpp
void __cdecl GLOBAL__sub_I_SystemAddress_cpp()
{
  qword_2A1B738 = (__int64)boost::system::generic_category();
  qword_2A1B740 = (__int64)boost::system::generic_category();
  qword_2A1B748 = (__int64)boost::system::system_category();
}


