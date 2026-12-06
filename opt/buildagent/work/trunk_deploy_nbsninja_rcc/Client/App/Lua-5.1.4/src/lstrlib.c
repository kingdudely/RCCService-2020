// Address: 0x1152800 | Name: _Z14luaopen_stringP9lua_State
int __fastcall luaopen_string(lua_State_0 *L)
{
  StkId top; // r14
  global_State *global; // rax
  StkId v3; // r14
  StkId v4; // rax
  StkId v5; // rax
  StkId v6; // r14
  TValue key; // [rsp+8h] [rbp-20h] BYREF

  luaI_openlib(L, "string", strlib, 0);
  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  top = L->top;
  top->value.gc = (GCObject *)luaH_new(L, 0, 1);
  top->tt = 6;
  global = L->global;
  v3 = L->top + 1;
  L->top = v3;
  if ( global->totalbytes >= global->GCthreshold )
  {
    luaC_step(L);
    v3 = L->top;
  }
  v3->value.gc = (GCObject *)luaS_newlstr(L, (const char *)&uri_string, 0);
  v3->tt = 4;
  v4 = L->top;
  L->top = v4 + 1;
  v4[1] = v4[-1];
  ++L->top;
  lua_setmetatable(L, -2);
  v5 = L->top;
  L->top = v5 - 1;
  v5[-1] = v5[-3];
  v6 = L->top;
  L->top = v6 + 1;
  key.value.gc = (GCObject *)luaS_newlstr(L, "__index", 7u);
  key.tt = 4;
  luaV_settable(L, v6 - 1, &key, L->top - 1);
  L->top -= 2;
  return 1;
}


// Address: 0x115f540 | Name: _ZL8str_byteP9lua_State
int __fastcall str_byte(lua_State_0 *L)
{
  int n; // r12d
  const char *v2; // rax
  const char *v3; // r14
  StkId base; // rcx
  StkId top; // rdx
  const TValue *v6; // rax
  int v7; // r13d
  int tt; // esi
  int v9; // eax
  int v10; // r12d
  const TValue *v11; // rax
  int v12; // esi
  int v13; // ecx
  int result; // eax
  size_t v15; // rbp
  bool v16; // cc
  int v17; // r13d
  int v18; // ebx
  __int64 v19; // rbp
  StkId v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rbp
  int v24; // esi
  StkId v25; // rax
  int v26; // esi
  size_t v27; // [rsp+0h] [rbp-48h] BYREF
  TValue v28; // [rsp+8h] [rbp-40h] BYREF

  n = 1;
  v2 = lua_tolstring(L, 1, &v27);
  if ( !v2 )
    tag_error(L, 1, 4);
  v3 = v2;
  base = L->base;
  top = L->top;
  v6 = base + 1;
  v7 = 0;
  if ( &base[1] >= top || v6 == &luaO_nilobject_ || (tt = base[1].tt, tt <= 0) )
  {
    v9 = 0;
  }
  else
  {
    if ( tt != 3 )
    {
      v6 = luaV_tonumber(base + 1, &v28);
      if ( !v6 )
      {
        v26 = 2;
        goto LABEL_38;
      }
      base = L->base;
      top = L->top;
    }
    n = (int)v6->value.n;
    v9 = (v27 + 1) & (n >> 31);
  }
  v10 = v9 + n;
  if ( v10 >= 0 )
    v7 = v10;
  v11 = base + 2;
  v12 = v7;
  if ( &base[2] < top )
  {
    v12 = v7;
    if ( v11 != &luaO_nilobject_ )
    {
      v13 = base[2].tt;
      v12 = v7;
      if ( v13 > 0 )
      {
        if ( v13 == 3 || (v11 = luaV_tonumber(v11, &v28)) != 0 )
        {
          v12 = (int)v11->value.n;
          goto LABEL_18;
        }
        v26 = 3;
LABEL_38:
        tag_error(L, v26, 3);
      }
    }
  }
LABEL_18:
  result = 0;
  v15 = v12 + (((_DWORD)v27 + 1) & (unsigned int)(v12 >> 31));
  if ( (v15 & 0x80000000) != 0LL )
    v15 = 0;
  v16 = v7 <= 1;
  v17 = 1;
  if ( !v16 )
    v17 = v10;
  if ( v27 < v15 )
    LODWORD(v15) = v27;
  v18 = v15 - v17;
  if ( (int)v15 >= v17 )
  {
    if ( (_DWORD)v15 == 0x7FFFFFFF )
    {
      v28.value.gc = (GCObject *)byte_7CBEE7;
      luaL_errorL(L, &byte_7CBEE7[-3532886]);
    }
    luaL_checkstack(L, v18 + 1, "string slice too long");
    if ( v18 >= 0 )
    {
      v19 = (unsigned int)(v15 + 1 - v17);
      v20 = L->top;
      v21 = v19 & 1;
      LODWORD(v22) = 0;
      if ( (_DWORD)v19 != 1 )
      {
        v23 = v19 - v21;
        v22 = 0;
        v24 = v17;
        do
        {
          v20->value.n = (double)(unsigned __int8)v3[v24 - 1];
          v20->tt = 3;
          v25 = L->top;
          L->top = v25 + 1;
          v25[1].value.n = (double)(unsigned __int8)v3[v24];
          v25[1].tt = 3;
          v20 = L->top + 1;
          L->top = v20;
          v22 += 2;
          v24 += 2;
        }
        while ( v23 != v22 );
      }
      if ( v21 )
      {
        v20->value.n = (double)(unsigned __int8)v3[(int)v22 - 1 + v17];
        v20->tt = 3;
        ++L->top;
      }
    }
    return v18 + 1;
  }
  return result;
}


// Address: 0x115f790 | Name: _ZL8str_charP9lua_State
int __fastcall str_char(lua_State_0 *L)
{
  unsigned __int64 v1; // r13
  int v2; // ebx
  unsigned int v3; // eax
  char v4; // bp
  char *p; // rax
  int isnum; // [rsp+4h] [rbp-2054h] BYREF
  luaL_Buffer B; // [rsp+8h] [rbp-2050h] BYREF
  unsigned __int64 v10; // [rsp+2020h] [rbp-38h] BYREF

  v10 = __readfsqword(0x28u);
  v1 = (unsigned __int64)((char *)L->top - (char *)L->base) >> 4;
  B.L = L;
  B.p = B.buffer;
  B.lvl = 0;
  if ( (int)v1 > 0 )
  {
    v2 = 1;
    do
    {
      v3 = lua_tointegerx(L, v2, &isnum);
      if ( !isnum )
        tag_error(L, v2, 3);
      v4 = v3;
      if ( v3 >= 0x100 )
        luaL_argerrorL(L, v2, "invalid value");
      p = B.p;
      if ( B.p >= (char *)&v10 )
      {
        luaL_prepbuffer(&B);
        p = B.p;
      }
      B.p = p + 1;
      *p = v4;
    }
    while ( v2++ < (int)v1 );
  }
  luaL_pushresult(&B);
  return 1;
}


// Address: 0x115f8a0 | Name: _ZL8str_findP9lua_State
int __fastcall str_find(lua_State_0 *L)
{
  return str_find_aux(L, 1);
}


