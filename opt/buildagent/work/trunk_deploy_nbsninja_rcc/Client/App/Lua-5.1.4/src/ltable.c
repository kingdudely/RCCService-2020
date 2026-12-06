// Address: 0x113bcb0 | Name: _Z9luaH_getnP5Table
int __fastcall luaH_getn(Table_1 *t)
{
  unsigned int sizearray; // r8d
  TValue *array; // rax
  LuaNode *node; // r9
  int v4; // eax
  int v5; // r10d
  signed int v6; // esi
  unsigned int v7; // eax
  double v8; // xmm0_8
  LuaNode *next; // rax
  int v10; // esi
  LuaNode *v11; // rax
  double v12; // xmm0_8
  int v13; // ecx
  signed int v14; // ebx
  LuaNode *v15; // rax
  double v16; // xmm0_8

  sizearray = t->sizearray;
  if ( sizearray && (array = t->array, !array[sizearray - 1].tt) )
  {
    v5 = 0;
    if ( sizearray >= 2 )
    {
      v13 = 0;
      do
      {
        v5 = (v13 + sizearray) >> 1;
        if ( !array[v5 - 1].tt )
        {
          sizearray = (v13 + sizearray) >> 1;
          v5 = v13;
        }
        v13 = v5;
      }
      while ( sizearray - v5 > 1 );
    }
  }
  else
  {
    node = t->node;
    if ( node == &dummynode_ )
    {
      return t->sizearray;
    }
    else
    {
      v4 = sizearray + 1;
      v5 = t->sizearray;
      do
      {
        v6 = v4;
        v7 = v4 - 1;
        if ( v7 >= sizearray )
        {
          v8 = (double)v6;
          next = t->node;
          if ( v6 )
            next = &node[(HIDWORD(v8) + LODWORD(v8)) % (((-1 << t->lsizenode) | 1) ^ 0xFFFFFFFE)];
          while ( next->i_key.nk.tt != 3 || next->i_key.nk.value.n != v8 )
          {
            next = next->i_key.nk.next;
            if ( !next )
            {
              next = (LuaNode *)&luaO_nilobject_;
              break;
            }
          }
          if ( !next->i_val.tt )
          {
LABEL_34:
            if ( (unsigned int)(v6 - v5) >= 2 )
            {
              do
              {
                v14 = (unsigned int)(v6 + v5) >> 1;
                if ( v14 - 1 >= sizearray )
                {
                  v16 = (double)v14;
                  v15 = t->node;
                  if ( v14 )
                    v15 = &node[(HIDWORD(v16) + LODWORD(v16)) % (((-1 << t->lsizenode) | 1) ^ 0xFFFFFFFE)];
                  while ( v15->i_key.nk.tt != 3 || v15->i_key.nk.value.n != v16 )
                  {
                    v15 = v15->i_key.nk.next;
                    if ( !v15 )
                    {
                      v15 = (LuaNode *)&luaO_nilobject_;
                      break;
                    }
                  }
                }
                else
                {
                  v15 = (LuaNode *)&t->array[v14 - 1];
                }
                if ( v15->i_val.tt )
                  v5 = (unsigned int)(v6 + v5) >> 1;
                else
                  v6 = (unsigned int)(v6 + v5) >> 1;
              }
              while ( (unsigned int)(v6 - v5) > 1 );
            }
            return v5;
          }
        }
        else if ( !t->array[v7].tt )
        {
          goto LABEL_34;
        }
        v4 = 2 * v6;
        v5 = v6;
      }
      while ( (unsigned int)(2 * v6) < 0x7FFFFFFE );
      v10 = 1;
      do
      {
        v5 = v10 - 1;
        if ( v10 - 1 >= sizearray )
        {
          v12 = (double)v10;
          v11 = t->node;
          if ( v10 )
            v11 = &node[(HIDWORD(v12) + LODWORD(v12)) % (((-1 << t->lsizenode) | 1) ^ 0xFFFFFFFE)];
          while ( v11->i_key.nk.tt != 3 || v11->i_key.nk.value.n != v12 )
          {
            v11 = v11->i_key.nk.next;
            if ( !v11 )
            {
              v11 = (LuaNode *)&luaO_nilobject_;
              break;
            }
          }
        }
        else
        {
          v11 = (LuaNode *)&t->array[v5];
        }
        ++v10;
      }
      while ( v11->i_val.tt );
    }
  }
  return v5;
}


// Address: 0x113d440 | Name: _Z8luaH_getP5TablePK10lua_TValue
const TValue *__fastcall luaH_get(Table_1 *t, const TValue *key)
{
  int tt; // ebp
  const TValue *v3; // r14
  LuaNode *next; // rcx
  int n; // eax
  double v6; // xmm0_8
  LuaNode *node; // rax

  tt = key->tt;
  v3 = &luaO_nilobject_;
  if ( !tt )
    return v3;
  if ( tt != 3 )
  {
    if ( tt == 4 )
    {
      next = &t->node[key->value.gc->ts.tsv.hash & ~(-1 << t->lsizenode)];
      while ( next->i_key.nk.tt != 4 || next->i_key.nk.value.gc != key->value.gc )
      {
        next = next->i_key.nk.next;
        if ( !next )
          return v3;
      }
      return &next->i_val;
    }
LABEL_12:
    node = mainposition(t, key);
    do
    {
      if ( node->i_key.nk.tt == tt )
      {
        switch ( tt )
        {
          case 1:
            if ( node->i_key.nk.value.b == key->value.b )
              return &node->i_val;
            break;
          case 3:
            if ( node->i_key.nk.value.n != key->value.n )
              break;
            return &node->i_val;
          default:
            if ( node->i_key.nk.value.gc == key->value.gc )
              return &node->i_val;
            break;
        }
      }
      node = node->i_key.nk.next;
    }
    while ( node );
    return v3;
  }
  n = (int)key->value.n;
  v6 = (double)n;
  if ( key->value.n != (double)n )
    goto LABEL_12;
  if ( (unsigned int)(n - 1) < t->sizearray )
    return &t->array[n - 1];
  if ( !n )
  {
    node = t->node;
    goto LABEL_27;
  }
  node = &t->node[(HIDWORD(v6) + LODWORD(v6)) % (((-1 << t->lsizenode) | 1) ^ 0xFFFFFFFE)];
  if ( node->i_key.nk.tt == 3 )
  {
LABEL_28:
    if ( node->i_key.nk.value.n != v6 )
      goto LABEL_29;
    return &node->i_val;
  }
  else
  {
LABEL_29:
    while ( 1 )
    {
      node = node->i_key.nk.next;
      if ( !node )
        break;
LABEL_27:
      if ( node->i_key.nk.tt == 3 )
        goto LABEL_28;
    }
  }
  return v3;
}


