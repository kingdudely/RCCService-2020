// Address: 0x272a1e0 | Name: curl_url_dup
CURLU *__fastcall curl_url_dup(CURLU *in)
{
  CURLU *v2; // rbx
  char *v3; // rax
  char *user; // rdi
  char *v5; // rax
  char *password; // rdi
  char *v7; // rax
  char *options; // rdi
  char *v9; // rax
  char *host; // rdi
  char *v11; // rax
  char *port; // rdi
  char *v13; // rax
  char *path; // rdi
  char *v15; // rax
  char *query; // rdi
  char *v17; // rax
  char *fragment; // rdi
  char *v19; // rax

  v2 = (CURLU *)Curl_ccalloc(0x58u, 1u);
  if ( v2 )
  {
    if ( in->scheme )
    {
      v3 = Curl_cstrdup(in->scheme);
      v2->scheme = v3;
      if ( !v3 )
        goto LABEL_21;
    }
    user = in->user;
    if ( user )
    {
      v5 = Curl_cstrdup(user);
      v2->user = v5;
      if ( !v5 )
        goto LABEL_21;
    }
    password = in->password;
    if ( password )
    {
      v7 = Curl_cstrdup(password);
      v2->password = v7;
      if ( !v7 )
        goto LABEL_21;
    }
    options = in->options;
    if ( options )
    {
      v9 = Curl_cstrdup(options);
      v2->options = v9;
      if ( !v9 )
        goto LABEL_21;
    }
    host = in->host;
    if ( host )
    {
      v11 = Curl_cstrdup(host);
      v2->host = v11;
      if ( !v11 )
        goto LABEL_21;
    }
    port = in->port;
    if ( port )
    {
      v13 = Curl_cstrdup(port);
      v2->port = v13;
      if ( !v13 )
        goto LABEL_21;
    }
    path = in->path;
    if ( path )
    {
      v15 = Curl_cstrdup(path);
      v2->path = v15;
      if ( !v15 )
        goto LABEL_21;
    }
    if ( (query = in->query) != 0 && (v17 = Curl_cstrdup(query), (v2->query = v17) == 0)
      || (fragment = in->fragment) != 0 && (v19 = Curl_cstrdup(fragment), (v2->fragment = v19) == 0) )
    {
LABEL_21:
      Curl_cfree(v2->scheme);
      Curl_cfree(v2->user);
      Curl_cfree(v2->password);
      Curl_cfree(v2->options);
      Curl_cfree(v2->host);
      Curl_cfree(v2->port);
      Curl_cfree(v2->path);
      Curl_cfree(v2->query);
      Curl_cfree(v2->fragment);
      Curl_cfree(v2->scratch);
      Curl_cfree(v2);
      return 0;
    }
    else
    {
      v2->portnum = in->portnum;
    }
  }
  return v2;
}


