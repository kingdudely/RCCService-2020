// Address: 0x114c520 | Name: _Z11luaY_parserP9lua_StateP3ZioP7MbufferPKcPN3RBX8Security13LuaObfuscatorE
Proto_4 *__fastcall luaY_parser(
        lua_State_0 *L,
        ZIO *z,
        Mbuffer *buff,
        const char *name,
        RBX::Security::LuaObfuscator *encoder)
{
  size_t v7; // rax
  TString *v8; // rax
  int v9; // ecx
  int v10; // r13d
  int token; // eax
  int v12; // ebp
  LexState v14; // [rsp+0h] [rbp-2F8h] BYREF
  FuncState fs_0; // [rsp+68h] [rbp-290h] BYREF

  v14.buff = buff;
  v14.encoder = encoder;
  fs_0.encoder = encoder;
  v7 = strlen(name);
  v8 = luaS_newlstr(L, name, v7);
  luaX_setinput(L, &v14, z, v8);
  open_func(&v14, &fs_0);
  fs_0.f->is_vararg = 2;
  v14.lastline = v14.linenumber;
  if ( v14.lookahead.token == 287 )
  {
    v14.t.token = llex(&v14, &v14.t.seminfo);
  }
  else
  {
    v14.t = v14.lookahead;
    v14.lookahead.token = 287;
  }
  v9 = *(_DWORD *)&v14.L->nCcalls + 1;
  ++v14.L->nCcalls;
  if ( (unsigned __int16)v9 > 0xC8u )
    luaX_lexerror(&v14, "chunk has too many syntax levels", 0);
  v10 = 134283271;
  while ( 1 )
  {
    token = v14.t.token;
    if ( (unsigned int)(v14.t.token - 260) <= 0x1B )
    {
      if ( _bittest(&v10, v14.t.token - 260) )
        break;
    }
    v12 = statement(&v14);
    if ( v14.t.token == 59 )
    {
      v14.lastline = v14.linenumber;
      if ( v14.lookahead.token == 287 )
      {
        v14.t.token = llex(&v14, &v14.t.seminfo);
      }
      else
      {
        v14.t = v14.lookahead;
        v14.lookahead.token = 287;
      }
    }
    v14.fs->freereg = v14.fs->nactvar;
    if ( v12 )
    {
      token = v14.t.token;
      break;
    }
  }
  --v14.L->nCcalls;
  if ( token != 287 )
    error_expected(&v14, 287);
  close_func(&v14);
  if ( encoder )
    finalize(encoder, fs_0.f);
  return fs_0.f;
}


// Address: 0x114c6e0 | Name: _ZL9open_funcP8LexStateP9FuncState
void __fastcall open_func(LexState *ls, FuncState *fs_0)
{
  lua_State *L; // r14
  global_State *global; // r13
  __int64 v4; // rax
  __int64 v5; // rbx
  global_State *v6; // rax
  FuncState *fs; // rax
  Table *v8; // rax
  StkId top; // rcx
  int stacksize; // esi
  int v11; // esi
  StkId v12; // rax
  int v13; // esi
  int v14; // esi

  L = ls->L;
  global = L->global;
  v4 = (__int64)global->frealloc(L, global->ud, 0, 0, 136, 4);
  if ( !v4 )
    luaD_throw(L, 4);
  v5 = v4;
  global->totalbytes += 136LL;
  v6 = L->global;
  *(_QWORD *)v5 = v6->rootgc;
  v6->rootgc = (GCObject *)v5;
  *(_BYTE *)(v5 + 9) = v6->currentwhite & 3;
  *(_BYTE *)(v5 + 8) = 9;
  *(_OWORD *)(v5 + 44) = 0;
  *(_OWORD *)(v5 + 32) = 0;
  *(_OWORD *)(v5 + 16) = 0;
  *(_OWORD *)(v5 + 64) = 0;
  *(_DWORD *)(v5 + 80) = 0;
  *(_OWORD *)(v5 + 88) = 0;
  *(_DWORD *)(v5 + 104) = 0;
  *(_OWORD *)(v5 + 120) = 0;
  fs_0->f = (Proto *)v5;
  fs = ls->fs;
  fs_0->prev = fs;
  fs_0->ls = ls;
  fs_0->L = L;
  ls->fs = fs_0;
  *(_QWORD *)&fs_0->pc = 0xFFFFFFFF00000000LL;
  fs_0->jpc = -1;
  fs_0->bl = 0;
  *(_QWORD *)((char *)&fs_0->nk + 3) = 0;
  *(_QWORD *)&fs_0->freereg = 0;
  if ( fs )
    fs_0->encoder = fs->encoder;
  *(_QWORD *)(v5 + 40) = ls->source;
  *(_BYTE *)(v5 + 134) = 2;
  v8 = luaH_new(L, 0, 0);
  fs_0->h = v8;
  top = L->top;
  top->value.gc = (GCObject *)v8;
  top->tt = 6;
  if ( (char *)L->stack_last - (char *)L->top <= 16 )
  {
    stacksize = L->stacksize;
    if ( stacksize <= 0 )
      v11 = stacksize + 1;
    else
      v11 = 2 * stacksize;
    luaD_reallocstack(L, v11);
  }
  v12 = L->top;
  L->top = v12 + 1;
  v12[1].value.gc = (GCObject *)v5;
  v12[1].tt = 9;
  if ( (char *)L->stack_last - (char *)L->top <= 16 )
  {
    v13 = L->stacksize;
    if ( v13 <= 0 )
      v14 = v13 + 1;
    else
      v14 = 2 * v13;
    luaD_reallocstack(L, v14);
  }
  ++L->top;
}


// Address: 0x114c880 | Name: _ZL10close_funcP8LexState
void __fastcall close_func(LexState *ls)
{
  FuncState *fs; // r12
  Proto *f; // r15
  __int64 nactvar; // rsi
  int pc; // eax
  LocVar *locvars; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  RBX::Security::LuaObfuscator *encoder; // rdi
  __int64 v10; // rbx
  int v11; // r14d
  __int64 v12; // r13
  __int64 v13; // rbx
  global_State *global; // rbp
  __int64 v15; // rax
  __int64 v16; // rbx
  int v17; // r14d
  __int64 v18; // r13
  __int64 v19; // rbx
  global_State *v20; // rbp
  __int64 v21; // rax
  __int64 nk; // rbx
  int v23; // r14d
  __int64 v24; // r13
  __int64 v25; // rbx
  global_State *v26; // rbp
  __int64 v27; // rax
  __int64 np; // rbx
  int v29; // r14d
  __int64 v30; // r13
  __int64 v31; // rbx
  global_State *v32; // rbp
  __int64 v33; // rax
  __int64 nlocvars; // r14
  __int64 v35; // r13
  global_State *v36; // rbp
  __int64 v37; // rax
  __int64 nups; // r14
  __int64 v39; // r13
  global_State *v40; // rbp
  __int64 v41; // rax
  LexState *v42; // rdi
  lua_State *L; // [rsp+0h] [rbp-48h]
  int v44; // [rsp+8h] [rbp-40h] BYREF
  LexState *v45; // [rsp+10h] [rbp-38h]

  fs = ls->fs;
  L = ls->L;
  f = fs->f;
  nactvar = fs->nactvar;
  if ( fs->nactvar )
  {
    pc = fs->pc;
    locvars = f->locvars;
    v7 = fs->nactvar;
    if ( (nactvar & 1) != 0 )
    {
      locvars[fs->actvar[(unsigned __int8)(nactvar - 1)]].endpc = pc;
      v7 = nactvar - 1;
    }
    if ( (_BYTE)nactvar != 1 )
    {
      v8 = v7 + 255;
      do
      {
        locvars[fs->actvar[(unsigned __int8)v8]].endpc = pc;
        locvars[fs->actvar[(unsigned __int8)(v8 - 1)]].endpc = pc;
        v8 -= 2;
      }
      while ( (_BYTE)v8 != 0xFF );
    }
    fs->nactvar = 0;
  }
  encoder = fs->encoder;
  v45 = ls;
  if ( encoder
    && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
  {
    v44 = 34;
    (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, __int64, _QWORD))(*(_QWORD *)fs->encoder + 40LL))(
      fs->encoder,
      fs,
      &v44,
      0,
      1,
      0);
  }
  else
  {
    luaK_code(fs, 0x88000001, fs->ls->lastline);
  }
  v10 = fs->pc;
  if ( v10 < -1 )
    goto LABEL_33;
  v11 = fs->pc;
  v12 = 4LL * f->sizecode;
  v13 = 4 * v10;
  global = L->global;
  v15 = (__int64)global->frealloc(L, global->ud, f->code, v12, v13, 4);
  if ( v11 && !v15 )
    goto LABEL_32;
  global->totalbytes += v13 - v12;
  f->code = (InstructionV *)v15;
  v16 = fs->pc;
  f->sizecode = v16;
  if ( v16 <= -2 )
    goto LABEL_33;
  v17 = v16;
  v18 = 4LL * f->sizelineinfo;
  v19 = 4 * v16;
  v20 = L->global;
  v21 = (__int64)v20->frealloc(L, v20->ud, f->lineinfo, v18, v19, 4);
  if ( v17 && !v21 )
    goto LABEL_32;
  v20->totalbytes += v19 - v18;
  f->lineinfo = (int *)v21;
  f->sizelineinfo = fs->pc;
  nk = fs->nk;
  if ( nk <= -2 )
    goto LABEL_33;
  v23 = fs->nk;
  v24 = 16LL * f->sizek;
  v25 = 16 * nk;
  v26 = L->global;
  v27 = (__int64)v26->frealloc(L, v26->ud, f->k, v24, v25, 4);
  if ( v23 && !v27 )
    goto LABEL_32;
  v26->totalbytes += v25 - v24;
  f->k = (TValue *)v27;
  f->sizek = fs->nk;
  np = fs->np;
  if ( np <= -2 )
    goto LABEL_33;
  v29 = fs->np;
  v30 = 8LL * f->sizep;
  v31 = 8 * np;
  v32 = L->global;
  v33 = (__int64)v32->frealloc(L, v32->ud, f->p, v30, v31, 4);
  if ( v29 && !v33 )
    goto LABEL_32;
  v32->totalbytes += v31 - v30;
  f->p = (Proto **)v33;
  f->sizep = fs->np;
  nlocvars = fs->nlocvars;
  if ( (unsigned __int64)(nlocvars + 1) >= 0xAAAAAAAAAAAAAABLL )
LABEL_33:
    luaM_toobig(L);
  v35 = 24LL * f->sizelocvars;
  v36 = L->global;
  v37 = (__int64)v36->frealloc(L, v36->ud, f->locvars, v35, 24 * nlocvars, 4);
  if ( (_WORD)nlocvars && !v37
    || (v36->totalbytes += 24 * nlocvars - v35,
        f->locvars = (LocVar *)v37,
        f->sizelocvars = fs->nlocvars,
        nups = f->nups,
        v39 = 8LL * f->sizeupvalues,
        v40 = L->global,
        v41 = (__int64)v40->frealloc(L, v40->ud, f->upvalues, v39, 8 * nups, 4),
        nups)
    && !v41 )
  {
LABEL_32:
    luaD_throw(L, 4);
  }
  v40->totalbytes += 8 * nups - v39;
  f->upvalues = (TString **)v41;
  f->sizeupvalues = f->nups;
  v42 = v45;
  v45->fs = fs->prev;
  if ( (unsigned int)(v42->t.token - 285) <= 1 )
    luaX_newstring(v42, (const char *)&v42->t.seminfo.ts[1], v42->t.seminfo.ts->tsv.len);
  L->top -= 2;
}


// Address: 0x114cc40 | Name: _ZL8finalizePKN3RBX8Security13LuaObfuscatorEP5Proto
void __fastcall finalize(const RBX::Security::LuaObfuscator *encoder, Proto_4 *p)
{
  int *lineinfo; // rcx
  __int64 v3; // rbx
  int v4; // eax
  __int64 v5; // rbx

  if ( p->sizelineinfo > 0 )
  {
    lineinfo = p->lineinfo;
    v3 = 0;
    do
    {
      v4 = (*(__int64 (__fastcall **)(const RBX::Security::LuaObfuscator *, _QWORD, _QWORD))(*(_QWORD *)encoder + 8LL))(
             encoder,
             (unsigned int)lineinfo[v3],
             (unsigned int)v3);
      lineinfo = p->lineinfo;
      lineinfo[v3++] = v4;
    }
    while ( v3 < p->sizelineinfo );
  }
  if ( p->sizep > 0 )
  {
    v5 = 0;
    do
      finalize(encoder, p->p[v5++]);
    while ( v5 < p->sizep );
  }
}


// Address: 0x1155250 | Name: _ZL14error_expectedP8LexStatei
void __fastcall __noreturn error_expected(LexState *ls, int token)
{
  lua_State *L; // r14
  const char *v3; // rax
  const char *v4; // rax

  L = ls->L;
  v3 = luaX_token2str(ls, token);
  v4 = luaO_pushfstring(L, "'%s' expected", v3);
  luaX_syntaxerror(ls, v4);
}


