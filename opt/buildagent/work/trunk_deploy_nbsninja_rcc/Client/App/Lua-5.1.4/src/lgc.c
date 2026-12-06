// Address: 0x11394a0 | Name: _Z9luaC_stepP9lua_State
void __fastcall luaC_step(lua_State_0 *L)
{
  RBX::Profiler::Token v1; // r14
  uint64_t v2; // rax
  global_State *global; // r13
  __int64 v4; // rbx
  uint64_t v5; // r15
  l_mem v6; // rax
  lu_byte gcstate; // cl
  bool v8; // cc
  unsigned __int64 gcdept; // rax
  __int64 totalbytes; // rax

  if ( !(_BYTE)byte_2A0D328 && __cxa_guard_acquire(&byte_2A0D328) )
  {
    qword_2A0D320 = RBX::Profiler::getToken("Lua", "GCincremental", -1);
    __cxa_guard_release(&byte_2A0D328);
  }
  v1 = qword_2A0D320;
  v2 = RBX::Profiler::enterRegion(qword_2A0D320);
  global = L->global;
  v4 = 0x7FFFFFFFFFFFFFFELL;
  if ( 10 * global->gcstepmul )
    v4 = (unsigned int)(10 * global->gcstepmul);
  v5 = v2;
  global->gcdept += global->totalbytes - global->GCthreshold;
  do
  {
    v6 = singlestep(L);
    gcstate = global->gcstate;
    v8 = v4 <= v6;
    v4 -= v6;
  }
  while ( !v8 && gcstate );
  if ( gcstate )
  {
    gcdept = global->gcdept;
    if ( gcdept > 0x3FF )
    {
      global->gcdept = gcdept - 1024;
      totalbytes = global->totalbytes;
    }
    else
    {
      totalbytes = global->totalbytes + 1024;
    }
  }
  else
  {
    totalbytes = global->estimate / 0x64 * global->gcpause;
  }
  global->GCthreshold = totalbytes;
  RBX::Profiler::leaveRegion(v1, v5);
}


// Address: 0x1139d80 | Name: _Z13luaC_barrierfP9lua_StateP8GCObjectS2_
void __fastcall luaC_barrierf(lua_State_0 *L, GCObject *o, GCObject *v)
{
  GCObject *v3; // rbx
  global_State *global; // rdi

  global = L->global;
  if ( global->gcstate == 1 )
    reallymarkobject(global, v3);
  else
    o->gch.marked = o->gch.marked & 0xF8 | global->currentwhite & 3;
}


// Address: 0x113e680 | Name: _Z16luaC_barrierbackP9lua_StateP5Table
void __fastcall luaC_barrierback(lua_State_0 *L, Table_1 *t)
{
  global_State *global; // rax

  global = L->global;
  t->marked &= ~4u;
  t->gclist = global->grayagain;
  global->grayagain = (GCObject *)t;
}


// Address: 0x113f3d0 | Name: _Z11luaC_fullgcP9lua_State
void __fastcall luaC_fullgc(lua_State_0 *L)
{
  global_State *global; // r14
  lu_byte gcstate; // al

  global = L->global;
  gcstate = global->gcstate;
  if ( gcstate > 1u )
  {
    if ( gcstate == 4 )
      goto LABEL_5;
  }
  else
  {
    global->sweepstrgc = 0;
    global->sweepgc = &global->rootgc;
    global->gray = 0;
    global->grayagain = 0;
    global->weak = 0;
    global->gcstate = 2;
  }
  do
    singlestep(L);
  while ( global->gcstate != 4 );
LABEL_5:
  markroot(L);
  while ( global->gcstate )
    singlestep(L);
  global->GCthreshold = global->estimate / 0x64 * global->gcpause;
}


// Address: 0x1149760 | Name: _Z14luaC_linkupvalP9lua_StateP5UpVal
void __fastcall luaC_linkupval(lua_State_0 *L, UpVal_0 *uv)
{
  GCObject *v2; // rbx
  global_State *global; // rax
  lu_byte marked; // cl
  TValue *v; // rax
  global_State *v6; // rdi
  char v7; // cl
  lu_byte currentwhite; // al

  global = L->global;
  uv->next = global->rootgc;
  global->rootgc = (GCObject *)uv;
  marked = uv->marked;
  if ( (marked & 7) == 0 )
  {
    if ( global->gcstate != 1 )
    {
      v7 = marked & 0xF8;
      currentwhite = global->currentwhite;
LABEL_8:
      uv->marked = v7 | currentwhite & 3;
      return;
    }
    uv->marked = marked | 4;
    v = uv->v;
    if ( v->tt >= 4 && (v->value.gc->gch.marked & 3) != 0 )
    {
      v6 = L->global;
      if ( v6->gcstate == 1 )
      {
        reallymarkobject(v6, v2);
        return;
      }
      v7 = marked & 0xF8;
      currentwhite = v6->currentwhite;
      goto LABEL_8;
    }
  }
}


