// Address: 0xe792f0 | Name: _ZN14DataStructures4HeapImPN6RakNet14InternalPacketELb0EED2Ev
void __fastcall DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::~Heap(
        DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false> *this)
{
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode *listArray; // rdi

  if ( this->heap.allocation_size )
  {
    listArray = this->heap.listArray;
    if ( listArray )
      operator delete[](listArray);
  }
}


// Address: 0xe79310 | Name: _ZN14DataStructures11OrderedListItPN6RakNet18SplitPacketChannelEXadL_ZNS1_22SplitPacketChannelCompERKtRKS3_EEED2Ev
void __fastcall DataStructures::OrderedList<unsigned short,RakNet::SplitPacketChannel *,&RakNet::SplitPacketChannelComp>::~OrderedList(
        DataStructures::OrderedList<unsigned short,RakNet::SplitPacketChannel *,&RakNet::SplitPacketChannelComp> *this)
{
  RakNet::SplitPacketChannel **listArray; // rdi

  if ( this->orderedList.allocation_size )
  {
    listArray = this->orderedList.listArray;
    if ( listArray )
      operator delete[](listArray);
    *this = 0;
  }
}


// Address: 0xe79360 | Name: _ZN14DataStructures4ListIN6RakNet16ReliabilityLayer28UnreliableWithAckReceiptNodeEED2Ev
void __fastcall DataStructures::List<RakNet::ReliabilityLayer::UnreliableWithAckReceiptNode>::~List(
        DataStructures::List<RakNet::ReliabilityLayer::UnreliableWithAckReceiptNode> *this)
{
  RakNet::ReliabilityLayer::UnreliableWithAckReceiptNode *listArray; // rdi

  if ( this->allocation_size )
  {
    listArray = this->listArray;
    if ( listArray )
      operator delete[](listArray);
  }
}


// Address: 0xe7cf50 | Name: _ZN14DataStructures4ListINS_9RangeNodeIN6RakNet8uint24_tEEEE6InsertERKS4_jPKcj
void __fastcall DataStructures::List<DataStructures::RangeNode<RakNet::uint24_t>>::Insert(
        DataStructures::List<DataStructures::RangeNode<RakNet::uint24_t> > *this,
        const DataStructures::RangeNode<RakNet::uint24_t> *input,
        const unsigned int position,
        const char *file,
        unsigned int line)
{
  __int64 list_size; // rbp
  signed int v8; // eax
  DataStructures::RangeNode<RakNet::uint24_t> v9; // r13
  bool v10; // cf
  unsigned __int128 v11; // rax
  size_t v12; // rdi
  DataStructures::RangeNode<RakNet::uint24_t> *v13; // rax
  DataStructures::RangeNode<RakNet::uint24_t> *listArray; // rbx
  DataStructures::RangeNode<RakNet::uint24_t> *v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbp
  __int64 v19; // rax
  __int64 v20; // rcx

  list_size = this->list_size;
  if ( (_DWORD)list_size != this->allocation_size )
  {
    listArray = this->listArray;
    goto LABEL_23;
  }
  v8 = 16;
  if ( (_DWORD)list_size )
    v8 = 2 * list_size;
  this->allocation_size = v8;
  if ( v8 )
  {
    v9 = (DataStructures::RangeNode<RakNet::uint24_t>)v8;
    v11 = 8 * (unsigned __int128)(unsigned __int64)v8;
    v10 = __CFADD__((_QWORD)v11, 8);
    *(_QWORD *)&v11 = v11 + 8;
    v12 = -1;
    if ( v10 )
      *(_QWORD *)&v11 = -1;
    if ( !*((_QWORD *)&v11 + 1) )
      v12 = v11;
    v13 = (DataStructures::RangeNode<RakNet::uint24_t> *)operator new[](v12);
    *v13 = v9;
    listArray = v13 + 1;
  }
  else
  {
    listArray = 0;
  }
  v15 = this->listArray;
  if ( (_DWORD)list_size )
  {
    v16 = list_size & 1;
    if ( (_DWORD)list_size == 1 )
    {
      v17 = 0;
    }
    else
    {
      v18 = list_size - v16;
      v17 = 0;
      do
      {
        listArray[v17].minIndex.val = v15[v17].minIndex.val;
        listArray[v17].maxIndex.val = v15[v17].maxIndex.val;
        listArray[v17 + 1].minIndex.val = v15[v17 + 1].minIndex.val;
        listArray[v17 + 1].maxIndex.val = v15[v17 + 1].maxIndex.val;
        v17 += 2;
      }
      while ( v18 != v17 );
      if ( !v16 )
        goto LABEL_21;
    }
    listArray[v17].minIndex.val = v15[v17].minIndex.val;
    listArray[v17].maxIndex.val = v15[v17].maxIndex.val;
LABEL_21:
    operator delete[](&v15[-1]);
    LODWORD(list_size) = this->list_size;
    goto LABEL_22;
  }
  if ( v15 )
    goto LABEL_21;
  LODWORD(list_size) = 0;
LABEL_22:
  this->listArray = listArray;
LABEL_23:
  if ( (_DWORD)list_size != position )
  {
    LODWORD(v19) = list_size;
    if ( (((_BYTE)list_size - (_BYTE)position) & 1) != 0 )
    {
      v19 = (unsigned int)(list_size - 1);
      listArray[(unsigned int)list_size].minIndex.val = listArray[v19].minIndex.val;
      listArray[(unsigned int)list_size].maxIndex.val = listArray[v19].maxIndex.val;
    }
    if ( (_DWORD)list_size != position + 1 )
    {
      do
      {
        v20 = (unsigned int)(v19 - 1);
        listArray[(unsigned int)v19].minIndex.val = listArray[v20].minIndex.val;
        listArray[(unsigned int)v19].maxIndex.val = listArray[v20].maxIndex.val;
        v19 = (unsigned int)(v19 - 2);
        listArray[v20].minIndex.val = listArray[v19].minIndex.val;
        listArray[v20].maxIndex.val = listArray[v19].maxIndex.val;
      }
      while ( position != (_DWORD)v19 );
    }
  }
  listArray[position] = *input;
  this->list_size = list_size + 1;
}


