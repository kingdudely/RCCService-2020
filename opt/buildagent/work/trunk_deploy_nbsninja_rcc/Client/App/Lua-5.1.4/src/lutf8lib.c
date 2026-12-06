// Address: 0x114e6e0 | Name: _Z12luaopen_utf8P9lua_State
int __fastcall luaopen_utf8(lua_State_0 *L)
{
  StkId top; // r14
  StkId v2; // r14
  TValue key; // [rsp+8h] [rbp-20h] BYREF

  luaI_openlib(L, "utf8", funcs, 0);
  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  top = L->top;
  top->value.gc = (GCObject *)luaS_newlstr(L, aZ_2, 0x10u);
  top->tt = 4;
  v2 = L->top;
  L->top = v2 + 1;
  key.value.gc = (GCObject *)luaS_newlstr(L, "charpattern", 0xBu);
  key.tt = 4;
  luaV_settable(L, v2 - 1, &key, L->top - 1);
  --L->top;
  return 1;
}


// Address: 0x115b010 | Name: _ZL10byteoffsetP9lua_State
int __fastcall byteoffset(lua_State_0 *L)
{
  const char *v2; // rax
  const char *v3; // rbx
  StkId base; // rsi
  StkId top; // rdi
  const TValue *v6; // rax
  int n; // r15d
  unsigned __int64 v8; // r8
  int v9; // edx
  const TValue *v10; // rax
  int tt; // esi
  __int64 v12; // rax
  int v13; // esi
  const char *v14; // rbx
  int v15; // edx
  const char *v16; // rsi
  char v17; // cl
  int v18; // ecx
  __int64 v20; // rcx
  int v21; // esi
  StkId v22; // rax
  lua_Number v23; // xmm0_8
  StkId v24; // rax
  int v26; // esi
  size_t v27; // [rsp+0h] [rbp-38h] BYREF
  TValue v28; // [rsp+8h] [rbp-30h] BYREF

  v2 = lua_tolstring(L, 1, &v27);
  if ( !v2 )
    tag_error(L, 1, 4);
  v3 = v2;
  base = L->base;
  top = L->top;
  v6 = base + 1;
  if ( &base[1] >= top )
    v6 = &luaO_nilobject_;
  if ( v6->tt != 3 )
  {
    v6 = luaV_tonumber(v6, &v28);
    if ( !v6 )
    {
      v26 = 2;
      goto LABEL_52;
    }
    base = L->base;
    top = L->top;
  }
  n = (int)v6->value.n;
  v8 = v27;
  v9 = 1;
  if ( n < 0 )
    v9 = v27 + 1;
  v10 = base + 2;
  if ( &base[2] < top && v10 != &luaO_nilobject_ )
  {
    tt = base[2].tt;
    if ( tt > 0 )
    {
      if ( tt == 3 )
      {
LABEL_15:
        v9 = (int)v10->value.n;
        goto LABEL_16;
      }
      v10 = luaV_tonumber(v10, &v28);
      if ( v10 )
      {
        v8 = v27;
        goto LABEL_15;
      }
      v26 = 3;
LABEL_52:
      tag_error(L, v26, 3);
    }
  }
LABEL_16:
  if ( v9 < 0 )
  {
    if ( v8 < -(__int64)v9 )
      goto LABEL_47;
    v9 += v8 + 1;
  }
  if ( v9 <= 0 || (v12 = v9 - 1LL, (int)v12 > (int)v8) )
LABEL_47:
    luaL_argerrorL(L, 3, "position out of range");
  if ( !n )
  {
    if ( v9 >= 2 )
    {
      while ( (v3[v12] & 0xC0) == 0x80 )
      {
        v18 = v12 - 1;
        if ( v12-- <= 1 )
        {
          LODWORD(v12) = v18;
          goto LABEL_45;
        }
      }
    }
    goto LABEL_45;
  }
  if ( (v3[v12] & 0xC0) == 0x80 )
  {
    v28.value.gc = (GCObject *)byte_9A70D7;
    luaL_errorL(L, &byte_9A70D7[-5897416]);
  }
  if ( n < 0 )
  {
    if ( v9 >= 2 )
    {
      do
      {
        v12 = (int)v12;
        do
        {
          v20 = v12;
          if ( v12 < 2 )
            break;
          --v12;
        }
        while ( (v3[v20 - 1] & 0xC0) == 0x80 );
        v21 = n + 1;
        if ( n > -2 )
          break;
        LODWORD(v12) = v20 - 1;
        ++n;
      }
      while ( (int)v20 > 1 );
      LODWORD(v12) = v20 - 1;
      if ( !v21 )
        goto LABEL_45;
    }
  }
  else
  {
    v13 = n - 1;
    if ( n >= 2 && v9 <= (int)v8 )
    {
      v14 = v3 + 1;
      do
      {
        v15 = v13;
        v16 = &v14[(int)v12];
        do
        {
          v17 = *v16 & 0xC0;
          LODWORD(v12) = v12 + 1;
          ++v16;
        }
        while ( v17 == (char)0x80 );
        v13 = v15 - 1;
      }
      while ( v15 >= 2 && (int)v12 < (int)v8 );
    }
    if ( !v13 )
    {
LABEL_45:
      v23 = (double)((int)v12 + 1);
      v24 = L->top;
      v24->value.n = v23;
      v24->tt = 3;
      v22 = L->top;
      goto LABEL_46;
    }
  }
  v22 = L->top;
  v22->tt = 0;
LABEL_46:
  L->top = v22 + 1;
  return 1;
}