// Address: 0x1155290 | Name: _ZL9statementP8LexState
int __fastcall statement(LexState *ls)
{
  int linenumber; // ebp
  FuncState *v3; // r15
  Token *p_lookahead; // rbx
  int token; // eax
  Token *v6; // rbx
  int v7; // eax
  unsigned int v8; // r12d
  __int64 v9; // r15
  char v10; // r14
  TString *v11; // rbp
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  Token *v15; // r15
  FuncState *v16; // r12
  Token *v17; // r15
  int v18; // eax
  Token *v19; // rbx
  int v20; // eax
  Token *v21; // rbx
  FuncState *v22; // r12
  Token *v23; // rbp
  FuncState *v24; // rbp
  TString *ts; // r12
  int v26; // eax
  FuncState *v27; // r14
  int freereg; // ebp
  TString *v29; // rax
  TString *v30; // rax
  TString *v31; // rax
  int v32; // ecx
  int v33; // r12d
  int v34; // ecx
  int v35; // eax
  TString *v36; // rax
  TString *v37; // rax
  int v38; // r15d
  TString *v39; // rax
  int v40; // eax
  Token *p_t; // r12
  int v42; // ebp
  int v43; // ecx
  int v44; // eax
  TString *v45; // r14
  int v46; // r15d
  int v47; // ecx
  int v48; // eax
  FuncState *fs; // r14
  BlockCnt *bl; // rbp
  int v51; // eax
  unsigned int nactvar; // ebx
  RBX::Security::LuaObfuscator *encoder; // rdi
  lua_State *L; // rax
  int v55; // ecx
  unsigned int v56; // eax
  int v57; // ecx
  int v58; // ebp
  int v59; // ecx
  int v60; // r14d
  BlockCnt *v61; // r15
  int v62; // eax
  unsigned int v63; // ebp
  RBX::Security::LuaObfuscator *v64; // rdi
  unsigned int v65; // r14d
  int v66; // edx
  int v67; // ebx
  unsigned int v68; // ebx
  RBX::Security::LuaObfuscator *v69; // rdi
  int v70; // ebp
  LHS_assign *v71; // r14
  int aux; // edx
  int v73; // ecx
  FuncState *v74; // rbp
  FuncState *v75; // r15
  Token *v76; // r12
  FuncState *v77; // rdi
  expkind v78; // eax
  int v79; // eax
  FuncState *v80; // rbp
  int v81; // ecx
  int v82; // eax
  LHS_assign *v83; // r15
  FuncState *v84; // r14
  int v85; // ecx
  int v86; // eax
  int v87; // r15d
  int v88; // eax
  int v89; // r14d
  int v90; // r15d
  int v91; // eax
  InstructionV *v92; // rcx
  int v93; // ebp
  int v94; // edi
  __int64 v95; // rdx
  Instruction v96; // esi
  int v97; // r15d
  int v98; // edi
  int v99; // r8d
  InstructionV *v100; // rcx
  int v101; // ebp
  int v102; // edi
  __int64 v103; // rdx
  Instruction v104; // esi
  int v105; // eax
  int v106; // edi
  int v107; // edi
  InstructionV *v108; // rax
  int v109; // esi
  __int64 v110; // rcx
  Instruction v111; // edx
  int v112; // r8d
  int v113; // esi
  int v114; // ecx
  int v115; // edx
  int v116; // ecx
  int v117; // r15d
  int v118; // eax
  InstructionV *v119; // rcx
  int v120; // ebp
  int v121; // edi
  __int64 v122; // rdx
  Instruction v123; // esi
  int v124; // r15d
  int v125; // edi
  int v126; // r8d
  int v127; // r15d
  int v128; // ebx
  int v129; // ecx
  int v130; // r14d
  int v131; // eax
  InstructionV *v132; // rcx
  int v133; // ebp
  int v134; // edi
  __int64 v135; // rdx
  Instruction v136; // esi
  int v137; // r14d
  int v138; // edi
  int v139; // ecx
  int v140; // edx
  int v141; // ebx
  int v142; // ebx
  InstructionV *v143; // rax
  int v144; // edi
  int v145; // esi
  __int64 v146; // rcx
  Instruction v147; // edx
  int v148; // ebx
  int v149; // esi
  int jpc; // r15d
  int v151; // eax
  InstructionV *code; // r8
  int v153; // ebx
  int v154; // edi
  __int64 v155; // rdx
  Instruction v156; // esi
  int v157; // r15d
  int v158; // ecx
  FuncState *v159; // r10
  LexState *v160; // r8
  SemInfo v161; // r15
  unsigned __int8 v162; // al
  FuncState *v163; // rdx
  __int64 v164; // r9
  int v165; // esi
  LocVar *v166; // rdi
  __int64 v167; // rbp
  LexState **v168; // r12
  unsigned int v169; // ebp
  SemInfo v170; // rdi
  int v171; // r12d
  int v172; // ecx
  FuncState *v173; // rbp
  int v174; // edx
  int v175; // eax
  int v176; // edx
  int v177; // ecx
  int v178; // edx
  int v179; // eax
  int v180; // r14d
  int v181; // eax
  FuncState *v182; // r10
  InstructionV *v183; // rcx
  int v184; // ebp
  int v185; // edi
  __int64 v186; // rdx
  Instruction v187; // esi
  int v188; // r14d
  int v189; // edi
  int v190; // r8d
  TString *v191; // r15
  expkind v192; // ecx
  __int32 v193; // eax
  FuncState *v194; // rax
  lu_byte v195; // cl
  int v196; // ebx
  LHS_assign *v197; // rbp
  FuncState *v198; // rdi
  expkind v199; // eax
  LexState *v200; // r8
  BlockCnt *v201; // r14
  unsigned __int8 v202; // cl
  FuncState *v203; // rdx
  __int64 v204; // rbx
  int v205; // esi
  LocVar *v206; // rdi
  __int64 v207; // rbp
  unsigned int v208; // ebx
  RBX::Security::LuaObfuscator *v209; // rdi
  int breaklist; // ebx
  InstructionV *v211; // r8
  int v212; // edi
  __int64 v213; // rdx
  Instruction v214; // esi
  int v215; // eax
  int v216; // ecx
  int v217; // eax
  int v218; // ecx
  int v219; // ebp
  InstructionV *v220; // rcx
  int v221; // edi
  __int64 v222; // rdx
  Instruction v223; // esi
  int v224; // eax
  int v225; // edi
  int v226; // edi
  InstructionV *v227; // rax
  int v228; // esi
  __int64 v229; // rcx
  Instruction v230; // edx
  int v231; // ebx
  int v232; // esi
  int v233; // ecx
  int v234; // ecx
  int v235; // ebx
  int v236; // ebp
  Instruction v237; // esi
  int v238; // edx
  int v239; // eax
  int v240; // ebp
  InstructionV *v241; // rcx
  int v242; // edi
  __int64 v243; // rdx
  Instruction v244; // esi
  int v245; // eax
  int v246; // edi
  FuncState *v247; // rax
  int v248; // ebp
  InstructionV *v249; // rcx
  int v250; // edi
  __int64 v251; // rdx
  Instruction v252; // esi
  int v253; // r8d
  int v254; // edi
  LexState *v255; // r8
  SemInfo v256; // r14
  unsigned __int8 v257; // al
  FuncState *v258; // rdx
  __int64 v259; // r9
  int v260; // esi
  LocVar *v261; // rdi
  __int64 v262; // rbp
  unsigned int v263; // ebp
  SemInfo v264; // rdi
  int v265; // ecx
  FuncState *v266; // rax
  int v267; // edx
  int v268; // eax
  __int64 v269; // rbp
  FuncState *v270; // rsi
  lu_byte v271; // r8
  int v272; // eax
  LocVar *v273; // rcx
  int v274; // ebx
  __int64 v275; // rbp
  __int64 v276; // rdx
  __int64 v277; // rsi
  int v278; // r15d
  int v279; // edi
  InstructionV *v280; // rax
  int v281; // esi
  __int64 v282; // rcx
  Instruction v283; // edx
  int v284; // r15d
  int v285; // esi
  FuncState *v286; // r14
  int v287; // eax
  __int64 v288; // rcx
  int v289; // ebx
  int v290; // edi
  __int64 v291; // rdx
  int v292; // esi
  int v293; // r15d
  int v294; // edi
  FuncState *v295; // rdi
  int v296; // esi
  InstructionV *v297; // rcx
  int v298; // ebp
  int v299; // edi
  __int64 v300; // rdx
  Instruction v301; // esi
  int v302; // eax
  int v303; // edi
  int v304; // edi
  InstructionV *v305; // rax
  int v306; // esi
  __int64 v307; // rcx
  Instruction v308; // edx
  int v309; // r8d
  int v310; // esi
  int v311; // ecx
  int v312; // edi
  InstructionV *v313; // rax
  int v314; // esi
  __int64 v315; // rcx
  Instruction v316; // edx
  int v317; // ebx
  int v318; // esi
  LexState *v319; // r8
  BlockCnt *v320; // r14
  unsigned __int8 v321; // cl
  FuncState *v322; // rdx
  __int64 v323; // rbp
  int pc; // esi
  LocVar *locvars; // rdi
  __int64 v326; // rbx
  unsigned int v327; // ebx
  RBX::Security::LuaObfuscator *v328; // rdi
  int v329; // eax
  int v330; // ebp
  InstructionV *v331; // rcx
  int v332; // edi
  __int64 v333; // rdx
  Instruction v334; // esi
  int v335; // eax
  int v336; // edi
  int v337; // eax
  int v338; // ebp
  InstructionV *v339; // rcx
  int v340; // edi
  __int64 v341; // rdx
  Instruction v342; // esi
  int v343; // eax
  int v344; // edi
  FuncState *v345; // r9
  LexState *v346; // r8
  SemInfo v347; // r14
  unsigned __int8 v348; // cl
  FuncState *v349; // rdx
  __int64 v350; // rbp
  int v351; // esi
  LocVar *v352; // rdi
  __int64 v353; // rbx
  unsigned int v354; // ebx
  SemInfo v355; // rdi
  int v356; // eax
  int v357; // ebp
  int v358; // edi
  int v359; // edi
  int result; // eax
  int v361; // edx
  int v362; // eax
  Proto *f; // rax
  InstructionV *v364; // rdx
  int v365; // ecx
  int v366; // edx
  SemInfo *seminfo; // [rsp+8h] [rbp-B0h]
  SemInfo *seminfoa; // [rsp+8h] [rbp-B0h]
  SemInfo *seminfob; // [rsp+8h] [rbp-B0h]
  int seminfoc; // [rsp+8h] [rbp-B0h]
  SemInfo *seminfod; // [rsp+8h] [rbp-B0h]
  int seminfoe; // [rsp+8h] [rbp-B0h]
  Token *fs_0; // [rsp+10h] [rbp-A8h]
  int fs_0a; // [rsp+10h] [rbp-A8h]
  FuncState *fs_0b; // [rsp+10h] [rbp-A8h]
  int where; // [rsp+1Ch] [rbp-9Ch]
  int wherea; // [rsp+1Ch] [rbp-9Ch]
  int whereb; // [rsp+1Ch] [rbp-9Ch]
  int wherec; // [rsp+1Ch] [rbp-9Ch]
  int whered; // [rsp+1Ch] [rbp-9Ch]
  LHS_assign v; // [rsp+20h] [rbp-98h] BYREF
  FuncState *v382; // [rsp+40h] [rbp-78h]
  int v383; // [rsp+4Ch] [rbp-6Ch]
  expdesc var; // [rsp+50h] [rbp-68h] BYREF
  void *v385; // [rsp+68h] [rbp-50h]
  SemInfo *p_seminfo; // [rsp+70h] [rbp-48h]
  expdesc *p_var; // [rsp+78h] [rbp-40h] BYREF
  int v388; // [rsp+80h] [rbp-38h]
  char v389; // [rsp+84h] [rbp-34h]
  __int16 v390; // [rsp+85h] [rbp-33h]

  linenumber = ls->linenumber;
  switch ( ls->t.token )
  {
    case 0x102:
      ls->lastline = linenumber;
      if ( ls->lookahead.token == 287 )
      {
        ls->t.token = llex(ls, &ls->t.seminfo);
      }
      else
      {
        ls->t = ls->lookahead;
        ls->lookahead.token = 287;
      }
      fs = ls->fs;
      bl = fs->bl;
      if ( !bl )
        goto LABEL_90;
      v51 = 0;
      while ( !bl->isbreakable )
      {
        v51 |= bl->upval;
        bl = bl->previous;
        if ( !bl )
          goto LABEL_90;
      }
      if ( v51 )
      {
        nactvar = bl->nactvar;
        encoder = fs->encoder;
        if ( encoder
          && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
        {
          LODWORD(v.prev) = 32;
          (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, LHS_assign *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs->encoder + 40LL))(
            fs->encoder,
            fs,
            &v,
            nactvar,
            0,
            0);
        }
        else
        {
          luaK_code(fs, (nactvar << 18) | 0x80000000, fs->ls->lastline);
        }
      }
      jpc = fs->jpc;
      fs->jpc = -1;
      v151 = luaK_code(fs, 0x5001FFFEu, fs->ls->lastline);
      if ( jpc == -1 )
        goto LABEL_232;
      if ( v151 == -1 )
      {
        v151 = jpc;
      }
      else
      {
        code = fs->f->code;
        v153 = v151;
        do
        {
          v154 = v153;
          v155 = v153;
          v156 = code[v153].v;
          v153 = v153 + (v156 & 0x3FFFF) - 131070;
          if ( (v156 & 0x3FFFF) == 0x1FFFE )
            v153 = -1;
        }
        while ( v153 != -1 );
        v157 = ~v154 + jpc;
        v158 = -v157;
        if ( -v157 < 1 )
          v158 = v157;
        if ( v158 >= 0x20000 )
          goto LABEL_577;
        code[v155].v = v156 & 0xFFFC0000 | (v157 + 0x1FFFF) & 0x3FFFF;
LABEL_232:
        if ( v151 == -1 )
          return 1;
      }
      breaklist = bl->breaklist;
      if ( breaklist == -1 )
      {
        bl->breaklist = v151;
        return 1;
      }
      v211 = fs->f->code;
      do
      {
        v212 = breaklist;
        v213 = breaklist;
        v214 = v211[breaklist].v;
        breaklist = breaklist + (v214 & 0x3FFFF) - 131070;
        if ( (v214 & 0x3FFFF) == 0x1FFFE )
          breaklist = (v214 & 0x3FFFF) - 0x1FFFF;
      }
      while ( breaklist != -1 );
      v215 = ~v212 + v151;
      v216 = -v215;
      if ( -v215 < 1 )
        v216 = v215;
      if ( v216 < 0x20000 )
      {
        v211[v213].v = v214 & 0xFFFC0000 | (v215 + 0x1FFFF) & 0x3FFFF;
        return 1;
      }
LABEL_577:
      luaX_syntaxerror(fs->ls, "control structure too long");
      return result;
    case 0x103:
      ls->lastline = linenumber;
      if ( ls->lookahead.token == 287 )
      {
        ls->t.token = llex(ls, &ls->t.seminfo);
      }
      else
      {
        ls->t = ls->lookahead;
        ls->lookahead.token = 287;
      }
      block(ls);
      check_match(ls, 262, 259, linenumber);
      return 0;
    case 0x108:
      v3 = ls->fs;
      var.u.s.info = -1;
      BYTE4(var.u.nval) = v3->nactvar;
      *(_WORD *)((char *)&var.u.nval + 5) = 256;
      *(_QWORD *)&var.k = v3->bl;
      v3->bl = (BlockCnt *)&var;
      ls->lastline = linenumber;
      p_lookahead = &ls->lookahead;
      if ( ls->lookahead.token == 287 )
      {
        token = llex(ls, &ls->t.seminfo);
        ls->t.token = token;
      }
      else
      {
        ls->t = *p_lookahead;
        ls->lookahead.token = 287;
        token = ls->t.token;
      }
      wherea = linenumber;
      if ( token != 285 )
        goto LABEL_567;
      ts = ls->t.seminfo.ts;
      ls->lastline = ls->linenumber;
      seminfob = &ls->t.seminfo;
      if ( ls->lookahead.token == 287 )
      {
        v26 = llex(ls, &ls->t.seminfo);
        ls->t.token = v26;
        if ( v26 == 44 )
          goto LABEL_48;
      }
      else
      {
        ls->t = *p_lookahead;
        ls->lookahead.token = 287;
        v26 = ls->t.token;
        if ( v26 == 44 )
          goto LABEL_48;
      }
      if ( v26 != 267 )
      {
        if ( v26 != 61 )
          luaX_syntaxerror(ls, "'=' or 'in' expected");
        v27 = ls->fs;
        freereg = v27->freereg;
        v29 = luaX_newstring(ls, "(for index)", 0xBu);
        new_localvar(ls, v29, 0);
        v30 = luaX_newstring(ls, "(for limit)", 0xBu);
        new_localvar(ls, v30, 1);
        v31 = luaX_newstring(ls, "(for step)", 0xAu);
        new_localvar(ls, v31, 2);
        new_localvar(ls, ts, 3);
        if ( ls->t.token != 61 )
          error_expected(ls, 61);
        v32 = ls->lookahead.token;
        ls->lastline = ls->linenumber;
        v33 = wherea;
        if ( v32 == 287 )
        {
          ls->t.token = llex(ls, seminfob);
        }
        else
        {
          ls->t = *p_lookahead;
          ls->lookahead.token = 287;
        }
        exp1(ls);
        if ( ls->t.token != 44 )
          error_expected(ls, 44);
        v233 = ls->lookahead.token;
        ls->lastline = ls->linenumber;
        if ( v233 == 287 )
        {
          ls->t.token = llex(ls, seminfob);
        }
        else
        {
          ls->t = *p_lookahead;
          ls->lookahead.token = 287;
        }
        exp1(ls);
        if ( ls->t.token == 44 )
        {
          v234 = ls->lookahead.token;
          ls->lastline = ls->linenumber;
          if ( v234 == 287 )
          {
            ls->t.token = llex(ls, seminfob);
          }
          else
          {
            ls->t = *p_lookahead;
            ls->lookahead.token = 287;
          }
          exp1(ls);
        }
        else
        {
          v235 = freereg;
          v236 = v27->freereg;
          v.prev = (LHS_assign *)0x3FF0000000000000LL;
          v.v.k = VFALSE;
          v237 = addk(v27, (TValue *)&v, (TValue *)&v) | (v236 << 18) | 0x10000000;
          freereg = v235;
          luaK_code(v27, v237, v27->ls->lastline);
          v238 = v27->freereg;
          v239 = v238 + 1;
          if ( v238 >= v27->f->maxstacksize )
          {
            if ( v238 >= 249 )
              luaX_syntaxerror(v27->ls, "function or expression too complex");
            v27->f->maxstacksize = v239;
          }
          v27->freereg = v239;
        }
        forbody(ls, freereg, wherea, 1, 1);
        goto LABEL_485;
      }
LABEL_48:
      v382 = v3;
      v385 = ls->fs;
      LODWORD(p_seminfo) = *((_DWORD *)v385 + 15);
      v36 = luaX_newstring(ls, "(for generator)", 0xFu);
      new_localvar(ls, v36, 0);
      v37 = luaX_newstring(ls, "(for state)", 0xBu);
      v38 = 1;
      new_localvar(ls, v37, 1);
      v39 = luaX_newstring(ls, "(for control)", 0xDu);
      new_localvar(ls, v39, 2);
      new_localvar(ls, ts, 3);
      v40 = ls->t.token;
      if ( v40 == 44 )
      {
        p_t = &ls->t;
        v42 = 4;
        do
        {
          v43 = ls->lookahead.token;
          ls->lastline = ls->linenumber;
          if ( v43 == 287 )
          {
            v44 = llex(ls, seminfob);
            ls->t.token = v44;
            if ( v44 != 285 )
              goto LABEL_567;
          }
          else
          {
            *p_t = *p_lookahead;
            ls->lookahead.token = 287;
            if ( ls->t.token != 285 )
              goto LABEL_567;
          }
          v45 = ls->t.seminfo.ts;
          ls->lastline = ls->linenumber;
          if ( ls->lookahead.token == 287 )
          {
            ls->t.token = llex(ls, seminfob);
          }
          else
          {
            *p_t = *p_lookahead;
            p_lookahead->token = 287;
          }
          v46 = v42 + 1;
          new_localvar(ls, v45, v42);
          v40 = ls->t.token;
          ++v42;
        }
        while ( v40 == 44 );
        v38 = v46 - 3;
      }
      if ( v40 != 267 )
        error_expected(ls, 267);
      v47 = ls->linenumber;
      v48 = ls->lookahead.token;
      ls->lastline = v47;
      if ( v48 == 287 )
      {
        ls->t.token = llex(ls, seminfob);
        v383 = ls->linenumber;
      }
      else
      {
        v383 = v47;
        ls->t = *p_lookahead;
        ls->lookahead.token = 287;
      }
      subexpr(ls, (expdesc *)&v, 0);
      v171 = 1;
      if ( ls->t.token == 44 )
      {
        v171 = 1;
        do
        {
          v172 = ls->lookahead.token;
          ls->lastline = ls->linenumber;
          if ( v172 == 287 )
          {
            ls->t.token = llex(ls, seminfob);
          }
          else
          {
            ls->t = *p_lookahead;
            p_lookahead->token = 287;
          }
          v173 = ls->fs;
          luaK_dischargevars(v173, (expdesc *)&v);
          if ( LODWORD(v.prev) == 12 && (v.v.k & 0x100) == 0 && v.v.k >= v173->nactvar )
            --v173->freereg;
          v174 = v173->freereg;
          v175 = v174 + 1;
          if ( v174 >= v173->f->maxstacksize )
          {
            if ( v174 >= 249 )
              goto LABEL_571;
            v173->f->maxstacksize = v175;
          }
          v173->freereg = v175;
          exp2reg(v173, (expdesc *)&v, v174);
          subexpr(ls, (expdesc *)&v, 0);
          ++v171;
        }
        while ( ls->t.token == 44 );
      }
      adjust_assign(ls, 3, v171, (expdesc *)&v);
      v176 = *((_DWORD *)v385 + 15);
      v33 = wherea;
      if ( v176 + 3 > *(unsigned __int8 *)(*(_QWORD *)v385 + 134LL) )
      {
        if ( v176 >= 247 )
          luaX_syntaxerror(*((LexState **)v385 + 3), "function or expression too complex");
        *(_BYTE *)(*(_QWORD *)v385 + 134LL) = v176 + 3;
      }
      forbody(ls, (int)p_seminfo, v383, v38, 0);
      v3 = v382;
LABEL_485:
      check_match(ls, 262, 264, v33);
      v319 = v3->ls;
      v320 = v3->bl;
      v3->bl = v320->previous;
      v321 = v320->nactvar;
      v322 = v319->fs;
      v323 = v322->nactvar;
      if ( (unsigned __int8)v323 > v321 )
      {
        pc = v322->pc;
        locvars = v322->f->locvars;
        v326 = v322->nactvar;
        if ( (((_BYTE)v323 - v321) & 1) != 0 )
        {
          locvars[v322->actvar[(unsigned __int8)(v323 - 1)]].endpc = pc;
          v326 = v323 - 1;
        }
        if ( (_BYTE)v323 != v321 + 1 )
        {
          do
          {
            locvars[v322->actvar[(unsigned __int8)(v326 - 1)]].endpc = pc;
            locvars[v322->actvar[(unsigned __int8)(v326 - 2)]].endpc = pc;
            v326 -= 2;
          }
          while ( (unsigned __int8)v326 > v321 );
        }
        v322->nactvar = v321;
      }
      if ( !v320->upval )
        goto LABEL_497;
      v327 = v321;
      v328 = v3->encoder;
      if ( !v328 )
        goto LABEL_496;
      if ( (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)v328 + 32LL))(v328) )
      {
        LODWORD(v.prev) = 32;
        (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, LHS_assign *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v3->encoder + 40LL))(
          v3->encoder,
          v3,
          &v,
          v327,
          0,
          0);
      }
      else
      {
        v319 = v3->ls;
LABEL_496:
        luaK_code(v3, (v327 << 18) | 0x80000000, v319->lastline);
      }
