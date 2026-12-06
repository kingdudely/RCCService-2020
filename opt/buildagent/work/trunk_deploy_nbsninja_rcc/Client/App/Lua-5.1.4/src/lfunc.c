// Address: 0x113cf20 | Name: _Z16luaF_newCclosureP9lua_StateiP5Table
Closure *__fastcall luaF_newCclosure(lua_State_0 *L, int nelems, Table_1 *e)
{
  size_t v4; // r12
  global_State *global; // rbp
  Closure *result; // rax
  global_State *v7; // rcx

  v4 = 16 * nelems + 40;
  global = L->global;
  result = (Closure *)global->frealloc(L, global->ud, 0, 0, v4, 3);
  if ( !result )
    luaD_throw(L, 4);
  global->totalbytes += v4;
  v7 = L->global;
  result->c.next = v7->rootgc;
  v7->rootgc = (GCObject *)result;
  result->c.marked = v7->currentwhite & 3;
  result->c.tt = 8;
  result->c.isC = 1;
  result->c.env = e;
  result->c.nupvalues = nelems;
  result->c.stacksize = 20;
  return result;
}


// Address: 0x11435e0 | Name: _Z13luaF_getlocalPK5Protoii
const LocVar *__fastcall luaF_getlocal(const Proto_4 *f, int local_number, int pc)
{
  __int64 sizelocvars; // rcx
  const LocVar *result; // rax
  __int64 v5; // rdi

  sizelocvars = f->sizelocvars;
  if ( sizelocvars <= 0 )
    return 0;
  result = f->locvars;
  v5 = 0;
  while ( result->startpc > pc || result->endpc <= pc || --local_number )
  {
    ++v5;
    ++result;
    if ( v5 >= sizelocvars )
      return 0;
  }
  return result;
}


// Address: 0x1149290 | Name: _Z10luaF_closeP9lua_StateP10lua_TValue
void __fastcall luaF_close(lua_State_0 *L, StkId_0 level)
{
  __int64 v2; // rax
  GCObject *openupval; // rdx
  global_State *global; // r15
  unsigned __int64 len; // rax
  const RBX::Name **p_atom; // rcx
  global_State *v9; // rbx
  size_t v10; // rax
  int v11; // esi
  global_State *v12; // rdi
  GCObject *marked; // rbx
  __int64 v14; // [rsp-8h] [rbp-28h]

  v14 = v2;
  openupval = L->openupval;
  if ( openupval )
  {
    global = L->global;
    do
    {
      len = openupval->ts.tsv.len;
      if ( len < (unsigned __int64)level )
        return;
      L->openupval = (GCObject *)openupval->ts.dummy.l;
      p_atom = &openupval->ts.tsv.atom;
      if ( (openupval->gch.marked & (unsigned __int8)~global->currentwhite & 3) != 0 )
      {
        if ( (const RBX::Name **)len != p_atom )
        {
          *((_QWORD *)openupval->cl.c.f + 3) = openupval->ts.tsv.atom;
          *((_QWORD *)openupval->ts.tsv.atom + 4) = openupval->cl.c.f;
        }
        v9 = L->global;
        ((void (__fastcall *)(lua_State_0 *, void *, GCObject *, __int64, _QWORD, __int64, __int64))v9->frealloc)(
          L,
          v9->ud,
          openupval,
          40,
          0,
          3,
          v14);
        v9->totalbytes -= 40LL;
        goto LABEL_15;
      }
      *((_QWORD *)openupval->cl.c.f + 3) = openupval->ts.tsv.atom;
      *((_QWORD *)openupval->ts.tsv.atom + 4) = openupval->cl.c.f;
      v10 = openupval->ts.tsv.len;
      openupval->ts.tsv.atom = *(const RBX::Name **)v10;
      v11 = *(_DWORD *)(v10 + 8);
      openupval->ts.tsv.hash = v11;
      openupval->ts.tsv.len = (size_t)p_atom;
      v12 = L->global;
      openupval->ts.dummy.l = (__int64)v12->rootgc;
      v12->rootgc = openupval;
      marked = (GCObject *)openupval->gch.marked;
      if ( ((unsigned __int8)marked & 7) == 0 )
      {
        if ( v12->gcstate != 1 )
          goto LABEL_14;
        openupval->gch.marked = (unsigned __int8)marked | 4;
        if ( v11 < 4 || (*((_BYTE *)*p_atom + 9) & 3) == 0 )
          goto LABEL_15;
        v12 = L->global;
        if ( v12->gcstate == 1 )
          reallymarkobject(v12, marked);
        else
LABEL_14:
          openupval->gch.marked = (unsigned __int8)marked & 0xF8 | v12->currentwhite & 3;
      }
LABEL_15:
      openupval = L->openupval;
    }
    while ( openupval );
  }
}


