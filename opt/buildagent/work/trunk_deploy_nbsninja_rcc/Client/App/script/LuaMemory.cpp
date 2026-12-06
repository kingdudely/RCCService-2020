// Address: 0x119dcc0 | Name: _ZN3RBX4PageC2Emmi
void __fastcall RBX::Page::Page(RBX::Page *this, uintptr_t memStart, uintptr_t memEnd, int sizeClass)
{
  uintptr_t v4; // rsi
  unsigned __int64 v5; // rax
  RBX::Page::BlockHeader **i; // rcx

  v4 = (memStart + 7) & 0xFFFFFFFFFFFFFFF8LL;
  v5 = (sizeClass + 15LL) & 0xFFFFFFFFFFFFFFF8LL;
  *(_OWORD *)((char *)&this->next + 4) = 0;
  *(_OWORD *)&this->prev = 0;
  for ( i = &this->nextFreeBlock; v5 + v4 <= memEnd; v4 += v5 )
  {
    *i = (RBX::Page::BlockHeader *)v4;
    i = (RBX::Page::BlockHeader **)v4;
  }
  *i = 0;
}


// Address: 0x119dd10 | Name: _ZN3RBX4Page10allocBlockEv
void *__fastcall RBX::Page::allocBlock(RBX::Page *this)
{
  RBX::Page::BlockHeader *nextFreeBlock; // rax

  nextFreeBlock = this->nextFreeBlock;
  this->nextFreeBlock = nextFreeBlock->next;
  nextFreeBlock->next = (RBX::Page::BlockHeader *)this;
  ++this->blocksAllocated;
  return &nextFreeBlock[1];
}


// Address: 0x119dd30 | Name: _ZN3RBX9SizeClassC2EPNS_12LuaAllocatorEi
void __fastcall RBX::SizeClass::SizeClass(RBX::SizeClass *this, RBX::LuaAllocator *allocator, int sizeClass)
{
  this->allocator = allocator;
  this->head = 0;
  this->sizeClass = sizeClass;
}


// Address: 0x119dd40 | Name: _ZN3RBX9SizeClass10unlinkPageEPNS_4PageE
void __fastcall RBX::SizeClass::unlinkPage(RBX::SizeClass *this, RBX::Page *page)
{
  RBX::Page *prev; // rax
  RBX::Page *next; // rcx

  prev = page->prev;
  if ( page->prev )
    prev->next = page->next;
  next = page->next;
  if ( next )
    next->prev = prev;
  if ( this->head == page )
    this->head = next;
  *(_OWORD *)&page->prev = 0;
}


// Address: 0x119dd70 | Name: _ZN3RBX9SizeClass13allocUserDataEv
void *__fastcall RBX::SizeClass::allocUserData(RBX::SizeClass *this)
{
  RBX::Page *head; // rax
  RBX::Page::BlockHeader *nextFreeBlock; // rbp
  RBX::Page::BlockHeader *v4; // rbp
  RBX::Page *v5; // rax
  RBX::Page *prev; // rcx
  RBX::Page *next; // rdx
  RBX::LuaAllocator *allocator; // rax
  size_t maxPageCount; // rdx
  unsigned __int64 v10; // rcx
  unsigned int v11; // r14d
  char *v12; // rax
  _QWORD *v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rdx
  RBX::Page::BlockHeader *v16; // rbp

  head = this->head;
  if ( head )
  {
    nextFreeBlock = head->nextFreeBlock;
    head->nextFreeBlock = nextFreeBlock->next;
    nextFreeBlock->next = (RBX::Page::BlockHeader *)head;
    ++head->blocksAllocated;
    v4 = nextFreeBlock + 1;
    v5 = this->head;
    if ( !v5->nextFreeBlock )
    {
      prev = v5->prev;
      if ( v5->prev )
        prev->next = v5->next;
      next = v5->next;
      if ( next )
        next->prev = prev;
      this->head = next;
      *(_OWORD *)&v5->prev = 0;
    }
  }
  else
  {
    allocator = this->allocator;
    allocator->poolMemoryAllocated += 0x4000LL;
    maxPageCount = allocator->maxPageCount;
    v10 = allocator->pageCount + 1;
    allocator->pageCount = v10;
    if ( maxPageCount >= v10 )
      v10 = maxPageCount;
    allocator->maxPageCount = v10;
    v11 = RBX::Memory::setCurrentCategory(dword_2A0E0B0);
    v12 = (char *)RBX::Memory::allocate(0x4000u);
    if ( v12 )
    {
      v13 = v12 + 16;
      v14 = (unsigned __int64)(v12 + 39) & 0xFFFFFFFFFFFFFFF8LL;
      v15 = (this->sizeClass + 15LL) & 0xFFFFFFFFFFFFFFF8LL;
      *(_OWORD *)(v12 + 12) = 0;
      for ( *(_OWORD *)v12 = 0; v15 + v14 <= (unsigned __int64)(v12 + 0x4000); v14 += v15 )
      {
        *v13 = v14;
        v13 = (_QWORD *)v14;
      }
      *v13 = 0;
      this->head = (RBX::Page *)v12;
      v16 = (RBX::Page::BlockHeader *)*((_QWORD *)v12 + 2);
      *((RBX::Page::BlockHeader *)v12 + 2) = (RBX::Page::BlockHeader)v16->next;
      v16->next = (RBX::Page::BlockHeader *)v12;
      ++*((_DWORD *)v12 + 6);
      v4 = v16 + 1;
    }
    else
    {
      v4 = 0;
    }
    RBX::Memory::setCurrentCategory(v11);
  }
  return v4;
}


