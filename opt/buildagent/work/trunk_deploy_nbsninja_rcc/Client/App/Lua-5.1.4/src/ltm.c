// Address: 0x114e4f0 | Name: _Z9luaT_initP9lua_State
void __fastcall luaT_init(lua_State_0 *L)
{
  __int64 i; // rbx
  const char *v2; // r15
  size_t v3; // rax
  TString *v4; // rax
  __int64 j; // rbx
  const char *v6; // r15
  size_t v7; // rax
  TString *v8; // rax

  for ( i = 0; i != 9; ++i )
  {
    v2 = luaT_typenames[i];
    v3 = strlen(v2);
    L->global->ttname[i] = luaS_newlstr(L, v2, v3);
    v4 = L->global->ttname[i];
    v4->tsv.marked |= 0x20u;
  }
  for ( j = 0; j != 18; ++j )
  {
    v6 = luaT_eventname[j];
    v7 = strlen(v6);
    L->global->tmname[j] = luaS_newlstr(L, v6, v7);
    v8 = L->global->tmname[j];
    v8->tsv.marked |= 0x20u;
  }
}


// Address: 0x114e5b0 | Name: _Z16luaT_getnamecallP9lua_StatePK10lua_TValue
const TValue *__fastcall luaT_getnamecall(lua_State_0 *L, const TValue *o)
{
  size_t len; // rax
  char v3; // dl
  TString *v4; // rsi
  __int64 v5; // rdi
  const TValue *v6; // rcx
  const TValue *result; // rax

  if ( o->tt != 5 )
    return &luaO_nilobject_;
  len = o->value.gc->ts.tsv.len;
  if ( len )
  {
    v3 = *(_BYTE *)(len + 13);
    if ( (v3 & 4) == 0 )
    {
      v4 = L->global->tmname[2];
      v5 = *(_QWORD *)(len + 56) + 40LL * (v4->tsv.hash & ~(-1 << *(_BYTE *)(len + 11)));
      v6 = &luaO_nilobject_;
      while ( *(_DWORD *)(v5 + 24) != 4 || *(TString **)(v5 + 16) != v4 )
      {
        v5 = *(_QWORD *)(v5 + 32);
        if ( !v5 )
        {
          if ( luaO_nilobject_.tt )
            goto LABEL_14;
          goto LABEL_12;
        }
      }
      v6 = (const TValue *)v5;
      if ( *(_DWORD *)(v5 + 8) )
        goto LABEL_14;
LABEL_12:
      *(_BYTE *)(len + 13) = v3 | 4;
    }
  }
  v6 = 0;
LABEL_14:
  result = &luaO_nilobject_;
  if ( v6 )
    return v6;
  return result;
}


// Address: 0x114e650 | Name: _Z15luaT_gettmbyobjP9lua_StatePK10lua_TValue3TMS
const TValue *__fastcall luaT_gettmbyobj(lua_State_0 *L, const TValue *o, TMS event)
{
  __int64 tt; // rax
  Table **p_metatable; // rax
  Table *v5; // rsi
  const TValue *result; // rax
  TString *v7; // rdx
  const TValue *p_i_val; // rcx

  tt = o->tt;
  if ( tt == 5 )
  {
    p_metatable = &o->value.gc->u.uv.metatable;
  }
  else if ( (_DWORD)tt == 6 )
  {
    p_metatable = &o->value.gc->h.metatable;
  }
  else
  {
    p_metatable = &L->global->mt[tt];
  }
  v5 = *p_metatable;
  result = &luaO_nilobject_;
  if ( v5 )
  {
    v7 = L->global->tmname[event];
    p_i_val = &v5->node[v7->tsv.hash & ~(-1 << v5->lsizenode)].i_val;
    while ( p_i_val[1].tt != 4 || (TString *)p_i_val[1].value.gc != v7 )
    {
      p_i_val = (const TValue *)p_i_val[2].value.gc;
      if ( !p_i_val )
        return result;
    }
    return p_i_val;
  }
  return result;
}