// Address: 0x115f8b0 | Name: _ZL10str_formatP9lua_State
int __fastcall str_format(lua_State_0 *L)
{
  lua_State_0 *v1; // r12
  const char *v2; // rax
  const char *v3; // r13
  const char *v4; // r15
  char v5; // al
  char *v6; // rbp
  char v7; // al
  char *p; // rax
  char v9; // cl
  char *v10; // rcx
  char *v11; // rdx
  lua_State_0 *v12; // r14
  char *v13; // rcx
  char *v14; // r12
  unsigned __int8 v15; // al
  unsigned int v16; // eax
  char *v17; // rdx
  unsigned int v18; // eax
  signed __int64 v19; // rbx
  char v20; // bp
  lua_Number v21; // xmm0_8
  double v22; // xmm0_8
  unsigned __int64 v23; // rdx
  size_t v24; // rax
  size_t v25; // rbp
  __int64 i; // rbx
  char *v27; // rax
  char v28; // cl
  const char *v29; // rax
  const char *v30; // r14
  char *v31; // rax
  char v33; // al
  char *v34; // rax
  char *v35; // rax
  char *v36; // rax
  char *v37; // rax
  char *v38; // rax
  char *v39; // rax
  char v40; // cl
  char *v41; // rcx
  char *v42; // rax
  char *v43; // rax
  char *v45; // rax
  const char *v46; // rax
  const char *v47; // rbp
  const TValue *p_l_registry; // rax
  lua_Number v49; // xmm0_8
  Value v50; // rcx
  StkId top; // rcx
  unsigned int narg; // [rsp+Ch] [rbp-229Ch]
  size_t v54; // [rsp+10h] [rbp-2298h] BYREF
  __int64 v55; // [rsp+18h] [rbp-2290h]
  unsigned __int64 v56; // [rsp+20h] [rbp-2288h]
  TValue *p_env; // [rsp+28h] [rbp-2280h]
  TValue *p_l_gt; // [rsp+30h] [rbp-2278h]
  size_t len; // [rsp+38h] [rbp-2270h] BYREF
  char v60[512]; // [rsp+40h] [rbp-2268h] BYREF
  char format; // [rsp+240h] [rbp-2068h] BYREF
  _WORD v62[11]; // [rsp+241h] [rbp-2067h] BYREF
  luaL_Buffer B; // [rsp+258h] [rbp-2050h] BYREF
  char v64[56]; // [rsp+2270h] [rbp-38h] BYREF

  v1 = L;
  *(_QWORD *)v64 = __readfsqword(0x28u);
  v56 = (char *)L->top - (char *)L->base;
  v2 = lua_tolstring(L, 1, &len);
  if ( !v2 )
    tag_error(L, 1, 4);
  v3 = v2;
  B.L = L;
  B.p = B.buffer;
  B.lvl = 0;
  if ( (__int64)len > 0 )
  {
    v56 >>= 4;
    v4 = &v2[len];
    p_env = &L->env;
    p_l_gt = &L->l_gt;
    v55 = 1;
    do
    {
      while ( 1 )
      {
        v5 = *v3;
        if ( *v3 != 37 )
          break;
        v6 = (char *)(v3 + 1);
        v7 = v3[1];
        if ( v7 == 37 )
        {
          p = B.p;
          v9 = 37;
          if ( B.p >= v64 )
          {
            luaL_prepbuffer(&B);
            v9 = *v6;
            p = B.p;
          }
          v3 += 2;
          B.p = p + 1;
          *p = v9;
          if ( v3 >= v4 )
            goto LABEL_100;
        }
        else
        {
          narg = v55 + 1;
          if ( (int)v55 >= (int)v56 )
          {
            v54 = (size_t)&loc_18FCCF3 + 3;
            luaL_argerrorL(v1, narg, (const char *)&loc_18FCCF3 - 21558947);
          }
          if ( v7 )
          {
            v11 = (char *)(v3 + 1);
            while ( (unsigned int)v7 <= 0x3FuLL && ((1LL << v7) & 0x1280900000001LL) != 0 )
            {
              v7 = *++v11;
              if ( !v7 )
              {
                v7 = 0;
                break;
              }
            }
          }
          else
          {
            v7 = 0;
            v11 = (char *)(v3 + 1);
          }
          v12 = v1;
          if ( (unsigned __int64)(v11 - v6) >= 6 )
          {
            v54 = (size_t)&loc_17A4D1E;
            luaL_errorL(v1, (const char *)&loc_17A4D1E - 20251504);
          }
          v13 = v11 + 1;
          if ( (unsigned int)(unsigned __int8)v7 - 48 >= 0xA )
            v13 = v11;
          v14 = v13 + 1;
          if ( (unsigned int)(unsigned __int8)*v13 - 48 >= 0xA )
            v14 = v13;
          v15 = *v14;
          if ( *v14 == 46 )
          {
            v16 = (unsigned __int8)v14[1] - 48;
            v17 = v14 + 1;
            if ( v16 < 0xA )
              v17 = v14 + 2;
            v18 = (unsigned __int8)v14[(v16 < 0xA) + 1] - 48;
            v14 = v17 + 1;
            if ( v18 >= 0xA )
              v14 = v17;
            v15 = *v14;
          }
          if ( (unsigned int)v15 - 48 <= 9 )
          {
            v54 = (size_t)&loc_17CDEB8 + 3;
            luaL_errorL(v12, (const char *)&loc_17CDEB8 - 20501863);
          }
          format = 37;
          v19 = v14 - v6;
          __strncpy_chk(v62, v3 + 1, v14 - v3, 18);
          *((_BYTE *)v62 + v14 - v6 + 1) = 0;
          v20 = *v14;
          v3 = v14 + 1;
          switch ( *v14 )
          {
            case 'E':
            case 'G':
            case 'e':
            case 'f':
            case 'g':
              v1 = v12;
              v21 = luaL_checknumber(v12, narg);
              sprintf(v60, &format, v21);
              goto LABEL_41;
            case 'X':
            case 'o':
            case 'u':
            case 'x':
              v1 = v12;
              v22 = luaL_checknumber(v12, narg);
              *(_WORD *)((char *)v62 + v19) = 27756;
              *((_BYTE *)&v62[1] + v19) = v20;
              *((_BYTE *)&v62[1] + v19 + 1) = 0;
              v23 = (unsigned int)(int)v22;
              if ( v22 >= 9.223372036854776e18 )
                v23 = (unsigned int)(int)(v22 - 9.223372036854776e18) ^ 0x8000000000000000LL;
              goto LABEL_40;
            case 'c':
              v1 = v12;
              v49 = luaL_checknumber(v12, narg);
              sprintf(v60, &format, (unsigned int)(int)v49);
              goto LABEL_41;
            case 'd':
            case 'i':
              *(_WORD *)((char *)v62 + v19) = 27756;
              *((_BYTE *)&v62[1] + v19) = v20;
              *((_BYTE *)&v62[1] + v19 + 1) = 0;
              v1 = v12;
              v23 = (unsigned int)(int)luaL_checknumber(v12, narg);
LABEL_40:
              sprintf(v60, &format, v23);
              goto LABEL_41;
            case 'q':
              v1 = v12;
              v29 = lua_tolstring(v12, narg, &v54);
              if ( !v29 )
                goto LABEL_104;
              v30 = v29;
              v31 = B.p;
              if ( B.p >= v64 )
              {
                luaL_prepbuffer(&B);
                v31 = B.p;
              }
              B.p = v31 + 1;
              *v31 = 34;
              if ( v54-- )
              {
                while ( 2 )
                {
                  v33 = *v30;
                  switch ( *v30 )
                  {
                    case 0:
                      v34 = B.p;
                      if ( B.p >= v64 )
                      {
                        luaL_prepbuffer(&B);
                        v34 = B.p;
                      }
                      B.p = v34 + 1;
                      *v34 = 92;
                      v35 = B.p;
                      if ( B.p >= v64 )
                      {
                        luaL_prepbuffer(&B);
                        v35 = B.p;
                      }
                      B.p = v35 + 1;
                      *v35 = 48;
                      v36 = B.p;
                      if ( B.p >= v64 )
                      {
                        luaL_prepbuffer(&B);
                        v36 = B.p;
                      }
                      B.p = v36 + 1;
                      *v36 = 48;
                      v37 = B.p;
                      if ( B.p >= v64 )
                      {
                        luaL_prepbuffer(&B);
                        v37 = B.p;
                      }
                      B.p = v37 + 1;
                      *v37 = 48;
                      goto LABEL_76;
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    case 0xB:
                    case 0xC:
                    case 0xE:
                    case 0xF:
                    case 0x10:
                    case 0x11:
                    case 0x12:
                    case 0x13:
                    case 0x14:
                    case 0x15:
                    case 0x16:
                    case 0x17:
                    case 0x18:
                    case 0x19:
                    case 0x1A:
                    case 0x1B:
                    case 0x1C:
                    case 0x1D:
                    case 0x1E:
                    case 0x1F:
                    case 0x20:
                    case 0x21:
                      goto LABEL_68;
                    case 0xA:
                    case 0x22:
                      goto LABEL_63;
                    case 0xD:
                      v42 = B.p;
                      if ( B.p >= v64 )
                      {
                        luaL_prepbuffer(&B);
                        v42 = B.p;
                      }
                      B.p = v42 + 1;
                      *v42 = 92;
                      v43 = B.p;
                      if ( B.p >= v64 )
                      {
                        luaL_prepbuffer(&B);
                        v43 = B.p;
                      }
                      B.p = v43 + 1;
                      *v43 = 114;
                      goto LABEL_76;
                    default:
                      if ( *v30 == 92 )
                      {
LABEL_63:
                        v38 = B.p;
                        if ( B.p >= v64 )
                        {
                          luaL_prepbuffer(&B);
                          v38 = B.p;
                        }
                        B.p = v38 + 1;
                        *v38 = 92;
                        v39 = B.p;
                        if ( B.p >= v64 )
                        {
                          luaL_prepbuffer(&B);
                          v39 = B.p;
                        }
                        v40 = *v30;
                        B.p = v39 + 1;
                        *v39 = v40;
                      }
                      else
                      {
LABEL_68:
                        v41 = B.p;
                        if ( B.p >= v64 )
                        {
                          luaL_prepbuffer(&B);
                          v33 = *v30;
                          v41 = B.p;
                        }
                        B.p = v41 + 1;
                        *v41 = v33;
                      }
LABEL_76:
                      ++v30;
                      if ( !v54-- )
                        break;
                      continue;
                  }
                  break;
                }
              }
              v45 = B.p;
              if ( B.p >= v64 )
              {
                luaL_prepbuffer(&B);
                v45 = B.p;
              }
              B.p = v45 + 1;
              *v45 = 34;
              goto LABEL_99;
            case 's':
              v1 = v12;
              v46 = lua_tolstring(v12, narg, &v54);
              if ( !v46 )
LABEL_104:
                tag_error(v1, narg, 4);
              v47 = v46;
              if ( strchr(&format, 46) || v54 < 0x64 )
              {
                sprintf(v60, &format, v47);
LABEL_41:
                v24 = strlen(v60);
                if ( v24 )
                {
                  v25 = v24;
                  for ( i = 0; i != v25; ++i )
                  {
                    v27 = B.p;
                    if ( B.p >= v64 )
                    {
                      luaL_prepbuffer(&B);
                      v27 = B.p;
                    }
                    v28 = v60[i];
                    B.p = v27 + 1;
                    *v27 = v28;
                  }
                }
                v55 = narg;
                if ( v3 >= v4 )
                  goto LABEL_100;
              }
              else
              {
                if ( (int)v55 < 0 )
                {
                  if ( (int)v55 < -10000 )
                  {
                    p_l_registry = p_l_gt;
                    if ( (_DWORD)v55 != -10003 )
                    {
                      if ( (_DWORD)v55 == -10002 )
                      {
                        v12->env.value.gc = v12->ci->func->value.gc->uv.u.value.value.gc;
                        v12->env.tt = 6;
                        p_l_registry = p_env;
                      }
                      else if ( (_DWORD)v55 == -10001 )
                      {
                        p_l_registry = &v12->global->l_registry;
                      }
                      else
                      {
                        v50.gc = v12->ci->func->value.gc;
                        p_l_registry = &luaO_nilobject_;
                        if ( -10003 - (int)v55 <= v50.gc->cl.c.nupvalues )
                          p_l_registry = &v50.gc->uv.u.value - 10003 - (int)v55;
                      }
                    }
                  }
                  else
                  {
                    p_l_registry = &v12->top[narg];
                  }
                }
                else
                {
                  p_l_registry = &v12->base[(int)v55];
                  if ( p_l_registry >= v12->top )
                    p_l_registry = &luaO_nilobject_;
                }
                top = v12->top;
                top->value.gc = p_l_registry->value.gc;
                top->tt = p_l_registry->tt;
                ++v12->top;
                luaL_addvalue(&B);
LABEL_99:
                v55 = narg;
                if ( v3 >= v4 )
                  goto LABEL_100;
              }
              break;
            default:
              v54 = (size_t)&loc_1A2B547;
              luaL_errorL(v12, (const char *)&loc_1A2B547 - 22838578, (unsigned int)*v14);
          }
        }
      }
      v10 = B.p;
      if ( B.p >= v64 )
      {
        luaL_prepbuffer(&B);
        v5 = *v3;
        v10 = B.p;
      }
      ++v3;
      B.p = v10 + 1;
      *v10 = v5;
    }
    while ( v3 < v4 );
  }
LABEL_100:
  luaL_pushresult(&B);
  return 1;
}


