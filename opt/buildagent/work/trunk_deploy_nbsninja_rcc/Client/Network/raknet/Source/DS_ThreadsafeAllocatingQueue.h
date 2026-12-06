// Address: 0xe92840 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer21BufferedCommandStructEEC2Ev
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::ThreadsafeAllocatingQueue(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct> *this)
{
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
  this->memoryPool.memoryPoolPageSize = 0x4000;
  RakNet::SimpleMutex::SimpleMutex(&this->memoryPoolMutex);
  *(_OWORD *)&this->queue.array = 0;
  this->queue.allocation_size = 0;
  RakNet::SimpleMutex::SimpleMutex(&this->queueMutex);
}


// Address: 0xe92990 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer14RecvFromStructEEC2Ev
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct>::ThreadsafeAllocatingQueue(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct> *this)
{
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
  this->memoryPool.memoryPoolPageSize = 0x4000;
  RakNet::SimpleMutex::SimpleMutex(&this->memoryPoolMutex);
  *(_OWORD *)&this->queue.array = 0;
  this->queue.allocation_size = 0;
  RakNet::SimpleMutex::SimpleMutex(&this->queueMutex);
}


// Address: 0xe92ae0 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer17SocketQueryOutputEEC2Ev
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::ThreadsafeAllocatingQueue(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput> *this)
{
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
  this->memoryPool.memoryPoolPageSize = 0x4000;
  RakNet::SimpleMutex::SimpleMutex(&this->memoryPoolMutex);
  *(_OWORD *)&this->queue.array = 0;
  this->queue.allocation_size = 0;
  RakNet::SimpleMutex::SimpleMutex(&this->queueMutex);
}


// Address: 0xe92d70 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer17SocketQueryOutputEED2Ev
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::~ThreadsafeAllocatingQueue(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput> *this)
{
  RakNet::RakPeer::SocketQueryOutput **array; // rdi
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *availablePages; // r13
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *next; // rbx
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *v5; // rbp
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *unavailablePages; // r13
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *v7; // rbx
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *v8; // rbp

  RakNet::SimpleMutex::~SimpleMutex(&this->queueMutex);
  if ( this->queue.allocation_size )
  {
    array = this->queue.array;
    if ( array )
      operator delete[](array);
  }
  RakNet::SimpleMutex::~SimpleMutex(&this->memoryPoolMutex);
  if ( this->memoryPool.availablePagesSize > 0 )
  {
    availablePages = this->memoryPool.availablePages;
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
      v5 = this->memoryPool.availablePages;
      rakFree_Ex(
        availablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      availablePages = next;
    }
    while ( next != v5 );
  }
  if ( this->memoryPool.unavailablePagesSize > 0 )
  {
    unavailablePages = this->memoryPool.unavailablePages;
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
      v8 = this->memoryPool.unavailablePages;
      rakFree_Ex(
        unavailablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      unavailablePages = v7;
    }
    while ( v7 != v8 );
  }
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
}


// Address: 0xe92e90 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer14RecvFromStructEED2Ev
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct>::~ThreadsafeAllocatingQueue(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct> *this)
{
  RakNet::RakPeer::RecvFromStruct **array; // rdi
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *availablePages; // r13
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *next; // rbx
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *v5; // rbp
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *unavailablePages; // r13
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *v7; // rbx
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *v8; // rbp

  RakNet::SimpleMutex::~SimpleMutex(&this->queueMutex);
  if ( this->queue.allocation_size )
  {
    array = this->queue.array;
    if ( array )
      operator delete[](array);
  }
  RakNet::SimpleMutex::~SimpleMutex(&this->memoryPoolMutex);
  if ( this->memoryPool.availablePagesSize > 0 )
  {
    availablePages = this->memoryPool.availablePages;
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
      v5 = this->memoryPool.availablePages;
      rakFree_Ex(
        availablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      availablePages = next;
    }
    while ( next != v5 );
  }
  if ( this->memoryPool.unavailablePagesSize > 0 )
  {
    unavailablePages = this->memoryPool.unavailablePages;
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
      v8 = this->memoryPool.unavailablePages;
      rakFree_Ex(
        unavailablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      unavailablePages = v7;
    }
    while ( v7 != v8 );
  }
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
}


