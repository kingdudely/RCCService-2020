// Address: 0x1f24dc0 | Name: _Z21trim_trailing_slashesRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE
__int64 __fastcall trim_trailing_slashes(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int8 *v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx

  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v3 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    v4 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v3 = a2 + 1;
    v4 = v2 >> 1;
  }
  v5 = 0;
  while ( v4 )
  {
    if ( v3[--v4] != 47 )
    {
      v5 = v4 + 1;
      break;
    }
  }
  std::string::basic_string(a1, a2, 0, v5, a2);
  return a1;
}


// Address: 0x1f24e10 | Name: _Z18BuildGenericApiUrlRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_S7_S7_PKc
_OWORD *__fastcall BuildGenericApiUrl(_OWORD *a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5, const char *a6)
{
  unsigned __int8 *v6; // r12
  unsigned __int64 v7; // rdx
  char *v8; // r14
  __int64 v9; // rdx
  char *v10; // rbp
  const void *v11; // rbx
  size_t v12; // rdx
  char *v13; // rax
  char *v14; // rbx
  __int64 v15; // rbx
  unsigned __int64 v16; // rdx
  char *v17; // r14
  unsigned __int8 *v18; // r13
  signed __int64 v19; // rbx
  signed __int64 v20; // rdx
  char *v21; // r12
  int v22; // ebp
  const void *v23; // r15
  size_t v24; // rdx
  char *v25; // rax
  char *v26; // r15
  char *v27; // rcx
  __int64 v28; // rcx
  char *v29; // r13
  unsigned __int64 v30; // rdx
  unsigned __int8 *v31; // r15
  signed __int64 v32; // rbx
  signed __int64 v33; // rdx
  char *v34; // r14
  char *v35; // rax
  char *v36; // rbp
  void *v37; // rbp
  int v38; // r13d
  size_t v39; // rdx
  char *v40; // rax
  __int64 v41; // rax
  unsigned __int64 v42; // rax
  char v43; // cl
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // rsi
  unsigned __int64 v46; // rsi
  unsigned __int64 v47; // rsi
  unsigned __int64 v48; // rsi
  unsigned __int8 *v49; // r12
  signed __int64 v50; // rdx
  char v51; // r15
  char *v52; // r13
  char *v53; // rbp
  const void *v54; // rbx
  size_t v55; // rdx
  char *v56; // rax
  char *v57; // rbx
  __int64 v58; // rax
  void *v59; // rcx
  char *v60; // rsi
  signed __int64 v61; // rbx
  signed __int64 v62; // rdx
  void *v63; // rbp
  char *v64; // r14
  int v65; // r13d
  size_t v66; // rdx
  char *v67; // rax
  char *v68; // rbp
  size_t v69; // rdx
  __int64 v70; // rcx
  _OWORD *v71; // r12
  signed __int64 v72; // rbx
  char *v73; // r14
  char *v74; // rbp
  signed __int64 v75; // rdx
  const void *v76; // rax
  size_t v77; // rdx
  char *v78; // rax
  const char *v79; // rcx
  const char *v80; // rcx
  const char *v81; // r8
  const char *v82; // r9
  const char *v83; // r9
  const char *v84; // rbp
  int v85; // eax
  int v86; // edx
  void *v87; // rcx
  size_t v88; // r8
  const void *v89; // r9
  const char *v90; // rcx
  signed __int64 v91; // rdx
  const void *v92; // rax
  size_t v93; // rdx
  char *v94; // rax
  int v95; // eax
  int v96; // edx
  void *v97; // rcx
  size_t v98; // r8
  const void *v99; // r9
  const char *v100; // rcx
  const void *v101; // rax
  size_t v102; // rbx
  char *v103; // rax
  const char *v104; // rcx
  const char *v105; // rbx
  const char *v106; // rbp
  const char *v107; // rbx
  const char *v108; // rbp
  const char *v109; // r9
  const char *v110; // rbp
  __int128 v112; // [rsp+0h] [rbp-108h] BYREF
  void *v113; // [rsp+10h] [rbp-F8h]
  void *s; // [rsp+18h] [rbp-F0h]
  unsigned __int8 s2; // [rsp+20h] [rbp-E8h] BYREF
  _BYTE s2_1[15]; // [rsp+21h] [rbp-E7h] BYREF
  void *v117; // [rsp+30h] [rbp-D8h]
  const char *v118; // [rsp+40h] [rbp-C8h]
  const char *v119; // [rsp+48h] [rbp-C0h]
  unsigned __int8 v120; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v121[7]; // [rsp+51h] [rbp-B7h] BYREF
  __int64 v122; // [rsp+58h] [rbp-B0h]
  void *ptr; // [rsp+60h] [rbp-A8h]
  __int64 v124; // [rsp+68h] [rbp-A0h]
  __int64 v125; // [rsp+70h] [rbp-98h]
  size_t v126; // [rsp+78h] [rbp-90h]
  __int128 v127; // [rsp+80h] [rbp-88h] BYREF
  void *v128; // [rsp+90h] [rbp-78h]
  const char *v129; // [rsp+98h] [rbp-70h]
  size_t n[2]; // [rsp+A0h] [rbp-68h] BYREF
  void *v131; // [rsp+B0h] [rbp-58h]
  _OWORD *v132; // [rsp+C0h] [rbp-48h]
  void *v133; // [rsp+C8h] [rbp-40h]
  __int64 v134; // [rsp+D0h] [rbp-38h]

  v119 = a6;
  v125 = a5;
  v124 = a4;
  v6 = (unsigned __int8 *)a2;
  std::string::basic_string(&v120, a3);
  *(_DWORD *)&s2_1[11] = 0;
  v117 = 0;
  s2 = 22;
  *(_QWORD *)s2_1 = 0x2E786F6C626F722ELL;
  *(_DWORD *)&s2_1[8] = (_DWORD)&unk_6D6F63;
  v7 = *(unsigned __int8 *)a2;
  if ( (v7 & 1) != 0 )
  {
    v8 = (char *)a2[2];
    v9 = a2[1];
  }
  else
  {
    v9 = v7 >> 1;
    v8 = (char *)a2 + 1;
  }
  v132 = a1;
  v118 = s2_1;
  if ( v9 >= 11 )
  {
    v10 = &v8[v9];
    v11 = v8;
    do
    {
      v12 = v9 - 10;
      if ( !v12 )
        break;
      v13 = (char *)memchr(v11, 46, v12);
      if ( !v13 )
        break;
      v14 = v13;
      if ( !memcmp(v13, s2_1, 0xBu) )
      {
        if ( v14 != v10 )
        {
          v15 = v14 - v8;
          if ( v15 != -1 )
            goto LABEL_56;
        }
        break;
      }
      v11 = v14 + 1;
      v9 = v10 - (_BYTE *)v11;
    }
    while ( v10 - (_BYTE *)v11 >= 11 );
  }
  std::string::assign(&s2, ".robloxlabs.com");
  v16 = *(unsigned __int8 *)a2;
  v17 = (char *)a2 + 1;
  if ( (v16 & 1) != 0 )
    v17 = (char *)a2[2];
  s = (char *)a2 + 1;
  if ( (s2 & 1) != 0 )
  {
    v18 = (unsigned __int8 *)v117;
    v19 = *(_QWORD *)&s2_1[7];
    if ( !*(_QWORD *)&s2_1[7] )
      goto LABEL_41;
  }
  else
  {
    v19 = (unsigned __int64)s2 >> 1;
    v18 = s2_1;
    if ( !v19 )
      goto LABEL_41;
  }
  v126 = (size_t)a2;
  if ( (v16 & 1) != 0 )
    v20 = a2[1];
  else
    v20 = v16 >> 1;
  v21 = &v17[v20];
  if ( v20 >= v19 )
  {
    v22 = *v18;
    v23 = v17;
    do
    {
      v24 = v20 - v19 + 1;
      if ( !v24 )
        break;
      v25 = (char *)memchr(v23, v22, v24);
      if ( !v25 )
        break;
      v26 = v25;
      if ( !memcmp(v25, v18, v19) )
      {
        v27 = v26;
        goto LABEL_29;
      }
      v23 = v26 + 1;
      v20 = v21 - (_BYTE *)v23;
    }
    while ( v21 - (_BYTE *)v23 >= v19 );
  }
  v27 = v21;
  v26 = v21;
LABEL_29:
  v28 = v27 - v17;
  v15 = -1;
  if ( v26 != v21 )
    v15 = v28;
  v29 = (char *)s;
  if ( !stru_2AB7928.value )
  {
    v6 = (unsigned __int8 *)v126;
    goto LABEL_56;
  }
  v6 = (unsigned __int8 *)v126;
  if ( v15 != -1 )
    goto LABEL_56;
  std::string::assign(&s2, ".roblox.qq.com");
  v30 = *v6;
  if ( (v30 & 1) != 0 )
    v29 = (char *)*((_QWORD *)v6 + 2);
  if ( (s2 & 1) == 0 )
  {
    v32 = (unsigned __int64)s2 >> 1;
    v31 = s2_1;
    if ( v32 )
      goto LABEL_37;
LABEL_41:
    v15 = 0;
    goto LABEL_56;
  }
  v31 = (unsigned __int8 *)v117;
  v32 = *(_QWORD *)&s2_1[7];
  if ( !*(_QWORD *)&s2_1[7] )
    goto LABEL_41;
LABEL_37:
  if ( (v30 & 1) != 0 )
    v33 = *((_QWORD *)v6 + 1);
  else
    v33 = v30 >> 1;
  v34 = &v29[v33];
  if ( v33 >= v32 )
  {
    v37 = v29;
    v38 = *v31;
    s = v37;
    while ( 1 )
    {
      v39 = v33 - v32 + 1;
      if ( !v39 || (v40 = (char *)memchr(v37, v38, v39)) == 0 )
      {
LABEL_50:
        v35 = v34;
        v36 = v34;
        goto LABEL_53;
      }
      v36 = v40;
      if ( !memcmp(v40, v31, v32) )
        break;
      v37 = v36 + 1;
      v33 = v34 - (_BYTE *)v37;
      if ( v34 - (_BYTE *)v37 < v32 )
        goto LABEL_50;
    }
    v35 = v36;
LABEL_53:
    v29 = (char *)s;
  }
  else
  {
    v35 = &v29[v33];
    v36 = &v29[v33];
  }
  v41 = v35 - v29;
  v15 = -1;
  if ( v36 != v34 )
    v15 = v41;
LABEL_56:
  std::string::basic_string(&v112, v6, 0, v15, v6);
  v42 = (unsigned __int64)(unsigned __int8)v112 >> 1;
  v43 = v112 & 1;
  v44 = *((_QWORD *)&v112 + 1);
  v45 = *((_QWORD *)&v112 + 1);
  if ( (v112 & 1) == 0 )
    v45 = (unsigned __int64)(unsigned __int8)v112 >> 1;
  if ( v45 == 3 )
  {
    if ( !(unsigned int)std::string::compare(&v112, 0, -1, "www", 3) )
      goto LABEL_80;
    v44 = *((_QWORD *)&v112 + 1);
    v43 = v112 & 1;
    v42 = (unsigned __int64)(unsigned __int8)v112 >> 1;
  }
  v46 = v44;
  if ( !v43 )
    v46 = v42;
  if ( v46 == 10 )
  {
    if ( !(unsigned int)std::string::compare(&v112, 0, -1, "http://www", 10) )
      goto LABEL_80;
    v44 = *((_QWORD *)&v112 + 1);
    v43 = v112 & 1;
    v42 = (unsigned __int64)(unsigned __int8)v112 >> 1;
  }
  v47 = v44;
  if ( !v43 )
    v47 = v42;
  if ( v47 == 11 )
  {
    if ( !(unsigned int)std::string::compare(&v112, 0, -1, "https://www", 11) )
      goto LABEL_80;
    v44 = *((_QWORD *)&v112 + 1);
    v43 = v112 & 1;
    v42 = (unsigned __int64)(unsigned __int8)v112 >> 1;
  }
  v48 = v44;
  if ( !v43 )
    v48 = v42;
  if ( v48 == 1 )
  {
    if ( (unsigned int)std::string::compare(&v112, 0, -1, "m", 1) )
    {
      v44 = *((_QWORD *)&v112 + 1);
      v43 = v112 & 1;
      v42 = (unsigned __int64)(unsigned __int8)v112 >> 1;
      goto LABEL_76;
    }
LABEL_80:
    std::string::assign(&v112, &uri_string);
    goto LABEL_81;
  }
LABEL_76:
  if ( v43 )
    v42 = v44;
  if ( v42 == 8 && !(unsigned int)std::string::compare(&v112, 0, -1, "http://m", 8) )
    goto LABEL_80;
LABEL_81:
  n[1] = 0;
  v131 = 0;
  LOBYTE(n[0]) = 14;
  v49 = (unsigned __int8 *)n + 1;
  *(size_t *)((char *)n + 1) = 0x2F2F3A70747468LL;
  v50 = (unsigned __int64)(unsigned __int8)v112 >> 1;
  s = (void *)(unsigned __int8)v112;
  v51 = v112 & 1;
  v52 = (char *)v113;
  v129 = (char *)&v112 + 1;
  if ( (v112 & 1) != 0 )
    v50 = *((_QWORD *)&v112 + 1);
  else
    v52 = (char *)&v112 + 1;
  if ( v50 >= 7 )
  {
    v126 = n[1];
    v53 = &v52[v50];
    v54 = v52;
    do
    {
      v55 = v50 - 6;
      if ( !v55 )
        break;
      v56 = (char *)memchr(v54, 104, v55);
      if ( !v56 )
        break;
      v57 = v56;
      LODWORD(v58) = memcmp(v56, (char *)n + 1, 7u);
      if ( !(_DWORD)v58 )
      {
        if ( v57 != v53 )
        {
          LOBYTE(v58) = 14;
          v134 = v58;
          if ( v57 - v52 != -1 )
            goto LABEL_111;
        }
        break;
      }
      v54 = v57 + 1;
      v50 = v53 - (_BYTE *)v54;
    }
    while ( v53 - (_BYTE *)v54 >= 7 );
  }
  std::string::assign(n, "https://");
  LOBYTE(v59) = v112;
  v60 = (char *)&v112 + 1;
  v51 = v112 & 1;
  if ( (v112 & 1) != 0 )
    v60 = (char *)v113;
  if ( (n[0] & 1) != 0 )
  {
    v49 = (unsigned __int8 *)v131;
    v61 = n[1];
  }
  else
  {
    v61 = (unsigned __int64)LOBYTE(n[0]) >> 1;
  }
  s = v59;
  v126 = n[1];
  v134 = LOBYTE(n[0]);
  if ( v61 )
  {
    v133 = v60;
    if ( v51 )
    {
      v62 = *((_QWORD *)&v112 + 1);
      if ( *((__int64 *)&v112 + 1) < v61 )
        goto LABEL_120;
    }
    else
    {
      v62 = (unsigned __int64)(unsigned __int8)v112 >> 1;
      if ( v62 < v61 )
        goto LABEL_120;
    }
    v63 = v133;
    v64 = (char *)v133 + v62;
    v65 = *v49;
    do
    {
      v66 = v62 - v61 + 1;
      if ( !v66 )
        break;
      v67 = (char *)memchr(v63, v65, v66);
      if ( !v67 )
        break;
      v68 = v67;
      if ( !memcmp(v67, v49, v61) )
      {
        if ( v68 == v64 || v68 - (_BYTE *)v133 == -1 )
          break;
        goto LABEL_111;
      }
      v63 = v68 + 1;
      v62 = v64 - (_BYTE *)v63;
    }
    while ( v64 - (_BYTE *)v63 >= v61 );
  }
  else
  {
LABEL_111:
    v69 = (unsigned __int8)v134 >> 1;
    if ( (v134 & 1) != 0 )
      v69 = v126;
    if ( v51 )
      v70 = *((_QWORD *)&v112 + 1);
    else
      v70 = (unsigned __int8)s >> 1;
    std::string::basic_string(&v127, &v112, v69, v70 - v69, &v112);
    if ( (v112 & 1) != 0 )
    {
      *(_BYTE *)v113 = 0;
      *((_QWORD *)&v112 + 1) = 0;
    }
    else
    {
      LOWORD(v112) = 0;
    }
    std::string::reserve(&v112, 0);
    v113 = v128;
    v112 = v127;
  }
LABEL_120:
  if ( (v120 & 1) != 0 )
  {
    if ( !v122 )
    {
LABEL_124:
      if ( !(unsigned int)std::string::compare(&v120, 0, -1, &uri_string, 0) )
        goto LABEL_126;
    }
  }
  else if ( !((unsigned __int64)v120 >> 1) )
  {
    goto LABEL_124;
  }
  std::string::append(&v120, ".");
LABEL_126:
  v71 = v132;
  *v132 = 0;
  *((_QWORD *)v71 + 2) = 0;
  if ( (v112 & 1) == 0 )
  {
    v72 = (unsigned __int64)(unsigned __int8)v112 >> 1;
    if ( v72 )
      goto LABEL_128;
LABEL_138:
    if ( stru_2AB7928.value )
    {
      if ( (v120 & 1) != 0 )
      {
        v79 = (const char *)ptr;
        if ( (s2 & 1) == 0 )
        {
LABEL_148:
          if ( (*(_BYTE *)v124 & 1) != 0 )
          {
            v83 = *(const char **)(v124 + 16);
            if ( (*(_BYTE *)v125 & 1) == 0 )
            {
LABEL_150:
              v84 = (const char *)(v125 + 1);
              goto LABEL_153;
            }
          }
          else
          {
            v83 = (const char *)(v124 + 1);
            if ( (*(_BYTE *)v125 & 1) == 0 )
              goto LABEL_150;
          }
          v84 = *(const char **)(v125 + 16);
LABEL_153:
          RBX::format((RBX *)&v127, "%s://%sapi%s/%s/?apiKey=%s", v119, v79, v118, v83, v84);
          if ( (*(_BYTE *)v71 & 1) != 0 )
          {
            **((_BYTE **)v71 + 2) = 0;
            *((_QWORD *)v71 + 1) = 0;
          }
          else
          {
            *(_WORD *)v71 = 0;
          }
          goto LABEL_225;
        }
      }
      else
      {
        v79 = v121;
        if ( (s2 & 1) == 0 )
          goto LABEL_148;
      }
      v118 = (const char *)v117;
      goto LABEL_148;
    }
    if ( (v120 & 1) != 0 )
    {
      v80 = (const char *)ptr;
      if ( (*(_BYTE *)v124 & 1) == 0 )
        goto LABEL_144;
    }
    else
    {
      v80 = v121;
      if ( (*(_BYTE *)v124 & 1) == 0 )
      {
LABEL_144:
        v81 = (const char *)(v124 + 1);
        if ( (*(_BYTE *)v125 & 1) == 0 )
        {
LABEL_145:
          v82 = (const char *)(v125 + 1);
          goto LABEL_181;
        }
LABEL_180:
        v82 = *(const char **)(v125 + 16);
LABEL_181:
        RBX::format((RBX *)&v127, "%s://%sapi.roblox.com/%s/?apiKey=%s", v119, v80, v81, v82);
        if ( (*(_BYTE *)v71 & 1) != 0 )
        {
          **((_BYTE **)v71 + 2) = 0;
          *((_QWORD *)v71 + 1) = 0;
        }
        else
        {
          *(_WORD *)v71 = 0;
        }
        goto LABEL_225;
      }
    }
    v81 = *(const char **)(v124 + 16);
    if ( (*(_BYTE *)v125 & 1) == 0 )
      goto LABEL_145;
    goto LABEL_180;
  }
  v72 = *((_QWORD *)&v112 + 1);
  if ( !*((_QWORD *)&v112 + 1) )
    goto LABEL_138;
LABEL_128:
  v73 = (char *)&v112 + 1;
  if ( (v112 & 1) != 0 )
    v73 = (char *)v113;
  v74 = &v73[v72];
  if ( v72 >= 3 )
  {
    v75 = v72;
    v76 = v73;
    while ( 1 )
    {
      v77 = v75 - 2;
      if ( !v77 )
        goto LABEL_160;
      v78 = (char *)memchr(v76, 119, v77);
      if ( !v78 )
        goto LABEL_160;
      if ( !(*(_WORD *)v78 ^ 0x7777 | (unsigned __int8)v78[2] ^ 0x77) )
        break;
      v76 = v78 + 1;
      v75 = v74 - (_BYTE *)v76;
      if ( v74 - (_BYTE *)v76 < 3 )
        goto LABEL_160;
    }
    if ( v78 != v74 && v78 - v73 != -1 )
    {
      v85 = std::string::replace(&v112, 0, 4, &uri_string);
      std::string::operator=((soap *)&v112, v85, v86, v87, v88, v89);
      if ( (v120 & 1) != 0 )
        v90 = (const char *)ptr;
      else
        v90 = v121;
      if ( (v112 & 1) != 0 )
      {
        v129 = (const char *)v113;
        if ( (s2 & 1) == 0 )
          goto LABEL_191;
      }
      else if ( (s2 & 1) == 0 )
      {
LABEL_191:
        if ( (*(_BYTE *)v124 & 1) != 0 )
          goto LABEL_192;
        goto LABEL_196;
      }
      v118 = (const char *)v117;
      if ( (*(_BYTE *)v124 & 1) != 0 )
      {
LABEL_192:
        v105 = *(const char **)(v124 + 16);
        if ( (*(_BYTE *)v125 & 1) != 0 )
        {
LABEL_193:
          v106 = *(const char **)(v125 + 16);
          goto LABEL_198;
        }
LABEL_197:
        v106 = (const char *)(v125 + 1);
LABEL_198:
        RBX::format((RBX *)&v127, "%s://%sapi.%s%s/%s/?apiKey=%s", v119, v90, v129, v118, v105, v106);
        if ( (*(_BYTE *)v71 & 1) != 0 )
        {
          **((_BYTE **)v71 + 2) = 0;
          *((_QWORD *)v71 + 1) = 0;
        }
        else
        {
          *(_WORD *)v71 = 0;
        }
        goto LABEL_225;
      }
LABEL_196:
      v105 = (const char *)(v124 + 1);
      if ( (*(_BYTE *)v125 & 1) != 0 )
        goto LABEL_193;
      goto LABEL_197;
    }
  }
LABEL_160:
  if ( v72 < 2 )
    goto LABEL_226;
  v91 = v72;
  v92 = v73;
  while ( 1 )
  {
    v93 = v91 - 1;
    if ( !v93 )
      goto LABEL_171;
    v94 = (char *)memchr(v92, 109, v93);
    if ( !v94 )
      goto LABEL_171;
    if ( *(_WORD *)v94 == 11885 )
      break;
    v92 = v94 + 1;
    v91 = v74 - (_BYTE *)v92;
    if ( v74 - (_BYTE *)v92 < 2 )
      goto LABEL_171;
  }
  if ( v94 != v74 && v94 == v73 )
  {
    v95 = std::string::replace(&v112, 0, 2, &uri_string);
    std::string::operator=((soap *)&v112, v95, v96, v97, v98, v99);
    if ( (v120 & 1) != 0 )
      v100 = (const char *)ptr;
    else
      v100 = v121;
    if ( (v112 & 1) != 0 )
    {
      v129 = (const char *)v113;
      if ( (s2 & 1) == 0 )
        goto LABEL_204;
    }
    else if ( (s2 & 1) == 0 )
    {
LABEL_204:
      if ( (*(_BYTE *)v124 & 1) != 0 )
        goto LABEL_205;
      goto LABEL_209;
    }
    v118 = (const char *)v117;
    if ( (*(_BYTE *)v124 & 1) != 0 )
    {
LABEL_205:
      v107 = *(const char **)(v124 + 16);
      if ( (*(_BYTE *)v125 & 1) != 0 )
      {
LABEL_206:
        v108 = *(const char **)(v125 + 16);
        goto LABEL_211;
      }
LABEL_210:
      v108 = (const char *)(v125 + 1);
LABEL_211:
      RBX::format((RBX *)&v127, "%s://%sapi.%s%s/%s/?apiKey=%s", v119, v100, v129, v118, v107, v108);
      if ( (*(_BYTE *)v71 & 1) != 0 )
      {
        **((_BYTE **)v71 + 2) = 0;
        *((_QWORD *)v71 + 1) = 0;
      }
      else
      {
        *(_WORD *)v71 = 0;
      }
LABEL_225:
      std::string::reserve(v71, 0);
      *((_QWORD *)v71 + 2) = v128;
      *v71 = v127;
      goto LABEL_226;
    }
LABEL_209:
    v107 = (const char *)(v124 + 1);
    if ( (*(_BYTE *)v125 & 1) != 0 )
      goto LABEL_206;
    goto LABEL_210;
  }
LABEL_171:
  if ( v72 >= 10 )
  {
    v101 = v73;
    while ( 1 )
    {
      v102 = v72 - 9;
      if ( !v102 )
        goto LABEL_226;
      v103 = (char *)memchr(v101, 46, v102);
      if ( !v103 )
        goto LABEL_226;
      if ( !(*(_QWORD *)v103 ^ 0x736574657469732ELL | *((unsigned __int16 *)v103 + 4) ^ 0x3374LL) )
        break;
      v101 = v103 + 1;
      v72 = v74 - (_BYTE *)v101;
      if ( v74 - (_BYTE *)v101 < 10 )
        goto LABEL_226;
    }
    if ( v103 != v74 && v103 - v73 != -1 )
    {
      if ( (v120 & 1) != 0 )
        v104 = (const char *)ptr;
      else
        v104 = v121;
      if ( (s2 & 1) != 0 )
        v118 = (const char *)v117;
      if ( (*(_BYTE *)v124 & 1) != 0 )
      {
        v109 = *(const char **)(v124 + 16);
        if ( (*(_BYTE *)v125 & 1) != 0 )
        {
LABEL_219:
          v110 = *(const char **)(v125 + 16);
          goto LABEL_222;
        }
      }
      else
      {
        v109 = (const char *)(v124 + 1);
        if ( (*(_BYTE *)v125 & 1) != 0 )
          goto LABEL_219;
      }
      v110 = (const char *)(v125 + 1);
LABEL_222:
      RBX::format((RBX *)&v127, "%s://%sapi.sitetest3%s/%s/?apiKey=%s", v119, v104, v118, v109, v110);
      if ( (*(_BYTE *)v71 & 1) != 0 )
      {
        **((_BYTE **)v71 + 2) = 0;
        *((_QWORD *)v71 + 1) = 0;
      }
      else
      {
        *(_WORD *)v71 = 0;
      }
      goto LABEL_225;
    }
  }
LABEL_226:
  if ( (n[0] & 1) != 0 )
  {
    operator delete(v131);
    if ( (v112 & 1) == 0 )
    {
LABEL_228:
      if ( (s2 & 1) == 0 )
        goto LABEL_229;
LABEL_234:
      operator delete(v117);
      if ( (v120 & 1) == 0 )
        return v71;
      goto LABEL_230;
    }
  }
  else if ( (v112 & 1) == 0 )
  {
    goto LABEL_228;
  }
  operator delete(v113);
  if ( (s2 & 1) != 0 )
    goto LABEL_234;
LABEL_229:
  if ( (v120 & 1) != 0 )
LABEL_230:
    operator delete(ptr);
  return v71;
}


