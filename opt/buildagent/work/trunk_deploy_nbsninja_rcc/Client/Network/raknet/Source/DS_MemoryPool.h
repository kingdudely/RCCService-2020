// Address: 0xe79340 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet14InternalPacketEED2Ev
void __fastcall DataStructures::MemoryPool<RakNet::InternalPacket>::~MemoryPool(
        DataStructures::MemoryPool<RakNet::InternalPacket> *this)
{
  DataStructures::MemoryPool<RakNet::InternalPacket>::Clear(
    this,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
    0x53u);
}


// Address: 0xe79380 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet16ReliabilityLayer17MessageNumberNodeEED2Ev
void __fastcall DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::~MemoryPool(
        DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *this)
{
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Clear(
    this,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
    0x53u);
}


// Address: 0xe79760 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet14InternalPacketEE5ClearEPKcj
void __fastcall DataStructures::MemoryPool<RakNet::InternalPacket>::Clear(
        DataStructures::MemoryPool<RakNet::InternalPacket> *this,
        const char *file,
        unsigned int line)
{
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *availablePages; // rbp
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *next; // rbx
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *v6; // r14
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *unavailablePages; // rbp
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *v8; // rbx
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *v9; // r14

  if ( this->availablePagesSize > 0 )
  {
    availablePages = this->availablePages;
    do
    {
      rakFree_Ex(availablePages->availableStack, file, line);
      rakFree_Ex(availablePages->block, file, line);
      next = availablePages->next;
      v6 = this->availablePages;
      rakFree_Ex(availablePages, file, line);
      availablePages = next;
    }
    while ( next != v6 );
  }
  if ( this->unavailablePagesSize > 0 )
  {
    unavailablePages = this->unavailablePages;
    do
    {
      rakFree_Ex(unavailablePages->availableStack, file, line);
      rakFree_Ex(unavailablePages->block, file, line);
      v8 = unavailablePages->next;
      v9 = this->unavailablePages;
      rakFree_Ex(unavailablePages, file, line);
      unavailablePages = v8;
    }
    while ( v8 != v9 );
  }
  *(_QWORD *)&this->availablePagesSize = 0;
}


// Address: 0xe79850 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet16ReliabilityLayer17MessageNumberNodeEE5ClearEPKcj
void __fastcall DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Clear(
        DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *this,
        const char *file,
        unsigned int line)
{
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *availablePages; // rbp
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *next; // rbx
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *v6; // r14
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *unavailablePages; // rbp
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *v8; // rbx
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *v9; // r14

  if ( this->availablePagesSize > 0 )
  {
    availablePages = this->availablePages;
    do
    {
      rakFree_Ex(availablePages->availableStack, file, line);
      rakFree_Ex(availablePages->block, file, line);
      next = availablePages->next;
      v6 = this->availablePages;
      rakFree_Ex(availablePages, file, line);
      availablePages = next;
    }
    while ( next != v6 );
  }
  if ( this->unavailablePagesSize > 0 )
  {
    unavailablePages = this->unavailablePages;
    do
    {
      rakFree_Ex(unavailablePages->availableStack, file, line);
      rakFree_Ex(unavailablePages->block, file, line);
      v8 = unavailablePages->next;
      v9 = this->unavailablePages;
      rakFree_Ex(unavailablePages, file, line);
      unavailablePages = v8;
    }
    while ( v8 != v9 );
  }
  *(_QWORD *)&this->availablePagesSize = 0;
}


// Address: 0xe7ba70 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet14InternalPacketEE8AllocateEPKcj
RakNet::InternalPacket *__fastcall DataStructures::MemoryPool<RakNet::InternalPacket>::Allocate(
        DataStructures::MemoryPool<RakNet::InternalPacket> *this,
        const char *file,
        unsigned int line)
{
  int availablePagesSize; // edx
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *v5; // rcx
  DataStructures::MemoryPool<RakNet::InternalPacket>::MemoryWithPage **v6; // rax
  __int64 v7; // rsi
  RakNet::InternalPacket *result; // rax
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *next; // rdx
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *unavailablePages; // rdx
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *v11; // rax
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *v12; // rbx
  unsigned __int64 v13; // r15
  DataStructures::MemoryPool<RakNet::InternalPacket>::MemoryWithPage *v14; // rax
  unsigned __int64 v15; // r15
  DataStructures::MemoryPool<RakNet::InternalPacket>::MemoryWithPage **v16; // rax
  DataStructures::MemoryPool<RakNet::InternalPacket>::MemoryWithPage *block; // rcx
  __int64 v18; // r8
  __int64 v19; // rsi
  DataStructures::MemoryPool<RakNet::InternalPacket>::MemoryWithPage *v20; // rdx
  DataStructures::MemoryPool<RakNet::InternalPacket>::MemoryWithPage **v21; // rax
  __int64 v22; // rsi
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *availablePages; // rax
  DataStructures::MemoryPool<RakNet::InternalPacket>::MemoryWithPage **availableStack; // rcx
  __int64 availableStackSize; // rdx

  availablePagesSize = this->availablePagesSize;
  if ( availablePagesSize <= 0 )
  {
    v11 = (DataStructures::MemoryPool<RakNet::InternalPacket>::Page *)rakMalloc_Ex(0x28u, file, line);
    this->availablePages = v11;
    if ( !v11 )
      return 0;
    v12 = v11;
    this->availablePagesSize = 1;
    v13 = (0xF0F0F0F0F0F0F0F1LL * (unsigned __int128)(unsigned __int64)this->memoryPoolPageSize) >> 64;
    v14 = (DataStructures::MemoryPool<RakNet::InternalPacket>::MemoryWithPage *)rakMalloc_Ex(
                                                                                  this->memoryPoolPageSize,
                                                                                  file,
                                                                                  line);
    v12->block = v14;
    if ( !v14 )
      return 0;
    v15 = v13 >> 8;
    v16 = (DataStructures::MemoryPool<RakNet::InternalPacket>::MemoryWithPage **)rakMalloc_Ex(
                                                                                   8LL * (int)v15,
                                                                                   file,
                                                                                   line);
    v12->availableStack = v16;
    if ( !v16 )
    {
      rakFree_Ex(v12->block, file, line);
      return 0;
    }
    if ( (int)v15 <= 0 )
      goto LABEL_20;
    block = v12->block;
    v18 = v15 & 3;
    if ( (unsigned __int64)((int)v15 - 1LL) >= 3 )
    {
      v19 = 0;
      do
      {
        block->parentPage = v12;
        v16[v19] = block;
        block[1].parentPage = v12;
        v16[v19 + 1] = block + 1;
        block[2].parentPage = v12;
        v16[v19 + 2] = block + 2;
        block[3].parentPage = v12;
        v20 = block + 3;
        block += 4;
        v16[v19 + 3] = v20;
        v19 += 4;
      }
      while ( (int)v15 - v18 != v19 );
      if ( (v15 & 3) == 0 )
        goto LABEL_20;
    }
    else
    {
      v19 = 0;
      if ( (v15 & 3) == 0 )
      {
LABEL_20:
        v12->availableStackSize = v15;
        availablePages = this->availablePages;
        v12->next = this->availablePages;
        v12->prev = v12;
        availableStack = availablePages->availableStack;
        availableStackSize = availablePages->availableStackSize;
        availablePages->availableStackSize = availableStackSize - 1;
        return &availableStack[availableStackSize - 1]->userMemory;
      }
    }
    v21 = &v16[v19];
    v22 = 0;
    do
    {
      block->parentPage = v12;
      v21[v22++] = block++;
    }
    while ( v18 != v22 );
    goto LABEL_20;
  }
  v5 = this->availablePages;
  v6 = this->availablePages->availableStack;
  v7 = this->availablePages->availableStackSize;
  this->availablePages->availableStackSize = v7 - 1;
  result = &v6[v7 - 1]->userMemory;
  if ( (_DWORD)v7 == 1 )
  {
    this->availablePagesSize = availablePagesSize - 1;
    next = v5->next;
    this->availablePages = next;
    next->prev = v5->prev;
    v5->prev->next = next;
    LODWORD(next) = this->unavailablePagesSize;
    this->unavailablePagesSize = (_DWORD)next + 1;
    if ( (_DWORD)next )
    {
      unavailablePages = this->unavailablePages;
      v5->next = unavailablePages;
      v5->prev = unavailablePages->prev;
      unavailablePages->prev->next = v5;
      unavailablePages->prev = v5;
    }
    else
    {
      this->unavailablePages = v5;
      v5->next = v5;
      v5->prev = v5;
    }
  }
  return result;
}