// Address: 0x1149620 | Name: _Z14luaF_findupvalP9lua_StateP10lua_TValue
UpVal_0 *__fastcall luaF_findupval(lua_State_0 *L, StkId_0 level)
{
  __int64 v2; // rax
  global_State *global; // r12
  GCObject *openupval; // rax
  UpVal_0 *p_openupval; // rbx
  TValue *k; // rcx
  lu_byte marked; // al
  UpVal_0 *v8; // rax
  UpVal *next; // rcx
  __int64 v11; // [rsp-8h] [rbp-28h]

  v11 = v2;
  global = L->global;
  openupval = L->openupval;
  p_openupval = (UpVal_0 *)&L->openupval;
  if ( openupval )
  {
    do
    {
      k = openupval->p.k;
      if ( k < level )
        break;
      p_openupval = (UpVal_0 *)openupval;
      if ( k == level )
      {
        marked = openupval->gch.marked;
        if ( (marked & (unsigned __int8)~global->currentwhite & 3) != 0 )
          p_openupval->marked = marked ^ 3;
        return p_openupval;
      }
      openupval = (GCObject *)openupval->ts.dummy.l;
    }
    while ( p_openupval->next );
  }
  v8 = (UpVal_0 *)((__int64 (__fastcall *)(lua_State_0 *, void *, _QWORD, _QWORD, __int64, __int64, __int64))global->frealloc)(
                    L,
                    global->ud,
                    0,
                    0,
                    40,
                    3,
                    v11);
  if ( !v8 )
    luaD_throw(L, 4);
  global->totalbytes += 40LL;
  v8->tt = 10;
  v8->marked = global->currentwhite & 3;
  v8->v = level;
  v8->next = p_openupval->next;
  p_openupval->next = (GCObject *)v8;
  v8->u.value.value.gc = (GCObject *)&global->uvhead;
  next = global->uvhead.u.l.next;
  v8->u.l.next = next;
  next->u.value.value.gc = (GCObject *)v8;
  global->uvhead.u.l.next = v8;
  return v8;
}


// Address: 0x1149710 | Name: _Z14luaF_freeupvalP9lua_StateP5UpVal
void __fastcall luaF_freeupval(lua_State_0 *L, UpVal_0 *uv)
{
  global_State *global; // rbx

  if ( (UpVal::$FBC0F24642D33BD8B859CFA24D520B80 *)uv->v != &uv->u )
  {
    uv->u.l.next->u.value.value.gc = uv->u.value.value.gc;
    uv->u.value.value.gc->cl.c.f = (lua_CFunction)uv->u.l.next;
  }
  global = L->global;
  global->frealloc(L, global->ud, uv, 40, 0, 3);
  global->totalbytes -= 40LL;
}


// Address: 0x11497c0 | Name: _Z14luaF_freeprotoP9lua_StateP5Proto
void __fastcall luaF_freeproto(lua_State_0 *L, Proto_4 *f)
{
  __int64 v3; // rbx
  global_State *global; // r12
  __int64 v5; // rbx
  global_State *v6; // r12
  __int64 v7; // rbx
  global_State *v8; // r12
  __int64 v9; // rbx
  global_State *v10; // r12
  __int64 v11; // r12
  global_State *v12; // rbx
  __int64 v13; // rbx
  global_State *v14; // r12
  global_State *v15; // rbx

  v3 = 4LL * f->sizecode;
  global = L->global;
  global->frealloc(L, global->ud, f->code, v3, 0, 4);
  global->totalbytes -= v3;
  v5 = 8LL * f->sizep;
  v6 = L->global;
  v6->frealloc(L, v6->ud, f->p, 8LL * f->sizep, 0, 4);
  v6->totalbytes -= v5;
  v7 = 16LL * f->sizek;
  v8 = L->global;
  v8->frealloc(L, v8->ud, f->k, 16LL * f->sizek, 0, 4);
  v8->totalbytes -= v7;
  v9 = 4LL * f->sizelineinfo;
  v10 = L->global;
  v10->frealloc(L, v10->ud, f->lineinfo, 4LL * f->sizelineinfo, 0, 4);
  v10->totalbytes -= v9;
  v11 = 24LL * f->sizelocvars;
  v12 = L->global;
  v12->frealloc(L, v12->ud, f->locvars, 24LL * f->sizelocvars, 0, 4);
  v12->totalbytes -= v11;
  v13 = 8LL * f->sizeupvalues;
  v14 = L->global;
  v14->frealloc(L, v14->ud, f->upvalues, 8LL * f->sizeupvalues, 0, 4);
  v14->totalbytes -= v13;
  v15 = L->global;
  v15->frealloc(L, v15->ud, f, 136, 0, 4);
  v15->totalbytes -= 136LL;
}


// Address: 0x1149930 | Name: _Z16luaF_freeclosureP9lua_StateP7Closure
void __fastcall luaF_freeclosure(lua_State_0 *L, Closure *c)
{
  size_t v2; // rbx
  global_State *global; // r14

  v2 = (c->c.nupvalues << (4 - (c->c.isC == 0))) + 40;
  global = L->global;
  global->frealloc(L, global->ud, c, v2, 0, 3);
  global->totalbytes -= v2;
}


// Address: 0x1149980 | Name: _Z17luaF_getlocalnamePK5Protoii
const char *__fastcall luaF_getlocalname(const Proto_4 *f, int local_number, int pc)
{
  __int64 sizelocvars; // r8
  int *p_endpc; // rdi
  const char *result; // rax
  __int64 v6; // rcx

  sizelocvars = f->sizelocvars;
  if ( sizelocvars <= 0 )
    return 0;
  p_endpc = &f->locvars->endpc;
  result = 0;
  v6 = 0;
  while ( *(p_endpc - 1) > pc || *p_endpc <= pc || --local_number )
  {
    ++v6;
    p_endpc += 6;
    if ( v6 >= sizelocvars )
      return result;
  }
  return (const char *)(*(_QWORD *)(p_endpc - 3) + 40LL);
}


