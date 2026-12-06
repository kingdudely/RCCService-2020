// Address: 0xe79d80 | Name: _ZN14DataStructures9RangeListIN6RakNet8uint24_tEE11DeserializeEPNS1_9BitStreamE
bool __fastcall DataStructures::RangeList<RakNet::uint24_t>::Deserialize(
        DataStructures::RangeList<RakNet::uint24_t> *this,
        RakNet::BitStream *out)
{
  RakNet::BitStream *v2; // r15
  unsigned int allocation_size; // eax
  DataStructures::RangeList<RakNet::uint24_t> *v4; // rcx
  DataStructures::RangeNode<RakNet::uint24_t> *listArray; // rdi
  bool result; // al
  int v7; // r12d
  uint32_t val; // ebp
  uint32_t v9; // r14d
  DataStructures::RangeList<RakNet::uint24_t> *v10; // rcx
  __int64 list_size; // rbx
  int v12; // eax
  DataStructures::RangeNode<RakNet::uint24_t> v13; // r15
  __int64 v14; // rax
  unsigned __int128 v15; // rt2
  bool v16; // cl
  bool v17; // cf
  size_t v18; // rax
  DataStructures::RangeNode<RakNet::uint24_t> *v19; // rax
  DataStructures::RangeNode<RakNet::uint24_t> *v20; // r13
  DataStructures::RangeNode<RakNet::uint24_t> *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rbx
  unsigned __int8 v25; // [rsp+3h] [rbp-55h] BYREF
  unsigned __int8 inOutByteArray[2]; // [rsp+4h] [rbp-54h] BYREF
  unsigned __int8 inByteArray[2]; // [rsp+6h] [rbp-52h] BYREF
  RakNet::uint24_t v28; // [rsp+8h] [rbp-50h] BYREF
  RakNet::uint24_t outTemplateVar; // [rsp+10h] [rbp-48h] BYREF
  DataStructures::RangeList<RakNet::uint24_t> *v30; // [rsp+18h] [rbp-40h]
  RakNet::BitStream *v31; // [rsp+20h] [rbp-38h]

  v2 = out;
  allocation_size = this->ranges.orderedList.allocation_size;
  v30 = this;
  if ( allocation_size )
  {
    v4 = this;
    if ( allocation_size >= 0x201 )
    {
      listArray = this->ranges.orderedList.listArray;
      if ( v4->ranges.orderedList.listArray )
      {
        operator delete[](&listArray[-1]);
        v4 = v30;
      }
      v4->ranges.orderedList.allocation_size = 0;
      v4->ranges.orderedList.listArray = 0;
    }
    v4->ranges.orderedList.list_size = 0;
  }
  out->readOffset += ~((unsigned __int8)out->readOffset - 1) & 7;
  v31 = out;
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
      goto LABEL_12;
  }
  else
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    v2 = v31;
    if ( !byte_29F4A4D )
    {
LABEL_12:
      if ( RakNet::BitStream::ReadBits(v2, inByteArray, 0x10u, 1) )
        RakNet::BitStream::ReverseBytes(inByteArray, inOutByteArray, 2u);
      goto LABEL_14;
    }
  }
  RakNet::BitStream::ReadBits(v2, inOutByteArray, 0x10u, 1);