// Address: 0x1f25cb0 | Name: _Z13GetMD5HashUrlRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_
_OWORD *__fastcall GetMD5HashUrl(_OWORD *a1, _QWORD *a2, __int64 a3)
{
  void *v4[4]; // [rsp+0h] [rbp-48h] BYREF
  void *v5[5]; // [rsp+20h] [rbp-28h] BYREF

  strcpy((char *)&v4[2] + 1, "lity");
  HIWORD(v4[2]) = 0;
  strcpy((char *)v4, "(versioncompatib");
  strcpy((char *)&v5[2] + 1, "hes");
  BYTE5(v5[2]) = 0;
  HIWORD(v5[2]) = 0;
  strcpy((char *)v5, "&GetAllowedMD5Ha");
  BuildGenericApiUrl(a1, a2, (__int64)v4, (__int64)v5, a3, "https");
  if ( ((__int64)v5[0] & 1) != 0 )
    operator delete(v5[2]);
  if ( ((__int64)v4[0] & 1) != 0 )
    operator delete(v4[2]);
  return a1;
}


// Address: 0x1f25d90 | Name: _Z13GetGsiFileUrlRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_
RBX *__fastcall GetGsiFileUrl(RBX *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rbx
  char v5; // r13
  _BYTE *v6; // r15
  _BYTE *v7; // r14
  signed __int64 v8; // rdx
  unsigned __int8 *v9; // r12
  const void *v10; // rax
  size_t v11; // rdx
  unsigned __int8 *v12; // rax
  __int64 v13; // rax
  const char *v14; // rbp
  __int64 v15; // rdx
  RBX *v16; // r14
  char *v17; // rbp
  const void *v18; // rax
  size_t v19; // rdx
  char *v20; // rax
  __int64 v21; // rax
  _BYTE *v22; // rax
  const char *v23; // r12
  unsigned __int8 v25; // [rsp+0h] [rbp-78h] BYREF
  _BYTE s[7]; // [rsp+1h] [rbp-77h] BYREF
  signed __int64 v27; // [rsp+8h] [rbp-70h]
  void *ptr; // [rsp+10h] [rbp-68h]
  __int64 v29; // [rsp+18h] [rbp-60h]
  unsigned __int64 v30; // [rsp+20h] [rbp-58h]
  RBX *v31; // [rsp+28h] [rbp-50h]
  char v32[16]; // [rsp+30h] [rbp-48h] BYREF
  void *v33; // [rsp+40h] [rbp-38h]

  v31 = a1;
  std::string::basic_string(v32, a2);
  std::string::basic_string(&v25, a2);
  v4 = (unsigned __int64)v25 >> 1;
  v5 = v25 & 1;
  v6 = ptr;
  v7 = ptr;
  if ( (v25 & 1) == 0 )
    v7 = s;
  v8 = v27;
  v30 = v27;
  if ( (v25 & 1) == 0 )
    v8 = (unsigned __int64)v25 >> 1;
  if ( v8 < 3 )
  {
LABEL_16:
    v14 = s;
  }
  else
  {
    v29 = a3;
    v9 = &v7[v8];
    v10 = v7;
    while ( 1 )
    {
      v11 = v8 - 2;
      if ( !v11 )
        goto LABEL_15;
      v12 = (unsigned __int8 *)memchr(v10, 58, v11);
      if ( !v12 )
        goto LABEL_15;
      if ( !(*(_WORD *)v12 ^ 0x2F3A | v12[2] ^ 0x2F) )
        break;
      v10 = v12 + 1;
      v8 = v9 - (_BYTE *)v10;
      if ( v9 - (_BYTE *)v10 < 3 )
        goto LABEL_15;
    }
    if ( v12 == v9 )
    {
LABEL_15:
      a3 = v29;
      goto LABEL_16;
    }
    v13 = v12 - v7;
    a3 = v29;
    v14 = s;
    if ( v13 != -1 )
    {
      std::string::erase(&v25, 0, v13 + 3);
      v30 = v27;
      v6 = ptr;
      v5 = v25 & 1;
      v4 = (unsigned __int64)v25 >> 1;
    }
  }
  if ( !v5 )
    v6 = s;
  v15 = v30;
  if ( !v5 )
    v15 = v4;
  if ( v15 >= 4 )
  {
    v16 = v31;
    v17 = &v6[v15];
    v18 = v6;
    while ( 1 )
    {
      v19 = v15 - 3;
      if ( !v19 )
        goto LABEL_32;
      v20 = (char *)memchr(v18, 119, v19);
      if ( !v20 )
        goto LABEL_32;
      if ( *(_DWORD *)v20 == 779581303 )
        break;
      v18 = v20 + 1;
      v15 = v17 - (_BYTE *)v18;
      if ( v17 - (_BYTE *)v18 < 4 )
        goto LABEL_32;
    }
    if ( v20 == v17 )
    {
LABEL_32:
      v14 = s;
      goto LABEL_33;
    }
    v21 = v20 - v6;
    v14 = s;
    if ( v21 != -1 )
    {
      std::string::erase(&v25, v21, 4);
      v30 = v27;
      v5 = v25 & 1;
      v4 = (unsigned __int64)v25 >> 1;
    }
  }
  else
  {
    v16 = v31;
  }
LABEL_33:
  if ( v5 )
    v4 = v30;
  if ( v4 )
  {
    v22 = s;
    if ( v5 )
      v22 = ptr;
    if ( v22[v4 - 1] == 47 )
    {
      std::string::erase(&v25, v4 - 1, -1);
      v5 = v25 & 1;
    }
  }
  if ( v5 )
    v14 = (const char *)ptr;
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v23 = *(const char **)(a3 + 16);
  else
    v23 = (const char *)(a3 + 1);
  RBX::format(v16, "https://s3.amazonaws.com/setup.%s/%s", v14, v23);
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
  if ( (v32[0] & 1) != 0 )
    operator delete(v33);
  return v16;
}


