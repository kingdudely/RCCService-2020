// Address: 0xe99ba0 | Name: _ZN14DataStructures3MapIN6RakNet13SystemAddressEPNS_9ByteQueueEXadL_ZNS_23defaultMapKeyComparisonIS2_EEiRKT_S8_EEE6SetNewERKS2_RKS4_
void __fastcall DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::SetNew(
        DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison> *this,
        const RakNet::SystemAddress *key,
        DataStructures::ByteQueue *const *data)
{
  __int128 v3; // xmm0
  signed int list_size; // eax
  int v5; // r12d
  int v6; // ebp
  unsigned int v7; // r13d
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode *v8; // rbx
  DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&DataStructures::defaultMapKeyComparison>::MapNode v9[2]; // [rsp+0h] [rbp-58h] BYREF

  v3 = *(_OWORD *)&key->address.addr6.sin6_family;
  *((_OWORD *)&v9[0].mapNodeKey.address.addr4 + 1) = *((_OWORD *)&key->address.addr4 + 1);
  *(_OWORD *)&v9[0].mapNodeKey.address.addr6.sin6_family = v3;
  v9[0].mapNodeData = *data;
  list_size = this->mapNodeList.orderedList.list_size;
  if ( !list_size )
    goto LABEL_10;
  v5 = list_size - 1;
  v6 = list_size / 2;
  v7 = 0;
  do
  {
    v8 = &this->mapNodeList.orderedList.listArray[v6];
    if ( RakNet::SystemAddress::operator<(key, &v8->mapNodeKey) )
    {
      v5 = v6 - 1;
    }
    else
    {
      if ( RakNet::SystemAddress::operator==(key, &v8->mapNodeKey) )
        return;
      v7 = v6 + 1;
    }
    v6 = v7 + (int)(v5 - v7) / 2;
  }
  while ( v5 >= (int)v7 );
  if ( v7 < this->mapNodeList.orderedList.list_size )
    DataStructures::List<DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::MapNode>::Insert(
      &this->mapNodeList.orderedList,
      v9,
      v7,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_Map.h",
      0xE8u);
  else
LABEL_10:
    DataStructures::List<DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::MapNode>::Insert(
      &this->mapNodeList.orderedList,
      v9,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_Map.h",
      0xE8u);
}


