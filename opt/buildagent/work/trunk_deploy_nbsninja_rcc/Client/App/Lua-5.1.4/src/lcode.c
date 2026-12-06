// Address: 0x1140580 | Name: _Z8luaK_nilP9FuncStateii
void __fastcall luaK_nil(FuncState *fs_0, int from, int n)
{
  __int64 pc; // rax
  InstructionV *code; // rcx
  Instruction v; // esi
  int v8; // edi
  int v9; // edx
  unsigned int v10; // ebp
  RBX::Security::LuaObfuscator *encoder; // rdi
  int v12[8]; // [rsp+8h] [rbp-20h] BYREF

  pc = fs_0->pc;
  if ( (int)pc > fs_0->lasttarget )
  {
    if ( (_DWORD)pc )
    {
      code = fs_0->f->code;
      v = code[pc - 1].v;
      if ( (v & 0xFC000000) == 0x1C000000 && (unsigned __int8)(v >> 18) <= from )
      {
        v8 = v & 0x1FF;
        if ( v8 + 1 >= from )
        {
          v9 = from + n - 1;
          if ( v9 > v8 )
            code[pc - 1].v = v & 0xFFFFFE00 | v9 & 0x1FF;
          return;
        }
      }
    }
    else if ( fs_0->nactvar <= from )
    {
      return;
    }
  }
  v10 = from + n - 1;
  encoder = fs_0->encoder;
  if ( encoder
    && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
  {
    v12[0] = 7;
    (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs_0->encoder + 40LL))(
      fs_0->encoder,
      fs_0,
      v12,
      (unsigned int)from,
      v10,
      0);
  }
  else
  {
    luaK_code(fs_0, v10 | (from << 18) | 0x1C000000, fs_0->ls->lastline);
  }
}