// Address: 0xe7bc90 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet14InternalPacketEE7ReleaseEPS2_PKcj
void __fastcall DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
        DataStructures::MemoryPool<RakNet::InternalPacket> *this,
        RakNet::InternalPacket *m,
        const char *file,
        unsigned int line)
{
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *v6; // rbx
  __int64 availableStackSize; // rax
  DataStructures::MemoryPool<RakNet::InternalPacket>::MemoryWithPage **availableStack; // rdx
  int availablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *next; // rcx
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *prev; // rdx
  int unavailablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *v13; // rcx
  int v14; // eax
  DataStructures::MemoryPool<RakNet::InternalPacket>::Page *availablePages; // rax

  v6 = *(DataStructures::MemoryPool<RakNet::InternalPacket>::Page **)&m[1].reliableMessageNumber.val;
  availableStackSize = v6->availableStackSize;
  availableStack = v6->availableStack;
  v6->availableStackSize = availableStackSize + 1;
  availableStack[availableStackSize] = (DataStructures::MemoryPool<RakNet::InternalPacket>::MemoryWithPage *)m;
  if ( availableStackSize )
  {
    if ( (_DWORD)availableStackSize + 1 == (unsigned int)(this->memoryPoolPageSize / 0x110uLL) )
    {
      availablePagesSize = this->availablePagesSize;
      if ( availablePagesSize >= 4 )
      {
        next = v6->next;
        if ( v6 == this->availablePages )
          this->availablePages = next;
        prev = v6->prev;
        prev->next = next;
        v6->next->prev = prev;
        this->availablePagesSize = availablePagesSize - 1;
        rakFree_Ex(v6->availableStack, file, line);
        rakFree_Ex(v6->block, file, line);
        rakFree_Ex(v6, file, line);
      }
    }
  }
  else
  {
    unavailablePagesSize = this->unavailablePagesSize;
    this->unavailablePagesSize = unavailablePagesSize - 1;
    v13 = v6->next;
    v13->prev = v6->prev;
    v6->prev->next = v13;
    if ( unavailablePagesSize >= 2 && v6 == this->unavailablePages )
      this->unavailablePages = v6->next;
    v14 = this->availablePagesSize;
    this->availablePagesSize = v14 + 1;
    if ( v14 )
    {
      availablePages = this->availablePages;
      v6->next = this->availablePages;
      v6->prev = availablePages->prev;
      availablePages->prev->next = v6;
      availablePages->prev = v6;
    }
    else
    {
      this->availablePages = v6;
      v6->next = v6;
      v6->prev = v6;
    }
  }
}


// Address: 0xe7bdc0 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet16ReliabilityLayer17MessageNumberNodeEE7ReleaseEPS3_PKcj
void __fastcall DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Release(
        DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *this,
        RakNet::ReliabilityLayer::MessageNumberNode *m,
        const char *file,
        unsigned int line)
{
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *v6; // rbx
  __int64 availableStackSize; // rax
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::MemoryWithPage **availableStack; // rdx
  int availablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *next; // rcx
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *prev; // rdx
  int unavailablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *v13; // rcx
  int v14; // eax
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *availablePages; // rax

  v6 = *(DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page **)&m[1].messageNumber.val;
  availableStackSize = v6->availableStackSize;
  availableStack = v6->availableStack;
  v6->availableStackSize = availableStackSize + 1;
  availableStack[availableStackSize] = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::MemoryWithPage *)m;
  if ( availableStackSize )
  {
    if ( (_DWORD)availableStackSize + 1 == (unsigned int)(this->memoryPoolPageSize / 0x18uLL) )
    {
      availablePagesSize = this->availablePagesSize;
      if ( availablePagesSize >= 4 )
      {
        next = v6->next;
        if ( v6 == this->availablePages )
          this->availablePages = next;
        prev = v6->prev;
        prev->next = next;
        v6->next->prev = prev;
        this->availablePagesSize = availablePagesSize - 1;
        rakFree_Ex(v6->availableStack, file, line);
        rakFree_Ex(v6->block, file, line);
        rakFree_Ex(v6, file, line);
      }
    }
  }
  else
  {
    unavailablePagesSize = this->unavailablePagesSize;
    this->unavailablePagesSize = unavailablePagesSize - 1;
    v13 = v6->next;
    v13->prev = v6->prev;
    v6->prev->next = v13;
    if ( unavailablePagesSize >= 2 && v6 == this->unavailablePages )
      this->unavailablePages = v6->next;
    v14 = this->availablePagesSize;
    this->availablePagesSize = v14 + 1;
    if ( v14 )
    {
      availablePages = this->availablePages;
      v6->next = this->availablePages;
      v6->prev = availablePages->prev;
      availablePages->prev->next = v6;
      availablePages->prev = v6;
    }
    else
    {
      this->availablePages = v6;
      v6->next = v6;
      v6->prev = v6;
    }
  }
}


// Address: 0xe7c0d0 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet16ReliabilityLayer17MessageNumberNodeEE8AllocateEPKcj
RakNet::ReliabilityLayer::MessageNumberNode *__fastcall DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Allocate(
        DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode> *this,
        const char *file,
        unsigned int line)
{
  int availablePagesSize; // edx
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *v5; // rcx
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::MemoryWithPage **v6; // rax
  __int64 v7; // rsi
  RakNet::ReliabilityLayer::MessageNumberNode *result; // rax
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *next; // rdx
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *unavailablePages; // rdx
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *v11; // rax
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *v12; // rbx
  unsigned __int64 v13; // r15
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::MemoryWithPage *v14; // rax
  unsigned __int64 v15; // r15
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::MemoryWithPage **v16; // rax
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::MemoryWithPage *block; // rcx
  __int64 v18; // r8
  __int64 v19; // rsi
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::MemoryWithPage *v20; // rdx
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::MemoryWithPage **v21; // rax
  __int64 v22; // rsi
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *availablePages; // rax
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::MemoryWithPage **availableStack; // rcx
  __int64 availableStackSize; // rdx

  availablePagesSize = this->availablePagesSize;
  if ( availablePagesSize <= 0 )
  {
    v11 = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Page *)rakMalloc_Ex(
                                                                                             0x28u,
                                                                                             file,
                                                                                             line);
    this->availablePages = v11;
    if ( !v11 )
      return 0;
    v12 = v11;
    this->availablePagesSize = 1;
    v13 = (0xAAAAAAAAAAAAAAABLL * (unsigned __int128)(unsigned __int64)this->memoryPoolPageSize) >> 64;
    v14 = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::MemoryWithPage *)rakMalloc_Ex(this->memoryPoolPageSize, file, line);
    v12->block = v14;
    if ( !v14 )
      return 0;
    v15 = v13 >> 4;
    v16 = (DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::MemoryWithPage **)rakMalloc_Ex(8LL * (int)v15, file, line);
    v12->availableStack = v16;
    if ( !v16 )
    {
      rakFree_Ex(v12->block, file, line);
      return 0;
    }
    if ( (int)v15 <= 0 )
      goto LABEL_20;
    block = v12->block;
    v18 = v15 & 3;
    if ( (unsigned __int64)((int)v15 - 1LL) >= 3 )
    {
      v19 = 0;
      do
      {
        block->parentPage = v12;
        v16[v19] = block;
        block[1].parentPage = v12;
        v16[v19 + 1] = block + 1;
        block[2].parentPage = v12;
        v16[v19 + 2] = block + 2;
        block[3].parentPage = v12;
        v20 = block + 3;
        block += 4;
        v16[v19 + 3] = v20;
        v19 += 4;
      }
      while ( (int)v15 - v18 != v19 );
      if ( (v15 & 3) == 0 )
        goto LABEL_20;
    }
    else
    {
      v19 = 0;
      if ( (v15 & 3) == 0 )
      {
LABEL_20:
        v12->availableStackSize = v15;
        availablePages = this->availablePages;
        v12->next = this->availablePages;
        v12->prev = v12;
        availableStack = availablePages->availableStack;
        availableStackSize = availablePages->availableStackSize;
        availablePages->availableStackSize = availableStackSize - 1;
        return &availableStack[availableStackSize - 1]->userMemory;
      }
    }
    v21 = &v16[v19];
    v22 = 0;
    do
    {
      block->parentPage = v12;
      v21[v22++] = block++;
    }
    while ( v18 != v22 );
    goto LABEL_20;
  }
  v5 = this->availablePages;
  v6 = this->availablePages->availableStack;
  v7 = this->availablePages->availableStackSize;
  this->availablePages->availableStackSize = v7 - 1;
  result = &v6[v7 - 1]->userMemory;
  if ( (_DWORD)v7 == 1 )
  {
    this->availablePagesSize = availablePagesSize - 1;
    next = v5->next;
    this->availablePages = next;
    next->prev = v5->prev;
    v5->prev->next = next;
    LODWORD(next) = this->unavailablePagesSize;
    this->unavailablePagesSize = (_DWORD)next + 1;
    if ( (_DWORD)next )
    {
      unavailablePages = this->unavailablePages;
      v5->next = unavailablePages;
      v5->prev = unavailablePages->prev;
      unavailablePages->prev->next = v5;
      unavailablePages->prev = v5;
    }
    else
    {
      this->unavailablePages = v5;
      v5->next = v5;
      v5->prev = v5;
    }
  }
  return result;
}


