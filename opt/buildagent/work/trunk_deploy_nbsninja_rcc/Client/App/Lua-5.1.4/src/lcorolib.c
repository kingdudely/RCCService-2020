// Address: 0x11526e0 | Name: _Z17luaopen_coroutineP9lua_State
int __fastcall luaopen_coroutine(lua_State_0 *L)
{
  luaI_openlib(L, "coroutine", co_funcs, 0);
  return 1;
}


// Address: 0x115d9e0 | Name: _ZL13luaB_cocreateP9lua_State
int __fastcall luaB_cocreate(lua_State_0 *L)
{
  lua_State_0 *v1; // r14
  StkId top; // rax
  global_State *global; // rcx
  StkId v4; // rax
  void (*userthread)(lua_State *, lua_State *); // rcx
  StkId base; // rcx
  StkId v7; // rax
  StkId v8; // rcx

  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  v1 = luaE_newthread(L);
  top = L->top;
  top->value.gc = (GCObject *)v1;
  top->tt = 7;
  global = L->global;
  v4 = L->top + 1;
  L->top = v4;
  userthread = global->userthread;
  if ( userthread )
  {
    userthread(L, v1);
    v4 = L->top;
  }
  base = L->base;
  if ( base == &luaO_nilobject_ || base >= v4 || base->tt != 8 || base->value.gc->ts.tsv.reserved )
    luaL_argerrorL(L, 1, "Lua function expected");
  v4->value.gc = base->value.gc;
  v4->tt = base->tt;
  v7 = L->top;
  L->top = v7 + 1;
  if ( v1 != L )
  {
    L->top = v7;
    v8 = v1->top;
    v1->top = v8 + 1;
    v8->value.gc = v7->value.gc;
    v8->tt = v7->tt;
  }
  return 1;
}


// Address: 0x115dac0 | Name: _ZL13luaB_coresumeP9lua_State
int __fastcall luaB_coresume(lua_State_0 *L)
{
  StkId base; // rax
  StkId top; // rdx
  TValue *p_l_gt; // rbx
  StkId v4; // rcx
  int v5; // eax
  StkId v6; // rcx
  StkId v7; // rcx
  int v8; // edx
  StkId v9; // rbx
  StkId v10; // rax
  int *p_tt; // rbx
  int result; // eax
  Value v13; // rdx

  base = L->base;
  top = L->top;
  p_l_gt = (TValue *)&luaO_nilobject_;
  v4 = (StkId)&luaO_nilobject_;
  if ( base < top )
    v4 = L->base;
  if ( v4->tt != 7 || !v4->value.gc )
    luaL_argerrorL(L, 1, "coroutine expected");
  v5 = auxresume(L, (lua_State_0 *)v4->value.gc, ((unsigned __int64)((char *)top - (char *)base) >> 4) - 1);
  v6 = L->top;
  if ( v5 >= 0 )
  {
    v6->value.b = 1;
    v6->tt = 1;
    v7 = L->top + 1;
    L->top = v7;
    v8 = ~v5;
    if ( v5 > 9998 )
    {
      switch ( v8 )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          if ( v7 <= &L->l_gt )
            goto LABEL_26;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          if ( v7 <= &L->env )
            goto LABEL_26;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          if ( v7 <= p_l_gt )
            goto LABEL_26;
          break;
        default:
          v13.gc = L->ci->func->value.gc;
          if ( v5 - 10001 <= v13.gc->cl.c.nupvalues )
            p_l_gt = (TValue *)((char *)&v13.gc[-666] + 16 * v5 - 152);
          if ( v7 <= p_l_gt )
            goto LABEL_26;
          break;
      }
    }
    else
    {
      p_l_gt = &v7[v8];
      if ( v7 <= p_l_gt )
      {
LABEL_26:
        result = v5 + 1;
        p_l_gt->value.gc = v7->value.gc;
        p_tt = &p_l_gt->tt;
        goto LABEL_27;
      }
    }
    do
    {
      v7->value.gc = v7[-1].value.gc;
      v7->tt = v7[-1].tt;
      --v7;
    }
    while ( v7 > p_l_gt );
    v7 = L->top;
    goto LABEL_26;
  }
  v6->value.b = 0;
  v6->tt = 1;
  v9 = L->top;
  L->top = v9 + 1;
  v10 = v9 + 2;
  do
  {
    v10[-1].value.gc = v10[-2].value.gc;
    v10[-1].tt = v10[-2].tt;
    --v10;
  }
  while ( v10 > v9 );
  v7 = L->top;
  v9[-1].value.gc = v7->value.gc;
  p_tt = &v9[-1].tt;
  result = 2;