// Address: 0x1140670 | Name: _Z12luaK_codeABCP9FuncState6OpCodeiii
int __fastcall luaK_codeABC(FuncState *fs_0, OpCode o, int a, int b, int c)
{
  RBX::Security::LuaObfuscator *encoder; // rdi
  OpCode v11[12]; // [rsp+8h] [rbp-30h] BYREF

  encoder = fs_0->encoder;
  if ( !encoder
    || !(*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
  {
    return luaK_code(fs_0, b | (o << 26) | (a << 18) | (c << 9), fs_0->ls->lastline);
  }
  v11[0] = o;
  return (*(int (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, OpCode *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs_0->encoder + 40LL))(
           fs_0->encoder,
           fs_0,
           v11,
           (unsigned int)a,
           (unsigned int)b,
           (unsigned int)c);
}


// Address: 0x1140700 | Name: _Z9luaK_jumpP9FuncState
int __fastcall luaK_jump(FuncState *fs_0)
{
  int jpc; // r15d
  int result; // eax
  InstructionV *code; // rcx
  int v5; // ebx
  int v6; // edi
  __int64 v7; // rdx
  Instruction v; // esi
  int v9; // r15d
  int v10; // edi

  jpc = fs_0->jpc;
  fs_0->jpc = -1;
  result = luaK_code(fs_0, 0x5001FFFEu, fs_0->ls->lastline);
  if ( jpc != -1 )
  {
    if ( result == -1 )
    {
      return jpc;
    }
    else
    {
      code = fs_0->f->code;
      v5 = result;
      do
      {
        v6 = v5;
        v7 = v5;
        v = code[v5].v;
        v5 = v5 + (v & 0x3FFFF) - 131070;
        if ( (v & 0x3FFFF) == 0x1FFFE )
          v5 = -1;
      }
      while ( v5 != -1 );
      v9 = ~v6 + jpc;
      v10 = -v9;
      if ( -v9 < 1 )
        v10 = v9;
      if ( v10 >= 0x20000 )
        luaX_syntaxerror(fs_0->ls, "control structure too long");
      code[v7].v = v & 0xFFFC0000 | (v9 + 0x1FFFF) & 0x3FFFF;
    }
  }
  return result;
}


// Address: 0x11407c0 | Name: _Z12luaK_codeABxP9FuncState6OpCodeij
int __fastcall luaK_codeABx(FuncState *fs, OpCode o, int a, unsigned int bc)
{
  return luaK_code(fs, bc | (a << 18) | (o << 26), fs->ls->lastline);
}


// Address: 0x11407e0 | Name: _Z11luaK_concatP9FuncStatePii
void __fastcall luaK_concat(FuncState *fs_0, int *l1, int l2)
{
  int v3; // eax
  InstructionV *code; // r8
  int v5; // ecx
  __int64 v6; // r9
  Instruction v; // r10d
  int v8; // ecx
  int v9; // eax

  if ( l2 != -1 )
  {
    v3 = *l1;
    if ( *l1 == -1 )
    {
      *l1 = l2;
    }
    else
    {
      code = fs_0->f->code;
      do
      {
        v5 = v3;
        v6 = v3;
        v = code[v3].v;
        v3 = v3 + (v & 0x3FFFF) - 131070;
        if ( (v & 0x3FFFF) == 0x1FFFE )
          v3 = -1;
      }
      while ( v3 != -1 );
      v8 = l2 + ~v5;
      v9 = -v8;
      if ( -v8 < 1 )
        v9 = v8;
      if ( v9 >= 0x20000 )
        luaX_syntaxerror(fs_0->ls, "control structure too long");
      code[v6].v = v & 0xFFFC0000 | (v8 + 0x1FFFF) & 0x3FFFF;
    }
  }
}


// Address: 0x1140870 | Name: _Z8luaK_retP9FuncStateii
void __fastcall luaK_ret(FuncState *fs_0, int first, int nret)
{
  unsigned int v4; // ebp
  RBX::Security::LuaObfuscator *encoder; // rdi
  int v6[8]; // [rsp+8h] [rbp-20h] BYREF

  v4 = nret + 1;
  encoder = fs_0->encoder;
  if ( encoder
    && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
  {
    v6[0] = 34;
    (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs_0->encoder + 40LL))(
      fs_0->encoder,
      fs_0,
      v6,
      (unsigned int)first,
      v4,
      0);
  }
  else
  {
    luaK_code(fs_0, v4 | (first << 18) | 0x88000000, fs_0->ls->lastline);
  }
}


// Address: 0x11408f0 | Name: _Z13luaK_getlabelP9FuncState
int __fastcall luaK_getlabel(FuncState *fs_0)
{
  int result; // eax

  result = fs_0->pc;
  fs_0->lasttarget = result;
  return result;
}


// Address: 0x1140900 | Name: _Z14luaK_patchlistP9FuncStateii
void __fastcall luaK_patchlist(FuncState *fs_0, int list, int target)
{
  int jpc; // ebx
  InstructionV *code; // r8
  int v5; // ecx
  __int64 v6; // r9
  Instruction v; // eax
  int v8; // ecx
  int v9; // edx
  InstructionV *v10; // r9
  __int64 v11; // r8
  InstructionV *v12; // r10
  Instruction v13; // ecx
  int v14; // ebx
  int v15; // r11d
  Instruction v16; // eax
  InstructionV *v17; // rbx
  int v18; // esi
  int v19; // eax
  int v20; // eax

  if ( fs_0->pc == target )
  {
    fs_0->lasttarget = target;
    if ( list != -1 )
    {
      jpc = fs_0->jpc;
      if ( jpc == -1 )
      {
        fs_0->jpc = list;
      }
      else
      {
        code = fs_0->f->code;
        do
        {
          v5 = jpc;
          v6 = jpc;
          v = code[jpc].v;
          jpc = jpc + (v & 0x3FFFF) - 131070;
          if ( (v & 0x3FFFF) == 0x1FFFE )
            jpc = -1;
        }
        while ( jpc != -1 );
        v8 = list + ~v5;
        v9 = -v8;
        if ( -v8 < 1 )
          v9 = v8;
        if ( v9 >= 0x20000 )
LABEL_32:
          luaX_syntaxerror(fs_0->ls, "control structure too long");
        code[v6].v = v & 0xFFFC0000 | (v8 + 0x1FFFF) & 0x3FFFF;
      }
    }
  }
  else if ( list != -1 )
  {
    v10 = fs_0->f->code;
    v11 = 0x214A80000LL;
    do
    {
      v12 = &v10[list];
      v13 = v12->v;
      v14 = v12->v & 0x3FFFF;
      v15 = list + v14 - 131070;
      if ( v14 == 131070 )
        v15 = -1;
      if ( list > 0 && (v16 = v12[-1].v, _bittest64(&v11, (unsigned __int64)v16 >> 26)) )
      {
        v17 = v12 - 1;
      }
      else
      {
        v16 = v10[list].v;
        v17 = &v10[list];
      }
      if ( (v16 & 0xFC000000) == 0x84000000 )
      {
        v17->v = (v16 & 0x3FE00) + ((v16 << 18) & 0x3FC0000) + 1543503872;
        v18 = target + ~list;
        v19 = -v18;
        if ( -v18 < 1 )
          v19 = v18;
        if ( v19 >= 0x20000 )
          goto LABEL_32;
        v13 = v12->v;
      }
      else
      {
        v18 = target + ~list;
        v20 = -v18;
        if ( -v18 < 1 )
          v20 = v18;
        if ( v20 >= 0x20000 )
          goto LABEL_32;
      }
      v12->v = v13 & 0xFFFC0000 | (v18 + 0x1FFFF) & 0x3FFFF;
      list = v15;
    }
    while ( v15 != -1 );
  }
}


// Address: 0x1140ab0 | Name: _Z16luaK_patchtohereP9FuncStatei
void __fastcall luaK_patchtohere(FuncState *fs_0, int list)
{
  int jpc; // edx
  InstructionV *code; // r8
  int v4; // ecx
  __int64 v5; // r9
  Instruction v; // r10d
  int v7; // ecx
  int v8; // eax

  fs_0->lasttarget = fs_0->pc;
  if ( list != -1 )
  {
    jpc = fs_0->jpc;
    if ( jpc == -1 )
    {
      fs_0->jpc = list;
    }
    else
    {
      code = fs_0->f->code;
      do
      {
        v4 = jpc;
        v5 = jpc;
        v = code[jpc].v;
        jpc = jpc + (v & 0x3FFFF) - 131070;
        if ( (v & 0x3FFFF) == 0x1FFFE )
          jpc = -1;
      }
      while ( jpc != -1 );
      v7 = list + ~v4;
      v8 = -v7;
      if ( -v7 < 1 )
        v8 = v7;
      if ( v8 >= 0x20000 )
        luaX_syntaxerror(fs_0->ls, "control structure too long");
      code[v5].v = v & 0xFFFC0000 | (v7 + 0x1FFFF) & 0x3FFFF;
    }
  }
}


// Address: 0x1140b40 | Name: _Z15luaK_checkstackP9FuncStatei
void __fastcall luaK_checkstack(FuncState *fs_0, int n)
{
  int v2; // esi

  v2 = fs_0->freereg + n;
  if ( v2 > fs_0->f->maxstacksize )
  {
    if ( v2 >= 250 )
      luaX_syntaxerror(fs_0->ls, "function or expression too complex");
    fs_0->f->maxstacksize = v2;
  }
}


// Address: 0x1140b90 | Name: _Z16luaK_reserveregsP9FuncStatei
void __fastcall luaK_reserveregs(FuncState *fs_0, int n)
{
  int v2; // esi

  v2 = fs_0->freereg + n;
  if ( v2 > fs_0->f->maxstacksize )
  {
    if ( v2 >= 250 )
      luaX_syntaxerror(fs_0->ls, "function or expression too complex");
    fs_0->f->maxstacksize = v2;
  }
  fs_0->freereg = v2;
}


// Address: 0x1140bd0 | Name: _Z12luaK_stringKP9FuncStateP7TString
int __fastcall luaK_stringK(FuncState *fs_0, TString *s)
{
  TValue v; // [rsp+8h] [rbp-10h] BYREF

  v.value.gc = (GCObject *)s;
  v.tt = 4;
  return addk(fs_0, &v, &v);
}


// Address: 0x1140c00 | Name: _ZL4addkP9FuncStateP10lua_TValueS2_
int __fastcall addk(FuncState *fs_0, TValue *k, TValue *v)
{
  Table *h; // rbx
  lua_State *L; // r14
  TValue *v7; // rax
  int result; // eax
  Proto *f; // r13
  __int64 sizek; // rbx
  int v11; // edx
  TValue *v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  int *p_tt; // rdi
  __int64 v17; // rdx
  __int64 v18; // rsi
  int *v19; // rdx
  __int64 nk; // rcx
  lu_byte marked; // al
  global_State *global; // rdi

  h = fs_0->h;
  L = fs_0->L;
  v7 = (TValue *)luaH_get(h, k);
  h->flags = 0;
  if ( v7 == &luaO_nilobject_ )
  {
    if ( !k->tt )
      luaG_runerrorL(L, (const char *)&loc_123A943 - 14409722);
    v7 = newkey(L, h, k);
    if ( v7->tt == 3 )
      return (int)v7->value.n;
  }
  else if ( v7->tt == 3 )
  {
    return (int)v7->value.n;
  }
  f = fs_0->f;
  sizek = fs_0->f->sizek;
  v7->value.n = (double)fs_0->nk;
  v7->tt = 3;
  v11 = f->sizek;
  if ( fs_0->nk >= v11 )
  {
    v12 = (TValue *)luaM_growaux_(L, f->k, &f->sizek, 0x10u, 0x3FFFF, "constant table overflow");
    f->k = v12;
    v11 = f->sizek;
    if ( (int)sizek >= v11 )
      goto LABEL_18;
LABEL_11:
    v13 = v11;
    v14 = v11 + ~sizek;
    v15 = ((_BYTE)v11 - (_BYTE)sizek) & 3;
    if ( v15 )
    {
      p_tt = &v12[sizek].tt;
      v17 = -v15;
      v18 = 0;
      do
      {
        *p_tt = 0;
        p_tt += 4;
        --v18;
      }
      while ( v17 != v18 );
      sizek -= v18;
    }
    if ( v14 >= 3 )
    {
      v19 = &v12[sizek + 3].tt;
      do
      {
        *(v19 - 12) = 0;
        *(v19 - 8) = 0;
        *(v19 - 4) = 0;
        sizek += 4;
        *v19 = 0;
        v19 += 16;
      }
      while ( sizek < v13 );
    }
    goto LABEL_18;
  }
  v12 = f->k;
  if ( (int)sizek < v11 )
    goto LABEL_11;
LABEL_18:
  nk = fs_0->nk;
  v12[nk].value.gc = v->value.gc;
  v12[nk].tt = v->tt;
  if ( v->tt >= 4 && (v->value.gc->gch.marked & 3) != 0 )
  {
    marked = f->marked;
    if ( (marked & 4) != 0 )
    {
      global = L->global;
      if ( global->gcstate == 1 )
        reallymarkobject(global, (GCObject *)sizek);
      else
        f->marked = marked & 0xF8 | global->currentwhite & 3;
    }
  }
  result = fs_0->nk;
  fs_0->nk = result + 1;
  return result;
}


// Address: 0x1140e10 | Name: _Z12luaK_numberKP9FuncStated
int __fastcall luaK_numberK(FuncState *fs_0, lua_Number a2, lua_Number r)
{
  TValue v; // [rsp+8h] [rbp-10h] BYREF

  v.value.n = a2;
  v.tt = 3;
  return addk(fs_0, &v, &v);
}


// Address: 0x1140e40 | Name: _Z15luaK_setreturnsP9FuncStateP7expdesci
void __fastcall luaK_setreturns(FuncState *fs_0, expdesc *e, int nresults)
{
  Proto *f; // r8
  InstructionV *code; // rax
  int freereg; // ecx
  int v6; // edx

  if ( e->k == VVARARG )
  {
    f = fs_0->f;
    code = fs_0->f->code;
    code[e->u.s.info].v = code[e->u.s.info].v & 0xFFFFFE00 | ((_WORD)nresults + 1) & 0x1FF;
    freereg = fs_0->freereg;
    code[e->u.s.info].v = code[e->u.s.info].v & 0xFC03FFFF | (freereg << 18) & 0x3FC0000;
    v6 = freereg + 1;
    if ( freereg >= f->maxstacksize )
    {
      if ( freereg >= 249 )
        luaX_syntaxerror(fs_0->ls, "function or expression too complex");
      f->maxstacksize = v6;
    }
    fs_0->freereg = v6;
  }
  else if ( e->k == VCALL )
  {
    fs_0->f->code[e->u.s.info].v = fs_0->f->code[e->u.s.info].v & 0xFFFC01FF | ((nresults << 9) + 512) & 0x3FE00;
  }
}


// Address: 0x1140f00 | Name: _Z14luaK_setoneretP9FuncStateP7expdesc
void __fastcall luaK_setoneret(FuncState *fs_0, expdesc *e)
{
  if ( e->k == VVARARG )
  {
    fs_0->f->code[e->u.s.info].v = fs_0->f->code[e->u.s.info].v & 0xFFFFFE00 | 2;
    e->k = VRELOCABLE;
  }
  else if ( e->k == VCALL )
  {
    e->k = VNONRELOC;
    e->u.s.info = (unsigned __int8)(fs_0->f->code[e->u.s.info].v >> 18);
  }
}


// Address: 0x1140f50 | Name: _Z18luaK_dischargevarsP9FuncStateP7expdesc
void __fastcall luaK_dischargevars(FuncState *fs_0, expdesc *e)
{
  FuncState *v3; // r14
  unsigned int info; // ebp
  RBX::Security::LuaObfuscator *encoder; // rdi
  RBX::Security::LuaObfuscator *v6; // rdi
  __int64 v7; // rax
  int *v8; // rdx
  __int64 v9; // r9
  FuncState *v10; // rsi
  __int64 v11; // r8
  Instruction v12; // esi
  int lastline; // edx
  int aux; // eax
  int v15; // ebp
  unsigned int v16; // r15d
  RBX::Security::LuaObfuscator *v17; // rdi
  int v18; // eax
  int v19; // ebp
  int v20; // [rsp+8h] [rbp-30h] BYREF
  int v21; // [rsp+10h] [rbp-28h] BYREF

  v3 = fs_0;
  switch ( e->k )
  {
    case VLOCAL:
      e->k = VNONRELOC;
      return;
    case VUPVAL:
      info = e->u.s.info;
      encoder = fs_0->encoder;
      if ( encoder
        && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
      {
        v20 = 2;
        v6 = v3->encoder;
        v7 = *(_QWORD *)v6;
        v8 = &v20;
        v9 = 0;
        v10 = v3;
        v11 = info;
        goto LABEL_16;
      }
      v19 = info | 0x8000000;
      goto LABEL_21;
    case VGLOBAL:
      v12 = e->u.s.info | 0x20000000;
      lastline = fs_0->ls->lastline;
      goto LABEL_22;
    case VINDEXED:
      aux = e->u.s.aux;
      if ( (aux & 0x100) == 0 && aux >= fs_0->nactvar )
        --fs_0->freereg;
      v15 = e->u.s.info;
      if ( (v15 & 0x100) == 0 && v15 >= fs_0->nactvar )
      {
        --fs_0->freereg;
        v15 = e->u.s.info;
      }
      v16 = e->u.s.aux;
      v17 = fs_0->encoder;
      if ( v17 && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)v17 + 32LL))(v17) )
      {
        v21 = 1;
        v6 = v3->encoder;
        v7 = *(_QWORD *)v6;
        v8 = &v21;
        v10 = v3;
        v11 = (unsigned int)v15;
        v9 = v16;
LABEL_16:
        v18 = (*(__int64 (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, __int64, __int64))(v7 + 40))(
                v6,
                v10,
                v8,
                0,
                v11,
                v9);
      }
      else
      {
        v19 = (v16 << 9) | v15 | 0x4000000;
LABEL_21:
        lastline = v3->ls->lastline;
        fs_0 = v3;
        v12 = v19;
LABEL_22:
        v18 = luaK_code(fs_0, v12, lastline);
      }
      e->u.s.info = v18;
LABEL_24:
      e->k = VRELOCABLE;
      return;
    case VCALL:
      e->k = VNONRELOC;
      e->u.s.info = (unsigned __int8)(fs_0->f->code[e->u.s.info].v >> 18);
      return;
    case VVARARG:
      fs_0->f->code[e->u.s.info].v = fs_0->f->code[e->u.s.info].v & 0xFFFFFE00 | 2;
      goto LABEL_24;
    default:
      return;
  }
}


// Address: 0x11410e0 | Name: _Z16luaK_exp2nextregP9FuncStateP7expdesc
void __fastcall luaK_exp2nextreg(FuncState *fs_0, expdesc *e)
{
  int info; // eax
  int freereg; // edx
  int v4; // eax

  luaK_dischargevars(fs_0, e);
  if ( e->k == VNONRELOC )
  {
    info = e->u.s.info;
    if ( (info & 0x100) == 0 && info >= fs_0->nactvar )
      --fs_0->freereg;
  }
  freereg = fs_0->freereg;
  v4 = freereg + 1;
  if ( freereg >= fs_0->f->maxstacksize )
  {
    if ( freereg >= 249 )
      luaX_syntaxerror(fs_0->ls, "function or expression too complex");
    fs_0->f->maxstacksize = v4;
  }
  fs_0->freereg = v4;
  exp2reg(fs_0, e, freereg);
}


// Address: 0x1141150 | Name: _ZL7exp2regP9FuncStateP7expdesci
void __fastcall exp2reg(FuncState *fs_0, expdesc *e, int reg)
{
  FuncState *v5; // r12
  expkind k; // r8d
  int t; // eax
  int v8; // ebx
  InstructionV *code; // rdx
  int v10; // ebp
  __int64 v11; // rsi
  Instruction v; // edi
  int v13; // eax
  int v14; // ecx
  int f; // edx
  __int64 v16; // r13
  InstructionV *v17; // rsi
  Instruction v18; // ebp
  int v19; // ecx
  int v20; // eax
  InstructionV *v21; // rsi
  Instruction v22; // ebp
  int v23; // ecx
  int v24; // r12d
  int v25; // eax
  int v26; // ebx
  InstructionV *v27; // rbp
  int v28; // edi
  int v29; // esi
  __int64 v30; // rcx
  Instruction v31; // edx
  int v32; // r8d
  int v33; // esi
  int v34; // ebp
  RBX::Security::LuaObfuscator *encoder; // rdi
  int v36; // eax
  FuncState *v37; // rcx
  RBX::Security::LuaObfuscator *v38; // rdi
  FuncState *v39; // rbx
  int v40; // r8d
  int jpc; // ebp
  InstructionV *v42; // rcx
  int v43; // edi
  __int64 v44; // rdx
  Instruction v45; // esi
  int v46; // r8d
  int v47; // edi
  int pc; // r9d
  int v49; // edx
  InstructionV *v50; // r10
  unsigned int *p_v; // r11
  unsigned int v52; // ebp
  int v53; // esi
  int v54; // edi
  Instruction v55; // ecx
  unsigned int *v56; // rsi
  unsigned int v57; // ecx
  int v58; // edx
  int v59; // ecx
  int v60; // ecx
  int v61; // edx
  InstructionV *v62; // r10
  unsigned int *v63; // r11
  unsigned int v64; // ebp
  int v65; // esi
  int v66; // edi
  Instruction v67; // ecx
  unsigned int *v68; // rsi
  unsigned int v69; // ecx
  int v70; // edx
  int v71; // ecx
  int v72; // ecx
  FuncState *v73; // [rsp+0h] [rbp-48h]
  int v74; // [rsp+8h] [rbp-40h] BYREF
  int v75[14]; // [rsp+10h] [rbp-38h] BYREF

  v5 = fs_0;
  discharge2reg(fs_0, e, reg);
  k = e->k;
  if ( e->k != VJMP || (t = e->u.s.info, t == -1) )
  {
LABEL_12:
    t = e->t;
    goto LABEL_13;
  }
  v8 = e->t;
  if ( v8 != -1 )
  {
    code = fs_0->f->code;
    do
    {
      v10 = v8;
      v11 = v8;
      v = code[v8].v;
      v8 = v8 + (v & 0x3FFFF) - 131070;
      if ( (v & 0x3FFFF) == 0x1FFFE )
        v8 = -1;
    }
    while ( v8 != -1 );
    v13 = ~v10 + t;
    v14 = -v13;
    if ( -v13 < 1 )
      v14 = v13;
    if ( v14 >= 0x20000 )
      goto LABEL_110;
    code[v11].v = v & 0xFFFC0000 | (v13 + 0x1FFFF) & 0x3FFFF;
    goto LABEL_12;
  }
  e->t = t;
LABEL_13:
  f = e->f;
  if ( t == f )
    goto LABEL_109;
  v16 = 0x214A80000LL;
  v73 = v5;
  if ( t != -1 )
  {
    v17 = v5->f->code;
    do
    {
      if ( t <= 0 || (v18 = v17[t - 1].v, !_bittest64(&v16, (unsigned __int64)v18 >> 26)) )
        v18 = v17[t].v;
      if ( (v18 & 0xFC000000) != 0x84000000 )
        goto LABEL_33;
      v19 = v17[t].v & 0x3FFFF;
      t = t + v19 - 131070;
      if ( v19 == 131070 )
        t = -1;
    }
    while ( t != -1 );
  }
  v20 = -1;
  if ( f != -1 )
  {
    v21 = v5->f->code;
    while ( 1 )
    {
      if ( f <= 0 || (v22 = v21[f - 1].v, !_bittest64(&v16, (unsigned __int64)v22 >> 26)) )
        v22 = v21[f].v;
      if ( (v22 & 0xFC000000) != 0x84000000 )
        break;
      v23 = v21[f].v & 0x3FFFF;
      f = f + v23 - 131070;
      if ( v23 == 131070 )
        f = -1;
      if ( f == -1 )
        goto LABEL_32;
    }
LABEL_33:
    v25 = -1;
    if ( k == VJMP || (v26 = v5->jpc, v5->jpc = -1, v25 = luaK_code(v5, 0x5001FFFEu, v5->ls->lastline), v26 == -1) )
    {
LABEL_46:
      v34 = v25;
      v5->lasttarget = v5->pc;
      encoder = v5->encoder;
      if ( encoder
        && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
      {
        v74 = 0;
        v36 = (*(__int64 (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, _QWORD, __int64))(*(_QWORD *)v5->encoder + 40LL))(
                v5->encoder,
                v5,
                &v74,
                (unsigned int)reg,
                0,
                1);
      }
      else
      {
        v36 = luaK_code(v5, (reg << 18) | 0x200, v5->ls->lastline);
      }
      v37 = v5;
      v24 = v36;
      v37->lasttarget = v37->pc;
      v38 = v37->encoder;
      if ( v38 && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)v38 + 32LL))(v38) )
      {
        v75[0] = 0;
        v39 = v73;
        v20 = (*(__int64 (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, __int64, _QWORD))(*(_QWORD *)v73->encoder + 40LL))(
                v73->encoder,
                v73,
                v75,
                (unsigned int)reg,
                1,
                0);
      }
      else
      {
        v39 = v73;
        v20 = luaK_code(v73, (reg << 18) | 1, v73->ls->lastline);
      }
      v39->lasttarget = v39->pc;
      if ( v34 != -1 )
      {
        v40 = v34;
        jpc = v39->jpc;
        if ( jpc == -1 )
        {
          v39->jpc = v40;
        }
        else
        {
          v42 = v39->f->code;
          do
          {
            v43 = jpc;
            v44 = jpc;
            v45 = v42[jpc].v;
            jpc = jpc + (v45 & 0x3FFFF) - 131070;
            if ( (v45 & 0x3FFFF) == 0x1FFFE )
              jpc = -1;
          }
          while ( jpc != -1 );
          v46 = ~v43 + v40;
          v47 = -v46;
          if ( -v46 < 1 )
            v47 = v46;
          if ( v47 >= 0x20000 )
LABEL_111:
            luaX_syntaxerror(v73->ls, "control structure too long");
          v42[v44].v = v45 & 0xFFFC0000 | (v46 + 0x1FFFF) & 0x3FFFF;
        }
      }
      goto LABEL_65;
    }
    if ( v25 == -1 )
    {
      v25 = v26;
      goto LABEL_46;
    }
    v27 = v5->f->code;
    v28 = v25;
    do
    {
      v29 = v28;
      v30 = v28;
      v31 = v27[v28].v;
      v28 = v28 + (v31 & 0x3FFFF) - 131070;
      if ( (v31 & 0x3FFFF) == 0x1FFFE )
        v28 = -1;
    }
    while ( v28 != -1 );
    v32 = ~v29 + v26;
    v33 = -v32;
    if ( -v32 < 1 )
      v33 = v32;
    if ( v33 < 0x20000 )
    {
      v27[v30].v = v31 & 0xFFFC0000 | (v32 + 0x1FFFF) & 0x3FFFF;
      goto LABEL_46;
    }
LABEL_110:
    luaX_syntaxerror(v5->ls, "control structure too long");
  }