LABEL_497:
      v3->freereg = v3->nactvar;
      v329 = v320->breaklist;
      v3->lasttarget = v3->pc;
      if ( v329 == -1 )
        return 0;
      v330 = v3->jpc;
      if ( v330 == -1 )
      {
        v3->jpc = v329;
        return 0;
      }
      v331 = v3->f->code;
      do
      {
        v332 = v330;
        v333 = v330;
        v334 = v331[v330].v;
        v330 = v330 + (v334 & 0x3FFFF) - 131070;
        if ( (v334 & 0x3FFFF) == 0x1FFFE )
          v330 = -1;
      }
      while ( v330 != -1 );
      v335 = ~v332 + v329;
      v336 = -v335;
      if ( -v335 < 1 )
        v336 = v335;
      if ( v336 >= 0x20000 )
        luaX_syntaxerror(v3->ls, "control structure too long");
      goto LABEL_543;
    case 0x109:
      ls->lastline = linenumber;
      v19 = &ls->lookahead;
      if ( ls->lookahead.token == 287 )
      {
        v20 = llex(ls, &ls->t.seminfo);
        ls->t.token = v20;
        if ( v20 != 285 )
          goto LABEL_567;
      }
      else
      {
        ls->t = *v19;
        ls->lookahead.token = 287;
        if ( ls->t.token != 285 )
          goto LABEL_567;
      }
      v71 = (LHS_assign *)ls->t.seminfo.ts;
      ls->lastline = ls->linenumber;
      if ( ls->lookahead.token == 287 )
      {
        ls->t.token = llex(ls, &ls->t.seminfo);
      }
      else
      {
        ls->t = *v19;
        ls->lookahead.token = 287;
      }
      v75 = ls->fs;
      whered = linenumber;
      seminfod = &ls->t.seminfo;
      if ( singlevaraux(v75, (TString *)v71, &var, 1) == 8 )
      {
        v.prev = v71;
        v.v.k = VK;
        var.u.s.info = addk(v75, (TValue *)&v, (TValue *)&v);
      }
      v76 = &ls->t;
      while ( 1 )
      {
        v79 = ls->t.token;
        if ( v79 != 46 )
          break;
        v80 = ls->fs;
        luaK_exp2anyreg(v80, &var);
        v81 = ls->lookahead.token;
        ls->lastline = ls->linenumber;
        if ( v81 == 287 )
        {
          v82 = llex(ls, seminfod);
          ls->t.token = v82;
          if ( v82 != 285 )
            goto LABEL_567;
        }
        else
        {
          *v76 = *v19;
          ls->lookahead.token = 287;
          if ( ls->t.token != 285 )
            goto LABEL_567;
        }
        v83 = (LHS_assign *)ls->t.seminfo.ts;
        ls->lastline = ls->linenumber;
        if ( ls->lookahead.token == 287 )
        {
          ls->t.token = llex(ls, seminfod);
        }
        else
        {
          *v76 = *v19;
          v19->token = 287;
        }
        v77 = ls->fs;
        v.prev = v83;
        v.v.k = VK;
        v78 = addk(v77, (TValue *)&v, (TValue *)&v);
        v.v.u.nval = NAN;
        LODWORD(v.prev) = 4;
        v.v.k = v78;
        var.u.s.aux = luaK_exp2RK(v80, (expdesc *)&v);
        var.k = VINDEXED;
      }
      if ( v79 == 58 )
      {
        v84 = ls->fs;
        luaK_exp2anyreg(v84, &var);
        v85 = ls->lookahead.token;
        ls->lastline = ls->linenumber;
        if ( v85 == 287 )
        {
          v86 = llex(ls, seminfod);
          ls->t.token = v86;
          if ( v86 != 285 )
LABEL_567:
            error_expected(ls, 285);
        }
        else
        {
          *v76 = *v19;
          ls->lookahead.token = 287;
          if ( ls->t.token != 285 )
            goto LABEL_567;
        }
        v197 = (LHS_assign *)ls->t.seminfo.ts;
        ls->lastline = ls->linenumber;
        if ( ls->lookahead.token == 287 )
        {
          ls->t.token = llex(ls, seminfod);
        }
        else
        {
          *v76 = *v19;
          v19->token = 287;
        }
        v141 = whered;
        v198 = ls->fs;
        v.prev = v197;
        v.v.k = VK;
        v199 = addk(v198, (TValue *)&v, (TValue *)&v);
        v.v.u.nval = NAN;
        LODWORD(v.prev) = 4;
        v.v.k = v199;
        var.u.s.aux = luaK_exp2RK(v84, (expdesc *)&v);
        var.k = VINDEXED;
        v140 = 1;
      }
      else
      {
        v140 = 0;
        v141 = whered;
      }
      body(ls, (expdesc *)&v, v140, v141);
      luaK_storevar(ls->fs, &var, (expdesc *)&v);
      ls->fs->f->lineinfo[ls->fs->pc - 1] = v141;
      return 0;
    case 0x10A:
      fs_0b = ls->fs;
      ls->lastline = linenumber;
      v21 = &ls->lookahead;
      if ( ls->lookahead.token == 287 )
      {
        ls->t.token = llex(ls, &ls->t.seminfo);
      }
      else
      {
        ls->t = *v21;
        ls->lookahead.token = 287;
      }
      subexpr(ls, (expdesc *)&v, 0);
      if ( LODWORD(v.prev) == 1 )
        LODWORD(v.prev) = 3;
      wherec = linenumber;
      luaK_goiftrue(ls->fs, (expdesc *)&v);
      if ( ls->t.token != 274 )
        goto LABEL_570;
      aux = v.v.u.s.aux;
      v73 = ls->lookahead.token;
      ls->lastline = ls->linenumber;
      v74 = fs_0b;
      seminfoc = aux;
      v382 = (FuncState *)&ls->t;
      if ( v73 == 287 )
      {
        p_seminfo = &ls->t.seminfo;
        ls->t.token = llex(ls, &ls->t.seminfo);
      }
      else
      {
        ls->t = *v21;
        ls->lookahead.token = 287;
        p_seminfo = &ls->t.seminfo;
      }
      block(ls);
      v87 = -1;
      v385 = &ls->lookahead;
      while ( 2 )
      {
        v88 = ls->t.token;
        if ( v88 == 261 )
        {
          v89 = v87;
          v90 = v74->jpc;
          v74->jpc = -1;
          v91 = luaK_code(v74, 0x5001FFFEu, v74->ls->lastline);
          if ( v90 != -1 )
          {
            if ( v91 == -1 )
            {
              v91 = v90;
              v99 = seminfoc;
              if ( v89 != -1 )
              {
LABEL_145:
                v87 = v89;
                v100 = v74->f->code;
                v101 = v89;
                do
                {
                  v102 = v101;
                  v103 = v101;
                  v104 = v100[v101].v;
                  v101 = v101 + (v104 & 0x3FFFF) - 131070;
                  if ( (v104 & 0x3FFFF) == 0x1FFFE )
                    v101 = -1;
                }
                while ( v101 != -1 );
                v105 = ~v102 + v91;
                v106 = -v105;
                if ( -v105 < 1 )
                  v106 = v105;
                if ( v106 < 0x20000 )
                {
                  v100[v103].v = v104 & 0xFFFC0000 | (v105 + 0x1FFFF) & 0x3FFFF;
                  v21 = (Token *)v385;
                  v74 = fs_0b;
LABEL_156:
                  v74->lasttarget = v74->pc;
                  if ( v99 == -1 )
                  {
LABEL_167:
                    v114 = ls->lookahead.token;
                    ls->lastline = ls->linenumber;
                    if ( v114 == 287 )
                    {
                      ls->t.token = llex(ls, p_seminfo);
                    }
                    else
                    {
                      *(Token *)&v382->f = *v21;
                      v21->token = 287;
                    }
                    subexpr(ls, (expdesc *)&v, 0);
                    if ( LODWORD(v.prev) == 1 )
                      LODWORD(v.prev) = 3;
                    luaK_goiftrue(ls->fs, (expdesc *)&v);
                    if ( ls->t.token != 274 )
LABEL_570:
                      error_expected(ls, 274);
                    v115 = v.v.u.s.aux;
                    v116 = ls->lookahead.token;
                    ls->lastline = ls->linenumber;
                    seminfoc = v115;
                    if ( v116 == 287 )
                    {
                      ls->t.token = llex(ls, p_seminfo);
                    }
                    else
                    {
                      *(Token *)&v382->f = *v21;
                      v21->token = 287;
                    }
                    block(ls);
                    continue;
                  }
                  v107 = v74->jpc;
                  if ( v107 == -1 )
                  {
                    v74->jpc = v99;
                    goto LABEL_167;
                  }
                  v108 = v74->f->code;
                  do
                  {
                    v109 = v107;
                    v110 = v107;
                    v111 = v108[v107].v;
                    v107 = v107 + (v111 & 0x3FFFF) - 131070;
                    if ( (v111 & 0x3FFFF) == 0x1FFFE )
                      v107 = -1;
                  }
                  while ( v107 != -1 );
                  v112 = ~v109 + v99;
                  v113 = -v112;
                  if ( -v112 < 1 )
                    v113 = v112;
                  if ( v113 < 0x20000 )
                  {
                    v108[v110].v = v111 & 0xFFFC0000 | (v112 + 0x1FFFF) & 0x3FFFF;
                    v74 = fs_0b;
                    goto LABEL_167;
                  }
                }
LABEL_568:
                v247 = fs_0b;
                goto LABEL_569;
              }
LABEL_155:
              v87 = v91;
              goto LABEL_156;
            }
            v92 = v74->f->code;
            v93 = v91;
            do
            {
              v94 = v93;
              v95 = v93;
              v96 = v92[v93].v;
              v93 = v93 + (v96 & 0x3FFFF) - 131070;
              if ( (v96 & 0x3FFFF) == 0x1FFFE )
                v93 = -1;
            }
            while ( v93 != -1 );
            v97 = ~v94 + v90;
            v98 = -v97;
            if ( -v97 < 1 )
              v98 = v97;
            if ( v98 >= 0x20000 )
              goto LABEL_568;
            v92[v95].v = v96 & 0xFFFC0000 | (v97 + 0x1FFFF) & 0x3FFFF;
            v21 = (Token *)v385;
            v74 = fs_0b;
          }
          v99 = seminfoc;
          if ( v91 == -1 )
          {
            v87 = v89;
            goto LABEL_156;
          }
          if ( v89 != -1 )
            goto LABEL_145;
          goto LABEL_155;
        }
        break;
      }
      if ( v88 != 260 )
      {
        v142 = seminfoc;
        if ( seminfoc != -1 )
        {
          if ( v87 == -1 )
          {
            v74->lasttarget = v74->pc;
            goto LABEL_471;
          }
          v143 = v74->f->code;
          v144 = v87;
          do
          {
            v145 = v144;
            v146 = v144;
            v147 = v143[v144].v;
            v144 = v144 + (v147 & 0x3FFFF) - 131070;
            if ( (v147 & 0x3FFFF) == 0x1FFFE )
              v144 = -1;
          }
          while ( v144 != -1 );
          v148 = ~v145 + seminfoc;
          v149 = -v148;
          if ( -v148 < 1 )
            v149 = v148;
          if ( v149 >= 0x20000 )
            goto LABEL_568;
          v143[v146].v = v147 & 0xFFFC0000 | (v148 + 0x1FFFF) & 0x3FFFF;
          v74 = fs_0b;
        }
LABEL_470:
        v74->lasttarget = v74->pc;
        v142 = v87;
        if ( v87 == -1 )
        {
LABEL_481:
          check_match(ls, 262, 266, wherec);
          return 0;
        }
LABEL_471:
        v312 = v74->jpc;
        if ( v312 == -1 )
        {
          v74->jpc = v142;
        }
        else
        {
          v313 = v74->f->code;
          do
          {
            v314 = v312;
            v315 = v312;
            v316 = v313[v312].v;
            v312 = v312 + (v316 & 0x3FFFF) - 131070;
            if ( (v316 & 0x3FFFF) == 0x1FFFE )
              v312 = -1;
          }
          while ( v312 != -1 );
          v317 = ~v314 + v142;
          v318 = -v317;
          if ( -v317 < 1 )
            v318 = v317;
          if ( v318 >= 0x20000 )
            goto LABEL_568;
          v313[v315].v = v316 & 0xFFFC0000 | (v317 + 0x1FFFF) & 0x3FFFF;
        }
        goto LABEL_481;
      }
      v383 = v87;
      v117 = v74->jpc;
      v74->jpc = -1;
      v118 = luaK_code(v74, 0x5001FFFEu, v74->ls->lastline);
      if ( v117 == -1 )
        goto LABEL_187;
      if ( v118 == -1 )
      {
        v118 = v117;
        v126 = seminfoc;
      }
      else
      {
        v119 = v74->f->code;
        v120 = v118;
        do
        {
          v121 = v120;
          v122 = v120;
          v123 = v119[v120].v;
          v120 = v120 + (v123 & 0x3FFFF) - 131070;
          if ( (v123 & 0x3FFFF) == 0x1FFFE )
            v120 = -1;
        }
        while ( v120 != -1 );
        v124 = ~v121 + v117;
        v125 = -v124;
        if ( -v124 < 1 )
          v125 = v124;
        if ( v125 >= 0x20000 )
          goto LABEL_568;
        v119[v122].v = v123 & 0xFFFC0000 | (v124 + 0x1FFFF) & 0x3FFFF;
        v21 = (Token *)v385;
        v74 = fs_0b;
LABEL_187:
        v126 = seminfoc;
        if ( v118 == -1 )
        {
          v87 = v383;
LABEL_454:
          v74->lasttarget = v74->pc;
          if ( v126 != -1 )
          {
            v304 = v74->jpc;
            if ( v304 == -1 )
            {
              v74->jpc = v126;
            }
            else
            {
              v305 = v74->f->code;
              do
              {
                v306 = v304;
                v307 = v304;
                v308 = v305[v304].v;
                v304 = v304 + (v308 & 0x3FFFF) - 131070;
                if ( (v308 & 0x3FFFF) == 0x1FFFE )
                  v304 = -1;
              }
              while ( v304 != -1 );
              v309 = ~v306 + v126;
              v310 = -v309;
              if ( -v309 < 1 )
                v310 = v309;
              if ( v310 >= 0x20000 )
                goto LABEL_568;
              v305[v307].v = v308 & 0xFFFC0000 | (v309 + 0x1FFFF) & 0x3FFFF;
              v74 = fs_0b;
            }
          }
          v311 = ls->lookahead.token;
          ls->lastline = ls->linenumber;
          if ( v311 == 287 )
          {
            ls->t.token = llex(ls, p_seminfo);
          }
          else
          {
            *(Token *)&v382->f = *v21;
            v21->token = 287;
          }
          block(ls);
          goto LABEL_470;
        }
      }
      v87 = v383;
      if ( v383 == -1 )
      {
        v87 = v118;
      }
      else
      {
        v297 = v74->f->code;
        v298 = v383;
        do
        {
          v299 = v298;
          v300 = v298;
          v301 = v297[v298].v;
          v298 = v298 + (v301 & 0x3FFFF) - 131070;
          if ( (v301 & 0x3FFFF) == 0x1FFFE )
            v298 = -1;
        }
        while ( v298 != -1 );
        v302 = ~v299 + v118;
        v303 = -v302;
        if ( -v302 < 1 )
          v303 = v302;
        if ( v303 >= 0x20000 )
          goto LABEL_568;
        v297[v300].v = v301 & 0xFFFC0000 | (v302 + 0x1FFFF) & 0x3FFFF;
        v21 = (Token *)v385;
        v74 = fs_0b;
      }
      goto LABEL_454;
    case 0x10C:
      ls->lastline = linenumber;
      v6 = &ls->lookahead;
      if ( ls->lookahead.token == 287 )
      {
        v7 = llex(ls, &ls->t.seminfo);
        ls->t.token = v7;
        if ( v7 != 265 )
        {
LABEL_8:
          if ( v7 != 285 )
            goto LABEL_567;
          seminfo = &ls->t.seminfo;
          fs_0 = &ls->t;
          v8 = 0;
          v9 = -1;
          v10 = 1;
          while ( 1 )
          {
            v11 = ls->t.seminfo.ts;
            ls->lastline = ls->linenumber;
            if ( ls->lookahead.token == 287 )
            {
              ls->t.token = llex(ls, seminfo);
            }
            else
            {
              *fs_0 = *v6;
              v6->token = 287;
            }
            new_localvar(ls, v11, v8);
            v12 = ls->t.token;
            if ( v12 != 44 )
              break;
            v13 = ls->lookahead.token;
            ls->lastline = ls->linenumber;
            if ( v13 == 287 )
            {
              v14 = llex(ls, seminfo);
              ls->t.token = v14;
            }
            else
            {
              *fs_0 = *v6;
              ls->lookahead.token = 287;
              v14 = ls->t.token;
            }
            ++v8;
            --v9;
            ++v10;
            if ( v14 != 285 )
              goto LABEL_567;
          }
          if ( v12 == 61 )
          {
            v139 = ls->lookahead.token;
            ls->lastline = ls->linenumber;
            v382 = (FuncState *)&ls->lookahead;
            if ( v139 == 287 )
            {
              ls->t.token = llex(ls, seminfo);
            }
            else
            {
              *fs_0 = *v6;
              v6->token = 287;
            }
            subexpr(ls, (expdesc *)&v, 0);
            v196 = 1;
            if ( ls->t.token == 44 )
            {
              v196 = 1;
              do
              {
                v265 = ls->lookahead.token;
                ls->lastline = ls->linenumber;
                if ( v265 == 287 )
                {
                  ls->t.token = llex(ls, seminfo);
                }
                else
                {
                  v266 = v382;
                  *fs_0 = *(Token *)&v382->f;
                  LODWORD(v266->f) = 287;
                }
                v173 = ls->fs;
                luaK_dischargevars(v173, (expdesc *)&v);
                if ( LODWORD(v.prev) == 12 && (v.v.k & 0x100) == 0 && v.v.k >= v173->nactvar )
                  --v173->freereg;
                v267 = v173->freereg;
                v268 = v267 + 1;
                if ( v267 >= v173->f->maxstacksize )
                {
                  if ( v267 >= 249 )
                    goto LABEL_571;
                  v173->f->maxstacksize = v268;
                }
                v173->freereg = v268;
                exp2reg(v173, (expdesc *)&v, v267);
                subexpr(ls, (expdesc *)&v, 0);
                ++v196;
              }
              while ( ls->t.token == 44 );
            }
          }
          else
          {
            LODWORD(v.prev) = 0;
            v196 = 0;
          }
          v269 = -v9;
          adjust_assign(ls, -(int)v9, v196, (expdesc *)&v);
          v270 = ls->fs;
          v271 = v270->nactvar;
          v270->nactvar = v271 - v9;
          v272 = v270->pc;
          v273 = v270->f->locvars;
          if ( (-(char)v9 & 3) != 0 )
          {
            v274 = -(v10 & 3);
            v275 = v9;
            do
            {
              v273[v270->actvar[(unsigned __int8)(v271 - v9) + v275++]].startpc = v272;
              ++v274;
            }
            while ( v274 );
            v269 = -v275;
          }
          if ( v8 >= 3 )
          {
            v276 = (__int64)&v270->actvar[3 - v269 + (unsigned __int8)(v271 - v9)];
            v277 = 0;
            do
            {
              v273[*(unsigned __int16 *)(v276 + 2 * v277 - 6)].startpc = v272;
              v273[*(unsigned __int16 *)(v276 + 2 * v277 - 4)].startpc = v272;
              v273[*(unsigned __int16 *)(v276 + 2 * v277 - 2)].startpc = v272;
              v273[*(unsigned __int16 *)(v276 + 2 * v277)].startpc = v272;
              v277 += 4;
            }
            while ( (_DWORD)v269 != (_DWORD)v277 );
          }
          return 0;
        }
      }
      else
      {
        ls->t = *v6;
        ls->lookahead.token = 287;
        v7 = ls->t.token;
        if ( v7 != 265 )
          goto LABEL_8;
      }
      v34 = ls->lookahead.token;
      ls->lastline = ls->linenumber;
      if ( v34 == 287 )
      {
        v35 = llex(ls, &ls->t.seminfo);
        ls->t.token = v35;
        if ( v35 != 285 )
          goto LABEL_567;
      }
      else
      {
        ls->t = *v6;
        ls->lookahead.token = 287;
        if ( ls->t.token != 285 )
          goto LABEL_567;
      }
      v16 = ls->fs;
      v191 = ls->t.seminfo.ts;
      ls->lastline = ls->linenumber;
      if ( ls->lookahead.token == 287 )
      {
        ls->t.token = llex(ls, &ls->t.seminfo);
      }
      else
      {
        ls->t = *v6;
        ls->lookahead.token = 287;
      }
      v70 = 0;
      new_localvar(ls, v191, 0);
      v192 = v16->freereg;
      v.v.u.nval = NAN;
      LODWORD(v.prev) = 6;
      v.v.k = v192;
      v193 = v192 + 1;
      if ( v192 < v16->f->maxstacksize )
        goto LABEL_297;
      if ( v192 < 249 )
      {
        v16->f->maxstacksize = v193;
LABEL_297:
        v16->freereg = v193;
        v194 = ls->fs;
        v195 = v194->nactvar + 1;
        v194->nactvar = v195;
        v194->f->locvars[*(unsigned __int16 *)&v194->upvalues[v195 + 59].info].startpc = v194->pc;
        body(ls, &var, 0, ls->linenumber);
        luaK_storevar(v16, (expdesc *)&v, &var);
        v16->f->locvars[*(unsigned __int16 *)&v16->upvalues[v16->nactvar + 59].info].startpc = v16->pc;
        return v70;
      }
      goto LABEL_582;
    case 0x110:
      seminfoa = (SemInfo *)ls->fs;
      fs_0a = LODWORD(seminfoa[6].r);
      HIDWORD(seminfoa[6].ts) = fs_0a;
      var.u.s.info = -1;
      BYTE4(var.u.nval) = BYTE2(seminfoa[9].ts);
      *(_WORD *)((char *)&var.u.nval + 5) = 256;
      *(SemInfo *)&var.k = seminfoa[5];
      v388 = -1;
      v389 = BYTE4(var.u.nval);
      v390 = 0;
      p_var = &var;
      seminfoa[5].ts = (TString *)&p_var;
      ls->lastline = linenumber;
      v15 = &ls->lookahead;
      if ( ls->lookahead.token == 287 )
      {
        ls->t.token = llex(ls, &ls->t.seminfo);
      }
      else
      {
        ls->t = *v15;
        ls->lookahead.token = 287;
      }
      whereb = linenumber;
      L = ls->L;
      v55 = *(_DWORD *)&L->nCcalls + 1;
      ++L->nCcalls;
      if ( (unsigned __int16)v55 > 0xC8u )
        luaX_lexerror(ls, "chunk has too many syntax levels", 0);
      do
      {
        v56 = ls->t.token - 260;
        if ( v56 <= 0x1B )
        {
          v57 = 134283271;
          if ( _bittest(&v57, v56) )
            break;
        }
        v58 = statement(ls);
        if ( ls->t.token == 59 )
        {
          v59 = ls->lookahead.token;
          ls->lastline = ls->linenumber;
          if ( v59 == 287 )
          {
            ls->t.token = llex(ls, &ls->t.seminfo);
          }
          else
          {
            ls->t = *v15;
            v15->token = 287;
          }
        }
        ls->fs->freereg = ls->fs->nactvar;
      }
      while ( !v58 );
      --ls->L->nCcalls;
      check_match(ls, 276, 272, whereb);
      subexpr(ls, (expdesc *)&v, 0);
      if ( LODWORD(v.prev) == 1 )
        LODWORD(v.prev) = 3;
      luaK_goiftrue(ls->fs, (expdesc *)&v);
      v60 = v.v.u.s.aux;
      if ( (_BYTE)v390 )
      {
        v22 = ls->fs;
        v61 = v22->bl;
        if ( !v61 )
LABEL_90:
          luaX_syntaxerror(ls, "no loop to break");
        v62 = 0;
        while ( !v61->isbreakable )
        {
          v62 |= v61->upval;
          v61 = v61->previous;
          if ( !v61 )
            goto LABEL_90;
        }
        LODWORD(v382) = v.v.u.s.aux;
        if ( v62 )
        {
          v63 = v61->nactvar;
          v64 = v22->encoder;
          if ( v64 && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)v64 + 32LL))(v64) )
          {
            LODWORD(v.prev) = 32;
            (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, LHS_assign *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v22->encoder + 40LL))(
              v22->encoder,
              v22,
              &v,
              v63,
              0,
              0);
          }
          else
          {
            luaK_code(v22, (v63 << 18) | 0x80000000, v22->ls->lastline);
          }
        }
        v180 = v22->jpc;
        v22->jpc = -1;
        v181 = luaK_code(v22, 0x5001FFFEu, v22->ls->lastline);
        v182 = (FuncState *)seminfoa;
        if ( v180 != -1 )
        {
          if ( v181 == -1 )
          {
            v181 = v180;
            v190 = (int)v382;
LABEL_364:
            v240 = v61->breaklist;
            if ( v240 == -1 )
            {
              v61->breaklist = v181;
              goto LABEL_374;
            }
            v241 = v22->f->code;
            do
            {
              v242 = v240;
              v243 = v240;
              v244 = v241[v240].v;
              v240 = v240 + (v244 & 0x3FFFF) - 131070;
              if ( (v244 & 0x3FFFF) == 0x1FFFE )
                v240 = -1;
            }
            while ( v240 != -1 );
            v245 = ~v242 + v181;
            v246 = -v245;
            if ( -v245 < 1 )
              v246 = v245;
            if ( v246 < 0x20000 )
            {
              v241[v243].v = v244 & 0xFFFC0000 | (v245 + 0x1FFFF) & 0x3FFFF;
              goto LABEL_374;
            }
LABEL_572:
            luaX_syntaxerror(v22->ls, "control structure too long");
          }
          v183 = v22->f->code;
          v184 = v181;
          do
          {
            v185 = v184;
            v186 = v184;
            v187 = v183[v184].v;
            v184 = v184 + (v187 & 0x3FFFF) - 131070;
            if ( (v187 & 0x3FFFF) == 0x1FFFE )
              v184 = -1;
          }
          while ( v184 != -1 );
          v188 = ~v185 + v180;
          v189 = -v188;
          if ( -v188 < 1 )
            v189 = v188;
          if ( v189 >= 0x20000 )
            goto LABEL_572;
          v183[v186].v = v187 & 0xFFFC0000 | (v188 + 0x1FFFF) & 0x3FFFF;
        }
        v190 = (int)v382;
        if ( v181 == -1 )
        {
LABEL_374:
          v247 = ls->fs;
          v247->lasttarget = v247->pc;
          if ( v190 != -1 )
          {
            v248 = v247->jpc;
            if ( v248 == -1 )
            {
              v247->jpc = v190;
            }
            else
            {
              v249 = v247->f->code;
              do
              {
                v250 = v248;
                v251 = v248;
                v252 = v249[v248].v;
                v248 = v248 + (v252 & 0x3FFFF) - 131070;
                if ( (v252 & 0x3FFFF) == 0x1FFFE )
                  v248 = -1;
              }
              while ( v248 != -1 );
              v253 = ~v250 + v190;
              v254 = -v253;
              if ( -v253 < 1 )
                v254 = v253;
              if ( v254 >= 0x20000 )
LABEL_569:
                luaX_syntaxerror(v247->ls, "control structure too long");
              v249[v251].v = v252 & 0xFFFC0000 | (v253 + 0x1FFFF) & 0x3FFFF;
            }
          }
          v255 = (LexState *)seminfoa[3].ts;
          v256.r = seminfoa[5].r;
          seminfoa[5].r = v256.ts->dummy.u;
          v257 = *(&v256.ts->tsv.reserved + 2);
          v258 = v255->fs;
          v259 = v258->nactvar;
          if ( (unsigned __int8)v259 > v257 )
          {
            v260 = v258->pc;
            v261 = v258->f->locvars;
            v262 = v258->nactvar;
            if ( (((_BYTE)v259 - v257) & 1) != 0 )
            {
              v261[v258->actvar[(unsigned __int8)(v259 - 1)]].endpc = v260;
              v262 = v259 - 1;
            }
            if ( (_BYTE)v259 != v257 + 1 )
            {
              do
              {
                v261[v258->actvar[(unsigned __int8)(v262 - 1)]].endpc = v260;
                v261[v258->actvar[(unsigned __int8)(v262 - 2)]].endpc = v260;
                v262 -= 2;
              }
              while ( (unsigned __int8)v262 > v257 );
            }
            v258->nactvar = v257;
          }
          v168 = (LexState **)&seminfoa[3];
          if ( *(&v256.ts->tsv.reserved + 3) )
          {
            v263 = v257;
            v264.r = seminfoa[75].r;
            if ( v264.ts )
            {
              if ( (*(unsigned __int8 (__fastcall **)(SemInfo))(*(_QWORD *)&v264.ts->dummy.u + 32LL))(v264) )
              {
                LODWORD(v.prev) = 32;
                (*(void (__fastcall **)(SemInfo, SemInfo *, LHS_assign *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)&seminfoa[75].ts->dummy.u
                                                                                                 + 40LL))(
                  seminfoa[75],
                  seminfoa,
                  &v,
                  v263,
                  0,
                  0);
                v182 = (FuncState *)seminfoa;
                goto LABEL_419;
              }
              v255 = *v168;
              v182 = (FuncState *)seminfoa;
            }
            luaK_code(v182, (v263 << 18) | 0x80000000, v255->lastline);
            v182 = (FuncState *)seminfoa;
          }
LABEL_419:
          v182->freereg = v182->nactvar;
          v278 = *(_DWORD *)&v256.ts->tsv.tt;
          v182->lasttarget = v182->pc;
          if ( v278 != -1 )
          {
            v279 = v182->jpc;
            if ( v279 == -1 )
            {
              v182->jpc = v278;
              goto LABEL_431;
            }
            v280 = v182->f->code;
            do
            {
              v281 = v279;
              v282 = v279;
              v283 = v280[v279].v;
              v279 = v279 + (v283 & 0x3FFFF) - 131070;
              if ( (v283 & 0x3FFFF) == 0x1FFFE )
                v279 = -1;
            }
            while ( v279 != -1 );
            v284 = ~v281 + v278;
            v285 = -v284;
            if ( -v284 < 1 )
              v285 = v284;
            if ( v285 >= 0x20000 )
              goto LABEL_573;
            v280[v282].v = v283 & 0xFFFC0000 | (v284 + 0x1FFFF) & 0x3FFFF;
          }
          v278 = v182->jpc;
LABEL_431:
          v286 = ls->fs;
          v182->jpc = -1;
          v287 = luaK_code(v182, 0x5001FFFEu, v182->ls->lastline);
          if ( v278 != -1 )
          {
            if ( v287 == -1 )
            {
              v287 = v278;
            }
            else
            {
              v288 = *(_QWORD *)&seminfoa->ts[1].tsv.hash;
              v289 = v287;
              do
              {
                v290 = v289;
                v291 = v289;
                v292 = *(_DWORD *)(v288 + 4LL * v289);
                v289 = v289 + (v292 & 0x3FFFF) - 131070;
                if ( (v292 & 0x3FFFF) == 0x1FFFE )
                  v289 = -1;
              }
              while ( v289 != -1 );
              v293 = ~v290 + v278;
              v294 = -v293;
              if ( -v293 < 1 )
                v294 = v293;
              if ( v294 >= 0x20000 )
                goto LABEL_573;
              *(_DWORD *)(v288 + 4 * v291) = v292 & 0xFFFC0000 | (v293 + 0x1FFFF) & 0x3FFFF;
            }
          }
          v295 = v286;
          v296 = v287;
          goto LABEL_522;
        }
        goto LABEL_364;
      }
      v159 = (FuncState *)seminfoa;
      v160 = (LexState *)seminfoa[3].ts;
      v161.r = seminfoa[5].r;
      seminfoa[5].r = v161.ts->dummy.u;
      v162 = *(&v161.ts->tsv.reserved + 2);
      v163 = v160->fs;
      v164 = v163->nactvar;
      if ( (unsigned __int8)v164 > v162 )
      {
        v165 = v163->pc;
        v166 = v163->f->locvars;
        v167 = v163->nactvar;
        if ( (((_BYTE)v164 - v162) & 1) != 0 )
        {
          v166[v163->actvar[(unsigned __int8)(v164 - 1)]].endpc = v165;
          v167 = v164 - 1;
        }
        if ( (_BYTE)v164 != v162 + 1 )
        {
          do
          {
            v166[v163->actvar[(unsigned __int8)(v167 - 1)]].endpc = v165;
            v166[v163->actvar[(unsigned __int8)(v167 - 2)]].endpc = v165;
            v167 -= 2;
          }
          while ( (unsigned __int8)v167 > v162 );
        }
        v163->nactvar = v162;
      }
      v168 = (LexState **)&seminfoa[3];
      if ( !*(&v161.ts->tsv.reserved + 3) )
        goto LABEL_510;
      v169 = v162;
      v170.r = seminfoa[75].r;
      if ( !v170.ts )
        goto LABEL_509;
      if ( (*(unsigned __int8 (__fastcall **)(SemInfo))(*(_QWORD *)&v170.ts->dummy.u + 32LL))(v170) )
      {
        LODWORD(v.prev) = 32;
        (*(void (__fastcall **)(SemInfo, SemInfo *, LHS_assign *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)&seminfoa[75].ts->dummy.u
                                                                                         + 40LL))(
          seminfoa[75],
          seminfoa,
          &v,
          v169,
          0,
          0);
        v159 = (FuncState *)seminfoa;
      }
      else
      {
        v160 = *v168;
        v159 = (FuncState *)seminfoa;
LABEL_509:
        luaK_code(v159, (v169 << 18) | 0x80000000, v160->lastline);
        v159 = (FuncState *)seminfoa;
      }
