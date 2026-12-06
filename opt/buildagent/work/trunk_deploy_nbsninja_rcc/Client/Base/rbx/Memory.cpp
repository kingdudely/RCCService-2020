// Address: 0x279ffc0 | Name: _ZN3RBX6Memory16registerCategoryEPKcNS0_12DeveloperTagE
unsigned int __fastcall RBX::Memory::registerCategory(const char *name, RBX::Memory::DeveloperTag developerTag)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  v2 = (unsigned int)dword_2870CF0++;
  v3 = 120 * v2;
  *(_QWORD *)((char *)&unk_2BA44C0 + v3) = name;
  *(_DWORD *)((char *)&unk_2BA44C0 + v3 + 8) = developerTag;
  return v2;
}


// Address: 0x279fff0 | Name: _ZN3RBX6Memory16getCategoryCountEv
unsigned int __cdecl RBX::Memory::getCategoryCount()
{
  return dword_2870CF0;
}


// Address: 0x27a0000 | Name: _ZN3RBX6Memory15getCategoryNameEj
const char *__fastcall RBX::Memory::getCategoryName(unsigned int category)
{
  const char *result; // rax

  result = "default";
  if ( *((_QWORD *)&unk_2BA44C0 + 15 * category) )
    return (const char *)*((_QWORD *)&unk_2BA44C0 + 15 * category);
  return result;
}


// Address: 0x27a0020 | Name: _ZN3RBX6Memory27getCategoryTotalForAllTypesEj
size_t __fastcall RBX::Memory::getCategoryTotalForAllTypes(unsigned int category)
{
  return *((_QWORD *)&unk_2BA44C0 + 15 * category + 2) + *((_QWORD *)&unk_2BA44C0 + 15 * category + 3);
}


// Address: 0x27a0040 | Name: _ZN3RBX6Memory16getCategoryTotalEjNS0_10MemoryTypeE
size_t __fastcall RBX::Memory::getCategoryTotal(unsigned int category, RBX::Memory::MemoryType type)
{
  return *((_QWORD *)&unk_2BA44C0 + 15 * category + type + 2);
}


// Address: 0x27a0060 | Name: _ZN3RBX6Memory21getTotalTrackedMemoryEv
size_t __cdecl RBX::Memory::getTotalTrackedMemory()
{
  _QWORD *v0; // rcx
  unsigned __int64 v1; // rdx
  size_t result; // rax

  if ( !dword_2870CF0 )
    return 0;
  v0 = &unk_2BA44D8;
  v1 = 0;
  result = 0;
  do
  {
    result += *(v0 - 1) + *v0;
    ++v1;
    v0 += 15;
  }
  while ( v1 < (unsigned int)dword_2870CF0 );
  return result;
}


// Address: 0x27a00b0 | Name: _ZN3RBX6Memory27getTotalTrackedMemoryByTypeENS0_10MemoryTypeE
size_t __fastcall RBX::Memory::getTotalTrackedMemoryByType(RBX::Memory::MemoryType type)
{
  _QWORD *v1; // rcx
  unsigned __int64 v2; // rdx
  size_t result; // rax

  if ( !dword_2870CF0 )
    return 0;
  v1 = (_QWORD *)((char *)&unk_2BA44C0 + 8 * (unsigned int)type + 16);
  v2 = 0;
  result = 0;
  do
  {
    result += *v1;
    ++v2;
    v1 += 15;
  }
  while ( v2 < (unsigned int)dword_2870CF0 );
  return result;
}


// Address: 0x27a00f0 | Name: _ZN3RBX6Memory23getCategoryDeveloperTagEj
RBX::Memory::DeveloperTag __fastcall RBX::Memory::getCategoryDeveloperTag(unsigned int category)
{
  return *((_DWORD *)&unk_2BA44C0 + 30 * category + 2);
}


