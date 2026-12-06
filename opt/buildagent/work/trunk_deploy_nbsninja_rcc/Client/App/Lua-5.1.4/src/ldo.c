// Address: 0x11392d0 | Name: _Z14luaD_growstackP9lua_Statei
void __fastcall luaD_growstack(lua_State_0 *L, int n)
{
  int stacksize; // esi

  stacksize = L->stacksize;
  if ( stacksize >= n )
    luaD_reallocstack(L, 2 * stacksize);
  else
    luaD_reallocstack(L, n + stacksize);
}


// Address: 0x113ed00 | Name: _Z9luaD_callP9lua_StateP10lua_TValuei
void __fastcall luaD_call(lua_State_0 *L, StkId_0 func, int nResults)
{
  unsigned __int16 v3; // ax

  v3 = *(_DWORD *)&L->nCcalls + 1;
  L->nCcalls = v3;
  if ( v3 >= 0xC8u )
  {
    if ( v3 == 200 )
      luaG_runerrorL(L, (const char *)&loc_13984C2 - 16301346, nResults);
    if ( v3 >= 0xE1u )
      luaD_throw(L, 5);
  }
  if ( L->global->luau )
  {
    if ( !luau_precall(L, func, nResults) )
      luau_execute(L, 1);
  }
  else if ( !luaD_precall(L, func, nResults) )
  {
    luaV_execute(L, 1);
  }
  --L->nCcalls;
  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
}


// Address: 0x113ef10 | Name: _Z10luaD_pcallP9lua_StatePFvS0_PvES1_ll
int __fastcall luaD_pcall(lua_State_0 *L, Pfunc func, void *u, ptrdiff_t old_top, ptrdiff_t ef)
{
  unsigned __int16 nCcalls; // r13
  CallInfo *ci; // r12
  CallInfo *base_ci; // rbp
  int v9; // r14d
  unsigned __int64 v10; // r12
  TValue *v11; // r15
  const char *v12; // rsi
  size_t v13; // rdx
  StkId top; // rax
  int tt; // eax
  CallInfo *v16; // r15
  __int64 size_ci; // rax
  __int64 v18; // r12
  global_State *global; // rbp
  CallInfo *v20; // rax
  lu_byte allowhook; // [rsp+Fh] [rbp-39h]
  ptrdiff_t errfunc; // [rsp+10h] [rbp-38h]

  nCcalls = L->nCcalls;
  ci = L->ci;
  base_ci = L->base_ci;
  allowhook = L->allowhook;
  errfunc = L->errfunc;
  L->errfunc = ef;
  v9 = luaD_rawrunprotected(L, func, u);
  if ( !v9 )
    goto LABEL_14;
  v10 = (char *)ci - (char *)base_ci;
  v11 = (StkId)((char *)L->stack + old_top);
  luaF_close(L, v11);
  if ( (unsigned int)(v9 - 2) < 2 )
  {
    top = L->top;
    v11->value.gc = top[-1].value.gc;
    tt = top[-1].tt;
LABEL_9:
    v11->tt = tt;
    goto LABEL_10;
  }
  if ( v9 == 5 )
  {
    v12 = "error in error handling";
    v13 = 23;
    goto LABEL_8;
  }
  if ( v9 == 4 )
  {
    v12 = "not enough memory";
    v13 = 17;
LABEL_8:
    v11->value.gc = (GCObject *)luaS_newlstr(L, v12, v13);
    tt = 4;
    goto LABEL_9;
  }
LABEL_10:
  L->top = v11 + 1;
  L->nCcalls = nCcalls;
  v16 = L->base_ci;
  L->ci = (CallInfo *)((char *)v16 + v10);
  L->base = *(StkId *)((char *)&v16->base + v10);
  L->savedpc = *(const InstructionV **)((char *)&v16->savedpc + v10);
  L->allowhook = allowhook;
  size_ci = L->size_ci;
  if ( size_ci >= 20001 && (int)(-858993459 * (v10 >> 3)) <= 19998 )
  {
    v18 = 40 * size_ci;
    global = L->global;
    v20 = (CallInfo *)global->frealloc(L, global->ud, v16, 40 * size_ci, 800000, 5);
    if ( !v20 )
      luaD_throw(L, 4);
    global->totalbytes += 800000 - v18;
    L->base_ci = v20;
    L->size_ci = 20000;
    L->ci = (CallInfo *)((char *)v20 + (char *)L->ci - (char *)v16);
    L->end_ci = v20 + 19999;
  }
LABEL_14:
  L->errfunc = errfunc;
  return v9;
}


// Address: 0x113f190 | Name: _Z20luaD_protectedparserP9lua_StateP3ZioPKcPN3RBX8Security13LuaObfuscatorE
int __fastcall luaD_protectedparser(lua_State_0 *L, ZIO *z, const char *name, RBX::Security::LuaObfuscator *encoder)
{
  int v4; // r14d
  size_t v5; // r15
  global_State *global; // rbp
  ZIO *u; // [rsp+8h] [rbp-50h] BYREF
  void *v9; // [rsp+10h] [rbp-48h]
  size_t v10; // [rsp+20h] [rbp-38h]
  const char *v11; // [rsp+28h] [rbp-30h]
  RBX::Security::LuaObfuscator *v12; // [rsp+30h] [rbp-28h]

  u = z;
  v11 = name;
  v12 = encoder;
  v9 = 0;
  v10 = 0;
  v4 = luaD_pcall(L, f_parser, &u, (char *)L->top - (char *)L->stack, L->errfunc);
  v5 = v10;
  global = L->global;
  global->frealloc(L, global->ud, v9, v10, 0, 0);
  global->totalbytes -= v5;
  return v4;
}


