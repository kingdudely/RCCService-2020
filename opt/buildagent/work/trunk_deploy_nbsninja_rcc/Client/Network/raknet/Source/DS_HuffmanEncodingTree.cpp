// Address: 0xea99a0 | Name: _ZN6RakNet19HuffmanEncodingTreeC2Ev
void __fastcall RakNet::HuffmanEncodingTree::HuffmanEncodingTree(RakNet::HuffmanEncodingTree *this)
{
  this->root = 0;
}


// Address: 0xea99b0 | Name: _ZN6RakNet19HuffmanEncodingTreeD2Ev
void __fastcall RakNet::HuffmanEncodingTree::~HuffmanEncodingTree(RakNet::HuffmanEncodingTree *this)
{
  RakNet::HuffmanEncodingTree::FreeMemory(this);
}


// Address: 0xea99c0 | Name: _ZN6RakNet19HuffmanEncodingTree10FreeMemoryEv
void __fastcall RakNet::HuffmanEncodingTree::FreeMemory(RakNet::HuffmanEncodingTree *this)
{
  HuffmanEncodingTreeNode *root; // rbx
  _QWORD *v2; // rax
  unsigned int v3; // r15d
  unsigned int v4; // esi
  unsigned int v5; // ebx
  unsigned int v6; // ecx
  _QWORD *v7; // rbp
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // r13d
  _QWORD *v12; // r14
  __int64 v13; // rsi
  _QWORD *v14; // r14
  unsigned int v15; // ecx
  __int64 v16; // rax
  int v17; // r12d
  _QWORD *v18; // r14
  __int64 v19; // rsi
  unsigned int v20; // ecx
  int v21; // ecx
  RakNet::HuffmanEncodingTree::CharacterEncoding *encodingTable; // rbx
  unsigned __int64 i; // rbp
  _QWORD *v24; // [rsp+0h] [rbp-58h]
  _QWORD *ptr; // [rsp+8h] [rbp-50h]

  root = this->root;
  if ( !this->root )
    return;
  v2 = operator new[](0x80u);
  *v2 = root;
  v3 = 16;
  v4 = 1;
  ptr = v2;
  v24 = v2;
  v5 = 0;
  do
  {
    if ( ++v5 == v3 )
      v5 = 0;
    v6 = v5;
    if ( !v5 )
      v6 = v3;
    v7 = v24;
    v8 = (_QWORD *)v24[v6 - 1];
    v9 = v8[1];
    if ( !v9 )
    {
LABEL_15:
      v11 = v3;
      v3 = v4;
      goto LABEL_23;
    }
    if ( !v3 )
    {
      v14 = operator new[](0x80u);
      *v14 = v8[1];
      v5 = 0;
      v3 = 1;
      v11 = 16;
      ptr = v14;
      v7 = v14;
      goto LABEL_23;
    }
    v10 = v4++;
    v24[v10] = v9;
    if ( v4 == v3 )
      v4 = 0;
    if ( v4 != v5 )
      goto LABEL_15;
    v11 = 2 * v3;
    if ( !(2 * v3) )
    {
      v11 = v3;
      v3 = v5;
      goto LABEL_23;
    }
    v12 = operator new[](saturated_mul(8u, (int)v11));
    if ( v3 == 1 )
    {
      v13 = 0;
    }
    else
    {
      v15 = v5;
      v13 = 0;
      do
      {
        v12[v13] = v24[v15 % v3];
        v12[v13 + 1] = v24[(v15 + 1) % v3];
        v13 += 2;
        v15 += 2;
      }
      while ( v3 - (unsigned __int64)(v3 & 1) != v13 );
      if ( (v3 & 1) == 0 )
        goto LABEL_22;
    }
    v12[v13] = v24[((unsigned int)v13 + v5) % v3];
LABEL_22:
    operator delete[](ptr);
    v5 = 0;
    ptr = v12;
    v7 = v12;
LABEL_23:
    v16 = v8[2];
    if ( v16 )
    {
      if ( v11 )
      {
        v24 = v7;
        v7[v3] = v16;
        v17 = v3 + 1;
        if ( v3 + 1 == v11 )
          v17 = 0;
        if ( v17 == v5 )
        {
          v3 = 2 * v11;
          if ( 2 * v11 )
          {
            v18 = operator new[](saturated_mul(8u, (int)v3));
            if ( v11 == 1 )
            {
              v19 = 0;
            }
            else
            {
              v20 = v5;
              v19 = 0;
              do
              {
                v18[v19] = v7[v20 % v11];
                v18[v19 + 1] = v7[(v20 + 1) % v11];
                v19 += 2;
                v20 += 2;
              }
              while ( v11 - (unsigned __int64)(v11 & 1) != v19 );
              if ( (v11 & 1) == 0 )
              {
LABEL_39:
                operator delete[](ptr);
                v5 = 0;
                ptr = v18;
                v24 = v18;
                v17 = v11;
                if ( !v8 )
                  goto LABEL_41;
                goto LABEL_40;
              }
            }
            v18[v19] = v7[((unsigned int)v19 + v5) % v11];
            goto LABEL_39;
          }
          v17 = v5;
          v3 = v11;
        }
        else
        {
          v3 = v11;
        }
      }
      else
      {
        ptr = operator new[](0x80u);
        *ptr = v8[2];
        v3 = 16;
        v17 = 1;
        v5 = 0;
        v24 = ptr;
      }
    }
    else
    {
      v24 = v7;
      v17 = v3;
      v3 = v11;
    }
LABEL_40:
    operator delete(v8);
    v11 = v17;
LABEL_41:
    v21 = -v3;
    if ( v11 >= v5 )
      v21 = 0;
    v4 = v11;
  }
  while ( v11 - v5 != v21 );
  encodingTable = this->encodingTable;
  for ( i = 0; i < 0x100; ++i )
  {
    rakFree_Ex(
      encodingTable->encoding,
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_HuffmanEncodingTree.cpp",
      0x38u);
    ++encodingTable;
  }
  this->root = 0;
  if ( v3 )
  {
    if ( v24 )
      operator delete[](ptr);
  }
}


