// Address: 0xeaa6a0 | Name: _ZN6RakNet14StrAndBoolCompERKPcRK10StrAndBool
int __fastcall RakNet::StrAndBoolComp(char *const *key, const StrAndBool *data)
{
  return strcmp(*(const char **)key, data->str);
}


// Address: 0xeaa6c0 | Name: _ZN6RakNet11StringTableD2Ev
void __fastcall RakNet::StringTable::~StringTable(RakNet::StringTable *this)
{
  unsigned int list_size; // eax
  unsigned __int64 v2; // r12
  __int64 v3; // rbx

  list_size = this->orderedStringList.orderedList.list_size;
  if ( list_size )
  {
    v2 = 0;
    v3 = 8;
    do
    {
      if ( *((_BYTE *)&this->orderedStringList.orderedList.listArray->str + v3) )
      {
        rakFree_Ex(
          *(void **)((char *)this->orderedStringList.orderedList.listArray + v3 - 8),
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/StringTable.cpp",
          0x1Eu);
        list_size = this->orderedStringList.orderedList.list_size;
      }
      ++v2;
      v3 += 16;
    }
    while ( v2 < list_size );
  }
  if ( this->orderedStringList.orderedList.allocation_size )
  {
    if ( this->orderedStringList.orderedList.listArray )
      operator delete[](this->orderedStringList.orderedList.listArray);
    *this = 0;
  }
}


// Address: 0xeaa760 | Name: _ZN6RakNet11StringTable12AddReferenceEv
void __cdecl RakNet::StringTable::AddReference()
{
  RakNet::StringTable *v1; // rax

  if ( !RakNet::StringTable::referenceCount++ )
  {
    v1 = (RakNet::StringTable *)operator new(0x10u);
    *v1 = 0;
    RakNet::StringTable::instance = v1;
  }
}


// Address: 0xeaa790 | Name: _ZN6RakNet11StringTable15RemoveReferenceEv
void __cdecl RakNet::StringTable::RemoveReference()
{
  int v0; // eax
  RakNet::StringTable *v1; // r15
  unsigned int list_size; // eax
  unsigned __int64 v3; // r12
  __int64 v4; // rbx

  v0 = RakNet::StringTable::referenceCount;
  if ( RakNet::StringTable::referenceCount > 0 )
  {
    --RakNet::StringTable::referenceCount;
    if ( v0 == 1 )
    {
      v1 = RakNet::StringTable::instance;
      if ( RakNet::StringTable::instance )
      {
        list_size = RakNet::StringTable::instance->orderedStringList.orderedList.list_size;
        if ( list_size )
        {
          v3 = 0;
          v4 = 8;
          do
          {
            if ( *((_BYTE *)&v1->orderedStringList.orderedList.listArray->str + v4) )
            {
              rakFree_Ex(
                *(void **)((char *)v1->orderedStringList.orderedList.listArray + v4 - 8),
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/StringTable.cpp",
                0x1Eu);
              list_size = v1->orderedStringList.orderedList.list_size;
            }
            ++v3;
            v4 += 16;
          }
          while ( v3 < list_size );
        }
        if ( v1->orderedStringList.orderedList.allocation_size )
        {
          if ( v1->orderedStringList.orderedList.listArray )
            operator delete[](v1->orderedStringList.orderedList.listArray);
        }
        operator delete(v1);
      }
      RakNet::StringTable::instance = 0;
    }
  }
}


// Address: 0xeaa860 | Name: _ZN6RakNet11StringTable8InstanceEv
RakNet::StringTable *__cdecl RakNet::StringTable::Instance()
{
  return RakNet::StringTable::instance;
}


