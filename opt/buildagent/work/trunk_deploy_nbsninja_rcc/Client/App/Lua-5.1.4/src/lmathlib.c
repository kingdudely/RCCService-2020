// Address: 0x1152700 | Name: _Z12luaopen_mathP9lua_State
int __fastcall luaopen_math(lua_State_0 *L)
{
  StkId top; // rax
  StkId v3; // r14
  StkId v4; // rax
  StkId v5; // r14
  TValue key; // [rsp+8h] [rbp-20h] BYREF

  luaI_openlib(L, "math", mathlib, 0);
  top = L->top;
  top->value.gc = (GCObject *)0x400921FB54442D18LL;
  top->tt = 3;
  v3 = L->top;
  L->top = v3 + 1;
  key.value.gc = (GCObject *)luaS_newlstr(L, "pi", 2u);
  key.tt = 4;
  luaV_settable(L, v3 - 1, &key, L->top - 1);
  v4 = L->top;
  L->top = v4 - 1;
  v4[-1].value.gc = (GCObject *)0x7FF0000000000000LL;
  v4[-1].tt = 3;
  v5 = L->top;
  L->top = v5 + 1;
  key.value.gc = (GCObject *)luaS_newlstr(L, "huge", 4u);
  key.tt = 4;
  luaV_settable(L, v5 - 1, &key, L->top - 1);
  --L->top;
  return 1;
}


