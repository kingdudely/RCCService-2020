// Address: 0x1139230 | Name: _Z15luaA_pushobjectP9lua_StatePK10lua_TValue
void __fastcall luaA_pushobject(lua_State_0 *L, const TValue *o)
{
  *L->top++ = *o;
}


// Address: 0x1139250 | Name: _Z14lua_checkstackP9lua_Statei
int __fastcall lua_checkstack(lua_State_0 *L, int size)
{
  int v2; // r14d
  int stacksize; // eax
  int v4; // eax
  CallInfo *ci; // rax
  TValue *v6; // rbp

  v2 = 0;
  if ( size <= 8000 && size + L->top - L->base <= 8000 )
  {
    v2 = 1;
    if ( size > 0 )
    {
      if ( (char *)L->stack_last - (char *)L->top <= 16 * size )
      {
        stacksize = L->stacksize;
        if ( stacksize >= size )
          v4 = 2 * stacksize;
        else
          v4 = size + stacksize;
        luaD_reallocstack(L, v4);
      }
      ci = L->ci;
      v6 = &L->top[size];
      if ( ci->top < v6 )
        ci->top = v6;
    }
  }
  return v2;
}


// Address: 0x11392f0 | Name: _Z9lua_xmoveP9lua_StateS0_i
void __fastcall lua_xmove(lua_State_0 *from, lua_State_0 *to, int n)
{
  StkId top; // r8
  TValue *v4; // r9
  StkId v5; // r10
  _BOOL4 v6; // r8d
  __int64 v7; // r10
  unsigned __int64 v8; // r9
  __int64 v9; // rax
  StkId v10; // r11
  StkId v11; // rcx
  StkId v12; // r11
  StkId v13; // rdx
  StkId v14; // rax
  StkId v15; // rcx

  if ( from != to )
  {
    top = from->top;
    v4 = &top[-n];
    from->top = v4;
    if ( n > 0 )
    {
      v5 = to->top;
      to->top = v5 + 1;
      v5->value.gc = v4->value.gc;
      v5->tt = top[-n].tt;
      if ( n != 1 )
      {
        v6 = (n & 1) == 0;
        if ( n == 2 )
        {
          v7 = 1;
LABEL_9:
          v14 = from->top;
          v15 = to->top;
          to->top = v15 + 1;
          *v15 = v14[v7];
          return;
        }
        v8 = (unsigned int)n - (unsigned __int64)((n & 1) == 0);
        v7 = 1;
        v9 = 0;
        do
        {
          v10 = from->top;
          v11 = to->top;
          to->top = v11 + 1;
          *v11 = v10[v9 + 1];
          v12 = from->top;
          v13 = to->top;
          to->top = v13 + 1;
          *v13 = v12[v9 + 2];
          v7 += 2;
          v9 += 2;
        }
        while ( v8 != v7 );
        if ( v6 )
          goto LABEL_9;
      }
    }
  }
}


// Address: 0x1139400 | Name: _Z12lua_setlevelP9lua_StateS0_
void __fastcall lua_setlevel(lua_State_0 *from, lua_State_0 *to)
{
  to->nCcalls = from->nCcalls;
}


// Address: 0x1139410 | Name: _Z11lua_atpanicP9lua_StatePFiS0_E
lua_CFunction __fastcall lua_atpanic(lua_State_0 *L, lua_CFunction panicf)
{
  global_State *global; // rcx
  lua_CFunction result; // rax

  global = L->global;
  result = global->panic;
  global->panic = panicf;
  return result;
}


// Address: 0x1139430 | Name: _Z13lua_newthreadP9lua_State
lua_State_0 *__fastcall lua_newthread(lua_State_0 *L)
{
  lua_State_0 *v1; // r14
  StkId top; // rax
  void (*userthread)(lua_State *, lua_State *); // rax

  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  v1 = luaE_newthread(L);
  top = L->top;
  top->value.gc = (GCObject *)v1;
  top->tt = 7;
  ++L->top;
  userthread = L->global->userthread;
  if ( userthread )
    userthread(L, v1);
  return v1;
}


// Address: 0x1139770 | Name: _Z10lua_gettopP9lua_State
int __fastcall lua_gettop(lua_State_0 *L)
{
  return (unsigned __int64)((char *)L->top - (char *)L->base) >> 4;
}


// Address: 0x1139780 | Name: _Z10lua_settopP9lua_Statei
void __fastcall lua_settop(lua_State_0 *L, int idx)
{
  StkId top; // r8
  TValue *v3; // rax
  TValue *v4; // rdx
  unsigned __int64 v5; // rdx
  StkId v6; // rsi
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx

  if ( idx < 0 )
  {
    v3 = &L->top[idx + 1];
    goto LABEL_12;
  }
  top = L->top;
  v3 = &L->base[idx];
  if ( top >= v3 )
  {
LABEL_12:
    L->top = v3;
    return;
  }
  v4 = top + 1;
  if ( v3 > &top[1] )
    v4 = &L->base[idx];
  v5 = ((unsigned __int64)v4 + ~(unsigned __int64)top) >> 4;
  v6 = L->top;
  if ( (((unsigned __int8)((unsigned int)((_DWORD)v3 + ~(_DWORD)top) >> 4) + 1) & 7) != 0 )
  {
    v7 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v3 + ~(_DWORD)top) >> 4) + 1) & 7);
    v6 = L->top;
    do
    {
      v6->tt = 0;
      ++v6;
      ++v7;
    }
    while ( v7 );
  }
  v8 = v5 + 1;
  if ( (unsigned __int64)v3 + ~(unsigned __int64)top >= 0x70 )
  {
    do
    {
      v6->tt = 0;
      v6[1].tt = 0;
      v6[2].tt = 0;
      v6[3].tt = 0;
      v6[4].tt = 0;
      v6[5].tt = 0;
      v6[6].tt = 0;
      v6[7].tt = 0;
      v6 += 8;
    }
    while ( v6 < v3 );
  }
  L->top = &top[v8];
  L->top = v3;
}


// Address: 0x1139870 | Name: _Z10lua_removeP9lua_Statei
void __fastcall lua_remove(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rax
  Value v3; // rax
  TValue *v4; // rax
  StkId i; // rcx

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v3.gc->cl.c.nupvalues )
            p_l_gt = &v3.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  v4 = p_l_gt + 1;
  for ( i = L->top; v4 < i; ++v4 )
  {
    v4[-1].value.gc = v4->value.gc;
    v4[-1].tt = v4->tt;
    i = L->top;
  }
  L->top = i - 1;
}


// Address: 0x1139980 | Name: _Z10lua_insertP9lua_Statei
void __fastcall lua_insert(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rax
  Value v3; // rax
  StkId top; // rcx

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v3.gc->cl.c.nupvalues )
            p_l_gt = &v3.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  top = L->top;
  if ( top > p_l_gt )
  {
    do
    {
      top->value.gc = top[-1].value.gc;
      top->tt = top[-1].tt;
      --top;
    }
    while ( top > p_l_gt );
    top = L->top;
  }
  p_l_gt->value.gc = top->value.gc;
  p_l_gt->tt = top->tt;
}


// Address: 0x1139a80 | Name: _Z11lua_replaceP9lua_Statei
void __fastcall lua_replace(lua_State_0 *L, int idx)
{
  CallInfo *ci; // rax
  Value v3; // rax
  StkId *p_top; // rbx
  StkId top; // rcx
  TValue *p_l_gt; // rax
  Value v7; // rax
  lu_byte marked; // cl
  global_State *global; // rdi

  if ( idx == -10001 )
  {
    ci = L->ci;
    if ( ci == L->base_ci )
      luaG_runerrorL(L, &byte_9D2C5A[-5841780]);
    L->env.value.gc = ci->func->value.gc->uv.u.value.value.gc;
    L->env.tt = 6;
    v3.gc = ci->func->value.gc;
    p_top = &L->top;
    v3.gc->ts.tsv.atom = (const RBX::Name *)L->top[-1].value.gc;
    top = L->top;
    if ( top[-1].tt < 4 || (top[-1].value.gc->gch.marked & 3) == 0 )
      goto LABEL_27;
LABEL_23:
    marked = v3.gc->gch.marked;
    if ( (marked & 4) != 0 )
    {
      global = L->global;
      if ( global->gcstate == 1 )
        reallymarkobject(global, (GCObject *)p_top);
      else
        v3.gc->gch.marked = marked & 0xF8 | global->currentwhite & 3;
    }
    goto LABEL_27;
  }
  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      if ( idx == -10002 )
      {
        p_l_gt = &L->l_gt;
      }
      else if ( idx == -10000 )
      {
        p_l_gt = &L->global->l_registry;
      }
      else
      {
        v7.gc = L->ci->func->value.gc;
        if ( -10002 - idx <= v7.gc->cl.c.nupvalues )
          p_l_gt = &v7.gc->uv.u.value - 10002 - idx;
        else
          p_l_gt = (TValue *)&luaO_nilobject_;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  p_top = &L->top;
  *p_l_gt = L->top[-1];
  if ( idx <= -10003 && (*p_top)[-1].tt >= 4 && ((*p_top)[-1].value.gc->gch.marked & 3) != 0 )
  {
    v3.gc = L->ci->func->value.gc;
    goto LABEL_23;
  }
LABEL_27:
  --*p_top;
}


// Address: 0x1139db0 | Name: _Z13lua_pushvalueP9lua_Statei
void __fastcall lua_pushvalue(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rax
  Value v3; // rax

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v3.gc->cl.c.nupvalues )
            p_l_gt = &v3.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  *L->top++ = *p_l_gt;
}


// Address: 0x1139e90 | Name: _Z8lua_typeP9lua_Statei
int __fastcall lua_type(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rcx
  int result; // eax
  Value v4; // rcx

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v4.gc = L->ci->func->value.gc;
          result = -1;
          if ( -10002 - idx > v4.gc->cl.c.nupvalues )
            return result;
          p_l_gt = &v4.gc->uv.u.value - 10002 - idx;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = &L->base[idx - 1];
    result = -1;
    if ( p_l_gt >= L->top )
      return result;
  }
  if ( p_l_gt == &luaO_nilobject_ )
    return -1;
  else
    return p_l_gt->tt;
}