// Address: 0x115b2a0 | Name: _ZL9codepointP9lua_State
int __fastcall codepoint(lua_State_0 *L)
{
  int v2; // ebp
  const char *v3; // rax
  const char *v4; // r14
  StkId base; // rcx
  const TValue *v6; // rax
  int tt; // ecx
  int n; // eax
  StkId v9; // rdx
  const TValue *v10; // rax
  int v11; // ecx
  int v12; // edx
  int v13; // ebx
  int result; // eax
  int v15; // esi
  unsigned __int64 v16; // r9
  const char *v17; // rsi
  unsigned int v18; // ebp
  int v19; // ebx
  char v20; // dl
  __int64 v21; // rdi
  unsigned __int8 v22; // cl
  bool v23; // zf
  StkId top; // rcx
  int v25; // esi
  size_t v26; // [rsp+0h] [rbp-38h] BYREF
  TValue v27; // [rsp+8h] [rbp-30h] BYREF

  v2 = 1;
  v3 = lua_tolstring(L, 1, &v26);
  if ( !v3 )
    tag_error(L, 1, 4);
  v4 = v3;
  base = L->base;
  v6 = base + 1;
  if ( &base[1] < L->top && v6 != &luaO_nilobject_ )
  {
    tt = base[1].tt;
    if ( tt > 0 )
    {
      if ( tt != 3 )
      {
        v6 = luaV_tonumber(v6, &v27);
        if ( !v6 )
        {
          v25 = 2;
          goto LABEL_46;
        }
      }
      n = (int)v6->value.n;
      if ( n < 0 )
      {
        v2 = 0;
        if ( v26 >= -(__int64)n )
          v2 = n + v26 + 1;
      }
      else
      {
        v2 = n;
      }
    }
  }
  v9 = L->base;
  v10 = v9 + 2;
  v11 = v2;
  if ( &v9[2] < L->top )
  {
    v11 = v2;
    if ( v10 != &luaO_nilobject_ )
    {
      v12 = v9[2].tt;
      v11 = v2;
      if ( v12 > 0 )
      {
        if ( v12 == 3 || (v10 = luaV_tonumber(v10, &v27)) != 0 )
        {
          v11 = (int)v10->value.n;
          goto LABEL_17;
        }
        v25 = 3;
LABEL_46:
        tag_error(L, v25, 3);
      }
    }
  }
LABEL_17:
  if ( v11 < 0 )
  {
    v13 = 0;
    if ( v26 >= -(__int64)v11 )
      v13 = v11 + v26 + 1;
    if ( v2 <= 0 )
LABEL_41:
      luaL_argerrorL(L, 2, "out of range");
  }
  else
  {
    v13 = v11;
    if ( v2 <= 0 )
      goto LABEL_41;
  }
  if ( v13 > (int)v26 )
    luaL_argerrorL(L, 3, "out of range");
  result = 0;
  v15 = v13 - v2;
  if ( v13 >= v2 )
  {
    if ( v15 == 0x7FFFFFFF )
    {
      v27.value.gc = (GCObject *)byte_76CD9B;
      luaL_errorL(L, &byte_76CD9B[-3143434]);
    }
    luaL_checkstack(L, v15 + 1, "string slice too long");
    v16 = (unsigned __int64)&v4[v13];
    v17 = &v4[v2 - 1];
    result = 0;
    do
    {
      v18 = *(unsigned __int8 *)v17;
      if ( (v18 & 0x80u) != 0 )
      {
        v19 = 0;
        if ( (v18 & 0x40) != 0 )
        {
          v21 = 0;
          v19 = 0;
          while ( 1 )
          {
            v22 = v17[v21 + 1];
            if ( (v22 & 0xC0) != 0x80 )
              break;
            ++v21;
            v19 = (v19 << 6) | v22 & 0x3F;
            v20 = 2 * v18;
            v23 = (v18 & 0x20) == 0;
            v18 *= 2;
            if ( v23 )
              goto LABEL_33;
          }
LABEL_39:
          v27.value.gc = (GCObject *)byte_743D48;
          luaL_errorL(L, &byte_743D48[-3393796]);
        }
        v20 = *v17;
        LODWORD(v21) = 0;
LABEL_33:
        if ( (unsigned int)v21 > 3 )
          goto LABEL_39;
        v18 = v19 | ((v20 & 0x7F) << (5 * v21));
        if ( v18 > 0x10FFFF || v18 <= dword_3E49D0[(unsigned int)v21] )
          goto LABEL_39;
        v17 += (unsigned int)v21;
      }
      top = L->top;
      top->value.n = (double)(int)v18;
      top->tt = 3;
      ++L->top;
      ++v17;
      ++result;
    }
    while ( (unsigned __int64)v17 < v16 );
  }
  return result;
}


