// Address: 0xe97cb0 | Name: _ZN6RakNet13PacketizedTCP11GetInstanceEv
RakNet::PacketizedTCP *__cdecl RakNet::PacketizedTCP::GetInstance()
{
  RakNet::PacketizedTCP *v0; // rbx

  v0 = (RakNet::PacketizedTCP *)operator new(0x478u);
  RakNet::PacketizedTCP::PacketizedTCP(v0);
  return v0;
}


// Address: 0xe97d00 | Name: _ZN6RakNet13PacketizedTCPC2Ev
void __fastcall RakNet::PacketizedTCP::PacketizedTCP(RakNet::PacketizedTCP *this)
{
  RakNet::TCPInterface::TCPInterface(this);
  this->_vptr$TCPInterface = (int (**)(void))off_287EE50;
  this->connections.mapNodeList = 0;
  *(_OWORD *)&this->waitingPackets.array = 0;
  this->messageHandlerList = 0;
  this->waitingPackets.allocation_size = 0;
  RakNet::SystemAddress::SystemAddress(&this->connections.lastSearchKey);
  this->connections.lastSearchIndexValid = 0;
  *(_OWORD *)&this->_newIncomingConnections.array = 0;
  this->_newIncomingConnections.allocation_size = 0;
  *(_OWORD *)&this->_lostConnections.array = 0;
  this->_lostConnections.allocation_size = 0;
  *(_OWORD *)&this->_failedConnectionAttempts.array = 0;
  this->_failedConnectionAttempts.allocation_size = 0;
  *(_OWORD *)&this->_completedConnectionAttempts.array = 0;
  this->_completedConnectionAttempts.allocation_size = 0;
}


// Address: 0xe97e20 | Name: _ZN6RakNet13PacketizedTCPD2Ev
void __fastcall RakNet::PacketizedTCP::~PacketizedTCP(RakNet::PacketizedTCP *this)
{
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison> *p_connections; // r15
  unsigned int list_size; // eax
  unsigned __int64 v4; // r13
  __int64 v5; // rbx
  void *v6; // r12
  RakNet::SystemAddress *array; // rdi
  RakNet::SystemAddress *v8; // rdi
  RakNet::SystemAddress *v9; // rdi
  RakNet::SystemAddress *v10; // rdi
  RakNet::Packet **v11; // rdi
  RakNet::PluginInterface2 **listArray; // rdi

  this->_vptr$TCPInterface = (int (**)(void))off_287EE50;
  p_connections = &this->connections;
  list_size = this->connections.mapNodeList.orderedList.list_size;
  if ( list_size )
  {
    v4 = 0;
    v5 = 32;
    do
    {
      v6 = *(void **)((char *)&p_connections->mapNodeList.orderedList.listArray->mapNodeKey.address.addr6.sin6_family
                    + v5);
      if ( v6 )
      {
        DataStructures::ByteQueue::~ByteQueue(*(DataStructures::ByteQueue **)((char *)&p_connections->mapNodeList.orderedList.listArray->mapNodeKey.address.addr6.sin6_family
                                                                            + v5));
        operator delete(v6);
        list_size = this->connections.mapNodeList.orderedList.list_size;
      }
      ++v4;
      v5 += 40;
    }
    while ( v4 < list_size );
  }
  this->connections.lastSearchIndexValid = 0;
  if ( this->connections.mapNodeList.orderedList.allocation_size )
  {
    if ( p_connections->mapNodeList.orderedList.listArray )
      operator delete[](p_connections->mapNodeList.orderedList.listArray);
    p_connections->mapNodeList = 0;
  }
  if ( this->_completedConnectionAttempts.allocation_size )
  {
    array = this->_completedConnectionAttempts.array;
    if ( array )
      operator delete[](array);
  }
  if ( this->_failedConnectionAttempts.allocation_size )
  {
    v8 = this->_failedConnectionAttempts.array;
    if ( v8 )
      operator delete[](v8);
  }
  if ( this->_lostConnections.allocation_size )
  {
    v9 = this->_lostConnections.array;
    if ( v9 )
      operator delete[](v9);
  }
  if ( this->_newIncomingConnections.allocation_size )
  {
    v10 = this->_newIncomingConnections.array;
    if ( v10 )
      operator delete[](v10);
  }
  this->connections.lastSearchIndexValid = 0;
  if ( this->connections.mapNodeList.orderedList.allocation_size )
  {
    if ( p_connections->mapNodeList.orderedList.listArray )
      operator delete[](p_connections->mapNodeList.orderedList.listArray);
    p_connections->mapNodeList = 0;
  }
  if ( this->waitingPackets.allocation_size )
  {
    v11 = this->waitingPackets.array;
    if ( v11 )
      operator delete[](v11);
  }
  if ( this->messageHandlerList.allocation_size )
  {
    listArray = this->messageHandlerList.listArray;
    if ( listArray )
      operator delete[](listArray);
  }
  RakNet::TCPInterface::~TCPInterface(this);
}


// Address: 0xe97f90 | Name: _ZN6RakNet13PacketizedTCP19ClearAllConnectionsEv
void __fastcall RakNet::PacketizedTCP::ClearAllConnections(RakNet::PacketizedTCP *this)
{
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison> *p_connections; // r15
  unsigned int list_size; // eax
  unsigned __int64 v3; // r13
  __int64 v4; // rbx
  void *v5; // r12

  p_connections = &this->connections;
  list_size = this->connections.mapNodeList.orderedList.list_size;
  if ( list_size )
  {
    v3 = 0;
    v4 = 32;
    do
    {
      v5 = *(void **)((char *)&p_connections->mapNodeList.orderedList.listArray->mapNodeKey.address.addr6.sin6_family
                    + v4);
      if ( v5 )
      {
        DataStructures::ByteQueue::~ByteQueue(*(DataStructures::ByteQueue **)((char *)&p_connections->mapNodeList.orderedList.listArray->mapNodeKey.address.addr6.sin6_family
                                                                            + v4));
        operator delete(v5);
        list_size = this->connections.mapNodeList.orderedList.list_size;
      }
      ++v3;
      v4 += 40;
    }
    while ( v3 < list_size );
  }
  this->connections.lastSearchIndexValid = 0;
  if ( this->connections.mapNodeList.orderedList.allocation_size )
  {
    if ( p_connections->mapNodeList.orderedList.listArray )
      operator delete[](p_connections->mapNodeList.orderedList.listArray);
    p_connections->mapNodeList = 0;
  }
}


// Address: 0xe98030 | Name: _ZN6RakNet13PacketizedTCPD0Ev
void __fastcall RakNet::PacketizedTCP::~PacketizedTCP(RakNet::PacketizedTCP *this)
{
  RakNet::PacketizedTCP::~PacketizedTCP(this);
  operator delete(this);
}


// Address: 0xe98050 | Name: _ZN6RakNet13PacketizedTCP5StartEttit
bool __fastcall RakNet::PacketizedTCP::Start(
        RakNet::PacketizedTCP *this,
        unsigned __int16 port,
        unsigned __int16 maxIncomingConnections,
        int threadPriority,
        unsigned __int16 socketFamily)
{
  bool v6; // r14
  unsigned __int64 v7; // rbp
  RakNet::PluginInterface2 *v8; // rdi

  v6 = RakNet::TCPInterface::Start(this, port, maxIncomingConnections, 0, threadPriority, socketFamily);
  if ( v6 && this->messageHandlerList.list_size )
  {
    v7 = 0;
    do
    {
      v8 = this->messageHandlerList.listArray[v7];
      (*((void (__fastcall **)(RakNet::PluginInterface2 *))v8->_vptr$PluginInterface2 + 6))(v8);
      ++v7;
    }
    while ( v7 < this->messageHandlerList.list_size );
  }
  return v6;
}