// Address: 0x1f26050 | Name: _Z26BuildGenericPersistenceUrlRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_
__int64 __fastcall BuildGenericPersistenceUrl(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  char *v5; // rcx
  __int64 v6; // rax
  __int128 v8; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  __int128 v10; // [rsp+18h] [rbp-40h] BYREF
  void *v11; // [rsp+28h] [rbp-30h]
  unsigned __int8 v12[16]; // [rsp+30h] [rbp-28h] BYREF
  void *v13; // [rsp+40h] [rbp-18h]

  std::string::basic_string(&v8, a2);
  std::string::basic_string(v12, a3);
  ReplaceTopSubdomain(&v10, &v8, "gamepersistence");
  if ( (v8 & 1) != 0 )
  {
    *(_BYTE *)ptr = 0;
    *((_QWORD *)&v8 + 1) = 0;
  }
  else
  {
    LOWORD(v8) = 0;
  }
  std::string::reserve(&v8, 0);
  v8 = v10;
  ptr = v11;
  v4 = (unsigned __int64)(unsigned __int8)v10 >> 1;
  if ( (v10 & 1) != 0 )
    v4 = *((_QWORD *)&v8 + 1);
  v5 = (char *)&v8 + 1;
  if ( (v10 & 1) != 0 )
    v5 = (char *)v11;
  if ( !v4 || v5[v4 - 1] != 47 )
    std::string::append(&v8, "/", v11, v5);
  std::operator+<char>((__int64)&v10, (unsigned __int8 *)&v8, v12);
  v6 = std::string::append(&v10, "/");
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v6 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v6;
  *(_OWORD *)v6 = 0;
  *(_QWORD *)(v6 + 16) = 0;
  if ( (v10 & 1) == 0 )
  {
    if ( (v12[0] & 1) == 0 )
      goto LABEL_13;
LABEL_17:
    operator delete(v13);
    if ( (v8 & 1) == 0 )
      return a1;
    goto LABEL_14;
  }
  operator delete(v11);
  if ( (v12[0] & 1) != 0 )
    goto LABEL_17;
LABEL_13:
  if ( (v8 & 1) != 0 )
LABEL_14:
    operator delete(ptr);
  return a1;
}


