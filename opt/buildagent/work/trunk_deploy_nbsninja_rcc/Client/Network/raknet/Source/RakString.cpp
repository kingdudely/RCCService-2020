// Address: 0xe9d560 | Name: _Z12GetPoolMutexv
RakNet::SimpleMutex *__cdecl GetPoolMutex()
{
  if ( !(_BYTE)byte_29F5E60 && __cxa_guard_acquire(&byte_29F5E60) )
  {
    RakNet::SimpleMutex::SimpleMutex(&stru_29F5E38);
    __cxa_atexit((void (*)(void *))RakNet::SimpleMutex::~SimpleMutex, &stru_29F5E38, &dso_handle);
    __cxa_guard_release(&byte_29F5E60);
  }
  return &stru_29F5E38;
}


// Address: 0xe9d5d0 | Name: _ZN6RakNet9RakString13RakStringCompERKS0_S2_
int __fastcall RakNet::RakString::RakStringComp(const RakNet::RakString *key, const RakNet::RakString *data)
{
  return strcmp(key->sharedString->c_str, data->sharedString->c_str);
}


// Address: 0xe9d5f0 | Name: _ZNK6RakNet9RakString6StrCmpERKS0_
int __fastcall RakNet::RakString::StrCmp(const RakNet::RakString *this, const RakNet::RakString *rhs)
{
  return strcmp(this->sharedString->c_str, rhs->sharedString->c_str);
}


// Address: 0xe9d610 | Name: _ZN6RakNet9RakStringC2Ev
void __fastcall RakNet::RakString::RakString(RakNet::RakString *this)
{
  this->sharedString = &RakNet::RakString::emptyString;
}


// Address: 0xe9d620 | Name: _ZN6RakNet9RakStringC2EPNS0_12SharedStringE
void __fastcall RakNet::RakString::RakString(RakNet::RakString *this, RakNet::RakString::SharedString *_sharedString)
{
  this->sharedString = _sharedString;
}


// Address: 0xe9d630 | Name: _ZN6RakNet9RakStringC2Ec
void __fastcall RakNet::RakString::RakString(RakNet::RakString *this, char input)
{
  size_t v2; // rbx
  char s[26]; // [rsp+Eh] [rbp-1Ah] BYREF

  s[0] = input;
  s[1] = 0;
  if ( input )
  {
    v2 = strlen(s) + 1;
    RakNet::RakString::Allocate(this, v2);
    memcpy(this->sharedString->c_str, s, v2);
  }
  else
  {
    this->sharedString = &RakNet::RakString::emptyString;
  }
}


// Address: 0xe9d6a0 | Name: _ZN6RakNet9RakString6AssignEPKc
void __fastcall RakNet::RakString::Assign(RakNet::RakString *this, const char *str)
{
  size_t v2; // r15

  if ( str && *str )
  {
    v2 = strlen(str) + 1;
    RakNet::RakString::Allocate(this, v2);
    memcpy(this->sharedString->c_str, str, v2);
  }
  else
  {
    this->sharedString = &RakNet::RakString::emptyString;
  }
}


// Address: 0xe9d700 | Name: _ZN6RakNet9RakStringC2Eh
void __fastcall RakNet::RakString::RakString(RakNet::RakString *this, unsigned __int8 input)
{
  size_t v2; // rbx
  char s[26]; // [rsp+Eh] [rbp-1Ah] BYREF

  s[0] = input;
  s[1] = 0;
  if ( input )
  {
    v2 = strlen(s) + 1;
    RakNet::RakString::Allocate(this, v2);
    memcpy(this->sharedString->c_str, s, v2);
  }
  else
  {
    this->sharedString = &RakNet::RakString::emptyString;
  }
}


// Address: 0xe9d770 | Name: _ZN6RakNet9RakStringC2EPKhz
void RakNet::RakString::RakString(RakNet::RakString *this, const unsigned __int8 *format, ...)
{
  va_list va; // [rsp+0h] [rbp-D8h] BYREF

  va_start(va, format);
  RakNet::RakString::Assign(this, (const char *)format, va);
}


// Address: 0xe9d800 | Name: _ZN6RakNet9RakString6AssignEPKcP13__va_list_tag
void __fastcall RakNet::RakString::Assign(RakNet::RakString *this, const char *str, __va_list_tag *ap)
{
  _BYTE *v4; // rax
  size_t v5; // rbx
  _BYTE *v6; // r13
  size_t v7; // rbx
  size_t v8; // rbp
  size_t v9; // rbx
  __int64 v10; // rdx
  char s[512]; // [rsp+10h] [rbp-238h] BYREF
  unsigned __int64 v12; // [rsp+210h] [rbp-38h]

  v12 = __readfsqword(0x28u);
  if ( (unsigned int)__vsnprintf_chk(s, 512, 1, 512, str, ap) != -1 && strlen(str) <= 0x1FE )
    goto LABEL_10;
  v4 = rakRealloc_Ex(
         0,
         0x1FA0u,
         "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
         0x47Du);
  if ( !v4 )
  {
    notifyOutOfMemory("/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp", 1152);
LABEL_10:
    if ( s[0] )
    {
      v8 = strlen(s) + 1;
      RakNet::RakString::Allocate(this, v8);
      memcpy(this->sharedString->c_str, s, v8);
    }
    else
    {
      this->sharedString = &RakNet::RakString::emptyString;
    }
    return;
  }
  v5 = 8096;
  while ( 1 )
  {
    v6 = v4;
    if ( (unsigned int)__vsnprintf_chk(v4, v5, 1, -1, str, ap) != -1 )
      break;
    v5 *= 2LL;
    v4 = rakRealloc_Ex(
           v6,
           v5,
           "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
           0x47Du);
    if ( !v4 )
    {
      notifyOutOfMemory(
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
        1152);
      if ( *v6 )
      {
        v7 = strlen(v6) + 1;
        RakNet::RakString::Allocate(this, v7);
        memcpy(this->sharedString->c_str, v6, v7);
      }
      else
      {
        this->sharedString = &RakNet::RakString::emptyString;
      }
      v10 = 1156;
      goto LABEL_19;
    }
  }
  if ( *v6 )
  {
    v9 = strlen(v6) + 1;
    RakNet::RakString::Allocate(this, v9);
    memcpy(this->sharedString->c_str, v6, v9);
  }
  else
  {
    this->sharedString = &RakNet::RakString::emptyString;
  }
  v10 = 1168;
LABEL_19:
  rakFree_Ex(v6, "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp", v10);
}


// Address: 0xe9da60 | Name: _ZN6RakNet9RakStringC2EPKcz
void RakNet::RakString::RakString(RakNet::RakString *this, const char *format, ...)
{
  va_list va; // [rsp+0h] [rbp-D8h] BYREF

  va_start(va, format);
  RakNet::RakString::Assign(this, format, va);
}


// Address: 0xe9daf0 | Name: _ZN6RakNet9RakStringC2ERKS0_
void __fastcall RakNet::RakString::RakString(RakNet::RakString *this, const RakNet::RakString *rhs)
{
  RakNet::RakString::SharedString *sharedString; // rax
  unsigned int refCount; // ecx

  if ( rhs->sharedString == &RakNet::RakString::emptyString )
  {
    this->sharedString = &RakNet::RakString::emptyString;
  }
  else
  {
    RakNet::SimpleMutex::Lock(rhs->sharedString->refCountMutex);
    sharedString = rhs->sharedString;
    refCount = rhs->sharedString->refCount;
    if ( refCount )
    {
      sharedString->refCount = refCount + 1;
      this->sharedString = sharedString;
    }
    else
    {
      this->sharedString = &RakNet::RakString::emptyString;
    }
    RakNet::SimpleMutex::Unlock(rhs->sharedString->refCountMutex);
  }
}


// Address: 0xe9db50 | Name: _ZN6RakNet9RakStringD2Ev
void __fastcall RakNet::RakString::~RakString(RakNet::RakString *this)
{
  RakNet::RakString::Free(this);
}