// Address: 0xe802d0 | Name: _ZNK6RakNet7RakPeer44GetRakNetSocketFromUserConnectionSocketIndexEj
unsigned int __fastcall RakNet::RakPeer::GetRakNetSocketFromUserConnectionSocketIndex(
        const RakNet::RakPeer *this,
        unsigned int userIndex)
{
  unsigned int list_size; // r8d
  unsigned int result; // eax
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *listArray; // rdi
  unsigned int v5; // edx

  list_size = this->socketList.list_size;
  result = -1;
  if ( list_size )
  {
    listArray = this->socketList.listArray;
    v5 = 0;
    while ( listArray[v5].ptr->userConnectionSocketIndex != userIndex )
    {
      if ( ++v5 >= list_size )
        return result;
    }
    return v5;
  }
  return result;
}


// Address: 0xe93200 | Name: _ZN14DataStructures4ListIN6RakNet9RakStringEE6InsertERKS2_PKcj
void __fastcall DataStructures::List<RakNet::RakString>::Insert(
        DataStructures::List<RakNet::RakString> *this,
        const RakNet::RakString *input,
        const char *file,
        unsigned int line)
{
  const RakNet::RakString *v4; // r14
  unsigned int list_size; // eax
  int v7; // ecx
  bool v8; // zf
  signed int v9; // eax
  RakNet::RakString::SharedString *v10; // r12
  bool v11; // cf
  unsigned __int128 v12; // rax
  size_t v13; // rdi
  RakNet::RakString *v14; // rax
  RakNet::RakString *v15; // r13
  __int64 v16; // r12
  __int64 v17; // r14
  RakNet::RakString *v18; // rbp
  RakNet::RakString *v19; // r13
  RakNet::RakString *listArray; // rsi
  __int64 v21; // rbx
  unsigned __int64 v22; // rbp
  RakNet::RakString::SharedString *sharedString; // rax
  __int64 v24; // rbp
  RakNet::RakString *v25; // rbx

  v4 = input;
  list_size = this->list_size;
  if ( list_size == this->allocation_size )
  {
    v7 = 2 * list_size;
    v8 = list_size == 0;
    v9 = 16;
    if ( !v8 )
      v9 = v7;
    this->allocation_size = v9;
    if ( v9 )
    {
      v10 = (RakNet::RakString::SharedString *)v9;
      v12 = 8 * (unsigned __int128)(unsigned __int64)v9;
      v11 = __CFADD__((_QWORD)v12, 8);
      *(_QWORD *)&v12 = v12 + 8;
      v13 = -1;
      if ( v11 )
        *(_QWORD *)&v12 = -1;
      if ( !*((_QWORD *)&v12 + 1) )
        v13 = v12;
      v14 = (RakNet::RakString *)operator new[](v13);
      v14->sharedString = v10;
      v15 = v14 + 1;
      v16 = -8LL * (_QWORD)v10;
      v17 = 0;
      v18 = v14 + 1;
      do
      {
        RakNet::RakString::RakString(v15++);
        v17 -= 8;
      }
      while ( v16 != v17 );
      v4 = input;
      v19 = v18;
    }
    else
    {
      v19 = 0;
    }
    listArray = this->listArray;
    if ( this->listArray )
    {
      if ( !this->list_size )
        goto LABEL_19;
      v21 = 0;
      v22 = 0;
      do
      {
        RakNet::RakString::operator=(&v19[v21], &listArray[v21]);
        ++v22;
        listArray = this->listArray;
        ++v21;
      }
      while ( v22 < this->list_size );
      if ( listArray )
      {
LABEL_19:
        sharedString = listArray[-1].sharedString;
        if ( sharedString )
        {
          v24 = -8LL * (_QWORD)sharedString;
          v25 = &listArray[(_QWORD)sharedString - 1];
          do
          {
            RakNet::RakString::~RakString(v25--);
            v24 += 8;
          }
          while ( v24 );
        }
        operator delete[](&listArray[-1]);
      }
    }
    this->listArray = v19;
    list_size = this->list_size;
  }
  else
  {
    v19 = this->listArray;
  }
  RakNet::RakString::operator=(&v19[list_size], v4);
  ++this->list_size;
}