// Address: 0x115e3e0 | Name: _ZL8math_absP9lua_State
int __fastcall math_abs(lua_State_0 *L)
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
  _mm_storel_ps((double *)top, _mm_and_ps((__m128)(unsigned __int64)base->value.gc, (__m128)xmmword_3E49C0));
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115e450 | Name: _ZL9math_acosP9lua_State
int __fastcall math_acos(lua_State_0 *L)
{
  StkId top; // rbx
  const TValue *base; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  top = L->top;
  base = &luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
    top = L->top;
  }
  top->value.n = acos(base->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115e4d0 | Name: _ZL9math_asinP9lua_State
int __fastcall math_asin(lua_State_0 *L)
{
  StkId top; // rbx
  const TValue *base; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  top = L->top;
  base = &luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
    top = L->top;
  }
  top->value.n = asin(base->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115e550 | Name: _ZL10math_atan2P9lua_State
int __fastcall math_atan2(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // r15
  const TValue *v3; // rbx
  const TValue *v4; // rax
  double v5; // xmm0_8
  const TValue *v6; // rcx
  const TValue *v7; // rax
  int v9; // esi
  Value y; // [rsp+8h] [rbp-30h]
  TValue n; // [rsp+10h] [rbp-28h] BYREF

  base = L->base;
  top = L->top;
  v3 = &luaO_nilobject_;
  v4 = &luaO_nilobject_;
  if ( base < top )
    v4 = L->base;
  if ( v4->tt != 3 )
  {
    v4 = luaV_tonumber(v4, &n);
    if ( !v4 )
    {
      v9 = 1;
      goto LABEL_14;
    }
    base = L->base;
    top = L->top;
  }
  v5 = v4->value.n;
  v6 = base + 1;
  if ( v6 < top )
    v3 = v6;
  if ( v3->tt != 3 )
  {
    y.gc = (GCObject *)v4->value;
    v7 = luaV_tonumber(v3, &n);
    if ( v7 )
    {
      v3 = v7;
      top = L->top;
      v5 = y.n;
      goto LABEL_11;
    }
    v9 = 2;
LABEL_14:
    tag_error(L, v9, 3);
  }
LABEL_11:
  top->value.n = atan2(v5, v3->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115e620 | Name: _ZL9math_atanP9lua_State
int __fastcall math_atan(lua_State_0 *L)
{
  StkId top; // rbx
  const TValue *base; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  top = L->top;
  base = &luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
    top = L->top;
  }
  top->value.n = atan(base->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115e6a0 | Name: _ZL9math_ceilP9lua_State
int __fastcall math_ceil(lua_State_0 *L)
{
  StkId top; // rbx
  const TValue *base; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  top = L->top;
  base = &luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
    top = L->top;
  }
  top->value.n = ceil(base->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115e720 | Name: _ZL9math_coshP9lua_State
int __fastcall math_cosh(lua_State_0 *L)
{
  StkId top; // rbx
  const TValue *base; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  top = L->top;
  base = &luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
    top = L->top;
  }
  top->value.n = cosh(base->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115e7a0 | Name: _ZL8math_cosP9lua_State
int __fastcall math_cos(lua_State_0 *L)
{
  StkId top; // rbx
  const TValue *base; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  top = L->top;
  base = &luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
    top = L->top;
  }
  top->value.n = cos(base->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115e820 | Name: _ZL8math_degP9lua_State
int __fastcall math_deg(lua_State_0 *L)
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
  top->value.n = base->value.n / 0.0174532925199433;
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115e8a0 | Name: _ZL8math_expP9lua_State
int __fastcall math_exp(lua_State_0 *L)
{
  StkId top; // rbx
  const TValue *base; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  top = L->top;
  base = &luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
    top = L->top;
  }
  top->value.n = exp(base->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115e920 | Name: _ZL10math_floorP9lua_State
int __fastcall math_floor(lua_State_0 *L)
{
  StkId top; // rbx
  const TValue *base; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  top = L->top;
  base = &luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
    top = L->top;
  }
  top->value.n = floor(base->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115e9a0 | Name: _ZL9math_fmodP9lua_State
int __fastcall math_fmod(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // r15
  const TValue *v3; // rbx
  const TValue *v4; // rax
  double v5; // xmm0_8
  const TValue *v6; // rcx
  const TValue *v7; // rax
  int v9; // esi
  Value x; // [rsp+8h] [rbp-30h]
  TValue n; // [rsp+10h] [rbp-28h] BYREF

  base = L->base;
  top = L->top;
  v3 = &luaO_nilobject_;
  v4 = &luaO_nilobject_;
  if ( base < top )
    v4 = L->base;
  if ( v4->tt != 3 )
  {
    v4 = luaV_tonumber(v4, &n);
    if ( !v4 )
    {
      v9 = 1;
      goto LABEL_14;
    }
    base = L->base;
    top = L->top;
  }
  v5 = v4->value.n;
  v6 = base + 1;
  if ( v6 < top )
    v3 = v6;
  if ( v3->tt != 3 )
  {
    x.gc = (GCObject *)v4->value;
    v7 = luaV_tonumber(v3, &n);
    if ( v7 )
    {
      v3 = v7;
      top = L->top;
      v5 = x.n;
      goto LABEL_11;
    }
    v9 = 2;
LABEL_14:
    tag_error(L, v9, 3);
  }
LABEL_11:
  top->value.n = fmod(v5, v3->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115ea70 | Name: _ZL10math_frexpP9lua_State
int __fastcall math_frexp(lua_State_0 *L)
{
  const TValue *base; // rax
  double v2; // xmm0_8
  StkId top; // rax
  StkId v4; // rax
  TValue v6; // [rsp+0h] [rbp-18h] BYREF

  base = &luaO_nilobject_;
  if ( L->base < L->top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &v6);
    if ( !base )
      tag_error(L, 1, 3);
  }
  v2 = frexp(base->value.n, (int *)&v6);
  top = L->top;
  top->value.n = v2;
  top->tt = 3;
  v4 = L->top;
  L->top = v4 + 1;
  v4[1].value.n = (double)v6.value.b;
  v4[1].tt = 3;
  ++L->top;
  return 2;
}


// Address: 0x115eb00 | Name: _ZL10math_ldexpP9lua_State
int __fastcall math_ldexp(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // r15
  const TValue *v3; // rbx
  const TValue *v4; // rax
  double v5; // xmm0_8
  const TValue *v6; // rcx
  const TValue *v7; // rax
  int v9; // esi
  Value x; // [rsp+8h] [rbp-30h]
  TValue n; // [rsp+10h] [rbp-28h] BYREF

  base = L->base;
  top = L->top;
  v3 = &luaO_nilobject_;
  v4 = &luaO_nilobject_;
  if ( base < top )
    v4 = L->base;
  if ( v4->tt != 3 )
  {
    v4 = luaV_tonumber(v4, &n);
    if ( !v4 )
    {
      v9 = 1;
      goto LABEL_14;
    }
    base = L->base;
    top = L->top;
  }
  v5 = v4->value.n;
  v6 = base + 1;
  if ( v6 < top )
    v3 = v6;
  if ( v3->tt != 3 )
  {
    x.gc = (GCObject *)v4->value;
    v7 = luaV_tonumber(v3, &n);
    if ( v7 )
    {
      v3 = v7;
      top = L->top;
      v5 = x.n;
      goto LABEL_11;
    }
    v9 = 2;
LABEL_14:
    tag_error(L, v9, 3);
  }
LABEL_11:
  top->value.n = ldexp(v5, (int)v3->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115ebd0 | Name: _ZL10math_log10P9lua_State
int __fastcall math_log10(lua_State_0 *L)
{
  StkId top; // rbx
  const TValue *base; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  top = L->top;
  base = &luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
    top = L->top;
  }
  top->value.n = log10(base->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115ec50 | Name: _ZL8math_logP9lua_State
int __fastcall math_log(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // rdx
  const TValue *v3; // rax
  double v4; // xmm0_8
  const TValue *v5; // rax
  int tt; // ecx
  double v7; // xmm0_8
  StkId v8; // rax
  int v10; // esi
  double v11; // [rsp+8h] [rbp-30h]
  double v12; // [rsp+10h] [rbp-28h]
  TValue n; // [rsp+18h] [rbp-20h] BYREF

  base = L->base;
  top = L->top;
  v3 = &luaO_nilobject_;
  if ( base < top )
    v3 = L->base;
  if ( v3->tt != 3 )
  {
    v3 = luaV_tonumber(v3, &n);
    if ( !v3 )
    {
      v10 = 1;
      goto LABEL_20;
    }
    base = L->base;
    top = L->top;
  }
  v4 = v3->value.n;
  v5 = base + 1;
  if ( &base[1] >= top || v5 == &luaO_nilobject_ || (tt = base[1].tt, tt <= 0) )
  {
    v7 = log(v4);
    goto LABEL_14;
  }
  if ( tt != 3 )
  {
    v5 = luaV_tonumber(v5, &n);
    if ( !v5 )
    {
      v10 = 2;
LABEL_20:
      tag_error(L, v10, 3);
    }
  }
  if ( v5->value.n == 2.0 )
  {
    v7 = log2(v4);
  }
  else if ( v5->value.n == 10.0 )
  {
    v7 = log10(v4);
  }
  else
  {
    v12 = v5->value.n;
    v11 = log(v4);
    v7 = v11 / log(v12);
  }
LABEL_14:
  v8 = L->top;
  v8->value.n = v7;
  v8->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115ed70 | Name: _ZL8math_maxP9lua_State
int __fastcall math_max(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // r15
  bool v3; // cc
  unsigned __int64 v4; // r15
  const TValue *v5; // rax
  unsigned __int64 v6; // r15
  double n; // xmm1_8
  double v8; // xmm0_8
  int v9; // r15d
  int v10; // ebx
  int v11; // eax
  StkId v12; // rax
  TValue v14; // [rsp+10h] [rbp-28h] BYREF

  base = L->base;
  top = L->top;
  v3 = top <= base;
  v4 = (char *)top - (char *)base;
  v5 = &luaO_nilobject_;
  if ( !v3 )
    v5 = L->base;
  if ( v5->tt != 3 )
  {
    v5 = luaV_tonumber(v5, &v14);
    if ( !v5 )
      tag_error(L, 1, 3);
  }
  v6 = v4 >> 4;
  n = v5->value.n;
  if ( (int)v6 >= 2 )
  {
    v9 = -(int)v6;
    v10 = 2;
    do
    {
      v8 = fmax(luaL_checknumber(L, v10), n);
      v11 = v9 + v10 + 1;
      n = v8;
      ++v10;
    }
    while ( v11 != 1 );
  }
  else
  {
    v8 = v5->value.n;
  }
  v12 = L->top;
  v12->value.n = v8;
  v12->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115ee30 | Name: _ZL8math_minP9lua_State
int __fastcall math_min(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // r15
  bool v3; // cc
  unsigned __int64 v4; // r15
  const TValue *v5; // rax
  unsigned __int64 v6; // r15
  double n; // xmm1_8
  double v8; // xmm0_8
  int v9; // r15d
  int v10; // ebx
  int v11; // eax
  StkId v12; // rax
  TValue v14; // [rsp+10h] [rbp-28h] BYREF

  base = L->base;
  top = L->top;
  v3 = top <= base;
  v4 = (char *)top - (char *)base;
  v5 = &luaO_nilobject_;
  if ( !v3 )
    v5 = L->base;
  if ( v5->tt != 3 )
  {
    v5 = luaV_tonumber(v5, &v14);
    if ( !v5 )
      tag_error(L, 1, 3);
  }
  v6 = v4 >> 4;
  n = v5->value.n;
  if ( (int)v6 >= 2 )
  {
    v9 = -(int)v6;
    v10 = 2;
    do
    {
      v8 = fmin(luaL_checknumber(L, v10), n);
      v11 = v9 + v10 + 1;
      n = v8;
      ++v10;
    }
    while ( v11 != 1 );
  }
  else
  {
    v8 = v5->value.n;
  }
  v12 = L->top;
  v12->value.n = v8;
  v12->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115eef0 | Name: _ZL9math_modfP9lua_State
int __fastcall math_modf(lua_State_0 *L)
{
  const TValue *base; // rax
  double v2; // xmm0_8
  StkId top; // rcx
  StkId v4; // rax
  TValue v6; // [rsp+0h] [rbp-18h] BYREF

  base = &luaO_nilobject_;
  if ( L->base < L->top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &v6);
    if ( !base )
      tag_error(L, 1, 3);
  }
  v2 = modf(base->value.n, (double *)&v6);
  top = L->top;
  top->value.gc = v6.value.gc;
  top->tt = 3;
  v4 = L->top;
  L->top = v4 + 1;
  v4[1].value.n = v2;
  v4[1].tt = 3;
  ++L->top;
  return 2;
}


// Address: 0x115ef80 | Name: _ZL8math_powP9lua_State
int __fastcall math_pow(lua_State_0 *L)
{
  StkId base; // rcx
  StkId top; // r15
  const TValue *v3; // rbx
  const TValue *v4; // rax
  double v5; // xmm0_8
  const TValue *v6; // rcx
  const TValue *v7; // rax
  int v9; // esi
  Value x; // [rsp+8h] [rbp-30h]
  TValue n; // [rsp+10h] [rbp-28h] BYREF

  base = L->base;
  top = L->top;
  v3 = &luaO_nilobject_;
  v4 = &luaO_nilobject_;
  if ( base < top )
    v4 = L->base;
  if ( v4->tt != 3 )
  {
    v4 = luaV_tonumber(v4, &n);
    if ( !v4 )
    {
      v9 = 1;
      goto LABEL_14;
    }
    base = L->base;
    top = L->top;
  }
  v5 = v4->value.n;
  v6 = base + 1;
  if ( v6 < top )
    v3 = v6;
  if ( v3->tt != 3 )
  {
    x.gc = (GCObject *)v4->value;
    v7 = luaV_tonumber(v3, &n);
    if ( v7 )
    {
      v3 = v7;
      top = L->top;
      v5 = x.n;
      goto LABEL_11;
    }
    v9 = 2;
LABEL_14:
    tag_error(L, v9, 3);
  }
LABEL_11:
  top->value.n = pow(v5, v3->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115f050 | Name: _ZL8math_radP9lua_State
int __fastcall math_rad(lua_State_0 *L)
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
  top->value.n = base->value.n * 0.0174532925199433;
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115f0d0 | Name: _ZL15math_random_rbxP9lua_State
int __fastcall math_random_rbx(lua_State_0 *L)
{
  RBX::Random *p_rng; // r14
  StkId base; // rcx
  StkId top; // rdx
  unsigned __int64 v4; // rax
  double Integer; // xmm0_8
  const TValue *v6; // rax
  int v7; // eax
  int64_t v8; // rdx
  int64_t v9; // rsi
  const TValue *v10; // rbx
  const TValue *v11; // rax
  int v12; // ebp
  const TValue *v13; // rcx
  int v14; // eax
  StkId v15; // rax
  int v17; // esi
  TValue n; // [rsp+8h] [rbp-30h] BYREF

  p_rng = &L->global->rng;
  base = L->base;
  top = L->top;
  v4 = (unsigned __int64)((char *)top - (char *)base) >> 4;
  if ( (_DWORD)v4 == 2 )
  {
    v10 = &luaO_nilobject_;
    v11 = &luaO_nilobject_;
    if ( base < top )
      v11 = L->base;
    if ( v11->tt != 3 )
    {
      v11 = luaV_tonumber(v11, &n);
      if ( !v11 )
      {
LABEL_26:
        v17 = 1;
        goto LABEL_29;
      }
      base = L->base;
      top = L->top;
    }
    v12 = (int)v11->value.n;
    v13 = base + 1;
    if ( v13 < top )
      v10 = v13;
    if ( v10->tt == 3 || (v10 = luaV_tonumber(v10, &n)) != 0 )
    {
      v14 = (int)v10->value.n;
      if ( v12 > v14 )
        luaL_argerrorL(L, 2, "interval is empty");
      v9 = v12;
      v8 = v14;
      goto LABEL_22;
    }
    v17 = 2;
LABEL_29:
    tag_error(L, v17, 3);
  }
  if ( (_DWORD)v4 == 1 )
  {
    v6 = &luaO_nilobject_;
    if ( base < top )
      v6 = L->base;
    if ( v6->tt == 3 || (v6 = luaV_tonumber(v6, &n)) != 0 )
    {
      v7 = (int)v6->value.n;
      if ( v7 <= 0 )
        luaL_argerrorL(L, 1, "interval is empty");
      v8 = v7;
      v9 = 1;
LABEL_22:
      Integer = (double)(int)RBX::Random::nextInteger(p_rng, v9, v8);
      goto LABEL_23;
    }
    goto LABEL_26;
  }
  if ( (_DWORD)v4 )
  {
    n.value.gc = (GCObject *)byte_9D717F;
    luaL_errorL(L, &byte_9D717F[-5925234]);
  }
  Integer = RBX::Random::nextNumber(&L->global->rng);
LABEL_23:
  v15 = L->top;
  v15->value.n = Integer;
  v15->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115f260 | Name: _ZL19math_randomseed_rbxP9lua_State
int __fastcall math_randomseed_rbx(lua_State_0 *L)
{
  RBX::Random *p_rng; // r14
  const TValue *base; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  p_rng = &L->global->rng;
  base = &luaO_nilobject_;
  if ( L->base < L->top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
  }
  RBX::Random::reseed(p_rng, (int)base->value.n);
  return 0;
}


// Address: 0x115f2d0 | Name: _ZL9math_sinhP9lua_State
int __fastcall math_sinh(lua_State_0 *L)
{
  StkId top; // rbx
  const TValue *base; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  top = L->top;
  base = &luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
    top = L->top;
  }
  top->value.n = sinh(base->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115f350 | Name: _ZL8math_sinP9lua_State
int __fastcall math_sin(lua_State_0 *L)
{
  StkId top; // rbx
  const TValue *base; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  top = L->top;
  base = &luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
    top = L->top;
  }
  top->value.n = sin(base->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115f3d0 | Name: _ZL9math_sqrtP9lua_State
int __fastcall math_sqrt(lua_State_0 *L)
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
  top->value.n = sqrt(base->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115f440 | Name: _ZL9math_tanhP9lua_State
int __fastcall math_tanh(lua_State_0 *L)
{
  StkId top; // rbx
  const TValue *base; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  top = L->top;
  base = &luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
    top = L->top;
  }
  top->value.n = tanh(base->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x115f4c0 | Name: _ZL8math_tanP9lua_State
int __fastcall math_tan(lua_State_0 *L)
{
  StkId top; // rbx
  const TValue *base; // rax
  TValue n; // [rsp+8h] [rbp-20h] BYREF

  top = L->top;
  base = &luaO_nilobject_;
  if ( L->base < top )
    base = L->base;
  if ( base->tt != 3 )
  {
    base = luaV_tonumber(base, &n);
    if ( !base )
      tag_error(L, 1, 3);
    top = L->top;
  }
  top->value.n = tan(base->value.n);
  top->tt = 3;
  ++L->top;
  return 1;
}