// Address: 0x1f26200 | Name: _Z19BuildGenericGameUrlRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_
__int64 __fastcall BuildGenericGameUrl(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  char *v5; // rcx
  __int128 v7; // [rsp+0h] [rbp-58h] BYREF
  void *v8; // [rsp+10h] [rbp-48h]
  unsigned __int8 v9[8]; // [rsp+18h] [rbp-40h] BYREF
  __int64 v10; // [rsp+20h] [rbp-38h]
  void *ptr; // [rsp+28h] [rbp-30h]
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  char *v13; // [rsp+40h] [rbp-18h]

  std::string::basic_string(&v7, a2);
  std::string::basic_string(v9, a3);
  ReplaceTopSubdomain(&v12, &v7, "assetgame");
  if ( (v7 & 1) != 0 )
  {
    *(_BYTE *)v8 = 0;
    *((_QWORD *)&v7 + 1) = 0;
  }
  else
  {
    LOWORD(v7) = 0;
  }
  std::string::reserve(&v7, 0);
  v7 = v12;
  v8 = v13;
  v4 = (unsigned __int64)(unsigned __int8)v12 >> 1;
  if ( (v12 & 1) != 0 )
    v4 = *((_QWORD *)&v7 + 1);
  v5 = (char *)&v7 + 1;
  if ( (v12 & 1) != 0 )
    v5 = v13;
  if ( !v4 || v5[v4 - 1] != 47 )
    std::string::append(&v7, "/", v13, v5);
  if ( (v9[0] & 1) != 0 )
  {
    if ( !v10 )
      goto LABEL_20;
LABEL_13:
    if ( (v9[0] & 1) != 0 )
    {
      if ( *(_BYTE *)ptr != 47 )
        goto LABEL_20;
    }
    else if ( v9[1] != 47 )
    {
      goto LABEL_20;
    }
    std::string::erase(v9, 0, 1);
    goto LABEL_20;
  }
  if ( (unsigned __int64)v9[0] >> 1 )
    goto LABEL_13;
LABEL_20:
  std::operator+<char>(a1, (unsigned __int8 *)&v7, v9);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v7 & 1) != 0 )
    operator delete(v8);
  return a1;
}