LABEL_14:
  v25 = 0;
  result = 1;
  if ( !*(_WORD *)inOutByteArray )
    return result;
  v7 = 0;
  while ( 1 )
  {
    RakNet::BitStream::ReadBits(v2, &v25, 8u, 1);
    if ( !RakNet::BitStream::Read<RakNet::uint24_t>(v2, &outTemplateVar) )
      return 0;
    if ( v25 )
    {
      val = outTemplateVar.val;
      v28.val = outTemplateVar.val;
      v9 = outTemplateVar.val;
    }
    else
    {
      if ( !RakNet::BitStream::Read<RakNet::uint24_t>(v2, &v28) )
        return 0;
      val = v28.val;
      v9 = outTemplateVar.val;
      if ( v28.val < outTemplateVar.val )
        return 0;
    }
    v10 = v30;
    list_size = v30->ranges.orderedList.list_size;
    if ( (_DWORD)list_size == v30->ranges.orderedList.allocation_size )
    {
      v12 = 2 * list_size;
      if ( !(_DWORD)list_size )
        v12 = 16;
      v30->ranges.orderedList.allocation_size = v12;
      if ( v12 )
      {
        v13 = (DataStructures::RangeNode<RakNet::uint24_t>)v12;
        v15 = 8 * (unsigned __int128)(unsigned __int64)v12;
        v14 = 8LL * v12;
        v16 = *((_QWORD *)&v15 + 1) != 0;
        v17 = __CFADD__(v14, 8);
        v18 = v14 + 8;
        if ( v17 )
          v18 = -1;
        if ( v16 )
          v18 = -1;
        v19 = (DataStructures::RangeNode<RakNet::uint24_t> *)operator new[](v18);
        *v19 = v13;
        v20 = v19 + 1;
        v2 = v31;
        v10 = v30;
      }
      else
      {
        v20 = 0;
      }
      v21 = v10->ranges.orderedList.listArray;
      if ( v10->ranges.orderedList.listArray )
      {
        if ( (_DWORD)list_size )
        {
          v22 = list_size & 1;
          if ( (_DWORD)list_size == 1 )
          {
            v23 = 0;
            goto LABEL_39;
          }
          v24 = list_size - v22;
          v23 = 0;
          do
          {
            v20[v23].minIndex.val = v21[v23].minIndex.val;
            v20[v23].maxIndex.val = v21[v23].maxIndex.val;
            v20[v23 + 1].minIndex.val = v21[v23 + 1].minIndex.val;
            v20[v23 + 1].maxIndex.val = v21[v23 + 1].maxIndex.val;
            v23 += 2;
          }
          while ( v24 != v23 );
          if ( v22 )
          {
LABEL_39:
            v20[v23].minIndex.val = v21[v23].minIndex.val;
            v20[v23].maxIndex.val = v21[v23].maxIndex.val;
          }
        }
        operator delete[](&v21[-1]);
        v10 = v30;
        LODWORD(list_size) = v30->ranges.orderedList.list_size;
      }
      v10->ranges.orderedList.listArray = v20;
      goto LABEL_42;
    }
    v20 = v30->ranges.orderedList.listArray;
LABEL_42:
    v20[(unsigned int)list_size].minIndex.val = v9;
    v20[(unsigned int)list_size].maxIndex.val = val;
    v10->ranges.orderedList.list_size = list_size + 1;
    if ( (unsigned __int16)++v7 >= *(_WORD *)inOutByteArray )
      return 1;
  }
}


