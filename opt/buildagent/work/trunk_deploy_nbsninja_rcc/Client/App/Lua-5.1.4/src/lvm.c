// Address: 0x113a250 | Name: _Z13luaV_tonumberPK10lua_TValuePS_
const TValue *__fastcall luaV_tonumber(const TValue *obj, TValue *n)
{
  __m128d v2; // xmm0
  int tt; // eax
  TValue *v4; // r14
  TValue *upvalue; // r15
  char *v6; // rbx
  unsigned __int8 v7; // bp
  __m128d v8; // xmm1
  const unsigned __int16 *v9; // rax
  unsigned __int8 *v10; // rbx
  __int64 v11; // rcx
  char *endptr; // [rsp+8h] [rbp-40h] BYREF
  __m128d v14; // [rsp+10h] [rbp-38h]

  tt = obj->tt;
  if ( tt == 3 )
    return obj;
  if ( tt != 4 )
    return 0;
  v4 = n;
  upvalue = obj->value.gc->cl.c.upvalue;
  v2.m128d_f64[0] = strtod((const char *)upvalue, &endptr);
  v6 = endptr;
  if ( endptr == (char *)upvalue )
    return 0;
  v7 = *endptr;
  if ( ((unsigned __int8)*endptr | 0x20) == 0x78 )
  {
    v8 = _mm_sub_pd(
           (__m128d)_mm_unpacklo_epi32((__m128i)strtoul((const char *)upvalue, &endptr, 16), (__m128i)xmmword_3E4930),
           *(__m128d *)(&errorFunction.functor.data + 8));
    v2 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v8, 78), v8);
    v6 = endptr;
    v7 = *endptr;
  }
  if ( v7 )
  {
    v14 = v2;
    v9 = *__ctype_b_loc();
    if ( (v9[v7] & 0x2000) == 0 )
      return 0;
    v10 = (unsigned __int8 *)(v6 + 1);
    v2.m128d_f64[0] = v14.m128d_f64[0];
    do
      v11 = *v10++;
    while ( (v9[v11] & 0x2000) != 0 );
    if ( (_BYTE)v11 )
      return 0;
  }
  n->value.gc = *(GCObject **)&v2.m128d_f64[0];
  n->tt = 3;
  return v4;
}


// Address: 0x113a980 | Name: _Z13luaV_equalvalP9lua_StatePK10lua_TValueS3_
int __fastcall luaV_equalval(lua_State_0 *L, const TValue *t1, const TValue *t2)
{
  unsigned __int8 v4; // cl
  __m128d v5; // rt1
  size_t len; // rax
  char v7; // r14
  size_t metatable; // r8
  TString *v9; // rdi
  unsigned int hash; // r11d
  __int64 v11; // rcx
  const TValue *v12; // r10
  TString *v13; // rdi
  unsigned int v14; // r11d
  __int64 v15; // rcx
  int tt; // r9d
  char v17; // al
  __int64 v18; // rcx
  const TValue *v19; // rbp
  int v20; // r9d
  __int64 v21; // rcx
  int v22; // edi
  int v23; // edi
  StkId top; // rax
  signed __int64 v26; // r14
  int stacksize; // esi
  int v28; // esi
  StkId v29; // rsi
  StkId stack; // rax
  StkId v31; // rcx

  v4 = 1;
  switch ( t1->tt )
  {
    case 0:
      return v4;
    case 1:
      return t1->value.b == t2->value.b;
    case 3:
      *(_QWORD *)&v5.m128d_f64[0] = t1->value.gc;
      return *(_OWORD *)&_mm_cmpeq_sd((__m128d)(unsigned __int64)t2->value.gc, v5) & 1;
    case 5:
      if ( t1->value.gc != t2->value.gc )
      {
        len = t1->value.gc->ts.tsv.len;
        if ( !len )
          return 0;
        v7 = *(_BYTE *)(len + 13);
        if ( (v7 & 0x20) != 0 )
          return 0;
        metatable = t2->value.gc->ts.tsv.len;
        v9 = L->global->tmname[5];
        hash = v9->tsv.hash;
        v11 = *(_QWORD *)(len + 56) + 40LL * (int)(hash & ~(-1 << *(_BYTE *)(len + 11)));
        v12 = &luaO_nilobject_;
        while ( *(_DWORD *)(v11 + 24) != 4 || *(TString **)(v11 + 16) != v9 )
        {
          v11 = *(_QWORD *)(v11 + 32);
          if ( !v11 )
            goto LABEL_22;
        }
        v12 = (const TValue *)v11;
LABEL_22:
        tt = v12->tt;
        if ( !tt )
          goto LABEL_43;
        if ( !v12 )
          return 0;
        if ( len == metatable )
          goto LABEL_61;
        if ( !metatable )
          return 0;
        v17 = *(_BYTE *)(metatable + 13);
        if ( (v17 & 0x20) != 0 )
          return 0;
        v18 = *(_QWORD *)(metatable + 56) + 40LL * (int)(~(-1 << *(_BYTE *)(metatable + 11)) & hash);
        v19 = &luaO_nilobject_;
        while ( *(_DWORD *)(v18 + 24) != 4 || *(TString **)(v18 + 16) != v9 )
        {
          v18 = *(_QWORD *)(v18 + 32);
          if ( !v18 )
            goto LABEL_45;
        }
        v19 = (const TValue *)v18;
LABEL_45:
        v22 = v19->tt;
        if ( !v22 )
          goto LABEL_56;
        v4 = 0;
        if ( v19 && tt == v22 )
        {
          switch ( tt )
          {
            case 1:
              goto LABEL_54;
            case 3:
              goto LABEL_60;
            default:
              goto LABEL_57;
          }
        }
      }
      return v4;
    case 6:
      if ( t1->value.gc == t2->value.gc )
        return v4;
      len = (size_t)t1->value.gc->h.metatable;
      if ( !len )
        return 0;
      v7 = *(_BYTE *)(len + 13);
      if ( (v7 & 0x20) != 0 )
        return 0;
      metatable = (size_t)t2->value.gc->h.metatable;
      v13 = L->global->tmname[5];
      v14 = v13->tsv.hash;
      v15 = *(_QWORD *)(len + 56) + 40LL * (int)(v14 & ~(-1 << *(_BYTE *)(len + 11)));
      v12 = &luaO_nilobject_;
      while ( *(_DWORD *)(v15 + 24) != 4 || *(TString **)(v15 + 16) != v13 )
      {
        v15 = *(_QWORD *)(v15 + 32);
        if ( !v15 )
          goto LABEL_33;
      }
      v12 = (const TValue *)v15;
LABEL_33:
      v20 = v12->tt;
      if ( !v20 )
      {
LABEL_43:
        *(_BYTE *)(len + 13) = v7 | 0x20;
        return 0;
      }
      if ( !v12 )
        return 0;
      if ( len == metatable )
      {
LABEL_61:
        top = L->top;
        v26 = (char *)top - (char *)L->stack;
        top->value.gc = v12->value.gc;
        top->tt = v12->tt;
        L->top[1] = *t1;
        L->top[2] = *t2;
        if ( (char *)L->stack_last - (char *)L->top <= 48 )
        {
          stacksize = L->stacksize;
          if ( stacksize >= 3 )
            v28 = 2 * stacksize;
          else
            v28 = stacksize + 3;
          luaD_reallocstack(L, v28);
        }
        v29 = L->top;
        L->top = v29 + 3;
        luaD_call(L, v29, 1);
        stack = L->stack;
        v31 = L->top;
        L->top = v31 - 1;
        *(GCObject **)((char *)&stack->value.gc + v26) = v31[-1].value.gc;
        *(int *)((char *)&stack->tt + v26) = v31[-1].tt;
        return (((__int64)L->top->value.gc | 0xFFFFFFFE) & L->top->tt) != 0;
      }
      else
      {
        if ( !metatable )
          return 0;
        v17 = *(_BYTE *)(metatable + 13);
        if ( (v17 & 0x20) != 0 )
        {
          return 0;
        }
        else
        {
          v21 = *(_QWORD *)(metatable + 56) + 40LL * (int)(~(-1 << *(_BYTE *)(metatable + 11)) & v14);
          v19 = &luaO_nilobject_;
          while ( *(_DWORD *)(v21 + 24) != 4 || *(TString **)(v21 + 16) != v13 )
          {
            v21 = *(_QWORD *)(v21 + 32);
            if ( !v21 )
              goto LABEL_50;
          }
          v19 = (const TValue *)v21;
LABEL_50:
          v23 = v19->tt;
          if ( v23 )
          {
            v4 = 0;
            if ( v19 && v20 == v23 )
            {
              switch ( v20 )
              {
                case 1:
LABEL_54:
                  if ( v12->value.b != v19->value.b )
                    return 0;
                  goto LABEL_61;
                case 3:
LABEL_60:
                  if ( v12->value.n == v19->value.n )
                    goto LABEL_61;
                  return 0;
                default:
LABEL_57:
                  if ( v12->value.gc != v19->value.gc )
                    return 0;
                  goto LABEL_61;
              }
            }
          }
          else
          {
LABEL_56:
            *(_BYTE *)(metatable + 13) = v17 | 0x20;
            return 0;
          }
        }
      }
      return v4;
    default:
      return t1->value.gc == t2->value.gc;
  }
}


// Address: 0x113aef0 | Name: _Z13luaV_lessthanP9lua_StatePK10lua_TValueS3_
int __fastcall luaV_lessthan(lua_State_0 *L, const TValue *l, const TValue *r)
{
  __int64 tt; // r9
  _BOOL8 v5; // rax
  Value v6; // r13
  Value v7; // rbx
  TValue *upvalue; // r15
  TValue *v9; // r14
  unsigned int v10; // eax
  Table **p_metatable; // rax
  Table *v12; // rdi
  const TValue *v13; // r8
  TString *v14; // rax
  __int64 v15; // rcx
  int v16; // r10d
  Table **v17; // rax
  Table *v18; // rax
  const TValue *v19; // r9
  TString *v20; // rdi
  __int64 v21; // rcx
  StkId top; // rax
  signed __int64 v23; // r14
  int stacksize; // esi
  int v25; // esi
  StkId v26; // rsi
  StkId stack; // rax
  StkId v28; // rcx
  size_t len; // r12
  size_t v30; // rbx
  size_t v31; // rax

  tt = l->tt;
  if ( (_DWORD)tt != r->tt )
    goto LABEL_50;
  switch ( (int)tt )
  {
    case 3:
      return r->value.n > l->value.n;
    case 4:
      v6.gc = (GCObject *)l->value;
      v7.gc = (GCObject *)r->value;
      upvalue = l->value.gc->cl.c.upvalue;
      v9 = r->value.gc->cl.c.upvalue;
      v10 = strcoll((const char *)upvalue, (const char *)v9);
      if ( v10 )
        goto LABEL_5;
      len = v7.gc->ts.tsv.len;
      v30 = v6.gc->ts.tsv.len;
      while ( 2 )
      {
        v31 = strlen((const char *)upvalue);
        if ( v31 == len )
        {
          LODWORD(v5) = 0;
        }
        else
        {
          if ( v31 != v30 )
          {
            upvalue = (TValue *)((char *)upvalue + v31 + 1);
            v30 -= v31 + 1;
            v9 = (TValue *)((char *)v9 + v31 + 1);
            len -= v31 + 1;
            v10 = strcoll((const char *)upvalue, (const char *)v9);
            if ( v10 )
            {
LABEL_5:
              LODWORD(v5) = v10 >> 31;
              return v5;
            }
            continue;
          }
          LODWORD(v5) = 1;
        }
        break;
      }
      return v5;
    case 5:
      p_metatable = &l->value.gc->u.uv.metatable;
      goto LABEL_9;
    case 6:
      p_metatable = &l->value.gc->h.metatable;
      goto LABEL_9;
    default:
      p_metatable = &L->global->mt[tt];
LABEL_9:
      v12 = *p_metatable;
      v13 = &luaO_nilobject_;
      if ( !*p_metatable )
        goto LABEL_16;
      v14 = L->global->tmname[13];
      v15 = (__int64)&v12->node[v14->tsv.hash & ~(-1 << v12->lsizenode)];
      break;
  }
  while ( *(_DWORD *)(v15 + 24) != 4 || *(TString **)(v15 + 16) != v14 )
  {
    v15 = *(_QWORD *)(v15 + 32);
    if ( !v15 )
      goto LABEL_16;
  }
  v13 = (const TValue *)v15;
LABEL_16:
  v16 = v13->tt;
  if ( !v16 )
LABEL_50:
    luaG_ordererror(L, l, r);
  if ( (_DWORD)tt == 5 )
  {
    v17 = &r->value.gc->u.uv.metatable;
  }
  else if ( (_DWORD)tt == 6 )
  {
    v17 = &r->value.gc->h.metatable;
  }
  else
  {
    v17 = &L->global->mt[tt];
  }
  v18 = *v17;
  v19 = &luaO_nilobject_;
  if ( v18 )
  {
    v20 = L->global->tmname[13];
    v21 = (__int64)&v18->node[v20->tsv.hash & ~(-1 << v18->lsizenode)];
    while ( *(_DWORD *)(v21 + 24) != 4 || *(TString **)(v21 + 16) != v20 )
    {
      v21 = *(_QWORD *)(v21 + 32);
      if ( !v21 )
        goto LABEL_27;
    }
    v19 = (const TValue *)v21;
    if ( v16 != *(_DWORD *)(v21 + 8) )
      goto LABEL_50;
  }
  else
  {
LABEL_27:
    if ( v16 != luaO_nilobject_.tt )
      goto LABEL_50;
  }
  switch ( v16 )
  {
    case 1:
      if ( v13->value.b != v19->value.b )
        goto LABEL_50;
      goto LABEL_36;
    case 3:
      if ( v13->value.n == v19->value.n )
        goto LABEL_36;
      goto LABEL_50;
    default:
      if ( v13->value.gc != v19->value.gc )
        goto LABEL_50;
LABEL_36:
      top = L->top;
      v23 = (char *)top - (char *)L->stack;
      top->value.gc = v13->value.gc;
      top->tt = v13->tt;
      L->top[1] = *l;
      L->top[2] = *r;
      if ( (char *)L->stack_last - (char *)L->top <= 48 )
      {
        stacksize = L->stacksize;
        if ( stacksize >= 3 )
          v25 = 2 * stacksize;
        else
          v25 = stacksize + 3;
        luaD_reallocstack(L, v25);
      }
      v26 = L->top;
      L->top = v26 + 3;
      luaD_call(L, v26, 1);
      stack = L->stack;
      v28 = L->top;
      L->top = v28 - 1;
      *(GCObject **)((char *)&stack->value.gc + v23) = v28[-1].value.gc;
      *(int *)((char *)&stack->tt + v23) = v28[-1].tt;
      v5 = (((__int64)L->top->value.gc | 0xFFFFFFFE) & L->top->tt) != 0;
      break;
  }
  return v5;
}


// Address: 0x113b980 | Name: _Z13luaV_tostringP9lua_StateP10lua_TValue
int __fastcall luaV_tostring(lua_State_0 *L, StkId_0 obj)
{
  int result; // eax
  size_t v3; // rax
  char v4[40]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v5; // [rsp+28h] [rbp-20h]

  v5 = __readfsqword(0x28u);
  result = 0;
  if ( obj->tt == 3 )
  {
    sprintf(v4, "%.14g", obj->value.n);
    v3 = strlen(v4);
    obj->value.gc = (GCObject *)luaS_newlstr(L, v4, v3);
    obj->tt = 4;
    return 1;
  }
  return result;
}


// Address: 0x113d100 | Name: _Z13luaV_gettableP9lua_StatePK10lua_TValuePS1_S4_
void __fastcall luaV_gettable(lua_State_0 *L, const TValue *t, TValue *key, StkId_0 val)
{
  luaV_gettable_impl(L, t, key, val, 1);
}


