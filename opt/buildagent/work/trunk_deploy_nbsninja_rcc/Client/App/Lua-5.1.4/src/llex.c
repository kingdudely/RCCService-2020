// Address: 0x1140b80 | Name: _Z16luaX_syntaxerrorP8LexStatePKc
void __fastcall __noreturn luaX_syntaxerror(LexState *ls, const char *msg)
{
  luaX_lexerror(ls, msg, ls->t.token);
}


// Address: 0x114a610 | Name: _Z9luaX_initP9lua_State
void __fastcall luaX_init(lua_State_0 *L)
{
  char v1; // bp
  __int64 i; // rbx
  const char *v3; // r15
  size_t v4; // rax
  TString *v5; // rax

  v1 = 1;
  for ( i = 0; i != 21; ++i )
  {
    v3 = luaX_tokens[i];
    v4 = strlen(v3);
    v5 = luaS_newlstr(L, v3, v4);
    v5->tsv.marked |= 0x20u;
    v5->tsv.reserved = v1++;
  }
}


// Address: 0x114a670 | Name: _Z14luaX_token2strP8LexStatei
const char *__fastcall luaX_token2str(LexState *ls, int token)
{
  const unsigned __int16 **v2; // rax
  lua_State *L; // rdi

  if ( token > 256 )
    return luaX_tokens[token - 257];
  v2 = __ctype_b_loc();
  L = ls->L;
  if ( ((*v2)[token] & 2) != 0 )
    return luaO_pushfstring(L, "char(%d)", (unsigned int)token);
  else
    return luaO_pushfstring(L, "%c", (unsigned int)token);
}


// Address: 0x114a760 | Name: _Z13luaX_lexerrorP8LexStatePKci
void __fastcall __noreturn luaX_lexerror(LexState *ls, const char *msg, int token)
{
  const char *v4; // rax
  const char *v5; // r15
  lua_State *L; // r14
  Mbuffer *buff; // rbp
  size_t n; // rcx
  unsigned __int64 buffsize; // rbx
  size_t v10; // rdx
  const char *v11; // rax
  __int64 buffer; // rax
  char *v13; // rcx
  __int64 v14; // r13
  global_State *global; // [rsp+8h] [rbp-90h]
  char out[136]; // [rsp+10h] [rbp-88h] BYREF

  luaO_chunkid(out, (const char *)&ls->source[1], 0x50u);
  v4 = luaO_pushfstring(ls->L, "%s:%d: %s", out, ls->linenumber, msg);
  if ( token )
  {
    v5 = v4;
    L = ls->L;
    if ( (unsigned int)(token - 284) > 2 )
    {
      if ( token > 256 )
      {
        v13 = (char *)luaX_tokens[token - 257];
      }
      else
      {
        if ( ((*__ctype_b_loc())[token] & 2) != 0 )
          v11 = luaO_pushfstring(L, "char(%d)", (unsigned int)token);
        else
          v11 = luaO_pushfstring(L, "%c", (unsigned int)token);
        v13 = (char *)v11;
      }
    }
    else
    {
      buff = ls->buff;
      n = buff->n;
      buffsize = buff->buffsize;
      v10 = n + 1;
      if ( n + 1 <= buffsize )
      {
        buffer = (__int64)buff->buffer;
      }
      else
      {
        if ( buffsize >= 0x7FFFFFFFFFFFFFFELL )
          luaX_lexerror(ls, "lexical element too long", 0);
        v14 = 2 * buffsize;
        if ( 2 * buffsize == -2 )
          luaM_toobig(ls->L);
        global = L->global;
        buffer = (__int64)global->frealloc(ls->L, global->ud, buff->buffer, buff->buffsize, 2 * buffsize, 0);
        if ( v14 )
        {
          if ( !buffer )
            luaD_throw(L, 4);
        }
        global->totalbytes += buffsize;
        buff->buffer = (char *)buffer;
        buff->buffsize = v14;
        n = buff->n;
        v10 = n + 1;
      }
      buff->n = v10;
      *(_BYTE *)(buffer + n) = 0;
      v13 = ls->buff->buffer;
    }
    luaO_pushfstring(L, "%s near '%s'", v5, v13);
  }
  luaD_throw(ls->L, 3);
}


// Address: 0x114aa10 | Name: _Z14luaX_newstringP8LexStatePKcm
TString *__fastcall luaX_newstring(LexState *ls, const char *str, size_t l)
{
  lua_State *v3; // r14
  TString *v4; // rbx
  Table *h; // rsi
  TValue *p_i_val; // rax
  TValue v8; // [rsp+0h] [rbp-28h] BYREF

  v3 = ls->L;
  v4 = luaS_newlstr(v3, str, l);
  h = ls->fs->h;
  p_i_val = &h->node[v4->tsv.hash & ~(-1 << h->lsizenode)].i_val;
  while ( p_i_val[1].tt != 4 || (TString *)p_i_val[1].value.gc != v4 )
  {
    p_i_val = (TValue *)p_i_val[2].value.gc;
    if ( !p_i_val )
      goto LABEL_5;
  }
  if ( p_i_val == &luaO_nilobject_ )
  {
LABEL_5:
    v8.value.gc = (GCObject *)v4;
    v8.tt = 4;
    p_i_val = newkey(v3, h, &v8);
    if ( p_i_val->tt )
      return v4;
    goto LABEL_9;
  }
  if ( p_i_val->tt )
    return v4;
LABEL_9:
  p_i_val->value.b = 1;
  p_i_val->tt = 1;
  if ( v3->global->totalbytes >= v3->global->GCthreshold )
    luaC_step(v3);
  return v4;
}


// Address: 0x114ab50 | Name: _Z13luaX_setinputP9lua_StateP8LexStateP3ZioP7TString
void __fastcall luaX_setinput(lua_State_0 *L, LexState *ls, ZIO *z, TString *source)
{
  size_t v4; // rax
  Mbuffer *buff; // rax
  size_t buffsize; // r15
  global_State *global; // rbp
  __int64 v8; // rax
  Mbuffer *v9; // rcx
  ZIO *v10; // r14
  const char *p; // rax
  const char *v13; // rcx
  int v14; // ebp
  size_t v15[5]; // [rsp+0h] [rbp-28h] BYREF

  v15[0] = v4;
  ls->decpoint = 46;
  ls->L = L;
  ls->lookahead.token = 287;
  ls->z = z;
  ls->fs = 0;
  *(_QWORD *)&ls->linenumber = 0x100000001LL;
  ls->source = source;
  buff = ls->buff;
  buffsize = buff->buffsize;
  global = L->global;
  v8 = (__int64)global->frealloc(L, global->ud, buff->buffer, buffsize, 32, 0);
  if ( !v8 )
    luaD_throw(L, 4);
  global->totalbytes += 32 - buffsize;
  v9 = ls->buff;
  v9->buffer = (char *)v8;
  v9->buffsize = 32;
  v10 = ls->z;
  if ( v10->n-- )
  {
    p = v10->p;
    v13 = p + 1;
  }
  else
  {
    v14 = -1;
    if ( v10->eoz )
      goto LABEL_10;
    p = v10->reader(v10->L, v10->data, v15);
    if ( !p || !v15[0] )
    {
      v10->eoz = 1;
      goto LABEL_10;
    }
    v10->n = v15[0] - 1;
    v13 = p + 1;
  }
  v10->p = v13;
  v14 = *(unsigned __int8 *)p;
LABEL_10:
  ls->current = v14;
}


// Address: 0x114acc0 | Name: _Z9luaX_nextP8LexState
void __fastcall luaX_next(LexState *ls)
{
  int token; // ecx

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
}


