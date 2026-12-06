// Address: 0x1139630 | Name: _Z14luaE_newthreadP9lua_State
lua_State_0 *__fastcall luaE_newthread(lua_State_0 *L)
{
  global_State *global; // r15
  __int64 v2; // rax
  __int64 v3; // rbx
  global_State *v4; // rax
  int basehookcount; // eax

  global = L->global;
  v2 = (__int64)global->frealloc(L, global->ud, 0, 0, 240, 5);
  if ( !v2 )
    luaD_throw(L, 4);
  v3 = v2;
  global->totalbytes += 240LL;
  v4 = L->global;
  *(_QWORD *)v3 = v4->rootgc;
  v4->rootgc = (GCObject *)v3;
  *(_BYTE *)(v3 + 9) = v4->currentwhite & 3;
  *(_BYTE *)(v3 + 8) = 7;
  *(_QWORD *)(v3 + 40) = L->global;
  *(_DWORD *)(v3 + 72) = 0;
  *(_WORD *)(v3 + 108) = 256;
  *(_DWORD *)(v3 + 112) = 0;
  *(_OWORD *)(v3 + 168) = 0;
  *(_DWORD *)(v3 + 184) = 0;
  *(_QWORD *)(v3 + 160) = 0;
  *(_DWORD *)(v3 + 88) = 0;
  *(_DWORD *)(v3 + 104) = 0;
  *(_BYTE *)(v3 + 10) = 0;
  *(_OWORD *)(v3 + 16) = 0;
  *(_QWORD *)(v3 + 96) = 0;
  *(_QWORD *)(v3 + 64) = 0;
  *(_DWORD *)(v3 + 128) = 0;
  *(_OWORD *)(v3 + 192) = 0;
  *(_DWORD *)(v3 + 208) = 0;
  *(_OWORD *)(v3 + 216) = 0;
  *(_QWORD *)(v3 + 232) = 0;
  stack_init((lua_State_0 *)v3, L);
  *(TValue *)(v3 + 120) = L->l_gt;
  *(_BYTE *)(v3 + 108) = L->hookmask;
  basehookcount = L->basehookcount;
  *(_DWORD *)(v3 + 112) = basehookcount;
  *(_QWORD *)(v3 + 176) = L->hook;
  *(_DWORD *)(v3 + 184) = basehookcount;
  return (lua_State_0 *)v3;
}


// Address: 0x114ccc0 | Name: _ZL10stack_initP9lua_StateS0_
void __fastcall stack_init(lua_State_0 *L1, lua_State_0 *L)
{
  global_State *global; // r15
  CallInfo *v3; // rax
  global_State *v4; // r15
  TValue *v5; // rax
  CallInfo *ci; // rcx

  global = L->global;
  v3 = (CallInfo *)global->frealloc(L, global->ud, 0, 0, 320, 5);
  if ( !v3
    || (global->totalbytes += 320LL,
        L1->base_ci = v3,
        L1->ci = v3,
        L1->size_ci = 8,
        L1->end_ci = v3 + 7,
        v4 = L->global,
        (v5 = (TValue *)v4->frealloc(L, v4->ud, 0, 0, 720, 5)) == 0) )
  {
    luaD_throw(L, 4);
  }
  v4->totalbytes += 720LL;
  L1->stack = v5;
  L1->stacksize = 45;
  L1->stack_last = v5 + 39;
  ci = L1->ci;
  ci->func = v5;
  L1->top = v5 + 1;
  v5->tt = 0;
  ci->base = v5 + 1;
  L1->base = v5 + 1;
  ci->top = v5 + 21;
}


// Address: 0x114cda0 | Name: _Z15luaE_freethreadP9lua_StateS0_
void __fastcall luaE_freethread(lua_State_0 *L, lua_State_0 *L1)
{
  __int64 v2; // rax
  global_State *global; // rbx
  void (*userthread)(lua_State *, lua_State *); // rax
  __int64 v5; // r15
  __int64 v6; // rbx
  global_State *v7; // r15
  global_State *v8; // rbx
  __int64 v9; // [rsp-8h] [rbp-28h]

  v9 = v2;
  luaF_close(L1, L1->stack);
  global = L->global;
  userthread = global->userthread;
  if ( userthread )
  {
    userthread(0, L1);
    global = L->global;
  }
  v5 = 40LL * L1->size_ci;
  ((void (__fastcall *)(lua_State_0 *, void *, CallInfo *, __int64, _QWORD, __int64, __int64))global->frealloc)(
    L,
    global->ud,
    L1->base_ci,
    v5,
    0,
    5,
    v9);
  global->totalbytes -= v5;
  v6 = 16LL * L1->stacksize;
  v7 = L->global;
  v7->frealloc(L, v7->ud, L1->stack, v6, 0, 5);
  v7->totalbytes -= v6;
  v8 = L->global;
  v8->frealloc(L, v8->ud, L1, 240, 0, 5);
  v8->totalbytes -= 240LL;
}