// Address: 0xe92fb0 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer21BufferedCommandStructEED2Ev
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::~ThreadsafeAllocatingQueue(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct> *this)
{
  RakNet::RakPeer::BufferedCommandStruct **array; // rdi
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *availablePages; // r13
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *next; // rbx
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *v5; // rbp
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *unavailablePages; // r13
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *v7; // rbx
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *v8; // rbp

  RakNet::SimpleMutex::~SimpleMutex(&this->queueMutex);
  if ( this->queue.allocation_size )
  {
    array = this->queue.array;
    if ( array )
      operator delete[](array);
  }
  RakNet::SimpleMutex::~SimpleMutex(&this->memoryPoolMutex);
  if ( this->memoryPool.availablePagesSize > 0 )
  {
    availablePages = this->memoryPool.availablePages;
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
      v5 = this->memoryPool.availablePages;
      rakFree_Ex(
        availablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      availablePages = next;
    }
    while ( next != v5 );
  }
  if ( this->memoryPool.unavailablePagesSize > 0 )
  {
    unavailablePages = this->memoryPool.unavailablePages;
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
      v8 = this->memoryPool.unavailablePages;
      rakFree_Ex(
        unavailablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      unavailablePages = v7;
    }
    while ( v7 != v8 );
  }
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
}


// Address: 0xe937f0 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer17SocketQueryOutputEE10DeallocateEPS3_PKcj
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Deallocate(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput> *this,
        RakNet::RakPeer::SocketQueryOutput *s,
        const char *file,
        unsigned int line)
{
  unsigned int v4; // r14d
  const char *v5; // rbp
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *listArray; // r12
  RakNet::ReferenceCounter *reference; // r14
  __int64 v10; // r14
  RakNet::ReferenceCounter *v11; // rdi
  RakNet::RakNetSocket *ptr; // rbx

  v4 = line;
  v5 = file;
  if ( s->sockets.allocation_size )
  {
    listArray = s->sockets.listArray;
    if ( s->sockets.listArray )
    {
      reference = listArray[-1].reference;
      if ( reference )
      {
        v10 = (__int64)reference;
        do
        {
          v11 = listArray[v10 - 1].reference;
          if ( v11 )
          {
            if ( v11->refCount-- == 1 )
            {
              ptr = listArray[v10 - 1].ptr;
              if ( !ptr
                || (RakNet::RakNetSocket::~RakNetSocket(listArray[v10 - 1].ptr),
                    operator delete(ptr),
                    (v11 = listArray[v10 - 1].reference) != 0) )
              {
                operator delete(v11);
              }
            }
          }
          --v10;
        }
        while ( v10 * 16 );
      }
      operator delete[](&listArray[-1].reference);
      v4 = line;
      v5 = file;
    }
  }
  RakNet::SimpleMutex::Lock(&this->memoryPoolMutex);
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Release(&this->memoryPool, s, v5, v4);
  RakNet::SimpleMutex::Unlock(&this->memoryPoolMutex);
}