// Address: 0x114ad00 | Name: _ZL4llexP8LexStateP7SemInfo
int __fastcall llex(LexState *ls, SemInfo *seminfo)
{
  ZIO **p_z; // r14
  size_t *v4; // r15
  int v5; // r13d
  lua_State_0 *current; // rbx
  int result; // eax
  ZIO *v8; // rbx
  size_t v9; // rax
  const char *v10; // rax
  unsigned __int8 *v11; // rcx
  int v12; // ebp
  const unsigned __int16 **v13; // r14
  ZIO *v14; // rbx
  size_t v15; // rax
  const char *v16; // rax
  int v17; // ebp
  const char *v18; // rax
  size_t *v19; // rbp
  ZIO *v20; // r15
  size_t v21; // rax
  const char *v22; // rax
  unsigned __int8 *v23; // rcx
  int v24; // ebx
  int v25; // eax
  const char *v26; // rax
  unsigned int v27; // ebx
  ZIO *v28; // rbp
  size_t v29; // rax
  const char *v30; // rax
  Mbuffer *buff; // rbp
  size_t n; // rcx
  unsigned __int64 buffsize; // r14
  size_t v34; // rdx
  __int64 v35; // r13
  lua_State *v36; // rdi
  char *v37; // rdx
  global_State *global; // r15
  __int64 buffer; // rax
  ZIO *v40; // rbp
  size_t v41; // rax
  const char *v42; // rax
  unsigned __int8 *v43; // rcx
  int v44; // r14d
  Mbuffer *v45; // rbp
  size_t v46; // rcx
  unsigned __int64 v47; // r13
  size_t v48; // rdx
  __int64 v49; // r15
  char *v50; // rdx
  global_State *v51; // rax
  void *v52; // rsi
  __int64 v53; // rax
  ZIO *v54; // rbp
  size_t v55; // rax
  const char *v56; // rax
  unsigned __int8 *v57; // rcx
  TString *v58; // rcx
  ZIO *v59; // rbx
  size_t v60; // rax
  const char *v61; // rax
  unsigned __int8 *v62; // rcx
  int v63; // ebp
  ZIO *v64; // rbx
  size_t v65; // rax
  const char *v66; // rax
  unsigned __int8 *v67; // rcx
  int v68; // ebp
  int v69; // eax
  int v70; // ecx
  ZIO **v71; // r14
  ZIO *v72; // rbx
  size_t v73; // rax
  int v74; // r15d
  const char *p; // rax
  __int64 v76; // rcx
  ZIO *v77; // rbx
  size_t v78; // rax
  const char *v79; // rax
  unsigned __int8 *v80; // rcx
  int v81; // ebp
  Mbuffer *v82; // rbp
  size_t v83; // rcx
  unsigned __int64 v84; // rbx
  size_t v85; // rdx
  __int64 v86; // r13
  char *v87; // rdx
  global_State *v88; // r15
  void *v89; // rsi
  __int64 v90; // rax
  ZIO *v91; // rbx
  size_t v92; // rax
  const char *v93; // rax
  unsigned __int8 *v94; // rcx
  int v95; // ebp
  ZIO *v96; // rbp
  size_t v97; // rax
  const char *v98; // rax
  unsigned __int8 *v99; // rcx
  unsigned int v100; // ebx
  const char *v101; // rsi
  ZIO *v102; // rbx
  size_t v103; // rax
  const char *v104; // rax
  unsigned __int8 *v105; // rcx
  int v106; // ebp
  ZIO *v107; // rbx
  size_t v108; // rax
  const char *v109; // rax
  unsigned __int8 *v110; // rcx
  int v111; // ebp
  ZIO *v112; // rbx
  size_t v113; // rax
  const char *v114; // rax
  unsigned __int8 *v115; // rcx
  int v116; // ebp
  Mbuffer *v117; // r15
  size_t v118; // rcx
  unsigned __int64 v119; // rbp
  size_t v120; // rdx
  __int64 v121; // r13
  char *v122; // rdx
  global_State *v123; // rax
  void *v124; // rsi
  __int64 v125; // rax
  ZIO *v126; // rbp
  size_t v127; // rax
  const char *v128; // rax
  unsigned __int8 *v129; // rcx
  unsigned int v130; // ebx
  ZIO *v131; // rbx
  size_t v132; // rax
  const char *v133; // rax
  unsigned __int8 *v134; // rcx
  int v135; // ebp
  Mbuffer *v136; // r15
  size_t v137; // rcx
  unsigned __int64 v138; // rbp
  size_t v139; // rdx
  __int64 v140; // r13
  char *v141; // rdx
  global_State *v142; // rax
  void *v143; // rsi
  __int64 v144; // rax
  ZIO *v145; // rbx
  size_t v146; // rax
  const char *v147; // rax
  unsigned __int8 *v148; // rcx
  int v149; // ebp
  unsigned __int8 *v150; // rcx
  ZIO *v151; // rbx
  size_t v152; // rax
  const char *v153; // rax
  unsigned __int8 *v154; // rcx
  int v155; // r15d
  char v156; // kr08_1
  Mbuffer *v157; // rbx
  size_t v158; // rcx
  unsigned __int64 v159; // r15
  size_t v160; // rdx
  __int64 v161; // rbp
  lua_State *v162; // r13
  char *v163; // rdx
  global_State *v164; // rax
  lua_State *v165; // rdi
  size_t v166; // rcx
  __int64 v167; // rax
  Mbuffer *v168; // rbx
  size_t v169; // rcx
  unsigned __int64 v170; // r15
  size_t v171; // rdx
  __int64 v172; // rbp
  int v173; // r14d
  char *v174; // rdx
  global_State *v175; // rax
  void *ud; // rsi
  lua_State *v177; // rdi
  size_t v178; // rcx
  __int64 v179; // rax
  ZIO *v180; // rbx
  size_t v181; // rax
  const char *v182; // rax
  unsigned __int8 *v183; // rcx
  int v184; // ebp
  int v185; // r13d
  unsigned int v186; // ebx
  int v187; // edx
  int v188; // r13d
  ZIO *v189; // rbp
  size_t v190; // rax
  const char *v191; // rax
  int v192; // r14d
  const char *v193; // rax
  Mbuffer *v194; // r15
  size_t v195; // rcx
  unsigned __int64 v196; // rbx
  size_t v197; // rdx
  __int64 v198; // rbp
  char *v199; // rdx
  global_State *v200; // rax
  __int64 v201; // rax
  Mbuffer *v202; // r13
  size_t v203; // rcx
  unsigned __int64 v204; // rbx
  size_t v205; // rdx
  __int64 v206; // rbp
  char *v207; // rdx
  global_State *v208; // rax
  __int64 v209; // rax
  size_t v210; // rax
  const char *v211; // rax
  Mbuffer *v212; // r13
  size_t v213; // rcx
  unsigned __int64 v214; // rbx
  size_t v215; // rdx
  __int64 v216; // rbp
  char *v217; // rdx
  global_State *v218; // rax
  __int64 v219; // rax
  size_t v220; // rax
  Mbuffer *v221; // rbp
  size_t v222; // rcx
  unsigned __int64 v223; // rbx
  size_t v224; // rdx
  __int64 v225; // r13
  char *v226; // rdx
  global_State *v227; // r15
  void *v228; // rsi
  __int64 v229; // rax
  char v230; // si
  ZIO *v231; // rbx
  size_t v232; // rax
  const char *v233; // rax
  unsigned __int8 *v234; // rcx
  int v235; // ebp
  TString *v236; // rax
  __int64 v237; // [rsp+8h] [rbp-60h] BYREF
  lua_State_0 *L; // [rsp+10h] [rbp-58h]
  lua_State_0 *v239; // [rsp+18h] [rbp-50h]
  SemInfo *v240; // [rsp+20h] [rbp-48h]
  ZIO **v241; // [rsp+28h] [rbp-40h]
  lua_State_0 *v242; // [rsp+30h] [rbp-38h]

  v240 = seminfo;
  ls->buff->n = 0;
  p_z = &ls->z;
  v4 = (size_t *)&v237;
  v5 = 18433;
  v241 = &ls->z;
LABEL_3:
  while ( 2 )
  {
    current = (lua_State_0 *)(unsigned int)ls->current;
    result = 287;
    switch ( (int)current )
    {
      case -1:
        return result;
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 11:
      case 12:
      case 14:
      case 15:
      case 16:
      case 17:
      case 18:
      case 19:
      case 20:
      case 21:
      case 22:
      case 23:
      case 24:
      case 25:
      case 26:
      case 27:
      case 28:
      case 29:
      case 30:
      case 31:
      case 32:
      case 33:
      case 35:
      case 36:
      case 37:
      case 38:
      case 40:
      case 41:
      case 42:
      case 43:
      case 44:
      case 47:
      case 48:
      case 49:
      case 50:
      case 51:
      case 52:
      case 53:
      case 54:
      case 55:
      case 56:
      case 57:
      case 58:
      case 59:
      case 63:
      case 64:
      case 65:
      case 66:
      case 67:
      case 68:
      case 69:
      case 70:
      case 71:
      case 72:
      case 73:
      case 74:
      case 75:
      case 76:
      case 77:
      case 78:
      case 79:
      case 80:
      case 81:
      case 82:
      case 83:
      case 84:
      case 85:
      case 86:
      case 87:
      case 88:
      case 89:
      case 90:
        goto LABEL_8;
      case 10:
      case 13:
        inclinenumber(ls);
        continue;
      case 34:
      case 39:
        buff = ls->buff;
        n = buff->n;
        buffsize = buff->buffsize;
        v34 = n + 1;
        if ( n + 1 <= buffsize )
        {
          buffer = (__int64)buff->buffer;
          goto LABEL_87;
        }
        if ( buffsize > 0x7FFFFFFFFFFFFFFDLL )
          goto LABEL_340;
        v35 = 2 * buffsize;
        v36 = ls->L;
        if ( 2 * buffsize == -2 )
          goto LABEL_341;
        v37 = buff->buffer;
        global = v36->global;
        seminfo = (SemInfo *)global->ud;
        L = ls->L;
        buffer = (__int64)global->frealloc(v36, seminfo, v37, buffsize, 2 * buffsize, 0);
        if ( v35 && !buffer )
          goto LABEL_219;
        global->totalbytes += buffsize;
        buff->buffer = (char *)buffer;
        buff->buffsize = v35;
        n = buff->n;
        v34 = n + 1;
LABEL_87:
        buff->n = v34;
        L = current;
        *(_BYTE *)(buffer + n) = (_BYTE)current;
        v71 = v241;
        v72 = *v241;
        v73 = (*v241)->n;
        (*v241)->n = v73 - 1;
        if ( v73 )
        {
LABEL_222:
          p = v72->p;
          v150 = (unsigned __int8 *)(p + 1);
        }
        else
        {
          v74 = -1;
          if ( v72->eoz )
            goto LABEL_225;
          seminfo = (SemInfo *)v72->data;
          p = v72->reader(v72->L, seminfo, (size_t *)&v237);
          if ( !p || (v76 = v237) == 0 )
          {
            v72->eoz = 1;
            goto LABEL_225;
          }
LABEL_320:
          v72->n = v76 - 1;
          v150 = (unsigned __int8 *)(p + 1);
        }
        v72->p = (const char *)v150;
        v74 = *(unsigned __int8 *)p;
LABEL_225:
        ls->current = v74;
        if ( v74 != (_DWORD)L )
        {
          while ( 1 )
          {
            if ( v74 <= 91 )
            {
              if ( v74 == -1 )
                luaX_lexerror(ls, "unfinished string", 287);
              if ( v74 == 10 || v74 == 13 )
              {
                v101 = "unfinished string";
                goto LABEL_221;
              }
LABEL_309:
              v212 = ls->buff;
              v213 = v212->n;
              v214 = v212->buffsize;
              v215 = v213 + 1;
              if ( v213 + 1 <= v214 )
              {
                v219 = (__int64)v212->buffer;
                goto LABEL_316;
              }
              if ( v214 > 0x7FFFFFFFFFFFFFFDLL )
                goto LABEL_340;
              v216 = 2 * v214;
              v36 = ls->L;
              if ( 2 * v214 == -2 )
                goto LABEL_341;
              v217 = v212->buffer;
              v218 = v36->global;
              seminfo = (SemInfo *)v218->ud;
              v242 = ls->L;
              v239 = (lua_State_0 *)v218;
              v219 = (__int64)v218->frealloc(v36, seminfo, v217, v214, 2 * v214, 0);
              if ( v216 && !v219 )
LABEL_345:
                luaD_throw(v242, 4);
              v239->gclist = (GCObject *)((char *)v239->gclist + v214);
              v212->buffer = (char *)v219;
              v212->buffsize = v216;
              v213 = v212->n;
              v215 = v213 + 1;
LABEL_316:
              v212->n = v215;
              *(_BYTE *)(v219 + v213) = v74;
              v72 = *v71;
              v220 = (*v71)->n;
              (*v71)->n = v220 - 1;
              if ( v220 )
                goto LABEL_222;
              v74 = -1;
              if ( !v72->eoz )
              {
                seminfo = (SemInfo *)v72->data;
                p = v72->reader(v72->L, seminfo, (size_t *)&v237);
                if ( p )
                {
                  v76 = v237;
                  if ( v237 )
                    goto LABEL_320;
                }
                v72->eoz = 1;
              }
              goto LABEL_225;
            }
            if ( v74 != 92 )
              goto LABEL_309;
            v151 = *v71;
            v152 = (*v71)->n;
            (*v71)->n = v152 - 1;
            if ( v152 )
              break;
            v155 = -1;
            if ( !v151->eoz )
            {
              seminfo = (SemInfo *)v151->data;
              v153 = v151->reader(v151->L, seminfo, (size_t *)&v237);
              if ( v153 && v237 )
              {
                v151->n = v237 - 1;
                v154 = (unsigned __int8 *)(v153 + 1);
                goto LABEL_230;
              }
              v151->eoz = 1;
            }
LABEL_236:
            ls->current = v155;
            if ( v155 > 96 )
            {
              v156 = (char)seminfo;
              LOBYTE(seminfo) = 7;
              switch ( v155 )
              {
                case 'a':
                  goto LABEL_253;
                case 'b':
                  LOBYTE(seminfo) = 8;
                  goto LABEL_253;
                case 'f':
                  LOBYTE(seminfo) = 12;
                  goto LABEL_253;
                case 'n':
                  LOBYTE(seminfo) = 10;
                  goto LABEL_253;
                case 'r':
                  LOBYTE(seminfo) = 13;
                  goto LABEL_253;
                case 't':
                  LOBYTE(seminfo) = 9;
                  goto LABEL_253;
                case 'v':
                  LOBYTE(seminfo) = 11;
LABEL_253:
                  v168 = ls->buff;
                  v169 = v168->n;
                  v170 = v168->buffsize;
                  v171 = v169 + 1;
                  if ( v169 + 1 <= v170 )
                  {
                    v179 = (__int64)v168->buffer;
                  }
                  else
                  {
                    if ( v170 > 0x7FFFFFFFFFFFFFFDLL )
                      goto LABEL_340;
                    v172 = 2 * v170;
                    v162 = ls->L;
                    if ( 2 * v170 == -2 )
LABEL_342:
                      luaM_toobig(v162);
                    v173 = (int)seminfo;
                    v174 = v168->buffer;
                    v175 = v162->global;
                    ud = v175->ud;
                    v177 = ls->L;
                    v178 = v168->buffsize;
                    v239 = (lua_State_0 *)v175;
                    v179 = (__int64)v175->frealloc(v177, ud, v174, v178, 2 * v170, 0);
                    if ( v172 && !v179 )
                      goto LABEL_343;
                    v239->gclist = (GCObject *)((char *)v239->gclist + v170);
                    v168->buffer = (char *)v179;
                    v168->buffsize = v172;
                    v169 = v168->n;
                    v171 = v169 + 1;
                    LODWORD(seminfo) = v173;
                    v71 = v241;
                  }
                  v168->n = v171;
                  *(_BYTE *)(v179 + v169) = (_BYTE)seminfo;
                  v180 = *v71;
                  v181 = (*v71)->n;
                  (*v71)->n = v181 - 1;
                  if ( !v181 )
                    goto LABEL_295;
                  v182 = v180->p;
                  v183 = (unsigned __int8 *)(v182 + 1);
                  break;
                default:
                  LOBYTE(seminfo) = v156;
                  goto LABEL_266;
              }
LABEL_262:
              v180->p = (const char *)v183;
              v184 = *(unsigned __int8 *)v182;
              goto LABEL_300;
            }
            if ( v155 == -1 )
            {
LABEL_301:
              v74 = ls->current;
              if ( ls->current == (_DWORD)L )
                goto LABEL_321;
            }
            else if ( v155 == 10 || v155 == 13 )
            {
              v157 = ls->buff;
              v158 = v157->n;
              v159 = v157->buffsize;
              v160 = v158 + 1;
              if ( v158 + 1 <= v159 )
              {
                v167 = (__int64)v157->buffer;
              }
              else
              {
                if ( v159 > 0x7FFFFFFFFFFFFFFDLL )
                  goto LABEL_340;
                v161 = 2 * v159;
                v162 = ls->L;
                if ( 2 * v159 == -2 )
                  goto LABEL_342;
                v163 = v157->buffer;
                v164 = v162->global;
                seminfo = (SemInfo *)v164->ud;
                v165 = ls->L;
                v166 = v157->buffsize;
                v239 = (lua_State_0 *)v164;
                v167 = (__int64)v164->frealloc(v165, seminfo, v163, v166, 2 * v159, 0);
                if ( v161 && !v167 )
LABEL_343:
                  luaD_throw(v162, 4);
                v239->gclist = (GCObject *)((char *)v239->gclist + v159);
                v157->buffer = (char *)v167;
                v157->buffsize = v161;
                v158 = v157->n;
                v160 = v158 + 1;
              }
              v157->n = v160;
              *(_BYTE *)(v167 + v158) = 10;
              inclinenumber(ls);
              v74 = ls->current;
              if ( ls->current == (_DWORD)L )
                goto LABEL_321;
            }
            else
            {
LABEL_266:
              if ( (unsigned int)(v155 - 48) > 9 )
              {
                v202 = ls->buff;
                v203 = v202->n;
                v204 = v202->buffsize;
                v205 = v203 + 1;
                if ( v203 + 1 <= v204 )
                {
                  v209 = (__int64)v202->buffer;
                }
                else
                {
                  if ( v204 > 0x7FFFFFFFFFFFFFFDLL )
                    goto LABEL_340;
                  v206 = 2 * v204;
                  v36 = ls->L;
                  if ( 2 * v204 == -2 )
                    goto LABEL_341;
                  v207 = v202->buffer;
                  v208 = v36->global;
                  seminfo = (SemInfo *)v208->ud;
                  v242 = ls->L;
                  v239 = (lua_State_0 *)v208;
                  v209 = (__int64)v208->frealloc(v36, seminfo, v207, v204, 2 * v204, 0);
                  if ( v206 && !v209 )
                    goto LABEL_345;
                  v239->gclist = (GCObject *)((char *)v239->gclist + v204);
                  v202->buffer = (char *)v209;
                  v202->buffsize = v206;
                  v203 = v202->n;
                  v205 = v203 + 1;
                }
                v202->n = v205;
                *(_BYTE *)(v209 + v203) = v155;
                v180 = *v71;
                v210 = (*v71)->n;
                (*v71)->n = v210 - 1;
                if ( !v210 )
                {
LABEL_295:
                  v184 = -1;
                  if ( !v180->eoz )
                  {
                    seminfo = (SemInfo *)v180->data;
                    v182 = v180->reader(v180->L, seminfo, (size_t *)&v237);
                    if ( v182 && v237 )
                    {
                      v180->n = v237 - 1;
                      v183 = (unsigned __int8 *)(v182 + 1);
                      goto LABEL_262;
                    }
                    v180->eoz = 1;
                  }
LABEL_300:
                  ls->current = v184;
                  goto LABEL_301;
                }
                v211 = v180->p;
                v180->p = v211 + 1;
                ls->current = *(unsigned __int8 *)v211;
                v74 = ls->current;
                if ( ls->current == (_DWORD)L )
                  goto LABEL_321;
              }
              else
              {
                v185 = 0;
                v186 = 1;
                do
                {
                  v187 = v155;
                  v188 = 5 * v185;
                  v189 = *v71;
                  v190 = (*v71)->n;
                  (*v71)->n = v190 - 1;
                  if ( v190 )
                  {
                    v191 = v189->p;
                    v189->p = v191 + 1;
                    v155 = *(unsigned __int8 *)v191;
                  }
                  else
                  {
                    v155 = -1;
                    if ( !v189->eoz )
                    {
                      v192 = v187;
                      seminfo = (SemInfo *)v189->data;
                      v193 = v189->reader(v189->L, seminfo, (size_t *)&v237);
                      if ( v193 && v237 )
                      {
                        v189->n = v237 - 1;
                        v189->p = v193 + 1;
                        v155 = *(unsigned __int8 *)v193;
                      }
                      else
                      {
                        v189->eoz = 1;
                      }
                      v187 = v192;
                      v71 = v241;
                    }
                  }
                  v185 = v187 + 2 * v188 - 48;
                  ls->current = v155;
                  if ( v186 > 2 )
                    break;
                  ++v186;
                }
                while ( (unsigned int)(v155 - 48) < 0xA );
                if ( v185 >= 256 )
                {
                  v101 = "escape sequence too large";
LABEL_221:
                  luaX_lexerror(ls, v101, 286);
                }
                v194 = ls->buff;
                v195 = v194->n;
                v196 = v194->buffsize;
                v197 = v195 + 1;
                if ( v195 + 1 <= v196 )
                {
                  v201 = (__int64)v194->buffer;
                }
                else
                {
                  if ( v196 > 0x7FFFFFFFFFFFFFFDLL )
                    goto LABEL_340;
                  v198 = 2 * v196;
                  v36 = ls->L;
                  if ( 2 * v196 == -2 )
                    goto LABEL_341;
                  v199 = v194->buffer;
                  v200 = v36->global;
                  seminfo = (SemInfo *)v200->ud;
                  v242 = ls->L;
                  v239 = (lua_State_0 *)v200;
                  v201 = (__int64)v200->frealloc(v36, seminfo, v199, v196, 2 * v196, 0);
                  if ( v198 && !v201 )
                    goto LABEL_345;
                  v239->gclist = (GCObject *)((char *)v239->gclist + v196);
                  v194->buffer = (char *)v201;
                  v194->buffsize = v198;
                  v195 = v194->n;
                  v197 = v195 + 1;
                }
                v194->n = v197;
                *(_BYTE *)(v201 + v195) = v185;
                v74 = ls->current;
                if ( ls->current == (_DWORD)L )
                  goto LABEL_321;
              }
            }
          }
          v153 = v151->p;
          v154 = (unsigned __int8 *)(v153 + 1);
LABEL_230:
          v151->p = (const char *)v154;
          v155 = *(unsigned __int8 *)v153;
          goto LABEL_236;
        }
LABEL_321:
        v221 = ls->buff;
        v222 = v221->n;
        v223 = v221->buffsize;
        v224 = v222 + 1;
        if ( v222 + 1 <= v223 )
        {
          v229 = (__int64)v221->buffer;
          goto LABEL_328;
        }
        if ( v223 > 0x7FFFFFFFFFFFFFFDLL )
LABEL_340:
          luaX_lexerror(ls, "lexical element too long", 0);
        v225 = 2 * v223;
        v36 = ls->L;
        if ( 2 * v223 == -2 )
LABEL_341:
          luaM_toobig(v36);
        v226 = v221->buffer;
        v227 = v36->global;
        v228 = v227->ud;
        v239 = ls->L;
        v229 = (__int64)v227->frealloc(v36, v228, v226, v223, 2 * v223, 0);
        if ( v225 && !v229 )
LABEL_347:
          luaD_throw(v239, 4);
        v227->totalbytes += v223;
        v221->buffer = (char *)v229;
        v221->buffsize = v225;
        v222 = v221->n;
        v224 = v222 + 1;
LABEL_328:
        v230 = (char)L;
        v221->n = v224;
        *(_BYTE *)(v229 + v222) = v230;
        v231 = *v71;
        v232 = (*v71)->n;
        (*v71)->n = v232 - 1;
        if ( v232 )
        {
          v233 = v231->p;
          v234 = (unsigned __int8 *)(v233 + 1);
LABEL_330:
          v231->p = (const char *)v234;
          v235 = *(unsigned __int8 *)v233;
          goto LABEL_336;
        }
        v235 = -1;
        if ( !v231->eoz )
        {
          v233 = v231->reader(v231->L, v231->data, (size_t *)&v237);
          if ( v233 && v237 )
          {
            v231->n = v237 - 1;
            v234 = (unsigned __int8 *)(v233 + 1);
            goto LABEL_330;
          }
          v231->eoz = 1;
        }
LABEL_336:
        ls->current = v235;
        v236 = luaX_newstring(ls, (const char *)ls->buff->buffer + 1, ls->buff->n - 2);
        v240->ts = v236;
        return 286;
      case 45:
        v8 = *p_z;
        v9 = (*p_z)->n;
        (*p_z)->n = v9 - 1;
        if ( v9 )
        {
          v10 = v8->p;
          v11 = (unsigned __int8 *)(v10 + 1);
LABEL_6:
          v8->p = (const char *)v11;
          v12 = *(unsigned __int8 *)v10;
          goto LABEL_21;
        }
        v12 = -1;
        if ( !v8->eoz )
        {
          seminfo = (SemInfo *)v8->data;
          v10 = v8->reader(v8->L, seminfo, v4);
          if ( v10 && v237 )
          {
            v8->n = v237 - 1;
            v11 = (unsigned __int8 *)(v10 + 1);
            goto LABEL_6;
          }
          v8->eoz = 1;
        }
LABEL_21:
        ls->current = v12;
        if ( v12 != 45 )
          return 45;
        v19 = v4;
        v20 = *p_z;
        v21 = (*p_z)->n;
        (*p_z)->n = v21 - 1;
        if ( v21 )
        {
          v22 = v20->p;
          v23 = (unsigned __int8 *)(v22 + 1);
LABEL_24:
          v20->p = (const char *)v23;
          v24 = *(unsigned __int8 *)v22;
          goto LABEL_31;
        }
        v24 = -1;
        if ( !v20->eoz )
        {
          seminfo = (SemInfo *)v20->data;
          v22 = v20->reader(v20->L, seminfo, v19);
          if ( v22 && v237 )
          {
            v20->n = v237 - 1;
            v23 = (unsigned __int8 *)(v22 + 1);
            goto LABEL_24;
          }
          v20->eoz = 1;
        }
LABEL_31:
        v4 = v19;
        ls->current = v24;
        if ( v24 != 91 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
LABEL_36:
                v27 = v24 + 1;
                if ( v27 <= 0xE && _bittest(&v5, v27) )
                  goto LABEL_3;
                v28 = *p_z;
                v29 = (*p_z)->n;
                (*p_z)->n = v29 - 1;
                if ( !v29 )
                  break;
                v26 = v28->p;
                v28->p = v26 + 1;
                v24 = *(unsigned __int8 *)v26;
                ls->current = v24;
              }
              v24 = -1;
              if ( !v28->eoz )
                break;
LABEL_43:
              ls->current = v24;
            }
            seminfo = (SemInfo *)v28->data;
            v30 = v28->reader(v28->L, seminfo, v4);
            if ( v30 && v237 )
            {
              v28->n = v237 - 1;
              v28->p = v30 + 1;
              v24 = *(unsigned __int8 *)v30;
              goto LABEL_43;
            }
            v28->eoz = 1;
            ls->current = -1;
          }
        }
        v25 = skip_sep(ls);
        ls->buff->n = 0;
        if ( v25 < 0 )
        {
          v24 = ls->current;
          goto LABEL_36;
        }
        LODWORD(seminfo) = 0;
        read_long_string(ls, 0, v25);
        ls->buff->n = 0;
        continue;
      case 46:
        v82 = ls->buff;
        v83 = v82->n;
        v84 = v82->buffsize;
        v85 = v83 + 1;
        if ( v83 + 1 <= v84 )
        {
          v90 = (__int64)v82->buffer;
        }
        else
        {
          if ( v84 > 0x7FFFFFFFFFFFFFFDLL )
            goto LABEL_340;
          v86 = 2 * v84;
          v36 = ls->L;
          if ( 2 * v84 == -2 )
            goto LABEL_341;
          v87 = v82->buffer;
          v88 = v36->global;
          v89 = v88->ud;
          L = ls->L;
          v90 = (__int64)v88->frealloc(v36, v89, v87, v84, 2 * v84, 0);
          if ( v86 && !v90 )
LABEL_219:
            luaD_throw(L, 4);
          v88->totalbytes += v84;
          v82->buffer = (char *)v90;
          v82->buffsize = v86;
          v83 = v82->n;
          v85 = v83 + 1;
        }
        v82->n = v85;
        *(_BYTE *)(v90 + v83) = 46;
        v96 = *p_z;
        v97 = (*p_z)->n;
        (*p_z)->n = v97 - 1;
        if ( v97 )
        {
          v98 = v96->p;
          v99 = (unsigned __int8 *)(v98 + 1);
        }
        else
        {
          v100 = -1;
          if ( v96->eoz )
            goto LABEL_163;
          v98 = v96->reader(v96->L, v96->data, (size_t *)&v237);
          if ( !v98 || !v237 )
          {
            v96->eoz = 1;
            goto LABEL_163;
          }
          v96->n = v237 - 1;
          v99 = (unsigned __int8 *)(v98 + 1);
        }
        v96->p = (const char *)v99;
        v100 = *(unsigned __int8 *)v98;
