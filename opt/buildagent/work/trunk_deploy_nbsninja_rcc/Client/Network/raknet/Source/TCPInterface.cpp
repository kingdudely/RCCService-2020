// Address: 0xeab330 | Name: _ZN6RakNet12TCPInterface11GetInstanceEv
RakNet::TCPInterface *__cdecl RakNet::TCPInterface::GetInstance()
{
  RakNet::TCPInterface *v0; // rbx

  v0 = (RakNet::TCPInterface *)operator new(0x3B8u);
  RakNet::TCPInterface::TCPInterface(v0);
  return v0;
}


// Address: 0xeab380 | Name: _ZN6RakNet12TCPInterfaceC2Ev
void __fastcall RakNet::TCPInterface::TCPInterface(RakNet::TCPInterface *this)
{
  this->_vptr$TCPInterface = (int (**)(void))off_287F3D8;
  *(_OWORD *)&this->headPush.array = 0;
  this->headPush.allocation_size = 0;
  *(_OWORD *)&this->tailPush.array = 0;
  this->tailPush.allocation_size = 0;
  DataStructures::ThreadsafeAllocatingQueue<RakNet::Packet>::ThreadsafeAllocatingQueue(&this->incomingMessages);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::ThreadsafeAllocatingQueue(&this->newIncomingConnections);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::ThreadsafeAllocatingQueue(&this->lostConnections);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::ThreadsafeAllocatingQueue(&this->requestedCloseConnections);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RemoteClient *>::ThreadsafeAllocatingQueue(&this->newRemoteClients);
  RakNet::SimpleMutex::SimpleMutex(&this->completedConnectionAttemptMutex);
  RakNet::SimpleMutex::SimpleMutex(&this->failedConnectionAttemptMutex);
  *(_OWORD *)&this->completedConnectionAttempts.array = 0;
  this->completedConnectionAttempts.allocation_size = 0;
  *(_OWORD *)&this->failedConnectionAttempts.array = 0;
  this->failedConnectionAttempts.allocation_size = 0;
  this->blockingSocketList = 0;
  RakNet::SimpleMutex::SimpleMutex(&this->blockingSocketListMutex);
  *(_WORD *)&this->isStarted = 0;
  this->listenSocket = -1;
  this->remoteClients = 0;
  this->remoteClientsLength = 0;
  RakNet::StringCompressor::AddReference();
  RakNet::StringTable::AddReference();
}


// Address: 0xeab5d0 | Name: _ZN6RakNet12TCPInterfaceD2Ev
void __fastcall RakNet::TCPInterface::~TCPInterface(RakNet::TCPInterface *this)
{
  RakNet::RemoteClient *remoteClients; // rax
  void *v3; // r14
  __pthread_internal_list *next; // rcx
  __int64 p_outgoingData; // rbx
  __int64 v6; // r12
  int *listArray; // rdi
  RakNet::SystemAddress *array; // rdi
  RakNet::SystemAddress *v9; // rdi
  RakNet::Packet **v10; // rdi
  RakNet::Packet **v11; // rdi

  this->_vptr$TCPInterface = (int (**)(void))off_287F3D8;
  RakNet::TCPInterface::Stop(this);
  remoteClients = this->remoteClients;
  if ( remoteClients )
  {
    v3 = &remoteClients[-1].isActiveMutex.hMutex.__align + 4;
    next = remoteClients[-1].isActiveMutex.hMutex.__data.__list.__next;
    if ( next )
    {
      p_outgoingData = (__int64)&remoteClients[(_QWORD)next - 1].outgoingData;
      v6 = -152LL * (_QWORD)next;
      do
      {
        RakNet::SimpleMutex::~SimpleMutex((RakNet::SimpleMutex *)(p_outgoingData + 72));
        RakNet::SimpleMutex::~SimpleMutex((RakNet::SimpleMutex *)(p_outgoingData + 32));
        DataStructures::ByteQueue::~ByteQueue((DataStructures::ByteQueue *)p_outgoingData);
        p_outgoingData -= 152;
        v6 += 152;
      }
      while ( v6 );
    }
    operator delete[](v3);
  }
  RakNet::StringCompressor::RemoveReference();
  RakNet::StringTable::RemoveReference();
  RakNet::SimpleMutex::~SimpleMutex(&this->blockingSocketListMutex);
  if ( this->blockingSocketList.allocation_size )
  {
    listArray = this->blockingSocketList.listArray;
    if ( listArray )
      operator delete[](listArray);
  }
  if ( this->failedConnectionAttempts.allocation_size )
  {
    array = this->failedConnectionAttempts.array;
    if ( array )
      operator delete[](array);
  }
  if ( this->completedConnectionAttempts.allocation_size )
  {
    v9 = this->completedConnectionAttempts.array;
    if ( v9 )
      operator delete[](v9);
  }
  RakNet::SimpleMutex::~SimpleMutex(&this->failedConnectionAttemptMutex);
  RakNet::SimpleMutex::~SimpleMutex(&this->completedConnectionAttemptMutex);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RemoteClient *>::~ThreadsafeAllocatingQueue(&this->newRemoteClients);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::~ThreadsafeAllocatingQueue(&this->requestedCloseConnections);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::~ThreadsafeAllocatingQueue(&this->lostConnections);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::~ThreadsafeAllocatingQueue(&this->newIncomingConnections);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::Packet>::~ThreadsafeAllocatingQueue(&this->incomingMessages);
  if ( this->tailPush.allocation_size )
  {
    v10 = this->tailPush.array;
    if ( v10 )
      operator delete[](v10);
  }
  if ( this->headPush.allocation_size )
  {
    v11 = this->headPush.array;
    if ( v11 )
      operator delete[](v11);
  }
}


// Address: 0xeab7f0 | Name: _ZN6RakNet12TCPInterface4StopEv
void __fastcall RakNet::TCPInterface::Stop(RakNet::TCPInterface *this)
{
  RakNet::SOCKET listenSocket; // edi
  unsigned __int64 v3; // rbp
  __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  RakNet::RemoteClient *remoteClients; // rax
  void *v7; // r14
  __pthread_internal_list *next; // rcx
  __int64 p_outgoingData; // rbx
  __int64 v10; // rbp
  unsigned int allocation_size; // eax
  RakNet::SystemAddress *array; // rdi
  unsigned int v13; // ecx
  RakNet::SystemAddress *v14; // rdi
  RakNet::SystemAddress *v15; // rdi
  unsigned int v16; // ebp
  unsigned int head; // eax
  unsigned int tail; // edx
  bool v19; // cf
  unsigned int v20; // edx
  unsigned int v21; // edx
  RakNet::Packet *v22; // rbx
  unsigned __int8 *data; // rdi
  unsigned int v24; // eax
  RakNet::Packet **v25; // rdi
  unsigned int i; // ebp
  unsigned int v27; // eax
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  RakNet::Packet *v31; // rbx
  unsigned __int8 *v32; // rdi
  unsigned int v33; // eax
  RakNet::Packet **v34; // rdi
  DataStructures::ThreadsafeAllocatingQueue<RakNet::Packet> *p_incomingMessages; // [rsp+0h] [rbp-38h]

  if ( !this->isStarted )
    return;
  this->isStarted = 0;
  listenSocket = this->listenSocket;
  if ( listenSocket != -1 )
  {
    shutdown(listenSocket, 2);
    close(this->listenSocket);
    this->listenSocket = -1;
  }
  RakNet::SimpleMutex::Lock(&this->blockingSocketListMutex);
  if ( this->blockingSocketList.list_size )
  {
    v3 = 0;
    do
      close(this->blockingSocketList.listArray[v3++]);
    while ( v3 < this->blockingSocketList.list_size );
  }
  RakNet::SimpleMutex::Unlock(&this->blockingSocketListMutex);
  while ( this->threadRunning )
    RakSleep(0xFu);
  RakSleep(0x64u);
  if ( this->remoteClientsLength )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      close(this->remoteClients[v4].socket);
      ++v5;
      ++v4;
    }
    while ( v5 < (unsigned int)this->remoteClientsLength );
  }
  this->remoteClientsLength = 0;
  remoteClients = this->remoteClients;
  if ( remoteClients )
  {
    v7 = &remoteClients[-1].isActiveMutex.hMutex.__align + 4;
    next = remoteClients[-1].isActiveMutex.hMutex.__data.__list.__next;
    if ( next )
    {
      p_outgoingData = (__int64)&remoteClients[(_QWORD)next - 1].outgoingData;
      v10 = -152LL * (_QWORD)next;
      do
      {
        RakNet::SimpleMutex::~SimpleMutex((RakNet::SimpleMutex *)(p_outgoingData + 72));
        RakNet::SimpleMutex::~SimpleMutex((RakNet::SimpleMutex *)(p_outgoingData + 32));
        DataStructures::ByteQueue::~ByteQueue((DataStructures::ByteQueue *)p_outgoingData);
        p_outgoingData -= 152;
        v10 += 152;
      }
      while ( v10 );
    }
    operator delete[](v7);
  }
  this->remoteClients = 0;
  p_incomingMessages = &this->incomingMessages;
  DataStructures::ThreadsafeAllocatingQueue<RakNet::Packet>::Clear(
    &this->incomingMessages,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
    0xFEu);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Clear(
    &this->newIncomingConnections,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
    0xFFu);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RemoteClient *>::Clear(
    &this->newRemoteClients,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
    0x100u);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Clear(
    &this->lostConnections,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
    0x101u);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Clear(
    &this->requestedCloseConnections,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
    0x102u);
  allocation_size = this->failedConnectionAttempts.allocation_size;
  if ( allocation_size )
  {
    if ( allocation_size >= 0x21 )
    {
      array = this->failedConnectionAttempts.array;
      if ( array )
        operator delete[](array);
      this->failedConnectionAttempts.allocation_size = 0;
      allocation_size = 0;
    }
    *(_QWORD *)&this->failedConnectionAttempts.head = 0;
  }
  else
  {
    allocation_size = 0;
  }
  v13 = this->completedConnectionAttempts.allocation_size;
  if ( v13 )
  {
    if ( v13 >= 0x21 )
    {
      v14 = this->completedConnectionAttempts.array;
      if ( v14 )
      {
        operator delete[](v14);
        allocation_size = this->failedConnectionAttempts.allocation_size;
      }
      this->completedConnectionAttempts.allocation_size = 0;
    }
    *(_QWORD *)&this->completedConnectionAttempts.head = 0;
  }
  if ( allocation_size )
  {
    if ( allocation_size >= 0x21 )
    {
      v15 = this->failedConnectionAttempts.array;
      if ( v15 )
        operator delete[](v15);
      this->failedConnectionAttempts.allocation_size = 0;
    }
    *(_QWORD *)&this->failedConnectionAttempts.head = 0;
  }
  v16 = 0;
  while ( 1 )
  {
    head = this->headPush.head;
    tail = this->headPush.tail;
    v19 = tail < head;
    v20 = tail - head;
    if ( v19 )
      v20 = this->headPush.allocation_size + this->headPush.tail - head;
    if ( v16 >= v20 )
      break;
    v21 = this->headPush.allocation_size;
    if ( head + v16 < v21 )
      v21 = 0;
    v22 = (RakNet::Packet *)*((_QWORD *)&this->headPush.array[v16] + head - v21);
    if ( v22 )
    {
      data = v22->data;
      if ( !v22->deleteData )
      {
        rakFree_Ex(
          data,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
          0x1F6u);
        operator delete(v22);
        goto LABEL_37;
      }
      rakFree_Ex(
        data,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
        0x1F0u);
      RakNet::SimpleMutex::Lock(&this->incomingMessages.memoryPoolMutex);
      DataStructures::MemoryPool<RakNet::Packet>::Release(
        &p_incomingMessages->memoryPool,
        v22,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
        0x1F1u);
      RakNet::SimpleMutex::Unlock(&this->incomingMessages.memoryPoolMutex);
      ++v16;
    }
    else
    {
LABEL_37:
      ++v16;
    }
  }
  v24 = this->headPush.allocation_size;
  if ( v24 )
  {
    if ( v24 >= 0x21 )
    {
      v25 = this->headPush.array;
      if ( v25 )
        operator delete[](v25);
      this->headPush.allocation_size = 0;
    }
    *(_QWORD *)&this->headPush.head = 0;
  }
  for ( i = 0; ; ++i )
  {
LABEL_55:
    v27 = this->tailPush.head;
    v28 = this->tailPush.tail;
    v19 = v28 < v27;
    v29 = v28 - v27;
    if ( v19 )
      v29 = this->tailPush.allocation_size + this->tailPush.tail - v27;
    if ( i >= v29 )
      break;
    v30 = this->tailPush.allocation_size;
    if ( v27 + i < v30 )
      v30 = 0;
    v31 = (RakNet::Packet *)*((_QWORD *)&this->tailPush.array[i] + v27 - v30);
    if ( !v31 )
      goto LABEL_54;
    v32 = v31->data;
    if ( !v31->deleteData )
    {
      rakFree_Ex(
        v32,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
        0x1F6u);
      operator delete(v31);
LABEL_54:
      ++i;
      goto LABEL_55;
    }
    rakFree_Ex(
      v32,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
      0x1F0u);
    RakNet::SimpleMutex::Lock(&this->incomingMessages.memoryPoolMutex);
    DataStructures::MemoryPool<RakNet::Packet>::Release(
      &p_incomingMessages->memoryPool,
      v31,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
      0x1F1u);
    RakNet::SimpleMutex::Unlock(&this->incomingMessages.memoryPoolMutex);
  }
  v33 = this->tailPush.allocation_size;
  if ( v33 )
  {
    if ( v33 >= 0x21 )
    {
      v34 = this->tailPush.array;
      if ( v34 )
        operator delete[](v34);
      this->tailPush.allocation_size = 0;
    }
    *(_QWORD *)&this->tailPush.head = 0;
  }
}


