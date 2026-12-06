// Address: 0x1139c20 | Name: _Z14luaG_runerrorLP9lua_StatePKcz
void __noreturn luaG_runerrorL(lua_State_0 *L, const char *fmt, ...)
{
  const char *v2; // rax
  CallInfo *ci; // rdx
  _DWORD *func; // rsi
  const char *v5; // r14
  __int64 v6; // rax
  const InstructionV *savedpc; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  int v10; // ebp
  __int64 v11; // rdx
  va_list va; // [rsp+0h] [rbp-1F8h] BYREF
  char out[296]; // [rsp+D0h] [rbp-128h] BYREF

  va_start(va, fmt);
  v2 = luaO_pushvfstring(L, fmt, va);
  ci = L->ci;
  func = ci->func;
  if ( func[2] == 8 )
  {
    v5 = v2;
    v6 = *(_QWORD *)func;
    if ( !*(_BYTE *)(*(_QWORD *)func + 10LL) )
    {
      if ( L->global->luau )
      {
        savedpc = ci->savedpc;
      }
      else
      {
        savedpc = L->savedpc;
        ci->savedpc = savedpc;
        v6 = *(_QWORD *)func;
      }
      v8 = *(_QWORD *)(v6 + 32);
      v9 = (unsigned __int64)savedpc - *(_QWORD *)(v8 + 72);
      v10 = -1;
      if ( (int)(v9 >> 2) > 0 )
      {
        v11 = *(_QWORD *)(v8 + 24);
        v10 = 0;
        if ( v11 )
          v10 = *(_DWORD *)(v11 + ((__int64)((v9 << 30) - 0x100000000LL) >> 30));
      }
      luaO_chunkid(out, (const char *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 40LL) + 40LL), 0x100u);
      luaO_pushfstring(L, "%s:%d: %s", out, v10, v5);
    }
  }
  if ( !stru_2A0D2F8.value )
    luaG_errormsg(L);
  luaD_throw(L, 2);
}


// Address: 0x113f6c0 | Name: _Z13luaG_errormsgP9lua_State
void __fastcall __noreturn luaG_errormsg(lua_State_0 *L)
{
  ptrdiff_t errfunc; // rax
  StkId stack; // rcx
  int stacksize; // esi
  int v4; // esi
  StkId top; // rsi

  if ( (L->hookmask & 0x20) != 0 )
    luaD_callhook(L, 5, -1);
  errfunc = L->errfunc;
  if ( errfunc )
  {
    stack = L->stack;
    if ( *(int *)((char *)&stack->tt + errfunc) != 8 )
      luaD_throw(L, 5);
    *L->top = L->top[-1];
    L->top[-1] = *(StkId)((char *)stack + errfunc);
    if ( (char *)L->stack_last - (char *)L->top <= 16 )
    {
      stacksize = L->stacksize;
      if ( stacksize > 0 )
        v4 = 2 * stacksize;
      else
        v4 = stacksize + 1;
      luaD_reallocstack(L, v4);
    }
    top = L->top;
    L->top = top + 1;
    luaD_call(L, top - 1, 1);
  }
  luaD_throw(L, 2);
}


// Address: 0x1143340 | Name: _Z11lua_sethookP9lua_StatePFvS0_P9lua_DebugEii
int __fastcall lua_sethook(lua_State_0 *L, lua_Hook func, int mask, int count)
{
  lu_byte v4; // r8
  void (*v5)(lua_State *, lua_Debug *); // rax

  v4 = 0;
  v5 = 0;
  if ( func != 0 && mask != 0 )
    v5 = func;
  L->hook = v5;
  L->basehookcount = count;
  L->hookcount = count;
  if ( func != 0 && mask != 0 )
    v4 = mask;
  L->hookmask = v4;
  return 1;
}


// Address: 0x1143380 | Name: _Z11lua_gethookP9lua_State
lua_Hook __fastcall lua_gethook(lua_State_0 *L)
{
  return L->hook;
}


// Address: 0x1143390 | Name: _Z15lua_gethookmaskP9lua_State
int __fastcall lua_gethookmask(lua_State_0 *L)
{
  return L->hookmask;
}


// Address: 0x11433a0 | Name: _Z16lua_gethookcountP9lua_State
int __fastcall lua_gethookcount(lua_State_0 *L)
{
  return L->basehookcount;
}


// Address: 0x11433b0 | Name: _Z12lua_getstackP9lua_StateiP9lua_Debug
int __fastcall lua_getstack(lua_State_0 *L, int level, lua_Debug *ar)
{
  CallInfo *ci; // rcx
  int result; // eax
  bool v5; // cc
  unsigned __int64 v6; // rcx

  ci = L->ci;
  if ( level <= 0 )
  {
LABEL_6:
    if ( level )
    {
      ar->i_ci = 0;
    }
    else
    {
      result = 0;
      v5 = ci <= L->base_ci;
      v6 = (char *)ci - (char *)L->base_ci;
      if ( v5 )
        return result;
      ar->i_ci = -858993459 * (v6 >> 3);
    }
    return 1;
  }
  else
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
    return 0;
  }
}


// Address: 0x1143420 | Name: _Z15lua_getargumentP9lua_StatePK9lua_Debugi
int __fastcall lua_getargument(lua_State_0 *L, const lua_Debug *ar, int n)
{
  CallInfo *base_ci; // r8
  __int64 i_ci; // rsi
  char *func; // r10
  int result; // eax
  __int64 v7; // r9

  base_ci = L->base_ci;
  i_ci = ar->i_ci;
  func = (char *)base_ci[i_ci].func;
  result = 0;
  if ( *((_DWORD *)func + 2) == 8 && !*(_BYTE *)(*(_QWORD *)func + 10LL) && n > 0 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)func + 32LL);
    if ( v7 )
    {
      if ( *(unsigned __int8 *)(v7 + 135) >= n )
      {
        *L->top = base_ci[i_ci].base[n - 1];
        goto LABEL_11;
      }
      if ( *(_BYTE *)(v7 + 132) && ((char *)base_ci[i_ci].base - func) >> 4 > n )
      {
        *L->top = *(TValue *)&func[16 * n];
LABEL_11:
        ++L->top;
        return 1;
      }
    }
  }
  return result;
}