// Address: 0x27a0110 | Name: _ZN3RBX6Memory18getCurrentCategoryEv
unsigned int __cdecl RBX::Memory::getCurrentCategory()
{
  return __readfsdword(0xFFFFFFE8);
}


// Address: 0x27a0120 | Name: _ZN3RBX6Memory18setCurrentCategoryEj
unsigned int __fastcall RBX::Memory::setCurrentCategory(unsigned int category)
{
  unsigned int result; // eax

  result = __readfsdword(0xFFFFFFE8);
  __writefsdword(0xFFFFFFE8, category);
  return result;
}


// Address: 0x27a0140 | Name: _ZN3RBX6Memory8allocateEm
void *__fastcall RBX::Memory::allocate(size_t size)
{
  __int64 v1; // r14
  char *v2; // rax
  char *v3; // rbx
  size_t v4; // rax

  if ( size == -1 )
    return 0;
  LODWORD(v1) = __readfsdword(0xFFFFFFE8);
  v2 = (char *)malloc(size + 1);
  if ( !v2 )
    return 0;
  v3 = v2;
  v4 = malloc_usable_size(v2);
  v3[v4 - 1] = v1;
  _InterlockedAdd64((volatile signed __int64 *)&unk_2BA44C0 + 15 * v1 + 2, v4);
  return v3;
}


// Address: 0x27a01a0 | Name: _ZN3RBX6Memory10deallocateEPv
void __fastcall RBX::Memory::deallocate(void *ptr)
{
  size_t v1; // rax

  if ( ptr )
  {
    v1 = malloc_usable_size(ptr);
    _InterlockedSub64((volatile signed __int64 *)&unk_2BA44C0 + 15 * (unsigned __int8)*((char *)ptr + v1 - 1) + 2, v1);
    free(ptr);
  }
}


// Address: 0x27a01d0 | Name: _ZN3RBX6Memory10reallocateEPvm
void *__fastcall RBX::Memory::reallocate(void *ptr, size_t size)
{
  __int64 v2; // r13
  size_t v3; // r14
  __int64 v4; // r12
  char *v5; // rax
  char *v6; // rbx
  size_t v7; // rax

  if ( size == -1 )
    return 0;
  if ( ptr )
  {
    v3 = malloc_usable_size(ptr);
    v4 = (unsigned __int8)*((char *)ptr + v3 - 1);
  }
  else
  {
    v4 = 0;
    v3 = 0;
  }
  LODWORD(v2) = __readfsdword(0xFFFFFFE8);
  v5 = (char *)realloc(ptr, size + 1);
  if ( !v5 )
    return 0;
  v6 = v5;
  v7 = malloc_usable_size(v5);
  v6[v7 - 1] = v2;
  if ( ptr )
    _InterlockedSub64((volatile signed __int64 *)&unk_2BA44C0 + 15 * v4 + 2, v3);
  _InterlockedAdd64((volatile signed __int64 *)&unk_2BA44C0 + 15 * v2 + 2, v7);
  return v6;
}


// Address: 0x27a0270 | Name: _ZN3RBX6Memory15allocateAlignedEmm
void *__fastcall RBX::Memory::allocateAligned(size_t size, size_t align)
{
  void *v2; // rax
  __int64 v3; // r14
  int v4; // ecx
  void *result; // rax
  char *v6; // rbx
  size_t v7; // rax
  void *ptr; // [rsp+0h] [rbp-18h] BYREF

  ptr = v2;
  if ( size == -1 )
    return 0;
  LODWORD(v3) = __readfsdword(0xFFFFFFE8);
  v4 = posix_memalign(&ptr, align, size + 1);
  result = 0;
  if ( !v4 )
  {
    v6 = (char *)ptr;
    if ( ptr )
    {
      v7 = malloc_usable_size(ptr);
      v6[v7 - 1] = v3;
      _InterlockedAdd64((volatile signed __int64 *)&unk_2BA44C0 + 15 * v3 + 2, v7);
      return v6;
    }
  }
  return result;
}