// Address: 0x115b530 | Name: _ZL7utfcharP9lua_State
int __fastcall utfchar(lua_State_0 *L)
{
  lua_State_0 *v1; // rbp
  unsigned __int64 v2; // rcx
  int v3; // eax
  StkId top; // rbx
  int stacksize; // esi
  int v6; // esi
  int v7; // ebx
  int v8; // eax
  __int64 v9; // r12
  char *v10; // r14
  __int64 v11; // rbp
  char *p; // rax
  char v13; // cl
  bool v14; // zf
  char *str; // [rsp+8h] [rbp-2070h] BYREF
  unsigned __int64 v17; // [rsp+10h] [rbp-2068h]
  lua_State_0 *v18; // [rsp+18h] [rbp-2060h]
  luaL_Buffer B; // [rsp+20h] [rbp-2058h] BYREF
  char v20[8]; // [rsp+2038h] [rbp-40h] BYREF
  unsigned __int64 v21; // [rsp+2040h] [rbp-38h]

  v1 = L;
  v21 = __readfsqword(0x28u);
  v2 = (unsigned __int64)((char *)L->top - (char *)L->base) >> 4;
  if ( (_DWORD)v2 == 1 )
  {
    v3 = buffutfchar(L, 1, v20, (const char **)&str);
    top = L->top;
    top->value.gc = (GCObject *)luaS_newlstr(L, str, v3);
    top->tt = 4;
    if ( (char *)L->stack_last - (char *)L->top <= 16 )
    {
      stacksize = L->stacksize;
      if ( stacksize <= 0 )
        v6 = stacksize + 1;
      else
        v6 = 2 * stacksize;
      luaD_reallocstack(L, v6);
    }
    ++L->top;
  }
  else
  {
    B.L = L;
    B.p = B.buffer;
    B.lvl = 0;
    if ( (int)v2 > 0 )
    {
      v7 = 1;
      v18 = L;
      v17 = v2;
      do
      {
        v8 = buffutfchar(v1, v7, v20, (const char **)&str);
        if ( v8 )
        {
          v9 = v8;
          v10 = str;
          v11 = 0;
          do
          {
            p = B.p;
            if ( B.p >= v20 )
            {
              luaL_prepbuffer(&B);
              p = B.p;
            }
            v13 = v10[v11];
            B.p = p + 1;
            *p = v13;
            ++v11;
          }
          while ( v9 != v11 );
        }
        v14 = v7++ == (_DWORD)v17;
        v1 = v18;
      }
      while ( !v14 );
    }
    luaL_pushresult(&B);
  }
  return 1;
}