// Address: 0x11434d0 | Name: _Z12lua_getlocalP9lua_StatePK9lua_Debugi
const char *__fastcall lua_getlocal(lua_State_0 *L, const lua_Debug *ar, int n)
{
  int v3; // ebp
  CallInfo *base_ci; // r14
  __int64 i_ci; // rax
  __int64 v7; // r8
  StkId func; // rax
  Value v9; // rax
  lua_CFunction f; // rax
  __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rdx
  const char *result; // rax
  __int64 v15; // rcx
  __int64 v16; // r15
  StkId base; // rax
  __int64 v18; // rcx
  StkId top; // rsi

  v3 = n;
  base_ci = L->base_ci;
  i_ci = ar->i_ci;
  if ( L->global->luau )
  {
    v7 = i_ci;
    func = base_ci[i_ci].func;
    if ( func->tt == 8 )
    {
      v9.gc = (GCObject *)func->value;
      if ( !v9.gc->ts.tsv.reserved )
      {
        f = v9.gc->cl.c.f;
        if ( f )
        {
          v11 = *((int *)f + 25);
          if ( v11 > 0 )
          {
            v12 = ((unsigned __int64)base_ci[v7].savedpc - *((_QWORD *)f + 9)) >> 2;
            v13 = *((_QWORD *)f + 4);
            result = 0;
            v15 = 0;
            while ( *(_DWORD *)(v13 + 8) >= (int)v12 || *(_DWORD *)(v13 + 12) < (int)v12 || --v3 )
            {
              ++v15;
              v13 += 24;
              if ( v15 >= v11 )
                return result;
            }
            if ( v13 )
            {
              base = base_ci[v7].base;
              v18 = *(unsigned __int8 *)(v13 + 16);
              top = L->top;
              top->value.gc = base[v18].value.gc;
              top->tt = base[v18].tt;
              ++L->top;
              return (const char *)(*(_QWORD *)v13 + 40LL);
            }
          }
        }
      }
    }
  }
  else
  {
    v16 = i_ci;
    result = findlocal(L, &base_ci[i_ci], n);
    if ( result )
    {
      *L->top++ = base_ci[v16].base[v3 - 1];
      return result;
    }
  }
  return 0;
}


// Address: 0x1143610 | Name: _ZL9findlocalP9lua_StateP8CallInfoi
const char *__fastcall findlocal(lua_State_0 *L, CallInfo_1 *ci, int n)
{
  StkId func; // rax
  Value v4; // r11
  StkId *p_func; // rax
  bool v6; // cc
  const char *result; // rax
  lua_CFunction f; // r10
  __int64 v9; // r8
  unsigned __int64 v10; // r9
  _DWORD *v11; // rax
  __int64 v12; // rcx
  int v13; // r10d

  func = ci->func;
  if ( func->tt != 8 )
    goto LABEL_3;
  v4.gc = (GCObject *)func->value;
  if ( func->value.gc->ts.tsv.reserved )
    goto LABEL_3;
  f = v4.gc->cl.c.f;
  if ( !f )
    goto LABEL_3;
  if ( !L->global->luau && L->ci == ci )
  {
    ci->savedpc = L->savedpc;
    v4.gc = (GCObject *)func->value;
  }
  v9 = *((int *)f + 25);
  if ( v9 > 0 )
  {
    v10 = ((unsigned __int64)ci->savedpc - *((_QWORD *)v4.gc->cl.c.f + 9)) >> 2;
    v11 = (_DWORD *)(*((_QWORD *)f + 4) + 12LL);
    v12 = 0;
    v13 = n;
    while ( *(v11 - 1) >= (int)v10 || *v11 < (int)v10 || --v13 )
    {
      ++v12;
      v11 += 6;
      if ( v12 >= v9 )
        goto LABEL_3;
    }
    return (const char *)(*(_QWORD *)(v11 - 3) + 40LL);
  }
  else
  {
LABEL_3:
    p_func = &ci[1].func;
    if ( L->ci == ci )
      p_func = &L->top;
    v6 = *p_func - ci->base < n;
    result = "(*temporary)";
    if ( v6 )
      result = 0;
    if ( n <= 0 )
      return 0;
  }
  return result;
}


// Address: 0x11436e0 | Name: _Z12lua_setlocalP9lua_StatePK9lua_Debugi
const char *__fastcall lua_setlocal(lua_State_0 *L, const lua_Debug *ar, int n)
{
  int v3; // ebp
  CallInfo *base_ci; // r14
  __int64 i_ci; // rax
  __int64 v7; // rax
  StkId func; // rcx
  Value v9; // rcx
  StkId top; // rdx
  StkId *p_top; // rbx
  const char *result; // rax
  __int64 v13; // r15
  lua_CFunction f; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rdi
  StkId base; // rax
  __int64 v20; // rsi

  v3 = n;
  base_ci = L->base_ci;
  i_ci = ar->i_ci;
  if ( L->global->luau )
  {
    v7 = i_ci;
    func = base_ci[v7].func;
    if ( func->tt == 8
      && (v9.gc = (GCObject *)func->value, !v9.gc->ts.tsv.reserved)
      && (f = v9.gc->cl.c.f) != 0
      && (v15 = *((int *)f + 25), v15 > 0) )
    {
      v16 = ((unsigned __int64)base_ci[v7].savedpc - *((_QWORD *)f + 9)) >> 2;
      v17 = *((_QWORD *)f + 4);
      v18 = 0;
      while ( *(_DWORD *)(v17 + 8) >= (int)v16 || *(_DWORD *)(v17 + 12) < (int)v16 || --v3 )
      {
        ++v18;
        v17 += 24;
        if ( v18 >= v15 )
          goto LABEL_4;
      }
      top = L->top;
      p_top = &L->top;
      if ( v17 )
      {
        base = base_ci[v7].base;
        v20 = *(unsigned __int8 *)(v17 + 16);
        base[v20].value.gc = top[-1].value.gc;
        base[v20].tt = top[-1].tt;
        --*p_top;
        return (const char *)(*(_QWORD *)v17 + 40LL);
      }
    }
    else
    {
LABEL_4:
      top = L->top;
      p_top = &L->top;
    }
    *p_top = top - 1;
    return 0;
  }
  v13 = i_ci;
  result = findlocal(L, &base_ci[i_ci], n);
  if ( result )
    base_ci[v13].base[v3 - 1] = L->top[-1];
  --L->top;
  return result;
}