// Address: 0xe7c2e0 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet28InternalPacketRefCountedDataEE8AllocateEPKcj
RakNet::InternalPacketRefCountedData *__fastcall DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Allocate(
        DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *this,
        const char *file,
        unsigned int line)
{
  int availablePagesSize; // edx
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Page *v5; // rcx
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::MemoryWithPage **v6; // rax
  __int64 v7; // rsi
  RakNet::InternalPacketRefCountedData *result; // rax
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Page *next; // rdx
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Page *unavailablePages; // rdx
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Page *v11; // rax
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Page *v12; // rbx
  unsigned __int64 v13; // r15
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::MemoryWithPage *v14; // rax
  unsigned __int64 v15; // r15
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::MemoryWithPage **v16; // rax
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::MemoryWithPage *block; // rcx
  __int64 v18; // r8
  __int64 v19; // rsi
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::MemoryWithPage *v20; // rdx
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::MemoryWithPage **v21; // rax
  __int64 v22; // rsi
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Page *availablePages; // rax
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::MemoryWithPage **availableStack; // rcx
  __int64 availableStackSize; // rdx

  availablePagesSize = this->availablePagesSize;
  if ( availablePagesSize <= 0 )
  {
    v11 = (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Page *)rakMalloc_Ex(0x28u, file, line);
    this->availablePages = v11;
    if ( !v11 )
      return 0;
    v12 = v11;
    this->availablePagesSize = 1;
    v13 = (0xAAAAAAAAAAAAAAABLL * (unsigned __int128)(unsigned __int64)this->memoryPoolPageSize) >> 64;
    v14 = (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::MemoryWithPage *)rakMalloc_Ex(
                                                                                                this->memoryPoolPageSize,
                                                                                                file,
                                                                                                line);
    v12->block = v14;
    if ( !v14 )
      return 0;
    v15 = v13 >> 4;
    v16 = (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::MemoryWithPage **)rakMalloc_Ex(
                                                                                                 8LL * (int)v15,
                                                                                                 file,
                                                                                                 line);
    v12->availableStack = v16;
    if ( !v16 )
    {
      rakFree_Ex(v12->block, file, line);
      return 0;
    }
    if ( (int)v15 <= 0 )
      goto LABEL_20;
    block = v12->block;
    v18 = v15 & 3;
    if ( (unsigned __int64)((int)v15 - 1LL) >= 3 )
    {
      v19 = 0;
      do
      {
        block->parentPage = v12;
        v16[v19] = block;
        block[1].parentPage = v12;
        v16[v19 + 1] = block + 1;
        block[2].parentPage = v12;
        v16[v19 + 2] = block + 2;
        block[3].parentPage = v12;
        v20 = block + 3;
        block += 4;
        v16[v19 + 3] = v20;
        v19 += 4;
      }
      while ( (int)v15 - v18 != v19 );
      if ( (v15 & 3) == 0 )
        goto LABEL_20;
    }
    else
    {
      v19 = 0;
      if ( (v15 & 3) == 0 )
      {
LABEL_20:
        v12->availableStackSize = v15;
        availablePages = this->availablePages;
        v12->next = this->availablePages;
        v12->prev = v12;
        availableStack = availablePages->availableStack;
        availableStackSize = availablePages->availableStackSize;
        availablePages->availableStackSize = availableStackSize - 1;
        return &availableStack[availableStackSize - 1]->userMemory;
      }
    }
    v21 = &v16[v19];
    v22 = 0;
    do
    {
      block->parentPage = v12;
      v21[v22++] = block++;
    }
    while ( v18 != v22 );
    goto LABEL_20;
  }
  v5 = this->availablePages;
  v6 = this->availablePages->availableStack;
  v7 = this->availablePages->availableStackSize;
  this->availablePages->availableStackSize = v7 - 1;
  result = &v6[v7 - 1]->userMemory;
  if ( (_DWORD)v7 == 1 )
  {
    this->availablePagesSize = availablePagesSize - 1;
    next = v5->next;
    this->availablePages = next;
    next->prev = v5->prev;
    v5->prev->next = next;
    LODWORD(next) = this->unavailablePagesSize;
    this->unavailablePagesSize = (_DWORD)next + 1;
    if ( (_DWORD)next )
    {
      unavailablePages = this->unavailablePages;
      v5->next = unavailablePages;
      v5->prev = unavailablePages->prev;
      unavailablePages->prev->next = v5;
      unavailablePages->prev = v5;
    }
    else
    {
      this->unavailablePages = v5;
      v5->next = v5;
      v5->prev = v5;
    }
  }
  return result;
}


// Address: 0xe7c4f0 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet28InternalPacketRefCountedDataEE7ReleaseEPS2_PKcj
void __fastcall DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
        DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData> *this,
        RakNet::InternalPacketRefCountedData *m,
        const char *file,
        unsigned int line)
{
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Page *sharedDataBlock; // rbx
  __int64 availableStackSize; // rax
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::MemoryWithPage **availableStack; // rdx
  int availablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Page *next; // rcx
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Page *prev; // rdx
  int unavailablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Page *v13; // rcx
  int v14; // eax
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Page *availablePages; // rax

  sharedDataBlock = (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Page *)m[1].sharedDataBlock;
  availableStackSize = sharedDataBlock->availableStackSize;
  availableStack = sharedDataBlock->availableStack;
  sharedDataBlock->availableStackSize = availableStackSize + 1;
  availableStack[availableStackSize] = (DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::MemoryWithPage *)m;
  if ( availableStackSize )
  {
    if ( (_DWORD)availableStackSize + 1 == (unsigned int)(this->memoryPoolPageSize / 0x18uLL) )
    {
      availablePagesSize = this->availablePagesSize;
      if ( availablePagesSize >= 4 )
      {
        next = sharedDataBlock->next;
        if ( sharedDataBlock == this->availablePages )
          this->availablePages = next;
        prev = sharedDataBlock->prev;
        prev->next = next;
        sharedDataBlock->next->prev = prev;
        this->availablePagesSize = availablePagesSize - 1;
        rakFree_Ex(sharedDataBlock->availableStack, file, line);
        rakFree_Ex(sharedDataBlock->block, file, line);
        rakFree_Ex(sharedDataBlock, file, line);
      }
    }
  }
  else
  {
    unavailablePagesSize = this->unavailablePagesSize;
    this->unavailablePagesSize = unavailablePagesSize - 1;
    v13 = sharedDataBlock->next;
    v13->prev = sharedDataBlock->prev;
    sharedDataBlock->prev->next = v13;
    if ( unavailablePagesSize >= 2 && sharedDataBlock == this->unavailablePages )
      this->unavailablePages = sharedDataBlock->next;
    v14 = this->availablePagesSize;
    this->availablePagesSize = v14 + 1;
    if ( v14 )
    {
      availablePages = this->availablePages;
      sharedDataBlock->next = this->availablePages;
      sharedDataBlock->prev = availablePages->prev;
      availablePages->prev->next = sharedDataBlock;
      availablePages->prev = sharedDataBlock;
    }
    else
    {
      this->availablePages = sharedDataBlock;
      sharedDataBlock->next = sharedDataBlock;
      sharedDataBlock->prev = sharedDataBlock;
    }
  }
}