// Address: 0x114ce70 | Name: _Z12lua_newstatePFPvP9lua_StateS_S_mmiES_
lua_State_0 *__fastcall lua_newstate(lua_Alloc f, void *ud)
{
  uint64_t v2; // rax
  lua_State_0 *v3; // r12
  char *v4; // rax
  char *v5; // rbx
  char *v6; // rax
  _QWORD *v7; // rax
  RBX::Random v9; // [rsp+0h] [rbp-28h] BYREF

  v9.state = v2;
  v3 = 0;
  v4 = (char *)f(0, ud, 0, 0, 816, 0);
  if ( v4 )
  {
    v5 = v4;
    *(_QWORD *)v4 = 0;
    strcpy(v4 + 8, "\aa");
    v4[280] = 33;
    *((_QWORD *)v4 + 5) = v4 + 240;
    *((_DWORD *)v4 + 18) = 0;
    *((_WORD *)v4 + 54) = 256;
    *((_DWORD *)v4 + 28) = 0;
    *(_OWORD *)(v4 + 168) = 0;
    *((_DWORD *)v4 + 46) = 0;
    *((_QWORD *)v4 + 20) = 0;
    *((_DWORD *)v4 + 22) = 0;
    *((_DWORD *)v4 + 26) = 0;
    *((_OWORD *)v4 + 1) = 0;
    *((_QWORD *)v4 + 12) = 0;
    *((_QWORD *)v4 + 8) = 0;
    *((_DWORD *)v4 + 32) = 0;
    *((_OWORD *)v4 + 12) = 0;
    *((_DWORD *)v4 + 52) = 0;
    *(_OWORD *)(v4 + 216) = 0;
    *((_QWORD *)v4 + 29) = 0;
    *((_QWORD *)v4 + 33) = f;
    *((_QWORD *)v4 + 34) = ud;
    *((_QWORD *)v4 + 69) = v4;
    v6 = v4 + 512;
    *((_QWORD *)v5 + 67) = v6;
    *((_QWORD *)v5 + 68) = v6;
    *((_QWORD *)v5 + 52) = 0;
    RBX::Random::Random(&v9);
    *((RBX::Random *)v5 + 88) = v9;
    *(_OWORD *)(v5 + 248) = 0;
    *(_DWORD *)(*((_QWORD *)v5 + 5) + 480LL) = 0;
    *((_QWORD *)v5 + 46) = 0;
    v5[281] = 0;
    *((_OWORD *)v5 + 25) = 0;
    *((_QWORD *)v5 + 42) = v5;
    *((_DWORD *)v5 + 76) = 0;
    *((_QWORD *)v5 + 37) = v5 + 336;
    *(_OWORD *)(v5 + 344) = 0;
    *((_QWORD *)v5 + 36) = 0;
    *(_OWORD *)(v5 + 312) = 0;
    *((_DWORD *)v5 + 108) = 200;
    *((_DWORD *)v5 + 94) = 200;
    *((__m128i *)v5 + 24) = _mm_slli_si128((__m128i)0x330uLL, 8);
    *((_DWORD *)v5 + 82) = 0;
    v5[240] = 0;
    v7 = operator new(0x18u);
    *(_OWORD *)v7 = 0;
    v7[2] = 0;
    *((_QWORD *)v5 + 91) = v7;
    *((_OWORD *)v5 + 50) = 0;
    *((_OWORD *)v5 + 49) = 0;
    *((_OWORD *)v5 + 48) = 0;
    *((_OWORD *)v5 + 47) = 0;
    *((_OWORD *)v5 + 46) = 0;
    if ( luaD_rawrunprotected((lua_State_0 *)v5, f_luaopen, 0) )
    {
      close_state((lua_State_0 *)v5);
      return 0;
    }
    else
    {
      return (lua_State_0 *)v5;
    }
  }
  return v3;
}


