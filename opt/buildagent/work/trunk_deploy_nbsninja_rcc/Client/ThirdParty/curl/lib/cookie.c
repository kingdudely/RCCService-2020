// Address: 0x2713fb0 | Name: Curl_cookie_loadfiles
void __fastcall Curl_cookie_loadfiles(Curl_easy *data)
{
  curl_slist *cookielist; // rbx
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // r8
  CookieInfo *v4; // rax
  curl_slist *v5; // rbx
  curl_slist *next; // r14
  Curl_share *v7; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx

  cookielist = data->change.cookielist;
  if ( cookielist )
  {
    share = data->share;
    if ( share )
    {
      if ( (share->specifier & 4) != 0 )
      {
        lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
        if ( lockfunc )
          lockfunc(data, 2, 2, share->clientdata);
      }
    }
    do
    {
      v4 = Curl_cookie_init(data, cookielist->data, data->cookies, (*((_QWORD *)&data->set + 279) & 0x20uLL) >> 5);
      if ( v4 )
        data->cookies = v4;
      else
        Curl_infof(data, "ignoring failed cookie_init for %s\n", cookielist->data);
      cookielist = cookielist->next;
    }
    while ( cookielist );
    v5 = data->change.cookielist;
    if ( v5 )
    {
      do
      {
        next = v5->next;
        Curl_cfree(v5->data);
        v5->data = 0;
        Curl_cfree(v5);
        v5 = next;
      }
      while ( next );
    }
    data->change.cookielist = 0;
    v7 = data->share;
    if ( v7 && (v7->specifier & 4) != 0 )
    {
      unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v7->unlockfunc;
      if ( unlockfunc )
        unlockfunc(data, 2, v7->clientdata);
    }
  }
}


// Address: 0x27140d0 | Name: Curl_cookie_init
CookieInfo *__fastcall Curl_cookie_init(Curl_easy *data, const char *file, CookieInfo *inc, bool newsession)
{
  CookieInfo *v7; // rcx
  FILE *v8; // rax
  FILE *v9; // rbx
  char v10; // bp
  CookieInfo *v11; // rax
  const char *v12; // rdi
  char *v13; // rax
  char *v14; // rax
  char *v15; // r12
  char *v16; // rax
  char *v17; // rbx
  char v18; // bp
  size_t v19; // rax
  char v20; // r15
  char v21; // di
  __int64 v22; // rcx
  __int64 v23; // rbp
  char v24; // bl
  unsigned __int8 v25; // r8
  char v26; // si
  char v27; // al
  unsigned __int8 v28; // r10
  char v29; // r9
  char v30; // dl
  char *v31; // rcx
  int v32; // edx
  char *v33; // r8
  __int64 v34; // r12
  time_t v35; // r13
  Cookie *v36; // rbx
  Cookie **v37; // r14
  Cookie *v38; // r15
  Cookie *v39; // rbp
  time_t expires; // rax
  Cookie **p_next; // rax
  CookieInfo *v43; // [rsp+8h] [rbp-50h]
  FILE *stream; // [rsp+10h] [rbp-48h]
  char v45; // [rsp+1Ch] [rbp-3Ch]

  v7 = inc;
  if ( !inc )
  {
    v11 = (CookieInfo *)Curl_ccalloc(1u, 0x820u);
    if ( !v11 )
      return 0;
    v12 = "none";
    if ( file )
      v12 = file;
    v43 = v11;
    v13 = Curl_cstrdup(v12);
    v7 = v43;
    v43->filename = v13;
    if ( !v13 )
    {
      v9 = 0;
      Curl_cfree(0);
      v10 = 1;
LABEL_64:
      Curl_cookie_cleanup(v43);
      goto LABEL_65;
    }
  }
  v7->running = 0;
  if ( !file )
    goto LABEL_6;
  v43 = v7;
  if ( strcmp(file, "-") )
  {
    v7 = v43;
    if ( *file )
    {
      v8 = fopen(file, "r");
      v7 = v43;
      v9 = v8;
      v10 = 1;
      goto LABEL_13;
    }
LABEL_6:
    v7->newsession = newsession;
    v7->running = 1;
    return v7;
  }
  v9 = stdin;
  v10 = 0;
  v7 = v43;
LABEL_13:
  v7->newsession = newsession;
  if ( !v9 )
  {
LABEL_62:
    v7->running = 1;
    return v7;
  }
  v14 = (char *)Curl_cmalloc(0x1388u);
  if ( v14 )
  {
    v15 = v14;
    v45 = v10;
    stream = v9;
    v16 = fgets(v14, 5000, v9);
    if ( v16 )
    {
      v17 = v16;
      v18 = 0;
      while ( 1 )
      {
        v19 = strlen(v17);
        v20 = 1;
        if ( !v19 || v17[v19 - 1] != 10 )
          goto LABEL_31;
        if ( (v18 & 1) != 0 )
        {
          v20 = 0;
LABEL_31:
          v17 = fgets(v15, 5000, stream);
          v18 = v20;
          if ( !v17 )
            break;
        }
        else
        {
          v21 = 83;
          v22 = 0;
          v23 = 11;
          do
          {
            v24 = v15[v22];
            if ( !v24 )
            {
              v31 = &v15[v22];
              if ( !v23 )
                goto LABEL_29;
              goto LABEL_34;
            }
            v25 = v21 - 97;
            v26 = v21 - 32;
            v27 = v21 - 32;
            if ( (unsigned __int8)(v21 - 97) >= 0x1Au )
              v27 = v21;
            v28 = v24 - 97;
            v29 = v24 - 32;
            v30 = v24 - 32;
            if ( (unsigned __int8)(v24 - 97) >= 0x1Au )
              v30 = v15[v22];
            if ( v27 != v30 )
              goto LABEL_35;
            --v23;
            v21 = aSetCookie[++v22];
          }
          while ( v21 );
          v31 = &v15[v22];
          v21 = 0;
          if ( !v23 )
          {
LABEL_29:
            v32 = 1;
            goto LABEL_40;
          }
LABEL_34:
          v24 = *v31;
          v25 = v21 - 97;
          v26 = v21 - 32;
          v28 = *v31 - 97;
          v29 = *v31 - 32;
LABEL_35:
          if ( v25 >= 0x1Au )
            v26 = v21;
          if ( v28 >= 0x1Au )
            v29 = v24;
          v32 = v26 == v29;
LABEL_40:
          v33 = v15 + 11;
          if ( !v32 )
            v33 = v15;
          while ( *v33 == 32 || *v33 == 9 )
            ++v33;
          v18 = 0;
          Curl_cookie_add(data, v43, v32, 1, v33, 0, 0, 1);
          v17 = fgets(v15, 5000, stream);
          if ( !v17 )
            break;
        }
      }
    }
    Curl_cfree(v15);
    v34 = 0;
    v35 = time(0);
    v7 = v43;
    do
    {
      v36 = v7->cookies[v34];
      if ( v36 )
      {
        v37 = &v7->cookies[v34];
        v38 = 0;
        do
        {
          while ( 1 )
          {
            while ( 1 )
            {
              v39 = v36;
              v36 = v36->next;
              expires = v39->expires;
              if ( expires )
                break;
              v38 = v39;
              if ( !v36 )
                goto LABEL_59;
            }
            if ( expires < v35 )
              break;
            v38 = v39;
            if ( !v36 )
              goto LABEL_59;
          }
          p_next = &v38->next;
          if ( !v38 )
            p_next = v37;
          *p_next = v36;
          --v7->numcookies;
          Curl_cfree(v39->expirestr);
          Curl_cfree(v39->domain);
          Curl_cfree(v39->path);
          Curl_cfree(v39->spath);
          Curl_cfree(v39->name);
          Curl_cfree(v39->value);
          Curl_cfree(v39->maxage);
          Curl_cfree(v39->version);
          Curl_cfree(v39);
          v7 = v43;
        }
        while ( v36 );
      }
LABEL_59:
      ++v34;
    }
    while ( v34 != 256 );
    if ( v45 )
    {
      fclose(stream);
      v7 = v43;
    }
    goto LABEL_62;
  }
  Curl_cfree(0);
  if ( !inc )
    goto LABEL_64;
LABEL_65:
  v7 = 0;
  if ( v10 && v9 )
  {
    fclose(v9);
    return 0;
  }
  return v7;
}