// Address: 0xe93f00 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer21BufferedCommandStructEE5ClearEPKcj
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Clear(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct> *this,
        const char *file,
        unsigned int line)
{
  RakNet::SimpleMutex *p_memoryPoolMutex; // r14
  unsigned int i; // ebp
  unsigned int head; // eax
  unsigned int tail; // edx
  bool v9; // cf
  unsigned int v10; // edx
  unsigned int allocation_size; // edx
  unsigned int v12; // eax
  RakNet::RakPeer::BufferedCommandStruct **array; // rdi
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *availablePages; // rbp
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *next; // r14
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *v16; // r13
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *unavailablePages; // rbp
  unsigned int v18; // r13d
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *v19; // r15
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *v20; // r14
  bool v21; // zf
  RakNet::SimpleMutex *v22; // [rsp+10h] [rbp-38h]

  p_memoryPoolMutex = &this->memoryPoolMutex;
  RakNet::SimpleMutex::Lock(&this->memoryPoolMutex);
  for ( i = 0; ; ++i )
  {
    head = this->queue.head;
    tail = this->queue.tail;
    v9 = tail < head;
    v10 = tail - head;
    if ( v9 )
      v10 = this->queue.allocation_size + this->queue.tail - head;
    if ( i >= v10 )
      break;
    allocation_size = 0;
    if ( head + i >= this->queue.allocation_size )
      allocation_size = this->queue.allocation_size;
    DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Release(
      &this->memoryPool,
      *(&this->queue.array[i] + head - allocation_size),
      file,
      line);
  }
  v12 = this->queue.allocation_size;
  if ( v12 )
  {
    if ( v12 >= 0x21 )
    {
      array = this->queue.array;
      if ( array )
        operator delete[](array);
      this->queue.allocation_size = 0;
    }
    *(_QWORD *)&this->queue.head = 0;
  }
  RakNet::SimpleMutex::Unlock(p_memoryPoolMutex);
  v22 = p_memoryPoolMutex;
  RakNet::SimpleMutex::Lock(p_memoryPoolMutex);
  if ( this->memoryPool.availablePagesSize > 0 )
  {
    availablePages = this->memoryPool.availablePages;
    do
    {
      rakFree_Ex(availablePages->availableStack, file, line);
      rakFree_Ex(availablePages->block, file, line);
      next = availablePages->next;
      v16 = this->memoryPool.availablePages;
      rakFree_Ex(availablePages, file, line);
      availablePages = next;
    }
    while ( next != v16 );
  }
  if ( this->memoryPool.unavailablePagesSize > 0 )
  {
    unavailablePages = this->memoryPool.unavailablePages;
    do
    {
      rakFree_Ex(unavailablePages->availableStack, file, line);
      rakFree_Ex(unavailablePages->block, file, line);
      v18 = line;
      v19 = unavailablePages->next;
      v20 = this->memoryPool.unavailablePages;
      rakFree_Ex(unavailablePages, file, v18);
      unavailablePages = v19;
      v21 = v19 == v20;
      line = v18;
    }
    while ( !v21 );
  }
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
  RakNet::SimpleMutex::Unlock(v22);
}


// Address: 0xe940b0 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer14RecvFromStructEE5ClearEPKcj
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct>::Clear(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct> *this,
        const char *file,
        unsigned int line)
{
  RakNet::SimpleMutex *p_memoryPoolMutex; // r14
  unsigned int i; // ebp
  unsigned int head; // eax
  unsigned int tail; // edx
  bool v9; // cf
  unsigned int v10; // edx
  unsigned int allocation_size; // edx
  unsigned int v12; // eax
  RakNet::RakPeer::RecvFromStruct **array; // rdi
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *availablePages; // rbp
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *next; // r14
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *v16; // r13
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *unavailablePages; // rbp
  unsigned int v18; // r13d
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *v19; // r15
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *v20; // r14
  bool v21; // zf
  RakNet::SimpleMutex *v22; // [rsp+10h] [rbp-38h]

  p_memoryPoolMutex = &this->memoryPoolMutex;
  RakNet::SimpleMutex::Lock(&this->memoryPoolMutex);
  for ( i = 0; ; ++i )
  {
    head = this->queue.head;
    tail = this->queue.tail;
    v9 = tail < head;
    v10 = tail - head;
    if ( v9 )
      v10 = this->queue.allocation_size + this->queue.tail - head;
    if ( i >= v10 )
      break;
    allocation_size = 0;
    if ( head + i >= this->queue.allocation_size )
      allocation_size = this->queue.allocation_size;
    DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Release(
      &this->memoryPool,
      *(&this->queue.array[i] + head - allocation_size),
      file,
      line);
  }
  v12 = this->queue.allocation_size;
  if ( v12 )
  {
    if ( v12 >= 0x21 )
    {
      array = this->queue.array;
      if ( array )
        operator delete[](array);
      this->queue.allocation_size = 0;
    }
    *(_QWORD *)&this->queue.head = 0;
  }
  RakNet::SimpleMutex::Unlock(p_memoryPoolMutex);
  v22 = p_memoryPoolMutex;
  RakNet::SimpleMutex::Lock(p_memoryPoolMutex);
  if ( this->memoryPool.availablePagesSize > 0 )
  {
    availablePages = this->memoryPool.availablePages;
    do
    {
      rakFree_Ex(availablePages->availableStack, file, line);
      rakFree_Ex(availablePages->block, file, line);
      next = availablePages->next;
      v16 = this->memoryPool.availablePages;
      rakFree_Ex(availablePages, file, line);
      availablePages = next;
    }
    while ( next != v16 );
  }
  if ( this->memoryPool.unavailablePagesSize > 0 )
  {
    unavailablePages = this->memoryPool.unavailablePages;
    do
    {
      rakFree_Ex(unavailablePages->availableStack, file, line);
      rakFree_Ex(unavailablePages->block, file, line);
      v18 = line;
      v19 = unavailablePages->next;
      v20 = this->memoryPool.unavailablePages;
      rakFree_Ex(unavailablePages, file, v18);
      unavailablePages = v19;
      v21 = v19 == v20;
      line = v18;
    }
    while ( !v21 );
  }
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
  RakNet::SimpleMutex::Unlock(v22);
}