LABEL_510:
      v159->freereg = v159->nactvar;
      v337 = *(_DWORD *)&v161.ts->tsv.tt;
      v159->lasttarget = v159->pc;
      if ( v337 != -1 )
      {
        v338 = v159->jpc;
        if ( v338 == -1 )
        {
          v159->jpc = v337;
        }
        else
        {
          v339 = v159->f->code;
          do
          {
            v340 = v338;
            v341 = v338;
            v342 = v339[v338].v;
            v338 = v338 + (v342 & 0x3FFFF) - 131070;
            if ( (v342 & 0x3FFFF) == 0x1FFFE )
              v338 = -1;
          }
          while ( v338 != -1 );
          v343 = ~v340 + v337;
          v344 = -v343;
          if ( -v343 < 1 )
            v344 = v343;
          if ( v344 >= 0x20000 )
            goto LABEL_573;
          v339[v341].v = v342 & 0xFFFC0000 | (v343 + 0x1FFFF) & 0x3FFFF;
        }
      }
      v295 = ls->fs;
      v296 = v60;
LABEL_522:
      luaK_patchlist(v295, v296, fs_0a);
      v345 = (FuncState *)seminfoa;
      v346 = (LexState *)seminfoa[3].ts;
      v347.r = seminfoa[5].r;
      seminfoa[5].r = v347.ts->dummy.u;
      v348 = *(&v347.ts->tsv.reserved + 2);
      v349 = v346->fs;
      v350 = v349->nactvar;
      if ( (unsigned __int8)v350 > v348 )
      {
        v351 = v349->pc;
        v352 = v349->f->locvars;
        v353 = v349->nactvar;
        if ( (((_BYTE)v350 - v348) & 1) != 0 )
        {
          v352[v349->actvar[(unsigned __int8)(v350 - 1)]].endpc = v351;
          v353 = v350 - 1;
        }
        if ( (_BYTE)v350 != v348 + 1 )
        {
          do
          {
            v352[v349->actvar[(unsigned __int8)(v353 - 1)]].endpc = v351;
            v352[v349->actvar[(unsigned __int8)(v353 - 2)]].endpc = v351;
            v353 -= 2;
          }
          while ( (unsigned __int8)v353 > v348 );
        }
        v349->nactvar = v348;
      }
      if ( !*(&v347.ts->tsv.reserved + 3) )
        goto LABEL_534;
      v354 = v348;
      v355.r = seminfoa[75].r;
      if ( v355.ts )
      {
        if ( (*(unsigned __int8 (__fastcall **)(SemInfo))(*(_QWORD *)&v355.ts->dummy.u + 32LL))(v355) )
        {
          LODWORD(v.prev) = 32;
          (*(void (__fastcall **)(SemInfo, SemInfo *, LHS_assign *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)&seminfoa[75].ts->dummy.u
                                                                                           + 40LL))(
            seminfoa[75],
            seminfoa,
            &v,
            v354,
            0,
            0);
          v345 = (FuncState *)seminfoa;
LABEL_534:
          v345->freereg = v345->nactvar;
          v356 = *(_DWORD *)&v347.ts->tsv.tt;
          v345->lasttarget = v345->pc;
          if ( v356 == -1 )
            return 0;
          v357 = v345->jpc;
          if ( v357 == -1 )
          {
            v345->jpc = v356;
            return 0;
          }
          v331 = v345->f->code;
          do
          {
            v358 = v357;
            v333 = v357;
            v334 = v331[v357].v;
            v357 = v357 + (v334 & 0x3FFFF) - 131070;
            if ( (v334 & 0x3FFFF) == 0x1FFFE )
              v357 = -1;
          }
          while ( v357 != -1 );
          v335 = ~v358 + v356;
          v359 = -v335;
          if ( -v335 < 1 )
            v359 = v335;
          if ( v359 < 0x20000 )
          {
LABEL_543:
            v331[v333].v = v334 & 0xFFFC0000 | (v335 + 0x1FFFF) & 0x3FFFF;
            return 0;
          }
LABEL_573:
          luaX_syntaxerror(*v168, "control structure too long");
        }
        v346 = *v168;
        v345 = (FuncState *)seminfoa;
      }
      luaK_code(v345, (v354 << 18) | 0x80000000, v346->lastline);
      v345 = (FuncState *)seminfoa;
      goto LABEL_534;
    case 0x111:
      v16 = ls->fs;
      ls->lastline = linenumber;
      v17 = &ls->lookahead;
      if ( ls->lookahead.token == 287 )
      {
        v18 = llex(ls, &ls->t.seminfo);
        ls->t.token = v18;
      }
      else
      {
        ls->t = *v17;
        ls->lookahead.token = 287;
        v18 = ls->t.token;
      }
      v65 = 0;
      if ( (unsigned int)(v18 - 260) > 0x1B || (v66 = 134283271, !_bittest(&v66, v18 - 260)) )
      {
        v67 = 0;
        if ( v18 == 59 )
          goto LABEL_99;
        subexpr(ls, (expdesc *)&v, 0);
        if ( ls->t.token == 44 )
        {
          v67 = 1;
          do
          {
            v177 = ls->lookahead.token;
            ls->lastline = ls->linenumber;
            if ( v177 == 287 )
            {
              ls->t.token = llex(ls, &ls->t.seminfo);
            }
            else
            {
              ls->t = *v17;
              v17->token = 287;
            }
            v173 = ls->fs;
            luaK_dischargevars(v173, (expdesc *)&v);
            if ( LODWORD(v.prev) == 12 && (v.v.k & 0x100) == 0 && v.v.k >= v173->nactvar )
              --v173->freereg;
            v178 = v173->freereg;
            v179 = v178 + 1;
            if ( v178 >= v173->f->maxstacksize )
            {
              if ( v178 >= 249 )
LABEL_571:
                luaX_syntaxerror(v173->ls, "function or expression too complex");
              v173->f->maxstacksize = v179;
            }
            v173->freereg = v179;
            exp2reg(v173, (expdesc *)&v, v178);
            subexpr(ls, (expdesc *)&v, 0);
            ++v67;
          }
          while ( ls->t.token == 44 );
        }
        else
        {
          v67 = 1;
        }
        if ( (unsigned int)(LODWORD(v.prev) - 13) <= 1 )
        {
          if ( LODWORD(v.prev) != 14 )
          {
            if ( LODWORD(v.prev) == 13 )
              v16->f->code[v.v.k].v &= 0xFFFC01FF;
            goto LABEL_566;
          }
          f = v16->f;
          v364 = v16->f->code;
          v364[v.v.k].v &= 0xFFFFFE00;
          v365 = v16->freereg;
          v364[v.v.k].v = v364[v.v.k].v & 0xFC03FFFF | (v365 << 18) & 0x3FC0000;
          v366 = v365 + 1;
          if ( v365 < f->maxstacksize )
          {
LABEL_565:
            v16->freereg = v366;
LABEL_566:
            v65 = v16->nactvar;
            v67 = -1;
            goto LABEL_99;
          }
          if ( v365 < 249 )
          {
            f->maxstacksize = v366;
            goto LABEL_565;
          }
LABEL_582:
          luaX_syntaxerror(v16->ls, "function or expression too complex");
        }
        if ( v67 == 1 )
        {
          v65 = luaK_exp2anyreg(v16, (expdesc *)&v);
          v67 = 1;
          goto LABEL_99;
        }
        luaK_dischargevars(v16, (expdesc *)&v);
        if ( LODWORD(v.prev) == 12 && (v.v.k & 0x100) == 0 && v.v.k >= v16->nactvar )
          --v16->freereg;
        v361 = v16->freereg;
        v362 = v361 + 1;
        if ( v361 >= v16->f->maxstacksize )
        {
          if ( v361 >= 249 )
            goto LABEL_582;
          v16->f->maxstacksize = v362;
        }
        v16->freereg = v362;
        exp2reg(v16, (expdesc *)&v, v361);
        v65 = v16->nactvar;
        goto LABEL_99;
      }
      v67 = 0;
LABEL_99:
      v68 = v67 + 1;
      v69 = v16->encoder;
      if ( v69 && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)v69 + 32LL))(v69) )
      {
        var.k = 34;
        (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, expdesc *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v16->encoder + 40LL))(
          v16->encoder,
          v16,
          &var,
          v65,
          v68,
          0);
        return 1;
      }
      else
      {
        luaK_code(v16, v68 | (v65 << 18) | 0x88000000, v16->ls->lastline);
        return 1;
      }
    case 0x115:
      v22 = ls->fs;
      where = ls->linenumber;
      ls->lastline = linenumber;
      v23 = &ls->lookahead;
      if ( ls->lookahead.token == 287 )
      {
        ls->t.token = llex(ls, &ls->t.seminfo);
      }
      else
      {
        ls->t = *v23;
        ls->lookahead.token = 287;
      }
      v127 = v22->pc;
      v22->lasttarget = v127;
      subexpr(ls, (expdesc *)&v, 0);
      if ( LODWORD(v.prev) == 1 )
        LODWORD(v.prev) = 3;
      luaK_goiftrue(ls->fs, (expdesc *)&v);
      v128 = v.v.u.s.aux;
      v.v.k = -1;
      *((_BYTE *)&v.v.k + 4) = v22->nactvar;
      *(_WORD *)((char *)&v.v.k + 5) = 256;
      v.prev = (LHS_assign *)v22->bl;
      v22->bl = (BlockCnt *)&v;
      if ( ls->t.token != 259 )
        error_expected(ls, 259);
      v129 = ls->lookahead.token;
      ls->lastline = ls->linenumber;
      if ( v129 == 287 )
      {
        ls->t.token = llex(ls, &ls->t.seminfo);
      }
      else
      {
        ls->t = *v23;
        ls->lookahead.token = 287;
      }
      block(ls);
      v130 = v22->jpc;
      v22->jpc = -1;
      v131 = luaK_code(v22, 0x5001FFFEu, v22->ls->lastline);
      seminfoe = v128;
      if ( v130 == -1 )
        goto LABEL_306;
      if ( v131 == -1 )
      {
        v131 = v130;
      }
      else
      {
        v132 = v22->f->code;
        v133 = v131;
        do
        {
          v134 = v133;
          v135 = v133;
          v136 = v132[v133].v;
          v133 = v133 + (v136 & 0x3FFFF) - 131070;
          if ( (v136 & 0x3FFFF) == 0x1FFFE )
            v133 = -1;
        }
        while ( v133 != -1 );
        v137 = ~v134 + v130;
        v138 = -v137;
        if ( -v137 < 1 )
          v138 = v137;
        if ( v138 >= 0x20000 )
          goto LABEL_572;
        v132[v135].v = v136 & 0xFFFC0000 | (v137 + 0x1FFFF) & 0x3FFFF;
      }
LABEL_306:
      luaK_patchlist(v22, v131, v127);
      check_match(ls, 262, 277, where);
      v200 = v22->ls;
      v201 = v22->bl;
      v22->bl = v201->previous;
      v202 = v201->nactvar;
      v203 = v200->fs;
      v204 = v203->nactvar;
      if ( (unsigned __int8)v204 > v202 )
      {
        v205 = v203->pc;
        v206 = v203->f->locvars;
        v207 = v203->nactvar;
        if ( (((_BYTE)v204 - v202) & 1) != 0 )
        {
          v206[v203->actvar[(unsigned __int8)(v204 - 1)]].endpc = v205;
          v207 = v204 - 1;
        }
        if ( (_BYTE)v204 != v202 + 1 )
        {
          do
          {
            v206[v203->actvar[(unsigned __int8)(v207 - 1)]].endpc = v205;
            v206[v203->actvar[(unsigned __int8)(v207 - 2)]].endpc = v205;
            v207 -= 2;
          }
          while ( (unsigned __int8)v207 > v202 );
        }
        v203->nactvar = v202;
      }
      if ( !v201->upval )
        goto LABEL_329;
      v208 = v202;
      v209 = v22->encoder;
      if ( !v209 )
        goto LABEL_328;
      if ( (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)v209 + 32LL))(v209) )
      {
        var.k = 32;
        (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, expdesc *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v22->encoder + 40LL))(
          v22->encoder,
          v22,
          &var,
          v208,
          0,
          0);
      }
      else
      {
        v200 = v22->ls;
LABEL_328:
        luaK_code(v22, (v208 << 18) | 0x80000000, v200->lastline);
      }
