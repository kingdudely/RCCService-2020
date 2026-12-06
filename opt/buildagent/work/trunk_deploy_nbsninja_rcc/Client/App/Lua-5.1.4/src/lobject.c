// Address: 0x113a730 | Name: _Z16luaO_rawequalObjPK10lua_TValueS1_
int __fastcall luaO_rawequalObj(const TValue *t1, const TValue *t2)
{
  int tt; // ecx
  int result; // eax
  bool v4; // zf
  __m128d v5; // rt1

  tt = t1->tt;
  if ( tt != t2->tt )
    return 0;
  LOBYTE(result) = 1;
  switch ( tt )
  {
    case 0:
      goto LABEL_7;
    case 1:
      v4 = t1->value.b == t2->value.b;
      goto LABEL_6;
    case 3:
      *(_QWORD *)&v5.m128d_f64[0] = t1->value.gc;
      return *(_OWORD *)&_mm_cmpeq_sd((__m128d)(unsigned __int64)t2->value.gc, v5) & 1;
    default:
      v4 = t1->value.gc == t2->value.gc;
LABEL_6:
      LOBYTE(result) = v4;
LABEL_7:
      result = (unsigned __int8)result;
      break;
  }
  return result;
}


// Address: 0x113c8f0 | Name: _Z17luaO_pushvfstringP9lua_StatePKcP13__va_list_tag
const char *__fastcall luaO_pushvfstring(lua_State_0 *L, const char *fmt, __va_list_tag *argp)
{
  StkId top; // rbp
  int stacksize; // esi
  int v8; // esi
  StkId v9; // rbp
  char *v10; // rax
  char *v11; // r12
  unsigned int v12; // r13d
  int v13; // esi
  int v14; // esi
  StkId v15; // rbp
  char v16; // al
  unsigned __int64 gp_offset; // rcx
  char *overflow_arg_area; // rax
  size_t v19; // rdx
  lua_State_0 *v20; // rdi
  const char *v21; // rsi
  unsigned __int64 v22; // rcx
  const char **v23; // rax
  unsigned __int64 fp_offset; // rcx
  Value *v25; // rax
  unsigned __int64 v26; // rcx
  int *v27; // rax
  unsigned __int64 v28; // rcx
  const void **v29; // rax
  StkId v30; // rbp
  const char *v31; // rbp
  StkId v32; // r15
  size_t v33; // rax
  size_t v34; // rax
  int v35; // esi
  int v36; // esi
  size_t v37; // rax
  int v38; // esi
  int v39; // esi
  TValue *v40; // rdx
  StkId v41; // rax
  char v43; // [rsp+0h] [rbp-68h] BYREF
  char v44; // [rsp+1h] [rbp-67h]
  char v45; // [rsp+2h] [rbp-66h]
  unsigned __int64 v46; // [rsp+30h] [rbp-38h]

  v46 = __readfsqword(0x28u);
  top = L->top;
  top->value.gc = (GCObject *)luaS_newlstr(L, (const char *)&uri_string, 0);
  top->tt = 4;
  if ( (char *)L->stack_last - (char *)L->top <= 16 )
  {
    stacksize = L->stacksize;
    if ( stacksize <= 0 )
      v8 = stacksize + 1;
    else
      v8 = 2 * stacksize;
    luaD_reallocstack(L, v8);
  }
  v9 = L->top + 1;
  L->top = v9;
  v10 = strchr(fmt, 37);
  if ( v10 )
  {
    v11 = v10;
    v12 = 1;
    do
    {
      v9->value.gc = (GCObject *)luaS_newlstr(L, fmt, v11 - fmt);
      v9->tt = 4;
      if ( (char *)L->stack_last - (char *)L->top <= 16 )
      {
        v13 = L->stacksize;
        if ( v13 <= 0 )
          v14 = v13 + 1;
        else
          v14 = 2 * v13;
        luaD_reallocstack(L, v14);
      }
      v15 = L->top;
      L->top = v15 + 1;
      v16 = v11[1];
      switch ( v16 )
      {
        case 'c':
          gp_offset = (int)argp->gp_offset;
          if ( gp_offset > 0x28 )
          {
            overflow_arg_area = (char *)argp->overflow_arg_area;
            argp->overflow_arg_area = overflow_arg_area + 8;
          }
          else
          {
            overflow_arg_area = (char *)argp->reg_save_area + gp_offset;
            argp->gp_offset = gp_offset + 8;
          }
          v43 = *overflow_arg_area;
          v44 = 0;
          v30 = L->top;
          goto LABEL_41;
        case 'd':
          v26 = (int)argp->gp_offset;
          if ( v26 > 0x28 )
          {
            v27 = (int *)argp->overflow_arg_area;
            argp->overflow_arg_area = v27 + 2;
          }
          else
          {
            v27 = (int *)((char *)argp->reg_save_area + v26);
            argp->gp_offset = v26 + 8;
          }
          v15[1].value.n = (double)*v27;
          goto LABEL_38;
        case 'e':
        case 'g':
        case 'h':
        case 'i':
        case 'j':
        case 'k':
        case 'l':
        case 'm':
        case 'n':
        case 'o':
        case 'q':
        case 'r':
          goto LABEL_18;
        case 'f':
          fp_offset = (int)argp->fp_offset;
          if ( fp_offset > 0xA0 )
          {
            v25 = (Value *)argp->overflow_arg_area;
            argp->overflow_arg_area = &v25[1];
          }
          else
          {
            v25 = (Value *)((char *)argp->reg_save_area + fp_offset);
            argp->fp_offset = fp_offset + 16;
          }
          v15[1].value = (Value)v25->gc;
LABEL_38:
          v15[1].tt = 3;
          break;
        case 'p':
          v28 = (int)argp->gp_offset;
          if ( v28 > 0x28 )
          {
            v29 = (const void **)argp->overflow_arg_area;
            argp->overflow_arg_area = v29 + 1;
          }
          else
          {
            v29 = (const void **)((char *)argp->reg_save_area + v28);
            argp->gp_offset = v28 + 8;
          }
          sprintf(&v43, "%p", *v29);
          v30 = L->top;
LABEL_41:
          v34 = strlen(&v43);
          v30->value.gc = (GCObject *)luaS_newlstr(L, &v43, v34);
          v30->tt = 4;
          break;
        case 's':
          v22 = (int)argp->gp_offset;
          if ( v22 > 0x28 )
          {
            v23 = (const char **)argp->overflow_arg_area;
            argp->overflow_arg_area = v23 + 1;
          }
          else
          {
            v23 = (const char **)((char *)argp->reg_save_area + v22);
            argp->gp_offset = v22 + 8;
          }
          v31 = *v23;
          if ( !*v23 )
            v31 = "(null)";
          v32 = L->top;
          v33 = strlen(v31);
          v32->value.gc = (GCObject *)luaS_newlstr(L, v31, v33);
          v32->tt = 4;
          break;
        default:
          if ( v16 == 37 )
          {
            v19 = 1;
            v20 = L;
            v21 = "%";
          }
          else
          {
LABEL_18:
            v43 = 37;
            v44 = v16;
            v45 = 0;
            v20 = L;
            v21 = &v43;
            v19 = strlen(&v43);
          }
          v15[1].value.gc = (GCObject *)luaS_newlstr(v20, v21, v19);
          v15[1].tt = 4;
          break;
      }
      if ( (char *)L->stack_last - (char *)L->top <= 16 )
      {
        v35 = L->stacksize;
        if ( v35 <= 0 )
          v36 = v35 + 1;
        else
          v36 = 2 * v35;
        luaD_reallocstack(L, v36);
      }
      v9 = L->top + 1;
      L->top = v9;
      v12 += 2;
      fmt = v11 + 2;
      v11 = strchr(v11 + 2, 37);
    }
    while ( v11 );
  }
  else
  {
    v12 = 1;
  }
  v37 = strlen(fmt);
  v9->value.gc = (GCObject *)luaS_newlstr(L, fmt, v37);
  v9->tt = 4;
  if ( (char *)L->stack_last - (char *)L->top <= 16 )
  {
    v38 = L->stacksize;
    if ( v38 <= 0 )
      v39 = v38 + 1;
    else
      v39 = 2 * v38;
    luaD_reallocstack(L, v39);
  }
  v40 = L->top + 1;
  L->top = v40;
  luaV_concat(L, v12 + 1, ((unsigned __int64)((char *)v40 - (char *)L->base) >> 4) - 1);
  v41 = L->top;
  L->top = &v41[-v12];
  return (const char *)&v41[-v12 - 1].value.gc->th.global;
}