// Address: 0xea9e00 | Name: _ZN6RakNet19HuffmanEncodingTree26GenerateFromFrequencyTableEPj
void __fastcall RakNet::HuffmanEncodingTree::GenerateFromFrequencyTable(
        RakNet::HuffmanEncodingTree *this,
        unsigned int *frequencyTable)
{
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node **p_root; // r12
  unsigned __int64 i; // rbp
  char *v5; // rax
  unsigned int v6; // ecx
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *root; // rdi
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *position; // rax
  HuffmanEncodingTreeNode *item; // r13
  unsigned int list_size; // ebx
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *previous; // rcx
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *next; // rbx
  unsigned int v13; // eax
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node **v14; // r14
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *v15; // rax
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *v16; // r12
  HuffmanEncodingTreeNode *v17; // rax
  unsigned __int64 j; // r14
  HuffmanEncodingTreeNode *v19; // rdx
  HuffmanEncodingTreeNode *v20; // rax
  unsigned __int16 v21; // di
  HuffmanEncodingTreeNode *v22; // rcx
  HuffmanEncodingTreeNode *left; // rsi
  __int64 v24; // rbp
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *v26; // rax
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *v27; // rdi
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *v28; // rbx
  DataStructures::LinkedList<HuffmanEncodingTreeNode *> huffmanEncodingTreeNodeList; // [rsp+8h] [rbp-A80h] BYREF
  _QWORD v30[257]; // [rsp+20h] [rbp-A68h]
  RakNet::BitStream v31; // [rsp+828h] [rbp-260h] BYREF
  _BYTE v32[256]; // [rsp+950h] [rbp-138h]
  unsigned __int64 v33; // [rsp+A50h] [rbp-38h]

  v33 = __readfsqword(0x28u);
  p_root = &huffmanEncodingTreeNodeList.root;
  huffmanEncodingTreeNodeList.list_size = 0;
  *(_OWORD *)&huffmanEncodingTreeNodeList.root = 0;
  RakNet::HuffmanEncodingTree::FreeMemory(this);
  for ( i = 0; i < 0x100; ++i )
  {
    v5 = (char *)operator new((size_t)&inputbuff);
    *(_OWORD *)(v5 + 8) = 0;
    *v5 = i;
    v6 = frequencyTable[i];
    if ( !v6 )
      v6 = 1;
    *((_DWORD *)v5 + 1) = v6;
    v30[i] = v5;
    RakNet::HuffmanEncodingTree::InsertNodeIntoSortedList(
      &inputbuff,
      (HuffmanEncodingTreeNode *)v5,
      &huffmanEncodingTreeNodeList);
  }
  while ( 1 )
  {
    root = huffmanEncodingTreeNodeList.root;
    if ( huffmanEncodingTreeNodeList.root )
    {
      huffmanEncodingTreeNodeList.position = huffmanEncodingTreeNodeList.root;
      position = huffmanEncodingTreeNodeList.root;
    }
    else
    {
      position = huffmanEncodingTreeNodeList.position;
    }
    item = position->item;
    list_size = huffmanEncodingTreeNodeList.list_size;
    if ( huffmanEncodingTreeNodeList.list_size )
    {
      if ( huffmanEncodingTreeNodeList.list_size == 1 )
      {
        if ( huffmanEncodingTreeNodeList.root )
          operator delete(huffmanEncodingTreeNodeList.root);
        *(_OWORD *)p_root = 0;
        huffmanEncodingTreeNodeList.list_size = 0;
        list_size = 0;
      }
      else
      {
        previous = position->previous;
        previous->next = position->next;
        next = position->next;
        next->previous = previous;
        if ( position == root )
          huffmanEncodingTreeNodeList.root = next;
        operator delete(position);
        v13 = huffmanEncodingTreeNodeList.list_size;
        huffmanEncodingTreeNodeList.position = next;
        --huffmanEncodingTreeNodeList.list_size;
        i = (unsigned __int64)next->item;
        if ( v13 == 1 )
        {
          list_size = 0;
        }
        else
        {
          if ( v13 == 2 )
          {
            if ( huffmanEncodingTreeNodeList.root )
              operator delete(huffmanEncodingTreeNodeList.root);
            *(_OWORD *)p_root = 0;
            list_size = 0;
          }
          else
          {
            v14 = p_root;
            v15 = next->previous;
            v15->next = next->next;
            v16 = next->next;
            v16->previous = v15;
            if ( next == huffmanEncodingTreeNodeList.root )
              huffmanEncodingTreeNodeList.root = v16;
            operator delete(next);
            huffmanEncodingTreeNodeList.position = v16;
            list_size = huffmanEncodingTreeNodeList.list_size - 1;
            p_root = v14;
          }
          huffmanEncodingTreeNodeList.list_size = list_size;
        }
      }
    }
    else
    {
      i = (unsigned __int64)position->item;
    }
    v17 = (HuffmanEncodingTreeNode *)operator new((size_t)&inputbuff);
    v17->left = item;
    v17->right = (HuffmanEncodingTreeNode *)i;
    v17->weight = item->weight + *(_DWORD *)(i + 4);
    item->parent = v17;
    *(_QWORD *)(i + 24) = v17;
    if ( !list_size )
      break;
    RakNet::HuffmanEncodingTree::InsertNodeIntoSortedList(&inputbuff, v17, &huffmanEncodingTreeNodeList);
  }
  this->root = v17;
  v17->parent = 0;
  RakNet::BitStream::BitStream(&v31);
  for ( j = 0; j < 0x100; ++j )
  {
    v19 = (HuffmanEncodingTreeNode *)v30[j];
    v20 = this->root;
    v21 = 0;
    do
    {
      v22 = v19;
      v19 = v19->parent;
      left = v19->left;
      v24 = v21++;
      v32[v24] = left != v22;
    }
    while ( v19 != v20 );
    if ( v21 )
    {
      if ( left == v22 )
      {
LABEL_38:
        RakNet::BitStream::Write0(&v31);
        goto LABEL_36;
      }
      while ( 1 )
      {
        RakNet::BitStream::Write1(&v31);
LABEL_36:
        if ( !v24 )
          break;
        if ( !v31.stackData[v24-- + 262] )
          goto LABEL_38;
      }
    }
    this->encodingTable[j].bitLength = (unsigned __int8)RakNet::BitStream::CopyData(
                                                          &v31,
                                                          &this->encodingTable[j].encoding);
    RakNet::BitStream::Reset(&v31);
  }
  RakNet::BitStream::~BitStream(&v31);
  if ( huffmanEncodingTreeNodeList.list_size )
  {
    if ( huffmanEncodingTreeNodeList.list_size == 1 )
    {
      if ( huffmanEncodingTreeNodeList.root )
        operator delete(huffmanEncodingTreeNodeList.root);
    }
    else
    {
      v26 = huffmanEncodingTreeNodeList.root;
      v27 = huffmanEncodingTreeNodeList.root;
      do
      {
        v28 = v27->next;
        if ( v27 )
        {
          operator delete(v27);
          v26 = huffmanEncodingTreeNodeList.root;
        }
        v27 = v28;
      }
      while ( v28 != v26 );
    }
    *(_OWORD *)p_root = 0;
  }
}