// Address: 0x113d720 | Name: _Z11luaH_getnumP5Tablei
const TValue *__fastcall luaH_getnum(Table_1 *t, int key)
{
  const TValue *result; // rax
  double v3; // xmm0_8
  LuaNode *node; // rcx

  if ( (unsigned int)(key - 1) < t->sizearray )
    return &t->array[key - 1];
  v3 = (double)key;
  if ( key )
    node = &t->node[(HIDWORD(v3) + LODWORD(v3)) % (((-1 << t->lsizenode) | 1) ^ 0xFFFFFFFE)];
  else
    node = t->node;
  result = &luaO_nilobject_;
  while ( node->i_key.nk.tt != 3 || node->i_key.nk.value.n != v3 )
  {
    node = node->i_key.nk.next;
    if ( !node )
      return result;
  }
  return &node->i_val;
}


// Address: 0x113d810 | Name: _Z8luaH_newP9lua_Stateii
Table_1 *__fastcall luaH_new(lua_State_0 *L, int narray, int nhash)
{
  global_State *global; // rbx
  __int64 v6; // rax
  __int64 v7; // rbp
  global_State *v8; // rax
  global_State *v9; // r14
  __int64 v10; // rax
  __int64 v11; // r9
  unsigned __int64 v12; // r8
  _DWORD *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rbx
  _DWORD *v16; // rax
  int size; // [rsp+0h] [rbp-34h]

  global = L->global;
  v6 = (__int64)global->frealloc(L, global->ud, 0, 0, 64, 6);
  if ( !v6 )
    goto LABEL_14;
  v7 = v6;
  size = nhash;
  global->totalbytes += 64LL;
  v8 = L->global;
  *(_QWORD *)v7 = v8->rootgc;
  v8->rootgc = (GCObject *)v7;
  *(_BYTE *)(v7 + 9) = v8->currentwhite & 3;
  *(_BYTE *)(v7 + 8) = 6;
  *(_QWORD *)(v7 + 48) = 0;
  *(_QWORD *)(v7 + 24) = 0;
  *(_DWORD *)(v7 + 16) = 0;
  *(_DWORD *)(v7 + 10) = -16777216;
  *(_BYTE *)(v7 + 14) = 0;
  *(_QWORD *)(v7 + 56) = &dummynode_;
  if ( narray < -1 )
    luaM_toobig(L);
  v9 = L->global;
  v10 = (__int64)v9->frealloc(L, v9->ud, 0, 0, 16LL * narray, 6);
  if ( narray )
  {
    if ( !v10 )
LABEL_14:
      luaD_throw(L, 4);
  }
  v9->totalbytes += 16LL * narray;
  *(_QWORD *)(v7 + 24) = v10;
  v11 = *(int *)(v7 + 16);
  if ( (int)v11 < narray )
  {
    v12 = narray + ~v11;
    if ( (((_BYTE)narray - (_BYTE)v11) & 3) != 0 )
    {
      v13 = (_DWORD *)(v10 + 16 * v11 + 8);
      v14 = 0;
      do
      {
        *v13 = 0;
        --v14;
        v13 += 4;
      }
      while ( -(__int64)(((_BYTE)narray - (_BYTE)v11) & 3) != v14 );
      v11 -= v14;
    }
    if ( v12 >= 3 )
    {
      v15 = narray - v11;
      v16 = (_DWORD *)(16 * v11 + v10 + 56);
      do
      {
        *(v16 - 12) = 0;
        *(v16 - 8) = 0;
        *(v16 - 4) = 0;
        *v16 = 0;
        v16 += 16;
        v15 -= 4;
      }
      while ( v15 );
    }
  }
  *(_DWORD *)(v7 + 16) = narray;
  setnodevector(L, (Table_1 *)v7, size);
  return (Table_1 *)v7;
}


// Address: 0x113e5e0 | Name: _Z8luaH_setP9lua_StateP5TablePK10lua_TValue
TValue *__fastcall luaH_set(lua_State_0 *L, Table_1 *t, const TValue *key)
{
  TValue *result; // rax

  result = (TValue *)luaH_get(t, key);
  t->flags = 0;
  if ( result == &luaO_nilobject_ )
  {
    if ( !key->tt )
      luaG_runerrorL(L, (const char *)&loc_123A943 - 14409722);
    return newkey(L, t, key);
  }
  return result;
}