// Address: 0x113df60 | Name: _Z13luaV_settableP9lua_StatePK10lua_TValuePS1_S4_
void __fastcall luaV_settable(lua_State_0 *L, const TValue *t, TValue *key, StkId_0 val)
{
  const TValue *v5; // r15
  int tt; // edx
  unsigned int v7; // ebp
  Table_1 *gc; // r13
  TValue *v9; // rax
  Table **p_metatable; // rax
  Table *v11; // rdx
  const TValue *p_i_val; // rcx
  TString *v13; // rax
  int *p_tt; // rax
  Table *metatable; // rsi
  TValue *v16; // r8
  lu_byte flags; // bl
  TString *v18; // rdx
  StkId top; // rdx
  int stacksize; // esi
  int v21; // esi
  lu_byte marked; // al
  global_State *global; // rcx
  StkId v24; // rsi
  Value v26; // [rsp+18h] [rbp-40h] BYREF
  int v27; // [rsp+20h] [rbp-38h]

  v5 = t;
  tt = t->tt;
  v7 = 0;
  while ( 1 )
  {
    if ( tt == 5 )
    {
      p_metatable = &v5->value.gc->u.uv.metatable;
      goto LABEL_9;
    }
    if ( tt != 6 )
    {
      p_metatable = &L->global->mt[tt];
LABEL_9:
      v11 = *p_metatable;
      p_i_val = &luaO_nilobject_;
      if ( *p_metatable )
      {
        v13 = L->global->tmname[0];
        p_i_val = &v11->node[v13->tsv.hash & ~(-1 << v11->lsizenode)].i_val;
        while ( p_i_val[1].tt != 4 || (TString *)p_i_val[1].value.gc != v13 )
        {
          p_i_val = (const TValue *)p_i_val[2].value.gc;
          if ( !p_i_val )
          {
            p_i_val = &luaO_nilobject_;
            break;
          }
        }
      }
      tt = p_i_val->tt;
      if ( !tt )
        luaG_indexerror(L, v5, key);
      p_tt = &p_i_val->tt;
      if ( tt == 8 )
        goto LABEL_33;
      goto LABEL_31;
    }
    gc = (Table_1 *)v5->value.gc;
    v9 = (TValue *)luaH_get((Table_1 *)v5->value.gc, key);
    gc->flags = 0;
    if ( v9 == &luaO_nilobject_ )
    {
      if ( !key->tt )
        luaG_runerrorL(L, (const char *)&loc_123A943 - 14409722);
      v9 = newkey(L, gc, key);
    }
    if ( gc->readonly )
      luaG_runerrorL(L, &byte_8D3771[-4923786]);
    L->cachedslot = -858993459 * ((unsigned __int64)((char *)v9 - (char *)gc->node) >> 3);
    if ( v9->tt )
      goto LABEL_37;
    metatable = gc->metatable;
    if ( !metatable )
      goto LABEL_37;
    v16 = key;
    flags = metatable->flags;
    if ( (flags & 1) != 0 )
      goto LABEL_37;
    v18 = L->global->tmname[0];
    p_i_val = &metatable->node[v18->tsv.hash & ~(-1 << metatable->lsizenode)].i_val;
    while ( p_i_val[1].tt != 4 || (TString *)p_i_val[1].value.gc != v18 )
    {
      p_i_val = (const TValue *)p_i_val[2].value.gc;
      if ( !p_i_val )
      {
        p_i_val = &luaO_nilobject_;
        break;
      }
    }
    tt = p_i_val->tt;
    if ( !tt )
      break;
    if ( !p_i_val )
      goto LABEL_37;
    p_tt = &p_i_val->tt;
    key = v16;
    if ( tt == 8 )
    {
LABEL_33:
      top = L->top;
      top->value.gc = p_i_val->value.gc;
      top->tt = *p_tt;
      L->top[1] = *v5;
      L->top[2] = *key;
      L->top[3] = *val;
      if ( (char *)L->stack_last - (char *)L->top <= 64 )
      {
        stacksize = L->stacksize;
        if ( stacksize >= 4 )
          v21 = 2 * stacksize;
        else
          v21 = stacksize + 4;
        luaD_reallocstack(L, v21);
      }
      v24 = L->top;
      L->top = v24 + 4;
      luaD_call(L, v24, 0);
      return;
    }
LABEL_31:
    v26.gc = (GCObject *)p_i_val->value;
    v27 = tt;
    ++v7;
    v5 = (const TValue *)&v26;
    if ( v7 >= 0x64 )
      luaG_runerrorL(L, &byte_9716B5[-5591418]);
  }
  metatable->flags = flags | 1;
LABEL_37:
  v9->value.gc = val->value.gc;
  v9->tt = val->tt;
  if ( val->tt >= 4 && (val->value.gc->gch.marked & 3) != 0 )
  {
    marked = gc->marked;
    if ( (marked & 4) != 0 )
    {
      global = L->global;
      gc->marked = marked & 0xFB;
      gc->gclist = global->grayagain;
      global->grayagain = (GCObject *)gc;
    }
  }
}


// Address: 0x113fb00 | Name: _Z11luaV_concatP9lua_Stateii
void __fastcall luaV_concat(lua_State_0 *L, int total, int last)
{
  lua_State_0 *v5; // r12
  StkId base; // rdx
  TValue *v7; // r15
  TValue *v8; // rbp
  __int64 tt; // rax
  int v10; // ecx
  TString *gc; // rax
  __int64 v12; // rdi
  Table **p_metatable; // rax
  Table *v14; // rsi
  const TValue *p_i_val; // rax
  GCObject *v16; // rdx
  signed __int64 v17; // rbp
  StkId top; // rcx
  StkId v19; // rax
  StkId v20; // rax
  int stacksize; // esi
  int v22; // esi
  __int64 v23; // rax
  Table **v24; // rax
  StkId v25; // rbx
  size_t v26; // rax
  unsigned __int64 len; // rbx
  __int64 i; // r15
  int v29; // eax
  TString *v30; // rax
  size_t v31; // rax
  unsigned __int64 v32; // rax
  global_State *global; // rbp
  unsigned __int64 buffsize; // r14
  __int64 v35; // rax
  const char *buffer; // r13
  __int64 v37; // rax
  TValue *v38; // rsi
  StkId stack; // rax
  StkId v40; // rcx
  size_t v41; // rax
  __int64 v42; // r12
  __int64 v43; // rbp
  size_t v44; // rbx
  size_t v45; // r14
  size_t v46; // rbx
  TValue *v47; // rbp
  int v48; // r15d
  Table *v49; // rsi
  GCObject *v50; // rdx
  int v51; // [rsp+4h] [rbp-84h]
  TValue *v52; // [rsp+8h] [rbp-80h]
  TValue *v53; // [rsp+10h] [rbp-78h]
  int v54; // [rsp+1Ch] [rbp-6Ch]
  __int64 v55; // [rsp+20h] [rbp-68h]
  char s[32]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v58; // [rsp+50h] [rbp-38h]

  v5 = L;
  v58 = __readfsqword(0x28u);
  do
  {
    base = v5->base;
    v55 = last;
    v7 = &base[last];
    v53 = v7 + 1;
    v8 = v7 - 1;
    tt = v7[-1].tt;
    if ( (unsigned int)(tt - 3) <= 1 )
    {
      v10 = v7->tt;
      if ( v10 == 3 )
      {
        v51 = total;
        v25 = v5->base;
        sprintf(s, "%.14g", v7->value.n);
        v26 = strlen(s);
        gc = luaS_newlstr(v5, s, v26);
        base = v25;
        v7->value.gc = (GCObject *)gc;
        v7->tt = 4;
        goto LABEL_26;
      }
      if ( v10 == 4 )
      {
        v51 = total;
        gc = (TString *)v7->value.gc;
LABEL_26:
        len = gc->tsv.len;
        if ( len )
        {
          LODWORD(i) = 1;
          v54 = last;
          v52 = base;
          if ( v51 >= 2 )
          {
            for ( i = 1; i < v51; ++i )
            {
              v29 = v8->tt;
              if ( v29 == 3 )
              {
                sprintf(s, "%.14g", v8->value.n);
                v31 = strlen(s);
                v30 = luaS_newlstr(v5, s, v31);
                v8->value.gc = (GCObject *)v30;
                v8->tt = 4;
              }
              else
              {
                if ( v29 != 4 )
                  break;
                v30 = (TString *)v8->value.gc;
              }
              v32 = v30->tsv.len;
              if ( v32 >= -3LL - len )
              {
                *(_QWORD *)s = byte_D49138;
                luaG_runerrorL(v5, &byte_D49138[-9430302]);
              }
              len += v32;
              --v8;
            }
            base = v52;
          }
          global = v5->global;
          buffsize = global->buff.buffsize;
          if ( buffsize >= len )
          {
            buffer = global->buff.buffer;
            v37 = v55;
          }
          else
          {
            if ( len <= 0x20 )
              len = 32;
            if ( len + 1 > 0xFFFFFFFFFFFFFFFDLL )
              luaM_toobig(v5);
            v35 = (__int64)global->frealloc(v5, global->ud, global->buff.buffer, global->buff.buffsize, len, 0);
            if ( !v35 )
              luaD_throw(v5, 4);
            buffer = (const char *)v35;
            global->totalbytes += len - buffsize;
            global->buff.buffer = (char *)v35;
            global->buff.buffsize = len;
            v37 = v55;
            base = v52;
          }
          v42 = (int)i + 1LL;
          v43 = (__int64)&base[v37 - (int)i + 1];
          v44 = 0;
          do
          {
            v45 = v44;
            v46 = *(_QWORD *)(*(_QWORD *)v43 + 16LL);
            memcpy((void *)&buffer[v45], (const void *)(*(_QWORD *)v43 + 40LL), v46);
            v44 = v45 + v46;
            --v42;
            v43 += 16;
          }
          while ( v42 > 1 );
          v47 = &v53[-(unsigned int)i];
          v5 = L;
          v47->value.gc = (GCObject *)luaS_newlstr(L, buffer, v44);
          v47->tt = 4;
          last = v54;
        }
        else
        {
          LODWORD(i) = 2;
          if ( v8->tt == 3 )
          {
            sprintf(s, "%.14g", v8->value.n);
            v41 = strlen(s);
            v8->value.gc = (GCObject *)luaS_newlstr(v5, s, v41);
            v8->tt = 4;
          }
        }
        total = v51;
        goto LABEL_52;
      }
    }
    if ( (_DWORD)tt == 5 )
    {
      p_metatable = &v8->value.gc->u.uv.metatable;
      v12 = (__int64)&base[last + 1];
    }
    else
    {
      v12 = (__int64)&base[last + 1];
      if ( (_DWORD)tt == 6 )
        p_metatable = &v8->value.gc->h.metatable;
      else
        p_metatable = &v5->global->mt[tt];
    }
    v14 = *p_metatable;
    p_i_val = &luaO_nilobject_;
    if ( v14 )
    {
      v16 = (GCObject *)v5->global->tmname[14];
      p_i_val = &v14->node[v16->ts.tsv.hash & ~(-1 << v14->lsizenode)].i_val;
      while ( p_i_val[1].tt != 4 || p_i_val[1].value.gc != v16 )
      {
        p_i_val = (const TValue *)p_i_val[2].value.gc;
        if ( !p_i_val )
        {
          p_i_val = &luaO_nilobject_;
          break;
        }
      }
    }
    if ( p_i_val->tt
      || ((v23 = *(int *)(v12 - 8), v23 == 5)
        ? (v24 = &v7->value.gc->u.uv.metatable)
        : (_DWORD)v23 != 6
        ? (v24 = &v5->global->mt[v23])
        : (v24 = &v7->value.gc->h.metatable),
          v49 = *v24,
          p_i_val = &luaO_nilobject_,
          !v49) )
    {
LABEL_18:
      if ( !p_i_val->tt )
        goto LABEL_62;
    }
    else
    {
      v50 = (GCObject *)v5->global->tmname[14];
      p_i_val = &v49->node[v50->ts.tsv.hash & ~(-1 << v49->lsizenode)].i_val;
      do
      {
        if ( p_i_val[1].tt == 4 && p_i_val[1].value.gc == v50 )
          goto LABEL_18;
        p_i_val = (const TValue *)p_i_val[2].value.gc;
      }
      while ( p_i_val );
      p_i_val = &luaO_nilobject_;
      if ( !luaO_nilobject_.tt )
LABEL_62:
        luaG_concaterror(v5, v8, v7);
    }
    v17 = (char *)v8 - (char *)v5->stack;
    top = v5->top;
    top->value.gc = p_i_val->value.gc;
    top->tt = p_i_val->tt;
    v19 = v5->top;
    v19[1].value.gc = *(GCObject **)(v12 - 32);
    v19[1].tt = *(_DWORD *)(v12 - 24);
    v20 = v5->top;
    v20[2].value.gc = *(GCObject **)(v12 - 16);
    v20[2].tt = *(_DWORD *)(v12 - 8);
    if ( (char *)v5->stack_last - (char *)v5->top <= 48 )
    {
      stacksize = v5->stacksize;
      if ( stacksize >= 3 )
        v22 = 2 * stacksize;
      else
        v22 = stacksize + 3;
      luaD_reallocstack(v5, v22);
    }
    v38 = v5->top;
    v5->top = v38 + 3;
    luaD_call(v5, v38, 1);
    stack = v5->stack;
    v40 = v5->top;
    v5->top = v40 - 1;
    *(GCObject **)((char *)&stack->value.gc + v17) = v40[-1].value.gc;
    *(int *)((char *)&stack->tt + v17) = v40[-1].tt;
    LODWORD(i) = 2;
LABEL_52:
    v48 = i - 1;
    total -= v48;
    last -= v48;
  }
  while ( total > 1 );
}