LABEL_32:
  v24 = -1;
LABEL_65:
  pc = v73->pc;
  v73->lasttarget = pc;
  v49 = e->f;
  if ( v49 != -1 )
  {
    v50 = v73->f->code;
    do
    {
      p_v = &v50[v49].v;
      v52 = *p_v;
      v53 = *p_v & 0x3FFFF;
      v54 = v49 + v53 - 131070;
      if ( v53 == 131070 )
        v54 = -1;
      if ( v49 > 0 && (v55 = *(p_v - 1), _bittest64(&v16, (unsigned __int64)v55 >> 26)) )
      {
        v56 = p_v - 1;
      }
      else
      {
        v55 = v50[v49].v;
        v56 = &v50[v49].v;
      }
      if ( (v55 & 0xFC000000) == 0x84000000 )
      {
        if ( reg == 255 || (v55 & 0x1FF) == reg )
          v57 = (v55 & 0x3FE00) + ((v55 << 18) & 0x3FC0000) + 1543503872;
        else
          v57 = (reg << 18) & 0x3FC0000 | v55 & 0xFC03FFFF;
        *v56 = v57;
        v58 = pc + ~v49;
        v60 = -v58;
        if ( -v58 < 1 )
          v60 = v58;
        if ( v60 >= 0x20000 )
          goto LABEL_111;
        v52 = *p_v;
      }
      else
      {
        v58 = v24 + ~v49;
        v59 = -v58;
        if ( -v58 < 1 )
          v59 = v58;
        if ( v59 >= 0x20000 )
          goto LABEL_111;
      }
      *p_v = v52 & 0xFFFC0000 | (v58 + 0x1FFFF) & 0x3FFFF;
      v49 = v54;
    }
    while ( v54 != -1 );
  }
  v61 = e->t;
  v5 = v73;
  if ( v61 != -1 )
  {
    v62 = v73->f->code;
    do
    {
      v63 = &v62[v61].v;
      v64 = *v63;
      v65 = *v63 & 0x3FFFF;
      v66 = v61 + v65 - 131070;
      if ( v65 == 131070 )
        v66 = -1;
      if ( v61 > 0 && (v67 = *(v63 - 1), _bittest64(&v16, (unsigned __int64)v67 >> 26)) )
      {
        v68 = v63 - 1;
      }
      else
      {
        v67 = v62[v61].v;
        v68 = &v62[v61].v;
      }
      if ( (v67 & 0xFC000000) == 0x84000000 )
      {
        if ( reg == 255 || (v67 & 0x1FF) == reg )
          v69 = (v67 & 0x3FE00) + ((v67 << 18) & 0x3FC0000) + 1543503872;
        else
          v69 = (reg << 18) & 0x3FC0000 | v67 & 0xFC03FFFF;
        *v68 = v69;
        v70 = pc + ~v61;
        v72 = -v70;
        if ( -v70 < 1 )
          v72 = v70;
        if ( v72 >= 0x20000 )
          goto LABEL_110;
        v64 = *v63;
      }
      else
      {
        v70 = v20 + ~v61;
        v71 = -v70;
        if ( -v70 < 1 )
          v71 = v70;
        if ( v71 >= 0x20000 )
          goto LABEL_110;
      }
      *v63 = v64 & 0xFFFC0000 | (v70 + 0x1FFFF) & 0x3FFFF;
      v61 = v66;
    }
    while ( v66 != -1 );
  }