// Address: 0x1143800 | Name: _Z11lua_getinfoP9lua_StatePKcP9lua_Debug
int __fastcall lua_getinfo(lua_State_0 *L, const char *what, lua_Debug *ar)
{
  const char *v4; // rbx
  lua_State_0 *v5; // r13
  StkId top; // rax
  Value v7; // r12
  CallInfo *v8; // r13
  char v9; // al
  char *v10; // r14
  int v11; // ebx
  int v12; // r14d
  char v13; // bp
  const InstructionV *savedpc; // rsi
  _QWORD *v15; // rdi
  bool v16; // bl
  unsigned int v17; // ecx
  unsigned __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rsi
  const char *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  const char *v24; // rax
  const char *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  const char *v29; // rsi
  const char *v30; // rcx
  int v31; // eax
  _DWORD *func; // rcx
  __int64 v33; // rdx
  _DWORD *v34; // rax
  int v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rax
  int v38; // ecx
  bool v39; // zf
  _DWORD *v40; // rax
  __int64 v41; // rdi
  __int64 v42; // rcx
  CallInfo *ci; // rdx
  int v44; // r8d
  __int64 v45; // rdx
  __int64 v46; // rax
  StkId v47; // rax
  int v48; // ecx
  int stacksize; // esi
  int v50; // esi
  StkId *p_top; // rbx
  StkId v52; // rax
  int v53; // esi
  int v54; // esi
  Table_1 *v55; // rbp
  lua_CFunction f; // rax
  __int64 v57; // rbx
  __int64 v58; // rcx
  int v59; // eax
  TValue *p_i_val; // rax
  Value v61; // xmm0_8
  StkId v62; // rax
  lua_State_0 *v64; // [rsp+8h] [rbp-80h]
  const char **name; // [rsp+10h] [rbp-78h]
  CallInfo_1 *v66; // [rsp+18h] [rbp-70h]
  const char *v67; // [rsp+20h] [rbp-68h]
  char *out; // [rsp+28h] [rbp-60h]
  TValue key; // [rsp+30h] [rbp-58h] BYREF
  __m128i v70[4]; // [rsp+40h] [rbp-48h] BYREF

  v4 = what;
  v5 = L;
  if ( *what != 62 )
  {
    if ( !ar->i_ci )
    {
LABEL_8:
      *(__m128i *)&ar->name = _mm_shuffle_epi32((__m128i)(unsigned __int64)&uri_string, 68);
      ar->currentline = -1;
      *(_QWORD *)&ar->linedefined = -1;
      *(__m128i *)&ar->what = _mm_unpacklo_epi64(
                                (__m128i)(unsigned __int64)"tail",
                                (__m128i)(unsigned __int64)"=(tail call)");
      luaO_chunkid(ar->short_src, "=(tail call)", 0x100u);
      ar->nups = 0;
      v12 = 1;
      v13 = 1;
      v7.gc = 0;
      goto LABEL_64;
    }
    v64 = L;
    v8 = &L->base_ci[ar->i_ci];
    v7.gc = v8->func->value.gc;
    if ( v7.gc )
      goto LABEL_3;
LABEL_7:
    v5 = v64;
    goto LABEL_8;
  }
  top = L->top;
  v4 = what + 1;
  v7.gc = (GCObject *)top[-1].value;
  v64 = L;
  L->top = top - 1;
  v8 = 0;
  if ( !v7.gc )
    goto LABEL_7;
LABEL_3:
  v9 = *v4;
  if ( !*v4 )
  {
    v12 = 1;
    v13 = 0;
    v5 = v64;
    goto LABEL_64;
  }
  out = ar->short_src;
  name = &ar->name;
  v66 = v8 - 1;
  v67 = v4;
  v10 = (char *)(v4 + 1);
  v11 = 1;
  v70[0] = _mm_slli_si128((__m128i)(unsigned __int64)&uri_string, 8);
  while ( 2 )
  {
    switch ( v9 )
    {
      case 'L':
      case 'f':
        goto LABEL_62;
      case 'S':
        if ( v7.gc->ts.tsv.reserved )
        {
          ar->source = "=[C]";
          ar->linedefined = -1;
          v28 = -1;
          v29 = "=[C]";
          v30 = "C";
        }
        else
        {
          v29 = (const char *)(*((_QWORD *)v7.gc->cl.c.f + 5) + 40LL);
          ar->source = v29;
          v38 = *((_DWORD *)v7.gc->cl.c.f + 32);
          ar->linedefined = v38;
          v28 = *((_DWORD *)v7.gc->cl.c.f + 24);
          v39 = v38 == 0;
          v30 = "Lua";
          if ( v39 )
            v30 = "main";
        }
        ar->lastlinedefined = v28;
        ar->what = v30;
        luaO_chunkid(out, v29, 0x100u);
        goto LABEL_62;
      case 'l':
        v31 = -1;
        if ( v8 )
        {
          func = v8->func;
          if ( func[2] == 8 )
          {
            v33 = *(_QWORD *)func;
            if ( !*(_BYTE *)(*(_QWORD *)func + 10LL) )
            {
              if ( !v64->global->luau && v64->ci == v8 )
              {
                v8->savedpc = v64->savedpc;
                v33 = *(_QWORD *)func;
              }
              v45 = *(_QWORD *)(v33 + 32);
              if ( (int)(((unsigned __int64)v8->savedpc - *(_QWORD *)(v45 + 72)) >> 2) > 0 )
              {
                v46 = *(_QWORD *)(v45 + 24);
                if ( !v46 )
                {
                  ar->currentline = 0;
                  goto LABEL_62;
                }
                v31 = *(_DWORD *)(v46 + (((((__int64)v8->savedpc - *(_QWORD *)(v45 + 72)) << 30) - 0x100000000LL) >> 30));
              }
            }
          }
        }
        ar->currentline = v31;
        goto LABEL_62;
      case 'n':
        if ( !v8 )
          goto LABEL_60;
        v34 = v8->func;
        v35 = v34[2];
        if ( v64->global->luau )
        {
          if ( v35 == 8 )
          {
            v36 = *(_QWORD *)v34;
            if ( !*(_BYTE *)(v36 + 10) )
            {
              v37 = *(_QWORD *)(*(_QWORD *)(v36 + 32) + 88LL);
              if ( v37 )
              {
                *name = (const char *)(v37 + 40);
                ar->namewhat = "function";
                goto LABEL_62;
              }
            }
          }
LABEL_60:
          ar->namewhat = 0;
LABEL_61:
          *(__m128i *)name = _mm_load_si128(v70);
          goto LABEL_62;
        }
        if ( v35 == 8 && !*(_BYTE *)(*(_QWORD *)v34 + 10LL) && v8->tailcalls > 0 )
          goto LABEL_60;
        v40 = v8[-1].func;
        if ( v40[2] != 8 || *(_BYTE *)(*(_QWORD *)v40 + 10LL) )
          goto LABEL_60;
        v41 = *(_QWORD *)(*(_QWORD *)v40 + 32LL);
        v42 = *(_QWORD *)(v41 + 72);
        ci = v64->ci;
        v44 = v11;
        if ( ci == v66 )
        {
          savedpc = v64->savedpc;
          v8[-1].savedpc = savedpc;
          v15 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)v40 + 32LL) + 72LL);
          v16 = *(_BYTE *)(*(_QWORD *)v40 + 10LL) == 0;
        }
        else
        {
          v15 = (_QWORD *)(v41 + 72);
          savedpc = v8[-1].savedpc;
          v16 = 1;
        }
        v17 = *(_DWORD *)(v42 + ((((_QWORD)((_QWORD)savedpc - *v15) << 30) - 0x100000000LL) >> 30));
        if ( ci == v66 && v16 )
          v8[-1].savedpc = v64->savedpc;
        v18 = v17 >> 26;
        v11 = v44;
        if ( (char)(4 * (v17 >> 26)) >> 2 < 0 )
          goto LABEL_60;
        v19 = 2550136832LL;
        if ( _bittest64(&v19, v18) )
        {
          v24 = getobjname(v64, v66, (int)v40, name);
          ar->namewhat = v24;
          if ( v24 )
            goto LABEL_62;
          goto LABEL_61;
        }
        v20 = 514;
        if ( _bittest64(&v20, v18) )
        {
          v21 = "?";
          if ( (v17 & 0x20000) != 0 )
          {
            v22 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40 + 32LL) + 16LL);
            v23 = 16LL * (unsigned __int8)(v17 >> 9);
            v21 = "?";
            if ( *(_DWORD *)(v22 + v23 + 8) == 4 )
              v21 = (const char *)(*(_QWORD *)(v22 + v23) + 40LL);
          }
          *name = v21;
          ar->namewhat = "index";
        }
        else
        {
          if ( v18 != 15 )
            goto LABEL_60;
          v25 = "?";
          if ( (v17 & 0x100) != 0 )
          {
            v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40 + 32LL) + 16LL);
            v27 = 16LL * (unsigned __int8)v17;
            v25 = "?";
            if ( *(_DWORD *)(v26 + v27 + 8) == 4 )
              v25 = (const char *)(*(_QWORD *)(v26 + v27) + 40LL);
          }
          *name = v25;
          ar->namewhat = "newindex";
        }