// Address: 0x11460c0 | Name: _Z12luaV_executeP9lua_Statei
void __fastcall luaV_execute(lua_State_0 *L, int nexeccalls)
{
  lua_State_0 *v2; // r10
  GCObject *savedpc; // r9
  TValue *base; // r11
  GCObject *v5; // rbx
  unsigned __int64 next_low; // r15
  lu_byte hookmask; // bp
  int v8; // eax
  const InstructionV *v9; // r14
  void (__fastcall *hook)(_QWORD, _QWORD); // rdx
  StkId top; // r12
  CallInfo *ci; // rax
  StkId stack; // rcx
  StkId v14; // r13
  __int64 v15; // rax
  signed __int64 v16; // r12
  signed __int64 v17; // r13
  int stacksize; // esi
  int v19; // esi
  StkId v20; // rcx
  CallInfo *v21; // rax
  lua_CFunction f; // rcx
  __int64 v23; // rdx
  __int64 v24; // rsi
  int v25; // ecx
  void (__fastcall *v26)(lua_State_0 *, TValue *); // r14
  GCObject *v27; // r13
  StkId v28; // rdx
  StkId v29; // rbp
  StkId v30; // r12
  __int64 v31; // rax
  signed __int64 v32; // rbp
  signed __int64 v33; // r12
  int v34; // esi
  int v35; // esi
  StkId v36; // rcx
  __int64 v37; // rax
  GCObject *p_tt; // rbx
  __int64 v39; // rbx
  int v40; // r15d
  CallInfo *v41; // r14
  int v42; // ebp
  TValue *v43; // rbx
  int v44; // r15d
  TValue *v45; // r11
  int v46; // r15d
  GCObject *v47; // rbp
  lua_State_0 *v48; // rbx
  int v49; // eax
  __int64 v50; // rbp
  double *v51; // rdx
  const TValue *v52; // r13
  const TValue *v53; // r14
  double v54; // xmm0_8
  __int64 v55; // rbp
  TValue *v56; // r12
  GCObject *v57; // rbx
  double v58; // xmm0_8
  __int64 v59; // rax
  int v60; // ecx
  __int64 v61; // rdx
  __int64 v62; // rax
  __int64 v63; // r15
  GCObject *v64; // rbx
  double v65; // xmm0_8
  __int64 v66; // rax
  TValue *v67; // rsi
  int tt; // edx
  size_t v69; // rdi
  char v70; // r8
  GCObject *v71; // rbp
  const TValue *v72; // rcx
  const TValue *v73; // rdi
  GCObject *v74; // rbp
  __int64 v75; // rax
  __int64 v76; // rcx
  double *v77; // r13
  __int64 v78; // r15
  const TValue *v79; // r14
  __int64 v80; // rax
  size_t v81; // rcx
  TValue *p_t; // rsi
  TValue *v83; // rdx
  TValue *v84; // rcx
  lua_State_0 *v85; // rdi
  GCObject *v86; // rbx
  TValue *v87; // rax
  TValue *v88; // r15
  TValue *v89; // rcx
  TValue *v90; // rdx
  lua_State_0 *v91; // rdi
  TValue *v92; // r11
  unsigned int v93; // ebx
  int v94; // r15d
  GCObject *v95; // rbp
  int v96; // eax
  TValue *v97; // rcx
  Value v98; // rax
  size_t v99; // rsi
  lu_byte marked; // cl
  global_State *v101; // rdi
  GCObject *v102; // rbx
  TValue *v103; // rbp
  const TValue *v104; // rsi
  const TValue *v105; // rdx
  GCObject *v106; // rbx
  int v107; // eax
  int v108; // r14d
  __int64 v109; // rax
  __int64 v110; // r15
  __int64 v111; // rbp
  double *v112; // r14
  __int64 v113; // r15
  Table_1 **v114; // rsi
  __int64 v115; // rax
  GCObject *v116; // rbx
  TValue *v117; // r15
  int v118; // eax
  __int64 v119; // rcx
  Table_1 **v120; // r13
  unsigned int next_high; // eax
  int v122; // r15d
  Proto *v123; // rbp
  lu_byte nups; // bl
  unsigned __int64 v125; // r12
  global_State *v126; // r13
  __int64 v127; // rax
  __int64 v128; // rsi
  global_State *v129; // rax
  int v130; // r14d
  TValue *v131; // rdx
  __int64 v132; // rax
  const TValue *v133; // rsi
  const TValue *v134; // rdx
  __int64 v135; // rbx
  GCObject *v136; // rbp
  int v137; // eax
  TValue *v138; // rcx
  __int64 v139; // rax
  double v140; // xmm1_8
  double v141; // xmm2_8
  double v142; // xmm0_8
  const TValue *v143; // rsi
  const TValue *v144; // rdx
  GCObject *v145; // rbx
  int v146; // eax
  bool v147; // al
  __int64 v148; // rbp
  double *v149; // rbx
  GCObject *v150; // r14
  TValue *v151; // r12
  const TValue *v152; // rax
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // r8
  GCObject *v156; // r14
  TValue *v157; // r12
  const TValue *v158; // rax
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // r8
  const TValue *v162; // rax
  double *v163; // r15
  TValue *v164; // r12
  const TValue *v165; // rax
  double *v166; // rbx
  const TValue *v167; // rax
  double v168; // xmm0_8
  GCObject *v169; // r15
  const TValue *v170; // rax
  double *v171; // rbx
  const TValue *v172; // rax
  const TValue *v173; // rax
  double *v174; // rbx
  const TValue *v175; // rax
  const TValue *v176; // rax
  double *v177; // rbx
  const TValue *v178; // rax
  const TValue *v179; // rax
  double *v180; // rbx
  const TValue *v181; // rax
  const TValue *v182; // rax
  double *v183; // rbx
  const TValue *v184; // rax
  lu_byte v185; // al
  int next; // ebp
  int v187; // eax
  TValue *v188; // rbp
  global_State *v189; // r13
  GCObject *v190; // rax
  __int64 v191; // rbx
  size_t v192; // rcx
  GCObject *v193; // r12
  __int64 v194; // rax
  UpVal *v195; // rcx
  TValue *v196; // rdx
  TValue *v197; // r11
  const TValue *v198; // rax
  double *v199; // rbx
  TValue *v200; // rcx
  GCObject *v201; // r14
  TValue *v202; // r12
  __int64 v203; // rdx
  __int64 v204; // rcx
  __int64 v205; // r8
  __int64 v206; // rax
  lua_State_0 *v207; // rdi
  Table **v208; // rax
  __int64 v209; // rax
  double *v210; // rbx
  Table **v211; // rax
  __int64 v212; // rax
  Table **v213; // rax
  __int64 v214; // rax
  Table **v215; // rax
  __int64 v216; // rax
  Table **v217; // rax
  __int64 v218; // rax
  Table **p_metatable; // rax
  GCObject *v220; // r15
  int v221; // esi
  int v222; // esi
  unsigned int v223; // ecx
  unsigned int v224; // ebp
  global_State *global; // rbx
  __int64 v226; // rax
  __int64 v227; // r12
  global_State *v228; // rax
  global_State *v229; // rbp
  __int64 v230; // rax
  __int64 v231; // r15
  __int64 v232; // rdx
  unsigned __int64 v233; // r8
  _DWORD *v234; // rcx
  __int64 v235; // rbp
  __int64 v236; // rbx
  _DWORD *v237; // rax
  Table_1 *v238; // r12
  __int64 v239; // r14
  TValue *v240; // rbx
  int v241; // eax
  TValue *v242; // rcx
  GCObject *v243; // rbx
  __m128i v244; // xmm0
  int *p_sizearray; // rax
  int *v246; // r8
  __int64 v247; // rsi
  lua_State_0 *v248; // rdi
  __int64 p_len; // rcx
  __int64 v250; // rdi
  const TValue *v251; // rax
  TString *v252; // rdx
  __int64 v253; // rcx
  signed __int64 v254; // r14
  StkId v255; // rdx
  StkId v256; // rax
  StkId v257; // rax
  int v258; // esi
  int v259; // esi
  Table *v260; // rsi
  const TValue *v261; // rax
  TString *v262; // rdx
  __int64 v263; // rcx
  Table *v264; // rsi
  const TValue *v265; // rax
  TString *v266; // rdx
  __int64 v267; // rcx
  Table *v268; // rsi
  TString *v269; // rdx
  __int64 v270; // rcx
  Table *v271; // rsi
  TString *v272; // rdx
  __int64 v273; // rcx
  signed __int64 v274; // rbx
  StkId v275; // rcx
  StkId v276; // rax
  StkId v277; // rax
  int v278; // esi
  int v279; // esi
  TValue *v280; // rsi
  StkId v281; // rax
  StkId v282; // rcx
  Table *v283; // rsi
  TString *v284; // rdx
  __int64 v285; // rcx
  Table *v286; // rsi
  TString *v287; // rdx
  __int64 v288; // rcx
  signed __int64 v289; // r15
  StkId v290; // rcx
  StkId v291; // rax
  StkId v292; // rax
  int v293; // esi
  int v294; // esi
  TValue *v295; // rsi
  StkId v296; // rax
  StkId v297; // rcx
  const TValue *v298; // rdx
  TString *v299; // rax
  __int64 v300; // rcx
  signed __int64 v301; // r13
  StkId v302; // rcx
  StkId v303; // rcx
  StkId v304; // rcx
  int v305; // esi
  int v306; // esi
  __int64 v307; // rax
  Table **v308; // rax
  __int64 v309; // rax
  Table **v310; // rax
  __int64 v311; // rax
  Table **v312; // rax
  __int64 v313; // rax
  Table **v314; // rax
  __int64 v315; // rax
  Table **v316; // rax
  __int64 v317; // rax
  Table **v318; // rax
  int *v319; // rbx
  __int64 v320; // rdx
  __int64 v321; // rsi
  int v322; // edi
  StkId v323; // rdi
  __int64 v324; // rbx
  __int64 v325; // rax
  Table_1 **v326; // rbp
  TValue *p_i_val; // rax
  Value v328; // xmm0_8
  TValue *v329; // r15
  lu_byte v330; // al
  global_State *v331; // rcx
  TValue *v333; // rsi
  StkId v334; // rax
  StkId v335; // rcx
  TValue *v336; // rsi
  StkId v337; // rax
  StkId v338; // rcx
  Table *v339; // rdi
  TString *v340; // rdx
  __int64 v341; // rcx
  __int64 v342; // rcx
  Table *v343; // rsi
  TString *v344; // rdx
  __int64 v345; // rcx
  Table *v346; // rsi
  TString *v347; // rdx
  __int64 v348; // rcx
  Table *v349; // rsi
  TString *v350; // rdx
  __int64 v351; // rcx
  Table *v352; // rsi
  TString *v353; // rdx
  __int64 v354; // rcx
  Table *v355; // rsi
  TString *v356; // rdx
  __int64 v357; // rcx
  Table *v358; // rsi
  TString *v359; // rdx
  __int64 v360; // rcx
  TString *v361; // rsi
  __int64 v362; // rcx
  TValue *v363; // rbx
  unsigned int v364; // r15d
  GCObject *v365; // rbp
  signed __int64 v366; // rbx
  CallInfo *v367; // rax
  int tailcalls; // ecx
  CallInfo *v369; // rdx
  TValue *v370; // rcx
  int nresults; // eax
  int v372; // edx
  int v373; // esi
  CallInfo *v374; // r14
  TValue *func; // rbp
  TValue *v376; // rbx
  TValue *v377; // rax
  TValue *v378; // rcx
  TMS v379; // ecx
  global_State **p_global; // [rsp+10h] [rbp-1D8h]
  GCObject *v382; // [rsp+18h] [rbp-1D0h]
  GCObject *v383; // [rsp+18h] [rbp-1D0h]
  GCObject *v384; // [rsp+18h] [rbp-1D0h]
  const InstructionV *v385; // [rsp+18h] [rbp-1D0h]
  GCObject *v386; // [rsp+18h] [rbp-1D0h]
  double *size; // [rsp+20h] [rbp-1C8h]
  double *sizea; // [rsp+20h] [rbp-1C8h]
  int sizeb[2]; // [rsp+20h] [rbp-1C8h]
  int sizec[2]; // [rsp+20h] [rbp-1C8h]
  int sized; // [rsp+20h] [rbp-1C8h]
  size_t len; // [rsp+28h] [rbp-1C0h]
  void (__fastcall *v393)(_QWORD, _QWORD); // [rsp+30h] [rbp-1B8h]
  TValue *v394; // [rsp+30h] [rbp-1B8h]
  TValue *v395; // [rsp+30h] [rbp-1B8h]
  Value *gc; // [rsp+38h] [rbp-1B0h]
  double v397; // [rsp+40h] [rbp-1A8h]
  int v398; // [rsp+40h] [rbp-1A8h]
  double v399; // [rsp+40h] [rbp-1A8h]
  double v401; // [rsp+50h] [rbp-198h]
  double n; // [rsp+50h] [rbp-198h]
  GCObject **p_openupval; // [rsp+58h] [rbp-190h]
  TValue v404; // [rsp+60h] [rbp-188h] BYREF
  TValue t; // [rsp+70h] [rbp-178h] BYREF
  int v406; // [rsp+98h] [rbp-150h]
  int v407; // [rsp+1A8h] [rbp-40h]
  unsigned __int64 v408; // [rsp+1B0h] [rbp-38h]

  v2 = L;
  v408 = __readfsqword(0x28u);
  p_global = &L->global;
  p_openupval = &L->openupval;
LABEL_2:
  savedpc = (GCObject *)v2->savedpc;
  base = v2->base;
  gc = (Value *)v2->ci->func->value.gc;
  len = gc[4].gc->ts.tsv.len;
  while ( 1 )
  {
LABEL_4:
    v5 = savedpc;
    savedpc = (GCObject *)((char *)savedpc + 4);
    next_low = LODWORD(v5->gch.next);
    hookmask = v2->hookmask;
    if ( (hookmask & 0xC) == 0 )
      goto LABEL_37;
    v8 = v2->hookcount - 1;
    v2->hookcount = v8;
    if ( (hookmask & 4) == 0 )
    {
      if ( v8 )
        goto LABEL_37;
    }
    v9 = v2->savedpc;
    v2->savedpc = (const InstructionV *)savedpc;
    if ( (hookmask & 8) != 0 && !v8 )
    {
      v2->hookcount = v2->basehookcount;
      hook = (void (__fastcall *)(_QWORD, _QWORD))v2->hook;
      if ( hook )
      {
        if ( v2->allowhook )
        {
          v382 = savedpc;
          top = v2->top;
          ci = v2->ci;
          stack = v2->stack;
          v14 = ci->top;
          t.value.b = 3;
          v406 = -1;
          v407 = -858993459 * ((unsigned __int64)((char *)ci - (char *)v2->base_ci) >> 3);
          v15 = (char *)v2->stack_last - (char *)top;
          v16 = (char *)top - (char *)stack;
          v17 = (char *)v14 - (char *)stack;
          if ( v15 <= 320 )
          {
            v393 = hook;
            stacksize = v2->stacksize;
            if ( stacksize >= 20 )
              v19 = 2 * stacksize;
            else
              v19 = stacksize + 20;
            luaD_reallocstack(v2, v19);
            v2 = L;
            hook = v393;
          }
          v2->ci->top = v2->top + 20;
          v2->allowhook = 0;
          hook(v2, &t);
          v2 = L;
          L->allowhook = 1;
          v20 = L->stack;
          L->ci->top = (StkId)((char *)v20 + v17);
          L->top = (StkId)((char *)v20 + v16);
          savedpc = v382;
        }
      }
    }
    if ( (hookmask & 4) != 0 )
    {
      v21 = v2->ci;
      f = v21->func->value.gc->cl.c.f;
      v23 = *((_QWORD *)f + 3);
      v24 = *((_QWORD *)f + 9);
      if ( v23 )
      {
        v25 = *(_DWORD *)(v23 + 4LL * (int)((((unsigned __int64)savedpc - v24) >> 2) - 1));
        if ( v9 < (const InstructionV *)savedpc )
          goto LABEL_20;
      }
      else
      {
        v25 = 0;
        if ( v9 < (const InstructionV *)savedpc )
        {
LABEL_20:
          if ( (unsigned int)(((unsigned __int64)savedpc - v24) >> 2) != 1 )
          {
            if ( v23 )
            {
              if ( v25 == *(_DWORD *)(v23 + ((((_QWORD)((_QWORD)v9 - v24) << 30) - 0x100000000LL) >> 30)) )
                goto LABEL_35;
            }
            else if ( !v25 )
            {
              goto LABEL_35;
            }
          }
        }
      }
      v26 = (void (__fastcall *)(lua_State_0 *, TValue *))v2->hook;
      if ( v26 && v2->allowhook )
      {
        v27 = savedpc;
        v28 = v2->stack;
        v29 = v2->top;
        v30 = v21->top;
        t.value.b = 2;
        v406 = v25;
        v407 = -858993459 * ((unsigned __int64)((char *)v21 - (char *)v2->base_ci) >> 3);
        v31 = (char *)v2->stack_last - (char *)v29;
        v32 = (char *)v29 - (char *)v28;
        v33 = (char *)v30 - (char *)v28;
        if ( v31 <= 320 )
        {
          v34 = v2->stacksize;
          if ( v34 >= 20 )
            v35 = 2 * v34;
          else
            v35 = v34 + 20;
          luaD_reallocstack(v2, v35);
          v2 = L;
        }
        v2->ci->top = v2->top + 20;
        v2->allowhook = 0;
        v26(v2, &t);
        v2 = L;
        L->allowhook = 1;
        v36 = L->stack;
        L->ci->top = (StkId)((char *)v36 + v33);
        L->top = (StkId)((char *)v36 + v32);
        savedpc = v27;
      }
    }
LABEL_35:
    if ( v2->status == 1 )
      break;
    base = v2->base;
LABEL_37:
    if ( (unsigned int)next_low >> 26 <= 0x25 )
    {
      switch ( (unsigned int)next_low >> 26 )
      {
        case 0u:
          v37 = (next_low >> 14) & 0xFF0;
          *(int *)((char *)&base->value.b + v37) = next_low & 0x1FF;
          *(int *)((char *)&base->tt + v37) = 1;
          p_tt = (GCObject *)&v5->th.tt;
          if ( (next_low & 0x3FE00) != 0 )
            savedpc = p_tt;
          continue;
        case 1u:
          v89 = (TValue *)((char *)base + ((next_low >> 14) & 0xFF0));
          v2->savedpc = (const InstructionV *)savedpc;
          v67 = &base[next_low & 0x1FF];
          v90 = &base[((unsigned int)next_low >> 9) & 0x1FF];
          if ( (next_low & 0x20000) != 0 )
            v90 = (TValue *)(len + ((next_low >> 5) & 0xFF0));
          v91 = v2;
          goto LABEL_238;
        case 2u:
          v80 = (next_low >> 14) & 0xFF0;
          v81 = gc[(next_low & 0x1FF) + 5].gc->ts.tsv.len;
          *(GCObject **)((char *)&base->value.gc + v80) = *(GCObject **)v81;
          *(int *)((char *)&base->tt + v80) = *(_DWORD *)(v81 + 8);
          continue;
        case 3u:
          t.value = gc[3];
          t.tt = 6;
          v2->savedpc = (const InstructionV *)savedpc;
          p_t = &t;
          v85 = v2;
          v83 = (TValue *)(len + 16 * (next_low & 0x3FFFF));
          v84 = (TValue *)((char *)base + ((next_low >> 14) & 0xFF0));
          goto LABEL_108;
        case 4u:
          v62 = (next_low >> 14) & 0xFF0;
          v63 = 16 * (next_low & 0x3FFFF);
          *(GCObject **)((char *)&base->value.gc + v62) = *(GCObject **)(len + v63);
          *(int *)((char *)&base->tt + v62) = *(_DWORD *)(len + v63 + 8);
          continue;
        case 5u:
          if ( (next_low & 0xFC000000) != 0x14000000 )
            continue;
          v97 = &base[(unsigned __int8)((unsigned int)next_low >> 18)];
          v98.gc = (GCObject *)gc[(next_low & 0x1FF) + 5];
          v99 = v98.gc->ts.tsv.len;
          *(_QWORD *)v99 = v97->value.gc;
          *(_DWORD *)(v99 + 8) = v97->tt;
          if ( v97->tt < 4 )
            continue;
          if ( (v97->value.gc->gch.marked & 3) == 0 )
            continue;
          marked = v98.gc->gch.marked;
          if ( (marked & 4) == 0 )
            continue;
          v101 = *p_global;
          if ( (*p_global)->gcstate == 1 )
          {
            v102 = savedpc;
            v103 = base;
            reallymarkobject(v101, savedpc);
LABEL_158:
            base = v103;
            savedpc = v102;
            v2 = L;
          }
          else
          {
            v98.gc->gch.marked = marked & 0xF8 | v101->currentwhite & 3;
          }
          continue;
        case 6u:
          v109 = (next_low >> 14) & 0xFF0;
          v110 = next_low & 0x1FF;
          *(GCObject **)((char *)&base->value.gc + v109) = base[v110].value.gc;
          *(int *)((char *)&base->tt + v109) = base[v110].tt;
          continue;
        case 7u:
          v87 = (TValue *)((char *)base + ((next_low >> 14) & 0xFF0));
          v88 = &base[next_low & 0x1FF];
          do
          {
            v88->tt = 0;
            --v88;
          }
          while ( v88 >= v87 );
          continue;
        case 8u:
          t.value = gc[3];
          t.tt = 6;
          v2->savedpc = (const InstructionV *)savedpc;
          v67 = &t;
          v91 = v2;
          v90 = (TValue *)(len + 16 * (next_low & 0x3FFFF));
          v89 = (TValue *)((char *)base + ((next_low >> 14) & 0xFF0));
          goto LABEL_238;
        case 9u:
          v66 = (unsigned __int8)((unsigned int)next_low >> 18);
          v67 = &base[next_low & 0x1FF];
          tt = v67->tt;
          if ( tt != 5 )
          {
            v73 = &luaO_nilobject_;
            goto LABEL_231;
          }
          v69 = v67->value.gc->ts.tsv.len;
          if ( !v69 )
            goto LABEL_92;
          v70 = *(_BYTE *)(v69 + 13);
          if ( (v70 & 4) != 0 )
            goto LABEL_92;
          v71 = (GCObject *)(*p_global)->tmname[2];
          v72 = (const TValue *)(*(_QWORD *)(v69 + 56) + 40LL * (v71->ts.tsv.hash & ~(-1 << *(_BYTE *)(v69 + 11))));
          while ( v72[1].tt != 4 || v72[1].value.gc != v71 )
          {
            v72 = (const TValue *)v72[2].value.gc;
            if ( !v72 )
            {
              v72 = &luaO_nilobject_;
              break;
            }
          }
          if ( !v72->tt )
          {
            *(_BYTE *)(v69 + 13) = v70 | 4;
LABEL_92:
            v72 = 0;
          }
          v73 = &luaO_nilobject_;
          if ( v72 )
            v73 = v72;
LABEL_231:
          v89 = &base[v66];
          if ( v73->tt == 8 )
          {
            v89->value.gc = v67->value.gc;
            base[v66].tt = tt;
            v196 = &base[((unsigned int)next_low >> 9) & 0x1FF];
            if ( (next_low & 0x20000) != 0 )
              v196 = (TValue *)(len + ((next_low >> 5) & 0xFF0));
            v89[1].value.gc = v196->value.gc;
            v89[1].tt = v196->tt;
          }
          else
          {
            v89[1].value.gc = v67->value.gc;
            v89[1].tt = tt;
            v2->savedpc = (const InstructionV *)savedpc;
            v197 = &base[((unsigned int)next_low >> 9) & 0x1FF];
            if ( (next_low & 0x20000) != 0 )
              v197 = (TValue *)(len + ((next_low >> 5) & 0xFF0));
            v91 = v2;
            v90 = v197;
LABEL_238:
            v86 = savedpc;
            luaV_gettable_impl(v91, v67, v90, v89, 1);
LABEL_3:
            savedpc = v86;
            v2 = L;
            base = L->base;
          }
          continue;
        case 0xAu:
          v50 = (unsigned __int8)((unsigned int)next_low >> 18);
          v51 = (double *)&base[v50];
          v52 = &base[next_low & 0x1FF];
          if ( (next_low & 0x100) != 0 )
            v52 = (const TValue *)(len + 16LL * (unsigned __int8)next_low);
          v53 = &base[((unsigned int)next_low >> 9) & 0x1FF];
          if ( (next_low & 0x20000) != 0 )
            v53 = (const TValue *)(len + ((next_low >> 5) & 0xFF0));
          if ( v52->tt == 3 && v53->tt == 3 )
          {
            v54 = v52->value.n / v53->value.n;
            goto LABEL_152;
          }
          v163 = (double *)&base[v50];
          v164 = base;
          v384 = savedpc;
          v2->savedpc = (const InstructionV *)savedpc;
          v182 = luaV_tonumber(v52, &t);
          if ( v182 )
          {
            v183 = (double *)v182;
            v184 = luaV_tonumber(v53, &v404);
            if ( v184 )
            {
              v168 = *v183 / v184->value.n;
              goto LABEL_212;
            }
          }
          v218 = v52->tt;
          if ( v218 == 5 )
          {
            p_metatable = &v52->value.gc->u.uv.metatable;
            v207 = L;
          }
          else
          {
            v207 = L;
            if ( (_DWORD)v218 == 6 )
              p_metatable = &v52->value.gc->h.metatable;
            else
              p_metatable = &(*p_global)->mt[v218];
          }
          v286 = *p_metatable;
          v261 = &luaO_nilobject_;
          if ( v286 )
          {
            v287 = (*p_global)->tmname[6];
            v288 = (__int64)&v286->node[v287->tsv.hash & ~(-1 << v286->lsizenode)];
            while ( *(_DWORD *)(v288 + 24) != 4 || *(TString **)(v288 + 16) != v287 )
            {
              v288 = *(_QWORD *)(v288 + 32);
              if ( !v288 )
                goto LABEL_379;
            }
            v261 = (const TValue *)v288;
            if ( *(_DWORD *)(v288 + 8) )
            {
LABEL_380:
              if ( !v261->tt )
                goto LABEL_583;
              goto LABEL_381;
            }
          }
          else
          {
LABEL_379:
            if ( luaO_nilobject_.tt )
              goto LABEL_380;
          }
          v317 = v53->tt;
          if ( v317 == 5 )
          {
            v318 = &v53->value.gc->u.uv.metatable;
          }
          else if ( (_DWORD)v317 == 6 )
          {
            v318 = &v53->value.gc->h.metatable;
          }
          else
          {
            v318 = &(*p_global)->mt[v317];
          }
          v358 = *v318;
          v261 = &luaO_nilobject_;
          if ( !v358 )
            goto LABEL_380;
          v359 = (*p_global)->tmname[6];
          v360 = (__int64)&v358->node[v359->tsv.hash & ~(-1 << v358->lsizenode)];
          while ( *(_DWORD *)(v360 + 24) != 4 || *(TString **)(v360 + 16) != v359 )
          {
            v360 = *(_QWORD *)(v360 + 32);
            if ( !v360 )
              goto LABEL_380;
          }
          v261 = (const TValue *)v360;
          if ( !*(_DWORD *)(v360 + 8) )
          {
LABEL_583:
            v379 = TM_DIV;
LABEL_584:
            luaG_aritherror(v207, v52, v53, v379);
          }
          goto LABEL_381;
        case 0xBu:
          v50 = (unsigned __int8)((unsigned int)next_low >> 18);
          v51 = (double *)&base[v50];
          v52 = &base[next_low & 0x1FF];
          if ( (next_low & 0x100) != 0 )
            v52 = (const TValue *)(len + 16LL * (unsigned __int8)next_low);
          v53 = &base[((unsigned int)next_low >> 9) & 0x1FF];
          if ( (next_low & 0x20000) != 0 )
            v53 = (const TValue *)(len + ((next_low >> 5) & 0xFF0));
          if ( v52->tt == 3 && v53->tt == 3 )
          {
            v54 = v52->value.n - v53->value.n;
            goto LABEL_152;
          }
          v163 = (double *)&base[v50];
          v164 = base;
          v384 = savedpc;
          v2->savedpc = (const InstructionV *)savedpc;
          v173 = luaV_tonumber(v52, &t);
          if ( v173 )
          {
            v174 = (double *)v173;
            v175 = luaV_tonumber(v53, &v404);
            if ( v175 )
            {
              v168 = *v174 - v175->value.n;
              goto LABEL_212;
            }
          }
          v212 = v52->tt;
          if ( v212 == 5 )
          {
            v213 = &v52->value.gc->u.uv.metatable;
            v207 = L;
          }
          else
          {
            v207 = L;
            if ( (_DWORD)v212 == 6 )
              v213 = &v52->value.gc->h.metatable;
            else
              v213 = &(*p_global)->mt[v212];
          }
          v268 = *v213;
          v261 = &luaO_nilobject_;
          if ( v268 )
          {
            v269 = (*p_global)->tmname[8];
            v270 = (__int64)&v268->node[v269->tsv.hash & ~(-1 << v268->lsizenode)];
            while ( *(_DWORD *)(v270 + 24) != 4 || *(TString **)(v270 + 16) != v269 )
            {
              v270 = *(_QWORD *)(v270 + 32);
              if ( !v270 )
                goto LABEL_344;
            }
            v261 = (const TValue *)v270;
            if ( *(_DWORD *)(v270 + 8) )
            {
LABEL_345:
              if ( !v261->tt )
                goto LABEL_580;
              goto LABEL_381;
            }
          }
          else
          {
LABEL_344:
            if ( luaO_nilobject_.tt )
              goto LABEL_345;
          }
          v311 = v53->tt;
          if ( v311 == 5 )
          {
            v312 = &v53->value.gc->u.uv.metatable;
          }
          else if ( (_DWORD)v311 == 6 )
          {
            v312 = &v53->value.gc->h.metatable;
          }
          else
          {
            v312 = &(*p_global)->mt[v311];
          }
          v349 = *v312;
          v261 = &luaO_nilobject_;
          if ( !v349 )
            goto LABEL_345;
          v350 = (*p_global)->tmname[8];
          v351 = (__int64)&v349->node[v350->tsv.hash & ~(-1 << v349->lsizenode)];
          while ( *(_DWORD *)(v351 + 24) != 4 || *(TString **)(v351 + 16) != v350 )
          {
            v351 = *(_QWORD *)(v351 + 32);
            if ( !v351 )
              goto LABEL_345;
          }
          v261 = (const TValue *)v351;
          if ( !*(_DWORD *)(v351 + 8) )
          {
LABEL_580:
            v379 = TM_SUB;
            goto LABEL_584;
          }
          goto LABEL_381;
        case 0xCu:
          v55 = (unsigned __int8)((unsigned int)next_low >> 18);
          sizea = (double *)&base[v55];
          v52 = &base[next_low & 0x1FF];
          if ( (next_low & 0x100) != 0 )
            v52 = (const TValue *)(len + 16LL * (unsigned __int8)next_low);
          v56 = base;
          v53 = &base[((unsigned int)next_low >> 9) & 0x1FF];
          if ( (next_low & 0x20000) != 0 )
            v53 = (const TValue *)(len + ((next_low >> 5) & 0xFF0));
          if ( v52->tt != 3 || v53->tt != 3 )
          {
            v169 = savedpc;
            v2->savedpc = (const InstructionV *)savedpc;
            v176 = luaV_tonumber(v52, &t);
            if ( v176 )
            {
              v177 = (double *)v176;
              v178 = luaV_tonumber(v53, &v404);
              if ( v178 )
              {
                v399 = *v177;
                n = v178->value.n;
                *sizea = v399 - floor(*v177 / v178->value.n) * n;
LABEL_205:
                v56[v55].tt = 3;
                v2 = L;
                goto LABEL_361;
              }
            }
            v214 = v52->tt;
            if ( v214 == 5 )
            {
              v215 = &v52->value.gc->u.uv.metatable;
              v207 = L;
              v210 = sizea;
            }
            else
            {
              v207 = L;
              v210 = sizea;
              if ( (_DWORD)v214 == 6 )
                v215 = &v52->value.gc->h.metatable;
              else
                v215 = &(*p_global)->mt[v214];
            }
            v271 = *v215;
            v265 = &luaO_nilobject_;
            if ( v271 )
            {
              v272 = (*p_global)->tmname[12];
              v273 = (__int64)&v271->node[v272->tsv.hash & ~(-1 << v271->lsizenode)];
              while ( *(_DWORD *)(v273 + 24) != 4 || *(TString **)(v273 + 16) != v272 )
              {
                v273 = *(_QWORD *)(v273 + 32);
                if ( !v273 )
                  goto LABEL_353;
              }
              v265 = (const TValue *)v273;
              if ( *(_DWORD *)(v273 + 8) )
                goto LABEL_354;
            }
            else
            {
LABEL_353:
              if ( luaO_nilobject_.tt )
                goto LABEL_354;
            }
            v313 = v53->tt;
            if ( v313 == 5 )
            {
              v314 = &v53->value.gc->u.uv.metatable;
            }
            else if ( (_DWORD)v313 == 6 )
            {
              v314 = &v53->value.gc->h.metatable;
            }
            else
            {
              v314 = &(*p_global)->mt[v313];
            }
            v352 = *v314;
            v265 = &luaO_nilobject_;
            if ( v352 )
            {
              v353 = (*p_global)->tmname[12];
              v354 = (__int64)&v352->node[v353->tsv.hash & ~(-1 << v352->lsizenode)];
              while ( *(_DWORD *)(v354 + 24) != 4 || *(TString **)(v354 + 16) != v353 )
              {
                v354 = *(_QWORD *)(v354 + 32);
                if ( !v354 )
                  goto LABEL_354;
              }
              v265 = (const TValue *)v354;
              if ( !*(_DWORD *)(v354 + 8) )
              {
LABEL_581:
                v379 = TM_MOD;
                goto LABEL_584;
              }
              goto LABEL_355;
            }
LABEL_354:
            if ( !v265->tt )
              goto LABEL_581;
LABEL_355:
            v274 = (char *)v210 - (char *)v207->stack;
            v275 = v207->top;
            v275->value.gc = v265->value.gc;
            v275->tt = v265->tt;
            v276 = v207->top;
            v276[1].value.gc = v52->value.gc;
            v276[1].tt = v52->tt;
            v277 = v207->top;
            v277[2].value.gc = v53->value.gc;
            v277[2].tt = v53->tt;
            if ( (char *)v207->stack_last - (char *)v207->top <= 48 )
            {
              v278 = v207->stacksize;
              if ( v278 >= 3 )
                v279 = 2 * v278;
              else
                v279 = v278 + 3;
              luaD_reallocstack(v207, v279);
              v207 = L;
            }
            v280 = v207->top;
            v207->top = v280 + 3;
            luaD_call(v207, v280, 1);
            v2 = L;
            v281 = L->stack;
            v282 = L->top;
            L->top = v282 - 1;
            *(GCObject **)((char *)&v281->value.gc + v274) = v282[-1].value.gc;
            *(int *)((char *)&v281->tt + v274) = v282[-1].tt;
LABEL_361:
            base = v2->base;
            savedpc = v169;
            continue;
          }
          v397 = v52->value.n;
          v401 = v53->value.n;
          v64 = savedpc;
          v65 = floor(v52->value.n / v53->value.n);
          savedpc = v64;
          v2 = L;
          *sizea = v397 - v65 * v401;
LABEL_81:
          base = v56;
          v56[v55].tt = 3;
          continue;
        case 0xDu:
          if ( (unsigned __int8)next_low >> 3 )
            v108 = (next_low & 7 | 8) << (((unsigned __int8)next_low >> 3) - 1);
          else
            v108 = next_low & 0x1FF;
          v223 = ((unsigned int)next_low >> 12) & 0x1F;
          v385 = (const InstructionV *)savedpc;
          v395 = base;
          if ( v223 )
            v224 = (((unsigned int)next_low >> 9) & 7 | 8) << (v223 - 1);
          else
            v224 = ((unsigned int)next_low >> 9) & 0x1FF;
          global = v2->global;
          v226 = (__int64)global->frealloc(v2, global->ud, 0, 0, 64, 6);
          if ( !v226 )
            goto LABEL_576;
          v227 = v226;
          sized = v224;
          global->totalbytes += 64LL;
          v228 = *p_global;
          *(_QWORD *)v227 = (*p_global)->rootgc;
          v228->rootgc = (GCObject *)v227;
          *(_BYTE *)(v227 + 9) = v228->currentwhite & 3;
          *(_BYTE *)(v227 + 8) = 6;
          *(_QWORD *)(v227 + 48) = 0;
          *(_QWORD *)(v227 + 24) = 0;
          *(_DWORD *)(v227 + 16) = 0;
          *(_DWORD *)(v227 + 10) = -16777216;
          *(_BYTE *)(v227 + 14) = 0;
          *(_QWORD *)(v227 + 56) = &dummynode_;
          if ( v108 < -1 )
            luaM_toobig(L);
          v229 = L->global;
          v230 = (__int64)v229->frealloc(L, v229->ud, 0, 0, 16LL * v108, 6);
          if ( v108 )
          {
            if ( !v230 )
              goto LABEL_576;
          }
          v231 = (unsigned __int8)((unsigned int)next_low >> 18);
          v229->totalbytes += 16LL * v108;
          *(_QWORD *)(v227 + 24) = v230;
          v232 = *(int *)(v227 + 16);
          if ( (int)v232 < v108 )
          {
            v233 = v108 + ~v232;
            if ( (((_BYTE)v108 - (_BYTE)v232) & 3) != 0 )
            {
              v234 = (_DWORD *)(v230 + 16 * v232 + 8);
              v235 = 0;
              do
              {
                *v234 = 0;
                --v235;
                v234 += 4;
              }
              while ( -(__int64)(((_BYTE)v108 - (_BYTE)v232) & 3) != v235 );
              v232 -= v235;
            }
            if ( v233 >= 3 )
            {
              v236 = v108 - v232;
              v237 = (_DWORD *)(16 * v232 + v230 + 56);
              do
              {
                *(v237 - 12) = 0;
                *(v237 - 8) = 0;
                *(v237 - 4) = 0;
                *v237 = 0;
                v237 += 16;
                v236 -= 4;
              }
              while ( v236 );
            }
          }
          *(_DWORD *)(v227 + 16) = v108;
          setnodevector(L, (Table_1 *)v227, sized);
          v2 = L;
          v395[v231].value.gc = (GCObject *)v227;
          v395[v231].tt = 6;
          savedpc = (GCObject *)v385;
          L->savedpc = v385;
          if ( L->global->totalbytes >= L->global->GCthreshold )
          {
            luaC_step(L);
            savedpc = (GCObject *)v385;
            v2 = L;
          }
          base = v2->base;
          continue;
        case 0xEu:
          v55 = (unsigned __int8)((unsigned int)next_low >> 18);
          size = (double *)&base[v55];
          v52 = &base[next_low & 0x1FF];
          if ( (next_low & 0x100) != 0 )
            v52 = (const TValue *)(len + 16LL * (unsigned __int8)next_low);
          v56 = base;
          v53 = &base[((unsigned int)next_low >> 9) & 0x1FF];
          if ( (next_low & 0x20000) != 0 )
            v53 = (const TValue *)(len + ((next_low >> 5) & 0xFF0));
          if ( v52->tt == 3 && v53->tt == 3 )
          {
            v57 = savedpc;
            v58 = pow(v52->value.n, v53->value.n);
            savedpc = v57;
            v2 = L;
            *size = v58;
            goto LABEL_81;
          }
          v169 = savedpc;
          v2->savedpc = (const InstructionV *)savedpc;
          v170 = luaV_tonumber(v52, &t);
          if ( v170 )
          {
            v171 = (double *)v170;
            v172 = luaV_tonumber(v53, &v404);
            if ( v172 )
            {
              *size = pow(*v171, v172->value.n);
              goto LABEL_205;
            }
          }
          v209 = v52->tt;
          if ( v209 == 5 )
          {
            v211 = &v52->value.gc->u.uv.metatable;
            v207 = L;
            v210 = size;
          }
          else
          {
            v207 = L;
            v210 = size;
            if ( (_DWORD)v209 == 6 )
              v211 = &v52->value.gc->h.metatable;
            else
              v211 = &(*p_global)->mt[v209];
          }
          v264 = *v211;
          v265 = &luaO_nilobject_;
          if ( v264 )
          {
            v266 = (*p_global)->tmname[11];
            v267 = (__int64)&v264->node[v266->tsv.hash & ~(-1 << v264->lsizenode)];
            while ( *(_DWORD *)(v267 + 24) != 4 || *(TString **)(v267 + 16) != v266 )
            {
              v267 = *(_QWORD *)(v267 + 32);
              if ( !v267 )
                goto LABEL_333;
            }
            v265 = (const TValue *)v267;
            if ( *(_DWORD *)(v267 + 8) )
            {
LABEL_334:
              if ( !v265->tt )
                goto LABEL_579;
              goto LABEL_355;
            }
          }
          else
          {
LABEL_333:
            if ( luaO_nilobject_.tt )
              goto LABEL_334;
          }
          v309 = v53->tt;
          if ( v309 == 5 )
          {
            v310 = &v53->value.gc->u.uv.metatable;
          }
          else if ( (_DWORD)v309 == 6 )
          {
            v310 = &v53->value.gc->h.metatable;
          }
          else
          {
            v310 = &(*p_global)->mt[v309];
          }
          v346 = *v310;
          v265 = &luaO_nilobject_;
          if ( !v346 )
            goto LABEL_334;
          v347 = (*p_global)->tmname[11];
          v348 = (__int64)&v346->node[v347->tsv.hash & ~(-1 << v346->lsizenode)];
          while ( *(_DWORD *)(v348 + 24) != 4 || *(TString **)(v348 + 16) != v347 )
          {
            v348 = *(_QWORD *)(v348 + 32);
            if ( !v348 )
              goto LABEL_334;
          }
          v265 = (const TValue *)v348;
          if ( !*(_DWORD *)(v348 + 8) )
          {
LABEL_579:
            v379 = TM_POW;
            goto LABEL_584;
          }
          goto LABEL_355;
        case 0xFu:
          p_t = (TValue *)((char *)base + ((next_low >> 14) & 0xFF0));
          v2->savedpc = (const InstructionV *)savedpc;
          v83 = &base[next_low & 0x1FF];
          if ( (next_low & 0x100) != 0 )
            v83 = (TValue *)(len + 16LL * (unsigned __int8)next_low);
          v84 = &base[((unsigned int)next_low >> 9) & 0x1FF];
          if ( (next_low & 0x20000) != 0 )
            v84 = (TValue *)(len + ((next_low >> 5) & 0xFF0));
          v85 = v2;
LABEL_108:
          v86 = savedpc;
          luaV_settable(v85, p_t, v83, v84);
          goto LABEL_3;
        case 0x10u:
          v50 = (unsigned __int8)((unsigned int)next_low >> 18);
          v51 = (double *)&base[v50];
          v52 = &base[next_low & 0x1FF];
          if ( (next_low & 0x100) != 0 )
            v52 = (const TValue *)(len + 16LL * (unsigned __int8)next_low);
          v53 = &base[((unsigned int)next_low >> 9) & 0x1FF];
          if ( (next_low & 0x20000) != 0 )
            v53 = (const TValue *)(len + ((next_low >> 5) & 0xFF0));
          if ( v52->tt == 3 && v53->tt == 3 )
          {
            v54 = v52->value.n + v53->value.n;
            goto LABEL_152;
          }
          v163 = (double *)&base[v50];
          v164 = base;
          v384 = savedpc;
          v2->savedpc = (const InstructionV *)savedpc;
          v165 = luaV_tonumber(v52, &t);
          if ( v165 )
          {
            v166 = (double *)v165;
            v167 = luaV_tonumber(v53, &v404);
            if ( v167 )
            {
              v168 = *v166 + v167->value.n;
              goto LABEL_212;
            }
          }
          v206 = v52->tt;
          if ( v206 == 5 )
          {
            v208 = &v52->value.gc->u.uv.metatable;
            v207 = L;
          }
          else
          {
            v207 = L;
            if ( (_DWORD)v206 == 6 )
              v208 = &v52->value.gc->h.metatable;
            else
              v208 = &(*p_global)->mt[v206];
          }
          v260 = *v208;
          v261 = &luaO_nilobject_;
          if ( v260 )
          {
            v262 = (*p_global)->tmname[10];
            v263 = (__int64)&v260->node[v262->tsv.hash & ~(-1 << v260->lsizenode)];
            while ( *(_DWORD *)(v263 + 24) != 4 || *(TString **)(v263 + 16) != v262 )
            {
              v263 = *(_QWORD *)(v263 + 32);
              if ( !v263 )
                goto LABEL_324;
            }
            v261 = (const TValue *)v263;
            if ( *(_DWORD *)(v263 + 8) )
            {
LABEL_325:
              if ( !v261->tt )
                goto LABEL_578;
              goto LABEL_381;
            }
          }
          else
          {
LABEL_324:
            if ( luaO_nilobject_.tt )
              goto LABEL_325;
          }
          v307 = v53->tt;
          if ( v307 == 5 )
          {
            v308 = &v53->value.gc->u.uv.metatable;
          }
          else if ( (_DWORD)v307 == 6 )
          {
            v308 = &v53->value.gc->h.metatable;
          }
          else
          {
            v308 = &(*p_global)->mt[v307];
          }
          v343 = *v308;
          v261 = &luaO_nilobject_;
          if ( !v343 )
            goto LABEL_325;
          v344 = (*p_global)->tmname[10];
          v345 = (__int64)&v343->node[v344->tsv.hash & ~(-1 << v343->lsizenode)];
          while ( *(_DWORD *)(v345 + 24) != 4 || *(TString **)(v345 + 16) != v344 )
          {
            v345 = *(_QWORD *)(v345 + 32);
            if ( !v345 )
              goto LABEL_325;
          }
          v261 = (const TValue *)v345;
          if ( !*(_DWORD *)(v345 + 8) )
          {
LABEL_578:
            v379 = TM_ADD;
            goto LABEL_584;
          }
          goto LABEL_381;
        case 0x11u:
          v50 = (unsigned __int8)((unsigned int)next_low >> 18);
          v51 = (double *)&base[v50];
          v52 = &base[next_low & 0x1FF];
          if ( (next_low & 0x100) != 0 )
            v52 = (const TValue *)(len + 16LL * (unsigned __int8)next_low);
          v53 = &base[((unsigned int)next_low >> 9) & 0x1FF];
          if ( (next_low & 0x20000) != 0 )
            v53 = (const TValue *)(len + ((next_low >> 5) & 0xFF0));
          if ( v52->tt == 3 && v53->tt == 3 )
          {
            v54 = v52->value.n * v53->value.n;
LABEL_152:
            *v51 = v54;
            base[v50].tt = 3;
          }
          else
          {
            v163 = (double *)&base[v50];
            v164 = base;
            v384 = savedpc;
            v2->savedpc = (const InstructionV *)savedpc;
            v179 = luaV_tonumber(v52, &t);
            if ( v179 && (v180 = (double *)v179, (v181 = luaV_tonumber(v53, &v404)) != 0) )
            {
              v168 = *v180 * v181->value.n;
LABEL_212:
              *v163 = v168;
LABEL_213:
              v164[v50].tt = 3;
              v2 = L;
            }
            else
            {
              v216 = v52->tt;
              if ( v216 == 5 )
              {
                v217 = &v52->value.gc->u.uv.metatable;
                v207 = L;
              }
              else
              {
                v207 = L;
                if ( (_DWORD)v216 == 6 )
                  v217 = &v52->value.gc->h.metatable;
                else
                  v217 = &(*p_global)->mt[v216];
              }
              v283 = *v217;
              v261 = &luaO_nilobject_;
              if ( v283 )
              {
                v284 = (*p_global)->tmname[9];
                v285 = (__int64)&v283->node[v284->tsv.hash & ~(-1 << v283->lsizenode)];
                while ( *(_DWORD *)(v285 + 24) != 4 || *(TString **)(v285 + 16) != v284 )
                {
                  v285 = *(_QWORD *)(v285 + 32);
                  if ( !v285 )
                    goto LABEL_370;
                }
                v261 = (const TValue *)v285;
                if ( *(_DWORD *)(v285 + 8) )
                {
LABEL_371:
                  if ( !v261->tt )
                    goto LABEL_582;
                  goto LABEL_381;
                }
              }
              else
              {
LABEL_370:
                if ( luaO_nilobject_.tt )
                  goto LABEL_371;
              }
              v315 = v53->tt;
              if ( v315 == 5 )
              {
                v316 = &v53->value.gc->u.uv.metatable;
              }
              else if ( (_DWORD)v315 == 6 )
              {
                v316 = &v53->value.gc->h.metatable;
              }
              else
              {
                v316 = &(*p_global)->mt[v315];
              }
              v355 = *v316;
              v261 = &luaO_nilobject_;
              if ( !v355 )
                goto LABEL_371;
              v356 = (*p_global)->tmname[9];
              v357 = (__int64)&v355->node[v356->tsv.hash & ~(-1 << v355->lsizenode)];
              while ( *(_DWORD *)(v357 + 24) != 4 || *(TString **)(v357 + 16) != v356 )
              {
                v357 = *(_QWORD *)(v357 + 32);
                if ( !v357 )
                  goto LABEL_371;
              }
              v261 = (const TValue *)v357;
              if ( !*(_DWORD *)(v357 + 8) )
              {
LABEL_582:
                v379 = TM_MUL;
                goto LABEL_584;
              }
LABEL_381:
              v289 = (char *)v163 - (char *)v207->stack;
              v290 = v207->top;
              v290->value.gc = v261->value.gc;
              v290->tt = v261->tt;
              v291 = v207->top;
              v291[1].value.gc = v52->value.gc;
              v291[1].tt = v52->tt;
              v292 = v207->top;
              v292[2].value.gc = v53->value.gc;
              v292[2].tt = v53->tt;
              if ( (char *)v207->stack_last - (char *)v207->top <= 48 )
              {
                v293 = v207->stacksize;
                if ( v293 >= 3 )
                  v294 = 2 * v293;
                else
                  v294 = v293 + 3;
                luaD_reallocstack(v207, v294);
                v207 = L;
              }
              v295 = v207->top;
              v207->top = v295 + 3;
              luaD_call(v207, v295, 1);
              v2 = L;
              v296 = L->stack;
              v297 = L->top;
              L->top = v297 - 1;
              *(GCObject **)((char *)&v296->value.gc + v289) = v297[-1].value.gc;
              *(int *)((char *)&v296->tt + v289) = v297[-1].tt;
            }
LABEL_387:
            base = v2->base;
            savedpc = v384;
          }
          continue;
        case 0x12u:
          v111 = (unsigned __int8)((unsigned int)next_low >> 18);
          v112 = (double *)&base[v111];
          v113 = next_low & 0x1FF;
          v114 = (Table_1 **)&base[v113];
          v115 = base[v113].tt;
          if ( v115 == 4 )
          {
            v244 = (__m128i)_mm_sub_pd(
                              (__m128d)_mm_unpacklo_ps(
                                         (__m128)*(unsigned __int64 *)&(*v114)->sizearray,
                                         (__m128)xmmword_3E4930),
                              *(__m128d *)(&errorFunction.functor.data + 8));
            *v112 = *(double *)_mm_shuffle_epi32(v244, 78).m128i_i64 + *(double *)v244.m128i_i64;
            base[v111].tt = 3;
            continue;
          }
          if ( (_DWORD)v115 == 6 )
          {
            v116 = savedpc;
            v117 = base;
            v118 = luaH_getn(*v114);
            base = v117;
            savedpc = v116;
            v2 = L;
            *v112 = (double)v118;
            v117[v111].tt = 3;
            continue;
          }
          v2->savedpc = (const InstructionV *)savedpc;
          if ( (_DWORD)v115 == 5 )
            p_sizearray = &(*v114)->sizearray;
          else
            p_sizearray = (int *)&(*p_global)->mt[v115];
          v250 = *(_QWORD *)p_sizearray;
          v251 = &luaO_nilobject_;
          if ( v250 )
          {
            v252 = (*p_global)->tmname[16];
            v253 = *(_QWORD *)(v250 + 56) + 40LL * (v252->tsv.hash & ~(-1 << *(_BYTE *)(v250 + 11)));
            while ( *(_DWORD *)(v253 + 24) != 4 || *(TString **)(v253 + 16) != v252 )
            {
              v253 = *(_QWORD *)(v253 + 32);
              if ( !v253 )
                goto LABEL_311;
            }
            v251 = (const TValue *)v253;
            if ( *(_DWORD *)(v253 + 8) )
            {
LABEL_312:
              if ( !v251->tt )
                goto LABEL_585;
              goto LABEL_313;
            }
          }
          else
          {
LABEL_311:
            if ( luaO_nilobject_.tt )
              goto LABEL_312;
          }
          v339 = (*p_global)->mt[0];
          v251 = &luaO_nilobject_;
          if ( !v339 )
            goto LABEL_312;
          v340 = (*p_global)->tmname[16];
          v341 = (__int64)&v339->node[v340->tsv.hash & ~(-1 << v339->lsizenode)];
          while ( *(_DWORD *)(v341 + 24) != 4 || *(TString **)(v341 + 16) != v340 )
          {
            v341 = *(_QWORD *)(v341 + 32);
            if ( !v341 )
              goto LABEL_312;
          }
          v251 = (const TValue *)v341;
          if ( !*(_DWORD *)(v341 + 8) )
          {
LABEL_585:
            t.value.gc = (GCObject *)&loc_16414A6;
            luaG_typeerrorL(v2, (const TValue *)v114, (const char *)&loc_16414A6 - 18693696);
          }
LABEL_313:
          v95 = savedpc;
          v254 = (char *)v112 - (char *)v2->stack;
          v255 = v2->top;
          v255->value.gc = v251->value.gc;
          v255->tt = v251->tt;
          v256 = v2->top;
          v256[1].value.gc = (GCObject *)*v114;
          v256[1].tt = base[v113].tt;
          v257 = v2->top;
          v257[2].value.gc = 0;
          v257[2].tt = 0;
          if ( (char *)v2->stack_last - (char *)v2->top <= 48 )
          {
            v258 = v2->stacksize;
            if ( v258 >= 3 )
              v259 = 2 * v258;
            else
              v259 = v258 + 3;
            luaD_reallocstack(v2, v259);
            v2 = L;
          }
          v333 = v2->top;
          v2->top = v333 + 3;
          luaD_call(v2, v333, 1);
          v2 = L;
          v334 = L->stack;
          v335 = L->top;
          L->top = v335 - 1;
          *(GCObject **)((char *)&v334->value.gc + v254) = v335[-1].value.gc;
          *(int *)((char *)&v334->tt + v254) = v335[-1].tt;
          goto LABEL_456;
        case 0x13u:
          v2->savedpc = (const InstructionV *)savedpc;
          v133 = &base[next_low & 0x1FF];
          if ( (next_low & 0x100) != 0 )
            v133 = (const TValue *)(len + 16LL * (unsigned __int8)next_low);
          v134 = &base[((unsigned int)next_low >> 9) & 0x1FF];
          if ( (next_low & 0x20000) != 0 )
            v134 = (const TValue *)(len + 16LL * (unsigned __int8)((unsigned int)next_low >> 9));
          v106 = savedpc;
          v107 = luaV_lessthan(v2, v133, v134);
          goto LABEL_168;
        case 0x14u:
          goto LABEL_249;
        case 0x15u:
          v2->savedpc = (const InstructionV *)savedpc;
          v104 = &base[next_low & 0x1FF];
          if ( (next_low & 0x100) != 0 )
            v104 = (const TValue *)(len + 16LL * (unsigned __int8)next_low);
          v105 = &base[((unsigned int)next_low >> 9) & 0x1FF];
          if ( (next_low & 0x20000) != 0 )
            v105 = (const TValue *)(len + 16LL * (unsigned __int8)((unsigned int)next_low >> 9));
          v106 = savedpc;
          v107 = luaV_lessequal(v2, v104, v105);
LABEL_168:
          if ( v107 == (unsigned __int8)((unsigned int)next_low >> 18) )
            v106 = (GCObject *)((char *)v106 + 4 * ((__int64)v106->gch.next & 0x3FFFF) - 524284);
          savedpc = v106;
          v2 = L;
          goto LABEL_171;
        case 0x16u:
          v132 = (next_low >> 14) & 0xFF0;
          *(int *)((char *)&base->value.b + v132) = ((base[next_low & 0x1FF].value.b | 0xFFFFFFFE)
                                                   & base[next_low & 0x1FF].tt) == 0;
          *(int *)((char *)&base->tt + v132) = 1;
          continue;
        case 0x17u:
          if ( (((unsigned int)next_low >> 9) & 0x1FF) != (((base[(unsigned __int8)((unsigned int)next_low >> 18)].value.b
                                                           | 0xFFFFFFFE)
                                                          & base[(unsigned __int8)((unsigned int)next_low >> 18)].tt) == 0) )
            savedpc = (GCObject *)((char *)savedpc + 4 * ((__int64)savedpc->gch.next & 0x3FFFF) - 524284);
          savedpc = (GCObject *)((char *)savedpc + 4);
          continue;
        case 0x18u:
          v50 = (unsigned __int8)((unsigned int)next_low >> 18);
          v77 = (double *)&base[v50];
          v78 = next_low & 0x1FF;
          v79 = &base[v78];
          if ( base[v78].tt == 3 )
          {
            *v77 = -v79->value.n;
            base[v50].tt = 3;
            continue;
          }
          v164 = base;
          v384 = savedpc;
          v2->savedpc = (const InstructionV *)savedpc;
          v198 = luaV_tonumber(&base[v78], &t);
          if ( v198 )
          {
            v199 = (double *)v198;
            if ( luaV_tonumber(v79, &v404) )
            {
              *v77 = -*v199;
              goto LABEL_213;
            }
          }
          v246 = &v164[v78].tt;
          v247 = *v246;
          if ( v247 == 5 )
          {
            p_len = (__int64)&v79->value.gc->ts.tsv.len;
            v248 = L;
          }
          else
          {
            v248 = L;
            if ( (_DWORD)v247 == 6 )
              p_len = (__int64)&v79->value.gc->h.metatable;
            else
              p_len = (__int64)&(*p_global)->mt[v247];
          }
          v298 = &luaO_nilobject_;
          if ( *(_QWORD *)p_len )
          {
            v299 = (*p_global)->tmname[7];
            v300 = *(_QWORD *)(*(_QWORD *)p_len + 56LL)
                 + 40LL * (v299->tsv.hash & ~(-1 << *(_BYTE *)(*(_QWORD *)p_len + 11LL)));
            while ( *(_DWORD *)(v300 + 24) != 4 || *(TString **)(v300 + 16) != v299 )
            {
              v300 = *(_QWORD *)(v300 + 32);
              if ( !v300 )
                goto LABEL_395;
            }
            v298 = (const TValue *)v300;
            if ( *(_DWORD *)(v300 + 8) )
            {
LABEL_396:
              if ( !v298->tt )
                goto LABEL_586;
              goto LABEL_397;
            }
          }
          else
          {
LABEL_395:
            if ( luaO_nilobject_.tt )
              goto LABEL_396;
          }
          if ( (_DWORD)v247 == 5 )
          {
            v342 = (__int64)&v79->value.gc->ts.tsv.len;
          }
          else if ( (_DWORD)v247 == 6 )
          {
            v342 = (__int64)&v79->value.gc->h.metatable;
          }
          else
          {
            v342 = (__int64)&(*p_global)->mt[v247];
          }
          v298 = &luaO_nilobject_;
          if ( !*(_QWORD *)v342 )
            goto LABEL_396;
          v361 = (*p_global)->tmname[7];
          v362 = *(_QWORD *)(*(_QWORD *)v342 + 56LL)
               + 40LL * (v361->tsv.hash & ~(-1 << *(_BYTE *)(*(_QWORD *)v342 + 11LL)));
          while ( *(_DWORD *)(v362 + 24) != 4 || *(TString **)(v362 + 16) != v361 )
          {
            v362 = *(_QWORD *)(v362 + 32);
            if ( !v362 )
              goto LABEL_396;
          }
          v298 = (const TValue *)v362;
          if ( !*(_DWORD *)(v362 + 8) )
LABEL_586:
            luaG_aritherror(v248, v79, v79, TM_UNM);
LABEL_397:
          v301 = (char *)v77 - (char *)v248->stack;
          v302 = v248->top;
          v302->value.gc = v298->value.gc;
          v302->tt = v298->tt;
          v303 = v248->top;
          v303[1].value.gc = v79->value.gc;
          v303[1].tt = *v246;
          v304 = v248->top;
          v304[2].value.gc = v79->value.gc;
          v304[2].tt = *v246;
          if ( (char *)v248->stack_last - (char *)v248->top <= 48 )
          {
            v305 = v248->stacksize;
            if ( v305 >= 3 )
              v306 = 2 * v305;
            else
              v306 = v305 + 3;
            luaD_reallocstack(v248, v306);
            v248 = L;
          }
          v336 = v248->top;
          v248->top = v336 + 3;
          luaD_call(v248, v336, 1);
          v2 = L;
          v337 = L->stack;
          v338 = L->top;
          L->top = v338 - 1;
          *(GCObject **)((char *)&v337->value.gc + v301) = v338[-1].value.gc;
          *(int *)((char *)&v337->tt + v301) = v338[-1].tt;
          goto LABEL_387;
        case 0x19u:
          v74 = savedpc;
          v2->savedpc = (const InstructionV *)savedpc;
          luaV_concat(
            v2,
            (((unsigned int)next_low >> 9) & 0x1FF) + 1 - (next_low & 0x1FF),
            ((unsigned int)next_low >> 9) & 0x1FF);
          v2 = L;
          if ( L->global->totalbytes >= L->global->GCthreshold )
          {
            luaC_step(L);
            v2 = L;
          }
          base = v2->base;
          v75 = next_low & 0x1FF;
          v76 = (unsigned __int8)((unsigned int)next_low >> 18);
          base[v76].value.gc = base[v75].value.gc;
          base[v76].tt = base[v75].tt;
          savedpc = v74;
          continue;
        case 0x1Au:
          v143 = &base[next_low & 0x1FF];
          if ( (next_low & 0x100) != 0 )
            v143 = (const TValue *)(len + 16LL * (unsigned __int8)next_low);
          v144 = &base[((unsigned int)next_low >> 9) & 0x1FF];
          if ( (next_low & 0x20000) != 0 )
            v144 = (const TValue *)(len + 16LL * (unsigned __int8)((unsigned int)next_low >> 9));
          v2->savedpc = (const InstructionV *)savedpc;
          if ( v143->tt == v144->tt )
          {
            v145 = savedpc;
            v146 = luaV_equalval(v2, v143, v144);
            savedpc = v145;
            v2 = L;
            v147 = v146 != 0;
          }
          else
          {
            v147 = 0;
          }
          if ( (unsigned __int8)((unsigned int)next_low >> 18) == v147 )
            savedpc = (GCObject *)((char *)savedpc + 4 * ((__int64)savedpc->gch.next & 0x3FFFF) - 524284);
LABEL_171:
          base = v2->base;
          savedpc = (GCObject *)((char *)savedpc + 4);
          continue;
        case 0x1Bu:
          v45 = &base[(unsigned __int8)((unsigned int)next_low >> 18)];
          v46 = next_low & 0x1FF;
          if ( v46 )
            v2->top = &v45[v46];
          v47 = savedpc;
          v2->savedpc = (const InstructionV *)savedpc;
          v2->top = v2->base;
          v48 = v2;
          v49 = luaD_precall(v2, v45, -1);
          if ( !v49 )
          {
            base = v48->base;
            v2 = v48;
            savedpc = v47;
            continue;
          }
          if ( v49 != 1 )
            return;
          v2 = v48;
          v374 = v48->ci;
          func = v374[-1].func;
          v376 = v374->func;
          v377 = func;
          if ( v2->openupval )
          {
            luaF_close(v2, v374[-1].base);
            v2 = L;
            v377 = v374[-1].func;
          }
          v378 = (TValue *)((char *)v377 + (char *)v374->base - (char *)v376);
          v374[-1].base = v378;
          for ( v2->base = v378; v376 < v2->top; ++v376 )
          {
            func->value.gc = v376->value.gc;
            func->tt = v376->tt;
            ++func;
          }
          v2->top = func;
          v374[-1].top = func;
          v374[-1].savedpc = v2->savedpc;
          ++v374[-1].tailcalls;
          --v2->ci;
          goto LABEL_2;
        case 0x1Cu:
          v135 = (unsigned __int8)((unsigned int)next_low >> 18);
          base[v135 + 5].value.gc = base[v135 + 2].value.gc;
          base[v135 + 5].tt = base[v135 + 2].tt;
          base[v135 + 4].value.gc = base[v135 + 1].value.gc;
          base[v135 + 4].tt = base[v135 + 1].tt;
          base[v135 + 3].value.gc = base[v135].value.gc;
          base[v135 + 3].tt = base[v135].tt;
          v2->top = &base[v135 + 6];
          v2->savedpc = (const InstructionV *)savedpc;
          v136 = savedpc;
          luaD_call(v2, &base[v135 + 3], ((unsigned int)next_low >> 9) & 0x1FF);
          v2 = L;
          base = L->base;
          L->top = L->ci->top;
          v137 = base[v135 + 3].tt;
          if ( v137 )
          {
            v138 = &base[v135 + 3];
            v138[-1].value.gc = v138->value.gc;
            v138[-1].tt = v137;
            v136 = (GCObject *)((char *)v136 + 4 * ((__int64)v136->gch.next & 0x3FFFF) - 524284);
          }
          savedpc = (GCObject *)((char *)&v136->cl.l.next + 4);
          continue;
        case 0x1Du:
          v139 = (unsigned __int8)((unsigned int)next_low >> 18);
          v140 = base[v139 + 1].value.n;
          v141 = base[v139 + 2].value.n;
          v142 = base[v139].value.n + v141;
          if ( v141 <= 0.0 )
          {
            if ( v142 < v140 )
              continue;
          }
          else if ( v140 < v142 )
          {
            continue;
          }
          v200 = &base[v139];
          savedpc = (GCObject *)((char *)savedpc + 4 * (next_low & 0x3FFFF) - 524284);
          v200->value.n = v142;
          base[v139].tt = 3;
          v200[3].value.n = v142;
          v200[3].tt = 3;
          continue;
        case 0x1Eu:
          v119 = (unsigned __int8)((unsigned int)next_low >> 18);
          v120 = (Table_1 **)&base[v119];
          next_high = ((unsigned int)next_low >> 9) & 0x1FF;
          v122 = next_low & 0x1FF;
          if ( v122 )
          {
            if ( next_high )
              goto LABEL_155;
          }
          else
          {
            v122 = ((unsigned __int64)((char *)v2->top - (char *)v120) >> 4) - 1;
            v2->top = v2->ci->top;
            if ( next_high )
            {
LABEL_155:
              if ( base[v119].tt != 6 )
                continue;
              goto LABEL_292;
            }
          }
          next_high = HIDWORD(v5->cl.l.next);
          savedpc = (GCObject *)&v5->th.tt;
          if ( base[v119].tt != 6 )
            continue;
LABEL_292:
          v238 = *v120;
          LODWORD(v239) = v122 + 50 * next_high - 50;
          v386 = savedpc;
          if ( (int)v239 > (*v120)->sizearray )
          {
            v240 = base;
            if ( v238->node == &dummynode_ )
              v241 = 0;
            else
              v241 = 1 << v238->lsizenode;
            resize(v2, v238, v239, v241);
            v2 = L;
            savedpc = v386;
            base = v240;
          }
          if ( v122 <= 0 )
            continue;
          v324 = v122;
          v239 = (int)v239;
          while ( 1 )
          {
            v325 = v239;
            v326 = &v120[2 * v324];
            if ( v238->sizearray > (unsigned int)--v239 )
            {
              p_i_val = &v238->array[v239];
              goto LABEL_447;
            }
            v328.n = (double)(int)v325;
            if ( !v325 )
            {
              p_i_val = &v238->node->i_val;
              goto LABEL_442;
            }
            p_i_val = &v238->node[(*(&v328.b + 1) + v328.b) % (((-1 << v238->lsizenode) | 1) ^ 0xFFFFFFFE)].i_val;
            while ( p_i_val[1].tt != 3 )
            {
LABEL_444:
              p_i_val = (TValue *)p_i_val[2].value.gc;
              if ( !p_i_val )
              {
LABEL_445:
                t.value = v328;
                t.tt = 3;
                v329 = base;
                p_i_val = newkey(v2, v238, &t);
                base = v329;
                savedpc = v386;
                v2 = L;
                goto LABEL_447;
              }
LABEL_442:
              ;
            }
            if ( p_i_val[1].value.n != v328.n )
              goto LABEL_444;
            if ( p_i_val == &luaO_nilobject_ )
              goto LABEL_445;
LABEL_447:
            p_i_val->value.gc = (GCObject *)*v326;
            p_i_val->tt = *((_DWORD *)v326 + 2);
            if ( *((int *)v326 + 2) >= 4 && ((*v326)->marked & 3) != 0 )
            {
              v330 = v238->marked;
              if ( (v330 & 4) != 0 )
              {
                v331 = *p_global;
                v238->marked = v330 & 0xFB;
                v238->gclist = v331->grayagain;
                v331->grayagain = (GCObject *)v238;
              }
            }
            if ( v324-- <= 1 )
              goto LABEL_4;
          }
        case 0x1Fu:
          v92 = &base[(unsigned __int8)((unsigned int)next_low >> 18)];
          v93 = ((unsigned int)next_low >> 9) & 0x1FF;
          v94 = next_low & 0x1FF;
          if ( v94 )
            v2->top = &v92[v94];
          v95 = savedpc;
          v2->savedpc = (const InstructionV *)savedpc;
          v96 = luaD_precall(v2, v92, v93 - 1);
          if ( v96 == 1 )
          {
            v2 = L;
            if ( v93 )
              L->top = L->ci->top;
LABEL_456:
            base = v2->base;
            savedpc = v95;
            continue;
          }
          v2 = L;
          if ( v96 )
            return;
          ++nexeccalls;
          goto LABEL_2;
        case 0x20u:
          v102 = savedpc;
          v103 = base;
          luaF_close(v2, &base[(unsigned __int8)((unsigned int)next_low >> 18)]);
          goto LABEL_158;
        case 0x21u:
          v59 = next_low & 0x1FF;
          v60 = base[v59].tt;
          if ( (((unsigned int)next_low >> 9) & 0x1FF) != ((v60 & (base[v59].value.b | 0xFFFFFFFE)) == 0) )
          {
            v61 = (unsigned __int8)((unsigned int)next_low >> 18);
            base[v61].value.gc = base[next_low & 0x1FF].value.gc;
            base[v61].tt = v60;
            savedpc = (GCObject *)((char *)savedpc + 4 * ((__int64)savedpc->gch.next & 0x3FFFF) - 524284);
          }
          savedpc = (GCObject *)((char *)savedpc + 4);
          continue;
        case 0x22u:
          v363 = &base[(unsigned __int8)((unsigned int)next_low >> 18)];
          v364 = next_low & 0x1FF;
          if ( v364 )
            v2->top = &v363[v364 - 1];
          if ( *p_openupval )
          {
            v365 = savedpc;
            luaF_close(v2, base);
            savedpc = v365;
            v2 = L;
          }
          v2->savedpc = (const InstructionV *)savedpc;
          if ( (v2->hookmask & 2) != 0 )
          {
            v366 = (char *)v363 - (char *)v2->stack;
            luaD_callhook(v2, 1, -1);
            v2 = L;
            v367 = L->ci;
            if ( !v367->func->value.gc->ts.tsv.reserved && (L->hookmask & 2) != 0 )
            {
              while ( 1 )
              {
                tailcalls = v367->tailcalls;
                v367->tailcalls = tailcalls - 1;
                if ( !tailcalls )
                  break;
                luaD_callhook(v2, 4, -1);
                v2 = L;
                if ( (L->hookmask & 2) == 0 )
                  break;
                v367 = L->ci;
              }
            }
            v363 = (StkId)((char *)v2->stack + v366);
          }
          v369 = v2->ci;
          v2->ci = v369 - 1;
          v370 = v369->func;
          nresults = v369->nresults;
          v2->base = v369[-1].base;
          v2->savedpc = v369[-1].savedpc;
          if ( !nresults )
            goto LABEL_563;
          v372 = nresults + 1;
          v373 = nresults;
          while ( v363 < v2->top )
          {
            v370->value.gc = v363->value.gc;
            v370->tt = v363->tt;
            ++v370;
            ++v363;
            --v372;
            if ( !--v373 )
              goto LABEL_563;
          }
          if ( v373 > 0 )
          {
            do
            {
              v370->tt = 0;
              ++v370;
              --v372;
            }
            while ( v372 > 1 );
          }
LABEL_563:
          v2->top = v370;
          if ( !--nexeccalls )
            return;
          if ( nresults != -1 )
            v2->top = v2->ci->top;
          goto LABEL_2;
        case 0x23u:
          v148 = (unsigned __int8)((unsigned int)next_low >> 18);
          v149 = (double *)&base[v148];
          v2->savedpc = (const InstructionV *)savedpc;
          if ( base[v148].tt != 3 )
          {
            v150 = savedpc;
            v151 = base;
            v152 = luaV_tonumber(&base[v148], &base[v148]);
            base = v151;
            savedpc = v150;
            if ( !v152 )
            {
              t.value.gc = (GCObject *)&loc_1B0B661;
              luaG_runerrorL(L, (const char *)&loc_1B0B661 - 23756572, v153, v154, v155, v150);
            }
          }
          if ( base[v148 + 1].tt != 3 )
          {
            v156 = savedpc;
            v157 = base;
            v158 = luaV_tonumber(&base[v148 + 1], &base[v148 + 1]);
            base = v157;
            savedpc = v156;
            if ( !v158 )
            {
              t.value.gc = (GCObject *)((char *)RBX::StarterPlayerService::getDevCameraOcclusionMode + 5);
              luaG_runerrorL(
                L,
                (const char *)RBX::StarterPlayerService::getDevCameraOcclusionMode - 23812203,
                v159,
                v160,
                v161,
                v156);
            }
          }
          v162 = &base[v148 + 2];
          if ( base[v148 + 2].tt == 3 )
          {
            v2 = L;
          }
          else
          {
            v201 = savedpc;
            v202 = base;
            v162 = luaV_tonumber(&base[v148 + 2], &base[v148 + 2]);
            base = v202;
            savedpc = v201;
            v2 = L;
            if ( !v162 )
            {
              t.value.gc = (GCObject *)&loc_1AB071E;
              luaG_runerrorL(L, (const char *)&loc_1AB071E - 23867844, v203, v204, v205, v201);
            }
          }
          *v149 = *v149 - v162->value.n;
          base[v148].tt = 3;
LABEL_249:
          savedpc = (GCObject *)((char *)savedpc + 4 * (next_low & 0x3FFFF) - 524284);
          continue;
        case 0x24u:
          v39 = (unsigned __int8)((unsigned int)next_low >> 18);
          v40 = next_low & 0x1FF;
          v41 = v2->ci;
          v42 = ((unsigned __int64)((char *)v41->base - (char *)v41->func) >> 4) + ~gc[4].gc->p.numparams;
          if ( v40 )
          {
            v43 = &base[v39];
            v44 = v40 - 1;
            if ( v44 <= 0 )
              continue;
LABEL_427:
            v319 = &v43->tt;
            v320 = 8 - 16LL * v42;
            v321 = 0;
            do
            {
              v322 = 0;
              if ( v321 < v42 )
              {
                v323 = v41->base;
                *((_QWORD *)v319 - 1) = *(_QWORD *)((char *)v323 + v320 - 8);
                v322 = *(int *)((char *)&v323->value.b + v320);
              }
              *v319 = v322;
              ++v321;
              v319 += 4;
              v320 += 16;
            }
            while ( v44 != v321 );
            continue;
          }
          v2->savedpc = (const InstructionV *)savedpc;
          if ( (char *)v2->stack_last - (char *)v2->top <= 16 * v42 )
          {
            v220 = savedpc;
            v221 = v2->stacksize;
            if ( v221 >= v42 )
              v222 = 2 * v221;
            else
              v222 = v42 + v221;
            luaD_reallocstack(v2, v222);
            v2 = L;
            savedpc = v220;
          }
          base = v2->base;
          v43 = &base[v39];
          v2->top = &v43[v42];
          v44 = v42;
          if ( v42 > 0 )
            goto LABEL_427;
          continue;
        case 0x25u:
          v394 = base;
          v383 = savedpc;
          *(Value *)sizeb = gc[3];
          v123 = gc[4].gc->p.p[next_low & 0x3FFFF];
          nups = v123->nups;
          v125 = nups;
          v126 = v2->global;
          v127 = (__int64)v126->frealloc(v2, v126->ud, 0, 0, 8LL * nups + 40, 3);
          if ( !v127 )
            goto LABEL_576;
          v128 = v127;
          v126->totalbytes += 8LL * nups + 40;
          v129 = *p_global;
          *(_QWORD *)v128 = (*p_global)->rootgc;
          v129->rootgc = (GCObject *)v128;
          *(_BYTE *)(v128 + 9) = v129->currentwhite & 3;
          *(_BYTE *)(v128 + 8) = 8;
          *(_BYTE *)(v128 + 10) = 0;
          *(_QWORD *)(v128 + 24) = *(_QWORD *)sizeb;
          *(_BYTE *)(v128 + 11) = nups;
          *(_BYTE *)(v128 + 12) = v123->maxstacksize;
          *(_QWORD *)(v128 + 32) = v123;
          if ( nups )
          {
            v130 = 0;
            *(_QWORD *)sizec = v128;
            memset((void *)(v128 + 32 + 8LL * nups - 8LL * ((unsigned int)nups - 1)), 0, 8LL * nups);
            v2 = L;
            savedpc = v383;
            v131 = v394;
            v398 = next_low;
            while ( 1 )
            {
              next = (int)savedpc->gch.next;
              v187 = LODWORD(savedpc->gch.next) >> 26;
              if ( (_BYTE)v187 == 2 )
                break;
              if ( (_BYTE)v187 == 6 )
              {
                v188 = &v131[next & 0x1FF];
                v189 = *p_global;
                v190 = *p_openupval;
                v191 = (__int64)p_openupval;
                if ( *p_openupval
                  && (v192 = v190->ts.tsv.len, v191 = (__int64)p_openupval, v192 >= (unsigned __int64)v188) )
                {
                  while ( 1 )
                  {
                    v191 = (__int64)v190;
                    if ( (TValue *)v192 == v188 )
                      break;
                    v190 = (GCObject *)v190->ts.dummy.l;
                    if ( *(_QWORD *)v191 )
                    {
                      v192 = v190->ts.tsv.len;
                      if ( v192 >= (unsigned __int64)v188 )
                        continue;
                    }
                    goto LABEL_223;
                  }
                  v185 = v190->gch.marked;
                  if ( (v185 & (unsigned __int8)~v189->currentwhite & 3) != 0 )
                    *(_BYTE *)(v191 + 9) = v185 ^ 3;
                }
                else
                {
LABEL_223:
                  next_low = v125;
                  v193 = savedpc;
                  v194 = (__int64)v189->frealloc(v2, v189->ud, 0, 0, 40, 3);
                  if ( !v194 )
LABEL_576:
                    luaD_throw(L, 4);
                  v189->totalbytes += 40LL;
                  *(_BYTE *)(v194 + 8) = 10;
                  *(_BYTE *)(v194 + 9) = v189->currentwhite & 3;
                  *(_QWORD *)(v194 + 16) = v188;
                  *(_QWORD *)v194 = *(_QWORD *)v191;
                  *(_QWORD *)v191 = v194;
                  *(_QWORD *)(v194 + 24) = &v189->uvhead;
                  v195 = v189->uvhead.u.l.next;
                  *(_QWORD *)(v194 + 32) = v195;
                  v195->u.value.value.gc = (GCObject *)v194;
                  v189->uvhead.u.l.next = (UpVal *)v194;
                  v191 = v194;
                  v2 = L;
                  savedpc = v193;
                  v131 = v394;
                  v125 = next_low;
                  LODWORD(next_low) = v398;
                  v128 = *(_QWORD *)sizec;
                }
                *(_QWORD *)(v128 + 8LL * v130 + 40) = v191;
                goto LABEL_227;
              }
LABEL_228:
              if ( v130 >= (int)v125 )
                goto LABEL_296;
            }
            *(Value *)(v128 + 8LL * v130 + 40) = gc[(next & 0x1FF) + 5];
LABEL_227:
            savedpc = (GCObject *)((char *)savedpc + 4);
            ++v130;
            goto LABEL_228;
          }
          v2 = L;
          savedpc = v383;
          v131 = v394;
LABEL_296:
          v242 = &v131[(unsigned __int8)((unsigned int)next_low >> 18)];
          v242->value.gc = (GCObject *)v128;
          v242->tt = 8;
          v2->savedpc = (const InstructionV *)savedpc;
          if ( v2->global->totalbytes >= v2->global->GCthreshold )
          {
            v243 = savedpc;
            luaC_step(v2);
            savedpc = v243;
            v2 = L;
          }
          base = v2->base;
          break;
      }
    }
  }
  v2->savedpc = (const InstructionV *)v5;
}


