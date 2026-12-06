// Address: 0x1d5d080 | Name: _Z30btAlignedAllocSetCustomAlignedPFPvmiEPFvS_E
void __fastcall btAlignedAllocSetCustomAligned(btAlignedAllocFunc *allocFunc, btAlignedFreeFunc *freeFunc)
{
  void *(__fastcall *v2)(size_t, int); // rax
  void (__fastcall *v3)(void *); // rax

  v2 = btAlignedAllocDefault;
  if ( allocFunc )
    v2 = allocFunc;
  sAlignedAllocFunc = v2;
  v3 = btAlignedFreeDefault;
  if ( freeFunc )
    v3 = freeFunc;
  sAlignedFreeFunc = v3;
}


// Address: 0x1d5d0b0 | Name: _ZL21btAlignedAllocDefaultmi
void *__fastcall btAlignedAllocDefault(size_t size, int alignment)
{
  void *v2; // rax
  _QWORD *v3; // rbx

  v2 = sAllocFunc(alignment + size + 7);
  if ( !v2 )
    return 0;
  v3 = (_QWORD *)(((unsigned __int64)v2 + alignment + 7) & -(__int64)alignment);
  *(v3 - 1) = v2;
  return v3;
}


// Address: 0x1d5d0f0 | Name: _ZL20btAlignedFreeDefaultPv
void __fastcall btAlignedFreeDefault(void *ptr)
{
  if ( ptr )
    sFreeFunc(*((void **)ptr - 1));
}


// Address: 0x1d5d100 | Name: _Z23btAlignedAllocSetCustomPFPvmEPFvS_E
void __fastcall btAlignedAllocSetCustom(btAllocFunc *allocFunc, btFreeFunc *freeFunc)
{
  void *(__fastcall *v2)(size_t); // rax
  void (__fastcall *v3)(void *); // rax

  v2 = btAllocDefault;
  if ( allocFunc )
    v2 = allocFunc;
  sAllocFunc = v2;
  v3 = btFreeDefault;
  if ( freeFunc )
    v3 = freeFunc;
  sFreeFunc = v3;
}


// Address: 0x1d5d130 | Name: _ZL14btAllocDefaultm
// Alternative name is 'j_.malloc'
// attributes: thunk
void *__fastcall btAllocDefault(size_t size)
{
  return malloc(size);
}


// Address: 0x1d5d140 | Name: _ZL13btFreeDefaultPv
// Alternative name is 'j_.free_2'
// attributes: thunk
void __fastcall btFreeDefault(void *ptr)
{
  free(ptr);
}


// Address: 0x1d5d150 | Name: _Z22btAlignedAllocInternalmi
void *__fastcall btAlignedAllocInternal(size_t size, int alignment)
{
  ++gNumAlignedAllocs;
  return sAlignedAllocFunc(size, alignment);
}


// Address: 0x1d5d160 | Name: _Z21btAlignedFreeInternalPv
void __fastcall btAlignedFreeInternal(void *ptr)
{
  if ( ptr )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(ptr);
  }
}


