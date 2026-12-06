// Address: 0xea8bb0 | Name: _ZN6RakNet16StringCompressor12AddReferenceEv
void __cdecl RakNet::StringCompressor::AddReference()
{
  RakNet::StringCompressor *v1; // rbx

  if ( !RakNet::StringCompressor::referenceCount++ )
  {
    v1 = (RakNet::StringCompressor *)operator new(0x20u);
    RakNet::StringCompressor::StringCompressor(v1);
    RakNet::StringCompressor::instance = v1;
  }
}


// Address: 0xea8c00 | Name: _ZN6RakNet16StringCompressor15RemoveReferenceEv
void __cdecl RakNet::StringCompressor::RemoveReference()
{
  RakNet::StringCompressor *v0; // r14
  unsigned int list_size; // eax
  unsigned __int64 v2; // r12
  __int64 v3; // rbx
  void *v4; // r15

  if ( RakNet::StringCompressor::referenceCount > 0 && !--RakNet::StringCompressor::referenceCount )
  {
    v0 = RakNet::StringCompressor::instance;
    if ( RakNet::StringCompressor::instance )
    {
      list_size = RakNet::StringCompressor::instance->huffmanEncodingTrees.mapNodeList.orderedList.list_size;
      if ( list_size )
      {
        v2 = 0;
        v3 = 8;
        do
        {
          v4 = *(void **)((char *)&v0->huffmanEncodingTrees.mapNodeList.orderedList.listArray->mapNodeKey + v3);
          if ( v4 )
          {
            RakNet::HuffmanEncodingTree::~HuffmanEncodingTree(*(RakNet::HuffmanEncodingTree **)((char *)&v0->huffmanEncodingTrees.mapNodeList.orderedList.listArray->mapNodeKey
                                                                                              + v3));
            operator delete(v4);
            list_size = v0->huffmanEncodingTrees.mapNodeList.orderedList.list_size;
          }
          ++v2;
          v3 += 16;
        }
        while ( v2 < list_size );
      }
      v0->huffmanEncodingTrees.lastSearchIndexValid = 0;
      if ( v0->huffmanEncodingTrees.mapNodeList.orderedList.allocation_size )
      {
        if ( v0->huffmanEncodingTrees.mapNodeList.orderedList.listArray )
          operator delete[](v0->huffmanEncodingTrees.mapNodeList.orderedList.listArray);
      }
      operator delete(v0);
    }
    RakNet::StringCompressor::instance = 0;
  }
}


// Address: 0xea8cb0 | Name: _ZN6RakNet16StringCompressor8InstanceEv
RakNet::StringCompressor *__cdecl RakNet::StringCompressor::Instance()
{
  return RakNet::StringCompressor::instance;
}


// Address: 0xea8cc0 | Name: _ZN6RakNet16StringCompressorC2Ev
void __fastcall RakNet::StringCompressor::StringCompressor(RakNet::StringCompressor *this)
{
  RakNet::HuffmanEncodingTree *v1; // rbx
  int key; // [rsp+4h] [rbp-24h] BYREF
  RakNet::HuffmanEncodingTree *data; // [rsp+8h] [rbp-20h] BYREF

  this->huffmanEncodingTrees.mapNodeList = 0;
  this->huffmanEncodingTrees.lastSearchIndexValid = 0;
  v1 = (RakNet::HuffmanEncodingTree *)operator new(0x1008u);
  RakNet::HuffmanEncodingTree::HuffmanEncodingTree(v1);
  data = v1;
  RakNet::HuffmanEncodingTree::GenerateFromFrequencyTable(v1, englishCharacterFrequencies);
  key = 0;
  DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::Set(
    &this->huffmanEncodingTrees,
    &key,
    &data);
}


