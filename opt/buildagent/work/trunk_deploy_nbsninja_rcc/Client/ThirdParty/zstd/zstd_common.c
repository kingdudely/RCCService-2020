// Address: 0x1383460 | Name: ZSTD_versionNumber
unsigned int __cdecl ZSTD_versionNumber()
{
  return 10302;
}


// Address: 0x1383470 | Name: ZSTD_versionString
const char *__cdecl ZSTD_versionString()
{
  return "1.3.2";
}


// Address: 0x13834c0 | Name: ZSTD_getErrorString
// Alternative name is 'j_ERR_getErrorString'
// attributes: thunk
const char *__fastcall ZSTD_getErrorString(ZSTD_ErrorCode code)
{
  return ERR_getErrorString(code);
}


// Address: 0x13834d0 | Name: ZSTD_malloc
void *__fastcall ZSTD_malloc(size_t size, ZSTD_customMem customMem)
{
  if ( customMem.customAlloc )
    return customMem.customAlloc(customMem.opaque, size);
  else
    return malloc(size);
}


// Address: 0x1383500 | Name: ZSTD_calloc
void *__fastcall ZSTD_calloc(size_t size, ZSTD_customMem customMem)
{
  void *v2; // rax

  if ( !customMem.customAlloc )
    return calloc(1u, size);
  v2 = (void *)customMem.customAlloc(customMem.opaque, size);
  return memset(v2, 0, size);
}


// Address: 0x1383540 | Name: ZSTD_free
void __fastcall ZSTD_free(void *ptr, ZSTD_customMem customMem)
{
  if ( ptr )
  {
    if ( customMem.customFree )
      customMem.customFree(customMem.opaque, ptr);
    else
      free(ptr);
  }
}


