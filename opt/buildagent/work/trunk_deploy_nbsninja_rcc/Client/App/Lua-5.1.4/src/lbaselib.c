// Address: 0x1151d60 | Name: _Z9luaB_nextP9lua_State
int __fastcall luaB_next(lua_State_0 *L)
{
  StkId base; // rdx
  StkId top; // rax
  TValue *v4; // rcx
  StkId v5; // rdi
  unsigned __int64 v6; // rsi
  StkId v7; // rdi
  __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  int v10; // ecx
  StkId v11; // rdx
  __int64 v12; // rsi
  int result; // eax

  base = L->base;
  if ( base == &luaO_nilobject_ || (top = L->top, base >= top) || base->tt != 6 )
    tag_error(L, 1, 6);
  v4 = base + 2;
  if ( top < &base[2] )
  {
    v5 = top + 1;
    if ( v4 > &top[1] )
      v5 = base + 2;
    v6 = (unsigned __int64)v5 + ~(unsigned __int64)top;
    v7 = L->top;
    if ( (((unsigned __int8)((unsigned int)((_DWORD)base + 3 - (_DWORD)top + 28) >> 4) + 1) & 7) != 0 )
    {
      v8 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)base + 3 - (_DWORD)top + 28) >> 4) + 1) & 7);
      v7 = L->top;
      do
      {
        v7->tt = 0;
        ++v7;
        ++v8;
      }
      while ( v8 );
    }
    v9 = v6 >> 4;
    if ( (unsigned __int64)&base[1].tt + 3LL - (_QWORD)top + 4 >= 0x70 )
    {
      do
      {
        v7->tt = 0;
        v7[1].tt = 0;
        v7[2].tt = 0;
        v7[3].tt = 0;
        v7[4].tt = 0;
        v7[5].tt = 0;
        v7[6].tt = 0;
        v7[7].tt = 0;
        v7 += 8;
      }
      while ( v7 < v4 );
    }
    L->top = &top[v9 + 1];
  }
  L->top = v4;
  v10 = luaH_next(L, (Table_1 *)base->value.gc, base + 1);
  v11 = L->top;
  v12 = 2LL * (v10 != 0) - 1;
  L->top = &v11[v12];
  result = 2;
  if ( !v10 )
  {
    v11[v12].tt = 0;
    L->top = &v11[v12 + 1];
    return 1;
  }
  return result;
}


