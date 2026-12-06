// Address: 0xf51f30 | Name: _ZN3RBX7Network16SenderDictionaryINS_13SystemAddressEE14isDefaultValueERKS2_
bool __fastcall RBX::Network::SenderDictionary<RBX::SystemAddress>::isDefaultValue(const RBX::SystemAddress *value)
{
  return value->binaryAddress == -1 && value->port == 0xFFFF;
}


// Address: 0xf51f50 | Name: _ZN3RBX7Network18ReceiverDictionaryINS_13SystemAddressEE10setDefaultERS2_
void __fastcall RBX::Network::ReceiverDictionary<RBX::SystemAddress>::setDefault(RBX::SystemAddress *value)
{
  value->binaryAddress = -1;
  value->port = -1;
}