LABEL_163:
        ls->current = v100;
        if ( v100 > 0x3F || ((1LL << v100) & 0x400000000001LL) == 0 )
        {
          result = 46;
          if ( v100 - 48 > 9 )
            return result;
LABEL_46:
          read_numeral(ls, v240);
          return 284;
        }
        v117 = ls->buff;
        v118 = v117->n;
        v119 = v117->buffsize;
        v120 = v118 + 1;
        if ( v118 + 1 <= v119 )
        {
          v125 = (__int64)v117->buffer;
        }
        else
        {
          if ( v119 > 0x7FFFFFFFFFFFFFFDLL )
            goto LABEL_340;
          v121 = 2 * v119;
          v36 = ls->L;
          if ( 2 * v119 == -2 )
            goto LABEL_341;
          v122 = v117->buffer;
          v123 = v36->global;
          v124 = v123->ud;
          v240 = (SemInfo *)ls->L;
          L = (lua_State_0 *)v123;
          v125 = (__int64)v123->frealloc(v36, v124, v122, v119, 2 * v119, 0);
          if ( v121 && !v125 )
            goto LABEL_220;
          L->gclist = (GCObject *)((char *)L->gclist + v119);
          v117->buffer = (char *)v125;
          v117->buffsize = v121;
          v118 = v117->n;
          v120 = v118 + 1;
        }
        v117->n = v120;
        *(_BYTE *)(v125 + v118) = v100;
        v126 = *p_z;
        v127 = (*p_z)->n;
        (*p_z)->n = v127 - 1;
        if ( v127 )
        {
          v128 = v126->p;
          v129 = (unsigned __int8 *)(v128 + 1);
LABEL_176:
          v126->p = (const char *)v129;
          v130 = *(unsigned __int8 *)v128;
          goto LABEL_199;
        }
        v130 = -1;
        if ( !v126->eoz )
        {
          v128 = v126->reader(v126->L, v126->data, (size_t *)&v237);
          if ( v128 && v237 )
          {
            v126->n = v237 - 1;
            v129 = (unsigned __int8 *)(v128 + 1);
            goto LABEL_176;
          }
          v126->eoz = 1;
        }