// Address: 0x113e8c0 | Name: _Z11luaH_setnumP9lua_StateP5Tablei
TValue *__fastcall luaH_setnum(lua_State_0 *L, Table_1 *t, int key)
{
  TValue *result; // rax
  double v4; // xmm0_8
  TValue v5; // [rsp+8h] [rbp-10h] BYREF

  if ( (unsigned int)(key - 1) < t->sizearray )
    return &t->array[key - 1];
  v4 = (double)key;
  if ( !key )
  {
    result = &t->node->i_val;
    goto LABEL_7;
  }
  result = &t->node[(HIDWORD(v4) + LODWORD(v4)) % (((-1 << t->lsizenode) | 1) ^ 0xFFFFFFFE)].i_val;
  if ( result[1].tt != 3 )
  {
LABEL_9:
    do
    {
      result = (TValue *)result[2].value.gc;
      if ( !result )
        goto LABEL_10;
LABEL_7:
      ;
    }
    while ( result[1].tt != 3 );
  }
  if ( result[1].value.n != v4 )
    goto LABEL_9;
  if ( result == &luaO_nilobject_ )
  {
LABEL_10:
    v5.value.n = (double)key;
    v5.tt = 3;
    return newkey(L, t, &v5);
  }
  return result;
}


// Address: 0x113f880 | Name: _Z9luaH_nextP9lua_StateP5TableP10lua_TValue
int __fastcall luaH_next(lua_State_0 *L, Table_1 *t, StkId_0 key)
{
  int tt; // ebp
  int sizearray; // eax
  int v7; // ecx
  int n; // ecx
  LuaNode *next; // rax
  __int64 v10; // rdx
  int v11; // esi
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  TValue *array; // rax
  int v18; // eax
  int v19; // edi
  int v20; // edx
  int result; // eax
  LuaNode *node; // rcx
  __int64 v23; // rsi
  __int64 i; // rdx
  LuaNode *v25; // rax

  tt = key->tt;
  if ( tt == 3 )
  {
    n = (int)key->value.n;
    if ( n > 0 && key->value.n == (double)n )
    {
      sizearray = t->sizearray;
      if ( sizearray >= n )
      {
        v7 = n - 1;
        goto LABEL_20;
      }
    }
  }
  else if ( !tt )
  {
    sizearray = t->sizearray;
    v7 = -1;
    goto LABEL_20;
  }
  next = mainposition(t, key);
  while ( 1 )
  {
    v11 = next->i_key.nk.tt;
    if ( v11 == tt )
      break;
LABEL_13:
    if ( tt >= 4 && v11 == 11 && next->i_key.nk.value.gc == key->value.gc )
      goto LABEL_19;
    next = next->i_key.nk.next;
    if ( !next )
      luaG_runerrorL(L, &byte_85D3F0[-4311790], v10, (unsigned int)tt);
  }
  switch ( tt )
  {
    case 1:
      if ( next->i_key.nk.value.b != key->value.b )
        goto LABEL_13;
      break;
    case 3:
      if ( next->i_key.nk.value.n != key->value.n )
        goto LABEL_13;
      break;
    default:
      if ( next->i_key.nk.value.gc != key->value.gc )
        goto LABEL_13;
      break;
  }
LABEL_19:
  v12 = -858993459 * ((unsigned __int64)((char *)next - (char *)t->node) >> 3);
  sizearray = t->sizearray;
  v7 = sizearray + v12;
LABEL_20:
  v13 = v7;
  v14 = v7;
  v15 = v13 + 1;
  while ( v15 < sizearray )
  {
    ++v15;
    if ( t->array[++v14].tt != 0 )
    {
      key->value.n = (double)(int)v15;
      key->tt = 3;
      array = t->array;
      key[1].value.gc = array[v14].value.gc;
      v18 = array[v14].tt;
      goto LABEL_30;
    }
  }
  v19 = 1 << t->lsizenode;
  v20 = v15 - sizearray;
  result = 0;
  if ( v20 >= v19 )
    return result;
  node = t->node;
  v23 = v20;
  for ( i = v20; !node[i].i_val.tt; ++i )
  {
    if ( ++v23 >= v19 )
      return result;
  }
  key->value.gc = node[i].i_key.nk.value.gc;
  key->tt = node[i].i_key.nk.tt;
  v25 = t->node;
  key[1].value.gc = v25[i].i_val.value.gc;
  v18 = v25[i].i_val.tt;
LABEL_30:
  key[1].tt = v18;
  return 1;
}


// Address: 0x1149b10 | Name: _Z10luaT_gettmP5Table3TMSP7TString
const TValue *__fastcall luaT_gettm(Table_1 *events, TMS event, TString *ename)
{
  LuaNode *next; // rcx
  const TValue *result; // rax

  next = &events->node[ename->tsv.hash & ~(-1 << events->lsizenode)];
  result = &luaO_nilobject_;
  while ( next->i_key.nk.tt != 4 || (TString *)next->i_key.nk.value.gc != ename )
  {
    next = next->i_key.nk.next;
    if ( !next )
    {
      if ( luaO_nilobject_.tt )
        return result;
      goto LABEL_8;
    }
  }
  result = &next->i_val;
  if ( next->i_val.tt )
    return result;
LABEL_8:
  events->flags |= 1 << event;
  return 0;
}


// Address: 0x114aad0 | Name: _Z11luaH_setstrP9lua_StateP5TableP7TString
TValue *__fastcall luaH_setstr(lua_State_0 *L, Table_1 *t, TString *key)
{
  TValue *result; // rax
  TValue v4; // [rsp+8h] [rbp-10h] BYREF

  result = &t->node[key->tsv.hash & ~(-1 << t->lsizenode)].i_val;
  while ( result[1].tt != 4 || (TString *)result[1].value.gc != key )
  {
    result = (TValue *)result[2].value.gc;
    if ( !result )
      goto LABEL_5;
  }
  if ( result == &luaO_nilobject_ )
  {
LABEL_5:
    v4.value.gc = (GCObject *)key;
    v4.tt = 4;
    return newkey(L, t, &v4);
  }
  return result;
}