// Address: 0x1f26390 | Name: _Z21GetGenericGameUrlHostRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE
__int64 __fastcall GetGenericGameUrlHost(__int64 a1, __int64 a2)
{
  ReplaceTopSubdomain(a1, a2, "assetgame");
  return a1;
}


// Address: 0x1f263b0 | Name: _Z15IsStudioEditUrlRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_
bool __fastcall IsStudioEditUrl(const std::string *baseUrl, const std::string *scriptUrl)
{
  unsigned __int64 v2; // rbx
  char v3; // r12
  _BYTE *v4; // r14
  const char *v5; // r15
  _BYTE *v6; // rbp
  unsigned __int64 v7; // r13
  signed __int64 v8; // rdx
  unsigned __int8 *v9; // r15
  const void *v10; // rax
  size_t v11; // rdx
  unsigned __int8 *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  char *v15; // rbp
  const void *v16; // rax
  size_t v17; // rdx
  char *v18; // rax
  __int64 v19; // rax
  _BYTE *v20; // rax
  unsigned __int8 v21; // r13
  unsigned __int64 v22; // rax
  bool v23; // r15
  unsigned int v24; // ebp
  unsigned __int64 v25; // r14
  unsigned __int64 v26; // rbx
  const unsigned __int16 **v27; // rax
  unsigned __int64 v28; // rsi
  _BYTE *v29; // rcx
  const unsigned __int16 **v30; // rdx
  _BYTE *v31; // r12
  __int64 v32; // rbx
  _BYTE *v33; // r15
  const unsigned __int16 **v34; // r13
  const __int32_t **v35; // rax
  unsigned __int64 v36; // rax
  unsigned __int8 v37; // r12
  unsigned __int64 v38; // rax
  bool v39; // r14
  unsigned int v40; // ebp
  unsigned __int64 v41; // r13
  unsigned __int64 v42; // rbx
  const unsigned __int16 **v43; // rax
  unsigned __int64 v44; // rsi
  char *v45; // rcx
  const unsigned __int16 **v46; // rdx
  _BYTE *v47; // r15
  __int64 v48; // rbx
  char *v49; // r14
  const unsigned __int16 **v50; // r12
  const __int32_t **v51; // rax
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rdx
  _BYTE *v54; // rcx
  int v55; // ebx
  unsigned __int8 v57; // [rsp+8h] [rbp-80h] BYREF
  _BYTE s[7]; // [rsp+9h] [rbp-7Fh] BYREF
  signed __int64 v59; // [rsp+10h] [rbp-78h]
  void *ptr; // [rsp+18h] [rbp-70h]
  unsigned __int8 v61; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v62[7]; // [rsp+21h] [rbp-67h] BYREF
  unsigned __int64 v63; // [rsp+28h] [rbp-60h]
  void *v64; // [rsp+30h] [rbp-58h]
  unsigned __int8 v65; // [rsp+38h] [rbp-50h] BYREF
  char v66; // [rsp+39h] [rbp-4Fh] BYREF
  unsigned __int64 v67; // [rsp+40h] [rbp-48h]
  void *v68; // [rsp+48h] [rbp-40h]
  const std::string *v69; // [rsp+50h] [rbp-38h]

  v69 = scriptUrl;
  std::string::basic_string(&v57, baseUrl);
  v2 = (unsigned __int64)v57 >> 1;
  v3 = v57 & 1;
  v4 = ptr;
  v5 = s;
  v6 = ptr;
  if ( (v57 & 1) == 0 )
    v6 = s;
  v7 = v59;
  v8 = v59;
  if ( (v57 & 1) == 0 )
    v8 = (unsigned __int64)v57 >> 1;
  if ( v8 >= 3 )
  {
    v9 = &v6[v8];
    v10 = v6;
    while ( 1 )
    {
      v11 = v8 - 2;
      if ( !v11 )
        goto LABEL_15;
      v12 = (unsigned __int8 *)memchr(v10, 58, v11);
      if ( !v12 )
        goto LABEL_15;
      if ( !(*(_WORD *)v12 ^ 0x2F3A | v12[2] ^ 0x2F) )
        break;
      v10 = v12 + 1;
      v8 = v9 - (_BYTE *)v10;
      if ( v9 - (_BYTE *)v10 < 3 )
        goto LABEL_15;
    }
    if ( v12 == v9 )
    {
LABEL_15:
      v5 = s;
      goto LABEL_16;
    }
    v13 = v12 - v6;
    v5 = s;
    if ( v13 != -1 )
    {
      std::string::erase(&v57, 0, v13 + 3);
      v7 = v59;
      v4 = ptr;
      v3 = v57 & 1;
      v2 = (unsigned __int64)v57 >> 1;
    }
  }
LABEL_16:
  if ( !v3 )
    v4 = s;
  v14 = v7;
  if ( !v3 )
    v14 = v2;
  if ( v14 >= 4 )
  {
    v15 = &v4[v14];
    v16 = v4;
    do
    {
      v17 = v14 - 3;
      if ( !v17 )
        break;
      v18 = (char *)memchr(v16, 119, v17);
      if ( !v18 )
        break;
      if ( *(_DWORD *)v18 == 779581303 )
      {
        if ( v18 != v15 )
        {
          v19 = v18 - v4;
          if ( v19 != -1 )
          {
            std::string::erase(&v57, v19, 4);
            v7 = v59;
            v3 = v57 & 1;
            v2 = (unsigned __int64)v57 >> 1;
          }
        }
        break;
      }
      v16 = v18 + 1;
      v14 = v15 - (_BYTE *)v16;
    }
    while ( v15 - (_BYTE *)v16 >= 4 );
  }
  if ( v3 )
    v2 = v7;
  if ( v2 )
  {
    v20 = s;
    if ( v3 )
      v20 = ptr;
    if ( v20[v2 - 1] == 47 )
    {
      std::string::erase(&v57, v2 - 1, -1);
      v3 = v57 & 1;
    }
  }
  if ( v3 )
    v5 = (const char *)ptr;
  RBX::format((RBX *)&v61, "https://assetgame.%s/game/edit.ashx?", v5);
  v21 = v61;
  v22 = (unsigned __int64)v61 >> 1;
  v23 = (v61 & 1) == 0;
  if ( (v61 & 1) != 0 )
    v22 = v63;
  if ( v22 )
  {
    v24 = 1;
    v25 = 0;
    v26 = v63;
    v27 = __ctype_b_loc();
    v28 = v26;
    v29 = v62;
    v30 = v27;
    do
    {
      v31 = v29;
      if ( !v23 )
        v31 = v64;
      v32 = (unsigned __int8)v31[v25];
      if ( ((*v30)[v32] & 0x100) != 0 )
      {
        if ( (unsigned int)(v32 + 128) <= 0x17F )
        {
          v33 = v29;
          v34 = v30;
          v35 = __ctype_tolower_loc();
          v30 = v34;
          v29 = v33;
          LODWORD(v32) = (*v35)[v32];
        }
        v31[v25] = v32;
        v21 = v61;
        v28 = v63;
      }
      v25 = v24;
      v23 = (v21 & 1) == 0;
      v36 = v21 >> 1;
      if ( (v21 & 1) != 0 )
        v36 = v28;
      ++v24;
    }
    while ( v36 > v25 );
  }
  std::string::basic_string(&v65, v69);
  v37 = v65;
  v38 = (unsigned __int64)v65 >> 1;
  v39 = (v65 & 1) == 0;
  if ( (v65 & 1) != 0 )
    v38 = v67;
  if ( v38 )
  {
    v40 = 1;
    v41 = 0;
    v42 = v67;
    v43 = __ctype_b_loc();
    v44 = v42;
    v45 = &v66;
    v46 = v43;
    do
    {
      v47 = v45;
      if ( !v39 )
        v47 = v68;
      v48 = (unsigned __int8)v47[v41];
      if ( ((*v46)[v48] & 0x100) != 0 )
      {
        if ( (unsigned int)(v48 + 128) <= 0x17F )
        {
          v49 = v45;
          v50 = v46;
          v51 = __ctype_tolower_loc();
          v46 = v50;
          v45 = v49;
          LODWORD(v48) = (*v51)[v48];
        }
        v47[v41] = v48;
        v37 = v65;
        v44 = v67;
      }
      v41 = v40;
      v39 = (v37 & 1) == 0;
      v52 = v37 >> 1;
      if ( (v37 & 1) != 0 )
        v52 = v44;
      ++v40;
    }
    while ( v52 > v41 );
  }
  v53 = (unsigned __int64)v61 >> 1;
  if ( (v61 & 1) != 0 )
    v53 = v63;
  v54 = v62;
  if ( (v61 & 1) != 0 )
    v54 = v64;
  v55 = std::string::compare(&v65, 0, v53, v54, v53);
  if ( (v65 & 1) == 0 )
  {
    if ( (v61 & 1) == 0 )
      goto LABEL_71;
LABEL_75:
    operator delete(v64);
    if ( (v57 & 1) == 0 )
      return v55 == 0;
    goto LABEL_72;
  }
  operator delete(v68);
  if ( (v61 & 1) != 0 )
    goto LABEL_75;
LABEL_71:
  if ( (v57 & 1) != 0 )
LABEL_72:
    operator delete(ptr);
  return v55 == 0;
}


