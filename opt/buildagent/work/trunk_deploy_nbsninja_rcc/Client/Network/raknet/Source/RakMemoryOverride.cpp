// Address: 0xe9a340 | Name: _Z25DefaultOutOfMemoryHandlerPKcl
void __fastcall DefaultOutOfMemoryHandler(const char *file, const __int64 line)
{
  if ( byte_2A34B40 )
    FLog::FastLogFormatted(byte_2A34B40, "out of memory in raknet file %s, line %ld", file, line);
}


// Address: 0xe9a370 | Name: _ZN6RakNet10_RakMallocEm
// attributes: thunk
void *__fastcall RakNet::_RakMalloc(size_t size)
{
  return RBX::Memory::allocate(size);
}


// Address: 0xe9a380 | Name: _ZN6RakNet11_RakReallocEPvm
// attributes: thunk
void *__fastcall RakNet::_RakRealloc(void *p, size_t size)
{
  return RBX::Memory::reallocate(p, size);
}


// Address: 0xe9a390 | Name: _ZN6RakNet8_RakFreeEPv
// attributes: thunk
void __fastcall RakNet::_RakFree(void *p)
{
  RBX::Memory::deallocate(p);
}


// Address: 0xe9a3a0 | Name: _ZN6RakNet13_RakMalloc_ExEmPKcj
// attributes: thunk
void *__fastcall RakNet::_RakMalloc_Ex(size_t size, const char *file, unsigned int line)
{
  return RBX::Memory::allocate(size);
}


// Address: 0xe9a3b0 | Name: _ZN6RakNet14_RakRealloc_ExEPvmPKcj
// attributes: thunk
void *__fastcall RakNet::_RakRealloc_Ex(void *p, size_t size, const char *file, unsigned int line)
{
  return RBX::Memory::reallocate(p, size);
}


// Address: 0xe9a3c0 | Name: _ZN6RakNet11_RakFree_ExEPvPKcj
// attributes: thunk
void __fastcall RakNet::_RakFree_Ex(void *p, const char *file, unsigned int line)
{
  RBX::Memory::deallocate(p);
}


// Address: 0xe9a3d0 | Name: _ZN6RakNet13_DLMallocMMapEm
void *__fastcall RakNet::_DLMallocMMap(size_t size)
{
  return 0;
}


// Address: 0xe9a3e0 | Name: _ZN6RakNet19_DLMallocDirectMMapEm
void *__fastcall RakNet::_DLMallocDirectMMap(size_t size)
{
  return 0;
}


// Address: 0xe9a3f0 | Name: _ZN6RakNet15_DLMallocMUnmapEPvm
int __fastcall RakNet::_DLMallocMUnmap(void *p, size_t size)
{
  return 0;
}


// Address: 0xe9a400 | Name: _Z9SetMallocPFPvmE
void __fastcall SetMalloc(void *(*userFunction)(size_t))
{
  rakMalloc = userFunction;
}


// Address: 0xe9a410 | Name: _Z10SetReallocPFPvS_mE
void __fastcall SetRealloc(void *(*userFunction)(void *, size_t))
{
  rakRealloc = userFunction;
}


// Address: 0xe9a420 | Name: _Z7SetFreePFvPvE
void __fastcall SetFree(void (*userFunction)(void *))
{
  rakFree = userFunction;
}


// Address: 0xe9a430 | Name: _Z12SetMalloc_ExPFPvmPKcjE
void __fastcall SetMalloc_Ex(void *(*userFunction)(size_t, const char *, unsigned int))
{
  rakMalloc_Ex = userFunction;
}


// Address: 0xe9a440 | Name: _Z13SetRealloc_ExPFPvS_mPKcjE
void __fastcall SetRealloc_Ex(void *(*userFunction)(void *, size_t, const char *, unsigned int))
{
  rakRealloc_Ex = userFunction;
}


// Address: 0xe9a450 | Name: _Z10SetFree_ExPFvPvPKcjE
void __fastcall SetFree_Ex(void (*userFunction)(void *, const char *, unsigned int))
{
  rakFree_Ex = userFunction;
}


// Address: 0xe9a460 | Name: _Z20SetNotifyOutOfMemoryPFvPKclE
void __fastcall SetNotifyOutOfMemory(void (*userFunction)(const char *, const __int64))
{
  notifyOutOfMemory = userFunction;
}


// Address: 0xe9a470 | Name: _Z15SetDLMallocMMapPFPvmE
void __fastcall SetDLMallocMMap(void *(*userFunction)(size_t))
{
  dlMallocMMap = userFunction;
}