// Address: 0x114e7b0 | Name: _Z16luaV_rawgettableP9lua_StatePK10lua_TValuePS1_S4_
void __fastcall luaV_rawgettable(lua_State_0 *L, const TValue *t, TValue *key, StkId_0 val)
{
  luaV_gettable_impl(L, t, key, val, 0);
}


// Address: 0x114e7c0 | Name: _Z14luaV_lessequalP9lua_StatePK10lua_TValueS3_
int __fastcall luaV_lessequal(lua_State_0 *L, const TValue *l, const TValue *r)
{
  __int64 tt; // r11
  StkId stack; // rax
  Table **p_metatable; // rcx
  Value v7; // r12
  Value v8; // rbx
  TValue *upvalue; // r15
  TValue *v10; // r14
  const TValue *v11; // r8
  TString *v12; // rdi
  __int64 v13; // rcx
  int v14; // r10d
  Table **v15; // rcx
  const TValue *v16; // r9
  TString *v17; // rbx
  __int64 v18; // rcx
  size_t len; // rbx
  size_t v20; // r12
  size_t v21; // rax
  Table **v22; // rcx
  const TValue *v23; // r8
  TString *v24; // rdi
  __int64 v25; // rcx
  int v26; // r10d
  Table **v27; // rax
  Table *v28; // rax
  const TValue *v29; // r9
  TString *v30; // rbx
  __int64 v31; // rcx
  StkId v32; // rax
  signed __int64 v33; // rbx
  int v34; // esi
  int v35; // esi
  StkId v36; // rsi
  StkId v37; // rcx
  StkId top; // rax
  signed __int64 v39; // r14
  int stacksize; // esi
  int v41; // esi
  StkId v42; // rsi
  StkId v43; // rcx

  tt = l->tt;
  if ( (_DWORD)tt != r->tt )
    goto LABEL_87;
  switch ( (int)tt )
  {
    case 3:
      LOBYTE(stack) = r->value.n >= l->value.n;
      goto LABEL_77;
    case 4:
      v7.gc = (GCObject *)l->value;
      v8.gc = (GCObject *)r->value;
      upvalue = l->value.gc->cl.c.upvalue;
      v10 = r->value.gc->cl.c.upvalue;
      LODWORD(stack) = strcoll((const char *)upvalue, (const char *)v10);
      if ( (_DWORD)stack )
        goto LABEL_6;
      len = v8.gc->ts.tsv.len;
      v20 = v7.gc->ts.tsv.len;
      while ( 2 )
      {
        v21 = strlen((const char *)upvalue);
        if ( v21 == len )
        {
          stack = (StkId)(v21 != v20);
        }
        else
        {
          if ( v21 != v20 )
          {
            upvalue = (TValue *)((char *)upvalue + v21 + 1);
            v20 -= v21 + 1;
            v10 = (TValue *)((char *)v10 + v21 + 1);
            len -= v21 + 1;
            LODWORD(stack) = strcoll((const char *)upvalue, (const char *)v10);
            if ( (_DWORD)stack )
              break;
            continue;
          }
          LODWORD(stack) = -1;
        }
        break;
      }
LABEL_6:
      LOBYTE(stack) = (int)stack <= 0;
      goto LABEL_77;
    case 5:
      p_metatable = &l->value.gc->u.uv.metatable;
      goto LABEL_9;
    case 6:
      p_metatable = &l->value.gc->h.metatable;
      goto LABEL_9;
    default:
      p_metatable = &L->global->mt[tt];
LABEL_9:
      v11 = &luaO_nilobject_;
      if ( !*p_metatable )
        goto LABEL_16;
      v12 = L->global->tmname[17];
      v13 = (__int64)&(*p_metatable)->node[v12->tsv.hash & ~(-1 << (*p_metatable)->lsizenode)];
      break;
  }
  while ( *(_DWORD *)(v13 + 24) != 4 || *(TString **)(v13 + 16) != v12 )
  {
    v13 = *(_QWORD *)(v13 + 32);
    if ( !v13 )
      goto LABEL_16;
  }
  v11 = (const TValue *)v13;
LABEL_16:
  v14 = v11->tt;
  if ( !v14 )
    goto LABEL_39;
  if ( (_DWORD)tt == 5 )
  {
    v15 = &r->value.gc->u.uv.metatable;
  }
  else if ( (_DWORD)tt == 6 )
  {
    v15 = &r->value.gc->h.metatable;
  }
  else
  {
    v15 = &L->global->mt[tt];
  }
  v16 = &luaO_nilobject_;
  if ( *v15 )
  {
    v17 = L->global->tmname[17];
    v18 = (__int64)&(*v15)->node[v17->tsv.hash & ~(-1 << (*v15)->lsizenode)];
    while ( *(_DWORD *)(v18 + 24) != 4 || *(TString **)(v18 + 16) != v17 )
    {
      v18 = *(_QWORD *)(v18 + 32);
      if ( !v18 )
        goto LABEL_27;
    }
    v16 = (const TValue *)v18;
    if ( v14 != *(_DWORD *)(v18 + 8) )
      goto LABEL_39;
LABEL_28:
    switch ( v14 )
    {
      case 1:
        if ( v11->value.b == v16->value.b )
          goto LABEL_79;
        goto LABEL_39;
      case 3:
        if ( v11->value.n == v16->value.n )
          goto LABEL_79;
        goto LABEL_39;
      default:
        if ( v11->value.gc != v16->value.gc )
          goto LABEL_39;
LABEL_79:
        top = L->top;
        v39 = (char *)top - (char *)L->stack;
        top->value.gc = v11->value.gc;
        top->tt = v11->tt;
        L->top[1] = *l;
        L->top[2] = *r;
        if ( (char *)L->stack_last - (char *)L->top <= 48 )
        {
          stacksize = L->stacksize;
          if ( stacksize >= 3 )
            v41 = 2 * stacksize;
          else
            v41 = stacksize + 3;
          luaD_reallocstack(L, v41);
        }
        v42 = L->top;
        L->top = v42 + 3;
        luaD_call(L, v42, 1);
        stack = L->stack;
        v43 = L->top;
        L->top = v43 - 1;
        *(GCObject **)((char *)&stack->value.gc + v39) = v43[-1].value.gc;
        *(int *)((char *)&stack->tt + v39) = v43[-1].tt;
        LOBYTE(stack) = (((__int64)L->top->value.gc | 0xFFFFFFFE) & L->top->tt) != 0;
        break;
    }
    goto LABEL_77;
  }
LABEL_27:
  if ( v14 == luaO_nilobject_.tt )
    goto LABEL_28;
LABEL_39:
  if ( (_DWORD)tt == 5 )
  {
    v22 = &r->value.gc->u.uv.metatable;
  }
  else if ( (_DWORD)tt == 6 )
  {
    v22 = &r->value.gc->h.metatable;
  }
  else
  {
    v22 = &L->global->mt[tt];
  }
  v23 = &luaO_nilobject_;
  if ( *v22 )
  {
    v24 = L->global->tmname[13];
    v25 = (__int64)&(*v22)->node[v24->tsv.hash & ~(-1 << (*v22)->lsizenode)];
    while ( *(_DWORD *)(v25 + 24) != 4 || *(TString **)(v25 + 16) != v24 )
    {
      v25 = *(_QWORD *)(v25 + 32);
      if ( !v25 )
        goto LABEL_51;
    }
    v23 = (const TValue *)v25;
  }
LABEL_51:
  v26 = v23->tt;
  if ( !v26 )
LABEL_87:
    luaG_ordererror(L, l, r);
  if ( (_DWORD)tt == 5 )
  {
    v27 = &l->value.gc->u.uv.metatable;
  }
  else if ( (_DWORD)tt == 6 )
  {
    v27 = &l->value.gc->h.metatable;
  }
  else
  {
    v27 = &L->global->mt[tt];
  }
  v28 = *v27;
  v29 = &luaO_nilobject_;
  if ( v28 )
  {
    v30 = L->global->tmname[13];
    v31 = (__int64)&v28->node[v30->tsv.hash & ~(-1 << v28->lsizenode)];
    while ( *(_DWORD *)(v31 + 24) != 4 || *(TString **)(v31 + 16) != v30 )
    {
      v31 = *(_QWORD *)(v31 + 32);
      if ( !v31 )
        goto LABEL_62;
    }
    v29 = (const TValue *)v31;
    if ( v26 != *(_DWORD *)(v31 + 8) )
      goto LABEL_87;
  }
  else
  {
LABEL_62:
    if ( v26 != luaO_nilobject_.tt )
      goto LABEL_87;
  }
  switch ( v26 )
  {
    case 1:
      if ( v23->value.b != v29->value.b )
        goto LABEL_87;
      goto LABEL_71;
    case 3:
      if ( v23->value.n == v29->value.n )
        goto LABEL_71;
      goto LABEL_87;
    default:
      if ( v23->value.gc != v29->value.gc )
        goto LABEL_87;
LABEL_71:
      v32 = L->top;
      v33 = (char *)v32 - (char *)L->stack;
      v32->value.gc = v23->value.gc;
      v32->tt = v23->tt;
      L->top[1] = *r;
      L->top[2] = *l;
      if ( (char *)L->stack_last - (char *)L->top <= 48 )
      {
        v34 = L->stacksize;
        if ( v34 >= 3 )
          v35 = 2 * v34;
        else
          v35 = v34 + 3;
        luaD_reallocstack(L, v35);
      }
      v36 = L->top;
      L->top = v36 + 3;
      luaD_call(L, v36, 1);
      stack = L->stack;
      v37 = L->top;
      L->top = v37 - 1;
      *(GCObject **)((char *)&stack->value.gc + v33) = v37[-1].value.gc;
      *(int *)((char *)&stack->tt + v33) = v37[-1].tt;
      LOBYTE(stack) = (((__int64)L->top->value.gc | 0xFFFFFFFE) & L->top->tt) == 0;
      break;
  }
LABEL_77:
  LODWORD(stack) = (unsigned __int8)stack;
  return (int)stack;
}