// Address: 0x119dec0 | Name: _ZN3RBX9SizeClass12freeUserDataEPv
void __fastcall RBX::SizeClass::freeUserData(RBX::SizeClass *this, void *ptr)
{
  RBX::Page *v3; // rdi
  int blocksAllocated; // eax
  RBX::Page::BlockHeader *v5; // rsi
  RBX::Page *prev; // rax
  RBX::Page *next; // rcx
  RBX::LuaAllocator *allocator; // rax
  RBX::Page *head; // rax

  v3 = (RBX::Page *)*((_QWORD *)ptr - 1);
  blocksAllocated = v3->blocksAllocated;
  v3->blocksAllocated = blocksAllocated - 1;
  if ( blocksAllocated < 2 )
  {
    prev = v3->prev;
    if ( v3->prev )
      prev->next = v3->next;
    next = v3->next;
    if ( next )
      next->prev = prev;
    if ( this->head == v3 )
      this->head = next;
    *(_OWORD *)&v3->prev = 0;
    RBX::Memory::deallocate(v3);
    allocator = this->allocator;
    allocator->poolMemoryAllocated -= 0x4000LL;
    --allocator->pageCount;
  }
  else
  {
    v5 = (RBX::Page::BlockHeader *)((char *)ptr - 8);
    v5->next = v3->nextFreeBlock;
    v3->nextFreeBlock = v5;
    if ( !v5->next )
    {
      head = this->head;
      if ( head )
      {
        v3->next = head;
        head->prev = v3;
      }
      this->head = v3;
    }
  }
}


// Address: 0x119df50 | Name: _ZN3RBX12LuaAllocator15reallocUserDataEPvmm
void *__fastcall RBX::LuaAllocator::reallocUserData(RBX::LuaAllocator *this, void *ptr, size_t oldSize, size_t newSize)
{
  size_t v4; // rbx
  void *v6; // rax
  void *v7; // r13

  v4 = newSize;
  v6 = RBX::LuaAllocator::allocUserData(this, newSize);
  v7 = v6;
  if ( v6 )
  {
    if ( oldSize < v4 )
      v4 = oldSize;
    memcpy(v6, ptr, v4);
    RBX::LuaAllocator::freeUserData(this, ptr, oldSize);
  }
  return v7;
}


// Address: 0x119dfb0 | Name: _ZN3RBX12LuaAllocator13allocUserDataEm
void *__fastcall RBX::LuaAllocator::allocUserData(RBX::LuaAllocator *this, size_t size)
{
  RBX::SizeClass *v2; // rdi
  unsigned int v4; // ebp
  void *v5; // rbx

  if ( size <= 0x400 )
  {
    v2 = this->sizeClassList[size];
    if ( v2 )
      return RBX::SizeClass::allocUserData(v2);
  }
  v4 = RBX::Memory::setCurrentCategory(dword_2A0E0B0);
  v5 = RBX::Memory::allocate(size);
  RBX::Memory::setCurrentCategory(v4);
  return v5;
}