// Address: 0xe94260 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer17SocketQueryOutputEE5ClearEPKcj
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Clear(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput> *this,
        const char *file,
        unsigned int line)
{
  const char *v4; // r15
  unsigned int i; // r14d
  unsigned int allocation_size; // ecx
  unsigned int head; // eax
  unsigned int tail; // edx
  bool v10; // cf
  unsigned int v11; // edx
  unsigned int v12; // r13d
  unsigned int v13; // eax
  RakNet::RakPeer::SocketQueryOutput **array; // rdx
  unsigned int v15; // esi
  RakNet::RakPeer::SocketQueryOutput *v16; // rsi
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *listArray; // r12
  RakNet::ReferenceCounter *reference; // r15
  __int64 v19; // r15
  RakNet::ReferenceCounter *v20; // rdi
  RakNet::RakNetSocket *v22; // rbp
  unsigned int v23; // eax
  RakNet::RakPeer::SocketQueryOutput **v24; // rdi
  const char *v25; // r14
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *availablePages; // rbp
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *next; // rbx
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *v28; // r15
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *unavailablePages; // rbp
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *v30; // rbx
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *v31; // r15
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput> *ptr; // [rsp+0h] [rbp-48h]
  RakNet::SimpleMutex *p_memoryPoolMutex; // [rsp+8h] [rbp-40h]

  v4 = file;
  p_memoryPoolMutex = &this->memoryPoolMutex;
  RakNet::SimpleMutex::Lock(&this->memoryPoolMutex);
  for ( i = 0; ; ++i )
  {
    head = this->queue.head;
    tail = this->queue.tail;
    v10 = tail < head;
    v11 = tail - head;
    if ( v10 )
      v11 = this->queue.allocation_size + this->queue.tail - head;
    if ( i >= v11 )
      break;
    v12 = line;
    v13 = i + head;
    allocation_size = this->queue.allocation_size;
    array = this->queue.array;
    v15 = allocation_size;
    if ( v13 < allocation_size )
      v15 = 0;
    v16 = array[v13 - v15];
    if ( v16->sockets.allocation_size )
    {
      listArray = v16->sockets.listArray;
      if ( v16->sockets.listArray )
      {
        reference = listArray[-1].reference;
        if ( reference )
        {
          v19 = (__int64)reference;
          do
          {
            v20 = listArray[v19 - 1].reference;
            if ( v20 )
            {
              if ( v20->refCount-- == 1 )
              {
                v22 = listArray[v19 - 1].ptr;
                if ( !v22
                  || (RakNet::RakNetSocket::~RakNetSocket(listArray[v19 - 1].ptr),
                      operator delete(v22),
                      (v20 = listArray[v19 - 1].reference) != 0) )
                {
                  operator delete(v20);
                }
              }
            }
            --v19;
          }
          while ( v19 * 16 );
        }
        operator delete[](&listArray[-1].reference);
        allocation_size = this->queue.allocation_size;
        array = this->queue.array;
        v13 = i + this->queue.head;
        v4 = file;
      }
    }
    if ( v13 < allocation_size )
      allocation_size = 0;
    line = v12;
    DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Release(
      &this->memoryPool,
      array[v13 - allocation_size],
      v4,
      v12);
  }
  v23 = this->queue.allocation_size;
  if ( v23 )
  {
    if ( v23 >= 0x21 )
    {
      v24 = this->queue.array;
      if ( v24 )
        operator delete[](v24);
      this->queue.allocation_size = 0;
    }
    *(_QWORD *)&this->queue.head = 0;
  }
  RakNet::SimpleMutex::Unlock(p_memoryPoolMutex);
  RakNet::SimpleMutex::Lock(p_memoryPoolMutex);
  v25 = v4;
  ptr = this;
  if ( this->memoryPool.availablePagesSize > 0 )
  {
    availablePages = this->memoryPool.availablePages;
    do
    {
      rakFree_Ex(availablePages->availableStack, v25, line);
      rakFree_Ex(availablePages->block, v25, line);
      next = availablePages->next;
      v28 = ptr->memoryPool.availablePages;
      rakFree_Ex(availablePages, v25, line);
      availablePages = next;
    }
    while ( next != v28 );
  }
  if ( ptr->memoryPool.unavailablePagesSize > 0 )
  {
    unavailablePages = ptr->memoryPool.unavailablePages;
    do
    {
      rakFree_Ex(unavailablePages->availableStack, v25, line);
      rakFree_Ex(unavailablePages->block, v25, line);
      v30 = unavailablePages->next;
      v31 = ptr->memoryPool.unavailablePages;
      rakFree_Ex(unavailablePages, v25, line);
      unavailablePages = v30;
    }
    while ( v30 != v31 );
  }
  *(_QWORD *)&ptr->memoryPool.availablePagesSize = 0;
  RakNet::SimpleMutex::Unlock(p_memoryPoolMutex);
}