// Address: 0x1139f70 | Name: _Z12lua_typenameP9lua_Statei
const char *__fastcall lua_typename(lua_State_0 *L, int t)
{
  if ( t == -1 )
    return "no value";
  else
    return luaT_typenames[t];
}


// Address: 0x1139f90 | Name: _Z15lua_iscfunctionP9lua_Statei
int __fastcall lua_iscfunction(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rcx
  Value v3; // rax
  __int64 v4; // rax

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v3.gc->cl.c.nupvalues )
            p_l_gt = &v3.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  LODWORD(v4) = 0;
  if ( p_l_gt->tt == 8 )
    return p_l_gt->value.gc->ts.tsv.reserved != 0;
  return v4;
}


// Address: 0x113a070 | Name: _Z15lua_isLfunctionP9lua_Statei
int __fastcall lua_isLfunction(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rcx
  Value v3; // rax
  int result; // eax

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v3.gc->cl.c.nupvalues )
            p_l_gt = &v3.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  result = 0;
  if ( p_l_gt->tt == 8 )
    return p_l_gt->value.gc->ts.tsv.reserved == 0;
  return result;
}


// Address: 0x113a150 | Name: _Z12lua_isnumberP9lua_Statei
int __fastcall lua_isnumber(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rcx
  Value v3; // rax
  __int64 v4; // rax
  TValue n; // [rsp+0h] [rbp-10h] BYREF

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v3.gc->cl.c.nupvalues )
            p_l_gt = &v3.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  LODWORD(v4) = 1;
  if ( p_l_gt->tt != 3 )
    return luaV_tonumber(p_l_gt, &n) != 0;
  return v4;
}


// Address: 0x113a340 | Name: _Z12lua_isstringP9lua_Statei
int __fastcall lua_isstring(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rcx
  int result; // eax
  Value v4; // rcx

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v4.gc = L->ci->func->value.gc;
          result = 0;
          if ( -10002 - idx > v4.gc->cl.c.nupvalues )
            return result;
          p_l_gt = &v4.gc->uv.u.value - 10002 - idx;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = &L->base[idx - 1];
    result = 0;
    if ( p_l_gt >= L->top )
      return result;
  }
  return p_l_gt != &luaO_nilobject_ && (unsigned int)(p_l_gt->tt - 3) < 2;
}


// Address: 0x113a420 | Name: _Z14lua_isuserdataP9lua_Statei
int __fastcall lua_isuserdata(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rax
  Value v3; // rax

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v3.gc->cl.c.nupvalues )
            p_l_gt = &v3.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  return p_l_gt->tt == 5 || p_l_gt->tt == 2;
}


// Address: 0x113a500 | Name: _Z12lua_rawequalP9lua_Stateii
int __fastcall lua_rawequal(lua_State_0 *L, int index1, int index2)
{
  TValue *p_l_gt; // rcx
  TValue *v4; // rax
  TValue *p_env; // rdx
  Value v6; // rax
  Value v7; // rsi
  int result; // eax
  int tt; // esi
  bool v10; // zf
  __m128d v11; // rt1

  if ( index1 <= 0 )
  {
    if ( index1 < -9999 )
    {
      switch ( index1 )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          if ( index2 <= 0 )
            goto LABEL_10;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          if ( index2 <= 0 )
            goto LABEL_10;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          if ( index2 <= 0 )
            goto LABEL_10;
          break;
        default:
          v6.gc = L->ci->func->value.gc;
          if ( -10002 - index1 <= v6.gc->cl.c.nupvalues )
          {
            p_l_gt = &v6.gc->uv.u.value - 10002 - index1;
            if ( index2 <= 0 )
              goto LABEL_10;
          }
          else
          {
            p_l_gt = (TValue *)&luaO_nilobject_;
            if ( index2 <= 0 )
              goto LABEL_10;
          }
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[index1];
      if ( index2 <= 0 )
        goto LABEL_10;
    }
LABEL_5:
    v4 = &L->base[index2 - 1];
    p_env = (TValue *)&luaO_nilobject_;
    if ( v4 < L->top )
      p_env = v4;
    goto LABEL_32;
  }
  p_l_gt = (TValue *)&luaO_nilobject_;
  if ( &L->base[index1 - 1] < L->top )
    p_l_gt = &L->base[index1 - 1];
  if ( index2 > 0 )
    goto LABEL_5;
LABEL_10:
  if ( index2 < -9999 )
  {
    switch ( index2 )
    {
      case -10002:
        p_env = &L->l_gt;
        break;
      case -10001:
        p_env = &L->env;
        L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
        L->env.tt = 6;
        break;
      case -10000:
        p_env = &L->global->l_registry;
        break;
      default:
        v7.gc = L->ci->func->value.gc;
        result = 0;
        if ( -10002 - index2 > v7.gc->cl.c.nupvalues )
          return result;
        p_env = &v7.gc->uv.u.value - 10002 - index2;
        break;
    }
  }
  else
  {
    p_env = &L->top[index2];
  }
LABEL_32:
  result = 0;
  if ( p_l_gt != &luaO_nilobject_ && p_env != &luaO_nilobject_ )
  {
    tt = p_l_gt->tt;
    if ( tt == p_env->tt )
    {
      LOBYTE(result) = 1;
      switch ( tt )
      {
        case 0:
          return (unsigned __int8)result;
        case 1:
          v10 = p_l_gt->value.b == p_env->value.b;
          goto LABEL_39;
        case 3:
          *(_QWORD *)&v11.m128d_f64[0] = p_l_gt->value.gc;
          LOBYTE(result) = *(_OWORD *)&_mm_cmpeq_sd((__m128d)(unsigned __int64)p_env->value.gc, v11) & 1;
          break;
        default:
          v10 = p_l_gt->value.gc == p_env->value.gc;
LABEL_39:
          LOBYTE(result) = v10;
          break;
      }
    }
    else
    {
      LOBYTE(result) = 0;
    }
    return (unsigned __int8)result;
  }
  return result;
}


// Address: 0x113a780 | Name: _Z9lua_equalP9lua_Stateii
int __fastcall lua_equal(lua_State_0 *L, int index1, int index2)
{
  __int64 v3; // rcx
  TValue *p_l_gt; // rsi
  __int64 v5; // rcx
  TValue *p_env; // rdx
  Value v7; // rax
  Value v8; // r8
  __int64 v9; // rax

  if ( index1 <= 0 )
  {
    if ( index1 < -9999 )
    {
      switch ( index1 )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          if ( index2 <= 0 )
            goto LABEL_10;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          if ( index2 <= 0 )
            goto LABEL_10;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          if ( index2 <= 0 )
            goto LABEL_10;
          break;
        default:
          v7.gc = L->ci->func->value.gc;
          if ( -10002 - index1 <= v7.gc->cl.c.nupvalues )
          {
            p_l_gt = &v7.gc->uv.u.value - 10002 - index1;
            if ( index2 <= 0 )
              goto LABEL_10;
          }
          else
          {
            p_l_gt = (TValue *)&luaO_nilobject_;
            if ( index2 <= 0 )
              goto LABEL_10;
          }
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[index1];
      if ( index2 <= 0 )
        goto LABEL_10;
    }
LABEL_5:
    v5 = index2;
    p_env = (TValue *)&luaO_nilobject_;
    if ( &L->base[v5 - 1] < L->top )
      p_env = &L->base[v5 - 1];
    goto LABEL_32;
  }
  v3 = index1;
  p_l_gt = (TValue *)&luaO_nilobject_;
  if ( &L->base[v3 - 1] < L->top )
    p_l_gt = &L->base[v3 - 1];
  if ( index2 > 0 )
    goto LABEL_5;
LABEL_10:
  if ( index2 < -9999 )
  {
    switch ( index2 )
    {
      case -10002:
        p_env = &L->l_gt;
        break;
      case -10001:
        p_env = &L->env;
        L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
        L->env.tt = 6;
        break;
      case -10000:
        p_env = &L->global->l_registry;
        break;
      default:
        v8.gc = L->ci->func->value.gc;
        LODWORD(v9) = 0;
        if ( -10002 - index2 > v8.gc->cl.c.nupvalues )
          return v9;
        p_env = &v8.gc->uv.u.value - 10002 - index2;
        break;
    }
  }
  else
  {
    p_env = &L->top[index2];
  }
LABEL_32:
  LODWORD(v9) = 0;
  if ( p_l_gt != &luaO_nilobject_ && p_env != &luaO_nilobject_ && p_l_gt->tt == p_env->tt )
    return luaV_equalval(L, p_l_gt, p_env) != 0;
  return v9;
}


// Address: 0x113ad10 | Name: _Z12lua_lessthanP9lua_Stateii
int __fastcall lua_lessthan(lua_State_0 *L, int index1, int index2)
{
  __int64 v3; // rcx
  TValue *p_l_gt; // rsi
  __int64 v5; // rcx
  TValue *p_env; // rdx
  Value v7; // rax
  Value v8; // rax

  if ( index1 <= 0 )
  {
    if ( index1 < -9999 )
    {
      switch ( index1 )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          if ( index2 <= 0 )
            goto LABEL_10;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          if ( index2 <= 0 )
            goto LABEL_10;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          if ( index2 <= 0 )
            goto LABEL_10;
          break;
        default:
          v7.gc = L->ci->func->value.gc;
          if ( -10002 - index1 <= v7.gc->cl.c.nupvalues )
          {
            p_l_gt = &v7.gc->uv.u.value - 10002 - index1;
            if ( index2 <= 0 )
              goto LABEL_10;
          }
          else
          {
            p_l_gt = (TValue *)&luaO_nilobject_;
            if ( index2 <= 0 )
              goto LABEL_10;
          }
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[index1];
      if ( index2 <= 0 )
        goto LABEL_10;
    }
LABEL_5:
    v5 = index2;
    p_env = (TValue *)&luaO_nilobject_;
    if ( &L->base[v5 - 1] < L->top )
      p_env = &L->base[v5 - 1];
    goto LABEL_32;
  }
  v3 = index1;
  p_l_gt = (TValue *)&luaO_nilobject_;
  if ( &L->base[v3 - 1] < L->top )
    p_l_gt = &L->base[v3 - 1];
  if ( index2 > 0 )
    goto LABEL_5;
LABEL_10:
  if ( index2 < -9999 )
  {
    switch ( index2 )
    {
      case -10002:
        p_env = &L->l_gt;
        break;
      case -10001:
        p_env = &L->env;
        L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
        L->env.tt = 6;
        break;
      case -10000:
        p_env = &L->global->l_registry;
        break;
      default:
        v8.gc = L->ci->func->value.gc;
        if ( -10002 - index2 > v8.gc->cl.c.nupvalues )
          return 0;
        p_env = &v8.gc->uv.u.value - 10002 - index2;
        break;
    }
  }
  else
  {
    p_env = &L->top[index2];
  }
LABEL_32:
  if ( p_l_gt != &luaO_nilobject_ && p_env != &luaO_nilobject_ )
    return luaV_lessthan(L, p_l_gt, p_env);
  return 0;
}