// Address: 0xeabc50 | Name: _ZN6RakNet12TCPInterfaceD0Ev
void __fastcall RakNet::TCPInterface::~TCPInterface(RakNet::TCPInterface *this)
{
  RakNet::TCPInterface::~TCPInterface(this);
  operator delete(this);
}


// Address: 0xeabc70 | Name: _ZN6RakNet12TCPInterface5StartEtttit
bool __fastcall RakNet::TCPInterface::Start(
        RakNet::TCPInterface *this,
        unsigned __int16 port,
        unsigned __int16 maxIncomingConnections,
        unsigned __int16 maxConnections,
        int _threadPriority,
        unsigned __int16 socketFamily)
{
  int v9; // eax
  unsigned __int16 v10; // ax
  struct addrinfo *v11; // r12
  struct addrinfo *v12; // rbp
  RakNet::SOCKET v13; // eax
  RakNet::SOCKET listenSocket; // edi
  int v15; // esi
  bool v16; // bp
  RakNet::SOCKET v17; // eax
  struct addrinfo *pai; // [rsp+8h] [rbp-90h] BYREF
  char result[32]; // [rsp+10h] [rbp-88h] BYREF
  struct addrinfo req; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp-30h]

  v22 = __readfsqword(0x28u);
  if ( this->isStarted )
    return 0;
  v9 = 1000;
  if ( _threadPriority != -99999 )
    v9 = _threadPriority;
  this->threadPriority = v9;
  this->isStarted = 1;
  if ( !maxConnections )
    maxConnections = maxIncomingConnections;
  v10 = 1;
  if ( maxConnections )
    v10 = maxConnections;
  this->remoteClientsLength = v10;
  this->remoteClients = RakNet::OP_NEW_ARRAY<RakNet::RemoteClient>(
                          v10,
                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
                          0x74u);
  if ( stru_29F8238.value )
  {
    this->listenSocket = -1;
    if ( maxIncomingConnections )
    {
      memset(&req.ai_protocol, 0, 36);
      req.ai_family = socketFamily;
      req.ai_socktype = 1;
      req.ai_flags = 40;
      pai = 0;
      Itoa(port, result, 10);
      v11 = 0;
      getaddrinfo(0, result, &req, &pai);
      v12 = pai;
      if ( pai )
      {
        do
        {
          v13 = socket(v12->ai_family, v12->ai_socktype, v12->ai_protocol);
          this->listenSocket = v13;
          if ( v13 != -1 )
          {
            if ( bind(v13, v12->ai_addr, v12->ai_addrlen) >= 0 )
              break;
            close(this->listenSocket);
            this->listenSocket = -1;
          }
          v12 = v12->ai_next;
        }
        while ( v12 );
        v11 = pai;
      }
      if ( !stru_29F8238.value || v11 )
        freeaddrinfo(v11);
      listenSocket = this->listenSocket;
      if ( listenSocket == -1 )
        return 0;
      v15 = maxIncomingConnections;
LABEL_25:
      listen(listenSocket, v15);
    }
  }
  else if ( maxIncomingConnections )
  {
    v16 = 0;
    v17 = socket(2, 1, 0);
    this->listenSocket = v17;
    if ( v17 == -1 )
      return v16;
    *(_QWORD *)&req.ai_socktype = 0;
    LOWORD(req.ai_flags) = 2;
    req.ai_family = 0;
    HIWORD(req.ai_flags) = __ROL2__(port, 8);
    if ( bind(v17, (const struct sockaddr *)&req, 0x10u) < 0 )
      return 0;
    v15 = maxIncomingConnections;
    listenSocket = this->listenSocket;
    goto LABEL_25;
  }
  if ( RakNet::RakThread::Create(RakNet::UpdateTCPInterfaceLoop, this, this->threadPriority) )
    return 0;
  v16 = 1;
  while ( !this->threadRunning )
    RakSleep(0);
  return v16;
}


// Address: 0xeabeb0 | Name: _ZN6RakNet22UpdateTCPInterfaceLoopEPv
void *__fastcall RakNet::UpdateTCPInterfaceLoop(void *arguments)
{
  RakNet::TCPInterface *v1; // r13
  __int64 v2; // rdi
  __fd_mask v3; // rax
  __int64 v4; // rdi
  unsigned int v5; // r14d
  __int64 v6; // r15
  RakNet::RemoteClient *v7; // rax
  __int64 v8; // r12
  __fd_mask v9; // rax
  __int64 socket; // rdi
  __fd_mask v11; // rax
  int v12; // edi
  ssize_t v13; // rbp
  RakNet::SimpleMutex *v14; // rbx
  RakNet::SystemAddress *v15; // rbp
  RakNet::SimpleMutex *v16; // rbx
  RakNet::RemoteClient *v17; // rbx
  __int64 v18; // r13
  unsigned int v19; // r15d
  bool *p_isActive; // r14
  bool v21; // zf
  int v22; // edi
  RakNet::SimpleMutex *v23; // rbx
  RakNet::SystemAddress *v24; // rbp
  RakNet::SimpleMutex *v25; // rbx
  RakNet::RemoteClient *v26; // rbx
  bool *v27; // r15
  int v28; // edi
  RakNet::SimpleMutex *v29; // rbx
  RakNet::Packet *v30; // r15
  unsigned __int8 *v31; // rax
  RakNet::SimpleMutex *v32; // rbx
  __fd_mask v33; // rax
  RakNet::RemoteClient *v34; // rbx
  DataStructures::ByteQueue *p_outgoingData; // r15
  unsigned int BytesWritten; // eax
  unsigned int v37; // ebp
  int *p_socket; // rbx
  char *v39; // rax
  unsigned int v40; // ecx
  unsigned int v41; // r12d
  char *v42; // r14
  unsigned int v43; // eax
  RakNet::SOCKET v44; // r15d
  __int64 listenSocket; // rdi
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rax
  __int64 v49; // rbp
  unsigned __int64 v50; // r14
  RakNet::RemoteClient *remoteClients; // rdi
  __int64 v52; // rax
  __int64 v53; // rbx
  __int64 v54; // rax
  __int64 v55; // rbx
  __int64 v56; // rax
  __int64 v57; // rbx
  __int64 v58; // rax
  RakNet::SystemAddress *input; // [rsp+8h] [rbp-240h] BYREF
  void *buf; // [rsp+10h] [rbp-238h]
  RakNet::SimpleMutex *p_outgoingDataMutex; // [rsp+18h] [rbp-230h]
  RakNet::SOCKET newSock; // [rsp+24h] [rbp-224h] BYREF
  DataStructures::Queue<RakNet::SystemAddress *> *v64; // [rsp+28h] [rbp-220h]
  RakNet::SimpleMutex *v65; // [rsp+30h] [rbp-218h]
  RakNet::SimpleMutex *v66; // [rsp+38h] [rbp-210h]
  DataStructures::MemoryPool<RakNet::SystemAddress> *v67; // [rsp+40h] [rbp-208h]
  DataStructures::Queue<RakNet::Packet *> *v68; // [rsp+48h] [rbp-200h]
  RakNet::SimpleMutex *v69; // [rsp+50h] [rbp-1F8h]
  RakNet::SimpleMutex *v70; // [rsp+58h] [rbp-1F0h]
  DataStructures::MemoryPool<RakNet::Packet> *v71; // [rsp+60h] [rbp-1E8h]
  RakNet::TCPInterface *v72; // [rsp+68h] [rbp-1E0h]
  struct timeval timeout; // [rsp+70h] [rbp-1D8h] BYREF
  __m128i v74; // [rsp+80h] [rbp-1C8h] BYREF
  fd_set exceptfds; // [rsp+98h] [rbp-1B0h] BYREF
  fd_set readfds; // [rsp+118h] [rbp-130h] BYREF
  fd_set writefds; // [rsp+198h] [rbp-B0h] BYREF

  v1 = (RakNet::TCPInterface *)arguments;
  buf = rakMalloc_Ex(
          0x100000u,
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
          0x3A6u);
  *((_BYTE *)arguments + 9) = 1;
  timeout = (struct timeval)_mm_slli_si128((__m128i)0x7530uLL, 8);
  if ( *((_BYTE *)arguments + 8) )
  {
    v67 = (DataStructures::MemoryPool<RakNet::SystemAddress> *)((char *)arguments + 352);
    v66 = (RakNet::SimpleMutex *)((char *)arguments + 384);
    v65 = (RakNet::SimpleMutex *)((char *)arguments + 448);
    v64 = (DataStructures::Queue<RakNet::SystemAddress *> *)((char *)arguments + 424);
    v71 = (DataStructures::MemoryPool<RakNet::Packet> *)((char *)arguments + 80);
    v70 = (RakNet::SimpleMutex *)((char *)arguments + 112);
    v69 = (RakNet::SimpleMutex *)((char *)arguments + 176);
    v68 = (DataStructures::Queue<RakNet::Packet *> *)((char *)arguments + 152);
    v74 = _mm_slli_si128((__m128i)0x7530uLL, 8);
    v72 = (RakNet::TCPInterface *)arguments;
    do
    {
      timeout = (struct timeval)_mm_load_si128(&v74);
      while ( 1 )
      {
LABEL_43:
        v44 = 0;
        memset(&readfds, 0, sizeof(readfds));
        memset(&exceptfds, 0, sizeof(exceptfds));
        memset(&writefds, 0, sizeof(writefds));
        listenSocket = v1->listenSocket;
        if ( listenSocket != -1 )
        {
          v46 = __fdelt_chk(listenSocket);
          readfds.__fds_bits[v46] |= 1LL << ((int)listenSocket % 64);
          v47 = 1LL << (v1->listenSocket % 64);
          v48 = __fdelt_chk(v1->listenSocket);
          exceptfds.__fds_bits[v48] |= v47;
          v44 = v1->listenSocket;
        }
        if ( v1->remoteClientsLength )
        {
          v49 = 112;
          v50 = 0;
          do
          {
            RakNet::SimpleMutex::Lock((RakNet::SimpleMutex *)((char *)v1->remoteClients + v49));
            remoteClients = v1->remoteClients;
            if ( *((_BYTE *)remoteClients + v49 - 48) )
            {
              v52 = *(int *)((char *)remoteClients + v49 - 112);
              if ( v52 != -1 )
              {
                v53 = 1LL << ((int)v52 % 64);
                v54 = __fdelt_chk(*(int *)((char *)remoteClients + v49 - 112));
                readfds.__fds_bits[v54] |= v53;
                v55 = 1LL << (*(_DWORD *)((char *)v1->remoteClients + v49 - 112) % 64);
                v56 = __fdelt_chk(*(int *)((char *)v1->remoteClients + v49 - 112));
                exceptfds.__fds_bits[v56] |= v55;
                if ( DataStructures::ByteQueue::GetBytesWritten((const DataStructures::ByteQueue *)((char *)v1->remoteClients
                                                                                                  + v49
                                                                                                  - 72)) )
                {
                  v57 = 1LL << (*(_DWORD *)((char *)v1->remoteClients + v49 - 112) % 64);
                  v58 = __fdelt_chk(*(int *)((char *)v1->remoteClients + v49 - 112));
                  writefds.__fds_bits[v58] |= v57;
                }
                remoteClients = v1->remoteClients;
                if ( *(_DWORD *)((char *)remoteClients + v49 - 112) >= v44 )
                  v44 = *(_DWORD *)((char *)remoteClients + v49 - 112);
              }
            }
            RakNet::SimpleMutex::Unlock((RakNet::SimpleMutex *)((char *)remoteClients + v49));
            ++v50;
            v49 += 152;
          }
          while ( v50 < (unsigned int)v1->remoteClientsLength );
        }
        if ( select(v44 + 1, &readfds, &writefds, &exceptfds, &timeout) <= 0 )
          break;
        v2 = v1->listenSocket;
        if ( v2 == -1 )
        {
LABEL_11:
          if ( v1->remoteClientsLength )
          {
LABEL_12:
            v5 = 0;
            do
            {
              v6 = v5;
              while ( 1 )
              {
                v7 = v1->remoteClients;
                v8 = v6;
                if ( !v7[v6].isActive )
                  goto LABEL_39;
                v9 = exceptfds.__fds_bits[__fdelt_chk(v7[v6].socket)];
                socket = v1->remoteClients[v6].socket;
                if ( _bittest64(
                       &v9,
                       v1->remoteClients[v6].socket
                     - (((unsigned __int8)socket + ((unsigned int)(v1->remoteClients[v6].socket >> 31) >> 26)) & 0xC0)) )
                {
                  break;
                }
                v11 = readfds.__fds_bits[__fdelt_chk(socket)];
                v12 = v1->remoteClients[v6].socket;
                if ( !_bittest64(&v11, v12 - (((unsigned __int8)v12 + ((unsigned int)(v12 >> 31) >> 26)) & 0xC0)) )
                  goto LABEL_30;
                v13 = recv(v12, buf, 0x100000u, 0);
                if ( (int)v13 > 0 )
                {
                  v29 = v70;
                  RakNet::SimpleMutex::Lock(v70);
                  LODWORD(p_outgoingDataMutex) = v5;
                  v30 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
                          v71,
                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
                          0x44Bu);
                  RakNet::SimpleMutex::Unlock(v29);
                  RakNet::SystemAddress::SystemAddress(&v30->systemAddress);
                  RakNet::RakNetGUID::RakNetGUID(&v30->guid);
                  v5 = (unsigned int)p_outgoingDataMutex;
                  v31 = (unsigned __int8 *)rakMalloc_Ex(
                                             ((v13 << 32) + 0x100000000LL) >> 32,
                                             "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source"
                                             "/TCPInterface.cpp",
                                             0x44Cu);
                  v30->data = v31;
                  memcpy(v31, buf, (int)v13);
                  v30->data[(int)v13] = 0;
                  v30->length = v13;
                  v30->deleteData = 1;
                  RakNet::SystemAddress::operator=(&v30->systemAddress, &v1->remoteClients[v8].systemAddress);
                  input = &v30->systemAddress;
                  v32 = v69;
                  RakNet::SimpleMutex::Lock(v69);
                  DataStructures::Queue<RakNet::Packet *>::Push(
                    v68,
                    (RakNet::Packet *const *)&input,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ThreadsafeAllocatingQueue.h",
                    0x30u);
                  RakNet::SimpleMutex::Unlock(v32);
                  v12 = v1->remoteClients[v8].socket;
LABEL_30:
                  v33 = writefds.__fds_bits[__fdelt_chk(v12)];
                  v34 = v1->remoteClients;
                  if ( _bittest64(
                         &v33,
                         v34[v8].socket
                       - (((unsigned __int8)v34[v8].socket + ((unsigned int)(v34[v8].socket >> 31) >> 26)) & 0xC0)) )
                  {
                    p_outgoingDataMutex = &v34[v8].outgoingDataMutex;
                    RakNet::SimpleMutex::Lock(p_outgoingDataMutex);
                    p_outgoingData = &v34[v8].outgoingData;
                    BytesWritten = DataStructures::ByteQueue::GetBytesWritten(p_outgoingData);
                    if ( BytesWritten )
                    {
                      v37 = BytesWritten;
                      p_socket = &v34[v8].socket;
                      v39 = DataStructures::ByteQueue::PeekContiguousBytes(p_outgoingData, (unsigned int *)&input);
                      v40 = (unsigned int)input;
                      if ( (unsigned int)input <= 0xFFFFF && (unsigned int)input < v37 )
                      {
                        if ( v37 >= 0x100000 )
                          v37 = 0x100000;
                        v41 = v5;
                        v42 = (char *)buf;
                        DataStructures::ByteQueue::ReadBytes(p_outgoingData, (char *)buf, v37, 1);
                        v40 = v37;
                        v39 = v42;
                        v5 = v41;
                      }
                      v43 = send(*p_socket, v39, v40, 0);
                      DataStructures::ByteQueue::IncrementReadOffset(p_outgoingData, v43);
                      DataStructures::ByteQueue::GetBytesWritten(p_outgoingData);
                    }
                    RakNet::SimpleMutex::Unlock(p_outgoingDataMutex);
                  }
LABEL_39:
                  ++v5;
                  goto LABEL_40;
                }
                v14 = v66;
                RakNet::SimpleMutex::Lock(v66);
                v15 = DataStructures::MemoryPool<RakNet::SystemAddress>::Allocate(
                        v67,
                        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
                        0x458u);
                RakNet::SimpleMutex::Unlock(v14);
                RakNet::SystemAddress::SystemAddress(v15);
                RakNet::SystemAddress::operator=(v15, &v1->remoteClients[v8].systemAddress);
                input = v15;
                v16 = v65;
                RakNet::SimpleMutex::Lock(v65);
                DataStructures::Queue<RakNet::SystemAddress *>::Push(
                  v64,
                  &input,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ThreadsafeAllocatingQueue.h",
                  0x30u);
                RakNet::SimpleMutex::Unlock(v16);
                RakNet::SimpleMutex::Lock(&v1->remoteClients[v8].isActiveMutex);
                v17 = v1->remoteClients;
                if ( v17[v8].isActive )
                {
                  v18 = v6;
                  v19 = v5;
                  p_isActive = &v17[v8].isActive;
                  *p_isActive = 0;
                  RakNet::SimpleMutex::Lock(&v17[v8].outgoingDataMutex);
                  DataStructures::ByteQueue::Clear(
                    &v17[v8].outgoingData,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.h",
                    0xDFu);
                  RakNet::SimpleMutex::Unlock(&v17[v8].outgoingDataMutex);
                  v21 = !*p_isActive;
                  v5 = v19;
                  v6 = v18;
                  v1 = v72;
                  if ( v21 )
                  {
                    v22 = v17[v8].socket;
                    if ( v22 != -1 )
                    {
                      close(v22);
                      v17[v8].socket = -1;
                    }
                  }
                }
                RakNet::SimpleMutex::Unlock(&v1->remoteClients[v8].isActiveMutex);
                if ( v5 >= v1->remoteClientsLength )
                  goto LABEL_43;
              }
              v23 = v66;
              RakNet::SimpleMutex::Lock(v66);
              v24 = DataStructures::MemoryPool<RakNet::SystemAddress>::Allocate(
                      v67,
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
                      0x436u);
              RakNet::SimpleMutex::Unlock(v23);
              RakNet::SystemAddress::SystemAddress(v24);
              RakNet::SystemAddress::operator=(v24, &v1->remoteClients[v8].systemAddress);
              input = v24;
              v25 = v65;
              RakNet::SimpleMutex::Lock(v65);
              DataStructures::Queue<RakNet::SystemAddress *>::Push(
                v64,
                &input,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ThreadsafeAllocatingQueue.h",
                0x30u);
              RakNet::SimpleMutex::Unlock(v25);
              RakNet::SimpleMutex::Lock(&v1->remoteClients[v8].isActiveMutex);
              v26 = v1->remoteClients;
              if ( v26[v8].isActive )
              {
                v27 = &v26[v8].isActive;
                *v27 = 0;
                RakNet::SimpleMutex::Lock(&v26[v8].outgoingDataMutex);
                DataStructures::ByteQueue::Clear(
                  &v26[v8].outgoingData,
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.h",
                  0xDFu);
                RakNet::SimpleMutex::Unlock(&v26[v8].outgoingDataMutex);
                if ( !*v27 )
                {
                  v28 = v26[v8].socket;
                  if ( v28 != -1 )
                  {
                    close(v28);
                    v26[v8].socket = -1;
                  }
                }
              }
              RakNet::SimpleMutex::Unlock(&v1->remoteClients[v8].isActiveMutex);
LABEL_40:
              ;
            }
            while ( v5 < v1->remoteClientsLength );
          }
        }
        else
        {
          v3 = readfds.__fds_bits[__fdelt_chk(v2)];
          v4 = v1->listenSocket;
          if ( !_bittest64(
                  &v3,
                  v1->listenSocket - (((unsigned __int8)v4 + ((unsigned int)(v1->listenSocket >> 31) >> 26)) & 0xC0)) )
          {
            if ( (_DWORD)v4 != -1 )
              __fdelt_chk(v4);
            goto LABEL_11;
          }
          if ( stru_29F8238.value )
          {
            RakNet::TCPInterface::acceptSocketIpV6(v1, &newSock);
            if ( v1->remoteClientsLength )
              goto LABEL_12;
          }
          else
          {
            RakNet::TCPInterface::acceptSocketIpV4(v1, &newSock);
            if ( v1->remoteClientsLength )
              goto LABEL_12;
          }
        }
      }
      RakSleep(0x1Eu);
    }
    while ( v1->isStarted );
  }
  v1->threadRunning = 0;
  rakFree_Ex(
    buf,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
    0x48Cu);
  return 0;
}