// Address: 0xe980b0 | Name: _ZN6RakNet13PacketizedTCP4StopEv
void __fastcall RakNet::PacketizedTCP::Stop(RakNet::PacketizedTCP *this)
{
  unsigned __int64 v2; // rbx
  RakNet::PluginInterface2 *v3; // rdi
  unsigned int i; // ebx
  unsigned int head; // eax
  unsigned int tail; // edx
  bool v7; // cf
  unsigned int v8; // edx
  unsigned int allocation_size; // edx
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison> *p_connections; // r15
  unsigned int list_size; // eax
  unsigned __int64 v12; // r13
  __int64 v13; // rbx
  void *v14; // r12

  if ( this->messageHandlerList.list_size )
  {
    v2 = 0;
    do
    {
      v3 = this->messageHandlerList.listArray[v2];
      (*((void (__fastcall **)(RakNet::PluginInterface2 *))v3->_vptr$PluginInterface2 + 7))(v3);
      ++v2;
    }
    while ( v2 < this->messageHandlerList.list_size );
  }
  for ( i = 0; ; ++i )
  {
    head = this->waitingPackets.head;
    tail = this->waitingPackets.tail;
    v7 = tail < head;
    v8 = tail - head;
    if ( v7 )
      v8 = this->waitingPackets.allocation_size + this->waitingPackets.tail - head;
    if ( i >= v8 )
      break;
    allocation_size = 0;
    if ( i + head >= this->waitingPackets.allocation_size )
      allocation_size = this->waitingPackets.allocation_size;
    RakNet::TCPInterface::DeallocatePacket(this, *(&this->waitingPackets.array[i] + head - allocation_size));
  }
  RakNet::TCPInterface::Stop(this);
  p_connections = &this->connections;
  list_size = this->connections.mapNodeList.orderedList.list_size;
  if ( list_size )
  {
    v12 = 0;
    v13 = 32;
    do
    {
      v14 = *(void **)((char *)&p_connections->mapNodeList.orderedList.listArray->mapNodeKey.address.addr6.sin6_family
                     + v13);
      if ( v14 )
      {
        DataStructures::ByteQueue::~ByteQueue(*(DataStructures::ByteQueue **)((char *)&p_connections->mapNodeList.orderedList.listArray->mapNodeKey.address.addr6.sin6_family
                                                                            + v13));
        operator delete(v14);
        list_size = this->connections.mapNodeList.orderedList.list_size;
      }
      ++v12;
      v13 += 40;
    }
    while ( v12 < list_size );
  }
  this->connections.lastSearchIndexValid = 0;
  if ( this->connections.mapNodeList.orderedList.allocation_size )
  {
    if ( p_connections->mapNodeList.orderedList.listArray )
      operator delete[](p_connections->mapNodeList.orderedList.listArray);
    p_connections->mapNodeList = 0;
  }
}


// Address: 0xe981f0 | Name: _ZN6RakNet13PacketizedTCP4SendEPKcjRKNS_13SystemAddressEb
void __fastcall RakNet::PacketizedTCP::Send(
        RakNet::PacketizedTCP *this,
        const char *data,
        unsigned int length,
        const RakNet::SystemAddress *systemAddress,
        bool broadcast)
{
  unsigned int v7; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int8 inByteArray[4]; // [rsp+4h] [rbp-44h] BYREF
  unsigned int lengths[2]; // [rsp+8h] [rbp-40h] BYREF
  char *v10[7]; // [rsp+10h] [rbp-38h] BYREF

  *(_DWORD *)inByteArray = length;
  v7 = length;
  if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    if ( byte_29F4A4D )
      goto LABEL_4;
    goto LABEL_3;
  }
  if ( !byte_29F4A4D )
LABEL_3:
    RakNet::BitStream::ReverseBytes(inByteArray, (unsigned __int8 *)&v7, 4u);
LABEL_4:
  v10[0] = (char *)&v7;
  v10[1] = (char *)data;
  lengths[0] = 4;
  lengths[1] = *(_DWORD *)inByteArray;
  RakNet::TCPInterface::SendList(this, (const char **)v10, lengths, 2, systemAddress, broadcast);
}


// Address: 0xe982d0 | Name: _ZN6RakNet13PacketizedTCP8SendListEPPKcPKiiRKNS_13SystemAddressEb
bool __fastcall RakNet::PacketizedTCP::SendList(
        RakNet::PacketizedTCP *this,
        const char **data,
        const int *lengths,
        const int numParameters,
        const RakNet::SystemAddress *systemAddress,
        bool broadcast)
{
  int v6; // eax
  _BOOL4 v9; // r14d
  __int64 v13; // rsi
  int v14; // edi
  int v15; // edi
  int v16; // ecx
  int v17; // r14d
  int v18; // r14d
  size_t v19; // rdx
  unsigned __int8 inByteArray[4]; // [rsp+4h] [rbp-1844h] BYREF
  _BOOL4 v22; // [rsp+8h] [rbp-1840h]
  unsigned __int8 inOutByteArray[4]; // [rsp+Ch] [rbp-183Ch] BYREF
  unsigned int v24; // [rsp+10h] [rbp-1838h] BYREF
  _BYTE v25[2044]; // [rsp+14h] [rbp-1834h] BYREF
  char *v26; // [rsp+810h] [rbp-1038h] BYREF
  _BYTE dest[4144]; // [rsp+818h] [rbp-1030h] BYREF

  LOBYTE(v6) = 0;
  if ( !data || !this->isStarted )
    return v6;
  v9 = broadcast;
  if ( RakNet::SystemAddress::operator==(systemAddress, &stru_29F5CC0) && !v9 )
    goto LABEL_5;
  *(_DWORD *)inByteArray = 0;
  v6 = 0;
  if ( numParameters <= 0 )
    return v6;
  if ( numParameters == 1 )
  {
    v13 = 0;
LABEL_16:
    v16 = lengths[v13];
    if ( v16 > 0 )
    {
      v6 += v16;
      *(_DWORD *)inByteArray = v6;
    }
    goto LABEL_18;
  }
  v6 = 0;
  v13 = 0;
  do
  {
    v14 = lengths[v13];
    if ( v14 > 0 )
    {
      v6 += v14;
      *(_DWORD *)inByteArray = v6;
    }
    v15 = lengths[v13 + 1];
    if ( v15 > 0 )
    {
      v6 += v15;
      *(_DWORD *)inByteArray = v6;
    }
    v13 += 2;
  }
  while ( (unsigned int)numParameters - (unsigned __int64)(numParameters & 1) != v13 );
  if ( (numParameters & 1) != 0 )
    goto LABEL_16;
LABEL_18:
  if ( !v6 )
  {
LABEL_5:
    LOBYTE(v6) = 0;
    return v6;
  }
  if ( !(_BYTE)byte_29F4A50 && __cxa_guard_acquire(&byte_29F4A50) )
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    if ( byte_29F4A4D )
      goto LABEL_22;
    goto LABEL_21;
  }
  if ( !byte_29F4A4D )