// Address: 0x113b1f0 | Name: _Z13lua_tonumberxP9lua_StateiPi
lua_Number __fastcall lua_tonumberx(lua_State_0 *L, int idx, int *isnum)
{
  TValue *p_l_gt; // rax
  Value v5; // rax
  lua_Number result; // xmm0_8
  TValue v7; // [rsp+0h] [rbp-18h] BYREF

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          if ( L->l_gt.tt == 3 )
            goto LABEL_23;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          if ( L->env.tt == 3 )
            goto LABEL_23;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          if ( L->global->l_registry.tt == 3 )
            goto LABEL_23;
          break;
        default:
          v5.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v5.gc->cl.c.nupvalues )
          {
            p_l_gt = &v5.gc->uv.u.value - 10002 - idx;
            if ( p_l_gt->tt == 3 )
            {
LABEL_23:
              if ( isnum )
                *isnum = 1;
              return p_l_gt->value.n;
            }
          }
          else
          {
            p_l_gt = (TValue *)&luaO_nilobject_;
            if ( luaO_nilobject_.tt == 3 )
              goto LABEL_23;
          }
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
      if ( p_l_gt->tt == 3 )
        goto LABEL_23;
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
    if ( p_l_gt->tt == 3 )
      goto LABEL_23;
  }
  p_l_gt = (TValue *)luaV_tonumber(p_l_gt, &v7);
  if ( p_l_gt )
    goto LABEL_23;
  result = 0.0;
  if ( isnum )
    *isnum = 0;
  return result;
}


// Address: 0x113b330 | Name: _Z14lua_tointegerxP9lua_StateiPi
lua_Integer __fastcall lua_tointegerx(lua_State_0 *L, int idx, int *isnum)
{
  TValue *p_l_gt; // rax
  Value v5; // rax
  lua_Integer result; // eax
  TValue v7; // [rsp+0h] [rbp-18h] BYREF

  if ( idx > 0 )
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
    if ( p_l_gt->tt == 3 )
      goto LABEL_23;
    goto LABEL_22;
  }
  if ( idx >= -9999 )
  {
    p_l_gt = &L->top[idx];
    if ( p_l_gt->tt != 3 )
      goto LABEL_22;
    goto LABEL_23;
  }
  switch ( idx )
  {
    case -10002:
      p_l_gt = &L->l_gt;
      if ( L->l_gt.tt != 3 )
        goto LABEL_22;
      goto LABEL_23;
    case -10001:
      p_l_gt = &L->env;
      L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
      L->env.tt = 6;
      if ( L->env.tt != 3 )
        goto LABEL_22;
      goto LABEL_23;
    case -10000:
      p_l_gt = &L->global->l_registry;
      if ( L->global->l_registry.tt != 3 )
        goto LABEL_22;
      goto LABEL_23;
  }
  v5.gc = L->ci->func->value.gc;
  if ( -10002 - idx > v5.gc->cl.c.nupvalues )
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( luaO_nilobject_.tt != 3 )
      goto LABEL_22;
LABEL_23:
    result = (int)p_l_gt->value.n;
    if ( isnum )
      *isnum = 1;
    return result;
  }
  p_l_gt = &v5.gc->uv.u.value - 10002 - idx;
  if ( p_l_gt->tt == 3 )
    goto LABEL_23;
LABEL_22:
  p_l_gt = (TValue *)luaV_tonumber(p_l_gt, &v7);
  if ( p_l_gt )
    goto LABEL_23;
  result = 0;
  if ( isnum )
    *isnum = 0;
  return result;
}


// Address: 0x113b470 | Name: _Z15lua_tounsignedxP9lua_StateiPi
lua_Unsigned __fastcall lua_tounsignedx(lua_State_0 *L, int idx, int *isnum)
{
  TValue *p_l_gt; // rax
  Value v5; // rax
  lua_Unsigned result; // eax
  TValue v7; // [rsp+0h] [rbp-18h] BYREF

  if ( idx > 0 )
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
    if ( p_l_gt->tt == 3 )
      goto LABEL_23;
    goto LABEL_22;
  }
  if ( idx >= -9999 )
  {
    p_l_gt = &L->top[idx];
    if ( p_l_gt->tt != 3 )
      goto LABEL_22;
    goto LABEL_23;
  }
  switch ( idx )
  {
    case -10002:
      p_l_gt = &L->l_gt;
      if ( L->l_gt.tt != 3 )
        goto LABEL_22;
      goto LABEL_23;
    case -10001:
      p_l_gt = &L->env;
      L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
      L->env.tt = 6;
      if ( L->env.tt != 3 )
        goto LABEL_22;
      goto LABEL_23;
    case -10000:
      p_l_gt = &L->global->l_registry;
      if ( L->global->l_registry.tt != 3 )
        goto LABEL_22;
      goto LABEL_23;
  }
  v5.gc = L->ci->func->value.gc;
  if ( -10002 - idx > v5.gc->cl.c.nupvalues )
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( luaO_nilobject_.tt != 3 )
      goto LABEL_22;
LABEL_23:
    result = (int)p_l_gt->value.n;
    if ( isnum )
      *isnum = 1;
    return result;
  }
  p_l_gt = &v5.gc->uv.u.value - 10002 - idx;
  if ( p_l_gt->tt == 3 )
    goto LABEL_23;
LABEL_22:
  p_l_gt = (TValue *)luaV_tonumber(p_l_gt, &v7);
  if ( p_l_gt )
    goto LABEL_23;
  result = 0;
  if ( isnum )
    *isnum = 0;
  return result;
}


// Address: 0x113b5b0 | Name: _Z13lua_tobooleanP9lua_Statei
int __fastcall lua_toboolean(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rcx
  Value v3; // rax

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v3.gc->cl.c.nupvalues )
            p_l_gt = &v3.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  return ((p_l_gt->value.b | 0xFFFFFFFE) & p_l_gt->tt) != 0;
}


// Address: 0x113b690 | Name: _Z13lua_tolstringP9lua_StateiPm
const char *__fastcall lua_tolstring(lua_State_0 *L, int idx, size_t *len)
{
  __int64 v4; // rcx
  TValue *p_l_gt; // rbx
  int tt; // eax
  size_t v8; // rax
  __int64 v9; // rcx
  Value v10; // rax
  Value v11; // rax
  char v12[40]; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-30h]

  v13 = __readfsqword(0x28u);
  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v10.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v10.gc->cl.c.nupvalues )
            p_l_gt = &v10.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    v4 = idx;
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[v4 - 1] < L->top )
      p_l_gt = &L->base[v4 - 1];
  }
  tt = p_l_gt->tt;
  if ( tt == 3 )
  {
    sprintf(v12, "%.14g", p_l_gt->value.n);
    v8 = strlen(v12);
    p_l_gt->value.gc = (GCObject *)luaS_newlstr(L, v12, v8);
    p_l_gt->tt = 4;
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(L);
    if ( idx <= 0 )
    {
      if ( idx < -9999 )
      {
        switch ( idx )
        {
          case -10002:
            p_l_gt = &L->l_gt;
            if ( !len )
              return (const char *)&p_l_gt->value.gc->th.global;
            break;
          case -10001:
            p_l_gt = &L->env;
            L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
            L->env.tt = 6;
            if ( !len )
              return (const char *)&p_l_gt->value.gc->th.global;
            break;
          case -10000:
            p_l_gt = &L->global->l_registry;
            if ( !len )
              return (const char *)&p_l_gt->value.gc->th.global;
            break;
          default:
            v11.gc = L->ci->func->value.gc;
            if ( -10002 - idx <= v11.gc->cl.c.nupvalues )
            {
              p_l_gt = &v11.gc->uv.u.value - 10002 - idx;
              if ( !len )
                return (const char *)&p_l_gt->value.gc->th.global;
            }
            else
            {
              p_l_gt = (TValue *)&luaO_nilobject_;
              if ( !len )
                return (const char *)&p_l_gt->value.gc->th.global;
            }
            break;
        }
      }
      else
      {
        p_l_gt = &L->top[idx];
        if ( !len )
          return (const char *)&p_l_gt->value.gc->th.global;
      }
      goto LABEL_18;
    }
    v9 = idx;
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[v9 - 1] < L->top )
      p_l_gt = &L->base[v9 - 1];
LABEL_17:
    if ( !len )
      return (const char *)&p_l_gt->value.gc->th.global;
LABEL_18:
    *len = p_l_gt->value.gc->ts.tsv.len;
    return (const char *)&p_l_gt->value.gc->th.global;
  }
  if ( tt == 4 )
    goto LABEL_17;
  if ( len )
    *len = 0;
  return 0;
}


// Address: 0x113ba10 | Name: _Z18lua_tostringobjectP9lua_Statei
TString *__fastcall lua_tostringobject(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rax
  Value v4; // rax

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          if ( L->l_gt.tt != 4 )
            return 0;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          if ( L->env.tt != 4 )
            return 0;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          if ( L->global->l_registry.tt != 4 )
            return 0;
          break;
        default:
          v4.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v4.gc->cl.c.nupvalues )
          {
            p_l_gt = &v4.gc->uv.u.value - 10002 - idx;
            if ( p_l_gt->tt != 4 )
              return 0;
          }
          else
          {
            p_l_gt = (TValue *)&luaO_nilobject_;
            if ( luaO_nilobject_.tt != 4 )
              return 0;
          }
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
      if ( p_l_gt->tt != 4 )
        return 0;
    }
    return (TString *)p_l_gt->value.gc;
  }
  p_l_gt = (TValue *)&luaO_nilobject_;
  if ( &L->base[idx - 1] < L->top )
    p_l_gt = &L->base[idx - 1];
  if ( p_l_gt->tt == 4 )
    return (TString *)p_l_gt->value.gc;
  return 0;
}