// Address: 0x114d520 | Name: _Z16luaH_resizearrayP9lua_StateP5Tablei
void __fastcall luaH_resizearray(lua_State_0 *L, Table_1 *t, int nasize)
{
  if ( t->node == &dummynode_ )
    resize(L, t, nasize, 0);
  else
    resize(L, t, nasize, 1 << t->lsizenode);
}


// Address: 0x114d550 | Name: _ZL6resizeP9lua_StateP5Tableii
void __fastcall resize(lua_State_0 *L, Table_1 *t, int nasize, int nhsize)
{
  int v4; // ebx
  __int64 sizearray; // r15
  lu_byte lsizenode; // r13
  __int64 v7; // r14
  __int64 v8; // r13
  global_State *global; // rbx
  TValue *v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  int *p_tt; // rdi
  __int64 v14; // rbp
  __int64 v15; // r14
  int *v16; // rax
  __int64 v17; // rax
  TValue *array; // rbx
  __int64 v19; // r13
  __int64 v20; // rbp
  LuaNode *next; // rax
  double v22; // xmm0_8
  __int64 v23; // r15
  global_State *v24; // rbx
  TValue *v25; // rax
  int v26; // r14d
  __int64 v27; // rbx
  int *v28; // rbp
  TValue *v29; // rax
  global_State *v30; // rbp
  lu_byte v33; // [rsp+14h] [rbp-64h]
  int v34; // [rsp+18h] [rbp-60h]
  __int64 v35; // [rsp+18h] [rbp-60h]
  TValue key; // [rsp+20h] [rbp-58h] BYREF
  LuaNode *node; // [rsp+30h] [rbp-48h]
  Table_1 *ud; // [rsp+38h] [rbp-40h] BYREF
  int v39; // [rsp+40h] [rbp-38h]

  v4 = nasize;
  sizearray = t->sizearray;
  lsizenode = t->lsizenode;
  node = t->node;
  v33 = lsizenode;
  if ( (int)sizearray < nasize )
  {
    v34 = nhsize;
    if ( nasize < -1 )
      goto LABEL_48;
    v7 = nasize;
    v8 = 16LL * nasize;
    global = L->global;
    v10 = (TValue *)global->frealloc(L, global->ud, t->array, 16 * sizearray, v8, 6);
    if ( nasize && !v10 )
      goto LABEL_49;
    global->totalbytes += v8 - 16 * sizearray;
    t->array = v10;
    v11 = t->sizearray;
    v4 = nasize;
    lsizenode = v33;
    if ( (int)v11 < nasize )
    {
      v12 = v7 + ~v11;
      if ( (((_BYTE)nasize - (_BYTE)v11) & 3) != 0 )
      {
        p_tt = &v10[v11].tt;
        v14 = 0;
        do
        {
          *p_tt = 0;
          --v14;
          p_tt += 4;
        }
        while ( -(__int64)(((_BYTE)nasize - (_BYTE)v11) & 3) != v14 );
        v11 -= v14;
      }
      if ( v12 >= 3 )
      {
        v15 = v7 - v11;
        v16 = &v10[v11 + 3].tt;
        do
        {
          *(v16 - 12) = 0;
          *(v16 - 8) = 0;
          *(v16 - 4) = 0;
          *v16 = 0;
          v16 += 16;
          v15 -= 4;
        }
        while ( v15 );
      }
    }
    t->sizearray = nasize;
    nhsize = v34;
  }
  ud = t;
  v39 = nhsize;
  if ( luaD_rawrunprotected(L, auxsetnode, &ud) )
  {
    setarrayvector(L, t, sizearray);
    luaD_throw(L, 4);
  }
  if ( (int)sizearray > v4 )
  {
    t->sizearray = v4;
    v17 = v4;
    v35 = v4;
    while ( 1 )
    {
      array = t->array;
      v19 = v17;
      v20 = v17 + 1;
      if ( array[v17].tt )
        break;
LABEL_30:
      v17 = v20;
      if ( (_DWORD)sizearray == (_DWORD)v20 )
      {
        if ( nasize >= -1 )
        {
          v23 = 16 * sizearray;
          v24 = L->global;
          v25 = (TValue *)v24->frealloc(L, v24->ud, t->array, v23, 16 * v35, 6);
          if ( !nasize || v25 )
          {
            v24->totalbytes += 16 * v35 - v23;
            t->array = v25;
            lsizenode = v33;
            goto LABEL_35;
          }
LABEL_49:
          luaD_throw(L, 4);
        }
LABEL_48:
        luaM_toobig(L);
      }
    }
    if ( t->sizearray > (unsigned int)v17 )
    {
      next = (LuaNode *)&array[v19];
      goto LABEL_29;
    }
    v22 = (double)(int)v20;
    if ( (_DWORD)v17 == -1 )
    {
      next = t->node;
      goto LABEL_24;
    }
    next = &t->node[(HIDWORD(v22) + LODWORD(v22)) % (((-1 << t->lsizenode) | 1) ^ 0xFFFFFFFE)];
    if ( next->i_key.nk.tt == 3 )
    {
LABEL_25:
      if ( next->i_key.nk.value.n != v22 )
        goto LABEL_26;
      if ( next != (LuaNode *)&luaO_nilobject_ )
      {
LABEL_29:
        next->i_val.value.gc = array[v19].value.gc;
        next->i_val.tt = array[v19].tt;
        goto LABEL_30;
      }
    }
    else
    {
LABEL_26:
      while ( 1 )
      {
        next = next->i_key.nk.next;
        if ( !next )
          break;
LABEL_24:
        if ( next->i_key.nk.tt == 3 )
          goto LABEL_25;
      }
    }
    key.value.n = (double)(int)v20;
    key.tt = 3;
    next = (LuaNode *)newkey(L, t, &key);
    goto LABEL_29;
  }
LABEL_35:
  v26 = 1 << lsizenode;
  if ( lsizenode != 31 )
  {
    v27 = v26 + 1LL;
    v28 = &node[v26 - 1].i_key.nk.tt;
    do
    {
      if ( *(v28 - 4) )
      {
        v29 = (TValue *)luaH_get(t, (const TValue *)(v28 - 2));
        t->flags = 0;
        if ( v29 == &luaO_nilobject_ )
        {
          if ( !*v28 )
          {
            key.value.gc = (GCObject *)((char *)&loc_123A943 + 2);
            luaG_runerrorL(L, (const char *)&loc_123A943 - 14409722);
          }
          v29 = newkey(L, t, (const TValue *)(v28 - 2));
        }
        v29->value.gc = (GCObject *)*((_QWORD *)v28 - 3);
        v29->tt = *(v28 - 4);
      }
      --v27;
      v28 -= 10;
    }
    while ( v27 > 1 );
  }
  if ( node != &dummynode_ )
  {
    v30 = L->global;
    v30->frealloc(L, v30->ud, node, 40LL * v26, 0, 6);
    v30->totalbytes -= 40LL * v26;
  }
}


