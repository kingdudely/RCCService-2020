// Address: 0x12814b0 | Name: _ZNK3RBX4GuidltERKS0_
bool __fastcall RBX::Guid::operator<(const RBX::Guid *this, const RBX::Guid *other)
{
  if ( (signed int)(this->scope.peerId.peerId - other->scope.peerId.peerId) < 0 )
    return 1;
  if ( this->scope.peerId.peerId == other->scope.peerId.peerId )
    return this->index < other->index;
  return 0;
}


// Address: 0x1e29280 | Name: _ZN3RBX9Primitive7setGuidERKNS_4GuidE
void __fastcall RBX::Primitive::setGuid(RBX::Primitive *this, const RBX::Guid *value)
{
  *((RBX::Guid *)this + 66) = *value;
  if ( stru_2A370B8.value )
    *((_DWORD *)this + 60) = value->index;
}