// Address: 0x113bb20 | Name: _Z10lua_objlenP9lua_Statei
size_t __fastcall lua_objlen(lua_State_0 *L, int idx)
{
  __int64 v2; // rcx
  TValue *p_l_gt; // rbx
  size_t v4; // rax
  TString *gc; // rax
  size_t result; // rax
  Value v7; // rax
  char v8[40]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-20h]

  v9 = __readfsqword(0x28u);
  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v7.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v7.gc->cl.c.nupvalues )
            p_l_gt = &v7.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    v2 = idx;
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[v2 - 1] < L->top )
      p_l_gt = &L->base[v2 - 1];
  }
  switch ( p_l_gt->tt )
  {
    case 3:
      sprintf(v8, "%.14g", p_l_gt->value.n);
      v4 = strlen(v8);
      gc = luaS_newlstr(L, v8, v4);
      p_l_gt->value.gc = (GCObject *)gc;
      p_l_gt->tt = 4;
      goto LABEL_12;
    case 4:
      gc = (TString *)p_l_gt->value.gc;
LABEL_12:
      result = gc->tsv.len;
      break;
    case 5:
      result = p_l_gt->value.gc->u.uv.len;
      break;
    case 6:
      result = luaH_getn((Table_1 *)p_l_gt->value.gc);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


// Address: 0x113bf50 | Name: _Z15lua_tocfunctionP9lua_Statei
lua_CFunction __fastcall lua_tocfunction(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rax
  Value v3; // rax
  Value v5; // rax

  if ( idx > 0 )
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
    if ( p_l_gt->tt == 8 )
      goto LABEL_5;
    return 0;
  }
  if ( idx < -9999 )
  {
    switch ( idx )
    {
      case -10002:
        p_l_gt = &L->l_gt;
        if ( L->l_gt.tt != 8 )
          return 0;
        break;
      case -10001:
        p_l_gt = &L->env;
        L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
        L->env.tt = 6;
        if ( L->env.tt != 8 )
          return 0;
        break;
      case -10000:
        p_l_gt = &L->global->l_registry;
        if ( L->global->l_registry.tt != 8 )
          return 0;
        break;
      default:
        v5.gc = L->ci->func->value.gc;
        if ( -10002 - idx <= v5.gc->cl.c.nupvalues )
        {
          p_l_gt = &v5.gc->uv.u.value - 10002 - idx;
          if ( p_l_gt->tt != 8 )
            return 0;
        }
        else
        {
          p_l_gt = (TValue *)&luaO_nilobject_;
          if ( luaO_nilobject_.tt != 8 )
            return 0;
        }
        break;
    }
  }
  else
  {
    p_l_gt = &L->top[idx];
    if ( p_l_gt->tt != 8 )
      return 0;
  }
LABEL_5:
  v3.gc = (GCObject *)p_l_gt->value;
  if ( v3.gc->ts.tsv.reserved )
    return v3.gc->cl.c.f;
  else
    return 0;
}


// Address: 0x113c060 | Name: _Z14lua_touserdataP9lua_Statei
void *__fastcall lua_touserdata(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rax
  Value v3; // rax
  int tt; // ecx

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v3.gc->cl.c.nupvalues )
            p_l_gt = &v3.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  tt = p_l_gt->tt;
  if ( tt == 2 )
    return p_l_gt->value.gc;
  if ( tt == 5 )
    return &p_l_gt->value.gc->th.stack;
  return 0;
}


// Address: 0x113c150 | Name: _Z20lua_touserdatataggedP9lua_Stateii
void *__fastcall lua_touserdatatagged(lua_State_0 *L, int idx, int tag)
{
  TValue *p_l_gt; // rax
  Value v4; // rax
  Value v6; // rax

  if ( idx > 0 )
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
    if ( p_l_gt->tt == 5 )
      goto LABEL_5;
    return 0;
  }
  if ( idx < -9999 )
  {
    switch ( idx )
    {
      case -10002:
        p_l_gt = &L->l_gt;
        if ( L->l_gt.tt != 5 )
          return 0;
        break;
      case -10001:
        p_l_gt = &L->env;
        L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
        L->env.tt = 6;
        if ( L->env.tt != 5 )
          return 0;
        break;
      case -10000:
        p_l_gt = &L->global->l_registry;
        if ( L->global->l_registry.tt != 5 )
          return 0;
        break;
      default:
        v6.gc = L->ci->func->value.gc;
        if ( -10002 - idx <= v6.gc->cl.c.nupvalues )
        {
          p_l_gt = &v6.gc->uv.u.value - 10002 - idx;
          if ( p_l_gt->tt != 5 )
            return 0;
        }
        else
        {
          p_l_gt = (TValue *)&luaO_nilobject_;
          if ( luaO_nilobject_.tt != 5 )
            return 0;
        }
        break;
    }
  }
  else
  {
    p_l_gt = &L->top[idx];
    if ( p_l_gt->tt != 5 )
      return 0;
  }
LABEL_5:
  v4.gc = (GCObject *)p_l_gt->value;
  if ( v4.gc->ts.tsv.reserved == tag )
    return &v4.gc->th.stack;
  else
    return 0;
}


// Address: 0x113c270 | Name: _Z12lua_tothreadP9lua_Statei
lua_State_0 *__fastcall lua_tothread(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rax
  Value v4; // rax

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          if ( L->l_gt.tt != 7 )
            return 0;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          if ( L->env.tt != 7 )
            return 0;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          if ( L->global->l_registry.tt != 7 )
            return 0;
          break;
        default:
          v4.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v4.gc->cl.c.nupvalues )
          {
            p_l_gt = &v4.gc->uv.u.value - 10002 - idx;
            if ( p_l_gt->tt != 7 )
              return 0;
          }
          else
          {
            p_l_gt = (TValue *)&luaO_nilobject_;
            if ( luaO_nilobject_.tt != 7 )
              return 0;
          }
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
      if ( p_l_gt->tt != 7 )
        return 0;
    }
    return (lua_State_0 *)p_l_gt->value.gc;
  }
  p_l_gt = (TValue *)&luaO_nilobject_;
  if ( &L->base[idx - 1] < L->top )
    p_l_gt = &L->base[idx - 1];
  if ( p_l_gt->tt == 7 )
    return (lua_State_0 *)p_l_gt->value.gc;
  return 0;
}


// Address: 0x113c380 | Name: _Z13lua_topointerP9lua_Statei
const void *__fastcall lua_topointer(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rcx
  const void *result; // rax
  TValue *p_env; // rax
  Value v5; // rax
  Value v6; // rax
  int tt; // ecx

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v5.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v5.gc->cl.c.nupvalues )
            p_l_gt = &v5.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  result = 0;
  switch ( p_l_gt->tt )
  {
    case 2:
    case 5:
      if ( idx <= 0 )
      {
        if ( idx < -9999 )
        {
          switch ( idx )
          {
            case -10002:
              p_env = &L->l_gt;
              break;
            case -10001:
              p_env = &L->env;
              L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
              L->env.tt = 6;
              break;
            case -10000:
              p_env = &L->global->l_registry;
              break;
            default:
              v6.gc = L->ci->func->value.gc;
              if ( -10002 - idx <= v6.gc->cl.c.nupvalues )
                p_env = &v6.gc->uv.u.value - 10002 - idx;
              else
                p_env = (TValue *)&luaO_nilobject_;
              break;
          }
        }
        else
        {
          p_env = &L->top[idx];
        }
      }
      else
      {
        p_env = (TValue *)&luaO_nilobject_;
        if ( &L->base[idx - 1] < L->top )
          p_env = &L->base[idx - 1];
      }
      tt = p_env->tt;
      if ( tt == 2 )
      {
        result = p_env->value.gc;
      }
      else if ( tt == 5 )
      {
        result = &p_env->value.gc->th.stack;
      }
      else
      {
        result = 0;
      }
      break;
    case 6:
    case 7:
    case 8:
      result = p_l_gt->value.gc;
      break;
    default:
      return result;
  }
  return result;
}


// Address: 0x113c570 | Name: _Z11lua_pushnilP9lua_State
void __fastcall lua_pushnil(lua_State_0 *L)
{
  StkId top; // rax

  top = L->top;
  top->tt = 0;
  L->top = top + 1;
}


// Address: 0x113c590 | Name: _Z14lua_pushnumberP9lua_Stated
void __fastcall lua_pushnumber(lua_State_0 *L, lua_Number a2, lua_Number n)
{
  StkId top; // rax

  top = L->top;
  top->value.n = a2;
  top->tt = 3;
  ++L->top;
}


// Address: 0x113c5b0 | Name: _Z15lua_pushintegerP9lua_Statei
void __fastcall lua_pushinteger(lua_State_0 *L, lua_Integer n)
{
  StkId top; // rax

  top = L->top;
  top->value.n = (double)n;
  top->tt = 3;
  ++L->top;
}


// Address: 0x113c5d0 | Name: _Z16lua_pushunsignedP9lua_Statej
void __fastcall lua_pushunsigned(lua_State_0 *L, lua_Unsigned u)
{
  StkId top; // rax

  top = L->top;
  top->value.n = (double)(int)u;
  top->tt = 3;
  ++L->top;
}


// Address: 0x113c5f0 | Name: _Z15lua_pushlstringP9lua_StatePKcm
void __fastcall lua_pushlstring(lua_State_0 *L, const char *s, size_t len)
{
  StkId top; // r12

  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  top = L->top;
  top->value.gc = (GCObject *)luaS_newlstr(L, s, len);
  top->tt = 4;
  ++L->top;
}