// Address: 0x11499d0 | Name: _Z18luaC_separateudataP9lua_Statei
size_t __fastcall luaC_separateudata(lua_State_0 *L, int all)
{
  global_State *global; // r9
  lua_State *mainthread; // r10
  GCObject *next; // rdx
  size_t result; // rax
  lu_byte marked; // r11
  size_t len; // r15
  char v8; // r14
  TString *v9; // rbp
  const TValue *gc; // rcx
  L_Umaxalign *tmudata; // rcx

  global = L->global;
  mainthread = global->mainthread;
  next = mainthread->next;
  result = 0;
  while ( mainthread->next )
  {
    marked = next->gch.marked;
    if ( (all || (marked & 3) != 0) && (marked & 8) == 0 )
    {
      len = next->ts.tsv.len;
      if ( len )
      {
        v8 = *(_BYTE *)(len + 13);
        if ( (v8 & 0x10) == 0 )
        {
          v9 = L->global->tmname[4];
          gc = (const TValue *)(*(_QWORD *)(len + 56) + 40LL * (v9->tsv.hash & ~(-1 << *(_BYTE *)(len + 11))));
          while ( gc[1].tt != 4 || (TString *)gc[1].value.gc != v9 )
          {
            gc = (const TValue *)gc[2].value.gc;
            if ( !gc )
            {
              gc = &luaO_nilobject_;
              break;
            }
          }
          if ( gc->tt )
          {
            if ( gc )
            {
              result += next->u.uv.len + 24LL;
              next->gch.marked = marked | 8;
              mainthread->next = (GCObject *)next->ts.dummy.l;
              tmudata = (L_Umaxalign *)global->tmudata;
              if ( tmudata )
              {
                next->ts.dummy = *(L_Umaxalign *)&tmudata->u;
                global->tmudata->gch.next = next;
              }
              else
              {
                next->ts.dummy.l = (__int64)next;
              }
              global->tmudata = next;
              goto LABEL_22;
            }
          }
          else
          {
            *(_BYTE *)(len + 13) = v8 | 0x10;
            marked = next->gch.marked;
          }
        }
      }
      next->gch.marked = marked | 8;
    }
    mainthread = (lua_State *)next;
LABEL_22:
    next = mainthread->next;
  }
  return result;
}


// Address: 0x1149b80 | Name: _Z13luaC_callGCTMP9lua_State
void __fastcall luaC_callGCTM(lua_State_0 *L)
{
  while ( L->global->tmudata )
    GCTM(L);
}


// Address: 0x1149bb0 | Name: _ZL4GCTMP9lua_State
void __fastcall GCTM(lua_State_0 *L)
{
  global_State *global; // rbx
  L_Umaxalign *tmudata; // rcx
  GCObject *v4; // rax
  size_t len; // rdx
  char v6; // r9
  TString *v7; // rdi
  __int64 v8; // rcx
  const TValue *v9; // r8
  lu_byte allowhook; // bp
  lu_mem GCthreshold; // r15
  StkId top; // rcx
  StkId v13; // rcx
  StkId v14; // rsi

  global = L->global;
  tmudata = (L_Umaxalign *)global->tmudata;
  v4 = (GCObject *)tmudata->l;
  if ( tmudata->s == tmudata )
    global->tmudata = 0;
  else
    *(L_Umaxalign *)&tmudata->u = v4->ts.dummy;
  v4->ts.dummy.l = (__int64)global->mainthread->next;
  global->mainthread->next = v4;
  v4->gch.marked = v4->gch.marked & 0xF8 | global->currentwhite & 3;
  len = v4->ts.tsv.len;
  if ( !len )
    return;
  v6 = *(_BYTE *)(len + 13);
  if ( (v6 & 0x10) != 0 )
    return;
  v7 = L->global->tmname[4];
  v8 = *(_QWORD *)(len + 56) + 40LL * (v7->tsv.hash & ~(-1 << *(_BYTE *)(len + 11)));
  v9 = &luaO_nilobject_;
  do
  {
    if ( *(_DWORD *)(v8 + 24) == 4 && *(TString **)(v8 + 16) == v7 )
    {
      v9 = (const TValue *)v8;
      if ( *(_DWORD *)(v8 + 8) )
        goto LABEL_11;
LABEL_15:
      *(_BYTE *)(len + 13) = v6 | 0x10;
      return;
    }
    v8 = *(_QWORD *)(v8 + 32);
  }
  while ( v8 );
  if ( !luaO_nilobject_.tt )
    goto LABEL_15;
LABEL_11:
  if ( v9 )
  {
    if ( v4->u.uv.may_gc )
    {
      allowhook = L->allowhook;
      GCthreshold = global->GCthreshold;
      L->allowhook = 0;
      global->GCthreshold = 2 * global->totalbytes;
      top = L->top;
      top->value.gc = v9->value.gc;
      top->tt = v9->tt;
      v13 = L->top;
      v13[1].value.gc = v4;
      v13[1].tt = 5;
      v14 = L->top;
      L->top = v14 + 2;
      luaD_call(L, v14, 0);
      L->allowhook = allowhook;
      global->GCthreshold = GCthreshold;
    }
  }
}


// Address: 0x1149d00 | Name: _Z12luaC_freeallP9lua_State
void __fastcall luaC_freeall(lua_State_0 *L)
{
  global_State *global; // r15
  __int64 v2; // r12
  __int64 v3; // rbx

  global = L->global;
  global->currentwhite = 67;
  sweeplist(L, &global->rootgc, 0xFFFFFFFFFFFFFFFDLL);
  if ( global->strt.size > 0 )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      sweeplist(L, &global->strt.hash[v2], 0xFFFFFFFFFFFFFFFDLL);
      ++v3;
      ++v2;
    }
    while ( v3 < global->strt.size );
  }
}


