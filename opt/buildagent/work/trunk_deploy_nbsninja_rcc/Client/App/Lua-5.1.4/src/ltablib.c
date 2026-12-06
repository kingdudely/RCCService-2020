// Address: 0x1152950 | Name: _Z13luaopen_tableP9lua_State
int __fastcall luaopen_table(lua_State_0 *L)
{
  luaI_openlib(L, "table", tab_funcs, 0);
  return 1;
}


// Address: 0x1162700 | Name: _ZL7tconcatP9lua_State
int __fastcall tconcat(lua_State_0 *L)
{
  lua_State_0 *v1; // r14
  StkId base; // rcx
  StkId top; // rdx
  const char *v4; // rax
  const boost::function0<void>_0 *v5; // rbx
  const TValue *v6; // rax
  int v7; // r12d
  int tt; // esi
  const TValue *v9; // rax
  int v10; // ecx
  size_t v11; // rdx
  size_t v12; // r14
  __int64 v13; // r15
  char *p; // rax
  char v15; // cl
  int v17; // esi
  size_t v18; // [rsp+0h] [rbp-2068h] BYREF
  size_t v19; // [rsp+8h] [rbp-2060h]
  lua_State_0 *v20; // [rsp+10h] [rbp-2058h]
  luaL_Buffer n; // [rsp+18h] [rbp-2050h] BYREF
  unsigned __int64 v22; // [rsp+2030h] [rbp-38h] BYREF

  v1 = L;
  v22 = __readfsqword(0x28u);
  base = L->base;
  top = L->top;
  if ( &base[1] >= top || &base[1] == &luaO_nilobject_ || base[1].tt <= 0 )
  {
    v18 = 0;
    v5 = &uri_string;
  }
  else
  {
    v4 = lua_tolstring(L, 2, &v18);
    if ( !v4 )
      tag_error(L, 2, 4);
    v5 = (const boost::function0<void>_0 *)v4;
    base = L->base;
    top = L->top;
  }
  if ( base == &luaO_nilobject_ || base >= top || base->tt != 6 )
    tag_error(L, 1, 6);
  v6 = base + 2;
  v7 = 1;
  if ( &base[2] < top && v6 != &luaO_nilobject_ )
  {
    tt = base[2].tt;
    if ( tt > 0 )
    {
      if ( tt != 3 )
      {
        v6 = luaV_tonumber(base + 2, (TValue *)&n);
        if ( !v6 )
        {
          v17 = 3;
          goto LABEL_40;
        }
        base = L->base;
        top = L->top;
      }
      v7 = (int)v6->value.n;
    }
  }
  v9 = base + 3;
  if ( &base[3] < top && v9 != &luaO_nilobject_ )
  {
    v10 = base[3].tt;
    if ( v10 > 0 )
    {
      if ( v10 == 3 || (v9 = luaV_tonumber(v9, (TValue *)&n)) != 0 )
      {
        v11 = (int)v9->value.n;
        goto LABEL_24;
      }
      v17 = 4;
LABEL_40:
      tag_error(L, v17, 3);
    }
  }
  v11 = lua_objlen(L, 1);
LABEL_24:
  n.L = L;
  n.p = n.buffer;
  n.lvl = 0;
  if ( v7 < (int)v11 )
  {
    v20 = L;
    v19 = v11;
    do
    {
      addfield(v1, &n, v7);
      v12 = v18;
      if ( v18 )
      {
        v13 = 0;
        do
        {
          p = n.p;
          if ( n.p >= (char *)&v22 )
          {
            luaL_prepbuffer(&n);
            p = n.p;
          }
          v15 = *((_BYTE *)&v5->vtable + v13);
          n.p = p + 1;
          *p = v15;
          ++v13;
        }
        while ( v12 != v13 );
      }
      ++v7;
      LODWORD(v11) = v19;
      v1 = v20;
    }
    while ( v7 != (_DWORD)v19 );
    goto LABEL_34;
  }
  if ( v7 == (_DWORD)v11 )
LABEL_34:
    addfield(v1, &n, v11);
  luaL_pushresult(&n);
  return 1;
}


// Address: 0x1162960 | Name: _ZL7foreachP9lua_State
int __fastcall foreach(lua_State_0 *L)
{
  StkId base; // rax
  StkId top; // rdx
  int v3; // eax
  StkId v4; // rcx
  TValue *v5; // rdx
  StkId v6; // rax
  StkId v7; // rax
  StkId v8; // rax
  StkId v9; // rsi
  int v10; // ebp
  StkId v11; // rdx
  StkId v12; // rax
  int v13; // eax

  base = L->base;
  if ( base == &luaO_nilobject_ || (top = L->top, base >= top) || base->tt != 6 )
    tag_error(L, 1, 6);
  if ( &base[1] >= top || &base[1] == &luaO_nilobject_ || base[1].tt != 8 )
    tag_error(L, 2, 8);
  top->tt = 0;
  L->top = top + 1;
  if ( base >= &top[1] )
    base = (StkId)&luaO_nilobject_;
  v3 = luaH_next(L, (Table_1 *)base->value.gc, top);
  v4 = L->top;
  v5 = &v4[2 * (v3 != 0) - 1];
  L->top = v5;
  if ( !v3 )
    return 0;
  while ( 1 )
  {
    v6 = L->base + 1;
    if ( v6 >= v5 )
      v6 = (StkId)&luaO_nilobject_;
    v5->value.gc = v6->value.gc;
    v4[1].tt = v6->tt;
    v7 = L->top;
    L->top = v7 + 1;
    v7[1] = v7[-2];
    v8 = L->top;
    L->top = v8 + 1;
    v8[1] = v8[-2];
    v9 = L->top;
    L->top = v9 + 1;
    v10 = 1;
    luaD_call(L, v9 - 2, 1);
    v11 = L->top;
    if ( &v11[-1] == &luaO_nilobject_ || v11[-1].tt )
      break;
    L->top = v11 - 2;
    v12 = L->base;
    if ( v12 >= &v11[-2] )
      v12 = (StkId)&luaO_nilobject_;
    v13 = luaH_next(L, (Table_1 *)v12->value.gc, v11 - 3);
    v4 = L->top;
    v5 = &v4[2 * (v13 != 0) - 1];
    L->top = v5;
    if ( !v13 )
      return 0;
  }
  return v10;
}