LABEL_329:
      v22->freereg = v22->nactvar;
      v217 = v201->breaklist;
      v218 = v22->pc;
      v22->lasttarget = v218;
      if ( v217 != -1 )
      {
        v219 = v22->jpc;
        if ( v219 == -1 )
        {
          v22->jpc = v217;
        }
        else
        {
          v220 = v22->f->code;
          do
          {
            v221 = v219;
            v222 = v219;
            v223 = v220[v219].v;
            v219 = v219 + (v223 & 0x3FFFF) - 131070;
            if ( (v223 & 0x3FFFF) == 0x1FFFE )
              v219 = -1;
          }
          while ( v219 != -1 );
          v224 = ~v221 + v217;
          v225 = -v224;
          if ( -v224 < 1 )
            v225 = v224;
          if ( v225 >= 0x20000 )
            goto LABEL_572;
          v220[v222].v = v223 & 0xFFFC0000 | (v224 + 0x1FFFF) & 0x3FFFF;
          v218 = v22->pc;
        }
      }
      v22->lasttarget = v218;
      if ( seminfoe == -1 )
        return 0;
      v226 = v22->jpc;
      if ( v226 == -1 )
      {
        v22->jpc = seminfoe;
        return 0;
      }
      v227 = v22->f->code;
      do
      {
        v228 = v226;
        v229 = v226;
        v230 = v227[v226].v;
        v226 = v226 + (v230 & 0x3FFFF) - 131070;
        if ( (v230 & 0x3FFFF) == 0x1FFFE )
          v226 = -1;
      }
      while ( v226 != -1 );
      v231 = ~v228 + seminfoe;
      v232 = -v231;
      if ( -v231 < 1 )
        v232 = v231;
      if ( v232 < 0x20000 )
      {
        v227[v229].v = v230 & 0xFFFC0000 | (v231 + 0x1FFFF) & 0x3FFFF;
        return 0;
      }
      goto LABEL_572;
    default:
      v24 = ls->fs;
      primaryexp(ls, &v.v);
      if ( v.v.k == VCALL )
      {
        v24->f->code[v.v.u.s.info].v = v24->f->code[v.v.u.s.info].v & 0xFFFC01FF | 0x200;
      }
      else
      {
        v.prev = 0;
        assignment(ls, &v, 1);
      }
      return 0;
  }
}


// Address: 0x1157ec0 | Name: _ZL5blockP8LexState
void __fastcall block(LexState *ls)
{
  FuncState *fs; // rcx
  lua_State *L; // rax
  Token *p_lookahead; // r12
  unsigned int v4; // eax
  int v5; // ecx
  int v6; // ebp
  int token; // ecx
  FuncState *v8; // r15
  LexState *v9; // r8
  BlockCnt *v10; // r14
  unsigned __int8 v11; // cl
  FuncState *v12; // rdx
  __int64 v13; // rbp
  int pc; // esi
  LocVar *locvars; // rdi
  __int64 v16; // rbx
  unsigned int v17; // ebx
  RBX::Security::LuaObfuscator *encoder; // rdi
  int breaklist; // eax
  int jpc; // ebp
  InstructionV *code; // rcx
  int v22; // edi
  __int64 v23; // rdx
  Instruction v; // esi
  int v25; // eax
  int v26; // edi
  int v27; // [rsp+8h] [rbp-50h] BYREF
  BlockCnt *bl; // [rsp+10h] [rbp-48h] BYREF
  int v29; // [rsp+18h] [rbp-40h]
  lu_byte nactvar; // [rsp+1Ch] [rbp-3Ch]
  char v31; // [rsp+1Dh] [rbp-3Bh]
  char v32; // [rsp+1Eh] [rbp-3Ah]
  FuncState *v33; // [rsp+20h] [rbp-38h]

  fs = ls->fs;
  v29 = -1;
  v32 = 0;
  nactvar = fs->nactvar;
  v31 = 0;
  bl = fs->bl;
  v33 = fs;
  fs->bl = (BlockCnt *)&bl;
  L = ls->L;
  LODWORD(fs) = *(_DWORD *)&L->nCcalls + 1;
  ++L->nCcalls;
  if ( (unsigned __int16)fs > 0xC8u )
    luaX_lexerror(ls, "chunk has too many syntax levels", 0);
  p_lookahead = &ls->lookahead;
  do
  {
    v4 = ls->t.token - 260;
    if ( v4 <= 0x1B )
    {
      v5 = 134283271;
      if ( _bittest(&v5, v4) )
        break;
    }
    v6 = statement(ls);
    if ( ls->t.token == 59 )
    {
      token = ls->lookahead.token;
      ls->lastline = ls->linenumber;
      if ( token == 287 )
      {
        ls->t.token = llex(ls, &ls->t.seminfo);
      }
      else
      {
        ls->t = *p_lookahead;
        p_lookahead->token = 287;
      }
    }
    ls->fs->freereg = ls->fs->nactvar;
  }
  while ( !v6 );
  --ls->L->nCcalls;
  v8 = v33;
  v9 = v33->ls;
  v10 = v33->bl;
  v33->bl = v10->previous;
  v11 = v10->nactvar;
  v12 = v9->fs;
  v13 = v12->nactvar;
  if ( (unsigned __int8)v13 > v11 )
  {
    pc = v12->pc;
    locvars = v12->f->locvars;
    v16 = v12->nactvar;
    if ( (((_BYTE)v13 - v11) & 1) != 0 )
    {
      locvars[v12->actvar[(unsigned __int8)(v13 - 1)]].endpc = pc;
      v16 = v13 - 1;
    }
    if ( (_BYTE)v13 != v11 + 1 )
    {
      do
      {
        locvars[v12->actvar[(unsigned __int8)(v16 - 1)]].endpc = pc;
        locvars[v12->actvar[(unsigned __int8)(v16 - 2)]].endpc = pc;
        v16 -= 2;
      }
      while ( (unsigned __int8)v16 > v11 );
    }
    v12->nactvar = v11;
  }
  if ( v10->upval )
  {
    v17 = v11;
    encoder = v8->encoder;
    if ( encoder )
    {
      if ( (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
      {
        v27 = 32;
        (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8->encoder + 40LL))(
          v8->encoder,
          v8,
          &v27,
          v17,
          0,
          0);
        goto LABEL_22;
      }
      v9 = v8->ls;
    }
    luaK_code(v8, (v17 << 18) | 0x80000000, v9->lastline);
  }
LABEL_22:
  v8->freereg = v8->nactvar;
  breaklist = v10->breaklist;
  v8->lasttarget = v8->pc;
  if ( breaklist != -1 )
  {
    jpc = v8->jpc;
    if ( jpc == -1 )
    {
      v8->jpc = breaklist;
    }
    else
    {
      code = v8->f->code;
      do
      {
        v22 = jpc;
        v23 = jpc;
        v = code[jpc].v;
        jpc = jpc + (v & 0x3FFFF) - 131070;
        if ( (v & 0x3FFFF) == 0x1FFFE )
          jpc = -1;
      }
      while ( jpc != -1 );
      v25 = ~v22 + breaklist;
      v26 = -v25;
      if ( -v25 < 1 )
        v26 = v25;
      if ( v26 >= 0x20000 )
        luaX_syntaxerror(v8->ls, "control structure too long");
      code[v23].v = v & 0xFFFC0000 | (v25 + 0x1FFFF) & 0x3FFFF;
    }
  }
}


// Address: 0x1158180 | Name: _ZL11check_matchP8LexStateiii
void __fastcall check_match(LexState *ls, int what, int who, int where)
{
  int linenumber; // eax
  lua_State *L; // r15
  const char *v8; // r12
  const char *v9; // rax
  const char *v10; // rax

  linenumber = ls->linenumber;
  if ( ls->t.token != what )
  {
    if ( linenumber == where )
      error_expected(ls, what);
    L = ls->L;
    v8 = luaX_token2str(ls, what);
    v9 = luaX_token2str(ls, who);
    v10 = luaO_pushfstring(L, "'%s' expected (to close '%s' at line %d)", v8, v9, where);
    luaX_syntaxerror(ls, v10);
  }
  ls->lastline = linenumber;
  if ( ls->lookahead.token == 287 )
  {
    ls->t.token = llex(ls, &ls->t.seminfo);
  }
  else
  {
    ls->t = ls->lookahead;
    ls->lookahead.token = 287;
  }
}


// Address: 0x1158220 | Name: _ZL7subexprP8LexStateP7expdescj
BinOpr __fastcall subexpr(LexState *ls, expdesc *v, unsigned int limit)
{
  lua_State *L; // rax
  int v5; // ecx
  int token; // eax
  UnOpr v7; // ebp
  int linenumber; // ecx
  int v9; // eax
  FuncState *v10; // rdi
  int v11; // eax
  expdesc *v12; // rcx
  FuncState *fs; // rbp
  lu_byte is_vararg; // cl
  RBX::Security::LuaObfuscator *encoder; // rdi
  int v16; // ecx
  int v17; // ecx
  int v18; // eax
  BinOpr v19; // edx
  BinOpr v20; // r15d
  int v21; // ecx
  BinOpr v22; // r14d
  Token *p_lookahead; // [rsp+28h] [rbp-50h]
  expdesc k[3]; // [rsp+30h] [rbp-48h] BYREF

  L = ls->L;
  v5 = *(_DWORD *)&L->nCcalls + 1;
  ++L->nCcalls;
  if ( (unsigned __int16)v5 >= 0xC9u )
    luaX_lexerror(ls, "chunk has too many syntax levels", 0);
  token = ls->t.token;
  if ( token > 262 )
  {
    v7 = UnOpr::OPR_NOT;
    switch ( token )
    {
      case 263:
        *(_QWORD *)&v->t = -1;
        v->k = VFALSE;
        v->u.s.info = 0;
        goto LABEL_29;
      case 265:
        linenumber = ls->linenumber;
        v9 = ls->lookahead.token;
        ls->lastline = linenumber;
        if ( v9 == 287 )
        {
          ls->t.token = llex(ls, &ls->t.seminfo);
          linenumber = ls->linenumber;
        }
        else
        {
          ls->t = ls->lookahead;
          ls->lookahead.token = 287;
        }
        body(ls, v, 0, linenumber);
        goto LABEL_34;
      case 269:
        *(_QWORD *)&v->t = -1;
        v->k = VNIL;
        v->u.s.info = 0;
        goto LABEL_29;
      case 270:
        goto LABEL_21;
      case 275:
        *(_QWORD *)&v->t = -1;
        v->k = VTRUE;
        v->u.s.info = 0;
        goto LABEL_29;
      case 279:
        fs = ls->fs;
        is_vararg = fs->f->is_vararg;
        if ( !is_vararg )
          luaX_syntaxerror(ls, "cannot use '...' outside a vararg function");
        fs->f->is_vararg = is_vararg & 0xFB;
        encoder = fs->encoder;
        if ( encoder
          && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
        {
          k[0].k = 36;
          v11 = (*(__int64 (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, expdesc *, _QWORD, __int64, _QWORD))(*(_QWORD *)fs->encoder + 40LL))(
                  fs->encoder,
                  fs,
                  k,
                  0,
                  1,
                  0);
        }
        else
        {
          v11 = luaK_code(fs, 0x90000001, fs->ls->lastline);
        }
        v12 = v;
        *(_QWORD *)&v->t = -1;
        v->k = VVARARG;
        goto LABEL_28;
      case 284:
        *(_QWORD *)&v->t = -1;
        v->k = VKNUM;
        v->u.s.info = 0;
        *(_QWORD *)&v->u.nval = ls->t.seminfo.ts;
        goto LABEL_29;
      case 286:
        v10 = ls->fs;
        *(_QWORD *)&k[0].k = ls->t.seminfo.ts;
        k[0].u.s.info = 4;
        v11 = addk(v10, (TValue *)k, (TValue *)k);
        v12 = v;
        *(_QWORD *)&v->t = -1;
        v->k = VK;
LABEL_28:
        v12->u.s.info = v11;
LABEL_29:
        v17 = ls->lookahead.token;
        ls->lastline = ls->linenumber;
        if ( v17 == 287 )
        {
          v18 = llex(ls, &ls->t.seminfo);
          ls->t.token = v18;
          goto LABEL_35;
        }
        ls->t = ls->lookahead;
        ls->lookahead.token = 287;
        break;
      default:
        goto LABEL_25;
    }
    goto LABEL_34;
  }
  switch ( token )
  {
    case '#':
      v7 = UnOpr::OPR_LEN;
LABEL_21:
      v16 = ls->lookahead.token;
      ls->lastline = ls->linenumber;
      if ( v16 == 287 )
      {
        ls->t.token = llex(ls, &ls->t.seminfo);
      }
      else
      {
        ls->t = ls->lookahead;
        ls->lookahead.token = 287;
      }
      subexpr(ls, v, 8u);
      luaK_prefix(ls->fs, v7, v);
      break;
    case '-':
      v7 = UnOpr::OPR_MINUS;
      goto LABEL_21;
    case '{':
      constructor(ls, v);
      break;
    default:
LABEL_25:
      primaryexp(ls, v);
      break;
  }
LABEL_34:
  v18 = ls->t.token;
LABEL_35:
  v19 = BinOpr::OPR_NOBINOPR;
  v20 = BinOpr::OPR_ADD;
  switch ( v18 )
  {
    case '%':
      v20 = BinOpr::OPR_MOD;
      goto LABEL_51;
    case '&':
    case '\'':
    case '(':
    case ')':
    case ',':
    case '.':
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    case ':':
    case ';':
    case '=':
    case '?':
    case '@':
    case 'A':
    case 'B':
    case 'C':
    case 'D':
    case 'E':
    case 'F':
    case 'G':
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
    case 'N':
    case 'O':
    case 'P':
    case 'Q':
    case 'R':
    case 'S':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
    case 'Z':
    case '[':
    case '\\':
    case ']':
      goto LABEL_59;
    case '*':
      v20 = BinOpr::OPR_MUL;
      goto LABEL_51;
    case '+':
      goto LABEL_51;
    case '-':
      v20 = BinOpr::OPR_SUB;
      goto LABEL_51;
    case '/':
      v20 = BinOpr::OPR_DIV;
      goto LABEL_51;
    case '<':
      v20 = BinOpr::OPR_LT;
      goto LABEL_51;
    case '>':
      v20 = BinOpr::OPR_GT;
      goto LABEL_51;
    case '^':
      v20 = BinOpr::OPR_POW;
LABEL_51:
      p_lookahead = &ls->lookahead;
      break;
    default:
      switch ( v18 )
      {
        case 257:
          v20 = BinOpr::OPR_AND;
          goto LABEL_51;
        case 271:
          v20 = BinOpr::OPR_OR;
          goto LABEL_51;
        case 278:
          v20 = BinOpr::OPR_CONCAT;
          goto LABEL_51;
        case 280:
          v20 = BinOpr::OPR_EQ;
          goto LABEL_51;
        case 281:
          v20 = BinOpr::OPR_GE;
          goto LABEL_51;
        case 282:
          v20 = BinOpr::OPR_LE;
          goto LABEL_51;
        case 283:
          v20 = BinOpr::OPR_NE;
          goto LABEL_51;
        default:
          goto LABEL_59;
      }
      goto LABEL_59;
  }
  while ( priority[v20].left > limit )
  {
    v21 = ls->lookahead.token;
    ls->lastline = ls->linenumber;
    if ( v21 == 287 )
    {
      ls->t.token = llex(ls, &ls->t.seminfo);
    }
    else
    {
      ls->t = *p_lookahead;
      p_lookahead->token = 287;
    }
    luaK_infix(ls->fs, v20, v);
    v22 = subexpr(ls, k, priority[v20].right);
    luaK_posfix(ls->fs, v20, v, k);
    v20 = v22;
    if ( v22 == BinOpr::OPR_NOBINOPR )
    {
      v19 = BinOpr::OPR_NOBINOPR;
      goto LABEL_59;
    }
  }
  v19 = v20;
LABEL_59:
  --ls->L->nCcalls;
  return v19;
}


// Address: 0x1158700 | Name: _ZL11constructorP8LexStateP7expdesc
void __fastcall constructor(LexState *ls, expdesc *t)
{
  FuncState *fs; // r14
  int linenumber; // r13d
  RBX::Security::LuaObfuscator *encoder; // rdi
  int v6; // eax
  int v7; // r12d
  FuncState *v8; // rbx
  int info; // eax
  int freereg; // edx
  int v11; // eax
  int token; // ecx
  Token *p_lookahead; // rbx
  int v14; // eax
  int v15; // edx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  int tostore; // ecx
  int v23; // ebx
  Proto *f; // rax
  InstructionV *code; // rdx
  int v26; // ecx
  int v27; // edx
  int v28; // edx
  int v29; // eax
  InstructionV *v30; // rax
  __int64 v31; // rcx
  unsigned int v32; // edi
  int na; // esi
  int v34; // edx
  __int16 v35; // bp
  unsigned int v36; // esi
  unsigned int v37; // ebx
  bool v38; // cc
  __int16 v39; // si
  int v40; // esi
  unsigned int v41; // esi
  int nh; // ebp
  unsigned int v43; // ebp
  unsigned int v44; // edi
  int v45; // ebp
  ConsControl e; // [rsp+8h] [rbp-70h] BYREF
  int where; // [rsp+38h] [rbp-40h]
  int v48; // [rsp+3Ch] [rbp-3Ch]
  SemInfo *seminfo; // [rsp+40h] [rbp-38h]

  fs = ls->fs;
  linenumber = ls->linenumber;
  encoder = fs->encoder;
  if ( encoder
    && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
  {
    e.v.k = VCALL;
    v6 = (*(__int64 (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, ConsControl *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs->encoder + 40LL))(
           fs->encoder,
           fs,
           &e,
           0,
           0,
           0);
  }
  else
  {
    v6 = luaK_code(fs, 0x34000000u, fs->ls->lastline);
  }
  v7 = v6;
  e.tostore = 0;
  *(_QWORD *)&e.nh = 0;
  e.t = t;
  *(_QWORD *)&t->t = -1;
  t->k = VRELOCABLE;
  t->u.s.info = v6;
  *(_QWORD *)&e.v.t = -1;
  e.v.k = VVOID;
  e.v.u.s.info = 0;
  v8 = ls->fs;
  luaK_dischargevars(v8, t);
  if ( t->k == VNONRELOC )
  {
    info = t->u.s.info;
    if ( (info & 0x100) == 0 && info >= v8->nactvar )
      --v8->freereg;
  }
  freereg = v8->freereg;
  v11 = freereg + 1;
  if ( freereg >= v8->f->maxstacksize )
  {
    if ( freereg >= 249 )
      luaX_syntaxerror(v8->ls, "function or expression too complex");
    v8->f->maxstacksize = v11;
  }
  v8->freereg = v11;
  exp2reg(v8, t, freereg);
  if ( ls->t.token != 123 )
    error_expected(ls, 123);
  where = linenumber;
  token = ls->lookahead.token;
  ls->lastline = ls->linenumber;
  p_lookahead = &ls->lookahead;
  v48 = v7;
  if ( token == 287 )
  {
    v14 = llex(ls, &ls->t.seminfo);
    ls->t.token = v14;
    if ( v14 == 125 )
      goto LABEL_42;
  }
  else
  {
    ls->t = *p_lookahead;
    ls->lookahead.token = 287;
    if ( ls->t.token == 125 )
      goto LABEL_42;
  }
  seminfo = &ls->lookahead.seminfo;
  while ( 1 )
  {
    if ( e.v.k )
    {
      luaK_dischargevars(fs, &e.v);
      if ( e.v.k == VNONRELOC && (LOWORD(e.v.u.nval) & 0x100) == 0 && e.v.u.s.info >= fs->nactvar )
      {
        v15 = fs->freereg - 1;
        fs->freereg = v15;
      }
      else
      {
        v15 = fs->freereg;
      }
      v16 = v15 + 1;
      if ( v15 >= fs->f->maxstacksize )
      {
        if ( v15 >= 249 )
          goto LABEL_77;
        fs->f->maxstacksize = v16;
      }
      fs->freereg = v16;
      exp2reg(fs, &e.v, v15);
      e.v.k = VVOID;
      if ( e.tostore == 50 )
      {
        luaK_setlist(fs, e.t->u.s.info, e.na, 50);
        e.tostore = 0;
      }
    }
    v17 = ls->t.token;
    if ( v17 == 91 || v17 == 285 && (v18 = llex(ls, seminfo), ls->lookahead.token = v18, v18 == 61) )
    {
      recfield(ls, &e);
    }
    else
    {
      subexpr(ls, &e.v, 0);
      if ( e.na >= 2147483646 )
        errorlimit(ls->fs, 2147483645, "items in a constructor");
      ++e.na;
      ++e.tostore;
    }
    v19 = ls->t.token;
    if ( v19 != 59 && v19 != 44 )
      break;
    v20 = ls->lookahead.token;
    ls->lastline = ls->linenumber;
    if ( v20 == 287 )
    {
      v21 = llex(ls, &ls->t.seminfo);
      ls->t.token = v21;
      if ( v21 == 125 )
        break;
    }
    else
    {
      ls->t = *p_lookahead;
      ls->lookahead.token = 287;
      if ( ls->t.token == 125 )
        break;
    }
  }
LABEL_42:
  check_match(ls, 125, 123, where);
  tostore = e.tostore;
  v23 = v48;
  if ( !e.tostore )
    goto LABEL_61;
  switch ( e.v.k )
  {
    case VVOID:
      goto LABEL_60;
    case VVARARG:
      f = fs->f;
      code = fs->f->code;
      code[e.v.u.s.info].v &= 0xFFFFFE00;
      v26 = fs->freereg;
      code[e.v.u.s.info].v = code[e.v.u.s.info].v & 0xFC03FFFF | (v26 << 18) & 0x3FC0000;
      v27 = v26 + 1;
      if ( v26 >= f->maxstacksize )
      {
        if ( v26 >= 249 )
          goto LABEL_77;
        f->maxstacksize = v27;
      }
      fs->freereg = v27;
      goto LABEL_51;
    case VCALL:
      fs->f->code[e.v.u.s.info].v &= 0xFFFC01FF;
LABEL_51:
      luaK_setlist(fs, e.t->u.s.info, e.na--, -1);
      goto LABEL_61;
  }
  luaK_dischargevars(fs, &e.v);
  if ( e.v.k == VNONRELOC && (LOWORD(e.v.u.nval) & 0x100) == 0 && e.v.u.s.info >= fs->nactvar )
    --fs->freereg;
  v28 = fs->freereg;
  v29 = v28 + 1;
  if ( v28 < fs->f->maxstacksize )
    goto LABEL_59;
  if ( v28 >= 249 )
LABEL_77:
    luaX_syntaxerror(fs->ls, "function or expression too complex");
  fs->f->maxstacksize = v29;
LABEL_59:
  fs->freereg = v29;
  exp2reg(fs, &e.v, v28);
  tostore = e.tostore;
LABEL_60:
  luaK_setlist(fs, e.t->u.s.info, e.na, tostore);
LABEL_61:
  v30 = fs->f->code;
  v31 = v23;
  v32 = v30[v23].v & 0xFFFFFE00;
  na = e.na;
  v34 = 8;
  if ( e.na < 0x10u )
  {
    v37 = e.na;
    v35 = 8;
  }
  else
  {
    v35 = 8;
    do
    {
      v36 = na + 1;
      v37 = v36 >> 1;
      v35 += 8;
      v38 = v36 <= 0x1F;
      na = v36 >> 1;
    }
    while ( !v38 );
  }
  v39 = v35 | (v37 + 504);
  if ( v37 < 8 )
    v39 = v37;
  v40 = v32 | v39 & 0x1FF;
  v30[v31].v = v40;
  v41 = v40 & 0xFFFC01FF;
  nh = e.nh;
  if ( e.nh < 0x10u )
  {
    v44 = e.nh;
  }
  else
  {
    v34 = 8;
    do
    {
      v43 = nh + 1;
      v44 = v43 >> 1;
      v34 += 8;
      v38 = v43 <= 0x1F;
      nh = v43 >> 1;
    }
    while ( !v38 );
  }
  v45 = v34 | (v44 + 504);
  if ( v44 < 8 )
    v45 = v44;
  v30[v31].v = v41 | (v45 << 9) & 0x3FE00;
}


// Address: 0x1158c50 | Name: _ZL4bodyP8LexStateP7expdescii
void __fastcall body(LexState *ls, expdesc *e, int needself, int line)
{
  int token; // ecx
  Token *p_lookahead; // r13
  TString *v9; // rax
  FuncState *fs; // r12
  lu_byte v11; // al
  Proto *f; // rbp
  int v13; // eax
  lu_byte is_vararg; // r10
  int v15; // r14d
  Token *p_t; // rdx
  TString *ts; // r13
  Token *v18; // r15
  int v19; // ecx
  int v20; // ecx
  Proto *v21; // r15
  FuncState *v22; // rax
  lu_byte v23; // cl
  int pc; // edx
  LocVar *locvars; // rsi
  __int64 v26; // r11
  __int64 v27; // r8
  unsigned int v28; // r9d
  char *v29; // rcx
  int v30; // r14d
  __int64 v31; // rbp
  char *v32; // rax
  __int64 v33; // rbp
  int nactvar; // eax
  int v35; // eax
  int v36; // ecx
  lua_State *L; // rax
  int v38; // ecx
  int v39; // r15d
  unsigned int v40; // eax
  int v41; // ebp
  int v42; // ecx
  FuncState *v43; // r15
  Proto *v44; // r14
  __int64 sizep; // r12
  Proto ***p_p; // rbp
  Proto **v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rsi
  Proto *v51; // rax
  Proto **v52; // rcx
  __int64 np; // rdx
  lu_byte marked; // al
  global_State *global; // rdi
  int v56; // eax
  expdesc *v57; // rcx
  unsigned __int64 v58; // rbx
  int v59; // ebp
  unsigned int info; // r12d
  RBX::Security::LuaObfuscator *encoder; // rdi
  SemInfo *seminfo; // [rsp+0h] [rbp-2B8h]
  Token *v63; // [rsp+8h] [rbp-2B0h]
  FuncState **p_fs; // [rsp+10h] [rbp-2A8h]
  int v65; // [rsp+18h] [rbp-2A0h] BYREF
  int where; // [rsp+1Ch] [rbp-29Ch]
  expdesc *v67; // [rsp+20h] [rbp-298h]
  FuncState fs_0; // [rsp+28h] [rbp-290h] BYREF

  open_func(ls, &fs_0);
  fs_0.f->linedefined = line;
  if ( ls->t.token != 40 )
    error_expected(ls, 40);
  token = ls->lookahead.token;
  ls->lastline = ls->linenumber;
  p_lookahead = &ls->lookahead;
  if ( token == 287 )
  {
    ls->t.token = llex(ls, &ls->t.seminfo);
  }
  else
  {
    ls->t = *p_lookahead;
    ls->lookahead.token = 287;
  }
  v67 = e;
  where = line;
  if ( needself )
  {
    v9 = luaX_newstring(ls, "self", 4u);
    new_localvar(ls, v9, 0);
    p_fs = &ls->fs;
    fs = ls->fs;
    v11 = fs->nactvar + 1;
    fs->nactvar = v11;
    f = fs->f;
    fs->f->locvars[*(unsigned __int16 *)&fs->upvalues[v11 + 59].info].startpc = fs->pc;
  }
  else
  {
    p_fs = &ls->fs;
    fs = ls->fs;
    f = fs->f;
  }
  f->is_vararg = 0;
  v13 = ls->t.token;
  is_vararg = 0;
  v15 = 0;
  v63 = &ls->lookahead;
  if ( v13 != 41 )
  {
    seminfo = &ls->t.seminfo;
    p_t = &ls->t;
    v15 = 0;
    if ( v13 == 279 )
    {
LABEL_20:
      v20 = ls->lookahead.token;
      ls->lastline = ls->linenumber;
      if ( v20 == 287 )
      {
        ls->t.token = llex(ls, seminfo);
      }
      else
      {
        *p_t = *p_lookahead;
        p_lookahead->token = 287;
      }
      is_vararg = f->is_vararg | 2;
      f->is_vararg = is_vararg;
    }
    else
    {
      while ( 1 )
      {
        if ( v13 != 285 )
          luaX_syntaxerror(ls, "<name> or '...' expected");
        ts = ls->t.seminfo.ts;
        ls->lastline = ls->linenumber;
        v18 = p_t;
        if ( ls->lookahead.token == 287 )
        {
          ls->t.token = llex(ls, seminfo);
        }
        else
        {
          *p_t = *v63;
          v63->token = 287;
        }
        new_localvar(ls, ts, v15);
        is_vararg = f->is_vararg;
        p_lookahead = &ls->lookahead;
        if ( is_vararg )
          break;
        if ( ls->t.token != 44 )
        {
          is_vararg = 0;
          break;
        }
        ++v15;
        v19 = ls->lookahead.token;
        ls->lastline = ls->linenumber;
        if ( v19 == 287 )
        {
          v13 = llex(ls, seminfo);
          ls->t.token = v13;
          p_t = v18;
          if ( v13 == 279 )
            goto LABEL_20;
        }
        else
        {
          p_t = v18;
          *v18 = *v63;
          ls->lookahead.token = 287;
          v13 = ls->t.token;
          if ( v13 == 279 )
            goto LABEL_20;
        }
      }
      ++v15;
    }
  }
  v21 = f;
  v22 = *p_fs;
  v23 = v15 + (*p_fs)->nactvar;
  (*p_fs)->nactvar = v23;
  if ( v15 )
  {
    pc = v22->pc;
    locvars = v22->f->locvars;
    v26 = v15;
    v27 = v23;
    v28 = v15 - 1;
    if ( (v15 & 3) != 0 )
    {
      v29 = (char *)v22 + 2LL * v23 + 196 - 2LL * v15;
      v30 = v15 & 3;
      v31 = 0;
      do
        locvars[*(unsigned __int16 *)&v29[2 * v31++]].startpc = pc;
      while ( v30 != (_DWORD)v31 );
      v26 -= v31;
    }
    if ( v28 >= 3 )
    {
      v32 = (char *)v22 + 2 * v27 + 202 - 2 * v26;
      v33 = 0;
      do
      {
        locvars[*(unsigned __int16 *)&v32[2 * v33 - 6]].startpc = pc;
        locvars[*(unsigned __int16 *)&v32[2 * v33 - 4]].startpc = pc;
        locvars[*(unsigned __int16 *)&v32[2 * v33 - 2]].startpc = pc;
        locvars[*(unsigned __int16 *)&v32[2 * v33]].startpc = pc;
        v33 += 4;
      }
      while ( (_DWORD)v26 != (_DWORD)v33 );
    }
  }
  nactvar = fs->nactvar;
  v21->numparams = fs->nactvar - (is_vararg & 1);
  v35 = fs->freereg + nactvar;
  if ( v35 > fs->f->maxstacksize )
  {
    if ( v35 >= 250 )
      luaX_syntaxerror(fs->ls, "function or expression too complex");
    fs->f->maxstacksize = v35;
  }
  fs->freereg = v35;
  if ( ls->t.token != 41 )
    error_expected(ls, 41);
  v36 = ls->lookahead.token;
  ls->lastline = ls->linenumber;
  if ( v36 == 287 )
  {
    ls->t.token = llex(ls, &ls->t.seminfo);
  }
  else
  {
    ls->t = *p_lookahead;
    ls->lookahead.token = 287;
  }
  L = ls->L;
  v38 = *(_DWORD *)&L->nCcalls + 1;
  ++L->nCcalls;
  if ( (unsigned __int16)v38 > 0xC8u )
    luaX_lexerror(ls, "chunk has too many syntax levels", 0);
  v39 = 134283271;
  do
  {
    v40 = ls->t.token - 260;
    if ( v40 <= 0x1B && _bittest(&v39, v40) )
      break;
    v41 = statement(ls);
    if ( ls->t.token == 59 )
    {
      v42 = ls->lookahead.token;
      ls->lastline = ls->linenumber;
      if ( v42 == 287 )
      {
        ls->t.token = llex(ls, &ls->t.seminfo);
      }
      else
      {
        ls->t = *v63;
        v63->token = 287;
      }
    }
    (*p_fs)->freereg = (*p_fs)->nactvar;
  }
  while ( !v41 );
  --ls->L->nCcalls;
  fs_0.f->lastlinedefined = ls->linenumber;
  check_match(ls, 262, 265, where);
  close_func(ls);
  v43 = ls->fs;
  v44 = v43->f;
  sizep = v43->f->sizep;
  if ( v43->np >= (int)sizep )
  {
    p_p = &v44->p;
    v47 = (Proto **)luaM_growaux_(ls->L, v44->p, &v44->sizep, 8u, 0x3FFFF, "constant table overflow");
    v44->p = v47;
    v48 = v44->sizep;
    if ( (int)sizep < (int)v48 )
    {
      v49 = sizep + 1;
      v47[sizep] = 0;
      if ( sizep + 1 != v48 )
      {
        if ( (((_BYTE)v48 + ~(_BYTE)sizep) & 3) != 0 )
        {
          v50 = -(__int64)(((_BYTE)v48 + ~(_BYTE)sizep) & 3);
          do
          {
            (*p_p)[v49++] = 0;
            ++v50;
          }
          while ( v50 );
        }
        if ( (unsigned __int64)(v48 - 2 - sizep) >= 3 )
        {
          do
          {
            (*p_p)[v49] = 0;
            (*p_p)[v49 + 1] = 0;
            (*p_p)[v49 + 2] = 0;
            (*p_p)[v49 + 3] = 0;
            v49 += 4;
          }
          while ( v48 != v49 );
        }
      }
    }
  }
  else
  {
    p_p = &v44->p;
  }
  v51 = fs_0.f;
  v52 = *p_p;
  np = v43->np;
  v43->np = np + 1;
  v52[np] = v51;
  if ( (fs_0.f->marked & 3) != 0 )
  {
    marked = v44->marked;
    if ( (marked & 4) != 0 )
    {
      global = ls->L->global;
      if ( global->gcstate == 1 )
        reallymarkobject(global, (GCObject *)fs_0.f);
      else
        v44->marked = marked & 0xF8 | global->currentwhite & 3;
    }
  }
  v56 = luaK_code(v43, (v43->np - 1) | 0x94000000, v43->ls->lastline);
  v57 = v67;
  *(_QWORD *)&v67->t = -1;
  v57->k = VRELOCABLE;
  v57->u.s.info = v56;
  if ( fs_0.encoder
    && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)fs_0.encoder + 24LL))(fs_0.encoder) )
  {
    (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, LexState *, FuncState *))(*(_QWORD *)fs_0.encoder + 16LL))(
      fs_0.encoder,
      ls,
      &fs_0);
  }
  else if ( fs_0.f->nups )
  {
    v58 = 0;
    do
    {
      v59 = 4 * (fs_0.upvalues[v58].k == 6) + 2;
      info = fs_0.upvalues[v58].info;
      encoder = v43->encoder;
      if ( encoder
        && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
      {
        v65 = v59;
        (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v43->encoder + 40LL))(
          v43->encoder,
          v43,
          &v65,
          0,
          info,
          0);
      }
      else
      {
        luaK_code(v43, info | (v59 << 26), v43->ls->lastline);
      }
      ++v58;
    }
    while ( v58 < fs_0.f->nups );
  }
}