// Address: 0xeaa870 | Name: _ZN6RakNet11StringTable9AddStringEPKcb
void __fastcall RakNet::StringTable::AddString(RakNet::StringTable *this, const char *str, bool copyString)
{
  char *v3; // r12
  RakNet::StringTable *v4; // r13
  void *(*v5)(size_t, const char *, unsigned int); // rbx
  size_t v6; // rax
  char *v7; // rbp
  __int64 list_size; // r15
  signed int v9; // ebx
  unsigned int v10; // r14d
  StrAndBool *v11; // r13
  unsigned int v12; // ebp
  int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  unsigned __int64 v16; // kr00_8
  size_t v17; // rdi
  StrAndBool *listArray; // rbx
  StrAndBool *v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  StrAndBool input; // [rsp+8h] [rbp-40h] BYREF

  v3 = (char *)str;
  v4 = this;
  input.b = copyString;
  if ( copyString )
  {
    v5 = rakMalloc_Ex;
    v6 = strlen(str);
    v7 = (char *)v5(
                   v6 + 1,
                   "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/StringTable.cpp",
                   66u);
    strcpy(v7, str);
    v3 = v7;
  }
  input.str = v3;
  list_size = this->orderedStringList.orderedList.list_size;
  if ( !this->orderedStringList.orderedList.list_size )
  {
LABEL_12:
    if ( (_DWORD)list_size != v4->orderedStringList.orderedList.allocation_size )
    {
      listArray = v4->orderedStringList.orderedList.listArray;
LABEL_33:
      listArray[(unsigned int)list_size] = input;
      ++v4->orderedStringList.orderedList.list_size;
      return;
    }
    v14 = 16;
    if ( (_DWORD)list_size )
      v14 = 2 * list_size;
    v4->orderedStringList.orderedList.allocation_size = v14;
    if ( v14 )
    {
      v16 = v14;
      v15 = 16LL * v14;
      v17 = -1;
      if ( is_mul_ok(0x10u, v16) )
        v17 = v15;
      listArray = (StrAndBool *)operator new[](v17);
    }
    else
    {
      listArray = 0;
    }
    v19 = v4->orderedStringList.orderedList.listArray;
    if ( !v4->orderedStringList.orderedList.listArray )
    {
LABEL_32:
      v4->orderedStringList.orderedList.listArray = listArray;
      goto LABEL_33;
    }
    if ( (_DWORD)list_size )
    {
      v20 = list_size & 3;
      if ( (unsigned __int64)(list_size - 1) >= 3 )
      {
        v22 = list_size - v20;
        v21 = 0;
        v23 = 3;
        do
        {
          listArray[v23 - 3] = v19[v23 - 3];
          listArray[v23 - 2] = v19[v23 - 2];
          listArray[v23 - 1] = v19[v23 - 1];
          listArray[v23] = v19[v23];
          v21 += 4;
          v23 += 4;
        }
        while ( v22 != v21 );
        if ( !v20 )
          goto LABEL_31;
      }
      else
      {
        v21 = 0;
        if ( (list_size & 3) == 0 )
          goto LABEL_31;
      }
      v24 = v21;
      v25 = -v20;
      do
      {
        listArray[v24] = v19[v24];
        ++v24;
        ++v25;
      }
      while ( v25 );
    }
LABEL_31:
    operator delete[](v19);
    LODWORD(list_size) = v4->orderedStringList.orderedList.list_size;
    goto LABEL_32;
  }
  v9 = list_size - 1;
  v10 = (int)list_size / 2;
  v11 = this->orderedStringList.orderedList.listArray;
  v12 = 0;
  while ( 1 )
  {
    v13 = strcmp(v3, v11[v10].str);
    if ( !v13 )
      break;
    if ( v13 < 0 )
      v9 = v10 - 1;
    else
      v12 = v10 + 1;
    v10 = v12 + (int)(v9 - v12) / 2;
    if ( v9 < (int)v12 )
    {
      v4 = this;
      if ( v12 >= (unsigned int)list_size )
        goto LABEL_12;
      DataStructures::List<StrAndBool>::Insert(
        &this->orderedStringList.orderedList,
        &input,
        v12,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/StringTable.cpp",
        0x4Bu);
      return;
    }
  }
}