// Address: 0x1160250 | Name: _ZL6gmatchP9lua_State
int __fastcall gmatch(lua_State_0 *L)
{
  StkId base; // r9
  StkId top; // rdx
  TValue *v4; // rcx
  StkId v5; // rax
  unsigned __int64 v6; // rsi
  StkId v7; // rdi
  __int64 v8; // rax
  unsigned __int64 v9; // rsi
  int v11; // esi

  if ( !lua_tolstring(L, 1, 0) )
  {
    v11 = 1;
    goto LABEL_15;
  }
  if ( !lua_tolstring(L, 2, 0) )
  {
    v11 = 2;
LABEL_15:
    tag_error(L, v11, 4);
  }
  base = L->base;
  top = L->top;
  v4 = base + 2;
  if ( top < &base[2] )
  {
    v5 = top + 1;
    if ( v4 > &top[1] )
      v5 = base + 2;
    v6 = (unsigned __int64)v5 + ~(unsigned __int64)top;
    v7 = L->top;
    if ( (((unsigned __int8)((unsigned int)((_DWORD)base + 3 - (_DWORD)top + 28) >> 4) + 1) & 7) != 0 )
    {
      v8 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)base + 3 - (_DWORD)top + 28) >> 4) + 1) & 7);
      v7 = L->top;
      do
      {
        v7->tt = 0;
        ++v7;
        ++v8;
      }
      while ( v8 );
    }
    v9 = v6 >> 4;
    if ( (unsigned __int64)&base[1].tt + 3LL - (_QWORD)top + 4 >= 0x70 )
    {
      do
      {
        v7->tt = 0;
        v7[1].tt = 0;
        v7[2].tt = 0;
        v7[3].tt = 0;
        v7[4].tt = 0;
        v7[5].tt = 0;
        v7[6].tt = 0;
        v7[7].tt = 0;
        v7 += 8;
      }
      while ( v7 < v4 );
    }
    L->top = &top[v9 + 1];
  }
  L->top = v4;
  base[2].value.gc = 0;
  base[2].tt = 3;
  ++L->top;
  lua_pushcclosure(L, gmatch_aux, 3);
  return 1;
}


// Address: 0x11603a0 | Name: _ZL8str_gsubP9lua_State
int __fastcall str_gsub(lua_State_0 *L)
{
  const char *v1; // rax
  const char *v2; // r13
  const char *v3; // rax
  char *v4; // rbp
  StkId base; // rcx
  StkId top; // rdx
  unsigned int tt; // r14d
  const TValue *v8; // rax
  int v9; // ecx
  char *v10; // rcx
  int v11; // eax
  __int64 v12; // r12
  int v13; // ebp
  const char *v14; // r15
  lua_State *v15; // r14
  StkId v16; // rax
  StkId v17; // rcx
  int v18; // edx
  int level; // ebp
  int i; // r12d
  const char *v21; // rax
  const char *v22; // r14
  __int64 v23; // r12
  size_t j; // rbx
  char v25; // al
  int v26; // eax
  __int64 k; // rbp
  char *v28; // rax
  char v29; // cl
  char *v30; // rcx
  char *p; // rcx
  StkId v32; // rdx
  const TValue *v33; // rsi
  StkId v34; // rcx
  __int64 v35; // rax
  TValue *v36; // rbx
  char *v37; // rax
  char v38; // cl
  const char *v39; // rbp
  const char *v40; // rbx
  char *v41; // rax
  char v42; // cl
  lua_State_0 *v43; // rcx
  StkId v44; // rax
  const char *v46; // rdx
  int v47; // esi
  char v48; // [rsp+Bh] [rbp-229Dh]
  int n; // [rsp+Ch] [rbp-229Ch]
  size_t v50; // [rsp+10h] [rbp-2298h] BYREF
  __int64 v51; // [rsp+18h] [rbp-2290h]
  size_t len; // [rsp+20h] [rbp-2288h] BYREF
  lua_State_0 *v53; // [rsp+28h] [rbp-2280h]
  char *v54; // [rsp+30h] [rbp-2278h]
  MatchState ms; // [rsp+38h] [rbp-2270h] BYREF
  luaL_Buffer v56; // [rsp+258h] [rbp-2050h] BYREF
  char v57[56]; // [rsp+2270h] [rbp-38h] BYREF

  *(_QWORD *)v57 = __readfsqword(0x28u);
  v1 = lua_tolstring(L, 1, &len);
  if ( !v1 )
  {
    v47 = 1;
    goto LABEL_82;
  }
  v2 = v1;
  v3 = lua_tolstring(L, 2, 0);
  if ( !v3 )
  {
    v47 = 2;
LABEL_82:
    tag_error(L, v47, 4);
  }
  v4 = (char *)v3;
  base = L->base;
  top = L->top;
  tt = -1;
  if ( &base[2] < top && &base[2] != &luaO_nilobject_ )
    tt = base[2].tt;
  n = len + 1;
  v8 = base + 3;
  if ( &base[3] < top && v8 != &luaO_nilobject_ )
  {
    v9 = base[3].tt;
    if ( v9 > 0 )
    {
      if ( v9 != 3 )
      {
        v8 = luaV_tonumber(v8, (TValue *)&v56);
        if ( !v8 )
          tag_error(L, 4, 3);
      }
      n = (int)v8->value.n;
    }
  }
  v10 = v4 + 1;
  v48 = *v4;
  if ( *v4 != 94 )
    v10 = v4;
  v54 = v10;
  if ( tt > 8 || (v11 = 344, !_bittest(&v11, tt)) )
    luaL_argerrorL(L, 3, "string/function/table expected");
  v56.L = L;
  v56.p = v56.buffer;
  v56.lvl = 0;
  v53 = L;
  ms.L = L;
  ms.src_init = v2;
  ms.src_end = &v2[len];
  LODWORD(v12) = 0;
  v13 = n;
  while ( (int)v12 < v13 )
  {
    ms.level = 0;
    v14 = match(0, &ms, v2, v54);
    if ( !v14 )
      goto LABEL_61;
    v12 = (unsigned int)(v12 + 1);
    v15 = ms.L;
    v16 = ms.L->base;
    v17 = ms.L->top;
    if ( &v16[2] >= v17 || &v16[2] == &luaO_nilobject_ )
      goto LABEL_53;
    v18 = v16[2].tt;
    if ( (unsigned int)(v18 - 3) >= 2 )
    {
      if ( v18 == 6 )
      {
        push_onecapture(&ms, 0, v2, v14);
        v32 = v15->top;
        v33 = v15->base + 2;
        if ( v33 >= v32 )
          v33 = &luaO_nilobject_;
        luaV_gettable_impl(v15, v33, v32 - 1, v32 - 1, 1);
      }
      else if ( v18 == 8 )
      {
        v51 = v12;
        v17->value.gc = v16[2].value.gc;
        v17->tt = v16[2].tt;
        ++v15->top;
        level = ms.level;
        if ( !ms.level )
          level = 1;
        luaL_checkstack(ms.L, level, "too many captures");
        if ( level > 0 )
        {
          for ( i = 0; i != level; ++i )
            push_onecapture(&ms, i, v2, v14);
        }
        luaD_call(v15, &v15->top[-level - 1], 1);
        LODWORD(v12) = v51;
        v13 = n;
      }
LABEL_53:
      v34 = v15->top;
      v35 = v34[-1].tt;
      v36 = v34 - 1;
      if ( ((unsigned int)v35 & (v34[-1].value.b | 0xFFFFFFFE)) != 0 )
      {
        if ( v36 == &luaO_nilobject_ || (unsigned int)(v35 - 3) >= 2 )
        {
          v50 = (size_t)&loc_1507928 + 6;
          v46 = "no value";
          if ( v36 != &luaO_nilobject_ && (_DWORD)v35 != -1 )
            v46 = luaT_typenames[v35];
          luaL_errorL(v15, (const char *)&loc_1507928 - 17720060, v46);
        }
      }
      else
      {
        v15->top = v36;
        if ( v15->global->totalbytes >= v15->global->GCthreshold )
        {
          luaC_step(v15);
          v36 = v15->top;
        }
        v36->value.gc = (GCObject *)luaS_newlstr(v15, v2, v14 - v2);
        v36->tt = 4;
        ++v15->top;
        v13 = n;
      }
      luaL_addvalue(&v56);
      goto LABEL_61;
    }
    v51 = v12;
    v21 = lua_tolstring(ms.L, 3, &v50);
    if ( v50 )
    {
      v22 = v21;
      v23 = v14 - v2;
      for ( j = 0; j < v50; ++j )
      {
        v25 = v22[j];
        if ( v25 == 37 )
        {
          v26 = (unsigned __int8)v22[++j];
          if ( (unsigned int)(v26 - 48) >= 0xA )
          {
            p = v56.p;
            if ( v56.p >= v57 )
            {
              luaL_prepbuffer(&v56);
              LOBYTE(v26) = v22[j];
              p = v56.p;
            }
            v56.p = p + 1;
            *p = v26;
          }
          else if ( (_BYTE)v26 == 48 )
          {
            if ( v23 )
            {
              for ( k = 0; k != v23; ++k )
              {
                v28 = v56.p;
                if ( v56.p >= v57 )
                {
                  luaL_prepbuffer(&v56);
                  v28 = v56.p;
                }
                v29 = v2[k];
                v56.p = v28 + 1;
                *v28 = v29;
              }
              v13 = n;
            }
          }
          else
          {
            push_onecapture(&ms, (char)v26 - 49, v2, v14);
            luaL_addvalue(&v56);
          }
        }
        else
        {
          v30 = v56.p;
          if ( v56.p >= v57 )
          {
            luaL_prepbuffer(&v56);
            v25 = v22[j];
            v30 = v56.p;
          }
          v56.p = v30 + 1;
          *v30 = v25;
        }
      }
    }
    LODWORD(v12) = v51;
LABEL_61:
    if ( v14 <= v2 )
    {
      if ( v2 >= ms.src_end )
        break;
      v37 = v56.p;
      if ( v56.p >= v57 )
      {
        luaL_prepbuffer(&v56);
        v37 = v56.p;
      }
      v38 = *v2;
      v56.p = v37 + 1;
      *v37 = v38;
      v14 = v2 + 1;
    }
    v2 = v14;
    if ( v48 == 94 )
      goto LABEL_69;
  }
  v14 = v2;
LABEL_69:
  v39 = (const char *)(ms.src_end - v14);
  if ( ms.src_end != v14 )
  {
    v40 = 0;
    do
    {
      v41 = v56.p;
      if ( v56.p >= v57 )
      {
        luaL_prepbuffer(&v56);
        v41 = v56.p;
      }
      v42 = v40[(_QWORD)v14];
      v56.p = v41 + 1;
      *v41 = v42;
      ++v40;
    }
    while ( v39 != v40 );
  }
  luaL_pushresult(&v56);
  v43 = v53;
  v44 = v53->top;
  v44->value.n = (double)(int)v12;
  v44->tt = 3;
  ++v43->top;
  return 2;
}