// Address: 0xeaeb80 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet6PacketEEC2Ev
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::Packet>::ThreadsafeAllocatingQueue(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::Packet> *this)
{
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
  this->memoryPool.memoryPoolPageSize = 0x4000;
  RakNet::SimpleMutex::SimpleMutex(&this->memoryPoolMutex);
  *(_OWORD *)&this->queue.array = 0;
  this->queue.allocation_size = 0;
  RakNet::SimpleMutex::SimpleMutex(&this->queueMutex);
}


// Address: 0xeaecd0 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet13SystemAddressEEC2Ev
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::ThreadsafeAllocatingQueue(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress> *this)
{
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
  this->memoryPool.memoryPoolPageSize = 0x4000;
  RakNet::SimpleMutex::SimpleMutex(&this->memoryPoolMutex);
  *(_OWORD *)&this->queue.array = 0;
  this->queue.allocation_size = 0;
  RakNet::SimpleMutex::SimpleMutex(&this->queueMutex);
}


// Address: 0xeaee20 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIPN6RakNet12RemoteClientEEC2Ev
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RemoteClient *>::ThreadsafeAllocatingQueue(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RemoteClient *> *this)
{
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
  this->memoryPool.memoryPoolPageSize = 0x4000;
  RakNet::SimpleMutex::SimpleMutex(&this->memoryPoolMutex);
  *(_OWORD *)&this->queue.array = 0;
  this->queue.allocation_size = 0;
  RakNet::SimpleMutex::SimpleMutex(&this->queueMutex);
}


// Address: 0xeaefb0 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIPN6RakNet12RemoteClientEED2Ev
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RemoteClient *>::~ThreadsafeAllocatingQueue(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RemoteClient *> *this)
{
  RakNet::RemoteClient ***array; // rdi
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *availablePages; // r13
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *next; // rbx
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *v5; // rbp
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *unavailablePages; // r13
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *v7; // rbx
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *v8; // rbp

  RakNet::SimpleMutex::~SimpleMutex(&this->queueMutex);
  if ( this->queue.allocation_size )
  {
    array = this->queue.array;
    if ( array )
      operator delete[](array);
  }
  RakNet::SimpleMutex::~SimpleMutex(&this->memoryPoolMutex);
  if ( this->memoryPool.availablePagesSize > 0 )
  {
    availablePages = this->memoryPool.availablePages;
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
      v5 = this->memoryPool.availablePages;
      rakFree_Ex(
        availablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      availablePages = next;
    }
    while ( next != v5 );
  }
  if ( this->memoryPool.unavailablePagesSize > 0 )
  {
    unavailablePages = this->memoryPool.unavailablePages;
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
      v8 = this->memoryPool.unavailablePages;
      rakFree_Ex(
        unavailablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      unavailablePages = v7;
    }
    while ( v7 != v8 );
  }
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
}