// Address: 0xeaa1f0 | Name: _ZNK6RakNet19HuffmanEncodingTree24InsertNodeIntoSortedListEP23HuffmanEncodingTreeNodePN14DataStructures10LinkedListIS2_EE
void __fastcall RakNet::HuffmanEncodingTree::InsertNodeIntoSortedList(
        const RakNet::HuffmanEncodingTree *this,
        HuffmanEncodingTreeNode *node,
        DataStructures::LinkedList<HuffmanEncodingTreeNode *> *huffmanEncodingTreeNodeList)
{
  unsigned int list_size; // r15d
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *root; // rbp
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *position; // rbx
  unsigned int weight; // eax
  unsigned int v8; // ecx
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *next; // rdx
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *v10; // rax
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *v11; // rax
  HuffmanEncodingTreeNode *input; // [rsp+8h] [rbp-30h] BYREF

  input = node;
  list_size = huffmanEncodingTreeNodeList->list_size;
  if ( huffmanEncodingTreeNodeList->list_size )
  {
    root = huffmanEncodingTreeNodeList->root;
    if ( root )
    {
      huffmanEncodingTreeNodeList->position = root;
      position = root;
    }
    else
    {
      position = huffmanEncodingTreeNodeList->position;
    }
    weight = node->weight;
    v8 = list_size;
    while ( position->item->weight < weight )
    {
      next = position->next;
      if ( next != root )
      {
        huffmanEncodingTreeNodeList->position = next;
        position = next;
      }
      if ( !--v8 )
      {
        if ( root )
        {
          position = root->previous;
          huffmanEncodingTreeNodeList->position = position;
        }
        if ( list_size == 1 )
        {
          v11 = (DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *)operator new(0x18u);
          root->next = v11;
          root->previous = v11;
          v11->previous = root;
          v11->next = root;
          v11->item = node;
          huffmanEncodingTreeNodeList->list_size = 2;
          huffmanEncodingTreeNodeList->position = root;
        }
        else
        {
          v10 = (DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::node *)operator new(0x18u);
          if ( list_size )
          {
            v10->item = node;
            v10->previous = position;
            v10->next = position->next;
            position->next->previous = v10;
            position->next = v10;
            huffmanEncodingTreeNodeList->list_size = list_size + 1;
          }
          else
          {
            huffmanEncodingTreeNodeList->root = v10;
            v10->item = node;
            v10->next = v10;
            v10->previous = v10;
            huffmanEncodingTreeNodeList->list_size = 1;
            huffmanEncodingTreeNodeList->position = v10;
          }
        }
        return;
      }
    }
  }
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::Insert(huffmanEncodingTreeNodeList, &input);
}