// Address: 0x115b6c0 | Name: _ZL6utflenP9lua_State
int __fastcall utflen(lua_State_0 *L)
{
  int v2; // r15d
  const char *v3; // rax
  const char *v4; // r12
  StkId base; // rcx
  const TValue *v6; // rax
  int tt; // ecx
  int n; // eax
  StkId v9; // rcx
  const TValue *v10; // rax
  int v11; // ecx
  int v12; // ecx
  size_t v13; // rax
  int v14; // r10d
  int v15; // r11d
  double v16; // xmm0_8
  StkId top; // rcx
  int *p_tt; // rcx
  int result; // eax
  int v20; // r15d
  int v21; // edi
  int v22; // edx
  int v23; // ebx
  char v24; // bp
  __int64 v25; // rax
  char v26; // si
  bool v27; // zf
  int v28; // ebp
  unsigned int v29; // ebp
  StkId v30; // rcx
  int v31; // esi
  size_t v32; // [rsp+8h] [rbp-40h] BYREF
  TValue v33; // [rsp+10h] [rbp-38h] BYREF

  v2 = 1;
  v3 = lua_tolstring(L, 1, &v32);
  if ( !v3 )
    tag_error(L, 1, 4);
  v4 = v3;
  base = L->base;
  v6 = base + 1;
  if ( &base[1] < L->top && v6 != &luaO_nilobject_ )
  {
    tt = base[1].tt;
    if ( tt > 0 )
    {
      if ( tt != 3 )
      {
        v6 = luaV_tonumber(v6, &v33);
        if ( !v6 )
        {
          v31 = 2;
          goto LABEL_46;
        }
      }
      n = (int)v6->value.n;
      if ( n < 0 )
      {
        v2 = 0;
        if ( v32 >= -(__int64)n )
          v2 = n + v32 + 1;
      }
      else
      {
        v2 = n;
      }
    }
  }
  v9 = L->base;
  v10 = v9 + 2;
  if ( &v9[2] >= L->top || v10 == &luaO_nilobject_ || (v11 = v9[2].tt, v11 <= 0) )
  {
    v12 = -1;
    v13 = v32;
    goto LABEL_19;
  }
  if ( v11 != 3 )
  {
    v10 = luaV_tonumber(v10, &v33);
    if ( !v10 )
    {
      v31 = 3;
LABEL_46:
      tag_error(L, v31, 3);
    }
  }
  v12 = (int)v10->value.n;
  v13 = v32;
  v14 = v12;
  if ( v12 < 0 )
  {
LABEL_19:
    v14 = 0;
    if ( v13 >= -(__int64)v12 )
      v14 = v12 + v13 + 1;
  }
  if ( v2 <= 0 || (v15 = v2 - 1, v2 - 1 > (int)v13) )
    luaL_argerrorL(L, 2, "initial position out of string");
  if ( v14 > (int)v13 )
    luaL_argerrorL(L, 3, "final position out of string");
  v16 = 0.0;
  if ( v2 > v14 )
  {
LABEL_25:
    top = L->top;
    top->value.n = v16;
    p_tt = &top->tt;
    result = 1;
    goto LABEL_40;
  }
  v20 = 0;
  while ( 1 )
  {
    v21 = (_DWORD)v4 + v15;
    v22 = (unsigned __int8)v4[v15];
    if ( (v22 & 0x80u) == 0 )
      goto LABEL_37;
    v23 = 0;
    if ( (v22 & 0x40) != 0 )
      break;
    v24 = v4[v15];
    LODWORD(v25) = 0;
LABEL_33:
    v28 = (v24 & 0x7F) << (5 * v25);
    if ( (unsigned int)v25 > 3 )
      goto LABEL_39;
    v29 = v23 | v28;
    if ( v29 > 0x10FFFF || v29 <= dword_3E49D0[(unsigned int)v25] )
      goto LABEL_39;
    v21 += v25;
LABEL_37:
    ++v20;
    v15 = v21 + 1 - (_DWORD)v4;
    if ( v14 <= v15 )
    {
      v16 = (double)v20;
      goto LABEL_25;
    }
  }
  v25 = 0;
  v23 = 0;
  while ( 1 )
  {
    v26 = v4[v15 + 1 + v25];
    if ( (v26 & 0xC0) != 0x80 )
      break;
    ++v25;
    v23 = (v23 << 6) | v26 & 0x3F;
    v24 = 2 * v22;
    v27 = (v22 & 0x20) == 0;
    v22 *= 2;
    if ( v27 )
      goto LABEL_33;
  }
LABEL_39:
  v30 = L->top;
  v30->tt = 0;
  L->top = v30 + 1;
  v30[1].value.n = (double)(v15 + 1);
  p_tt = &v30[1].tt;
  result = 2;
LABEL_40:
  *p_tt = 3;
  ++L->top;
  return result;
}


