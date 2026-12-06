// Address: 0x1152990 | Name: _ZL12luauF_assertP9lua_StateP10lua_TValueii
int __fastcall luauF_assert(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  if ( nparams <= 0 )
    return -1;
  if ( nresults )
    return -1;
  result = 0;
  if ( ((ra[1].value.b | 0xFFFFFFFE) & ra[1].tt) == 0 )
    return -1;
  return result;
}


// Address: 0x11529b0 | Name: _ZL9luauF_absP9lua_StateP10lua_TValueii
int __fastcall luauF_abs(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    _mm_storel_ps((double *)ra, _mm_and_ps((__m128)(unsigned __int64)ra[1].value.gc, (__m128)xmmword_3E49C0));
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x11529e0 | Name: _ZL10luauF_acosP9lua_StateP10lua_TValueii
int __fastcall luauF_acos(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = acos(ra[1].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152a20 | Name: _ZL10luauF_asinP9lua_StateP10lua_TValueii
int __fastcall luauF_asin(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = asin(ra[1].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152a60 | Name: _ZL11luauF_atan2P9lua_StateP10lua_TValueii
int __fastcall luauF_atan2(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams >= 2 && nresults <= 1 && ra[1].tt == 3 && ra[2].tt == 3 )
  {
    ra->value.n = atan2(ra[1].value.n, ra[2].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152aa0 | Name: _ZL10luauF_atanP9lua_StateP10lua_TValueii
int __fastcall luauF_atan(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = atan(ra[1].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152ae0 | Name: _ZL10luauF_ceilP9lua_StateP10lua_TValueii
int __fastcall luauF_ceil(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = ceil(ra[1].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152b20 | Name: _ZL10luauF_coshP9lua_StateP10lua_TValueii
int __fastcall luauF_cosh(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = cosh(ra[1].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152b60 | Name: _ZL9luauF_cosP9lua_StateP10lua_TValueii
int __fastcall luauF_cos(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = cos(ra[1].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152ba0 | Name: _ZL9luauF_degP9lua_StateP10lua_TValueii
int __fastcall luauF_deg(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = ra[1].value.n / 0.0174532925199433;
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152be0 | Name: _ZL9luauF_expP9lua_StateP10lua_TValueii
int __fastcall luauF_exp(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = exp(ra[1].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152c20 | Name: _ZL11luauF_floorP9lua_StateP10lua_TValueii
int __fastcall luauF_floor(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = floor(ra[1].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152c60 | Name: _ZL10luauF_fmodP9lua_StateP10lua_TValueii
int __fastcall luauF_fmod(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams >= 2 && nresults <= 1 && ra[1].tt == 3 && ra[2].tt == 3 )
  {
    ra->value.n = fmod(ra[1].value.n, ra[2].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152ca0 | Name: _ZL11luauF_frexpP9lua_StateP10lua_TValueii
int __fastcall luauF_frexp(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  int exponent[3]; // [rsp+Ch] [rbp-Ch] BYREF

  result = -1;
  if ( nparams > 0 && nresults <= 2 && ra[1].tt == 3 )
  {
    ra->value.n = frexp(ra[1].value.n, exponent);
    ra->tt = 3;
    ra[1].value.n = (double)exponent[0];
    ra[1].tt = 3;
    return 2;
  }
  return result;
}


// Address: 0x1152d00 | Name: _ZL11luauF_ldexpP9lua_StateP10lua_TValueii
int __fastcall luauF_ldexp(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams >= 2 && nresults <= 1 && ra[1].tt == 3 && ra[2].tt == 3 )
  {
    ra->value.n = ldexp(ra[1].value.n, (int)ra[2].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152d40 | Name: _ZL11luauF_log10P9lua_StateP10lua_TValueii
int __fastcall luauF_log10(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = log10(ra[1].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152d80 | Name: _ZL9luauF_logP9lua_StateP10lua_TValueii
int __fastcall luauF_log(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  Value v5; // xmm0_8
  double n; // xmm1_8
  Value x; // [rsp+0h] [rbp-18h]
  double v8; // [rsp+8h] [rbp-10h]

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    v5.gc = (GCObject *)ra[1].value;
    if ( nparams == 1 )
    {
      ra->value.n = log(v5.n);
    }
    else
    {
      if ( ra[2].tt != 3 )
        return result;
      n = ra[2].value.n;
      if ( n == 2.0 )
      {
        ra->value.n = log2(v5.n);
      }
      else if ( n == 10.0 )
      {
        ra->value.n = log10(v5.n);
      }
      else
      {
        x.gc = (GCObject *)ra[2].value;
        v8 = log(v5.n);
        ra->value.n = v8 / log(x.n);
      }
    }
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152e30 | Name: _ZL9luauF_maxP9lua_StateP10lua_TValueii
int __fastcall luauF_max(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  Value v5; // xmm0_8
  double n; // xmm1_8
  __int64 v7; // rcx
  int *p_tt; // rdx
  __int64 v9; // rdi

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    v5.gc = (GCObject *)ra[1].value;
    if ( nparams >= 2 )
    {
      v7 = nparams;
      p_tt = &ra[2].tt;
      v9 = 1;
      while ( *p_tt == 3 )
      {
        n = fmax(*((double *)p_tt - 1), v5.n);
        ++v9;
        p_tt += 4;
        v5.n = n;
        if ( v9 >= v7 )
          goto LABEL_9;
      }
    }
    else
    {
      n = ra[1].value.n;
LABEL_9:
      ra->value.n = n;
      ra->tt = 3;
      return 1;
    }
  }
  return result;
}


// Address: 0x1152e90 | Name: _ZL9luauF_minP9lua_StateP10lua_TValueii
int __fastcall luauF_min(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  Value v5; // xmm0_8
  double n; // xmm1_8
  __int64 v7; // rcx
  int *p_tt; // rdx
  __int64 v9; // rdi

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    v5.gc = (GCObject *)ra[1].value;
    if ( nparams >= 2 )
    {
      v7 = nparams;
      p_tt = &ra[2].tt;
      v9 = 1;
      while ( *p_tt == 3 )
      {
        n = fmin(*((double *)p_tt - 1), v5.n);
        ++v9;
        p_tt += 4;
        v5.n = n;
        if ( v9 >= v7 )
          goto LABEL_9;
      }
    }
    else
    {
      n = ra[1].value.n;
LABEL_9:
      ra->value.n = n;
      ra->tt = 3;
      return 1;
    }
  }
  return result;
}


// Address: 0x1152ef0 | Name: _ZL10luauF_modfP9lua_StateP10lua_TValueii
int __fastcall luauF_modf(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  double v5; // xmm0_8
  lua_Number iptr[2]; // [rsp+8h] [rbp-10h] BYREF

  result = -1;
  if ( nparams > 0 && nresults <= 2 && ra[1].tt == 3 )
  {
    v5 = modf(ra[1].value.n, iptr);
    ra->value.n = iptr[0];
    ra->tt = 3;
    ra[1].value.n = v5;
    ra[1].tt = 3;
    return 2;
  }
  return result;
}


// Address: 0x1152f50 | Name: _ZL9luauF_powP9lua_StateP10lua_TValueii
int __fastcall luauF_pow(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams >= 2 && nresults <= 1 && ra[1].tt == 3 && ra[2].tt == 3 )
  {
    ra->value.n = pow(ra[1].value.n, ra[2].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152f90 | Name: _ZL9luauF_radP9lua_StateP10lua_TValueii
int __fastcall luauF_rad(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = ra[1].value.n * 0.0174532925199433;
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1152fd0 | Name: _ZL10luauF_sinhP9lua_StateP10lua_TValueii
int __fastcall luauF_sinh(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = sinh(ra[1].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1153010 | Name: _ZL9luauF_sinP9lua_StateP10lua_TValueii
int __fastcall luauF_sin(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = sin(ra[1].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1153050 | Name: _ZL10luauF_sqrtP9lua_StateP10lua_TValueii
int __fastcall luauF_sqrt(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = sqrt(ra[1].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1153080 | Name: _ZL10luauF_tanhP9lua_StateP10lua_TValueii
int __fastcall luauF_tanh(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = tanh(ra[1].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x11530c0 | Name: _ZL9luauF_tanP9lua_StateP10lua_TValueii
int __fastcall luauF_tan(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = tan(ra[1].value.n);
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1153100 | Name: _ZL13luauF_arshiftP9lua_StateP10lua_TValueii
int __fastcall luauF_arshift(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  unsigned int n; // ecx

  result = -1;
  if ( nparams >= 2 && nresults <= 1 && ra[1].tt == 3 && ra[2].tt == 3 )
  {
    n = (int)ra[2].value.n;
    if ( n <= 0x1F )
    {
      ra->value.n = (double)((int)ra[1].value.n >> n);
      ra->tt = 3;
      return 1;
    }
  }
  return result;
}


// Address: 0x1153150 | Name: _ZL10luauF_bandP9lua_StateP10lua_TValueii
int __fastcall luauF_band(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  __int64 v5; // r8
  int *p_tt; // rdx
  __int64 v7; // rdi
  int v8; // r9d

  result = -1;
  if ( nparams > 0 && nresults <= 1 )
  {
    v5 = nparams;
    p_tt = &ra[1].tt;
    result = -1;
    v7 = 0;
    v8 = -1;
    while ( *p_tt == 3 )
    {
      v8 &= (int)*((double *)p_tt - 1);
      ++v7;
      p_tt += 4;
      if ( v7 >= v5 )
      {
        ra->value.n = (double)v8;
        ra->tt = 3;
        return 1;
      }
    }
  }
  return result;
}


// Address: 0x11531c0 | Name: _ZL10luauF_bnotP9lua_StateP10lua_TValueii
int __fastcall luauF_bnot(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 && ra[1].tt == 3 )
  {
    ra->value.n = (double)~(int)ra[1].value.n;
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1153200 | Name: _ZL9luauF_borP9lua_StateP10lua_TValueii
int __fastcall luauF_bor(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  __int64 v5; // r8
  int *p_tt; // rdx
  __int64 v7; // rdi
  int v8; // r9d

  result = -1;
  if ( nparams > 0 && nresults <= 1 )
  {
    v5 = nparams;
    p_tt = &ra[1].tt;
    v7 = 0;
    v8 = 0;
    while ( *p_tt == 3 )
    {
      v8 |= (int)*((double *)p_tt - 1);
      ++v7;
      p_tt += 4;
      if ( v7 >= v5 )
      {
        ra->value.n = (double)v8;
        ra->tt = 3;
        return 1;
      }
    }
  }
  return result;
}


// Address: 0x1153260 | Name: _ZL10luauF_bxorP9lua_StateP10lua_TValueii
int __fastcall luauF_bxor(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  __int64 v5; // r8
  int *p_tt; // rdx
  __int64 v7; // rdi
  int v8; // r9d

  result = -1;
  if ( nparams > 0 && nresults <= 1 )
  {
    v5 = nparams;
    p_tt = &ra[1].tt;
    v7 = 0;
    v8 = 0;
    while ( *p_tt == 3 )
    {
      v8 ^= (int)*((double *)p_tt - 1);
      ++v7;
      p_tt += 4;
      if ( v7 >= v5 )
      {
        ra->value.n = (double)v8;
        ra->tt = 3;
        return 1;
      }
    }
  }
  return result;
}


// Address: 0x11532c0 | Name: _ZL11luauF_btestP9lua_StateP10lua_TValueii
int __fastcall luauF_btest(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  __int64 v5; // r8
  int *p_tt; // rdx
  __int64 v7; // rdi
  int v8; // r9d

  result = -1;
  if ( nparams > 0 && nresults <= 1 )
  {
    v5 = nparams;
    p_tt = &ra[1].tt;
    result = -1;
    v7 = 0;
    v8 = -1;
    while ( *p_tt == 3 )
    {
      v8 &= (int)*((double *)p_tt - 1);
      ++v7;
      p_tt += 4;
      if ( v7 >= v5 )
      {
        ra->value.b = v8 != 0;
        ra->tt = 1;
        return 1;
      }
    }
  }
  return result;
}


// Address: 0x1153330 | Name: _ZL13luauF_extractP9lua_StateP10lua_TValueii
int __fastcall luauF_extract(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  int n; // edx
  int v6; // ecx

  result = -1;
  if ( nparams >= 3 && nresults <= 1 && ra[1].tt == 3 && ra[2].tt == 3 && ra[3].tt == 3 )
  {
    n = (int)ra[2].value.n;
    if ( n >= 0 )
    {
      v6 = (int)ra[3].value.n;
      if ( v6 > 0 && v6 + n <= 32 )
      {
        ra->value.n = (double)(int)(~(-2 << (v6 - 1)) & ((unsigned int)(int)ra[1].value.n >> n));
        ra->tt = 3;
        return 1;
      }
    }
  }
  return result;
}


// Address: 0x11533a0 | Name: _ZL13luauF_lrotateP9lua_StateP10lua_TValueii
int __fastcall luauF_lrotate(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  int n; // eax
  int v6; // ecx

  result = -1;
  if ( nparams >= 2 && nresults <= 1 && ra[1].tt == 3 && ra[2].tt == 3 )
  {
    n = (int)ra[1].value.n;
    v6 = (int)ra[2].value.n & 0x1F;
    if ( v6 )
      n = __ROL4__(n, v6);
    ra->value.n = (double)n;
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x11533f0 | Name: _ZL12luauF_lshiftP9lua_StateP10lua_TValueii
int __fastcall luauF_lshift(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  unsigned int n; // ecx

  result = -1;
  if ( nparams >= 2 && nresults <= 1 && ra[1].tt == 3 && ra[2].tt == 3 )
  {
    n = (int)ra[2].value.n;
    if ( n <= 0x1F )
    {
      ra->value.n = (double)((int)ra[1].value.n << n);
      ra->tt = 3;
      return 1;
    }
  }
  return result;
}


// Address: 0x1153440 | Name: _ZL13luauF_replaceP9lua_StateP10lua_TValueii
int __fastcall luauF_replace(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  int n; // edx
  int v6; // ecx

  result = -1;
  if ( nparams >= 4 && nresults <= 1 && ra[1].tt == 3 && ra[2].tt == 3 && ra[3].tt == 3 && ra[4].tt == 3 )
  {
    n = (int)ra[3].value.n;
    if ( n >= 0 )
    {
      v6 = (int)ra[4].value.n;
      if ( v6 > 0 && v6 + n <= 32 )
      {
        ra->value.n = (double)((int)ra[1].value.n & ~(~(-2 << (v6 - 1)) << n)
                             | ((~(-2 << (v6 - 1)) & (int)ra[2].value.n) << n));
        ra->tt = 3;
        return 1;
      }
    }
  }
  return result;
}


// Address: 0x11534c0 | Name: _ZL13luauF_rrotateP9lua_StateP10lua_TValueii
int __fastcall luauF_rrotate(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  int n; // eax
  int v6; // ecx

  result = -1;
  if ( nparams >= 2 && nresults <= 1 && ra[1].tt == 3 && ra[2].tt == 3 )
  {
    n = (int)ra[1].value.n;
    v6 = (int)ra[2].value.n & 0x1F;
    if ( v6 )
      n = __ROR4__(n, v6);
    ra->value.n = (double)n;
    ra->tt = 3;
    return 1;
  }
  return result;
}


// Address: 0x1153510 | Name: _ZL12luauF_rshiftP9lua_StateP10lua_TValueii
int __fastcall luauF_rshift(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax
  unsigned int n; // ecx

  result = -1;
  if ( nparams >= 2 && nresults <= 1 && ra[1].tt == 3 && ra[2].tt == 3 )
  {
    n = (int)ra[2].value.n;
    if ( n <= 0x1F )
    {
      ra->value.n = (double)(int)((unsigned int)(int)ra[1].value.n >> n);
      ra->tt = 3;
      return 1;
    }
  }
  return result;
}


// Address: 0x1153560 | Name: _ZL10luauF_typeP9lua_StateP10lua_TValueii
int __fastcall luauF_type(lua_State_0 *L, StkId_0 ra, int nparams, int nresults)
{
  int result; // eax

  result = -1;
  if ( nparams > 0 && nresults <= 1 )
  {
    ra->value.gc = (GCObject *)L->global->ttname[ra[1].tt];
    ra->tt = 4;
    return 1;
  }
  return result;
}