LABEL_109:
  *(_QWORD *)&e->t = -1;
  e->u.s.info = reg;
  e->k = VNONRELOC;
}


// Address: 0x11417c0 | Name: _Z15luaK_exp2anyregP9FuncStateP7expdesc
int __fastcall luaK_exp2anyreg(FuncState *fs_0, expdesc *e)
{
  int result; // eax
  int info; // eax
  int freereg; // edx
  int v5; // eax
  expdesc::$E220A7CD7544DB9DC990057CF1985215 *p_u; // rbx

  luaK_dischargevars(fs_0, e);
  if ( e->k != VNONRELOC )
    goto LABEL_4;
  result = e->u.s.info;
  if ( e->t == e->f )
    return result;
  if ( result >= fs_0->nactvar )
  {
    exp2reg(fs_0, e, result);
    p_u = &e->u;
  }
  else
  {
LABEL_4:
    luaK_dischargevars(fs_0, e);
    if ( e->k == VNONRELOC )
    {
      info = e->u.s.info;
      if ( (info & 0x100) == 0 && info >= fs_0->nactvar )
        --fs_0->freereg;
    }
    freereg = fs_0->freereg;
    v5 = freereg + 1;
    if ( freereg >= fs_0->f->maxstacksize )
    {
      if ( freereg >= 249 )
        luaX_syntaxerror(fs_0->ls, "function or expression too complex");
      fs_0->f->maxstacksize = v5;
    }
    fs_0->freereg = v5;
    exp2reg(fs_0, e, freereg);
    p_u = &e->u;
  }
  return p_u->s.info;
}


// Address: 0x1141880 | Name: _Z12luaK_exp2valP9FuncStateP7expdesc
void __fastcall luaK_exp2val(FuncState *fs_0, expdesc *e)
{
  if ( e->t == e->f )
    luaK_dischargevars(fs_0, e);
  else
    luaK_exp2anyreg(fs_0, e);
}


// Address: 0x11418a0 | Name: _Z11luaK_exp2RKP9FuncStateP7expdesc
int __fastcall luaK_exp2RK(FuncState *fs_0, expdesc *e)
{
  expkind k; // eax
  TValue *p_v; // rdx
  int info; // eax
  TValue v; // [rsp+8h] [rbp-30h] BYREF
  char v7; // [rsp+18h] [rbp-20h] BYREF
  int v8; // [rsp+20h] [rbp-18h]

  if ( e->t == e->f )
    luaK_dischargevars(fs_0, e);
  else
    luaK_exp2anyreg(fs_0, e);
  k = e->k;
  if ( (unsigned int)(e->k - 1) < 3 )
  {
LABEL_7:
    if ( fs_0->nk <= 255 )
    {
      if ( k == VKNUM )
      {
        v.value.gc = *(GCObject **)&e->u.nval;
        v.tt = 3;
      }
      else
      {
        if ( k == VNIL )
        {
          v8 = 0;
          v.value.gc = (GCObject *)fs_0->h;
          v.tt = 6;
          p_v = (TValue *)&v7;
LABEL_16:
          info = addk(fs_0, &v, p_v);
          e->u.s.info = info;
          e->k = VK;
          return info | 0x100;
        }
        v.value.b = k == VTRUE;
        v.tt = 1;
      }
      p_v = &v;
      goto LABEL_16;
    }
    return luaK_exp2anyreg(fs_0, e);
  }
  if ( k != VK )
  {
    if ( k != VKNUM )
      return luaK_exp2anyreg(fs_0, e);
    goto LABEL_7;
  }
  info = e->u.s.info;
  if ( info > 255 )
    return luaK_exp2anyreg(fs_0, e);
  return info | 0x100;
}


// Address: 0x1141990 | Name: _Z13luaK_storevarP9FuncStateP7expdescS2_
void __fastcall luaK_storevar(FuncState *fs_0, expdesc *var, expdesc *ex)
{
  FuncState *v4; // r15
  int info; // eax
  int v6; // eax
  int lastline; // edx
  Instruction v8; // esi
  unsigned int v9; // ebp
  unsigned int v10; // r12d
  unsigned int aux; // ebx
  RBX::Security::LuaObfuscator *v12; // rdi
  RBX::Security::LuaObfuscator *v13; // rdi
  __int64 v14; // rax
  int *v15; // rdx
  FuncState *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // ebp
  unsigned int v21; // ebx
  RBX::Security::LuaObfuscator *encoder; // rdi
  int v23; // eax
  int v24; // [rsp+0h] [rbp-38h] BYREF
  int v25; // [rsp+8h] [rbp-30h] BYREF

  v4 = fs_0;
  switch ( var->k )
  {
    case VLOCAL:
      if ( ex->k == VNONRELOC )
      {
        info = ex->u.s.info;
        if ( (info & 0x100) == 0 && info >= fs_0->nactvar )
          --fs_0->freereg;
      }
      exp2reg(fs_0, ex, var->u.s.info);
      return;
    case VUPVAL:
      v20 = luaK_exp2anyreg(fs_0, ex);
      v21 = var->u.s.info;
      encoder = fs_0->encoder;
      if ( encoder
        && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
      {
        v25 = 5;
        v13 = v4->encoder;
        v14 = *(_QWORD *)v13;
        v15 = &v25;
        v19 = 0;
        v16 = v4;
        v17 = v20;
        v18 = v21;
        goto LABEL_14;
      }
      lastline = v4->ls->lastline;
      fs_0 = v4;
      v8 = (v20 << 18) | v21 | 0x14000000;
      goto LABEL_18;
    case VGLOBAL:
      v6 = luaK_exp2anyreg(fs_0, ex);
      lastline = fs_0->ls->lastline;
      v8 = var->u.s.info | (v6 << 18) | 0xC000000;
      goto LABEL_18;
    case VINDEXED:
      v9 = luaK_exp2RK(fs_0, ex);
      v10 = var->u.s.info;
      aux = var->u.s.aux;
      v12 = fs_0->encoder;
      if ( v12 && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)v12 + 32LL))(v12) )
      {
        v24 = 15;
        v13 = v4->encoder;
        v14 = *(_QWORD *)v13;
        v15 = &v24;
        v16 = v4;
        v17 = v10;
        v18 = aux;
        v19 = v9;
LABEL_14:
        (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, __int64, __int64, __int64, int, int))(v14 + 40))(
          v13,
          v16,
          v15,
          v17,
          v18,
          v19,
          v24,
          v25);
        if ( ex->k != VNONRELOC )
          return;
LABEL_20:
        v23 = ex->u.s.info;
        if ( (v23 & 0x100) == 0 && v23 >= v4->nactvar )
          --v4->freereg;
        return;
      }
      lastline = v4->ls->lastline;
      fs_0 = v4;
      v8 = (v10 << 18) | aux | (v9 << 9) | 0x3C000000;
LABEL_18:
      luaK_code(fs_0, v8, lastline);
LABEL_19:
      if ( ex->k == VNONRELOC )
        goto LABEL_20;
      return;
    default:
      goto LABEL_19;
  }
}


// Address: 0x1141b30 | Name: _Z9luaK_selfP9FuncStateP7expdescS2_
void __fastcall luaK_self(FuncState *fs_0, expdesc *e, expdesc *key)
{
  __int64 v3; // rax
  int info; // eax
  int freereg; // r12d
  int v8; // eax
  unsigned int v9; // r13d
  unsigned int v10; // ebp
  RBX::Security::LuaObfuscator *encoder; // rdi
  int v12; // eax
  _QWORD v13[7]; // [rsp+0h] [rbp-38h] BYREF

  v13[0] = v3;
  luaK_exp2anyreg(fs_0, e);
  if ( e->k == VNONRELOC )
  {
    info = e->u.s.info;
    if ( (info & 0x100) == 0 && info >= fs_0->nactvar )
      --fs_0->freereg;
  }
  freereg = fs_0->freereg;
  v8 = freereg + 2;
  if ( freereg + 2 > fs_0->f->maxstacksize )
  {
    if ( freereg >= 248 )
      luaX_syntaxerror(fs_0->ls, "function or expression too complex");
    fs_0->f->maxstacksize = v8;
  }
  fs_0->freereg = v8;
  v9 = e->u.s.info;
  v10 = luaK_exp2RK(fs_0, key);
  encoder = fs_0->encoder;
  if ( encoder
    && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
  {
    LODWORD(v13[0]) = 9;
    (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, _QWORD *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs_0->encoder + 40LL))(
      fs_0->encoder,
      fs_0,
      v13,
      (unsigned int)freereg,
      v9,
      v10);
    if ( key->k != VNONRELOC )
      goto LABEL_16;
  }
  else
  {
    luaK_code(fs_0, (v10 << 9) | v9 | (freereg << 18) | 0x24000000, fs_0->ls->lastline);
    if ( key->k != VNONRELOC )
      goto LABEL_16;
  }
  v12 = key->u.s.info;
  if ( (v12 & 0x100) == 0 && v12 >= fs_0->nactvar )
    --fs_0->freereg;
LABEL_16:
  e->u.s.info = freereg;
  e->k = VNONRELOC;
}


