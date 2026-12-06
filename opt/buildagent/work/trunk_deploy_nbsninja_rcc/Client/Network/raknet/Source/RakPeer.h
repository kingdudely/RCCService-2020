// Address: 0xe944c0 | Name: _ZN6RakNet7RakPeer19setDisconnectReasonEj
void __fastcall RakNet::RakPeer::setDisconnectReason(RakNet::RakPeer *this, unsigned int reason)
{
  this->disconnectReason = reason;
}


// Address: 0xe944d0 | Name: _ZN6RakNet7RakPeer19getDisconnectReasonEv
unsigned int __fastcall RakNet::RakPeer::getDisconnectReason(RakNet::RakPeer *this)
{
  return this->disconnectReason;
}


// Address: 0xe94720 | Name: _ZN6RakNet7RakPeer18RemoteSystemStructC2Ev
void __fastcall RakNet::RakPeer::RemoteSystemStruct::RemoteSystemStruct(RakNet::RakPeer::RemoteSystemStruct *this)
{
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)this + 4));
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)this + 36));
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)this + 68));
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)this + 100));
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)this + 132));
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)this + 164));
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)this + 196));
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)this + 228));
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)this + 260));
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)this + 292));
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)this + 324));
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)this + 356));
  RakNet::ReliabilityLayer::ReliabilityLayer((RakNet::RakPeer::RemoteSystemStruct *)((char *)this + 392));
  RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)this + 202);
  *(_OWORD *)((char *)this + 3256) = 0;
}