// Address: 0x27a02e0 | Name: _ZN3RBX6Memory17deallocateAlignedEPv
void __fastcall RBX::Memory::deallocateAligned(void *ptr)
{
  size_t v1; // rax

  if ( ptr )
  {
    v1 = malloc_usable_size(ptr);
    _InterlockedSub64((volatile signed __int64 *)&unk_2BA44C0 + 15 * (unsigned __int8)*((char *)ptr + v1 - 1) + 2, v1);
    free(ptr);
  }
}


// Address: 0x27a0310 | Name: _ZN3RBX6Memory21trackExternalAllocateEjNS0_10MemoryTypeEm
void __fastcall RBX::Memory::trackExternalAllocate(unsigned int category, RBX::Memory::MemoryType type, size_t size)
{
  _InterlockedAdd64((volatile signed __int64 *)&unk_2BA44C0 + 15 * category + type + 2, size);
}


// Address: 0x27a0330 | Name: _ZN3RBX6Memory23trackExternalDeallocateEjNS0_10MemoryTypeEm
void __fastcall RBX::Memory::trackExternalDeallocate(unsigned int category, RBX::Memory::MemoryType type, size_t size)
{
  _InterlockedSub64((volatile signed __int64 *)&unk_2BA44C0 + 15 * category + type + 2, size);
}


// Address: 0x27a0350 | Name: _ZN3RBX6Memory19synchronizeCountersEv
void __cdecl RBX::Memory::synchronizeCounters()
{
  RBX::Profiler::Token *v0; // rbp
  unsigned __int64 v1; // r14
  const char *v2; // r13
  __int64 v3; // rbx
  char v4; // al
  RBX::Profiler::Token CounterToken; // rdi
  __int64 v6; // rbx
  char v7; // al
  RBX::Profiler::Token v8; // rdi
  __int64 count[2]; // [rsp+0h] [rbp-148h]
  char s[256]; // [rsp+10h] [rbp-138h] BYREF
  unsigned __int64 v11; // [rsp+110h] [rbp-38h]

  v11 = __readfsqword(0x28u);
  *(_OWORD *)count = 0;
  if ( dword_2870CF0 )
  {
    v0 = (RBX::Profiler::Token *)&unk_2BA44F0;
    v1 = 0;
    do
    {
      v2 = (const char *)*(v0 - 6);
      if ( !v2 )
        v2 = "default";
      v3 = *(v0 - 4);
      v4 = *((_BYTE *)v0 - 16);
      if ( v3 || v4 )
      {
        if ( v4 )
        {
          CounterToken = *(v0 - 1);
        }
        else
        {
          *((_BYTE *)v0 - 16) = 1;
          strcpy(s, "memory");
          __strcat_chk(s, &uri_string, 256);
          *(_WORD *)&s[strlen(s)] = 47;
          __strcat_chk(s, v2, 256);
          CounterToken = RBX::Profiler::getCounterToken(s);
          *(v0 - 1) = CounterToken;
        }
        RBX::Profiler::counterSet(CounterToken, v3);
        count[0] += v3;
      }
      v6 = *(v0 - 3);
      v7 = *((_BYTE *)v0 - 15);
      if ( v6 || v7 )
      {
        if ( v7 )
        {
          v8 = *v0;
        }
        else
        {
          *((_BYTE *)v0 - 15) = 1;
          strcpy(s, "memory");
          __strcat_chk(s, "gpu", 256);
          *(_WORD *)&s[strlen(s)] = 47;
          __strcat_chk(s, v2, 256);
          v8 = RBX::Profiler::getCounterToken(s);
          *v0 = v8;
        }
        RBX::Profiler::counterSet(v8, v6);
        count[1] += v6;
      }
      ++v1;
      v0 += 15;
    }
    while ( v1 < (unsigned int)dword_2870CF0 );
  }
  if ( !(_BYTE)byte_2BABCC8 && __cxa_guard_acquire(&byte_2BABCC8) )
  {
    qword_2BABCC0 = RBX::Profiler::getCounterToken("memory/total");
    __cxa_guard_release(&byte_2BABCC8);
  }
  RBX::Profiler::counterSet(qword_2BABCC0, count[0]);
  if ( !(_BYTE)byte_2BABCD8 && __cxa_guard_acquire(&byte_2BABCD8) )
  {
    qword_2BABCD0 = RBX::Profiler::getCounterToken("memorygpu/total");
    __cxa_guard_release(&byte_2BABCD8);
  }
  RBX::Profiler::counterSet(qword_2BABCD0, count[1]);
}