// Address: 0xea8d60 | Name: _ZN6RakNet16StringCompressor23GenerateTreeFromStringsEPhjh
void __fastcall RakNet::StringCompressor::GenerateTreeFromStrings(
        RakNet::StringCompressor *this,
        unsigned __int8 *input,
        unsigned int inputLength,
        uint8_t languageId)
{
  int v4; // r13d
  RakNet::StringCompressor *v7; // r9
  signed int list_size; // eax
  int v9; // ecx
  unsigned int v10; // ebp
  DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison>::MapNode *listArray; // r8
  signed int v12; // esi
  unsigned int v13; // edx
  int v14; // edi
  int mapNodeKey; // eax
  unsigned int v16; // ebx
  unsigned int v17; // edx
  signed int v18; // esi
  int v19; // eax
  unsigned int v20; // edx
  unsigned int v21; // ebp
  RakNet::HuffmanEncodingTree *mapNodeData; // r12
  RakNet::StringCompressor *v23; // rbx
  DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison> *p_huffmanEncodingTrees; // r12
  __int64 v25; // rbp
  __int64 v26; // rax
  unsigned __int8 *v27; // r14
  __int64 v28; // rcx
  RakNet::HuffmanEncodingTree *v29; // rbx
  int key; // [rsp+4h] [rbp-444h] BYREF
  RakNet::HuffmanEncodingTree *data; // [rsp+8h] [rbp-440h] BYREF
  unsigned int s[270]; // [rsp+10h] [rbp-438h] BYREF

  v4 = languageId;
  v7 = this;
  list_size = this->huffmanEncodingTrees.mapNodeList.orderedList.list_size;
  if ( list_size )
  {
    v9 = list_size - 1;
    v10 = list_size / 2;
    listArray = this->huffmanEncodingTrees.mapNodeList.orderedList.listArray;
    v12 = 0;
    v13 = list_size / 2;
    v14 = list_size - 1;
    while ( 1 )
    {
      mapNodeKey = listArray[v13].mapNodeKey;
      if ( mapNodeKey == v4 )
        break;
      v16 = v13 - 1;
      v17 = v13 + 1;
      if ( mapNodeKey <= v4 )
        v12 = v17;
      else
        v14 = v16;
      v13 = v12 + (v14 - v12) / 2;
      if ( v14 < v12 )
        goto LABEL_19;
    }
    v18 = 0;
    while ( 1 )
    {
      v19 = listArray[v10].mapNodeKey;
      if ( v19 == v4 )
        break;
      v20 = v10 - 1;
      v21 = v10 + 1;
      if ( v19 <= v4 )
        v18 = v21;
      else
        v9 = v20;
      v10 = v18 + (v9 - v18) / 2;
      if ( v9 < v18 )
        goto LABEL_17;
    }
    v18 = v10;
LABEL_17:
    mapNodeData = listArray[v18].mapNodeData;
    data = mapNodeData;
    if ( mapNodeData )
    {
      v23 = v7;
      RakNet::HuffmanEncodingTree::~HuffmanEncodingTree(mapNodeData);
      operator delete(mapNodeData);
      v7 = v23;
    }
  }
LABEL_19:
  if ( inputLength )
  {
    p_huffmanEncodingTrees = &v7->huffmanEncodingTrees;
    v25 = 0;
    memset(s, 0, 0x400u);
    v26 = inputLength & 3;
    if ( (unsigned __int64)inputLength - 1 >= 3 )
    {
      v25 = 0;
      do
      {
        ++s[input[v25]];
        ++s[input[v25 + 1]];
        ++s[input[v25 + 2]];
        ++s[input[v25 + 3]];
        v25 += 4;
      }
      while ( inputLength - v26 != v25 );
    }
    if ( (inputLength & 3) != 0 )
    {
      v27 = &input[v25];
      v28 = 0;
      do
        ++s[v27[v28++]];
      while ( v26 != v28 );
    }
    v29 = (RakNet::HuffmanEncodingTree *)operator new(0x1008u);
    RakNet::HuffmanEncodingTree::HuffmanEncodingTree(v29);
    data = v29;
    RakNet::HuffmanEncodingTree::GenerateFromFrequencyTable(v29, s);
    key = v4;
    DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::Set(
      p_huffmanEncodingTrees,
      &key,
      &data);
  }
}