// Address: 0x1141c50 | Name: _Z13luaK_goiftrueP9FuncStateP7expdesc
void __fastcall luaK_goiftrue(FuncState *fs_0, expdesc *e)
{
  int jpc; // r12d
  int v5; // eax
  InstructionV *code; // rcx
  int v7; // ebx
  int v8; // edi
  __int64 v9; // rdx
  Instruction v; // esi
  int v11; // r12d
  int v12; // edi
  __int64 info; // rcx
  InstructionV *v14; // rax
  Instruction v15; // ecx
  __int64 v16; // rsi
  int f; // edi
  InstructionV *v18; // rax
  int v19; // esi
  __int64 v20; // rcx
  Instruction v21; // edx
  int v22; // r12d
  int v23; // esi
  int t; // eax
  int v25; // ebp
  InstructionV *v26; // rcx
  int v27; // edi
  __int64 v28; // rdx
  Instruction v29; // esi
  int v30; // eax
  int v31; // edi

  luaK_dischargevars(fs_0, e);
  switch ( e->k )
  {
    case VTRUE:
    case VK:
    case VKNUM:
      goto LABEL_29;
    case VFALSE:
      jpc = fs_0->jpc;
      fs_0->jpc = -1;
      v5 = luaK_code(fs_0, 0x5001FFFEu, fs_0->ls->lastline);
      if ( jpc == -1 )
        goto LABEL_18;
      if ( v5 == -1 )
        goto LABEL_19;
      code = fs_0->f->code;
      v7 = v5;
      do
      {
        v8 = v7;
        v9 = v7;
        v = code[v7].v;
        v7 = v7 + (v & 0x3FFFF) - 131070;
        if ( (v & 0x3FFFF) == 0x1FFFE )
          v7 = -1;
      }
      while ( v7 != -1 );
      v11 = ~v8 + jpc;
      v12 = -v11;
      if ( -v11 < 1 )
        v12 = v11;
      if ( v12 >= 0x20000 )
        goto LABEL_41;
      code[v9].v = v & 0xFFFC0000 | (v11 + 0x1FFFF) & 0x3FFFF;
LABEL_18:
      jpc = v5;
      if ( v5 == -1 )
        goto LABEL_29;
LABEL_19:
      f = e->f;
      if ( f == -1 )
      {
        e->f = jpc;
      }
      else
      {
        v18 = fs_0->f->code;
        do
        {
          v19 = f;
          v20 = f;
          v21 = v18[f].v;
          f = f + (v21 & 0x3FFFF) - 131070;
          if ( (v21 & 0x3FFFF) == 0x1FFFE )
            f = -1;
        }
        while ( f != -1 );
        v22 = ~v19 + jpc;
        v23 = -v22;
        if ( -v22 < 1 )
          v23 = v22;
        if ( v23 >= 0x20000 )
          goto LABEL_41;
        v18[v20].v = v21 & 0xFFFC0000 | (v22 + 0x1FFFF) & 0x3FFFF;
      }
LABEL_29:
      t = e->t;
      fs_0->lasttarget = fs_0->pc;
      if ( t != -1 )
      {
        v25 = fs_0->jpc;
        if ( v25 == -1 )
        {
          fs_0->jpc = t;
          goto LABEL_40;
        }
        v26 = fs_0->f->code;
        do
        {
          v27 = v25;
          v28 = v25;
          v29 = v26[v25].v;
          v25 = v25 + (v29 & 0x3FFFF) - 131070;
          if ( (v29 & 0x3FFFF) == 0x1FFFE )
            v25 = -1;
        }
        while ( v25 != -1 );
        v30 = ~v27 + t;
        v31 = -v30;
        if ( -v30 < 1 )
          v31 = v30;
        if ( v31 < 0x20000 )
        {
          v26[v28].v = v29 & 0xFFFC0000 | (v30 + 0x1FFFF) & 0x3FFFF;
          goto LABEL_40;
        }
LABEL_41:
        luaX_syntaxerror(fs_0->ls, "control structure too long");
      }
LABEL_40:
      e->t = -1;
      return;
    case VJMP:
      info = e->u.s.info;
      v14 = &fs_0->f->code[info];
      if ( info > 0 && (v15 = v14[-1].v, v16 = 0x214A80000LL, _bittest64(&v16, (unsigned __int64)v15 >> 26)) )
        --v14;
      else
        v15 = v14->v;
      v14->v = v15 & 0xFC03FFFF | (((v15 & 0x3FC0000) == 0) << 18);
      v5 = e->u.s.info;
      goto LABEL_18;
    default:
      v5 = jumponcond(fs_0, e, 0);
      goto LABEL_18;
  }
}


// Address: 0x1141eb0 | Name: _ZL10jumponcondP9FuncStateP7expdesci
int __fastcall jumponcond(FuncState *fs_0, expdesc *e, int cond)
{
  Instruction v; // r15d
  unsigned int v6; // r15d
  int v7; // ebp
  RBX::Security::LuaObfuscator *encoder; // rdi
  LexState **p_ls; // r14
  int freereg; // edx
  int v11; // eax
  int info; // eax
  expdesc::$E220A7CD7544DB9DC990057CF1985215 *p_u; // rbp
  unsigned int v14; // ebp
  RBX::Security::LuaObfuscator *v15; // rdi
  LexState **v16; // r15
  int v17; // r14d
  int result; // eax
  InstructionV *v19; // rcx
  int v20; // ebx
  int v21; // edi
  __int64 v22; // rdx
  Instruction v23; // esi
  int v24; // r14d
  int v25; // edi
  int jpc; // r15d
  InstructionV *code; // rcx
  int v28; // ebx
  int v29; // edi
  __int64 v30; // rdx
  Instruction v31; // esi
  int v32; // r15d
  int v33; // edi
  int v34; // [rsp+8h] [rbp-30h] BYREF
  int v35[10]; // [rsp+10h] [rbp-28h] BYREF

  if ( e->k == VNONRELOC )
    goto LABEL_11;
  if ( e->k == VRELOCABLE )
  {
    v = fs_0->f->code[e->u.s.info].v;
    if ( (v & 0xFC000000) == 0x58000000 )
    {
      --fs_0->pc;
      v6 = v & 0x1FF;
      v7 = cond == 0;
      encoder = fs_0->encoder;
      if ( encoder
        && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
      {
        v34 = 23;
        (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, _QWORD, bool))(*(_QWORD *)fs_0->encoder + 40LL))(
          fs_0->encoder,
          fs_0,
          &v34,
          v6,
          0,
          cond == 0);
        p_ls = &fs_0->ls;
      }
      else
      {
        p_ls = &fs_0->ls;
        luaK_code(fs_0, (v6 << 18) | (v7 << 9) | 0x5C000000, fs_0->ls->lastline);
      }
      jpc = fs_0->jpc;
      fs_0->jpc = -1;
      result = luaK_code(fs_0, 0x5001FFFEu, fs_0->ls->lastline);
      if ( jpc != -1 )
      {
        if ( result == -1 )
        {
          return jpc;
        }
        else
        {
          code = fs_0->f->code;
          v28 = result;
          do
          {
            v29 = v28;
            v30 = v28;
            v31 = code[v28].v;
            v28 = v28 + (v31 & 0x3FFFF) - 131070;
            if ( (v31 & 0x3FFFF) == 0x1FFFE )
              v28 = -1;
          }
          while ( v28 != -1 );
          v32 = ~v29 + jpc;
          v33 = -v32;
          if ( -v32 < 1 )
            v33 = v32;
          if ( v33 >= 0x20000 )
            luaX_syntaxerror(*p_ls, "control structure too long");
          code[v30].v = v31 & 0xFFFC0000 | (v32 + 0x1FFFF) & 0x3FFFF;
        }
      }
      return result;
    }
  }
  freereg = fs_0->freereg;
  v11 = freereg + 1;
  if ( freereg >= fs_0->f->maxstacksize )
  {
    if ( freereg >= 249 )
      luaX_syntaxerror(fs_0->ls, "function or expression too complex");
    fs_0->f->maxstacksize = v11;
  }
  fs_0->freereg = v11;
  discharge2reg(fs_0, e, freereg);
  if ( e->k == VNONRELOC )
  {
LABEL_11:
    info = e->u.s.info;
    p_u = &e->u;
    if ( (info & 0x100) == 0 && info >= fs_0->nactvar )
      --fs_0->freereg;
  }
  else
  {
    p_u = &e->u;
  }
  v14 = p_u->s.info;
  v15 = fs_0->encoder;
  if ( v15 && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)v15 + 32LL))(v15) )
  {
    v35[0] = 33;
    (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, __int64, _QWORD, _QWORD))(*(_QWORD *)fs_0->encoder + 40LL))(
      fs_0->encoder,
      fs_0,
      v35,
      255,
      v14,
      (unsigned int)cond);
    v16 = &fs_0->ls;
  }
  else
  {
    v16 = &fs_0->ls;
    luaK_code(fs_0, v14 | (cond << 9) | 0x87FC0000, fs_0->ls->lastline);
  }
  v17 = fs_0->jpc;
  fs_0->jpc = -1;
  result = luaK_code(fs_0, 0x5001FFFEu, fs_0->ls->lastline);
  if ( v17 != -1 )
  {
    if ( result == -1 )
    {
      return v17;
    }
    else
    {
      v19 = fs_0->f->code;
      v20 = result;
      do
      {
        v21 = v20;
        v22 = v20;
        v23 = v19[v20].v;
        v20 = v20 + (v23 & 0x3FFFF) - 131070;
        if ( (v23 & 0x3FFFF) == 0x1FFFE )
          v20 = -1;
      }
      while ( v20 != -1 );
      v24 = ~v21 + v17;
      v25 = -v24;
      if ( -v24 < 1 )
        v25 = v24;
      if ( v25 >= 0x20000 )
        luaX_syntaxerror(*v16, "control structure too long");
      v19[v22].v = v23 & 0xFFFC0000 | (v24 + 0x1FFFF) & 0x3FFFF;
    }
  }
  return result;
}


// Address: 0x11421c0 | Name: _Z12luaK_indexedP9FuncStateP7expdescS2_
void __fastcall luaK_indexed(FuncState *fs_0, expdesc *t, expdesc *k)
{
  t->u.s.aux = luaK_exp2RK(fs_0, k);
  t->k = VINDEXED;
}


