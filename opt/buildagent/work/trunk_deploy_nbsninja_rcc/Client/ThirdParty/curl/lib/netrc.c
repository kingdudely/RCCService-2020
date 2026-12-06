// Address: 0x2739b10 | Name: Curl_parsenetrc
int __fastcall Curl_parsenetrc(
        const char *host,
        char **loginp,
        char **passwordp,
        bool *login_changed,
        bool *password_changed,
        char *netrcfile)
{
  char **v8; // rbp
  char *v9; // r14
  char *v10; // r15
  FILE *v11; // r13
  int v12; // r12d
  char v13; // bp
  char *v14; // rax
  const char *v15; // rax
  char *v16; // r13
  char *v17; // rbp
  int v18; // ecx
  __uid_t v19; // eax
  struct passwd *v20; // rax
  const char *pw_dir; // rsi
  char *v22; // rax
  char *v23; // r15
  char v24; // dl
  char v25; // cl
  char v26; // dl
  char v27; // cl
  char v28; // al
  char v29; // cl
  char v30; // cl
  char v31; // al
  _BOOL8 v32; // r12
  _BOOL4 v33; // eax
  char v34; // bl
  char v35; // si
  const char *v36; // rcx
  char v37; // al
  char v38; // bl
  char v39; // cl
  int v40; // r12d
  bool v41; // zf
  char v42; // si
  char *v43; // rcx
  char v44; // al
  char v45; // bl
  char v46; // cl
  char v47; // cl
  char v48; // bl
  char v49; // dl
  char *v50; // rax
  char *v51; // rax
  char v52; // bl
  int v53; // eax
  int v54; // eax
  char *v55; // rbx
  int v56; // ebp
  char v58; // [rsp+8h] [rbp-10A0h]
  char v59; // [rsp+10h] [rbp-1098h]
  _BOOL4 v60; // [rsp+14h] [rbp-1094h]
  char v61; // [rsp+18h] [rbp-1090h]
  int v62; // [rsp+1Ch] [rbp-108Ch]
  char v63; // [rsp+20h] [rbp-1088h]
  char *s1; // [rsp+28h] [rbp-1080h]
  bool v65; // [rsp+34h] [rbp-1074h]
  void **v66; // [rsp+38h] [rbp-1070h]
  char **v67; // [rsp+38h] [rbp-1070h]
  void **v68; // [rsp+40h] [rbp-1068h]
  bool *v69; // [rsp+50h] [rbp-1058h]
  char *save_ptr; // [rsp+68h] [rbp-1040h] BYREF
  char s[4096]; // [rsp+70h] [rbp-1038h] BYREF
  unsigned __int64 v73; // [rsp+1070h] [rbp-38h]

  v8 = loginp;
  v73 = __readfsqword(0x28u);
  v9 = *loginp;
  v10 = *passwordp;
  if ( *loginp )
  {
    v65 = *v9 != 0;
    if ( netrcfile )
      goto LABEL_3;
  }
  else
  {
    v65 = 0;
    if ( netrcfile )
    {
LABEL_3:
      v68 = (void **)passwordp;
      v11 = fopen(netrcfile, "r");
      if ( v11 )
        goto LABEL_4;
      return 1;
    }
  }
  v14 = getenv("HOME");
  if ( v14 && *v14 && (v15 = Curl_cstrdup(v14)) != 0 )
  {
    v16 = (char *)v15;
    v67 = loginp;
    v17 = curl_maprintf("%s%s%s", v15, "/", ".netrc");
    Curl_cfree(v16);
    if ( !v17 )
      return -1;
  }
  else
  {
    v19 = geteuid();
    v20 = getpwuid(v19);
    v18 = 1;
    if ( !v20 )
      return v18;
    pw_dir = v20->pw_dir;
    if ( !pw_dir )
      return v18;
    v67 = v8;
    v17 = curl_maprintf("%s%s%s", pw_dir, "/", ".netrc");
    if ( !v17 )
      return -1;
  }
  v68 = (void **)passwordp;
  v11 = fopen(v17, "r");
  Curl_cfree(v17);
  v8 = v67;
  if ( !v11 )
    return 1;
LABEL_4:
  v66 = (void **)v8;
  v69 = password_changed;
  s1 = v10;
  v62 = 1;
  v61 = 0;
  v59 = 0;
  v12 = 0;
  v63 = 0;
  v58 = 0;
  v60 = 0;
  v13 = 0;
LABEL_17:
  while ( !v13 && fgets_unlocked(s, 4096, v11) )
  {
    v22 = strtok_r(s, " \t\n", &save_ptr);
    if ( v22 )
    {
      v23 = v22;
      if ( *v22 != 35 )
      {
        while ( 1 )
        {
          if ( v9 && s1 && *v9 && *s1 )
          {
            v13 = 1;
            goto LABEL_17;
          }
          switch ( v12 )
          {
            case 2:
              if ( !v63 )
              {
                if ( v58 )
                {
                  v63 = 0;
                  v12 = 2;
                  if ( !v60 && v65 )
                  {
                    v58 = 0;
                    v60 = 0;
                    break;
                  }
                  if ( s1 && !strcmp(s1, v23) )
                  {
                    v63 = 0;
                  }
                  else
                  {
                    if ( (v59 & 1) != 0 )
                    {
                      Curl_cfree(s1);
                      v59 = 0;
                    }
                    v51 = Curl_cstrdup(v23);
                    if ( !v51 )
                    {
                      v54 = -1;
                      v55 = 0;
LABEL_295:
                      v56 = v54;
                      if ( (v61 & 1) != 0 )
                        Curl_cfree(v9);
                      if ( (v59 & 1) != 0 )
                        Curl_cfree(v55);
                      goto LABEL_307;
                    }
                    v63 = 0;
                    s1 = v51;
                    v59 = 1;
                  }
                  goto LABEL_90;
                }
                v31 = *v23;
                v47 = 108;
                if ( !*v23 )
                  goto LABEL_205;
                v48 = *v23;
                if ( (unsigned __int8)(v31 - 97) < 0x1Au )
                  v48 = v31 - 32;
                v49 = *v23;
                if ( v48 != 76 )
                  goto LABEL_206;
                v49 = v23[1];
                v47 = 111;
                if ( !v49 )
                  goto LABEL_205;
                if ( (unsigned __int8)(v49 - 97) < 0x1Au )
                {
                  if ( v49 != 111 )
                    goto LABEL_206;
                }
                else if ( v49 != 79 )
                {
                  goto LABEL_206;
                }
                v49 = v23[2];
                v47 = 103;
                if ( !v49 )
                  goto LABEL_205;
                if ( (unsigned __int8)(v49 - 97) < 0x1Au )
                {
                  if ( v49 != 103 )
                    goto LABEL_206;
                }
                else if ( v49 != 71 )
                {
                  goto LABEL_206;
                }
                v49 = v23[3];
                v47 = 105;
                if ( !v49 )
                  goto LABEL_205;
                if ( (unsigned __int8)(v49 - 97) < 0x1Au )
                {
                  if ( v49 != 105 )
                    goto LABEL_206;
                }
                else if ( v49 != 73 )
                {
                  goto LABEL_206;
                }
                v49 = v23[4];
                v47 = 110;
                if ( !v49 )
                {
LABEL_205:
                  v49 = 0;
                  goto LABEL_206;
                }
                if ( (unsigned __int8)(v49 - 97) < 0x1Au )
                {
                  if ( v49 != 110 )
                    goto LABEL_206;
                }
                else if ( v49 != 78 )
                {
                  goto LABEL_206;
                }
                v49 = v23[5];
                v47 = 0;
LABEL_206:
                if ( (unsigned __int8)(v47 - 97) < 0x1Au )
                  v47 -= 32;
                if ( (unsigned __int8)(v49 - 97) < 0x1Au )
                  v49 -= 32;
                v12 = 2;
                if ( v47 == v49 )
                {
                  v63 = 1;
LABEL_90:
                  v58 = 0;
                  break;
                }
                v25 = 112;
                if ( !v31 )
                  goto LABEL_41;
                v52 = *v23;
                if ( (unsigned __int8)(v31 - 97) < 0x1Au )
                  v52 = v31 - 32;
                v24 = *v23;
                if ( v52 != 80 )
                  goto LABEL_42;
                v24 = v23[1];
                v25 = 97;
                if ( !v24 )
                  goto LABEL_41;
                if ( (unsigned __int8)(v24 - 97) < 0x1Au )
                {
                  if ( v24 == 97 )
                    goto LABEL_221;
                  goto LABEL_42;
                }
                if ( v24 != 65 )
                  goto LABEL_42;
LABEL_221:
                v24 = v23[2];
                v25 = 115;
                if ( !v24 )
                  goto LABEL_41;
                if ( (unsigned __int8)(v24 - 97) < 0x1Au )
                {
                  if ( v24 == 115 )
                    goto LABEL_226;
                  goto LABEL_42;
                }
                if ( v24 != 83 )
                  goto LABEL_42;
LABEL_226:
                v24 = v23[3];
                if ( !v24 )
                  goto LABEL_41;
                if ( (unsigned __int8)(v24 - 97) < 0x1Au )
                {
                  if ( v24 == 115 )
                    goto LABEL_231;
                  goto LABEL_42;
                }
                if ( v24 != 83 )
                  goto LABEL_42;
LABEL_231:
                v24 = v23[4];
                v25 = 119;
                if ( !v24 )
                  goto LABEL_41;
                if ( (unsigned __int8)(v24 - 97) < 0x1Au )
                {
                  if ( v24 != 119 )
                    goto LABEL_42;
                }
                else if ( v24 != 87 )
                {
                  goto LABEL_42;
                }
                v24 = v23[5];
                v25 = 111;
                if ( !v24 )
                  goto LABEL_41;
                if ( (unsigned __int8)(v24 - 97) < 0x1Au )
                {
                  if ( v24 != 111 )
                    goto LABEL_42;
                }
                else if ( v24 != 79 )
                {
                  goto LABEL_42;
                }
                v24 = v23[6];
                v25 = 114;
                if ( !v24 )
                  goto LABEL_41;
                if ( (unsigned __int8)(v24 - 97) < 0x1Au )
                {
                  if ( v24 != 114 )
                    goto LABEL_42;
                }
                else if ( v24 != 82 )
                {
                  goto LABEL_42;
                }
                v24 = v23[7];
                v25 = 100;
                if ( !v24 )
                {
LABEL_41:
                  v24 = 0;
                  goto LABEL_42;
                }
                if ( (unsigned __int8)(v24 - 97) < 0x1Au )
                {
                  if ( v24 != 100 )
                    goto LABEL_42;
                }
                else if ( v24 != 68 )
                {
                  goto LABEL_42;
                }
                v24 = v23[8];
                v25 = 0;
LABEL_42:
                if ( (unsigned __int8)(v25 - 97) < 0x1Au )
                  v25 -= 32;
                if ( (unsigned __int8)(v24 - 97) < 0x1Au )
                  v24 -= 32;
                if ( v25 == v24 )
                {
                  v58 = 1;
                  goto LABEL_145;
                }
                v30 = 109;
                if ( v31 )
                {
                  if ( (unsigned __int8)(v31 - 97) < 0x1Au )
                  {
                    if ( v31 == 109 )
                      goto LABEL_53;
                    goto LABEL_83;
                  }
                  if ( v31 != 77 )
                    goto LABEL_83;
LABEL_53:
                  v31 = v23[1];
                  v30 = 97;
                  if ( v31 )
                  {
                    if ( (unsigned __int8)(v31 - 97) < 0x1Au )
                    {
                      if ( v31 == 97 )
                        goto LABEL_58;
                      goto LABEL_83;
                    }
                    if ( v31 != 65 )
                      goto LABEL_83;
LABEL_58:
                    v31 = v23[2];
                    v30 = 99;
                    if ( v31 )
                    {
                      if ( (unsigned __int8)(v31 - 97) < 0x1Au )
                      {
                        if ( v31 == 99 )
                          goto LABEL_63;
                        goto LABEL_83;
                      }
                      if ( v31 != 67 )
                        goto LABEL_83;
LABEL_63:
                      v31 = v23[3];
                      v30 = 104;
                      if ( v31 )
                      {
                        if ( (unsigned __int8)(v31 - 97) < 0x1Au )
                        {
                          if ( v31 == 104 )
                            goto LABEL_68;
                          goto LABEL_83;
                        }
                        if ( v31 != 72 )
                          goto LABEL_83;
LABEL_68:
                        v31 = v23[4];
                        v30 = 105;
                        if ( v31 )
                        {
                          if ( (unsigned __int8)(v31 - 97) < 0x1Au )
                          {
                            if ( v31 == 105 )
                              goto LABEL_73;
                            goto LABEL_83;
                          }
                          if ( v31 != 73 )
                            goto LABEL_83;
LABEL_73:
                          v31 = v23[5];
                          v30 = 110;
                          if ( v31 )
                          {
                            if ( (unsigned __int8)(v31 - 97) < 0x1Au )
                            {
                              if ( v31 == 110 )
                                goto LABEL_78;
                              goto LABEL_83;
                            }
                            if ( v31 != 78 )
                              goto LABEL_83;
LABEL_78:
                            v31 = v23[6];
                            v30 = 101;
                            if ( v31 )
                            {
                              if ( (unsigned __int8)(v31 - 97) < 0x1Au )
                              {
                                if ( v31 == 101 )
                                  goto LABEL_92;
                              }
                              else if ( v31 == 69 )
                              {
LABEL_92:
                                v31 = v23[7];
                                v30 = 0;
                              }
LABEL_83:
                              if ( (unsigned __int8)(v30 - 97) < 0x1Au )
                                v30 -= 32;
                              if ( (unsigned __int8)(v31 - 97) < 0x1Au )
                                v31 -= 32;
                              v41 = v30 == v31;
                              v32 = v30 != v31;
                              v33 = v60;
                              v63 = 0;
                              if ( v41 )
                                v33 = 0;
                              v60 = v33;
                              v12 = v32 + 1;
                              goto LABEL_90;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v31 = 0;
                goto LABEL_83;
              }
              if ( v65 )
              {
                v42 = *v9;
                if ( *v9 )
                {
                  v43 = v9 + 1;
                  while ( 1 )
                  {
                    v44 = *v23;
                    if ( !*v23 )
                      break;
                    if ( (unsigned __int8)(v42 - 97) < 0x1Au )
                      v45 = v42 - 32;
                    else
                      v45 = v42;
                    if ( (unsigned __int8)(v44 - 97) < 0x1Au )
                      v44 -= 32;
                    if ( v45 != v44 )
                      break;
                    ++v23;
                    v42 = *v43++;
                    if ( !v42 )
                      goto LABEL_138;
                  }
                }
                else
                {
LABEL_138:
                  v42 = 0;
                }
                if ( (unsigned __int8)(v42 - 97) < 0x1Au )
                  v42 -= 32;
                v46 = *v23;
                if ( (unsigned __int8)(*v23 - 97) < 0x1Au )
                  v46 -= 32;
                v60 = v42 == v46;
LABEL_144:
                v12 = 2;
LABEL_145:
                v63 = 0;
                break;
              }
              if ( v9 && !strcmp(v9, v23) )
                goto LABEL_144;
              if ( (v61 & 1) != 0 )
              {
                Curl_cfree(v9);
                v61 = 0;
              }
              v50 = Curl_cstrdup(v23);
              if ( !v50 )
              {
                v54 = -1;
                v9 = 0;
                goto LABEL_294;
              }
              v9 = v50;
              v63 = 0;
              v12 = 2;
              v61 = 1;
              break;
            case 1:
              v35 = *host;
              if ( *host )
              {
                v36 = host + 1;
                while ( 1 )
                {
                  v37 = *v23;
                  if ( !*v23 )
                    break;
                  if ( (unsigned __int8)(v35 - 97) < 0x1Au )
                    v38 = v35 - 32;
                  else
                    v38 = v35;
                  if ( (unsigned __int8)(v37 - 97) < 0x1Au )
                    v37 -= 32;
                  if ( v38 != v37 )
                    break;
                  ++v23;
                  v35 = *v36++;
                  if ( !v35 )
                    goto LABEL_120;
                }
              }
              else
              {
LABEL_120:
                v35 = 0;
              }
              if ( (unsigned __int8)(v35 - 97) < 0x1Au )
                v35 -= 32;
              v39 = *v23;
              if ( (unsigned __int8)(*v23 - 97) < 0x1Au )
                v39 -= 32;
              v40 = 0;
              v41 = v35 == v39;
              goto LABEL_288;
            case 0:
              v28 = *v23;
              v27 = 109;
              if ( !*v23 )
                goto LABEL_240;
              v34 = *v23;
              if ( (unsigned __int8)(v28 - 97) < 0x1Au )
                v34 = v28 - 32;
              v26 = *v23;
              if ( v34 == 77 )
              {
                v26 = v23[1];
                v27 = 97;
                if ( v26 )
                {
                  if ( (unsigned __int8)(v26 - 97) < 0x1Au )
                  {
                    if ( v26 != 97 )
                      goto LABEL_241;
                  }
                  else if ( v26 != 65 )
                  {
                    goto LABEL_241;
                  }
                  v26 = v23[2];
                  v27 = 99;
                  if ( v26 )
                  {
                    if ( (unsigned __int8)(v26 - 97) < 0x1Au )
                    {
                      if ( v26 != 99 )
                        goto LABEL_241;
                    }
                    else if ( v26 != 67 )
                    {
                      goto LABEL_241;
                    }
                    v26 = v23[3];
                    v27 = 104;
                    if ( v26 )
                    {
                      if ( (unsigned __int8)(v26 - 97) < 0x1Au )
                      {
                        if ( v26 != 104 )
                          goto LABEL_241;
                      }
                      else if ( v26 != 72 )
                      {
                        goto LABEL_241;
                      }
                      v26 = v23[4];
                      v27 = 105;
                      if ( v26 )
                      {
                        if ( (unsigned __int8)(v26 - 97) < 0x1Au )
                        {
                          if ( v26 != 105 )
                            goto LABEL_241;
                        }
                        else if ( v26 != 73 )
                        {
                          goto LABEL_241;
                        }
                        v26 = v23[5];
                        v27 = 110;
                        if ( v26 )
                        {
                          if ( (unsigned __int8)(v26 - 97) < 0x1Au )
                          {
                            if ( v26 != 110 )
                              goto LABEL_241;
                          }
                          else if ( v26 != 78 )
                          {
                            goto LABEL_241;
                          }
                          v26 = v23[6];
                          v27 = 101;
                          if ( v26 )
                          {
                            if ( (unsigned __int8)(v26 - 97) < 0x1Au )
                            {
                              if ( v26 != 101 )
                                goto LABEL_241;
                            }
                            else if ( v26 != 69 )
                            {
                              goto LABEL_241;
                            }
                            v26 = v23[7];
                            v27 = 0;
                            goto LABEL_241;
                          }
                        }
                      }
                    }
                  }
                }
LABEL_240:
                v26 = 0;
              }
LABEL_241:
              if ( (unsigned __int8)(v27 - 97) < 0x1Au )
                v27 -= 32;
              if ( (unsigned __int8)(v26 - 97) < 0x1Au )
                v26 -= 32;
              v12 = 1;
              if ( v27 == v26 )
                break;
              v29 = 100;
              if ( !v28 )
                goto LABEL_282;
              if ( (unsigned __int8)(v28 - 97) < 0x1Au )
              {
                if ( v28 != 100 )
                  goto LABEL_283;
              }
              else if ( v28 != 68 )
              {
                goto LABEL_283;
              }
              v28 = v23[1];
              v29 = 101;
              if ( !v28 )
                goto LABEL_282;
              if ( (unsigned __int8)(v28 - 97) < 0x1Au )
              {
                if ( v28 != 101 )
                  goto LABEL_283;
              }
              else if ( v28 != 69 )
              {
                goto LABEL_283;
              }
              v28 = v23[2];
              v29 = 102;
              if ( !v28 )
                goto LABEL_282;
              if ( (unsigned __int8)(v28 - 97) < 0x1Au )
              {
                if ( v28 != 102 )
                  goto LABEL_283;
              }
              else if ( v28 != 70 )
              {
                goto LABEL_283;
              }
              v28 = v23[3];
              v29 = 97;
              if ( !v28 )
                goto LABEL_282;
              if ( (unsigned __int8)(v28 - 97) < 0x1Au )
              {
                if ( v28 != 97 )
                  goto LABEL_283;
              }
              else if ( v28 != 65 )
              {
                goto LABEL_283;
              }
              v28 = v23[4];
              v29 = 117;
              if ( !v28 )
                goto LABEL_282;
              if ( (unsigned __int8)(v28 - 97) < 0x1Au )
              {
                if ( v28 != 117 )
                  goto LABEL_283;
              }
              else if ( v28 != 85 )
              {
                goto LABEL_283;
              }
              v28 = v23[5];
              v29 = 108;
              if ( !v28 )
                goto LABEL_282;
              if ( (unsigned __int8)(v28 - 97) < 0x1Au )
              {
                if ( v28 != 108 )
                  goto LABEL_283;
              }
              else if ( v28 != 76 )
              {
                goto LABEL_283;
              }
              v28 = v23[6];
              v29 = 116;
              if ( !v28 )
              {
LABEL_282:
                v28 = 0;
                goto LABEL_283;
              }
              if ( (unsigned __int8)(v28 - 97) < 0x1Au )
              {
                if ( v28 != 116 )
                  goto LABEL_283;
              }
              else if ( v28 != 84 )
              {
LABEL_283:
                if ( (unsigned __int8)(v29 - 97) < 0x1Au )
                  v29 -= 32;
                if ( (unsigned __int8)(v28 - 97) < 0x1Au )
                  v28 -= 32;
                v40 = 0;
                v41 = v29 == v28;
LABEL_288:
                LOBYTE(v40) = v41;
                v53 = v62;
                if ( v41 )
                  v53 = 0;
                v62 = v53;
                v12 = 2 * v40;
                break;
              }
              v28 = v23[7];
              v29 = 0;
              goto LABEL_283;
          }
          v23 = strtok_r(0, " \t\n", &save_ptr);
          if ( !v23 )
            goto LABEL_17;
        }
      }
    }
  }
  v54 = v62;
  if ( v62 )
  {
LABEL_294:
    v55 = s1;
    goto LABEL_295;
  }
  *login_changed = 0;
  *v69 = 0;
  if ( (v61 & 1) != 0 )
  {
    if ( *v66 )
      Curl_cfree(*v66);
    *v66 = v9;
    *login_changed = 1;
  }
  v56 = 0;
  if ( (v59 & 1) != 0 )
  {
    if ( *v68 )
      Curl_cfree(*v68);
    *v68 = s1;
    *v69 = 1;
  }
LABEL_307:
  fclose(v11);
  return v56;
}