// Address: 0xe7a290 | Name: _ZN14DataStructures9RangeListIN6RakNet8uint24_tEE6InsertES2_
void __fastcall DataStructures::RangeList<RakNet::uint24_t>::Insert(
        DataStructures::RangeList<RakNet::uint24_t> *this,
        uint32_t *index)
{
  DataStructures::RangeNode<RakNet::uint24_t> v2; // rax
  __int64 list_size; // r13
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  DataStructures::RangeNode<RakNet::uint24_t> *v7; // r12
  uint32_t v8; // ebp
  unsigned int v9; // edx
  unsigned int v10; // edi
  signed int v11; // esi
  uint32_t val; // ebx
  unsigned int v13; // eax
  unsigned int v14; // edi
  uint32_t v15; // esi
  uint32_t v16; // ebp
  DataStructures::RangeNode<RakNet::uint24_t> *listArray; // rbx
  unsigned int v18; // eax
  __int64 v19; // rcx
  uint32_t v20; // esi
  unsigned int v21; // esi
  __int64 v22; // rax
  unsigned int v23; // ecx
  unsigned int v24; // edx
  uint32_t v25; // esi
  unsigned int v26; // eax
  unsigned int v27; // ecx
  DataStructures::RangeNode<RakNet::uint24_t> *v28; // rax
  DataStructures::RangeNode<RakNet::uint24_t> *v29; // rdi
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 p_maxIndex; // rcx
  __int64 v33; // rsi
  __int64 v34; // rdi
  int v35; // eax
  DataStructures::RangeNode<RakNet::uint24_t> v36; // rbx
  bool v37; // cf
  unsigned __int128 v38; // rax
  size_t v39; // rdi
  DataStructures::RangeNode<RakNet::uint24_t> *v40; // rax
  DataStructures::RangeNode<RakNet::uint24_t> *v41; // r15
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r13
  DataStructures::RangeNode<RakNet::uint24_t> v45[7]; // [rsp+0h] [rbp-38h] BYREF

  v45[0] = v2;
  list_size = this->ranges.orderedList.list_size;
  if ( !this->ranges.orderedList.list_size )
  {
    v16 = *index;
    if ( this->ranges.orderedList.allocation_size )
    {
      listArray = this->ranges.orderedList.listArray;
      v18 = 0;
    }
    else
    {
      this->ranges.orderedList.allocation_size = 16;
      v28 = (DataStructures::RangeNode<RakNet::uint24_t> *)operator new[](0x88u);
      *v28 = (DataStructures::RangeNode<RakNet::uint24_t>)16LL;
      listArray = v28 + 1;
      v29 = this->ranges.orderedList.listArray;
      if ( this->ranges.orderedList.listArray )
      {
        operator delete[](&v29[-1]);
        v18 = this->ranges.orderedList.list_size;
      }
      else
      {
        v18 = 0;
      }
      this->ranges.orderedList.listArray = listArray;
    }
    listArray[v18].minIndex.val = v16;
    listArray[v18].maxIndex.val = v16;
    this->ranges.orderedList.list_size = v18 + 1;
    return;
  }
  v5 = list_size - 1;
  v6 = (int)list_size / 2;
  v7 = this->ranges.orderedList.listArray;
  v8 = *index;
  v9 = 0;
  v10 = (int)list_size / 2;
  v11 = list_size - 1;
  while ( 1 )
  {
    val = v7[v10].minIndex.val;
    if ( v8 == val )
      break;
    v13 = v10 - 1;
    v14 = v10 + 1;
    if ( v8 >= val )
      v9 = v14;
    else
      v11 = v13;
    v10 = v9 + (int)(v11 - v9) / 2;
    if ( v11 < (int)v9 )
    {
      if ( v9 == (_DWORD)list_size )
        goto LABEL_9;
LABEL_14:
      v19 = v9;
      v20 = v7[v9].minIndex.val;
      if ( v8 < v20 || v8 > v7[v9].maxIndex.val )
      {
        v21 = (v20 - 1) & 0xFFFFFF;
        if ( v8 >= v21 )
        {
          v7[v9].minIndex.val = v21;
          if ( v9 )
          {
            v30 = v9 - 1;
            if ( ((v7[v30].maxIndex.val + 1) & 0xFFFFFF) == v21 )
            {
              v7[v30].maxIndex.val = v7[v9].maxIndex.val;
              if ( (unsigned int)list_size > v9 )
              {
                if ( v5 > v9 )
                {
                  if ( (((_BYTE)v5 - (_BYTE)v9) & 1) != 0 )
                  {
                    v7[v9].minIndex.val = v7[v9 + 1].minIndex.val;
                    v7[v9].maxIndex.val = v7[v9 + 1].maxIndex.val;
                    v19 = v9 + 1LL;
                  }
                  if ( v5 + ~(unsigned __int64)v9 )
                  {
                    v31 = v5 - v19;
                    p_maxIndex = (__int64)&v7[v19 + 2].maxIndex;
                    v33 = 0;
                    do
                    {
                      v34 = *(_QWORD *)(p_maxIndex + 8 * v33 - 4);
                      *(_QWORD *)(p_maxIndex + 8 * v33 - 20) = *(_QWORD *)(p_maxIndex + 8 * v33 - 12);
                      *(_QWORD *)(p_maxIndex + 8 * v33 - 12) = v34;
                      v33 += 2;
                    }
                    while ( v31 != v33 );
                  }
                }
                this->ranges.orderedList.list_size = v5;
              }
            }
          }
        }
        else if ( v9 && (v22 = v9 - 1, v23 = (v7[v22].maxIndex.val + 1) & 0xFFFFFF, v8 <= v23) )
        {
          if ( v8 == v23 )
            v7[v22].maxIndex.val = v8;
        }
        else
        {
          v45[0].minIndex.val = v8;
          v45[0].maxIndex.val = v8;
          DataStructures::List<DataStructures::RangeNode<RakNet::uint24_t>>::Insert(
            &this->ranges.orderedList,
            v45,
            v9,
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_RangeList.h",
            0xBEu);
        }
      }
      return;
    }
  }
  v9 = v10;
  if ( v10 != (_DWORD)list_size )
    goto LABEL_14;
LABEL_9:
  v15 = v7[v5].maxIndex.val;
  if ( v8 == ((v15 + 1) & 0xFFFFFF) )
  {
    v7[v5].maxIndex.val = v8;
    return;
  }
  if ( v8 > v15 )
  {
    v45[0].minIndex.val = v8;
    v45[0].maxIndex.val = v8;
    v24 = 0;
    do
    {
      v25 = v7[v6].minIndex.val;
      if ( v8 == v25 )
        return;
      v26 = v6 - 1;
      v27 = v6 + 1;
      if ( v8 >= v25 )
        v24 = v27;
      else
        v5 = v26;
      v6 = v24 + (int)(v5 - v24) / 2;
    }
    while ( (int)v5 >= (int)v24 );
    if ( v24 < (unsigned int)list_size )
    {
      DataStructures::List<DataStructures::RangeNode<RakNet::uint24_t>>::Insert(
        &this->ranges.orderedList,
        v45,
        v24,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/DS_RangeList.h",
        0xABu);
      return;
    }
    if ( (_DWORD)list_size != this->ranges.orderedList.allocation_size )
    {
      v41 = v7;
LABEL_63:
      v41[(unsigned int)list_size].minIndex.val = v8;
      v41[(unsigned int)list_size].maxIndex.val = v45[0].maxIndex.val;
      this->ranges.orderedList.list_size = list_size + 1;
      return;
    }
    v35 = 2 * list_size;
    this->ranges.orderedList.allocation_size = 2 * list_size;
    if ( 2 * (_DWORD)list_size )
    {
      v36 = (DataStructures::RangeNode<RakNet::uint24_t>)v35;
      v38 = 8 * (unsigned __int128)(unsigned __int64)v35;
      v37 = __CFADD__((_QWORD)v38, 8);
      *(_QWORD *)&v38 = v38 + 8;
      v39 = -1;
      if ( v37 )
        *(_QWORD *)&v38 = -1;
      if ( !*((_QWORD *)&v38 + 1) )
        v39 = v38;
      v40 = (DataStructures::RangeNode<RakNet::uint24_t> *)operator new[](v39);
      *v40 = v36;
      v41 = v40 + 1;
    }
    else
    {
      v41 = 0;
    }
    v42 = list_size & 1;
    if ( (_DWORD)list_size == 1 )
    {
      v43 = 0;
    }
    else
    {
      v44 = list_size - v42;
      v43 = 0;
      do
      {
        v41[v43].minIndex.val = v7[v43].minIndex.val;
        v41[v43].maxIndex.val = v7[v43].maxIndex.val;
        v41[v43 + 1].minIndex.val = v7[v43 + 1].minIndex.val;
        v41[v43 + 1].maxIndex.val = v7[v43 + 1].maxIndex.val;
        v43 += 2;
      }
      while ( v44 != v43 );
      if ( !v42 )
        goto LABEL_62;
    }
    v41[v43].minIndex.val = v7[v43].minIndex.val;
    v41[v43].maxIndex.val = v7[v43].maxIndex.val;
LABEL_62:
    operator delete[](&v7[-1]);
    LODWORD(list_size) = this->ranges.orderedList.list_size;
    this->ranges.orderedList.listArray = v41;
    goto LABEL_63;
  }
}