// Address: 0xeaf0d0 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet13SystemAddressEED2Ev
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::~ThreadsafeAllocatingQueue(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress> *this)
{
  RakNet::SystemAddress **array; // rdi
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *availablePages; // r13
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *next; // rbx
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *v5; // rbp
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *unavailablePages; // r13
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *v7; // rbx
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *v8; // rbp

  RakNet::SimpleMutex::~SimpleMutex(&this->queueMutex);
  if ( this->queue.allocation_size )
  {
    array = this->queue.array;
    if ( array )
      operator delete[](array);
  }
  RakNet::SimpleMutex::~SimpleMutex(&this->memoryPoolMutex);
  if ( this->memoryPool.availablePagesSize > 0 )
  {
    availablePages = this->memoryPool.availablePages;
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
      v5 = this->memoryPool.availablePages;
      rakFree_Ex(
        availablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      availablePages = next;
    }
    while ( next != v5 );
  }
  if ( this->memoryPool.unavailablePagesSize > 0 )
  {
    unavailablePages = this->memoryPool.unavailablePages;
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
      v8 = this->memoryPool.unavailablePages;
      rakFree_Ex(
        unavailablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      unavailablePages = v7;
    }
    while ( v7 != v8 );
  }
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
}


// Address: 0xeaf1f0 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet6PacketEED2Ev
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::Packet>::~ThreadsafeAllocatingQueue(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::Packet> *this)
{
  RakNet::Packet **array; // rdi
  DataStructures::MemoryPool<RakNet::Packet>::Page *availablePages; // r13
  DataStructures::MemoryPool<RakNet::Packet>::Page *next; // rbx
  DataStructures::MemoryPool<RakNet::Packet>::Page *v5; // rbp
  DataStructures::MemoryPool<RakNet::Packet>::Page *unavailablePages; // r13
  DataStructures::MemoryPool<RakNet::Packet>::Page *v7; // rbx
  DataStructures::MemoryPool<RakNet::Packet>::Page *v8; // rbp

  RakNet::SimpleMutex::~SimpleMutex(&this->queueMutex);
  if ( this->queue.allocation_size )
  {
    array = this->queue.array;
    if ( array )
      operator delete[](array);
  }
  RakNet::SimpleMutex::~SimpleMutex(&this->memoryPoolMutex);
  if ( this->memoryPool.availablePagesSize > 0 )
  {
    availablePages = this->memoryPool.availablePages;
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
      v5 = this->memoryPool.availablePages;
      rakFree_Ex(
        availablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      availablePages = next;
    }
    while ( next != v5 );
  }
  if ( this->memoryPool.unavailablePagesSize > 0 )
  {
    unavailablePages = this->memoryPool.unavailablePages;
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
      v8 = this->memoryPool.unavailablePages;
      rakFree_Ex(
        unavailablePages,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
        0x53u);
      unavailablePages = v7;
    }
    while ( v7 != v8 );
  }
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
}