LABEL_21:
    RakNet::BitStream::ReverseBytes(inByteArray, inOutByteArray, 4u);
LABEL_22:
  v26 = (char *)inOutByteArray;
  v24 = 4;
  v22 = v9;
  v17 = -512;
  if ( (unsigned int)-numParameters >= 0xFFFFFE00 && numParameters != 512 )
    v17 = -numParameters;
  v18 = -v17;
  memcpy(dest, data, (unsigned int)(8 * v18));
  v19 = (unsigned int)(4 * v18);
  LOBYTE(v18) = v22;
  memcpy(v25, lengths, v19);
  LOBYTE(v6) = RakNet::TCPInterface::SendList(this, (const char **)&v26, &v24, numParameters + 1, systemAddress, v18);
  return v6;
}


// Address: 0xe984c0 | Name: _ZN6RakNet13PacketizedTCP25PushNotificationsToQueuesEv
void __fastcall RakNet::PacketizedTCP::PushNotificationsToQueues(RakNet::PacketizedTCP *this)
{
  DataStructures::ByteQueue *v2; // rbx
  unsigned __int64 v3; // rbx
  RakNet::PluginInterface2 *v4; // rdi
  unsigned __int64 v5; // rbx
  RakNet::PluginInterface2 *v6; // rdi
  unsigned __int64 v7; // rbx
  RakNet::PluginInterface2 *v8; // rdi
  DataStructures::ByteQueue *v9; // rbx
  unsigned __int64 v10; // rbx
  RakNet::PluginInterface2 *v11; // rdi
  RakNet::SystemAddress key; // [rsp+8h] [rbp-90h] BYREF
  RakNet::SystemAddress input; // [rsp+28h] [rbp-70h] BYREF
  RakNet::RakNetGUID v14; // [rsp+48h] [rbp-50h] BYREF
  __int128 v15; // [rsp+58h] [rbp-40h]

  RakNet::SystemAddress::SystemAddress(&key);
  RakNet::TCPInterface::HasNewIncomingConnection(&input, this);
  RakNet::SystemAddress::operator=(&key, &input);
  if ( RakNet::SystemAddress::operator!=(&key, &stru_29F5CC0) )
  {
    DataStructures::Queue<RakNet::SystemAddress>::Push(
      &this->_newIncomingConnections,
      &key,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/PacketizedTCP.cpp",
      0x70u);
    if ( !RakNet::SystemAddress::operator==(&key, &stru_29F5CC0) )
    {
      v2 = (DataStructures::ByteQueue *)operator new(0x18u);
      DataStructures::ByteQueue::ByteQueue(v2);
      *(_QWORD *)&input.address.addr6.sin6_family = v2;
      DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::SetNew(
        &this->connections,
        &key,
        (DataStructures::ByteQueue *const *)&input);
    }
    if ( this->messageHandlerList.list_size )
    {
      v3 = 0;
      do
      {
        v4 = this->messageHandlerList.listArray[v3];
        (*((void (__fastcall **)(RakNet::PluginInterface2 *, RakNet::SystemAddress *, __int64, _QWORD, __int64))v4->_vptr$PluginInterface2
         + 9))(
          v4,
          &key,
          qword_29F5CE0,
          (unsigned int)dword_29F5CE8,
          1);
        ++v3;
      }
      while ( v3 < this->messageHandlerList.list_size );
    }
  }
  RakNet::TCPInterface::HasFailedConnectionAttempt(&input, this);
  RakNet::SystemAddress::operator=(&key, &input);
  if ( RakNet::SystemAddress::operator!=(&key, &stru_29F5CC0) )
  {
    DataStructures::Queue<RakNet::SystemAddress>::Push(
      &this->_failedConnectionAttempts,
      &key,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/PacketizedTCP.cpp",
      0x7Au);
    if ( this->messageHandlerList.list_size )
    {
      v5 = 0;
      do
      {
        RakNet::SystemAddress::SystemAddress(&input);
        RakNet::RakNetGUID::RakNetGUID(&v14);
        RakNet::SystemAddress::operator=(&input, &key);
        v15 = 0;
        v6 = this->messageHandlerList.listArray[v5];
        (*((void (__fastcall **)(RakNet::PluginInterface2 *, RakNet::SystemAddress *, _QWORD))v6->_vptr$PluginInterface2
         + 10))(
          v6,
          &input,
          0);
        ++v5;
      }
      while ( v5 < this->messageHandlerList.list_size );
    }
  }
  RakNet::TCPInterface::HasLostConnection(&input, this);
  RakNet::SystemAddress::operator=(&key, &input);
  if ( RakNet::SystemAddress::operator!=(&key, &stru_29F5CC0) )
  {
    DataStructures::Queue<RakNet::SystemAddress>::Push(
      &this->_lostConnections,
      &key,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/PacketizedTCP.cpp",
      0x8Au);
    RakNet::PacketizedTCP::RemoveFromConnectionList(this, &key);
    if ( this->messageHandlerList.list_size )
    {
      v7 = 0;
      do
      {
        v8 = this->messageHandlerList.listArray[v7];
        (*((void (__fastcall **)(RakNet::PluginInterface2 *, RakNet::SystemAddress *, __int64, _QWORD, __int64))v8->_vptr$PluginInterface2
         + 8))(
          v8,
          &key,
          qword_29F5CE0,
          (unsigned int)dword_29F5CE8,
          1);
        ++v7;
      }
      while ( v7 < this->messageHandlerList.list_size );
    }
  }
  RakNet::TCPInterface::HasCompletedConnectionAttempt(&input, this);
  RakNet::SystemAddress::operator=(&key, &input);
  if ( RakNet::SystemAddress::operator!=(&key, &stru_29F5CC0) )
  {
    DataStructures::Queue<RakNet::SystemAddress>::Push(
      &this->_completedConnectionAttempts,
      &key,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/PacketizedTCP.cpp",
      0x94u);
    if ( !RakNet::SystemAddress::operator==(&key, &stru_29F5CC0) )
    {
      v9 = (DataStructures::ByteQueue *)operator new(0x18u);
      DataStructures::ByteQueue::ByteQueue(v9);
      *(_QWORD *)&input.address.addr6.sin6_family = v9;
      DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::SetNew(
        &this->connections,
        &key,
        (DataStructures::ByteQueue *const *)&input);
    }
    if ( this->messageHandlerList.list_size )
    {
      v10 = 0;
      do
      {
        v11 = this->messageHandlerList.listArray[v10];
        (*((void (__fastcall **)(RakNet::PluginInterface2 *, RakNet::SystemAddress *, __int64, _QWORD, __int64))v11->_vptr$PluginInterface2
         + 9))(
          v11,
          &key,
          qword_29F5CE0,
          (unsigned int)dword_29F5CE8,
          1);
        ++v10;
      }
      while ( v10 < this->messageHandlerList.list_size );
    }
  }
}


// Address: 0xe98850 | Name: _ZN6RakNet13PacketizedTCP19AddToConnectionListERKNS_13SystemAddressE
void __fastcall RakNet::PacketizedTCP::AddToConnectionList(
        RakNet::PacketizedTCP *this,
        const RakNet::SystemAddress *sa)
{
  DataStructures::ByteQueue *v2; // r15
  DataStructures::ByteQueue *data; // [rsp+8h] [rbp-20h] BYREF

  if ( !RakNet::SystemAddress::operator==(sa, &stru_29F5CC0) )
  {
    v2 = (DataStructures::ByteQueue *)operator new(0x18u);
    DataStructures::ByteQueue::ByteQueue(v2);
    data = v2;
    DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::SetNew(
      &this->connections,
      sa,
      &data);
  }
}