// Address: 0xe92620 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet6PacketEE8AllocateEPKcj
RakNet::Packet *__fastcall DataStructures::MemoryPool<RakNet::Packet>::Allocate(
        DataStructures::MemoryPool<RakNet::Packet> *this,
        const char *file,
        unsigned int line)
{
  int availablePagesSize; // edx
  DataStructures::MemoryPool<RakNet::Packet>::Page *v5; // rcx
  DataStructures::MemoryPool<RakNet::Packet>::MemoryWithPage **v6; // rax
  __int64 v7; // rsi
  RakNet::Packet *result; // rax
  DataStructures::MemoryPool<RakNet::Packet>::Page *next; // rdx
  DataStructures::MemoryPool<RakNet::Packet>::Page *unavailablePages; // rdx
  DataStructures::MemoryPool<RakNet::Packet>::Page *v11; // rax
  DataStructures::MemoryPool<RakNet::Packet>::Page *v12; // rbx
  unsigned __int64 v13; // r15
  DataStructures::MemoryPool<RakNet::Packet>::MemoryWithPage *v14; // rax
  unsigned __int64 v15; // r15
  DataStructures::MemoryPool<RakNet::Packet>::MemoryWithPage **v16; // rax
  DataStructures::MemoryPool<RakNet::Packet>::MemoryWithPage *block; // rcx
  __int64 v18; // r8
  __int64 v19; // rsi
  DataStructures::MemoryPool<RakNet::Packet>::MemoryWithPage *v20; // rdx
  DataStructures::MemoryPool<RakNet::Packet>::MemoryWithPage **v21; // rax
  __int64 v22; // rsi
  DataStructures::MemoryPool<RakNet::Packet>::Page *availablePages; // rax
  DataStructures::MemoryPool<RakNet::Packet>::MemoryWithPage **availableStack; // rcx
  __int64 availableStackSize; // rdx

  availablePagesSize = this->availablePagesSize;
  if ( availablePagesSize <= 0 )
  {
    v11 = (DataStructures::MemoryPool<RakNet::Packet>::Page *)rakMalloc_Ex(0x28u, file, line);
    this->availablePages = v11;
    if ( !v11 )
      return 0;
    v12 = v11;
    this->availablePagesSize = 1;
    v13 = (0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)(unsigned __int64)this->memoryPoolPageSize) >> 64;
    v14 = (DataStructures::MemoryPool<RakNet::Packet>::MemoryWithPage *)rakMalloc_Ex(
                                                                          this->memoryPoolPageSize,
                                                                          file,
                                                                          line);
    v12->block = v14;
    if ( !v14 )
      return 0;
    v15 = v13 >> 6;
    v16 = (DataStructures::MemoryPool<RakNet::Packet>::MemoryWithPage **)rakMalloc_Ex(8LL * (int)v15, file, line);
    v12->availableStack = v16;
    if ( !v16 )
    {
      rakFree_Ex(v12->block, file, line);
      return 0;
    }
    if ( (int)v15 <= 0 )
      goto LABEL_20;
    block = v12->block;
    v18 = v15 & 3;
    if ( (unsigned __int64)((int)v15 - 1LL) >= 3 )
    {
      v19 = 0;
      do
      {
        block->parentPage = v12;
        v16[v19] = block;
        block[1].parentPage = v12;
        v16[v19 + 1] = block + 1;
        block[2].parentPage = v12;
        v16[v19 + 2] = block + 2;
        block[3].parentPage = v12;
        v20 = block + 3;
        block += 4;
        v16[v19 + 3] = v20;
        v19 += 4;
      }
      while ( (int)v15 - v18 != v19 );
      if ( (v15 & 3) == 0 )
        goto LABEL_20;
    }
    else
    {
      v19 = 0;
      if ( (v15 & 3) == 0 )
      {
LABEL_20:
        v12->availableStackSize = v15;
        availablePages = this->availablePages;
        v12->next = this->availablePages;
        v12->prev = v12;
        availableStack = availablePages->availableStack;
        availableStackSize = availablePages->availableStackSize;
        availablePages->availableStackSize = availableStackSize - 1;
        return &availableStack[availableStackSize - 1]->userMemory;
      }
    }
    v21 = &v16[v19];
    v22 = 0;
    do
    {
      block->parentPage = v12;
      v21[v22++] = block++;
    }
    while ( v18 != v22 );
    goto LABEL_20;
  }
  v5 = this->availablePages;
  v6 = this->availablePages->availableStack;
  v7 = this->availablePages->availableStackSize;
  this->availablePages->availableStackSize = v7 - 1;
  result = &v6[v7 - 1]->userMemory;
  if ( (_DWORD)v7 == 1 )
  {
    this->availablePagesSize = availablePagesSize - 1;
    next = v5->next;
    this->availablePages = next;
    next->prev = v5->prev;
    v5->prev->next = next;
    LODWORD(next) = this->unavailablePagesSize;
    this->unavailablePagesSize = (_DWORD)next + 1;
    if ( (_DWORD)next )
    {
      unavailablePages = this->unavailablePages;
      v5->next = unavailablePages;
      v5->prev = unavailablePages->prev;
      unavailablePages->prev->next = v5;
      unavailablePages->prev = v5;
    }
    else
    {
      this->unavailablePages = v5;
      v5->next = v5;
      v5->prev = v5;
    }
  }
  return result;
}


// Address: 0xe930d0 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet17RemoteSystemIndexEED2Ev
void __fastcall DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::~MemoryPool(
        DataStructures::MemoryPool<RakNet::RemoteSystemIndex> *this)
{
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Clear(
    this,
    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_MemoryPool.h",
    0x53u);
}


// Address: 0xe93390 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet6PacketEE7ReleaseEPS2_PKcj
void __fastcall DataStructures::MemoryPool<RakNet::Packet>::Release(
        DataStructures::MemoryPool<RakNet::Packet> *this,
        RakNet::Packet *m,
        const char *file,
        unsigned int line)
{
  DataStructures::MemoryPool<RakNet::Packet>::Page *v6; // rbx
  __int64 availableStackSize; // rax
  DataStructures::MemoryPool<RakNet::Packet>::MemoryWithPage **availableStack; // rdx
  int availablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::Packet>::Page *next; // rcx
  DataStructures::MemoryPool<RakNet::Packet>::Page *prev; // rdx
  int unavailablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::Packet>::Page *v13; // rcx
  int v14; // eax
  DataStructures::MemoryPool<RakNet::Packet>::Page *availablePages; // rax

  v6 = *(DataStructures::MemoryPool<RakNet::Packet>::Page **)&m[1].systemAddress.address.addr6.sin6_family;
  availableStackSize = v6->availableStackSize;
  availableStack = v6->availableStack;
  v6->availableStackSize = availableStackSize + 1;
  availableStack[availableStackSize] = (DataStructures::MemoryPool<RakNet::Packet>::MemoryWithPage *)m;
  if ( availableStackSize )
  {
    if ( (_DWORD)availableStackSize + 1 == (unsigned int)(this->memoryPoolPageSize / 0x50uLL) )
    {
      availablePagesSize = this->availablePagesSize;
      if ( availablePagesSize >= 4 )
      {
        next = v6->next;
        if ( v6 == this->availablePages )
          this->availablePages = next;
        prev = v6->prev;
        prev->next = next;
        v6->next->prev = prev;
        this->availablePagesSize = availablePagesSize - 1;
        rakFree_Ex(v6->availableStack, file, line);
        rakFree_Ex(v6->block, file, line);
        rakFree_Ex(v6, file, line);
      }
    }
  }
  else
  {
    unavailablePagesSize = this->unavailablePagesSize;
    this->unavailablePagesSize = unavailablePagesSize - 1;
    v13 = v6->next;
    v13->prev = v6->prev;
    v6->prev->next = v13;
    if ( unavailablePagesSize >= 2 && v6 == this->unavailablePages )
      this->unavailablePages = v6->next;
    v14 = this->availablePagesSize;
    this->availablePagesSize = v14 + 1;
    if ( v14 )
    {
      availablePages = this->availablePages;
      v6->next = this->availablePages;
      v6->prev = availablePages->prev;
      availablePages->prev->next = v6;
      availablePages->prev = v6;
    }
    else
    {
      this->availablePages = v6;
      v6->next = v6;
      v6->prev = v6;
    }
  }
}


// Address: 0xe93ae0 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet17RemoteSystemIndexEE8AllocateEPKcj
RakNet::RemoteSystemIndex *__fastcall DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Allocate(
        DataStructures::MemoryPool<RakNet::RemoteSystemIndex> *this,
        const char *file,
        unsigned int line)
{
  int availablePagesSize; // edx
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v5; // rcx
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::MemoryWithPage **v6; // rax
  __int64 v7; // rsi
  RakNet::RemoteSystemIndex *result; // rax
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *next; // rdx
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *unavailablePages; // rdx
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v11; // rax
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v12; // rbx
  unsigned __int64 v13; // r15
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::MemoryWithPage *v14; // rax
  unsigned __int64 v15; // r15
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::MemoryWithPage **v16; // rax
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::MemoryWithPage *block; // rcx
  __int64 v18; // r8
  __int64 v19; // rsi
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::MemoryWithPage *v20; // rdx
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::MemoryWithPage **v21; // rax
  __int64 v22; // rsi
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *availablePages; // rax
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::MemoryWithPage **availableStack; // rcx
  __int64 availableStackSize; // rdx

  availablePagesSize = this->availablePagesSize;
  if ( availablePagesSize <= 0 )
  {
    v11 = (DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *)rakMalloc_Ex(0x28u, file, line);
    this->availablePages = v11;
    if ( !v11 )
      return 0;
    v12 = v11;
    this->availablePagesSize = 1;
    v13 = (0xAAAAAAAAAAAAAAABLL * (unsigned __int128)(unsigned __int64)this->memoryPoolPageSize) >> 64;
    v14 = (DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::MemoryWithPage *)rakMalloc_Ex(
                                                                                     this->memoryPoolPageSize,
                                                                                     file,
                                                                                     line);
    v12->block = v14;
    if ( !v14 )
      return 0;
    v15 = v13 >> 4;
    v16 = (DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::MemoryWithPage **)rakMalloc_Ex(
                                                                                      8LL * (int)v15,
                                                                                      file,
                                                                                      line);
    v12->availableStack = v16;
    if ( !v16 )
    {
      rakFree_Ex(v12->block, file, line);
      return 0;
    }
    if ( (int)v15 <= 0 )
      goto LABEL_20;
    block = v12->block;
    v18 = v15 & 3;
    if ( (unsigned __int64)((int)v15 - 1LL) >= 3 )
    {
      v19 = 0;
      do
      {
        block->parentPage = v12;
        v16[v19] = block;
        block[1].parentPage = v12;
        v16[v19 + 1] = block + 1;
        block[2].parentPage = v12;
        v16[v19 + 2] = block + 2;
        block[3].parentPage = v12;
        v20 = block + 3;
        block += 4;
        v16[v19 + 3] = v20;
        v19 += 4;
      }
      while ( (int)v15 - v18 != v19 );
      if ( (v15 & 3) == 0 )
        goto LABEL_20;
    }
    else
    {
      v19 = 0;
      if ( (v15 & 3) == 0 )
      {
LABEL_20:
        v12->availableStackSize = v15;
        availablePages = this->availablePages;
        v12->next = this->availablePages;
        v12->prev = v12;
        availableStack = availablePages->availableStack;
        availableStackSize = availablePages->availableStackSize;
        availablePages->availableStackSize = availableStackSize - 1;
        return &availableStack[availableStackSize - 1]->userMemory;
      }
    }
    v21 = &v16[v19];
    v22 = 0;
    do
    {
      block->parentPage = v12;
      v21[v22++] = block++;
    }
    while ( v18 != v22 );
    goto LABEL_20;
  }
  v5 = this->availablePages;
  v6 = this->availablePages->availableStack;
  v7 = this->availablePages->availableStackSize;
  this->availablePages->availableStackSize = v7 - 1;
  result = &v6[v7 - 1]->userMemory;
  if ( (_DWORD)v7 == 1 )
  {
    this->availablePagesSize = availablePagesSize - 1;
    next = v5->next;
    this->availablePages = next;
    next->prev = v5->prev;
    v5->prev->next = next;
    LODWORD(next) = this->unavailablePagesSize;
    this->unavailablePagesSize = (_DWORD)next + 1;
    if ( (_DWORD)next )
    {
      unavailablePages = this->unavailablePages;
      v5->next = unavailablePages;
      v5->prev = unavailablePages->prev;
      unavailablePages->prev->next = v5;
      unavailablePages->prev = v5;
    }
    else
    {
      this->unavailablePages = v5;
      v5->next = v5;
      v5->prev = v5;
    }
  }
  return result;
}