LABEL_62:
        v9 = *v10++;
        if ( v9 )
          continue;
        v12 = v11;
        v13 = 0;
        v5 = v64;
        v4 = v67;
LABEL_64:
        if ( strchr(v4, 102) )
        {
          v47 = v5->top;
          v48 = 0;
          if ( !v13 )
          {
            v47->value = v7;
            v48 = 8;
          }
          v47->tt = v48;
          if ( (char *)v5->stack_last - (char *)v5->top <= 16 )
          {
            stacksize = v5->stacksize;
            if ( stacksize <= 0 )
              v50 = stacksize + 1;
            else
              v50 = 2 * stacksize;
            luaD_reallocstack(v5, v50);
          }
          ++v5->top;
        }
        if ( strchr(v4, 76) )
        {
          if ( v13 || v7.gc->ts.tsv.reserved )
          {
            p_top = &v5->top;
            v52 = v5->top;
            v52->tt = 0;
            goto LABEL_77;
          }
          v55 = luaH_new(v5, 0, 0);
          f = v7.gc->cl.c.f;
          if ( *((int *)f + 26) > 0 )
          {
            v57 = 0;
            while ( 1 )
            {
              v58 = *((_QWORD *)f + 3);
              v59 = 0;
              if ( v58 )
                v59 = *(_DWORD *)(v58 + 4 * v57);
              if ( (unsigned int)(v59 - 1) >= v55->sizearray )
                break;
              p_i_val = &v55->array[v59 - 1];
LABEL_95:
              p_i_val->value.b = 1;
              p_i_val->tt = 1;
              ++v57;
              f = v7.gc->cl.c.f;
              if ( v57 >= *((int *)f + 26) )
                goto LABEL_96;
            }
            v61.n = (double)v59;
            if ( !v59 )
            {
              p_i_val = &v55->node->i_val;
              goto LABEL_90;
            }
            p_i_val = &v55->node[(*(&v61.b + 1) + v61.b) % (((-1 << v55->lsizenode) | 1) ^ 0xFFFFFFFE)].i_val;
            if ( p_i_val[1].tt == 3 )
            {
LABEL_91:
              if ( p_i_val[1].value.n != v61.n )
                goto LABEL_92;
              if ( p_i_val != &luaO_nilobject_ )
                goto LABEL_95;
            }
            else
            {
LABEL_92:
              while ( 1 )
              {
                p_i_val = (TValue *)p_i_val[2].value.gc;
                if ( !p_i_val )
                  break;
LABEL_90:
                if ( p_i_val[1].tt == 3 )
                  goto LABEL_91;
              }
            }
            key.value = v61;
            key.tt = 3;
            p_i_val = newkey(v5, v55, &key);
            goto LABEL_95;
          }
LABEL_96:
          p_top = &v5->top;
          v62 = v5->top;
          v62->value.gc = (GCObject *)v55;
          v62->tt = 6;
          v52 = v5->top;
LABEL_77:
          if ( (char *)v5->stack_last - (char *)v52 <= 16 )
          {
            v53 = v5->stacksize;
            if ( v53 <= 0 )
              v54 = v53 + 1;
            else
              v54 = 2 * v53;
            luaD_reallocstack(v5, v54);
          }
          ++*p_top;
        }
        return v12;
      case 'u':
        ar->nups = v7.gc->cl.c.nupvalues;
        goto LABEL_62;
      default:
        v11 = 0;
        goto LABEL_62;
    }
  }
}