// Address: 0xea9580 | Name: _ZN14DataStructures3MapIiPN6RakNet19HuffmanEncodingTreeEXadL_ZNS_23defaultMapKeyComparisonIiEEiRKT_S7_EEE3SetERKiRKS3_
void __fastcall DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::Set(
        DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison> *this,
        const int *key,
        RakNet::HuffmanEncodingTree *const *data)
{
  __int64 list_size; // r15
  signed int v5; // eax
  unsigned int v6; // edi
  DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison>::MapNode *v7; // r8
  int v8; // r13d
  signed int v9; // esi
  int v10; // ebp
  unsigned int v11; // ecx
  unsigned int v12; // edi
  RakNet::HuffmanEncodingTree *v13; // r12
  signed int v14; // eax
  int v15; // ecx
  unsigned int v16; // edx
  int mapNodeKey; // edi
  int v18; // ebp
  unsigned int v19; // ecx
  signed int v20; // eax
  __int64 v21; // rax
  unsigned __int64 v22; // kr00_8
  size_t v23; // rdi
  DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison>::MapNode *listArray; // rbx
  DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison>::MapNode *v25; // rdi
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r15
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison>::MapNode input; // [rsp+8h] [rbp-40h] BYREF

  list_size = this->mapNodeList.orderedList.list_size;
  if ( !this->mapNodeList.orderedList.list_size )
  {
    v8 = *key;
LABEL_10:
    v13 = *data;
    input.mapNodeKey = v8;
    input.mapNodeData = v13;
    if ( (_DWORD)list_size )
    {
      v14 = list_size - 1;
      v15 = (int)list_size / 2;
      v16 = 0;
      while ( 1 )
      {
        mapNodeKey = this->mapNodeList.orderedList.listArray[v15].mapNodeKey;
        if ( v8 == mapNodeKey )
          return;
        v18 = v15 - 1;
        v19 = v15 + 1;
        if ( v8 >= mapNodeKey )
          v16 = v19;
        else
          v14 = v18;
        v15 = v16 + (int)(v14 - v16) / 2;
        if ( v14 < (int)v16 )
        {
          if ( v16 >= (unsigned int)list_size )
            break;
          DataStructures::List<DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::MapNode>::Insert(
            &this->mapNodeList.orderedList,
            &input,
            v16,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_Map.h",
            0xC8u);
          return;
        }
      }
    }
    if ( (_DWORD)list_size != this->mapNodeList.orderedList.allocation_size )
    {
      listArray = this->mapNodeList.orderedList.listArray;
LABEL_39:
      v31 = (unsigned int)list_size;
      listArray[v31].mapNodeKey = v8;
      listArray[v31].mapNodeData = v13;
      this->mapNodeList.orderedList.list_size = list_size + 1;
      return;
    }
    v20 = 16;
    if ( (_DWORD)list_size )
      v20 = 2 * list_size;
    this->mapNodeList.orderedList.allocation_size = v20;
    if ( v20 )
    {
      v22 = v20;
      v21 = 16LL * v20;
      v23 = -1;
      if ( is_mul_ok(0x10u, v22) )
        v23 = v21;
      listArray = (DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison>::MapNode *)operator new[](v23);
    }
    else
    {
      listArray = 0;
    }
    v25 = this->mapNodeList.orderedList.listArray;
    if ( !this->mapNodeList.orderedList.listArray )
    {
LABEL_38:
      this->mapNodeList.orderedList.listArray = listArray;
      goto LABEL_39;
    }
    if ( (_DWORD)list_size )
    {
      v26 = list_size & 1;
      if ( (_DWORD)list_size == 1 )
      {
        v27 = 0;
      }
      else
      {
        v28 = list_size - v26;
        v27 = 0;
        v29 = 24;
        do
        {
          *(_DWORD *)((char *)&listArray[-1] + v29 - 8) = *(_DWORD *)((char *)&v25[-1] + v29 - 8);
          *(_QWORD *)((char *)&listArray[-1].mapNodeKey + v29) = *(_QWORD *)((char *)&v25[-1].mapNodeKey + v29);
          *(_DWORD *)((char *)listArray + v29 - 8) = *(_DWORD *)((char *)v25 + v29 - 8);
          *(_QWORD *)((char *)&listArray->mapNodeKey + v29) = *(_QWORD *)((char *)&v25->mapNodeKey + v29);
          v27 += 2;
          v29 += 32;
        }
        while ( v28 != v27 );
        if ( !v26 )
          goto LABEL_37;
      }
      v30 = v27;
      listArray[v30].mapNodeKey = v25[v30].mapNodeKey;
      listArray[v30].mapNodeData = v25[v30].mapNodeData;
    }
LABEL_37:
    operator delete[](v25);
    LODWORD(list_size) = this->mapNodeList.orderedList.list_size;
    goto LABEL_38;
  }
  v5 = list_size - 1;
  v6 = (int)list_size / 2;
  v7 = this->mapNodeList.orderedList.listArray;
  v8 = *key;
  v9 = 0;
  while ( 1 )
  {
    v10 = v7[v6].mapNodeKey;
    if ( v8 == v10 )
      break;
    v11 = v6 - 1;
    v12 = v6 + 1;
    if ( v8 >= v10 )
      v9 = v12;
    else
      v5 = v11;
    v6 = v9 + (v5 - v9) / 2;
    if ( v5 < v9 )
      goto LABEL_10;
  }
  v7[v6].mapNodeData = *data;
}