// Address: 0x1160a10 | Name: _ZL7str_lenP9lua_State
int __fastcall str_len(lua_State_0 *L)
{
  StkId top; // rax
  size_t len[2]; // [rsp+8h] [rbp-10h] BYREF

  if ( !lua_tolstring(L, 1, len) )
    tag_error(L, 1, 4);
  top = L->top;
  top->value.n = (double)SLODWORD(len[0]);
  top->tt = 3;
  ++L->top;
  return 1;
}


// Address: 0x1160a70 | Name: _ZL9str_lowerP9lua_State
int __fastcall str_lower(lua_State_0 *L)
{
  const char *v1; // rax
  const char *v2; // r12
  size_t v3; // rbx
  __int32_t v4; // ebp
  char *v5; // rax
  size_t len; // [rsp+8h] [rbp-2050h] BYREF
  luaL_Buffer B; // [rsp+10h] [rbp-2048h] BYREF
  _QWORD v9[6]; // [rsp+2028h] [rbp-30h] BYREF

  v9[0] = __readfsqword(0x28u);
  v1 = lua_tolstring(L, 1, &len);
  if ( !v1 )
    tag_error(L, 1, 4);
  v2 = v1;
  B.L = L;
  B.p = B.buffer;
  B.lvl = 0;
  if ( len )
  {
    v3 = 1;
    if ( B.buffer < (char *)v9 )
      goto LABEL_7;
LABEL_6:
    luaL_prepbuffer(&B);
    while ( 1 )
    {
LABEL_7:
      v4 = (unsigned __int8)v2[v3 - 1];
      if ( (unsigned int)(v4 + 128) <= 0x17F )
        v4 = (*__ctype_tolower_loc())[v4];
      v5 = B.p++;
      *v5 = v4;
      if ( v3 >= len )
        break;
      ++v3;
      if ( B.p >= (char *)v9 )
        goto LABEL_6;
    }
  }
  luaL_pushresult(&B);
  return 1;
}


// Address: 0x1160b90 | Name: _ZL9str_matchP9lua_State
int __fastcall str_match(lua_State_0 *L)
{
  return str_find_aux(L, 0);
}


// Address: 0x1160ba0 | Name: _ZL7str_repP9lua_State
int __fastcall str_rep(lua_State_0 *L)
{
  const char *v1; // rax
  const char *v2; // rbx
  const TValue *v3; // rax
  int n; // r13d
  size_t v5; // rbp
  size_t v6; // r15
  char *v7; // rax
  char *v8; // r12
  size_t v9; // rcx
  StkId v11; // rbx
  StkId top; // rbx
  size_t v14; // [rsp+0h] [rbp-48h] BYREF
  TValue v15; // [rsp+8h] [rbp-40h] BYREF

  v1 = lua_tolstring(L, 1, &v14);
  if ( !v1 )
    tag_error(L, 1, 4);
  v2 = v1;
  v3 = &luaO_nilobject_;
  if ( &L->base[1] < L->top )
    v3 = L->base + 1;
  if ( v3->tt != 3 )
  {
    v3 = luaV_tonumber(v3, &v15);
    if ( !v3 )
      tag_error(L, 2, 3);
  }
  n = (int)v3->value.n;
  if ( n <= 0 )
  {
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(L);
    top = L->top;
    top->value.gc = (GCObject *)luaS_newlstr(L, (const char *)&uri_string, 0);
    top->tt = 4;
    ++L->top;
  }
  else
  {
    v5 = v14;
    if ( v14 > 0xFFFFFFFFFFFFFFFDLL / n )
    {
      v15.value.gc = (GCObject *)byte_6EE2E2;
      luaL_errorL(L, &byte_6EE2E2[-2726164], 0xFFFFFFFFFFFFFFFDLL % n);
    }
    v6 = v14 * n;
    v7 = (char *)operator new[](v6, (const std::nothrow_t *)&std::nothrow);
    if ( !v7 )
    {
      v15.value.gc = (GCObject *)byte_73822D;
      luaL_errorL(L, &byte_73822D[-2865254]);
    }
    v8 = v7;
    do
    {
      if ( v5 )
      {
        v9 = 0;
        do
        {
          v7[v9] = v2[v9];
          ++v9;
          v5 = v14;
        }
        while ( v9 < v14 );
        v7 += v9;
      }
      else
      {
        v5 = 0;
      }
    }
    while ( n-- >= 2 );
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(L);
    v11 = L->top;
    v11->value.gc = (GCObject *)luaS_newlstr(L, v8, v6);
    v11->tt = 4;
    ++L->top;
    operator delete[](v8);
  }
  return 1;
}


// Address: 0x1160db0 | Name: _ZL11str_reverseP9lua_State
int __fastcall str_reverse(lua_State_0 *L)
{
  const char *v1; // rax
  const char *v2; // rbx
  char *buffer; // rax
  size_t v4; // rdx
  size_t v5; // rcx
  char v6; // cl
  size_t v7; // rax
  size_t len; // [rsp+8h] [rbp-2040h] BYREF
  luaL_Buffer B; // [rsp+10h] [rbp-2038h] BYREF
  _QWORD v11[4]; // [rsp+2028h] [rbp-20h] BYREF

  v11[0] = __readfsqword(0x28u);
  v1 = lua_tolstring(L, 1, &len);
  if ( !v1 )
    tag_error(L, 1, 4);
  v2 = v1;
  B.L = L;
  buffer = B.buffer;
  B.p = B.buffer;
  B.lvl = 0;
  v4 = len;
  v5 = --len;
  if ( v4 )
  {
    if ( B.buffer < (char *)v11 )
      goto LABEL_7;
LABEL_6:
    luaL_prepbuffer(&B);
    v5 = len;
    buffer = B.p;
LABEL_7:
    while ( 1 )
    {
      v6 = v2[v5];
      B.p = buffer + 1;
      *buffer = v6;
      v7 = len;
      v5 = --len;
      if ( !v7 )
        break;
      buffer = B.p;
      if ( B.p >= (char *)v11 )
        goto LABEL_6;
    }
  }
  luaL_pushresult(&B);
  return 1;
}


// Address: 0x1160ec0 | Name: _ZL7str_subP9lua_State
int __fastcall str_sub(lua_State_0 *L)
{
  const char *v2; // rax
  const char *v3; // r14
  StkId base; // rsi
  StkId top; // rdi
  const TValue *v6; // rax
  int v7; // ebp
  int v8; // ecx
  int v9; // r15d
  const TValue *v10; // rax
  int v11; // edx
  int tt; // esi
  int v13; // esi
  int v14; // eax
  int v15; // edx
  StkId v16; // rbp
  const char *v17; // rsi
  size_t v18; // rdx
  lua_State_0 *v19; // rdi
  __int64 v20; // r14
  size_t v21; // r15
  int v23; // esi
  size_t len; // [rsp+8h] [rbp-40h] BYREF
  TValue n; // [rsp+10h] [rbp-38h] BYREF

  v2 = lua_tolstring(L, 1, &len);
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
    v6 = luaV_tonumber(v6, &n);
    if ( !v6 )
    {
      v23 = 2;
      goto LABEL_32;
    }
    base = L->base;
    top = L->top;
  }
  v7 = (int)v6->value.n;
  v8 = len;
  v9 = len + 1;
  v10 = base + 2;
  v11 = -1;
  if ( &base[2] < top && v10 != &luaO_nilobject_ )
  {
    tt = base[2].tt;
    if ( tt > 0 )
    {
      if ( tt == 3 )
      {
LABEL_13:
        v11 = (int)v10->value.n;
        v13 = (v8 + 1) & (v11 >> 31);
        goto LABEL_15;
      }
      v10 = luaV_tonumber(v10, &n);
      if ( v10 )
      {
        v8 = len;
        goto LABEL_13;
      }
      v23 = 3;
LABEL_32:
      tag_error(L, v23, 3);
    }
  }
  v13 = len + 1;