// Address: 0x115b950 | Name: _ZL10iter_codesP9lua_State
int __fastcall iter_codes(lua_State_0 *L)
{
  StkId top; // rcx
  StkId base; // rdx
  StkId v3; // rax

  if ( !lua_tolstring(L, 1, 0) )
    tag_error(L, 1, 4);
  lua_pushcclosure(L, iter_aux, 0);
  top = L->top;
  base = (StkId)&luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  top->value.gc = base->value.gc;
  top->tt = base->tt;
  v3 = L->top;
  L->top = v3 + 1;
  v3[1].value.gc = 0;
  v3[1].tt = 3;
  ++L->top;
  return 3;
}


// Address: 0x115b9e0 | Name: _ZL11buffutfcharP9lua_StateiPcPPKc
int __fastcall buffutfchar(lua_State_0 *L, int arg, char *buff, const char **charstr)
{
  unsigned __int64 v6; // rax
  int v7; // edi
  __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rdx
  char v12; // si
  int isnum[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  LODWORD(v6) = lua_tointegerx(L, arg, isnum);
  if ( !isnum[0] )
    tag_error(L, arg, 3);
  if ( (unsigned int)v6 >= 0x110000 )
    luaL_argerrorL(L, arg, "value out of range");
  if ( (unsigned int)v6 >= 0x80 )
  {
    v6 = (int)v6;
    LODWORD(v9) = 63;
    v10 = 0x700000000LL;
    v11 = 0;
    do
    {
      v12 = v9;
      v10 -= 0x100000000LL;
      buff[v11 + 7] = v6 & 0x3F | 0x80;
      v6 >>= 6;
      v9 = (unsigned int)v9 >> 1;
      --v11;
    }
    while ( v6 > v9 );
    v7 = 1 - v11;
    LOBYTE(v6) = ~v12 & 0xFE | v6;
    v8 = v10 >> 32;
  }
  else
  {
    v7 = 1;
    v8 = 7;
  }
  buff[v8] = v6;
  *charstr = &buff[-v7 + 8];
  return v7;
}


// Address: 0x115bad0 | Name: _ZL8iter_auxP9lua_State
int __fastcall iter_aux(lua_State_0 *L)
{
  const char *v2; // rax
  const char *v3; // r15
  StkId v4; // rcx
  const TValue *v5; // rax
  int n; // edx
  __int64 v7; // rdx
  __int64 v8; // rax
  const char *v9; // rax
  int result; // eax
  unsigned __int8 *v11; // r8
  __int64 v12; // r9
  int v13; // ebx
  unsigned __int8 v14; // al
  __int64 v15; // rdi
  char v16; // si
  bool v17; // zf
  StkId top; // rax
  StkId v19; // rax
  size_t len; // [rsp+8h] [rbp-30h] BYREF
  TValue v21; // [rsp+10h] [rbp-28h] BYREF

  v2 = lua_tolstring(L, 1, &len);
  if ( !v2 )
    tag_error(L, 1, 4);
  v3 = v2;
  v4 = L->base + 1;
  v5 = &luaO_nilobject_;
  if ( v4 < L->top )
    v5 = L->base + 1;
  if ( (v5->tt == 3 || (v5 = luaV_tonumber(v5, &v21)) != 0) && (n = (int)v5->value.n, n > 0) )
  {
    if ( n <= (int)len )
    {
      v8 = n;
      LODWORD(v7) = n - 1;
      v9 = &v3[v8];
      do
      {
        v4 = (StkId)*(unsigned __int8 *)v9;
        LOBYTE(v4) = (unsigned __int8)v4 & 0xC0;
        v7 = (unsigned int)(v7 + 1);
        ++v9;
      }
      while ( (_BYTE)v4 == 0x80 );
    }
    else
    {
      v7 = (unsigned int)(n - 1);
    }
  }
  else
  {
    v7 = 0;
  }
  result = 0;
  if ( (int)v7 < (int)len )
  {
    v11 = (unsigned __int8 *)&v3[(int)v7];
    v12 = *v11;
    if ( (v12 & 0x80u) != 0LL )
    {
      v13 = 0;
      if ( (v12 & 0x40) != 0 )
      {
        v4 = (StkId)&v3[(int)v7 + 1];
        v15 = 0;
        v13 = 0;
        while ( 1 )
        {
          v16 = *((_BYTE *)&v4->value.n + v15);
          if ( (v16 & 0xC0) != 0x80 )
            goto LABEL_26;
          ++v15;
          v13 = (v13 << 6) | v16 & 0x3F;
          v14 = 2 * v12;
          v17 = (v12 & 0x20) == 0;
          v12 = (unsigned int)(2 * v12);
          if ( v17 )
            goto LABEL_19;
        }
      }
      v14 = *v11;
      LODWORD(v15) = 0;
LABEL_19:
      v4 = (StkId)(unsigned int)(5 * v15);
      v12 = (unsigned __int8)(v14 & 0x7F) << (5 * v15);
      if ( (unsigned int)v15 > 3 )
        goto LABEL_26;
      v12 = v13 | (unsigned int)v12;
      if ( (unsigned int)v12 > 0x10FFFF )
        goto LABEL_26;
      v4 = (StkId)dword_3E49D0;
      if ( (unsigned int)v12 <= dword_3E49D0[(unsigned int)v15] )
        goto LABEL_26;
      v11 += (unsigned int)v15;
    }
    if ( (v11[1] & 0xC0) != 0x80 )
    {
      top = L->top;
      top->value.n = (double)((int)v7 + 1);
      top->tt = 3;
      v19 = L->top;
      L->top = v19 + 1;
      v19[1].value.n = (double)(int)v12;
      v19[1].tt = 3;
      ++L->top;
      return 2;
    }
LABEL_26:
    v21.value.gc = (GCObject *)byte_ACB19A;
    luaL_errorL(L, &byte_ACB19A[-7093590], v7, v4, v11, v12);
  }
  return result;
}