// Address: 0xeaf410 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet6PacketEE5ClearEPKcj
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::Packet>::Clear(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::Packet> *this,
        const char *file,
        unsigned int line)
{
  RakNet::SimpleMutex *p_memoryPoolMutex; // r14
  unsigned int i; // ebp
  unsigned int head; // eax
  unsigned int tail; // edx
  bool v9; // cf
  unsigned int v10; // edx
  unsigned int allocation_size; // edx
  unsigned int v12; // eax
  RakNet::Packet **array; // rdi
  DataStructures::MemoryPool<RakNet::Packet>::Page *availablePages; // rbp
  DataStructures::MemoryPool<RakNet::Packet>::Page *next; // r14
  DataStructures::MemoryPool<RakNet::Packet>::Page *v16; // r13
  DataStructures::MemoryPool<RakNet::Packet>::Page *unavailablePages; // rbp
  unsigned int v18; // r13d
  DataStructures::MemoryPool<RakNet::Packet>::Page *v19; // r15
  DataStructures::MemoryPool<RakNet::Packet>::Page *v20; // r14
  bool v21; // zf
  RakNet::SimpleMutex *v22; // [rsp+10h] [rbp-38h]

  p_memoryPoolMutex = &this->memoryPoolMutex;
  RakNet::SimpleMutex::Lock(&this->memoryPoolMutex);
  for ( i = 0; ; ++i )
  {
    head = this->queue.head;
    tail = this->queue.tail;
    v9 = tail < head;
    v10 = tail - head;
    if ( v9 )
      v10 = this->queue.allocation_size + this->queue.tail - head;
    if ( i >= v10 )
      break;
    allocation_size = 0;
    if ( head + i >= this->queue.allocation_size )
      allocation_size = this->queue.allocation_size;
    DataStructures::MemoryPool<RakNet::Packet>::Release(
      &this->memoryPool,
      *(&this->queue.array[i] + head - allocation_size),
      file,
      line);
  }
  v12 = this->queue.allocation_size;
  if ( v12 )
  {
    if ( v12 >= 0x21 )
    {
      array = this->queue.array;
      if ( array )
        operator delete[](array);
      this->queue.allocation_size = 0;
    }
    *(_QWORD *)&this->queue.head = 0;
  }
  RakNet::SimpleMutex::Unlock(p_memoryPoolMutex);
  v22 = p_memoryPoolMutex;
  RakNet::SimpleMutex::Lock(p_memoryPoolMutex);
  if ( this->memoryPool.availablePagesSize > 0 )
  {
    availablePages = this->memoryPool.availablePages;
    do
    {
      rakFree_Ex(availablePages->availableStack, file, line);
      rakFree_Ex(availablePages->block, file, line);
      next = availablePages->next;
      v16 = this->memoryPool.availablePages;
      rakFree_Ex(availablePages, file, line);
      availablePages = next;
    }
    while ( next != v16 );
  }
  if ( this->memoryPool.unavailablePagesSize > 0 )
  {
    unavailablePages = this->memoryPool.unavailablePages;
    do
    {
      rakFree_Ex(unavailablePages->availableStack, file, line);
      rakFree_Ex(unavailablePages->block, file, line);
      v18 = line;
      v19 = unavailablePages->next;
      v20 = this->memoryPool.unavailablePages;
      rakFree_Ex(unavailablePages, file, v18);
      unavailablePages = v19;
      v21 = v19 == v20;
      line = v18;
    }
    while ( !v21 );
  }
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
  RakNet::SimpleMutex::Unlock(v22);
}


// Address: 0xeaf5c0 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet13SystemAddressEE5ClearEPKcj
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Clear(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress> *this,
        const char *file,
        unsigned int line)
{
  RakNet::SimpleMutex *p_memoryPoolMutex; // r14
  unsigned int i; // ebp
  unsigned int head; // eax
  unsigned int tail; // edx
  bool v9; // cf
  unsigned int v10; // edx
  unsigned int allocation_size; // edx
  unsigned int v12; // eax
  RakNet::SystemAddress **array; // rdi
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *availablePages; // rbp
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *next; // r14
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *v16; // r13
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *unavailablePages; // rbp
  unsigned int v18; // r13d
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *v19; // r15
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *v20; // r14
  bool v21; // zf
  RakNet::SimpleMutex *v22; // [rsp+10h] [rbp-38h]

  p_memoryPoolMutex = &this->memoryPoolMutex;
  RakNet::SimpleMutex::Lock(&this->memoryPoolMutex);
  for ( i = 0; ; ++i )
  {
    head = this->queue.head;
    tail = this->queue.tail;
    v9 = tail < head;
    v10 = tail - head;
    if ( v9 )
      v10 = this->queue.allocation_size + this->queue.tail - head;
    if ( i >= v10 )
      break;
    allocation_size = 0;
    if ( head + i >= this->queue.allocation_size )
      allocation_size = this->queue.allocation_size;
    DataStructures::MemoryPool<RakNet::SystemAddress>::Release(
      &this->memoryPool,
      *(&this->queue.array[i] + head - allocation_size),
      file,
      line);
  }
  v12 = this->queue.allocation_size;
  if ( v12 )
  {
    if ( v12 >= 0x21 )
    {
      array = this->queue.array;
      if ( array )
        operator delete[](array);
      this->queue.allocation_size = 0;
    }
    *(_QWORD *)&this->queue.head = 0;
  }
  RakNet::SimpleMutex::Unlock(p_memoryPoolMutex);
  v22 = p_memoryPoolMutex;
  RakNet::SimpleMutex::Lock(p_memoryPoolMutex);
  if ( this->memoryPool.availablePagesSize > 0 )
  {
    availablePages = this->memoryPool.availablePages;
    do
    {
      rakFree_Ex(availablePages->availableStack, file, line);
      rakFree_Ex(availablePages->block, file, line);
      next = availablePages->next;
      v16 = this->memoryPool.availablePages;
      rakFree_Ex(availablePages, file, line);
      availablePages = next;
    }
    while ( next != v16 );
  }
  if ( this->memoryPool.unavailablePagesSize > 0 )
  {
    unavailablePages = this->memoryPool.unavailablePages;
    do
    {
      rakFree_Ex(unavailablePages->availableStack, file, line);
      rakFree_Ex(unavailablePages->block, file, line);
      v18 = line;
      v19 = unavailablePages->next;
      v20 = this->memoryPool.unavailablePages;
      rakFree_Ex(unavailablePages, file, v18);
      unavailablePages = v19;
      v21 = v19 == v20;
      line = v18;
    }
    while ( !v21 );
  }
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
  RakNet::SimpleMutex::Unlock(v22);
}