// Address: 0x1149d70 | Name: _ZL9sweeplistP9lua_StatePP8GCObjectm
GCObject **__fastcall sweeplist(lua_State_0 *L, GCObject **p, lu_mem count)
{
  GCObject **p_next; // r15
  GCObject *v4; // rbx
  global_State *global; // rbp
  unsigned __int8 v6; // r13
  lu_mem v7; // r12
  global_State *v8; // rbp
  __int64 v9; // r13
  void *ud; // rsi
  __int64 v11; // r9
  const LuaNode *node; // rdx
  __int64 v13; // r13
  global_State *v14; // rbp
  __int64 v15; // r13
  global_State *v16; // rbp
  global_State *v17; // rbp
  global_State *v18; // r13
  unsigned __int8 v20; // [rsp+Fh] [rbp-39h]
  global_State *v21; // [rsp+10h] [rbp-38h]

  p_next = p;
  v4 = *p;
  if ( *p )
  {
    global = L->global;
    v6 = global->currentwhite ^ 3;
    v7 = ~count;
    v21 = global;
    v20 = v6;
    do
    {
      if ( !++v7 )
        break;
      if ( v4->gch.tt == 7 )
        sweeplist(L, &v4->th.openupval, 0xFFFFFFFFFFFFFFFDLL);
      if ( (v6 & (v4->gch.marked ^ 3)) != 0 )
      {
        v4->gch.marked = v4->gch.marked & 0xF8 | global->currentwhite & 3;
        p_next = &v4->gch.next;
      }
      else
      {
        *p_next = (GCObject *)v4->ts.dummy.l;
        if ( v4 == global->rootgc )
          global->rootgc = (GCObject *)v4->ts.dummy.l;
        switch ( v4->gch.tt )
        {
          case 4u:
            v8 = L->global;
            --v8->strt.nuse;
            v9 = v4->ts.tsv.len + 41;
            ud = v8->ud;
            v11 = 2;
            goto LABEL_13;
          case 5u:
            v9 = v4->u.uv.len + 24LL;
            v8 = L->global;
            ud = v8->ud;
            v11 = 1;
            goto LABEL_13;
          case 6u:
            node = v4->h.node;
            if ( node != &dummynode_ )
            {
              v13 = 40LL * (1 << v4->u.uv.may_gc);
              v14 = L->global;
              v14->frealloc(L, v14->ud, (void *)node, v13, 0, 6);
              v14->totalbytes -= v13;
            }
            v15 = 16LL * v4->h.sizearray;
            v16 = L->global;
            v16->frealloc(L, v16->ud, v4->ts.tsv.atom, v15, 0, 6);
            v16->totalbytes -= v15;
            v17 = L->global;
            v17->frealloc(L, v17->ud, v4, 64, 0, 6);
            v17->totalbytes -= 64LL;
            global = v21;
            v6 = v20;
            break;
          case 7u:
            luaE_freethread(L, (lua_State_0 *)v4);
            break;
          case 8u:
            v9 = (v4->cl.c.nupvalues << (4 - (v4->ts.tsv.reserved == 0))) + 40;
            v8 = L->global;
            ud = v8->ud;
            v11 = 3;
LABEL_13:
            v8->frealloc(L, ud, v4, v9, 0, v11);
            v8->totalbytes -= v9;
            v6 = v20;
            global = v21;
            break;
          case 9u:
            luaF_freeproto(L, (Proto_4 *)v4);
            break;
          case 0xAu:
            if ( v4->cl.c.gclist != (GCObject *)&v4->th.stack )
            {
              *((_QWORD *)v4->cl.c.f + 3) = v4->ts.tsv.atom;
              *((_QWORD *)v4->ts.tsv.atom + 4) = v4->cl.c.f;
            }
            v18 = L->global;
            v18->frealloc(L, v18->ud, v4, 40, 0, 3);
            v18->totalbytes -= 40LL;
            v6 = v20;
            break;
          default:
            break;
        }
      }
      v4 = *p_next;
    }
    while ( *p_next );
  }
  return p_next;
}