// Address: 0x114d990 | Name: _ZL14setarrayvectorP9lua_StateP5Tablei
void __fastcall setarrayvector(lua_State_0 *L, Table_1 *t, int size)
{
  __int64 v4; // r13
  __int64 v5; // rbp
  global_State *global; // r14
  TValue *v7; // rax
  __int64 sizearray; // rcx
  unsigned __int64 v9; // rdx
  int *p_tt; // rdi
  __int64 v11; // rbp
  __int64 v12; // rbx
  int *v13; // rax

  if ( size < -1 )
    luaM_toobig(L);
  v4 = 16LL * t->sizearray;
  v5 = 16LL * size;
  global = L->global;
  v7 = (TValue *)global->frealloc(L, global->ud, t->array, v4, v5, 6);
  if ( size && !v7 )
    luaD_throw(L, 4);
  global->totalbytes += v5 - v4;
  t->array = v7;
  sizearray = t->sizearray;
  if ( (int)sizearray < size )
  {
    v9 = size + ~sizearray;
    if ( (((_BYTE)size - (_BYTE)sizearray) & 3) != 0 )
    {
      p_tt = &v7[sizearray].tt;
      v11 = 0;
      do
      {
        *p_tt = 0;
        --v11;
        p_tt += 4;
      }
      while ( -(__int64)(((_BYTE)size - (_BYTE)sizearray) & 3) != v11 );
      sizearray -= v11;
    }
    if ( v9 >= 3 )
    {
      v12 = size - sizearray;
      v13 = &v7[sizearray + 3].tt;
      do
      {
        *(v13 - 12) = 0;
        *(v13 - 8) = 0;
        *(v13 - 4) = 0;
        *v13 = 0;
        v13 += 16;
        v12 -= 4;
      }
      while ( v12 );
    }
  }
  t->sizearray = size;
}


// Address: 0x114dac0 | Name: _ZL13setnodevectorP9lua_StateP5Tablei
void __fastcall setnodevector(lua_State_0 *L, Table_1 *t, int size)
{
  __int64 v3; // rax
  unsigned int v4; // edx
  int v5; // eax
  unsigned int v6; // ecx
  bool v7; // cc
  LuaNode *node; // rax
  int v9; // r15d
  signed __int64 v10; // rbx
  int v11; // ecx
  int v12; // eax
  __int64 v13; // r12
  global_State *global; // rbp
  signed __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // [rsp+0h] [rbp-38h]

  v17 = v3;
  if ( size )
  {
    v4 = size - 1;
    v5 = -1;
    if ( v4 < 0x100 )
    {
      v6 = v4;
    }
    else
    {
      v5 = -1;
      v6 = v4;
      do
      {
        v5 += 8;
        v6 >>= 8;
        v7 = v4 <= 0xFFFF;
        v4 = v6;
      }
      while ( !v7 );
    }
    v11 = byte_4B4E80[v6];
    if ( v5 + v11 >= 26 )
      luaG_runerrorL(L, &byte_BDB06E[-7789040]);
    v9 = v5 + v11 + 1;
    v12 = 1 << (v5 + v11 + 1);
    if ( v12 < -1 )
      luaM_toobig(L);
    v10 = v12;
    v13 = 40LL * v12;
    global = L->global;
    node = (LuaNode *)((__int64 (__fastcall *)(lua_State_0 *, void *, _QWORD, _QWORD, __int64, __int64, __int64))global->frealloc)(
                        L,
                        global->ud,
                        0,
                        0,
                        v13,
                        6,
                        v17);
    if ( !node )
      luaD_throw(L, 4);
    global->totalbytes += v13;
    t->node = node;
    if ( v9 == 31 )
    {
      v10 = 0xFFFFFFFF80000000LL;
      LOBYTE(v9) = 31;
    }
    else
    {
      v15 = 0;
      v16 = 32;
      do
      {
        *(GCObject **)((char *)&node->i_val.value.gc + v16) = 0;
        *(_DWORD *)((char *)node + v16 - 8) = 0;
        *(_DWORD *)((char *)node + v16 - 24) = 0;
        ++v15;
        node = t->node;
        v16 += 40;
      }
      while ( v15 < v10 );
    }
  }
  else
  {
    node = (LuaNode *)&dummynode_;
    t->node = (LuaNode *)&dummynode_;
    LOBYTE(v9) = 0;
    v10 = 0;
  }
  t->lsizenode = v9;
  t->nodemask8 = ~(unsigned __int8)(-1 << v9);
  t->lastfree = &node[v10];
}


