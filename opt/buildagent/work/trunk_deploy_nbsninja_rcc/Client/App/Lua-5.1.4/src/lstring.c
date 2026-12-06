// Address: 0x113c650 | Name: _Z12luaS_newlstrP9lua_StatePKcm
TString *__fastcall luaS_newlstr(lua_State_0 *L, const char *str, size_t l)
{
  __int64 v3; // rax
  size_t v4; // r15
  size_t v5; // rax
  unsigned int v6; // ebp
  global_State *global; // r13
  TString *v8; // rbx
  int marked; // eax
  const RBX::Name *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  global_State *v13; // rax
  __int64 v14; // rcx
  int size; // esi
  __int64 v17; // [rsp-8h] [rbp-38h]

  v17 = v3;
  v4 = l;
  v5 = l >> 5;
  if ( l >> 5 >= l )
  {
    v6 = l;
  }
  else
  {
    v6 = l;
    do
    {
      v6 ^= 32 * v6 + (v6 >> 2) + (unsigned __int8)str[l - 1];
      l += ~v5;
    }
    while ( l > v5 );
  }
  global = L->global;
  v8 = (TString *)global->strt.hash[(global->strt.size - 1LL) & (int)v6];
  if ( v8 )
  {
    while ( v8->tsv.len != v4 || memcmp(str, &v8[1], v4) )
    {
      v8 = (TString *)v8->dummy.l;
      if ( !v8 )
        goto LABEL_13;
    }
    marked = v8->tsv.marked;
    if ( ((unsigned __int8)marked & (unsigned __int8)~global->currentwhite & 3) != 0 )
      v8->tsv.marked = marked ^ 3;
  }
  else
  {
LABEL_13:
    if ( v4 + 1 >= 0xFFFFFFFFFFFFFFD6LL )
      luaM_toobig(L);
    v8 = (TString *)((__int64 (__fastcall *)(lua_State_0 *, void *, _QWORD, _QWORD, size_t, __int64, __int64))global->frealloc)(
                      L,
                      global->ud,
                      0,
                      0,
                      v4 + 41,
                      2,
                      v17);
    if ( v4 != -41 && !v8 )
      luaD_throw(L, 4);
    global->totalbytes += v4 + 41;
    v8->tsv.len = v4;
    v8->tsv.hash = v6;
    v8->tsv.marked = L->global->currentwhite & 3;
    v8->tsv.tt = 4;
    v8->tsv.reserved = 0;
    memcpy(&v8[1], str, v4);
    *((_BYTE *)&v8[1].dummy.u + v4) = 0;
    v10 = RBX::Name::lookup((const char *)&v8[1]);
    v11 = *(unsigned __int8 *)v10;
    if ( (v11 & 1) != 0 )
      v12 = *((_QWORD *)v10 + 1);
    else
      v12 = v11 >> 1;
    if ( !v12 )
      v10 = 0;
    v8->tsv.atom = v10;
    v13 = L->global;
    v14 = v6 & (v13->strt.size - 1);
    v8->dummy.l = (__int64)v13->strt.hash[v14];
    v13->strt.hash[v14] = (GCObject *)v8;
    size = v13->strt.size;
    LODWORD(v14) = v13->strt.nuse + 1;
    v13->strt.nuse = v14;
    if ( (unsigned int)v14 > size && size <= 1073741822 )
      luaS_resize(L, 2 * size);
  }
  return v8;
}


// Address: 0x11401b0 | Name: _Z13luaS_newudataP9lua_Statemi
Udata *__fastcall luaS_newudata(lua_State_0 *L, size_t s, int tag)
{
  uint8_t v3; // r14
  global_State *global; // rbx
  Udata *result; // rax

  if ( s >= 0xFFFFFFFFFFFFFFE6LL )
    luaM_toobig(L);
  v3 = tag;
  global = L->global;
  result = (Udata *)global->frealloc(L, global->ud, 0, 0, s + 24, 1);
  if ( !result )
    luaD_throw(L, 4);
  global->totalbytes += s + 24;
  result->uv.marked = L->global->currentwhite & 3;
  result->uv.tt = 5;
  result->uv.len = s;
  result->uv.metatable = 0;
  result->uv.may_gc = 1;
  result->uv.tag = v3;
  result->dummy.l = (__int64)L->global->mainthread->next;
  L->global->mainthread->next = (GCObject *)result;
  return result;
}


// Address: 0x114d3f0 | Name: _Z11luaS_resizeP9lua_Statei
void __fastcall luaS_resize(lua_State_0 *L, int newsize)
{
  global_State *global; // r13
  GCObject **v4; // rax
  GCObject **v5; // rbp
  global_State *v6; // r13
  __int64 size; // r12
  __int64 v8; // rax
  int v9; // ecx
  GCObject *v10; // rdx
  GCObject *v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // r12
  global_State *v14; // rbx

  global = L->global;
  if ( global->gcstate != 2 )
  {
    if ( newsize < -1 )
      luaM_toobig(L);
    v4 = (GCObject **)global->frealloc(L, global->ud, 0, 0, 8LL * newsize, 0);
    v5 = v4;
    if ( newsize && !v4 )
      luaD_throw(L, 4);
    global->totalbytes += 8LL * newsize;
    v6 = L->global;
    if ( newsize > 0 )
      memset(v4, 0, 8LL * (unsigned int)newsize);
    size = v6->strt.size;
    if ( size > 0 )
    {
      v8 = 0;
      v9 = v6->strt.size;
      do
      {
        v10 = v6->strt.hash[v8];
        if ( v10 )
        {
          do
          {
            v11 = (GCObject *)v10->ts.dummy.l;
            v12 = (newsize - 1LL) & v10->uv.u.value.tt;
            v10->ts.dummy.l = (__int64)v5[v12];
            v5[v12] = v10;
            v10 = v11;
          }
          while ( v11 );
          v9 = v6->strt.size;
        }
        ++v8;
        size = v9;
      }
      while ( v8 < v9 );
    }
    v13 = 8 * size;
    v14 = L->global;
    v14->frealloc(L, v14->ud, v6->strt.hash, v13, 0, 0);
    v14->totalbytes -= v13;
    v6->strt.size = newsize;
    v6->strt.hash = v5;
  }
}