// Address: 0xea8f40 | Name: _ZN6RakNet16StringCompressorD2Ev
void __fastcall RakNet::StringCompressor::~StringCompressor(RakNet::StringCompressor *this)
{
  unsigned int list_size; // eax
  unsigned __int64 v2; // r12
  __int64 v3; // rbx
  void *v4; // r15

  list_size = this->huffmanEncodingTrees.mapNodeList.orderedList.list_size;
  if ( list_size )
  {
    v2 = 0;
    v3 = 8;
    do
    {
      v4 = *(void **)((char *)&this->huffmanEncodingTrees.mapNodeList.orderedList.listArray->mapNodeKey + v3);
      if ( v4 )
      {
        RakNet::HuffmanEncodingTree::~HuffmanEncodingTree(*(RakNet::HuffmanEncodingTree **)((char *)&this->huffmanEncodingTrees.mapNodeList.orderedList.listArray->mapNodeKey
                                                                                          + v3));
        operator delete(v4);
        list_size = this->huffmanEncodingTrees.mapNodeList.orderedList.list_size;
      }
      ++v2;
      v3 += 16;
    }
    while ( v2 < list_size );
  }
  this->huffmanEncodingTrees.lastSearchIndexValid = 0;
  if ( this->huffmanEncodingTrees.mapNodeList.orderedList.allocation_size )
  {
    if ( this->huffmanEncodingTrees.mapNodeList.orderedList.listArray )
      operator delete[](this->huffmanEncodingTrees.mapNodeList.orderedList.listArray);
    this->huffmanEncodingTrees.mapNodeList = 0;
  }
}


// Address: 0xea8fc0 | Name: _ZN6RakNet16StringCompressor12EncodeStringEPKciPNS_9BitStreamEh
void __fastcall RakNet::StringCompressor::EncodeString(
        RakNet::StringCompressor *this,
        const char *input,
        int maxCharsToWrite,
        RakNet::BitStream *output,
        uint8_t languageId)
{
  signed int list_size; // eax
  int v9; // r10d
  unsigned int v10; // ebx
  DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison>::MapNode *listArray; // r9
  signed int v12; // esi
  unsigned int v13; // edx
  int v14; // edi
  int mapNodeKey; // eax
  unsigned int v16; // ecx
  unsigned int v17; // edx
  signed int v18; // esi
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // ebx
  RakNet::HuffmanEncodingTree *mapNodeData; // r12
  int v23; // r13d
  unsigned __int8 inByteArray[4]; // [rsp+8h] [rbp-160h] BYREF
  unsigned __int8 inOutByteArray[4]; // [rsp+Ch] [rbp-15Ch] BYREF
  RakNet::BitStream v26; // [rsp+10h] [rbp-158h] BYREF
  unsigned __int64 v27; // [rsp+138h] [rbp-30h]

  v27 = __readfsqword(0x28u);
  list_size = this->huffmanEncodingTrees.mapNodeList.orderedList.list_size;
  if ( !list_size )
    return;
  v9 = list_size - 1;
  v10 = list_size / 2;
  listArray = this->huffmanEncodingTrees.mapNodeList.orderedList.listArray;
  v12 = 0;
  v13 = list_size / 2;
  v14 = list_size - 1;
  while ( 1 )
  {
    mapNodeKey = listArray[v13].mapNodeKey;
    if ( mapNodeKey == languageId )
      break;
    v16 = v13 - 1;
    v17 = v13 + 1;
    if ( mapNodeKey <= languageId )
      v12 = v17;
    else
      v14 = v16;
    v13 = v12 + (v14 - v12) / 2;
    if ( v14 < v12 )
      return;
  }
  v18 = 0;
  do
  {
    v19 = listArray[v10].mapNodeKey;
    if ( v19 == languageId )
    {
      v18 = v10;
      if ( input )
        goto LABEL_16;
LABEL_20:
      LODWORD(v26._vptr$AbstractBitStream) = 0;
      if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
      {
        if ( !byte_29F4A4D )
        {
LABEL_34:
          RakNet::BitStream::ReverseBytes((unsigned __int8 *)&v26, inOutByteArray, 4u);
          RakNet::BitStream::WriteCompressed(output, inOutByteArray, 0x20u, 1);
          return;
        }
      }
      else
      {
        byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
        __cxa_guard_release(&byte_29F4A50);
        if ( !byte_29F4A4D )
          goto LABEL_34;
      }
      RakNet::BitStream::WriteCompressed(output, (const unsigned __int8 *)&v26, 0x20u, 1);
      return;
    }
    v20 = v10 - 1;
    v21 = v10 + 1;
    if ( v19 <= languageId )
      v18 = v21;
    else
      v9 = v20;
    v10 = v18 + (v9 - v18) / 2;
  }
  while ( v9 >= v18 );
  if ( !input )
    goto LABEL_20;
LABEL_16:
  mapNodeData = listArray[v18].mapNodeData;
  RakNet::BitStream::BitStream(&v26);
  if ( maxCharsToWrite > 0 && (int)strlen(input) >= maxCharsToWrite )
    v23 = maxCharsToWrite - 1;
  else
    v23 = strlen(input);
  RakNet::HuffmanEncodingTree::EncodeArray(mapNodeData, (unsigned __int8 *)input, v23, &v26);
  *(_DWORD *)inByteArray = v26.numberOfBitsUsed;
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
      goto LABEL_29;
    goto LABEL_26;
  }
  byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
  __cxa_guard_release(&byte_29F4A50);
  if ( byte_29F4A4D )
  {
LABEL_26:
    RakNet::BitStream::WriteCompressed(output, inByteArray, 0x20u, 1);
    goto LABEL_30;
  }