// Address: 0xe935f0 | Name: _ZN14DataStructures4ListIN6RakNet14RakNetSmartPtrINS1_12RakNetSocketEEEEaSERKS5_
DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket> > *__fastcall DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::operator=(
        DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket> > *this,
        const DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket> > *original_copy)
{
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket> > *v2; // r8
  unsigned __int64 list_size; // r12
  __int64 v5; // rax
  size_t v6; // rdi
  _QWORD *v7; // rax
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *v8; // r13
  __int64 v9; // rbx
  unsigned __int64 v10; // rbp
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *listArray; // r14
  _DWORD *v12; // rdi
  void *v14; // r12
  RakNet::RakNetSocket *v15; // rax
  unsigned __int64 v16; // rax
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket> > *v18; // [rsp+0h] [rbp-38h]

  v2 = this;
  if ( original_copy != this )
  {
    DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::Clear(
      this,
      0,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_List.h",
      0xADu);
    list_size = (int)original_copy->list_size;
    if ( original_copy->list_size )
    {
      v5 = 16 * list_size + 8;
      v6 = -1;
      if ( 16 * list_size >= 0xFFFFFFFFFFFFFFF8LL )
        v5 = -1;
      if ( is_mul_ok(0x10u, list_size) )
        v6 = v5;
      v7 = operator new[](v6);
      *v7 = list_size;
      v8 = (RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *)(v7 + 1);
      memset(v7 + 1, 0, 16 * list_size);
      this->listArray = v8;
      v9 = 8;
      v10 = 1;
      v2 = this;
      v18 = this;
      while ( 1 )
      {
        listArray = original_copy->listArray;
        if ( v8 != original_copy->listArray )
        {
          v12 = *(RakNet::RakNetSocket **)((char *)&v8->ptr + v9);
          if ( v12 )
          {
            if ( (*v12)-- == 1 )
            {
              v14 = *(void **)((char *)v8 + v9 - 8);
              if ( !v14
                || (RakNet::RakNetSocket::~RakNetSocket(*(RakNet::RakNetSocket **)((char *)v8 + v9 - 8)),
                    operator delete(v14),
                    v2 = v18,
                    (v12 = *(RakNet::RakNetSocket **)((char *)&v8->ptr + v9)) != 0) )
              {
                operator delete(v12);
                v2 = v18;
              }
            }
          }
          *(_QWORD *)((char *)v8 + v9 - 8) = *(_QWORD *)((char *)listArray + v9 - 8);
          v15 = *(RakNet::RakNetSocket **)((char *)&listArray->ptr + v9);
          *(RakNet::RakNetSocket **)((char *)&v8->ptr + v9) = v15;
          if ( v15 )
            ++v15->s;
        }
        v16 = original_copy->list_size;
        if ( v10 >= v16 )
          break;
        v8 = v2->listArray;
        v9 += 16;
        ++v10;
      }
      v2->allocation_size = v16;
      v2->list_size = v16;
    }
    else
    {
      *(_QWORD *)&this->list_size = 0;
      return this;
    }
  }
  return v2;
}


// Address: 0xe93740 | Name: _ZN14DataStructures4ListIN6RakNet14RakNetSmartPtrINS1_12RakNetSocketEEEE5ClearEbPKcj
void __fastcall DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::Clear(
        DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket> > *this,
        bool doNotDeallocateSmallBlocks,
        const char *file,
        unsigned int line)
{
  unsigned int allocation_size; // eax
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *listArray; // r12
  RakNet::ReferenceCounter *reference; // rbx
  __int64 v8; // rbx
  RakNet::ReferenceCounter *v9; // rdi
  RakNet::RakNetSocket *ptr; // r13

  allocation_size = this->allocation_size;
  if ( allocation_size )
  {
    if ( allocation_size > 0x200 || !doNotDeallocateSmallBlocks )
    {
      listArray = this->listArray;
      if ( this->listArray )
      {
        reference = listArray[-1].reference;
        if ( reference )
        {
          v8 = (__int64)reference;
          do
          {
            v9 = listArray[v8 - 1].reference;
            if ( v9 )
            {
              if ( v9->refCount-- == 1 )
              {
                ptr = listArray[v8 - 1].ptr;
                if ( !ptr
                  || (RakNet::RakNetSocket::~RakNetSocket(listArray[v8 - 1].ptr),
                      operator delete(ptr),
                      (v9 = listArray[v8 - 1].reference) != 0) )
                {
                  operator delete(v9);
                }
              }
            }
            --v8;
          }
          while ( v8 * 16 );
        }
        operator delete[](&listArray[-1].reference);
      }
      this->allocation_size = 0;
      this->listArray = 0;
    }
    this->list_size = 0;
  }
}