// Address: 0xeac740 | Name: _ZN6RakNet12TCPInterface16DeallocatePacketEPNS_6PacketE
void __fastcall RakNet::TCPInterface::DeallocatePacket(RakNet::TCPInterface *this, RakNet::Packet *packet)
{
  unsigned __int8 *data; // rdi
  DataStructures::ThreadsafeAllocatingQueue<RakNet::Packet> *p_incomingMessages; // r12
  RakNet::SimpleMutex *p_memoryPoolMutex; // r14

  if ( packet )
  {
    data = packet->data;
    if ( packet->deleteData )
    {
      rakFree_Ex(
        data,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
        0x1F0u);
      p_incomingMessages = &this->incomingMessages;
      p_memoryPoolMutex = &this->incomingMessages.memoryPoolMutex;
      RakNet::SimpleMutex::Lock(p_memoryPoolMutex);
      DataStructures::MemoryPool<RakNet::Packet>::Release(
        &p_incomingMessages->memoryPool,
        packet,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
        0x1F1u);
      RakNet::SimpleMutex::Unlock(p_memoryPoolMutex);
    }
    else
    {
      rakFree_Ex(
        data,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
        0x1F6u);
      operator delete(packet);
    }
  }
}


// Address: 0xeac7e0 | Name: _ZN6RakNet12TCPInterface7ConnectEPKctbt
RakNet::SystemAddress *__fastcall RakNet::TCPInterface::Connect(
        RakNet::SystemAddress *__return_ptr retstr,
        RakNet::TCPInterface *this,
        const char *host,
        unsigned __int16 remotePort,
        bool block,
        unsigned __int16 socketFamily)
{
  const char *v8; // r12
  __int64 v9; // r13
  __int64 v10; // r15
  RakNet::RemoteClient *remoteClients; // r12
  char *v12; // rbp
  int v13; // edi
  RakNet::SOCKET v14; // eax
  RakNet::RemoteClient *v15; // rcx
  unsigned __int64 v16; // rbp
  RakNet::RemoteClient *v17; // rax
  __int128 v18; // xmm0
  RakNet::RemoteClient *v19; // r12
  bool *p_isActive; // r13
  int socket; // edi
  RakNet::SystemAddress input; // [rsp+20h] [rbp-D8h] BYREF
  char dest[128]; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int64 v28; // [rsp+C0h] [rbp-38h]

  v28 = __readfsqword(0x28u);
  if ( !this->threadRunning )
  {
LABEL_23:
    *((_OWORD *)&retstr->address.addr4 + 1) = *((_OWORD *)&stru_29F8208.address.addr4 + 1);
    v18 = *(_OWORD *)&stru_29F8208.address.addr6.sin6_family;
    goto LABEL_24;
  }
  v8 = host;
  if ( this->remoteClientsLength <= 0 )
  {
    LODWORD(v9) = 0;
    if ( block )
      goto LABEL_16;
LABEL_8:
    v12 = (char *)operator new(0x30u);
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)(v12 + 8));
    RakNet::SystemAddress::FromStringExplicitPort((RakNet::SystemAddress *)(v12 + 8), v8, remotePort, 0);
    *((_WORD *)v12 + 19) = v9;
    *(_QWORD *)v12 = this;
    *((_WORD *)v12 + 21) = socketFamily;
    if ( RakNet::RakThread::Create(RakNet::ConnectionAttemptLoop, v12, this->threadPriority) )
    {
      operator delete(v12);
      DataStructures::Queue<RakNet::SystemAddress>::Push(
        &this->failedConnectionAttempts,
        (const RakNet::SystemAddress *)(v12 + 8),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
        0x15Fu);
    }
    goto LABEL_23;
  }
  v9 = 0;
  v10 = 112;
  while ( 1 )
  {
    RakNet::SimpleMutex::Lock((RakNet::SimpleMutex *)((char *)this->remoteClients + v10));
    remoteClients = this->remoteClients;
    if ( !*((_BYTE *)remoteClients + v10 - 48) )
      break;
    RakNet::SimpleMutex::Unlock((RakNet::SimpleMutex *)((char *)remoteClients + v10));
    ++v9;
    v10 += 152;
    if ( v9 >= this->remoteClientsLength )
      goto LABEL_15;
  }
  if ( *((_BYTE *)remoteClients + v10 - 48) != 1 )
  {
    *((_BYTE *)remoteClients + v10 - 48) = 1;
    RakNet::SimpleMutex::Lock((RakNet::SimpleMutex *)((char *)remoteClients + v10 - 40));
    DataStructures::ByteQueue::Clear(
      (DataStructures::ByteQueue *)((char *)remoteClients + v10 - 72),
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.h",
      0xDFu);
    RakNet::SimpleMutex::Unlock((RakNet::SimpleMutex *)((char *)remoteClients + v10 - 40));
    if ( !*((_BYTE *)remoteClients + v10 - 48) )
    {
      v13 = *(_DWORD *)((char *)remoteClients + v10 - 112);
      if ( v13 != -1 )
      {
        close(v13);
        *(_DWORD *)((char *)remoteClients + v10 - 112) = -1;
      }
    }
  }
  RakNet::SimpleMutex::Unlock((RakNet::SimpleMutex *)((char *)this->remoteClients + v10));
LABEL_15:
  v8 = host;
  if ( !block )
    goto LABEL_8;