// Address: 0x114ed70 | Name: _Z12luaV_doarithP9lua_StateP10lua_TValuePKS1_S4_3TMS
void __fastcall luaV_doarith(lua_State_0 *L, StkId_0 ra, const TValue *rb, const TValue *rc, TMS op)
{
  const TValue *v9; // rax
  double *v10; // rbp
  const TValue *v11; // rax
  double v12; // xmm0_8
  double v13; // xmm1_8
  __int64 tt; // rax
  Table **p_metatable; // rax
  Table *v16; // rsi
  const TValue *v17; // rax
  TString *v18; // rdx
  __int64 v19; // rcx
  signed __int64 v20; // r14
  int stacksize; // esi
  int v22; // esi
  StkId top; // rsi
  StkId stack; // rax
  StkId v25; // rcx
  __int64 v26; // rax
  Table **v27; // rax
  Table *v28; // rsi
  TString *v29; // rdx
  __int64 v30; // rcx
  double v31; // [rsp+10h] [rbp-68h]
  TValue v32; // [rsp+28h] [rbp-50h] BYREF
  TValue n; // [rsp+38h] [rbp-40h] BYREF

  v9 = luaV_tonumber(rb, &n);
  if ( v9 )
  {
    v10 = (double *)v9;
    v11 = luaV_tonumber(rc, &v32);
    if ( v11 )
    {
      v12 = *v10;
      v13 = v11->value.n;
      switch ( op )
      {
        case TM_DIV:
          ra->value.n = v12 / v13;
          goto LABEL_41;
        case TM_UNM:
          ra->value.n = -v12;
          goto LABEL_41;
        case TM_SUB:
          ra->value.n = v12 - v13;
          goto LABEL_41;
        case TM_MUL:
          ra->value.n = v12 * v13;
          goto LABEL_41;
        case TM_ADD:
          ra->value.n = v12 + v13;
          goto LABEL_41;
        case TM_POW:
          ra->value.n = pow(v12, v13);
          goto LABEL_41;
        case TM_MOD:
          v31 = *v10;
          ra->value.n = v31 - floor(v12 / v13) * v13;
LABEL_41:
          ra->tt = 3;
          break;
        default:
          return;
      }
      return;
    }
  }
  tt = rb->tt;
  if ( tt == 5 )
  {
    p_metatable = &rb->value.gc->u.uv.metatable;
  }
  else if ( (_DWORD)tt == 6 )
  {
    p_metatable = &rb->value.gc->h.metatable;
  }
  else
  {
    p_metatable = &L->global->mt[tt];
  }
  v16 = *p_metatable;
  v17 = &luaO_nilobject_;
  if ( v16 )
  {
    v18 = L->global->tmname[op];
    v19 = (__int64)&v16->node[v18->tsv.hash & ~(-1 << v16->lsizenode)];
    while ( *(_DWORD *)(v19 + 24) != 4 || *(TString **)(v19 + 16) != v18 )
    {
      v19 = *(_QWORD *)(v19 + 32);
      if ( !v19 )
        goto LABEL_15;
    }
    v17 = (const TValue *)v19;
    if ( *(_DWORD *)(v19 + 8) )
    {
LABEL_16:
      if ( !v17->tt )
        goto LABEL_43;
      goto LABEL_17;
    }
  }
  else
  {
LABEL_15:
    if ( luaO_nilobject_.tt )
      goto LABEL_16;
  }
  v26 = rc->tt;
  if ( v26 == 5 )
  {
    v27 = &rc->value.gc->u.uv.metatable;
  }
  else if ( (_DWORD)v26 == 6 )
  {
    v27 = &rc->value.gc->h.metatable;
  }
  else
  {
    v27 = &L->global->mt[v26];
  }
  v28 = *v27;
  v17 = &luaO_nilobject_;
  if ( !v28 )
    goto LABEL_16;
  v29 = L->global->tmname[op];
  v30 = (__int64)&v28->node[v29->tsv.hash & ~(-1 << v28->lsizenode)];
  while ( *(_DWORD *)(v30 + 24) != 4 || *(TString **)(v30 + 16) != v29 )
  {
    v30 = *(_QWORD *)(v30 + 32);
    if ( !v30 )
      goto LABEL_16;
  }
  v17 = (const TValue *)v30;
  if ( !*(_DWORD *)(v30 + 8) )
LABEL_43:
    luaG_aritherror(L, rb, rc, op);
LABEL_17:
  v20 = (char *)ra - (char *)L->stack;
  *L->top = *v17;
  L->top[1] = *rb;
  L->top[2] = *rc;
  if ( (char *)L->stack_last - (char *)L->top <= 48 )
  {
    stacksize = L->stacksize;
    if ( stacksize >= 3 )
      v22 = 2 * stacksize;
    else
      v22 = stacksize + 3;
    luaD_reallocstack(L, v22);
  }
  top = L->top;
  L->top = top + 3;
  luaD_call(L, top, 1);
  stack = L->stack;
  v25 = L->top;
  L->top = v25 - 1;
  *(StkId)((char *)stack + v20) = v25[-1];
}