// Address: 0xe944e0 | Name: _ZN14DataStructures4ListIN6RakNet14RakNetSmartPtrINS1_12RakNetSocketEEEE6InsertERKS4_PKcj
void __fastcall DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::Insert(
        DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket> > *this,
        const RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *input,
        const char *file,
        unsigned int line)
{
  const RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *v4; // r15
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket> > *v5; // rdx
  unsigned __int64 list_size; // r13
  signed int v7; // eax
  __int64 v8; // r12
  bool v9; // cf
  unsigned __int128 v10; // rax
  size_t v11; // rdi
  _QWORD *v12; // rax
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *v13; // r14
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *listArray; // rbp
  unsigned __int64 v15; // rbx
  __int64 v16; // r15
  _DWORD *v17; // rdi
  bool v18; // zf
  void *v19; // r12
  RakNet::RakNetSocket *v20; // rax
  RakNet::ReferenceCounter *reference; // rbx
  __int64 v22; // rbx
  RakNet::ReferenceCounter *v23; // rdi
  RakNet::RakNetSocket *ptr; // r13
  __int64 v25; // rax
  RakNet::RakNetSocket **p_ptr; // rbp
  RakNet::ReferenceCounter **p_reference; // rbx
  RakNet::ReferenceCounter *v28; // rdi
  RakNet::RakNetSocket *v29; // r14
  RakNet::ReferenceCounter *v30; // rax

  v4 = input;
  v5 = this;
  LODWORD(list_size) = this->list_size;
  if ( (_DWORD)list_size == this->allocation_size )
  {
    v7 = 16;
    if ( (_DWORD)list_size )
      v7 = 2 * list_size;
    this->allocation_size = v7;
    if ( v7 )
    {
      v8 = v7;
      v10 = 0x10 * (unsigned __int128)(unsigned __int64)v7;
      v9 = __CFADD__((_QWORD)v10, 8);
      *(_QWORD *)&v10 = v10 + 8;
      v11 = -1;
      if ( v9 )
        *(_QWORD *)&v10 = -1;
      if ( !*((_QWORD *)&v10 + 1) )
        v11 = v10;
      v12 = operator new[](v11);
      *v12 = v8;
      v13 = (RakNet::RakNetSmartPtr<RakNet::RakNetSocket> *)(v12 + 1);
      memset(v12 + 1, 0, 16 * v8);
      v5 = this;
    }
    else
    {
      v13 = 0;
    }
    listArray = v5->listArray;
    if ( v5->listArray )
    {
      if ( !(_DWORD)list_size )
        goto LABEL_25;
      v15 = 0;
      v16 = 8;
      do
      {
        if ( v13 != listArray )
        {
          v17 = *(RakNet::RakNetSocket **)((char *)&v13->ptr + v16);
          if ( v17 )
          {
            v18 = (*v17)-- == 1;
            if ( v18 )
            {
              v19 = *(void **)((char *)v13 + v16 - 8);
              if ( !v19
                || (RakNet::RakNetSocket::~RakNetSocket(*(RakNet::RakNetSocket **)((char *)v13 + v16 - 8)),
                    operator delete(v19),
                    v5 = this,
                    (v17 = *(RakNet::RakNetSocket **)((char *)&v13->ptr + v16)) != 0) )
              {
                operator delete(v17);
                v5 = this;
              }
            }
          }
          *(_QWORD *)((char *)v13 + v16 - 8) = *(_QWORD *)((char *)listArray + v16 - 8);
          v20 = *(RakNet::RakNetSocket **)((char *)&listArray->ptr + v16);
          *(RakNet::RakNetSocket **)((char *)&v13->ptr + v16) = v20;
          if ( v20 )
            ++v20->s;
        }
        ++v15;
        listArray = v5->listArray;
        list_size = v5->list_size;
        v16 += 16;
      }
      while ( v15 < list_size );
      v4 = input;
      if ( listArray )
      {
LABEL_25:
        reference = listArray[-1].reference;
        if ( reference )
        {
          v22 = (__int64)reference;
          do
          {
            v23 = listArray[v22 - 1].reference;
            if ( v23 )
            {
              v18 = v23->refCount-- == 1;
              if ( v18 )
              {
                ptr = listArray[v22 - 1].ptr;
                if ( !ptr
                  || (RakNet::RakNetSocket::~RakNetSocket(listArray[v22 - 1].ptr),
                      operator delete(ptr),
                      (v23 = listArray[v22 - 1].reference) != 0) )
                {
                  operator delete(v23);
                }
              }
            }
            --v22;
          }
          while ( v22 * 16 );
        }
        operator delete[](&listArray[-1].reference);
        v5 = this;
        LODWORD(list_size) = this->list_size;
      }
    }
    v5->listArray = v13;
  }
  else
  {
    v13 = this->listArray;
  }
  v25 = (unsigned int)list_size;
  p_ptr = &v13[v25].ptr;
  if ( &v13[v25] != v4 )
  {
    p_reference = &v13[v25].reference;
    v28 = *p_reference;
    if ( *p_reference )
    {
      v18 = v28->refCount-- == 1;
      if ( v18 )
      {
        v29 = *p_ptr;
        if ( !*p_ptr
          || (RakNet::RakNetSocket::~RakNetSocket(*p_ptr), operator delete(v29), v5 = this, (v28 = *p_reference) != 0) )
        {
          operator delete(v28);
          v5 = this;
        }
      }
    }
    *p_ptr = v4->ptr;
    v30 = v4->reference;
    *p_reference = v30;
    if ( v30 )
      ++v30->refCount;
  }
  ++v5->list_size;
}


