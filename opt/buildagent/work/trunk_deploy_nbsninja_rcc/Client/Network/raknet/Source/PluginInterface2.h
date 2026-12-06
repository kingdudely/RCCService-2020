// Address: 0xe97ac0 | Name: _ZN6RakNet16PluginInterface28OnAttachEv
void __fastcall RakNet::PluginInterface2::OnAttach(RakNet::PluginInterface2 *this)
{
  ;
}


// Address: 0xe97ad0 | Name: _ZN6RakNet16PluginInterface28OnDetachEv
void __fastcall RakNet::PluginInterface2::OnDetach(RakNet::PluginInterface2 *this)
{
  ;
}


// Address: 0xe97ae0 | Name: _ZN6RakNet16PluginInterface26UpdateEv
void __fastcall RakNet::PluginInterface2::Update(RakNet::PluginInterface2 *this)
{
  ;
}


// Address: 0xe97af0 | Name: _ZN6RakNet16PluginInterface29OnReceiveEPNS_6PacketE
RakNet::PluginReceiveResult __fastcall RakNet::PluginInterface2::OnReceive(
        RakNet::PluginInterface2 *this,
        RakNet::Packet *packet)
{
  return RakNet::PluginReceiveResult::RR_CONTINUE_PROCESSING;
}


// Address: 0xe97b00 | Name: _ZN6RakNet16PluginInterface216OnRakPeerStartupEv
void __fastcall RakNet::PluginInterface2::OnRakPeerStartup(RakNet::PluginInterface2 *this)
{
  ;
}


// Address: 0xe97b10 | Name: _ZN6RakNet16PluginInterface217OnRakPeerShutdownEv
void __fastcall RakNet::PluginInterface2::OnRakPeerShutdown(RakNet::PluginInterface2 *this)
{
  ;
}


// Address: 0xe97b20 | Name: _ZN6RakNet16PluginInterface218OnClosedConnectionERKNS_13SystemAddressENS_10RakNetGUIDENS_24PI2_LostConnectionReasonE
void __fastcall RakNet::PluginInterface2::OnClosedConnection(
        RakNet::PluginInterface2 *this,
        const RakNet::SystemAddress *systemAddress,
        RakNet::RakNetGUID rakNetGUID,
        RakNet::PI2_LostConnectionReason lostConnectionReason)
{
  ;
}


// Address: 0xe97b30 | Name: _ZN6RakNet16PluginInterface215OnNewConnectionERKNS_13SystemAddressENS_10RakNetGUIDEb
void __fastcall RakNet::PluginInterface2::OnNewConnection(
        RakNet::PluginInterface2 *this,
        const RakNet::SystemAddress *systemAddress,
        RakNet::RakNetGUID rakNetGUID,
        bool isIncoming)
{
  ;
}


// Address: 0xe97b40 | Name: _ZN6RakNet16PluginInterface225OnFailedConnectionAttemptEPNS_6PacketENS_33PI2_FailedConnectionAttemptReasonE
void __fastcall RakNet::PluginInterface2::OnFailedConnectionAttempt(
        RakNet::PluginInterface2 *this,
        RakNet::Packet *packet,
        RakNet::PI2_FailedConnectionAttemptReason failedConnectionAttemptReason)
{
  ;
}


// Address: 0xe97b50 | Name: _ZN6RakNet16PluginInterface229OnReceiveOpenConnectionReply1Ev
void __fastcall RakNet::PluginInterface2::OnReceiveOpenConnectionReply1(RakNet::PluginInterface2 *this)
{
  ;
}


// Address: 0xe97b60 | Name: _ZN6RakNet16PluginInterface229OnReceiveOpenConnectionReply2Ev
void __fastcall RakNet::PluginInterface2::OnReceiveOpenConnectionReply2(RakNet::PluginInterface2 *this)
{
  ;
}


