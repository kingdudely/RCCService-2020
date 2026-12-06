// Address: 0xe97800 | Name: _ZN6RakNet16PluginInterface2C2Ev
void __fastcall RakNet::PluginInterface2::PluginInterface2(RakNet::PluginInterface2 *this)
{
  this->_vptr$PluginInterface2 = (int (**)(void))&off_287ED60;
  *(_OWORD *)&this->rakPeerInterface = 0;
}


// Address: 0xe97820 | Name: _ZN6RakNet16PluginInterface2D2Ev
void __fastcall RakNet::PluginInterface2::~PluginInterface2(RakNet::PluginInterface2 *this)
{
  ;
}


// Address: 0xe97830 | Name: j__ZdlPv_81
// attributes: thunk
void __fastcall operator delete(RakNet::PluginInterface2 *this)
{
  _ZdlPv(this);
}


// Address: 0xe97840 | Name: _ZN6RakNet16PluginInterface211SendUnifiedEPKNS_9BitStreamE14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEb
void __fastcall RakNet::PluginInterface2::SendUnified(
        RakNet::PluginInterface2 *this,
        const RakNet::BitStream *bitStream,
        __int64 priority,
        __int64 reliability,
        __int64 orderingChannel,
        __int64 broadcast,
        RakNet::AddressOrGUID systemIdentifier)
{
  RakNet::RakPeerInterface *rakPeerInterface; // rbp
  char v9; // r13
  unsigned int v10; // r12d
  RakNet::PacketizedTCP *packetizedTCP; // r12
  const char *v12; // rbp
  unsigned int v13; // eax
  unsigned int v14; // [rsp+4h] [rbp-64h]
  RakNet::RakNetGUID v15; // [rsp+8h] [rbp-60h] BYREF
  RakNet::SystemAddress v16; // [rsp+18h] [rbp-50h] BYREF

  rakPeerInterface = this->rakPeerInterface;
  if ( rakPeerInterface )
  {
    v9 = orderingChannel;
    v10 = priority;
    v14 = reliability;
    RakNet::RakNetGUID::RakNetGUID(&v15);
    RakNet::SystemAddress::SystemAddress(&v16);
    v15 = *(RakNet::RakNetGUID *)broadcast;
    RakNet::SystemAddress::operator=(&v16, (const RakNet::SystemAddress *)(broadcast + 16));
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, const RakNet::BitStream *, _QWORD, _QWORD, _QWORD, RakNet::RakNetGUID *, _QWORD, _QWORD))rakPeerInterface->_vptr$RakPeerInterface
     + 22))(
      rakPeerInterface,
      bitStream,
      v10,
      v14,
      (unsigned int)v9,
      &v15,
      LOBYTE(systemIdentifier.rakNetGuid.g),
      0);
  }
  else
  {
    packetizedTCP = this->packetizedTCP;
    v12 = (const char *)(*((__int64 (__fastcall **)(const RakNet::BitStream *, const RakNet::BitStream *, __int64, __int64, __int64))bitStream->_vptr$AbstractBitStream
                         + 2))(
                          bitStream,
                          bitStream,
                          priority,
                          reliability,
                          orderingChannel);
    v13 = (*((__int64 (__fastcall **)(const RakNet::BitStream *))bitStream->_vptr$AbstractBitStream + 3))(bitStream);
    RakNet::PacketizedTCP::Send(
      packetizedTCP,
      v12,
      v13,
      (const RakNet::SystemAddress *)(broadcast + 16),
      systemIdentifier.rakNetGuid.g);
  }
}


// Address: 0xe97920 | Name: _ZN6RakNet16PluginInterface221AllocatePacketUnifiedEj
RakNet::Packet *__fastcall RakNet::PluginInterface2::AllocatePacketUnified(
        RakNet::PluginInterface2 *this,
        unsigned int dataSize)
{
  RakNet::RakPeerInterface *rakPeerInterface; // rdi

  rakPeerInterface = this->rakPeerInterface;
  if ( rakPeerInterface )
    return (*((RakNet::Packet *(__fastcall **)(RakNet::RakPeerInterface *, unsigned int))rakPeerInterface->_vptr$RakPeerInterface
            + 70))(
             rakPeerInterface,
             dataSize);
  else
    return RakNet::TCPInterface::AllocatePacket(this->packetizedTCP, dataSize);
}