// Address: 0x114dc40 | Name: _Z9luaH_freeP9lua_StateP5Table
void __fastcall luaH_free(lua_State_0 *L, Table_1 *t)
{
  LuaNode *node; // rdx
  __int64 v3; // r15
  global_State *global; // rbx
  __int64 v5; // rbx
  global_State *v6; // r15
  global_State *v7; // rbx

  node = t->node;
  if ( node != &dummynode_ )
  {
    v3 = 40LL * (1 << t->lsizenode);
    global = L->global;
    global->frealloc(L, global->ud, node, v3, 0, 6);
    global->totalbytes -= v3;
  }
  v5 = 16LL * t->sizearray;
  v6 = L->global;
  v6->frealloc(L, v6->ud, t->array, v5, 0, 6);
  v6->totalbytes -= v5;
  v7 = L->global;
  v7->frealloc(L, v7->ud, t, 64, 0, 6);
  v7->totalbytes -= 64LL;
}


// Address: 0x114dd00 | Name: _Z11luaH_getstrP5TableP7TString
const TValue *__fastcall luaH_getstr(Table_1 *t, TString *key)
{
  LuaNode *next; // rcx
  const TValue *result; // rax

  next = &t->node[key->tsv.hash & ~(-1 << t->lsizenode)];
  result = &luaO_nilobject_;
  while ( next->i_key.nk.tt != 4 || (TString *)next->i_key.nk.value.gc != key )
  {
    next = next->i_key.nk.next;
    if ( !next )
      return result;
  }
  return &next->i_val;
}


// Address: 0x114dd50 | Name: _ZL12mainpositionPK5TablePK10lua_TValue
LuaNode *__fastcall mainposition(const Table_1 *t, const TValue *key)
{
  __int64 v2; // rax
  unsigned int b; // eax
  unsigned int v4; // esi
  __int64 v5; // rax

  switch ( key->tt )
  {
    case 1:
      v2 = key->value.b & ~(-1 << t->lsizenode);
      goto LABEL_8;
    case 3:
      if ( key->value.n == 0.0 )
        return t->node;
      b = (unsigned int)key->value.gc + ((unsigned __int64)key->value.gc >> 32);
      v4 = ((-1 << t->lsizenode) | 1) ^ 0xFFFFFFFE;
LABEL_4:
      v5 = b % v4;
      return &t->node[v5];
    case 4:
      v2 = key->value.gc->ts.tsv.hash & ~(-1 << t->lsizenode);
LABEL_8:
      v5 = v2;
      return &t->node[v5];
    default:
      b = key->value.b;
      v4 = ((-1 << t->lsizenode) | 1) ^ 0xFFFFFFFE;
      goto LABEL_4;
  }
}