// Address: 0x119e020 | Name: _ZN3RBX12LuaAllocator12freeUserDataEPvm
void __fastcall RBX::LuaAllocator::freeUserData(RBX::LuaAllocator *this, void *ptr, size_t size)
{
  RBX::SizeClass *v3; // rbx
  RBX::Page *v4; // rdi
  int blocksAllocated; // eax
  RBX::Page::BlockHeader *v6; // rsi
  RBX::Page *prev; // rax
  RBX::Page *next; // rcx
  RBX::LuaAllocator *allocator; // rax
  RBX::Page *head; // rax

  if ( size <= 0x400 && (v3 = this->sizeClassList[size]) != 0 )
  {
    v4 = (RBX::Page *)*((_QWORD *)ptr - 1);
    blocksAllocated = v4->blocksAllocated;
    v4->blocksAllocated = blocksAllocated - 1;
    if ( blocksAllocated < 2 )
    {
      prev = v4->prev;
      if ( v4->prev )
        prev->next = v4->next;
      next = v4->next;
      if ( next )
        next->prev = prev;
      if ( v3->head == v4 )
        v3->head = next;
      *(_OWORD *)&v4->prev = 0;
      RBX::Memory::deallocate(v4);
      allocator = v3->allocator;
      allocator->poolMemoryAllocated -= 0x4000LL;
      --allocator->pageCount;
    }
    else
    {
      v6 = (RBX::Page::BlockHeader *)((char *)ptr - 8);
      v6->next = v4->nextFreeBlock;
      v4->nextFreeBlock = v6;
      if ( !v6->next )
      {
        head = v3->head;
        if ( head )
        {
          v4->next = head;
          head->prev = v4;
        }
        v3->head = v4;
      }
    }
  }
  else
  {
    RBX::Memory::deallocate(ptr);
  }
}