// Address: 0xe7ad00 | Name: _ZN14DataStructures9RangeListIN6RakNet8uint24_tEE9SerializeEPNS1_9BitStreamEjb
RakNet::BitSize_t __fastcall DataStructures::RangeList<RakNet::uint24_t>::Serialize(
        DataStructures::RangeList<RakNet::uint24_t> *this,
        RakNet::BitStream *in,
        RakNet::BitSize_t maxBits,
        bool clearSerialized)
{
  int v6; // r14d
  __int64 v7; // r15
  unsigned __int64 v8; // r13
  RakNet::BitStream *v9; // rbp
  RakNet::BitSize_t v10; // r14d
  RakNet::BitSize_t numberOfBitsUsed; // r15d
  int v12; // r10d
  unsigned int v13; // r9d
  DataStructures::RangeNode<RakNet::uint24_t> *listArray; // rdx
  __int64 v15; // r8
  __int64 v16; // rdi
  unsigned int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // r10
  unsigned __int8 v21[2]; // [rsp+8h] [rbp-170h] BYREF
  unsigned __int8 inByteArray[2]; // [rsp+Ah] [rbp-16Eh] BYREF
  _BOOL4 v23; // [rsp+Ch] [rbp-16Ch]
  RakNet::BitStream *v24; // [rsp+10h] [rbp-168h]
  RakNet::BitStream bitStream; // [rsp+18h] [rbp-160h] BYREF
  unsigned __int64 v26; // [rsp+140h] [rbp-38h]

  v23 = clearSerialized;
  v24 = in;
  v26 = __readfsqword(0x28u);
  RakNet::BitStream::BitStream(&bitStream);
  *(_WORD *)v21 = 0;
  if ( this->ranges.orderedList.list_size && maxBits >= 0x51 )
  {
    v6 = 0;
    v7 = 4;
    v8 = 1;
    do
    {
      inByteArray[0] = *(_DWORD *)((char *)this->ranges.orderedList.listArray + v7 - 4) == *(uint32_t *)((char *)&this->ranges.orderedList.listArray->minIndex.val + v7);
      RakNet::BitStream::WriteBits(&bitStream, inByteArray, 8u, 1);
      RakNet::BitStream::Write<RakNet::uint24_t>(
        &bitStream,
        (const RakNet::uint24_t *)((char *)this->ranges.orderedList.listArray + v7 - 4));
      if ( *(_DWORD *)((char *)this->ranges.orderedList.listArray + v7 - 4) == *(uint32_t *)((char *)&this->ranges.orderedList.listArray->minIndex.val
                                                                                           + v7) )
      {
        v6 += 40;
      }
      else
      {
        RakNet::BitStream::Write<RakNet::uint24_t>(
          &bitStream,
          (const RakNet::uint24_t *)((char *)this->ranges.orderedList.listArray + v7));
        v6 += 72;
      }
      ++*(_WORD *)v21;
      if ( v8 >= this->ranges.orderedList.list_size )
        break;
      v7 += 8;
      ++v8;
    }
    while ( v6 + 81 <= maxBits );
  }
  v9 = v24;
  v10 = v24->numberOfBitsUsed + (~((unsigned __int8)v24->numberOfBitsUsed - 1) & 7);
  v24->numberOfBitsUsed = v10;
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
    {
LABEL_14:
      RakNet::BitStream::ReverseBytes(v21, inByteArray, 2u);
      RakNet::BitStream::WriteBits(v9, inByteArray, 0x10u, 1);
      goto LABEL_15;
    }
  }
  else
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    v9 = v24;
    if ( !byte_29F4A4D )
      goto LABEL_14;
  }
  RakNet::BitStream::WriteBits(v9, v21, 0x10u, 1);