// Address: 0xe95f10 | Name: _ZN14DataStructures4ListIN6RakNet13SystemAddressEE6InsertERKS2_PKcj
void __fastcall DataStructures::List<RakNet::SystemAddress>::Insert(
        DataStructures::List<RakNet::SystemAddress> *this,
        const RakNet::SystemAddress *input,
        const char *file,
        unsigned int line)
{
  unsigned int list_size; // eax
  int v7; // ecx
  bool v8; // zf
  signed int v9; // eax
  __int64 v10; // r13
  __int64 v11; // rax
  unsigned __int64 v12; // kr00_8
  size_t v13; // rdi
  RakNet::SystemAddress *v14; // r12
  __int64 v15; // r13
  unsigned __int64 v16; // rbx
  RakNet::SystemAddress *listArray; // rsi
  __int64 v18; // rbx
  unsigned __int64 v19; // r13

  list_size = this->list_size;
  if ( list_size == this->allocation_size )
  {
    v7 = 2 * list_size;
    v8 = list_size == 0;
    v9 = 16;
    if ( !v8 )
      v9 = v7;
    this->allocation_size = v9;
    if ( v9 )
    {
      v10 = v9;
      v12 = v9;
      v11 = 32LL * v9;
      v13 = -1;
      if ( is_mul_ok(0x20u, v12) )
        v13 = v11;
      v14 = (RakNet::SystemAddress *)operator new[](v13);
      v15 = 32 * v10;
      v16 = 0;
      do
      {
        RakNet::SystemAddress::SystemAddress(&v14[v16 / 0x20]);
        v16 += 32LL;
      }
      while ( v15 != v16 );
    }
    else
    {
      v14 = 0;
    }
    listArray = this->listArray;
    if ( this->listArray )
    {
      if ( !this->list_size )
        goto LABEL_17;
      v18 = 0;
      v19 = 0;
      do
      {
        RakNet::SystemAddress::operator=(&v14[v18], &listArray[v18]);
        ++v19;
        listArray = this->listArray;
        ++v18;
      }
      while ( v19 < this->list_size );
      if ( listArray )
LABEL_17:
        operator delete[](listArray);
    }
    this->listArray = v14;
    list_size = this->list_size;
  }
  else
  {
    v14 = this->listArray;
  }
  RakNet::SystemAddress::operator=(&v14[list_size], input);
  ++this->list_size;
}


// Address: 0xe96010 | Name: _ZN14DataStructures4ListIN6RakNet10RakNetGUIDEE6InsertERKS2_PKcj
void __fastcall DataStructures::List<RakNet::RakNetGUID>::Insert(
        DataStructures::List<RakNet::RakNetGUID> *this,
        const RakNet::RakNetGUID *input,
        const char *file,
        unsigned int line)
{
  unsigned int list_size; // eax
  int v7; // ecx
  bool v8; // zf
  signed int v9; // eax
  __int64 v10; // r13
  __int64 v11; // rax
  unsigned __int64 v12; // kr00_8
  size_t v13; // rdi
  RakNet::RakNetGUID *v14; // r12
  __int64 v15; // r13
  unsigned __int64 v16; // rbx
  RakNet::RakNetGUID *listArray; // rdi
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rcx

  list_size = this->list_size;
  if ( list_size == this->allocation_size )
  {
    v7 = 2 * list_size;
    v8 = list_size == 0;
    v9 = 16;
    if ( !v8 )
      v9 = v7;
    this->allocation_size = v9;
    if ( v9 )
    {
      v10 = v9;
      v12 = v9;
      v11 = 16LL * v9;
      v13 = -1;
      if ( is_mul_ok(0x10u, v12) )
        v13 = v11;
      v14 = (RakNet::RakNetGUID *)operator new[](v13);
      v15 = 16 * v10;
      v16 = 0;
      do
      {
        RakNet::RakNetGUID::RakNetGUID(&v14[v16 / 0x10]);
        v16 += 16LL;
      }
      while ( v15 != v16 );
    }
    else
    {
      v14 = 0;
    }
    listArray = this->listArray;
    if ( !this->listArray )
      goto LABEL_21;
    v18 = this->list_size;
    if ( this->list_size )
    {
      v19 = v18 & 1;
      if ( (_DWORD)v18 == 1 )
      {
        v20 = 0;
      }
      else
      {
        v21 = v18 - v19;
        v20 = 0;
        v22 = 24;
        do
        {
          *(_QWORD *)((char *)&v14[-1] + v22 - 8) = *(_QWORD *)((char *)&listArray[-1] + v22 - 8);
          *(_WORD *)((char *)&v14[-1].g + v22) = *(_WORD *)((char *)&listArray[-1].g + v22);
          *(_QWORD *)((char *)v14 + v22 - 8) = *(_QWORD *)((char *)listArray + v22 - 8);
          *(_WORD *)((char *)&v14->g + v22) = *(_WORD *)((char *)&listArray->g + v22);
          v20 += 2;
          v22 += 32;
        }
        while ( v21 != v20 );
        if ( !v19 )
          goto LABEL_20;
      }
      v23 = v20;
      v14[v23].g = listArray[v23].g;
      v14[v23].systemIndex = listArray[v23].systemIndex;
    }
LABEL_20:
    operator delete[](listArray);
LABEL_21:
    this->listArray = v14;
    list_size = this->list_size;
    goto LABEL_22;
  }
  v14 = this->listArray;
LABEL_22:
  v24 = list_size;
  v14[v24].g = input->g;
  v14[v24].systemIndex = input->systemIndex;
  this->list_size = list_size + 1;
}