// Address: 0x114de00 | Name: _ZL6newkeyP9lua_StateP5TablePK10lua_TValue
TValue *__fastcall newkey(lua_State_0 *L, Table_1 *t, const TValue *key)
{
  const TValue *v3; // r15
  Table_1 *v4; // r12
  lua_State_0 *v5; // rbx
  LuaNode *v6; // r13
  LuaNode *lastfree; // rax
  LuaNode *node; // r11
  LuaNode *v9; // rbx
  bool v10; // zf
  LuaNode *next; // rax
  LuaNode *v12; // rcx
  __m128i v13; // xmm0
  double n; // xmm0_8
  int sizearray; // r9d
  unsigned __int64 v16; // rsi
  __int64 v17; // rdi
  double v18; // xmm1_8
  int v19; // r13d
  int v20; // ebx
  int v21; // ecx
  int v22; // eax
  TValue *array; // r10
  __int64 v24; // rbp
  __int64 v25; // rdx
  __int64 v26; // rdx
  char v27; // di
  __int64 v28; // r14
  const __m128i *p_tt; // rax
  __int64 v30; // rdx
  __m128i v31; // xmm2
  __m128i v32; // xmm3
  __m128i v33; // xmm3
  __m128i v34; // xmm2
  int *v35; // rdx
  char v36; // cc
  __int64 v37; // rbx
  int v38; // r9d
  int v39; // esi
  int v40; // edx
  unsigned int v41; // ebp
  int v42; // edx
  unsigned int v43; // eax
  __int64 v44; // rax
  int v45; // esi
  int v46; // r8d
  int v47; // eax
  int v48; // ebp
  unsigned int v49; // ebp
  int v50; // edx
  unsigned int v51; // eax
  lu_byte marked; // al
  global_State *global; // rcx
  __int64 v54; // rax
  int v55; // edx
  int v56; // esi
  int v57; // eax
  int v58; // ebp
  int *v59; // rdi
  int v60; // ebx
  lua_State_0 *v62; // [rsp+8h] [rbp-B0h]
  _OWORD v63[10]; // [rsp+10h] [rbp-A8h] BYREF

  while ( 1 )
  {
    v3 = key;
    v4 = t;
    v5 = L;
    v6 = mainposition(t, key);
    if ( v6 != &dummynode_ && !v6->i_val.tt )
      break;
    v62 = L;
    lastfree = t->lastfree;
    node = t->node;
    while ( 1 )
    {
      v9 = lastfree - 1;
      t->lastfree = lastfree - 1;
      if ( lastfree <= node )
        break;
      v10 = lastfree[-1].i_key.nk.tt == 0;
      --lastfree;
      if ( v10 )
      {
        next = mainposition(t, (const TValue *)&v6->i_key);
        if ( next == v6 )
        {
          v9->i_key.nk.next = v6->i_key.nk.next;
          v6->i_key.nk.next = v9;
          v6 = v9;
        }
        else
        {
          do
          {
            v12 = next;
            next = next->i_key.nk.next;
          }
          while ( next != v6 );
          v12->i_key.nk.next = v9;
          v9->i_key.nk.next = v6->i_key.nk.next;
          v13 = _mm_loadu_si128((const __m128i *)v6);
          *(__m128i *)&v9->i_key.nk.value.gc = _mm_loadu_si128((const __m128i *)&v6->i_key);
          v9->i_val = (TValue)v13;
          v6->i_key.nk.next = 0;
          v6->i_val.tt = 0;
        }
        v5 = L;
        goto LABEL_47;
      }
    }
    n = 0.0;
    memset(v63, 0, 108);
    sizearray = t->sizearray;
    v16 = 0;
    LODWORD(v17) = 1;
    v18 = NAN;
    v19 = 0;
    v20 = 1;
    do
    {
      v21 = v20;
      if ( v20 > sizearray )
      {
        v21 = sizearray;
        if ( (int)v17 > sizearray )
          break;
      }
      v22 = 0;
      if ( (int)v17 <= v21 )
      {
        array = v4->array;
        v24 = (int)v17;
        v25 = (int)v17;
        if ( v21 >= (__int64)(int)v17 )
          v25 = v21;
        v26 = v25 + 1;
        v27 = v26 - v17;
        v22 = 0;
        if ( (unsigned __int64)(v26 - v24) >= 9 )
        {
          v28 = v27 & 7;
          if ( (v27 & 7) == 0 )
            v28 = 8;
          v17 = v26 - v28;
          p_tt = (const __m128i *)&array[v24 + 3].tt;
          v30 = v26 - v28 - v24;
          v31 = 0;
          v32 = 0;
          do
          {
            v31 = _mm_sub_epi32(
                    v31,
                    _mm_xor_si128(
                      _mm_cmpeq_epi32(
                        _mm_unpacklo_epi64(
                          _mm_unpacklo_epi32(_mm_loadu_si128(p_tt - 4), _mm_loadu_si128(p_tt - 3)),
                          _mm_unpacklo_epi32(_mm_loadu_si128(p_tt - 2), _mm_loadu_si128(p_tt - 1))),
                        (__m128i)0LL),
                      (__m128i)-1LL));
            v32 = _mm_sub_epi32(
                    v32,
                    _mm_xor_si128(
                      _mm_cmpeq_epi32(
                        _mm_unpacklo_epi64(
                          _mm_unpacklo_epi32(_mm_loadu_si128(p_tt), _mm_loadu_si128(p_tt + 1)),
                          _mm_unpacklo_epi32(_mm_loadu_si128(p_tt + 2), _mm_loadu_si128(p_tt + 3))),
                        (__m128i)0LL),
                      (__m128i)-1LL));
            p_tt += 8;
            v30 -= 8;
          }
          while ( v30 );
          v33 = _mm_add_epi32(v32, v31);
          v34 = _mm_add_epi32(_mm_shuffle_epi32(v33, 78), v33);
          v22 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v34, 229), v34));
        }
        else
        {
          v17 = v24;
        }
        v35 = &array[v17 - 1].tt;
        do
        {
          v22 -= (*v35 == 0) - 1;
          v35 += 4;
          v36 = v17++ < v21;
        }
        while ( v36 );
      }
      *((_DWORD *)v63 + v16) += v22;
      v19 += v22;
      ++v16;
      v20 *= 2;
    }
    while ( v16 < 0x1B );
    v37 = ~(-1 << v4->lsizenode);
    v38 = 0;
    v39 = 0;
    do
    {
      if ( node[v37].i_val.tt )
      {
        v40 = 0;
        if ( node[v37].i_key.nk.tt == 3 )
        {
          n = node[v37].i_key.nk.value.n;
          v18 = (double)(int)n;
          if ( n == v18 )
          {
            v41 = (int)n - 1;
            if ( v41 <= 0x3FFFFFF )
            {
              v42 = 0;
              if ( v41 < 0x100 )
              {
                v43 = (int)n - 1;
              }
              else
              {
                v42 = 0;
                v43 = (int)n - 1;
                do
                {
                  v43 >>= 8;
                  v42 += 8;
                  v36 = v41 <= 0xFFFF;
                  v41 = v43;
                }
                while ( !v36 );
              }
              v44 = v42 + byte_4B4E80[v43];
              ++*((_DWORD *)v63 + v44);
              v40 = 1;
            }
          }
        }
        v39 += v40;
        ++v38;
      }
      v10 = v37-- == 0;
    }
    while ( !v10 );
    v45 = v19 + v39;
    v46 = 0;
    v47 = 0;
    if ( v3->tt == 3 )
    {
      n = v3->value.n;
      v48 = (int)v3->value.n;
      v18 = (double)v48;
      v47 = 0;
      if ( v3->value.n == (double)v48 )
      {
        v49 = v48 - 1;
        v47 = 0;
        if ( v49 <= 0x3FFFFFF )
        {
          v50 = 0;
          if ( v49 < 0x100 )
          {
            v51 = v49;
          }
          else
          {
            v50 = 0;
            v51 = v49;
            do
            {
              v51 >>= 8;
              v50 += 8;
              v36 = v49 <= 0xFFFF;
              v49 = v51;
            }
            while ( !v36 );
          }
          v54 = v50 + byte_4B4E80[v51];
          ++*((_DWORD *)v63 + v54);
          v47 = 1;
        }
      }
    }
    v55 = 0;
    v36 = (v47 + v45 < 0) ^ __OFADD__(v47, v45) | (v47 + v45 == 0);
    v56 = v47 + v45;
    if ( !v36 )
    {
      v57 = 1;
      v58 = 0;
      v59 = (int *)v63;
      v55 = 0;
      v46 = 0;
      v60 = 0;
      do
      {
        if ( *v59 > 0 )
        {
          v60 += *v59;
          if ( v60 > v58 )
          {
            v46 = v60;
            v55 = v57;
          }
        }
        if ( v60 == v56 )
          break;
        ++v59;
        v58 = v57 & 0x7FFFFFFF;
        v57 *= 2;
      }
      while ( v58 < v56 );
    }
    resize(v62, v4, v55, v38 + v19 + 1 - v46);
    v6 = (LuaNode *)luaH_get(v4, v3);
    v4->flags = 0;
    if ( v6 != (LuaNode *)&luaO_nilobject_ )
      return &v6->i_val;
    if ( !v3->tt )
    {
      *(_QWORD *)&v63[0] = (char *)&loc_123A943 + 2;
      luaG_runerrorL(v62, (const char *)&loc_123A943 - 14409722, n, v18);
    }
    L = v62;
    t = v4;
    key = v3;
  }