// Address: 0x114a000 | Name: _ZL10singlestepP9lua_State
l_mem __fastcall singlestep(lua_State_0 *L)
{
  global_State *global; // r13
  unsigned __int64 estimate; // rax
  lu_mem totalbytes; // rbx
  __int64 sweepstrgc; // rsi
  lu_mem v6; // rbx
  GCObject **v7; // rax
  global_State *v8; // rbp
  int size; // esi
  unsigned __int64 buffsize; // r15
  size_t v11; // r12
  __int64 v12; // rax
  GCObject *p_uvhead; // rbx
  GCObject *next; // rbp
  int *len; // rax
  GCObject *grayagain; // rax
  size_t v17; // r14
  GCObject *tmudata; // rbx
  __int64 v19; // r15
  GCObject *weak; // r8
  __int64 sizearray; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  const RBX::Name *atom; // rsi
  int v25; // edi
  __int64 v26; // rbp
  char v27; // bl
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  LuaNode *node; // rsi
  int v32; // edi
  int v33; // ebp
  __int64 v34; // rax
  char v35; // bl
  __int64 v36; // rax
  char v37; // bl
  global_State *v38; // [rsp+0h] [rbp-38h]

  global = L->global;
  switch ( global->gcstate )
  {
    case 0u:
      markroot(L);
      return 0;
    case 1u:
      if ( global->gray )
        return propagatemark(L->global);
      p_uvhead = (GCObject *)&global->uvhead;
      next = (GCObject *)global->uvhead.u.l.next;
      if ( next != (GCObject *)&global->uvhead )
      {
        do
        {
          if ( (next->gch.marked & 7) == 0 )
          {
            len = (int *)next->ts.tsv.len;
            if ( len[2] >= 4 && (*(_BYTE *)(*(_QWORD *)len + 9LL) & 3) != 0 )
              reallymarkobject(global, p_uvhead);
          }
          next = (GCObject *)next->cl.c.f;
        }
        while ( next != p_uvhead );
        while ( global->gray )
          propagatemark(global);
      }
      global->gray = global->weak;
      global->weak = 0;
      if ( (L->marked & 3) != 0 )
        reallymarkobject(global, p_uvhead);
      markmt(global);
      while ( global->gray )
        propagatemark(global);
      grayagain = global->grayagain;
      global->gray = grayagain;
      global->grayagain = 0;
      while ( global->gray )
        propagatemark(global);
      v17 = luaC_separateudata(L, 0);
      tmudata = global->tmudata;
      if ( tmudata )
      {
        do
        {
          tmudata = (GCObject *)tmudata->ts.dummy.l;
          tmudata->gch.marked = tmudata->gch.marked & 0xF8 | global->currentwhite & 3;
          reallymarkobject(global, tmudata);
        }
        while ( tmudata != global->tmudata );
      }
      if ( global->gray )
      {
        v19 = 0;
        do
          v19 += propagatemark(global);
        while ( global->gray );
      }
      else
      {
        v19 = 0;
      }
      weak = global->weak;
      if ( !weak )
        goto LABEL_79;
      break;
    case 2u:
      totalbytes = global->totalbytes;
      sweepstrgc = global->sweepstrgc;
      global->sweepstrgc = sweepstrgc + 1;
      sweeplist(L, &global->strt.hash[sweepstrgc], 0xFFFFFFFFFFFFFFFDLL);
      if ( global->sweepstrgc >= global->strt.size )
        global->gcstate = 3;
      global->estimate += global->totalbytes - totalbytes;
      return 10;
    case 3u:
      v6 = global->totalbytes;
      v7 = sweeplist(L, global->sweepgc, 0x28u);
      global->sweepgc = v7;
      if ( !*v7 )
      {
        v8 = L->global;
        size = v8->strt.size;
        if ( size >= 65 && v8->strt.nuse < size / 4 )
          luaS_resize(L, (unsigned int)size >> 1);
        buffsize = v8->buff.buffsize;
        if ( buffsize >= 0x41 )
        {
          v11 = buffsize >> 1;
          if ( (buffsize >> 1) + 1 > 0xFFFFFFFFFFFFFFFDLL )
            luaM_toobig(L);
          v38 = L->global;
          v12 = (__int64)v38->frealloc(L, v38->ud, v8->buff.buffer, v8->buff.buffsize, buffsize >> 1, 0);
          if ( !v12 )
            luaD_throw(L, 4);
          v38->totalbytes += v11 - buffsize;
          v8->buff.buffer = (char *)v12;
          v8->buff.buffsize = v11;
        }
        global->gcstate = 4;
      }
      global->estimate += global->totalbytes - v6;
      return 400;
    case 4u:
      if ( !global->tmudata )
      {
        global->gcstate = 0;
        global->gcdept = 0;
        return 0;
      }
      GCTM(L);
      estimate = global->estimate;
      if ( estimate >= 0x65 )
        global->estimate = estimate - 100;
      return 100;
    default:
      return 0;
  }
  while ( 2 )
  {
    sizearray = weak->h.sizearray;
    if ( weak->h.sizearray && (weak->gch.marked & 0x10) != 0 )
    {
      v22 = 16 * sizearray - 8;
      v23 = -sizearray;
      do
      {
        atom = weak->ts.tsv.atom;
        v25 = *(_DWORD *)((char *)atom + v22);
        if ( v25 >= 4 )
        {
          v26 = *(_QWORD *)((char *)atom + v22 - 8);
          v27 = *(_BYTE *)(v26 + 9);
          if ( v25 == 4 )
          {
            *(_BYTE *)(v26 + 9) = v27 & 0xFC;
          }
          else if ( (v27 & 3) != 0 || v25 == 5 && (v27 & 8) != 0 )
          {
            *(_DWORD *)((char *)atom + v22) = 0;
          }
        }
        v22 -= 16;
        ++v23;
      }
      while ( v23 );
    }
    v28 = ~(-1 << weak->u.uv.may_gc);
    v29 = 40 * v28 + 24;
    v30 = ~v28;
    do
    {
      node = weak->h.node;
      v32 = *(_DWORD *)((char *)node + v29 - 16);
      if ( !v32 )
        goto LABEL_77;
      v33 = *(int *)((char *)&node->i_val.value.b + v29);
      if ( v33 >= 4 )
      {
        v34 = *(_QWORD *)((char *)node + v29 - 8);
        v35 = *(_BYTE *)(v34 + 9);
        if ( v33 == 4 )
        {
          *(_BYTE *)(v34 + 9) = v35 & 0xFC;
          v32 = *(_DWORD *)((char *)node + v29 - 16);
        }
        else if ( (v35 & 3) != 0 || v33 == 5 && (v35 & 8) != 0 )
        {
          goto LABEL_75;
        }
      }
      if ( v32 < 4 )
        goto LABEL_77;
      v36 = *(_QWORD *)((char *)node + v29 - 24);
      v37 = *(_BYTE *)(v36 + 9);
      if ( v32 == 4 )
      {
        *(_BYTE *)(v36 + 9) = v37 & 0xFC;
        goto LABEL_77;
      }
      if ( (v37 & 3) != 0 || v32 == 5 && (v37 & 8) != 0 )
      {
LABEL_75:
        *(_DWORD *)((char *)node + v29 - 16) = 0;
        if ( *(int *)((char *)&node->i_val.value.b + v29) >= 4 )
          *(int *)((char *)&node->i_val.value.b + v29) = 11;
      }
LABEL_77:
      v29 -= 40;
      ++v30;
    }
    while ( v30 );
    weak = weak->cl.c.upvalue[0].value.gc;
    if ( weak )
      continue;
    break;
  }
LABEL_79:
  global->currentwhite ^= 3u;
  global->sweepstrgc = 0;
  global->sweepgc = &global->rootgc;
  global->gcstate = 2;
  global->estimate = global->totalbytes - (v17 + v19);
  return 0;
}