// Address: 0xeaf770 | Name: _ZN14DataStructures25ThreadsafeAllocatingQueueIPN6RakNet12RemoteClientEE5ClearEPKcj
void __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RemoteClient *>::Clear(
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RemoteClient *> *this,
        const char *file,
        unsigned int line)
{
  RakNet::SimpleMutex *p_memoryPoolMutex; // r14
  unsigned int i; // ebp
  unsigned int head; // eax
  unsigned int tail; // edx
  bool v9; // cf
  unsigned int v10; // edx
  unsigned int allocation_size; // edx
  unsigned int v12; // eax
  RakNet::RemoteClient ***array; // rdi
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *availablePages; // rbp
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *next; // r14
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *v16; // r13
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *unavailablePages; // rbp
  unsigned int v18; // r13d
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *v19; // r15
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *v20; // r14
  bool v21; // zf
  RakNet::SimpleMutex *v22; // [rsp+10h] [rbp-38h]

  p_memoryPoolMutex = &this->memoryPoolMutex;
  RakNet::SimpleMutex::Lock(&this->memoryPoolMutex);
  for ( i = 0; ; ++i )
  {
    head = this->queue.head;
    tail = this->queue.tail;
    v9 = tail < head;
    v10 = tail - head;
    if ( v9 )
      v10 = this->queue.allocation_size + this->queue.tail - head;
    if ( i >= v10 )
      break;
    allocation_size = 0;
    if ( head + i >= this->queue.allocation_size )
      allocation_size = this->queue.allocation_size;
    DataStructures::MemoryPool<RakNet::RemoteClient *>::Release(
      &this->memoryPool,
      (&this->queue.array[i])[head - allocation_size],
      file,
      line);
  }
  v12 = this->queue.allocation_size;
  if ( v12 )
  {
    if ( v12 >= 0x21 )
    {
      array = this->queue.array;
      if ( array )
        operator delete[](array);
      this->queue.allocation_size = 0;
    }
    *(_QWORD *)&this->queue.head = 0;
  }
  RakNet::SimpleMutex::Unlock(p_memoryPoolMutex);
  v22 = p_memoryPoolMutex;
  RakNet::SimpleMutex::Lock(p_memoryPoolMutex);
  if ( this->memoryPool.availablePagesSize > 0 )
  {
    availablePages = this->memoryPool.availablePages;
    do
    {
      rakFree_Ex(availablePages->availableStack, file, line);
      rakFree_Ex(availablePages->block, file, line);
      next = availablePages->next;
      v16 = this->memoryPool.availablePages;
      rakFree_Ex(availablePages, file, line);
      availablePages = next;
    }
    while ( next != v16 );
  }
  if ( this->memoryPool.unavailablePagesSize > 0 )
  {
    unavailablePages = this->memoryPool.unavailablePages;
    do
    {
      rakFree_Ex(unavailablePages->availableStack, file, line);
      rakFree_Ex(unavailablePages->block, file, line);
      v18 = line;
      v19 = unavailablePages->next;
      v20 = this->memoryPool.unavailablePages;
      rakFree_Ex(unavailablePages, file, v18);
      unavailablePages = v19;
      v21 = v19 == v20;
      line = v18;
    }
    while ( !v21 );
  }
  *(_QWORD *)&this->memoryPool.availablePagesSize = 0;
  RakNet::SimpleMutex::Unlock(v22);
}