// Address: 0xe97950 | Name: _ZN6RakNet16PluginInterface221PushBackPacketUnifiedEPNS_6PacketEb
void __fastcall RakNet::PluginInterface2::PushBackPacketUnified(
        RakNet::PluginInterface2 *this,
        RakNet::Packet *packet,
        bool pushAtHead)
{
  RakNet::RakPeerInterface *rakPeerInterface; // rdi

  rakPeerInterface = this->rakPeerInterface;
  if ( rakPeerInterface )
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, RakNet::Packet *, bool))rakPeerInterface->_vptr$RakPeerInterface
     + 68))(
      rakPeerInterface,
      packet,
      pushAtHead);
  else
    (*((void (__fastcall **)(RakNet::PacketizedTCP *, RakNet::Packet *, bool))this->packetizedTCP->_vptr$TCPInterface + 2))(
      this->packetizedTCP,
      packet,
      pushAtHead);
}


// Address: 0xe97980 | Name: _ZN6RakNet16PluginInterface220DeallocPacketUnifiedEPNS_6PacketE
void __fastcall RakNet::PluginInterface2::DeallocPacketUnified(RakNet::PluginInterface2 *this, RakNet::Packet *packet)
{
  RakNet::RakPeerInterface *rakPeerInterface; // rdi

  rakPeerInterface = this->rakPeerInterface;
  if ( rakPeerInterface )
    (*((void (__fastcall **)(RakNet::RakPeerInterface *, RakNet::Packet *))rakPeerInterface->_vptr$RakPeerInterface + 25))(
      rakPeerInterface,
      packet);
  else
    RakNet::TCPInterface::DeallocatePacket(this->packetizedTCP, packet);
}


// Address: 0xe979b0 | Name: _ZN6RakNet16PluginInterface215SendListUnifiedEPPKcPKii14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEb
bool __fastcall RakNet::PluginInterface2::SendListUnified(
        RakNet::PluginInterface2 *this,
        const char **data,
        const int *lengths,
        unsigned int numParameters,
        unsigned int priority,
        unsigned int reliability,
        char orderingChannel,
        RakNet::AddressOrGUID systemIdentifier)
{
  RakNet::RakPeerInterface *rakPeerInterface; // r14
  RakNet::RakNetGUID v14; // [rsp+18h] [rbp-60h] BYREF
  RakNet::SystemAddress v15; // [rsp+28h] [rbp-50h] BYREF

  rakPeerInterface = this->rakPeerInterface;
  if ( !rakPeerInterface )
    return RakNet::PacketizedTCP::SendList(
             this->packetizedTCP,
             data,
             lengths,
             numParameters,
             (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16),
             systemIdentifier.rakNetGuid.systemIndex);
  RakNet::RakNetGUID::RakNetGUID(&v14);
  RakNet::SystemAddress::SystemAddress(&v15);
  v14.g = *(_QWORD *)systemIdentifier.rakNetGuid.g;
  v14.systemIndex = *(_WORD *)(systemIdentifier.rakNetGuid.g + 8);
  RakNet::SystemAddress::operator=(&v15, (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16));
  return (*((unsigned int (__fastcall **)(RakNet::RakPeerInterface *, const char **, const int *, _QWORD, _QWORD, _QWORD, _QWORD, RakNet::RakNetGUID *, _QWORD, _QWORD))rakPeerInterface->_vptr$RakPeerInterface
          + 23))(
           rakPeerInterface,
           data,
           lengths,
           numParameters,
           priority,
           reliability,
           (unsigned int)orderingChannel,
           &v14,
           LOBYTE(systemIdentifier.rakNetGuid.systemIndex),
           0) != 0;
}


// Address: 0xe97aa0 | Name: _ZN6RakNet16PluginInterface219SetRakPeerInterfaceEPNS_16RakPeerInterfaceE
void __fastcall RakNet::PluginInterface2::SetRakPeerInterface(
        RakNet::PluginInterface2 *this,
        RakNet::RakPeerInterface *ptr)
{
  this->rakPeerInterface = ptr;
}


// Address: 0xe97ab0 | Name: _ZN6RakNet16PluginInterface216SetPacketizedTCPEPNS_13PacketizedTCPE
void __fastcall RakNet::PluginInterface2::SetPacketizedTCP(RakNet::PluginInterface2 *this, RakNet::PacketizedTCP *ptr)
{
  this->packetizedTCP = ptr;
}


// Address: 0xe97c30 | Name: _GLOBAL__sub_I_PluginInterface2.cpp
void __cdecl GLOBAL__sub_I_PluginInterface2_cpp()
{
  qword_29F5C30 = (__int64)boost::system::generic_category();
  qword_29F5C38 = (__int64)boost::system::generic_category();
  qword_29F5C40 = (__int64)boost::system::system_category();
  qword_29F5C48 = 0x400000004LL;
  dword_29F5C50 = 4;
  qword_29F5C54 = 0x600000006LL;
  dword_29F5C5C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29F5C60);
  qword_29F5C80 = -1;
  word_29F5C88 = -1;
}