// Address: 0x114a4d0 | Name: _ZL8markrootP9lua_State
void __fastcall markroot(lua_State_0 *L)
{
  global_State *global; // rbx
  lua_State *mainthread; // rsi
  global_State *v3; // rax

  global = L->global;
  global->gray = 0;
  global->grayagain = 0;
  global->weak = 0;
  mainthread = global->mainthread;
  if ( (mainthread->marked & 3) != 0 )
  {
    reallymarkobject(global, (GCObject *)global);
    mainthread = global->mainthread;
  }
  if ( mainthread->l_gt.tt >= 4 && (mainthread->l_gt.value.gc->gch.marked & 3) != 0 )
    reallymarkobject(global, (GCObject *)global);
  v3 = L->global;
  if ( v3->l_registry.tt >= 4 && (v3->l_registry.value.gc->gch.marked & 3) != 0 )
    reallymarkobject(global, (GCObject *)global);
  markmt(global);
  global->gcstate = 1;
}


// Address: 0x114a560 | Name: _ZL16reallymarkobjectP12global_StateP8GCObject
void __fastcall reallymarkobject(global_State *g, GCObject *a2)
{
  lu_byte tt; // al
  lu_byte v4; // cl
  GCObject *gclist; // rax
  int *len; // rax

  while ( 1 )
  {
    tt = a2->gch.tt;
    v4 = a2->gch.marked & 0xFC;
    a2->gch.marked = v4;
    if ( tt != 5 )
      break;
    gclist = a2->cl.c.gclist;
    a2->gch.marked = v4 | 4;
    if ( !gclist || (gclist->gch.marked & 3) == 0 )
      return;
    a2 = gclist;
  }
  switch ( tt )
  {
    case 6u:
      a2->cl.c.upvalue[0].value.gc = g->gray;
      goto LABEL_12;
    case 7u:
      a2->th.gclist = g->gray;
      goto LABEL_12;
    case 8u:
      a2->ts.tsv.len = (size_t)g->gray;
      goto LABEL_12;
    case 9u:
      a2->p.gclist = g->gray;
LABEL_12:
      g->gray = a2;
      break;
    case 0xAu:
      len = (int *)a2->ts.tsv.len;
      if ( len[2] >= 4 && (*(_BYTE *)(*(_QWORD *)len + 9LL) & 3) != 0 )
      {
        reallymarkobject(g, a2);
        len = (int *)a2->ts.tsv.len;
      }
      if ( len == (int *)&a2->th.stack )
        a2->gch.marked |= 4u;
      break;
    default:
      return;
  }
}