LABEL_47:
  v6->i_key.nk.value.gc = v3->value.gc;
  v6->i_key.nk.tt = v3->tt;
  if ( v3->tt >= 4 && (v3->value.gc->gch.marked & 3) != 0 )
  {
    marked = t->marked;
    if ( (marked & 4) != 0 )
    {
      global = v5->global;
      t->marked = marked & 0xFB;
      t->gclist = global->grayagain;
      global->grayagain = (GCObject *)t;
    }
  }
  return &v6->i_val;
}


// Address: 0x114e300 | Name: _Z10luaH_cloneP9lua_StateP5Table
Table_1 *__fastcall luaH_clone(lua_State_0 *L, Table_1 *tt)
{
  global_State *global; // rbp
  __int64 v4; // rax
  __int64 v5; // rbx
  global_State *v6; // rax
  __int64 sizearray; // rbp
  __int64 v8; // rbp
  global_State *v9; // r13
  void *v10; // rax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rbp
  size_t v14; // r13
  global_State *v15; // r12
  void *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rsi
  lu_byte lsizenode; // [rsp+1h] [rbp-31h]

  global = L->global;
  v4 = (__int64)global->frealloc(L, global->ud, 0, 0, 64, 6);
  if ( !v4 )
LABEL_16:
    luaD_throw(L, 4);
  v5 = v4;
  global->totalbytes += 64LL;
  v6 = L->global;
  *(_QWORD *)v5 = v6->rootgc;
  v6->rootgc = (GCObject *)v5;
  *(_BYTE *)(v5 + 9) = v6->currentwhite & 3;
  *(_BYTE *)(v5 + 8) = 6;
  *(_QWORD *)(v5 + 48) = tt->metatable;
  *(_BYTE *)(v5 + 13) = tt->flags;
  *(_QWORD *)(v5 + 24) = 0;
  *(_DWORD *)(v5 + 16) = 0;
  *(_BYTE *)(v5 + 12) = 0;
  *(_WORD *)(v5 + 10) = 0;
  *(_BYTE *)(v5 + 14) = 0;
  *(_QWORD *)(v5 + 56) = &dummynode_;
  *(_QWORD *)(v5 + 32) = &dummynode_;
  sizearray = tt->sizearray;
  if ( tt->sizearray )
  {
    if ( (int)sizearray < -1 )
      goto LABEL_17;
    v8 = 16 * sizearray;
    v9 = L->global;
    v10 = v9->frealloc(L, v9->ud, 0, 0, v8, 6);
    if ( !v10 )
      goto LABEL_16;
    v9->totalbytes += v8;
    *(_QWORD *)(v5 + 24) = v10;
    v11 = tt->sizearray;
    *(_DWORD *)(v5 + 16) = v11;
    memcpy(v10, tt->array, 16 * v11);
  }
  if ( tt->node == &dummynode_ )
    return (Table_1 *)v5;
  lsizenode = tt->lsizenode;
  v12 = 1 << lsizenode;
  if ( 1 << lsizenode < -1 )
LABEL_17:
    luaM_toobig(L);
  v13 = v12;
  v14 = 40LL * v12;
  v15 = L->global;
  v16 = v15->frealloc(L, v15->ud, 0, 0, v14, 6);
  if ( !v16 )
    goto LABEL_16;
  v15->totalbytes += v14;
  *(_QWORD *)(v5 + 56) = v16;
  *(_BYTE *)(v5 + 11) = tt->lsizenode;
  *(_BYTE *)(v5 + 12) = tt->nodemask8;
  memcpy(v16, tt->node, v14);
  if ( lsizenode != 31 )
  {
    v17 = 0;
    v18 = 32;
    do
    {
      v19 = *(_QWORD *)(v5 + 56);
      v20 = *(_QWORD *)(v19 + v18);
      if ( v20 )
        *(_QWORD *)(v19 + v18) = v19 + v20 - (unsigned __int64)tt->node;
      ++v17;
      v18 += 40;
    }
    while ( v17 < v13 );
  }
  *(_QWORD *)(v5 + 32) = *(_QWORD *)(v5 + 56) + (char *)tt->lastfree - (char *)tt->node;
  return (Table_1 *)v5;
}


// Address: 0x115b000 | Name: _ZL10auxsetnodeP9lua_StatePv
void __fastcall auxsetnode(lua_State_0 *L, void *ud)
{
  setnodevector(L, *(Table_1 **)ud, *((_DWORD *)ud + 2));
}