LABEL_199:
        ls->current = v130;
        result = 278;
        if ( v130 > 0x3F || ((1LL << v130) & 0x400000000001LL) == 0 )
          return result;
        v136 = ls->buff;
        v137 = v136->n;
        v138 = v136->buffsize;
        v139 = v137 + 1;
        if ( v137 + 1 <= v138 )
        {
          v144 = (__int64)v136->buffer;
LABEL_208:
          v136->n = v139;
          *(_BYTE *)(v144 + v137) = v130;
          v145 = *p_z;
          v146 = (*p_z)->n;
          (*p_z)->n = v146 - 1;
          if ( v146 )
          {
            v147 = v145->p;
            v148 = (unsigned __int8 *)(v147 + 1);
          }
          else
          {
            v149 = -1;
            if ( v145->eoz )
              goto LABEL_218;
            v147 = v145->reader(v145->L, v145->data, (size_t *)&v237);
            if ( !v147 || !v237 )
            {
              v145->eoz = 1;
              goto LABEL_218;
            }
            v145->n = v237 - 1;
            v148 = (unsigned __int8 *)(v147 + 1);
          }
          v145->p = (const char *)v148;
          v149 = *(unsigned __int8 *)v147;
LABEL_218:
          ls->current = v149;
          return 279;
        }
        if ( v138 > 0x7FFFFFFFFFFFFFFDLL )
          goto LABEL_340;
        v140 = 2 * v138;
        v36 = ls->L;
        if ( 2 * v138 == -2 )
          goto LABEL_341;
        v141 = v136->buffer;
        v142 = v36->global;
        v143 = v142->ud;
        v240 = (SemInfo *)ls->L;
        L = (lua_State_0 *)v142;
        v144 = (__int64)v142->frealloc(v36, v143, v141, v138, 2 * v138, 0);
        if ( !v140 || v144 )
        {
          L->gclist = (GCObject *)((char *)L->gclist + v138);
          v136->buffer = (char *)v144;
          v136->buffsize = v140;
          v137 = v136->n;
          v139 = v137 + 1;
          goto LABEL_208;
        }
LABEL_220:
        luaD_throw((lua_State_0 *)v240, 4);
      case 60:
        v59 = *p_z;
        v60 = (*p_z)->n;
        (*p_z)->n = v60 - 1;
        if ( v60 )
        {
          v61 = v59->p;
          v62 = (unsigned __int8 *)(v61 + 1);
LABEL_80:
          v59->p = (const char *)v62;
          v63 = *(unsigned __int8 *)v61;
          goto LABEL_136;
        }
        v63 = -1;
        if ( !v59->eoz )
        {
          v61 = v59->reader(v59->L, v59->data, (size_t *)&v237);
          if ( v61 && v237 )
          {
            v59->n = v237 - 1;
            v62 = (unsigned __int8 *)(v61 + 1);
            goto LABEL_80;
          }
          v59->eoz = 1;
        }
LABEL_136:
        ls->current = v63;
        result = 60;
        if ( v63 != 61 )
          return result;
        v102 = *p_z;
        v103 = (*p_z)->n;
        (*p_z)->n = v103 - 1;
        if ( v103 )
        {
          v104 = v102->p;
          v105 = (unsigned __int8 *)(v104 + 1);
        }
        else
        {
          v106 = -1;
          if ( v102->eoz )
            goto LABEL_193;
          v104 = v102->reader(v102->L, v102->data, (size_t *)&v237);
          if ( !v104 || !v237 )
          {
            v102->eoz = 1;
            goto LABEL_193;
          }
          v102->n = v237 - 1;
          v105 = (unsigned __int8 *)(v104 + 1);
        }
        v102->p = (const char *)v105;
        v106 = *(unsigned __int8 *)v104;
LABEL_193:
        ls->current = v106;
        return 282;
      case 61:
        v64 = *p_z;
        v65 = (*p_z)->n;
        (*p_z)->n = v65 - 1;
        if ( v65 )
        {
          v66 = v64->p;
          v67 = (unsigned __int8 *)(v66 + 1);
LABEL_83:
          v64->p = (const char *)v67;
          v68 = *(unsigned __int8 *)v66;
          goto LABEL_145;
        }
        v68 = -1;
        if ( !v64->eoz )
        {
          v66 = v64->reader(v64->L, v64->data, (size_t *)&v237);
          if ( v66 && v237 )
          {
            v64->n = v237 - 1;
            v67 = (unsigned __int8 *)(v66 + 1);
            goto LABEL_83;
          }
          v64->eoz = 1;
        }
LABEL_145:
        ls->current = v68;
        result = 61;
        if ( v68 != 61 )
          return result;
        v107 = *p_z;
        v108 = (*p_z)->n;
        (*p_z)->n = v108 - 1;
        if ( v108 )
        {
          v109 = v107->p;
          v110 = (unsigned __int8 *)(v109 + 1);
        }
        else
        {
          v111 = -1;
          if ( v107->eoz )
            goto LABEL_195;
          v109 = v107->reader(v107->L, v107->data, (size_t *)&v237);
          if ( !v109 || !v237 )
          {
            v107->eoz = 1;
            goto LABEL_195;
          }
          v107->n = v237 - 1;
          v110 = (unsigned __int8 *)(v109 + 1);
        }
        v107->p = (const char *)v110;
        v111 = *(unsigned __int8 *)v109;