// Address: 0x113c820 | Name: _Z14lua_pushstringP9lua_StatePKc
void __fastcall lua_pushstring(lua_State_0 *L, const char *s)
{
  size_t v2; // r15
  StkId top; // r12
  StkId v4; // rax
  StkId *p_top; // rbx

  if ( s )
  {
    v2 = strlen(s);
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(L);
    top = L->top;
    top->value.gc = (GCObject *)luaS_newlstr(L, s, v2);
    top->tt = 4;
    v4 = L->top;
    p_top = &L->top;
  }
  else
  {
    v4 = L->top;
    p_top = &L->top;
    v4->tt = 0;
  }
  *p_top = v4 + 1;
}


// Address: 0x113c8b0 | Name: _Z16lua_pushvfstringP9lua_StatePKcP13__va_list_tag
const char *__fastcall lua_pushvfstring(lua_State_0 *L, const char *fmt, __va_list_tag *argp)
{
  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  return luaO_pushvfstring(L, fmt, argp);
}


// Address: 0x113cce0 | Name: _Z16lua_pushfstringLP9lua_StatePKcz
const char *lua_pushfstringL(lua_State_0 *L, const char *fmt, ...)
{
  va_list va; // [rsp+0h] [rbp-E8h] BYREF

  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  va_start(va, fmt);
  return luaO_pushvfstring(L, fmt, va);
}


// Address: 0x113cda0 | Name: _Z16lua_pushcclosureP9lua_StatePFiS0_Ei
void __fastcall lua_pushcclosure(lua_State_0 *L, lua_CFunction fn, int n)
{
  __int64 v3; // rax
  CallInfo *ci; // rax
  TValue *p_l_gt; // rax
  Value v7; // r12
  __int64 v8; // r13
  global_State *global; // rbp
  __int64 v10; // rax
  global_State *v11; // rcx
  StkId top; // rsi
  __int64 v13; // rcx
  StkId v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rsi
  StkId v17; // rdx
  __int64 v18; // [rsp-8h] [rbp-38h]

  v18 = v3;
  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  ci = L->ci;
  if ( ci == L->base_ci )
    p_l_gt = &L->l_gt;
  else
    p_l_gt = &ci->func->value.gc->uv.u.value;
  v7.gc = (GCObject *)p_l_gt->value;
  v8 = 16 * n + 40;
  global = L->global;
  v10 = ((__int64 (__fastcall *)(lua_State_0 *, void *, _QWORD, _QWORD, __int64, __int64, __int64))global->frealloc)(
          L,
          global->ud,
          0,
          0,
          v8,
          3,
          v18);
  if ( !v10 )
    luaD_throw(L, 4);
  global->totalbytes += v8;
  v11 = L->global;
  *(_QWORD *)v10 = v11->rootgc;
  v11->rootgc = (GCObject *)v10;
  *(_BYTE *)(v10 + 9) = v11->currentwhite & 3;
  *(_BYTE *)(v10 + 8) = 8;
  *(_BYTE *)(v10 + 10) = 1;
  *(Value *)(v10 + 24) = v7;
  *(_BYTE *)(v10 + 11) = n;
  *(_BYTE *)(v10 + 12) = 20;
  *(_QWORD *)(v10 + 32) = fn;
  top = L->top;
  v13 = n;
  v14 = &top[-n];
  L->top = v14;
  if ( n )
  {
    if ( (n & 1) != 0 )
    {
      v13 = n - 1LL;
      v15 = 16 * v13;
      *(_QWORD *)(v10 + v15 + 40) = top[-1].value.gc;
      *(_DWORD *)(v10 + v15 + 48) = top[-1].tt;
      v14 = L->top;
    }
    if ( n != 1 )
    {
      v16 = v13;
      do
      {
        *(_QWORD *)(v10 + v16 * 16 + 24) = v14[v16 - 1].value.gc;
        *(_DWORD *)(v10 + v16 * 16 + 32) = v14[v16 - 1].tt;
        v17 = L->top;
        *(_QWORD *)(v10 + v16 * 16 + 8) = v17[v16 - 2].value.gc;
        *(_DWORD *)(v10 + v16 * 16 + 16) = *((_DWORD *)&v17[v16 - 1] - 2);
        v16 -= 2;
        v14 = L->top;
        v13 -= 2;
      }
      while ( v13 );
    }
  }
  v14->value.gc = (GCObject *)v10;
  v14->tt = 8;
  ++L->top;
}


// Address: 0x113cfb0 | Name: _Z15lua_pushbooleanP9lua_Statei
void __fastcall lua_pushboolean(lua_State_0 *L, int b)
{
  StkId top; // rax

  top = L->top;
  top->value.b = b != 0;
  top->tt = 1;
  ++L->top;
}


// Address: 0x113cfd0 | Name: _Z21lua_pushlightuserdataP9lua_StatePv
void __fastcall lua_pushlightuserdata(lua_State_0 *L, void *p)
{
  StkId top; // rax

  top = L->top;
  top->value.gc = (GCObject *)p;
  top->tt = 2;
  ++L->top;
}


// Address: 0x113cff0 | Name: _Z14lua_pushthreadP9lua_State
int __fastcall lua_pushthread(lua_State_0 *L)
{
  StkId top; // rax

  top = L->top;
  top->value.gc = (GCObject *)L;
  top->tt = 7;
  ++L->top;
  return L->global->mainthread == L;
}


// Address: 0x113d020 | Name: _Z12lua_gettableP9lua_Statei
void __fastcall lua_gettable(lua_State_0 *L, int idx)
{
  __int64 v2; // rcx
  TValue *p_l_gt; // rsi
  Value v4; // rax

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v4.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v4.gc->cl.c.nupvalues )
            p_l_gt = &v4.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    v2 = idx;
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[v2 - 1] < L->top )
      p_l_gt = &L->base[v2 - 1];
  }
  luaV_gettable_impl(L, p_l_gt, L->top - 1, L->top - 1, 1);
}


// Address: 0x113d110 | Name: _Z12lua_getfieldP9lua_StateiPKc
void __fastcall lua_getfield(lua_State_0 *L, int idx, const char *k)
{
  __int64 v4; // rcx
  TValue *p_l_gt; // r15
  Value v6; // rax
  size_t v7; // rax
  TValue v8; // [rsp+0h] [rbp-28h] BYREF

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v6.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v6.gc->cl.c.nupvalues )
            p_l_gt = &v6.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    v4 = idx;
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[v4 - 1] < L->top )
      p_l_gt = &L->base[v4 - 1];
  }
  v7 = strlen(k);
  v8.value.gc = (GCObject *)luaS_newlstr(L, k, v7);
  v8.tt = 4;
  luaV_gettable_impl(L, p_l_gt, &v8, L->top, 1);
  ++L->top;
}


// Address: 0x113d230 | Name: _Z15lua_rawgetfieldP9lua_StateiPKc
void __fastcall lua_rawgetfield(lua_State_0 *L, int idx, const char *k)
{
  __int64 v4; // rcx
  TValue *p_l_gt; // r15
  Value v6; // rax
  size_t v7; // rax
  TValue v8; // [rsp+0h] [rbp-28h] BYREF

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v6.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v6.gc->cl.c.nupvalues )
            p_l_gt = &v6.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    v4 = idx;
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[v4 - 1] < L->top )
      p_l_gt = &L->base[v4 - 1];
  }
  v7 = strlen(k);
  v8.value.gc = (GCObject *)luaS_newlstr(L, k, v7);
  v8.tt = 4;
  luaV_gettable_impl(L, p_l_gt, &v8, L->top, 0);
  ++L->top;
}


// Address: 0x113d350 | Name: _Z10lua_rawgetP9lua_Statei
void __fastcall lua_rawget(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rax
  Value v3; // rax
  StkId top; // rbx

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v3.gc->cl.c.nupvalues )
            p_l_gt = &v3.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  top = L->top;
  top[-1] = *luaH_get((Table_1 *)p_l_gt->value.gc, top - 1);
}


// Address: 0x113d5b0 | Name: _Z11lua_rawgetiP9lua_Stateii
void __fastcall lua_rawgeti(lua_State_0 *L, int idx, int n)
{
  TValue *p_l_gt; // rax
  Value v4; // rax
  Value v5; // r8
  TValue *v6; // rax
  double v7; // xmm0_8
  __int64 node; // rcx

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v4.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v4.gc->cl.c.nupvalues )
            p_l_gt = &v4.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  v5.gc = (GCObject *)p_l_gt->value;
  if ( (unsigned int)(n - 1) >= p_l_gt->value.gc->h.sizearray )
  {
    v7 = (double)n;
    if ( n )
      node = (__int64)&v5.gc->h.node[(HIDWORD(v7) + LODWORD(v7)) % (((-1 << v5.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)];
    else
      node = (__int64)v5.gc->h.node;
    v6 = (TValue *)&luaO_nilobject_;
    while ( *(_DWORD *)(node + 24) != 3 || *(double *)(node + 16) != v7 )
    {
      node = *(_QWORD *)(node + 32);
      if ( !node )
        goto LABEL_26;
    }
    v6 = (TValue *)node;
  }
  else
  {
    v6 = (TValue *)((char *)v5.gc->ts.tsv.atom + 16 * n - 16);
  }
LABEL_26:
  *L->top++ = *v6;
}


// Address: 0x113d7b0 | Name: _Z15lua_createtableP9lua_Stateii
void __fastcall lua_createtable(lua_State_0 *L, int narray, int nrec)
{
  StkId top; // rbp

  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  top = L->top;
  top->value.gc = (GCObject *)luaH_new(L, narray, nrec);
  top->tt = 6;
  ++L->top;
}


// Address: 0x113d9c0 | Name: _Z15lua_setreadonlyP9lua_Stateib
void __fastcall lua_setreadonly(lua_State_0 *L, int objindex, bool value)
{
  TValue *p_l_gt; // rax
  Value v4; // rax

  if ( objindex <= 0 )
  {
    if ( objindex < -9999 )
    {
      switch ( objindex )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v4.gc = L->ci->func->value.gc;
          if ( -10002 - objindex <= v4.gc->cl.c.nupvalues )
            p_l_gt = &v4.gc->uv.u.value - 10002 - objindex;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[objindex];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[objindex - 1] < L->top )
      p_l_gt = &L->base[objindex - 1];
  }
  p_l_gt->value.gc->ts.tsv.reserved = value;
}


// Address: 0x113da90 | Name: _Z15lua_getreadonlyP9lua_Statei
int __fastcall lua_getreadonly(lua_State_0 *L, int objindex)
{
  TValue *p_l_gt; // rax
  Value v3; // rax

  if ( objindex <= 0 )
  {
    if ( objindex < -9999 )
    {
      switch ( objindex )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - objindex <= v3.gc->cl.c.nupvalues )
            p_l_gt = &v3.gc->uv.u.value - 10002 - objindex;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[objindex];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[objindex - 1] < L->top )
      p_l_gt = &L->base[objindex - 1];
  }
  return p_l_gt->value.gc->ts.tsv.reserved;
}