LABEL_27:
  *p_tt = v7->tt;
  return result;
}


// Address: 0x115dce0 | Name: _ZL13luaB_costatusP9lua_State
int __fastcall luaB_costatus(lua_State_0 *L)
{
  StkId top; // r12
  StkId base; // rax
  lua_State_0 *gc; // rax
  lu_byte status; // cl
  __int64 v5; // rax
  const char *v6; // r14
  size_t v7; // r15

  top = L->top;
  base = (StkId)&luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 7 || (gc = (lua_State_0 *)base->value.gc) == 0 )
    luaL_argerrorL(L, 1, "coroutine expected");
  if ( gc == L )
  {
    v5 = 0;
  }
  else
  {
    status = gc->status;
    if ( status == 1 )
    {
      v5 = 1;
    }
    else if ( status )
    {
      v5 = 3;
    }
    else if ( gc->ci <= gc->base_ci )
    {
      v5 = 2LL * ((unsigned int)((unsigned __int64)((char *)gc->top - (char *)gc->base) >> 4) == 0) + 1;
    }
    else
    {
      v5 = 2;
    }
  }
  v6 = statnames[v5];
  v7 = strlen(v6);
  if ( L->global->totalbytes >= L->global->GCthreshold )
  {
    luaC_step(L);
    top = L->top;
  }
  top->value.gc = (GCObject *)luaS_newlstr(L, v6, v7);
  top->tt = 4;
  ++L->top;
  return 1;
}


// Address: 0x115dde0 | Name: _ZL11luaB_cowrapP9lua_State
int __fastcall luaB_cowrap(lua_State_0 *L)
{
  luaB_cocreate(L);
  lua_pushcclosure(L, luaB_auxwrap, 1);
  return 1;
}


// Address: 0x115de10 | Name: _ZL10luaB_yieldP9lua_State
int __fastcall luaB_yield(lua_State_0 *L)
{
  if ( L->nCcalls > L->baseCcalls )
    luaG_runerrorL(L, (const char *)&loc_16C74ED - 19222236);
  L->base = &L->top[-(int)((unsigned __int64)((char *)L->top - (char *)L->base) >> 4)];
  L->status = 1;
  return -1;
}