LABEL_16:
  RakNet::SystemAddress::SystemAddress(&input);
  RakNet::SystemAddress::FromString(&input, v8, 124, 0);
  RakNet::SystemAddress::SetPort(&input, remotePort);
  input.systemIndex = v9;
  RakNet::SystemAddress::ToStringN(&input, 0, dest, 128, 124);
  v14 = RakNet::TCPInterface::SocketConnect(this, dest, remotePort, socketFamily);
  v15 = this->remoteClients;
  v16 = (unsigned int)v9;
  if ( v14 == -1 )
  {
    RakNet::SimpleMutex::Lock(&v15[v16].isActiveMutex);
    v19 = this->remoteClients;
    if ( v19[v16].isActive )
    {
      p_isActive = &v19[v16].isActive;
      *p_isActive = 0;
      RakNet::SimpleMutex::Lock(&v19[v16].outgoingDataMutex);
      DataStructures::ByteQueue::Clear(
        &v19[v16].outgoingData,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.h",
        0xDFu);
      RakNet::SimpleMutex::Unlock(&v19[v16].outgoingDataMutex);
      if ( !*p_isActive )
      {
        socket = v19[v16].socket;
        if ( socket != -1 )
        {
          close(socket);
          v19[v16].socket = -1;
        }
      }
    }
    RakNet::SimpleMutex::Unlock(&this->remoteClients[v16].isActiveMutex);
    RakNet::SimpleMutex::Lock(&this->failedConnectionAttemptMutex);
    DataStructures::Queue<RakNet::SystemAddress>::Push(
      &this->failedConnectionAttempts,
      &input,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
      0x13Du);
    RakNet::SimpleMutex::Unlock(&this->failedConnectionAttemptMutex);
    goto LABEL_23;
  }
  v15[(unsigned int)v9].socket = v14;
  RakNet::SystemAddress::operator=(&v15[v16].systemAddress, &input);
  RakNet::SimpleMutex::Lock(&this->completedConnectionAttemptMutex);
  DataStructures::Queue<RakNet::SystemAddress>::Push(
    &this->completedConnectionAttempts,
    &this->remoteClients[v16].systemAddress,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
    0x147u);
  RakNet::SimpleMutex::Unlock(&this->completedConnectionAttemptMutex);
  v17 = this->remoteClients;
  v18 = *(_OWORD *)&v17[v16].systemAddress.address.addr6.sin6_family;
  *((_OWORD *)&retstr->address.addr4 + 1) = *((_OWORD *)&v17[v16].systemAddress.address.addr4 + 1);
LABEL_24:
  *(_OWORD *)&retstr->address.addr6.sin6_family = v18;
  return retstr;
}


// Address: 0xeacb90 | Name: _ZN6RakNet12RemoteClient9SetActiveEb
void __fastcall RakNet::RemoteClient::SetActive(RakNet::RemoteClient *this, bool a)
{
  if ( this->isActive != a )
  {
    this->isActive = a;
    RakNet::SimpleMutex::Lock(&this->outgoingDataMutex);
    DataStructures::ByteQueue::Clear(
      &this->outgoingData,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.h",
      0xDFu);
    RakNet::SimpleMutex::Unlock(&this->outgoingDataMutex);
    if ( !this->isActive && this->socket != -1 )
    {
      close(this->socket);
      this->socket = -1;
    }
  }
}