// Address: 0x272a370 | Name: curl_url_set
CURLUcode __fastcall curl_url_set(CURLU *u, CURLUPart what, const char *part, unsigned int flags)
{
  const char *v4; // rbx
  CURLU *p_user; // r13
  unsigned int v6; // r12d
  char v7; // al
  unsigned __int64 v8; // rax
  CURLUcode v9; // ebx
  const char *v10; // rbp
  __int64 v11; // r12
  char **p_password; // rcx
  unsigned int v13; // r12d
  char v14; // r15
  char *v15; // rax
  char v16; // r14
  char *v17; // rbx
  char v18; // al
  __int64 v19; // rbp
  __int64 v20; // r13
  const __int32_t **v21; // rax
  CURLU *v22; // rbp
  char *v23; // r14
  size_t v24; // rax
  char *v25; // rax
  char *v26; // rbp
  __int64 i; // rax
  char v28; // cl
  char v29; // dl
  char *v30; // rax
  signed __int8 v31; // r13
  char *v32; // rbx
  signed __int8 *v33; // r15
  bool v34; // al
  char v35; // al
  __int64 v36; // rcx
  unsigned int v37; // ecx
  const char *query; // rbx
  size_t v39; // rax
  size_t v40; // r13
  char v41; // r14
  size_t v42; // rax
  size_t v43; // rbx
  char *v44; // rax
  char *v45; // r15
  __int64 v46; // rcx
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  unsigned __int64 v49; // rax
  __int64 v50; // rcx
  unsigned __int64 v51; // rax
  __int64 v52; // rcx
  unsigned __int64 v53; // rax
  __int64 v54; // rcx
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  unsigned __int64 v57; // rax
  __int64 v58; // rcx
  CURLU *v59; // rax
  CURLU *v60; // r14
  const char *v61; // rdi
  CURLU *v63; // rax
  const char *v64; // rax
  char *v65; // rbx
  char *v66; // rax
  bool v67; // zf
  const char *v68; // rax
  char v69; // bp
  const char *v70; // r15
  char *v71; // rax
  const char *v72; // rbx
  const char *v73; // r14
  const char *v74; // rdi
  char *v75; // rbx
  size_t v76; // rax
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm2
  const char *v80; // rbx
  char *v81; // rax
  char v82; // r14
  char *v83; // rax
  char *v84; // rax
  const char *v85; // rdx
  int v86; // ebx
  const char *v87; // r15
  char *v88; // r14
  char *v89; // rax
  char *v90; // rcx
  char *v91; // rax
  unsigned __int8 v92; // cl
  char v93; // si
  __int64 v94; // rbx
  const char *v95; // rdx
  __int64 v96; // rbp
  unsigned __int8 v97; // al
  size_t v98; // r12
  char *v99; // rax
  char *v100; // rbx
  size_t v101; // r14
  const char *v102; // rbp
  char v103; // al
  char *v104; // r15
  char *v105; // rax
  const char *v106; // r12
  char *v107; // r12
  size_t v108; // rax
  char *v109; // rbx
  unsigned __int8 v110; // al
  char v111; // r12
  int v112; // ecx
  __int64 v113; // rdx
  unsigned __int8 v114; // dl
  CURLU *v115; // rax
  CURLU *v117; // [rsp+8h] [rbp-70h]
  char v118; // [rsp+8h] [rbp-70h]
  bool haystack; // [rsp+10h] [rbp-68h]
  char *haystacka; // [rsp+10h] [rbp-68h]
  CURLU *p_port; // [rsp+18h] [rbp-60h]
  unsigned int v122; // [rsp+18h] [rbp-60h]
  char v123; // [rsp+20h] [rbp-58h]
  char *v124; // [rsp+20h] [rbp-58h]
  char *s; // [rsp+28h] [rbp-50h]
  char *sa; // [rsp+28h] [rbp-50h]
  char v127; // [rsp+34h] [rbp-44h]
  char *v128; // [rsp+38h] [rbp-40h] BYREF
  const char *v129; // [rsp+40h] [rbp-38h]

  if ( !u )
    return CURLUE_BAD_HANDLE;
  v4 = part;
  p_user = u;
  if ( !part )
  {
    switch ( what )
    {
      case CURLUPART_URL:
        return CURLUE_OK;
      case CURLUPART_SCHEME:
        goto LABEL_82;
      case CURLUPART_USER:
        p_user = (CURLU *)&u->user;
        goto LABEL_82;
      case CURLUPART_PASSWORD:
        p_user = (CURLU *)&u->password;
        goto LABEL_82;
      case CURLUPART_OPTIONS:
        p_user = (CURLU *)&u->options;
        goto LABEL_82;
      case CURLUPART_HOST:
        p_user = (CURLU *)&u->host;
        goto LABEL_82;
      case CURLUPART_PORT:
        p_user = (CURLU *)&u->port;
        goto LABEL_82;
      case CURLUPART_PATH:
        p_user = (CURLU *)&u->path;
        goto LABEL_82;
      case CURLUPART_QUERY:
        p_user = (CURLU *)&u->query;
        goto LABEL_82;
      case CURLUPART_FRAGMENT:
        p_user = (CURLU *)&u->fragment;
LABEL_82:
        v9 = CURLUE_OK;
        if ( p_user->scheme )
        {
          Curl_cfree(p_user->scheme);
          p_user->scheme = 0;
        }
        break;
      default:
LABEL_11:
        v9 = CURLUE_UNKNOWN_PART;
        break;
    }
    return v9;
  }
  v6 = flags;
  v7 = (unsigned __int8)flags >> 7;
  switch ( what )
  {
    case CURLUPART_URL:
      v8 = *(unsigned __int8 *)part;
      if ( !*part )
        goto LABEL_144;
      if ( (_BYTE)v8 == 58 )
      {
        if ( part[1] == 47 )
        {
LABEL_142:
          v59 = (CURLU *)Curl_ccalloc(0x58u, 1u);
          if ( !v59 )
            return CURLUE_OUT_OF_MEMORY;
          v60 = v59;
          v61 = v4;
LABEL_147:
          v9 = parseurl(v61, v60, v6);
LABEL_148:
          if ( v9 )
          {
            Curl_cfree(v60->scheme);
            Curl_cfree(v60->user);
            Curl_cfree(v60->password);
            Curl_cfree(v60->options);
            Curl_cfree(v60->host);
            Curl_cfree(v60->port);
            Curl_cfree(v60->path);
            Curl_cfree(v60->query);
            Curl_cfree(v60->fragment);
            Curl_cfree(v60->scratch);
            Curl_cfree(v60);
            return v9;
          }
          Curl_cfree(p_user->scheme);
          Curl_cfree(p_user->user);
          Curl_cfree(p_user->password);
          Curl_cfree(p_user->options);
          Curl_cfree(p_user->host);
          Curl_cfree(p_user->port);
          Curl_cfree(p_user->path);
          Curl_cfree(p_user->query);
          Curl_cfree(p_user->fragment);
          Curl_cfree(p_user->scratch);
          p_user->portnum = v60->portnum;
          *(_OWORD *)&p_user->fragment = *(_OWORD *)&v60->fragment;
          v77 = *(_OWORD *)&v60->scheme;
          v78 = *(_OWORD *)&v60->password;
          v79 = *(_OWORD *)&v60->host;
          *(_OWORD *)&p_user->path = *(_OWORD *)&v60->path;
          *(_OWORD *)&p_user->host = v79;
          *(_OWORD *)&p_user->password = v78;
          *(_OWORD *)&p_user->scheme = v77;
          Curl_cfree(v60);
          return CURLUE_OK;
        }
      }
      else if ( (v8 & 0x80u) != 0LL )
      {
        goto LABEL_89;
      }
      if ( (ascii[v8] & 7) != 0 )
        goto LABEL_91;
LABEL_89:
      if ( (unsigned __int8)v8 > 0x2Eu )
        goto LABEL_144;
      v46 = 0x680000000000LL;
      if ( !_bittest64(&v46, v8) )
        goto LABEL_144;
LABEL_91:
      v47 = *((unsigned __int8 *)part + 1);
      if ( !part[1] )
        goto LABEL_144;
      if ( (_BYTE)v47 == 58 )
      {
        if ( part[2] == 47 )
          goto LABEL_142;
      }
      else if ( (v47 & 0x80u) != 0LL )
      {
        goto LABEL_98;
      }
      if ( (ascii[v47] & 7) != 0 )
        goto LABEL_100;
LABEL_98:
      if ( (unsigned __int8)v47 > 0x2Eu )
        goto LABEL_144;
      v48 = 0x680000000000LL;
      if ( !_bittest64(&v48, v47) )
        goto LABEL_144;
LABEL_100:
      v49 = *((unsigned __int8 *)part + 2);
      if ( !part[2] )
        goto LABEL_144;
      if ( (_BYTE)v49 == 58 )
      {
        if ( part[3] == 47 )
          goto LABEL_142;
      }
      else if ( (v49 & 0x80u) != 0LL )
      {
        goto LABEL_106;
      }
      if ( (ascii[v49] & 7) != 0 )
        goto LABEL_108;
LABEL_106:
      if ( (unsigned __int8)v49 > 0x2Eu )
        goto LABEL_144;
      v50 = 0x680000000000LL;
      if ( !_bittest64(&v50, v49) )
        goto LABEL_144;
LABEL_108:
      v51 = *((unsigned __int8 *)part + 3);
      if ( !part[3] )
        goto LABEL_144;
      if ( (_BYTE)v51 == 58 )
      {
        if ( part[4] == 47 )
          goto LABEL_142;
      }
      else if ( (v51 & 0x80u) != 0LL )
      {
        goto LABEL_114;
      }
      if ( (ascii[v51] & 7) != 0 )
        goto LABEL_116;
LABEL_114:
      if ( (unsigned __int8)v51 > 0x2Eu )
        goto LABEL_144;
      v52 = 0x680000000000LL;
      if ( !_bittest64(&v52, v51) )
        goto LABEL_144;
LABEL_116:
      v53 = *((unsigned __int8 *)part + 4);
      if ( !part[4] )
        goto LABEL_144;
      if ( (_BYTE)v53 == 58 )
      {
        if ( part[5] == 47 )
          goto LABEL_142;
      }
      else if ( (v53 & 0x80u) != 0LL )
      {
        goto LABEL_122;
      }
      if ( (ascii[v53] & 7) != 0 )
        goto LABEL_124;
LABEL_122:
      if ( (unsigned __int8)v53 > 0x2Eu )
        goto LABEL_144;
      v54 = 0x680000000000LL;
      if ( !_bittest64(&v54, v53) )
        goto LABEL_144;
LABEL_124:
      v55 = *((unsigned __int8 *)part + 5);
      if ( !part[5] )
        goto LABEL_144;
      if ( (_BYTE)v55 == 58 )
      {
        if ( part[6] == 47 )
          goto LABEL_142;
      }
      else if ( (v55 & 0x80u) != 0LL )
      {
        goto LABEL_130;
      }
      if ( (ascii[v55] & 7) != 0 )
        goto LABEL_132;
LABEL_130:
      if ( (unsigned __int8)v55 > 0x2Eu )
        goto LABEL_144;
      v56 = 0x680000000000LL;
      if ( !_bittest64(&v56, v55) )
        goto LABEL_144;
LABEL_132:
      v57 = *((unsigned __int8 *)part + 6);
      if ( !part[6] )
        goto LABEL_144;
      if ( (_BYTE)v57 == 58 )
      {
        if ( part[7] == 47 )
          goto LABEL_142;
      }
      else if ( (v57 & 0x80u) != 0LL )
      {
        goto LABEL_138;
      }
      if ( (ascii[v57] & 7) != 0 )
        goto LABEL_140;
LABEL_138:
      if ( (unsigned __int8)v57 > 0x2Eu )
        goto LABEL_144;
      v58 = 0x680000000000LL;
      if ( !_bittest64(&v58, v57) )
        goto LABEL_144;
LABEL_140:
      if ( part[7] == 58 && part[8] == 47 )
        goto LABEL_142;
LABEL_144:
      if ( curl_url_get(u, CURLUPART_URL, &v128, v6) )
      {
        v63 = (CURLU *)Curl_ccalloc(0x58u, 1u);
        if ( !v63 )
          return CURLUE_OUT_OF_MEMORY;
        v60 = v63;
        v61 = v4;
        goto LABEL_147;
      }
      v64 = Curl_cstrdup(v128);
      if ( !v64 )
      {
        v26 = 0;
        goto LABEL_255;
      }
      v65 = (char *)v64;
      v66 = strstr(v64, "//");
      v67 = v66 == 0;
      v68 = v66 + 2;
      if ( v67 )
        v68 = v65;
      v69 = *part;
      v122 = v6;
      v124 = v65;
      if ( *part == 47 )
      {
        haystacka = (char *)v68;
        if ( part[1] == 47 )
        {
          *v68 = 0;
          v70 = part + 2;
          v71 = strstr(v70, "//");
          v72 = v71 + 2;
          if ( !v71 )
            v72 = v70;
          v73 = strchr(v72, 63);
          v74 = v70;
          v75 = strchr(v72, 47);
          if ( !v75 )
          {
            v74 = v70;
            v75 = (char *)&v70[strlen(v70)];
          }
          if ( !v73 )
          {
            v76 = strlen(v74);
            v74 = v70;
            v73 = &v70[v76];
          }
          if ( v75 < v73 )
            v73 = v75;
          v118 = 0;
        }
        else
        {
          v88 = strchr(v68, 47);
          v89 = strchr(haystacka, 63);
          if ( v88 )
          {
            v90 = v89;
            if ( !v89 )
              v90 = v88;
            if ( v89 >= v88 )
              v90 = v88;
            *v90 = 0;
            v118 = 1;
            v74 = part;
            v73 = part;
          }
          else
          {
            v74 = part;
            v118 = 1;
            if ( v89 )
              *v89 = 0;
            v73 = part;
          }
        }
        v87 = haystacka;
        goto LABEL_204;
      }
      v80 = v68;
      v81 = strchr(v68, 63);
      if ( v81 )
      {
        *v81 = 0;
        v69 = *part;
      }
      v82 = 63;
      if ( v69 != 63 )
      {
        v83 = strrchr(v80, 47);
        v82 = v69;
        if ( v83 )
        {
          *v83 = 0;
          v82 = *part;
        }
      }
      v84 = strchr(v80, 47);
      v85 = v84 + 1;
      if ( !v84 )
        v85 = 0;
      v86 = 0;
      if ( v82 != 46 )
      {
        v73 = part;
LABEL_191:
        v87 = v85;
        goto LABEL_192;
      }
      v73 = part + 2;
      if ( part[1] != 47 )
        v73 = part;
      if ( part[2 * (part[1] == 47)] != 46 )
        goto LABEL_191;
      v86 = 0;
      v87 = v85;
      do
      {
        if ( v73[1] != 46 )
          break;
        if ( v73[2] != 47 )
          break;
        ++v86;
        v67 = v73[3] == 46;
        v73 += 3;
      }
      while ( v67 );
LABEL_192:
      v118 = 1;
      if ( v84 )
      {
        if ( v86 )
        {
          while ( 1 )
          {
            v91 = strrchr(v87, 47);
            if ( !v91 )
              break;
            *v91 = 0;
            if ( !--v86 )
            {
              v74 = v73;
              goto LABEL_204;
            }
          }
          *v87 = 0;
          v74 = v73;
        }
        else
        {
          v87 = v84 + 1;
          v74 = v73;
        }
      }
      else
      {
        v87 = 0;
        v74 = v73;
      }
LABEL_204:
      v92 = *v74;
      if ( *v74 )
      {
        v93 = 1;
        v94 = 0;
        v95 = v74;
        while ( 1 )
        {
          if ( v95 < v73 )
            goto LABEL_217;
          if ( v92 != 32 )
            break;
          if ( (v93 & 1) == 0 )
            goto LABEL_217;
          v94 += 3;
LABEL_218:
          v92 = *++v95;
          if ( !v92 )
            goto LABEL_221;
        }
        if ( v92 == 63 )
        {
          v93 = 0;
          v96 = 63;
        }
        else
        {
          if ( (v92 & 0x80u) != 0 )
          {
LABEL_215:
            v94 += 2;
            goto LABEL_217;
          }
          v96 = v92;
          if ( (unsigned __int64)v92 - 32 > 0x5E )
          {
LABEL_217:
            ++v94;
            goto LABEL_218;
          }
        }
        v97 = ascii[v96];
        if ( (v97 & 8) != 0 || (v97 & 0x5F) != 0 )
          goto LABEL_217;
        goto LABEL_215;
      }
      v94 = 0;
LABEL_221:
      v98 = strlen(v124);
      v99 = (char *)Curl_cmalloc(v94 + v98 + 2);
      if ( v99 )
      {
        v100 = v99;
        sa = v99;
        v101 = v98;
        memcpy(v99, v124, v98);
        v102 = v74;
        v103 = *v74;
        if ( *v74 != 47 )
        {
          if ( v87 )
          {
            if ( v103 == 63 || !*v87 )
              goto LABEL_227;
          }
          else if ( v103 == 63 )
          {
            goto LABEL_227;
          }
          sa[v98] = 47;
          v101 = v98 + 1;
        }
LABEL_227:
        v104 = (char *)v74;
        if ( !v118 )
        {
          v105 = strstr(v74, "//");
          v106 = v105 + 2;
          if ( !v105 )
            v106 = v74;
          v104 = strchr(v106, 63);
          v102 = v74;
          v107 = strchr(v106, 47);
          if ( !v107 )
          {
            v102 = v74;
            v107 = (char *)&v74[strlen(v74)];
          }
          if ( !v104 )
          {
            v108 = strlen(v102);
            v102 = v74;
            v104 = (char *)&v74[v108];
          }
          if ( v107 < v104 )
            v104 = v107;
        }
        v109 = &v100[v101];
        v110 = *v102;
        if ( *v102 )
        {
          v111 = 1;
          while ( 1 )
          {
            if ( v102 < v104 )
            {
LABEL_250:
              *v109 = v110;
              goto LABEL_251;
            }
            if ( v110 != 32 )
              break;
            if ( (v111 & 1) == 0 )
            {
              *v109 = 43;
LABEL_251:
              ++v109;
              goto LABEL_252;
            }
            *(_WORD *)v109 = 12837;
            v109[2] = 48;
            v109 += 3;
LABEL_252:
            v110 = *++v102;
            if ( !v110 )
              goto LABEL_253;
          }
          if ( v110 == 63 )
          {
            v112 = 63;
            v111 = 0;
            v113 = 63;
          }
          else
          {
            v112 = v110;
            if ( (v110 & 0x80u) != 0 )
            {
LABEL_247:
              curl_msnprintf(v109, 4u, "%%%02x", v112);
              v109 += 3;
              goto LABEL_252;
            }
            v113 = v110;
            if ( (unsigned __int64)v110 - 32 > 0x5E )
              goto LABEL_250;
          }
          v114 = ascii[v113];
          if ( (v114 & 8) != 0 || (v114 & 0x5F) != 0 )
            goto LABEL_250;
          goto LABEL_247;
        }
LABEL_253:
        *v109 = 0;
        Curl_cfree(v124);
        v6 = v122;
        v26 = sa;
        goto LABEL_255;
      }
      Curl_cfree(v124);
      v26 = 0;
      v6 = v122;
LABEL_255:
      Curl_cfree(v128);
      v9 = CURLUE_OUT_OF_MEMORY;
      if ( !v26 )
        return v9;
      v115 = (CURLU *)Curl_ccalloc(0x58u, 1u);
      if ( v115 )
      {
        v60 = v115;
        v9 = parseurl(v26, v115, v6);
        Curl_cfree(v26);
        goto LABEL_148;
      }
LABEL_258:
      Curl_cfree(v26);
      return v9;
    case CURLUPART_SCHEME:
      if ( (flags & 8) != 0 || Curl_builtin_scheme(part) )
      {
        LOBYTE(v10) = 0;
        v11 = 0;
        p_port = u;
        goto LABEL_24;
      }
      return CURLUE_UNSUPPORTED_SCHEME;
    case CURLUPART_USER:
      p_password = &u->user;
      goto LABEL_40;
    case CURLUPART_PASSWORD:
      p_password = &u->password;
      goto LABEL_40;
    case CURLUPART_OPTIONS:
      p_password = &u->options;
      goto LABEL_40;
    case CURLUPART_HOST:
      p_password = &u->host;
      goto LABEL_40;
    case CURLUPART_PORT:
      v10 = part;
      v11 = strtol(part, 0, 10);
      v9 = CURLUE_BAD_PORT_NUMBER;
      if ( (unsigned __int64)(v11 - 1) > 0xFFFE )
        return v9;
      p_port = (CURLU *)&u->port;
      v4 = v10;
      LOBYTE(v10) = 0;
      goto LABEL_24;
    case CURLUPART_PATH:
      p_port = (CURLU *)&u->path;
      v13 = 0;
      v10 = 0;
      v123 = 0;
      goto LABEL_41;
    case CURLUPART_QUERY:
      v13 = (flags >> 8) & 1;
      p_port = (CURLU *)&u->query;
      v123 = 1;
      v10 = (const char *)v13;
      v14 = (unsigned __int8)flags >> 7;
      if ( (flags & 0x80u) == 0 )
        goto LABEL_23;
      goto LABEL_42;
    case CURLUPART_FRAGMENT:
      p_password = &u->fragment;
LABEL_40:
      p_port = (CURLU *)p_password;
      v123 = 1;
      v13 = 0;
      v10 = 0;
LABEL_41:
      v14 = 0;
      if ( v7 )
      {
LABEL_42:
        v129 = v10;
        v23 = (char *)part;
        v24 = strlen(part);
        v25 = (char *)Curl_cmalloc(3 * v24 + 1);
        v9 = CURLUE_OUT_OF_MEMORY;
        if ( !v25 )
          return v9;
        v26 = v25;
        if ( !v14 )
        {
          v117 = u;
          v127 = 0;
          goto LABEL_52;
        }
        for ( i = 0; ; ++i )
        {
          v28 = v23[i];
          v29 = 43;
          if ( v28 == 32 )
            goto LABEL_45;
          if ( !v28 )
            break;
          v29 = v23[i];
LABEL_45:
          v26[i] = v29;
        }
        v26[i] = 0;
        v30 = Curl_cstrdup(v26);
        if ( !v30 )
          goto LABEL_258;
        v23 = v30;
        v117 = u;
        v127 = 1;
LABEL_52:
        v31 = *v23;
        v32 = v26;
        s = v26;
        if ( *v23 )
        {
          haystack = v14 == 0;
          v33 = v23 + 1;
          v32 = v26;
          while ( 1 )
          {
            v34 = Curl_isunreserved(v31);
            if ( ((unsigned __int8)v123 | (v31 != 47)) != 1 || v34 )
              break;
            v35 = v13 & 1;
            if ( v31 == 61 && (v13 & 1) != 0 || !haystack && v31 == 43 )
              goto LABEL_60;
            curl_msnprintf(v32, 4u, "%%%02x", v31);
            v36 = 3;
LABEL_65:
            v32 += v36;
            v31 = *v33++;
            if ( !v31 )
              goto LABEL_66;
          }
          v35 = v13 & 1;
LABEL_60:
          v37 = v13;
          if ( v35 )
            v37 = 0;
          if ( v31 == 61 )
            v13 = v37;
          *v32 = v31;
          v36 = 1;
          goto LABEL_65;
        }
LABEL_66:
        *v32 = 0;
        if ( v127 )
          Curl_cfree(v23);
        v11 = 0;
        v22 = v117;
        if ( !(_BYTE)v129 )
        {
LABEL_84:
          Curl_cfree(p_port->scheme);
          p_port->scheme = s;
          v9 = CURLUE_OK;
          if ( v11 )
            v22->portnum = v11;
          return v9;
        }
      }
      else
      {
LABEL_23:
        v11 = 0;
LABEL_24:
        v15 = Curl_cstrdup(v4);
        if ( !v15 )
          return CURLUE_OUT_OF_MEMORY;
        v16 = (char)v10;
        s = v15;
        while ( 1 )
        {
          while ( 1 )
          {
            v17 = v15;
            v18 = *v15;
            if ( v18 != 37 )
              break;
            v15 = v17 + 1;
            v19 = (unsigned __int8)v17[1];
            if ( (v19 & 0x80u) == 0LL && (ascii[v19] & 0x44) != 0 )
            {
              v20 = (unsigned __int8)v17[2];
              if ( (v20 & 0x80u) == 0LL
                && (ascii[v20] & 0x44) != 0
                && ((unsigned __int64)(v19 - 65) < 0x1A || (unsigned __int64)(v20 - 65) <= 0x19) )
              {
                v21 = __ctype_tolower_loc();
                v17[1] = (*v21)[v19];
                v17[2] = (*v21)[v20];
                v15 = v17 + 3;
              }
            }
          }
          if ( !v18 )
            break;
          v15 = v17 + 1;
        }
        v22 = u;
        if ( !v16 )
          goto LABEL_84;
      }
      query = v22->query;
      if ( query )
      {
        v39 = strlen(query);
        if ( v39 )
        {
          v40 = v39;
          v41 = query[v39 - 1];
          v42 = strlen(s);
          v43 = v40 + (v41 != 38);
          v44 = (char *)Curl_cmalloc(v42 + v43 + 1);
          if ( !v44 )
          {
            Curl_cfree(s);
            return CURLUE_OUT_OF_MEMORY;
          }
          v45 = v44;
          strcpy(v44, v22->query);
          if ( v41 != 38 )
            v45[v40] = 38;
          strcpy(&v45[v43], s);
          Curl_cfree(s);
          Curl_cfree(p_port->scheme);
          p_port->scheme = v45;
          return CURLUE_OK;
        }
      }
      goto LABEL_84;
    default:
      goto LABEL_11;
  }
}