LABEL_29:
  RakNet::BitStream::ReverseBytes(inByteArray, inOutByteArray, 4u);
  RakNet::BitStream::WriteCompressed(output, inOutByteArray, 0x20u, 1);
LABEL_30:
  RakNet::BitStream::WriteBits(output, v26.data, *(RakNet::BitSize_t *)inByteArray, 1);
  RakNet::BitStream::~BitStream(&v26);
}


// Address: 0xea92a0 | Name: _ZN6RakNet16StringCompressor12DecodeStringEPciPNS_9BitStreamEh
bool __fastcall RakNet::StringCompressor::DecodeString(
        RakNet::StringCompressor *this,
        char *output,
        int maxCharsToWrite,
        RakNet::BitStream *input,
        uint8_t languageId)
{
  __int64 v5; // rax
  signed int list_size; // ecx
  signed int v8; // eax
  int v11; // edx
  unsigned int v12; // ebp
  DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&DataStructures::defaultMapKeyComparison>::MapNode *listArray; // r9
  unsigned int v14; // esi
  int v15; // edi
  int mapNodeKey; // ebx
  unsigned int v17; // ecx
  unsigned int v18; // esi
  int v19; // esi
  unsigned int v20; // ecx
  unsigned int v21; // ebp
  RakNet::HuffmanEncodingTree *mapNodeData; // rbx
  signed int v23; // eax
  RakNet::BitSize_t sizeInBits[14]; // [rsp+0h] [rbp-38h] BYREF

  *(_QWORD *)sizeInBits = v5;
  list_size = this->huffmanEncodingTrees.mapNodeList.orderedList.list_size;
  v8 = 0;
  if ( list_size )
  {
    v11 = list_size - 1;
    v12 = list_size / 2;
    listArray = this->huffmanEncodingTrees.mapNodeList.orderedList.listArray;
    v14 = list_size / 2;
    v15 = list_size - 1;
    while ( 1 )
    {
      mapNodeKey = listArray[v14].mapNodeKey;
      if ( mapNodeKey == languageId )
        break;
      v17 = v14 - 1;
      v18 = v14 + 1;
      if ( mapNodeKey <= languageId )
        v8 = v18;
      else
        v15 = v17;
      v14 = v8 + (v15 - v8) / 2;
      if ( v15 < v8 )
        goto LABEL_8;
    }
    v8 = 0;
    if ( maxCharsToWrite > 0 )
    {
      while ( 1 )
      {
        v19 = listArray[v12].mapNodeKey;
        if ( v19 == languageId )
          break;
        v20 = v12 - 1;
        v21 = v12 + 1;
        if ( v19 <= languageId )
          v8 = v21;
        else
          v11 = v20;
        v12 = v8 + (v11 - v8) / 2;
        if ( v11 < v8 )
          goto LABEL_17;
      }
      v8 = v12;
LABEL_17:
      mapNodeData = listArray[v8].mapNodeData;
      *output = 0;
      if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
      {
        if ( !byte_29F4A4D )
        {
LABEL_23:
          if ( !RakNet::BitStream::ReadCompressed(input, (unsigned __int8 *)&sizeInBits[1], 0x20u, 1) )
            goto LABEL_8;
          RakNet::BitStream::ReverseBytes((unsigned __int8 *)&sizeInBits[1], (unsigned __int8 *)sizeInBits, 4u);
LABEL_25:
          if ( input->numberOfBitsUsed - input->readOffset >= sizeInBits[0] )
          {
            v23 = RakNet::HuffmanEncodingTree::DecodeArray(
                    mapNodeData,
                    input,
                    sizeInBits[0],
                    maxCharsToWrite,
                    (unsigned __int8 *)output);
            if ( v23 >= maxCharsToWrite )
              output[maxCharsToWrite - 1] = 0;
            else
              output[v23] = 0;
            LOBYTE(v8) = 1;
            return v8;
          }
LABEL_8:
          LOBYTE(v8) = 0;
          return v8;
        }
      }
      else
      {
        byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
        __cxa_guard_release(&byte_29F4A50);
        if ( !byte_29F4A4D )
          goto LABEL_23;
      }
      if ( !RakNet::BitStream::ReadCompressed(input, (unsigned __int8 *)sizeInBits, 0x20u, 1) )
        goto LABEL_8;
      goto LABEL_25;
    }
  }
  return v8;
}