// Address: 0xeaaa80 | Name: _ZN6RakNet11StringTable12EncodeStringEPKciPNS_9BitStreamE
void __fastcall RakNet::StringTable::EncodeString(
        RakNet::StringTable *this,
        const char *input,
        int maxCharsToWrite,
        RakNet::BitStream *output)
{
  int v4; // eax
  signed int list_size; // eax
  int v7; // ebx
  unsigned int v8; // ebp
  StrAndBool *listArray; // r13
  signed int v10; // r14d
  int v11; // eax
  RakNet::StringCompressor *v12; // rax
  unsigned __int8 inByteArray; // [rsp+1h] [rbp-35h] BYREF
  int v14; // [rsp+2h] [rbp-34h]

  inByteArray = HIBYTE(v4);
  v14 = maxCharsToWrite;
  list_size = this->orderedStringList.orderedList.list_size;
  if ( list_size )
  {
    v7 = list_size - 1;
    v8 = list_size / 2;
    listArray = this->orderedStringList.orderedList.listArray;
    v10 = 0;
    while ( 1 )
    {
      v11 = strcmp(input, listArray[v8].str);
      if ( !v11 )
        break;
      if ( v11 < 0 )
        v7 = v8 - 1;
      else
        v10 = v8 + 1;
      v8 = v10 + (v7 - v10) / 2;
      if ( v7 < v10 )
        goto LABEL_8;
    }
    RakNet::BitStream::Write1(output);
    inByteArray = v8;
    RakNet::BitStream::WriteBits(output, &inByteArray, 8u, 1);
  }
  else
  {
LABEL_8:
    RakNet::BitStream::Write0(output);
    v12 = RakNet::StringCompressor::Instance();
    RakNet::StringCompressor::EncodeString(v12, input, v14, output, 0);
  }
}


// Address: 0xeaab60 | Name: _ZN6RakNet11StringTable17LogStringNotFoundEPKc
void __fastcall RakNet::StringTable::LogStringNotFound(RakNet::StringTable *this, const char *strName)
{
  ;
}


// Address: 0xeaab70 | Name: _ZN6RakNet11StringTable12DecodeStringEPciPNS_9BitStreamE
bool __fastcall RakNet::StringTable::DecodeString(
        RakNet::StringTable *this,
        char *output,
        int maxCharsToWrite,
        RakNet::BitStream *input)
{
  __int64 v4; // rax
  unsigned __int64 readOffset; // rcx
  RakNet::BitSize_t v7; // eax
  unsigned int v10; // edi
  int v11; // ecx
  RakNet::StringCompressor *v13; // rax
  unsigned __int8 inOutByteArray[33]; // [rsp+1h] [rbp-21h] BYREF

  inOutByteArray[0] = HIBYTE(v4);
  if ( maxCharsToWrite )
  {
    readOffset = input->readOffset;
    v7 = readOffset + 1;
    if ( (unsigned int)(readOffset + 1) <= input->numberOfBitsUsed )
    {
      v10 = 0x80u >> (readOffset & 7);
      v11 = input->data[readOffset >> 3];
      input->readOffset = v7;
      if ( (v11 & v10) == 0 )
      {
        v13 = RakNet::StringCompressor::Instance();
        RakNet::StringCompressor::DecodeString(v13, output, maxCharsToWrite, input, 0);
        return 1;
      }
      if ( RakNet::BitStream::ReadBits(input, inOutByteArray, 8u, 1)
        && this->orderedStringList.orderedList.list_size > inOutByteArray[0] )
      {
        strncpy(output, this->orderedStringList.orderedList.listArray[inOutByteArray[0]].str, maxCharsToWrite);
        output[maxCharsToWrite - 1] = 0;
        return 1;
      }
    }
  }
  return 0;
}


// Address: 0xeaae10 | Name: _GLOBAL__sub_I_StringTable.cpp
void __cdecl GLOBAL__sub_I_StringTable_cpp()
{
  qword_29F8138 = (__int64)boost::system::generic_category();
  qword_29F8140 = (__int64)boost::system::generic_category();
  qword_29F8148 = (__int64)boost::system::system_category();
  qword_29F8150 = 0x400000004LL;
  dword_29F8158 = 4;
  qword_29F815C = 0x600000006LL;
  dword_29F8164 = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29F8168);
  qword_29F8188 = -1;
  word_29F8190 = -1;
}