// Address: 0xe97b70 | Name: _ZN6RakNet16PluginInterface226OnConnectFirstStageTimeoutEv
void __fastcall RakNet::PluginInterface2::OnConnectFirstStageTimeout(RakNet::PluginInterface2 *this)
{
  ;
}


// Address: 0xe97b80 | Name: _ZN6RakNet16PluginInterface247OnFailedToIncludeRemoteSystemInRemoteSystemListEv
void __fastcall RakNet::PluginInterface2::OnFailedToIncludeRemoteSystemInRemoteSystemList(
        RakNet::PluginInterface2 *this)
{
  ;
}


// Address: 0xe97b90 | Name: _ZN6RakNet16PluginInterface235OnTimeoutWaitingForPasswordAcceptedEv
void __fastcall RakNet::PluginInterface2::OnTimeoutWaitingForPasswordAccepted(RakNet::PluginInterface2 *this)
{
  ;
}


// Address: 0xe97ba0 | Name: _ZN6RakNet16PluginInterface232OnReliabilityLayerDeadConnectionEv
void __fastcall RakNet::PluginInterface2::OnReliabilityLayerDeadConnection(RakNet::PluginInterface2 *this)
{
  ;
}


// Address: 0xe97bb0 | Name: _ZN6RakNet16PluginInterface224OnRemoteActiveDisconnectEv
void __fastcall RakNet::PluginInterface2::OnRemoteActiveDisconnect(RakNet::PluginInterface2 *this)
{
  ;
}


// Address: 0xe97bc0 | Name: _ZNK6RakNet16PluginInterface220UsesReliabilityLayerEv
bool __fastcall RakNet::PluginInterface2::UsesReliabilityLayer(const RakNet::PluginInterface2 *this)
{
  return 0;
}


// Address: 0xe97bd0 | Name: _ZN6RakNet16PluginInterface218OnDirectSocketSendEPKcjNS_13SystemAddressE
void __fastcall RakNet::PluginInterface2::OnDirectSocketSend(
        RakNet::PluginInterface2 *this,
        const char *data,
        const RakNet::BitSize_t bitsUsed)
{
  ;
}


// Address: 0xe97be0 | Name: _ZN6RakNet16PluginInterface221OnDirectSocketReceiveEPKcjNS_13SystemAddressE
void __fastcall RakNet::PluginInterface2::OnDirectSocketReceive(
        RakNet::PluginInterface2 *this,
        const char *data,
        const RakNet::BitSize_t bitsUsed)
{
  ;
}


// Address: 0xe97bf0 | Name: _ZN6RakNet16PluginInterface229OnReliabilityLayerPacketErrorEPKcjNS_13SystemAddressE
void __fastcall RakNet::PluginInterface2::OnReliabilityLayerPacketError(
        RakNet::PluginInterface2 *this,
        const char *errorMessage,
        const RakNet::BitSize_t bitsUsed)
{
  ;
}


// Address: 0xe97c00 | Name: _ZN6RakNet16PluginInterface216OnInternalPacketEPNS_14InternalPacketEjNS_13SystemAddressEji
void __fastcall RakNet::PluginInterface2::OnInternalPacket(
        RakNet::PluginInterface2 *this,
        RakNet::InternalPacket *internalPacket,
        unsigned int frameNumber,
        RakNet::TimeMS time,
        int isSend)
{
  ;
}


// Address: 0xe97c10 | Name: _ZN6RakNet16PluginInterface25OnAckEjNS_13SystemAddressEj
void __fastcall RakNet::PluginInterface2::OnAck(
        RakNet::PluginInterface2 *this,
        unsigned int messageNumber,
        RakNet::TimeMS time)
{
  ;
}


// Address: 0xe97c20 | Name: _ZN6RakNet16PluginInterface216OnPushBackPacketEPKcjNS_13SystemAddressE
void __fastcall RakNet::PluginInterface2::OnPushBackPacket(
        RakNet::PluginInterface2 *this,
        const char *data,
        const RakNet::BitSize_t bitsUsed)
{
  ;
}