// Address: 0x1153700 | Name: _ZL13propagatemarkP12global_State
l_mem __fastcall propagatemark(global_State *g)
{
  GCObject *gray; // r14
  GCObject *metatable; // rsi
  lu_byte flags; // al
  _BOOL4 v5; // ebx
  bool v6; // r15
  TString *v7; // rdx
  __int64 v8; // rdi
  const TValue *v9; // rcx
  GCObject *v10; // rsi
  bool may_gc; // al
  int *p_tt; // rbx
  unsigned __int64 j; // rbp
  GCObject *v14; // rsi
  Value v15; // rax
  TString *debugname; // rax
  int sizek; // eax
  __int64 v18; // rbx
  __int64 v19; // rbp
  size_t v20; // rcx
  GCObject *v21; // rsi
  int sizeupvalues; // eax
  __int64 m; // rcx
  __int64 v24; // rdx
  int sizep; // eax
  __int64 n; // rbx
  GCObject *v27; // rsi
  __int64 sizelocvars; // rcx
  __int64 v29; // rax
  int v30; // esi
  __int64 v31; // rdx
  __int64 v32; // rcx
  GCObject *gc; // rsi
  size_t len; // rcx
  Table *v36; // rax
  CallInfo *base_ci; // rdx
  Table *top; // rbp
  const RBX::Name *i; // rbx
  TString *namecall; // rax
  __int64 size_ci; // rax
  int *p_stacksize; // rbx
  unsigned __int64 v43; // rbp
  CallInfo *v44; // rbx
  __int64 v45; // r13
  Value v46; // r15
  __int64 v47; // rax
  GCObject *f; // rsi
  unsigned __int64 k; // rbx
  GCObject *v50; // rsi
  int stacksize; // esi
  int tt; // edx
  const char *p_global; // rbp
  char *v54; // r13
  char *v55; // rax
  char v56; // bp
  __int64 sizearray; // rbp
  __int64 v58; // rbx
  __int64 v59; // rbp
  const RBX::Name *atom; // rax
  GCObject *v61; // rsi
  __int64 v62; // r13
  __int64 v63; // r12
  __int64 v64; // r13
  LuaNode *node; // rbx
  GCObject *v66; // rsi
  GCObject *v67; // rsi
  int v68; // [rsp+4h] [rbp-44h]
  global_State *v70; // [rsp+8h] [rbp-40h]
  _BOOL4 v71; // [rsp+10h] [rbp-38h]

  gray = g->gray;
  gray->gch.marked |= 4u;
  switch ( gray->gch.tt )
  {
    case 6u:
      g->gray = gray->cl.c.upvalue[0].value.gc;
      metatable = (GCObject *)gray->h.metatable;
      if ( !metatable )
        goto LABEL_101;
      if ( (metatable->gch.marked & 3) != 0 )
      {
        reallymarkobject(g, metatable);
        metatable = (GCObject *)gray->h.metatable;
        if ( !metatable )
          goto LABEL_101;
      }
      flags = metatable->h.flags;
      v5 = 0;
      v6 = 0;
      if ( (flags & 2) != 0 )
        goto LABEL_103;
      v7 = g->tmname[1];
      v8 = (__int64)&metatable->h.node[v7->tsv.hash & ~(-1 << metatable->u.uv.may_gc)];
      v9 = &luaO_nilobject_;
      while ( *(_DWORD *)(v8 + 24) != 4 || *(TString **)(v8 + 16) != v7 )
      {
        v8 = *(_QWORD *)(v8 + 32);
        if ( !v8 )
          goto LABEL_91;
      }
      v9 = (const TValue *)v8;
LABEL_91:
      tt = v9->tt;
      if ( !tt )
      {
        metatable->h.flags = flags | 2;
LABEL_101:
        v5 = 0;
        goto LABEL_102;
      }
      v5 = 0;
      if ( !v9 )
      {
LABEL_102:
        v6 = 0;
        goto LABEL_103;
      }
      v6 = 0;
      if ( tt == 4 )
      {
        p_global = (const char *)&v9->value.gc->th.global;
        v54 = strchr(p_global, 107);
        v6 = v54 != 0;
        v5 = v54 != 0;
        v55 = strchr(p_global, 118);
        if ( (unsigned __int64)v55 | (unsigned __int64)v54 )
        {
          gray->gch.marked = gray->gch.marked & 0xE7 | (16 * (v55 != 0) + 8 * v5);
          gray->cl.c.upvalue[0].value.gc = g->weak;
          g->weak = gray;
        }
        if ( v54 && v55 )
          goto LABEL_124;
        if ( v55 )
        {
          v71 = v54 != 0;
          v56 = 1;
          v68 = 1;
          goto LABEL_110;
        }
      }
LABEL_103:
      v71 = v5;
      sizearray = gray->h.sizearray;
      if ( gray->h.sizearray )
      {
        v58 = 16 * sizearray - 8;
        v59 = -sizearray;
        do
        {
          atom = gray->ts.tsv.atom;
          if ( *(int *)((char *)atom + v58) >= 4 )
          {
            v61 = *(GCObject **)((char *)atom + v58 - 8);
            if ( (v61->gch.marked & 3) != 0 )
              reallymarkobject(g, v61);
          }
          v58 -= 16;
          ++v59;
        }
        while ( v59 );
      }
      v68 = 0;
      v56 = 0;
LABEL_110:
      v62 = ~(-1 << gray->u.uv.may_gc);
      v63 = 40 * v62 + 24;
      v64 = ~v62;
      do
      {
        node = gray->h.node;
        if ( *(_DWORD *)((char *)node + v63 - 16) )
        {
          if ( !v6 && *(int *)((char *)&node->i_val.value.b + v63) >= 4 )
          {
            v66 = *(GCObject **)((char *)node + v63 - 8);
            if ( (v66->gch.marked & 3) != 0 )
              reallymarkobject(g, v66);
          }
          if ( !v56 && *(int *)((char *)node + v63 - 16) >= 4 )
          {
            v67 = *(GCObject **)((char *)node + v63 - 24);
            if ( (v67->gch.marked & 3) != 0 )
              reallymarkobject(g, v67);
          }
        }
        else if ( *(int *)((char *)&node->i_val.value.b + v63) >= 4 )
        {
          *(int *)((char *)&node->i_val.value.b + v63) = 11;
        }
        v63 -= 40;
        ++v64;
      }
      while ( v64 );
      if ( v71 | v68 )
LABEL_124:
        gray->gch.marked &= ~4u;
      return 16LL * gray->h.sizearray + 40LL * (1 << gray->u.uv.may_gc) + 64;
    case 7u:
      g->gray = gray->th.gclist;
      gray->th.gclist = g->grayagain;
      g->grayagain = gray;
      gray->gch.marked &= ~4u;
      if ( gray->p.linedefined >= 4 )
      {
        gc = gray->th.l_gt.value.gc;
        if ( (gc->gch.marked & 3) != 0 )
          reallymarkobject(g, gc);
      }
      len = gray->ts.tsv.len;
      v36 = gray->h.metatable;
      base_ci = gray->th.base_ci;
      top = v36;
      if ( (unsigned __int64)base_ci <= len )
      {
        top = gray->h.metatable;
        do
        {
          if ( (StkId)top < base_ci->top )
            top = (Table *)base_ci->top;
          ++base_ci;
        }
        while ( (unsigned __int64)base_ci <= len );
      }
      for ( i = gray->ts.tsv.atom; i < (const RBX::Name *)v36; i = (const RBX::Name *)((char *)i + 16) )
      {
        if ( *((int *)i + 2) >= 4 && (*(_BYTE *)(*(_QWORD *)i + 9LL) & 3) != 0 )
        {
          reallymarkobject(g, *(GCObject **)i);
          v36 = gray->h.metatable;
        }
      }
      namecall = gray->th.namecall;
      if ( !namecall )
        goto LABEL_65;
      namecall->tsv.marked &= 0xFCu;
      while ( i <= (const RBX::Name *)top )
      {
        *((_DWORD *)i + 2) = 0;
        i = (const RBX::Name *)((char *)i + 16);
LABEL_65:
        ;
      }
      size_ci = gray->th.size_ci;
      if ( size_ci < 20001 )
      {
        v43 = (char *)top - (char *)gray->ts.tsv.atom;
        if ( (int)size_ci < 17
          || (v44 = gray->th.base_ci,
              (int)(858993460 * ((gray->ts.tsv.len - (unsigned __int64)v44) >> 3)) >= (int)size_ci) )
        {
          LODWORD(v45) = gray->th.size_ci;
        }
        else
        {
          v45 = (unsigned __int16)size_ci >> 1;
          v46.gc = (GCObject *)gray->cl.c.upvalue[0].value;
          v70 = (global_State *)(40 * size_ci);
          v47 = ((__int64 (__fastcall *)(GCObject *, lua_CFunction, CallInfo *, __int64, __int64, __int64))v46.gc->ts.tsv.atom)(
                  gray,
                  v46.gc->cl.c.f,
                  gray->th.base_ci,
                  40 * size_ci,
                  40 * v45,
                  5);
          if ( (_DWORD)v45 && !v47 )
            luaD_throw((lua_State_0 *)gray, 4);
          v46.gc->th.gclist = (GCObject *)((char *)v46.gc->th.gclist + 40 * v45 - (_QWORD)v70);
          gray->th.base_ci = (CallInfo *)v47;
          gray->th.size_ci = v45;
          gray->ts.tsv.len = v47 + gray->ts.tsv.len - (_QWORD)v44;
          gray->th.end_ci = (CallInfo *)(v47 + 40 * v45 - 40);
        }
        p_stacksize = &gray->th.stacksize;
        stacksize = gray->th.stacksize;
        if ( (int)((v43 >> 2) & 0xFFFFFFFC) >= stacksize || stacksize < 91 )
        {
          LODWORD(size_ci) = v45;
        }
        else
        {
          luaD_reallocstack((lua_State_0 *)gray, (unsigned int)stacksize >> 1);
          LODWORD(size_ci) = gray->th.size_ci;
        }
      }
      else
      {
        p_stacksize = &gray->th.stacksize;
      }
      return 16LL * *p_stacksize + 40LL * (int)size_ci + 240;
    case 8u:
      g->gray = gray->cl.c.gclist;
      v10 = gray->uv.u.value.value.gc;
      if ( (v10->gch.marked & 3) != 0 )
        reallymarkobject(g, v10);
      if ( gray->ts.tsv.reserved )
      {
        may_gc = gray->u.uv.may_gc;
        if ( may_gc )
        {
          p_tt = &gray->cl.c.upvalue[0].tt;
          for ( j = 0; j < may_gc; ++j )
          {
            if ( *p_tt >= 4 )
            {
              v14 = (GCObject *)*((_QWORD *)p_tt - 1);
              if ( (v14->gch.marked & 3) != 0 )
              {
                reallymarkobject(g, v14);
                may_gc = gray->u.uv.may_gc;
              }
            }
            p_tt += 4;
          }
          return ((unsigned __int8)may_gc << (4 - (gray->ts.tsv.reserved == 0))) + 40;
        }
      }
      else
      {
        f = (GCObject *)gray->cl.c.f;
        if ( (f->gch.marked & 3) != 0 )
          reallymarkobject(g, f);
        may_gc = gray->u.uv.may_gc;
        if ( may_gc )
        {
          for ( k = 0; k < may_gc; ++k )
          {
            v50 = (GCObject *)*((_QWORD *)&gray->cl.c.upvalue[0].value.gc + k);
            if ( (v50->gch.marked & 3) != 0 )
            {
              reallymarkobject(g, v50);
              may_gc = gray->u.uv.may_gc;
            }
          }
          return ((unsigned __int8)may_gc << (4 - (gray->ts.tsv.reserved == 0))) + 40;
        }
      }
      may_gc = 0;
      return ((unsigned __int8)may_gc << (4 - (gray->ts.tsv.reserved == 0))) + 40;
    case 9u:
      g->gray = gray->p.gclist;
      v15.gc = (GCObject *)gray->cl.c.upvalue[0].value;
      if ( v15.gc )
        v15.gc->gch.marked &= 0xFCu;
      debugname = gray->p.debugname;
      if ( debugname )
        debugname->tsv.marked &= 0xFCu;
      sizek = gray->p.sizek;
      if ( sizek > 0 )
      {
        v18 = 0;
        v19 = 8;
        do
        {
          v20 = gray->ts.tsv.len;
          if ( *(int *)(v20 + v19) >= 4 )
          {
            v21 = *(GCObject **)(v20 + v19 - 8);
            if ( (v21->gch.marked & 3) != 0 )
            {
              reallymarkobject(g, v21);
              sizek = gray->p.sizek;
            }
          }
          ++v18;
          v19 += 16;
        }
        while ( v18 < sizek );
      }
      sizeupvalues = gray->p.sizeupvalues;
      if ( sizeupvalues > 0 )
      {
        for ( m = 0; m < sizeupvalues; ++m )
        {
          v24 = *((_QWORD *)&gray->h.metatable->next + m);
          if ( v24 )
          {
            *(_BYTE *)(v24 + 9) &= 0xFCu;
            sizeupvalues = gray->p.sizeupvalues;
          }
        }
      }
      sizep = gray->p.sizep;
      if ( sizep > 0 )
      {
        for ( n = 0; n < sizep; ++n )
        {
          v27 = (GCObject *)gray->p.p[n];
          if ( v27 && (v27->gch.marked & 3) != 0 )
          {
            reallymarkobject(g, v27);
            sizep = gray->p.sizep;
          }
        }
      }
      sizelocvars = gray->p.sizelocvars;
      if ( sizelocvars > 0 )
      {
        v29 = 0;
        v30 = gray->p.sizelocvars;
        v31 = 0;
        do
        {
          v32 = *(_QWORD *)((char *)gray->cl.c.f + v29);
          if ( v32 )
          {
            *(_BYTE *)(v32 + 9) &= 0xFCu;
            v30 = gray->p.sizelocvars;
          }
          ++v31;
          sizelocvars = v30;
          v29 += 24;
        }
        while ( v31 < v30 );
        sizep = gray->p.sizep;
      }
      return 16LL * gray->p.sizek
           + 24 * sizelocvars
           + 4 * (gray->p.sizecode + (__int64)gray->p.sizelineinfo)
           + 8 * (sizep + (__int64)gray->p.sizeupvalues)
           + 136;
    default:
      return 0;
  }
}