LABEL_15:
  RakNet::BitStream::Write(v9, &bitStream, bitStream.numberOfBitsUsed);
  numberOfBitsUsed = v9->numberOfBitsUsed;
  v12 = *(unsigned __int16 *)v21;
  if ( *(_WORD *)v21 && v23 )
  {
    v13 = this->ranges.orderedList.list_size - *(unsigned __int16 *)v21;
    if ( v13 )
    {
      listArray = this->ranges.orderedList.listArray;
      v15 = (LOBYTE(this->ranges.orderedList.list_size) - v21[0]) & 1;
      if ( v13 == 1 )
      {
        v16 = 0;
        if ( !v15 )
          goto LABEL_25;
      }
      else
      {
        v17 = *(unsigned __int16 *)v21 + 1;
        v16 = 0;
        do
        {
          v18 = v17 - 1;
          listArray[v16].minIndex.val = listArray[v18].minIndex.val;
          listArray[v16].maxIndex.val = listArray[v18].maxIndex.val;
          listArray[v16 + 1].minIndex.val = listArray[v17].minIndex.val;
          listArray[v16 + 1].maxIndex.val = listArray[v17].maxIndex.val;
          v16 += 2;
          v17 += 2;
        }
        while ( v13 - v15 != v16 );
        if ( (v13 & 1) == 0 )
          goto LABEL_25;
      }
      v19 = (unsigned int)(v16 + v12);
      listArray[v16].minIndex.val = listArray[v19].minIndex.val;
      listArray[v16].maxIndex.val = listArray[v19].maxIndex.val;
    }
LABEL_25:
    this->ranges.orderedList.list_size = v13;
  }
  RakNet::BitStream::~BitStream(&bitStream);
  return numberOfBitsUsed - v10;
}