LABEL_15:
  v14 = v7 + (v9 & (v7 >> 31));
  v15 = v13 + v11;
  if ( v15 < 0 )
    v15 = 0;
  if ( v14 <= 0 )
    v14 = 1;
  if ( v15 > v8 )
    v15 = v8;
  if ( v15 >= v14 )
  {
    v20 = (__int64)&v3[v14 - 1];
    v21 = v15 + 1 - v14;
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(L);
    v16 = L->top;
    v19 = L;
    v17 = (const char *)v20;
    v18 = v21;
  }
  else
  {
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(L);
    v16 = L->top;
    v17 = (const char *)&uri_string;
    v18 = 0;
    v19 = L;
  }
  v16->value.gc = (GCObject *)luaS_newlstr(v19, v17, v18);
  v16->tt = 4;
  ++L->top;
  return 1;
}


// Address: 0x1161060 | Name: _ZL9str_upperP9lua_State
int __fastcall str_upper(lua_State_0 *L)
{
  const char *v1; // rax
  const char *v2; // r12
  size_t v3; // rbx
  __int32_t v4; // ebp
  char *v5; // rax
  size_t len; // [rsp+8h] [rbp-2050h] BYREF
  luaL_Buffer B; // [rsp+10h] [rbp-2048h] BYREF
  _QWORD v9[6]; // [rsp+2028h] [rbp-30h] BYREF

  v9[0] = __readfsqword(0x28u);
  v1 = lua_tolstring(L, 1, &len);
  if ( !v1 )
    tag_error(L, 1, 4);
  v2 = v1;
  B.L = L;
  B.p = B.buffer;
  B.lvl = 0;
  if ( len )
  {
    v3 = 1;
    if ( B.buffer < (char *)v9 )
      goto LABEL_7;
LABEL_6:
    luaL_prepbuffer(&B);
    while ( 1 )
    {
LABEL_7:
      v4 = (unsigned __int8)v2[v3 - 1];
      if ( (unsigned int)(v4 + 128) <= 0x17F )
        v4 = (*__ctype_toupper_loc())[v4];
      v5 = B.p++;
      *v5 = v4;
      if ( v3 >= len )
        break;
      ++v3;
      if ( B.p >= (char *)v9 )
        goto LABEL_6;
    }
  }
  luaL_pushresult(&B);
  return 1;
}


// Address: 0x1161180 | Name: _ZL9str_splitP9lua_State
int __fastcall str_split(lua_State_0 *L)
{
  const char *v1; // rax
  const char *v2; // r14
  StkId base; // rax
  int v4; // esi
  StkId top; // rbx
  int v6; // r12d
  StkId v7; // r15
  size_t v8; // rbp
  const char *v9; // rbx
  global_State *global; // rax
  StkId v11; // rbp
  StkId v12; // rcx
  global_State *v13; // rax
  StkId v14; // rbx
  StkId v15; // rcx
  size_t v17; // [rsp+8h] [rbp-50h]
  size_t v18; // [rsp+8h] [rbp-50h]
  size_t n; // [rsp+10h] [rbp-48h] BYREF
  void *s2; // [rsp+18h] [rbp-40h]
  size_t len[7]; // [rsp+20h] [rbp-38h] BYREF

  v1 = lua_tolstring(L, 1, len);
  if ( !v1 )
  {
    v4 = 1;
LABEL_27:
    tag_error(L, v4, 4);
  }
  v2 = v1;
  base = L->base;
  if ( &base[1] >= L->top || &base[1] == &luaO_nilobject_ || base[1].tt <= 0 )
  {
    n = 1;
    s2 = (void *)",";
  }
  else
  {
    s2 = (void *)lua_tolstring(L, 2, &n);
    if ( !s2 )
    {
      v4 = 2;
      goto LABEL_27;
    }
  }
  v17 = (size_t)&v2[len[0]];
  if ( L->global->totalbytes >= L->global->GCthreshold )
    luaC_step(L);
  top = L->top;
  v6 = 0;
  top->value.gc = (GCObject *)luaH_new(L, 0, 0);
  top->tt = 6;
  v7 = L->top + 1;
  L->top = v7;
  v8 = n;
  v9 = v2 + 1;
  if ( n )
    v9 = v2;
  if ( (unsigned __int64)v9 <= v17 - n )
  {
    v6 = 0;
    do
    {
      if ( !memcmp(v9, s2, v8) )
      {
        v7->value.n = (double)++v6;
        v7->tt = 3;
        global = L->global;
        v11 = L->top + 1;
        L->top = v11;
        if ( global->totalbytes >= global->GCthreshold )
        {
          luaC_step(L);
          v11 = L->top;
        }
        v11->value.gc = (GCObject *)luaS_newlstr(L, v2, v9 - v2);
        v11->tt = 4;
        v12 = L->top;
        L->top = v12 + 1;
        luaV_settable(L, v12 - 2, v12 - 1, v12);
        v7 = L->top - 2;
        L->top = v7;
        v8 = n;
        v2 = &v9[n];
        if ( n )
          v9 = &v9[n - 1];
        else
          v8 = 0;
      }
      ++v9;
    }
    while ( (unsigned __int64)v9 <= v17 - v8 );
  }
  if ( v8 )
  {
    v7->value.n = (double)(v6 + 1);
    v7->tt = 3;
    v13 = L->global;
    v14 = L->top + 1;
    L->top = v14;
    v18 = v17 - (_QWORD)v2;
    if ( v13->totalbytes >= v13->GCthreshold )
    {
      luaC_step(L);
      v14 = L->top;
    }
    v14->value.gc = (GCObject *)luaS_newlstr(L, v2, v18);
    v14->tt = 4;
    v15 = L->top;
    L->top = v15 + 1;
    luaV_settable(L, v15 - 2, v15 - 1, v15);
    L->top -= 2;
  }
  return 1;
}


// Address: 0x1161410 | Name: _ZL12str_find_auxP9lua_Statei
int __fastcall str_find_aux(lua_State_0 *L, int find)
{
  lua_State_0 *v2; // r12
  const char *v3; // rax
  const char *v4; // r15
  const char *v5; // rax
  const char *v6; // rdi
  StkId base; // rcx
  const TValue *v8; // rax
  int tt; // ecx
  int v10; // eax
  size_t v11; // rbp
  int v12; // ecx
  __int64 v13; // rbx
  int v14; // eax
  size_t v15; // rax
  unsigned __int64 top; // r13
  const TValue *v17; // rcx
  const char *v18; // r15
  size_t v19; // rbp
  size_t v20; // r14
  size_t v21; // rbp
  char *v22; // rax
  int v23; // r12d
  const char *v24; // rbx
  const char *v25; // rbp
  char v26; // r13
  const char *v27; // r14
  const char *v28; // rbx
  const char *v29; // rax
  int v30; // r14d
  const char *v31; // rbp
  StkId v32; // rax
  StkId v33; // rax
  int level; // r14d
  int i; // ebx
  int j; // r15d
  int v37; // r15d
  StkId v38; // rax
  int v40; // esi
  int c; // [rsp+Ch] [rbp-27Ch]
  lua_State_0 *v42; // [rsp+10h] [rbp-278h]
  int v43; // [rsp+18h] [rbp-270h]
  size_t v44; // [rsp+20h] [rbp-268h] BYREF
  size_t len; // [rsp+28h] [rbp-260h] BYREF
  void *s2; // [rsp+30h] [rbp-258h]
  MatchState n; // [rsp+38h] [rbp-250h] BYREF

  v2 = L;
  v3 = lua_tolstring(L, 1, &len);
  if ( !v3 )
  {
    v40 = 1;
    goto LABEL_53;
  }
  v4 = v3;
  v5 = lua_tolstring(L, 2, &v44);
  if ( !v5 )
  {
    v40 = 2;
LABEL_53:
    tag_error(L, v40, 4);
  }
  v6 = v5;
  base = v2->base;
  v8 = base + 2;
  if ( &base[2] >= v2->top || v8 == &luaO_nilobject_ || (tt = base[2].tt, tt <= 0) )
  {
    v11 = len;
    v12 = 0;
    v10 = 1;
  }
  else
  {
    if ( tt != 3 )
    {
      v8 = luaV_tonumber(v8, (TValue *)&n);
      if ( !v8 )
        tag_error(v2, 3, 3);
    }
    v10 = (int)v8->value.n;
    v11 = len;
    v12 = (len + 1) & (v10 >> 31);
  }
  v13 = 0;
  v14 = v12 + v10;
  if ( v14 < 0 )
    v14 = 0;
  if ( v14 > 0 )
  {
    v15 = v14 - 1;
    if ( v11 < v15 )
      LODWORD(v15) = v11;
    v13 = (int)v15;
  }
  v43 = (int)v4;
  if ( find )
  {
    top = (unsigned __int64)v2->top;
    v17 = &luaO_nilobject_;
    if ( &v2->base[3] < (StkId)top )
      v17 = v2->base + 3;
    if ( ((v17->value.b | 0xFFFFFFFE) & v17->tt) != 0 || !strpbrk(v6, "^$*+?.([%-") )
    {
      v18 = &v4[v13];
      if ( v44 )
      {
        v19 = v11 - v13;
        if ( v44 > v19 || (v20 = v44 - 1, (v21 = v19 - (v44 - 1)) == 0) )
        {
LABEL_36:
          *(_DWORD *)(top + 8) = 0;
          v2->top = (StkId)(top + 16);
          return 1;
        }
        v42 = v2;
        c = *v6;
        s2 = (void *)(v6 + 1);
        while ( 1 )
        {
          v22 = (char *)memchr(v18, c, v21);
          if ( !v22 )
          {
LABEL_27:
            v2 = v42;
            goto LABEL_36;
          }
          v23 = (int)v22;
          v24 = v22 + 1;
          if ( !memcmp(v22 + 1, s2, v20) )
            break;
          v25 = &v18[v21];
          v18 = v24;
          v21 = v25 - v24;
          if ( !v21 )
            goto LABEL_27;
        }
        LODWORD(v18) = v23;
        v2 = v42;
      }
      v37 = (_DWORD)v18 - v43;
      *(double *)top = (double)(v37 + 1);
      *(_DWORD *)(top + 8) = 3;
      v38 = v2->top;
      v2->top = v38 + 1;
      v38[1].value.n = (double)((int)v44 + v37);
      v38[1].tt = 3;
      ++v2->top;
      return 2;
    }
  }
  v26 = *v6;
  v27 = v6 + 1;
  if ( *v6 != 94 )
    v27 = v6;
  v28 = &v4[v13];
  n.L = v2;
  n.src_init = v4;
  n.src_end = &v4[v11];
  while ( 1 )
  {
    n.level = 0;
    v29 = match(0, &n, v28, v27);
    if ( v29 )
      break;
    if ( v28 < n.src_end )
    {
      ++v28;
      if ( v26 != 94 )
        continue;
    }
    top = (unsigned __int64)v2->top;
    goto LABEL_36;
  }
  v31 = v29;
  if ( find )
  {
    v32 = v2->top;
    v32->value.n = (double)((int)v28 - (int)v4 + 1);
    v32->tt = 3;
    v33 = v2->top;
    v2->top = v33 + 1;
    v33[1].value.n = (double)((int)v31 - (int)v4);
    v33[1].tt = 3;
    ++v2->top;
    level = n.level;
    luaL_checkstack(n.L, n.level, "too many captures");
    if ( level > 0 )
    {
      for ( i = 0; i != level; ++i )
        push_onecapture(&n, i, 0, 0);
    }
    return level + 2;
  }
  else
  {
    v30 = 1;
    if ( n.level )
      v30 = n.level;
    luaL_checkstack(n.L, v30, "too many captures");
    if ( v30 > 0 )
    {
      for ( j = 0; j != v30; ++j )
        push_onecapture(&n, j, v28, v31);
    }
  }
  return v30;
}


