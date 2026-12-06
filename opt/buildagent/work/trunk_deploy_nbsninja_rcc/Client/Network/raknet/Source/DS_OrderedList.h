// Address: 0xe7b470 | Name: _ZN14DataStructures11OrderedListItPN6RakNet18SplitPacketChannelEXadL_ZNS1_22SplitPacketChannelCompERKtRKS3_EEE6InsertES5_S7_bPKcjPFiS5_S7_E
__int64 __fastcall DataStructures::OrderedList<unsigned short,RakNet::SplitPacketChannel *,&RakNet::SplitPacketChannelComp>::Insert(
        DataStructures::OrderedList<unsigned short,RakNet::SplitPacketChannel *,&RakNet::SplitPacketChannelComp> *this,
        const unsigned __int16 *key,
        RakNet::SplitPacketChannel *const *data,
        __int64 assertOnDuplicate,
        const char *file,
        __int64 line,
        int (*cf_0)(const unsigned __int16 *, RakNet::SplitPacketChannel *const *))
{
  RakNet::SplitPacketChannel *const *v7; // r14
  signed int list_size; // eax
  int v10; // ebp
  int v11; // r14d
  unsigned int v12; // r13d
  int v13; // eax
  __int64 v14; // rbx
  unsigned int allocation_size; // eax
  int v16; // eax
  __int64 v17; // rax
  unsigned __int64 v18; // kr00_8
  size_t v19; // rdi
  RakNet::SplitPacketChannel **v20; // r15
  bool v21; // bp
  signed int v22; // eax
  __int64 v23; // rax
  unsigned __int64 v24; // kr10_8
  size_t v25; // rdi
  RakNet::SplitPacketChannel **listArray; // r15
  RakNet::SplitPacketChannel **v27; // rdi
  __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  __int64 v30; // rsi
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rsi
  RakNet::SplitPacketChannel **v35; // rdi
  __int64 v36; // rax
  unsigned __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rsi
  __int64 v47; // rsi
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int128 v51; // xmm1
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int128 v54; // xmm1
  __int64 v55; // rax
  int v56; // ecx
  int v57; // esi
  __int64 v58; // rdx
  __int64 v59; // rsi
  __int64 v60; // rdx
  __int64 v61; // rbp
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rsi
  __int64 v67; // rdx
  __int128 v68; // xmm1

  v7 = data;
  list_size = this->orderedList.list_size;
  if ( list_size )
  {
    v10 = list_size - 1;
    v11 = list_size / 2;
    v12 = 0;
    do
    {
      v13 = ((__int64 (__fastcall *)(const unsigned __int16 *, RakNet::SplitPacketChannel **, RakNet::SplitPacketChannel *const *, __int64, const char *, __int64))cf_0)(
              key,
              &this->orderedList.listArray[v11],
              data,
              assertOnDuplicate,
              file,
              line);
      if ( !v13 )
        return (unsigned int)-1;
      if ( v13 < 0 )
        v10 = v11 - 1;
      else
        v12 = v11 + 1;
      v11 = v12 + (int)(v10 - v12) / 2;
    }
    while ( v10 >= (int)v12 );
    v14 = this->orderedList.list_size;
    allocation_size = this->orderedList.allocation_size;
    if ( v12 < (unsigned int)v14 )
    {
      if ( (_DWORD)v14 != allocation_size )
      {
        v7 = data;
LABEL_66:
        if ( (_DWORD)v14 != v12 )
        {
          LODWORD(v55) = v14;
          if ( (((_BYTE)v14 - (_BYTE)v12) & 3) != 0 )
          {
            v56 = -(((_BYTE)v14 - (_BYTE)v12) & 3);
            v57 = v14;
            do
            {
              v55 = (unsigned int)(v57 - 1);
              this->orderedList.listArray[v57--] = this->orderedList.listArray[v55];
              ++v56;
            }
            while ( v56 );
          }
          if ( (unsigned int)v14 + ~v12 >= 3 )
          {
            do
            {
              v58 = (unsigned int)(v55 - 1);
              this->orderedList.listArray[(unsigned int)v55] = this->orderedList.listArray[v58];
              v59 = (unsigned int)(v55 - 2);
              this->orderedList.listArray[v58] = this->orderedList.listArray[v59];
              v60 = (unsigned int)(v55 - 3);
              this->orderedList.listArray[v59] = this->orderedList.listArray[v60];
              v55 = (unsigned int)(v55 - 4);
              this->orderedList.listArray[v60] = this->orderedList.listArray[v55];
            }
            while ( v12 != (_DWORD)v55 );
          }
        }
        listArray = this->orderedList.listArray;
        goto LABEL_82;
      }
      v16 = 2 * v14;
      this->orderedList.allocation_size = 2 * v14;
      v7 = data;
      if ( 2 * (_DWORD)v14 )
      {
        v18 = v16;
        v17 = 8LL * v16;
        v19 = -1;
        if ( is_mul_ok(8u, v18) )
          v19 = v17;
        v20 = (RakNet::SplitPacketChannel **)operator new[](v19);
      }
      else
      {
        v20 = 0;
      }
      v35 = this->orderedList.listArray;
      if ( (unsigned int)v14 <= 3 || v20 < &v35[v14] && v35 < &v20[v14] )
      {
        v36 = 0;
        goto LABEL_45;
      }
      v36 = (unsigned int)v14 & 0xFFFFFFFC;
      v43 = ((unsigned __int8)((unsigned __int64)(v36 - 4) >> 2) + 1) & 3;
      if ( (unsigned __int64)(v36 - 4) >= 0xC )
      {
        v47 = v43 - (((unsigned __int64)(v36 - 4) >> 2) + 1);
        v44 = 0;
        do
        {
          v48 = *(_OWORD *)&v35[v44 + 2];
          *(_OWORD *)&v20[v44] = *(_OWORD *)&v35[v44];
          *(_OWORD *)&v20[v44 + 2] = v48;
          v49 = *(_OWORD *)&v35[v44 + 6];
          *(_OWORD *)&v20[v44 + 4] = *(_OWORD *)&v35[v44 + 4];
          *(_OWORD *)&v20[v44 + 6] = v49;
          v50 = *(_OWORD *)&v35[v44 + 10];
          *(_OWORD *)&v20[v44 + 8] = *(_OWORD *)&v35[v44 + 8];
          *(_OWORD *)&v20[v44 + 10] = v50;
          v51 = *(_OWORD *)&v35[v44 + 14];
          *(_OWORD *)&v20[v44 + 12] = *(_OWORD *)&v35[v44 + 12];
          *(_OWORD *)&v20[v44 + 14] = v51;
          v44 += 16;
          v47 += 4;
        }
        while ( v47 );
        if ( (((unsigned __int8)((unsigned __int64)(v36 - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_64:
          if ( v36 == v14 )
          {
LABEL_65:
            operator delete[](v35);
            LODWORD(v14) = this->orderedList.list_size;
            this->orderedList.listArray = v20;
            goto LABEL_66;
          }
LABEL_45:
          v37 = v14 + ~v36;
          if ( (((_BYTE)v14 - (_BYTE)v36) & 7) != 0 )
          {
            v38 = -(__int64)(((_BYTE)v14 - (_BYTE)v36) & 7);
            do
            {
              v20[v36] = v35[v36];
              ++v36;
              ++v38;
            }
            while ( v38 );
          }
          if ( v37 >= 7 )
          {
            v39 = v14 - v36;
            v40 = (__int64)&v20[v36 + 7];
            v41 = (__int64)&v35[v36 + 7];
            v42 = 0;
            do
            {
              *(_QWORD *)(v40 + 8 * v42 - 56) = *(_QWORD *)(v41 + 8 * v42 - 56);
              *(_QWORD *)(v40 + 8 * v42 - 48) = *(_QWORD *)(v41 + 8 * v42 - 48);
              *(_QWORD *)(v40 + 8 * v42 - 40) = *(_QWORD *)(v41 + 8 * v42 - 40);
              *(_QWORD *)(v40 + 8 * v42 - 32) = *(_QWORD *)(v41 + 8 * v42 - 32);
              *(_QWORD *)(v40 + 8 * v42 - 24) = *(_QWORD *)(v41 + 8 * v42 - 24);
              *(_QWORD *)(v40 + 8 * v42 - 16) = *(_QWORD *)(v41 + 8 * v42 - 16);
              *(_QWORD *)(v40 + 8 * v42 - 8) = *(_QWORD *)(v41 + 8 * v42 - 8);
              *(_QWORD *)(v40 + 8 * v42) = *(_QWORD *)(v41 + 8 * v42);
              v42 += 8;
            }
            while ( v39 != v42 );
          }
          goto LABEL_65;
        }
      }
      else
      {
        v44 = 0;
        if ( (((unsigned __int8)((unsigned __int64)(v36 - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_64;
      }
      v52 = 8 * v44 + 16;
      v53 = -v43;
      do
      {
        v54 = *(_OWORD *)((char *)v35 + v52);
        *(_OWORD *)((char *)v20 + v52 - 16) = *(_OWORD *)((char *)v35 + v52 - 16);
        *(_OWORD *)((char *)v20 + v52) = v54;
        v52 += 32;
        ++v53;
      }
      while ( v53 );
      goto LABEL_64;
    }
    if ( (_DWORD)v14 == allocation_size )
    {
      v21 = (_DWORD)v14 == 0;
      v22 = 16;
      if ( (_DWORD)v14 )
        v22 = 2 * v14;
      this->orderedList.allocation_size = v22;
      v7 = data;
      if ( !v22 )
      {
        listArray = 0;
        goto LABEL_24;
      }
LABEL_21:
      v24 = v22;
      v23 = 8LL * v22;
      v25 = -1;
      if ( is_mul_ok(8u, v24) )
        v25 = v23;
      listArray = (RakNet::SplitPacketChannel **)operator new[](v25);
LABEL_24:
      v27 = this->orderedList.listArray;
      if ( !this->orderedList.listArray )
      {
LABEL_80:
        this->orderedList.listArray = listArray;
        goto LABEL_81;
      }
      if ( v21 )
        goto LABEL_79;
      if ( (unsigned int)v14 <= 3 || listArray < &v27[(unsigned int)v14] && v27 < &listArray[(unsigned int)v14] )
      {
        v28 = 0;
LABEL_30:
        v29 = (unsigned int)v14 + ~v28;
        if ( (((_BYTE)v14 - (_BYTE)v28) & 7) != 0 )
        {
          v30 = -(__int64)(((_BYTE)v14 - (_BYTE)v28) & 7);
          do
          {
            listArray[v28] = v27[v28];
            ++v28;
            ++v30;
          }
          while ( v30 );
        }
        if ( v29 >= 7 )
        {
          v31 = (unsigned int)v14 - v28;
          v32 = (__int64)&listArray[v28 + 7];
          v33 = (__int64)&v27[v28 + 7];
          v34 = 0;
          do
          {
            *(_QWORD *)(v32 + 8 * v34 - 56) = *(_QWORD *)(v33 + 8 * v34 - 56);
            *(_QWORD *)(v32 + 8 * v34 - 48) = *(_QWORD *)(v33 + 8 * v34 - 48);
            *(_QWORD *)(v32 + 8 * v34 - 40) = *(_QWORD *)(v33 + 8 * v34 - 40);
            *(_QWORD *)(v32 + 8 * v34 - 32) = *(_QWORD *)(v33 + 8 * v34 - 32);
            *(_QWORD *)(v32 + 8 * v34 - 24) = *(_QWORD *)(v33 + 8 * v34 - 24);
            *(_QWORD *)(v32 + 8 * v34 - 16) = *(_QWORD *)(v33 + 8 * v34 - 16);
            *(_QWORD *)(v32 + 8 * v34 - 8) = *(_QWORD *)(v33 + 8 * v34 - 8);
            *(_QWORD *)(v32 + 8 * v34) = *(_QWORD *)(v33 + 8 * v34);
            v34 += 8;
          }
          while ( v31 != v34 );
        }
        goto LABEL_79;
      }
      v28 = (unsigned int)v14 & 0xFFFFFFFC;
      v45 = ((unsigned __int8)((unsigned __int64)(v28 - 4) >> 2) + 1) & 3;
      if ( (unsigned __int64)(v28 - 4) >= 0xC )
      {
        v61 = v45 - (((unsigned __int64)(v28 - 4) >> 2) + 1);
        v46 = 0;
        do
        {
          v62 = *(_OWORD *)&v27[v46 + 2];
          *(_OWORD *)&listArray[v46] = *(_OWORD *)&v27[v46];
          *(_OWORD *)&listArray[v46 + 2] = v62;
          v63 = *(_OWORD *)&v27[v46 + 6];
          *(_OWORD *)&listArray[v46 + 4] = *(_OWORD *)&v27[v46 + 4];
          *(_OWORD *)&listArray[v46 + 6] = v63;
          v64 = *(_OWORD *)&v27[v46 + 10];
          *(_OWORD *)&listArray[v46 + 8] = *(_OWORD *)&v27[v46 + 8];
          *(_OWORD *)&listArray[v46 + 10] = v64;
          v65 = *(_OWORD *)&v27[v46 + 14];
          *(_OWORD *)&listArray[v46 + 12] = *(_OWORD *)&v27[v46 + 12];
          *(_OWORD *)&listArray[v46 + 14] = v65;
          v46 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)((unsigned __int64)(v28 - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_78:
          if ( v28 != (unsigned int)v14 )
            goto LABEL_30;
LABEL_79:
          operator delete[](v27);
          LODWORD(v14) = this->orderedList.list_size;
          goto LABEL_80;
        }
      }
      else
      {
        v46 = 0;
        if ( (((unsigned __int8)((unsigned __int64)(v28 - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_78;
      }
      v66 = 8 * v46 + 16;
      v67 = -v45;
      do
      {
        v68 = *(_OWORD *)((char *)v27 + v66);
        *(_OWORD *)((char *)listArray + v66 - 16) = *(_OWORD *)((char *)v27 + v66 - 16);
        *(_OWORD *)((char *)listArray + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_78;
    }
    v7 = data;
  }
  else
  {
    LODWORD(v14) = 0;
    if ( !this->orderedList.allocation_size )
    {
      this->orderedList.allocation_size = 16;
      LODWORD(v14) = 0;
      v21 = 1;
      v22 = 16;
      goto LABEL_21;
    }
  }
  listArray = this->orderedList.listArray;
LABEL_81:
  v12 = v14;
LABEL_82:
  listArray[v12] = *v7;
  this->orderedList.list_size = v14 + 1;
  return v12;
}


