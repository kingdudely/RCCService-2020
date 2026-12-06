// Address: 0x1eee360 | Name: _Z16rcAllocSetCustomPFPvm11rcAllocHintEPFvS_E
void __fastcall rcAllocSetCustom(rcAllocFunc *allocFunc, rcFreeFunc *freeFunc)
{
  void *(__fastcall *v2)(size_t, rcAllocHint); // rax
  void (__fastcall *v3)(void *); // rax

  v2 = rcAllocDefault;
  if ( allocFunc )
    v2 = allocFunc;
  sRecastAllocFunc = v2;
  v3 = rcFreeDefault;
  if ( freeFunc )
    v3 = freeFunc;
  sRecastFreeFunc = v3;
}


// Address: 0x1eee390 | Name: _ZL14rcAllocDefaultm11rcAllocHint
void *__fastcall rcAllocDefault(size_t size, rcAllocHint a2)
{
  return operator new[](size);
}


// Address: 0x1eee3a0 | Name: _ZL13rcFreeDefaultPv
void __fastcall rcFreeDefault(void *ptr)
{
  if ( ptr )
    operator delete[](ptr);
}


// Address: 0x1eee3b0 | Name: _Z7rcAllocm11rcAllocHint
void *__fastcall rcAlloc(size_t size, rcAllocHint hint)
{
  return sRecastAllocFunc(size, hint);
}


// Address: 0x1eee3c0 | Name: _Z6rcFreePv
void __fastcall rcFree(void *ptr)
{
  if ( ptr )
    sRecastFreeFunc(ptr);
}


// Address: 0x1eee3d0 | Name: _GLOBAL__sub_I_RecastAlloc.cpp
void __cdecl GLOBAL__sub_I_RecastAlloc_cpp()
{
  qword_2AB7320 = (__int64)boost::system::generic_category();
  qword_2AB7328 = (__int64)boost::system::generic_category();
  qword_2AB7330 = (__int64)boost::system::system_category();
}