// Address: 0x115de90 | Name: _ZL9auxresumeP9lua_StateS0_i
int __fastcall auxresume(lua_State_0 *L, lua_State_0 *co, int narg)
{
  lu_byte status; // al
  int v7; // r15d
  int stacksize; // esi
  int v9; // esi
  CallInfo *ci; // rax
  TValue *v11; // rcx
  StkId top; // rax
  TValue *v13; // rcx
  StkId v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r15
  __int64 v17; // rsi
  StkId v18; // rdi
  StkId v19; // rbp
  StkId v20; // rax
  StkId v21; // rdi
  StkId v22; // rax
  __int64 v23; // rcx
  StkId v24; // rdx
  unsigned __int64 v25; // r12
  int v26; // eax
  int v27; // esi
  int v28; // esi
  StkId v29; // rax
  StkId v30; // rcx
  int tt; // eax
  CallInfo *v32; // rax
  TValue *v33; // rbp
  StkId v34; // rcx
  TValue *v35; // rdx
  StkId v36; // rdi
  __int64 v37; // rdx
  __int64 v38; // rsi
  StkId v39; // rdi
  StkId v40; // rbp
  StkId v41; // rcx
  StkId v42; // rdi
  StkId v44; // rax
  __int64 v45; // rdx

  if ( L == co )
  {
    v7 = 0;
    goto LABEL_8;
  }
  status = co->status;
  if ( status != 1 )
  {
    if ( status )
    {
      v7 = 3;
      if ( narg > 8000 )
        goto LABEL_17;
      goto LABEL_9;
    }
    v7 = 2;
    if ( co->ci <= co->base_ci )
    {
      v7 = 2 * ((unsigned int)((unsigned __int64)((char *)co->top - (char *)co->base) >> 4) == 0) + 1;
      if ( narg > 8000 )
        goto LABEL_17;
      goto LABEL_9;
    }
LABEL_8:
    if ( narg > 8000 )
      goto LABEL_17;
    goto LABEL_9;
  }
  v7 = 1;
  if ( narg > 8000 )
LABEL_17:
    luaL_errorL(L, &g_MicroProfileHtml_end_0[-1661890]);
LABEL_9:
  if ( narg + co->top - co->base > 8000 )
    goto LABEL_17;
  if ( narg > 0 )
  {
    if ( (char *)co->stack_last - (char *)co->top <= 16 * narg )
    {
      stacksize = co->stacksize;
      if ( stacksize >= narg )
        v9 = 2 * stacksize;
      else
        v9 = narg + stacksize;
      luaD_reallocstack(co, v9);
    }
    ci = co->ci;
    v11 = &co->top[narg];
    if ( ci->top < v11 )
      ci->top = v11;
  }
  if ( v7 != 1 )
  {
    lua_pushfstringL(L, &g_MicroProfileHtml_end_0[-1702617], statnames[v7]);
    LODWORD(v16) = -1;
    return v16;
  }
  if ( L != co )
  {
    top = L->top;
    v13 = &top[-narg];
    L->top = v13;
    if ( narg > 0 )
    {
      v14 = co->top;
      co->top = v14 + 1;
      v14->value.gc = v13->value.gc;
      v14->tt = top[-narg].tt;
      if ( narg != 1 )
      {
        if ( narg == 2 )
        {
          v15 = 1;
LABEL_32:
          v22 = L->top;
          v23 = v15;
          v24 = co->top;
          co->top = v24 + 1;
          v24->value.gc = v22[v23].value.gc;
          v24->tt = v22[v23].tt;
          goto LABEL_33;
        }
        v15 = 1;
        v17 = 0;
        do
        {
          v18 = L->top;
          v19 = co->top;
          co->top = v19 + 1;
          v19->value.gc = v18[v17 + 1].value.gc;
          v19->tt = v18[v17 + 1].tt;
          v20 = L->top;
          v21 = co->top;
          co->top = v21 + 1;
          v21->value.gc = v20[v17 + 2].value.gc;
          v21->tt = v20[v17 + 2].tt;
          v15 += 2;
          v17 += 2;
        }
        while ( (unsigned int)narg - (unsigned __int64)((narg & 1) == 0) != v15 );
        if ( (narg & 1) == 0 )
          goto LABEL_32;
      }
    }
  }
LABEL_33:
  co->nCcalls = L->nCcalls;
  if ( (unsigned int)lua_resume(co, narg) > 1 )
  {
    LODWORD(v16) = -1;
    if ( L != co )
    {
      v29 = co->top;
      co->top = v29 - 1;
      v30 = L->top;
      L->top = v30 + 1;
      v30->value.gc = v29[-1].value.gc;
      tt = v29[-1].tt;
LABEL_42:
      v30->tt = tt;
    }
  }
  else
  {
    v25 = (char *)co->top - (char *)co->base;
    v16 = v25 >> 4;
    if ( (int)(v25 >> 4) > 7999 || (v26 = v16 + 1, (int)v16 + 1 + L->top - L->base > 8000) )
      luaL_errorL(L, &FAMILY_CLASS_Rules[-605].member[31][4]);
    if ( (v16 & 0x80000000) == 0LL )
    {
      if ( (char *)L->stack_last - (char *)L->top <= 16 * v26 )
      {
        v27 = L->stacksize;
        if ( v27 <= (int)v16 )
          v28 = v26 + v27;
        else
          v28 = 2 * v27;
        luaD_reallocstack(L, v28);
      }
      v32 = L->ci;
      v33 = &L->top[(int)v16 + 1];
      if ( v32->top < v33 )
        v32->top = v33;
    }
    if ( L != co )
    {
      v34 = co->top;
      v35 = (StkId)((char *)v34 - ((__int64)(v25 << 28) >> 28));
      co->top = v35;
      if ( (int)v16 > 0 )
      {
        v36 = L->top;
        L->top = v36 + 1;
        v36->value.gc = v35->value.gc;
        v36->tt = v34[-(int)v16].tt;
        if ( (unsigned int)v16 != 1 )
        {
          if ( (unsigned int)v16 == 2 )
          {
            v37 = 1;
            if ( (((_BYTE)v16 - 1) & 1) == 0 )
              return v16;
            goto LABEL_57;
          }
          v37 = 1;
          v38 = 0;
          do
          {
            v39 = co->top;
            v40 = L->top;
            L->top = v40 + 1;
            v40->value.gc = v39[v38 + 1].value.gc;
            v40->tt = v39[v38 + 1].tt;
            v41 = co->top;
            v42 = L->top;
            L->top = v42 + 1;
            v42->value.gc = v41[v38 + 2].value.gc;
            v42->tt = v41[v38 + 2].tt;
            v37 += 2;
            v38 += 2;
          }
          while ( (unsigned int)v16 - (unsigned __int64)(((_BYTE)v16 - 1) & 1) != v37 );
          if ( (((_BYTE)v16 - 1) & 1) != 0 )
          {
LABEL_57:
            v44 = co->top;
            v45 = v37;
            v30 = L->top;
            L->top = v30 + 1;
            v30->value.gc = v44[v45].value.gc;
            tt = v44[v45].tt;
            goto LABEL_42;
          }
        }
      }
    }
  }
  return v16;
}