// Address: 0xe93cf0 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet17RemoteSystemIndexEE7ReleaseEPS2_PKcj
void __fastcall DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Release(
        DataStructures::MemoryPool<RakNet::RemoteSystemIndex> *this,
        RakNet::RemoteSystemIndex *m,
        const char *file,
        unsigned int line)
{
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v6; // rbx
  __int64 availableStackSize; // rax
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::MemoryWithPage **availableStack; // rdx
  int availablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *next; // rcx
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *prev; // rdx
  int unavailablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v13; // rcx
  int v14; // eax
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *availablePages; // rax

  v6 = *(DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page **)&m[1].index;
  availableStackSize = v6->availableStackSize;
  availableStack = v6->availableStack;
  v6->availableStackSize = availableStackSize + 1;
  availableStack[availableStackSize] = (DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::MemoryWithPage *)m;
  if ( availableStackSize )
  {
    if ( (_DWORD)availableStackSize + 1 == (unsigned int)(this->memoryPoolPageSize / 0x18uLL) )
    {
      availablePagesSize = this->availablePagesSize;
      if ( availablePagesSize >= 4 )
      {
        next = v6->next;
        if ( v6 == this->availablePages )
          this->availablePages = next;
        prev = v6->prev;
        prev->next = next;
        v6->next->prev = prev;
        this->availablePagesSize = availablePagesSize - 1;
        rakFree_Ex(v6->availableStack, file, line);
        rakFree_Ex(v6->block, file, line);
        rakFree_Ex(v6, file, line);
      }
    }
  }
  else
  {
    unavailablePagesSize = this->unavailablePagesSize;
    this->unavailablePagesSize = unavailablePagesSize - 1;
    v13 = v6->next;
    v13->prev = v6->prev;
    v6->prev->next = v13;
    if ( unavailablePagesSize >= 2 && v6 == this->unavailablePages )
      this->unavailablePages = v6->next;
    v14 = this->availablePagesSize;
    this->availablePagesSize = v14 + 1;
    if ( v14 )
    {
      availablePages = this->availablePages;
      v6->next = this->availablePages;
      v6->prev = availablePages->prev;
      availablePages->prev->next = v6;
      availablePages->prev = v6;
    }
    else
    {
      this->availablePages = v6;
      v6->next = v6;
      v6->prev = v6;
    }
  }
}


// Address: 0xe93e10 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet17RemoteSystemIndexEE5ClearEPKcj
void __fastcall DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Clear(
        DataStructures::MemoryPool<RakNet::RemoteSystemIndex> *this,
        const char *file,
        unsigned int line)
{
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *availablePages; // rbp
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *next; // rbx
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v6; // r14
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *unavailablePages; // rbp
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v8; // rbx
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Page *v9; // r14

  if ( this->availablePagesSize > 0 )
  {
    availablePages = this->availablePages;
    do
    {
      rakFree_Ex(availablePages->availableStack, file, line);
      rakFree_Ex(availablePages->block, file, line);
      next = availablePages->next;
      v6 = this->availablePages;
      rakFree_Ex(availablePages, file, line);
      availablePages = next;
    }
    while ( next != v6 );
  }
  if ( this->unavailablePagesSize > 0 )
  {
    unavailablePages = this->unavailablePages;
    do
    {
      rakFree_Ex(unavailablePages->availableStack, file, line);
      rakFree_Ex(unavailablePages->block, file, line);
      v8 = unavailablePages->next;
      v9 = this->unavailablePages;
      rakFree_Ex(unavailablePages, file, line);
      unavailablePages = v8;
    }
    while ( v8 != v9 );
  }
  *(_QWORD *)&this->availablePagesSize = 0;
}


// Address: 0xe96170 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer21BufferedCommandStructEE8AllocateEPKcj
RakNet::RakPeer::BufferedCommandStruct *__fastcall DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Allocate(
        DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct> *this,
        const char *file,
        unsigned int line)
{
  int availablePagesSize; // edx
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *v5; // rcx
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::MemoryWithPage **v6; // rax
  __int64 v7; // rsi
  RakNet::RakPeer::BufferedCommandStruct *result; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *next; // rdx
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *unavailablePages; // rdx
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *v11; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *v12; // rbx
  unsigned __int64 v13; // r15
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::MemoryWithPage *v14; // rax
  unsigned __int64 v15; // r15
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::MemoryWithPage **v16; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::MemoryWithPage *block; // rcx
  __int64 v18; // r8
  __int64 v19; // rsi
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::MemoryWithPage *v20; // rdx
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::MemoryWithPage **v21; // rax
  __int64 v22; // rsi
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *availablePages; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::MemoryWithPage **availableStack; // rcx
  __int64 availableStackSize; // rdx

  availablePagesSize = this->availablePagesSize;
  if ( availablePagesSize <= 0 )
  {
    v11 = (DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *)rakMalloc_Ex(0x28u, file, line);
    this->availablePages = v11;
    if ( !v11 )
      return 0;
    v12 = v11;
    this->availablePagesSize = 1;
    v13 = (0xF0F0F0F0F0F0F0F1LL * (unsigned __int128)(unsigned __int64)this->memoryPoolPageSize) >> 64;
    v14 = (DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::MemoryWithPage *)rakMalloc_Ex(
                                                                                                  this->memoryPoolPageSize,
                                                                                                  file,
                                                                                                  line);
    v12->block = v14;
    if ( !v14 )
      return 0;
    v15 = v13 >> 7;
    v16 = (DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::MemoryWithPage **)rakMalloc_Ex(
                                                                                                   8LL * (int)v15,
                                                                                                   file,
                                                                                                   line);
    v12->availableStack = v16;
    if ( !v16 )
    {
      rakFree_Ex(v12->block, file, line);
      return 0;
    }
    if ( (int)v15 <= 0 )
      goto LABEL_20;
    block = v12->block;
    v18 = v15 & 3;
    if ( (unsigned __int64)((int)v15 - 1LL) >= 3 )
    {
      v19 = 0;
      do
      {
        block->parentPage = v12;
        v16[v19] = block;
        block[1].parentPage = v12;
        v16[v19 + 1] = block + 1;
        block[2].parentPage = v12;
        v16[v19 + 2] = block + 2;
        block[3].parentPage = v12;
        v20 = block + 3;
        block += 4;
        v16[v19 + 3] = v20;
        v19 += 4;
      }
      while ( (int)v15 - v18 != v19 );
      if ( (v15 & 3) == 0 )
        goto LABEL_20;
    }
    else
    {
      v19 = 0;
      if ( (v15 & 3) == 0 )
      {
LABEL_20:
        v12->availableStackSize = v15;
        availablePages = this->availablePages;
        v12->next = this->availablePages;
        v12->prev = v12;
        availableStack = availablePages->availableStack;
        availableStackSize = availablePages->availableStackSize;
        availablePages->availableStackSize = availableStackSize - 1;
        return &availableStack[availableStackSize - 1]->userMemory;
      }
    }
    v21 = &v16[v19];
    v22 = 0;
    do
    {
      block->parentPage = v12;
      v21[v22++] = block++;
    }
    while ( v18 != v22 );
    goto LABEL_20;
  }
  v5 = this->availablePages;
  v6 = this->availablePages->availableStack;
  v7 = this->availablePages->availableStackSize;
  this->availablePages->availableStackSize = v7 - 1;
  result = &v6[v7 - 1]->userMemory;
  if ( (_DWORD)v7 == 1 )
  {
    this->availablePagesSize = availablePagesSize - 1;
    next = v5->next;
    this->availablePages = next;
    next->prev = v5->prev;
    v5->prev->next = next;
    LODWORD(next) = this->unavailablePagesSize;
    this->unavailablePagesSize = (_DWORD)next + 1;
    if ( (_DWORD)next )
    {
      unavailablePages = this->unavailablePages;
      v5->next = unavailablePages;
      v5->prev = unavailablePages->prev;
      unavailablePages->prev->next = v5;
      unavailablePages->prev = v5;
    }
    else
    {
      this->unavailablePages = v5;
      v5->next = v5;
      v5->prev = v5;
    }
  }
  return result;
}