// Address: 0xe99ca0 | Name: _ZN14DataStructures4ListINS_3MapIN6RakNet13SystemAddressEPNS_9ByteQueueEXadL_ZNS_23defaultMapKeyComparisonIS3_EEiRKT_S9_EEE7MapNodeEE6InsertERKSB_PKcj
void __fastcall DataStructures::List<DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::MapNode>::Insert(
        DataStructures::List<DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode> *this,
        const DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *input,
        const char *file,
        unsigned int line)
{
  unsigned int list_size; // eax
  int v6; // ecx
  bool v7; // zf
  signed int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // kr00_8
  size_t v12; // rdi
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *v13; // r12
  __int64 v14; // rbx
  unsigned __int64 v15; // rbp
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *listArray; // r13
  __int64 v17; // rbx
  unsigned __int64 v18; // rbp
  __int64 v19; // rbx

  list_size = this->list_size;
  if ( list_size == this->allocation_size )
  {
    v6 = 2 * list_size;
    v7 = list_size == 0;
    v8 = 16;
    if ( !v7 )
      v8 = v6;
    this->allocation_size = v8;
    if ( v8 )
    {
      v9 = v8;
      v11 = v8;
      v10 = 40LL * v8;
      v12 = -1;
      if ( is_mul_ok(0x28u, v11) )
        v12 = v10;
      v13 = (DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *)operator new[](v12);
      v14 = 40 * v9;
      v15 = 0;
      do
      {
        RakNet::SystemAddress::SystemAddress(&v13[v15 / 0x28].mapNodeKey);
        v15 += 40LL;
      }
      while ( v14 != v15 );
    }
    else
    {
      v13 = 0;
    }
    listArray = this->listArray;
    if ( this->listArray )
    {
      if ( !this->list_size )
        goto LABEL_17;
      v17 = 0;
      v18 = 0;
      do
      {
        RakNet::SystemAddress::operator=(&v13[v17].mapNodeKey, &listArray[v17].mapNodeKey);
        v13[v17].mapNodeData = listArray[v17].mapNodeData;
        ++v18;
        listArray = this->listArray;
        ++v17;
      }
      while ( v18 < this->list_size );
      if ( listArray )
LABEL_17:
        operator delete[](listArray);
    }
    this->listArray = v13;
    list_size = this->list_size;
  }
  else
  {
    v13 = this->listArray;
  }
  v19 = list_size;
  RakNet::SystemAddress::operator=(&v13[list_size].mapNodeKey, &input->mapNodeKey);
  v13[v19].mapNodeData = input->mapNodeData;
  ++this->list_size;
}


// Address: 0xe99dc0 | Name: _ZN14DataStructures4ListINS_3MapIN6RakNet13SystemAddressEPNS_9ByteQueueEXadL_ZNS_23defaultMapKeyComparisonIS3_EEiRKT_S9_EEE7MapNodeEE6InsertERKSB_jPKcj
void __fastcall DataStructures::List<DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::MapNode>::Insert(
        DataStructures::List<DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode> *this,
        const DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *input,
        const unsigned int position,
        const char *file,
        unsigned int line)
{
  unsigned int v5; // ebp
  DataStructures::List<DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode> *v6; // r15
  unsigned int list_size; // eax
  signed int v8; // ecx
  unsigned __int64 v9; // r13
  __int64 v10; // rbx
  size_t v11; // rdi
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *listArray; // r12
  __int64 v13; // r14
  unsigned __int64 v14; // rbx
  __int64 v15; // rbx
  unsigned int v16; // r13d
  __int64 v17; // rbp
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *v18; // rbx
  __int64 v19; // r14
  DataStructures::List<DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode> *v20; // rbp
  unsigned __int64 v21; // r15
  unsigned int v22; // [rsp+Ch] [rbp-3Ch]

  v5 = position;
  v6 = this;
  list_size = this->list_size;
  if ( list_size != this->allocation_size )
  {
    listArray = this->listArray;
    if ( list_size == position )
      goto LABEL_12;
    goto LABEL_11;
  }
  v8 = 16;
  if ( list_size )
    v8 = 2 * list_size;
  this->allocation_size = v8;
  LODWORD(v9) = 0;
  if ( v8 )
  {
    v10 = v8;
    v11 = -1;
    if ( is_mul_ok(0x28u, v8) )
      v11 = 40LL * v8;
    listArray = (DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *)operator new[](v11);
    v13 = 40 * v10;
    v14 = 0;
    do
    {
      RakNet::SystemAddress::SystemAddress(&listArray[v14 / 0x28].mapNodeKey);
      v14 += 40LL;
    }
    while ( v13 != v14 );
    list_size = v6->list_size;
  }
  else
  {
    listArray = 0;
  }
  v18 = v6->listArray;
  if ( list_size )
  {
    v22 = v5;
    v19 = 0;
    v20 = v6;
    v21 = 0;
    do
    {
      RakNet::SystemAddress::operator=(&listArray[v19].mapNodeKey, &v18[v19].mapNodeKey);
      listArray[v19].mapNodeData = v18[v19].mapNodeData;
      ++v21;
      v9 = v20->list_size;
      v18 = v20->listArray;
      ++v19;
    }
    while ( v21 < v9 );
    v6 = v20;
    v5 = v22;
  }
  if ( v18 )
  {
    operator delete[](v18);
    LODWORD(v9) = v6->list_size;
  }
  v6->listArray = listArray;
  list_size = v9;
  if ( (_DWORD)v9 != v5 )
  {
    do
    {
LABEL_11:
      v15 = list_size - 1;
      v16 = v5;
      v17 = list_size;
      RakNet::SystemAddress::operator=(&listArray[list_size].mapNodeKey, &listArray[v15].mapNodeKey);
      listArray[v17].mapNodeData = listArray[v15].mapNodeData;
      v5 = v16;
      listArray = v6->listArray;
      list_size = v15;
    }
    while ( v16 != (_DWORD)v15 );
  }
LABEL_12:
  RakNet::SystemAddress::operator=(&listArray[v5].mapNodeKey, &input->mapNodeKey);
  listArray[v5].mapNodeData = input->mapNodeData;
  ++v6->list_size;
}


