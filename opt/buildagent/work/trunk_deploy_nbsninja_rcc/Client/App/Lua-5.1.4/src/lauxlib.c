// Address: 0x114e7a0 | Name: _Z13luaL_registerP9lua_StatePKcPK8luaL_Reg
void __fastcall luaL_register(lua_State_0 *L, const char *libname, const luaL_Reg *l)
{
  luaI_openlib(L, libname, l, 0);
}


// Address: 0x114f3c0 | Name: _Z14luaL_argerrorLP9lua_StateiPKc
void __fastcall __noreturn luaL_argerrorL(lua_State_0 *L, int narg, const char *extramsg)
{
  unsigned int v4; // ebp
  CallInfo *ci; // rax
  bool v6; // cc
  unsigned __int64 v7; // rax
  const char *name; // rcx
  lua_Debug ar; // [rsp+10h] [rbp-158h] BYREF

  v4 = narg;
  if ( !L->global->luau )
  {
    ci = L->ci;
    v6 = ci <= L->base_ci;
    v7 = (char *)ci - (char *)L->base_ci;
    if ( !v6 )
    {
      ar.i_ci = -858993459 * (v7 >> 3);
      lua_getinfo(L, "n", &ar);
      if ( !strcmp(ar.namewhat, "method") )
      {
        v4 = narg - 1;
        if ( narg == 1 )
          luaL_errorL(L, &g_MicroProfileHtml_end_0[-1497423], ar.name, extramsg);
      }
      name = ar.name;
      if ( !ar.name )
      {
        name = "?";
        ar.name = "?";
      }
      luaL_errorL(L, &g_MicroProfileHtml_end_1[-1633626], v4, name, extramsg);
    }
    luaL_errorL(L, &byte_56252C[-1335264], (unsigned int)narg, extramsg);
  }
  luaL_errorL(
    L,
    &`typeinfo name for'RBX::DescribedCreatable<RBX::SurfaceGui,RBX::GuiLayerCollector>[-1223972],
    (unsigned int)narg,
    extramsg);
}


// Address: 0x114f4d0 | Name: _Z11luaL_errorLP9lua_StatePKcz
void __noreturn luaL_errorL(lua_State_0 *L, const char *fmt, ...)
{
  va_list va; // [rsp+0h] [rbp-E8h] BYREF

  va_start(va, fmt);
  luaL_where(L, 1);
  lua_pushvfstring(L, fmt, va);
  lua_concat(L, 2);
  lua_error(L);
}


// Address: 0x114f590 | Name: _Z20luaL_roblox_typenameP9lua_Statej
const char *__fastcall luaL_roblox_typename(lua_State_0 *L, unsigned int index)
{
  TValue *p_l_gt; // rax
  int tt; // eax
  StkId top; // rbp
  StkId v5; // rbp
  StkId v6; // rbp
  int v7; // eax
  size_t v8; // rax
  const char *p_global; // rbp
  TValue *p_l_registry; // r15
  size_t v11; // rax
  StkId v12; // rcx
  TValue *v13; // rax
  int v14; // edx
  TValue *p_env; // rax
  Value v16; // rax
  Value v17; // rax
  bool v18; // zf
  __int64 v19; // rax
  TValue v21[2]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v22; // [rsp+20h] [rbp-28h]

  v22 = __readfsqword(0x28u);
  if ( (int)index <= 0 )
  {
    if ( (int)index < -9999 )
    {
      switch ( index )
      {
        case 0xFFFFD8EE:
          p_l_gt = &L->l_gt;
          break;
        case 0xFFFFD8EF:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          break;
        case 0xFFFFD8F0:
          p_l_gt = &L->global->l_registry;
          break;
        default:
          v16.gc = L->ci->func->value.gc;
          if ( (int)(-10002 - index) <= v16.gc->cl.c.nupvalues )
            p_l_gt = &v16.gc->uv.u.value + (int)(-10002 - index);
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[index];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[(int)index - 1] < L->top )
      p_l_gt = &L->base[(int)index - 1];
  }
  tt = p_l_gt->tt;
  if ( tt != 5 && tt != 2 || !lua_getmetatable(L, index) )
  {
LABEL_49:
    if ( (int)index <= 0 )
      goto LABEL_23;
    goto LABEL_50;
  }
  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  top = L->top;
  top->value.gc = (GCObject *)luaS_newlstr(L, "__type", 6u);
  top->tt = 4;
  v5 = L->top;
  L->top = v5 + 1;
  *v5 = *luaH_get((Table_1 *)v5[-1].value.gc, v5);
  v6 = L->top;
  v7 = v6[-1].tt;
  if ( v7 != 4 )
  {
    if ( v7 != 3 )
    {
      L->top = v6 - 2;
      if ( (int)index <= 0 )
        goto LABEL_23;
      goto LABEL_50;
    }
    sprintf((char *)v21, "%.14g", v6[-1].value.n);
    v8 = strlen((const char *)v21);
    v6[-1].value.gc = (GCObject *)luaS_newlstr(L, (const char *)v21, v8);
    v6[-1].tt = 4;
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(L);
    v6 = L->top;
  }
  p_global = (const char *)&v6[-1].value.gc->th.global;
  p_l_registry = &L->global->l_registry;
  v11 = strlen(p_global);
  v21[0].value.gc = (GCObject *)luaS_newlstr(L, p_global, v11);
  v21[0].tt = 4;
  luaV_gettable_impl(L, p_l_registry, v21, L->top, 1);
  v12 = L->top;
  L->top = v12 + 1;
  v13 = v12 - 2;
  if ( v12 == &luaO_nilobject_ || v13 == &luaO_nilobject_ || (v14 = v12->tt, v14 != v12[-2].tt) )
  {
    L->top = v13;
    if ( (int)index <= 0 )
    {
LABEL_23:
      if ( (int)index >= -9999 )
      {
        p_env = &L->top[index];
LABEL_51:
        p_global = "no value";
        if ( p_env != &luaO_nilobject_ )
        {
          v19 = p_env->tt;
          if ( v19 != -1 )
            return luaT_typenames[v19];
        }
        return p_global;
      }
      switch ( index )
      {
        case 0xFFFFD8EE:
          p_env = &L->l_gt;
          goto LABEL_51;
        case 0xFFFFD8EF:
          p_env = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          goto LABEL_51;
        case 0xFFFFD8F0:
          p_env = &L->global->l_registry;
          goto LABEL_51;
      }
      v17.gc = L->ci->func->value.gc;
      if ( (int)(-10002 - index) <= v17.gc->cl.c.nupvalues )
      {
        p_env = &v17.gc->uv.u.value + (int)(-10002 - index);
        goto LABEL_51;
      }
      return "no value";
    }
LABEL_50:
    p_env = &L->base[(int)index - 1];
    if ( p_env < L->top )
      goto LABEL_51;
    return "no value";
  }
  switch ( v14 )
  {
    case 0:
      L->top = v13;
      break;
    case 1:
      v18 = v12->value.b == v12[-2].value.b;
      L->top = v13;
      if ( !v18 )
        goto LABEL_49;
      break;
    case 3:
      v18 = v12->value.n == v12[-2].value.n;
      L->top = v13;
      if ( !v18 )
        goto LABEL_49;
      break;
    default:
      v18 = v12->value.gc == v12[-2].value.gc;
      L->top = v13;
      if ( !v18 )
        goto LABEL_49;
      break;
  }
  return p_global;
}


// Address: 0x114f9a0 | Name: _Z14luaL_typerrorLP9lua_StateiPKc
void __fastcall __noreturn luaL_typerrorL(lua_State_0 *L, int narg, const char *tname)
{
  const char *v4; // rax
  const char *v5; // rax

  v4 = luaL_roblox_typename(L, narg);
  v5 = lua_pushfstringL(L, &byte_69404B[-2336712], tname, v4);
  luaL_argerrorL(L, narg, v5);
}


// Address: 0x114f9f0 | Name: _Z10luaL_whereP9lua_Statei
void __fastcall luaL_where(lua_State_0 *L, int level)
{
  CallInfo *ci; // rax
  int v3; // ecx
  bool v4; // cc
  unsigned __int64 v5; // rax
  StkId top; // rbx
  lua_Debug ar; // [rsp+10h] [rbp-158h] BYREF
  unsigned __int64 v8; // [rsp+150h] [rbp-18h]

  v8 = __readfsqword(0x28u);
  ci = L->ci;
  if ( level > 0 )
  {
    while ( ci > L->base_ci )
    {
      --level;
      if ( !ci->func->value.gc->ts.tsv.reserved )
        level -= ci->tailcalls;
      --ci;
      if ( level <= 0 )
        goto LABEL_6;
    }
    goto LABEL_11;
  }
LABEL_6:
  v3 = 0;
  if ( !level )
  {
    v4 = ci <= L->base_ci;
    v5 = (char *)ci - (char *)L->base_ci;
    if ( v4 )
      goto LABEL_11;
    v3 = -858993459 * (v5 >> 3);
  }
  ar.i_ci = v3;
  lua_getinfo(L, "Sl", &ar);
  if ( ar.currentline > 0 )
  {
    lua_pushfstringL(L, &byte_6B5319[-2809618], ar.short_src);
    return;
  }
LABEL_11:
  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  top = L->top;
  top->value.gc = (GCObject *)luaS_newlstr(L, (const char *)&uri_string, 0);
  top->tt = 4;
  ++L->top;
}


// Address: 0x114fb10 | Name: _Z16luaL_checkoptionP9lua_StateiPKcPKS2_
int __fastcall luaL_checkoption(lua_State_0 *L, int narg, const char *def, const char *const *lst)
{
  const char *v6; // rbx
  const char *v7; // rdi
  __int64 v8; // rbp
  const char *v9; // rax

  if ( def )
  {
    v6 = luaL_optlstring(L, narg, def, 0);
  }
  else
  {
    v6 = lua_tolstring(L, narg, 0);
    if ( !v6 )
      tag_error(L, narg, 4);
  }
  v7 = *lst;
  if ( !*lst )
  {
LABEL_8:
    v9 = lua_pushfstringL(L, &byte_7F94E3[-3616340], v6);
    luaL_argerrorL(L, narg, v9);
  }
  v8 = 0;
  while ( strcmp(v7, v6) )
  {
    v7 = lst[++v8];
    if ( !v7 )
      goto LABEL_8;
  }
  return v8;
}


// Address: 0x114fbd0 | Name: _Z15luaL_optlstringP9lua_StateiPKcPm
const char *__fastcall luaL_optlstring(lua_State_0 *L, int narg, const char *def, size_t *len)
{
  const char *v5; // r15
  TValue *p_l_gt; // rax
  Value v7; // rax
  size_t v8; // rax

  v5 = def;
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
          v7.gc = L->ci->func->value.gc;
          if ( -10002 - narg > v7.gc->cl.c.nupvalues )
            goto LABEL_17;
          p_l_gt = &v7.gc->uv.u.value - 10002 - narg;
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
      goto LABEL_17;
  }
  if ( p_l_gt == &luaO_nilobject_ || p_l_gt->tt <= 0 )
  {
LABEL_17:
    if ( len )
    {
      if ( def )
        v8 = strlen(def);
      else
        v8 = 0;
      *len = v8;
    }
    return v5;
  }
  v5 = lua_tolstring(L, narg, len);
  if ( !v5 )
    tag_error(L, narg, 4);
  return v5;
}


// Address: 0x114fd10 | Name: _Z17luaL_checklstringP9lua_StateiPm
const char *__fastcall luaL_checklstring(lua_State_0 *L, int narg, size_t *len)
{
  const char *result; // rax

  result = lua_tolstring(L, narg, len);
  if ( !result )
    tag_error(L, narg, 4);
  return result;
}


// Address: 0x114fd40 | Name: _Z17luaL_newmetatableP9lua_StatePKc
int __fastcall luaL_newmetatable(lua_State_0 *L, const char *tname)
{
  TValue *p_l_registry; // rbx
  size_t v3; // rax
  StkId top; // rbx
  int result; // eax
  StkId v6; // rax
  TValue *v7; // rbx
  size_t v8; // rax
  TValue v9[2]; // [rsp+0h] [rbp-28h] BYREF

  p_l_registry = &L->global->l_registry;
  v3 = strlen(tname);
  v9[0].value.gc = (GCObject *)luaS_newlstr(L, tname, v3);
  v9[0].tt = 4;
  luaV_gettable_impl(L, p_l_registry, v9, L->top, 1);
  top = L->top;
  L->top = top + 1;
  result = 0;
  if ( top != &luaO_nilobject_ && !top->tt )
  {
    L->top = top;
    if ( L->global->totalbytes >= L->global->GCthreshold )
    {
      luaC_step(L);
      top = L->top;
    }
    top->value.gc = (GCObject *)luaH_new(L, 0, 0);
    top->tt = 6;
    v6 = L->top;
    L->top = v6 + 1;
    v6[1] = *v6;
    ++L->top;
    v7 = &L->global->l_registry;
    v8 = strlen(tname);
    v9[0].value.gc = (GCObject *)luaS_newlstr(L, tname, v8);
    v9[0].tt = 4;
    luaV_settable(L, v7, v9, L->top - 1);
    --L->top;
    return 1;
  }
  return result;
}


// Address: 0x114fe70 | Name: _Z15luaL_checkudataP9lua_StateiPKc
void *__fastcall luaL_checkudata(lua_State_0 *L, int ud, const char *tname)
{
  TValue *p_l_gt; // rax
  int tt; // ecx
  StkId *gc; // r12
  TValue *p_l_registry; // rbp
  size_t v8; // rax
  StkId top; // rcx
  int v10; // edx
  Value v12; // rax
  TValue v13; // [rsp+0h] [rbp-38h] BYREF

  if ( ud <= 0 )
  {
    if ( ud < -9999 )
    {
      switch ( ud )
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
          v12.gc = L->ci->func->value.gc;
          if ( -10002 - ud <= v12.gc->cl.c.nupvalues )
            p_l_gt = &v12.gc->uv.u.value - 10002 - ud;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[ud];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[ud - 1] < L->top )
      p_l_gt = &L->base[ud - 1];
  }
  tt = p_l_gt->tt;
  if ( tt == 2 )
  {
    gc = (StkId *)p_l_gt->value.gc;
    if ( !p_l_gt->value.gc )
      goto LABEL_17;
  }
  else
  {
    if ( tt != 5 )
      goto LABEL_17;
    gc = &p_l_gt->value.gc->h.array;
  }
  if ( !lua_getmetatable(L, ud) )
    goto LABEL_17;
  p_l_registry = &L->global->l_registry;
  v8 = strlen(tname);
  v13.value.gc = (GCObject *)luaS_newlstr(L, tname, v8);
  v13.tt = 4;
  luaV_gettable_impl(L, p_l_registry, &v13, L->top, 1);
  top = L->top;
  L->top = top + 1;
  if ( top == &luaO_nilobject_ || &top[-1] == &luaO_nilobject_ || (v10 = top->tt, v10 != top[-1].tt) )
LABEL_17:
    luaL_typerrorL(L, ud, tname);
  switch ( v10 )
  {
    case 0:
      goto LABEL_19;
    case 1:
      if ( top->value.b != top[-1].value.b )
        goto LABEL_17;
      goto LABEL_19;
    case 3:
      if ( top->value.n == top[-1].value.n )
        goto LABEL_19;
      goto LABEL_17;
    default:
      if ( top->value.gc != top[-1].value.gc )
        goto LABEL_17;
LABEL_19:
      L->top = top - 1;
      return gc;
  }
}


// Address: 0x1150060 | Name: _Z15luaL_checkstackP9lua_StateiPKc
void __fastcall luaL_checkstack(lua_State_0 *L, int space, const char *mes)
{
  int stacksize; // eax
  int v4; // eax
  CallInfo *ci; // rax
  TValue *v6; // rbx

  if ( space > 8000 || space + L->top - L->base > 8000 )
    luaL_errorL(L, &byte_8A491B[-4562152], mes);
  if ( space > 0 )
  {
    if ( (char *)L->stack_last - (char *)L->top <= 16 * space )
    {
      stacksize = L->stacksize;
      if ( stacksize >= space )
        v4 = 2 * stacksize;
      else
        v4 = space + stacksize;
      luaD_reallocstack(L, v4);
    }
    ci = L->ci;
    v6 = &L->top[space];
    if ( ci->top < v6 )
      ci->top = v6;
  }
}


// Address: 0x1150100 | Name: _Z14luaL_checktypeP9lua_Stateii
void __fastcall luaL_checktype(lua_State_0 *L, int narg, int t)
{
  TValue *p_l_gt; // rax
  Value v4; // r8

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
          v4.gc = L->ci->func->value.gc;
          if ( -10002 - narg > v4.gc->cl.c.nupvalues )
            goto LABEL_9;
          p_l_gt = &v4.gc->uv.u.value - 10002 - narg;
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
      goto LABEL_9;
  }
  if ( p_l_gt != &luaO_nilobject_ )
  {
    if ( p_l_gt->tt == t )
      return;
LABEL_19:
    tag_error(L, narg, t);
  }
LABEL_9:
  if ( t != -1 )
    goto LABEL_19;
}


// Address: 0x11501f0 | Name: _ZL9tag_errorP9lua_Stateii
void __fastcall __noreturn tag_error(lua_State_0 *L, int narg, int tag)
{
  if ( tag == -1 )
    luaL_typerrorL(L, narg, "no value");
  luaL_typerrorL(L, narg, luaT_typenames[tag]);
}


// Address: 0x1150220 | Name: _Z13luaL_checkanyP9lua_Statei
void __fastcall luaL_checkany(lua_State_0 *L, int narg)
{
  TValue *p_l_gt; // rax
  Value v3; // rax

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
          v3.gc = L->ci->func->value.gc;
          if ( -10002 - narg > v3.gc->cl.c.nupvalues )
            goto LABEL_17;
          p_l_gt = &v3.gc->uv.u.value - 10002 - narg;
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
      goto LABEL_17;
  }
  if ( p_l_gt == &luaO_nilobject_ || p_l_gt->tt == -1 )
LABEL_17:
    luaL_argerrorL(L, narg, &byte_936F5F[-4895968]);
}


// Address: 0x1150310 | Name: _Z16luaL_checknumberP9lua_Statei
lua_Number __fastcall luaL_checknumber(lua_State_0 *L, int narg)
{
  TValue *p_l_gt; // rax
  Value v4; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  if ( narg <= 0 )
  {
    if ( narg < -9999 )
    {
      switch ( narg )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          if ( L->l_gt.tt == 3 )
            return p_l_gt->value.n;
          break;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          if ( L->env.tt == 3 )
            return p_l_gt->value.n;
          break;
        case -10000:
          p_l_gt = &L->global->l_registry;
          if ( L->global->l_registry.tt == 3 )
            return p_l_gt->value.n;
          break;
        default:
          v4.gc = L->ci->func->value.gc;
          if ( -10002 - narg <= v4.gc->cl.c.nupvalues )
          {
            p_l_gt = &v4.gc->uv.u.value - 10002 - narg;
            if ( p_l_gt->tt == 3 )
              return p_l_gt->value.n;
          }
          else
          {
            p_l_gt = (TValue *)&luaO_nilobject_;
            if ( luaO_nilobject_.tt == 3 )
              return p_l_gt->value.n;
          }
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[narg];
      if ( p_l_gt->tt == 3 )
        return p_l_gt->value.n;
    }
    goto LABEL_8;
  }
  p_l_gt = (TValue *)&luaO_nilobject_;
  if ( &L->base[narg - 1] < L->top )
    p_l_gt = &L->base[narg - 1];
  if ( p_l_gt->tt != 3 )
  {
LABEL_8:
    p_l_gt = (TValue *)luaV_tonumber(p_l_gt, &n);
    if ( !p_l_gt )
      tag_error(L, narg, 3);
  }
  return p_l_gt->value.n;
}


// Address: 0x1150520 | Name: _Z17luaL_checkintegerP9lua_Statei
lua_Integer __fastcall luaL_checkinteger(lua_State_0 *L, int narg)
{
  __int64 v2; // rax
  lua_Integer result; // eax
  int isnum[5]; // [rsp+0h] [rbp-14h] BYREF

  isnum[0] = HIDWORD(v2);
  result = lua_tointegerx(L, narg, isnum);
  if ( !isnum[0] )
    tag_error(L, narg, 3);
  return result;
}


// Address: 0x1150550 | Name: _Z15luaL_optintegerP9lua_Stateii
lua_Integer __fastcall luaL_optinteger(lua_State_0 *L, int narg, lua_Integer def)
{
  __int64 v3; // rax
  lua_Integer result; // eax
  TValue *p_l_gt; // rcx
  Value v6; // rcx
  int isnum[5]; // [rsp+0h] [rbp-14h] BYREF

  isnum[0] = HIDWORD(v3);
  result = def;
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
          v6.gc = L->ci->func->value.gc;
          if ( -10002 - narg > v6.gc->cl.c.nupvalues )
            return result;
          p_l_gt = &v6.gc->uv.u.value - 10002 - narg;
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
  {
    result = lua_tointegerx(L, narg, isnum);
    if ( !isnum[0] )
      tag_error(L, narg, 3);
  }
  return result;
}


// Address: 0x1150660 | Name: _Z18luaL_checkunsignedP9lua_Statei
lua_Unsigned __fastcall luaL_checkunsigned(lua_State_0 *L, int narg)
{
  __int64 v2; // rax
  lua_Unsigned result; // eax
  int isnum[5]; // [rsp+0h] [rbp-14h] BYREF

  isnum[0] = HIDWORD(v2);
  result = lua_tounsignedx(L, narg, isnum);
  if ( !isnum[0] )
    tag_error(L, narg, 3);
  return result;
}


// Address: 0x1150690 | Name: _Z16luaL_optunsignedP9lua_Stateij
lua_Unsigned __fastcall luaL_optunsigned(lua_State_0 *L, int narg, lua_Unsigned def)
{
  __int64 v3; // rax
  lua_Unsigned result; // eax
  TValue *p_l_gt; // rcx
  Value v6; // rcx
  int isnum[5]; // [rsp+0h] [rbp-14h] BYREF

  isnum[0] = HIDWORD(v3);
  result = def;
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
          v6.gc = L->ci->func->value.gc;
          if ( -10002 - narg > v6.gc->cl.c.nupvalues )
            return result;
          p_l_gt = &v6.gc->uv.u.value - 10002 - narg;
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
  {
    result = lua_tounsignedx(L, narg, isnum);
    if ( !isnum[0] )
      tag_error(L, narg, 3);
  }
  return result;
}


// Address: 0x11507a0 | Name: _Z17luaL_getmetafieldP9lua_StateiPKc
int __fastcall luaL_getmetafield(lua_State_0 *L, int obj, const char *event)
{
  size_t v4; // r15
  StkId top; // rbx
  TValue *v6; // r14
  StkId *p_top; // rbx
  int result; // eax
  StkId v9; // r14
  StkId v10; // rcx
  const TValue *v11; // rax
  __int64 v12; // rcx

  if ( !lua_getmetatable(L, obj) )
    return 0;
  if ( event )
  {
    v4 = strlen(event);
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(L);
    top = L->top;
    top->value.gc = (GCObject *)luaS_newlstr(L, event, v4);
    top->tt = 4;
    v6 = L->top + 1;
    L->top = v6;
    p_top = &L->top;
  }
  else
  {
    p_top = &L->top;
    v9 = L->top;
    v9->tt = 0;
    v6 = v9 + 1;
    L->top = v6;
  }
  v6[-1] = *luaH_get((Table_1 *)v6[-2].value.gc, v6 - 1);
  v10 = *p_top;
  v11 = *p_top - 1;
  if ( v11 == &luaO_nilobject_ || v10[-1].tt )
  {
    do
    {
      v11[-1].value.gc = v11->value.gc;
      v11[-1].tt = v11->tt;
      ++v11;
    }
    while ( v11 < *p_top );
    v12 = (__int64)&(*p_top)[-1];
    result = 1;
  }
  else
  {
    v12 = (__int64)&v10[-2];
    result = 0;
  }
  *p_top = (StkId)v12;
  return result;
}


// Address: 0x11508b0 | Name: _Z13luaL_callmetaP9lua_StateiPKc
int __fastcall luaL_callmeta(lua_State_0 *L, int obj, const char *event)
{
  int v3; // ebx
  TValue *p_l_gt; // rax
  int v5; // ebx
  Value v6; // rax
  StkId top; // rsi

  v3 = obj;
  if ( (unsigned int)obj >= 0xFFFFD8F1 || obj == 0 )
    v3 = obj + ((unsigned __int64)((char *)L->top - (char *)L->base) >> 4) + 1;
  if ( !luaL_getmetafield(L, v3, event) )
    return 0;
  if ( v3 <= 0 )
  {
    if ( v3 < -9999 )
    {
      switch ( v3 )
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
          if ( -10002 - v3 <= v6.gc->cl.c.nupvalues )
            p_l_gt = &v6.gc->uv.u.value - 10002 - v3;
          else
            p_l_gt = (TValue *)&luaO_nilobject_;
          break;
      }
    }
    else
    {
      p_l_gt = &L->top[v3];
    }
  }
  else
  {
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[v3 - 1] < L->top )
      p_l_gt = &L->base[v3 - 1];
  }
  *L->top = *p_l_gt;
  top = L->top;
  L->top = top + 1;
  v5 = 1;
  luaD_call(L, top - 1, 1);
  return v5;
}


// Address: 0x11509f0 | Name: _Z12luaI_openlibP9lua_StatePKcPK8luaL_Regi
void __fastcall luaI_openlib(lua_State_0 *L, const char *libname, const luaL_Reg *l, int nup)
{
  const luaL_Reg *v7; // rax
  int v8; // ebp
  bool v9; // zf
  const TValue *v10; // r13
  size_t v11; // rax
  StkId top; // rax
  TValue *v13; // rcx
  TValue *p_l_gt; // r13
  StkId v15; // rbp
  size_t v16; // rax
  TValue *v17; // rcx
  StkId v18; // rax
  StkId v19; // rax
  int v20; // ecx
  const luaL_Reg *v21; // r12
  int v22; // ebp
  __int64 v23; // r8
  int v24; // eax
  TValue *p_l_registry; // rcx
  Value v26; // rdx
  int v27; // r14d
  StkId v28; // rbp
  TValue *v29; // rax
  TValue *v30; // rdx
  unsigned __int64 v31; // rdx
  StkId v32; // rsi
  __int64 v33; // rdi
  unsigned __int64 v34; // rdx
  Value v35; // rcx
  TValue key; // [rsp+8h] [rbp-60h] BYREF
  int idx; // [rsp+18h] [rbp-50h]
  int v38; // [rsp+1Ch] [rbp-4Ch]
  __int64 v39; // [rsp+20h] [rbp-48h]
  __int64 v40; // [rsp+28h] [rbp-40h]
  TValue *p_env; // [rsp+30h] [rbp-38h]

  if ( libname )
  {
    if ( l->name )
    {
      v7 = l + 1;
      v8 = 0;
      do
      {
        ++v8;
        v9 = v7->name == 0;
        ++v7;
      }
      while ( !v9 );
    }
    else
    {
      v8 = 0;
    }
    luaL_findtable(L, -10000, "_LOADED", 1);
    v10 = L->top - 1;
    v11 = strlen(libname);
    key.value.gc = (GCObject *)luaS_newlstr(L, libname, v11);
    key.tt = 4;
    luaV_gettable_impl(L, v10, &key, L->top, 1);
    top = L->top;
    v13 = top + 1;
    L->top = top + 1;
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( top == &luaO_nilobject_ || top->tt != 6 )
    {
      L->top = top;
      if ( luaL_findtable(L, -10002, libname, v8) )
      {
        key.value.gc = (GCObject *)byte_C1EA2C;
        luaL_errorL(L, &byte_C1EA2C[-7983766], libname);
      }
      *L->top = L->top[-1];
      v15 = L->top;
      L->top = v15 + 1;
      v16 = strlen(libname);
      key.value.gc = (GCObject *)luaS_newlstr(L, libname, v16);
      key.tt = 4;
      luaV_settable(L, v15 - 2, &key, L->top - 1);
      v13 = L->top - 1;
      L->top = v13;
    }
    v17 = v13 - 1;
    do
    {
      v17[-1].value.gc = v17->value.gc;
      v17[-1].tt = v17->tt;
      v18 = L->top;
      ++v17;
    }
    while ( v17 < v18 );
    v19 = v18 - 1;
    L->top = v19;
    if ( nup <= -2 )
    {
      p_l_gt = (TValue *)&luaO_nilobject_;
      if ( &L->base[-2 - nup] < v19 )
        p_l_gt = &L->base[-2 - nup];
      if ( v19 <= p_l_gt )
        goto LABEL_23;
      goto LABEL_21;
    }
    v20 = ~nup;
    if ( nup > 9998 )
    {
      switch ( v20 )
      {
        case -10002:
          p_l_gt = &L->l_gt;
          if ( v19 > &L->l_gt )
            goto LABEL_21;
          goto LABEL_23;
        case -10001:
          p_l_gt = &L->env;
          L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
          L->env.tt = 6;
          if ( v19 > &L->env )
            goto LABEL_21;
          goto LABEL_23;
        case -10000:
          p_l_gt = &L->global->l_registry;
          if ( v19 > p_l_gt )
            goto LABEL_21;
          goto LABEL_23;
      }
      v35.gc = L->ci->func->value.gc;
      if ( nup - 10001 <= v35.gc->cl.c.nupvalues )
      {
        p_l_gt = (TValue *)((char *)&v35.gc[-666] + 16 * nup - 152);
        if ( v19 > p_l_gt )
          goto LABEL_21;
        goto LABEL_23;
      }
    }
    else
    {
      p_l_gt = &v19[v20];
    }
    if ( v19 > p_l_gt )
    {
      do
      {
LABEL_21:
        v19->value.gc = v19[-1].value.gc;
        v19->tt = v19[-1].tt;
        --v19;
      }
      while ( v19 > p_l_gt );
      v19 = L->top;
    }
LABEL_23:
    p_l_gt->value.gc = v19->value.gc;
    p_l_gt->tt = v19->tt;
  }
  if ( l->name )
  {
    v21 = l;
    idx = -2 - nup;
    v22 = -nup;
    v38 = nup - 10002;
    p_env = &L->env;
    v23 = 16LL * -nup;
    v39 = 16LL * (nup - 10003);
    v40 = v23;
    do
    {
      if ( nup > 0 )
      {
        v24 = nup;
        do
        {
          if ( nup > 9999 )
          {
            p_l_registry = &L->l_gt;
            if ( v22 != -10002 )
            {
              if ( v22 == -10001 )
              {
                L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
                L->env.tt = 6;
                p_l_registry = p_env;
              }
              else if ( v22 == -10000 )
              {
                p_l_registry = &L->global->l_registry;
              }
              else
              {
                v26.gc = L->ci->func->value.gc;
                p_l_registry = (TValue *)&luaO_nilobject_;
                if ( v38 <= v26.gc->cl.c.nupvalues )
                  p_l_registry = &v26.gc->cl.c.upvalue[(unsigned __int64)v39 / 0x10];
              }
            }
          }
          else
          {
            p_l_registry = (StkId)((char *)L->top + v23);
          }
          *L->top++ = *p_l_registry;
          --v24;
        }
        while ( v24 );
      }
      lua_pushcclosure(L, v21->func, nup);
      lua_setfield(L, idx, v21->name);
      v23 = v40;
      v9 = v21[1].name == 0;
      ++v21;
    }
    while ( !v9 );
  }
  if ( nup < 0 )
  {
    v27 = ~nup;
    v28 = L->top;
    v29 = &L->base[v27];
    if ( v28 < v29 )
    {
      v30 = v28 + 1;
      if ( v29 > &v28[1] )
        v30 = &L->base[v27];
      v31 = (unsigned __int64)v30 + ~(unsigned __int64)v28;
      v32 = L->top;
      if ( (((unsigned __int8)((unsigned int)((_DWORD)v29 + ~(_DWORD)v28) >> 4) + 1) & 7) != 0 )
      {
        v33 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v29 + ~(_DWORD)v28) >> 4) + 1) & 7);
        v32 = L->top;
        do
        {
          v32->tt = 0;
          ++v32;
          ++v33;
        }
        while ( v33 );
      }
      v34 = v31 >> 4;
      if ( (unsigned __int64)v29 + ~(unsigned __int64)v28 >= 0x70 )
      {
        do
        {
          v32->tt = 0;
          v32[1].tt = 0;
          v32[2].tt = 0;
          v32[3].tt = 0;
          v32[4].tt = 0;
          v32[5].tt = 0;
          v32[6].tt = 0;
          v32[7].tt = 0;
          v32 += 8;
        }
        while ( v32 < v29 );
      }
      L->top = &v28[v34 + 1];
    }
    L->top = v29;
  }
  else
  {
    L->top -= nup;
  }
}


// Address: 0x1150f50 | Name: _Z14luaL_findtableP9lua_StateiPKci
const char *__fastcall luaL_findtable(lua_State_0 *L, int idx, const char *fname, int szhint)
{
  TValue *p_l_gt; // rax
  Value v6; // rax
  StkId top; // rbp
  char *v8; // r12
  StkId v9; // rbp
  StkId v10; // rax
  StkId v11; // r14
  int tt; // ecx
  int v13; // ebp
  global_State *global; // rax
  StkId v15; // rbp
  StkId v16; // rax
  StkId v17; // rcx
  StkId v18; // r14
  StkId v19; // rax
  StkId v20; // rbp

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
    p_l_gt = (TValue *)&luaO_nilobject_;
    if ( &L->base[idx - 1] < L->top )
      p_l_gt = &L->base[idx - 1];
  }
  *L->top = *p_l_gt;
  top = L->top + 1;
  L->top = top;
  while ( 1 )
  {
    v8 = strchr(fname, 46);
    if ( !v8 )
      v8 = (char *)&fname[strlen(fname)];
    if ( L->global->totalbytes >= L->global->GCthreshold )
    {
      luaC_step(L);
      top = L->top;
    }
    top->value.gc = (GCObject *)luaS_newlstr(L, fname, v8 - fname);
    top->tt = 4;
    v9 = L->top;
    L->top = v9 + 1;
    *v9 = *luaH_get((Table_1 *)v9[-1].value.gc, v9);
    v10 = L->top;
    v11 = v10 - 1;
    if ( &v10[-1] == &luaO_nilobject_ )
      break;
    tt = v10[-1].tt;
    if ( tt != 6 )
    {
      if ( tt )
        break;
      L->top = v11;
      v13 = szhint;
      if ( *v8 == 46 )
        v13 = 1;
      if ( L->global->totalbytes >= L->global->GCthreshold )
      {
        luaC_step(L);
        v11 = L->top;
      }
      v11->value.gc = (GCObject *)luaH_new(L, 0, v13);
      v11->tt = 6;
      global = L->global;
      v15 = L->top + 1;
      L->top = v15;
      if ( global->totalbytes >= global->GCthreshold )
      {
        luaC_step(L);
        v15 = L->top;
      }
      v15->value.gc = (GCObject *)luaS_newlstr(L, fname, v8 - fname);
      v15->tt = 4;
      v16 = L->top;
      L->top = v16 + 1;
      v16[1] = v16[-1];
      v17 = L->top;
      L->top = v17 + 1;
      luaV_settable(L, v17 - 3, v17 - 1, v17);
      v18 = L->top;
      v10 = v18 - 2;
      L->top = v18 - 2;
      v11 = v18 - 3;
    }
    v19 = v10 - 2;
    do
    {
      v19->value.gc = v11->value.gc;
      v19->tt = v19[1].tt;
      v19 = v11++;
      v20 = L->top;
    }
    while ( v11 < v20 );
    top = v20 - 1;
    L->top = top;
    fname = v8 + 1;
    if ( *v8 != 46 )
      return 0;
  }
  L->top = v10 - 2;
  return fname;
}


// Address: 0x1151240 | Name: _Z9luaL_gsubP9lua_StatePKcS2_S2_
const char *__fastcall luaL_gsub(lua_State_0 *L, const char *s, const char *p, const char *r)
{
  const char *v6; // rbx
  char *i; // rax
  signed __int64 v8; // r14
  __int64 v9; // r12
  char *v10; // rax
  char v11; // cl
  size_t v12; // rax
  size_t v13; // rbx
  __int64 j; // rbp
  char *v15; // rax
  char v16; // cl
  size_t v17; // rax
  size_t v18; // r12
  __int64 k; // rbp
  char *v20; // rax
  char v21; // cl
  StkId top; // rbp
  int tt; // eax
  size_t v24; // rax
  size_t v26; // [rsp+10h] [rbp-2088h]
  char *needle; // [rsp+18h] [rbp-2080h]
  char *v28; // [rsp+20h] [rbp-2078h]
  luaL_Buffer B; // [rsp+28h] [rbp-2070h] BYREF
  char str[32]; // [rsp+2040h] [rbp-58h] BYREF
  unsigned __int64 v31; // [rsp+2060h] [rbp-38h]

  v6 = s;
  v31 = __readfsqword(0x28u);
  v26 = strlen(p);
  B.L = L;
  B.p = B.buffer;
  B.lvl = 0;
  needle = (char *)p;
  for ( i = strstr(s, p); i; i = strstr(&v28[v26], needle) )
  {
    v28 = i;
    v8 = i - v6;
    if ( i != v6 )
    {
      v9 = 0;
      do
      {
        v10 = B.p;
        if ( B.p >= str )
        {
          luaL_prepbuffer(&B);
          v10 = B.p;
        }
        v11 = v6[v9];
        B.p = v10 + 1;
        *v10 = v11;
        ++v9;
      }
      while ( v8 != v9 );
    }
    v12 = strlen(r);
    if ( v12 )
    {
      v13 = v12;
      for ( j = 0; j != v13; ++j )
      {
        v15 = B.p;
        if ( B.p >= str )
        {
          luaL_prepbuffer(&B);
          v15 = B.p;
        }
        v16 = r[j];
        B.p = v15 + 1;
        *v15 = v16;
      }
    }
    v6 = &v28[v26];
  }
  v17 = strlen(v6);
  if ( v17 )
  {
    v18 = v17;
    for ( k = 0; k != v18; ++k )
    {
      v20 = B.p;
      if ( B.p >= str )
      {
        luaL_prepbuffer(&B);
        v20 = B.p;
      }
      v21 = v6[k];
      B.p = v20 + 1;
      *v20 = v21;
    }
  }
  luaL_pushresult(&B);
  top = L->top;
  tt = top[-1].tt;
  if ( tt == 4 )
    return (const char *)&top[-1].value.gc->th.global;
  if ( tt == 3 )
  {
    sprintf(str, "%.14g", top[-1].value.n);
    v24 = strlen(str);
    top[-1].value.gc = (GCObject *)luaS_newlstr(L, str, v24);
    top[-1].tt = 4;
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(L);
    top = L->top;
    return (const char *)&top[-1].value.gc->th.global;
  }
  return 0;
}


// Address: 0x1151490 | Name: _Z13luaL_buffinitP9lua_StateP11luaL_Buffer
void __fastcall luaL_buffinit(lua_State_0 *L, luaL_Buffer *B)
{
  B->L = L;
  B->p = B->buffer;
  B->lvl = 0;
}


// Address: 0x11514b0 | Name: _Z15luaL_addlstringP11luaL_BufferPKcm
void __fastcall luaL_addlstring(luaL_Buffer *B, const char *s, size_t l)
{
  __int64 i; // rbx
  char *p; // rax
  char v6; // cl

  if ( l )
  {
    for ( i = 0; i != l; ++i )
    {
      p = B->p;
      if ( B->p >= (char *)&B[1] )
      {
        luaL_prepbuffer(B);
        p = B->p;
      }
      v6 = s[i];
      B->p = p + 1;
      *p = v6;
    }
  }
}


// Address: 0x1151510 | Name: _Z14luaL_addstringP11luaL_BufferPKc
void __fastcall luaL_addstring(luaL_Buffer *B, const char *s)
{
  size_t v2; // rax
  size_t v3; // r15
  __int64 i; // rbx
  char *p; // rax
  char v6; // cl

  v2 = strlen(s);
  if ( v2 )
  {
    v3 = v2;
    for ( i = 0; i != v3; ++i )
    {
      p = B->p;
      if ( B->p >= (char *)&B[1] )
      {
        luaL_prepbuffer(B);
        p = B->p;
      }
      v6 = s[i];
      B->p = p + 1;
      *p = v6;
    }
  }
}


// Address: 0x1151580 | Name: _Z15luaL_pushresultP11luaL_Buffer
void __fastcall luaL_pushresult(luaL_Buffer *B)
{
  char *buffer; // r14
  size_t v2; // rbp
  lua_State *L; // r15
  StkId top; // r12
  int *p_lvl; // r14
  int lvl; // ebp
  lua_State **p_L; // rbx
  lua_State_0 *v8; // rbx
  _QWORD *p_top; // r15
  __int64 v10; // rax
  StkId v11; // rbp

  buffer = B->buffer;
  v2 = B->p - B->buffer;
  if ( B->p == B->buffer )
  {
    p_lvl = &B->lvl;
    lvl = B->lvl;
    p_L = &B->L;
  }
  else
  {
    L = B->L;
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(B->L);
    top = L->top;
    top->value.gc = (GCObject *)luaS_newlstr(L, buffer, v2);
    top->tt = 4;
    ++L->top;
    B->p = buffer;
    p_lvl = &B->lvl;
    lvl = B->lvl + 1;
    B->lvl = lvl;
    p_L = &B->L;
  }
  v8 = *p_L;
  if ( lvl >= 2 )
  {
    if ( v8->global->totalbytes >= v8->global->GCthreshold )
      luaC_step(v8);
    p_top = &v8->top;
    luaV_concat(v8, lvl, ((unsigned __int64)((char *)v8->top - (char *)v8->base) >> 4) - 1);
    v10 = (__int64)&v8->top[-lvl + 1];
    goto LABEL_12;
  }
  if ( !lvl )
  {
    v11 = v8->top;
    v11->value.gc = (GCObject *)luaS_newlstr(v8, (const char *)&uri_string, 0);
    v11->tt = 4;
    p_top = &v8->top;
    v10 = (__int64)&v8->top[1];
LABEL_12:
    *p_top = v10;
  }
  *p_lvl = 1;
}


// Address: 0x11516a0 | Name: _Z15luaL_prepbufferP11luaL_Buffer
char *__fastcall luaL_prepbuffer(luaL_Buffer *B)
{
  char *buffer; // r14
  size_t v2; // rbx
  lua_State *L; // rbp
  StkId top; // r12
  int lvl; // eax
  lua_State *v6; // r12
  size_t v7; // rbx
  int v8; // ebp
  size_t v9; // rax
  bool v10; // dl
  _QWORD *p_top; // rbx
  __int64 v12; // rax
  StkId v13; // rbx

  buffer = B->buffer;
  v2 = B->p - B->buffer;
  if ( B->p != B->buffer )
  {
    L = B->L;
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(B->L);
    top = L->top;
    top->value.gc = (GCObject *)luaS_newlstr(L, buffer, v2);
    top->tt = 4;
    ++L->top;
    B->p = buffer;
    lvl = B->lvl;
    B->lvl = lvl + 1;
    if ( lvl > 0 )
    {
      v6 = B->L;
      v7 = lua_objlen(v6, -1);
      v8 = 1;
      do
      {
        v9 = lua_objlen(v6, ~v8);
        v10 = B->lvl - v8 > 8 || v7 > v9;
        if ( !v10 )
          v9 = 0;
        v8 += v10;
        if ( !v10 )
          break;
        v7 += v9;
      }
      while ( v8 < B->lvl );
      if ( (unsigned int)v8 < 2 )
      {
        if ( v8 )
        {
LABEL_17:
          B->lvl += 1 - v8;
          return B->buffer;
        }
        v13 = v6->top;
        v13->value.gc = (GCObject *)luaS_newlstr(v6, (const char *)&uri_string, 0);
        v13->tt = 4;
        p_top = &v6->top;
        v12 = (__int64)&v6->top[1];
      }
      else
      {
        if ( v6->global->totalbytes >= v6->global->GCthreshold )
          luaC_step(v6);
        p_top = &v6->top;
        luaV_concat(v6, v8, ((unsigned __int64)((char *)v6->top - (char *)v6->base) >> 4) - 1);
        v12 = (__int64)&v6->top[-v8 + 1];
      }
      *p_top = v12;
      goto LABEL_17;
    }
  }
  return B->buffer;
}


// Address: 0x1151830 | Name: _Z13luaL_addvalueP11luaL_Buffer
void __fastcall luaL_addvalue(luaL_Buffer *B)
{
  lua_State *L; // r14
  StkId top; // rbp
  int tt; // eax
  size_t len; // rbx
  global_State **p_global; // rsi
  size_t v6; // rax
  StkId v7; // rbp
  size_t v8; // rbp
  lua_State *v9; // rbx
  StkId v10; // r13
  int *p_lvl; // r12
  StkId v12; // rax
  StkId v13; // rcx
  int v14; // eax
  lua_State *v15; // r14
  size_t v16; // rbx
  int v17; // ebp
  size_t v18; // rax
  bool v19; // dl
  _QWORD *p_top; // rbx
  __int64 v21; // rax
  StkId v22; // rbx
  char v23[32]; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v24; // [rsp+20h] [rbp-38h]

  v24 = __readfsqword(0x28u);
  L = B->L;
  top = L->top;
  tt = top[-1].tt;
  if ( tt != 4 )
  {
    len = 0;
    p_global = 0;
    if ( tt != 3 )
      goto LABEL_7;
    sprintf(v23, "%.14g", top[-1].value.n);
    v6 = strlen(v23);
    top[-1].value.gc = (GCObject *)luaS_newlstr(L, v23, v6);
    top[-1].tt = 4;
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(L);
    top = L->top;
  }
  v7 = top - 1;
  len = v7->value.gc->ts.tsv.len;
  p_global = &v7->value.gc->th.global;
LABEL_7:
  if ( len <= (char *)&B[1] - B->p )
  {
    memcpy(B->p, p_global, len);
    B->p += len;
    --L->top;
    return;
  }
  v8 = B->p - B->buffer;
  if ( v8 )
  {
    v9 = B->L;
    if ( v9->global->totalbytes >= v9->global->GCthreshold )
      luaC_step(B->L);
    v10 = v9->top;
    v10->value.gc = (GCObject *)luaS_newlstr(v9, B->buffer, v8);
    v10->tt = 4;
    ++v9->top;
    B->p = B->buffer;
    ++B->lvl;
    p_lvl = &B->lvl;
    v12 = L->top;
    v12->value.gc = v12[-1].value.gc;
    v12->tt = v12[-1].tt;
    v12[-1].value.gc = v12[-2].value.gc;
    v12[-1].tt = v12[-2].tt;
    v13 = L->top;
    v12[-2].value.gc = v13->value.gc;
    v12[-2].tt = v13->tt;
  }
  else
  {
    p_lvl = &B->lvl;
  }
  v14 = (*p_lvl)++;
  if ( v14 > 0 )
  {
    v15 = B->L;
    v16 = lua_objlen(v15, -1);
    v17 = 1;
    do
    {
      v18 = lua_objlen(v15, ~v17);
      v19 = *p_lvl - v17 > 8 || v16 > v18;
      if ( !v19 )
        v18 = 0;
      v17 += v19;
      if ( !v19 )
        break;
      v16 += v18;
    }
    while ( v17 < *p_lvl );
    if ( (unsigned int)v17 < 2 )
    {
      if ( v17 )
      {
LABEL_27:
        *p_lvl += 1 - v17;
        return;
      }
      v22 = v15->top;
      v22->value.gc = (GCObject *)luaS_newlstr(v15, (const char *)&uri_string, 0);
      v22->tt = 4;
      p_top = &v15->top;
      v21 = (__int64)&v15->top[1];
    }
    else
    {
      if ( v15->global->totalbytes >= v15->global->GCthreshold )
        luaC_step(v15);
      p_top = &v15->top;
      luaV_concat(v15, v17, ((unsigned __int64)((char *)v15->top - (char *)v15->base) >> 4) - 1);
      v21 = (__int64)&v15->top[-v17 + 1];
    }
    *p_top = v21;
    goto LABEL_27;
  }
}


// Address: 0x1151ac0 | Name: _Z8luaL_refP9lua_Statei
int __fastcall luaL_ref(lua_State_0 *L, int t)
{
  int v2; // r14d
  StkId top; // rax
  StkId v5; // rax
  StkId v6; // rdi
  const TValue *v7; // rax
  int n; // ebx
  TValue v10; // [rsp+0h] [rbp-28h] BYREF

  v2 = t;
  top = L->top;
  if ( (unsigned int)(t + 9999) < 0x2710 )
    v2 = t + ((unsigned __int64)((char *)L->top - (char *)L->base) >> 4) + 1;
  if ( &top[-1] == &luaO_nilobject_ || top[-1].tt )
  {
    lua_rawgeti(L, v2, 0);
    v5 = L->top;
    v6 = v5 - 1;
    if ( v5[-1].tt == 3 )
    {
      v7 = v5 - 1;
    }
    else
    {
      v7 = luaV_tonumber(v6, &v10);
      if ( !v7 )
      {
        --L->top;
        goto LABEL_13;
      }
      v6 = L->top - 1;
    }
    n = (int)v7->value.n;
    L->top = v6;
    if ( n )
    {
      lua_rawgeti(L, v2, n);
      lua_rawseti(L, v2, 0);
LABEL_14:
      lua_rawseti(L, v2, n);
      return n;
    }
LABEL_13:
    n = lua_objlen(L, v2) + 1;
    goto LABEL_14;
  }
  L->top = top - 1;
  return -1;
}


// Address: 0x1151bb0 | Name: _Z10luaL_unrefP9lua_Stateii
void __fastcall luaL_unref(lua_State_0 *L, int t, int ref)
{
  int v4; // r14d
  StkId top; // rax

  if ( ref >= 0 )
  {
    v4 = t;
    if ( (unsigned int)t >= 0xFFFFD8F1 || t == 0 )
      v4 = t + ((unsigned __int64)((char *)L->top - (char *)L->base) >> 4) + 1;
    lua_rawgeti(L, v4, 0);
    lua_rawseti(L, v4, ref);
    top = L->top;
    top->value.n = (double)ref;
    top->tt = 3;
    ++L->top;
    lua_rawseti(L, v4, 0);
  }
}


// Address: 0x1151c30 | Name: _Z13luaL_newstatev
lua_State_0 *__cdecl luaL_newstate()
{
  lua_State_0 *result; // rax

  result = lua_newstate(l_alloc, 0);
  if ( result )
    result->global->panic = panic;
  return result;
}


// Address: 0x1151c60 | Name: _ZL7l_allocP9lua_StatePvS1_mmi
void *__fastcall l_alloc(lua_State_0 *L, void *ud, void *ptr, size_t osize, size_t nsize, int type)
{
  if ( nsize )
    return realloc(ptr, nsize);
  free(ptr);
  return 0;
}


// Address: 0x1151c80 | Name: _ZL5panicP9lua_State
int __fastcall __noreturn panic(lua_State_0 *L)
{
  FILE *v1; // r14
  StkId top; // rbx
  int tt; // eax
  size_t v4; // rax
  const char *p_global; // rdx
  char v7[32]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v8; // [rsp+20h] [rbp-28h]

  v8 = __readfsqword(0x28u);
  v1 = stderr;
  top = L->top;
  tt = top[-1].tt;
  if ( tt != 4 )
  {
    if ( tt != 3 )
    {
      p_global = 0;
      goto LABEL_8;
    }
    sprintf(v7, "%.14g", top[-1].value.n);
    v4 = strlen(v7);
    top[-1].value.gc = (GCObject *)luaS_newlstr(L, v7, v4);
    top[-1].tt = 4;
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(L);
    top = L->top;
  }
  p_global = (const char *)&top[-1].value.gc->th.global;
LABEL_8:
  fprintf(v1, "PANIC: unprotected error in call to Lua API (%s)\n", p_global);
  return 0;
}