// Address: 0x1153df0 | Name: _ZL6markmtP12global_State
void __fastcall markmt(global_State *g)
{
  GCObject *v1; // rsi
  GCObject *v2; // rsi
  GCObject *v3; // rsi
  GCObject *v4; // rsi
  GCObject *v5; // rsi
  GCObject *v6; // rsi
  GCObject *v7; // rsi
  GCObject *v8; // rsi
  GCObject *v9; // rsi

  v1 = (GCObject *)g->mt[0];
  if ( v1 && (v1->gch.marked & 3) != 0 )
    reallymarkobject(g, v1);
  v2 = (GCObject *)g->mt[1];
  if ( v2 && (v2->gch.marked & 3) != 0 )
    reallymarkobject(g, v2);
  v3 = (GCObject *)g->mt[2];
  if ( v3 && (v3->gch.marked & 3) != 0 )
    reallymarkobject(g, v3);
  v4 = (GCObject *)g->mt[3];
  if ( v4 && (v4->gch.marked & 3) != 0 )
    reallymarkobject(g, v4);
  v5 = (GCObject *)g->mt[4];
  if ( v5 && (v5->gch.marked & 3) != 0 )
    reallymarkobject(g, v5);
  v6 = (GCObject *)g->mt[5];
  if ( v6 && (v6->gch.marked & 3) != 0 )
    reallymarkobject(g, v6);
  v7 = (GCObject *)g->mt[6];
  if ( v7 && (v7->gch.marked & 3) != 0 )
    reallymarkobject(g, v7);
  v8 = (GCObject *)g->mt[7];
  if ( v8 && (v8->gch.marked & 3) != 0 )
    reallymarkobject(g, v8);
  v9 = (GCObject *)g->mt[8];
  if ( v9 )
  {
    if ( (v9->gch.marked & 3) != 0 )
      reallymarkobject(g, v9);
  }
}


