// Address: 0xe7a740 | Name: _ZN14DataStructures4HeapImPN6RakNet14InternalPacketELb0EE3PopEj
RakNet::InternalPacket *__fastcall DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::Pop(
        DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false> *this,
        const unsigned int startingIndex)
{
  __int64 v2; // rdx
  RakNet::InternalPacket *result; // rax
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode *listArray; // r10
  unsigned __int64 weight; // r8
  unsigned int list_size; // ebx
  unsigned int v7; // r9d
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // rdx
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode v17; // [rsp+0h] [rbp-28h]
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode v18; // [rsp+0h] [rbp-28h]
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode v19; // [rsp+0h] [rbp-28h]

  v2 = startingIndex;
  result = this->heap.listArray[v2].data;
  this->heap.listArray[v2] = this->heap.listArray[this->heap.list_size - 1];
  listArray = this->heap.listArray;
  weight = this->heap.listArray[v2].weight;
  list_size = this->heap.list_size - 1;
  this->heap.list_size = list_size;
  v7 = 2 * startingIndex + 1;
  if ( v7 < list_size )
  {
    v8 = 2 * startingIndex;
    while ( 1 )
    {
      v9 = v8 + 2;
      v10 = listArray[v7].weight;
      if ( v9 >= list_size )
        break;
      v11 = listArray[v9].weight;
      if ( v10 >= weight && v11 >= weight )
        return result;
      if ( v10 >= v11 )
      {
        v18 = listArray[v9];
        v14 = startingIndex;
        listArray[v9] = listArray[v14];
        this->heap.listArray[v14] = v18;
        startingIndex = v9;
      }
      else
      {
        v12 = v7;
        v17 = listArray[v12];
        v13 = startingIndex;
        listArray[v12] = listArray[v13];
        this->heap.listArray[v13] = v17;
        startingIndex = v7;
      }
      v7 = 2 * startingIndex + 1;
      list_size = this->heap.list_size;
      if ( v7 >= list_size )
        return result;
      v8 = 2 * startingIndex;
      listArray = this->heap.listArray;
    }
    if ( weight > v10 )
    {
      v15 = v7;
      v19 = listArray[v15];
      v16 = startingIndex;
      listArray[v15] = listArray[v16];
      this->heap.listArray[v16] = v19;
    }
  }
  return result;
}


// Address: 0xe7a880 | Name: _ZN14DataStructures4HeapImPN6RakNet14InternalPacketELb0EE4PushERKmRKS3_PKcj
void __fastcall DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::Push(
        DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false> *this,
        const unsigned __int64 *weight,
        RakNet::InternalPacket *const *data,
        const char *file,
        unsigned int line)
{
  __int64 list_size; // rbx
  unsigned __int64 v8; // r13
  RakNet::InternalPacket *v9; // rbp
  signed int v10; // eax
  __int64 v11; // rax
  unsigned __int64 v12; // kr00_8
  size_t v13; // rdi
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode *listArray; // r12
  unsigned int v15; // eax
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // eax
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode *v24; // rdx
  __int64 v25; // rsi
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode v26; // [rsp+0h] [rbp-48h]

  list_size = this->heap.list_size;
  v8 = *weight;
  v9 = *data;
  if ( (_DWORD)list_size != this->heap.allocation_size )
  {
    listArray = this->heap.listArray;
    v15 = this->heap.list_size;
    goto LABEL_22;
  }
  v10 = 16;
  if ( (_DWORD)list_size )
    v10 = 2 * list_size;
  this->heap.allocation_size = v10;
  if ( v10 )
  {
    v12 = v10;
    v11 = 16LL * v10;
    v13 = -1;
    if ( is_mul_ok(0x10u, v12) )
      v13 = v11;
    listArray = (DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode *)operator new[](v13);
  }
  else
  {
    listArray = 0;
  }
  v16 = this->heap.listArray;
  v15 = list_size;
  if ( this->heap.listArray )
  {
    if ( (_DWORD)list_size )
    {
      v17 = list_size & 3;
      if ( (unsigned __int64)(list_size - 1) >= 3 )
      {
        v18 = 0;
        v19 = 3;
        do
        {
          listArray[v19 - 3] = v16[v19 - 3];
          listArray[v19 - 2] = v16[v19 - 2];
          listArray[v19 - 1] = v16[v19 - 1];
          listArray[v19] = v16[v19];
          v18 += 4;
          v19 += 4;
        }
        while ( list_size - v17 != v18 );
        if ( (list_size & 3) == 0 )
          goto LABEL_20;
      }
      else
      {
        v18 = 0;
        if ( (list_size & 3) == 0 )
          goto LABEL_20;
      }
      v20 = v18;
      v21 = -v17;
      do
      {
        listArray[v20] = v16[v20];
        ++v20;
        ++v21;
      }
      while ( v21 );
    }
LABEL_20:
    operator delete[](v16);
    v15 = this->heap.list_size;
  }
  this->heap.listArray = listArray;
LABEL_22:
  v22 = v15;
  listArray[v22].weight = v8;
  listArray[v22].data = v9;
  ++this->heap.list_size;
  if ( (_DWORD)list_size )
  {
    do
    {
      v23 = (unsigned int)(list_size - 1) >> 1;
      v24 = this->heap.listArray;
      if ( this->heap.listArray[v23].weight <= *weight )
        break;
      v25 = (unsigned int)list_size;
      v26 = v24[v25];
      v24[v25] = v24[(unsigned int)(list_size - 1) >> 1];
      this->heap.listArray[(unsigned int)(list_size - 1) >> 1] = v26;
      LODWORD(list_size) = (unsigned int)(list_size - 1) >> 1;
    }
    while ( v23 );
  }
}