// Address: 0x1162b00 | Name: _ZL8foreachiP9lua_State
int __fastcall foreachi(lua_State_0 *L)
{
  StkId base; // rax
  StkId top; // rcx
  int v4; // eax
  __int64 v5; // r15
  StkId v6; // rax
  __int64 i; // rbx
  StkId v8; // rcx
  StkId v9; // rax
  double v10; // xmm0_8
  StkId v11; // rax
  StkId v12; // rsi
  Value v13; // rdi
  const TValue *p_i_val; // rax
  StkId v15; // rsi
  int v16; // ebp
  StkId v17; // rcx
  bool v18; // sf
  bool v19; // of

  base = L->base;
  if ( base == &luaO_nilobject_ || (top = L->top, base >= top) || base->tt != 6 )
    tag_error(L, 1, 6);
  if ( &base[1] >= top || &base[1] == &luaO_nilobject_ || base[1].tt != 8 )
    tag_error(L, 2, 8);
  v4 = lua_objlen(L, 1);
  if ( v4 <= 0 )
    return 0;
  v5 = v4;
  v6 = L->top;
  for ( i = 1; ; ++i )
  {
    v8 = L->base + 1;
    if ( v8 >= v6 )
      v8 = (StkId)&luaO_nilobject_;
    v6->value.gc = v8->value.gc;
    v6->tt = v8->tt;
    v9 = L->top;
    L->top = v9 + 1;
    v10 = (double)(int)i;
    v9[1].value.n = (double)(int)i;
    v9[1].tt = 3;
    v11 = L->base;
    v12 = L->top;
    L->top = v12 + 1;
    if ( v11 >= &v12[1] )
      v11 = (StkId)&luaO_nilobject_;
    v13.gc = (GCObject *)v11->value;
    if ( i - 1 >= (unsigned __int64)(unsigned int)v11->value.gc->h.sizearray )
    {
      p_i_val = &v13.gc->h.node[(HIDWORD(v10) + LODWORD(v10)) % (((-1 << v13.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
      while ( p_i_val[1].tt != 3 || p_i_val[1].value.n != v10 )
      {
        p_i_val = (const TValue *)p_i_val[2].value.gc;
        if ( !p_i_val )
        {
          p_i_val = &luaO_nilobject_;
          break;
        }
      }
    }
    else
    {
      p_i_val = (const TValue *)((char *)v13.gc->ts.tsv.atom + 16 * i - 16);
    }
    v12[1].value.gc = p_i_val->value.gc;
    v12[1].tt = p_i_val->tt;
    v15 = L->top;
    L->top = v15 + 1;
    v16 = 1;
    luaD_call(L, v15 - 2, 1);
    v17 = L->top;
    v6 = v17 - 1;
    if ( &v17[-1] == &luaO_nilobject_ || v17[-1].tt )
      break;
    L->top = v6;
    v19 = __OFSUB__(i, v5);
    v18 = i - v5 < 0;
    if ( v18 == v19 )
      return 0;
  }
  return v16;
}


// Address: 0x1162cd0 | Name: _ZL4getnP9lua_State
int __fastcall getn(lua_State_0 *L)
{
  StkId base; // rax
  int v2; // eax
  StkId top; // rcx

  base = L->base;
  if ( base == &luaO_nilobject_ || base >= L->top || base->tt != 6 )
    tag_error(L, 1, 6);
  v2 = lua_objlen(L, 1);
  top = L->top;
  top->value.n = (double)v2;
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x1162d30 | Name: _ZL4maxnP9lua_State
int __fastcall maxn(lua_State_0 *L)
{
  StkId base; // rax
  StkId top; // rdx
  int v3; // eax
  StkId v4; // rdx
  TValue *v5; // rcx
  TValue *v6; // rax
  TValue *v7; // rdx
  StkId v8; // rcx
  int v9; // eax
  double v11; // [rsp+0h] [rbp-18h]

  base = L->base;
  if ( base == &luaO_nilobject_ || (top = L->top, base >= top) || base->tt != 6 )
    tag_error(L, 1, 6);
  top->tt = 0;
  L->top = top + 1;
  if ( base >= &top[1] )
    base = (StkId)&luaO_nilobject_;
  v3 = luaH_next(L, (Table_1 *)base->value.gc, top);
  v4 = L->top;
  v5 = &v4[2 * (v3 != 0) - 1];
  L->top = v5;
  if ( v3 )
  {
    v11 = 0.0;
    do
    {
      v6 = v5 - 1;
      L->top = v5 - 1;
      v7 = v5 - 2;
      if ( &v5[-2] != &luaO_nilobject_ && v5[-2].tt == 3 )
        v11 = fmax(v7->value.n, v11);
      v8 = L->base;
      if ( v8 >= v6 )
        v8 = (StkId)&luaO_nilobject_;
      v9 = luaH_next(L, (Table_1 *)v8->value.gc, v7);
      v4 = L->top;
      v5 = &v4[2 * (v9 != 0) - 1];
      L->top = v5;
    }
    while ( v9 );
  }
  else
  {
    v11 = 0.0;
  }
  v5->value.n = v11;
  v4[-1].tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x1162e50 | Name: _ZL7tinsertP9lua_State
int __fastcall tinsert(lua_State_0 *L)
{
  StkId base; // rax
  int v3; // ebx
  StkId v4; // rax
  unsigned __int64 v5; // rdx
  const TValue *v6; // rax
  int v7; // eax
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // rbx
  StkId v11; // rax
  StkId top; // rsi
  Value v13; // rdi
  const TValue *stack_last; // rax
  double v15; // xmm0_8
  int v17; // [rsp+4h] [rbp-44h]
  TValue n; // [rsp+8h] [rbp-40h] BYREF

  base = L->base;
  if ( base == &luaO_nilobject_ || base >= L->top || base->tt != 6 )
    tag_error(L, 1, 6);
  v3 = lua_objlen(L, 1) + 1;
  v4 = L->base;
  v5 = (unsigned __int64)((char *)L->top - (char *)v4) >> 4;
  if ( (_DWORD)v5 != 2 )
  {
    if ( (_DWORD)v5 != 3 )
    {
      n.value.gc = (GCObject *)byte_70591E;
      luaL_errorL(L, &byte_70591E[-2781800]);
    }
    v6 = v4 + 1;
    if ( v6 >= L->top )
      v6 = &luaO_nilobject_;
    if ( v6->tt != 3 )
    {
      v6 = luaV_tonumber(v6, &n);
      if ( !v6 )
        tag_error(L, 2, 3);
    }
    v7 = (int)v6->value.n;
    if ( v3 > v7 )
    {
      v8 = v3;
      v17 = v7;
      v9 = v7;
      while ( 1 )
      {
        v10 = v8--;
        v11 = L->base;
        top = L->top;
        if ( v11 >= top )
          v11 = (StkId)&luaO_nilobject_;
        v13.gc = (GCObject *)v11->value;
        if ( v11->value.gc->h.sizearray <= (unsigned int)(v10 - 2) )
          break;
        stack_last = (const TValue *)((char *)v13.gc->ts.tsv.atom + 16 * v10 - 32);
LABEL_24:
        top->value.gc = stack_last->value.gc;
        top->tt = stack_last->tt;
        ++L->top;
        lua_rawseti(L, 1, v10);
        if ( v8 <= v9 )
        {
          v7 = v17;
          goto LABEL_26;
        }
      }
      v15 = (double)(int)v8;
      if ( !(_DWORD)v8 )
      {
        stack_last = v13.gc->th.stack_last;
        goto LABEL_20;
      }
      stack_last = &v13.gc->h.node[(HIDWORD(v15) + LODWORD(v15)) % (((-1 << v13.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
      if ( stack_last[1].tt != 3 )
        goto LABEL_22;
      while ( 1 )
      {
        if ( stack_last[1].value.n == v15 )
          goto LABEL_24;
        do
        {
LABEL_22:
          stack_last = (const TValue *)stack_last[2].value.gc;
          if ( !stack_last )
          {
            stack_last = &luaO_nilobject_;
            goto LABEL_24;
          }
LABEL_20:
          ;
        }
        while ( stack_last[1].tt != 3 );
      }
    }
LABEL_26:
    v3 = v7;
  }
  lua_rawseti(L, 1, v3);
  return 0;
}


// Address: 0x1163040 | Name: _ZL7tremoveP9lua_State
int __fastcall tremove(lua_State_0 *L)
{
  StkId base; // rax
  const TValue *v3; // r12
  int v4; // r14d
  StkId v5; // rcx
  const TValue *v6; // rax
  int n; // edi
  int tt; // ecx
  int v9; // ebx
  StkId v10; // rax
  StkId top; // r8
  Value v12; // rbx
  double v13; // rax
  unsigned __int64 v14; // rax
  StkId v15; // rsi
  __int64 v16; // r13
  __int64 v17; // r8
  StkId v18; // rax
  Value v19; // rdi
  const TValue *stack_last; // rax
  double v21; // xmm0_8
  TValue v23; // [rsp+0h] [rbp-38h] BYREF

  base = L->base;
  v3 = &luaO_nilobject_;
  if ( base == &luaO_nilobject_ || base >= L->top || base->tt != 6 )
    tag_error(L, 1, 6);
  v4 = lua_objlen(L, 1);
  v5 = L->base;
  v6 = v5 + 1;
  n = v4;
  if ( &v5[1] < L->top )
  {
    n = v4;
    if ( v6 != &luaO_nilobject_ )
    {
      tt = v5[1].tt;
      n = v4;
      if ( tt > 0 )
      {
        if ( tt != 3 )
        {
          v6 = luaV_tonumber(v6, &v23);
          if ( !v6 )
            tag_error(L, 2, 3);
        }
        n = (int)v6->value.n;
      }
    }
  }
  v9 = 0;
  if ( n > 0 && n <= v4 )
  {
    v10 = L->base;
    top = L->top;
    if ( v10 >= top )
      v10 = (StkId)&luaO_nilobject_;
    v12.gc = (GCObject *)v10->value;
    if ( (unsigned int)(n - 1) >= v10->value.gc->h.sizearray )
    {
      v13 = (double)n;
      v14 = (unsigned __int64)&v12.gc->h.node[(HIDWORD(COERCE_UNSIGNED_INT64((double)n)) + LODWORD(v13))
                                            % (((-1 << v12.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)];
      while ( *(_DWORD *)(v14 + 24) != 3 || *(double *)(v14 + 16) != (double)n )
      {
        v14 = *(_QWORD *)(v14 + 32);
        if ( !v14 )
          goto LABEL_21;
      }
      v3 = (const TValue *)v14;
    }
    else
    {
      v3 = (const TValue *)((char *)v12.gc->ts.tsv.atom + 16 * n - 16);
    }
LABEL_21:
    top->value.gc = v3->value.gc;
    top->tt = v3->tt;
    v15 = L->top + 1;
    L->top = v15;
    if ( n < v4 )
    {
      v16 = n;
      while ( 1 )
      {
        v17 = v16;
        v18 = L->base;
        if ( v18 >= v15 )
          v18 = (StkId)&luaO_nilobject_;
        ++v16;
        v19.gc = (GCObject *)v18->value;
        if ( v18->value.gc->h.sizearray <= (unsigned int)v17 )
          break;
        stack_last = (const TValue *)((char *)v19.gc->ts.tsv.atom + 16 * v17);
LABEL_35:
        v15->value.gc = stack_last->value.gc;
        v15->tt = stack_last->tt;
        ++L->top;
        lua_rawseti(L, 1, v17);
        v15 = L->top;
        if ( (_DWORD)v16 == v4 )
          goto LABEL_36;
      }
      v21 = (double)(int)v16;
      if ( !(_DWORD)v16 )
      {
        stack_last = v19.gc->th.stack_last;
        goto LABEL_31;
      }
      stack_last = &v19.gc->h.node[(HIDWORD(v21) + LODWORD(v21)) % (((-1 << v19.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
      if ( stack_last[1].tt != 3 )
        goto LABEL_33;
      while ( 1 )
      {
        if ( stack_last[1].value.n == v21 )
          goto LABEL_35;
        do
        {
LABEL_33:
          stack_last = (const TValue *)stack_last[2].value.gc;
          if ( !stack_last )
          {
            stack_last = &luaO_nilobject_;
            goto LABEL_35;
          }
LABEL_31:
          ;
        }
        while ( stack_last[1].tt != 3 );
      }
    }
LABEL_36:
    v15->tt = 0;
    L->top = v15 + 1;
    v9 = 1;
    lua_rawseti(L, 1, v4);
  }
  return v9;
}


// Address: 0x11632c0 | Name: _ZL4sortP9lua_State
int __fastcall sort(lua_State_0 *L)
{
  StkId base; // rax
  int v3; // r14d
  int stacksize; // esi
  int v5; // esi
  CallInfo *ci; // rcx
  unsigned __int64 top; // rax
  StkId v8; // rsi
  int tt; // ecx
  TValue *v10; // rcx
  StkId v11; // rdi
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  char v14; // di
  TValue *v15; // rsi
  __int64 v16; // rdi
  __int64 v17; // rdi
  unsigned __int64 v18; // rdx

  base = L->base;
  if ( base == &luaO_nilobject_ || base >= L->top || base->tt != 6 )
    tag_error(L, 1, 6);
  v3 = lua_objlen(L, 1);
  if ( (char *)L->top - (char *)L->base > 127360 )
    luaL_errorL(L, &byte_8A491B[-4562152], &uri_string);
  if ( (char *)L->stack_last - (char *)L->top <= 640 )
  {
    stacksize = L->stacksize;
    if ( stacksize >= 40 )
      v5 = 2 * stacksize;
    else
      v5 = stacksize + 40;
    luaD_reallocstack(L, v5);
  }
  ci = L->ci;
  top = (unsigned __int64)L->top;
  if ( ci->top < (StkId)(top + 640) )
    ci->top = (StkId)(top + 640);
  v8 = L->base;
  if ( (unsigned __int64)&v8[1] < top && &v8[1] != &luaO_nilobject_ )
  {
    tt = v8[1].tt;
    if ( tt > 0 && tt != 8 )
      tag_error(L, 2, 8);
  }
  v10 = v8 + 2;
  if ( top < (unsigned __int64)&v8[2] )
  {
    v11 = (StkId)(top + 16);
    if ( (unsigned __int64)v10 > top + 16 )
      v11 = v8 + 2;
    v12 = (unsigned __int64)v11 + ~top;
    v13 = (unsigned __int64)&v8[1].tt + 3 - top + 4;
    v14 = ((unsigned int)((_DWORD)v8 + 3 - top + 28) >> 4) + 1;
    v15 = (TValue *)top;
    v16 = v14 & 7;
    if ( v16 )
    {
      v17 = -v16;
      v15 = (TValue *)top;
      do
      {
        v15->tt = 0;
        ++v15;
        ++v17;
      }
      while ( v17 );
    }
    v18 = v12 >> 4;
    if ( v13 >= 0x70 )
    {
      do
      {
        v15->tt = 0;
        v15[1].tt = 0;
        v15[2].tt = 0;
        v15[3].tt = 0;
        v15[4].tt = 0;
        v15[5].tt = 0;
        v15[6].tt = 0;
        v15[7].tt = 0;
        v15 += 8;
      }
      while ( v15 < v10 );
    }
    L->top = (StkId)(16 * v18 + top + 16);
  }
  L->top = v10;
  auxsort(L, 1, v3);
  return 0;
}


// Address: 0x11634b0 | Name: _ZL5tpackP9lua_State
int __fastcall tpack(lua_State_0 *L)
{
  StkId top; // r15
  unsigned __int64 v3; // r14
  StkId v4; // rax
  Table_1 *gc; // r15
  __int64 v6; // rcx
  __int64 v7; // rsi
  TValue *array; // rdi
  StkId base; // rax
  TValue *v10; // rax
  StkId v11; // rdi
  TValue *v12; // rax
  __int64 v13; // rcx
  StkId v14; // rdx
  TString *v15; // rax
  TValue *p_i_val; // rcx
  TValue key; // [rsp+8h] [rbp-30h] BYREF

  top = L->top;
  v3 = (unsigned __int64)((char *)top - (char *)L->base) >> 4;
  if ( L->global->totalbytes >= L->global->GCthreshold )
  {
    luaC_step(L);
    top = L->top;
  }
  top->value.gc = (GCObject *)luaH_new(L, v3, 1);
  top->tt = 6;
  v4 = L->top;
  L->top = v4 + 1;
  gc = (Table_1 *)v4->value.gc;
  if ( (int)v3 <= 0 )
    goto LABEL_11;
  if ( (unsigned int)v3 == 1 )
  {
    v6 = 0;
    if ( (v3 & 1) == 0 )
      goto LABEL_11;
  }
  else
  {
    v7 = 0;
    v6 = 0;
    do
    {
      array = gc->array;
      base = L->base;
      array[v7].value.gc = base[v7].value.gc;
      array[v7].tt = base[v7].tt;
      v10 = gc->array;
      v11 = L->base;
      v10[v7 + 1].value.gc = v11[v7 + 1].value.gc;
      v10[v7 + 1].tt = v11[v7 + 1].tt;
      v6 += 2;
      v7 += 2;
    }
    while ( (unsigned int)v3 - (v3 & 1) != v6 );
    if ( (v3 & 1) == 0 )
      goto LABEL_11;
  }
  v12 = gc->array;
  v13 = v6;
  v14 = L->base;
  v12[v13].value.gc = v14[v13].value.gc;
  v12[v13].tt = v14[v13].tt;
LABEL_11:
  v15 = luaS_newlstr(L, "n", 1u);
  p_i_val = &gc->node[v15->tsv.hash & ~(-1 << gc->lsizenode)].i_val;
  while ( p_i_val[1].tt != 4 || (TString *)p_i_val[1].value.gc != v15 )
  {
    p_i_val = (TValue *)p_i_val[2].value.gc;
    if ( !p_i_val )
      goto LABEL_15;
  }
  if ( p_i_val == &luaO_nilobject_ )
  {
LABEL_15:
    key.value.gc = (GCObject *)v15;
    key.tt = 4;
    p_i_val = newkey(L, gc, &key);
  }
  p_i_val->value.n = (double)(int)v3;
  p_i_val->tt = 3;
  return 1;
}


// Address: 0x1163660 | Name: _ZL7tunpackP9lua_State
int __fastcall tunpack(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rdx
  const TValue *v4; // rax
  int n; // r12d
  int tt; // esi
  const TValue *v7; // rax
  int v8; // ecx
  int v9; // r14d
  int v10; // r13d
  int stacksize; // esi
  int v12; // esi
  CallInfo *ci; // rax
  StkId v14; // rsi
  TValue *v15; // rbp
  StkId v16; // rax
  Value v17; // rdi
  __int64 v18; // rbp
  const TValue *stack_last; // rax
  double v20; // xmm0_8
  StkId v21; // rax
  const TValue *v22; // rcx
  double v23; // xmm0_8
  __int64 node; // rax
  int v26; // esi
  TValue v27; // [rsp+8h] [rbp-40h] BYREF

  base = L->base;
  if ( base == &luaO_nilobject_ || (top = L->top, base >= top) || base->tt != 6 )
    tag_error(L, 1, 6);
  v4 = base + 1;
  n = 1;
  if ( &base[1] < top && v4 != &luaO_nilobject_ )
  {
    tt = base[1].tt;
    if ( tt > 0 )
    {
      if ( tt != 3 )
      {
        v4 = luaV_tonumber(base + 1, &v27);
        if ( !v4 )
        {
          v26 = 2;
          goto LABEL_62;
        }
        base = L->base;
        top = L->top;
      }
      n = (int)v4->value.n;
    }
  }
  v7 = base + 2;
  if ( &base[2] < top && v7 != &luaO_nilobject_ )
  {
    v8 = base[2].tt;
    if ( v8 > 0 )
    {
      if ( v8 == 3 || (v7 = luaV_tonumber(v7, &v27)) != 0 )
      {
        v9 = (int)v7->value.n;
        goto LABEL_18;
      }
      v26 = 3;
LABEL_62:
      tag_error(L, v26, 3);
    }
  }
  v9 = lua_objlen(L, 1);
LABEL_18:
  v10 = 0;
  if ( n <= v9 )
  {
    if ( (unsigned int)(v9 - n) > 0x7FFFFFFE || (v10 = v9 - n + 1, v10 > 8000) || v10 + L->top - L->base > 8000 )
    {
      v27.value.gc = (GCObject *)byte_9F90B6;
      luaL_errorL(L, &byte_9F90B6[-6064324]);
    }
    if ( (char *)L->stack_last - (char *)L->top <= 16 * v10 )
    {
      stacksize = L->stacksize;
      if ( stacksize >= v10 )
        v12 = 2 * stacksize;
      else
        v12 = v10 + stacksize;
      luaD_reallocstack(L, v12);
    }
    ci = L->ci;
    v14 = L->top;
    v15 = &v14[v10];
    if ( ci->top < v15 )
      ci->top = v15;
    v16 = L->base;
    if ( v16 >= v14 )
      v16 = (StkId)&luaO_nilobject_;
    v17.gc = (GCObject *)v16->value;
    if ( n < v9 )
    {
      v18 = n;
      while ( v17.gc->h.sizearray > (unsigned int)(v18 - 1) )
      {
        stack_last = (const TValue *)((char *)v17.gc->ts.tsv.atom + 16 * v18 - 16);
LABEL_43:
        v14->value.gc = stack_last->value.gc;
        v14->tt = stack_last->tt;
        v21 = L->base;
        v14 = L->top + 1;
        L->top = v14;
        ++v18;
        if ( v21 >= v14 )
          v21 = (StkId)&luaO_nilobject_;
        v17.gc = (GCObject *)v21->value;
        if ( v18 == v9 )
          goto LABEL_46;
      }
      v20 = (double)(int)v18;
      if ( !v18 )
      {
        stack_last = v17.gc->th.stack_last;
        goto LABEL_39;
      }
      stack_last = &v17.gc->h.node[(HIDWORD(v20) + LODWORD(v20)) % (((-1 << v17.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
      if ( stack_last[1].tt != 3 )
        goto LABEL_41;
      while ( 1 )
      {
        if ( stack_last[1].value.n == v20 )
          goto LABEL_43;
        do
        {
LABEL_41:
          stack_last = (const TValue *)stack_last[2].value.gc;
          if ( !stack_last )
          {
            stack_last = &luaO_nilobject_;
            goto LABEL_43;
          }
LABEL_39:
          ;
        }
        while ( stack_last[1].tt != 3 );
      }
    }
LABEL_46:
    if ( (unsigned int)(v9 - 1) >= v17.gc->h.sizearray )
    {
      v23 = (double)v9;
      if ( v9 )
        node = (__int64)&v17.gc->h.node[(HIDWORD(v23) + LODWORD(v23)) % (((-1 << v17.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)];
      else
        node = (__int64)v17.gc->h.node;
      v22 = &luaO_nilobject_;
      while ( *(_DWORD *)(node + 24) != 3 || *(double *)(node + 16) != v23 )
      {
        node = *(_QWORD *)(node + 32);
        if ( !node )
          goto LABEL_56;
      }
      v22 = (const TValue *)node;
    }
    else
    {
      v22 = (const TValue *)((char *)v17.gc->ts.tsv.atom + 16 * v9 - 16);
    }
LABEL_56:
    v14->value.gc = v22->value.gc;
    v14->tt = v22->tt;
    ++L->top;
  }
  return v10;
}


// Address: 0x11639b0 | Name: _ZL5tmoveP9lua_State
int __fastcall tmove(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rdx
  const TValue *v4; // rax
  int v5; // r15d
  const TValue *v6; // rax
  const TValue *v7; // rax
  int v8; // edi
  int v9; // r14d
  __int64 v10; // rbp
  int v11; // ebx
  StkId v12; // rax
  StkId v13; // rsi
  Value v14; // rdi
  __int64 v15; // rax
  const TValue *p_i_val; // rax
  double v17; // xmm0_8
  __int64 v19; // r12
  __int64 v20; // rbx
  __int64 v21; // r15
  StkId v22; // rax
  StkId v23; // rsi
  Value v24; // rdi
  __int64 v25; // rax
  const TValue *stack_last; // rax
  double v27; // xmm0_8
  TValue *v28; // r14
  StkId v29; // rax
  const TValue *v30; // rcx
  int v32; // esi
  int v33; // [rsp+8h] [rbp-50h]
  int v34; // [rsp+10h] [rbp-48h]
  TValue n; // [rsp+18h] [rbp-40h] BYREF

  base = L->base;
  if ( base == &luaO_nilobject_ || (top = L->top, base >= top) || base->tt != 6 )
    tag_error(L, 1, 6);
  v4 = base + 1;
  if ( &base[1] >= top )
    v4 = &luaO_nilobject_;
  if ( v4->tt != 3 )
  {
    v4 = luaV_tonumber(v4, &n);
    if ( !v4 )
    {
      v32 = 2;
      goto LABEL_68;
    }
    base = L->base;
    top = L->top;
  }
  v5 = (int)v4->value.n;
  v6 = base + 2;
  if ( &base[2] >= top )
    v6 = &luaO_nilobject_;
  if ( v6->tt != 3 )
  {
    v6 = luaV_tonumber(v6, &n);
    if ( !v6 )
    {
      v32 = 3;
      goto LABEL_68;
    }
    base = L->base;
    top = L->top;
  }
  v33 = (int)v6->value.n;
  v7 = base + 3;
  if ( &base[3] >= top )
    v7 = &luaO_nilobject_;
  if ( v7->tt != 3 )
  {
    v7 = luaV_tonumber(v7, &n);
    if ( v7 )
    {
      base = L->base;
      top = L->top;
      goto LABEL_19;
    }
    v32 = 4;
LABEL_68:
    tag_error(L, v32, 3);
  }
LABEL_19:
  v8 = (int)v7->value.n;
  LOBYTE(v7) = 0;
  v9 = 1;
  if ( &base[4] < top && &base[4] != &luaO_nilobject_ )
  {
    v7 = (const TValue *)(base[4].tt > 0);
    v9 = 4 * (_DWORD)v7 + 1;
  }
  LODWORD(v10) = v33 - v5;
  if ( v33 < v5 )
    goto LABEL_61;
  if ( v5 <= 0 && v5 + 0x7FFFFFFF <= v33 )
    luaL_argerrorL(L, 3, "too many elements to move");
  v11 = v8;
  if ( 0x7FFFFFFF - (int)v10 < v8 )
    luaL_argerrorL(L, 4, "destination wrap around");
  if ( v8 > v33 || v8 <= v5 || (_BYTE)v7 && !lua_rawequal(L, 1, v9) )
  {
    v34 = v8;
    if ( (int)v10 < 0 )
      goto LABEL_61;
    v19 = v5;
    v20 = (unsigned int)(v33 + 1 - v5);
    v21 = 0;
    while ( 1 )
    {
      v22 = L->base;
      v23 = L->top;
      if ( v22 >= v23 )
        v22 = (StkId)&luaO_nilobject_;
      v24.gc = (GCObject *)v22->value;
      v25 = v21 + v19 - 1;
      if ( v24.gc->h.sizearray <= (unsigned int)v25 )
        break;
      stack_last = (const TValue *)((char *)v24.gc->ts.tsv.atom + 16 * v25);
LABEL_60:
      v23->value.gc = stack_last->value.gc;
      v23->tt = stack_last->tt;
      ++L->top;
      lua_rawseti(L, v9, v21++ + v34);
      if ( v21 == v20 )
        goto LABEL_61;
    }
    v27 = (double)((int)v21 + (int)v19);
    if ( !((_DWORD)v21 + (_DWORD)v19) )
    {
      stack_last = v24.gc->th.stack_last;
      goto LABEL_56;
    }
    stack_last = &v24.gc->h.node[(HIDWORD(v27) + LODWORD(v27)) % (((-1 << v24.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
    if ( stack_last[1].tt != 3 )
      goto LABEL_58;
    while ( 1 )
    {
      if ( stack_last[1].value.n == v27 )
        goto LABEL_60;
      do
      {
LABEL_58:
        stack_last = (const TValue *)stack_last[2].value.gc;
        if ( !stack_last )
        {
          stack_last = &luaO_nilobject_;
          goto LABEL_60;
        }
LABEL_56:
        ;
      }
      while ( stack_last[1].tt != 3 );
    }
  }
  if ( (int)v10 >= 0 )
  {
    v10 = (int)v10;
    while ( 1 )
    {
      v12 = L->base;
      v13 = L->top;
      if ( v12 >= v13 )
        v12 = (StkId)&luaO_nilobject_;
      v14.gc = (GCObject *)v12->value;
      v15 = v5 + v10 - 1;
      if ( v14.gc->h.sizearray <= (unsigned int)v15 )
        break;
      p_i_val = (const TValue *)((char *)v14.gc->ts.tsv.atom + 16 * v15);
LABEL_44:
      v13->value.gc = p_i_val->value.gc;
      v13->tt = p_i_val->tt;
      ++L->top;
      lua_rawseti(L, v9, v11 + v10);
      if ( v10-- <= 0 )
        goto LABEL_61;
    }
    v17 = (double)(v5 + (int)v10);
    if ( !(v5 + (_DWORD)v10) )
    {
      p_i_val = v14.gc->th.stack_last;
      goto LABEL_40;
    }
    p_i_val = &v14.gc->h.node[(HIDWORD(v17) + LODWORD(v17)) % (((-1 << v14.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
    if ( p_i_val[1].tt != 3 )
      goto LABEL_42;
    while ( 1 )
    {
      if ( p_i_val[1].value.n == v17 )
        goto LABEL_44;
      do
      {
LABEL_42:
        p_i_val = (const TValue *)p_i_val[2].value.gc;
        if ( !p_i_val )
        {
          p_i_val = &luaO_nilobject_;
          goto LABEL_44;
        }
LABEL_40:
        ;
      }
      while ( p_i_val[1].tt != 3 );
    }
  }
LABEL_61:
  v28 = &L->base[v9 - 1];
  v29 = L->top;
  v30 = &luaO_nilobject_;
  if ( v28 < v29 )
    v30 = v28;
  v29->value.gc = v30->value.gc;
  v29->tt = v30->tt;
  ++L->top;
  return 1;
}


// Address: 0x1163dc0 | Name: _ZL7tcreateP9lua_State
int __fastcall tcreate(lua_State_0 *L)
{
  const TValue *base; // rax
  int n; // r15d
  StkId v3; // rax
  StkId top; // rbp
  bool v5; // r14
  StkId v6; // rcx
  StkId v7; // rax
  Value v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rbp
  const RBX::Name *v11; // rbx
  const RBX::Name *v12; // rdx
  const RBX::Name *atom; // rcx
  __int64 v14; // rsi
  TValue v16; // [rsp+0h] [rbp-38h] BYREF

  base = L->base;
  if ( base >= L->top )
    base = &luaO_nilobject_;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &v16);
    if ( !base )
      tag_error(L, 1, 3);
  }
  n = (int)base->value.n;
  if ( n < 0 )
  {
    v16.value.gc = (GCObject *)byte_D53F70;
    luaL_argerrorL(L, 1, &byte_D53F70[-9291212]);
  }
  v3 = L->base;
  top = L->top;
  v5 = 1;
  if ( &v3[1] < top && &v3[1] != &luaO_nilobject_ )
    v5 = v3[1].tt <= 0;
  if ( L->global->totalbytes >= L->global->GCthreshold )
  {
    luaC_step(L);
    top = L->top;
  }
  top->value.gc = (GCObject *)luaH_new(L, n, 0);
  top->tt = 6;
  v6 = L->top;
  L->top = v6 + 1;
  if ( !v5 && n > 0 )
  {
    v7 = L->base;
    v8.gc = (GCObject *)v6->value;
    if ( n == 1 )
    {
      v9 = 0;
LABEL_18:
      atom = v8.gc->ts.tsv.atom;
      v14 = 16 * v9;
      *(_QWORD *)((char *)atom + v14) = v7[1].value.gc;
      *(_DWORD *)((char *)atom + v14 + 8) = v7[1].tt;
      return 1;
    }
    v10 = 0;
    v9 = 0;
    do
    {
      v11 = v8.gc->ts.tsv.atom;
      *(_QWORD *)((char *)v11 + v10) = v7[1].value.gc;
      *(_DWORD *)((char *)v11 + v10 + 8) = v7[1].tt;
      v12 = v8.gc->ts.tsv.atom;
      *(_QWORD *)((char *)v12 + v10 + 16) = v7[1].value.gc;
      *(_DWORD *)((char *)v12 + v10 + 24) = v7[1].tt;
      v9 += 2;
      v10 += 32;
    }
    while ( (unsigned int)n - (unsigned __int64)(n & 1) != v9 );
    if ( (n & 1) != 0 )
      goto LABEL_18;
  }
  return 1;
}


// Address: 0x1163f50 | Name: _ZL5tfindP9lua_State
int __fastcall tfind(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rdx
  const TValue *v3; // r12
  int *p_tt; // r13
  const TValue *v5; // rax
  __int64 v6; // rbx
  int tt; // edx
  int v8; // eax
  Value v9; // rbp
  const TValue *p_i_val; // rdx
  double v11; // xmm0_8
  int v12; // eax
  StkId v13; // rax
  StkId v14; // rax
  TValue n; // [rsp+8h] [rbp-40h] BYREF

  base = L->base;
  if ( base == &luaO_nilobject_ || (top = L->top, base >= top) || base->tt != 6 )
    tag_error(L, 1, 6);
  v3 = base + 1;
  if ( &base[1] >= top || v3 == &luaO_nilobject_ || base[1].tt == -1 )
  {
    n.value.gc = (GCObject *)byte_936F5F;
    luaL_argerrorL(L, 2, &byte_936F5F[-4895968]);
  }
  p_tt = &base[1].tt;
  v5 = base + 2;
  v6 = 1;
  if ( &base[2] < top && v5 != &luaO_nilobject_ )
  {
    tt = base[2].tt;
    if ( tt <= 0 )
    {
      v6 = 1;
    }
    else
    {
      if ( tt != 3 )
      {
        v5 = luaV_tonumber(base + 2, &n);
        if ( !v5 )
          tag_error(L, 3, 3);
      }
      v8 = (int)v5->value.n;
      if ( v8 <= 0 )
      {
        n.value.gc = (GCObject *)&loc_E22CD5;
        luaL_argerrorL(L, 3, (const char *)&loc_E22CD5 - 10097934);
      }
      base = L->base;
      v3 = base + 1;
      p_tt = &base[1].tt;
      v6 = v8;
    }
  }
  v9.gc = (GCObject *)base->value;
  while ( 1 )
  {
    if ( v9.gc->h.sizearray > (unsigned int)(v6 - 1) )
    {
      p_i_val = (const TValue *)((char *)v9.gc->ts.tsv.atom + 16 * v6 - 16);
      goto LABEL_27;
    }
    v11 = (double)(int)v6;
    if ( v6 )
    {
      p_i_val = &v9.gc->h.node[(HIDWORD(v11) + LODWORD(v11)) % (((-1 << v9.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
      if ( p_i_val[1].tt != 3 )
        goto LABEL_25;
LABEL_24:
      if ( p_i_val[1].value.n == v11 )
        goto LABEL_27;
      goto LABEL_25;
    }
    p_i_val = v9.gc->th.stack_last;
    do
    {
      if ( p_i_val[1].tt == 3 )
        goto LABEL_24;
LABEL_25:
      p_i_val = (const TValue *)p_i_val[2].value.gc;
    }
    while ( p_i_val );
    p_i_val = &luaO_nilobject_;
LABEL_27:
    v12 = p_i_val->tt;
    if ( !v12 )
    {
      v14 = L->top;
      v14->tt = 0;
      goto LABEL_32;
    }
    if ( *p_tt == v12 && luaV_equalval(L, v3, p_i_val) )
      break;
    ++v6;
  }
  v13 = L->top;
  v13->value.n = (double)(int)v6;
  v13->tt = 3;
  v14 = L->top;
LABEL_32:
  L->top = v14 + 1;
  return 1;
}


// Address: 0x1164180 | Name: _ZL8addfieldP9lua_StateP11luaL_Bufferi
void __fastcall addfield(lua_State_0 *L, luaL_Buffer *b, int i)
{
  StkId base; // rax
  StkId top; // r10
  Value v6; // r11
  const TValue *stack_last; // rax
  double v8; // xmm0_8
  StkId v9; // rax
  __int64 tt; // rax
  const char *v11; // rdx

  base = L->base;
  top = L->top;
  if ( base >= top )
    base = (StkId)&luaO_nilobject_;
  v6.gc = (GCObject *)base->value;
  if ( (unsigned int)(i - 1) >= base->value.gc->h.sizearray )
  {
    v8 = (double)i;
    if ( !i )
    {
      stack_last = v6.gc->th.stack_last;
      goto LABEL_9;
    }
    stack_last = &v6.gc->h.node[(HIDWORD(v8) + LODWORD(v8)) % (((-1 << v6.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
    if ( stack_last[1].tt == 3 )
    {
LABEL_10:
      if ( stack_last[1].value.n != v8 )
        goto LABEL_11;
    }
    else
    {
LABEL_11:
      while ( 1 )
      {
        stack_last = (const TValue *)stack_last[2].value.gc;
        if ( !stack_last )
          break;
LABEL_9:
        if ( stack_last[1].tt == 3 )
          goto LABEL_10;
      }
      stack_last = &luaO_nilobject_;
    }
  }
  else
  {
    stack_last = (const TValue *)((char *)v6.gc->ts.tsv.atom + 16 * i - 16);
  }
  top->value.gc = stack_last->value.gc;
  top->tt = stack_last->tt;
  v9 = L->top;
  L->top = v9 + 1;
  if ( v9 == &luaO_nilobject_ )
    luaL_errorL(L, &byte_8911B9[-4589970], "no value", (unsigned int)i);
  tt = v9->tt;
  if ( (unsigned int)(tt - 3) >= 2 )
  {
    if ( (_DWORD)tt == -1 )
      v11 = "no value";
    else
      v11 = luaT_typenames[tt];
    luaL_errorL(L, &byte_8911B9[-4589970], v11, (unsigned int)i);
  }
  luaL_addvalue(b);
}


// Address: 0x11642c0 | Name: _ZL7auxsortP9lua_Stateii
void __fastcall auxsort(lua_State_0 *L, int l, int u)
{
  StkId base; // rax
  StkId top; // rsi
  Value v6; // rdi
  const TValue *stack_last; // rax
  int v8; // r14d
  double v9; // xmm0_8
  StkId v10; // rax
  StkId v11; // rsi
  Value v12; // rdi
  int v13; // ebx
  const TValue *p_i_val; // rax
  double v15; // xmm0_8
  int v16; // r14d
  int v17; // r15d
  int v18; // r13d
  StkId v19; // rax
  StkId v20; // rsi
  Value v21; // rdi
  int v22; // ebp
  const TValue *gc; // rax
  double v24; // xmm0_8
  StkId v25; // rax
  StkId v26; // rsi
  Value v27; // rdi
  const TValue *v28; // rax
  double v29; // xmm0_8
  lua_State_0 *v30; // rdi
  int v31; // edx
  StkId v32; // rax
  StkId v33; // rsi
  Value v34; // rdi
  const TValue *v35; // rax
  double v36; // xmm0_8
  StkId v37; // rax
  StkId v38; // rsi
  Value v39; // rdi
  const TValue *v40; // rax
  int v41; // r14d
  int v42; // ebx
  double v43; // xmm0_8
  StkId v44; // rax
  StkId v45; // rsi
  StkId v46; // rcx
  Value v47; // rdi
  const TValue *v48; // rax
  double v49; // xmm0_8
  int v50; // r15d
  int i; // r14d
  __int64 v52; // r13
  StkId v53; // rsi
  __int64 v54; // rbp
  StkId v55; // rax
  Value v56; // rdi
  const TValue *v57; // rax
  double v58; // xmm0_8
  __int64 v59; // rbp
  StkId v60; // rsi
  StkId v61; // rax
  Value v62; // rdi
  const TValue *v63; // rax
  double v64; // xmm0_8
  StkId v65; // rax
  StkId v66; // rsi
  Value v67; // rdi
  const TValue *v68; // rax
  int v69; // r14d
  double v70; // xmm0_8
  StkId v71; // rax
  StkId v72; // rsi
  Value v73; // rdi
  const TValue *v74; // rax
  double v75; // xmm0_8
  int v76; // eax
  int v77; // r15d
  int v78; // esi
  int v79; // ebx
  int v80; // ebp
  int v81; // [rsp+4h] [rbp-64h]
  int v82; // [rsp+8h] [rbp-60h]
  int n; // [rsp+10h] [rbp-58h]
  int v84; // [rsp+18h] [rbp-50h]
  int v85; // [rsp+2Ch] [rbp-3Ch]
  __int64 v86; // [rsp+30h] [rbp-38h]

  v82 = u;
  n = l;
  if ( u > l )
  {
    while ( 1 )
    {
      base = L->base;
      top = L->top;
      if ( base >= top )
        base = (StkId)&luaO_nilobject_;
      v6.gc = (GCObject *)base->value;
      v84 = n - 1;
      if ( (unsigned int)(n - 1) < base->value.gc->h.sizearray )
      {
        stack_last = (const TValue *)((char *)v6.gc->ts.tsv.atom + 16 * n - 16);
        v8 = v82;
        goto LABEL_14;
      }
      v9 = (double)n;
      v8 = v82;
      if ( n )
        break;
      stack_last = v6.gc->th.stack_last;
      do
      {
        if ( stack_last[1].tt == 3 )
          goto LABEL_11;
LABEL_12:
        stack_last = (const TValue *)stack_last[2].value.gc;
      }
      while ( stack_last );
      stack_last = &luaO_nilobject_;
LABEL_14:
      top->value.gc = stack_last->value.gc;
      top->tt = stack_last->tt;
      v10 = L->base;
      v11 = L->top;
      L->top = v11 + 1;
      if ( v10 >= &v11[1] )
        v10 = (StkId)&luaO_nilobject_;
      v12.gc = (GCObject *)v10->value;
      v13 = v8 - 1;
      if ( (unsigned int)(v8 - 1) < v10->value.gc->h.sizearray )
      {
        p_i_val = (const TValue *)((char *)v12.gc->ts.tsv.atom + 16 * v13);
        goto LABEL_26;
      }
      v15 = (double)v8;
      if ( v8 )
      {
        p_i_val = &v12.gc->h.node[(HIDWORD(v15) + LODWORD(v15)) % (((-1 << v12.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
        if ( p_i_val[1].tt != 3 )
          goto LABEL_24;
LABEL_23:
        if ( p_i_val[1].value.n == v15 )
          goto LABEL_26;
        goto LABEL_24;
      }
      p_i_val = v12.gc->th.stack_last;
      do
      {
        if ( p_i_val[1].tt == 3 )
          goto LABEL_23;
LABEL_24:
        p_i_val = (const TValue *)p_i_val[2].value.gc;
      }
      while ( p_i_val );
      p_i_val = &luaO_nilobject_;
LABEL_26:
      v11[1].value.gc = p_i_val->value.gc;
      v11[1].tt = p_i_val->tt;
      ++L->top;
      v81 = v8 - 1;
      if ( sort_comp(L, -1, -2) )
      {
        lua_rawseti(L, 1, n);
        lua_rawseti(L, 1, v8);
      }
      else
      {
        L->top -= 2;
      }
      v16 = v8 - n;
      if ( v16 == 1 )
        return;
      v17 = v82 + n;
      v18 = (v82 + n) / 2;
      v19 = L->base;
      v20 = L->top;
      if ( v19 >= v20 )
        v19 = (StkId)&luaO_nilobject_;
      v21.gc = (GCObject *)v19->value;
      v22 = v18 - 1;
      if ( (unsigned int)(v18 - 1) < v19->value.gc->h.sizearray )
      {
        gc = (const TValue *)((char *)v21.gc->ts.tsv.atom + 16 * v22);
        goto LABEL_42;
      }
      v24 = (double)v18;
      if ( (unsigned int)(v17 + 1) <= 2 )
      {
        gc = v21.gc->th.stack_last;
        if ( gc[1].tt != 3 )
          goto LABEL_40;
LABEL_39:
        if ( gc[1].value.n == v24 )
          goto LABEL_42;
        goto LABEL_40;
      }
      gc = &v21.gc->h.node[(HIDWORD(v24) + LODWORD(v24)) % (((-1 << v21.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
      do
      {
        if ( gc[1].tt == 3 )
          goto LABEL_39;
LABEL_40:
        gc = (const TValue *)gc[2].value.gc;
      }
      while ( gc );
      gc = &luaO_nilobject_;
LABEL_42:
      v20->value.gc = gc->value.gc;
      v20->tt = gc->tt;
      v25 = L->base;
      v26 = L->top;
      if ( v25 >= &v26[1] )
        v25 = (StkId)&luaO_nilobject_;
      L->top = v26 + 1;
      v27.gc = (GCObject *)v25->value;
      if ( (unsigned int)v84 < v25->value.gc->h.sizearray )
      {
        v28 = (const TValue *)((char *)v27.gc->ts.tsv.atom + 16 * v84);
        goto LABEL_54;
      }
      v29 = (double)n;
      if ( n )
      {
        v28 = &v27.gc->h.node[(HIDWORD(v29) + LODWORD(v29)) % (((-1 << v27.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
        if ( v28[1].tt != 3 )
          goto LABEL_52;
LABEL_51:
        if ( v28[1].value.n == v29 )
          goto LABEL_54;
        goto LABEL_52;
      }
      v28 = v27.gc->th.stack_last;
      do
      {
        if ( v28[1].tt == 3 )
          goto LABEL_51;
LABEL_52:
        v28 = (const TValue *)v28[2].value.gc;
      }
      while ( v28 );
      v28 = &luaO_nilobject_;
LABEL_54:
      v26[1].value.gc = v28->value.gc;
      v26[1].tt = v28->tt;
      ++L->top;
      if ( sort_comp(L, -2, -1) )
      {
        lua_rawseti(L, 1, v18);
        v30 = L;
        v31 = n;
        goto LABEL_70;
      }
      v32 = L->base;
      v33 = L->top;
      if ( v32 >= &v33[-1] )
        v32 = (StkId)&luaO_nilobject_;
      L->top = v33 - 1;
      v34.gc = (GCObject *)v32->value;
      if ( (unsigned int)v13 < v32->value.gc->h.sizearray )
      {
        v35 = (const TValue *)((char *)v34.gc->ts.tsv.atom + 16 * v13);
        goto LABEL_68;
      }
      v36 = (double)v82;
      if ( v82 )
      {
        v35 = &v34.gc->h.node[(HIDWORD(v36) + LODWORD(v36)) % (((-1 << v34.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
        if ( v35[1].tt != 3 )
          goto LABEL_66;
LABEL_65:
        if ( v35[1].value.n == v36 )
          goto LABEL_68;
        goto LABEL_66;
      }
      v35 = v34.gc->th.stack_last;
      do
      {
        if ( v35[1].tt == 3 )
          goto LABEL_65;
LABEL_66:
        v35 = (const TValue *)v35[2].value.gc;
      }
      while ( v35 );
      v35 = &luaO_nilobject_;
LABEL_68:
      v33[-1].value.gc = v35->value.gc;
      v33[-1].tt = v35->tt;
      ++L->top;
      if ( sort_comp(L, -1, -2) )
      {
        lua_rawseti(L, 1, v18);
        v30 = L;
        v31 = v82;
LABEL_70:
        lua_rawseti(v30, 1, v31);
        if ( v16 == 2 )
          return;
        goto LABEL_71;
      }
      L->top -= 2;
      if ( v16 == 2 )
        return;
LABEL_71:
      v37 = L->base;
      v38 = L->top;
      if ( v37 >= v38 )
        v37 = (StkId)&luaO_nilobject_;
      v39.gc = (GCObject *)v37->value;
      if ( (unsigned int)v22 >= v37->value.gc->h.sizearray )
      {
        v43 = (double)v18;
        v41 = v82;
        if ( (unsigned int)(v17 + 1) > 2 )
          v40 = &v39.gc->h.node[(HIDWORD(v43) + LODWORD(v43)) % (((-1 << v39.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
        else
          v40 = v39.gc->th.stack_last;
        v42 = n;
        do
        {
          if ( v40[1].tt == 3 && v40[1].value.n == v43 )
            goto LABEL_83;
          v40 = (const TValue *)v40[2].value.gc;
        }
        while ( v40 );
        v40 = &luaO_nilobject_;
      }
      else
      {
        v40 = (const TValue *)((char *)v39.gc->ts.tsv.atom + 16 * v22);
        v41 = v82;
        v42 = n;
      }
LABEL_83:
      v38->value.gc = v40->value.gc;
      v38->tt = v40->tt;
      v44 = L->top;
      L->top = v44 + 1;
      v44[1].value.gc = v44->value.gc;
      v44[1].tt = v44->tt;
      v45 = L->top;
      L->top = v45 + 1;
      v46 = L->base;
      if ( v46 >= &v45[1] )
        v46 = (StkId)&luaO_nilobject_;
      v47.gc = (GCObject *)v46->value;
      v85 = v41 - 2;
      if ( (unsigned int)(v41 - 2) >= v46->value.gc->h.sizearray )
      {
        v49 = (double)v81;
        if ( !v81 )
        {
          v48 = v47.gc->th.stack_last;
          goto LABEL_91;
        }
        v48 = &v47.gc->h.node[(HIDWORD(v49) + LODWORD(v49)) % (((-1 << v47.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
        if ( v48[1].tt != 3 )
          goto LABEL_93;
        while ( 1 )
        {
          if ( v48[1].value.n == v49 )
            goto LABEL_95;
          do
          {
LABEL_93:
            v48 = (const TValue *)v48[2].value.gc;
            if ( !v48 )
            {
              v48 = &luaO_nilobject_;
              goto LABEL_95;
            }
LABEL_91:
            ;
          }
          while ( v48[1].tt != 3 );
        }
      }
      v48 = (const TValue *)((char *)v47.gc->ts.tsv.atom + 16 * v41 - 32);
LABEL_95:
      v45[1].value.gc = v48->value.gc;
      v45[1].tt = v48->tt;
      ++L->top;
      lua_rawseti(L, 1, v18);
      lua_rawseti(L, 1, v81);
      v86 = v41;
      v50 = v42;
      for ( i = v81; ; lua_rawseti(L, 1, i) )
      {
        v52 = v50;
        v53 = L->top;
        v54 = v86;
        while ( 1 )
        {
          v55 = L->base;
          if ( v55 >= v53 )
            v55 = (StkId)&luaO_nilobject_;
          v50 = v52 + 1;
          v56.gc = (GCObject *)v55->value;
          if ( v55->value.gc->h.sizearray > (unsigned int)v52 )
          {
            v57 = (const TValue *)((char *)v56.gc->ts.tsv.atom + 16 * v52);
            goto LABEL_111;
          }
          v58 = (double)v50;
          if ( (_DWORD)v52 != -1 )
          {
            v54 = v86;
            v57 = &v56.gc->h.node[(HIDWORD(v58) + LODWORD(v58)) % (((-1 << v56.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
            if ( v57[1].tt != 3 )
              goto LABEL_109;
LABEL_108:
            if ( v57[1].value.n == v58 )
              goto LABEL_111;
            goto LABEL_109;
          }
          v57 = v56.gc->th.stack_last;
          do
          {
            if ( v57[1].tt == 3 )
              goto LABEL_108;
LABEL_109:
            v57 = (const TValue *)v57[2].value.gc;
          }
          while ( v57 );
          v57 = &luaO_nilobject_;
LABEL_111:
          v53->value.gc = v57->value.gc;
          v53->tt = v57->tt;
          ++L->top;
          if ( !sort_comp(L, -1, -2) )
            break;
          if ( v52 >= v54 )
            luaL_errorL(L, &byte_B96712[-8011584]);
          v53 = L->top - 1;
          L->top = v53;
          ++v52;
        }
        v59 = i;
        v60 = L->top;
        while ( 1 )
        {
          i = v59 - 1;
          v61 = L->base;
          if ( v61 >= v60 )
            v61 = (StkId)&luaO_nilobject_;
          v62.gc = (GCObject *)v61->value;
          if ( v61->value.gc->h.sizearray > (unsigned int)(v59 - 2) )
          {
            v63 = (const TValue *)((char *)v62.gc->ts.tsv.atom + 16 * v59 - 32);
            goto LABEL_128;
          }
          v64 = (double)i;
          if ( (_DWORD)v59 != 1 )
          {
            v63 = &v62.gc->h.node[(HIDWORD(v64) + LODWORD(v64)) % (((-1 << v62.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
            if ( v63[1].tt != 3 )
              goto LABEL_126;
LABEL_125:
            if ( v63[1].value.n == v64 )
              goto LABEL_128;
            goto LABEL_126;
          }
          v63 = v62.gc->th.stack_last;
          do
          {
            if ( v63[1].tt == 3 )
              goto LABEL_125;
LABEL_126:
            v63 = (const TValue *)v63[2].value.gc;
          }
          while ( v63 );
          v63 = &luaO_nilobject_;
LABEL_128:
          v60->value.gc = v63->value.gc;
          v60->tt = v63->tt;
          ++L->top;
          if ( !sort_comp(L, -3, -1) )
            break;
          if ( v59 <= v42 )
            luaL_errorL(L, &byte_BB8664[-8150674]);
          v60 = L->top - 1;
          L->top = v60;
          --v59;
        }
        if ( (int)v59 <= v50 )
          break;
        lua_rawseti(L, 1, v50);
      }
      v65 = L->base;
      v66 = L->top;
      if ( v65 >= &v66[-3] )
        v65 = (StkId)&luaO_nilobject_;
      L->top = v66 - 3;
      v67.gc = (GCObject *)v65->value;
      if ( (unsigned int)v85 < v65->value.gc->h.sizearray )
      {
        v68 = (const TValue *)((char *)v67.gc->ts.tsv.atom + 16 * v85);
        v69 = v82;
        goto LABEL_144;
      }
      v70 = (double)v81;
      v69 = v82;
      if ( !v81 )
      {
        v68 = v67.gc->th.stack_last;
LABEL_140:
        if ( v68[1].tt == 3 )
          goto LABEL_141;
        goto LABEL_142;
      }
      v68 = &v67.gc->h.node[(HIDWORD(v70) + LODWORD(v70)) % (((-1 << v67.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
      if ( v68[1].tt != 3 )
        goto LABEL_142;
LABEL_141:
      if ( v68[1].value.n != v70 )
      {
LABEL_142:
        v68 = (const TValue *)v68[2].value.gc;
        if ( v68 )
          goto LABEL_140;
        v68 = &luaO_nilobject_;
      }
LABEL_144:
      v66[-3].value.gc = v68->value.gc;
      v66[-3].tt = v68->tt;
      v71 = L->base;
      v72 = L->top;
      if ( v71 >= &v72[1] )
        v71 = (StkId)&luaO_nilobject_;
      L->top = v72 + 1;
      v73.gc = (GCObject *)v71->value;
      if ( v71->value.gc->h.sizearray <= (unsigned int)v52 )
      {
        v75 = (double)v50;
        if ( (_DWORD)v52 == -1 )
        {
          v74 = v73.gc->th.stack_last;
          goto LABEL_152;
        }
        v74 = &v73.gc->h.node[(HIDWORD(v75) + LODWORD(v75)) % (((-1 << v73.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
        if ( v74[1].tt != 3 )
          goto LABEL_154;
        while ( 1 )
        {
          if ( v74[1].value.n == v75 )
            goto LABEL_156;
          do
          {
LABEL_154:
            v74 = (const TValue *)v74[2].value.gc;
            if ( !v74 )
            {
              v74 = &luaO_nilobject_;
              goto LABEL_156;
            }
LABEL_152:
            ;
          }
          while ( v74[1].tt != 3 );
        }
      }
      v74 = (const TValue *)((char *)v73.gc->ts.tsv.atom + 16 * (int)v52);
LABEL_156:
      v72[1].value.gc = v74->value.gc;
      v72[1].tt = v74->tt;
      ++L->top;
      lua_rawseti(L, 1, v81);
      lua_rawseti(L, 1, v50);
      v76 = v69 - v50;
      v77 = v50 - n;
      v78 = v52 + 2;
      v79 = n;
      if ( v77 < v76 )
        v79 = v52 + 2;
      v80 = v52;
      if ( v77 < v76 )
      {
        v80 = v69;
        v69 = v52;
        v78 = n;
      }
      auxsort(L, v78, v69);
      v82 = v80;
      n = v79;
      if ( v80 <= v79 )
        return;
    }
    stack_last = &v6.gc->h.node[(HIDWORD(v9) + LODWORD(v9)) % (((-1 << v6.gc->u.uv.may_gc) | 1) ^ 0xFFFFFFFE)].i_val;
    if ( stack_last[1].tt != 3 )
      goto LABEL_12;
LABEL_11:
    if ( stack_last[1].value.n == v9 )
      goto LABEL_14;
    goto LABEL_12;
  }
}


// Address: 0x1164e10 | Name: _ZL9sort_compP9lua_Stateii
int __fastcall sort_comp(lua_State_0 *L, int a, int b)
{
  StkId base; // rbx
  StkId top; // rax
  const TValue *v6; // rdi
  TValue *p_l_gt; // rcx
  StkId v8; // rax
  StkId v9; // rdi
  TValue *v10; // rsi
  __int64 v11; // rax
  Value v12; // rdi
  StkId v13; // rax
  StkId v14; // rcx
  TValue *v15; // rdx
  bool v16; // cf
  TValue *p_env; // rcx
  Value v18; // rcx
  StkId v19; // rsi
  StkId v20; // rcx

  base = L->base;
  top = L->top;
  v6 = base + 1;
  p_l_gt = (TValue *)&luaO_nilobject_;
  if ( &base[1] == &luaO_nilobject_ || v6 >= top || base[1].tt )
  {
    if ( v6 >= top )
      v6 = &luaO_nilobject_;
    top->value.gc = v6->value.gc;
    top->tt = v6->tt;
    v8 = L->top;
    v9 = v8 + 1;
    L->top = v8 + 1;
    if ( a < 2 )
    {
      if ( a < -9998 )
      {
        switch ( a )
        {
          case -10001:
            p_l_gt = &L->l_gt;
            break;
          case -10000:
            p_l_gt = &L->env;
            L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
            L->env.tt = 6;
            break;
          case -9999:
            p_l_gt = &L->global->l_registry;
            break;
          default:
            v12.gc = L->ci->func->value.gc;
            if ( -10001 - a <= v12.gc->cl.c.nupvalues )
              p_l_gt = &v12.gc->uv.u.value - 10001 - a;
            break;
        }
      }
      else
      {
        p_l_gt = &v9[a - 1];
      }
    }
    else
    {
      v10 = &L->base[a - 2];
      p_l_gt = (TValue *)&luaO_nilobject_;
      if ( v10 < v9 )
        p_l_gt = v10;
    }
    v8[1].value.gc = p_l_gt->value.gc;
    v8[1].tt = p_l_gt->tt;
    v13 = L->top;
    v14 = v13 + 1;
    L->top = v13 + 1;
    if ( b < 3 )
    {
      if ( b < -9997 )
      {
        switch ( b )
        {
          case -10000:
            p_env = &L->l_gt;
            break;
          case -9999:
            p_env = &L->env;
            L->env.value.gc = L->ci->func->value.gc->uv.u.value.value.gc;
            L->env.tt = 6;
            break;
          case -9998:
            p_env = &L->global->l_registry;
            break;
          default:
            v18.gc = L->ci->func->value.gc;
            if ( -10000 - b <= v18.gc->cl.c.nupvalues )
              p_env = &v18.gc->uv.u.value - 10000 - b;
            else
              p_env = (TValue *)&luaO_nilobject_;
            break;
        }
      }
      else
      {
        p_env = &v14[b - 2];
      }
    }
    else
    {
      v15 = &L->base[b - 3];
      v16 = v15 < v14;
      p_env = (TValue *)&luaO_nilobject_;
      if ( v16 )
        p_env = v15;
    }
    v13[1].value.gc = p_env->value.gc;
    v13[1].tt = p_env->tt;
    v19 = L->top;
    L->top = v19 + 1;
    luaD_call(L, v19 - 2, 1);
    v20 = L->top;
    v11 = ((v20[-1].value.b | 0xFFFFFFFE) & v20[-1].tt) != 0;
    L->top = v20 - 1;
  }
  else
  {
    LODWORD(v11) = lua_lessthan(L, a, b);
  }
  return v11;
}