// Address: 0x1151ec0 | Name: _Z10luaB_inextP9lua_State
int __fastcall luaB_inext(lua_State_0 *L)
{
  StkId base; // rdx
  StkId top; // rcx
  const TValue *v4; // rax
  int v5; // eax
  double v6; // xmm0_8
  StkId v7; // rcx
  StkId v8; // r8
  Value v9; // rdi
  const TValue *stack_last; // rax
  StkId v11; // rcx
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  base = L->base;
  top = L->top;
  v4 = base + 1;
  if ( &base[1] >= top )
    v4 = &luaO_nilobject_;
  if ( v4->tt != 3 )
  {
    v4 = luaV_tonumber(v4, &n);
    if ( !v4 )
      tag_error(L, 2, 3);
    base = L->base;
    top = L->top;
  }
  if ( base == &luaO_nilobject_ || base >= top || base->tt != 6 )
    tag_error(L, 1, 6);
  v5 = (int)v4->value.n;
  v6 = (double)(v5 + 1);
  top->value.n = v6;
  top->tt = 3;
  v7 = L->base;
  v8 = L->top;
  if ( v7 >= &v8[1] )
    v7 = (StkId)&luaO_nilobject_;
  L->top = v8 + 1;
  v9.gc = (GCObject *)v7->value;
  if ( v7->value.gc->h.sizearray <= (unsigned int)v5 )
  {
    if ( v5 == -1 )
    {
      stack_last = v9.gc->th.stack_last;
      goto LABEL_17;
    }
    stack_last = &v9.gc->h.node[(HIDWORD(v6) + LODWORD(v6)) % (((-1 << v9.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
    if ( stack_last[1].tt == 3 )
    {
LABEL_18:
      if ( stack_last[1].value.n != v6 )
        goto LABEL_19;
    }
    else
    {
LABEL_19:
      while ( 1 )
      {
        stack_last = (const TValue *)stack_last[2].value.gc;
        if ( !stack_last )
          break;
LABEL_17:
        if ( stack_last[1].tt == 3 )
          goto LABEL_18;
      }
      stack_last = &luaO_nilobject_;
    }
  }
  else
  {
    stack_last = (const TValue *)((char *)v9.gc->ts.tsv.atom + 16 * v5);
  }
  v8[1].value.gc = stack_last->value.gc;
  v8[1].tt = stack_last->tt;
  v11 = L->top;
  L->top = v11 + 1;
  if ( v11 == &luaO_nilobject_ )
    return 2;
  else
    return 2 * (v11->tt != 0);
}


// Address: 0x1152030 | Name: _Z12luaopen_baseP9lua_State
int __fastcall luaopen_base(lua_State_0 *L)
{
  RBX::Random *p_rng; // rbx
  StkId top; // rbx
  const TValue *v3; // rbx
  const TValue *v4; // rbx
  StkId v5; // rbx
  StkId v6; // rax
  StkId v7; // rbx
  StkId v8; // rbx
  TValue v10[2]; // [rsp+0h] [rbp-28h] BYREF

  for ( ; !qword_2A0D350; kRandForToString[0] = RBX::Random::nextInteger(p_rng) )
  {
    p_rng = &L->global->rng;
    qword_2A0D350 = RBX::Random::nextInteger(p_rng) & 0xFFFFFFFFFFFFFFFELL;
    qword_2A0D360 = RBX::Random::nextInteger(p_rng) | 1;
  }
  *L->top++ = L->l_gt;
  v10[0].value.gc = (GCObject *)luaS_newlstr(L, "_G", 2u);
  v10[0].tt = 4;
  luaV_settable(L, &L->l_gt, v10, L->top - 1);
  --L->top;
  luaI_openlib(L, "_G", base_funcs, 0);
  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  top = L->top;
  top->value.gc = (GCObject *)luaS_newlstr(L, "Lua 5.1", 7u);
  top->tt = 4;
  ++L->top;
  v10[0].value.gc = (GCObject *)luaS_newlstr(L, "_VERSION", 8u);
  v10[0].tt = 4;
  luaV_settable(L, &L->l_gt, v10, L->top - 1);
  --L->top;
  lua_pushcclosure(L, luaB_inext, 0);
  lua_pushcclosure(L, luaB_ipairs, 1);
  v3 = L->top - 2;
  v10[0].value.gc = (GCObject *)luaS_newlstr(L, "ipairs", 6u);
  v10[0].tt = 4;
  luaV_settable(L, v3, v10, L->top - 1);
  --L->top;
  lua_pushcclosure(L, luaB_next, 0);
  lua_pushcclosure(L, luaB_pairs, 1);
  v4 = L->top - 2;
  v10[0].value.gc = (GCObject *)luaS_newlstr(L, "pairs", 5u);
  v10[0].tt = 4;
  luaV_settable(L, v4, v10, L->top - 1);
  v5 = L->top - 1;
  L->top = v5;
  if ( L->global->totalbytes >= L->global->GCthreshold )
  {
    luaC_step(L);
    v5 = L->top;
  }
  v5->value.gc = (GCObject *)luaH_new(L, 0, 1);
  v5->tt = 6;
  v6 = L->top;
  L->top = v6 + 1;
  v6[1] = *v6;
  ++L->top;
  lua_setmetatable(L, -2);
  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  v7 = L->top;
  v7->value.gc = (GCObject *)luaS_newlstr(L, "kv", 2u);
  v7->tt = 4;
  v8 = L->top;
  L->top = v8 + 1;
  v10[0].value.gc = (GCObject *)luaS_newlstr(L, "__mode", 6u);
  v10[0].tt = 4;
  luaV_settable(L, v8 - 1, v10, L->top - 1);
  --L->top;
  lua_pushcclosure(L, luaB_newproxy, 1);
  v10[0].value.gc = (GCObject *)luaS_newlstr(L, "newproxy", 8u);
  v10[0].tt = 4;
  luaV_settable(L, &L->l_gt, v10, L->top - 1);
  --L->top;
  return 1;
}


// Address: 0x11523b0 | Name: _ZL11luaB_ipairsP9lua_State
int __fastcall luaB_ipairs(lua_State_0 *L)
{
  StkId base; // rdx
  const TValue *v2; // rax
  StkId top; // rcx
  Value v4; // rdx
  bool v5; // zf
  const TValue *upvalue; // rdx
  StkId v7; // rcx
  StkId v8; // rdx
  StkId v9; // rax

  base = L->base;
  v2 = &luaO_nilobject_;
  if ( base == &luaO_nilobject_ || (top = L->top, base >= top) || base->tt != 6 )
    tag_error(L, 1, 6);
  v4.gc = L->ci->func->value.gc;
  v5 = !v4.gc->u.uv.may_gc;
  upvalue = v4.gc->cl.c.upvalue;
  if ( v5 )
    upvalue = &luaO_nilobject_;
  top->value.gc = upvalue->value.gc;
  top->tt = upvalue->tt;
  v7 = L->base;
  v8 = L->top;
  L->top = v8 + 1;
  if ( v7 < &v8[1] )
    v2 = v7;
  v8[1].value.gc = v2->value.gc;
  v8[1].tt = v2->tt;
  v9 = L->top;
  L->top = v9 + 1;
  v9[1].value.gc = 0;
  v9[1].tt = 3;
  ++L->top;
  return 3;
}


// Address: 0x1152450 | Name: _ZL10luaB_pairsP9lua_State
int __fastcall luaB_pairs(lua_State_0 *L)
{
  StkId base; // rdx
  const TValue *v2; // rax
  StkId top; // rcx
  Value v4; // rdx
  bool v5; // zf
  const TValue *upvalue; // rdx
  StkId v7; // rcx
  StkId v8; // rdx
  StkId v9; // rax

  base = L->base;
  v2 = &luaO_nilobject_;
  if ( base == &luaO_nilobject_ || (top = L->top, base >= top) || base->tt != 6 )
    tag_error(L, 1, 6);
  v4.gc = L->ci->func->value.gc;
  v5 = !v4.gc->u.uv.may_gc;
  upvalue = v4.gc->cl.c.upvalue;
  if ( v5 )
    upvalue = &luaO_nilobject_;
  top->value.gc = upvalue->value.gc;
  top->tt = upvalue->tt;
  v7 = L->base;
  v8 = L->top;
  L->top = v8 + 1;
  if ( v7 < &v8[1] )
    v2 = v7;
  v8[1].value.gc = v2->value.gc;
  v8[1].tt = v2->tt;
  v9 = L->top;
  v9[1].tt = 0;
  L->top = v9 + 2;
  return 3;
}


// Address: 0x11524e0 | Name: _ZL13luaB_newproxyP9lua_State
int __fastcall luaB_newproxy(lua_State_0 *L)
{
  StkId base; // rdx
  StkId top; // rcx
  TValue *v4; // r9
  StkId v5; // rax
  unsigned __int64 v6; // rsi
  StkId v7; // rax
  unsigned __int64 v8; // r8
  StkId v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rsi
  _DWORD *v13; // rdi
  StkId v14; // rax
  StkId v15; // r14
  StkId v16; // rdx
  StkId v17; // rax
  StkId v18; // rax

  base = L->base;
  top = L->top;
  v4 = base + 1;
  if ( top < &base[1] )
  {
    v5 = top + 1;
    if ( v4 > &top[1] )
      v5 = base + 1;
    v6 = (unsigned __int64)v5 + ~(unsigned __int64)top;
    v7 = L->base;
    if ( top > base )
      v7 = L->top;
    v8 = (unsigned __int64)&v7->tt + 3LL - (_QWORD)top + 4;
    v9 = L->top;
    v10 = ((unsigned __int8)((unsigned int)((_DWORD)v7 + 3 - (_DWORD)top + 12) >> 4) + 1) & 7;
    if ( v10 )
    {
      v11 = -v10;
      v9 = top;
      do
      {
        v9->tt = 0;
        ++v9;
        ++v11;
      }
      while ( v11 );
    }
    v12 = v6 >> 4;
    if ( v8 >= 0x70 )
    {
      v13 = &v9[-1];
      do
      {
        v13[6] = 0;
        v13[10] = 0;
        v13[14] = 0;
        v13[18] = 0;
        v13[22] = 0;
        v13[26] = 0;
        v13[30] = 0;
        v13[34] = 0;
        v13 += 32;
      }
      while ( v13 < (_DWORD *)base );
    }
    L->top = &top[v12 + 1];
  }
  L->top = v4;
  *((char *)lua_newuserdata(L, 0, 0) - 13) = 0;
  v14 = L->base;
  v15 = L->top;
  v16 = (StkId)&luaO_nilobject_;
  if ( v14 < v15 )
    v16 = L->base;
  if ( ((v16->value.b | 0xFFFFFFFE) & v16->tt) != 0 )
  {
    if ( v14 == &luaO_nilobject_ || v14 >= v15 || v14->tt != 1 )
      luaL_errorL(L, (const char *)&loc_EA91DC - 11210649);
    if ( L->global->totalbytes >= L->global->GCthreshold )
    {
      luaC_step(L);
      v15 = L->top;
    }
    v15->value.gc = (GCObject *)luaH_new(L, 0, 0);
    v15->tt = 6;
    v17 = L->top;
    L->top = v17 + 1;
    v17[1].value.gc = v17->value.gc;
    v17[1].tt = v17->tt;
    v18 = L->top;
    L->top = v18 + 1;
    v18[1].value.b = 1;
    v18[1].tt = 1;
    ++L->top;
    lua_rawset(L, -10003);
    lua_setmetatable(L, 2);
  }
  return 1;
}


// Address: 0x115bc90 | Name: _ZL11luaB_assertP9lua_State
int __fastcall luaB_assert(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rax
  int tt; // edx
  const char *v5; // rax

  base = L->base;
  if ( base == &luaO_nilobject_ || (top = L->top, base >= top) || (tt = base->tt, tt == -1) )
    luaL_argerrorL(L, 1, &byte_936F5F[-4895968]);
  if ( (tt & (base->value.b | 0xFFFFFFFE)) == 0 )
  {
    v5 = luaL_optlstring(L, 2, "assertion failed!", 0);
    luaL_errorL(L, &byte_B8EA24[-7900312], v5);
  }
  return (unsigned __int64)((char *)top - (char *)base) >> 4;
}


// Address: 0x115bd40 | Name: _ZL19luaB_collectgarbageP9lua_State
int __fastcall luaB_collectgarbage(lua_State_0 *L)
{
  StkId base; // rax
  const char *v3; // r14
  StkId v4; // rcx
  StkId top; // rax
  const TValue *v6; // rdi
  int tt; // ecx
  const char *v9; // rax
  TValue v10; // [rsp+0h] [rbp-28h] BYREF

  base = L->base;
  v3 = "collect";
  if ( base != &luaO_nilobject_ && base < L->top && base->tt > 0 )
  {
    v3 = lua_tolstring(L, 1, 0);
    if ( !v3 )
      tag_error(L, 1, 4);
  }
  if ( strcmp("count", v3) )
  {
    v10.value.gc = (GCObject *)byte_7F94E3;
    v9 = lua_pushfstringL(L, &byte_7F94E3[-3616340], v3);
    luaL_argerrorL(L, 1, v9);
  }
  v4 = L->base;
  top = L->top;
  v6 = v4 + 1;
  if ( &v4[1] < top && v6 != &luaO_nilobject_ )
  {
    tt = v4[1].tt;
    if ( tt > 0 && tt != 3 )
    {
      if ( !luaV_tonumber(v6, &v10) )
        tag_error(L, 2, 3);
      top = L->top;
    }
  }
  top->value.n = (double)(L->global->totalbytes & 0x3FF) * 0.0009765625 + (double)(int)(L->global->totalbytes >> 10);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115be80 | Name: _ZL10luaB_errorP9lua_State
int __fastcall __noreturn luaB_error(lua_State_0 *L)
{
  StkId base; // rcx
  unsigned __int64 top; // r9
  TValue *v4; // rdi
  int v5; // esi
  int tt; // eax
  const TValue *v7; // rax
  TValue *v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r8
  char v12; // bl
  unsigned __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rbx
  unsigned __int64 v16; // rax
  _DWORD *v17; // rdx
  StkId v18; // rbx
  StkId v19; // rcx
  global_State *global; // rax
  TValue *v21; // rdx
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  base = L->base;
  top = (unsigned __int64)L->top;
  v4 = base + 1;
  v5 = 1;
  if ( (unsigned __int64)&base[1] < top )
  {
    if ( v4 == &luaO_nilobject_ )
    {
      v4 = (TValue *)&luaO_nilobject_;
      if ( top >= (unsigned __int64)&luaO_nilobject_ )
        goto LABEL_23;
LABEL_12:
      v8 = (TValue *)(top + 16);
      if ( (unsigned __int64)v4 > top + 16 )
        v8 = v4;
      v9 = (unsigned __int64)v8 + ~top;
      v10 = (unsigned __int64)base;
      if ( top > (unsigned __int64)base )
        v10 = top;
      v11 = v10 + 3 - top + 12;
      v12 = ((unsigned int)(v10 + 3 - top + 12) >> 4) + 1;
      v13 = top;
      v14 = v12 & 7;
      if ( v14 )
      {
        v15 = -v14;
        v13 = top;
        do
        {
          *(_DWORD *)(v13 + 8) = 0;
          v13 += 16LL;
          ++v15;
        }
        while ( v15 );
      }
      v16 = v9 >> 4;
      if ( v11 >= 0x70 )
      {
        v17 = (_DWORD *)(v13 - 16);
        do
        {
          v17[6] = 0;
          v17[10] = 0;
          v17[14] = 0;
          v17[18] = 0;
          v17[22] = 0;
          v17[26] = 0;
          v17[30] = 0;
          v17[34] = 0;
          v17 += 32;
        }
        while ( v17 < (_DWORD *)base );
      }
      L->top = (StkId)(top + 16 * v16 + 16);
LABEL_23:
      L->top = v4;
      v18 = (StkId)&luaO_nilobject_;
      if ( base != &luaO_nilobject_ && v5 > 0 && (unsigned int)(base->tt - 3) <= 1 )
      {
        luaL_where(L, v5);
        v19 = L->top;
        if ( L->base < v19 )
          v18 = L->base;
        v19->value.gc = v18->value.gc;
        v19->tt = v18->tt;
        global = L->global;
        v21 = L->top + 1;
        L->top = v21;
        if ( global->totalbytes >= global->GCthreshold )
        {
          luaC_step(L);
          v21 = L->top;
        }
        luaV_concat(L, 2, ((unsigned __int64)((char *)v21 - (char *)L->base) >> 4) - 1);
        --L->top;
      }
      lua_error(L);
    }
    tt = base[1].tt;
    if ( tt > 0 )
    {
      if ( tt == 3 )
      {
        v7 = base + 1;
      }
      else
      {
        v7 = luaV_tonumber(v4, &n);
        if ( !v7 )
          tag_error(L, 2, 3);
        base = L->base;
        top = (unsigned __int64)L->top;
        v4 = base + 1;
      }
      v5 = (int)v7->value.n;
    }
  }
  if ( top >= (unsigned __int64)v4 )
    goto LABEL_23;
  goto LABEL_12;
}


// Address: 0x115c090 | Name: _ZL12luaB_getfenvP9lua_State
int __fastcall luaB_getfenv(lua_State_0 *L)
{
  StkId top; // rax
  int tt; // edx
  int b; // ecx
  Value v4; // rcx
  Value *gc; // rcx
  global_State *global; // rcx
  StkId v7; // rax

  getfunc(L, 1);
  top = L->top;
  tt = top[-1].tt;
  if ( tt == 7 )
  {
    gc = (Value *)top[-1].value.gc;
    top->value = gc[15];
    b = gc[16].b;
  }
  else
  {
    b = 0;
    if ( tt == 8 )
    {
      v4.gc = (GCObject *)top[-1].value;
      if ( v4.gc->ts.tsv.reserved )
      {
        top->value.gc = L->l_gt.value.gc;
        b = L->l_gt.tt;
      }
      else
      {
        top->value.gc = v4.gc->uv.u.value.value.gc;
        b = 6;
      }
    }
  }
  top->tt = b;
  global = L->global;
  v7 = L->top;
  L->top = v7 + 1;
  if ( global->luau && v7->tt == 6 )
    v7->value.gc->h.safeenv = 0;
  return 1;
}


// Address: 0x115c120 | Name: _ZL17luaB_getmetatableP9lua_State
int __fastcall luaB_getmetatable(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rax
  __int64 tt; // rdx
  Table **p_metatable; // rcx
  Table *v5; // rcx

  base = L->base;
  if ( base == &luaO_nilobject_ )
    goto LABEL_13;
  top = L->top;
  if ( base >= top )
    goto LABEL_13;
  tt = base->tt;
  if ( tt == 5 )
  {
    p_metatable = &base->value.gc->u.uv.metatable;
  }
  else
  {
    if ( (_DWORD)tt != 6 )
    {
      if ( (_DWORD)tt != -1 )
      {
        p_metatable = &L->global->mt[tt];
        goto LABEL_9;
      }
LABEL_13:
      luaL_argerrorL(L, 1, &byte_936F5F[-4895968]);
    }
    p_metatable = &base->value.gc->h.metatable;
  }
LABEL_9:
  v5 = *p_metatable;
  if ( v5 )
  {
    top->value.gc = (GCObject *)v5;
    top->tt = 6;
    ++L->top;
    luaL_getmetafield(L, 1, "__metatable");
  }
  else
  {
    top->tt = 0;
    L->top = top + 1;
  }
  return 1;
}


// Address: 0x115c1d0 | Name: _ZL10luaB_pcallP9lua_State
int __fastcall luaB_pcall(lua_State_0 *L)
{
  StkId base; // rcx
  TValue *v2; // rbx
  StkId top; // rax
  char *v4; // rax
  ptrdiff_t v5; // rcx
  int v6; // eax
  CallInfo *ci; // rdx
  StkId v8; // rcx
  StkId v9; // rcx
  StkId v10; // rax
  char *u; // [rsp+8h] [rbp-20h] BYREF
  int v14; // [rsp+10h] [rbp-18h]

  base = L->base;
  v2 = (TValue *)&luaO_nilobject_;
  if ( base == &luaO_nilobject_ || (top = L->top, base >= top) || base->tt == -1 )
  {
    u = byte_936F5F;
    luaL_argerrorL(L, 1, &byte_936F5F[-4895968]);
  }
  v4 = (char *)&top[-(int)((unsigned __int64)((char *)top - (char *)base) >> 4)];
  v5 = v4 - (char *)L->stack;
  u = v4;
  v14 = -1;
  v6 = luaD_pcall(L, f_call, &u, v5, 0);
  ci = L->ci;
  v8 = L->top;
  if ( v8 >= ci->top )
    ci->top = v8;
  v8->value.b = v6 == 0;
  v8->tt = 1;
  v9 = L->base;
  v10 = L->top + 1;
  L->top = v10;
  if ( v9 < v10 )
    v2 = v9;
  if ( v10 > v2 )
  {
    do
    {
      v10->value.gc = v10[-1].value.gc;
      v10->tt = v10[-1].tt;
      --v10;
    }
    while ( v10 > v2 );
    v10 = L->top;
  }
  v2->value.gc = v10->value.gc;
  v2->tt = v10->tt;
  return (unsigned __int64)((char *)L->top - (char *)L->base) >> 4;
}


// Address: 0x115c2e0 | Name: _ZL10luaB_printP9lua_State
int __fastcall luaB_print(lua_State_0 *L)
{
  unsigned __int64 v1; // rbp
  StkId v2; // rax
  signed __int64 v3; // r13
  __int64 v4; // rbp
  unsigned __int64 v5; // r14
  StkId top; // rax
  TValue *v7; // rdx
  StkId v8; // rsi
  StkId v9; // rbx
  int tt; // eax
  size_t v11; // rax
  const char *p_global; // rbx
  TValue v14[2]; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v15; // [rsp+20h] [rbp-38h]

  v15 = __readfsqword(0x28u);
  v1 = (unsigned __int64)((char *)L->top - (char *)L->base) >> 4;
  v14[0].value.gc = (GCObject *)luaS_newlstr(L, "tostring", 8u);
  v14[0].tt = 4;
  luaV_gettable_impl(L, &L->l_gt, v14, L->top, 1);
  v2 = L->top + 1;
  L->top = v2;
  if ( (int)v1 > 0 )
  {
    v3 = (int)v1;
    v4 = 0;
    v5 = 0;
    do
    {
      v2->value.gc = v2[-1].value.gc;
      v2->tt = v2[-1].tt;
      top = L->top;
      L->top = top + 1;
      v7 = &L->base[v4];
      if ( v7 >= &top[1] )
        v7 = (TValue *)&luaO_nilobject_;
      top[1].value.gc = v7->value.gc;
      top[1].tt = v7->tt;
      v8 = L->top;
      L->top = v8 + 1;
      luaD_call(L, v8 - 1, 1);
      v9 = L->top;
      tt = v9[-1].tt;
      if ( tt != 4 )
      {
        if ( tt != 3 )
        {
          v14[0].value.gc = (GCObject *)"S_12TweenServiceEEE";
          luaL_errorL(L, &`typeinfo name for'RBX::Reflection::FuncDesc<RBX::TweenService>[-1279600]);
        }
        sprintf((char *)v14, "%.14g", v9[-1].value.n);
        v11 = strlen((const char *)v14);
        v9[-1].value.gc = (GCObject *)luaS_newlstr(L, (const char *)v14, v11);
        v9[-1].tt = 4;
        if ( L->global->totalbytes >= L->global->GCthreshold )
          luaC_step(L);
        v9 = L->top;
      }
      ++v5;
      p_global = (const char *)&v9[-1].value.gc->th.global;
      if ( v5 >= 2 )
        fputc(9, stdout);
      fputs(p_global, stdout);
      v2 = L->top - 1;
      L->top = v2;
      ++v4;
    }
    while ( (__int64)v5 < v3 );
  }
  fputc(10, stdout);
  return 0;
}


// Address: 0x115c4f0 | Name: _ZL13luaB_rawequalP9lua_State
int __fastcall luaB_rawequal(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rax
  int tt; // esi
  int v4; // edx
  unsigned __int8 v5; // dl
  bool v6; // zf
  __m128d v7; // rt1

  base = L->base;
  if ( base == &luaO_nilobject_ || (top = L->top, base >= top) || (tt = base->tt, tt == -1) )
    luaL_argerrorL(L, 1, &byte_936F5F[-4895968]);
  if ( &base[1] >= top || &base[1] == &luaO_nilobject_ || (v4 = base[1].tt, v4 == -1) )
    luaL_argerrorL(L, 2, &byte_936F5F[-4895968]);
  if ( tt == v4 )
  {
    v5 = 1;
    switch ( tt )
    {
      case 0:
        break;
      case 1:
        v6 = base->value.b == base[1].value.b;
        goto LABEL_12;
      case 3:
        *(_QWORD *)&v7.m128d_f64[0] = base->value.gc;
        v5 = *(_OWORD *)&_mm_cmpeq_sd((__m128d)(unsigned __int64)base[1].value.gc, v7) & 1;
        break;
      default:
        v6 = base->value.gc == base[1].value.gc;
LABEL_12:
        v5 = v6;
        break;
    }
  }
  else
  {
    v5 = 0;
  }
  top->value.b = v5;
  top->tt = 1;
  ++L->top;
  return 1;
}


// Address: 0x115c5e0 | Name: _ZL11luaB_rawgetP9lua_State
int __fastcall luaB_rawget(lua_State_0 *L)
{
  StkId base; // rbx
  unsigned __int64 top; // r10
  const TValue *v3; // rsi
  TValue *v4; // rcx
  StkId v5; // rax
  unsigned __int64 v6; // r8
  StkId v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // r8

  base = L->base;
  if ( base == &luaO_nilobject_ || (top = (unsigned __int64)L->top, (unsigned __int64)base >= top) || base->tt != 6 )
    tag_error(L, 1, 6);
  v3 = base + 1;
  if ( (unsigned __int64)&base[1] >= top || v3 == &luaO_nilobject_ || base[1].tt == -1 )
    luaL_argerrorL(L, 2, &byte_936F5F[-4895968]);
  v4 = base + 2;
  if ( top < (unsigned __int64)&base[2] )
  {
    v5 = (StkId)(top + 16);
    if ( (unsigned __int64)v4 > top + 16 )
      v5 = base + 2;
    v6 = (unsigned __int64)v5 + ~top;
    v7 = L->top;
    if ( (((unsigned __int8)((unsigned int)((_DWORD)base + 3 - top + 28) >> 4) + 1) & 7) != 0 )
    {
      v8 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)base + 3 - top + 28) >> 4) + 1) & 7);
      v7 = L->top;
      do
      {
        v7->tt = 0;
        ++v7;
        ++v8;
      }
      while ( v8 );
    }
    v9 = v6 >> 4;
    if ( (unsigned __int64)&base[1].tt + 3 - top + 4 >= 0x70 )
    {
      do
      {
        v7->tt = 0;
        v7[1].tt = 0;
        v7[2].tt = 0;
        v7[3].tt = 0;
        v7[4].tt = 0;
        v7[5].tt = 0;
        v7[6].tt = 0;
        v7[7].tt = 0;
        v7 += 8;
      }
      while ( v7 < v4 );
    }
    L->top = (StkId)(top + 16 * v9 + 16);
  }
  L->top = v4;
  base[1] = *luaH_get((Table_1 *)base->value.gc, v3);
  return 1;
}


// Address: 0x115c750 | Name: _ZL11luaB_rawsetP9lua_State
int __fastcall luaB_rawset(lua_State_0 *L)
{
  StkId base; // rsi
  unsigned __int64 top; // rax
  TValue *v3; // rcx
  StkId v4; // rdx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r8
  char v7; // dl
  StkId v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9

  base = L->base;
  if ( base == &luaO_nilobject_ || (top = (unsigned __int64)L->top, (unsigned __int64)base >= top) || base->tt != 6 )
    tag_error(L, 1, 6);
  if ( (unsigned __int64)&base[1] >= top || &base[1] == &luaO_nilobject_ || base[1].tt == -1 )
    luaL_argerrorL(L, 2, &byte_936F5F[-4895968]);
  if ( (unsigned __int64)&base[2] >= top || &base[2] == &luaO_nilobject_ || base[2].tt == -1 )
    luaL_argerrorL(L, 3, &byte_936F5F[-4895968]);
  v3 = base + 3;
  if ( top < (unsigned __int64)&base[3] )
  {
    v4 = (StkId)(top + 16);
    if ( (unsigned __int64)v3 > top + 16 )
      v4 = base + 3;
    v5 = (unsigned __int64)v4 + ~top;
    v6 = (unsigned __int64)&base[2].tt + 3 - top + 4;
    v7 = ((unsigned int)((_DWORD)base + 3 - top + 44) >> 4) + 1;
    v8 = L->top;
    v9 = v7 & 7;
    if ( v9 )
    {
      v10 = -v9;
      v8 = L->top;
      do
      {
        v8->tt = 0;
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    v11 = v5 >> 4;
    if ( v6 >= 0x70 )
    {
      do
      {
        v8->tt = 0;
        v8[1].tt = 0;
        v8[2].tt = 0;
        v8[3].tt = 0;
        v8[4].tt = 0;
        v8[5].tt = 0;
        v8[6].tt = 0;
        v8[7].tt = 0;
        v8 += 8;
      }
      while ( v8 < v3 );
    }
    L->top = (StkId)(16 * v11 + top + 16);
  }
  L->top = v3;
  lua_rawset(L, 1);
  return 1;
}


// Address: 0x115c8f0 | Name: _ZL11luaB_selectP9lua_State
int __fastcall luaB_select(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rax
  unsigned __int64 v3; // rbx
  int v4; // ebp
  StkId v5; // rax
  bool v6; // cf
  const TValue *v7; // rax
  int n; // ecx
  int v9; // eax
  TValue v11; // [rsp+0h] [rbp-28h] BYREF

  base = L->base;
  top = L->top;
  v3 = (unsigned __int64)((char *)top - (char *)base) >> 4;
  if ( top > base && base != &luaO_nilobject_ && base->tt == 4 )
  {
    v4 = 1;
    if ( *lua_tolstring(L, 1, 0) == 35 )
    {
      v5 = L->top;
      v5->value.n = (double)((int)v3 - 1);
      v5->tt = 3;
      ++L->top;
      return v4;
    }
    base = L->base;
    top = L->top;
  }
  v6 = base < top;
  v7 = &luaO_nilobject_;
  if ( v6 )
    v7 = base;
  if ( v7->tt != 3 )
  {
    v7 = luaV_tonumber(v7, &v11);
    if ( !v7 )
      tag_error(L, 1, 3);
  }
  n = (int)v7->value.n;
  v9 = n;
  if ( n > (int)v3 )
    v9 = v3;
  if ( n < 0 )
    v9 = n + v3;
  if ( v9 <= 0 )
    luaL_argerrorL(L, 1, "index out of range");
  return v3 - v9;
}


// Address: 0x115c9e0 | Name: _ZL12luaB_setfenvP9lua_State
int __fastcall luaB_setfenv(lua_State_0 *L)
{
  StkId base; // rax
  const TValue *v3; // rbx
  StkId top; // rcx
  StkId v5; // rax
  TValue *v6; // rax
  StkId v7; // rcx
  StkId v8; // rdi
  StkId v9; // rax
  StkId v10; // rax
  StkId v11; // rcx
  StkId v12; // rcx
  int result; // eax
  StkId v14; // rax
  int v15; // ecx
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  base = L->base;
  if ( &base[1] >= L->top || (v3 = &luaO_nilobject_, &base[1] == &luaO_nilobject_) || base[1].tt != 6 )
    tag_error(L, 2, 6);
  getfunc(L, 0);
  top = L->top;
  v5 = L->base + 1;
  if ( v5 >= top )
    v5 = (StkId)&luaO_nilobject_;
  top->value.gc = v5->value.gc;
  top->tt = v5->tt;
  v6 = L->top + 1;
  L->top = v6;
  v7 = L->base;
  v8 = (StkId)&luaO_nilobject_;
  if ( v7 < v6 )
    v8 = L->base;
  if ( v8->tt != 3 )
  {
    if ( !luaV_tonumber(v8, &n) )
      goto LABEL_19;
    v7 = L->base;
    v6 = L->top;
  }
  if ( v7 < v6 )
    v3 = v7;
  if ( v3->tt != 3 && (v3 = luaV_tonumber(v3, &n)) == 0 || v3->value.n == 0.0 )
  {
    v9 = L->top;
    v9->value.gc = (GCObject *)L;
    v9->tt = 7;
    v10 = L->top;
    L->top = v10 + 1;
    v11 = v10 + 2;
    do
    {
      v11[-1].value.gc = v11[-2].value.gc;
      v11[-1].tt = v11[-2].tt;
      --v11;
    }
    while ( v11 > v10 );
    v12 = L->top;
    v10[-1].value.gc = v12->value.gc;
    v10[-1].tt = v12->tt;
    lua_setfenv(L, -2);
    return 0;
  }
LABEL_19:
  v14 = L->top;
  if ( v14[-2].tt == 8 && v14[-2].value.gc->ts.tsv.reserved || (v15 = lua_setfenv(L, -2), result = 1, !v15) )
  {
    n.value.gc = (GCObject *)byte_84DF64;
    luaL_errorL(L, &byte_84DF64[-4589970]);
  }
  return result;
}


// Address: 0x115cb80 | Name: _ZL17luaB_setmetatableP9lua_State
int __fastcall luaB_setmetatable(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rdx
  int tt; // eax
  StkId v5; // rsi
  StkId v6; // rcx
  TValue *v7; // rax
  StkId v8; // rdi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8
  char v11; // di
  StkId v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rdi
  unsigned __int64 v15; // rdx

  base = L->base;
  top = L->top;
  tt = -1;
  if ( &base[1] < top && &base[1] != &luaO_nilobject_ )
    tt = base[1].tt;
  if ( base == &luaO_nilobject_ || base >= top || base->tt != 6 )
    tag_error(L, 1, 6);
  if ( tt && tt != 6 )
    luaL_argerrorL(L, 2, "nil or table expected");
  if ( luaL_getmetafield(L, 1, "__metatable") )
    luaL_errorL(L, &byte_762ED4[-3143434]);
  v5 = L->base;
  v6 = L->top;
  v7 = v5 + 2;
  if ( v6 < &v5[2] )
  {
    v8 = v6 + 1;
    if ( v7 > &v6[1] )
      v8 = v5 + 2;
    v9 = (unsigned __int64)v8 + ~(unsigned __int64)v6;
    v10 = (unsigned __int64)&v5[1].tt + 3LL - (_QWORD)v6 + 4;
    v11 = ((unsigned int)((_DWORD)v5 + 3 - (_DWORD)v6 + 28) >> 4) + 1;
    v12 = L->top;
    v13 = v11 & 7;
    if ( v13 )
    {
      v14 = -v13;
      v12 = L->top;
      do
      {
        v12->tt = 0;
        ++v12;
        ++v14;
      }
      while ( v14 );
    }
    v15 = v9 >> 4;
    if ( v10 >= 0x70 )
    {
      do
      {
        v12->tt = 0;
        v12[1].tt = 0;
        v12[2].tt = 0;
        v12[3].tt = 0;
        v12[4].tt = 0;
        v12[5].tt = 0;
        v12[6].tt = 0;
        v12[7].tt = 0;
        v12 += 8;
      }
      while ( v12 < v7 );
    }
    L->top = &v6[v15 + 1];
  }
  L->top = v7;
  lua_setmetatable(L, 1);
  return 1;
}


// Address: 0x115cd30 | Name: _ZL13luaB_tonumberP9lua_State
int __fastcall luaB_tonumber(lua_State_0 *L)
{
  StkId base; // rdi
  StkId top; // rcx
  const TValue *v4; // rax
  int tt; // edx
  int n; // ebx
  const TValue *v7; // rbx
  int v8; // eax
  Value v9; // xmm0_8
  StkId v10; // rax
  const char *v11; // rax
  GCObject *v12; // r15
  unsigned __int64 v13; // rax
  Value v14; // rbx
  unsigned __int64 v15; // r12
  __int64 next_low; // r15
  const unsigned __int16 *v17; // rax
  StkId v18; // rax
  __m128i v20; // xmm0
  TValue v21; // [rsp+8h] [rbp-30h] BYREF

  base = L->base;
  top = L->top;
  v4 = base + 1;
  if ( &base[1] >= top )
    goto LABEL_8;
  if ( v4 == &luaO_nilobject_ )
    goto LABEL_8;
  tt = base[1].tt;
  if ( tt <= 0 )
    goto LABEL_8;
  if ( tt != 3 )
  {
    v4 = luaV_tonumber(base + 1, &v21);
    if ( !v4 )
      tag_error(L, 2, 3);
  }
  n = (int)v4->value.n;
  if ( n == 10 )
  {
    base = L->base;
    top = L->top;
LABEL_8:
    v7 = &luaO_nilobject_;
    if ( base == &luaO_nilobject_ || base >= top || (v8 = base->tt, v8 == -1) )
    {
      v21.value.gc = (GCObject *)byte_936F5F;
      luaL_argerrorL(L, 1, &byte_936F5F[-4895968]);
    }
    if ( v8 == 3 )
      goto LABEL_14;
    if ( luaV_tonumber(base, &v21) )
    {
      base = L->base;
      top = L->top;
LABEL_14:
      if ( base < top )
        v7 = base;
      if ( v7->tt == 3 || (v7 = luaV_tonumber(v7, &v21)) != 0 )
        v9.gc = (GCObject *)v7->value;
      else
        v9.gc = 0;
      v10 = L->top;
      v10->value = v9;
      goto LABEL_20;
    }
LABEL_28:
    v18 = L->top;
    v18->tt = 0;
    L->top = v18 + 1;
    return 1;
  }
  v11 = lua_tolstring(L, 1, 0);
  if ( !v11 )
    tag_error(L, 1, 4);
  v12 = (GCObject *)v11;
  if ( (unsigned int)(n - 2) >= 0x23 )
    luaL_argerrorL(L, 2, "base out of range");
  v13 = strtoull(v11, (char **)&v21, n);
  v14.gc = (GCObject *)v21.value;
  if ( v12 == v21.value.gc )
    goto LABEL_28;
  v15 = v13;
  next_low = LOBYTE(v21.value.gc->gch.next);
  v17 = *__ctype_b_loc();
  if ( (v17[next_low] & 0x2000) != 0 )
  {
    do
      next_low = LOBYTE((++v14.gc)->gch.next);
    while ( (v17[next_low] & 0x2000) != 0 );
    v21.value = v14;
  }
  if ( (_BYTE)next_low )
    goto LABEL_28;
  v20 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)v15, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  v10 = L->top;
  v10->value.n = *(double *)_mm_shuffle_epi32(v20, 78).m128i_i64 + *(double *)v20.m128i_i64;
LABEL_20:
  v10->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115cf50 | Name: _ZL13luaB_tostringP9lua_State
int __fastcall luaB_tostring(lua_State_0 *L)
{
  StkId base; // rax
  StkId v2; // rbx
  int v3; // eax
  StkId v4; // rcx
  StkId top; // r13
  StkId v6; // rsi
  const char *v7; // rsi
  size_t v8; // rdx
  __int64 gc; // rax
  StkId v10; // rax
  const char *v11; // rdx
  __int64 tt; // rax
  const char *v13; // rax
  const char *v14; // r14
  size_t v15; // r15
  StkId v16; // rbx
  __int64 v17; // r14
  const char *v18; // r15
  __int64 v19; // r14
  StkId v20; // rax
  char s[16]; // [rsp+10h] [rbp-48h] BYREF
  char v23; // [rsp+20h] [rbp-38h]
  unsigned __int64 v24; // [rsp+28h] [rbp-30h]

  v24 = __readfsqword(0x28u);
  base = L->base;
  v2 = (StkId)&luaO_nilobject_;
  if ( base == &luaO_nilobject_ || base >= L->top || base->tt == -1 )
  {
    *(_QWORD *)s = byte_936F5F;
    luaL_argerrorL(L, 1, &byte_936F5F[-4895968]);
  }
  v3 = luaL_getmetafield(L, 1, "__tostring");
  v4 = L->base;
  top = L->top;
  if ( v3 )
  {
    if ( v4 < top )
      v2 = L->base;
    top->value.gc = v2->value.gc;
    top->tt = v2->tt;
    v6 = L->top;
    L->top = v6 + 1;
    luaD_call(L, v6 - 1, 1);
  }
  else if ( v4 == &luaO_nilobject_ || v4 >= top )
  {
LABEL_14:
    if ( v4 >= top )
      v4 = (StkId)&luaO_nilobject_;
    gc = 0;
    switch ( v4->tt )
    {
      case 2:
      case 6:
      case 7:
      case 8:
        gc = (__int64)v4->value.gc;
        break;
      case 5:
        gc = (__int64)&v4->value.gc->ts.tsv.atom;
        break;
      default:
        break;
    }
    sprintf(s, "%016lx", (kRandForToString[0] + gc * qword_2A0D350) ^ ((uint64_t)&L->global->rng + qword_2A0D360 * gc));
    v23 = 0;
    v10 = L->base;
    v11 = "no value";
    if ( v10 != &luaO_nilobject_ && v10 < L->top )
    {
      tt = v10->tt;
      if ( tt != -1 )
        v11 = luaT_typenames[tt];
    }
    lua_pushfstringL(L, (const char *)&loc_DD9661 - 10403931, v11, s);
  }
  else
  {
    switch ( v4->tt )
    {
      case 0:
        if ( L->global->totalbytes >= L->global->GCthreshold )
        {
          luaC_step(L);
          top = L->top;
        }
        v7 = "nil";
        v8 = 3;
        goto LABEL_32;
      case 1:
        v17 = v4->value.b & 1;
        v18 = "true";
        if ( !(_DWORD)v17 )
          v18 = "false";
        v19 = v17 ^ 5;
        if ( L->global->totalbytes >= L->global->GCthreshold )
        {
          luaC_step(L);
          top = L->top;
        }
        v7 = v18;
        v8 = v19;
LABEL_32:
        top->value.gc = (GCObject *)luaS_newlstr(L, v7, v8);
        top->tt = 4;
        ++L->top;
        break;
      case 3:
        v13 = lua_tolstring(L, 1, 0);
        if ( v13 )
        {
          v14 = v13;
          v15 = strlen(v13);
          if ( L->global->totalbytes >= L->global->GCthreshold )
            luaC_step(L);
          v16 = L->top;
          v16->value.gc = (GCObject *)luaS_newlstr(L, v14, v15);
          v16->tt = 4;
          ++L->top;
        }
        else
        {
          v20 = L->top;
          v20->tt = 0;
          L->top = v20 + 1;
        }
        break;
      case 4:
        top->value.gc = v4->value.gc;
        top->tt = v4->tt;
        ++L->top;
        break;
      default:
        goto LABEL_14;
    }
  }
  return 1;
}


// Address: 0x115d270 | Name: _ZL9luaB_typeP9lua_State
int __fastcall luaB_type(lua_State_0 *L)
{
  StkId base; // rax
  StkId top; // r12
  __int64 tt; // rax
  const char *v4; // r14
  size_t v5; // r15

  base = L->base;
  if ( base == &luaO_nilobject_ || (top = L->top, base >= top) || (tt = base->tt, tt == -1) )
    luaL_argerrorL(L, 1, &byte_936F5F[-4895968]);
  v4 = luaT_typenames[tt];
  v5 = strlen(v4);
  if ( L->global->totalbytes >= L->global->GCthreshold )
  {
    luaC_step(L);
    top = L->top;
  }
  top->value.gc = (GCObject *)luaS_newlstr(L, v4, v5);
  top->tt = 4;
  ++L->top;
  return 1;
}


// Address: 0x115d330 | Name: _ZL11luaB_unpackP9lua_State
int __fastcall luaB_unpack(lua_State_0 *L)
{
  StkId base; // rcx
  const TValue *v3; // r13
  StkId top; // rdx
  const TValue *v5; // rax
  int v6; // r12d
  int tt; // esi
  const TValue *v8; // rax
  int v9; // ecx
  int v10; // r15d
  int v11; // r10d
  int v12; // eax
  __int64 v13; // rbp
  int stacksize; // esi
  int v15; // esi
  int v16; // ebx
  CallInfo *ci; // rax
  StkId v18; // rsi
  TValue *v19; // rbp
  StkId v20; // rax
  Value v21; // rdi
  double v22; // xmm0_8
  __int64 node; // rax
  StkId v24; // rsi
  __int64 v25; // rbp
  __int64 v26; // rax
  StkId v27; // rcx
  Value v28; // rdi
  const TValue *stack_last; // rax
  double v30; // xmm0_8
  int v32; // esi
  TValue n; // [rsp+8h] [rbp-40h] BYREF

  base = L->base;
  v3 = &luaO_nilobject_;
  if ( base == &luaO_nilobject_ || (top = L->top, base >= top) || base->tt != 6 )
    tag_error(L, 1, 6);
  v5 = base + 1;
  v6 = 1;
  if ( &base[1] < top && v5 != &luaO_nilobject_ )
  {
    tt = base[1].tt;
    if ( tt > 0 )
    {
      if ( tt != 3 )
      {
        v5 = luaV_tonumber(base + 1, &n);
        if ( !v5 )
        {
          v32 = 2;
          goto LABEL_60;
        }
        base = L->base;
        top = L->top;
      }
      v6 = (int)v5->value.n;
    }
  }
  v8 = base + 2;
  if ( &base[2] >= top || v8 == &luaO_nilobject_ || (v9 = base[2].tt, v9 <= 0) )
  {
    v10 = lua_objlen(L, 1);
    goto LABEL_18;
  }
  if ( v9 != 3 )
  {
    v8 = luaV_tonumber(v8, &n);
    if ( !v8 )
    {
      v32 = 3;
LABEL_60:
      tag_error(L, v32, 3);
    }
  }
  v10 = (int)v8->value.n;
LABEL_18:
  v11 = 0;
  if ( v6 <= v10 )
  {
    v12 = v10 - v6;
    if ( (unsigned int)(v10 - v6) > 0x1F3F || (v11 = v12 + 1, v13 = v12 + 1, v13 + L->top - L->base > 8000) )
    {
      n.value.gc = (GCObject *)byte_C1192C;
      luaL_errorL(L, &byte_C1192C[-8261946]);
    }
    if ( (char *)L->stack_last - (char *)L->top <= 16 * v11 )
    {
      stacksize = L->stacksize;
      if ( stacksize <= v12 )
        v15 = v11 + stacksize;
      else
        v15 = 2 * stacksize;
      v16 = v12 + 1;
      luaD_reallocstack(L, v15);
      v11 = v16;
    }
    ci = L->ci;
    v18 = L->top;
    v19 = &v18[v13];
    if ( ci->top < v19 )
      ci->top = v19;
    v20 = L->base;
    if ( v20 >= v18 )
      v20 = (StkId)&luaO_nilobject_;
    v21.gc = (GCObject *)v20->value;
    if ( (unsigned int)(v6 - 1) >= v20->value.gc->h.sizearray )
    {
      v22 = (double)v6;
      if ( !v6 )
      {
        node = (__int64)v21.gc->h.node;
        goto LABEL_36;
      }
      node = (__int64)&v21.gc->h.node[(HIDWORD(v22) + LODWORD(v22)) % (((-1 << v21.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)];
      if ( *(_DWORD *)(node + 24) == 3 )
      {
LABEL_37:
        if ( *(double *)(node + 16) != v22 )
          goto LABEL_39;
        v3 = (const TValue *)node;
      }
      else
      {
LABEL_39:
        while ( 1 )
        {
          node = *(_QWORD *)(node + 32);
          if ( !node )
            break;
LABEL_36:
          if ( *(_DWORD *)(node + 24) == 3 )
            goto LABEL_37;
        }
      }
    }
    else
    {
      v3 = (const TValue *)((char *)v21.gc->ts.tsv.atom + 16 * v6 - 16);
    }
    v18->value.gc = v3->value.gc;
    v18->tt = v3->tt;
    v24 = L->top + 1;
    L->top = v24;
    if ( v6 < v10 )
    {
      v25 = v6;
      while ( 1 )
      {
        v26 = v25;
        v27 = L->base;
        if ( v27 >= v24 )
          v27 = (StkId)&luaO_nilobject_;
        ++v25;
        v28.gc = (GCObject *)v27->value;
        if ( v27->value.gc->h.sizearray <= (unsigned int)v26 )
          break;
        stack_last = (const TValue *)((char *)v28.gc->ts.tsv.atom + 16 * v26);
LABEL_54:
        v24->value.gc = stack_last->value.gc;
        v24->tt = stack_last->tt;
        v24 = L->top + 1;
        L->top = v24;
        if ( v25 == v10 )
          return v11;
      }
      v30 = (double)(int)v25;
      if ( !v25 )
      {
        stack_last = v28.gc->th.stack_last;
        goto LABEL_50;
      }
      stack_last = &v28.gc->h.node[(HIDWORD(v30) + LODWORD(v30)) % (((-1 << v28.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
      if ( stack_last[1].tt != 3 )
        goto LABEL_52;
      while ( 1 )
      {
        if ( stack_last[1].value.n == v30 )
          goto LABEL_54;
        do
        {
LABEL_52:
          stack_last = (const TValue *)stack_last[2].value.gc;
          if ( !stack_last )
          {
            stack_last = &luaO_nilobject_;
            goto LABEL_54;
          }
LABEL_50:
          ;
        }
        while ( stack_last[1].tt != 3 );
      }
    }
  }
  return v11;
}


// Address: 0x115d670 | Name: _ZL11luaB_xpcallP9lua_State
int __fastcall luaB_xpcall(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rax
  TValue *v3; // r14
  StkId v4; // rax
  StkId v5; // rcx
  bool v6; // cf
  const TValue *v7; // rax
  StkId v8; // rax
  StkId v9; // rcx
  StkId v10; // rcx
  StkId v11; // rax
  StkId v12; // r8
  TValue *v13; // rcx
  signed __int64 v14; // rax
  StkId stack; // rdx
  int v16; // eax
  CallInfo *ci; // rdx
  StkId v18; // rcx
  StkId v19; // rax
  StkId v20; // rcx
  TValue *v21; // rax
  char *u; // [rsp+8h] [rbp-20h] BYREF
  int v25; // [rsp+10h] [rbp-18h]

  base = L->base;
  top = L->top;
  if ( &base[1] >= top || (v3 = (TValue *)&luaO_nilobject_, &base[1] == &luaO_nilobject_) || base[1].tt == -1 )
  {
    u = byte_936F5F;
    luaL_argerrorL(L, 2, &byte_936F5F[-4895968]);
  }
  if ( base >= top )
    base = (StkId)&luaO_nilobject_;
  top->value.gc = base->value.gc;
  top->tt = base->tt;
  v4 = L->base;
  v5 = L->top;
  L->top = v5 + 1;
  v6 = v4 < v5;
  v7 = v4 + 1;
  if ( !v6 )
    v7 = &luaO_nilobject_;
  v5[1].value.gc = v7->value.gc;
  v5[1].tt = v7->tt;
  v8 = L->base;
  v9 = L->top;
  if ( v8 >= &v9[1] )
    v8 = (StkId)&luaO_nilobject_;
  L->top = v9 + 1;
  v8->value.gc = v9->value.gc;
  v8->tt = v9->tt;
  v10 = L->top;
  v11 = L->base + 1;
  if ( v11 >= &v10[-1] )
    v11 = (StkId)&luaO_nilobject_;
  L->top = v10 - 1;
  v11->value.gc = v10[-2].value.gc;
  v11->tt = v10[-2].tt;
  v12 = L->base;
  v13 = L->top - 1;
  v14 = (char *)v13 - (char *)v12;
  if ( v13 <= v12 )
    v12 = (StkId)&luaO_nilobject_;
  L->top = v13;
  stack = L->stack;
  u = (char *)v13 - (((v14 << 28) - 0x100000000LL) >> 28);
  v25 = -1;
  v16 = luaD_pcall(L, f_call, &u, u - (char *)stack, (char *)v12 - (char *)stack);
  ci = L->ci;
  v18 = L->top;
  if ( v18 >= ci->top )
    ci->top = v18;
  v18->value.b = v16 == 0;
  v18->tt = 1;
  v19 = L->base;
  v20 = L->top;
  L->top = v20 + 1;
  if ( v19 < &v20[1] )
    v3 = v19;
  v3->value.gc = v20->value.gc;
  v3->tt = v20->tt;
  v21 = L->top - 1;
  L->top = v21;
  return (unsigned __int64)((char *)v21 - (char *)L->base) >> 4;
}


// Address: 0x115d820 | Name: _ZL7getfuncP9lua_Statei
void __fastcall getfunc(lua_State_0 *L, int opt)
{
  const TValue *base; // rax
  StkId top; // rcx
  int tt; // ecx
  CallInfo *ci; // rax
  int v6; // ebx
  CallInfo *v7; // rcx
  int v8; // edx
  int v9; // esi
  bool v10; // cc
  unsigned __int64 v11; // rax
  StkId v12; // rax
  CallInfo *base_ci; // rcx
  const char *v14; // rdx
  lua_Debug n; // [rsp+8h] [rbp-160h] BYREF
  unsigned __int64 v16; // [rsp+148h] [rbp-20h]

  v16 = __readfsqword(0x28u);
  base = L->base;
  top = L->top;
  if ( base < top && base != &luaO_nilobject_ && base->tt == 8 )
  {
    top->value.gc = base->value.gc;
    top->tt = base->tt;
    ++L->top;
    return;
  }
  if ( !opt )
  {
    if ( base >= top )
      base = &luaO_nilobject_;
    if ( base->tt == 3 )
      goto LABEL_14;
LABEL_13:
    base = luaV_tonumber(base, (TValue *)&n);
    if ( !base )
      tag_error(L, 1, 3);
    goto LABEL_14;
  }
  if ( base >= top || base == &luaO_nilobject_ || (tt = base->tt, tt <= 0) )
  {
    ci = L->ci;
    v6 = 1;
    goto LABEL_16;
  }
  if ( tt != 3 )
    goto LABEL_13;
LABEL_14:
  v6 = (int)base->value.n;
  if ( v6 < 0 )
  {
    v14 = "level must be non-negative";
LABEL_29:
    luaL_argerrorL(L, 1, v14);
  }
  ci = L->ci;
  if ( !v6 )
  {
    base_ci = L->base_ci;
    v6 = 0;
    v10 = ci <= base_ci;
    v11 = (char *)ci - (char *)base_ci;
    if ( !v10 )
      goto LABEL_23;
    goto LABEL_28;
  }
LABEL_16:
  v7 = L->base_ci;
  v8 = v6;
  do
  {
    if ( ci <= v7 )
      goto LABEL_28;
    --v8;
    if ( !ci->func->value.gc->ts.tsv.reserved )
      v8 -= ci->tailcalls;
    --ci;
  }
  while ( v8 > 0 );
  v9 = 0;
  if ( v8 )
    goto LABEL_24;
  v10 = ci <= v7;
  v11 = (char *)ci - (char *)v7;
  if ( v10 )
  {
LABEL_28:
    *(_QWORD *)&n.event = &unk_74BE1A;
    v14 = (char *)&unk_74BE1A - 3532886;
    goto LABEL_29;
  }
LABEL_23:
  v9 = -858993459 * (v11 >> 3);
LABEL_24:
  n.i_ci = v9;
  lua_getinfo(L, "f", &n);
  v12 = L->top;
  if ( &v12[-1] != &luaO_nilobject_ && !v12[-1].tt )
    luaL_errorL(L, &byte_780F55[-3644158], (unsigned int)v6);
}