// Address: 0x113db60 | Name: _Z14lua_setsafeenvP9lua_Stateib
void __fastcall lua_setsafeenv(lua_State_0 *L, int objindex, bool value)
{
  TValue *p_l_gt; // rax
  Value v4; // rax

  if ( objindex <= 0 )
  {
    if ( objindex < -9999 )
    {
      switch ( objindex )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v4.gc = L->ci->func->value.gc;
          if ( -10002 - objindex <= v4.gc->cl.c.nupvalues )
            p_l_gt = &v4.gc->uv.u.value - 10002 - objindex;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[objindex];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[objindex - 1] < L->top )
      p_l_gt = &L->base[objindex - 1];
  }
  p_l_gt->value.gc->h.safeenv = value;
}


// Address: 0x113dc30 | Name: _Z16lua_getmetatableP9lua_Statei
int __fastcall lua_getmetatable(lua_State_0 *L, int objindex)
{
  TValue *p_l_gt; // rax
  Value v3; // rax
  __int64 tt; // rcx
  Table **p_metatable; // rax
  Table *v6; // rax
  StkId top; // rcx

  if ( objindex <= 0 )
  {
    if ( objindex < -9999 )
    {
      switch ( objindex )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - objindex <= v3.gc->cl.c.nupvalues )
            p_l_gt = &v3.gc->uv.u.value - 10002 - objindex;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[objindex];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[objindex - 1] < L->top )
      p_l_gt = &L->base[objindex - 1];
  }
  tt = p_l_gt->tt;
  if ( tt == 5 )
  {
    p_metatable = &p_l_gt->value.gc->u.uv.metatable;
  }
  else if ( (_DWORD)tt == 6 )
  {
    p_metatable = &p_l_gt->value.gc->h.metatable;
  }
  else
  {
    p_metatable = &L->global->mt[tt];
  }
  v6 = *p_metatable;
  if ( !v6 )
    return 0;
  top = L->top;
  top->value.gc = (GCObject *)v6;
  top->tt = 6;
  ++L->top;
  return 1;
}


// Address: 0x113dd50 | Name: _Z11lua_getfenvP9lua_Statei
void __fastcall lua_getfenv(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rax
  Value v3; // rax
  int tt; // ecx
  StkId top; // rcx
  StkId *p_top; // rdi
  int b; // eax
  Value *gc; // rax

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v3.gc->cl.c.nupvalues )
            p_l_gt = &v3.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  tt = p_l_gt->tt;
  if ( tt == 7 )
  {
    gc = (Value *)p_l_gt->value.gc;
    top = L->top;
    p_top = &L->top;
    top->value = gc[15];
    b = gc[16].b;
  }
  else if ( tt == 8 )
  {
    top = L->top;
    p_top = &L->top;
    top->value.gc = p_l_gt->value.gc->uv.u.value.value.gc;
    b = 6;
  }
  else
  {
    top = L->top;
    p_top = &L->top;
    b = 0;
  }
  top->tt = b;
  ++*p_top;
}


// Address: 0x113de70 | Name: _Z12lua_settableP9lua_Statei
void __fastcall lua_settable(lua_State_0 *L, int idx)
{
  __int64 v2; // rcx
  TValue *p_l_gt; // rsi
  Value v4; // rax

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v4.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v4.gc->cl.c.nupvalues )
            p_l_gt = &v4.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    v2 = idx;
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[v2 - 1] < L->top )
      p_l_gt = &L->base[v2 - 1];
  }
  luaV_settable(L, p_l_gt, L->top - 2, L->top - 1);
  L->top -= 2;
}


// Address: 0x113e2c0 | Name: _Z12lua_setfieldP9lua_StateiPKc
void __fastcall lua_setfield(lua_State_0 *L, int idx, const char *k)
{
  __int64 v4; // rcx
  TValue *p_l_gt; // rbx
  Value v6; // rax
  size_t v7; // rax
  TValue v8; // [rsp+0h] [rbp-28h] BYREF

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v6.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v6.gc->cl.c.nupvalues )
            p_l_gt = &v6.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    v4 = idx;
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[v4 - 1] < L->top )
      p_l_gt = &L->base[v4 - 1];
  }
  v7 = strlen(k);
  v8.value.gc = (GCObject *)luaS_newlstr(L, k, v7);
  v8.tt = 4;
  luaV_settable(L, p_l_gt, &v8, L->top - 1);
  --L->top;
}


// Address: 0x113e3e0 | Name: _Z10lua_rawsetP9lua_Statei
void __fastcall lua_rawset(lua_State_0 *L, int idx)
{
  __int64 v2; // rcx
  TValue *p_l_gt; // r12
  Table_1 *gc; // rbx
  StkId top; // r13
  TValue *v6; // rax
  StkId v7; // rax
  Table_1 *v8; // rcx
  lu_byte marked; // dl
  global_State *global; // rax
  Value v11; // rax

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v11.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v11.gc->cl.c.nupvalues )
            p_l_gt = &v11.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    v2 = idx;
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[v2 - 1] < L->top )
      p_l_gt = &L->base[v2 - 1];
  }
  gc = (Table_1 *)p_l_gt->value.gc;
  if ( p_l_gt->value.gc->ts.tsv.reserved )
    luaG_runerrorL(L, (const char *)&loc_186613F - 21252952);
  top = L->top;
  v6 = (TValue *)luaH_get((Table_1 *)p_l_gt->value.gc, top - 2);
  gc->flags = 0;
  if ( v6 == &luaO_nilobject_ )
  {
    if ( !top[-2].tt )
      luaG_runerrorL(L, (const char *)&loc_123A943 - 14409722);
    v6 = newkey(L, gc, top - 2);
  }
  v6->value.gc = top[-1].value.gc;
  v6->tt = top[-1].tt;
  v7 = L->top;
  if ( v7[-1].tt >= 4 && (v7[-1].value.gc->gch.marked & 3) != 0 )
  {
    v8 = (Table_1 *)p_l_gt->value.gc;
    marked = p_l_gt->value.gc->gch.marked;
    if ( (marked & 4) != 0 )
    {
      global = L->global;
      v8->marked = marked & 0xFB;
      v8->gclist = global->grayagain;
      global->grayagain = (GCObject *)v8;
      v7 = L->top;
    }
  }
  L->top = v7 - 2;
}


// Address: 0x113e6a0 | Name: _Z11lua_rawsetiP9lua_Stateii
void __fastcall lua_rawseti(lua_State_0 *L, int idx, int n)
{
  __int64 v3; // rcx
  TValue *p_l_gt; // rbx
  Table_1 *gc; // rsi
  StkId top; // r15
  TValue *p_i_val; // rax
  double v8; // xmm0_8
  StkId v9; // rax
  GCObject *v10; // rcx
  lu_byte marked; // dl
  global_State *global; // rax
  Value v13; // rax
  TValue v14; // [rsp+0h] [rbp-28h] BYREF

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v13.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v13.gc->cl.c.nupvalues )
            p_l_gt = &v13.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    v3 = idx;
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[v3 - 1] < L->top )
      p_l_gt = &L->base[v3 - 1];
  }
  gc = (Table_1 *)p_l_gt->value.gc;
  if ( p_l_gt->value.gc->ts.tsv.reserved )
  {
    v14.value.gc = (GCObject *)((char *)&loc_18D2BDD + 2);
    luaG_runerrorL(L, (const char *)&loc_18D2BDD - 21698038, n);
  }
  top = L->top;
  if ( (unsigned int)(n - 1) < gc->sizearray )
  {
    p_i_val = &gc->array[n - 1];
    goto LABEL_23;
  }
  v8 = (double)n;
  if ( !n )
  {
    p_i_val = &gc->node->i_val;
    goto LABEL_18;
  }
  p_i_val = &gc->node[(HIDWORD(v8) + LODWORD(v8)) % (((-1 << gc->lsizenode) | 1) ^ 0xFFFFFFFE)].i_val;
  if ( p_i_val[1].tt != 3 )
  {
LABEL_20:
    do
    {
      p_i_val = (TValue *)p_i_val[2].value.gc;
      if ( !p_i_val )
        goto LABEL_21;
LABEL_18:
      ;
    }
    while ( p_i_val[1].tt != 3 );
  }
  if ( p_i_val[1].value.n != v8 )
    goto LABEL_20;
  if ( p_i_val == &luaO_nilobject_ )
  {
LABEL_21:
    v14.value.n = (double)n;
    v14.tt = 3;
    p_i_val = newkey(L, gc, &v14);
  }
LABEL_23:
  p_i_val->value.gc = top[-1].value.gc;
  p_i_val->tt = top[-1].tt;
  v9 = L->top;
  if ( v9[-1].tt >= 4 && (v9[-1].value.gc->gch.marked & 3) != 0 )
  {
    v10 = p_l_gt->value.gc;
    marked = p_l_gt->value.gc->gch.marked;
    if ( (marked & 4) != 0 )
    {
      global = L->global;
      v10->gch.marked = marked & 0xFB;
      v10->cl.c.upvalue[0].value.gc = global->grayagain;
      global->grayagain = v10;
      v9 = L->top;
    }
  }
  L->top = v9 - 1;
}