// Address: 0x1f26810 | Name: _Z7getHostPKc
char *__fastcall getHost(char *a1, const char *a2)
{
  char *v2; // rax
  const char *v3; // rbx
  char *v4; // r15
  unsigned __int64 v5; // r13
  char *v6; // r8
  const char *v7; // rax
  const char *v8; // rbp
  signed __int64 v9; // r15
  __int64 v10; // rdx
  unsigned __int8 v11; // r13
  unsigned __int64 v12; // rax
  bool v13; // r15
  char *v14; // r12
  unsigned int v15; // ebp
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rbx
  const unsigned __int16 **v18; // rax
  unsigned __int64 v19; // rsi
  char *v20; // rcx
  const unsigned __int16 **v21; // rdx
  char *v22; // r12
  __int64 v23; // rbx
  char *v24; // r15
  const unsigned __int16 **v25; // r13
  const __int32_t **v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v29; // rbp
  __int64 v30; // rdx
  __int64 v31; // rsi
  __int64 v32; // rdi
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int64 v37; // rsi
  __int64 v38; // rdx
  __int128 v39; // xmm1

  v2 = strstr(a2, "://");
  v3 = v2 + 3;
  if ( !v2 )
    v3 = a2;
  v4 = strchr(v3, 47);
  if ( !v4 )
    v4 = (char *)&v3[strlen(v3)];
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  v5 = v4 - v3;
  v6 = a1;
  if ( (unsigned __int64)(v4 - v3) >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(a1);
    JUMPOUT(0x1F26AC8);
  }
  if ( v5 <= 0x16 )
  {
    *a1 = 2 * v5;
    v7 = a1 + 1;
    if ( v3 == v4 )
      goto LABEL_16;
LABEL_8:
    if ( v5 < 0x20 || v7 < v4 && v3 < &v4[v7 - v3] )
    {
      v8 = v7;
      goto LABEL_12;
    }
    v29 = v5 & 0xFFFFFFFFFFFFFFE0LL;
    v30 = ((unsigned __int8)(((v5 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v5 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v32 = v30 - ((((v5 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v31 = 0;
      do
      {
        v33 = *(_OWORD *)&v3[v31 + 16];
        *(_OWORD *)&v7[v31] = *(_OWORD *)&v3[v31];
        *(_OWORD *)&v7[v31 + 16] = v33;
        v34 = *(_OWORD *)&v3[v31 + 48];
        *(_OWORD *)&v7[v31 + 32] = *(_OWORD *)&v3[v31 + 32];
        *(_OWORD *)&v7[v31 + 48] = v34;
        v35 = *(_OWORD *)&v3[v31 + 80];
        *(_OWORD *)&v7[v31 + 64] = *(_OWORD *)&v3[v31 + 64];
        *(_OWORD *)&v7[v31 + 80] = v35;
        v36 = *(_OWORD *)&v3[v31 + 112];
        *(_OWORD *)&v7[v31 + 96] = *(_OWORD *)&v3[v31 + 96];
        *(_OWORD *)&v7[v31 + 112] = v36;
        v31 += 128;
        v32 += 4;
      }
      while ( v32 );
      if ( (((unsigned __int8)(((v5 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_38;
    }
    else
    {
      v31 = 0;
      if ( (((unsigned __int8)(((v5 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_38:
        if ( v29 == v5 )
        {
LABEL_14:
          v7 += v5;
          goto LABEL_16;
        }
        v3 += v29;
        v8 = &v7[v29];
LABEL_12:
        v9 = v4 - v3;
        v10 = 0;
        do
        {
          v8[v10] = v3[v10];
          ++v10;
        }
        while ( v9 != v10 );
        goto LABEL_14;
      }
    }
    v37 = v31 + 16;
    v38 = -v30;
    do
    {
      v39 = *(_OWORD *)&v3[v37];
      *(_OWORD *)&v7[v37 - 16] = *(_OWORD *)&v3[v37 - 16];
      *(_OWORD *)&v7[v37] = v39;
      v37 += 32;
      ++v38;
    }
    while ( v38 );
    goto LABEL_38;
  }
  v7 = (const char *)operator new((v5 + 16) & 0xFFFFFFFFFFFFFFF0LL);
  v6 = a1;
  *((_QWORD *)a1 + 2) = v7;
  *(_QWORD *)a1 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  *((_QWORD *)a1 + 1) = v5;
  if ( v3 != v4 )
    goto LABEL_8;
LABEL_16:
  *v7 = 0;
  v11 = *v6;
  v12 = (unsigned __int64)(unsigned __int8)*v6 >> 1;
  v13 = (*v6 & 1) == 0;
  if ( (*v6 & 1) != 0 )
    v12 = *((_QWORD *)v6 + 1);
  if ( v12 )
  {
    v14 = v6 + 1;
    v15 = 1;
    v16 = 0;
    v17 = *((_QWORD *)v6 + 1);
    v18 = __ctype_b_loc();
    v19 = v17;
    v20 = v14;
    v6 = a1;
    v21 = v18;
    do
    {
      v22 = v20;
      if ( !v13 )
        v22 = (char *)*((_QWORD *)v6 + 2);
      v23 = (unsigned __int8)v22[v16];
      if ( ((*v21)[v23] & 0x100) != 0 )
      {
        if ( (unsigned int)(v23 + 128) <= 0x17F )
        {
          v24 = v20;
          v25 = v21;
          v26 = __ctype_tolower_loc();
          v21 = v25;
          v20 = v24;
          v6 = a1;
          LODWORD(v23) = (*v26)[v23];
        }
        v22[v16] = v23;
        v11 = *v6;
        v19 = *((_QWORD *)v6 + 1);
      }
      v16 = v15;
      v13 = (v11 & 1) == 0;
      v27 = v11 >> 1;
      if ( (v11 & 1) != 0 )
        v27 = v19;
      ++v15;
    }
    while ( v27 > v16 );
  }
  return v6;
}


// Address: 0x1f26ad0 | Name: _Z7getHostRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE
char *__fastcall getHost(char *a1, __int64 a2)
{
  const char *v2; // rsi

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = *(const char **)(a2 + 16);
  else
    v2 = (const char *)(a2 + 1);
  getHost(a1, v2);
  return a1;
}


// Address: 0x1f26af0 | Name: _Z10SetBaseURLRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE
void __fastcall SetBaseURL(const std::string *baseUrl)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9
  const char *v5; // rbx
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  _BYTE v10[16]; // [rsp+8h] [rbp-40h] BYREF
  void *v11; // [rsp+18h] [rbp-30h]
  char v12[16]; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  std::string::operator=((soap *)defaultBaseUrl, (int)baseUrl, v1, v2, v3, v4);
  if ( (*(_BYTE *)baseUrl & 1) != 0 )
    v5 = (const char *)*((_QWORD *)baseUrl + 2);
  else
    v5 = (char *)baseUrl + 1;
  getHost(v12, v5);
  ReplaceTopSubdomain(v10, v12, &uri_string);
  if ( (v12[0] & 1) != 0 )
    operator delete(ptr);
  std::string::operator=((soap *)defaultRobloxHost, (int)v10, v6, v7, v8, v9);
  if ( (v10[0] & 1) != 0 )
    operator delete(v11);
}


// Address: 0x1f26bb0 | Name: _Z24GetDefaultHostForBaseUrlRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE
__int64 __fastcall GetDefaultHostForBaseUrl(__int64 a1, __int64 a2)
{
  const char *v2; // rsi
  char v4[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = *(const char **)(a2 + 16);
  else
    v2 = (const char *)(a2 + 1);
  getHost(v4, v2);
  ReplaceTopSubdomain(a1, v4, &uri_string);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1f26c20 | Name: _Z10GetBaseURLv
const std::string *__cdecl GetBaseURL()
{
  return defaultBaseUrl;
}


// Address: 0x1f26c30 | Name: _Z11GetBaseHostv
const std::string *__cdecl GetBaseHost()
{
  return defaultRobloxHost;
}


// Address: 0x1f26c40 | Name: _Z20isBaseHostProductionv
bool __cdecl isBaseHostProduction()
{
  unsigned __int64 v0; // rax

  v0 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v0 & 1) != 0 )
  {
    if ( *((_QWORD *)defaultRobloxHost + 1) != 11 )
      return 0;
  }
  else if ( v0 >> 1 != 11 )
  {
    return 0;
  }
  return (unsigned int)std::string::compare(defaultRobloxHost, 0, -1, ".roblox.com", 11) == 0;
}


// Address: 0x1f26c90 | Name: _Z19isRobloxServiceHostRKN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEES6_
bool __fastcall isRobloxServiceHost(const boost::string_view *host, const boost::string_view *topSubDomain)
{
  size_t len; // rbx
  size_t v3; // r12
  std::string *v4; // r15
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // rax
  const char *ptr; // r14
  size_t v8; // rdx
  int v9; // ecx
  bool result; // al
  bool v11; // cf
  size_t v12; // rbx
  size_t v13; // rbp
  size_t v14; // rdx
  const void *v15; // r15
  __int64 v16; // rax
  _QWORD v17[8]; // [rsp+8h] [rbp-40h] BYREF

  len = host->len_;
  v3 = topSubDomain->len_;
  v4 = defaultRobloxHost;
  v5 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v5 & 1) != 0 )
    v6 = *((_QWORD *)defaultRobloxHost + 1);
  else
    v6 = v5 >> 1;
  if ( len != v3 + v6 )
    return 0;
  ptr = host->ptr_;
  v8 = host->len_;
  if ( len > v3 )
    v8 = topSubDomain->len_;
  if ( v8 )
  {
    v9 = memcmp(host->ptr_, topSubDomain->ptr_, v8);
    result = 0;
    if ( len < v3 || v9 )
      return result;
    goto LABEL_13;
  }
  if ( len < v3 )
    return 0;
LABEL_13:
  v11 = len < v3;
  v12 = len - v3;
  if ( v11 )
  {
    std::logic_error::logic_error((std::logic_error *)v17, "string_view::substr");
    v17[0] = (char *)&`vtable for'std::out_of_range + 16;
    boost::exception_detail::throw_exception_<std::out_of_range>(
      (const std::out_of_range *)v17,
      "basic_string_view<charT, traits> boost::basic_string_view<char, std::__1::char_traits<char> >::substr(boost::basic"
      "_string_view::size_type, boost::basic_string_view::size_type) const [charT = char, traits = std::__1::char_traits<char>]",
      "/opt/buildagent/work/Contrib2/boost_1_56_0/include/boost/utility/string_view.hpp",
      192);
  }
  if ( (v5 & 1) != 0 )
    v13 = *((_QWORD *)v4 + 1);
  else
    v13 = (unsigned __int8)v5 >> 1;
  v14 = v12;
  if ( v12 > v13 )
    v14 = v13;
  if ( !v14
    || ((v5 & 1) == 0 ? (v15 = (char *)v4 + 1) : (v15 = (const void *)*((_QWORD *)v4 + 2)),
        LODWORD(v16) = memcmp(&ptr[v3], v15, v14),
        !(_DWORD)v16) )
  {
    v16 = v12 != v13;
  }
  return (_DWORD)v16 == 0;
}


// Address: 0x1f26dc0 | Name: _Z20getRobloxServiceHostPKc
const char *__fastcall getRobloxServiceHost(const char *a1, const char *a2)
{
  unsigned __int64 v2; // rcx
  _BYTE *v3; // rcx

  v2 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v2 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v2 & 1) == 0 )
  {
    v3 = (char *)defaultRobloxHost + 1;
    if ( a2 )
      goto LABEL_5;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  v3 = (_BYTE *)*((_QWORD *)defaultRobloxHost + 2);
  if ( !a2 )
    goto LABEL_10;
LABEL_5:
  if ( *v3 != 46 )
    goto LABEL_10;
  std::operator+<char>(a1, a2, defaultRobloxHost);
  return a1;
}


// Address: 0x1f26e30 | Name: _Z22getRobloxABTestingHostv
__int64 __fastcall getRobloxABTestingHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "abtesting", defaultRobloxHost);
  return a1;
}


// Address: 0x1f26ea0 | Name: _Z20getRobloxCatalogHostv
__int64 __fastcall getRobloxCatalogHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "catalog", defaultRobloxHost);
  return a1;
}


// Address: 0x1f26f10 | Name: _Z16getRobloxApiHostv
__int64 __fastcall getRobloxApiHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "api", defaultRobloxHost);
  return a1;
}


// Address: 0x1f26f80 | Name: _Z17getRobloxApisHostv
__int64 __fastcall getRobloxApisHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "apis", defaultRobloxHost);
  return a1;
}


// Address: 0x1f26ff0 | Name: _Z17getRobloxAuthHostv
__int64 __fastcall getRobloxAuthHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "auth", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27060 | Name: _Z22getRobloxAssetgameHostv
__int64 __fastcall getRobloxAssetgameHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "assetgame", defaultRobloxHost);
  return a1;
}


// Address: 0x1f270d0 | Name: _Z16getRobloxWwwHostv
__int64 __fastcall getRobloxWwwHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "www", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27140 | Name: _Z17getRobloxDataHostv
__int64 __fastcall getRobloxDataHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "data", defaultRobloxHost);
  return a1;
}


// Address: 0x1f271b0 | Name: _Z33getRobloxEphemeralcountersApiHostv
__int64 __fastcall getRobloxEphemeralcountersApiHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "ephemeralcounters.api", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27220 | Name: _Z38getRobloxGameSearchUITreatmentsApiHostv
__int64 __fastcall getRobloxGameSearchUITreatmentsApiHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "gamesearchuitreatments.api", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27290 | Name: _Z21getRobloxGameJoinHostv
__int64 __fastcall getRobloxGameJoinHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "gamejoin", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27300 | Name: _Z21getRobloxPresenceHostv
__int64 __fastcall getRobloxPresenceHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "presence", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27370 | Name: _Z19getRobloxChatV2Hostv
__int64 __fastcall getRobloxChatV2Host(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "chat", defaultRobloxHost);
  return a1;
}


// Address: 0x1f273e0 | Name: _Z24getRobloxDiscussionsHostv
__int64 __fastcall getRobloxDiscussionsHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "discussions", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27450 | Name: _Z21getRobloxContactsHostv
__int64 __fastcall getRobloxContactsHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "contacts", defaultRobloxHost);
  return a1;
}


// Address: 0x1f274c0 | Name: _Z28getRobloxPremiumFeaturesHostv
__int64 __fastcall getRobloxPremiumFeaturesHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "premiumfeatures", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27530 | Name: _Z18getRobloxGamesHostv
__int64 __fastcall getRobloxGamesHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "games", defaultRobloxHost);
  return a1;
}


// Address: 0x1f275a0 | Name: _Z20getRobloxFriendsHostv
__int64 __fastcall getRobloxFriendsHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "friends", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27610 | Name: _Z19getRobloxGroupsHostv
__int64 __fastcall getRobloxGroupsHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "groups", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27680 | Name: _Z21getClientSettingsHostv
__int64 __fastcall getClientSettingsHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "clientsettings", defaultRobloxHost);
  return a1;
}


// Address: 0x1f276f0 | Name: _Z20getRobloxDevelopHostv
__int64 __fastcall getRobloxDevelopHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "develop", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27760 | Name: _Z19getRobloxAvatarHostv
__int64 __fastcall getRobloxAvatarHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "avatar", defaultRobloxHost);
  return a1;
}


// Address: 0x1f277d0 | Name: _Z22getRobloxInventoryHostv
__int64 __fastcall getRobloxInventoryHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "inventory", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27840 | Name: _Z20getRobloxEconomyHostv
__int64 __fastcall getRobloxEconomyHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "economy", defaultRobloxHost);
  return a1;
}


// Address: 0x1f278b0 | Name: _Z30getRobloxItemConfigurationHostv
__int64 __fastcall getRobloxItemConfigurationHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "itemconfiguration", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27920 | Name: _Z20getRobloxPublishHostv
__int64 __fastcall getRobloxPublishHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "publish", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27990 | Name: _Z26getRobloxNotificationsHostv
__int64 __fastcall getRobloxNotificationsHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "notifications", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27a00 | Name: _Z21getRobloxGameI18nHostv
__int64 __fastcall getRobloxGameI18nHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "gameinternationalization", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27a70 | Name: _Z19getRobloxLocaleHostv
__int64 __fastcall getRobloxLocaleHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "locale", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27ae0 | Name: _Z31getRobloxLocalizationTablesHostv
__int64 __fastcall getRobloxLocalizationTablesHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "localizationtables", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27b50 | Name: _Z29getRobloxTranslationRolesHostv
__int64 __fastcall getRobloxTranslationRolesHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "translationroles", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27bc0 | Name: _Z19getRobloxPointsHostv
__int64 __fastcall getRobloxPointsHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "points", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27c30 | Name: _Z23getRobloxThumbnailsHostv
__int64 __fastcall getRobloxThumbnailsHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "thumbnails", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27ca0 | Name: _Z23getRobloxFollowingsHostv
__int64 __fastcall getRobloxFollowingsHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "followings", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27d10 | Name: _Z19getRobloxBadgesHostv
__int64 __fastcall getRobloxBadgesHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "badges", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27d80 | Name: _Z26getRobloxAssetdeliveryHostv
__int64 __fastcall getRobloxAssetdeliveryHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "assetdelivery", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27df0 | Name: _Z20getRobloxMetricsHostv
__int64 __fastcall getRobloxMetricsHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "metrics", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27e60 | Name: _Z18getRobloxVoiceHostv
__int64 __fastcall getRobloxVoiceHost(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = *(unsigned __int8 *)defaultRobloxHost;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)defaultRobloxHost + 1) )
      goto LABEL_10;
  }
  else if ( !(v1 >> 1) )
  {
    goto LABEL_10;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( **((_BYTE **)defaultRobloxHost + 2) == 46 )
      goto LABEL_9;
LABEL_10:
    std::string::basic_string(a1, defaultRobloxHost);
    return a1;
  }
  if ( *((_BYTE *)defaultRobloxHost + 1) != 46 )
    goto LABEL_10;
LABEL_9:
  std::operator+<char>(a1, "voice", defaultRobloxHost);
  return a1;
}


// Address: 0x1f27ed0 | Name: _Z13SetIsEmulatorb
void __fastcall SetIsEmulator(bool isEmulator)
{
  defaultIsEmulator = isEmulator;
}


// Address: 0x1f27ee0 | Name: _Z13GetIsEmulatorv
bool __cdecl GetIsEmulator()
{
  return defaultIsEmulator;
}


// Address: 0x1f27ef0 | Name: _GLOBAL__sub_I_RobloxServicesTools.cpp
void __cdecl GLOBAL__sub_I_RobloxServicesTools_cpp()
{
  char *v0; // rax

  qword_2AB78F8 = (__int64)boost::system::generic_category();
  qword_2AB7900 = (__int64)boost::system::generic_category();
  qword_2AB7908 = (__int64)boost::system::system_category();
  stru_2AB7910.value = 0;
  stru_2AB7910.name = "UseHttpDefaultUrlSchema";
  dword_2AB7920 = FLog::RegisterFlag("UseHttpDefaultUrlSchema", &stru_2AB7910, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB7928.value = 0;
  stru_2AB7928.name = "QQSupportBuildGenericApiUrl";
  dword_2AB7938 = FLog::RegisterFlag("QQSupportBuildGenericApiUrl", &stru_2AB7928, FastVarType::FASTVARTYPE_STATIC);
  v0 = (char *)operator new(0x30u);
  *((_OWORD *)v0 + 2) = 0;
  *((_OWORD *)v0 + 1) = 0;
  *(_OWORD *)v0 = 0;
  g_globalState = (GlobalState *)v0;
  defaultBaseUrl = (std::string *)v0;
  defaultRobloxHost = (std::string *)(v0 + 24);
}