// Address: 0x119e0c0 | Name: _ZN3RBX12LuaAllocatorC2Eb
void __fastcall RBX::LuaAllocator::LuaAllocator(RBX::LuaAllocator *this, bool luau)
{
  RBX::SizeClass *v2; // rax
  RBX::SizeClass *v3; // rax
  RBX::SizeClass *v4; // rax
  RBX::SizeClass *v5; // rax
  RBX::SizeClass *v6; // rax
  RBX::SizeClass *v7; // rax
  RBX::SizeClass *v8; // rax
  RBX::SizeClass *v9; // rax
  RBX::SizeClass *v10; // rax
  RBX::SizeClass *v11; // rax
  RBX::SizeClass *v12; // rax
  RBX::SizeClass *v13; // rax
  RBX::SizeClass *v14; // rax
  RBX::SizeClass *v15; // rax
  RBX::SizeClass *v16; // rax
  RBX::SizeClass *v17; // rax
  RBX::SizeClass *v18; // rax
  RBX::SizeClass *v19; // rax
  RBX::SizeClass *v20; // rax
  RBX::SizeClass *v21; // rax
  RBX::SizeClass *v22; // rax
  RBX::SizeClass *v23; // rax
  RBX::SizeClass *v24; // rax
  RBX::SizeClass *v25; // rax
  RBX::SizeClass *v26; // rax
  RBX::SizeClass *v27; // rax
  RBX::SizeClass *v28; // rax
  RBX::SizeClass *v29; // rax
  RBX::SizeClass *v30; // rax
  RBX::SizeClass *v31; // rax
  RBX::SizeClass *v32; // rax
  RBX::SizeClass *v33; // rax
  RBX::SizeClass *v34; // rax
  RBX::SizeClass *v35; // rax
  RBX::SizeClass *v36; // rax
  RBX::SizeClass *v37; // rax
  RBX::SizeClass *v38; // rax
  RBX::SizeClass *v39; // rax
  RBX::SizeClass *v40; // rax
  RBX::SizeClass *v41; // rax
  RBX::SizeClass *v42; // rax
  RBX::SizeClass *v43; // rax
  RBX::SizeClass *v44; // rax
  RBX::SizeClass *v45; // rax
  RBX::SizeClass *v46; // rax
  RBX::SizeClass *v47; // rax
  RBX::SizeClass *v48; // rax
  RBX::SizeClass *v49; // rax
  RBX::SizeClass *v50; // rax
  RBX::SizeClass *v51; // rax
  RBX::SizeClass *v52; // rax
  size_t v53; // rcx
  __int64 i; // rax
  size_t v55; // rdx
  RBX::SizeClass *v56; // rax
  RBX::SizeClass *v57; // rax
  RBX::SizeClass *v58; // rax
  RBX::SizeClass *v59; // rax
  RBX::SizeClass *v60; // rax
  RBX::SizeClass *v61; // rax

  memset(this, 0, sizeof(RBX::LuaAllocator));
  if ( luau )
  {
    v2 = (RBX::SizeClass *)operator new(0x18u);
    v2->allocator = this;
    v2->head = 0;
    v2->sizeClass = 8;
    this->sizeClassList[8] = v2;
    v3 = (RBX::SizeClass *)operator new(0x18u);
    v3->allocator = this;
    v3->head = 0;
    v3->sizeClass = 16;
    this->sizeClassList[16] = v3;
    v4 = (RBX::SizeClass *)operator new(0x18u);
    v4->allocator = this;
    v4->head = 0;
    v4->sizeClass = 24;
    this->sizeClassList[24] = v4;
    v5 = (RBX::SizeClass *)operator new(0x18u);
    v5->allocator = this;
    v5->head = 0;
    v5->sizeClass = 32;
    this->sizeClassList[32] = v5;
    v6 = (RBX::SizeClass *)operator new(0x18u);
    v6->allocator = this;
    v6->head = 0;
    v6->sizeClass = 40;
    this->sizeClassList[40] = v6;
    v7 = (RBX::SizeClass *)operator new(0x18u);
    v7->allocator = this;
    v7->head = 0;
    v7->sizeClass = 48;
    this->sizeClassList[48] = v7;
    v8 = (RBX::SizeClass *)operator new(0x18u);
    v8->allocator = this;
    v8->head = 0;
    v8->sizeClass = 56;
    this->sizeClassList[56] = v8;
    v9 = (RBX::SizeClass *)operator new(0x18u);
    v9->allocator = this;
    v9->head = 0;
    v9->sizeClass = 64;
    this->sizeClassList[64] = v9;
    v10 = (RBX::SizeClass *)operator new(0x18u);
    v10->allocator = this;
    v10->head = 0;
    v10->sizeClass = 72;
    this->sizeClassList[72] = v10;
    v11 = (RBX::SizeClass *)operator new(0x18u);
    v11->allocator = this;
    v11->head = 0;
    v11->sizeClass = 80;
    this->sizeClassList[80] = v11;
    v12 = (RBX::SizeClass *)operator new(0x18u);
    v12->allocator = this;
    v12->head = 0;
    v12->sizeClass = 88;
    this->sizeClassList[88] = v12;
    v13 = (RBX::SizeClass *)operator new(0x18u);
    v13->allocator = this;
    v13->head = 0;
    v13->sizeClass = 96;
    this->sizeClassList[96] = v13;
    v14 = (RBX::SizeClass *)operator new(0x18u);
    v14->allocator = this;
    v14->head = 0;
    v14->sizeClass = 104;
    this->sizeClassList[104] = v14;
    v15 = (RBX::SizeClass *)operator new(0x18u);
    v15->allocator = this;
    v15->head = 0;
    v15->sizeClass = 112;
    this->sizeClassList[112] = v15;
    v16 = (RBX::SizeClass *)operator new(0x18u);
    v16->allocator = this;
    v16->head = 0;
    v16->sizeClass = 120;
    this->sizeClassList[120] = v16;
    v17 = (RBX::SizeClass *)operator new(0x18u);
    v17->allocator = this;
    v17->head = 0;
    v17->sizeClass = 128;
    this->sizeClassList[128] = v17;
    v18 = (RBX::SizeClass *)operator new(0x18u);
    v18->allocator = this;
    v18->head = 0;
    v18->sizeClass = 144;
    this->sizeClassList[144] = v18;
    v19 = (RBX::SizeClass *)operator new(0x18u);
    v19->allocator = this;
    v19->head = 0;
    v19->sizeClass = 160;
    this->sizeClassList[160] = v19;
    v20 = (RBX::SizeClass *)operator new(0x18u);
    v20->allocator = this;
    v20->head = 0;
    v20->sizeClass = 176;
    this->sizeClassList[176] = v20;
    v21 = (RBX::SizeClass *)operator new(0x18u);
    v21->allocator = this;
    v21->head = 0;
    v21->sizeClass = 192;
    this->sizeClassList[192] = v21;
    v22 = (RBX::SizeClass *)operator new(0x18u);
    v22->allocator = this;
    v22->head = 0;
    v22->sizeClass = 208;
    this->sizeClassList[208] = v22;
    v23 = (RBX::SizeClass *)operator new(0x18u);
    v23->allocator = this;
    v23->head = 0;
    v23->sizeClass = 224;
    this->sizeClassList[224] = v23;
    v24 = (RBX::SizeClass *)operator new(0x18u);
    v24->allocator = this;
    v24->head = 0;
    v24->sizeClass = 240;
    this->sizeClassList[240] = v24;
    v25 = (RBX::SizeClass *)operator new(0x18u);
    v25->allocator = this;
    v25->head = 0;
    v25->sizeClass = 256;
    this->sizeClassList[256] = v25;
    v26 = (RBX::SizeClass *)operator new(0x18u);
    v26->allocator = this;
    v26->head = 0;
    v26->sizeClass = 272;
    this->sizeClassList[272] = v26;
    v27 = (RBX::SizeClass *)operator new(0x18u);
    v27->allocator = this;
    v27->head = 0;
    v27->sizeClass = 288;
    this->sizeClassList[288] = v27;
    v28 = (RBX::SizeClass *)operator new(0x18u);
    v28->allocator = this;
    v28->head = 0;
    v28->sizeClass = 304;
    this->sizeClassList[304] = v28;
    v29 = (RBX::SizeClass *)operator new(0x18u);
    v29->allocator = this;
    v29->head = 0;
    v29->sizeClass = 320;
    this->sizeClassList[320] = v29;
    v30 = (RBX::SizeClass *)operator new(0x18u);
    v30->allocator = this;
    v30->head = 0;
    v30->sizeClass = 336;
    this->sizeClassList[336] = v30;
    v31 = (RBX::SizeClass *)operator new(0x18u);
    v31->allocator = this;
    v31->head = 0;
    v31->sizeClass = 352;
    this->sizeClassList[352] = v31;
    v32 = (RBX::SizeClass *)operator new(0x18u);
    v32->allocator = this;
    v32->head = 0;
    v32->sizeClass = 368;
    this->sizeClassList[368] = v32;
    v33 = (RBX::SizeClass *)operator new(0x18u);
    v33->allocator = this;
    v33->head = 0;
    v33->sizeClass = 384;
    this->sizeClassList[384] = v33;
    v34 = (RBX::SizeClass *)operator new(0x18u);
    v34->allocator = this;
    v34->head = 0;
    v34->sizeClass = 416;
    this->sizeClassList[416] = v34;
    v35 = (RBX::SizeClass *)operator new(0x18u);
    v35->allocator = this;
    v35->head = 0;
    v35->sizeClass = 448;
    this->sizeClassList[448] = v35;
    v36 = (RBX::SizeClass *)operator new(0x18u);
    v36->allocator = this;
    v36->head = 0;
    v36->sizeClass = 480;
    this->sizeClassList[480] = v36;
    v37 = (RBX::SizeClass *)operator new(0x18u);
    v37->allocator = this;
    v37->head = 0;
    v37->sizeClass = 512;
    this->sizeClassList[512] = v37;
    v38 = (RBX::SizeClass *)operator new(0x18u);
    v38->allocator = this;
    v38->head = 0;
    v38->sizeClass = 544;
    this->sizeClassList[544] = v38;
    v39 = (RBX::SizeClass *)operator new(0x18u);
    v39->allocator = this;
    v39->head = 0;
    v39->sizeClass = 576;
    this->sizeClassList[576] = v39;
    v40 = (RBX::SizeClass *)operator new(0x18u);
    v40->allocator = this;
    v40->head = 0;
    v40->sizeClass = 608;
    this->sizeClassList[608] = v40;
    v41 = (RBX::SizeClass *)operator new(0x18u);
    v41->allocator = this;
    v41->head = 0;
    v41->sizeClass = 640;
    this->sizeClassList[640] = v41;
    v42 = (RBX::SizeClass *)operator new(0x18u);
    v42->allocator = this;
    v42->head = 0;
    v42->sizeClass = 672;
    this->sizeClassList[672] = v42;
    v43 = (RBX::SizeClass *)operator new(0x18u);
    v43->allocator = this;
    v43->head = 0;
    v43->sizeClass = 704;
    this->sizeClassList[704] = v43;
    v44 = (RBX::SizeClass *)operator new(0x18u);
    v44->allocator = this;
    v44->head = 0;
    v44->sizeClass = 736;
    this->sizeClassList[736] = v44;
    v45 = (RBX::SizeClass *)operator new(0x18u);
    v45->allocator = this;
    v45->head = 0;
    v45->sizeClass = 768;
    this->sizeClassList[768] = v45;
    v46 = (RBX::SizeClass *)operator new(0x18u);
    v46->allocator = this;
    v46->head = 0;
    v46->sizeClass = 800;
    this->sizeClassList[800] = v46;
    v47 = (RBX::SizeClass *)operator new(0x18u);
    v47->allocator = this;
    v47->head = 0;
    v47->sizeClass = 832;
    this->sizeClassList[832] = v47;
    v48 = (RBX::SizeClass *)operator new(0x18u);
    v48->allocator = this;
    v48->head = 0;
    v48->sizeClass = 864;
    this->sizeClassList[864] = v48;
    v49 = (RBX::SizeClass *)operator new(0x18u);
    v49->allocator = this;
    v49->head = 0;
    v49->sizeClass = 896;
    this->sizeClassList[896] = v49;
    v50 = (RBX::SizeClass *)operator new(0x18u);
    v50->allocator = this;
    v50->head = 0;
    v50->sizeClass = 928;
    this->sizeClassList[928] = v50;
    v51 = (RBX::SizeClass *)operator new(0x18u);
    v51->allocator = this;
    v51->head = 0;
    v51->sizeClass = 960;
    this->sizeClassList[960] = v51;
    v52 = (RBX::SizeClass *)operator new(0x18u);
    v52->allocator = this;
    v52->head = 0;
    v52->sizeClass = 992;
    this->sizeClassList[992] = v52;
    v53 = 0;
    for ( i = 1032; i != 8; i -= 2 )
    {
      v55 = *(&this->heapSize + i);
      if ( !v55 )
      {
        *(&this->heapSize + i) = v53;
        v55 = v53;
      }
      v53 = *((_QWORD *)this + i - 1);
      if ( !v53 )
      {
        *((_QWORD *)this + i - 1) = v55;
        v53 = v55;
      }
    }
  }
  else
  {
    v56 = (RBX::SizeClass *)operator new(0x18u);
    v56->allocator = this;
    v56->head = 0;
    v56->sizeClass = 32;
    this->sizeClassList[32] = v56;
    v57 = (RBX::SizeClass *)operator new(0x18u);
    v57->allocator = this;
    v57->head = 0;
    v57->sizeClass = 36;
    this->sizeClassList[36] = v57;
    v58 = (RBX::SizeClass *)operator new(0x18u);
    v58->allocator = this;
    v58->head = 0;
    v58->sizeClass = 40;
    this->sizeClassList[40] = v58;
    v59 = (RBX::SizeClass *)operator new(0x18u);
    v59->allocator = this;
    v59->head = 0;
    v59->sizeClass = 48;
    this->sizeClassList[48] = v59;
    v60 = (RBX::SizeClass *)operator new(0x18u);
    v60->allocator = this;
    v60->head = 0;
    v60->sizeClass = 72;
    this->sizeClassList[72] = v60;
    v61 = (RBX::SizeClass *)operator new(0x18u);
    v61->allocator = this;
    v61->head = 0;
    v61->sizeClass = 88;
    this->sizeClassList[88] = v61;
  }
}