// Address: 0x272b0f0 | Name: curl_url_cleanup
void __fastcall curl_url_cleanup(CURLU *u)
{
  if ( u )
  {
    Curl_cfree(u->scheme);
    Curl_cfree(u->user);
    Curl_cfree(u->password);
    Curl_cfree(u->options);
    Curl_cfree(u->host);
    Curl_cfree(u->port);
    Curl_cfree(u->path);
    Curl_cfree(u->query);
    Curl_cfree(u->fragment);
    Curl_cfree(u->scratch);
    Curl_cfree(u);
  }
}


// Address: 0x272b170 | Name: curl_url_get
CURLUcode __fastcall curl_url_get(CURLU *u, CURLUPart what, char **part, unsigned int flags)
{
  char v5; // r13
  CURLU *p_user; // r15
  bool v7; // bl
  char *scheme; // rsi
  char *port; // r12
  char v10; // al
  char v11; // cl
  CURLUcode v12; // ebp
  char *v13; // r12
  char *v14; // rdi
  const Curl_handler *v15; // rax
  int v16; // r13d
  char *v17; // rax
  CURLcode v18; // ebx
  const Curl_handler *v19; // rax
  char *v20; // rax
  const char *v21; // rdx
  char *fragment; // rcx
  char *v23; // rax
  char *options; // rbx
  const Curl_handler *v25; // rax
  const Curl_handler *v26; // rbp
  char *v27; // rcx
  const char *v28; // rdi
  char *user; // rax
  char *password; // rsi
  const char *v31; // rbp
  const char *v32; // rdx
  const char *v33; // rbx
  const char *v34; // rcx
  const char *v35; // r8
  bool v36; // zf
  const char *v37; // r9
  const char *v38; // r11
  char *path; // rax
  const char *v40; // rbx
  const char *v41; // r13
  const boost::function0<void>_0 *query; // rax
  const char *v43; // r12
  const char *v44; // r10
  const char *v45; // rbx
  char *host; // [rsp+0h] [rbp-78h]
  char buffer[7]; // [rsp+9h] [rbp-6Fh] BYREF
  const char *v49; // [rsp+10h] [rbp-68h]
  const char *v50; // [rsp+18h] [rbp-60h]
  char *v51; // [rsp+20h] [rbp-58h]
  char *v52; // [rsp+28h] [rbp-50h]
  const char *v53; // [rsp+30h] [rbp-48h]
  char *ostring; // [rsp+38h] [rbp-40h] BYREF
  size_t olen[7]; // [rsp+40h] [rbp-38h] BYREF

  if ( !u )
    return CURLUE_BAD_HANDLE;
  if ( !part )
    return CURLUE_BAD_PARTPOINTER;
  *part = 0;
  v5 = flags;
  p_user = u;
  v7 = (flags & 0x40) != 0;
  switch ( what )
  {
    case CURLUPART_URL:
      scheme = u->scheme;
      port = u->port;
      if ( !u->scheme )
        goto LABEL_77;
      v10 = *scheme;
      v11 = 102;
      if ( !*scheme )
        goto LABEL_66;
      if ( (unsigned __int8)(v10 - 97) < 0x1Au )
      {
        if ( v10 != 102 )
          goto LABEL_67;
      }
      else if ( v10 != 70 )
      {
        goto LABEL_67;
      }
      v10 = scheme[1];
      v11 = 105;
      if ( !v10 )
        goto LABEL_66;
      if ( (unsigned __int8)(v10 - 97) < 0x1Au )
      {
        if ( v10 != 105 )
          goto LABEL_67;
      }
      else if ( v10 != 73 )
      {
        goto LABEL_67;
      }
      v10 = scheme[2];
      v11 = 108;
      if ( !v10 )
        goto LABEL_66;
      if ( (unsigned __int8)(v10 - 97) < 0x1Au )
      {
        if ( v10 != 108 )
          goto LABEL_67;
      }
      else if ( v10 != 76 )
      {
        goto LABEL_67;
      }
      v10 = scheme[3];
      v11 = 101;
      if ( !v10 )
      {
LABEL_66:
        v10 = 0;
        goto LABEL_67;
      }
      if ( (unsigned __int8)(v10 - 97) < 0x1Au )
      {
        if ( v10 != 101 )
          goto LABEL_67;
      }
      else if ( v10 != 69 )
      {
        goto LABEL_67;
      }
      v10 = scheme[4];
      v11 = 0;
LABEL_67:
      if ( (unsigned __int8)(v11 - 97) < 0x1Au )
        v11 -= 32;
      if ( (unsigned __int8)(v10 - 97) < 0x1Au )
        v10 -= 32;
      if ( v11 == v10 )
      {
        v21 = "#";
        fragment = (char *)&uri_string;
        if ( u->fragment )
          fragment = u->fragment;
        else
          v21 = (const char *)&uri_string;
        v23 = curl_maprintf("file://%s%s%s", u->path, v21, fragment);
        if ( !v23 )
          return CURLUE_OUT_OF_MEMORY;
LABEL_127:
        *part = v23;
        return CURLUE_OK;
      }
LABEL_77:
      if ( !u->host )
        return CURLUE_NO_HOST;
      if ( !scheme )
      {
        v12 = CURLUE_NO_SCHEME;
        if ( (v5 & 4) == 0 )
          return v12;
        scheme = "https";
      }
      options = u->options;
      host = u->host;
      v51 = scheme;
      v25 = Curl_builtin_scheme(scheme);
      v26 = v25;
      if ( (v5 & 1) == 0 || port )
      {
        if ( !port || !v25 )
        {
          v28 = options;
          if ( !v25 )
            goto LABEL_98;
          goto LABEL_94;
        }
        v27 = 0;
        if ( v25->defport != u->portnum )
          v27 = port;
        if ( (v5 & 2) != 0 )
          port = v27;
      }
      else
      {
        if ( !v25 )
        {
          port = 0;
          v28 = options;
          goto LABEL_98;
        }
        port = buffer;
        curl_msnprintf(buffer, 7u, "%ld", v25->defport);
        host = u->host;
      }
      v28 = options;
LABEL_94:
      if ( (v26->flags & 0x400) == 0 )
        v28 = 0;
LABEL_98:
      user = p_user->user;
      password = p_user->password;
      v31 = (const char *)&uri_string;
      v32 = user;
      if ( !user )
        v32 = (const char *)&uri_string;
      v33 = ":";
      v34 = (const char *)&uri_string;
      if ( password )
        v34 = ":";
      v35 = (const char *)&uri_string;
      if ( password )
        v35 = p_user->password;
      v36 = v28 == 0;
      v37 = ";";
      if ( !v28 )
      {
        v37 = (const char *)&uri_string;
        v28 = (const char *)&uri_string;
      }
      v38 = (const char *)&uri_string;
      if ( !v36 )
        v38 = "@";
      if ( (unsigned __int64)password | (unsigned __int64)user )
        v38 = "@";
      if ( !port )
        v33 = (const char *)&uri_string;
      v50 = v33;
      if ( !port )
        port = (char *)&uri_string;
      v52 = port;
      path = p_user->path;
      v40 = (const char *)&uri_string;
      if ( path )
      {
        v40 = "/";
        if ( *path == 47 )
          v40 = (const char *)&uri_string;
      }
      v49 = v40;
      v53 = v28;
      v41 = "/";
      if ( path )
        v41 = path;
      query = (const boost::function0<void>_0 *)p_user->query;
      v43 = (const char *)&uri_string;
      v44 = (const char *)&uri_string;
      if ( query )
      {
        v43 = "?";
        if ( !LOBYTE(query->vtable) )
        {
          v43 = (const char *)&uri_string;
          query = &uri_string;
        }
        v44 = (const char *)query;
      }
      v45 = "#";
      if ( p_user->fragment )
        v31 = p_user->fragment;
      else
        v45 = (const char *)&uri_string;
      v23 = curl_maprintf(
              "%s://%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s",
              v51,
              v32,
              v34,
              v35,
              v37,
              v53,
              v38,
              host,
              v50,
              v52,
              v49,
              v41,
              v43,
              v44,
              v45,
              v31);
      if ( !v23 )
        return CURLUE_OUT_OF_MEMORY;
      goto LABEL_127;
    case CURLUPART_SCHEME:
      v12 = CURLUE_NO_SCHEME;
      v7 = 0;
      goto LABEL_26;
    case CURLUPART_USER:
      p_user = (CURLU *)&u->user;
      v12 = CURLUE_NO_USER;
      goto LABEL_26;
    case CURLUPART_PASSWORD:
      p_user = (CURLU *)&u->password;
      v12 = CURLUE_NO_PASSWORD;
      goto LABEL_26;
    case CURLUPART_OPTIONS:
      p_user = (CURLU *)&u->options;
      v12 = CURLUE_NO_OPTIONS;
      goto LABEL_26;
    case CURLUPART_HOST:
      p_user = (CURLU *)&u->host;
      v12 = CURLUE_NO_HOST;
      goto LABEL_26;
    case CURLUPART_PORT:
      v13 = u->port;
      if ( (flags & 1) != 0 && !v13 )
      {
        v14 = u->scheme;
        if ( p_user->scheme )
        {
          v15 = Curl_builtin_scheme(v14);
          if ( v15 )
          {
            v13 = buffer;
            LOBYTE(v16) = 0;
            curl_msnprintf(buffer, 7u, "%ld", v15->defport);
            v7 = 0;
            goto LABEL_28;
          }
          return CURLUE_NO_PORT;
        }
      }
      v12 = CURLUE_NO_PORT;
      if ( !v13 )
        return v12;
      if ( p_user->scheme && (v19 = Curl_builtin_scheme(p_user->scheme)) != 0 )
      {
        if ( (v5 & 2) != 0 )
        {
          v7 = 0;
          LOBYTE(v16) = 0;
          if ( v19->defport == p_user->portnum )
            return v12;
        }
        else
        {
          v7 = 0;
          LOBYTE(v16) = 0;
        }
      }
      else
      {
        LOBYTE(v16) = 0;
        v7 = 0;
      }
      goto LABEL_28;
    case CURLUPART_PATH:
      v13 = u->path;
      if ( v13 )
      {
        LOBYTE(v16) = 0;
      }
      else
      {
        v20 = Curl_cstrdup("/");
        u->path = v20;
        if ( !v20 )
          return CURLUE_OUT_OF_MEMORY;
        v13 = v20;
        LOBYTE(v16) = 0;
      }
LABEL_28:
      v17 = Curl_cstrdup(v13);
      *part = v17;
      if ( !v17 )
        return CURLUE_OUT_OF_MEMORY;
      if ( !(_BYTE)v16 )
        goto LABEL_36;
      while ( 2 )
      {
        if ( *v17 == 43 )
        {
          *v17 = 32;
          goto LABEL_31;
        }
        if ( *v17 )
        {
LABEL_31:
          ++v17;
          continue;
        }
        break;
      }
LABEL_36:
      if ( !v7 )
        return CURLUE_OK;
      v12 = CURLUE_OK;
      v18 = Curl_urldecode(0, *part, 0, &ostring, olen, 1);
      Curl_cfree(*part);
      if ( v18 )
      {
        *part = 0;
        return CURLUE_URLDECODE;
      }
      else
      {
        *part = ostring;
      }
      return v12;
    case CURLUPART_QUERY:
      p_user = (CURLU *)&u->query;
      v16 = (unsigned __int8)(flags & 0x40) >> 6;
      v12 = CURLUE_NO_QUERY;
      goto LABEL_27;
    case CURLUPART_FRAGMENT:
      p_user = (CURLU *)&u->fragment;
      v12 = CURLUE_NO_FRAGMENT;
LABEL_26:
      LOBYTE(v16) = 0;
LABEL_27:
      v13 = p_user->scheme;
      if ( p_user->scheme )
        goto LABEL_28;
      return v12;
    default:
      return CURLUE_UNKNOWN_PART;
  }
}