// Address: 0x114a6d0 | Name: _Z16luaO_pushfstringP9lua_StatePKcz
const char *luaO_pushfstring(lua_State_0 *L, const char *fmt, ...)
{
  va_list va; // [rsp+0h] [rbp-D8h] BYREF

  va_start(va, fmt);
  return luaO_pushvfstring(L, fmt, va);
}


// Address: 0x114a900 | Name: _Z12luaO_chunkidPcPKcm
void __fastcall luaO_chunkid(char *out, const char *source, size_t bufflen)
{
  const char *v4; // r15
  size_t v5; // rbx
  size_t v6; // rax
  bool v7; // cc
  size_t v8; // rax
  size_t v9; // rax
  size_t v10; // rbx

  if ( *source == 64 )
  {
    v4 = source + 1;
    v5 = bufflen - 8;
    v6 = strlen(source + 1);
    *out = 0;
    v7 = v6 <= v5;
    v8 = v6 - v5;
    if ( !v7 )
    {
      v4 += v8;
      *(_DWORD *)&out[strlen(out)] = 3026478;
    }
    __strcat_chk(out, v4, -1);
  }
  else if ( *source == 61 )
  {
    strncpy(out, source + 1, bufflen);
    out[bufflen - 1] = 0;
  }
  else
  {
    v9 = strcspn(source, "\n\r");
    v10 = bufflen - 17;
    if ( v9 <= v10 )
      v10 = v9;
    strcpy(out, "[string \"");
    if ( source[v10] )
    {
      __strncat_chk(out, source, v10, -1);
      *(_DWORD *)&out[strlen(out)] = 3026478;
    }
    else
    {
      __strcat_chk(out, source, -1);
    }
    strcpy(&out[strlen(out)], "\"]");
  }
}