// Address: 0x119e8f0 | Name: _ZN3RBX12LuaAllocatorD2Ev
void __fastcall RBX::LuaAllocator::~LuaAllocator(RBX::LuaAllocator *this)
{
  __int64 i; // rax
  RBX::SizeClass *v3; // rcx
  RBX::SizeClass *v4; // rcx
  __int64 j; // rbx
  void *v6; // rdi

  for ( i = 0; ; i += 2 )
  {
    v3 = this->sizeClassList[i];
    if ( v3 && (_DWORD)i != v3->sizeClass )
      this->sizeClassList[i] = 0;
    if ( i == 1024 )
      break;
    v4 = this->sizeClassList[i + 1];
    if ( v4 )
    {
      if ( (_DWORD)i + 1 != v4->sizeClass )
        this->sizeClassList[i + 1] = 0;
    }
  }
  for ( j = 8; j != 1033; ++j )
  {
    v6 = (void *)*(&this->heapSize + j);
    if ( v6 )
      operator delete(v6);
    *(&this->heapSize + j) = 0;
  }
}


// Address: 0x119e980 | Name: _ZN3RBX12LuaAllocator12clearHeapMaxEv
void __fastcall RBX::LuaAllocator::clearHeapMax(RBX::LuaAllocator *this)
{
  *(_OWORD *)&this->maxHeapSize = 0;
}