// Address: 0xea9480 | Name: _ZN6RakNet16StringCompressor12DecodeStringEPNS_9RakStringEiPNS_9BitStreamEh
bool __fastcall RakNet::StringCompressor::DecodeString(
        RakNet::StringCompressor *this,
        RakNet::RakString *output,
        int maxCharsToWrite,
        RakNet::BitStream *input,
        uint8_t languageId)
{
  char *v7; // r14
  bool v8; // bl
  char *v9; // r14
  __int64 v11; // [rsp+0h] [rbp-40h] BYREF
  RakNet::BitStream *inputa; // [rsp+8h] [rbp-38h]
  unsigned __int64 v13; // [rsp+10h] [rbp-30h]

  v13 = __readfsqword(0x28u);
  if ( maxCharsToWrite <= 0 )
  {
    RakNet::RakString::Free(output);
    return 1;
  }
  else if ( maxCharsToWrite > 99999 )
  {
    inputa = input;
    v9 = (char *)rakMalloc_Ex(
                   maxCharsToWrite,
                   "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/StringCompressor.cpp",
                   0x1E8u);
    v8 = RakNet::StringCompressor::DecodeString(this, v9, maxCharsToWrite, inputa, languageId);
    RakNet::RakString::operator=(output, v9);
    rakFree_Ex(
      v9,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/StringCompressor.cpp",
      0x1EBu);
  }
  else
  {
    v7 = (char *)&v11 - ((maxCharsToWrite + 15LL) & 0xFFFFFFFFFFFFFFF0LL);
    v8 = RakNet::StringCompressor::DecodeString(this, v7, maxCharsToWrite, input, languageId);
    RakNet::RakString::operator=(output, v7);
  }
  return v8;
}


// Address: 0xea9920 | Name: _GLOBAL__sub_I_StringCompressor.cpp
void __cdecl GLOBAL__sub_I_StringCompressor_cpp()
{
  qword_29F8068 = (__int64)boost::system::generic_category();
  qword_29F8070 = (__int64)boost::system::generic_category();
  qword_29F8078 = (__int64)boost::system::system_category();
  qword_29F8080 = 0x400000004LL;
  dword_29F8088 = 4;
  qword_29F808C = 0x600000006LL;
  dword_29F8094 = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29F8098);
  qword_29F80B8 = -1;
  word_29F80C0 = -1;
}