// Address: 0xe964d0 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer17SocketQueryOutputEE7ReleaseEPS3_PKcj
void __fastcall DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Release(
        DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput> *this,
        RakNet::RakPeer::SocketQueryOutput *m,
        const char *file,
        unsigned int line)
{
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *listArray; // rbx
  __int64 availableStackSize; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::MemoryWithPage **availableStack; // rdx
  int availablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *next; // rcx
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *prev; // rdx
  int unavailablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *v13; // rcx
  int v14; // eax
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *availablePages; // rax

  listArray = (DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *)m[1].sockets.listArray;
  availableStackSize = listArray->availableStackSize;
  availableStack = listArray->availableStack;
  listArray->availableStackSize = availableStackSize + 1;
  availableStack[availableStackSize] = (DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::MemoryWithPage *)m;
  if ( availableStackSize )
  {
    if ( (_DWORD)availableStackSize + 1 == (unsigned int)(this->memoryPoolPageSize / 0x18uLL) )
    {
      availablePagesSize = this->availablePagesSize;
      if ( availablePagesSize >= 4 )
      {
        next = listArray->next;
        if ( listArray == this->availablePages )
          this->availablePages = next;
        prev = listArray->prev;
        prev->next = next;
        listArray->next->prev = prev;
        this->availablePagesSize = availablePagesSize - 1;
        rakFree_Ex(listArray->availableStack, file, line);
        rakFree_Ex(listArray->block, file, line);
        rakFree_Ex(listArray, file, line);
      }
    }
  }
  else
  {
    unavailablePagesSize = this->unavailablePagesSize;
    this->unavailablePagesSize = unavailablePagesSize - 1;
    v13 = listArray->next;
    v13->prev = listArray->prev;
    listArray->prev->next = v13;
    if ( unavailablePagesSize >= 2 && listArray == this->unavailablePages )
      this->unavailablePages = listArray->next;
    v14 = this->availablePagesSize;
    this->availablePagesSize = v14 + 1;
    if ( v14 )
    {
      availablePages = this->availablePages;
      listArray->next = this->availablePages;
      listArray->prev = availablePages->prev;
      availablePages->prev->next = listArray;
      availablePages->prev = listArray;
    }
    else
    {
      this->availablePages = listArray;
      listArray->next = listArray;
      listArray->prev = listArray;
    }
  }
}


// Address: 0xe965f0 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer21BufferedCommandStructEE7ReleaseEPS3_PKcj
void __fastcall DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Release(
        DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct> *this,
        RakNet::RakPeer::BufferedCommandStruct *m,
        const char *file,
        unsigned int line)
{
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *v6; // rbx
  __int64 availableStackSize; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::MemoryWithPage **availableStack; // rdx
  int availablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *next; // rcx
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *prev; // rdx
  int unavailablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *v13; // rcx
  int v14; // eax
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page *availablePages; // rax

  v6 = *(DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Page **)&m[1].numberOfBitsToSend;
  availableStackSize = v6->availableStackSize;
  availableStack = v6->availableStack;
  v6->availableStackSize = availableStackSize + 1;
  availableStack[availableStackSize] = (DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::MemoryWithPage *)m;
  if ( availableStackSize )
  {
    if ( (_DWORD)availableStackSize + 1 == (unsigned int)(this->memoryPoolPageSize / 0x88uLL) )
    {
      availablePagesSize = this->availablePagesSize;
      if ( availablePagesSize >= 4 )
      {
        next = v6->next;
        if ( v6 == this->availablePages )
          this->availablePages = next;
        prev = v6->prev;
        prev->next = next;
        v6->next->prev = prev;
        this->availablePagesSize = availablePagesSize - 1;
        rakFree_Ex(v6->availableStack, file, line);
        rakFree_Ex(v6->block, file, line);
        rakFree_Ex(v6, file, line);
      }
    }
  }
  else
  {
    unavailablePagesSize = this->unavailablePagesSize;
    this->unavailablePagesSize = unavailablePagesSize - 1;
    v13 = v6->next;
    v13->prev = v6->prev;
    v6->prev->next = v13;
    if ( unavailablePagesSize >= 2 && v6 == this->unavailablePages )
      this->unavailablePages = v6->next;
    v14 = this->availablePagesSize;
    this->availablePagesSize = v14 + 1;
    if ( v14 )
    {
      availablePages = this->availablePages;
      v6->next = this->availablePages;
      v6->prev = availablePages->prev;
      availablePages->prev->next = v6;
      availablePages->prev = v6;
    }
    else
    {
      this->availablePages = v6;
      v6->next = v6;
      v6->prev = v6;
    }
  }
}


// Address: 0xe96720 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer14RecvFromStructEE7ReleaseEPS3_PKcj
void __fastcall DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Release(
        DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct> *this,
        RakNet::RakPeer::RecvFromStruct *m,
        const char *file,
        unsigned int line)
{
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *v6; // rbx
  __int64 availableStackSize; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::MemoryWithPage **availableStack; // rdx
  int availablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *next; // rcx
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *prev; // rdx
  int unavailablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *v13; // rcx
  int v14; // eax
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *availablePages; // rax

  v6 = *(DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page **)m[1].data;
  availableStackSize = v6->availableStackSize;
  availableStack = v6->availableStack;
  v6->availableStackSize = availableStackSize + 1;
  availableStack[availableStackSize] = (DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::MemoryWithPage *)m;
  if ( availableStackSize )
  {
    if ( (_DWORD)availableStackSize + 1 == (unsigned int)(this->memoryPoolPageSize / 0x610uLL) )
    {
      availablePagesSize = this->availablePagesSize;
      if ( availablePagesSize >= 4 )
      {
        next = v6->next;
        if ( v6 == this->availablePages )
          this->availablePages = next;
        prev = v6->prev;
        prev->next = next;
        v6->next->prev = prev;
        this->availablePagesSize = availablePagesSize - 1;
        rakFree_Ex(v6->availableStack, file, line);
        rakFree_Ex(v6->block, file, line);
        rakFree_Ex(v6, file, line);
      }
    }
  }
  else
  {
    unavailablePagesSize = this->unavailablePagesSize;
    this->unavailablePagesSize = unavailablePagesSize - 1;
    v13 = v6->next;
    v13->prev = v6->prev;
    v6->prev->next = v13;
    if ( unavailablePagesSize >= 2 && v6 == this->unavailablePages )
      this->unavailablePages = v6->next;
    v14 = this->availablePagesSize;
    this->availablePagesSize = v14 + 1;
    if ( v14 )
    {
      availablePages = this->availablePages;
      v6->next = this->availablePages;
      v6->prev = availablePages->prev;
      availablePages->prev->next = v6;
      availablePages->prev = v6;
    }
    else
    {
      this->availablePages = v6;
      v6->next = v6;
      v6->prev = v6;
    }
  }
}