// Address: 0xe988c0 | Name: _ZN6RakNet13PacketizedTCP24RemoveFromConnectionListERKNS_13SystemAddressE
void __fastcall RakNet::PacketizedTCP::RemoveFromConnectionList(
        RakNet::PacketizedTCP *this,
        const RakNet::SystemAddress *sa)
{
  signed int list_size; // eax
  int v3; // r12d
  int v4; // ebp
  int v5; // r13d
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *v6; // rbx
  signed int v7; // eax
  int v8; // r12d
  int v9; // ebp
  unsigned int v10; // r13d
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *v11; // rbx
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *listArray; // rax
  unsigned __int64 v13; // r12
  DataStructures::ByteQueue *mapNodeData; // rbx
  unsigned int v15; // eax
  unsigned __int64 v16; // rax
  __int64 v17; // rbx
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *v18; // rbp

  if ( RakNet::SystemAddress::operator==(sa, &stru_29F5CC0) )
    return;
  list_size = this->connections.mapNodeList.orderedList.list_size;
  if ( !list_size )
    return;
  v3 = list_size - 1;
  v4 = list_size / 2;
  v5 = 0;
  while ( 1 )
  {
    v6 = &this->connections.mapNodeList.orderedList.listArray[v4];
    if ( !RakNet::SystemAddress::operator<(sa, &v6->mapNodeKey) )
      break;
    v3 = v4 - 1;
LABEL_8:
    v4 = v5 + (v3 - v5) / 2;
    if ( v3 < v5 )
      return;
  }
  if ( !RakNet::SystemAddress::operator==(sa, &v6->mapNodeKey) )
  {
    v5 = v4 + 1;
    goto LABEL_8;
  }
  v7 = this->connections.mapNodeList.orderedList.list_size;
  if ( !v7 )
  {
    v10 = 0;
    goto LABEL_21;
  }
  v8 = v7 - 1;
  v9 = v7 / 2;
  v10 = 0;
  while ( 2 )
  {
    v11 = &this->connections.mapNodeList.orderedList.listArray[v9];
    if ( RakNet::SystemAddress::operator<(sa, &v11->mapNodeKey) )
    {
      v8 = v9 - 1;
      goto LABEL_16;
    }
    if ( !RakNet::SystemAddress::operator==(sa, &v11->mapNodeKey) )
    {
      v10 = v9 + 1;
LABEL_16:
      v9 = v10 + (int)(v8 - v10) / 2;
      if ( v8 < (int)v10 )
      {
        if ( v10 != -1 )
          goto LABEL_21;
        return;
      }
      continue;
    }
    break;
  }
  v10 = v9;
  if ( v9 == -1 )
    return;
LABEL_21:
  listArray = this->connections.mapNodeList.orderedList.listArray;
  v13 = v10;
  mapNodeData = listArray[v10].mapNodeData;
  if ( mapNodeData )
  {
    DataStructures::ByteQueue::~ByteQueue(listArray[v10].mapNodeData);
    operator delete(mapNodeData);
  }
  v15 = this->connections.mapNodeList.orderedList.list_size;
  if ( v15 > v10 )
  {
    LODWORD(v16) = v15 - 1;
    if ( (unsigned int)v16 > v10 )
    {
      v17 = 40LL * v10 + 40;
      do
      {
        v18 = this->connections.mapNodeList.orderedList.listArray;
        ++v13;
        RakNet::SystemAddress::operator=(
          (RakNet::SystemAddress *)((char *)&v18[-1].mapNodeKey + v17),
          (const RakNet::SystemAddress *)((char *)&v18->mapNodeKey + v17));
        *(_QWORD *)((char *)v18 + v17 - 8) = *(DataStructures::ByteQueue **)((char *)&v18->mapNodeData + v17);
        v16 = this->connections.mapNodeList.orderedList.list_size - 1;
        v17 += 40;
      }
      while ( v13 < v16 );
    }
    this->connections.mapNodeList.orderedList.list_size = v16;
  }
  this->connections.lastSearchIndexValid = 0;
}


