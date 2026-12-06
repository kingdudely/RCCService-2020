// Address: 0x113f170 | Name: _Z9luaZ_initP9lua_StateP3ZioPFPKcS0_PvPmES5_
void __fastcall luaZ_init(lua_State_0 *L, ZIO *z, lua_Reader reader, void *data)
{
  z->L = L;
  z->reader = reader;
  z->data = data;
  z->eoz = 0;
  *(_OWORD *)&z->n = 0;
}


// Address: 0x114ac60 | Name: _Z9luaZ_fillP3Zio
int __fastcall luaZ_fill(ZIO *z)
{
  __int64 v1; // rax
  int v2; // ebp
  const char *v3; // rax
  _QWORD v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0] = v1;
  v2 = -1;
  if ( !z->eoz )
  {
    v3 = z->reader(z->L, z->data, v5);
    if ( v3 && v5[0] )
    {
      z->n = v5[0] - 1LL;
      z->p = v3 + 1;
      return *(unsigned __int8 *)v3;
    }
    else
    {
      z->eoz = 1;
    }
  }
  return v2;
}


// Address: 0x114ece0 | Name: _Z14luaZ_openspaceP9lua_StateP7Mbufferm
char *__fastcall luaZ_openspace(lua_State_0 *L, Mbuffer *buff, size_t n)
{
  size_t buffsize; // r15
  size_t v4; // rbx
  global_State *global; // r13
  char *result; // rax

  buffsize = buff->buffsize;
  if ( buffsize >= n )
    return buff->buffer;
  v4 = 32;
  if ( n > 0x20 )
    v4 = n;
  if ( v4 + 1 > 0xFFFFFFFFFFFFFFFDLL )
    luaM_toobig(L);
  global = L->global;
  result = (char *)global->frealloc(L, global->ud, buff->buffer, buffsize, v4, 0);
  if ( !result )
    luaD_throw(L, 4);
  global->totalbytes += v4 - buffsize;
  buff->buffer = result;
  buff->buffsize = v4;
  return result;
}


// Address: 0x114f2a0 | Name: _Z14luaZ_lookaheadP3Zio
int __fastcall luaZ_lookahead(ZIO *z)
{
  const char *p; // rax
  size_t v3[2]; // [rsp+8h] [rbp-10h] BYREF

  if ( z->n )
  {
    p = z->p;
    return *(unsigned __int8 *)p;
  }
  if ( !z->eoz )
  {
    p = z->reader(z->L, z->data, v3);
    if ( p && v3[0] )
    {
      z->n = v3[0];
      z->p = p;
      return *(unsigned __int8 *)p;
    }
    z->eoz = 1;
  }
  return -1;
}


// Address: 0x114f300 | Name: _Z9luaZ_readP3ZioPvm
size_t __fastcall luaZ_read(ZIO *z, void *b, size_t n)
{
  size_t v3; // r13
  size_t v5; // rbx
  const char *p; // rax
  size_t v7; // rax
  size_t v9[6]; // [rsp+8h] [rbp-30h] BYREF

  if ( n )
  {
    v3 = n;
    v5 = z->n;
    do
    {
      if ( v5 )
      {
        p = z->p;
      }
      else
      {
        if ( z->eoz )
          return v3;
        p = z->reader(z->L, z->data, v9);
        if ( !p || (v5 = v9[0]) == 0 )
        {
          z->eoz = 1;
          return v3;
        }
        z->n = v9[0];
        z->p = p;
      }
      if ( v3 <= v5 )
        v5 = v3;
      memcpy(b, p, v5);
      v7 = z->n - v5;
      z->n = v7;
      z->p += v5;
      b = (char *)b + v5;
      v3 -= v5;
      v5 = v7;
    }
    while ( v3 );
  }
  return 0;
}