// Address: 0x2746a30 | Name: Curl_is_absolute_url
bool __fastcall Curl_is_absolute_url(const char *url, char *buf, size_t buflen)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  bool result; // al
  __int64 v7; // rcx

  if ( !buflen )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = (unsigned __int8)url[v4];
    if ( v5 == 58 )
      break;
    if ( !(_BYTE)v5 )
      return 0;
    if ( (v5 & 0x80u) != 0LL )
    {
LABEL_9:
      result = 0;
      if ( (unsigned __int8)v5 > 0x2Eu )
        return result;
      v7 = 0x680000000000LL;
      if ( !_bittest64(&v7, v5) )
        return result;
      goto LABEL_11;
    }
LABEL_8:
    if ( (ascii[v5] & 7) == 0 )
      goto LABEL_9;
LABEL_11:
    if ( buf )
      buf[v4] = (*__ctype_tolower_loc())[v5];
    if ( ++v4 >= buflen )
      return 0;
  }
  if ( url[v4 + 1] != 47 )
    goto LABEL_8;
  result = 1;
  if ( buf )
    buf[v4] = 0;
  return result;
}


// Address: 0x274c8c0 | Name: curl_url
CURLU *__cdecl curl_url()
{
  return (CURLU *)Curl_ccalloc(0x58u, 1u);
}