// Address: 0xe9a480 | Name: _Z21SetDLMallocDirectMMapPFPvmE
void __fastcall SetDLMallocDirectMMap(void *(*userFunction)(size_t))
{
  dlMallocDirectMMap = userFunction;
}


// Address: 0xe9a490 | Name: _Z17SetDLMallocMUnmapPFiPvmE
void __fastcall SetDLMallocMUnmap(int (*userFunction)(void *, size_t))
{
  dlMallocMUnmap = userFunction;
}


// Address: 0xe9a4a0 | Name: _Z9GetMallocv
void *(*__cdecl GetMalloc())(size_t)
{
  return rakMalloc;
}


// Address: 0xe9a4b0 | Name: _Z10GetReallocv
void *(*__cdecl GetRealloc())(void *, size_t)
{
  return rakRealloc;
}


// Address: 0xe9a4c0 | Name: _Z7GetFreev
void (*__cdecl GetFree())(void *)
{
  return rakFree;
}


// Address: 0xe9a4d0 | Name: _Z12GetMalloc_Exv
void *(*__cdecl GetMalloc_Ex())(size_t, const char *, unsigned int)
{
  return rakMalloc_Ex;
}


// Address: 0xe9a4e0 | Name: _Z13GetRealloc_Exv
void *(*__cdecl GetRealloc_Ex())(void *, size_t, const char *, unsigned int)
{
  return rakRealloc_Ex;
}


// Address: 0xe9a4f0 | Name: _Z10GetFree_Exv
void (*__cdecl GetFree_Ex())(void *, const char *, unsigned int)
{
  return rakFree_Ex;
}


// Address: 0xe9a500 | Name: _Z15GetDLMallocMMapv
void *(*__cdecl GetDLMallocMMap())(size_t)
{
  return dlMallocMMap;
}


// Address: 0xe9a510 | Name: _Z21GetDLMallocDirectMMapv
void *(*__cdecl GetDLMallocDirectMMap())(size_t)
{
  return dlMallocDirectMMap;
}


// Address: 0xe9a520 | Name: _Z17GetDLMallocMUnmapv
int (*__cdecl GetDLMallocMUnmap())(void *, size_t)
{
  return dlMallocMUnmap;
}


// Address: 0xe9a530 | Name: _Z9_DLMallocm
void *__fastcall _DLMalloc(size_t size)
{
  return 0;
}


// Address: 0xe9a540 | Name: _Z10_DLReallocPvm
void *__fastcall _DLRealloc(void *p, size_t size)
{
  return 0;
}


// Address: 0xe9a550 | Name: _Z7_DLFreePv
void __fastcall _DLFree(void *p)
{
  ;
}


// Address: 0xe9a560 | Name: _Z12_DLMalloc_ExmPKcj
void *__fastcall _DLMalloc_Ex(size_t size, const char *file, unsigned int line)
{
  return 0;
}


// Address: 0xe9a570 | Name: _Z13_DLRealloc_ExPvmPKcj
void *__fastcall _DLRealloc_Ex(void *p, size_t size, const char *file, unsigned int line)
{
  return 0;
}


// Address: 0xe9a580 | Name: _Z10_DLFree_ExPvPKcj
void __fastcall _DLFree_Ex(void *p, const char *file, unsigned int line)
{
  ;
}


// Address: 0xe9a590 | Name: _Z18UseRaknetFixedHeapmPFPvmES1_PFiS_mE
void __fastcall UseRaknetFixedHeap(
        size_t initialCapacity,
        void *(*yourMMapFunction)(size_t),
        void *(*yourDirectMMapFunction)(size_t),
        int (*yourMUnmapFunction)(void *, size_t))
{
  ;
}


// Address: 0xe9a5a0 | Name: _Z19FreeRakNetFixedHeapv
void __cdecl FreeRakNetFixedHeap()
{
  ;
}


// Address: 0xe9a5b0 | Name: _GLOBAL__sub_I_RakMemoryOverride.cpp
void __cdecl GLOBAL__sub_I_RakMemoryOverride_cpp()
{
  qword_29F5D20 = (__int64)boost::system::generic_category();
  qword_29F5D28 = (__int64)boost::system::generic_category();
  qword_29F5D30 = (__int64)boost::system::system_category();
  qword_29F5D38 = 0x400000004LL;
  dword_29F5D40 = 4;
  qword_29F5D44 = 0x600000006LL;
  dword_29F5D4C = 6;
}