// Address: 0x115e2f0 | Name: _ZL12luaB_auxwrapP9lua_State
int __fastcall luaB_auxwrap(lua_State_0 *L)
{
  Value v1; // rax
  bool v2; // zf
  const TValue *upvalue; // rax
  lua_State_0 *gc; // rsi
  int result; // eax
  StkId top; // rax
  StkId v7; // rax

  v1.gc = L->ci->func->value.gc;
  v2 = !v1.gc->u.uv.may_gc;
  upvalue = v1.gc->cl.c.upvalue;
  if ( v2 )
    upvalue = &luaO_nilobject_;
  if ( upvalue->tt == 7 )
    gc = (lua_State_0 *)upvalue->value.gc;
  else
    gc = 0;
  result = auxresume(L, gc, (unsigned __int64)((char *)L->top - (char *)L->base) >> 4);
  if ( result < 0 )
  {
    top = L->top;
    if ( &top[-1] != &luaO_nilobject_ && (unsigned int)(top[-1].tt - 3) <= 1 )
    {
      luaL_where(L, 1);
      v7 = L->top;
      *v7 = v7[-1];
      v7[-1] = v7[-2];
      v7[-2] = *L->top;
      if ( L->global->totalbytes >= L->global->GCthreshold )
        luaC_step(L);
      luaV_concat(L, 2, ((unsigned __int64)((char *)L->top - (char *)L->base) >> 4) - 1);
      --L->top;
    }
    lua_error(L);
  }
  return result;
}