// Address: 0x114f070 | Name: _Z10luaV_dolenP9lua_StateP10lua_TValuePKS1_
void __fastcall luaV_dolen(lua_State_0 *L, StkId_0 ra, const TValue *rb)
{
  __int64 tt; // rax
  size_t *p_len; // rax
  __m128i v7; // xmm0
  const TValue *v8; // r8
  TString *v9; // rsi
  __int64 v10; // rcx
  signed __int64 v11; // r14
  StkId top; // rax
  StkId v13; // rax
  int stacksize; // esi
  int v15; // esi
  StkId v16; // rsi
  StkId stack; // rax
  StkId v18; // rcx
  global_State *global; // rcx
  Table *v20; // rdi
  TString *v21; // rsi
  __int64 v22; // rcx

  tt = rb->tt;
  if ( tt == 4 )
  {
    v7 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)rb->value.gc->ts.tsv.len, (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    ra->value.n = *(double *)_mm_shuffle_epi32(v7, 78).m128i_i64 + *(double *)v7.m128i_i64;
    goto LABEL_7;
  }
  if ( (_DWORD)tt == 5 )
  {
    p_len = &rb->value.gc->ts.tsv.len;
  }
  else
  {
    if ( (_DWORD)tt == 6 )
    {
      ra->value.n = (double)luaH_getn((Table_1 *)rb->value.gc);
LABEL_7:
      ra->tt = 3;
      return;
    }
    p_len = (size_t *)&L->global->mt[tt];
  }
  v8 = &luaO_nilobject_;
  if ( *p_len )
  {
    v9 = L->global->tmname[16];
    v10 = *(_QWORD *)(*p_len + 56) + 40LL * (v9->tsv.hash & ~(-1 << *(_BYTE *)(*p_len + 11)));
    while ( *(_DWORD *)(v10 + 24) != 4 || *(TString **)(v10 + 16) != v9 )
    {
      v10 = *(_QWORD *)(v10 + 32);
      if ( !v10 )
        goto LABEL_14;
    }
    v8 = (const TValue *)v10;
    if ( *(_DWORD *)(v10 + 8) )
    {
LABEL_15:
      if ( !v8->tt )
        goto LABEL_30;
      goto LABEL_16;
    }
  }
  else
  {
LABEL_14:
    if ( luaO_nilobject_.tt )
      goto LABEL_15;
  }
  global = L->global;
  v20 = global->mt[0];
  v8 = &luaO_nilobject_;
  if ( !v20 )
    goto LABEL_15;
  v21 = global->tmname[16];
  v22 = (__int64)&v20->node[v21->tsv.hash & ~(-1 << v20->lsizenode)];
  while ( *(_DWORD *)(v22 + 24) != 4 || *(TString **)(v22 + 16) != v21 )
  {
    v22 = *(_QWORD *)(v22 + 32);
    if ( !v22 )
      goto LABEL_15;
  }
  v8 = (const TValue *)v22;
  if ( !*(_DWORD *)(v22 + 8) )
LABEL_30:
    luaG_typeerrorL(L, rb, (const char *)&loc_ED3AB6 - 10904656);
LABEL_16:
  v11 = (char *)ra - (char *)L->stack;
  top = L->top;
  top->value.gc = v8->value.gc;
  top->tt = v8->tt;
  L->top[1] = *rb;
  v13 = L->top;
  v13[2].value.gc = 0;
  v13[2].tt = 0;
  if ( (char *)L->stack_last - (char *)L->top <= 48 )
  {
    stacksize = L->stacksize;
    if ( stacksize >= 3 )
      v15 = 2 * stacksize;
    else
      v15 = stacksize + 3;
    luaD_reallocstack(L, v15);
  }
  v16 = L->top;
  L->top = v16 + 3;
  luaD_call(L, v16, 1);
  stack = L->stack;
  v18 = L->top;
  L->top = v18 - 1;
  *(GCObject **)((char *)&stack->value.gc + v11) = v18[-1].value.gc;
  *(int *)((char *)&stack->tt + v11) = v18[-1].tt;
}