LABEL_195:
        ls->current = v111;
        return 280;
      case 62:
        v77 = *p_z;
        v78 = (*p_z)->n;
        (*p_z)->n = v78 - 1;
        if ( v78 )
        {
          v79 = v77->p;
          v80 = (unsigned __int8 *)(v79 + 1);
LABEL_94:
          v77->p = (const char *)v80;
          v81 = *(unsigned __int8 *)v79;
          goto LABEL_154;
        }
        v81 = -1;
        if ( !v77->eoz )
        {
          v79 = v77->reader(v77->L, v77->data, (size_t *)&v237);
          if ( v79 && v237 )
          {
            v77->n = v237 - 1;
            v80 = (unsigned __int8 *)(v79 + 1);
            goto LABEL_94;
          }
          v77->eoz = 1;
        }
LABEL_154:
        ls->current = v81;
        result = 62;
        if ( v81 != 61 )
          return result;
        v112 = *p_z;
        v113 = (*p_z)->n;
        (*p_z)->n = v113 - 1;
        if ( v113 )
        {
          v114 = v112->p;
          v115 = (unsigned __int8 *)(v114 + 1);
        }
        else
        {
          v116 = -1;
          if ( v112->eoz )
            goto LABEL_197;
          v114 = v112->reader(v112->L, v112->data, (size_t *)&v237);
          if ( !v114 || !v237 )
          {
            v112->eoz = 1;
            goto LABEL_197;
          }
          v112->n = v237 - 1;
          v115 = (unsigned __int8 *)(v114 + 1);
        }
        v112->p = (const char *)v115;
        v116 = *(unsigned __int8 *)v114;
LABEL_197:
        ls->current = v116;
        return 281;
      case 91:
        v69 = skip_sep(ls);
        v70 = v69;
        if ( v69 >= 0 )
        {
          read_long_string(ls, v240, v69);
          return 286;
        }
        result = 91;
        if ( v70 != -1 )
        {
          v101 = "invalid long string delimiter";
          goto LABEL_221;
        }
        return result;
      default:
        if ( (_DWORD)current == 126 )
        {
          v91 = *p_z;
          v92 = (*p_z)->n;
          (*p_z)->n = v92 - 1;
          if ( v92 )
          {
            v93 = v91->p;
            v94 = (unsigned __int8 *)(v93 + 1);
            goto LABEL_103;
          }
          v95 = -1;
          if ( !v91->eoz )
          {
            v93 = v91->reader(v91->L, v91->data, (size_t *)&v237);
            if ( v93 && v237 )
            {
              v91->n = v237 - 1;
              v94 = (unsigned __int8 *)(v93 + 1);
LABEL_103:
              v91->p = (const char *)v94;
              v95 = *(unsigned __int8 *)v93;
            }
            else
            {
              v91->eoz = 1;
            }
          }
          ls->current = v95;
          result = 126;
          if ( v95 != 61 )
            return result;
          v131 = *p_z;
          v132 = (*p_z)->n;
          (*p_z)->n = v132 - 1;
          if ( v132 )
          {
            v133 = v131->p;
            v134 = (unsigned __int8 *)(v133 + 1);
            goto LABEL_187;
          }
          v135 = -1;
          if ( !v131->eoz )
          {
            v133 = v131->reader(v131->L, v131->data, (size_t *)&v237);
            if ( v133 && v237 )
            {
              v131->n = v237 - 1;
              v134 = (unsigned __int8 *)(v133 + 1);
LABEL_187:
              v131->p = (const char *)v134;
              v135 = *(unsigned __int8 *)v133;
            }
            else
            {
              v131->eoz = 1;
            }
          }
          ls->current = v135;
          return 283;
        }
LABEL_8:
        v13 = __ctype_b_loc();
        if ( ((*v13)[(int)current] & 0x2000) == 0 )
        {
          if ( (unsigned int)((_DWORD)current - 48) <= 9 )
            goto LABEL_46;
          if ( (_DWORD)current != 95 && ((*v13)[(int)current] & 0x400) == 0 )
          {
            v40 = *v241;
            v41 = (*v241)->n;
            (*v241)->n = v41 - 1;
            if ( v41 )
            {
              v42 = v40->p;
              v43 = (unsigned __int8 *)(v42 + 1);
              goto LABEL_58;
            }
            v44 = -1;
            if ( !v40->eoz )
            {
              v42 = v40->reader(v40->L, v40->data, (size_t *)&v237);
              if ( v42 && v237 )
              {
                v40->n = v237 - 1;
                v43 = (unsigned __int8 *)(v42 + 1);
LABEL_58:
                v40->p = (const char *)v43;
                v44 = *(unsigned __int8 *)v42;
              }
              else
              {
                v40->eoz = 1;
              }
            }
            ls->current = v44;
            return (int)current;
          }
          while ( 2 )
          {
            v45 = ls->buff;
            v46 = v45->n;
            v47 = v45->buffsize;
            v48 = v46 + 1;
            if ( v46 + 1 <= v47 )
            {
              v53 = (__int64)v45->buffer;
            }
            else
            {
              if ( v47 > 0x7FFFFFFFFFFFFFFDLL )
                goto LABEL_340;
              v49 = 2 * v47;
              v36 = ls->L;
              if ( 2 * v47 == -2 )
                goto LABEL_341;
              v50 = v45->buffer;
              v51 = v36->global;
              v52 = v51->ud;
              v239 = ls->L;
              L = (lua_State_0 *)v51;
              v53 = (__int64)v51->frealloc(v36, v52, v50, v47, 2 * v47, 0);
              if ( v49 && !v53 )
                goto LABEL_347;
              L->gclist = (GCObject *)((char *)L->gclist + v47);
              v45->buffer = (char *)v53;
              v45->buffsize = v49;
              v46 = v45->n;
              v48 = v46 + 1;
            }
            v45->n = v48;
            *(_BYTE *)(v53 + v46) = (_BYTE)current;
            v54 = *v241;
            v55 = (*v241)->n;
            (*v241)->n = v55 - 1;
            if ( v55 )
            {
              v56 = v54->p;
              v57 = (unsigned __int8 *)(v56 + 1);
              goto LABEL_68;
            }
            LODWORD(current) = -1;
            if ( !v54->eoz )
            {
              v56 = v54->reader(v54->L, v54->data, (size_t *)&v237);
              if ( v56 && v237 )
              {
                v54->n = v237 - 1;
                v57 = (unsigned __int8 *)(v56 + 1);
LABEL_68:
                v54->p = (const char *)v57;
                LODWORD(current) = *(unsigned __int8 *)v56;
              }
              else
              {
                v54->eoz = 1;
              }
            }
            ls->current = (int)current;
            if ( (_DWORD)current != 95 && ((*v13)[(int)current] & 8) == 0 )
            {
              v58 = luaX_newstring(ls, ls->buff->buffer, ls->buff->n);
              if ( v58->tsv.reserved )
                return v58->tsv.reserved | 0x100;
              v240->ts = v58;
              return 285;
            }
            continue;
          }
        }
        p_z = v241;
        v14 = *v241;
        v15 = (*v241)->n;
        (*v241)->n = v15 - 1;
        if ( v15 )
        {
          v16 = v14->p;
          v14->p = v16 + 1;
          ls->current = *(unsigned __int8 *)v16;
          continue;
        }
        v17 = -1;
        if ( v14->eoz )
          goto LABEL_19;
        seminfo = (SemInfo *)v14->data;
        v18 = v14->reader(v14->L, seminfo, v4);
        if ( v18 && v237 )
        {
          v14->n = v237 - 1;
          v14->p = v18 + 1;
          v17 = *(unsigned __int8 *)v18;
LABEL_19:
          ls->current = v17;
        }
        else
        {
          v14->eoz = 1;
          ls->current = -1;
        }
        continue;
    }
  }
}


// Address: 0x114c380 | Name: _Z14luaX_lookaheadP8LexState
void __fastcall luaX_lookahead(LexState *ls)
{
  ls->lookahead.token = llex(ls, &ls->lookahead.seminfo);
}


// Address: 0x1153ef0 | Name: _ZL13inclinenumberP8LexState
void __fastcall inclinenumber(LexState *ls)
{
  __int64 v1; // rax
  int current; // r14d
  ZIO *z; // rbx
  const char *p; // rax
  const char *v6; // rcx
  int v7; // ebp
  ZIO *v8; // rbx
  const char *v10; // rax
  const char *v11; // rcx
  int v12; // ebp
  int linenumber; // eax
  _QWORD v14[5]; // [rsp+0h] [rbp-28h] BYREF

  v14[0] = v1;
  current = ls->current;
  z = ls->z;
  if ( z->n-- )
  {
    p = z->p;
    v6 = p + 1;
LABEL_3:
    z->p = v6;
    v7 = *(unsigned __int8 *)p;
    goto LABEL_9;
  }
  v7 = -1;
  if ( !z->eoz )
  {
    p = z->reader(z->L, z->data, v14);
    if ( p && v14[0] )
    {
      z->n = v14[0] - 1LL;
      v6 = p + 1;
      goto LABEL_3;
    }
    z->eoz = 1;
  }
LABEL_9:
  ls->current = v7;
  if ( (v7 == 13 || v7 == 10) && v7 != current )
  {
    v8 = ls->z;
    if ( v8->n-- )
    {
      v10 = v8->p;
      v11 = v10 + 1;
    }
    else
    {
      v12 = -1;
      if ( v8->eoz )
        goto LABEL_20;
      v10 = v8->reader(v8->L, v8->data, v14);
      if ( !v10 || !v14[0] )
      {
        v8->eoz = 1;
        goto LABEL_20;
      }
      v8->n = v14[0] - 1LL;
      v11 = v10 + 1;
    }
    v8->p = v11;
    v12 = *(unsigned __int8 *)v10;
LABEL_20:
    ls->current = v12;
  }
  linenumber = ls->linenumber;
  ls->linenumber = linenumber + 1;
  if ( linenumber >= 2147483644 )
    luaX_syntaxerror(ls, "chunk has too many lines");
}