// Address: 0x11421e0 | Name: _Z11luaK_prefixP9FuncState5UnOprP7expdesc
void __fastcall luaK_prefix(FuncState *fs_0, UnOpr op, expdesc *e)
{
  OpCode v5; // esi
  __int64 v6; // r12
  __int64 info; // rcx
  InstructionV *v8; // rax
  Instruction v; // ecx
  int freereg; // edx
  int v11; // eax
  expdesc::$E220A7CD7544DB9DC990057CF1985215 *p_u; // rax
  int v13; // ecx
  unsigned int v14; // r15d
  RBX::Security::LuaObfuscator *encoder; // rdi
  int v16; // eax
  int t; // ecx
  int f; // eax
  InstructionV *code; // rax
  InstructionV *v20; // rsi
  Instruction v21; // ebx
  InstructionV *v22; // rbp
  int v23; // esi
  InstructionV *v24; // rcx
  InstructionV *v25; // rsi
  Instruction v26; // ebx
  InstructionV *v27; // rbp
  int v28; // esi
  int v29; // [rsp+8h] [rbp-50h] BYREF
  expdesc e2; // [rsp+10h] [rbp-48h] BYREF

  *(_QWORD *)&e2.t = -1;
  e2.k = VKNUM;
  e2.u.nval = 0.0;
  switch ( op )
  {
    case UnOpr::OPR_LEN:
      luaK_exp2anyreg(fs_0, e);
      v5 = OP_LEN;
LABEL_12:
      codearith(fs_0, v5, e, &e2);
      return;
    case UnOpr::OPR_NOT:
      v6 = 0x214A80000LL;
      luaK_dischargevars(fs_0, e);
      switch ( e->k )
      {
        case VNIL:
        case VFALSE:
          e->k = VTRUE;
          break;
        case VTRUE:
        case VK:
        case VKNUM:
          e->k = VFALSE;
          break;
        case VJMP:
          info = e->u.s.info;
          v8 = &fs_0->f->code[info];
          if ( info > 0 && (v = v8[-1].v, _bittest64(&v6, (unsigned __int64)v >> 26)) )
            --v8;
          else
            v = v8->v;
          v8->v = v & 0xFC03FFFF | (((v & 0x3FC0000) == 0) << 18);
          break;
        case VRELOCABLE:
          freereg = fs_0->freereg;
          v11 = freereg + 1;
          if ( freereg >= fs_0->f->maxstacksize )
          {
            if ( freereg >= 249 )
              luaX_syntaxerror(fs_0->ls, "function or expression too complex");
            fs_0->f->maxstacksize = v11;
          }
          fs_0->freereg = v11;
          discharge2reg(fs_0, e, freereg);
          if ( e->k == VNONRELOC )
            goto LABEL_21;
          p_u = &e->u;
          goto LABEL_25;
        case VNONRELOC:
LABEL_21:
          p_u = &e->u;
          v13 = e->u.s.info;
          if ( (v13 & 0x100) == 0 && v13 >= fs_0->nactvar )
            --fs_0->freereg;
LABEL_25:
          v14 = p_u->s.info;
          encoder = fs_0->encoder;
          if ( encoder
            && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
          {
            v29 = 22;
            v16 = (*(__int64 (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs_0->encoder + 40LL))(
                    fs_0->encoder,
                    fs_0,
                    &v29,
                    0,
                    v14,
                    0);
          }
          else
          {
            v16 = luaK_code(fs_0, v14 | 0x58000000, fs_0->ls->lastline);
          }
          e->u.s.info = v16;
          e->k = VRELOCABLE;
          break;
        default:
          break;
      }
      t = e->t;
      f = e->f;
      e->f = t;
      e->t = f;
      if ( t != -1 )
      {
        code = fs_0->f->code;
        do
        {
          v20 = &code[t];
          if ( t > 0 && (v21 = v20[-1].v, _bittest64(&v6, (unsigned __int64)v21 >> 26)) )
          {
            v22 = v20 - 1;
          }
          else
          {
            v21 = v20->v;
            v22 = &code[t];
          }
          if ( (v21 & 0xFC000000) == 0x84000000 )
            v22->v = (v21 & 0x3FE00) + ((v21 << 18) & 0x3FC0000) + 1543503872;
          v23 = v20->v & 0x3FFFF;
          t = t + v23 - 131070;
          if ( v23 == 131070 )
            t = -1;
        }
        while ( t != -1 );
        f = e->t;
      }
      if ( f != -1 )
      {
        v24 = fs_0->f->code;
        do
        {
          v25 = &v24[f];
          if ( f > 0 && (v26 = v25[-1].v, _bittest64(&v6, (unsigned __int64)v26 >> 26)) )
          {
            v27 = v25 - 1;
          }
          else
          {
            v26 = v25->v;
            v27 = &v24[f];
          }
          if ( (v26 & 0xFC000000) == 0x84000000 )
            v27->v = (v26 & 0x3FE00) + ((v26 << 18) & 0x3FC0000) + 1543503872;
          v28 = v25->v & 0x3FFFF;
          f = f + v28 - 131070;
          if ( v28 == 131070 )
            f = -1;
        }
        while ( f != -1 );
      }
      break;
    case UnOpr::OPR_MINUS:
      if ( e->k != VKNUM || e->t != -1 || e->f != -1 )
        luaK_exp2anyreg(fs_0, e);
      v5 = OP_UNM;
      goto LABEL_12;
  }
}


// Address: 0x1142540 | Name: _ZL9codearithP9FuncState6OpCodeP7expdescS3_
void __fastcall codearith(FuncState *fs_0, OpCode op, expdesc *e1, expdesc *e2)
{
  int v7; // ebp
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  int info; // eax
  RBX::Security::LuaObfuscator *encoder; // rdi
  int v13; // eax
  double v14; // xmm0_8
  double nval; // xmm2_8
  double v16; // xmm1_8
  double v17; // xmm2_8
  OpCode v18; // [rsp+0h] [rbp-58h] BYREF
  double v19[9]; // [rsp+10h] [rbp-48h]

  if ( e1->k != VKNUM || e1->t != -1 || e1->f != -1 || e2->k != VKNUM || e2->t != -1 || e2->f != -1 )
  {
    v7 = 0;
    if ( op != OP_LEN && op != OP_UNM )
LABEL_9:
      v7 = luaK_exp2RK(fs_0, e2);
LABEL_10:
    v8 = luaK_exp2RK(fs_0, e1);
    if ( v8 <= v7 )
    {
      if ( e2->k == VNONRELOC )
      {
        info = e2->u.s.info;
        if ( (info & 0x100) == 0 && info >= fs_0->nactvar )
          --fs_0->freereg;
      }
      if ( e1->k != VNONRELOC )
        goto LABEL_26;
      v10 = e1->u.s.info;
      if ( (v10 & 0x100) != 0 )
        goto LABEL_26;
    }
    else
    {
      if ( e1->k == VNONRELOC )
      {
        v9 = e1->u.s.info;
        if ( (v9 & 0x100) == 0 && v9 >= fs_0->nactvar )
          --fs_0->freereg;
      }
      if ( e2->k != VNONRELOC )
        goto LABEL_26;
      v10 = e2->u.s.info;
      if ( (v10 & 0x100) != 0 )
        goto LABEL_26;
    }
    if ( v10 >= fs_0->nactvar )
      --fs_0->freereg;
LABEL_26:
    encoder = fs_0->encoder;
    if ( encoder
      && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
    {
      v18 = op;
      v13 = (*(__int64 (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, OpCode *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs_0->encoder + 40LL))(
              fs_0->encoder,
              fs_0,
              &v18,
              0,
              (unsigned int)v8,
              (unsigned int)v7);
    }
    else
    {
      v13 = luaK_code(fs_0, (op << 26) | v8 | (v7 << 9), fs_0->ls->lastline);
    }
    e1->u.s.info = v13;
    e1->k = VRELOCABLE;
    return;
  }
  v14 = 0.0;
  nval = e1->u.nval;
  v16 = e2->u.nval;
  v7 = 0;
  switch ( op )
  {
    case OP_DIV:
      if ( v16 == 0.0 )
        goto LABEL_9;
      v17 = nval / v16;
      goto LABEL_41;
    case OP_SUB:
      v17 = nval - v16;
      goto LABEL_41;
    case OP_MOD:
      if ( v16 == 0.0 )
        goto LABEL_9;
      *(_OWORD *)v19 = *(unsigned __int64 *)&e1->u.nval;
      v14 = v19[0] - floor(nval / v16) * v16;
      break;
    case OP_POW:
      v14 = pow(e1->u.nval, v16);
      break;
    case OP_ADD:
      v17 = nval + v16;
      goto LABEL_41;
    case OP_MUL:
      v17 = nval * v16;
      goto LABEL_41;
    case OP_LEN:
      goto LABEL_10;
    case OP_UNM:
      v17 = -nval;
LABEL_41:
      v14 = v17;
      break;
    default:
      break;
  }
  e1->u.nval = v14;
}


// Address: 0x1142770 | Name: _Z10luaK_infixP9FuncState6BinOprP7expdesc
void __fastcall luaK_infix(FuncState *fs_0, BinOpr op, expdesc *v)
{
  int info; // eax
  int freereg; // edx
  int v7; // eax
  int jpc; // r15d
  int v9; // eax
  InstructionV *code; // r8
  int v11; // ebp
  int v12; // edi
  __int64 v13; // rdx
  Instruction v14; // esi
  int v15; // r15d
  int v16; // ecx
  int t; // edi
  InstructionV *v18; // rax
  int v19; // esi
  __int64 v20; // rcx
  Instruction v21; // edx
  int v22; // r15d
  int v23; // esi
  int f; // r8d
  int v25; // ebp
  InstructionV *v26; // rcx
  int v27; // edi
  __int64 v28; // rdx
  Instruction v29; // esi
  int v30; // r8d
  int v31; // eax

  switch ( op )
  {
    case BinOpr::OPR_ADD:
    case BinOpr::OPR_SUB:
    case BinOpr::OPR_MUL:
    case BinOpr::OPR_DIV:
    case BinOpr::OPR_MOD:
    case BinOpr::OPR_POW:
      if ( v->k != VKNUM || v->t != -1 || v->f != -1 )
        goto LABEL_5;
      return;
    case BinOpr::OPR_CONCAT:
      luaK_dischargevars(fs_0, v);
      if ( v->k == VNONRELOC )
      {
        info = v->u.s.info;
        if ( (info & 0x100) == 0 && info >= fs_0->nactvar )
          --fs_0->freereg;
      }
      freereg = fs_0->freereg;
      v7 = freereg + 1;
      if ( freereg >= fs_0->f->maxstacksize )
      {
        if ( freereg >= 249 )
          luaX_syntaxerror(fs_0->ls, "function or expression too complex");
        fs_0->f->maxstacksize = v7;
      }
      fs_0->freereg = v7;
      exp2reg(fs_0, v, freereg);
      return;
    case BinOpr::OPR_AND:
      luaK_goiftrue(fs_0, v);
      return;
    case BinOpr::OPR_OR:
      luaK_dischargevars(fs_0, v);
      switch ( v->k )
      {
        case VNIL:
        case VFALSE:
          goto LABEL_39;
        case VTRUE:
          jpc = fs_0->jpc;
          fs_0->jpc = -1;
          v9 = luaK_code(fs_0, 0x5001FFFEu, fs_0->ls->lastline);
          if ( jpc == -1 )
            goto LABEL_28;
          if ( v9 == -1 )
            goto LABEL_29;
          code = fs_0->f->code;
          v11 = v9;
          do
          {
            v12 = v11;
            v13 = v11;
            v14 = code[v11].v;
            v11 = v11 + (v14 & 0x3FFFF) - 131070;
            if ( (v14 & 0x3FFFF) == 0x1FFFE )
              v11 = -1;
          }
          while ( v11 != -1 );
          v15 = ~v12 + jpc;
          v16 = -v15;
          if ( -v15 < 1 )
            v16 = v15;
          if ( v16 >= 0x20000 )
            goto LABEL_52;
          code[v13].v = v14 & 0xFFFC0000 | (v15 + 0x1FFFF) & 0x3FFFF;
LABEL_28:
          jpc = v9;
          if ( v9 == -1 )
            goto LABEL_39;
LABEL_29:
          t = v->t;
          if ( t == -1 )
          {
            v->t = jpc;
          }
          else
          {
            v18 = fs_0->f->code;
            do
            {
              v19 = t;
              v20 = t;
              v21 = v18[t].v;
              t = t + (v21 & 0x3FFFF) - 131070;
              if ( (v21 & 0x3FFFF) == 0x1FFFE )
                t = -1;
            }
            while ( t != -1 );
            v22 = ~v19 + jpc;
            v23 = -v22;
            if ( -v22 < 1 )
              v23 = v22;
            if ( v23 >= 0x20000 )
              goto LABEL_52;
            v18[v20].v = v21 & 0xFFFC0000 | (v22 + 0x1FFFF) & 0x3FFFF;
          }
LABEL_39:
          f = v->f;
          fs_0->lasttarget = fs_0->pc;
          if ( f != -1 )
          {
            v25 = fs_0->jpc;
            if ( v25 == -1 )
            {
              fs_0->jpc = f;
              goto LABEL_50;
            }
            v26 = fs_0->f->code;
            do
            {
              v27 = v25;
              v28 = v25;
              v29 = v26[v25].v;
              v25 = v25 + (v29 & 0x3FFFF) - 131070;
              if ( (v29 & 0x3FFFF) == 0x1FFFE )
                v25 = -1;
            }
            while ( v25 != -1 );
            v30 = ~v27 + f;
            v31 = -v30;
            if ( -v30 < 1 )
              v31 = v30;
            if ( v31 < 0x20000 )
            {
              v26[v28].v = v29 & 0xFFFC0000 | (v30 + 0x1FFFF) & 0x3FFFF;
              goto LABEL_50;
            }
LABEL_52:
            luaX_syntaxerror(fs_0->ls, "control structure too long");
          }
LABEL_50:
          v->f = -1;
          return;
        case VJMP:
          v9 = v->u.s.info;
          goto LABEL_28;
        default:
          v9 = jumponcond(fs_0, v, 1);
          goto LABEL_28;
      }
    default:
LABEL_5:
      luaK_exp2RK(fs_0, v);
      return;
  }
}


// Address: 0x1142a50 | Name: _Z11luaK_posfixP9FuncState6BinOprP7expdescS3_
void __fastcall luaK_posfix(FuncState *fs_0, BinOpr op, expdesc *e1, expdesc *e2)
{
  OpCode v7; // esi
  int f; // r8d
  int t; // eax
  InstructionV *v10; // rcx
  int v11; // edi
  __int64 v12; // rdx
  Instruction v13; // esi
  OpCode v14; // esi
  int v15; // edx
  int v16; // eax
  int v17; // r8d
  int v18; // eax
  InstructionV *code; // rdx
  __int64 info; // rcx
  Instruction v; // eax
  InstructionV *v22; // rcx
  int v23; // esi
  int v24; // eax
  int freereg; // edx
  int v26; // eax

  switch ( op )
  {
    case BinOpr::OPR_ADD:
      v7 = OP_ADD;
      goto LABEL_51;
    case BinOpr::OPR_SUB:
      v7 = OP_SUB;
      goto LABEL_51;
    case BinOpr::OPR_MUL:
      v7 = OP_MUL;
      goto LABEL_51;
    case BinOpr::OPR_DIV:
      v7 = OP_DIV;
      goto LABEL_51;
    case BinOpr::OPR_MOD:
      v7 = OP_MOD;
      goto LABEL_51;
    case BinOpr::OPR_POW:
      v7 = OP_POW;
      goto LABEL_51;
    case BinOpr::OPR_CONCAT:
      if ( e2->t == e2->f )
      {
        luaK_dischargevars(fs_0, e2);
        if ( e2->k != VRELOCABLE )
          goto LABEL_43;
      }
      else
      {
        luaK_exp2anyreg(fs_0, e2);
        if ( e2->k != VRELOCABLE )
          goto LABEL_43;
      }
      code = fs_0->f->code;
      info = e2->u.s.info;
      v = code[info].v;
      if ( (v & 0xFC000000) == 0x64000000 )
      {
        v22 = &code[info];
        if ( e1->k == VNONRELOC )
        {
          v23 = e1->u.s.info;
          if ( (v23 & 0x100) == 0 && v23 >= fs_0->nactvar )
          {
            --fs_0->freereg;
            v22 = &code[e2->u.s.info];
            v = v22->v;
          }
        }
        v22->v = v & 0xFFFFFE00 | e1->u.s.info & 0x1FF;
        e1->k = VRELOCABLE;
        e1->u.s.info = e2->u.s.info;
        return;
      }
LABEL_43:
      luaK_dischargevars(fs_0, e2);
      if ( e2->k == VNONRELOC )
      {
        v24 = e2->u.s.info;
        if ( (v24 & 0x100) == 0 && v24 >= fs_0->nactvar )
          --fs_0->freereg;
      }
      freereg = fs_0->freereg;
      v26 = freereg + 1;
      if ( freereg >= fs_0->f->maxstacksize )
      {
        if ( freereg >= 249 )
          luaX_syntaxerror(fs_0->ls, "function or expression too complex");
        fs_0->f->maxstacksize = v26;
      }
      fs_0->freereg = v26;
      exp2reg(fs_0, e2, freereg);
      v7 = OP_CONCAT;
LABEL_51:
      codearith(fs_0, v7, e1, e2);
      return;
    case BinOpr::OPR_NE:
      v14 = OP_EQ;
      v15 = 0;
      goto LABEL_35;
    case BinOpr::OPR_EQ:
      v14 = OP_EQ;
      goto LABEL_34;
    case BinOpr::OPR_LT:
      v14 = OP_LT;
      goto LABEL_34;
    case BinOpr::OPR_LE:
      v14 = OP_LE;
LABEL_34:
      v15 = 1;
      goto LABEL_35;
    case BinOpr::OPR_GT:
      v14 = OP_LT;
      v15 = 0;
      goto LABEL_35;
    case BinOpr::OPR_GE:
      v14 = OP_LE;
      v15 = 0;
LABEL_35:
      codecomp(fs_0, v14, v15, e1, e2);
      return;
    case BinOpr::OPR_AND:
      luaK_dischargevars(fs_0, e2);
      f = e1->f;
      if ( f == -1 )
        goto LABEL_54;
      v16 = e2->f;
      if ( v16 == -1 )
      {
        e2->f = f;
        goto LABEL_54;
      }
      v10 = fs_0->f->code;
      do
      {
        v11 = v16;
        v12 = v16;
        v13 = v10[v16].v;
        v16 = v16 + (v13 & 0x3FFFF) - 131070;
        if ( (v13 & 0x3FFFF) == 0x1FFFE )
          v16 = -1;
      }
      while ( v16 != -1 );
      goto LABEL_25;
    case BinOpr::OPR_OR:
      luaK_dischargevars(fs_0, e2);
      f = e1->t;
      if ( f == -1 )
        goto LABEL_54;
      t = e2->t;
      if ( t == -1 )
      {
        e2->t = f;
      }
      else
      {
        v10 = fs_0->f->code;
        do
        {
          v11 = t;
          v12 = t;
          v13 = v10[t].v;
          t = t + (v13 & 0x3FFFF) - 131070;
          if ( (v13 & 0x3FFFF) == 0x1FFFE )
            t = -1;
        }
        while ( t != -1 );
LABEL_25:
        v17 = ~v11 + f;
        v18 = -v17;
        if ( -v17 < 1 )
          v18 = v17;
        if ( v18 >= 0x20000 )
          luaX_syntaxerror(fs_0->ls, "control structure too long");
        v10[v12].v = v13 & 0xFFFC0000 | (v17 + 0x1FFFF) & 0x3FFFF;
      }
LABEL_54:
      *(_QWORD *)&e1->t = *(_QWORD *)&e2->t;
      *(_OWORD *)&e1->k = *(_OWORD *)&e2->k;
      return;
    default:
      return;
  }
}


// Address: 0x1142d80 | Name: _ZL8codecompP9FuncState6OpCodeiP7expdescS3_
void __fastcall codecomp(FuncState *fs_0, OpCode op, int cond, expdesc *e1, expdesc *e2)
{
  int v8; // r13d
  unsigned int v9; // r12d
  int info; // eax
  int v11; // eax
  unsigned int v12; // r14d
  unsigned int v13; // ebp
  RBX::Security::LuaObfuscator *encoder; // rdi
  LexState **p_ls; // r14
  Instruction v16; // r12d
  int jpc; // r15d
  int v18; // eax
  InstructionV *code; // rcx
  int v20; // ebx
  int v21; // edi
  __int64 v22; // rdx
  Instruction v; // esi
  int v24; // r15d
  int v25; // edi
  expdesc *v26; // rcx
  OpCode v27; // [rsp+8h] [rbp-40h] BYREF
  int v28; // [rsp+Ch] [rbp-3Ch]
  expdesc *v29; // [rsp+10h] [rbp-38h]

  v28 = cond;
  v8 = luaK_exp2RK(fs_0, e1);
  v9 = luaK_exp2RK(fs_0, e2);
  if ( e2->k == VNONRELOC )
  {
    info = e2->u.s.info;
    if ( (info & 0x100) == 0 && info >= fs_0->nactvar )
      --fs_0->freereg;
  }
  if ( e1->k == VNONRELOC )
  {
    v11 = e1->u.s.info;
    if ( (v11 & 0x100) == 0 && v11 >= fs_0->nactvar )
      --fs_0->freereg;
  }
  v29 = e1;
  v12 = v8;
  if ( v28 == 0 && op != OP_EQ )
  {
    v12 = v9;
    v9 = v8;
  }
  v13 = 1;
  if ( v28 != 0 || op == OP_EQ )
    v13 = v28;
  encoder = fs_0->encoder;
  if ( encoder
    && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
  {
    v27 = op;
    (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, OpCode *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs_0->encoder + 40LL))(
      fs_0->encoder,
      fs_0,
      &v27,
      v13,
      v12,
      v9);
    p_ls = &fs_0->ls;
  }
  else
  {
    v16 = v12 | (op << 26) | (v13 << 18) | (v9 << 9);
    p_ls = &fs_0->ls;
    luaK_code(fs_0, v16, fs_0->ls->lastline);
  }
  jpc = fs_0->jpc;
  fs_0->jpc = -1;
  v18 = luaK_code(fs_0, 0x5001FFFEu, fs_0->ls->lastline);
  if ( jpc != -1 )
  {
    if ( v18 == -1 )
    {
      v18 = jpc;
    }
    else
    {
      code = fs_0->f->code;
      v20 = v18;
      do
      {
        v21 = v20;
        v22 = v20;
        v = code[v20].v;
        v20 = v20 + (v & 0x3FFFF) - 131070;
        if ( (v & 0x3FFFF) == 0x1FFFE )
          v20 = -1;
      }
      while ( v20 != -1 );
      v24 = ~v21 + jpc;
      v25 = -v24;
      if ( -v24 < 1 )
        v25 = v24;
      if ( v25 >= 0x20000 )
        luaX_syntaxerror(*p_ls, "control structure too long");
      code[v22].v = v & 0xFFFC0000 | (v24 + 0x1FFFF) & 0x3FFFF;
    }
  }
  v26 = v29;
  v29->u.s.info = v18;
  v26->k = VJMP;
}


// Address: 0x1142f50 | Name: _Z12luaK_fixlineP9FuncStatei
void __fastcall luaK_fixline(FuncState *fs_0, int line)
{
  fs_0->f->lineinfo[fs_0->pc - 1] = line;
}


// Address: 0x1142f60 | Name: _Z9luaK_codeP9FuncStateji
int __fastcall luaK_code(FuncState *fs_0, Instruction i, int line)
{
  Proto *f; // r13
  int jpc; // eax
  int pc; // r10d
  InstructionV *code; // r11
  __int64 v10; // r9
  unsigned int *p_v; // rdi
  int v12; // esi
  int v13; // ebx
  Instruction v; // esi
  InstructionV *v15; // rcx
  int v16; // eax
  int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // eax
  int v20; // eax
  int v21; // ecx
  InstructionV *v22; // rax
  __int64 v23; // rcx
  int **p_lineinfo; // r13
  int result; // eax

  f = fs_0->f;
  jpc = fs_0->jpc;
  pc = fs_0->pc;
  if ( jpc != -1 )
  {
    code = f->code;
    v10 = 0x214A80000LL;
    do
    {
      p_v = &code[jpc].v;
      v12 = *p_v & 0x3FFFF;
      v13 = jpc + v12 - 131070;
      if ( v12 == 131070 )
        v13 = -1;
      if ( jpc > 0 && (v = *(p_v - 1), _bittest64(&v10, (unsigned __int64)v >> 26)) )
      {
        v15 = (InstructionV *)(p_v - 1);
      }
      else
      {
        v = code[jpc].v;
        v15 = &code[jpc];
      }
      if ( (v & 0xFC000000) == 0x84000000 )
      {
        v15->v = (v & 0x3FE00) + ((v << 18) & 0x3FC0000) + 1543503872;
        v16 = pc + ~jpc;
        v17 = -v16;
        if ( -v16 < 1 )
          v17 = v16;
        if ( v17 >= 0x20000 )
          goto LABEL_27;
        v18 = *p_v & 0xFFFC0000;
        v19 = (v16 + 0x1FFFF) & 0x3FFFF;
      }
      else
      {
        v20 = pc + ~jpc;
        v21 = -v20;
        if ( -v20 < 1 )
          v21 = v20;
        if ( v21 >= 0x20000 )
LABEL_27:
          luaX_syntaxerror(fs_0->ls, "control structure too long");
        v18 = (v20 + 0x1FFFF) & 0x3FFFF;
        v19 = *p_v & 0xFFFC0000;
      }
      *p_v = v18 | v19;
      jpc = v13;
    }
    while ( v13 != -1 );
    pc = fs_0->pc;
  }
  fs_0->jpc = -1;
  if ( pc >= f->sizecode )
  {
    v22 = (InstructionV *)luaM_growaux_(fs_0->L, f->code, &f->sizecode, 4u, 2147483645, "code size overflow");
    f->code = v22;
    pc = fs_0->pc;
  }
  else
  {
    v22 = f->code;
  }
  v23 = pc;
  v22[pc].v = i;
  if ( pc >= f->sizelineinfo )
  {
    f->lineinfo = (int *)luaM_growaux_(fs_0->L, f->lineinfo, &f->sizelineinfo, 4u, 2147483645, "code size overflow");
    p_lineinfo = &f->lineinfo;
    v23 = fs_0->pc;
  }
  else
  {
    p_lineinfo = &f->lineinfo;
  }
  (*p_lineinfo)[v23] = line;
  result = fs_0->pc;
  fs_0->pc = result + 1;
  return result;
}


// Address: 0x1143220 | Name: _Z12luaK_setlistP9FuncStateiii
void __fastcall luaK_setlist(FuncState *fs_0, int base, int nelems, int tostore)
{
  unsigned int v6; // r14d
  unsigned int v7; // ebp
  RBX::Security::LuaObfuscator *encoder; // rdi
  int lastline; // edx
  FuncState *v10; // rdi
  Instruction v11; // esi
  int v12; // [rsp+8h] [rbp-30h] BYREF
  int v13[10]; // [rsp+10h] [rbp-28h] BYREF

  v6 = (nelems - 1) / 50 + 1;
  v7 = 0;
  if ( tostore != -1 )
    v7 = tostore;
  encoder = fs_0->encoder;
  if ( nelems > 25550 )
  {
    if ( encoder
      && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
    {
      v13[0] = 30;
      (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs_0->encoder + 40LL))(
        fs_0->encoder,
        fs_0,
        v13,
        (unsigned int)base,
        v7,
        0);
    }
    else
    {
      luaK_code(fs_0, (base << 18) | v7 | 0x78000000, fs_0->ls->lastline);
    }
    lastline = fs_0->ls->lastline;
    v10 = fs_0;
    v11 = v6;
    goto LABEL_13;
  }
  if ( !encoder
    || !(*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
  {
    lastline = fs_0->ls->lastline;
    v10 = fs_0;
    v11 = (v6 << 9) | (base << 18) | v7 | 0x78000000;
LABEL_13:
    luaK_code(v10, v11, lastline);
    goto LABEL_14;
  }
  v12 = 30;
  (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs_0->encoder + 40LL))(
    fs_0->encoder,
    fs_0,
    &v12,
    (unsigned int)base,
    v7,
    v6);
LABEL_14:
  fs_0->freereg = base + 1;
}


// Address: 0x1153590 | Name: _ZL13discharge2regP9FuncStateP7expdesci
void __fastcall discharge2reg(FuncState *fs_0, expdesc *e, int reg)
{
  unsigned int info; // r15d
  RBX::Security::LuaObfuscator *encoder; // rdi
  Instruction v8; // esi
  RBX::Security::LuaObfuscator *v9; // rdi
  TValue v; // [rsp+8h] [rbp-30h] BYREF

  luaK_dischargevars(fs_0, e);
  switch ( e->k )
  {
    case VNIL:
      luaK_nil(fs_0, reg, 1);
      goto LABEL_17;
    case VTRUE:
    case VFALSE:
      info = e->k == VTRUE;
      encoder = fs_0->encoder;
      if ( encoder
        && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
      {
        v.value.b = 0;
        goto LABEL_5;
      }
      v8 = info | (reg << 18);
      goto LABEL_16;
    case VK:
      v8 = e->u.s.info | (reg << 18) | 0x10000000;
      goto LABEL_16;
    case VKNUM:
      v.value.gc = *(GCObject **)&e->u.nval;
      v.tt = 3;
      v8 = addk(fs_0, &v, &v) | (reg << 18) | 0x10000000;
      goto LABEL_16;
    case VRELOCABLE:
      fs_0->f->code[e->u.s.info].v = fs_0->f->code[e->u.s.info].v & 0xFC03FFFF | (reg << 18) & 0x3FC0000;
      goto LABEL_17;
    case VNONRELOC:
      info = e->u.s.info;
      if ( info == reg )
        goto LABEL_17;
      v9 = fs_0->encoder;
      if ( v9 && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)v9 + 32LL))(v9) )
      {
        v.value.b = 6;
LABEL_5:
        (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, TValue *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs_0->encoder + 40LL))(
          fs_0->encoder,
          fs_0,
          &v,
          (unsigned int)reg,
          info,
          0);
      }
      else
      {
        v8 = info | (reg << 18) | 0x18000000;
LABEL_16:
        luaK_code(fs_0, v8, fs_0->ls->lastline);
      }
LABEL_17:
      e->u.s.info = reg;
      e->k = VNONRELOC;
      return;
    default:
      return;
  }
}