// Address: 0xe98ab0 | Name: _ZN6RakNet13PacketizedTCP7ReceiveEv
RakNet::Packet *__fastcall RakNet::PacketizedTCP::Receive(RakNet::PacketizedTCP *this)
{
  unsigned __int64 v2; // rbx
  RakNet::PluginInterface2 *v3; // rdi
  unsigned int head; // eax
  unsigned int v5; // eax
  unsigned int allocation_size; // ecx
  RakNet::Packet *v7; // rbp
  __int64 v8; // rbx
  RakNet::PluginInterface2 *v9; // rdi
  int v10; // eax
  RakNet::Packet *v11; // rax
  RakNet::Packet *v12; // r12
  RakNet::SystemAddress *v13; // r12
  signed int v14; // eax
  int v15; // ebx
  int v16; // r14d
  unsigned int v17; // r15d
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *v18; // rbp
  DataStructures::ByteQueue *mapNodeData; // r12
  unsigned int BytesWritten; // eax
  unsigned int v21; // eax
  unsigned int v22; // ebp
  unsigned int v23; // r15d
  RakNet::Packet *v24; // rbp
  RakNet::SystemAddress *v25; // rsi
  RakNet::Packet *v26; // rax
  unsigned __int8 *v27; // rax
  int v28; // eax
  RakNet::Packet *v29; // rbp
  int v30; // eax
  unsigned __int8 *v31; // rax
  unsigned int v32; // eax
  signed int list_size; // eax
  int v34; // r14d
  int v35; // ebx
  int v36; // r15d
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *v37; // rbp
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // ecx
  __int64 v41; // rbx
  RakNet::PluginInterface2 *v42; // rdi
  int v43; // eax
  __int64 v44; // rsi
  char out[4]; // [rsp+Ch] [rbp-6Ch] BYREF
  RakNet::Packet *v47; // [rsp+10h] [rbp-68h] BYREF
  RakNet::SystemAddress *input; // [rsp+18h] [rbp-60h] BYREF
  DataStructures::Queue<RakNet::Packet *> *p_waitingPackets; // [rsp+20h] [rbp-58h]
  RakNet::SystemAddress v50; // [rsp+28h] [rbp-50h] BYREF

  RakNet::PacketizedTCP::PushNotificationsToQueues(this);
  if ( this->messageHandlerList.list_size )
  {
    v2 = 0;
    do
    {
      v3 = this->messageHandlerList.listArray[v2];
      (*((void (__fastcall **)(RakNet::PluginInterface2 *))v3->_vptr$PluginInterface2 + 4))(v3);
      ++v2;
    }
    while ( v2 < this->messageHandlerList.list_size );
  }
LABEL_4:
  while ( 1 )
  {
    head = this->waitingPackets.head;
    if ( head == this->waitingPackets.tail )
      break;
    v5 = head + 1;
    allocation_size = this->waitingPackets.allocation_size;
    if ( v5 == allocation_size )
      v5 = 0;
    this->waitingPackets.head = v5;
    if ( !v5 )
      v5 = allocation_size;
    v7 = this->waitingPackets.array[v5 - 1];
    if ( this->messageHandlerList.list_size )
    {
      v8 = 0;
      while ( 1 )
      {
        v9 = this->messageHandlerList.listArray[v8];
        v10 = (*((__int64 (__fastcall **)(RakNet::PluginInterface2 *, RakNet::Packet *))v9->_vptr$PluginInterface2 + 5))(
                v9,
                v7);
        if ( v10 == 2 )
          break;
        if ( !v10 )
        {
          RakNet::TCPInterface::DeallocatePacket(this, v7);
          goto LABEL_4;
        }
        if ( ++v8 >= (unsigned __int64)this->messageHandlerList.list_size )
          goto LABEL_14;
      }
    }
    else
    {
LABEL_14:
      if ( v7 )
      {
        v47 = v7;
        return v7;
      }
    }
  }
  v47 = 0;
  v11 = RakNet::TCPInterface::Receive(this);
  input = &v11->systemAddress;
  if ( !v11 )
    goto LABEL_65;
  v12 = v11;
  p_waitingPackets = &this->waitingPackets;
  while ( 2 )
  {
    list_size = this->connections.mapNodeList.orderedList.list_size;
    if ( !list_size )
    {
LABEL_63:
      RakNet::TCPInterface::DeallocatePacket(this, v12);
      goto LABEL_64;
    }
    v34 = list_size - 1;
    v35 = list_size / 2;
    v36 = 0;
    while ( 1 )
    {
      v37 = &this->connections.mapNodeList.orderedList.listArray[v35];
      if ( !RakNet::SystemAddress::operator<(&v12->systemAddress, &v37->mapNodeKey) )
        break;
      v34 = v35 - 1;
LABEL_61:
      v35 = v36 + (v34 - v36) / 2;
      if ( v34 < v36 )
      {
        v12 = (RakNet::Packet *)input;
        goto LABEL_63;
      }
    }
    if ( !RakNet::SystemAddress::operator==(&v12->systemAddress, &v37->mapNodeKey) )
    {
      v36 = v35 + 1;
      goto LABEL_61;
    }
    v13 = input;
    v14 = this->connections.mapNodeList.orderedList.list_size;
    if ( !v14 )
    {
      v17 = 0;
      if ( LOBYTE(input[2].address.addr6.sin6_family) )
        goto LABEL_33;
      goto LABEL_41;
    }
    v15 = v14 - 1;
    v16 = v14 / 2;
    v17 = 0;
    while ( 1 )
    {
      v18 = &this->connections.mapNodeList.orderedList.listArray[v16];
      if ( !RakNet::SystemAddress::operator<(v13, &v18->mapNodeKey) )
        break;
      v15 = v16 - 1;
LABEL_26:
      v16 = v17 + (int)(v15 - v17) / 2;
      if ( v15 < (int)v17 )
        goto LABEL_31;
    }
    if ( !RakNet::SystemAddress::operator==(v13, &v18->mapNodeKey) )
    {
      v17 = v16 + 1;
      goto LABEL_26;
    }
    v17 = v16;
LABEL_31:
    v12 = (RakNet::Packet *)input;
    if ( v17 == -1 )
      goto LABEL_63;
    if ( !LOBYTE(input[2].address.addr6.sin6_family) )
    {
LABEL_41:
      DataStructures::Queue<RakNet::Packet *>::Push(
        p_waitingPackets,
        (RakNet::Packet *const *)&input,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/PacketizedTCP.cpp",
        0x119u);
      goto LABEL_64;
    }
LABEL_33:
    RakNet::SystemAddress::SystemAddress(&v50);
    if ( v17 >= this->connections.mapNodeList.orderedList.list_size )
      goto LABEL_51;
    mapNodeData = this->connections.mapNodeList.orderedList.listArray[v17].mapNodeData;
    DataStructures::ByteQueue::WriteBytes(
      mapNodeData,
      *((const char **)&input[1].address.addr4 + 3),
      input[1].address.addr6.sin6_addr.__u6_addr32[2],
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/PacketizedTCP.cpp",
      0xC1u);
    RakNet::SystemAddress::operator=(&v50, input);
    DataStructures::ByteQueue::ReadBytes(mapNodeData, out, 4u, 1);
    if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
    {
      if ( !byte_29F4A4D )
        goto LABEL_36;
    }
    else
    {
      byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
      __cxa_guard_release(&byte_29F4A50);
      if ( !byte_29F4A4D )
LABEL_36:
        RakNet::BitStream::ReverseBytesInPlace((unsigned __int8 *)out, 4u);
    }
    BytesWritten = DataStructures::ByteQueue::GetBytesWritten(mapNodeData);
    if ( (unsigned __int64)*(unsigned int *)out + 4 <= BytesWritten )
    {
      while ( 1 )
      {
        DataStructures::ByteQueue::IncrementReadOffset(mapNodeData, 4u);
        v29 = (RakNet::Packet *)operator new(0x48u);
        RakNet::SystemAddress::SystemAddress(&v29->systemAddress);
        RakNet::RakNetGUID::RakNetGUID(&v29->guid);
        v47 = v29;
        v30 = *(_DWORD *)out;
        v29->length = *(_DWORD *)out;
        v29->bitSize = 8 * v30;
        v29->guid.g = qword_29F5CE0;
        v29->guid.systemIndex = dword_29F5CE8;
        RakNet::SystemAddress::operator=(&v29->systemAddress, &v50);
        v47->deleteData = 0;
        v31 = (unsigned __int8 *)rakMalloc_Ex(
                                   *(unsigned int *)out,
                                   "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/PacketizedTCP.cpp",
                                   0xD5u);
        v47->data = v31;
        if ( !v31 )
        {
          v44 = 216;
          goto LABEL_80;
        }
        DataStructures::ByteQueue::ReadBytes(mapNodeData, (char *)v31, *(unsigned int *)out, 0);
        DataStructures::Queue<RakNet::Packet *>::Push(
          p_waitingPackets,
          &v47,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/PacketizedTCP.cpp",
          0xDEu);
        if ( !DataStructures::ByteQueue::ReadBytes(mapNodeData, out, 4u, 1) )
          goto LABEL_51;
        if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
        {
          if ( !byte_29F4A4D )
LABEL_49:
            RakNet::BitStream::ReverseBytesInPlace((unsigned __int8 *)out, 4u);
        }
        else
        {
          byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
          __cxa_guard_release(&byte_29F4A50);
          if ( !byte_29F4A4D )
            goto LABEL_49;
        }
        v32 = DataStructures::ByteQueue::GetBytesWritten(mapNodeData);
        if ( (unsigned __int64)*(unsigned int *)out + 4 > v32 )
          goto LABEL_51;
      }
    }
    v21 = DataStructures::ByteQueue::GetBytesWritten(mapNodeData);
    v22 = v21 - input[1].address.addr6.sin6_addr.__u6_addr32[2];
    v23 = DataStructures::ByteQueue::GetBytesWritten(mapNodeData) >> 16;
    if ( v23 == HIWORD(v22) )
      goto LABEL_51;
    v24 = (RakNet::Packet *)operator new(0x48u);
    RakNet::SystemAddress::SystemAddress(&v24->systemAddress);
    RakNet::RakNetGUID::RakNetGUID(&v24->guid);
    v47 = v24;
    v24->length = 65549;
    v25 = input;
    v24->bitSize = 8 * input[1].address.addr6.sin6_addr.__u6_addr32[2];
    v24->guid.g = qword_29F5CE0;
    v24->guid.systemIndex = dword_29F5CE8;
    RakNet::SystemAddress::operator=(&v24->systemAddress, v25);
    v26 = v47;
    v47->deleteData = 0;
    v27 = (unsigned __int8 *)rakMalloc_Ex(
                               v26->length,
                               "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/PacketizedTCP.cpp",
                               0xFCu);
    v47->data = v27;
    if ( v27 )
    {
      *v27 = 30;
      v28 = *(unsigned __int16 *)&out[2];
      *(_DWORD *)(v47->data + 1) = v23;
      *(_DWORD *)(v47->data + 5) = v28;
      *(_DWORD *)(v47->data + 9) = 0x10000;
      DataStructures::ByteQueue::IncrementReadOffset(mapNodeData, 4u);
      DataStructures::ByteQueue::ReadBytes(mapNodeData, (char *)v47->data + 13, 0x10000u, 1);
      DataStructures::ByteQueue::DecrementReadOffset(mapNodeData, 4u);
      DataStructures::Queue<RakNet::Packet *>::Push(
        p_waitingPackets,
        &v47,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/PacketizedTCP.cpp",
        0x10Fu);
LABEL_51:
      RakNet::TCPInterface::DeallocatePacket(this, (RakNet::Packet *)input);
      input = 0;
LABEL_64:
      v12 = RakNet::TCPInterface::Receive(this);
      input = &v12->systemAddress;
      if ( !v12 )
      {
LABEL_65:
        while ( 1 )
        {
          v38 = this->waitingPackets.head;
          v7 = 0;
          if ( v38 == this->waitingPackets.tail )
            return v7;
          v39 = v38 + 1;
          v40 = this->waitingPackets.allocation_size;
          if ( v39 == v40 )
            v39 = 0;
          this->waitingPackets.head = v39;
          if ( !v39 )
            v39 = v40;
          v7 = this->waitingPackets.array[v39 - 1];
          if ( this->messageHandlerList.list_size )
          {
            v41 = 0;
            while ( 1 )
            {
              v42 = this->messageHandlerList.listArray[v41];
              v43 = (*((__int64 (__fastcall **)(RakNet::PluginInterface2 *, RakNet::Packet *))v42->_vptr$PluginInterface2
                     + 5))(
                      v42,
                      v7);
              if ( v43 == 2 )
                break;
              if ( !v43 )
              {
                RakNet::TCPInterface::DeallocatePacket(this, v7);
                goto LABEL_65;
              }
              if ( ++v41 >= (unsigned __int64)this->messageHandlerList.list_size )
                goto LABEL_75;
            }
          }
          else
          {
LABEL_75:
            if ( v7 )
              return v7;
          }
        }
      }
      continue;
    }
    break;
  }
  v44 = 255;
LABEL_80:
  notifyOutOfMemory(
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/PacketizedTCP.cpp",
    v44);
  if ( v47 )
    operator delete(v47);
  return 0;
}


