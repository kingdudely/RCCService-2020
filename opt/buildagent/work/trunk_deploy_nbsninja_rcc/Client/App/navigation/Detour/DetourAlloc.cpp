// Address: 0x1edefb0 | Name: _Z16dtAllocSetCustomPFPvm11dtAllocHintEPFvS_E
void __fastcall dtAllocSetCustom(dtAllocFunc *allocFunc, dtFreeFunc *freeFunc)
{
  void *(__fastcall *v2)(size_t, dtAllocHint); // rax
  void (__fastcall *v3)(void *); // rax

  v2 = dtAllocDefault;
  if ( allocFunc )
    v2 = allocFunc;
  sAllocFunc = v2;
  v3 = dtFreeDefault;
  if ( freeFunc )
    v3 = freeFunc;
  sFreeFunc = v3;
}


// Address: 0x1edefe0 | Name: _ZL14dtAllocDefaultm11dtAllocHint
void *__fastcall dtAllocDefault(size_t size, dtAllocHint a2)
{
  return operator new[](size);
}


// Address: 0x1edeff0 | Name: _ZL13dtFreeDefaultPv
void __fastcall dtFreeDefault(void *ptr)
{
  if ( ptr )
    operator delete[](ptr);
}


// Address: 0x1edf000 | Name: _Z7dtAllocm11dtAllocHint
void *__fastcall dtAlloc(size_t size, dtAllocHint hint)
{
  return sAllocFunc(size, hint);
}


// Address: 0x1edf010 | Name: _Z6dtFreePv
void __fastcall dtFree(void *ptr)
{
  if ( ptr )
    sFreeFunc(ptr);
}


// Address: 0x1edf020 | Name: _GLOBAL__sub_I_DetourAlloc.cpp
void __cdecl GLOBAL__sub_I_DetourAlloc_cpp()
{
  qword_2AB72A8 = (__int64)boost::system::generic_category();
  qword_2AB72B0 = (__int64)boost::system::generic_category();
  qword_2AB72B8 = (__int64)boost::system::system_category();
}