// Address: 0x27a05b0 | Name: _Znwm
void *__fastcall operator new(size_t size)
{
  __int64 v1; // r14
  char *v2; // rax
  char *v3; // rbx
  size_t v4; // rax
  std::bad_alloc *exception; // rbx

  if ( size == -1 || (LODWORD(v1) = __readfsdword(0xFFFFFFE8), (v2 = (char *)malloc(size + 1)) == 0) )
  {
    exception = (std::bad_alloc *)__cxa_allocate_exception(8u);
    std::bad_alloc::bad_alloc(exception);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_alloc,
      (void (*)(void *))&std::bad_alloc::~bad_alloc);
  }
  v3 = v2;
  v4 = malloc_usable_size(v2);
  v3[v4 - 1] = v1;
  _InterlockedAdd64((volatile signed __int64 *)&unk_2BA44C0 + 15 * v1 + 2, v4);
  return v3;
}


// Address: 0x27a0630 | Name: _Znam
void *__fastcall operator new[](size_t size)
{
  __int64 v1; // r14
  char *v2; // rax
  char *v3; // rbx
  size_t v4; // rax
  std::bad_alloc *exception; // rbx

  if ( size == -1 || (LODWORD(v1) = __readfsdword(0xFFFFFFE8), (v2 = (char *)malloc(size + 1)) == 0) )
  {
    exception = (std::bad_alloc *)__cxa_allocate_exception(8u);
    std::bad_alloc::bad_alloc(exception);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_alloc,
      (void (*)(void *))&std::bad_alloc::~bad_alloc);
  }
  v3 = v2;
  v4 = malloc_usable_size(v2);
  v3[v4 - 1] = v1;
  _InterlockedAdd64((volatile signed __int64 *)&unk_2BA44C0 + 15 * v1 + 2, v4);
  return v3;
}


// Address: 0x27a06b0 | Name: _ZnwmRKSt9nothrow_t
void *__fastcall operator new(size_t size, const std::nothrow_t *a2)
{
  __int64 v2; // r14
  char *v3; // rax
  char *v4; // rbx
  size_t v5; // rax

  if ( size == -1 )
    return 0;
  LODWORD(v2) = __readfsdword(0xFFFFFFE8);
  v3 = (char *)malloc(size + 1);
  if ( !v3 )
    return 0;
  v4 = v3;
  v5 = malloc_usable_size(v3);
  v4[v5 - 1] = v2;
  _InterlockedAdd64((volatile signed __int64 *)&unk_2BA44C0 + 15 * v2 + 2, v5);
  return v4;
}


// Address: 0x27a0710 | Name: _ZnamRKSt9nothrow_t
void *__fastcall operator new[](size_t size, const std::nothrow_t *a2)
{
  __int64 v2; // r14
  char *v3; // rax
  char *v4; // rbx
  size_t v5; // rax

  if ( size == -1 )
    return 0;
  LODWORD(v2) = __readfsdword(0xFFFFFFE8);
  v3 = (char *)malloc(size + 1);
  if ( !v3 )
    return 0;
  v4 = v3;
  v5 = malloc_usable_size(v3);
  v4[v5 - 1] = v2;
  _InterlockedAdd64((volatile signed __int64 *)&unk_2BA44C0 + 15 * v2 + 2, v5);
  return v4;
}