// Address: 0x1154010 | Name: _ZL8skip_sepP8LexState
int __fastcall skip_sep(LexState *ls)
{
  LexState *v1; // r15
  int current; // esi
  Mbuffer *buff; // rbp
  size_t n; // rcx
  unsigned __int64 buffsize; // r14
  size_t v6; // rdx
  __int64 v7; // rbx
  lua_State *L; // r12
  global_State *global; // r13
  __int64 buffer; // rax
  ZIO *z; // rbp
  const char *p; // rax
  const char *v14; // rcx
  int v15; // ebx
  int v16; // r14d
  __int64 *v17; // rbp
  __int64 v18; // rcx
  unsigned __int64 v19; // r13
  __int64 v20; // rdx
  __int64 v21; // rbx
  global_State *v22; // r15
  __int64 v23; // rax
  ZIO *v24; // rbp
  const char *v26; // rax
  unsigned __int8 *v27; // rcx
  int v29; // [rsp+4h] [rbp-44h]
  __int64 v30; // [rsp+8h] [rbp-40h] BYREF
  LexState *v31; // [rsp+10h] [rbp-38h]

  v1 = ls;
  current = ls->current;
  buff = ls->buff;
  n = buff->n;
  buffsize = buff->buffsize;
  v6 = n + 1;
  v29 = ls->current;
  if ( n + 1 <= buffsize )
  {
    buffer = (__int64)buff->buffer;
  }
  else
  {
    if ( buffsize > 0x7FFFFFFFFFFFFFFDLL )
LABEL_35:
      luaX_lexerror(v1, "lexical element too long", 0);
    v7 = 2 * buffsize;
    L = ls->L;
    if ( 2 * buffsize == -2 )
LABEL_36:
      luaM_toobig(L);
    global = L->global;
    buffer = (__int64)global->frealloc(ls->L, global->ud, buff->buffer, buffsize, 2 * buffsize, 0);
    if ( v7 && !buffer )
LABEL_37:
      luaD_throw(L, 4);
    global->totalbytes += buffsize;
    buff->buffer = (char *)buffer;
    buff->buffsize = v7;
    n = buff->n;
    v6 = n + 1;
    LOBYTE(current) = v29;
  }
  buff->n = v6;
  *(_BYTE *)(buffer + n) = current;
  z = ls->z;
  if ( z->n-- )
  {
    p = z->p;
    v14 = p + 1;
LABEL_10:
    z->p = v14;
    v15 = *(unsigned __int8 *)p;
    goto LABEL_16;
  }
  v15 = -1;
  if ( !z->eoz )
  {
    p = z->reader(z->L, z->data, (size_t *)&v30);
    if ( p && v30 )
    {
      z->n = v30 - 1;
      v14 = p + 1;
      goto LABEL_10;
    }
    z->eoz = 1;
  }
LABEL_16:
  ls->current = v15;
  v16 = 0;
  if ( v15 == 61 )
  {
    v16 = 0;
    v31 = ls;
    do
    {
      v17 = (__int64 *)v1->buff;
      v18 = v17[1];
      v19 = v17[2];
      v20 = v18 + 1;
      if ( v18 + 1 <= v19 )
      {
        v23 = *v17;
      }
      else
      {
        if ( v19 > 0x7FFFFFFFFFFFFFFDLL )
          goto LABEL_35;
        v21 = 2 * v19;
        L = v1->L;
        if ( 2 * v19 == -2 )
          goto LABEL_36;
        v22 = L->global;
        v23 = (__int64)v22->frealloc(L, v22->ud, (void *)*v17, v17[2], 2 * v19, 0);
        if ( v21 && !v23 )
          goto LABEL_37;
        v22->totalbytes += v19;
        *v17 = v23;
        v17[2] = v21;
        v18 = v17[1];
        v20 = v18 + 1;
        v1 = v31;
      }
      v17[1] = v20;
      *(_BYTE *)(v23 + v18) = 61;
      v24 = v1->z;
      if ( v24->n-- )
      {
        v26 = v24->p;
        v27 = (unsigned __int8 *)(v26 + 1);
      }
      else
      {
        v15 = -1;
        if ( v24->eoz )
          goto LABEL_33;
        v26 = v24->reader(v24->L, v24->data, (size_t *)&v30);
        if ( !v26 || !v30 )
        {
          v24->eoz = 1;
          goto LABEL_33;
        }
        v24->n = v30 - 1;
        v27 = (unsigned __int8 *)(v26 + 1);
      }
      v24->p = (const char *)v27;
      v15 = *(unsigned __int8 *)v26;
LABEL_33:
      v1->current = v15;
      ++v16;
    }
    while ( v15 == 61 );
  }
  return v16 ^ -(v15 != v29);
}


// Address: 0x11542c0 | Name: _ZL16read_long_stringP8LexStateP7SemInfoi
// local variable allocation has failed, the output may be wrong!
void __fastcall read_long_string(LexState *ls, SemInfo *seminfo, int sep)
{
  LexState *v3; // r13
  int current; // esi
  Mbuffer *buff; // r15
  size_t n; // rcx
  unsigned __int64 buffsize; // r12
  size_t v8; // rdx
  __int64 v9; // rbp
  lua_State *L; // r14
  global_State *global; // rbx
  __int64 buffer; // rax
  ZIO *z; // rbp
  size_t v14; // rax
  SemInfo *v15; // r12
  const char *p; // rax
  const char *v17; // rcx
  int v18; // ebx
  int v19; // r15d
  int v20; // eax
  __int64 *v21; // rbp
  __int64 v22; // rcx
  unsigned __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // r12
  global_State *v26; // r15
  __int64 v27; // rax
  __int64 *v28; // r14
  __int64 v29; // rcx
  unsigned __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rbp
  lua_State_0 *v33; // r12
  global_State *v34; // r13
  __int64 v35; // rax
  ZIO *v36; // rbx
  int v38; // ebp
  const char *v39; // rax
  const char *v41; // rax
  int v42; // ebp
  const char *v43; // rax
  int v44; // esi
  __int64 *v45; // r15
  __int64 v46; // rcx
  unsigned __int64 v47; // r12
  __int64 v48; // rdx
  __int64 v49; // rbp
  global_State *v50; // rbx
  __int64 v51; // rax
  ZIO *v52; // rbx
  size_t v53; // rax
  TString **v54; // r14
  const char *v55; // rax
  unsigned __int8 *v56; // rcx
  int v57; // ebp
  const char *v58; // rsi
  size_t v59; // [rsp+0h] [rbp-58h] BYREF
  int v60; // [rsp+Ch] [rbp-4Ch]
  SemInfo *v61; // [rsp+10h] [rbp-48h]
  __int64 v62; // [rsp+18h] [rbp-40h]
  LexState *v63; // [rsp+20h] [rbp-38h]

  v62 = *(_QWORD *)&sep;
  v61 = seminfo;
  v3 = ls;
  current = ls->current;
  buff = ls->buff;
  n = buff->n;
  buffsize = buff->buffsize;
  v8 = n + 1;
  if ( n + 1 <= buffsize )
  {
    buffer = (__int64)buff->buffer;
  }
  else
  {
    if ( buffsize > 0x7FFFFFFFFFFFFFFDLL )
      goto LABEL_80;
    v60 = ls->current;
    v9 = 2 * buffsize;
    L = ls->L;
    if ( 2 * buffsize == -2 )
      goto LABEL_81;
    global = L->global;
    buffer = (__int64)global->frealloc(ls->L, global->ud, buff->buffer, buffsize, 2 * buffsize, 0);
    if ( v9 && !buffer )
      goto LABEL_82;
    global->totalbytes += buffsize;
    buff->buffer = (char *)buffer;
    buff->buffsize = v9;
    n = buff->n;
    v8 = n + 1;
    LOBYTE(current) = v60;
  }
  buff->n = v8;
  *(_BYTE *)(buffer + n) = current;
  z = ls->z;
  v14 = z->n--;
  v15 = v61;
  if ( v14 )
  {
    p = z->p;
    v17 = p + 1;
LABEL_10:
    z->p = v17;
    v18 = *(unsigned __int8 *)p;
    goto LABEL_16;
  }
  v18 = -1;
  if ( !z->eoz )
  {
    p = z->reader(z->L, z->data, &v59);
    if ( p && v59 )
    {
      z->n = v59 - 1;
      v17 = p + 1;
      goto LABEL_10;
    }
    z->eoz = 1;
  }
LABEL_16:
  ls->current = v18;
  if ( v18 == 13 || v18 == 10 )
    inclinenumber(ls);
  v63 = ls;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v19 = v3->current;
        if ( v3->current > 12 )
          break;
        if ( v19 != 10 )
        {
          if ( v19 == -1 )
          {
            v58 = "unfinished long string";
            if ( !v15 )
              v58 = "unfinished long comment";
            luaX_lexerror(v3, v58, 287);
          }
          goto LABEL_36;
        }
LABEL_26:
        v21 = (__int64 *)v3->buff;
        v22 = v21[1];
        v23 = v21[2];
        v24 = v22 + 1;
        if ( v22 + 1 <= v23 )
        {
          v27 = *v21;
        }
        else
        {
          if ( v23 > 0x7FFFFFFFFFFFFFFDLL )
            goto LABEL_80;
          v25 = 2 * v23;
          L = v3->L;
          if ( 2 * v23 == -2 )
            goto LABEL_81;
          v26 = L->global;
          v27 = (__int64)v26->frealloc(v3->L, v26->ud, (void *)*v21, v21[2], 2 * v23, 0);
          if ( v25 && !v27 )
            goto LABEL_82;
          v26->totalbytes += v23;
          *v21 = v27;
          v21[2] = v25;
          v22 = v21[1];
          v24 = v22 + 1;
          v15 = v61;
        }
        v21[1] = v24;
        *(_BYTE *)(v27 + v22) = 10;
        inclinenumber(v3);
        if ( !v15 )
          v3->buff->n = 0;
      }
      if ( v19 == 13 )
        goto LABEL_26;
      if ( v19 == 93 )
        break;
LABEL_36:
      if ( v15 )
      {
        v28 = (__int64 *)v3->buff;
        v29 = v28[1];
        v30 = v28[2];
        v31 = v29 + 1;
        if ( v29 + 1 <= v30 )
        {
          v35 = *v28;
        }
        else
        {
          if ( v30 > 0x7FFFFFFFFFFFFFFDLL )
            goto LABEL_80;
          v32 = 2 * v30;
          v33 = v3->L;
          if ( 2 * v30 == -2 )
            luaM_toobig(v3->L);
          v34 = v33->global;
          v35 = (__int64)v34->frealloc(v33, v34->ud, (void *)*v28, v28[2], 2 * v30, 0);
          if ( v32 && !v35 )
            luaD_throw(v33, 4);
          v34->totalbytes += v30;
          *v28 = v35;
          v28[2] = v32;
          v29 = v28[1];
          v31 = v29 + 1;
          v3 = v63;
          v15 = v61;
        }
        v28[1] = v31;
        *(_BYTE *)(v35 + v29) = v19;
        v36 = v3->z;
        if ( v36->n-- )
        {
LABEL_51:
          v41 = v36->p;
          v36->p = v41 + 1;
          v3->current = *(unsigned __int8 *)v41;
        }
        else
        {
          v42 = -1;
          if ( v36->eoz )
            goto LABEL_56;
          v43 = v36->reader(v36->L, v36->data, &v59);
          if ( v43 && v59 )
          {
            v36->n = v59 - 1;
            v36->p = v43 + 1;
            v42 = *(unsigned __int8 *)v43;
LABEL_56:
            v3->current = v42;
          }
          else
          {
            v36->eoz = 1;
            v3->current = -1;
          }
        }
      }
      else
      {
        v36 = v3->z;
        if ( v36->n-- )
          goto LABEL_51;
        v38 = -1;
        if ( v36->eoz )
        {
LABEL_48:
          v3->current = v38;
        }
        else
        {
          v39 = v36->reader(v36->L, v36->data, &v59);
          if ( v39 && v59 )
          {
            v36->n = v59 - 1;
            v36->p = v39 + 1;
            v38 = *(unsigned __int8 *)v39;
            goto LABEL_48;
          }
          v36->eoz = 1;
          v3->current = -1;
        }
      }
    }
    v20 = skip_sep(v3);
  }
  while ( v20 != (_DWORD)v62 );
  v44 = v3->current;
  v45 = (__int64 *)v3->buff;
  v46 = v45[1];
  v47 = v45[2];
  v48 = v46 + 1;
  if ( v46 + 1 > v47 )
  {
    if ( v47 <= 0x7FFFFFFFFFFFFFFDLL )
    {
      v60 = v3->current;
      v49 = 2 * v47;
      L = v3->L;
      if ( 2 * v47 != -2 )
      {
        v50 = L->global;
        v51 = (__int64)v50->frealloc(v3->L, v50->ud, (void *)*v45, v47, 2 * v47, 0);
        if ( !v49 || v51 )
        {
          v50->totalbytes += v47;
          *v45 = v51;
          v45[2] = v49;
          v46 = v45[1];
          v48 = v46 + 1;
          LOBYTE(v44) = v60;
          goto LABEL_66;
        }
LABEL_82:
        luaD_throw(L, 4);
      }
LABEL_81:
      luaM_toobig(L);
    }
LABEL_80:
    luaX_lexerror(v3, "lexical element too long", 0);
  }
  v51 = *v45;