// Address: 0x119e990 | Name: _ZNK3RBX12LuaAllocator12getHeapStatsERmS1_S1_S1_
void __fastcall RBX::LuaAllocator::getHeapStats(
        const RBX::LuaAllocator *this,
        size_t *heapSize,
        size_t *heapCount,
        size_t *maxHeapSize,
        size_t *maxHeapCount)
{
  *heapSize = this->heapSize;
  *heapCount = this->heapCount;
  *maxHeapSize = this->maxHeapSize;
  *maxHeapCount = this->maxHeapCount;
}


// Address: 0x119e9b0 | Name: _ZN3RBX12LuaAllocator5allocEP9lua_StatePvS3_mmi
void *__fastcall RBX::LuaAllocator::alloc(
        lua_State *L,
        void *self,
        void *ptr,
        size_t osize,
        size_t nsize,
        int allocType)
{
  return RBX::LuaAllocator::alloc((RBX::LuaAllocator *)self, (lua_State *)self, ptr, osize, nsize, allocType);
}


// Address: 0x119e9c0 | Name: _ZN3RBX12LuaAllocator5allocEP9lua_StatePvmmi
void *__fastcall RBX::LuaAllocator::alloc(
        RBX::LuaAllocator *this,
        lua_State *L,
        void *ptr,
        size_t osize,
        size_t nsize,
        int allocType)
{
  size_t v10; // r14
  void *v11; // r12
  void *v12; // rbp
  void *v13; // rax
  size_t v14; // rdx
  size_t v15; // r14
  size_t heapCount; // rax
  size_t maxHeapCount; // rcx
  unsigned int category; // [rsp+0h] [rbp-34h]

  category = RBX::Memory::setCurrentCategory(dword_2A0E0B0);
  v10 = nsize - osize;
  if ( (__int64)(nsize - osize) > 0
    && qword_2A0E0B8
    && v10 + this->heapSize > qword_2A0E0B8
    && (RBX::Security::Context::current().identity.type == RBX::Security::Identities::GameScript_
     || RBX::Security::Context::current().identity.type == RBX::Security::Identities::RobloxGameScript_) )
  {
    v11 = 0;
    if ( byte_2A34B38 )
      FLog::FastLog(byte_2A34B38, "lua alloc has no space", 0);
    goto LABEL_29;
  }
  if ( allocType != 1 )
  {
    if ( nsize )
    {
      v11 = RBX::Memory::reallocate(ptr, nsize);
    }
    else
    {
      RBX::Memory::deallocate(ptr);
      v11 = 0;
    }
    goto LABEL_22;
  }
  if ( nsize )
  {
    if ( !osize )
    {
      v11 = RBX::LuaAllocator::allocUserData(this, nsize);
      goto LABEL_21;
    }
    v12 = ptr;
    v13 = RBX::LuaAllocator::allocUserData(this, nsize);
    v11 = v13;
    if ( v13 )
    {
      v14 = nsize;
      if ( nsize > osize )
        v14 = osize;
      memcpy(v13, v12, v14);
      RBX::LuaAllocator::freeUserData(this, v12, osize);
      goto LABEL_21;
    }
  }
  else
  {
    RBX::LuaAllocator::freeUserData(this, ptr, osize);
  }
  v11 = 0;
LABEL_21:
  this->poolMemoryRequested += v10;
LABEL_22:
  v15 = this->heapSize + v10;
  this->heapSize = v15;
  if ( !osize )
    ++this->heapCount;
  heapCount = this->heapCount;
  if ( !nsize )
    this->heapCount = --heapCount;
  maxHeapCount = this->maxHeapCount;
  this->maxHeapSize = *(&this->heapSize + 2 * (this->maxHeapSize >= v15));
  if ( maxHeapCount < heapCount )
    maxHeapCount = heapCount;
  this->maxHeapCount = maxHeapCount;
LABEL_29:
  RBX::Memory::setCurrentCategory(category);
  return v11;
}