// Address: 0xeaa310 | Name: _ZN6RakNet19HuffmanEncodingTree11EncodeArrayEPhmPNS_9BitStreamE
void __fastcall RakNet::HuffmanEncodingTree::EncodeArray(
        RakNet::HuffmanEncodingTree *this,
        unsigned __int8 *input,
        size_t sizeInBytes,
        RakNet::BitStream *output)
{
  unsigned int v6; // ebp
  size_t i; // rax
  RakNet::BitSize_t v8; // edx
  unsigned __int16 *p_bitLength; // rcx
  int v10; // eax
  int v11; // esi
  bool v12; // cf

  if ( sizeInBytes )
  {
    v6 = 1;
    for ( i = 0; i < sizeInBytes; i = v6++ )
      RakNet::BitStream::WriteBits(
        output,
        this->encodingTable[input[i]].encoding,
        this->encodingTable[input[i]].bitLength,
        0);
  }
  if ( (output->numberOfBitsUsed & 7) != 0 )
  {
    v8 = 8 - (output->numberOfBitsUsed & 7);
    p_bitLength = &this->encodingTable[3].bitLength;
    v10 = 0;
    v11 = 3;
    while ( v8 >= *(p_bitLength - 24) )
    {
      if ( v8 < *(p_bitLength - 16) )
      {
        v10 |= 1u;
        break;
      }
      if ( v8 < *(p_bitLength - 8) )
      {
        v10 |= 2u;
        break;
      }
      if ( v8 < *p_bitLength )
      {
        v10 = v11;
        break;
      }
      v10 += 4;
      p_bitLength += 32;
      v12 = (unsigned int)(v11 + 1) < 0x100;
      v11 += 4;
      if ( !v12 )
        return;
    }
    RakNet::BitStream::WriteBits(output, this->encodingTable[v10].encoding, v8, 0);
  }
}


