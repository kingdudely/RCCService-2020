// Address: 0x1382800 | Name: POOL_create
POOL_ctx *__fastcall POOL_create(size_t numThreads, size_t queueSize)
{
  return &g_ctx;
}


// Address: 0x1382810 | Name: POOL_create_advanced
POOL_ctx *__fastcall POOL_create_advanced(size_t numThreads, size_t queueSize)
{
  return &g_ctx;
}


// Address: 0x1382820 | Name: POOL_free
void __fastcall POOL_free(POOL_ctx *ctx)
{
  ;
}


// Address: 0x1382830 | Name: POOL_add
void __fastcall POOL_add(void *ctx, POOL_function function, void *opaque)
{
  function(opaque);
}


// Address: 0x1382840 | Name: POOL_sizeof
size_t __fastcall POOL_sizeof(POOL_ctx *ctx)
{
  return 4LL * (ctx != 0);
}