// Address: 0x274c8e0 | Name: parseurl
CURLUcode __fastcall parseurl(const char *url, CURLU *u, unsigned int flags)
{
  CURLU *v3; // r14
  __int16 v4; // bx
  const char *v5; // r13
  size_t v6; // rbp
  char *v7; // rax
  unsigned __int64 v8; // rbp
  __int64 v9; // r15
  char *v10; // rbx
  unsigned __int64 v11; // r12
  char *v12; // rax
  __int16 v13; // bx
  char *p_s; // r15
  unsigned __int64 v15; // rax
  const char *i; // rbp
  unsigned __int64 v17; // rcx
  signed __int64 v18; // r14
  const char *v19; // rsi
  char *v20; // r12
  size_t v21; // rdx
  char v22; // r13
  char v23; // si
  unsigned __int8 v24; // cl
  char v25; // bl
  char v26; // dl
  char v27; // di
  char v28; // al
  char v29; // dl
  char v30; // dl
  char v31; // dl
  CURLUcode v32; // r12d
  size_t v33; // rax
  char v34; // di
  const char *v35; // rsi
  char v36; // dl
  unsigned __int8 v37; // dl
  char v38; // bl
  char v39; // al
  char v40; // di
  char v41; // cl
  char v42; // al
  char v43; // al
  char v44; // al
  char v45; // al
  char v46; // dl
  char v47; // dl
  char v48; // dl
  unsigned __int8 v49; // dl
  char v50; // bl
  char v51; // al
  char v52; // di
  char v53; // cl
  char v54; // al
  char v55; // al
  char v56; // al
  char v57; // al
  char v58; // cl
  const char *v59; // rax
  char v60; // r10
  char *v61; // rdx
  char v62; // cl
  char v63; // cl
  const char *v64; // rax
  bool v65; // zf
  const Curl_handler *v66; // rax
  size_t v67; // r14
  char v68; // cl
  unsigned __int8 v69; // dl
  char v70; // bl
  char v71; // al
  char v72; // di
  char v73; // cl
  char v74; // al
  char v75; // al
  char v76; // al
  char v77; // al
  unsigned __int8 v78; // dl
  char v79; // bl
  char v80; // al
  char v81; // di
  char v82; // cl
  char v83; // al
  char v84; // al
  char v85; // al
  char v86; // al
  unsigned __int8 v87; // dl
  char v88; // cl
  char v89; // bl
  char v90; // al
  char v91; // bl
  char v92; // bl
  char v93; // bl
  char v94; // bl
  size_t v95; // r12
  const Curl_handler *v96; // r15
  const char *v97; // rbp
  size_t v98; // rbx
  char *v99; // rax
  char *v100; // rcx
  const char *v101; // rdi
  char *v102; // rax
  char *v103; // rax
  char *v104; // rbx
  char *v105; // rax
  const char *v106; // rbp
  size_t v107; // rbx
  char *v108; // rax
  char **p_optionsp; // r8
  char *v110; // rdi
  char *v111; // rbp
  char v112; // bl
  char v113; // bl
  const char *v114; // rbx
  CURLcode v115; // eax
  int v116; // ebp
  char *v117; // rbp
  __int64 v118; // rax
  __int64 v119; // r14
  char *v120; // rax
  char *v121; // rax
  unsigned __int8 v122; // r9
  char v123; // bl
  char v124; // dl
  char v125; // di
  char v126; // cl
  char v127; // dl
  char v128; // dl
  char v129; // dl
  char v130; // r8
  char v131; // dl
  char v132; // r8
  char v133; // dl
  char v134; // dl
  char v135; // dl
  int v136; // ebp
  unsigned __int8 v137; // r8
  char v138; // dl
  char v139; // bl
  char v140; // cl
  char v141; // bl
  char v142; // bl
  char v143; // bl
  char v144; // bl
  char v145; // bl
  char v146; // bl
  char v147; // di
  char v148; // di
  char v149; // bl
  size_t v150; // rax
  size_t v151; // rbp
  size_t v152; // rax
  char *v153; // rax
  char *v154; // rax
  char *v155; // rax
  __int16 v157; // [rsp+4h] [rbp-84h]
  char v159; // [rsp+17h] [rbp-71h] BYREF
  void *dest; // [rsp+18h] [rbp-70h]
  char *optionsp; // [rsp+20h] [rbp-68h] BYREF
  char *v162; // [rsp+28h] [rbp-60h]
  char *passwdp; // [rsp+30h] [rbp-58h] BYREF
  char *userp; // [rsp+38h] [rbp-50h] BYREF
  char *v165; // [rsp+40h] [rbp-48h]
  char s; // [rsp+48h] [rbp-40h] BYREF
  char v167; // [rsp+49h] [rbp-3Fh]
  char v168; // [rsp+4Ah] [rbp-3Eh]
  char v169; // [rsp+4Bh] [rbp-3Dh]
  char v170; // [rsp+4Ch] [rbp-3Ch]
  unsigned __int64 v171; // [rsp+50h] [rbp-38h]

  v3 = u;
  v171 = __readfsqword(0x28u);
  if ( !url )
  {
    v32 = CURLUE_MALFORMED_INPUT;
    goto LABEL_378;
  }
  v4 = flags;
  v5 = url;
  v6 = strlen(url);
  v7 = (char *)Curl_cmalloc(2 * v6 + 2);
  u->scratch = v7;
  if ( !v7 )
    goto LABEL_377;
  v157 = v4;
  dest = &v7[v6 + 1];
  *(_BYTE *)dest = 0;
  v8 = 0;
  v9 = 0x680000000000LL;
  v10 = v7;
  while ( 1 )
  {
    v11 = (unsigned __int8)url[v8];
    if ( v11 == 58 )
    {
      if ( url[v8 + 1] != 47 )
        goto LABEL_9;
      *(&s + v8) = 0;
      v33 = strlen(&s);
      v34 = s;
      v35 = "file";
      if ( !s )
      {
        v34 = 0;
        v3 = u;
        goto LABEL_113;
      }
      if ( (unsigned __int8)(s - 97) < 0x1Au )
        v36 = s - 32;
      else
        v36 = s;
      v3 = u;
      if ( v36 == 70 )
      {
        v34 = v167;
        v35 = "ile";
        if ( !v167 )
          goto LABEL_112;
        v46 = v167;
        if ( (unsigned __int8)(v167 - 97) < 0x1Au )
          v46 = v167 - 32;
        if ( v46 == 73 )
        {
          v34 = v168;
          v35 = "le";
          if ( !v168 )
            goto LABEL_112;
          v47 = v168;
          if ( (unsigned __int8)(v168 - 97) < 0x1Au )
            v47 = v168 - 32;
          if ( v47 == 76 )
          {
            v34 = v169;
            v35 = "e";
            if ( v169 )
            {
              v48 = v169;
              if ( (unsigned __int8)(v169 - 97) < 0x1Au )
                v48 = v169 - 32;
              if ( v48 == 69 )
              {
                v34 = v170;
                v35 = "";
              }
              goto LABEL_113;
            }
LABEL_112:
            v34 = 0;
          }
        }
      }
LABEL_113:
      if ( (unsigned __int8)(v34 - 97) < 0x1Au )
        v34 -= 32;
      v58 = *v35;
      if ( (unsigned __int8)(*v35 - 97) < 0x1Au )
        v58 -= 32;
      if ( v34 != v58 )
      {
        *v10 = 0;
        v32 = CURLUE_MALFORMED_INPUT;
        if ( v5[v33 + 1] == 47 )
        {
          v64 = &v5[v33 + 1];
          v65 = v64[1] == 47;
          v5 = v64 + 1;
          v162 = v10;
          if ( !v65 || (v5 = v64 + 2, v64[2] != 47) || (v5 = v64 + 3, v64[3] != 47) )
          {
            p_s = &s;
            v66 = Curl_builtin_scheme(&s);
            if ( (v157 & 8) != 0 || (v32 = CURLUE_UNSUPPORTED_SCHEME, v66) )
            {
              v67 = strlen(&s);
              v13 = v157;
              v32 = CURLUE_MALFORMED_INPUT;
              v65 = strcspn(&s, &byte_5F4F90) == v67;
              v3 = u;
              if ( v65 )
                goto LABEL_16;
            }
          }
        }
        goto LABEL_378;
      }
      strcpy(v10, v5 + 5);
      v59 = Curl_cstrdup("file");
      v3->scheme = (char *)v59;
      if ( !v59 )
        goto LABEL_377;
      v60 = *v10;
      if ( *v10 != 47 )
      {
        v22 = v157;
        goto LABEL_136;
      }
      v22 = v157;
      if ( v10[1] != 47 )
        goto LABEL_123;
      v61 = v10 + 2;
      v60 = v10[2];
      if ( v60 == 47 )
      {
        v10 += 2;
        goto LABEL_123;
      }
      v111 = v10;
      if ( (unsigned __int8)((v60 & 0xDF) - 65) <= 0x19u )
      {
        v112 = v10[3];
        if ( v112 == 124 || v112 == 58 )
        {
          v113 = v111[4];
          if ( !v113 || v113 == 47 || v113 == 92 )
          {
            v10 = v61;
            goto LABEL_136;
          }
        }
      }
      v32 = CURLUE_MALFORMED_INPUT;
      if ( !v60 )
        goto LABEL_378;
      v122 = v60 - 97;
      v123 = v60 - 32;
      v124 = v60 - 32;
      if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
        v124 = v60;
      v125 = 76;
      if ( v124 == 76 )
      {
        v126 = v111[3];
        if ( !v126 )
          goto LABEL_324;
        v122 = v126 - 97;
        v123 = v126 - 32;
        v127 = v126 - 32;
        if ( (unsigned __int8)(v126 - 97) >= 0x1Au )
          v127 = v111[3];
        v125 = 79;
        if ( v127 == 79 )
        {
          v126 = v111[4];
          if ( !v126 )
            goto LABEL_324;
          v122 = v126 - 97;
          v123 = v126 - 32;
          v128 = v126 - 32;
          if ( (unsigned __int8)(v126 - 97) >= 0x1Au )
            v128 = v111[4];
          v125 = 67;
          if ( v128 == 67 )
          {
            v126 = v111[5];
            if ( !v126 )
              goto LABEL_324;
            v122 = v126 - 97;
            v123 = v126 - 32;
            v129 = v126 - 32;
            if ( (unsigned __int8)(v126 - 97) >= 0x1Au )
              v129 = v111[5];
            v125 = 65;
            v22 = v157;
            v3 = u;
            if ( v129 == 65 )
            {
              v126 = v111[6];
              if ( !v126 )
                goto LABEL_324;
              v122 = v126 - 97;
              v123 = v126 - 32;
              v130 = v126 - 32;
              if ( (unsigned __int8)(v126 - 97) >= 0x1Au )
                v130 = v111[6];
              v125 = 76;
              v22 = v157;
              v3 = u;
              if ( v130 == 76 )
              {
                v126 = v111[7];
                if ( !v126 )
                  goto LABEL_324;
                v122 = v126 - 97;
                v123 = v126 - 32;
                v131 = v126 - 32;
                if ( (unsigned __int8)(v126 - 97) >= 0x1Au )
                  v131 = v111[7];
                v125 = 72;
                v22 = v157;
                v3 = u;
                if ( v131 == 72 )
                {
                  v126 = v111[8];
                  if ( !v126 )
                    goto LABEL_324;
                  v122 = v126 - 97;
                  v123 = v126 - 32;
                  v132 = v126 - 32;
                  if ( (unsigned __int8)(v126 - 97) >= 0x1Au )
                    v132 = v111[8];
                  v125 = 79;
                  v22 = v157;
                  v3 = u;
                  if ( v132 == 79 )
                  {
                    v126 = v111[9];
                    if ( !v126 )
                      goto LABEL_324;
                    v122 = v126 - 97;
                    v123 = v126 - 32;
                    v133 = v126 - 32;
                    if ( (unsigned __int8)(v126 - 97) >= 0x1Au )
                      v133 = v111[9];
                    v125 = 83;
                    v22 = v157;
                    v3 = u;
                    if ( v133 == 83 )
                    {
                      v126 = v111[10];
                      if ( !v126 )
                        goto LABEL_324;
                      v122 = v126 - 97;
                      v123 = v126 - 32;
                      v134 = v126 - 32;
                      if ( (unsigned __int8)(v126 - 97) >= 0x1Au )
                        v134 = v111[10];
                      v125 = 84;
                      v22 = v157;
                      v3 = u;
                      if ( v134 == 84 )
                      {
                        v126 = v111[11];
                        if ( !v126 )
                          goto LABEL_324;
                        v122 = v126 - 97;
                        v123 = v126 - 32;
                        v135 = v126 - 32;
                        if ( (unsigned __int8)(v126 - 97) >= 0x1Au )
                          v135 = v111[11];
                        v125 = 47;
                        v22 = v157;
                        v3 = u;
                        if ( v135 == 47 )
                          goto LABEL_387;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        v126 = v60;
      }
      if ( v122 >= 0x1Au )
        v123 = v126;
      if ( v125 == v123 )
        goto LABEL_387;
LABEL_324:
      v137 = v60 - 97;
      v138 = v60 - 32;
      v139 = v60 - 32;
      if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
        v139 = v60;
      v140 = 49;
      if ( v139 != 49 )
        goto LABEL_384;
      v60 = v111[3];
      if ( !v60 )
        goto LABEL_378;
      v137 = v60 - 97;
      v138 = v60 - 32;
      v141 = v60 - 32;
      if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
        v141 = v111[3];
      v140 = 50;
      if ( v141 != 50 )
        goto LABEL_384;
      v60 = v111[4];
      if ( !v60 )
        goto LABEL_378;
      v137 = v60 - 97;
      v138 = v60 - 32;
      v142 = v60 - 32;
      if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
        v142 = v111[4];
      v140 = 55;
      v22 = v157;
      if ( v142 != 55 )
        goto LABEL_384;
      v60 = v111[5];
      if ( !v60 )
        goto LABEL_45;
      v137 = v60 - 97;
      v138 = v60 - 32;
      v143 = v60 - 32;
      if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
        v143 = v111[5];
      if ( v143 == 46 )
      {
        v60 = v111[6];
        if ( !v60 )
          goto LABEL_45;
        v137 = v60 - 97;
        v138 = v60 - 32;
        v144 = v60 - 32;
        if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
          v144 = v111[6];
        v140 = 48;
        if ( v144 != 48 )
          goto LABEL_383;
        v60 = v111[7];
        if ( !v60 )
          goto LABEL_45;
        v137 = v60 - 97;
        v138 = v60 - 32;
        v145 = v60 - 32;
        if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
          v145 = v111[7];
        if ( v145 == 46 )
        {
          v60 = v111[8];
          if ( !v60 )
            goto LABEL_45;
          v137 = v60 - 97;
          v138 = v60 - 32;
          v146 = v60 - 32;
          if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
            v146 = v111[8];
          v22 = v157;
          v3 = u;
          if ( v146 == 48 )
          {
            v60 = v111[9];
            if ( !v60 )
              goto LABEL_45;
            v137 = v60 - 97;
            v138 = v60 - 32;
            v147 = v60 - 32;
            if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
              v147 = v111[9];
            v140 = 46;
            v22 = v157;
            v3 = u;
            if ( v147 == 46 )
            {
              v60 = v111[10];
              if ( !v60 )
                goto LABEL_45;
              v137 = v60 - 97;
              v138 = v60 - 32;
              v148 = v60 - 32;
              if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
                v148 = v111[10];
              v140 = 49;
              v22 = v157;
              v3 = u;
              if ( v148 == 49 )
              {
                v60 = v111[11];
                if ( !v60 )
                  goto LABEL_45;
                v137 = v60 - 97;
                v138 = v60 - 32;
                v149 = v60 - 32;
                if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
                  v149 = v111[11];
                v140 = 47;
                v22 = v157;
                v3 = u;
                if ( v149 == 47 )
                {
LABEL_387:
                  v60 = v111[11];
                  v10 = v111 + 11;
                  if ( v60 == 47 )
                  {
LABEL_123:
                    if ( (unsigned __int8)((v10[1] & 0xDF) - 65) > 0x19u )
                      goto LABEL_143;
                    v62 = v10[2];
                    if ( v62 != 124 && v62 != 58 )
                      goto LABEL_143;
                    v63 = v10[3];
LABEL_140:
                    v32 = CURLUE_MALFORMED_INPUT;
                    if ( !v63 || v63 == 47 || v63 == 92 )
                      goto LABEL_378;
LABEL_143:
                    dest = 0;
                    goto LABEL_215;
                  }
LABEL_136:
                  if ( (unsigned __int8)((v60 & 0xDF) - 65) > 0x19u )
                    goto LABEL_143;
                  v68 = v10[1];
                  if ( v68 != 124 && v68 != 58 )
                    goto LABEL_143;
                  v63 = v10[2];
                  goto LABEL_140;
                }
              }
            }
          }
LABEL_384:
          if ( v137 >= 0x1Au )
            v138 = v60;
          if ( v140 != v138 )
            goto LABEL_378;
          goto LABEL_387;
        }
      }
      v140 = 46;
LABEL_383:
      v22 = v157;
      v3 = u;
      goto LABEL_384;
    }
    if ( !(_BYTE)v11 )
      goto LABEL_13;
    if ( (v11 & 0x80u) != 0LL )
      break;
LABEL_9:
    if ( (ascii[v11] & 7) == 0 )
      break;
LABEL_12:
    *(&s + v8++) = (*__ctype_tolower_loc())[v11];
    if ( v8 >= 8 )
      goto LABEL_13;
  }
  if ( (unsigned __int8)v11 <= 0x2Eu && _bittest64(&v9, v11) )
    goto LABEL_12;
LABEL_13:
  *v10 = 0;
  v12 = v10;
  v13 = v157;
  if ( (v157 & 0x204) == 0 )
    goto LABEL_44;
  v162 = v12;
  p_s = 0;
  if ( (v157 & 4) != 0 )
    p_s = "https";
LABEL_16:
  v15 = 0x8000800800000001LL;
  for ( i = v5; ; ++i )
  {
    v17 = *(unsigned __int8 *)i;
    if ( v17 <= 0x3F )
    {
      if ( _bittest64((const __int64 *)&v15, v17) )
        break;
    }
  }
  v18 = i - v5;
  if ( i == v5 )
  {
LABEL_44:
    v32 = CURLUE_MALFORMED_INPUT;
LABEL_45:
    v3 = u;
    goto LABEL_378;
  }
  v19 = v5;
  v20 = (char *)dest;
  v21 = i - v5;
  v22 = v13;
  memcpy(dest, v19, v21);
  *((_BYTE *)dest + v18) = 0;
  if ( (v13 & 0x200) == 0 )
  {
    v3 = u;
    goto LABEL_214;
  }
  v3 = u;
  if ( p_s )
    goto LABEL_214;
  v23 = *v20;
  if ( !*v20 )
    goto LABEL_210;
  v24 = v23 - 97;
  v25 = v23 - 32;
  v26 = v23 - 32;
  if ( (unsigned __int8)(v23 - 97) >= 0x1Au )
    v26 = *v20;
  v27 = 70;
  v28 = *v20;
  if ( v26 != 70 )
    goto LABEL_39;
  v28 = v20[1];
  if ( !v28 )
    goto LABEL_50;
  v24 = v28 - 97;
  v25 = v28 - 32;
  v29 = v28 - 32;
  if ( (unsigned __int8)(v28 - 97) >= 0x1Au )
    v29 = v20[1];
  v27 = 84;
  if ( v29 != 84 )
    goto LABEL_39;
  v28 = v20[2];
  if ( !v28 )
    goto LABEL_50;
  v24 = v28 - 97;
  v25 = v28 - 32;
  v30 = v28 - 32;
  if ( (unsigned __int8)(v28 - 97) >= 0x1Au )
    v30 = v20[2];
  v27 = 80;
  if ( v30 != 80 )
  {
LABEL_39:
    if ( v24 >= 0x1Au )
      v25 = v28;
    if ( v27 == v25 )
      goto LABEL_42;
LABEL_50:
    v37 = v23 - 97;
    v38 = v23 - 32;
    v39 = v23 - 32;
    if ( (unsigned __int8)(v23 - 97) >= 0x1Au )
      v39 = *v20;
    v40 = 68;
    v41 = *v20;
    if ( v39 == 68 )
    {
      v41 = v20[1];
      if ( !v41 )
        goto LABEL_89;
      v37 = v41 - 97;
      v38 = v41 - 32;
      v42 = v41 - 32;
      if ( (unsigned __int8)(v41 - 97) >= 0x1Au )
        v42 = v20[1];
      v40 = 73;
      if ( v42 != 73 )
        goto LABEL_69;
      v41 = v20[2];
      if ( !v41 )
        goto LABEL_89;
      v37 = v41 - 97;
      v38 = v41 - 32;
      v43 = v41 - 32;
      if ( (unsigned __int8)(v41 - 97) >= 0x1Au )
        v43 = v20[2];
      v40 = 67;
      if ( v43 != 67 )
        goto LABEL_69;
      v41 = v20[3];
      if ( !v41 )
        goto LABEL_89;
      v37 = v41 - 97;
      v38 = v41 - 32;
      v44 = v41 - 32;
      if ( (unsigned __int8)(v41 - 97) >= 0x1Au )
        v44 = v20[3];
      v40 = 84;
      if ( v44 != 84 )
        goto LABEL_69;
      v41 = v20[4];
      if ( !v41 )
      {
LABEL_89:
        v49 = v23 - 97;
        v50 = v23 - 32;
        v51 = v23 - 32;
        if ( (unsigned __int8)(v23 - 97) >= 0x1Au )
          v51 = *v20;
        v52 = 76;
        v53 = *v20;
        if ( v51 == 76 )
        {
          v53 = v20[1];
          if ( !v53 )
            goto LABEL_144;
          v49 = v53 - 97;
          v50 = v53 - 32;
          v54 = v53 - 32;
          if ( (unsigned __int8)(v53 - 97) >= 0x1Au )
            v54 = v20[1];
          v52 = 68;
          if ( v54 == 68 )
          {
            v53 = v20[2];
            if ( !v53 )
              goto LABEL_144;
            v49 = v53 - 97;
            v50 = v53 - 32;
            v55 = v53 - 32;
            if ( (unsigned __int8)(v53 - 97) >= 0x1Au )
              v55 = v20[2];
            v52 = 65;
            if ( v55 == 65 )
            {
              v53 = v20[3];
              if ( !v53 )
                goto LABEL_144;
              v49 = v53 - 97;
              v50 = v53 - 32;
              v56 = v53 - 32;
              if ( (unsigned __int8)(v53 - 97) >= 0x1Au )
                v56 = v20[3];
              v52 = 80;
              if ( v56 == 80 )
              {
                v53 = v20[4];
                if ( !v53 )
                  goto LABEL_144;
                v49 = v53 - 97;
                v50 = v53 - 32;
                v57 = v53 - 32;
                if ( (unsigned __int8)(v53 - 97) >= 0x1Au )
                  v57 = v20[4];
                v52 = 46;
                if ( v57 == 46 )
                  goto LABEL_111;
              }
            }
          }
        }
        if ( v49 >= 0x1Au )
          v50 = v53;
        if ( v52 == v50 )
        {
LABEL_111:
          p_s = "ldap";
          goto LABEL_214;
        }
LABEL_144:
        v69 = v23 - 97;
        v70 = v23 - 32;
        v71 = v23 - 32;
        if ( (unsigned __int8)(v23 - 97) >= 0x1Au )
          v71 = *v20;
        v72 = 73;
        v73 = *v20;
        if ( v71 == 73 )
        {
          v73 = v20[1];
          if ( !v73 )
            goto LABEL_167;
          v69 = v73 - 97;
          v70 = v73 - 32;
          v74 = v73 - 32;
          if ( (unsigned __int8)(v73 - 97) >= 0x1Au )
            v74 = v20[1];
          v72 = 77;
          if ( v74 != 77 )
            goto LABEL_163;
          v73 = v20[2];
          if ( !v73 )
            goto LABEL_167;
          v69 = v73 - 97;
          v70 = v73 - 32;
          v75 = v73 - 32;
          if ( (unsigned __int8)(v73 - 97) >= 0x1Au )
            v75 = v20[2];
          v72 = 65;
          if ( v75 != 65 )
            goto LABEL_163;
          v73 = v20[3];
          if ( !v73 )
            goto LABEL_167;
          v69 = v73 - 97;
          v70 = v73 - 32;
          v76 = v73 - 32;
          if ( (unsigned __int8)(v73 - 97) >= 0x1Au )
            v76 = v20[3];
          v72 = 80;
          if ( v76 != 80 )
            goto LABEL_163;
          v73 = v20[4];
          if ( !v73 )
          {
LABEL_167:
            v78 = v23 - 97;
            v79 = v23 - 32;
            v80 = v23 - 32;
            if ( (unsigned __int8)(v23 - 97) >= 0x1Au )
              v80 = *v20;
            v81 = 83;
            v82 = *v20;
            if ( v80 == 83 )
            {
              v82 = v20[1];
              if ( !v82 )
                goto LABEL_190;
              v78 = v82 - 97;
              v79 = v82 - 32;
              v83 = v82 - 32;
              if ( (unsigned __int8)(v82 - 97) >= 0x1Au )
                v83 = v20[1];
              v81 = 77;
              if ( v83 == 77 )
              {
                v82 = v20[2];
                if ( !v82 )
                  goto LABEL_190;
                v78 = v82 - 97;
                v79 = v82 - 32;
                v84 = v82 - 32;
                if ( (unsigned __int8)(v82 - 97) >= 0x1Au )
                  v84 = v20[2];
                v81 = 84;
                if ( v84 == 84 )
                {
                  v82 = v20[3];
                  if ( !v82 )
                    goto LABEL_190;
                  v78 = v82 - 97;
                  v79 = v82 - 32;
                  v85 = v82 - 32;
                  if ( (unsigned __int8)(v82 - 97) >= 0x1Au )
                    v85 = v20[3];
                  v81 = 80;
                  if ( v85 == 80 )
                  {
                    v82 = v20[4];
                    if ( !v82 )
                      goto LABEL_190;
                    v78 = v82 - 97;
                    v79 = v82 - 32;
                    v86 = v82 - 32;
                    if ( (unsigned __int8)(v82 - 97) >= 0x1Au )
                      v86 = v20[4];
                    v81 = 46;
                    v22 = v157;
                    v3 = u;
                    v20 = (char *)dest;
                    if ( v86 == 46 )
                      goto LABEL_189;
                  }
                }
              }
            }
            if ( v78 >= 0x1Au )
              v79 = v82;
            if ( v81 == v79 )
            {
LABEL_189:
              p_s = "smtp";
              goto LABEL_214;
            }
LABEL_190:
            v87 = v23 - 97;
            v88 = v23 - 32;
            v89 = v23 - 32;
            if ( (unsigned __int8)(v23 - 97) >= 0x1Au )
              v89 = v23;
            v90 = 80;
            if ( v89 != 80 )
              goto LABEL_238;
            v23 = v20[1];
            if ( !v23 )
            {
              v90 = 79;
              goto LABEL_211;
            }
            v87 = v23 - 97;
            v88 = v23 - 32;
            v91 = v23 - 32;
            if ( (unsigned __int8)(v23 - 97) >= 0x1Au )
              v91 = v20[1];
            v90 = 79;
            if ( v91 != 79 )
              goto LABEL_238;
            v23 = v20[2];
            if ( v23 )
            {
              v87 = v23 - 97;
              v88 = v23 - 32;
              v92 = v23 - 32;
              if ( (unsigned __int8)(v23 - 97) >= 0x1Au )
                v92 = v20[2];
              v90 = 80;
              if ( v92 != 80 )
                goto LABEL_238;
              v23 = v20[3];
              if ( v23 )
              {
                v87 = v23 - 97;
                v88 = v23 - 32;
                v93 = v23 - 32;
                if ( (unsigned __int8)(v23 - 97) >= 0x1Au )
                  v93 = v20[3];
                v90 = 51;
                if ( v93 == 51 )
                {
                  v23 = v20[4];
                  if ( v23 )
                  {
                    v87 = v23 - 97;
                    v88 = v23 - 32;
                    v94 = v23 - 32;
                    if ( (unsigned __int8)(v23 - 97) >= 0x1Au )
                      v94 = v20[4];
                    v90 = 46;
                    v22 = v157;
                    v3 = u;
                    if ( v94 == 46 )
                    {
                      p_s = "pop3";
                      goto LABEL_214;
                    }
                    goto LABEL_238;
                  }
                  v90 = 46;
                  v88 = 0;
                  v22 = v157;
                  v3 = u;
LABEL_212:
                  p_s = "http";
                  if ( v90 == v88 )
                    p_s = "pop3";
                  goto LABEL_214;
                }
LABEL_238:
                if ( v87 >= 0x1Au )
                  v88 = v23;
                goto LABEL_212;
              }
              v90 = 51;
LABEL_211:
              v88 = 0;
              goto LABEL_212;
            }
LABEL_210:
            v90 = 80;
            goto LABEL_211;
          }
          v69 = v73 - 97;
          v70 = v73 - 32;
          v77 = v73 - 32;
          if ( (unsigned __int8)(v73 - 97) >= 0x1Au )
            v77 = v20[4];
          v72 = 46;
          if ( v77 == 46 )
            goto LABEL_166;
        }
LABEL_163:
        if ( v69 >= 0x1Au )
          v70 = v73;
        if ( v72 == v70 )
        {
LABEL_166:
          p_s = "imap";
          goto LABEL_214;
        }
        goto LABEL_167;
      }
      v37 = v41 - 97;
      v38 = v41 - 32;
      v45 = v41 - 32;
      if ( (unsigned __int8)(v41 - 97) >= 0x1Au )
        v45 = v20[4];
      v40 = 46;
      if ( v45 == 46 )
        goto LABEL_72;
    }
LABEL_69:
    if ( v37 >= 0x1Au )
      v38 = v41;
    if ( v40 == v38 )
    {
LABEL_72:
      p_s = "dict";
      goto LABEL_214;
    }
    goto LABEL_89;
  }
  v28 = v20[3];
  if ( !v28 )
    goto LABEL_50;
  v24 = v28 - 97;
  v25 = v28 - 32;
  v31 = v28 - 32;
  if ( (unsigned __int8)(v28 - 97) >= 0x1Au )
    v31 = v20[3];
  v27 = 46;
  if ( v31 != 46 )
    goto LABEL_39;
LABEL_42:
  p_s = "ftp";
LABEL_214:
  v95 = strlen(i);
  v10 = v162;
  memcpy(v162, i, v95);
  v162[v95] = 0;
  v59 = Curl_cstrdup(p_s);
  v3->scheme = (char *)v59;
  if ( !v59 )
    goto LABEL_377;
LABEL_215:
  v96 = Curl_builtin_scheme(v59);
  v97 = v10;
  v98 = strlen(v10);
  v32 = CURLUE_MALFORMED_INPUT;
  if ( strcspn(v97, &byte_5F4F90) != v98 )
    goto LABEL_378;
  v99 = strchr(v97, 63);
  if ( v99 )
  {
    v100 = v99 + 1;
    *v99 = 0;
  }
  else
  {
    v100 = 0;
  }
  v101 = v97;
  v165 = v100;
  if ( v100 )
    v101 = v100;
  v102 = strchr(v101, 35);
  if ( !v102 )
  {
    v162 = 0;
    if ( !*v97 )
      goto LABEL_231;
LABEL_225:
    if ( (v22 & 0x10) == 0 )
    {
      v103 = Curl_dedotdotify(v97);
      if ( !v103 )
        goto LABEL_377;
      v104 = v103;
      if ( strcmp(v103, v97) )
      {
        v3->path = v104;
        goto LABEL_231;
      }
      Curl_cfree(v104);
    }
    v105 = Curl_cstrdup(v97);
    v3->path = v105;
    if ( v105 )
      goto LABEL_231;
    goto LABEL_377;
  }
  v162 = v102 + 1;
  *v102 = 0;
  if ( *v97 )
    goto LABEL_225;
LABEL_231:
  v106 = (const char *)dest;
  if ( !dest )
  {
LABEL_371:
    if ( !v165 || (v154 = Curl_cstrdup(v165), (v3->query = v154) != 0) )
    {
      if ( v162 )
      {
        if ( *v162 )
        {
          v155 = Curl_cstrdup(v162);
          v3->fragment = v155;
          v32 = CURLUE_OUT_OF_MEMORY;
          if ( !v155 )
            goto LABEL_378;
        }
      }
      Curl_cfree(v3->scratch);
      v3->scratch = 0;
      return CURLUE_OK;
    }
LABEL_377:
    v32 = CURLUE_OUT_OF_MEMORY;
    goto LABEL_378;
  }
  v107 = strlen((const char *)dest);
  if ( strcspn((const char *)dest, &byte_5F4F90) != v107 )
    goto LABEL_378;
  userp = 0;
  passwdp = 0;
  optionsp = 0;
  v108 = strchr((const char *)dest, 64);
  if ( !v108 )
  {
    v110 = 0;
    v32 = CURLUE_OK;
    goto LABEL_250;
  }
  if ( v96 && (v96->flags & 0x400) != 0 )
    p_optionsp = &optionsp;
  else
    p_optionsp = 0;
  v114 = v108 + 1;
  v115 = Curl_parse_login_details(
           (const char *)dest,
           (const size_t)&v108[~(unsigned __int64)dest + 1],
           &userp,
           &passwdp,
           p_optionsp);
  v32 = CURLUE_MALFORMED_INPUT;
  v110 = userp;
  if ( v115 == CURLE_OK )
  {
    if ( userp )
    {
      v32 = CURLUE_USER_NOT_ALLOWED;
      if ( (v157 & 0x20) != 0 )
        goto LABEL_249;
      v3->user = userp;
    }
    if ( passwdp )
      v3->password = passwdp;
    v32 = CURLUE_OK;
    if ( !optionsp )
      goto LABEL_251;
    v3->options = optionsp;
LABEL_252:
    if ( (unsigned int)__isoc99_sscanf(v114, "[%*45[0123456789abcdefABCDEF:.]%c%n", &v159, &optionsp) == 1 )
    {
      v32 = CURLUE_MALFORMED_INPUT;
      if ( v159 == 37 )
      {
        v136 = (int)optionsp;
        if ( (unsigned int)__isoc99_sscanf(&v114[(int)optionsp], "25%*[^]]%c%n", &v159, &optionsp) != 1 || v159 != 93 )
          goto LABEL_378;
        v116 = (_DWORD)optionsp + v136;
      }
      else
      {
        if ( v159 != 93 )
          goto LABEL_378;
        v116 = (int)optionsp;
      }
      v117 = (char *)&v114[v116];
      if ( !v117 || !*v117 )
        goto LABEL_366;
      if ( *v117 != 58 )
        goto LABEL_378;
    }
    else
    {
      v117 = strchr(v114, 58);
      if ( !v117 )
        goto LABEL_366;
    }
    v118 = (unsigned __int8)v117[1];
    if ( v117[1] )
    {
      v32 = CURLUE_BAD_PORT_NUMBER;
      if ( (v118 & 0x80u) == 0LL && (unsigned __int64)(v118 - 48) <= 9 )
      {
        v119 = strtol(v117 + 1, &userp, 10);
        if ( (unsigned __int64)(v119 - 1) <= 0xFFFE )
        {
          v120 = userp;
          if ( !*userp )
          {
            *v117 = 0;
            *v120 = 0;
            curl_msnprintf((char *)&passwdp, 7u, "%ld", v119);
            u->portnum = v119;
            v3 = u;
            v121 = Curl_cstrdup((const char *)&passwdp);
            u->port = v121;
            if ( !v121 )
              goto LABEL_377;
LABEL_366:
            v150 = strlen(v114);
            v151 = v150 - 2;
            if ( *v114 == 91 )
            {
              v152 = strspn(v114 + 1, "0123456789abcdefABCDEF::.%");
            }
            else
            {
              v151 = v150;
              v152 = strcspn(v114, " ");
            }
            v32 = CURLUE_MALFORMED_INPUT;
            if ( v151 != v152 )
              goto LABEL_378;
            v153 = Curl_cstrdup(v114);
            v3->host = v153;
            if ( !v153 )
              goto LABEL_377;
            goto LABEL_371;
          }
        }
      }
    }
    else
    {
      *v117 = 0;
      v32 = CURLUE_OK;
    }
    v3 = u;
    if ( v32 )
      goto LABEL_378;
    goto LABEL_366;
  }
LABEL_249:
  v106 = v114;
LABEL_250:
  Curl_cfree(v110);
  Curl_cfree(passwdp);
  Curl_cfree(optionsp);
  v114 = v106;
LABEL_251:
  if ( v32 == CURLUE_OK )
    goto LABEL_252;
LABEL_378:
  Curl_cfree(v3->scheme);
  Curl_cfree(v3->user);
  Curl_cfree(v3->password);
  Curl_cfree(v3->options);
  Curl_cfree(v3->host);
  Curl_cfree(v3->port);
  Curl_cfree(v3->path);
  Curl_cfree(v3->query);
  Curl_cfree(v3->fragment);
  Curl_cfree(v3->scratch);
  *(_OWORD *)&v3->fragment = 0;
  *(_OWORD *)&v3->path = 0;
  *(_OWORD *)&v3->host = 0;
  *(_OWORD *)&v3->password = 0;
  *(_OWORD *)&v3->scheme = 0;
  v3->portnum = 0;
  return v32;
}