// Address: 0x11617f0 | Name: _ZL5matchiP10MatchStatePKcS2_
const char *__fastcall match(int matchdepth, MatchState *ms, const char *s, const char *p)
{
  MatchState *v5; // r15
  const char *v6; // rbp
  const char *v7; // r13
  char v8; // cl
  int v9; // eax
  int v10; // esi
  char *v11; // rax
  bool v12; // zf
  char v13; // cl
  unsigned __int8 *v14; // rbx
  const char *v15; // rbp
  const char *v16; // rdx
  unsigned __int8 v17; // r15
  unsigned __int8 *v18; // r14
  const char *v19; // rax
  unsigned __int8 *v20; // r13
  unsigned __int8 v21; // cl
  int v22; // esi
  const char *v23; // r13
  int v24; // r15d
  int v25; // eax
  int v26; // r12d
  unsigned __int8 v27; // al
  int v28; // esi
  const char *v29; // rbx
  unsigned __int8 *v30; // rbx
  int v31; // r12d
  __int64 v32; // r14
  const char *v33; // r13
  char v34; // cl
  const char *v35; // rdx
  bool v36; // al
  const char *v37; // r15
  unsigned __int8 *v38; // rax
  unsigned __int8 *v39; // rbx
  const char *v40; // rax
  unsigned __int8 v41; // cl
  int v42; // esi
  const char *v43; // rbx
  int v44; // ecx
  const char *result; // rax
  char v46; // al
  char v47; // cl
  const char *v48; // r13
  const char *src_end; // rdx
  int v50; // esi
  __int64 v51; // rdx
  __int64 v52; // rdx
  unsigned __int64 len; // rbx
  int v54; // eax
  const char *v55; // rbp
  __int64 level; // rcx
  __int64 v57; // rbx
  __int64 v58; // rax
  int *v59; // rcx
  char v60; // cc
  __int64 v61; // rbx
  __int64 v62; // rax
  const char *v63; // rbp
  __int64 v64; // rcx
  __int64 v65; // rcx
  const char *v66; // r13
  const char *v67; // rbx
  const char *v68; // r12
  int v69; // r14d
  int v70; // ecx
  int matched; // eax
  unsigned __int8 *v72; // rbx
  const char *v73; // rax
  unsigned __int8 v74; // cl
  int v75; // esi
  const char *v76; // rbx
  const char *v77; // rdx
  MatchState *v78; // rsi
  _BOOL4 s2a; // [rsp+18h] [rbp-50h]
  _BOOL4 v81; // [rsp+20h] [rbp-48h]
  unsigned __int8 *v82; // [rsp+20h] [rbp-48h]
  unsigned __int8 *v83; // [rsp+20h] [rbp-48h]
  char *v85; // [rsp+28h] [rbp-40h]

  v5 = ms;
  if ( stru_2A0D330.value )
  {
    if ( matchdepth >= 201 )
      luaL_errorL(ms->L, (const char *)&loc_DF6448 - 10181387);
    ++matchdepth;
  }
LABEL_4:
  while ( 2 )
  {
    v6 = p;
    v7 = s;
    while ( 1 )
    {
      v8 = *v6;
      v9 = *v6;
      if ( v9 != 37 )
      {
        if ( v9 > 39 )
        {
          if ( v9 == 41 )
          {
            v55 = v6 + 1;
            level = v5->level;
            v57 = level << 32;
            v58 = level + 1;
            v59 = &v5->level + 4 * level;
            do
            {
              v60 = (v58 - 1 < 0) ^ __OFADD__(-1, v58) | (v58 == 1);
              --v58;
              if ( v60 )
                luaL_errorL(v5->L, &byte_98AC1C[-5424510]);
              v57 -= 0x100000000LL;
              v12 = *v59 == -1;
              v59 -= 4;
            }
            while ( !v12 );
            v61 = v57 >> 28;
            *(lua_Integer *)((char *)&v5->capture[0].len + v61) = (_DWORD)v7
                                                                - *(_DWORD *)((char *)&v5->capture[0].init + v61);
            result = match(matchdepth, v5, v7, v55);
            if ( !result )
            {
              *(lua_Integer *)((char *)&v5->capture[0].len + v61) = -1;
              return 0;
            }
            return result;
          }
          if ( v9 == 40 )
          {
            v62 = v5->level;
            if ( v6[1] == 41 )
            {
              if ( (int)v62 < 32 )
              {
                v63 = v6 + 2;
                v64 = v62;
                v5->capture[v64].init = v7;
                v5->capture[v64].len = -2;
                goto LABEL_138;
              }
            }
            else if ( (int)v62 < 32 )
            {
              v63 = v6 + 1;
              v65 = v62;
              v5->capture[v65].init = v7;
              v5->capture[v65].len = -1;
LABEL_138:
              v5->level = v62 + 1;
              result = match(matchdepth, v5, v7, v63);
              if ( !result )
              {
                --v5->level;
                return 0;
              }
              return result;
            }
            luaL_errorL(v5->L, &byte_CC87CB[-9179940]);
          }
        }
        else
        {
          if ( !*v6 )
            return v7;
          if ( v9 == 36 )
          {
            if ( v6[1] )
            {
              v30 = (unsigned __int8 *)(v6 + 1);
              p = v6 + 1;
              goto LABEL_62;
            }
            result = 0;
            if ( v7 == v5->src_end )
              return v7;
            return result;
          }
        }
        v30 = (unsigned __int8 *)(v6 + 1);
        if ( (_BYTE)v9 == 91 )
        {
          v33 = v6 + 2;
          if ( v6[1] != 94 )
            v33 = v6 + 1;
          v34 = v6[(v6[1] == 94) + 1];
          do
          {
            if ( !v34 )
LABEL_176:
              luaL_errorL(v5->L, &byte_98F85F[-5841780]);
            v35 = v33 + 1;
            if ( v34 == 37 && v33[1] )
              v35 = v33 + 2;
            v33 = v35;
            v34 = *v35;
          }
          while ( *v35 != 93 );
          p = v35 + 1;
          v8 = 91;
        }
        else
        {
          p = v6 + 1;
        }
LABEL_62:
        if ( s < v5->src_end )
        {
          v31 = *(unsigned __int8 *)s;
          if ( v9 != 91 )
          {
            if ( v9 == 46 )
            {
              LODWORD(v32) = 1;
            }
            else if ( v9 == 37 )
            {
              LODWORD(v32) = match_class(*(unsigned __int8 *)s, *v30);
            }
            else
            {
              LODWORD(v32) = v8 == (char)v31;
            }
LABEL_98:
            v36 = (_DWORD)v32 != 0;
            v5 = ms;
            goto LABEL_99;
          }
          v37 = p - 1;
          v32 = v6[1] != 94;
          v38 = v30;
          v39 = (unsigned __int8 *)v6;
          v82 = v38;
          if ( v6[1] == 94 )
            v39 = v38;
          v40 = (const char *)(v39 + 1);
          if ( v39 + 1 >= (unsigned __int8 *)v37 )
          {
LABEL_95:
            LODWORD(v32) = v32 ^ 1;
LABEL_96:
            v30 = v82;
            goto LABEL_98;
          }
          while ( 2 )
          {
            v41 = v39[1];
            v42 = v39[2];
            if ( v41 == 37 )
            {
              if ( match_class(v31, v42) )
                goto LABEL_96;
              v43 = (const char *)(v39 + 2);
LABEL_87:
              v40 = v43;
            }
            else if ( (_BYTE)v42 == 45 && (v43 = (const char *)(v39 + 3), v43 < v37) )
            {
              if ( v41 > (unsigned __int8)v31 )
                goto LABEL_87;
              v40 = v43;
              if ( (unsigned int)*v43 >= (unsigned __int8)v31 )
                goto LABEL_96;
            }
            else if ( v41 == (_BYTE)v31 )
            {
              goto LABEL_96;
            }
            v39 = (unsigned __int8 *)v40++;
            if ( v40 >= v37 )
              goto LABEL_95;
            continue;
          }
        }
        v36 = 0;
LABEL_99:
        v44 = *p;
        switch ( v44 )
        {
          case '?':
            ++p;
            if ( v36 )
            {
              result = match(matchdepth, v5, s + 1, p);
              if ( result )
                return result;
            }
            break;
          case '*':
            v78 = v5;
            v77 = s;
            return max_expand(matchdepth, v78, v77, v6, p);
          case '+':
            if ( !v36 )
              return 0;
            v77 = s + 1;
            v78 = v5;
            return max_expand(matchdepth, v78, v77, v6, p);
          case '-':
            v83 = v30;
            v85 = (char *)(p + 1);
            v66 = p - 1;
            v67 = s;
            while ( 1 )
            {
              result = match(matchdepth, v5, v67, v85);
              if ( result )
                return result;
              if ( v67 >= v5->src_end )
                return 0;
              v68 = v67;
              v69 = *(unsigned __int8 *)v67;
              v70 = *v6;
              if ( v70 == 91 )
                break;
              if ( v70 == 46 )
              {
                matched = 1;
              }
              else if ( v70 == 37 )
              {
                matched = match_class(*(unsigned __int8 *)v67, *v83);
              }
              else
              {
                matched = *v6 == (unsigned __int8)v69;
              }
LABEL_166:
              v67 = v68 + 1;
              v12 = matched == 0;
              result = 0;
              if ( v12 )
                return result;
            }
            s2a = v6[1] != 94;
            v72 = (unsigned __int8 *)v6;
            if ( v6[1] == 94 )
              v72 = v83;
            v73 = (const char *)(v72 + 1);
            if ( v72 + 1 >= (unsigned __int8 *)v66 )
            {
LABEL_164:
              matched = !s2a;
              goto LABEL_166;
            }
            while ( 1 )
            {
              v74 = v72[1];
              v75 = v72[2];
              if ( v74 == 37 )
                break;
              if ( (_BYTE)v75 == 45 && (v76 = (const char *)(v72 + 3), v76 < v66) )
              {
                if ( v74 > (unsigned __int8)v69 )
                  goto LABEL_156;
                v73 = v76;
                if ( (unsigned int)*v76 >= (unsigned __int8)v69 )
                  goto LABEL_168;
              }
              else if ( v74 == (_BYTE)v69 )
              {
LABEL_168:
                matched = s2a;
                goto LABEL_166;
              }
LABEL_163:
              v72 = (unsigned __int8 *)v73++;
              if ( v73 >= v66 )
                goto LABEL_164;
            }
            if ( match_class(v69, v75) )
              goto LABEL_168;
            v76 = (const char *)(v72 + 2);
LABEL_156:
            v73 = v76;
            goto LABEL_163;
          default:
            ++s;
            if ( !v36 )
              return 0;
            break;
        }
        goto LABEL_4;
      }
      v10 = v6[1];
      if ( v10 != 102 )
        break;
      if ( v6[2] != 91 )
        luaL_errorL(v5->L, (const char *)&loc_E7BD5A - 10876837);
      v11 = (char *)(v6 + 3);
      v12 = v6[3] == 94;
      v13 = v6[v12 + 3];
      v14 = (unsigned __int8 *)(v6 + 2);
      v15 = v6 + 4;
      if ( !v12 )
        v15 = v11;
      do
      {
        if ( !v13 )
          goto LABEL_176;
        v16 = v15 + 1;
        if ( v13 == 37 && v15[1] )
          v16 = v15 + 2;
        v15 = v16;
        v13 = *v16;
      }
      while ( *v16 != 93 );
      if ( v7 == v5->src_init )
        v17 = 0;
      else
        v17 = *(v7 - 1);
      v81 = *v11 != 94;
      if ( *v11 == 94 )
        v14 = (unsigned __int8 *)v11;
      v18 = v14 + 1;
      if ( v14 + 1 >= (unsigned __int8 *)v16 )
      {
LABEL_34:
        v24 = v81;
        v25 = !v81;
        goto LABEL_35;
      }
      v19 = (const char *)(v14 + 1);
      v20 = v14;
      while ( 1 )
      {
        v21 = v20[1];
        v22 = v20[2];
        if ( v21 == 37 )
        {
          if ( match_class(v17, v22) )
            goto LABEL_33;
          v19 = (const char *)(v20 + 2);
          goto LABEL_30;
        }
        if ( (_BYTE)v22 == 45 )
        {
          v23 = (const char *)(v20 + 3);
          if ( v23 < v15 )
            break;
        }
        if ( v21 == v17 )
          goto LABEL_33;
LABEL_30:
        v20 = (unsigned __int8 *)v19++;
        if ( v19 >= v15 )
          goto LABEL_34;
      }
      if ( v21 > v17 )
      {
        v19 = v23;
        goto LABEL_30;
      }
      v19 = v23;
      if ( (unsigned int)*v23 < v17 )
        goto LABEL_30;
LABEL_33:
      v24 = v81;
      v25 = v81;
LABEL_35:
      v7 = s;
      if ( !v25 )
      {
        if ( v18 < (unsigned __int8 *)v15 )
        {
          v26 = *(unsigned __int8 *)s;
          do
          {
            v27 = v14[1];
            v28 = v14[2];
            if ( v27 == 37 )
            {
              if ( match_class(v26, v28) )
                goto LABEL_51;
              v18 = v14 + 2;
            }
            else if ( (_BYTE)v28 == 45 && (v29 = (const char *)(v14 + 3), v29 < v15) )
            {
              if ( v27 <= (unsigned __int8)v26 )
              {
                v18 = (unsigned __int8 *)v29;
                if ( (unsigned int)*v29 >= (unsigned __int8)v26 )
                  goto LABEL_51;
              }
              else
              {
                v18 = (unsigned __int8 *)v29;
              }
            }
            else if ( v27 == (_BYTE)v26 )
            {
              goto LABEL_51;
            }
            v14 = v18++;
          }
          while ( v18 < (unsigned __int8 *)v15 );
        }
        v24 ^= 1u;
LABEL_51:
        v6 = v15 + 1;
        v12 = v24 == 0;
        v5 = ms;
        if ( !v12 )
          continue;
      }
      return 0;
    }
    if ( v10 == 98 )
    {
      v46 = v6[2];
      if ( !v46 || (v47 = v6[3]) == 0 )
        luaL_errorL(v5->L, &byte_B61CA9[-7816858]);
      if ( *v7 != v46 )
        return 0;
      v48 = v7 + 1;
      src_end = v5->src_end;
      if ( v48 >= src_end )
        return 0;
      v50 = 1;
      while ( 1 )
      {
        if ( *v48 == v47 )
        {
          if ( !--v50 )
          {
            s = v48 + 1;
            p = v6 + 4;
            goto LABEL_4;
          }
        }
        else
        {
          v50 += *v48 == (unsigned __int8)v46;
        }
        if ( ++v48 >= src_end )
          return 0;
      }
    }
    if ( (unsigned int)(unsigned __int8)v10 - 48 >= 0xA )
    {
      if ( !(_BYTE)v10 )
        luaL_errorL(v5->L, &byte_9D516D[-5647054]);
      v30 = (unsigned __int8 *)(v6 + 1);
      p = v6 + 2;
      goto LABEL_62;
    }
    if ( (unsigned __int8)v10 < 0x31u
      || (v51 = (unsigned __int8)v10 - 49LL, (int)v51 >= v5->level)
      || (v52 = v51, len = v5->capture[v52].len, len == -1) )
    {
      luaL_errorL(v5->L, &byte_90B95C[-5174148]);
    }
    if ( v5->src_end - v7 < len )
      return 0;
    v54 = memcmp(v5->capture[v52].init, v7, v5->capture[v52].len);
    s = &v7[len];
    if ( !&v7[len] )
      return 0;
    v12 = v54 == 0;
    result = 0;
    if ( v12 )
    {
      p = v6 + 2;
      continue;
    }
    return result;
  }
}


