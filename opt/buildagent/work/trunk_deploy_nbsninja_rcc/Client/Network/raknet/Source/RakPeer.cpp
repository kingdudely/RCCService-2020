// Address: 0xe7dd70 | Name: _ZN6RakNet7RakPeer11AllocPacketEjPKcj
RakNet::Packet *__fastcall RakNet::RakPeer::AllocPacket(
        RakNet::RakPeer *this,
        unsigned int dataSize,
        const char *file,
        unsigned int line)
{
  RakNet::Packet *v6; // rbp

  RakNet::SimpleMutex::Lock(&this->packetAllocationPoolMutex);
  v6 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(&this->packetAllocationPool, file, line);
  RakNet::SimpleMutex::Unlock(&this->packetAllocationPoolMutex);
  RakNet::SystemAddress::SystemAddress(&v6->systemAddress);
  RakNet::RakNetGUID::RakNetGUID(&v6->guid);
  v6->data = (unsigned __int8 *)rakMalloc_Ex(dataSize, file, line);
  v6->length = dataSize;
  v6->bitSize = 8 * dataSize;
  v6->deleteData = 1;
  v6->guid = stru_29F54B0;
  v6->wasGeneratedLocally = 0;
  return v6;
}


// Address: 0xe7de10 | Name: _ZN6RakNet7RakPeer11AllocPacketEjPhPKcj
RakNet::Packet *__fastcall RakNet::RakPeer::AllocPacket(
        RakNet::RakPeer *this,
        unsigned int dataSize,
        unsigned __int8 *data,
        const char *file,
        unsigned int line)
{
  RakNet::Packet *v8; // rbp

  RakNet::SimpleMutex::Lock(&this->packetAllocationPoolMutex);
  v8 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(&this->packetAllocationPool, file, line);
  RakNet::SimpleMutex::Unlock(&this->packetAllocationPoolMutex);
  RakNet::SystemAddress::SystemAddress(&v8->systemAddress);
  RakNet::RakNetGUID::RakNetGUID(&v8->guid);
  v8->data = data;
  v8->length = dataSize;
  v8->bitSize = 8 * dataSize;
  v8->deleteData = 1;
  v8->guid = stru_29F54B0;
  v8->wasGeneratedLocally = 0;
  return v8;
}


// Address: 0xe7deb0 | Name: _ZN6RakNet16RakPeerInterface11GetInstanceEv
RakNet::RakPeerInterface *__cdecl RakNet::RakPeerInterface::GetInstance()
{
  RakNet::RakPeer *v0; // rbx

  v0 = (RakNet::RakPeer *)operator new(0x938u);
  RakNet::RakPeer::RakPeer(v0);
  return v0;
}


// Address: 0xe7df00 | Name: _ZN6RakNet7RakPeerC2Ev
void __fastcall RakNet::RakPeer::RakPeer(RakNet::RakPeer *this)
{
  double v1; // xmm0_8
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // cx
  RakNet::SimpleMutex *p_sendReceiptSerialMutex; // [rsp+10h] [rbp-C8h]
  RakNet::SimpleMutex *p_packetAllocationPoolMutex; // [rsp+18h] [rbp-C0h]

  this->_vptr$RakPeerInterface = (int (**)(void))off_287EA10;
  RakNet::LocklessUint32_t::LocklessUint32_t(&this->isRecvFromLoopThreadActive);
  RakNet::BitStream::BitStream(&this->offlinePingResponse);
  *(_QWORD *)&this->remoteSystemIndexPool.availablePagesSize = 0;
  this->remoteSystemIndexPool.memoryPoolPageSize = 0x4000;
  RakNet::SimpleMutex::SimpleMutex(this->rakPeerMutexes);
  RakNet::SimpleMutex::SimpleMutex(&this->rakPeerMutexes[1]);
  RakNet::SimpleMutex::SimpleMutex(&this->incomingQueueMutex);
  RakNet::SimpleMutex::SimpleMutex(&this->banListMutex);
  *(_OWORD *)&this->requestedConnectionQueue.array = 0;
  this->pluginListNTS = 0;
  this->pluginListTS = 0;
  this->banList = 0;
  this->requestedConnectionQueue.allocation_size = 0;
  RakNet::SimpleMutex::SimpleMutex(&this->requestedConnectionQueueMutex);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::ThreadsafeAllocatingQueue(&this->bufferedCommands);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct>::ThreadsafeAllocatingQueue(&this->bufferedPackets);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::ThreadsafeAllocatingQueue(&this->socketQueryOutput);
  RakNet::SimpleMutex::SimpleMutex(&this->securityExceptionMutex);
  this->socketList = 0;
  RakNet::SystemAddress::SystemAddress(&this->replyFromTargetPlayer);
  RakNet::RakNetGUID::RakNetGUID(&this->myGuid);
  RakNet::SystemAddress::SystemAddress(&this->firstExternalID);
  this->securityExceptionList = 0;
  RakNet::SystemAddress::SystemAddress(this->ipList);
  RakNet::SystemAddress::SystemAddress(&this->ipList[1]);
  RakNet::SystemAddress::SystemAddress(&this->ipList[2]);
  RakNet::SystemAddress::SystemAddress(&this->ipList[3]);
  RakNet::SystemAddress::SystemAddress(&this->ipList[4]);
  RakNet::SystemAddress::SystemAddress(&this->ipList[5]);
  RakNet::SystemAddress::SystemAddress(&this->ipList[6]);
  RakNet::SystemAddress::SystemAddress(&this->ipList[7]);
  RakNet::SystemAddress::SystemAddress(&this->ipList[8]);
  RakNet::SystemAddress::SystemAddress(&this->ipList[9]);
  RakNet::SignaledEvent::SignaledEvent(&this->quitAndDataEvents);
  p_packetAllocationPoolMutex = &this->packetAllocationPoolMutex;
  RakNet::SimpleMutex::SimpleMutex(&this->packetAllocationPoolMutex);
  *(_QWORD *)&this->packetAllocationPool.availablePagesSize = 0;
  this->packetAllocationPool.memoryPoolPageSize = 0x4000;
  RakNet::SimpleMutex::SimpleMutex(&this->packetReturnMutex);
  *(_OWORD *)&this->packetReturnQueue.array = 0;
  this->packetReturnQueue.allocation_size = 0;
  *(_OWORD *)&this->ticketQ.c.__start_ = 0;
  *(_OWORD *)&this->ticketQ.c.__map_.__end_ = 0;
  *(_OWORD *)&this->ticketQ.c.__map_.__first_ = 0;
  p_sendReceiptSerialMutex = &this->sendReceiptSerialMutex;
  RakNet::SimpleMutex::SimpleMutex(&this->sendReceiptSerialMutex);
  *(_OWORD *)((char *)&this->runUpdateCycleStats.cycleStartToAfterReliableReceive.sec + 1) = 0;
  *(_OWORD *)&this->runUpdateCycleStats.cycleStartToAfterPingInternal.sec = 0;
  *(_OWORD *)&this->runUpdateCycleStats.cycleStartToAfterRequestConnection.sec = 0;
  *(_OWORD *)&this->runUpdateCycleStats.lastCycleStart.sec = 0;
  RakNet::StringCompressor::AddReference();
  RakNet::StringTable::AddReference();
  WSAStartupSingleton::AddRef();
  this->defaultMTUSize = 576;
  this->trackFrequencyTable = 0;
  *(_DWORD *)&this->maximumNumberOfPeers = 0;
  *(_QWORD *)&this->bytesSentPerSecond = 0;
  *(_OWORD *)&this->remoteSystemList = 0;
  *(_OWORD *)&this->activeSystemListSize = 0;
  this->endThreads = 1;
  this->isMainLoopThreadActive = 0;
  this->disconnectReason = -1;
  this->stepsFromLastJoin = dword_284A6A0;
  this->occasionalPing = 0;
  this->allowInternalRouting = 0;
  RakNet::SystemAddress::operator=(this->ipList, &input);
  RakNet::SystemAddress::operator=(&this->ipList[1], &input);
  RakNet::SystemAddress::operator=(&this->ipList[2], &input);
  RakNet::SystemAddress::operator=(&this->ipList[3], &input);
  RakNet::SystemAddress::operator=(&this->ipList[4], &input);
  RakNet::SystemAddress::operator=(&this->ipList[5], &input);
  RakNet::SystemAddress::operator=(&this->ipList[6], &input);
  RakNet::SystemAddress::operator=(&this->ipList[7], &input);
  RakNet::SystemAddress::operator=(&this->ipList[8], &input);
  RakNet::SystemAddress::operator=(&this->ipList[9], &input);
  this->allowConnectionResponseIPMigration = 0;
  this->incomingPasswordLength = 0;
  *(_QWORD *)&this->splitMessageProgressInterval = 0x3E800000000LL;
  this->maxOutgoingBPS = 0;
  RakNet::SystemAddress::operator=(&this->firstExternalID, &input);
  this->myGuid = stru_29F54B0;
  *(_OWORD *)&this->userUpdateThreadPtr = 0;
  this->defaultTimeoutTime = dword_284A6B0;
  if ( stru_29F54C8.value )
  {
    v1 = (double)dword_29F54EC / 100.0;
    v2 = word_29F54DC;
    v3 = word_29F54E4;
  }
  else
  {
    v1 = 0.0;
    v2 = 0;
    v3 = 0;
  }
  this->_packetloss = v1;
  this->_minExtraPing = v2;
  this->_extraPingVariance = v3;
  this->bufferedCommands.memoryPool.memoryPoolPageSize = 2048;
  this->socketQueryOutput.memoryPool.memoryPoolPageSize = 128;
  this->bufferedPackets.memoryPool.memoryPoolPageSize = 12352;
  RakNet::SimpleMutex::Lock(p_packetAllocationPoolMutex);
  this->packetAllocationPool.memoryPoolPageSize = 2560;
  RakNet::SimpleMutex::Unlock(p_packetAllocationPoolMutex);
  this->remoteSystemIndexPool.memoryPoolPageSize = 768;
  this->myGuid.g = RBX::globalRand64();
  RakNet::SignaledEvent::InitEvent(&this->quitAndDataEvents);
  this->limitConnectionFrequencyFromTheSameIP = 0;
  RakNet::SimpleMutex::Lock(p_sendReceiptSerialMutex);
  this->sendReceiptSerial = 1;
  RakNet::SimpleMutex::Unlock(p_sendReceiptSerialMutex);
}


// Address: 0xe7e950 | Name: _ZN6RakNet7RakPeer12GenerateGUIDEv
void __fastcall RakNet::RakPeer::GenerateGUID(RakNet::RakPeer *this)
{
  this->myGuid.g = RBX::globalRand64();
}


// Address: 0xe7e970 | Name: _ZN6RakNet7RakPeer16ResetSendReceiptEv
void __fastcall RakNet::RakPeer::ResetSendReceipt(RakNet::RakPeer *this)
{
  RakNet::SimpleMutex::Lock(&this->sendReceiptSerialMutex);
  this->sendReceiptSerial = 1;
  RakNet::SimpleMutex::Unlock(&this->sendReceiptSerialMutex);
}


// Address: 0xe7e9a0 | Name: _ZN6RakNet7RakPeerD2Ev
void __fastcall RakNet::RakPeer::~RakPeer(RakNet::RakPeer *this)
{
  RakNet::Packet **array; // rdi
  DataStructures::MemoryPool<RakNet::Packet>::Page *availablePages; // rbp
  DataStructures::MemoryPool<RakNet::Packet>::Page *next; // rbx
  DataStructures::MemoryPool<RakNet::Packet>::Page *v5; // r14
  DataStructures::MemoryPool<RakNet::Packet>::Page *unavailablePages; // rbp
  DataStructures::MemoryPool<RakNet::Packet>::Page *v7; // rbx
  DataStructures::MemoryPool<RakNet::Packet>::Page *v8; // r14
  RakNet::RakString *listArray; // rax
  RakNet::RakString *v10; // r14
  RakNet::RakString::SharedString *sharedString; // rcx
  __int64 v12; // rbp
  RakNet::RakString *v13; // rbx
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *v14; // r15
  RakNet::ReferenceCounter *reference; // rbx
  __int64 v16; // rbx
  RakNet::ReferenceCounter *v17; // rdi
  RakNet::RakNetSocket *ptr; // r13
  RakNet::RakPeer::RequestedConnectionStruct **v20; // rdi
  RakNet::PluginInterface2 **v21; // rdi
  RakNet::PluginInterface2 **v22; // rdi
  RakNet::RakPeer::BanStruct **v23; // rdi
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v24; // rbp
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v25; // rbx
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v26; // r13
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v27; // rbp
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v28; // rbx
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v29; // r13
  RakNet::SignaledEvent *p_quitAndDataEvents; // [rsp+0h] [rbp-38h]

  this->_vptr$RakPeerInterface = (int (**)(void))off_287EA10;
  RakNet::RakPeer::Shutdown(this, 0, 0, PacketPriority::LOW_PRIORITY);
  (*((void (__fastcall **)(RakNet::RakPeer *))this->_vptr$RakPeerInterface + 36))(this);
  RakNet::StringCompressor::RemoveReference();
  RakNet::StringTable::RemoveReference();
  WSAStartupSingleton::Deref();
  RakNet::SignaledEvent::CloseEvent(&this->quitAndDataEvents);
  p_quitAndDataEvents = &this->quitAndDataEvents;
  RakNet::SimpleMutex::~SimpleMutex(&this->sendReceiptSerialMutex);
  std::queue<RakNet::Packet *>::~queue(&this->ticketQ);
  if ( this->packetReturnQueue.allocation_size )
  {
    array = this->packetReturnQueue.array;
    if ( array )
      operator delete[](array);
  }
  RakNet::SimpleMutex::~SimpleMutex(&this->packetReturnMutex);
  if ( this->packetAllocationPool.availablePagesSize > 0 )
  {
    availablePages = this->packetAllocationPool.availablePages;
    do
    {
      rakFree_Ex(
        availablePages->availableStack,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      rakFree_Ex(
        availablePages->block,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      next = availablePages->next;
      v5 = this->packetAllocationPool.availablePages;
      rakFree_Ex(
        availablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      availablePages = next;
    }
    while ( next != v5 );
  }
  if ( this->packetAllocationPool.unavailablePagesSize > 0 )
  {
    unavailablePages = this->packetAllocationPool.unavailablePages;
    do
    {
      rakFree_Ex(
        unavailablePages->availableStack,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      rakFree_Ex(
        unavailablePages->block,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v7 = unavailablePages->next;
      v8 = this->packetAllocationPool.unavailablePages;
      rakFree_Ex(
        unavailablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      unavailablePages = v7;
    }
    while ( v7 != v8 );
  }
  *(_QWORD *)&this->packetAllocationPool.availablePagesSize = 0;
  RakNet::SimpleMutex::~SimpleMutex(&this->packetAllocationPoolMutex);
  RakNet::SignaledEvent::~SignaledEvent(p_quitAndDataEvents);
  if ( this->securityExceptionList.allocation_size )
  {
    listArray = this->securityExceptionList.listArray;
    if ( listArray )
    {
      v10 = listArray - 1;
      sharedString = listArray[-1].sharedString;
      if ( sharedString )
      {
        v12 = -8LL * (_QWORD)sharedString;
        v13 = &listArray[(_QWORD)sharedString - 1];
        do
        {
          RakNet::RakString::~RakString(v13--);
          v12 += 8;
        }
        while ( v12 );
      }
      operator delete[](v10);
    }
  }
  if ( this->socketList.allocation_size )
  {
    v14 = this->socketList.listArray;
    if ( v14 )
    {
      reference = v14[-1].reference;
      if ( reference )
      {
        v16 = (__int64)reference;
        do
        {
          v17 = v14[v16 - 1].reference;
          if ( v17 )
          {
            if ( v17->refCount-- == 1 )
            {
              ptr = v14[v16 - 1].ptr;
              if ( !ptr
                || (RakNet::RakNetSocket::~RakNetSocket(v14[v16 - 1].ptr),
                    operator delete(ptr),
                    (v17 = v14[v16 - 1].reference) != 0) )
              {
                operator delete(v17);
              }
            }
          }
          --v16;
        }
        while ( v16 * 16 );
      }
      operator delete[](&v14[-1].reference);
    }
  }
  RakNet::SimpleMutex::~SimpleMutex(&this->securityExceptionMutex);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::~ThreadsafeAllocatingQueue(&this->socketQueryOutput);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct>::~ThreadsafeAllocatingQueue(&this->bufferedPackets);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::~ThreadsafeAllocatingQueue(&this->bufferedCommands);
  RakNet::SimpleMutex::~SimpleMutex(&this->requestedConnectionQueueMutex);
  if ( this->requestedConnectionQueue.allocation_size )
  {
    v20 = this->requestedConnectionQueue.array;
    if ( v20 )
      operator delete[](v20);
  }
  if ( this->pluginListNTS.allocation_size )
  {
    v21 = this->pluginListNTS.listArray;
    if ( v21 )
      operator delete[](v21);
  }
  if ( this->pluginListTS.allocation_size )
  {
    v22 = this->pluginListTS.listArray;
    if ( v22 )
      operator delete[](v22);
  }
  if ( this->banList.allocation_size )
  {
    v23 = this->banList.listArray;
    if ( v23 )
      operator delete[](v23);
  }
  RakNet::SimpleMutex::~SimpleMutex(&this->banListMutex);
  RakNet::SimpleMutex::~SimpleMutex(&this->incomingQueueMutex);
  RakNet::SimpleMutex::~SimpleMutex(&this->rakPeerMutexes[1]);
  RakNet::SimpleMutex::~SimpleMutex(this->rakPeerMutexes);
  if ( this->remoteSystemIndexPool.availablePagesSize > 0 )
  {
    v24 = this->remoteSystemIndexPool.availablePages;
    do
    {
      rakFree_Ex(
        v24->availableStack,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      rakFree_Ex(
        v24->block,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v25 = v24->next;
      v26 = this->remoteSystemIndexPool.availablePages;
      rakFree_Ex(
        v24,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v24 = v25;
    }
    while ( v25 != v26 );
  }
  if ( this->remoteSystemIndexPool.unavailablePagesSize > 0 )
  {
    v27 = this->remoteSystemIndexPool.unavailablePages;
    do
    {
      rakFree_Ex(
        v27->availableStack,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      rakFree_Ex(
        v27->block,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v28 = v27->next;
      v29 = this->remoteSystemIndexPool.unavailablePages;
      rakFree_Ex(
        v27,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      v27 = v28;
    }
    while ( v28 != v29 );
  }
  *(_QWORD *)&this->remoteSystemIndexPool.availablePagesSize = 0;
  RakNet::BitStream::~BitStream(&this->offlinePingResponse);
}


// Address: 0xe7f140 | Name: _ZN6RakNet7RakPeerD0Ev
void __fastcall RakNet::RakPeer::~RakPeer(RakNet::RakPeer *this)
{
  RakNet::RakPeer::~RakPeer(this);
  operator delete(this);
}


// Address: 0xe7f160 | Name: _ZN6RakNet7RakPeer7StartupEtPNS_16SocketDescriptorEji
RakNet::StartupResult __fastcall RakNet::RakPeer::Startup(
        RakNet::RakPeer *this,
        unsigned __int16 maxConnections,
        RakNet::SocketDescriptor *socketDescriptors,
        unsigned int socketDescriptorCount,
        int threadPriority)
{
  unsigned int v9; // ebx
  int v10; // r15d
  unsigned __int16 *p_socketFamily; // rbp
  unsigned __int64 v12; // r13
  unsigned __int8 v13; // r14
  const char *v14; // r15
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  RakNet::RakNetSocket *v17; // rbx
  RakNet::SOCKET BoundSocket; // eax
  RakNet::RakNetSocket *ptr; // rsi
  RakNet::RakNetSocket *v20; // rcx
  int v21; // ebx
  RakNet::ReferenceCounter *reference; // rdi
  RakNet::RakNetSocket *v24; // r14
  unsigned __int16 v25; // ax
  RakNet::RakPeer::RemoteSystemStruct *v26; // r15
  __int64 maximumNumberOfPeers; // rbx
  __int64 v28; // rbx
  unsigned __int64 v29; // rbp
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rax
  RakNet::RakPeer::RemoteSystemStruct *v31; // rcx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rbx
  RakNet::PluginInterface2 *v36; // rdi
  unsigned __int64 v37; // rbx
  RakNet::PluginInterface2 *v38; // rdi
  unsigned int v40; // ecx
  int v41; // r13d
  unsigned __int64 v42; // r15
  unsigned __int64 v43; // rbp
  unsigned __int64 v44; // rbx
  volatile uint32_t v45; // ebx
  RakNet::StartupResult v46; // [rsp+0h] [rbp-278h]
  unsigned int v47; // [rsp+4h] [rbp-274h]
  volatile uint32_t v48; // [rsp+4h] [rbp-274h]
  int priority; // [rsp+8h] [rbp-270h]
  unsigned int v50; // [rsp+Ch] [rbp-26Ch]
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> input; // [rsp+10h] [rbp-268h] BYREF
  unsigned int v52; // [rsp+20h] [rbp-258h]
  int v53; // [rsp+24h] [rbp-254h]
  int count; // [rsp+28h] [rbp-250h]
  char data[4]; // [rsp+2Ch] [rbp-24Ch] BYREF
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket> > *p_socketList; // [rsp+30h] [rbp-248h]
  unsigned __int64 v57; // [rsp+38h] [rbp-240h]
  _DWORD arglist[142]; // [rsp+40h] [rbp-238h] BYREF

  v53 = maxConnections;
  v9 = RBX::Memory::setCurrentCategory(dword_29F55C4);
  v46 = RakNet::StartupResult::RAKNET_ALREADY_STARTED;
  if ( (*((unsigned __int8 (__fastcall **)(RakNet::RakPeer *))this->_vptr$RakPeerInterface + 16))(this) )
    goto LABEL_61;
  v10 = 1000;
  if ( threadPriority != -99999 )
    v10 = threadPriority;
  v50 = v9;
  RakNet::SocketLayer::GetMyIP(this->ipList);
  v46 = RakNet::StartupResult::INVALID_SOCKET_DESCRIPTORS;
  if ( !socketDescriptors )
    goto LABEL_60;
  priority = v10;
  v52 = socketDescriptorCount;
  if ( !socketDescriptorCount )
    goto LABEL_60;
  if ( !(_WORD)v53 )
  {
    v46 = RakNet::StartupResult::INVALID_MAX_CONNECTIONS;
    goto LABEL_60;
  }
  count = (unsigned __int16)v53;
  RakNet::RakPeer::DerefAllSockets(this);
  p_socketList = &this->socketList;
  v57 = v52;
  p_socketFamily = (unsigned __int16 *)&socketDescriptors->socketFamily;
  v12 = 0;
  v47 = 0;
  do
  {
    v13 = *((_BYTE *)p_socketFamily - 46);
    v14 = 0;
    if ( v13 )
      v14 = (const char *)(p_socketFamily - 23);
    if ( stru_29F8238.value )
    {
      if ( !RakNet::SocketLayer::IsSocketFamilySupported(v14, *p_socketFamily) )
        goto LABEL_30;
      v15 = *(p_socketFamily - 24);
      if ( v15 )
      {
        if ( RakNet::SocketLayer::IsPortInUse(v15, v14, *p_socketFamily) )
          goto LABEL_30;
      }
      ++v47;
    }
    else
    {
      v16 = *(p_socketFamily - 24);
      if ( v16 && RakNet::SocketLayer::IsPortInUse(v16, v14, *p_socketFamily) )
      {
        RakNet::RakPeer::DerefAllSockets(this);
        v46 = RakNet::StartupResult::SOCKET_PORT_ALREADY_IN_USE;
        goto LABEL_60;
      }
    }
    v17 = (RakNet::RakNetSocket *)operator new(0x2Cu);
    RakNet::RakNetSocket::RakNetSocket(v17);
    input.ptr = v17;
    input.reference = (RakNet::ReferenceCounter *)operator new(4u);
    input.reference->refCount = 1;
    BoundSocket = RakNet::SocketLayer::CreateBoundSocket(*(p_socketFamily - 24), 1, v14, 0x64u, *p_socketFamily);
    ptr = input.ptr;
    input.ptr->s = BoundSocket;
    if ( BoundSocket == -1 )
    {
      RakNet::RakPeer::DerefAllSockets(this);
      v21 = 1;
      v46 = RakNet::StartupResult::SOCKET_FAILED_TO_BIND;
    }
    else
    {
      RakNet::SocketLayer::GetSystemAddress(BoundSocket, &ptr->boundAddress);
      v20 = input.ptr;
      input.ptr->userConnectionSocketIndex = v12;
      if ( !(stru_29F8238.value | v13) )
      {
        RakNet::SystemAddress::SetToLoopback(&v20->boundAddress, 4u);
        v20 = input.ptr;
      }
      *(_DWORD *)data = 0;
      if ( RakNet::SocketLayer::SendTo(
             v20->s,
             data,
             4,
             &v20->boundAddress,
             "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
             596) )
      {
        RakNet::RakPeer::DerefAllSockets(this);
        v21 = 1;
        v46 = RakNet::StartupResult::SOCKET_FAILED_TEST_SEND;
      }
      else
      {
        v21 = 0;
        DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::Insert(
          p_socketList,
          &input,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
          0x25Au);
      }
    }
    reference = input.reference;
    if ( input.reference )
    {
      if ( input.reference->refCount-- == 1 )
      {
        v24 = input.ptr;
        if ( !input.ptr
          || (RakNet::RakNetSocket::~RakNetSocket(input.ptr), operator delete(v24), (reference = input.reference) != 0) )
        {
          operator delete(reference);
        }
      }
    }
    if ( v21 )
      goto LABEL_60;
LABEL_30:
    ++v12;
    p_socketFamily += 25;
  }
  while ( v12 < v57 );
  if ( this->maximumNumberOfPeers )
    goto LABEL_32;
  v25 = v53;
  if ( this->maximumIncomingConnections > (unsigned __int16)v53 )
    this->maximumIncomingConnections = v53;
  this->maximumNumberOfPeers = v25;
  v26 = RakNet::OP_NEW_ARRAY<RakNet::RakPeer::RemoteSystemStruct>(
          count,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
          0x26Du);
  this->remoteSystemList = v26;
  maximumNumberOfPeers = this->maximumNumberOfPeers;
  if ( this->maximumNumberOfPeers )
  {
    this->remoteSystemLookup = (RakNet::RemoteSystemIndex **)operator new[](maximumNumberOfPeers << 6);
    this->activeSystemList = (RakNet::RakPeer::RemoteSystemStruct **)operator new[](8 * maximumNumberOfPeers);
    v28 = 0;
    v29 = 0;
    while ( 1 )
    {
      *((_BYTE *)v26 + v28) = 0;
      RakNet::SystemAddress::operator=((RakNet::SystemAddress *)((char *)v26 + v28 + 4), &::input);
      remoteSystemList = this->remoteSystemList;
      *(RakNet::RakNetGUID *)((char *)remoteSystemList + v28 + 3232) = stru_29F54B0;
      RakNet::SystemAddress::operator=((RakNet::SystemAddress *)((char *)remoteSystemList + v28 + 36), &::input);
      v31 = this->remoteSystemList;
      *(_DWORD *)((char *)v31 + v28 + 3288) = 0;
      *(_DWORD *)((char *)v31 + v28 + 3248) = this->defaultMTUSize;
      *(_WORD *)((char *)v31 + v28 + 3272) = v29;
      *(_DWORD *)((char *)v31 + v28 + 3276) = 0;
      *(_QWORD *)((char *)v31 + v28 + 3280) = 0;
      if ( stru_29F54C8.value )
      {
        RakNet::ReliabilityLayer::ApplyNetworkSimulator(
          (RakNet::RakPeer::RemoteSystemStruct *)((char *)v31 + v28 + 392),
          this->_packetloss,
          this->_minExtraPing,
          this->_extraPingVariance);
        v31 = this->remoteSystemList;
      }
      this->activeSystemList[v29++] = (RakNet::RakPeer::RemoteSystemStruct *)((char *)v31 + v28);
      v32 = this->maximumNumberOfPeers;
      if ( v29 >= v32 )
        break;
      v26 = this->remoteSystemList;
      v28 += 3296;
    }
    if ( (_WORD)v32 )
    {
      v33 = 8 * v32;
      v34 = 0;
      do
        this->remoteSystemLookup[v34++] = 0;
      while ( v34 < v33 );
    }
LABEL_32:
    if ( this->endThreads )
    {
LABEL_33:
      this->updateCycleIsRunning = 0;
      this->endThreads = 0;
      RakNet::RakPeer::ClearBufferedCommands(this);
      RakNet::RakPeer::ClearBufferedPackets(this);
      DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Clear(
        &this->socketQueryOutput,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x112Au);
      if ( this->isMainLoopThreadActive )
        goto LABEL_34;
      if ( RakNet::RakThread::Create(RakNet::UpdateNetworkLoop, this, priority) )
      {
LABEL_51:
        v46 = RakNet::StartupResult::FAILED_TO_CREATE_NETWORK_THREAD;
        (*((void (__fastcall **)(RakNet::RakPeer *, _QWORD, _QWORD, __int64))this->_vptr$RakPeerInterface + 15))(
          this,
          0,
          0,
          3);
        goto LABEL_60;
      }
      if ( stru_29F8238.value )
      {
        v40 = v47;
        v41 = priority;
        if ( !v47 )
        {
          RakNet::RakPeer::DerefAllSockets(this);
          v46 = RakNet::StartupResult::SOCKET_FAILED_TEST_SEND;
          goto LABEL_60;
        }
LABEL_66:
        v48 = v40;
        v42 = v40;
        v43 = 0;
        v44 = 0;
        while ( 1 )
        {
          arglist[v43 / 4] = this->socketList.listArray[v43 / 0x10].ptr->s;
          *(_QWORD *)&arglist[v43 / 4 + 2] = this;
          if ( RakNet::RakThread::Create(RakNet::RecvFromLoop, &arglist[v43 / 4], v41) )
            goto LABEL_51;
          ++v44;
          v43 += 16LL;
          if ( v44 >= v42 )
          {
            v45 = v48;
            goto LABEL_72;
          }
        }
      }
      v40 = v52;
      v41 = priority;
      if ( v52 )
        goto LABEL_66;
      v45 = 0;
LABEL_72:
      while ( this->isRecvFromLoopThreadActive.value < v45 )
        RakSleep(0xAu);
LABEL_34:
      while ( !this->isMainLoopThreadActive )
        RakSleep(0xAu);
    }
  }
  else
  {
    this->remoteSystemLookup = 0;
    this->activeSystemList = 0;
    if ( this->endThreads )
      goto LABEL_33;
  }
  if ( this->pluginListTS.list_size )
  {
    v35 = 0;
    do
    {
      v36 = this->pluginListTS.listArray[v35];
      (*((void (__fastcall **)(RakNet::PluginInterface2 *))v36->_vptr$PluginInterface2 + 6))(v36);
      ++v35;
    }
    while ( v35 < this->pluginListTS.list_size );
  }
  if ( this->pluginListNTS.list_size )
  {
    v37 = 0;
    do
    {
      v38 = this->pluginListNTS.listArray[v37];
      (*((void (__fastcall **)(RakNet::PluginInterface2 *))v38->_vptr$PluginInterface2 + 6))(v38);
      ++v37;
    }
    while ( v37 < this->pluginListNTS.list_size );
  }
  v46 = RakNet::StartupResult::RAKNET_STARTED;
LABEL_60:
  v9 = v50;
LABEL_61:
  RBX::Memory::setCurrentCategory(v9);
  return v46;
}


// Address: 0xe7f890 | Name: _ZN6RakNet7RakPeer15DerefAllSocketsEv
void __fastcall RakNet::RakPeer::DerefAllSockets(RakNet::RakPeer *this)
{
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket> > *p_socketList; // r14
  unsigned __int64 v3; // r13
  __int64 v4; // rbx
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> v5; // xmm0
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *listArray; // rbp
  _DWORD *v7; // rdi
  void *v9; // r12

  p_socketList = &this->socketList;
  if ( this->socketList.list_size )
  {
    v3 = 0;
    v4 = 8;
    v5 = 0;
    do
    {
      listArray = p_socketList->listArray;
      v7 = *(RakNet::RakNetSocket **)((char *)&p_socketList->listArray->ptr + v4);
      if ( v7 )
      {
        if ( (*v7)-- == 1 )
        {
          v9 = *(void **)((char *)listArray + v4 - 8);
          if ( !v9
            || (RakNet::RakNetSocket::~RakNetSocket(*(RakNet::RakNetSocket **)((char *)listArray + v4 - 8)),
                operator delete(v9),
                v5 = 0,
                (v7 = *(RakNet::RakNetSocket **)((char *)&listArray->ptr + v4)) != 0) )
          {
            operator delete(v7);
            v5 = 0;
          }
        }
      }
      *(RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *)((char *)listArray + v4 - 8) = v5;
      ++v3;
      v4 += 16;
    }
    while ( v3 < this->socketList.list_size );
  }
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::Clear(
    p_socketList,
    0,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
    0x1533u);
}


// Address: 0xe7f950 | Name: _ZN6RakNet7RakPeer21ClearBufferedCommandsEv
void __fastcall RakNet::RakPeer::ClearBufferedCommands(RakNet::RakPeer *this)
{
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct> *p_bufferedCommands; // r14
  RakNet::SimpleMutex *p_queueMutex; // r15
  unsigned int head; // eax
  unsigned int v5; // eax
  unsigned int allocation_size; // ecx
  RakNet::RakPeer::BufferedCommandStruct *v7; // rbp
  char *data; // rdi

  p_bufferedCommands = &this->bufferedCommands;
  p_queueMutex = &this->bufferedCommands.queueMutex;
  RakNet::SimpleMutex::Lock(&this->bufferedCommands.queueMutex);
  head = this->bufferedCommands.queue.head;
  if ( head == this->bufferedCommands.queue.tail )
  {
LABEL_10:
    RakNet::SimpleMutex::Unlock(p_queueMutex);
  }
  else
  {
    while ( 1 )
    {
      v5 = head + 1;
      allocation_size = this->bufferedCommands.queue.allocation_size;
      if ( v5 == allocation_size )
        v5 = 0;
      this->bufferedCommands.queue.head = v5;
      if ( !v5 )
        v5 = allocation_size;
      v7 = this->bufferedCommands.queue.array[v5 - 1];
      RakNet::SimpleMutex::Unlock(p_queueMutex);
      if ( !v7 )
        break;
      data = v7->data;
      if ( data )
        rakFree_Ex(
          data,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
          0x1116u);
      RakNet::SimpleMutex::Lock(&this->bufferedCommands.memoryPoolMutex);
      DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Release(
        &p_bufferedCommands->memoryPool,
        v7,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x1118u);
      RakNet::SimpleMutex::Unlock(&this->bufferedCommands.memoryPoolMutex);
      RakNet::SimpleMutex::Lock(p_queueMutex);
      head = this->bufferedCommands.queue.head;
      if ( head == this->bufferedCommands.queue.tail )
        goto LABEL_10;
    }
  }
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Clear(
    p_bufferedCommands,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
    0x111Au);
}


// Address: 0xe7fa60 | Name: _ZN6RakNet7RakPeer20ClearBufferedPacketsEv
void __fastcall RakNet::RakPeer::ClearBufferedPackets(RakNet::RakPeer *this)
{
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct> *p_bufferedPackets; // r14
  RakNet::SimpleMutex *p_queueMutex; // r15
  unsigned int head; // eax
  unsigned int v4; // eax
  unsigned int allocation_size; // ecx
  RakNet::RakPeer::RecvFromStruct *v6; // rbp

  p_bufferedPackets = &this->bufferedPackets;
  p_queueMutex = &this->bufferedPackets.queueMutex;
  RakNet::SimpleMutex::Lock(&this->bufferedPackets.queueMutex);
  head = this->bufferedPackets.queue.head;
  if ( head == this->bufferedPackets.queue.tail )
  {
LABEL_8:
    RakNet::SimpleMutex::Unlock(p_queueMutex);
  }
  else
  {
    while ( 1 )
    {
      v4 = head + 1;
      allocation_size = this->bufferedPackets.queue.allocation_size;
      if ( v4 == allocation_size )
        v4 = 0;
      this->bufferedPackets.queue.head = v4;
      if ( !v4 )
        v4 = allocation_size;
      v6 = this->bufferedPackets.queue.array[v4 - 1];
      RakNet::SimpleMutex::Unlock(p_queueMutex);
      if ( !v6 )
        break;
      RakNet::SimpleMutex::Lock(&this->bufferedPackets.memoryPoolMutex);
      DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Release(
        &p_bufferedPackets->memoryPool,
        v6,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x1123u);
      RakNet::SimpleMutex::Unlock(&this->bufferedPackets.memoryPoolMutex);
      RakNet::SimpleMutex::Lock(p_queueMutex);
      head = this->bufferedPackets.queue.head;
      if ( head == this->bufferedPackets.queue.tail )
        goto LABEL_8;
    }
  }
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct>::Clear(
    p_bufferedPackets,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
    0x1125u);
}


// Address: 0xe7fb40 | Name: _ZN6RakNet7RakPeer22ClearSocketQueryOutputEv
void __fastcall RakNet::RakPeer::ClearSocketQueryOutput(RakNet::RakPeer *this)
{
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Clear(
    &this->socketQueryOutput,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
    0x112Au);
}


// Address: 0xe7fb60 | Name: _ZN6RakNet17UpdateNetworkLoopEPv
void *__fastcall RakNet::UpdateNetworkLoop(void *arguments)
{
  unsigned int v1; // r14d
  void (__fastcall *v2)(void *, _QWORD); // rax
  RakNet::BitStream v4; // [rsp+8h] [rbp-150h] BYREF
  unsigned __int64 v5; // [rsp+130h] [rbp-28h]

  v5 = __readfsqword(0x28u);
  v1 = RBX::Memory::setCurrentCategory(dword_29F55C4);
  RBX::setThreadName("RakNet::UpdateNetworkLoop");
  RakNet::BitStream::BitStream(&v4, 0x5D4u);
  *((_BYTE *)arguments + 9) = 1;
  while ( !*((_BYTE *)arguments + 8) )
  {
    v2 = (void (__fastcall *)(void *, _QWORD))*((_QWORD *)arguments + 237);
    if ( v2 )
      v2(arguments, *((_QWORD *)arguments + 238));
    (*(void (__fastcall **)(void *, _QWORD, _QWORD, RakNet::BitStream *))(*(_QWORD *)arguments + 712LL))(
      arguments,
      0,
      0,
      &v4);
    RakNet::SignaledEvent::WaitOnEvent((RakNet::SignaledEvent *)((char *)arguments + 1912), timeoutMs);
  }
  *((_BYTE *)arguments + 9) = 0;
  RakNet::BitStream::~BitStream(&v4);
  RBX::Memory::setCurrentCategory(v1);
  return 0;
}


// Address: 0xe7fc80 | Name: _ZN6RakNet12RecvFromLoopEPv
void *__fastcall RakNet::RecvFromLoop(void *arguments)
{
  RakNet::RakPeer *v1; // rbp
  RakNet::RakPeer::RecvFromStruct *v2; // r15
  unsigned int category; // [rsp+8h] [rbp-60h]
  RakNet::SOCKET s; // [rsp+Ch] [rbp-5Ch]
  RakNet::SimpleMutex *p_queueMutex; // [rsp+10h] [rbp-58h]
  RakNet::RakPeer::RecvFromStruct *input; // [rsp+30h] [rbp-38h] BYREF

  category = RBX::Memory::setCurrentCategory(dword_29F55C4);
  RBX::setThreadName("RakNet::RecvFromLoop");
  v1 = (RakNet::RakPeer *)*((_QWORD *)arguments + 1);
  s = *(_DWORD *)arguments;
  RakNet::LocklessUint32_t::Increment(&v1->isRecvFromLoopThreadActive);
  if ( !v1->endThreads )
  {
    p_queueMutex = &v1->bufferedPackets.queueMutex;
    do
    {
      RakNet::SimpleMutex::Lock(&v1->bufferedPackets.memoryPoolMutex);
      v2 = DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Allocate(
             &v1->bufferedPackets.memoryPool,
             "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
             0x1911u);
      RakNet::SimpleMutex::Unlock(&v1->bufferedPackets.memoryPoolMutex);
      RakNet::SystemAddress::SystemAddress(&v2->systemAddress);
      if ( v2 )
      {
        v2->s = s;
        RakNet::SocketLayer::RecvFromBlocking(s, v1, v2->data, &v2->bytesRead, &v2->systemAddress, &v2->timeRead);
        if ( v2->bytesRead <= 0 )
        {
          RakNet::SimpleMutex::Lock(&v1->bufferedPackets.memoryPoolMutex);
          DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Release(
            &v1->bufferedPackets.memoryPool,
            v2,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
            0x191Fu);
          RakNet::SimpleMutex::Unlock(&v1->bufferedPackets.memoryPoolMutex);
        }
        else
        {
          input = v2;
          RakNet::SimpleMutex::Lock(p_queueMutex);
          DataStructures::Queue<RakNet::RakPeer::RecvFromStruct *>::Push(
            &v1->bufferedPackets.queue,
            &input,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ThreadsafeAllocatingQueue.h",
            0x30u);
          RakNet::SimpleMutex::Unlock(p_queueMutex);
          RakNet::SignaledEvent::SetEvent(&v1->quitAndDataEvents);
        }
      }
      else
      {
        RakSleep(0x1Eu);
      }
    }
    while ( !v1->endThreads );
  }
  RakNet::LocklessUint32_t::Decrement(&v1->isRecvFromLoopThreadActive);
  RBX::Memory::setCurrentCategory(category);
  return 0;
}


// Address: 0xe7fe60 | Name: _ZN6RakNet7RakPeer18InitializeSecurityEPKcS2_b
bool __fastcall RakNet::RakPeer::InitializeSecurity(
        RakNet::RakPeer *this,
        const char *public_key,
        const char *private_key,
        bool bRequireClientKey)
{
  return 0;
}


// Address: 0xe7fe70 | Name: _ZN6RakNet7RakPeer15DisableSecurityEv
void __fastcall RakNet::RakPeer::DisableSecurity(RakNet::RakPeer *this)
{
  ;
}


// Address: 0xe7fe80 | Name: _ZN6RakNet7RakPeer26AddToSecurityExceptionListEPKc
void __fastcall RakNet::RakPeer::AddToSecurityExceptionList(RakNet::RakPeer *this, const char *ip_0)
{
  RakNet::RakString::SharedString *v2; // rax
  RakNet::RakString v3[5]; // [rsp-8h] [rbp-28h] BYREF

  v3[0].sharedString = v2;
  RakNet::SimpleMutex::Lock(&this->securityExceptionMutex);
  RakNet::RakString::RakString(v3, ip_0);
  DataStructures::List<RakNet::RakString>::Insert(
    &this->securityExceptionList,
    v3,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
    0x34Bu);
  RakNet::RakString::~RakString(v3);
  RakNet::SimpleMutex::Unlock(&this->securityExceptionMutex);
}


// Address: 0xe7ff00 | Name: _ZN6RakNet7RakPeer31RemoveFromSecurityExceptionListEPKc
void __fastcall RakNet::RakPeer::RemoveFromSecurityExceptionList(RakNet::RakPeer *this, const char *ip_0)
{
  DataStructures::List<RakNet::RakString> *p_securityExceptionList; // r12
  unsigned int v3; // ebp
  unsigned int list_size; // eax
  unsigned int v5; // eax
  RakNet::RakString *listArray; // rax
  RakNet::RakString *v7; // r15
  RakNet::RakString::SharedString *sharedString; // rcx
  __int64 v9; // rbp
  RakNet::RakString *v10; // rbx

  if ( this->securityExceptionList.list_size )
  {
    p_securityExceptionList = &this->securityExceptionList;
    RakNet::SimpleMutex::Lock(&this->securityExceptionMutex);
    if ( ip_0 )
    {
      if ( this->securityExceptionList.list_size )
      {
        v3 = 0;
        do
        {
          if ( RakNet::RakString::IPAddressMatch(&p_securityExceptionList->listArray[v3], ip_0) )
          {
            RakNet::RakString::operator=(
              &this->securityExceptionList.listArray[v3],
              &this->securityExceptionList.listArray[this->securityExceptionList.list_size - 1]);
            list_size = this->securityExceptionList.list_size;
            if ( !list_size )
              break;
            v5 = list_size - 1;
            this->securityExceptionList.list_size = v5;
          }
          else
          {
            ++v3;
            v5 = this->securityExceptionList.list_size;
          }
        }
        while ( v3 < v5 );
      }
    }
    else if ( this->securityExceptionList.allocation_size )
    {
      listArray = p_securityExceptionList->listArray;
      if ( p_securityExceptionList->listArray )
      {
        v7 = listArray - 1;
        sharedString = listArray[-1].sharedString;
        if ( sharedString )
        {
          v9 = -8LL * (_QWORD)sharedString;
          v10 = &listArray[(_QWORD)sharedString - 1];
          do
          {
            RakNet::RakString::~RakString(v10--);
            v9 += 8;
          }
          while ( v9 );
        }
        operator delete[](v7);
      }
      *p_securityExceptionList = 0;
    }
    RakNet::SimpleMutex::Unlock(&this->securityExceptionMutex);
  }
}


// Address: 0xe80050 | Name: _ZN6RakNet7RakPeer25IsInSecurityExceptionListEPKc
bool __fastcall RakNet::RakPeer::IsInSecurityExceptionList(RakNet::RakPeer *this, const char *ip_0)
{
  RakNet::SimpleMutex *p_securityExceptionMutex; // r14
  __int64 v3; // r13
  unsigned __int64 v4; // rbx

  if ( !this->securityExceptionList.list_size )
    return 0;
  p_securityExceptionMutex = &this->securityExceptionMutex;
  RakNet::SimpleMutex::Lock(&this->securityExceptionMutex);
  if ( !this->securityExceptionList.list_size )
  {
LABEL_6:
    RakNet::SimpleMutex::Unlock(p_securityExceptionMutex);
    return 0;
  }
  v3 = 0;
  v4 = 0;
  while ( !RakNet::RakString::IPAddressMatch(&this->securityExceptionList.listArray[v3], ip_0) )
  {
    ++v4;
    ++v3;
    if ( v4 >= this->securityExceptionList.list_size )
      goto LABEL_6;
  }
  RakNet::SimpleMutex::Unlock(p_securityExceptionMutex);
  return 1;
}


// Address: 0xe800e0 | Name: _ZN6RakNet7RakPeer29SetMaximumIncomingConnectionsEt
void __fastcall RakNet::RakPeer::SetMaximumIncomingConnections(RakNet::RakPeer *this, unsigned __int16 numberAllowed)
{
  this->maximumIncomingConnections = numberAllowed;
}


// Address: 0xe800f0 | Name: _ZNK6RakNet7RakPeer29GetMaximumIncomingConnectionsEv
unsigned __int16 __fastcall RakNet::RakPeer::GetMaximumIncomingConnections(const RakNet::RakPeer *this)
{
  return this->maximumIncomingConnections;
}


// Address: 0xe80100 | Name: _ZNK6RakNet7RakPeer19NumberOfConnectionsEv
unsigned __int16 __fastcall RakNet::RakPeer::NumberOfConnections(const RakNet::RakPeer *this)
{
  unsigned __int16 v1; // bx
  void *v3[2]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-18h] BYREF

  *(_OWORD *)v3 = 0;
  *(_OWORD *)ptr = 0;
  (*((void (__fastcall **)(const RakNet::RakPeer *, void **, void **))this->_vptr$RakPeerInterface + 33))(this, v3, ptr);
  v1 = (unsigned __int16)v3[1];
  if ( HIDWORD(ptr[1]) && ptr[0] )
    operator delete[](ptr[0]);
  if ( HIDWORD(v3[1]) && v3[0] )
    operator delete[](v3[0]);
  return v1;
}


// Address: 0xe80190 | Name: _ZN6RakNet7RakPeer19SetIncomingPasswordEPKci
void __fastcall RakNet::RakPeer::SetIncomingPassword(
        RakNet::RakPeer *this,
        const char *passwordData,
        int passwordDataLength)
{
  int v3; // eax
  int v4; // ebp

  v3 = 255;
  if ( passwordDataLength < 256 )
    v3 = passwordDataLength;
  v4 = 0;
  if ( passwordData )
    v4 = v3;
  if ( v4 > 0 )
    memcpy(this->incomingPassword, passwordData, v4);
  this->incomingPasswordLength = v4;
}


// Address: 0xe801d0 | Name: _ZN6RakNet7RakPeer19GetIncomingPasswordEPcPi
void __fastcall RakNet::RakPeer::GetIncomingPassword(
        RakNet::RakPeer *this,
        char *passwordData,
        int *passwordDataLength)
{
  int v4; // ecx
  int incomingPasswordLength; // edi

  if ( passwordData )
  {
    v4 = *passwordDataLength;
    incomingPasswordLength = this->incomingPasswordLength;
    if ( *passwordDataLength > incomingPasswordLength )
    {
      *passwordDataLength = incomingPasswordLength;
      v4 = incomingPasswordLength;
    }
    if ( v4 > 0 )
      memcpy(passwordData, this->incomingPassword, v4);
  }
  else
  {
    *passwordDataLength = this->incomingPasswordLength;
  }
}


// Address: 0xe80210 | Name: _ZN6RakNet7RakPeer7ConnectEPKctS2_iPNS_9PublicKeyEjjjj
RakNet::ConnectionAttemptResult __fastcall RakNet::RakPeer::Connect(
        RakNet::RakPeer *this,
        const char *host,
        unsigned __int16 remotePort,
        const char *passwordData,
        int passwordDataLength,
        RakNet::PublicKey *publicKey,
        unsigned int connectionSocketIndex,
        unsigned int sendConnectionAttemptCount,
        unsigned int timeBetweenSendConnectionAttemptsMS,
        RakNet::TimeMS timeoutTime)
{
  unsigned int list_size; // r15d
  unsigned int v11; // eax
  int v12; // ebx
  int v13; // r8d

  if ( !host )
    return RakNet::ConnectionAttemptResult::INVALID_PARAMETER;
  if ( this->endThreads )
    return RakNet::ConnectionAttemptResult::INVALID_PARAMETER;
  list_size = this->socketList.list_size;
  if ( list_size <= connectionSocketIndex )
    return RakNet::ConnectionAttemptResult::INVALID_PARAMETER;
  v11 = 0;
  while ( this->socketList.listArray[v11].ptr->userConnectionSocketIndex != connectionSocketIndex )
  {
    if ( ++v11 >= list_size )
    {
      v11 = -1;
      break;
    }
  }
  v12 = 255;
  if ( passwordDataLength < 256 )
    v12 = passwordDataLength;
  v13 = 0;
  if ( passwordData )
    v13 = v12;
  return RakNet::RakPeer::SendConnectionRequest(
           this,
           host,
           remotePort,
           passwordData,
           v13,
           (RakNet::PublicKey *)sendConnectionAttemptCount,
           v11,
           0,
           sendConnectionAttemptCount,
           timeBetweenSendConnectionAttemptsMS,
           timeoutTime);
}


// Address: 0xe80310 | Name: _ZN6RakNet7RakPeer21SendConnectionRequestEPKctS2_iPNS_9PublicKeyEjjjjj
__int64 __fastcall RakNet::RakPeer::SendConnectionRequest(
        RakNet::RakPeer *this,
        const char *host,
        unsigned __int16 remotePort,
        const char *passwordData,
        int passwordDataLength,
        RakNet::PublicKey *publicKey,
        unsigned int connectionSocketIndex,
        unsigned int extraData,
        unsigned int sendConnectionAttemptCount,
        unsigned int timeBetweenSendConnectionAttemptsMS,
        RakNet::TimeMS timeoutTime)
{
  unsigned __int8 IPVersion; // al
  unsigned int v14; // ebp
  unsigned __int64 v15; // rbx
  __int64 v16; // rbp
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rax
  char *v18; // rbp
  unsigned int v19; // ebp
  unsigned int head; // eax
  unsigned int tail; // edx
  bool v22; // cf
  unsigned int v23; // edx
  unsigned int allocation_size; // edx
  __int64 v26; // rbx
  _DWORD *v27; // rdi
  void *v29; // r14
  char *v31; // rax
  RakNet::SystemAddress right; // [rsp+10h] [rbp-78h] BYREF
  RakNet::SystemAddress input; // [rsp+38h] [rbp-50h] BYREF

  RakNet::SystemAddress::SystemAddress(&input);
  IPVersion = RakNet::SystemAddress::GetIPVersion(&this->socketList.listArray[connectionSocketIndex].ptr->boundAddress);
  v14 = 2;
  if ( RakNet::SystemAddress::FromStringExplicitPort(&input, host, remotePort, IPVersion) )
  {
    right = input;
    if ( RakNet::SystemAddress::operator==(&right, &::input) || !this->maximumNumberOfPeers )
      goto LABEL_8;
    v15 = 0;
    v16 = 4;
    while ( 1 )
    {
      if ( RakNet::SystemAddress::operator==(
             (const RakNet::SystemAddress *)((char *)this->remoteSystemList + v16),
             &right) )
      {
        remoteSystemList = this->remoteSystemList;
        if ( *((_BYTE *)remoteSystemList + v16 - 4) )
          break;
      }
      ++v15;
      v16 += 3296;
      if ( v15 >= this->maximumNumberOfPeers )
        goto LABEL_8;
    }
    v31 = (char *)remoteSystemList + v16;
    v14 = 3;
    if ( v31 == &instanceIdentifier )
    {
LABEL_8:
      v18 = (char *)operator new(0x170u);
      RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v18);
      *(_OWORD *)(v18 + 344) = 0;
      *(_QWORD *)&right.address.addr6.sin6_family = v18;
      RakNet::SystemAddress::operator=((RakNet::SystemAddress *)v18, &input);
      *((_QWORD *)v18 + 4) = RakNet::GetTimeMS();
      v18[40] = 0;
      *((_QWORD *)v18 + 6) = 0;
      *((_DWORD *)v18 + 80) = extraData;
      *((_DWORD *)v18 + 79) = connectionSocketIndex;
      *((_DWORD *)v18 + 90) = 1;
      *((_DWORD *)v18 + 81) = sendConnectionAttemptCount;
      *((_DWORD *)v18 + 82) = timeBetweenSendConnectionAttemptsMS;
      memcpy(v18 + 58, passwordData, passwordDataLength);
      v18[314] = passwordDataLength;
      *((_DWORD *)v18 + 83) = timeoutTime;
      RakNet::SimpleMutex::Lock(&this->requestedConnectionQueueMutex);
      v19 = 0;
      do
      {
        head = this->requestedConnectionQueue.head;
        tail = this->requestedConnectionQueue.tail;
        v22 = tail < head;
        v23 = tail - head;
        if ( v22 )
          v23 = this->requestedConnectionQueue.allocation_size + this->requestedConnectionQueue.tail - head;
        if ( v19 >= v23 )
        {
          DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Push(
            &this->requestedConnectionQueue,
            (RakNet::RakPeer::RequestedConnectionStruct *const *)&right,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
            0xCC8u);
          RakNet::SimpleMutex::Unlock(&this->requestedConnectionQueueMutex);
          return 0;
        }
        allocation_size = 0;
        if ( head + v19 >= this->requestedConnectionQueue.allocation_size )
          allocation_size = this->requestedConnectionQueue.allocation_size;
      }
      while ( !RakNet::SystemAddress::operator==(
                 *((const RakNet::SystemAddress **)&this->requestedConnectionQueue.array[v19++] + head - allocation_size),
                 &input) );
      RakNet::SimpleMutex::Unlock(&this->requestedConnectionQueueMutex);
      v26 = *(_QWORD *)&right.address.addr6.sin6_family;
      v14 = 4;
      if ( *(_QWORD *)&right.address.addr6.sin6_family )
      {
        v27 = *(_DWORD **)(*(_QWORD *)&right.address.addr6.sin6_family + 352LL);
        if ( v27 )
        {
          if ( (*v27)-- == 1 )
          {
            v29 = *(void **)(v26 + 344);
            if ( !v29
              || (RakNet::RakNetSocket::~RakNetSocket(*(RakNet::RakNetSocket **)(v26 + 344)),
                  operator delete(v29),
                  (v27 = *(_DWORD **)(v26 + 352)) != 0) )
            {
              operator delete(v27);
            }
          }
        }
        operator delete((void *)v26);
      }
    }
  }
  return v14;
}


// Address: 0xe805e0 | Name: _ZN6RakNet7RakPeer17ConnectWithSocketEPKctS2_iNS_14RakNetSmartPtrINS_12RakNetSocketEEEPNS_9PublicKeyEjjj
__int64 __fastcall RakNet::RakPeer::ConnectWithSocket(
        RakNet::RakPeer *this,
        const char *host,
        unsigned __int16 remotePort,
        const char *passwordData,
        int passwordDataLength,
        RakNet::ReferenceCounter **publicKey,
        RakNet::RakNetSmartPtr<RakNet::RakNetSocket> socket,
        unsigned int sendConnectionAttemptCount,
        RakNet::TimeMS timeBetweenSendConnectionAttemptsMS)
{
  RakNet::ConnectionAttemptResult v9; // ebx
  int v11; // ebp
  int v12; // r8d
  RakNet::ReferenceCounter *v13; // rax
  void *v14; // rdi
  RakNet::ReferenceCounter *reference; // r14
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> v17; // [rsp-8h] [rbp-30h] BYREF
  void *ptr; // [rsp+8h] [rbp-20h]

  v9 = RakNet::ConnectionAttemptResult::INVALID_PARAMETER;
  if ( host && !this->endThreads && *publicKey )
  {
    v11 = 255;
    if ( passwordDataLength < 256 )
      v11 = passwordDataLength;
    v12 = 0;
    if ( passwordData )
      v12 = v11;
    v17.reference = *publicKey;
    v13 = publicKey[1];
    ptr = v13;
    if ( v13 )
      ++v13->refCount;
    v17.ptr = (RakNet::RakNetSocket *)&v17.reference;
    v9 = RakNet::RakPeer::SendConnectionRequest(
           this,
           host,
           remotePort,
           passwordData,
           v12,
           (RakNet::PublicKey *)publicKey,
           0,
           0,
           (unsigned int)socket.reference,
           sendConnectionAttemptCount,
           timeBetweenSendConnectionAttemptsMS,
           v17);
    v14 = ptr;
    if ( ptr )
    {
      if ( (*(_DWORD *)ptr)-- == 1 )
      {
        reference = v17.reference;
        if ( !v17.reference
          || (RakNet::RakNetSocket::~RakNetSocket((RakNet::RakNetSocket *)v17.reference),
              operator delete(reference),
              (v14 = ptr) != 0) )
        {
          operator delete(v14);
        }
      }
    }
  }
  return (unsigned int)v9;
}


// Address: 0xe806f0 | Name: _ZN6RakNet7RakPeer21SendConnectionRequestEPKctS2_iPNS_9PublicKeyEjjjjjNS_14RakNetSmartPtrINS_12RakNetSocketEEE
__int64 __fastcall RakNet::RakPeer::SendConnectionRequest(
        RakNet::RakPeer *this,
        const char *host,
        unsigned __int16 remotePort,
        const char *passwordData,
        int passwordDataLength,
        RakNet::PublicKey *publicKey,
        unsigned int connectionSocketIndex,
        unsigned int extraData,
        unsigned int sendConnectionAttemptCount,
        unsigned int timeBetweenSendConnectionAttemptsMS,
        RakNet::TimeMS timeoutTime,
        RakNet::RakNetSmartPtr<RakNet::RakNetSocket> socket)
{
  unsigned __int64 v15; // rbx
  __int64 v16; // rbp
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rax
  char *v18; // rbp
  _DWORD *v19; // rdi
  bool v20; // zf
  RakNet::RakNetSocket *v21; // rbx
  _DWORD *v22; // rax
  unsigned int v23; // ebp
  unsigned int head; // eax
  unsigned int tail; // edx
  bool v26; // cf
  unsigned int v27; // edx
  unsigned int allocation_size; // edx
  __int64 v30; // rbx
  unsigned int v31; // ebp
  _DWORD *v32; // rdi
  void *v33; // r14
  char *v35; // rax
  RakNet::SystemAddress right; // [rsp+10h] [rbp-78h] BYREF
  RakNet::SystemAddress input; // [rsp+38h] [rbp-50h] BYREF

  RakNet::SystemAddress::SystemAddress(&input);
  RakNet::SystemAddress::FromStringExplicitPort(&input, host, remotePort, 0);
  right = input;
  if ( RakNet::SystemAddress::operator==(&right, &::input) || !this->maximumNumberOfPeers )
    goto LABEL_7;
  v15 = 0;
  v16 = 4;
  while ( 1 )
  {
    if ( RakNet::SystemAddress::operator==(
           (const RakNet::SystemAddress *)((char *)this->remoteSystemList + v16),
           &right) )
    {
      remoteSystemList = this->remoteSystemList;
      if ( *((_BYTE *)remoteSystemList + v16 - 4) )
        break;
    }
    ++v15;
    v16 += 3296;
    if ( v15 >= this->maximumNumberOfPeers )
      goto LABEL_7;
  }
  v35 = (char *)remoteSystemList + v16;
  v31 = 3;
  if ( v35 == &instanceIdentifier )
  {
LABEL_7:
    v18 = (char *)operator new(0x170u);
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v18);
    *(_OWORD *)(v18 + 344) = 0;
    *(_QWORD *)&right.address.addr6.sin6_family = v18;
    RakNet::SystemAddress::operator=((RakNet::SystemAddress *)v18, &input);
    *((_QWORD *)v18 + 4) = RakNet::GetTimeMS();
    v18[40] = 0;
    *((_QWORD *)v18 + 6) = 0;
    *((_DWORD *)v18 + 80) = extraData;
    *((_DWORD *)v18 + 79) = connectionSocketIndex;
    *((_DWORD *)v18 + 90) = 1;
    *((_DWORD *)v18 + 81) = sendConnectionAttemptCount;
    *((_DWORD *)v18 + 82) = timeBetweenSendConnectionAttemptsMS;
    memcpy(v18 + 58, passwordData, passwordDataLength);
    v18[314] = passwordDataLength;
    *((_DWORD *)v18 + 83) = timeoutTime;
    if ( v18 + 344 != (char *)socket.ptr )
    {
      v19 = (_DWORD *)*((_QWORD *)v18 + 44);
      if ( v19 )
      {
        v20 = (*v19)-- == 1;
        if ( v20 )
        {
          v21 = (RakNet::RakNetSocket *)*((_QWORD *)v18 + 43);
          if ( !v21
            || (RakNet::RakNetSocket::~RakNetSocket(v21),
                operator delete(v21),
                (v19 = (_DWORD *)*((_QWORD *)v18 + 44)) != 0) )
          {
            operator delete(v19);
          }
        }
      }
      *((_QWORD *)v18 + 43) = *(_QWORD *)&socket.ptr->s;
      v22 = *(_DWORD **)&socket.ptr->boundAddress.address.addr6.sin6_family;
      *((_QWORD *)v18 + 44) = v22;
      if ( v22 )
        ++*v22;
    }
    RakNet::SimpleMutex::Lock(&this->requestedConnectionQueueMutex);
    v23 = 0;
    do
    {
      head = this->requestedConnectionQueue.head;
      tail = this->requestedConnectionQueue.tail;
      v26 = tail < head;
      v27 = tail - head;
      if ( v26 )
        v27 = this->requestedConnectionQueue.allocation_size + this->requestedConnectionQueue.tail - head;
      if ( v23 >= v27 )
      {
        DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Push(
          &this->requestedConnectionQueue,
          (RakNet::RakPeer::RequestedConnectionStruct *const *)&right,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
          0xCFDu);
        RakNet::SimpleMutex::Unlock(&this->requestedConnectionQueueMutex);
        return 0;
      }
      allocation_size = 0;
      if ( head + v23 >= this->requestedConnectionQueue.allocation_size )
        allocation_size = this->requestedConnectionQueue.allocation_size;
    }
    while ( !RakNet::SystemAddress::operator==(
               *((const RakNet::SystemAddress **)&this->requestedConnectionQueue.array[v23++] + head - allocation_size),
               &input) );
    RakNet::SimpleMutex::Unlock(&this->requestedConnectionQueueMutex);
    v30 = *(_QWORD *)&right.address.addr6.sin6_family;
    v31 = 4;
    if ( *(_QWORD *)&right.address.addr6.sin6_family )
    {
      v32 = *(_DWORD **)(*(_QWORD *)&right.address.addr6.sin6_family + 352LL);
      if ( v32 )
      {
        v20 = (*v32)-- == 1;
        if ( v20 )
        {
          v33 = *(void **)(v30 + 344);
          if ( !v33
            || (RakNet::RakNetSocket::~RakNetSocket(*(RakNet::RakNetSocket **)(v30 + 344)),
                operator delete(v33),
                (v32 = *(_DWORD **)(v30 + 352)) != 0) )
          {
            operator delete(v32);
          }
        }
      }
      operator delete((void *)v30);
    }
  }
  return v31;
}


// Address: 0xe80a00 | Name: _ZN6RakNet7RakPeer8ShutdownEjh14PacketPriority
// local variable allocation has failed, the output may be wrong!
void __fastcall RakNet::RakPeer::Shutdown(
        RakNet::RakPeer *this,
        unsigned int blockDuration,
        unsigned __int8 orderingChannel,
        PacketPriority disconnectionNotificationPriority)
{
  unsigned int maximumNumberOfPeers; // ebx
  unsigned int v7; // r14d
  unsigned int i; // eax
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rcx
  __int64 v11; // rdx
  __int128 v12; // xmm0
  RakNet::TimeMS TimeMS; // eax
  RakNet::TimeMS v14; // ebp
  RakNet::RakPeer::RemoteSystemStruct *v15; // rax
  unsigned int v16; // ecx
  unsigned int v17; // eax
  RakNet::PluginInterface2 *v18; // rdi
  unsigned int v19; // eax
  RakNet::PluginInterface2 *v20; // rdi
  unsigned int v21; // eax
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *listArray; // rcx
  __int64 v23; // rax
  RakNet::RakNetSocket *ptr; // rdx
  __int128 v25; // xmm0
  RakNet::TimeMS v26; // eax
  RakNet::TimeMS v27; // r14d
  RakNet::TimeMS v28; // eax
  unsigned int v29; // eax
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *v30; // rcx
  __int64 v31; // rax
  RakNet::RakNetSocket *v32; // rdx
  __int128 v33; // xmm0
  unsigned int j; // eax
  RakNet::RakPeer::RemoteSystemStruct *v35; // rcx
  __int64 v36; // rax
  RakNet::RakPeer::RemoteSystemStruct *v37; // rax
  __int64 v38; // rcx
  RakNet::RakNetSocket **v39; // rbp
  _DWORD *v40; // rdi
  bool v41; // zf
  RakNet::RakNetSocket *v42; // r14
  _DWORD **v43; // r15
  unsigned int k; // ecx
  unsigned int v45; // eax
  unsigned int allocation_size; // ecx
  unsigned int head; // eax
  unsigned int tail; // esi
  bool v49; // cf
  unsigned int v50; // esi
  unsigned int v51; // eax
  RakNet::Packet **array; // rdi
  unsigned __int64 value; // rax
  void **begin; // rcx
  std::__deque_base<RakNet::Packet *>::size_type start; // rdx
  __int64 v56; // rbp
  DataStructures::MemoryPool<RakNet::Packet>::Page *availablePages; // rbp
  DataStructures::MemoryPool<RakNet::Packet>::Page *next; // rbx
  DataStructures::MemoryPool<RakNet::Packet>::Page *v59; // r14
  DataStructures::MemoryPool<RakNet::Packet>::Page *unavailablePages; // rbp
  DataStructures::MemoryPool<RakNet::Packet>::Page *v61; // rbx
  DataStructures::MemoryPool<RakNet::Packet>::Page *v62; // r14
  RakNet::TimeMS v63; // eax
  RakNet::TimeMS v64; // ebp
  RakNet::RakPeer::RemoteSystemStruct *v65; // rax
  char *v66; // r14
  __int64 v67; // rcx
  __int64 v68; // rbp
  __int64 v69; // r12
  _DWORD *v70; // rdi
  void *v71; // r15
  RakNet::RakPeer::RemoteSystemStruct **activeSystemList; // rdi
  RakNet::SystemAddress systemAddress; // [rsp+0h] [rbp-A8h]
  char data[4]; // [rsp+24h] [rbp-84h] BYREF
  RakNet::SimpleMutex *p_packetAllocationPoolMutex; // [rsp+28h] [rbp-80h]
  RakNet::SystemAddress v76; // [rsp+30h] [rbp-78h] BYREF
  RakNet::SystemAddress v77; // [rsp+50h] [rbp-58h]

  maximumNumberOfPeers = this->maximumNumberOfPeers;
  if ( blockDuration )
  {
    *(_DWORD *)data = 0;
    if ( (_WORD)maximumNumberOfPeers )
    {
      v7 = blockDuration;
      for ( i = 0; i < maximumNumberOfPeers; *(_DWORD *)data = i )
      {
        remoteSystemList = this->remoteSystemList;
        v11 = 3296LL * i;
        if ( *((_BYTE *)remoteSystemList + v11) )
        {
          v12 = *(_OWORD *)((char *)remoteSystemList + v11 + 4);
          *((_OWORD *)&v77.address.addr4 + 1) = *(_OWORD *)((char *)remoteSystemList + v11 + 20);
          *(_OWORD *)&v77.address.addr6.sin6_family = v12;
          *((_OWORD *)&systemAddress.address.addr4 + 1) = *((_OWORD *)&v77.address.addr4 + 1);
          *(_OWORD *)&systemAddress.address.addr6.sin6_family = v12;
          *(_QWORD *)&blockDuration = 0;
          RakNet::RakPeer::NotifyAndFlagForShutdown(
            this,
            systemAddress,
            0,
            orderingChannel,
            disconnectionNotificationPriority,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
            0x426u);
          i = *(_DWORD *)data;
        }
        ++i;
      }
      TimeMS = RakNet::GetTimeMS();
      v14 = TimeMS;
      do
      {
        v15 = this->remoteSystemList;
        v16 = 0;
        while ( !*(_BYTE *)v15 )
        {
          ++v16;
          v15 = (RakNet::RakPeer::RemoteSystemStruct *)((char *)v15 + 3296);
          if ( v16 >= maximumNumberOfPeers )
            goto LABEL_16;
        }
        RakSleep(0xFu);
      }
      while ( RakNet::GetTimeMS() - v14 < v7 );
    }
    else
    {
      RakNet::GetTimeMS();
    }
  }
LABEL_16:
  *(_DWORD *)data = 0;
  if ( this->pluginListTS.list_size )
  {
    v17 = 0;
    do
    {
      v18 = this->pluginListTS.listArray[v17];
      (*((void (__fastcall **)(RakNet::PluginInterface2 *, _QWORD, _QWORD))v18->_vptr$PluginInterface2 + 7))(
        v18,
        *(_QWORD *)&blockDuration,
        orderingChannel);
      v17 = *(_DWORD *)data + 1;
      *(_DWORD *)data = v17;
    }
    while ( v17 < this->pluginListTS.list_size );
  }
  *(_DWORD *)data = 0;
  if ( this->pluginListNTS.list_size )
  {
    v19 = 0;
    do
    {
      v20 = this->pluginListNTS.listArray[v19];
      (*((void (__fastcall **)(RakNet::PluginInterface2 *, _QWORD, _QWORD))v20->_vptr$PluginInterface2 + 7))(
        v20,
        *(_QWORD *)&blockDuration,
        orderingChannel);
      v19 = *(_DWORD *)data + 1;
      *(_DWORD *)data = v19;
    }
    while ( v19 < this->pluginListNTS.list_size );
  }
  this->activeSystemListSize = 0;
  RakNet::SignaledEvent::SetEvent(&this->quitAndDataEvents);
  this->endThreads = 1;
  *(_DWORD *)data = 0;
  if ( this->socketList.list_size )
  {
    v21 = 0;
    do
    {
      listArray = this->socketList.listArray;
      v23 = v21;
      ptr = listArray[v23].ptr;
      v25 = *(_OWORD *)&ptr->boundAddress.address.addr6.sin6_family;
      *((_OWORD *)&v76.address.addr4 + 1) = *((_OWORD *)&ptr->boundAddress.address.addr4 + 1);
      *(_OWORD *)&v76.address.addr6.sin6_family = v25;
      if ( RakNet::SocketLayer::SendTo(
             listArray[v23].ptr->s,
             data,
             1,
             &v76,
             "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
             1121) )
      {
        break;
      }
      v21 = *(_DWORD *)data + 1;
      *(_DWORD *)data = v21;
    }
    while ( v21 < this->socketList.list_size );
  }
  while ( this->isMainLoopThreadActive )
  {
    this->endThreads = 1;
    RakSleep(0xFu);
  }
  v26 = RakNet::GetTimeMS();
  if ( this->isRecvFromLoopThreadActive.value )
  {
    v27 = v26 + 1000;
    while ( 1 )
    {
      v28 = RakNet::GetTimeMS();
      *(_DWORD *)data = 0;
      if ( v28 >= v27 )
        break;
      if ( this->socketList.list_size )
      {
        v29 = 0;
        do
        {
          v30 = this->socketList.listArray;
          v31 = v29;
          v32 = v30[v31].ptr;
          v33 = *(_OWORD *)&v32->boundAddress.address.addr6.sin6_family;
          *((_OWORD *)&v76.address.addr4 + 1) = *((_OWORD *)&v32->boundAddress.address.addr4 + 1);
          *(_OWORD *)&v76.address.addr6.sin6_family = v33;
          RakNet::SocketLayer::SendTo(
            v30[v31].ptr->s,
            data,
            1,
            &v76,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
            1137);
          v29 = *(_DWORD *)data + 1;
          *(_DWORD *)data = v29;
        }
        while ( v29 < this->socketList.list_size );
      }
      RakSleep(0x1Eu);
      if ( !this->isRecvFromLoopThreadActive.value )
        goto LABEL_36;
    }
  }
  else
  {
LABEL_36:
    *(_DWORD *)data = 0;
  }
  if ( (_WORD)maximumNumberOfPeers )
  {
    for ( j = 0; j < maximumNumberOfPeers; *(_DWORD *)data = j )
    {
      v35 = this->remoteSystemList;
      v36 = 3296LL * j;
      *((_BYTE *)v35 + v36) = 0;
      RakNet::ReliabilityLayer::Reset(
        (RakNet::RakPeer::RemoteSystemStruct *)((char *)v35 + v36 + 392),
        0,
        *(_DWORD *)((char *)v35 + v36 + 3248),
        0);
      v37 = this->remoteSystemList;
      v38 = 3296LL * *(unsigned int *)data;
      v39 = (RakNet::RakNetSocket **)((char *)v37 + v38 + 3256);
      v40 = *(_DWORD **)((char *)v37 + v38 + 3264);
      if ( v40 )
      {
        v41 = (*v40)-- == 1;
        if ( v41 )
        {
          v42 = *v39;
          if ( !*v39
            || (v43 = (_DWORD **)((char *)v37 + v38 + 3264),
                RakNet::RakNetSocket::~RakNetSocket(*v39),
                operator delete(v42),
                (v40 = *v43) != 0) )
          {
            operator delete(v40);
          }
        }
      }
      *(_OWORD *)v39 = 0;
      j = *(_DWORD *)data + 1;
    }
  }
  this->maximumNumberOfPeers = 0;
  RakNet::SimpleMutex::Lock(&this->packetReturnMutex);
  for ( k = 0; ; k = *(_DWORD *)data + 1 )
  {
    *(_DWORD *)data = k;
    head = this->packetReturnQueue.head;
    tail = this->packetReturnQueue.tail;
    v49 = tail < head;
    v50 = tail - head;
    if ( v49 )
      v50 = this->packetReturnQueue.allocation_size + this->packetReturnQueue.tail - head;
    if ( k >= v50 )
      break;
    v45 = k + head;
    allocation_size = this->packetReturnQueue.allocation_size;
    if ( v45 < allocation_size )
      allocation_size = 0;
    (*((void (__fastcall **)(RakNet::RakPeer *, RakNet::Packet *))this->_vptr$RakPeerInterface + 25))(
      this,
      this->packetReturnQueue.array[v45 - allocation_size]);
  }
  v51 = this->packetReturnQueue.allocation_size;
  if ( v51 )
  {
    if ( v51 >= 0x21 )
    {
      array = this->packetReturnQueue.array;
      if ( array )
        operator delete[](array);
      this->packetReturnQueue.allocation_size = 0;
    }
    *(_QWORD *)&this->packetReturnQueue.head = 0;
  }
  RakNet::SimpleMutex::Unlock(&this->packetReturnMutex);
  while ( 1 )
  {
    value = this->ticketQ.c.__size_.__value_;
    if ( !value )
      break;
    begin = (void **)this->ticketQ.c.__map_.__begin_;
    start = this->ticketQ.c.__start_;
    v56 = *((_QWORD *)begin[start >> 9] + (start & 0x1FF));
    this->ticketQ.c.__size_.__value_ = value - 1;
    this->ticketQ.c.__start_ = ++start;
    if ( start >= 0x400 )
    {
      operator delete(*begin);
      ++this->ticketQ.c.__map_.__begin_;
      this->ticketQ.c.__start_ -= 512LL;
    }
    (*((void (__fastcall **)(RakNet::RakPeer *, __int64))this->_vptr$RakPeerInterface + 25))(this, v56);
  }
  p_packetAllocationPoolMutex = &this->packetAllocationPoolMutex;
  RakNet::SimpleMutex::Lock(&this->packetAllocationPoolMutex);
  if ( this->packetAllocationPool.availablePagesSize > 0 )
  {
    availablePages = this->packetAllocationPool.availablePages;
    do
    {
      rakFree_Ex(
        availablePages->availableStack,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x49Au);
      rakFree_Ex(
        availablePages->block,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x49Au);
      next = availablePages->next;
      v59 = this->packetAllocationPool.availablePages;
      rakFree_Ex(
        availablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x49Au);
      availablePages = next;
    }
    while ( next != v59 );
  }
  if ( this->packetAllocationPool.unavailablePagesSize > 0 )
  {
    unavailablePages = this->packetAllocationPool.unavailablePages;
    do
    {
      rakFree_Ex(
        unavailablePages->availableStack,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x49Au);
      rakFree_Ex(
        unavailablePages->block,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x49Au);
      v61 = unavailablePages->next;
      v62 = this->packetAllocationPool.unavailablePages;
      rakFree_Ex(
        unavailablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x49Au);
      unavailablePages = v61;
    }
    while ( v61 != v62 );
  }
  *(_QWORD *)&this->packetAllocationPool.availablePagesSize = 0;
  RakNet::SimpleMutex::Unlock(p_packetAllocationPoolMutex);
  if ( this->isRecvFromLoopThreadActive.value )
  {
    v63 = RakNet::GetTimeMS();
    if ( this->isRecvFromLoopThreadActive.value )
    {
      v64 = v63 + 1000;
      do
      {
        if ( RakNet::GetTimeMS() >= v64 )
          break;
        RakSleep(0x1Eu);
      }
      while ( this->isRecvFromLoopThreadActive.value );
    }
  }
  RakNet::RakPeer::DerefAllSockets(this);
  RakNet::RakPeer::ClearBufferedCommands(this);
  RakNet::RakPeer::ClearBufferedPackets(this);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Clear(
    &this->socketQueryOutput,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
    0x112Au);
  *(_QWORD *)&this->bytesSentPerSecond = 0;
  RakNet::RakPeer::ClearRequestedConnectionList(this);
  v65 = this->remoteSystemList;
  this->remoteSystemList = 0;
  if ( v65 )
  {
    v66 = (char *)v65 - 8;
    v67 = *((_QWORD *)v65 - 1);
    if ( v67 )
    {
      v68 = (__int64)v65 + 3296 * v67 - 2904;
      v69 = -3296 * v67;
      do
      {
        v70 = *(_DWORD **)(v68 + 2872);
        if ( v70 )
        {
          v41 = (*v70)-- == 1;
          if ( v41 )
          {
            v71 = *(void **)(v68 + 2864);
            if ( !v71
              || (RakNet::RakNetSocket::~RakNetSocket(*(RakNet::RakNetSocket **)(v68 + 2864)),
                  operator delete(v71),
                  (v70 = *(_DWORD **)(v68 + 2872)) != 0) )
            {
              operator delete(v70);
            }
          }
        }
        RakNet::ReliabilityLayer::~ReliabilityLayer((RakNet::ReliabilityLayer *)v68);
        v68 -= 3296;
        v69 += 3296;
      }
      while ( v69 );
    }
    operator delete[](v66);
  }
  activeSystemList = this->activeSystemList;
  if ( activeSystemList )
    operator delete[](activeSystemList);
  this->activeSystemList = 0;
  RakNet::RakPeer::ClearRemoteSystemLookup(this);
  RakNet::SimpleMutex::Lock(&this->sendReceiptSerialMutex);
  this->sendReceiptSerial = 1;
  RakNet::SimpleMutex::Unlock(&this->sendReceiptSerialMutex);
}


// Address: 0xe811a0 | Name: _ZN6RakNet7RakPeer24NotifyAndFlagForShutdownENS_13SystemAddressEbh14PacketPriorityPKcj
void __fastcall RakNet::RakPeer::NotifyAndFlagForShutdown(
        RakNet::RakPeer *this,
        const RakNet::SystemAddress systemAddress,
        bool performImmediate,
        unsigned __int8 orderingChannel,
        PacketPriority disconnectionNotificationPriority,
        const char *file,
        unsigned int line)
{
  unsigned int disconnectReason; // edx
  unsigned __int8 *data; // r12
  RakNet::BitSize_t numberOfBitsUsed; // r14d
  RakNet::RemoteSystemIndex *v14; // rbx
  char *v15; // r14
  __int64 index; // rax
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rcx
  __int64 v18; // rax
  RakNet::AddressOrGUID v19; // [rsp-30h] [rbp-228h]
  RakNet::AddressOrGUID v20; // [rsp-30h] [rbp-228h]
  bool v21; // [rsp+0h] [rbp-1F8h]
  PacketPriority priority; // [rsp+8h] [rbp-1F0h]
  unsigned __int8 v23[4]; // [rsp+Ch] [rbp-1ECh] BYREF
  RakNet::SystemAddress inByteArray; // [rsp+10h] [rbp-1E8h] BYREF
  RakNet::RakNetGUID v25; // [rsp+38h] [rbp-1C0h] BYREF
  RakNet::SystemAddress v26; // [rsp+48h] [rbp-1B0h] BYREF
  RakNet::RakNetGUID v27; // [rsp+68h] [rbp-190h] BYREF
  RakNet::SystemAddress v28; // [rsp+78h] [rbp-180h] BYREF
  RakNet::BitStream v29; // [rsp+98h] [rbp-160h] BYREF
  unsigned __int64 v30; // [rsp+1C0h] [rbp-38h]

  v30 = __readfsqword(0x28u);
  RakNet::BitStream::BitStream(&v29, 1u);
  if ( stru_29FBA68.value )
  {
    disconnectReason = this->disconnectReason;
    if ( disconnectReason != 281 && byte_2A34B40 )
      FLog::FastLogFormatted(byte_2A34B40, "Sending disconnect with reason: %d", disconnectReason);
  }
  else if ( byte_2A34B40 )
  {
    FLog::FastLogFormatted(byte_2A34B40, "Sending disconnect with reason: %d", this->disconnectReason);
  }
  if ( file && byte_2A34B40 )
    FLog::FastLogFormatted(byte_2A34B40, "Disconnect generated from: %s : %u", file, line);
  LOBYTE(inByteArray.address.addr6.sin6_family) = 21;
  RakNet::BitStream::WriteBits(&v29, (const unsigned __int8 *)&inByteArray, 8u, 1);
  *(_DWORD *)v23 = this->disconnectReason;
  if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
  }
  priority = disconnectionNotificationPriority;
  if ( byte_29F4A4D )
  {
    RakNet::BitStream::WriteBits(&v29, v23, 0x20u, 1);
  }
  else
  {
    RakNet::BitStream::ReverseBytes(v23, (unsigned __int8 *)&inByteArray, 4u);
    RakNet::BitStream::WriteBits(&v29, (const unsigned __int8 *)&inByteArray, 0x20u, 1);
  }
  data = v29.data;
  numberOfBitsUsed = v29.numberOfBitsUsed;
  if ( performImmediate )
  {
    RakNet::RakNetGUID::RakNetGUID(&v27);
    RakNet::SystemAddress::SystemAddress(&v28);
    v27 = stru_29F54B0;
    RakNet::SystemAddress::operator=(&v28, &systemAddress);
    *((_QWORD *)&v20.systemAddress.address.addr4 + 3) = 0;
    *(_OWORD *)v20.systemAddress.address.addr4.sin_zero = RakNet::GetTimeUS();
    *(_OWORD *)&v20.rakNetGuid.systemIndex = 0u;
    v20.rakNetGuid.g = (uint64_t)&v27;
    RakNet::RakPeer::SendImmediate(
      this,
      (char *)data,
      numberOfBitsUsed,
      priority,
      PacketReliability::RELIABLE_ORDERED,
      orderingChannel,
      v20,
      v21,
      priority,
      *(RakNet::TimeUS *)&inByteArray.address.addr6.sin6_family,
      inByteArray.address.addr6.sin6_addr.__u6_addr32[0],
      inByteArray.address.addr6.sin6_addr.__u6_addr8[8]);
    inByteArray = systemAddress;
    if ( RakNet::SystemAddress::operator==(&inByteArray, &input) )
      goto LABEL_26;
    v14 = this->remoteSystemLookup[RakNet::SystemAddress::ToInteger(&inByteArray)
                                 % (8 * (unsigned __int64)this->maximumNumberOfPeers)];
    if ( !v14 )
      goto LABEL_26;
    v15 = 0;
    while ( !RakNet::SystemAddress::operator==(
               (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * v14->index + 4),
               &inByteArray) )
    {
      v14 = v14->next;
      if ( !v14 )
        goto LABEL_27;
    }
    index = v14->index;
    if ( index == 0xFFFFFFFFLL )
    {
LABEL_26:
      v15 = 0;
    }
    else
    {
      remoteSystemList = this->remoteSystemList;
      v18 = 3296 * index;
      v15 = 0;
      if ( *((_BYTE *)remoteSystemList + v18) )
        v15 = (char *)remoteSystemList + v18;
    }
LABEL_27:
    *((_DWORD *)v15 + 822) = 1;
  }
  else
  {
    RakNet::RakNetGUID::RakNetGUID(&v25);
    RakNet::SystemAddress::SystemAddress(&v26);
    v25 = stru_29F54B0;
    RakNet::SystemAddress::operator=(&v26, &systemAddress);
    *((_QWORD *)&v19.systemAddress.address.addr4 + 2) = 0;
    *(_QWORD *)v19.systemAddress.address.addr4.sin_zero = 0;
    *(_QWORD *)&v19.systemAddress.address.addr6.sin6_family = 1;
    *(_QWORD *)&v19.rakNetGuid.systemIndex = 0;
    v19.rakNetGuid.g = (uint64_t)&v25;
    RakNet::RakPeer::SendBuffered(
      this,
      (const char *)data,
      numberOfBitsUsed,
      priority,
      PacketReliability::RELIABLE_ORDERED,
      orderingChannel,
      v19,
      v21,
      (RakNet::RakPeer::RemoteSystemStruct::ConnectMode)priority,
      *(uint32_t *)&inByteArray.address.addr6.sin6_family,
      inByteArray.address.addr6.sin6_addr.__u6_addr8[0]);
  }
  RakNet::BitStream::~BitStream(&v29);
}


// Address: 0xe81580 | Name: _ZN6RakNet7RakPeer28ClearRequestedConnectionListEv
void __fastcall RakNet::RakPeer::ClearRequestedConnectionList(RakNet::RakPeer *this)
{
  unsigned int v1; // r15d
  _QWORD *v2; // rbp
  unsigned int v3; // r13d
  unsigned int tail; // eax
  int v5; // r14d
  unsigned int head; // ecx
  unsigned int v7; // edx
  unsigned int v8; // ecx
  unsigned int allocation_size; // edx
  RakNet::RakPeer::RequestedConnectionStruct *v10; // rbx
  __int64 v11; // rcx
  unsigned int v12; // r15d
  unsigned int v13; // ecx
  _QWORD *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax
  unsigned int i; // r12d
  unsigned int v19; // eax
  __int64 v20; // rbx
  _DWORD *v21; // rdi
  void *v23; // r14
  void *ptr; // [rsp+8h] [rbp-40h]

  RakNet::SimpleMutex::Lock(&this->requestedConnectionQueueMutex);
  v1 = 0;
  ptr = 0;
  v2 = 0;
  v3 = 0;
LABEL_2:
  tail = this->requestedConnectionQueue.tail;
  v5 = 2 * v3;
  while ( 1 )
  {
    head = this->requestedConnectionQueue.head;
    v7 = tail - head;
    if ( tail < head )
      v7 = this->requestedConnectionQueue.allocation_size + tail - head;
    if ( !v7 )
      break;
    v8 = head + 1;
    allocation_size = this->requestedConnectionQueue.allocation_size;
    if ( v8 == allocation_size )
      v8 = 0;
    if ( v8 )
      allocation_size = v8;
    this->requestedConnectionQueue.head = v8;
    v10 = this->requestedConnectionQueue.array[allocation_size - 1];
    if ( !v3 )
    {
      v17 = operator new[](0x80u);
      *v17 = v10;
      v3 = 16;
      v1 = 1;
      ptr = v17;
      v2 = v17;
      goto LABEL_2;
    }
    v11 = v1;
    v12 = v1 + 1;
    v2[v11] = v10;
    v13 = 0;
    if ( v12 != v3 )
      v13 = v12;
    v1 = v13;
    if ( !v13 )
    {
      v1 = 0;
      if ( v5 )
      {
        v14 = operator new[](saturated_mul(8u, v5));
        v15 = 0;
        do
        {
          v16 = v15;
          v14[v15] = v2[(unsigned int)v15 % v3];
          v14[v15 + 1] = v2[((int)v15 + 1) % v3];
          v15 += 2;
        }
        while ( v3 - (unsigned __int64)(v3 & 1) != v15 );
        if ( (v3 & 1) != 0 )
          v14[v16 + 2] = v2[(unsigned int)v15 % v3];
        operator delete[](ptr);
        v1 = v3;
        ptr = v14;
        v2 = v14;
        v3 *= 2;
        goto LABEL_2;
      }
    }
  }
  RakNet::SimpleMutex::Unlock(&this->requestedConnectionQueueMutex);
  if ( v1 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v19 = v3;
      if ( i < v3 )
        v19 = 0;
      v20 = v2[i - v19];
      if ( v20 )
      {
        v21 = *(_DWORD **)(v20 + 352);
        if ( v21 )
        {
          if ( (*v21)-- == 1 )
          {
            v23 = *(void **)(v20 + 344);
            if ( !v23
              || (RakNet::RakNetSocket::~RakNetSocket(*(RakNet::RakNetSocket **)(v20 + 344)),
                  operator delete(v23),
                  (v21 = *(_DWORD **)(v20 + 352)) != 0) )
            {
              operator delete(v21);
            }
          }
        }
        operator delete((void *)v20);
      }
    }
  }
  if ( v2 && v3 )
    operator delete[](ptr);
}


// Address: 0xe81820 | Name: _ZN6RakNet7RakPeer23ClearRemoteSystemLookupEv
void __fastcall RakNet::RakPeer::ClearRemoteSystemLookup(RakNet::RakPeer *this)
{
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *availablePages; // rbx
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *next; // r13
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v4; // rbp
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *unavailablePages; // rbx
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v6; // rbp
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v7; // r13
  RakNet::RemoteSystemIndex **remoteSystemLookup; // rdi

  if ( this->remoteSystemIndexPool.availablePagesSize > 0 )
  {
    availablePages = this->remoteSystemIndexPool.availablePages;
    do
    {
      rakFree_Ex(
        availablePages->availableStack,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0xF69u);
      rakFree_Ex(
        availablePages->block,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0xF69u);
      next = availablePages->next;
      v4 = this->remoteSystemIndexPool.availablePages;
      rakFree_Ex(
        availablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0xF69u);
      availablePages = next;
    }
    while ( next != v4 );
  }
  if ( this->remoteSystemIndexPool.unavailablePagesSize > 0 )
  {
    unavailablePages = this->remoteSystemIndexPool.unavailablePages;
    do
    {
      rakFree_Ex(
        unavailablePages->availableStack,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0xF69u);
      rakFree_Ex(
        unavailablePages->block,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0xF69u);
      v6 = unavailablePages->next;
      v7 = this->remoteSystemIndexPool.unavailablePages;
      rakFree_Ex(
        unavailablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0xF69u);
      unavailablePages = v6;
    }
    while ( v6 != v7 );
  }
  *(_QWORD *)&this->remoteSystemIndexPool.availablePagesSize = 0;
  remoteSystemLookup = this->remoteSystemLookup;
  if ( remoteSystemLookup )
    operator delete[](remoteSystemLookup);
  this->remoteSystemLookup = 0;
}


// Address: 0xe81930 | Name: _ZNK6RakNet7RakPeer17GetConnectionListEPNS_13SystemAddressEPt
bool __fastcall RakNet::RakPeer::GetConnectionList(
        const RakNet::RakPeer *this,
        RakNet::SystemAddress *remoteSystems,
        unsigned __int16 *numberOfSystems)
{
  __int64 v5; // rbx
  unsigned __int64 v6; // r12
  void *v7[2]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-38h] BYREF

  if ( !numberOfSystems )
    return 0;
  if ( !this->remoteSystemList || this->endThreads )
  {
    *numberOfSystems = 0;
    return 0;
  }
  *(_OWORD *)v7 = 0;
  *(_OWORD *)ptr = 0;
  (*((void (__fastcall **)(const RakNet::RakPeer *, void **, void **))this->_vptr$RakPeerInterface + 33))(this, v7, ptr);
  if ( remoteSystems )
  {
    if ( *numberOfSystems )
    {
      v5 = 0;
      v6 = 0;
      do
      {
        if ( LODWORD(v7[1]) <= (unsigned int)v6 )
          break;
        RakNet::SystemAddress::operator=(&remoteSystems[v5], (const RakNet::SystemAddress *)((char *)v7[0] + v5 * 32));
        ++v6;
        ++v5;
      }
      while ( v6 < *numberOfSystems );
    }
    else
    {
      LOWORD(v6) = 0;
    }
  }
  else
  {
    LOWORD(v6) = v7[1];
  }
  *numberOfSystems = v6;
  if ( HIDWORD(ptr[1]) && ptr[0] )
    operator delete[](ptr[0]);
  if ( HIDWORD(v7[1]) )
  {
    if ( v7[0] )
      operator delete[](v7[0]);
  }
  return 1;
}


// Address: 0xe81a50 | Name: _ZN6RakNet7RakPeer18GetNextSendReceiptEv
uint32_t __fastcall RakNet::RakPeer::GetNextSendReceipt(RakNet::RakPeer *this)
{
  uint32_t sendReceiptSerial; // ebx

  RakNet::SimpleMutex::Lock(&this->sendReceiptSerialMutex);
  sendReceiptSerial = this->sendReceiptSerial;
  RakNet::SimpleMutex::Unlock(&this->sendReceiptSerialMutex);
  return sendReceiptSerial;
}


// Address: 0xe81a80 | Name: _ZN6RakNet7RakPeer24IncrementNextSendReceiptEv
uint32_t __fastcall RakNet::RakPeer::IncrementNextSendReceipt(RakNet::RakPeer *this)
{
  uint32_t sendReceiptSerial; // ebp
  uint32_t v2; // ecx

  RakNet::SimpleMutex::Lock(&this->sendReceiptSerialMutex);
  sendReceiptSerial = this->sendReceiptSerial;
  v2 = 1;
  if ( sendReceiptSerial != -1 )
    v2 = sendReceiptSerial + 1;
  this->sendReceiptSerial = v2;
  RakNet::SimpleMutex::Unlock(&this->sendReceiptSerialMutex);
  return sendReceiptSerial;
}


// Address: 0xe81ac0 | Name: _ZN6RakNet7RakPeer4SendEPKci14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEbj
__int64 __fastcall RakNet::RakPeer::Send(
        RakNet::RakPeer *this,
        const char *data,
        unsigned int length,
        PacketPriority priority,
        PacketReliability reliability,
        int orderingChannel,
        const RakNet::AddressOrGUID systemIdentifier)
{
  __int64 v7; // r14
  RakNet::AddressOrGUID v12; // [rsp-30h] [rbp-B8h]
  bool v13; // [rsp+0h] [rbp-88h]
  const RakNet::SystemAddress *ipList; // [rsp+8h] [rbp-80h]
  RakNet::SystemAddress *right; // [rsp+10h] [rbp-78h]
  bool v16; // [rsp+18h] [rbp-70h]
  char v17; // [rsp+1Fh] [rbp-69h] BYREF
  uint32_t sendReceiptSerial; // [rsp+20h] [rbp-68h]
  int v19; // [rsp+24h] [rbp-64h]
  RakNet::RakNetGUID v20; // [rsp+28h] [rbp-60h] BYREF
  RakNet::SystemAddress v21; // [rsp+38h] [rbp-50h] BYREF

  LODWORD(v7) = 0;
  if ( data )
  {
    if ( (length & 0x80000000) == 0 )
    {
      if ( this->remoteSystemList )
      {
        if ( !this->endThreads )
        {
          v19 = orderingChannel;
          if ( LOBYTE(systemIdentifier.rakNetGuid.systemIndex)
            || !RakNet::RakNetGUID::operator==((const RakNet::RakNetGUID *)systemIdentifier.rakNetGuid.g, &stru_29F54B0)
            || !RakNet::SystemAddress::operator==(
                  (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16),
                  &input) )
          {
            v7 = *(unsigned int *)&systemIdentifier.systemAddress.address.addr6.sin6_family;
            if ( *(_DWORD *)&systemIdentifier.systemAddress.address.addr6.sin6_family )
            {
              if ( LOBYTE(systemIdentifier.rakNetGuid.systemIndex) )
                goto LABEL_38;
            }
            else
            {
              v7 = (*((unsigned int (__fastcall **)(RakNet::RakPeer *))this->_vptr$RakPeerInterface + 19))(this);
              if ( LOBYTE(systemIdentifier.rakNetGuid.systemIndex) )
              {
LABEL_38:
                RakNet::RakNetGUID::RakNetGUID(&v20);
                RakNet::SystemAddress::SystemAddress(&v21);
                v20.g = *(_QWORD *)systemIdentifier.rakNetGuid.g;
                v20.systemIndex = *(_WORD *)(systemIdentifier.rakNetGuid.g + 8);
                RakNet::SystemAddress::operator=(
                  &v21,
                  (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16));
                *((_QWORD *)&v12.systemAddress.address.addr4 + 2) = 0;
                *(_QWORD *)v12.systemAddress.address.addr4.sin_zero = v7;
                *(_QWORD *)&v12.systemAddress.address.addr6.sin6_family = 0;
                *(_QWORD *)&v12.rakNetGuid.systemIndex = LOBYTE(systemIdentifier.rakNetGuid.systemIndex);
                v12.rakNetGuid.g = (uint64_t)&v20;
                RakNet::RakPeer::SendBuffered(
                  this,
                  data,
                  8 * length,
                  priority,
                  reliability,
                  v19,
                  v12,
                  v13,
                  (RakNet::RakPeer::RemoteSystemStruct::ConnectMode)ipList,
                  (uint32_t)right,
                  v16);
                return (unsigned int)v7;
              }
            }
            if ( RakNet::RakNetGUID::operator!=(
                   (const RakNet::RakNetGUID *)systemIdentifier.rakNetGuid.g,
                   &stru_29F54B0) )
            {
              if ( !RakNet::RakNetGUID::operator==(
                      (const RakNet::RakNetGUID *)systemIdentifier.rakNetGuid.g,
                      &this->myGuid) )
                goto LABEL_38;
            }
            else
            {
              right = (RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16);
              ipList = this->ipList;
              if ( !RakNet::SystemAddress::operator!=(this->ipList, &input) )
                goto LABEL_35;
              if ( !RakNet::SystemAddress::operator==(ipList, right) )
              {
                ipList = &this->ipList[1];
                if ( !RakNet::SystemAddress::operator!=(&this->ipList[1], &input) )
                  goto LABEL_35;
                if ( !RakNet::SystemAddress::operator==(ipList, right) )
                {
                  ipList = &this->ipList[2];
                  if ( !RakNet::SystemAddress::operator!=(&this->ipList[2], &input)
                    || !RakNet::SystemAddress::operator==(ipList, right)
                    && ((ipList = &this->ipList[3], !RakNet::SystemAddress::operator!=(&this->ipList[3], &input))
                     || !RakNet::SystemAddress::operator==(ipList, right)
                     && ((ipList = &this->ipList[4], !RakNet::SystemAddress::operator!=(&this->ipList[4], &input))
                      || !RakNet::SystemAddress::operator==(ipList, right)
                      && ((ipList = &this->ipList[5], !RakNet::SystemAddress::operator!=(&this->ipList[5], &input))
                       || !RakNet::SystemAddress::operator==(ipList, right)
                       && ((ipList = &this->ipList[6], !RakNet::SystemAddress::operator!=(&this->ipList[6], &input))
                        || !RakNet::SystemAddress::operator==(ipList, right)
                        && ((ipList = &this->ipList[7], !RakNet::SystemAddress::operator!=(&this->ipList[7], &input))
                         || !RakNet::SystemAddress::operator==(ipList, right)
                         && ((ipList = &this->ipList[8], !RakNet::SystemAddress::operator!=(&this->ipList[8], &input))
                          || !RakNet::SystemAddress::operator==(ipList, right)
                          && ((ipList = &this->ipList[9], !RakNet::SystemAddress::operator!=(&this->ipList[9], &input))
                           || !RakNet::SystemAddress::operator==(ipList, right)))))))) )
                  {
LABEL_35:
                    if ( !RakNet::SystemAddress::operator==(right, &this->firstExternalID) )
                      goto LABEL_38;
                  }
                }
              }
            }
            (*((void (__fastcall **)(RakNet::RakPeer *, const char *, _QWORD))this->_vptr$RakPeerInterface + 21))(
              this,
              data,
              length);
            if ( reliability >= PacketReliability::UNRELIABLE_WITH_ACK_RECEIPT )
            {
              v17 = 14;
              RakNet::SimpleMutex::Lock(&this->sendReceiptSerialMutex);
              sendReceiptSerial = this->sendReceiptSerial;
              RakNet::SimpleMutex::Unlock(&this->sendReceiptSerialMutex);
              (*((void (__fastcall **)(RakNet::RakPeer *, char *, __int64))this->_vptr$RakPeerInterface + 21))(
                this,
                &v17,
                5);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}


// Address: 0xe81ee0 | Name: _ZNK6RakNet7RakPeer17IsLoopbackAddressERKNS_13AddressOrGUIDEb
bool __fastcall RakNet::RakPeer::IsLoopbackAddress(
        const RakNet::RakPeer *this,
        const RakNet::AddressOrGUID *systemIdentifier,
        bool matchPort)
{
  RakNet::SystemAddress *p_systemAddress; // r13
  RakNet::SystemAddress *ipList; // rbp
  unsigned __int64 i; // rbx
  RakNet::SystemAddress *p_firstExternalID; // rsi

  if ( RakNet::RakNetGUID::operator!=(&systemIdentifier->rakNetGuid, &stru_29F54B0) )
    return RakNet::RakNetGUID::operator==(&systemIdentifier->rakNetGuid, &this->myGuid);
  p_systemAddress = &systemIdentifier->systemAddress;
  ipList = this->ipList;
  for ( i = 0; i < 0xA; ++i )
  {
    if ( !RakNet::SystemAddress::operator!=(ipList, &input) )
      break;
    if ( matchPort )
    {
      if ( RakNet::SystemAddress::operator==(ipList, p_systemAddress) )
        return 1;
    }
    else if ( RakNet::SystemAddress::EqualsExcludingPort(ipList, p_systemAddress) )
    {
      return 1;
    }
    ++ipList;
  }
  p_firstExternalID = &this->firstExternalID;
  if ( matchPort )
    return RakNet::SystemAddress::operator==(p_systemAddress, p_firstExternalID);
  else
    return RakNet::SystemAddress::EqualsExcludingPort(p_systemAddress, p_firstExternalID);
}


// Address: 0xe81fd0 | Name: _ZN6RakNet7RakPeer12SendBufferedEPKcj14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEbNS0_18RemoteSystemStruct11ConnectModeEjb
void __fastcall RakNet::RakPeer::SendBuffered(
        RakNet::RakPeer *this,
        const char *data,
        RakNet::BitSize_t numberOfBitsToSend,
        PacketPriority priority,
        PacketReliability reliability,
        char orderingChannel,
        RakNet::AddressOrGUID systemIdentifier)
{
  RakNet::SimpleMutex *p_memoryPoolMutex; // r13
  RakNet::RakPeer::BufferedCommandStruct *v9; // rbp
  char *v10; // rax
  RakNet::RakPeer::BufferedCommandStruct *input; // [rsp+40h] [rbp-38h] BYREF

  p_memoryPoolMutex = &this->bufferedCommands.memoryPoolMutex;
  RakNet::SimpleMutex::Lock(&this->bufferedCommands.memoryPoolMutex);
  v9 = DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Allocate(
         &this->bufferedCommands.memoryPool,
         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
         0x1031u);
  RakNet::SimpleMutex::Unlock(&this->bufferedCommands.memoryPoolMutex);
  RakNet::RakNetGUID::RakNetGUID(&v9->systemIdentifier.rakNetGuid);
  RakNet::SystemAddress::SystemAddress(&v9->systemIdentifier.systemAddress);
  v10 = (char *)rakMalloc_Ex(
                  (numberOfBitsToSend + 7) >> 3,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                  0x1032u);
  v9->data = v10;
  if ( v10 )
  {
    memcpy(v10, data, (numberOfBitsToSend + 7) >> 3);
    v9->numberOfBitsToSend = numberOfBitsToSend;
    v9->priority = priority;
    v9->reliability = reliability;
    v9->orderingChannel = orderingChannel;
    v9->systemIdentifier.rakNetGuid.g = *(_QWORD *)systemIdentifier.rakNetGuid.g;
    v9->systemIdentifier.rakNetGuid.systemIndex = *(_WORD *)(systemIdentifier.rakNetGuid.g + 8);
    RakNet::SystemAddress::operator=(
      &v9->systemIdentifier.systemAddress,
      (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16));
    v9->broadcast = systemIdentifier.rakNetGuid.systemIndex;
    v9->connectionMode = *(_DWORD *)&systemIdentifier.systemAddress.address.addr6.sin6_family;
    v9->receipt = systemIdentifier.systemAddress.address.addr6.sin6_addr.__u6_addr32[0];
    v9->isJoinData = systemIdentifier.systemAddress.address.addr6.sin6_addr.__u6_addr8[8];
    v9->command = BCS_SEND;
    input = v9;
    RakNet::SimpleMutex::Lock(&this->bufferedCommands.queueMutex);
    DataStructures::Queue<RakNet::RakPeer::BufferedCommandStruct *>::Push(
      &this->bufferedCommands.queue,
      &input,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ThreadsafeAllocatingQueue.h",
      0x30u);
    RakNet::SimpleMutex::Unlock(&this->bufferedCommands.queueMutex);
    if ( priority == PacketPriority::IMMEDIATE_PRIORITY )
      RakNet::SignaledEvent::SetEvent(&this->quitAndDataEvents);
  }
  else
  {
    notifyOutOfMemory("/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp", 4149);
    RakNet::SimpleMutex::Lock(p_memoryPoolMutex);
    DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Release(
      &this->bufferedCommands.memoryPool,
      v9,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
      0x1036u);
    RakNet::SimpleMutex::Unlock(p_memoryPoolMutex);
  }
}


// Address: 0xe821d0 | Name: _ZN6RakNet7RakPeer12SendLoopbackEPKci
void __fastcall RakNet::RakPeer::SendLoopback(RakNet::RakPeer *this, const char *data, const int length)
{
  RakNet::Packet *v4; // rbx
  unsigned __int8 *v5; // rax
  __int128 v6; // xmm0
  RakNet::SystemAddress v7; // [rsp+0h] [rbp-58h] BYREF

  if ( data )
  {
    if ( length >= 0 )
    {
      RakNet::SimpleMutex::Lock(&this->packetAllocationPoolMutex);
      v4 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
             &this->packetAllocationPool,
             "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
             0x54Fu);
      RakNet::SimpleMutex::Unlock(&this->packetAllocationPoolMutex);
      RakNet::SystemAddress::SystemAddress(&v4->systemAddress);
      RakNet::RakNetGUID::RakNetGUID(&v4->guid);
      v5 = (unsigned __int8 *)rakMalloc_Ex(
                                (unsigned int)length,
                                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                                0x54Fu);
      v4->data = v5;
      v4->length = length;
      v4->bitSize = 8 * length;
      v4->deleteData = 1;
      v4->guid = stru_29F54B0;
      v4->wasGeneratedLocally = 0;
      memcpy(v5, data, length);
      v6 = *(_OWORD *)&this->ipList[0].address.addr6.sin6_family;
      *((_OWORD *)&v7.address.addr4 + 1) = *((_OWORD *)&this->ipList[0].address.addr4 + 1);
      *(_OWORD *)&v7.address.addr6.sin6_family = v6;
      RakNet::SystemAddress::operator=(&v4->systemAddress, &v7);
      v4->guid = this->myGuid;
      (*((void (__fastcall **)(RakNet::RakPeer *, RakNet::Packet *, _QWORD))this->_vptr$RakPeerInterface + 68))(
        this,
        v4,
        0);
    }
  }
}


// Address: 0xe822f0 | Name: _ZNK6RakNet7RakPeer18GetLoopbackAddressEv
RakNet::SystemAddress *__fastcall RakNet::RakPeer::GetLoopbackAddress(
        RakNet::SystemAddress *__return_ptr retstr,
        const RakNet::RakPeer *this)
{
  __int128 v2; // xmm0

  v2 = *(_OWORD *)&this->ipList[0].address.addr6.sin6_family;
  *((_OWORD *)&retstr->address.addr4 + 1) = *((_OWORD *)&this->ipList[0].address.addr4 + 1);
  *(_OWORD *)&retstr->address.addr6.sin6_family = v2;
  return retstr;
}


// Address: 0xe82310 | Name: _ZN6RakNet7RakPeer4SendEPKNS_17AbstractBitStreamE14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEbj
__int64 __fastcall RakNet::RakPeer::Send(
        RakNet::RakPeer *this,
        const RakNet::AbstractBitStream *bitStream,
        PacketPriority priority,
        PacketReliability reliability,
        int orderingChannel,
        __int64 broadcast,
        const RakNet::AddressOrGUID systemIdentifier)
{
  __int64 v10; // r14
  const RakNet::SystemAddress *v11; // rbx
  __int64 v12; // rbx
  unsigned int v13; // eax
  RakNet::BitSize_t v14; // ebx
  RakNet::AddressOrGUID v16; // [rsp-30h] [rbp-B8h]
  char v18; // [rsp+13h] [rbp-75h] BYREF
  uint32_t sendReceiptSerial; // [rsp+14h] [rbp-74h]
  bool isJoinData[4]; // [rsp+18h] [rbp-70h]
  PacketPriority v21; // [rsp+1Ch] [rbp-6Ch]
  char *data; // [rsp+20h] [rbp-68h]
  RakNet::RakNetGUID v23; // [rsp+28h] [rbp-60h] BYREF
  RakNet::SystemAddress v24; // [rsp+38h] [rbp-50h] BYREF

  LODWORD(v10) = 0;
  if ( (*((unsigned int (__fastcall **)(const RakNet::AbstractBitStream *))bitStream->_vptr$AbstractBitStream + 3))(bitStream)
    && this->remoteSystemList
    && !this->endThreads
    && (LOBYTE(systemIdentifier.rakNetGuid.g)
     || !RakNet::RakNetGUID::operator==((const RakNet::RakNetGUID *)broadcast, &stru_29F54B0)
     || !RakNet::SystemAddress::operator==((const RakNet::SystemAddress *)(broadcast + 16), &input)) )
  {
    *(_DWORD *)isJoinData = orderingChannel;
    v21 = priority;
    v10 = *(unsigned int *)&systemIdentifier.rakNetGuid.systemIndex;
    if ( *(_DWORD *)&systemIdentifier.rakNetGuid.systemIndex )
    {
      if ( LOBYTE(systemIdentifier.rakNetGuid.g) )
        goto LABEL_37;
    }
    else
    {
      v10 = (*((unsigned int (__fastcall **)(RakNet::RakPeer *))this->_vptr$RakPeerInterface + 19))(this);
      if ( LOBYTE(systemIdentifier.rakNetGuid.g) )
      {
LABEL_37:
        data = (char *)(*((__int64 (__fastcall **)(const RakNet::AbstractBitStream *))bitStream->_vptr$AbstractBitStream
                        + 2))(bitStream);
        v14 = 8
            * (*((__int64 (__fastcall **)(const RakNet::AbstractBitStream *))bitStream->_vptr$AbstractBitStream + 3))(bitStream);
        RakNet::RakNetGUID::RakNetGUID(&v23);
        RakNet::SystemAddress::SystemAddress(&v24);
        v23 = *(RakNet::RakNetGUID *)broadcast;
        RakNet::SystemAddress::operator=(&v24, (const RakNet::SystemAddress *)(broadcast + 16));
        *((_QWORD *)&v16.systemAddress.address.addr4 + 2) = bitStream->isJoinData;
        *(_QWORD *)v16.systemAddress.address.addr4.sin_zero = v10;
        *(_QWORD *)&v16.systemAddress.address.addr6.sin6_family = 0;
        *(_QWORD *)&v16.rakNetGuid.systemIndex = LOBYTE(systemIdentifier.rakNetGuid.g);
        v16.rakNetGuid.g = (uint64_t)&v23;
        RakNet::RakPeer::SendBuffered(this, data, v14, v21, reliability, isJoinData[0], v16);
        return (unsigned int)v10;
      }
    }
    if ( RakNet::RakNetGUID::operator!=((const RakNet::RakNetGUID *)broadcast, &stru_29F54B0) )
    {
      if ( !RakNet::RakNetGUID::operator==((const RakNet::RakNetGUID *)broadcast, &this->myGuid) )
        goto LABEL_37;
    }
    else
    {
      v11 = (const RakNet::SystemAddress *)(broadcast + 16);
      if ( (!RakNet::SystemAddress::operator!=(this->ipList, &input)
         || !RakNet::SystemAddress::operator==(this->ipList, v11)
         && (!RakNet::SystemAddress::operator!=(&this->ipList[1], &input)
          || !RakNet::SystemAddress::operator==(&this->ipList[1], v11)
          && (!RakNet::SystemAddress::operator!=(&this->ipList[2], &input)
           || !RakNet::SystemAddress::operator==(&this->ipList[2], v11)
           && (!RakNet::SystemAddress::operator!=(&this->ipList[3], &input)
            || !RakNet::SystemAddress::operator==(&this->ipList[3], v11)
            && (!RakNet::SystemAddress::operator!=(&this->ipList[4], &input)
             || !RakNet::SystemAddress::operator==(&this->ipList[4], v11)
             && (!RakNet::SystemAddress::operator!=(&this->ipList[5], &input)
              || !RakNet::SystemAddress::operator==(&this->ipList[5], v11)
              && (!RakNet::SystemAddress::operator!=(&this->ipList[6], &input)
               || !RakNet::SystemAddress::operator==(&this->ipList[6], v11)
               && (!RakNet::SystemAddress::operator!=(&this->ipList[7], &input)
                || !RakNet::SystemAddress::operator==(&this->ipList[7], v11)
                && (!RakNet::SystemAddress::operator!=(&this->ipList[8], &input)
                 || !RakNet::SystemAddress::operator==(&this->ipList[8], v11)
                 && (!RakNet::SystemAddress::operator!=(&this->ipList[9], &input)
                  || !RakNet::SystemAddress::operator==(&this->ipList[9], v11)))))))))))
        && !RakNet::SystemAddress::operator==(v11, &this->firstExternalID) )
      {
        goto LABEL_37;
      }
    }
    v12 = (*((__int64 (__fastcall **)(const RakNet::AbstractBitStream *))bitStream->_vptr$AbstractBitStream + 2))(bitStream);
    v13 = (*((__int64 (__fastcall **)(const RakNet::AbstractBitStream *))bitStream->_vptr$AbstractBitStream + 3))(bitStream);
    (*((void (__fastcall **)(RakNet::RakPeer *, __int64, _QWORD))this->_vptr$RakPeerInterface + 21))(this, v12, v13);
    if ( reliability >= PacketReliability::UNRELIABLE_WITH_ACK_RECEIPT )
    {
      v18 = 14;
      RakNet::SimpleMutex::Lock(&this->sendReceiptSerialMutex);
      sendReceiptSerial = this->sendReceiptSerial;
      RakNet::SimpleMutex::Unlock(&this->sendReceiptSerialMutex);
      (*((void (__fastcall **)(RakNet::RakPeer *, char *, __int64))this->_vptr$RakPeerInterface + 21))(this, &v18, 5);
    }
  }
  return (unsigned int)v10;
}


// Address: 0xe82710 | Name: _ZN6RakNet7RakPeer8SendListEPPKcPKii14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEbj
__int64 __fastcall RakNet::RakPeer::SendList(
        RakNet::RakPeer *this,
        const char **data,
        const int *lengths,
        int numParameters,
        uint32_t priority,
        PacketReliability reliability,
        char orderingChannel,
        RakNet::AddressOrGUID systemIdentifier)
{
  __int64 v8; // rbx
  RakNet::AddressOrGUID v12; // [rsp-28h] [rbp-90h]
  RakNet::RakNetGUID v13; // [rsp+8h] [rbp-60h] BYREF
  RakNet::SystemAddress v14; // [rsp+18h] [rbp-50h] BYREF

  LODWORD(v8) = 0;
  if ( data )
  {
    if ( lengths )
    {
      if ( this->remoteSystemList )
      {
        if ( numParameters )
        {
          if ( !this->endThreads )
          {
            v12.systemAddress.address.addr6.sin6_scope_id = priority;
            *(_DWORD *)&v12.systemAddress.debugPort = reliability;
            if ( LOBYTE(systemIdentifier.rakNetGuid.systemIndex)
              || !RakNet::RakNetGUID::operator==(
                    (const RakNet::RakNetGUID *)systemIdentifier.rakNetGuid.g,
                    &stru_29F54B0)
              || !RakNet::SystemAddress::operator==(
                    (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16),
                    &input) )
            {
              v8 = *(unsigned int *)&systemIdentifier.systemAddress.address.addr6.sin6_family;
              if ( !*(_DWORD *)&systemIdentifier.systemAddress.address.addr6.sin6_family )
                v8 = (*((unsigned int (__fastcall **)(RakNet::RakPeer *))this->_vptr$RakPeerInterface + 19))(this);
              RakNet::RakNetGUID::RakNetGUID(&v13);
              RakNet::SystemAddress::SystemAddress(&v14);
              v13.g = *(_QWORD *)systemIdentifier.rakNetGuid.g;
              v13.systemIndex = *(_WORD *)(systemIdentifier.rakNetGuid.g + 8);
              RakNet::SystemAddress::operator=(
                &v14,
                (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16));
              *(_QWORD *)v12.systemAddress.address.addr4.sin_zero = v8;
              *(_QWORD *)&v12.systemAddress.address.addr6.sin6_family = 0;
              *(_QWORD *)&v12.rakNetGuid.systemIndex = LOBYTE(systemIdentifier.rakNetGuid.systemIndex);
              v12.rakNetGuid.g = (uint64_t)&v13;
              RakNet::RakPeer::SendBufferedList(
                this,
                data,
                lengths,
                numParameters,
                (PacketPriority)v12.systemAddress.address.addr6.sin6_scope_id,
                *(PacketReliability *)&v12.systemAddress.debugPort,
                orderingChannel,
                v12,
                v13.g,
                *(RakNet::RakPeer::RemoteSystemStruct::ConnectMode *)&v13.systemIndex,
                *(uint32_t *)&v14.address.addr6.sin6_family);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}


// Address: 0xe82850 | Name: _ZN6RakNet7RakPeer16SendBufferedListEPPKcPKii14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEbNS0_18RemoteSystemStruct11ConnectModeEj
void __fastcall RakNet::RakPeer::SendBufferedList(
        RakNet::RakPeer *this,
        const char **data,
        const int *lengths,
        unsigned int numParameters,
        PacketPriority priority,
        PacketReliability reliability,
        __m128i a7,
        __m128i a8,
        __m128i a9,
        char orderingChannel,
        RakNet::AddressOrGUID systemIdentifier)
{
  __int64 v15; // r13
  __int64 v16; // rcx
  unsigned int v17; // ebp
  unsigned __int64 v18; // rdi
  __int64 v19; // rsi
  __m128i v20; // xmm0
  __m128i v21; // xmm1
  __m128i v22; // xmm3
  __m128i v23; // xmm4
  __m128i v24; // xmm5
  __m128i v25; // xmm6
  __m128i v26; // xmm3
  __m128i v27; // xmm0
  int v28; // edx
  __int64 v29; // rbx
  int v30; // r12d
  __int64 v31; // r13
  signed __int64 v32; // rdx
  signed __int64 v33; // rdx
  signed __int64 v34; // rdx
  RakNet::RakPeer::BufferedCommandStruct *v35; // rbx
  RakNet::RakPeer *v36; // [rsp+10h] [rbp-68h]
  char *v37; // [rsp+18h] [rbp-60h]
  __int64 v40; // [rsp+30h] [rbp-48h]
  RakNet::RakPeer::BufferedCommandStruct *input; // [rsp+40h] [rbp-38h] BYREF

  if ( (int)numParameters > 0 )
  {
    v15 = numParameters;
    if ( numParameters < 8 )
    {
      v16 = 0;
      v17 = 0;
      do
      {
LABEL_10:
        v28 = lengths[v16];
        if ( v28 < 0 )
          v28 = 0;
        v17 += v28;
        ++v16;
      }
      while ( v15 != v16 );
LABEL_13:
      if ( !v17 )
        return;
      v37 = (char *)rakMalloc_Ex(
                      v17,
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                      0x105Cu);
      if ( !v37 )
      {
        notifyOutOfMemory(
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
          4191);
        return;
      }
      v36 = this;
      v40 = v15 & 1;
      if ( numParameters == 1 )
      {
        v29 = 0;
        v30 = 0;
        if ( (v15 & 1) == 0 )
          goto LABEL_29;
      }
      else
      {
        v31 = v15 - (v15 & 1);
        v29 = 0;
        v30 = 0;
        do
        {
          v32 = lengths[v29];
          if ( v32 > 0 )
          {
            memcpy(&v37[v30], data[v29], v32);
            v30 += lengths[v29];
          }
          v33 = lengths[v29 + 1];
          if ( v33 > 0 )
          {
            memcpy(&v37[v30], data[v29 + 1], v33);
            v30 += lengths[v29 + 1];
          }
          v29 += 2;
        }
        while ( v31 != v29 );
        if ( !v40 )
        {
LABEL_29:
          if ( LOBYTE(systemIdentifier.rakNetGuid.systemIndex) )
            goto LABEL_55;
          if ( RakNet::RakNetGUID::operator!=((const RakNet::RakNetGUID *)systemIdentifier.rakNetGuid.g, &stru_29F54B0) )
          {
            if ( !RakNet::RakNetGUID::operator==(
                    (const RakNet::RakNetGUID *)systemIdentifier.rakNetGuid.g,
                    &v36->myGuid) )
            {
LABEL_55:
              RakNet::SimpleMutex::Lock(&v36->bufferedCommands.memoryPoolMutex);
              v35 = DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Allocate(
                      &v36->bufferedCommands.memoryPool,
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                      0x1072u);
              RakNet::SimpleMutex::Unlock(&v36->bufferedCommands.memoryPoolMutex);
              RakNet::RakNetGUID::RakNetGUID(&v35->systemIdentifier.rakNetGuid);
              RakNet::SystemAddress::SystemAddress(&v35->systemIdentifier.systemAddress);
              v35->data = v37;
              v35->numberOfBitsToSend = 8 * v17;
              v35->priority = priority;
              v35->reliability = reliability;
              v35->orderingChannel = orderingChannel;
              v35->systemIdentifier.rakNetGuid.g = *(_QWORD *)systemIdentifier.rakNetGuid.g;
              v35->systemIdentifier.rakNetGuid.systemIndex = *(_WORD *)(systemIdentifier.rakNetGuid.g + 8);
              RakNet::SystemAddress::operator=(
                &v35->systemIdentifier.systemAddress,
                (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16));
              v35->broadcast = systemIdentifier.rakNetGuid.systemIndex;
              v35->connectionMode = *(_DWORD *)&systemIdentifier.systemAddress.address.addr6.sin6_family;
              v35->receipt = systemIdentifier.systemAddress.address.addr6.sin6_addr.__u6_addr32[0];
              v35->isJoinData = 0;
              v35->command = BCS_SEND;
              input = v35;
              RakNet::SimpleMutex::Lock(&v36->bufferedCommands.queueMutex);
              DataStructures::Queue<RakNet::RakPeer::BufferedCommandStruct *>::Push(
                &v36->bufferedCommands.queue,
                &input,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ThreadsafeAllocatingQueue.h",
                0x30u);
              RakNet::SimpleMutex::Unlock(&v36->bufferedCommands.queueMutex);
              if ( priority == PacketPriority::IMMEDIATE_PRIORITY )
                RakNet::SignaledEvent::SetEvent(&v36->quitAndDataEvents);
              return;
            }
          }
          else if ( (!RakNet::SystemAddress::operator!=(v36->ipList, &::input)
                  || !RakNet::SystemAddress::operator==(
                        v36->ipList,
                        (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16))
                  && (!RakNet::SystemAddress::operator!=(&v36->ipList[1], &::input)
                   || !RakNet::SystemAddress::operator==(
                         &v36->ipList[1],
                         (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16))
                   && (!RakNet::SystemAddress::operator!=(&v36->ipList[2], &::input)
                    || !RakNet::SystemAddress::operator==(
                          &v36->ipList[2],
                          (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16))
                    && (!RakNet::SystemAddress::operator!=(&v36->ipList[3], &::input)
                     || !RakNet::SystemAddress::operator==(
                           &v36->ipList[3],
                           (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16))
                     && (!RakNet::SystemAddress::operator!=(&v36->ipList[4], &::input)
                      || !RakNet::SystemAddress::operator==(
                            &v36->ipList[4],
                            (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16))
                      && (!RakNet::SystemAddress::operator!=(&v36->ipList[5], &::input)
                       || !RakNet::SystemAddress::operator==(
                             &v36->ipList[5],
                             (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16))
                       && (!RakNet::SystemAddress::operator!=(&v36->ipList[6], &::input)
                        || !RakNet::SystemAddress::operator==(
                              &v36->ipList[6],
                              (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16))
                        && (!RakNet::SystemAddress::operator!=(&v36->ipList[7], &::input)
                         || !RakNet::SystemAddress::operator==(
                               &v36->ipList[7],
                               (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16))
                         && (!RakNet::SystemAddress::operator!=(&v36->ipList[8], &::input)
                          || !RakNet::SystemAddress::operator==(
                                &v36->ipList[8],
                                (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16))
                          && (!RakNet::SystemAddress::operator!=(&v36->ipList[9], &::input)
                           || !RakNet::SystemAddress::operator==(
                                 &v36->ipList[9],
                                 (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16))))))))))))
                 && !RakNet::SystemAddress::operator==(
                       (const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16),
                       &v36->firstExternalID) )
          {
            goto LABEL_55;
          }
          (*((void (__fastcall **)(RakNet::RakPeer *, char *, _QWORD, double, double, double))v36->_vptr$RakPeerInterface
           + 21))(
            v36,
            v37,
            v17,
            *(double *)a7.m128i_i64,
            *(double *)a8.m128i_i64,
            *(double *)a9.m128i_i64);
          rakFree_Ex(
            v37,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
            0x106Eu);
          return;
        }
      }
      v34 = lengths[v29];
      if ( v34 > 0 )
        memcpy(&v37[v30], data[v29], v34);
      goto LABEL_29;
    }
    v16 = numParameters & 0xFFFFFFF8;
    if ( v16 == 8 )
    {
      v20 = 0;
      v19 = 0;
      v21 = 0;
    }
    else
    {
      v18 = (((unsigned __int8)((unsigned __int64)(v16 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v16 - 8) >> 3) + 1);
      a9.m128i_i64[0] = 0;
      v19 = 0;
      v20 = 0;
      v21 = 0;
      do
      {
        v22 = _mm_loadu_si128((const __m128i *)&lengths[v19]);
        v23 = _mm_loadu_si128((const __m128i *)&lengths[v19 + 4]);
        v24 = _mm_loadu_si128((const __m128i *)&lengths[v19 + 8]);
        v25 = _mm_loadu_si128((const __m128i *)&lengths[v19 + 12]);
        v20 = _mm_add_epi32(
                _mm_and_si128(_mm_cmpgt_epi32(v24, (__m128i)0LL), v24),
                _mm_add_epi32(_mm_and_si128(_mm_cmpgt_epi32(v22, (__m128i)0LL), v22), v20));
        v21 = _mm_add_epi32(
                _mm_and_si128(_mm_cmpgt_epi32(v25, (__m128i)0LL), v25),
                _mm_add_epi32(_mm_and_si128(_mm_cmpgt_epi32(v23, (__m128i)0LL), v23), v21));
        v19 += 16;
        v18 += 2LL;
      }
      while ( v18 );
      if ( (((unsigned __int8)((unsigned __int64)(v16 - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_9:
        v27 = _mm_add_epi32(v20, v21);
        a8 = _mm_add_epi32(_mm_shuffle_epi32(v27, 78), v27);
        a7 = _mm_add_epi32(_mm_shuffle_epi32(a8, 229), a8);
        v17 = _mm_cvtsi128_si32(a7);
        if ( v16 == v15 )
          goto LABEL_13;
        goto LABEL_10;
      }
    }
    a9 = _mm_loadu_si128((const __m128i *)&lengths[v19]);
    v26 = _mm_loadu_si128((const __m128i *)&lengths[v19 + 4]);
    v21 = _mm_add_epi32(v21, _mm_and_si128(_mm_cmpgt_epi32(v26, (__m128i)0LL), v26));
    v20 = _mm_add_epi32(v20, _mm_and_si128(_mm_cmpgt_epi32(a9, (__m128i)0LL), a9));
    goto LABEL_9;
  }
}


// Address: 0xe82eb0 | Name: _ZN6RakNet7RakPeer7ReceiveEv
RakNet::Packet *__fastcall RakNet::RakPeer::Receive(RakNet::RakPeer *this)
{
  int v1; // r14d
  unsigned __int64 v3; // rbp
  RakNet::PluginInterface2 *v4; // rdi
  unsigned __int64 v5; // rbp
  RakNet::PluginInterface2 *v6; // rdi
  unsigned __int64 value; // rcx
  void **begin; // rax
  std::__deque_base<RakNet::Packet *>::size_type start; // rdx
  RakNet::RakPeer *v10; // rdi
  RakNet::Packet *v11; // r13
  unsigned int head; // eax
  unsigned int v13; // eax
  unsigned int allocation_size; // ecx
  unsigned __int8 *data; // rsi
  RakNet::Packet ***v16; // rax
  char *v17; // rsi
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  int v20; // ebp
  __int64 v21; // r14
  int v22; // eax
  __int64 v23; // rbp
  int v24; // eax
  int stepsFromLastJoin; // eax
  RakNet::SimpleMutex *p_packetReturnMutex; // [rsp+10h] [rbp-38h]

  if ( !(*((unsigned __int8 (__fastcall **)(RakNet::RakPeer *))this->_vptr$RakPeerInterface + 16))(this) )
    return 0;
  LOBYTE(v1) = this->stepsFromLastJoin >= dword_284A6A0;
  if ( this->pluginListTS.list_size )
  {
    v3 = 0;
    do
    {
      v4 = this->pluginListTS.listArray[v3];
      (*((void (__fastcall **)(RakNet::PluginInterface2 *))v4->_vptr$PluginInterface2 + 4))(v4);
      ++v3;
    }
    while ( v3 < this->pluginListTS.list_size );
  }
  if ( this->pluginListNTS.list_size )
  {
    v5 = 0;
    do
    {
      v6 = this->pluginListNTS.listArray[v5];
      (*((void (__fastcall **)(RakNet::PluginInterface2 *))v6->_vptr$PluginInterface2 + 4))(v6);
      ++v5;
    }
    while ( v5 < this->pluginListNTS.list_size );
  }
  p_packetReturnMutex = &this->packetReturnMutex;
  while ( 1 )
  {
LABEL_9:
    if ( (v1 & 1) != 0 )
    {
      value = this->ticketQ.c.__size_.__value_;
      if ( value )
      {
        begin = (void **)this->ticketQ.c.__map_.__begin_;
        start = this->ticketQ.c.__start_;
        v10 = (RakNet::RakPeer *)(start & 0x1FF);
        v11 = (RakNet::Packet *)*((_QWORD *)begin[start >> 9] + (_QWORD)v10);
        this->ticketQ.c.__size_.__value_ = value - 1;
        this->ticketQ.c.__start_ = ++start;
        if ( start >= 0x400 )
        {
          v10 = (RakNet::RakPeer *)*begin;
          operator delete(*begin);
          ++this->ticketQ.c.__map_.__begin_;
          this->ticketQ.c.__start_ -= 512LL;
        }
        goto LABEL_19;
      }
    }
    RakNet::SimpleMutex::Lock(p_packetReturnMutex);
    head = this->packetReturnQueue.head;
    if ( head == this->packetReturnQueue.tail )
      break;
    v13 = head + 1;
    allocation_size = this->packetReturnQueue.allocation_size;
    if ( v13 == allocation_size )
      v13 = 0;
    this->packetReturnQueue.head = v13;
    if ( !v13 )
      v13 = allocation_size;
    v11 = this->packetReturnQueue.array[v13 - 1];
    v10 = (RakNet::RakPeer *)&this->packetReturnMutex;
    RakNet::SimpleMutex::Unlock(p_packetReturnMutex);
    if ( !v11 )
      goto LABEL_49;
LABEL_19:
    data = v11->data;
    if ( (unsigned __int8)(*data - 21) >= 2u && *data != 0x8A )
      goto LABEL_28;
    if ( (v1 & 1) != 0 )
    {
      this->stepsFromLastJoin = 0;
      v1 = 0;
LABEL_28:
      v20 = v1;
      if ( v11->length >= 9 && *data == 27 )
      {
        v10 = this;
        RakNet::RakPeer::ShiftIncomingTimestamp(this, data + 1, &v11->systemAddress);
      }
      RakNet::RakPeer::CallPluginCallbacks(v10, &this->pluginListTS, v11);
      RakNet::RakPeer::CallPluginCallbacks(v10, &this->pluginListNTS, v11);
      if ( this->pluginListTS.list_size )
      {
        v21 = 0;
        while ( 1 )
        {
          v22 = (*((__int64 (__fastcall **)(RakNet::PluginInterface2 *, RakNet::Packet *))this->pluginListTS.listArray[v21]->_vptr$PluginInterface2
                 + 5))(
                  this->pluginListTS.listArray[v21],
                  v11);
          if ( v22 == 2 )
            break;
          if ( !v22 )
          {
            (*((void (__fastcall **)(RakNet::RakPeer *, RakNet::Packet *))this->_vptr$RakPeerInterface + 25))(this, v11);
            break;
          }
          if ( ++v21 >= (unsigned __int64)this->pluginListTS.list_size )
            goto LABEL_36;
        }
        v1 = v20;
      }
      else
      {
LABEL_36:
        v1 = v20;
        if ( v11 )
        {
          if ( !this->pluginListNTS.list_size )
            return v11;
          v23 = 0;
          while ( 1 )
          {
            v24 = (*((__int64 (__fastcall **)(RakNet::PluginInterface2 *, RakNet::Packet *))this->pluginListNTS.listArray[v23]->_vptr$PluginInterface2
                   + 5))(
                    this->pluginListNTS.listArray[v23],
                    v11);
            if ( v24 == 2 )
              break;
            if ( !v24 )
            {
              (*((void (__fastcall **)(RakNet::RakPeer *, RakNet::Packet *))this->_vptr$RakPeerInterface + 25))(
                this,
                v11);
              goto LABEL_9;
            }
            if ( ++v23 >= (unsigned __int64)this->pluginListNTS.list_size )
              return v11;
          }
        }
      }
    }
    else
    {
      v16 = this->ticketQ.c.__map_.__begin_;
      v17 = (char *)((((char *)this->ticketQ.c.__map_.__end_ - (char *)v16) << 6) - 1);
      if ( this->ticketQ.c.__map_.__end_ == v16 )
        v17 = (char *)((char *)this->ticketQ.c.__map_.__end_ - (char *)v16);
      v18 = this->ticketQ.c.__size_.__value_;
      v19 = v18 + this->ticketQ.c.__start_;
      if ( v17 == (char *)v19 )
      {
        std::deque<RakNet::Packet *>::__add_back_capacity(&this->ticketQ.c);
        v16 = this->ticketQ.c.__map_.__begin_;
        v18 = this->ticketQ.c.__size_.__value_;
        v19 = v18 + this->ticketQ.c.__start_;
      }
      v16[v19 >> 9][v19 & 0x1FF] = v11;
      this->ticketQ.c.__size_.__value_ = v18 + 1;
    }
  }
  RakNet::SimpleMutex::Unlock(p_packetReturnMutex);
LABEL_49:
  stepsFromLastJoin = this->stepsFromLastJoin;
  if ( stepsFromLastJoin < dword_284A6A0 )
    this->stepsFromLastJoin = stepsFromLastJoin + 1;
  return 0;
}


// Address: 0xe83270 | Name: _ZNK6RakNet7RakPeer22ShiftIncomingTimestampEPhRKNS_13SystemAddressE
void __fastcall RakNet::RakPeer::ShiftIncomingTimestamp(
        const RakNet::RakPeer *this,
        unsigned __int8 *data,
        const RakNet::SystemAddress *systemAddress)
{
  __int64 v4; // rbx
  __int128 v5; // xmm1
  RakNet::SystemAddress v6; // [rsp+0h] [rbp-1A8h]
  unsigned __int8 inOutByteArray[8]; // [rsp+28h] [rbp-180h] BYREF
  RakNet::SystemAddress v8; // [rsp+30h] [rbp-178h]
  RakNet::BitStream v9; // [rsp+58h] [rbp-150h] BYREF
  unsigned __int8 inByteArray[8]; // [rsp+180h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+188h] [rbp-20h]

  v11 = __readfsqword(0x28u);
  RakNet::BitStream::BitStream(&v9, data, 8u, 0);
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
      goto LABEL_6;
LABEL_3:
    RakNet::BitStream::ReadBits(&v9, inOutByteArray, 0x40u, 1);
    goto LABEL_8;
  }
  byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
  __cxa_guard_release(&byte_29F4A50);
  if ( byte_29F4A4D )
    goto LABEL_3;
LABEL_6:
  if ( RakNet::BitStream::ReadBits(&v9, inByteArray, 0x40u, 1) )
    RakNet::BitStream::ReverseBytes(inByteArray, inOutByteArray, 8u);
LABEL_8:
  v4 = *(_QWORD *)inOutByteArray;
  v5 = *((_OWORD *)&systemAddress->address.addr4 + 1);
  *(_OWORD *)&v8.address.addr6.sin6_family = *(_OWORD *)&systemAddress->address.addr6.sin6_family;
  *((_OWORD *)&v8.address.addr4 + 1) = v5;
  *((_OWORD *)&v6.address.addr4 + 1) = v5;
  *(_OWORD *)&v6.address.addr6.sin6_family = *(_OWORD *)&v8.address.addr6.sin6_family;
  *(_QWORD *)inOutByteArray = v4 - RakNet::RakPeer::GetBestClockDifferential(this, v6);
  RakNet::BitStream::SetWriteOffset(&v9, 0, 0);
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
    {
LABEL_13:
      RakNet::BitStream::ReverseBytes(inOutByteArray, inByteArray, 8u);
      RakNet::BitStream::WriteBits(&v9, inByteArray, 0x40u, 1);
      goto LABEL_14;
    }
  }
  else
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
      goto LABEL_13;
  }
  RakNet::BitStream::WriteBits(&v9, inOutByteArray, 0x40u, 1);
LABEL_14:
  RakNet::BitStream::~BitStream(&v9);
}


// Address: 0xe83470 | Name: _ZN6RakNet7RakPeer19CallPluginCallbacksERN14DataStructures4ListIPNS_16PluginInterface2EEEPNS_6PacketE
void __fastcall RakNet::RakPeer::CallPluginCallbacks(
        RakNet::RakPeer *this,
        DataStructures::List<RakNet::PluginInterface2 *> *pluginList,
        RakNet::Packet *packet)
{
  unsigned __int64 v4; // rbx
  RakNet::PluginInterface2 *v5; // rdi
  int (**v6)(void); // rax
  __int64 v7; // rdx
  RakNet::PluginInterface2 *v8; // rdi
  uint64_t g; // rdx
  int (**v10)(void); // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  RakNet::PluginInterface2 *v13; // rdi
  uint64_t v14; // rdx
  int (**v15)(void); // rax
  __int64 v16; // rcx
  __int64 v17; // r8

  if ( pluginList->list_size )
  {
    v4 = 0;
    do
    {
      switch ( *packet->data )
      {
        case 0xAu:
          v5 = pluginList->listArray[v4];
          v6 = v5->_vptr$PluginInterface2;
          v7 = 8;
          goto LABEL_20;
        case 0xBu:
          v5 = pluginList->listArray[v4];
          v6 = v5->_vptr$PluginInterface2;
          v7 = 9;
          goto LABEL_20;
        case 0xCu:
          v5 = pluginList->listArray[v4];
          v6 = v5->_vptr$PluginInterface2;
          v7 = 10;
          goto LABEL_20;
        case 0x10u:
          v8 = pluginList->listArray[v4];
          g = packet->guid.g;
          v10 = v8->_vptr$PluginInterface2;
          v11 = *(unsigned int *)&packet->guid.systemIndex;
          v12 = 0;
          goto LABEL_11;
        case 0x11u:
          v5 = pluginList->listArray[v4];
          v6 = v5->_vptr$PluginInterface2;
          v7 = 0;
          goto LABEL_20;
        case 0x12u:
          v5 = pluginList->listArray[v4];
          v6 = v5->_vptr$PluginInterface2;
          v7 = 1;
          goto LABEL_20;
        case 0x13u:
          v8 = pluginList->listArray[v4];
          g = packet->guid.g;
          v10 = v8->_vptr$PluginInterface2;
          v11 = *(unsigned int *)&packet->guid.systemIndex;
          v12 = 1;
LABEL_11:
          ((void (__fastcall *)(RakNet::PluginInterface2 *, RakNet::Packet *, uint64_t, __int64, __int64))v10[9])(
            v8,
            packet,
            g,
            v11,
            v12);
          break;
        case 0x14u:
          v5 = pluginList->listArray[v4];
          v6 = v5->_vptr$PluginInterface2;
          v7 = 2;
          goto LABEL_20;
        case 0x15u:
          v13 = pluginList->listArray[v4];
          v14 = packet->guid.g;
          v15 = v13->_vptr$PluginInterface2;
          v16 = *(unsigned int *)&packet->guid.systemIndex;
          v17 = 1;
          goto LABEL_15;
        case 0x16u:
          v13 = pluginList->listArray[v4];
          v14 = packet->guid.g;
          v15 = v13->_vptr$PluginInterface2;
          v16 = *(unsigned int *)&packet->guid.systemIndex;
          v17 = 2;
LABEL_15:
          ((void (__fastcall *)(RakNet::PluginInterface2 *, RakNet::Packet *, uint64_t, __int64, __int64))v15[8])(
            v13,
            packet,
            v14,
            v16,
            v17);
          break;
        case 0x17u:
          v5 = pluginList->listArray[v4];
          v6 = v5->_vptr$PluginInterface2;
          v7 = 4;
          goto LABEL_20;
        case 0x18u:
          v5 = pluginList->listArray[v4];
          v6 = v5->_vptr$PluginInterface2;
          v7 = 5;
          goto LABEL_20;
        case 0x19u:
          v5 = pluginList->listArray[v4];
          v6 = v5->_vptr$PluginInterface2;
          v7 = 6;
          goto LABEL_20;
        case 0x1Au:
          v5 = pluginList->listArray[v4];
          v6 = v5->_vptr$PluginInterface2;
          v7 = 7;
LABEL_20:
          ((void (__fastcall *)(RakNet::PluginInterface2 *, RakNet::Packet *, __int64))v6[10])(v5, packet, v7);
          break;
        default:
          break;
      }
      ++v4;
    }
    while ( v4 < pluginList->list_size );
  }
}


// Address: 0xe83620 | Name: _ZN6RakNet7RakPeer16DeallocatePacketEPNS_6PacketE
void __fastcall RakNet::RakPeer::DeallocatePacket(RakNet::RakPeer *this, RakNet::Packet *packet)
{
  if ( packet )
  {
    if ( packet->deleteData )
    {
      rakFree_Ex(
        packet->data,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x65Bu);
      RakNet::SimpleMutex::Lock(&this->packetAllocationPoolMutex);
      DataStructures::MemoryPool<RakNet::Packet>::Release(
        &this->packetAllocationPool,
        packet,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x65Eu);
      RakNet::SimpleMutex::Unlock(&this->packetAllocationPoolMutex);
    }
    else
    {
      rakFree_Ex(
        packet,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x663u);
    }
  }
}


// Address: 0xe836c0 | Name: _ZNK6RakNet7RakPeer23GetMaximumNumberOfPeersEv
unsigned __int16 __fastcall RakNet::RakPeer::GetMaximumNumberOfPeers(const RakNet::RakPeer *this)
{
  return this->maximumNumberOfPeers;
}


// Address: 0xe836d0 | Name: _ZN6RakNet7RakPeer15CloseConnectionENS_13AddressOrGUIDEbh14PacketPriority
void __fastcall RakNet::RakPeer::CloseConnection(
        RakNet::RakPeer *this,
        _QWORD *sendDisconnectionNotification,
        _BOOL4 orderingChannel,
        PacketPriority disconnectionNotificationPriority,
        PacketPriority a5)
{
  __int128 *v6; // r15
  RakNet::Packet *v7; // rbx
  unsigned __int8 *v8; // rax
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  __int128 v17; // xmm0
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  RakNet::SystemIndex v22; // ax
  RakNet::SystemAddress input; // [rsp+20h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+40h] [rbp-A8h]
  __int128 v25; // [rsp+50h] [rbp-98h]
  __int128 v26; // [rsp+60h] [rbp-88h]
  __int128 v27; // [rsp+70h] [rbp-78h]
  RakNet::RakNetGUID v28; // [rsp+88h] [rbp-60h] BYREF
  RakNet::SystemAddress v29; // [rsp+98h] [rbp-50h] BYREF

  RakNet::RakPeer::CloseConnectionInternal(
    this,
    (const RakNet::AddressOrGUID *)sendDisconnectionNotification,
    orderingChannel,
    0,
    disconnectionNotificationPriority,
    a5);
  if ( !orderingChannel )
  {
    RakNet::RakNetGUID::RakNetGUID(&v28);
    RakNet::SystemAddress::SystemAddress(&v29);
    v28 = *(RakNet::RakNetGUID *)sendDisconnectionNotification;
    v6 = (__int128 *)(sendDisconnectionNotification + 2);
    RakNet::SystemAddress::operator=(&v29, (const RakNet::SystemAddress *)(sendDisconnectionNotification + 2));
    if ( (*((unsigned int (__fastcall **)(RakNet::RakPeer *, RakNet::RakNetGUID *))this->_vptr$RakPeerInterface + 28))(
           this,
           &v28) == 2 )
    {
      if ( byte_2A34B40 )
        FLog::FastLog(byte_2A34B40, "Closing connection internally", 0);
      RakNet::SimpleMutex::Lock(&this->packetAllocationPoolMutex);
      v7 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
             &this->packetAllocationPool,
             "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
             0x690u);
      RakNet::SimpleMutex::Unlock(&this->packetAllocationPoolMutex);
      RakNet::SystemAddress::SystemAddress(&v7->systemAddress);
      RakNet::RakNetGUID::RakNetGUID(&v7->guid);
      v8 = (unsigned __int8 *)rakMalloc_Ex(
                                1u,
                                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                                0x690u);
      v7->data = v8;
      *(_QWORD *)&v7->length = 0x800000001LL;
      v7->deleteData = 1;
      v7->guid = stru_29F54B0;
      v7->wasGeneratedLocally = 0;
      *v8 = 22;
      LOBYTE(v9) = RakNet::RakNetGUID::operator==(
                     (const RakNet::RakNetGUID *)sendDisconnectionNotification,
                     &stru_29F54B0);
      v13 = v9;
      v14 = (__int64)sendDisconnectionNotification;
      if ( (_BYTE)v13 )
      {
        v15 = *v6;
        v27 = *((_OWORD *)sendDisconnectionNotification + 2);
        v26 = v15;
        v14 = (*((__int64 (__fastcall **)(RakNet::RakPeer *, RakNet::RakNetGUID *, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))this->_vptr$RakPeerInterface
               + 51))(
                this,
                &stru_29F54B0,
                v10,
                v13,
                v11,
                v12,
                v15,
                *((_QWORD *)&v15 + 1),
                v27,
                *((_QWORD *)&v27 + 1));
      }
      v7->guid.g = *(_QWORD *)v14;
      v7->guid.systemIndex = *(_WORD *)(v14 + 8);
      if ( RakNet::SystemAddress::operator==(
             (const RakNet::SystemAddress *)(sendDisconnectionNotification + 2),
             &::input) )
      {
        (*((void (__fastcall **)(RakNet::SystemAddress *, RakNet::RakPeer *, _QWORD, _QWORD))this->_vptr$RakPeerInterface
         + 52))(
          &input,
          this,
          *sendDisconnectionNotification,
          *((unsigned int *)sendDisconnectionNotification + 2));
      }
      else
      {
        v16 = *v6;
        *((_OWORD *)&input.address.addr4 + 1) = *((_OWORD *)sendDisconnectionNotification + 2);
        *(_OWORD *)&input.address.addr6.sin6_family = v16;
      }
      RakNet::SystemAddress::operator=(&v7->systemAddress, &input);
      v17 = *(_OWORD *)&v7->systemAddress.address.addr6.sin6_family;
      v25 = *((_OWORD *)&v7->systemAddress.address.addr4 + 1);
      v24 = v17;
      v22 = (*((__int64 (__fastcall **)(RakNet::RakPeer *, RakNet::SystemAddress *, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))this->_vptr$RakPeerInterface
             + 30))(
              this,
              &input,
              v18,
              v19,
              v20,
              v21,
              v17,
              *((_QWORD *)&v17 + 1),
              v25,
              *((_QWORD *)&v25 + 1),
              *(_QWORD *)&input.address.addr6.sin6_family,
              *(_QWORD *)input.address.addr4.sin_zero,
              *((_QWORD *)&input.address.addr4 + 2),
              *((_QWORD *)&input.address.addr4 + 3),
              v17,
              *((_QWORD *)&v17 + 1),
              v25,
              *((_QWORD *)&v25 + 1));
      v7->systemAddress.systemIndex = v22;
      v7->guid.systemIndex = v22;
      v7->wasGeneratedLocally = 1;
      *(_QWORD *)&input.address.addr6.sin6_family = v7;
      RakNet::SimpleMutex::Lock(&this->packetReturnMutex);
      DataStructures::Queue<RakNet::Packet *>::Push(
        &this->packetReturnQueue,
        (RakNet::Packet *const *)&input,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x1141u);
      RakNet::SimpleMutex::Unlock(&this->packetReturnMutex);
    }
  }
}


// Address: 0xe83950 | Name: _ZN6RakNet7RakPeer23CloseConnectionInternalERKNS_13AddressOrGUIDEbbh14PacketPriority
void __fastcall RakNet::RakPeer::CloseConnectionInternal(
        RakNet::RakPeer *this,
        const RakNet::AddressOrGUID *systemIdentifier,
        bool sendDisconnectionNotification,
        bool performImmediate,
        unsigned __int8 orderingChannel,
        PacketPriority disconnectionNotificationPriority)
{
  RakNet::SystemAddress *p_systemAddress; // rsi
  RakNet::RemoteSystemIndex *v11; // rbp
  RakNet::RakPeer::BufferedCommandStruct *v12; // rbp
  __int64 index; // rax
  __int64 v14; // r14
  __int64 v15; // rbp
  __int64 v16; // rcx
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rax
  RakNet::RakPeer::RemoteSystemStruct *v18; // rax
  RakNet::RakNetSocket **v19; // rbp
  _DWORD *v20; // rdi
  RakNet::RakNetSocket *v22; // rbx
  _DWORD **v23; // r14
  RakNet::SystemAddress sa; // [rsp+28h] [rbp-70h] BYREF
  RakNet::SystemAddress input; // [rsp+48h] [rbp-50h] BYREF

  if ( (!RakNet::RakNetGUID::operator==(&systemIdentifier->rakNetGuid, &stru_29F54B0)
     || !RakNet::SystemAddress::operator==(&systemIdentifier->systemAddress, &::input))
    && this->remoteSystemList
    && !this->endThreads )
  {
    RakNet::SystemAddress::SystemAddress(&sa);
    if ( RakNet::SystemAddress::operator!=(&systemIdentifier->systemAddress, &::input) )
    {
      p_systemAddress = &systemIdentifier->systemAddress;
    }
    else
    {
      (*((void (__fastcall **)(RakNet::SystemAddress *, RakNet::RakPeer *, uint64_t, _QWORD))this->_vptr$RakPeerInterface
       + 52))(
        &input,
        this,
        systemIdentifier->rakNetGuid.g,
        *(unsigned int *)&systemIdentifier->rakNetGuid.systemIndex);
      p_systemAddress = &input;
    }
    RakNet::SystemAddress::operator=(&sa, p_systemAddress);
    if ( RakNet::SystemAddress::operator!=(&sa, &::input) && performImmediate )
      RakNet::SystemAddress::FixForIPVersion(&sa, &this->socketList.listArray->ptr->boundAddress);
    if ( sendDisconnectionNotification )
    {
      RakNet::RakPeer::NotifyAndFlagForShutdown(
        this,
        sa,
        performImmediate,
        orderingChannel,
        disconnectionNotificationPriority,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0xFFFu);
    }
    else if ( performImmediate )
    {
      v11 = this->remoteSystemLookup[RakNet::SystemAddress::ToInteger(&sa)
                                   % (8 * (unsigned __int64)this->maximumNumberOfPeers)];
      if ( v11 )
      {
        while ( !RakNet::SystemAddress::operator==(
                   (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * v11->index + 4),
                   &sa) )
        {
          v11 = v11->next;
          if ( !v11 )
            return;
        }
        index = v11->index;
        if ( index != 0xFFFFFFFFLL )
        {
          v14 = 3296 * index;
          if ( *((_BYTE *)this->remoteSystemList + 3296 * index) )
          {
            if ( this->activeSystemListSize )
            {
              v15 = 0;
              while ( !RakNet::SystemAddress::operator==(
                         (const RakNet::SystemAddress *)((char *)this->activeSystemList[v15] + 4),
                         &sa) )
              {
                if ( ++v15 >= (unsigned __int64)this->activeSystemListSize )
                  goto LABEL_28;
              }
              v16 = this->activeSystemListSize - 1;
              this->activeSystemList[v15] = this->activeSystemList[v16];
              this->activeSystemListSize = v16;
            }
LABEL_28:
            remoteSystemList = this->remoteSystemList;
            *((_BYTE *)remoteSystemList + v14) = 0;
            *(RakNet::RakNetGUID *)((char *)remoteSystemList + v14 + 3232) = stru_29F54B0;
            RakNet::ReliabilityLayer::Reset(
              (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v14 + 392),
              0,
              *(_DWORD *)((char *)remoteSystemList + v14 + 3248),
              0);
            v18 = this->remoteSystemList;
            v19 = (RakNet::RakNetSocket **)((char *)v18 + v14 + 3256);
            v20 = *(_DWORD **)((char *)v18 + v14 + 3264);
            if ( v20 )
            {
              if ( (*v20)-- == 1 )
              {
                v22 = *v19;
                if ( !*v19
                  || (v23 = (_DWORD **)((char *)v18 + v14 + 3264),
                      RakNet::RakNetSocket::~RakNetSocket(*v19),
                      operator delete(v22),
                      (v20 = *v23) != 0) )
                {
                  operator delete(v20);
                }
              }
            }
            *(_OWORD *)v19 = 0;
          }
        }
      }
    }
    else
    {
      RakNet::SimpleMutex::Lock(&this->bufferedCommands.memoryPoolMutex);
      v12 = DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Allocate(
              &this->bufferedCommands.memoryPool,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
              0x1022u);
      RakNet::SimpleMutex::Unlock(&this->bufferedCommands.memoryPoolMutex);
      RakNet::RakNetGUID::RakNetGUID(&v12->systemIdentifier.rakNetGuid);
      RakNet::SystemAddress::SystemAddress(&v12->systemIdentifier.systemAddress);
      v12->command = BCS_CLOSE_CONNECTION;
      v12->systemIdentifier.rakNetGuid = stru_29F54B0;
      RakNet::SystemAddress::operator=(&v12->systemIdentifier.systemAddress, &sa);
      v12->data = 0;
      v12->orderingChannel = orderingChannel;
      v12->priority = disconnectionNotificationPriority;
      *(_QWORD *)&input.address.addr6.sin6_family = v12;
      RakNet::SimpleMutex::Lock(&this->bufferedCommands.queueMutex);
      DataStructures::Queue<RakNet::RakPeer::BufferedCommandStruct *>::Push(
        &this->bufferedCommands.queue,
        (RakNet::RakPeer::BufferedCommandStruct *const *)&input,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ThreadsafeAllocatingQueue.h",
        0x30u);
      RakNet::SimpleMutex::Unlock(&this->bufferedCommands.queueMutex);
    }
  }
}


// Address: 0xe83cf0 | Name: _ZN6RakNet7RakPeer23CancelConnectionAttemptENS_13SystemAddressE
void __fastcall RakNet::RakPeer::CancelConnectionAttempt(RakNet::RakPeer *this, RakNet::SystemAddress target)
{
  RakNet::SimpleMutex *p_requestedConnectionQueueMutex; // r14
  int v4; // r13d
  unsigned int i; // ebp
  unsigned int head; // eax
  unsigned int tail; // edx
  bool v8; // cf
  unsigned int v9; // edx
  unsigned int allocation_size; // edx
  unsigned int v11; // ecx
  unsigned int v12; // esi
  RakNet::RakPeer::RequestedConnectionStruct *v13; // r15
  RakNet::ReferenceCounter *reference; // rdi
  RakNet::RakNetSocket *ptr; // r12
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // esi
  int v20; // edi
  int v21; // ebp
  bool j; // zf

  p_requestedConnectionQueueMutex = &this->requestedConnectionQueueMutex;
  RakNet::SimpleMutex::Lock(&this->requestedConnectionQueueMutex);
  v4 = 0;
  for ( i = 0; ; ++i )
  {
    head = this->requestedConnectionQueue.head;
    tail = this->requestedConnectionQueue.tail;
    v8 = tail < head;
    v9 = tail - head;
    if ( v8 )
      v9 = this->requestedConnectionQueue.allocation_size + this->requestedConnectionQueue.tail - head;
    if ( i >= v9 )
      break;
    allocation_size = 0;
    if ( head + i >= this->requestedConnectionQueue.allocation_size )
      allocation_size = this->requestedConnectionQueue.allocation_size;
    if ( RakNet::SystemAddress::operator==(
           *((const RakNet::SystemAddress **)&this->requestedConnectionQueue.array[i] + head - allocation_size),
           &target) )
    {
      v11 = this->requestedConnectionQueue.head;
      v12 = 0;
      if ( v11 - v4 >= this->requestedConnectionQueue.allocation_size )
        v12 = this->requestedConnectionQueue.allocation_size;
      v13 = this->requestedConnectionQueue.array[v11 - v12 - v4];
      if ( v13 )
      {
        reference = v13->socket.reference;
        if ( reference )
        {
          j = reference->refCount-- == 1;
          if ( j )
          {
            ptr = v13->socket.ptr;
            if ( !ptr
              || (RakNet::RakNetSocket::~RakNetSocket(v13->socket.ptr),
                  operator delete(ptr),
                  (reference = v13->socket.reference) != 0) )
            {
              operator delete(reference);
            }
          }
        }
        operator delete(v13);
        v11 = this->requestedConnectionQueue.head;
      }
      v16 = this->requestedConnectionQueue.tail;
      v17 = v16 - v11;
      if ( v16 != v11 )
      {
        if ( v16 < v11 )
          v17 = this->requestedConnectionQueue.allocation_size + v16 - v11;
        if ( v17 > i )
        {
          v18 = this->requestedConnectionQueue.allocation_size;
          v19 = v18;
          if ( v11 - v4 < v18 )
            v19 = 0;
          v20 = v11 - v19 - v4;
          v21 = v20 + 1;
          for ( j = v4 + v18 + v19 - v11 == 1; ; j = v21 == v18 )
          {
            if ( j )
              v21 = 0;
            if ( v21 == v16 )
              break;
            this->requestedConnectionQueue.array[v20] = this->requestedConnectionQueue.array[v21];
            v20 = v21++;
          }
          if ( v16 )
            v18 = v16;
          this->requestedConnectionQueue.tail = v18 - 1;
        }
      }
      break;
    }
    --v4;
  }
  RakNet::SimpleMutex::Unlock(p_requestedConnectionQueueMutex);
}


// Address: 0xe83e90 | Name: _ZN6RakNet7RakPeer18GetConnectionStateENS_13AddressOrGUIDE
__int64 __fastcall RakNet::RakPeer::GetConnectionState(RakNet::RakPeer *this, __int64 a2)
{
  const RakNet::SystemAddress *v3; // r15
  unsigned int i; // ebx
  unsigned int head; // eax
  unsigned int tail; // edx
  bool v7; // cf
  unsigned int v8; // edx
  unsigned int allocation_size; // edx
  __int64 result; // rax
  int IndexFromSystemAddress; // eax
  uint64_t v13; // rsi
  int v14; // edx
  const RakNet::RakNetGUID v15; // kr00_16
  int v16; // ecx
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rdx
  __int64 v18; // rcx
  int v19; // ecx
  RakNet::SystemAddress systemAddress; // [rsp+0h] [rbp-48h]

  v3 = (const RakNet::SystemAddress *)(a2 + 16);
  if ( RakNet::SystemAddress::operator!=((const RakNet::SystemAddress *)(a2 + 16), &input) )
  {
    RakNet::SimpleMutex::Lock(&this->requestedConnectionQueueMutex);
    for ( i = 0; ; ++i )
    {
      head = this->requestedConnectionQueue.head;
      tail = this->requestedConnectionQueue.tail;
      v7 = tail < head;
      v8 = tail - head;
      if ( v7 )
        v8 = this->requestedConnectionQueue.allocation_size + this->requestedConnectionQueue.tail - head;
      if ( i >= v8 )
        break;
      allocation_size = 0;
      if ( i + head >= this->requestedConnectionQueue.allocation_size )
        allocation_size = this->requestedConnectionQueue.allocation_size;
      if ( RakNet::SystemAddress::operator==(
             *((const RakNet::SystemAddress **)&this->requestedConnectionQueue.array[i] + head - allocation_size),
             v3) )
      {
        RakNet::SimpleMutex::Unlock(&this->requestedConnectionQueueMutex);
        return 0;
      }
    }
    RakNet::SimpleMutex::Unlock(&this->requestedConnectionQueueMutex);
  }
  if ( RakNet::SystemAddress::operator!=(v3, &input) )
  {
    *((_OWORD *)&systemAddress.address.addr4 + 1) = *(_OWORD *)(a2 + 32);
    *(_OWORD *)&systemAddress.address.addr6.sin6_family = *(_OWORD *)&v3->address.addr6.sin6_family;
    IndexFromSystemAddress = RakNet::RakPeer::GetIndexFromSystemAddress(this, systemAddress, 0);
  }
  else
  {
    v13 = *(_QWORD *)a2;
    v14 = *(_DWORD *)(a2 + 8);
    v15.g = v13;
    v15.systemIndex = v14;
    IndexFromSystemAddress = RakNet::RakPeer::GetIndexFromGuid(this, v15);
  }
  v16 = IndexFromSystemAddress;
  result = 6;
  if ( v16 != -1 )
  {
    remoteSystemList = this->remoteSystemList;
    v18 = 3296LL * v16;
    if ( *((_BYTE *)remoteSystemList + v18) )
    {
      v19 = *(_DWORD *)((char *)remoteSystemList + v18 + 3288) - 1;
      if ( (unsigned int)v19 <= 6 )
        return dword_499D10[v19];
    }
    else
    {
      return 5;
    }
  }
  return result;
}


// Address: 0xe83fd0 | Name: _ZNK6RakNet7RakPeer25GetIndexFromSystemAddressENS_13SystemAddressEb
__int64 __fastcall RakNet::RakPeer::GetIndexFromSystemAddress(
        const RakNet::RakPeer *this,
        bool calledFromNetworkThread,
        RakNet::SystemAddress systemAddress)
{
  RakNet::RemoteSystemIndex *v4; // rbx
  unsigned __int16 maximumNumberOfPeers; // ax
  __int64 v6; // rbp
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rdi
  __int64 v8; // rbp

  if ( RakNet::SystemAddress::operator==(&systemAddress, &input) )
    goto LABEL_22;
  if ( systemAddress.systemIndex == 0xFFFF
    || systemAddress.systemIndex >= this->maximumNumberOfPeers
    || !RakNet::SystemAddress::operator==(
          (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * systemAddress.systemIndex + 4),
          &systemAddress)
    || (LODWORD(v4) = systemAddress.systemIndex, !*((_BYTE *)this->remoteSystemList + 3296 * systemAddress.systemIndex)) )
  {
    if ( calledFromNetworkThread )
    {
      v4 = this->remoteSystemLookup[RakNet::SystemAddress::ToInteger(&systemAddress)
                                  % (8 * (unsigned __int64)this->maximumNumberOfPeers)];
      if ( !v4 )
      {
LABEL_22:
        LODWORD(v4) = -1;
        return (unsigned int)v4;
      }
      while ( !RakNet::SystemAddress::operator==(
                 (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * v4->index + 4),
                 &systemAddress) )
      {
        v4 = v4->next;
        if ( !v4 )
          goto LABEL_22;
      }
      LODWORD(v4) = v4->index;
    }
    else
    {
      maximumNumberOfPeers = this->maximumNumberOfPeers;
      if ( !maximumNumberOfPeers )
        goto LABEL_22;
      v4 = 0;
      v6 = 4;
      do
      {
        remoteSystemList = this->remoteSystemList;
        if ( *((_BYTE *)remoteSystemList + v6 - 4) )
        {
          if ( RakNet::SystemAddress::operator==(
                 (const RakNet::SystemAddress *)((char *)remoteSystemList + v6),
                 &systemAddress) )
          {
            return (unsigned int)v4;
          }
          maximumNumberOfPeers = this->maximumNumberOfPeers;
        }
        v4 = (RakNet::RemoteSystemIndex *)((char *)v4 + 1);
        v6 += 3296;
      }
      while ( (unsigned __int64)v4 < maximumNumberOfPeers );
      if ( !maximumNumberOfPeers )
        goto LABEL_22;
      v4 = 0;
      v8 = 4;
      while ( !RakNet::SystemAddress::operator==(
                 (const RakNet::SystemAddress *)((char *)this->remoteSystemList + v8),
                 &systemAddress) )
      {
        v4 = (RakNet::RemoteSystemIndex *)((char *)v4 + 1);
        v8 += 3296;
        if ( (unsigned __int64)v4 >= this->maximumNumberOfPeers )
          goto LABEL_22;
      }
    }
  }
  return (unsigned int)v4;
}


// Address: 0xe84160 | Name: _ZN6RakNet7RakPeer16GetIndexFromGuidENS_10RakNetGUIDE
__int64 __fastcall RakNet::RakPeer::GetIndexFromGuid(RakNet::RakPeer *this, RakNet::RakNetGUID guid)
{
  RakNet::SystemIndex maximumNumberOfPeers; // ax
  unsigned __int64 v4; // r12
  __int64 v5; // rbx
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rdi
  __int64 v7; // rbx
  RakNet::RakNetGUID right; // [rsp+8h] [rbp-30h] BYREF

  right = guid;
  if ( RakNet::RakNetGUID::operator==(&right, &stru_29F54B0) )
  {
LABEL_17:
    LODWORD(v4) = -1;
    return (unsigned int)v4;
  }
  if ( right.systemIndex == 0xFFFF )
    goto LABEL_6;
  maximumNumberOfPeers = this->maximumNumberOfPeers;
  if ( right.systemIndex < maximumNumberOfPeers )
  {
    if ( RakNet::RakNetGUID::operator==(
           (const RakNet::RakNetGUID *)this->remoteSystemList + 206 * right.systemIndex + 202,
           &right) )
    {
      LODWORD(v4) = right.systemIndex;
      if ( *((_BYTE *)this->remoteSystemList + 3296 * right.systemIndex) )
        return (unsigned int)v4;
    }
LABEL_6:
    maximumNumberOfPeers = this->maximumNumberOfPeers;
  }
  if ( !maximumNumberOfPeers )
    goto LABEL_17;
  v4 = 0;
  v5 = 3232;
  do
  {
    remoteSystemList = this->remoteSystemList;
    if ( *((_BYTE *)remoteSystemList + v5 - 3232) )
    {
      if ( RakNet::RakNetGUID::operator==((const RakNet::RakNetGUID *)((char *)remoteSystemList + v5), &right) )
        return (unsigned int)v4;
      maximumNumberOfPeers = this->maximumNumberOfPeers;
    }
    ++v4;
    v5 += 3296;
  }
  while ( v4 < maximumNumberOfPeers );
  if ( !maximumNumberOfPeers )
    goto LABEL_17;
  v4 = 0;
  v7 = 3232;
  while ( !RakNet::RakNetGUID::operator==((const RakNet::RakNetGUID *)((char *)this->remoteSystemList + v7), &right) )
  {
    ++v4;
    v7 += 3296;
    if ( v4 >= this->maximumNumberOfPeers )
      goto LABEL_17;
  }
  return (unsigned int)v4;
}


// Address: 0xe842a0 | Name: _ZNK6RakNet7RakPeer25GetIndexFromSystemAddressENS_13SystemAddressE
__int64 __fastcall RakNet::RakPeer::GetIndexFromSystemAddress(
        const RakNet::RakPeer *this,
        RakNet::SystemAddress systemAddress)
{
  return RakNet::RakPeer::GetIndexFromSystemAddress(this, 0, systemAddress);
}


// Address: 0xe842d0 | Name: _ZN6RakNet7RakPeer25GetSystemAddressFromIndexEi
RakNet::SystemAddress *__fastcall RakNet::RakPeer::GetSystemAddressFromIndex(
        RakNet::SystemAddress *__return_ptr retstr,
        RakNet::RakPeer *this,
        int index)
{
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rax
  __int64 v4; // rcx
  __int128 v5; // xmm0

  if ( index >= 0
    && this->maximumNumberOfPeers > index
    && (remoteSystemList = this->remoteSystemList, v4 = 3296LL * index, *((_BYTE *)remoteSystemList + v4))
    && *(_DWORD *)((char *)remoteSystemList + v4 + 3288) == 7 )
  {
    v5 = *(_OWORD *)((char *)remoteSystemList + v4 + 4);
    *((_OWORD *)&retstr->address.addr4 + 1) = *(_OWORD *)((char *)remoteSystemList + v4 + 20);
  }
  else
  {
    *((_OWORD *)&retstr->address.addr4 + 1) = *((_OWORD *)&input.address.addr4 + 1);
    v5 = *(_OWORD *)&input.address.addr6.sin6_family;
  }
  *(_OWORD *)&retstr->address.addr6.sin6_family = v5;
  return retstr;
}


// Address: 0xe84330 | Name: _ZN6RakNet7RakPeer16GetGUIDFromIndexEi
RakNet::RakNetGUID __fastcall RakNet::RakPeer::GetGUIDFromIndex(RakNet::RakPeer *this, int index)
{
  RakNet::SystemIndex *p_systemIndex; // rcx
  RakNet::RakNetGUID *v3; // rax
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rdx
  __int64 v5; // rsi
  RakNet::RakNetGUID result; // 0:rax.10

  p_systemIndex = &stru_29F54B0.systemIndex;
  v3 = &stru_29F54B0;
  if ( index >= 0 && this->maximumNumberOfPeers > index )
  {
    remoteSystemList = this->remoteSystemList;
    v5 = 3296LL * index;
    if ( *((_BYTE *)remoteSystemList + v5) )
    {
      if ( *(_DWORD *)((char *)remoteSystemList + v5 + 3288) == 7 )
      {
        v3 = (RakNet::RakNetGUID *)((char *)remoteSystemList + v5 + 3232);
        p_systemIndex = (RakNet::SystemIndex *)((char *)remoteSystemList + v5 + 3240);
      }
    }
  }
  result.systemIndex = *p_systemIndex;
  result.g = v3->g;
  return result;
}


// Address: 0xe84390 | Name: _ZNK6RakNet7RakPeer13GetSystemListERN14DataStructures4ListINS_13SystemAddressEEERNS2_INS_10RakNetGUIDEEE
void __fastcall RakNet::RakPeer::GetSystemList(
        const RakNet::RakPeer *this,
        DataStructures::List<RakNet::SystemAddress> *addresses,
        DataStructures::List<RakNet::RakNetGUID> *guids)
{
  unsigned int activeSystemListSize; // eax
  unsigned __int64 i; // rbx
  RakNet::RakPeer::RemoteSystemStruct *v7; // rsi

  if ( addresses->allocation_size )
  {
    if ( addresses->listArray )
      operator delete[](addresses->listArray);
    *addresses = 0;
  }
  if ( guids->allocation_size )
  {
    if ( guids->listArray )
      operator delete[](guids->listArray);
    *guids = 0;
  }
  if ( this->remoteSystemList )
  {
    if ( !this->endThreads )
    {
      activeSystemListSize = this->activeSystemListSize;
      if ( activeSystemListSize )
      {
        for ( i = 0; i < activeSystemListSize; ++i )
        {
          v7 = this->activeSystemList[i];
          if ( *(_BYTE *)v7 )
          {
            if ( *((_DWORD *)v7 + 822) == 7 )
            {
              DataStructures::List<RakNet::SystemAddress>::Insert(
                addresses,
                (const RakNet::SystemAddress *)((char *)v7 + 4),
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                0x73Bu);
              DataStructures::List<RakNet::RakNetGUID>::Insert(
                guids,
                (const RakNet::RakNetGUID *)this->activeSystemList[i] + 202,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                0x73Cu);
              activeSystemListSize = this->activeSystemListSize;
            }
          }
        }
      }
    }
  }
}


// Address: 0xe84480 | Name: _ZN6RakNet7RakPeer12AddToBanListEPKcj
void __fastcall RakNet::RakPeer::AddToBanList(RakNet::RakPeer *this, const char *IP_0, RakNet::TimeMS milliseconds)
{
  RakNet::TimeMS TimeMS; // eax
  RakNet::TimeMS v5; // r15d
  unsigned __int64 list_size; // rbp
  RakNet::RakPeer::BanStruct **v7; // r14
  __int64 v8; // r12
  RakNet::RakPeer::BanStruct *v9; // r13
  RakNet::RakPeer::BanStruct *v10; // r13
  char *v11; // rax
  RakNet::TimeMS v12; // r15d
  __int64 v13; // rbp
  signed int v14; // eax
  __int64 v15; // rax
  unsigned __int64 v16; // kr00_8
  size_t v17; // rdi
  RakNet::RakPeer::BanStruct **listArray; // rbx
  RakNet::TimeMS v19; // r15d
  RakNet::RakPeer::BanStruct **v20; // rdi
  __int64 v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rbp
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rsi
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int128 v37; // xmm1
  RakNet::TimeMS v38; // [rsp+4h] [rbp-44h]
  RakNet::SimpleMutex *p_banListMutex; // [rsp+8h] [rbp-40h]

  TimeMS = RakNet::GetTimeMS();
  if ( !IP_0 )
    return;
  if ( !*IP_0 )
    return;
  v5 = TimeMS;
  if ( strlen(IP_0) > 0xF )
    return;
  v38 = milliseconds;
  p_banListMutex = &this->banListMutex;
  RakNet::SimpleMutex::Lock(&this->banListMutex);
  list_size = this->banList.list_size;
  if ( !this->banList.list_size )
  {
LABEL_9:
    RakNet::SimpleMutex::Unlock(p_banListMutex);
    v10 = (RakNet::RakPeer::BanStruct *)operator new(0x10u);
    v11 = (char *)rakMalloc_Ex(
                    0x10u,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                    0x768u);
    v10->IP = v11;
    v12 = v38 + v5;
    if ( !v38 )
      v12 = 0;
    v10->timeout = v12;
    strcpy(v11, IP_0);
    RakNet::SimpleMutex::Lock(p_banListMutex);
    v13 = this->banList.list_size;
    if ( (_DWORD)v13 != this->banList.allocation_size )
    {
      listArray = this->banList.listArray;
LABEL_47:
      listArray[(unsigned int)v13] = v10;
      this->banList.list_size = v13 + 1;
      RakNet::SimpleMutex::Unlock(p_banListMutex);
      return;
    }
    v14 = 16;
    if ( (_DWORD)v13 )
      v14 = 2 * v13;
    this->banList.allocation_size = v14;
    if ( v14 )
    {
      v16 = v14;
      v15 = 8LL * v14;
      v17 = -1;
      if ( is_mul_ok(8u, v16) )
        v17 = v15;
      listArray = (RakNet::RakPeer::BanStruct **)operator new[](v17);
    }
    else
    {
      listArray = 0;
    }
    v20 = this->banList.listArray;
    if ( !v20 )
    {
LABEL_46:
      this->banList.listArray = listArray;
      goto LABEL_47;
    }
    if ( !(_DWORD)v13 )
      goto LABEL_45;
    if ( (unsigned int)v13 <= 3 || listArray < &v20[v13] && v20 < &listArray[v13] )
    {
      v21 = 0;
LABEL_29:
      v22 = v13 + ~v21;
      if ( (((_BYTE)v13 - (_BYTE)v21) & 7) != 0 )
      {
        v23 = -(__int64)(((_BYTE)v13 - (_BYTE)v21) & 7);
        do
        {
          listArray[v21] = v20[v21];
          ++v21;
          ++v23;
        }
        while ( v23 );
      }
      if ( v22 >= 7 )
      {
        v24 = v13 - v21;
        v25 = (__int64)&listArray[v21 + 7];
        v26 = (__int64)&v20[v21 + 7];
        v27 = 0;
        do
        {
          *(_QWORD *)(v25 + 8 * v27 - 56) = *(_QWORD *)(v26 + 8 * v27 - 56);
          *(_QWORD *)(v25 + 8 * v27 - 48) = *(_QWORD *)(v26 + 8 * v27 - 48);
          *(_QWORD *)(v25 + 8 * v27 - 40) = *(_QWORD *)(v26 + 8 * v27 - 40);
          *(_QWORD *)(v25 + 8 * v27 - 32) = *(_QWORD *)(v26 + 8 * v27 - 32);
          *(_QWORD *)(v25 + 8 * v27 - 24) = *(_QWORD *)(v26 + 8 * v27 - 24);
          *(_QWORD *)(v25 + 8 * v27 - 16) = *(_QWORD *)(v26 + 8 * v27 - 16);
          *(_QWORD *)(v25 + 8 * v27 - 8) = *(_QWORD *)(v26 + 8 * v27 - 8);
          *(_QWORD *)(v25 + 8 * v27) = *(_QWORD *)(v26 + 8 * v27);
          v27 += 8;
        }
        while ( v24 != v27 );
      }
      goto LABEL_45;
    }
    v21 = (unsigned int)v13 & 0xFFFFFFFC;
    v28 = ((unsigned __int8)((unsigned __int64)(v21 - 4) >> 2) + 1) & 3;
    if ( (unsigned __int64)(v21 - 4) >= 0xC )
    {
      v30 = v28 - (((unsigned __int64)(v21 - 4) >> 2) + 1);
      v29 = 0;
      do
      {
        v31 = *(_OWORD *)&v20[v29 + 2];
        *(_OWORD *)&listArray[v29] = *(_OWORD *)&v20[v29];
        *(_OWORD *)&listArray[v29 + 2] = v31;
        v32 = *(_OWORD *)&v20[v29 + 6];
        *(_OWORD *)&listArray[v29 + 4] = *(_OWORD *)&v20[v29 + 4];
        *(_OWORD *)&listArray[v29 + 6] = v32;
        v33 = *(_OWORD *)&v20[v29 + 10];
        *(_OWORD *)&listArray[v29 + 8] = *(_OWORD *)&v20[v29 + 8];
        *(_OWORD *)&listArray[v29 + 10] = v33;
        v34 = *(_OWORD *)&v20[v29 + 14];
        *(_OWORD *)&listArray[v29 + 12] = *(_OWORD *)&v20[v29 + 12];
        *(_OWORD *)&listArray[v29 + 14] = v34;
        v29 += 16;
        v30 += 4;
      }
      while ( v30 );
      if ( (((unsigned __int8)((unsigned __int64)(v21 - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_44:
        if ( v21 != v13 )
          goto LABEL_29;
LABEL_45:
        operator delete[](v20);
        LODWORD(v13) = this->banList.list_size;
        goto LABEL_46;
      }
    }
    else
    {
      v29 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v21 - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_44;
    }
    v35 = 8 * v29 + 16;
    v36 = -v28;
    do
    {
      v37 = *(_OWORD *)((char *)v20 + v35);
      *(_OWORD *)((char *)listArray + v35 - 16) = *(_OWORD *)((char *)v20 + v35 - 16);
      *(_OWORD *)((char *)listArray + v35) = v37;
      v35 += 32;
      ++v36;
    }
    while ( v36 );
    goto LABEL_44;
  }
  v7 = this->banList.listArray;
  v8 = 0;
  while ( 1 )
  {
    v9 = v7[v8];
    if ( !strcmp(IP_0, v9->IP) )
      break;
    if ( ++v8 >= list_size )
      goto LABEL_9;
  }
  v19 = v38 + v5;
  if ( !v38 )
    v19 = 0;
  v9->timeout = v19;
  RakNet::SimpleMutex::Unlock(p_banListMutex);
}


// Address: 0xe847f0 | Name: _ZN6RakNet7RakPeer17RemoveFromBanListEPKc
void __fastcall RakNet::RakPeer::RemoveFromBanList(RakNet::RakPeer *this, const char *IP_0)
{
  unsigned __int64 list_size; // r13
  RakNet::RakPeer::BanStruct **listArray; // rbp
  __int64 v4; // r15
  const char **p_IP; // rbx
  __int64 v6; // r13
  RakNet::SimpleMutex *p_banListMutex; // [rsp+0h] [rbp-38h]

  if ( IP_0 && *IP_0 && strlen(IP_0) <= 0xF )
  {
    p_banListMutex = &this->banListMutex;
    RakNet::SimpleMutex::Lock(&this->banListMutex);
    list_size = this->banList.list_size;
    if ( this->banList.list_size )
    {
      listArray = this->banList.listArray;
      v4 = 0;
      while ( 1 )
      {
        p_IP = (const char **)&listArray[v4]->IP;
        if ( !strcmp(IP_0, *p_IP) )
          break;
        if ( ++v4 >= list_size )
          goto LABEL_9;
      }
      v6 = (unsigned int)(list_size - 1);
      listArray[v4] = listArray[v6];
      this->banList.list_size = v6;
      RakNet::SimpleMutex::Unlock(p_banListMutex);
      if ( p_IP )
      {
        rakFree_Ex(
          (void *)*p_IP,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
          0x797u);
        operator delete(p_IP);
      }
    }
    else
    {
LABEL_9:
      RakNet::SimpleMutex::Unlock(p_banListMutex);
    }
  }
}


// Address: 0xe848e0 | Name: _ZN6RakNet7RakPeer12ClearBanListEv
void __fastcall RakNet::RakPeer::ClearBanList(RakNet::RakPeer *this)
{
  RakNet::SimpleMutex *p_banListMutex; // r14
  DataStructures::List<RakNet::RakPeer::BanStruct *> *p_banList; // r13
  unsigned __int64 v4; // rbx
  RakNet::RakPeer::BanStruct *v5; // rdi

  p_banListMutex = &this->banListMutex;
  RakNet::SimpleMutex::Lock(&this->banListMutex);
  p_banList = &this->banList;
  if ( this->banList.list_size )
  {
    v4 = 0;
    do
    {
      rakFree_Ex(
        p_banList->listArray[v4]->IP,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x7A9u);
      v5 = p_banList->listArray[v4];
      if ( v5 )
        operator delete(v5);
      ++v4;
    }
    while ( v4 < this->banList.list_size );
  }
  if ( this->banList.allocation_size )
  {
    if ( p_banList->listArray )
      operator delete[](p_banList->listArray);
    *p_banList = 0;
  }
  RakNet::SimpleMutex::Unlock(p_banListMutex);
}


// Address: 0xe84990 | Name: _ZN6RakNet7RakPeer29SetLimitIPConnectionFrequencyEb
void __fastcall RakNet::RakPeer::SetLimitIPConnectionFrequency(RakNet::RakPeer *this, bool b)
{
  this->limitConnectionFrequencyFromTheSameIP = b;
}


// Address: 0xe849a0 | Name: _ZN6RakNet7RakPeer8IsBannedEPKc
bool __fastcall RakNet::RakPeer::IsBanned(RakNet::RakPeer *this, const char *IP_0)
{
  RakNet::TimeMS TimeMS; // r13d
  unsigned int list_size; // eax
  unsigned int v5; // r12d
  RakNet::RakPeer::BanStruct **listArray; // rcx
  RakNet::RakPeer::BanStruct *v7; // rbp
  RakNet::TimeMS timeout; // esi
  __int64 v9; // rax
  char v10; // al
  char v11; // bl
  unsigned int v12; // edx
  RakNet::SimpleMutex *p_banListMutex; // [rsp+0h] [rbp-38h]

  if ( !IP_0 || !*IP_0 || strlen(IP_0) > 0xF || !this->banList.list_size )
    return 0;
  TimeMS = RakNet::GetTimeMS();
  p_banListMutex = &this->banListMutex;
  RakNet::SimpleMutex::Lock(&this->banListMutex);
  list_size = this->banList.list_size;
  if ( !list_size )
  {
LABEL_19:
    RakNet::SimpleMutex::Unlock(p_banListMutex);
    return 0;
  }
  v5 = 0;
  while ( 1 )
  {
    listArray = this->banList.listArray;
    v7 = listArray[v5];
    timeout = v7->timeout;
    if ( timeout && timeout < TimeMS )
    {
      v9 = list_size - 1;
      listArray[v5] = listArray[v9];
      this->banList.list_size = v9;
      rakFree_Ex(
        v7->IP,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x7DCu);
      if ( v7 )
        operator delete(v7);
      goto LABEL_18;
    }
    v10 = *v7->IP;
    v11 = *IP_0;
    if ( v10 == *IP_0 )
      break;
LABEL_15:
    if ( v10 == 42 && v11 )
      goto LABEL_22;
    ++v5;
LABEL_18:
    list_size = this->banList.list_size;
    if ( v5 >= list_size )
      goto LABEL_19;
  }
  v12 = 1;
  while ( v10 )
  {
    v10 = v7->IP[v12];
    v11 = IP_0[v12++];
    if ( v10 != v11 )
      goto LABEL_15;
  }
LABEL_22:
  RakNet::SimpleMutex::Unlock(p_banListMutex);
  return 1;
}


// Address: 0xe84af0 | Name: _ZN6RakNet7RakPeer4PingENS_13SystemAddressE
void __fastcall RakNet::RakPeer::Ping(RakNet::RakPeer *this, RakNet::SystemAddress target)
{
  RakNet::RakPeer::PingInternal(this, target, 0, PacketReliability::UNRELIABLE);
}


// Address: 0xe84b20 | Name: _ZN6RakNet7RakPeer12PingInternalENS_13SystemAddressEb17PacketReliability
void __fastcall RakNet::RakPeer::PingInternal(
        RakNet::RakPeer *this,
        bool performImmediate,
        PacketReliability reliability,
        RakNet::SystemAddress target)
{
  unsigned __int8 *data; // r13
  RakNet::BitSize_t numberOfBitsUsed; // ebp
  RakNet::AddressOrGUID v7; // [rsp-30h] [rbp-208h]
  bool v8; // [rsp+0h] [rbp-1D8h]
  bool useCallerDataAllocation[8]; // [rsp+8h] [rbp-1D0h] BYREF
  RakNet::RakNetGUID v10; // [rsp+10h] [rbp-1C8h] BYREF
  RakNet::SystemAddress v11; // [rsp+20h] [rbp-1B8h] BYREF
  RakNet::RakNetGUID v12; // [rsp+40h] [rbp-198h] BYREF
  RakNet::SystemAddress v13; // [rsp+50h] [rbp-188h] BYREF
  RakNet::BitStream v14; // [rsp+70h] [rbp-168h] BYREF
  unsigned __int8 inByteArray[8]; // [rsp+198h] [rbp-40h] BYREF
  unsigned __int64 v16; // [rsp+1A0h] [rbp-38h]

  v16 = __readfsqword(0x28u);
  if ( !(*((unsigned __int8 (__fastcall **)(RakNet::RakPeer *))this->_vptr$RakPeerInterface + 16))(this) )
    return;
  RakNet::BitStream::BitStream(&v14, 9u);
  inByteArray[0] = 0;
  RakNet::BitStream::WriteBits(&v14, inByteArray, 8u, 1);
  *(_QWORD *)useCallerDataAllocation = RakNet::GetTime();
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
    {
LABEL_7:
      RakNet::BitStream::ReverseBytes((unsigned __int8 *)useCallerDataAllocation, inByteArray, 8u);
      RakNet::BitStream::WriteBits(&v14, inByteArray, 0x40u, 1);
      goto LABEL_8;
    }
  }
  else
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
      goto LABEL_7;
  }
  RakNet::BitStream::WriteBits(&v14, (const unsigned __int8 *)useCallerDataAllocation, 0x40u, 1);
LABEL_8:
  if ( performImmediate )
  {
    data = v14.data;
    numberOfBitsUsed = v14.numberOfBitsUsed;
    RakNet::RakNetGUID::RakNetGUID(&v12);
    RakNet::SystemAddress::SystemAddress(&v13);
    v12 = stru_29F54B0;
    RakNet::SystemAddress::operator=(&v13, &target);
    *((_QWORD *)&v7.systemAddress.address.addr4 + 3) = 0;
    *(_OWORD *)v7.systemAddress.address.addr4.sin_zero = RakNet::GetTimeUS();
    *(_OWORD *)&v7.rakNetGuid.systemIndex = 0u;
    v7.rakNetGuid.g = (uint64_t)&v12;
    RakNet::RakPeer::SendImmediate(
      this,
      (char *)data,
      numberOfBitsUsed,
      PacketPriority::IMMEDIATE_PRIORITY,
      reliability,
      0,
      v7,
      v8,
      useCallerDataAllocation[0],
      v10.g,
      *(uint32_t *)&v10.systemIndex,
      v11.address.addr6.sin6_family);
  }
  else
  {
    RakNet::RakNetGUID::RakNetGUID(&v10);
    RakNet::SystemAddress::SystemAddress(&v11);
    v10 = stru_29F54B0;
    RakNet::SystemAddress::operator=(&v11, &target);
    (*((void (__fastcall **)(RakNet::RakPeer *, RakNet::BitStream *, _QWORD, _QWORD, _QWORD, RakNet::RakNetGUID *, _QWORD, _QWORD))this->_vptr$RakPeerInterface
     + 22))(
      this,
      &v14,
      0,
      (unsigned int)reliability,
      0,
      &v10,
      0,
      0);
  }
  RakNet::BitStream::~BitStream(&v14);
}


// Address: 0xe84d80 | Name: _ZN6RakNet7RakPeer4PingEPKctbj
bool __fastcall RakNet::RakPeer::Ping(
        RakNet::RakPeer *this,
        const char *host,
        unsigned __int16 remotePort,
        bool onlyReplyOnAcceptingConnections,
        unsigned int connectionSocketIndex)
{
  unsigned int list_size; // eax
  unsigned int v11; // ebp
  unsigned int v12; // ecx
  __int64 v13; // r12
  unsigned __int8 IPVersion; // al
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int64 v18; // rbp
  RakNet::PluginInterface2 *v19; // rdi
  unsigned __int8 v20[8]; // [rsp+28h] [rbp-1A0h] BYREF
  RakNet::SystemAddress v21; // [rsp+30h] [rbp-198h]
  RakNet::SystemAddress inByteArray; // [rsp+50h] [rbp-178h] BYREF
  RakNet::BitStream v23; // [rsp+70h] [rbp-158h] BYREF
  unsigned __int64 v24; // [rsp+198h] [rbp-30h]

  v24 = __readfsqword(0x28u);
  if ( !host )
    return 0;
  RakNet::BitStream::BitStream(&v23, 9u);
  if ( onlyReplyOnAcceptingConnections )
    LOBYTE(inByteArray.address.addr6.sin6_family) = 2;
  else
    LOBYTE(inByteArray.address.addr6.sin6_family) = 1;
  RakNet::BitStream::WriteBits(&v23, (const unsigned __int8 *)&inByteArray, 8u, 1);
  *(_QWORD *)v20 = RakNet::GetTime();
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
    {
LABEL_11:
      RakNet::BitStream::ReverseBytes(v20, (unsigned __int8 *)&inByteArray, 8u);
      RakNet::BitStream::WriteBits(&v23, (const unsigned __int8 *)&inByteArray, 0x40u, 1);
      goto LABEL_12;
    }
  }
  else
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
      goto LABEL_11;
  }
  RakNet::BitStream::WriteBits(&v23, v20, 0x40u, 1);
LABEL_12:
  RakNet::BitStream::WriteAlignedBytes(&v23, OFFLINE_MESSAGE_DATA_ID, 0x10u);
  list_size = this->socketList.list_size;
  v11 = -1;
  if ( list_size )
  {
    v12 = 0;
    while ( this->socketList.listArray[v12].ptr->userConnectionSocketIndex != connectionSocketIndex )
    {
      if ( ++v12 >= list_size )
        goto LABEL_18;
    }
    v11 = v12;
  }
LABEL_18:
  RakNet::SystemAddress::SystemAddress(&inByteArray);
  v13 = v11;
  IPVersion = RakNet::SystemAddress::GetIPVersion(&this->socketList.listArray[v13].ptr->boundAddress);
  RakNet::SystemAddress::FromStringExplicitPort(&inByteArray, host, remotePort, IPVersion);
  RakNet::SystemAddress::FixForIPVersion(&inByteArray, &this->socketList.listArray[v13].ptr->boundAddress);
  if ( this->pluginListNTS.list_size )
  {
    v18 = 0;
    do
    {
      v19 = this->pluginListNTS.listArray[v18];
      v21 = inByteArray;
      (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v19->_vptr$PluginInterface2
       + 19))(
        v19,
        v23.data,
        v23.numberOfBitsUsed,
        v15,
        v16,
        v17,
        *(_QWORD *)&inByteArray.address.addr6.sin6_family,
        *(_QWORD *)inByteArray.address.addr4.sin_zero,
        *((_QWORD *)&inByteArray.address.addr4 + 2),
        *((_QWORD *)&inByteArray.address.addr4 + 3));
      ++v18;
    }
    while ( v18 < this->pluginListNTS.list_size );
  }
  RakNet::SocketLayer::SendTo(
    this->socketList.listArray[v13].ptr->s,
    (const char *)v23.data,
    (v23.numberOfBitsUsed + 7) >> 3,
    &inByteArray,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
    2126);
  RakNet::BitStream::~BitStream(&v23);
  return 1;
}


// Address: 0xe85050 | Name: _ZN6RakNet7RakPeer14GetAveragePingENS_13AddressOrGUIDE
__int64 __fastcall RakNet::RakPeer::GetAveragePing(RakNet::RakPeer *this, __int64 a2)
{
  __int64 v2; // r13
  unsigned __int64 v3; // rbx
  int v4; // r12d
  __int64 v5; // rbp
  unsigned __int64 v6; // rbx
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // r13
  unsigned __int16 *v8; // r13
  unsigned int v9; // ecx
  unsigned int v10; // eax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  unsigned int v15; // ecx
  RakNet::SystemAddress v17; // [rsp+0h] [rbp-88h] BYREF
  RakNet::RakNetGUID v18; // [rsp+28h] [rbp-60h] BYREF
  RakNet::SystemAddress v19; // [rsp+38h] [rbp-50h] BYREF

  RakNet::RakNetGUID::RakNetGUID(&v18);
  RakNet::SystemAddress::SystemAddress(&v19);
  v18 = *(RakNet::RakNetGUID *)a2;
  RakNet::SystemAddress::operator=(&v19, (const RakNet::SystemAddress *)(a2 + 16));
  if ( !RakNet::RakNetGUID::operator!=(&v18, &stru_29F54B0) )
  {
    v17 = v19;
    if ( !RakNet::SystemAddress::operator==(&v17, &input) && this->maximumNumberOfPeers )
    {
      v4 = -1;
      v5 = 0;
      v6 = 0;
      do
      {
        if ( RakNet::SystemAddress::operator==(
               (const RakNet::SystemAddress *)((char *)this->remoteSystemList + v5 + 4),
               &v17) )
        {
          remoteSystemList = this->remoteSystemList;
          if ( *((_BYTE *)remoteSystemList + v5) )
          {
            v8 = (unsigned __int16 *)((char *)remoteSystemList + v5);
            goto LABEL_20;
          }
          if ( v4 == -1 )
            v4 = v6;
        }
        ++v6;
        v5 += 3296;
      }
      while ( v6 < this->maximumNumberOfPeers );
      if ( v4 == -1 )
        goto LABEL_19;
      v2 = 3296LL * v4;
      goto LABEL_18;
    }
LABEL_19:
    v8 = 0;
    goto LABEL_20;
  }
  *(_QWORD *)&v17.address.addr6.sin6_family = v18.g;
  v17.address.addr6.sin6_addr.__u6_addr16[0] = v18.systemIndex;
  if ( RakNet::RakNetGUID::operator==((const RakNet::RakNetGUID *)&v17, &stru_29F54B0) || !this->maximumNumberOfPeers )
    goto LABEL_19;
  v2 = 0;
  v3 = 0;
  while ( !RakNet::RakNetGUID::operator==(
             (const RakNet::RakNetGUID *)((char *)this->remoteSystemList + v2 + 3232),
             (const RakNet::RakNetGUID *)&v17) )
  {
    ++v3;
    v2 += 3296;
    if ( v3 >= this->maximumNumberOfPeers )
      goto LABEL_19;
  }
LABEL_18:
  v8 = (unsigned __int16 *)((char *)this->remoteSystemList + v2);
LABEL_20:
  v9 = -1;
  if ( v8 )
  {
    v10 = v8[1556];
    if ( v10 != 0xFFFF )
    {
      v11 = v8[1564];
      if ( v11 == 0xFFFF )
      {
        v15 = 1;
      }
      else
      {
        v10 += v11;
        v12 = v8[1572];
        if ( v12 == 0xFFFF )
        {
          v15 = 2;
        }
        else
        {
          v10 += v12;
          v13 = v8[1580];
          if ( v13 == 0xFFFF )
          {
            v15 = 3;
          }
          else
          {
            v10 += v13;
            v14 = v8[1588];
            if ( v14 == 0xFFFF )
            {
              v15 = 4;
            }
            else
            {
              v10 += v14;
              v15 = 5;
            }
          }
        }
      }
      return v10 / v15;
    }
  }
  return v9;
}


// Address: 0xe85280 | Name: _ZNK6RakNet7RakPeer15GetRemoteSystemENS_13AddressOrGUIDEbb
RakNet::RakPeer::RemoteSystemStruct *__fastcall RakNet::RakPeer::GetRemoteSystem(
        const RakNet::RakPeer *this,
        __int64 calledFromNetworkThread,
        bool onlyActive,
        bool a4)
{
  RakNet::SystemIndex v6; // cx
  __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rax
  RakNet::RakNetGUID right; // [rsp+20h] [rbp-38h] BYREF

  if ( !RakNet::RakNetGUID::operator!=((const RakNet::RakNetGUID *)calledFromNetworkThread, &stru_29F54B0) )
    return RakNet::RakPeer::GetRemoteSystemFromSystemAddress(
             this,
             *(const RakNet::SystemAddress *)(calledFromNetworkThread + 16),
             onlyActive,
             a4);
  v6 = *(_WORD *)(calledFromNetworkThread + 8);
  right.g = *(_QWORD *)calledFromNetworkThread;
  right.systemIndex = v6;
  if ( RakNet::RakNetGUID::operator==(&right, &stru_29F54B0) || !this->maximumNumberOfPeers )
    return 0;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    if ( RakNet::RakNetGUID::operator==(
           (const RakNet::RakNetGUID *)((char *)this->remoteSystemList + v7 + 3232),
           &right) )
    {
      remoteSystemList = this->remoteSystemList;
      if ( !a4 || *((_BYTE *)remoteSystemList + v7) )
        break;
    }
    ++v8;
    v7 += 3296;
    if ( v8 >= this->maximumNumberOfPeers )
      return 0;
  }
  return (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v7);
}


// Address: 0xe85370 | Name: _ZNK6RakNet7RakPeer11GetLastPingENS_13AddressOrGUIDE
__int64 __fastcall RakNet::RakPeer::GetLastPing(const RakNet::RakPeer *this, __int64 a2)
{
  __int64 v2; // r13
  unsigned __int64 v3; // rbx
  int v4; // r12d
  __int64 v5; // rbp
  unsigned __int64 v6; // rbx
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // r13
  char *v8; // r13
  __int64 v10; // rax
  bool v11; // zf
  __int64 v12; // rax
  RakNet::SystemAddress v13; // [rsp+0h] [rbp-88h] BYREF
  RakNet::RakNetGUID v14; // [rsp+28h] [rbp-60h] BYREF
  RakNet::SystemAddress v15; // [rsp+38h] [rbp-50h] BYREF

  RakNet::RakNetGUID::RakNetGUID(&v14);
  RakNet::SystemAddress::SystemAddress(&v15);
  v14 = *(RakNet::RakNetGUID *)a2;
  RakNet::SystemAddress::operator=(&v15, (const RakNet::SystemAddress *)(a2 + 16));
  if ( !RakNet::RakNetGUID::operator!=(&v14, &stru_29F54B0) )
  {
    v13 = v15;
    if ( RakNet::SystemAddress::operator==(&v13, &input) || !this->maximumNumberOfPeers )
      return 0xFFFFFFFFLL;
    v4 = -1;
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      if ( RakNet::SystemAddress::operator==(
             (const RakNet::SystemAddress *)((char *)this->remoteSystemList + v5 + 4),
             &v13) )
      {
        remoteSystemList = this->remoteSystemList;
        if ( *((_BYTE *)remoteSystemList + v5) )
        {
          v8 = (char *)remoteSystemList + v5;
          if ( v8 )
            goto LABEL_21;
          return 0xFFFFFFFFLL;
        }
        if ( v4 == -1 )
          v4 = v6;
      }
      ++v6;
      v5 += 3296;
      if ( v6 >= this->maximumNumberOfPeers )
      {
        if ( v4 == -1 )
          return 0xFFFFFFFFLL;
        v2 = 3296LL * v4;
        goto LABEL_18;
      }
    }
  }
  *(_QWORD *)&v13.address.addr6.sin6_family = v14.g;
  v13.address.addr6.sin6_addr.__u6_addr16[0] = v14.systemIndex;
  if ( RakNet::RakNetGUID::operator==((const RakNet::RakNetGUID *)&v13, &stru_29F54B0) || !this->maximumNumberOfPeers )
    return 0xFFFFFFFFLL;
  v2 = 0;
  v3 = 0;
  while ( !RakNet::RakNetGUID::operator==(
             (const RakNet::RakNetGUID *)((char *)this->remoteSystemList + v2 + 3232),
             (const RakNet::RakNetGUID *)&v13) )
  {
    ++v3;
    v2 += 3296;
    if ( v3 >= this->maximumNumberOfPeers )
      return 0xFFFFFFFFLL;
  }
LABEL_18:
  v8 = (char *)this->remoteSystemList + v2;
  if ( !v8 )
    return 0xFFFFFFFFLL;
LABEL_21:
  v10 = *((_QWORD *)v8 + 399);
  v11 = v10 == 0;
  v12 = v10 - 1;
  if ( v11 )
    v12 = 4;
  return *(unsigned __int16 *)&v8[16 * v12 + 3112];
}


// Address: 0xe85540 | Name: _ZNK6RakNet7RakPeer13GetLowestPingENS_13AddressOrGUIDE
__int64 __fastcall RakNet::RakPeer::GetLowestPing(const RakNet::RakPeer *this, __int64 a2)
{
  __int64 v2; // r13
  unsigned __int64 v3; // rbx
  int v4; // r12d
  __int64 v5; // rbp
  unsigned __int64 v6; // rbx
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // r13
  char *v8; // r13
  RakNet::SystemAddress v10; // [rsp+0h] [rbp-88h] BYREF
  RakNet::RakNetGUID v11; // [rsp+28h] [rbp-60h] BYREF
  RakNet::SystemAddress v12; // [rsp+38h] [rbp-50h] BYREF

  RakNet::RakNetGUID::RakNetGUID(&v11);
  RakNet::SystemAddress::SystemAddress(&v12);
  v11 = *(RakNet::RakNetGUID *)a2;
  RakNet::SystemAddress::operator=(&v12, (const RakNet::SystemAddress *)(a2 + 16));
  if ( !RakNet::RakNetGUID::operator!=(&v11, &stru_29F54B0) )
  {
    v10 = v12;
    if ( RakNet::SystemAddress::operator==(&v10, &input) || !this->maximumNumberOfPeers )
      return 0xFFFFFFFFLL;
    v4 = -1;
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      if ( RakNet::SystemAddress::operator==(
             (const RakNet::SystemAddress *)((char *)this->remoteSystemList + v5 + 4),
             &v10) )
      {
        remoteSystemList = this->remoteSystemList;
        if ( *((_BYTE *)remoteSystemList + v5) )
        {
          v8 = (char *)remoteSystemList + v5;
          if ( v8 )
            return *((unsigned __int16 *)v8 + 1600);
          return 0xFFFFFFFFLL;
        }
        if ( v4 == -1 )
          v4 = v6;
      }
      ++v6;
      v5 += 3296;
      if ( v6 >= this->maximumNumberOfPeers )
      {
        if ( v4 == -1 )
          return 0xFFFFFFFFLL;
        v2 = 3296LL * v4;
        goto LABEL_18;
      }
    }
  }
  *(_QWORD *)&v10.address.addr6.sin6_family = v11.g;
  v10.address.addr6.sin6_addr.__u6_addr16[0] = v11.systemIndex;
  if ( RakNet::RakNetGUID::operator==((const RakNet::RakNetGUID *)&v10, &stru_29F54B0) || !this->maximumNumberOfPeers )
    return 0xFFFFFFFFLL;
  v2 = 0;
  v3 = 0;
  while ( !RakNet::RakNetGUID::operator==(
             (const RakNet::RakNetGUID *)((char *)this->remoteSystemList + v2 + 3232),
             (const RakNet::RakNetGUID *)&v10) )
  {
    ++v3;
    v2 += 3296;
    if ( v3 >= this->maximumNumberOfPeers )
      return 0xFFFFFFFFLL;
  }
LABEL_18:
  v8 = (char *)this->remoteSystemList + v2;
  if ( v8 )
    return *((unsigned __int16 *)v8 + 1600);
  else
    return 0xFFFFFFFFLL;
}


// Address: 0xe85700 | Name: _ZN6RakNet7RakPeer17SetOccasionalPingEb
void __fastcall RakNet::RakPeer::SetOccasionalPing(RakNet::RakPeer *this, bool doPing)
{
  this->occasionalPing = doPing;
}


// Address: 0xe85710 | Name: _ZN6RakNet7RakPeer22SetOfflinePingResponseEPKcj
void __fastcall RakNet::RakPeer::SetOfflinePingResponse(
        RakNet::RakPeer *this,
        const char *data,
        const unsigned int length)
{
  RakNet::SimpleMutex::Lock(&this->rakPeerMutexes[1]);
  RakNet::BitStream::Reset(&this->offlinePingResponse);
  if ( data && length )
    RakNet::BitStream::Write(&this->offlinePingResponse, data, length);
  RakNet::SimpleMutex::Unlock(&this->rakPeerMutexes[1]);
}


// Address: 0xe85770 | Name: _ZN6RakNet7RakPeer22GetOfflinePingResponseEPPcPj
void __fastcall RakNet::RakPeer::GetOfflinePingResponse(RakNet::RakPeer *this, char **data, unsigned int *length)
{
  RakNet::SimpleMutex::Lock(&this->rakPeerMutexes[1]);
  *data = (char *)this->offlinePingResponse.data;
  *length = (this->offlinePingResponse.numberOfBitsUsed + 7) >> 3;
  RakNet::SimpleMutex::Unlock(&this->rakPeerMutexes[1]);
}


// Address: 0xe857c0 | Name: _ZNK6RakNet7RakPeer13GetInternalIDENS_13SystemAddressEi
RakNet::RakPeer *__fastcall RakNet::RakPeer::GetInternalID(
        RakNet::RakPeer *this,
        __int64 a2,
        int a3,
        RakNet::SystemAddress a4)
{
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int64 v8; // rbx
  unsigned __int64 v9; // rbp
  __int64 v10; // rax
  __int64 v12; // rax
  RakNet::SystemAddress v13[2]; // [rsp+0h] [rbp-58h] BYREF

  if ( RakNet::SystemAddress::operator==(&a4, &input) )
  {
    v5 = 32LL * a3;
    v6 = *(_OWORD *)(a2 + v5 + 1568);
    v7 = *(_OWORD *)(a2 + v5 + 1584);
  }
  else
  {
    v13[0] = a4;
    if ( RakNet::SystemAddress::operator==(v13, &input) || !*(_WORD *)(a2 + 18) )
      goto LABEL_10;
    v8 = 0;
    v9 = 0;
    while ( 1 )
    {
      if ( RakNet::SystemAddress::operator==((const RakNet::SystemAddress *)(*(_QWORD *)(a2 + 584) + v8 + 4), v13) )
      {
        v10 = *(_QWORD *)(a2 + 584);
        if ( *(_BYTE *)(v10 + v8) )
          break;
      }
      ++v9;
      v8 += 3296;
      if ( v9 >= *(unsigned __int16 *)(a2 + 18) )
        goto LABEL_10;
    }
    if ( !(v8 + v10) )
    {
LABEL_10:
      *(_OWORD *)&this->occasionalPing = *((_OWORD *)&input.address.addr4 + 1);
      v6 = *(_OWORD *)&input.address.addr6.sin6_family;
      goto LABEL_11;
    }
    v12 = 32LL * a3 + v10;
    v6 = *(_OWORD *)(v8 + v12 + 68);
    v7 = *(_OWORD *)(v8 + v12 + 84);
  }
  *(_OWORD *)&this->occasionalPing = v7;
LABEL_11:
  *(_OWORD *)&this->_vptr$RakPeerInterface = v6;
  return this;
}


// Address: 0xe858e0 | Name: _ZNK6RakNet7RakPeer32GetRemoteSystemFromSystemAddressENS_13SystemAddressEbb
RakNet::RakPeer::RemoteSystemStruct *__fastcall RakNet::RakPeer::GetRemoteSystemFromSystemAddress(
        const RakNet::RakPeer *this,
        bool calledFromNetworkThread,
        bool onlyActive,
        RakNet::SystemAddress systemAddress)
{
  __int64 v5; // rbp
  RakNet::RemoteSystemIndex *v7; // rbx
  int v8; // r12d
  __int64 v9; // rbx
  unsigned __int64 v10; // r14
  RakNet::RakPeer::RemoteSystemStruct *v11; // rbp
  __int64 index; // rax
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rbp
  bool v14; // [rsp+0h] [rbp-34h]

  if ( RakNet::SystemAddress::operator==(&systemAddress, &input) )
    return 0;
  if ( calledFromNetworkThread )
  {
    v7 = this->remoteSystemLookup[RakNet::SystemAddress::ToInteger(&systemAddress)
                                % (8 * (unsigned __int64)this->maximumNumberOfPeers)];
    v5 = 0;
    if ( !v7 )
      return (RakNet::RakPeer::RemoteSystemStruct *)v5;
    while ( !RakNet::SystemAddress::operator==(
               (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * v7->index + 4),
               &systemAddress) )
    {
      v7 = v7->next;
      if ( !v7 )
        return (RakNet::RakPeer::RemoteSystemStruct *)v5;
    }
    index = v7->index;
    if ( index != 0xFFFFFFFFLL )
    {
      remoteSystemList = this->remoteSystemList;
      if ( !onlyActive || *((_BYTE *)remoteSystemList + 3296 * index) )
        return (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + 3296 * index);
    }
    return 0;
  }
  if ( !this->maximumNumberOfPeers )
    return 0;
  v14 = onlyActive;
  v8 = -1;
  v9 = 0;
  v10 = 0;
  do
  {
    if ( RakNet::SystemAddress::operator==(
           (const RakNet::SystemAddress *)((char *)this->remoteSystemList + v9 + 4),
           &systemAddress) )
    {
      v11 = this->remoteSystemList;
      if ( *((_BYTE *)v11 + v9) )
        return (RakNet::RakPeer::RemoteSystemStruct *)((char *)v11 + v9);
      if ( v8 == -1 )
        v8 = v10;
    }
    ++v10;
    v9 += 3296;
  }
  while ( v10 < this->maximumNumberOfPeers );
  v5 = 0;
  if ( v8 != -1 && !v14 )
    return (RakNet::RakPeer::RemoteSystemStruct *)((char *)this->remoteSystemList + 3296 * v8);
  return (RakNet::RakPeer::RemoteSystemStruct *)v5;
}


// Address: 0xe85a60 | Name: _ZNK6RakNet7RakPeer13GetExternalIDENS_13SystemAddressE
RakNet::RakPeer *__fastcall RakNet::RakPeer::GetExternalID(
        RakNet::RakPeer *this,
        __int64 a2,
        RakNet::SystemAddress right)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  unsigned __int64 v6; // r13
  __int64 v7; // rbp
  __int64 v8; // rdi
  RakNet::SystemAddress v10; // [rsp+8h] [rbp-50h] BYREF

  RakNet::SystemAddress::SystemAddress(&v10);
  RakNet::SystemAddress::operator=(&v10, &input);
  if ( RakNet::SystemAddress::operator==(&right, &input) )
  {
    v4 = *(_OWORD *)(a2 + 1508);
    v5 = *(_OWORD *)(a2 + 1524);
  }
  else
  {
    if ( *(_WORD *)(a2 + 18) )
    {
      v6 = 0;
      v7 = 36;
      do
      {
        if ( RakNet::SystemAddress::operator==((const RakNet::SystemAddress *)(*(_QWORD *)(a2 + 584) + v7 - 32), &right) )
        {
          v8 = *(_QWORD *)(a2 + 584);
          if ( *(_BYTE *)(v8 + v7 - 36) )
          {
            v4 = *(_OWORD *)(v8 + v7);
            v5 = *(_OWORD *)(v8 + v7 + 16);
            goto LABEL_12;
          }
          if ( RakNet::SystemAddress::operator!=((const RakNet::SystemAddress *)(v7 + v8), &input) )
            RakNet::SystemAddress::operator=(&v10, (const RakNet::SystemAddress *)(v7 + *(_QWORD *)(a2 + 584)));
        }
        ++v6;
        v7 += 3296;
      }
      while ( v6 < *(unsigned __int16 *)(a2 + 18) );
    }
    v4 = *(_OWORD *)&v10.address.addr6.sin6_family;
    v5 = *((_OWORD *)&v10.address.addr4 + 1);
  }
LABEL_12:
  *(_OWORD *)&this->occasionalPing = v5;
  *(_OWORD *)&this->_vptr$RakPeerInterface = v4;
  return this;
}


// Address: 0xe85b60 | Name: _ZNK6RakNet7RakPeer9GetMyGUIDEv
RakNet::RakNetGUID __fastcall RakNet::RakPeer::GetMyGUID(const RakNet::RakPeer *this)
{
  RakNet::RakNetGUID result; // 0:rax.10

  *(_TBYTE *)&result.g = *(_TBYTE *)&this->myGuid.g;
  return result;
}


// Address: 0xe85b70 | Name: _ZN6RakNet7RakPeer17GetMyBoundAddressEi
RakNet::SystemAddress *__fastcall RakNet::RakPeer::GetMyBoundAddress(
        RakNet::SystemAddress *__return_ptr retstr,
        RakNet::RakPeer *this,
        const int socketIndex)
{
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int64 v7; // r12
  __int64 v8; // rbx
  __int64 v9; // rbx
  _DWORD *v10; // rdi
  void *v12; // rbp
  __int128 v14; // [rsp+0h] [rbp-38h] BYREF

  v14 = 0;
  (*((void (__fastcall **)(RakNet::RakPeer *, __int128 *))this->_vptr$RakPeerInterface + 72))(this, &v14);
  if ( DWORD2(v14) )
  {
    v5 = *(_QWORD *)(v14 + 16LL * (unsigned int)socketIndex);
    v6 = *(_OWORD *)(v5 + 8);
    *((_OWORD *)&retstr->address.addr4 + 1) = *(_OWORD *)(v5 + 24);
  }
  else
  {
    *((_OWORD *)&retstr->address.addr4 + 1) = *((_OWORD *)&input.address.addr4 + 1);
    v6 = *(_OWORD *)&input.address.addr6.sin6_family;
  }
  *(_OWORD *)&retstr->address.addr6.sin6_family = v6;
  if ( HIDWORD(v14) )
  {
    v7 = v14;
    if ( (_QWORD)v14 )
    {
      v8 = *(_QWORD *)(v14 - 8);
      if ( v8 )
      {
        v9 = 16 * v8;
        do
        {
          v10 = *(_DWORD **)(v7 + v9 - 8);
          if ( v10 )
          {
            if ( (*v10)-- == 1 )
            {
              v12 = *(void **)(v7 + v9 - 16);
              if ( !v12
                || (RakNet::RakNetSocket::~RakNetSocket(*(RakNet::RakNetSocket **)(v7 + v9 - 16)),
                    operator delete(v12),
                    (v10 = *(_DWORD **)(v7 + v9 - 8)) != 0) )
              {
                operator delete(v10);
              }
            }
          }
          v9 -= 16;
        }
        while ( v9 );
      }
      operator delete[]((void *)(v7 - 8));
    }
  }
  return retstr;
}


// Address: 0xe85cf0 | Name: _ZNK6RakNet7RakPeer24GetGuidFromSystemAddressENS_13SystemAddressE
const RakNet::RakNetGUID *__fastcall RakNet::RakPeer::GetGuidFromSystemAddress(
        const RakNet::RakPeer *this,
        RakNet::SystemAddress input)
{
  RakNet::RakNetGUID *v2; // r15
  RakNet::SystemIndex maximumNumberOfPeers; // cx
  __int64 v4; // r13
  __int64 i; // rbx

  if ( RakNet::SystemAddress::operator==(&input, &::input) )
    return &this->myGuid;
  if ( input.systemIndex != 0xFFFF )
  {
    maximumNumberOfPeers = this->maximumNumberOfPeers;
    if ( input.systemIndex >= maximumNumberOfPeers )
      goto LABEL_8;
    if ( RakNet::SystemAddress::operator==(
           (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * input.systemIndex + 4),
           &input) )
    {
      return (const RakNet::RakNetGUID *)((char *)this->remoteSystemList + 3296 * input.systemIndex + 3232);
    }
  }
  maximumNumberOfPeers = this->maximumNumberOfPeers;
LABEL_8:
  v2 = &stru_29F54B0;
  if ( maximumNumberOfPeers )
  {
    v4 = 0;
    for ( i = 3232;
          !RakNet::SystemAddress::operator==(
             (const RakNet::SystemAddress *)((char *)this->remoteSystemList + i - 3228),
             &input);
          i += 3296 )
    {
      if ( ++v4 >= (unsigned __int64)this->maximumNumberOfPeers )
        return v2;
    }
    return (const RakNet::RakNetGUID *)((char *)this->remoteSystemList + i);
  }
  return v2;
}


// Address: 0xe85df0 | Name: _ZNK6RakNet7RakPeer22GetSystemIndexFromGuidENS_10RakNetGUIDE
__int64 __fastcall RakNet::RakPeer::GetSystemIndexFromGuid(const RakNet::RakPeer *this, RakNet::RakNetGUID input)
{
  unsigned int v2; // r14d
  RakNet::SystemIndex maximumNumberOfPeers; // cx
  __int64 v4; // rbp
  __int64 i; // rbx
  RakNet::RakNetGUID v7[3]; // [rsp+0h] [rbp-38h] BYREF

  v7[0] = input;
  v2 = -1;
  if ( RakNet::RakNetGUID::operator==(v7, &stru_29F54B0) || RakNet::RakNetGUID::operator==(v7, &this->myGuid) )
    return v2;
  if ( v7[0].systemIndex != 0xFFFF )
  {
    maximumNumberOfPeers = this->maximumNumberOfPeers;
    if ( v7[0].systemIndex >= maximumNumberOfPeers )
      goto LABEL_8;
    if ( RakNet::RakNetGUID::operator==(
           (const RakNet::RakNetGUID *)this->remoteSystemList + 206 * v7[0].systemIndex + 202,
           v7) )
    {
      return v7[0].systemIndex;
    }
  }
  maximumNumberOfPeers = this->maximumNumberOfPeers;
LABEL_8:
  if ( maximumNumberOfPeers )
  {
    v4 = 0;
    for ( i = 3232;
          !RakNet::RakNetGUID::operator==((const RakNet::RakNetGUID *)((char *)this->remoteSystemList + i), v7);
          i += 3296 )
    {
      if ( ++v4 >= (unsigned __int64)this->maximumNumberOfPeers )
        return v2;
    }
    return (unsigned int)v4;
  }
  return v2;
}


// Address: 0xe85ef0 | Name: _ZNK6RakNet7RakPeer24GetSystemAddressFromGuidENS_10RakNetGUIDE
RakNet::SystemAddress *__fastcall RakNet::RakPeer::GetSystemAddressFromGuid(
        RakNet::SystemAddress *__return_ptr retstr,
        const RakNet::RakPeer *this,
        __int128 input)
{
  __int128 v3; // xmm0
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  RakNet::SystemIndex maximumNumberOfPeers; // cx
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  __int64 v12; // r13
  RakNet::RakPeer::RemoteSystemStruct *v13; // rax
  RakNet::RakNetGUID right; // [rsp+20h] [rbp-58h] BYREF
  RakNet::SystemAddress v15; // [rsp+30h] [rbp-48h]

  right.g = input;
  right.systemIndex = WORD4(input);
  if ( !RakNet::RakNetGUID::operator==(&right, &stru_29F54B0) )
  {
    if ( RakNet::RakNetGUID::operator==(&right, &this->myGuid) )
    {
      v15 = ::input;
      (*((void (__fastcall **)(RakNet::SystemAddress *, const RakNet::RakPeer *, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))this->_vptr$RakPeerInterface
       + 47))(
        retstr,
        this,
        0,
        v4,
        v5,
        v6,
        *(_QWORD *)&::input.address.addr6.sin6_family,
        *(_QWORD *)::input.address.addr4.sin_zero,
        *((_QWORD *)&::input.address.addr4 + 2),
        *((_QWORD *)&::input.address.addr4 + 3));
      return retstr;
    }
    if ( right.systemIndex != 0xFFFF )
    {
      maximumNumberOfPeers = this->maximumNumberOfPeers;
      if ( right.systemIndex >= maximumNumberOfPeers )
        goto LABEL_12;
      if ( RakNet::RakNetGUID::operator==(
             (const RakNet::RakNetGUID *)this->remoteSystemList + 206 * right.systemIndex + 202,
             &right) )
      {
        remoteSystemList = this->remoteSystemList;
        v10 = 3296LL * right.systemIndex;
        v3 = *(_OWORD *)((char *)remoteSystemList + v10 + 4);
        *((_OWORD *)&retstr->address.addr4 + 1) = *(_OWORD *)((char *)remoteSystemList + v10 + 20);
        goto LABEL_3;
      }
    }
    maximumNumberOfPeers = this->maximumNumberOfPeers;
LABEL_12:
    if ( maximumNumberOfPeers )
    {
      v11 = 0;
      v12 = 3232;
      while ( !RakNet::RakNetGUID::operator==(
                 (const RakNet::RakNetGUID *)((char *)this->remoteSystemList + v12),
                 &right) )
      {
        ++v11;
        v12 += 3296;
        if ( v11 >= this->maximumNumberOfPeers )
          goto LABEL_2;
      }
      v13 = this->remoteSystemList;
      v3 = *(_OWORD *)((char *)v13 + v12 - 3228);
      *((_OWORD *)&retstr->address.addr4 + 1) = *(_OWORD *)((char *)v13 + v12 - 3212);
      goto LABEL_3;
    }
  }
LABEL_2:
  *((_OWORD *)&retstr->address.addr4 + 1) = *((_OWORD *)&::input.address.addr4 + 1);
  v3 = *(_OWORD *)&::input.address.addr6.sin6_family;
LABEL_3:
  *(_OWORD *)&retstr->address.addr6.sin6_family = v3;
  return retstr;
}


// Address: 0xe86090 | Name: _ZNK6RakNet7RakPeer35GetClientPublicKeyFromSystemAddressENS_13SystemAddressEPc
__int64 __fastcall RakNet::RakPeer::GetClientPublicKeyFromSystemAddress(
        const RakNet::RakPeer *this,
        char *client_public_key)
{
  return 0;
}


// Address: 0xe860a0 | Name: _ZN6RakNet7RakPeer14SetTimeoutTimeEjNS_13SystemAddressE
void __fastcall RakNet::RakPeer::SetTimeoutTime(
        RakNet::RakPeer *this,
        RakNet::TimeMS timeMS,
        RakNet::SystemAddress target)
{
  unsigned __int16 maximumNumberOfPeers; // ax
  unsigned __int64 v5; // rbp
  __int64 v6; // rbx
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rdi
  __int64 v8; // rbx
  __int64 i; // rbp
  RakNet::RakPeer::RemoteSystemStruct *v10; // rdi
  RakNet::ReliabilityLayer *v11; // rdi
  RakNet::SystemAddress v12[2]; // [rsp+0h] [rbp-48h] BYREF

  if ( RakNet::SystemAddress::operator==(&target, &input) )
  {
    this->defaultTimeoutTime = timeMS;
    maximumNumberOfPeers = this->maximumNumberOfPeers;
    if ( maximumNumberOfPeers )
    {
      v5 = 0;
      v6 = 392;
      do
      {
        remoteSystemList = this->remoteSystemList;
        if ( *((_BYTE *)remoteSystemList + v6 - 392) )
        {
          RakNet::ReliabilityLayer::SetTimeoutTime(
            (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v6),
            timeMS);
          maximumNumberOfPeers = this->maximumNumberOfPeers;
        }
        ++v5;
        v6 += 3296;
      }
      while ( v5 < maximumNumberOfPeers );
    }
  }
  else
  {
    v12[0] = target;
    if ( !RakNet::SystemAddress::operator==(v12, &input) && this->maximumNumberOfPeers )
    {
      v8 = 0;
      for ( i = 392; ; i += 3296 )
      {
        if ( RakNet::SystemAddress::operator==(
               (const RakNet::SystemAddress *)((char *)this->remoteSystemList + i - 388),
               v12) )
        {
          v10 = this->remoteSystemList;
          if ( *((_BYTE *)v10 + i - 392) )
            break;
        }
        if ( ++v8 >= (unsigned __int64)this->maximumNumberOfPeers )
          return;
      }
      v11 = (RakNet::RakPeer::RemoteSystemStruct *)((char *)v10 + i);
      if ( v11 != (RakNet::ReliabilityLayer *)&inputbuff.encodingTable[22] )
        RakNet::ReliabilityLayer::SetTimeoutTime(v11, timeMS);
    }
  }
}


// Address: 0xe861e0 | Name: _ZN6RakNet7RakPeer14GetTimeoutTimeENS_13SystemAddressE
__int64 __fastcall RakNet::RakPeer::GetTimeoutTime(RakNet::RakPeer *this, RakNet::SystemAddress target)
{
  __int64 v3; // r12
  __int64 i; // rbx
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rdi
  RakNet::ReliabilityLayer *v6; // rdi
  RakNet::SystemAddress v8[2]; // [rsp+0h] [rbp-48h] BYREF

  if ( !RakNet::SystemAddress::operator==(&target, &input) )
  {
    v8[0] = target;
    if ( !RakNet::SystemAddress::operator==(v8, &input) )
    {
      if ( this->maximumNumberOfPeers )
      {
        v3 = 0;
        for ( i = 392; ; i += 3296 )
        {
          if ( RakNet::SystemAddress::operator==(
                 (const RakNet::SystemAddress *)((char *)this->remoteSystemList + i - 388),
                 v8) )
          {
            remoteSystemList = this->remoteSystemList;
            if ( *((_BYTE *)remoteSystemList + i - 392) )
              break;
          }
          if ( ++v3 >= (unsigned __int64)this->maximumNumberOfPeers )
            return this->defaultTimeoutTime;
        }
        v6 = (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + i);
        if ( v6 != (RakNet::ReliabilityLayer *)&inputbuff.encodingTable[22] )
          RakNet::ReliabilityLayer::GetTimeoutTime(v6);
      }
    }
  }
  return this->defaultTimeoutTime;
}


// Address: 0xe862c0 | Name: _ZN6RakNet7RakPeer25ResetCCWndForRemotePlayerENS_13SystemAddressE
void __fastcall RakNet::RakPeer::ResetCCWndForRemotePlayer(RakNet::RakPeer *this, RakNet::SystemAddress target)
{
  __int64 v2; // rbx
  __int64 i; // r12
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  RakNet::ReliabilityLayer *v8; // r12
  int v9; // eax

  if ( RakNet::SystemAddress::operator!=(&target, &input) && this->maximumNumberOfPeers )
  {
    v2 = 0;
    for ( i = 392;
          !RakNet::SystemAddress::operator==(
             (const RakNet::SystemAddress *)((char *)this->remoteSystemList + i - 388),
             &target);
          i += 3296 )
    {
      if ( ++v2 >= (unsigned __int64)this->maximumNumberOfPeers )
        return;
    }
    v8 = (RakNet::RakPeer::RemoteSystemStruct *)((char *)this->remoteSystemList + i);
    v9 = (*((__int64 (__fastcall **)(RakNet::RakPeer *, RakNet::SystemAddress *, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))this->_vptr$RakPeerInterface
          + 57))(
           this,
           &target,
           v4,
           v5,
           v6,
           v7,
           *(_QWORD *)&target.address.addr6.sin6_family,
           *(_QWORD *)target.address.addr4.sin_zero,
           *((_QWORD *)&target.address.addr4 + 2),
           *((_QWORD *)&target.address.addr4 + 3),
           *(_QWORD *)&target.address.addr6.sin6_family,
           *(_QWORD *)target.address.addr4.sin_zero,
           *((_QWORD *)&target.address.addr4 + 2),
           *((_QWORD *)&target.address.addr4 + 3));
    RakNet::ReliabilityLayer::ResetCCWnd(v8, v9);
  }
}


// Address: 0xe86390 | Name: _ZNK6RakNet7RakPeer10GetMTUSizeENS_13SystemAddressE
__int64 __fastcall RakNet::RakPeer::GetMTUSize(const RakNet::RakPeer *this, RakNet::SystemAddress target)
{
  unsigned __int64 v2; // r12
  __int64 v3; // rbx
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rax
  int *p_defaultMTUSize; // rax
  RakNet::SystemAddress v7[2]; // [rsp+0h] [rbp-48h] BYREF

  if ( !RakNet::SystemAddress::operator!=(&target, &input) )
    goto LABEL_8;
  v7[0] = target;
  if ( RakNet::SystemAddress::operator==(v7, &input) || !this->maximumNumberOfPeers )
    goto LABEL_8;
  v2 = 0;
  v3 = 3248;
  while ( 1 )
  {
    if ( RakNet::SystemAddress::operator==(
           (const RakNet::SystemAddress *)((char *)this->remoteSystemList + v3 - 3244),
           v7) )
    {
      remoteSystemList = this->remoteSystemList;
      if ( *((_BYTE *)remoteSystemList + v3 - 3248) )
        break;
    }
    ++v2;
    v3 += 3296;
    if ( v2 >= this->maximumNumberOfPeers )
      goto LABEL_8;
  }
  p_defaultMTUSize = (int *)((char *)remoteSystemList + v3);
  if ( p_defaultMTUSize == (int *)&inputbuff.encodingTable[200].bitLength )
LABEL_8:
    p_defaultMTUSize = &this->defaultMTUSize;
  return (unsigned int)*p_defaultMTUSize;
}


// Address: 0xe86460 | Name: _ZN6RakNet7RakPeer20GetNumberOfAddressesEv
unsigned int __fastcall RakNet::RakPeer::GetNumberOfAddresses(RakNet::RakPeer *this)
{
  RakNet::SystemAddress *ipList; // rbx
  unsigned int v2; // ebp
  bool v3; // al

  ipList = this->ipList;
  v2 = -1;
  do
  {
    v3 = RakNet::SystemAddress::operator!=(ipList, &input);
    ++v2;
    ++ipList;
  }
  while ( v3 );
  return v2;
}


// Address: 0xe864a0 | Name: _ZN6RakNet7RakPeer10GetLocalIPEj
const char *__fastcall RakNet::RakPeer::GetLocalIP(RakNet::RakPeer *this, unsigned int index)
{
  if ( !(*((unsigned __int8 (__fastcall **)(RakNet::RakPeer *))this->_vptr$RakPeerInterface + 16))(this) )
    RakNet::SocketLayer::GetMyIP(this->ipList);
  RakNet::SystemAddress::ToStringN(&this->ipList[index], 0, dest, 1025, 124);
  return dest;
}


// Address: 0xe86500 | Name: _ZN6RakNet7RakPeer9IsLocalIPEPKc
bool __fastcall RakNet::RakPeer::IsLocalIP(RakNet::RakPeer *this, const char *ip_0)
{
  int v2; // eax
  int v3; // ebp
  int v4; // r15d
  const char *v5; // rax
  bool result; // al

  if ( !ip_0 || !*ip_0 )
    return 0;
  if ( strcmp(ip_0, "127.0.0.1") && strcmp(ip_0, "localhost") && strcmp(ip_0, "::1") )
  {
    v2 = (*((__int64 (__fastcall **)(RakNet::RakPeer *))this->_vptr$RakPeerInterface + 58))(this);
    v3 = 0;
    if ( v2 > 0 )
    {
      v4 = v2;
      while ( 1 )
      {
        v5 = (const char *)(*((__int64 (__fastcall **)(RakNet::RakPeer *, _QWORD))this->_vptr$RakPeerInterface + 59))(
                             this,
                             (unsigned int)v3);
        if ( !strcmp(ip_0, v5) )
          break;
        ++v3;
        result = 0;
        if ( v3 >= v4 )
          return result;
      }
      return 1;
    }
    return 0;
  }
  return 1;
}


// Address: 0xe865b0 | Name: _ZN6RakNet7RakPeer34AllowConnectionResponseIPMigrationEb
void __fastcall RakNet::RakPeer::AllowConnectionResponseIPMigration(RakNet::RakPeer *this, bool allow)
{
  this->allowConnectionResponseIPMigration = allow;
}


// Address: 0xe865c0 | Name: _ZN6RakNet7RakPeer15AdvertiseSystemEPKctS2_ij
bool __fastcall RakNet::RakPeer::AdvertiseSystem(
        RakNet::RakPeer *this,
        const char *host,
        unsigned __int16 remotePort,
        const char *data,
        int dataLength,
        unsigned int connectionSocketIndex)
{
  char v9; // bl
  unsigned __int8 inByteArray; // [rsp+3h] [rbp-165h] BYREF
  unsigned int v12; // [rsp+4h] [rbp-164h]
  RakNet::BitStream v13; // [rsp+8h] [rbp-160h] BYREF
  unsigned __int64 v14; // [rsp+130h] [rbp-38h]

  v12 = connectionSocketIndex;
  v14 = __readfsqword(0x28u);
  RakNet::BitStream::BitStream(&v13);
  inByteArray = 29;
  RakNet::BitStream::WriteBits(&v13, &inByteArray, 8u, 1);
  RakNet::BitStream::WriteAlignedBytes(&v13, (const unsigned __int8 *)data, dataLength);
  v9 = (*((__int64 (__fastcall **)(RakNet::RakPeer *, const char *, _QWORD, unsigned __int8 *, _QWORD, _QWORD))this->_vptr$RakPeerInterface
        + 84))(
         this,
         host,
         remotePort,
         v13.data,
         (v13.numberOfBitsUsed + 7) >> 3,
         v12);
  RakNet::BitStream::~BitStream(&v13);
  return v9;
}


// Address: 0xe866b0 | Name: _ZN6RakNet7RakPeer31SetSplitMessageProgressIntervalEi
void __fastcall RakNet::RakPeer::SetSplitMessageProgressInterval(RakNet::RakPeer *this, int interval)
{
  unsigned __int64 v2; // r15
  __int64 v3; // rbx

  this->splitMessageProgressInterval = interval;
  if ( this->maximumNumberOfPeers )
  {
    RakNet::ReliabilityLayer::SetSplitMessageProgressInterval(
      (RakNet::ReliabilityLayer *)((char *)this->remoteSystemList + 392),
      interval);
    if ( this->maximumNumberOfPeers >= 2u )
    {
      v2 = 1;
      v3 = 3688;
      do
      {
        RakNet::ReliabilityLayer::SetSplitMessageProgressInterval(
          (RakNet::ReliabilityLayer *)((char *)this->remoteSystemList + v3),
          this->splitMessageProgressInterval);
        ++v2;
        v3 += 3296;
      }
      while ( v2 < this->maximumNumberOfPeers );
    }
  }
}


// Address: 0xe86730 | Name: _ZNK6RakNet7RakPeer31GetSplitMessageProgressIntervalEv
int __fastcall RakNet::RakPeer::GetSplitMessageProgressInterval(const RakNet::RakPeer *this)
{
  return this->splitMessageProgressInterval;
}


// Address: 0xe86740 | Name: _ZN6RakNet7RakPeer20SetUnreliableTimeoutEj
void __fastcall RakNet::RakPeer::SetUnreliableTimeout(RakNet::RakPeer *this, RakNet::TimeMS timeoutMS)
{
  unsigned __int64 v2; // r15
  __int64 v3; // rbx

  this->unreliableTimeout = timeoutMS;
  if ( this->maximumNumberOfPeers )
  {
    RakNet::ReliabilityLayer::SetUnreliableTimeout(
      (RakNet::ReliabilityLayer *)((char *)this->remoteSystemList + 392),
      timeoutMS);
    if ( this->maximumNumberOfPeers >= 2u )
    {
      v2 = 1;
      v3 = 3688;
      do
      {
        RakNet::ReliabilityLayer::SetUnreliableTimeout(
          (RakNet::ReliabilityLayer *)((char *)this->remoteSystemList + v3),
          this->unreliableTimeout);
        ++v2;
        v3 += 3296;
      }
      while ( v2 < this->maximumNumberOfPeers );
    }
  }
}


// Address: 0xe867c0 | Name: _ZN6RakNet7RakPeer12AttachPluginEPNS_16PluginInterface2E
void __fastcall RakNet::RakPeer::AttachPlugin(RakNet::RakPeer *this, RakNet::PluginInterface2 *plugin)
{
  unsigned int list_size; // eax
  int v5; // edx
  __int64 v6; // r12
  signed int v7; // eax
  __int64 v8; // rax
  unsigned __int64 v9; // kr00_8
  size_t v10; // rdi
  RakNet::PluginInterface2 **listArray; // r15
  unsigned int v12; // eax
  int v13; // edx
  __int64 v14; // r12
  signed int v15; // eax
  __int64 v16; // rax
  unsigned __int64 v17; // kr10_8
  size_t v18; // rdi
  RakNet::PluginInterface2 **v19; // r15
  RakNet::PluginInterface2 **v20; // rdi
  __int64 v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r12
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  RakNet::PluginInterface2 **v28; // rdi
  __int64 v29; // rax
  unsigned __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r12
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rsi
  __int128 v41; // xmm1
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int128 v47; // xmm1
  __int64 v48; // rsi
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int128 v51; // xmm1
  __int128 v52; // xmm1
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int128 v55; // xmm1

  if ( (*((unsigned __int8 (__fastcall **)(RakNet::PluginInterface2 *))plugin->_vptr$PluginInterface2 + 18))(plugin) )
  {
    list_size = this->pluginListNTS.list_size;
    if ( list_size )
    {
      v5 = 0;
      while ( this->pluginListNTS.listArray[v5] != plugin )
      {
        if ( ++v5 >= list_size )
          goto LABEL_6;
      }
      return;
    }
LABEL_6:
    RakNet::PluginInterface2::SetRakPeerInterface(plugin, this);
    (*((void (__fastcall **)(RakNet::PluginInterface2 *))plugin->_vptr$PluginInterface2 + 2))(plugin);
    v6 = this->pluginListNTS.list_size;
    if ( (_DWORD)v6 != this->pluginListNTS.allocation_size )
    {
      listArray = this->pluginListNTS.listArray;
LABEL_68:
      listArray[(unsigned int)v6] = plugin;
      this->pluginListNTS.list_size = v6 + 1;
      return;
    }
    v7 = 16;
    if ( (_DWORD)v6 )
      v7 = 2 * v6;
    this->pluginListNTS.allocation_size = v7;
    if ( v7 )
    {
      v9 = v7;
      v8 = 8LL * v7;
      v10 = -1;
      if ( is_mul_ok(8u, v9) )
        v10 = v8;
      listArray = (RakNet::PluginInterface2 **)operator new[](v10);
    }
    else
    {
      listArray = 0;
    }
    v20 = this->pluginListNTS.listArray;
    if ( !v20 )
    {
LABEL_67:
      this->pluginListNTS.listArray = listArray;
      goto LABEL_68;
    }
    if ( !(_DWORD)v6 )
      goto LABEL_66;
    if ( (unsigned int)v6 <= 3 || listArray < &v20[v6] && v20 < &listArray[v6] )
    {
      v21 = 0;
LABEL_33:
      v22 = v6 + ~v21;
      if ( (((_BYTE)v6 - (_BYTE)v21) & 7) != 0 )
      {
        v23 = -(__int64)(((_BYTE)v6 - (_BYTE)v21) & 7);
        do
        {
          listArray[v21] = v20[v21];
          ++v21;
          ++v23;
        }
        while ( v23 );
      }
      if ( v22 >= 7 )
      {
        v24 = v6 - v21;
        v25 = (__int64)&listArray[v21 + 7];
        v26 = (__int64)&v20[v21 + 7];
        v27 = 0;
        do
        {
          *(_QWORD *)(v25 + 8 * v27 - 56) = *(_QWORD *)(v26 + 8 * v27 - 56);
          *(_QWORD *)(v25 + 8 * v27 - 48) = *(_QWORD *)(v26 + 8 * v27 - 48);
          *(_QWORD *)(v25 + 8 * v27 - 40) = *(_QWORD *)(v26 + 8 * v27 - 40);
          *(_QWORD *)(v25 + 8 * v27 - 32) = *(_QWORD *)(v26 + 8 * v27 - 32);
          *(_QWORD *)(v25 + 8 * v27 - 24) = *(_QWORD *)(v26 + 8 * v27 - 24);
          *(_QWORD *)(v25 + 8 * v27 - 16) = *(_QWORD *)(v26 + 8 * v27 - 16);
          *(_QWORD *)(v25 + 8 * v27 - 8) = *(_QWORD *)(v26 + 8 * v27 - 8);
          *(_QWORD *)(v25 + 8 * v27) = *(_QWORD *)(v26 + 8 * v27);
          v27 += 8;
        }
        while ( v24 != v27 );
      }
      goto LABEL_66;
    }
    v21 = (unsigned int)v6 & 0xFFFFFFFC;
    v36 = ((unsigned __int8)((unsigned __int64)(v21 - 4) >> 2) + 1) & 3;
    if ( (unsigned __int64)(v21 - 4) >= 0xC )
    {
      v40 = v36 - (((unsigned __int64)(v21 - 4) >> 2) + 1);
      v37 = 0;
      do
      {
        v41 = *(_OWORD *)&v20[v37 + 2];
        *(_OWORD *)&listArray[v37] = *(_OWORD *)&v20[v37];
        *(_OWORD *)&listArray[v37 + 2] = v41;
        v42 = *(_OWORD *)&v20[v37 + 6];
        *(_OWORD *)&listArray[v37 + 4] = *(_OWORD *)&v20[v37 + 4];
        *(_OWORD *)&listArray[v37 + 6] = v42;
        v43 = *(_OWORD *)&v20[v37 + 10];
        *(_OWORD *)&listArray[v37 + 8] = *(_OWORD *)&v20[v37 + 8];
        *(_OWORD *)&listArray[v37 + 10] = v43;
        v44 = *(_OWORD *)&v20[v37 + 14];
        *(_OWORD *)&listArray[v37 + 12] = *(_OWORD *)&v20[v37 + 12];
        *(_OWORD *)&listArray[v37 + 14] = v44;
        v37 += 16;
        v40 += 4;
      }
      while ( v40 );
      if ( (((unsigned __int8)((unsigned __int64)(v21 - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v21 != v6 )
          goto LABEL_33;
LABEL_66:
        operator delete[](v20);
        LODWORD(v6) = this->pluginListNTS.list_size;
        goto LABEL_67;
      }
    }
    else
    {
      v37 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v21 - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    v45 = 8 * v37 + 16;
    v46 = -v36;
    do
    {
      v47 = *(_OWORD *)((char *)v20 + v45);
      *(_OWORD *)((char *)listArray + v45 - 16) = *(_OWORD *)((char *)v20 + v45 - 16);
      *(_OWORD *)((char *)listArray + v45) = v47;
      v45 += 32;
      ++v46;
    }
    while ( v46 );
    goto LABEL_65;
  }
  v12 = this->pluginListTS.list_size;
  if ( !v12 )
  {
LABEL_17:
    RakNet::PluginInterface2::SetRakPeerInterface(plugin, this);
    (*((void (__fastcall **)(RakNet::PluginInterface2 *))plugin->_vptr$PluginInterface2 + 2))(plugin);
    v14 = this->pluginListTS.list_size;
    if ( (_DWORD)v14 != this->pluginListTS.allocation_size )
    {
      v19 = this->pluginListTS.listArray;
LABEL_77:
      v19[(unsigned int)v14] = plugin;
      this->pluginListTS.list_size = v14 + 1;
      return;
    }
    v15 = 16;
    if ( (_DWORD)v14 )
      v15 = 2 * v14;
    this->pluginListTS.allocation_size = v15;
    if ( v15 )
    {
      v17 = v15;
      v16 = 8LL * v15;
      v18 = -1;
      if ( is_mul_ok(8u, v17) )
        v18 = v16;
      v19 = (RakNet::PluginInterface2 **)operator new[](v18);
    }
    else
    {
      v19 = 0;
    }
    v28 = this->pluginListTS.listArray;
    if ( !v28 )
    {
LABEL_76:
      this->pluginListTS.listArray = v19;
      goto LABEL_77;
    }
    if ( !(_DWORD)v14 )
      goto LABEL_75;
    if ( (unsigned int)v14 <= 3 || v19 < &v28[v14] && v28 < &v19[v14] )
    {
      v29 = 0;
LABEL_47:
      v30 = v14 + ~v29;
      if ( (((_BYTE)v14 - (_BYTE)v29) & 7) != 0 )
      {
        v31 = -(__int64)(((_BYTE)v14 - (_BYTE)v29) & 7);
        do
        {
          v19[v29] = v28[v29];
          ++v29;
          ++v31;
        }
        while ( v31 );
      }
      if ( v30 >= 7 )
      {
        v32 = v14 - v29;
        v33 = (__int64)&v19[v29 + 7];
        v34 = (__int64)&v28[v29 + 7];
        v35 = 0;
        do
        {
          *(_QWORD *)(v33 + 8 * v35 - 56) = *(_QWORD *)(v34 + 8 * v35 - 56);
          *(_QWORD *)(v33 + 8 * v35 - 48) = *(_QWORD *)(v34 + 8 * v35 - 48);
          *(_QWORD *)(v33 + 8 * v35 - 40) = *(_QWORD *)(v34 + 8 * v35 - 40);
          *(_QWORD *)(v33 + 8 * v35 - 32) = *(_QWORD *)(v34 + 8 * v35 - 32);
          *(_QWORD *)(v33 + 8 * v35 - 24) = *(_QWORD *)(v34 + 8 * v35 - 24);
          *(_QWORD *)(v33 + 8 * v35 - 16) = *(_QWORD *)(v34 + 8 * v35 - 16);
          *(_QWORD *)(v33 + 8 * v35 - 8) = *(_QWORD *)(v34 + 8 * v35 - 8);
          *(_QWORD *)(v33 + 8 * v35) = *(_QWORD *)(v34 + 8 * v35);
          v35 += 8;
        }
        while ( v32 != v35 );
      }
      goto LABEL_75;
    }
    v29 = (unsigned int)v14 & 0xFFFFFFFC;
    v38 = ((unsigned __int8)((unsigned __int64)(v29 - 4) >> 2) + 1) & 3;
    if ( (unsigned __int64)(v29 - 4) >= 0xC )
    {
      v48 = v38 - (((unsigned __int64)(v29 - 4) >> 2) + 1);
      v39 = 0;
      do
      {
        v49 = *(_OWORD *)&v28[v39 + 2];
        *(_OWORD *)&v19[v39] = *(_OWORD *)&v28[v39];
        *(_OWORD *)&v19[v39 + 2] = v49;
        v50 = *(_OWORD *)&v28[v39 + 6];
        *(_OWORD *)&v19[v39 + 4] = *(_OWORD *)&v28[v39 + 4];
        *(_OWORD *)&v19[v39 + 6] = v50;
        v51 = *(_OWORD *)&v28[v39 + 10];
        *(_OWORD *)&v19[v39 + 8] = *(_OWORD *)&v28[v39 + 8];
        *(_OWORD *)&v19[v39 + 10] = v51;
        v52 = *(_OWORD *)&v28[v39 + 14];
        *(_OWORD *)&v19[v39 + 12] = *(_OWORD *)&v28[v39 + 12];
        *(_OWORD *)&v19[v39 + 14] = v52;
        v39 += 16;
        v48 += 4;
      }
      while ( v48 );
      if ( (((unsigned __int8)((unsigned __int64)(v29 - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_74:
        if ( v29 != v14 )
          goto LABEL_47;
LABEL_75:
        operator delete[](v28);
        LODWORD(v14) = this->pluginListTS.list_size;
        goto LABEL_76;
      }
    }
    else
    {
      v39 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v29 - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_74;
    }
    v53 = 8 * v39 + 16;
    v54 = -v38;
    do
    {
      v55 = *(_OWORD *)((char *)v28 + v53);
      *(_OWORD *)((char *)v19 + v53 - 16) = *(_OWORD *)((char *)v28 + v53 - 16);
      *(_OWORD *)((char *)v19 + v53) = v55;
      v53 += 32;
      ++v54;
    }
    while ( v54 );
    goto LABEL_74;
  }
  v13 = 0;
  while ( this->pluginListTS.listArray[v13] != plugin )
  {
    if ( ++v13 >= v12 )
      goto LABEL_17;
  }
}


// Address: 0xe86d50 | Name: _ZN6RakNet7RakPeer12DetachPluginEPNS_16PluginInterface2E
void __fastcall RakNet::RakPeer::DetachPlugin(RakNet::RakPeer *this, RakNet::PluginInterface2 *plugin)
{
  unsigned int list_size; // eax
  RakNet::PluginInterface2 **listArray; // rcx
  __int64 v4; // rdx
  unsigned int v5; // eax
  RakNet::PluginInterface2 **v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax

  if ( plugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RakNet::PluginInterface2 *))plugin->_vptr$PluginInterface2 + 18))(plugin) )
    {
      list_size = this->pluginListNTS.list_size;
      if ( list_size )
      {
        listArray = this->pluginListNTS.listArray;
        v4 = 0;
        while ( listArray[(unsigned int)v4] != plugin )
        {
          if ( (unsigned int)++v4 >= list_size )
            goto LABEL_16;
        }
        v8 = list_size - 1;
        listArray[v4] = listArray[v8];
        this->pluginListNTS.list_size = v8;
      }
    }
    else
    {
      v5 = this->pluginListTS.list_size;
      if ( v5 )
      {
        v6 = this->pluginListTS.listArray;
        v7 = 0;
        while ( v6[(unsigned int)v7] != plugin )
        {
          if ( (unsigned int)++v7 >= v5 )
            goto LABEL_16;
        }
        v9 = v5 - 1;
        v6[v7] = v6[v9];
        this->pluginListTS.list_size = v9;
      }
    }
LABEL_16:
    (*((void (__fastcall **)(RakNet::PluginInterface2 *))plugin->_vptr$PluginInterface2 + 3))(plugin);
    RakNet::PluginInterface2::SetRakPeerInterface(plugin, 0);
  }
}


// Address: 0xe86e20 | Name: _ZN6RakNet7RakPeer14PushBackPacketEPNS_6PacketEb
void __fastcall RakNet::RakPeer::PushBackPacket(RakNet::RakPeer *this, RakNet::Packet *packet, bool pushAtHead)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  RakNet::PluginInterface2 *v8; // rdi
  unsigned __int8 *data; // rax
  __int64 bitSize; // rdx
  __int128 v11; // xmm0
  unsigned __int64 v12; // rbp
  RakNet::PluginInterface2 **listArray; // rcx
  RakNet::PluginInterface2 *v14; // rdi
  unsigned __int8 *v15; // rsi
  __int64 v16; // rdx
  __int128 v17; // xmm0
  unsigned __int64 v18; // rbp
  RakNet::PluginInterface2 *v19; // rdi
  unsigned __int8 *v20; // rsi
  __int64 v21; // rdx
  __int128 v22; // xmm0
  RakNet::SimpleMutex *p_packetReturnMutex; // rbp
  DataStructures::Queue<RakNet::Packet *> *p_packetReturnQueue; // r15
  unsigned int head; // r8d
  unsigned int tail; // eax
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int allocation_size; // r14d
  unsigned int v30; // eax
  unsigned int v31; // esi
  unsigned int v32; // edx
  unsigned int v33; // edi
  unsigned int v34; // ebp
  unsigned int v35; // ecx
  __int64 v36; // rsi
  unsigned int v37; // edx
  int v38; // r9d
  int v39; // r10d
  unsigned int v40; // r11d
  int v41; // r13d
  int v42; // r12d
  int v43; // edx
  unsigned int v44; // esi
  unsigned int v45; // edi
  unsigned int v46; // ebx
  unsigned int v47; // esi
  unsigned int v48; // eax
  RakNet::Packet *input; // [rsp+28h] [rbp-90h] BYREF
  __int128 v50; // [rsp+30h] [rbp-88h]
  __int128 v51; // [rsp+40h] [rbp-78h]
  RakNet::SimpleMutex *v52; // [rsp+58h] [rbp-60h]
  __int128 v53; // [rsp+60h] [rbp-58h]
  __int128 v54; // [rsp+70h] [rbp-48h]

  input = packet;
  if ( packet )
  {
    if ( this->pluginListTS.list_size )
    {
      v8 = *this->pluginListTS.listArray;
      data = packet->data;
      bitSize = packet->bitSize;
      v11 = *(_OWORD *)&packet->systemAddress.address.addr6.sin6_family;
      v51 = *((_OWORD *)&packet->systemAddress.address.addr4 + 1);
      v50 = v11;
      (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, __int64, int (**)(void), __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v8->_vptr$PluginInterface2
       + 24))(
        v8,
        data,
        bitSize,
        v8->_vptr$PluginInterface2,
        v4,
        v5,
        v11,
        *((_QWORD *)&v11 + 1),
        v51,
        *((_QWORD *)&v51 + 1));
      if ( this->pluginListTS.list_size >= 2 )
      {
        v12 = 1;
        do
        {
          listArray = this->pluginListTS.listArray;
          v14 = listArray[v12];
          v15 = input->data;
          v16 = input->bitSize;
          v17 = *(_OWORD *)&input->systemAddress.address.addr6.sin6_family;
          v51 = *((_OWORD *)&input->systemAddress.address.addr4 + 1);
          v50 = v17;
          (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, __int64, RakNet::PluginInterface2 **, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v14->_vptr$PluginInterface2
           + 24))(
            v14,
            v15,
            v16,
            listArray,
            v4,
            v5,
            v17,
            *((_QWORD *)&v17 + 1),
            v51,
            *((_QWORD *)&v51 + 1));
          ++v12;
        }
        while ( v12 < this->pluginListTS.list_size );
      }
    }
    if ( this->pluginListNTS.list_size )
    {
      v18 = 0;
      do
      {
        v19 = this->pluginListNTS.listArray[v18];
        v20 = input->data;
        v21 = input->bitSize;
        v22 = *(_OWORD *)&input->systemAddress.address.addr6.sin6_family;
        v54 = *((_OWORD *)&input->systemAddress.address.addr4 + 1);
        v53 = v22;
        (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v19->_vptr$PluginInterface2
         + 24))(
          v19,
          v20,
          v21,
          v3,
          v4,
          v5,
          v22,
          *((_QWORD *)&v22 + 1),
          v54,
          *((_QWORD *)&v54 + 1));
        ++v18;
      }
      while ( v18 < this->pluginListNTS.list_size );
    }
    p_packetReturnMutex = &this->packetReturnMutex;
    RakNet::SimpleMutex::Lock(&this->packetReturnMutex);
    p_packetReturnQueue = &this->packetReturnQueue;
    if ( !pushAtHead )
    {
      DataStructures::Queue<RakNet::Packet *>::Push(
        &this->packetReturnQueue,
        &input,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0xABBu);
LABEL_37:
      RakNet::SimpleMutex::Unlock(p_packetReturnMutex);
      return;
    }
    DataStructures::Queue<RakNet::Packet *>::Push(
      &this->packetReturnQueue,
      &input,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
      0xAB9u);
    head = this->packetReturnQueue.head;
    tail = this->packetReturnQueue.tail;
    v27 = tail - head;
    if ( tail < head )
      v27 = this->packetReturnQueue.allocation_size + tail - head;
    if ( v27 == 1 )
      goto LABEL_37;
    v52 = &this->packetReturnMutex;
    v28 = tail - head;
    allocation_size = this->packetReturnQueue.allocation_size;
    if ( tail < head )
      v28 = allocation_size + tail - head;
    v30 = v28 - 2;
    if ( (v28 & 1) != 0 )
    {
      v37 = v28 - 2;
      if ( v28 == 2 )
      {
LABEL_34:
        v48 = 0;
        if ( head >= allocation_size )
          v48 = allocation_size;
        p_packetReturnQueue->array[head - v48] = input;
        p_packetReturnMutex = v52;
        goto LABEL_37;
      }
    }
    else
    {
      v31 = v28 + head - 1;
      v32 = v28;
      v33 = v28 - 1;
      v34 = 0;
      v35 = this->packetReturnQueue.allocation_size;
      if ( v31 < allocation_size )
        v35 = 0;
      v36 = v31 - v35;
      if ( v30 + head >= allocation_size )
        v34 = this->packetReturnQueue.allocation_size;
      p_packetReturnQueue->array[v36] = p_packetReturnQueue->array[v30 + head - v34];
      v37 = v32 - 3;
      v28 = v33;
      if ( !v30 )
        goto LABEL_34;
    }
    v38 = v28 + head - 2;
    v39 = v28 + head - 1;
    v40 = v37 + head;
    v41 = ~v37;
    v42 = v37 + head - 1;
    v43 = 0;
    do
    {
      v44 = allocation_size;
      if ( v39 + v43 < allocation_size )
        v44 = 0;
      v45 = allocation_size;
      if ( v40 + v43 < allocation_size )
        v45 = 0;
      v46 = allocation_size;
      if ( v38 + v43 < allocation_size )
        v46 = 0;
      p_packetReturnQueue->array[v39 + v43 - v44] = p_packetReturnQueue->array[v40 + v43 - v45];
      v47 = allocation_size;
      if ( v42 + v43 < allocation_size )
        v47 = 0;
      p_packetReturnQueue->array[v38 + v43 - v46] = p_packetReturnQueue->array[v42 + v43 - v47];
      v43 -= 2;
    }
    while ( v41 != v43 );
    goto LABEL_34;
  }
}


// Address: 0xe87110 | Name: _ZN6RakNet7RakPeer19ChangeSystemAddressENS_10RakNetGUIDERKNS_13SystemAddressE
void __fastcall RakNet::RakPeer::ChangeSystemAddress(
        RakNet::RakPeer *this,
        RakNet::RakNetGUID guid,
        const RakNet::SystemAddress *systemAddress)
{
  RakNet::RakPeer::BufferedCommandStruct *v4; // rbp
  RakNet::SystemIndex systemIndex; // [rsp+4h] [rbp-44h]
  RakNet::RakPeer::BufferedCommandStruct *input; // [rsp+10h] [rbp-38h] BYREF

  systemIndex = guid.systemIndex;
  RakNet::SimpleMutex::Lock(&this->bufferedCommands.memoryPoolMutex);
  v4 = DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Allocate(
         &this->bufferedCommands.memoryPool,
         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
         0xAC4u);
  RakNet::SimpleMutex::Unlock(&this->bufferedCommands.memoryPoolMutex);
  RakNet::RakNetGUID::RakNetGUID(&v4->systemIdentifier.rakNetGuid);
  RakNet::SystemAddress::SystemAddress(&v4->systemIdentifier.systemAddress);
  v4->data = 0;
  RakNet::SystemAddress::operator=(&v4->systemIdentifier.systemAddress, systemAddress);
  v4->systemIdentifier.rakNetGuid.g = guid.g;
  v4->systemIdentifier.rakNetGuid.systemIndex = systemIndex;
  v4->command = BCS_CHANGE_SYSTEM_ADDRESS;
  input = v4;
  RakNet::SimpleMutex::Lock(&this->bufferedCommands.queueMutex);
  DataStructures::Queue<RakNet::RakPeer::BufferedCommandStruct *>::Push(
    &this->bufferedCommands.queue,
    &input,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ThreadsafeAllocatingQueue.h",
    0x30u);
  RakNet::SimpleMutex::Unlock(&this->bufferedCommands.queueMutex);
}


// Address: 0xe871f0 | Name: _ZN6RakNet7RakPeer14AllocatePacketEj
RakNet::Packet *__fastcall RakNet::RakPeer::AllocatePacket(RakNet::RakPeer *this, unsigned int dataSize)
{
  RakNet::Packet *v2; // rbx

  RakNet::SimpleMutex::Lock(&this->packetAllocationPoolMutex);
  v2 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
         &this->packetAllocationPool,
         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
         0xACEu);
  RakNet::SimpleMutex::Unlock(&this->packetAllocationPoolMutex);
  RakNet::SystemAddress::SystemAddress(&v2->systemAddress);
  RakNet::RakNetGUID::RakNetGUID(&v2->guid);
  v2->data = (unsigned __int8 *)rakMalloc_Ex(
                                  dataSize,
                                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                                  0xACEu);
  v2->length = dataSize;
  v2->bitSize = 8 * dataSize;
  v2->deleteData = 1;
  v2->guid = stru_29F54B0;
  v2->wasGeneratedLocally = 0;
  return v2;
}


// Address: 0xe872a0 | Name: _ZN6RakNet7RakPeer9GetSocketENS_13SystemAddressE
__int64 __fastcall RakNet::RakPeer::GetSocket(__int64 a1, RakNet::RakPeer *this, RakNet::SystemAddress target)
{
  RakNet::RakPeer::BufferedCommandStruct *v4; // rbp
  RakNet::TimeMS v5; // r15d
  unsigned int head; // eax
  unsigned int v7; // eax
  unsigned int allocation_size; // ecx
  RakNet::RakPeer::SocketQueryOutput *v9; // rbp
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *listArray; // rax
  RakNet::ReferenceCounter *reference; // rax
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *v12; // r12
  RakNet::ReferenceCounter *v13; // rbx
  __int64 v14; // rbx
  RakNet::ReferenceCounter *v15; // rdi
  RakNet::RakNetSocket *ptr; // rbp
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket> > v19[4]; // [rsp+0h] [rbp-48h] BYREF

  RakNet::SimpleMutex::Lock(&this->bufferedCommands.memoryPoolMutex);
  v4 = DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Allocate(
         &this->bufferedCommands.memoryPool,
         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
         0xAD5u);
  RakNet::SimpleMutex::Unlock(&this->bufferedCommands.memoryPoolMutex);
  RakNet::RakNetGUID::RakNetGUID(&v4->systemIdentifier.rakNetGuid);
  RakNet::SystemAddress::SystemAddress(&v4->systemIdentifier.systemAddress);
  v4->command = BCS_GET_SOCKET;
  v4->systemIdentifier.rakNetGuid = stru_29F54B0;
  RakNet::SystemAddress::operator=(&v4->systemIdentifier.systemAddress, &target);
  v4->data = 0;
  v19[0].listArray = (RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *)v4;
  RakNet::SimpleMutex::Lock(&this->bufferedCommands.queueMutex);
  DataStructures::Queue<RakNet::RakPeer::BufferedCommandStruct *>::Push(
    &this->bufferedCommands.queue,
    (RakNet::RakPeer::BufferedCommandStruct *const *)v19,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ThreadsafeAllocatingQueue.h",
    0x30u);
  RakNet::SimpleMutex::Unlock(&this->bufferedCommands.queueMutex);
  v5 = RakNet::GetTimeMS() + 1000;
  v19[0] = 0;
  do
  {
    while ( 1 )
    {
      if ( RakNet::GetTimeMS() >= v5 || !this->isMainLoopThreadActive )
        goto LABEL_15;
      RakSleep(0);
      RakNet::SimpleMutex::Lock(&this->socketQueryOutput.queueMutex);
      head = this->socketQueryOutput.queue.head;
      if ( head != this->socketQueryOutput.queue.tail )
        break;
      RakNet::SimpleMutex::Unlock(&this->socketQueryOutput.queueMutex);
    }
    v7 = head + 1;
    allocation_size = this->socketQueryOutput.queue.allocation_size;
    if ( v7 == allocation_size )
      v7 = 0;
    this->socketQueryOutput.queue.head = v7;
    if ( !v7 )
      v7 = allocation_size;
    v9 = this->socketQueryOutput.queue.array[v7 - 1];
    RakNet::SimpleMutex::Unlock(&this->socketQueryOutput.queueMutex);
  }
  while ( !v9 );
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::operator=(v19, &v9->sockets);
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::Clear(
    &v9->sockets,
    0,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
    0xAEAu);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Deallocate(
    &this->socketQueryOutput,
    v9,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
    0xAEBu);
  if ( !v19[0].list_size )
  {
LABEL_15:
    *(_OWORD *)a1 = 0;
    goto LABEL_16;
  }
  listArray = v19[0].listArray;
  *(_QWORD *)a1 = v19[0].listArray->ptr;
  reference = listArray->reference;
  *(_QWORD *)(a1 + 8) = reference;
  if ( reference )
  {
    ++reference->refCount;
    if ( !v19[0].allocation_size )
      return a1;
    goto LABEL_17;
  }
LABEL_16:
  if ( !v19[0].allocation_size )
    return a1;
LABEL_17:
  v12 = v19[0].listArray;
  if ( v19[0].listArray )
  {
    v13 = v19[0].listArray[-1].reference;
    if ( v13 )
    {
      v14 = (__int64)v13;
      do
      {
        v15 = v12[v14 - 1].reference;
        if ( v15 )
        {
          if ( v15->refCount-- == 1 )
          {
            ptr = v12[v14 - 1].ptr;
            if ( !ptr
              || (RakNet::RakNetSocket::~RakNetSocket(v12[v14 - 1].ptr),
                  operator delete(ptr),
                  (v15 = v12[v14 - 1].reference) != 0) )
            {
              operator delete(v15);
            }
          }
        }
        --v14;
      }
      while ( v14 * 16 );
    }
    operator delete[](&v12[-1].reference);
  }
  return a1;
}


// Address: 0xe875a0 | Name: _ZN6RakNet7RakPeer10GetSocketsERN14DataStructures4ListINS_14RakNetSmartPtrINS_12RakNetSocketEEEEE
void __fastcall RakNet::RakPeer::GetSockets(
        RakNet::RakPeer *this,
        DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket> > *sockets)
{
  RakNet::RakPeer::BufferedCommandStruct *v2; // rbx
  unsigned int head; // eax
  unsigned int v4; // eax
  unsigned int allocation_size; // ecx
  RakNet::RakPeer::SocketQueryOutput *v6; // rbx
  RakNet::RakPeer::BufferedCommandStruct *input; // [rsp+10h] [rbp-38h] BYREF

  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::Clear(
    sockets,
    0,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
    0xAF6u);
  RakNet::SimpleMutex::Lock(&this->bufferedCommands.memoryPoolMutex);
  v2 = DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Allocate(
         &this->bufferedCommands.memoryPool,
         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
         0xAFBu);
  RakNet::SimpleMutex::Unlock(&this->bufferedCommands.memoryPoolMutex);
  RakNet::RakNetGUID::RakNetGUID(&v2->systemIdentifier.rakNetGuid);
  RakNet::SystemAddress::SystemAddress(&v2->systemIdentifier.systemAddress);
  v2->command = BCS_GET_SOCKET;
  v2->systemIdentifier.rakNetGuid = stru_29F54B0;
  RakNet::SystemAddress::operator=(&v2->systemIdentifier.systemAddress, &::input);
  v2->data = 0;
  input = v2;
  RakNet::SimpleMutex::Lock(&this->bufferedCommands.queueMutex);
  DataStructures::Queue<RakNet::RakPeer::BufferedCommandStruct *>::Push(
    &this->bufferedCommands.queue,
    &input,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ThreadsafeAllocatingQueue.h",
    0x30u);
  RakNet::SimpleMutex::Unlock(&this->bufferedCommands.queueMutex);
  while ( this->isMainLoopThreadActive )
  {
    RakSleep(0);
    RakNet::SimpleMutex::Lock(&this->socketQueryOutput.queueMutex);
    head = this->socketQueryOutput.queue.head;
    if ( head == this->socketQueryOutput.queue.tail )
    {
      RakNet::SimpleMutex::Unlock(&this->socketQueryOutput.queueMutex);
    }
    else
    {
      v4 = head + 1;
      allocation_size = this->socketQueryOutput.queue.allocation_size;
      if ( v4 == allocation_size )
        v4 = 0;
      this->socketQueryOutput.queue.head = v4;
      if ( !v4 )
        v4 = allocation_size;
      v6 = this->socketQueryOutput.queue.array[v4 - 1];
      RakNet::SimpleMutex::Unlock(&this->socketQueryOutput.queueMutex);
      if ( v6 )
      {
        DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::operator=(sockets, &v6->sockets);
        DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::Clear(
          &v6->sockets,
          0,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
          0xB0Fu);
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Deallocate(
          &this->socketQueryOutput,
          v6,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
          0xB10u);
        return;
      }
    }
  }
}


// Address: 0xe87770 | Name: _ZN6RakNet7RakPeer14ReleaseSocketsERN14DataStructures4ListINS_14RakNetSmartPtrINS_12RakNetSocketEEEEE
void __fastcall RakNet::RakPeer::ReleaseSockets(
        RakNet::RakPeer *this,
        DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket> > *sockets)
{
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::Clear(
    sockets,
    0,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
    0xB18u);
}


// Address: 0xe87790 | Name: _ZN6RakNet7RakPeer21ApplyNetworkSimulatorEftt
void __fastcall RakNet::RakPeer::ApplyNetworkSimulator(
        RakNet::RakPeer *this,
        float packetloss,
        unsigned __int16 minExtraPing,
        unsigned __int16 extraPingVariance)
{
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rdi
  unsigned __int64 v6; // rbp
  __int64 v7; // r14

  remoteSystemList = this->remoteSystemList;
  if ( remoteSystemList )
  {
    if ( this->maximumNumberOfPeers )
    {
      RakNet::ReliabilityLayer::ApplyNetworkSimulator(
        (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + 392),
        packetloss,
        minExtraPing,
        extraPingVariance);
      if ( this->maximumNumberOfPeers >= 2u )
      {
        v6 = 1;
        v7 = 3688;
        do
        {
          RakNet::ReliabilityLayer::ApplyNetworkSimulator(
            (RakNet::ReliabilityLayer *)((char *)this->remoteSystemList + v7),
            packetloss,
            minExtraPing,
            extraPingVariance);
          ++v6;
          v7 += 3296;
        }
        while ( v6 < this->maximumNumberOfPeers );
      }
    }
  }
  this->_packetloss = packetloss;
  this->_minExtraPing = minExtraPing;
  this->_extraPingVariance = extraPingVariance;
}


// Address: 0xe87880 | Name: _ZN6RakNet7RakPeer38SetPerConnectionOutgoingBandwidthLimitEj
void __fastcall RakNet::RakPeer::SetPerConnectionOutgoingBandwidthLimit(
        RakNet::RakPeer *this,
        unsigned int maxBitsPerSecond)
{
  this->maxOutgoingBPS = maxBitsPerSecond;
}


// Address: 0xe87890 | Name: _ZN6RakNet7RakPeer21SetPeerBandwidthLimitENS_13SystemAddressEj
void __fastcall RakNet::RakPeer::SetPeerBandwidthLimit(
        RakNet::RakPeer *this,
        const unsigned int maxBitsPerSecond,
        RakNet::SystemAddress target)
{
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rdi
  __int64 v5; // rbp
  __int64 v6; // rbx
  bool v7; // al

  remoteSystemList = this->remoteSystemList;
  if ( remoteSystemList && this->maximumNumberOfPeers )
  {
    v5 = 0;
    if ( RakNet::SystemAddress::operator==((const RakNet::SystemAddress *)((char *)remoteSystemList + 4), &target) )
    {
LABEL_7:
      *((_DWORD *)this->remoteSystemList + 824 * v5 + 819) = maxBitsPerSecond;
    }
    else
    {
      v6 = 3300;
      while ( ++v5 < (unsigned __int64)this->maximumNumberOfPeers )
      {
        v7 = RakNet::SystemAddress::operator==(
               (const RakNet::SystemAddress *)((char *)this->remoteSystemList + v6),
               &target);
        v6 += 3296;
        if ( v7 )
          goto LABEL_7;
      }
    }
  }
}


// Address: 0xe87920 | Name: _ZN6RakNet7RakPeer17GetDataStatisticsERKNS_13SystemAddressERNS_14DataStatisticsEb
bool __fastcall RakNet::RakPeer::GetDataStatistics(
        RakNet::RakPeer *this,
        const RakNet::SystemAddress *target,
        RakNet::DataStatistics *ds_0,
        bool checkInactivePeers)
{
  __int64 v7; // rbp
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rdi
  __int64 v9; // r12
  __int64 v10; // rbp
  bool v11; // al
  RakNet::RakPeer::RemoteSystemStruct *v12; // rcx
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm2
  __int128 v17; // xmm3
  RakNet::RakPeer::RemoteSystemStruct *v19; // rax

  if ( this->activeSystemListSize )
  {
    v7 = 0;
    while ( !RakNet::SystemAddress::operator==(
               (const RakNet::SystemAddress *)((char *)this->activeSystemList[v7] + 4),
               target) )
    {
      if ( ++v7 >= (unsigned __int64)this->activeSystemListSize )
        goto LABEL_5;
    }
    v19 = this->activeSystemList[v7];
    ds_0->totalJoinDataNakSize = *((_QWORD *)v19 + 128);
    *(_OWORD *)&ds_0->totalJoinDataSentCount = *((_OWORD *)v19 + 63);
    v14 = *((_OWORD *)v19 + 59);
    v15 = *((_OWORD *)v19 + 60);
    v16 = *((_OWORD *)v19 + 61);
    v17 = *((_OWORD *)v19 + 62);
    goto LABEL_15;
  }
LABEL_5:
  if ( !checkInactivePeers )
    return 0;
  remoteSystemList = this->remoteSystemList;
  if ( !remoteSystemList || !this->maximumNumberOfPeers )
    return 0;
  v9 = 0;
  if ( !RakNet::SystemAddress::operator==((const RakNet::SystemAddress *)((char *)remoteSystemList + 4), target) )
  {
    v10 = 3300;
    while ( ++v9 < (unsigned __int64)this->maximumNumberOfPeers )
    {
      v11 = RakNet::SystemAddress::operator==(
              (const RakNet::SystemAddress *)((char *)this->remoteSystemList + v10),
              target);
      v10 += 3296;
      if ( v11 )
        goto LABEL_12;
    }
    return 0;
  }
LABEL_12:
  v12 = this->remoteSystemList;
  v13 = 3296LL * (unsigned int)v9;
  ds_0->totalJoinDataNakSize = *(_QWORD *)((char *)v12 + v13 + 1024);
  *(_OWORD *)&ds_0->totalJoinDataSentCount = *(_OWORD *)((char *)v12 + v13 + 1008);
  v14 = *(_OWORD *)((char *)v12 + v13 + 944);
  v15 = *(_OWORD *)((char *)v12 + v13 + 960);
  v16 = *(_OWORD *)((char *)v12 + v13 + 976);
  v17 = *(_OWORD *)((char *)v12 + v13 + 992);
LABEL_15:
  *(_OWORD *)&ds_0->totalJoinDataSent = v17;
  *(_OWORD *)&ds_0->totalJoinDataRakPeerSent = v16;
  *(_OWORD *)&ds_0->totalBytesReceived = v15;
  *(_OWORD *)&ds_0->totalBytesRakPeerSent = v14;
  return 1;
}


// Address: 0xe87ad0 | Name: _ZN6RakNet7RakPeer20WriteOutOfBandHeaderEPNS_9BitStreamE
void __fastcall RakNet::RakPeer::WriteOutOfBandHeader(RakNet::RakPeer *this, RakNet::BitStream *bitStream)
{
  unsigned __int8 *p_myGuid; // rbx
  RakNet::BitStream *v4; // rdi
  const unsigned __int8 *v5; // rsi
  unsigned __int8 v6[8]; // [rsp+0h] [rbp-28h] BYREF
  unsigned __int64 v7; // [rsp+8h] [rbp-20h]

  v7 = __readfsqword(0x28u);
  v6[0] = 13;
  RakNet::BitStream::WriteBits(bitStream, v6, 8u, 1);
  if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
  }
  p_myGuid = (unsigned __int8 *)&this->myGuid;
  if ( byte_29F4A4D )
  {
    v4 = bitStream;
    v5 = p_myGuid;
  }
  else
  {
    RakNet::BitStream::ReverseBytes(p_myGuid, v6, 8u);
    v4 = bitStream;
    v5 = v6;
  }
  RakNet::BitStream::WriteBits(v4, v5, 0x40u, 1);
  RakNet::BitStream::WriteAlignedBytes(bitStream, OFFLINE_MESSAGE_DATA_ID, 0x10u);
}


// Address: 0xe87be0 | Name: _ZN6RakNet7RakPeer19SetUserUpdateThreadEPFvPNS_16RakPeerInterfaceEPvES3_
void __fastcall RakNet::RakPeer::SetUserUpdateThread(
        RakNet::RakPeer *this,
        void (*_userUpdateThreadPtr)(RakNet::RakPeerInterface *, void *),
        void *_userUpdateThreadData)
{
  this->userUpdateThreadPtr = _userUpdateThreadPtr;
  this->userUpdateThreadData = _userUpdateThreadData;
}


// Address: 0xe87bf0 | Name: _ZN6RakNet7RakPeer13SendOutOfBandEPKctS2_jj
bool __fastcall RakNet::RakPeer::SendOutOfBand(
        RakNet::RakPeer *this,
        const char *host,
        unsigned __int16 remotePort,
        const char *data,
        RakNet::BitSize_t dataLength,
        unsigned int connectionSocketIndex)
{
  char v11; // cl
  bool result; // al
  unsigned int list_size; // eax
  unsigned int v14; // r15d
  unsigned int v15; // ecx
  __int64 v16; // r15
  unsigned __int8 IPVersion; // al
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int64 v21; // rbp
  RakNet::PluginInterface2 *v22; // rdi
  unsigned __int16 v23; // [rsp+2Ch] [rbp-1ACh]
  RakNet::SystemAddress systemAddress; // [rsp+30h] [rbp-1A8h] BYREF
  RakNet::SystemAddress v25; // [rsp+50h] [rbp-188h]
  RakNet::BitStream v26; // [rsp+78h] [rbp-160h] BYREF
  unsigned __int64 v27; // [rsp+1A0h] [rbp-38h]

  v27 = __readfsqword(0x28u);
  v11 = (*((__int64 (__fastcall **)(RakNet::RakPeer *))this->_vptr$RakPeerInterface + 16))(this);
  result = 0;
  if ( host && v11 )
  {
    if ( *host )
    {
      v23 = remotePort;
      RakNet::BitStream::BitStream(&v26);
      (*((void (__fastcall **)(RakNet::RakPeer *, RakNet::BitStream *))this->_vptr$RakPeerInterface + 74))(this, &v26);
      if ( dataLength )
        RakNet::BitStream::Write(&v26, data, dataLength);
      list_size = this->socketList.list_size;
      v14 = -1;
      if ( list_size )
      {
        v15 = 0;
        while ( this->socketList.listArray[v15].ptr->userConnectionSocketIndex != connectionSocketIndex )
        {
          if ( ++v15 >= list_size )
            goto LABEL_13;
        }
        v14 = v15;
      }
LABEL_13:
      RakNet::SystemAddress::SystemAddress(&systemAddress);
      v16 = v14;
      IPVersion = RakNet::SystemAddress::GetIPVersion(&this->socketList.listArray[v16].ptr->boundAddress);
      RakNet::SystemAddress::FromStringExplicitPort(&systemAddress, host, v23, IPVersion);
      RakNet::SystemAddress::FixForIPVersion(&systemAddress, &this->socketList.listArray[v16].ptr->boundAddress);
      if ( this->pluginListNTS.list_size )
      {
        v21 = 0;
        do
        {
          v22 = this->pluginListNTS.listArray[v21];
          v25 = systemAddress;
          (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v22->_vptr$PluginInterface2
           + 19))(
            v22,
            v26.data,
            v26.numberOfBitsUsed,
            v18,
            v19,
            v20,
            *(_QWORD *)&systemAddress.address.addr6.sin6_family,
            *(_QWORD *)systemAddress.address.addr4.sin_zero,
            *((_QWORD *)&systemAddress.address.addr4 + 2),
            *((_QWORD *)&systemAddress.address.addr4 + 3));
          ++v21;
        }
        while ( v21 < this->pluginListNTS.list_size );
      }
      RakNet::SocketLayer::SendTo(
        this->socketList.listArray[v16].ptr->s,
        (const char *)v26.data,
        (v26.numberOfBitsUsed + 7) >> 3,
        &systemAddress,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        2977);
      RakNet::BitStream::~BitStream(&v26);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// Address: 0xe87e10 | Name: _ZN6RakNet7RakPeer13GetStatisticsENS_13SystemAddressEPNS_16RakNetStatisticsE
RakNet::RakNetStatistics *__fastcall RakNet::RakPeer::GetStatistics(
        RakNet::RakPeer *this,
        RakNet::RakNetStatistics *rns,
        RakNet::SystemAddress systemAddress)
{
  RakNet::RakNetStatistics *v4; // r12
  unsigned __int16 maximumNumberOfPeers; // ax
  unsigned __int64 v6; // r13
  __int64 v7; // rbx
  char v8; // bp
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rdi
  __m128i v10; // xmm1
  __m128i v11; // xmm2
  __m128i v12; // xmm0
  int v13; // r13d
  __int64 v14; // rbp
  unsigned __int64 v15; // rbx
  RakNet::RakPeer::RemoteSystemStruct *v16; // rdi
  char *v17; // rdi
  RakNet::RakNetStatistics v19; // [rsp+0h] [rbp-168h] BYREF

  v4 = &stru_29F59D8;
  if ( rns )
    v4 = rns;
  if ( RakNet::SystemAddress::operator==(&systemAddress, &input) )
  {
    maximumNumberOfPeers = this->maximumNumberOfPeers;
    if ( maximumNumberOfPeers )
    {
      v6 = 0;
      v7 = 392;
      v8 = 0;
      do
      {
        remoteSystemList = this->remoteSystemList;
        if ( *((_BYTE *)remoteSystemList + v7 - 392) )
        {
          RakNet::ReliabilityLayer::GetStatistics(
            (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v7),
            &v19);
          if ( (v8 & 1) != 0 )
          {
            *(__m128d *)v4->bytesInSendBuffer = _mm_add_pd(
                                                  *(__m128d *)v4->bytesInSendBuffer,
                                                  *(__m128d *)v19.bytesInSendBuffer);
            v10 = _mm_loadu_si128((const __m128i *)v4);
            v11 = _mm_loadu_si128((const __m128i *)v4->runningTotal);
            *(__m128i *)v4->messageInSendBuffer = _mm_add_epi32(
                                                    _mm_loadu_si128((const __m128i *)v4->messageInSendBuffer),
                                                    _mm_loadu_si128((const __m128i *)v19.messageInSendBuffer));
            *(__m128d *)&v4->bytesInSendBuffer[2] = _mm_add_pd(
                                                      *(__m128d *)&v4->bytesInSendBuffer[2],
                                                      *(__m128d *)&v19.bytesInSendBuffer[2]);
            *(__m128i *)v4->valueOverLastSecond = _mm_add_epi64(v10, *(__m128i *)v19.valueOverLastSecond);
            *(__m128i *)v4->runningTotal = _mm_add_epi64(_mm_loadu_si128((const __m128i *)v19.runningTotal), v11);
            *(__m128i *)&v4->valueOverLastSecond[2] = _mm_add_epi64(
                                                        _mm_loadu_si128((const __m128i *)&v4->valueOverLastSecond[2]),
                                                        *(__m128i *)&v19.valueOverLastSecond[2]);
            *(__m128i *)&v4->runningTotal[2] = _mm_add_epi64(
                                                 _mm_loadu_si128((const __m128i *)&v4->runningTotal[2]),
                                                 _mm_loadu_si128((const __m128i *)&v19.runningTotal[2]));
            *(__m128i *)&v4->valueOverLastSecond[4] = _mm_add_epi64(
                                                        _mm_loadu_si128((const __m128i *)&v4->valueOverLastSecond[4]),
                                                        *(__m128i *)&v19.valueOverLastSecond[4]);
            *(__m128i *)&v4->runningTotal[4] = _mm_add_epi64(
                                                 _mm_loadu_si128((const __m128i *)&v4->runningTotal[4]),
                                                 _mm_loadu_si128((const __m128i *)&v19.runningTotal[4]));
            v4->valueOverLastSecond[6] += v19.valueOverLastSecond[6];
            v4->runningTotal[6] += v19.runningTotal[6];
          }
          else
          {
            memcpy(v4, &v19, sizeof(RakNet::RakNetStatistics));
            v8 = 1;
          }
          maximumNumberOfPeers = this->maximumNumberOfPeers;
        }
        ++v6;
        v7 += 3296;
      }
      while ( v6 < maximumNumberOfPeers );
    }
  }
  else
  {
    v12 = _mm_loadu_si128((const __m128i *)&systemAddress);
    *(__m128i *)&v19.valueOverLastSecond[2] = _mm_loadu_si128((const __m128i *)&systemAddress.address.addr4 + 1);
    *(__m128i *)v19.valueOverLastSecond = v12;
    if ( RakNet::SystemAddress::operator==((const RakNet::SystemAddress *)&v19, &input) || !this->maximumNumberOfPeers )
    {
      return 0;
    }
    else
    {
      v13 = -1;
      v14 = 0;
      v15 = 0;
      do
      {
        if ( RakNet::SystemAddress::operator==(
               (const RakNet::SystemAddress *)((char *)this->remoteSystemList + v14 + 4),
               (const RakNet::SystemAddress *)&v19) )
        {
          v16 = this->remoteSystemList;
          if ( *((_BYTE *)v16 + v14) )
          {
            v17 = (char *)v16 + v14;
            if ( !v17 )
              return 0;
            goto LABEL_23;
          }
          if ( v13 == -1 )
            v13 = v15;
        }
        ++v15;
        v14 += 3296;
      }
      while ( v15 < this->maximumNumberOfPeers );
      if ( v13 == -1 )
        return 0;
      v17 = (char *)this->remoteSystemList + 3296 * v13;
      if ( !v17 )
        return 0;
LABEL_23:
      if ( this->endThreads )
        return 0;
      RakNet::ReliabilityLayer::GetStatistics((RakNet::ReliabilityLayer *)(v17 + 392), v4);
    }
  }
  return v4;
}


// Address: 0xe880c0 | Name: _ZN6RakNet7RakPeer13GetStatisticsEiPNS_16RakNetStatisticsE
bool __fastcall RakNet::RakPeer::GetStatistics(RakNet::RakPeer *this, const int index, RakNet::RakNetStatistics *rns)
{
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rax
  __int64 v4; // rcx

  if ( this->maximumNumberOfPeers <= index )
    return 0;
  remoteSystemList = this->remoteSystemList;
  v4 = 3296LL * index;
  if ( !*((_BYTE *)remoteSystemList + v4) )
    return 0;
  RakNet::ReliabilityLayer::GetStatistics(
    (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v4 + 392),
    rns);
  return 1;
}


// Address: 0xe88100 | Name: _ZN6RakNet7RakPeer20GetReceiveBufferSizeEv
unsigned int __fastcall RakNet::RakPeer::GetReceiveBufferSize(RakNet::RakPeer *this)
{
  unsigned int head; // ecx
  unsigned int tail; // ebp
  bool v3; // cf
  unsigned int v4; // ebp

  RakNet::SimpleMutex::Lock(&this->packetReturnMutex);
  head = this->packetReturnQueue.head;
  tail = this->packetReturnQueue.tail;
  v3 = tail < head;
  v4 = tail - head;
  if ( v3 )
    v4 = this->packetReturnQueue.allocation_size + this->packetReturnQueue.tail - head;
  RakNet::SimpleMutex::Unlock(&this->packetReturnMutex);
  return v4;
}


// Address: 0xe88150 | Name: _ZN6RakNet7RakPeer26convertConnectModeToStringEj
const char *__fastcall RakNet::RakPeer::convertConnectModeToString(RakNet::RakPeer *this, unsigned int connectMode)
{
  if ( connectMode > 7 )
    return "Unknown";
  else
    return off_287ED00[connectMode];
}


// Address: 0xe88170 | Name: _ZNK6RakNet7RakPeer20GetRemoteSystemIndexERKNS_13SystemAddressE
unsigned int __fastcall RakNet::RakPeer::GetRemoteSystemIndex(
        const RakNet::RakPeer *this,
        const RakNet::SystemAddress *sa)
{
  RakNet::RemoteSystemIndex *v2; // rbp
  unsigned int v3; // r15d

  v2 = this->remoteSystemLookup[RakNet::SystemAddress::ToInteger(sa)
                              % (8 * (unsigned __int64)this->maximumNumberOfPeers)];
  v3 = -1;
  if ( v2 )
  {
    while ( !RakNet::SystemAddress::operator==(
               (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * v2->index + 4),
               sa) )
    {
      v2 = v2->next;
      if ( !v2 )
        return v3;
    }
    return v2->index;
  }
  return v3;
}


// Address: 0xe881f0 | Name: _ZNK6RakNet7RakPeer21getCommonCapabilitiesENS_13SystemAddressE
__int64 __fastcall RakNet::RakPeer::getCommonCapabilities(
        const RakNet::RakPeer *this,
        RakNet::SystemAddress systemAddress)
{
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rdi
  __int64 v4; // r13
  __int64 v5; // r14
  __int64 v6; // rbx
  bool v7; // al

  remoteSystemList = this->remoteSystemList;
  if ( !remoteSystemList || !this->maximumNumberOfPeers )
    return 0;
  if ( RakNet::SystemAddress::operator==((const RakNet::SystemAddress *)((char *)remoteSystemList + 4), &systemAddress) )
  {
    v4 = 0;
    return *((_QWORD *)this->remoteSystemList + 412 * v4 + 410);
  }
  else
  {
    v5 = 0;
    v6 = 3300;
    v4 = 0;
    while ( ++v4 < (unsigned __int64)this->maximumNumberOfPeers )
    {
      v7 = RakNet::SystemAddress::operator==(
             (const RakNet::SystemAddress *)((char *)this->remoteSystemList + v6),
             &systemAddress);
      v6 += 3296;
      if ( v7 )
        return *((_QWORD *)this->remoteSystemList + 412 * v4 + 410);
    }
  }
  return v5;
}


// Address: 0xe882a0 | Name: _ZNK6RakNet7RakPeer30doesPeerHaveCapabilityInCommonENS_13SystemAddressENS_19RakPeerCapabilitiesE
bool __fastcall RakNet::RakPeer::doesPeerHaveCapabilityInCommon(
        const RakNet::RakPeer *this,
        RakNet::RakPeerCapabilities capability,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        const RakNet::SystemAddress systemAddress)
{
  return (capability
        & (*((__int64 (__fastcall **)(const RakNet::RakPeer *, RakNet::RakPeerCapabilities, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))this->_vptr$RakPeerInterface
           + 87))(
            this,
            capability,
            a3,
            a4,
            a5,
            a6,
            *(_QWORD *)&systemAddress.address.addr6.sin6_family,
            *(_QWORD *)systemAddress.address.addr4.sin_zero,
            *((_QWORD *)&systemAddress.address.addr4 + 2),
            *((_QWORD *)&systemAddress.address.addr4 + 3))) != 0;
}


// Address: 0xe882d0 | Name: _ZNK6RakNet7RakPeer26ValidateRemoteSystemLookupEv
void __fastcall RakNet::RakPeer::ValidateRemoteSystemLookup(const RakNet::RakPeer *this)
{
  ;
}


// Address: 0xe882e0 | Name: _ZNK6RakNet7RakPeer23GetRemoteSystemFromGUIDENS_10RakNetGUIDEb
RakNet::RakPeer::RemoteSystemStruct *__fastcall RakNet::RakPeer::GetRemoteSystemFromGUID(
        const RakNet::RakPeer *this,
        RakNet::RakNetGUID guid,
        bool onlyActive)
{
  __int64 v4; // rbp
  unsigned __int64 v5; // rbx
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rax
  RakNet::RakNetGUID v8[3]; // [rsp+0h] [rbp-38h] BYREF

  v8[0] = guid;
  if ( RakNet::RakNetGUID::operator==(v8, &stru_29F54B0) || !this->maximumNumberOfPeers )
    return 0;
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    if ( RakNet::RakNetGUID::operator==((const RakNet::RakNetGUID *)((char *)this->remoteSystemList + v4 + 3232), v8) )
    {
      remoteSystemList = this->remoteSystemList;
      if ( !onlyActive || *((_BYTE *)remoteSystemList + v4) )
        break;
    }
    ++v5;
    v4 += 3296;
    if ( v5 >= this->maximumNumberOfPeers )
      return 0;
  }
  return (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v4);
}


// Address: 0xe88380 | Name: _ZN6RakNet7RakPeer28ParseConnectionRequestPacketEPNS0_18RemoteSystemStructERKNS_13SystemAddressEPKci
void __fastcall RakNet::RakPeer::ParseConnectionRequestPacket(
        RakNet::RakPeer *this,
        RakNet::RakPeer::RemoteSystemStruct *remoteSystem,
        const RakNet::SystemAddress *systemAddress,
        const char *data,
        int byteSize)
{
  RakNet::BitSize_t v7; // eax
  size_t incomingPasswordLength; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int8 *v13; // rbp
  unsigned __int8 *v14; // rbx
  RakNet::BitSize_t numberOfBitsUsed; // ebp
  RakNet::AddressOrGUID v16; // [rsp-10h] [rbp-348h]
  bool v17; // [rsp+20h] [rbp-318h]
  bool v18; // [rsp+28h] [rbp-310h]
  unsigned __int8 v19; // [rsp+2Fh] [rbp-309h] BYREF
  RakNet::Time v20; // [rsp+30h] [rbp-308h] BYREF
  uint32_t receipt[2]; // [rsp+38h] [rbp-300h]
  RakNet::RakNetGUID v22; // [rsp+40h] [rbp-2F8h] BYREF
  RakNet::SystemAddress v23; // [rsp+50h] [rbp-2E8h]
  RakNet::RakNetGUID v24; // [rsp+78h] [rbp-2C0h] BYREF
  RakNet::SystemAddress v25; // [rsp+88h] [rbp-2B0h] BYREF
  RakNet::BitStream v26; // [rsp+A8h] [rbp-290h] BYREF
  RakNet::BitStream v27; // [rsp+1D0h] [rbp-168h] BYREF
  unsigned __int8 inOutByteArray[8]; // [rsp+2F8h] [rbp-40h] BYREF
  unsigned __int64 v29; // [rsp+300h] [rbp-38h]

  v29 = __readfsqword(0x28u);
  RakNet::BitStream::BitStream(&v27, (unsigned __int8 *)data, byteSize, 0);
  RakNet::BitStream::IgnoreBytes(&v27, 1u);
  RakNet::RakNetGUID::RakNetGUID(&v22);
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
      goto LABEL_6;
LABEL_3:
    RakNet::BitStream::ReadBits(&v27, (unsigned __int8 *)&v22, 0x40u, 1);
    goto LABEL_8;
  }
  byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
  __cxa_guard_release(&byte_29F4A50);
  if ( byte_29F4A4D )
    goto LABEL_3;
LABEL_6:
  if ( RakNet::BitStream::ReadBits(&v27, inOutByteArray, 0x40u, 1) )
    RakNet::BitStream::ReverseBytes(inOutByteArray, (unsigned __int8 *)&v22, 8u);
LABEL_8:
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
      goto LABEL_13;
LABEL_10:
    RakNet::BitStream::ReadBits(&v27, (unsigned __int8 *)&v20, 0x40u, 1);
    goto LABEL_15;
  }
  byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
  __cxa_guard_release(&byte_29F4A50);
  if ( byte_29F4A4D )
    goto LABEL_10;
LABEL_13:
  if ( RakNet::BitStream::ReadBits(&v27, inOutByteArray, 0x40u, 1) )
    RakNet::BitStream::ReverseBytes(inOutByteArray, (unsigned __int8 *)&v20, 8u);
LABEL_15:
  RakNet::BitStream::ReadBits(&v27, &v19, 8u, 1);
  v7 = (v27.readOffset + 7) >> 3;
  incomingPasswordLength = this->incomingPasswordLength;
  if ( byteSize - v7 != (_DWORD)incomingPasswordLength
    || memcmp(&v27.data[v7], this->incomingPassword, incomingPasswordLength) )
  {
    RakNet::BitStream::BitStream(&v26);
    *(_QWORD *)receipt = remoteSystem;
    inOutByteArray[0] = 24;
    RakNet::BitStream::WriteBits(&v26, inOutByteArray, 8u, 1);
    v23 = input;
    v13 = (unsigned __int8 *)(*((__int64 (__fastcall **)(RakNet::RakPeer *, unsigned __int8 *, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))this->_vptr$RakPeerInterface
                              + 51))(
                               this,
                               inOutByteArray,
                               v9,
                               v10,
                               v11,
                               v12,
                               *(_QWORD *)&input.address.addr6.sin6_family,
                               *(_QWORD *)input.address.addr4.sin_zero,
                               *((_QWORD *)&input.address.addr4 + 2),
                               *((_QWORD *)&input.address.addr4 + 3));
    if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
    {
      if ( !byte_29F4A4D )
      {
LABEL_23:
        RakNet::BitStream::ReverseBytes(v13, inOutByteArray, 8u);
        RakNet::BitStream::WriteBits(&v26, inOutByteArray, 0x40u, 1);
        goto LABEL_24;
      }
    }
    else
    {
      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
      __cxa_guard_release(&byte_29F4A50);
      if ( !byte_29F4A4D )
        goto LABEL_23;
    }
    RakNet::BitStream::WriteBits(&v26, v13, 0x40u, 1);
LABEL_24:
    v14 = v26.data;
    numberOfBitsUsed = v26.numberOfBitsUsed;
    RakNet::RakNetGUID::RakNetGUID(&v24);
    RakNet::SystemAddress::SystemAddress(&v25);
    v24 = stru_29F54B0;
    RakNet::SystemAddress::operator=(&v25, systemAddress);
    *((_OWORD *)&v16.systemAddress.address.addr4 + 1) = 0u;
    *(_QWORD *)v16.systemAddress.address.addr4.sin_zero = RakNet::GetTimeUS();
    *(_OWORD *)&v16.rakNetGuid.systemIndex = 0u;
    v16.rakNetGuid.g = (uint64_t)&v24;
    RakNet::RakPeer::SendImmediate(
      this,
      (char *)v14,
      (numberOfBitsUsed + 7) >> 3,
      PacketPriority::IMMEDIATE_PRIORITY,
      PacketReliability::RELIABLE,
      0,
      v16,
      v17,
      v18,
      v20,
      receipt[0],
      v22.g);
    *(_DWORD *)(*(_QWORD *)receipt + 3288LL) = 2;
    RakNet::BitStream::~BitStream(&v26);
    goto LABEL_25;
  }
  *((_DWORD *)remoteSystem + 822) = 5;
  RakNet::RakPeer::OnConnectionRequest(this, remoteSystem, v20);
LABEL_25:
  RakNet::BitStream::~BitStream(&v27);
}


// Address: 0xe887e0 | Name: _ZN6RakNet7RakPeer13SendImmediateEPcj14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEbbmjb
__int64 __fastcall RakNet::RakPeer::SendImmediate(
        RakNet::RakPeer *this,
        char *data,
        RakNet::BitSize_t numberOfBitsToSend,
        PacketPriority priority,
        PacketReliability reliability,
        int orderingChannel,
        const RakNet::AddressOrGUID systemIdentifier)
{
  RakNet::RakPeer *v8; // r14
  __int128 v9; // xmm0
  unsigned int IndexFromSystemAddress; // eax
  unsigned int v11; // esi
  int maximumNumberOfPeers; // eax
  unsigned int v13; // r12d
  PacketReliability v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // r13
  unsigned __int64 v17; // r15
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rdi
  __int64 v19; // r14
  __int64 v20; // rax
  RakNet::RakPeer::RemoteSystemStruct *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r15
  bool v24; // r13
  __int64 v25; // rcx
  unsigned int v26; // eax
  int v27; // eax
  RakNet::SystemAddress systemAddress; // [rsp+0h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+20h] [rbp-80h] BYREF
  char *dataa; // [rsp+28h] [rbp-78h]
  __int64 v32; // [rsp+30h] [rbp-70h]
  bool v33[8]; // [rsp+38h] [rbp-68h]
  __int64 v34; // [rsp+40h] [rbp-60h]
  __int64 v35; // [rsp+48h] [rbp-58h]
  RakNet::RakPeer *v36; // [rsp+50h] [rbp-50h]
  RakNet::BitSize_t numberOfBitsToSenda; // [rsp+58h] [rbp-48h]
  PacketPriority prioritya; // [rsp+5Ch] [rbp-44h]
  unsigned int *sendList; // [rsp+60h] [rbp-40h]
  int orderingChannela; // [rsp+68h] [rbp-38h]
  PacketReliability reliabilitya; // [rsp+6Ch] [rbp-34h]
  unsigned __int64 v42; // [rsp+70h] [rbp-30h]
  RakNet::RakNetGUID v48; // 0:kr00_16.16

  reliabilitya = reliability;
  prioritya = priority;
  numberOfBitsToSenda = numberOfBitsToSend;
  dataa = data;
  v8 = this;
  v42 = __readfsqword(0x28u);
  if ( RakNet::SystemAddress::operator!=((const RakNet::SystemAddress *)(systemIdentifier.rakNetGuid.g + 16), &input) )
  {
    v9 = *(_OWORD *)(systemIdentifier.rakNetGuid.g + 16);
    *((_OWORD *)&systemAddress.address.addr4 + 1) = *(_OWORD *)(systemIdentifier.rakNetGuid.g + 32);
    *(_OWORD *)&systemAddress.address.addr6.sin6_family = v9;
    IndexFromSystemAddress = RakNet::RakPeer::GetIndexFromSystemAddress(this, 1, systemAddress);
  }
  else
  {
    v11 = -1;
    if ( !RakNet::RakNetGUID::operator!=((const RakNet::RakNetGUID *)systemIdentifier.rakNetGuid.g, &stru_29F54B0) )
      goto LABEL_6;
    v48.g = *(_QWORD *)systemIdentifier.rakNetGuid.g;
    v48.systemIndex = *(_DWORD *)(systemIdentifier.rakNetGuid.g + 8);
    IndexFromSystemAddress = RakNet::RakPeer::GetSystemIndexFromGuid(this, v48);
  }
  v11 = IndexFromSystemAddress;
LABEL_6:
  if ( LOBYTE(systemIdentifier.rakNetGuid.systemIndex) )
  {
    maximumNumberOfPeers = this->maximumNumberOfPeers;
    sendList = (unsigned int *)((char *)&v30 - ((4 * maximumNumberOfPeers + 15) & 0xFFFFFFF0));
    v13 = 0;
    v14 = reliabilitya;
    if ( !maximumNumberOfPeers )
      return v13;
    orderingChannela = orderingChannel;
    v15 = v11;
    v16 = 4;
    v17 = 0;
    v36 = this;
    do
    {
      if ( v11 == -1 || v15 != v17 )
      {
        remoteSystemList = v8->remoteSystemList;
        if ( *((_BYTE *)remoteSystemList + v16 - 4) )
        {
          v19 = v15;
          if ( RakNet::SystemAddress::operator!=(
                 (const RakNet::SystemAddress *)((char *)remoteSystemList + v16),
                 &input) )
          {
            v20 = v13++;
            sendList[v20] = v17;
          }
          v14 = reliabilitya;
          v15 = v19;
          v8 = v36;
        }
      }
      ++v17;
      v16 += 3296;
    }
    while ( v17 < v8->maximumNumberOfPeers );
    if ( !v13 )
      return 0;
  }
  else
  {
    v14 = reliabilitya;
    if ( v11 == -1 )
      return 0;
    sendList = &systemAddress.address.addr6.sin6_addr.__u6_addr32[2];
    v21 = this->remoteSystemList;
    v22 = 3296LL * v11;
    if ( !*((_BYTE *)v21 + v22) || (unsigned int)(*(_DWORD *)((char *)v21 + v22 + 3288) - 1) < 3 )
      return 0;
    orderingChannela = orderingChannel;
    *sendList = v11;
    v13 = 1;
  }
  v34 = (unsigned int)(*(_QWORD *)systemIdentifier.systemAddress.address.addr4.sin_zero / 0x3E8uLL);
  v32 = v13;
  v35 = v13 - 1LL;
  v23 = 0;
  *(_QWORD *)v33 = *((unsigned __int8 *)&systemIdentifier.systemAddress.address.addr4 + 24);
  orderingChannela = (unsigned __int8)orderingChannela;
  v13 = 0;
  do
  {
    v24 = 0;
    if ( (v13 & 1) == 0 && LOBYTE(systemIdentifier.systemAddress.address.addr6.sin6_family) )
      v24 = v35 == v23;
    v25 = 3296LL * sendList[v23];
    RakNet::ReliabilityLayer::Send(
      (RakNet::ReliabilityLayer *)((char *)v8->remoteSystemList + v25 + 392),
      dataa,
      numberOfBitsToSenda,
      prioritya,
      v14,
      orderingChannela,
      !v24,
      *(_DWORD *)((char *)v8->remoteSystemList + v25 + 3248),
      *(RakNet::CCTimeType *)systemIdentifier.systemAddress.address.addr4.sin_zero,
      systemIdentifier.systemAddress.address.addr6.sin6_addr.__u6_addr32[2],
      v33[0]);
    LOBYTE(v26) = 1;
    if ( !v24 )
      v26 = v13;
    v13 = v26;
    v14 = reliabilitya;
    if ( (unsigned int)reliabilitya <= PacketReliability::RELIABLE_ORDERED_WITH_ACK_RECEIPT )
    {
      v27 = 220;
      if ( _bittest(&v27, reliabilitya) )
        *((_QWORD *)v8->remoteSystemList + 412 * sendList[v23] + 402) = v34;
    }
    ++v23;
  }
  while ( v32 != v23 );
  if ( prioritya == PacketPriority::IMMEDIATE_PRIORITY )
    RakNet::SignaledEvent::SetEvent(&v8->quitAndDataEvents);
  LOBYTE(v13) = v13 & 1;
  return v13;
}


// Address: 0xe88ae0 | Name: _ZN6RakNet7RakPeer19OnConnectionRequestEPNS0_18RemoteSystemStructEm
void __fastcall RakNet::RakPeer::OnConnectionRequest(
        RakNet::RakPeer *this,
        RakNet::RakPeer::RemoteSystemStruct *remoteSystem,
        RakNet::Time incomingTimestamp)
{
  __int128 v3; // xmm0
  unsigned __int8 *data; // r12
  RakNet::BitSize_t numberOfBitsUsed; // ebp
  RakNet::AddressOrGUID _FFFFFFFFFFFFFFF0; // [rsp-10h] [rbp-208h]
  RakNet::SystemAddress systemAddress; // [rsp+0h] [rbp-1F8h]
  unsigned __int8 v8[2]; // [rsp+2Eh] [rbp-1CAh] BYREF
  RakNet::TimeUS currentTime; // [rsp+30h] [rbp-1C8h] BYREF
  uint32_t receipt[2]; // [rsp+38h] [rbp-1C0h] BYREF
  RakNet::SystemAddress v11; // [rsp+40h] [rbp-1B8h]
  RakNet::RakNetGUID v12; // [rsp+60h] [rbp-198h] BYREF
  RakNet::SystemAddress v13; // [rsp+70h] [rbp-188h] BYREF
  RakNet::BitStream v14; // [rsp+90h] [rbp-168h] BYREF
  unsigned __int8 inByteArray[8]; // [rsp+1B8h] [rbp-40h] BYREF
  unsigned __int64 v16; // [rsp+1C0h] [rbp-38h]

  v16 = __readfsqword(0x28u);
  *(_QWORD *)receipt = incomingTimestamp;
  RakNet::BitStream::BitStream(&v14);
  inByteArray[0] = 16;
  RakNet::BitStream::WriteBits(&v14, inByteArray, 8u, 1);
  RakNet::BitStream::Write<RakNet::SystemAddress>(&v14, (const RakNet::SystemAddress *)((char *)remoteSystem + 4));
  v3 = *(_OWORD *)((char *)remoteSystem + 4);
  *((_OWORD *)&v11.address.addr4 + 1) = *(_OWORD *)((char *)remoteSystem + 20);
  *(_OWORD *)&v11.address.addr6.sin6_family = v3;
  *((_OWORD *)&systemAddress.address.addr4 + 1) = *((_OWORD *)&v11.address.addr4 + 1);
  *(_OWORD *)&systemAddress.address.addr6.sin6_family = v3;
  *(_WORD *)v8 = RakNet::RakPeer::GetIndexFromSystemAddress(this, 1, systemAddress);
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
    {
LABEL_6:
      RakNet::BitStream::ReverseBytes(v8, inByteArray, 2u);
      RakNet::BitStream::WriteBits(&v14, inByteArray, 0x10u, 1);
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
  RakNet::BitStream::WriteBits(&v14, v8, 0x10u, 1);
LABEL_7:
  RakNet::BitStream::Write<RakNet::SystemAddress>(&v14, this->ipList);
  RakNet::BitStream::Write<RakNet::SystemAddress>(&v14, &this->ipList[1]);
  RakNet::BitStream::Write<RakNet::SystemAddress>(&v14, &this->ipList[2]);
  RakNet::BitStream::Write<RakNet::SystemAddress>(&v14, &this->ipList[3]);
  RakNet::BitStream::Write<RakNet::SystemAddress>(&v14, &this->ipList[4]);
  RakNet::BitStream::Write<RakNet::SystemAddress>(&v14, &this->ipList[5]);
  RakNet::BitStream::Write<RakNet::SystemAddress>(&v14, &this->ipList[6]);
  RakNet::BitStream::Write<RakNet::SystemAddress>(&v14, &this->ipList[7]);
  RakNet::BitStream::Write<RakNet::SystemAddress>(&v14, &this->ipList[8]);
  RakNet::BitStream::Write<RakNet::SystemAddress>(&v14, &this->ipList[9]);
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
    {
LABEL_12:
      RakNet::BitStream::ReverseBytes((unsigned __int8 *)receipt, inByteArray, 8u);
      RakNet::BitStream::WriteBits(&v14, inByteArray, 0x40u, 1);
      goto LABEL_13;
    }
  }
  else
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
      goto LABEL_12;
  }
  RakNet::BitStream::WriteBits(&v14, (const unsigned __int8 *)receipt, 0x40u, 1);
LABEL_13:
  currentTime = RakNet::GetTime();
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
    {
LABEL_18:
      RakNet::BitStream::ReverseBytes((unsigned __int8 *)&currentTime, inByteArray, 8u);
      RakNet::BitStream::WriteBits(&v14, inByteArray, 0x40u, 1);
      goto LABEL_19;
    }
  }
  else
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
      goto LABEL_18;
  }
  RakNet::BitStream::WriteBits(&v14, (const unsigned __int8 *)&currentTime, 0x40u, 1);
LABEL_19:
  data = v14.data;
  numberOfBitsUsed = v14.numberOfBitsUsed;
  RakNet::RakNetGUID::RakNetGUID(&v12);
  RakNet::SystemAddress::SystemAddress(&v13);
  v12 = stru_29F54B0;
  RakNet::SystemAddress::operator=(&v13, (const RakNet::SystemAddress *)((char *)remoteSystem + 4));
  *((_OWORD *)&_FFFFFFFFFFFFFFF0.systemAddress.address.addr4 + 1) = 0u;
  *(_QWORD *)_FFFFFFFFFFFFFFF0.systemAddress.address.addr4.sin_zero = RakNet::GetTimeUS();
  *(_OWORD *)&_FFFFFFFFFFFFFFF0.rakNetGuid.systemIndex = 0u;
  _FFFFFFFFFFFFFFF0.rakNetGuid.g = (uint64_t)&v12;
  RakNet::RakPeer::SendImmediate(
    this,
    (char *)data,
    numberOfBitsUsed,
    PacketPriority::IMMEDIATE_PRIORITY,
    PacketReliability::RELIABLE_ORDERED,
    0,
    _FFFFFFFFFFFFFFF0);
  RakNet::BitStream::~BitStream(&v14);
}


// Address: 0xe88ee0 | Name: _ZNK6RakNet7RakPeer37GetNumberOfRemoteInitiatedConnectionsEv
unsigned __int16 __fastcall RakNet::RakPeer::GetNumberOfRemoteInitiatedConnections(const RakNet::RakPeer *this)
{
  int v1; // eax
  __int64 activeSystemListSize; // rdx
  RakNet::RakPeer::RemoteSystemStruct **activeSystemList; // rcx
  __int64 v4; // r8
  __int64 v5; // rsi
  __int64 v6; // rdx
  RakNet::RakPeer::RemoteSystemStruct *v7; // rdi
  RakNet::RakPeer::RemoteSystemStruct *v8; // rdi
  RakNet::RakPeer::RemoteSystemStruct *v9; // rcx

  if ( !this->remoteSystemList )
  {
    LOWORD(v1) = 0;
    return v1;
  }
  if ( this->endThreads )
  {
    LOWORD(v1) = 0;
    return v1;
  }
  activeSystemListSize = this->activeSystemListSize;
  if ( !this->activeSystemListSize )
  {
    LOWORD(v1) = 0;
    return v1;
  }
  activeSystemList = this->activeSystemList;
  v4 = activeSystemListSize & 1;
  if ( (_DWORD)activeSystemListSize == 1 )
  {
    v5 = 0;
    LOWORD(v1) = 0;
LABEL_18:
    v9 = activeSystemList[v5];
    if ( *(_BYTE *)v9 && *((_DWORD *)v9 + 822) == 7 )
      LOWORD(v1) = (*((unsigned __int8 *)v9 + 3104) ^ 1) + v1;
    return v1;
  }
  v6 = activeSystemListSize - v4;
  v5 = 0;
  v1 = 0;
  do
  {
    v7 = activeSystemList[v5];
    if ( *(_BYTE *)v7 && *((_DWORD *)v7 + 822) == 7 )
      v1 += *((unsigned __int8 *)v7 + 3104) ^ 1;
    v8 = activeSystemList[v5 + 1];
    if ( *(_BYTE *)v8 && *((_DWORD *)v8 + 822) == 7 )
      v1 += *((unsigned __int8 *)v8 + 3104) ^ 1;
    v5 += 2;
  }
  while ( v6 != v5 );
  if ( v4 )
    goto LABEL_18;
  return v1;
}


// Address: 0xe88fa0 | Name: _ZN6RakNet7RakPeer37AssignSystemAddressToRemoteSystemListENS_13SystemAddressENS0_18RemoteSystemStruct11ConnectModeENS_14RakNetSmartPtrINS_12RakNetSocketEEEPbS1_iNS_10RakNetGUIDEbm
RakNet::RakPeer::RemoteSystemStruct *__fastcall RakNet::RakPeer::AssignSystemAddressToRemoteSystemList(
        RakNet::RakPeer *this,
        RakNet::RakPeer::RemoteSystemStruct::ConnectMode connectionMode,
        RakNet::RakNetSmartPtr<RakNet::RakNetSocket> incomingRakNetSocket,
        bool *thisIPConnectedRecently,
        bool incomingMTU,
        RakNet::SystemAddress systemAddress,
        RakNet::SystemAddress bindingAddress,
        RakNet::RakNetGUID guid,
        __int64 useSecurity)
{
  RakNet::ReferenceCounter *reference; // r12
  bool v10; // al
  __int64 v11; // rbx
  unsigned __int64 v12; // rbp
  RakNet::RakPeer::RemoteSystemStruct *v13; // rax
  unsigned __int64 v14; // rax
  RakNet::RakPeer::RemoteSystemStruct *result; // rax
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // r12
  __int64 v17; // r14
  unsigned int v18; // edx
  int defaultMTUSize; // edx
  RakNet::RakPeer::RemoteSystemStruct *v20; // rax
  RakNet::RakPeer::RemoteSystemStruct **activeSystemList; // rcx
  __int64 activeSystemListSize; // rdx
  RakNet::RakNetSocket *v23; // rbp
  RakNet::SystemAddress *ipList; // r15
  unsigned __int64 v25; // rbp
  bool v26; // al
  _DWORD *v27; // rdi
  void *v29; // rbx
  _DWORD *v30; // rax
  RakNet::TimeMS TimeMS; // [rsp+4h] [rbp-464h]
  int MTUSize; // [rsp+8h] [rbp-460h]
  RakNet::RakNetSocket *ptr; // [rsp+10h] [rbp-458h]
  RakNet::RakNetGUID v35; // [rsp+20h] [rbp-448h] BYREF
  RakNet::SystemAddress right; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int64 v37; // [rsp+430h] [rbp-38h]

  MTUSize = (int)thisIPConnectedRecently;
  reference = incomingRakNetSocket.reference;
  ptr = incomingRakNetSocket.ptr;
  v37 = __readfsqword(0x28u);
  TimeMS = RakNet::GetTimeMS();
  if ( !this->limitConnectionFrequencyFromTheSameIP )
    goto LABEL_34;
  RakNet::RakNetGUID::RakNetGUID(&v35);
  RakNet::SystemAddress::SystemAddress(&right);
  v35 = stru_29F54B0;
  RakNet::SystemAddress::operator=(&right, &systemAddress);
  if ( !RakNet::RakNetGUID::operator!=(&v35, &stru_29F54B0) )
  {
    if ( !RakNet::SystemAddress::operator!=(this->ipList, &input)
      || !RakNet::SystemAddress::EqualsExcludingPort(this->ipList, &right)
      && (!RakNet::SystemAddress::operator!=(&this->ipList[1], &input)
       || !RakNet::SystemAddress::EqualsExcludingPort(&this->ipList[1], &right)
       && (!RakNet::SystemAddress::operator!=(&this->ipList[2], &input)
        || !RakNet::SystemAddress::EqualsExcludingPort(&this->ipList[2], &right)
        && (!RakNet::SystemAddress::operator!=(&this->ipList[3], &input)
         || !RakNet::SystemAddress::EqualsExcludingPort(&this->ipList[3], &right)
         && (!RakNet::SystemAddress::operator!=(&this->ipList[4], &input)
          || !RakNet::SystemAddress::EqualsExcludingPort(&this->ipList[4], &right)
          && (!RakNet::SystemAddress::operator!=(&this->ipList[5], &input)
           || !RakNet::SystemAddress::EqualsExcludingPort(&this->ipList[5], &right)
           && (!RakNet::SystemAddress::operator!=(&this->ipList[6], &input)
            || !RakNet::SystemAddress::EqualsExcludingPort(&this->ipList[6], &right)
            && (!RakNet::SystemAddress::operator!=(&this->ipList[7], &input)
             || !RakNet::SystemAddress::EqualsExcludingPort(&this->ipList[7], &right)
             && (!RakNet::SystemAddress::operator!=(&this->ipList[8], &input)
              || !RakNet::SystemAddress::EqualsExcludingPort(&this->ipList[8], &right)
              && (!RakNet::SystemAddress::operator!=(&this->ipList[9], &input)
               || !RakNet::SystemAddress::EqualsExcludingPort(&this->ipList[9], &right)))))))))) )
    {
      v10 = RakNet::SystemAddress::EqualsExcludingPort(&right, &this->firstExternalID);
      goto LABEL_26;
    }
LABEL_34:
    RakNet::SystemAddress::CopyPort(&bindingAddress, (const RakNet::SystemAddress *)(*(_QWORD *)&ptr->s + 8LL));
    LOBYTE(reference->refCount) = 0;
    result = 0;
    if ( this->maximumNumberOfPeers )
    {
      remoteSystemList = this->remoteSystemList;
      v17 = 0;
      v18 = 0;
      while ( *((_BYTE *)remoteSystemList + v17) )
      {
        ++v18;
        v17 += 3296;
        if ( v18 >= this->maximumNumberOfPeers )
          return result;
      }
      RakNet::RakPeer::ReferenceRemoteSystem(this, &systemAddress, v18);
      defaultMTUSize = this->defaultMTUSize;
      *(_DWORD *)((char *)remoteSystemList + v17 + 3248) = defaultMTUSize;
      *(RakNet::RakNetGUID *)((char *)remoteSystemList + v17 + 3232) = guid;
      *((_BYTE *)remoteSystemList + v17) = 1;
      if ( defaultMTUSize < MTUSize )
      {
        *(_DWORD *)((char *)remoteSystemList + v17 + 3248) = MTUSize;
        defaultMTUSize = MTUSize;
      }
      *(_QWORD *)((char *)remoteSystemList + v17 + 3280) = useSecurity;
      RakNet::ReliabilityLayer::Reset(
        (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v17 + 392),
        1,
        defaultMTUSize,
        incomingMTU);
      RakNet::ReliabilityLayer::SetSplitMessageProgressInterval(
        (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v17 + 392),
        this->splitMessageProgressInterval);
      RakNet::ReliabilityLayer::SetUnreliableTimeout(
        (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v17 + 392),
        this->unreliableTimeout);
      RakNet::ReliabilityLayer::SetTimeoutTime(
        (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v17 + 392),
        this->defaultTimeoutTime);
      v20 = (RakNet::RakPeer::RemoteSystemStruct *)((char *)this->remoteSystemList + v17);
      activeSystemList = this->activeSystemList;
      activeSystemListSize = this->activeSystemListSize;
      this->activeSystemListSize = activeSystemListSize + 1;
      activeSystemList[activeSystemListSize] = v20;
      v23 = ptr;
      if ( !RakNet::SystemAddress::operator==(
              (const RakNet::SystemAddress *)(*(_QWORD *)&ptr->s + 8LL),
              &bindingAddress) )
      {
        RakNet::SystemAddress::ToStringN(&bindingAddress, 1, (char *)&v35, 1025, 124);
        ipList = this->ipList;
        v25 = 1;
        do
        {
          if ( RakNet::SystemAddress::operator==(ipList, &input) )
            break;
          v26 = RakNet::SystemAddress::EqualsExcludingPort(&bindingAddress, ipList);
          if ( v25 > 9 )
            break;
          ++ipList;
          ++v25;
        }
        while ( !v26 );
        v23 = ptr;
      }
      if ( (char *)v23 - (char *)remoteSystemList - 3256 != v17 )
      {
        v27 = *(_DWORD **)((char *)remoteSystemList + v17 + 3264);
        if ( v27 )
        {
          if ( (*v27)-- == 1 )
          {
            v29 = *(void **)((char *)remoteSystemList + v17 + 3256);
            if ( !v29
              || (RakNet::RakNetSocket::~RakNetSocket(*(RakNet::RakNetSocket **)((char *)remoteSystemList + v17 + 3256)),
                  operator delete(v29),
                  (v27 = *(_DWORD **)((char *)remoteSystemList + v17 + 3264)) != 0) )
            {
              operator delete(v27);
            }
          }
        }
        *(_QWORD *)((char *)remoteSystemList + v17 + 3256) = *(_QWORD *)&v23->s;
        v30 = *(_DWORD **)&v23->boundAddress.address.addr6.sin6_family;
        *(_QWORD *)((char *)remoteSystemList + v17 + 3264) = v30;
        if ( v30 )
          ++*v30;
      }
      *(_WORD *)((char *)remoteSystemList + v17 + 3112) = -1;
      *(_QWORD *)((char *)remoteSystemList + v17 + 3120) = 0;
      *(_WORD *)((char *)remoteSystemList + v17 + 3128) = -1;
      *(_QWORD *)((char *)remoteSystemList + v17 + 3136) = 0;
      *(_WORD *)((char *)remoteSystemList + v17 + 3144) = -1;
      *(_QWORD *)((char *)remoteSystemList + v17 + 3152) = 0;
      *(_WORD *)((char *)remoteSystemList + v17 + 3160) = -1;
      *(_QWORD *)((char *)remoteSystemList + v17 + 3168) = 0;
      *(_WORD *)((char *)remoteSystemList + v17 + 3176) = -1;
      *(_DWORD *)((char *)remoteSystemList + v17 + 3288) = connectionMode;
      *(_OWORD *)((char *)remoteSystemList + v17 + 3184) = 0;
      *(_WORD *)((char *)remoteSystemList + v17 + 3200) = -1;
      *(_QWORD *)((char *)remoteSystemList + v17 + 3208) = 0;
      *((_BYTE *)remoteSystemList + v17 + 3104) = 0;
      *(_QWORD *)((char *)remoteSystemList + v17 + 3224) = TimeMS;
      RakNet::SystemAddress::operator=((RakNet::SystemAddress *)((char *)remoteSystemList + v17 + 36), &input);
      *(_QWORD *)((char *)remoteSystemList + v17 + 3216) = TimeMS;
      return (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v17);
    }
    return result;
  }
  v10 = RakNet::RakNetGUID::operator==(&v35, &this->myGuid);
LABEL_26:
  if ( v10 || !this->maximumNumberOfPeers )
    goto LABEL_34;
  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    v13 = this->remoteSystemList;
    if ( *((_BYTE *)v13 + v11) )
    {
      if ( RakNet::SystemAddress::EqualsExcludingPort(
             (const RakNet::SystemAddress *)((char *)v13 + v11 + 4),
             &systemAddress) )
      {
        v14 = *(_QWORD *)((char *)this->remoteSystemList + v11 + 3224);
        if ( v14 <= TimeMS && TimeMS - v14 <= 0x63 )
          break;
      }
    }
    ++v12;
    v11 += 3296;
    if ( v12 >= this->maximumNumberOfPeers )
      goto LABEL_34;
  }
  LOBYTE(reference->refCount) = 1;
  return 0;
}


// Address: 0xe89610 | Name: _ZN6RakNet7RakPeer21ReferenceRemoteSystemERKNS_13SystemAddressEj
void __fastcall RakNet::RakPeer::ReferenceRemoteSystem(
        RakNet::RakPeer *this,
        const RakNet::SystemAddress *sa,
        unsigned int remoteSystemListIndex)
{
  unsigned int v3; // r13d
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm0
  RakNet::RemoteSystemIndex *v7; // rbp
  RakNet::RakPeer::RemoteSystemStruct *v8; // r13
  unsigned __int16 *p_maximumNumberOfPeers; // r14
  RakNet::RemoteSystemIndex ***p_remoteSystemLookup; // rbp
  __int64 index; // rax
  unsigned __int64 v12; // rdx
  RakNet::RemoteSystemIndex *v13; // rbp
  unsigned __int64 v14; // rbx
  RakNet::RemoteSystemIndex **p_next; // rbx
  RakNet::RemoteSystemIndex *v16; // rbx
  unsigned __int64 v17; // rdx
  RakNet::RemoteSystemIndex ***v18; // r14
  RakNet::RemoteSystemIndex *v19; // rbp
  unsigned __int64 v20; // rbx
  RakNet::RemoteSystemIndex **v21; // rbx
  RakNet::RemoteSystemIndex *v22; // rbx
  unsigned __int64 v23; // rbp
  RakNet::RemoteSystemIndex *v24; // rax
  RakNet::RemoteSystemIndex **remoteSystemLookup; // rdx
  RakNet::RemoteSystemIndex *v26; // rcx
  RakNet::RemoteSystemIndex *v27; // rbp
  RakNet::RemoteSystemIndex *v28; // rax
  unsigned int v29; // [rsp+Ch] [rbp-6Ch]
  __int64 v30; // [rsp+18h] [rbp-60h]
  RakNet::SystemAddress right; // [rsp+20h] [rbp-58h] BYREF

  v3 = remoteSystemListIndex;
  remoteSystemList = this->remoteSystemList;
  v5 = 3296LL * remoteSystemListIndex;
  v6 = *(_OWORD *)((char *)remoteSystemList + v5 + 4);
  v30 = v5;
  *((_OWORD *)&right.address.addr4 + 1) = *(_OWORD *)((char *)remoteSystemList + v5 + 20);
  *(_OWORD *)&right.address.addr6.sin6_family = v6;
  if ( RakNet::SystemAddress::operator!=(&right, &input) )
  {
    v29 = v3;
    v7 = this->remoteSystemLookup[RakNet::SystemAddress::ToInteger(&right)
                                % (8 * (unsigned __int64)this->maximumNumberOfPeers)];
    if ( !v7 )
      goto LABEL_10;
    v8 = 0;
    while ( !RakNet::SystemAddress::operator==(
               (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * v7->index + 4),
               &right) )
    {
      v7 = v7->next;
      if ( !v7 )
        goto LABEL_11;
    }
    index = v7->index;
    if ( index == 0xFFFFFFFFLL )
LABEL_10:
      v8 = 0;
    else
      v8 = (RakNet::RakPeer::RemoteSystemStruct *)((char *)this->remoteSystemList + 3296 * index);
LABEL_11:
    p_maximumNumberOfPeers = &this->maximumNumberOfPeers;
    p_remoteSystemLookup = &this->remoteSystemLookup;
    if ( v8 == (RakNet::RakPeer::RemoteSystemStruct *)((char *)this->remoteSystemList + v30) )
    {
      v12 = RakNet::SystemAddress::ToInteger(&right) % (8 * (unsigned __int64)*p_maximumNumberOfPeers);
      v13 = (*p_remoteSystemLookup)[v12];
      v3 = v29;
      if ( v13 )
      {
        v14 = v12;
        if ( RakNet::SystemAddress::operator==(
               (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * v13->index + 4),
               &right) )
        {
          p_next = &this->remoteSystemLookup[v14];
LABEL_19:
          *p_next = v13->next;
          DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Release(
            &this->remoteSystemIndexPool,
            v13,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
            0xF4Au);
        }
        else
        {
          while ( 1 )
          {
            v16 = v13;
            v13 = v13->next;
            if ( !v13 )
              break;
            if ( RakNet::SystemAddress::operator==(
                   (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * v13->index + 4),
                   &right) )
            {
              p_next = &v16->next;
              goto LABEL_19;
            }
          }
        }
      }
      p_remoteSystemLookup = &this->remoteSystemLookup;
    }
    else
    {
      v3 = v29;
    }
  }
  else
  {
    p_maximumNumberOfPeers = &this->maximumNumberOfPeers;
    p_remoteSystemLookup = &this->remoteSystemLookup;
  }
  v17 = RakNet::SystemAddress::ToInteger(sa) % (8 * (unsigned __int64)*p_maximumNumberOfPeers);
  v18 = p_remoteSystemLookup;
  v19 = (*p_remoteSystemLookup)[v17];
  if ( v19 )
  {
    v20 = v17;
    if ( RakNet::SystemAddress::operator==(
           (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * v19->index + 4),
           sa) )
    {
      v21 = &(*v18)[v20];
LABEL_27:
      *v21 = v19->next;
      DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Release(
        &this->remoteSystemIndexPool,
        v19,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0xF4Au);
    }
    else
    {
      while ( 1 )
      {
        v22 = v19;
        v19 = v19->next;
        if ( !v19 )
          break;
        if ( RakNet::SystemAddress::operator==(
               (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * v19->index + 4),
               sa) )
        {
          v21 = &v22->next;
          goto LABEL_27;
        }
      }
    }
  }
  RakNet::SystemAddress::operator=((RakNet::SystemAddress *)((char *)this->remoteSystemList + v30 + 4), sa);
  v23 = RakNet::SystemAddress::ToInteger(sa) % (8 * (unsigned __int64)this->maximumNumberOfPeers);
  v24 = DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Allocate(
          &this->remoteSystemIndexPool,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
          0xF15u);
  remoteSystemLookup = this->remoteSystemLookup;
  v26 = remoteSystemLookup[v23];
  if ( v26 )
  {
    do
    {
      v27 = v26;
      v26 = v26->next;
    }
    while ( v26 );
    v28 = DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Allocate(
            &this->remoteSystemIndexPool,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
            0xF24u);
    v28->next = 0;
    v28->index = v3;
    v27->next = v28;
  }
  else
  {
    v24->next = 0;
    v24->index = v3;
    remoteSystemLookup[v23] = v24;
  }
}


// Address: 0xe89970 | Name: _ZN6RakNet7RakPeer21AddToActiveSystemListEj
void __fastcall RakNet::RakPeer::AddToActiveSystemList(RakNet::RakPeer *this, unsigned int remoteSystemListIndex)
{
  RakNet::RakPeer::RemoteSystemStruct *v2; // rax
  RakNet::RakPeer::RemoteSystemStruct **activeSystemList; // rcx
  __int64 activeSystemListSize; // rdx

  v2 = (RakNet::RakPeer::RemoteSystemStruct *)((char *)this->remoteSystemList + 3296 * remoteSystemListIndex);
  activeSystemList = this->activeSystemList;
  activeSystemListSize = this->activeSystemListSize;
  this->activeSystemListSize = activeSystemListSize + 1;
  activeSystemList[activeSystemListSize] = v2;
}


// Address: 0xe899a0 | Name: _ZNK6RakNet7RakPeer24GetBestClockDifferentialENS_13SystemAddressE
RakNet::Time __fastcall RakNet::RakPeer::GetBestClockDifferential(
        const RakNet::RakPeer *this,
        RakNet::SystemAddress systemAddress)
{
  RakNet::RemoteSystemIndex *v2; // rbx
  __int64 index; // rax
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rcx
  __int64 v5; // rdx
  int v6; // esi
  RakNet::Time result; // rax
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  RakNet::SystemAddress v12; // [rsp+0h] [rbp-38h] BYREF

  v12 = systemAddress;
  if ( RakNet::SystemAddress::operator==(&v12, &input) )
    return 0;
  v2 = this->remoteSystemLookup[RakNet::SystemAddress::ToInteger(&v12)
                              % (8 * (unsigned __int64)this->maximumNumberOfPeers)];
  if ( !v2 )
    return 0;
  while ( !RakNet::SystemAddress::operator==(
             (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * v2->index + 4),
             &v12) )
  {
    v2 = v2->next;
    if ( !v2 )
      return 0;
  }
  index = v2->index;
  if ( index == 0xFFFFFFFFLL )
    return 0;
  remoteSystemList = this->remoteSystemList;
  v5 = 3296 * index;
  if ( !*((_BYTE *)remoteSystemList + 3296 * index) )
    return 0;
  if ( !(RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v5) )
    return 0;
  v6 = *(unsigned __int16 *)((char *)remoteSystemList + v5 + 3112);
  if ( v6 == 0xFFFF )
    return 0;
  result = *(_QWORD *)((char *)remoteSystemList + v5 + 3120);
  v8 = *(unsigned __int16 *)((char *)remoteSystemList + v5 + 3128);
  if ( v8 != 0xFFFF )
  {
    if ( (unsigned __int16)v6 > (unsigned __int16)v8 )
    {
      result = *(_QWORD *)((char *)remoteSystemList + v5 + 3136);
      LOWORD(v6) = *(_WORD *)((char *)remoteSystemList + v5 + 3128);
    }
    v9 = *(unsigned __int16 *)((char *)remoteSystemList + v5 + 3144);
    if ( v9 != 0xFFFF )
    {
      if ( (unsigned __int16)v6 > (unsigned __int16)v9 )
      {
        result = *(_QWORD *)((char *)remoteSystemList + v5 + 3152);
        LOWORD(v6) = *(_WORD *)((char *)remoteSystemList + v5 + 3144);
      }
      v10 = *(unsigned __int16 *)((char *)remoteSystemList + v5 + 3160);
      if ( v10 != 0xFFFF )
      {
        if ( (unsigned __int16)v6 > (unsigned __int16)v10 )
        {
          result = *(_QWORD *)((char *)remoteSystemList + v5 + 3168);
          LOWORD(v6) = *(_WORD *)((char *)remoteSystemList + v5 + 3160);
        }
        v11 = *(unsigned __int16 *)((char *)remoteSystemList + v5 + 3176);
        if ( v11 != 0xFFFF && (unsigned __int16)v6 > (unsigned __int16)v11 )
          return *(_QWORD *)((char *)remoteSystemList + v5 + 3184);
      }
    }
  }
  return result;
}


// Address: 0xe89b20 | Name: _ZNK6RakNet7RakPeer27RemoteSystemLookupHashIndexERKNS_13SystemAddressE
unsigned int __fastcall RakNet::RakPeer::RemoteSystemLookupHashIndex(
        const RakNet::RakPeer *this,
        const RakNet::SystemAddress *sa)
{
  return RakNet::SystemAddress::ToInteger(sa) % (8 * (unsigned __int64)this->maximumNumberOfPeers);
}


// Address: 0xe89b40 | Name: _ZNK6RakNet7RakPeer15GetRemoteSystemERKNS_13SystemAddressE
RakNet::RakPeer::RemoteSystemStruct *__fastcall RakNet::RakPeer::GetRemoteSystem(
        const RakNet::RakPeer *this,
        const RakNet::SystemAddress *sa)
{
  RakNet::RemoteSystemIndex *v2; // rbx
  RakNet::RakPeer::RemoteSystemStruct *v3; // r15
  __int64 index; // rax

  v2 = this->remoteSystemLookup[RakNet::SystemAddress::ToInteger(sa)
                              % (8 * (unsigned __int64)this->maximumNumberOfPeers)];
  v3 = 0;
  if ( v2 )
  {
    while ( !RakNet::SystemAddress::operator==(
               (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * v2->index + 4),
               sa) )
    {
      v2 = v2->next;
      if ( !v2 )
        return v3;
    }
    index = v2->index;
    if ( index == 0xFFFFFFFFLL )
      return 0;
    else
      return (RakNet::RakPeer::RemoteSystemStruct *)((char *)this->remoteSystemList + 3296 * index);
  }
  return v3;
}


// Address: 0xe89be0 | Name: _ZN6RakNet7RakPeer23DereferenceRemoteSystemERKNS_13SystemAddressE
void __fastcall RakNet::RakPeer::DereferenceRemoteSystem(RakNet::RakPeer *this, const RakNet::SystemAddress *sa)
{
  unsigned __int64 v2; // rdx
  RakNet::RemoteSystemIndex *next; // r13
  unsigned __int64 v4; // r15
  RakNet::RemoteSystemIndex *v5; // rcx
  RakNet::RemoteSystemIndex *v6; // rbx
  bool v7; // al
  RakNet::RemoteSystemIndex **p_next; // r15

  v2 = RakNet::SystemAddress::ToInteger(sa) % (8 * (unsigned __int64)this->maximumNumberOfPeers);
  next = this->remoteSystemLookup[v2];
  if ( next )
  {
    v4 = v2;
    if ( RakNet::SystemAddress::operator==(
           (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * next->index + 4),
           sa) )
    {
      v5 = 0;
LABEL_7:
      if ( v5 )
        p_next = &v5->next;
      else
        p_next = &this->remoteSystemLookup[v4];
      *p_next = next->next;
      DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Release(
        &this->remoteSystemIndexPool,
        next,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0xF4Au);
    }
    else
    {
      v6 = next;
      while ( 1 )
      {
        next = v6->next;
        if ( !next )
          break;
        v7 = RakNet::SystemAddress::operator==(
               (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * next->index + 4),
               sa);
        v5 = v6;
        v6 = next;
        if ( v7 )
          goto LABEL_7;
      }
    }
  }
}


// Address: 0xe89ce0 | Name: _ZN6RakNet7RakPeer26RemoveFromActiveSystemListERKNS_13SystemAddressE
void __fastcall RakNet::RakPeer::RemoveFromActiveSystemList(RakNet::RakPeer *this, const RakNet::SystemAddress *sa)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  if ( this->activeSystemListSize )
  {
    v2 = 0;
    while ( !RakNet::SystemAddress::operator==(
               (const RakNet::SystemAddress *)((char *)this->activeSystemList[v2] + 4),
               sa) )
    {
      if ( ++v2 >= (unsigned __int64)this->activeSystemListSize )
        return;
    }
    v3 = this->activeSystemListSize - 1;
    this->activeSystemList[v2] = this->activeSystemList[v3];
    this->activeSystemListSize = v3;
  }
}


// Address: 0xe89d60 | Name: _ZNK6RakNet7RakPeer24AllowIncomingConnectionsEv
bool __fastcall RakNet::RakPeer::AllowIncomingConnections(const RakNet::RakPeer *this)
{
  int v1; // ebx
  __int64 activeSystemListSize; // rsi
  RakNet::RakPeer::RemoteSystemStruct **activeSystemList; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rsi
  RakNet::RakPeer::RemoteSystemStruct *v8; // rcx
  RakNet::RakPeer::RemoteSystemStruct *v9; // rcx
  RakNet::RakPeer::RemoteSystemStruct *v10; // rax

  if ( !this->remoteSystemList || this->endThreads || (activeSystemListSize = this->activeSystemListSize) == 0 )
  {
    LOWORD(v1) = 0;
    return (unsigned __int16)v1 < (*((unsigned __int16 (__fastcall **)(const RakNet::RakPeer *))this->_vptr$RakPeerInterface
                                   + 9))(this);
  }
  activeSystemList = this->activeSystemList;
  v5 = activeSystemListSize & 1;
  if ( (_DWORD)activeSystemListSize == 1 )
  {
    v6 = 0;
    LOWORD(v1) = 0;
LABEL_18:
    v10 = activeSystemList[v6];
    if ( *(_BYTE *)v10 && *((_DWORD *)v10 + 822) == 7 )
      LOWORD(v1) = (*((unsigned __int8 *)v10 + 3104) ^ 1) + v1;
    return (unsigned __int16)v1 < (*((unsigned __int16 (__fastcall **)(const RakNet::RakPeer *))this->_vptr$RakPeerInterface
                                   + 9))(this);
  }
  v7 = activeSystemListSize - v5;
  v6 = 0;
  v1 = 0;
  do
  {
    v8 = activeSystemList[v6];
    if ( *(_BYTE *)v8 && *((_DWORD *)v8 + 822) == 7 )
      v1 += *((unsigned __int8 *)v8 + 3104) ^ 1;
    v9 = activeSystemList[v6 + 1];
    if ( *(_BYTE *)v9 && *((_DWORD *)v9 + 822) == 7 )
      v1 += *((unsigned __int8 *)v9 + 3104) ^ 1;
    v6 += 2;
  }
  while ( v7 != v6 );
  if ( v5 )
    goto LABEL_18;
  return (unsigned __int16)v1 < (*((unsigned __int16 (__fastcall **)(const RakNet::RakPeer *))this->_vptr$RakPeerInterface
                                 + 9))(this);
}


// Address: 0xe89e40 | Name: _ZN6RakNet7RakPeer15OnConnectedPongEmmPNS0_18RemoteSystemStructE
void __fastcall RakNet::RakPeer::OnConnectedPong(
        RakNet::RakPeer *this,
        RakNet::Time sendPingTime,
        RakNet::Time sendPongTime,
        RakNet::RakPeer::RemoteSystemStruct *remoteSystem)
{
  RakNet::Time Time; // rax
  int v8; // edx
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax

  Time = RakNet::GetTime();
  v8 = sendPingTime;
  if ( Time > sendPingTime )
    v8 = Time;
  v9 = v8 - sendPingTime;
  v10 = *((_QWORD *)remoteSystem + 399);
  v11 = 16 * v10;
  *(_WORD *)((char *)remoteSystem + v11 + 3112) = v9;
  *(_QWORD *)((char *)remoteSystem + v11 + 3120) = sendPongTime - (sendPingTime >> 1) - (Time >> 1);
  v12 = *((unsigned __int16 *)remoteSystem + 1600);
  if ( v12 == 0xFFFF || v12 > v9 )
    *((_WORD *)remoteSystem + 1600) = v9;
  v13 = v10 + 1;
  v14 = 0;
  if ( v13 != 5 )
    v14 = v13;
  *((_QWORD *)remoteSystem + 399) = v14;
}


// Address: 0xe89ed0 | Name: _ZN6RakNet16RakPeerInterface37Get64BitUniqueRandomNumber_deprecatedEv
uint64_t __cdecl RakNet::RakPeerInterface::Get64BitUniqueRandomNumber_deprecated()
{
  struct timeval tv; // [rsp+8h] [rbp-10h] BYREF

  gettimeofday(&tv, 0);
  return tv.tv_usec + 1000000 * tv.tv_sec;
}


// Address: 0xe89f00 | Name: _ZN6RakNet27ProcessOfflineNetworkPacketENS_13SystemAddressEPKciPNS_7RakPeerENS_14RakNetSmartPtrINS_12RakNetSocketEEEPbm
__int64 __fastcall RakNet::ProcessOfflineNetworkPacket(
        char *data,
        unsigned int length,
        RakNet::RakPeer *rakPeer,
        RakNet::RakNetSmartPtr<RakNet::RakNetSocket> rakNetSocket,
        bool *isOfflineMessage,
        RakNet::SystemAddress systemAddress)
{
  RakNet::ReferenceCounter *reference; // r15
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 v14; // rbx
  RakNet::PluginInterface2 *v15; // rdi
  RakNet::SOCKET **v16; // r14
  __m128i v17; // xmm0
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int8 *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int64 v26; // rbx
  RakNet::PluginInterface2 *v27; // rdi
  __m128i v28; // xmm0
  __int64 v29; // rax
  int v30; // eax
  unsigned int v31; // edx
  unsigned __int64 v32; // rbp
  RakNet::PluginInterface2 *v33; // rdi
  __m128i v34; // xmm0
  unsigned __int64 list_size; // rax
  unsigned int *p_list_size; // rcx
  unsigned __int8 *v37; // rbp
  int v38; // ebx
  unsigned __int16 v39; // ax
  unsigned int v40; // edx
  unsigned int v41; // kr08_4
  __int64 v42; // rsi
  RakNet::RakPeer::RemoteSystemStruct **v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  unsigned __int64 v46; // rbx
  RakNet::PluginInterface2 *v47; // rdi
  __m128i v48; // xmm0
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rbx
  RakNet::PluginInterface2 *v51; // rdi
  unsigned __int64 v52; // rbx
  RakNet::PluginInterface2 *v53; // rdi
  RakNet::Packet *v54; // rbp
  RakNet::Packet *v55; // r15
  unsigned __int64 v56; // rbx
  RakNet::PluginInterface2 *v57; // rdi
  __m128i v58; // xmm0
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // rbx
  RakNet::PluginInterface2 *v61; // rdi
  unsigned __int64 v62; // rbx
  RakNet::PluginInterface2 *v63; // rdi
  unsigned __int64 v64; // rbx
  RakNet::PluginInterface2 *v65; // rdi
  RakNet::SOCKET **v66; // r13
  __m128i v67; // xmm0
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r9
  unsigned __int8 *v72; // r15
  __int64 v73; // rsi
  RakNet::RakPeer::RemoteSystemStruct *v74; // rdi
  RakNet::RakPeer::RemoteSystemStruct *v75; // rdi
  RakNet::RakPeer::RemoteSystemStruct *v76; // rax
  unsigned __int8 *v77; // rbp
  RakNet::SOCKET **v78; // r14
  __m128i v79; // xmm0
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // r9
  unsigned __int8 *v84; // rbx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  unsigned __int64 v91; // rbx
  RakNet::PluginInterface2 *v92; // rdi
  RakNet::Packet *v93; // rbp
  unsigned __int8 *v94; // rax
  RakNet::SystemIndex v95; // ax
  int v96; // ebx
  unsigned int k; // r15d
  unsigned int v98; // eax
  unsigned int v99; // ecx
  bool v100; // cf
  unsigned int v101; // ecx
  unsigned int v102; // r14d
  RakNet::RakPeer::RequestedConnectionStruct **array; // rcx
  __int64 v104; // rax
  RakNet::RakPeer::RequestedConnectionStruct *v105; // rbp
  unsigned int v106; // esi
  unsigned int v107; // eax
  unsigned int v108; // ecx
  unsigned int v109; // ecx
  unsigned int v110; // edx
  unsigned int v111; // esi
  int v112; // edi
  int v113; // edx
  bool m; // zf
  RakNet::ReferenceCounter *v115; // rdi
  RakNet::RakNetSocket *v116; // rbx
  RakNet::Packet *v117; // rbp
  unsigned __int8 *v118; // rax
  RakNet::BitSize_t readOffset; // ecx
  RakNet::BitSize_t v121; // edx
  bool v122; // r15
  unsigned int v123; // ebx
  unsigned int head; // eax
  unsigned int tail; // edx
  unsigned int v126; // edx
  unsigned int allocation_size; // edx
  RakNet::RakPeer::RequestedConnectionStruct *v128; // r13
  unsigned int v129; // eax
  void *v130; // rdi
  const char *v131; // r13
  size_t v132; // rdx
  RakNet::SystemIndex IndexFromSystemAddress; // ax
  RakNet::SystemIndex v134; // ax
  uint64_t g; // rbx
  void *p_guid; // rsi
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // r8
  __int64 v140; // r9
  __m128i v141; // xmm0
  unsigned __int8 *v142; // r14
  __int64 v143; // rcx
  __int64 v144; // rdx
  unsigned __int64 v145; // rax
  uint64_t v146; // r14
  __int64 v147; // rax
  __int64 v148; // rcx
  __int64 v149; // r8
  __int64 v150; // r9
  unsigned __int64 v151; // rbx
  RakNet::PluginInterface2 *v152; // rdi
  __m128i v153; // xmm0
  __m128i v154; // xmm0
  __int64 v155; // rcx
  __int64 v156; // r8
  __int64 v157; // r9
  unsigned __int64 v158; // rbx
  RakNet::PluginInterface2 *v159; // rdi
  __m128i v160; // xmm0
  unsigned __int64 v161; // rbx
  RakNet::PluginInterface2 *v162; // rdi
  __m128i v163; // xmm0
  __int64 useSecurity; // r14
  unsigned int v165; // ebx
  unsigned int v166; // eax
  unsigned int v167; // edx
  unsigned int v168; // edx
  unsigned int v169; // edx
  RakNet::RakPeer::RequestedConnectionStruct *v170; // r13
  RakNet::AbstractBitStream v171; // xmm0
  RakNet::RemoteSystemIndex *v172; // rbp
  __int64 index; // rax
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rbp
  __int64 v175; // rax
  RakNet::RakPeer::RemoteSystemStruct *v176; // rbp
  RakNet::RakNetSocket *v177; // rax
  RakNet::ReferenceCounter *v178; // rax
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> v179; // rdx
  RakNet::ReferenceCounter *v180; // rdi
  RakNet::RakNetSocket *v181; // rbx
  RakNet::ReferenceCounter *v182; // rax
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> v183; // rdx
  RakNet::RakNetSocket *v184; // rbx
  RakNet::TimeMS timeoutTime; // esi
  __m128i v186; // xmm0
  __int64 v187; // rdx
  __int64 v188; // rcx
  __int64 v189; // r8
  __int64 v190; // r9
  unsigned __int8 *v191; // r15
  RakNet::Packet *v192; // r15
  unsigned __int8 *v193; // rax
  unsigned __int8 *v194; // rbp
  unsigned __int64 v195; // rbx
  RakNet::PluginInterface2 *v196; // rdi
  unsigned __int64 v197; // rbx
  RakNet::PluginInterface2 *v198; // rdi
  __int64 v199; // rbx
  unsigned __int8 *v200; // r15
  RakNet::BitSize_t numberOfBitsUsed; // ebp
  int v202; // ebx
  unsigned int i; // ebp
  unsigned int v204; // eax
  unsigned int v205; // edx
  unsigned int v206; // edx
  unsigned int v207; // edx
  unsigned int v208; // esi
  unsigned int v209; // eax
  unsigned int v210; // ecx
  unsigned int v211; // ecx
  unsigned int v212; // edi
  unsigned int v213; // esi
  int v214; // edi
  int v215; // ebp
  bool j; // zf
  RakNet::ReferenceCounter *v217; // rdi
  RakNet::RakNetSocket *v218; // rbx
  RakNet::AbstractBitStream v219; // xmm0
  RakNet::RemoteSystemIndex *v220; // rbp
  __int64 v221; // rax
  RakNet::RakPeer::RemoteSystemStruct *v222; // rcx
  __int64 v223; // rax
  bool *v224; // rcx
  bool v225; // r15
  __int64 v226; // rbp
  unsigned __int64 v227; // r13
  RakNet::RakPeer::RemoteSystemStruct *v228; // rcx
  bool v229; // al
  char v230; // bp
  char v231; // r15
  __m128i v232; // xmm0
  __int64 v233; // rdx
  __int64 v234; // rcx
  __int64 v235; // r8
  __int64 v236; // r9
  unsigned __int8 *v237; // rbp
  char v238; // si
  unsigned __int8 *v239; // r14
  __int64 v240; // rcx
  __int64 v241; // rdx
  unsigned __int64 v242; // rax
  __int64 v243; // rbp
  __int64 v244; // rax
  uint64_t v245; // rbp
  __int64 v246; // rcx
  __int64 v247; // r8
  __int64 v248; // r9
  RakNet::SOCKET **v249; // rbx
  unsigned __int64 v250; // rbp
  RakNet::PluginInterface2 *v251; // rdi
  __m128i v252; // xmm0
  int v253; // r15d
  RakNet::SOCKET **v254; // rbx
  RakNet::ReferenceCounter *v255; // rax
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> v256; // rdx
  __int64 v257; // rcx
  __int64 v258; // r8
  __int64 v259; // r9
  RakNet::ReferenceCounter *v260; // rdi
  RakNet::RakNetSocket *v261; // rbp
  __int64 v262; // rcx
  __int64 v263; // r8
  __int64 v264; // r9
  unsigned __int8 *v265; // rbx
  __int64 v266; // rcx
  __int64 v267; // r8
  __int64 v268; // r9
  __int64 v269; // rcx
  __int64 v270; // r8
  __int64 v271; // r9
  __int64 activeSystemListSize; // rsi
  RakNet::RakPeer::RemoteSystemStruct **activeSystemList; // rax
  __int64 v274; // rcx
  __int64 v275; // rdx
  unsigned __int64 v276; // rbp
  RakNet::PluginInterface2 *v277; // rdi
  __m128i v278; // xmm0
  __int64 v279; // rsi
  RakNet::RakPeer::RemoteSystemStruct *v280; // rdi
  RakNet::RakPeer::RemoteSystemStruct *v281; // rdi
  RakNet::RakPeer::RemoteSystemStruct *v282; // rax
  RakNet::SOCKET **v283; // rbx
  unsigned __int64 v284; // rbp
  RakNet::PluginInterface2 *v285; // rdi
  __m128i v286; // xmm0
  RakNet::SOCKET **v287; // rbx
  unsigned __int64 v288; // rbp
  RakNet::PluginInterface2 *v289; // rdi
  __m128i v290; // xmm0
  unsigned __int64 v291; // rbp
  RakNet::PluginInterface2 *v292; // rdi
  __m128i v293; // xmm0
  RakNet::AddressOrGUID v294; // [rsp+0h] [rbp-BE8h]
  __m128i si128; // [rsp+0h] [rbp-BE8h]
  __m128i v296; // [rsp+0h] [rbp-BE8h]
  __m128i v297; // [rsp+0h] [rbp-BE8h]
  RakNet::SystemAddress v298; // [rsp+0h] [rbp-BE8h]
  RakNet::SystemAddress v299; // [rsp+0h] [rbp-BE8h]
  RakNet::SystemAddress v300; // [rsp+0h] [rbp-BE8h]
  RakNet::SystemAddress v301; // [rsp+0h] [rbp-BE8h]
  RakNet::SystemAddress v302; // [rsp+0h] [rbp-BE8h]
  RakNet::SystemAddress v303; // [rsp+0h] [rbp-BE8h]
  char incomingRakNetSocket; // [rsp+65h] [rbp-B83h] BYREF
  unsigned __int8 v305[2]; // [rsp+66h] [rbp-B82h] BYREF
  unsigned __int8 *v306; // [rsp+68h] [rbp-B80h]
  RakNet::SimpleMutex *ptr; // [rsp+70h] [rbp-B78h]
  unsigned __int8 v308[4]; // [rsp+7Ch] [rbp-B6Ch] BYREF
  RakNet::RakNetGUID guid; // [rsp+80h] [rbp-B68h] BYREF
  bool *v310; // [rsp+90h] [rbp-B58h]
  RakNet::SystemAddress inOutByteArray; // [rsp+98h] [rbp-B50h] BYREF
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> v312; // [rsp+B8h] [rbp-B30h] BYREF
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> v313; // [rsp+C8h] [rbp-B20h] BYREF
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> v314; // [rsp+D8h] [rbp-B10h] BYREF
  RakNet::SimpleMutex *p_requestedConnectionQueueMutex; // [rsp+E8h] [rbp-B00h]
  RakNet::SystemAddress v316; // [rsp+F0h] [rbp-AF8h] BYREF
  RakNet::SystemAddress v317; // [rsp+110h] [rbp-AD8h] BYREF
  RakNet::SystemAddress v318; // [rsp+130h] [rbp-AB8h] BYREF
  RakNet::SystemAddress v319; // [rsp+150h] [rbp-A98h] BYREF
  RakNet::SystemAddress v320; // [rsp+170h] [rbp-A78h] BYREF
  RakNet::SystemAddress v321; // [rsp+190h] [rbp-A58h] BYREF
  RakNet::SystemAddress v322; // [rsp+1B0h] [rbp-A38h] BYREF
  RakNet::SystemAddress v323; // [rsp+1D0h] [rbp-A18h] BYREF
  RakNet::SystemAddress v324; // [rsp+1F0h] [rbp-9F8h] BYREF
  RakNet::SystemAddress v325; // [rsp+210h] [rbp-9D8h] BYREF
  RakNet::SystemAddress v326; // [rsp+230h] [rbp-9B8h] BYREF
  RakNet::SystemAddress v327; // [rsp+250h] [rbp-998h] BYREF
  RakNet::SystemAddress v328; // [rsp+270h] [rbp-978h] BYREF
  RakNet::SystemAddress v329; // [rsp+290h] [rbp-958h] BYREF
  RakNet::SystemAddress v330; // [rsp+2B0h] [rbp-938h] BYREF
  RakNet::SystemAddress v331; // [rsp+2D0h] [rbp-918h] BYREF
  __m128i v332; // [rsp+2F0h] [rbp-8F8h] BYREF
  __int128 v333; // [rsp+300h] [rbp-8E8h]
  RakNet::SystemAddress v334; // [rsp+310h] [rbp-8D8h] BYREF
  RakNet::SystemAddress v335; // [rsp+330h] [rbp-8B8h] BYREF
  RakNet::SystemAddress v336; // [rsp+350h] [rbp-898h] BYREF
  RakNet::SystemAddress v337; // [rsp+370h] [rbp-878h] BYREF
  RakNet::SystemAddress v338; // [rsp+390h] [rbp-858h] BYREF
  RakNet::SystemAddress v339; // [rsp+3B0h] [rbp-838h] BYREF
  RakNet::SystemAddress v340; // [rsp+3D0h] [rbp-818h] BYREF
  RakNet::RakNetGUID v341; // [rsp+3F0h] [rbp-7F8h] BYREF
  RakNet::SystemAddress v342; // [rsp+400h] [rbp-7E8h] BYREF
  RakNet::BitStream right; // [rsp+420h] [rbp-7C8h] BYREF
  RakNet::BitStream inByteArray; // [rsp+550h] [rbp-698h] BYREF
  RakNet::BitStream v345; // [rsp+678h] [rbp-570h] BYREF
  char dest[1032]; // [rsp+7A0h] [rbp-448h] BYREF
  unsigned __int8 v347[8]; // [rsp+BA8h] [rbp-40h] BYREF
  unsigned __int64 v348; // [rsp+BB0h] [rbp-38h]

  reference = rakNetSocket.reference;
  ptr = (RakNet::SimpleMutex *)rakNetSocket.ptr;
  v348 = __readfsqword(0x28u);
  RakNet::SystemAddress::ToStringN(&systemAddress, 0, dest, 1025, 124);
  v10 = (*((__int64 (__fastcall **)(RakNet::RakPeer *, char *))rakPeer->_vptr$RakPeerInterface + 37))(rakPeer, dest);
  if ( (_BYTE)v10 )
  {
    if ( rakPeer->pluginListNTS.list_size )
    {
      v14 = 0;
      do
      {
        v15 = rakPeer->pluginListNTS.listArray[v14];
        v340 = systemAddress;
        si128 = _mm_load_si128((const __m128i *)&v340);
        (*((void (__fastcall **)(RakNet::PluginInterface2 *, char *, _QWORD, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v15->_vptr$PluginInterface2
         + 20))(
          v15,
          data,
          8 * length,
          v11,
          v12,
          v13,
          si128.m128i_i64[0],
          si128.m128i_i64[1],
          *((_QWORD *)&systemAddress.address.addr4 + 2),
          *((_QWORD *)&systemAddress.address.addr4 + 3));
        ++v14;
      }
      while ( v14 < rakPeer->pluginListNTS.list_size );
    }
    RakNet::BitStream::BitStream(&v345);
    LOBYTE(inByteArray._vptr$AbstractBitStream) = 23;
    RakNet::BitStream::WriteBits(&v345, (const unsigned __int8 *)&inByteArray, 8u, 1);
    RakNet::BitStream::WriteAlignedBytes(&v345, OFFLINE_MESSAGE_DATA_ID, 0x10u);
    v16 = (RakNet::SOCKET **)ptr;
    v339 = input;
    v17 = _mm_load_si128((const __m128i *)&v339);
    v22 = (unsigned __int8 *)(*((__int64 (__fastcall **)(RakNet::RakPeer *, const unsigned __int8 *, __int64, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))rakPeer->_vptr$RakPeerInterface
                              + 51))(
                               rakPeer,
                               OFFLINE_MESSAGE_DATA_ID,
                               v18,
                               v19,
                               v20,
                               v21,
                               v17.m128i_i64[0],
                               v17.m128i_i64[1],
                               *((_QWORD *)&input.address.addr4 + 2),
                               *((_QWORD *)&input.address.addr4 + 3));
    if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
    {
      if ( !byte_29F4A4D )
      {
LABEL_122:
        RakNet::BitStream::ReverseBytes(v22, v347, 8u);
        RakNet::BitStream::WriteBits(&v345, v347, 0x40u, 1);
        goto LABEL_8;
      }
    }
    else
    {
      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
      __cxa_guard_release(&byte_29F4A50);
      v16 = (RakNet::SOCKET **)ptr;
      if ( !byte_29F4A4D )
        goto LABEL_122;
    }
    RakNet::BitStream::WriteBits(&v345, v22, 0x40u, 1);
LABEL_8:
    if ( rakPeer->pluginListNTS.list_size )
    {
      v26 = 0;
      do
      {
        v27 = rakPeer->pluginListNTS.listArray[v26];
        v338 = systemAddress;
        v28 = _mm_load_si128((const __m128i *)&v338);
        (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, _QWORD, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v27->_vptr$PluginInterface2
         + 19))(
          v27,
          v345.data,
          v345.numberOfBitsUsed,
          v23,
          v24,
          v25,
          v28.m128i_i64[0],
          v28.m128i_i64[1],
          *((_QWORD *)&systemAddress.address.addr4 + 2),
          *((_QWORD *)&systemAddress.address.addr4 + 3));
        ++v26;
      }
      while ( v26 < rakPeer->pluginListNTS.list_size );
    }
    RakNet::SocketLayer::SendTo(
      **v16,
      (const char *)v345.data,
      (v345.numberOfBitsUsed + 7) >> 3,
      &systemAddress,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
      4506);
    goto LABEL_180;
  }
  if ( (int)length > 2 )
  {
    LOBYTE(v10) = *data;
    if ( length != 25 || (v11 = v10, LOBYTE(v11) = v10 - 1, (unsigned __int8)(v10 - 1) >= 2u) )
    {
      switch ( (char)v10 )
      {
        case 5:
        case 6:
        case 7:
        case 8:
        case 17:
        case 18:
        case 20:
        case 23:
        case 26:
          if ( length < 0x19 )
            goto LABEL_19;
          v29 = 1;
          goto LABEL_21;
        case 13:
          if ( length < 0x19 )
            goto LABEL_19;
          break;
        case 25:
          if ( length != 26 )
            goto LABEL_19;
          v29 = 2;
          goto LABEL_21;
        case 28:
          if ( length < 0x1D )
            goto LABEL_19;
          v29 = 17;
          goto LABEL_21;
        default:
LABEL_19:
          LOBYTE(reference->refCount) = 0;
          return 0;
      }
    }
    v29 = 9;
LABEL_21:
    v30 = _mm_movemask_epi8(_mm_cmpeq_epi8(_mm_loadu_si128((const __m128i *)&data[v29]), (__m128i)xmmword_3E5430));
    LOBYTE(reference->refCount) = v30 == 0xFFFF;
    if ( v30 != 0xFFFF )
      return 0;
  }
  else
  {
    LOBYTE(reference->refCount) = 1;
  }
  if ( rakPeer->pluginListNTS.list_size )
  {
    v310 = isOfflineMessage;
    v32 = 0;
    do
    {
      v33 = rakPeer->pluginListNTS.listArray[v32];
      v337 = systemAddress;
      v34 = _mm_load_si128((const __m128i *)&v337);
      (*((void (__fastcall **)(RakNet::PluginInterface2 *, char *, _QWORD, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v33->_vptr$PluginInterface2
       + 20))(
        v33,
        data,
        8 * length,
        v11,
        v12,
        v13,
        v34.m128i_i64[0],
        v34.m128i_i64[1],
        *((_QWORD *)&systemAddress.address.addr4 + 2),
        *((_QWORD *)&systemAddress.address.addr4 + 3));
      ++v32;
      list_size = rakPeer->pluginListNTS.list_size;
    }
    while ( v32 < list_size );
    isOfflineMessage = v310;
  }
  else
  {
    LODWORD(list_size) = 0;
  }
  p_list_size = &rakPeer->pluginListNTS.list_size;
  v306 = (unsigned __int8 *)&rakPeer->pluginListNTS.list_size;
  LOBYTE(p_list_size) = *data;
  if ( length != 25 || (unsigned __int8)((_BYTE)p_list_size - 1) > 1u )
  {
    v40 = (unsigned int)p_list_size;
    LOBYTE(v40) = (_BYTE)p_list_size - 6;
    v41 = v40;
    v31 = (unsigned __int8)((_BYTE)p_list_size - 6);
    switch ( (char)p_list_size )
    {
      case 6:
        if ( (_DWORD)list_size )
        {
          v46 = 0;
          do
          {
            v47 = rakPeer->pluginListNTS.listArray[v46];
            v335 = systemAddress;
            v48 = _mm_load_si128((const __m128i *)&v335);
            (*((void (__fastcall **)(RakNet::PluginInterface2 *, char *, _QWORD, unsigned int *, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v47->_vptr$PluginInterface2
             + 20))(
              v47,
              data,
              8 * length,
              p_list_size,
              v12,
              v13,
              v48.m128i_i64[0],
              v48.m128i_i64[1],
              *((_QWORD *)&systemAddress.address.addr4 + 2),
              *((_QWORD *)&systemAddress.address.addr4 + 3));
            ++v46;
            v49 = rakPeer->pluginListNTS.list_size;
          }
          while ( v46 < v49 );
          if ( (_DWORD)v49 )
          {
            v50 = 0;
            do
            {
              v51 = rakPeer->pluginListNTS.listArray[v50];
              (*((void (__fastcall **)(RakNet::PluginInterface2 *))v51->_vptr$PluginInterface2 + 11))(v51);
              ++v50;
            }
            while ( v50 < rakPeer->pluginListNTS.list_size );
          }
        }
        if ( rakPeer->pluginListTS.list_size )
        {
          v52 = 0;
          do
          {
            v53 = rakPeer->pluginListTS.listArray[v52];
            (*((void (__fastcall **)(RakNet::PluginInterface2 *))v53->_vptr$PluginInterface2 + 11))(v53);
            ++v52;
          }
          while ( v52 < rakPeer->pluginListTS.list_size );
        }
        RakNet::BitStream::BitStream(&v345, (unsigned __int8 *)data, length, 0);
        RakNet::BitStream::IgnoreBytes(&v345, 1u);
        RakNet::BitStream::IgnoreBytes(&v345, 0x10u);
        RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&right);
        if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
        {
          if ( !byte_29F4A4D )
            goto LABEL_184;
        }
        else
        {
          byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
          __cxa_guard_release(&byte_29F4A50);
          if ( !byte_29F4A4D )
          {
LABEL_184:
            if ( RakNet::BitStream::ReadBits(&v345, v347, 0x40u, 1) )
              RakNet::BitStream::ReverseBytes(v347, (unsigned __int8 *)&right, 8u);
LABEL_186:
            RakNet::BitStream::ReadBits(&v345, v308, 8u, 1);
            if ( !v308[0] )
              goto LABEL_214;
            if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
            {
              if ( !byte_29F4A4D )
                goto LABEL_212;
            }
            else
            {
              byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
              __cxa_guard_release(&byte_29F4A50);
              if ( !byte_29F4A4D )
              {
LABEL_212:
                if ( RakNet::BitStream::ReadBits(&v345, v347, 0x20u, 1) )
                  RakNet::BitStream::ReverseBytes(v347, (unsigned __int8 *)&inOutByteArray, 4u);
LABEL_214:
                RakNet::BitStream::BitStream(&inByteArray);
                LOBYTE(guid.g) = 7;
                RakNet::BitStream::WriteBits(&inByteArray, (const unsigned __int8 *)&guid, 8u, 1);
                RakNet::BitStream::WriteAlignedBytes(&inByteArray, OFFLINE_MESSAGE_DATA_ID, 0x10u);
                if ( v308[0] )
                {
                  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                  {
                    if ( !byte_29F4A4D )
                    {
LABEL_220:
                      RakNet::BitStream::ReverseBytes((unsigned __int8 *)&inOutByteArray, v347, 4u);
                      RakNet::BitStream::WriteBits(&inByteArray, v347, 0x20u, 1);
                      goto LABEL_221;
                    }
                  }
                  else
                  {
                    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                    __cxa_guard_release(&byte_29F4A50);
                    if ( !byte_29F4A4D )
                      goto LABEL_220;
                  }
                  RakNet::BitStream::WriteBits(&inByteArray, (const unsigned __int8 *)&inOutByteArray, 0x20u, 1);
                }
LABEL_221:
                RakNet::SimpleMutex::Lock(&rakPeer->requestedConnectionQueueMutex);
                v123 = 0;
                do
                {
                  head = rakPeer->requestedConnectionQueue.head;
                  tail = rakPeer->requestedConnectionQueue.tail;
                  v100 = tail < head;
                  v126 = tail - head;
                  if ( v100 )
                    v126 = rakPeer->requestedConnectionQueue.allocation_size
                         + rakPeer->requestedConnectionQueue.tail
                         - head;
                  if ( v123 >= v126 )
                  {
                    RakNet::SimpleMutex::Unlock(&rakPeer->requestedConnectionQueueMutex);
                    goto LABEL_141;
                  }
                  allocation_size = 0;
                  if ( v123 + head >= rakPeer->requestedConnectionQueue.allocation_size )
                    allocation_size = rakPeer->requestedConnectionQueue.allocation_size;
                  v128 = (RakNet::RakPeer::RequestedConnectionStruct *)*((_QWORD *)&rakPeer->requestedConnectionQueue.array[v123++]
                                                                       + head
                                                                       - allocation_size);
                }
                while ( !RakNet::SystemAddress::operator==(&v128->systemAddress, &systemAddress) );
                if ( v308[0] )
                {
                  LOBYTE(guid.g) = 0;
                  RakNet::BitStream::WriteBits(&inByteArray, (const unsigned __int8 *)&guid, 8u, 1);
                }
                if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                {
                  if ( !byte_29F4A4D )
                    goto LABEL_266;
                }
                else
                {
                  byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                  __cxa_guard_release(&byte_29F4A50);
                  if ( !byte_29F4A4D )
                  {
LABEL_266:
                    if ( RakNet::BitStream::ReadBits(&v345, v347, 0x10u, 1) )
                      RakNet::BitStream::ReverseBytes(v347, (unsigned __int8 *)&guid, 2u);
LABEL_268:
                    if ( dword_29F54C0 > 0 )
                      LOWORD(guid.g) = dword_29F54C0;
                    RakNet::BitStream::Write<RakNet::SystemAddress>(&inByteArray, &v128->systemAddress);
                    RakNet::SimpleMutex::Unlock(&rakPeer->requestedConnectionQueueMutex);
                    if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                    {
                      if ( !byte_29F4A4D )
                      {
LABEL_275:
                        RakNet::BitStream::ReverseBytes((unsigned __int8 *)&guid, v347, 2u);
                        p_guid = v347;
                        RakNet::BitStream::WriteBits(&inByteArray, v347, 0x10u, 1);
                        goto LABEL_276;
                      }
                    }
                    else
                    {
                      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                      __cxa_guard_release(&byte_29F4A50);
                      if ( !byte_29F4A4D )
                        goto LABEL_275;
                    }
                    p_guid = &guid;
                    RakNet::BitStream::WriteBits(&inByteArray, (const unsigned __int8 *)&guid, 0x10u, 1);
LABEL_276:
                    v334 = input;
                    v141 = _mm_load_si128((const __m128i *)&v334);
                    v142 = (unsigned __int8 *)(*((__int64 (__fastcall **)(RakNet::RakPeer *, void *, __int64, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))rakPeer->_vptr$RakPeerInterface
                                               + 51))(
                                                rakPeer,
                                                p_guid,
                                                v137,
                                                v138,
                                                v139,
                                                v140,
                                                v141.m128i_i64[0],
                                                v141.m128i_i64[1],
                                                *((_QWORD *)&input.address.addr4 + 2),
                                                *((_QWORD *)&input.address.addr4 + 3));
                    if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                    {
                      if ( !byte_29F4A4D )
                      {
LABEL_281:
                        RakNet::BitStream::ReverseBytes(v142, v347, 8u);
                        RakNet::BitStream::WriteBits(&inByteArray, v347, 0x40u, 1);
                        goto LABEL_282;
                      }
                    }
                    else
                    {
                      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                      __cxa_guard_release(&byte_29F4A50);
                      if ( !byte_29F4A4D )
                        goto LABEL_281;
                    }
                    RakNet::BitStream::WriteBits(&inByteArray, v142, 0x40u, 1);
LABEL_282:
                    inByteArray.numberOfBitsUsed += ~(LOBYTE(inByteArray.numberOfBitsUsed) - 1) & 7;
                    if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                    {
                      if ( !byte_29F4A4D )
                      {
LABEL_287:
                        RakNet::BitStream::ReverseBytes((unsigned __int8 *)&::inByteArray, v347, 4u);
                        RakNet::BitStream::WriteBits(&inByteArray, v347, 0x20u, 1);
                        goto LABEL_288;
                      }
                    }
                    else
                    {
                      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                      __cxa_guard_release(&byte_29F4A50);
                      if ( !byte_29F4A4D )
                        goto LABEL_287;
                    }
                    RakNet::BitStream::WriteBits(&inByteArray, &::inByteArray, 0x20u, 1);
LABEL_288:
                    v143 = (2LL * stru_29F5580.value) | 0x40;
                    if ( !stru_29F5518.value )
                      v143 = 2LL * stru_29F5580.value;
                    v144 = v143 | 0x100;
                    if ( !stru_29F5530.value )
                      v144 = v143;
                    v145 = v144 | ((unsigned __int64)stru_29F55B0.value << 18) | 0x8BC00;
                    if ( !stru_2A918E0.value )
                      v145 = v144 | ((unsigned __int64)stru_29F55B0.value << 18) | 0xBC00;
                    v146 = v145 | 0x4000;
                    if ( stru_29FFAA0.value )
                    {
                      v147 = v145 | 0x14000;
                      if ( stru_29F5548.value )
                        v146 = v147;
                    }
                    if ( stru_29FFED0.value && stru_29F5598.value )
                      v146 |= 0x20000uLL;
                    if ( byte_2A34B48 )
                      FLog::FastLogFormatted(
                        byte_2A34B48,
                        "(Old) Client support: version %u capabilities 0x%llx",
                        0,
                        v146);
                    writeRakPeerCapabilities(&inByteArray, v146);
                    if ( *(_DWORD *)v306 )
                    {
                      v151 = 0;
                      do
                      {
                        v152 = rakPeer->pluginListNTS.listArray[v151];
                        v153 = *(__m128i *)&v128->systemAddress.address.addr6.sin6_family;
                        v333 = *((_OWORD *)&v128->systemAddress.address.addr4 + 1);
                        v332 = v153;
                        v154 = _mm_load_si128(&v332);
                        (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, _QWORD, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v152->_vptr$PluginInterface2
                         + 19))(
                          v152,
                          inByteArray.data,
                          inByteArray.numberOfBitsUsed,
                          v148,
                          v149,
                          v150,
                          v154.m128i_i64[0],
                          v154.m128i_i64[1],
                          v333,
                          *((_QWORD *)&v333 + 1));
                        ++v151;
                      }
                      while ( v151 < *(unsigned int *)v306 );
                    }
                    RakNet::SocketLayer::SendTo(
                      rakPeer->socketList.listArray[v128->socketIndex].ptr->s,
                      (const char *)inByteArray.data,
                      (inByteArray.numberOfBitsUsed + 7) >> 3,
                      &v128->systemAddress,
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                      4796);
                    goto LABEL_141;
                  }
                }
                RakNet::BitStream::ReadBits(&v345, (unsigned __int8 *)&guid, 0x10u, 1);
                goto LABEL_268;
              }
            }
            RakNet::BitStream::ReadBits(&v345, (unsigned __int8 *)&inOutByteArray, 0x20u, 1);
            goto LABEL_214;
          }
        }
        RakNet::BitStream::ReadBits(&v345, (unsigned __int8 *)&right, 0x40u, 1);
        goto LABEL_186;
      case 8:
        v310 = isOfflineMessage;
        if ( (_DWORD)list_size )
        {
          v56 = 0;
          do
          {
            v57 = rakPeer->pluginListNTS.listArray[v56];
            v331 = systemAddress;
            v58 = _mm_load_si128((const __m128i *)&v331);
            (*((void (__fastcall **)(RakNet::PluginInterface2 *, char *, _QWORD, unsigned int *, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v57->_vptr$PluginInterface2
             + 20))(
              v57,
              data,
              8 * length,
              p_list_size,
              v12,
              v13,
              v58.m128i_i64[0],
              v58.m128i_i64[1],
              *((_QWORD *)&systemAddress.address.addr4 + 2),
              *((_QWORD *)&systemAddress.address.addr4 + 3));
            ++v56;
            v59 = rakPeer->pluginListNTS.list_size;
          }
          while ( v56 < v59 );
          if ( (_DWORD)v59 )
          {
            v60 = 0;
            do
            {
              v61 = rakPeer->pluginListNTS.listArray[v60];
              (*((void (__fastcall **)(RakNet::PluginInterface2 *))v61->_vptr$PluginInterface2 + 12))(v61);
              ++v60;
            }
            while ( v60 < rakPeer->pluginListNTS.list_size );
          }
        }
        if ( rakPeer->pluginListTS.list_size )
        {
          v62 = 0;
          do
          {
            v63 = rakPeer->pluginListTS.listArray[v62];
            (*((void (__fastcall **)(RakNet::PluginInterface2 *))v63->_vptr$PluginInterface2 + 12))(v63);
            ++v62;
          }
          while ( v62 < rakPeer->pluginListTS.list_size );
        }
        RakNet::BitStream::BitStream(&v345, (unsigned __int8 *)data, length, 0);
        RakNet::BitStream::IgnoreBytes(&v345, 1u);
        RakNet::BitStream::IgnoreBytes(&v345, 0x10u);
        RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&inOutByteArray);
        if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
        {
          if ( !byte_29F4A4D )
            goto LABEL_192;
        }
        else
        {
          byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
          __cxa_guard_release(&byte_29F4A50);
          if ( !byte_29F4A4D )
          {
LABEL_192:
            if ( RakNet::BitStream::ReadBits(&v345, v347, 0x40u, 1) )
              RakNet::BitStream::ReverseBytes(v347, (unsigned __int8 *)&inOutByteArray, 8u);
LABEL_194:
            RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)&right);
            RakNet::BitStream::ReadBits(&v345, (unsigned __int8 *)&guid, 8u, 1);
            if ( LOBYTE(guid.g) == 4 )
            {
              LOWORD(right._vptr$AbstractBitStream) = 2;
              RakNet::BitStream::ReadBits(&v345, (unsigned __int8 *)&inByteArray, 0x20u, 1);
              HIDWORD(right._vptr$AbstractBitStream) = ~LODWORD(inByteArray._vptr$AbstractBitStream);
              RakNet::BitStream::ReadBits(&v345, (unsigned __int8 *)&right._vptr$AbstractBitStream + 2, 0x10u, 1);
              WORD2(right.data) = __ROL2__(WORD1(right._vptr$AbstractBitStream), 8);
            }
            if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
            {
              if ( !byte_29F4A4D )
                goto LABEL_201;
            }
            else
            {
              byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
              __cxa_guard_release(&byte_29F4A50);
              if ( !byte_29F4A4D )
              {
LABEL_201:
                if ( RakNet::BitStream::ReadBits(&v345, v347, 0x10u, 1) )
                  RakNet::BitStream::ReverseBytes(v347, v305, 2u);
LABEL_203:
                readOffset = v345.readOffset;
                v121 = v345.readOffset + 1;
                if ( v345.readOffset + 1 <= v345.numberOfBitsUsed )
                {
                  v122 = (v345.data[(unsigned __int64)v345.readOffset >> 3] & (0x80u >> (v345.readOffset & 7))) != 0;
                  ++v345.readOffset;
                  readOffset = v121;
                }
                else
                {
                  v122 = 0;
                }
                *(_DWORD *)v308 = 0;
                v345.readOffset = readOffset + (~((_BYTE)readOffset - 1) & 7);
                if ( v345.numberOfBitsUsed - v345.readOffset < 0x21 )
                  goto LABEL_263;
                if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                {
                  if ( !byte_29F4A4D )
                    goto LABEL_257;
                }
                else
                {
                  byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                  __cxa_guard_release(&byte_29F4A50);
                  if ( !byte_29F4A4D )
                  {
LABEL_257:
                    if ( RakNet::BitStream::ReadBits(&v345, v347, 0x20u, 1) )
                      RakNet::BitStream::ReverseBytes(v347, v308, 4u);
LABEL_259:
                    if ( v345.numberOfBitsUsed - v345.readOffset >= 0x40 )
                    {
                      if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                      {
                        if ( !byte_29F4A4D )
                          goto LABEL_343;
                      }
                      else
                      {
                        byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                        __cxa_guard_release(&byte_29F4A50);
                        if ( !byte_29F4A4D )
                        {
LABEL_343:
                          if ( RakNet::BitStream::ReadBits(&v345, (unsigned __int8 *)&inByteArray, 0x40u, 1) )
                            RakNet::BitStream::ReverseBytes(
                              (unsigned __int8 *)&inByteArray,
                              (unsigned __int8 *)&guid,
                              8u);
                          goto LABEL_345;
                        }
                      }
                      RakNet::BitStream::ReadBits(&v345, (unsigned __int8 *)&guid, 0x40u, 1);
LABEL_345:
                      g = guid.g;
                      goto LABEL_346;
                    }
LABEL_263:
                    g = 0;
LABEL_346:
                    if ( byte_2A34B48 )
                      FLog::FastLogFormatted(byte_2A34B48, "Peer commonCapabilities: %llx", g);
                    useSecurity = g;
                    RakNet::SimpleMutex::Lock(&rakPeer->requestedConnectionQueueMutex);
                    v165 = 0;
                    do
                    {
                      v166 = rakPeer->requestedConnectionQueue.head;
                      v167 = rakPeer->requestedConnectionQueue.tail;
                      v100 = v167 < v166;
                      v168 = v167 - v166;
                      if ( v100 )
                        v168 = rakPeer->requestedConnectionQueue.allocation_size
                             + rakPeer->requestedConnectionQueue.tail
                             - v166;
                      if ( v165 >= v168 )
                      {
                        RakNet::SimpleMutex::Unlock(&rakPeer->requestedConnectionQueueMutex);
                        goto LABEL_180;
                      }
                      v169 = 0;
                      if ( v165 + v166 >= rakPeer->requestedConnectionQueue.allocation_size )
                        v169 = rakPeer->requestedConnectionQueue.allocation_size;
                      v170 = (RakNet::RakPeer::RequestedConnectionStruct *)*((_QWORD *)&rakPeer->requestedConnectionQueue.array[v165++]
                                                                           + v166
                                                                           - v169);
                    }
                    while ( !RakNet::SystemAddress::operator==(&v170->systemAddress, &systemAddress) );
                    RakNet::SimpleMutex::Unlock(&rakPeer->requestedConnectionQueueMutex);
                    p_requestedConnectionQueueMutex = &rakPeer->requestedConnectionQueueMutex;
                    incomingRakNetSocket = 0;
                    v171 = (RakNet::AbstractBitStream)_mm_loadu_si128((const __m128i *)&systemAddress);
                    *(_OWORD *)&inByteArray.numberOfBitsAllocated = *((_OWORD *)&systemAddress.address.addr4 + 1);
                    inByteArray.RakNet::AbstractBitStream = v171;
                    if ( RakNet::SystemAddress::operator==((const RakNet::SystemAddress *)&inByteArray, &input) )
                      goto LABEL_364;
                    v172 = rakPeer->remoteSystemLookup[RakNet::SystemAddress::ToInteger((const RakNet::SystemAddress *)&inByteArray)
                                                     % (8 * (unsigned __int64)rakPeer->maximumNumberOfPeers)];
                    if ( !v172 )
                      goto LABEL_364;
                    while ( !RakNet::SystemAddress::operator==(
                               (const RakNet::SystemAddress *)((char *)rakPeer->remoteSystemList + 3296 * v172->index
                                                                                                 + 4),
                               (const RakNet::SystemAddress *)&inByteArray) )
                    {
                      v172 = v172->next;
                      if ( !v172 )
                        goto LABEL_364;
                    }
                    index = v172->index;
                    if ( index == 0xFFFFFFFFLL
                      || (remoteSystemList = rakPeer->remoteSystemList,
                          v175 = 3296 * index,
                          !*((_BYTE *)remoteSystemList + v175))
                      || (v176 = (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v175)) == 0 )
                    {
LABEL_364:
                      v177 = v170->socket.ptr;
                      if ( v177 )
                      {
                        v329 = systemAddress;
                        v313.ptr = v177;
                        v178 = v170->socket.reference;
                        v313.reference = v178;
                        if ( v178 )
                          ++v178->refCount;
                        *((_OWORD *)&v301.address.addr4 + 1) = *((_OWORD *)&v329.address.addr4 + 1);
                        *(__m128i *)&v301.address.addr6.sin6_family = _mm_load_si128((const __m128i *)&v329);
                        v179.ptr = (RakNet::RakNetSocket *)&v313;
                        v179.reference = (RakNet::ReferenceCounter *)&incomingRakNetSocket;
                        v176 = RakNet::RakPeer::AssignSystemAddressToRemoteSystemList(
                                 rakPeer,
                                 RakNet::RakPeer::RemoteSystemStruct::ConnectMode::UNVERIFIED_SENDER,
                                 v179,
                                 (bool *)*(unsigned __int16 *)v305,
                                 v122,
                                 v301,
                                 *(RakNet::SystemAddress *)&right._vptr$AbstractBitStream,
                                 *(RakNet::RakNetGUID *)&inOutByteArray.address.addr6.sin6_family,
                                 useSecurity);
                        v180 = v313.reference;
                        if ( !v313.reference )
                          goto LABEL_379;
                        m = v313.reference->refCount-- == 1;
                        if ( !m )
                          goto LABEL_379;
                        v181 = v313.ptr;
                        if ( v313.ptr )
                        {
                          RakNet::RakNetSocket::~RakNetSocket(v313.ptr);
                          operator delete(v181);
                          v180 = v313.reference;
                          if ( !v313.reference )
                            goto LABEL_379;
                        }
LABEL_378:
                        operator delete(v180);
                        goto LABEL_379;
                      }
                      v330 = systemAddress;
                      v314.ptr = (RakNet::RakNetSocket *)ptr->hMutex.__align;
                      v182 = (RakNet::ReferenceCounter *)*(&ptr->hMutex.__align + 1);
                      v314.reference = v182;
                      if ( v182 )
                        ++v182->refCount;
                      *((_OWORD *)&v302.address.addr4 + 1) = *((_OWORD *)&v330.address.addr4 + 1);
                      *(__m128i *)&v302.address.addr6.sin6_family = _mm_load_si128((const __m128i *)&v330);
                      v183.ptr = (RakNet::RakNetSocket *)&v314;
                      v183.reference = (RakNet::ReferenceCounter *)&incomingRakNetSocket;
                      v176 = RakNet::RakPeer::AssignSystemAddressToRemoteSystemList(
                               rakPeer,
                               RakNet::RakPeer::RemoteSystemStruct::ConnectMode::UNVERIFIED_SENDER,
                               v183,
                               (bool *)*(unsigned __int16 *)v305,
                               v122,
                               v302,
                               *(RakNet::SystemAddress *)&right._vptr$AbstractBitStream,
                               *(RakNet::RakNetGUID *)&inOutByteArray.address.addr6.sin6_family,
                               useSecurity);
                      v180 = v314.reference;
                      if ( v314.reference )
                      {
                        m = v314.reference->refCount-- == 1;
                        if ( m )
                        {
                          v184 = v314.ptr;
                          if ( !v314.ptr )
                            goto LABEL_378;
                          RakNet::RakNetSocket::~RakNetSocket(v314.ptr);
                          operator delete(v184);
                          v180 = v314.reference;
                          if ( v314.reference )
                            goto LABEL_378;
                        }
                      }
                    }
LABEL_379:
                    if ( incomingRakNetSocket )
                      goto LABEL_414;
                    if ( !v176 )
                    {
                      RakNet::SimpleMutex::Lock(&rakPeer->packetAllocationPoolMutex);
                      v192 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
                               &rakPeer->packetAllocationPool,
                               "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                               0x1377u);
                      RakNet::SimpleMutex::Unlock(&rakPeer->packetAllocationPoolMutex);
                      RakNet::SystemAddress::SystemAddress(&v192->systemAddress);
                      RakNet::RakNetGUID::RakNetGUID(&v192->guid);
                      v193 = (unsigned __int8 *)rakMalloc_Ex(
                                                  1u,
                                                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/S"
                                                  "ource/RakPeer.cpp",
                                                  0x1377u);
                      v192->data = v193;
                      v192->length = 1;
                      v192->deleteData = 1;
                      v192->guid = stru_29F54B0;
                      v192->wasGeneratedLocally = 0;
                      *v193 = 17;
                      v192->bitSize = 8;
                      RakNet::SystemAddress::operator=(&v192->systemAddress, &v170->systemAddress);
                      v192->guid.g = *(_QWORD *)&inOutByteArray.address.addr6.sin6_family;
                      v192->guid.systemIndex = inOutByteArray.address.addr6.sin6_addr.__u6_addr16[0];
                      inByteArray._vptr$AbstractBitStream = (int (**)(void))v192;
                      RakNet::SimpleMutex::Lock(&rakPeer->packetReturnMutex);
                      DataStructures::Queue<RakNet::Packet *>::Push(
                        &rakPeer->packetReturnQueue,
                        (RakNet::Packet *const *)&inByteArray,
                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                        0x1141u);
                      RakNet::SimpleMutex::Unlock(&rakPeer->packetReturnMutex);
                      v194 = v306;
                      if ( *(_DWORD *)v306 )
                      {
                        v195 = 0;
                        do
                        {
                          v196 = rakPeer->pluginListNTS.listArray[v195];
                          (*((void (__fastcall **)(RakNet::PluginInterface2 *))v196->_vptr$PluginInterface2 + 14))(v196);
                          ++v195;
                        }
                        while ( v195 < *(unsigned int *)v194 );
                      }
                      if ( rakPeer->pluginListTS.list_size )
                      {
                        v197 = 0;
                        do
                        {
                          v198 = rakPeer->pluginListTS.listArray[v197];
                          (*((void (__fastcall **)(RakNet::PluginInterface2 *))v198->_vptr$PluginInterface2 + 14))(v198);
                          ++v197;
                        }
                        while ( v197 < rakPeer->pluginListTS.list_size );
                      }
LABEL_414:
                      RakNet::SimpleMutex::Lock(p_requestedConnectionQueueMutex);
                      v202 = 0;
                      for ( i = 0; ; ++i )
                      {
                        v204 = rakPeer->requestedConnectionQueue.head;
                        v205 = rakPeer->requestedConnectionQueue.tail;
                        v100 = v205 < v204;
                        v206 = v205 - v204;
                        if ( v100 )
                          v206 = rakPeer->requestedConnectionQueue.allocation_size
                               + rakPeer->requestedConnectionQueue.tail
                               - v204;
                        if ( i >= v206 )
                          break;
                        v207 = 0;
                        if ( v204 + i >= rakPeer->requestedConnectionQueue.allocation_size )
                          v207 = rakPeer->requestedConnectionQueue.allocation_size;
                        if ( RakNet::SystemAddress::operator==(
                               *((const RakNet::SystemAddress **)&rakPeer->requestedConnectionQueue.array[i]
                               + v204
                               - v207),
                               &systemAddress) )
                        {
                          v208 = rakPeer->requestedConnectionQueue.head;
                          v209 = rakPeer->requestedConnectionQueue.tail;
                          v210 = v209 - v208;
                          if ( v209 != v208 )
                          {
                            if ( v209 < v208 )
                              v210 = rakPeer->requestedConnectionQueue.allocation_size + v209 - v208;
                            if ( v210 > i )
                            {
                              v211 = rakPeer->requestedConnectionQueue.allocation_size;
                              v212 = v211;
                              if ( v208 - v202 < v211 )
                                v212 = 0;
                              v213 = v208 - v212;
                              v214 = v213 - v202;
                              v215 = v213 - v202 + 1;
                              for ( j = v213 - v211 + 1 == v202; ; j = v215 == v211 )
                              {
                                if ( j )
                                  v215 = 0;
                                if ( v215 == v209 )
                                  break;
                                rakPeer->requestedConnectionQueue.array[v214] = rakPeer->requestedConnectionQueue.array[v215];
                                v214 = v215++;
                              }
                              if ( v209 )
                                v211 = v209;
                              rakPeer->requestedConnectionQueue.tail = v211 - 1;
                            }
                          }
                          break;
                        }
                        --v202;
                      }
                      RakNet::SimpleMutex::Unlock(p_requestedConnectionQueueMutex);
                      if ( v170 )
                      {
                        v217 = v170->socket.reference;
                        if ( v217 )
                        {
                          m = v217->refCount-- == 1;
                          if ( m )
                          {
                            v218 = v170->socket.ptr;
                            if ( !v218
                              || (RakNet::RakNetSocket::~RakNetSocket(v170->socket.ptr),
                                  operator delete(v218),
                                  (v217 = v170->socket.reference) != 0) )
                            {
                              operator delete(v217);
                            }
                          }
                        }
                        operator delete(v170);
                      }
                      goto LABEL_180;
                    }
                    *((_BYTE *)v176 + 3104) = 1;
                    *((_DWORD *)v176 + 822) = 4;
                    timeoutTime = v170->timeoutTime;
                    if ( timeoutTime )
                      RakNet::ReliabilityLayer::SetTimeoutTime(
                        (RakNet::RakPeer::RemoteSystemStruct *)((char *)v176 + 392),
                        timeoutTime);
                    RakNet::BitStream::BitStream(&inByteArray);
                    LOBYTE(guid.g) = 9;
                    RakNet::BitStream::WriteBits(&inByteArray, (const unsigned __int8 *)&guid, 8u, 1);
                    v328 = input;
                    v186 = _mm_load_si128((const __m128i *)&v328);
                    v191 = (unsigned __int8 *)(*((__int64 (__fastcall **)(RakNet::RakPeer *, RakNet::RakNetGUID *, __int64, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))rakPeer->_vptr$RakPeerInterface
                                               + 51))(
                                                rakPeer,
                                                &guid,
                                                v187,
                                                v188,
                                                v189,
                                                v190,
                                                v186.m128i_i64[0],
                                                v186.m128i_i64[1],
                                                *((_QWORD *)&input.address.addr4 + 2),
                                                *((_QWORD *)&input.address.addr4 + 3));
                    if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                    {
                      if ( !byte_29F4A4D )
                      {
LABEL_404:
                        RakNet::BitStream::ReverseBytes(v191, v347, 8u);
                        RakNet::BitStream::WriteBits(&inByteArray, v347, 0x40u, 1);
                        goto LABEL_405;
                      }
                    }
                    else
                    {
                      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                      __cxa_guard_release(&byte_29F4A50);
                      if ( !byte_29F4A4D )
                        goto LABEL_404;
                    }
                    RakNet::BitStream::WriteBits(&inByteArray, v191, 0x40u, 1);
LABEL_405:
                    guid.g = RakNet::GetTime();
                    if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                    {
                      if ( !byte_29F4A4D )
                      {
LABEL_410:
                        RakNet::BitStream::ReverseBytes((unsigned __int8 *)&guid, v347, 8u);
                        RakNet::BitStream::WriteBits(&inByteArray, v347, 0x40u, 1);
                        goto LABEL_411;
                      }
                    }
                    else
                    {
                      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                      __cxa_guard_release(&byte_29F4A50);
                      if ( !byte_29F4A4D )
                        goto LABEL_410;
                    }
                    RakNet::BitStream::WriteBits(&inByteArray, (const unsigned __int8 *)&guid, 0x40u, 1);
LABEL_411:
                    LOBYTE(guid.g) = 0;
                    RakNet::BitStream::WriteBits(&inByteArray, (const unsigned __int8 *)&guid, 8u, 1);
                    if ( v170->outgoingPasswordLength )
                      RakNet::BitStream::Write(&inByteArray, v170->outgoingPassword, v170->outgoingPasswordLength);
                    v200 = inByteArray.data;
                    numberOfBitsUsed = inByteArray.numberOfBitsUsed;
                    RakNet::RakNetGUID::RakNetGUID(&v341);
                    RakNet::SystemAddress::SystemAddress(&v342);
                    v341 = stru_29F54B0;
                    RakNet::SystemAddress::operator=(&v342, &systemAddress);
                    *(_QWORD *)v294.systemAddress.address.addr4.sin_zero = v310;
                    v294.rakNetGuid.g = (uint64_t)&v341;
                    v294.systemAddress.address.addr6.sin6_scope_id = 0;
                    v294.systemAddress.address.addr6.sin6_addr.__u6_addr32[2] = 0;
                    *(_DWORD *)&v294.systemAddress.address.addr6.sin6_family = 0;
                    *(_DWORD *)&v294.rakNetGuid.systemIndex = 0;
                    RakNet::RakPeer::SendImmediate(
                      rakPeer,
                      (char *)v200,
                      numberOfBitsUsed,
                      PacketPriority::IMMEDIATE_PRIORITY,
                      PacketReliability::RELIABLE,
                      0,
                      v294);
                    RakNet::BitStream::~BitStream(&inByteArray);
                    goto LABEL_414;
                  }
                }
                RakNet::BitStream::ReadBits(&v345, v308, 0x20u, 1);
                goto LABEL_259;
              }
            }
            RakNet::BitStream::ReadBits(&v345, v305, 0x10u, 1);
            goto LABEL_203;
          }
        }
        RakNet::BitStream::ReadBits(&v345, (unsigned __int8 *)&inOutByteArray, 0x40u, 1);
        goto LABEL_194;
      case 13:
        LOBYTE(v31) = 1;
        if ( length - 26 > 0x18E )
          return v31;
        LODWORD(v306) = length - 26;
        RakNet::SimpleMutex::Lock(&rakPeer->packetAllocationPoolMutex);
        v55 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
                &rakPeer->packetAllocationPool,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                0x121Du);
        RakNet::SimpleMutex::Unlock(&rakPeer->packetAllocationPoolMutex);
        RakNet::SystemAddress::SystemAddress(&v55->systemAddress);
        ptr = (RakNet::SimpleMutex *)&v55->guid;
        RakNet::RakNetGUID::RakNetGUID(&v55->guid);
        v55->data = (unsigned __int8 *)rakMalloc_Ex(
                                         length - 24,
                                         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                                         0x121Du);
        v55->length = length - 24;
        v55->bitSize = 8 * length - 192;
        v55->deleteData = 1;
        v55->guid = stru_29F54B0;
        v55->wasGeneratedLocally = 0;
        RakNet::BitStream::BitStream(&v345, (unsigned __int8 *)data, length, 0);
        RakNet::BitStream::IgnoreBytes(&v345, 1u);
        if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
        {
          if ( !byte_29F4A4D )
          {
LABEL_238:
            if ( RakNet::BitStream::ReadBits(&v345, v347, 0x40u, 1) )
              RakNet::BitStream::ReverseBytes(v347, (unsigned __int8 *)ptr, 8u);
LABEL_240:
            if ( data[25] == 29 )
            {
              v129 = v55->length;
              v55->length = v129 - 1;
              v55->bitSize = 8 * v129 - 8;
              *v55->data = 29;
              v130 = v55->data + 1;
              v131 = data + 26;
              v132 = (unsigned int)v306;
            }
            else
            {
              v131 = data + 25;
              *v55->data = 13;
              v130 = v55->data + 1;
              v132 = length - 25;
            }
            memcpy(v130, v131, v132);
            RakNet::SystemAddress::operator=(&v55->systemAddress, &systemAddress);
            *((_OWORD *)&v299.address.addr4 + 1) = *((_OWORD *)&systemAddress.address.addr4 + 1);
            *(__m128i *)&v299.address.addr6.sin6_family = _mm_loadu_si128((const __m128i *)&systemAddress);
            IndexFromSystemAddress = RakNet::RakPeer::GetIndexFromSystemAddress(rakPeer, 1, v299);
            v55->systemAddress.systemIndex = IndexFromSystemAddress;
            v55->guid.systemIndex = IndexFromSystemAddress;
            inByteArray._vptr$AbstractBitStream = (int (**)(void))v55;
            RakNet::SimpleMutex::Lock(&rakPeer->packetReturnMutex);
            DataStructures::Queue<RakNet::Packet *>::Push(
              &rakPeer->packetReturnQueue,
              (RakNet::Packet *const *)&inByteArray,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
              0x1141u);
            RakNet::SimpleMutex::Unlock(&rakPeer->packetReturnMutex);
            goto LABEL_180;
          }
        }
        else
        {
          byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
          __cxa_guard_release(&byte_29F4A50);
          if ( !byte_29F4A4D )
            goto LABEL_238;
        }
        RakNet::BitStream::ReadBits(&v345, (unsigned __int8 *)ptr, 0x40u, 1);
        goto LABEL_240;
      case 17:
      case 18:
      case 20:
      case 23:
      case 24:
      case 25:
      case 26:
        RakNet::BitStream::BitStream(&v345, (unsigned __int8 *)data, length, 0);
        RakNet::BitStream::IgnoreBytes(&v345, 1u);
        RakNet::BitStream::IgnoreBytes(&v345, 0x10u);
        if ( *data == 25 )
          RakNet::BitStream::IgnoreBytes(&v345, 1u);
        RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&inByteArray);
        if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
        {
          if ( !byte_29F4A4D )
            goto LABEL_146;
        }
        else
        {
          byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
          __cxa_guard_release(&byte_29F4A50);
          if ( !byte_29F4A4D )
          {
LABEL_146:
            if ( RakNet::BitStream::ReadBits(&v345, v347, 0x40u, 1) )
              RakNet::BitStream::ReverseBytes(v347, (unsigned __int8 *)&inByteArray, 8u);
LABEL_148:
            ptr = &rakPeer->requestedConnectionQueueMutex;
            RakNet::SimpleMutex::Lock(&rakPeer->requestedConnectionQueueMutex);
            v96 = 0;
            for ( k = 0; ; ++k )
            {
              v98 = rakPeer->requestedConnectionQueue.head;
              v99 = rakPeer->requestedConnectionQueue.tail;
              v100 = v99 < v98;
              v101 = v99 - v98;
              if ( v100 )
                v101 = rakPeer->requestedConnectionQueue.allocation_size + rakPeer->requestedConnectionQueue.tail - v98;
              v102 = 0;
              if ( k >= v101 )
                break;
              array = rakPeer->requestedConnectionQueue.array;
              if ( k + v98 >= rakPeer->requestedConnectionQueue.allocation_size )
                v102 = rakPeer->requestedConnectionQueue.allocation_size;
              v104 = k + v98 - v102;
              v105 = array[v104];
              if ( v105->actionToTake == CONNECT
                && RakNet::SystemAddress::operator==(&array[v104]->systemAddress, &systemAddress) )
              {
                v106 = rakPeer->requestedConnectionQueue.head;
                v107 = rakPeer->requestedConnectionQueue.tail;
                v108 = v107 - v106;
                if ( v107 != v106 )
                {
                  if ( v107 < v106 )
                    v108 = rakPeer->requestedConnectionQueue.allocation_size + v107 - v106;
                  if ( v108 > k )
                  {
                    v109 = rakPeer->requestedConnectionQueue.allocation_size;
                    v110 = v109;
                    if ( v106 - v96 < v109 )
                      v110 = 0;
                    v111 = v106 - v110;
                    v112 = v111 - v96;
                    v113 = v111 - v96 + 1;
                    for ( m = v111 - v109 + 1 == v96; ; m = v113 == v109 )
                    {
                      if ( m )
                        v113 = 0;
                      if ( v113 == v107 )
                        break;
                      rakPeer->requestedConnectionQueue.array[v112] = rakPeer->requestedConnectionQueue.array[v113];
                      v112 = v113++;
                    }
                    if ( v107 )
                      v109 = v107;
                    rakPeer->requestedConnectionQueue.tail = v109 - 1;
                  }
                }
                LOBYTE(v102) = 1;
                if ( v105 )
                {
                  v115 = v105->socket.reference;
                  if ( v115 )
                  {
                    m = v115->refCount-- == 1;
                    if ( m )
                    {
                      v116 = v105->socket.ptr;
                      if ( !v116
                        || (RakNet::RakNetSocket::~RakNetSocket(v105->socket.ptr),
                            operator delete(v116),
                            (v115 = v105->socket.reference) != 0) )
                      {
                        operator delete(v115);
                      }
                    }
                  }
                  operator delete(v105);
                }
                break;
              }
              --v96;
            }
            RakNet::SimpleMutex::Unlock(ptr);
            if ( (_BYTE)v102 )
            {
              RakNet::SimpleMutex::Lock(&rakPeer->packetAllocationPoolMutex);
              v117 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
                       &rakPeer->packetAllocationPool,
                       "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                       0x13C9u);
              RakNet::SimpleMutex::Unlock(&rakPeer->packetAllocationPoolMutex);
              RakNet::SystemAddress::SystemAddress(&v117->systemAddress);
              RakNet::RakNetGUID::RakNetGUID(&v117->guid);
              v118 = (unsigned __int8 *)rakMalloc_Ex(
                                          1u,
                                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                                          0x13C9u);
              v117->data = v118;
              *(_QWORD *)&v117->length = 0x800000001LL;
              v117->deleteData = 1;
              v117->guid = stru_29F54B0;
              v117->wasGeneratedLocally = 0;
              *v118 = *data;
              v117->bitSize = 8;
              RakNet::SystemAddress::operator=(&v117->systemAddress, &systemAddress);
              v117->guid = (RakNet::RakNetGUID)inByteArray.RakNet::AbstractBitStream;
              right._vptr$AbstractBitStream = (int (**)(void))v117;
              RakNet::SimpleMutex::Lock(&rakPeer->packetReturnMutex);
              DataStructures::Queue<RakNet::Packet *>::Push(
                &rakPeer->packetReturnQueue,
                (RakNet::Packet *const *)&right,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                0x1141u);
              RakNet::SimpleMutex::Unlock(&rakPeer->packetReturnMutex);
            }
            goto LABEL_180;
          }
        }
        RakNet::BitStream::ReadBits(&v345, (unsigned __int8 *)&inByteArray, 0x40u, 1);
        goto LABEL_148;
      case 28:
        LOBYTE(v31) = 1;
        if ( length - 33 > 0x18F )
          return v31;
        LODWORD(ptr) = length - 33;
        RakNet::SimpleMutex::Lock(&rakPeer->packetAllocationPoolMutex);
        v54 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
                &rakPeer->packetAllocationPool,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                0x1201u);
        RakNet::SimpleMutex::Unlock(&rakPeer->packetAllocationPoolMutex);
        RakNet::SystemAddress::SystemAddress(&v54->systemAddress);
        v306 = (unsigned __int8 *)&v54->guid;
        RakNet::RakNetGUID::RakNetGUID(&v54->guid);
        v54->data = (unsigned __int8 *)rakMalloc_Ex(
                                         length - 28,
                                         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                                         0x1201u);
        v54->length = length - 28;
        v54->bitSize = 8 * length - 224;
        v54->deleteData = 1;
        v54->guid = stru_29F54B0;
        v54->wasGeneratedLocally = 0;
        RakNet::BitStream::BitStream(&v345, (unsigned __int8 *)data, length, 0);
        RakNet::BitStream::IgnoreBytes(&v345, 1u);
        if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
        {
          byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
          __cxa_guard_release(&byte_29F4A50);
        }
        if ( byte_29F4A4D )
        {
          RakNet::BitStream::ReadBits(&v345, (unsigned __int8 *)&inOutByteArray, 0x40u, 1);
        }
        else if ( RakNet::BitStream::ReadBits(&v345, v347, 0x40u, 1) )
        {
          RakNet::BitStream::ReverseBytes(v347, (unsigned __int8 *)&inOutByteArray, 8u);
        }
        if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
        {
          if ( !byte_29F4A4D )
            goto LABEL_246;
        }
        else
        {
          byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
          __cxa_guard_release(&byte_29F4A50);
          if ( !byte_29F4A4D )
          {
LABEL_246:
            if ( RakNet::BitStream::ReadBits(&v345, v347, 0x40u, 1) )
              RakNet::BitStream::ReverseBytes(v347, v306, 8u);
LABEL_248:
            RakNet::BitStream::BitStream(&inByteArray, v54->data, v54->length, 0);
            RakNet::BitStream::ResetWritePointer(&inByteArray);
            LOBYTE(right._vptr$AbstractBitStream) = 28;
            RakNet::BitStream::WriteBits(&inByteArray, (const unsigned __int8 *)&right, 8u, 1);
            LODWORD(guid.g) = *(_DWORD *)&inOutByteArray.address.addr6.sin6_family;
            if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
            {
              if ( !byte_29F4A4D )
              {
LABEL_253:
                RakNet::BitStream::ReverseBytes((unsigned __int8 *)&guid, v347, 4u);
                RakNet::BitStream::WriteBits(&inByteArray, v347, 0x20u, 1);
                goto LABEL_254;
              }
            }
            else
            {
              byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
              __cxa_guard_release(&byte_29F4A50);
              if ( !byte_29F4A4D )
                goto LABEL_253;
            }
            RakNet::BitStream::WriteBits(&inByteArray, (const unsigned __int8 *)&guid, 0x20u, 1);
LABEL_254:
            RakNet::BitStream::WriteAlignedBytes(
              &inByteArray,
              (const unsigned __int8 *)data + 33,
              (const unsigned int)ptr);
            RakNet::SystemAddress::operator=(&v54->systemAddress, &systemAddress);
            *((_OWORD *)&v300.address.addr4 + 1) = *((_OWORD *)&systemAddress.address.addr4 + 1);
            *(__m128i *)&v300.address.addr6.sin6_family = _mm_loadu_si128((const __m128i *)&systemAddress);
            v134 = RakNet::RakPeer::GetIndexFromSystemAddress(rakPeer, 1, v300);
            v54->systemAddress.systemIndex = v134;
            v54->guid.systemIndex = v134;
            right._vptr$AbstractBitStream = (int (**)(void))v54;
            RakNet::SimpleMutex::Lock(&rakPeer->packetReturnMutex);
            DataStructures::Queue<RakNet::Packet *>::Push(
              &rakPeer->packetReturnQueue,
              (RakNet::Packet *const *)&right,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
              0x1141u);
            RakNet::SimpleMutex::Unlock(&rakPeer->packetReturnMutex);
LABEL_141:
            RakNet::BitStream::~BitStream(&inByteArray);
LABEL_180:
            RakNet::BitStream::~BitStream(&v345);
            LOBYTE(v31) = 1;
            return v31;
          }
        }
        RakNet::BitStream::ReadBits(&v345, v306, 0x40u, 1);
        goto LABEL_248;
      default:
        v31 = v41;
        if ( (int)length >= 18 && (_BYTE)p_list_size == 5 )
        {
          if ( data[17] == 5 )
          {
            if ( (_DWORD)list_size )
            {
              v64 = 0;
              do
              {
                v65 = rakPeer->pluginListNTS.listArray[v64];
                v325 = systemAddress;
                v296 = _mm_load_si128((const __m128i *)&v325);
                (*((void (__fastcall **)(RakNet::PluginInterface2 *, char *, _QWORD, unsigned int *, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v65->_vptr$PluginInterface2
                 + 20))(
                  v65,
                  data,
                  8 * length,
                  p_list_size,
                  v12,
                  v13,
                  v296.m128i_i64[0],
                  v296.m128i_i64[1],
                  *((_QWORD *)&systemAddress.address.addr4 + 2),
                  *((_QWORD *)&systemAddress.address.addr4 + 3));
                ++v64;
              }
              while ( v64 < rakPeer->pluginListNTS.list_size );
            }
            RakNet::BitStream::BitStream(&v345);
            LOBYTE(inByteArray._vptr$AbstractBitStream) = 6;
            RakNet::BitStream::WriteBits(&v345, (const unsigned __int8 *)&inByteArray, 8u, 1);
            RakNet::BitStream::WriteAlignedBytes(&v345, OFFLINE_MESSAGE_DATA_ID, 0x10u);
            v66 = (RakNet::SOCKET **)ptr;
            v324 = input;
            v67 = _mm_load_si128((const __m128i *)&v324);
            v72 = (unsigned __int8 *)(*((__int64 (__fastcall **)(RakNet::RakPeer *, const unsigned __int8 *, __int64, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))rakPeer->_vptr$RakPeerInterface
                                      + 51))(
                                       rakPeer,
                                       OFFLINE_MESSAGE_DATA_ID,
                                       v68,
                                       v69,
                                       v70,
                                       v71,
                                       v67.m128i_i64[0],
                                       v67.m128i_i64[1],
                                       *((_QWORD *)&input.address.addr4 + 2),
                                       *((_QWORD *)&input.address.addr4 + 3));
            if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
            {
              if ( !byte_29F4A4D )
              {
LABEL_308:
                RakNet::BitStream::ReverseBytes(v72, v347, 8u);
                RakNet::BitStream::WriteBits(&v345, v347, 0x40u, 1);
LABEL_309:
                LOBYTE(inByteArray._vptr$AbstractBitStream) = 0;
                RakNet::BitStream::WriteBits(&v345, (const unsigned __int8 *)&inByteArray, 8u, 1);
                LOWORD(inByteArray._vptr$AbstractBitStream) = length + 40;
                if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
                {
                  byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                  __cxa_guard_release(&byte_29F4A50);
                  v66 = (RakNet::SOCKET **)ptr;
                }
                if ( byte_29F4A4D )
                {
                  RakNet::BitStream::WriteBits(&v345, (const unsigned __int8 *)&inByteArray, 0x10u, 1);
                }
                else
                {
                  RakNet::BitStream::ReverseBytes((unsigned __int8 *)&inByteArray, v347, 2u);
                  RakNet::BitStream::WriteBits(&v345, v347, 0x10u, 1);
                }
                if ( *(_DWORD *)v306 )
                {
                  v158 = 0;
                  do
                  {
                    v159 = rakPeer->pluginListNTS.listArray[v158];
                    v323 = systemAddress;
                    v160 = _mm_load_si128((const __m128i *)&v323);
                    (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, _QWORD, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v159->_vptr$PluginInterface2
                     + 19))(
                      v159,
                      v345.data,
                      v345.numberOfBitsUsed,
                      v155,
                      v156,
                      v157,
                      v160.m128i_i64[0],
                      v160.m128i_i64[1],
                      *((_QWORD *)&systemAddress.address.addr4 + 2),
                      *((_QWORD *)&systemAddress.address.addr4 + 3));
                    ++v158;
                  }
                  while ( v158 < *(unsigned int *)v306 );
                }
                RakNet::SocketLayer::SendTo(
                  **v66,
                  (const char *)v345.data,
                  (v345.numberOfBitsUsed + 7) >> 3,
                  &systemAddress,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                  5127);
                goto LABEL_180;
              }
            }
            else
            {
              byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
              __cxa_guard_release(&byte_29F4A50);
              v66 = (RakNet::SOCKET **)ptr;
              if ( !byte_29F4A4D )
                goto LABEL_308;
            }
            RakNet::BitStream::WriteBits(&v345, v72, 0x40u, 1);
            goto LABEL_309;
          }
          RakNet::BitStream::BitStream(&v345);
          LOBYTE(inByteArray._vptr$AbstractBitStream) = 25;
          RakNet::BitStream::WriteBits(&v345, (const unsigned __int8 *)&inByteArray, 8u, 1);
          LOBYTE(inByteArray._vptr$AbstractBitStream) = 5;
          RakNet::BitStream::WriteBits(&v345, (const unsigned __int8 *)&inByteArray, 8u, 1);
          v77 = v306;
          v78 = (RakNet::SOCKET **)ptr;
          RakNet::BitStream::WriteAlignedBytes(&v345, OFFLINE_MESSAGE_DATA_ID, 0x10u);
          v327 = input;
          v79 = _mm_load_si128((const __m128i *)&v327);
          v84 = (unsigned __int8 *)(*((__int64 (__fastcall **)(RakNet::RakPeer *, const unsigned __int8 *, __int64, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))rakPeer->_vptr$RakPeerInterface
                                    + 51))(
                                     rakPeer,
                                     OFFLINE_MESSAGE_DATA_ID,
                                     v80,
                                     v81,
                                     v82,
                                     v83,
                                     v79.m128i_i64[0],
                                     v79.m128i_i64[1],
                                     *((_QWORD *)&input.address.addr4 + 2),
                                     *((_QWORD *)&input.address.addr4 + 3));
          if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
          {
            if ( !byte_29F4A4D )
            {
LABEL_319:
              RakNet::BitStream::ReverseBytes(v84, v347, 8u);
              RakNet::BitStream::WriteBits(&v345, v347, 0x40u, 1);
              goto LABEL_320;
            }
          }
          else
          {
            byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
            __cxa_guard_release(&byte_29F4A50);
            v77 = v306;
            v78 = (RakNet::SOCKET **)ptr;
            if ( !byte_29F4A4D )
              goto LABEL_319;
          }
          RakNet::BitStream::WriteBits(&v345, v84, 0x40u, 1);
LABEL_320:
          if ( *(_DWORD *)v77 )
          {
            v161 = 0;
            do
            {
              v162 = rakPeer->pluginListNTS.listArray[v161];
              v326 = systemAddress;
              v163 = _mm_load_si128((const __m128i *)&v326);
              (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, _QWORD, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v162->_vptr$PluginInterface2
               + 19))(
                v162,
                v345.data,
                v345.numberOfBitsUsed,
                v85,
                v86,
                v87,
                v163.m128i_i64[0],
                v163.m128i_i64[1],
                *((_QWORD *)&systemAddress.address.addr4 + 2),
                *((_QWORD *)&systemAddress.address.addr4 + 3));
              ++v161;
            }
            while ( v161 < *(unsigned int *)v77 );
          }
          RakNet::SocketLayer::SendTo(
            **v78,
            (const char *)v345.data,
            (v345.numberOfBitsUsed + 7) >> 3,
            &systemAddress,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
            5095);
          goto LABEL_180;
        }
        LOBYTE(v31) = 1;
        if ( (_BYTE)p_list_size != 7 )
          return v31;
        RakNet::SystemAddress::SystemAddress(&inOutByteArray);
        RakNet::RakNetGUID::RakNetGUID(&guid);
        RakNet::BitStream::BitStream(&v345);
        RakNet::BitStream::BitStream(&inByteArray, (unsigned __int8 *)data, length, 0);
        RakNet::BitStream::IgnoreBytes(&inByteArray, 1u);
        RakNet::BitStream::IgnoreBytes(&inByteArray, 0x10u);
        RakNet::BitStream::ReadBits(&inByteArray, v347, 8u, 1);
        if ( v347[0] == 4 )
        {
          inOutByteArray.address.addr6.sin6_family = 2;
          RakNet::BitStream::ReadBits(&inByteArray, (unsigned __int8 *)&right, 0x20u, 1);
          inOutByteArray.address.addr6.sin6_flowinfo = ~LODWORD(right._vptr$AbstractBitStream);
          RakNet::BitStream::ReadBits(&inByteArray, (unsigned __int8 *)&inOutByteArray.address.addr4.sin_port, 0x10u, 1);
          inOutByteArray.debugPort = __ROL2__(inOutByteArray.address.addr6.sin6_port, 8);
        }
        if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
        {
          if ( !byte_29F4A4D )
            goto LABEL_326;
        }
        else
        {
          byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
          __cxa_guard_release(&byte_29F4A50);
          if ( !byte_29F4A4D )
          {
LABEL_326:
            if ( RakNet::BitStream::ReadBits(&inByteArray, v347, 0x10u, 1) )
              RakNet::BitStream::ReverseBytes(v347, v305, 2u);
LABEL_328:
            if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
            {
              if ( !byte_29F4A4D )
                goto LABEL_335;
            }
            else
            {
              byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
              __cxa_guard_release(&byte_29F4A50);
              if ( !byte_29F4A4D )
              {
LABEL_335:
                if ( RakNet::BitStream::ReadBits(&inByteArray, v347, 0x40u, 1) )
                  RakNet::BitStream::ReverseBytes(v347, (unsigned __int8 *)&guid, 8u);
LABEL_337:
                *(_DWORD *)v308 = 0;
                inByteArray.readOffset += ~(LOBYTE(inByteArray.readOffset) - 1) & 7;
                if ( inByteArray.numberOfBitsUsed - inByteArray.readOffset < 0x21 )
                  goto LABEL_401;
                if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                {
                  if ( !byte_29F4A4D )
                    goto LABEL_395;
                }
                else
                {
                  byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                  __cxa_guard_release(&byte_29F4A50);
                  if ( !byte_29F4A4D )
                  {
LABEL_395:
                    if ( RakNet::BitStream::ReadBits(&inByteArray, v347, 0x20u, 1) )
                      RakNet::BitStream::ReverseBytes(v347, v308, 4u);
LABEL_397:
                    if ( inByteArray.numberOfBitsUsed - inByteArray.readOffset >= 0x40 )
                    {
                      if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                      {
                        if ( !byte_29F4A4D )
                          goto LABEL_445;
                      }
                      else
                      {
                        byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                        __cxa_guard_release(&byte_29F4A50);
                        if ( !byte_29F4A4D )
                        {
LABEL_445:
                          if ( RakNet::BitStream::ReadBits(&inByteArray, (unsigned __int8 *)&right, 0x40u, 1) )
                            RakNet::BitStream::ReverseBytes((unsigned __int8 *)&right, v347, 8u);
                          goto LABEL_447;
                        }
                      }
                      RakNet::BitStream::ReadBits(&inByteArray, v347, 0x40u, 1);
LABEL_447:
                      v199 = *(_QWORD *)v347;
LABEL_448:
                      v219 = (RakNet::AbstractBitStream)_mm_loadu_si128((const __m128i *)&systemAddress);
                      *(_OWORD *)&right.numberOfBitsAllocated = *((_OWORD *)&systemAddress.address.addr4 + 1);
                      right.RakNet::AbstractBitStream = v219;
                      if ( RakNet::SystemAddress::operator==((const RakNet::SystemAddress *)&right, &input) )
                        goto LABEL_457;
                      v220 = rakPeer->remoteSystemLookup[RakNet::SystemAddress::ToInteger((const RakNet::SystemAddress *)&right)
                                                       % (8 * (unsigned __int64)rakPeer->maximumNumberOfPeers)];
                      if ( !v220 )
                        goto LABEL_457;
                      while ( !RakNet::SystemAddress::operator==(
                                 (const RakNet::SystemAddress *)((char *)rakPeer->remoteSystemList
                                                               + 3296 * v220->index
                                                               + 4),
                                 (const RakNet::SystemAddress *)&right) )
                      {
                        v220 = v220->next;
                        if ( !v220 )
                          goto LABEL_457;
                      }
                      v221 = v220->index;
                      if ( v221 != 0xFFFFFFFFLL
                        && (v222 = rakPeer->remoteSystemList, v223 = 3296 * v221, *((_BYTE *)v222 + v223))
                        && (v224 = (bool *)v222 + v223) != 0 )
                      {
                        v310 = v224;
                        v225 = *v224;
                      }
                      else
                      {
LABEL_457:
                        v310 = 0;
                        v225 = 0;
                      }
                      right.RakNet::AbstractBitStream = (RakNet::AbstractBitStream)guid;
                      if ( RakNet::RakNetGUID::operator==((const RakNet::RakNetGUID *)&right, &stru_29F54B0)
                        || !rakPeer->maximumNumberOfPeers )
                      {
                        goto LABEL_464;
                      }
                      v226 = 0;
                      v227 = 0;
                      while ( 1 )
                      {
                        if ( RakNet::RakNetGUID::operator==(
                               (const RakNet::RakNetGUID *)((char *)rakPeer->remoteSystemList + v226 + 3232),
                               (const RakNet::RakNetGUID *)&right) )
                        {
                          v228 = rakPeer->remoteSystemList;
                          if ( *((_BYTE *)v228 + v226) )
                            break;
                        }
                        ++v227;
                        v226 += 3296;
                        if ( v227 >= rakPeer->maximumNumberOfPeers )
                          goto LABEL_464;
                      }
                      if ( (RakNet::RakPeer::RemoteSystemStruct *)((char *)v228 + v226) )
                      {
                        v238 = *((_BYTE *)v228 + v226);
                        v229 = v238 != 0;
                        if ( v238 != 0 && v225 )
                        {
                          if ( v310 - (bool *)v228 != v226 || (v230 = 1, *((_DWORD *)v310 + 822) != 6) )
                            v230 = 2;
LABEL_467:
                          RakNet::BitStream::BitStream(&right);
                          v347[0] = 8;
                          RakNet::BitStream::WriteBits(&right, v347, 8u, 1);
                          v231 = v230;
                          RakNet::BitStream::WriteAlignedBytes(&right, OFFLINE_MESSAGE_DATA_ID, 0x10u);
                          v322 = input;
                          v232 = _mm_load_si128((const __m128i *)&v322);
                          v237 = (unsigned __int8 *)(*((__int64 (__fastcall **)(RakNet::RakPeer *, const unsigned __int8 *, __int64, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))rakPeer->_vptr$RakPeerInterface
                                                     + 51))(
                                                      rakPeer,
                                                      OFFLINE_MESSAGE_DATA_ID,
                                                      v233,
                                                      v234,
                                                      v235,
                                                      v236,
                                                      v232.m128i_i64[0],
                                                      v232.m128i_i64[1],
                                                      *((_QWORD *)&input.address.addr4 + 2),
                                                      *((_QWORD *)&input.address.addr4 + 3));
                          if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                          {
                            if ( !byte_29F4A4D )
                            {
LABEL_479:
                              RakNet::BitStream::ReverseBytes(v237, v347, 8u);
                              RakNet::BitStream::WriteBits(&right, v347, 0x40u, 1);
                              goto LABEL_480;
                            }
                          }
                          else
                          {
                            byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                            __cxa_guard_release(&byte_29F4A50);
                            if ( !byte_29F4A4D )
                              goto LABEL_479;
                          }
                          RakNet::BitStream::WriteBits(&right, v237, 0x40u, 1);
LABEL_480:
                          RakNet::BitStream::Write<RakNet::SystemAddress>(&right, &systemAddress);
                          if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                          {
                            if ( !byte_29F4A4D )
                            {
LABEL_485:
                              RakNet::BitStream::ReverseBytes(v305, v347, 2u);
                              RakNet::BitStream::WriteBits(&right, v347, 0x10u, 1);
LABEL_486:
                              RakNet::BitStream::Write0(&right);
                              v239 = v306;
                              if ( byte_2A34B48 )
                                FLog::FastLogFormatted(byte_2A34B48, "RakPeer has capabilities: 0x%llx", v199);
                              right.numberOfBitsUsed += ~(LOBYTE(right.numberOfBitsUsed) - 1) & 7;
                              if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                              {
                                if ( !byte_29F4A4D )
                                {
LABEL_493:
                                  RakNet::BitStream::ReverseBytes((unsigned __int8 *)&::inByteArray, v347, 4u);
                                  RakNet::BitStream::WriteBits(&right, v347, 0x20u, 1);
LABEL_494:
                                  v240 = (2LL * stru_29F5580.value) | 0x40;
                                  if ( !stru_29F5518.value )
                                    v240 = 2LL * stru_29F5580.value;
                                  v241 = v240 | 0x100;
                                  if ( !stru_29F5530.value )
                                    v241 = v240;
                                  v242 = v241 | ((unsigned __int64)stru_29F55B0.value << 18) | 0x8BC00;
                                  if ( !stru_2A918E0.value )
                                    v242 = v241 | ((unsigned __int64)stru_29F55B0.value << 18) | 0xBC00;
                                  v243 = v242 | 0x4000;
                                  if ( stru_29FFAA0.value )
                                  {
                                    v244 = v242 | 0x14000;
                                    if ( stru_29F5548.value )
                                      v243 = v244;
                                  }
                                  if ( stru_29FFED0.value && stru_29F5598.value )
                                    v243 |= 0x20000uLL;
                                  v245 = v199 & v243;
                                  writeRakPeerCapabilities(&right, v245);
                                  if ( byte_2A34B48 )
                                    FLog::FastLogFormatted(
                                      byte_2A34B48,
                                      "Peer has capabilities: 0x%llx ,common capabilities: 0x%llx",
                                      v199,
                                      v245);
                                  if ( v231 )
                                  {
                                    if ( v231 == 1 )
                                    {
                                      v249 = (RakNet::SOCKET **)ptr;
                                      if ( *(_DWORD *)v306 )
                                      {
                                        v250 = 0;
                                        do
                                        {
                                          v251 = rakPeer->pluginListNTS.listArray[v250];
                                          v321 = systemAddress;
                                          v252 = _mm_load_si128((const __m128i *)&v321);
                                          (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, _QWORD, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v251->_vptr$PluginInterface2
                                           + 19))(
                                            v251,
                                            right.data,
                                            right.numberOfBitsUsed,
                                            v246,
                                            v247,
                                            v248,
                                            v252.m128i_i64[0],
                                            v252.m128i_i64[1],
                                            *((_QWORD *)&systemAddress.address.addr4 + 2),
                                            *((_QWORD *)&systemAddress.address.addr4 + 3));
                                          ++v250;
                                        }
                                        while ( v250 < *(unsigned int *)v306 );
                                      }
                                      RakNet::SocketLayer::SendTo(
                                        **v249,
                                        (const char *)right.data,
                                        (right.numberOfBitsUsed + 7) >> 3,
                                        &systemAddress,
                                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                                        5279);
LABEL_576:
                                      RakNet::BitStream::~BitStream(&right);
                                      goto LABEL_141;
                                    }
                                    v347[0] = 18;
                                    RakNet::BitStream::WriteBits(&v345, v347, 8u, 1);
                                    RakNet::BitStream::WriteAlignedBytes(&v345, OFFLINE_MESSAGE_DATA_ID, 0x10u);
                                    v265 = v306;
                                    if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                                    {
                                      if ( !byte_29F4A4D )
                                      {
LABEL_557:
                                        RakNet::BitStream::ReverseBytes((unsigned __int8 *)&guid, v347, 8u);
                                        RakNet::BitStream::WriteBits(&v345, v347, 0x40u, 1);
                                        goto LABEL_558;
                                      }
                                    }
                                    else
                                    {
                                      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                                      __cxa_guard_release(&byte_29F4A50);
                                      v265 = v306;
                                      if ( !byte_29F4A4D )
                                        goto LABEL_557;
                                    }
                                    RakNet::BitStream::WriteBits(&v345, (const unsigned __int8 *)&guid, 0x40u, 1);
LABEL_558:
                                    m = *(_DWORD *)v265 == 0;
                                    v283 = (RakNet::SOCKET **)ptr;
                                    if ( !m )
                                    {
                                      v284 = 0;
                                      do
                                      {
                                        v285 = rakPeer->pluginListNTS.listArray[v284];
                                        v320 = systemAddress;
                                        v286 = _mm_load_si128((const __m128i *)&v320);
                                        (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, _QWORD, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v285->_vptr$PluginInterface2
                                         + 19))(
                                          v285,
                                          v345.data,
                                          v345.numberOfBitsUsed,
                                          v266,
                                          v267,
                                          v268,
                                          v286.m128i_i64[0],
                                          v286.m128i_i64[1],
                                          *((_QWORD *)&systemAddress.address.addr4 + 2),
                                          *((_QWORD *)&systemAddress.address.addr4 + 3));
                                        ++v284;
                                      }
                                      while ( v284 < *(unsigned int *)v306 );
                                    }
                                    RakNet::SocketLayer::SendTo(
                                      **v283,
                                      (const char *)v345.data,
                                      (v345.numberOfBitsUsed + 7) >> 3,
                                      &systemAddress,
                                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                                      5290);
                                    goto LABEL_576;
                                  }
                                  if ( !rakPeer->remoteSystemList
                                    || rakPeer->endThreads
                                    || (activeSystemListSize = rakPeer->activeSystemListSize) == 0 )
                                  {
                                    LOWORD(v253) = 0;
                                    goto LABEL_517;
                                  }
                                  activeSystemList = rakPeer->activeSystemList;
                                  v274 = activeSystemListSize & 1;
                                  if ( (_DWORD)activeSystemListSize == 1 )
                                  {
                                    v275 = 0;
                                    LOWORD(v253) = 0;
                                  }
                                  else
                                  {
                                    v279 = activeSystemListSize - v274;
                                    v275 = 0;
                                    v253 = 0;
                                    do
                                    {
                                      v280 = activeSystemList[v275];
                                      if ( *(_BYTE *)v280 && *((_DWORD *)v280 + 822) == 7 )
                                        v253 += *((unsigned __int8 *)v280 + 3104) ^ 1;
                                      v281 = activeSystemList[v275 + 1];
                                      if ( *(_BYTE *)v281 && *((_DWORD *)v281 + 822) == 7 )
                                        v253 += *((unsigned __int8 *)v281 + 3104) ^ 1;
                                      v275 += 2;
                                    }
                                    while ( v279 != v275 );
                                    if ( !v274 )
                                    {
LABEL_517:
                                      if ( (unsigned __int16)v253 < (*((unsigned __int16 (__fastcall **)(RakNet::RakPeer *))rakPeer->_vptr$RakPeerInterface
                                                                     + 9))(rakPeer) )
                                      {
                                        incomingRakNetSocket = 0;
                                        v318 = systemAddress;
                                        v254 = (RakNet::SOCKET **)ptr;
                                        v312.ptr = (RakNet::RakNetSocket *)ptr->hMutex.__align;
                                        v255 = (RakNet::ReferenceCounter *)*(&ptr->hMutex.__align + 1);
                                        v312.reference = v255;
                                        if ( v255 )
                                          ++v255->refCount;
                                        *((_OWORD *)&v303.address.addr4 + 1) = *((_OWORD *)&v318.address.addr4 + 1);
                                        *(__m128i *)&v303.address.addr6.sin6_family = _mm_load_si128((const __m128i *)&v318);
                                        v256.ptr = (RakNet::RakNetSocket *)&v312;
                                        v256.reference = (RakNet::ReferenceCounter *)&incomingRakNetSocket;
                                        RakNet::RakPeer::AssignSystemAddressToRemoteSystemList(
                                          rakPeer,
                                          RakNet::RakPeer::RemoteSystemStruct::ConnectMode::UNVERIFIED_SENDER,
                                          v256,
                                          (bool *)*(unsigned __int16 *)v305,
                                          0,
                                          v303,
                                          inOutByteArray,
                                          guid,
                                          v245);
                                        v260 = v312.reference;
                                        if ( v312.reference )
                                        {
                                          m = v312.reference->refCount-- == 1;
                                          if ( m )
                                          {
                                            v261 = v312.ptr;
                                            if ( !v312.ptr
                                              || (RakNet::RakNetSocket::~RakNetSocket(v312.ptr),
                                                  operator delete(v261),
                                                  (v260 = v312.reference) != 0) )
                                            {
                                              operator delete(v260);
                                            }
                                          }
                                        }
                                        if ( !incomingRakNetSocket )
                                        {
                                          if ( *(_DWORD *)v306 )
                                          {
                                            v276 = 0;
                                            do
                                            {
                                              v277 = rakPeer->pluginListNTS.listArray[v276];
                                              v316 = systemAddress;
                                              v278 = _mm_load_si128((const __m128i *)&v316);
                                              (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, _QWORD, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v277->_vptr$PluginInterface2
                                               + 19))(
                                                v277,
                                                right.data,
                                                right.numberOfBitsUsed,
                                                v257,
                                                v258,
                                                v259,
                                                v278.m128i_i64[0],
                                                v278.m128i_i64[1],
                                                *((_QWORD *)&systemAddress.address.addr4 + 2),
                                                *((_QWORD *)&systemAddress.address.addr4 + 3));
                                              ++v276;
                                            }
                                            while ( v276 < *(unsigned int *)v306 );
                                          }
                                          RakNet::SocketLayer::SendTo(
                                            **v254,
                                            (const char *)right.data,
                                            (right.numberOfBitsUsed + 7) >> 3,
                                            &systemAddress,
                                            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                                            5347);
                                          goto LABEL_576;
                                        }
                                        v347[0] = 26;
                                        RakNet::BitStream::WriteBits(&v345, v347, 8u, 1);
                                        RakNet::BitStream::WriteAlignedBytes(&v345, OFFLINE_MESSAGE_DATA_ID, 0x10u);
                                        if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                                        {
                                          if ( !byte_29F4A4D )
                                          {
LABEL_571:
                                            RakNet::BitStream::ReverseBytes((unsigned __int8 *)&guid, v347, 8u);
                                            RakNet::BitStream::WriteBits(&v345, v347, 0x40u, 1);
                                            goto LABEL_572;
                                          }
                                        }
                                        else
                                        {
                                          byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                                          __cxa_guard_release(&byte_29F4A50);
                                          v254 = (RakNet::SOCKET **)ptr;
                                          if ( !byte_29F4A4D )
                                            goto LABEL_571;
                                        }
                                        RakNet::BitStream::WriteBits(&v345, (const unsigned __int8 *)&guid, 0x40u, 1);
LABEL_572:
                                        if ( *(_DWORD *)v306 )
                                        {
                                          v291 = 0;
                                          do
                                          {
                                            v292 = rakPeer->pluginListNTS.listArray[v291];
                                            v317 = systemAddress;
                                            v293 = _mm_load_si128((const __m128i *)&v317);
                                            (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, _QWORD, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v292->_vptr$PluginInterface2
                                             + 19))(
                                              v292,
                                              v345.data,
                                              v345.numberOfBitsUsed,
                                              v262,
                                              v263,
                                              v264,
                                              v293.m128i_i64[0],
                                              v293.m128i_i64[1],
                                              *((_QWORD *)&systemAddress.address.addr4 + 2),
                                              *((_QWORD *)&systemAddress.address.addr4 + 3));
                                            ++v291;
                                          }
                                          while ( v291 < *(unsigned int *)v306 );
                                        }
                                        RakNet::SocketLayer::SendTo(
                                          **v254,
                                          (const char *)v345.data,
                                          (v345.numberOfBitsUsed + 7) >> 3,
                                          &systemAddress,
                                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                                          5317);
                                        goto LABEL_576;
                                      }
                                      v347[0] = 20;
                                      RakNet::BitStream::WriteBits(&v345, v347, 8u, 1);
                                      RakNet::BitStream::WriteAlignedBytes(&v345, OFFLINE_MESSAGE_DATA_ID, 0x10u);
                                      if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                                      {
                                        if ( !byte_29F4A4D )
                                        {
LABEL_564:
                                          RakNet::BitStream::ReverseBytes((unsigned __int8 *)&guid, v347, 8u);
                                          RakNet::BitStream::WriteBits(&v345, v347, 0x40u, 1);
                                          goto LABEL_565;
                                        }
                                      }
                                      else
                                      {
                                        byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                                        __cxa_guard_release(&byte_29F4A50);
                                        v239 = v306;
                                        if ( !byte_29F4A4D )
                                          goto LABEL_564;
                                      }
                                      RakNet::BitStream::WriteBits(&v345, (const unsigned __int8 *)&guid, 0x40u, 1);
LABEL_565:
                                      v287 = (RakNet::SOCKET **)ptr;
                                      if ( *(_DWORD *)v239 )
                                      {
                                        v288 = 0;
                                        do
                                        {
                                          v289 = rakPeer->pluginListNTS.listArray[v288];
                                          v319 = systemAddress;
                                          v290 = _mm_load_si128((const __m128i *)&v319);
                                          (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, _QWORD, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v289->_vptr$PluginInterface2
                                           + 19))(
                                            v289,
                                            v345.data,
                                            v345.numberOfBitsUsed,
                                            v269,
                                            v270,
                                            v271,
                                            v290.m128i_i64[0],
                                            v290.m128i_i64[1],
                                            *((_QWORD *)&systemAddress.address.addr4 + 2),
                                            *((_QWORD *)&systemAddress.address.addr4 + 3));
                                          ++v288;
                                        }
                                        while ( v288 < *(unsigned int *)v306 );
                                      }
                                      RakNet::SocketLayer::SendTo(
                                        **v287,
                                        (const char *)v345.data,
                                        (v345.numberOfBitsUsed + 7) >> 3,
                                        &systemAddress,
                                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                                        5302);
                                      goto LABEL_576;
                                    }
                                  }
                                  v282 = activeSystemList[v275];
                                  if ( *(_BYTE *)v282 && *((_DWORD *)v282 + 822) == 7 )
                                    LOWORD(v253) = (*((unsigned __int8 *)v282 + 3104) ^ 1) + v253;
                                  v239 = v306;
                                  goto LABEL_517;
                                }
                              }
                              else
                              {
                                byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                                __cxa_guard_release(&byte_29F4A50);
                                v239 = v306;
                                if ( !byte_29F4A4D )
                                  goto LABEL_493;
                              }
                              RakNet::BitStream::WriteBits(&right, &::inByteArray, 0x20u, 1);
                              goto LABEL_494;
                            }
                          }
                          else
                          {
                            byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                            __cxa_guard_release(&byte_29F4A50);
                            if ( !byte_29F4A4D )
                              goto LABEL_485;
                          }
                          RakNet::BitStream::WriteBits(&right, v305, 0x10u, 1);
                          goto LABEL_486;
                        }
                        v230 = 3;
                        if ( !v225 && v238 != 0 )
                          goto LABEL_467;
                      }
                      else
                      {
LABEL_464:
                        v229 = 0;
                      }
                      v230 = 0;
                      if ( !v229 )
                        v230 = 4 * v225;
                      goto LABEL_467;
                    }
LABEL_401:
                    v199 = 0;
                    goto LABEL_448;
                  }
                }
                RakNet::BitStream::ReadBits(&inByteArray, v308, 0x20u, 1);
                goto LABEL_397;
              }
            }
            RakNet::BitStream::ReadBits(&inByteArray, (unsigned __int8 *)&guid, 0x40u, 1);
            goto LABEL_337;
          }
        }
        RakNet::BitStream::ReadBits(&inByteArray, v305, 0x10u, 1);
        goto LABEL_328;
    }
  }
  v37 = v306;
  if ( (_BYTE)p_list_size == 1 )
  {
LABEL_35:
    RakNet::BitStream::BitStream(&v345, (unsigned __int8 *)data, 0x19u, 0);
    RakNet::BitStream::IgnoreBits(&v345, 8u);
    if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
    {
      if ( !byte_29F4A4D )
        goto LABEL_125;
    }
    else
    {
      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
      __cxa_guard_release(&byte_29F4A50);
      v37 = v306;
      if ( !byte_29F4A4D )
      {
LABEL_125:
        if ( RakNet::BitStream::ReadBits(&v345, v347, 0x40u, 1) )
          RakNet::BitStream::ReverseBytes(v347, (unsigned __int8 *)&inOutByteArray, 8u);
LABEL_127:
        RakNet::BitStream::BitStream(&inByteArray);
        LOBYTE(right._vptr$AbstractBitStream) = 28;
        RakNet::BitStream::WriteBits(&inByteArray, (const unsigned __int8 *)&right, 8u, 1);
        if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
        {
          if ( !byte_29F4A4D )
          {
LABEL_132:
            RakNet::BitStream::ReverseBytes((unsigned __int8 *)&inOutByteArray, v347, 8u);
            RakNet::BitStream::WriteBits(&inByteArray, v347, 0x40u, 1);
LABEL_133:
            if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
            {
              byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
              __cxa_guard_release(&byte_29F4A50);
              v37 = v306;
            }
            if ( byte_29F4A4D )
            {
              RakNet::BitStream::WriteBits(&inByteArray, (const unsigned __int8 *)&rakPeer->myGuid, 0x40u, 1);
            }
            else
            {
              RakNet::BitStream::ReverseBytes((unsigned __int8 *)&rakPeer->myGuid, v347, 8u);
              RakNet::BitStream::WriteBits(&inByteArray, v347, 0x40u, 1);
            }
            RakNet::BitStream::WriteAlignedBytes(&inByteArray, OFFLINE_MESSAGE_DATA_ID, 0x10u);
            RakNet::SimpleMutex::Lock(&rakPeer->rakPeerMutexes[1]);
            RakNet::BitStream::Write(
              &inByteArray,
              (const char *)rakPeer->offlinePingResponse.data,
              (rakPeer->offlinePingResponse.numberOfBitsUsed + 7) >> 3);
            RakNet::SimpleMutex::Unlock(&rakPeer->rakPeerMutexes[1]);
            if ( *(_DWORD *)v37 )
            {
              v91 = 0;
              do
              {
                v92 = rakPeer->pluginListNTS.listArray[v91];
                v336 = systemAddress;
                v297 = _mm_load_si128((const __m128i *)&v336);
                (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, _QWORD, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))v92->_vptr$PluginInterface2
                 + 19))(
                  v92,
                  inByteArray.data,
                  (inByteArray.numberOfBitsUsed + 7) >> 3,
                  v88,
                  v89,
                  v90,
                  v297.m128i_i64[0],
                  v297.m128i_i64[1],
                  *((_QWORD *)&systemAddress.address.addr4 + 2),
                  *((_QWORD *)&systemAddress.address.addr4 + 3));
                ++v91;
              }
              while ( v91 < *(unsigned int *)v37 );
            }
            RakNet::SocketLayer::SendTo(
              *(_DWORD *)ptr->hMutex.__align,
              (const char *)inByteArray.data,
              (inByteArray.numberOfBitsUsed + 7) >> 3,
              &systemAddress,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
              4594);
            RakNet::SimpleMutex::Lock(&rakPeer->packetAllocationPoolMutex);
            v93 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
                    &rakPeer->packetAllocationPool,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                    0x11F4u);
            RakNet::SimpleMutex::Unlock(&rakPeer->packetAllocationPoolMutex);
            RakNet::SystemAddress::SystemAddress(&v93->systemAddress);
            RakNet::RakNetGUID::RakNetGUID(&v93->guid);
            v94 = (unsigned __int8 *)rakMalloc_Ex(
                                       1u,
                                       "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                                       0x11F4u);
            v93->data = v94;
            *(_QWORD *)&v93->length = 0x800000001LL;
            v93->deleteData = 1;
            v93->guid = stru_29F54B0;
            v93->wasGeneratedLocally = 0;
            *v94 = *data;
            RakNet::SystemAddress::operator=(&v93->systemAddress, &systemAddress);
            v93->guid = stru_29F54B0;
            *((_OWORD *)&v298.address.addr4 + 1) = *((_OWORD *)&systemAddress.address.addr4 + 1);
            *(__m128i *)&v298.address.addr6.sin6_family = _mm_loadu_si128((const __m128i *)&systemAddress);
            v95 = RakNet::RakPeer::GetIndexFromSystemAddress(rakPeer, 1, v298);
            v93->systemAddress.systemIndex = v95;
            v93->guid.systemIndex = v95;
            right._vptr$AbstractBitStream = (int (**)(void))v93;
            RakNet::SimpleMutex::Lock(&rakPeer->packetReturnMutex);
            DataStructures::Queue<RakNet::Packet *>::Push(
              &rakPeer->packetReturnQueue,
              (RakNet::Packet *const *)&right,
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
              0x1141u);
            RakNet::SimpleMutex::Unlock(&rakPeer->packetReturnMutex);
            goto LABEL_141;
          }
        }
        else
        {
          byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
          __cxa_guard_release(&byte_29F4A50);
          v37 = v306;
          if ( !byte_29F4A4D )
            goto LABEL_132;
        }
        RakNet::BitStream::WriteBits(&inByteArray, (const unsigned __int8 *)&inOutByteArray, 0x40u, 1);
        goto LABEL_133;
      }
    }
    RakNet::BitStream::ReadBits(&v345, (unsigned __int8 *)&inOutByteArray, 0x40u, 1);
    goto LABEL_127;
  }
  if ( !rakPeer->remoteSystemList || rakPeer->endThreads || (v42 = rakPeer->activeSystemListSize) == 0 )
  {
    LOWORD(v38) = 0;
    goto LABEL_34;
  }
  v43 = rakPeer->activeSystemList;
  v44 = v42 & 1;
  if ( (_DWORD)v42 == 1 )
  {
    v45 = 0;
    LOWORD(v38) = 0;
LABEL_109:
    v76 = v43[v45];
    if ( *(_BYTE *)v76 && *((_DWORD *)v76 + 822) == 7 )
      LOWORD(v38) = (*((unsigned __int8 *)v76 + 3104) ^ 1) + v38;
    goto LABEL_34;
  }
  v73 = v42 - v44;
  v45 = 0;
  v38 = 0;
  do
  {
    v74 = v43[v45];
    if ( *(_BYTE *)v74 && *((_DWORD *)v74 + 822) == 7 )
      v38 += *((unsigned __int8 *)v74 + 3104) ^ 1;
    v75 = v43[v45 + 1];
    if ( *(_BYTE *)v75 && *((_DWORD *)v75 + 822) == 7 )
      v38 += *((unsigned __int8 *)v75 + 3104) ^ 1;
    v45 += 2;
  }
  while ( v73 != v45 );
  if ( v44 )
    goto LABEL_109;
LABEL_34:
  v39 = (*((__int64 (__fastcall **)(RakNet::RakPeer *))rakPeer->_vptr$RakPeerInterface + 9))(rakPeer);
  LOBYTE(v31) = 1;
  if ( (unsigned __int16)v38 < v39 )
    goto LABEL_35;
  return v31;
}


// Address: 0xe8e530 | Name: _ZN6RakNet7RakPeer16CallOnAllPluginsEMNS_16PluginInterface2EFvvE
void __fastcall RakNet::RakPeer::CallOnAllPlugins(RakNet::RakPeer *this, void (*fptr)(RakNet::PluginInterface2 *))
{
  __int64 v2; // rdx
  __int64 v3; // r14
  unsigned __int64 v5; // rbx
  RakNet::PluginInterface2 *v6; // rdi
  void (*v7)(RakNet::PluginInterface2 *); // rax
  unsigned __int64 v8; // rbx
  RakNet::PluginInterface2 *v9; // rdi
  void (*v10)(RakNet::PluginInterface2 *); // rax

  v3 = v2;
  if ( this->pluginListNTS.list_size )
  {
    v5 = 0;
    do
    {
      v6 = (RakNet::PluginInterface2 *)((char *)this->pluginListNTS.listArray[v5] + v3);
      v7 = fptr;
      if ( ((unsigned __int8)fptr & 1) != 0 )
        v7 = *(void (**)(RakNet::PluginInterface2 *))((char *)v6->_vptr$PluginInterface2 + (unsigned __int64)fptr - 1);
      v7(v6);
      ++v5;
    }
    while ( v5 < this->pluginListNTS.list_size );
  }
  if ( this->pluginListTS.list_size )
  {
    v8 = 0;
    do
    {
      v9 = (RakNet::PluginInterface2 *)((char *)this->pluginListTS.listArray[v8] + v3);
      v10 = fptr;
      if ( ((unsigned __int8)fptr & 1) != 0 )
        v10 = *(void (**)(RakNet::PluginInterface2 *))((char *)v9->_vptr$PluginInterface2 + (unsigned __int64)fptr - 1);
      v10(v9);
      ++v8;
    }
    while ( v8 < this->pluginListTS.list_size );
  }
}


// Address: 0xe8e5d0 | Name: _ZL24writeRakPeerCapabilitiesRN6RakNet9BitStreamEm
void __fastcall writeRakPeerCapabilities(RakNet::BitStream *bs, uint64_t capabilities)
{
  unsigned __int8 *v2; // rsi
  uint64_t v3; // [rsp+0h] [rbp-28h] BYREF
  unsigned __int8 inOutByteArray[8]; // [rsp+8h] [rbp-20h] BYREF
  unsigned __int64 v5; // [rsp+10h] [rbp-18h]

  v5 = __readfsqword(0x28u);
  v3 = capabilities;
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
    {
LABEL_6:
      RakNet::BitStream::ReverseBytes((unsigned __int8 *)&v3, inOutByteArray, 8u);
      v2 = inOutByteArray;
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
  v2 = (unsigned __int8 *)&v3;
LABEL_7:
  RakNet::BitStream::WriteBits(bs, v2, 0x40u, 1);
}


// Address: 0xe8e6a0 | Name: _ZN6RakNet20ProcessNetworkPacketENS_13SystemAddressEPKciPNS_7RakPeerEmRNS_9BitStreamE
void __fastcall RakNet::ProcessNetworkPacket(
        const char *data,
        int length,
        RakNet::RakPeer *rakPeer,
        RakNet::TimeUS timeRead,
        RakNet::BitStream *updateBitStream,
        RakNet::SystemAddress systemAddress)
{
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *listArray; // rcx
  RakNet::RakNetSocket *ptr; // r14
  RakNet::ReferenceCounter *reference; // rbx
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> rakNetSocket; // [rsp+20h] [rbp-48h] BYREF
  RakNet::SystemAddress v12; // [rsp+30h] [rbp-38h]

  v12 = systemAddress;
  listArray = rakPeer->socketList.listArray;
  ptr = listArray->ptr;
  rakNetSocket.ptr = listArray->ptr;
  reference = listArray->reference;
  rakNetSocket.reference = reference;
  if ( reference )
    ++reference->refCount;
  RakNet::ProcessNetworkPacket(
    v12,
    data,
    length,
    rakPeer,
    (RakNet::RakNetSmartPtr<RakNet::RakNetSocket>)__PAIR128__(timeRead, &rakNetSocket),
    (RakNet::TimeUS)updateBitStream,
    (RakNet::BitStream *)rakNetSocket.ptr);
  if ( reference )
  {
    if ( reference->refCount-- == 1 )
    {
      if ( ptr )
      {
        RakNet::RakNetSocket::~RakNetSocket(ptr);
        operator delete(ptr);
      }
      operator delete(reference);
    }
  }
}


// Address: 0xe8e770 | Name: _ZN6RakNet20ProcessNetworkPacketENS_13SystemAddressEPKciPNS_7RakPeerENS_14RakNetSmartPtrINS_12RakNetSocketEEEmRNS_9BitStreamE
void __fastcall RakNet::ProcessNetworkPacket(
        char *data,
        unsigned int length,
        RakNet::RakPeer *rakPeer,
        RakNet::RakNetSmartPtr<RakNet::RakNetSocket> rakNetSocket,
        RakNet::BitStream *timeRead,
        RakNet::SystemAddress systemAddress)
{
  RakNet::SOCKET **ptr; // r15
  RakNet::RakNetSocket *v8; // r14
  RakNet::ReferenceCounter *v9; // rbp
  char v10; // r12
  bool v11; // zf
  RakNet::RemoteSystemIndex *v12; // rbx
  __int64 index; // rcx
  RakNet::RakPeer::RemoteSystemStruct *remoteSystemList; // rax
  __int64 v15; // rcx
  char rakNetSocketa; // [rsp+27h] [rbp-A1h] BYREF
  char *buffer; // [rsp+28h] [rbp-A0h]
  RakNet::BitStream *v18; // [rsp+30h] [rbp-98h]
  RakNet::CCTimeType reference; // [rsp+38h] [rbp-90h]
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> v20; // [rsp+40h] [rbp-88h] BYREF
  RakNet::SystemAddress sa; // [rsp+50h] [rbp-78h] BYREF
  RakNet::SystemAddress v22; // [rsp+70h] [rbp-58h]

  v18 = timeRead;
  ptr = (RakNet::SOCKET **)rakNetSocket.ptr;
  v22 = systemAddress;
  v8 = *(RakNet::RakNetSocket **)&rakNetSocket.ptr->s;
  v20.ptr = *(RakNet::RakNetSocket **)&rakNetSocket.ptr->s;
  v9 = *(RakNet::ReferenceCounter **)&rakNetSocket.ptr->boundAddress.address.addr6.sin6_family;
  v20.reference = v9;
  if ( v9 )
    ++v9->refCount;
  buffer = data;
  reference = (RakNet::CCTimeType)rakNetSocket.reference;
  v10 = RakNet::ProcessOfflineNetworkPacket(
          data,
          length,
          rakPeer,
          (RakNet::RakNetSmartPtr<RakNet::RakNetSocket>)__PAIR128__(&rakNetSocketa, &v20),
          (bool *)rakNetSocket.reference,
          v22);
  if ( v9 && (v11 = v9->refCount == 1, --v9->refCount, v11) )
  {
    if ( v8 )
    {
      RakNet::RakNetSocket::~RakNetSocket(v8);
      operator delete(v8);
    }
    operator delete(v9);
    if ( v10 )
      return;
  }
  else if ( v10 )
  {
    return;
  }
  sa = systemAddress;
  if ( !RakNet::SystemAddress::operator==(&sa, &input) )
  {
    v12 = rakPeer->remoteSystemLookup[RakNet::SystemAddress::ToInteger(&sa)
                                    % (8 * (unsigned __int64)rakPeer->maximumNumberOfPeers)];
    if ( v12 )
    {
      while ( !RakNet::SystemAddress::operator==(
                 (const RakNet::SystemAddress *)((char *)rakPeer->remoteSystemList + 3296 * v12->index + 4),
                 &sa) )
      {
        v12 = v12->next;
        if ( !v12 )
          return;
      }
      index = v12->index;
      if ( index != 0xFFFFFFFFLL )
      {
        remoteSystemList = rakPeer->remoteSystemList;
        v15 = 3296 * index;
        if ( *((_BYTE *)remoteSystemList + v15) )
        {
          if ( (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v15) )
          {
            if ( !rakNetSocketa )
              RakNet::ReliabilityLayer::HandleSocketReceiveFromConnectedPlayer(
                (RakNet::RakPeer::RemoteSystemStruct *)((char *)remoteSystemList + v15 + 392),
                buffer,
                length,
                &systemAddress,
                &rakPeer->pluginListNTS,
                *(_DWORD *)((char *)remoteSystemList + v15 + 3248),
                **ptr,
                reference,
                v18);
          }
        }
      }
    }
  }
}


// Address: 0xe8e9b0 | Name: _ZN6RakNet7RakPeer20GenerateSeedFromGuidEv
unsigned int __fastcall RakNet::RakPeer::GenerateSeedFromGuid(RakNet::RakPeer *this)
{
  return this->myGuid.g ^ HIDWORD(this->myGuid.g);
}


// Address: 0xe8e9d0 | Name: _ZN6RakNet7RakPeer14RunUpdateCycleEmmRNS_9BitStreamE
bool __fastcall RakNet::RakPeer::RunUpdateCycle(
        RakNet::RakPeer *this,
        RakNet::TimeUS timeNS,
        RakNet::Time timeMS,
        RakNet::BitStream *updateBitStream)
{
  RBX::Time v5; // xmm0_8
  double v6; // xmm7_8
  double v7; // xmm1_8
  double v8; // xmm2_8
  double v9; // xmm3_8
  double v10; // xmm4_8
  double v11; // xmm5_8
  bool value; // al
  unsigned int head; // eax
  unsigned int v14; // eax
  unsigned int allocation_size; // ecx
  RakNet::RakPeer::RecvFromStruct *v16; // r14
  unsigned int list_size; // ecx
  unsigned int i; // eax
  __int128 v19; // xmm0
  unsigned int bytesRead; // esi
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *listArray; // rcx
  __int64 v22; // rax
  RakNet::RakNetSocket *ptr; // rbx
  RakNet::ReferenceCounter *reference; // r13
  bool v25; // zf
  RakNet::SimpleMutex *p_queueMutex; // r12
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct> *p_bufferedCommands; // r14
  RakNet::SimpleMutex *p_memoryPoolMutex; // rbx
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // ecx
  RakNet::RakPeer::BufferedCommandStruct *v32; // r13
  RakNet::CCTimeType TimeUS; // rcx
  RakNet::BitSize_t numberOfBitsToSend; // r12d
  PacketPriority priority; // r14d
  RakNet::RakPeer::RemoteSystemStruct *RemoteSystem; // rax
  RakNet::SimpleMutex *v37; // rbp
  RakNet::RakPeer::SocketQueryOutput *v38; // rbx
  RakNet::RakPeer::RemoteSystemStruct *v39; // rax
  const RakNet::SystemAddress *v40; // rbp
  RakNet::RemoteSystemIndex *v41; // rbx
  unsigned int index; // r14d
  RakNet::RakPeer::RemoteSystemStruct *v43; // rbx
  RakNet::SimpleMutex *v44; // r14
  RakNet::RakPeer::SocketQueryOutput *v45; // rbp
  RakNet::CCTimeType v46; // rsi
  unsigned int v47; // ebx
  unsigned int v48; // eax
  unsigned int tail; // edx
  bool v50; // cf
  unsigned int v51; // edx
  unsigned int v52; // eax
  unsigned int v53; // ecx
  RakNet::RakPeer::RequestedConnectionStruct *v54; // r12
  int requestsMade; // r13d
  int v56; // ebp
  bool v57; // bl
  __int64 timeBetweenSendConnectionAttemptsMS; // rdi
  signed int v59; // edx
  __int64 v60; // r8
  __int64 v61; // r9
  unsigned int j; // ebx
  unsigned int v63; // eax
  __int64 v64; // rcx
  unsigned int v65; // edx
  unsigned int v66; // edx
  unsigned int v67; // edx
  RakNet::RakPeer::RequestedConnectionStruct *v68; // rsi
  RakNet::RakNetStatistics *v69; // rsi
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  unsigned __int8 *v74; // rbp
  __int64 v75; // rcx
  __int64 v76; // rdx
  unsigned __int64 v77; // rax
  uint64_t v78; // r13
  __int64 v79; // rax
  char *v80; // rdi
  RakNet::Packet *v81; // rbp
  unsigned __int8 *v82; // rax
  unsigned __int64 v83; // rbx
  RakNet::PluginInterface2 *v84; // rdi
  unsigned __int64 v85; // rbx
  RakNet::PluginInterface2 *v86; // rdi
  RakNet::ReferenceCounter *v87; // rdi
  RakNet::RakNetSocket *v88; // rbx
  unsigned int v89; // edi
  unsigned int v90; // r10d
  unsigned int v91; // esi
  unsigned int k; // edx
  unsigned int v93; // ecx
  unsigned int v94; // ebx
  unsigned int v95; // ecx
  RakNet::RakPeer::RequestedConnectionStruct **array; // rbp
  unsigned int v97; // r8d
  unsigned int v98; // eax
  unsigned int v99; // edx
  unsigned int m; // esi
  unsigned __int64 v101; // rbx
  RakNet::PluginInterface2 *v102; // rdi
  __int128 v103; // xmm0
  RakNet::RakNetSocket *v104; // rsi
  RakNet::RakNetSocket *v105; // rdi
  RakNet::SOCKET s; // ebx
  unsigned int IPPROTO; // eax
  RakNet::Time v108; // rbp
  signed int v109; // ecx
  RakNet::RakNetSocket *v110; // rdi
  RakNet::SOCKET v111; // ebx
  unsigned int v112; // eax
  RakNet::Time v113; // rbp
  signed int v114; // ecx
  __int64 sendConnectionAttemptCount; // rax
  RakNet::RakNetSocket *v116; // rdi
  RakNet::SOCKET v117; // ebx
  unsigned int v118; // eax
  __int64 v119; // rax
  RakNet::RakNetSocket *v120; // rdi
  RakNet::SOCKET v121; // ebx
  unsigned int v122; // eax
  unsigned int activeSystemListSize; // eax
  RakNet::SimpleMutex *v124; // r13
  int v125; // ecx
  RakNet::ReliabilityLayer *v126; // rbx
  RakNet::BitSize_t v127; // eax
  RakNet::BitSize_t v128; // r13d
  RakNet::RakPeer::RemoteSystemStruct *v129; // r14
  unsigned __int8 *v130; // rbx
  RakNet::BitSize_t v131; // ebp
  int v132; // edx
  char *v133; // r12
  unsigned int v134; // edx
  char *v135; // rdi
  char *v136; // rbx
  unsigned __int64 ii; // rbp
  RakNet::Time v138; // rbp
  __int64 v139; // rbx
  RakNet::Time v140; // rax
  int v141; // edx
  int v142; // edx
  __int64 v143; // rcx
  __int64 v144; // rsi
  int v145; // eax
  __int64 v146; // rcx
  __int64 v147; // rax
  char *v148; // rbx
  RakNet::Packet *v149; // r12
  RakNet::SystemIndex IndexFromSystemAddress; // ax
  unsigned __int8 *v151; // rbx
  RakNet::BitSize_t numberOfBitsUsed; // ebp
  char v153; // al
  RakNet::RakPeer::RemoteSystemStruct *v154; // rcx
  unsigned int v155; // r14d
  unsigned int v156; // r8d
  int v157; // ecx
  int v158; // ecx
  char *v159; // rbp
  unsigned __int64 n; // rbx
  RakNet::TimeMS TimeoutTime; // eax
  unsigned int v162; // edx
  int (**v163)(void); // rbp
  __int64 v164; // rbx
  RakNet::Time v165; // rax
  int v166; // edx
  int v167; // edx
  __int64 v168; // rcx
  __int64 v169; // rsi
  int v170; // eax
  __int64 v171; // rcx
  __int64 v172; // rax
  RakNet::Time v173; // rbp
  __int64 v174; // rbx
  RakNet::Time v175; // rax
  int v176; // edx
  int v177; // edx
  __int64 v178; // rcx
  __int64 v179; // rsi
  int v180; // eax
  __int64 v181; // rcx
  __int64 v182; // rax
  char *v183; // rbx
  RakNet::Packet *v184; // rbp
  RakNet::SystemIndex v185; // ax
  RakNet::Packet *v186; // rbp
  RakNet::SystemIndex v187; // ax
  _BOOL4 v188; // eax
  RakNet::Packet *v189; // rbp
  RakNet::SystemIndex v190; // ax
  unsigned int v191; // r13d
  RakNet::CCTimeType v192; // rbp
  RakNet::Time v193; // rbx
  RakNet::ReliabilityLayer *v194; // rbx
  RakNet::SOCKET v195; // esi
  int v196; // ecx
  __int64 maxOutgoingBPS; // r9
  RakNet::ReliabilityLayer *v198; // rdi
  bool v199; // r12
  bool v200; // bl
  unsigned int v201; // ebp
  unsigned int v202; // eax
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput> *v203; // rax
  unsigned __int64 v204; // rbx
  RakNet::PluginInterface2 *v205; // rdi
  unsigned __int64 v206; // rbx
  RakNet::PluginInterface2 *v207; // rdi
  unsigned __int64 v208; // rbx
  RakNet::PluginInterface2 *v209; // rdi
  unsigned __int64 v210; // rbx
  RakNet::PluginInterface2 *v211; // rdi
  unsigned __int64 v212; // rbx
  RakNet::PluginInterface2 *v213; // rdi
  unsigned __int64 v214; // rbx
  RakNet::PluginInterface2 *v215; // rdi
  int v216; // ecx
  unsigned __int64 v217; // rcx
  const char *v218; // rdx
  FLog::Channel v219; // bl
  _BOOL8 v220; // r14
  bool IsOutgoingDataWaiting; // al
  RakNet::Packet *v222; // rbp
  unsigned __int8 *v223; // rax
  int v224; // ecx
  unsigned int disconnectReason; // edx
  FLog::Channel v226; // al
  RakNet::SystemIndex v227; // ax
  RakNet::AddressOrGUID _FFFFFFFFFFFFFFF0; // [rsp-10h] [rbp-888h]
  RakNet::AddressOrGUID _FFFFFFFFFFFFFFF0a; // [rsp-10h] [rbp-888h]
  RakNet::AddressOrGUID _FFFFFFFFFFFFFFF0b; // [rsp-10h] [rbp-888h]
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket> > *useCallerDataAllocation; // [rsp+28h] [rbp-850h]
  RakNet::SimpleMutex *useCallerDataAllocationa; // [rsp+28h] [rbp-850h]
  bool useCallerDataAllocationb[8]; // [rsp+28h] [rbp-850h]
  unsigned int currentTime; // [rsp+30h] [rbp-848h]
  RakNet::ReliabilityLayer *currentTimea; // [rsp+30h] [rbp-848h]
  double isJoinData; // [rsp+40h] [rbp-838h]
  signed int isJoinDataa; // [rsp+40h] [rbp-838h]
  int isJoinDatab; // [rsp+40h] [rbp-838h]
  PacketReliability reliabilityb; // [rsp+48h] [rbp-830h]
  RakNet::SimpleMutex *reliability; // [rsp+48h] [rbp-830h]
  RakNet::SimpleMutex *reliabilitya; // [rsp+48h] [rbp-830h]
  char *data; // [rsp+50h] [rbp-828h]
  RakNet::SimpleMutex *v245; // [rsp+50h] [rbp-828h]
  char *v246; // [rsp+58h] [rbp-820h] BYREF
  char orderingChannel[8]; // [rsp+60h] [rbp-818h]
  RakNet::SimpleMutex *v248; // [rsp+68h] [rbp-810h]
  RakNet::SystemAddress *input; // [rsp+70h] [rbp-808h]
  RakNet::SimpleMutex *p_packetAllocationPoolMutex; // [rsp+78h] [rbp-800h]
  unsigned __int8 v251[8]; // [rsp+80h] [rbp-7F8h] BYREF
  RakNet::SystemAddress inTemplateVar; // [rsp+88h] [rbp-7F0h] BYREF
  RakNet::CCTimeType time; // [rsp+A8h] [rbp-7D0h]
  unsigned __int8 v254[14]; // [rsp+B0h] [rbp-7C8h] BYREF
  unsigned __int8 v255[2]; // [rsp+BEh] [rbp-7BAh] BYREF
  DataStructures::Queue<RakNet::RakPeer::SocketQueryOutput *> *p_queue; // [rsp+C0h] [rbp-7B8h]
  RakNet::SystemAddress inByteArray; // [rsp+C8h] [rbp-7B0h] BYREF
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput> *p_memoryPool; // [rsp+E8h] [rbp-790h]
  RakNet::SimpleMutex *v259; // [rsp+F0h] [rbp-788h]
  RakNet::SystemAddress *p_firstExternalID; // [rsp+F8h] [rbp-780h]
  RakNet::SystemAddress *v261; // [rsp+100h] [rbp-778h]
  char *v262; // [rsp+108h] [rbp-770h]
  RakNet::TimeUS timeRead; // [rsp+110h] [rbp-768h]
  unsigned __int8 v264[8]; // [rsp+118h] [rbp-760h] BYREF
  RakNet::SystemAddress *v265; // [rsp+120h] [rbp-758h]
  RakNet::SystemAddress *v266; // [rsp+128h] [rbp-750h]
  RakNet::SystemAddress *v267; // [rsp+130h] [rbp-748h]
  RakNet::SystemAddress *v268; // [rsp+138h] [rbp-740h]
  RakNet::SystemAddress *v269; // [rsp+140h] [rbp-738h]
  RakNet::SystemAddress *v270; // [rsp+148h] [rbp-730h]
  RakNet::SystemAddress *v271; // [rsp+150h] [rbp-728h]
  RakNet::SystemAddress *v272; // [rsp+158h] [rbp-720h]
  RakNet::SystemAddress *v273; // [rsp+160h] [rbp-718h]
  RakNet::SystemAddress *ipList; // [rsp+168h] [rbp-710h]
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> rakNetSocket; // [rsp+170h] [rbp-708h] BYREF
  __int128 v276; // [rsp+180h] [rbp-6F8h]
  __int128 v277; // [rsp+190h] [rbp-6E8h]
  RakNet::SystemAddress v278; // [rsp+1A0h] [rbp-6D8h]
  RakNet::SystemAddress systemAddress; // [rsp+1C0h] [rbp-6B8h]
  RakNet::RakNetGUID v280; // [rsp+1E0h] [rbp-698h] BYREF
  RakNet::SystemAddress v281; // [rsp+1F0h] [rbp-688h] BYREF
  RakNet::RakNetGUID v282; // [rsp+210h] [rbp-668h] BYREF
  RakNet::SystemAddress v283; // [rsp+220h] [rbp-658h] BYREF
  RakNet::RakNetGUID v284; // [rsp+240h] [rbp-638h] BYREF
  RakNet::SystemAddress v285; // [rsp+250h] [rbp-628h] BYREF
  RakNet::RakNetGUID rakNetGuid; // [rsp+270h] [rbp-608h] BYREF
  RakNet::SystemAddress v287; // [rsp+280h] [rbp-5F8h] BYREF
  RakNet::RakNetGUID v288; // [rsp+2A0h] [rbp-5D8h] BYREF
  RakNet::SystemAddress v289; // [rsp+2B0h] [rbp-5C8h] BYREF
  RakNet::RakNetGUID v290; // [rsp+2D0h] [rbp-5A8h] BYREF
  RakNet::SystemAddress v291; // [rsp+2E0h] [rbp-598h] BYREF
  RakNet::RakNetStatistics v292[3]; // [rsp+300h] [rbp-578h] BYREF
  RakNet::BitStream bs; // [rsp+710h] [rbp-168h] BYREF
  unsigned __int8 inOutByteArray[8]; // [rsp+838h] [rbp-40h] BYREF
  unsigned __int64 v295; // [rsp+840h] [rbp-38h]

  timeRead = (RakNet::TimeUS)updateBitStream;
  v295 = __readfsqword(0x28u);
  RakNet::SystemAddress::SystemAddress(&inTemplateVar);
  time = timeNS;
  if ( stru_29F5560.value )
  {
    v5.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( this->runUpdateCycleStats.trackedStatsLastCycle )
    {
      v6 = (v5.sec - this->runUpdateCycleStats.lastCycleStart.sec) * 1000.0;
      if ( v6 > (double)dword_284A6E0 )
      {
        input = *(RakNet::SystemAddress **)&v5.sec;
        v7 = this->runUpdateCycleStats.cycleStartToAfterBufferedHandling.sec * 1000.0;
        v8 = this->runUpdateCycleStats.cycleStartToAfterRequestConnection.sec * 1000.0;
        v9 = this->runUpdateCycleStats.cycleStartToAfterDisconnectChecks.sec * 1000.0;
        v10 = this->runUpdateCycleStats.cycleStartToAfterPingInternal.sec * 1000.0;
        v11 = this->runUpdateCycleStats.cycleStartToAfterReliableReceive.sec * 1000.0;
        isJoinData = 1000.0 * this->runUpdateCycleStats.cycleStartToReturn.sec;
        *(double *)orderingChannel = v11;
        p_packetAllocationPoolMutex = *(RakNet::SimpleMutex **)&v8;
        if ( byte_2A34B40 )
          FLog::FastLogFormatted(
            byte_2A34B40,
            "Detected long RunUpdateCycle. sinceLastCycle: %.3f toAfterBufferedHandling: %.3f toAfterRequestConnection: %"
            ".3f toAfterDisconnectChecks: %.3f toAfterPingInternal: %.3f toAfterReliableReceive: %.3f toReturn: %.3f",
            v6,
            v7,
            v8,
            v9,
            v10,
            v11,
            isJoinData);
        RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v292, -1);
        RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v292, "TimeSinceLastCycleMs", v7);
        RBX::Analytics::InfluxDb::Points::addPoint(
          (RBX::Analytics::InfluxDb::Points *)v292,
          "CycleStartToAfterBufferedHandlingMs",
          v7);
        RBX::Analytics::InfluxDb::Points::addPoint(
          (RBX::Analytics::InfluxDb::Points *)v292,
          "CycleStartToAfterRequestConnectionMs",
          v7);
        RBX::Analytics::InfluxDb::Points::addPoint(
          (RBX::Analytics::InfluxDb::Points *)v292,
          "CycleStartToAfterDisconnectChecksMs",
          v7);
        RBX::Analytics::InfluxDb::Points::addPoint(
          (RBX::Analytics::InfluxDb::Points *)v292,
          "CycleStartToAfterPingInternalMs",
          v7);
        RBX::Analytics::InfluxDb::Points::addPoint(
          (RBX::Analytics::InfluxDb::Points *)v292,
          "CycleStartToAfterReliableReceiveMs",
          v7);
        RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v292, "CycleStartToReturn", v7);
        strcpy((char *)&bs.numberOfBitsAllocated + 1, "le");
        bs.readOffset = 0;
        strcpy((char *)&bs, "$LongRunUpdateCy");
        RBX::Analytics::InfluxDb::Points::report(
          (RBX::Analytics::InfluxDb::Points *)v292,
          (const std::string *)&bs,
          dword_29F5578,
          0);
        if ( ((__int64)bs._vptr$AbstractBitStream & 1) != 0 )
          operator delete(*(void **)&bs.numberOfBitsAllocated);
        RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v292);
        *(RakNet::SystemAddress **)&v5.sec = input;
      }
    }
    this->runUpdateCycleStats.lastCycleStart.sec = v5.sec;
    value = stru_29F5560.value;
  }
  else
  {
    value = 0;
  }
  this->runUpdateCycleStats.trackedStatsLastCycle = value;
  useCallerDataAllocation = &this->socketList;
  if ( this->bufferedPackets.queue.head != this->bufferedPackets.queue.tail )
  {
    while ( 1 )
    {
      RakNet::SimpleMutex::Lock(&this->bufferedPackets.queueMutex);
      head = this->bufferedPackets.queue.head;
      if ( head == this->bufferedPackets.queue.tail )
        break;
      v14 = head + 1;
      allocation_size = this->bufferedPackets.queue.allocation_size;
      if ( v14 == allocation_size )
        v14 = 0;
      this->bufferedPackets.queue.head = v14;
      if ( !v14 )
        v14 = allocation_size;
      v16 = this->bufferedPackets.queue.array[v14 - 1];
      RakNet::SimpleMutex::Unlock(&this->bufferedPackets.queueMutex);
      if ( v16 )
      {
        list_size = this->socketList.list_size;
        if ( list_size )
        {
          for ( i = 0; i < list_size; ++i )
          {
            if ( useCallerDataAllocation->listArray[i].ptr->s == v16->s )
              break;
          }
          if ( i != list_size )
          {
            v19 = *(_OWORD *)&v16->systemAddress.address.addr6.sin6_family;
            *((_OWORD *)&systemAddress.address.addr4 + 1) = *((_OWORD *)&v16->systemAddress.address.addr4 + 1);
            *(_OWORD *)&systemAddress.address.addr6.sin6_family = v19;
            bytesRead = v16->bytesRead;
            listArray = useCallerDataAllocation->listArray;
            v22 = i;
            ptr = useCallerDataAllocation->listArray[v22].ptr;
            rakNetSocket.ptr = ptr;
            reference = listArray[v22].reference;
            rakNetSocket.reference = reference;
            if ( reference )
              ++reference->refCount;
            RakNet::ProcessNetworkPacket(
              v16->data,
              bytesRead,
              this,
              (RakNet::RakNetSmartPtr<RakNet::RakNetSocket>)__PAIR128__(v16->timeRead, &rakNetSocket),
              (RakNet::BitStream *)timeRead,
              systemAddress);
            if ( reference )
            {
              v25 = reference->refCount-- == 1;
              if ( v25 )
              {
                if ( ptr )
                {
                  RakNet::RakNetSocket::~RakNetSocket(ptr);
                  operator delete(ptr);
                }
                operator delete(reference);
              }
            }
          }
        }
        RakNet::SimpleMutex::Lock(&this->bufferedPackets.memoryPoolMutex);
        DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Release(
          &this->bufferedPackets.memoryPool,
          v16,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
          0x158Au);
        RakNet::SimpleMutex::Unlock(&this->bufferedPackets.memoryPoolMutex);
        if ( this->bufferedPackets.queue.head != this->bufferedPackets.queue.tail )
          continue;
      }
      goto LABEL_33;
    }
    RakNet::SimpleMutex::Unlock(&this->bufferedPackets.queueMutex);
  }
LABEL_33:
  if ( this->bufferedCommands.queue.head != this->bufferedCommands.queue.tail )
  {
    p_queueMutex = &this->bufferedCommands.queueMutex;
    p_bufferedCommands = &this->bufferedCommands;
    p_memoryPoolMutex = &this->bufferedCommands.memoryPoolMutex;
    v259 = &this->socketQueryOutput.memoryPoolMutex;
    p_memoryPool = &this->socketQueryOutput.memoryPool;
    v248 = &this->socketQueryOutput.queueMutex;
    p_queue = &this->socketQueryOutput.queue;
    p_packetAllocationPoolMutex = &this->bufferedCommands.queueMutex;
    while ( 1 )
    {
      RakNet::SimpleMutex::Lock(p_queueMutex);
      v29 = this->bufferedCommands.queue.head;
      if ( v29 == this->bufferedCommands.queue.tail )
        break;
      v30 = v29 + 1;
      v31 = this->bufferedCommands.queue.allocation_size;
      if ( v30 == v31 )
        v30 = 0;
      this->bufferedCommands.queue.head = v30;
      if ( !v30 )
        v30 = v31;
      v32 = this->bufferedCommands.queue.array[v30 - 1];
      RakNet::SimpleMutex::Unlock(p_queueMutex);
      if ( v32 )
      {
        switch ( v32->command )
        {
          case BCS_SEND:
            TimeUS = time;
            if ( !time )
            {
              TimeUS = RakNet::GetTimeUS();
              timeMS = (unsigned int)(TimeUS / 0x3E8);
            }
            time = TimeUS;
            data = v32->data;
            numberOfBitsToSend = v32->numberOfBitsToSend;
            priority = v32->priority;
            reliabilityb = v32->reliability;
            *(_DWORD *)orderingChannel = v32->orderingChannel;
            RakNet::RakNetGUID::RakNetGUID(&rakNetGuid);
            RakNet::SystemAddress::SystemAddress(&v287);
            rakNetGuid = v32->systemIdentifier.rakNetGuid;
            input = &v32->systemIdentifier.systemAddress;
            RakNet::SystemAddress::operator=(&v287, &v32->systemIdentifier.systemAddress);
            *((_QWORD *)&_FFFFFFFFFFFFFFF0.systemAddress.address.addr4 + 3) = v32->isJoinData;
            *((_QWORD *)&_FFFFFFFFFFFFFFF0.systemAddress.address.addr4 + 2) = v32->receipt;
            *(_QWORD *)_FFFFFFFFFFFFFFF0.systemAddress.address.addr4.sin_zero = time;
            *(_OWORD *)&_FFFFFFFFFFFFFFF0.rakNetGuid.systemIndex = v32->broadcast;
            _FFFFFFFFFFFFFFF0.rakNetGuid.g = (uint64_t)&rakNetGuid;
            if ( !(unsigned __int8)RakNet::RakPeer::SendImmediate(
                                     this,
                                     data,
                                     numberOfBitsToSend,
                                     priority,
                                     reliabilityb,
                                     *(int *)orderingChannel,
                                     _FFFFFFFFFFFFFFF0) )
              rakFree_Ex(
                v32->data,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                0x159Au);
            p_queueMutex = p_packetAllocationPoolMutex;
            p_bufferedCommands = &this->bufferedCommands;
            p_memoryPoolMutex = &this->bufferedCommands.memoryPoolMutex;
            if ( v32->connectionMode )
            {
              RakNet::RakNetGUID::RakNetGUID(&v284);
              RakNet::SystemAddress::SystemAddress(&v285);
              v284 = v32->systemIdentifier.rakNetGuid;
              RakNet::SystemAddress::operator=(&v285, input);
              RemoteSystem = RakNet::RakPeer::GetRemoteSystem(this, (__int64)&v284, 1, 1);
              if ( RemoteSystem )
                *((_DWORD *)RemoteSystem + 822) = v32->connectionMode;
            }
            break;
          case BCS_CLOSE_CONNECTION:
            if ( byte_2A34B40 )
              FLog::FastLog(byte_2A34B40, "Closing connection internally", 0);
            RakNet::RakPeer::CloseConnectionInternal(
              this,
              &v32->systemIdentifier,
              0,
              1,
              v32->orderingChannel,
              v32->priority);
            break;
          case BCS_GET_SOCKET:
            if ( RakNet::RakNetGUID::operator==(&v32->systemIdentifier.rakNetGuid, &stru_29F54B0)
              && RakNet::SystemAddress::operator==(&v32->systemIdentifier.systemAddress, &::input) )
            {
              v37 = v259;
              RakNet::SimpleMutex::Lock(v259);
              v38 = DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Allocate(
                      p_memoryPool,
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                      0x15B8u);
              RakNet::SimpleMutex::Unlock(v37);
              *v38 = 0;
              DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::operator=(
                &v38->sockets,
                useCallerDataAllocation);
              v292[0].valueOverLastSecond[0] = (uint64_t)v38;
              RakNet::SimpleMutex::Lock(v248);
              DataStructures::Queue<RakNet::RakPeer::SocketQueryOutput *>::Push(
                p_queue,
                (RakNet::RakPeer::SocketQueryOutput *const *)v292,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ThreadsafeAllocatingQueue.h",
                0x30u);
              RakNet::SimpleMutex::Unlock(v248);
              p_memoryPoolMutex = &this->bufferedCommands.memoryPoolMutex;
            }
            else
            {
              RakNet::RakNetGUID::RakNetGUID(&v288);
              RakNet::SystemAddress::SystemAddress(&v289);
              v288 = v32->systemIdentifier.rakNetGuid;
              RakNet::SystemAddress::operator=(&v289, &v32->systemIdentifier.systemAddress);
              v43 = RakNet::RakPeer::GetRemoteSystem(this, (__int64)&v288, 1, 1);
              v44 = v259;
              RakNet::SimpleMutex::Lock(v259);
              v45 = DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Allocate(
                      p_memoryPool,
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                      0x15BFu);
              RakNet::SimpleMutex::Unlock(v44);
              *v45 = 0;
              DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::Clear(
                &v45->sockets,
                0,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                0x15C1u);
              if ( v43 )
                DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::Insert(
                  &v45->sockets,
                  (const RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *)((char *)v43 + 3256),
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                  0x15C4u);
              v292[0].valueOverLastSecond[0] = (uint64_t)v45;
              RakNet::SimpleMutex::Lock(v248);
              DataStructures::Queue<RakNet::RakPeer::SocketQueryOutput *>::Push(
                p_queue,
                (RakNet::RakPeer::SocketQueryOutput *const *)v292,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ThreadsafeAllocatingQueue.h",
                0x30u);
              RakNet::SimpleMutex::Unlock(v248);
              p_memoryPoolMutex = &this->bufferedCommands.memoryPoolMutex;
              p_bufferedCommands = &this->bufferedCommands;
              p_queueMutex = p_packetAllocationPoolMutex;
            }
            break;
          case BCS_CHANGE_SYSTEM_ADDRESS:
            RakNet::RakNetGUID::RakNetGUID(&v290);
            RakNet::SystemAddress::SystemAddress(&v291);
            v290 = v32->systemIdentifier.rakNetGuid;
            RakNet::SystemAddress::operator=(&v291, &::input);
            v39 = RakNet::RakPeer::GetRemoteSystem(this, (__int64)&v290, 1, 1);
            if ( v39 )
            {
              v40 = (const RakNet::SystemAddress *)((char *)v39 + 4);
              v41 = this->remoteSystemLookup[RakNet::SystemAddress::ToInteger((const RakNet::SystemAddress *)((char *)v39 + 4))
                                           % (8 * (unsigned __int64)this->maximumNumberOfPeers)];
              index = -1;
              if ( v41 )
              {
                while ( !RakNet::SystemAddress::operator==(
                           (const RakNet::SystemAddress *)((char *)this->remoteSystemList + 3296 * v41->index + 4),
                           v40) )
                {
                  v41 = v41->next;
                  if ( !v41 )
                    goto LABEL_65;
                }
                index = v41->index;
              }
LABEL_65:
              p_memoryPoolMutex = &this->bufferedCommands.memoryPoolMutex;
              RakNet::RakPeer::ReferenceRemoteSystem(this, &v32->systemIdentifier.systemAddress, index);
              p_bufferedCommands = &this->bufferedCommands;
            }
            else
            {
              p_bufferedCommands = &this->bufferedCommands;
            }
            break;
          default:
            break;
        }
        RakNet::SimpleMutex::Lock(p_memoryPoolMutex);
        DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Release(
          &p_bufferedCommands->memoryPool,
          v32,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
          0x15D3u);
        RakNet::SimpleMutex::Unlock(p_memoryPoolMutex);
        if ( this->bufferedCommands.queue.head != this->bufferedCommands.queue.tail )
          continue;
      }
      goto LABEL_67;
    }
    RakNet::SimpleMutex::Unlock(p_queueMutex);
    if ( !stru_29F5560.value )
      goto LABEL_69;
    goto LABEL_68;
  }
LABEL_67:
  if ( stru_29F5560.value )
LABEL_68:
    this->runUpdateCycleStats.cycleStartToAfterBufferedHandling.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
                                                                    - this->runUpdateCycleStats.lastCycleStart.sec;
LABEL_69:
  if ( this->requestedConnectionQueue.head == this->requestedConnectionQueue.tail )
    goto LABEL_189;
  v46 = time;
  if ( !time )
  {
    v46 = RakNet::GetTimeUS();
    timeMS = (unsigned int)(v46 / 0x3E8);
  }
  time = v46;
  useCallerDataAllocationa = &this->requestedConnectionQueueMutex;
  RakNet::SimpleMutex::Lock(&this->requestedConnectionQueueMutex);
  p_packetAllocationPoolMutex = &this->packetAllocationPoolMutex;
  reliability = &this->packetReturnMutex;
  *(_QWORD *)orderingChannel = &this->packetReturnQueue;
  v47 = 0;
  while ( 1 )
  {
    v48 = this->requestedConnectionQueue.head;
    tail = this->requestedConnectionQueue.tail;
    v50 = tail < v48;
    v51 = tail - v48;
    if ( v50 )
      v51 = this->requestedConnectionQueue.allocation_size + this->requestedConnectionQueue.tail - v48;
    if ( v47 >= v51 )
      break;
    v52 = v47 + v48;
    v53 = this->requestedConnectionQueue.allocation_size;
    if ( v52 < v53 )
      v53 = 0;
    v54 = this->requestedConnectionQueue.array[v52 - v53];
    RakNet::SimpleMutex::Unlock(useCallerDataAllocationa);
    if ( v54->nextRequestTime >= timeMS )
    {
      ++v47;
      goto LABEL_73;
    }
    currentTime = v47;
    requestsMade = v54->requestsMade;
    v56 = v54->sendConnectionAttemptCount + 1;
    v57 = RakNet::SystemAddress::operator==(&v54->systemAddress, &::input);
    if ( !v57 && v56 != requestsMade )
    {
      timeBetweenSendConnectionAttemptsMS = v54->timeBetweenSendConnectionAttemptsMS;
      v59 = v54->requestsMade / (v54->sendConnectionAttemptCount / 3);
      if ( v59 >= 3 )
        v59 = 2;
      isJoinDataa = v59;
      ++v54->requestsMade;
      v54->nextRequestTime = timeMS + timeBetweenSendConnectionAttemptsMS;
      RakNet::BitStream::BitStream(&bs);
      if ( stru_29F54F8.value )
      {
        LOBYTE(v292[0].valueOverLastSecond[0]) = 7;
        RakNet::BitStream::WriteBits(&bs, (const unsigned __int8 *)v292, 8u, 1);
        RakNet::BitStream::WriteAlignedBytes(&bs, OFFLINE_MESSAGE_DATA_ID, 0x10u);
        RakNet::SimpleMutex::Lock(useCallerDataAllocationa);
        for ( j = 0; ; ++j )
        {
          v63 = this->requestedConnectionQueue.head;
          v64 = this->requestedConnectionQueue.tail;
          v65 = this->requestedConnectionQueue.tail;
          v50 = v65 < v63;
          v66 = v65 - v63;
          if ( v50 )
          {
            v64 = this->requestedConnectionQueue.allocation_size + (unsigned int)v64 - v63;
            v66 = v64;
          }
          if ( j >= v66 )
            goto LABEL_169;
          v67 = this->requestedConnectionQueue.allocation_size;
          if ( j + v63 < v67 )
            v67 = 0;
          v68 = (RakNet::RakPeer::RequestedConnectionStruct *)*((_QWORD *)&this->requestedConnectionQueue.array[j]
                                                              + v63
                                                              - v67);
          LOWORD(v292[0].valueOverLastSecond[0]) = 1492;
          if ( dword_29F54C0 > 0 )
            LOWORD(v292[0].valueOverLastSecond[0]) = dword_29F54C0;
          RakNet::BitStream::Write<RakNet::SystemAddress>(&bs, &v68->systemAddress);
          RakNet::SimpleMutex::Unlock(useCallerDataAllocationa);
          if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
          {
            if ( !byte_29F4A4D )
              goto LABEL_98;
          }
          else
          {
            byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
            __cxa_guard_release(&byte_29F4A50);
            if ( !byte_29F4A4D )
            {
LABEL_98:
              RakNet::BitStream::ReverseBytes((unsigned __int8 *)v292, inOutByteArray, 2u);
              v69 = (RakNet::RakNetStatistics *)inOutByteArray;
              RakNet::BitStream::WriteBits(&bs, inOutByteArray, 0x10u, 1);
              goto LABEL_99;
            }
          }
          v69 = v292;
          RakNet::BitStream::WriteBits(&bs, (const unsigned __int8 *)v292, 0x10u, 1);
LABEL_99:
          v278 = ::input;
          v74 = (unsigned __int8 *)(*((__int64 (__fastcall **)(RakNet::RakPeer *, RakNet::RakNetStatistics *, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))this->_vptr$RakPeerInterface
                                    + 51))(
                                     this,
                                     v69,
                                     v70,
                                     v71,
                                     v72,
                                     v73,
                                     *(_QWORD *)&::input.address.addr6.sin6_family,
                                     *(_QWORD *)::input.address.addr4.sin_zero,
                                     *((_QWORD *)&::input.address.addr4 + 2),
                                     *((_QWORD *)&::input.address.addr4 + 3));
          if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
          {
            if ( !byte_29F4A4D )
              goto LABEL_104;
          }
          else
          {
            byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
            __cxa_guard_release(&byte_29F4A50);
            if ( !byte_29F4A4D )
            {
LABEL_104:
              RakNet::BitStream::ReverseBytes(v74, inOutByteArray, 8u);
              RakNet::BitStream::WriteBits(&bs, inOutByteArray, 0x40u, 1);
              goto LABEL_105;
            }
          }
          RakNet::BitStream::WriteBits(&bs, v74, 0x40u, 1);
LABEL_105:
          bs.numberOfBitsUsed += ~(LOBYTE(bs.numberOfBitsUsed) - 1) & 7;
          if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
          {
            if ( byte_29F4A4D )
              goto LABEL_107;
          }
          else
          {
            byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
            __cxa_guard_release(&byte_29F4A50);
            if ( byte_29F4A4D )
            {
LABEL_107:
              RakNet::BitStream::WriteBits(&bs, &::inByteArray, 0x20u, 1);
              goto LABEL_111;
            }
          }
          RakNet::BitStream::ReverseBytes((unsigned __int8 *)&::inByteArray, (unsigned __int8 *)&inByteArray, 4u);
          RakNet::BitStream::WriteBits(&bs, (const unsigned __int8 *)&inByteArray, 0x20u, 1);
LABEL_111:
          v75 = (2LL * stru_29F5580.value) | 0x40;
          if ( !stru_29F5518.value )
            v75 = 2LL * stru_29F5580.value;
          v76 = v75 | 0x100;
          if ( !stru_29F5530.value )
            v76 = v75;
          v77 = v76 | ((unsigned __int64)stru_29F55B0.value << 18) | 0x8BC00;
          if ( !stru_2A918E0.value )
            v77 = v76 | ((unsigned __int64)stru_29F55B0.value << 18) | 0xBC00;
          v78 = v77 | 0x4000;
          if ( stru_29FFAA0.value )
          {
            v79 = v77 | 0x14000;
            if ( stru_29F5548.value )
              v78 = v79;
          }
          if ( stru_29FFED0.value && stru_29F5598.value )
            v78 |= 0x20000uLL;
          if ( byte_2A34B48 )
            FLog::FastLogFormatted(byte_2A34B48, "Client supported version: %u, capabilities: 0x%llx", 0, v78);
          writeRakPeerCapabilities(&bs, v78);
        }
      }
      LOBYTE(v292[0].valueOverLastSecond[0]) = 5;
      RakNet::BitStream::WriteBits(&bs, (const unsigned __int8 *)v292, 8u, 1);
      RakNet::BitStream::WriteAlignedBytes(&bs, OFFLINE_MESSAGE_DATA_ID, 0x10u);
      LOBYTE(v292[0].valueOverLastSecond[0]) = 5;
      RakNet::BitStream::WriteBits(&bs, (const unsigned __int8 *)v292, 8u, 1);
      RakNet::BitStream::PadWithZeroToByteLength(&bs, mtuSizes[isJoinDataa] - 40);
      RakNet::SystemAddress::ToStringN(&v54->systemAddress, 1, (char *)v292, 1025, 124);
LABEL_169:
      if ( this->pluginListNTS.list_size )
      {
        v101 = 0;
        do
        {
          v102 = this->pluginListNTS.listArray[v101];
          v103 = *(_OWORD *)&v54->systemAddress.address.addr6.sin6_family;
          v277 = *((_OWORD *)&v54->systemAddress.address.addr4 + 1);
          v276 = v103;
          (*((void (__fastcall **)(RakNet::PluginInterface2 *, unsigned __int8 *, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v102->_vptr$PluginInterface2
           + 19))(
            v102,
            bs.data,
            bs.numberOfBitsUsed,
            v64,
            v60,
            v61,
            v103,
            *((_QWORD *)&v103 + 1),
            v277,
            *((_QWORD *)&v277 + 1));
          ++v101;
        }
        while ( v101 < this->pluginListNTS.list_size );
      }
      v104 = v54->socket.ptr;
      if ( v104 )
      {
        RakNet::SystemAddress::FixForIPVersion(&v54->systemAddress, &v104->boundAddress);
        v105 = v54->socket.ptr;
        s = v105->s;
        IPPROTO = RakNet::SystemAddress::GetIPPROTO(&v105->boundAddress);
        RakNet::SocketLayer::SetDoNotFragment(s, 1, IPPROTO);
        v108 = RakNet::GetTime();
        if ( RakNet::SocketLayer::SendTo(
               v54->socket.ptr->s,
               (const char *)bs.data,
               (bs.numberOfBitsUsed + 7) >> 3,
               &v54->systemAddress,
               "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
               5826) == -10040 )
        {
          v109 = (isJoinDataa + 1) * (v54->sendConnectionAttemptCount / 3);
          goto LABEL_175;
        }
        if ( RakNet::GetTime() - v108 >= 0x65 )
        {
          sendConnectionAttemptCount = v54->sendConnectionAttemptCount;
          v109 = ((unsigned __int64)(2863311531LL * sendConnectionAttemptCount) >> 32) & 0xFFFFFFFE;
          if ( v109 > v54->requestsMade )
          {
LABEL_175:
            v54->requestsMade = v109;
            v54->nextRequestTime = timeMS;
          }
          else
          {
            v54->requestsMade = sendConnectionAttemptCount + 1;
          }
        }
        v116 = v54->socket.ptr;
        v117 = v116->s;
        v118 = RakNet::SystemAddress::GetIPPROTO(&v116->boundAddress);
        RakNet::SocketLayer::SetDoNotFragment(v117, 0, v118);
LABEL_187:
        v47 = currentTime + 1;
        RakNet::BitStream::~BitStream(&bs);
        goto LABEL_73;
      }
      RakNet::SystemAddress::FixForIPVersion(
        &v54->systemAddress,
        &this->socketList.listArray[v54->socketIndex].ptr->boundAddress);
      v110 = this->socketList.listArray[v54->socketIndex].ptr;
      v111 = v110->s;
      v112 = RakNet::SystemAddress::GetIPPROTO(&v110->boundAddress);
      RakNet::SocketLayer::SetDoNotFragment(v111, 1, v112);
      v113 = RakNet::GetTime();
      if ( RakNet::SocketLayer::SendTo(
             this->socketList.listArray[v54->socketIndex].ptr->s,
             (const char *)bs.data,
             (bs.numberOfBitsUsed + 7) >> 3,
             &v54->systemAddress,
             "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
             5797) == -10040 )
      {
        v114 = (isJoinDataa + 1) * (v54->sendConnectionAttemptCount / 3);
        goto LABEL_178;
      }
      if ( RakNet::GetTime() - v113 >= 0x65 )
      {
        v119 = v54->sendConnectionAttemptCount;
        v114 = ((unsigned __int64)(2863311531LL * v119) >> 32) & 0xFFFFFFFE;
        if ( v114 > v54->requestsMade )
        {
LABEL_178:
          v54->requestsMade = v114;
          v54->nextRequestTime = timeMS;
        }
        else
        {
          v54->requestsMade = v119 + 1;
        }
      }
      v120 = this->socketList.listArray[v54->socketIndex].ptr;
      v121 = v120->s;
      v122 = RakNet::SystemAddress::GetIPPROTO(&v120->boundAddress);
      RakNet::SocketLayer::SetDoNotFragment(v121, 0, v122);
      goto LABEL_187;
    }
    v80 = v54->data;
    if ( v80 )
    {
      rakFree_Ex(
        v80,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
        0x15F4u);
      v54->data = 0;
    }
    if ( v56 != requestsMade || v57 || v54->actionToTake != CONNECT )
      goto LABEL_138;
    RakNet::SimpleMutex::Lock(p_packetAllocationPoolMutex);
    v81 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
            &this->packetAllocationPool,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
            0x15FBu);
    RakNet::SimpleMutex::Unlock(p_packetAllocationPoolMutex);
    RakNet::SystemAddress::SystemAddress(&v81->systemAddress);
    RakNet::RakNetGUID::RakNetGUID(&v81->guid);
    v82 = (unsigned __int8 *)rakMalloc_Ex(
                               1u,
                               "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                               0x15FBu);
    v81->data = v82;
    v81->length = 1;
    v81->deleteData = 1;
    v81->guid = stru_29F54B0;
    v81->wasGeneratedLocally = 0;
    *v82 = 17;
    v81->bitSize = 8;
    RakNet::SystemAddress::operator=(&v81->systemAddress, &v54->systemAddress);
    v292[0].valueOverLastSecond[0] = (uint64_t)v81;
    RakNet::SimpleMutex::Lock(reliability);
    DataStructures::Queue<RakNet::Packet *>::Push(
      *(DataStructures::Queue<RakNet::Packet *> **)orderingChannel,
      (RakNet::Packet *const *)v292,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
      0x1141u);
    RakNet::SimpleMutex::Unlock(reliability);
    if ( this->pluginListNTS.list_size )
    {
      v83 = 0;
      do
      {
        v84 = this->pluginListNTS.listArray[v83];
        (*((void (__fastcall **)(RakNet::PluginInterface2 *))v84->_vptr$PluginInterface2 + 13))(v84);
        ++v83;
      }
      while ( v83 < this->pluginListNTS.list_size );
    }
    if ( this->pluginListTS.list_size )
    {
      v85 = 0;
      do
      {
        v86 = this->pluginListTS.listArray[v85];
        (*((void (__fastcall **)(RakNet::PluginInterface2 *))v86->_vptr$PluginInterface2 + 13))(v86);
        ++v85;
      }
      while ( v85 < this->pluginListTS.list_size );
    }
    if ( v54 )
    {
LABEL_138:
      v87 = v54->socket.reference;
      if ( v87 )
      {
        v25 = v87->refCount-- == 1;
        if ( v25 )
        {
          v88 = v54->socket.ptr;
          if ( !v88
            || (RakNet::RakNetSocket::~RakNetSocket(v54->socket.ptr),
                operator delete(v88),
                (v87 = v54->socket.reference) != 0) )
          {
            operator delete(v87);
          }
        }
      }
      operator delete(v54);
    }
    RakNet::SimpleMutex::Lock(useCallerDataAllocationa);
    v89 = this->requestedConnectionQueue.head;
    v90 = this->requestedConnectionQueue.tail;
    v91 = v90 - v89;
    for ( k = 0; ; ++k )
    {
      v93 = this->requestedConnectionQueue.tail - v89;
      if ( v90 < v89 )
        v93 = v91 + this->requestedConnectionQueue.allocation_size;
      if ( k >= v93 )
        break;
      v94 = this->requestedConnectionQueue.allocation_size;
      v95 = v94;
      if ( v89 + k < v94 )
        v95 = 0;
      array = this->requestedConnectionQueue.array;
      if ( array[v89 + k - v95] == v54 )
      {
        v97 = v89 - v95 + k;
        if ( v90 != v89 )
        {
          v98 = 0;
          if ( v90 < v89 )
            v98 = this->requestedConnectionQueue.allocation_size;
          if ( v98 + v91 > k )
          {
            v99 = v89 - v95 + k + 1;
            if ( v99 == v94 )
              v99 = 0;
            if ( v99 != v90 )
            {
              array[v97] = array[v99];
              for ( m = v99 + 1; ; ++m )
              {
                if ( m == v94 )
                  m = 0;
                if ( m == v90 )
                  break;
                this->requestedConnectionQueue.array[v99] = this->requestedConnectionQueue.array[m];
                v99 = m;
              }
            }
            if ( v90 )
              v94 = v90;
            this->requestedConnectionQueue.tail = v94 - 1;
          }
        }
        break;
      }
    }
    RakNet::SimpleMutex::Unlock(useCallerDataAllocationa);
    v47 = currentTime;
LABEL_73:
    RakNet::SimpleMutex::Lock(useCallerDataAllocationa);
  }
  RakNet::SimpleMutex::Unlock(useCallerDataAllocationa);
LABEL_189:
  if ( stru_29F5560.value )
    this->runUpdateCycleStats.cycleStartToAfterRequestConnection.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
                                                                     - this->runUpdateCycleStats.lastCycleStart.sec;
  activeSystemListSize = this->activeSystemListSize;
  if ( activeSystemListSize )
  {
    LODWORD(v124) = this->startingActiveSystemListIndex;
    p_packetAllocationPoolMutex = (RakNet::SimpleMutex *)&this->pluginListNTS;
    v245 = &this->packetAllocationPoolMutex;
    *(_QWORD *)orderingChannel = &this->packetAllocationPool;
    reliabilitya = &this->packetReturnMutex;
    input = (RakNet::SystemAddress *)&this->packetReturnQueue;
    p_queue = (DataStructures::Queue<RakNet::RakPeer::SocketQueryOutput *> *)&this->quitAndDataEvents;
    p_firstExternalID = &this->firstExternalID;
    ipList = this->ipList;
    v273 = &this->ipList[1];
    v272 = &this->ipList[2];
    v271 = &this->ipList[3];
    v270 = &this->ipList[4];
    v269 = &this->ipList[5];
    v268 = &this->ipList[6];
    v267 = &this->ipList[7];
    v266 = &this->ipList[8];
    v265 = &this->ipList[9];
    v125 = 0;
    p_memoryPool = 0;
    do
    {
      isJoinDatab = v125;
      v124 = (RakNet::SimpleMutex *)(unsigned int)((_DWORD)v124 + 1);
      if ( (unsigned int)v124 >= activeSystemListSize )
        v124 = 0;
      v129 = this->activeSystemList[(_QWORD)v124];
      RakNet::SystemAddress::operator=(&inTemplateVar, (const RakNet::SystemAddress *)((char *)v129 + 4));
      v192 = time;
      if ( !time )
      {
        v192 = RakNet::GetTimeUS();
        timeMS = (unsigned int)(v192 / 0x3E8);
      }
      *(_QWORD *)useCallerDataAllocationb = v129;
      if ( timeMS <= *((_QWORD *)v129 + 402) )
      {
        v194 = (RakNet::RakPeer::RemoteSystemStruct *)((char *)v129 + 392);
      }
      else
      {
        v193 = timeMS - *((_QWORD *)v129 + 402);
        if ( v193 <= RakNet::ReliabilityLayer::GetTimeoutTime((RakNet::RakPeer::RemoteSystemStruct *)((char *)v129 + 392)) >> 1 )
        {
          v194 = (RakNet::RakPeer::RemoteSystemStruct *)((char *)v129 + 392);
        }
        else if ( *((_DWORD *)v129 + 822) == 7 )
        {
          v194 = (RakNet::RakPeer::RemoteSystemStruct *)((char *)v129 + 392);
          if ( !RakNet::ReliabilityLayer::GetStatistics(
                  (RakNet::RakPeer::RemoteSystemStruct *)((char *)v129 + 392),
                  v292)->messagesInResendBuffer )
          {
            RakNet::RakPeer::PingInternal(this, 1, PacketReliability::RELIABLE, inTemplateVar);
            *((_QWORD *)v129 + 402) = timeMS;
          }
        }
        else
        {
          v194 = (RakNet::RakPeer::RemoteSystemStruct *)((char *)v129 + 392);
        }
      }
      v195 = **((_DWORD **)v129 + 407);
      v196 = *((_DWORD *)v129 + 812);
      maxOutgoingBPS = this->maxOutgoingBPS;
      time = v192;
      v198 = v194;
      v199 = RakNet::ReliabilityLayer::Update(
               v194,
               v195,
               &inTemplateVar,
               v196,
               v192,
               maxOutgoingBPS,
               (DataStructures::List<RakNet::PluginInterface2 *> *)p_packetAllocationPoolMutex,
               (RakNet::BitStream *)timeRead);
      v200 = timeMS > *((_QWORD *)v129 + 403) && timeMS - *((_QWORD *)v129 + 403) > 0x2710;
      v201 = *((_DWORD *)v129 + 822) - 4;
      currentTimea = v198;
      if ( !RakNet::ReliabilityLayer::IsDeadConnection(v198) )
      {
        v203 = (DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput> *)*((unsigned int *)v129 + 822);
        if ( (unsigned int)((_DWORD)v203 - 1) <= 1 )
        {
          if ( !RakNet::ReliabilityLayer::IsOutgoingDataWaiting(v198) )
            goto LABEL_401;
          v203 = (DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput> *)*((unsigned int *)v129 + 822);
        }
        if ( (_DWORD)v203 == 3 )
        {
          if ( RakNet::ReliabilityLayer::AreAcksWaiting(v198) )
          {
            LOBYTE(v203) = RakNet::ReliabilityLayer::AckTimeout(v198, timeMS);
            if ( (!v200 || v201 >= 3) && !(_BYTE)v203 )
            {
LABEL_411:
              if ( ((unsigned __int8)p_memoryPool & 1) != 0 )
              {
                v126 = v198;
                if ( stru_29F5560.value )
                  goto LABEL_416;
              }
              else
              {
                v126 = v198;
                if ( !v199 && this->startingActiveSystemListIndex != (_DWORD)v124 )
                {
                  this->startingActiveSystemListIndex = (unsigned int)v124;
                  LOBYTE(v203) = 1;
                  p_memoryPool = v203;
                }
                if ( stru_29F5560.value )
LABEL_416:
                  this->runUpdateCycleStats.cycleStartToAfterDisconnectChecks.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
                                                                                  - this->runUpdateCycleStats.lastCycleStart.sec;
              }
              if ( *((_DWORD *)v129 + 822) == 7
                && timeMS > *((_QWORD *)v129 + 401)
                && (this->occasionalPing || *((unsigned __int16 *)v129 + 1600) == 0xFFFF) )
              {
                *((_QWORD *)v129 + 401) = timeMS + 5000;
                RakNet::RakPeer::PingInternal(this, 1, PacketReliability::UNRELIABLE, inTemplateVar);
                RakNet::SignaledEvent::SetEvent((RakNet::SignaledEvent *)p_queue);
              }
              v259 = v124;
              if ( stru_29F5560.value )
                this->runUpdateCycleStats.cycleStartToAfterPingInternal.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
                                                                            - this->runUpdateCycleStats.lastCycleStart.sec;
              v127 = RakNet::ReliabilityLayer::Receive(v126, (unsigned __int8 **)&v246);
              if ( !v127 )
              {
LABEL_385:
                if ( stru_29F5560.value )
                  this->runUpdateCycleStats.cycleStartToAfterReliableReceive.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
                                                                                 - this->runUpdateCycleStats.lastCycleStart.sec;
                LODWORD(v124) = (_DWORD)v259;
                goto LABEL_472;
              }
              v128 = v127;
              v261 = (RakNet::SystemAddress *)((char *)v129 + 36);
              v262 = (char *)v129 + 68;
              while ( 2 )
              {
                v133 = v246;
                v153 = *v246;
                if ( *v246 == 17 )
                  goto LABEL_385;
                v154 = v129;
                v155 = v128 + 7;
                v156 = (v128 + 7) >> 3;
                v157 = *((_DWORD *)v154 + 822);
                if ( v157 == 6 )
                {
                  if ( v153 == 9 )
                  {
                    v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                    RakNet::RakPeer::ParseConnectionRequestPacket(
                      this,
                      *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb,
                      &inTemplateVar,
                      v246,
                      v156);
                    v135 = v246;
                    v134 = 6072;
                  }
                  else
                  {
                    RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)v292);
                    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)&v292[0].valueOverLastSecond[2]);
                    v292[0].valueOverLastSecond[0] = stru_29F54B0.g;
                    LOWORD(v292[0].valueOverLastSecond[1]) = stru_29F54B0.systemIndex;
                    RakNet::SystemAddress::operator=(
                      (RakNet::SystemAddress *)&v292[0].valueOverLastSecond[2],
                      &inTemplateVar);
                    RakNet::RakPeer::CloseConnectionInternal(
                      this,
                      (const RakNet::AddressOrGUID *)v292,
                      0,
                      1,
                      0,
                      PacketPriority::LOW_PRIORITY);
                    v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                    if ( stru_29F8238.value )
                      v158 = 1025;
                    else
                      v158 = 64;
                    RakNet::SystemAddress::ToStringN(&inTemplateVar, 0, (char *)v292, v158, 124);
                    v126 = currentTimea;
                    TimeoutTime = RakNet::ReliabilityLayer::GetTimeoutTime(currentTimea);
                    (*((void (__fastcall **)(RakNet::RakPeer *, RakNet::RakNetStatistics *, _QWORD))this->_vptr$RakPeerInterface
                     + 34))(
                      this,
                      v292,
                      TimeoutTime);
                    v135 = v246;
                    v134 = 6096;
                  }
                  goto LABEL_383;
                }
                if ( v153 == 9 )
                {
                  if ( v157 == 4 )
                  {
                    v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                    RakNet::RakPeer::ParseConnectionRequestPacket(
                      this,
                      *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb,
                      &inTemplateVar,
                      v246,
                      v156);
LABEL_382:
                    v135 = v246;
                    v134 = 6125;
                    goto LABEL_383;
                  }
                  RakNet::BitStream::BitStream((RakNet::BitStream *)v292, (unsigned __int8 *)v246, v156, 0);
                  RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v292, 1u);
                  v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                  RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v292, 0x10u);
                  RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v292, 8u);
                  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                  {
                    if ( byte_29F4A4D )
                      goto LABEL_310;
LABEL_379:
                    if ( RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, inOutByteArray, 0x40u, 1) )
                      RakNet::BitStream::ReverseBytes(inOutByteArray, (unsigned __int8 *)&bs, 8u);
                  }
                  else
                  {
                    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                    __cxa_guard_release(&byte_29F4A50);
                    v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                    if ( !byte_29F4A4D )
                      goto LABEL_379;
LABEL_310:
                    RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, (unsigned __int8 *)&bs, 0x40u, 1);
                  }
                  RakNet::RakPeer::OnConnectionRequest(this, v129, (RakNet::Time)bs._vptr$AbstractBitStream);
                  RakNet::BitStream::~BitStream((RakNet::BitStream *)v292);
                  v126 = currentTimea;
                  goto LABEL_382;
                }
                if ( v155 >= 0xC0 && v153 == 19 )
                {
                  v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                  if ( v157 == 5 )
                  {
                    *(_DWORD *)(*(_QWORD *)useCallerDataAllocationb + 3288LL) = 7;
                    RakNet::RakPeer::PingInternal(this, 1, PacketReliability::UNRELIABLE, inTemplateVar);
                    RakNet::SignaledEvent::SetEvent((RakNet::SignaledEvent *)p_queue);
                    LODWORD(v248) = (v128 + 7) >> 3;
                    RakNet::BitStream::BitStream(
                      (RakNet::BitStream *)v292,
                      (unsigned __int8 *)v246,
                      (const unsigned int)v248,
                      0);
                    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)&bs);
                    RakNet::BitStream::IgnoreBits((RakNet::BitStream *)v292, 8u);
                    RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, inOutByteArray, 8u, 1);
                    if ( inOutByteArray[0] == 4 )
                    {
                      LOWORD(bs._vptr$AbstractBitStream) = 2;
                      RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, (unsigned __int8 *)&inByteArray, 0x20u, 1);
                      HIDWORD(bs._vptr$AbstractBitStream) = ~*(_DWORD *)&inByteArray.address.addr6.sin6_family;
                      RakNet::BitStream::ReadBits(
                        (RakNet::BitStream *)v292,
                        (unsigned __int8 *)&bs._vptr$AbstractBitStream + 2,
                        0x10u,
                        1);
                      WORD2(bs.data) = __ROL2__(WORD1(bs._vptr$AbstractBitStream), 8);
                    }
                    v159 = v262;
                    for ( n = 0; n < 0xA; ++n )
                    {
                      RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, inOutByteArray, 8u, 1);
                      if ( inOutByteArray[0] == 4 )
                      {
                        *(_WORD *)v159 = 2;
                        RakNet::BitStream::ReadBits(
                          (RakNet::BitStream *)v292,
                          (unsigned __int8 *)&inByteArray,
                          0x20u,
                          1);
                        *((_DWORD *)v159 + 1) = ~*(_DWORD *)&inByteArray.address.addr6.sin6_family;
                        RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, (unsigned __int8 *)v159 + 2, 0x10u, 1);
                        *((_WORD *)v159 + 14) = __ROL2__(*((_WORD *)v159 + 1), 8);
                      }
                      v159 += 32;
                    }
                    if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
                    {
                      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                      __cxa_guard_release(&byte_29F4A50);
                      v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                    }
                    if ( byte_29F4A4D )
                    {
                      RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, v251, 0x40u, 1);
                    }
                    else if ( RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, inOutByteArray, 0x40u, 1) )
                    {
                      RakNet::BitStream::ReverseBytes(inOutByteArray, v251, 8u);
                    }
                    if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
                    {
                      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                      __cxa_guard_release(&byte_29F4A50);
                      v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                    }
                    if ( byte_29F4A4D )
                    {
                      RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, v254, 0x40u, 1);
                    }
                    else if ( RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, inOutByteArray, 0x40u, 1) )
                    {
                      RakNet::BitStream::ReverseBytes(inOutByteArray, v254, 8u);
                    }
                    v173 = *(_QWORD *)v251;
                    v174 = *(_QWORD *)v254;
                    v175 = RakNet::GetTime();
                    v176 = v173;
                    if ( v175 > v173 )
                      v176 = v175;
                    v177 = v176 - v173;
                    v178 = *((_QWORD *)v129 + 399);
                    v179 = 16 * v178;
                    *(_WORD *)((char *)v129 + v179 + 3112) = v177;
                    *(_QWORD *)((char *)v129 + v179 + 3120) = v174 - (v173 >> 1) - (v175 >> 1);
                    v180 = *((unsigned __int16 *)v129 + 1600);
                    if ( v180 == 0xFFFF || v180 > v177 )
                      *((_WORD *)v129 + 1600) = v177;
                    v181 = v178 + 1;
                    v182 = 0;
                    if ( v181 != 5 )
                      v182 = v181;
                    *((_QWORD *)v129 + 399) = v182;
                    RakNet::SystemAddress::operator=(v261, (const RakNet::SystemAddress *)&bs);
                    RakNet::SystemAddress::operator=(p_firstExternalID, (const RakNet::SystemAddress *)&bs);
                    this->firstExternalID.debugPort = __ROL2__(this->firstExternalID.address.addr6.sin6_port, 8);
                    v183 = v246;
                    RakNet::SimpleMutex::Lock(v245);
                    v184 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
                             *(DataStructures::MemoryPool<RakNet::Packet> **)orderingChannel,
                             "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                             0x1810u);
                    RakNet::SimpleMutex::Unlock(v245);
                    RakNet::SystemAddress::SystemAddress(&v184->systemAddress);
                    RakNet::RakNetGUID::RakNetGUID(&v184->guid);
                    v184->data = (unsigned __int8 *)v183;
                    v184->length = (unsigned int)v248;
                    v184->deleteData = 1;
                    v184->guid = stru_29F54B0;
                    v184->wasGeneratedLocally = 0;
                    v184->bitSize = v128;
                    RakNet::SystemAddress::operator=(&v184->systemAddress, &inTemplateVar);
                    v185 = *((_WORD *)v129 + 1636);
                    v184->systemAddress.systemIndex = v185;
                    v184->guid.g = *((_QWORD *)v129 + 404);
                    v184->guid.systemIndex = v185;
                    *(_QWORD *)&inByteArray.address.addr6.sin6_family = v184;
                    RakNet::SimpleMutex::Lock(reliabilitya);
                    DataStructures::Queue<RakNet::Packet *>::Push(
                      (DataStructures::Queue<RakNet::Packet *> *)input,
                      (RakNet::Packet *const *)&inByteArray,
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                      0x1141u);
                    RakNet::SimpleMutex::Unlock(reliabilitya);
                    goto LABEL_351;
                  }
                  goto LABEL_384;
                }
                if ( v156 == 17 && v153 == 3 )
                {
                  RakNet::BitStream::BitStream((RakNet::BitStream *)v292, (unsigned __int8 *)v246, 0x11u, 0);
                  RakNet::BitStream::IgnoreBits((RakNet::BitStream *)v292, 8u);
                  v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                  if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
                  {
                    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                    __cxa_guard_release(&byte_29F4A50);
                    v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                  }
                  if ( byte_29F4A4D )
                  {
                    RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, (unsigned __int8 *)&bs, 0x40u, 1);
                  }
                  else if ( RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, inOutByteArray, 0x40u, 1) )
                  {
                    RakNet::BitStream::ReverseBytes(inOutByteArray, (unsigned __int8 *)&bs, 8u);
                  }
                  if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
                  {
                    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                    __cxa_guard_release(&byte_29F4A50);
                    v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                  }
                  if ( byte_29F4A4D )
                  {
                    RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, (unsigned __int8 *)&inByteArray, 0x40u, 1);
                  }
                  else if ( RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, inOutByteArray, 0x40u, 1) )
                  {
                    RakNet::BitStream::ReverseBytes(inOutByteArray, (unsigned __int8 *)&inByteArray, 8u);
                  }
                  v163 = bs._vptr$AbstractBitStream;
                  v164 = *(_QWORD *)&inByteArray.address.addr6.sin6_family;
                  v165 = RakNet::GetTime();
                  v166 = (int)v163;
                  if ( v165 > (unsigned __int64)v163 )
                    v166 = v165;
                  v167 = v166 - (_DWORD)v163;
                  v168 = *((_QWORD *)v129 + 399);
                  v169 = 16 * v168;
                  *(_WORD *)((char *)v129 + v169 + 3112) = v167;
                  *(_QWORD *)((char *)v129 + v169 + 3120) = v164 - ((unsigned __int64)v163 >> 1) - (v165 >> 1);
                  v170 = *((unsigned __int16 *)v129 + 1600);
                  if ( v170 == 0xFFFF || v170 > v167 )
                    *((_WORD *)v129 + 1600) = v167;
                  v171 = v168 + 1;
                  v172 = 0;
                  if ( v171 != 5 )
                    v172 = v171;
                  *((_QWORD *)v129 + 399) = v172;
                  rakFree_Ex(
                    v246,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                    0x182Eu);
LABEL_351:
                  RakNet::BitStream::~BitStream((RakNet::BitStream *)v292);
                  v126 = currentTimea;
LABEL_384:
                  v128 = RakNet::ReliabilityLayer::Receive(v126, (unsigned __int8 **)&v246);
                  if ( !v128 )
                    goto LABEL_385;
                  continue;
                }
                break;
              }
              if ( v156 != 9 || v153 )
              {
                switch ( v153 )
                {
                  case 4:
                    if ( v156 != 1 )
                      goto LABEL_352;
                    v162 = 6244;
                    goto LABEL_369;
                  case 16:
                    if ( v155 < 0xD0 )
                    {
                      v162 = 6356;
                      goto LABEL_369;
                    }
                    if ( (v157 & 0xFFFFFFFE) == 4 )
                    {
                      v188 = v157 == 5;
                    }
                    else
                    {
                      v188 = 0;
                      if ( !this->allowConnectionResponseIPMigration )
                      {
                        v162 = 6349;
                        goto LABEL_369;
                      }
                    }
                    LODWORD(v248) = v188;
                    RakNet::SystemAddress::SystemAddress(&inByteArray);
                    v191 = (v128 + 7) >> 3;
                    RakNet::BitStream::BitStream((RakNet::BitStream *)v292, (unsigned __int8 *)v246, v191, 0);
                    RakNet::BitStream::IgnoreBits((RakNet::BitStream *)v292, 8u);
                    RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, inOutByteArray, 8u, 1);
                    if ( inOutByteArray[0] == 4 )
                    {
                      inByteArray.address.addr6.sin6_family = 2;
                      RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, (unsigned __int8 *)&bs, 0x20u, 1);
                      inByteArray.address.addr6.sin6_flowinfo = ~LODWORD(bs._vptr$AbstractBitStream);
                      RakNet::BitStream::ReadBits(
                        (RakNet::BitStream *)v292,
                        (unsigned __int8 *)&inByteArray.address.addr4.sin_port,
                        0x10u,
                        1);
                      inByteArray.debugPort = __ROL2__(inByteArray.address.addr6.sin6_port, 8);
                    }
                    if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                    {
                      if ( byte_29F4A4D )
                      {
LABEL_375:
                        RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, v255, 0x10u, 1);
                        goto LABEL_242;
                      }
                    }
                    else
                    {
                      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                      __cxa_guard_release(&byte_29F4A50);
                      if ( byte_29F4A4D )
                        goto LABEL_375;
                    }
                    if ( RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, inOutByteArray, 0x10u, 1) )
                      RakNet::BitStream::ReverseBytes(inOutByteArray, v255, 2u);
LABEL_242:
                    v136 = v262;
                    for ( ii = 0; ii < 0xA; ++ii )
                    {
                      RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, inOutByteArray, 8u, 1);
                      if ( inOutByteArray[0] == 4 )
                      {
                        *(_WORD *)v136 = 2;
                        RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, (unsigned __int8 *)&bs, 0x20u, 1);
                        *((_DWORD *)v136 + 1) = ~LODWORD(bs._vptr$AbstractBitStream);
                        RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, (unsigned __int8 *)v136 + 2, 0x10u, 1);
                        *((_WORD *)v136 + 14) = __ROL2__(*((_WORD *)v136 + 1), 8);
                      }
                      v136 += 32;
                    }
                    if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
                    {
                      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                      __cxa_guard_release(&byte_29F4A50);
                    }
                    if ( byte_29F4A4D )
                    {
                      RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, v251, 0x40u, 1);
                    }
                    else if ( RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, inOutByteArray, 0x40u, 1) )
                    {
                      RakNet::BitStream::ReverseBytes(inOutByteArray, v251, 8u);
                    }
                    if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
                    {
                      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                      __cxa_guard_release(&byte_29F4A50);
                    }
                    if ( byte_29F4A4D )
                    {
                      RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, v254, 0x40u, 1);
                    }
                    else if ( RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, inOutByteArray, 0x40u, 1) )
                    {
                      RakNet::BitStream::ReverseBytes(inOutByteArray, v254, 8u);
                    }
                    v138 = *(_QWORD *)v251;
                    v139 = *(_QWORD *)v254;
                    v140 = RakNet::GetTime();
                    v141 = v138;
                    if ( v140 > v138 )
                      v141 = v140;
                    v142 = v141 - v138;
                    v143 = *(_QWORD *)(*(_QWORD *)useCallerDataAllocationb + 3192LL);
                    v144 = 16 * v143;
                    *(_WORD *)(*(_QWORD *)useCallerDataAllocationb + v144 + 3112) = v142;
                    *(_QWORD *)(*(_QWORD *)useCallerDataAllocationb + v144 + 3120) = v139 - (v138 >> 1) - (v140 >> 1);
                    v145 = *(unsigned __int16 *)(*(_QWORD *)useCallerDataAllocationb + 3200LL);
                    if ( v145 == 0xFFFF || v145 > v142 )
                      *(_WORD *)(*(_QWORD *)useCallerDataAllocationb + 3200LL) = v142;
                    v146 = v143 + 1;
                    v147 = 0;
                    if ( v146 != 5 )
                      v147 = v146;
                    *(_QWORD *)(*(_QWORD *)useCallerDataAllocationb + 3192LL) = v147;
                    RakNet::SystemAddress::operator=(v261, &inByteArray);
                    *(_DWORD *)(*(_QWORD *)useCallerDataAllocationb + 3288LL) = 7;
                    RakNet::SystemAddress::operator=(p_firstExternalID, &inByteArray);
                    this->firstExternalID.debugPort = __ROL2__(this->firstExternalID.address.addr6.sin6_port, 8);
                    v148 = v246;
                    RakNet::SimpleMutex::Lock(v245);
                    v149 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
                             *(DataStructures::MemoryPool<RakNet::Packet> **)orderingChannel,
                             "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                             0x18ADu);
                    RakNet::SimpleMutex::Unlock(v245);
                    RakNet::SystemAddress::SystemAddress(&v149->systemAddress);
                    RakNet::RakNetGUID::RakNetGUID(&v149->guid);
                    v149->data = (unsigned __int8 *)v148;
                    v149->length = v191;
                    v149->deleteData = 1;
                    v149->guid = stru_29F54B0;
                    v149->wasGeneratedLocally = 0;
                    v149->bitSize = v155 & 0xFFFFFFF8;
                    RakNet::SystemAddress::operator=(&v149->systemAddress, &inTemplateVar);
                    IndexFromSystemAddress = RakNet::RakPeer::GetIndexFromSystemAddress(this, 1, inTemplateVar);
                    v149->systemAddress.systemIndex = IndexFromSystemAddress;
                    v149->guid.g = *(_QWORD *)(*(_QWORD *)useCallerDataAllocationb + 3232LL);
                    v149->guid.systemIndex = IndexFromSystemAddress;
                    bs._vptr$AbstractBitStream = (int (**)(void))v149;
                    RakNet::SimpleMutex::Lock(reliabilitya);
                    DataStructures::Queue<RakNet::Packet *>::Push(
                      (DataStructures::Queue<RakNet::Packet *> *)input,
                      (RakNet::Packet *const *)&bs,
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                      0x1141u);
                    RakNet::SimpleMutex::Unlock(reliabilitya);
                    RakNet::BitStream::BitStream(&bs);
                    inOutByteArray[0] = 19;
                    RakNet::BitStream::WriteBits(&bs, inOutByteArray, 8u, 1);
                    v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                    RakNet::BitStream::Write<RakNet::SystemAddress>(&bs, &inTemplateVar);
                    RakNet::BitStream::Write<RakNet::SystemAddress>(&bs, ipList);
                    RakNet::BitStream::Write<RakNet::SystemAddress>(&bs, v273);
                    RakNet::BitStream::Write<RakNet::SystemAddress>(&bs, v272);
                    RakNet::BitStream::Write<RakNet::SystemAddress>(&bs, v271);
                    RakNet::BitStream::Write<RakNet::SystemAddress>(&bs, v270);
                    RakNet::BitStream::Write<RakNet::SystemAddress>(&bs, v269);
                    RakNet::BitStream::Write<RakNet::SystemAddress>(&bs, v268);
                    RakNet::BitStream::Write<RakNet::SystemAddress>(&bs, v267);
                    RakNet::BitStream::Write<RakNet::SystemAddress>(&bs, v266);
                    RakNet::BitStream::Write<RakNet::SystemAddress>(&bs, v265);
                    if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                    {
                      if ( byte_29F4A4D )
                        goto LABEL_265;
                    }
                    else
                    {
                      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                      __cxa_guard_release(&byte_29F4A50);
                      v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                      if ( byte_29F4A4D )
                      {
LABEL_265:
                        RakNet::BitStream::WriteBits(&bs, v254, 0x40u, 1);
                        goto LABEL_273;
                      }
                    }
                    RakNet::BitStream::ReverseBytes(v254, inOutByteArray, 8u);
                    RakNet::BitStream::WriteBits(&bs, inOutByteArray, 0x40u, 1);
LABEL_273:
                    *(_QWORD *)v264 = RakNet::GetTime();
                    if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                    {
                      if ( byte_29F4A4D )
                        goto LABEL_275;
                    }
                    else
                    {
                      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                      __cxa_guard_release(&byte_29F4A50);
                      v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                      if ( byte_29F4A4D )
                      {
LABEL_275:
                        RakNet::BitStream::WriteBits(&bs, v264, 0x40u, 1);
                        goto LABEL_279;
                      }
                    }
                    RakNet::BitStream::ReverseBytes(v264, inOutByteArray, 8u);
                    RakNet::BitStream::WriteBits(&bs, inOutByteArray, 0x40u, 1);
LABEL_279:
                    v151 = bs.data;
                    numberOfBitsUsed = bs.numberOfBitsUsed;
                    RakNet::RakNetGUID::RakNetGUID(&v280);
                    RakNet::SystemAddress::SystemAddress(&v281);
                    v280 = stru_29F54B0;
                    RakNet::SystemAddress::operator=(&v281, &inTemplateVar);
                    *((_OWORD *)&_FFFFFFFFFFFFFFF0b.systemAddress.address.addr4 + 1) = 0u;
                    *(_QWORD *)_FFFFFFFFFFFFFFF0b.systemAddress.address.addr4.sin_zero = RakNet::GetTimeUS();
                    *(_OWORD *)&_FFFFFFFFFFFFFFF0b.rakNetGuid.systemIndex = 0u;
                    _FFFFFFFFFFFFFFF0b.rakNetGuid.g = (uint64_t)&v280;
                    RakNet::RakPeer::SendImmediate(
                      this,
                      (char *)v151,
                      numberOfBitsUsed,
                      PacketPriority::IMMEDIATE_PRIORITY,
                      PacketReliability::RELIABLE_ORDERED,
                      0,
                      _FFFFFFFFFFFFFFF0b);
                    if ( !(_DWORD)v248 )
                      RakNet::RakPeer::PingInternal(this, 1, PacketReliability::UNRELIABLE, inTemplateVar);
                    RakNet::BitStream::~BitStream(&bs);
                    goto LABEL_351;
                  case 21:
                    if ( v128 >= 0x28 )
                    {
                      RakNet::BitStream::BitStream((RakNet::BitStream *)v292, (unsigned __int8 *)v246, v156, 0);
                      RakNet::BitStream::IgnoreBits((RakNet::BitStream *)v292, 8u);
                      v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                      if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                      {
                        if ( !byte_29F4A4D )
                          goto LABEL_227;
                      }
                      else
                      {
                        byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                        __cxa_guard_release(&byte_29F4A50);
                        v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                        if ( !byte_29F4A4D )
                        {
LABEL_227:
                          if ( RakNet::BitStream::ReadBits(
                                 (RakNet::BitStream *)v292,
                                 (unsigned __int8 *)&inByteArray,
                                 0x20u,
                                 1) )
                          {
                            RakNet::BitStream::ReverseBytes((unsigned __int8 *)&inByteArray, (unsigned __int8 *)&bs, 4u);
                          }
LABEL_229:
                          v132 = (int)bs._vptr$AbstractBitStream;
                          this->disconnectReason = (unsigned int)bs._vptr$AbstractBitStream;
                          if ( stru_29FBA68.value )
                          {
                            if ( v132 != 281 && byte_2A34B40 )
LABEL_234:
                              FLog::FastLogFormatted(byte_2A34B40, "Disconnect reason received: %d", v132);
                          }
                          else if ( byte_2A34B40 )
                          {
                            goto LABEL_234;
                          }
                          RakNet::BitStream::~BitStream((RakNet::BitStream *)v292);
                          v133 = v246;
                          v126 = currentTimea;
                          goto LABEL_236;
                        }
                      }
                      RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, (unsigned __int8 *)&bs, 0x20u, 1);
                      goto LABEL_229;
                    }
                    v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
LABEL_236:
                    *((_DWORD *)v129 + 822) = 3;
                    v134 = 6237;
LABEL_237:
                    v135 = v133;
                    break;
                  case 24:
                    if ( v157 == 4 )
                    {
                      LODWORD(v248) = (v128 + 7) >> 3;
                      RakNet::SimpleMutex::Lock(v245);
                      v189 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
                               *(DataStructures::MemoryPool<RakNet::Packet> **)orderingChannel,
                               "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                               0x186Au);
                      RakNet::SimpleMutex::Unlock(v245);
                      RakNet::SystemAddress::SystemAddress(&v189->systemAddress);
                      RakNet::RakNetGUID::RakNetGUID(&v189->guid);
                      v189->data = (unsigned __int8 *)v133;
                      v189->length = (unsigned int)v248;
                      v189->deleteData = 1;
                      v189->guid = stru_29F54B0;
                      v189->wasGeneratedLocally = 0;
                      v189->bitSize = v128;
                      RakNet::SystemAddress::operator=(&v189->systemAddress, &inTemplateVar);
                      v190 = *(_WORD *)(*(_QWORD *)useCallerDataAllocationb + 3272LL);
                      v189->systemAddress.systemIndex = v190;
                      v189->guid.g = *(_QWORD *)(*(_QWORD *)useCallerDataAllocationb + 3232LL);
                      v189->guid.systemIndex = v190;
                      v292[0].valueOverLastSecond[0] = (uint64_t)v189;
                      RakNet::SimpleMutex::Lock(reliabilitya);
                      v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                      v126 = currentTimea;
                      DataStructures::Queue<RakNet::Packet *>::Push(
                        (DataStructures::Queue<RakNet::Packet *> *)input,
                        (RakNet::Packet *const *)v292,
                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                        0x1141u);
                      RakNet::SimpleMutex::Unlock(reliabilitya);
                      *(_DWORD *)(*(_QWORD *)useCallerDataAllocationb + 3288LL) = 2;
                    }
                    else
                    {
                      v162 = 6262;
LABEL_369:
                      rakFree_Ex(
                        v246,
                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                        v162);
                      v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                    }
                    goto LABEL_384;
                  default:
LABEL_352:
                    v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                    if ( ((unsigned __int8)v153 > 0x1Au || (v153 & 0xFE) == 0xE) && **(_BYTE **)useCallerDataAllocationb )
                    {
                      LODWORD(v248) = (v128 + 7) >> 3;
                      RakNet::SimpleMutex::Lock(v245);
                      v186 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
                               *(DataStructures::MemoryPool<RakNet::Packet> **)orderingChannel,
                               "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                               0x18E0u);
                      RakNet::SimpleMutex::Unlock(v245);
                      RakNet::SystemAddress::SystemAddress(&v186->systemAddress);
                      RakNet::RakNetGUID::RakNetGUID(&v186->guid);
                      v186->data = (unsigned __int8 *)v133;
                      v186->length = (unsigned int)v248;
                      v186->deleteData = 1;
                      v186->guid = stru_29F54B0;
                      v186->wasGeneratedLocally = 0;
                      v186->bitSize = v128;
                      RakNet::SystemAddress::operator=(&v186->systemAddress, &inTemplateVar);
                      v187 = *(_WORD *)(*(_QWORD *)useCallerDataAllocationb + 3272LL);
                      v186->systemAddress.systemIndex = v187;
                      v186->guid.g = *(_QWORD *)(*(_QWORD *)useCallerDataAllocationb + 3232LL);
                      v186->guid.systemIndex = v187;
                      v292[0].valueOverLastSecond[0] = (uint64_t)v186;
                      RakNet::SimpleMutex::Lock(reliabilitya);
                      v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                      DataStructures::Queue<RakNet::Packet *>::Push(
                        (DataStructures::Queue<RakNet::Packet *> *)input,
                        (RakNet::Packet *const *)v292,
                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                        0x1141u);
                      v126 = currentTimea;
                      RakNet::SimpleMutex::Unlock(reliabilitya);
                      goto LABEL_384;
                    }
                    v134 = 6378;
                    goto LABEL_237;
                }
LABEL_383:
                rakFree_Ex(
                  v135,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                  v134);
                goto LABEL_384;
              }
              RakNet::BitStream::BitStream((RakNet::BitStream *)v292, (unsigned __int8 *)v246, 9u, 0);
              RakNet::BitStream::IgnoreBits((RakNet::BitStream *)v292, 8u);
              if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
              {
                if ( !byte_29F4A4D )
                  goto LABEL_210;
              }
              else
              {
                byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                __cxa_guard_release(&byte_29F4A50);
                if ( !byte_29F4A4D )
                {
LABEL_210:
                  if ( RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, inOutByteArray, 0x40u, 1) )
                    RakNet::BitStream::ReverseBytes(inOutByteArray, (unsigned __int8 *)&inByteArray, 8u);
LABEL_212:
                  RakNet::BitStream::BitStream(&bs);
                  inOutByteArray[0] = 3;
                  RakNet::BitStream::WriteBits(&bs, inOutByteArray, 8u, 1);
                  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                  {
                    if ( !byte_29F4A4D )
                      goto LABEL_217;
                  }
                  else
                  {
                    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                    __cxa_guard_release(&byte_29F4A50);
                    if ( !byte_29F4A4D )
                    {
LABEL_217:
                      RakNet::BitStream::ReverseBytes((unsigned __int8 *)&inByteArray, inOutByteArray, 8u);
                      RakNet::BitStream::WriteBits(&bs, inOutByteArray, 0x40u, 1);
                      goto LABEL_218;
                    }
                  }
                  RakNet::BitStream::WriteBits(&bs, (const unsigned __int8 *)&inByteArray, 0x40u, 1);
LABEL_218:
                  *(_QWORD *)v251 = RakNet::GetTime();
                  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
                  {
                    if ( !byte_29F4A4D )
                      goto LABEL_223;
                  }
                  else
                  {
                    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
                    __cxa_guard_release(&byte_29F4A50);
                    if ( !byte_29F4A4D )
                    {
LABEL_223:
                      RakNet::BitStream::ReverseBytes(v251, inOutByteArray, 8u);
                      RakNet::BitStream::WriteBits(&bs, inOutByteArray, 0x40u, 1);
                      goto LABEL_224;
                    }
                  }
                  RakNet::BitStream::WriteBits(&bs, v251, 0x40u, 1);
LABEL_224:
                  v130 = bs.data;
                  v131 = bs.numberOfBitsUsed;
                  RakNet::RakNetGUID::RakNetGUID(&v282);
                  RakNet::SystemAddress::SystemAddress(&v283);
                  v282 = stru_29F54B0;
                  RakNet::SystemAddress::operator=(&v283, &inTemplateVar);
                  *((_OWORD *)&_FFFFFFFFFFFFFFF0a.systemAddress.address.addr4 + 1) = 0u;
                  *(_QWORD *)_FFFFFFFFFFFFFFF0a.systemAddress.address.addr4.sin_zero = RakNet::GetTimeUS();
                  *(_OWORD *)&_FFFFFFFFFFFFFFF0a.rakNetGuid.systemIndex = 0u;
                  _FFFFFFFFFFFFFFF0a.rakNetGuid.g = (uint64_t)&v282;
                  RakNet::RakPeer::SendImmediate(
                    this,
                    (char *)v130,
                    v131,
                    PacketPriority::IMMEDIATE_PRIORITY,
                    PacketReliability::UNRELIABLE,
                    0,
                    _FFFFFFFFFFFFFFF0a);
                  RakNet::SignaledEvent::SetEvent((RakNet::SignaledEvent *)p_queue);
                  rakFree_Ex(
                    v246,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                    0x1840u);
                  RakNet::BitStream::~BitStream(&bs);
                  RakNet::BitStream::~BitStream((RakNet::BitStream *)v292);
                  v129 = *(RakNet::RakPeer::RemoteSystemStruct **)useCallerDataAllocationb;
                  v126 = currentTimea;
                  goto LABEL_384;
                }
              }
              RakNet::BitStream::ReadBits((RakNet::BitStream *)v292, (unsigned __int8 *)&inByteArray, 0x40u, 1);
              goto LABEL_212;
            }
          }
        }
        else if ( v201 > 2 || !v200 )
        {
          goto LABEL_411;
        }
      }
LABEL_401:
      v202 = *((_DWORD *)v129 + 822);
      if ( v202 - 1 >= 2 )
      {
        if ( v202 == 3 )
        {
          if ( this->pluginListNTS.list_size )
          {
            v204 = 0;
            do
            {
              v205 = this->pluginListNTS.listArray[v204];
              (*((void (__fastcall **)(RakNet::PluginInterface2 *))v205->_vptr$PluginInterface2 + 17))(v205);
              ++v204;
            }
            while ( v204 < this->pluginListNTS.list_size );
          }
          if ( this->pluginListTS.list_size )
          {
            v206 = 0;
            do
            {
              v207 = this->pluginListTS.listArray[v206];
              (*((void (__fastcall **)(RakNet::PluginInterface2 *))v207->_vptr$PluginInterface2 + 17))(v207);
              ++v206;
            }
            while ( v206 < this->pluginListTS.list_size );
          }
        }
        else if ( RakNet::ReliabilityLayer::IsDeadConnection(v198) )
        {
          if ( this->pluginListNTS.list_size )
          {
            v208 = 0;
            do
            {
              v209 = this->pluginListNTS.listArray[v208];
              (*((void (__fastcall **)(RakNet::PluginInterface2 *))v209->_vptr$PluginInterface2 + 16))(v209);
              ++v208;
            }
            while ( v208 < this->pluginListNTS.list_size );
          }
          if ( this->pluginListTS.list_size )
          {
            v210 = 0;
            do
            {
              v211 = this->pluginListTS.listArray[v210];
              (*((void (__fastcall **)(RakNet::PluginInterface2 *))v211->_vptr$PluginInterface2 + 16))(v211);
              ++v210;
            }
            while ( v210 < this->pluginListTS.list_size );
          }
        }
        else if ( v201 <= 2 && v200 )
        {
          if ( this->pluginListNTS.list_size )
          {
            v212 = 0;
            do
            {
              v213 = this->pluginListNTS.listArray[v212];
              (*((void (__fastcall **)(RakNet::PluginInterface2 *))v213->_vptr$PluginInterface2 + 15))(v213);
              ++v212;
            }
            while ( v212 < this->pluginListNTS.list_size );
          }
          if ( this->pluginListTS.list_size )
          {
            v214 = 0;
            do
            {
              v215 = this->pluginListTS.listArray[v214];
              (*((void (__fastcall **)(RakNet::PluginInterface2 *))v215->_vptr$PluginInterface2 + 15))(v215);
              ++v214;
            }
            while ( v214 < this->pluginListTS.list_size );
          }
        }
        v202 = *((_DWORD *)v129 + 822);
        if ( v202 > 7 )
          goto LABEL_471;
      }
      else if ( v202 > 7 )
      {
        goto LABEL_471;
      }
      v216 = 154;
      if ( _bittest(&v216, v202) )
      {
        if ( byte_2A34B40 )
        {
          FLog::FastLog(byte_2A34B40, "Connection lost", 0);
          if ( byte_2A34B40 )
          {
            v217 = *((int *)v129 + 822);
            v218 = "Unknown";
            if ( v217 <= 7 )
              v218 = off_287ED00[v217];
            FLog::FastLogFormatted(
              byte_2A34B40,
              "Connection lost: connectMode: %s, timeMS:%llu, connectionTime %llu",
              v218,
              timeMS,
              *((_QWORD *)v129 + 403));
            v219 = byte_2A34B40;
            if ( byte_2A34B40 )
            {
              v220 = RakNet::ReliabilityLayer::AckTimeout(currentTimea, timeMS);
              IsOutgoingDataWaiting = RakNet::ReliabilityLayer::IsOutgoingDataWaiting(currentTimea);
              FLog::FastLog(
                v219,
                "Connection lost: AckTimeout %d, IsOutgoingDataWaiting %d",
                (const void *)v220,
                (const void *)IsOutgoingDataWaiting,
                0);
            }
          }
        }
        RakNet::SimpleMutex::Lock(v245);
        v222 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
                 *(DataStructures::MemoryPool<RakNet::Packet> **)orderingChannel,
                 "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                 0x1753u);
        RakNet::SimpleMutex::Unlock(v245);
        RakNet::SystemAddress::SystemAddress(&v222->systemAddress);
        RakNet::RakNetGUID::RakNetGUID(&v222->guid);
        v223 = (unsigned __int8 *)rakMalloc_Ex(
                                    1u,
                                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
                                    0x1753u);
        v222->data = v223;
        *(_QWORD *)&v222->length = 0x800000001LL;
        v222->deleteData = 1;
        v222->guid = stru_29F54B0;
        v222->wasGeneratedLocally = 0;
        v224 = *(_DWORD *)(*(_QWORD *)useCallerDataAllocationb + 3288LL);
        if ( v224 == 7 )
        {
          if ( byte_2A34B40 )
          {
            FLog::FastLog(byte_2A34B40, "Connection lost - Cannot contact server/client", 0);
            v223 = v222->data;
          }
          *v223 = 22;
          goto LABEL_470;
        }
        if ( v224 == 4 )
        {
          if ( byte_2A34B40 )
          {
            FLog::FastLog(byte_2A34B40, "Connection attempt failed", 0);
            v223 = v222->data;
          }
          *v223 = 17;
          goto LABEL_470;
        }
        if ( stru_29FBA68.value )
        {
          disconnectReason = this->disconnectReason;
          if ( disconnectReason != 281 )
          {
            v226 = byte_2A34B40;
            if ( byte_2A34B40 )
LABEL_468:
              FLog::FastLogFormatted(v226, "Disconnection Notification. Reason: %d", disconnectReason);
          }
        }
        else
        {
          v226 = byte_2A34B40;
          if ( byte_2A34B40 )
          {
            disconnectReason = this->disconnectReason;
            goto LABEL_468;
          }
        }
        *v222->data = 21;
LABEL_470:
        v222->guid.g = *(_QWORD *)(*(_QWORD *)useCallerDataAllocationb + 3232LL);
        v222->guid.systemIndex = *(_WORD *)(*(_QWORD *)useCallerDataAllocationb + 3240LL);
        RakNet::SystemAddress::operator=(&v222->systemAddress, &inTemplateVar);
        v227 = *(_WORD *)(*(_QWORD *)useCallerDataAllocationb + 3272LL);
        v222->systemAddress.systemIndex = v227;
        v222->guid.systemIndex = v227;
        v292[0].valueOverLastSecond[0] = (uint64_t)v222;
        RakNet::SimpleMutex::Lock(reliabilitya);
        DataStructures::Queue<RakNet::Packet *>::Push(
          (DataStructures::Queue<RakNet::Packet *> *)input,
          (RakNet::Packet *const *)v292,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakPeer.cpp",
          0x1141u);
        RakNet::SimpleMutex::Unlock(reliabilitya);
      }
LABEL_471:
      RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)v292);
      RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)&v292[0].valueOverLastSecond[2]);
      v292[0].valueOverLastSecond[0] = stru_29F54B0.g;
      LOWORD(v292[0].valueOverLastSecond[1]) = stru_29F54B0.systemIndex;
      RakNet::SystemAddress::operator=((RakNet::SystemAddress *)&v292[0].valueOverLastSecond[2], &inTemplateVar);
      RakNet::RakPeer::CloseConnectionInternal(
        this,
        (const RakNet::AddressOrGUID *)v292,
        0,
        1,
        0,
        PacketPriority::LOW_PRIORITY);
LABEL_472:
      v125 = isJoinDatab + 1;
      activeSystemListSize = this->activeSystemListSize;
    }
    while ( isJoinDatab + 1 < activeSystemListSize );
  }
  if ( stru_29F5560.value )
    this->runUpdateCycleStats.cycleStartToReturn.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
                                                     - this->runUpdateCycleStats.lastCycleStart.sec;
  return 1;
}


// Address: 0xe944b0 | Name: _ZNK6RakNet7RakPeer8IsActiveEv
bool __fastcall RakNet::RakPeer::IsActive(const RakNet::RakPeer *this)
{
  return !this->endThreads;
}


// Address: 0xe96f00 | Name: _GLOBAL__sub_I_RakPeer.cpp
void __cdecl GLOBAL__sub_I_RakPeer_cpp()
{
  qword_29F5460 = (__int64)boost::system::generic_category();
  qword_29F5468 = (__int64)boost::system::generic_category();
  qword_29F5470 = (__int64)boost::system::system_category();
  qword_29F5478 = 0x400000004LL;
  dword_29F5480 = 4;
  qword_29F5484 = 0x600000006LL;
  dword_29F548C = 6;
  RakNet::SystemAddress::SystemAddress(&input);
  stru_29F54B0.g = -1;
  stru_29F54B0.systemIndex = -1;
  dword_29F54C4 = FLog::RegisterInt("ConnectionMTUSize", &dword_29F54C0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F54C8.value = 0;
  stru_29F54C8.name = "DebugEnableInternetSimulator";
  dword_29F54D8 = FLog::RegisterFlag("DebugEnableInternetSimulator", &stru_29F54C8, FastVarType::FASTVARTYPE_STATIC);
  dword_29F54E0 = FLog::RegisterInt("DebugInternetSimulatorLatencyMS", &word_29F54DC, FastVarType::FASTVARTYPE_STATIC);
  dword_29F54E8 = FLog::RegisterInt(
                    "DebugInternetSimulatorLatencyVariance",
                    &word_29F54E4,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_29F54F0 = FLog::RegisterInt(
                    "DebugInternetSimulatorPacketlossHundredth",
                    &dword_29F54EC,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_29F54F8.value = 0;
  stru_29F54F8.name = "SimplifyRakNetConnectionHandshake";
  dword_29F5508 = FLog::RegisterFlag(
                    "SimplifyRakNetConnectionHandshake",
                    &stru_29F54F8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F550C = FLog::RegisterInt("RakNetLoopMs", &timeoutMs, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F5510 = FLog::RegisterInt("StepsToJoin", &dword_284A6A0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F5514 = FLog::RegisterInt("DefaultTimeoutTimeMs", &dword_284A6B0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F5518.value = 0;
  stru_29F5518.name = "ServerCopiesPlayerGui3";
  dword_29F5528 = FLog::RegisterFlag("ServerCopiesPlayerGui3", &stru_29F5518, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F5530.value = 0;
  stru_29F5530.name = "DebugForceStreamingEnabled";
  dword_29F5540 = FLog::RegisterFlag("DebugForceStreamingEnabled", &stru_29F5530, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F5548.value = 0;
  stru_29F5548.name = "NetworkUseSharedStreamingObserver6";
  dword_29F5558 = FLog::RegisterFlag(
                    "NetworkUseSharedStreamingObserver6",
                    &stru_29F5548,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F5560.value = 0;
  stru_29F5560.name = "TrackRunUpdateCycleTime";
  dword_29F5570 = FLog::RegisterFlag("TrackRunUpdateCycleTime", &stru_29F5560, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F5574 = FLog::RegisterInt("TrackRunUpdateCycleReportMs", &dword_284A6E0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F557C = FLog::RegisterInt(
                    "TrackRunUpdateCycleReportInfluxPermyriad",
                    &dword_29F5578,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F5580.value = 0;
  stru_29F5580.name = "AttributeSynchronization";
  dword_29F5590 = FLog::RegisterFlag("AttributeSynchronization", &stru_29F5580, FastVarType::FASTVARTYPE_STATIC);
  stru_29F5598.value = 0;
  stru_29F5598.name = "SupportJoinDataItemV2i";
  dword_29F55A8 = FLog::RegisterFlag("SupportJoinDataItemV2i", &stru_29F5598, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F55B0.value = 1;
  stru_29F55B0.name = "PubKeyExchange";
  dword_29F55C0 = FLog::RegisterFlag("PubKeyExchange", &stru_29F55B0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F55C4 = RBX::Memory::registerCategory("network/raknet", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
}