// Address: 0x114c3a0 | Name: _Z11luaO_int2fbj
int __fastcall luaO_int2fb(unsigned int x)
{
  int v1; // ecx
  unsigned int v2; // edi
  unsigned int v3; // edx
  bool v4; // cc
  int result; // eax

  v1 = 8;
  if ( x < 0x10 )
  {
    v3 = x;
  }
  else
  {
    v1 = 8;
    do
    {
      v2 = x + 1;
      v3 = v2 >> 1;
      v1 += 8;
      v4 = v2 <= 0x1F;
      x = v2 >> 1;
    }
    while ( !v4 );
  }
  result = v1 | (v3 - 8);
  if ( v3 < 8 )
    return v3;
  return result;
}


// Address: 0x114c3e0 | Name: _Z11luaO_fb2inti
int __fastcall luaO_fb2int(int x)
{
  if ( (unsigned __int8)x >> 3 )
    return (x & 7 | 8) << (((unsigned __int8)x >> 3) - 1);
  return x;
}


// Address: 0x114c400 | Name: _Z9luaO_log2j
int __fastcall luaO_log2(unsigned int x)
{
  int v1; // ecx
  unsigned int v2; // eax
  bool v3; // cc

  v1 = -1;
  if ( x < 0x100 )
  {
    v2 = x;
  }
  else
  {
    v1 = -1;
    v2 = x;
    do
    {
      v1 += 8;
      v2 >>= 8;
      v3 = x <= 0xFFFF;
      x = v2;
    }
    while ( !v3 );
  }
  return v1 + byte_4B4E80[v2];
}


// Address: 0x114c450 | Name: _Z10luaO_str2dPKcPd
int __fastcall luaO_str2d(const char *s, lua_Number *result)
{
  char *v2; // rax
  char *v3; // rbx
  __int64 v4; // r12
  __m128i v5; // xmm0
  const unsigned __int16 *v6; // rax
  char *v8[5]; // [rsp+0h] [rbp-28h] BYREF

  v8[0] = v2;
  *result = strtod(s, v8);
  v3 = v8[0];
  if ( v8[0] == s )
    return 0;
  LOBYTE(v4) = *v8[0];
  if ( (*v8[0] | 0x20) == 0x78 )
  {
    v5 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_epi32((__m128i)strtoul(s, v8, 16), (__m128i)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    *result = *(double *)_mm_shuffle_epi32(v5, 78).m128i_i64 + *(double *)v5.m128i_i64;
    v3 = v8[0];
    LOBYTE(v4) = *v8[0];
  }
  if ( !(_BYTE)v4 )
    return 1;
  v6 = *__ctype_b_loc();
  if ( (v6[(unsigned __int8)v4] & 0x2000) != 0 )
  {
    do
      v4 = (unsigned __int8)*++v3;
    while ( (v6[v4] & 0x2000) != 0 );
    v8[0] = v3;
  }
  return (_BYTE)v4 == 0;
}