// Address: 0xe96850 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer17SocketQueryOutputEE8AllocateEPKcj
RakNet::RakPeer::SocketQueryOutput *__fastcall DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Allocate(
        DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput> *this,
        const char *file,
        unsigned int line)
{
  int availablePagesSize; // edx
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *v5; // rcx
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::MemoryWithPage **v6; // rax
  __int64 v7; // rsi
  RakNet::RakPeer::SocketQueryOutput *result; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *next; // rdx
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *unavailablePages; // rdx
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *v11; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *v12; // rbx
  unsigned __int64 v13; // r15
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::MemoryWithPage *v14; // rax
  unsigned __int64 v15; // r15
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::MemoryWithPage **v16; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::MemoryWithPage *block; // rcx
  __int64 v18; // r8
  __int64 v19; // rsi
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::MemoryWithPage *v20; // rdx
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::MemoryWithPage **v21; // rax
  __int64 v22; // rsi
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *availablePages; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::MemoryWithPage **availableStack; // rcx
  __int64 availableStackSize; // rdx

  availablePagesSize = this->availablePagesSize;
  if ( availablePagesSize <= 0 )
  {
    v11 = (DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Page *)rakMalloc_Ex(0x28u, file, line);
    this->availablePages = v11;
    if ( !v11 )
      return 0;
    v12 = v11;
    this->availablePagesSize = 1;
    v13 = (0xAAAAAAAAAAAAAAABLL * (unsigned __int128)(unsigned __int64)this->memoryPoolPageSize) >> 64;
    v14 = (DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::MemoryWithPage *)rakMalloc_Ex(
                                                                                              this->memoryPoolPageSize,
                                                                                              file,
                                                                                              line);
    v12->block = v14;
    if ( !v14 )
      return 0;
    v15 = v13 >> 4;
    v16 = (DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::MemoryWithPage **)rakMalloc_Ex(
                                                                                               8LL * (int)v15,
                                                                                               file,
                                                                                               line);
    v12->availableStack = v16;
    if ( !v16 )
    {
      rakFree_Ex(v12->block, file, line);
      return 0;
    }
    if ( (int)v15 <= 0 )
      goto LABEL_20;
    block = v12->block;
    v18 = v15 & 3;
    if ( (unsigned __int64)((int)v15 - 1LL) >= 3 )
    {
      v19 = 0;
      do
      {
        block->parentPage = v12;
        v16[v19] = block;
        block[1].parentPage = v12;
        v16[v19 + 1] = block + 1;
        block[2].parentPage = v12;
        v16[v19 + 2] = block + 2;
        block[3].parentPage = v12;
        v20 = block + 3;
        block += 4;
        v16[v19 + 3] = v20;
        v19 += 4;
      }
      while ( (int)v15 - v18 != v19 );
      if ( (v15 & 3) == 0 )
        goto LABEL_20;
    }
    else
    {
      v19 = 0;
      if ( (v15 & 3) == 0 )
      {
LABEL_20:
        v12->availableStackSize = v15;
        availablePages = this->availablePages;
        v12->next = this->availablePages;
        v12->prev = v12;
        availableStack = availablePages->availableStack;
        availableStackSize = availablePages->availableStackSize;
        availablePages->availableStackSize = availableStackSize - 1;
        return &availableStack[availableStackSize - 1]->userMemory;
      }
    }
    v21 = &v16[v19];
    v22 = 0;
    do
    {
      block->parentPage = v12;
      v21[v22++] = block++;
    }
    while ( v18 != v22 );
    goto LABEL_20;
  }
  v5 = this->availablePages;
  v6 = this->availablePages->availableStack;
  v7 = this->availablePages->availableStackSize;
  this->availablePages->availableStackSize = v7 - 1;
  result = &v6[v7 - 1]->userMemory;
  if ( (_DWORD)v7 == 1 )
  {
    this->availablePagesSize = availablePagesSize - 1;
    next = v5->next;
    this->availablePages = next;
    next->prev = v5->prev;
    v5->prev->next = next;
    LODWORD(next) = this->unavailablePagesSize;
    this->unavailablePagesSize = (_DWORD)next + 1;
    if ( (_DWORD)next )
    {
      unavailablePages = this->unavailablePages;
      v5->next = unavailablePages;
      v5->prev = unavailablePages->prev;
      unavailablePages->prev->next = v5;
      unavailablePages->prev = v5;
    }
    else
    {
      this->unavailablePages = v5;
      v5->next = v5;
      v5->prev = v5;
    }
  }
  return result;
}


// Address: 0xe96ba0 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer14RecvFromStructEE8AllocateEPKcj
RakNet::RakPeer::RecvFromStruct *__fastcall DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Allocate(
        DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct> *this,
        const char *file,
        unsigned int line)
{
  int availablePagesSize; // edx
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *v5; // rcx
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::MemoryWithPage **v6; // rax
  __int64 v7; // rsi
  RakNet::RakPeer::RecvFromStruct *result; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *next; // rdx
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *unavailablePages; // rdx
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *v11; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *v12; // rbx
  unsigned __int64 v13; // r15
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::MemoryWithPage *v14; // rax
  unsigned __int64 v15; // r15
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::MemoryWithPage **v16; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::MemoryWithPage *block; // rcx
  __int64 v18; // r8
  __int64 v19; // rsi
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::MemoryWithPage *v20; // rdx
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::MemoryWithPage **v21; // rax
  __int64 v22; // rsi
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *availablePages; // rax
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::MemoryWithPage **availableStack; // rcx
  __int64 availableStackSize; // rdx

  availablePagesSize = this->availablePagesSize;
  if ( availablePagesSize <= 0 )
  {
    v11 = (DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Page *)rakMalloc_Ex(0x28u, file, line);
    this->availablePages = v11;
    if ( !v11 )
      return 0;
    v12 = v11;
    this->availablePagesSize = 1;
    v13 = (0xA8E83F5717C0A8FLL * (unsigned __int128)((unsigned __int64)this->memoryPoolPageSize >> 4)) >> 64;
    v14 = (DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::MemoryWithPage *)rakMalloc_Ex(
                                                                                           this->memoryPoolPageSize,
                                                                                           file,
                                                                                           line);
    v12->block = v14;
    if ( !v14 )
      return 0;
    v15 = v13 >> 2;
    v16 = (DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::MemoryWithPage **)rakMalloc_Ex(
                                                                                            8LL * (int)v15,
                                                                                            file,
                                                                                            line);
    v12->availableStack = v16;
    if ( !v16 )
    {
      rakFree_Ex(v12->block, file, line);
      return 0;
    }
    if ( (int)v15 <= 0 )
      goto LABEL_20;
    block = v12->block;
    v18 = v15 & 3;
    if ( (unsigned __int64)((int)v15 - 1LL) >= 3 )
    {
      v19 = 0;
      do
      {
        block->parentPage = v12;
        v16[v19] = block;
        block[1].parentPage = v12;
        v16[v19 + 1] = block + 1;
        block[2].parentPage = v12;
        v16[v19 + 2] = block + 2;
        block[3].parentPage = v12;
        v20 = block + 3;
        block += 4;
        v16[v19 + 3] = v20;
        v19 += 4;
      }
      while ( (int)v15 - v18 != v19 );
      if ( (v15 & 3) == 0 )
        goto LABEL_20;
    }
    else
    {
      v19 = 0;
      if ( (v15 & 3) == 0 )
      {
LABEL_20:
        v12->availableStackSize = v15;
        availablePages = this->availablePages;
        v12->next = this->availablePages;
        v12->prev = v12;
        availableStack = availablePages->availableStack;
        availableStackSize = availablePages->availableStackSize;
        availablePages->availableStackSize = availableStackSize - 1;
        return &availableStack[availableStackSize - 1]->userMemory;
      }
    }
    v21 = &v16[v19];
    v22 = 0;
    do
    {
      block->parentPage = v12;
      v21[v22++] = block++;
    }
    while ( v18 != v22 );
    goto LABEL_20;
  }
  v5 = this->availablePages;
  v6 = this->availablePages->availableStack;
  v7 = this->availablePages->availableStackSize;
  this->availablePages->availableStackSize = v7 - 1;
  result = &v6[v7 - 1]->userMemory;
  if ( (_DWORD)v7 == 1 )
  {
    this->availablePagesSize = availablePagesSize - 1;
    next = v5->next;
    this->availablePages = next;
    next->prev = v5->prev;
    v5->prev->next = next;
    LODWORD(next) = this->unavailablePagesSize;
    this->unavailablePagesSize = (_DWORD)next + 1;
    if ( (_DWORD)next )
    {
      unavailablePages = this->unavailablePages;
      v5->next = unavailablePages;
      v5->prev = unavailablePages->prev;
      unavailablePages->prev->next = v5;
      unavailablePages->prev = v5;
    }
    else
    {
      this->unavailablePages = v5;
      v5->next = v5;
      v5->prev = v5;
    }
  }
  return result;
}


// Address: 0xeaf920 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet13SystemAddressEE7ReleaseEPS2_PKcj
void __fastcall DataStructures::MemoryPool<RakNet::SystemAddress>::Release(
        DataStructures::MemoryPool<RakNet::SystemAddress> *this,
        RakNet::SystemAddress *m,
        const char *file,
        unsigned int line)
{
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *v6; // rbx
  __int64 availableStackSize; // rax
  DataStructures::MemoryPool<RakNet::SystemAddress>::MemoryWithPage **availableStack; // rdx
  int availablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *next; // rcx
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *prev; // rdx
  int unavailablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *v13; // rcx
  int v14; // eax
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *availablePages; // rax

  v6 = *(DataStructures::MemoryPool<RakNet::SystemAddress>::Page **)&m[1].address.addr6.sin6_family;
  availableStackSize = v6->availableStackSize;
  availableStack = v6->availableStack;
  v6->availableStackSize = availableStackSize + 1;
  availableStack[availableStackSize] = (DataStructures::MemoryPool<RakNet::SystemAddress>::MemoryWithPage *)m;
  if ( availableStackSize )
  {
    if ( (_DWORD)availableStackSize + 1 == (unsigned int)(this->memoryPoolPageSize / 0x28uLL) )
    {
      availablePagesSize = this->availablePagesSize;
      if ( availablePagesSize >= 4 )
      {
        next = v6->next;
        if ( v6 == this->availablePages )
          this->availablePages = next;
        prev = v6->prev;
        prev->next = next;
        v6->next->prev = prev;
        this->availablePagesSize = availablePagesSize - 1;
        rakFree_Ex(v6->availableStack, file, line);
        rakFree_Ex(v6->block, file, line);
        rakFree_Ex(v6, file, line);
      }
    }
  }
  else
  {
    unavailablePagesSize = this->unavailablePagesSize;
    this->unavailablePagesSize = unavailablePagesSize - 1;
    v13 = v6->next;
    v13->prev = v6->prev;
    v6->prev->next = v13;
    if ( unavailablePagesSize >= 2 && v6 == this->unavailablePages )
      this->unavailablePages = v6->next;
    v14 = this->availablePagesSize;
    this->availablePagesSize = v14 + 1;
    if ( v14 )
    {
      availablePages = this->availablePages;
      v6->next = this->availablePages;
      v6->prev = availablePages->prev;
      availablePages->prev->next = v6;
      availablePages->prev = v6;
    }
    else
    {
      this->availablePages = v6;
      v6->next = v6;
      v6->prev = v6;
    }
  }
}