// Address: 0x119eb60 | Name: _ZN3RBX12LuaAllocator9allocLuauEP9lua_StatePvS3_mmi
void *__fastcall RBX::LuaAllocator::allocLuau(
        lua_State *L,
        void *self_,
        void *ptr,
        size_t osize,
        size_t nsize,
        int allocType)
{
  size_t v6; // rbx
  char *v8; // rbp
  size_t v9; // r14
  void *v10; // r12
  RBX::SizeClass *v11; // rdi
  unsigned int v12; // ebp
  __int64 *v13; // rbx
  _QWORD *v14; // rdi
  int v15; // eax
  char *v16; // rbp
  _QWORD *v17; // rax
  __int64 v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rax

  v6 = nsize;
  v8 = (char *)ptr;
  v9 = nsize - osize;
  if ( (__int64)(nsize - osize) <= 0 || !qword_2A0E0B8 || v9 + *((_QWORD *)self_ + 5) <= qword_2A0E0B8 )
  {
    if ( nsize )
    {
      if ( nsize <= 0x400 && (v11 = (RBX::SizeClass *)*((_QWORD *)self_ + nsize + 8)) != 0 )
      {
        v10 = RBX::SizeClass::allocUserData(v11);
        if ( !v10 )
          return 0;
      }
      else
      {
        v12 = RBX::Memory::setCurrentCategory(dword_2A0E0B0);
        v10 = RBX::Memory::allocate(v6);
        RBX::Memory::setCurrentCategory(v12);
        v8 = (char *)ptr;
        if ( !v10 )
          return 0;
      }
      if ( osize )
      {
        if ( v6 >= osize )
          v6 = osize;
        memcpy(v10, v8, v6);
        if ( osize > 0x400 )
          goto LABEL_25;
        goto LABEL_19;
      }
    }
    else
    {
      v10 = 0;
      if ( osize )
      {
        if ( osize > 0x400 )
        {
LABEL_25:
          RBX::Memory::deallocate(v8);
          goto LABEL_26;
        }
LABEL_19:
        v13 = (__int64 *)*((_QWORD *)self_ + osize + 8);
        if ( v13 )
        {
          v14 = (_QWORD *)*((_QWORD *)v8 - 1);
          v15 = *((_DWORD *)v14 + 6);
          *((_DWORD *)v14 + 6) = v15 - 1;
          if ( v15 < 2 )
          {
            v19 = *v14;
            if ( *v14 )
              *(_QWORD *)(v19 + 8) = v14[1];
            v20 = (_QWORD *)v14[1];
            if ( v20 )
              *v20 = v19;
            if ( (_QWORD *)v13[1] == v14 )
              v13[1] = (__int64)v20;
            *(_OWORD *)v14 = 0;
            RBX::Memory::deallocate(v14);
            v21 = *v13;
            *(_QWORD *)(v21 + 32) -= 0x4000LL;
            --*(_QWORD *)(v21 + 48);
          }
          else
          {
            v16 = v8 - 8;
            *(_QWORD *)v16 = v14[2];
            v14[2] = v16;
            if ( !*(_QWORD *)v16 )
            {
              v17 = (_QWORD *)v13[1];
              if ( v17 )
              {
                v14[1] = v17;
                *v17 = v14;
              }
              v13[1] = (__int64)v14;
            }
          }
          goto LABEL_26;
        }
        goto LABEL_25;
      }
    }
LABEL_26:
    *((_QWORD *)self_ + 5) += v9;
    return v10;
  }
  if ( !byte_2A34B38 )
    return 0;
  v10 = 0;
  FLog::FastLog(byte_2A34B38, "lua alloc has no space", 0);
  return v10;
}