// Address: 0x2714560 | Name: Curl_cookie_add
Cookie *__fastcall Curl_cookie_add(
        Curl_easy *data,
        CookieInfo *c,
        bool httpheader,
        bool noexpire,
        char *lineptr,
        char *domain,
        const char *path,
        bool secure)
{
  Cookie *v11; // r15
  char *v12; // r14
  Cookie *v13; // rdi
  char *v14; // rax
  char *v15; // rax
  const char *v16; // rsi
  char *v17; // rax
  char *v18; // rbx
  int v19; // ebp
  int v20; // r14d
  const char *v21; // rdi
  char *v22; // rax
  int v23; // ecx
  int *v24; // r12
  char v25; // al
  __int64 v26; // rax
  const char *v27; // rax
  const char *v28; // rax
  char *v29; // rbx
  size_t v30; // rax
  size_t v31; // r12
  char v32; // al
  char v33; // dl
  const char *v34; // rcx
  char v35; // dl
  char v36; // dl
  char v37; // dl
  char *v38; // rax
  char v39; // di
  unsigned __int8 v40; // bl
  char v41; // dl
  char v42; // cl
  char v43; // r8
  char v44; // r9
  char v45; // cl
  char v46; // cl
  char v47; // cl
  char v48; // cl
  char v49; // cl
  char v50; // cl
  char v51; // cl
  char v52; // cl
  char *v53; // rax
  char *v54; // rbp
  char *v55; // rax
  int v56; // ecx
  int v57; // edx
  char v58; // al
  char v59; // dl
  CookieInfo *v60; // rsi
  const char *v61; // rcx
  char v62; // dl
  char v63; // dl
  char v64; // dl
  char *v65; // rcx
  int v66; // eax
  char v67; // cl
  char v68; // cl
  unsigned __int8 v69; // cl
  char v70; // bl
  char v71; // dl
  char v72; // r8
  char v73; // dl
  char v74; // dl
  char v75; // dl
  char v76; // dl
  char v77; // dl
  char v78; // al
  char *v79; // rax
  char *v80; // rax
  int v81; // ebp
  char v82; // cl
  bool v83; // zf
  Curl_easy *v84; // r14
  unsigned __int8 *p_prefix; // r15
  CookieInfo *v86; // rsi
  char **v87; // rax
  char **v88; // rax
  char v89; // dl
  char v90; // al
  char *v91; // rax
  char v92; // dl
  const char *v93; // r13
  char v94; // cl
  char **v95; // rax
  char v96; // cl
  char v97; // cl
  char v98; // cl
  char v99; // cl
  char v100; // cl
  char v101; // al
  char *v102; // rax
  char v103; // r9
  char v104; // cl
  char v105; // r8
  char **v106; // rax
  char v107; // dl
  char v108; // dl
  char v109; // dl
  char v110; // dl
  char v111; // cl
  char v112; // al
  char *v113; // rax
  const char *v114; // rsi
  size_t v115; // rbx
  size_t v116; // rax
  unsigned __int64 v117; // r12
  char v118; // r15
  char v119; // al
  char v120; // al
  const char *i; // rbx
  char v122; // r11
  unsigned __int8 v123; // dl
  char v124; // cl
  char v125; // al
  char v126; // r10
  char v127; // al
  char v128; // al
  char v129; // al
  char v130; // al
  char v131; // al
  char v132; // al
  char *v133; // rax
  char v134; // r11
  unsigned __int8 v135; // cl
  char v136; // dl
  char v137; // al
  char v138; // r10
  char v139; // al
  char v140; // al
  char v141; // al
  char v142; // al
  char *v143; // rax
  char v144; // al
  char v145; // dl
  char **v146; // rcx
  char v147; // dl
  char v148; // dl
  char v149; // al
  char *v150; // rax
  char v151; // dl
  char v152; // cl
  char **p_endptr; // rax
  char v154; // al
  char v155; // cl
  char v156; // cl
  char v157; // cl
  char v158; // cl
  char v159; // cl
  char v160; // cl
  char v161; // cl
  char v162; // cl
  char v163; // cl
  char v164; // cl
  char v165; // cl
  char v166; // al
  char v167; // cl
  char *v168; // rax
  const char *v169; // rax
  char *v170; // rbx
  size_t v171; // rax
  size_t v172; // rbp
  char v173; // bl
  char v174; // dl
  char v175; // cl
  char **v176; // rax
  char v177; // cl
  char v178; // cl
  char v179; // cl
  char v180; // cl
  char v181; // cl
  char *v182; // rax
  char v183; // al
  const char *v184; // r12
  void **p_next; // r15
  const char *v186; // rbp
  char v187; // cl
  char v188; // cl
  char v189; // cl
  char v190; // cl
  char v191; // cl
  char v192; // cl
  char v193; // cl
  char v194; // si
  char *v195; // rdx
  const char *v196; // rdi
  char v197; // cl
  char v198; // al
  char v199; // al
  const char *v200; // rbx
  bool v201; // r13
  size_t v202; // rbx
  size_t v203; // rax
  size_t v204; // r9
  const char *v205; // r8
  char v206; // bp
  char *v207; // rdi
  char v208; // dl
  char v209; // bl
  char v210; // cl
  char *v211; // rax
  char *maxage; // rbp
  const char *v213; // rbx
  _BOOL8 v214; // r15
  int *v215; // rax
  char v216; // cl
  const char *expirestr; // rdi
  time_t v218; // rax
  int *v219; // rbp
  __int64 v220; // rax
  char *v221; // rax
  char v222; // cl
  char *v223; // rax
  signed __int64 v224; // rbx
  bool v225; // sf
  signed __int64 v226; // rbx
  char *v227; // rbx
  signed __int64 v228; // rbx
  char *v229; // rax
  size_t v230; // rbx
  const char *v231; // rax
  char *v232; // rbx
  size_t v233; // rax
  size_t v234; // rbp
  char v235; // al
  bool running; // al
  int v237; // eax
  __int64 v238; // r14
  time_t v239; // rax
  CookieInfo *v240; // rcx
  time_t v241; // r15
  Cookie *v242; // rbx
  Cookie **v243; // r12
  Cookie *v244; // r13
  Cookie *v245; // rbp
  time_t expires; // rax
  Cookie **v247; // rax
  Cookie *v248; // rbp
  size_t v249; // rax
  CookieInfo *v250; // r9
  size_t v251; // r12
  Cookie *next; // rax
  char *name; // r8
  __int64 v254; // r11
  Curl_easy *v255; // r14
  char *v256; // r12
  unsigned __int8 *v257; // rdx
  char *v258; // rdi
  char v259; // cl
  char v260; // al
  unsigned int v261; // eax
  unsigned int v262; // ecx
  char *v263; // rdx
  char *v264; // rdi
  unsigned __int8 *v265; // rdx
  char v266; // al
  char v267; // cl
  unsigned int v268; // eax
  char v269; // al
  unsigned int v270; // r13d
  const char *spath; // rbx
  char *v272; // rbp
  unsigned __int8 *v273; // r14
  char *v274; // rax
  size_t v275; // rax
  unsigned __int8 *v276; // rbx
  char v277; // al
  char v278; // dl
  unsigned __int8 v279; // cl
  char v280; // dl
  unsigned __int8 v281; // r8
  char v282; // di
  char v283; // r9
  unsigned __int8 v284; // cl
  char v285; // r10
  char v286; // bl
  Cookie *v287; // rbx
  const char *v288; // rdx
  char v289; // bp
  Cookie **v290; // rax
  const char *v291; // rdi
  char v293; // r13
  __int128 v294; // xmm0
  __int128 v295; // xmm1
  __int128 v296; // xmm2
  Cookie *v297; // rax
  char v298; // r12
  Cookie *v299; // [rsp+8h] [rbp-2090h]
  Curl_easy *v303; // [rsp+18h] [rbp-2080h]
  char *cp; // [rsp+20h] [rbp-2078h]
  char v305; // [rsp+28h] [rbp-2070h]
  size_t v306; // [rsp+28h] [rbp-2070h]
  unsigned __int8 *v307; // [rsp+30h] [rbp-2068h]
  __int64 v309; // [rsp+38h] [rbp-2060h]
  time_t v310; // [rsp+40h] [rbp-2058h]
  char *v311; // [rsp+40h] [rbp-2058h]
  char buf[8]; // [rsp+48h] [rbp-2050h] BYREF
  char *v313[2]; // [rsp+50h] [rbp-2048h] BYREF
  char *save_ptr[512]; // [rsp+60h] [rbp-2038h] BYREF
  char *endptr; // [rsp+1060h] [rbp-1038h] BYREF
  _BYTE v316[4088]; // [rsp+1068h] [rbp-1030h] BYREF
  unsigned __int64 v317; // [rsp+2060h] [rbp-38h]

  v317 = __readfsqword(0x28u);
  v11 = 0;
  v310 = time(0);
  v299 = (Cookie *)Curl_ccalloc(1u, 0x68u);
  if ( !v299 )
    return v11;
  if ( !httpheader )
  {
    save_ptr[0] = 0;
    if ( !strncmp(lineptr, "#HttpOnly_", 0xAu) )
    {
      lineptr += 10;
      v299->httponly = 1;
      if ( *lineptr == 35 )
        goto LABEL_11;
    }
    else if ( *lineptr == 35 )
    {
      goto LABEL_11;
    }
    v14 = strchr(lineptr, 13);
    if ( v14 )
      *v14 = 0;
    v15 = strchr(lineptr, 10);
    if ( v15 )
      *v15 = 0;
    v16 = "\t";
    v17 = strtok_r(lineptr, "\t", save_ptr);
    if ( !v17 )
      goto LABEL_898;
    v18 = v17;
    v19 = 0;
    v20 = 0;
    while ( 1 )
    {
      switch ( v19 )
      {
        case 0:
          v21 = v18 + 1;
          if ( *v18 != 46 )
            v21 = v18;
          v22 = Curl_cstrdup(v21);
          v23 = (int)v299;
          v299->domain = v22;
          LOBYTE(v23) = 1;
          if ( v22 )
            v23 = v20;
          v19 = 0;
          goto LABEL_101;
        case 1:
          v32 = *v18;
          if ( *v18 )
          {
            v33 = *v18;
            if ( (unsigned __int8)(v32 - 97) < 0x1Au )
              v33 = v32 - 32;
            v34 = "TRUE";
            if ( v33 == 84 )
            {
              v32 = v18[1];
              if ( v32 )
              {
                v35 = v18[1];
                if ( (unsigned __int8)(v32 - 97) < 0x1Au )
                  v35 = v32 - 32;
                v34 = "RUE";
                if ( v35 == 82 )
                {
                  v32 = v18[2];
                  if ( v32 )
                  {
                    v36 = v18[2];
                    if ( (unsigned __int8)(v32 - 97) < 0x1Au )
                      v36 = v32 - 32;
                    v34 = "UE";
                    if ( v36 == 85 )
                    {
                      v32 = v18[3];
                      if ( v32 )
                      {
                        v37 = v18[3];
                        if ( (unsigned __int8)(v32 - 97) < 0x1Au )
                          v37 = v32 - 32;
                        v34 = "E";
                        if ( v37 == 69 )
                        {
                          v32 = v18[4];
                          v34 = "";
                        }
                      }
                      else
                      {
                        v32 = 0;
                        v34 = "E";
                      }
                    }
                  }
                  else
                  {
                    v32 = 0;
                    v34 = "UE";
                  }
                }
              }
              else
              {
                v32 = 0;
                v34 = "RUE";
              }
            }
          }
          else
          {
            v32 = 0;
            v34 = "TRUE";
          }
          if ( (unsigned __int8)(v32 - 97) < 0x1Au )
            v32 -= 32;
          v68 = *v34;
          if ( (unsigned __int8)(v68 - 97) < 0x1Au )
            v68 -= 32;
          v299->tailmatch = v32 == v68;
          v19 = 1;
          goto LABEL_209;
        case 2:
          if ( strcmp("TRUE", v18) && strcmp("FALSE", v18) )
          {
            v27 = Curl_cstrdup(v18);
            v299->path = (char *)v27;
            v19 = 2;
            if ( !v27 )
              goto LABEL_153;
            v28 = Curl_cstrdup(v27);
            if ( !v28 )
            {
              v29 = 0;
              goto LABEL_139;
            }
            v29 = (char *)v28;
            v30 = strlen(v28);
            v31 = v30;
            if ( *v29 == 34 )
            {
              memmove(v29, v29 + 1, v30);
              --v31;
            }
            if ( v31 )
            {
              if ( v29[v31 - 1] == 34 )
              {
                v29[--v31] = 0;
                if ( *v29 != 47 )
                  goto LABEL_41;
LABEL_136:
                if ( v31 && v29[v31 - 1] == 47 )
                  v29[v31 - 1] = 0;
                goto LABEL_139;
              }
            }
            else
            {
              v31 = 0;
            }
            if ( *v29 == 47 )
              goto LABEL_136;
LABEL_41:
            Curl_cfree(v29);
            v29 = Curl_cstrdup("/");
LABEL_139:
            v66 = (int)v299;
            v299->spath = v29;
            LOBYTE(v66) = 1;
            if ( v29 )
              v66 = v20;
            v20 = v66;
            goto LABEL_209;
          }
          v54 = Curl_cstrdup("/");
          v299->path = v54;
          v55 = Curl_cstrdup("/");
          LOBYTE(v56) = 1;
          LOBYTE(v57) = 1;
          if ( v55 )
            v57 = v20;
          v299->spath = v55;
          if ( v54 )
            v56 = v57;
          v20 = v56;
LABEL_107:
          v299->secure = 0;
          v58 = *v18;
          if ( *v18 )
          {
            v59 = *v18;
            if ( (unsigned __int8)(v58 - 97) < 0x1Au )
              v59 = v58 - 32;
            v60 = c;
            v61 = "TRUE";
            if ( v59 == 84 )
            {
              v58 = v18[1];
              if ( v58 )
              {
                v62 = v18[1];
                if ( (unsigned __int8)(v58 - 97) < 0x1Au )
                  v62 = v58 - 32;
                v61 = "RUE";
                if ( v62 == 82 )
                {
                  v58 = v18[2];
                  if ( v58 )
                  {
                    v63 = v18[2];
                    if ( (unsigned __int8)(v58 - 97) < 0x1Au )
                      v63 = v58 - 32;
                    v61 = "UE";
                    if ( v63 == 85 )
                    {
                      v58 = v18[3];
                      if ( v58 )
                      {
                        v64 = v18[3];
                        if ( (unsigned __int8)(v58 - 97) < 0x1Au )
                          v64 = v58 - 32;
                        v61 = "E";
                        if ( v64 == 69 )
                        {
                          v58 = v18[4];
                          v61 = "";
                        }
                      }
                      else
                      {
                        v58 = 0;
                        v61 = "E";
                      }
                    }
                  }
                  else
                  {
                    v58 = 0;
                    v61 = "UE";
                  }
                }
              }
              else
              {
                v58 = 0;
                v61 = "RUE";
              }
            }
          }
          else
          {
            v58 = 0;
            v61 = "TRUE";
            v60 = c;
          }
          if ( (unsigned __int8)(v58 - 97) < 0x1Au )
            v58 -= 32;
          v67 = *v61;
          if ( (unsigned __int8)(v67 - 97) < 0x1Au )
            v67 -= 32;
          v19 = 3;
          if ( v58 == v67 )
          {
            if ( secure || v60->running )
            {
              v299->secure = 1;
              goto LABEL_209;
            }
LABEL_153:
            LOBYTE(v20) = 1;
            goto LABEL_209;
          }
          goto LABEL_209;
        case 3:
          goto LABEL_107;
        case 4:
          v24 = __errno_location();
          *v24 = 0;
          v299->expires = 0;
          v25 = *v18;
          if ( !*v18 )
            goto LABEL_29;
          while ( 1 )
          {
            if ( v25 < 0 )
              goto LABEL_29;
            if ( (ascii[(unsigned __int8)v25] & 8) == 0 )
              break;
            v25 = *++v18;
            if ( !v25 )
              goto LABEL_29;
          }
          if ( v25 == 45 )
            goto LABEL_128;
LABEL_29:
          v26 = strtol(v18, &endptr, 10);
          if ( *v24 == 34 || v18 == endptr )
          {
LABEL_128:
            v19 = 4;
            LOBYTE(v20) = 1;
          }
          else
          {
            v299->expires = v26;
            v19 = 4;
          }
          goto LABEL_209;
        case 5:
          v38 = Curl_cstrdup(v18);
          v299->name = v38;
          LOBYTE(v16) = 1;
          if ( v38 )
            LODWORD(v16) = v20;
          v39 = *v38;
          if ( !*v38 )
          {
            v43 = 95;
            v65 = v38;
LABEL_166:
            v44 = *v65;
            v40 = *v65 - 97;
            v41 = *v65 - 32;
            goto LABEL_167;
          }
          v40 = v39 - 97;
          v41 = v39 - 32;
          v42 = v39 - 32;
          if ( (unsigned __int8)(v39 - 97) >= 0x1Au )
            v42 = *v38;
          v43 = 95;
          v44 = *v38;
          if ( v42 == 95 )
          {
            v44 = v38[1];
            if ( !v44 )
            {
              v65 = v38 + 1;
              v43 = 95;
              goto LABEL_166;
            }
            v40 = v44 - 97;
            v41 = v44 - 32;
            v45 = v44 - 32;
            if ( (unsigned __int8)(v44 - 97) >= 0x1Au )
              v45 = v38[1];
            v43 = 95;
            if ( v45 == 95 )
            {
              v44 = v38[2];
              if ( !v44 )
              {
                v65 = v38 + 2;
                v43 = 83;
                goto LABEL_166;
              }
              v40 = v44 - 97;
              v41 = v44 - 32;
              v46 = v44 - 32;
              if ( (unsigned __int8)(v44 - 97) >= 0x1Au )
                v46 = v38[2];
              v43 = 83;
              if ( v46 == 83 )
              {
                v44 = v38[3];
                if ( !v44 )
                {
                  v65 = v38 + 3;
                  v43 = 69;
                  goto LABEL_166;
                }
                v40 = v44 - 97;
                v41 = v44 - 32;
                v47 = v44 - 32;
                if ( (unsigned __int8)(v44 - 97) >= 0x1Au )
                  v47 = v38[3];
                v43 = 69;
                if ( v47 == 69 )
                {
                  v44 = v38[4];
                  if ( !v44 )
                  {
                    v65 = v38 + 4;
                    v43 = 67;
                    goto LABEL_166;
                  }
                  v40 = v44 - 97;
                  v41 = v44 - 32;
                  v48 = v44 - 32;
                  if ( (unsigned __int8)(v44 - 97) >= 0x1Au )
                    v48 = v38[4];
                  v43 = 67;
                  if ( v48 == 67 )
                  {
                    v44 = v38[5];
                    if ( !v44 )
                    {
                      v65 = v38 + 5;
                      v43 = 85;
                      goto LABEL_166;
                    }
                    v40 = v44 - 97;
                    v41 = v44 - 32;
                    v49 = v44 - 32;
                    if ( (unsigned __int8)(v44 - 97) >= 0x1Au )
                      v49 = v38[5];
                    v43 = 85;
                    if ( v49 == 85 )
                    {
                      v44 = v38[6];
                      if ( !v44 )
                      {
                        v65 = v38 + 6;
                        v43 = 82;
                        goto LABEL_166;
                      }
                      v40 = v44 - 97;
                      v41 = v44 - 32;
                      v50 = v44 - 32;
                      if ( (unsigned __int8)(v44 - 97) >= 0x1Au )
                        v50 = v38[6];
                      v43 = 82;
                      if ( v50 == 82 )
                      {
                        v44 = v38[7];
                        if ( !v44 )
                        {
                          v65 = v38 + 7;
                          v43 = 69;
                          goto LABEL_166;
                        }
                        v40 = v44 - 97;
                        v41 = v44 - 32;
                        v51 = v44 - 32;
                        if ( (unsigned __int8)(v44 - 97) >= 0x1Au )
                          v51 = v38[7];
                        v43 = 69;
                        if ( v51 == 69 )
                        {
                          v44 = v38[8];
                          if ( !v44 )
                          {
                            v65 = v38 + 8;
                            v43 = 45;
                            goto LABEL_166;
                          }
                          v40 = v44 - 97;
                          v41 = v44 - 32;
                          v52 = v44 - 32;
                          if ( (unsigned __int8)(v44 - 97) >= 0x1Au )
                            v52 = v38[8];
                          v43 = 45;
                          if ( v52 == 45 )
                          {
LABEL_170:
                            v299->prefix |= 1u;
LABEL_207:
                            v19 = 5;
                            goto LABEL_208;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_167:
          if ( v40 >= 0x1Au )
            v41 = v44;
          if ( v43 == v41 )
            goto LABEL_170;
          if ( !v39 )
            goto LABEL_201;
          v69 = v39 - 97;
          v70 = v39 - 32;
          v71 = v39 - 32;
          if ( (unsigned __int8)(v39 - 97) >= 0x1Au )
            v71 = *v38;
          v72 = 95;
          if ( v71 != 95 )
            goto LABEL_203;
          v39 = v38[1];
          if ( !v39 )
          {
            ++v38;
LABEL_201:
            v72 = 95;
            goto LABEL_202;
          }
          v69 = v39 - 97;
          v70 = v39 - 32;
          v73 = v39 - 32;
          if ( (unsigned __int8)(v39 - 97) >= 0x1Au )
            v73 = v38[1];
          v72 = 95;
          if ( v73 != 95 )
            goto LABEL_203;
          v39 = v38[2];
          if ( v39 )
          {
            v69 = v39 - 97;
            v70 = v39 - 32;
            v74 = v39 - 32;
            if ( (unsigned __int8)(v39 - 97) >= 0x1Au )
              v74 = v38[2];
            v72 = 72;
            if ( v74 != 72 )
              goto LABEL_203;
            v39 = v38[3];
            if ( v39 )
            {
              v69 = v39 - 97;
              v70 = v39 - 32;
              v75 = v39 - 32;
              if ( (unsigned __int8)(v39 - 97) >= 0x1Au )
                v75 = v38[3];
              v72 = 79;
              if ( v75 != 79 )
                goto LABEL_203;
              v39 = v38[4];
              if ( v39 )
              {
                v69 = v39 - 97;
                v70 = v39 - 32;
                v76 = v39 - 32;
                if ( (unsigned __int8)(v39 - 97) >= 0x1Au )
                  v76 = v38[4];
                v72 = 83;
                if ( v76 != 83 )
                  goto LABEL_203;
                v39 = v38[5];
                if ( v39 )
                {
                  v69 = v39 - 97;
                  v70 = v39 - 32;
                  v77 = v39 - 32;
                  if ( (unsigned __int8)(v39 - 97) >= 0x1Au )
                    v77 = v38[5];
                  v72 = 84;
                  if ( v77 != 84 )
                    goto LABEL_203;
                  v39 = v38[6];
                  if ( v39 )
                  {
                    v69 = v39 - 97;
                    v70 = v39 - 32;
                    v78 = v39 - 32;
                    if ( (unsigned __int8)(v39 - 97) >= 0x1Au )
                      v78 = v39;
                    v72 = 45;
                    if ( v78 == 45 )
                    {
LABEL_206:
                      v299->prefix |= 2u;
                      goto LABEL_207;
                    }
                    goto LABEL_203;
                  }
                  v38 += 6;
                  v72 = 45;
                }
                else
                {
                  v38 += 5;
                  v72 = 84;
                }
              }
              else
              {
                v38 += 4;
                v72 = 83;
              }
            }
            else
            {
              v38 += 3;
              v72 = 79;
            }
          }
          else
          {
            v38 += 2;
            v72 = 72;
          }
LABEL_202:
          v39 = *v38;
          v69 = *v38 - 97;
          v70 = *v38 - 32;
LABEL_203:
          if ( v69 >= 0x1Au )
            v70 = v39;
          v19 = 5;
          if ( v72 == v70 )
            goto LABEL_206;
LABEL_208:
          v20 = (int)v16;
LABEL_209:
          v16 = "\t";
          v79 = strtok_r(0, "\t", save_ptr);
          ++v19;
          if ( (v20 & 1) != 0 || (v18 = v79) == 0 )
          {
            if ( v19 == 6 )
            {
              v80 = Curl_cstrdup((const char *)&uri_string);
              v299->value = v80;
              v81 = 0;
              v82 = 1;
              if ( v80 )
                v82 = v20;
              LOBYTE(v81) = v80 == 0;
              v19 = v81 ^ 7;
              LOBYTE(v20) = v82;
            }
            v83 = (v20 & 1) == 0;
            v84 = data;
            if ( v83 && v19 == 7 )
            {
              p_prefix = &v299->prefix;
              v86 = c;
              goto LABEL_775;
            }
            goto LABEL_898;
          }
          break;
        case 6:
          v53 = Curl_cstrdup(v18);
          v23 = (int)v299;
          v299->value = v53;
          LOBYTE(v23) = 1;
          if ( v53 )
            v23 = v20;
          v19 = 6;
LABEL_101:
          v20 = v23;
          goto LABEL_209;
        default:
          goto LABEL_209;
      }
    }
  }
  if ( strlen(lineptr) >= 0x1389 )
  {
LABEL_11:
    v13 = v299;
    goto LABEL_899;
  }
  v12 = strchr(lineptr, 59);
  while ( *lineptr == 9 || *lineptr == 32 )
    ++lineptr;
  cp = domain;
  v307 = &v299->prefix;
  v305 = 0;
  while ( 2 )
  {
    LOBYTE(save_ptr[0]) = 0;
    LOBYTE(endptr) = 0;
    v114 = "%4095[^;\r\n=] =%4095[^;\r\n]";
    if ( (int)__isoc99_sscanf(lineptr, "%4095[^;\r\n=] =%4095[^;\r\n]", &endptr, save_ptr) <= 0 )
      goto LABEL_698;
    v115 = strlen((const char *)save_ptr);
    v116 = strlen((const char *)&endptr);
    v117 = v116;
    if ( v115 > 0xFFE || v116 > 0xFFE || v116 + v115 >= 0x1001 )
    {
      Curl_cfree(v299->expirestr);
      Curl_cfree(v299->domain);
      Curl_cfree(v299->path);
      Curl_cfree(v299->spath);
      Curl_cfree(v299->name);
      Curl_cfree(v299->value);
      Curl_cfree(v299->maxage);
      Curl_cfree(v299->version);
      Curl_cfree(v299);
      Curl_infof(data, "oversized cookie dropped, name/val %zu + %zu bytes\n", v117, v115);
      return 0;
    }
    v118 = lineptr[v116];
    if ( !v116 )
    {
      v117 = 0;
      if ( v115 )
        goto LABEL_336;
      goto LABEL_339;
    }
    v119 = lineptr[v116 - 1];
    if ( v119 != 32 && v119 != 9 )
    {
      if ( !v115 )
        goto LABEL_339;
LABEL_336:
      while ( 1 )
      {
        v120 = *((_BYTE *)&v313[1] + v115 + 7);
        if ( v120 != 32 && v120 != 9 )
          break;
        *((_BYTE *)&v313[1] + v115-- + 7) = 0;
        if ( !v115 )
          goto LABEL_339;
      }
      LOBYTE(v114) = 1;
      goto LABEL_352;
    }
    while ( v119 == 32 )
    {
      if ( !v117 )
        goto LABEL_347;
LABEL_340:
      v119 = lineptr[v117-- - 2];
    }
    if ( v119 && v117 && v119 == 9 )
      goto LABEL_340;
LABEL_347:
    v316[v117 - 8] = 0;
    if ( v115 )
      goto LABEL_336;
LABEL_339:
    v114 = 0;
LABEL_352:
    for ( i = (const char *)save_ptr; *i == 32 || *i == 9; ++i )
      ;
    v105 = BYTE1(endptr);
    v103 = (char)endptr;
    if ( v117 < 4 || (_WORD)endptr != 24415 )
      goto LABEL_430;
    v122 = BYTE2(endptr);
    if ( !BYTE2(endptr) )
    {
      v126 = 83;
      v133 = (char *)&endptr + 2;
LABEL_394:
      v122 = *v133;
      v123 = *v133 - 97;
      v124 = *v133 - 32;
      goto LABEL_395;
    }
    v123 = BYTE2(endptr) - 97;
    v124 = BYTE2(endptr) - 32;
    v125 = BYTE2(endptr) - 32;
    if ( (unsigned __int8)(BYTE2(endptr) - 97) >= 0x1Au )
      v125 = BYTE2(endptr);
    v126 = 83;
    if ( v125 != 83 )
      goto LABEL_395;
    v122 = BYTE3(endptr);
    if ( !BYTE3(endptr) )
    {
      v126 = 69;
      v133 = (char *)&endptr + 3;
      goto LABEL_394;
    }
    v123 = BYTE3(endptr) - 97;
    v124 = BYTE3(endptr) - 32;
    v127 = BYTE3(endptr) - 32;
    if ( (unsigned __int8)(BYTE3(endptr) - 97) >= 0x1Au )
      v127 = BYTE3(endptr);
    v126 = 69;
    if ( v127 != 69 )
      goto LABEL_395;
    v122 = BYTE4(endptr);
    if ( !BYTE4(endptr) )
    {
      v126 = 67;
      v133 = (char *)&endptr + 4;
      goto LABEL_394;
    }
    v123 = BYTE4(endptr) - 97;
    v124 = BYTE4(endptr) - 32;
    v128 = BYTE4(endptr) - 32;
    if ( (unsigned __int8)(BYTE4(endptr) - 97) >= 0x1Au )
      v128 = BYTE4(endptr);
    v126 = 67;
    if ( v128 != 67 )
      goto LABEL_395;
    v122 = BYTE5(endptr);
    if ( !BYTE5(endptr) )
    {
      v126 = 85;
      v133 = (char *)&endptr + 5;
      goto LABEL_394;
    }
    v123 = BYTE5(endptr) - 97;
    v124 = BYTE5(endptr) - 32;
    v129 = BYTE5(endptr) - 32;
    if ( (unsigned __int8)(BYTE5(endptr) - 97) >= 0x1Au )
      v129 = BYTE5(endptr);
    v126 = 85;
    if ( v129 != 85 )
      goto LABEL_395;
    v122 = BYTE6(endptr);
    if ( !BYTE6(endptr) )
    {
      v126 = 82;
      v133 = (char *)&endptr + 6;
      goto LABEL_394;
    }
    v123 = BYTE6(endptr) - 97;
    v124 = BYTE6(endptr) - 32;
    v130 = BYTE6(endptr) - 32;
    if ( (unsigned __int8)(BYTE6(endptr) - 97) >= 0x1Au )
      v130 = BYTE6(endptr);
    v126 = 82;
    if ( v130 != 82 )
      goto LABEL_395;
    v122 = HIBYTE(endptr);
    if ( !HIBYTE(endptr) )
    {
      v126 = 69;
      v133 = (char *)&endptr + 7;
      goto LABEL_394;
    }
    v123 = HIBYTE(endptr) - 97;
    v124 = HIBYTE(endptr) - 32;
    v131 = HIBYTE(endptr) - 32;
    if ( (unsigned __int8)(HIBYTE(endptr) - 97) >= 0x1Au )
      v131 = HIBYTE(endptr);
    v126 = 69;
    if ( v131 != 69 )
      goto LABEL_395;
    v122 = v316[0];
    if ( !v316[0] )
    {
      v126 = 45;
      v133 = v316;
      goto LABEL_394;
    }
    v123 = v316[0] - 97;
    v124 = v316[0] - 32;
    v132 = v316[0] - 32;
    if ( (unsigned __int8)(v316[0] - 97) >= 0x1Au )
      v132 = v316[0];
    v126 = 45;
    if ( v132 == 45 )
    {
LABEL_398:
      *v307 |= 1u;
      goto LABEL_430;
    }
LABEL_395:
    if ( v123 >= 0x1Au )
      v124 = v122;
    if ( v126 == v124 )
      goto LABEL_398;
    v134 = BYTE2(endptr);
    if ( !BYTE2(endptr) )
    {
      v138 = 72;
      v143 = (char *)&endptr + 2;
LABEL_425:
      v134 = *v143;
      v135 = *v143 - 97;
      v136 = *v143 - 32;
      goto LABEL_426;
    }
    v135 = BYTE2(endptr) - 97;
    v136 = BYTE2(endptr) - 32;
    v137 = BYTE2(endptr) - 32;
    if ( (unsigned __int8)(BYTE2(endptr) - 97) >= 0x1Au )
      v137 = BYTE2(endptr);
    v138 = 72;
    if ( v137 != 72 )
      goto LABEL_426;
    v134 = BYTE3(endptr);
    if ( !BYTE3(endptr) )
    {
      v138 = 79;
      v143 = (char *)&endptr + 3;
      goto LABEL_425;
    }
    v135 = BYTE3(endptr) - 97;
    v136 = BYTE3(endptr) - 32;
    v139 = BYTE3(endptr) - 32;
    if ( (unsigned __int8)(BYTE3(endptr) - 97) >= 0x1Au )
      v139 = BYTE3(endptr);
    v138 = 79;
    if ( v139 != 79 )
      goto LABEL_426;
    v134 = BYTE4(endptr);
    if ( !BYTE4(endptr) )
    {
      v138 = 83;
      v143 = (char *)&endptr + 4;
      goto LABEL_425;
    }
    v135 = BYTE4(endptr) - 97;
    v136 = BYTE4(endptr) - 32;
    v140 = BYTE4(endptr) - 32;
    if ( (unsigned __int8)(BYTE4(endptr) - 97) >= 0x1Au )
      v140 = BYTE4(endptr);
    v138 = 83;
    if ( v140 != 83 )
      goto LABEL_426;
    v134 = BYTE5(endptr);
    if ( !BYTE5(endptr) )
    {
      v138 = 84;
      v143 = (char *)&endptr + 5;
      goto LABEL_425;
    }
    v135 = BYTE5(endptr) - 97;
    v136 = BYTE5(endptr) - 32;
    v141 = BYTE5(endptr) - 32;
    if ( (unsigned __int8)(BYTE5(endptr) - 97) >= 0x1Au )
      v141 = BYTE5(endptr);
    v138 = 84;
    if ( v141 != 84 )
      goto LABEL_426;
    v134 = BYTE6(endptr);
    if ( !BYTE6(endptr) )
    {
      v138 = 45;
      v143 = (char *)&endptr + 6;
      goto LABEL_425;
    }
    v135 = BYTE6(endptr) - 97;
    v136 = BYTE6(endptr) - 32;
    v142 = BYTE6(endptr) - 32;
    if ( (unsigned __int8)(BYTE6(endptr) - 97) >= 0x1Au )
      v142 = BYTE6(endptr);
    v138 = 45;
    if ( v142 == 45 )
    {
LABEL_429:
      *v307 |= 2u;
      goto LABEL_430;
    }
LABEL_426:
    if ( v135 >= 0x1Au )
      v136 = v134;
    if ( v138 == v136 )
      goto LABEL_429;
LABEL_430:
    if ( !v299->name )
    {
      v298 = 1;
      if ( v118 != 61 )
        goto LABEL_700;
      v299->name = Curl_cstrdup((const char *)&endptr);
      v150 = Curl_cstrdup(i);
      v299->value = v150;
      if ( !v150 || !v299->name )
        goto LABEL_700;
      goto LABEL_698;
    }
    if ( (_BYTE)v114 )
      goto LABEL_432;
    v151 = 115;
    if ( v103 )
    {
      v152 = v103;
      if ( (unsigned __int8)(v103 - 97) < 0x1Au )
        v152 = v103 - 32;
      p_endptr = &endptr;
      if ( v152 == 83 )
      {
        v151 = 101;
        if ( !v105 )
          goto LABEL_461;
        if ( (unsigned __int8)(v105 - 97) < 0x1Au )
        {
          if ( v105 == 101 )
            goto LABEL_508;
LABEL_461:
          p_endptr = (char **)((char *)&endptr + 1);
        }
        else
        {
          if ( v105 != 69 )
            goto LABEL_461;
LABEL_508:
          v162 = BYTE2(endptr);
          v151 = 99;
          if ( BYTE2(endptr) )
          {
            if ( (unsigned __int8)(BYTE2(endptr) - 97) < 0x1Au )
              v162 = BYTE2(endptr) - 32;
            p_endptr = (char **)((char *)&endptr + 2);
            if ( v162 == 67 )
            {
              v163 = BYTE3(endptr);
              v151 = 117;
              if ( BYTE3(endptr) )
              {
                if ( (unsigned __int8)(BYTE3(endptr) - 97) < 0x1Au )
                  v163 = BYTE3(endptr) - 32;
                p_endptr = (char **)((char *)&endptr + 3);
                if ( v163 == 85 )
                {
                  v164 = BYTE4(endptr);
                  v151 = 114;
                  if ( BYTE4(endptr) )
                  {
                    if ( (unsigned __int8)(BYTE4(endptr) - 97) < 0x1Au )
                      v164 = BYTE4(endptr) - 32;
                    p_endptr = (char **)((char *)&endptr + 4);
                    if ( v164 == 82 )
                    {
                      v165 = BYTE5(endptr);
                      p_endptr = (char **)((char *)&endptr + 5);
                      v151 = 101;
                      if ( BYTE5(endptr) )
                      {
                        if ( (unsigned __int8)(BYTE5(endptr) - 97) < 0x1Au )
                          v165 = BYTE5(endptr) - 32;
                        p_endptr = (char **)((char *)&endptr + 5);
                        if ( v165 == 69 )
                        {
                          p_endptr = (char **)((char *)&endptr + 6);
                          v151 = 0;
                        }
                        else
                        {
                          v151 = 101;
                        }
                      }
                    }
                  }
                  else
                  {
                    p_endptr = (char **)((char *)&endptr + 4);
                  }
                }
              }
              else
              {
                p_endptr = (char **)((char *)&endptr + 3);
              }
            }
          }
          else
          {
            p_endptr = (char **)((char *)&endptr + 2);
          }
        }
      }
    }
    else
    {
      p_endptr = &endptr;
    }
    if ( (unsigned __int8)(v151 - 97) < 0x1Au )
      v151 -= 32;
    v154 = *(_BYTE *)p_endptr;
    if ( (unsigned __int8)(v154 - 97) < 0x1Au )
      v154 -= 32;
    if ( v151 != v154 )
    {
      LOBYTE(v114) = 104;
      if ( !v103 )
      {
        v88 = &endptr;
        goto LABEL_528;
      }
      v155 = v103;
      if ( (unsigned __int8)(v103 - 97) < 0x1Au )
        v155 = v103 - 32;
      v88 = &endptr;
      if ( v155 != 72 )
      {
LABEL_528:
        if ( (unsigned __int8)((_BYTE)v114 - 97) < 0x1Au )
          LOBYTE(v114) = (_BYTE)v114 - 32;
        v166 = *(_BYTE *)v88;
        if ( (unsigned __int8)(v166 - 97) < 0x1Au )
          v166 -= 32;
        if ( (_BYTE)v114 == v166 )
        {
          v299->httponly = 1;
          goto LABEL_698;
        }
        if ( v118 != 61 )
        {
LABEL_698:
          if ( !v12 )
            goto LABEL_699;
          goto LABEL_558;
        }
LABEL_432:
        v144 = 112;
        if ( v103 )
        {
          v145 = v103;
          if ( (unsigned __int8)(v103 - 97) < 0x1Au )
            v145 = v103 - 32;
          v146 = &endptr;
          if ( v145 == 80 )
          {
            v144 = 97;
            if ( v105 )
            {
              v147 = v105;
              if ( (unsigned __int8)(v105 - 97) < 0x1Au )
                v147 = v105 - 32;
              v146 = (char **)((char *)&endptr + 1);
              if ( v147 == 65 )
              {
                v148 = BYTE2(endptr);
                v144 = 116;
                if ( BYTE2(endptr) )
                {
                  if ( (unsigned __int8)(BYTE2(endptr) - 97) < 0x1Au )
                    v148 = BYTE2(endptr) - 32;
                  v146 = (char **)((char *)&endptr + 2);
                  if ( v148 == 84 )
                  {
                    v149 = BYTE3(endptr);
                    if ( BYTE3(endptr) )
                    {
                      if ( (unsigned __int8)(BYTE3(endptr) - 97) < 0x1Au )
                        v149 = BYTE3(endptr) - 32;
                      v146 = (char **)((char *)&endptr + 3);
                      if ( v149 == 72 )
                      {
                        v146 = (char **)((char *)&endptr + 4);
                        v144 = 0;
                      }
                      else
                      {
                        v144 = 104;
                      }
                    }
                    else
                    {
                      v144 = 104;
                      v146 = (char **)((char *)&endptr + 3);
                    }
                  }
                }
                else
                {
                  v146 = (char **)((char *)&endptr + 2);
                }
              }
            }
            else
            {
              v146 = (char **)((char *)&endptr + 1);
            }
          }
        }
        else
        {
          v146 = &endptr;
        }
        if ( (unsigned __int8)(v144 - 97) < 0x1Au )
          v144 -= 32;
        v167 = *(_BYTE *)v146;
        if ( (unsigned __int8)(v167 - 97) < 0x1Au )
          v167 -= 32;
        if ( v144 == v167 )
        {
          Curl_cfree(v299->path);
          v168 = Curl_cstrdup(i);
          v299->path = v168;
          v298 = 1;
          if ( !v168 )
            goto LABEL_700;
          Curl_cfree(v299->spath);
          v169 = Curl_cstrdup(v299->path);
          if ( !v169 )
          {
            v299->spath = 0;
            goto LABEL_700;
          }
          v170 = (char *)v169;
          v171 = strlen(v169);
          v172 = v171;
          if ( *v170 == 34 )
          {
            v114 = v170 + 1;
            memmove(v170, v170 + 1, v171);
            --v172;
          }
          if ( v172 )
          {
            if ( v170[v172 - 1] == 34 )
              v170[--v172] = 0;
            if ( *v170 == 47 )
            {
LABEL_554:
              if ( v172 && v170[v172 - 1] == 47 )
                v170[v172 - 1] = 0;
              v299->spath = v170;
              if ( !v12 )
                goto LABEL_699;
LABEL_558:
              if ( *v12 )
              {
                for ( lineptr = v12 + 1; ; ++lineptr )
                {
                  v173 = *lineptr;
                  if ( *lineptr != 32 && v173 != 9 )
                    break;
                }
                v114 = (_BYTE *)(&inputbuff + 27);
                v12 = strchr(lineptr, 59);
                if ( v12 )
                  goto LABEL_566;
                if ( v173 )
                {
                  v12 = &lineptr[strlen(lineptr)];
LABEL_566:
                  v298 = v305;
                  if ( !v12 )
                    goto LABEL_700;
                  continue;
                }
              }
LABEL_699:
              v298 = v305;
              goto LABEL_700;
            }
          }
          else
          {
            v172 = 0;
            if ( *v170 == 47 )
              goto LABEL_554;
          }
          Curl_cfree(v170);
          v182 = Curl_cstrdup("/");
          v299->spath = v182;
          if ( !v182 )
            goto LABEL_700;
          goto LABEL_698;
        }
        v174 = 100;
        if ( v103 )
        {
          v175 = v103;
          if ( (unsigned __int8)(v103 - 97) < 0x1Au )
            v175 = v103 - 32;
          v176 = &endptr;
          if ( v175 == 68 )
          {
            v174 = 111;
            if ( v105 )
            {
              v177 = v105;
              if ( (unsigned __int8)(v105 - 97) < 0x1Au )
                v177 = v105 - 32;
              v176 = (char **)((char *)&endptr + 1);
              if ( v177 == 79 )
              {
                v178 = BYTE2(endptr);
                v174 = 109;
                if ( BYTE2(endptr) )
                {
                  if ( (unsigned __int8)(BYTE2(endptr) - 97) < 0x1Au )
                    v178 = BYTE2(endptr) - 32;
                  v176 = (char **)((char *)&endptr + 2);
                  if ( v178 == 77 )
                  {
                    v179 = BYTE3(endptr);
                    v174 = 97;
                    if ( BYTE3(endptr) )
                    {
                      if ( (unsigned __int8)(BYTE3(endptr) - 97) < 0x1Au )
                        v179 = BYTE3(endptr) - 32;
                      v176 = (char **)((char *)&endptr + 3);
                      if ( v179 == 65 )
                      {
                        v180 = BYTE4(endptr);
                        v174 = 105;
                        if ( BYTE4(endptr) )
                        {
                          if ( (unsigned __int8)(BYTE4(endptr) - 97) < 0x1Au )
                            v180 = BYTE4(endptr) - 32;
                          v176 = (char **)((char *)&endptr + 4);
                          if ( v180 == 73 )
                          {
                            v181 = BYTE5(endptr);
                            if ( BYTE5(endptr) )
                            {
                              if ( (unsigned __int8)(BYTE5(endptr) - 97) < 0x1Au )
                                v181 = BYTE5(endptr) - 32;
                              v176 = (char **)((char *)&endptr + 5);
                              if ( v181 == 78 )
                              {
                                v176 = (char **)((char *)&endptr + 6);
                                v174 = 0;
                              }
                              else
                              {
                                v174 = 110;
                              }
                            }
                            else
                            {
                              v174 = 110;
                              v176 = (char **)((char *)&endptr + 5);
                            }
                          }
                        }
                        else
                        {
                          v176 = (char **)((char *)&endptr + 4);
                        }
                      }
                    }
                    else
                    {
                      v176 = (char **)((char *)&endptr + 3);
                    }
                  }
                }
                else
                {
                  v176 = (char **)((char *)&endptr + 2);
                }
              }
            }
            else
            {
              v176 = (char **)((char *)&endptr + 1);
            }
          }
        }
        else
        {
          v176 = &endptr;
        }
        if ( (unsigned __int8)(v174 - 97) < 0x1Au )
          v174 -= 32;
        v183 = *(_BYTE *)v176;
        if ( (unsigned __int8)(v183 - 97) < 0x1Au )
          v183 -= 32;
        if ( v174 == v183 )
        {
          v184 = i + 1;
          if ( *i != 46 )
            v184 = i;
          if ( strchr(v184, 46) )
          {
            p_next = (void **)&v299->next;
            v186 = cp;
          }
          else
          {
            v194 = *v184;
            if ( *v184 )
            {
              v195 = (char *)(v184 + 1);
              v196 = "localhost";
              while ( 1 )
              {
                v197 = *v196;
                if ( !*v196 )
                  break;
                if ( (unsigned __int8)(v194 - 97) < 0x1Au )
                  v198 = v194 - 32;
                else
                  v198 = v194;
                if ( (unsigned __int8)(v197 - 97) < 0x1Au )
                  v197 -= 32;
                if ( v198 != v197 )
                  break;
                ++v196;
                v194 = *v195++;
                if ( !v194 )
                {
                  v194 = 0;
                  break;
                }
              }
            }
            else
            {
              v194 = 0;
              v196 = "localhost";
            }
            if ( (unsigned __int8)(v194 - 97) < 0x1Au )
              v194 -= 32;
            v199 = *v196;
            if ( (unsigned __int8)(*v196 - 97) < 0x1Au )
              v199 -= 32;
            p_next = (void **)&v299->next;
            v186 = cp;
            if ( v194 != v199 )
              v186 = ":";
          }
          v200 = v184;
          if ( v186 )
            v200 = v186;
          v114 = v200;
          v201 = 1;
          if ( !inet_pton(2, v200, buf) )
          {
            v114 = v200;
            v201 = inet_pton(10, v200, v313) != 0;
          }
          cp = (char *)v186;
          if ( v186 )
          {
            if ( v201 )
            {
              v114 = v186;
              if ( !strcmp(v184, v186) )
                goto LABEL_693;
LABEL_696:
              v114 = "skipped cookie with bad tailmatch domain: %s\n";
              Curl_infof(data, "skipped cookie with bad tailmatch domain: %s\n", v184);
              v305 = 1;
              goto LABEL_698;
            }
            v202 = strlen(v184);
            v203 = strlen(v186);
            if ( v203 < v202 )
              goto LABEL_696;
            v204 = v202;
            v205 = &v186[v203 - v202];
            v206 = *v184;
            if ( *v184 )
            {
              v207 = (char *)(v184 + 1);
              v114 = &cp[v203 - v202];
              while ( 1 )
              {
                v208 = *v114;
                if ( !*v114 )
                  break;
                v209 = v206;
                if ( (unsigned __int8)(v206 - 97) < 0x1Au )
                  v209 = v206 - 32;
                if ( (unsigned __int8)(v208 - 97) < 0x1Au )
                  v208 -= 32;
                if ( v209 != v208 )
                  break;
                ++v114;
                v206 = *v207++;
                if ( !v206 )
                {
                  v206 = 0;
                  break;
                }
              }
            }
            else
            {
              v206 = 0;
              v114 = &cp[v203 - v202];
            }
            if ( (unsigned __int8)(v206 - 97) < 0x1Au )
              v206 -= 32;
            v210 = *v114;
            if ( (unsigned __int8)(*v114 - 97) < 0x1Au )
              v210 -= 32;
            if ( v206 != v210 || v203 != v204 && *(v205 - 1) != 46 )
              goto LABEL_696;
          }
LABEL_693:
          Curl_cfree(p_next[5]);
          v211 = Curl_cstrdup(v184);
          p_next[5] = v211;
          if ( v211 == 0 || v201 )
          {
            if ( !v211 )
              goto LABEL_762;
          }
          else
          {
            *((_BYTE *)p_next + 64) = 1;
          }
          goto LABEL_698;
        }
        v89 = 118;
        if ( v103 )
        {
          v187 = v103;
          if ( (unsigned __int8)(v103 - 97) < 0x1Au )
            v187 = v103 - 32;
          v87 = &endptr;
          if ( v187 == 86 )
          {
            v89 = 101;
            if ( v105 )
            {
              v188 = v105;
              if ( (unsigned __int8)(v105 - 97) < 0x1Au )
                v188 = v105 - 32;
              v87 = (char **)((char *)&endptr + 1);
              if ( v188 == 69 )
              {
                v189 = BYTE2(endptr);
                v89 = 114;
                if ( BYTE2(endptr) )
                {
                  if ( (unsigned __int8)(BYTE2(endptr) - 97) < 0x1Au )
                    v189 = BYTE2(endptr) - 32;
                  v87 = (char **)((char *)&endptr + 2);
                  if ( v189 == 82 )
                  {
                    v190 = BYTE3(endptr);
                    v89 = 115;
                    if ( BYTE3(endptr) )
                    {
                      if ( (unsigned __int8)(BYTE3(endptr) - 97) < 0x1Au )
                        v190 = BYTE3(endptr) - 32;
                      v87 = (char **)((char *)&endptr + 3);
                      if ( v190 == 83 )
                      {
                        v191 = BYTE4(endptr);
                        v89 = 105;
                        if ( BYTE4(endptr) )
                        {
                          if ( (unsigned __int8)(BYTE4(endptr) - 97) < 0x1Au )
                            v191 = BYTE4(endptr) - 32;
                          v87 = (char **)((char *)&endptr + 4);
                          if ( v191 == 73 )
                          {
                            v192 = BYTE5(endptr);
                            v89 = 111;
                            if ( BYTE5(endptr) )
                            {
                              if ( (unsigned __int8)(BYTE5(endptr) - 97) < 0x1Au )
                                v192 = BYTE5(endptr) - 32;
                              v87 = (char **)((char *)&endptr + 5);
                              if ( v192 == 79 )
                              {
                                v193 = BYTE6(endptr);
                                if ( BYTE6(endptr) )
                                {
                                  if ( (unsigned __int8)(BYTE6(endptr) - 97) < 0x1Au )
                                    v193 = BYTE6(endptr) - 32;
                                  v87 = (char **)((char *)&endptr + 6);
                                  if ( v193 == 78 )
                                  {
                                    v87 = (char **)((char *)&endptr + 7);
                                    v89 = 0;
                                  }
                                  else
                                  {
                                    v89 = 110;
                                  }
                                }
                                else
                                {
                                  v89 = 110;
                                  v87 = (char **)((char *)&endptr + 6);
                                }
                              }
                            }
                            else
                            {
                              v87 = (char **)((char *)&endptr + 5);
                            }
                          }
                        }
                        else
                        {
                          v87 = (char **)((char *)&endptr + 4);
                        }
                      }
                    }
                    else
                    {
                      v87 = (char **)((char *)&endptr + 3);
                    }
                  }
                }
                else
                {
                  v87 = (char **)((char *)&endptr + 2);
                }
              }
            }
            else
            {
              v87 = (char **)((char *)&endptr + 1);
            }
          }
        }
        else
        {
          v87 = &endptr;
        }
        if ( (unsigned __int8)(v89 - 97) < 0x1Au )
          v89 -= 32;
        v90 = *(_BYTE *)v87;
        if ( (unsigned __int8)(v90 - 97) < 0x1Au )
          v90 -= 32;
        if ( v89 == v90 )
        {
          Curl_cfree(v299->version);
          v91 = Curl_cstrdup(i);
          v299->version = v91;
          if ( v91 )
            goto LABEL_698;
          goto LABEL_762;
        }
        v92 = 109;
        if ( !v103 )
        {
          v95 = &endptr;
          v93 = path;
          goto LABEL_270;
        }
        v93 = path;
        v94 = v103;
        if ( (unsigned __int8)(v103 - 97) < 0x1Au )
          v94 = v103 - 32;
        v95 = &endptr;
        if ( v94 != 77 )
          goto LABEL_270;
        if ( v105 )
        {
          if ( (unsigned __int8)(v105 - 97) < 0x1Au )
          {
            if ( v105 == 97 )
              goto LABEL_244;
          }
          else if ( v105 == 65 )
          {
LABEL_244:
            v96 = BYTE2(endptr);
            v92 = 120;
            if ( !BYTE2(endptr) )
            {
              v95 = (char **)((char *)&endptr + 2);
              goto LABEL_270;
            }
            if ( (unsigned __int8)(BYTE2(endptr) - 97) < 0x1Au )
              v96 = BYTE2(endptr) - 32;
            v95 = (char **)((char *)&endptr + 2);
            if ( v96 != 88 )
              goto LABEL_270;
            v97 = BYTE3(endptr);
            v92 = 45;
            if ( !BYTE3(endptr) )
            {
              v95 = (char **)((char *)&endptr + 3);
              goto LABEL_270;
            }
            if ( (unsigned __int8)(BYTE3(endptr) - 97) < 0x1Au )
              v97 = BYTE3(endptr) - 32;
            v95 = (char **)((char *)&endptr + 3);
            if ( v97 != 45 )
              goto LABEL_270;
            v98 = BYTE4(endptr);
            if ( BYTE4(endptr) )
            {
              if ( (unsigned __int8)(BYTE4(endptr) - 97) < 0x1Au )
                v98 = BYTE4(endptr) - 32;
              v95 = (char **)((char *)&endptr + 4);
              v92 = 97;
              if ( v98 != 65 )
                goto LABEL_270;
              v99 = BYTE5(endptr);
              v92 = 103;
              if ( BYTE5(endptr) )
              {
                if ( (unsigned __int8)(BYTE5(endptr) - 97) < 0x1Au )
                  v99 = BYTE5(endptr) - 32;
                v95 = (char **)((char *)&endptr + 5);
                v93 = path;
                if ( v99 != 71 )
                  goto LABEL_270;
                v100 = BYTE6(endptr);
                if ( BYTE6(endptr) )
                {
                  if ( (unsigned __int8)(BYTE6(endptr) - 97) < 0x1Au )
                    v100 = BYTE6(endptr) - 32;
                  v95 = (char **)((char *)&endptr + 6);
                  if ( v100 == 69 )
                  {
                    v95 = (char **)((char *)&endptr + 7);
                    v92 = 0;
                  }
                  else
                  {
                    v92 = 101;
                  }
                }
                else
                {
                  v92 = 101;
                  v95 = (char **)((char *)&endptr + 6);
                }
              }
              else
              {
                v95 = (char **)((char *)&endptr + 5);
              }
              v93 = path;
LABEL_270:
              if ( (unsigned __int8)(v92 - 97) < 0x1Au )
                v92 -= 32;
              v101 = *(_BYTE *)v95;
              if ( (unsigned __int8)(v101 - 97) < 0x1Au )
                v101 -= 32;
              if ( v92 == v101 )
              {
                Curl_cfree(v299->maxage);
                v102 = Curl_cstrdup(i);
                v299->maxage = v102;
                if ( v102 )
                  goto LABEL_698;
                v298 = 1;
LABEL_710:
                p_prefix = &v299->prefix;
                expirestr = v299->expirestr;
                v84 = data;
                if ( expirestr )
                {
                  v218 = curl_getdate(expirestr, (const time_t *)v114);
                  v299->expires = v218;
                  if ( v218 )
                  {
                    v86 = c;
                    if ( v218 >= 0 )
                      goto LABEL_720;
                    v299->expires = 0;
                    if ( (v298 & 1) != 0 )
                      goto LABEL_737;
LABEL_721:
                    if ( !cp || v299->domain )
                      goto LABEL_737;
                    v221 = Curl_cstrdup(cp);
                    v299->domain = v221;
                    v222 = 1;
                    if ( v221 )
                      v222 = v298;
                    v298 = v222;
                    v86 = c;
                    if ( (v222 & 1) == 0 )
                      goto LABEL_738;
                    goto LABEL_773;
                  }
                  v299->expires = 1;
                }
                v86 = c;
                if ( (v298 & 1) == 0 )
                  goto LABEL_721;
                goto LABEL_737;
              }
              if ( !v103 )
                goto LABEL_307;
              if ( (unsigned __int8)(v103 - 97) < 0x1Au )
                v103 -= 32;
              if ( v103 == 69 )
              {
                v104 = 120;
                if ( v105 )
                {
                  if ( (unsigned __int8)(v105 - 97) < 0x1Au )
                    v105 -= 32;
                  v106 = (char **)((char *)&endptr + 1);
                  if ( v105 == 88 )
                  {
                    v107 = BYTE2(endptr);
                    v104 = 112;
                    if ( BYTE2(endptr) )
                    {
                      if ( (unsigned __int8)(BYTE2(endptr) - 97) < 0x1Au )
                        v107 = BYTE2(endptr) - 32;
                      v106 = (char **)((char *)&endptr + 2);
                      if ( v107 == 80 )
                      {
                        v108 = BYTE3(endptr);
                        v104 = 105;
                        if ( BYTE3(endptr) )
                        {
                          if ( (unsigned __int8)(BYTE3(endptr) - 97) < 0x1Au )
                            v108 = BYTE3(endptr) - 32;
                          v106 = (char **)((char *)&endptr + 3);
                          if ( v108 == 73 )
                          {
                            v109 = BYTE4(endptr);
                            v104 = 114;
                            if ( BYTE4(endptr) )
                            {
                              if ( (unsigned __int8)(BYTE4(endptr) - 97) < 0x1Au )
                                v109 = BYTE4(endptr) - 32;
                              v106 = (char **)((char *)&endptr + 4);
                              if ( v109 == 82 )
                              {
                                v110 = BYTE5(endptr);
                                if ( BYTE5(endptr) )
                                {
                                  if ( (unsigned __int8)(BYTE5(endptr) - 97) < 0x1Au )
                                    v110 = BYTE5(endptr) - 32;
                                  v106 = (char **)((char *)&endptr + 5);
                                  v104 = 101;
                                  if ( v110 == 69 )
                                  {
                                    v111 = BYTE6(endptr);
                                    if ( BYTE6(endptr) )
                                    {
                                      if ( (unsigned __int8)(BYTE6(endptr) - 97) < 0x1Au )
                                        v111 = BYTE6(endptr) - 32;
                                      v106 = (char **)((char *)&endptr + 6);
                                      if ( v111 == 83 )
                                      {
                                        v106 = (char **)((char *)&endptr + 7);
                                        v104 = 0;
                                      }
                                      else
                                      {
                                        v104 = 115;
                                      }
                                    }
                                    else
                                    {
                                      v104 = 115;
                                      v106 = (char **)((char *)&endptr + 6);
                                    }
                                  }
                                }
                                else
                                {
                                  v106 = (char **)((char *)&endptr + 5);
                                  v104 = 101;
                                }
                              }
                            }
                            else
                            {
                              v106 = (char **)((char *)&endptr + 4);
                            }
                          }
                        }
                        else
                        {
                          v106 = (char **)((char *)&endptr + 3);
                        }
                      }
                    }
                    else
                    {
                      v106 = (char **)((char *)&endptr + 2);
                    }
                  }
                }
                else
                {
                  v106 = (char **)((char *)&endptr + 1);
                }
              }
              else
              {
LABEL_307:
                v106 = &endptr;
                v104 = 101;
              }
              if ( (unsigned __int8)(v104 - 97) < 0x1Au )
                v104 -= 32;
              v112 = *(_BYTE *)v106;
              if ( (unsigned __int8)(v112 - 97) < 0x1Au )
                v112 -= 32;
              if ( v104 == v112 )
              {
                Curl_cfree(v299->expirestr);
                v113 = Curl_cstrdup(i);
                v299->expirestr = v113;
                if ( !v113 )
                  goto LABEL_762;
              }
              goto LABEL_698;
            }
            v95 = (char **)((char *)&endptr + 4);
LABEL_269:
            v92 = 97;
            goto LABEL_270;
          }
        }
        v95 = (char **)((char *)&endptr + 1);
        goto LABEL_269;
      }
      LOBYTE(v114) = 116;
      if ( v105 )
      {
        if ( (unsigned __int8)(v105 - 97) < 0x1Au )
        {
          if ( v105 == 116 )
          {
LABEL_479:
            v156 = BYTE2(endptr);
            if ( BYTE2(endptr) )
            {
              if ( (unsigned __int8)(BYTE2(endptr) - 97) < 0x1Au )
                v156 = BYTE2(endptr) - 32;
              v88 = (char **)((char *)&endptr + 2);
              if ( v156 == 84 )
              {
                v157 = BYTE3(endptr);
                LOBYTE(v114) = 112;
                if ( BYTE3(endptr) )
                {
                  if ( (unsigned __int8)(BYTE3(endptr) - 97) < 0x1Au )
                    v157 = BYTE3(endptr) - 32;
                  v88 = (char **)((char *)&endptr + 3);
                  if ( v157 == 80 )
                  {
                    v158 = BYTE4(endptr);
                    LOBYTE(v114) = 111;
                    if ( BYTE4(endptr) )
                    {
                      if ( (unsigned __int8)(BYTE4(endptr) - 97) < 0x1Au )
                        v158 = BYTE4(endptr) - 32;
                      v88 = (char **)((char *)&endptr + 4);
                      if ( v158 == 79 )
                      {
                        v159 = BYTE5(endptr);
                        LOBYTE(v114) = 110;
                        if ( BYTE5(endptr) )
                        {
                          if ( (unsigned __int8)(BYTE5(endptr) - 97) < 0x1Au )
                            v159 = BYTE5(endptr) - 32;
                          v88 = (char **)((char *)&endptr + 5);
                          if ( v159 == 78 )
                          {
                            v160 = BYTE6(endptr);
                            LOBYTE(v114) = 108;
                            if ( BYTE6(endptr) )
                            {
                              if ( (unsigned __int8)(BYTE6(endptr) - 97) < 0x1Au )
                                v160 = BYTE6(endptr) - 32;
                              v88 = (char **)((char *)&endptr + 6);
                              if ( v160 == 76 )
                              {
                                v161 = HIBYTE(endptr);
                                if ( HIBYTE(endptr) )
                                {
                                  if ( (unsigned __int8)(HIBYTE(endptr) - 97) < 0x1Au )
                                    v161 = HIBYTE(endptr) - 32;
                                  v88 = (char **)((char *)&endptr + 7);
                                  if ( v161 == 89 )
                                  {
                                    v88 = (char **)v316;
                                    v114 = 0;
                                  }
                                  else
                                  {
                                    LOBYTE(v114) = 121;
                                  }
                                }
                                else
                                {
                                  LOBYTE(v114) = 121;
                                  v88 = (char **)((char *)&endptr + 7);
                                }
                              }
                            }
                            else
                            {
                              v88 = (char **)((char *)&endptr + 6);
                            }
                          }
                        }
                        else
                        {
                          v88 = (char **)((char *)&endptr + 5);
                        }
                      }
                    }
                    else
                    {
                      v88 = (char **)((char *)&endptr + 4);
                    }
                  }
                }
                else
                {
                  v88 = (char **)((char *)&endptr + 3);
                }
              }
            }
            else
            {
              v88 = (char **)((char *)&endptr + 2);
            }
            goto LABEL_528;
          }
        }
        else if ( v105 == 84 )
        {
          goto LABEL_479;
        }
      }
      v88 = (char **)((char *)&endptr + 1);
      goto LABEL_528;
    }
    break;
  }
  if ( secure || !c->running )
  {
    v299->secure = 1;
    goto LABEL_698;
  }
LABEL_762:
  v298 = 1;
LABEL_700:
  maxage = v299->maxage;
  if ( !maxage )
  {
    v93 = path;
    goto LABEL_710;
  }
  v213 = maxage + 1;
  v214 = *maxage == 34;
  if ( *maxage != 34 )
    v213 = v299->maxage;
  v215 = __errno_location();
  *v215 = 0;
  v299->expires = 0;
  v216 = maxage[v214];
  if ( !v216 )
  {
    p_prefix = &v299->prefix;
    v93 = path;
    goto LABEL_718;
  }
  v86 = c;
  p_prefix = &v299->prefix;
  v93 = path;
  while ( 1 )
  {
    if ( v216 < 0 )
      goto LABEL_718;
    if ( (ascii[(unsigned __int8)v216] & 8) == 0 )
      break;
    v216 = *++v213;
    if ( !v216 )
      goto LABEL_718;
  }
  if ( v216 == 45 )
    goto LABEL_736;
LABEL_718:
  v219 = v215;
  v220 = strtol(v213, v313, 10);
  if ( *v219 != 34 )
  {
    v86 = c;
    if ( v213 != v313[0] )
    {
      v299->expires = v220;
      if ( v220 )
      {
        v84 = data;
        if ( 0x7FFFFFFFFFFFFFFFLL - v310 >= v220 )
        {
          v299->expires = v310 + v220;
          if ( (v298 & 1) == 0 )
            goto LABEL_721;
        }
        else
        {
          v299->expires = 0x7FFFFFFFFFFFFFFFLL;
          if ( (v298 & 1) == 0 )
            goto LABEL_721;
        }
        goto LABEL_737;
      }
      v299->expires = 1;
    }
LABEL_736:
    v84 = data;
    if ( (v298 & 1) == 0 )
      goto LABEL_721;
    goto LABEL_737;
  }
  v299->expires = 0x7FFFFFFFFFFFFFFFLL;
  v84 = data;
  v86 = c;
LABEL_720:
  if ( (v298 & 1) == 0 )
    goto LABEL_721;
LABEL_737:
  if ( (v298 & 1) != 0 )
    goto LABEL_773;
LABEL_738:
  if ( !v93 || v299->path )
    goto LABEL_773;
  v223 = strchr(v93, 63);
  if ( !v223 )
  {
    v227 = strrchr(v93, 47);
    v86 = c;
    goto LABEL_748;
  }
  v224 = v223 - v93;
  if ( v223 == v93 )
  {
    v86 = c;
    if ( (v298 & 1) == 0 )
      goto LABEL_774;
    goto LABEL_898;
  }
  v225 = v224 - 1 < 0;
  v226 = v224 - 1;
  v86 = c;
  if ( v225 )
    goto LABEL_773;
  v227 = (char *)&v93[v226];
  while ( *v227 != 47 )
  {
    if ( --v227 < v93 )
      goto LABEL_773;
  }
LABEL_748:
  if ( !v227 )
    goto LABEL_773;
  v228 = v227 - v93;
  v229 = (char *)Curl_cmalloc(v228 + 2);
  v299->path = v229;
  if ( !v229 )
    goto LABEL_898;
  v230 = v228 + 1;
  memcpy(v229, v93, v230);
  v299->path[v230] = 0;
  v231 = Curl_cstrdup(v299->path);
  if ( !v231 )
  {
    v232 = 0;
LABEL_769:
    v86 = c;
    goto LABEL_770;
  }
  v232 = (char *)v231;
  v233 = strlen(v231);
  v234 = v233;
  if ( *v232 == 34 )
  {
    memmove(v232, v232 + 1, v233);
    --v234;
  }
  if ( !v234 )
  {
    v234 = 0;
    goto LABEL_765;
  }
  if ( v232[v234 - 1] != 34 )
  {
LABEL_765:
    if ( *v232 == 47 )
      goto LABEL_766;
LABEL_756:
    Curl_cfree(v232);
    v232 = Curl_cstrdup("/");
    goto LABEL_769;
  }
  v232[--v234] = 0;
  if ( *v232 != 47 )
    goto LABEL_756;
LABEL_766:
  if ( !v234 )
    goto LABEL_769;
  v86 = c;
  if ( v232[v234 - 1] == 47 )
    v232[v234 - 1] = 0;
LABEL_770:
  v299->spath = v232;
  v235 = 1;
  if ( v232 )
    v235 = v298;
  v298 = v235;
LABEL_773:
  if ( (v298 & 1) != 0 )
    goto LABEL_898;
LABEL_774:
  if ( !v299->name )
    goto LABEL_898;
LABEL_775:
  if ( (*p_prefix & 1) != 0 && !v299->secure
    || (*p_prefix & 2) != 0
    && (!v299->secure || (v291 = v299->path) == 0 || (v86 = c, strcmp(v291, "/")) || v299->tailmatch)
    || !(running = v86->running) && v86->newsession && !v299->expires )
  {
LABEL_898:
    Curl_cfree(v299->expirestr);
    Curl_cfree(v299->domain);
    Curl_cfree(v299->path);
    Curl_cfree(v299->spath);
    Curl_cfree(v299->name);
    Curl_cfree(v299->value);
    Curl_cfree(v299->maxage);
    Curl_cfree(v299->version);
    v13 = v299;
LABEL_899:
    Curl_cfree(v13);
    return 0;
  }
  v303 = v84;
  v299->livecookie = running;
  v237 = v86->lastct + 1;
  v86->lastct = v237;
  v299->creationtime = v237;
  if ( !noexpire )
  {
    v238 = 0;
    v239 = time(0);
    v240 = c;
    v241 = v239;
    do
    {
      v242 = v240->cookies[v238];
      if ( v242 )
      {
        v243 = &v240->cookies[v238];
        v244 = 0;
        do
        {
          while ( 1 )
          {
            while ( 1 )
            {
              v245 = v242;
              v242 = v242->next;
              expires = v245->expires;
              if ( expires )
                break;
              v244 = v245;
              if ( !v242 )
                goto LABEL_792;
            }
            if ( expires < v241 )
              break;
            v244 = v245;
            if ( !v242 )
              goto LABEL_792;
          }
          v247 = &v244->next;
          if ( !v244 )
            v247 = v243;
          *v247 = v242;
          --v240->numcookies;
          Curl_cfree(v245->expirestr);
          Curl_cfree(v245->domain);
          Curl_cfree(v245->path);
          Curl_cfree(v245->spath);
          Curl_cfree(v245->name);
          Curl_cfree(v245->value);
          Curl_cfree(v245->maxage);
          Curl_cfree(v245->version);
          Curl_cfree(v245);
          v240 = c;
        }
        while ( v242 );
      }
LABEL_792:
      ++v238;
    }
    while ( v238 != 256 );
  }
  v248 = v299;
  v249 = cookiehash(v299->domain);
  v250 = c;
  v251 = v249;
  next = c->cookies[v249];
  if ( !next )
  {
    LOBYTE(v254) = 0;
    v287 = 0;
    v11 = v299;
    v255 = v303;
    if ( !c->running )
      goto LABEL_887;
    goto LABEL_884;
  }
  v306 = v251;
  name = v299->name;
  v254 = 0;
  v255 = v303;
  while ( 1 )
  {
    v11 = next;
    v256 = next->name;
    LOBYTE(v86) = *v256;
    if ( *v256 )
    {
      v257 = (unsigned __int8 *)(v256 + 1);
      v258 = name;
      while ( 1 )
      {
        v259 = *v258;
        if ( !*v258 )
          break;
        if ( (unsigned __int8)((_BYTE)v86 - 97) < 0x1Au )
          v260 = (_BYTE)v86 - 32;
        else
          v260 = (char)v86;
        if ( (unsigned __int8)(v259 - 97) < 0x1Au )
          v259 -= 32;
        if ( v260 != v259 )
          break;
        ++v258;
        LODWORD(v86) = *v257++;
        if ( !(_BYTE)v86 )
        {
          LODWORD(v86) = 0;
          break;
        }
      }
    }
    else
    {
      LODWORD(v86) = 0;
      v258 = name;
    }
    v261 = (unsigned int)v86;
    if ( (unsigned __int8)((_BYTE)v86 - 97) < 0x1Au )
      LOBYTE(v86) = (_BYTE)v86 - 32;
    LOBYTE(v261) = *v258;
    v262 = v261;
    if ( (unsigned __int8)(*v258 - 97) < 0x1Au )
      LOBYTE(v261) = v261 - 32;
    if ( (_BYTE)v86 != (_BYTE)v261 )
      goto LABEL_882;
    v263 = v11->domain;
    v264 = v248->domain;
    if ( v263 )
    {
      if ( v264 )
      {
        LOBYTE(v86) = *v263;
        if ( *v263 )
        {
          v265 = (unsigned __int8 *)(v263 + 1);
          while ( 1 )
          {
            v266 = *v264;
            if ( !*v264 )
              break;
            if ( (unsigned __int8)((_BYTE)v86 - 97) < 0x1Au )
              v267 = (_BYTE)v86 - 32;
            else
              v267 = (char)v86;
            if ( (unsigned __int8)(v266 - 97) < 0x1Au )
              v266 -= 32;
            if ( v267 != v266 )
              break;
            ++v264;
            LODWORD(v86) = *v265++;
            if ( !(_BYTE)v86 )
              goto LABEL_824;
          }
        }
        else
        {
LABEL_824:
          LODWORD(v86) = 0;
        }
        v268 = (unsigned int)v86;
        if ( (unsigned __int8)((_BYTE)v86 - 97) < 0x1Au )
          LOBYTE(v86) = (_BYTE)v86 - 32;
        v269 = *v264;
        if ( (unsigned __int8)(*v264 - 97) < 0x1Au )
          v269 -= 32;
        if ( (_BYTE)v86 == v269 )
        {
          LOBYTE(v268) = 1;
          if ( v11->tailmatch != v248->tailmatch )
            v268 = v254;
          v254 = v268;
        }
      }
    }
    else
    {
      LOBYTE(v262) = 1;
      if ( v264 )
        v262 = v254;
      v254 = v262;
    }
    v270 = v254;
    LOBYTE(v270) = v254 & 1;
    if ( (v254 & 1) == 0 )
    {
      v248 = v299;
      goto LABEL_882;
    }
    spath = v11->spath;
    v272 = v299->spath;
    if ( !spath )
      break;
    if ( !v272 )
      goto LABEL_846;
    if ( !v11->secure || v299->secure || secure )
    {
      LOBYTE(v86) = *spath;
      if ( *spath )
      {
        v276 = (unsigned __int8 *)(spath + 1);
        while ( 1 )
        {
          v277 = *v272;
          if ( !*v272 )
            break;
          if ( (unsigned __int8)((_BYTE)v86 - 97) < 0x1Au )
            v278 = (_BYTE)v86 - 32;
          else
            v278 = (char)v86;
          if ( (unsigned __int8)(v277 - 97) < 0x1Au )
            v277 -= 32;
          if ( v278 != v277 )
            break;
          ++v272;
          LODWORD(v86) = *v276++;
          if ( !(_BYTE)v86 )
            goto LABEL_857;
        }
      }
      else
      {
LABEL_857:
        LODWORD(v86) = 0;
      }
      if ( (unsigned __int8)((_BYTE)v86 - 97) < 0x1Au )
        LOBYTE(v86) = (_BYTE)v86 - 32;
      v279 = *v272;
      if ( (unsigned __int8)(*v272 - 97) < 0x1Au )
        v279 -= 32;
      LOBYTE(v270) = (_BYTE)v86 == v279;
      v254 = v270;
    }
    else
    {
      v311 = name;
      v309 = v254;
      v273 = (unsigned __int8 *)(spath + 1);
      LODWORD(v86) = 47;
      v274 = strchr(spath + 1, 47);
      if ( v274 )
        v275 = v274 - spath;
      else
        v275 = strlen(spath);
      v254 = v309;
      LOBYTE(v86) = *spath;
      v250 = c;
      if ( *spath )
      {
        while ( v275 )
        {
          v280 = *v272;
          if ( !*v272 )
            break;
          v281 = (_BYTE)v86 - 97;
          v282 = (_BYTE)v86 - 32;
          v283 = (_BYTE)v86 - 32;
          if ( (unsigned __int8)((_BYTE)v86 - 97) >= 0x1Au )
            v283 = (char)v86;
          v284 = v280 - 97;
          v285 = v280 - 32;
          v286 = v280 - 32;
          if ( (unsigned __int8)(v280 - 97) >= 0x1Au )
            v286 = *v272;
          v83 = v283 == v286;
          v250 = c;
          if ( !v83 )
            goto LABEL_876;
          --v275;
          ++v272;
          LODWORD(v86) = *v273++;
          if ( !(_BYTE)v86 )
            goto LABEL_873;
        }
      }
      else
      {
LABEL_873:
        LODWORD(v86) = 0;
      }
      if ( !v275 )
        goto LABEL_898;
      v280 = *v272;
      v281 = (_BYTE)v86 - 97;
      v282 = (_BYTE)v86 - 32;
      v284 = *v272 - 97;
      v285 = *v272 - 32;
LABEL_876:
      if ( v281 >= 0x1Au )
        v282 = (char)v86;
      v255 = v303;
      name = v311;
      if ( v284 >= 0x1Au )
        v285 = v280;
      if ( v282 == v285 )
        goto LABEL_898;
    }
    v248 = v299;
    if ( (_BYTE)v270 )
      goto LABEL_905;
LABEL_882:
    next = v11->next;
    if ( !v11->next )
    {
      v287 = v11;
      v11 = v248;
      v251 = v306;
      if ( !v250->running )
        goto LABEL_887;
      goto LABEL_884;
    }
  }
  if ( v272 )
  {
LABEL_846:
    v254 = 0;
    v248 = v299;
    goto LABEL_882;
  }
  LOBYTE(v254) = 1;
  v248 = v299;
LABEL_905:
  if ( !v248->livecookie && v11->livecookie )
  {
    Curl_cfree(v248->expirestr);
    Curl_cfree(v248->domain);
    Curl_cfree(v248->path);
    Curl_cfree(v248->spath);
    Curl_cfree(v248->name);
    Curl_cfree(v248->value);
    Curl_cfree(v248->maxage);
    Curl_cfree(v248->version);
    v13 = v248;
    goto LABEL_899;
  }
  v293 = v254;
  v248->next = v11->next;
  v248->creationtime = v11->creationtime;
  Curl_cfree(v256);
  Curl_cfree(v11->value);
  Curl_cfree(v11->domain);
  Curl_cfree(v11->path);
  Curl_cfree(v11->spath);
  Curl_cfree(v11->expirestr);
  Curl_cfree(v11->version);
  Curl_cfree(v11->maxage);
  *(_QWORD *)&v11->prefix = *(_QWORD *)&v248->prefix;
  *(_OWORD *)&v11->maxage = *(_OWORD *)&v248->maxage;
  *(_OWORD *)&v11->tailmatch = *(_OWORD *)&v248->tailmatch;
  v294 = *(_OWORD *)&v248->next;
  v295 = *(_OWORD *)&v248->value;
  v296 = *(_OWORD *)&v248->spath;
  *(_OWORD *)&v11->expires = *(_OWORD *)&v248->expires;
  *(_OWORD *)&v11->spath = v296;
  *(_OWORD *)&v11->value = v295;
  *(_OWORD *)&v11->next = v294;
  Curl_cfree(v248);
  v297 = v11;
  do
  {
    v287 = v297;
    v297 = v297->next;
  }
  while ( v297 );
  v250 = c;
  v251 = v306;
  LOBYTE(v254) = v293;
  if ( c->running )
  {
LABEL_884:
    v288 = "Replaced";
    if ( (v254 & 1) == 0 )
      v288 = "Added";
    v289 = v254;
    Curl_infof(
      v255,
      "%s cookie %s=\"%s\" for domain %s, path %s, expire %ld\n",
      v288,
      v11->name,
      v11->value,
      v11->domain,
      v11->path,
      v11->expires);
    LOBYTE(v254) = v289;
    v250 = c;
  }
LABEL_887:
  if ( (v254 & 1) == 0 )
  {
    v290 = &v250->cookies[v251];
    if ( v287 )
      v290 = &v287->next;
    *v290 = v11;
    ++v250->numcookies;
  }
  return v11;
}


// Address: 0x2717ad0 | Name: cookiehash
size_t __fastcall cookiehash(const char *const domain)
{
  const char *v1; // r14
  const char *v3; // rax
  const char *v4; // rcx
  const char *v5; // rdx
  signed __int64 v6; // rcx
  __int64 v7; // rcx
  const char *v8; // rcx
  const char *v9; // rcx
  const char *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  char v13; // bl
  __int64 v14; // [rsp+0h] [rbp-28h] BYREF
  _BYTE buf[32]; // [rsp+8h] [rbp-20h] BYREF

  if ( !domain )
    return 0;
  v1 = domain;
  if ( inet_pton(2, domain, &v14) || inet_pton(10, domain, buf) )
    return 0;
  v3 = (const char *)strlen(domain);
  if ( !v3 || (__int64)(v3 - 1) < 0 )
    return 5;
  v4 = &v3[(_QWORD)domain - 1];
  v5 = 0;
  while ( *v4 != 46 )
  {
    if ( --v4 < domain )
      goto LABEL_19;
  }
  v6 = v4 - domain;
  if ( v6 && (v7 = v6 - 1, v7 >= 0) )
  {
    v8 = &domain[v7];
    v5 = 0;
    while ( *v8 != 46 )
    {
      if ( --v8 < domain )
        goto LABEL_19;
    }
    v9 = v8 + 1;
    v3 = (const char *)(&v3[(_QWORD)domain] - v9);
    v5 = v9;
  }
  else
  {
    v5 = 0;
  }
LABEL_19:
  if ( v5 )
    v1 = v5;
  if ( (__int64)v3 <= 0 )
    return 5;
  v10 = &v3[(_QWORD)v1];
  v11 = 5381;
  do
  {
    v12 = 33 * v11;
    v13 = *v1++;
    if ( (unsigned __int8)(v13 - 97) < 0x1Au )
      v13 -= 32;
    v11 = v13 ^ (unsigned __int64)v12;
  }
  while ( v1 < v10 );
  return (unsigned __int8)v11;
}


// Address: 0x2717be0 | Name: Curl_get_line
char *__fastcall Curl_get_line(char *buf, int len, FILE *input)
{
  char *v3; // rbp
  int v4; // r13d
  char *v5; // rax
  char *v6; // rbx
  int v7; // r14d
  size_t v8; // rax
  bool v9; // zf

  v5 = fgets(buf, len, input);
  if ( !v5 )
    return 0;
  v6 = v5;
  v7 = 0;
  while ( 1 )
  {
    v8 = strlen(v6);
    LOBYTE(v4) = 1;
    if ( v8 )
    {
      if ( v6[v8 - 1] == 10 )
      {
        v9 = (v7 & 1) == 0;
        if ( (v7 & 1) != 0 )
          v7 = 0;
        else
          v3 = v6;
        v4 = v7;
        if ( v9 )
          break;
      }
    }
    v6 = fgets(buf, len, input);
    v7 = v4;
    if ( !v6 )
      return 0;
  }
  return v3;
}


// Address: 0x2717d20 | Name: Curl_cookie_cleanup
void __fastcall Curl_cookie_cleanup(CookieInfo *c)
{
  __int64 i; // r15
  Cookie *v2; // rbx
  Cookie *next; // r12

  if ( c )
  {
    Curl_cfree(c->filename);
    for ( i = 0; i != 256; ++i )
    {
      v2 = c->cookies[i];
      if ( v2 )
      {
        do
        {
          next = v2->next;
          Curl_cfree(v2->expirestr);
          Curl_cfree(v2->domain);
          Curl_cfree(v2->path);
          Curl_cfree(v2->spath);
          Curl_cfree(v2->name);
          Curl_cfree(v2->value);
          Curl_cfree(v2->maxage);
          Curl_cfree(v2->version);
          Curl_cfree(v2);
          v2 = next;
        }
        while ( next );
      }
    }
    Curl_cfree(c);
  }
}


// Address: 0x2717df0 | Name: Curl_cookie_getlist
Cookie *__fastcall Curl_cookie_getlist(CookieInfo *c, const char *host, const char *path, bool secure)
{
  size_t v6; // rax
  __int64 v7; // rbx
  time_t v8; // r15
  Cookie *v9; // rbp
  Cookie **v10; // r12
  Cookie *v11; // r14
  Cookie *v12; // rbx
  time_t expires; // rax
  Cookie **p_next; // rax
  Cookie *v15; // r14
  bool v16; // r12
  Cookie *v17; // r15
  char v18; // bl
  char *domain; // rbp
  char v20; // si
  const char *v21; // rcx
  char v22; // al
  char v23; // bl
  char v24; // cl
  size_t v25; // r13
  size_t v26; // rax
  char v27; // di
  char *v28; // rbp
  const char *v29; // rsi
  char v30; // dl
  char v31; // cl
  char v32; // cl
  const char *spath; // rbp
  size_t v34; // rax
  Cookie *v35; // rax
  Cookie *v36; // r13
  const char *expirestr; // rdi
  char *v38; // rax
  const char *v39; // rdi
  char *v40; // rax
  const char *v41; // rdi
  char *v42; // rax
  const char *v43; // rdi
  char *v44; // rax
  const char *name; // rdi
  char *v46; // rax
  const char *value; // rdi
  char *v48; // rax
  const char *maxage; // rdi
  char *v50; // rax
  const char *version; // rdi
  char *v52; // rax
  size_t v53; // r13
  const char *v54; // rax
  char *v55; // r12
  char *v56; // rax
  size_t v57; // rax
  size_t v58; // rbx
  Cookie **v59; // rax
  Cookie **i; // rbp
  size_t v61; // rcx
  size_t v62; // rax
  __int64 v63; // rdx
  Cookie *next; // rbx
  size_t v66; // rcx
  Cookie *v67; // rsi
  Cookie *v68; // rdi
  Cookie **v69; // rcx
  __int64 v70; // rdx
  bool v71; // [rsp+4h] [rbp-74h]
  __int64 v72; // [rsp+8h] [rbp-70h]
  bool v73; // [rsp+8h] [rbp-70h]
  size_t nmemb; // [rsp+10h] [rbp-68h]
  size_t nmemba; // [rsp+10h] [rbp-68h]
  char *s; // [rsp+28h] [rbp-50h]
  char buf[8]; // [rsp+30h] [rbp-48h] BYREF
  char v79[64]; // [rsp+38h] [rbp-40h] BYREF

  v6 = cookiehash(host);
  if ( !c || !c->cookies[v6] )
    return 0;
  nmemb = v6;
  s = (char *)path;
  v71 = secure;
  v7 = 0;
  v8 = time(0);
  do
  {
    v72 = v7;
    v9 = c->cookies[v7];
    if ( v9 )
    {
      v10 = &c->cookies[v7];
      v11 = 0;
      do
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v12 = v9;
            v9 = v9->next;
            expires = v12->expires;
            if ( expires )
              break;
            v11 = v12;
            if ( !v9 )
              goto LABEL_15;
          }
          if ( expires < v8 )
            break;
          v11 = v12;
          if ( !v9 )
            goto LABEL_15;
        }
        p_next = &v11->next;
        if ( !v11 )
          p_next = v10;
        *p_next = v9;
        --c->numcookies;
        Curl_cfree(v12->expirestr);
        Curl_cfree(v12->domain);
        Curl_cfree(v12->path);
        Curl_cfree(v12->spath);
        Curl_cfree(v12->name);
        Curl_cfree(v12->value);
        Curl_cfree(v12->maxage);
        Curl_cfree(v12->version);
        Curl_cfree(v12);
      }
      while ( v9 );
    }
LABEL_15:
    v7 = v72 + 1;
  }
  while ( v72 != 255 );
  v73 = 1;
  if ( !inet_pton(2, host, buf) )
    v73 = inet_pton(10, host, v79) != 0;
  v15 = c->cookies[nmemb];
  v16 = v71;
  if ( !v15 )
    return 0;
  v17 = 0;
  nmemba = 0;
  do
  {
    if ( v15->secure && !v16 )
      goto LABEL_94;
    domain = v15->domain;
    if ( domain )
    {
      if ( v73 || !v15->tailmatch )
      {
        v20 = *host;
        if ( *host )
        {
          v21 = host + 1;
          while ( 1 )
          {
            v22 = *domain;
            if ( !*domain )
              break;
            if ( (unsigned __int8)(v20 - 97) < 0x1Au )
              v23 = v20 - 32;
            else
              v23 = v20;
            if ( (unsigned __int8)(v22 - 97) < 0x1Au )
              v22 -= 32;
            if ( v23 != v22 )
              break;
            ++domain;
            v20 = *v21++;
            if ( !v20 )
              goto LABEL_38;
          }
        }
        else
        {
LABEL_38:
          v20 = 0;
        }
        if ( (unsigned __int8)(v20 - 97) < 0x1Au )
          v20 -= 32;
        v24 = *domain;
        if ( (unsigned __int8)(*domain - 97) < 0x1Au )
          v24 -= 32;
        if ( v20 != v24 )
          goto LABEL_94;
      }
      else
      {
        v25 = strlen(v15->domain);
        v26 = strlen(host);
        if ( v26 < v25 )
          goto LABEL_94;
        v27 = *domain;
        if ( *domain )
        {
          v28 = domain + 1;
          v29 = &host[v26 - v25];
          while ( 1 )
          {
            v30 = *v29;
            if ( !*v29 )
              break;
            if ( (unsigned __int8)(v27 - 97) < 0x1Au )
              v31 = v27 - 32;
            else
              v31 = v27;
            if ( (unsigned __int8)(v30 - 97) < 0x1Au )
              v30 -= 32;
            if ( v31 != v30 )
              break;
            ++v29;
            v27 = *v28++;
            if ( !v27 )
            {
              v27 = 0;
              break;
            }
          }
        }
        else
        {
          v27 = 0;
          v29 = &host[v26 - v25];
        }
        if ( (unsigned __int8)(v27 - 97) < 0x1Au )
          v27 -= 32;
        v32 = *v29;
        if ( (unsigned __int8)(*v29 - 97) < 0x1Au )
          v32 -= 32;
        if ( v27 != v32 || v26 != v25 && host[v26 - v25 - 1] != 46 )
          goto LABEL_94;
      }
    }
    spath = v15->spath;
    if ( spath )
    {
      v34 = strlen(v15->spath);
      if ( v34 != 1 )
      {
        v53 = v34;
        v54 = Curl_cstrdup(s);
        if ( !v54 )
          goto LABEL_93;
        v55 = (char *)v54;
        v56 = strchr(v54, 63);
        if ( v56 )
          *v56 = 0;
        if ( *v55 != 47 )
        {
          Curl_cfree(v55);
          v55 = Curl_cstrdup("/");
          if ( !v55 )
            goto LABEL_93;
        }
        v57 = strlen(v55);
        if ( v57 < v53 || (v58 = v57, strncmp(spath, v55, v53)) )
        {
          Curl_cfree(v55);
LABEL_93:
          v16 = v71;
          goto LABEL_94;
        }
        if ( v53 == v58 )
        {
          Curl_cfree(v55);
          v16 = v71;
        }
        else
        {
          v18 = v55[v53];
          Curl_cfree(v55);
          v16 = v71;
          if ( v18 != 47 )
            goto LABEL_94;
        }
      }
    }
    v35 = (Cookie *)Curl_ccalloc(0x68u, 1u);
    if ( !v35 )
      goto LABEL_104;
    v36 = v35;
    expirestr = v15->expirestr;
    if ( expirestr )
    {
      v38 = Curl_cstrdup(expirestr);
      v36->expirestr = v38;
      if ( !v38 )
        goto LABEL_103;
    }
    v39 = v15->domain;
    if ( v39 )
    {
      v40 = Curl_cstrdup(v39);
      v36->domain = v40;
      if ( !v40 )
        goto LABEL_103;
    }
    v41 = v15->path;
    if ( v41 )
    {
      v42 = Curl_cstrdup(v41);
      v36->path = v42;
      if ( !v42 )
        goto LABEL_103;
    }
    v43 = v15->spath;
    if ( v43 )
    {
      v44 = Curl_cstrdup(v43);
      v36->spath = v44;
      if ( !v44 )
        goto LABEL_103;
    }
    name = v15->name;
    if ( name )
    {
      v46 = Curl_cstrdup(name);
      v36->name = v46;
      if ( !v46 )
        goto LABEL_103;
    }
    value = v15->value;
    if ( value )
    {
      v48 = Curl_cstrdup(value);
      v36->value = v48;
      if ( !v48 )
        goto LABEL_103;
    }
    if ( (maxage = v15->maxage) != 0 && (v50 = Curl_cstrdup(maxage), (v36->maxage = v50) == 0)
      || (version = v15->version) != 0 && (v52 = Curl_cstrdup(version), (v36->version = v52) == 0) )
    {
LABEL_103:
      Curl_cfree(v36->expirestr);
      Curl_cfree(v36->domain);
      Curl_cfree(v36->path);
      Curl_cfree(v36->spath);
      Curl_cfree(v36->name);
      Curl_cfree(v36->value);
      Curl_cfree(v36->maxage);
      Curl_cfree(v36->version);
      Curl_cfree(v36);
      goto LABEL_104;
    }
    v36->expires = v15->expires;
    v36->tailmatch = v15->tailmatch;
    v36->secure = v15->secure;
    v36->livecookie = v15->livecookie;
    v36->httponly = v15->httponly;
    v36->creationtime = v15->creationtime;
    v36->next = v17;
    ++nmemba;
    v17 = v36;
LABEL_94:
    v15 = v15->next;
  }
  while ( v15 );
  if ( !nmemba )
    return v17;
  v59 = (Cookie **)Curl_cmalloc(8 * nmemba);
  if ( v59 )
  {
    for ( i = v59; v17; ++v59 )
    {
      *v59 = v17;
      v17 = v17->next;
    }
    qsort(i, nmemba, 8u, cookie_sort);
    v17 = *i;
    v61 = nmemba - 1;
    if ( nmemba == 1 )
      goto LABEL_113;
    v62 = v61 & 3;
    if ( nmemba - 2 >= 3 )
    {
      v66 = v61 - v62;
      v63 = 0;
      do
      {
        i[v63]->next = i[v63 + 1];
        i[v63 + 1]->next = i[v63 + 2];
        i[v63 + 2]->next = i[v63 + 3];
        v67 = i[v63 + 3];
        v68 = i[v63 + 4];
        v63 += 4;
        v67->next = v68;
      }
      while ( v66 != v63 );
      if ( !v62 )
        goto LABEL_113;
    }
    else
    {
      v63 = 0;
      if ( (v61 & 3) == 0 )
      {
LABEL_113:
        i[nmemba - 1]->next = 0;
        Curl_cfree(i);
        return v17;
      }
    }
    v69 = &i[v63 + 1];
    v70 = 0;
    do
    {
      v69[v70 - 1]->next = v69[v70];
      ++v70;
    }
    while ( v62 != v70 );
    goto LABEL_113;
  }
LABEL_104:
  if ( v17 )
  {
    do
    {
      next = v17->next;
      Curl_cfree(v17->expirestr);
      Curl_cfree(v17->domain);
      Curl_cfree(v17->path);
      Curl_cfree(v17->spath);
      Curl_cfree(v17->name);
      Curl_cfree(v17->value);
      Curl_cfree(v17->maxage);
      Curl_cfree(v17->version);
      Curl_cfree(v17);
      v17 = next;
    }
    while ( next );
  }
  return 0;
}


// Address: 0x2718570 | Name: cookie_sort
int __fastcall cookie_sort(const void *p1, const void *p2)
{
  __int64 v2; // r14
  __int64 v3; // r15
  const char *v4; // rdi
  size_t v5; // rbx
  const char *v6; // rdi
  size_t v7; // rax
  const char *v8; // rdi
  const char *v9; // rdi
  const char *v10; // rdi
  const char *v11; // rdi
  bool v12; // al

  v2 = *(_QWORD *)p1;
  v3 = *(_QWORD *)p2;
  v4 = *(const char **)(*(_QWORD *)p1 + 24LL);
  if ( v4 )
    v5 = strlen(v4);
  else
    v5 = 0;
  v6 = *(const char **)(v3 + 24);
  if ( v6 )
  {
    v7 = strlen(v6);
    if ( v5 != v7 )
      goto LABEL_22;
  }
  else
  {
    v7 = 0;
    if ( v5 )
      goto LABEL_22;
  }
  v8 = *(const char **)(v2 + 40);
  if ( v8 )
    v5 = strlen(v8);
  else
    v5 = 0;
  v9 = *(const char **)(v3 + 40);
  if ( v9 )
  {
    v7 = strlen(v9);
    if ( v5 != v7 )
      goto LABEL_22;
  }
  else
  {
    v7 = 0;
    if ( v5 )
      goto LABEL_22;
  }
  v10 = *(const char **)(v2 + 8);
  if ( v10 )
    v5 = strlen(v10);
  else
    v5 = 0;
  v11 = *(const char **)(v3 + 8);
  if ( !v11 )
  {
    v7 = 0;
    if ( !v5 )
      goto LABEL_20;
LABEL_22:
    v12 = v7 > v5;
    return 2 * v12 - 1;
  }
  v7 = strlen(v11);
  if ( v5 != v7 )
    goto LABEL_22;
LABEL_20:
  v12 = *(_DWORD *)(v3 + 92) > *(_DWORD *)(v2 + 92);
  return 2 * v12 - 1;
}


// Address: 0x2718630 | Name: Curl_cookie_freelist
void __fastcall Curl_cookie_freelist(Cookie *co)
{
  Cookie *v1; // rbx
  Cookie *next; // r14

  if ( co )
  {
    v1 = co;
    do
    {
      next = v1->next;
      Curl_cfree(v1->expirestr);
      Curl_cfree(v1->domain);
      Curl_cfree(v1->path);
      Curl_cfree(v1->spath);
      Curl_cfree(v1->name);
      Curl_cfree(v1->value);
      Curl_cfree(v1->maxage);
      Curl_cfree(v1->version);
      Curl_cfree(v1);
      v1 = next;
    }
    while ( next );
  }
}


// Address: 0x27186b0 | Name: Curl_cookie_clearall
void __fastcall Curl_cookie_clearall(CookieInfo *cookies)
{
  __int64 i; // r15
  Cookie *v2; // rbx
  Cookie *next; // r12

  if ( cookies )
  {
    for ( i = 0; i != 256; ++i )
    {
      v2 = cookies->cookies[i];
      if ( v2 )
      {
        do
        {
          next = v2->next;
          Curl_cfree(v2->expirestr);
          Curl_cfree(v2->domain);
          Curl_cfree(v2->path);
          Curl_cfree(v2->spath);
          Curl_cfree(v2->name);
          Curl_cfree(v2->value);
          Curl_cfree(v2->maxage);
          Curl_cfree(v2->version);
          Curl_cfree(v2);
          v2 = next;
        }
        while ( next );
      }
      cookies->cookies[i] = 0;
    }
    cookies->numcookies = 0;
  }
}


// Address: 0x2718780 | Name: Curl_cookie_clearsess
void __fastcall Curl_cookie_clearsess(CookieInfo *cookies)
{
  __int64 i; // r15
  Cookie *v2; // rax
  Cookie *v3; // r12
  Cookie *v4; // rbx
  Cookie *next; // r13
  Cookie *v6; // rbp

  if ( cookies )
  {
    for ( i = 0; i != 256; ++i )
    {
      v2 = cookies->cookies[i];
      if ( v2 )
      {
        v3 = cookies->cookies[i];
        v4 = v3;
        do
        {
          next = v4->next;
          if ( !v4->expires )
          {
            if ( v3 == v4 )
              v3 = v4->next;
            v6 = v4->next;
            if ( v2 != v4 )
            {
              v2->next = next;
              v6 = v2;
            }
            Curl_cfree(v4->expirestr);
            Curl_cfree(v4->domain);
            Curl_cfree(v4->path);
            Curl_cfree(v4->spath);
            Curl_cfree(v4->name);
            Curl_cfree(v4->value);
            Curl_cfree(v4->maxage);
            Curl_cfree(v4->version);
            Curl_cfree(v4);
            --cookies->numcookies;
            v4 = v6;
          }
          v2 = v4;
          v4 = next;
        }
        while ( next );
        cookies->cookies[i] = v3;
      }
    }
  }
}


// Address: 0x2718880 | Name: Curl_cookie_list
curl_slist *__fastcall Curl_cookie_list(Curl_easy *data)
{
  Curl_easy *v1; // rbx
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbp
  CookieInfo *cookies; // rax
  __int64 v5; // rcx
  curl_slist *i; // rbx
  curl_slist *v7; // r15
  Cookie *v8; // r14
  const char *domain; // rcx
  const char *v10; // rsi
  bool tailmatch; // al
  const char *v12; // rdx
  const char *v13; // r8
  const char *path; // r9
  const char *v15; // r10
  const char *value; // rbp
  char *v17; // rax
  char *v18; // r13
  curl_slist *v19; // rax
  curl_slist *v20; // rcx
  curl_slist *v21; // rax
  curl_slist *v22; // rbp
  curl_slist *next; // rbp
  Curl_share *v24; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  __int64 v27; // [rsp+10h] [rbp-38h]

  v1 = data;
  share = data->share;
  if ( share )
  {
    if ( (share->specifier & 4) != 0 )
    {
      lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
      if ( lockfunc )
        lockfunc(data, 2, 2, share->clientdata);
    }
  }
  cookies = data->cookies;
  if ( cookies && cookies->numcookies )
  {
    v5 = 0;
    for ( i = 0; ; i = v7 )
    {
      v27 = v5;
      v8 = cookies->cookies[v5];
      if ( v8 )
      {
        while ( 1 )
        {
          domain = v8->domain;
          if ( domain )
          {
            v10 = "#HttpOnly_";
            if ( !v8->httponly )
              v10 = (const char *)&uri_string;
            tailmatch = v8->tailmatch;
            v12 = (const char *)&uri_string;
            if ( tailmatch )
            {
              v12 = ".";
              if ( *domain == 46 )
                v12 = (const char *)&uri_string;
            }
            v13 = "TRUE";
            if ( !tailmatch )
              v13 = "FALSE";
            path = v8->path;
            if ( !path )
              path = "/";
            v15 = "TRUE";
            if ( !v8->secure )
              v15 = "FALSE";
            value = v8->value;
            if ( !value )
              value = (const char *)&uri_string;
            v17 = curl_maprintf(
                    "%s%s%s\t%s\t%s\t%s\t%ld\t%s\t%s",
                    v10,
                    v12,
                    domain,
                    v13,
                    path,
                    v15,
                    v8->expires,
                    v8->name,
                    value);
            if ( !v17 )
            {
              if ( i )
              {
                v7 = 0;
                do
                {
                  next = i->next;
                  Curl_cfree(i->data);
                  i->data = 0;
                  Curl_cfree(i);
                  i = next;
                }
                while ( next );
                goto LABEL_47;
              }
LABEL_46:
              v7 = 0;
              goto LABEL_47;
            }
            v18 = v17;
            v19 = (curl_slist *)Curl_cmalloc(0x10u);
            if ( !v19 )
            {
              Curl_cfree(v18);
              if ( i )
              {
                v7 = 0;
                do
                {
                  v22 = i->next;
                  Curl_cfree(i->data);
                  i->data = 0;
                  Curl_cfree(i);
                  i = v22;
                }
                while ( v22 );
                goto LABEL_47;
              }
              goto LABEL_46;
            }
            v7 = v19;
            v19->next = 0;
            v19->data = v18;
            if ( i )
            {
              v20 = i;
              do
              {
                v21 = v20;
                v20 = v20->next;
              }
              while ( v20 );
              v21->next = v7;
              v7 = i;
            }
          }
          else
          {
            v7 = i;
          }
          v8 = v8->next;
          i = v7;
          if ( !v8 )
            goto LABEL_36;
        }
      }
      v7 = i;
LABEL_36:
      v5 = v27 + 1;
      if ( (unsigned __int64)(v27 + 1) > 0xFF )
        break;
      cookies = data->cookies;
    }
LABEL_47:
    v1 = data;
  }
  else
  {
    v7 = 0;
  }
  v24 = v1->share;
  if ( v24 )
  {
    if ( (v24->specifier & 4) != 0 )
    {
      unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v24->unlockfunc;
      if ( unlockfunc )
        unlockfunc(v1, 2, v24->clientdata);
    }
  }
  return v7;
}


// Address: 0x2718b00 | Name: Curl_flush_cookies
void __fastcall Curl_flush_cookies(Curl_easy *data, int cleanup)
{
  int v2; // r15d
  Curl_easy *v3; // r14
  Curl_share *v4; // rax
  void (__fastcall *v5)(Curl_easy *, __int64, __int64, void *); // rbp
  __int64 v6; // r14
  time_t v7; // rbp
  Cookie *v8; // r15
  Cookie **p_next; // r12
  Cookie *v10; // rbx
  time_t expires; // rax
  Cookie **v12; // rax
  FILE *v13; // rax
  FILE *v14; // r13
  char v15; // bl
  curl_slist *cookielist; // rbx
  curl_slist *next; // rbp
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbp
  __int64 numcookies; // rdi
  _QWORD *v21; // rax
  _QWORD *v22; // rbp
  __int64 v23; // rax
  unsigned int v24; // ebx
  Cookie *i; // rcx
  __int64 v26; // rdx
  const char *v27; // rbx
  unsigned __int64 v28; // r14
  __int64 v29; // rax
  const char *v30; // rsi
  char v31; // r9
  _BYTE *v32; // rdi
  const char *v33; // rdx
  const char *v34; // rcx
  const char *v35; // r8
  const char *v36; // r9
  const char *v37; // r12
  const char *v38; // r13
  __int64 v39; // r10
  const char *v40; // r11
  const char *v41; // rax
  const char *v42; // rbx
  char *v43; // rax
  char *v44; // rbx
  FILE *v45; // rdi
  Curl_share *v46; // rax
  CookieInfo *v47; // rdi
  Curl_share *v48; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  CookieInfo *cookies; // [rsp+8h] [rbp-50h]
  unsigned __int64 v52; // [rsp+8h] [rbp-50h]
  char v53; // [rsp+14h] [rbp-44h]
  char *s2; // [rsp+20h] [rbp-38h]
  char *s2a; // [rsp+20h] [rbp-38h]

  v2 = cleanup;
  v3 = data;
  if ( !data->set.str[5] )
  {
    if ( cleanup )
    {
      cookielist = data->change.cookielist;
      if ( cookielist )
      {
        do
        {
          next = cookielist->next;
          Curl_cfree(cookielist->data);
          cookielist->data = 0;
          Curl_cfree(cookielist);
          cookielist = next;
        }
        while ( next );
        data->change.cookielist = 0;
      }
    }
    share = data->share;
    if ( share )
    {
      if ( (share->specifier & 4) != 0 )
      {
        lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
        if ( lockfunc )
        {
          lockfunc(data, 2, 2, share->clientdata);
          if ( !cleanup )
            goto LABEL_78;
          goto LABEL_75;
        }
      }
    }
LABEL_74:
    if ( !v2 )
      goto LABEL_78;
    goto LABEL_75;
  }
  if ( data->change.cookielist )
    Curl_cookie_loadfiles(data);
  v4 = data->share;
  if ( v4 )
  {
    if ( (v4->specifier & 4) != 0 )
    {
      v5 = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))v4->lockfunc;
      if ( v5 )
        v5(data, 2, 2, v4->clientdata);
    }
  }
  cookies = data->cookies;
  if ( !cookies )
    goto LABEL_74;
  s2 = data->set.str[5];
  v6 = 0;
  v7 = time(0);
  do
  {
    v8 = cookies->cookies[v6];
    if ( v8 )
    {
      p_next = 0;
      do
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v10 = v8;
            v8 = v8->next;
            expires = v10->expires;
            if ( expires )
              break;
            p_next = &v10->next;
            if ( !v8 )
              goto LABEL_21;
          }
          if ( expires < v7 )
            break;
          p_next = &v10->next;
          if ( !v8 )
            goto LABEL_21;
        }
        v12 = p_next;
        if ( !p_next )
          v12 = &cookies->cookies[v6];
        *v12 = v8;
        --cookies->numcookies;
        Curl_cfree(v10->expirestr);
        Curl_cfree(v10->domain);
        Curl_cfree(v10->path);
        Curl_cfree(v10->spath);
        Curl_cfree(v10->name);
        Curl_cfree(v10->value);
        Curl_cfree(v10->maxage);
        Curl_cfree(v10->version);
        Curl_cfree(v10);
      }
      while ( v8 );
    }
LABEL_21:
    ++v6;
  }
  while ( v6 != 256 );
  if ( !strcmp("-", s2) )
  {
    v14 = stdout;
    v15 = 1;
    v3 = data;
    v2 = cleanup;
  }
  else
  {
    v13 = fopen(s2, "w");
    v3 = data;
    v2 = cleanup;
    if ( !v13 )
      goto LABEL_73;
    v14 = v13;
    v15 = 0;
  }
  fwrite(
    "# Netscape HTTP Cookie File\n"
    "# https://curl.haxx.se/docs/http-cookies.html\n"
    "# This file was generated by libcurl! Edit at your own risk.\n"
    "\n",
    0x88u,
    1u,
    v14);
  numcookies = cookies->numcookies;
  if ( numcookies )
  {
    v21 = Curl_cmalloc(8 * numcookies);
    if ( v21 )
    {
      v22 = v21;
      v53 = v15;
      v23 = 0;
      v24 = 0;
      do
      {
        for ( i = cookies->cookies[v23]; i; i = i->next )
        {
          if ( i->domain )
          {
            v26 = v24++;
            v22[v26] = i;
          }
        }
        ++v23;
      }
      while ( v23 != 256 );
      qsort(v22, cookies->numcookies, 8u, cookie_sort_ct);
      if ( v24 )
      {
        v52 = v24;
        v27 = "FALSE";
        v28 = 0;
        s2a = (char *)v14;
        while ( 1 )
        {
          v29 = v22[v28];
          v30 = (const char *)&uri_string;
          if ( *(_BYTE *)(v29 + 90) )
            v30 = "#HttpOnly_";
          v31 = *(_BYTE *)(v29 + 64);
          v32 = *(_BYTE **)(v29 + 40);
          v33 = (const char *)&uri_string;
          if ( v31 )
          {
            v33 = (const char *)&uri_string;
            if ( v32 )
            {
              v33 = (const char *)&uri_string;
              if ( *v32 != 46 )
                v33 = ".";
            }
          }
          v34 = "unknown";
          if ( v32 )
            v34 = *(const char **)(v29 + 40);
          v35 = v27;
          if ( v31 )
            v35 = "TRUE";
          v36 = "/";
          if ( *(_QWORD *)(v29 + 24) )
            v36 = *(const char **)(v29 + 24);
          v37 = v27;
          v38 = v27;
          if ( *(_BYTE *)(v29 + 88) )
            v38 = "TRUE";
          v39 = *(_QWORD *)(v29 + 48);
          v40 = *(const char **)(v29 + 8);
          v41 = *(const char **)(v29 + 16);
          v42 = (const char *)&uri_string;
          if ( v41 )
            v42 = v41;
          v43 = curl_maprintf("%s%s%s\t%s\t%s\t%s\t%ld\t%s\t%s", v30, v33, v34, v35, v36, v38, v39, v40, v42);
          if ( !v43 )
            break;
          v44 = v43;
          v14 = (FILE *)s2a;
          curl_mfprintf((FILE *)s2a, "%s\n", v43);
          Curl_cfree(v44);
          ++v28;
          v27 = v37;
          if ( v28 >= v52 )
            goto LABEL_64;
        }
        curl_mfprintf((FILE *)s2a, "#\n# Fatal libcurl error\n");
        Curl_cfree(v22);
        v3 = data;
        v2 = cleanup;
        if ( v53 )
          goto LABEL_73;
        v45 = (FILE *)s2a;
        goto LABEL_72;
      }
LABEL_64:
      Curl_cfree(v22);
      v3 = data;
      v2 = cleanup;
      v15 = v53;
      goto LABEL_65;
    }
    if ( !v15 )
    {
      v45 = v14;
LABEL_72:
      fclose(v45);
    }
LABEL_73:
    Curl_infof(v3, "WARNING: failed to save cookies in %s\n", v3->set.str[5]);
    goto LABEL_74;
  }
LABEL_65:
  if ( v15 )
    goto LABEL_74;
  fclose(v14);
  if ( !v2 )
    goto LABEL_78;
LABEL_75:
  v46 = v3->share;
  v47 = v3->cookies;
  if ( !v46 || v47 != v46->cookies )
    Curl_cookie_cleanup(v47);
LABEL_78:
  v48 = v3->share;
  if ( v48 && (v48->specifier & 4) != 0 )
  {
    unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v48->unlockfunc;
    if ( unlockfunc )
      unlockfunc(v3, 2, v48->clientdata);
  }
}


// Address: 0x27514d0 | Name: cookie_sort_ct
int __fastcall cookie_sort_ct(const void *p1, const void *p2)
{
  return 2 * (*(_DWORD *)(*(_QWORD *)p2 + 92LL) > *(_DWORD *)(*(_QWORD *)p1 + 92LL)) - 1;
}