// Address: 0xeacbf0 | Name: _ZN6RakNet12TCPInterface13SocketConnectEPKctt
RakNet::SOCKET __fastcall RakNet::TCPInterface::SocketConnect(
        RakNet::TCPInterface *this,
        const char *host,
        unsigned __int16 remotePort,
        unsigned __int16 socketFamily)
{
  RakNet::SOCKET v6; // r13d
  __int64 v7; // rbp
  signed int v8; // eax
  __int64 v9; // rax
  unsigned __int64 v10; // kr00_8
  size_t v11; // rdi
  int *v12; // rbx
  struct hostent *v13; // rax
  struct hostent *v14; // rbp
  int v15; // eax
  __int64 list_size; // rbx
  signed int v17; // eax
  __int64 v18; // rax
  unsigned __int64 v19; // kr10_8
  size_t v20; // rdi
  int *listArray; // r15
  int *v22; // rdi
  __int64 v23; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rbp
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  int *v32; // rdi
  __int64 v33; // rax
  unsigned __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rsi
  __int128 v41; // xmm1
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int128 v47; // xmm1
  int v48; // ebx
  unsigned int v49; // eax
  int *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rax
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rsi
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int128 v63; // xmm1
  struct addrinfo *pai; // [rsp+8h] [rbp-90h] BYREF
  char result[32]; // [rsp+10h] [rbp-88h] BYREF
  struct addrinfo req; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v67; // [rsp+60h] [rbp-38h]

  v67 = __readfsqword(0x28u);
  if ( !stru_29F8238.value )
  {
    v13 = gethostbyname(host);
    if ( !v13 )
      return -1;
    v14 = v13;
    v15 = socket(2, 1, 0);
    if ( v15 < 0 )
      return -1;
    v6 = v15;
    req.ai_protocol = 0;
    *(_QWORD *)&req.ai_family = 0;
    LOWORD(req.ai_flags) = 2;
    HIWORD(req.ai_flags) = __ROL2__(remotePort, 8);
    *(_DWORD *)result = 0x40000;
    setsockopt(v15, 1, 8, result, 4u);
    memcpy(&req.ai_family, *(const void **)v14->h_addr_list, v14->h_length);
    RakNet::SimpleMutex::Lock(&this->blockingSocketListMutex);
    list_size = this->blockingSocketList.list_size;
    if ( (_DWORD)list_size != this->blockingSocketList.allocation_size )
    {
      listArray = this->blockingSocketList.listArray;
      goto LABEL_82;
    }
    v17 = 16;
    if ( (_DWORD)list_size )
      v17 = 2 * list_size;
    this->blockingSocketList.allocation_size = v17;
    if ( v17 )
    {
      v19 = v17;
      v18 = 4LL * v17;
      v20 = -1;
      if ( is_mul_ok(4u, v19) )
        v20 = v18;
      listArray = (int *)operator new[](v20);
    }
    else
    {
      listArray = 0;
    }
    v32 = this->blockingSocketList.listArray;
    if ( !v32 )
    {
LABEL_81:
      this->blockingSocketList.listArray = listArray;
LABEL_82:
      listArray[(unsigned int)list_size] = v6;
      ++this->blockingSocketList.list_size;
      RakNet::SimpleMutex::Unlock(&this->blockingSocketListMutex);
      if ( connect(v6, (const struct sockaddr *)&req, 0x10u) != -1 )
        return v6;
      goto LABEL_62;
    }
    if ( !(_DWORD)list_size )
      goto LABEL_80;
    if ( (unsigned int)list_size <= 7 || listArray < &v32[list_size] && v32 < &listArray[list_size] )
    {
      v33 = 0;
LABEL_44:
      v34 = list_size + ~v33;
      if ( (list_size & 3) != 0 )
      {
        v35 = -(list_size & 3);
        do
        {
          listArray[v33] = v32[v33];
          ++v33;
          ++v35;
        }
        while ( v35 );
      }
      if ( v34 >= 3 )
      {
        v36 = list_size - v33;
        v37 = (__int64)&listArray[v33 + 3];
        v38 = (__int64)&v32[v33 + 3];
        v39 = 0;
        do
        {
          *(_DWORD *)(v37 + 4 * v39 - 12) = *(_DWORD *)(v38 + 4 * v39 - 12);
          *(_DWORD *)(v37 + 4 * v39 - 8) = *(_DWORD *)(v38 + 4 * v39 - 8);
          *(_DWORD *)(v37 + 4 * v39 - 4) = *(_DWORD *)(v38 + 4 * v39 - 4);
          *(_DWORD *)(v37 + 4 * v39) = *(_DWORD *)(v38 + 4 * v39);
          v39 += 4;
        }
        while ( v36 != v39 );
      }
      goto LABEL_80;
    }
    v33 = (unsigned int)list_size & 0xFFFFFFF8;
    v54 = ((unsigned __int8)((unsigned __int64)(v33 - 8) >> 3) + 1) & 3;
    if ( (unsigned __int64)(v33 - 8) >= 0x18 )
    {
      v56 = v54 - (((unsigned __int64)(v33 - 8) >> 3) + 1);
      v55 = 0;
      do
      {
        v57 = *(_OWORD *)&v32[v55 + 4];
        *(_OWORD *)&listArray[v55] = *(_OWORD *)&v32[v55];
        *(_OWORD *)&listArray[v55 + 4] = v57;
        v58 = *(_OWORD *)&v32[v55 + 12];
        *(_OWORD *)&listArray[v55 + 8] = *(_OWORD *)&v32[v55 + 8];
        *(_OWORD *)&listArray[v55 + 12] = v58;
        v59 = *(_OWORD *)&v32[v55 + 20];
        *(_OWORD *)&listArray[v55 + 16] = *(_OWORD *)&v32[v55 + 16];
        *(_OWORD *)&listArray[v55 + 20] = v59;
        v60 = *(_OWORD *)&v32[v55 + 28];
        *(_OWORD *)&listArray[v55 + 24] = *(_OWORD *)&v32[v55 + 24];
        *(_OWORD *)&listArray[v55 + 28] = v60;
        v55 += 32;
        v56 += 4;
      }
      while ( v56 );
      if ( (((unsigned __int8)((unsigned __int64)(v33 - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_79:
        if ( v33 != list_size )
          goto LABEL_44;
LABEL_80:
        operator delete[](v32);
        LODWORD(list_size) = this->blockingSocketList.list_size;
        goto LABEL_81;
      }
    }
    else
    {
      v55 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v33 - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_79;
    }
    v61 = 4 * v55 + 16;
    v62 = -v54;
    do
    {
      v63 = *(_OWORD *)((char *)v32 + v61);
      *(_OWORD *)((char *)listArray + v61 - 16) = *(_OWORD *)((char *)v32 + v61 - 16);
      *(_OWORD *)((char *)listArray + v61) = v63;
      v61 += 32;
      ++v62;
    }
    while ( v62 );
    goto LABEL_79;
  }
  memset(&req, 0, sizeof(req));
  req.ai_family = socketFamily;
  req.ai_socktype = 1;
  Itoa(remotePort, result, 10);
  getaddrinfo(host, result, &req, &pai);
  v6 = socket(pai->ai_family, pai->ai_socktype, pai->ai_protocol);
  RakNet::SimpleMutex::Lock(&this->blockingSocketListMutex);
  v7 = this->blockingSocketList.list_size;
  if ( (_DWORD)v7 != this->blockingSocketList.allocation_size )
  {
    v12 = this->blockingSocketList.listArray;
    goto LABEL_59;
  }
  v8 = 16;
  if ( (_DWORD)v7 )
    v8 = 2 * v7;
  this->blockingSocketList.allocation_size = v8;
  if ( v8 )
  {
    v10 = v8;
    v9 = 4LL * v8;
    v11 = -1;
    if ( is_mul_ok(4u, v10) )
      v11 = v9;
    v12 = (int *)operator new[](v11);
  }
  else
  {
    v12 = 0;
  }
  v22 = this->blockingSocketList.listArray;
  if ( v22 )
  {
    if ( !(_DWORD)v7 )
      goto LABEL_57;
    if ( (unsigned int)v7 <= 7 || v12 < &v22[v7] && v22 < &v12[v7] )
    {
      v23 = 0;
LABEL_26:
      v24 = v7 + ~v23;
      if ( (v7 & 3) != 0 )
      {
        v25 = -(v7 & 3);
        do
        {
          v12[v23] = v22[v23];
          ++v23;
          ++v25;
        }
        while ( v25 );
      }
      if ( v24 >= 3 )
      {
        v26 = v7 - v23;
        v27 = (__int64)&v12[v23 + 3];
        v28 = (__int64)&v22[v23 + 3];
        v29 = 0;
        do
        {
          *(_DWORD *)(v27 + 4 * v29 - 12) = *(_DWORD *)(v28 + 4 * v29 - 12);
          *(_DWORD *)(v27 + 4 * v29 - 8) = *(_DWORD *)(v28 + 4 * v29 - 8);
          *(_DWORD *)(v27 + 4 * v29 - 4) = *(_DWORD *)(v28 + 4 * v29 - 4);
          *(_DWORD *)(v27 + 4 * v29) = *(_DWORD *)(v28 + 4 * v29);
          v29 += 4;
        }
        while ( v26 != v29 );
      }
      goto LABEL_57;
    }
    v23 = (unsigned int)v7 & 0xFFFFFFF8;
    v30 = ((unsigned __int8)((unsigned __int64)(v23 - 8) >> 3) + 1) & 3;
    if ( (unsigned __int64)(v23 - 8) >= 0x18 )
    {
      v40 = v30 - (((unsigned __int64)(v23 - 8) >> 3) + 1);
      v31 = 0;
      do
      {
        v41 = *(_OWORD *)&v22[v31 + 4];
        *(_OWORD *)&v12[v31] = *(_OWORD *)&v22[v31];
        *(_OWORD *)&v12[v31 + 4] = v41;
        v42 = *(_OWORD *)&v22[v31 + 12];
        *(_OWORD *)&v12[v31 + 8] = *(_OWORD *)&v22[v31 + 8];
        *(_OWORD *)&v12[v31 + 12] = v42;
        v43 = *(_OWORD *)&v22[v31 + 20];
        *(_OWORD *)&v12[v31 + 16] = *(_OWORD *)&v22[v31 + 16];
        *(_OWORD *)&v12[v31 + 20] = v43;
        v44 = *(_OWORD *)&v22[v31 + 28];
        *(_OWORD *)&v12[v31 + 24] = *(_OWORD *)&v22[v31 + 24];
        *(_OWORD *)&v12[v31 + 28] = v44;
        v31 += 32;
        v40 += 4;
      }
      while ( v40 );
      if ( (((unsigned __int8)((unsigned __int64)(v23 - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_56:
        if ( v23 != v7 )
          goto LABEL_26;
LABEL_57:
        operator delete[](v22);
        LODWORD(v7) = this->blockingSocketList.list_size;
        goto LABEL_58;
      }
    }
    else
    {
      v31 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v23 - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_56;
    }
    v45 = 4 * v31 + 16;
    v46 = -v30;
    do
    {
      v47 = *(_OWORD *)((char *)v22 + v45);
      *(_OWORD *)((char *)v12 + v45 - 16) = *(_OWORD *)((char *)v22 + v45 - 16);
      *(_OWORD *)((char *)v12 + v45) = v47;
      v45 += 32;
      ++v46;
    }
    while ( v46 );
    goto LABEL_56;
  }
LABEL_58:
  this->blockingSocketList.listArray = v12;
LABEL_59:
  v12[(unsigned int)v7] = v6;
  ++this->blockingSocketList.list_size;
  RakNet::SimpleMutex::Unlock(&this->blockingSocketListMutex);
  v48 = connect(v6, pai->ai_addr, pai->ai_addrlen);
  if ( pai )
    freeaddrinfo(pai);
  if ( v48 == -1 )
  {
LABEL_62:
    RakNet::SimpleMutex::Lock(&this->blockingSocketListMutex);
    v49 = this->blockingSocketList.list_size;
    if ( v49 )
    {
      v50 = this->blockingSocketList.listArray;
      v51 = 0;
      while ( v50[(unsigned int)v51] != v6 )
      {
        if ( (unsigned int)++v51 >= v49 )
          goto LABEL_68;
      }
      v52 = v49 - 1;
      this->blockingSocketList.list_size = v52;
      v50[v51] = v50[v52];
    }
LABEL_68:
    RakNet::SimpleMutex::Unlock(&this->blockingSocketListMutex);
    close(v6);
    return -1;
  }
  return v6;
}


// Address: 0xead250 | Name: _ZN6RakNet21ConnectionAttemptLoopEPv
void *__fastcall RakNet::ConnectionAttemptLoop(void *arguments)
{
  __int128 v1; // xmm0
  RakNet::TCPInterface *v2; // rbx
  __int64 systemIndex; // r12
  unsigned __int16 v4; // bp
  unsigned __int16 Port; // ax
  RakNet::SOCKET v6; // eax
  RakNet::RemoteClient *remoteClients; // rcx
  RakNet::SimpleMutex *p_failedConnectionAttemptMutex; // r14
  DataStructures::Queue<RakNet::SystemAddress> *p_failedConnectionAttempts; // rbx
  unsigned int v10; // ecx
  __int64 v11; // r15
  RakNet::RemoteClient *v12; // r12
  bool *p_isActive; // rbp
  int socket; // edi
  RakNet::SystemAddress v16; // [rsp+0h] [rbp-98h] BYREF
  char dest[72]; // [rsp+20h] [rbp-78h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp-30h]

  v18 = __readfsqword(0x28u);
  v1 = *(_OWORD *)((char *)arguments + 8);
  *((_OWORD *)&v16.address.addr4 + 1) = *(_OWORD *)((char *)arguments + 24);
  *(_OWORD *)&v16.address.addr6.sin6_family = v1;
  v2 = *(RakNet::TCPInterface **)arguments;
  systemIndex = v16.systemIndex;
  v4 = *((_WORD *)arguments + 21);
  if ( arguments )
    operator delete(arguments);
  RakNet::SystemAddress::ToStringN(&v16, 0, dest, 64, 124);
  Port = RakNet::SystemAddress::GetPort(&v16);
  v6 = RakNet::TCPInterface::SocketConnect(v2, dest, Port, v4);
  remoteClients = v2->remoteClients;
  if ( v6 == -1 )
  {
    v11 = systemIndex;
    RakNet::SimpleMutex::Lock(&remoteClients[systemIndex].isActiveMutex);
    v12 = v2->remoteClients;
    if ( v12[v11].isActive )
    {
      p_isActive = &v12[v11].isActive;
      *p_isActive = 0;
      RakNet::SimpleMutex::Lock(&v12[v11].outgoingDataMutex);
      DataStructures::ByteQueue::Clear(
        &v12[v11].outgoingData,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.h",
        0xDFu);
      RakNet::SimpleMutex::Unlock(&v12[v11].outgoingDataMutex);
      if ( !*p_isActive )
      {
        socket = v12[v11].socket;
        if ( socket != -1 )
        {
          close(socket);
          v12[v11].socket = -1;
        }
      }
    }
    RakNet::SimpleMutex::Unlock(&v2->remoteClients[v11].isActiveMutex);
    p_failedConnectionAttemptMutex = &v2->failedConnectionAttemptMutex;
    RakNet::SimpleMutex::Lock(&v2->failedConnectionAttemptMutex);
    p_failedConnectionAttempts = &v2->failedConnectionAttempts;
    v10 = 801;
    goto LABEL_11;
  }
  remoteClients[systemIndex].socket = v6;
  RakNet::SystemAddress::operator=(&remoteClients[systemIndex].systemAddress, &v16);
  if ( v2->threadRunning )
  {
    p_failedConnectionAttemptMutex = &v2->completedConnectionAttemptMutex;
    RakNet::SimpleMutex::Lock(&v2->completedConnectionAttemptMutex);
    p_failedConnectionAttempts = &v2->completedConnectionAttempts;
    v10 = 813;
LABEL_11:
    DataStructures::Queue<RakNet::SystemAddress>::Push(
      p_failedConnectionAttempts,
      &v16,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
      v10);
    RakNet::SimpleMutex::Unlock(p_failedConnectionAttemptMutex);
  }
  return 0;
}


// Address: 0xead410 | Name: _ZN6RakNet12TCPInterface4SendEPKcjRKNS_13SystemAddressEb
void __fastcall RakNet::TCPInterface::Send(
        RakNet::TCPInterface *this,
        const char *data,
        unsigned int length,
        const RakNet::SystemAddress *systemAddress,
        bool broadcast)
{
  unsigned int lengths; // [rsp+Ch] [rbp-Ch] BYREF
  char *v6; // [rsp+10h] [rbp-8h] BYREF

  v6 = (char *)data;
  lengths = length;
  RakNet::TCPInterface::SendList(this, (const char **)&v6, &lengths, 1, systemAddress, broadcast);
}


// Address: 0xead440 | Name: _ZN6RakNet12TCPInterface8SendListEPPKcPKjiRKNS_13SystemAddressEb
bool __fastcall RakNet::TCPInterface::SendList(
        RakNet::TCPInterface *this,
        const char **data,
        const unsigned int *lengths,
        const int numParameters,
        const RakNet::SystemAddress *systemAddress,
        bool broadcast)
{
  const char **v6; // r12
  RakNet::TCPInterface *v7; // rbx
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rcx
  __m128i v14; // xmm0
  __int64 v15; // rdx
  __m128i v16; // xmm1
  __int64 v17; // rsi
  const __m128i *v18; // rdx
  __int64 v19; // rcx
  __m128i v20; // xmm0
  __m128i v21; // xmm1
  __int64 v22; // rcx
  RakNet::RemoteClient *remoteClients; // rax
  __int64 v24; // rbx
  RakNet::RemoteClient *v25; // rax
  RakNet::SimpleMutex *p_outgoingDataMutex; // r15
  DataStructures::ByteQueue *p_outgoingData; // rbx
  __int64 i; // r13
  __int64 systemIndex; // rcx
  int remoteClientsLength; // eax
  __int64 v31; // rax
  RakNet::RemoteClient *v32; // rcx
  const unsigned int *v33; // r13
  RakNet::SimpleMutex *v34; // r15
  DataStructures::ByteQueue *v35; // rbx
  __int64 j; // rbp
  __int64 v37; // rcx
  __int64 v38; // rbp
  RakNet::RemoteClient *v39; // rax
  RakNet::SimpleMutex *v40; // rbx
  DataStructures::ByteQueue *v41; // rbp
  __int64 v42; // r13
  __int64 v45; // [rsp+18h] [rbp-50h]
  __int64 v46; // [rsp+18h] [rbp-50h]
  __int64 v47; // [rsp+20h] [rbp-48h]
  const unsigned int *v48; // [rsp+28h] [rbp-40h]

  v6 = data;
  LOBYTE(data) = 0;
  if ( v6 )
  {
    v7 = this;
    if ( this->isStarted )
    {
      if ( RakNet::SystemAddress::operator==(systemAddress, &stru_29F8208) && !broadcast )
        goto LABEL_5;
      LODWORD(data) = 0;
      if ( numParameters <= 0 )
        return (char)data;
      v11 = (unsigned int)numParameters;
      if ( (unsigned int)numParameters < 8 )
      {
        v12 = 0;
        do
LABEL_18:
          LODWORD(data) = lengths[v12++] + (_DWORD)data;
        while ( numParameters != v12 );
LABEL_19:
        if ( !(_DWORD)data )
        {
LABEL_5:
          LOBYTE(data) = 0;
          return (char)data;
        }
        v48 = lengths;
        v47 = (unsigned int)numParameters;
        if ( broadcast )
        {
          LOBYTE(data) = 1;
          if ( this->remoteClientsLength <= 0 )
            return (char)data;
          v22 = 0;
          do
          {
            remoteClients = v7->remoteClients;
            v45 = v22;
            v24 = v22;
            if ( RakNet::SystemAddress::operator!=(&remoteClients[v22].systemAddress, systemAddress) )
            {
              v25 = this->remoteClients;
              if ( v25[v24].isActive )
              {
                p_outgoingDataMutex = &v25[v24].outgoingDataMutex;
                p_outgoingData = &v25[v24].outgoingData;
                for ( i = 0; i != v47; ++i )
                {
                  RakNet::SimpleMutex::Lock(p_outgoingDataMutex);
                  DataStructures::ByteQueue::WriteBytes(
                    p_outgoingData,
                    v6[i],
                    lengths[i],
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
                    0x4CAu);
                  RakNet::SimpleMutex::Unlock(p_outgoingDataMutex);
                }
              }
            }
            v22 = v45 + 1;
            v7 = this;
          }
          while ( v45 + 1 < this->remoteClientsLength );
LABEL_43:
          LOBYTE(data) = 1;
          return (char)data;
        }
        systemIndex = systemAddress->systemIndex;
        remoteClientsLength = this->remoteClientsLength;
        if ( remoteClientsLength > (int)systemIndex )
        {
          if ( RakNet::SystemAddress::operator==(&this->remoteClients[systemIndex].systemAddress, systemAddress) )
          {
            LOBYTE(data) = 1;
            v31 = systemAddress->systemIndex;
            v32 = this->remoteClients;
            if ( !v32[v31].isActive )
              return (char)data;
            v33 = lengths;
            v34 = &v32[v31].outgoingDataMutex;
            v35 = &v32[v31].outgoingData;
            for ( j = 0; j != v11; ++j )
            {
              RakNet::SimpleMutex::Lock(v34);
              DataStructures::ByteQueue::WriteBytes(
                v35,
                v6[j],
                v33[j],
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
                0x4CAu);
              RakNet::SimpleMutex::Unlock(v34);
            }
            goto LABEL_43;
          }
          remoteClientsLength = this->remoteClientsLength;
        }
        LOBYTE(data) = 1;
        if ( remoteClientsLength <= 0 )
          return (char)data;
        v37 = 0;
        do
        {
          v46 = v37;
          v38 = v37;
          if ( RakNet::SystemAddress::operator==(&v7->remoteClients[v37].systemAddress, systemAddress) )
          {
            v39 = this->remoteClients;
            if ( v39[v38].isActive )
            {
              v40 = &v39[v38].outgoingDataMutex;
              v41 = &v39[v38].outgoingData;
              v42 = 0;
              do
              {
                RakNet::SimpleMutex::Lock(v40);
                DataStructures::ByteQueue::WriteBytes(
                  v41,
                  v6[v42],
                  v48[v42],
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
                  0x4CAu);
                RakNet::SimpleMutex::Unlock(v40);
                ++v42;
              }
              while ( numParameters != v42 );
            }
          }
          v37 = v46 + 1;
          v7 = this;
        }
        while ( v46 + 1 < this->remoteClientsLength );
        goto LABEL_43;
      }
      v12 = numParameters & 0xFFFFFFF8;
      v13 = ((unsigned __int8)((unsigned __int64)(v12 - 8) >> 3) + 1) & 3;
      if ( (unsigned __int64)(v12 - 8) >= 0x18 )
      {
        v17 = v13 - (((unsigned __int64)(v12 - 8) >> 3) + 1);
        v14 = 0;
        v15 = 0;
        v16 = 0;
        do
        {
          v14 = _mm_add_epi32(
                  _mm_loadu_si128((const __m128i *)&lengths[v15 + 24]),
                  _mm_add_epi32(
                    _mm_add_epi32(
                      _mm_loadu_si128((const __m128i *)&lengths[v15 + 16]),
                      _mm_loadu_si128((const __m128i *)&lengths[v15 + 8])),
                    _mm_add_epi32(_mm_loadu_si128((const __m128i *)&lengths[v15]), v14)));
          v16 = _mm_add_epi32(
                  _mm_loadu_si128((const __m128i *)&lengths[v15 + 28]),
                  _mm_add_epi32(
                    _mm_add_epi32(
                      _mm_loadu_si128((const __m128i *)&lengths[v15 + 20]),
                      _mm_loadu_si128((const __m128i *)&lengths[v15 + 12])),
                    _mm_add_epi32(_mm_loadu_si128((const __m128i *)&lengths[v15 + 4]), v16)));
          v15 += 32;
          v17 += 4;
        }
        while ( v17 );
        if ( (((unsigned __int8)((unsigned __int64)(v12 - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_17:
          v20 = _mm_add_epi32(v14, v16);
          v21 = _mm_add_epi32(_mm_shuffle_epi32(v20, 78), v20);
          LODWORD(data) = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v21, 229), v21));
          if ( v12 == numParameters )
            goto LABEL_19;
          goto LABEL_18;
        }
      }
      else
      {
        v14 = 0;
        v15 = 0;
        v16 = 0;
        if ( (((unsigned __int8)((unsigned __int64)(v12 - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_17;
      }
      v18 = (const __m128i *)&lengths[v15 + 4];
      v19 = -v13;
      do
      {
        v14 = _mm_add_epi32(v14, _mm_loadu_si128(v18 - 1));
        v16 = _mm_add_epi32(v16, _mm_loadu_si128(v18));
        v18 += 2;
        ++v19;
      }
      while ( v19 );
      goto LABEL_17;
    }
  }
  return (char)data;
}


// Address: 0xead860 | Name: _ZN6RakNet12RemoteClient12SendOrBufferEPPKcPKji
void __fastcall RakNet::RemoteClient::SendOrBuffer(
        RakNet::RemoteClient *this,
        const char **data,
        const unsigned int *lengths,
        const int numParameters)
{
  RakNet::SimpleMutex *p_outgoingDataMutex; // rbx
  __int64 v6; // rbp
  __int64 i; // r13

  if ( this->isActive && numParameters > 0 )
  {
    p_outgoingDataMutex = &this->outgoingDataMutex;
    v6 = (unsigned int)numParameters;
    for ( i = 0; i != v6; ++i )
    {
      RakNet::SimpleMutex::Lock(p_outgoingDataMutex);
      DataStructures::ByteQueue::WriteBytes(
        &this->outgoingData,
        data[i],
        lengths[i],
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
        0x4CAu);
      RakNet::SimpleMutex::Unlock(p_outgoingDataMutex);
    }
  }
}


// Address: 0xead8e0 | Name: _ZN6RakNet12TCPInterface17ReceiveHasPacketsEv
bool __fastcall RakNet::TCPInterface::ReceiveHasPackets(RakNet::TCPInterface *this)
{
  bool v1; // bp
  unsigned int head; // r15d
  unsigned int tail; // r12d

  v1 = 1;
  if ( this->headPush.head == this->headPush.tail )
  {
    RakNet::SimpleMutex::Lock(&this->incomingMessages.queueMutex);
    head = this->incomingMessages.queue.head;
    tail = this->incomingMessages.queue.tail;
    RakNet::SimpleMutex::Unlock(&this->incomingMessages.queueMutex);
    if ( head == tail )
      return this->tailPush.head != this->tailPush.tail;
  }
  return v1;
}


// Address: 0xead940 | Name: _ZN6RakNet12TCPInterface7ReceiveEv
RakNet::Packet *__fastcall RakNet::TCPInterface::Receive(RakNet::TCPInterface *this)
{
  unsigned int head; // eax
  unsigned int v2; // eax
  RakNet::Packet *v3; // r14
  unsigned int v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // edx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int allocation_size; // ecx

  if ( !this->isStarted )
    return 0;
  head = this->headPush.head;
  if ( head == this->headPush.tail )
  {
    if ( this->incomingMessages.queue.head == this->incomingMessages.queue.tail )
      goto LABEL_17;
    RakNet::SimpleMutex::Lock(&this->incomingMessages.queueMutex);
    v2 = this->incomingMessages.queue.head;
    if ( v2 == this->incomingMessages.queue.tail )
    {
      RakNet::SimpleMutex::Unlock(&this->incomingMessages.queueMutex);
LABEL_17:
      v10 = this->tailPush.head;
      v3 = 0;
      if ( v10 != this->tailPush.tail )
      {
        v11 = v10 + 1;
        allocation_size = this->tailPush.allocation_size;
        if ( v11 == allocation_size )
          v11 = 0;
        this->tailPush.head = v11;
        if ( !v11 )
          v11 = allocation_size;
        return this->tailPush.array[v11 - 1];
      }
      return v3;
    }
    v7 = v2 + 1;
    v8 = this->incomingMessages.queue.allocation_size;
    v9 = 0;
    if ( v7 != v8 )
      v9 = v7;
    this->incomingMessages.queue.head = v9;
    if ( !v9 )
      v9 = v8;
    v3 = this->incomingMessages.queue.array[v9 - 1];
    RakNet::SimpleMutex::Unlock(&this->incomingMessages.queueMutex);
    if ( !v3 )
      goto LABEL_17;
  }
  else
  {
    v4 = head + 1;
    v5 = this->headPush.allocation_size;
    v6 = 0;
    if ( v4 != v5 )
      v6 = v4;
    this->headPush.head = v6;
    if ( !v6 )
      v6 = v5;
    return this->headPush.array[v6 - 1];
  }
  return v3;
}


// Address: 0xeada30 | Name: _ZN6RakNet12TCPInterface15CloseConnectionENS_13SystemAddressE
void __fastcall RakNet::TCPInterface::CloseConnection(RakNet::TCPInterface *this, RakNet::SystemAddress systemAddress)
{
  int remoteClientsLength; // eax
  RakNet::RemoteClient *remoteClients; // r13
  __int64 systemIndex; // rbx
  bool *p_isActive; // rbp
  int socket; // edi
  RakNet::SimpleMutex *p_isActiveMutex; // rdi
  __int64 v9; // rbx
  __int64 v10; // r12
  RakNet::RemoteClient *v11; // rdi
  RakNet::RemoteClient *v12; // r13
  __int64 v13; // rbx
  bool *v14; // rbp
  int v15; // edi

  if ( this->isStarted && !RakNet::SystemAddress::operator==(&systemAddress, &stru_29F8208) )
  {
    remoteClientsLength = this->remoteClientsLength;
    if ( remoteClientsLength > systemAddress.systemIndex )
    {
      if ( RakNet::SystemAddress::operator==(
             &this->remoteClients[systemAddress.systemIndex].systemAddress,
             &systemAddress) )
      {
        RakNet::SimpleMutex::Lock(&this->remoteClients[systemAddress.systemIndex].isActiveMutex);
        remoteClients = this->remoteClients;
        systemIndex = systemAddress.systemIndex;
        if ( remoteClients[systemIndex].isActive )
        {
          p_isActive = &remoteClients[systemIndex].isActive;
          *p_isActive = 0;
          RakNet::SimpleMutex::Lock(&remoteClients[systemIndex].outgoingDataMutex);
          DataStructures::ByteQueue::Clear(
            &remoteClients[systemIndex].outgoingData,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.h",
            0xDFu);
          RakNet::SimpleMutex::Unlock(&remoteClients[systemIndex].outgoingDataMutex);
          if ( !*p_isActive )
          {
            socket = remoteClients[systemIndex].socket;
            if ( socket != -1 )
            {
              close(socket);
              remoteClients[systemIndex].socket = -1;
            }
          }
        }
        p_isActiveMutex = &this->remoteClients[systemAddress.systemIndex].isActiveMutex;
        goto LABEL_23;
      }
      remoteClientsLength = this->remoteClientsLength;
    }
    if ( remoteClientsLength > 0 )
    {
      v9 = 0;
      v10 = 112;
      do
      {
        RakNet::SimpleMutex::Lock((RakNet::SimpleMutex *)((char *)this->remoteClients + v10));
        v11 = this->remoteClients;
        if ( *((_BYTE *)v11 + v10 - 48) )
        {
          if ( RakNet::SystemAddress::operator==(
                 (const RakNet::SystemAddress *)((char *)v11 + v10 - 108),
                 &systemAddress) )
          {
            v12 = this->remoteClients;
            v13 = systemAddress.systemIndex;
            if ( v12[v13].isActive )
            {
              v14 = &v12[v13].isActive;
              *v14 = 0;
              RakNet::SimpleMutex::Lock(&v12[v13].outgoingDataMutex);
              DataStructures::ByteQueue::Clear(
                &v12[v13].outgoingData,
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.h",
                0xDFu);
              RakNet::SimpleMutex::Unlock(&v12[v13].outgoingDataMutex);
              if ( !*v14 )
              {
                v15 = v12[v13].socket;
                if ( v15 != -1 )
                {
                  close(v15);
                  v12[v13].socket = -1;
                }
              }
            }
            p_isActiveMutex = (RakNet::SimpleMutex *)((char *)this->remoteClients + v10);
LABEL_23:
            RakNet::SimpleMutex::Unlock(p_isActiveMutex);
            return;
          }
          v11 = this->remoteClients;
        }
        RakNet::SimpleMutex::Unlock((RakNet::SimpleMutex *)((char *)v11 + v10));
        ++v9;
        v10 += 152;
      }
      while ( v9 < this->remoteClientsLength );
    }
  }
}


// Address: 0xeadc40 | Name: _ZN6RakNet12TCPInterface14AllocatePacketEj
RakNet::Packet *__fastcall RakNet::TCPInterface::AllocatePacket(RakNet::TCPInterface *this, unsigned int dataSize)
{
  RakNet::Packet *v2; // rbx

  v2 = (RakNet::Packet *)operator new(0x48u);
  RakNet::SystemAddress::SystemAddress(&v2->systemAddress);
  RakNet::RakNetGUID::RakNetGUID(&v2->guid);
  v2->data = (unsigned __int8 *)rakMalloc_Ex(
                                  dataSize,
                                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
                                  0x1FDu);
  v2->length = dataSize;
  v2->bitSize = 8 * dataSize;
  v2->deleteData = 0;
  v2->guid.g = qword_29F8228;
  v2->guid.systemIndex = word_29F8230;
  RakNet::SystemAddress::operator=(&v2->systemAddress, &stru_29F8208);
  v2->systemAddress.systemIndex = -1;
  return v2;
}


// Address: 0xeadce0 | Name: _ZN6RakNet12TCPInterface14PushBackPacketEPNS_6PacketEb
void __fastcall RakNet::TCPInterface::PushBackPacket(
        RakNet::TCPInterface *this,
        RakNet::Packet *packet,
        bool pushAtHead)
{
  DataStructures::Queue<RakNet::Packet *> *p_headPush; // rdi
  unsigned int v4; // ecx
  RakNet::Packet *v5; // [rsp+0h] [rbp-8h] BYREF

  v5 = packet;
  if ( pushAtHead )
  {
    p_headPush = &this->headPush;
    v4 = 521;
  }
  else
  {
    p_headPush = &this->tailPush;
    v4 = 523;
  }
  DataStructures::Queue<RakNet::Packet *>::Push(
    p_headPush,
    &v5,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
    v4);
}


// Address: 0xeadd20 | Name: _ZNK6RakNet12TCPInterface10WasStartedEv
bool __fastcall RakNet::TCPInterface::WasStarted(const RakNet::TCPInterface *this)
{
  return this->threadRunning;
}


// Address: 0xeadd30 | Name: _ZN6RakNet12TCPInterface14Base64EncodingEPKciPc
int __fastcall RakNet::TCPInterface::Base64Encoding(const char *inputData, int dataLength, char *outputData)
{
  unsigned int v3; // r9d
  int v4; // r8d
  int v5; // r15d
  __int64 v6; // r11
  unsigned int v7; // ecx
  __int64 v8; // r14
  char *v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // r11
  int v12; // r15d
  __int64 v13; // rbx
  __int64 v14; // r11
  int v15; // r15d
  __int64 v16; // rbx
  __int64 v17; // r11
  int v18; // r15d
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // r9
  int v22; // r15d
  __int64 v23; // rcx
  __int64 v24; // r10
  __int64 v25; // r9
  int v26; // r15d
  __int64 v27; // rsi
  int v28; // r15d

  v3 = dataLength / 3;
  v4 = dataLength % 3;
  v5 = 0;
  LODWORD(v6) = 0;
  v7 = 0;
  if ( dataLength >= 3 )
  {
    v8 = v3;
    v9 = (char *)(inputData + 2);
    LODWORD(v6) = 0;
    v5 = 0;
    do
    {
      v10 = (int)v6;
      v11 = (int)v6 + 1LL;
      outputData[v10] = aAbcdefghijklmn_0[*(v9 - 2) >> 2];
      v12 = v5 + 1;
      if ( v12 == 76 * (v12 / 76) )
      {
        outputData[v11] = 13;
        LODWORD(v11) = v10 + 3;
        outputData[v10 + 2] = 10;
        v12 = 0;
      }
      v13 = (int)v11;
      v14 = (int)v11 + 1LL;
      outputData[v13] = aAbcdefghijklmn_0[((unsigned __int8)(16 * *(v9 - 2)) | (unsigned __int8)(*(v9 - 1) >> 4)) & 0x3F];
      v15 = v12 + 1;
      if ( v15 == 76 * (v15 / 76) )
      {
        outputData[v14] = 13;
        LODWORD(v14) = v13 + 3;
        outputData[v13 + 2] = 10;
        v15 = 0;
      }
      v16 = (int)v14;
      v17 = (int)v14 + 1LL;
      outputData[v16] = aAbcdefghijklmn_0[((unsigned __int8)(4 * *(v9 - 1)) | (unsigned __int8)(*v9 >> 6)) & 0x3F];
      v18 = v15 + 1;
      if ( v18 == 76 * (v18 / 76) )
      {
        outputData[v17] = 13;
        LODWORD(v17) = v16 + 3;
        outputData[v16 + 2] = 10;
        v18 = 0;
      }
      v19 = (int)v17;
      v6 = (int)v17 + 1LL;
      outputData[v19] = aAbcdefghijklmn_0[*v9 & 0x3F];
      v5 = v18 + 1;
      if ( v5 == 76 * (v5 / 76) )
      {
        outputData[v6] = 13;
        LODWORD(v6) = v19 + 3;
        outputData[v19 + 2] = 10;
        v5 = 0;
      }
      v9 += 3;
      --v8;
    }
    while ( v8 );
    v7 = 3 * v3;
  }
  if ( v4 == 2 )
  {
    v24 = v7;
    v25 = (int)v6 + 1LL;
    outputData[(int)v6] = aAbcdefghijklmn_0[inputData[v7] >> 2];
    v26 = v5 + 1;
    if ( v26 == 76 * (v26 / 76) )
    {
      outputData[v25] = 13;
      LODWORD(v25) = v6 + 3;
      outputData[(int)v6 + 2] = 10;
      v26 = 0;
    }
    v27 = (int)v25 + 1LL;
    outputData[(int)v25] = aAbcdefghijklmn_0[((unsigned __int8)(16 * inputData[v7])
                                            | (unsigned __int8)(inputData[v7 + 1] >> 4))
                                           & 0x3F];
    v28 = v26 + 1;
    if ( v28 == 76 * (v28 / 76) )
    {
      outputData[v27] = 13;
      LODWORD(v27) = v25 + 3;
      outputData[(int)v25 + 2] = 10;
      v28 = 0;
    }
    v23 = (int)v27 + 1LL;
    outputData[(int)v27] = aAbcdefghijklmn_0[4 * (inputData[v24 + 1] & 0xF)];
    if ( v28 + 1 == 76 * ((v28 + 1) / 76) )
    {
      outputData[v23] = 13;
      LODWORD(v23) = v27 + 3;
      outputData[(int)v27 + 2] = 10;
    }
    LODWORD(v6) = v23 + 1;
    goto LABEL_27;
  }
  if ( v4 == 1 )
  {
    v20 = v7;
    v21 = (int)v6 + 1LL;
    outputData[(int)v6] = aAbcdefghijklmn_0[inputData[v7] >> 2];
    v22 = v5 + 1;
    if ( v22 == 76 * (v22 / 76) )
    {
      outputData[v21] = 13;
      outputData[(int)v6 + 2] = 10;
      v22 = 0;
      LODWORD(v21) = v6 + 3;
    }
    v23 = (int)v21 + 1LL;
    outputData[(int)v21] = aAbcdefghijklmn_0[((unsigned __int8)(16 * inputData[v20])
                                            | (unsigned __int8)(inputData[v20 + 1] >> 4))
                                           & 0x3F];
    if ( v22 + 1 == 76 * ((v22 + 1) / 76) )
    {
      outputData[v23] = 13;
      LODWORD(v23) = v21 + 3;
      outputData[(int)v21 + 2] = 10;
    }
    v6 = (int)v23;
    LODWORD(v23) = v23 + 1;
    outputData[v6] = 61;
    LODWORD(v6) = v6 + 2;
LABEL_27:
    outputData[(int)v23] = 61;
  }
  strcpy(&outputData[(int)v6], "\r\n");
  return v6 + 2;
}


// Address: 0xeae0d0 | Name: _ZN6RakNet12TCPInterface29HasCompletedConnectionAttemptEv
RakNet::SystemAddress *__fastcall RakNet::TCPInterface::HasCompletedConnectionAttempt(
        RakNet::SystemAddress *__return_ptr retstr,
        RakNet::TCPInterface *this)
{
  unsigned int head; // eax
  unsigned int v3; // eax
  unsigned int allocation_size; // ecx
  unsigned int v5; // edx
  RakNet::SystemAddress *array; // rax
  __int64 v7; // rdx
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // rcx
  RakNet::SystemAddress v12; // [rsp+0h] [rbp-38h] BYREF

  *retstr = stru_29F8208;
  RakNet::SimpleMutex::Lock(&this->completedConnectionAttemptMutex);
  head = this->completedConnectionAttempts.head;
  if ( head != this->completedConnectionAttempts.tail )
  {
    v3 = head + 1;
    allocation_size = this->completedConnectionAttempts.allocation_size;
    v5 = 0;
    if ( v3 != allocation_size )
      v5 = v3;
    this->completedConnectionAttempts.head = v5;
    array = this->completedConnectionAttempts.array;
    if ( v5 )
    {
      v7 = v5 - 1;
      v8 = *(_OWORD *)&array[v7].address.addr6.sin6_family;
      v9 = *((_OWORD *)&array[v7].address.addr4 + 1);
    }
    else
    {
      v10 = allocation_size - 1;
      v8 = *(_OWORD *)&array[v10].address.addr6.sin6_family;
      v9 = *((_OWORD *)&array[v10].address.addr4 + 1);
    }
    *((_OWORD *)&v12.address.addr4 + 1) = v9;
    *(_OWORD *)&v12.address.addr6.sin6_family = v8;
    RakNet::SystemAddress::operator=(retstr, &v12);
  }
  RakNet::SimpleMutex::Unlock(&this->completedConnectionAttemptMutex);
  return retstr;
}


// Address: 0xeae180 | Name: _ZN6RakNet12TCPInterface26HasFailedConnectionAttemptEv
RakNet::SystemAddress *__fastcall RakNet::TCPInterface::HasFailedConnectionAttempt(
        RakNet::SystemAddress *__return_ptr retstr,
        RakNet::TCPInterface *this)
{
  unsigned int head; // eax
  unsigned int v3; // eax
  unsigned int allocation_size; // ecx
  unsigned int v5; // edx
  RakNet::SystemAddress *array; // rax
  __int64 v7; // rdx
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // rcx
  RakNet::SystemAddress v12; // [rsp+0h] [rbp-38h] BYREF

  *retstr = stru_29F8208;
  RakNet::SimpleMutex::Lock(&this->failedConnectionAttemptMutex);
  head = this->failedConnectionAttempts.head;
  if ( head != this->failedConnectionAttempts.tail )
  {
    v3 = head + 1;
    allocation_size = this->failedConnectionAttempts.allocation_size;
    v5 = 0;
    if ( v3 != allocation_size )
      v5 = v3;
    this->failedConnectionAttempts.head = v5;
    array = this->failedConnectionAttempts.array;
    if ( v5 )
    {
      v7 = v5 - 1;
      v8 = *(_OWORD *)&array[v7].address.addr6.sin6_family;
      v9 = *((_OWORD *)&array[v7].address.addr4 + 1);
    }
    else
    {
      v10 = allocation_size - 1;
      v8 = *(_OWORD *)&array[v10].address.addr6.sin6_family;
      v9 = *((_OWORD *)&array[v10].address.addr4 + 1);
    }
    *((_OWORD *)&v12.address.addr4 + 1) = v9;
    *(_OWORD *)&v12.address.addr6.sin6_family = v8;
    RakNet::SystemAddress::operator=(retstr, &v12);
  }
  RakNet::SimpleMutex::Unlock(&this->failedConnectionAttemptMutex);
  return retstr;
}


// Address: 0xeae230 | Name: _ZN6RakNet12TCPInterface24HasNewIncomingConnectionEv
RakNet::SystemAddress *__fastcall RakNet::TCPInterface::HasNewIncomingConnection(
        RakNet::SystemAddress *__return_ptr retstr,
        RakNet::TCPInterface *this)
{
  unsigned int head; // eax
  unsigned int v3; // eax
  unsigned int allocation_size; // ecx
  unsigned int v5; // edx
  RakNet::SystemAddress *v6; // r15
  __int128 v7; // xmm0
  RakNet::SystemAddress v9; // [rsp+8h] [rbp-40h] BYREF

  RakNet::SystemAddress::SystemAddress(&v9);
  if ( this->newIncomingConnections.queue.head == this->newIncomingConnections.queue.tail )
    goto LABEL_10;
  RakNet::SimpleMutex::Lock(&this->newIncomingConnections.queueMutex);
  head = this->newIncomingConnections.queue.head;
  if ( head == this->newIncomingConnections.queue.tail )
  {
    RakNet::SimpleMutex::Unlock(&this->newIncomingConnections.queueMutex);
LABEL_10:
    *((_OWORD *)&retstr->address.addr4 + 1) = *((_OWORD *)&stru_29F8208.address.addr4 + 1);
    v7 = *(_OWORD *)&stru_29F8208.address.addr6.sin6_family;
    goto LABEL_11;
  }
  v3 = head + 1;
  allocation_size = this->newIncomingConnections.queue.allocation_size;
  v5 = 0;
  if ( v3 != allocation_size )
    v5 = v3;
  this->newIncomingConnections.queue.head = v5;
  if ( !v5 )
    v5 = allocation_size;
  v6 = this->newIncomingConnections.queue.array[v5 - 1];
  RakNet::SimpleMutex::Unlock(&this->newIncomingConnections.queueMutex);
  if ( !v6 )
    goto LABEL_10;
  RakNet::SystemAddress::operator=(&v9, v6);
  RakNet::SimpleMutex::Lock(&this->newIncomingConnections.memoryPoolMutex);
  DataStructures::MemoryPool<RakNet::SystemAddress>::Release(
    &this->newIncomingConnections.memoryPool,
    v6,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
    0x272u);
  RakNet::SimpleMutex::Unlock(&this->newIncomingConnections.memoryPoolMutex);
  v7 = *(_OWORD *)&v6->address.addr6.sin6_family;
  *((_OWORD *)&retstr->address.addr4 + 1) = *((_OWORD *)&v6->address.addr4 + 1);
LABEL_11:
  *(_OWORD *)&retstr->address.addr6.sin6_family = v7;
  return retstr;
}


// Address: 0xeae340 | Name: _ZN6RakNet12TCPInterface17HasLostConnectionEv
RakNet::SystemAddress *__fastcall RakNet::TCPInterface::HasLostConnection(
        RakNet::SystemAddress *__return_ptr retstr,
        RakNet::TCPInterface *this)
{
  unsigned int head; // eax
  unsigned int v3; // eax
  unsigned int allocation_size; // ecx
  unsigned int v5; // edx
  RakNet::SystemAddress *v6; // r15
  __int128 v7; // xmm0
  RakNet::SystemAddress v9; // [rsp+8h] [rbp-40h] BYREF

  RakNet::SystemAddress::SystemAddress(&v9);
  if ( this->lostConnections.queue.head == this->lostConnections.queue.tail )
    goto LABEL_10;
  RakNet::SimpleMutex::Lock(&this->lostConnections.queueMutex);
  head = this->lostConnections.queue.head;
  if ( head == this->lostConnections.queue.tail )
  {
    RakNet::SimpleMutex::Unlock(&this->lostConnections.queueMutex);
LABEL_10:
    *((_OWORD *)&retstr->address.addr4 + 1) = *((_OWORD *)&stru_29F8208.address.addr4 + 1);
    v7 = *(_OWORD *)&stru_29F8208.address.addr6.sin6_family;
    goto LABEL_11;
  }
  v3 = head + 1;
  allocation_size = this->lostConnections.queue.allocation_size;
  v5 = 0;
  if ( v3 != allocation_size )
    v5 = v3;
  this->lostConnections.queue.head = v5;
  if ( !v5 )
    v5 = allocation_size;
  v6 = this->lostConnections.queue.array[v5 - 1];
  RakNet::SimpleMutex::Unlock(&this->lostConnections.queueMutex);
  if ( !v6 )
    goto LABEL_10;
  RakNet::SystemAddress::operator=(&v9, v6);
  RakNet::SimpleMutex::Lock(&this->lostConnections.memoryPoolMutex);
  DataStructures::MemoryPool<RakNet::SystemAddress>::Release(
    &this->lostConnections.memoryPool,
    v6,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
    0x281u);
  RakNet::SimpleMutex::Unlock(&this->lostConnections.memoryPoolMutex);
  v7 = *(_OWORD *)&v6->address.addr6.sin6_family;
  *((_OWORD *)&retstr->address.addr4 + 1) = *((_OWORD *)&v6->address.addr4 + 1);
LABEL_11:
  *(_OWORD *)&retstr->address.addr6.sin6_family = v7;
  return retstr;
}


// Address: 0xeae450 | Name: _ZNK6RakNet12TCPInterface17GetConnectionListEPNS_13SystemAddressEPt
void __fastcall RakNet::TCPInterface::GetConnectionList(
        const RakNet::TCPInterface *this,
        RakNet::SystemAddress *remoteSystems,
        unsigned __int16 *numberOfSystems)
{
  int remoteClientsLength; // eax
  unsigned __int16 v4; // r12
  __int64 v5; // rbp
  __int64 v6; // r14
  unsigned __int16 v7; // bx
  RakNet::RemoteClient *remoteClients; // rcx

  remoteClientsLength = this->remoteClientsLength;
  if ( remoteClientsLength <= 0 )
  {
    v7 = 0;
  }
  else
  {
    v4 = *numberOfSystems;
    v5 = 0;
    v6 = 64;
    v7 = 0;
    do
    {
      remoteClients = this->remoteClients;
      if ( *((_BYTE *)&remoteClients->socket + v6) )
      {
        if ( v7 < v4 )
        {
          RakNet::SystemAddress::operator=(
            &remoteSystems[v7],
            (const RakNet::SystemAddress *)((char *)remoteClients + v6 - 60));
          remoteClientsLength = this->remoteClientsLength;
        }
        ++v7;
      }
      ++v5;
      v6 += 152;
    }
    while ( v5 < remoteClientsLength );
  }
  *numberOfSystems = v7;
}


// Address: 0xeae4e0 | Name: _ZNK6RakNet12TCPInterface18GetConnectionCountEv
unsigned __int16 __fastcall RakNet::TCPInterface::GetConnectionCount(const RakNet::TCPInterface *this)
{
  __int64 remoteClientsLength; // r9
  RakNet::RemoteClient *remoteClients; // r8
  __int64 v3; // r10
  __int64 v4; // rdi
  unsigned __int16 result; // ax
  bool *p_isActive; // rdx
  __int64 v7; // r9
  bool *v8; // rdx
  __int64 v9; // r10

  remoteClientsLength = this->remoteClientsLength;
  if ( remoteClientsLength <= 0 )
    return 0;
  remoteClients = this->remoteClients;
  v3 = remoteClientsLength & 3;
  if ( (unsigned __int64)(remoteClientsLength - 1) < 3 )
  {
    v4 = 0;
    result = 0;
    if ( (remoteClientsLength & 3) == 0 )
      return result;
    goto LABEL_9;
  }
  p_isActive = &remoteClients[3].isActive;
  v7 = remoteClientsLength - v3;
  v4 = 0;
  result = 0;
  do
  {
    result += *(p_isActive - 456) + *(p_isActive - 304) + *(p_isActive - 152) + *p_isActive;
    v4 += 4;
    p_isActive += 608;
  }
  while ( v7 != v4 );
  if ( v3 )
  {
LABEL_9:
    v8 = &remoteClients[v4].isActive;
    v9 = -v3;
    do
    {
      result += *v8;
      v8 += 152;
      ++v9;
    }
    while ( v9 );
  }
  return result;
}


// Address: 0xeae590 | Name: _ZNK6RakNet12TCPInterface25GetOutgoingDataBufferSizeENS_13SystemAddressE
__int64 __fastcall RakNet::TCPInterface::GetOutgoingDataBufferSize(
        const RakNet::TCPInterface *this,
        RakNet::SystemAddress systemAddress)
{
  int remoteClientsLength; // eax
  RakNet::RemoteClient *remoteClients; // rdx
  __int64 systemIndex; // rcx
  unsigned int BytesWritten; // r15d
  __int64 v6; // rbp
  __int64 v7; // rbx
  RakNet::RemoteClient *v8; // rax

  remoteClientsLength = this->remoteClientsLength;
  if ( remoteClientsLength > systemAddress.systemIndex )
  {
    remoteClients = this->remoteClients;
    systemIndex = systemAddress.systemIndex;
    if ( remoteClients[systemIndex].isActive )
    {
      if ( RakNet::SystemAddress::operator==(&remoteClients[systemIndex].systemAddress, &systemAddress) )
      {
        RakNet::SimpleMutex::Lock(&this->remoteClients[systemAddress.systemIndex].outgoingDataMutex);
        BytesWritten = DataStructures::ByteQueue::GetBytesWritten(&this->remoteClients[systemAddress.systemIndex].outgoingData);
        RakNet::SimpleMutex::Unlock(&this->remoteClients[systemAddress.systemIndex].outgoingDataMutex);
        return BytesWritten;
      }
      remoteClientsLength = this->remoteClientsLength;
    }
  }
  if ( remoteClientsLength <= 0 )
  {
    return 0;
  }
  else
  {
    v6 = 0;
    v7 = 72;
    BytesWritten = 0;
    do
    {
      v8 = this->remoteClients;
      if ( *((_BYTE *)v8 + v7 - 8)
        && RakNet::SystemAddress::operator==((const RakNet::SystemAddress *)((char *)v8 + v7 - 68), &systemAddress) )
      {
        RakNet::SimpleMutex::Lock((RakNet::SimpleMutex *)((char *)this->remoteClients + v7));
        BytesWritten += DataStructures::ByteQueue::GetBytesWritten((const DataStructures::ByteQueue *)((char *)this->remoteClients + v7 - 32));
        RakNet::SimpleMutex::Unlock((RakNet::SimpleMutex *)((char *)this->remoteClients + v7));
      }
      ++v6;
      v7 += 152;
    }
    while ( v6 < this->remoteClientsLength );
  }
  return BytesWritten;
}


// Address: 0xeae6d0 | Name: _ZN6RakNet12TCPInterface16acceptSocketIpV4EPS0_Ri
void __fastcall RakNet::TCPInterface::acceptSocketIpV4(RakNet::TCPInterface *sts, RakNet::SOCKET *newSock)
{
  RakNet::SOCKET v3; // eax
  __int64 v4; // r13
  __int64 v5; // rbx
  RakNet::RemoteClient *remoteClients; // rax
  RakNet::RemoteClient *v7; // rbp
  int socket; // edi
  RakNet::SystemAddress *v9; // r14
  socklen_t addr_len; // [rsp+4h] [rbp-54h] BYREF
  RakNet::SystemAddress *input; // [rsp+8h] [rbp-50h] BYREF
  struct sockaddr addr; // [rsp+10h] [rbp-48h] BYREF
  unsigned __int64 v13; // [rsp+20h] [rbp-38h]

  v13 = __readfsqword(0x28u);
  addr_len = 16;
  v3 = accept(sts->listenSocket, &addr, &addr_len);
  *newSock = v3;
  if ( v3 != -1 && sts->remoteClientsLength > 0 )
  {
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      RakNet::SimpleMutex::Lock(&sts->remoteClients[v4].isActiveMutex);
      remoteClients = sts->remoteClients;
      if ( !remoteClients[v4].isActive )
        break;
      RakNet::SimpleMutex::Unlock(&remoteClients[v4].isActiveMutex);
      ++v5;
      ++v4;
      if ( v5 >= sts->remoteClientsLength )
        return;
    }
    remoteClients[v4].socket = *newSock;
    remoteClients[v4].systemAddress.address.addr6.sin6_flowinfo = *(_DWORD *)&addr.sa_data[2];
    RakNet::SystemAddress::SetPortNetworkOrder(&sts->remoteClients[v4].systemAddress, *(unsigned __int16 *)addr.sa_data);
    v7 = sts->remoteClients;
    v7[v4].systemAddress.systemIndex = v5;
    if ( !v7[v4].isActive )
    {
      v7[v4].isActive = 1;
      RakNet::SimpleMutex::Lock(&v7[v4].outgoingDataMutex);
      DataStructures::ByteQueue::Clear(
        &v7[v4].outgoingData,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.h",
        0xDFu);
      RakNet::SimpleMutex::Unlock(&v7[v4].outgoingDataMutex);
      if ( !v7[v4].isActive )
      {
        socket = v7[v4].socket;
        if ( socket != -1 )
        {
          close(socket);
          v7[v4].socket = -1;
        }
      }
    }
    RakNet::SimpleMutex::Unlock(&sts->remoteClients[v4].isActiveMutex);
    RakNet::SimpleMutex::Lock(&sts->newIncomingConnections.memoryPoolMutex);
    v9 = DataStructures::MemoryPool<RakNet::SystemAddress>::Allocate(
           &sts->newIncomingConnections.memoryPool,
           "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
           0x351u);
    RakNet::SimpleMutex::Unlock(&sts->newIncomingConnections.memoryPoolMutex);
    RakNet::SystemAddress::SystemAddress(v9);
    RakNet::SystemAddress::operator=(v9, &sts->remoteClients[v4].systemAddress);
    input = v9;
    RakNet::SimpleMutex::Lock(&sts->newIncomingConnections.queueMutex);
    DataStructures::Queue<RakNet::SystemAddress *>::Push(
      &sts->newIncomingConnections.queue,
      &input,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ThreadsafeAllocatingQueue.h",
      0x30u);
    RakNet::SimpleMutex::Unlock(&sts->newIncomingConnections.queueMutex);
  }
}


// Address: 0xeae8e0 | Name: _ZN6RakNet12TCPInterface16acceptSocketIpV6EPS0_Ri
void __fastcall RakNet::TCPInterface::acceptSocketIpV6(RakNet::TCPInterface *sts, RakNet::SOCKET *newSock)
{
  RakNet::SOCKET v3; // eax
  __int64 v4; // rbx
  __int64 i; // r13
  RakNet::RemoteClient *remoteClients; // rdi
  __int64 v7; // rax
  struct sockaddr v8; // xmm0
  RakNet::RemoteClient *v9; // r15
  int v10; // edi
  RakNet::SystemAddress *v11; // r14
  socklen_t addr_len; // [rsp+Ch] [rbp-BCh] BYREF
  RakNet::SystemAddress *input; // [rsp+10h] [rbp-B8h] BYREF
  struct sockaddr addr[8]; // [rsp+18h] [rbp-B0h] BYREF
  unsigned __int64 v15; // [rsp+98h] [rbp-30h]

  v15 = __readfsqword(0x28u);
  addr_len = 128;
  v3 = accept(sts->listenSocket, addr, &addr_len);
  *newSock = v3;
  if ( v3 != -1 && sts->remoteClientsLength > 0 )
  {
    v4 = 0;
    for ( i = 112; ; i += 152 )
    {
      RakNet::SimpleMutex::Lock((RakNet::SimpleMutex *)((char *)sts->remoteClients + i));
      remoteClients = sts->remoteClients;
      if ( !*((_BYTE *)remoteClients + i - 48) )
        break;
      RakNet::SimpleMutex::Unlock((RakNet::SimpleMutex *)((char *)remoteClients + i));
      if ( ++v4 >= sts->remoteClientsLength )
        return;
    }
    *(_DWORD *)((char *)remoteClients + i - 112) = *newSock;
    v7 = (__int64)remoteClients + i - 108;
    v8 = addr[0];
    if ( addr[0].sa_family != 2 )
      *(struct sockaddr *)(v7 + 12) = *(struct sockaddr *)&addr[0].sa_data[10];
    *(struct sockaddr *)v7 = v8;
    v9 = sts->remoteClients;
    if ( *((_BYTE *)v9 + i - 48) != 1 )
    {
      *((_BYTE *)v9 + i - 48) = 1;
      RakNet::SimpleMutex::Lock((RakNet::SimpleMutex *)((char *)v9 + i - 40));
      DataStructures::ByteQueue::Clear(
        (DataStructures::ByteQueue *)((char *)v9 + i - 72),
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.h",
        0xDFu);
      RakNet::SimpleMutex::Unlock((RakNet::SimpleMutex *)((char *)v9 + i - 40));
      if ( !*((_BYTE *)v9 + i - 48) )
      {
        v10 = *(_DWORD *)((char *)v9 + i - 112);
        if ( v10 != -1 )
        {
          close(v10);
          *(_DWORD *)((char *)v9 + i - 112) = -1;
        }
      }
    }
    RakNet::SimpleMutex::Unlock((RakNet::SimpleMutex *)((char *)sts->remoteClients + i));
    RakNet::SimpleMutex::Lock(&sts->newIncomingConnections.memoryPoolMutex);
    v11 = DataStructures::MemoryPool<RakNet::SystemAddress>::Allocate(
            &sts->newIncomingConnections.memoryPool,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/TCPInterface.cpp",
            0x386u);
    RakNet::SimpleMutex::Unlock(&sts->newIncomingConnections.memoryPoolMutex);
    RakNet::SystemAddress::SystemAddress(v11);
    RakNet::SystemAddress::operator=(v11, (const RakNet::SystemAddress *)((char *)sts->remoteClients + i - 108));
    input = v11;
    RakNet::SimpleMutex::Lock(&sts->newIncomingConnections.queueMutex);
    DataStructures::Queue<RakNet::SystemAddress *>::Push(
      &sts->newIncomingConnections.queue,
      &input,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_ThreadsafeAllocatingQueue.h",
      0x30u);
    RakNet::SimpleMutex::Unlock(&sts->newIncomingConnections.queueMutex);
  }
}


// Address: 0xeaeaf0 | Name: _ZN6RakNet12RemoteClient4RecvEPci
int __fastcall RakNet::RemoteClient::Recv(RakNet::RemoteClient *this, char *data, const int dataSize)
{
  return recv(this->socket, data, dataSize, 0);
}


// Address: 0xeaeb00 | Name: _ZN6RakNet12RemoteClient4SendEPKcj
int __fastcall RakNet::RemoteClient::Send(RakNet::RemoteClient *this, const char *data, unsigned int length)
{
  return send(this->socket, data, length, 0);
}


// Address: 0xeaeb10 | Name: _ZN6RakNet12RemoteClientC2Ev
void __fastcall RakNet::RemoteClient::RemoteClient(RakNet::RemoteClient *this)
{
  RakNet::SystemAddress::SystemAddress(&this->systemAddress);
  DataStructures::ByteQueue::ByteQueue(&this->outgoingData);
  RakNet::SimpleMutex::SimpleMutex(&this->outgoingDataMutex);
  RakNet::SimpleMutex::SimpleMutex(&this->isActiveMutex);
  this->isActive = 0;
  this->socket = -1;
}


// Address: 0xeafea0 | Name: _GLOBAL__sub_I_TCPInterface.cpp
void __cdecl GLOBAL__sub_I_TCPInterface_cpp()
{
  qword_29F81D8 = (__int64)boost::system::generic_category();
  qword_29F81E0 = (__int64)boost::system::generic_category();
  qword_29F81E8 = (__int64)boost::system::system_category();
  qword_29F81F0 = 0x400000004LL;
  dword_29F81F8 = 4;
  qword_29F81FC = 0x600000006LL;
  dword_29F8204 = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29F8208);
  qword_29F8228 = -1;
  word_29F8230 = -1;
  stru_29F8238.value = 0;
  stru_29F8238.name = "RakNetSupportIpV6";
  dword_29F8248 = FLog::RegisterFlag("RakNetSupportIpV6", &stru_29F8238, FastVarType::FASTVARTYPE_STATIC);
}