// Address: 0x119ed20 | Name: _ZN3RBX12LuaAllocator8hasSpaceEl
bool __fastcall RBX::LuaAllocator::hasSpace(RBX::LuaAllocator *this, const __int64 diff)
{
  bool v2; // bl

  v2 = 1;
  if ( diff > 0
    && qword_2A0E0B8
    && this->heapSize + diff > qword_2A0E0B8
    && (RBX::Security::Context::current().identity.type == RBX::Security::Identities::GameScript_
     || RBX::Security::Context::current().identity.type == RBX::Security::Identities::RobloxGameScript_) )
  {
    return 0;
  }
  return v2;
}


// Address: 0x119ed60 | Name: _ZN3RBX12LuaAllocator17getAllocationSizeEm
size_t __fastcall RBX::LuaAllocator::getAllocationSize(RBX::LuaAllocator *this, size_t size)
{
  RBX::SizeClass *v2; // rax

  if ( !size )
    return 0;
  if ( size <= 0x400 )
  {
    v2 = this->sizeClassList[size];
    if ( v2 )
      return v2->sizeClass + 8LL;
  }
  return size;
}


// Address: 0x119ed90 | Name: _GLOBAL__sub_I_LuaMemory.cpp
void __cdecl GLOBAL__sub_I_LuaMemory_cpp()
{
  qword_2A0E098 = (__int64)boost::system::generic_category();
  qword_2A0E0A0 = (__int64)boost::system::generic_category();
  qword_2A0E0A8 = (__int64)boost::system::system_category();
  dword_2A0E0B0 = RBX::Memory::registerCategory("lua/heap", RBX::Memory::DeveloperTag::DeveloperTag_LuaHeap);
}