// Address: 0x113f4b0 | Name: _Z10luaD_throwP9lua_Statei
void __fastcall __noreturn luaD_throw(lua_State_0 *L, int errcode)
{
  __int64 v2; // rax
  lua_longjmp *errorJmp; // rax
  CallInfo *base_ci; // rax
  TValue *base; // rsi
  StkId v7; // r15
  const char *v8; // rsi
  size_t v9; // rdx
  _QWORD *exception; // rax
  _QWORD *v11; // rax
  lua_longjmp *v12; // rcx
  StkId top; // rax
  int tt; // eax
  __int64 size_ci; // rax
  CallInfo *v16; // rbx
  __int64 v17; // r15
  global_State *global; // r12
  CallInfo *v19; // rax
  __int64 v20; // [rsp-8h] [rbp-28h]

  v20 = v2;
  if ( stru_2A0D2F8.value )
  {
    exception = __cxa_allocate_exception(0x18u);
    *exception = off_289C358;
    exception[1] = L;
    *((_DWORD *)exception + 4) = errcode;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'lua_exception,
      (void (*)(void *))&std::exception::~exception);
  }
  errorJmp = L->errorJmp;
  if ( errorJmp )
  {
    errorJmp->status = errcode;
    v11 = __cxa_allocate_exception(0x20u);
    v12 = L->errorJmp;
    *v11 = off_289BA30;
    v11[1] = L;
    v11[2] = v12;
    *((_BYTE *)v11 + 24) = 0;
    __cxa_throw(
      v11,
      (struct type_info *)&`typeinfo for'deprecated::lua_exception,
      (void (*)(void *))deprecated::lua_exception::~lua_exception);
  }
  L->status = errcode;
  if ( !L->global->panic )
LABEL_20:
    exit(1);
  base_ci = L->base_ci;
  L->ci = base_ci;
  base = base_ci->base;
  L->base = base;
  luaF_close(L, base);
  v7 = L->base;
  if ( (unsigned int)(errcode - 2) < 2 )
  {
    top = L->top;
    v7->value.gc = top[-1].value.gc;
    tt = top[-1].tt;
  }
  else
  {
    if ( errcode == 5 )
    {
      v8 = "error in error handling";
      v9 = 23;
    }
    else
    {
      if ( errcode != 4 )
        goto LABEL_14;
      v8 = "not enough memory";
      v9 = 17;
    }
    v7->value.gc = (GCObject *)luaS_newlstr(L, v8, v9);
    tt = 4;
  }
  v7->tt = tt;
LABEL_14:
  L->top = v7 + 1;
  L->nCcalls = L->baseCcalls;
  L->allowhook = 1;
  size_ci = L->size_ci;
  if ( size_ci >= 20001 )
  {
    v16 = L->base_ci;
    if ( (int)(-858993459 * ((unsigned __int64)((char *)L->ci - (char *)v16) >> 3)) <= 19998 )
    {
      v17 = 40 * size_ci;
      global = L->global;
      v19 = (CallInfo *)((__int64 (__fastcall *)(lua_State_0 *, void *, CallInfo *, __int64, __int64, __int64, __int64))global->frealloc)(
                          L,
                          global->ud,
                          L->base_ci,
                          40 * size_ci,
                          800000,
                          5,
                          v20);
      if ( !v19 )
        luaD_throw(L, 4);
      global->totalbytes += 800000 - v17;
      L->base_ci = v19;
      L->size_ci = 20000;
      L->ci = (CallInfo *)((char *)v19 + (char *)L->ci - (char *)v16);
      L->end_ci = v19 + 19999;
    }
  }
  L->errfunc = 0;
  L->errorJmp = 0;
  L->global->panic(L);
  goto LABEL_20;
}


// Address: 0x1144bc0 | Name: _Z13luaD_callhookP9lua_Stateii
void __fastcall luaD_callhook(lua_State_0 *L, int event, int line)
{
  lua_Hook hook; // r14
  StkId top; // rax
  CallInfo *ci; // rdi
  StkId stack; // rcx
  StkId v8; // r15
  int v9; // edx
  signed __int64 v10; // r12
  signed __int64 v11; // r15
  int stacksize; // esi
  int v13; // esi
  StkId v14; // rcx
  _DWORD v15[80]; // [rsp+0h] [rbp-168h] BYREF
  unsigned __int64 v16; // [rsp+140h] [rbp-28h]

  v16 = __readfsqword(0x28u);
  hook = L->hook;
  if ( hook && L->allowhook )
  {
    top = L->top;
    ci = L->ci;
    stack = L->stack;
    v8 = ci->top;
    v15[0] = event;
    v15[10] = line;
    v9 = 0;
    if ( event != 4 )
      v9 = -858993459 * ((unsigned __int64)((char *)ci - (char *)L->base_ci) >> 3);
    v10 = (char *)top - (char *)stack;
    v11 = (char *)v8 - (char *)stack;
    v15[78] = v9;
    if ( (char *)L->stack_last - (char *)top <= 320 )
    {
      stacksize = L->stacksize;
      if ( stacksize >= 20 )
        v13 = 2 * stacksize;
      else
        v13 = stacksize + 20;
      luaD_reallocstack(L, v13);
    }
    L->ci->top = L->top + 20;
    L->allowhook = 0;
    hook(L, (lua_Debug *)v15);
    L->allowhook = 1;
    v14 = L->stack;
    L->ci->top = (StkId)((char *)v14 + v11);
    L->top = (StkId)((char *)v14 + v10);
  }
}


// Address: 0x1144e30 | Name: _Z16luaD_seterrorobjP9lua_StateiP10lua_TValue
void __fastcall luaD_seterrorobj(lua_State_0 *L, int errcode, StkId_0 oldtop)
{
  const char *v4; // rsi
  size_t v5; // rdx
  StkId top; // rax
  int tt; // eax

  if ( (unsigned int)(errcode - 2) < 2 )
  {
    top = L->top;
    oldtop->value.gc = top[-1].value.gc;
    tt = top[-1].tt;
LABEL_8:
    oldtop->tt = tt;
    goto LABEL_9;
  }
  if ( errcode == 5 )
  {
    v4 = "error in error handling";
    v5 = 23;
    goto LABEL_7;
  }
  if ( errcode == 4 )
  {
    v4 = "not enough memory";
    v5 = 17;
LABEL_7:
    oldtop->value.gc = (GCObject *)luaS_newlstr(L, v4, v5);
    tt = 4;
    goto LABEL_8;
  }
LABEL_9:
  L->top = oldtop + 1;
}


// Address: 0x1144ea0 | Name: _ZN10deprecated13lua_exceptionC2EP9lua_StateP11lua_longjmp
void __fastcall deprecated::lua_exception::lua_exception(
        deprecated::lua_exception *this,
        lua_State_0 *L,
        lua_longjmp *errorJmp)
{
  *(_QWORD *)this = off_289BA30;
  *((_QWORD *)this + 1) = L;
  *((_QWORD *)this + 2) = errorJmp;
  *((_BYTE *)this + 24) = 0;
}


// Address: 0x1144ec0 | Name: _ZNK10deprecated13lua_exception6commitEv
void __fastcall deprecated::lua_exception::commit(const deprecated::lua_exception *this)
{
  *((_BYTE *)this + 24) = 1;
}


// Address: 0x1144ed0 | Name: _ZN10deprecated13lua_exceptionC2ERKS0_
void __fastcall deprecated::lua_exception::lua_exception(
        deprecated::lua_exception *this,
        const deprecated::lua_exception *that)
{
  *(_QWORD *)this = off_289BA30;
  *(_OWORD *)((char *)this + 8) = *(_OWORD *)((char *)that + 8);
  *((_BYTE *)this + 24) = *((_BYTE *)that + 24);
  *((_BYTE *)that + 24) = 1;
}


// Address: 0x1144ef0 | Name: _ZNK10deprecated13lua_exception4whatEv
const char *__fastcall deprecated::lua_exception::what(const deprecated::lua_exception *this)
{
  lua_State_0 *v1; // r15
  StkId top; // rbx
  double *v3; // rax
  int tt; // ecx
  size_t v5; // rax
  char v7[40]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-20h]

  v8 = __readfsqword(0x28u);
  v1 = (lua_State_0 *)*((_QWORD *)this + 1);
  top = v1->top;
  v3 = (double *)&top[-1];
  tt = top[-1].tt;
  if ( tt == 4 )
    return (const char *)(*(_QWORD *)v3 + 40LL);
  if ( tt == 3 )
  {
    sprintf(v7, "%.14g", *v3);
    v5 = strlen(v7);
    top[-1].value.gc = (GCObject *)luaS_newlstr(v1, v7, v5);
    top[-1].tt = 4;
    if ( v1->global->totalbytes >= v1->global->GCthreshold )
      luaC_step(v1);
    v3 = (double *)&v1->top[-1];
    return (const char *)(*(_QWORD *)v3 + 40LL);
  }
  return 0;
}


// Address: 0x1144fa7 | Name: sub_1144FA7
void __fastcall __noreturn sub_1144FA7()
{
  void *v0; // rax

  __cxa_call_unexpected(v0);
}


// Address: 0x1144fb0 | Name: _ZN10deprecated13lua_exceptionD2Ev
void __fastcall deprecated::lua_exception::~lua_exception(deprecated::lua_exception *this)
{
  *(_QWORD *)this = off_289BA30;
  if ( !*((_BYTE *)this + 24) )
  {
    *(_DWORD *)(*((_QWORD *)this + 2) + 8LL) = 0;
    *(_QWORD *)(*((_QWORD *)this + 1) + 48LL) -= 16LL;
  }
  std::exception::~exception(this);
}


// Address: 0x1144fe0 | Name: _ZN10deprecated13lua_exceptionD0Ev
void __fastcall deprecated::lua_exception::~lua_exception(deprecated::lua_exception *this)
{
  *(_QWORD *)this = off_289BA30;
  if ( !*((_BYTE *)this + 24) )
  {
    *(_DWORD *)(*((_QWORD *)this + 2) + 8LL) = 0;
    *(_QWORD *)(*((_QWORD *)this + 1) + 48LL) -= 16LL;
  }
  std::exception::~exception(this);
  operator delete(this);
}


// Address: 0x1145020 | Name: _Z20luaD_rawrunprotectedP9lua_StatePFvS0_PvES1_
int __fastcall luaD_rawrunprotected(lua_State_0 *L, Pfunc f, void *ud)
{
  int v3; // ebp
  char out[8]; // [rsp+10h] [rbp-178h] BYREF
  int v6; // [rsp+18h] [rbp-170h]
  unsigned __int64 v7; // [rsp+158h] [rbp-30h]

  v7 = __readfsqword(0x28u);
  if ( stru_2A0D2F8.value )
  {
    v3 = 0;
    f(L, ud);
  }
  else
  {
    v6 = 0;
    *(_QWORD *)out = L->errorJmp;
    L->errorJmp = (lua_longjmp *)out;
    f(L, ud);
    L->errorJmp = *(lua_longjmp **)out;
    return v6;
  }
  return v3;
}


// Address: 0x1145520 | Name: _Z17luaD_reallocstackP9lua_Statei
void __fastcall luaD_reallocstack(lua_State_0 *L, int newsize)
{
  StkId stack; // rbx
  __int64 v4; // r12
  global_State *global; // rbp
  TValue *v6; // rax
  GCObject *openupval; // rcx
  GCObject *v8; // rdx
  CallInfo *ci; // rcx
  CallInfo *i; // rdx
  StkId base; // rdi

  if ( newsize < -7 )
    luaM_toobig(L);
  stack = L->stack;
  v4 = 16LL * L->stacksize;
  global = L->global;
  v6 = (TValue *)global->frealloc(L, global->ud, stack, v4, 16LL * (newsize + 6), 5);
  if ( newsize != -6 && !v6 )
    luaD_throw(L, 4);
  global->totalbytes += 16LL * (newsize + 6) - v4;
  L->stack = v6;
  L->stacksize = newsize + 6;
  L->stack_last = &v6[newsize];
  openupval = L->openupval;
  L->top = (TValue *)((char *)v6 + (char *)L->top - (char *)stack);
  if ( openupval )
  {
    do
    {
      v8 = (GCObject *)openupval->ts.dummy.l;
      openupval->ts.tsv.len = (size_t)v6 + openupval->ts.tsv.len - (_QWORD)stack;
      openupval = v8;
    }
    while ( v8 );
  }
  ci = L->ci;
  for ( i = L->base_ci; i <= ci; ++i )
  {
    base = i->base;
    i->top = (TValue *)((char *)v6 + (char *)i->top - (char *)stack);
    i->base = (TValue *)((char *)v6 + (char *)base - (char *)stack);
    i->func = (TValue *)((char *)v6 + (char *)i->func - (char *)stack);
  }
  L->base = (TValue *)((char *)v6 + (char *)L->base - (char *)stack);
}


// Address: 0x11456f0 | Name: _Z14luaD_reallocCIP9lua_Statei
void __fastcall luaD_reallocCI(lua_State_0 *L, int newsize)
{
  __int64 v2; // r15
  __int64 v3; // rbp
  global_State *global; // r14
  CallInfo *v5; // rax
  CallInfo *base_ci; // [rsp+0h] [rbp-38h]

  if ( newsize < -1 )
    luaM_toobig(L);
  v2 = 40LL * L->size_ci;
  v3 = 40LL * newsize;
  global = L->global;
  base_ci = L->base_ci;
  v5 = (CallInfo *)global->frealloc(L, global->ud, base_ci, v2, v3, 5);
  if ( newsize && !v5 )
    luaD_throw(L, 4);
  global->totalbytes += v3 - v2;
  L->base_ci = v5;
  L->size_ci = newsize;
  L->ci = (CallInfo *)((char *)v5 + (char *)L->ci - (char *)base_ci);
  L->end_ci = &v5[newsize - 1];
}


// Address: 0x11457b0 | Name: _Z11luaD_growCIP9lua_State
CallInfo_1 *__fastcall luaD_growCI(lua_State_0 *L)
{
  __int64 size_ci; // r13
  global_State *global; // r14
  CallInfo *v3; // rax
  CallInfo *v4; // rcx
  CallInfo_1 *v5; // rcx
  CallInfo *base_ci; // [rsp+8h] [rbp-40h]

  size_ci = L->size_ci;
  if ( size_ci >= 20001 )
    luaD_throw(L, 5);
  if ( (int)size_ci < 0 )
    luaM_toobig(L);
  global = L->global;
  base_ci = L->base_ci;
  v3 = (CallInfo *)global->frealloc(L, global->ud, base_ci, 40 * size_ci, 80 * size_ci, 5);
  if ( (_DWORD)size_ci && !v3 )
    luaD_throw(L, 4);
  global->totalbytes += 40 * size_ci;
  L->base_ci = v3;
  L->size_ci = 2 * size_ci;
  v4 = (CallInfo *)((char *)v3 + (char *)L->ci - (char *)base_ci);
  L->ci = v4;
  L->end_ci = &v3[2 * size_ci - 1];
  if ( (int)size_ci >= 10001 )
    luaG_runerrorL(L, (const char *)&loc_E17405 - 10153570);
  v5 = v4 + 1;
  L->ci = v5;
  return v5;
}


// Address: 0x11458d0 | Name: _Z12luaD_precallP9lua_StateP10lua_TValuei
int __fastcall luaD_precall(lua_State_0 *L, StkId_0 func, int nresults)
{
  __int64 tt; // rax
  StkId *p_stack; // r15
  size_t len; // rdx
  char v8; // r8
  TString *v9; // rbp
  __int64 v10; // rcx
  const TValue *v11; // rdi
  const TValue *v12; // rbp
  signed __int64 v13; // r13
  int stacksize; // esi
  int v15; // esi
  int v16; // ebp
  Table **p_metatable; // rax
  Table *v18; // rdx
  TValue *v19; // r12
  TString *v20; // rax
  __int64 v21; // rcx
  StkId top; // rax
  int v23; // esi
  int v24; // esi
  Value v25; // rax
  signed __int64 v26; // r14
  int v27; // esi
  int v28; // esi
  lua_CFunction v29; // r12
  __int64 v30; // rax
  char v31; // dl
  __int64 v32; // rsi
  CallInfo *ci; // rcx
  CallInfo *v34; // rcx
  CallInfo_1 *v35; // rax
  TValue *v36; // rsi
  __int64 (__fastcall *f)(lua_State_0 *); // rbp
  int v38; // eax
  int v39; // ebp
  int v40; // ecx
  int v41; // ecx
  int v42; // esi
  int v43; // esi
  TValue *v44; // rbp
  StkId v45; // r13
  unsigned __int64 v46; // rsi
  int v47; // edi
  __int64 v48; // rax
  int v49; // ecx
  bool v50; // cc
  __int64 v51; // rcx
  int v52; // edi
  StkId v53; // rdx
  TValue *v54; // rax
  int *p_tt; // rdx
  int v56; // esi
  TValue *v57; // rcx
  bool v58; // r8
  __int64 v59; // rsi
  int *v60; // rdi
  __int64 v61; // rax
  StkId v62; // rbp
  StkId v63; // rdx
  StkId v64; // rax
  __int64 v65; // rsi
  CallInfo *v66; // rax
  CallInfo_1 *v67; // rax
  TValue *v68; // rdx
  const InstructionV *v69; // rcx
  StkId v70; // rax
  unsigned __int64 v71; // rsi
  __int64 v72; // rdi
  int v74; // [rsp+Ch] [rbp-3Ch]

  tt = func->tt;
  if ( tt == 5 )
  {
    len = func->value.gc->ts.tsv.len;
    if ( len )
    {
      v8 = *(_BYTE *)(len + 13);
      if ( (v8 & 4) == 0 )
      {
        v9 = L->global->tmname[2];
        v10 = *(_QWORD *)(len + 56) + 40LL * (v9->tsv.hash & ~(-1 << *(_BYTE *)(len + 11)));
        v11 = &luaO_nilobject_;
        while ( *(_DWORD *)(v10 + 24) != 4 || *(TString **)(v10 + 16) != v9 )
        {
          v10 = *(_QWORD *)(v10 + 32);
          if ( !v10 )
          {
            if ( luaO_nilobject_.tt )
              goto LABEL_16;
            goto LABEL_14;
          }
        }
        v11 = (const TValue *)v10;
        if ( *(_DWORD *)(v10 + 8) )
          goto LABEL_16;
LABEL_14:
        *(_BYTE *)(len + 13) = v8 | 4;
      }
    }
    v11 = 0;
LABEL_16:
    v12 = &luaO_nilobject_;
    if ( v11 )
      v12 = v11;
  }
  else
  {
    if ( (_DWORD)tt == 8 )
    {
      p_stack = &L->stack;
      goto LABEL_47;
    }
    v12 = &luaO_nilobject_;
  }
  p_stack = &L->stack;
  v13 = (char *)func - (char *)L->stack;
  if ( v12->tt == 8 )
  {
    *L->top = func[1];
    if ( (char *)L->stack_last - (char *)L->top <= 16 )
    {
      stacksize = L->stacksize;
      if ( stacksize <= 0 )
        v15 = stacksize + 1;
      else
        v15 = 2 * stacksize;
      luaD_reallocstack(L, v15);
    }
    ++L->top;
    func = (StkId)((char *)L->stack + v13);
    func[1] = *func;
    *func = *v12;
    goto LABEL_47;
  }
  v16 = nresults;
  if ( (_DWORD)tt == 5 )
  {
    p_metatable = &func->value.gc->u.uv.metatable;
  }
  else if ( (_DWORD)tt == 6 )
  {
    p_metatable = &func->value.gc->h.metatable;
  }
  else
  {
    p_metatable = &L->global->mt[tt];
  }
  v18 = *p_metatable;
  v19 = (TValue *)&luaO_nilobject_;
  if ( *p_metatable )
  {
    v20 = L->global->tmname[15];
    v21 = (__int64)&v18->node[v20->tsv.hash & ~(-1 << v18->lsizenode)];
    while ( *(_DWORD *)(v21 + 24) != 4 || *(TString **)(v21 + 16) != v20 )
    {
      v21 = *(_QWORD *)(v21 + 32);
      if ( !v21 )
        goto LABEL_32;
    }
    v19 = (TValue *)v21;
    if ( *(_DWORD *)(v21 + 8) != 8 )
LABEL_40:
      luaG_typeerrorL(L, func, (const char *)&loc_F58110 - 11906102);
  }
  else
  {
LABEL_32:
    if ( luaO_nilobject_.tt != 8 )
      goto LABEL_40;
  }
  top = L->top;
  if ( top > func )
  {
    do
    {
      top->value.gc = top[-1].value.gc;
      top->tt = top[-1].tt;
      --top;
    }
    while ( top > func );
    top = L->top;
  }
  if ( (char *)L->stack_last - (char *)top <= 16 )
  {
    v23 = L->stacksize;
    if ( v23 <= 0 )
      v24 = v23 + 1;
    else
      v24 = 2 * v23;
    luaD_reallocstack(L, v24);
  }
  ++L->top;
  func = (StkId)((char *)L->stack + v13);
  *func = *v19;
  nresults = v16;
LABEL_47:
  v25.gc = (GCObject *)func->value;
  v26 = (char *)func - (char *)L->stack;
  L->ci->savedpc = L->savedpc;
  if ( v25.gc->ts.tsv.reserved )
  {
    if ( (char *)L->stack_last - (char *)L->top <= 320 )
    {
      v27 = L->stacksize;
      if ( v27 >= 20 )
        v28 = 2 * v27;
      else
        v28 = v27 + 20;
      luaD_reallocstack(L, v28);
    }
    ci = L->ci;
    if ( ci == L->end_ci )
    {
      v35 = luaD_growCI(L);
      v34 = L->ci;
    }
    else
    {
      v34 = ci + 1;
      L->ci = v34;
      v35 = v34;
    }
    v36 = (StkId)((char *)*p_stack + v26);
    v35->func = v36;
    v35->base = v36 + 1;
    L->base = v36 + 1;
    v35->top = L->top + 20;
    v35->nresults = nresults;
    f = (__int64 (__fastcall *)(lua_State_0 *))v34->func->value.gc->cl.c.f;
    if ( (L->hookmask & 1) != 0 )
      luaD_callhook(L, 0, -1);
    v38 = f(L);
    if ( v38 < 0 )
      return 2;
    luaD_poscall(L, &L->top[-v38]);
    return 1;
  }
  v74 = nresults;
  v29 = v25.gc->cl.c.f;
  v30 = *((unsigned __int8 *)v29 + 134);
  v31 = *((_BYTE *)v29 + 132);
  if ( v31 )
    v32 = *((unsigned __int8 *)v29 + 135);
  else
    v32 = 0;
  if ( (char *)L->stack_last - (char *)L->top <= 16 * (v30 + v32) )
  {
    if ( v31 )
      v40 = *((unsigned __int8 *)v29 + 135);
    else
      v40 = 0;
    v41 = v30 + v40;
    v42 = L->stacksize;
    if ( v42 >= v41 )
      v43 = 2 * v42;
    else
      v43 = v41 + v42;
    luaD_reallocstack(L, v43);
  }
  v44 = (StkId)((char *)*p_stack + v26);
  if ( !*((_BYTE *)v29 + 132) )
  {
    v45 = v44 + 1;
    v54 = &v44[*((unsigned __int8 *)v29 + 135) + 1];
    if ( L->top > v54 )
      L->top = v54;
    goto LABEL_94;
  }
  v45 = L->top;
  v46 = (unsigned __int64)((char *)v45 - (char *)v44) >> 4;
  v47 = v46 - 1;
  v48 = *((unsigned __int8 *)v29 + 135);
  v49 = *((unsigned __int8 *)v29 + 135);
  v50 = v49 < (int)v46;
  v51 = (unsigned int)(v49 - v46);
  if ( !v50 )
  {
    if ( (((_BYTE)v48 + 1 - (_BYTE)v46) & 7) != 0 )
    {
      v52 = 0;
      v53 = L->top;
      do
      {
        v53->tt = 0;
        ++v53;
        --v52;
      }
      while ( -(((_BYTE)v48 + 1 - (_BYTE)v46) & 7) != v52 );
      v47 = v46 - 1 - v52;
      if ( (unsigned int)v51 < 7 )
        goto LABEL_84;
    }
    else
    {
      v53 = L->top;
      if ( (unsigned int)v51 < 7 )
      {
LABEL_84:
        v45 += v51 + 1;
        L->top = v45;
        v47 = v48;
        goto LABEL_85;
      }
    }
    p_tt = &v53[7].tt;
    v56 = v48 - v47;
    do
    {
      *(p_tt - 28) = 0;
      *(p_tt - 24) = 0;
      *(p_tt - 20) = 0;
      *(p_tt - 16) = 0;
      *(p_tt - 12) = 0;
      *(p_tt - 8) = 0;
      *(p_tt - 4) = 0;
      *p_tt = 0;
      p_tt += 32;
      v56 -= 8;
    }
    while ( v56 );
    goto LABEL_84;
  }
LABEL_85:
  if ( !(_BYTE)v48 )
    goto LABEL_93;
  v57 = &v45[-v47];
  L->top = v45 + 1;
  v45->value.gc = v57->value.gc;
  v45->tt = v57->tt;
  v57->tt = 0;
  if ( (_BYTE)v48 == 1 )
    goto LABEL_93;
  v58 = (v48 & 1) == 0;
  if ( (_BYTE)v48 == 2 )
  {
    v59 = 1;
  }
  else
  {
    v60 = &v45[2LL - v47].tt;
    v61 = v48 - v58;
    v59 = 1;
    do
    {
      v62 = L->top;
      L->top = v62 + 1;
      v62->value.gc = (GCObject *)*((_QWORD *)v60 - 3);
      v62->tt = *(v60 - 4);
      *(v60 - 4) = 0;
      v63 = L->top;
      L->top = v63 + 1;
      v63->value.gc = (GCObject *)*((_QWORD *)v60 - 1);
      v63->tt = *v60;
      *v60 = 0;
      v59 += 2;
      v60 += 8;
    }
    while ( v61 != v59 );
    if ( !v58 )
      goto LABEL_93;
  }
  v64 = L->top;
  v65 = v59;
  L->top = v64 + 1;
  v64->value.gc = v57[v65].value.gc;
  v64->tt = v57[v65].tt;
  v57[v65].tt = 0;
LABEL_93:
  v44 = (StkId)((char *)*p_stack + v26);
LABEL_94:
  v66 = L->ci;
  if ( v66 == L->end_ci )
  {
    v67 = luaD_growCI(L);
  }
  else
  {
    v67 = v66 + 1;
    L->ci = v67;
  }
  v67->func = v44;
  v67->base = v45;
  L->base = v45;
  v68 = &v45[*((unsigned __int8 *)v29 + 134)];
  v67->top = v68;
  v69 = (const InstructionV *)*((_QWORD *)v29 + 9);
  L->savedpc = v69;
  v67->tailcalls = 0;
  v67->nresults = v74;
  v70 = L->top;
  if ( v70 < v68 )
  {
    v71 = (unsigned __int64)v68 + ~(unsigned __int64)v70;
    if ( (((unsigned __int8)((unsigned int)((_DWORD)v68 + ~(_DWORD)v70) >> 4) + 1) & 7) != 0 )
    {
      v72 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v68 + ~(_DWORD)v70) >> 4) + 1) & 7);
      do
      {
        v70->tt = 0;
        ++v70;
        ++v72;
      }
      while ( v72 );
    }
    if ( v71 >= 0x70 )
    {
      do
      {
        v70->tt = 0;
        v70[1].tt = 0;
        v70[2].tt = 0;
        v70[3].tt = 0;
        v70[4].tt = 0;
        v70[5].tt = 0;
        v70[6].tt = 0;
        v70[7].tt = 0;
        v70 += 8;
      }
      while ( v70 < v68 );
    }
  }
  L->top = v68;
  v39 = 0;
  if ( (L->hookmask & 1) != 0 )
  {
    L->savedpc = v69 + 1;
    v39 = 0;
    luaD_callhook(L, 0, -1);
    --L->savedpc;
  }
  return v39;
}


// Address: 0x1145fc0 | Name: _Z12luaD_poscallP9lua_StateP10lua_TValue
int __fastcall luaD_poscall(lua_State_0 *L, StkId_0 firstResult)
{
  StkId_0 v2; // rbx
  signed __int64 v3; // rbx
  CallInfo *ci; // rax
  int tailcalls; // ecx
  CallInfo *v6; // rdx
  TValue *func; // rcx
  int nresults; // eax
  int v9; // esi
  int v10; // edx

  v2 = firstResult;
  if ( (L->hookmask & 2) != 0 )
  {
    v3 = (char *)firstResult - (char *)L->stack;
    luaD_callhook(L, 1, -1);
    ci = L->ci;
    if ( !ci->func->value.gc->ts.tsv.reserved && (L->hookmask & 2) != 0 )
    {
      while ( 1 )
      {
        tailcalls = ci->tailcalls;
        ci->tailcalls = tailcalls - 1;
        if ( !tailcalls )
          break;
        luaD_callhook(L, 4, -1);
        if ( (L->hookmask & 2) == 0 )
          break;
        ci = L->ci;
      }
    }
    v2 = (StkId)((char *)L->stack + v3);
  }
  v6 = L->ci;
  L->ci = v6 - 1;
  func = v6->func;
  nresults = v6->nresults;
  L->base = v6[-1].base;
  L->savedpc = v6[-1].savedpc;
  if ( nresults )
  {
    v9 = 0;
    while ( v2 < L->top )
    {
      func->value.gc = v2->value.gc;
      func->tt = v2->tt;
      ++func;
      ++v9;
      ++v2;
      if ( nresults == v9 )
        goto LABEL_17;
    }
    if ( nresults - v9 > 0 )
    {
      v10 = nresults + 1 - v9;
      do
      {
        func->tt = 0;
        ++func;
        --v10;
      }
      while ( v10 > 1 );
    }
  }
LABEL_17:
  L->top = func;
  return nresults + 1;
}


// Address: 0x1148fe0 | Name: _Z10lua_resumeP9lua_Statei
int __fastcall lua_resume(lua_State_0 *L, int nargs)
{
  lu_byte status; // al
  CallInfo *ci; // rax
  const char *v5; // rbp
  unsigned int nCcalls; // eax
  TValue *base; // rbx
  size_t v8; // rax
  int stacksize; // esi
  int v10; // esi
  unsigned __int16 v11; // ax
  void (*v12)(lua_State *, void *); // rsi
  int v13; // r14d
  int v14; // eax
  StkId v15; // rbp
  const char *v16; // rsi
  size_t v17; // rdx
  CallInfo *v18; // rax
  StkId top; // rcx
  int tt; // eax
  TValue *v21; // rbp

  status = L->status;
  if ( !status )
  {
    ci = L->ci;
    if ( ci != L->base_ci )
      goto LABEL_5;
LABEL_6:
    nCcalls = L->nCcalls;
    if ( nCcalls >= 0xC8 )
    {
      v5 = (char *)&loc_1581494 - 18304244;
      ci = L->ci;
      goto LABEL_8;
    }
    v11 = nCcalls + 1;
    L->nCcalls = v11;
    L->baseCcalls = v11;
    L->attributedTime = 0.0;
    L->lastResumeTime = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( L->global->luau )
      v12 = luau_rawresume;
    else
      v12 = resume;
    v14 = luaD_rawrunprotected(L, v12, &L->top[-nargs]);
    if ( !v14 )
    {
      v13 = L->status;
      if ( !L->status )
      {
        v18 = L->ci;
        top = L->top;
        v13 = 0;
        if ( top > v18->top )
          v18->top = top;
      }
      goto LABEL_30;
    }
    v13 = v14;
    L->status = v14;
    v15 = L->top;
    if ( (unsigned int)(v14 - 2) < 2 )
    {
      v15->value.gc = v15[-1].value.gc;
      tt = v15[-1].tt;
    }
    else
    {
      if ( v14 == 5 )
      {
        v16 = "error in error handling";
        v17 = 23;
      }
      else
      {
        if ( v14 != 4 )
        {
LABEL_29:
          v21 = v15 + 1;
          L->top = v21;
          L->ci->top = v21;
LABEL_30:
          --L->nCcalls;
          return v13;
        }
        v16 = "not enough memory";
        v17 = 17;
      }
      v15->value.gc = (GCObject *)luaS_newlstr(L, v16, v17);
      tt = 4;
    }
    v15->tt = tt;
    goto LABEL_29;
  }
  if ( status == 1 )
    goto LABEL_6;
  ci = L->ci;
LABEL_5:
  v5 = (char *)&loc_15D940B - 18165154;
LABEL_8:
  base = ci->base;
  L->top = base;
  v8 = strlen(v5);
  base->value.gc = (GCObject *)luaS_newlstr(L, v5, v8);
  base->tt = 4;
  if ( (char *)L->stack_last - (char *)L->top <= 16 )
  {
    stacksize = L->stacksize;
    if ( stacksize <= 0 )
      v10 = stacksize + 1;
    else
      v10 = 2 * stacksize;
    luaD_reallocstack(L, v10);
  }
  ++L->top;
  return 2;
}


// Address: 0x11491a0 | Name: _ZL6resumeP9lua_StatePv
void __fastcall resume(lua_State_0 *L, void *ud)
{
  CallInfo *ci; // r14
  signed __int64 v3; // r14

  if ( !L->status )
  {
    if ( luaD_precall(L, (StkId_0)ud - 1, -1) )
      return;
LABEL_10:
    luaV_execute(L, -858993459 * ((unsigned __int64)((char *)L->ci - (char *)L->base_ci) >> 3));
    return;
  }
  ci = L->ci;
  L->status = 0;
  if ( !ci->func->value.gc->ts.tsv.reserved )
  {
    L->base = ci->base;
    goto LABEL_10;
  }
  v3 = (char *)ci - (char *)L->base_ci;
  if ( luaD_poscall(L, (StkId_0)ud) )
    L->top = L->ci->top;
  if ( v3 != 40 )
    goto LABEL_10;
}


// Address: 0x1149230 | Name: _Z9lua_yieldP9lua_Statei
int __fastcall lua_yield(lua_State_0 *L, int nresults)
{
  if ( L->nCcalls > L->baseCcalls )
    luaG_runerrorL(L, (const char *)&loc_16C74ED - 19222236);
  L->base = &L->top[-nresults];
  L->status = 1;
  return -1;
}


// Address: 0x1149280 | Name: _Z15lua_isyieldableP9lua_State
int __fastcall lua_isyieldable(lua_State_0 *L)
{
  return L->nCcalls <= L->baseCcalls;
}


// Address: 0x11493f0 | Name: _ZL8f_parserP9lua_StatePv
void __fastcall f_parser(lua_State_0 *L, void *ud)
{
  ZIO *v2; // rbx
  __int64 v3; // rax
  Proto_4 *v4; // r14
  global_State *global; // rbx
  __int64 v6; // rax
  GCObject *v7; // r15
  global_State *v8; // rax
  unsigned __int64 v9; // rbx
  global_State *v10; // rbp
  __int64 v11; // rax
  global_State *v12; // rcx
  StkId top; // rax
  int stacksize; // esi
  int v15; // esi
  lu_byte nups; // [rsp+7h] [rbp-41h]
  Value v17; // [rsp+8h] [rbp-40h]
  size_t v18[7]; // [rsp+10h] [rbp-38h] BYREF

  v2 = *(ZIO **)ud;
  if ( !**(_QWORD **)ud && !v2->eoz )
  {
    v3 = (__int64)v2->reader(v2->L, v2->data, v18);
    if ( v3 && v18[0] )
    {
      v2->n = v18[0];
      v2->p = (const char *)v3;
    }
    else
    {
      v2->eoz = 1;
    }
  }
  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  v4 = luaY_parser(
         L,
         *(ZIO **)ud,
         (Mbuffer *)((char *)ud + 8),
         *((const char **)ud + 4),
         *((RBX::Security::LuaObfuscator **)ud + 5));
  nups = v4->nups;
  global = L->global;
  v17.gc = (GCObject *)L->l_gt.value;
  v6 = (__int64)global->frealloc(L, global->ud, 0, 0, 8LL * nups + 40, 3);
  if ( !v6 )
    goto LABEL_22;
  v7 = (GCObject *)v6;
  global->totalbytes += 8LL * nups + 40;
  v8 = L->global;
  v7->ts.dummy.l = (__int64)v8->rootgc;
  v8->rootgc = v7;
  v7->gch.marked = v8->currentwhite & 3;
  v7->gch.tt = 8;
  v7->ts.tsv.reserved = 0;
  v7->uv.u.value.value = v17;
  v7->u.uv.may_gc = nups;
  v7->cl.c.stacksize = v4->maxstacksize;
  v7->cl.c.f = (lua_CFunction)v4;
  if ( nups )
    memset((char *)v7 + 8LL * nups + 32 - 8LL * ((unsigned int)nups - 1), 0, 8LL * nups);
  if ( v4->nups )
  {
    v9 = 0;
    while ( 1 )
    {
      v10 = L->global;
      v11 = (__int64)v10->frealloc(L, v10->ud, 0, 0, 40, 3);
      if ( !v11 )
        break;
      v10->totalbytes += 40LL;
      v12 = L->global;
      *(_QWORD *)v11 = v12->rootgc;
      v12->rootgc = (GCObject *)v11;
      *(_BYTE *)(v11 + 9) = v12->currentwhite & 3;
      *(_BYTE *)(v11 + 8) = 10;
      *(_QWORD *)(v11 + 16) = v11 + 24;
      *(_DWORD *)(v11 + 32) = 0;
      *((_QWORD *)&v7->cl.c.upvalue[0].value.gc + v9++) = v11;
      if ( v9 >= v4->nups )
        goto LABEL_16;
    }
LABEL_22:
    luaD_throw(L, 4);
  }
LABEL_16:
  top = L->top;
  top->value.gc = v7;
  top->tt = 8;
  if ( (char *)L->stack_last - (char *)L->top <= 16 )
  {
    stacksize = L->stacksize;
    if ( stacksize <= 0 )
      v15 = stacksize + 1;
    else
      v15 = 2 * stacksize;
    luaD_reallocstack(L, v15);
  }
  ++L->top;
}


// Address: 0x115de60 | Name: _ZL14luaB_yieldableP9lua_State
int __fastcall luaB_yieldable(lua_State_0 *L)
{
  StkId top; // rax

  top = L->top;
  top->value.b = L->nCcalls <= L->baseCcalls;
  top->tt = 1;
  ++L->top;
  return 1;
}


// Address: 0x1165d10 | Name: _ZN13lua_exceptionD0Ev
void __fastcall lua_exception::~lua_exception(lua_exception *this)
{
  std::exception::~exception(this);
  operator delete(this);
}


// Address: 0x1165d30 | Name: _ZNK13lua_exception4whatEv
const char *__fastcall lua_exception::what(const lua_exception *this)
{
  lua_State_0 *v1; // r15
  StkId top; // rbx
  double *v3; // rax
  int tt; // ecx
  size_t v5; // rax
  char v7[40]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-20h]

  v8 = __readfsqword(0x28u);
  v1 = (lua_State_0 *)*((_QWORD *)this + 1);
  top = v1->top;
  v3 = (double *)&top[-1];
  tt = top[-1].tt;
  if ( tt == 4 )
    return (const char *)(*(_QWORD *)v3 + 40LL);
  if ( tt == 3 )
  {
    sprintf(v7, "%.14g", *v3);
    v5 = strlen(v7);
    top[-1].value.gc = (GCObject *)luaS_newlstr(v1, v7, v5);
    top[-1].tt = 4;
    if ( v1->global->totalbytes >= v1->global->GCthreshold )
      luaC_step(v1);
    v3 = (double *)&v1->top[-1];
    return (const char *)(*(_QWORD *)v3 + 40LL);
  }
  return 0;
}


// Address: 0x1165de7 | Name: sub_1165DE7
void __fastcall __noreturn sub_1165DE7()
{
  void *v0; // rax

  __cxa_call_unexpected(v0);
}