// Address: 0x11620d0 | Name: _ZL10max_expandiP10MatchStatePKcS2_S2_
const char *__fastcall max_expand(int matchdepth, MatchState *ms, const char *s, const char *p, const char *ep)
{
  const char *v5; // r12
  MatchState *v7; // r15
  __int64 v8; // r13
  int v9; // edx
  const char *v10; // rbx
  const char *v11; // r15
  int v12; // r12d
  __int64 v13; // rbp
  const char *v14; // r15
  const char *v15; // rax
  unsigned __int8 v16; // cl
  int v17; // esi
  const char *v18; // r15
  const char *v19; // rax
  const char *v20; // r12
  __int64 v21; // rbp
  const char *v22; // r13
  const char *v23; // rax
  const char *src_end; // [rsp+8h] [rbp-60h]
  int v26; // [rsp+14h] [rbp-54h]
  const char *v29; // [rsp+28h] [rbp-40h]

  v5 = ep;
  v7 = ms;
  LODWORD(v8) = 0;
  src_end = ms->src_end;
  if ( src_end <= s )
    goto LABEL_27;
  v9 = *p;
  v29 = p + 1;
  v10 = ep - 1;
  v8 = 0;
  v11 = ms->src_end;
  v26 = v9;
  do
  {
    v12 = (unsigned __int8)s[v8];
    switch ( v9 )
    {
      case '[':
        v14 = p;
        v13 = p[1] != 94;
        if ( p[1] == 94 )
          v14 = v29;
        v15 = v14 + 1;
        if ( v14 + 1 >= v10 )
        {
LABEL_21:
          LODWORD(v13) = v13 ^ 1;
LABEL_22:
          v11 = src_end;
          break;
        }
        while ( 1 )
        {
          v16 = v14[1];
          v17 = *((unsigned __int8 *)v14 + 2);
          if ( v16 == 37 )
          {
            if ( match_class(v12, v17) )
              goto LABEL_22;
            v18 = v14 + 2;
          }
          else
          {
            if ( (_BYTE)v17 != 45 || (v18 = v14 + 3, v18 >= v10) )
            {
              if ( v16 == (_BYTE)v12 )
                goto LABEL_22;
              goto LABEL_20;
            }
            if ( v16 <= (unsigned __int8)v12 )
            {
              v15 = v18;
              if ( (unsigned int)*v18 >= (unsigned __int8)v12 )
                goto LABEL_22;
              goto LABEL_20;
            }
          }
          v15 = v18;
LABEL_20:
          v14 = v15++;
          if ( v15 >= v10 )
            goto LABEL_21;
        }
      case '.':
        goto LABEL_25;
      case '%':
        LODWORD(v13) = match_class((unsigned __int8)s[v8], *(unsigned __int8 *)v29);
        break;
      default:
        LODWORD(v13) = (_BYTE)v9 == (unsigned __int8)v12;
        break;
    }
    v9 = v26;
    if ( !(_DWORD)v13 )
      break;
LABEL_25:
    v19 = &s[++v8];
  }
  while ( v19 < v11 );
  v5 = ep;
  v7 = ms;
LABEL_27:
  v20 = v5 + 1;
  v21 = (int)v8;
  v22 = 0;
  while ( v21 >= 0 )
  {
    v23 = match(matchdepth, v7, &s[v21--], v20);
    if ( v23 )
      return v23;
  }
  return v22;
}