// Address: 0xeafa40 | Name: _ZN14DataStructures10MemoryPoolIPN6RakNet12RemoteClientEE7ReleaseEPS3_PKcj
void __fastcall DataStructures::MemoryPool<RakNet::RemoteClient *>::Release(
        DataStructures::MemoryPool<RakNet::RemoteClient *> *this,
        RakNet::RemoteClient **m,
        const char *file,
        unsigned int line)
{
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *v6; // rbx
  __int64 availableStackSize; // rcx
  DataStructures::MemoryPool<RakNet::RemoteClient *>::MemoryWithPage **availableStack; // rdx
  int availablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *next; // rcx
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *prev; // rdx
  int unavailablePagesSize; // eax
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *v13; // rcx
  int v14; // eax
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *availablePages; // rax

  v6 = (DataStructures::MemoryPool<RakNet::RemoteClient *>::Page *)m[1];
  availableStackSize = v6->availableStackSize;
  availableStack = v6->availableStack;
  v6->availableStackSize = availableStackSize + 1;
  availableStack[availableStackSize] = (DataStructures::MemoryPool<RakNet::RemoteClient *>::MemoryWithPage *)m;
  if ( availableStackSize )
  {
    if ( (_DWORD)availableStackSize + 1 == this->memoryPoolPageSize >> 4 )
    {
      availablePagesSize = this->availablePagesSize;
      if ( availablePagesSize >= 4 )
      {
        next = v6->next;
        if ( v6 == this->availablePages )
          this->availablePages = next;
        prev = v6->prev;
        prev->next = next;
        v6->next->prev = prev;
        this->availablePagesSize = availablePagesSize - 1;
        rakFree_Ex(v6->availableStack, file, line);
        rakFree_Ex(v6->block, file, line);
        rakFree_Ex(v6, file, line);
      }
    }
  }
  else
  {
    unavailablePagesSize = this->unavailablePagesSize;
    this->unavailablePagesSize = unavailablePagesSize - 1;
    v13 = v6->next;
    v13->prev = v6->prev;
    v6->prev->next = v13;
    if ( unavailablePagesSize >= 2 && v6 == this->unavailablePages )
      this->unavailablePages = v6->next;
    v14 = this->availablePagesSize;
    this->availablePagesSize = v14 + 1;
    if ( v14 )
    {
      availablePages = this->availablePages;
      v6->next = this->availablePages;
      v6->prev = availablePages->prev;
      availablePages->prev->next = v6;
      availablePages->prev = v6;
    }
    else
    {
      this->availablePages = v6;
      v6->next = v6;
      v6->prev = v6;
    }
  }
}


// Address: 0xeafb50 | Name: _ZN14DataStructures10MemoryPoolIN6RakNet13SystemAddressEE8AllocateEPKcj
RakNet::SystemAddress *__fastcall DataStructures::MemoryPool<RakNet::SystemAddress>::Allocate(
        DataStructures::MemoryPool<RakNet::SystemAddress> *this,
        const char *file,
        unsigned int line)
{
  int availablePagesSize; // edx
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *v5; // rcx
  DataStructures::MemoryPool<RakNet::SystemAddress>::MemoryWithPage **v6; // rax
  __int64 v7; // rsi
  RakNet::SystemAddress *result; // rax
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *next; // rdx
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *unavailablePages; // rdx
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *v11; // rax
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *v12; // rbx
  unsigned __int64 v13; // r15
  DataStructures::MemoryPool<RakNet::SystemAddress>::MemoryWithPage *v14; // rax
  unsigned __int64 v15; // r15
  DataStructures::MemoryPool<RakNet::SystemAddress>::MemoryWithPage **v16; // rax
  DataStructures::MemoryPool<RakNet::SystemAddress>::MemoryWithPage *block; // rcx
  __int64 v18; // r8
  __int64 v19; // rsi
  DataStructures::MemoryPool<RakNet::SystemAddress>::MemoryWithPage *v20; // rdx
  DataStructures::MemoryPool<RakNet::SystemAddress>::MemoryWithPage **v21; // rax
  __int64 v22; // rsi
  DataStructures::MemoryPool<RakNet::SystemAddress>::Page *availablePages; // rax
  DataStructures::MemoryPool<RakNet::SystemAddress>::MemoryWithPage **availableStack; // rcx
  __int64 availableStackSize; // rdx

  availablePagesSize = this->availablePagesSize;
  if ( availablePagesSize <= 0 )
  {
    v11 = (DataStructures::MemoryPool<RakNet::SystemAddress>::Page *)rakMalloc_Ex(0x28u, file, line);
    this->availablePages = v11;
    if ( !v11 )
      return 0;
    v12 = v11;
    this->availablePagesSize = 1;
    v13 = (0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)(unsigned __int64)this->memoryPoolPageSize) >> 64;
    v14 = (DataStructures::MemoryPool<RakNet::SystemAddress>::MemoryWithPage *)rakMalloc_Ex(
                                                                                 this->memoryPoolPageSize,
                                                                                 file,
                                                                                 line);
    v12->block = v14;
    if ( !v14 )
      return 0;
    v15 = v13 >> 5;
    v16 = (DataStructures::MemoryPool<RakNet::SystemAddress>::MemoryWithPage **)rakMalloc_Ex(8LL * (int)v15, file, line);
    v12->availableStack = v16;
    if ( !v16 )
    {
      rakFree_Ex(v12->block, file, line);
      return 0;
    }
    if ( (int)v15 <= 0 )
      goto LABEL_20;
    block = v12->block;
    v18 = v15 & 3;
    if ( (unsigned __int64)((int)v15 - 1LL) >= 3 )
    {
      v19 = 0;
      do
      {
        block->parentPage = v12;
        v16[v19] = block;
        block[1].parentPage = v12;
        v16[v19 + 1] = block + 1;
        block[2].parentPage = v12;
        v16[v19 + 2] = block + 2;
        block[3].parentPage = v12;
        v20 = block + 3;
        block += 4;
        v16[v19 + 3] = v20;
        v19 += 4;
      }
      while ( (int)v15 - v18 != v19 );
      if ( (v15 & 3) == 0 )
        goto LABEL_20;
    }
    else
    {
      v19 = 0;
      if ( (v15 & 3) == 0 )
      {
LABEL_20:
        v12->availableStackSize = v15;
        availablePages = this->availablePages;
        v12->next = this->availablePages;
        v12->prev = v12;
        availableStack = availablePages->availableStack;
        availableStackSize = availablePages->availableStackSize;
        availablePages->availableStackSize = availableStackSize - 1;
        return &availableStack[availableStackSize - 1]->userMemory;
      }
    }
    v21 = &v16[v19];
    v22 = 0;
    do
    {
      block->parentPage = v12;
      v21[v22++] = block++;
    }
    while ( v18 != v22 );
    goto LABEL_20;
  }
  v5 = this->availablePages;
  v6 = this->availablePages->availableStack;
  v7 = this->availablePages->availableStackSize;
  this->availablePages->availableStackSize = v7 - 1;
  result = &v6[v7 - 1]->userMemory;
  if ( (_DWORD)v7 == 1 )
  {
    this->availablePagesSize = availablePagesSize - 1;
    next = v5->next;
    this->availablePages = next;
    next->prev = v5->prev;
    v5->prev->next = next;
    LODWORD(next) = this->unavailablePagesSize;
    this->unavailablePagesSize = (_DWORD)next + 1;
    if ( (_DWORD)next )
    {
      unavailablePages = this->unavailablePages;
      v5->next = unavailablePages;
      v5->prev = unavailablePages->prev;
      unavailablePages->prev->next = v5;
      unavailablePages->prev = v5;
    }
    else
    {
      this->unavailablePages = v5;
      v5->next = v5;
      v5->prev = v5;
    }
  }
  return result;
}