// Address: 0x27a0770 | Name: _ZdlPv
void __fastcall operator delete(void *ptr)
{
  size_t v1; // rax

  if ( ptr )
  {
    v1 = malloc_usable_size(ptr);
    _InterlockedSub64((volatile signed __int64 *)&unk_2BA44C0 + 15 * (unsigned __int8)*((char *)ptr + v1 - 1) + 2, v1);
    free(ptr);
  }
}


// Address: 0x27a07a0 | Name: _ZdlPvm
void __fastcall operator delete(void *ptr, size_t size)
{
  size_t v2; // rax

  if ( ptr )
  {
    v2 = malloc_usable_size(ptr);
    _InterlockedSub64((volatile signed __int64 *)&unk_2BA44C0 + 15 * (unsigned __int8)*((char *)ptr + v2 - 1) + 2, v2);
    free(ptr);
  }
}


// Address: 0x27a07d0 | Name: _ZdaPv
void __fastcall operator delete[](void *ptr)
{
  size_t v1; // rax

  if ( ptr )
  {
    v1 = malloc_usable_size(ptr);
    _InterlockedSub64((volatile signed __int64 *)&unk_2BA44C0 + 15 * (unsigned __int8)*((char *)ptr + v1 - 1) + 2, v1);
    free(ptr);
  }
}


// Address: 0x27a0800 | Name: _ZdaPvm
void __fastcall operator delete[](void *ptr, size_t size)
{
  size_t v2; // rax

  if ( ptr )
  {
    v2 = malloc_usable_size(ptr);
    _InterlockedSub64((volatile signed __int64 *)&unk_2BA44C0 + 15 * (unsigned __int8)*((char *)ptr + v2 - 1) + 2, v2);
    free(ptr);
  }
}


// Address: 0x27a0830 | Name: _ZdlPvRKSt9nothrow_t
void __fastcall operator delete(void *ptr, const std::nothrow_t *a2)
{
  size_t v2; // rax

  if ( ptr )
  {
    v2 = malloc_usable_size(ptr);
    _InterlockedSub64((volatile signed __int64 *)&unk_2BA44C0 + 15 * (unsigned __int8)*((char *)ptr + v2 - 1) + 2, v2);
    free(ptr);
  }
}


// Address: 0x27a0860 | Name: _ZdaPvRKSt9nothrow_t
void __fastcall operator delete[](void *ptr, const std::nothrow_t *a2)
{
  size_t v2; // rax

  if ( ptr )
  {
    v2 = malloc_usable_size(ptr);
    _InterlockedSub64((volatile signed __int64 *)&unk_2BA44C0 + 15 * (unsigned __int8)*((char *)ptr + v2 - 1) + 2, v2);
    free(ptr);
  }
}


// Address: 0x27a0890 | Name: _ZN3RBX6Memory6linkMeEv
void *__cdecl RBX::Memory::linkMe()
{
  return 0;
}


// Address: 0x27a08a0 | Name: _GLOBAL__sub_I_Memory.cpp
void __cdecl GLOBAL__sub_I_Memory_cpp()
{
  __int64 v0; // rax
  __int64 v1; // rcx

  qword_2BA4490 = (__int64)boost::system::generic_category();
  qword_2BA4498 = (__int64)boost::system::generic_category();
  qword_2BA44A0 = (__int64)boost::system::system_category();
  stru_2BA44A8.value = 0;
  stru_2BA44A8.name = "ArrayDynamicPopBackBugFix";
  dword_2BA44B8 = FLog::RegisterFlag("ArrayDynamicPopBackBugFix", &stru_2BA44A8, FastVarType::FASTVARTYPE_STATIC);
  v0 = (unsigned int)dword_2870CF0++;
  v1 = 120 * v0;
  *(_QWORD *)((char *)&unk_2BA44C0 + v1) = "staticinit";
  *(_DWORD *)((char *)&unk_2BA44C0 + v1 + 8) = 0;
  dword_2BABCE0 = v0;
}