// Address: 0x1159370 | Name: _ZL10primaryexpP8LexStateP7expdesc
void __fastcall primaryexp(LexState *ls, expdesc *v)
{
  FuncState *fs; // r15
  int token; // eax
  int linenumber; // ebp
  int v7; // eax
  Token *p_lookahead; // r12
  SemInfo *v9; // r13
  TString *ts; // r13
  bool v11; // zf
  FuncState *v12; // rbp
  int v13; // eax
  int v14; // eax
  int info; // eax
  int freereg; // edx
  int v17; // eax
  FuncState *v18; // r12
  int v19; // ecx
  int v20; // eax
  SemInfo *v21; // rsi
  SemInfo v22; // r13
  Token *v23; // rcx
  SemInfo v24; // rbp
  FuncState *v25; // rdi
  int v26; // eax
  FuncState *v27; // rdi
  int v28; // eax
  expdesc k; // [rsp+8h] [rbp-70h] BYREF
  SemInfo *p_seminfo; // [rsp+20h] [rbp-58h]
  Token *p_t; // [rsp+28h] [rbp-50h]
  int *p_lastline; // [rsp+30h] [rbp-48h]
  int *p_linenumber; // [rsp+38h] [rbp-40h]
  Token *v34; // [rsp+40h] [rbp-38h]

  fs = ls->fs;
  token = ls->t.token;
  if ( token == 285 )
  {
    ts = ls->t.seminfo.ts;
    ls->lastline = ls->linenumber;
    p_lookahead = &ls->lookahead;
    v11 = ls->lookahead.token == 287;
    p_seminfo = &ls->t.seminfo;
    if ( v11 )
    {
      ls->t.token = llex(ls, &ls->t.seminfo);
      v12 = ls->fs;
    }
    else
    {
      ls->t = *p_lookahead;
      ls->lookahead.token = 287;
      v12 = fs;
    }
    p_linenumber = &ls->linenumber;
    p_lastline = &ls->lastline;
    if ( singlevaraux(v12, ts, v, 1) == 8 )
    {
      *(_QWORD *)&k.k = ts;
      k.u.s.info = 4;
      v->u.s.info = addk(v12, (TValue *)&k, (TValue *)&k);
    }
    v9 = p_seminfo;
  }
  else
  {
    if ( token != 40 )
      luaX_syntaxerror(ls, "unexpected symbol");
    linenumber = ls->linenumber;
    v7 = ls->lookahead.token;
    ls->lastline = linenumber;
    p_lookahead = &ls->lookahead;
    if ( v7 == 287 )
    {
      v9 = &ls->t.seminfo;
      ls->t.token = llex(ls, &ls->t.seminfo);
    }
    else
    {
      ls->t = *p_lookahead;
      ls->lookahead.token = 287;
      v9 = &ls->t.seminfo;
    }
    p_linenumber = &ls->linenumber;
    p_lastline = &ls->lastline;
    subexpr(ls, v, 0);
    check_match(ls, 41, 40, linenumber);
    luaK_dischargevars(ls->fs, v);
  }
  p_t = &ls->t;
  p_seminfo = v9;
  v34 = p_lookahead;
  while ( 1 )
  {
    while ( 1 )
    {
      v13 = ls->t.token;
      if ( v13 > 90 )
        break;
      switch ( v13 )
      {
        case '(':
          goto LABEL_25;
        case '.':
          v18 = ls->fs;
          luaK_exp2anyreg(v18, v);
          v19 = ls->lookahead.token;
          ls->lastline = ls->linenumber;
          if ( v19 == 287 )
          {
            v20 = llex(ls, v9);
            ls->t.token = v20;
            if ( v20 != 285 )
              goto LABEL_49;
          }
          else
          {
            *p_t = *v34;
            ls->lookahead.token = 287;
            if ( ls->t.token != 285 )
              goto LABEL_49;
          }
          v21 = v9;
          v22.r = v9->r;
          *p_lastline = *p_linenumber;
          v23 = v34;
          if ( v34->token == 287 )
          {
            ls->t.token = llex(ls, v21);
          }
          else
          {
            *p_t = *v34;
            v23->token = 287;
          }
          v25 = ls->fs;
          *(SemInfo *)&k.k = v22;
          k.u.s.info = 4;
          v26 = addk(v25, (TValue *)&k, (TValue *)&k);
          *(_QWORD *)&k.t = -1;
          k.k = VK;
          k.u.s.info = v26;
          v->u.s.aux = luaK_exp2RK(v18, &k);
          v->k = VINDEXED;
          v9 = p_seminfo;
          p_lookahead = v34;
          break;
        case ':':
          *p_lastline = *p_linenumber;
          if ( p_lookahead->token == 287 )
          {
            v14 = llex(ls, v9);
            ls->t.token = v14;
            if ( v14 != 285 )
              goto LABEL_49;
          }
          else
          {
            *p_t = *p_lookahead;
            ls->lookahead.token = 287;
            if ( ls->t.token != 285 )
LABEL_49:
              error_expected(ls, 285);
          }
          v24.r = v9->r;
          *p_lastline = *p_linenumber;
          if ( p_lookahead->token == 287 )
          {
            ls->t.token = llex(ls, v9);
          }
          else
          {
            *p_t = *p_lookahead;
            p_lookahead->token = 287;
          }
          v27 = ls->fs;
          *(SemInfo *)&k.k = v24;
          k.u.s.info = 4;
          v28 = addk(v27, (TValue *)&k, (TValue *)&k);
          *(_QWORD *)&k.t = -1;
          k.k = VK;
          k.u.s.info = v28;
          luaK_self(fs, v, &k);
LABEL_14:
          funcargs(ls, v);
          break;
        default:
          return;
      }
    }
    if ( v13 != 91 )
      break;
    luaK_exp2anyreg(fs, v);
    yindex(ls, &k);
    v->u.s.aux = luaK_exp2RK(fs, &k);
    v->k = VINDEXED;
  }
  if ( v13 == 123 || v13 == 286 )
  {
LABEL_25:
    luaK_dischargevars(fs, v);
    if ( v->k == VNONRELOC && (info = v->u.s.info, (info & 0x100) == 0) && info >= fs->nactvar )
    {
      freereg = fs->freereg - 1;
      fs->freereg = freereg;
    }
    else
    {
      freereg = fs->freereg;
    }
    v17 = freereg + 1;
    if ( freereg >= fs->f->maxstacksize )
    {
      if ( freereg >= 249 )
        luaX_syntaxerror(fs->ls, "function or expression too complex");
      fs->f->maxstacksize = v17;
    }
    fs->freereg = v17;
    exp2reg(fs, v, freereg);
    goto LABEL_14;
  }
}