// Address: 0xe9db60 | Name: _ZN6RakNet9RakString4FreeEv
void __fastcall RakNet::RakString::Free(RakNet::RakString *this)
{
  RakNet::RakString::SharedString *sharedString; // rax
  bool v3; // zf
  bool v4; // bl
  __int64 list_size; // r12
  signed int v6; // eax
  __int64 v7; // rax
  unsigned __int64 v8; // kr00_8
  size_t v9; // rdi
  RakNet::RakString::SharedString **listArray; // rbx
  RakNet::RakString::SharedString **v11; // rdi
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int128 v28; // xmm1

  if ( this->sharedString != &RakNet::RakString::emptyString )
  {
    RakNet::SimpleMutex::Lock(this->sharedString->refCountMutex);
    sharedString = this->sharedString;
    v3 = this->sharedString->refCount == 1;
    --sharedString->refCount;
    v4 = !v3;
    RakNet::SimpleMutex::Unlock(sharedString->refCountMutex);
    if ( v4 )
    {
LABEL_39:
      this->sharedString = &RakNet::RakString::emptyString;
      return;
    }
    if ( this->sharedString->bytesUsed >= 0x65 )
      rakFree_Ex(
        this->sharedString->bigString,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
        0x4EBu);
    RakNet::RakString::LockMutex();
    list_size = RakNet::RakString::freeList.list_size;
    if ( RakNet::RakString::freeList.list_size != RakNet::RakString::freeList.allocation_size )
    {
      listArray = RakNet::RakString::freeList.listArray;
LABEL_38:
      listArray[(unsigned int)list_size] = this->sharedString;
      RakNet::RakString::freeList.list_size = list_size + 1;
      RakNet::RakString::UnlockMutex();
      this->sharedString = &RakNet::RakString::emptyString;
      goto LABEL_39;
    }
    v6 = 16;
    if ( RakNet::RakString::freeList.list_size )
      v6 = 2 * RakNet::RakString::freeList.list_size;
    RakNet::RakString::freeList.allocation_size = v6;
    if ( v6 )
    {
      v8 = v6;
      v7 = 8LL * v6;
      v9 = -1;
      if ( is_mul_ok(8u, v8) )
        v9 = v7;
      listArray = (RakNet::RakString::SharedString **)operator new[](v9);
    }
    else
    {
      listArray = 0;
    }
    v11 = RakNet::RakString::freeList.listArray;
    if ( !RakNet::RakString::freeList.listArray )
    {
LABEL_37:
      RakNet::RakString::freeList.listArray = listArray;
      goto LABEL_38;
    }
    if ( !(_DWORD)list_size )
      goto LABEL_36;
    if ( (unsigned int)list_size <= 3
      || listArray < &RakNet::RakString::freeList.listArray[list_size]
      && RakNet::RakString::freeList.listArray < &listArray[list_size] )
    {
      v12 = 0;
LABEL_20:
      v13 = list_size + ~v12;
      if ( (((_BYTE)list_size - (_BYTE)v12) & 7) != 0 )
      {
        v14 = -(__int64)(((_BYTE)list_size - (_BYTE)v12) & 7);
        do
        {
          listArray[v12] = v11[v12];
          ++v12;
          ++v14;
        }
        while ( v14 );
      }
      if ( v13 >= 7 )
      {
        v15 = list_size - v12;
        v16 = (__int64)&listArray[v12 + 7];
        v17 = (__int64)&v11[v12 + 7];
        v18 = 0;
        do
        {
          *(_QWORD *)(v16 + 8 * v18 - 56) = *(_QWORD *)(v17 + 8 * v18 - 56);
          *(_QWORD *)(v16 + 8 * v18 - 48) = *(_QWORD *)(v17 + 8 * v18 - 48);
          *(_QWORD *)(v16 + 8 * v18 - 40) = *(_QWORD *)(v17 + 8 * v18 - 40);
          *(_QWORD *)(v16 + 8 * v18 - 32) = *(_QWORD *)(v17 + 8 * v18 - 32);
          *(_QWORD *)(v16 + 8 * v18 - 24) = *(_QWORD *)(v17 + 8 * v18 - 24);
          *(_QWORD *)(v16 + 8 * v18 - 16) = *(_QWORD *)(v17 + 8 * v18 - 16);
          *(_QWORD *)(v16 + 8 * v18 - 8) = *(_QWORD *)(v17 + 8 * v18 - 8);
          *(_QWORD *)(v16 + 8 * v18) = *(_QWORD *)(v17 + 8 * v18);
          v18 += 8;
        }
        while ( v15 != v18 );
      }
      goto LABEL_36;
    }
    v12 = (unsigned int)list_size & 0xFFFFFFFC;
    v19 = ((unsigned __int8)((unsigned __int64)(v12 - 4) >> 2) + 1) & 3;
    if ( (unsigned __int64)(v12 - 4) >= 0xC )
    {
      v21 = v19 - (((unsigned __int64)(v12 - 4) >> 2) + 1);
      v20 = 0;
      do
      {
        v22 = *(_OWORD *)&v11[v20 + 2];
        *(_OWORD *)&listArray[v20] = *(_OWORD *)&v11[v20];
        *(_OWORD *)&listArray[v20 + 2] = v22;
        v23 = *(_OWORD *)&v11[v20 + 6];
        *(_OWORD *)&listArray[v20 + 4] = *(_OWORD *)&v11[v20 + 4];
        *(_OWORD *)&listArray[v20 + 6] = v23;
        v24 = *(_OWORD *)&v11[v20 + 10];
        *(_OWORD *)&listArray[v20 + 8] = *(_OWORD *)&v11[v20 + 8];
        *(_OWORD *)&listArray[v20 + 10] = v24;
        v25 = *(_OWORD *)&v11[v20 + 14];
        *(_OWORD *)&listArray[v20 + 12] = *(_OWORD *)&v11[v20 + 12];
        *(_OWORD *)&listArray[v20 + 14] = v25;
        v20 += 16;
        v21 += 4;
      }
      while ( v21 );
      if ( (((unsigned __int8)((unsigned __int64)(v12 - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_35:
        if ( v12 != list_size )
          goto LABEL_20;
LABEL_36:
        operator delete[](v11);
        LODWORD(list_size) = RakNet::RakString::freeList.list_size;
        goto LABEL_37;
      }
    }
    else
    {
      v20 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v12 - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_35;
    }
    v26 = 8 * v20 + 16;
    v27 = -v19;
    do
    {
      v28 = *(_OWORD *)((char *)v11 + v26);
      *(_OWORD *)((char *)listArray + v26 - 16) = *(_OWORD *)((char *)v11 + v26 - 16);
      *(_OWORD *)((char *)listArray + v26) = v28;
      v26 += 32;
      ++v27;
    }
    while ( v27 );
    goto LABEL_35;
  }
}


// Address: 0xe9de30 | Name: _ZN6RakNet9RakStringaSERKS0_
RakNet::RakString *__fastcall RakNet::RakString::operator=(RakNet::RakString *this, const RakNet::RakString *rhs)
{
  RakNet::RakString::SharedString *sharedString; // rax
  unsigned int refCount; // ecx

  RakNet::RakString::Free(this);
  if ( rhs->sharedString != &RakNet::RakString::emptyString )
  {
    RakNet::SimpleMutex::Lock(rhs->sharedString->refCountMutex);
    sharedString = rhs->sharedString;
    refCount = rhs->sharedString->refCount;
    if ( refCount )
    {
      this->sharedString = sharedString;
      sharedString->refCount = refCount + 1;
    }
    else
    {
      this->sharedString = &RakNet::RakString::emptyString;
    }
    RakNet::SimpleMutex::Unlock(rhs->sharedString->refCountMutex);
  }
  return this;
}


// Address: 0xe9de90 | Name: _ZN6RakNet9RakStringaSEPKc
RakNet::RakString *__fastcall RakNet::RakString::operator=(RakNet::RakString *this, const char *str)
{
  size_t v2; // r15

  RakNet::RakString::Free(this);
  if ( str && *str )
  {
    v2 = strlen(str) + 1;
    RakNet::RakString::Allocate(this, v2);
    memcpy(this->sharedString->c_str, str, v2);
  }
  else
  {
    this->sharedString = &RakNet::RakString::emptyString;
  }
  return this;
}


// Address: 0xe9def0 | Name: _ZN6RakNet9RakStringaSEPc
RakNet::RakString *__fastcall RakNet::RakString::operator=(RakNet::RakString *this, char *str)
{
  size_t v2; // r15

  RakNet::RakString::Free(this);
  if ( str && *str )
  {
    v2 = strlen(str) + 1;
    RakNet::RakString::Allocate(this, v2);
    memcpy(this->sharedString->c_str, str, v2);
  }
  else
  {
    this->sharedString = &RakNet::RakString::emptyString;
  }
  return this;
}


// Address: 0xe9df50 | Name: _ZN6RakNet9RakStringaSEPKh
RakNet::RakString *__fastcall RakNet::RakString::operator=(RakNet::RakString *this, const unsigned __int8 *str)
{
  size_t v2; // r15

  RakNet::RakString::Free(this);
  if ( str && *str )
  {
    v2 = strlen((const char *)str) + 1;
    RakNet::RakString::Allocate(this, v2);
    memcpy(this->sharedString->c_str, str, v2);
  }
  else
  {
    this->sharedString = &RakNet::RakString::emptyString;
  }
  return this;
}


// Address: 0xe9dfb0 | Name: _ZN6RakNet9RakStringaSEPh
RakNet::RakString *__fastcall RakNet::RakString::operator=(RakNet::RakString *this, unsigned __int8 *str)
{
  size_t v2; // r15

  RakNet::RakString::Free(this);
  if ( str && *str )
  {
    v2 = strlen((const char *)str) + 1;
    RakNet::RakString::Allocate(this, v2);
    memcpy(this->sharedString->c_str, str, v2);
  }
  else
  {
    this->sharedString = &RakNet::RakString::emptyString;
  }
  return this;
}


// Address: 0xe9e010 | Name: _ZN6RakNet9RakStringaSEc
RakNet::RakString *__fastcall RakNet::RakString::operator=(RakNet::RakString *this, const char c)
{
  size_t v2; // rbp
  char s[26]; // [rsp+Eh] [rbp-1Ah] BYREF

  s[0] = c;
  s[1] = 0;
  RakNet::RakString::Free(this);
  if ( c )
  {
    v2 = strlen(s) + 1;
    RakNet::RakString::Allocate(this, v2);
    memcpy(this->sharedString->c_str, s, v2);
  }
  else
  {
    this->sharedString = &RakNet::RakString::emptyString;
  }
  return this;
}


// Address: 0xe9e080 | Name: _ZN6RakNet9RakString7ReallocEPNS0_12SharedStringEm
void __fastcall RakNet::RakString::Realloc(
        RakNet::RakString *this,
        RakNet::RakString::SharedString *sharedString,
        size_t bytes)
{
  size_t bytesUsed; // rax
  size_t v4; // r14
  char *v5; // rax
  char *bigString; // rax

  bytesUsed = sharedString->bytesUsed;
  if ( bytesUsed < bytes )
  {
    v4 = 2 * bytes;
    if ( bytes < 0x65 )
      v4 = 100;
    if ( v4 < 0x65 || bytesUsed > 0x64 )
    {
      if ( bytesUsed < 0x65 )
      {
LABEL_10:
        sharedString->bytesUsed = v4;
        return;
      }
      bigString = (char *)rakRealloc_Ex(
                            sharedString->bigString,
                            v4,
                            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
                            0x9Fu);
      sharedString->bigString = bigString;
    }
    else
    {
      v5 = (char *)rakMalloc_Ex(
                     v4,
                     "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
                     0x99u);
      sharedString->bigString = v5;
      strcpy(v5, sharedString->smallString);
      bigString = sharedString->bigString;
    }
    sharedString->c_str = bigString;
    goto LABEL_10;
  }
}


// Address: 0xe9e120 | Name: _ZN6RakNet9RakStringpLERKS0_
RakNet::RakString *__fastcall RakNet::RakString::operator+=(RakNet::RakString *this, const RakNet::RakString *rhs)
{
  char *c_str; // r15
  size_t v3; // r13
  RakNet::RakString::SharedString *sharedString; // rbp
  char *v5; // rbx
  unsigned __int64 v6; // rcx
  unsigned __int64 bytesUsed; // rax
  size_t v8; // r15
  char *v9; // rax
  char *bigString; // rax
  RakNet::RakString::SharedString *v11; // rax
  unsigned int refCount; // ecx

  if ( rhs->sharedString != &RakNet::RakString::emptyString )
  {
    if ( this->sharedString != &RakNet::RakString::emptyString )
    {
      RakNet::RakString::Clone(this);
      c_str = rhs->sharedString->c_str;
      v3 = strlen(c_str);
      sharedString = this->sharedString;
      v5 = this->sharedString->c_str;
      v6 = v3 + 2 * strlen(v5) + 1;
      bytesUsed = sharedString->bytesUsed;
      if ( bytesUsed >= v6 )
      {
LABEL_16:
        __strcat_chk(v5, c_str, -1);
        return this;
      }
      v8 = 2 * v6;
      if ( v6 < 0x65 )
        v8 = 100;
      if ( bytesUsed > 0x64 || v8 < 0x65 )
      {
        if ( bytesUsed < 0x65 )
        {
LABEL_15:
          sharedString->bytesUsed = v8;
          v5 = this->sharedString->c_str;
          c_str = rhs->sharedString->c_str;
          goto LABEL_16;
        }
        bigString = (char *)rakRealloc_Ex(
                              sharedString->bigString,
                              v8,
                              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
                              0x9Fu);
        sharedString->bigString = bigString;
      }
      else
      {
        v9 = (char *)rakMalloc_Ex(
                       v8,
                       "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
                       0x99u);
        sharedString->bigString = v9;
        strcpy(v9, sharedString->smallString);
        bigString = sharedString->bigString;
      }
      sharedString->c_str = bigString;
      goto LABEL_15;
    }
    RakNet::RakString::Free(this);
    if ( rhs->sharedString != &RakNet::RakString::emptyString )
    {
      RakNet::SimpleMutex::Lock(rhs->sharedString->refCountMutex);
      v11 = rhs->sharedString;
      refCount = rhs->sharedString->refCount;
      if ( refCount )
      {
        this->sharedString = v11;
        v11->refCount = refCount + 1;
      }
      else
      {
        this->sharedString = &RakNet::RakString::emptyString;
      }
      RakNet::SimpleMutex::Unlock(rhs->sharedString->refCountMutex);
    }
  }
  return this;
}


// Address: 0xe9e280 | Name: _ZNK6RakNet9RakString7IsEmptyEv
bool __fastcall RakNet::RakString::IsEmpty(const RakNet::RakString *this)
{
  return this->sharedString == &RakNet::RakString::emptyString;
}


// Address: 0xe9e290 | Name: _ZN6RakNet9RakString5CloneEv
void __fastcall RakNet::RakString::Clone(RakNet::RakString *this)
{
  RakNet::RakString::SharedString *sharedString; // rax
  unsigned int refCount; // ecx
  char *c_str; // r14
  size_t v4; // r15

  if ( this->sharedString != &RakNet::RakString::emptyString )
  {
    RakNet::SimpleMutex::Lock(this->sharedString->refCountMutex);
    sharedString = this->sharedString;
    refCount = this->sharedString->refCount;
    if ( refCount == 1 )
    {
      RakNet::SimpleMutex::Unlock(sharedString->refCountMutex);
    }
    else
    {
      sharedString->refCount = refCount - 1;
      RakNet::SimpleMutex::Unlock(sharedString->refCountMutex);
      c_str = this->sharedString->c_str;
      if ( c_str && *c_str )
      {
        v4 = strlen(this->sharedString->c_str) + 1;
        RakNet::RakString::Allocate(this, v4);
        memcpy(this->sharedString->c_str, c_str, v4);
      }
      else
      {
        this->sharedString = &RakNet::RakString::emptyString;
      }
    }
  }
}


// Address: 0xe9e330 | Name: _ZNK6RakNet9RakString9GetLengthEv
size_t __fastcall RakNet::RakString::GetLength(const RakNet::RakString *this)
{
  return strlen(this->sharedString->c_str);
}


// Address: 0xe9e340 | Name: _ZN6RakNet9RakStringpLEPKc
RakNet::RakString *__fastcall RakNet::RakString::operator+=(RakNet::RakString *this, const char *str)
{
  size_t v2; // r12
  RakNet::RakString::SharedString *sharedString; // r13
  char *c_str; // r15
  size_t v5; // rcx
  unsigned __int64 bytesUsed; // rax
  size_t v7; // r15
  char *v8; // rax
  char *bigString; // rax
  size_t v10; // r15

  if ( str && *str )
  {
    if ( this->sharedString != &RakNet::RakString::emptyString )
    {
      RakNet::RakString::Clone(this);
      v2 = strlen(str);
      sharedString = this->sharedString;
      c_str = this->sharedString->c_str;
      v5 = v2 + strlen(c_str) + 1;
      bytesUsed = sharedString->bytesUsed;
      if ( bytesUsed >= v5 )
      {
LABEL_15:
        __strcat_chk(c_str, str, -1);
        return this;
      }
      v7 = 2 * v5;
      if ( v5 < 0x65 )
        v7 = 100;
      if ( bytesUsed > 0x64 || v7 < 0x65 )
      {
        if ( bytesUsed < 0x65 )
        {
LABEL_14:
          sharedString->bytesUsed = v7;
          c_str = this->sharedString->c_str;
          goto LABEL_15;
        }
        bigString = (char *)rakRealloc_Ex(
                              sharedString->bigString,
                              v7,
                              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
                              0x9Fu);
        sharedString->bigString = bigString;
      }
      else
      {
        v8 = (char *)rakMalloc_Ex(
                       v7,
                       "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
                       0x99u);
        sharedString->bigString = v8;
        strcpy(v8, sharedString->smallString);
        bigString = sharedString->bigString;
      }
      sharedString->c_str = bigString;
      goto LABEL_14;
    }
    v10 = strlen(str) + 1;
    RakNet::RakString::Allocate(this, v10);
    memcpy(this->sharedString->c_str, str, v10);
  }
  return this;
}


// Address: 0xe9e480 | Name: _ZN6RakNet9RakStringpLEPc
RakNet::RakString *__fastcall RakNet::RakString::operator+=(RakNet::RakString *this, char *str)
{
  return RakNet::RakString::operator+=(this, str);
}


// Address: 0xe9e490 | Name: _ZN6RakNet9RakStringpLEPKh
RakNet::RakString *__fastcall RakNet::RakString::operator+=(RakNet::RakString *this, const unsigned __int8 *str)
{
  return RakNet::RakString::operator+=(this, (const char *)str);
}


// Address: 0xe9e4a0 | Name: _ZN6RakNet9RakStringpLEPh
RakNet::RakString *__fastcall RakNet::RakString::operator+=(RakNet::RakString *this, unsigned __int8 *str)
{
  return RakNet::RakString::operator+=(this, (const char *)str);
}


// Address: 0xe9e4b0 | Name: _ZN6RakNet9RakStringpLEc
RakNet::RakString *__fastcall RakNet::RakString::operator+=(RakNet::RakString *this, const char c)
{
  char str[2]; // [rsp+0h] [rbp-2h] BYREF

  str[0] = c;
  str[1] = 0;
  return RakNet::RakString::operator+=(this, str);
}


// Address: 0xe9e4d0 | Name: _ZNK6RakNet9RakStringixEj
unsigned __int8 __fastcall RakNet::RakString::operator[](const RakNet::RakString *this, const unsigned int position)
{
  return this->sharedString->c_str[position];
}


// Address: 0xe9e4e0 | Name: _ZNK6RakNet9RakStringeqERKS0_
bool __fastcall RakNet::RakString::operator==(const RakNet::RakString *this, const RakNet::RakString *rhs)
{
  return strcmp(this->sharedString->c_str, rhs->sharedString->c_str) == 0;
}


// Address: 0xe9e500 | Name: _ZNK6RakNet9RakStringeqEPKc
bool __fastcall RakNet::RakString::operator==(const RakNet::RakString *this, const char *str)
{
  return strcmp(this->sharedString->c_str, str) == 0;
}


// Address: 0xe9e520 | Name: _ZNK6RakNet9RakStringeqEPc
bool __fastcall RakNet::RakString::operator==(const RakNet::RakString *this, char *str)
{
  return strcmp(this->sharedString->c_str, str) == 0;
}


// Address: 0xe9e540 | Name: _ZNK6RakNet9RakStringltERKS0_
bool __fastcall RakNet::RakString::operator<(const RakNet::RakString *this, const RakNet::RakString *right)
{
  return (unsigned int)strcmp(this->sharedString->c_str, right->sharedString->c_str) >> 31;
}


// Address: 0xe9e560 | Name: _ZNK6RakNet9RakStringleERKS0_
bool __fastcall RakNet::RakString::operator<=(const RakNet::RakString *this, const RakNet::RakString *right)
{
  return strcmp(this->sharedString->c_str, right->sharedString->c_str) <= 0;
}


// Address: 0xe9e580 | Name: _ZNK6RakNet9RakStringgtERKS0_
bool __fastcall RakNet::RakString::operator>(const RakNet::RakString *this, const RakNet::RakString *right)
{
  return strcmp(this->sharedString->c_str, right->sharedString->c_str) > 0;
}


// Address: 0xe9e5a0 | Name: _ZNK6RakNet9RakStringgeERKS0_
bool __fastcall RakNet::RakString::operator>=(const RakNet::RakString *this, const RakNet::RakString *right)
{
  return strcmp(this->sharedString->c_str, right->sharedString->c_str) >= 0;
}


// Address: 0xe9e5c0 | Name: _ZNK6RakNet9RakStringneERKS0_
bool __fastcall RakNet::RakString::operator!=(const RakNet::RakString *this, const RakNet::RakString *rhs)
{
  return strcmp(this->sharedString->c_str, rhs->sharedString->c_str) != 0;
}


// Address: 0xe9e5e0 | Name: _ZNK6RakNet9RakStringneEPKc
bool __fastcall RakNet::RakString::operator!=(const RakNet::RakString *this, const char *str)
{
  return strcmp(this->sharedString->c_str, str) != 0;
}


// Address: 0xe9e600 | Name: _ZNK6RakNet9RakStringneEPc
bool __fastcall RakNet::RakString::operator!=(const RakNet::RakString *this, char *str)
{
  return strcmp(this->sharedString->c_str, str) != 0;
}


// Address: 0xe9e620 | Name: _ZplRKN6RakNet9RakStringES2_
RakNet::RakString __fastcall operator+(
        RakNet::RakString::SharedString **a1,
        const RakNet::RakString *lhs,
        const RakNet::RakString *rhs)
{
  const RakNet::RakString *v4; // r15
  RakNet::RakString::SharedString *sharedString; // rax
  RakNet::RakString::SharedString *v7; // rbp
  size_t v8; // rbx
  size_t v9; // rax
  bool v10; // cf
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 list_size; // rbx
  RakNet::RakString::SharedString *v14; // rbp
  RakNet::RakString::SharedString *v15; // rax
  unsigned int refCount; // ecx
  RakNet::RakString::SharedString *v17; // rax
  unsigned int i; // r15d
  RakNet::RakString::SharedString *v19; // r13
  RakNet::SimpleMutex *v20; // rbx
  signed int v21; // eax
  RakNet::RakString::SharedString **v22; // rbp
  RakNet::RakString::SharedString **listArray; // r12
  RakNet::RakString::SharedString **v24; // rdi
  __int64 v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rsi
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int64 v39; // rsi
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int128 v43; // xmm1
  char *smallString; // rdi
  RakNet::RakString::SharedString *v45; // rax
  size_t v49; // [rsp+20h] [rbp-38h]

  v4 = lhs;
  sharedString = lhs->sharedString;
  v7 = rhs->sharedString;
  if ( lhs->sharedString == &RakNet::RakString::emptyString )
  {
    if ( v7 == &RakNet::RakString::emptyString )
    {
      *a1 = &RakNet::RakString::emptyString;
      return (RakNet::RakString)a1;
    }
    RakNet::SimpleMutex::Lock(v7->refCountMutex);
    v15 = rhs->sharedString;
    refCount = rhs->sharedString->refCount;
    if ( refCount )
    {
      v15->refCount = refCount + 1;
      RakNet::SimpleMutex::Unlock(v15->refCountMutex);
      v17 = rhs->sharedString;
LABEL_52:
      *a1 = v17;
      return (RakNet::RakString)a1;
    }
    RakNet::SimpleMutex::Unlock(v15->refCountMutex);
    sharedString = lhs->sharedString;
LABEL_51:
    RakNet::SimpleMutex::Lock(sharedString->refCountMutex);
    v45 = lhs->sharedString;
    ++v45->refCount;
    RakNet::SimpleMutex::Unlock(v45->refCountMutex);
    v17 = lhs->sharedString;
    goto LABEL_52;
  }
  if ( v7 == &RakNet::RakString::emptyString )
    goto LABEL_51;
  v8 = strlen(sharedString->c_str);
  v9 = strlen(v7->c_str);
  v10 = v8 + v9 + 1 < 0x65;
  v11 = 2 * (v8 + v9) + 2;
  v12 = 100;
  if ( !v10 )
    v12 = v11;
  v49 = v12;
  RakNet::RakString::LockMutex();
  if ( RakNet::RakString::freeList.list_size )
  {
    list_size = RakNet::RakString::freeList.list_size - 1;
    v14 = RakNet::RakString::freeList.listArray[list_size];
    goto LABEL_44;
  }
  for ( i = 0; i < 0x80; ++i )
  {
    v19 = (RakNet::RakString::SharedString *)rakMalloc_Ex(
                                               0x90u,
                                               "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Sour"
                                               "ce/RakString.cpp",
                                               0x139u);
    v20 = (RakNet::SimpleMutex *)operator new(0x28u);
    RakNet::SimpleMutex::SimpleMutex(v20);
    v19->refCountMutex = v20;
    list_size = RakNet::RakString::freeList.list_size;
    if ( RakNet::RakString::freeList.list_size != RakNet::RakString::freeList.allocation_size )
    {
      listArray = RakNet::RakString::freeList.listArray;
      goto LABEL_42;
    }
    v21 = 2 * RakNet::RakString::freeList.list_size;
    if ( !RakNet::RakString::freeList.list_size )
      v21 = 16;
    RakNet::RakString::freeList.allocation_size = v21;
    if ( v21 )
    {
      v22 = (RakNet::RakString::SharedString **)operator new[](saturated_mul(8u, v21));
      listArray = v22;
    }
    else
    {
      v22 = 0;
      listArray = 0;
    }
    v24 = RakNet::RakString::freeList.listArray;
    if ( RakNet::RakString::freeList.listArray )
    {
      if ( !(_DWORD)list_size )
        goto LABEL_40;
      if ( (unsigned int)list_size <= 3
        || v22 < &RakNet::RakString::freeList.listArray[list_size]
        && RakNet::RakString::freeList.listArray < &listArray[list_size] )
      {
        v25 = 0;
LABEL_24:
        v26 = list_size + ~v25;
        if ( (((_BYTE)list_size - (_BYTE)v25) & 7) != 0 )
        {
          v27 = -(__int64)(((_BYTE)list_size - (_BYTE)v25) & 7);
          do
          {
            listArray[v25] = v24[v25];
            ++v25;
            ++v27;
          }
          while ( v27 );
        }
        if ( v26 >= 7 )
        {
          v28 = list_size - v25;
          v29 = (__int64)&listArray[v25 + 7];
          v30 = (__int64)&v24[v25 + 7];
          v31 = 0;
          do
          {
            *(_QWORD *)(v29 + 8 * v31 - 56) = *(_QWORD *)(v30 + 8 * v31 - 56);
            *(_QWORD *)(v29 + 8 * v31 - 48) = *(_QWORD *)(v30 + 8 * v31 - 48);
            *(_QWORD *)(v29 + 8 * v31 - 40) = *(_QWORD *)(v30 + 8 * v31 - 40);
            *(_QWORD *)(v29 + 8 * v31 - 32) = *(_QWORD *)(v30 + 8 * v31 - 32);
            *(_QWORD *)(v29 + 8 * v31 - 24) = *(_QWORD *)(v30 + 8 * v31 - 24);
            *(_QWORD *)(v29 + 8 * v31 - 16) = *(_QWORD *)(v30 + 8 * v31 - 16);
            *(_QWORD *)(v29 + 8 * v31 - 8) = *(_QWORD *)(v30 + 8 * v31 - 8);
            *(_QWORD *)(v29 + 8 * v31) = *(_QWORD *)(v30 + 8 * v31);
            v31 += 8;
          }
          while ( v28 != v31 );
        }
        goto LABEL_40;
      }
      v25 = (unsigned int)list_size & 0xFFFFFFFC;
      v32 = ((unsigned __int8)((unsigned __int64)(v25 - 4) >> 2) + 1) & 3;
      if ( (unsigned __int64)(v25 - 4) >= 0xC )
      {
        v34 = v32 - (((unsigned __int64)(v25 - 4) >> 2) + 1);
        v33 = 0;
        do
        {
          v35 = *(_OWORD *)&v24[v33 + 2];
          *(_OWORD *)&listArray[v33] = *(_OWORD *)&v24[v33];
          *(_OWORD *)&listArray[v33 + 2] = v35;
          v36 = *(_OWORD *)&v24[v33 + 6];
          *(_OWORD *)&listArray[v33 + 4] = *(_OWORD *)&v24[v33 + 4];
          *(_OWORD *)&listArray[v33 + 6] = v36;
          v37 = *(_OWORD *)&v24[v33 + 10];
          *(_OWORD *)&listArray[v33 + 8] = *(_OWORD *)&v24[v33 + 8];
          *(_OWORD *)&listArray[v33 + 10] = v37;
          v38 = *(_OWORD *)&v24[v33 + 14];
          *(_OWORD *)&listArray[v33 + 12] = *(_OWORD *)&v24[v33 + 12];
          *(_OWORD *)&listArray[v33 + 14] = v38;
          v33 += 16;
          v34 += 4;
        }
        while ( v34 );
        if ( (((unsigned __int8)((unsigned __int64)(v25 - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_39:
          if ( v25 != list_size )
            goto LABEL_24;
LABEL_40:
          operator delete[](v24);
          LODWORD(list_size) = RakNet::RakString::freeList.list_size;
          goto LABEL_41;
        }
      }
      else
      {
        v33 = 0;
        if ( (((unsigned __int8)((unsigned __int64)(v25 - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_39;
      }
      v39 = (__int64)&listArray[v33 + 2];
      v40 = (__int64)&v24[v33 + 2];
      v41 = 32 * v32;
      v42 = 0;
      do
      {
        v43 = *(_OWORD *)(v40 + v42);
        *(_OWORD *)(v39 + v42 - 16) = *(_OWORD *)(v40 + v42 - 16);
        *(_OWORD *)(v39 + v42) = v43;
        v42 += 32;
      }
      while ( v41 != v42 );
      goto LABEL_39;
    }
LABEL_41:
    RakNet::RakString::freeList.listArray = v22;
LABEL_42:
    listArray[(unsigned int)list_size] = v19;
    RakNet::RakString::freeList.list_size = list_size + 1;
  }
  v14 = RakNet::RakString::freeList.listArray[(unsigned int)list_size];
  v4 = lhs;
  if ( (_DWORD)list_size != -1 )
LABEL_44:
    RakNet::RakString::freeList.list_size = list_size;
  RakNet::RakString::UnlockMutex();
  v14->bytesUsed = v49;
  v14->refCount = 1;
  if ( v49 > 0x64 )
  {
    smallString = (char *)rakMalloc_Ex(
                            v49,
                            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
                            0x14Du);
    v14->bigString = smallString;
  }
  else
  {
    smallString = v14->smallString;
  }
  v14->c_str = smallString;
  strcpy(smallString, v4->sharedString->c_str);
  __strcat_chk(v14->c_str, rhs->sharedString->c_str, -1);
  *a1 = v14;
  return (RakNet::RakString)a1;
}


// Address: 0xe9eaa0 | Name: _ZN6RakNet9RakString9LockMutexEv
void __cdecl RakNet::RakString::LockMutex()
{
  if ( !(_BYTE)byte_29F5E60 && __cxa_guard_acquire(&byte_29F5E60) )
  {
    RakNet::SimpleMutex::SimpleMutex(&stru_29F5E38);
    __cxa_atexit((void (*)(void *))RakNet::SimpleMutex::~SimpleMutex, &stru_29F5E38, &dso_handle);
    __cxa_guard_release(&byte_29F5E60);
  }
  RakNet::SimpleMutex::Lock(&stru_29F5E38);
}


// Address: 0xe9eb20 | Name: _ZN6RakNet9RakString11UnlockMutexEv
void __cdecl RakNet::RakString::UnlockMutex()
{
  if ( !(_BYTE)byte_29F5E60 && __cxa_guard_acquire(&byte_29F5E60) )
  {
    RakNet::SimpleMutex::SimpleMutex(&stru_29F5E38);
    __cxa_atexit((void (*)(void *))RakNet::SimpleMutex::~SimpleMutex, &stru_29F5E38, &dso_handle);
    __cxa_guard_release(&byte_29F5E60);
  }
  RakNet::SimpleMutex::Unlock(&stru_29F5E38);
}


// Address: 0xe9eba0 | Name: _ZN6RakNet9RakString7ToLowerEv
const char *__fastcall RakNet::RakString::ToLower(RakNet::RakString *this)
{
  char *c_str; // r15
  size_t v2; // rax
  unsigned int v3; // ecx
  size_t v4; // rsi
  char v5; // dl

  RakNet::RakString::Clone(this);
  c_str = this->sharedString->c_str;
  v2 = strlen(c_str);
  if ( v2 )
  {
    v3 = 1;
    v4 = 0;
    do
    {
      v5 = c_str[v4];
      if ( (unsigned __int8)(v5 - 65) < 0x1Au )
        v5 += 32;
      c_str[v4] = v5;
      v4 = v3++;
      c_str = this->sharedString->c_str;
    }
    while ( v2 > v4 );
  }
  return c_str;
}


// Address: 0xe9ec00 | Name: _ZN6RakNet9RakString7ToLowerEh
unsigned __int8 __fastcall RakNet::RakString::ToLower(RakNet::RakString *this, unsigned __int8 c)
{
  if ( (unsigned __int8)(c - 65) < 0x1Au )
    c += 32;
  return c;
}


// Address: 0xe9ec10 | Name: _ZN6RakNet9RakString7ToUpperEv
const char *__fastcall RakNet::RakString::ToUpper(RakNet::RakString *this)
{
  char *c_str; // r15
  size_t v2; // rax
  unsigned int v3; // ecx
  size_t v4; // rsi
  char v5; // dl

  RakNet::RakString::Clone(this);
  c_str = this->sharedString->c_str;
  v2 = strlen(c_str);
  if ( v2 )
  {
    v3 = 1;
    v4 = 0;
    do
    {
      v5 = c_str[v4];
      if ( (unsigned __int8)(v5 - 97) < 0x1Au )
        v5 -= 32;
      c_str[v4] = v5;
      v4 = v3++;
      c_str = this->sharedString->c_str;
    }
    while ( v2 > v4 );
  }
  return c_str;
}


// Address: 0xe9ec70 | Name: _ZN6RakNet9RakString7ToUpperEh
unsigned __int8 __fastcall RakNet::RakString::ToUpper(RakNet::RakString *this, unsigned __int8 c)
{
  if ( (unsigned __int8)(c - 97) < 0x1Au )
    c -= 32;
  return c;
}


// Address: 0xe9ec80 | Name: _ZN6RakNet9RakString3SetEPKcz
void RakNet::RakString::Set(RakNet::RakString *this, const char *format, ...)
{
  va_list va; // [rsp+0h] [rbp-E8h] BYREF

  va_start(va, format);
  RakNet::RakString::Free(this);
  RakNet::RakString::Assign(this, format, va);
}


// Address: 0xe9ed30 | Name: j__ZN6RakNet9RakString4FreeEv
// attributes: thunk
void __fastcall RakNet::RakString::Free(RakNet::RakString *this)
{
  _ZN6RakNet9RakString4FreeEv(this);
}


// Address: 0xe9ed40 | Name: _Z14porges_strlen2Pc
int __fastcall porges_strlen2(char *s)
{
  int v1; // esi
  int v2; // ecx
  int v3; // r8d
  char v4; // dl
  int result; // eax
  char v6; // cl
  int v7; // r9d
  bool v8; // r8
  int v9; // edx

  v1 = 0;
  v2 = 0;
  v3 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v4 = s[v1];
      if ( v4 <= 0 )
        break;
      ++v1;
    }
    result = v3 + v1 - v2;
    if ( !v4 )
      break;
    while ( v4 <= 0 )
    {
      v6 = v4 & 0xF0;
      v7 = 0;
      v8 = (unsigned __int8)v4 > 0xEFu;
      v9 = 3;
      if ( v6 != -32 )
      {
        LOBYTE(v7) = v8;
        v9 = 2 * v7 + 2;
      }
      v1 += v9;
      ++result;
      v4 = s[v1];
      if ( !v4 )
        return result;
    }
    v2 = v1;
    v3 = result;
    ++v1;
  }
  return result;
}


// Address: 0xe9edc0 | Name: _ZNK6RakNet9RakString13GetLengthUTF8Ev
size_t __fastcall RakNet::RakString::GetLengthUTF8(const RakNet::RakString *this)
{
  char *c_str; // r9
  int v2; // esi
  int v3; // edi
  int v4; // r8d
  char v5; // al
  int v6; // edx
  char v7; // cl
  int v8; // edi
  bool v9; // r8
  int v10; // eax

  c_str = this->sharedString->c_str;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = c_str[v2];
      if ( v5 <= 0 )
        break;
      ++v2;
    }
    v6 = v4 + v2 - v3;
    if ( !v5 )
      break;
    while ( v5 <= 0 )
    {
      v7 = v5 & 0xF0;
      v8 = 0;
      v9 = (unsigned __int8)v5 > 0xEFu;
      v10 = 3;
      if ( v7 != -32 )
      {
        LOBYTE(v8) = v9;
        v10 = 2 * v8 + 2;
      }
      v2 += v10;
      ++v6;
      v5 = c_str[v2];
      if ( !v5 )
        return v6;
    }
    v3 = v2;
    v4 = v6;
    ++v2;
  }
  return v6;
}


// Address: 0xe9ee40 | Name: _ZN6RakNet9RakString7ReplaceEjjh
void __fastcall RakNet::RakString::Replace(
        RakNet::RakString *this,
        unsigned int index,
        unsigned int count,
        unsigned __int8 c)
{
  unsigned int v7; // eax
  unsigned int v8; // ecx
  int v9; // eax

  RakNet::RakString::Clone(this);
  if ( count )
  {
    v7 = count & 3;
    if ( count - 1 >= 3 )
    {
      v8 = v7 - count;
      do
      {
        this->sharedString->c_str[index] = c;
        this->sharedString->c_str[index + 1] = c;
        this->sharedString->c_str[index + 2] = c;
        this->sharedString->c_str[index + 3] = c;
        index += 4;
        v8 += 4;
      }
      while ( v8 );
    }
    if ( (count & 3) != 0 )
    {
      v9 = -v7;
      do
      {
        this->sharedString->c_str[index++] = c;
        ++v9;
      }
      while ( v9 );
    }
  }
}


// Address: 0xe9eef0 | Name: _ZN6RakNet9RakString7SetCharEjh
void __fastcall RakNet::RakString::SetChar(RakNet::RakString *this, unsigned int index, unsigned __int8 c)
{
  RakNet::RakString::Clone(this);
  this->sharedString->c_str[index] = c;
}


// Address: 0xe9ef20 | Name: _ZN6RakNet9RakString7SetCharEjS0_
void __fastcall RakNet::RakString::SetChar(RakNet::RakString *this, unsigned int index, RakNet::RakString s)
{
  RakNet::RakString::SharedString *sharedString; // rbx
  unsigned int refCount; // eax
  RakNet::RakString rhs; // [rsp+8h] [rbp-30h] BYREF
  RakNet::RakString v7; // [rsp+10h] [rbp-28h] BYREF

  RakNet::RakString::Clone(this);
  RakNet::RakString::SubStr(this, 0, index);
  RakNet::RakString::SubStr(this, index + 1, 0xFFFFFFFF);
  RakNet::RakString::Free(this);
  sharedString = v7.sharedString;
  if ( v7.sharedString != &RakNet::RakString::emptyString )
  {
    RakNet::SimpleMutex::Lock(v7.sharedString->refCountMutex);
    refCount = v7.sharedString->refCount;
    if ( refCount )
    {
      this->sharedString = v7.sharedString;
      sharedString->refCount = refCount + 1;
    }
    else
    {
      this->sharedString = &RakNet::RakString::emptyString;
    }
    RakNet::SimpleMutex::Unlock(sharedString->refCountMutex);
  }
  RakNet::RakString::operator+=(this, (const RakNet::RakString *)s.sharedString);
  RakNet::RakString::operator+=(this, &rhs);
  RakNet::RakString::Free(&rhs);
  RakNet::RakString::Free(&v7);
}


// Address: 0xe9f020 | Name: _ZNK6RakNet9RakString6SubStrEjj
RakNet::RakString __fastcall RakNet::RakString::SubStr(
        RakNet::RakString::SharedString **a1,
        const RakNet::RakString *this,
        unsigned int index,
        unsigned int count)
{
  RakNet::RakString::SharedString **v7; // r14
  size_t v8; // rax
  size_t v9; // r15
  unsigned __int64 v10; // r13
  __int64 v11; // r14
  RakNet::RakString::SharedString *sharedString; // rbp
  size_t v13; // rax
  size_t v14; // r14
  __int64 v15; // rsi
  size_t v16; // rax
  unsigned int refCount; // eax
  RakNet::RakString v19; // [rsp+8h] [rbp-40h] BYREF
  RakNet::RakString::SharedString **v20; // [rsp+10h] [rbp-38h]

  v7 = a1;
  v8 = strlen(this->sharedString->c_str);
  if ( !count || (v9 = v8, v10 = v8 - index, v8 <= index) )
  {
    *a1 = &RakNet::RakString::emptyString;
    return (RakNet::RakString)v7;
  }
  v20 = a1;
  v19.sharedString = &RakNet::RakString::emptyString;
  v11 = count;
  if ( v10 > count )
    v10 = count;
  RakNet::RakString::Allocate(&v19, v10 + 1);
  sharedString = v19.sharedString;
  if ( v10 )
  {
    v13 = index + ~v9;
    v14 = ~v11;
    if ( v13 <= v14 )
      v13 = v14;
    if ( v13 == -2 )
    {
      v15 = 0;
      if ( (v10 & 1) == 0 )
        goto LABEL_18;
    }
    else
    {
      v16 = index - 1LL - v9;
      if ( v16 <= v14 )
        v16 = v14;
      v15 = 0;
      do
      {
        sharedString->c_str[v15] = this->sharedString->c_str[index + v15];
        sharedString->c_str[v15 + 1] = this->sharedString->c_str[index + 1 + v15];
        v15 += 2;
      }
      while ( ~(v10 & 1) - v16 != v15 );
      if ( (v10 & 1) == 0 )
        goto LABEL_18;
    }
    sharedString->c_str[v15] = this->sharedString->c_str[v15 + index];
  }
LABEL_18:
  sharedString->c_str[v10] = 0;
  if ( sharedString == &RakNet::RakString::emptyString )
  {
    v7 = v20;
    *v20 = &RakNet::RakString::emptyString;
  }
  else
  {
    RakNet::SimpleMutex::Lock(sharedString->refCountMutex);
    v7 = v20;
    refCount = sharedString->refCount;
    if ( refCount )
    {
      sharedString->refCount = refCount + 1;
      *v7 = sharedString;
    }
    else
    {
      *v20 = &RakNet::RakString::emptyString;
    }
    RakNet::SimpleMutex::Unlock(sharedString->refCountMutex);
  }
  RakNet::RakString::Free(&v19);
  return (RakNet::RakString)v7;
}


// Address: 0xe9f1c0 | Name: _ZN6RakNet9RakString4FindEPKcm
size_t __fastcall RakNet::RakString::Find(RakNet::RakString *this, const char *stringToFind, size_t pos)
{
  char *c_str; // r12
  size_t v5; // rax
  size_t v6; // r14
  size_t v7; // r13
  char v8; // bp
  size_t v9; // rax
  size_t v10; // rcx
  __int64 v11; // rdx

  c_str = this->sharedString->c_str;
  v5 = strlen(c_str);
  v6 = -1;
  if ( stringToFind )
  {
    v7 = v5;
    if ( v5 > pos )
    {
      v8 = *stringToFind;
      if ( *stringToFind )
      {
        v9 = strlen(stringToFind);
        v10 = 0;
        v11 = 0;
        if ( v8 == c_str[pos] )
          goto LABEL_7;
LABEL_11:
        v11 = 0;
        if ( v9 )
        {
          while ( ++pos < v7 )
          {
            if ( stringToFind[v11] != c_str[pos] )
              goto LABEL_11;
LABEL_7:
            if ( !v11 )
              v10 = pos;
            if ( ++v11 >= v9 )
              return v10;
          }
        }
        else
        {
          return v10;
        }
      }
    }
  }
  return v6;
}


// Address: 0xe9f260 | Name: _ZN6RakNet9RakString12TruncateUTF8Ej
void __fastcall RakNet::RakString::TruncateUTF8(RakNet::RakString *this, unsigned int length)
{
  char *c_str; // r8
  char v3; // dl
  int v4; // ecx
  int v5; // edi
  char v6; // al
  int v7; // r9d
  bool v8; // dl

  c_str = this->sharedString->c_str;
  v3 = *c_str;
  if ( *c_str )
  {
    if ( length )
    {
      v4 = 0;
      while ( 1 )
      {
        v5 = 1;
        if ( v3 <= 0 )
        {
          v6 = v3 & 0xF0;
          v7 = 0;
          v8 = (unsigned __int8)v3 > 0xEFu;
          v5 = 3;
          if ( v6 != -32 )
          {
            LOBYTE(v7) = v8;
            v5 = 2 * v7 + 2;
          }
        }
        v4 += v5;
        v3 = c_str[v4];
        if ( !v3 )
          break;
        if ( !--length )
        {
          c_str += v4;
          goto LABEL_10;
        }
      }
    }
    else
    {
LABEL_10:
      *c_str = 0;
    }
  }
}


// Address: 0xe9f2d0 | Name: _ZN6RakNet9RakString8TruncateEj
void __fastcall RakNet::RakString::Truncate(RakNet::RakString *this, unsigned int length)
{
  if ( strlen(this->sharedString->c_str) > length )
  {
    RakNet::RakString::Clone(this);
    this->sharedString->c_str[length] = 0;
  }
}


// Address: 0xe9f310 | Name: _ZN6RakNet9RakString8AllocateEm
void __fastcall RakNet::RakString::Allocate(RakNet::RakString *this, size_t len)
{
  unsigned int list_size; // ebx
  int v3; // r14d
  RakNet::RakString::SharedString *v4; // r15
  RakNet::SimpleMutex *v5; // rbx
  __int64 v6; // rbx
  signed int v7; // eax
  RakNet::RakString::SharedString **v8; // rbp
  RakNet::RakString::SharedString **listArray; // r13
  RakNet::RakString::SharedString **v10; // rdi
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rbx
  RakNet::RakString::SharedString **v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rsi
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  RakNet::RakString::SharedString **v25; // rsi
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned __int64 v28; // rcx
  __int128 v29; // xmm1
  RakNet::RakString::SharedString *sharedString; // rax
  char *v31; // rax
  RakNet::RakString::SharedString *v32; // rcx

  RakNet::RakString::LockMutex();
  list_size = RakNet::RakString::freeList.list_size;
  if ( !RakNet::RakString::freeList.list_size )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = (RakNet::RakString::SharedString *)rakMalloc_Ex(
                                                0x90u,
                                                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Sou"
                                                "rce/RakString.cpp",
                                                0x448u);
      v5 = (RakNet::SimpleMutex *)operator new(0x28u);
      RakNet::SimpleMutex::SimpleMutex(v5);
      v4->refCountMutex = v5;
      v6 = RakNet::RakString::freeList.list_size;
      if ( RakNet::RakString::freeList.list_size == RakNet::RakString::freeList.allocation_size )
        break;
      listArray = RakNet::RakString::freeList.listArray;
LABEL_34:
      listArray[(unsigned int)v6] = v4;
      list_size = v6 + 1;
      RakNet::RakString::freeList.list_size = list_size;
      if ( (unsigned int)++v3 >= 0x80 )
        goto LABEL_35;
    }
    v7 = 2 * RakNet::RakString::freeList.list_size;
    if ( !RakNet::RakString::freeList.list_size )
      v7 = 16;
    RakNet::RakString::freeList.allocation_size = v7;
    if ( v7 )
    {
      v8 = (RakNet::RakString::SharedString **)operator new[](saturated_mul(8u, v7));
      listArray = v8;
    }
    else
    {
      v8 = 0;
      listArray = 0;
    }
    v10 = RakNet::RakString::freeList.listArray;
    if ( !RakNet::RakString::freeList.listArray )
    {
LABEL_33:
      RakNet::RakString::freeList.listArray = v8;
      goto LABEL_34;
    }
    if ( !(_DWORD)v6 )
      goto LABEL_32;
    if ( (unsigned int)v6 <= 3
      || v8 < &RakNet::RakString::freeList.listArray[v6] && RakNet::RakString::freeList.listArray < &listArray[v6] )
    {
      v11 = 0;
LABEL_16:
      v12 = v6 + ~v11;
      if ( (((_BYTE)v6 - (_BYTE)v11) & 7) != 0 )
      {
        v13 = -(__int64)(((_BYTE)v6 - (_BYTE)v11) & 7);
        do
        {
          listArray[v11] = v10[v11];
          ++v11;
          ++v13;
        }
        while ( v13 );
      }
      if ( v12 >= 7 )
      {
        v14 = v6 - v11;
        v15 = &listArray[v11 + 7];
        v16 = (__int64)&v10[v11 + 7];
        v17 = 0;
        do
        {
          v15[v17 - 7] = *(RakNet::RakString::SharedString **)(v16 + 8 * v17 - 56);
          v15[v17 - 6] = *(RakNet::RakString::SharedString **)(v16 + 8 * v17 - 48);
          v15[v17 - 5] = *(RakNet::RakString::SharedString **)(v16 + 8 * v17 - 40);
          v15[v17 - 4] = *(RakNet::RakString::SharedString **)(v16 + 8 * v17 - 32);
          v15[v17 - 3] = *(RakNet::RakString::SharedString **)(v16 + 8 * v17 - 24);
          v15[v17 - 2] = *(RakNet::RakString::SharedString **)(v16 + 8 * v17 - 16);
          v15[v17 - 1] = *(RakNet::RakString::SharedString **)(v16 + 8 * v17 - 8);
          v15[v17] = *(RakNet::RakString::SharedString **)(v16 + 8 * v17);
          v17 += 8;
        }
        while ( v14 != v17 );
      }
      goto LABEL_32;
    }
    v11 = (unsigned int)v6 & 0xFFFFFFFC;
    v18 = ((unsigned __int8)((unsigned __int64)(v11 - 4) >> 2) + 1) & 3;
    if ( (unsigned __int64)(v11 - 4) >= 0xC )
    {
      v20 = v18 - (((unsigned __int64)(v11 - 4) >> 2) + 1);
      v19 = 0;
      do
      {
        v21 = *(_OWORD *)&v10[v19 + 2];
        *(_OWORD *)&listArray[v19] = *(_OWORD *)&v10[v19];
        *(_OWORD *)&listArray[v19 + 2] = v21;
        v22 = *(_OWORD *)&v10[v19 + 6];
        *(_OWORD *)&listArray[v19 + 4] = *(_OWORD *)&v10[v19 + 4];
        *(_OWORD *)&listArray[v19 + 6] = v22;
        v23 = *(_OWORD *)&v10[v19 + 10];
        *(_OWORD *)&listArray[v19 + 8] = *(_OWORD *)&v10[v19 + 8];
        *(_OWORD *)&listArray[v19 + 10] = v23;
        v24 = *(_OWORD *)&v10[v19 + 14];
        *(_OWORD *)&listArray[v19 + 12] = *(_OWORD *)&v10[v19 + 12];
        *(_OWORD *)&listArray[v19 + 14] = v24;
        v19 += 16;
        v20 += 4;
      }
      while ( v20 );
      if ( (((unsigned __int8)((unsigned __int64)(v11 - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_31:
        if ( v11 != v6 )
          goto LABEL_16;
LABEL_32:
        operator delete[](v10);
        LODWORD(v6) = RakNet::RakString::freeList.list_size;
        goto LABEL_33;
      }
    }
    else
    {
      v19 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v11 - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_31;
    }
    v25 = &listArray[v19 + 2];
    v26 = (__int64)&v10[v19 + 2];
    v27 = 32 * v18;
    v28 = 0;
    do
    {
      v29 = *(_OWORD *)(v26 + v28);
      *(_OWORD *)&v25[v28 / 8 - 2] = *(_OWORD *)(v26 + v28 - 16);
      *(_OWORD *)&v25[v28 / 8] = v29;
      v28 += 32LL;
    }
    while ( v27 != v28 );
    goto LABEL_31;
  }
LABEL_35:
  this->sharedString = RakNet::RakString::freeList.listArray[list_size - 1];
  if ( list_size )
    RakNet::RakString::freeList.list_size = list_size - 1;
  RakNet::RakString::UnlockMutex();
  sharedString = this->sharedString;
  this->sharedString->refCount = 1;
  if ( len > 0x64 )
  {
    sharedString->bytesUsed = 2 * len;
    v31 = (char *)rakMalloc_Ex(
                    2 * len,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
                    0x45Cu);
    v32 = this->sharedString;
    v32->bigString = v31;
    v32->c_str = v31;
  }
  else
  {
    sharedString->bytesUsed = 100;
    sharedString->c_str = sharedString->smallString;
  }
}


// Address: 0xe9f6b0 | Name: _ZN6RakNet9RakString5EraseEjj
void __fastcall RakNet::RakString::Erase(RakNet::RakString *this, unsigned int index, unsigned int count)
{
  size_t v4; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  char *c_str; // rcx

  v4 = strlen(this->sharedString->c_str);
  RakNet::RakString::Clone(this);
  v5 = index;
  v6 = v4 - count;
  c_str = this->sharedString->c_str;
  if ( v6 > index )
  {
    do
    {
      c_str[v5] = c_str[count + (unsigned int)v5];
      v5 = (unsigned int)(v5 + 1);
      c_str = this->sharedString->c_str;
    }
    while ( v6 > v5 );
    v5 = (unsigned int)v5;
  }
  c_str[v5] = 0;
}


// Address: 0xe9f720 | Name: _ZN6RakNet9RakString24TerminateAtLastCharacterEc
void __fastcall RakNet::RakString::TerminateAtLastCharacter(RakNet::RakString *this, char c)
{
  char *c_str; // rbx
  __int64 v3; // rbp

  c_str = this->sharedString->c_str;
  v3 = (int)strlen(c_str);
  while ( v3 > 0 )
  {
    if ( c_str[--v3] == c )
    {
      RakNet::RakString::Clone(this);
      this->sharedString->c_str[v3] = 0;
      return;
    }
  }
}


// Address: 0xe9f770 | Name: _ZN6RakNet9RakString25TerminateAtFirstCharacterEc
void __fastcall RakNet::RakString::TerminateAtFirstCharacter(RakNet::RakString *this, char c)
{
  char *c_str; // rbx
  unsigned int v3; // eax
  __int64 v4; // rbp

  c_str = this->sharedString->c_str;
  v3 = strlen(c_str);
  if ( v3 )
  {
    v4 = 0;
    while ( c_str[(unsigned int)v4] != c )
    {
      if ( (unsigned int)++v4 >= v3 )
        return;
    }
    RakNet::RakString::Clone(this);
    this->sharedString->c_str[v4] = 0;
  }
}


// Address: 0xe9f7d0 | Name: _ZN6RakNet9RakString15RemoveCharacterEc
void __fastcall RakNet::RakString::RemoveCharacter(RakNet::RakString *this, char c)
{
  char *c_str; // rax
  char v3; // cl
  unsigned int v4; // ebp
  unsigned int v5; // ebx
  __int64 v6; // rdx

  if ( c )
  {
    c_str = this->sharedString->c_str;
    v3 = *c_str;
    v4 = 0;
    if ( *c_str )
    {
      v5 = 1;
      do
      {
        if ( v3 == c )
        {
          RakNet::RakString::Clone(this);
        }
        else
        {
          v6 = v4++;
          c_str[v6] = v3;
        }
        c_str = this->sharedString->c_str;
        v3 = c_str[v5++];
      }
      while ( v3 );
    }
    c_str[v4] = 0;
  }
}


// Address: 0xe9f840 | Name: _ZNK6RakNet9RakString7StrICmpERKS0_
int __fastcall RakNet::RakString::StrICmp(const RakNet::RakString *this, const RakNet::RakString *rhs)
{
  return _stricmp(this->sharedString->c_str, rhs->sharedString->c_str);
}


// Address: 0xe9f860 | Name: _ZN6RakNet9RakString6PrintfEv
void __fastcall RakNet::RakString::Printf(RakNet::RakString *this)
{
  printf("%s", this->sharedString->c_str);
}


// Address: 0xe9f880 | Name: _ZN6RakNet9RakString7FPrintfEP8_IO_FILE
void __fastcall RakNet::RakString::FPrintf(RakNet::RakString *this, FILE *fp)
{
  fputs(this->sharedString->c_str, fp);
}


// Address: 0xe9f890 | Name: _ZN6RakNet9RakString14IPAddressMatchEPKc
bool __fastcall RakNet::RakString::IPAddressMatch(RakNet::RakString *this, const char *IP_0)
{
  char v2; // bl
  char *c_str; // rax
  char v5; // cl
  unsigned int v6; // edx

  if ( !IP_0 )
    return 0;
  v2 = *IP_0;
  if ( !*IP_0 || strlen(IP_0) > 0xF )
    return 0;
  c_str = this->sharedString->c_str;
  v5 = *c_str;
  if ( *c_str != v2 )
    return v2 != 0 && v5 == 42;
  v6 = 1;
  v5 = v2;
  while ( v5 )
  {
    v5 = c_str[v6];
    v2 = IP_0[v6++];
    if ( v5 != v2 )
      return v2 != 0 && v5 == 42;
  }
  return 1;
}


// Address: 0xe9f900 | Name: _ZNK6RakNet9RakString32ContainsNonprintableExceptSpacesEv
bool __fastcall RakNet::RakString::ContainsNonprintableExceptSpaces(const RakNet::RakString *this)
{
  char *c_str; // r14
  size_t v2; // rax
  unsigned int v3; // edx
  size_t v4; // rcx
  char v5; // bl
  bool v6; // cl

  c_str = this->sharedString->c_str;
  v2 = strlen(c_str);
  if ( !v2 )
    return 0;
  v3 = 1;
  v4 = 0;
  while ( 1 )
  {
    v5 = c_str[v4];
    v6 = 1;
    if ( v5 < 32 || v5 == 127 )
      break;
    v4 = v3++;
    if ( v2 <= v4 )
      return 0;
  }
  return v6;
}


// Address: 0xe9f950 | Name: _ZNK6RakNet9RakString14IsEmailAddressEv
bool __fastcall RakNet::RakString::IsEmailAddress(const RakNet::RakString *this)
{
  char *c_str; // r14
  size_t v2; // rax
  size_t i; // rcx
  unsigned int v5; // edx
  char v6; // bl
  unsigned __int64 v7; // rcx
  int v8; // esi
  int v9; // edi
  unsigned int v10; // edi
  unsigned __int64 v11; // rdx
  int v12; // edi
  unsigned int v13; // edi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __m128i si128; // xmm3
  __m128i v17; // xmm0
  __m128i v18; // xmm1
  unsigned __int64 v19; // rdi
  __int64 v20; // rcx
  __m128i v21; // xmm3
  __m128i v22; // xmm0
  __m128i v23; // xmm1
  __m128i v24; // xmm4
  __m128i v25; // xmm0
  __m128i v26; // xmm1
  __m128i v27; // xmm4
  __m128i v28; // xmm0
  __m128i v29; // xmm1

  if ( this->sharedString != &RakNet::RakString::emptyString )
  {
    c_str = this->sharedString->c_str;
    v2 = strlen(c_str);
    if ( v2 >= 6 && (c_str[v2 - 4] == 46 || c_str[v2 - 3] == 46) )
    {
      v5 = 1;
      for ( i = 0; i < v2; i = v5++ )
      {
        v6 = c_str[i];
        LOBYTE(i) = 0;
        if ( v6 < 33 || v6 == 127 )
          return i;
      }
      if ( v2 > 7 )
      {
        v7 = 0;
        if ( (_DWORD)v2 )
        {
          v8 = 0;
          v9 = 0;
          if ( !((v2 - 1) >> 32) )
          {
            v7 = v2 & 0xFFFFFFFFFFFFFFF8LL;
            if ( (v2 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
            {
              v17 = 0;
              v15 = 0;
              v18 = 0;
            }
            else
            {
              v14 = (((unsigned __int8)(((v2 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
                  - ((((v2 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
                   + 1);
              v15 = 0;
              si128 = _mm_load_si128((const __m128i *)&xmmword_3E6A80);
              v17 = 0;
              v18 = 0;
              do
              {
                v17 = _mm_sub_epi32(
                        _mm_sub_epi32(
                          v17,
                          _mm_cmpeq_epi32(
                            _mm_unpacklo_epi16(
                              _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&c_str[v15]), (__m128i)0LL),
                              (__m128i)0LL),
                            si128)),
                        _mm_cmpeq_epi32(
                          _mm_unpacklo_epi16(
                            _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&c_str[v15 + 8]), (__m128i)0LL),
                            (__m128i)0LL),
                          si128));
                v18 = _mm_sub_epi32(
                        _mm_sub_epi32(
                          v18,
                          _mm_cmpeq_epi32(
                            _mm_unpacklo_epi16(
                              _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&c_str[v15 + 4]), (__m128i)0LL),
                              (__m128i)0LL),
                            si128)),
                        _mm_cmpeq_epi32(
                          _mm_unpacklo_epi16(
                            _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&c_str[v15 + 12]), (__m128i)0LL),
                            (__m128i)0LL),
                          si128));
                v15 += 16;
                v14 += 2LL;
              }
              while ( v14 );
            }
            if ( (((unsigned __int8)(((v2 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
            {
              v24 = _mm_load_si128((const __m128i *)&xmmword_3E6A80);
              v18 = _mm_sub_epi32(
                      v18,
                      _mm_cmpeq_epi32(
                        _mm_unpacklo_epi16(
                          _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&c_str[v15 + 4]), (__m128i)0LL),
                          (__m128i)0LL),
                        v24));
              v17 = _mm_sub_epi32(
                      v17,
                      _mm_cmpeq_epi32(
                        _mm_unpacklo_epi16(
                          _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&c_str[v15]), (__m128i)0LL),
                          (__m128i)0LL),
                        v24));
            }
            v25 = _mm_add_epi32(v17, v18);
            v26 = _mm_add_epi32(_mm_shuffle_epi32(v25, 78), v25);
            v8 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v26, 229), v26));
            v9 = v2 & 0xFFFFFFF8;
            if ( v2 == v7 )
            {
LABEL_16:
              LODWORD(i) = 0;
              if ( v8 != 1 )
                return i;
              if ( v2 >= 8 )
              {
                v11 = 0;
                if ( (_DWORD)v2 )
                {
                  LODWORD(i) = 0;
                  v12 = 0;
                  if ( !((v2 - 1) >> 32) )
                  {
                    v11 = v2 & 0xFFFFFFFFFFFFFFF8LL;
                    if ( (v2 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
                    {
                      v22 = 0;
                      v20 = 0;
                      v23 = 0;
                    }
                    else
                    {
                      v19 = (((unsigned __int8)(((v2 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
                          - ((((v2 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
                           + 1);
                      v20 = 0;
                      v21 = _mm_load_si128((const __m128i *)&xmmword_3E7F60);
                      v22 = 0;
                      v23 = 0;
                      do
                      {
                        v22 = _mm_sub_epi32(
                                _mm_sub_epi32(
                                  v22,
                                  _mm_cmpeq_epi32(
                                    _mm_unpacklo_epi16(
                                      _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&c_str[v20]), (__m128i)0LL),
                                      (__m128i)0LL),
                                    v21)),
                                _mm_cmpeq_epi32(
                                  _mm_unpacklo_epi16(
                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&c_str[v20 + 8]), (__m128i)0LL),
                                    (__m128i)0LL),
                                  v21));
                        v23 = _mm_sub_epi32(
                                _mm_sub_epi32(
                                  v23,
                                  _mm_cmpeq_epi32(
                                    _mm_unpacklo_epi16(
                                      _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&c_str[v20 + 4]), (__m128i)0LL),
                                      (__m128i)0LL),
                                    v21)),
                                _mm_cmpeq_epi32(
                                  _mm_unpacklo_epi16(
                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&c_str[v20 + 12]), (__m128i)0LL),
                                    (__m128i)0LL),
                                  v21));
                        v20 += 16;
                        v19 += 2LL;
                      }
                      while ( v19 );
                    }
                    if ( (((unsigned __int8)(((v2 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
                    {
                      v27 = _mm_load_si128((const __m128i *)&xmmword_3E7F60);
                      v23 = _mm_sub_epi32(
                              v23,
                              _mm_cmpeq_epi32(
                                _mm_unpacklo_epi16(
                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&c_str[v20 + 4]), (__m128i)0LL),
                                  (__m128i)0LL),
                                v27));
                      v22 = _mm_sub_epi32(
                              v22,
                              _mm_cmpeq_epi32(
                                _mm_unpacklo_epi16(
                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&c_str[v20]), (__m128i)0LL),
                                  (__m128i)0LL),
                                v27));
                    }
                    v28 = _mm_add_epi32(v22, v23);
                    v29 = _mm_add_epi32(_mm_shuffle_epi32(v28, 78), v28);
                    LODWORD(i) = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v29, 229), v29));
                    v12 = v2 & 0xFFFFFFF8;
                    if ( v2 == v11 )
                      goto LABEL_22;
                  }
                  goto LABEL_20;
                }
                LODWORD(i) = 0;
              }
              else
              {
                v11 = 0;
              }
              v12 = 0;
LABEL_20:
              v13 = v12 + 1;
              do
              {
                LODWORD(i) = (c_str[v11] == 46) + (_DWORD)i;
                v11 = v13++;
              }
              while ( v2 > v11 );
LABEL_22:
              LOBYTE(i) = (_DWORD)i != 0;
              return i;
            }
          }
LABEL_14:
          v10 = v9 + 1;
          do
          {
            v8 += c_str[v7] == 64;
            v7 = v10++;
          }
          while ( v2 > v7 );
          goto LABEL_16;
        }
      }
      else
      {
        v7 = 0;
      }
      v8 = 0;
      v9 = 0;
      goto LABEL_14;
    }
  }
  LOBYTE(i) = 0;
  return i;
}


// Address: 0xe9fd10 | Name: _ZN6RakNet9RakString9URLEncodeEv
RakNet::RakString *__fastcall RakNet::RakString::URLEncode(RakNet::RakString *this)
{
  size_t v1; // r12
  RakNet::RakString::SharedString *sharedString; // rbp
  char *c_str; // r13
  __int64 v4; // rax
  unsigned int v5; // ebp
  size_t v6; // rax
  __int64 v7; // r15
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rax
  RakNet::RakString::SharedString *v11; // rcx
  unsigned int refCount; // eax
  RakNet::RakString v14; // [rsp+0h] [rbp-48h] BYREF
  RakNet::RakString::SharedString *v15; // [rsp+8h] [rbp-40h]
  RakNet::RakString v16; // [rsp+10h] [rbp-38h] BYREF

  v14.sharedString = &RakNet::RakString::emptyString;
  v1 = strlen(this->sharedString->c_str);
  RakNet::RakString::Allocate(&v14, 3 * v1);
  sharedString = v14.sharedString;
  c_str = v14.sharedString->c_str;
  v4 = 0;
  if ( v1 )
  {
    v15 = v14.sharedString;
    v5 = 1;
    v6 = 0;
    LODWORD(v7) = 0;
    do
    {
      v8 = this->sharedString->c_str[v6];
      if ( v8 < 48
        || (unsigned __int8)(v8 - 58) < 7u
        || (unsigned __int8)(v8 - 91) <= 0x24u && (v9 = 0x1F0000003FLL, _bittest64(&v9, (unsigned __int8)(v8 - 91))) )
      {
        RakNet::RakString::RakString(&v16, "%2X", v8);
        v10 = (unsigned int)(v7 + 1);
        c_str[(unsigned int)v7] = 37;
        v11 = v16.sharedString;
        v7 = (unsigned int)(v7 + 2);
        c_str[v10] = *v16.sharedString->c_str;
        c_str[v7] = v11->c_str[1];
        RakNet::RakString::Free(&v16);
      }
      else
      {
        c_str[(unsigned int)v7] = v8;
      }
      LODWORD(v7) = v7 + 1;
      v6 = v5++;
    }
    while ( v1 > v6 );
    v4 = (unsigned int)v7;
    sharedString = v15;
  }
  c_str[v4] = 0;
  RakNet::RakString::Free(this);
  if ( sharedString != &RakNet::RakString::emptyString )
  {
    RakNet::SimpleMutex::Lock(sharedString->refCountMutex);
    refCount = sharedString->refCount;
    if ( refCount )
    {
      this->sharedString = sharedString;
      sharedString->refCount = refCount + 1;
    }
    else
    {
      this->sharedString = &RakNet::RakString::emptyString;
    }
    RakNet::SimpleMutex::Unlock(sharedString->refCountMutex);
  }
  RakNet::RakString::Free(&v14);
  return this;
}


// Address: 0xe9fea0 | Name: _ZN6RakNet9RakString9URLDecodeEv
RakNet::RakString *__fastcall RakNet::RakString::URLDecode(RakNet::RakString *this)
{
  size_t v2; // r13
  RakNet::RakString::SharedString *sharedString; // r12
  char *c_str; // rdi
  size_t v5; // rcx
  unsigned int v6; // edx
  char *v7; // rax
  char v8; // si
  char v9; // si
  char v10; // al
  char v11; // si
  char v12; // bl
  unsigned int refCount; // eax
  RakNet::RakString v15; // [rsp+8h] [rbp-30h] BYREF

  v15.sharedString = &RakNet::RakString::emptyString;
  v2 = strlen(this->sharedString->c_str);
  RakNet::RakString::Allocate(&v15, v2);
  sharedString = v15.sharedString;
  c_str = v15.sharedString->c_str;
  v5 = 0;
  if ( v2 )
  {
    v6 = 0;
    do
    {
      v7 = this->sharedString->c_str;
      v8 = v7[v5];
      if ( v8 == 37 )
      {
        v9 = v7[(unsigned int)(v5 + 1)];
        v5 = (unsigned int)(v5 + 2);
        v10 = v7[v5];
        if ( v9 == 32 )
        {
          v11 = 0;
        }
        else if ( v9 < 65 )
        {
          v11 = v9 - 48;
        }
        else
        {
          v11 = v9 - 55;
        }
        v12 = -55;
        if ( v10 <= 64 )
          v12 = -48;
        v8 = v10 + v12 + 16 * v11;
      }
      c_str[v6++] = v8;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v2 > v5 );
    v5 = v6;
  }
  c_str[v5] = 0;
  RakNet::RakString::Free(this);
  if ( sharedString != &RakNet::RakString::emptyString )
  {
    RakNet::SimpleMutex::Lock(sharedString->refCountMutex);
    refCount = sharedString->refCount;
    if ( refCount )
    {
      this->sharedString = sharedString;
      sharedString->refCount = refCount + 1;
    }
    else
    {
      this->sharedString = &RakNet::RakString::emptyString;
    }
    RakNet::SimpleMutex::Unlock(sharedString->refCountMutex);
  }
  RakNet::RakString::Free(&v15);
  return this;
}


// Address: 0xe9ffe0 | Name: _ZN6RakNet9RakString8SplitURIERS0_S1_S1_
void __fastcall RakNet::RakString::SplitURI(
        RakNet::RakString *this,
        RakNet::RakString *header,
        RakNet::RakString *domain,
        RakNet::RakString *path)
{
  char *c_str; // r15
  size_t v7; // rbx
  int v8; // ebp
  size_t v9; // r12
  unsigned int v10; // r13d
  size_t v11; // rbp
  char *v12; // rax
  char v13; // cl
  __int64 v14; // rdx
  size_t v15; // rsi
  char *v16; // rax
  __int64 v17; // rcx
  int v18; // r12d
  int v19; // esi
  RakNet::RakString *v20; // [rsp+18h] [rbp-40h]
  RakNet::RakString *v21; // [rsp+20h] [rbp-38h]

  RakNet::RakString::Free(header);
  v20 = domain;
  RakNet::RakString::Free(domain);
  v21 = path;
  RakNet::RakString::Free(path);
  c_str = this->sharedString->c_str;
  v7 = strlen(c_str);
  if ( !strncmp(c_str, "http://", 7u) )
    v8 = 7;
  else
    v8 = 8 * (strncmp(c_str, "https://", 8u) == 0);
  LODWORD(v9) = v8 + 4;
  if ( strncmp(c_str, "www.", 4u) )
    LODWORD(v9) = v8;
  v10 = 0;
  if ( (_DWORD)v9 )
  {
    RakNet::RakString::Allocate(header, (unsigned int)(v9 + 1));
    v11 = (unsigned int)v9;
    strncpy(header->sharedString->c_str, this->sharedString->c_str, (unsigned int)v9);
    header->sharedString->c_str[(unsigned int)v9] = 0;
  }
  else
  {
    v11 = 0;
  }
  RakNet::RakString::Allocate(v20, v7 + 1 - v11);
  v12 = v20->sharedString->c_str;
  if ( v7 > v11 )
  {
    v10 = 0;
    do
    {
      v13 = this->sharedString->c_str[v11];
      if ( v13 == 47 )
        break;
      v14 = v10++;
      v12[v14] = v13;
      v9 = (unsigned int)(v9 + 1);
      v11 = v9;
    }
    while ( v7 > v9 );
    v11 = (unsigned int)v9;
  }
  v12[v10] = 0;
  v15 = v7 + 1 - v10 - strlen(header->sharedString->c_str);
  RakNet::RakString::Allocate(v21, v15);
  v16 = v21->sharedString->c_str;
  v17 = 0;
  if ( v7 > v11 )
  {
    v18 = v9 + 1;
    do
    {
      v19 = v17;
      LODWORD(v17) = v17 + 1;
      v16[v19] = this->sharedString->c_str[v11];
      v11 = (unsigned int)(v18 + v19);
    }
    while ( v7 > v11 );
    v17 = (unsigned int)v17;
  }
  v16[v17] = 0;
}


// Address: 0xea01b0 | Name: _ZN6RakNet9RakString9SQLEscapeEv
RakNet::RakString *__fastcall RakNet::RakString::SQLEscape(RakNet::RakString *this)
{
  char *c_str; // r12
  int v3; // eax
  int v4; // r14d
  __int64 v5; // rdi
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rsi
  unsigned __int8 v10; // al
  unsigned __int8 v11; // al
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  char *v14; // r12
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned __int8 v17; // al
  RakNet::RakString::SharedString *sharedString; // r13
  signed int v19; // ebx
  size_t bytesUsed; // rax
  size_t v21; // r12
  char *v22; // rax
  char *bigString; // rax
  __int64 v24; // rax
  __int64 v25; // rsi
  char *v26; // rdi
  char v27; // dl
  __int64 v28; // rcx
  char v29; // cc

  c_str = this->sharedString->c_str;
  v3 = strlen(c_str);
  v4 = v3;
  if ( v3 <= 0 )
    return this;
  v5 = v3 & 3;
  if ( (unsigned __int64)(unsigned int)v3 - 1 < 3 )
  {
    v6 = 0;
    v7 = 0;
    if ( (v3 & 3) == 0 )
      goto LABEL_25;
    goto LABEL_20;
  }
  v8 = (unsigned int)v3 - v5;
  v6 = 0;
  v9 = 0x400000000000021LL;
  v7 = 0;
  do
  {
    v10 = c_str[v6] - 34;
    if ( v10 <= 0x3Au && _bittest64(&v9, v10) )
      ++v7;
    v11 = c_str[v6 + 1] - 34;
    if ( v11 <= 0x3Au && _bittest64(&v9, v11) )
      ++v7;
    v12 = c_str[v6 + 2] - 34;
    if ( v12 <= 0x3Au && _bittest64(&v9, v12) )
      ++v7;
    v13 = c_str[v6 + 3] - 34;
    if ( v13 <= 0x3Au && _bittest64(&v9, v13) )
      ++v7;
    v6 += 4;
  }
  while ( v8 != v6 );
  if ( (v4 & 3) != 0 )
  {
LABEL_20:
    v14 = &c_str[v6];
    v15 = 0;
    v16 = 0x400000000000021LL;
    do
    {
      v17 = v14[v15] - 34;
      if ( v17 <= 0x3Au && _bittest64(&v16, v17) )
        ++v7;
      ++v15;
    }
    while ( v5 != v15 );
  }
LABEL_25:
  if ( !v7 )
    return this;
  RakNet::RakString::Clone(this);
  sharedString = this->sharedString;
  v19 = v4 + v7;
  bytesUsed = this->sharedString->bytesUsed;
  if ( bytesUsed >= v19 )
    goto LABEL_36;
  v21 = 2LL * v19;
  if ( (unsigned int)v19 < 0x65 )
    v21 = 100;
  if ( v21 >= 0x65 && bytesUsed <= 0x64 )
  {
    v22 = (char *)rakMalloc_Ex(
                    v21,
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
                    0x99u);
    sharedString->bigString = v22;
    strcpy(v22, sharedString->smallString);
    bigString = sharedString->bigString;
LABEL_34:
    sharedString->c_str = bigString;
    goto LABEL_35;
  }
  if ( bytesUsed >= 0x65 )
  {
    bigString = (char *)rakRealloc_Ex(
                          sharedString->bigString,
                          v21,
                          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
                          0x9Fu);
    sharedString->bigString = bigString;
    goto LABEL_34;
  }
LABEL_35:
  sharedString->bytesUsed = v21;
LABEL_36:
  if ( v4 >= 0 )
  {
    v24 = v4 + 1LL;
    v25 = 0x400000000000021LL;
    do
    {
      v26 = this->sharedString->c_str;
      v27 = v26[v24 - 1];
      if ( (unsigned __int8)(v27 - 34) <= 0x3Au && _bittest64(&v25, (unsigned __int8)(v27 - 34)) )
      {
        v28 = v19--;
        v26[v28] = v27;
        v26 = this->sharedString->c_str;
        v27 = 92;
      }
      v26[v19--] = v27;
      v29 = (v24 - 1 < 0) ^ __OFADD__(-1, v24) | (v24 == 1);
      --v24;
    }
    while ( !v29 );
  }
  return this;
}


// Address: 0xea03b0 | Name: _ZN6RakNet9RakString12MakeFilePathEv
RakNet::RakString *__fastcall RakNet::RakString::MakeFilePath(RakNet::RakString *this)
{
  RakNet::RakString::SharedString *sharedString; // rax
  unsigned int refCount; // ecx
  __int64 i; // rax
  char *c_str; // rbx
  char v5; // cl
  RakNet::RakString::SharedString *v6; // rax
  unsigned int v7; // ecx
  RakNet::RakString v9; // [rsp+0h] [rbp-28h] BYREF
  char str[26]; // [rsp+Eh] [rbp-1Ah] BYREF

  if ( this->sharedString == &RakNet::RakString::emptyString )
    return this;
  RakNet::SimpleMutex::Lock(this->sharedString->refCountMutex);
  sharedString = this->sharedString;
  refCount = this->sharedString->refCount;
  if ( refCount )
  {
    sharedString->refCount = refCount + 1;
    v9.sharedString = sharedString;
  }
  else
  {
    v9.sharedString = &RakNet::RakString::emptyString;
  }
  RakNet::SimpleMutex::Unlock(sharedString->refCountMutex);
  RakNet::RakString::Clone(&v9);
  for ( i = 0; ; ++i )
  {
    c_str = v9.sharedString->c_str;
    v5 = c_str[i];
    if ( v5 != 92 )
      break;
    c_str[i] = 47;
LABEL_6:
    ;
  }
  if ( v5 )
    goto LABEL_6;
  if ( c_str[strlen(v9.sharedString->c_str) - 1] != 47 )
  {
    strcpy(str, "/");
    RakNet::RakString::operator+=(&v9, str);
    c_str = v9.sharedString->c_str;
  }
  if ( strcmp(c_str, this->sharedString->c_str) )
  {
    RakNet::RakString::Free(this);
    if ( v9.sharedString != &RakNet::RakString::emptyString )
    {
      RakNet::SimpleMutex::Lock(v9.sharedString->refCountMutex);
      v6 = v9.sharedString;
      v7 = v9.sharedString->refCount;
      if ( v7 )
      {
        this->sharedString = v9.sharedString;
        v6->refCount = v7 + 1;
      }
      else
      {
        this->sharedString = &RakNet::RakString::emptyString;
      }
      RakNet::SimpleMutex::Unlock(v6->refCountMutex);
    }
  }
  RakNet::RakString::Free(&v9);
  return this;
}


// Address: 0xea04f0 | Name: _ZN6RakNet9RakString10FreeMemoryEv
void __cdecl RakNet::RakString::FreeMemory()
{
  unsigned __int64 v0; // rbx
  RakNet::RakString::SharedString *v1; // rcx
  RakNet::SimpleMutex *refCountMutex; // r15

  RakNet::RakString::LockMutex();
  if ( RakNet::RakString::freeList.list_size )
  {
    v0 = 0;
    do
    {
      v1 = RakNet::RakString::freeList.listArray[v0];
      refCountMutex = v1->refCountMutex;
      if ( v1->refCountMutex )
      {
        RakNet::SimpleMutex::~SimpleMutex(v1->refCountMutex);
        operator delete(refCountMutex);
      }
      rakFree_Ex(
        RakNet::RakString::freeList.listArray[v0++],
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
        0x3CEu);
    }
    while ( v0 < RakNet::RakString::freeList.list_size );
  }
  if ( RakNet::RakString::freeList.allocation_size )
  {
    if ( RakNet::RakString::freeList.listArray )
      operator delete[](RakNet::RakString::freeList.listArray);
    RakNet::RakString::freeList = 0;
  }
  RakNet::RakString::UnlockMutex();
}


// Address: 0xea05c0 | Name: _ZN6RakNet9RakString17FreeMemoryNoMutexEv
void __cdecl RakNet::RakString::FreeMemoryNoMutex()
{
  __int64 v0; // r13
  unsigned __int64 v1; // rbx
  RakNet::RakString::SharedString *v2; // rcx
  RakNet::SimpleMutex *refCountMutex; // r15
  RakNet::RakString::SharedString **v4; // rax

  if ( RakNet::RakString::freeList.list_size )
  {
    v0 = 0;
    v1 = 0;
    do
    {
      v2 = RakNet::RakString::freeList.listArray[v0];
      refCountMutex = v2->refCountMutex;
      if ( v2->refCountMutex )
      {
        RakNet::SimpleMutex::~SimpleMutex(v2->refCountMutex);
        operator delete(refCountMutex);
        v4 = &RakNet::RakString::freeList.listArray[v0];
      }
      else
      {
        v4 = &RakNet::RakString::freeList.listArray[v1];
      }
      rakFree_Ex(
        *v4,
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
        0x3CEu);
      ++v1;
      ++v0;
    }
    while ( v1 < RakNet::RakString::freeList.list_size );
  }
  if ( RakNet::RakString::freeList.allocation_size )
  {
    if ( RakNet::RakString::freeList.listArray )
      operator delete[](RakNet::RakString::freeList.listArray);
    RakNet::RakString::freeList = 0;
  }
}


// Address: 0xea0680 | Name: _ZNK6RakNet9RakString9SerializeEPNS_9BitStreamE
void __fastcall RakNet::RakString::Serialize(const RakNet::RakString *this, RakNet::BitStream *bs)
{
  RakNet::RakString::Serialize(this->sharedString->c_str, bs);
}


// Address: 0xea0690 | Name: _ZN6RakNet9RakString9SerializeEPKcPNS_9BitStreamE
void __fastcall RakNet::RakString::Serialize(const char *str, RakNet::BitStream *bs)
{
  unsigned __int8 *v4; // rsi
  RakNet::BitStream *v5; // rdi
  unsigned __int8 inByteArray[2]; // [rsp+Ch] [rbp-1Ch] BYREF
  unsigned __int8 inOutByteArray[26]; // [rsp+Eh] [rbp-1Ah] BYREF

  *(_WORD *)inByteArray = strlen(str);
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
    {
LABEL_6:
      RakNet::BitStream::ReverseBytes(inByteArray, inOutByteArray, 2u);
      v5 = bs;
      v4 = inOutByteArray;
      goto LABEL_7;
    }
  }
  else
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
      goto LABEL_6;
  }
  v4 = inByteArray;
  v5 = bs;
LABEL_7:
  RakNet::BitStream::WriteBits(v5, v4, 0x10u, 1);
  RakNet::BitStream::WriteAlignedBytes(bs, (const unsigned __int8 *)str, *(unsigned __int16 *)inByteArray);
}


// Address: 0xea0760 | Name: _ZNK6RakNet9RakString19SerializeCompressedEPNS_9BitStreamEhb
void __fastcall RakNet::RakString::SerializeCompressed(
        const RakNet::RakString *this,
        RakNet::BitStream *bs,
        uint8_t languageId,
        bool writeLanguageId)
{
  __int64 v4; // rax
  char *c_str; // r14
  RakNet::StringCompressor *v6; // rax
  unsigned __int8 inByteArray[17]; // [rsp+1h] [rbp-11h] BYREF

  inByteArray[0] = HIBYTE(v4);
  c_str = this->sharedString->c_str;
  inByteArray[0] = languageId;
  if ( writeLanguageId )
    RakNet::BitStream::WriteCompressed(bs, inByteArray, 8u, 1);
  v6 = RakNet::StringCompressor::Instance();
  RakNet::StringCompressor::EncodeString(v6, c_str, 0xFFFF, bs, inByteArray[0]);
}


// Address: 0xea07c0 | Name: _ZN6RakNet9RakString19SerializeCompressedEPKcPNS_9BitStreamEhb
void __fastcall RakNet::RakString::SerializeCompressed(
        const char *str,
        RakNet::BitStream *bs,
        uint8_t languageId,
        bool writeLanguageId)
{
  RakNet::StringCompressor *v4; // rax
  unsigned __int8 inByteArray[17]; // [rsp+1h] [rbp-11h] BYREF

  inByteArray[0] = languageId;
  if ( writeLanguageId )
    RakNet::BitStream::WriteCompressed(bs, inByteArray, 8u, 1);
  v4 = RakNet::StringCompressor::Instance();
  RakNet::StringCompressor::EncodeString(v4, str, 0xFFFF, bs, inByteArray[0]);
}


// Address: 0xea0810 | Name: _ZN6RakNet9RakString11DeserializeEPNS_9BitStreamE
bool __fastcall RakNet::RakString::Deserialize(RakNet::RakString *this, RakNet::BitStream *bs)
{
  __int64 v2; // rax
  bool result; // al
  unsigned __int8 inOutByteArray[20]; // [rsp+0h] [rbp-14h] BYREF

  *(_DWORD *)inOutByteArray = HIDWORD(v2);
  RakNet::RakString::Free(this);
  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
      goto LABEL_6;
  }
  else
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
    {
LABEL_6:
      if ( RakNet::BitStream::ReadBits(bs, &inOutByteArray[2], 0x10u, 1) )
      {
        RakNet::BitStream::ReverseBytes(&inOutByteArray[2], inOutByteArray, 2u);
        result = 1;
      }
      else
      {
        result = 0;
      }
      goto LABEL_9;
    }
  }
  result = RakNet::BitStream::ReadBits(bs, inOutByteArray, 0x10u, 1);
LABEL_9:
  if ( *(_WORD *)inOutByteArray )
  {
    RakNet::RakString::Allocate(this, *(unsigned __int16 *)inOutByteArray + 1LL);
    if ( RakNet::BitStream::ReadAlignedBytes(
           bs,
           (unsigned __int8 *)this->sharedString->c_str,
           *(unsigned __int16 *)inOutByteArray) )
    {
      this->sharedString->c_str[*(unsigned __int16 *)inOutByteArray] = 0;
      return 1;
    }
    else
    {
      RakNet::RakString::Free(this);
      return 0;
    }
  }
  else
  {
    bs->readOffset += ~((unsigned __int8)bs->readOffset - 1) & 7;
  }
  return result;
}


// Address: 0xea0930 | Name: _ZN6RakNet9RakString11DeserializeEPcPNS_9BitStreamE
bool __fastcall RakNet::RakString::Deserialize(char *str, RakNet::BitStream *bs)
{
  bool v2; // bp
  unsigned __int8 inOutByteArray[2]; // [rsp+Ch] [rbp-1Ch] BYREF
  unsigned __int8 inByteArray[26]; // [rsp+Eh] [rbp-1Ah] BYREF

  if ( (_BYTE)byte_29F4A50 || !__cxa_guard_acquire(&byte_29F4A50) )
  {
    if ( !byte_29F4A4D )
      goto LABEL_7;
  }
  else
  {
    byte_29F4A4D = RakNet::BitStream::IsNetworkOrderInternal();
    __cxa_guard_release(&byte_29F4A50);
    if ( !byte_29F4A4D )
    {
LABEL_7:
      if ( RakNet::BitStream::ReadBits(bs, inByteArray, 0x10u, 1) )
      {
        RakNet::BitStream::ReverseBytes(inByteArray, inOutByteArray, 2u);
        goto LABEL_9;
      }
LABEL_11:
      *str = 0;
      v2 = 0;
      goto LABEL_12;
    }
  }
  if ( !RakNet::BitStream::ReadBits(bs, inOutByteArray, 0x10u, 1) )
    goto LABEL_11;
LABEL_9:
  v2 = 1;
  if ( *(_WORD *)inOutByteArray
    && !RakNet::BitStream::ReadAlignedBytes(bs, (unsigned __int8 *)str, *(unsigned __int16 *)inOutByteArray) )
  {
    goto LABEL_11;
  }
LABEL_12:
  str[*(unsigned __int16 *)inOutByteArray] = 0;
  return v2;
}


// Address: 0xea0a20 | Name: _ZN6RakNet9RakString21DeserializeCompressedEPNS_9BitStreamEb
bool __fastcall RakNet::RakString::DeserializeCompressed(
        RakNet::RakString *this,
        RakNet::BitStream *bs,
        bool readLanguageId)
{
  __int64 v3; // rax
  RakNet::StringCompressor *v4; // rax
  unsigned __int8 inOutByteArray[17]; // [rsp+1h] [rbp-11h] BYREF

  inOutByteArray[0] = HIBYTE(v3);
  if ( readLanguageId )
    RakNet::BitStream::ReadCompressed(bs, inOutByteArray, 8u, 1);
  else
    inOutByteArray[0] = 0;
  v4 = RakNet::StringCompressor::Instance();
  return RakNet::StringCompressor::DecodeString(v4, this, 0xFFFF, bs, inOutByteArray[0]);
}


// Address: 0xea0a80 | Name: _ZN6RakNet9RakString21DeserializeCompressedEPcPNS_9BitStreamEb
bool __fastcall RakNet::RakString::DeserializeCompressed(char *str, RakNet::BitStream *bs, bool readLanguageId)
{
  __int64 v3; // rax
  RakNet::StringCompressor *v4; // rax
  unsigned __int8 inOutByteArray[17]; // [rsp+1h] [rbp-11h] BYREF

  inOutByteArray[0] = HIBYTE(v3);
  if ( readLanguageId )
    RakNet::BitStream::ReadCompressed(bs, inOutByteArray, 8u, 1);
  else
    inOutByteArray[0] = 0;
  v4 = RakNet::StringCompressor::Instance();
  return RakNet::StringCompressor::DecodeString(v4, str, 0xFFFF, bs, inOutByteArray[0]);
}


// Address: 0xea0ae0 | Name: _ZN6RakNet9RakString8ToStringEl
const char *__fastcall RakNet::RakString::ToString(int64_t i)
{
  __int64 v1; // rax
  int v2; // ecx

  sprintf(&byte_29F5E70[64 * (__int64)dword_29F5E68], "%lld", i);
  v1 = dword_29F5E68;
  v2 = dword_29F5E68 + 1;
  if ( dword_29F5E68 == 63 )
    v2 = 0;
  dword_29F5E68 = v2;
  return &byte_29F5E70[64 * v1];
}


// Address: 0xea0b40 | Name: _ZN6RakNet9RakString8ToStringEm
const char *__fastcall RakNet::RakString::ToString(uint64_t i)
{
  __int64 v1; // rax
  int v2; // ecx

  sprintf(&byte_29F6E80[64 * (__int64)dword_29F6E70], "%llu", i);
  v1 = dword_29F6E70;
  v2 = dword_29F6E70 + 1;
  if ( dword_29F6E70 == 63 )
    v2 = 0;
  dword_29F6E70 = v2;
  return &byte_29F6E80[64 * v1];
}


// Address: 0xea0ba0 | Name: _ZN6RakNet9RakString6AssignEPKcmm
RakNet::RakString __fastcall RakNet::RakString::Assign(
        RakNet::RakString::SharedString **a1,
        RakNet::RakString *this,
        const char *str,
        size_t pos,
        size_t n)
{
  size_t v8; // r14
  size_t v9; // rbp
  RakNet::RakString::SharedString *sharedString; // rax
  unsigned int refCount; // ecx
  RakNet::RakString::SharedString **v12; // rbx

  v8 = strlen(str);
  RakNet::RakString::Clone(this);
  if ( str && (v9 = v8 - pos, v8 > pos) && *str )
  {
    if ( pos + n < v8 )
      v9 = n;
    RakNet::RakString::Allocate(this, v9 + 1);
    memcpy(this->sharedString->c_str, &str[pos], v9 + 1);
    this->sharedString->c_str[v9] = 0;
    if ( this->sharedString == &RakNet::RakString::emptyString )
    {
      *a1 = &RakNet::RakString::emptyString;
      return (RakNet::RakString)a1;
    }
    else
    {
      RakNet::SimpleMutex::Lock(this->sharedString->refCountMutex);
      sharedString = this->sharedString;
      refCount = this->sharedString->refCount;
      if ( refCount )
      {
        sharedString->refCount = refCount + 1;
        v12 = a1;
        *a1 = sharedString;
      }
      else
      {
        *a1 = &RakNet::RakString::emptyString;
        v12 = a1;
      }
      RakNet::SimpleMutex::Unlock(sharedString->refCountMutex);
      return (RakNet::RakString)v12;
    }
  }
  else
  {
    this->sharedString = &RakNet::RakString::emptyString;
    *a1 = &RakNet::RakString::emptyString;
    return (RakNet::RakString)a1;
  }
}


// Address: 0xea0c90 | Name: _ZN6RakNet9RakString11NonVariadicEPKc
RakNet::RakString __fastcall RakNet::RakString::NonVariadic(RakNet::RakString *a1, const char *str)
{
  size_t v2; // r15

  a1->sharedString = &RakNet::RakString::emptyString;
  RakNet::RakString::Free(a1);
  if ( str && *str )
  {
    v2 = strlen(str) + 1;
    RakNet::RakString::Allocate(a1, v2);
    memcpy(a1->sharedString->c_str, str, v2);
  }
  else
  {
    a1->sharedString = &RakNet::RakString::emptyString;
  }
  return (RakNet::RakString)a1;
}


// Address: 0xea0d10 | Name: _ZN6RakNet9RakString9ToIntegerEPKc
unsigned __int64 __fastcall RakNet::RakString::ToInteger(const char *str)
{
  char v1; // cl
  const char *v2; // rdi
  unsigned __int64 result; // rax

  v1 = *str;
  if ( !*str )
    return 0;
  v2 = str + 1;
  result = 0;
  do
  {
    result = v1 + 65599 * result;
    v1 = *v2++;
  }
  while ( v1 );
  return result;
}


// Address: 0xea0d80 | Name: _ZN6RakNet9RakString11AppendBytesEPKcj
void __fastcall RakNet::RakString::AppendBytes(RakNet::RakString *this, const char *bytes, unsigned int count)
{
  const char *v4; // r13
  RakNet::RakString::SharedString *sharedString; // rbx
  size_t bytesUsed; // rax
  size_t v7; // r13
  char *v8; // rax
  char *bigString; // rax
  const char *c_str; // rbx
  int v11; // ebp

  v4 = bytes;
  RakNet::RakString::Clone(this);
  sharedString = this->sharedString;
  bytesUsed = this->sharedString->bytesUsed;
  if ( bytesUsed < count )
  {
    v7 = 100;
    if ( count >= 0x65 )
      v7 = 2LL * count;
    if ( v7 < 0x65 || bytesUsed > 0x64 )
    {
      if ( bytesUsed < 0x65 )
      {
LABEL_10:
        sharedString->bytesUsed = v7;
        sharedString = this->sharedString;
        v4 = bytes;
        goto LABEL_11;
      }
      bigString = (char *)rakRealloc_Ex(
                            sharedString->bigString,
                            v7,
                            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
                            0x9Fu);
      sharedString->bigString = bigString;
    }
    else
    {
      v8 = (char *)rakMalloc_Ex(
                     v7,
                     "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
                     0x99u);
      sharedString->bigString = v8;
      strcpy(v8, sharedString->smallString);
      bigString = sharedString->bigString;
    }
    sharedString->c_str = bigString;
    goto LABEL_10;
  }
LABEL_11:
  c_str = sharedString->c_str;
  v11 = strlen(c_str);
  memcpy((void *)&c_str[v11], v4, count);
  this->sharedString->c_str[v11 + count] = 0;
}


// Address: 0xea0e90 | Name: _ZN16RakStringCleanupD2Ev
void __fastcall RakStringCleanup::~RakStringCleanup(RakStringCleanup *this)
{
  unsigned __int64 v1; // rbx
  RakNet::RakString::SharedString *v2; // rcx
  RakNet::SimpleMutex *refCountMutex; // r15

  if ( RakNet::RakString::freeList.list_size )
  {
    v1 = 0;
    do
    {
      v2 = RakNet::RakString::freeList.listArray[v1];
      refCountMutex = v2->refCountMutex;
      if ( v2->refCountMutex )
      {
        RakNet::SimpleMutex::~SimpleMutex(v2->refCountMutex);
        operator delete(refCountMutex);
      }
      rakFree_Ex(
        RakNet::RakString::freeList.listArray[v1++],
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/Network/raknet/Source/RakString.cpp",
        0x3CEu);
    }
    while ( v1 < RakNet::RakString::freeList.list_size );
  }
  if ( RakNet::RakString::freeList.allocation_size )
  {
    if ( RakNet::RakString::freeList.listArray )
      operator delete[](RakNet::RakString::freeList.listArray);
    RakNet::RakString::freeList = 0;
  }
}


// Address: 0xea0f60 | Name: _GLOBAL__sub_I_RakString.cpp
void __cdecl GLOBAL__sub_I_RakString_cpp()
{
  qword_29F5DC0 = (__int64)boost::system::generic_category();
  qword_29F5DC8 = (__int64)boost::system::generic_category();
  qword_29F5DD0 = (__int64)boost::system::system_category();
  qword_29F5DD8 = 0x400000004LL;
  dword_29F5DE0 = 4;
  qword_29F5DE4 = 0x600000006LL;
  dword_29F5DEC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29F5DF0);
  qword_29F5E10 = -1;
  word_29F5E18 = -1;
  RakNet::RakString::freeList = 0;
  __cxa_atexit(
    (void (*)(void *))DataStructures::List<RakNet::RakString::SharedString *>::~List,
    &RakNet::RakString::freeList,
    &dso_handle);
  __cxa_atexit((void (*)(void *))RakStringCleanup::~RakStringCleanup, &cleanup, &dso_handle);
}