// Address: 0xe7b1d0 | Name: _ZN14DataStructures4HeapImPN6RakNet14InternalPacketELb0EE10PushSeriesERKmRKS3_PKcj
void __fastcall DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::PushSeries(
        DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false> *this,
        const unsigned __int64 *weight,
        RakNet::InternalPacket *const *data,
        const char *file,
        unsigned int line)
{
  unsigned __int64 v6; // r15
  RakNet::InternalPacket *v7; // r12
  __int64 list_size; // r13
  signed int v9; // eax
  __int64 v10; // rax
  unsigned __int64 v11; // kr00_8
  size_t v12; // rdi
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode *listArray; // rbx
  __int64 v14; // r13
  unsigned int v15; // eax
  unsigned __int64 v16; // r15
  RakNet::InternalPacket *v17; // r12
  signed int v18; // eax
  __int64 v19; // rax
  unsigned __int64 v20; // kr10_8
  size_t v21; // rdi
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode *v22; // rbx
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode *v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rcx
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode *v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r13
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // r13
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax

  if ( this->optimizeNextSeriesPush )
  {
    v6 = *weight;
    v7 = *data;
    list_size = this->heap.list_size;
    if ( (_DWORD)list_size != this->heap.allocation_size )
    {
      listArray = this->heap.listArray;
LABEL_42:
      v33 = (unsigned int)list_size;
      listArray[v33].weight = v6;
      listArray[v33].data = v7;
      ++this->heap.list_size;
      return;
    }
    v9 = 16;
    if ( (_DWORD)list_size )
      v9 = 2 * list_size;
    this->heap.allocation_size = v9;
    if ( v9 )
    {
      v11 = v9;
      v10 = 16LL * v9;
      v12 = -1;
      if ( is_mul_ok(0x10u, v11) )
        v12 = v10;
      listArray = (DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode *)operator new[](v12);
    }
    else
    {
      listArray = 0;
    }
    v23 = this->heap.listArray;
    if ( !this->heap.listArray )
    {
LABEL_41:
      this->heap.listArray = listArray;
      goto LABEL_42;
    }
    if ( (_DWORD)list_size )
    {
      v24 = list_size & 3;
      if ( (unsigned __int64)(list_size - 1) >= 3 )
      {
        v29 = list_size - v24;
        v25 = 0;
        v30 = 3;
        do
        {
          listArray[v30 - 3] = v23[v30 - 3];
          listArray[v30 - 2] = v23[v30 - 2];
          listArray[v30 - 1] = v23[v30 - 1];
          listArray[v30] = v23[v30];
          v25 += 4;
          v30 += 4;
        }
        while ( v29 != v25 );
        if ( !v24 )
          goto LABEL_40;
      }
      else
      {
        v25 = 0;
        if ( (list_size & 3) == 0 )
          goto LABEL_40;
      }
      v31 = v25;
      v32 = -v24;
      do
      {
        listArray[v31] = v23[v31];
        ++v31;
        ++v32;
      }
      while ( v32 );
    }
LABEL_40:
    operator delete[](v23);
    LODWORD(list_size) = this->heap.list_size;
    goto LABEL_41;
  }
  v14 = this->heap.list_size;
  if ( !this->heap.list_size || (v15 = (unsigned int)(v14 - 1) >> 1, v15 >= (unsigned int)v14) )
  {
LABEL_13:
    v16 = *weight;
    v17 = *data;
    if ( (_DWORD)v14 != this->heap.allocation_size )
    {
      v22 = this->heap.listArray;
LABEL_50:
      v38 = (unsigned int)v14;
      v22[v38].weight = v16;
      v22[v38].data = v17;
      ++this->heap.list_size;
      this->optimizeNextSeriesPush = 1;
      return;
    }
    v18 = 16;
    if ( (_DWORD)v14 )
      v18 = 2 * v14;
    this->heap.allocation_size = v18;
    if ( v18 )
    {
      v20 = v18;
      v19 = 16LL * v18;
      v21 = -1;
      if ( is_mul_ok(0x10u, v20) )
        v21 = v19;
      v22 = (DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::HeapNode *)operator new[](v21);
    }
    else
    {
      v22 = 0;
    }
    v26 = this->heap.listArray;
    if ( !this->heap.listArray )
    {
LABEL_49:
      this->heap.listArray = v22;
      goto LABEL_50;
    }
    if ( (_DWORD)v14 )
    {
      v27 = v14 & 3;
      if ( (unsigned __int64)(v14 - 1) >= 3 )
      {
        v34 = v14 - v27;
        v28 = 0;
        v35 = 3;
        do
        {
          v22[v35 - 3] = v26[v35 - 3];
          v22[v35 - 2] = v26[v35 - 2];
          v22[v35 - 1] = v26[v35 - 1];
          v22[v35] = v26[v35];
          v28 += 4;
          v35 += 4;
        }
        while ( v34 != v28 );
        if ( !v27 )
          goto LABEL_48;
      }
      else
      {
        v28 = 0;
        if ( (v14 & 3) == 0 )
          goto LABEL_48;
      }
      v36 = v28;
      v37 = -v27;
      do
      {
        v22[v36] = v26[v36];
        ++v36;
        ++v37;
      }
      while ( v37 );
    }
LABEL_48:
    operator delete[](v26);
    LODWORD(v14) = this->heap.list_size;
    goto LABEL_49;
  }
  while ( *weight >= this->heap.listArray[v15].weight )
  {
    if ( ++v15 >= (unsigned int)v14 )
      goto LABEL_13;
  }
  DataStructures::Heap<unsigned long,RakNet::InternalPacket *,false>::Push(this, weight, data, file, line);
}