// Address: 0x1162280 | Name: _ZL11match_classii
int __fastcall match_class(int c, int cl_0)
{
  int v2; // eax
  int v3; // ebp
  int result; // eax
  const unsigned __int16 *v5; // rcx

  v2 = cl_0;
  if ( (unsigned int)(cl_0 + 128) <= 0x17F )
    v2 = (*__ctype_tolower_loc())[cl_0];
  switch ( v2 )
  {
    case 'a':
      v3 = (*__ctype_b_loc())[c] & 0x400;
      goto LABEL_15;
    case 'c':
      v3 = (*__ctype_b_loc())[c] & 2;
      goto LABEL_15;
    case 'd':
      v3 = (unsigned int)(c - 48) < 0xA;
      goto LABEL_15;
    case 'l':
      v3 = (*__ctype_b_loc())[c] & 0x200;
      goto LABEL_15;
    case 'p':
      v3 = (*__ctype_b_loc())[c] & 4;
      goto LABEL_15;
    case 's':
      v3 = (*__ctype_b_loc())[c] & 0x2000;
      goto LABEL_15;
    case 'u':
      v3 = (*__ctype_b_loc())[c] & 0x100;
      goto LABEL_15;
    case 'w':
      v3 = (*__ctype_b_loc())[c] & 8;
      goto LABEL_15;
    case 'x':
      v3 = (*__ctype_b_loc())[c] & 0x1000;
      goto LABEL_15;
    case 'z':
      v3 = c == 0;
LABEL_15:
      v5 = *__ctype_b_loc();
      result = v3 == 0;
      if ( (v5[cl_0] & 0x200) != 0 )
        result = v3;
      break;
    default:
      result = cl_0 == c;
      break;
  }
  return result;
}


// Address: 0x11623c0 | Name: _ZL15push_onecaptureP10MatchStateiPKcS2_
void __fastcall push_onecapture(MatchState *ms, int i, const char *s, const char *e)
{
  __int64 v4; // rax
  size_t len; // r15
  lua_State *v6; // r12
  const char *init; // r14
  StkId top; // r13
  StkId *p_top; // r12
  int v10; // eax
  lua_State *L; // rbx
  signed __int64 v13; // r14
  lua_State_0 *v14; // rdi
  const char *v15; // rsi
  size_t v16; // rdx

  if ( ms->level <= i )
  {
    if ( i )
      luaL_errorL(ms->L, (const char *)&loc_10AF899 - 13185729, s, e);
    L = ms->L;
    v13 = e - s;
    if ( L->global->totalbytes >= L->global->GCthreshold )
      luaC_step(ms->L);
    top = L->top;
    p_top = &L->top;
    v14 = L;
    v15 = s;
    v16 = v13;
    goto LABEL_12;
  }
  v4 = i;
  len = ms->capture[v4].len;
  if ( len == -1 )
    luaL_errorL(ms->L, (const char *)&loc_10D9E25 - 13297004, s, e);
  v6 = ms->L;
  init = ms->capture[v4].init;
  if ( (_DWORD)len != -2 )
  {
    if ( v6->global->totalbytes >= v6->global->GCthreshold )
      luaC_step(ms->L);
    top = v6->top;
    v14 = v6;
    p_top = &v6->top;
    v15 = init;
    v16 = len;
LABEL_12:
    top->value.gc = (GCObject *)luaS_newlstr(v14, v15, v16);
    v10 = 4;
    goto LABEL_13;
  }
  top = v6->top;
  p_top = &v6->top;
  top->value.n = (double)((int)init - LODWORD(ms->src_init) + 1);
  v10 = 3;
LABEL_13:
  top->tt = v10;
  ++*p_top;
}


// Address: 0x1162500 | Name: _ZL10gmatch_auxP9lua_State
int __fastcall gmatch_aux(lua_State_0 *L)
{
  const char *v2; // r12
  const char *v3; // r13
  Value v4; // rax
  bool v5; // cf
  const TValue *p_stacksize; // rax
  __int64 v7; // rbx
  const char *v8; // rbx
  int level; // r14d
  const char *v10; // rax
  const char *v11; // r15
  int v12; // ecx
  StkId top; // rax
  CallInfo *ci; // rax
  StkId v15; // rcx
  Value v16; // rax
  TValue *v17; // rax
  StkId v18; // rax
  GCObject *gc; // rsi
  Value v20; // rax
  lu_byte marked; // cl
  global_State *global; // rdi
  int i; // ebp
  size_t v25; // [rsp+0h] [rbp-268h] BYREF
  TValue n; // [rsp+8h] [rbp-260h] BYREF
  MatchState ms; // [rsp+18h] [rbp-250h] BYREF

  v2 = lua_tolstring(L, -10003, &v25);
  v3 = lua_tolstring(L, -10004, 0);
  ms.L = L;
  ms.src_init = v2;
  ms.src_end = &v2[v25];
  v4.gc = L->ci->func->value.gc;
  v5 = v4.gc->u.uv.may_gc < 3u;
  p_stacksize = (const TValue *)&v4.gc->th.stacksize;
  if ( v5 )
    p_stacksize = &luaO_nilobject_;
  if ( p_stacksize->tt == 3 || (p_stacksize = luaV_tonumber(p_stacksize, &n)) != 0 )
    v7 = (int)p_stacksize->value.n;
  else
    v7 = 0;
  v8 = &v2[v7];
  level = 0;
  if ( v8 <= ms.src_end )
  {
    while ( 1 )
    {
      ms.level = 0;
      v10 = match(0, &ms, v8, v3);
      if ( v10 )
        break;
      if ( ++v8 > ms.src_end )
        return 0;
    }
    v11 = v10;
    v12 = (_DWORD)v10 - (_DWORD)v2 + (v8 == v10);
    top = L->top;
    top->value.n = (double)v12;
    top->tt = 3;
    ci = L->ci;
    v15 = L->top;
    L->top = v15 + 1;
    v16.gc = ci->func->value.gc;
    v5 = v16.gc->u.uv.may_gc < 3u;
    v17 = (TValue *)&v16.gc->th.stacksize;
    if ( v5 )
      v17 = (TValue *)&luaO_nilobject_;
    v17->value.gc = v15->value.gc;
    v17->tt = v15->tt;
    v18 = L->top;
    if ( v18[-1].tt >= 4 )
    {
      gc = v18[-1].value.gc;
      if ( (gc->gch.marked & 3) != 0 )
      {
        v20.gc = L->ci->func->value.gc;
        marked = v20.gc->gch.marked;
        if ( (marked & 4) != 0 )
        {
          global = L->global;
          if ( global->gcstate == 1 )
            reallymarkobject(global, gc);
          else
            v20.gc->gch.marked = marked & 0xF8 | global->currentwhite & 3;
        }
      }
    }
    --L->top;
    level = 1;
    if ( ms.level )
      level = ms.level;
    if ( !v8 )
      level = ms.level;
    luaL_checkstack(ms.L, level, "too many captures");
    if ( level > 0 )
    {
      for ( i = 0; i != level; ++i )
        push_onecapture(&ms, i, v8, v11);
    }
  }
  return level;
}