// Address: 0xe99280 | Name: _ZN6RakNet13PacketizedTCP20ReturnOutgoingPacketEv
RakNet::Packet *__fastcall RakNet::PacketizedTCP::ReturnOutgoingPacket(RakNet::PacketizedTCP *this)
{
  unsigned int head; // eax
  unsigned int v3; // eax
  unsigned int allocation_size; // ecx
  RakNet::Packet *v5; // r14
  __int64 v6; // rbx
  RakNet::PluginInterface2 *v7; // rdi
  int v8; // eax

LABEL_1:
  while ( 1 )
  {
    head = this->waitingPackets.head;
    if ( head == this->waitingPackets.tail )
      return 0;
    v3 = head + 1;
    allocation_size = this->waitingPackets.allocation_size;
    if ( v3 == allocation_size )
      v3 = 0;
    this->waitingPackets.head = v3;
    if ( !v3 )
      v3 = allocation_size;
    v5 = this->waitingPackets.array[v3 - 1];
    if ( this->messageHandlerList.list_size )
    {
      v6 = 0;
      while ( 1 )
      {
        v7 = this->messageHandlerList.listArray[v6];
        v8 = (*((__int64 (__fastcall **)(RakNet::PluginInterface2 *, RakNet::Packet *))v7->_vptr$PluginInterface2 + 5))(
               v7,
               v5);
        if ( v8 == 2 )
          break;
        if ( !v8 )
        {
          RakNet::TCPInterface::DeallocatePacket(this, v5);
          goto LABEL_1;
        }
        if ( ++v6 >= (unsigned __int64)this->messageHandlerList.list_size )
          goto LABEL_11;
      }
    }
    else
    {
LABEL_11:
      if ( v5 )
        return v5;
    }
  }
}