// Address: 0x114d0c0 | Name: _ZL9f_luaopenP9lua_StatePv
void __fastcall f_luaopen(lua_State_0 *L, void *ud)
{
  global_State *global; // r15
  __int64 v3; // r13
  global_State *v4; // rbx
  char v5; // bl
  const char *v6; // r12
  size_t v7; // rax
  TString *v8; // rax
  TString *v9; // rax

  global = L->global;
  stack_init(L, L);
  v3 = 0;
  L->l_gt.value.gc = (GCObject *)luaH_new(L, 0, 2);
  L->l_gt.tt = 6;
  v4 = L->global;
  v4->l_registry.value.gc = (GCObject *)luaH_new(L, 0, 2);
  v4->l_registry.tt = 6;
  luaS_resize(L, 32);
  luaT_init(L);
  v5 = 1;
  do
  {
    v6 = luaX_tokens[v3];
    v7 = strlen(v6);
    v8 = luaS_newlstr(L, v6, v7);
    v8->tsv.marked |= 0x20u;
    v8->tsv.reserved = v5;
    ++v3;
    ++v5;
  }
  while ( v3 != 21 );
  v9 = luaS_newlstr(L, "not enough memory", 0x11u);
  v9->tsv.marked |= 0x20u;
  global->GCthreshold = 4 * global->totalbytes;
}


// Address: 0x114d1b0 | Name: _ZL11close_stateP9lua_State
void __fastcall close_state(lua_State_0 *L)
{
  global_State *global; // r15
  global_State *v3; // r14
  __int64 v4; // r13
  __int64 v5; // rbx
  global_State *v6; // rbx
  __int64 v7; // r14
  size_t buffsize; // r14
  global_State *v9; // rbx
  __int64 v10; // rax
  global_State *v11; // rbx
  __int64 v12; // r14
  __int64 v13; // r14
  global_State *v14; // rbx
  std::vector<Luau::BreakPoint *> *breakPointsPtr; // r14
  void *v16; // rdi

  global = L->global;
  luaF_close(L, L->stack);
  v3 = L->global;
  v3->currentwhite = 67;
  sweeplist(L, &v3->rootgc, 0xFFFFFFFFFFFFFFFDLL);
  if ( v3->strt.size > 0 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      sweeplist(L, &v3->strt.hash[v4], 0xFFFFFFFFFFFFFFFDLL);
      ++v5;
      ++v4;
    }
    while ( v5 < v3->strt.size );
  }
  v6 = L->global;
  v7 = 8LL * v6->strt.size;
  v6->frealloc(L, v6->ud, v6->strt.hash, v7, 0, 0);
  v6->totalbytes -= v7;
  buffsize = global->buff.buffsize;
  v9 = L->global;
  v10 = (__int64)v9->frealloc(L, v9->ud, global->buff.buffer, buffsize, 0, 0);
  v9->totalbytes -= buffsize;
  global->buff.buffer = (char *)v10;
  global->buff.buffsize = 0;
  v11 = L->global;
  v12 = 40LL * L->size_ci;
  v11->frealloc(L, v11->ud, L->base_ci, v12, 0, 5);
  v11->totalbytes -= v12;
  v13 = 16LL * L->stacksize;
  v14 = L->global;
  v14->frealloc(L, v14->ud, L->stack, v13, 0, 5);
  v14->totalbytes -= v13;
  breakPointsPtr = global->breakPointsPtr;
  if ( breakPointsPtr )
  {
    v16 = *(void **)breakPointsPtr;
    if ( *(_QWORD *)breakPointsPtr )
    {
      *((_QWORD *)breakPointsPtr + 1) = v16;
      operator delete(v16);
    }
    operator delete(breakPointsPtr);
  }
  global->frealloc(L, global->ud, L, 816, 0, 0);
}


// Address: 0x114d340 | Name: _Z9lua_closeP9lua_State
void __fastcall lua_close(lua_State_0 *L)
{
  lua_State *mainthread; // rbx
  CallInfo *base_ci; // rax
  TValue *base; // rax

  mainthread = L->global->mainthread;
  luaF_close(mainthread, mainthread->stack);
  luaC_separateudata(mainthread, 1);
  mainthread->errfunc = 0;
  do
  {
    base_ci = mainthread->base_ci;
    mainthread->ci = base_ci;
    base = base_ci->base;
    mainthread->top = base;
    mainthread->base = base;
    *(_DWORD *)&mainthread->nCcalls = 0;
  }
  while ( luaD_rawrunprotected(mainthread, callallgcTM, 0) );
  close_state(mainthread);
}


// Address: 0x114d3c0 | Name: _ZL11callallgcTMP9lua_StatePv
void __fastcall callallgcTM(lua_State_0 *L, void *ud)
{
  while ( L->global->tmudata )
    GCTM(L);
}


