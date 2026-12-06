// Address: 0x1165ed0 | Name: _Z16luau_prepareFORNP9lua_StateP10lua_TValueS2_S2_
void __fastcall luau_prepareFORN(lua_State *L, StkId plimit, StkId pstep, StkId pinit)
{
  if ( pinit->tt != 3 && !luaV_tonumber(pinit, pinit) )
    luaG_runerrorL(L, &byte_929ECD[-5007240]);
  if ( plimit->tt != 3 && !luaV_tonumber(plimit, plimit) )
    luaG_runerrorL(L, &byte_8FF911[-5062876]);
  if ( pstep->tt != 3 && !luaV_tonumber(pstep, pstep) )
    luaG_runerrorL(L, &byte_8CEF8A[-5118512]);
}


// Address: 0x1165f80 | Name: _Z13luau_loopFORGP9lua_Stateii
bool __fastcall luau_loopFORG(lua_State *L, int a, int c)
{
  StkId base; // rax
  __int64 v4; // rbx
  StkId v5; // rcx
  int tt; // eax

  base = L->base;
  v4 = a;
  base[v4 + 5].value.gc = base[v4 + 2].value.gc;
  base[v4 + 5].tt = base[v4 + 2].tt;
  base[v4 + 4].value.gc = base[v4 + 1].value.gc;
  base[v4 + 4].tt = base[v4 + 1].tt;
  base[v4 + 3].value.gc = base[v4].value.gc;
  base[v4 + 3].tt = base[v4].tt;
  L->top = &base[v4 + 6];
  luaD_call(L, &base[v4 + 3], c);
  v5 = L->base;
  L->top = L->ci->top;
  v5[v4 + 2].value.gc = v5[v4 + 3].value.gc;
  tt = v5[v4 + 3].tt;
  v5[v4 + 2].tt = tt;
  return tt == 0;
}


// Address: 0x1166010 | Name: _Z18luau_resolveImportP9lua_StateP5TableP10lua_TValuejb
void __fastcall luau_resolveImport(lua_State *L, Table *env, TValue *k, uint32_t id, bool propagateNil)
{
  uint32_t v6; // r15d
  unsigned __int64 v7; // rbx
  uint32_t v8; // ebp
  uint32_t v9; // r14d
  StkId top; // rcx
  StkId v11; // rsi
  StkId v12; // rsi
  TValue t; // [rsp+18h] [rbp-40h] BYREF

  v6 = id >> 30;
  v7 = (id >> 20) & 0x3FF | (unsigned __int64)-(__int64)(id >> 30 == 0);
  v8 = (id >> 10) & 0x3FF;
  if ( (id & 0x80000000) == 0 )
    v8 = -1;
  v9 = id & 0x3FF;
  if ( v6 != 3 )
    v9 = -1;
  top = L->top;
  if ( (char *)L->stack_last - (char *)top <= 16 )
  {
    luaD_growstack(L, 1);
    top = L->top;
  }
  top->tt = 0;
  L->top = top + 1;
  t.value.gc = (GCObject *)env;
  t.tt = 6;
  luaV_gettable(L, &t, &k[v7], top);
  if ( (id & 0x80000000) != 0 )
  {
    v11 = L->top;
    if ( !propagateNil || v11[-1].tt )
      luaV_gettable(L, v11 - 1, &k[v8], v11 - 1);
  }
  if ( v6 == 3 )
  {
    v12 = L->top;
    if ( !propagateNil || v12[-1].tt )
      luaV_gettable(L, v12 - 1, &k[v9], v12 - 1);
  }
}


// Address: 0x1166150 | Name: _Z11luau_callTMP9lua_Stateii
void __fastcall luau_callTM(lua_State *L, int nparams, int res)
{
  unsigned __int16 v3; // ax
  CallInfo *ci; // rax
  CallInfo_1 *v7; // rax
  StkId top; // rcx
  TValue *v9; // rsi
  int v10; // eax
  CallInfo *v11; // rdx
  CallInfo *v12; // rcx
  StkId v13; // r8
  __int64 v14; // rax
  StkId v15; // rsi
  StkId *p_base; // rdx
  __int64 v17; // rbp
  StkId base; // rax

  v3 = *(_DWORD *)&L->nCcalls + 1;
  L->nCcalls = v3;
  if ( v3 >= 0xC8u )
    luaG_runerrorL(L, &byte_A8C652[-6815410], res);
  if ( (char *)L->stack_last - (char *)L->top <= 320 )
    luaD_growstack(L, 20);
  ci = L->ci;
  if ( ci == L->end_ci )
  {
    v7 = luaD_growCI(L);
  }
  else
  {
    v7 = ci + 1;
    L->ci = v7;
  }
  top = L->top;
  v9 = &top[-nparams];
  v7->func = v9 - 1;
  v7->base = v9;
  v7->top = top + 20;
  v7->tailcalls = 0;
  v7->nresults = res >= 0;
  L->base = v9;
  v10 = top[-nparams - 1].value.gc->cl.c.f(L);
  v11 = L->ci;
  v12 = v11 - 1;
  if ( res < 0 )
  {
    p_base = &v11[-1].base;
  }
  else if ( v10 <= 0 )
  {
    base = v11[-1].base;
    p_base = &v11[-1].base;
    base[res].tt = 0;
  }
  else
  {
    v13 = L->top;
    v14 = 16LL * v10;
    v15 = v11[-1].base;
    p_base = &v11[-1].base;
    v17 = res;
    v15[v17].value.gc = v13[v14 / 0xFFFFFFFFFFFFFFF0LL].value.gc;
    v15[v17].tt = v13[v14 / 0xFFFFFFFFFFFFFFF0LL].tt;
  }
  L->ci = v12;
  L->base = *p_base;
  L->top = v12->top;
  --L->nCcalls;
}


// Address: 0x11662a0 | Name: _Z14luau_tryfuncTMP9lua_StateP10lua_TValue
StkId __fastcall luau_tryfuncTM(lua_State *L, StkId func)
{
  const TValue *v2; // rax
  Value *p_value; // r14
  signed __int64 v4; // r12
  StkId top; // rax
  StkId result; // rax

  v2 = luaT_gettmbyobj(L, func, TM_CALL);
  if ( v2->tt != 8 )
    luaG_typeerrorL(L, func, &byte_BC336C[-8150674]);
  p_value = &v2->value;
  v4 = (char *)func - (char *)L->stack;
  top = L->top;
  if ( top > func )
  {
    do
    {
      top->value.gc = top[-1].value.gc;
      top->tt = top[-1].tt;
      --top;
    }
    while ( top > func );
    top = L->top;
  }
  if ( (char *)L->stack_last - (char *)top <= 16 )
  {
    luaD_growstack(L, 1);
    top = L->top;
  }
  L->top = top + 1;
  result = (StkId)((char *)L->stack + v4);
  result->value = (Value)p_value->gc;
  result->tt = p_value[1].b;
  return result;
}


// Address: 0x1166370 | Name: _Z11luau_strcmpP7TStringS0_
int __fastcall luau_strcmp(TString *ls, TString *rs)
{
  size_t len; // r14
  TString *v3; // rdi
  size_t v4; // rbx
  TString *v5; // rsi
  size_t v6; // rdx
  int result; // eax

  if ( ls == rs )
    return 0;
  len = ls->tsv.len;
  v3 = ls + 1;
  v4 = rs->tsv.len;
  v5 = rs + 1;
  v6 = len;
  if ( v4 < len )
    v6 = v4;
  result = memcmp(v3, v5, v6);
  if ( !result )
  {
    result = 2 * (len >= v4) - 1;
    if ( len == v4 )
      return 0;
  }
  return result;
}


