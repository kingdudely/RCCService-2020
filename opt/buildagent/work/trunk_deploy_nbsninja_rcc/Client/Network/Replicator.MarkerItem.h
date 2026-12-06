// Address: 0xf9d7a0 | Name: _ZN3RBX7Network10Replicator10MarkerItemD0Ev
// Alternative name is 'j__ZdlPv_171'
// attributes: thunk
void __fastcall RBX::Network::Replicator::MarkerItem::~MarkerItem(RBX::Network::Replicator::MarkerItem *this)
{
  operator delete(this);
}


// Address: 0xf9d7b0 | Name: _ZN3RBX7Network22DeserializedMarkerItemD0Ev
// Alternative name is 'j__ZdlPv_172'
// attributes: thunk
void __fastcall RBX::Network::DeserializedMarkerItem::~DeserializedMarkerItem(
        RBX::Network::DeserializedMarkerItem *this)
{
  operator delete(this);
}


// Address: 0xf9d7c0 | Name: _ZN3RBX7Network22DeserializedMarkerItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedMarkerItem::process(
        RBX::Network::DeserializedMarkerItem *this,
        RBX::Network::Replicator *replicator)
{
  RBX::Network::Replicator::readMarkerItem(replicator, this);
  return 1;
}