// Address: 0xea0e70 | Name: _ZN14DataStructures4ListIPN6RakNet9RakString12SharedStringEED2Ev
void __fastcall DataStructures::List<RakNet::RakString::SharedString *>::~List(
        DataStructures::List<RakNet::RakString::SharedString *> *this)
{
  RakNet::RakString::SharedString **listArray; // rdi

  if ( this->allocation_size )
  {
    listArray = this->listArray;
    if ( listArray )
      operator delete[](listArray);
  }
}


// Address: 0xea9790 | Name: _ZN14DataStructures4ListINS_3MapIiPN6RakNet19HuffmanEncodingTreeEXadL_ZNS_23defaultMapKeyComparisonIiEEiRKT_S8_EEE7MapNodeEE6InsertERKSA_jPKcj
void __fastcall DataStructures::List<DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::MapNode>::Insert(
        DataStructures::List<DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison>::MapNode> *this,
        const DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison>::MapNode *input,
        const unsigned int position,
        const char *file,
        unsigned int line)
{
  __int64 list_size; // r13
  signed int v8; // eax
  __int64 v9; // rax
  unsigned __int64 v10; // kr00_8
  size_t v11; // rdi
  DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison>::MapNode *listArray; // rbx
  DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison>::MapNode *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r13
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx

  list_size = this->list_size;
  if ( (_DWORD)list_size != this->allocation_size )
  {
    listArray = this->listArray;
    goto LABEL_21;
  }
  v8 = 16;
  if ( (_DWORD)list_size )
    v8 = 2 * list_size;
  this->allocation_size = v8;
  if ( v8 )
  {
    v10 = v8;
    v9 = 16LL * v8;
    v11 = -1;
    if ( is_mul_ok(0x10u, v10) )
      v11 = v9;
    listArray = (DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison>::MapNode *)operator new[](v11);
  }
  else
  {
    listArray = 0;
  }
  v13 = this->listArray;
  if ( (_DWORD)list_size )
  {
    v14 = list_size & 1;
    if ( (_DWORD)list_size == 1 )
    {
      v15 = 0;
    }
    else
    {
      v16 = list_size - v14;
      v15 = 0;
      v17 = 24;
      do
      {
        *(_DWORD *)((char *)&listArray[-1] + v17 - 8) = *(_DWORD *)((char *)&v13[-1] + v17 - 8);
        *(_QWORD *)((char *)&listArray[-1].mapNodeKey + v17) = *(_QWORD *)((char *)&v13[-1].mapNodeKey + v17);
        *(_DWORD *)((char *)listArray + v17 - 8) = *(_DWORD *)((char *)v13 + v17 - 8);
        *(_QWORD *)((char *)&listArray->mapNodeKey + v17) = *(_QWORD *)((char *)&v13->mapNodeKey + v17);
        v15 += 2;
        v17 += 32;
      }
      while ( v16 != v15 );
      if ( !v14 )
        goto LABEL_19;
    }
    v18 = v15;
    listArray[v18].mapNodeKey = v13[v18].mapNodeKey;
    listArray[v18].mapNodeData = v13[v18].mapNodeData;
LABEL_19:
    operator delete[](v13);
    LODWORD(list_size) = this->list_size;
    goto LABEL_20;
  }
  if ( v13 )
    goto LABEL_19;
  LODWORD(list_size) = 0;
LABEL_20:
  this->listArray = listArray;
LABEL_21:
  if ( (_DWORD)list_size != position )
  {
    LODWORD(v19) = list_size;
    if ( (((_BYTE)list_size - (_BYTE)position) & 1) != 0 )
    {
      LODWORD(v19) = list_size - 1;
      v20 = (unsigned int)(list_size - 1);
      v21 = (unsigned int)list_size;
      listArray[v21].mapNodeKey = listArray[v20].mapNodeKey;
      listArray[v21].mapNodeData = listArray[v20].mapNodeData;
    }
    if ( (_DWORD)list_size != position + 1 )
    {
      do
      {
        v22 = (unsigned int)(v19 - 1);
        v23 = (unsigned int)v19;
        listArray[v23].mapNodeKey = listArray[v22].mapNodeKey;
        listArray[v23].mapNodeData = listArray[v22].mapNodeData;
        v19 = (unsigned int)(v19 - 2);
        listArray[v22].mapNodeKey = listArray[v19].mapNodeKey;
        listArray[v22].mapNodeData = listArray[v19].mapNodeData;
      }
      while ( position != (_DWORD)v19 );
    }
  }
  listArray[position] = *input;
  this->list_size = list_size + 1;
}