// Address: 0x1159800 | Name: _ZL8recfieldP8LexStateP11ConsControl
void __fastcall recfield(LexState *ls, ConsControl *cc)
{
  FuncState *fs; // r14
  int freereg; // r13d
  SemInfo v5; // r12
  FuncState *v6; // rdi
  int *p_nh; // rbp
  int v8; // eax
  int token; // ecx
  unsigned int v10; // ebp
  unsigned int info; // r15d
  unsigned int v12; // ebx
  RBX::Security::LuaObfuscator *encoder; // rdi
  int v14; // [rsp+0h] [rbp-68h] BYREF
  expdesc v; // [rsp+8h] [rbp-60h] BYREF
  expdesc e; // [rsp+20h] [rbp-48h] BYREF

  fs = ls->fs;
  freereg = fs->freereg;
  if ( ls->t.token == 285 )
  {
    if ( cc->nh >= 2147483646 )
      errorlimit(ls->fs, 2147483645, "items in a constructor");
    *(SemInfo *)&v5.r = ls->t.seminfo;
    ls->lastline = ls->linenumber;
    if ( ls->lookahead.token == 287 )
    {
      ls->t.token = llex(ls, &ls->t.seminfo);
      v6 = ls->fs;
    }
    else
    {
      ls->t = ls->lookahead;
      ls->lookahead.token = 287;
      v6 = fs;
    }
    p_nh = &cc->nh;
    *(SemInfo *)&v.k = v5;
    v.u.s.info = 4;
    v8 = addk(v6, (TValue *)&v, (TValue *)&v);
    *(_QWORD *)&v.t = -1;
    v.k = VK;
    v.u.s.info = v8;
  }
  else
  {
    yindex(ls, &v);
    p_nh = &cc->nh;
  }
  ++*p_nh;
  if ( ls->t.token != 61 )
    error_expected(ls, 61);
  token = ls->lookahead.token;
  ls->lastline = ls->linenumber;
  if ( token == 287 )
  {
    ls->t.token = llex(ls, &ls->t.seminfo);
  }
  else
  {
    ls->t = ls->lookahead;
    ls->lookahead.token = 287;
  }
  v10 = luaK_exp2RK(fs, &v);
  subexpr(ls, &e, 0);
  info = cc->t->u.s.info;
  v12 = luaK_exp2RK(fs, &e);
  encoder = fs->encoder;
  if ( encoder
    && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
  {
    v14 = 15;
    (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs->encoder + 40LL))(
      fs->encoder,
      fs,
      &v14,
      info,
      v10,
      v12);
  }
  else
  {
    luaK_code(fs, (v12 << 9) | (info << 18) | v10 | 0x3C000000, fs->ls->lastline);
  }
  fs->freereg = freereg;
}


// Address: 0x11599c0 | Name: _ZL10errorlimitP9FuncStateiPKc
void __fastcall __noreturn errorlimit(FuncState *fs_0, int limit, const char *what)
{
  Proto *f; // rax
  lua_State *L; // rdi
  int linedefined; // edx
  const char *v8; // rax

  f = fs_0->f;
  L = fs_0->L;
  linedefined = f->linedefined;
  if ( linedefined )
    v8 = luaO_pushfstring(L, "function at line %d has more than %d %s", linedefined, limit, what);
  else
    v8 = luaO_pushfstring(L, "main function has more than %d %s", limit, what);
  luaX_lexerror(fs_0->ls, v8, 0);
}


// Address: 0x1159a10 | Name: _ZL6yindexP8LexStateP7expdesc
void __fastcall yindex(LexState *ls, expdesc *v)
{
  int token; // ecx
  Token *p_lookahead; // r15
  FuncState *fs; // rdi
  int v6; // ecx

  token = ls->lookahead.token;
  ls->lastline = ls->linenumber;
  p_lookahead = &ls->lookahead;
  if ( token == 287 )
  {
    ls->t.token = llex(ls, &ls->t.seminfo);
  }
  else
  {
    ls->t = *p_lookahead;
    ls->lookahead.token = 287;
  }
  subexpr(ls, v, 0);
  fs = ls->fs;
  if ( v->t == v->f )
  {
    luaK_dischargevars(fs, v);
    if ( ls->t.token != 93 )
LABEL_11:
      error_expected(ls, 93);
  }
  else
  {
    luaK_exp2anyreg(fs, v);
    if ( ls->t.token != 93 )
      goto LABEL_11;
  }
  v6 = ls->lookahead.token;
  ls->lastline = ls->linenumber;
  if ( v6 == 287 )
  {
    ls->t.token = llex(ls, &ls->t.seminfo);
  }
  else
  {
    ls->t = *p_lookahead;
    ls->lookahead.token = 287;
  }
}


// Address: 0x1159ad0 | Name: _ZL12new_localvarP8LexStateP7TStringi
void __fastcall new_localvar(LexState *ls, TString *name, int n)
{
  FuncState *fs; // rbx
  Proto *f; // r13
  __int64 sizelocvars; // rbp
  LocVar *locvars; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  LocVar *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  LocVar *v14; // rdx
  lu_byte marked; // al
  global_State *global; // rdi
  int v17; // eax

  fs = ls->fs;
  if ( n + fs->nactvar >= 200 )
    errorlimit(ls->fs, 200, "local variables");
  f = fs->f;
  sizelocvars = fs->f->sizelocvars;
  if ( (int)sizelocvars <= fs->nlocvars )
  {
    locvars = (LocVar *)luaM_growaux_(ls->L, f->locvars, &f->sizelocvars, 0x18u, 0x7FFF, "too many local variables");
    f->locvars = locvars;
    v9 = f->sizelocvars;
    if ( (int)sizelocvars < (int)v9 )
    {
      v10 = v9 + ~sizelocvars;
      if ( (((_BYTE)v9 - (_BYTE)sizelocvars) & 3) != 0 )
      {
        v11 = &locvars[sizelocvars];
        v12 = 0;
        do
        {
          v11->varname = 0;
          ++v11;
          --v12;
        }
        while ( -(__int64)(((_BYTE)v9 - (_BYTE)sizelocvars) & 3) != v12 );
        sizelocvars -= v12;
      }
      if ( v10 >= 3 )
      {
        v13 = v9 - sizelocvars;
        v14 = &locvars[sizelocvars];
        do
        {
          v14->varname = 0;
          v14[1].varname = 0;
          v14[2].varname = 0;
          v14[3].varname = 0;
          v14 += 4;
          v13 -= 4;
        }
        while ( v13 );
      }
    }
  }
  else
  {
    locvars = f->locvars;
  }
  locvars[fs->nlocvars].varname = name;
  if ( (name->tsv.marked & 3) != 0 )
  {
    marked = f->marked;
    if ( (marked & 4) != 0 )
    {
      global = ls->L->global;
      if ( global->gcstate == 1 )
        reallymarkobject(global, (GCObject *)name);
      else
        f->marked = marked & 0xF8 | global->currentwhite & 3;
    }
  }
  v17 = *(_DWORD *)&fs->nlocvars;
  fs->nlocvars = v17 + 1;
  fs->actvar[fs->nactvar + (__int64)n] = v17;
}


// Address: 0x1159c50 | Name: _ZL8funcargsP8LexStateP7expdesc
void __fastcall funcargs(LexState *ls, expdesc *f)
{
  expdesc *v2; // r12
  FuncState *fs; // r13
  int linenumber; // r14d
  int token; // eax
  Token *p_lookahead; // r15
  int v7; // eax
  int v8; // ecx
  FuncState *v9; // r14
  int freereg; // edx
  int v11; // eax
  int v12; // eax
  int v13; // ecx
  Proto *v14; // rax
  InstructionV *code; // rdx
  int v16; // ecx
  int v17; // edx
  unsigned int info; // ebp
  unsigned int v19; // ebx
  int *p_freereg; // rbx
  int v21; // edx
  int v22; // eax
  RBX::Security::LuaObfuscator *encoder; // rdi
  int v24; // eax
  expdesc v25; // [rsp+0h] [rbp-68h] BYREF
  int where; // [rsp+1Ch] [rbp-4Ch]
  int v27; // [rsp+20h] [rbp-48h] BYREF
  expdesc *v28; // [rsp+28h] [rbp-40h]
  Token *p_t; // [rsp+30h] [rbp-38h]

  v2 = f;
  fs = ls->fs;
  linenumber = ls->linenumber;
  token = ls->t.token;
  if ( token != 286 )
  {
    if ( token == 123 )
    {
      constructor(ls, &v25);
      goto LABEL_34;
    }
    if ( token != 40 )
      luaX_syntaxerror(ls, "function arguments expected");
    if ( linenumber != ls->lastline )
      luaX_syntaxerror(ls, "ambiguous syntax (function call x new statement)");
    ls->lastline = linenumber;
    p_lookahead = &ls->lookahead;
    if ( ls->lookahead.token == 287 )
    {
      v7 = llex(ls, &ls->t.seminfo);
      ls->t.token = v7;
      if ( v7 != 41 )
        goto LABEL_7;
    }
    else
    {
      ls->t = *p_lookahead;
      ls->lookahead.token = 287;
      if ( ls->t.token != 41 )
      {
LABEL_7:
        v28 = f;
        where = linenumber;
        subexpr(ls, &v25, 0);
        if ( ls->t.token == 44 )
        {
          p_t = &ls->t;
          do
          {
            v8 = ls->lookahead.token;
            ls->lastline = ls->linenumber;
            if ( v8 == 287 )
            {
              ls->t.token = llex(ls, &ls->t.seminfo);
            }
            else
            {
              *p_t = *p_lookahead;
              p_lookahead->token = 287;
            }
            v9 = ls->fs;
            luaK_dischargevars(v9, &v25);
            if ( v25.k == VNONRELOC && (LOWORD(v25.u.nval) & 0x100) == 0 && v25.u.s.info >= v9->nactvar )
              --v9->freereg;
            freereg = v9->freereg;
            v11 = freereg + 1;
            if ( freereg >= v9->f->maxstacksize )
            {
              if ( freereg >= 249 )
                luaX_syntaxerror(v9->ls, "function or expression too complex");
              v9->f->maxstacksize = v11;
            }
            v9->freereg = v11;
            exp2reg(v9, &v25, freereg);
            subexpr(ls, &v25, 0);
          }
          while ( ls->t.token == 44 );
        }
        if ( v25.k == VVARARG )
        {
          v14 = fs->f;
          code = fs->f->code;
          code[v25.u.s.info].v &= 0xFFFFFE00;
          v16 = fs->freereg;
          code[v25.u.s.info].v = code[v25.u.s.info].v & 0xFC03FFFF | (v16 << 18) & 0x3FC0000;
          v17 = v16 + 1;
          linenumber = where;
          v2 = v28;
          if ( v16 >= v14->maxstacksize )
          {
            if ( v16 >= 249 )
              goto LABEL_54;
            v14->maxstacksize = v17;
          }
          fs->freereg = v17;
        }
        else
        {
          linenumber = where;
          v2 = v28;
          if ( v25.k == VCALL )
            fs->f->code[v25.u.s.info].v &= 0xFFFC01FF;
        }
        goto LABEL_33;
      }
    }
    v25.k = VVOID;
LABEL_33:
    check_match(ls, 41, 40, linenumber);
    goto LABEL_34;
  }
  *(_QWORD *)&v25.k = ls->t.seminfo.ts;
  v25.u.s.info = 4;
  v12 = addk(fs, (TValue *)&v25, (TValue *)&v25);
  *(_QWORD *)&v25.t = -1;
  v25.k = VK;
  v25.u.s.info = v12;
  v13 = ls->lookahead.token;
  ls->lastline = ls->linenumber;
  if ( v13 == 287 )
  {
    ls->t.token = llex(ls, &ls->t.seminfo);
  }
  else
  {
    ls->t = ls->lookahead;
    ls->lookahead.token = 287;
  }
LABEL_34:
  info = v2->u.s.info;
  v19 = 0;
  if ( (unsigned int)(v25.k - 13) >= 2 )
  {
    if ( v25.k == VVOID )
    {
      p_freereg = &fs->freereg;
LABEL_45:
      v19 = *p_freereg - info;
      goto LABEL_46;
    }
    luaK_dischargevars(fs, &v25);
    if ( v25.k == VNONRELOC && (LOWORD(v25.u.nval) & 0x100) == 0 && v25.u.s.info >= fs->nactvar )
      --fs->freereg;
    v21 = fs->freereg;
    v22 = v21 + 1;
    if ( v21 < fs->f->maxstacksize )
    {
LABEL_44:
      p_freereg = &fs->freereg;
      fs->freereg = v22;
      exp2reg(fs, &v25, v21);
      goto LABEL_45;
    }
    if ( v21 < 249 )
    {
      fs->f->maxstacksize = v22;
      goto LABEL_44;
    }
LABEL_54:
    luaX_syntaxerror(fs->ls, "function or expression too complex");
  }
LABEL_46:
  encoder = fs->encoder;
  if ( encoder
    && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
  {
    v27 = 31;
    v24 = (*(__int64 (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, _QWORD, __int64))(*(_QWORD *)fs->encoder + 40LL))(
            fs->encoder,
            fs,
            &v27,
            info,
            v19,
            2);
  }
  else
  {
    v24 = luaK_code(fs, v19 | (info << 18) | 0x7C000400, fs->ls->lastline);
  }
  *(_QWORD *)&v2->t = -1;
  v2->k = VCALL;
  v2->u.s.info = v24;
  fs->f->lineinfo[fs->pc - 1] = linenumber;
  fs->freereg = info + 1;
}


// Address: 0x115a080 | Name: _ZL12singlevarauxP9FuncStateP7TStringP7expdesci
int __fastcall singlevaraux(FuncState *fs_0, TString *n, expdesc *var, int base)
{
  __int64 nactvar; // rdx
  __int64 v8; // rsi
  int result; // eax
  BlockCnt *bl; // rcx
  int v11; // ebp
  int v12; // ecx
  Proto *f; // r12
  __int64 sizeupvalues; // r13
  unsigned __int64 nups; // rcx
  expdesc::$E220A7CD7544DB9DC990057CF1985215 *p_u; // rax
  __int64 v17; // rdx
  TString **upvalues; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // rsi
  lu_byte v22; // cl
  __int64 v23; // rbp
  lu_byte marked; // r8
  global_State *global; // rdi

  if ( fs_0 )
  {
    nactvar = fs_0->nactvar;
    while ( nactvar > 0 )
    {
      v8 = *(unsigned __int16 *)&fs_0->upvalues[nactvar-- + 59].info;
      if ( fs_0->f->locvars[v8].varname == n )
      {
        if ( (int)nactvar >= 0 )
        {
          *(_QWORD *)&var->t = -1;
          var->k = VLOCAL;
          var->u.s.info = nactvar;
          result = 6;
          if ( !base )
          {
            bl = fs_0->bl;
            if ( bl )
            {
              while ( bl->nactvar > (int)nactvar )
              {
                bl = bl->previous;
                if ( !bl )
                  return result;
              }
              bl->upval = 1;
            }
          }
          return result;
        }
        break;
      }
    }
    v11 = 0;
    v12 = singlevaraux(fs_0->prev, n, var, 0);
    result = 8;
    if ( v12 != 8 )
    {
      f = fs_0->f;
      sizeupvalues = fs_0->f->sizeupvalues;
      nups = fs_0->f->nups;
      if ( fs_0->f->nups )
      {
        p_u = &var->u;
        v17 = 0;
        while ( var->k != fs_0->upvalues[v17].k || p_u->s.info != fs_0->upvalues[v17].info )
        {
          if ( ++v17 >= nups )
          {
            v11 = fs_0->f->nups;
            if ( (unsigned __int8)nups >= 0x3Cu )
              errorlimit(fs_0, 60, "upvalues");
            goto LABEL_19;
          }
        }
      }
      else
      {
LABEL_19:
        if ( (int)sizeupvalues <= v11 )
        {
          upvalues = (TString **)luaM_growaux_(
                                   fs_0->L,
                                   f->upvalues,
                                   &f->sizeupvalues,
                                   8u,
                                   2147483645,
                                   (const char *)&uri_string);
          f->upvalues = upvalues;
          v19 = f->sizeupvalues;
          if ( (int)sizeupvalues < (int)v19 )
          {
            v20 = v19 + ~sizeupvalues;
            if ( (((_BYTE)v19 - (_BYTE)sizeupvalues) & 3) != 0 )
            {
              v21 = -(__int64)(((_BYTE)v19 - (_BYTE)sizeupvalues) & 3);
              do
              {
                upvalues[sizeupvalues++] = 0;
                upvalues = f->upvalues;
                ++v21;
              }
              while ( v21 );
            }
            if ( v20 >= 3 )
            {
              do
              {
                upvalues[sizeupvalues] = 0;
                f->upvalues[sizeupvalues + 1] = 0;
                f->upvalues[sizeupvalues + 2] = 0;
                f->upvalues[sizeupvalues + 3] = 0;
                sizeupvalues += 4;
                upvalues = f->upvalues;
              }
              while ( v19 != sizeupvalues );
            }
          }
        }
        else
        {
          upvalues = f->upvalues;
        }
        v22 = f->nups;
        v23 = v22;
        upvalues[v22] = n;
        if ( (n->tsv.marked & 3) != 0 )
        {
          marked = f->marked;
          if ( (marked & 4) != 0 )
          {
            global = fs_0->L->global;
            if ( global->gcstate == 1 )
            {
              reallymarkobject(global, (GCObject *)n);
              v22 = f->nups;
              v23 = v22;
            }
            else
            {
              f->marked = marked & 0xF8 | global->currentwhite & 3;
            }
          }
        }
        fs_0->upvalues[v23].k = var->k;
        p_u = &var->u;
        fs_0->upvalues[v23].info = LOBYTE(var->u.nval);
        LODWORD(v17) = v22;
        f->nups = v22 + 1;
      }
      p_u->s.info = v17;
      var->k = VUPVAL;
      return 7;
    }
  }
  else
  {
    *(_QWORD *)&var->t = -1;
    var->k = VGLOBAL;
    var->u.s.info = 255;
    return 8;
  }
  return result;
}


// Address: 0x115a330 | Name: _ZL4exp1P8LexState
int __fastcall exp1(LexState *ls)
{
  FuncState *fs; // rbx
  int freereg; // edx
  int v3; // eax
  int result; // eax
  expdesc v5; // [rsp+0h] [rbp-28h] BYREF

  subexpr(ls, &v5, 0);
  fs = ls->fs;
  luaK_dischargevars(fs, &v5);
  if ( v5.k == VNONRELOC && (LOWORD(v5.u.nval) & 0x100) == 0 && v5.u.s.info >= fs->nactvar )
    --fs->freereg;
  freereg = fs->freereg;
  v3 = freereg + 1;
  if ( freereg >= fs->f->maxstacksize )
  {
    if ( freereg >= 249 )
      luaX_syntaxerror(fs->ls, "function or expression too complex");
    fs->f->maxstacksize = v3;
  }
  fs->freereg = v3;
  exp2reg(fs, &v5, freereg);
  return result;
}


// Address: 0x115a3c0 | Name: _ZL7forbodyP8LexStateiiii
void __fastcall forbody(LexState *ls, int base, int line, int nvars, int isnum)
{
  FuncState *fs; // r13
  lu_byte v8; // al
  int pc; // ecx
  LocVar *locvars; // rdi
  int token; // ecx
  int v13; // r12d
  FuncState *v14; // rax
  lu_byte v15; // bl
  int v16; // ecx
  LocVar *v17; // rdx
  __int64 v18; // r10
  __int64 v19; // r8
  char *v20; // rdi
  __int64 v21; // rbx
  char *v22; // rax
  __int64 v23; // rdi
  int v24; // eax
  int v25; // ebx
  LexState *v26; // r8
  BlockCnt *v27; // r15
  unsigned __int8 v28; // al
  FuncState *v29; // rdx
  __int64 v30; // r9
  int v31; // esi
  LocVar *v32; // rdi
  __int64 v33; // rbp
  unsigned int v34; // ebp
  RBX::Security::LuaObfuscator *encoder; // rdi
  int jpc; // ebp
  InstructionV *code; // rax
  int v38; // edi
  int v39; // esi
  __int64 v40; // rcx
  Instruction v; // edx
  int v42; // ebp
  int v43; // esi
  int breaklist; // eax
  int v45; // ecx
  int v46; // ebp
  InstructionV *v47; // rcx
  int v48; // edi
  __int64 v49; // rdx
  Instruction v50; // esi
  int v51; // eax
  int v52; // edi
  int v53; // edi
  InstructionV *v54; // rax
  int v55; // ecx
  __int64 v56; // rdx
  Instruction v57; // esi
  int v58; // ecx
  int v59; // edi
  Instruction v60; // esi
  int lastline; // edx
  FuncState *v62; // rdi
  RBX::Security::LuaObfuscator *v63; // rdi
  int v64; // eax
  int v65; // r14d
  InstructionV *v66; // rcx
  int v67; // ebx
  int v68; // edi
  __int64 v69; // rdx
  Instruction v70; // esi
  int v71; // r14d
  int v72; // edi
  int v73; // [rsp+8h] [rbp-50h] BYREF
  unsigned int v74; // [rsp+Ch] [rbp-4Ch]
  int v75; // [rsp+10h] [rbp-48h]
  int v76; // [rsp+14h] [rbp-44h]
  BlockCnt *bl; // [rsp+18h] [rbp-40h] BYREF
  int v78; // [rsp+20h] [rbp-38h]
  lu_byte nactvar; // [rsp+24h] [rbp-34h]
  char v80; // [rsp+25h] [rbp-33h]
  char v81; // [rsp+26h] [rbp-32h]

  fs = ls->fs;
  v8 = fs->nactvar + 3;
  fs->nactvar = v8;
  pc = fs->pc;
  locvars = fs->f->locvars;
  locvars[*(unsigned __int16 *)&fs->upvalues[v8 + 57].info].startpc = pc;
  locvars[*(unsigned __int16 *)&fs->upvalues[v8 + 58].info].startpc = pc;
  locvars[*(unsigned __int16 *)&fs->upvalues[v8 + 59].info].startpc = pc;
  if ( ls->t.token != 259 )
    error_expected(ls, 259);
  token = ls->lookahead.token;
  ls->lastline = ls->linenumber;
  v76 = line;
  if ( token == 287 )
  {
    ls->t.token = llex(ls, &ls->t.seminfo);
  }
  else
  {
    ls->t = ls->lookahead;
    ls->lookahead.token = 287;
  }
  v75 = isnum;
  v74 = base;
  if ( isnum )
  {
    v13 = luaK_code(fs, (base << 18) | 0x8C01FFFE, fs->ls->lastline);
  }
  else
  {
    jpc = fs->jpc;
    fs->jpc = -1;
    v13 = luaK_code(fs, 0x5001FFFEu, fs->ls->lastline);
    if ( jpc != -1 )
    {
      if ( v13 == -1 )
      {
        v13 = jpc;
      }
      else
      {
        code = fs->f->code;
        v38 = v13;
        do
        {
          v39 = v38;
          v40 = v38;
          v = code[v38].v;
          v38 = v38 + (v & 0x3FFFF) - 131070;
          if ( (v & 0x3FFFF) == 0x1FFFE )
            v38 = -1;
        }
        while ( v38 != -1 );
        v42 = ~v39 + jpc;
        v43 = -v42;
        if ( -v42 < 1 )
          v43 = v42;
        if ( v43 >= 0x20000 )
          goto LABEL_83;
        code[v40].v = v & 0xFFFC0000 | (v42 + 0x1FFFF) & 0x3FFFF;
      }
    }
  }
  v78 = -1;
  v81 = 0;
  nactvar = fs->nactvar;
  v80 = 0;
  bl = fs->bl;
  fs->bl = (BlockCnt *)&bl;
  v14 = ls->fs;
  v15 = nvars + v14->nactvar;
  v14->nactvar = v15;
  if ( nvars )
  {
    v16 = v14->pc;
    v17 = v14->f->locvars;
    v18 = nvars;
    v19 = v15;
    if ( (nvars & 3) != 0 )
    {
      v20 = (char *)v14 + 2LL * v15 + 196 - 2LL * nvars;
      v21 = 0;
      do
        v17[*(unsigned __int16 *)&v20[2 * v21++]].startpc = v16;
      while ( (nvars & 3) != (_DWORD)v21 );
      v18 = nvars - v21;
    }
    if ( (unsigned int)(nvars - 1) >= 3 )
    {
      v22 = (char *)v14 + 2 * v19 + 202 - 2 * v18;
      v23 = 0;
      do
      {
        v17[*(unsigned __int16 *)&v22[2 * v23 - 6]].startpc = v16;
        v17[*(unsigned __int16 *)&v22[2 * v23 - 4]].startpc = v16;
        v17[*(unsigned __int16 *)&v22[2 * v23 - 2]].startpc = v16;
        v17[*(unsigned __int16 *)&v22[2 * v23]].startpc = v16;
        v23 += 4;
      }
      while ( (_DWORD)v18 != (_DWORD)v23 );
    }
  }
  v24 = nvars + fs->freereg;
  v25 = v75;
  if ( v24 > fs->f->maxstacksize )
  {
    if ( v24 >= 250 )
      luaX_syntaxerror(fs->ls, "function or expression too complex");
    fs->f->maxstacksize = v24;
  }
  fs->freereg = v24;
  block(ls);
  v26 = fs->ls;
  v27 = fs->bl;
  fs->bl = v27->previous;
  v28 = v27->nactvar;
  v29 = v26->fs;
  v30 = v29->nactvar;
  if ( (unsigned __int8)v30 > v28 )
  {
    v31 = v29->pc;
    v32 = v29->f->locvars;
    v33 = v29->nactvar;
    if ( (((_BYTE)v30 - v28) & 1) != 0 )
    {
      v32[v29->actvar[(unsigned __int8)(v30 - 1)]].endpc = v31;
      v33 = v30 - 1;
    }
    if ( (_BYTE)v30 != v28 + 1 )
    {
      do
      {
        v32[v29->actvar[(unsigned __int8)(v33 - 1)]].endpc = v31;
        v32[v29->actvar[(unsigned __int8)(v33 - 2)]].endpc = v31;
        v33 -= 2;
      }
      while ( (unsigned __int8)v33 > v28 );
    }
    v29->nactvar = v28;
    v25 = v75;
  }
  if ( v27->upval )
  {
    v34 = v28;
    encoder = fs->encoder;
    if ( encoder )
    {
      if ( (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
      {
        v73 = 32;
        (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs->encoder + 40LL))(
          fs->encoder,
          fs,
          &v73,
          v34,
          0,
          0);
        goto LABEL_40;
      }
      v26 = fs->ls;
    }
    luaK_code(fs, (v34 << 18) | 0x80000000, v26->lastline);
  }
LABEL_40:
  fs->freereg = fs->nactvar;
  breaklist = v27->breaklist;
  v45 = fs->pc;
  fs->lasttarget = v45;
  if ( breaklist != -1 )
  {
    v46 = fs->jpc;
    if ( v46 == -1 )
    {
      fs->jpc = breaklist;
    }
    else
    {
      v47 = fs->f->code;
      do
      {
        v48 = v46;
        v49 = v46;
        v50 = v47[v46].v;
        v46 = v46 + (v50 & 0x3FFFF) - 131070;
        if ( (v50 & 0x3FFFF) == 0x1FFFE )
          v46 = -1;
      }
      while ( v46 != -1 );
      v51 = ~v48 + breaklist;
      v52 = -v51;
      if ( -v51 < 1 )
        v52 = v51;
      if ( v52 >= 0x20000 )
        goto LABEL_83;
      v47[v49].v = v50 & 0xFFFC0000 | (v51 + 0x1FFFF) & 0x3FFFF;
      v45 = fs->pc;
      v25 = v75;
    }
  }
  fs->lasttarget = v45;
  if ( v13 != -1 )
  {
    v53 = fs->jpc;
    if ( v53 == -1 )
    {
      fs->jpc = v13;
      if ( v25 )
        goto LABEL_62;
      goto LABEL_64;
    }
    v54 = fs->f->code;
    do
    {
      v55 = v53;
      v56 = v53;
      v57 = v54[v53].v;
      v53 = v53 + (v57 & 0x3FFFF) - 131070;
      if ( (v57 & 0x3FFFF) == 0x1FFFE )
        v53 = -1;
    }
    while ( v53 != -1 );
    v58 = v13 + ~v55;
    v59 = -v58;
    if ( -v58 < 1 )
      v59 = v58;
    if ( v59 >= 0x20000 )
      goto LABEL_83;
    v54[v56].v = v57 & 0xFFFC0000 | (v58 + 0x1FFFF) & 0x3FFFF;
  }
  if ( v25 )
  {
LABEL_62:
    v60 = (v74 << 18) | 0x7401FFFE;
    lastline = fs->ls->lastline;
    v62 = fs;
LABEL_68:
    v64 = luaK_code(v62, v60, lastline);
    goto LABEL_69;
  }
LABEL_64:
  v63 = fs->encoder;
  if ( !v63 || !(*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)v63 + 32LL))(v63) )
  {
    lastline = fs->ls->lastline;
    v62 = fs;
    v60 = (v74 << 18) | (nvars << 9) | 0x70000000;
    goto LABEL_68;
  }
  v73 = 28;
  v64 = (*(__int64 (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)fs->encoder + 40LL))(
          fs->encoder,
          fs,
          &v73,
          v74,
          0,
          (unsigned int)nvars);
LABEL_69:
  fs->f->lineinfo[fs->pc - 1] = v76;
  if ( !v25 )
  {
    v65 = fs->jpc;
    fs->jpc = -1;
    v64 = luaK_code(fs, 0x5001FFFEu, fs->ls->lastline);
    if ( v65 != -1 )
    {
      if ( v64 == -1 )
      {
        v64 = v65;
        goto LABEL_70;
      }
      v66 = fs->f->code;
      v67 = v64;
      do
      {
        v68 = v67;
        v69 = v67;
        v70 = v66[v67].v;
        v67 = v67 + (v70 & 0x3FFFF) - 131070;
        if ( (v70 & 0x3FFFF) == 0x1FFFE )
          v67 = -1;
      }
      while ( v67 != -1 );
      v71 = ~v68 + v65;
      v72 = -v71;
      if ( -v71 < 1 )
        v72 = v71;
      if ( v72 < 0x20000 )
      {
        v66[v69].v = v70 & 0xFFFC0000 | (v71 + 0x1FFFF) & 0x3FFFF;
        goto LABEL_70;
      }
LABEL_83:
      luaX_syntaxerror(fs->ls, "control structure too long");
    }
  }
LABEL_70:
  luaK_patchlist(fs, v64, v13 + 1);
}