// Address: 0xeaa3f0 | Name: _ZN6RakNet19HuffmanEncodingTree11DecodeArrayEPNS_9BitStreamEjmPh
unsigned int __fastcall RakNet::HuffmanEncodingTree::DecodeArray(
        RakNet::HuffmanEncodingTree *this,
        RakNet::BitStream *input,
        RakNet::BitSize_t sizeInBits,
        size_t maxCharsToWrite,
        unsigned __int8 *output)
{
  RakNet::BitSize_t v6; // ebp
  HuffmanEncodingTreeNode *root; // r14
  unsigned int v8; // r12d

  if ( !sizeInBits )
    return 0;
  v6 = sizeInBits;
  root = this->root;
  v8 = 0;
  do
  {
    root = (HuffmanEncodingTreeNode *)*((_QWORD *)&root->left + RakNet::BitStream::ReadBit(input));
    if ( *(_OWORD *)&root->left == 0 )
    {
      if ( v8 < maxCharsToWrite )
        output[v8] = root->value;
      ++v8;
      root = this->root;
    }
    --v6;
  }
  while ( v6 );
  return v8;
}


// Address: 0xeaa480 | Name: _ZN6RakNet19HuffmanEncodingTree11DecodeArrayEPhjPNS_9BitStreamE
void __fastcall RakNet::HuffmanEncodingTree::DecodeArray(
        RakNet::HuffmanEncodingTree *this,
        unsigned __int8 *input,
        RakNet::BitSize_t sizeInBits,
        RakNet::BitStream *output)
{
  RakNet::BitSize_t v6; // ebp
  HuffmanEncodingTreeNode *root; // rbx
  RakNet::BitStream v8; // [rsp+8h] [rbp-160h] BYREF
  unsigned __int64 v9; // [rsp+130h] [rbp-38h]

  v9 = __readfsqword(0x28u);
  if ( sizeInBits )
  {
    v6 = 0;
    RakNet::BitStream::BitStream(&v8, input, (sizeInBits + 7) >> 3, 0);
    root = this->root;
    do
    {
      root = (HuffmanEncodingTreeNode *)*((_QWORD *)&root->left + RakNet::BitStream::ReadBit(&v8));
      if ( !root->left && !root->right )
      {
        RakNet::BitStream::WriteBits(output, &root->value, 8u, 1);
        root = this->root;
      }
      ++v6;
    }
    while ( v6 < sizeInBits );
    RakNet::BitStream::~BitStream(&v8);
  }
}


// Address: 0xeaa620 | Name: _GLOBAL__sub_I_DS_HuffmanEncodingTree.cpp
void __cdecl GLOBAL__sub_I_DS_HuffmanEncodingTree_cpp()
{
  qword_29F80D8 = (__int64)boost::system::generic_category();
  qword_29F80E0 = (__int64)boost::system::generic_category();
  qword_29F80E8 = (__int64)boost::system::system_category();
  qword_29F80F0 = 0x400000004LL;
  dword_29F80F8 = 4;
  qword_29F80FC = 0x600000006LL;
  dword_29F8104 = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29F8108);
  qword_29F8128 = -1;
  word_29F8130 = -1;
}