// Address: 0xeaa6b0 | Name: _ZN6RakNet11StringTableC2Ev
void __fastcall RakNet::StringTable::StringTable(RakNet::StringTable *this)
{
  *this = 0;
}


// Address: 0xeaac30 | Name: _ZN14DataStructures11OrderedListIPc10StrAndBoolXadL_ZN6RakNet14StrAndBoolCompERKS1_RKS2_EEED2Ev
void __fastcall DataStructures::OrderedList<char *,StrAndBool,&(RakNet::StrAndBoolComp(char * const&,StrAndBool const&))>::~OrderedList(
        DataStructures::OrderedList<char *,StrAndBool,&RakNet::StrAndBoolComp> *this)
{
  StrAndBool *listArray; // rdi

  if ( this->orderedList.allocation_size )
  {
    listArray = this->orderedList.listArray;
    if ( listArray )
      operator delete[](listArray);
    *this = 0;
  }
}


// Address: 0xeaac50 | Name: _ZN14DataStructures4ListI10StrAndBoolE6InsertERKS1_jPKcj
void __fastcall DataStructures::List<StrAndBool>::Insert(
        DataStructures::List<StrAndBool> *this,
        const StrAndBool *input,
        const unsigned int position,
        const char *file,
        unsigned int line)
{
  __int64 list_size; // rbx
  signed int v8; // eax
  __int64 v9; // rax
  unsigned __int64 v10; // kr00_8
  size_t v11; // rdi
  StrAndBool *listArray; // rbp
  StrAndBool *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // eax
  int v21; // ecx
  int v22; // edx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx

  list_size = this->list_size;
  if ( (_DWORD)list_size != this->allocation_size )
  {
    listArray = this->listArray;
    goto LABEL_23;
  }
  v8 = 16;
  if ( (_DWORD)list_size )
    v8 = 2 * list_size;
  this->allocation_size = v8;
  if ( v8 )
  {
    v10 = v8;
    v9 = 16LL * v8;
    v11 = -1;
    if ( is_mul_ok(0x10u, v10) )
      v11 = v9;
    listArray = (StrAndBool *)operator new[](v11);
  }
  else
  {
    listArray = 0;
  }
  v13 = this->listArray;
  if ( (_DWORD)list_size )
  {
    v14 = list_size & 3;
    if ( (unsigned __int64)(list_size - 1) >= 3 )
    {
      v16 = list_size - v14;
      v15 = 0;
      v17 = 3;
      do
      {
        listArray[v17 - 3] = v13[v17 - 3];
        listArray[v17 - 2] = v13[v17 - 2];
        listArray[v17 - 1] = v13[v17 - 1];
        listArray[v17] = v13[v17];
        v15 += 4;
        v17 += 4;
      }
      while ( v16 != v15 );
      if ( !v14 )
        goto LABEL_21;
    }
    else
    {
      v15 = 0;
      if ( (list_size & 3) == 0 )
        goto LABEL_21;
    }
    v18 = v15;
    v19 = -v14;
    do
    {
      listArray[v18] = v13[v18];
      ++v18;
      ++v19;
    }
    while ( v19 );
    goto LABEL_21;
  }
  if ( v13 )
  {
LABEL_21:
    operator delete[](v13);
    LODWORD(list_size) = this->list_size;
    goto LABEL_22;
  }
  LODWORD(list_size) = 0;
LABEL_22:
  this->listArray = listArray;
LABEL_23:
  if ( (_DWORD)list_size != position )
  {
    v20 = list_size + ~position;
    if ( (((_BYTE)list_size - (_BYTE)position) & 3) != 0 )
    {
      v21 = -(((_BYTE)list_size - (_BYTE)position) & 3);
      v22 = list_size;
      do
      {
        LODWORD(list_size) = v22 - 1;
        listArray[v22] = listArray[v22 - 1];
        listArray = this->listArray;
        --v22;
        ++v21;
      }
      while ( v21 );
    }
    if ( v20 >= 3 )
    {
      do
      {
        v23 = (unsigned int)(list_size - 1);
        listArray[(unsigned int)list_size] = listArray[v23];
        v24 = (unsigned int)(list_size - 2);
        this->listArray[v23] = this->listArray[v24];
        v25 = (unsigned int)(list_size - 3);
        this->listArray[v24] = this->listArray[v25];
        list_size = (unsigned int)(list_size - 4);
        this->listArray[v25] = this->listArray[list_size];
        listArray = this->listArray;
      }
      while ( position != (_DWORD)list_size );
    }
  }
  listArray[position] = *input;
  ++this->list_size;
}


// Address: 0xeaef70 | Name: _ZN14DataStructures4ListIiED2Ev
void __fastcall DataStructures::List<int>::~List(DataStructures::List<int> *this)
{
  int *listArray; // rdi

  if ( this->allocation_size )
  {
    listArray = this->listArray;
    if ( listArray )
      operator delete[](listArray);
  }
}