// Address: 0x115aa40 | Name: _ZL13adjust_assignP8LexStateiiP7expdesc
void __fastcall adjust_assign(LexState *ls, int nvars, int nexps, expdesc *e)
{
  FuncState *fs; // r14
  int v6; // ebx
  expkind k; // eax
  int v8; // ebx
  int info; // eax
  int freereg; // edx
  int v11; // eax
  int v12; // esi
  int v13; // eax
  Proto *f; // r8
  InstructionV *code; // rdx
  int v16; // ecx
  int v17; // edx
  int v18; // eax

  fs = ls->fs;
  v6 = nvars - nexps;
  k = e->k;
  if ( (unsigned int)(e->k - 13) >= 2 )
  {
    if ( k )
    {
      luaK_dischargevars(ls->fs, e);
      if ( e->k == VNONRELOC )
      {
        info = e->u.s.info;
        if ( (info & 0x100) == 0 && info >= fs->nactvar )
          --fs->freereg;
      }
      freereg = fs->freereg;
      v11 = freereg + 1;
      if ( freereg >= fs->f->maxstacksize )
      {
        if ( freereg >= 249 )
          goto LABEL_32;
        fs->f->maxstacksize = v11;
      }
      fs->freereg = v11;
      exp2reg(fs, e, freereg);
    }
    if ( v6 <= 0 )
      return;
    v12 = fs->freereg;
    v13 = v12 + v6;
    if ( v12 + v6 > fs->f->maxstacksize )
    {
      if ( v13 >= 250 )
        goto LABEL_32;
      fs->f->maxstacksize = v13;
    }
    fs->freereg = v13;
    luaK_nil(fs, v12, v6);
    return;
  }
  v8 = v6 + 1;
  if ( v8 < 0 )
    v8 = 0;
  if ( k == VVARARG )
  {
    f = fs->f;
    code = fs->f->code;
    code[e->u.s.info].v = code[e->u.s.info].v & 0xFFFFFE00 | ((_WORD)v8 + 1) & 0x1FF;
    v16 = fs->freereg;
    code[e->u.s.info].v = code[e->u.s.info].v & 0xFC03FFFF | (v16 << 18) & 0x3FC0000;
    v17 = v16 + 1;
    if ( v16 >= f->maxstacksize )
    {
      if ( v16 >= 249 )
        goto LABEL_32;
      f->maxstacksize = v17;
    }
    fs->freereg = v17;
    if ( v8 < 2 )
      return;
LABEL_27:
    v18 = v8 + fs->freereg - 1;
    if ( v18 <= fs->f->maxstacksize )
    {
LABEL_30:
      fs->freereg = v18;
      return;
    }
    if ( v18 < 250 )
    {
      fs->f->maxstacksize = v18;
      goto LABEL_30;
    }
LABEL_32:
    luaX_syntaxerror(fs->ls, "function or expression too complex");
  }
  if ( k == VCALL )
    fs->f->code[e->u.s.info].v = fs->f->code[e->u.s.info].v & 0xFFFC01FF | ((v8 << 9) + 512) & 0x3FE00;
  if ( v8 >= 2 )
    goto LABEL_27;
}


// Address: 0x115ac00 | Name: _ZL10assignmentP8LexStateP10LHS_assigni
void __fastcall assignment(LexState *ls, LHS_assign *lh, int nvars)
{
  LHS_assign *v5; // rbp
  expdesc *p_v; // r12
  int token; // eax
  int v8; // ecx
  int v9; // ecx
  Token *p_lookahead; // r12
  FuncState *fs; // r15
  int freereg; // eax
  int v13; // ecx
  int info; // edx
  unsigned int v15; // ebp
  unsigned int v16; // r14d
  RBX::Security::LuaObfuscator *encoder; // rdi
  int v18; // ebp
  int v19; // ecx
  FuncState *v20; // r14
  int v21; // edx
  int v22; // eax
  int v23; // r14d
  FuncState *v24; // rdi
  expdesc *v25; // rsi
  int v26; // edx
  int v27; // eax
  int v28; // esi
  int v29; // eax
  LHS_assign v30; // [rsp+0h] [rbp-68h] BYREF
  int v31; // [rsp+20h] [rbp-48h] BYREF
  int v32; // [rsp+24h] [rbp-44h]
  expdesc *var; // [rsp+28h] [rbp-40h]
  Token *p_t; // [rsp+30h] [rbp-38h]

  if ( (unsigned int)(lh->v.k - 6) >= 4 )
    luaX_syntaxerror(ls, "syntax error");
  v5 = lh;
  p_v = &lh->v;
  token = ls->t.token;
  if ( token != 61 )
  {
    if ( token != 44 )
      error_expected(ls, 61);
    v8 = ls->lookahead.token;
    ls->lastline = ls->linenumber;
    if ( v8 == 287 )
    {
      ls->t.token = llex(ls, &ls->t.seminfo);
    }
    else
    {
      ls->t = ls->lookahead;
      ls->lookahead.token = 287;
    }
    v30.prev = lh;
    primaryexp(ls, &v30.v);
    if ( v30.v.k == VLOCAL )
    {
      fs = ls->fs;
      freereg = fs->freereg;
      v13 = 0;
      do
      {
        if ( v5->v.k == VINDEXED )
        {
          info = v30.v.u.s.info;
          if ( v5->v.u.s.info == v30.v.u.s.info )
          {
            v5->v.u.s.info = freereg;
            v13 = 1;
            info = v30.v.u.s.info;
          }
          if ( v5->v.u.s.aux == info )
          {
            v5->v.u.s.aux = freereg;
            v13 = 1;
          }
        }
        v5 = v5->prev;
      }
      while ( v5 );
      if ( v13 )
      {
        v15 = fs->freereg;
        v16 = v30.v.u.s.info;
        encoder = fs->encoder;
        if ( encoder
          && (*(unsigned __int8 (__fastcall **)(RBX::Security::LuaObfuscator *))(*(_QWORD *)encoder + 32LL))(encoder) )
        {
          v31 = 6;
          (*(void (__fastcall **)(RBX::Security::LuaObfuscator *, FuncState *, int *, _QWORD, _QWORD, _QWORD, LHS_assign *))(*(_QWORD *)fs->encoder + 40LL))(
            fs->encoder,
            fs,
            &v31,
            v15,
            v16,
            0,
            v30.prev);
        }
        else
        {
          luaK_code(fs, v16 | (v15 << 18) | 0x18000000, fs->ls->lastline);
        }
        v26 = fs->freereg;
        v27 = v26 + 1;
        if ( v26 >= fs->f->maxstacksize )
        {
          if ( v26 >= 249 )
            luaX_syntaxerror(fs->ls, "function or expression too complex");
          fs->f->maxstacksize = v27;
        }
        fs->freereg = v27;
      }
    }
    v28 = 200 - ls->L->nCcalls;
    if ( v28 < nvars )
      errorlimit(ls->fs, v28, "variables in assignment");
    assignment(ls, &v30, nvars + 1);
LABEL_48:
    v24 = ls->fs;
    v29 = v24->freereg;
    v30.v.u.nval = NAN;
    LODWORD(v30.prev) = 12;
    v30.v.k = v29 - 1;
    v25 = p_v;
    goto LABEL_50;
  }
  v32 = nvars;
  var = &lh->v;
  v9 = ls->lookahead.token;
  ls->lastline = ls->linenumber;
  p_lookahead = &ls->lookahead;
  if ( v9 == 287 )
  {
    ls->t.token = llex(ls, &ls->t.seminfo);
  }
  else
  {
    ls->t = *p_lookahead;
    ls->lookahead.token = 287;
  }
  subexpr(ls, (expdesc *)&v30, 0);
  v18 = 1;
  if ( ls->t.token == 44 )
  {
    p_t = &ls->t;
    v18 = 1;
    do
    {
      v19 = ls->lookahead.token;
      ls->lastline = ls->linenumber;
      if ( v19 == 287 )
      {
        ls->t.token = llex(ls, &ls->t.seminfo);
      }
      else
      {
        *p_t = *p_lookahead;
        p_lookahead->token = 287;
      }
      v20 = ls->fs;
      luaK_dischargevars(v20, (expdesc *)&v30);
      if ( LODWORD(v30.prev) == 12 && (v30.v.k & 0x100) == 0 && v30.v.k >= v20->nactvar )
        --v20->freereg;
      v21 = v20->freereg;
      v22 = v21 + 1;
      if ( v21 >= v20->f->maxstacksize )
      {
        if ( v21 >= 249 )
          luaX_syntaxerror(v20->ls, "function or expression too complex");
        v20->f->maxstacksize = v22;
      }
      v20->freereg = v22;
      exp2reg(v20, (expdesc *)&v30, v21);
      subexpr(ls, (expdesc *)&v30, 0);
      ++v18;
    }
    while ( ls->t.token == 44 );
  }
  v23 = v32;
  if ( v18 != v32 )
  {
    adjust_assign(ls, v32, v18, (expdesc *)&v30);
    p_v = var;
    if ( v18 > v23 )
      ls->fs->freereg += v23 - v18;
    goto LABEL_48;
  }
  v24 = ls->fs;
  v25 = var;
  if ( LODWORD(v30.prev) == 14 )
  {
    v24->f->code[v30.v.k].v = v24->f->code[v30.v.k].v & 0xFFFFFE00 | 2;
    LODWORD(v30.prev) = 11;
  }
  else if ( LODWORD(v30.prev) == 13 )
  {
    LODWORD(v30.prev) = 12;
    v30.v.k = (unsigned __int8)(v24->f->code[v30.v.k].v >> 18);
  }
LABEL_50:
  luaK_storevar(v24, v25, (expdesc *)&v30);
}