LABEL_66:
  v45[1] = v48;
  *(_BYTE *)(v51 + v46) = v44;
  v52 = v3->z;
  v53 = v52->n--;
  v54 = (TString **)v61;
  if ( v53 )
  {
    v55 = v52->p;
    v56 = (unsigned __int8 *)(v55 + 1);
    goto LABEL_68;
  }
  v57 = -1;
  if ( !v52->eoz )
  {
    v55 = v52->reader(v52->L, v52->data, &v59);
    if ( v55 && v59 )
    {
      v52->n = v59 - 1;
      v56 = (unsigned __int8 *)(v55 + 1);
LABEL_68:
      v52->p = (const char *)v56;
      v57 = *(unsigned __int8 *)v55;
    }
    else
    {
      v52->eoz = 1;
    }
  }
  v3->current = v57;
  if ( v54 )
    *v54 = luaX_newstring(v3, &v3->buff->buffer[(int)v62 + 2], v3->buff->n - (2 * (int)v62 + 4));
}


// Address: 0x1154830 | Name: _ZL12read_numeralP8LexStateP7SemInfo
void __fastcall read_numeral(LexState *ls, SemInfo *seminfo)
{
  LexState *v2; // r12
  __int64 v3; // r14
  __int64 *buff; // rbp
  __int64 v5; // rcx
  unsigned __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rbx
  lua_State_0 *L; // r13
  global_State *global; // r12
  __int64 v11; // rax
  ZIO *z; // rbx
  const char *p; // rax
  unsigned __int8 *v15; // rcx
  __int64 *v16; // rbx
  __int64 v17; // rcx
  unsigned __int64 v18; // rbp
  __int64 v19; // rdx
  __int64 v20; // r13
  lua_State_0 *v21; // r12
  global_State *v22; // r15
  __int64 v23; // rax
  ZIO *v24; // rbx
  const char *v26; // rax
  unsigned __int8 *v27; // rcx
  __int64 *v28; // rbx
  __int64 v29; // rcx
  unsigned __int64 v30; // rbp
  __int64 v31; // rdx
  __int64 v32; // r13
  global_State *v33; // r15
  __int64 v34; // rax
  ZIO *v35; // rbx
  const char *v37; // rax
  unsigned __int8 *v38; // rcx
  const unsigned __int16 **v39; // r13
  _QWORD *p_buffer; // r15
  LexState *v41; // rbx
  __int64 v42; // rbp
  unsigned __int64 v43; // rcx
  __int64 v44; // rdx
  _QWORD *v45; // r8
  bool v46; // al
  LexState *v47; // rbp
  __int64 v48; // r13
  lua_State_0 *v49; // rbx
  __int64 v50; // rdx
  global_State *v51; // r12
  void *ud; // rsi
  __int64 v53; // rax
  ZIO *v54; // rbx
  const char *v56; // rax
  unsigned __int8 *v57; // rcx
  __int64 v58; // rbx
  lua_State_0 *v59; // r14
  global_State *v60; // r13
  unsigned __int64 v61; // rbp
  __int64 v62; // rax
  lua_Number *v63; // rsi
  Mbuffer *v64; // rax
  const char *buffer; // rdi
  unsigned __int64 n; // r9
  char decpoint; // al
  unsigned __int64 v68; // rcx
  __int64 v69; // rbp
  __int64 v70; // rbx
  __m128i si128; // xmm0
  __m128i v72; // xmm1
  __m128i v73; // xmm2
  int v74; // edx
  unsigned __int64 v75; // rdx
  unsigned __int8 v76; // r14
  char v77; // al
  Mbuffer *v78; // rcx
  const char *v79; // rdi
  unsigned __int64 v80; // r9
  unsigned __int64 v81; // rcx
  __int64 v82; // rbp
  __int64 v83; // rdx
  __m128i v84; // xmm1
  __m128i v85; // xmm0
  __m128i v86; // xmm2
  int v87; // ebx
  unsigned __int64 v88; // rdx
  __int64 v89; // [rsp+8h] [rbp-60h] BYREF
  LexState *v90; // [rsp+10h] [rbp-58h]
  lua_Number *result; // [rsp+18h] [rbp-50h]
  _QWORD *v92; // [rsp+20h] [rbp-48h]
  const unsigned __int16 **v93; // [rsp+28h] [rbp-40h]
  unsigned __int64 v94; // [rsp+30h] [rbp-38h]

  result = &seminfo->r;
  v2 = ls;
  LODWORD(v3) = ls->current;
  v90 = ls;
  do
  {
    buff = (__int64 *)v2->buff;
    v5 = buff[1];
    v6 = buff[2];
    v7 = v5 + 1;
    if ( v5 + 1 <= v6 )
    {
      v11 = *buff;
    }
    else
    {
      if ( v6 > 0x7FFFFFFFFFFFFFFDLL )
        goto LABEL_138;
      v8 = 2 * v6;
      L = v2->L;
      if ( 2 * v6 == -2 )
        luaM_toobig(v2->L);
      global = L->global;
      v11 = (__int64)global->frealloc(L, global->ud, (void *)*buff, buff[2], 2 * v6, 0);
      if ( v8 && !v11 )
        luaD_throw(L, 4);
      global->totalbytes += v6;
      *buff = v11;
      buff[2] = v8;
      v5 = buff[1];
      v7 = v5 + 1;
      v2 = v90;
    }
    buff[1] = v7;
    *(_BYTE *)(v11 + v5) = v3;
    z = v2->z;
    if ( z->n-- )
    {
      p = z->p;
      v15 = (unsigned __int8 *)(p + 1);
    }
    else
    {
      v3 = 0xFFFFFFFFLL;
      if ( z->eoz )
        goto LABEL_17;
      p = z->reader(z->L, z->data, (size_t *)&v89);
      if ( !p || !v89 )
      {
        z->eoz = 1;
        goto LABEL_17;
      }
      z->n = v89 - 1;
      v15 = (unsigned __int8 *)(p + 1);
    }
    z->p = (const char *)v15;
    v3 = *(unsigned __int8 *)p;
LABEL_17:
    v2->current = v3;
  }
  while ( (_DWORD)v3 == 46 || (unsigned int)(v3 - 48) < 0xA );
  if ( memchr("Ee", v3, 3u) )
  {
    v16 = (__int64 *)v2->buff;
    v17 = v16[1];
    v18 = v16[2];
    v19 = v17 + 1;
    if ( v17 + 1 > v18 )
    {
      if ( v18 <= 0x7FFFFFFFFFFFFFFDLL )
      {
        v20 = 2 * v18;
        v21 = v2->L;
        if ( 2 * v18 != -2 )
        {
          v22 = v21->global;
          v23 = (__int64)v22->frealloc(v21, v22->ud, (void *)*v16, v16[2], 2 * v18, 0);
          if ( !v20 || v23 )
          {
            v22->totalbytes += v18;
            *v16 = v23;
            v16[2] = v20;
            v17 = v16[1];
            v19 = v17 + 1;
            v2 = v90;
            goto LABEL_27;
          }
LABEL_144:
          luaD_throw(v21, 4);
        }
LABEL_143:
        luaM_toobig(v21);
      }
LABEL_138:
      luaX_lexerror(v2, "lexical element too long", 0);
    }
    v23 = *v16;
LABEL_27:
    v16[1] = v19;
    *(_BYTE *)(v23 + v17) = v3;
    v24 = v2->z;
    if ( v24->n-- )
    {
      v26 = v24->p;
      v27 = (unsigned __int8 *)(v26 + 1);
      goto LABEL_29;
    }
    v3 = 0xFFFFFFFFLL;
    if ( !v24->eoz )
    {
      v26 = v24->reader(v24->L, v24->data, (size_t *)&v89);
      if ( v26 && v89 )
      {
        v24->n = v89 - 1;
        v27 = (unsigned __int8 *)(v26 + 1);
LABEL_29:
        v24->p = (const char *)v27;
        v3 = *(unsigned __int8 *)v26;
      }
      else
      {
        v24->eoz = 1;
      }
    }
    v2->current = v3;
    if ( (unsigned int)v3 <= 0x3F && ((1LL << v3) & 0x280000000001LL) != 0 )
    {
      v28 = (__int64 *)v2->buff;
      v29 = v28[1];
      v30 = v28[2];
      v31 = v29 + 1;
      if ( v29 + 1 <= v30 )
      {
        v34 = *v28;
      }
      else
      {
        if ( v30 > 0x7FFFFFFFFFFFFFFDLL )
          goto LABEL_138;
        v32 = 2 * v30;
        v21 = v2->L;
        if ( 2 * v30 == -2 )
          goto LABEL_143;
        v33 = v21->global;
        v34 = (__int64)v33->frealloc(v21, v33->ud, (void *)*v28, v28[2], 2 * v30, 0);
        if ( v32 && !v34 )
          goto LABEL_144;
        v33->totalbytes += v30;
        *v28 = v34;
        v28[2] = v32;
        v29 = v28[1];
        v31 = v29 + 1;
        v2 = v90;
      }
      v28[1] = v31;
      *(_BYTE *)(v34 + v29) = v3;
      v35 = v2->z;
      if ( v35->n-- )
      {
        v37 = v35->p;
        v38 = (unsigned __int8 *)(v37 + 1);
        goto LABEL_46;
      }
      v3 = 0xFFFFFFFFLL;
      if ( !v35->eoz )
      {
        v37 = v35->reader(v35->L, v35->data, (size_t *)&v89);
        if ( v37 && v89 )
        {
          v35->n = v89 - 1;
          v38 = (unsigned __int8 *)(v37 + 1);
LABEL_46:
          v35->p = (const char *)v38;
          v3 = *(unsigned __int8 *)v37;
        }
        else
        {
          v35->eoz = 1;
        }
      }
      v2->current = v3;
    }
  }
  v39 = __ctype_b_loc();
  p_buffer = &v2->buff->buffer;
  v41 = (LexState *)(p_buffer + 1);
  v42 = p_buffer[1];
  v43 = p_buffer[2];
  v44 = v42 + 1;
  v45 = p_buffer + 2;
  v46 = v42 + 1 > v43;
  if ( (_DWORD)v3 == 95 || ((*v39)[(int)v3] & 8) != 0 )
  {
    v93 = v39;
    while ( 1 )
    {
      if ( v46 )
      {
        v92 = (_QWORD *)v3;
        if ( v43 > 0x7FFFFFFFFFFFFFFDLL )
          goto LABEL_138;
        v47 = v41;
        v48 = 2 * v43;
        v49 = v2->L;
        if ( 2 * v43 == -2 )
          luaM_toobig(v2->L);
        v3 = (__int64)v45;
        v50 = *p_buffer;
        v51 = v49->global;
        ud = v51->ud;
        v94 = v43;
        v53 = (__int64)v51->frealloc(v49, ud, (void *)v50, v43, 2 * v43, 0);
        if ( v48 && !v53 )
          luaD_throw(v49, 4);
        v51->totalbytes += v94;
        *p_buffer = v53;
        *(_QWORD *)v3 = v48;
        v41 = v47;
        v42 = *(_QWORD *)&v47->current;
        v44 = v42 + 1;
        v2 = v90;
        v39 = v93;
        LOBYTE(v3) = (_BYTE)v92;
      }
      else
      {
        v53 = *p_buffer;
      }
      *(_QWORD *)&v41->current = v44;
      *(_BYTE *)(v53 + v42) = v3;
      v54 = v2->z;
      if ( v54->n-- )
        break;
      v3 = 0xFFFFFFFFLL;
      if ( !v54->eoz )
      {
        v56 = v54->reader(v54->L, v54->data, (size_t *)&v89);
        if ( v56 && v89 )
        {
          v54->n = v89 - 1;
          v57 = (unsigned __int8 *)(v56 + 1);
          goto LABEL_65;
        }
        v54->eoz = 1;
      }
LABEL_71:
      v2->current = v3;
      p_buffer = &v2->buff->buffer;
      v41 = (LexState *)(p_buffer + 1);
      v42 = p_buffer[1];
      v43 = p_buffer[2];
      v44 = v42 + 1;
      v45 = p_buffer + 2;
      v46 = v42 + 1 > v43;
      if ( (_DWORD)v3 != 95 && ((*v39)[(int)v3] & 8) == 0 )
        goto LABEL_73;
    }
    v56 = v54->p;
    v57 = (unsigned __int8 *)(v56 + 1);
LABEL_65:
    v54->p = (const char *)v57;
    v3 = *(unsigned __int8 *)v56;
    goto LABEL_71;
  }
LABEL_73:
  if ( v46 )
  {
    if ( v43 > 0x7FFFFFFFFFFFFFFDLL )
      goto LABEL_138;
    v92 = v45;
    v90 = v41;
    v58 = 2 * v43;
    v59 = v2->L;
    if ( 2 * v43 == -2 )
      luaM_toobig(v2->L);
    v60 = v59->global;
    v61 = v43;
    v62 = (__int64)v60->frealloc(v2->L, v60->ud, (void *)*p_buffer, v43, 2 * v43, 0);
    if ( v58 && !v62 )
      luaD_throw(v59, 4);
    v60->totalbytes += v61;
    *p_buffer = v62;
    *v92 = v58;
    v41 = v90;
    v42 = *(_QWORD *)&v90->current;
    v44 = *(_QWORD *)&v90->current + 1LL;
  }
  else
  {
    v62 = *p_buffer;
  }
  v63 = result;
  *(_QWORD *)&v41->current = v44;
  *(_BYTE *)(v62 + v42) = 0;
  v64 = v2->buff;
  buffer = v64->buffer;
  n = v64->n;
  if ( n )
  {
    decpoint = v2->decpoint;
    if ( n < 8 )
    {
      v68 = n;
      goto LABEL_102;
    }
    v68 = n - (n & 0xFFFFFFFFFFFFFFF8LL);
    v69 = (__int64)&buffer[n - 8];
    v70 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
    v72 = _mm_load_si128((const __m128i *)&xmmword_3E6AC0);
    do
    {
      v73 = _mm_cmpeq_epi16(
              _mm_and_si128(
                _mm_shufflehi_epi16(
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v69 + v70)), si128), 78),
                    27),
                  27),
                si128),
              v72);
      v74 = _mm_cvtsi128_si32(v73);
      if ( (v74 & 1) != 0 )
        *(_BYTE *)(v69 + v70 + 7) = decpoint;
      if ( (v74 & 0x10000) != 0 )
        *(_BYTE *)(v69 + v70 + 6) = decpoint;
      if ( (_mm_extract_epi16(v73, 2) & 1) != 0 )
        *(_BYTE *)(v69 + v70 + 5) = decpoint;
      if ( (_mm_extract_epi16(v73, 3) & 1) != 0 )
        *(_BYTE *)(v69 + v70 + 4) = decpoint;
      if ( (_mm_extract_epi16(v73, 4) & 1) != 0 )
        *(_BYTE *)(v69 + v70 + 3) = decpoint;
      if ( (_mm_extract_epi16(v73, 5) & 1) != 0 )
        *(_BYTE *)(v69 + v70 + 2) = decpoint;
      if ( (_mm_extract_epi16(v73, 6) & 1) != 0 )
        *(_BYTE *)(v69 + v70 + 1) = decpoint;
      if ( (_mm_extract_epi16(v73, 7) & 1) != 0 )
        *(_BYTE *)(v69 + v70) = decpoint;
      v70 -= 8;
    }
    while ( -(__int64)(n & 0xFFFFFFFFFFFFFFF8LL) != v70 );
    if ( n != (n & 0xFFFFFFFFFFFFFFF8LL) )
    {
      do
      {
LABEL_102:
        v75 = v68 - 1;
        if ( buffer[v68 - 1] == 46 )
          buffer[v68 - 1] = decpoint;
        --v68;
      }
      while ( v75 );
    }
    buffer = v2->buff->buffer;
  }
  if ( !luaO_str2d(buffer, v63) )
  {
    v76 = v2->decpoint;
    if ( localeconv() )
      v77 = *localeconv()->decimal_point;
    else
      v77 = 46;
    v2->decpoint = v77;
    v78 = v2->buff;
    v79 = v78->buffer;
    v80 = v78->n;
    if ( v80 )
    {
      if ( v80 < 8 )
      {
        v81 = v78->n;
        goto LABEL_132;
      }
      v81 = v80 - (v80 & 0xFFFFFFFFFFFFFFF8LL);
      v82 = (__int64)&v79[v80 - 8];
      v83 = 0;
      v84 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
      v85 = _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v76), 224), 0), v84);
      do
      {
        v86 = _mm_cmpeq_epi16(
                _mm_and_si128(
                  _mm_shufflehi_epi16(
                    _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v82 + v83)), v85), 78),
                      27),
                    27),
                  v84),
                v85);
        v87 = _mm_cvtsi128_si32(v86);
        if ( (v87 & 1) != 0 )
          *(_BYTE *)(v82 + v83 + 7) = v77;
        if ( (v87 & 0x10000) != 0 )
          *(_BYTE *)(v82 + v83 + 6) = v77;
        if ( (_mm_extract_epi16(v86, 2) & 1) != 0 )
          *(_BYTE *)(v82 + v83 + 5) = v77;
        if ( (_mm_extract_epi16(v86, 3) & 1) != 0 )
          *(_BYTE *)(v82 + v83 + 4) = v77;
        if ( (_mm_extract_epi16(v86, 4) & 1) != 0 )
          *(_BYTE *)(v82 + v83 + 3) = v77;
        if ( (_mm_extract_epi16(v86, 5) & 1) != 0 )
          *(_BYTE *)(v82 + v83 + 2) = v77;
        if ( (_mm_extract_epi16(v86, 6) & 1) != 0 )
          *(_BYTE *)(v82 + v83 + 1) = v77;
        if ( (_mm_extract_epi16(v86, 7) & 1) != 0 )
          *(_BYTE *)(v82 + v83) = v77;
        v83 -= 8;
      }
      while ( -(__int64)(v80 & 0xFFFFFFFFFFFFFFF8LL) != v83 );
      if ( v80 != (v80 & 0xFFFFFFFFFFFFFFF8LL) )
      {
        do
        {
LABEL_132:
          v88 = v81 - 1;
          if ( v79[v81 - 1] == v76 )
            v79[v81 - 1] = v77;
          --v81;
        }
        while ( v88 );
      }
      v79 = v2->buff->buffer;
    }
    if ( !luaO_str2d(v79, result) )
    {
      buffreplace(v2, v2->decpoint, 46);
      luaX_lexerror(v2, "malformed number", 284);
    }
  }
}