// Address: 0x1143f00 | Name: _Z16luaG_checkopenopj
int __fastcall luaG_checkopenop(Instruction i)
{
  unsigned __int64 v1; // rcx
  int result; // eax
  __int64 v3; // rdx

  v1 = i >> 26;
  result = 0;
  if ( (unsigned __int8)v1 <= 0x22u )
  {
    v3 = 0x4C8000000LL;
    if ( _bittest64(&v3, v1) )
      return (i & 0x1FF) == 0;
  }
  return result;
}


// Address: 0x1143f30 | Name: _Z14luaG_checkcodePK5Protoj
int __fastcall luaG_checkcode(const Proto_4 *pt, unsigned int ckey)
{
  size_t v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = 0;
  return symbexec(pt, pt->sizecode, 255, ckey, &v3) != 0;
}


// Address: 0x1143f60 | Name: _ZL8symbexecPK5ProtoiijPm
Instruction __fastcall symbexec(const Proto_4 *pt, int lastpc, int reg, unsigned int ckey, size_t *dbgLastInstruction)
{
  __int64 sizecode; // r9
  unsigned int maxstacksize; // r14d
  Instruction result; // eax
  lu_byte is_vararg; // r10
  int sizelineinfo; // ecx
  bool v10; // bl
  bool v11; // cl
  int v12; // r13d
  char v13; // r10
  int v14; // ecx
  unsigned __int64 v; // r15
  unsigned __int64 v16; // r11
  lu_byte v17; // al
  char v18; // bl
  unsigned int v19; // ebp
  int v20; // r12d
  char v21; // bl
  int v22; // ebp
  int v23; // ebx
  __int64 i; // r13
  bool v25; // zf
  int v26; // r15d
  char v27; // al
  __int64 v28; // rax
  unsigned __int8 v29; // cf
  int v30; // eax
  __int64 v31; // rax
  unsigned int v32; // ebp
  int v33; // eax
  int v34; // eax
  bool v35; // cc
  Instruction v36; // ebp
  unsigned __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rbx
  unsigned int v40; // r12d
  unsigned int v41; // r15d
  unsigned int v42; // ebp
  unsigned int v43; // r12d
  Instruction v44; // ebp
  unsigned __int64 v45; // rbx
  __int64 v46; // rcx
  int v47; // [rsp+0h] [rbp-68h]
  unsigned int v48; // [rsp+0h] [rbp-68h]
  int v49; // [rsp+8h] [rbp-60h]
  __int64 v50; // [rsp+8h] [rbp-60h]
  InstructionV *code; // [rsp+10h] [rbp-58h]
  int v52; // [rsp+18h] [rbp-50h]
  unsigned int nups; // [rsp+28h] [rbp-40h]

  sizecode = pt->sizecode;
  if ( dbgLastInstruction )
    *dbgLastInstruction = 0;
  maxstacksize = pt->maxstacksize;
  result = 0;
  if ( maxstacksize <= 0xFA )
  {
    is_vararg = pt->is_vararg;
    if ( (is_vararg & 5) != 4 && pt->numparams + (is_vararg & 1u) <= maxstacksize && pt->sizeupvalues <= pt->nups )
    {
      sizelineinfo = pt->sizelineinfo;
      v10 = sizelineinfo == (_DWORD)sizecode;
      v11 = sizelineinfo == 0;
      if ( (int)sizecode > 0 && (v10 || v11) )
      {
        nups = pt->nups;
        code = pt->code;
        if ( (code[sizecode - 1].v & 0xFC000000) == 0x88000000 )
        {
          result = code[sizecode - 1].v;
          if ( lastpc > 0 )
          {
            v12 = sizecode - 1;
            v13 = is_vararg & 6;
            v14 = 0;
            while ( 1 )
            {
              if ( dbgLastInstruction )
                *dbgLastInstruction = v14;
              v = code[v14].v;
              result = 0;
              if ( v >> 27 > 0x12 )
                return result;
              v16 = v >> 26;
              v47 = (unsigned __int8)((unsigned int)v >> 18);
              if ( code[v14].v >> 26 != 20 && v47 >= maxstacksize )
                return result;
              v17 = luaP_opmodes[v16];
              v18 = v17 & 3;
              v19 = 0;
              v52 = v14;
              if ( (v17 & 3) == 2 )
              {
                v20 = (v & 0x3FFFF) - 0x1FFFF;
                if ( (v17 & 0x30) == 0x20 )
                {
                  v22 = v14 + v20;
                  result = 0;
                  v23 = v14 + v20 + 1;
                  if ( v23 < 0 || v23 >= (int)sizecode )
                    return result;
                  if ( v23 <= 0 )
                  {
                    v19 = 0;
                  }
                  else
                  {
                    v49 = v12;
                    for ( i = 0; i < v23; ++i )
                    {
                      if ( (code[v22].v & 0xFC03FE00) != 0x78000000 )
                        break;
                      --v22;
                    }
                    v19 = 0;
                    result = 0;
                    v25 = (i & 1) == 0;
                    v12 = v49;
                    if ( !v25 )
                      return result;
                  }
                }
                goto LABEL_55;
              }
              if ( v18 == 1 )
              {
                v26 = v & 0x3FFFF;
                if ( (v17 & 0x30) == 0x30 )
                {
                  v19 = 0;
                  v20 = v26;
                  result = 0;
                  if ( v26 >= pt->sizek )
                    return result;
                }
                else
                {
                  v20 = v26;
                }
              }
              else
              {
                v20 = 0;
                if ( !v18 )
                {
                  v20 = code[v14].v & 0x1FF;
                  v21 = (v17 >> 4) & 3;
                  if ( v21 == 3 )
                  {
                    if ( (v & 0x100) == 0 )
                      goto LABEL_39;
                    if ( (unsigned __int8)v >= pt->sizek )
                      return 0;
                  }
                  else
                  {
                    if ( v21 != 2 )
                    {
                      if ( !v21 && (v & 0x1FF) != 0 )
                        return 0;
                      goto LABEL_43;
                    }
LABEL_39:
                    if ( v20 >= maxstacksize )
                      return 0;
                  }
LABEL_43:
                  v19 = ((unsigned int)v >> 9) & 0x1FF;
                  if ( (_DWORD)v16 != 5 )
                  {
                    v27 = (v17 >> 2) & 3;
                    switch ( v27 )
                    {
                      case 3:
                        if ( (v & 0x20000) != 0 )
                        {
                          if ( (unsigned __int8)((unsigned int)v >> 9) >= pt->sizek )
                            return 0;
                        }
                        else if ( v19 >= maxstacksize )
                        {
                          return 0;
                        }
                        break;
                      case 2:
                        if ( v19 >= maxstacksize )
                          return 0;
                        break;
                      case 0:
                        result = 0;
                        v25 = v19 == 0;
                        v19 = 0;
                        if ( !v25 )
                          return result;
                        break;
                    }
                  }
                }
              }
LABEL_55:
              v28 = 0x3AABC77FD7LL;
              v29 = _bittest64(&v28, v16);
              v30 = v12;
              if ( v29 )
                v12 = v14;
              if ( v47 != reg )
                v12 = v30;
              v31 = 0x214A80000LL;
              if ( _bittest64(&v31, v16) )
              {
                result = 0;
                if ( v14 + 2 >= (int)sizecode || (code[v14 + 1].v & 0xFC000000) != 0x50000000 )
                  return result;
              }
              if ( (unsigned __int8)v16 <= 0x25u )
              {
                switch ( (int)v16 )
                {
                  case 0:
                    if ( v19 != 1 )
                      break;
                    result = 0;
                    if ( v14 + 2 < (int)sizecode && (code[v14 + 1].v & 0xFC03FE00) != 0x78000000 )
                      break;
                    return result;
                  case 1:
                  case 4:
                  case 6:
                  case 10:
                  case 11:
                  case 12:
                  case 13:
                  case 14:
                  case 15:
                  case 16:
                  case 17:
                  case 18:
                  case 19:
                  case 21:
                  case 22:
                  case 23:
                  case 24:
                  case 26:
                  case 32:
                  case 33:
                    break;
                  case 2:
                  case 5:
                    if ( v20 >= (int)nups )
                      return 0;
                    break;
                  case 3:
                  case 8:
                    if ( pt->k[v20].tt != 4 )
                      return 0;
                    break;
                  case 7:
                    v34 = v14;
                    if ( v20 < reg )
                      v34 = v12;
                    if ( v47 <= reg )
                      v12 = v34;
                    break;
                  case 9:
                    if ( v47 + 1 >= maxstacksize )
                      return 0;
                    if ( v47 + 1 == reg )
                      v12 = v14;
                    break;
                  case 20:
                    goto LABEL_75;
                  case 25:
                    if ( v20 >= (int)v19 )
                      return 0;
                    break;
                  case 27:
                  case 31:
                    result = 0;
                    if ( v20 && v47 + v20 > (int)maxstacksize )
                      return result;
                    if ( v19 )
                    {
                      v32 = v19 - 1;
                      if ( v32 && (int)(v47 + v32) > (int)maxstacksize )
                        return result;
                    }
                    else
                    {
                      v44 = code[v14 + 1].v;
                      v45 = v44 >> 26;
                      if ( (unsigned __int8)v45 > 0x22u )
                        return result;
                      v46 = 0x4C8000000LL;
                      if ( !_bittest64(&v46, v45) )
                        return result;
                      v14 = v52;
                      if ( (v44 & 0x1FF) != 0 )
                        return result;
                    }
                    v35 = v47 <= reg;
LABEL_133:
                    if ( v35 )
                      v12 = v14;
                    break;
                  case 28:
                    result = 0;
                    if ( !v19 || v47 + v19 + 2 >= maxstacksize )
                      return result;
                    v35 = v47 + 2 <= reg;
                    goto LABEL_133;
                  case 29:
                  case 35:
                    if ( v47 + 3 >= maxstacksize )
                      return 0;
LABEL_75:
                    v33 = v14 + v20 + 1;
                    if ( v14 >= v33 )
                      v20 = 0;
                    if ( reg == 255 )
                      v20 = 0;
                    if ( v33 > lastpc )
                      v20 = 0;
                    v14 += v20;
                    break;
                  case 30:
                    result = 0;
                    if ( v20 <= 0 || v47 + v20 < (int)maxstacksize )
                    {
                      if ( v19 )
                        break;
                      ++v14;
                      if ( v52 + 1 < (int)sizecode - 1 )
                        break;
                    }
                    return result;
                  case 34:
                    if ( v20 >= 2 && v20 + v47 - 1 > (int)maxstacksize )
                      return 0;
                    break;
                  case 36:
                    result = 0;
                    if ( v13 == 2 )
                    {
                      if ( v20
                        || (v36 = code[v14 + 1].v, v37 = v36 >> 26, (unsigned __int8)v37 <= 0x22u)
                        && (v38 = 0x4C8000000LL, _bittest64(&v38, v37))
                        && (v14 = v52, (v36 & 0x1FF) == 0) )
                      {
                        if ( v20 + v47 - 1 <= (int)maxstacksize )
                          break;
                      }
                    }
                    return result;
                  case 37:
                    result = 0;
                    if ( v20 >= pt->sizep )
                      return result;
                    v48 = pt->p[v20]->nups;
                    if ( !pt->p[v20]->nups )
                      break;
                    v39 = 0;
                    do
                    {
                      if ( v14 + 1LL + v39 >= sizecode )
                        return result;
                      v50 = (__int64)&code[v14 + 1];
                      v40 = *(_DWORD *)(v50 + 4 * v39);
                      if ( (v40 & 0x3FC0000) != 0 )
                        return result;
                      v41 = *(_DWORD *)(v50 + 4 * v39) & 0x1FF;
                      v42 = v40 >> 9;
                      v43 = v40 >> 26;
                      if ( (_BYTE)v43 == 2 )
                      {
                        if ( (v42 & 0x1FF) != 0 || v41 >= nups )
                          return result;
                      }
                      else if ( (_BYTE)v43 != 6 || v41 >= maxstacksize || (v42 & 0x1FF) != 0 )
                      {
                        return result;
                      }
                      ++v39;
                    }
                    while ( (unsigned int)v39 < v48 );
                    v14 += v39;
                    break;
                }
              }
              if ( ++v14 >= lastpc )
                return code[v12].v;
            }
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x1144640 | Name: _Z15luaG_typeerrorLP9lua_StatePK10lua_TValuePKc
void __fastcall __noreturn luaG_typeerrorL(lua_State_0 *L, const TValue *o, const char *op)
{
  const char *v5; // r15
  CallInfo *ci; // rsi
  const TValue *base; // rdx
  const char *v8; // rax
  const char *v9; // [rsp+0h] [rbp-28h] BYREF
  char *v10; // [rsp+8h] [rbp-20h]

  if ( L->global->luau )
  {
    v9 = (char *)&loc_170B2BE + 9;
    luaG_runerrorL(L, (const char *)&loc_170B2BE - 19917679, op, luaT_typenames[o->tt]);
  }
  v9 = 0;
  v5 = luaT_typenames[o->tt];
  ci = L->ci;
  base = ci->base;
  if ( base < ci->top )
  {
    while ( o != base )
    {
      if ( ++base >= ci->top )
        goto LABEL_7;
    }
    v8 = getobjname(L, ci, (unsigned __int64)((char *)o - (char *)L->base) >> 4, &v9);
    if ( v8 )
    {
      v10 = &byte_178876F;
      luaG_runerrorL(L, &byte_178876F - 20195868, op, v8, v9, v5);
    }
  }
LABEL_7:
  v10 = (char *)&loc_175CAB9 + 6;
  luaG_runerrorL(L, (const char *)&loc_175CAB9 - 20251498, op, v5);
}


// Address: 0x1144750 | Name: _ZL10getobjnameP9lua_StateP8CallInfoiPPKc
const char *__fastcall getobjname(lua_State_0 *L, CallInfo_1 *ci, unsigned int a3, const char **name)
{
  const char *v8; // r14
  StkId func; // rcx
  Value v10; // rdx
  const Proto_4 *p; // rbp
  unsigned __int64 v12; // rsi
  __int64 sizelocvars; // rcx
  unsigned int v14; // edi
  int *p_endpc; // rdx
  __int64 v16; // rbx
  Instruction v17; // eax
  unsigned int v18; // ecx
  const char *p_global; // rcx
  TValue *k; // rdx
  __int64 v22; // rax
  TString **upvalues; // rcx
  const char *v24; // rax
  const char *v25; // rcx
  TValue *v26; // rdx
  __int64 v27; // rax

  v8 = 0;
  do
  {
    func = ci->func;
    if ( func->tt != 8 )
      break;
    v10.gc = (GCObject *)func->value;
    if ( func->value.gc->ts.tsv.reserved )
      break;
    p = v10.gc->cl.l.p;
    if ( !L->global->luau && L->ci == ci )
    {
      ci->savedpc = L->savedpc;
      v10.gc = (GCObject *)func->value;
    }
    v12 = ((unsigned __int64)ci->savedpc - *((_QWORD *)v10.gc->cl.c.f + 9)) >> 2;
    sizelocvars = p->sizelocvars;
    if ( sizelocvars > 0 )
    {
      v14 = a3 + 1;
      p_endpc = &p->locvars->endpc;
      v16 = 0;
      while ( *(p_endpc - 1) >= (int)v12 || *p_endpc < (int)v12 || --v14 )
      {
        ++v16;
        p_endpc += 6;
        if ( v16 >= sizelocvars )
          goto LABEL_13;
      }
      *name = (const char *)(*(_QWORD *)(p_endpc - 3) + 40LL);
      return "local";
    }
LABEL_13:
    *name = 0;
    v17 = symbexec(p, v12 - 1, a3, L->global->ckey, 0);
    if ( v17 >> 26 != 6 )
    {
      switch ( v17 >> 26 )
      {
        case 1u:
          p_global = "?";
          if ( (v17 & 0x20000) != 0 )
          {
            k = p->k;
            v22 = (unsigned __int8)(v17 >> 9);
            if ( k[v22].tt == 4 )
              p_global = (const char *)&k[v22].value.gc->th.global;
          }
          *name = p_global;
          v8 = "field";
          break;
        case 2u:
          upvalues = p->upvalues;
          if ( upvalues )
            v24 = (const char *)&upvalues[v17 & 0x1FF][1];
          else
            v24 = "?";
          *name = v24;
          v8 = "upvalue";
          break;
        case 8u:
          *name = (const char *)&p->k[v17 & 0x3FFFF].value.gc->th.global;
          v8 = "global";
          break;
        case 9u:
          v25 = "?";
          if ( (v17 & 0x20000) != 0 )
          {
            v26 = p->k;
            v27 = (unsigned __int8)(v17 >> 9);
            if ( v26[v27].tt == 4 )
              v25 = (const char *)&v26[v27].value.gc->th.global;
          }
          *name = v25;
          v8 = "method";
          break;
        default:
          return v8;
      }
      return v8;
    }
    v18 = (unsigned __int8)(v17 >> 18);
    a3 = v17 & 0x1FF;
  }
  while ( a3 < v18 );
  return v8;
}


// Address: 0x1144940 | Name: _Z16luaG_concaterrorP9lua_StateP10lua_TValueS2_
void __fastcall __noreturn luaG_concaterror(lua_State_0 *L, StkId_0 p1, StkId_0 p2)
{
  __int64 tt; // rax

  tt = p1->tt;
  if ( !L->global->luau )
  {
    if ( (unsigned int)(tt - 3) < 2 )
      p1 = p2;
    luaG_typeerrorL(L, p1, (const char *)&loc_18378C5 - 20668774);
  }
  luaG_runerrorL(L, (const char *)&loc_17A0977 - 20529679, luaT_typenames[tt], luaT_typenames[p2->tt]);
}


// Address: 0x11449b0 | Name: _Z15luaG_aritherrorP9lua_StatePK10lua_TValueS3_3TMS
void __fastcall __noreturn luaG_aritherror(lua_State_0 *L, const TValue *p1, const TValue *p2, TMS op)
{
  const TValue *v4; // r15
  const char *v5; // r8
  const char *v6; // rdx
  TValue n; // [rsp+8h] [rbp-30h] BYREF
  char *v8; // [rsp+18h] [rbp-20h]

  v4 = p2;
  if ( !L->global->luau )
  {
    if ( !luaV_tonumber(p1, &n) )
      v4 = p1;
    v8 = (char *)&loc_184A635 + 3;
    luaG_typeerrorL(L, v4, (const char *)&loc_184A635 - 21225131);
  }
  v5 = luaT_typenames[p2->tt];
  v6 = luaT_eventname[op] + 2;
  if ( luaT_typenames[p1->tt] == v5 )
  {
    n.value.gc = (GCObject *)((char *)&loc_185C29D + 3);
    luaG_runerrorL(L, (const char *)&loc_185C29D - 21002587, v6);
  }
  n.value.gc = (GCObject *)&loc_18738A5;
  luaG_runerrorL(L, (const char *)&loc_18738A5 - 21058226, v6);
}


// Address: 0x1144a80 | Name: _Z15luaG_ordererrorP9lua_StatePK10lua_TValueS3_
void __fastcall __noreturn luaG_ordererror(lua_State_0 *L, const TValue *p1, const TValue *p2)
{
  const char *v4; // rdx
  const char *v5; // rcx

  v4 = luaT_typenames[p1->tt];
  v5 = luaT_typenames[p2->tt];
  if ( !L->global->luau )
  {
    if ( v4[2] == v5[2] )
      luaG_runerrorL(L, (const char *)&loc_18B7146 - 21753674);
    luaG_runerrorL(L, (const char *)&loc_194E009 - 21809310);
  }
  if ( v4 == v5 )
    luaG_runerrorL(L, (const char *)&loc_18F0F84 - 21531127);
  luaG_runerrorL(L, (const char *)&loc_1908940 - 21586764);
}


// Address: 0x1144b20 | Name: _Z15luaG_indexerrorP9lua_StatePK10lua_TValueS3_
void __fastcall __noreturn luaG_indexerror(lua_State_0 *L, const TValue *p1, const TValue *p2)
{
  const char *v4; // rdx
  __int64 tt; // rsi
  Value v6; // rcx

  if ( !L->global->luau )
    luaG_typeerrorL(L, p1, &byte_1964B5E[-22254400]);
  v4 = luaT_typenames[p1->tt];
  tt = p2->tt;
  if ( tt == 4 )
  {
    v6.gc = (GCObject *)p2->value;
    if ( p2->value.gc )
    {
      if ( v6.gc->ts.tsv.len <= 0x40 )
        luaG_runerrorL(L, (const char *)&loc_195D163 - 22115309, v4, &v6.gc->th.global);
    }
  }
  luaG_runerrorL(L, (const char *)&loc_19A166F - 22170946, v4, luaT_typenames[tt]);
}


// Address: 0x1144cc0 | Name: _Z14luaG_pusherrorP9lua_StatePKc
void __fastcall luaG_pusherror(lua_State_0 *L, const char *error)
{
  size_t v2; // r14
  StkId top; // rbx
  StkId v4; // rcx
  CallInfo *ci; // rdx
  _DWORD *func; // rsi
  __int64 v7; // rax
  Value v8; // r14
  const InstructionV *savedpc; // rcx
  const char *p_global; // r14
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // r15d
  char v15[264]; // [rsp+0h] [rbp-138h] BYREF
  unsigned __int64 v16; // [rsp+108h] [rbp-30h]

  v16 = __readfsqword(0x28u);
  if ( error )
  {
    v2 = strlen(error);
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(L);
    top = L->top;
    top->value.gc = (GCObject *)luaS_newlstr(L, error, v2);
    top->tt = 4;
    v4 = L->top;
  }
  else
  {
    v4 = L->top;
    v4->tt = 0;
  }
  L->top = v4 + 1;
  ci = L->ci;
  func = ci->func;
  if ( func[2] == 8 )
  {
    v7 = *(_QWORD *)func;
    if ( !*(_BYTE *)(*(_QWORD *)func + 10LL) )
    {
      v8.gc = (GCObject *)v4->value;
      if ( L->global->luau )
      {
        savedpc = ci->savedpc;
      }
      else
      {
        savedpc = L->savedpc;
        ci->savedpc = savedpc;
        v7 = *(_QWORD *)func;
      }
      p_global = (const char *)&v8.gc->th.global;
      v11 = *(_QWORD *)(v7 + 32);
      v12 = (unsigned __int64)savedpc - *(_QWORD *)(v11 + 72);
      if ( (int)(v12 >> 2) <= 0 )
      {
        v14 = -1;
      }
      else
      {
        v13 = *(_QWORD *)(v11 + 24);
        if ( v13 )
          v14 = *(_DWORD *)(v13 + ((__int64)((v12 << 30) - 0x100000000LL) >> 30));
        else
          v14 = 0;
      }
      luaO_chunkid(v15, (const char *)(*(_QWORD *)(*(_QWORD *)(v7 + 32) + 40LL) + 40LL), 0x100u);
      luaO_pushfstring(L, "%s:%d: %s", v15, v14, p_global);
    }
  }
}