// Address: 0x113e980 | Name: _Z16lua_setmetatableP9lua_Statei
int __fastcall lua_setmetatable(lua_State_0 *L, int objindex)
{
  TValue *p_l_gt; // rax
  StkId top; // rcx
  Table *gc; // rsi
  __int64 tt; // rcx
  GCObject *v7; // rax
  lu_byte v8; // cl
  global_State *v9; // rdx
  Value v10; // rax
  lu_byte marked; // cl
  global_State *global; // rdi
  Value v14; // rax

  if ( objindex <= 0 )
  {
    if ( objindex < -9999 )
    {
      switch ( objindex )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v14.gc = L->ci->func->value.gc;
          if ( -10002 - objindex <= v14.gc->cl.c.nupvalues )
            p_l_gt = &v14.gc->uv.u.value - 10002 - objindex;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[objindex];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[objindex - 1] < L->top )
      p_l_gt = &L->base[objindex - 1];
  }
  top = L->top;
  if ( top[-1].tt )
    gc = (Table *)top[-1].value.gc;
  else
    gc = 0;
  tt = p_l_gt->tt;
  if ( tt == 5 )
  {
    p_l_gt->value.gc->ts.tsv.len = (size_t)gc;
    if ( gc )
    {
      if ( (gc->marked & 3) != 0 )
      {
        v10.gc = (GCObject *)p_l_gt->value;
        marked = v10.gc->gch.marked;
        if ( (marked & 4) != 0 )
        {
          global = L->global;
          if ( global->gcstate == 1 )
            reallymarkobject(global, (GCObject *)L);
          else
            v10.gc->gch.marked = marked & 0xF8 | global->currentwhite & 3;
        }
      }
    }
  }
  else if ( (_DWORD)tt == 6 )
  {
    if ( p_l_gt->value.gc->ts.tsv.reserved )
      luaG_runerrorL(L, (const char *)&loc_197C878 - 22393489);
    p_l_gt->value.gc->h.metatable = gc;
    if ( gc )
    {
      if ( (gc->marked & 3) != 0 )
      {
        v7 = p_l_gt->value.gc;
        v8 = v7->gch.marked;
        if ( (v8 & 4) != 0 )
        {
          v9 = L->global;
          v7->gch.marked = v8 & 0xFB;
          v7->cl.c.upvalue[0].value.gc = v9->grayagain;
          v9->grayagain = v7;
        }
      }
    }
  }
  else
  {
    L->global->mt[tt] = gc;
  }
  --L->top;
  return 1;
}


// Address: 0x113eb40 | Name: _Z11lua_setfenvP9lua_Statei
int __fastcall lua_setfenv(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rax
  Value v4; // rax
  int tt; // ecx
  StkId *p_top; // r14
  Value v7; // rcx
  Value v8; // rax
  lu_byte marked; // cl
  global_State *global; // rdi
  int result; // eax

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v4.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v4.gc->cl.c.nupvalues )
            p_l_gt = &v4.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  tt = p_l_gt->tt;
  if ( tt == 7 )
  {
    v7.gc = (GCObject *)p_l_gt->value;
    p_top = &L->top;
    v7.gc->th.l_gt.value.gc = L->top[-1].value.gc;
    v7.gc->p.linedefined = 6;
  }
  else
  {
    if ( tt != 8 )
    {
      result = 0;
      p_top = &L->top;
      goto LABEL_28;
    }
    p_top = &L->top;
    p_l_gt->value.gc->ts.tsv.atom = (const RBX::Name *)L->top[-1].value.gc;
  }
  if ( ((*p_top)[-1].value.gc->gch.marked & 3) != 0 )
  {
    v8.gc = (GCObject *)p_l_gt->value;
    marked = v8.gc->gch.marked;
    if ( (marked & 4) != 0 )
    {
      global = L->global;
      if ( global->gcstate == 1 )
        reallymarkobject(global, (GCObject *)L);
      else
        v8.gc->gch.marked = marked & 0xF8 | global->currentwhite & 3;
    }
  }
  result = 1;
  if ( L->global->luau )
    (*p_top)[-1].value.gc->h.safeenv = 0;
LABEL_28:
  --*p_top;
  return result;
}


// Address: 0x113ecc0 | Name: _Z8lua_callP9lua_Stateii
void __fastcall lua_call(lua_State_0 *L, int nargs, int nresults)
{
  CallInfo *ci; // rax
  StkId top; // rcx

  luaD_call(L, &L->top[-nargs - 1], nresults);
  if ( nresults == -1 )
  {
    ci = L->ci;
    top = L->top;
    if ( top >= ci->top )
      ci->top = top;
  }
}


// Address: 0x113edd0 | Name: _Z9lua_pcallP9lua_Stateiii
int __fastcall lua_pcall(lua_State_0 *L, int nargs, int nresults, int errfunc)
{
  __int64 v5; // rcx
  TValue *p_l_gt; // r8
  StkId stack; // rax
  ptrdiff_t v8; // r8
  Value v9; // rax
  int result; // eax
  CallInfo *ci; // rcx
  StkId top; // rdx
  TValue *u; // [rsp+8h] [rbp-20h] BYREF
  int v14; // [rsp+10h] [rbp-18h]

  if ( errfunc )
  {
    if ( errfunc <= 0 )
    {
      if ( errfunc < -9999 )
      {
        switch ( errfunc )
        {
          case -10002:
            p_l_gt = &L->l_gt;
            break;
          case -10001:
            p_l_gt = &L->env;
            L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
            L->env.tt = 6;
            break;
          case -10000:
            p_l_gt = &L->global->l_registry;
            break;
          default:
            v9.gc = L->ci->func->value.gc;
            if ( -10002 - errfunc <= v9.gc->cl.c.nupvalues )
              p_l_gt = &v9.gc->uv.u.value - 10002 - errfunc;
            else
              p_l_gt = (TValue *)&luaO_nilobject_;
            break;
        }
      }
      else
      {
        p_l_gt = &L->top[errfunc];
      }
    }
    else
    {
      v5 = errfunc;
      p_l_gt = (TValue *)&luaO_nilobject_;
      if ( &L->base[v5 - 1] < L->top )
        p_l_gt = &L->base[v5 - 1];
    }
    stack = L->stack;
    v8 = (char *)p_l_gt - (char *)stack;
  }
  else
  {
    stack = L->stack;
    v8 = 0;
  }
  u = &L->top[-nargs - 1];
  v14 = nresults;
  result = luaD_pcall(L, f_call, &u, (char *)u - (char *)stack, v8);
  if ( nresults == -1 )
  {
    ci = L->ci;
    top = L->top;
    if ( top >= ci->top )
      ci->top = top;
  }
  return result;
}


// Address: 0x113f0a0 | Name: _ZL6f_callP9lua_StatePv
void __fastcall f_call(lua_State_0 *L, void *ud)
{
  luaD_call(L, *(StkId_0 *)ud, *((_DWORD *)ud + 2));
}


// Address: 0x113f0b0 | Name: _Z8lua_loadP9lua_StatePFPKcS0_PvPmES3_S2_
int __fastcall lua_load(lua_State_0 *L, lua_Reader reader, void *data, const char *chunkname)
{
  const char *v4; // rax
  int v5; // r14d
  size_t v6; // r15
  global_State *global; // rbp
  __int128 *v9; // [rsp+0h] [rbp-88h] BYREF
  void *v10; // [rsp+8h] [rbp-80h]
  size_t v11; // [rsp+18h] [rbp-70h]
  const char *v12; // [rsp+20h] [rbp-68h]
  __int64 v13; // [rsp+28h] [rbp-60h]
  __int128 v14; // [rsp+30h] [rbp-58h] BYREF
  lua_Reader v15; // [rsp+40h] [rbp-48h]
  void *v16; // [rsp+48h] [rbp-40h]
  lua_State_0 *v17; // [rsp+50h] [rbp-38h]
  int v18; // [rsp+58h] [rbp-30h]

  v4 = "?";
  if ( chunkname )
    v4 = chunkname;
  v17 = L;
  v15 = reader;
  v16 = data;
  v18 = 0;
  v14 = 0;
  v9 = &v14;
  v12 = v4;
  v13 = 0;
  v10 = 0;
  v11 = 0;
  v5 = luaD_pcall(L, f_parser, &v9, (char *)L->top - (char *)L->stack, L->errfunc);
  v6 = v11;
  global = L->global;
  global->frealloc(L, global->ud, v10, v11, 0, 0);
  global->totalbytes -= v6;
  return v5;
}


// Address: 0x113f220 | Name: _Z10lua_statusP9lua_State
int __fastcall lua_status(lua_State_0 *L)
{
  return L->status;
}