// Address: 0x1155130 | Name: _ZL11buffreplaceP8LexStatecc
void __fastcall buffreplace(LexState *ls, char from, char to)
{
  Mbuffer *buff; // rax
  unsigned __int64 n; // r9
  char *buffer; // r11
  size_t v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rax
  __m128i si128; // xmm1
  __m128i v10; // xmm0
  __m128i v11; // xmm2
  int v12; // ebx
  size_t v13; // rax

  buff = ls->buff;
  n = buff->n;
  if ( !n )
    return;
  buffer = buff->buffer;
  if ( n < 8 )
  {
    v6 = buff->n;
    do
    {
LABEL_23:
      v13 = v6 - 1;
      if ( buffer[v6 - 1] == from )
        buffer[v6 - 1] = to;
      --v6;
    }
    while ( v13 );
    return;
  }
  v6 = n - (n & 0xFFFFFFFFFFFFFFF8LL);
  v7 = (__int64)&buffer[n - 8];
  v8 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
  v10 = _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int8)from), 224), 0), si128);
  do
  {
    v11 = _mm_cmpeq_epi16(
            _mm_and_si128(
              _mm_shufflehi_epi16(
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v7 + v8)), v10), 78),
                  27),
                27),
              si128),
            v10);
    v12 = _mm_cvtsi128_si32(v11);
    if ( (v12 & 1) != 0 )
      *(_BYTE *)(v7 + v8 + 7) = to;
    if ( (v12 & 0x10000) != 0 )
      *(_BYTE *)(v7 + v8 + 6) = to;
    if ( (_mm_extract_epi16(v11, 2) & 1) != 0 )
      *(_BYTE *)(v7 + v8 + 5) = to;
    if ( (_mm_extract_epi16(v11, 3) & 1) != 0 )
      *(_BYTE *)(v7 + v8 + 4) = to;
    if ( (_mm_extract_epi16(v11, 4) & 1) != 0 )
      *(_BYTE *)(v7 + v8 + 3) = to;
    if ( (_mm_extract_epi16(v11, 5) & 1) != 0 )
      *(_BYTE *)(v7 + v8 + 2) = to;
    if ( (_mm_extract_epi16(v11, 6) & 1) != 0 )
      *(_BYTE *)(v7 + v8 + 1) = to;
    if ( (_mm_extract_epi16(v11, 7) & 1) != 0 )
      *(_BYTE *)(v7 + v8) = to;
    v8 -= 8;
  }
  while ( -(__int64)(n & 0xFFFFFFFFFFFFFFF8LL) != v8 );
  if ( n != (n & 0xFFFFFFFFFFFFFFF8LL) )
    goto LABEL_23;
}