// Address: 0xe99360 | Name: _ZN6RakNet13PacketizedTCP12AttachPluginEPNS_16PluginInterface2E
void __fastcall RakNet::PacketizedTCP::AttachPlugin(RakNet::PacketizedTCP *this, RakNet::PluginInterface2 *plugin)
{
  __int64 list_size; // rbx
  int v5; // ecx
  signed int v6; // eax
  __int64 v7; // rax
  unsigned __int64 v8; // kr00_8
  size_t v9; // rdi
  RakNet::PluginInterface2 **listArray; // r15
  RakNet::PluginInterface2 **v11; // rdi
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int128 v28; // xmm1

  list_size = this->messageHandlerList.list_size;
  if ( !this->messageHandlerList.list_size )
  {
LABEL_5:
    if ( (_DWORD)list_size != this->messageHandlerList.allocation_size )
    {
      listArray = this->messageHandlerList.listArray;
LABEL_39:
      listArray[(unsigned int)list_size] = plugin;
      this->messageHandlerList.list_size = list_size + 1;
      RakNet::PluginInterface2::SetPacketizedTCP(plugin, this);
      (*((void (__fastcall **)(RakNet::PluginInterface2 *))plugin->_vptr$PluginInterface2 + 2))(plugin);
      return;
    }
    v6 = 16;
    if ( (_DWORD)list_size )
      v6 = 2 * list_size;
    this->messageHandlerList.allocation_size = v6;
    if ( v6 )
    {
      v8 = v6;
      v7 = 8LL * v6;
      v9 = -1;
      if ( is_mul_ok(8u, v8) )
        v9 = v7;
      listArray = (RakNet::PluginInterface2 **)operator new[](v9);
    }
    else
    {
      listArray = 0;
    }
    v11 = this->messageHandlerList.listArray;
    if ( !v11 )
    {
LABEL_38:
      this->messageHandlerList.listArray = listArray;
      goto LABEL_39;
    }
    if ( !(_DWORD)list_size )
      goto LABEL_37;
    if ( (unsigned int)list_size <= 3 || listArray < &v11[list_size] && v11 < &listArray[list_size] )
    {
      v12 = 0;
LABEL_21:
      v13 = list_size + ~v12;
      if ( (((_BYTE)list_size - (_BYTE)v12) & 7) != 0 )
      {
        v14 = -(__int64)(((_BYTE)list_size - (_BYTE)v12) & 7);
        do
        {
          listArray[v12] = v11[v12];
          ++v12;
          ++v14;
        }
        while ( v14 );
      }
      if ( v13 >= 7 )
      {
        v15 = list_size - v12;
        v16 = (__int64)&listArray[v12 + 7];
        v17 = (__int64)&v11[v12 + 7];
        v18 = 0;
        do
        {
          *(_QWORD *)(v16 + 8 * v18 - 56) = *(_QWORD *)(v17 + 8 * v18 - 56);
          *(_QWORD *)(v16 + 8 * v18 - 48) = *(_QWORD *)(v17 + 8 * v18 - 48);
          *(_QWORD *)(v16 + 8 * v18 - 40) = *(_QWORD *)(v17 + 8 * v18 - 40);
          *(_QWORD *)(v16 + 8 * v18 - 32) = *(_QWORD *)(v17 + 8 * v18 - 32);
          *(_QWORD *)(v16 + 8 * v18 - 24) = *(_QWORD *)(v17 + 8 * v18 - 24);
          *(_QWORD *)(v16 + 8 * v18 - 16) = *(_QWORD *)(v17 + 8 * v18 - 16);
          *(_QWORD *)(v16 + 8 * v18 - 8) = *(_QWORD *)(v17 + 8 * v18 - 8);
          *(_QWORD *)(v16 + 8 * v18) = *(_QWORD *)(v17 + 8 * v18);
          v18 += 8;
        }
        while ( v15 != v18 );
      }
      goto LABEL_37;
    }
    v12 = (unsigned int)list_size & 0xFFFFFFFC;
    v19 = ((unsigned __int8)((unsigned __int64)(v12 - 4) >> 2) + 1) & 3;
    if ( (unsigned __int64)(v12 - 4) >= 0xC )
    {
      v21 = v19 - (((unsigned __int64)(v12 - 4) >> 2) + 1);
      v20 = 0;
      do
      {
        v22 = *(_OWORD *)&v11[v20 + 2];
        *(_OWORD *)&listArray[v20] = *(_OWORD *)&v11[v20];
        *(_OWORD *)&listArray[v20 + 2] = v22;
        v23 = *(_OWORD *)&v11[v20 + 6];
        *(_OWORD *)&listArray[v20 + 4] = *(_OWORD *)&v11[v20 + 4];
        *(_OWORD *)&listArray[v20 + 6] = v23;
        v24 = *(_OWORD *)&v11[v20 + 10];
        *(_OWORD *)&listArray[v20 + 8] = *(_OWORD *)&v11[v20 + 8];
        *(_OWORD *)&listArray[v20 + 10] = v24;
        v25 = *(_OWORD *)&v11[v20 + 14];
        *(_OWORD *)&listArray[v20 + 12] = *(_OWORD *)&v11[v20 + 12];
        *(_OWORD *)&listArray[v20 + 14] = v25;
        v20 += 16;
        v21 += 4;
      }
      while ( v21 );
      if ( (((unsigned __int8)((unsigned __int64)(v12 - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_36:
        if ( v12 != list_size )
          goto LABEL_21;
LABEL_37:
        operator delete[](v11);
        LODWORD(list_size) = this->messageHandlerList.list_size;
        goto LABEL_38;
      }
    }
    else
    {
      v20 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v12 - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_36;
    }
    v26 = 8 * v20 + 16;
    v27 = -v19;
    do
    {
      v28 = *(_OWORD *)((char *)v11 + v26);
      *(_OWORD *)((char *)listArray + v26 - 16) = *(_OWORD *)((char *)v11 + v26 - 16);
      *(_OWORD *)((char *)listArray + v26) = v28;
      v26 += 32;
      ++v27;
    }
    while ( v27 );
    goto LABEL_36;
  }
  v5 = 0;
  while ( this->messageHandlerList.listArray[v5] != plugin )
  {
    if ( ++v5 >= (unsigned int)list_size )
      goto LABEL_5;
  }
}


// Address: 0xe99610 | Name: _ZN6RakNet13PacketizedTCP12DetachPluginEPNS_16PluginInterface2E
void __fastcall RakNet::PacketizedTCP::DetachPlugin(RakNet::PacketizedTCP *this, RakNet::PluginInterface2 *plugin)
{
  unsigned int list_size; // eax
  __int64 v3; // rbx
  __int64 v4; // rax

  if ( plugin )
  {
    list_size = this->messageHandlerList.list_size;
    if ( list_size )
    {
      v3 = 0;
      while ( this->messageHandlerList.listArray[(unsigned int)v3] != plugin )
      {
        if ( (unsigned int)++v3 >= list_size )
          return;
      }
      (*((void (__fastcall **)(RakNet::PluginInterface2 *))plugin->_vptr$PluginInterface2 + 3))(plugin);
      v4 = this->messageHandlerList.list_size - 1;
      this->messageHandlerList.listArray[v3] = this->messageHandlerList.listArray[v4];
      this->messageHandlerList.list_size = v4;
      RakNet::PluginInterface2::SetPacketizedTCP(plugin, 0);
    }
  }
}


// Address: 0xe99690 | Name: _ZN6RakNet13PacketizedTCP15CloseConnectionENS_13SystemAddressE
void __fastcall RakNet::PacketizedTCP::CloseConnection(
        RakNet::PacketizedTCP *this,
        RakNet::SystemAddress systemAddress)
{
  unsigned __int64 v3; // rbx
  RakNet::PluginInterface2 *v4; // rdi

  RakNet::PacketizedTCP::RemoveFromConnectionList(this, &systemAddress);
  if ( this->messageHandlerList.list_size )
  {
    v3 = 0;
    do
    {
      v4 = this->messageHandlerList.listArray[v3];
      (*((void (__fastcall **)(RakNet::PluginInterface2 *, RakNet::SystemAddress *, __int64, _QWORD, _QWORD))v4->_vptr$PluginInterface2
       + 8))(
        v4,
        &systemAddress,
        qword_29F5CE0,
        (unsigned int)dword_29F5CE8,
        0);
      ++v3;
    }
    while ( v3 < this->messageHandlerList.list_size );
  }
  RakNet::TCPInterface::CloseConnection(this, systemAddress);
}


// Address: 0xe99720 | Name: _ZN6RakNet13PacketizedTCP29HasCompletedConnectionAttemptEv
RakNet::SystemAddress *__fastcall RakNet::PacketizedTCP::HasCompletedConnectionAttempt(
        RakNet::SystemAddress *__return_ptr retstr,
        RakNet::PacketizedTCP *this)
{
  unsigned int head; // eax
  __int128 v3; // xmm0
  unsigned int v4; // eax
  unsigned int allocation_size; // ecx
  unsigned int v6; // edx
  RakNet::SystemAddress *array; // rax
  __int64 v8; // rdx
  __int128 v9; // xmm1
  __int64 v10; // rcx

  RakNet::PacketizedTCP::PushNotificationsToQueues(this);
  head = this->_completedConnectionAttempts.head;
  if ( head == this->_completedConnectionAttempts.tail )
  {
    *((_OWORD *)&retstr->address.addr4 + 1) = *((_OWORD *)&stru_29F5CC0.address.addr4 + 1);
    v3 = *(_OWORD *)&stru_29F5CC0.address.addr6.sin6_family;
  }
  else
  {
    v4 = head + 1;
    allocation_size = this->_completedConnectionAttempts.allocation_size;
    v6 = 0;
    if ( v4 != allocation_size )
      v6 = v4;
    this->_completedConnectionAttempts.head = v6;
    array = this->_completedConnectionAttempts.array;
    if ( v6 )
    {
      v8 = v6 - 1;
      v3 = *(_OWORD *)&array[v8].address.addr6.sin6_family;
      v9 = *((_OWORD *)&array[v8].address.addr4 + 1);
    }
    else
    {
      v10 = allocation_size - 1;
      v3 = *(_OWORD *)&array[v10].address.addr6.sin6_family;
      v9 = *((_OWORD *)&array[v10].address.addr4 + 1);
    }
    *((_OWORD *)&retstr->address.addr4 + 1) = v9;
  }
  *(_OWORD *)&retstr->address.addr6.sin6_family = v3;
  return retstr;
}


// Address: 0xe997b0 | Name: _ZN6RakNet13PacketizedTCP26HasFailedConnectionAttemptEv
RakNet::SystemAddress *__fastcall RakNet::PacketizedTCP::HasFailedConnectionAttempt(
        RakNet::SystemAddress *__return_ptr retstr,
        RakNet::PacketizedTCP *this)
{
  unsigned int head; // eax
  __int128 v3; // xmm0
  unsigned int v4; // eax
  unsigned int allocation_size; // ecx
  unsigned int v6; // edx
  RakNet::SystemAddress *array; // rax
  __int64 v8; // rdx
  __int128 v9; // xmm1
  __int64 v10; // rcx

  RakNet::PacketizedTCP::PushNotificationsToQueues(this);
  head = this->_failedConnectionAttempts.head;
  if ( head == this->_failedConnectionAttempts.tail )
  {
    *((_OWORD *)&retstr->address.addr4 + 1) = *((_OWORD *)&stru_29F5CC0.address.addr4 + 1);
    v3 = *(_OWORD *)&stru_29F5CC0.address.addr6.sin6_family;
  }
  else
  {
    v4 = head + 1;
    allocation_size = this->_failedConnectionAttempts.allocation_size;
    v6 = 0;
    if ( v4 != allocation_size )
      v6 = v4;
    this->_failedConnectionAttempts.head = v6;
    array = this->_failedConnectionAttempts.array;
    if ( v6 )
    {
      v8 = v6 - 1;
      v3 = *(_OWORD *)&array[v8].address.addr6.sin6_family;
      v9 = *((_OWORD *)&array[v8].address.addr4 + 1);
    }
    else
    {
      v10 = allocation_size - 1;
      v3 = *(_OWORD *)&array[v10].address.addr6.sin6_family;
      v9 = *((_OWORD *)&array[v10].address.addr4 + 1);
    }
    *((_OWORD *)&retstr->address.addr4 + 1) = v9;
  }
  *(_OWORD *)&retstr->address.addr6.sin6_family = v3;
  return retstr;
}


// Address: 0xe99840 | Name: _ZN6RakNet13PacketizedTCP24HasNewIncomingConnectionEv
RakNet::SystemAddress *__fastcall RakNet::PacketizedTCP::HasNewIncomingConnection(
        RakNet::SystemAddress *__return_ptr retstr,
        RakNet::PacketizedTCP *this)
{
  unsigned int head; // eax
  __int128 v3; // xmm0
  unsigned int v4; // eax
  unsigned int allocation_size; // ecx
  unsigned int v6; // edx
  RakNet::SystemAddress *array; // rax
  __int64 v8; // rdx
  __int128 v9; // xmm1
  __int64 v10; // rcx

  RakNet::PacketizedTCP::PushNotificationsToQueues(this);
  head = this->_newIncomingConnections.head;
  if ( head == this->_newIncomingConnections.tail )
  {
    *((_OWORD *)&retstr->address.addr4 + 1) = *((_OWORD *)&stru_29F5CC0.address.addr4 + 1);
    v3 = *(_OWORD *)&stru_29F5CC0.address.addr6.sin6_family;
  }
  else
  {
    v4 = head + 1;
    allocation_size = this->_newIncomingConnections.allocation_size;
    v6 = 0;
    if ( v4 != allocation_size )
      v6 = v4;
    this->_newIncomingConnections.head = v6;
    array = this->_newIncomingConnections.array;
    if ( v6 )
    {
      v8 = v6 - 1;
      v3 = *(_OWORD *)&array[v8].address.addr6.sin6_family;
      v9 = *((_OWORD *)&array[v8].address.addr4 + 1);
    }
    else
    {
      v10 = allocation_size - 1;
      v3 = *(_OWORD *)&array[v10].address.addr6.sin6_family;
      v9 = *((_OWORD *)&array[v10].address.addr4 + 1);
    }
    *((_OWORD *)&retstr->address.addr4 + 1) = v9;
  }
  *(_OWORD *)&retstr->address.addr6.sin6_family = v3;
  return retstr;
}


// Address: 0xe998d0 | Name: _ZN6RakNet13PacketizedTCP17HasLostConnectionEv
RakNet::SystemAddress *__fastcall RakNet::PacketizedTCP::HasLostConnection(
        RakNet::SystemAddress *__return_ptr retstr,
        RakNet::PacketizedTCP *this)
{
  unsigned int head; // eax
  __int128 v3; // xmm0
  unsigned int v4; // eax
  unsigned int allocation_size; // ecx
  unsigned int v6; // edx
  RakNet::SystemAddress *array; // rax
  __int64 v8; // rdx
  __int128 v9; // xmm1
  __int64 v10; // rcx

  RakNet::PacketizedTCP::PushNotificationsToQueues(this);
  head = this->_lostConnections.head;
  if ( head == this->_lostConnections.tail )
  {
    *((_OWORD *)&retstr->address.addr4 + 1) = *((_OWORD *)&stru_29F5CC0.address.addr4 + 1);
    v3 = *(_OWORD *)&stru_29F5CC0.address.addr6.sin6_family;
  }
  else
  {
    v4 = head + 1;
    allocation_size = this->_lostConnections.allocation_size;
    v6 = 0;
    if ( v4 != allocation_size )
      v6 = v4;
    this->_lostConnections.head = v6;
    array = this->_lostConnections.array;
    if ( v6 )
    {
      v8 = v6 - 1;
      v3 = *(_OWORD *)&array[v8].address.addr6.sin6_family;
      v9 = *((_OWORD *)&array[v8].address.addr4 + 1);
    }
    else
    {
      v10 = allocation_size - 1;
      v3 = *(_OWORD *)&array[v10].address.addr6.sin6_family;
      v9 = *((_OWORD *)&array[v10].address.addr4 + 1);
    }
    *((_OWORD *)&retstr->address.addr4 + 1) = v9;
  }
  *(_OWORD *)&retstr->address.addr6.sin6_family = v3;
  return retstr;
}


// Address: 0xe99f40 | Name: _GLOBAL__sub_I_PacketizedTCP.cpp
void __cdecl GLOBAL__sub_I_PacketizedTCP_cpp()
{
  qword_29F5C90 = (__int64)boost::system::generic_category();
  qword_29F5C98 = (__int64)boost::system::generic_category();
  qword_29F5CA0 = (__int64)boost::system::system_category();
  qword_29F5CA8 = 0x400000004LL;
  dword_29F5CB0 = 4;
  qword_29F5CB4 = 0x600000006LL;
  dword_29F5CBC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29F5CC0);
  qword_29F5CE0 = -1;
  LOWORD(dword_29F5CE8) = -1;
}