// Address: 0x1165a40 | Name: _Z18luaV_gettable_implP9lua_StatePK10lua_TValuePS1_S4_b
void __fastcall luaV_gettable_impl(lua_State_0 *L, const TValue *t, TValue *key, StkId_0 val, bool allowTm)
{
  const TValue *v5; // r13
  int tt; // edx
  unsigned int v7; // r14d
  Value v8; // rbp
  const TValue *v9; // rax
  Table *metatable; // rsi
  lu_byte flags; // bl
  TString *v12; // rdx
  const TValue *p_i_val; // rcx
  Table **p_metatable; // rax
  Table *v15; // rdx
  TString *v16; // rax
  signed __int64 v17; // rbx
  int stacksize; // esi
  int v19; // esi
  StkId top; // rsi
  StkId stack; // rax
  StkId v22; // rcx
  bool v24; // [rsp+14h] [rbp-44h]

  v5 = t;
  v24 = !allowTm;
  tt = t->tt;
  v7 = 0;
  while ( 1 )
  {
    if ( tt == 5 )
    {
      p_metatable = &v5->value.gc->u.uv.metatable;
LABEL_19:
      v15 = *p_metatable;
      p_i_val = &luaO_nilobject_;
      if ( *p_metatable )
      {
        v16 = L->global->tmname[3];
        p_i_val = &v15->node[v16->tsv.hash & ~(-1 << v15->lsizenode)].i_val;
        while ( p_i_val[1].tt != 4 || (TString *)p_i_val[1].value.gc != v16 )
        {
          p_i_val = (const TValue *)p_i_val[2].value.gc;
          if ( !p_i_val )
          {
            p_i_val = &luaO_nilobject_;
            break;
          }
        }
      }
      tt = p_i_val->tt;
      if ( !tt )
        luaG_indexerror(L, v5, key);
      goto LABEL_26;
    }
    if ( tt != 6 )
    {
      p_metatable = &L->global->mt[tt];
      goto LABEL_19;
    }
    v8.gc = (GCObject *)v5->value;
    v9 = luaH_get((Table_1 *)v5->value.gc, key);
    if ( v9 != &luaO_nilobject_ )
      L->cachedslot = -858993459 * ((unsigned __int64)((char *)v9 - (char *)v8.gc->h.node) >> 3);
    if ( v24 || v9->tt != 0 )
      goto LABEL_33;
    metatable = v8.gc->h.metatable;
    if ( !metatable )
      goto LABEL_33;
    flags = metatable->flags;
    if ( (flags & 8) != 0 )
      goto LABEL_33;
    v12 = L->global->tmname[3];
    p_i_val = &metatable->node[v12->tsv.hash & ~(-1 << metatable->lsizenode)].i_val;
    while ( p_i_val[1].tt != 4 || (TString *)p_i_val[1].value.gc != v12 )
    {
      p_i_val = (const TValue *)p_i_val[2].value.gc;
      if ( !p_i_val )
      {
        p_i_val = &luaO_nilobject_;
        break;
      }
    }
    tt = p_i_val->tt;
    if ( !tt )
    {
      metatable->flags = flags | 8;
LABEL_33:
      val->value.gc = v9->value.gc;
      val->tt = v9->tt;
      return;
    }
    if ( !p_i_val )
      goto LABEL_33;
LABEL_26:
    if ( tt == 8 )
      break;
    ++v7;
    v5 = p_i_val;
    if ( v7 > 0x63 )
      luaG_runerrorL(L, &byte_88A195[-4311790]);
  }
  v17 = (char *)val - (char *)L->stack;
  *L->top = *p_i_val;
  L->top[1] = *v5;
  L->top[2] = *key;
  if ( (char *)L->stack_last - (char *)L->top <= 48 )
  {
    stacksize = L->stacksize;
    if ( stacksize >= 3 )
      v19 = 2 * stacksize;
    else
      v19 = stacksize + 3;
    luaD_reallocstack(L, v19);
  }
  top = L->top;
  L->top = top + 3;
  luaD_call(L, top, 1);
  stack = L->stack;
  v22 = L->top;
  L->top = v22 - 1;
  *(StkId)((char *)stack + v17) = v22[-1];
}