// Address: 0x113f230 | Name: _Z6lua_gcP9lua_Stateii
int __fastcall lua_gc(lua_State_0 *L, int what, int data)
{
  global_State *global; // rbx
  __int64 v4; // r14
  unsigned __int64 totalbytes; // rax
  lu_byte gcstate; // al
  unsigned __int64 v7; // rax
  lu_mem v8; // rcx
  unsigned __int64 v9; // rdx
  lu_mem v10; // rdx

  global = L->global;
  switch ( what )
  {
    case 0:
      global->GCthreshold = -3;
      goto LABEL_23;
    case 1:
      totalbytes = global->totalbytes;
      goto LABEL_22;
    case 2:
      gcstate = global->gcstate;
      if ( gcstate > 1u )
      {
        if ( gcstate == 4 )
          goto LABEL_19;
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
LABEL_19:
      markroot(L);
      while ( global->gcstate )
        singlestep(L);
      totalbytes = global->estimate / 0x64 * global->gcpause;
LABEL_22:
      global->GCthreshold = totalbytes;
LABEL_23:
      LODWORD(v4) = 0;
      return v4;
    case 3:
      return global->totalbytes >> 10;
    case 4:
      LODWORD(v4) = global->totalbytes & 0x3FF;
      return v4;
    case 5:
      v7 = (__int64)data << 10;
      v8 = global->totalbytes;
      v9 = v8;
      if ( v8 < v7 )
        v9 = v7;
      v10 = v9 - v7;
      global->GCthreshold = v10;
      LODWORD(v4) = 0;
      if ( v10 > v8 )
        return v4;
      break;
    case 6:
      LODWORD(v4) = global->gcpause;
      global->gcpause = data;
      return v4;
    case 7:
      LODWORD(v4) = global->gcstepmul;
      global->gcstepmul = data;
      return v4;
    default:
      LODWORD(v4) = -1;
      return v4;
  }
  while ( 1 )
  {
    luaC_step(L);
    if ( !global->gcstate )
      break;
    if ( global->GCthreshold > global->totalbytes )
      return v4;
  }
  LODWORD(v4) = 1;
  return v4;
}


// Address: 0x113f490 | Name: _Z9lua_errorP9lua_State
void __fastcall __noreturn lua_error(lua_State_0 *L)
{
  if ( !stru_2A0D2F8.value )
    luaG_errormsg(L);
  luaD_throw(L, 2);
}


// Address: 0x113f780 | Name: _Z8lua_nextP9lua_Statei
int __fastcall lua_next(lua_State_0 *L, int idx)
{
  TValue *p_l_gt; // rax
  Value v3; // rax
  int result; // eax

  if ( idx <= 0 )
  {
    if ( idx < -9999 )
    {
      switch ( idx )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - idx <= v3.gc->cl.c.nupvalues )
            p_l_gt = &v3.gc->uv.u.value - 10002 - idx;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[idx];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  result = luaH_next(L, (Table_1 *)p_l_gt->value.gc, L->top - 1);
  L->top = &L->top[2 * (result != 0) - 1];
  return result;
}


// Address: 0x113fa60 | Name: _Z10lua_concatP9lua_Statei
void __fastcall lua_concat(lua_State_0 *L, int n)
{
  StkId *p_top; // r14
  StkId v3; // rax
  StkId top; // rbp

  if ( n < 2 )
  {
    if ( n )
      return;
    top = L->top;
    top->value.gc = (GCObject *)luaS_newlstr(L, (const char *)&uri_string, 0);
    top->tt = 4;
    p_top = &L->top;
    v3 = L->top + 1;
  }
  else
  {
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(L);
    p_top = &L->top;
    luaV_concat(L, n, ((unsigned __int64)((char *)L->top - (char *)L->base) >> 4) - 1);
    v3 = &L->top[-n + 1];
  }
  *p_top = v3;
}


// Address: 0x1140090 | Name: _Z13lua_getallocfP9lua_StatePPv
lua_Alloc __fastcall lua_getallocf(lua_State_0 *L, void **ud)
{
  if ( ud )
    *ud = L->global->ud;
  return L->global->frealloc;
}


// Address: 0x11400b0 | Name: _Z13lua_setallocfP9lua_StatePFPvS0_S1_S1_mmiES1_
void __fastcall lua_setallocf(lua_State_0 *L, lua_Alloc f, void *ud)
{
  global_State *global; // rax

  global = L->global;
  global->ud = ud;
  global->frealloc = f;
}


// Address: 0x11400c0 | Name: _Z15lua_newuserdataP9lua_Statemi
void *__fastcall lua_newuserdata(lua_State_0 *L, size_t size, int tag)
{
  __int64 v3; // rax
  lu_byte v4; // r14
  global_State *global; // rbp
  GCObject *v6; // rax
  StkId top; // rcx
  __int64 v9; // [rsp-8h] [rbp-28h]

  v9 = v3;
  v4 = tag;
  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  if ( size >= 0xFFFFFFFFFFFFFFE6LL )
    luaM_toobig(L);
  global = L->global;
  v6 = (GCObject *)((__int64 (__fastcall *)(lua_State_0 *, void *, _QWORD, _QWORD, size_t, __int64, __int64))global->frealloc)(
                     L,
                     global->ud,
                     0,
                     0,
                     size + 24,
                     1,
                     v9);
  if ( !v6 )
    luaD_throw(L, 4);
  global->totalbytes += size + 24;
  v6->gch.marked = L->global->currentwhite & 3;
  v6->gch.tt = 5;
  v6->u.uv.len = size;
  v6->ts.tsv.len = 0;
  v6->u.uv.may_gc = 1;
  v6->ts.tsv.reserved = v4;
  v6->ts.dummy.l = (__int64)L->global->mainthread->next;
  L->global->mainthread->next = v6;
  top = L->top;
  top->value.gc = v6;
  top->tt = 5;
  ++L->top;
  return &v6->th.stack;
}


// Address: 0x1140260 | Name: _Z14lua_getupvalueP9lua_Stateii
const char *__fastcall lua_getupvalue(lua_State_0 *L, int funcindex, int n)
{
  TValue *p_l_gt; // rax
  Value v4; // rax
  const char *result; // rax
  lua_CFunction f; // rsi
  TValue *v7; // rcx
  Value v8; // rax

  if ( funcindex <= 0 )
  {
    if ( funcindex < -9999 )
    {
      switch ( funcindex )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          if ( L->l_gt.tt == 8 )
            goto LABEL_5;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          if ( L->env.tt == 8 )
            goto LABEL_5;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          if ( L->global->l_registry.tt == 8 )
            goto LABEL_5;
          break;
        default:
          v8.gc = L->ci->func->value.gc;
          if ( -10002 - funcindex <= v8.gc->cl.c.nupvalues )
          {
            p_l_gt = &v8.gc->uv.u.value - 10002 - funcindex;
            if ( p_l_gt->tt == 8 )
              goto LABEL_5;
          }
          else
          {
            p_l_gt = (TValue *)&luaO_nilobject_;
            if ( luaO_nilobject_.tt == 8 )
              goto LABEL_5;
          }
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[funcindex];
      if ( p_l_gt->tt == 8 )
        goto LABEL_5;
    }
    return 0;
  }
  p_l_gt = (TValue *)&luaO_nilobject_;
  if ( &L->base[funcindex - 1] < L->top )
    p_l_gt = &L->base[funcindex - 1];
  if ( p_l_gt->tt != 8 )
    return 0;
LABEL_5:
  v4.gc = (GCObject *)p_l_gt->value;
  if ( v4.gc->ts.tsv.reserved )
  {
    if ( n <= 0 )
      return 0;
    if ( v4.gc->cl.c.nupvalues < n )
      return 0;
    v7 = &v4.gc->uv.u.value + n;
    result = (const char *)&uri_string;
  }
  else
  {
    if ( n <= 0 )
      return 0;
    f = v4.gc->cl.c.f;
    if ( *((_DWORD *)f + 14) < n )
      return 0;
    v7 = *(TValue **)(*((_QWORD *)&v4.gc->cl.c.f + n) + 16LL);
    result = (const char *)(*(_QWORD *)(*((_QWORD *)f + 6) + 8LL * n - 8) + 40LL);
  }
  *L->top++ = *v7;
  return result;
}


// Address: 0x11403e0 | Name: _Z14lua_setupvalueP9lua_Stateii
const char *__fastcall lua_setupvalue(lua_State_0 *L, int funcindex, int n)
{
  TValue *p_l_gt; // rax
  Value v4; // rcx
  TValue *v5; // rcx
  GCObject *v6; // rbx
  lua_CFunction f; // rsi
  StkId top; // rdx
  StkId v10; // rcx
  Value v11; // rax
  lu_byte marked; // cl
  global_State *global; // rdi
  Value v14; // rax

  if ( funcindex <= 0 )
  {
    if ( funcindex < -9999 )
    {
      switch ( funcindex )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v14.gc = L->ci->func->value.gc;
          if ( -10002 - funcindex <= v14.gc->cl.c.nupvalues )
            p_l_gt = &v14.gc->uv.u.value - 10002 - funcindex;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[funcindex];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[funcindex - 1] < L->top )
      p_l_gt = &L->base[funcindex - 1];
  }
  if ( p_l_gt->tt != 8 )
    return 0;
  v4.gc = (GCObject *)p_l_gt->value;
  if ( !p_l_gt->value.gc->ts.tsv.reserved )
  {
    if ( n > 0 )
    {
      f = v4.gc->cl.c.f;
      if ( *((_DWORD *)f + 14) >= n )
      {
        v5 = *(TValue **)(*((_QWORD *)&v4.gc->cl.c.f + n) + 16LL);
        v6 = (GCObject *)(*(_QWORD *)(*((_QWORD *)f + 6) + 8LL * n - 8) + 40LL);
        goto LABEL_21;
      }
    }
    return 0;
  }
  if ( n <= 0 || v4.gc->cl.c.nupvalues < n )
    return 0;
  v5 = &v4.gc->uv.u.value + n;
  v6 = (GCObject *)&uri_string;
LABEL_21:
  top = L->top;
  L->top = top - 1;
  *v5 = top[-1];
  v10 = L->top;
  if ( v10->tt >= 4 && (v10->value.gc->gch.marked & 3) != 0 )
  {
    v11.gc = (GCObject *)p_l_gt->value;
    marked = v11.gc->gch.marked;
    if ( (marked & 4) != 0 )
    {
      global = L->global;
      if ( global->gcstate == 1 )
        reallymarkobject(global, v6);
      else
        v11.gc->gch.marked = marked & 0xF8 | global->currentwhite & 3;
    }
  }
  return (const char *)v6;
}


// Address: 0x1150450 | Name: _Z14luaL_optnumberP9lua_Stateid
lua_Number __fastcall luaL_optnumber(lua_State_0 *L, int narg, double a3, lua_Number def)
{
  TValue *p_l_gt; // rax
  Value v5; // rax
  lua_Number result; // xmm0_8

  if ( narg <= 0 )
  {
    if ( narg < -9999 )
    {
      switch ( narg )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v5.gc = L->ci->func->value.gc;
          if ( -10002 - narg > v5.gc->cl.c.nupvalues )
            return result;
          p_l_gt = &v5.gc->uv.u.value - 10002 - narg;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[narg];
    }
  }
  else
  {
    p_l_gt = &L->base[narg - 1];
    if ( p_l_gt >= L->top )
      return result;
  }
  if ( p_l_gt != &luaO_nilobject_ && p_l_gt->tt > 0 )
    return luaL_checknumber(L, narg);
  return result;
}


// Address: 0x115c060 | Name: _ZL11luaB_gcinfoP9lua_State
int __fastcall luaB_gcinfo(lua_State_0 *L)
{
  StkId top; // rcx

  top = L->top;
  top->value.n = (double)(int)(L->global->totalbytes >> 10);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115dc90 | Name: _ZL14luaB_corunningP9lua_State
int __fastcall luaB_corunning(lua_State_0 *L)
{
  StkId top; // rax
  global_State *global; // rcx
  StkId v3; // rax

  top = L->top;
  top->value.gc = (GCObject *)L;
  top->tt = 7;
  global = L->global;
  v3 = L->top;
  L->top = v3 + 1;
  if ( global->mainthread == L )
  {
    v3[1].tt = 0;
    L->top = v3 + 2;
  }
  return 1;
}