// Address: 0x11663c0 | Name: _Z12luau_executeP9lua_Statei
void __fastcall luau_execute(lua_State *L, int nexeccalls)
{
  lua_State *v2; // r15
  CallInfo *ci; // rax
  StkId base; // r11
  InstructionV *savedpc; // r13
  __int64 v_low; // rax
  __int64 v7; // rax
  unsigned __int64 v; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rsi
  TValue *v20; // rcx
  const InstructionV *v21; // r14
  TValue *v22; // rdx
  const RBX::Name *atom; // r8
  __int64 v24; // rax
  __int64 v25; // rbp
  __int64 v26; // rax
  __int64 v27; // rcx
  TValue *v28; // r8
  const InstructionV *v29; // r14
  TValue *v30; // rdx
  Table_1 *env; // rsi
  __int64 v32; // rax
  LuaNode *node; // rbp
  LuaNode *v34; // rdx
  Value v35; // rax
  int tt; // ecx
  TValue *v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rcx
  size_t len; // rax
  __int64 v41; // rax
  unsigned __int64 v42; // rcx
  __int64 v43; // rax
  GCObject *v44; // rsi
  size_t v45; // rcx
  GCObject **v46; // rax
  TValue *v47; // rbx
  InstructionV *v48; // rbx
  GCObject *openupval; // rax
  TValue *v50; // rsi
  TValue *v51; // rbp
  __int64 v52; // rbx
  __int64 v53; // rax
  Table *v54; // rsi
  __int64 v55; // rax
  uint32_t v56; // ecx
  StkId top; // rax
  __int64 v58; // rax
  unsigned __int64 v59; // rbx
  int v60; // esi
  __int64 v61; // rax
  TValue *v62; // r8
  __int64 v63; // rbx
  const TValue *v64; // rbp
  const InstructionV *v65; // r12
  __int64 v66; // r14
  TValue *v67; // r9
  int v68; // ecx
  __int64 v69; // rdi
  LuaNode *v70; // rcx
  Value *p_value; // rcx
  Table_1 *metatable; // rdi
  TString *v73; // rdx
  TValue *v74; // r15
  const TValue *v75; // rax
  StkId v76; // rsi
  StkId v77; // rax
  StkId v78; // rax
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 v81; // rbp
  TValue *v82; // r9
  __int64 v83; // rbx
  const TValue *v84; // r12
  const InstructionV *v85; // r8
  __int64 v86; // r14
  TValue *v87; // r10
  int v88; // eax
  Table_1 *v89; // rsi
  LuaNode *v90; // rax
  __int64 v91; // rdi
  LuaNode *v92; // rcx
  Value v93; // rax
  int v94; // edx
  TValue *v95; // rbx
  Table_1 *v96; // rdi
  const TValue *v97; // rax
  StkId v98; // rsi
  StkId v99; // rax
  StkId v100; // rax
  StkId v101; // rax
  __int64 v102; // rax
  __int64 v103; // rax
  unsigned __int64 v104; // rbx
  __int64 v105; // rax
  TValue *v106; // rcx
  const TValue *v107; // rsi
  __int64 v108; // rbx
  TValue *v109; // rdx
  Value v110; // rbp
  unsigned int v111; // edi
  const RBX::Name *v112; // rdx
  __int64 v113; // rsi
  unsigned __int64 v114; // rbx
  __int64 v115; // rdi
  TValue *v116; // rcx
  const TValue *v117; // rsi
  __int64 v118; // rbx
  TValue *v119; // rdx
  int n; // ebp
  Table_1 *gc; // rax
  unsigned int v122; // ebp
  TValue *array; // rdx
  __int64 v124; // rsi
  TValue *v125; // rbx
  unsigned __int64 v126; // rax
  __int64 v127; // rdx
  TValue *v128; // rcx
  const TValue *v129; // rsi
  unsigned __int64 v130; // rax
  Value v131; // rdi
  const RBX::Name *v132; // rsi
  __int64 v133; // rax
  unsigned __int64 v134; // rdx
  __int64 v135; // rdi
  TValue *v136; // rcx
  const TValue *v137; // rax
  __int64 v138; // rdx
  Table_1 *v139; // rsi
  TValue *v140; // rax
  __int64 v141; // rdx
  TValue *v142; // rbx
  __int64 v143; // r12
  __int64 v144; // rbx
  GCObject *v145; // rbp
  global_State *global; // rax
  char v147; // cl
  __int64 v148; // rdx
  unsigned __int64 v149; // rbx
  unsigned __int64 v150; // rsi
  UpVal_0 *v151; // rax
  InstructionV v152; // edx
  __int64 v153; // rcx
  TValue *v154; // r8
  const TValue *v155; // rbx
  const InstructionV *v156; // r12
  TValue *v157; // rbp
  int *p_tt; // r9
  int v159; // eax
  Table_1 *v160; // rdi
  TValue *v161; // r14
  const TValue *v162; // rax
  Instruction v163; // r14d
  LuaNode *v164; // rdx
  Table_1 *v165; // rdi
  int *v166; // rbx
  const TValue *v167; // rax
  Value v168; // rcx
  LuaNode *v169; // rax
  __int64 v170; // rdx
  LuaNode *v171; // rcx
  void (__fastcall *interrupt)(lua_State *); // rax
  __int64 v173; // rax
  TValue *v174; // r13
  unsigned __int64 v175; // rbp
  Instruction v_high; // ebx
  const InstructionV *v177; // r12
  int v178; // ebx
  Value v179; // r14
  CallInfo *v180; // rax
  CallInfo_1 *v181; // rax
  __int64 v182; // rdx
  int stacksize; // esi
  __int64 v184; // rdi
  int v185; // eax
  CallInfo *v186; // rdx
  TValue *func; // rcx
  StkId v188; // rsi
  TValue *v189; // rax
  int v190; // edi
  CallInfo *v191; // rax
  int v192; // ebx
  lua_CFunction f; // rax
  char *v194; // rsi
  CallInfo *v195; // rax
  TValue *v196; // rcx
  unsigned __int64 v197; // rdi
  int nresults; // edx
  int v199; // ebp
  CallInfo *v200; // rsi
  int v201; // edx
  TValue *v202; // rdx
  __int64 v203; // rax
  __int64 v204; // rcx
  int v205; // eax
  __int64 v206; // rcx
  int v207; // eax
  __int64 v208; // rcx
  int v209; // r12d
  __int64 v210; // rbx
  __int64 v211; // rbp
  int v212; // eax
  const InstructionV *v213; // r13
  const TValue *v214; // r14
  const TValue *v215; // r8
  int v216; // r12d
  __int64 v217; // rcx
  __int64 v218; // rax
  __int64 v219; // rax
  int v220; // r12d
  __int64 v221; // rcx
  int v222; // r12d
  int v223; // eax
  __int64 v224; // rcx
  int v225; // r12d
  __int64 v226; // rcx
  __int64 v227; // rax
  __int64 v228; // rax
  __int64 v229; // rcx
  Value v230; // rax
  Table_1 *v231; // rdi
  Value v232; // rcx
  TValue *v233; // r15
  const TValue *v234; // rax
  int *v235; // rdx
  int *v236; // rsi
  StkId v237; // rdi
  StkId v238; // rax
  StkId v239; // rax
  CallInfo *v240; // rax
  unsigned __int64 v241; // rbx
  int v242; // r12d
  int v243; // eax
  __int64 v244; // rcx
  Value v245; // rax
  Table_1 *v246; // rdi
  Value v247; // rcx
  int v248; // r12d
  bool v249; // zf
  int v250; // eax
  __int64 v251; // rcx
  TValue *v252; // rbx
  const TValue *v253; // rbp
  const TValue *v254; // rax
  int v255; // r12d
  __int64 v256; // rcx
  __int64 v257; // rax
  int v258; // r12d
  __int64 v259; // rcx
  __int64 v260; // rax
  const InstructionV *v261; // rbx
  int v262; // r14d
  __int64 v263; // r12
  __int64 v264; // rbp
  int v265; // eax
  const TValue *v266; // r9
  const TValue *v267; // r8
  int v268; // r14d
  __int64 v269; // rcx
  __int64 v270; // rax
  int v271; // r14d
  int v272; // eax
  int v273; // r14d
  __int64 v274; // rcx
  int v275; // r14d
  __int64 v276; // rcx
  Value v277; // rax
  Table_1 *v278; // rdi
  Value v279; // rcx
  const TValue *v280; // r13
  TValue *v281; // r15
  const TValue *v282; // rax
  int *v283; // rdx
  int *v284; // rsi
  StkId v285; // rdi
  StkId v286; // rax
  StkId v287; // rax
  CallInfo *v288; // rax
  unsigned __int64 v289; // rbp
  int v290; // r14d
  int v291; // eax
  Value v292; // rax
  Table_1 *v293; // rdi
  Value v294; // rcx
  int v295; // r14d
  int v296; // eax
  TValue *v297; // r15
  const TValue *v298; // rbp
  const TValue *v299; // r12
  const TValue *v300; // rax
  int v301; // r14d
  __int64 v302; // rcx
  int v303; // r14d
  __int64 v304; // rcx
  int v305; // ebp
  const InstructionV *v306; // rbx
  const TValue *v307; // rsi
  __int64 v308; // rax
  TString **v309; // rdx
  int v310; // ecx
  __int64 v311; // rax
  TValue *v312; // r14
  int v313; // ebp
  int v314; // eax
  int v315; // ebp
  int v316; // ebp
  const InstructionV *v317; // rbx
  const TValue *v318; // rsi
  __int64 v319; // rax
  TString **v320; // rdx
  int v321; // ecx
  __int64 v322; // rax
  TValue *v323; // r14
  int v324; // eax
  int v325; // ecx
  int v326; // eax
  int v327; // ebp
  int v328; // ebp
  const InstructionV *v329; // rbx
  const TValue *v330; // rsi
  __int64 v331; // rax
  TString **v332; // rdx
  int v333; // ecx
  __int64 v334; // rax
  TValue *v335; // r14
  int v336; // ebp
  int v337; // eax
  int v338; // ebp
  int v339; // ebp
  const InstructionV *v340; // rbx
  const TValue *v341; // rsi
  __int64 v342; // rax
  TString **v343; // rdx
  int v344; // ecx
  __int64 v345; // rax
  TValue *v346; // r14
  int v347; // eax
  int v348; // ecx
  int v349; // eax
  int v350; // ebp
  unsigned __int64 v351; // rdx
  int v352; // esi
  __int64 v353; // rax
  TValue *v354; // rbp
  __int64 v355; // rbx
  const TValue *v356; // r14
  __int64 v357; // rdx
  const TValue *v358; // rcx
  int v359; // edi
  lua_State_0 *v360; // rdi
  StkId v361; // r15
  const TValue *v362; // r12
  const TValue *v363; // rax
  StkId v364; // rdi
  StkId v365; // rbp
  StkId v366; // rax
  StkId v367; // rax
  unsigned __int64 v368; // rdx
  int v369; // esi
  __int64 v370; // rax
  TValue *v371; // rbp
  __int64 v372; // rbx
  const TValue *v373; // r14
  __int64 v374; // rdx
  const TValue *v375; // rcx
  int v376; // edi
  lua_State_0 *v377; // rdi
  StkId v378; // r15
  const TValue *v379; // r12
  const TValue *v380; // rax
  StkId v381; // rdi
  StkId v382; // rbp
  StkId v383; // rax
  StkId v384; // rax
  unsigned __int64 v385; // rbx
  int v386; // edx
  __int64 v387; // rax
  TValue *v388; // r9
  __int64 v389; // r14
  const TValue *v390; // rbp
  __int64 v391; // rbx
  const TValue *v392; // r12
  int v393; // ecx
  const TValue *v394; // rsi
  lua_State_0 *v395; // rdi
  lua_State *v396; // rbx
  StkId v397; // r15
  const TValue *v398; // rax
  StkId v399; // rdi
  StkId v400; // rsi
  StkId v401; // rax
  StkId v402; // rax
  unsigned __int64 v403; // rbx
  int v404; // edx
  __int64 v405; // rax
  TValue *v406; // r9
  __int64 v407; // r12
  const TValue *v408; // rbp
  __int64 v409; // rbx
  const TValue *v410; // r14
  int v411; // ecx
  const TValue *v412; // rsi
  lua_State_0 *v413; // rdi
  StkId v414; // r15
  TValue *v415; // rbx
  const TValue *v416; // rax
  StkId v417; // rdi
  StkId v418; // rsi
  StkId v419; // rax
  StkId v420; // rax
  unsigned __int64 v421; // rax
  __int64 v422; // rbp
  double *v423; // rbx
  const TValue *v424; // rdx
  __int64 v425; // rax
  const TValue *v426; // rcx
  TValue *v427; // r14
  double v428; // xmm0_8
  unsigned __int64 v429; // rax
  __int64 v430; // rbp
  double *v431; // rbx
  const TValue *v432; // rdx
  __int64 v433; // rax
  const TValue *v434; // rcx
  TValue *v435; // r14
  double v436; // xmm0_8
  unsigned __int64 v437; // rcx
  __int64 v438; // rax
  TValue *v439; // rsi
  const TValue *v440; // rdx
  const TValue *v441; // rcx
  unsigned __int64 v442; // rcx
  __int64 v443; // rax
  TValue *v444; // rsi
  const TValue *v445; // rdx
  const TValue *v446; // rcx
  lua_State *v447; // rdi
  unsigned __int64 v448; // rbx
  int v449; // edx
  __int64 v450; // rax
  TValue *v451; // rbp
  __int64 v452; // r14
  const TValue *v453; // r15
  __int64 v454; // rbx
  const TValue *v455; // r12
  int v456; // esi
  StkId v457; // rbx
  const TValue *v458; // rax
  StkId v459; // rsi
  StkId v460; // rax
  double v461; // rsi
  StkId v462; // rax
  const TValue *v463; // rdx
  lua_State *v464; // rdi
  unsigned __int64 v465; // rbx
  int v466; // edx
  __int64 v467; // rax
  TValue *v468; // rbp
  __int64 v469; // r14
  const TValue *v470; // r15
  __int64 v471; // rbx
  const TValue *v472; // r12
  int v473; // esi
  StkId v474; // rbx
  const TValue *v475; // rax
  StkId v476; // rsi
  StkId v477; // rax
  double v478; // rsi
  StkId v479; // rax
  const TValue *v480; // rdx
  unsigned __int64 v481; // rcx
  __int64 v482; // rbp
  double *v483; // r14
  const TValue *v484; // rdx
  const TValue *v485; // rcx
  TValue *v486; // rbx
  double v487; // xmm0_8
  unsigned __int64 v488; // rcx
  __int64 v489; // rbp
  double *v490; // rbx
  const TValue *v491; // rdx
  const TValue *v492; // rcx
  double v493; // xmm0_8
  double v494; // xmm1_8
  TValue *v495; // r14
  double v496; // xmm0_8
  __int64 v497; // rax
  __int64 v498; // rdx
  char *v499; // rdx
  __int64 v500; // rax
  __int64 v501; // rax
  __int64 v502; // rdx
  char *v503; // rcx
  __int64 v504; // rax
  __int64 v505; // rax
  __int64 v506; // rdx
  char *v507; // rdx
  __int64 v508; // rax
  __int64 v509; // rax
  __int64 v510; // rdx
  char *v511; // rcx
  __int64 v512; // rax
  unsigned __int64 v513; // rbx
  __int64 v514; // rbp
  StkId v515; // rax
  __int64 v516; // rbx
  __int64 v517; // rcx
  __int64 v518; // rax
  unsigned __int64 v519; // rbx
  int v520; // edx
  __int64 v521; // rax
  TValue *v522; // r14
  __int64 v523; // rbx
  const TValue *v524; // rbp
  int v525; // ecx
  lua_State_0 *v526; // rdi
  lua_State *v527; // r12
  StkId v528; // r15
  const TValue *v529; // rax
  StkId v530; // rdx
  StkId v531; // rsi
  StkId v532; // rax
  unsigned __int64 v533; // rax
  __int64 v534; // rbp
  double *v535; // rbx
  const TValue *v536; // rdx
  int v537; // eax
  TValue *v538; // r14
  int v539; // eax
  __m128i v540; // xmm0
  int v541; // esi
  __int64 v542; // rbx
  int v543; // eax
  int v544; // edx
  StkId v545; // rbp
  unsigned __int64 v546; // rax
  __int64 v547; // rbx
  StkId v548; // rbp
  InstructionV v549; // ebx
  __int64 v550; // rax
  unsigned int v551; // r15d
  __int64 v552; // r12
  Instruction v553; // ebx
  unsigned __int64 v554; // rbx
  Table_1 *v555; // r14
  int v556; // edx
  __int64 v557; // rbp
  int *v558; // rbx
  unsigned int v559; // r15d
  TValue *v560; // rax
  __int64 v561; // rcx
  unsigned __int64 v562; // r14
  const InstructionV *v563; // r13
  __int64 v564; // rax
  TValue *v565; // rbx
  double *v566; // rbp
  double v567; // xmm0_8
  double v568; // xmm1_8
  int v569; // eax
  __int64 v570; // rcx
  void (__fastcall *v571)(lua_State *); // rax
  unsigned __int64 v572; // rax
  unsigned int *p_v; // r13
  __int64 v574; // rcx
  double v575; // xmm0_8
  double v576; // xmm2_8
  double v577; // xmm1_8
  int v578; // ecx
  __int64 v579; // rax
  __int64 v580; // rcx
  void (__fastcall *v581)(lua_State *); // rax
  int v582; // ebx
  int v583; // edx
  bool v584; // al
  __int64 v585; // rax
  __int64 v586; // rcx
  unsigned __int64 v587; // rax
  unsigned int *v588; // r13
  __int64 v589; // rcx
  char *v590; // rcx
  int v591; // eax
  __int64 v592; // rcx
  bool v593; // al
  int v594; // ebx
  __int64 v595; // rdx
  __int64 v596; // rax
  int v597; // r14d
  lua_State *v598; // r12
  TValue *v599; // r15
  const TValue *v600; // rax
  int v601; // eax
  int v602; // ebx
  __int64 v603; // rcx
  void (__fastcall *v604)(lua_State *); // rax
  int v605; // ebx
  __int64 v606; // rbp
  TValue *v607; // rbp
  Table_1 *v608; // rdi
  Value v609; // rax
  Value v610; // rcx
  TValue *v611; // rcx
  __int64 b; // rax
  int v613; // eax
  int v614; // ebx
  __int64 v615; // rcx
  unsigned __int64 v616; // rax
  unsigned int *v617; // r13
  __int64 v618; // rcx
  char *v619; // rcx
  int v620; // eax
  __int64 v621; // rcx
  bool v622; // al
  int v623; // ebx
  __int64 v624; // rdx
  __int64 v625; // rax
  LuaNode *v626; // rdx
  __int64 v627; // rsi
  signed int v628; // ecx
  int v629; // r14d
  __int64 v630; // rcx
  void (__fastcall *v631)(lua_State *); // rax
  int v632; // ebx
  __int64 v633; // r9
  TValue *v634; // r9
  int v635; // r14d
  Value v636; // r10
  __int64 v637; // rsi
  unsigned int v638; // r8d
  unsigned int sizearray; // ebx
  __int64 v640; // rbp
  __int64 v641; // rdx
  const RBX::Name *v642; // rax
  int v643; // r14d
  __int64 v644; // rcx
  InstructionV v645; // eax
  __int64 v646; // rbp
  int v647; // eax
  CallInfo *v648; // r12
  unsigned __int64 v649; // r14
  int v650; // r10d
  lua_State_0 *v651; // rbx
  int v652; // r15d
  TValue *v653; // r9
  int v654; // eax
  int *v655; // rsi
  __int64 v656; // rdi
  __int64 v657; // rbx
  StkId v658; // rbp
  __int64 v660; // rcx
  char v661; // dl
  unsigned int v662; // r10d
  int v663; // edx
  int *v664; // rsi
  int v665; // edx
  __int64 v666; // rdi
  int v667; // eax
  int *v668; // rcx
  TValue *v669; // rcx
  TValue *v670; // rax
  unsigned __int64 v671; // rdx
  __int64 v672; // rsi
  unsigned __int64 v673; // rbp
  unsigned __int64 v674; // rbp
  unsigned int v675; // r14d
  unsigned __int64 v676; // rcx
  __int64 v677; // rax
  int v678; // ebp
  int v679; // ebp
  int v680; // esi
  StkId v681; // rdx
  int *v682; // rdx
  int v683; // esi
  __int64 v684; // r8
  unsigned __int64 v685; // rbx
  __int64 v686; // rsi
  int *v687; // rbp
  __int64 v688; // rsi
  CallInfo *v689; // rax
  unsigned __int64 v690; // rdx
  TValue *v691; // rcx
  __int64 v692; // rbx
  unsigned __int64 v693; // rax
  TValue *v694; // rdx
  unsigned __int64 v695; // rax
  __int64 v696; // rsi
  void (__fastcall *v697)(lua_State *); // rax
  __int64 v698; // rax
  __int64 v699; // rcx
  __int64 v700; // rax
  __int64 v701; // rcx
  __int64 v702; // rax
  void (__fastcall *v703)(lua_State *); // rax
  __int64 v704; // rax
  __int64 v705; // rcx
  unsigned __int64 v706; // rcx
  unsigned int v707; // ebp
  TValue *v708; // rbx
  unsigned __int64 v709; // rdx
  luau_FastFunction v710; // rax
  TValue *v711; // r14
  unsigned int v712; // ebp
  int v713; // eax
  __int64 v714; // rcx
  __int64 v715; // rcx
  __int64 v716; // rax
  uint32_t v717; // eax
  int v718[2]; // [rsp+8h] [rbp-B0h]
  int v719[2]; // [rsp+8h] [rbp-B0h]
  int v720[2]; // [rsp+8h] [rbp-B0h]
  int v721[2]; // [rsp+8h] [rbp-B0h]
  int v722[2]; // [rsp+8h] [rbp-B0h]
  Instruction v723; // [rsp+8h] [rbp-B0h]
  const TValue *v724; // [rsp+8h] [rbp-B0h]
  const TValue *v725; // [rsp+8h] [rbp-B0h]
  int v726[2]; // [rsp+8h] [rbp-B0h]
  int v727[2]; // [rsp+8h] [rbp-B0h]
  int v728; // [rsp+8h] [rbp-B0h]
  int v729; // [rsp+8h] [rbp-B0h]
  double v730; // [rsp+8h] [rbp-B0h]
  int v731; // [rsp+8h] [rbp-B0h]
  int v732; // [rsp+8h] [rbp-B0h]
  double v733; // [rsp+8h] [rbp-B0h]
  int v734; // [rsp+8h] [rbp-B0h]
  int v735[2]; // [rsp+8h] [rbp-B0h]
  int v736; // [rsp+8h] [rbp-B0h]
  int v737[2]; // [rsp+8h] [rbp-B0h]
  InstructionV v739; // [rsp+18h] [rbp-A0h]
  TValue *v740; // [rsp+18h] [rbp-A0h]
  int v741[2]; // [rsp+18h] [rbp-A0h]
  int v742[2]; // [rsp+18h] [rbp-A0h]
  int v743[2]; // [rsp+18h] [rbp-A0h]
  int v744[2]; // [rsp+18h] [rbp-A0h]
  int v745[2]; // [rsp+18h] [rbp-A0h]
  double v746; // [rsp+18h] [rbp-A0h]
  int v747[2]; // [rsp+18h] [rbp-A0h]
  int v748[2]; // [rsp+18h] [rbp-A0h]
  double v749; // [rsp+18h] [rbp-A0h]
  TValue *k; // [rsp+20h] [rbp-98h]
  Value v751; // [rsp+28h] [rbp-90h]
  InstructionV v752; // [rsp+30h] [rbp-88h]
  const RBX::Name *v753; // [rsp+30h] [rbp-88h]
  int *v754; // [rsp+30h] [rbp-88h]
  TValue *v755; // [rsp+30h] [rbp-88h]
  TValue *v756; // [rsp+30h] [rbp-88h]
  int v757; // [rsp+38h] [rbp-80h]
  InstructionV v758; // [rsp+38h] [rbp-80h]
  const TValue *v759; // [rsp+38h] [rbp-80h]
  TValue v761; // [rsp+48h] [rbp-70h] BYREF
  TValue key; // [rsp+58h] [rbp-60h] BYREF
  TValue v763; // [rsp+68h] [rbp-50h] BYREF
  TValue t; // [rsp+78h] [rbp-40h] BYREF

  v2 = L;
  ci = L->ci;
  base = L->base;
  savedpc = (InstructionV *)ci->savedpc;
  v751.gc = ci->func->value.gc;
  k = (TValue *)*((_QWORD *)v751.gc->cl.c.f + 2);
  switch ( LOBYTE(savedpc->v) )
  {
    case 0:
LABEL_2:
      while ( 2 )
      {
        v_low = LOBYTE(savedpc[1].v);
        ++savedpc;
        switch ( v_low )
        {
          case 0LL:
            continue;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 1:
LABEL_623:
      while ( 2 )
      {
        v2->ci->savedpc = savedpc;
        v717 = luau_handle_breakpoint(v2, nexeccalls);
        if ( v717 != -1 )
        {
          base = v2->base;
          switch ( (char)v717 )
          {
            case 0:
              goto LABEL_2;
            case 1:
              continue;
            case 2:
              goto LABEL_3;
            case 3:
              goto LABEL_4;
            case 4:
              goto LABEL_5;
            case 5:
              goto LABEL_6;
            case 6:
              goto LABEL_7;
            case 7:
              goto LABEL_8;
            case 8:
              goto LABEL_13;
            case 9:
              goto LABEL_23;
            case 10:
              goto LABEL_24;
            case 11:
              goto LABEL_29;
            case 12:
              goto LABEL_33;
            case 13:
              goto LABEL_70;
            case 14:
              goto LABEL_78;
            case 15:
              goto LABEL_37;
            case 16:
              goto LABEL_51;
            case 17:
              goto LABEL_91;
            case 18:
              goto LABEL_96;
            case 19:
              goto LABEL_106;
            case 20:
              goto LABEL_119;
            case 21:
              goto LABEL_141;
            case 22:
              goto LABEL_168;
            case 23:
              goto LABEL_185;
            case 24:
              goto LABEL_605;
            case 25:
              goto LABEL_186;
            case 26:
              goto LABEL_189;
            case 27:
              goto LABEL_193;
            case 28:
              goto LABEL_277;
            case 29:
              goto LABEL_308;
            case 30:
              goto LABEL_235;
            case 31:
              goto LABEL_293;
            case 32:
              goto LABEL_324;
            case 33:
              goto LABEL_339;
            case 34:
              goto LABEL_348;
            case 35:
              goto LABEL_357;
            case 36:
              goto LABEL_368;
            case 37:
              goto LABEL_379;
            case 38:
              goto LABEL_383;
            case 39:
              goto LABEL_387;
            case 40:
              goto LABEL_390;
            case 41:
              goto LABEL_393;
            case 42:
              goto LABEL_401;
            case 43:
              goto LABEL_409;
            case 44:
              goto LABEL_412;
            case 45:
              goto LABEL_421;
            case 46:
              goto LABEL_425;
            case 47:
              goto LABEL_429;
            case 48:
              goto LABEL_433;
            case 49:
              goto LABEL_437;
            case 50:
              goto LABEL_440;
            case 51:
              goto LABEL_441;
            case 52:
              goto LABEL_449;
            case 53:
              goto LABEL_454;
            case 54:
              goto LABEL_459;
            case 55:
              goto LABEL_462;
            case 56:
              goto LABEL_476;
            case 57:
              goto LABEL_487;
            case 58:
              goto LABEL_495;
            case 59:
              goto LABEL_501;
            case 60:
              goto LABEL_518;
            case 61:
              goto LABEL_526;
            case 62:
              goto LABEL_542;
            case 63:
              goto LABEL_550;
            case 64:
              goto LABEL_569;
            case 65:
              goto LABEL_576;
            case 66:
              goto LABEL_608;
            case 67:
              goto LABEL_609;
            case 68:
              goto LABEL_612;
            case 69:
              goto LABEL_622;
          }
        }
        return;
      }
    case 2:
LABEL_3:
      while ( 2 )
      {
        *(int *)((char *)&base->tt + ((savedpc->v >> 4) & 0xFF0)) = 0;
        v7 = LOBYTE(savedpc[1].v);
        ++savedpc;
        switch ( v7 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            continue;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 3:
LABEL_4:
      while ( 2 )
      {
        v = savedpc->v;
        v9 = (savedpc->v >> 4) & 0xFF0;
        *(int *)((char *)&base->value.b + v9) = (unsigned __int8)BYTE2(savedpc->v);
        *(int *)((char *)&base->tt + v9) = 1;
        v >>= 24;
        v10 = LOBYTE(savedpc[v + 1].v);
        savedpc += v + 1;
        switch ( v10 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            continue;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 4:
LABEL_5:
      while ( 2 )
      {
        v11 = (savedpc->v >> 4) & 0xFF0;
        *(double *)((char *)&base->value.n + v11) = (double)((int)savedpc->v >> 16);
        *(int *)((char *)&base->tt + v11) = 3;
        v12 = LOBYTE(savedpc[1].v);
        ++savedpc;
        switch ( v12 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            continue;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 5:
LABEL_6:
      while ( 2 )
      {
        v13 = (savedpc->v >> 4) & 0xFF0;
        v14 = (int)savedpc->v >> 16;
        *(GCObject **)((char *)&base->value.gc + v13) = k[v14].value.gc;
        *(int *)((char *)&base->tt + v13) = k[v14].tt;
        v15 = LOBYTE(savedpc[1].v);
        ++savedpc;
        switch ( v15 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            continue;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 6:
LABEL_7:
      while ( 2 )
      {
        v16 = (savedpc->v >> 4) & 0xFF0;
        v17 = (savedpc->v >> 12) & 0xFF0;
        *(GCObject **)((char *)&base->value.gc + v16) = *(GCObject **)((char *)&base->value.gc + v17);
        *(int *)((char *)&base->tt + v16) = *(int *)((char *)&base->tt + v17);
        v18 = LOBYTE(savedpc[1].v);
        ++savedpc;
        switch ( v18 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            continue;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 7:
LABEL_8:
      while ( 2 )
      {
        while ( 2 )
        {
          v19 = (unsigned __int8)BYTE1(savedpc->v);
          v20 = &base[v19];
          v21 = savedpc + 2;
          v22 = &k[savedpc[1].v];
          atom = v751.gc->ts.tsv.atom;
          v24 = *((unsigned __int8 *)atom + 12) & HIBYTE(savedpc->v);
          v25 = *((_QWORD *)atom + 7);
          if ( *(_DWORD *)(v25 + 40 * v24 + 24) == 4
            && *(GCObject **)(v25 + 40 * v24 + 16) == v22->value.gc
            && *(_DWORD *)(v25 + 40 * v24 + 8) )
          {
            v20->value.gc = *(GCObject **)(v25 + 40 * v24);
            base[v19].tt = *(_DWORD *)(v25 + 40 * v24 + 8);
            savedpc += 2;
            switch ( LOBYTE(v21->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                continue;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        t.value.gc = v751.gc->uv.u.value.value.gc;
        t.tt = 6;
        v2->cachedslot = v24;
        v2->ci->savedpc = v21;
        luaV_gettable(v2, &t, v22, v20);
        base = v2->base;
        HIBYTE(savedpc->v) = v2->cachedslot;
        v26 = LOBYTE(savedpc[2].v);
        savedpc += 2;
        switch ( v26 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            continue;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 8:
LABEL_13:
      while ( 2 )
      {
        while ( 2 )
        {
          v27 = (unsigned __int8)BYTE1(savedpc->v);
          v28 = &base[v27];
          v29 = savedpc + 2;
          v30 = &k[savedpc[1].v];
          env = v751.gc->cl.c.env;
          v32 = env->nodemask8 & HIBYTE(savedpc->v);
          node = env->node;
          if ( node[v32].i_key.nk.tt == 4
            && node[v32].i_key.nk.value.gc == v30->value.gc
            && node[v32].i_val.tt
            && !env->readonly )
          {
            v34 = &node[v32];
            v35.gc = (GCObject *)v28->value;
            v34->i_val.value.gc = v28->value.gc;
            tt = base[v27].tt;
            v34->i_val.tt = tt;
            if ( tt >= 4 && (v35.gc->gch.marked & 3) != 0 && (env->marked & 4) != 0 )
            {
              v37 = base;
              luaC_barrierback(v2, env);
              base = v37;
            }
            savedpc += 2;
            switch ( LOBYTE(v29->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                continue;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v763.value.gc = v751.gc->uv.u.value.value.gc;
        v763.tt = 6;
        v2->cachedslot = v32;
        v2->ci->savedpc = v29;
        luaV_settable(v2, &v763, v30, &base[v27]);
        base = v2->base;
        HIBYTE(savedpc->v) = v2->cachedslot;
        v38 = LOBYTE(savedpc[2].v);
        savedpc += 2;
        switch ( v38 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            continue;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 9:
LABEL_23:
      while ( 2 )
      {
        v39 = (savedpc->v >> 4) & 0xFF0;
        len = (*(GCObject **)((char *)&v751.gc->cl.c.upvalue[0].value.gc + ((savedpc->v >> 13) & 0x7F8)))->ts.tsv.len;
        *(GCObject **)((char *)&base->value.gc + v39) = *(GCObject **)len;
        *(int *)((char *)&base->tt + v39) = *(_DWORD *)(len + 8);
        v41 = LOBYTE(savedpc[1].v);
        ++savedpc;
        switch ( v41 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            continue;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0xA:
LABEL_24:
      while ( 2 )
      {
        v42 = savedpc->v;
        ++savedpc;
        v43 = (v42 >> 4) & 0xFF0;
        v44 = *(GCObject **)((char *)&v751.gc->cl.c.upvalue[0].value.gc + ((v42 >> 13) & 0x7F8));
        v45 = v44->ts.tsv.len;
        *(_QWORD *)v45 = *(GCObject **)((char *)&base->value.gc + v43);
        *(_DWORD *)(v45 + 8) = *(int *)((char *)&base->tt + v43);
        if ( *(int *)((char *)&base->tt + v43) >= 4 )
        {
          v46 = (GCObject **)((char *)&base->value.gc + v43);
          if ( ((*v46)->gch.marked & 3) != 0 && (v44->gch.marked & 4) != 0 )
          {
            v47 = base;
            luaC_barrierf(v2, v44, *v46);
            base = v47;
          }
        }
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            continue;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0xB:
LABEL_29:
      while ( 2 )
      {
        v48 = savedpc + 1;
        openupval = v2->openupval;
        if ( openupval )
        {
          v50 = (StkId)((char *)base + ((savedpc->v >> 4) & 0xFF0));
          if ( openupval->ts.tsv.len >= (unsigned __int64)v50 )
          {
            v51 = base;
            luaF_close(v2, v50);
            base = v51;
          }
        }
        ++savedpc;
        switch ( LOBYTE(v48->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            continue;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0xC:
LABEL_33:
      while ( 2 )
      {
        while ( 2 )
        {
          v52 = (unsigned __int8)BYTE1(savedpc->v);
          v53 = (int)savedpc->v >> 16;
          v54 = v751.gc->cl.c.env;
          if ( k[v53].tt && v54->safeenv )
          {
            base[(unsigned __int8)BYTE1(savedpc->v)].value.gc = k[(int)savedpc->v >> 16].value.gc;
            base[v52].tt = k[v53].tt;
            v55 = LOBYTE(savedpc[2].v);
            savedpc += 2;
            switch ( v55 )
            {
              case 0LL:
                goto LABEL_2;
              case 1LL:
                goto LABEL_623;
              case 2LL:
                goto LABEL_3;
              case 3LL:
                goto LABEL_4;
              case 4LL:
                goto LABEL_5;
              case 5LL:
                goto LABEL_6;
              case 6LL:
                goto LABEL_7;
              case 7LL:
                goto LABEL_8;
              case 8LL:
                goto LABEL_13;
              case 9LL:
                goto LABEL_23;
              case 10LL:
                goto LABEL_24;
              case 11LL:
                goto LABEL_29;
              case 12LL:
                continue;
              case 13LL:
                goto LABEL_70;
              case 14LL:
                goto LABEL_78;
              case 15LL:
                goto LABEL_37;
              case 16LL:
                goto LABEL_51;
              case 17LL:
                goto LABEL_91;
              case 18LL:
                goto LABEL_96;
              case 19LL:
                goto LABEL_106;
              case 20LL:
                goto LABEL_119;
              case 21LL:
                goto LABEL_141;
              case 22LL:
                goto LABEL_168;
              case 23LL:
                goto LABEL_185;
              case 24LL:
                goto LABEL_605;
              case 25LL:
                goto LABEL_186;
              case 26LL:
                goto LABEL_189;
              case 27LL:
                goto LABEL_193;
              case 28LL:
                goto LABEL_277;
              case 29LL:
                goto LABEL_308;
              case 30LL:
                goto LABEL_235;
              case 31LL:
                goto LABEL_293;
              case 32LL:
                goto LABEL_324;
              case 33LL:
                goto LABEL_339;
              case 34LL:
                goto LABEL_348;
              case 35LL:
                goto LABEL_357;
              case 36LL:
                goto LABEL_368;
              case 37LL:
                goto LABEL_379;
              case 38LL:
                goto LABEL_383;
              case 39LL:
                goto LABEL_387;
              case 40LL:
                goto LABEL_390;
              case 41LL:
                goto LABEL_393;
              case 42LL:
                goto LABEL_401;
              case 43LL:
                goto LABEL_409;
              case 44LL:
                goto LABEL_412;
              case 45LL:
                goto LABEL_421;
              case 46LL:
                goto LABEL_425;
              case 47LL:
                goto LABEL_429;
              case 48LL:
                goto LABEL_433;
              case 49LL:
                goto LABEL_437;
              case 50LL:
                goto LABEL_440;
              case 51LL:
                goto LABEL_441;
              case 52LL:
                goto LABEL_449;
              case 53LL:
                goto LABEL_454;
              case 54LL:
                goto LABEL_459;
              case 55LL:
                goto LABEL_462;
              case 56LL:
                goto LABEL_476;
              case 57LL:
                goto LABEL_487;
              case 58LL:
                goto LABEL_495;
              case 59LL:
                goto LABEL_501;
              case 60LL:
                goto LABEL_518;
              case 61LL:
                goto LABEL_526;
              case 62LL:
                goto LABEL_542;
              case 63LL:
                goto LABEL_550;
              case 64LL:
                goto LABEL_569;
              case 65LL:
                goto LABEL_576;
              case 66LL:
                goto LABEL_608;
              case 67LL:
                goto LABEL_609;
              case 68LL:
                goto LABEL_612;
              case 69LL:
                goto LABEL_622;
            }
          }
          break;
        }
        v56 = savedpc[1].v;
        v2->ci->savedpc = savedpc + 2;
        luau_resolveImport(v2, v54, k, v56, 0);
        base = v2->base;
        top = v2->top;
        base[v52].value.gc = top[-1].value.gc;
        base[v52].tt = top[-1].tt;
        --v2->top;
        v58 = LOBYTE(savedpc[2].v);
        savedpc += 2;
        switch ( v58 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            continue;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0xD:
LABEL_70:
      while ( 2 )
      {
        while ( 2 )
        {
          v104 = savedpc->v;
          ++savedpc;
          v105 = BYTE1(v104);
          v106 = &base[v105];
          v107 = (StkId)((char *)base + ((v104 >> 12) & 0xFF0));
          v108 = v104 >> 24;
          v109 = &base[v108];
          if ( v107->tt == 6 && base[v108].tt == 3 )
          {
            if ( v109->value.n == (double)(int)v109->value.n )
            {
              v110.gc = (GCObject *)v107->value;
              v111 = (int)v109->value.n - 1;
              if ( v111 < v107->value.gc->h.sizearray && !v110.gc->h.metatable )
              {
                v112 = v110.gc->ts.tsv.atom;
                v113 = 16LL * v111;
                v106->value.gc = *(GCObject **)((char *)v112 + v113);
                base[v105].tt = *(_DWORD *)((char *)v112 + v113 + 8);
                switch ( LOBYTE(savedpc->v) )
                {
                  case 0:
                    goto LABEL_2;
                  case 1:
                    goto LABEL_623;
                  case 2:
                    goto LABEL_3;
                  case 3:
                    goto LABEL_4;
                  case 4:
                    goto LABEL_5;
                  case 5:
                    goto LABEL_6;
                  case 6:
                    goto LABEL_7;
                  case 7:
                    goto LABEL_8;
                  case 8:
                    goto LABEL_13;
                  case 9:
                    goto LABEL_23;
                  case 0xA:
                    goto LABEL_24;
                  case 0xB:
                    goto LABEL_29;
                  case 0xC:
                    goto LABEL_33;
                  case 0xD:
                    continue;
                  case 0xE:
                    goto LABEL_78;
                  case 0xF:
                    goto LABEL_37;
                  case 0x10:
                    goto LABEL_51;
                  case 0x11:
                    goto LABEL_91;
                  case 0x12:
                    goto LABEL_96;
                  case 0x13:
                    goto LABEL_106;
                  case 0x14:
                    goto LABEL_119;
                  case 0x15:
                    goto LABEL_141;
                  case 0x16:
                    goto LABEL_168;
                  case 0x17:
                    goto LABEL_185;
                  case 0x18:
                    goto LABEL_605;
                  case 0x19:
                    goto LABEL_186;
                  case 0x1A:
                    goto LABEL_189;
                  case 0x1B:
                    goto LABEL_193;
                  case 0x1C:
                    goto LABEL_277;
                  case 0x1D:
                    goto LABEL_308;
                  case 0x1E:
                    goto LABEL_235;
                  case 0x1F:
                    goto LABEL_293;
                  case 0x20:
                    goto LABEL_324;
                  case 0x21:
                    goto LABEL_339;
                  case 0x22:
                    goto LABEL_348;
                  case 0x23:
                    goto LABEL_357;
                  case 0x24:
                    goto LABEL_368;
                  case 0x25:
                    goto LABEL_379;
                  case 0x26:
                    goto LABEL_383;
                  case 0x27:
                    goto LABEL_387;
                  case 0x28:
                    goto LABEL_390;
                  case 0x29:
                    goto LABEL_393;
                  case 0x2A:
                    goto LABEL_401;
                  case 0x2B:
                    goto LABEL_409;
                  case 0x2C:
                    goto LABEL_412;
                  case 0x2D:
                    goto LABEL_421;
                  case 0x2E:
                    goto LABEL_425;
                  case 0x2F:
                    goto LABEL_429;
                  case 0x30:
                    goto LABEL_433;
                  case 0x31:
                    goto LABEL_437;
                  case 0x32:
                    goto LABEL_440;
                  case 0x33:
                    goto LABEL_441;
                  case 0x34:
                    goto LABEL_449;
                  case 0x35:
                    goto LABEL_454;
                  case 0x36:
                    goto LABEL_459;
                  case 0x37:
                    goto LABEL_462;
                  case 0x38:
                    goto LABEL_476;
                  case 0x39:
                    goto LABEL_487;
                  case 0x3A:
                    goto LABEL_495;
                  case 0x3B:
                    goto LABEL_501;
                  case 0x3C:
                    goto LABEL_518;
                  case 0x3D:
                    goto LABEL_526;
                  case 0x3E:
                    goto LABEL_542;
                  case 0x3F:
                    goto LABEL_550;
                  case 0x40:
                    goto LABEL_569;
                  case 0x41:
                    goto LABEL_576;
                  case 0x42:
                    goto LABEL_608;
                  case 0x43:
                    goto LABEL_609;
                  case 0x44:
                    goto LABEL_612;
                  case 0x45:
                    goto LABEL_622;
                }
              }
            }
            v2->ci->savedpc = savedpc;
            luaV_gettable(v2, v107, v109, v106);
            base = v2->base;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                continue;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        luaV_gettable(v2, v107, v109, v106);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            continue;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0xE:
LABEL_78:
      while ( 2 )
      {
        while ( 2 )
        {
          v114 = savedpc->v;
          ++savedpc;
          v115 = BYTE1(v114);
          v116 = &base[v115];
          v117 = (StkId)((char *)base + ((v114 >> 12) & 0xFF0));
          v118 = v114 >> 24;
          v119 = &base[v118];
          if ( v117->tt == 6 && base[v118].tt == 3 )
          {
            n = (int)v119->value.n;
            if ( v119->value.n == (double)n )
            {
              gc = (Table_1 *)v117->value.gc;
              v122 = n - 1;
              if ( v122 < v117->value.gc->h.sizearray && !gc->metatable && !gc->readonly )
              {
                array = gc->array;
                v124 = v122;
                array[v124].value.gc = v116->value.gc;
                array[v124].tt = base[v115].tt;
                if ( base[v115].tt >= 4 && (v116->value.gc->gch.marked & 3) != 0 && (gc->marked & 4) != 0 )
                {
                  v125 = base;
                  luaC_barrierback(v2, gc);
                  base = v125;
                }
                switch ( LOBYTE(savedpc->v) )
                {
                  case 0:
                    goto LABEL_2;
                  case 1:
                    goto LABEL_623;
                  case 2:
                    goto LABEL_3;
                  case 3:
                    goto LABEL_4;
                  case 4:
                    goto LABEL_5;
                  case 5:
                    goto LABEL_6;
                  case 6:
                    goto LABEL_7;
                  case 7:
                    goto LABEL_8;
                  case 8:
                    goto LABEL_13;
                  case 9:
                    goto LABEL_23;
                  case 0xA:
                    goto LABEL_24;
                  case 0xB:
                    goto LABEL_29;
                  case 0xC:
                    goto LABEL_33;
                  case 0xD:
                    goto LABEL_70;
                  case 0xE:
                    continue;
                  case 0xF:
                    goto LABEL_37;
                  case 0x10:
                    goto LABEL_51;
                  case 0x11:
                    goto LABEL_91;
                  case 0x12:
                    goto LABEL_96;
                  case 0x13:
                    goto LABEL_106;
                  case 0x14:
                    goto LABEL_119;
                  case 0x15:
                    goto LABEL_141;
                  case 0x16:
                    goto LABEL_168;
                  case 0x17:
                    goto LABEL_185;
                  case 0x18:
                    goto LABEL_605;
                  case 0x19:
                    goto LABEL_186;
                  case 0x1A:
                    goto LABEL_189;
                  case 0x1B:
                    goto LABEL_193;
                  case 0x1C:
                    goto LABEL_277;
                  case 0x1D:
                    goto LABEL_308;
                  case 0x1E:
                    goto LABEL_235;
                  case 0x1F:
                    goto LABEL_293;
                  case 0x20:
                    goto LABEL_324;
                  case 0x21:
                    goto LABEL_339;
                  case 0x22:
                    goto LABEL_348;
                  case 0x23:
                    goto LABEL_357;
                  case 0x24:
                    goto LABEL_368;
                  case 0x25:
                    goto LABEL_379;
                  case 0x26:
                    goto LABEL_383;
                  case 0x27:
                    goto LABEL_387;
                  case 0x28:
                    goto LABEL_390;
                  case 0x29:
                    goto LABEL_393;
                  case 0x2A:
                    goto LABEL_401;
                  case 0x2B:
                    goto LABEL_409;
                  case 0x2C:
                    goto LABEL_412;
                  case 0x2D:
                    goto LABEL_421;
                  case 0x2E:
                    goto LABEL_425;
                  case 0x2F:
                    goto LABEL_429;
                  case 0x30:
                    goto LABEL_433;
                  case 0x31:
                    goto LABEL_437;
                  case 0x32:
                    goto LABEL_440;
                  case 0x33:
                    goto LABEL_441;
                  case 0x34:
                    goto LABEL_449;
                  case 0x35:
                    goto LABEL_454;
                  case 0x36:
                    goto LABEL_459;
                  case 0x37:
                    goto LABEL_462;
                  case 0x38:
                    goto LABEL_476;
                  case 0x39:
                    goto LABEL_487;
                  case 0x3A:
                    goto LABEL_495;
                  case 0x3B:
                    goto LABEL_501;
                  case 0x3C:
                    goto LABEL_518;
                  case 0x3D:
                    goto LABEL_526;
                  case 0x3E:
                    goto LABEL_542;
                  case 0x3F:
                    goto LABEL_550;
                  case 0x40:
                    goto LABEL_569;
                  case 0x41:
                    goto LABEL_576;
                  case 0x42:
                    goto LABEL_608;
                  case 0x43:
                    goto LABEL_609;
                  case 0x44:
                    goto LABEL_612;
                  case 0x45:
                    goto LABEL_622;
                }
              }
            }
            v2->ci->savedpc = savedpc;
            luaV_settable(v2, v117, v119, v116);
            base = v2->base;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                continue;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        luaV_settable(v2, v117, v119, v116);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            continue;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0xF:
LABEL_37:
      while ( 2 )
      {
        while ( 2 )
        {
          v59 = savedpc->v;
          v60 = BYTE1(v59);
          v61 = BYTE1(v59);
          v62 = &base[v61];
          v739.v = savedpc->v;
          v63 = (v59 >> 12) & 0xFF0;
          v64 = (StkId)((char *)base + v63);
          v65 = savedpc + 2;
          v66 = savedpc[1].v;
          v67 = &k[v66];
          v68 = *(int *)((char *)&base->tt + v63);
          if ( v68 == 5 )
          {
            metatable = v64->value.gc->u.uv.metatable;
            if ( metatable )
            {
              if ( (metatable->flags & 8) == 0 )
              {
                v73 = v2->global->tmname[3];
                v757 = v60;
                *(_QWORD *)v718 = base;
                v74 = &base[v61];
                v75 = luaT_gettm(metatable, TM_INDEX, v73);
                v67 = &k[v66];
                v62 = v74;
                v2 = L;
                if ( v75 )
                {
                  if ( v75->tt == 8 && v75->value.gc->ts.tsv.reserved )
                  {
                    v76 = L->top;
                    v76->value.gc = v75->value.gc;
                    v76->tt = v75->tt;
                    v77 = L->top;
                    v77[1].value.gc = v64->value.gc;
                    v77[1].tt = *(_DWORD *)(*(_QWORD *)v718 + v63 + 8);
                    v78 = L->top;
                    v78[2].value.gc = v67->value.gc;
                    v78[2].tt = k[v66].tt;
                    L->top += 3;
                    L->cachedslot = HIBYTE(v739.v);
                    L->ci->savedpc = v65;
                    luau_callTM(L, 2, v757);
                    base = L->base;
                    HIBYTE(savedpc->v) = L->cachedslot;
                    v79 = LOBYTE(savedpc[2].v);
                    savedpc += 2;
                    switch ( v79 )
                    {
                      case 0LL:
                        goto LABEL_2;
                      case 1LL:
                        goto LABEL_623;
                      case 2LL:
                        goto LABEL_3;
                      case 3LL:
                        goto LABEL_4;
                      case 4LL:
                        goto LABEL_5;
                      case 5LL:
                        goto LABEL_6;
                      case 6LL:
                        goto LABEL_7;
                      case 7LL:
                        goto LABEL_8;
                      case 8LL:
                        goto LABEL_13;
                      case 9LL:
                        goto LABEL_23;
                      case 10LL:
                        goto LABEL_24;
                      case 11LL:
                        goto LABEL_29;
                      case 12LL:
                        goto LABEL_33;
                      case 13LL:
                        goto LABEL_70;
                      case 14LL:
                        goto LABEL_78;
                      case 15LL:
                        continue;
                      case 16LL:
                        goto LABEL_51;
                      case 17LL:
                        goto LABEL_91;
                      case 18LL:
                        goto LABEL_96;
                      case 19LL:
                        goto LABEL_106;
                      case 20LL:
                        goto LABEL_119;
                      case 21LL:
                        goto LABEL_141;
                      case 22LL:
                        goto LABEL_168;
                      case 23LL:
                        goto LABEL_185;
                      case 24LL:
                        goto LABEL_605;
                      case 25LL:
                        goto LABEL_186;
                      case 26LL:
                        goto LABEL_189;
                      case 27LL:
                        goto LABEL_193;
                      case 28LL:
                        goto LABEL_277;
                      case 29LL:
                        goto LABEL_308;
                      case 30LL:
                        goto LABEL_235;
                      case 31LL:
                        goto LABEL_293;
                      case 32LL:
                        goto LABEL_324;
                      case 33LL:
                        goto LABEL_339;
                      case 34LL:
                        goto LABEL_348;
                      case 35LL:
                        goto LABEL_357;
                      case 36LL:
                        goto LABEL_368;
                      case 37LL:
                        goto LABEL_379;
                      case 38LL:
                        goto LABEL_383;
                      case 39LL:
                        goto LABEL_387;
                      case 40LL:
                        goto LABEL_390;
                      case 41LL:
                        goto LABEL_393;
                      case 42LL:
                        goto LABEL_401;
                      case 43LL:
                        goto LABEL_409;
                      case 44LL:
                        goto LABEL_412;
                      case 45LL:
                        goto LABEL_421;
                      case 46LL:
                        goto LABEL_425;
                      case 47LL:
                        goto LABEL_429;
                      case 48LL:
                        goto LABEL_433;
                      case 49LL:
                        goto LABEL_437;
                      case 50LL:
                        goto LABEL_440;
                      case 51LL:
                        goto LABEL_441;
                      case 52LL:
                        goto LABEL_449;
                      case 53LL:
                        goto LABEL_454;
                      case 54LL:
                        goto LABEL_459;
                      case 55LL:
                        goto LABEL_462;
                      case 56LL:
                        goto LABEL_476;
                      case 57LL:
                        goto LABEL_487;
                      case 58LL:
                        goto LABEL_495;
                      case 59LL:
                        goto LABEL_501;
                      case 60LL:
                        goto LABEL_518;
                      case 61LL:
                        goto LABEL_526;
                      case 62LL:
                        goto LABEL_542;
                      case 63LL:
                        goto LABEL_550;
                      case 64LL:
                        goto LABEL_569;
                      case 65LL:
                        goto LABEL_576;
                      case 66LL:
                        goto LABEL_608;
                      case 67LL:
                        goto LABEL_609;
                      case 68LL:
                        goto LABEL_612;
                      case 69LL:
                        goto LABEL_622;
                    }
                  }
                }
              }
            }
          }
          else if ( v68 == 6 )
          {
            v69 = v64->value.gc->cl.c.stacksize & HIBYTE(v739.v);
            v70 = v64->value.gc->h.node;
            if ( v70[v69].i_key.nk.tt == 4 && v70[v69].i_key.nk.value.gc == v67->value.gc && v70[v69].i_val.tt )
            {
              p_value = &v70[v69].i_val.value;
              v62->value = (Value)p_value->gc;
              base[v61].tt = p_value[1].b;
              savedpc += 2;
              switch ( LOBYTE(v65->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  continue;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
            v2->cachedslot = v69;
            v2->ci->savedpc = v65;
            luaV_gettable(v2, (StkId)((char *)base + v63), v67, v62);
            base = v2->base;
            HIBYTE(savedpc->v) = v2->cachedslot;
            v80 = LOBYTE(savedpc[2].v);
            savedpc += 2;
            switch ( v80 )
            {
              case 0LL:
                goto LABEL_2;
              case 1LL:
                goto LABEL_623;
              case 2LL:
                goto LABEL_3;
              case 3LL:
                goto LABEL_4;
              case 4LL:
                goto LABEL_5;
              case 5LL:
                goto LABEL_6;
              case 6LL:
                goto LABEL_7;
              case 7LL:
                goto LABEL_8;
              case 8LL:
                goto LABEL_13;
              case 9LL:
                goto LABEL_23;
              case 10LL:
                goto LABEL_24;
              case 11LL:
                goto LABEL_29;
              case 12LL:
                goto LABEL_33;
              case 13LL:
                goto LABEL_70;
              case 14LL:
                goto LABEL_78;
              case 15LL:
                continue;
              case 16LL:
                goto LABEL_51;
              case 17LL:
                goto LABEL_91;
              case 18LL:
                goto LABEL_96;
              case 19LL:
                goto LABEL_106;
              case 20LL:
                goto LABEL_119;
              case 21LL:
                goto LABEL_141;
              case 22LL:
                goto LABEL_168;
              case 23LL:
                goto LABEL_185;
              case 24LL:
                goto LABEL_605;
              case 25LL:
                goto LABEL_186;
              case 26LL:
                goto LABEL_189;
              case 27LL:
                goto LABEL_193;
              case 28LL:
                goto LABEL_277;
              case 29LL:
                goto LABEL_308;
              case 30LL:
                goto LABEL_235;
              case 31LL:
                goto LABEL_293;
              case 32LL:
                goto LABEL_324;
              case 33LL:
                goto LABEL_339;
              case 34LL:
                goto LABEL_348;
              case 35LL:
                goto LABEL_357;
              case 36LL:
                goto LABEL_368;
              case 37LL:
                goto LABEL_379;
              case 38LL:
                goto LABEL_383;
              case 39LL:
                goto LABEL_387;
              case 40LL:
                goto LABEL_390;
              case 41LL:
                goto LABEL_393;
              case 42LL:
                goto LABEL_401;
              case 43LL:
                goto LABEL_409;
              case 44LL:
                goto LABEL_412;
              case 45LL:
                goto LABEL_421;
              case 46LL:
                goto LABEL_425;
              case 47LL:
                goto LABEL_429;
              case 48LL:
                goto LABEL_433;
              case 49LL:
                goto LABEL_437;
              case 50LL:
                goto LABEL_440;
              case 51LL:
                goto LABEL_441;
              case 52LL:
                goto LABEL_449;
              case 53LL:
                goto LABEL_454;
              case 54LL:
                goto LABEL_459;
              case 55LL:
                goto LABEL_462;
              case 56LL:
                goto LABEL_476;
              case 57LL:
                goto LABEL_487;
              case 58LL:
                goto LABEL_495;
              case 59LL:
                goto LABEL_501;
              case 60LL:
                goto LABEL_518;
              case 61LL:
                goto LABEL_526;
              case 62LL:
                goto LABEL_542;
              case 63LL:
                goto LABEL_550;
              case 64LL:
                goto LABEL_569;
              case 65LL:
                goto LABEL_576;
              case 66LL:
                goto LABEL_608;
              case 67LL:
                goto LABEL_609;
              case 68LL:
                goto LABEL_612;
              case 69LL:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = v65;
        luaV_gettable(v2, v64, v67, v62);
        base = v2->base;
        savedpc += 2;
        switch ( LOBYTE(v65->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            continue;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x10:
LABEL_51:
      while ( 2 )
      {
        while ( 2 )
        {
          v81 = (unsigned __int8)BYTE1(savedpc->v);
          v82 = &base[v81];
          v83 = (savedpc->v >> 12) & 0xFF0;
          v84 = (StkId)((char *)base + v83);
          v85 = savedpc + 2;
          v86 = savedpc[1].v;
          v87 = &k[v86];
          v88 = *(int *)((char *)&base->tt + v83);
          if ( v88 == 5 )
          {
            v96 = v84->value.gc->u.uv.metatable;
            if ( v96 )
            {
              if ( (v96->flags & 1) == 0 )
              {
                v752.v = savedpc->v;
                *(_QWORD *)v719 = base;
                v740 = &base[v81];
                v97 = luaT_gettm(v96, TM_NEWINDEX, v2->global->tmname[0]);
                v87 = &k[v86];
                v82 = v740;
                v85 = savedpc + 2;
                v2 = L;
                if ( v97 )
                {
                  if ( v97->tt == 8 && v97->value.gc->ts.tsv.reserved )
                  {
                    v98 = L->top;
                    v98->value.gc = v97->value.gc;
                    v98->tt = v97->tt;
                    v99 = L->top;
                    v99[1].value.gc = v84->value.gc;
                    v99[1].tt = *(_DWORD *)(*(_QWORD *)v719 + v83 + 8);
                    v100 = L->top;
                    v100[2].value.gc = v87->value.gc;
                    v100[2].tt = k[v86].tt;
                    v101 = L->top;
                    v101[3].value.gc = v740->value.gc;
                    v101[3].tt = *(_DWORD *)(*(_QWORD *)v719 + v81 * 16 + 8);
                    L->top += 4;
                    L->cachedslot = HIBYTE(v752.v);
                    L->ci->savedpc = v85;
                    luau_callTM(L, 3, -1);
                    base = L->base;
                    HIBYTE(savedpc->v) = L->cachedslot;
                    v102 = LOBYTE(savedpc[2].v);
                    savedpc += 2;
                    switch ( v102 )
                    {
                      case 0LL:
                        goto LABEL_2;
                      case 1LL:
                        goto LABEL_623;
                      case 2LL:
                        goto LABEL_3;
                      case 3LL:
                        goto LABEL_4;
                      case 4LL:
                        goto LABEL_5;
                      case 5LL:
                        goto LABEL_6;
                      case 6LL:
                        goto LABEL_7;
                      case 7LL:
                        goto LABEL_8;
                      case 8LL:
                        goto LABEL_13;
                      case 9LL:
                        goto LABEL_23;
                      case 10LL:
                        goto LABEL_24;
                      case 11LL:
                        goto LABEL_29;
                      case 12LL:
                        goto LABEL_33;
                      case 13LL:
                        goto LABEL_70;
                      case 14LL:
                        goto LABEL_78;
                      case 15LL:
                        goto LABEL_37;
                      case 16LL:
                        continue;
                      case 17LL:
                        goto LABEL_91;
                      case 18LL:
                        goto LABEL_96;
                      case 19LL:
                        goto LABEL_106;
                      case 20LL:
                        goto LABEL_119;
                      case 21LL:
                        goto LABEL_141;
                      case 22LL:
                        goto LABEL_168;
                      case 23LL:
                        goto LABEL_185;
                      case 24LL:
                        goto LABEL_605;
                      case 25LL:
                        goto LABEL_186;
                      case 26LL:
                        goto LABEL_189;
                      case 27LL:
                        goto LABEL_193;
                      case 28LL:
                        goto LABEL_277;
                      case 29LL:
                        goto LABEL_308;
                      case 30LL:
                        goto LABEL_235;
                      case 31LL:
                        goto LABEL_293;
                      case 32LL:
                        goto LABEL_324;
                      case 33LL:
                        goto LABEL_339;
                      case 34LL:
                        goto LABEL_348;
                      case 35LL:
                        goto LABEL_357;
                      case 36LL:
                        goto LABEL_368;
                      case 37LL:
                        goto LABEL_379;
                      case 38LL:
                        goto LABEL_383;
                      case 39LL:
                        goto LABEL_387;
                      case 40LL:
                        goto LABEL_390;
                      case 41LL:
                        goto LABEL_393;
                      case 42LL:
                        goto LABEL_401;
                      case 43LL:
                        goto LABEL_409;
                      case 44LL:
                        goto LABEL_412;
                      case 45LL:
                        goto LABEL_421;
                      case 46LL:
                        goto LABEL_425;
                      case 47LL:
                        goto LABEL_429;
                      case 48LL:
                        goto LABEL_433;
                      case 49LL:
                        goto LABEL_437;
                      case 50LL:
                        goto LABEL_440;
                      case 51LL:
                        goto LABEL_441;
                      case 52LL:
                        goto LABEL_449;
                      case 53LL:
                        goto LABEL_454;
                      case 54LL:
                        goto LABEL_459;
                      case 55LL:
                        goto LABEL_462;
                      case 56LL:
                        goto LABEL_476;
                      case 57LL:
                        goto LABEL_487;
                      case 58LL:
                        goto LABEL_495;
                      case 59LL:
                        goto LABEL_501;
                      case 60LL:
                        goto LABEL_518;
                      case 61LL:
                        goto LABEL_526;
                      case 62LL:
                        goto LABEL_542;
                      case 63LL:
                        goto LABEL_550;
                      case 64LL:
                        goto LABEL_569;
                      case 65LL:
                        goto LABEL_576;
                      case 66LL:
                        goto LABEL_608;
                      case 67LL:
                        goto LABEL_609;
                      case 68LL:
                        goto LABEL_612;
                      case 69LL:
                        goto LABEL_622;
                    }
                  }
                }
              }
            }
          }
          else if ( v88 == 6 )
          {
            v89 = (Table_1 *)v84->value.gc;
            v90 = v84->value.gc->h.node;
            v91 = v84->value.gc->cl.c.stacksize & HIBYTE(savedpc->v);
            if ( v90[v91].i_key.nk.tt == 4
              && v90[v91].i_key.nk.value.gc == v87->value.gc
              && v90[v91].i_val.tt
              && !v89->readonly )
            {
              v92 = &v90[v91];
              v93.gc = (GCObject *)v82->value;
              v92->i_val.value.gc = v82->value.gc;
              v94 = base[v81].tt;
              v92->i_val.tt = v94;
              if ( v94 >= 4 && (v93.gc->gch.marked & 3) != 0 && (v89->marked & 4) != 0 )
              {
                v95 = base;
                luaC_barrierback(v2, v89);
                v85 = savedpc + 2;
                base = v95;
              }
              savedpc = (InstructionV *)v85;
              switch ( LOBYTE(v85->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  continue;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
            v2->cachedslot = v91;
            v2->ci->savedpc = v85;
            luaV_settable(v2, (StkId)((char *)base + v83), v87, &base[v81]);
            base = v2->base;
            HIBYTE(savedpc->v) = v2->cachedslot;
            v103 = LOBYTE(savedpc[2].v);
            savedpc += 2;
            switch ( v103 )
            {
              case 0LL:
                goto LABEL_2;
              case 1LL:
                goto LABEL_623;
              case 2LL:
                goto LABEL_3;
              case 3LL:
                goto LABEL_4;
              case 4LL:
                goto LABEL_5;
              case 5LL:
                goto LABEL_6;
              case 6LL:
                goto LABEL_7;
              case 7LL:
                goto LABEL_8;
              case 8LL:
                goto LABEL_13;
              case 9LL:
                goto LABEL_23;
              case 10LL:
                goto LABEL_24;
              case 11LL:
                goto LABEL_29;
              case 12LL:
                goto LABEL_33;
              case 13LL:
                goto LABEL_70;
              case 14LL:
                goto LABEL_78;
              case 15LL:
                goto LABEL_37;
              case 16LL:
                continue;
              case 17LL:
                goto LABEL_91;
              case 18LL:
                goto LABEL_96;
              case 19LL:
                goto LABEL_106;
              case 20LL:
                goto LABEL_119;
              case 21LL:
                goto LABEL_141;
              case 22LL:
                goto LABEL_168;
              case 23LL:
                goto LABEL_185;
              case 24LL:
                goto LABEL_605;
              case 25LL:
                goto LABEL_186;
              case 26LL:
                goto LABEL_189;
              case 27LL:
                goto LABEL_193;
              case 28LL:
                goto LABEL_277;
              case 29LL:
                goto LABEL_308;
              case 30LL:
                goto LABEL_235;
              case 31LL:
                goto LABEL_293;
              case 32LL:
                goto LABEL_324;
              case 33LL:
                goto LABEL_339;
              case 34LL:
                goto LABEL_348;
              case 35LL:
                goto LABEL_357;
              case 36LL:
                goto LABEL_368;
              case 37LL:
                goto LABEL_379;
              case 38LL:
                goto LABEL_383;
              case 39LL:
                goto LABEL_387;
              case 40LL:
                goto LABEL_390;
              case 41LL:
                goto LABEL_393;
              case 42LL:
                goto LABEL_401;
              case 43LL:
                goto LABEL_409;
              case 44LL:
                goto LABEL_412;
              case 45LL:
                goto LABEL_421;
              case 46LL:
                goto LABEL_425;
              case 47LL:
                goto LABEL_429;
              case 48LL:
                goto LABEL_433;
              case 49LL:
                goto LABEL_437;
              case 50LL:
                goto LABEL_440;
              case 51LL:
                goto LABEL_441;
              case 52LL:
                goto LABEL_449;
              case 53LL:
                goto LABEL_454;
              case 54LL:
                goto LABEL_459;
              case 55LL:
                goto LABEL_462;
              case 56LL:
                goto LABEL_476;
              case 57LL:
                goto LABEL_487;
              case 58LL:
                goto LABEL_495;
              case 59LL:
                goto LABEL_501;
              case 60LL:
                goto LABEL_518;
              case 61LL:
                goto LABEL_526;
              case 62LL:
                goto LABEL_542;
              case 63LL:
                goto LABEL_550;
              case 64LL:
                goto LABEL_569;
              case 65LL:
                goto LABEL_576;
              case 66LL:
                goto LABEL_608;
              case 67LL:
                goto LABEL_609;
              case 68LL:
                goto LABEL_612;
              case 69LL:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = v85;
        savedpc = (InstructionV *)v85;
        luaV_settable(v2, v84, v87, v82);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            continue;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x11:
LABEL_91:
      while ( 2 )
      {
        while ( 2 )
        {
          v126 = savedpc->v;
          ++savedpc;
          v127 = BYTE1(v126);
          v128 = &base[v127];
          v129 = (StkId)((char *)base + ((v126 >> 12) & 0xFF0));
          v130 = v126 >> 24;
          if ( v129->tt == 6 )
          {
            v131.gc = (GCObject *)v129->value;
            if ( (unsigned int)v130 < v129->value.gc->h.sizearray && !v131.gc->h.metatable )
            {
              v132 = v131.gc->ts.tsv.atom;
              v133 = 16 * v130;
              v128->value.gc = *(GCObject **)((char *)v132 + v133);
              base[v127].tt = *(_DWORD *)((char *)v132 + v133 + 8);
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  continue;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
          }
          break;
        }
        key.value.n = (double)((int)v130 + 1);
        key.tt = 3;
        v2->ci->savedpc = savedpc;
        luaV_gettable(v2, v129, &key, v128);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            continue;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x12:
LABEL_96:
      while ( 2 )
      {
        while ( 2 )
        {
          v134 = savedpc->v;
          ++savedpc;
          v135 = BYTE1(v134);
          v136 = &base[v135];
          v137 = (StkId)((char *)base + ((v134 >> 12) & 0xFF0));
          v138 = v134 >> 24;
          if ( v137->tt == 6 )
          {
            v139 = (Table_1 *)v137->value.gc;
            if ( (unsigned int)v138 < v137->value.gc->h.sizearray && !v139->metatable && !v139->readonly )
            {
              v140 = v139->array;
              v141 = v138;
              v140[v141].value.gc = v136->value.gc;
              v140[v141].tt = base[v135].tt;
              if ( base[v135].tt >= 4 && (v136->value.gc->gch.marked & 3) != 0 && (v139->marked & 4) != 0 )
              {
                v142 = base;
                luaC_barrierback(v2, v139);
                base = v142;
              }
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  continue;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
          }
          break;
        }
        v761.value.n = (double)((int)v138 + 1);
        v761.tt = 3;
        v2->ci->savedpc = savedpc;
        luaV_settable(v2, v137, &v761, v136);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            continue;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x13:
LABEL_106:
      *(_QWORD *)v720 = base;
      *(_QWORD *)v741 = 16LL * (unsigned __int8)BYTE1(savedpc->v);
      v753 = v751.gc->ts.tsv.atom;
      v143 = *(_QWORD *)(*((_QWORD *)v751.gc->cl.c.f + 8) + 8LL * ((int)savedpc->v >> 16));
      v144 = *(unsigned __int8 *)(v143 + 133);
      v145 = (GCObject *)luaM_realloc_(v2, 0, 0, 8 * v144 + 40, LuaAllocType::LuaAllocType_Closure);
      global = v2->global;
      v145->ts.dummy.l = (__int64)global->rootgc;
      v147 = global->currentwhite & 3;
      global->rootgc = v145;
      v145->gch.marked = v147;
      v145->gch.tt = 8;
      v145->ts.tsv.reserved = 0;
      v145->ts.tsv.atom = v753;
      v145->u.uv.may_gc = v144;
      v145->cl.c.stacksize = *(_BYTE *)(v143 + 134);
      v145->cl.c.f = (lua_CFunction)v143;
      if ( (_DWORD)v144 )
        memset(
          (char *)v145 + 8LL * (unsigned int)v144 + 32 - 8LL * (unsigned int)(v144 - 1),
          0,
          8LL * (unsigned int)v144);
      v148 = *(_QWORD *)v720;
      ++savedpc;
      if ( !*(_BYTE *)(v143 + 133) )
        goto LABEL_116;
      v149 = 0;
      while ( 1 )
      {
        v150 = savedpc->v;
        if ( (_BYTE)v150 == 9 )
          break;
        if ( (_BYTE)v150 == 6 )
        {
          v151 = luaF_findupval(v2, (StkId_0)(v148 + ((v150 >> 12) & 0xFF0)));
          v148 = *(_QWORD *)v720;
LABEL_114:
          *((_QWORD *)&v145->cl.c.upvalue[0].value.gc + v149) = v151;
        }
        ++v149;
        ++savedpc;
        if ( v149 >= *(unsigned __int8 *)(v143 + 133) )
        {
LABEL_116:
          *(_QWORD *)(*(_QWORD *)v720 + *(_QWORD *)v741) = v145;
          *(_DWORD *)(v148 + *(_QWORD *)v741 + 8) = 8;
          v2->ci->savedpc = savedpc;
          if ( v2->global->totalbytes >= v2->global->GCthreshold )
            luaC_step(v2);
          base = v2->base;
          switch ( LOBYTE(savedpc->v) )
          {
            case 0:
              goto LABEL_2;
            case 1:
              goto LABEL_623;
            case 2:
              goto LABEL_3;
            case 3:
              goto LABEL_4;
            case 4:
              goto LABEL_5;
            case 5:
              goto LABEL_6;
            case 6:
              goto LABEL_7;
            case 7:
              goto LABEL_8;
            case 8:
              goto LABEL_13;
            case 9:
              goto LABEL_23;
            case 0xA:
              goto LABEL_24;
            case 0xB:
              goto LABEL_29;
            case 0xC:
              goto LABEL_33;
            case 0xD:
              goto LABEL_70;
            case 0xE:
              goto LABEL_78;
            case 0xF:
              goto LABEL_37;
            case 0x10:
              goto LABEL_51;
            case 0x11:
              goto LABEL_91;
            case 0x12:
              goto LABEL_96;
            case 0x13:
              goto LABEL_106;
            case 0x14:
              goto LABEL_119;
            case 0x15:
              goto LABEL_141;
            case 0x16:
              goto LABEL_168;
            case 0x17:
              goto LABEL_185;
            case 0x18:
              goto LABEL_605;
            case 0x19:
              goto LABEL_186;
            case 0x1A:
              goto LABEL_189;
            case 0x1B:
              goto LABEL_193;
            case 0x1C:
              goto LABEL_277;
            case 0x1D:
              goto LABEL_308;
            case 0x1E:
              goto LABEL_235;
            case 0x1F:
              goto LABEL_293;
            case 0x20:
              goto LABEL_324;
            case 0x21:
              goto LABEL_339;
            case 0x22:
              goto LABEL_348;
            case 0x23:
              goto LABEL_357;
            case 0x24:
              goto LABEL_368;
            case 0x25:
              goto LABEL_379;
            case 0x26:
              goto LABEL_383;
            case 0x27:
              goto LABEL_387;
            case 0x28:
              goto LABEL_390;
            case 0x29:
              goto LABEL_393;
            case 0x2A:
              goto LABEL_401;
            case 0x2B:
              goto LABEL_409;
            case 0x2C:
              goto LABEL_412;
            case 0x2D:
              goto LABEL_421;
            case 0x2E:
              goto LABEL_425;
            case 0x2F:
              goto LABEL_429;
            case 0x30:
              goto LABEL_433;
            case 0x31:
              goto LABEL_437;
            case 0x32:
              goto LABEL_440;
            case 0x33:
              goto LABEL_441;
            case 0x34:
              goto LABEL_449;
            case 0x35:
              goto LABEL_454;
            case 0x36:
              goto LABEL_459;
            case 0x37:
              goto LABEL_462;
            case 0x38:
              goto LABEL_476;
            case 0x39:
              goto LABEL_487;
            case 0x3A:
              goto LABEL_495;
            case 0x3B:
              goto LABEL_501;
            case 0x3C:
              goto LABEL_518;
            case 0x3D:
              goto LABEL_526;
            case 0x3E:
              goto LABEL_542;
            case 0x3F:
              goto LABEL_550;
            case 0x40:
              goto LABEL_569;
            case 0x41:
              goto LABEL_576;
            case 0x42:
              goto LABEL_608;
            case 0x43:
              goto LABEL_609;
            case 0x44:
              goto LABEL_612;
            case 0x45:
              goto LABEL_622;
          }
        }
      }
      v151 = v751.gc->cl.l.upvals[BYTE2(v150)];
      goto LABEL_114;
    case 0x14:
LABEL_119:
      while ( 2 )
      {
        while ( 2 )
        {
          v152.v = savedpc->v;
          v153 = 16LL * (unsigned __int8)BYTE1(savedpc->v);
          v154 = (StkId)((char *)base + v153);
          v155 = (StkId)((char *)base + ((savedpc->v >> 12) & 0xFF0));
          v156 = savedpc + 2;
          v157 = &k[savedpc[1].v];
          p_tt = &v155->tt;
          v159 = v155->tt;
          if ( v159 != 5 )
            goto LABEL_125;
          v160 = v155->value.gc->u.uv.metatable;
          v159 = 5;
          if ( !v160 || (v160->flags & 4) != 0 )
            goto LABEL_128;
          v754 = (int *)((char *)&base->tt + ((savedpc->v >> 12) & 0xFF0));
          v758.v = savedpc->v;
          *(_QWORD *)v742 = 16LL * BYTE1(v152.v);
          v161 = (StkId)((char *)base + v153);
          *(_QWORD *)v721 = base;
          v162 = luaT_gettm(v160, TM_NAMECALL, v2->global->tmname[2]);
          if ( v162 )
          {
            v161[1].value.gc = v155->value.gc;
            v161[1].tt = *v754;
            v161->value.gc = v162->value.gc;
            base = *(StkId *)v721;
            *(_DWORD *)(*(_QWORD *)v721 + *(_QWORD *)v742 + 8LL) = v162->tt;
            v2->namecall = (TString *)v157->value.gc;
          }
          else
          {
            p_tt = v754;
            v159 = *v754;
            base = *(StkId *)v721;
            v154 = v161;
            v153 = *(_QWORD *)v742;
            v152.v = v758.v;
LABEL_125:
            if ( v159 == 6 )
            {
              v163 = v152.v;
              *(_QWORD *)v743 = v153;
              v164 = v155->value.gc->h.node;
              if ( v164[v157->value.gc->ts.tsv.hash & ~(-1 << v155->value.gc->u.uv.may_gc)].i_key.nk.next
                || v164[v157->value.gc->ts.tsv.hash & ~(-1 << v155->value.gc->u.uv.may_gc)].i_val.tt
                && v164[v157->value.gc->ts.tsv.hash & ~(-1 << v155->value.gc->u.uv.may_gc)].i_key.nk.tt == 4
                && v164[v157->value.gc->ts.tsv.hash & ~(-1 << v155->value.gc->u.uv.may_gc)].i_key.nk.value.gc == v157->value.gc )
              {
                goto LABEL_127;
              }
              v165 = v155->value.gc->h.metatable;
              if ( !v165 )
                goto LABEL_127;
              if ( (v165->flags & 8) != 0 )
                goto LABEL_127;
              *(_QWORD *)v722 = base;
              v755 = v154;
              v759 = v155;
              v166 = p_tt;
              v167 = luaT_gettm(v165, TM_INDEX, v2->global->tmname[3]);
              p_tt = v166;
              v155 = v759;
              v154 = v755;
              base = *(StkId *)v722;
              if ( !v167 )
                goto LABEL_127;
              if ( v167->tt == 6
                && (v168.gc = (GCObject *)v167->value,
                    v169 = v167->value.gc->h.node,
                    v170 = v168.gc->cl.c.stacksize & HIBYTE(v163),
                    (v171 = &v169[v168.gc->cl.c.stacksize & HIBYTE(v163)]) != 0)
                && v169[v170].i_key.nk.tt == 4
                && v169[v170].i_key.nk.value.gc == v157->value.gc
                && v169[v170].i_val.tt )
              {
                v755[1].value.gc = v759->value.gc;
                v755[1].tt = *p_tt;
                v755->value.gc = v171->i_val.value.gc;
                *(_DWORD *)(*(_QWORD *)v722 + *(_QWORD *)v743 + 8LL) = v169[v170].i_val.tt;
              }
              else
              {
LABEL_127:
                v154[1].value.gc = v155->value.gc;
                v154[1].tt = *p_tt;
                v2->cachedslot = HIBYTE(v163);
                v2->ci->savedpc = v156;
                luaV_gettable(v2, v155, v157, v154);
                base = v2->base;
                HIBYTE(savedpc->v) = v2->cachedslot;
              }
            }
            else
            {
LABEL_128:
              v154[1].value.gc = v155->value.gc;
              v154[1].tt = v159;
              v2->ci->savedpc = v156;
              luaV_gettable(v2, v155, v157, v154);
              base = v2->base;
            }
          }
LABEL_142:
          interrupt = (void (__fastcall *)(lua_State *))v2->global->interrupt;
          if ( interrupt )
          {
            v2->ci->savedpc = v156;
            interrupt(v2);
            base = v2->base;
          }
          v173 = (unsigned __int8)BYTE1(v156->v);
          v174 = &base[v173];
          LODWORD(v175) = (unsigned __int8)BYTE2(v156->v);
          if ( !(unsigned __int8)BYTE2(v156->v) )
            v175 = (unsigned __int64)((char *)v2->top - (char *)v174) >> 4;
          v_high = HIBYTE(v156->v);
          v177 = v156 + 1;
          if ( base[v173].tt == 8 )
          {
            LODWORD(v175) = v175 - 1;
          }
          else
          {
            v2->ci->savedpc = v177;
            v174 = luau_tryfuncTM(v2, v174);
          }
          v723 = v_high;
          v178 = v_high - 1;
          v179.gc = (GCObject *)v174->value;
          v180 = v2->ci;
          v180->savedpc = v177;
          if ( v180 == v2->end_ci )
          {
            v181 = luaD_growCI(v2);
          }
          else
          {
            v181 = v180 + 1;
            v2->ci = v181;
          }
          v181->func = v174;
          v181->base = v174 + 1;
          v182 = (__int64)&v174[(int)v175 + 1];
          stacksize = v179.gc->cl.c.stacksize;
          v184 = 16LL * v179.gc->cl.c.stacksize;
          v181->top = (StkId)(v182 + v184);
          v181->tailcalls = 0;
          v181->nresults = v178;
          v2->base = v174 + 1;
          v2->top = (StkId)v182;
          if ( (__int64)v2->stack_last - v182 <= v184 )
            luaD_growstack(v2, stacksize);
          if ( !v179.gc->ts.tsv.reserved )
          {
            ++nexeccalls;
            f = v179.gc->cl.c.f;
            k = (TValue *)*((_QWORD *)f + 2);
            savedpc = (InstructionV *)*((_QWORD *)f + 9);
            base = v2->base;
            v751.gc = v179.gc;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                continue;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v185 = v179.gc->cl.c.f(v2);
        if ( v185 >= 0 )
        {
          v186 = v2->ci;
          func = v186->func;
          if ( v178 && v185 )
          {
            v188 = v2->top;
            v189 = &v188[-v185];
            do
            {
              v190 = v178;
              func->value.gc = v189->value.gc;
              func->tt = v189->tt;
              ++func;
              --v178;
              if ( v190 == 1 )
                break;
              ++v189;
            }
            while ( v189 < v188 );
          }
          v191 = v186 - 1;
          if ( v178 > 0 )
          {
            v192 = v178 + 1;
            do
            {
              func->tt = 0;
              ++func;
              --v192;
            }
            while ( v192 > 1 );
          }
          v2->ci = v191;
          base = v186[-1].base;
          v2->base = base;
          if ( v723 )
            func = v191->top;
          v2->top = func;
          savedpc = (InstructionV *)v177;
          switch ( LOBYTE(v177->v) )
          {
            case 0:
              goto LABEL_2;
            case 1:
              goto LABEL_623;
            case 2:
              goto LABEL_3;
            case 3:
              goto LABEL_4;
            case 4:
              goto LABEL_5;
            case 5:
              goto LABEL_6;
            case 6:
              goto LABEL_7;
            case 7:
              goto LABEL_8;
            case 8:
              goto LABEL_13;
            case 9:
              goto LABEL_23;
            case 0xA:
              goto LABEL_24;
            case 0xB:
              goto LABEL_29;
            case 0xC:
              goto LABEL_33;
            case 0xD:
              goto LABEL_70;
            case 0xE:
              goto LABEL_78;
            case 0xF:
              goto LABEL_37;
            case 0x10:
              goto LABEL_51;
            case 0x11:
              goto LABEL_91;
            case 0x12:
              goto LABEL_96;
            case 0x13:
              goto LABEL_106;
            case 0x14:
              continue;
            case 0x15:
              goto LABEL_141;
            case 0x16:
              goto LABEL_168;
            case 0x17:
              goto LABEL_185;
            case 0x18:
              goto LABEL_605;
            case 0x19:
              goto LABEL_186;
            case 0x1A:
              goto LABEL_189;
            case 0x1B:
              goto LABEL_193;
            case 0x1C:
              goto LABEL_277;
            case 0x1D:
              goto LABEL_308;
            case 0x1E:
              goto LABEL_235;
            case 0x1F:
              goto LABEL_293;
            case 0x20:
              goto LABEL_324;
            case 0x21:
              goto LABEL_339;
            case 0x22:
              goto LABEL_348;
            case 0x23:
              goto LABEL_357;
            case 0x24:
              goto LABEL_368;
            case 0x25:
              goto LABEL_379;
            case 0x26:
              goto LABEL_383;
            case 0x27:
              goto LABEL_387;
            case 0x28:
              goto LABEL_390;
            case 0x29:
              goto LABEL_393;
            case 0x2A:
              goto LABEL_401;
            case 0x2B:
              goto LABEL_409;
            case 0x2C:
              goto LABEL_412;
            case 0x2D:
              goto LABEL_421;
            case 0x2E:
              goto LABEL_425;
            case 0x2F:
              goto LABEL_429;
            case 0x30:
              goto LABEL_433;
            case 0x31:
              goto LABEL_437;
            case 0x32:
              goto LABEL_440;
            case 0x33:
              goto LABEL_441;
            case 0x34:
              goto LABEL_449;
            case 0x35:
              goto LABEL_454;
            case 0x36:
              goto LABEL_459;
            case 0x37:
              goto LABEL_462;
            case 0x38:
              goto LABEL_476;
            case 0x39:
              goto LABEL_487;
            case 0x3A:
              goto LABEL_495;
            case 0x3B:
              goto LABEL_501;
            case 0x3C:
              goto LABEL_518;
            case 0x3D:
              goto LABEL_526;
            case 0x3E:
              goto LABEL_542;
            case 0x3F:
              goto LABEL_550;
            case 0x40:
              goto LABEL_569;
            case 0x41:
              goto LABEL_576;
            case 0x42:
              goto LABEL_608;
            case 0x43:
              goto LABEL_609;
            case 0x44:
              goto LABEL_612;
            case 0x45:
              goto LABEL_622;
          }
        }
        return;
      }
    case 0x15:
LABEL_141:
      v156 = savedpc;
      goto LABEL_142;
    case 0x16:
LABEL_168:
      while ( 2 )
      {
        v194 = (char *)base + ((savedpc->v >> 4) & 0xFF0);
        v195 = v2->ci;
        v196 = v195->func;
        if ( (unsigned __int8)BYTE2(savedpc->v) )
          v197 = (unsigned __int64)&v194[16 * (unsigned __int8)BYTE2(savedpc->v) - 16];
        else
          v197 = (unsigned __int64)v2->top;
        nresults = v195->nresults;
        if ( nresults )
        {
          while ( (unsigned __int64)v194 < v197 )
          {
            v199 = nresults;
            v196->value.gc = *(GCObject **)v194;
            v196->tt = *((_DWORD *)v194 + 2);
            ++v196;
            --nresults;
            if ( v199 == 1 )
              break;
            v194 += 16;
          }
        }
        v200 = v195 - 1;
        if ( nresults > 0 )
        {
          v201 = nresults + 1;
          do
          {
            v196->tt = 0;
            ++v196;
            --v201;
          }
          while ( v201 > 1 );
        }
        v2->ci = v200;
        base = v195[-1].base;
        v2->base = base;
        v202 = v196;
        if ( v195->nresults != -1 )
          v202 = v200->top;
        v2->top = v202;
        if ( --nexeccalls )
        {
          savedpc = (InstructionV *)v195[-1].savedpc;
          v751.gc = v195[-1].func->value.gc;
          k = (TValue *)*((_QWORD *)v751.gc->cl.c.f + 2);
          switch ( LOBYTE(savedpc->v) )
          {
            case 0:
              goto LABEL_2;
            case 1:
              goto LABEL_623;
            case 2:
              goto LABEL_3;
            case 3:
              goto LABEL_4;
            case 4:
              goto LABEL_5;
            case 5:
              goto LABEL_6;
            case 6:
              goto LABEL_7;
            case 7:
              goto LABEL_8;
            case 8:
              goto LABEL_13;
            case 9:
              goto LABEL_23;
            case 0xA:
              goto LABEL_24;
            case 0xB:
              goto LABEL_29;
            case 0xC:
              goto LABEL_33;
            case 0xD:
              goto LABEL_70;
            case 0xE:
              goto LABEL_78;
            case 0xF:
              goto LABEL_37;
            case 0x10:
              goto LABEL_51;
            case 0x11:
              goto LABEL_91;
            case 0x12:
              goto LABEL_96;
            case 0x13:
              goto LABEL_106;
            case 0x14:
              goto LABEL_119;
            case 0x15:
              goto LABEL_141;
            case 0x16:
              continue;
            case 0x17:
              goto LABEL_185;
            case 0x18:
              goto LABEL_605;
            case 0x19:
              goto LABEL_186;
            case 0x1A:
              goto LABEL_189;
            case 0x1B:
              goto LABEL_193;
            case 0x1C:
              goto LABEL_277;
            case 0x1D:
              goto LABEL_308;
            case 0x1E:
              goto LABEL_235;
            case 0x1F:
              goto LABEL_293;
            case 0x20:
              goto LABEL_324;
            case 0x21:
              goto LABEL_339;
            case 0x22:
              goto LABEL_348;
            case 0x23:
              goto LABEL_357;
            case 0x24:
              goto LABEL_368;
            case 0x25:
              goto LABEL_379;
            case 0x26:
              goto LABEL_383;
            case 0x27:
              goto LABEL_387;
            case 0x28:
              goto LABEL_390;
            case 0x29:
              goto LABEL_393;
            case 0x2A:
              goto LABEL_401;
            case 0x2B:
              goto LABEL_409;
            case 0x2C:
              goto LABEL_412;
            case 0x2D:
              goto LABEL_421;
            case 0x2E:
              goto LABEL_425;
            case 0x2F:
              goto LABEL_429;
            case 0x30:
              goto LABEL_433;
            case 0x31:
              goto LABEL_437;
            case 0x32:
              goto LABEL_440;
            case 0x33:
              goto LABEL_441;
            case 0x34:
              goto LABEL_449;
            case 0x35:
              goto LABEL_454;
            case 0x36:
              goto LABEL_459;
            case 0x37:
              goto LABEL_462;
            case 0x38:
              goto LABEL_476;
            case 0x39:
              goto LABEL_487;
            case 0x3A:
              goto LABEL_495;
            case 0x3B:
              goto LABEL_501;
            case 0x3C:
              goto LABEL_518;
            case 0x3D:
              goto LABEL_526;
            case 0x3E:
              goto LABEL_542;
            case 0x3F:
              goto LABEL_550;
            case 0x40:
              goto LABEL_569;
            case 0x41:
              goto LABEL_576;
            case 0x42:
              goto LABEL_608;
            case 0x43:
              goto LABEL_609;
            case 0x44:
              goto LABEL_612;
            case 0x45:
              goto LABEL_622;
          }
        }
        break;
      }
      v2->top = v196;
      return;
    case 0x17:
LABEL_185:
      while ( 2 )
      {
        v203 = (int)savedpc->v >> 16;
        v204 = LOBYTE(savedpc[v203 + 1].v);
        savedpc += v203 + 1;
        switch ( v204 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            continue;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x18:
LABEL_605:
      while ( 2 )
      {
        v697 = (void (__fastcall *)(lua_State *))v2->global->interrupt;
        if ( v697 )
        {
          v2->ci->savedpc = savedpc;
          v697(v2);
          base = v2->base;
        }
        v698 = (int)savedpc->v >> 16;
        v699 = LOBYTE(savedpc[v698 + 1].v);
        savedpc += v698 + 1;
        switch ( v699 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            continue;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x19:
LABEL_186:
      while ( 2 )
      {
        v205 = (int)savedpc->v >> 16;
        if ( (*(int *)((_BYTE *)&base->tt + ((savedpc->v >> 4) & 0xFF0))
            & (*(int *)((char *)&base->value.b + ((savedpc->v >> 4) & 0xFF0)) | 0xFFFFFFFE)) == 0 )
          v205 = 0;
        v206 = LOBYTE(savedpc[v205 + 1].v);
        savedpc += v205 + 1;
        switch ( v206 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            continue;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x1A:
LABEL_189:
      while ( 2 )
      {
        if ( ((*(int *)((char *)&base->value.b + ((savedpc->v >> 4) & 0xFF0)) | 0xFFFFFFFE)
            & *(int *)((_BYTE *)&base->tt + ((savedpc->v >> 4) & 0xFF0))) != 0 )
          v207 = 0;
        else
          v207 = (int)savedpc->v >> 16;
        v208 = LOBYTE(savedpc[v207 + 1].v);
        savedpc += v207 + 1;
        switch ( v208 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            continue;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x1B:
LABEL_193:
      while ( 2 )
      {
        while ( 2 )
        {
          v209 = savedpc->v;
          v210 = (savedpc->v >> 4) & 0xFF0;
          v211 = savedpc[1].v;
          v212 = *(int *)((char *)&base->tt + v210);
          if ( v212 == base[v211].tt )
          {
            v213 = savedpc + 1;
            v214 = (StkId)((char *)base + v210);
            v215 = &base[v211];
            switch ( v212 )
            {
              case 0:
                v220 = v209 >> 16;
                v221 = LOBYTE(v213[v220].v);
                savedpc = (InstructionV *)&v213[v220];
                v2 = L;
                switch ( v221 )
                {
                  case 0LL:
                    goto LABEL_2;
                  case 1LL:
                    goto LABEL_623;
                  case 2LL:
                    goto LABEL_3;
                  case 3LL:
                    goto LABEL_4;
                  case 4LL:
                    goto LABEL_5;
                  case 5LL:
                    goto LABEL_6;
                  case 6LL:
                    goto LABEL_7;
                  case 7LL:
                    goto LABEL_8;
                  case 8LL:
                    goto LABEL_13;
                  case 9LL:
                    goto LABEL_23;
                  case 10LL:
                    goto LABEL_24;
                  case 11LL:
                    goto LABEL_29;
                  case 12LL:
                    goto LABEL_33;
                  case 13LL:
                    goto LABEL_70;
                  case 14LL:
                    goto LABEL_78;
                  case 15LL:
                    goto LABEL_37;
                  case 16LL:
                    goto LABEL_51;
                  case 17LL:
                    goto LABEL_91;
                  case 18LL:
                    goto LABEL_96;
                  case 19LL:
                    goto LABEL_106;
                  case 20LL:
                    goto LABEL_119;
                  case 21LL:
                    goto LABEL_141;
                  case 22LL:
                    goto LABEL_168;
                  case 23LL:
                    goto LABEL_185;
                  case 24LL:
                    goto LABEL_605;
                  case 25LL:
                    goto LABEL_186;
                  case 26LL:
                    goto LABEL_189;
                  case 27LL:
                    continue;
                  case 28LL:
                    goto LABEL_277;
                  case 29LL:
                    goto LABEL_308;
                  case 30LL:
                    goto LABEL_235;
                  case 31LL:
                    goto LABEL_293;
                  case 32LL:
                    goto LABEL_324;
                  case 33LL:
                    goto LABEL_339;
                  case 34LL:
                    goto LABEL_348;
                  case 35LL:
                    goto LABEL_357;
                  case 36LL:
                    goto LABEL_368;
                  case 37LL:
                    goto LABEL_379;
                  case 38LL:
                    goto LABEL_383;
                  case 39LL:
                    goto LABEL_387;
                  case 40LL:
                    goto LABEL_390;
                  case 41LL:
                    goto LABEL_393;
                  case 42LL:
                    goto LABEL_401;
                  case 43LL:
                    goto LABEL_409;
                  case 44LL:
                    goto LABEL_412;
                  case 45LL:
                    goto LABEL_421;
                  case 46LL:
                    goto LABEL_425;
                  case 47LL:
                    goto LABEL_429;
                  case 48LL:
                    goto LABEL_433;
                  case 49LL:
                    goto LABEL_437;
                  case 50LL:
                    goto LABEL_440;
                  case 51LL:
                    goto LABEL_441;
                  case 52LL:
                    goto LABEL_449;
                  case 53LL:
                    goto LABEL_454;
                  case 54LL:
                    goto LABEL_459;
                  case 55LL:
                    goto LABEL_462;
                  case 56LL:
                    goto LABEL_476;
                  case 57LL:
                    goto LABEL_487;
                  case 58LL:
                    goto LABEL_495;
                  case 59LL:
                    goto LABEL_501;
                  case 60LL:
                    goto LABEL_518;
                  case 61LL:
                    goto LABEL_526;
                  case 62LL:
                    goto LABEL_542;
                  case 63LL:
                    goto LABEL_550;
                  case 64LL:
                    goto LABEL_569;
                  case 65LL:
                    goto LABEL_576;
                  case 66LL:
                    goto LABEL_608;
                  case 67LL:
                    goto LABEL_609;
                  case 68LL:
                    goto LABEL_612;
                  case 69LL:
                    goto LABEL_622;
                }
              case 1:
                v222 = v209 >> 16;
                v223 = 1;
                if ( v214->value.b == v215->value.b )
                  v223 = v222;
                v224 = LOBYTE(v213[v223].v);
                savedpc = (InstructionV *)&v213[v223];
                v2 = L;
                switch ( v224 )
                {
                  case 0LL:
                    goto LABEL_2;
                  case 1LL:
                    goto LABEL_623;
                  case 2LL:
                    goto LABEL_3;
                  case 3LL:
                    goto LABEL_4;
                  case 4LL:
                    goto LABEL_5;
                  case 5LL:
                    goto LABEL_6;
                  case 6LL:
                    goto LABEL_7;
                  case 7LL:
                    goto LABEL_8;
                  case 8LL:
                    goto LABEL_13;
                  case 9LL:
                    goto LABEL_23;
                  case 10LL:
                    goto LABEL_24;
                  case 11LL:
                    goto LABEL_29;
                  case 12LL:
                    goto LABEL_33;
                  case 13LL:
                    goto LABEL_70;
                  case 14LL:
                    goto LABEL_78;
                  case 15LL:
                    goto LABEL_37;
                  case 16LL:
                    goto LABEL_51;
                  case 17LL:
                    goto LABEL_91;
                  case 18LL:
                    goto LABEL_96;
                  case 19LL:
                    goto LABEL_106;
                  case 20LL:
                    goto LABEL_119;
                  case 21LL:
                    goto LABEL_141;
                  case 22LL:
                    goto LABEL_168;
                  case 23LL:
                    goto LABEL_185;
                  case 24LL:
                    goto LABEL_605;
                  case 25LL:
                    goto LABEL_186;
                  case 26LL:
                    goto LABEL_189;
                  case 27LL:
                    continue;
                  case 28LL:
                    goto LABEL_277;
                  case 29LL:
                    goto LABEL_308;
                  case 30LL:
                    goto LABEL_235;
                  case 31LL:
                    goto LABEL_293;
                  case 32LL:
                    goto LABEL_324;
                  case 33LL:
                    goto LABEL_339;
                  case 34LL:
                    goto LABEL_348;
                  case 35LL:
                    goto LABEL_357;
                  case 36LL:
                    goto LABEL_368;
                  case 37LL:
                    goto LABEL_379;
                  case 38LL:
                    goto LABEL_383;
                  case 39LL:
                    goto LABEL_387;
                  case 40LL:
                    goto LABEL_390;
                  case 41LL:
                    goto LABEL_393;
                  case 42LL:
                    goto LABEL_401;
                  case 43LL:
                    goto LABEL_409;
                  case 44LL:
                    goto LABEL_412;
                  case 45LL:
                    goto LABEL_421;
                  case 46LL:
                    goto LABEL_425;
                  case 47LL:
                    goto LABEL_429;
                  case 48LL:
                    goto LABEL_433;
                  case 49LL:
                    goto LABEL_437;
                  case 50LL:
                    goto LABEL_440;
                  case 51LL:
                    goto LABEL_441;
                  case 52LL:
                    goto LABEL_449;
                  case 53LL:
                    goto LABEL_454;
                  case 54LL:
                    goto LABEL_459;
                  case 55LL:
                    goto LABEL_462;
                  case 56LL:
                    goto LABEL_476;
                  case 57LL:
                    goto LABEL_487;
                  case 58LL:
                    goto LABEL_495;
                  case 59LL:
                    goto LABEL_501;
                  case 60LL:
                    goto LABEL_518;
                  case 61LL:
                    goto LABEL_526;
                  case 62LL:
                    goto LABEL_542;
                  case 63LL:
                    goto LABEL_550;
                  case 64LL:
                    goto LABEL_569;
                  case 65LL:
                    goto LABEL_576;
                  case 66LL:
                    goto LABEL_608;
                  case 67LL:
                    goto LABEL_609;
                  case 68LL:
                    goto LABEL_612;
                  case 69LL:
                    goto LABEL_622;
                }
              case 2:
                v225 = v209 >> 16;
                v226 = 1;
                if ( v214->value.gc == v215->value.gc )
                  v226 = v225;
                v227 = LOBYTE(v213[v226].v);
                savedpc = (InstructionV *)&v213[v226];
                v2 = L;
                switch ( v227 )
                {
                  case 0LL:
                    goto LABEL_2;
                  case 1LL:
                    goto LABEL_623;
                  case 2LL:
                    goto LABEL_3;
                  case 3LL:
                    goto LABEL_4;
                  case 4LL:
                    goto LABEL_5;
                  case 5LL:
                    goto LABEL_6;
                  case 6LL:
                    goto LABEL_7;
                  case 7LL:
                    goto LABEL_8;
                  case 8LL:
                    goto LABEL_13;
                  case 9LL:
                    goto LABEL_23;
                  case 10LL:
                    goto LABEL_24;
                  case 11LL:
                    goto LABEL_29;
                  case 12LL:
                    goto LABEL_33;
                  case 13LL:
                    goto LABEL_70;
                  case 14LL:
                    goto LABEL_78;
                  case 15LL:
                    goto LABEL_37;
                  case 16LL:
                    goto LABEL_51;
                  case 17LL:
                    goto LABEL_91;
                  case 18LL:
                    goto LABEL_96;
                  case 19LL:
                    goto LABEL_106;
                  case 20LL:
                    goto LABEL_119;
                  case 21LL:
                    goto LABEL_141;
                  case 22LL:
                    goto LABEL_168;
                  case 23LL:
                    goto LABEL_185;
                  case 24LL:
                    goto LABEL_605;
                  case 25LL:
                    goto LABEL_186;
                  case 26LL:
                    goto LABEL_189;
                  case 27LL:
                    continue;
                  case 28LL:
                    goto LABEL_277;
                  case 29LL:
                    goto LABEL_308;
                  case 30LL:
                    goto LABEL_235;
                  case 31LL:
                    goto LABEL_293;
                  case 32LL:
                    goto LABEL_324;
                  case 33LL:
                    goto LABEL_339;
                  case 34LL:
                    goto LABEL_348;
                  case 35LL:
                    goto LABEL_357;
                  case 36LL:
                    goto LABEL_368;
                  case 37LL:
                    goto LABEL_379;
                  case 38LL:
                    goto LABEL_383;
                  case 39LL:
                    goto LABEL_387;
                  case 40LL:
                    goto LABEL_390;
                  case 41LL:
                    goto LABEL_393;
                  case 42LL:
                    goto LABEL_401;
                  case 43LL:
                    goto LABEL_409;
                  case 44LL:
                    goto LABEL_412;
                  case 45LL:
                    goto LABEL_421;
                  case 46LL:
                    goto LABEL_425;
                  case 47LL:
                    goto LABEL_429;
                  case 48LL:
                    goto LABEL_433;
                  case 49LL:
                    goto LABEL_437;
                  case 50LL:
                    goto LABEL_440;
                  case 51LL:
                    goto LABEL_441;
                  case 52LL:
                    goto LABEL_449;
                  case 53LL:
                    goto LABEL_454;
                  case 54LL:
                    goto LABEL_459;
                  case 55LL:
                    goto LABEL_462;
                  case 56LL:
                    goto LABEL_476;
                  case 57LL:
                    goto LABEL_487;
                  case 58LL:
                    goto LABEL_495;
                  case 59LL:
                    goto LABEL_501;
                  case 60LL:
                    goto LABEL_518;
                  case 61LL:
                    goto LABEL_526;
                  case 62LL:
                    goto LABEL_542;
                  case 63LL:
                    goto LABEL_550;
                  case 64LL:
                    goto LABEL_569;
                  case 65LL:
                    goto LABEL_576;
                  case 66LL:
                    goto LABEL_608;
                  case 67LL:
                    goto LABEL_609;
                  case 68LL:
                    goto LABEL_612;
                  case 69LL:
                    goto LABEL_622;
                }
              case 3:
                v228 = v209 >> 16;
                if ( v214->value.n != v215->value.n )
                  v228 = 1;
                v229 = LOBYTE(v213[v228].v);
                savedpc = (InstructionV *)&v213[v228];
                v2 = L;
                switch ( v229 )
                {
                  case 0LL:
                    goto LABEL_2;
                  case 1LL:
                    goto LABEL_623;
                  case 2LL:
                    goto LABEL_3;
                  case 3LL:
                    goto LABEL_4;
                  case 4LL:
                    goto LABEL_5;
                  case 5LL:
                    goto LABEL_6;
                  case 6LL:
                    goto LABEL_7;
                  case 7LL:
                    goto LABEL_8;
                  case 8LL:
                    goto LABEL_13;
                  case 9LL:
                    goto LABEL_23;
                  case 10LL:
                    goto LABEL_24;
                  case 11LL:
                    goto LABEL_29;
                  case 12LL:
                    goto LABEL_33;
                  case 13LL:
                    goto LABEL_70;
                  case 14LL:
                    goto LABEL_78;
                  case 15LL:
                    goto LABEL_37;
                  case 16LL:
                    goto LABEL_51;
                  case 17LL:
                    goto LABEL_91;
                  case 18LL:
                    goto LABEL_96;
                  case 19LL:
                    goto LABEL_106;
                  case 20LL:
                    goto LABEL_119;
                  case 21LL:
                    goto LABEL_141;
                  case 22LL:
                    goto LABEL_168;
                  case 23LL:
                    goto LABEL_185;
                  case 24LL:
                    goto LABEL_605;
                  case 25LL:
                    goto LABEL_186;
                  case 26LL:
                    goto LABEL_189;
                  case 27LL:
                    continue;
                  case 28LL:
                    goto LABEL_277;
                  case 29LL:
                    goto LABEL_308;
                  case 30LL:
                    goto LABEL_235;
                  case 31LL:
                    goto LABEL_293;
                  case 32LL:
                    goto LABEL_324;
                  case 33LL:
                    goto LABEL_339;
                  case 34LL:
                    goto LABEL_348;
                  case 35LL:
                    goto LABEL_357;
                  case 36LL:
                    goto LABEL_368;
                  case 37LL:
                    goto LABEL_379;
                  case 38LL:
                    goto LABEL_383;
                  case 39LL:
                    goto LABEL_387;
                  case 40LL:
                    goto LABEL_390;
                  case 41LL:
                    goto LABEL_393;
                  case 42LL:
                    goto LABEL_401;
                  case 43LL:
                    goto LABEL_409;
                  case 44LL:
                    goto LABEL_412;
                  case 45LL:
                    goto LABEL_421;
                  case 46LL:
                    goto LABEL_425;
                  case 47LL:
                    goto LABEL_429;
                  case 48LL:
                    goto LABEL_433;
                  case 49LL:
                    goto LABEL_437;
                  case 50LL:
                    goto LABEL_440;
                  case 51LL:
                    goto LABEL_441;
                  case 52LL:
                    goto LABEL_449;
                  case 53LL:
                    goto LABEL_454;
                  case 54LL:
                    goto LABEL_459;
                  case 55LL:
                    goto LABEL_462;
                  case 56LL:
                    goto LABEL_476;
                  case 57LL:
                    goto LABEL_487;
                  case 58LL:
                    goto LABEL_495;
                  case 59LL:
                    goto LABEL_501;
                  case 60LL:
                    goto LABEL_518;
                  case 61LL:
                    goto LABEL_526;
                  case 62LL:
                    goto LABEL_542;
                  case 63LL:
                    goto LABEL_550;
                  case 64LL:
                    goto LABEL_569;
                  case 65LL:
                    goto LABEL_576;
                  case 66LL:
                    goto LABEL_608;
                  case 67LL:
                    goto LABEL_609;
                  case 68LL:
                    goto LABEL_612;
                  case 69LL:
                    goto LABEL_622;
                }
              case 4:
              case 7:
              case 8:
                v216 = v209 >> 16;
                v217 = 1;
                if ( v214->value.gc == v215->value.gc )
                  v217 = v216;
                v218 = LOBYTE(v213[v217].v);
                savedpc = (InstructionV *)&v213[v217];
                v2 = L;
                switch ( v218 )
                {
                  case 0LL:
                    goto LABEL_2;
                  case 1LL:
                    goto LABEL_623;
                  case 2LL:
                    goto LABEL_3;
                  case 3LL:
                    goto LABEL_4;
                  case 4LL:
                    goto LABEL_5;
                  case 5LL:
                    goto LABEL_6;
                  case 6LL:
                    goto LABEL_7;
                  case 7LL:
                    goto LABEL_8;
                  case 8LL:
                    goto LABEL_13;
                  case 9LL:
                    goto LABEL_23;
                  case 10LL:
                    goto LABEL_24;
                  case 11LL:
                    goto LABEL_29;
                  case 12LL:
                    goto LABEL_33;
                  case 13LL:
                    goto LABEL_70;
                  case 14LL:
                    goto LABEL_78;
                  case 15LL:
                    goto LABEL_37;
                  case 16LL:
                    goto LABEL_51;
                  case 17LL:
                    goto LABEL_91;
                  case 18LL:
                    goto LABEL_96;
                  case 19LL:
                    goto LABEL_106;
                  case 20LL:
                    goto LABEL_119;
                  case 21LL:
                    goto LABEL_141;
                  case 22LL:
                    goto LABEL_168;
                  case 23LL:
                    goto LABEL_185;
                  case 24LL:
                    goto LABEL_605;
                  case 25LL:
                    goto LABEL_186;
                  case 26LL:
                    goto LABEL_189;
                  case 27LL:
                    continue;
                  case 28LL:
                    goto LABEL_277;
                  case 29LL:
                    goto LABEL_308;
                  case 30LL:
                    goto LABEL_235;
                  case 31LL:
                    goto LABEL_293;
                  case 32LL:
                    goto LABEL_324;
                  case 33LL:
                    goto LABEL_339;
                  case 34LL:
                    goto LABEL_348;
                  case 35LL:
                    goto LABEL_357;
                  case 36LL:
                    goto LABEL_368;
                  case 37LL:
                    goto LABEL_379;
                  case 38LL:
                    goto LABEL_383;
                  case 39LL:
                    goto LABEL_387;
                  case 40LL:
                    goto LABEL_390;
                  case 41LL:
                    goto LABEL_393;
                  case 42LL:
                    goto LABEL_401;
                  case 43LL:
                    goto LABEL_409;
                  case 44LL:
                    goto LABEL_412;
                  case 45LL:
                    goto LABEL_421;
                  case 46LL:
                    goto LABEL_425;
                  case 47LL:
                    goto LABEL_429;
                  case 48LL:
                    goto LABEL_433;
                  case 49LL:
                    goto LABEL_437;
                  case 50LL:
                    goto LABEL_440;
                  case 51LL:
                    goto LABEL_441;
                  case 52LL:
                    goto LABEL_449;
                  case 53LL:
                    goto LABEL_454;
                  case 54LL:
                    goto LABEL_459;
                  case 55LL:
                    goto LABEL_462;
                  case 56LL:
                    goto LABEL_476;
                  case 57LL:
                    goto LABEL_487;
                  case 58LL:
                    goto LABEL_495;
                  case 59LL:
                    goto LABEL_501;
                  case 60LL:
                    goto LABEL_518;
                  case 61LL:
                    goto LABEL_526;
                  case 62LL:
                    goto LABEL_542;
                  case 63LL:
                    goto LABEL_550;
                  case 64LL:
                    goto LABEL_569;
                  case 65LL:
                    goto LABEL_576;
                  case 66LL:
                    goto LABEL_608;
                  case 67LL:
                    goto LABEL_609;
                  case 68LL:
                    goto LABEL_612;
                  case 69LL:
                    goto LABEL_622;
                }
              case 5:
                v230.gc = (GCObject *)v214->value;
                v231 = v214->value.gc->u.uv.metatable;
                v232.gc = (GCObject *)v215->value;
                if ( v231 != v215->value.gc->u.uv.metatable )
                  break;
                if ( !v231 )
                  goto LABEL_231;
                v2 = L;
                if ( (v231->flags & 0x20) != 0 )
                  goto LABEL_232;
                v724 = &base[v211];
                v233 = base;
                v234 = luaT_gettm(v231, TM_EQ, L->global->tmname[5]);
                if ( !v234 )
                {
                  v230.gc = (GCObject *)v214->value;
                  v232.gc = (GCObject *)v724->value;
                  base = v233;
LABEL_231:
                  v2 = L;
LABEL_232:
                  v258 = v209 >> 16;
                  v249 = v230.gc == v232.gc;
                  v259 = 1;
                  if ( v249 )
                    v259 = v258;
                  v260 = LOBYTE(v213[v259].v);
                  savedpc = (InstructionV *)&v213[v259];
                  switch ( v260 )
                  {
                    case 0LL:
                      goto LABEL_2;
                    case 1LL:
                      goto LABEL_623;
                    case 2LL:
                      goto LABEL_3;
                    case 3LL:
                      goto LABEL_4;
                    case 4LL:
                      goto LABEL_5;
                    case 5LL:
                      goto LABEL_6;
                    case 6LL:
                      goto LABEL_7;
                    case 7LL:
                      goto LABEL_8;
                    case 8LL:
                      goto LABEL_13;
                    case 9LL:
                      goto LABEL_23;
                    case 10LL:
                      goto LABEL_24;
                    case 11LL:
                      goto LABEL_29;
                    case 12LL:
                      goto LABEL_33;
                    case 13LL:
                      goto LABEL_70;
                    case 14LL:
                      goto LABEL_78;
                    case 15LL:
                      goto LABEL_37;
                    case 16LL:
                      goto LABEL_51;
                    case 17LL:
                      goto LABEL_91;
                    case 18LL:
                      goto LABEL_96;
                    case 19LL:
                      goto LABEL_106;
                    case 20LL:
                      goto LABEL_119;
                    case 21LL:
                      goto LABEL_141;
                    case 22LL:
                      goto LABEL_168;
                    case 23LL:
                      goto LABEL_185;
                    case 24LL:
                      goto LABEL_605;
                    case 25LL:
                      goto LABEL_186;
                    case 26LL:
                      goto LABEL_189;
                    case 27LL:
                      continue;
                    case 28LL:
                      goto LABEL_277;
                    case 29LL:
                      goto LABEL_308;
                    case 30LL:
                      goto LABEL_235;
                    case 31LL:
                      goto LABEL_293;
                    case 32LL:
                      goto LABEL_324;
                    case 33LL:
                      goto LABEL_339;
                    case 34LL:
                      goto LABEL_348;
                    case 35LL:
                      goto LABEL_357;
                    case 36LL:
                      goto LABEL_368;
                    case 37LL:
                      goto LABEL_379;
                    case 38LL:
                      goto LABEL_383;
                    case 39LL:
                      goto LABEL_387;
                    case 40LL:
                      goto LABEL_390;
                    case 41LL:
                      goto LABEL_393;
                    case 42LL:
                      goto LABEL_401;
                    case 43LL:
                      goto LABEL_409;
                    case 44LL:
                      goto LABEL_412;
                    case 45LL:
                      goto LABEL_421;
                    case 46LL:
                      goto LABEL_425;
                    case 47LL:
                      goto LABEL_429;
                    case 48LL:
                      goto LABEL_433;
                    case 49LL:
                      goto LABEL_437;
                    case 50LL:
                      goto LABEL_440;
                    case 51LL:
                      goto LABEL_441;
                    case 52LL:
                      goto LABEL_449;
                    case 53LL:
                      goto LABEL_454;
                    case 54LL:
                      goto LABEL_459;
                    case 55LL:
                      goto LABEL_462;
                    case 56LL:
                      goto LABEL_476;
                    case 57LL:
                      goto LABEL_487;
                    case 58LL:
                      goto LABEL_495;
                    case 59LL:
                      goto LABEL_501;
                    case 60LL:
                      goto LABEL_518;
                    case 61LL:
                      goto LABEL_526;
                    case 62LL:
                      goto LABEL_542;
                    case 63LL:
                      goto LABEL_550;
                    case 64LL:
                      goto LABEL_569;
                    case 65LL:
                      goto LABEL_576;
                    case 66LL:
                      goto LABEL_608;
                    case 67LL:
                      goto LABEL_609;
                    case 68LL:
                      goto LABEL_612;
                    case 69LL:
                      goto LABEL_622;
                  }
                }
                v215 = v724;
                if ( v234->tt == 8 && v234->value.gc->ts.tsv.reserved )
                {
                  v235 = (int *)((char *)&v233->tt + v210);
                  v236 = &v233[v211].tt;
                  v2 = L;
                  v237 = L->top;
                  v237->value.gc = v234->value.gc;
                  v237->tt = v234->tt;
                  v238 = L->top;
                  v238[1].value.gc = v214->value.gc;
                  v238[1].tt = *v235;
                  v239 = L->top;
                  v239[2].value.gc = v724->value.gc;
                  v239[2].tt = *v236;
                  v240 = L->ci;
                  v241 = (char *)v2->top - (char *)v2->base;
                  L->top += 3;
                  v240->savedpc = v213;
                  luau_callTM(L, 2, v241 >> 4);
                  base = L->base;
                  v242 = v209 >> 16;
                  v243 = 1;
                  if ( ((*(int *)((char *)&base->value.b + ((__int64)(v241 << 28) >> 28)) | 0xFFFFFFFE)
                      & *(int *)((_BYTE *)&base->tt + ((__int64)(v241 << 28) >> 28))) != 0 )
                    v243 = v242;
                  v244 = LOBYTE(v213[v243].v);
                  savedpc = (InstructionV *)&v213[v243];
                  switch ( v244 )
                  {
                    case 0LL:
                      goto LABEL_2;
                    case 1LL:
                      goto LABEL_623;
                    case 2LL:
                      goto LABEL_3;
                    case 3LL:
                      goto LABEL_4;
                    case 4LL:
                      goto LABEL_5;
                    case 5LL:
                      goto LABEL_6;
                    case 6LL:
                      goto LABEL_7;
                    case 7LL:
                      goto LABEL_8;
                    case 8LL:
                      goto LABEL_13;
                    case 9LL:
                      goto LABEL_23;
                    case 10LL:
                      goto LABEL_24;
                    case 11LL:
                      goto LABEL_29;
                    case 12LL:
                      goto LABEL_33;
                    case 13LL:
                      goto LABEL_70;
                    case 14LL:
                      goto LABEL_78;
                    case 15LL:
                      goto LABEL_37;
                    case 16LL:
                      goto LABEL_51;
                    case 17LL:
                      goto LABEL_91;
                    case 18LL:
                      goto LABEL_96;
                    case 19LL:
                      goto LABEL_106;
                    case 20LL:
                      goto LABEL_119;
                    case 21LL:
                      goto LABEL_141;
                    case 22LL:
                      goto LABEL_168;
                    case 23LL:
                      goto LABEL_185;
                    case 24LL:
                      goto LABEL_605;
                    case 25LL:
                      goto LABEL_186;
                    case 26LL:
                      goto LABEL_189;
                    case 27LL:
                      continue;
                    case 28LL:
                      goto LABEL_277;
                    case 29LL:
                      goto LABEL_308;
                    case 30LL:
                      goto LABEL_235;
                    case 31LL:
                      goto LABEL_293;
                    case 32LL:
                      goto LABEL_324;
                    case 33LL:
                      goto LABEL_339;
                    case 34LL:
                      goto LABEL_348;
                    case 35LL:
                      goto LABEL_357;
                    case 36LL:
                      goto LABEL_368;
                    case 37LL:
                      goto LABEL_379;
                    case 38LL:
                      goto LABEL_383;
                    case 39LL:
                      goto LABEL_387;
                    case 40LL:
                      goto LABEL_390;
                    case 41LL:
                      goto LABEL_393;
                    case 42LL:
                      goto LABEL_401;
                    case 43LL:
                      goto LABEL_409;
                    case 44LL:
                      goto LABEL_412;
                    case 45LL:
                      goto LABEL_421;
                    case 46LL:
                      goto LABEL_425;
                    case 47LL:
                      goto LABEL_429;
                    case 48LL:
                      goto LABEL_433;
                    case 49LL:
                      goto LABEL_437;
                    case 50LL:
                      goto LABEL_440;
                    case 51LL:
                      goto LABEL_441;
                    case 52LL:
                      goto LABEL_449;
                    case 53LL:
                      goto LABEL_454;
                    case 54LL:
                      goto LABEL_459;
                    case 55LL:
                      goto LABEL_462;
                    case 56LL:
                      goto LABEL_476;
                    case 57LL:
                      goto LABEL_487;
                    case 58LL:
                      goto LABEL_495;
                    case 59LL:
                      goto LABEL_501;
                    case 60LL:
                      goto LABEL_518;
                    case 61LL:
                      goto LABEL_526;
                    case 62LL:
                      goto LABEL_542;
                    case 63LL:
                      goto LABEL_550;
                    case 64LL:
                      goto LABEL_569;
                    case 65LL:
                      goto LABEL_576;
                    case 66LL:
                      goto LABEL_608;
                    case 67LL:
                      goto LABEL_609;
                    case 68LL:
                      goto LABEL_612;
                    case 69LL:
                      goto LABEL_622;
                  }
                }
                break;
              case 6:
                v245.gc = (GCObject *)v214->value;
                v246 = v214->value.gc->h.metatable;
                v247.gc = (GCObject *)v215->value;
                if ( v246 != v215->value.gc->h.metatable )
                  break;
                if ( !v246 )
                  goto LABEL_226;
                v2 = L;
                if ( (v246->flags & 0x20) != 0 )
                  goto LABEL_227;
                v252 = base;
                v253 = &base[v211];
                v254 = luaT_gettm(v246, TM_EQ, L->global->tmname[5]);
                v215 = v253;
                if ( !v254 )
                {
                  base = v252;
                  v245.gc = (GCObject *)v214->value;
                  v247.gc = (GCObject *)v253->value;
LABEL_226:
                  v2 = L;
LABEL_227:
                  v255 = v209 >> 16;
                  v249 = v245.gc == v247.gc;
                  v256 = 1;
                  if ( v249 )
                    v256 = v255;
                  v257 = LOBYTE(v213[v256].v);
                  savedpc = (InstructionV *)&v213[v256];
                  switch ( v257 )
                  {
                    case 0LL:
                      goto LABEL_2;
                    case 1LL:
                      goto LABEL_623;
                    case 2LL:
                      goto LABEL_3;
                    case 3LL:
                      goto LABEL_4;
                    case 4LL:
                      goto LABEL_5;
                    case 5LL:
                      goto LABEL_6;
                    case 6LL:
                      goto LABEL_7;
                    case 7LL:
                      goto LABEL_8;
                    case 8LL:
                      goto LABEL_13;
                    case 9LL:
                      goto LABEL_23;
                    case 10LL:
                      goto LABEL_24;
                    case 11LL:
                      goto LABEL_29;
                    case 12LL:
                      goto LABEL_33;
                    case 13LL:
                      goto LABEL_70;
                    case 14LL:
                      goto LABEL_78;
                    case 15LL:
                      goto LABEL_37;
                    case 16LL:
                      goto LABEL_51;
                    case 17LL:
                      goto LABEL_91;
                    case 18LL:
                      goto LABEL_96;
                    case 19LL:
                      goto LABEL_106;
                    case 20LL:
                      goto LABEL_119;
                    case 21LL:
                      goto LABEL_141;
                    case 22LL:
                      goto LABEL_168;
                    case 23LL:
                      goto LABEL_185;
                    case 24LL:
                      goto LABEL_605;
                    case 25LL:
                      goto LABEL_186;
                    case 26LL:
                      goto LABEL_189;
                    case 27LL:
                      continue;
                    case 28LL:
                      goto LABEL_277;
                    case 29LL:
                      goto LABEL_308;
                    case 30LL:
                      goto LABEL_235;
                    case 31LL:
                      goto LABEL_293;
                    case 32LL:
                      goto LABEL_324;
                    case 33LL:
                      goto LABEL_339;
                    case 34LL:
                      goto LABEL_348;
                    case 35LL:
                      goto LABEL_357;
                    case 36LL:
                      goto LABEL_368;
                    case 37LL:
                      goto LABEL_379;
                    case 38LL:
                      goto LABEL_383;
                    case 39LL:
                      goto LABEL_387;
                    case 40LL:
                      goto LABEL_390;
                    case 41LL:
                      goto LABEL_393;
                    case 42LL:
                      goto LABEL_401;
                    case 43LL:
                      goto LABEL_409;
                    case 44LL:
                      goto LABEL_412;
                    case 45LL:
                      goto LABEL_421;
                    case 46LL:
                      goto LABEL_425;
                    case 47LL:
                      goto LABEL_429;
                    case 48LL:
                      goto LABEL_433;
                    case 49LL:
                      goto LABEL_437;
                    case 50LL:
                      goto LABEL_440;
                    case 51LL:
                      goto LABEL_441;
                    case 52LL:
                      goto LABEL_449;
                    case 53LL:
                      goto LABEL_454;
                    case 54LL:
                      goto LABEL_459;
                    case 55LL:
                      goto LABEL_462;
                    case 56LL:
                      goto LABEL_476;
                    case 57LL:
                      goto LABEL_487;
                    case 58LL:
                      goto LABEL_495;
                    case 59LL:
                      goto LABEL_501;
                    case 60LL:
                      goto LABEL_518;
                    case 61LL:
                      goto LABEL_526;
                    case 62LL:
                      goto LABEL_542;
                    case 63LL:
                      goto LABEL_550;
                    case 64LL:
                      goto LABEL_569;
                    case 65LL:
                      goto LABEL_576;
                    case 66LL:
                      goto LABEL_608;
                    case 67LL:
                      goto LABEL_609;
                    case 68LL:
                      goto LABEL_612;
                    case 69LL:
                      goto LABEL_622;
                  }
                }
                break;
              default:
                break;
            }
            v2 = L;
            L->ci->savedpc = v213;
            v248 = v209 >> 16;
            v249 = luaV_equalval(L, v214, v215) == 1;
            v250 = 1;
            if ( v249 )
              v250 = v248;
            base = L->base;
            v251 = LOBYTE(v213[v250].v);
            savedpc = (InstructionV *)&v213[v250];
            switch ( v251 )
            {
              case 0LL:
                goto LABEL_2;
              case 1LL:
                goto LABEL_623;
              case 2LL:
                goto LABEL_3;
              case 3LL:
                goto LABEL_4;
              case 4LL:
                goto LABEL_5;
              case 5LL:
                goto LABEL_6;
              case 6LL:
                goto LABEL_7;
              case 7LL:
                goto LABEL_8;
              case 8LL:
                goto LABEL_13;
              case 9LL:
                goto LABEL_23;
              case 10LL:
                goto LABEL_24;
              case 11LL:
                goto LABEL_29;
              case 12LL:
                goto LABEL_33;
              case 13LL:
                goto LABEL_70;
              case 14LL:
                goto LABEL_78;
              case 15LL:
                goto LABEL_37;
              case 16LL:
                goto LABEL_51;
              case 17LL:
                goto LABEL_91;
              case 18LL:
                goto LABEL_96;
              case 19LL:
                goto LABEL_106;
              case 20LL:
                goto LABEL_119;
              case 21LL:
                goto LABEL_141;
              case 22LL:
                goto LABEL_168;
              case 23LL:
                goto LABEL_185;
              case 24LL:
                goto LABEL_605;
              case 25LL:
                goto LABEL_186;
              case 26LL:
                goto LABEL_189;
              case 27LL:
                continue;
              case 28LL:
                goto LABEL_277;
              case 29LL:
                goto LABEL_308;
              case 30LL:
                goto LABEL_235;
              case 31LL:
                goto LABEL_293;
              case 32LL:
                goto LABEL_324;
              case 33LL:
                goto LABEL_339;
              case 34LL:
                goto LABEL_348;
              case 35LL:
                goto LABEL_357;
              case 36LL:
                goto LABEL_368;
              case 37LL:
                goto LABEL_379;
              case 38LL:
                goto LABEL_383;
              case 39LL:
                goto LABEL_387;
              case 40LL:
                goto LABEL_390;
              case 41LL:
                goto LABEL_393;
              case 42LL:
                goto LABEL_401;
              case 43LL:
                goto LABEL_409;
              case 44LL:
                goto LABEL_412;
              case 45LL:
                goto LABEL_421;
              case 46LL:
                goto LABEL_425;
              case 47LL:
                goto LABEL_429;
              case 48LL:
                goto LABEL_433;
              case 49LL:
                goto LABEL_437;
              case 50LL:
                goto LABEL_440;
              case 51LL:
                goto LABEL_441;
              case 52LL:
                goto LABEL_449;
              case 53LL:
                goto LABEL_454;
              case 54LL:
                goto LABEL_459;
              case 55LL:
                goto LABEL_462;
              case 56LL:
                goto LABEL_476;
              case 57LL:
                goto LABEL_487;
              case 58LL:
                goto LABEL_495;
              case 59LL:
                goto LABEL_501;
              case 60LL:
                goto LABEL_518;
              case 61LL:
                goto LABEL_526;
              case 62LL:
                goto LABEL_542;
              case 63LL:
                goto LABEL_550;
              case 64LL:
                goto LABEL_569;
              case 65LL:
                goto LABEL_576;
              case 66LL:
                goto LABEL_608;
              case 67LL:
                goto LABEL_609;
              case 68LL:
                goto LABEL_612;
              case 69LL:
                goto LABEL_622;
            }
          }
          break;
        }
        v219 = LOBYTE(savedpc[2].v);
        savedpc += 2;
        switch ( v219 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            continue;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x1C:
LABEL_277:
      while ( 2 )
      {
        while ( 2 )
        {
          v305 = savedpc->v;
          v306 = savedpc + 1;
          v307 = (StkId)((char *)base + ((savedpc->v >> 4) & 0xFF0));
          v308 = savedpc[1].v;
          v309 = (TString **)&base[v308];
          v310 = v307->tt;
          if ( v310 == 4 )
          {
            if ( base[v308].tt == 4 )
            {
              v312 = base;
              if ( luau_strcmp((TString *)v307->value.gc, *v309) <= 0 )
                v313 = v305 >> 16;
              else
                v313 = 1;
              base = v312;
              savedpc = (InstructionV *)&v306[v313];
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  continue;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
          }
          else if ( v310 == 3 && base[v308].tt == 3 )
          {
            if ( *(double *)v309 >= v307->value.n )
              v311 = v305 >> 16;
            else
              v311 = 1;
            savedpc = (InstructionV *)&v306[v311];
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                continue;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = v306;
        v314 = luaV_lessequal(v2, v307, (const TValue *)v309);
        base = v2->base;
        if ( v314 == 1 )
          v315 = v305 >> 16;
        else
          v315 = 1;
        savedpc = (InstructionV *)&v306[v315];
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            continue;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x1D:
LABEL_308:
      while ( 2 )
      {
        while ( 2 )
        {
          v328 = savedpc->v;
          v329 = savedpc + 1;
          v330 = (StkId)((char *)base + ((savedpc->v >> 4) & 0xFF0));
          v331 = savedpc[1].v;
          v332 = (TString **)&base[v331];
          v333 = v330->tt;
          if ( v333 == 4 )
          {
            if ( base[v331].tt == 4 )
            {
              v335 = base;
              if ( luau_strcmp((TString *)v330->value.gc, *v332) < 0 )
                v336 = v328 >> 16;
              else
                v336 = 1;
              base = v335;
              savedpc = (InstructionV *)&v329[v336];
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  continue;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
          }
          else if ( v333 == 3 && base[v331].tt == 3 )
          {
            if ( *(double *)v332 > v330->value.n )
              v334 = v328 >> 16;
            else
              v334 = 1;
            savedpc = (InstructionV *)&v329[v334];
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                continue;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = v329;
        v337 = luaV_lessthan(v2, v330, (const TValue *)v332);
        base = v2->base;
        if ( v337 == 1 )
          v338 = v328 >> 16;
        else
          v338 = 1;
        savedpc = (InstructionV *)&v329[v338];
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            continue;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x1E:
LABEL_235:
      while ( 2 )
      {
        while ( 2 )
        {
          v261 = savedpc + 1;
          v262 = savedpc->v;
          v263 = (savedpc->v >> 4) & 0xFF0;
          v264 = savedpc[1].v;
          v265 = *(int *)((char *)&base->tt + v263);
          if ( v265 == base[v264].tt )
          {
            v266 = (StkId)((char *)base + v263);
            v267 = &base[v264];
            switch ( v265 )
            {
              case 0:
                v270 = LOBYTE(savedpc[2].v);
                savedpc += 2;
                v2 = L;
                switch ( v270 )
                {
                  case 0LL:
                    goto LABEL_2;
                  case 1LL:
                    goto LABEL_623;
                  case 2LL:
                    goto LABEL_3;
                  case 3LL:
                    goto LABEL_4;
                  case 4LL:
                    goto LABEL_5;
                  case 5LL:
                    goto LABEL_6;
                  case 6LL:
                    goto LABEL_7;
                  case 7LL:
                    goto LABEL_8;
                  case 8LL:
                    goto LABEL_13;
                  case 9LL:
                    goto LABEL_23;
                  case 10LL:
                    goto LABEL_24;
                  case 11LL:
                    goto LABEL_29;
                  case 12LL:
                    goto LABEL_33;
                  case 13LL:
                    goto LABEL_70;
                  case 14LL:
                    goto LABEL_78;
                  case 15LL:
                    goto LABEL_37;
                  case 16LL:
                    goto LABEL_51;
                  case 17LL:
                    goto LABEL_91;
                  case 18LL:
                    goto LABEL_96;
                  case 19LL:
                    goto LABEL_106;
                  case 20LL:
                    goto LABEL_119;
                  case 21LL:
                    goto LABEL_141;
                  case 22LL:
                    goto LABEL_168;
                  case 23LL:
                    goto LABEL_185;
                  case 24LL:
                    goto LABEL_605;
                  case 25LL:
                    goto LABEL_186;
                  case 26LL:
                    goto LABEL_189;
                  case 27LL:
                    goto LABEL_193;
                  case 28LL:
                    goto LABEL_277;
                  case 29LL:
                    goto LABEL_308;
                  case 30LL:
                    continue;
                  case 31LL:
                    goto LABEL_293;
                  case 32LL:
                    goto LABEL_324;
                  case 33LL:
                    goto LABEL_339;
                  case 34LL:
                    goto LABEL_348;
                  case 35LL:
                    goto LABEL_357;
                  case 36LL:
                    goto LABEL_368;
                  case 37LL:
                    goto LABEL_379;
                  case 38LL:
                    goto LABEL_383;
                  case 39LL:
                    goto LABEL_387;
                  case 40LL:
                    goto LABEL_390;
                  case 41LL:
                    goto LABEL_393;
                  case 42LL:
                    goto LABEL_401;
                  case 43LL:
                    goto LABEL_409;
                  case 44LL:
                    goto LABEL_412;
                  case 45LL:
                    goto LABEL_421;
                  case 46LL:
                    goto LABEL_425;
                  case 47LL:
                    goto LABEL_429;
                  case 48LL:
                    goto LABEL_433;
                  case 49LL:
                    goto LABEL_437;
                  case 50LL:
                    goto LABEL_440;
                  case 51LL:
                    goto LABEL_441;
                  case 52LL:
                    goto LABEL_449;
                  case 53LL:
                    goto LABEL_454;
                  case 54LL:
                    goto LABEL_459;
                  case 55LL:
                    goto LABEL_462;
                  case 56LL:
                    goto LABEL_476;
                  case 57LL:
                    goto LABEL_487;
                  case 58LL:
                    goto LABEL_495;
                  case 59LL:
                    goto LABEL_501;
                  case 60LL:
                    goto LABEL_518;
                  case 61LL:
                    goto LABEL_526;
                  case 62LL:
                    goto LABEL_542;
                  case 63LL:
                    goto LABEL_550;
                  case 64LL:
                    goto LABEL_569;
                  case 65LL:
                    goto LABEL_576;
                  case 66LL:
                    goto LABEL_608;
                  case 67LL:
                    goto LABEL_609;
                  case 68LL:
                    goto LABEL_612;
                  case 69LL:
                    goto LABEL_622;
                }
              case 1:
                v271 = v262 >> 16;
                v272 = 1;
                if ( v266->value.b != v267->value.b )
                  v272 = v271;
                savedpc = (InstructionV *)&v261[v272];
                v2 = L;
                switch ( LOBYTE(savedpc->v) )
                {
                  case 0:
                    goto LABEL_2;
                  case 1:
                    goto LABEL_623;
                  case 2:
                    goto LABEL_3;
                  case 3:
                    goto LABEL_4;
                  case 4:
                    goto LABEL_5;
                  case 5:
                    goto LABEL_6;
                  case 6:
                    goto LABEL_7;
                  case 7:
                    goto LABEL_8;
                  case 8:
                    goto LABEL_13;
                  case 9:
                    goto LABEL_23;
                  case 0xA:
                    goto LABEL_24;
                  case 0xB:
                    goto LABEL_29;
                  case 0xC:
                    goto LABEL_33;
                  case 0xD:
                    goto LABEL_70;
                  case 0xE:
                    goto LABEL_78;
                  case 0xF:
                    goto LABEL_37;
                  case 0x10:
                    goto LABEL_51;
                  case 0x11:
                    goto LABEL_91;
                  case 0x12:
                    goto LABEL_96;
                  case 0x13:
                    goto LABEL_106;
                  case 0x14:
                    goto LABEL_119;
                  case 0x15:
                    goto LABEL_141;
                  case 0x16:
                    goto LABEL_168;
                  case 0x17:
                    goto LABEL_185;
                  case 0x18:
                    goto LABEL_605;
                  case 0x19:
                    goto LABEL_186;
                  case 0x1A:
                    goto LABEL_189;
                  case 0x1B:
                    goto LABEL_193;
                  case 0x1C:
                    goto LABEL_277;
                  case 0x1D:
                    goto LABEL_308;
                  case 0x1E:
                    continue;
                  case 0x1F:
                    goto LABEL_293;
                  case 0x20:
                    goto LABEL_324;
                  case 0x21:
                    goto LABEL_339;
                  case 0x22:
                    goto LABEL_348;
                  case 0x23:
                    goto LABEL_357;
                  case 0x24:
                    goto LABEL_368;
                  case 0x25:
                    goto LABEL_379;
                  case 0x26:
                    goto LABEL_383;
                  case 0x27:
                    goto LABEL_387;
                  case 0x28:
                    goto LABEL_390;
                  case 0x29:
                    goto LABEL_393;
                  case 0x2A:
                    goto LABEL_401;
                  case 0x2B:
                    goto LABEL_409;
                  case 0x2C:
                    goto LABEL_412;
                  case 0x2D:
                    goto LABEL_421;
                  case 0x2E:
                    goto LABEL_425;
                  case 0x2F:
                    goto LABEL_429;
                  case 0x30:
                    goto LABEL_433;
                  case 0x31:
                    goto LABEL_437;
                  case 0x32:
                    goto LABEL_440;
                  case 0x33:
                    goto LABEL_441;
                  case 0x34:
                    goto LABEL_449;
                  case 0x35:
                    goto LABEL_454;
                  case 0x36:
                    goto LABEL_459;
                  case 0x37:
                    goto LABEL_462;
                  case 0x38:
                    goto LABEL_476;
                  case 0x39:
                    goto LABEL_487;
                  case 0x3A:
                    goto LABEL_495;
                  case 0x3B:
                    goto LABEL_501;
                  case 0x3C:
                    goto LABEL_518;
                  case 0x3D:
                    goto LABEL_526;
                  case 0x3E:
                    goto LABEL_542;
                  case 0x3F:
                    goto LABEL_550;
                  case 0x40:
                    goto LABEL_569;
                  case 0x41:
                    goto LABEL_576;
                  case 0x42:
                    goto LABEL_608;
                  case 0x43:
                    goto LABEL_609;
                  case 0x44:
                    goto LABEL_612;
                  case 0x45:
                    goto LABEL_622;
                }
              case 2:
                v273 = v262 >> 16;
                v274 = 1;
                if ( v266->value.gc != v267->value.gc )
                  v274 = v273;
                savedpc = (InstructionV *)&v261[v274];
                v2 = L;
                switch ( LOBYTE(savedpc->v) )
                {
                  case 0:
                    goto LABEL_2;
                  case 1:
                    goto LABEL_623;
                  case 2:
                    goto LABEL_3;
                  case 3:
                    goto LABEL_4;
                  case 4:
                    goto LABEL_5;
                  case 5:
                    goto LABEL_6;
                  case 6:
                    goto LABEL_7;
                  case 7:
                    goto LABEL_8;
                  case 8:
                    goto LABEL_13;
                  case 9:
                    goto LABEL_23;
                  case 0xA:
                    goto LABEL_24;
                  case 0xB:
                    goto LABEL_29;
                  case 0xC:
                    goto LABEL_33;
                  case 0xD:
                    goto LABEL_70;
                  case 0xE:
                    goto LABEL_78;
                  case 0xF:
                    goto LABEL_37;
                  case 0x10:
                    goto LABEL_51;
                  case 0x11:
                    goto LABEL_91;
                  case 0x12:
                    goto LABEL_96;
                  case 0x13:
                    goto LABEL_106;
                  case 0x14:
                    goto LABEL_119;
                  case 0x15:
                    goto LABEL_141;
                  case 0x16:
                    goto LABEL_168;
                  case 0x17:
                    goto LABEL_185;
                  case 0x18:
                    goto LABEL_605;
                  case 0x19:
                    goto LABEL_186;
                  case 0x1A:
                    goto LABEL_189;
                  case 0x1B:
                    goto LABEL_193;
                  case 0x1C:
                    goto LABEL_277;
                  case 0x1D:
                    goto LABEL_308;
                  case 0x1E:
                    continue;
                  case 0x1F:
                    goto LABEL_293;
                  case 0x20:
                    goto LABEL_324;
                  case 0x21:
                    goto LABEL_339;
                  case 0x22:
                    goto LABEL_348;
                  case 0x23:
                    goto LABEL_357;
                  case 0x24:
                    goto LABEL_368;
                  case 0x25:
                    goto LABEL_379;
                  case 0x26:
                    goto LABEL_383;
                  case 0x27:
                    goto LABEL_387;
                  case 0x28:
                    goto LABEL_390;
                  case 0x29:
                    goto LABEL_393;
                  case 0x2A:
                    goto LABEL_401;
                  case 0x2B:
                    goto LABEL_409;
                  case 0x2C:
                    goto LABEL_412;
                  case 0x2D:
                    goto LABEL_421;
                  case 0x2E:
                    goto LABEL_425;
                  case 0x2F:
                    goto LABEL_429;
                  case 0x30:
                    goto LABEL_433;
                  case 0x31:
                    goto LABEL_437;
                  case 0x32:
                    goto LABEL_440;
                  case 0x33:
                    goto LABEL_441;
                  case 0x34:
                    goto LABEL_449;
                  case 0x35:
                    goto LABEL_454;
                  case 0x36:
                    goto LABEL_459;
                  case 0x37:
                    goto LABEL_462;
                  case 0x38:
                    goto LABEL_476;
                  case 0x39:
                    goto LABEL_487;
                  case 0x3A:
                    goto LABEL_495;
                  case 0x3B:
                    goto LABEL_501;
                  case 0x3C:
                    goto LABEL_518;
                  case 0x3D:
                    goto LABEL_526;
                  case 0x3E:
                    goto LABEL_542;
                  case 0x3F:
                    goto LABEL_550;
                  case 0x40:
                    goto LABEL_569;
                  case 0x41:
                    goto LABEL_576;
                  case 0x42:
                    goto LABEL_608;
                  case 0x43:
                    goto LABEL_609;
                  case 0x44:
                    goto LABEL_612;
                  case 0x45:
                    goto LABEL_622;
                }
              case 3:
                v275 = v262 >> 16;
                v276 = 1;
                if ( v266->value.n != v267->value.n )
                  v276 = v275;
                savedpc = (InstructionV *)&v261[v276];
                v2 = L;
                switch ( LOBYTE(savedpc->v) )
                {
                  case 0:
                    goto LABEL_2;
                  case 1:
                    goto LABEL_623;
                  case 2:
                    goto LABEL_3;
                  case 3:
                    goto LABEL_4;
                  case 4:
                    goto LABEL_5;
                  case 5:
                    goto LABEL_6;
                  case 6:
                    goto LABEL_7;
                  case 7:
                    goto LABEL_8;
                  case 8:
                    goto LABEL_13;
                  case 9:
                    goto LABEL_23;
                  case 0xA:
                    goto LABEL_24;
                  case 0xB:
                    goto LABEL_29;
                  case 0xC:
                    goto LABEL_33;
                  case 0xD:
                    goto LABEL_70;
                  case 0xE:
                    goto LABEL_78;
                  case 0xF:
                    goto LABEL_37;
                  case 0x10:
                    goto LABEL_51;
                  case 0x11:
                    goto LABEL_91;
                  case 0x12:
                    goto LABEL_96;
                  case 0x13:
                    goto LABEL_106;
                  case 0x14:
                    goto LABEL_119;
                  case 0x15:
                    goto LABEL_141;
                  case 0x16:
                    goto LABEL_168;
                  case 0x17:
                    goto LABEL_185;
                  case 0x18:
                    goto LABEL_605;
                  case 0x19:
                    goto LABEL_186;
                  case 0x1A:
                    goto LABEL_189;
                  case 0x1B:
                    goto LABEL_193;
                  case 0x1C:
                    goto LABEL_277;
                  case 0x1D:
                    goto LABEL_308;
                  case 0x1E:
                    continue;
                  case 0x1F:
                    goto LABEL_293;
                  case 0x20:
                    goto LABEL_324;
                  case 0x21:
                    goto LABEL_339;
                  case 0x22:
                    goto LABEL_348;
                  case 0x23:
                    goto LABEL_357;
                  case 0x24:
                    goto LABEL_368;
                  case 0x25:
                    goto LABEL_379;
                  case 0x26:
                    goto LABEL_383;
                  case 0x27:
                    goto LABEL_387;
                  case 0x28:
                    goto LABEL_390;
                  case 0x29:
                    goto LABEL_393;
                  case 0x2A:
                    goto LABEL_401;
                  case 0x2B:
                    goto LABEL_409;
                  case 0x2C:
                    goto LABEL_412;
                  case 0x2D:
                    goto LABEL_421;
                  case 0x2E:
                    goto LABEL_425;
                  case 0x2F:
                    goto LABEL_429;
                  case 0x30:
                    goto LABEL_433;
                  case 0x31:
                    goto LABEL_437;
                  case 0x32:
                    goto LABEL_440;
                  case 0x33:
                    goto LABEL_441;
                  case 0x34:
                    goto LABEL_449;
                  case 0x35:
                    goto LABEL_454;
                  case 0x36:
                    goto LABEL_459;
                  case 0x37:
                    goto LABEL_462;
                  case 0x38:
                    goto LABEL_476;
                  case 0x39:
                    goto LABEL_487;
                  case 0x3A:
                    goto LABEL_495;
                  case 0x3B:
                    goto LABEL_501;
                  case 0x3C:
                    goto LABEL_518;
                  case 0x3D:
                    goto LABEL_526;
                  case 0x3E:
                    goto LABEL_542;
                  case 0x3F:
                    goto LABEL_550;
                  case 0x40:
                    goto LABEL_569;
                  case 0x41:
                    goto LABEL_576;
                  case 0x42:
                    goto LABEL_608;
                  case 0x43:
                    goto LABEL_609;
                  case 0x44:
                    goto LABEL_612;
                  case 0x45:
                    goto LABEL_622;
                }
              case 4:
              case 7:
              case 8:
                v268 = v262 >> 16;
                v269 = 1;
                if ( v266->value.gc != v267->value.gc )
                  v269 = v268;
                savedpc = (InstructionV *)&v261[v269];
                v2 = L;
                switch ( LOBYTE(savedpc->v) )
                {
                  case 0:
                    goto LABEL_2;
                  case 1:
                    goto LABEL_623;
                  case 2:
                    goto LABEL_3;
                  case 3:
                    goto LABEL_4;
                  case 4:
                    goto LABEL_5;
                  case 5:
                    goto LABEL_6;
                  case 6:
                    goto LABEL_7;
                  case 7:
                    goto LABEL_8;
                  case 8:
                    goto LABEL_13;
                  case 9:
                    goto LABEL_23;
                  case 0xA:
                    goto LABEL_24;
                  case 0xB:
                    goto LABEL_29;
                  case 0xC:
                    goto LABEL_33;
                  case 0xD:
                    goto LABEL_70;
                  case 0xE:
                    goto LABEL_78;
                  case 0xF:
                    goto LABEL_37;
                  case 0x10:
                    goto LABEL_51;
                  case 0x11:
                    goto LABEL_91;
                  case 0x12:
                    goto LABEL_96;
                  case 0x13:
                    goto LABEL_106;
                  case 0x14:
                    goto LABEL_119;
                  case 0x15:
                    goto LABEL_141;
                  case 0x16:
                    goto LABEL_168;
                  case 0x17:
                    goto LABEL_185;
                  case 0x18:
                    goto LABEL_605;
                  case 0x19:
                    goto LABEL_186;
                  case 0x1A:
                    goto LABEL_189;
                  case 0x1B:
                    goto LABEL_193;
                  case 0x1C:
                    goto LABEL_277;
                  case 0x1D:
                    goto LABEL_308;
                  case 0x1E:
                    continue;
                  case 0x1F:
                    goto LABEL_293;
                  case 0x20:
                    goto LABEL_324;
                  case 0x21:
                    goto LABEL_339;
                  case 0x22:
                    goto LABEL_348;
                  case 0x23:
                    goto LABEL_357;
                  case 0x24:
                    goto LABEL_368;
                  case 0x25:
                    goto LABEL_379;
                  case 0x26:
                    goto LABEL_383;
                  case 0x27:
                    goto LABEL_387;
                  case 0x28:
                    goto LABEL_390;
                  case 0x29:
                    goto LABEL_393;
                  case 0x2A:
                    goto LABEL_401;
                  case 0x2B:
                    goto LABEL_409;
                  case 0x2C:
                    goto LABEL_412;
                  case 0x2D:
                    goto LABEL_421;
                  case 0x2E:
                    goto LABEL_425;
                  case 0x2F:
                    goto LABEL_429;
                  case 0x30:
                    goto LABEL_433;
                  case 0x31:
                    goto LABEL_437;
                  case 0x32:
                    goto LABEL_440;
                  case 0x33:
                    goto LABEL_441;
                  case 0x34:
                    goto LABEL_449;
                  case 0x35:
                    goto LABEL_454;
                  case 0x36:
                    goto LABEL_459;
                  case 0x37:
                    goto LABEL_462;
                  case 0x38:
                    goto LABEL_476;
                  case 0x39:
                    goto LABEL_487;
                  case 0x3A:
                    goto LABEL_495;
                  case 0x3B:
                    goto LABEL_501;
                  case 0x3C:
                    goto LABEL_518;
                  case 0x3D:
                    goto LABEL_526;
                  case 0x3E:
                    goto LABEL_542;
                  case 0x3F:
                    goto LABEL_550;
                  case 0x40:
                    goto LABEL_569;
                  case 0x41:
                    goto LABEL_576;
                  case 0x42:
                    goto LABEL_608;
                  case 0x43:
                    goto LABEL_609;
                  case 0x44:
                    goto LABEL_612;
                  case 0x45:
                    goto LABEL_622;
                }
              case 5:
                v277.gc = (GCObject *)v266->value;
                v278 = v266->value.gc->u.uv.metatable;
                v279.gc = (GCObject *)v267->value;
                if ( v278 != v267->value.gc->u.uv.metatable )
                  break;
                if ( !v278 )
                  goto LABEL_273;
                v2 = L;
                if ( (v278->flags & 0x20) != 0 )
                  goto LABEL_274;
                v280 = (StkId)((char *)base + v263);
                v725 = &base[v264];
                v281 = base;
                v282 = luaT_gettm(v278, TM_EQ, L->global->tmname[5]);
                if ( !v282 )
                {
                  v277.gc = (GCObject *)v280->value;
                  v279.gc = (GCObject *)v725->value;
                  base = v281;
LABEL_273:
                  v2 = L;
LABEL_274:
                  v303 = v262 >> 16;
                  v249 = v277.gc == v279.gc;
                  v304 = 1;
                  if ( !v249 )
                    v304 = v303;
                  savedpc = (InstructionV *)&v261[v304];
                  switch ( LOBYTE(savedpc->v) )
                  {
                    case 0:
                      goto LABEL_2;
                    case 1:
                      goto LABEL_623;
                    case 2:
                      goto LABEL_3;
                    case 3:
                      goto LABEL_4;
                    case 4:
                      goto LABEL_5;
                    case 5:
                      goto LABEL_6;
                    case 6:
                      goto LABEL_7;
                    case 7:
                      goto LABEL_8;
                    case 8:
                      goto LABEL_13;
                    case 9:
                      goto LABEL_23;
                    case 0xA:
                      goto LABEL_24;
                    case 0xB:
                      goto LABEL_29;
                    case 0xC:
                      goto LABEL_33;
                    case 0xD:
                      goto LABEL_70;
                    case 0xE:
                      goto LABEL_78;
                    case 0xF:
                      goto LABEL_37;
                    case 0x10:
                      goto LABEL_51;
                    case 0x11:
                      goto LABEL_91;
                    case 0x12:
                      goto LABEL_96;
                    case 0x13:
                      goto LABEL_106;
                    case 0x14:
                      goto LABEL_119;
                    case 0x15:
                      goto LABEL_141;
                    case 0x16:
                      goto LABEL_168;
                    case 0x17:
                      goto LABEL_185;
                    case 0x18:
                      goto LABEL_605;
                    case 0x19:
                      goto LABEL_186;
                    case 0x1A:
                      goto LABEL_189;
                    case 0x1B:
                      goto LABEL_193;
                    case 0x1C:
                      goto LABEL_277;
                    case 0x1D:
                      goto LABEL_308;
                    case 0x1E:
                      continue;
                    case 0x1F:
                      goto LABEL_293;
                    case 0x20:
                      goto LABEL_324;
                    case 0x21:
                      goto LABEL_339;
                    case 0x22:
                      goto LABEL_348;
                    case 0x23:
                      goto LABEL_357;
                    case 0x24:
                      goto LABEL_368;
                    case 0x25:
                      goto LABEL_379;
                    case 0x26:
                      goto LABEL_383;
                    case 0x27:
                      goto LABEL_387;
                    case 0x28:
                      goto LABEL_390;
                    case 0x29:
                      goto LABEL_393;
                    case 0x2A:
                      goto LABEL_401;
                    case 0x2B:
                      goto LABEL_409;
                    case 0x2C:
                      goto LABEL_412;
                    case 0x2D:
                      goto LABEL_421;
                    case 0x2E:
                      goto LABEL_425;
                    case 0x2F:
                      goto LABEL_429;
                    case 0x30:
                      goto LABEL_433;
                    case 0x31:
                      goto LABEL_437;
                    case 0x32:
                      goto LABEL_440;
                    case 0x33:
                      goto LABEL_441;
                    case 0x34:
                      goto LABEL_449;
                    case 0x35:
                      goto LABEL_454;
                    case 0x36:
                      goto LABEL_459;
                    case 0x37:
                      goto LABEL_462;
                    case 0x38:
                      goto LABEL_476;
                    case 0x39:
                      goto LABEL_487;
                    case 0x3A:
                      goto LABEL_495;
                    case 0x3B:
                      goto LABEL_501;
                    case 0x3C:
                      goto LABEL_518;
                    case 0x3D:
                      goto LABEL_526;
                    case 0x3E:
                      goto LABEL_542;
                    case 0x3F:
                      goto LABEL_550;
                    case 0x40:
                      goto LABEL_569;
                    case 0x41:
                      goto LABEL_576;
                    case 0x42:
                      goto LABEL_608;
                    case 0x43:
                      goto LABEL_609;
                    case 0x44:
                      goto LABEL_612;
                    case 0x45:
                      goto LABEL_622;
                  }
                }
                v267 = v725;
                v266 = v280;
                if ( v282->tt == 8 && v282->value.gc->ts.tsv.reserved )
                {
                  v283 = (int *)((char *)&v281->tt + v263);
                  v284 = &v281[v264].tt;
                  v2 = L;
                  v285 = L->top;
                  v285->value.gc = v282->value.gc;
                  v285->tt = v282->tt;
                  v286 = L->top;
                  v286[1].value.gc = v280->value.gc;
                  v286[1].tt = *v283;
                  v287 = L->top;
                  v287[2].value.gc = v725->value.gc;
                  v287[2].tt = *v284;
                  v288 = L->ci;
                  v289 = (char *)v2->top - (char *)v2->base;
                  L->top += 3;
                  v288->savedpc = v261;
                  luau_callTM(L, 2, v289 >> 4);
                  base = L->base;
                  v290 = v262 >> 16;
                  v291 = 1;
                  if ( ((*(int *)((char *)&base->value.b + ((__int64)(v289 << 28) >> 28)) | 0xFFFFFFFE)
                      & *(int *)((_BYTE *)&base->tt + ((__int64)(v289 << 28) >> 28))) == 0 )
                    v291 = v290;
                  savedpc = (InstructionV *)&v261[v291];
                  switch ( LOBYTE(savedpc->v) )
                  {
                    case 0:
                      goto LABEL_2;
                    case 1:
                      goto LABEL_623;
                    case 2:
                      goto LABEL_3;
                    case 3:
                      goto LABEL_4;
                    case 4:
                      goto LABEL_5;
                    case 5:
                      goto LABEL_6;
                    case 6:
                      goto LABEL_7;
                    case 7:
                      goto LABEL_8;
                    case 8:
                      goto LABEL_13;
                    case 9:
                      goto LABEL_23;
                    case 0xA:
                      goto LABEL_24;
                    case 0xB:
                      goto LABEL_29;
                    case 0xC:
                      goto LABEL_33;
                    case 0xD:
                      goto LABEL_70;
                    case 0xE:
                      goto LABEL_78;
                    case 0xF:
                      goto LABEL_37;
                    case 0x10:
                      goto LABEL_51;
                    case 0x11:
                      goto LABEL_91;
                    case 0x12:
                      goto LABEL_96;
                    case 0x13:
                      goto LABEL_106;
                    case 0x14:
                      goto LABEL_119;
                    case 0x15:
                      goto LABEL_141;
                    case 0x16:
                      goto LABEL_168;
                    case 0x17:
                      goto LABEL_185;
                    case 0x18:
                      goto LABEL_605;
                    case 0x19:
                      goto LABEL_186;
                    case 0x1A:
                      goto LABEL_189;
                    case 0x1B:
                      goto LABEL_193;
                    case 0x1C:
                      goto LABEL_277;
                    case 0x1D:
                      goto LABEL_308;
                    case 0x1E:
                      continue;
                    case 0x1F:
                      goto LABEL_293;
                    case 0x20:
                      goto LABEL_324;
                    case 0x21:
                      goto LABEL_339;
                    case 0x22:
                      goto LABEL_348;
                    case 0x23:
                      goto LABEL_357;
                    case 0x24:
                      goto LABEL_368;
                    case 0x25:
                      goto LABEL_379;
                    case 0x26:
                      goto LABEL_383;
                    case 0x27:
                      goto LABEL_387;
                    case 0x28:
                      goto LABEL_390;
                    case 0x29:
                      goto LABEL_393;
                    case 0x2A:
                      goto LABEL_401;
                    case 0x2B:
                      goto LABEL_409;
                    case 0x2C:
                      goto LABEL_412;
                    case 0x2D:
                      goto LABEL_421;
                    case 0x2E:
                      goto LABEL_425;
                    case 0x2F:
                      goto LABEL_429;
                    case 0x30:
                      goto LABEL_433;
                    case 0x31:
                      goto LABEL_437;
                    case 0x32:
                      goto LABEL_440;
                    case 0x33:
                      goto LABEL_441;
                    case 0x34:
                      goto LABEL_449;
                    case 0x35:
                      goto LABEL_454;
                    case 0x36:
                      goto LABEL_459;
                    case 0x37:
                      goto LABEL_462;
                    case 0x38:
                      goto LABEL_476;
                    case 0x39:
                      goto LABEL_487;
                    case 0x3A:
                      goto LABEL_495;
                    case 0x3B:
                      goto LABEL_501;
                    case 0x3C:
                      goto LABEL_518;
                    case 0x3D:
                      goto LABEL_526;
                    case 0x3E:
                      goto LABEL_542;
                    case 0x3F:
                      goto LABEL_550;
                    case 0x40:
                      goto LABEL_569;
                    case 0x41:
                      goto LABEL_576;
                    case 0x42:
                      goto LABEL_608;
                    case 0x43:
                      goto LABEL_609;
                    case 0x44:
                      goto LABEL_612;
                    case 0x45:
                      goto LABEL_622;
                  }
                }
                break;
              case 6:
                v292.gc = (GCObject *)v266->value;
                v293 = v266->value.gc->h.metatable;
                v294.gc = (GCObject *)v267->value;
                if ( v293 != v267->value.gc->h.metatable )
                  break;
                if ( !v293 )
                  goto LABEL_268;
                v2 = L;
                if ( (v293->flags & 0x20) != 0 )
                  goto LABEL_269;
                v297 = base;
                v298 = &base[v264];
                v299 = (StkId)((char *)base + v263);
                v300 = luaT_gettm(v293, TM_EQ, L->global->tmname[5]);
                v266 = v299;
                v267 = v298;
                if ( !v300 )
                {
                  base = v297;
                  v292.gc = (GCObject *)v299->value;
                  v294.gc = (GCObject *)v298->value;
LABEL_268:
                  v2 = L;
LABEL_269:
                  v301 = v262 >> 16;
                  v249 = v292.gc == v294.gc;
                  v302 = 1;
                  if ( !v249 )
                    v302 = v301;
                  savedpc = (InstructionV *)&v261[v302];
                  switch ( LOBYTE(savedpc->v) )
                  {
                    case 0:
                      goto LABEL_2;
                    case 1:
                      goto LABEL_623;
                    case 2:
                      goto LABEL_3;
                    case 3:
                      goto LABEL_4;
                    case 4:
                      goto LABEL_5;
                    case 5:
                      goto LABEL_6;
                    case 6:
                      goto LABEL_7;
                    case 7:
                      goto LABEL_8;
                    case 8:
                      goto LABEL_13;
                    case 9:
                      goto LABEL_23;
                    case 0xA:
                      goto LABEL_24;
                    case 0xB:
                      goto LABEL_29;
                    case 0xC:
                      goto LABEL_33;
                    case 0xD:
                      goto LABEL_70;
                    case 0xE:
                      goto LABEL_78;
                    case 0xF:
                      goto LABEL_37;
                    case 0x10:
                      goto LABEL_51;
                    case 0x11:
                      goto LABEL_91;
                    case 0x12:
                      goto LABEL_96;
                    case 0x13:
                      goto LABEL_106;
                    case 0x14:
                      goto LABEL_119;
                    case 0x15:
                      goto LABEL_141;
                    case 0x16:
                      goto LABEL_168;
                    case 0x17:
                      goto LABEL_185;
                    case 0x18:
                      goto LABEL_605;
                    case 0x19:
                      goto LABEL_186;
                    case 0x1A:
                      goto LABEL_189;
                    case 0x1B:
                      goto LABEL_193;
                    case 0x1C:
                      goto LABEL_277;
                    case 0x1D:
                      goto LABEL_308;
                    case 0x1E:
                      continue;
                    case 0x1F:
                      goto LABEL_293;
                    case 0x20:
                      goto LABEL_324;
                    case 0x21:
                      goto LABEL_339;
                    case 0x22:
                      goto LABEL_348;
                    case 0x23:
                      goto LABEL_357;
                    case 0x24:
                      goto LABEL_368;
                    case 0x25:
                      goto LABEL_379;
                    case 0x26:
                      goto LABEL_383;
                    case 0x27:
                      goto LABEL_387;
                    case 0x28:
                      goto LABEL_390;
                    case 0x29:
                      goto LABEL_393;
                    case 0x2A:
                      goto LABEL_401;
                    case 0x2B:
                      goto LABEL_409;
                    case 0x2C:
                      goto LABEL_412;
                    case 0x2D:
                      goto LABEL_421;
                    case 0x2E:
                      goto LABEL_425;
                    case 0x2F:
                      goto LABEL_429;
                    case 0x30:
                      goto LABEL_433;
                    case 0x31:
                      goto LABEL_437;
                    case 0x32:
                      goto LABEL_440;
                    case 0x33:
                      goto LABEL_441;
                    case 0x34:
                      goto LABEL_449;
                    case 0x35:
                      goto LABEL_454;
                    case 0x36:
                      goto LABEL_459;
                    case 0x37:
                      goto LABEL_462;
                    case 0x38:
                      goto LABEL_476;
                    case 0x39:
                      goto LABEL_487;
                    case 0x3A:
                      goto LABEL_495;
                    case 0x3B:
                      goto LABEL_501;
                    case 0x3C:
                      goto LABEL_518;
                    case 0x3D:
                      goto LABEL_526;
                    case 0x3E:
                      goto LABEL_542;
                    case 0x3F:
                      goto LABEL_550;
                    case 0x40:
                      goto LABEL_569;
                    case 0x41:
                      goto LABEL_576;
                    case 0x42:
                      goto LABEL_608;
                    case 0x43:
                      goto LABEL_609;
                    case 0x44:
                      goto LABEL_612;
                    case 0x45:
                      goto LABEL_622;
                  }
                }
                break;
              default:
                break;
            }
            v2 = L;
            L->ci->savedpc = v261;
            v295 = v262 >> 16;
            v249 = luaV_equalval(L, v266, v267) == 0;
            v296 = 1;
            if ( v249 )
              v296 = v295;
            base = L->base;
            savedpc = (InstructionV *)&v261[v296];
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                continue;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        savedpc = (InstructionV *)&v261[v262 >> 16];
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            continue;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x1F:
LABEL_293:
      while ( 2 )
      {
        while ( 2 )
        {
          v316 = savedpc->v;
          v317 = savedpc + 1;
          v318 = (StkId)((char *)base + ((savedpc->v >> 4) & 0xFF0));
          v319 = savedpc[1].v;
          v320 = (TString **)&base[v319];
          v321 = v318->tt;
          if ( v321 == 4 )
          {
            if ( base[v319].tt == 4 )
            {
              v323 = base;
              v324 = luau_strcmp((TString *)v318->value.gc, *v320);
              v325 = 1;
              if ( v324 > 0 )
                v325 = v316 >> 16;
              savedpc = (InstructionV *)&v317[v325];
              base = v323;
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  continue;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
          }
          else if ( v321 == 3 && base[v319].tt == 3 )
          {
            if ( *(double *)v320 >= v318->value.n )
              v322 = 1;
            else
              v322 = v316 >> 16;
            savedpc = (InstructionV *)&v317[v322];
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                continue;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = v317;
        v326 = luaV_lessequal(v2, v318, (const TValue *)v320);
        base = v2->base;
        if ( v326 )
          v327 = 1;
        else
          v327 = v316 >> 16;
        savedpc = (InstructionV *)&v317[v327];
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            continue;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x20:
LABEL_324:
      while ( 2 )
      {
        while ( 2 )
        {
          v339 = savedpc->v;
          v340 = savedpc + 1;
          v341 = (StkId)((char *)base + ((savedpc->v >> 4) & 0xFF0));
          v342 = savedpc[1].v;
          v343 = (TString **)&base[v342];
          v344 = v341->tt;
          if ( v344 == 4 )
          {
            if ( base[v342].tt == 4 )
            {
              v346 = base;
              v347 = luau_strcmp((TString *)v341->value.gc, *v343);
              v348 = 1;
              if ( v347 >= 0 )
                v348 = v339 >> 16;
              savedpc = (InstructionV *)&v340[v348];
              base = v346;
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  continue;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
          }
          else if ( v344 == 3 && base[v342].tt == 3 )
          {
            if ( *(double *)v343 > v341->value.n )
              v345 = 1;
            else
              v345 = v339 >> 16;
            savedpc = (InstructionV *)&v340[v345];
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                continue;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = v340;
        v349 = luaV_lessthan(v2, v341, (const TValue *)v343);
        base = v2->base;
        if ( v349 )
          v350 = 1;
        else
          v350 = v339 >> 16;
        savedpc = (InstructionV *)&v340[v350];
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            continue;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x21:
LABEL_339:
      while ( 2 )
      {
        while ( 2 )
        {
          v351 = savedpc->v;
          ++savedpc;
          v352 = BYTE1(v351);
          v353 = BYTE1(v351);
          v354 = &base[v353];
          v355 = (v351 >> 12) & 0xFF0;
          v356 = (StkId)((char *)base + v355);
          v357 = v351 >> 24;
          v358 = &base[v357];
          v359 = *(int *)((char *)&base->tt + v355);
          if ( v359 == 5 )
          {
            *(_QWORD *)v726 = v357 * 16;
            v360 = v2;
            v361 = base;
            v362 = &base[v357];
            v363 = luaT_gettmbyobj(v360, (StkId)((char *)base + v355), TM_ADD);
            v358 = v362;
            v364 = v361;
            v2 = L;
            if ( v363 && v363->tt == 8 && v363->value.gc->ts.tsv.reserved )
            {
              v365 = L->top;
              v365->value.gc = v363->value.gc;
              v365->tt = v363->tt;
              v366 = L->top;
              v366[1].value.gc = v356->value.gc;
              v366[1].tt = *(int *)((char *)&v364->tt + v355);
              v367 = L->top;
              v367[2].value.gc = v362->value.gc;
              v367[2].tt = *(int *)((char *)&v364->tt + *(_QWORD *)v726);
              L->top += 3;
              L->ci->savedpc = savedpc;
              luau_callTM(L, 2, v352);
              base = L->base;
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  continue;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
          }
          else if ( v359 == 3 && base[v357].tt == 3 )
          {
            v354->value.n = v356->value.n + v358->value.n;
            base[v353].tt = 3;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                continue;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        luaV_doarith(v2, v354, v356, v358, TM_ADD);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            continue;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x22:
LABEL_348:
      while ( 2 )
      {
        while ( 2 )
        {
          v368 = savedpc->v;
          ++savedpc;
          v369 = BYTE1(v368);
          v370 = BYTE1(v368);
          v371 = &base[v370];
          v372 = (v368 >> 12) & 0xFF0;
          v373 = (StkId)((char *)base + v372);
          v374 = v368 >> 24;
          v375 = &base[v374];
          v376 = *(int *)((char *)&base->tt + v372);
          if ( v376 == 5 )
          {
            *(_QWORD *)v727 = v374 * 16;
            v377 = v2;
            v378 = base;
            v379 = &base[v374];
            v380 = luaT_gettmbyobj(v377, (StkId)((char *)base + v372), TM_SUB);
            v375 = v379;
            v381 = v378;
            v2 = L;
            if ( v380 && v380->tt == 8 && v380->value.gc->ts.tsv.reserved )
            {
              v382 = L->top;
              v382->value.gc = v380->value.gc;
              v382->tt = v380->tt;
              v383 = L->top;
              v383[1].value.gc = v373->value.gc;
              v383[1].tt = *(int *)((char *)&v381->tt + v372);
              v384 = L->top;
              v384[2].value.gc = v379->value.gc;
              v384[2].tt = *(int *)((char *)&v381->tt + *(_QWORD *)v727);
              L->top += 3;
              L->ci->savedpc = savedpc;
              luau_callTM(L, 2, v369);
              base = L->base;
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  continue;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
          }
          else if ( v376 == 3 && base[v374].tt == 3 )
          {
            v371->value.n = v373->value.n - v375->value.n;
            base[v370].tt = 3;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                continue;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        luaV_doarith(v2, v371, v373, v375, TM_SUB);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            continue;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x23:
LABEL_357:
      while ( 2 )
      {
        while ( 2 )
        {
          while ( 2 )
          {
            v385 = savedpc->v;
            ++savedpc;
            v386 = BYTE1(v385);
            v387 = BYTE1(v385);
            v388 = &base[v387];
            v389 = (v385 >> 12) & 0xFF0;
            v390 = (StkId)((char *)base + v389);
            v391 = v385 >> 24;
            v392 = &base[v391];
            v393 = *(int *)((char *)&base->tt + v389);
            if ( v393 == 3 && base[v391].tt == 3 )
            {
              v388->value.n = v390->value.n * v392->value.n;
              base[v387].tt = 3;
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  continue;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
            break;
          }
          *(_QWORD *)v744 = v391 * 16;
          v728 = v386;
          v394 = &base[v391];
          if ( v393 != 3 )
            v394 = (StkId)((char *)base + v389);
          if ( v394->tt == 5 )
          {
            v395 = v2;
            v756 = &base[v387];
            v396 = v2;
            v397 = base;
            v398 = luaT_gettmbyobj(v395, v394, TM_MUL);
            v399 = v397;
            v2 = v396;
            v388 = v756;
            if ( v398 )
            {
              if ( v398->tt == 8 && v398->value.gc->ts.tsv.reserved )
              {
                v400 = v396->top;
                v400->value.gc = v398->value.gc;
                v400->tt = v398->tt;
                v401 = v396->top;
                v401[1].value.gc = v390->value.gc;
                v401[1].tt = *(int *)((char *)&v399->tt + v389);
                v402 = v396->top;
                v402[2].value.gc = v392->value.gc;
                v402[2].tt = *(int *)((char *)&v399->tt + *(_QWORD *)v744);
                v396->top += 3;
                v396->ci->savedpc = savedpc;
                luau_callTM(v396, 2, v728);
                base = v396->base;
                switch ( LOBYTE(savedpc->v) )
                {
                  case 0:
                    goto LABEL_2;
                  case 1:
                    goto LABEL_623;
                  case 2:
                    goto LABEL_3;
                  case 3:
                    goto LABEL_4;
                  case 4:
                    goto LABEL_5;
                  case 5:
                    goto LABEL_6;
                  case 6:
                    goto LABEL_7;
                  case 7:
                    goto LABEL_8;
                  case 8:
                    goto LABEL_13;
                  case 9:
                    goto LABEL_23;
                  case 0xA:
                    goto LABEL_24;
                  case 0xB:
                    goto LABEL_29;
                  case 0xC:
                    goto LABEL_33;
                  case 0xD:
                    goto LABEL_70;
                  case 0xE:
                    goto LABEL_78;
                  case 0xF:
                    goto LABEL_37;
                  case 0x10:
                    goto LABEL_51;
                  case 0x11:
                    goto LABEL_91;
                  case 0x12:
                    goto LABEL_96;
                  case 0x13:
                    goto LABEL_106;
                  case 0x14:
                    goto LABEL_119;
                  case 0x15:
                    goto LABEL_141;
                  case 0x16:
                    goto LABEL_168;
                  case 0x17:
                    goto LABEL_185;
                  case 0x18:
                    goto LABEL_605;
                  case 0x19:
                    goto LABEL_186;
                  case 0x1A:
                    goto LABEL_189;
                  case 0x1B:
                    goto LABEL_193;
                  case 0x1C:
                    goto LABEL_277;
                  case 0x1D:
                    goto LABEL_308;
                  case 0x1E:
                    goto LABEL_235;
                  case 0x1F:
                    goto LABEL_293;
                  case 0x20:
                    goto LABEL_324;
                  case 0x21:
                    goto LABEL_339;
                  case 0x22:
                    goto LABEL_348;
                  case 0x23:
                    continue;
                  case 0x24:
                    goto LABEL_368;
                  case 0x25:
                    goto LABEL_379;
                  case 0x26:
                    goto LABEL_383;
                  case 0x27:
                    goto LABEL_387;
                  case 0x28:
                    goto LABEL_390;
                  case 0x29:
                    goto LABEL_393;
                  case 0x2A:
                    goto LABEL_401;
                  case 0x2B:
                    goto LABEL_409;
                  case 0x2C:
                    goto LABEL_412;
                  case 0x2D:
                    goto LABEL_421;
                  case 0x2E:
                    goto LABEL_425;
                  case 0x2F:
                    goto LABEL_429;
                  case 0x30:
                    goto LABEL_433;
                  case 0x31:
                    goto LABEL_437;
                  case 0x32:
                    goto LABEL_440;
                  case 0x33:
                    goto LABEL_441;
                  case 0x34:
                    goto LABEL_449;
                  case 0x35:
                    goto LABEL_454;
                  case 0x36:
                    goto LABEL_459;
                  case 0x37:
                    goto LABEL_462;
                  case 0x38:
                    goto LABEL_476;
                  case 0x39:
                    goto LABEL_487;
                  case 0x3A:
                    goto LABEL_495;
                  case 0x3B:
                    goto LABEL_501;
                  case 0x3C:
                    goto LABEL_518;
                  case 0x3D:
                    goto LABEL_526;
                  case 0x3E:
                    goto LABEL_542;
                  case 0x3F:
                    goto LABEL_550;
                  case 0x40:
                    goto LABEL_569;
                  case 0x41:
                    goto LABEL_576;
                  case 0x42:
                    goto LABEL_608;
                  case 0x43:
                    goto LABEL_609;
                  case 0x44:
                    goto LABEL_612;
                  case 0x45:
                    goto LABEL_622;
                }
              }
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        luaV_doarith(v2, v388, v390, v392, TM_MUL);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            continue;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x24:
LABEL_368:
      while ( 2 )
      {
        while ( 2 )
        {
          while ( 2 )
          {
            v403 = savedpc->v;
            ++savedpc;
            v404 = BYTE1(v403);
            v405 = BYTE1(v403);
            v406 = &base[v405];
            v407 = (v403 >> 12) & 0xFF0;
            v408 = (StkId)((char *)base + v407);
            v409 = v403 >> 24;
            v410 = &base[v409];
            v411 = *(int *)((char *)&base->tt + v407);
            if ( v411 == 3 && base[v409].tt == 3 )
            {
              v406->value.n = v408->value.n / v410->value.n;
              base[v405].tt = 3;
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  continue;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
            break;
          }
          *(_QWORD *)v745 = v409 * 16;
          v729 = v404;
          v412 = (StkId)((char *)base + v407);
          if ( v411 == 3 )
            v412 = &base[v409];
          if ( v412->tt == 5 )
          {
            v413 = v2;
            v414 = base;
            v415 = &base[v405];
            v416 = luaT_gettmbyobj(v413, v412, TM_DIV);
            v406 = v415;
            v417 = v414;
            v2 = L;
            if ( v416 )
            {
              if ( v416->tt == 8 && v416->value.gc->ts.tsv.reserved )
              {
                v418 = L->top;
                v418->value.gc = v416->value.gc;
                v418->tt = v416->tt;
                v419 = L->top;
                v419[1].value.gc = v408->value.gc;
                v419[1].tt = *(int *)((char *)&v417->tt + v407);
                v420 = L->top;
                v420[2].value.gc = v410->value.gc;
                v420[2].tt = *(int *)((char *)&v417->tt + *(_QWORD *)v745);
                L->top += 3;
                L->ci->savedpc = savedpc;
                luau_callTM(L, 2, v729);
                base = L->base;
                switch ( LOBYTE(savedpc->v) )
                {
                  case 0:
                    goto LABEL_2;
                  case 1:
                    goto LABEL_623;
                  case 2:
                    goto LABEL_3;
                  case 3:
                    goto LABEL_4;
                  case 4:
                    goto LABEL_5;
                  case 5:
                    goto LABEL_6;
                  case 6:
                    goto LABEL_7;
                  case 7:
                    goto LABEL_8;
                  case 8:
                    goto LABEL_13;
                  case 9:
                    goto LABEL_23;
                  case 0xA:
                    goto LABEL_24;
                  case 0xB:
                    goto LABEL_29;
                  case 0xC:
                    goto LABEL_33;
                  case 0xD:
                    goto LABEL_70;
                  case 0xE:
                    goto LABEL_78;
                  case 0xF:
                    goto LABEL_37;
                  case 0x10:
                    goto LABEL_51;
                  case 0x11:
                    goto LABEL_91;
                  case 0x12:
                    goto LABEL_96;
                  case 0x13:
                    goto LABEL_106;
                  case 0x14:
                    goto LABEL_119;
                  case 0x15:
                    goto LABEL_141;
                  case 0x16:
                    goto LABEL_168;
                  case 0x17:
                    goto LABEL_185;
                  case 0x18:
                    goto LABEL_605;
                  case 0x19:
                    goto LABEL_186;
                  case 0x1A:
                    goto LABEL_189;
                  case 0x1B:
                    goto LABEL_193;
                  case 0x1C:
                    goto LABEL_277;
                  case 0x1D:
                    goto LABEL_308;
                  case 0x1E:
                    goto LABEL_235;
                  case 0x1F:
                    goto LABEL_293;
                  case 0x20:
                    goto LABEL_324;
                  case 0x21:
                    goto LABEL_339;
                  case 0x22:
                    goto LABEL_348;
                  case 0x23:
                    goto LABEL_357;
                  case 0x24:
                    continue;
                  case 0x25:
                    goto LABEL_379;
                  case 0x26:
                    goto LABEL_383;
                  case 0x27:
                    goto LABEL_387;
                  case 0x28:
                    goto LABEL_390;
                  case 0x29:
                    goto LABEL_393;
                  case 0x2A:
                    goto LABEL_401;
                  case 0x2B:
                    goto LABEL_409;
                  case 0x2C:
                    goto LABEL_412;
                  case 0x2D:
                    goto LABEL_421;
                  case 0x2E:
                    goto LABEL_425;
                  case 0x2F:
                    goto LABEL_429;
                  case 0x30:
                    goto LABEL_433;
                  case 0x31:
                    goto LABEL_437;
                  case 0x32:
                    goto LABEL_440;
                  case 0x33:
                    goto LABEL_441;
                  case 0x34:
                    goto LABEL_449;
                  case 0x35:
                    goto LABEL_454;
                  case 0x36:
                    goto LABEL_459;
                  case 0x37:
                    goto LABEL_462;
                  case 0x38:
                    goto LABEL_476;
                  case 0x39:
                    goto LABEL_487;
                  case 0x3A:
                    goto LABEL_495;
                  case 0x3B:
                    goto LABEL_501;
                  case 0x3C:
                    goto LABEL_518;
                  case 0x3D:
                    goto LABEL_526;
                  case 0x3E:
                    goto LABEL_542;
                  case 0x3F:
                    goto LABEL_550;
                  case 0x40:
                    goto LABEL_569;
                  case 0x41:
                    goto LABEL_576;
                  case 0x42:
                    goto LABEL_608;
                  case 0x43:
                    goto LABEL_609;
                  case 0x44:
                    goto LABEL_612;
                  case 0x45:
                    goto LABEL_622;
                }
              }
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        luaV_doarith(v2, v406, v408, v410, TM_DIV);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            continue;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x25:
LABEL_379:
      while ( 2 )
      {
        while ( 2 )
        {
          v421 = savedpc->v;
          ++savedpc;
          v422 = BYTE1(v421);
          v423 = (double *)&base[v422];
          v424 = (StkId)((char *)base + ((v421 >> 12) & 0xFF0));
          v425 = v421 >> 24;
          v426 = &base[v425];
          if ( v424->tt == 3 && base[v425].tt == 3 )
          {
            v730 = v424->value.n;
            v746 = v426->value.n;
            v427 = base;
            v428 = floor(v424->value.n / v426->value.n);
            base = v427;
            *v423 = v730 - v428 * v746;
            v427[v422].tt = 3;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                continue;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        luaV_doarith(v2, &base[v422], v424, v426, TM_MOD);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            continue;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x26:
LABEL_383:
      while ( 2 )
      {
        while ( 2 )
        {
          v429 = savedpc->v;
          ++savedpc;
          v430 = BYTE1(v429);
          v431 = (double *)&base[v430];
          v432 = (StkId)((char *)base + ((v429 >> 12) & 0xFF0));
          v433 = v429 >> 24;
          v434 = &base[v433];
          if ( v432->tt == 3 && base[v433].tt == 3 )
          {
            v435 = base;
            v436 = pow(v432->value.n, v434->value.n);
            base = v435;
            *v431 = v436;
            v435[v430].tt = 3;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                continue;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        luaV_doarith(v2, &base[v430], v432, v434, TM_POW);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            continue;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x27:
LABEL_387:
      while ( 2 )
      {
        while ( 2 )
        {
          v437 = savedpc->v;
          ++savedpc;
          v438 = BYTE1(v437);
          v439 = &base[v438];
          v440 = (StkId)((char *)base + ((v437 >> 12) & 0xFF0));
          v441 = (TValue *)((char *)k + ((v437 >> 20) & 0xFFFFFFF0));
          if ( v440->tt == 3 )
          {
            v439->value.n = v440->value.n + v441->value.n;
            base[v438].tt = 3;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                continue;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        luaV_doarith(v2, v439, v440, v441, TM_ADD);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            continue;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x28:
LABEL_390:
      while ( 2 )
      {
        while ( 2 )
        {
          v442 = savedpc->v;
          ++savedpc;
          v443 = BYTE1(v442);
          v444 = &base[v443];
          v445 = (StkId)((char *)base + ((v442 >> 12) & 0xFF0));
          v446 = (TValue *)((char *)k + ((v442 >> 20) & 0xFFFFFFF0));
          if ( v445->tt == 3 )
          {
            v444->value.n = v445->value.n - v446->value.n;
            base[v443].tt = 3;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                continue;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        luaV_doarith(v2, v444, v445, v446, TM_SUB);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            continue;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x29:
LABEL_393:
      while ( 2 )
      {
        while ( 2 )
        {
          v447 = v2;
          v448 = savedpc->v;
          ++savedpc;
          v449 = BYTE1(v448);
          v450 = BYTE1(v448);
          v451 = &base[v450];
          v452 = (v448 >> 12) & 0xFF0;
          v453 = (StkId)((char *)base + v452);
          v454 = v448 >> 24;
          v455 = &k[v454];
          v456 = *(int *)((char *)&base->tt + v452);
          if ( v456 == 5 )
          {
            *(_QWORD *)v747 = v454 * 16;
            v731 = v449;
            v457 = base;
            v458 = luaT_gettmbyobj(v447, (StkId)((char *)base + v452), TM_MUL);
            v447 = L;
            if ( v458 && v458->tt == 8 && v458->value.gc->ts.tsv.reserved )
            {
              v459 = L->top;
              v459->value.gc = v458->value.gc;
              v459->tt = v458->tt;
              v460 = L->top;
              v461 = v453->value.n;
              v2 = L;
              v460[1].value.n = v461;
              v460[1].tt = *(int *)((char *)&v457->tt + v452);
              v462 = L->top;
              v462[2].value.gc = v455->value.gc;
              v462[2].tt = *(int *)((char *)&k->tt + *(_QWORD *)v747);
              L->top += 3;
              L->ci->savedpc = savedpc;
              luau_callTM(L, 2, v731);
              base = L->base;
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  continue;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
          }
          else if ( v456 == 3 )
          {
            v451->value.n = v453->value.n * v455->value.n;
            base[v450].tt = 3;
            v2 = v447;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                continue;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v447->ci->savedpc = savedpc;
        v463 = v453;
        v2 = v447;
        luaV_doarith(v447, v451, v463, v455, TM_MUL);
        base = v447->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            continue;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x2A:
LABEL_401:
      while ( 2 )
      {
        while ( 2 )
        {
          v464 = v2;
          v465 = savedpc->v;
          ++savedpc;
          v466 = BYTE1(v465);
          v467 = BYTE1(v465);
          v468 = &base[v467];
          v469 = (v465 >> 12) & 0xFF0;
          v470 = (StkId)((char *)base + v469);
          v471 = v465 >> 24;
          v472 = &k[v471];
          v473 = *(int *)((char *)&base->tt + v469);
          if ( v473 == 5 )
          {
            *(_QWORD *)v748 = v471 * 16;
            v732 = v466;
            v474 = base;
            v475 = luaT_gettmbyobj(v464, (StkId)((char *)base + v469), TM_DIV);
            v464 = L;
            if ( v475 && v475->tt == 8 && v475->value.gc->ts.tsv.reserved )
            {
              v476 = L->top;
              v476->value.gc = v475->value.gc;
              v476->tt = v475->tt;
              v477 = L->top;
              v478 = v470->value.n;
              v2 = L;
              v477[1].value.n = v478;
              v477[1].tt = *(int *)((char *)&v474->tt + v469);
              v479 = L->top;
              v479[2].value.gc = v472->value.gc;
              v479[2].tt = *(int *)((char *)&k->tt + *(_QWORD *)v748);
              L->top += 3;
              L->ci->savedpc = savedpc;
              luau_callTM(L, 2, v732);
              base = L->base;
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  continue;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
          }
          else if ( v473 == 3 )
          {
            v468->value.n = v470->value.n / v472->value.n;
            base[v467].tt = 3;
            v2 = v464;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                continue;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v464->ci->savedpc = savedpc;
        v480 = v470;
        v2 = v464;
        luaV_doarith(v464, v468, v480, v472, TM_DIV);
        base = v464->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            continue;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x2B:
LABEL_409:
      while ( 2 )
      {
        while ( 2 )
        {
          v481 = savedpc->v;
          ++savedpc;
          v482 = BYTE1(v481);
          v483 = (double *)&base[v482];
          v484 = (StkId)((char *)base + ((v481 >> 12) & 0xFF0));
          v485 = (TValue *)((char *)k + ((v481 >> 20) & 0xFFFFFFF0));
          if ( v484->tt == 3 )
          {
            v733 = v484->value.n;
            v749 = v485->value.n;
            v486 = base;
            v487 = floor(v484->value.n / v485->value.n);
            base = v486;
            *v483 = v733 - v487 * v749;
            v486[v482].tt = 3;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                continue;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        luaV_doarith(v2, &base[v482], v484, v485, TM_MOD);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            continue;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x2C:
LABEL_412:
      while ( 2 )
      {
        while ( 2 )
        {
          v488 = savedpc->v;
          ++savedpc;
          v489 = BYTE1(v488);
          v490 = (double *)&base[v489];
          v491 = (StkId)((char *)base + ((v488 >> 12) & 0xFF0));
          v492 = (TValue *)((char *)k + ((v488 >> 20) & 0xFFFFFFF0));
          if ( v491->tt == 3 )
          {
            v493 = v491->value.n;
            v494 = v492->value.n;
            if ( v492->value.n == 2.0 )
            {
              *v490 = v493 * v493;
              base[v489].tt = 3;
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  continue;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
            if ( v494 == 0.5 )
            {
              *v490 = sqrt(v493);
              base[v489].tt = 3;
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  continue;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
            if ( v494 == 3.0 )
            {
              *v490 = v493 * v493 * v493;
              base[v489].tt = 3;
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  continue;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
            v495 = base;
            v496 = pow(v493, v494);
            base = v495;
            *v490 = v496;
            v495[v489].tt = 3;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                continue;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        luaV_doarith(v2, &base[v489], v491, v492, TM_POW);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            continue;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x2D:
LABEL_421:
      while ( 2 )
      {
        v497 = (savedpc->v >> 4) & 0xFF0;
        v498 = (savedpc->v >> 12) & 0xFF0;
        if ( ((*(int *)((char *)&base->value.b + v498) | 0xFFFFFFFE) & *(int *)((_BYTE *)&base->tt + v498)) != 0 )
          v499 = (char *)base + (((unsigned __int64)savedpc->v >> 20) & 0xFFFFFFF0);
        else
          v499 = (char *)base + v498;
        *(GCObject **)((char *)&base->value.gc + v497) = *(GCObject **)v499;
        *(int *)((char *)&base->tt + v497) = *((_DWORD *)v499 + 2);
        v500 = LOBYTE(savedpc[1].v);
        ++savedpc;
        switch ( v500 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            continue;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x2E:
LABEL_425:
      while ( 2 )
      {
        v501 = (savedpc->v >> 4) & 0xFF0;
        v502 = (savedpc->v >> 12) & 0xFF0;
        if ( ((*(int *)((char *)&base->value.b + v502) | 0xFFFFFFFE) & *(int *)((_BYTE *)&base->tt + v502)) != 0 )
          v503 = (char *)base + v502;
        else
          v503 = (char *)base + (((unsigned __int64)savedpc->v >> 20) & 0xFFFFFFF0);
        *(GCObject **)((char *)&base->value.gc + v501) = *(GCObject **)v503;
        *(int *)((char *)&base->tt + v501) = *((_DWORD *)v503 + 2);
        v504 = LOBYTE(savedpc[1].v);
        ++savedpc;
        switch ( v504 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            continue;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x2F:
LABEL_429:
      while ( 2 )
      {
        v505 = (savedpc->v >> 4) & 0xFF0;
        v506 = (savedpc->v >> 12) & 0xFF0;
        if ( ((*(int *)((char *)&base->value.b + v506) | 0xFFFFFFFE) & *(int *)((_BYTE *)&base->tt + v506)) != 0 )
          v507 = (char *)k + (((unsigned __int64)savedpc->v >> 20) & 0xFFFFFFF0);
        else
          v507 = (char *)base + v506;
        *(GCObject **)((char *)&base->value.gc + v505) = *(GCObject **)v507;
        *(int *)((char *)&base->tt + v505) = *((_DWORD *)v507 + 2);
        v508 = LOBYTE(savedpc[1].v);
        ++savedpc;
        switch ( v508 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            continue;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x30:
LABEL_433:
      while ( 2 )
      {
        v509 = (savedpc->v >> 4) & 0xFF0;
        v510 = (savedpc->v >> 12) & 0xFF0;
        if ( ((*(int *)((char *)&base->value.b + v510) | 0xFFFFFFFE) & *(int *)((_BYTE *)&base->tt + v510)) != 0 )
          v511 = (char *)base + v510;
        else
          v511 = (char *)k + (((unsigned __int64)savedpc->v >> 20) & 0xFFFFFFF0);
        *(GCObject **)((char *)&base->value.gc + v509) = *(GCObject **)v511;
        *(int *)((char *)&base->tt + v509) = *((_DWORD *)v511 + 2);
        v512 = LOBYTE(savedpc[1].v);
        ++savedpc;
        switch ( v512 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            continue;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x31:
LABEL_437:
      while ( 2 )
      {
        v513 = savedpc->v;
        ++savedpc;
        v514 = BYTE2(v513);
        v2->ci->savedpc = savedpc;
        luaV_concat(v2, BYTE3(v513) + 1 - BYTE2(v513), BYTE3(v513));
        v515 = v2->base;
        v516 = (v513 >> 4) & 0xFF0;
        v514 *= 16;
        *(GCObject **)((char *)&v515->value.gc + v516) = *(GCObject **)((char *)&v515->value.gc + v514);
        *(int *)((char *)&v515->tt + v516) = *(int *)((char *)&v515->tt + v514);
        v2->ci->savedpc = savedpc;
        if ( v2->global->totalbytes >= v2->global->GCthreshold )
          luaC_step(v2);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            continue;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x32:
LABEL_440:
      while ( 2 )
      {
        v517 = (savedpc->v >> 4) & 0xFF0;
        *(int *)((char *)&base->value.b + v517) = ((*(int *)((char *)&base->value.b + ((savedpc->v >> 12) & 0xFF0))
                                                  | 0xFFFFFFFE)
                                                 & *(int *)((_BYTE *)&base->tt + ((savedpc->v >> 12) & 0xFF0))) == 0;
        *(int *)((char *)&base->tt + v517) = 1;
        v518 = LOBYTE(savedpc[1].v);
        ++savedpc;
        switch ( v518 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            continue;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x33:
LABEL_441:
      while ( 2 )
      {
        while ( 2 )
        {
          v519 = savedpc->v;
          ++savedpc;
          v520 = BYTE1(v519);
          v521 = BYTE1(v519);
          v522 = &base[v521];
          v523 = (v519 >> 12) & 0xFF0;
          v524 = (StkId)((char *)base + v523);
          v525 = *(int *)((char *)&base->tt + v523);
          if ( v525 == 5 )
          {
            v734 = v520;
            v526 = v2;
            v527 = v2;
            v528 = base;
            v529 = luaT_gettmbyobj(v526, (StkId)((char *)base + v523), TM_UNM);
            v530 = v528;
            v2 = v527;
            if ( v529 && v529->tt == 8 && v529->value.gc->ts.tsv.reserved )
            {
              v531 = v527->top;
              v531->value.gc = v529->value.gc;
              v531->tt = v529->tt;
              v532 = v527->top;
              v532[1].value.gc = v524->value.gc;
              v532[1].tt = *(int *)((char *)&v530->tt + v523);
              v527->top += 2;
              v527->ci->savedpc = savedpc;
              luau_callTM(v527, 1, v734);
              base = v527->base;
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  continue;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
          }
          else if ( v525 == 3 )
          {
            v522->value.n = -v524->value.n;
            base[v521].tt = 3;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                continue;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        luaV_doarith(v2, v522, v524, v524, TM_UNM);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            continue;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x34:
LABEL_449:
      while ( 2 )
      {
        while ( 2 )
        {
          v533 = savedpc->v;
          ++savedpc;
          v534 = BYTE1(v533);
          v535 = (double *)&base[v534];
          v536 = (StkId)((char *)base + ((v533 >> 12) & 0xFF0));
          v537 = v536->tt;
          if ( v537 != 4 )
          {
            if ( v537 == 6 )
            {
              v538 = base;
              v539 = luaH_getn((Table_1 *)v536->value.gc);
              base = v538;
              *v535 = (double)v539;
              v538[v534].tt = 3;
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  continue;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
            v2->ci->savedpc = savedpc;
            luaV_dolen(v2, &base[v534], v536);
            base = v2->base;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                continue;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        v540 = (__m128i)_mm_sub_pd(
                          (__m128d)_mm_unpacklo_ps((__m128)v536->value.gc->ts.tsv.len, (__m128)xmmword_3E4930),
                          *(__m128d *)(&errorFunction.functor.data + 8));
        *v535 = *(double *)_mm_shuffle_epi32(v540, 78).m128i_i64 + *(double *)v540.m128i_i64;
        base[v534].tt = 3;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            continue;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x35:
LABEL_454:
      while ( 2 )
      {
        v541 = savedpc[1].v;
        v542 = (savedpc->v >> 4) & 0xFF0;
        v543 = (unsigned __int8)BYTE2(savedpc->v);
        v544 = 1 << (v543 - 1);
        savedpc += 2;
        if ( !v543 )
          v544 = 0;
        v545 = base;
        *(GCObject **)((char *)&base->value.gc + v542) = (GCObject *)luaH_new(v2, v541, v544);
        *(int *)((char *)&v545->tt + v542) = 6;
        v2->ci->savedpc = savedpc;
        if ( v2->global->totalbytes >= v2->global->GCthreshold )
          luaC_step(v2);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            continue;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x36:
LABEL_459:
      while ( 2 )
      {
        v546 = savedpc->v;
        ++savedpc;
        v547 = (v546 >> 4) & 0xFF0;
        v548 = base;
        *(GCObject **)((char *)&base->value.gc + v547) = (GCObject *)luaH_clone(
                                                                       v2,
                                                                       (Table_1 *)k[(int)v546 >> 16].value.gc);
        *(int *)((char *)&v548->tt + v547) = 6;
        v2->ci->savedpc = savedpc;
        if ( v2->global->totalbytes >= v2->global->GCthreshold )
          luaC_step(v2);
        base = v2->base;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            continue;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x37:
LABEL_462:
      while ( 2 )
      {
        v549.v = savedpc->v;
        v550 = (unsigned __int8)BYTE1(savedpc->v);
        if ( base[v550].tt == 6 )
        {
          v551 = savedpc[1].v;
          v552 = BYTE2(v549.v);
          v553 = HIBYTE(v549.v);
          if ( v553 )
          {
            LODWORD(v554) = v553 - 1;
          }
          else
          {
            v554 = (unsigned __int64)((char *)L->top - (char *)&base[v552]) >> 4;
            L->top = L->ci->top;
          }
          v555 = (Table_1 *)base[v550].value.gc;
          v556 = v551 + v554 - 1;
          *(_QWORD *)v735 = base;
          if ( v556 > v555->sizearray )
          {
            luaH_resizearray(L, v555, v556);
            base = *(StkId *)v735;
          }
          savedpc += 2;
          if ( (int)v554 > 0 )
          {
            v557 = (unsigned int)v554;
            v558 = &base[v552].tt;
            v559 = v551 - 1;
            do
            {
              v560 = v555->array;
              v561 = v559;
              v560[v561].value.gc = (GCObject *)*((_QWORD *)v558 - 1);
              v560[v561].tt = *v558;
              if ( *v558 >= 4 && (*(_BYTE *)(*((_QWORD *)v558 - 1) + 9LL) & 3) != 0 && (v555->marked & 4) != 0 )
              {
                luaC_barrierback(L, v555);
                base = *(StkId *)v735;
              }
              v558 += 4;
              ++v559;
              --v557;
            }
            while ( v557 );
          }
          v2 = L;
          switch ( LOBYTE(savedpc->v) )
          {
            case 0:
              goto LABEL_2;
            case 1:
              goto LABEL_623;
            case 2:
              goto LABEL_3;
            case 3:
              goto LABEL_4;
            case 4:
              goto LABEL_5;
            case 5:
              goto LABEL_6;
            case 6:
              goto LABEL_7;
            case 7:
              goto LABEL_8;
            case 8:
              goto LABEL_13;
            case 9:
              goto LABEL_23;
            case 0xA:
              goto LABEL_24;
            case 0xB:
              goto LABEL_29;
            case 0xC:
              goto LABEL_33;
            case 0xD:
              goto LABEL_70;
            case 0xE:
              goto LABEL_78;
            case 0xF:
              goto LABEL_37;
            case 0x10:
              goto LABEL_51;
            case 0x11:
              goto LABEL_91;
            case 0x12:
              goto LABEL_96;
            case 0x13:
              goto LABEL_106;
            case 0x14:
              goto LABEL_119;
            case 0x15:
              goto LABEL_141;
            case 0x16:
              goto LABEL_168;
            case 0x17:
              goto LABEL_185;
            case 0x18:
              goto LABEL_605;
            case 0x19:
              goto LABEL_186;
            case 0x1A:
              goto LABEL_189;
            case 0x1B:
              goto LABEL_193;
            case 0x1C:
              goto LABEL_277;
            case 0x1D:
              goto LABEL_308;
            case 0x1E:
              goto LABEL_235;
            case 0x1F:
              goto LABEL_293;
            case 0x20:
              goto LABEL_324;
            case 0x21:
              goto LABEL_339;
            case 0x22:
              goto LABEL_348;
            case 0x23:
              goto LABEL_357;
            case 0x24:
              goto LABEL_368;
            case 0x25:
              goto LABEL_379;
            case 0x26:
              goto LABEL_383;
            case 0x27:
              goto LABEL_387;
            case 0x28:
              goto LABEL_390;
            case 0x29:
              goto LABEL_393;
            case 0x2A:
              goto LABEL_401;
            case 0x2B:
              goto LABEL_409;
            case 0x2C:
              goto LABEL_412;
            case 0x2D:
              goto LABEL_421;
            case 0x2E:
              goto LABEL_425;
            case 0x2F:
              goto LABEL_429;
            case 0x30:
              goto LABEL_433;
            case 0x31:
              goto LABEL_437;
            case 0x32:
              goto LABEL_440;
            case 0x33:
              goto LABEL_441;
            case 0x34:
              goto LABEL_449;
            case 0x35:
              goto LABEL_454;
            case 0x36:
              goto LABEL_459;
            case 0x37:
              continue;
            case 0x38:
              goto LABEL_476;
            case 0x39:
              goto LABEL_487;
            case 0x3A:
              goto LABEL_495;
            case 0x3B:
              goto LABEL_501;
            case 0x3C:
              goto LABEL_518;
            case 0x3D:
              goto LABEL_526;
            case 0x3E:
              goto LABEL_542;
            case 0x3F:
              goto LABEL_550;
            case 0x40:
              goto LABEL_569;
            case 0x41:
              goto LABEL_576;
            case 0x42:
              goto LABEL_608;
            case 0x43:
              goto LABEL_609;
            case 0x44:
              goto LABEL_612;
            case 0x45:
              goto LABEL_622;
          }
        }
        return;
      }
    case 0x38:
LABEL_476:
      while ( 2 )
      {
        v562 = savedpc->v;
        v563 = savedpc + 1;
        v564 = (v562 >> 4) & 0xFF0;
        v565 = (StkId)((char *)base + v564);
        if ( *(int *)((char *)&base->tt + v564) == 3 && *(int *)((char *)&base[1].tt + v564) == 3 && v565[2].tt == 3 )
        {
          v566 = (double *)&v565[2];
        }
        else
        {
          v2->ci->savedpc = v563;
          v566 = (double *)&v565[2];
          luau_prepareFORN(v2, v565, (StkId)((char *)base + v564 + 16), v565 + 2);
          base = v2->base;
        }
        v567 = v565->value.n;
        v568 = *v566;
        v569 = 0;
        if ( v565[1].value.n <= 0.0 )
        {
          if ( v568 >= v567 )
          {
LABEL_486:
            v570 = LOBYTE(v563[v569].v);
            savedpc = (InstructionV *)&v563[v569];
            switch ( v570 )
            {
              case 0LL:
                goto LABEL_2;
              case 1LL:
                goto LABEL_623;
              case 2LL:
                goto LABEL_3;
              case 3LL:
                goto LABEL_4;
              case 4LL:
                goto LABEL_5;
              case 5LL:
                goto LABEL_6;
              case 6LL:
                goto LABEL_7;
              case 7LL:
                goto LABEL_8;
              case 8LL:
                goto LABEL_13;
              case 9LL:
                goto LABEL_23;
              case 10LL:
                goto LABEL_24;
              case 11LL:
                goto LABEL_29;
              case 12LL:
                goto LABEL_33;
              case 13LL:
                goto LABEL_70;
              case 14LL:
                goto LABEL_78;
              case 15LL:
                goto LABEL_37;
              case 16LL:
                goto LABEL_51;
              case 17LL:
                goto LABEL_91;
              case 18LL:
                goto LABEL_96;
              case 19LL:
                goto LABEL_106;
              case 20LL:
                goto LABEL_119;
              case 21LL:
                goto LABEL_141;
              case 22LL:
                goto LABEL_168;
              case 23LL:
                goto LABEL_185;
              case 24LL:
                goto LABEL_605;
              case 25LL:
                goto LABEL_186;
              case 26LL:
                goto LABEL_189;
              case 27LL:
                goto LABEL_193;
              case 28LL:
                goto LABEL_277;
              case 29LL:
                goto LABEL_308;
              case 30LL:
                goto LABEL_235;
              case 31LL:
                goto LABEL_293;
              case 32LL:
                goto LABEL_324;
              case 33LL:
                goto LABEL_339;
              case 34LL:
                goto LABEL_348;
              case 35LL:
                goto LABEL_357;
              case 36LL:
                goto LABEL_368;
              case 37LL:
                goto LABEL_379;
              case 38LL:
                goto LABEL_383;
              case 39LL:
                goto LABEL_387;
              case 40LL:
                goto LABEL_390;
              case 41LL:
                goto LABEL_393;
              case 42LL:
                goto LABEL_401;
              case 43LL:
                goto LABEL_409;
              case 44LL:
                goto LABEL_412;
              case 45LL:
                goto LABEL_421;
              case 46LL:
                goto LABEL_425;
              case 47LL:
                goto LABEL_429;
              case 48LL:
                goto LABEL_433;
              case 49LL:
                goto LABEL_437;
              case 50LL:
                goto LABEL_440;
              case 51LL:
                goto LABEL_441;
              case 52LL:
                goto LABEL_449;
              case 53LL:
                goto LABEL_454;
              case 54LL:
                goto LABEL_459;
              case 55LL:
                goto LABEL_462;
              case 56LL:
                continue;
              case 57LL:
                goto LABEL_487;
              case 58LL:
                goto LABEL_495;
              case 59LL:
                goto LABEL_501;
              case 60LL:
                goto LABEL_518;
              case 61LL:
                goto LABEL_526;
              case 62LL:
                goto LABEL_542;
              case 63LL:
                goto LABEL_550;
              case 64LL:
                goto LABEL_569;
              case 65LL:
                goto LABEL_576;
              case 66LL:
                goto LABEL_608;
              case 67LL:
                goto LABEL_609;
              case 68LL:
                goto LABEL_612;
              case 69LL:
                goto LABEL_622;
            }
          }
        }
        else if ( v567 >= v568 )
        {
          goto LABEL_486;
        }
        break;
      }
      v569 = (int)v562 >> 16;
      goto LABEL_486;
    case 0x39:
LABEL_487:
      while ( 2 )
      {
        v571 = (void (__fastcall *)(lua_State *))v2->global->interrupt;
        if ( v571 )
        {
          v2->ci->savedpc = savedpc;
          v571(v2);
          base = v2->base;
        }
        v572 = savedpc->v;
        p_v = &savedpc[1].v;
        v574 = (v572 >> 4) & 0xFF0;
        v575 = *(double *)((char *)&base->value.n + v574);
        v576 = *(double *)((char *)&base[1].value.n + v574);
        v577 = *(double *)((char *)&base[2].value.n + v574) + v576;
        *(double *)((char *)&base[2].value.n + v574) = v577;
        *(int *)((char *)&base[2].tt + v574) = 3;
        v578 = 0;
        if ( v576 <= 0.0 )
        {
          if ( v577 < v575 )
          {
LABEL_494:
            v579 = v578;
            v580 = LOBYTE(p_v[v578]);
            savedpc = (InstructionV *)&p_v[v579];
            switch ( v580 )
            {
              case 0LL:
                goto LABEL_2;
              case 1LL:
                goto LABEL_623;
              case 2LL:
                goto LABEL_3;
              case 3LL:
                goto LABEL_4;
              case 4LL:
                goto LABEL_5;
              case 5LL:
                goto LABEL_6;
              case 6LL:
                goto LABEL_7;
              case 7LL:
                goto LABEL_8;
              case 8LL:
                goto LABEL_13;
              case 9LL:
                goto LABEL_23;
              case 10LL:
                goto LABEL_24;
              case 11LL:
                goto LABEL_29;
              case 12LL:
                goto LABEL_33;
              case 13LL:
                goto LABEL_70;
              case 14LL:
                goto LABEL_78;
              case 15LL:
                goto LABEL_37;
              case 16LL:
                goto LABEL_51;
              case 17LL:
                goto LABEL_91;
              case 18LL:
                goto LABEL_96;
              case 19LL:
                goto LABEL_106;
              case 20LL:
                goto LABEL_119;
              case 21LL:
                goto LABEL_141;
              case 22LL:
                goto LABEL_168;
              case 23LL:
                goto LABEL_185;
              case 24LL:
                goto LABEL_605;
              case 25LL:
                goto LABEL_186;
              case 26LL:
                goto LABEL_189;
              case 27LL:
                goto LABEL_193;
              case 28LL:
                goto LABEL_277;
              case 29LL:
                goto LABEL_308;
              case 30LL:
                goto LABEL_235;
              case 31LL:
                goto LABEL_293;
              case 32LL:
                goto LABEL_324;
              case 33LL:
                goto LABEL_339;
              case 34LL:
                goto LABEL_348;
              case 35LL:
                goto LABEL_357;
              case 36LL:
                goto LABEL_368;
              case 37LL:
                goto LABEL_379;
              case 38LL:
                goto LABEL_383;
              case 39LL:
                goto LABEL_387;
              case 40LL:
                goto LABEL_390;
              case 41LL:
                goto LABEL_393;
              case 42LL:
                goto LABEL_401;
              case 43LL:
                goto LABEL_409;
              case 44LL:
                goto LABEL_412;
              case 45LL:
                goto LABEL_421;
              case 46LL:
                goto LABEL_425;
              case 47LL:
                goto LABEL_429;
              case 48LL:
                goto LABEL_433;
              case 49LL:
                goto LABEL_437;
              case 50LL:
                goto LABEL_440;
              case 51LL:
                goto LABEL_441;
              case 52LL:
                goto LABEL_449;
              case 53LL:
                goto LABEL_454;
              case 54LL:
                goto LABEL_459;
              case 55LL:
                goto LABEL_462;
              case 56LL:
                goto LABEL_476;
              case 57LL:
                continue;
              case 58LL:
                goto LABEL_495;
              case 59LL:
                goto LABEL_501;
              case 60LL:
                goto LABEL_518;
              case 61LL:
                goto LABEL_526;
              case 62LL:
                goto LABEL_542;
              case 63LL:
                goto LABEL_550;
              case 64LL:
                goto LABEL_569;
              case 65LL:
                goto LABEL_576;
              case 66LL:
                goto LABEL_608;
              case 67LL:
                goto LABEL_609;
              case 68LL:
                goto LABEL_612;
              case 69LL:
                goto LABEL_622;
            }
          }
        }
        else if ( v575 < v577 )
        {
          goto LABEL_494;
        }
        break;
      }
      v578 = (int)v572 >> 16;
      goto LABEL_494;
    case 0x3A:
LABEL_495:
      while ( 2 )
      {
        v581 = (void (__fastcall *)(lua_State *))v2->global->interrupt;
        if ( v581 )
        {
          v2->ci->savedpc = savedpc;
          v581(v2);
        }
        v582 = savedpc->v;
        v583 = savedpc[1].v;
        v2->ci->savedpc = savedpc + 1;
        v584 = luau_loopFORG(v2, BYTE1(v582), v583);
        base = v2->base;
        if ( v584 )
          v585 = 1;
        else
          v585 = v582 >> 16;
        v586 = LOBYTE(savedpc[v585 + 1].v);
        savedpc += v585 + 1;
        switch ( v586 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            continue;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x3B:
LABEL_501:
      while ( 2 )
      {
        v587 = savedpc->v;
        v588 = &savedpc[1].v;
        v589 = (v587 >> 4) & 0xFF0;
        if ( *(int *)((char *)&base->tt + v589) == 8 )
        {
          v590 = (char *)base + v589;
          if ( *(_BYTE *)(*(_QWORD *)v590 + 10LL) )
          {
            if ( *(int (__fastcall **)(lua_State_0 *))(*(_QWORD *)v590 + 32LL) == luaB_inext
              && *((_DWORD *)v590 + 6) == 6
              && *((_DWORD *)v590 + 10) == 3
              && *((double *)v590 + 4) == 0.0 )
            {
              *((_QWORD *)v590 + 4) = 0;
              *((_DWORD *)v590 + 10) = 2;
            }
          }
        }
        v591 = (int)v587 >> 16;
        v592 = LOBYTE(v588[v591]);
        savedpc = (InstructionV *)&v588[v591];
        switch ( v592 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            continue;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x3C:
LABEL_518:
      while ( 2 )
      {
        while ( 2 )
        {
          v604 = (void (__fastcall *)(lua_State *))v2->global->interrupt;
          if ( v604 )
          {
            v2->ci->savedpc = savedpc;
            v604(v2);
            base = v2->base;
          }
          v605 = savedpc->v;
          ++savedpc;
          v606 = BYTE1(v605);
          if ( base[v606 + 1].tt == 6 )
          {
            v607 = &base[v606];
            if ( v607[2].tt == 2 )
            {
              v608 = (Table_1 *)v607[1].value.gc;
              v609.gc = (GCObject *)v607[2].value;
              if ( v608->sizearray > (unsigned int)v609.b )
              {
                v610.gc = (GCObject *)(v609.b + 1);
                v607[2].value = v610;
                v607[2].tt = 2;
                v607[3].value.n = (double)v610.b;
                v607[3].tt = 3;
                v611 = v608->array;
                b = v609.b;
                v607[4].value.gc = v611[b].value.gc;
                v613 = v611[b].tt;
                v614 = v605 >> 16;
                if ( !v613 )
                  v614 = 0;
                v607[4].tt = v613;
                v615 = LOBYTE(savedpc[v614].v);
                savedpc += v614;
                switch ( v615 )
                {
                  case 0LL:
                    goto LABEL_2;
                  case 1LL:
                    goto LABEL_623;
                  case 2LL:
                    goto LABEL_3;
                  case 3LL:
                    goto LABEL_4;
                  case 4LL:
                    goto LABEL_5;
                  case 5LL:
                    goto LABEL_6;
                  case 6LL:
                    goto LABEL_7;
                  case 7LL:
                    goto LABEL_8;
                  case 8LL:
                    goto LABEL_13;
                  case 9LL:
                    goto LABEL_23;
                  case 10LL:
                    goto LABEL_24;
                  case 11LL:
                    goto LABEL_29;
                  case 12LL:
                    goto LABEL_33;
                  case 13LL:
                    goto LABEL_70;
                  case 14LL:
                    goto LABEL_78;
                  case 15LL:
                    goto LABEL_37;
                  case 16LL:
                    goto LABEL_51;
                  case 17LL:
                    goto LABEL_91;
                  case 18LL:
                    goto LABEL_96;
                  case 19LL:
                    goto LABEL_106;
                  case 20LL:
                    goto LABEL_119;
                  case 21LL:
                    goto LABEL_141;
                  case 22LL:
                    goto LABEL_168;
                  case 23LL:
                    goto LABEL_185;
                  case 24LL:
                    goto LABEL_605;
                  case 25LL:
                    goto LABEL_186;
                  case 26LL:
                    goto LABEL_189;
                  case 27LL:
                    goto LABEL_193;
                  case 28LL:
                    goto LABEL_277;
                  case 29LL:
                    goto LABEL_308;
                  case 30LL:
                    goto LABEL_235;
                  case 31LL:
                    goto LABEL_293;
                  case 32LL:
                    goto LABEL_324;
                  case 33LL:
                    goto LABEL_339;
                  case 34LL:
                    goto LABEL_348;
                  case 35LL:
                    goto LABEL_357;
                  case 36LL:
                    goto LABEL_368;
                  case 37LL:
                    goto LABEL_379;
                  case 38LL:
                    goto LABEL_383;
                  case 39LL:
                    goto LABEL_387;
                  case 40LL:
                    goto LABEL_390;
                  case 41LL:
                    goto LABEL_393;
                  case 42LL:
                    goto LABEL_401;
                  case 43LL:
                    goto LABEL_409;
                  case 44LL:
                    goto LABEL_412;
                  case 45LL:
                    goto LABEL_421;
                  case 46LL:
                    goto LABEL_425;
                  case 47LL:
                    goto LABEL_429;
                  case 48LL:
                    goto LABEL_433;
                  case 49LL:
                    goto LABEL_437;
                  case 50LL:
                    goto LABEL_440;
                  case 51LL:
                    goto LABEL_441;
                  case 52LL:
                    goto LABEL_449;
                  case 53LL:
                    goto LABEL_454;
                  case 54LL:
                    goto LABEL_459;
                  case 55LL:
                    goto LABEL_462;
                  case 56LL:
                    goto LABEL_476;
                  case 57LL:
                    goto LABEL_487;
                  case 58LL:
                    goto LABEL_495;
                  case 59LL:
                    goto LABEL_501;
                  case 60LL:
                    continue;
                  case 61LL:
                    goto LABEL_526;
                  case 62LL:
                    goto LABEL_542;
                  case 63LL:
                    goto LABEL_550;
                  case 64LL:
                    goto LABEL_569;
                  case 65LL:
                    goto LABEL_576;
                  case 66LL:
                    goto LABEL_608;
                  case 67LL:
                    goto LABEL_609;
                  case 68LL:
                    goto LABEL_612;
                  case 69LL:
                    goto LABEL_622;
                }
              }
              if ( v608->lsizenode || v608->node->i_val.tt )
              {
                v597 = v609.b + 1;
                v598 = v2;
                v599 = base;
                v600 = luaH_getnum(v608, v609.b + 1);
                base = v599;
                v2 = v598;
                v607[2].value.gc = (GCObject *)v597;
                v607[2].tt = 2;
                v607[3].value.n = (double)v597;
                v607[3].tt = 3;
                v607[4].value.gc = v600->value.gc;
                v601 = v600->tt;
                v602 = v605 >> 16;
                if ( !v601 )
                  v602 = 0;
                v607[4].tt = v601;
                v603 = LOBYTE(savedpc[v602].v);
                savedpc += v602;
                switch ( v603 )
                {
                  case 0LL:
                    goto LABEL_2;
                  case 1LL:
                    goto LABEL_623;
                  case 2LL:
                    goto LABEL_3;
                  case 3LL:
                    goto LABEL_4;
                  case 4LL:
                    goto LABEL_5;
                  case 5LL:
                    goto LABEL_6;
                  case 6LL:
                    goto LABEL_7;
                  case 7LL:
                    goto LABEL_8;
                  case 8LL:
                    goto LABEL_13;
                  case 9LL:
                    goto LABEL_23;
                  case 10LL:
                    goto LABEL_24;
                  case 11LL:
                    goto LABEL_29;
                  case 12LL:
                    goto LABEL_33;
                  case 13LL:
                    goto LABEL_70;
                  case 14LL:
                    goto LABEL_78;
                  case 15LL:
                    goto LABEL_37;
                  case 16LL:
                    goto LABEL_51;
                  case 17LL:
                    goto LABEL_91;
                  case 18LL:
                    goto LABEL_96;
                  case 19LL:
                    goto LABEL_106;
                  case 20LL:
                    goto LABEL_119;
                  case 21LL:
                    goto LABEL_141;
                  case 22LL:
                    goto LABEL_168;
                  case 23LL:
                    goto LABEL_185;
                  case 24LL:
                    goto LABEL_605;
                  case 25LL:
                    goto LABEL_186;
                  case 26LL:
                    goto LABEL_189;
                  case 27LL:
                    goto LABEL_193;
                  case 28LL:
                    goto LABEL_277;
                  case 29LL:
                    goto LABEL_308;
                  case 30LL:
                    goto LABEL_235;
                  case 31LL:
                    goto LABEL_293;
                  case 32LL:
                    goto LABEL_324;
                  case 33LL:
                    goto LABEL_339;
                  case 34LL:
                    goto LABEL_348;
                  case 35LL:
                    goto LABEL_357;
                  case 36LL:
                    goto LABEL_368;
                  case 37LL:
                    goto LABEL_379;
                  case 38LL:
                    goto LABEL_383;
                  case 39LL:
                    goto LABEL_387;
                  case 40LL:
                    goto LABEL_390;
                  case 41LL:
                    goto LABEL_393;
                  case 42LL:
                    goto LABEL_401;
                  case 43LL:
                    goto LABEL_409;
                  case 44LL:
                    goto LABEL_412;
                  case 45LL:
                    goto LABEL_421;
                  case 46LL:
                    goto LABEL_425;
                  case 47LL:
                    goto LABEL_429;
                  case 48LL:
                    goto LABEL_433;
                  case 49LL:
                    goto LABEL_437;
                  case 50LL:
                    goto LABEL_440;
                  case 51LL:
                    goto LABEL_441;
                  case 52LL:
                    goto LABEL_449;
                  case 53LL:
                    goto LABEL_454;
                  case 54LL:
                    goto LABEL_459;
                  case 55LL:
                    goto LABEL_462;
                  case 56LL:
                    goto LABEL_476;
                  case 57LL:
                    goto LABEL_487;
                  case 58LL:
                    goto LABEL_495;
                  case 59LL:
                    goto LABEL_501;
                  case 60LL:
                    continue;
                  case 61LL:
                    goto LABEL_526;
                  case 62LL:
                    goto LABEL_542;
                  case 63LL:
                    goto LABEL_550;
                  case 64LL:
                    goto LABEL_569;
                  case 65LL:
                    goto LABEL_576;
                  case 66LL:
                    goto LABEL_608;
                  case 67LL:
                    goto LABEL_609;
                  case 68LL:
                    goto LABEL_612;
                  case 69LL:
                    goto LABEL_622;
                }
              }
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  continue;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  goto LABEL_542;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        v593 = luau_loopFORG(v2, BYTE1(v605), 2);
        base = v2->base;
        v594 = v605 >> 16;
        v595 = 0;
        if ( !v593 )
          v595 = v594;
        v596 = LOBYTE(savedpc[v595].v);
        savedpc += v595;
        switch ( v596 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            continue;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x3D:
LABEL_526:
      while ( 2 )
      {
        v616 = savedpc->v;
        v617 = &savedpc[1].v;
        v618 = (v616 >> 4) & 0xFF0;
        if ( *(int *)((char *)&base->tt + v618) == 8 )
        {
          v619 = (char *)base + v618;
          if ( *(_BYTE *)(*(_QWORD *)v619 + 10LL) )
          {
            if ( *(int (__fastcall **)(lua_State_0 *))(*(_QWORD *)v619 + 32LL) == luaB_next
              && *((_DWORD *)v619 + 6) == 6
              && !*((_DWORD *)v619 + 10) )
            {
              *((_QWORD *)v619 + 4) = 0;
              *((_DWORD *)v619 + 10) = 2;
            }
          }
        }
        v620 = (int)v616 >> 16;
        v621 = LOBYTE(v617[v620]);
        savedpc = (InstructionV *)&v617[v620];
        switch ( v621 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            continue;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x3E:
LABEL_542:
      while ( 2 )
      {
        while ( 2 )
        {
          v631 = (void (__fastcall *)(lua_State *))v2->global->interrupt;
          if ( v631 )
          {
            v2->ci->savedpc = savedpc;
            v631(v2);
            base = v2->base;
          }
          v632 = savedpc->v;
          ++savedpc;
          v633 = BYTE1(v632);
          if ( base[v633 + 1].tt == 6 )
          {
            v634 = &base[v633];
            if ( v634[2].tt == 2 )
            {
              v635 = v632;
              v636.gc = (GCObject *)v634[1].value;
              v637 = v634[2].value.b;
              v638 = 1 << v636.gc->u.uv.may_gc;
              sizearray = v636.gc->h.sizearray;
              v640 = v637 << 32;
              v641 = 16 * v637;
              v628 = v634[2].value.b - sizearray;
              while ( sizearray > (unsigned int)v637 )
              {
                v637 = (unsigned int)(v637 + 1);
                v640 += 0x100000000LL;
                ++v628;
                v249 = *(_DWORD *)((char *)v636.gc->ts.tsv.atom + v641 + 8) == 0;
                v641 += 16;
                if ( !v249 )
                {
                  v634[2].value.gc = (GCObject *)(v640 >> 32);
                  v634[2].tt = 2;
                  v634[3].value.n = (double)(int)v637;
                  v634[3].tt = 3;
                  v642 = v636.gc->ts.tsv.atom;
                  v634[4].value.gc = *(GCObject **)((char *)v642 + v641 - 16);
                  v634[4].tt = *(_DWORD *)((char *)v642 + v641 - 8);
                  v643 = v635 >> 16;
                  v644 = LOBYTE(savedpc[v643].v);
                  savedpc += v643;
                  switch ( v644 )
                  {
                    case 0LL:
                      goto LABEL_2;
                    case 1LL:
                      goto LABEL_623;
                    case 2LL:
                      goto LABEL_3;
                    case 3LL:
                      goto LABEL_4;
                    case 4LL:
                      goto LABEL_5;
                    case 5LL:
                      goto LABEL_6;
                    case 6LL:
                      goto LABEL_7;
                    case 7LL:
                      goto LABEL_8;
                    case 8LL:
                      goto LABEL_13;
                    case 9LL:
                      goto LABEL_23;
                    case 10LL:
                      goto LABEL_24;
                    case 11LL:
                      goto LABEL_29;
                    case 12LL:
                      goto LABEL_33;
                    case 13LL:
                      goto LABEL_70;
                    case 14LL:
                      goto LABEL_78;
                    case 15LL:
                      goto LABEL_37;
                    case 16LL:
                      goto LABEL_51;
                    case 17LL:
                      goto LABEL_91;
                    case 18LL:
                      goto LABEL_96;
                    case 19LL:
                      goto LABEL_106;
                    case 20LL:
                      goto LABEL_119;
                    case 21LL:
                      goto LABEL_141;
                    case 22LL:
                      goto LABEL_168;
                    case 23LL:
                      goto LABEL_185;
                    case 24LL:
                      goto LABEL_605;
                    case 25LL:
                      goto LABEL_186;
                    case 26LL:
                      goto LABEL_189;
                    case 27LL:
                      goto LABEL_193;
                    case 28LL:
                      goto LABEL_277;
                    case 29LL:
                      goto LABEL_308;
                    case 30LL:
                      goto LABEL_235;
                    case 31LL:
                      goto LABEL_293;
                    case 32LL:
                      goto LABEL_324;
                    case 33LL:
                      goto LABEL_339;
                    case 34LL:
                      goto LABEL_348;
                    case 35LL:
                      goto LABEL_357;
                    case 36LL:
                      goto LABEL_368;
                    case 37LL:
                      goto LABEL_379;
                    case 38LL:
                      goto LABEL_383;
                    case 39LL:
                      goto LABEL_387;
                    case 40LL:
                      goto LABEL_390;
                    case 41LL:
                      goto LABEL_393;
                    case 42LL:
                      goto LABEL_401;
                    case 43LL:
                      goto LABEL_409;
                    case 44LL:
                      goto LABEL_412;
                    case 45LL:
                      goto LABEL_421;
                    case 46LL:
                      goto LABEL_425;
                    case 47LL:
                      goto LABEL_429;
                    case 48LL:
                      goto LABEL_433;
                    case 49LL:
                      goto LABEL_437;
                    case 50LL:
                      goto LABEL_440;
                    case 51LL:
                      goto LABEL_441;
                    case 52LL:
                      goto LABEL_449;
                    case 53LL:
                      goto LABEL_454;
                    case 54LL:
                      goto LABEL_459;
                    case 55LL:
                      goto LABEL_462;
                    case 56LL:
                      goto LABEL_476;
                    case 57LL:
                      goto LABEL_487;
                    case 58LL:
                      goto LABEL_495;
                    case 59LL:
                      goto LABEL_501;
                    case 60LL:
                      goto LABEL_518;
                    case 61LL:
                      goto LABEL_526;
                    case 62LL:
                      goto LABEL_542;
                    case 63LL:
                      goto LABEL_550;
                    case 64LL:
                      goto LABEL_569;
                    case 65LL:
                      goto LABEL_576;
                    case 66LL:
                      goto LABEL_608;
                    case 67LL:
                      goto LABEL_609;
                    case 68LL:
                      goto LABEL_612;
                    case 69LL:
                      goto LABEL_622;
                  }
                }
              }
              if ( (unsigned int)v637 - sizearray < v638 )
              {
                v626 = v636.gc->h.node;
                v627 = (v637 << 32) + 0x100000000LL;
                do
                {
                  if ( v626[v628].i_val.tt )
                  {
                    v634[2].value.gc = (GCObject *)SHIDWORD(v627);
                    v634[2].tt = 2;
                    v634[3].value.gc = v626[v628].i_key.nk.value.gc;
                    v634[3].tt = v626[v628].i_key.nk.tt;
                    v634[4].value.gc = v626[v628].i_val.value.gc;
                    v634[4].tt = v626[v628].i_val.tt;
                    v629 = v635 >> 16;
                    v630 = LOBYTE(savedpc[v629].v);
                    savedpc += v629;
                    switch ( v630 )
                    {
                      case 0LL:
                        goto LABEL_2;
                      case 1LL:
                        goto LABEL_623;
                      case 2LL:
                        goto LABEL_3;
                      case 3LL:
                        goto LABEL_4;
                      case 4LL:
                        goto LABEL_5;
                      case 5LL:
                        goto LABEL_6;
                      case 6LL:
                        goto LABEL_7;
                      case 7LL:
                        goto LABEL_8;
                      case 8LL:
                        goto LABEL_13;
                      case 9LL:
                        goto LABEL_23;
                      case 10LL:
                        goto LABEL_24;
                      case 11LL:
                        goto LABEL_29;
                      case 12LL:
                        goto LABEL_33;
                      case 13LL:
                        goto LABEL_70;
                      case 14LL:
                        goto LABEL_78;
                      case 15LL:
                        goto LABEL_37;
                      case 16LL:
                        goto LABEL_51;
                      case 17LL:
                        goto LABEL_91;
                      case 18LL:
                        goto LABEL_96;
                      case 19LL:
                        goto LABEL_106;
                      case 20LL:
                        goto LABEL_119;
                      case 21LL:
                        goto LABEL_141;
                      case 22LL:
                        goto LABEL_168;
                      case 23LL:
                        goto LABEL_185;
                      case 24LL:
                        goto LABEL_605;
                      case 25LL:
                        goto LABEL_186;
                      case 26LL:
                        goto LABEL_189;
                      case 27LL:
                        goto LABEL_193;
                      case 28LL:
                        goto LABEL_277;
                      case 29LL:
                        goto LABEL_308;
                      case 30LL:
                        goto LABEL_235;
                      case 31LL:
                        goto LABEL_293;
                      case 32LL:
                        goto LABEL_324;
                      case 33LL:
                        goto LABEL_339;
                      case 34LL:
                        goto LABEL_348;
                      case 35LL:
                        goto LABEL_357;
                      case 36LL:
                        goto LABEL_368;
                      case 37LL:
                        goto LABEL_379;
                      case 38LL:
                        goto LABEL_383;
                      case 39LL:
                        goto LABEL_387;
                      case 40LL:
                        goto LABEL_390;
                      case 41LL:
                        goto LABEL_393;
                      case 42LL:
                        goto LABEL_401;
                      case 43LL:
                        goto LABEL_409;
                      case 44LL:
                        goto LABEL_412;
                      case 45LL:
                        goto LABEL_421;
                      case 46LL:
                        goto LABEL_425;
                      case 47LL:
                        goto LABEL_429;
                      case 48LL:
                        goto LABEL_433;
                      case 49LL:
                        goto LABEL_437;
                      case 50LL:
                        goto LABEL_440;
                      case 51LL:
                        goto LABEL_441;
                      case 52LL:
                        goto LABEL_449;
                      case 53LL:
                        goto LABEL_454;
                      case 54LL:
                        goto LABEL_459;
                      case 55LL:
                        goto LABEL_462;
                      case 56LL:
                        goto LABEL_476;
                      case 57LL:
                        goto LABEL_487;
                      case 58LL:
                        goto LABEL_495;
                      case 59LL:
                        goto LABEL_501;
                      case 60LL:
                        goto LABEL_518;
                      case 61LL:
                        goto LABEL_526;
                      case 62LL:
                        goto LABEL_542;
                      case 63LL:
                        goto LABEL_550;
                      case 64LL:
                        goto LABEL_569;
                      case 65LL:
                        goto LABEL_576;
                      case 66LL:
                        goto LABEL_608;
                      case 67LL:
                        goto LABEL_609;
                      case 68LL:
                        goto LABEL_612;
                      case 69LL:
                        goto LABEL_622;
                    }
                  }
                  v627 += 0x100000000LL;
                  ++v628;
                }
                while ( v628 < v638 );
              }
              switch ( LOBYTE(savedpc->v) )
              {
                case 0:
                  goto LABEL_2;
                case 1:
                  goto LABEL_623;
                case 2:
                  goto LABEL_3;
                case 3:
                  goto LABEL_4;
                case 4:
                  goto LABEL_5;
                case 5:
                  goto LABEL_6;
                case 6:
                  goto LABEL_7;
                case 7:
                  goto LABEL_8;
                case 8:
                  goto LABEL_13;
                case 9:
                  goto LABEL_23;
                case 0xA:
                  goto LABEL_24;
                case 0xB:
                  goto LABEL_29;
                case 0xC:
                  goto LABEL_33;
                case 0xD:
                  goto LABEL_70;
                case 0xE:
                  goto LABEL_78;
                case 0xF:
                  goto LABEL_37;
                case 0x10:
                  goto LABEL_51;
                case 0x11:
                  goto LABEL_91;
                case 0x12:
                  goto LABEL_96;
                case 0x13:
                  goto LABEL_106;
                case 0x14:
                  goto LABEL_119;
                case 0x15:
                  goto LABEL_141;
                case 0x16:
                  goto LABEL_168;
                case 0x17:
                  goto LABEL_185;
                case 0x18:
                  goto LABEL_605;
                case 0x19:
                  goto LABEL_186;
                case 0x1A:
                  goto LABEL_189;
                case 0x1B:
                  goto LABEL_193;
                case 0x1C:
                  goto LABEL_277;
                case 0x1D:
                  goto LABEL_308;
                case 0x1E:
                  goto LABEL_235;
                case 0x1F:
                  goto LABEL_293;
                case 0x20:
                  goto LABEL_324;
                case 0x21:
                  goto LABEL_339;
                case 0x22:
                  goto LABEL_348;
                case 0x23:
                  goto LABEL_357;
                case 0x24:
                  goto LABEL_368;
                case 0x25:
                  goto LABEL_379;
                case 0x26:
                  goto LABEL_383;
                case 0x27:
                  goto LABEL_387;
                case 0x28:
                  goto LABEL_390;
                case 0x29:
                  goto LABEL_393;
                case 0x2A:
                  goto LABEL_401;
                case 0x2B:
                  goto LABEL_409;
                case 0x2C:
                  goto LABEL_412;
                case 0x2D:
                  goto LABEL_421;
                case 0x2E:
                  goto LABEL_425;
                case 0x2F:
                  goto LABEL_429;
                case 0x30:
                  goto LABEL_433;
                case 0x31:
                  goto LABEL_437;
                case 0x32:
                  goto LABEL_440;
                case 0x33:
                  goto LABEL_441;
                case 0x34:
                  goto LABEL_449;
                case 0x35:
                  goto LABEL_454;
                case 0x36:
                  goto LABEL_459;
                case 0x37:
                  goto LABEL_462;
                case 0x38:
                  goto LABEL_476;
                case 0x39:
                  goto LABEL_487;
                case 0x3A:
                  goto LABEL_495;
                case 0x3B:
                  goto LABEL_501;
                case 0x3C:
                  goto LABEL_518;
                case 0x3D:
                  goto LABEL_526;
                case 0x3E:
                  continue;
                case 0x3F:
                  goto LABEL_550;
                case 0x40:
                  goto LABEL_569;
                case 0x41:
                  goto LABEL_576;
                case 0x42:
                  goto LABEL_608;
                case 0x43:
                  goto LABEL_609;
                case 0x44:
                  goto LABEL_612;
                case 0x45:
                  goto LABEL_622;
              }
            }
          }
          break;
        }
        v2->ci->savedpc = savedpc;
        v622 = luau_loopFORG(v2, BYTE1(v632), 2);
        base = v2->base;
        v623 = v632 >> 16;
        v624 = 0;
        if ( !v622 )
          v624 = v623;
        v625 = LOBYTE(savedpc[v624].v);
        savedpc += v624;
        switch ( v625 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            continue;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x3F:
LABEL_550:
      while ( 2 )
      {
        v645.v = savedpc->v;
        ++savedpc;
        v646 = BYTE1(v645.v);
        v647 = BYTE2(v645.v);
        v648 = v2->ci;
        v649 = (unsigned __int64)((char *)v648->base - (char *)v648->func) >> 4;
        v650 = *((unsigned __int8 *)v751.gc->cl.c.f + 135);
        v651 = v2;
        v652 = v649 + ~v650;
        if ( v647 )
        {
          v653 = &base[v646];
          v654 = v647 - 1;
          if ( v654 <= 0 )
            goto LABEL_560;
        }
        else
        {
          v648->savedpc = savedpc;
          if ( (char *)v651->stack_last - (char *)v651->top <= 16 * v652 )
          {
            v736 = v650;
            luaD_growstack(v651, v652);
            v650 = v736;
          }
          base = v651->base;
          v653 = &base[v646];
          v651->top = &base[v646 + v652];
          v654 = v652;
          if ( v652 <= 0 )
          {
LABEL_560:
            if ( v652 < v654 )
            {
              v660 = v652;
              v661 = v654 + v650 + 1 - v649;
              v662 = v654 + v650 - v649;
              v663 = v661 & 3;
              if ( v663 )
              {
                v664 = &v653[v652].tt;
                v665 = -v663;
                v666 = 0;
                do
                {
                  *v664 = 0;
                  --v666;
                  v664 += 4;
                }
                while ( v665 != (_DWORD)v666 );
                v660 = v652 - v666;
              }
              if ( v662 >= 3 )
              {
                v667 = v654 - v660;
                v668 = &v653[v660 + 3].tt;
                do
                {
                  *(v668 - 12) = 0;
                  *(v668 - 8) = 0;
                  *(v668 - 4) = 0;
                  *v668 = 0;
                  v668 += 16;
                  v667 -= 4;
                }
                while ( v667 );
              }
            }
            v2 = L;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                continue;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                goto LABEL_612;
              case 0x45:
                goto LABEL_622;
            }
          }
        }
        break;
      }
      if ( v652 > 0 )
      {
        v655 = &v653->tt;
        v656 = 8 - 16LL * v652;
        v657 = 1;
        do
        {
          v658 = v648->base;
          *((_QWORD *)v655 - 1) = *(_QWORD *)((char *)v658 + v656 - 8);
          *v655 = *(int *)((char *)&v658->value.b + v656);
          if ( v657 >= v654 )
            break;
          v655 += 4;
          v656 += 16;
        }
        while ( v657++ < v652 );
      }
      goto LABEL_560;
    case 0x40:
LABEL_569:
      while ( 2 )
      {
        ++savedpc;
        v669 = v2->top;
        v670 = v2->ci->top;
        if ( v669 < v670 )
        {
          v671 = (char *)v670 - (char *)v669 - 1;
          if ( (((unsigned __int8)((unsigned int)((_DWORD)v670 - (_DWORD)v669 - 1) >> 4) + 1) & 7) != 0 )
          {
            v672 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v670 - (_DWORD)v669 - 1) >> 4) + 1) & 7);
            do
            {
              v669->tt = 0;
              ++v669;
              ++v672;
            }
            while ( v672 );
          }
          if ( v671 >= 0x70 )
          {
            do
            {
              v669->tt = 0;
              v669[1].tt = 0;
              v669[2].tt = 0;
              v669[3].tt = 0;
              v669[4].tt = 0;
              v669[5].tt = 0;
              v669[6].tt = 0;
              v669[7].tt = 0;
              v669 += 8;
            }
            while ( v669 < v670 );
          }
        }
        v2->top = v670;
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            continue;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            goto LABEL_612;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x41:
LABEL_576:
      while ( 2 )
      {
        v673 = savedpc->v;
        ++savedpc;
        v674 = v673 >> 8;
        v675 = (unsigned __int8)v674;
        v2->ci->savedpc = savedpc;
        base = v2->top;
        if ( (char *)v2->stack_last - (char *)base <= (signed __int64)(16
                                                                     * ((unsigned __int8)v674
                                                                      + (unsigned __int64)v751.gc->cl.c.stacksize)) )
        {
          luaD_growstack(v2, (unsigned __int8)v674 + v751.gc->cl.c.stacksize);
          base = v2->top;
        }
        v676 = (unsigned __int64)((char *)base - (char *)v2->base) >> 4;
        if ( (unsigned __int8)v674 <= (int)v676 )
          goto LABEL_588;
        v677 = (unsigned int)(unsigned __int8)v674 + ~(_DWORD)v676;
        v678 = ((_BYTE)v674 - (_BYTE)v676) & 7;
        if ( v678 )
        {
          v679 = -v678;
          v680 = 0;
          v681 = base;
          do
          {
            v681->tt = 0;
            ++v681;
            --v680;
          }
          while ( v679 != v680 );
          LODWORD(v676) = v676 - v680;
          if ( (unsigned int)v677 < 7 )
            goto LABEL_587;
        }
        else
        {
          v681 = base;
          if ( (unsigned int)v677 < 7 )
          {
LABEL_587:
            base += v677 + 1;
            v2->top = base;
            LODWORD(v676) = v675;
LABEL_588:
            if ( !v675 )
            {
              v685 = 0;
              goto LABEL_596;
            }
            v684 = 16LL * (int)v676;
            v685 = v675;
            if ( v675 == 1 )
            {
              v686 = 0;
            }
            else
            {
              v687 = &base[1].tt;
              v686 = 0;
              do
              {
                *((_QWORD *)v687 - 3) = *(_QWORD *)&v687[v684 / 0xFFFFFFFFFFFFFFFCLL - 6];
                *(v687 - 4) = v687[v684 / 0xFFFFFFFFFFFFFFFCLL - 4];
                v687[v684 / 0xFFFFFFFFFFFFFFFCLL - 4] = 0;
                *((_QWORD *)v687 - 1) = *(_QWORD *)&v687[v684 / 0xFFFFFFFFFFFFFFFCLL - 2];
                *v687 = v687[-4 * (int)v676];
                v687[-4 * (int)v676] = 0;
                v686 += 2;
                v687 += 8;
              }
              while ( v675 - (unsigned __int64)(v675 & 1) != v686 );
              if ( (v675 & 1) == 0 )
              {
LABEL_596:
                v689 = v2->ci;
                v689->base = base;
                v690 = v751.gc->cl.c.stacksize;
                v691 = &base[v690];
                v689->top = v691;
                if ( v685 < v690 )
                {
                  v692 = v685;
                  v693 = (unsigned __int64)&base[v692 + 1];
                  if ( v693 <= (unsigned __int64)v691 )
                    v693 = (unsigned __int64)&base[v690];
                  v694 = &base[v692];
                  v695 = -(v692 * 16) - (_QWORD)base + v693 - 1;
                  if ( (((unsigned __int8)((unsigned int)v695 >> 4) + 1) & 7) != 0 )
                  {
                    v696 = -(__int64)(((unsigned __int8)((unsigned int)v695 >> 4) + 1) & 7);
                    do
                    {
                      v694->tt = 0;
                      ++v694;
                      ++v696;
                    }
                    while ( v696 );
                  }
                  if ( v695 >= 0x70 )
                  {
                    do
                    {
                      v694->tt = 0;
                      v694[1].tt = 0;
                      v694[2].tt = 0;
                      v694[3].tt = 0;
                      v694[4].tt = 0;
                      v694[5].tt = 0;
                      v694[6].tt = 0;
                      v694[7].tt = 0;
                      v694 += 8;
                    }
                    while ( v694 < v691 );
                  }
                }
                v2->base = base;
                v2->top = v691;
                switch ( LOBYTE(savedpc->v) )
                {
                  case 0:
                    goto LABEL_2;
                  case 1:
                    goto LABEL_623;
                  case 2:
                    goto LABEL_3;
                  case 3:
                    goto LABEL_4;
                  case 4:
                    goto LABEL_5;
                  case 5:
                    goto LABEL_6;
                  case 6:
                    goto LABEL_7;
                  case 7:
                    goto LABEL_8;
                  case 8:
                    goto LABEL_13;
                  case 9:
                    goto LABEL_23;
                  case 0xA:
                    goto LABEL_24;
                  case 0xB:
                    goto LABEL_29;
                  case 0xC:
                    goto LABEL_33;
                  case 0xD:
                    goto LABEL_70;
                  case 0xE:
                    goto LABEL_78;
                  case 0xF:
                    goto LABEL_37;
                  case 0x10:
                    goto LABEL_51;
                  case 0x11:
                    goto LABEL_91;
                  case 0x12:
                    goto LABEL_96;
                  case 0x13:
                    goto LABEL_106;
                  case 0x14:
                    goto LABEL_119;
                  case 0x15:
                    goto LABEL_141;
                  case 0x16:
                    goto LABEL_168;
                  case 0x17:
                    goto LABEL_185;
                  case 0x18:
                    goto LABEL_605;
                  case 0x19:
                    goto LABEL_186;
                  case 0x1A:
                    goto LABEL_189;
                  case 0x1B:
                    goto LABEL_193;
                  case 0x1C:
                    goto LABEL_277;
                  case 0x1D:
                    goto LABEL_308;
                  case 0x1E:
                    goto LABEL_235;
                  case 0x1F:
                    goto LABEL_293;
                  case 0x20:
                    goto LABEL_324;
                  case 0x21:
                    goto LABEL_339;
                  case 0x22:
                    goto LABEL_348;
                  case 0x23:
                    goto LABEL_357;
                  case 0x24:
                    goto LABEL_368;
                  case 0x25:
                    goto LABEL_379;
                  case 0x26:
                    goto LABEL_383;
                  case 0x27:
                    goto LABEL_387;
                  case 0x28:
                    goto LABEL_390;
                  case 0x29:
                    goto LABEL_393;
                  case 0x2A:
                    goto LABEL_401;
                  case 0x2B:
                    goto LABEL_409;
                  case 0x2C:
                    goto LABEL_412;
                  case 0x2D:
                    goto LABEL_421;
                  case 0x2E:
                    goto LABEL_425;
                  case 0x2F:
                    goto LABEL_429;
                  case 0x30:
                    goto LABEL_433;
                  case 0x31:
                    goto LABEL_437;
                  case 0x32:
                    goto LABEL_440;
                  case 0x33:
                    goto LABEL_441;
                  case 0x34:
                    goto LABEL_449;
                  case 0x35:
                    goto LABEL_454;
                  case 0x36:
                    goto LABEL_459;
                  case 0x37:
                    goto LABEL_462;
                  case 0x38:
                    goto LABEL_476;
                  case 0x39:
                    goto LABEL_487;
                  case 0x3A:
                    goto LABEL_495;
                  case 0x3B:
                    goto LABEL_501;
                  case 0x3C:
                    goto LABEL_518;
                  case 0x3D:
                    goto LABEL_526;
                  case 0x3E:
                    goto LABEL_542;
                  case 0x3F:
                    goto LABEL_550;
                  case 0x40:
                    goto LABEL_569;
                  case 0x41:
                    continue;
                  case 0x42:
                    goto LABEL_608;
                  case 0x43:
                    goto LABEL_609;
                  case 0x44:
                    goto LABEL_612;
                  case 0x45:
                    goto LABEL_622;
                }
              }
            }
            v688 = v686;
            base[v688].value.gc = base[v684 / 0xFFFFFFFFFFFFFFF0LL + v688].value.gc;
            base[v688].tt = base[v684 / 0xFFFFFFFFFFFFFFF0LL + v688].tt;
            base[v684 / 0xFFFFFFFFFFFFFFF0LL + v688].tt = 0;
            goto LABEL_596;
          }
        }
        break;
      }
      v682 = &v681[7].tt;
      v683 = v675 - v676;
      do
      {
        *(v682 - 28) = 0;
        *(v682 - 24) = 0;
        *(v682 - 20) = 0;
        *(v682 - 16) = 0;
        *(v682 - 12) = 0;
        *(v682 - 8) = 0;
        *(v682 - 4) = 0;
        *v682 = 0;
        v682 += 32;
        v683 -= 8;
      }
      while ( v683 );
      goto LABEL_587;
    case 0x42:
LABEL_608:
      while ( 2 )
      {
        v700 = (savedpc->v >> 4) & 0xFF0;
        v701 = savedpc[1].v;
        *(GCObject **)((char *)&base->value.gc + v700) = k[v701].value.gc;
        *(int *)((char *)&base->tt + v700) = k[v701].tt;
        v702 = LOBYTE(savedpc[2].v);
        savedpc += 2;
        switch ( v702 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            continue;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x43:
LABEL_609:
      while ( 2 )
      {
        v703 = (void (__fastcall *)(lua_State *))v2->global->interrupt;
        if ( v703 )
        {
          v2->ci->savedpc = savedpc;
          v703(v2);
          base = v2->base;
        }
        v704 = (int)savedpc->v >> 8;
        v705 = LOBYTE(savedpc[v704 + 1].v);
        savedpc += v704 + 1;
        switch ( v705 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            continue;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            goto LABEL_622;
        }
      }
    case 0x44:
LABEL_612:
      while ( 2 )
      {
        while ( 2 )
        {
          v706 = savedpc->v;
          *(_QWORD *)v737 = v706 >> 24;
          v707 = savedpc[(v706 >> 24) + 1].v;
          v708 = (StkId)((char *)base + ((v707 >> 4) & 0xFF0));
          LODWORD(v709) = BYTE2(v707);
          if ( !BYTE2(v707) )
            v709 = (unsigned __int64)((char *)v2->top - (char *)v708) >> 4;
          ++savedpc;
          v710 = luauF_table[BYTE1(v706)];
          if ( v710 && *((_BYTE *)v751.gc->ts.tsv.atom + 14) )
          {
            v711 = base;
            v712 = HIBYTE(v707);
            v713 = v710(v2, v708, v709 - 1, v712 - 1);
            if ( v713 >= 0 )
            {
              base = v711;
              if ( v712 )
              {
                v2->top = v2->ci->top;
                v714 = LOBYTE(savedpc[v737[0] + 1].v);
                savedpc += (unsigned int)v737[0] + 1;
                switch ( v714 )
                {
                  case 0LL:
                    goto LABEL_2;
                  case 1LL:
                    goto LABEL_623;
                  case 2LL:
                    goto LABEL_3;
                  case 3LL:
                    goto LABEL_4;
                  case 4LL:
                    goto LABEL_5;
                  case 5LL:
                    goto LABEL_6;
                  case 6LL:
                    goto LABEL_7;
                  case 7LL:
                    goto LABEL_8;
                  case 8LL:
                    goto LABEL_13;
                  case 9LL:
                    goto LABEL_23;
                  case 10LL:
                    goto LABEL_24;
                  case 11LL:
                    goto LABEL_29;
                  case 12LL:
                    goto LABEL_33;
                  case 13LL:
                    goto LABEL_70;
                  case 14LL:
                    goto LABEL_78;
                  case 15LL:
                    goto LABEL_37;
                  case 16LL:
                    goto LABEL_51;
                  case 17LL:
                    goto LABEL_91;
                  case 18LL:
                    goto LABEL_96;
                  case 19LL:
                    goto LABEL_106;
                  case 20LL:
                    goto LABEL_119;
                  case 21LL:
                    goto LABEL_141;
                  case 22LL:
                    goto LABEL_168;
                  case 23LL:
                    goto LABEL_185;
                  case 24LL:
                    goto LABEL_605;
                  case 25LL:
                    goto LABEL_186;
                  case 26LL:
                    goto LABEL_189;
                  case 27LL:
                    goto LABEL_193;
                  case 28LL:
                    goto LABEL_277;
                  case 29LL:
                    goto LABEL_308;
                  case 30LL:
                    goto LABEL_235;
                  case 31LL:
                    goto LABEL_293;
                  case 32LL:
                    goto LABEL_324;
                  case 33LL:
                    goto LABEL_339;
                  case 34LL:
                    goto LABEL_348;
                  case 35LL:
                    goto LABEL_357;
                  case 36LL:
                    goto LABEL_368;
                  case 37LL:
                    goto LABEL_379;
                  case 38LL:
                    goto LABEL_383;
                  case 39LL:
                    goto LABEL_387;
                  case 40LL:
                    goto LABEL_390;
                  case 41LL:
                    goto LABEL_393;
                  case 42LL:
                    goto LABEL_401;
                  case 43LL:
                    goto LABEL_409;
                  case 44LL:
                    goto LABEL_412;
                  case 45LL:
                    goto LABEL_421;
                  case 46LL:
                    goto LABEL_425;
                  case 47LL:
                    goto LABEL_429;
                  case 48LL:
                    goto LABEL_433;
                  case 49LL:
                    goto LABEL_437;
                  case 50LL:
                    goto LABEL_440;
                  case 51LL:
                    goto LABEL_441;
                  case 52LL:
                    goto LABEL_449;
                  case 53LL:
                    goto LABEL_454;
                  case 54LL:
                    goto LABEL_459;
                  case 55LL:
                    goto LABEL_462;
                  case 56LL:
                    goto LABEL_476;
                  case 57LL:
                    goto LABEL_487;
                  case 58LL:
                    goto LABEL_495;
                  case 59LL:
                    goto LABEL_501;
                  case 60LL:
                    goto LABEL_518;
                  case 61LL:
                    goto LABEL_526;
                  case 62LL:
                    goto LABEL_542;
                  case 63LL:
                    goto LABEL_550;
                  case 64LL:
                    goto LABEL_569;
                  case 65LL:
                    goto LABEL_576;
                  case 66LL:
                    goto LABEL_608;
                  case 67LL:
                    goto LABEL_609;
                  case 68LL:
                    continue;
                  case 69LL:
                    goto LABEL_622;
                }
              }
              v2->top = &v708[v713];
              v715 = LOBYTE(savedpc[v737[0] + 1].v);
              savedpc += (unsigned int)v737[0] + 1;
              switch ( v715 )
              {
                case 0LL:
                  goto LABEL_2;
                case 1LL:
                  goto LABEL_623;
                case 2LL:
                  goto LABEL_3;
                case 3LL:
                  goto LABEL_4;
                case 4LL:
                  goto LABEL_5;
                case 5LL:
                  goto LABEL_6;
                case 6LL:
                  goto LABEL_7;
                case 7LL:
                  goto LABEL_8;
                case 8LL:
                  goto LABEL_13;
                case 9LL:
                  goto LABEL_23;
                case 10LL:
                  goto LABEL_24;
                case 11LL:
                  goto LABEL_29;
                case 12LL:
                  goto LABEL_33;
                case 13LL:
                  goto LABEL_70;
                case 14LL:
                  goto LABEL_78;
                case 15LL:
                  goto LABEL_37;
                case 16LL:
                  goto LABEL_51;
                case 17LL:
                  goto LABEL_91;
                case 18LL:
                  goto LABEL_96;
                case 19LL:
                  goto LABEL_106;
                case 20LL:
                  goto LABEL_119;
                case 21LL:
                  goto LABEL_141;
                case 22LL:
                  goto LABEL_168;
                case 23LL:
                  goto LABEL_185;
                case 24LL:
                  goto LABEL_605;
                case 25LL:
                  goto LABEL_186;
                case 26LL:
                  goto LABEL_189;
                case 27LL:
                  goto LABEL_193;
                case 28LL:
                  goto LABEL_277;
                case 29LL:
                  goto LABEL_308;
                case 30LL:
                  goto LABEL_235;
                case 31LL:
                  goto LABEL_293;
                case 32LL:
                  goto LABEL_324;
                case 33LL:
                  goto LABEL_339;
                case 34LL:
                  goto LABEL_348;
                case 35LL:
                  goto LABEL_357;
                case 36LL:
                  goto LABEL_368;
                case 37LL:
                  goto LABEL_379;
                case 38LL:
                  goto LABEL_383;
                case 39LL:
                  goto LABEL_387;
                case 40LL:
                  goto LABEL_390;
                case 41LL:
                  goto LABEL_393;
                case 42LL:
                  goto LABEL_401;
                case 43LL:
                  goto LABEL_409;
                case 44LL:
                  goto LABEL_412;
                case 45LL:
                  goto LABEL_421;
                case 46LL:
                  goto LABEL_425;
                case 47LL:
                  goto LABEL_429;
                case 48LL:
                  goto LABEL_433;
                case 49LL:
                  goto LABEL_437;
                case 50LL:
                  goto LABEL_440;
                case 51LL:
                  goto LABEL_441;
                case 52LL:
                  goto LABEL_449;
                case 53LL:
                  goto LABEL_454;
                case 54LL:
                  goto LABEL_459;
                case 55LL:
                  goto LABEL_462;
                case 56LL:
                  goto LABEL_476;
                case 57LL:
                  goto LABEL_487;
                case 58LL:
                  goto LABEL_495;
                case 59LL:
                  goto LABEL_501;
                case 60LL:
                  goto LABEL_518;
                case 61LL:
                  goto LABEL_526;
                case 62LL:
                  goto LABEL_542;
                case 63LL:
                  goto LABEL_550;
                case 64LL:
                  goto LABEL_569;
                case 65LL:
                  goto LABEL_576;
                case 66LL:
                  goto LABEL_608;
                case 67LL:
                  goto LABEL_609;
                case 68LL:
                  continue;
                case 69LL:
                  goto LABEL_622;
              }
            }
            base = v711;
            switch ( LOBYTE(savedpc->v) )
            {
              case 0:
                goto LABEL_2;
              case 1:
                goto LABEL_623;
              case 2:
                goto LABEL_3;
              case 3:
                goto LABEL_4;
              case 4:
                goto LABEL_5;
              case 5:
                goto LABEL_6;
              case 6:
                goto LABEL_7;
              case 7:
                goto LABEL_8;
              case 8:
                goto LABEL_13;
              case 9:
                goto LABEL_23;
              case 0xA:
                goto LABEL_24;
              case 0xB:
                goto LABEL_29;
              case 0xC:
                goto LABEL_33;
              case 0xD:
                goto LABEL_70;
              case 0xE:
                goto LABEL_78;
              case 0xF:
                goto LABEL_37;
              case 0x10:
                goto LABEL_51;
              case 0x11:
                goto LABEL_91;
              case 0x12:
                goto LABEL_96;
              case 0x13:
                goto LABEL_106;
              case 0x14:
                goto LABEL_119;
              case 0x15:
                goto LABEL_141;
              case 0x16:
                goto LABEL_168;
              case 0x17:
                goto LABEL_185;
              case 0x18:
                goto LABEL_605;
              case 0x19:
                goto LABEL_186;
              case 0x1A:
                goto LABEL_189;
              case 0x1B:
                goto LABEL_193;
              case 0x1C:
                goto LABEL_277;
              case 0x1D:
                goto LABEL_308;
              case 0x1E:
                goto LABEL_235;
              case 0x1F:
                goto LABEL_293;
              case 0x20:
                goto LABEL_324;
              case 0x21:
                goto LABEL_339;
              case 0x22:
                goto LABEL_348;
              case 0x23:
                goto LABEL_357;
              case 0x24:
                goto LABEL_368;
              case 0x25:
                goto LABEL_379;
              case 0x26:
                goto LABEL_383;
              case 0x27:
                goto LABEL_387;
              case 0x28:
                goto LABEL_390;
              case 0x29:
                goto LABEL_393;
              case 0x2A:
                goto LABEL_401;
              case 0x2B:
                goto LABEL_409;
              case 0x2C:
                goto LABEL_412;
              case 0x2D:
                goto LABEL_421;
              case 0x2E:
                goto LABEL_425;
              case 0x2F:
                goto LABEL_429;
              case 0x30:
                goto LABEL_433;
              case 0x31:
                goto LABEL_437;
              case 0x32:
                goto LABEL_440;
              case 0x33:
                goto LABEL_441;
              case 0x34:
                goto LABEL_449;
              case 0x35:
                goto LABEL_454;
              case 0x36:
                goto LABEL_459;
              case 0x37:
                goto LABEL_462;
              case 0x38:
                goto LABEL_476;
              case 0x39:
                goto LABEL_487;
              case 0x3A:
                goto LABEL_495;
              case 0x3B:
                goto LABEL_501;
              case 0x3C:
                goto LABEL_518;
              case 0x3D:
                goto LABEL_526;
              case 0x3E:
                goto LABEL_542;
              case 0x3F:
                goto LABEL_550;
              case 0x40:
                goto LABEL_569;
              case 0x41:
                goto LABEL_576;
              case 0x42:
                goto LABEL_608;
              case 0x43:
                goto LABEL_609;
              case 0x44:
                continue;
              case 0x45:
                goto LABEL_622;
            }
          }
          break;
        }
        switch ( LOBYTE(savedpc->v) )
        {
          case 0:
            goto LABEL_2;
          case 1:
            goto LABEL_623;
          case 2:
            goto LABEL_3;
          case 3:
            goto LABEL_4;
          case 4:
            goto LABEL_5;
          case 5:
            goto LABEL_6;
          case 6:
            goto LABEL_7;
          case 7:
            goto LABEL_8;
          case 8:
            goto LABEL_13;
          case 9:
            goto LABEL_23;
          case 0xA:
            goto LABEL_24;
          case 0xB:
            goto LABEL_29;
          case 0xC:
            goto LABEL_33;
          case 0xD:
            goto LABEL_70;
          case 0xE:
            goto LABEL_78;
          case 0xF:
            goto LABEL_37;
          case 0x10:
            goto LABEL_51;
          case 0x11:
            goto LABEL_91;
          case 0x12:
            goto LABEL_96;
          case 0x13:
            goto LABEL_106;
          case 0x14:
            goto LABEL_119;
          case 0x15:
            goto LABEL_141;
          case 0x16:
            goto LABEL_168;
          case 0x17:
            goto LABEL_185;
          case 0x18:
            goto LABEL_605;
          case 0x19:
            goto LABEL_186;
          case 0x1A:
            goto LABEL_189;
          case 0x1B:
            goto LABEL_193;
          case 0x1C:
            goto LABEL_277;
          case 0x1D:
            goto LABEL_308;
          case 0x1E:
            goto LABEL_235;
          case 0x1F:
            goto LABEL_293;
          case 0x20:
            goto LABEL_324;
          case 0x21:
            goto LABEL_339;
          case 0x22:
            goto LABEL_348;
          case 0x23:
            goto LABEL_357;
          case 0x24:
            goto LABEL_368;
          case 0x25:
            goto LABEL_379;
          case 0x26:
            goto LABEL_383;
          case 0x27:
            goto LABEL_387;
          case 0x28:
            goto LABEL_390;
          case 0x29:
            goto LABEL_393;
          case 0x2A:
            goto LABEL_401;
          case 0x2B:
            goto LABEL_409;
          case 0x2C:
            goto LABEL_412;
          case 0x2D:
            goto LABEL_421;
          case 0x2E:
            goto LABEL_425;
          case 0x2F:
            goto LABEL_429;
          case 0x30:
            goto LABEL_433;
          case 0x31:
            goto LABEL_437;
          case 0x32:
            goto LABEL_440;
          case 0x33:
            goto LABEL_441;
          case 0x34:
            goto LABEL_449;
          case 0x35:
            goto LABEL_454;
          case 0x36:
            goto LABEL_459;
          case 0x37:
            goto LABEL_462;
          case 0x38:
            goto LABEL_476;
          case 0x39:
            goto LABEL_487;
          case 0x3A:
            goto LABEL_495;
          case 0x3B:
            goto LABEL_501;
          case 0x3C:
            goto LABEL_518;
          case 0x3D:
            goto LABEL_526;
          case 0x3E:
            goto LABEL_542;
          case 0x3F:
            goto LABEL_550;
          case 0x40:
            goto LABEL_569;
          case 0x41:
            goto LABEL_576;
          case 0x42:
            goto LABEL_608;
          case 0x43:
            goto LABEL_609;
          case 0x44:
            continue;
          case 0x45:
            goto LABEL_622;
        }
      }
    case 0x45:
LABEL_622:
      while ( 2 )
      {
        savedpc->v = (savedpc->v + (((signed int)savedpc->v < 2147483392) << 8)) & 0xFFFFFF00 | 0x45;
        v716 = LOBYTE(savedpc[1].v);
        ++savedpc;
        switch ( v716 )
        {
          case 0LL:
            goto LABEL_2;
          case 1LL:
            goto LABEL_623;
          case 2LL:
            goto LABEL_3;
          case 3LL:
            goto LABEL_4;
          case 4LL:
            goto LABEL_5;
          case 5LL:
            goto LABEL_6;
          case 6LL:
            goto LABEL_7;
          case 7LL:
            goto LABEL_8;
          case 8LL:
            goto LABEL_13;
          case 9LL:
            goto LABEL_23;
          case 10LL:
            goto LABEL_24;
          case 11LL:
            goto LABEL_29;
          case 12LL:
            goto LABEL_33;
          case 13LL:
            goto LABEL_70;
          case 14LL:
            goto LABEL_78;
          case 15LL:
            goto LABEL_37;
          case 16LL:
            goto LABEL_51;
          case 17LL:
            goto LABEL_91;
          case 18LL:
            goto LABEL_96;
          case 19LL:
            goto LABEL_106;
          case 20LL:
            goto LABEL_119;
          case 21LL:
            goto LABEL_141;
          case 22LL:
            goto LABEL_168;
          case 23LL:
            goto LABEL_185;
          case 24LL:
            goto LABEL_605;
          case 25LL:
            goto LABEL_186;
          case 26LL:
            goto LABEL_189;
          case 27LL:
            goto LABEL_193;
          case 28LL:
            goto LABEL_277;
          case 29LL:
            goto LABEL_308;
          case 30LL:
            goto LABEL_235;
          case 31LL:
            goto LABEL_293;
          case 32LL:
            goto LABEL_324;
          case 33LL:
            goto LABEL_339;
          case 34LL:
            goto LABEL_348;
          case 35LL:
            goto LABEL_357;
          case 36LL:
            goto LABEL_368;
          case 37LL:
            goto LABEL_379;
          case 38LL:
            goto LABEL_383;
          case 39LL:
            goto LABEL_387;
          case 40LL:
            goto LABEL_390;
          case 41LL:
            goto LABEL_393;
          case 42LL:
            goto LABEL_401;
          case 43LL:
            goto LABEL_409;
          case 44LL:
            goto LABEL_412;
          case 45LL:
            goto LABEL_421;
          case 46LL:
            goto LABEL_425;
          case 47LL:
            goto LABEL_429;
          case 48LL:
            goto LABEL_433;
          case 49LL:
            goto LABEL_437;
          case 50LL:
            goto LABEL_440;
          case 51LL:
            goto LABEL_441;
          case 52LL:
            goto LABEL_449;
          case 53LL:
            goto LABEL_454;
          case 54LL:
            goto LABEL_459;
          case 55LL:
            goto LABEL_462;
          case 56LL:
            goto LABEL_476;
          case 57LL:
            goto LABEL_487;
          case 58LL:
            goto LABEL_495;
          case 59LL:
            goto LABEL_501;
          case 60LL:
            goto LABEL_518;
          case 61LL:
            goto LABEL_526;
          case 62LL:
            goto LABEL_542;
          case 63LL:
            goto LABEL_550;
          case 64LL:
            goto LABEL_569;
          case 65LL:
            goto LABEL_576;
          case 66LL:
            goto LABEL_608;
          case 67LL:
            goto LABEL_609;
          case 68LL:
            goto LABEL_612;
          case 69LL:
            continue;
        }
      }
  }
}


// Address: 0x116a3c0 | Name: _Z12luau_precallP9lua_StateP10lua_TValuei
int __fastcall luau_precall(lua_State *L, StkId func, int nresults)
{
  StkId v4; // r15
  Value v6; // r12
  CallInfo *ci; // rax
  CallInfo_1 *v8; // rax
  TValue *v9; // r15
  StkId top; // rcx
  int stacksize; // esi
  __int64 v12; // rdx
  int v13; // eax
  CallInfo *v14; // rcx
  TValue *v15; // rdx
  StkId v16; // rsi
  TValue *v17; // rdi
  int v18; // eax
  int v20; // eax

  v4 = func;
  if ( func->tt != 8 )
    v4 = luau_tryfuncTM(L, func);
  v6.gc = (GCObject *)v4->value;
  ci = L->ci;
  if ( ci == L->end_ci )
  {
    v8 = luaD_growCI(L);
  }
  else
  {
    v8 = ci + 1;
    L->ci = v8;
  }
  v8->func = v4;
  v9 = v4 + 1;
  v8->base = v9;
  top = L->top;
  stacksize = v6.gc->cl.c.stacksize;
  v12 = 16LL * v6.gc->cl.c.stacksize;
  v8->top = &top[(unsigned __int64)v12 / 0x10];
  v8->tailcalls = 0;
  v8->nresults = nresults;
  L->base = v9;
  if ( (char *)L->stack_last - (char *)top <= v12 )
    luaD_growstack(L, stacksize);
  if ( v6.gc->ts.tsv.reserved )
  {
    v13 = v6.gc->cl.c.f(L);
    if ( v13 < 0 )
    {
      return 2;
    }
    else
    {
      v14 = L->ci;
      v15 = v14->func;
      if ( v13 && nresults )
      {
        v16 = L->top;
        v17 = &v16[-v13];
        do
        {
          v15->value.gc = v17->value.gc;
          v15->tt = v17->tt;
          ++v15;
          v18 = nresults - 1;
          if ( ++v17 >= v16 )
            break;
          --nresults;
        }
        while ( nresults );
      }
      else
      {
        v18 = nresults;
      }
      if ( v18 > 0 )
      {
        v20 = v18 + 1;
        do
        {
          v15->tt = 0;
          ++v15;
          --v20;
        }
        while ( v20 > 1 );
      }
      L->ci = v14 - 1;
      L->base = v14[-1].base;
      L->top = v15;
      return 1;
    }
  }
  else
  {
    L->ci->savedpc = (const InstructionV *)*((_QWORD *)v6.gc->cl.c.f + 9);
    return 0;
  }
}


// Address: 0x116a510 | Name: _Z14luau_rawresumeP9lua_StatePv
void __fastcall luau_rawresume(lua_State *L, void *ud)
{
  CallInfo *v3; // r8
  TValue *func; // rcx
  StkId top; // rdx
  int nresults; // eax
  int v7; // edi
  CallInfo *ci; // rdx
  int v9; // edi

  if ( !L->status )
  {
    if ( luau_precall(L, (StkId)ud - 1, -1) )
      return;
    ci = L->ci;
    goto LABEL_18;
  }
  L->status = 0;
  v3 = L->ci;
  func = v3->func;
  if ( !func->value.gc->ts.tsv.reserved )
  {
    L->base = v3->base;
    ci = v3;
LABEL_18:
    luau_execute(L, -858993459 * ((unsigned __int64)((char *)ci - (char *)L->base_ci) >> 3));
    return;
  }
  top = L->top;
  nresults = v3->nresults;
  if ( top > ud && nresults )
  {
    do
    {
      func->value.gc = *(GCObject **)ud;
      func->tt = *((_DWORD *)ud + 2);
      ++func;
      v7 = nresults - 1;
      ud = (char *)ud + 16;
      if ( ud >= top )
        break;
      --nresults;
    }
    while ( nresults );
  }
  else
  {
    v7 = v3->nresults;
  }
  ci = v3 - 1;
  if ( v7 > 0 )
  {
    v9 = v7 + 1;
    do
    {
      func->tt = 0;
      ++func;
      --v9;
    }
    while ( v9 > 1 );
  }
  L->ci = ci;
  L->base = v3[-1].base;
  if ( v3->nresults != -1 )
    func = ci->top;
  L->top = func;
  if ( ci != L->base_ci )
    goto LABEL_18;
}


// Address: 0x116a5f0 | Name: _Z14luau_backtraceP9lua_Statei
lua_State *__fastcall luau_backtrace(lua_State *a1, __int64 a2, int a3)
{
  lua_State *v3; // rbx
  __int64 v4; // r13
  int v5; // eax
  __int64 v6; // rbp
  __int64 v7; // r15
  __int64 i; // r12
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rax
  bool v13; // zf
  const char *v14; // rbp
  const char *v15; // rax
  size_t v16; // rax
  const char *v17; // rsi
  __int64 v18; // rbp
  char s[32]; // [rsp+10h] [rbp-58h] BYREF
  unsigned __int64 v22; // [rsp+30h] [rbp-38h]

  v3 = a1;
  v22 = __readfsqword(0x28u);
  *(_OWORD *)&a1->next = 0;
  a1->ci = 0;
  v4 = *(_QWORD *)(a2 + 96);
  v5 = -858993459 * ((unsigned __int64)(*(_QWORD *)(a2 + 16) - v4) >> 3) - a3;
  if ( v5 > 0 )
  {
    v6 = a2;
    v7 = v5;
    for ( i = 40LL * v5; ; i -= 40 )
    {
      v9 = **(_QWORD **)(v4 + i + 24);
      if ( !*(_BYTE *)(v9 + 10) )
      {
        v10 = *(_QWORD *)(v9 + 32);
        v11 = *(_QWORD *)(v4 + i + 16);
        v12 = *(_QWORD *)(v10 + 40);
        if ( v12 )
        {
          v13 = *(_BYTE *)(v12 + 40) == 61;
          v14 = (const char *)(v12 + 40);
          v15 = (const char *)(v12 + 41);
          if ( v13 )
            v14 = v15;
          v16 = strlen(v14);
          if ( v16 >= 0x100 )
            v16 = 256;
          v17 = v14;
          v6 = a2;
          std::string::append(a1, v17, v16);
        }
        if ( *(_DWORD *)(v10 + 104) )
        {
          sprintf(
            s,
            "%d",
            *(_DWORD *)(*(_QWORD *)(v10 + 24)
                      + 4 * (((unsigned __int64)(v11 - *(_QWORD *)(v10 + 72)) >> 2) - (i + v4 != *(_QWORD *)(v6 + 16)))));
          std::string::push_back(a1, 58);
          std::string::append(a1, s);
        }
        v18 = *(_QWORD *)(v10 + 88);
        v3 = a1;
        if ( v18 )
        {
          std::string::append(a1, " function ");
          std::string::append(a1, (const char *)(v18 + 40));
        }
        std::string::push_back(a1, 10);
        v6 = a2;
      }
      if ( v7 < 2 )
        break;
      --v7;
      v4 = *(_QWORD *)(v6 + 96);
    }
  }
  return v3;
}


// Address: 0x116a7c0 | Name: _Z9luau_loadP9lua_StatePKcS2_m
int __fastcall luau_load(lua_State *L, const char *chunkname, const char *data, size_t size)
{
  lua_State *v5; // r15
  char v6; // bl
  global_State *global; // rax
  size_t v8; // rax
  int v9; // ecx
  __int64 v10; // r12
  unsigned int v11; // eax
  char v12; // dl
  int v13; // r14d
  size_t v14; // rbp
  unsigned __int64 v15; // rbx
  __int64 v16; // r15
  int v17; // ecx
  unsigned int v18; // eax
  char v19; // dl
  __int64 v20; // rbp
  unsigned int v22; // ebp
  char v23; // al
  unsigned __int64 v24; // rax
  __int64 v25; // rdi
  _QWORD *v26; // rcx
  __int64 v27; // rsi
  int v28; // ebx
  _QWORD *v29; // rax
  _QWORD *v30; // r14
  _QWORD *v31; // rdi
  unsigned __int64 v32; // rbx
  __int64 v33; // rdi
  __int64 v34; // rdx
  __int64 v35; // r14
  __int64 v36; // rbp
  __int128 v37; // xmm1
  char *v38; // rax
  global_State *v39; // rdx
  char v40; // cl
  __int64 v41; // r12
  int v42; // ecx
  int v43; // edx
  char v44; // si
  const char *v45; // rax
  __int64 v46; // rcx
  const char *v47; // rsi
  __int64 v48; // r14
  int v49; // esi
  int v50; // ecx
  int v51; // eax
  char v52; // dl
  void *v53; // rax
  char *v54; // r8
  __int64 v55; // r9
  __int64 v56; // rbp
  int v57; // ecx
  __int64 v58; // rbx
  int v59; // eax
  TValue *top; // rcx
  GCObject *v61; // rax
  __int64 v62; // rcx
  GCObject *v63; // rax
  int v64; // ecx
  int v65; // edx
  char v66; // si
  __int64 v67; // rcx
  GCObject *next; // rax
  __int64 v69; // rcx
  int v70; // ecx
  int v71; // r14d
  char v72; // al
  Table_1 *v73; // r12
  lua_State_0 *v74; // rbx
  int i; // r15d
  int v76; // ecx
  int v77; // eax
  char v78; // dl
  TValue *v79; // rax
  GCObject *v80; // rax
  __int64 v81; // rcx
  StkId v82; // rcx
  GCObject *v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rdx
  int v86; // ecx
  int v87; // eax
  char v88; // dl
  __int64 v89; // r9
  __int64 v90; // rdx
  _QWORD *v91; // r8
  int v92; // ecx
  int v93; // esi
  char v94; // bl
  int v95; // ecx
  int v96; // eax
  char v97; // dl
  __int64 v98; // rax
  int v99; // ecx
  int v100; // eax
  char v101; // dl
  _DWORD *v102; // rax
  char *v103; // r9
  __int64 v104; // rdx
  int v105; // r8d
  int v106; // ecx
  int v107; // edi
  char v108; // si
  int v109; // ecx
  int v110; // eax
  char v111; // dl
  _QWORD *v112; // rax
  __int64 v113; // r8
  __int64 j; // r9
  __int64 v115; // r10
  const char *v116; // rbx
  int v117; // ecx
  __int64 v118; // rdi
  int v119; // esi
  __int64 v120; // rdx
  const char *v121; // rbp
  char v122; // r11
  __int64 v123; // rcx
  int v124; // ecx
  int v125; // ebx
  char *v126; // rsi
  char v127; // r11
  int v128; // ecx
  int v129; // edx
  char v130; // bp
  int v131; // ecx
  int v132; // eax
  char v133; // dl
  void *v134; // rax
  __int64 v135; // rax
  __int64 v136; // rdx
  unsigned __int64 v137; // r8
  unsigned __int64 v138; // rbx
  int v139; // ecx
  int v140; // esi
  char v141; // bp
  __int64 v142; // rcx
  const char *v143; // r13
  int v144; // edx
  int v145; // ecx
  char v146; // si
  __int64 v147; // rbx
  Value v148; // rbp
  GCObject *v149; // rax
  global_State *v150; // rcx
  StkId v151; // rcx
  StkId v152; // rcx
  lua_State_0 *v154; // [rsp+8h] [rbp-F0h]
  _QWORD *ptr; // [rsp+10h] [rbp-E8h]
  _QWORD *v156; // [rsp+18h] [rbp-E0h]
  char *v157; // [rsp+20h] [rbp-D8h]
  void *v158; // [rsp+28h] [rbp-D0h]
  unsigned __int64 v159; // [rsp+30h] [rbp-C8h]
  unsigned __int64 v160; // [rsp+38h] [rbp-C0h]
  unsigned __int64 v161; // [rsp+40h] [rbp-B8h]
  lu_mem GCthreshold; // [rsp+48h] [rbp-B0h]
  TString *v163; // [rsp+50h] [rbp-A8h]
  _QWORD *v164; // [rsp+58h] [rbp-A0h]
  _QWORD *v165; // [rsp+60h] [rbp-98h]
  __int64 v166; // [rsp+68h] [rbp-90h]
  char out[8]; // [rsp+70h] [rbp-88h] BYREF
  int v168; // [rsp+78h] [rbp-80h]
  unsigned __int64 v169; // [rsp+C0h] [rbp-38h]

  v5 = L;
  v169 = __readfsqword(0x28u);
  v6 = *data;
  if ( *data == 1 )
  {
    global = L->global;
    GCthreshold = global->GCthreshold;
    global->GCthreshold = -3;
    v8 = strlen(chunkname);
    v163 = luaS_newlstr(L, chunkname, v8);
    v9 = 0;
    v10 = 1;
    v11 = 0;
    do
    {
      v12 = data[v10++];
      v11 |= (v12 & 0x7F) << v9;
      v9 += 7;
    }
    while ( v12 < 0 );
    v13 = 0;
    if ( v11 )
    {
      v161 = v11;
      v14 = 8LL * v11;
      v15 = 0;
      v158 = operator new(v14);
      memset(v158, 0, v14);
      do
      {
        v16 = v10;
        v17 = 0;
        v18 = 0;
        do
        {
          v19 = data[v16++];
          v18 |= (v19 & 0x7F) << v17;
          v17 += 7;
        }
        while ( v19 < 0 );
        v20 = v18;
        *((_QWORD *)v158 + v15) = luaS_newlstr(L, &data[v16], v18);
        v10 = v16 + v20;
        ++v15;
      }
      while ( v15 < v161 );
      v156 = v158;
      v10 = v16 + v20;
      v5 = L;
    }
    else
    {
      v156 = 0;
      v158 = 0;
    }
    v22 = 0;
    do
    {
      v23 = data[v10++];
      v22 |= (v23 & 0x7F) << v13;
      v13 += 7;
    }
    while ( v23 < 0 );
    if ( v22 )
    {
      ptr = operator new(8LL * v22);
      v24 = v22 - 1LL;
      if ( (v22 & 7) != 0 )
      {
        v25 = 0;
        v26 = ptr;
        do
        {
          *v26++ = 0;
          ++v25;
        }
        while ( (v22 & 7) != v25 );
        v27 = v22 - v25;
        if ( v24 < 7 )
          goto LABEL_27;
      }
      else
      {
        v26 = ptr;
        v27 = v22;
        if ( v24 < 7 )
        {
LABEL_27:
          v32 = 0;
          v159 = v22;
          while ( 1 )
          {
            v160 = v32;
            v38 = (char *)luaM_realloc_(v5, 0, 0, 0x88u, LuaAllocType::LuaAllocType_Proto);
            v39 = v5->global;
            *(_QWORD *)v38 = v39->rootgc;
            v39->rootgc = (GCObject *)v38;
            v38[9] = v39->currentwhite & 3;
            v38[8] = 9;
            v154 = (lua_State_0 *)(v38 + 16);
            v165 = v38 + 88;
            *(_OWORD *)(v38 + 44) = 0;
            *((_OWORD *)v38 + 2) = 0;
            *((_OWORD *)v38 + 1) = 0;
            *((_OWORD *)v38 + 4) = 0;
            *((_DWORD *)v38 + 20) = 0;
            *(_OWORD *)(v38 + 88) = 0;
            *((_DWORD *)v38 + 26) = 0;
            *(_OWORD *)(v38 + 120) = 0;
            *((_QWORD *)v38 + 5) = v163;
            v38[134] = data[v10];
            v38[135] = data[v10 + 1];
            v38[133] = data[v10 + 2];
            v40 = data[v10 + 3];
            v41 = v10 + 4;
            v38[132] = v40;
            v42 = 0;
            v43 = 0;
            do
            {
              v44 = data[v41++];
              v43 |= (v44 & 0x7F) << v42;
              v42 += 7;
            }
            while ( v44 < 0 );
            v164 = v38 + 64;
            v157 = v38;
            *((_DWORD *)v38 + 30) = v43;
            if ( v43 < -1 )
              luaM_toobig(v5);
            v45 = (const char *)luaM_realloc_(v5, 0, 0, 4LL * v43, LuaAllocType::LuaAllocType_Proto);
            *((_QWORD *)v157 + 9) = v45;
            v46 = *((int *)v157 + 30);
            if ( v46 <= 0 )
            {
              v35 = v41;
            }
            else
            {
              if ( (unsigned int)v46 > 7
                && ((v47 = &data[v41], v48 = v41 + 4 * v46, v45 >= &data[v48]) || v47 >= &v45[4 * v46]) )
              {
                v33 = v46 & 7;
                v34 = v46 - v33;
                v35 = v48 - 4 * v33;
                v36 = 0;
                do
                {
                  v37 = *(_OWORD *)&v47[4 * v36 + 16];
                  *(_OWORD *)&v45[4 * v36] = *(_OWORD *)&v47[4 * v36];
                  *(_OWORD *)&v45[4 * v36 + 16] = v37;
                  v36 += 8;
                }
                while ( v34 != v36 );
                if ( (v46 & 7) == 0 )
                  goto LABEL_43;
              }
              else
              {
                v34 = 0;
                v35 = v41;
              }
              do
              {
                v49 = *(_DWORD *)&data[v35];
                v35 += 4;
                *(_DWORD *)&v45[4 * v34++] = v49;
              }
              while ( v34 < v46 );
            }
LABEL_43:
            v50 = 0;
            v51 = 0;
            do
            {
              v52 = data[v35++];
              v51 |= (v52 & 0x7F) << v50;
              v50 += 7;
            }
            while ( v52 < 0 );
            *((_DWORD *)v157 + 20) = v51;
            if ( v51 < -1 )
              luaM_toobig(v5);
            v53 = luaM_realloc_(v5, 0, 0, 16LL * v51, LuaAllocType::LuaAllocType_Proto);
            v54 = v157;
            *((_QWORD *)v157 + 2) = v53;
            if ( *((int *)v157 + 20) <= 0 )
            {
              v56 = v35;
            }
            else
            {
              v55 = 0;
              do
              {
                v56 = v35 + 1;
                switch ( data[v35] )
                {
                  case 0:
                    *((_DWORD *)&v154->next->th.tt + 4 * v55) = 0;
                    break;
                  case 1:
                    next = v154->next;
                    v69 = 16 * v55;
                    *(_DWORD *)((char *)&next->gch.next + v69) = (unsigned __int8)data[v35 + 1];
                    *(_DWORD *)(&next->th.tt + v69) = 1;
                    v56 = v35 + 2;
                    break;
                  case 2:
                    v61 = v154->next;
                    v62 = 16 * v55;
                    *(__int64 *)((char *)&v61->ts.dummy.l + v62) = *(_QWORD *)&data[v35 + 1];
                    *(_DWORD *)(&v61->th.tt + v62) = 3;
                    v56 = v35 + 9;
                    break;
                  case 3:
                    v63 = v154->next;
                    v64 = 0;
                    v65 = 0;
                    do
                    {
                      v66 = data[v56++];
                      v65 |= (v66 & 0x7F) << v64;
                      v64 += 7;
                    }
                    while ( v66 < 0 );
                    if ( v65 )
                      v67 = v156[v65 - 1];
                    else
                      v67 = 0;
                    v85 = 16 * v55;
                    *(__int64 *)((char *)&v63->ts.dummy.l + v85) = v67;
                    *(_DWORD *)(&v63->th.tt + v85) = 4;
                    break;
                  case 4:
                    v57 = *(_DWORD *)&data[v35 + 1];
                    *(_QWORD *)out = v154->next;
                    v168 = v57;
                    if ( v5->l_gt.value.gc->h.safeenv )
                    {
                      v58 = v55;
                      lua_gettop(v5);
                      v59 = luaD_pcall(
                              v5,
                              resolveImportSafe(lua_State *,Table *,lua_TValue *,unsigned int)::ResolveImport::run,
                              out,
                              (char *)v5->top - (char *)v5->stack,
                              0);
                      top = v5->top;
                      v54 = v157;
                      v55 = v58;
                      if ( v59 )
                        top[-1].tt = 0;
                    }
                    else
                    {
                      v82 = v5->top;
                      v82->tt = 0;
                      top = v82 + 1;
                      v5->top = top;
                    }
                    v83 = v154->next;
                    v84 = 16 * v55;
                    *(__int64 *)((char *)&v83->ts.dummy.l + v84) = (__int64)top[-1].value.gc;
                    *(_DWORD *)(&v83->th.tt + v84) = top[-1].tt;
                    --v5->top;
                    v56 = v35 + 5;
                    break;
                  case 5:
                    v166 = v55;
                    v70 = 0;
                    v71 = 0;
                    do
                    {
                      v72 = data[v56++];
                      v71 |= (v72 & 0x7F) << v70;
                      v70 += 7;
                    }
                    while ( v72 < 0 );
                    v73 = luaH_new(v5, 0, v71);
                    v74 = v5;
                    if ( v71 > 0 )
                    {
                      for ( i = 0; i < v71; ++i )
                      {
                        v76 = 0;
                        v77 = 0;
                        do
                        {
                          v78 = data[v56++];
                          v77 |= (v78 & 0x7F) << v76;
                          v76 += 7;
                        }
                        while ( v78 < 0 );
                        v79 = luaH_set(v74, v73, (const TValue *)&v154->next->gch + v77);
                        v79->value.gc = 0;
                        v79->tt = 3;
                      }
                    }
                    v80 = v154->next;
                    v55 = v166;
                    v81 = 16 * v166;
                    *(__int64 *)((char *)&v80->ts.dummy.l + v81) = (__int64)v73;
                    *(_DWORD *)(&v80->th.tt + v81) = 6;
                    v5 = v74;
                    v54 = v157;
                    break;
                  default:
                    break;
                }
                ++v55;
                v35 = v56;
              }
              while ( v55 < *((int *)v54 + 20) );
            }
            v86 = 0;
            v87 = 0;
            do
            {
              v88 = data[v56++];
              v87 |= (v88 & 0x7F) << v86;
              v86 += 7;
            }
            while ( v88 < 0 );
            *((_DWORD *)v54 + 31) = v87;
            if ( v87 < -1 )
              luaM_toobig(v5);
            *((_QWORD *)v157 + 8) = luaM_realloc_(v5, 0, 0, 8LL * v87, LuaAllocType::LuaAllocType_Proto);
            v89 = *((int *)v157 + 31);
            if ( v89 <= 0 )
            {
              v91 = v156;
            }
            else
            {
              v90 = 0;
              v91 = v156;
              do
              {
                v92 = 0;
                v93 = 0;
                do
                {
                  v94 = data[v56++];
                  v93 |= (v94 & 0x7F) << v92;
                  v92 += 7;
                }
                while ( v94 < 0 );
                *(_QWORD *)(*v164 + 8 * v90++) = ptr[v93];
              }
              while ( v90 < v89 );
            }
            v95 = 0;
            v96 = 0;
            do
            {
              v97 = data[v56++];
              v96 |= (v97 & 0x7F) << v95;
              v95 += 7;
            }
            while ( v97 < 0 );
            if ( v96 )
              v98 = v91[v96 - 1];
            else
              v98 = 0;
            *v165 = v98;
            v99 = 0;
            v100 = 0;
            do
            {
              v101 = data[v56++];
              v100 |= (v101 & 0x7F) << v99;
              v99 += 7;
            }
            while ( v101 < 0 );
            *((_DWORD *)v157 + 26) = v100;
            if ( v100 < -1 )
              luaM_toobig(v5);
            v102 = luaM_realloc_(v5, 0, 0, 4LL * v100, LuaAllocType::LuaAllocType_Proto);
            v103 = v157;
            *((_QWORD *)v157 + 3) = v102;
            if ( *((int *)v157 + 26) <= 0 )
            {
              v30 = v156;
            }
            else
            {
              v104 = 0;
              v105 = 0;
              v30 = v156;
              do
              {
                v106 = 0;
                v107 = 0;
                do
                {
                  v108 = data[v56++];
                  v107 |= (v108 & 0x7F) << v106;
                  v106 += 7;
                }
                while ( v108 < 0 );
                v105 += v107;
                v102[v104++] = v105;
              }
              while ( v104 < *((int *)v157 + 26) );
            }
            v10 = v56 + 1;
            if ( !data[v56] )
              goto LABEL_127;
            v109 = 0;
            v110 = 0;
            do
            {
              v111 = data[v10++];
              v110 |= (v111 & 0x7F) << v109;
              v109 += 7;
            }
            while ( v111 < 0 );
            *((_DWORD *)v157 + 25) = v110;
            if ( v110 < -1 )
              luaM_toobig(v5);
            v112 = luaM_realloc_(v5, 0, 0, 24LL * v110, LuaAllocType::LuaAllocType_Proto);
            *((_QWORD *)v157 + 4) = v112;
            v113 = *((int *)v157 + 25);
            if ( v113 > 0 )
            {
              for ( j = 0; j < v113; ++j )
              {
                v115 = v10 + 3;
                v116 = &data[v10 + 2];
                v117 = 0;
                v118 = v10;
                v119 = 0;
                do
                {
                  v120 = v115;
                  v121 = v116;
                  v122 = data[v118++];
                  v119 |= (v122 & 0x7F) << v117;
                  v117 += 7;
                  ++v115;
                  ++v116;
                }
                while ( v122 < 0 );
                if ( v119 )
                  v123 = v30[v119 - 1];
                else
                  v123 = 0;
                v112[3 * j] = v123;
                v124 = 0;
                v125 = 0;
                do
                {
                  v10 = v120;
                  v126 = (char *)v121;
                  v127 = data[v118++];
                  v125 |= (v127 & 0x7F) << v124;
                  v124 += 7;
                  ++v120;
                  ++v121;
                }
                while ( v127 < 0 );
                LODWORD(v112[3 * j + 1]) = v125;
                v128 = 0;
                v129 = 0;
                do
                {
                  v130 = *v126;
                  v129 |= (*v126 & 0x7F) << v128;
                  v128 += 7;
                  ++v10;
                  ++v126;
                }
                while ( v130 < 0 );
                HIDWORD(v112[3 * j + 1]) = v129;
                LOBYTE(v112[3 * j + 2]) = *v126;
              }
            }
            v131 = 0;
            v132 = 0;
            do
            {
              v133 = data[v10++];
              v132 |= (v133 & 0x7F) << v131;
              v131 += 7;
            }
            while ( v133 < 0 );
            *((_DWORD *)v157 + 14) = v132;
            if ( v132 < -1 )
              luaM_toobig(v5);
            v134 = luaM_realloc_(v5, 0, 0, 8LL * v132, LuaAllocType::LuaAllocType_Proto);
            v103 = v157;
            *((_QWORD *)v157 + 6) = v134;
            v135 = *((int *)v157 + 14);
            if ( v135 > 0 )
            {
              v136 = 0;
              v137 = v159;
              v138 = v160;
              do
              {
                v139 = 0;
                v140 = 0;
                do
                {
                  v141 = data[v10++];
                  v140 |= (v141 & 0x7F) << v139;
                  v139 += 7;
                }
                while ( v141 < 0 );
                if ( v140 )
                  v142 = v30[v140 - 1];
                else
                  v142 = 0;
                *(_QWORD *)(*((_QWORD *)v157 + 6) + 8 * v136++) = v142;
              }
              while ( v136 < v135 );
            }
            else
            {
LABEL_127:
              v137 = v159;
              v138 = v160;
            }
            ptr[v138] = v103;
            v32 = v138 + 1;
            if ( v32 >= v137 )
            {
              v29 = ptr;
              goto LABEL_130;
            }
          }
        }
      }
      v31 = v26 + 8;
      do
      {
        *v26 = 0;
        *(_OWORD *)(v31 - 7) = 0;
        *(_OWORD *)(v31 - 5) = 0;
        *(_OWORD *)(v31 - 3) = 0;
        *(v31 - 1) = 0;
        v26 = v31;
        v31 += 8;
        v27 -= 8;
      }
      while ( v27 );
      goto LABEL_27;
    }
    v29 = 0;
    ptr = 0;
    v30 = v156;
LABEL_130:
    v143 = &data[v10];
    v144 = 0;
    v145 = 0;
    do
    {
      v146 = *v143;
      v144 |= (*v143 & 0x7F) << v145;
      v145 += 7;
      ++v143;
    }
    while ( v146 < 0 );
    v147 = v29[v144];
    v148.gc = (GCObject *)v5->l_gt.value;
    v149 = (GCObject *)luaM_realloc_(v5, 0, 0, 0x28u, LuaAllocType::LuaAllocType_Closure);
    v150 = v5->global;
    v149->ts.dummy.l = (__int64)v150->rootgc;
    v150->rootgc = v149;
    v149->gch.marked = v150->currentwhite & 3;
    v149->gch.tt = 8;
    *(_WORD *)&v149->th.status = 0;
    v149->uv.u.value.value = v148;
    v149->cl.c.stacksize = *(_BYTE *)(v147 + 134);
    v149->cl.c.f = (lua_CFunction)v147;
    v151 = v5->top;
    v151->value.gc = v149;
    v151->tt = 8;
    v152 = v5->top;
    if ( (char *)v5->stack_last - (char *)v152 <= 16 )
    {
      luaD_growstack(v5, 1);
      v152 = v5->top;
    }
    v5->top = v152 + 1;
    v5->global->GCthreshold = GCthreshold;
    operator delete(ptr);
    v28 = 0;
    if ( v30 )
      operator delete(v158);
  }
  else
  {
    luaO_chunkid(out, chunkname, 0x50u);
    lua_pushstring(L, out);
    if ( v6 )
      lua_pushstring(L, ": bytecode version mismatch");
    else
      lua_pushlstring(L, data + 1, size - 1);
    lua_concat(L, 2);
    return 1;
  }
  return v28;
}


// Address: 0x116b510 | Name: _ZZL17resolveImportSafeP9lua_StateP5TableP10lua_TValuejEN13ResolveImport3runES0_Pv
void __fastcall resolveImportSafe(lua_State *,Table *,lua_TValue *,unsigned int)::ResolveImport::run(
        lua_State *L,
        void *ud)
{
  luau_resolveImport(L, (Table *)L->l_gt.value.gc, *(TValue **)ud, *((_DWORD *)ud + 2), 1);
}


// Address: 0x116b530 | Name: _GLOBAL__sub_I_luau.cpp
void __cdecl GLOBAL__sub_I_luau_cpp()
{
  kRandForToString[1] = (uint64_t)boost::system::generic_category();
  kRandForToString[2] = (uint64_t)boost::system::generic_category();
  qword_2A0D388 = (__int64)boost::system::system_category();
}


