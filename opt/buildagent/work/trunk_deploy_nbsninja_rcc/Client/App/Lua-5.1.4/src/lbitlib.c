// Address: 0x1152970 | Name: _Z13luaopen_bit32P9lua_State
int __fastcall luaopen_bit32(lua_State_0 *L)
{
  luaI_openlib(L, "bit32", bitlib, 0);
  return 1;
}


// Address: 0x1165060 | Name: _ZL9b_arshiftP9lua_State
int __fastcall b_arshift(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rdx
  const TValue *v3; // rbx
  const TValue *v4; // rax
  int n; // r15d
  const TValue *v6; // rcx
  int v7; // eax
  double v8; // xmm0_8
  unsigned int v9; // r15d
  int v10; // ecx
  int v11; // r15d
  StkId v12; // rax
  int v14; // esi
  TValue v15[2]; // [rsp+0h] [rbp-28h] BYREF

  base = L->base;
  top = L->top;
  v3 = &luaO_nilobject_;
  v4 = &luaO_nilobject_;
  if ( base < top )
    v4 = L->base;
  if ( v4->tt != 3 )
  {
    v4 = luaV_tonumber(v4, v15);
    if ( !v4 )
    {
      v14 = 1;
      goto LABEL_25;
    }
    base = L->base;
    top = L->top;
  }
  n = (int)v4->value.n;
  v6 = base + 1;
  if ( v6 < top )
    v3 = v6;
  if ( v3->tt != 3 )
  {
    v3 = luaV_tonumber(v3, v15);
    if ( !v3 )
    {
      v14 = 2;
LABEL_25:
      tag_error(L, v14, 3);
    }
  }
  v7 = (int)v3->value.n;
  if ( n >= 0 || v7 < 0 )
  {
    if ( v7 <= 0 )
    {
      v11 = n << -(char)v7;
      v10 = 0;
      if ( v7 >= -31 )
        v10 = v11;
    }
    else
    {
      v9 = (unsigned int)n >> v7;
      v10 = 0;
      if ( v7 <= 31 )
        v10 = v9;
    }
    v8 = (double)v10;
  }
  else if ( v7 <= 31 )
  {
    v8 = (double)(int)(((unsigned int)n >> v7) | ~(0xFFFFFFFF >> v7));
  }
  else
  {
    v8 = 4294967295.0;
  }
  v12 = L->top;
  v12->value.n = v8;
  v12->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x1165170 | Name: _ZL5b_andP9lua_State
int __fastcall b_and(lua_State_0 *L)
{
  StkId top; // rax
  unsigned __int64 v2; // r12
  int v3; // ebx
  int v4; // ebp
  lua_Unsigned v5; // eax
  double v7; // xmm0_8
  int isnum[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  top = L->top;
  v2 = (unsigned __int64)((char *)top - (char *)L->base) >> 4;
  if ( (int)v2 <= 0 )
  {
    v7 = 4294967295.0;
  }
  else
  {
    v3 = 1;
    v4 = -1;
    do
    {
      v5 = lua_tounsignedx(L, v3, isnum);
      if ( !isnum[0] )
        tag_error(L, v3, 3);
      v4 &= v5;
    }
    while ( v3++ < (int)v2 );
    top = L->top;
    v7 = (double)v4;
  }
  top->value.n = v7;
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x1165220 | Name: _ZL5b_notP9lua_State
int __fastcall b_not(lua_State_0 *L)
{
  StkId top; // rcx
  const TValue *base; // rax
  TValue v4; // [rsp+0h] [rbp-18h] BYREF

  top = L->top;
  base = &luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &v4);
    if ( !base )
      tag_error(L, 1, 3);
    top = L->top;
  }
  top->value.n = (double)~(int)base->value.n;
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x11652a0 | Name: _ZL4b_orP9lua_State
int __fastcall b_or(lua_State_0 *L)
{
  StkId top; // rax
  unsigned __int64 v2; // r12
  int v3; // ebx
  int v4; // ebp
  lua_Unsigned v5; // eax
  double v7; // xmm0_8
  int isnum[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  top = L->top;
  v2 = (unsigned __int64)((char *)top - (char *)L->base) >> 4;
  if ( (int)v2 <= 0 )
  {
    v7 = 0.0;
  }
  else
  {
    v3 = 1;
    v4 = 0;
    do
    {
      v5 = lua_tounsignedx(L, v3, isnum);
      if ( !isnum[0] )
        tag_error(L, v3, 3);
      v4 |= v5;
    }
    while ( v3++ < (int)v2 );
    top = L->top;
    v7 = (double)v4;
  }
  top->value.n = v7;
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x1165340 | Name: _ZL5b_xorP9lua_State
int __fastcall b_xor(lua_State_0 *L)
{
  StkId top; // rax
  unsigned __int64 v2; // r12
  int v3; // ebx
  int v4; // ebp
  lua_Unsigned v5; // eax
  double v7; // xmm0_8
  int isnum[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  top = L->top;
  v2 = (unsigned __int64)((char *)top - (char *)L->base) >> 4;
  if ( (int)v2 <= 0 )
  {
    v7 = 0.0;
  }
  else
  {
    v3 = 1;
    v4 = 0;
    do
    {
      v5 = lua_tounsignedx(L, v3, isnum);
      if ( !isnum[0] )
        tag_error(L, v3, 3);
      v4 ^= v5;
    }
    while ( v3++ < (int)v2 );
    top = L->top;
    v7 = (double)v4;
  }
  top->value.n = v7;
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x11653e0 | Name: _ZL6b_testP9lua_State
int __fastcall b_test(lua_State_0 *L)
{
  StkId top; // rax
  unsigned __int64 v2; // r12
  int v3; // ebx
  int v4; // ebp
  lua_Unsigned v5; // eax
  _BOOL8 v7; // rcx
  int isnum[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  top = L->top;
  v2 = (unsigned __int64)((char *)top - (char *)L->base) >> 4;
  if ( (int)v2 <= 0 )
  {
    LODWORD(v7) = 1;
  }
  else
  {
    v3 = 1;
    v4 = -1;
    do
    {
      v5 = lua_tounsignedx(L, v3, isnum);
      if ( !isnum[0] )
        tag_error(L, v3, 3);
      v4 &= v5;
    }
    while ( v3++ < (int)v2 );
    top = L->top;
    v7 = v4 != 0;
  }
  top->value.b = v7;
  top->tt = 1;
  ++L->top;
  return 1;
}


// Address: 0x1165490 | Name: _ZL9b_extractP9lua_State
int __fastcall b_extract(lua_State_0 *L)
{
  const TValue *base; // rax
  unsigned int v2; // ebx
  char v3; // al
  StkId top; // rcx
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  base = &luaO_nilobject_;
  if ( L->base < L->top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
  }
  v2 = (int)base->value.n;
  v3 = fieldargs(L, 2, (int *)&n);
  top = L->top;
  top->value.n = (double)(int)((v2 >> v3) & ~(-2 << (LOBYTE(n.value.n) - 1)));
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x1165530 | Name: _ZL6b_lrotP9lua_State
int __fastcall b_lrot(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rdx
  const TValue *v3; // rax
  const TValue *v4; // rbx
  int n; // ebp
  int v6; // eax
  int v7; // ebp
  StkId v8; // rcx
  int v10; // esi
  TValue v11[2]; // [rsp+0h] [rbp-28h] BYREF

  base = L->base;
  top = L->top;
  v3 = base + 1;
  v4 = &luaO_nilobject_;
  if ( &base[1] >= top )
    v3 = &luaO_nilobject_;
  if ( v3->tt != 3 )
  {
    v3 = luaV_tonumber(v3, v11);
    if ( !v3 )
    {
      v10 = 2;
      goto LABEL_15;
    }
    base = L->base;
    top = L->top;
  }
  n = (int)v3->value.n;
  if ( base < top )
    v4 = base;
  if ( v4->tt != 3 )
  {
    v4 = luaV_tonumber(v4, v11);
    if ( !v4 )
    {
      v10 = 1;
LABEL_15:
      tag_error(L, v10, 3);
    }
  }
  v6 = (int)v4->value.n;
  v7 = n & 0x1F;
  if ( v7 )
    v6 = __ROL4__(v6, v7);
  v8 = L->top;
  v8->value.n = (double)v6;
  v8->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x11655f0 | Name: _ZL8b_lshiftP9lua_State
int __fastcall b_lshift(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rdx
  const TValue *v3; // rbx
  const TValue *v4; // rax
  unsigned int n; // r15d
  const TValue *v6; // rcx
  int v7; // ecx
  int v8; // r15d
  int v9; // eax
  StkId v10; // rcx
  int v12; // esi
  TValue v13[2]; // [rsp+0h] [rbp-28h] BYREF

  base = L->base;
  top = L->top;
  v3 = &luaO_nilobject_;
  v4 = &luaO_nilobject_;
  if ( base < top )
    v4 = L->base;
  if ( v4->tt != 3 )
  {
    v4 = luaV_tonumber(v4, v13);
    if ( !v4 )
    {
      v12 = 1;
      goto LABEL_19;
    }
    base = L->base;
    top = L->top;
  }
  n = (int)v4->value.n;
  v6 = base + 1;
  if ( v6 < top )
    v3 = v6;
  if ( v3->tt != 3 )
  {
    v3 = luaV_tonumber(v3, v13);
    if ( !v3 )
    {
      v12 = 2;
LABEL_19:
      tag_error(L, v12, 3);
    }
  }
  v7 = (int)v3->value.n;
  if ( v7 < 0 )
  {
    v9 = 0;
    if ( v7 >= -31 )
      v9 = n >> -(char)v7;
  }
  else
  {
    v8 = n << v7;
    v9 = 0;
    if ( v7 <= 31 )
      v9 = v8;
  }
  v10 = L->top;
  v10->value.n = (double)v9;
  v10->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x11656d0 | Name: _ZL9b_replaceP9lua_State
int __fastcall b_replace(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rdx
  const TValue *v3; // rbx
  const TValue *v4; // rax
  int n; // r15d
  const TValue *v6; // rcx
  int v7; // ebx
  char v8; // al
  int v9; // ebx
  StkId v10; // rax
  int v12; // esi
  TValue v13[2]; // [rsp+0h] [rbp-28h] BYREF

  base = L->base;
  top = L->top;
  v3 = &luaO_nilobject_;
  v4 = &luaO_nilobject_;
  if ( base < top )
    v4 = L->base;
  if ( v4->tt != 3 )
  {
    v4 = luaV_tonumber(v4, v13);
    if ( !v4 )
    {
      v12 = 1;
      goto LABEL_13;
    }
    base = L->base;
    top = L->top;
  }
  n = (int)v4->value.n;
  v6 = base + 1;
  if ( v6 < top )
    v3 = v6;
  if ( v3->tt != 3 )
  {
    v3 = luaV_tonumber(v3, v13);
    if ( !v3 )
    {
      v12 = 2;
LABEL_13:
      tag_error(L, v12, 3);
    }
  }
  v7 = (int)v3->value.n;
  v8 = fieldargs(L, 3, (int *)v13);
  v9 = n & ~(~(-2 << (LOBYTE(v13[0].value.n) - 1)) << v8) | ((~(-2 << (LOBYTE(v13[0].value.n) - 1)) & v7) << v8);
  v10 = L->top;
  v10->value.n = (double)v9;
  v10->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x11657c0 | Name: _ZL6b_rrotP9lua_State
int __fastcall b_rrot(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rdx
  const TValue *v3; // rax
  const TValue *v4; // rbx
  int n; // ebp
  int v6; // eax
  int v7; // ebp
  StkId v8; // rcx
  int v10; // esi
  TValue v11[2]; // [rsp+0h] [rbp-28h] BYREF

  base = L->base;
  top = L->top;
  v3 = base + 1;
  v4 = &luaO_nilobject_;
  if ( &base[1] >= top )
    v3 = &luaO_nilobject_;
  if ( v3->tt != 3 )
  {
    v3 = luaV_tonumber(v3, v11);
    if ( !v3 )
    {
      v10 = 2;
      goto LABEL_15;
    }
    base = L->base;
    top = L->top;
  }
  n = (int)v3->value.n;
  if ( base < top )
    v4 = base;
  if ( v4->tt != 3 )
  {
    v4 = luaV_tonumber(v4, v11);
    if ( !v4 )
    {
      v10 = 1;
LABEL_15:
      tag_error(L, v10, 3);
    }
  }
  v6 = (int)v4->value.n;
  v7 = -n & 0x1F;
  if ( v7 )
    v6 = __ROL4__(v6, v7);
  v8 = L->top;
  v8->value.n = (double)v6;
  v8->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x1165880 | Name: _ZL8b_rshiftP9lua_State
int __fastcall b_rshift(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rdx
  const TValue *v3; // rbx
  const TValue *v4; // rax
  unsigned int n; // r15d
  const TValue *v6; // rcx
  int v7; // eax
  unsigned int v8; // r15d
  int v9; // ecx
  int v10; // r15d
  StkId v11; // rax
  int v13; // esi
  TValue v14[2]; // [rsp+0h] [rbp-28h] BYREF

  base = L->base;
  top = L->top;
  v3 = &luaO_nilobject_;
  v4 = &luaO_nilobject_;
  if ( base < top )
    v4 = L->base;
  if ( v4->tt != 3 )
  {
    v4 = luaV_tonumber(v4, v14);
    if ( !v4 )
    {
      v13 = 1;
      goto LABEL_19;
    }
    base = L->base;
    top = L->top;
  }
  n = (int)v4->value.n;
  v6 = base + 1;
  if ( v6 < top )
    v3 = v6;
  if ( v3->tt != 3 )
  {
    v3 = luaV_tonumber(v3, v14);
    if ( !v3 )
    {
      v13 = 2;
LABEL_19:
      tag_error(L, v13, 3);
    }
  }
  v7 = (int)v3->value.n;
  if ( v7 <= 0 )
  {
    v10 = n << -(char)v7;
    v9 = 0;
    if ( v7 >= -31 )
      v9 = v10;
  }
  else
  {
    v8 = n >> v7;
    v9 = 0;
    if ( v7 <= 31 )
      v9 = v8;
  }
  v11 = L->top;
  v11->value.n = (double)v9;
  v11->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x1165960 | Name: _ZL9fieldargsP9lua_StateiPi
int __fastcall fieldargs(lua_State_0 *L, int farg, int *width)
{
  lua_Integer v4; // eax
  int v5; // ebx
  lua_Integer v6; // eax
  int isnum; // [rsp+4h] [rbp-34h] BYREF
  char *v9; // [rsp+8h] [rbp-30h]

  v4 = lua_tointegerx(L, farg, &isnum);
  if ( !isnum )
    tag_error(L, farg, 3);
  v5 = v4;
  v6 = luaL_optinteger(L, farg + 1, 1);
  if ( v5 < 0 )
    luaL_argerrorL(L, farg, "field cannot be negative");
  if ( v6 <= 0 )
    luaL_argerrorL(L, farg + 1, "width must be positive");
  if ( v6 + v5 >= 33 )
  {
    v9 = byte_8CBD99;
    luaL_errorL(L, &byte_8CBD99[-4478698]);
  }
  *width = v6;
  return v5;
}


