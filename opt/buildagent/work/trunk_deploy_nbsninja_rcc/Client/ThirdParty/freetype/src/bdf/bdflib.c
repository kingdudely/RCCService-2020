// Address: 0x27e8d00 | Name: _bdf_parse_start
FT_Error __fastcall bdf_parse_start(
        char *line,
        unsigned __int64 linelen,
        unsigned __int64 lineno,
        void *call_data,
        void *client_data)
{
  __int64 v7; // r12
  FT_MemoryRec_ *v8; // r15
  __int64 v9; // r14
  FT_MemoryRec_ *v10; // r14
  FT_Error v11; // r15d
  unsigned __int64 v12; // r14
  __int64 v13; // rax
  unsigned __int64 v14; // r13
  FT_MemoryRec_ *v15; // rdi
  char *v16; // rax
  char *v17; // rbp
  size_t v18; // r15
  unsigned __int64 v19; // r13
  char *v20; // rax
  char *v21; // rbx
  char *v22; // rbp
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  hashtable *v25; // rax
  hashtable *v26; // r13
  hashtable *v27; // r13
  const bdf_property_t *v28; // rbx
  size_t i; // rbp
  FT_Error v30; // eax
  _DWORD *v31; // rbx
  _QWORD *v32; // rbp
  __int64 v33; // rax
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  FT_MemoryRec_ *v40; // r14
  const char ***v41; // r12
  __int64 v42; // rax
  const void ***v43; // r13
  FT_MemoryRec_ *v44; // r12
  char *v45; // rax
  char v46; // bl
  _QWORD *v47; // r14
  FT_MemoryRec_ *v48; // rdi
  const unsigned __int8 *v49; // r8
  __int64 v50; // r9
  unsigned __int64 v51; // rax
  __int64 v52; // rcx
  char *v53; // r14
  _BYTE *v54; // r12
  _QWORD *v55; // r8
  char *v56; // rax
  char v57; // si
  _QWORD *v58; // r10
  const unsigned __int8 *v59; // r9
  unsigned __int16 v60; // di
  unsigned __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // r8
  unsigned __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // r8
  unsigned __int64 v67; // rcx
  char *v68; // r14
  _QWORD *v69; // rcx
  _QWORD *v70; // r8
  char *v71; // rax
  char v72; // si
  _QWORD *v73; // r11
  const unsigned __int8 *v74; // rdx
  __int64 v75; // rdi
  FT_Long v76; // rcx
  unsigned __int64 v77; // rdi
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rsi
  int v81; // ebx
  __int64 v82; // rcx
  const char *v83; // rbx
  __int64 v84; // rbp
  const char *v85; // rdx
  __int64 j; // rcx
  char v87; // al
  char *v88; // rdx
  size_t v89; // rbp
  FT_Pointer v90; // rax
  const void **v91; // rbp
  const char *v92; // rbx
  const void **v93; // rax
  FT_MemoryRec_ *v94; // rcx
  size_t v95; // rax
  unsigned __int64 v96; // r15
  __int64 v97; // rbp
  int v98; // ecx
  char *v99; // rax
  int v100; // esi
  unsigned int v101; // edx
  FT_Pointer v102; // rax
  __int64 v103; // rcx
  int v104; // ecx
  char *v105; // rax
  int v106; // ecx
  int v107; // ecx
  unsigned int v108; // edx
  unsigned __int8 v109; // cf
  _WORD *v110; // r10
  char *v111; // rsi
  char v112; // bp
  const unsigned __int8 *v113; // rdi
  unsigned __int16 v114; // cx
  int v115; // edx
  char *v116; // rsi
  int v117; // eax
  int v118; // edx
  int v119; // eax
  unsigned int v120; // ebx
  char *v121; // rax
  char v122; // r9
  _BYTE *v123; // rsi
  char v124; // bp
  const unsigned __int8 *v125; // rdi
  __int16 v126; // r11
  int v127; // eax
  int v128; // eax
  char *v129; // rsi
  int v130; // ebx
  int v131; // ecx
  unsigned int v132; // eax
  _BYTE *v133; // rax
  char v134; // r8
  _BYTE *v135; // rsi
  char v136; // bp
  const unsigned __int8 *v137; // rdi
  __int16 v138; // r9
  int v139; // eax
  int v140; // ecx
  char *v141; // rsi
  int v142; // ecx
  int v143; // ebx
  unsigned int v144; // eax
  int v145; // ecx
  char *v146; // rax
  int v147; // ecx
  unsigned int v148; // ebx
  __int64 v149; // r9
  char *v150; // rdx
  char v151; // al
  const unsigned __int8 *v152; // rsi
  __int64 v153; // rbp
  int v154; // ecx
  char *v155; // rdx
  __int64 v156; // rbx
  int v157; // edi
  unsigned int v158; // ecx
  char *v159; // rdx
  char v160; // di
  const unsigned __int8 *v161; // rsi
  __int64 v162; // rbp
  int v163; // ecx
  char *v164; // rdx
  __int64 v165; // rbx
  int v166; // eax
  unsigned int v167; // ecx
  _BYTE *v168; // rcx
  char v169; // r8
  _BYTE *v170; // rdx
  char v171; // bp
  const unsigned __int8 *v172; // rsi
  __int16 v173; // di
  _WORD *v174; // r9
  int v175; // ecx
  char *v176; // rdx
  int v177; // ebx
  int v178; // eax
  unsigned int v179; // ecx
  int v180; // eax
  unsigned __int64 v182; // rax
  __int64 v183; // rcx
  __int64 v184; // rcx
  __int64 v185; // rcx
  FT_Error v186; // [rsp+4h] [rbp-164h] BYREF
  _QWORD *v187; // [rsp+8h] [rbp-160h]
  _bdf_list_t list; // [rsp+10h] [rbp-158h] BYREF
  FT_Error p_error[64]; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int64 v190; // [rsp+130h] [rbp-38h]

  v187 = call_data;
  v190 = __readfsqword(0x28u);
  v186 = 0;
  v7 = *((_QWORD *)client_data + 7);
  if ( v7 )
    v8 = *(FT_MemoryRec_ **)((char *)&stru_880F8.r_offset + v7);
  else
    v8 = 0;
  if ( !strncmp(line, "COMMENT", 7u) )
  {
    v12 = (unsigned __int8)line[7];
    if ( v12 <= 0x20 )
    {
      v13 = 0x100002601LL;
      if ( _bittest64(&v13, v12) )
      {
        v11 = 0;
        if ( v7 && *(_DWORD *)(*((_QWORD *)client_data + 8) + 8LL) )
        {
          v14 = ((_BYTE)v12 == 0) + linelen;
          v15 = *(FT_MemoryRec_ **)((char *)&stru_880F8.r_offset + v7);
          p_error[0] = 0;
          v16 = (char *)ft_mem_realloc(
                          v15,
                          1,
                          *(_QWORD *)(v7 + 160),
                          *(_QWORD *)(v7 + 160) + v14 - 7,
                          *(void **)(v7 + 152),
                          p_error);
          *(_QWORD *)(v7 + 152) = v16;
          v11 = p_error[0];
          if ( !p_error[0] )
          {
            v17 = v16;
            v18 = v14 - 8;
            v19 = v14 - 7;
            v20 = line + 7;
            v21 = line + 8;
            if ( !(_BYTE)v12 )
              v21 = v20;
            v22 = &v17[*(_QWORD *)(v7 + 160)];
            memcpy(v22, v21, v18);
            v22[v18] = 10;
            *(_QWORD *)(v7 + 160) += v19;
            v11 = p_error[0];
          }
          v186 = v11;
        }
        return v11;
      }
    }
  }
  v9 = *(_QWORD *)client_data;
  if ( (*(_QWORD *)client_data & 1) == 0 )
  {
    v10 = (FT_MemoryRec_ *)*((_QWORD *)client_data + 34829);
    if ( !strncmp(line, "STARTFONT", 9u)
      && (v23 = (unsigned __int8)line[9], v23 <= 0x20)
      && (v24 = 0x100002601LL, _bittest64(&v24, v23)) )
    {
      *(_QWORD *)client_data = 1;
      *((_QWORD *)client_data + 7) = 0;
      v25 = (hashtable *)ft_mem_alloc(v10, (FT_Long)&stru_88128, &v186);
      v11 = v186;
      if ( !v186 )
      {
        v26 = v25;
        *((_QWORD *)client_data + 7) = v25;
        *(unsigned __int64 *)((char *)&stru_880F8.r_offset + (_QWORD)v25) = *((_QWORD *)client_data + 34829);
        *((_QWORD *)client_data + 34829) = 0;
        p_error[0] = 0;
        *(unsigned __int64 *)((char *)&stru_88110.r_offset + (_QWORD)v25) = 0xF100000050LL;
        v25[23222].used = 0;
        v25[23222].table = (hashnode *)ft_mem_realloc(v10, 8, 0, 241, 0, p_error);
        v11 = p_error[0];
        v186 = p_error[0];
        if ( !p_error[0] )
        {
          v187 = client_data;
          v27 = v26 + 23222;
          v28 = bdf_properties;
          for ( i = 0; i < 0x53; ++i )
          {
            v30 = hash_insert(v28->name, i, v27, v10);
            v186 = v30;
            if ( v30 )
              return v30;
            ++v28;
          }
          v31 = ft_mem_alloc(v10, 24, &v186);
          v32 = v187;
          *(_QWORD *)(v187[7] + 232LL) = v31;
          v11 = v186;
          if ( !v186 )
          {
            p_error[0] = 0;
            *(_QWORD *)v31 = 0xF100000050LL;
            v31[2] = 0;
            *((_QWORD *)v31 + 2) = ft_mem_realloc(v10, 8, 0, 241, 0, p_error);
            v11 = p_error[0];
            v186 = p_error[0];
            if ( !p_error[0] )
            {
              v33 = v32[7];
              *(_DWORD *)(v33 + 48) = *(_DWORD *)(v32[8] + 12LL);
              *(_QWORD *)(v33 + 56) = -1;
              return 0;
            }
          }
        }
      }
    }
    else
    {
      v186 = 176;
      return 176;
    }
    return v11;
  }
  if ( !strncmp(line, "STARTPROPERTIES", 0xFu) )
  {
    v34 = (unsigned __int8)line[15];
    if ( v34 <= 0x20 )
    {
      v35 = 0x100002601LL;
      if ( _bittest64(&v35, v34) )
      {
        if ( (v9 & 8) == 0 )
          goto LABEL_36;
        v44 = v8;
        v11 = bdf_list_split((_bdf_list_t *)((char *)client_data + 278600), " +", line, linelen);
        v186 = v11;
        if ( v11 )
          return v11;
        v45 = *(char **)(*((_QWORD *)client_data + 34825) + 8LL);
        if ( !v45 )
        {
          v76 = 0;
          v47 = client_data;
          v48 = v44;
LABEL_111:
          *(_QWORD *)(v47[7] + 128LL) = v76;
          v47[1] = v76;
          v102 = ft_mem_realloc(v48, 24, 0, v76, 0, &v186);
          v103 = v47[7];
          *(_QWORD *)(v103 + 144) = v102;
          v11 = v186;
          if ( v186 )
          {
            *(_QWORD *)(v103 + 128) = 0;
            return v11;
          }
          *(_BYTE *)v47 |= 0x10u;
          *v187 = bdf_parse_properties;
          return 0;
        }
        v46 = *v45;
        v47 = client_data;
        v48 = v44;
        if ( !*v45 )
        {
LABEL_110:
          v76 = 0;
          goto LABEL_111;
        }
        v49 = ddigits;
        if ( v46 == 48 )
        {
          if ( ((unsigned __int8)v45[1] | 0x20) == 0x78 )
          {
            v46 = v45[2];
            v45 += 2;
            v49 = hdigits;
            v50 = 16;
            goto LABEL_106;
          }
          v46 = 48;
        }
        v50 = 10;
LABEL_106:
        v98 = v49[(unsigned __int64)(unsigned __int8)v46 >> 3];
        if ( _bittest(&v98, v46 & 7) )
        {
          v99 = v45 + 1;
          v76 = 0;
          do
          {
            v76 = a2i[v46] + v50 * v76;
            v46 = *v99;
            v100 = v49[(unsigned __int64)(unsigned __int8)*v99 >> 3];
            v101 = *v99++ & 7;
          }
          while ( _bittest(&v100, v101) );
          goto LABEL_111;
        }
        goto LABEL_110;
      }
    }
  }
  if ( !strncmp(line, "FONTBOUNDINGBOX", 0xFu) )
  {
    v36 = (unsigned __int8)line[15];
    if ( v36 <= 0x20 )
    {
      v37 = 0x100002601LL;
      if ( _bittest64(&v37, v36) )
      {
        if ( (v9 & 4) != 0 )
        {
          v53 = (char *)client_data + 278600;
          v11 = bdf_list_split((_bdf_list_t *)((char *)client_data + 278600), " +", line, linelen);
          v186 = v11;
          if ( !v11 )
          {
            v54 = client_data;
            v55 = *(_QWORD **)v53;
            v56 = *(char **)(*(_QWORD *)v53 + 8LL);
            if ( v56 )
            {
              v57 = *v56;
              v58 = client_data;
              if ( !*v56 )
                goto LABEL_119;
              v59 = ddigits;
              v60 = 10;
              if ( v57 == 48 )
              {
                if ( ((unsigned __int8)v56[1] | 0x20) == 0x78 )
                {
                  v57 = v56[2];
                  v56 += 2;
                  v59 = hdigits;
                  v60 = 16;
                }
                else
                {
                  v57 = 48;
                }
              }
              v104 = v59[(unsigned __int64)(unsigned __int8)v57 >> 3];
              if ( _bittest(&v104, v57 & 7) )
              {
                v105 = v56 + 1;
                v106 = 0;
                do
                {
                  v81 = v60 * v106 + a2i[v57];
                  v57 = *v105;
                  v107 = v59[(unsigned __int64)(unsigned __int8)*v105 >> 3];
                  v108 = *v105++ & 7;
                  v109 = _bittest(&v107, v108);
                  v106 = v81;
                }
                while ( v109 );
              }
              else
              {
LABEL_119:
                LOWORD(v81) = 0;
              }
            }
            else
            {
              LOWORD(v81) = 0;
              v58 = client_data;
            }
            v110 = (_WORD *)v58[7];
            v110[4] = v81;
            v111 = (char *)v55[2];
            if ( !v111 )
              goto LABEL_130;
            v112 = *v111;
            if ( !*v111 )
              goto LABEL_130;
            v113 = ddigits;
            v114 = 10;
            if ( v112 == 48 )
            {
              if ( ((unsigned __int8)v111[1] | 0x20) == 0x78 )
              {
                v112 = v111[2];
                v111 += 2;
                v113 = hdigits;
                v114 = 16;
              }
              else
              {
                v112 = 48;
              }
            }
            v115 = v113[(unsigned __int64)(unsigned __int8)v112 >> 3];
            if ( _bittest(&v115, v112 & 7) )
            {
              v116 = v111 + 1;
              v117 = 0;
              do
              {
                v118 = v114 * v117 + a2i[v112];
                v112 = *v116;
                v119 = v113[(unsigned __int64)(unsigned __int8)*v116 >> 3];
                v120 = *v116++ & 7;
                v109 = _bittest(&v119, v120);
                v117 = v118;
              }
              while ( v109 );
            }
            else
            {
LABEL_130:
              LOWORD(v118) = 0;
            }
            v110[5] = v118;
            v121 = (char *)v55[3];
            if ( v121 && (v122 = *v121) != 0 )
            {
              v123 = v121 + 1;
              if ( v122 != 45 )
                v123 = (_BYTE *)v55[3];
              v124 = v121[v122 == 45];
              v125 = ddigits;
              v126 = 10;
              if ( v124 == 48 )
              {
                if ( (v123[1] | 0x20) == 0x78 )
                {
                  v124 = v123[2];
                  v123 += 2;
                  v125 = hdigits;
                  v126 = 16;
                }
                else
                {
                  v124 = 48;
                }
              }
              v128 = v125[(unsigned __int64)(unsigned __int8)v124 >> 3];
              if ( _bittest(&v128, v124 & 7) )
              {
                v129 = v123 + 1;
                LOWORD(v130) = 0;
                do
                {
                  v130 = (__int16)(v126 * v130 + a2i[v124]);
                  v124 = *v129;
                  v131 = v125[(unsigned __int64)(unsigned __int8)*v129 >> 3];
                  v132 = *v129++ & 7;
                }
                while ( _bittest(&v131, v132) );
              }
              else
              {
                v130 = 0;
              }
              v127 = -v130;
              if ( v122 != 45 )
                LOWORD(v127) = v130;
            }
            else
            {
              LOWORD(v127) = 0;
            }
            v110[6] = v127;
            v133 = (_BYTE *)v55[4];
            v11 = 0;
            if ( v133 && (v134 = *v133) != 0 )
            {
              v135 = v133 + 1;
              if ( v134 != 45 )
                v135 = v133;
              v136 = v133[v134 == 45];
              v137 = ddigits;
              v138 = 10;
              if ( v136 == 48 )
              {
                if ( (v135[1] | 0x20) == 0x78 )
                {
                  v136 = v135[2];
                  v135 += 2;
                  v137 = hdigits;
                  v138 = 16;
                }
                else
                {
                  v136 = 48;
                }
              }
              v140 = v137[(unsigned __int64)(unsigned __int8)v136 >> 3];
              if ( _bittest(&v140, v136 & 7) )
              {
                v141 = v135 + 1;
                LOWORD(v142) = 0;
                do
                {
                  v142 = (__int16)(v138 * v142 + a2i[v136]);
                  v136 = *v141;
                  v143 = v137[(unsigned __int64)(unsigned __int8)*v141 >> 3];
                  v144 = *v141++ & 7;
                }
                while ( _bittest(&v143, v144) );
              }
              else
              {
                v142 = 0;
              }
              v139 = -v142;
              if ( v134 != 45 )
                LOWORD(v139) = v142;
            }
            else
            {
              LOWORD(v139) = 0;
            }
            v110[7] = v139;
            v110[8] = v139 + v118;
            v110[9] = -(__int16)v139;
            *v54 |= 8u;
          }
        }
        else
        {
          v186 = 178;
          return 178;
        }
        return v11;
      }
    }
  }
  if ( strncmp(line, "FONT", 4u)
    || (v38 = (unsigned __int8)line[4], v38 > 0x20)
    || (v39 = 0x100002601LL, !_bittest64(&v39, v38)) )
  {
    if ( strncmp(line, "SIZE", 4u)
      || (v51 = (unsigned __int8)line[4], v51 > 0x20)
      || (v52 = 0x100002601LL, !_bittest64(&v52, v51)) )
    {
      if ( !strncmp(line, "CHARS", 5u) )
      {
        v61 = (unsigned __int8)line[5];
        if ( v61 <= 0x20 )
        {
          v62 = 0x100002601LL;
          if ( _bittest64(&v62, v61) )
          {
            if ( (v9 & 8) != 0 )
            {
              v63 = *(__int16 *)(v7 + 16);
              *(_QWORD *)(v7 + 64) = v63;
              __sprintf_chk(p_error, 1, 128, "%hd", v63);
              v11 = bdf_add_property(*((bdf_font_t **)client_data + 7), "FONT_ASCENT", (char *)p_error, v64);
              v186 = v11;
              if ( !v11 )
              {
                v65 = *((_QWORD *)client_data + 7);
                v66 = *(__int16 *)(v65 + 18);
                *(_QWORD *)(v65 + 72) = v66;
                __sprintf_chk(p_error, 1, 128, "%hd", v66);
                v11 = bdf_add_property(*((bdf_font_t **)client_data + 7), "FONT_DESCENT", (char *)p_error, v67);
                v186 = v11;
                if ( !v11 )
                {
                  *(_WORD *)(*((_QWORD *)client_data + 7) + 557296LL) = 1;
                  *v187 = bdf_parse_glyphs;
                  v186 = -1;
                  return -1;
                }
              }
              return v11;
            }
LABEL_36:
            v186 = 179;
            return 179;
          }
        }
      }
LABEL_22:
      v186 = 3;
      return 3;
    }
    if ( (v9 & 2) == 0 )
    {
      v186 = 177;
      return 177;
    }
    v68 = (char *)client_data + 278600;
    v11 = bdf_list_split((_bdf_list_t *)((char *)client_data + 278600), " +", line, linelen);
    v186 = v11;
    if ( v11 )
      return v11;
    v69 = client_data;
    v70 = *(_QWORD **)v68;
    v71 = *(char **)(*(_QWORD *)v68 + 8LL);
    if ( !v71 )
    {
      v97 = 0;
      v73 = v69;
      goto LABEL_171;
    }
    v72 = *v71;
    v73 = client_data;
    if ( !*v71 )
    {
LABEL_170:
      v97 = 0;
      goto LABEL_171;
    }
    v74 = ddigits;
    if ( v72 == 48 )
    {
      if ( ((unsigned __int8)v71[1] | 0x20) == 0x78 )
      {
        v72 = v71[2];
        v71 += 2;
        v74 = hdigits;
        v75 = 16;
        goto LABEL_166;
      }
      v72 = 48;
    }
    v75 = 10;
LABEL_166:
    v145 = v74[(unsigned __int64)(unsigned __int8)v72 >> 3];
    if ( _bittest(&v145, v72 & 7) )
    {
      v146 = v71 + 1;
      v97 = 0;
      do
      {
        v97 = a2i[v72] + v75 * v97;
        v72 = *v146;
        v147 = v74[(unsigned __int64)(unsigned __int8)*v146 >> 3];
        v148 = *v146++ & 7;
      }
      while ( _bittest(&v147, v148) );
LABEL_171:
      v149 = v73[7];
      *(_QWORD *)(v149 + 24) = v97;
      v150 = (char *)v70[2];
      if ( !v150 )
        goto LABEL_182;
      v151 = *v150;
      if ( !*v150 )
        goto LABEL_182;
      v152 = ddigits;
      if ( v151 == 48 )
      {
        if ( ((unsigned __int8)v150[1] | 0x20) == 0x78 )
        {
          v151 = v150[2];
          v150 += 2;
          v152 = hdigits;
          v153 = 16;
          goto LABEL_178;
        }
        v151 = 48;
      }
      v153 = 10;
LABEL_178:
      v154 = v152[(unsigned __int64)(unsigned __int8)v151 >> 3];
      if ( _bittest(&v154, v151 & 7) )
      {
        v155 = v150 + 1;
        v156 = 0;
        do
        {
          v156 = a2i[v151] + v153 * v156;
          v151 = *v155;
          v157 = v152[(unsigned __int64)(unsigned __int8)*v155 >> 3];
          v158 = *v155++ & 7;
        }
        while ( _bittest(&v157, v158) );
LABEL_183:
        *(_QWORD *)(v149 + 32) = v156;
        v159 = (char *)v70[3];
        if ( !v159 )
          goto LABEL_194;
        v160 = *v159;
        if ( !*v159 )
          goto LABEL_194;
        v161 = ddigits;
        if ( v160 == 48 )
        {
          if ( ((unsigned __int8)v159[1] | 0x20) == 0x78 )
          {
            v160 = v159[2];
            v159 += 2;
            v161 = hdigits;
            v162 = 16;
            goto LABEL_190;
          }
          v160 = 48;
        }
        v162 = 10;
LABEL_190:
        v163 = v161[(unsigned __int64)(unsigned __int8)v160 >> 3];
        if ( _bittest(&v163, v160 & 7) )
        {
          v164 = v159 + 1;
          v165 = 0;
          do
          {
            v165 = a2i[v160] + v162 * v165;
            v160 = *v164;
            v166 = v161[(unsigned __int64)(unsigned __int8)*v164 >> 3];
            v167 = *v164++ & 7;
          }
          while ( _bittest(&v166, v167) );
LABEL_195:
          *(_QWORD *)(v149 + 40) = v165;
          if ( *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)v73) == 5 )
          {
            v168 = (_BYTE *)v70[4];
            if ( v168 && (v169 = *v168) != 0 )
            {
              v170 = v168 + 1;
              if ( v169 != 45 )
                v170 = v168;
              v171 = v168[v169 == 45];
              v172 = ddigits;
              v173 = 10;
              if ( v171 == 48 )
              {
                if ( (v170[1] | 0x20) == 0x78 )
                {
                  v171 = v170[2];
                  v170 += 2;
                  v172 = hdigits;
                  v173 = 16;
                }
                else
                {
                  v171 = 48;
                }
              }
              v175 = v172[(unsigned __int64)(unsigned __int8)v171 >> 3];
              if ( _bittest(&v175, v171 & 7) )
              {
                v176 = v170 + 1;
                LOWORD(v177) = 0;
                do
                {
                  v177 = (__int16)(v173 * v177 + a2i[v171]);
                  v171 = *v176;
                  v178 = v172[(unsigned __int64)(unsigned __int8)*v176 >> 3];
                  v179 = *v176++ & 7;
                }
                while ( _bittest(&v178, v179) );
              }
              else
              {
                v177 = 0;
              }
              v180 = -v177;
              if ( v169 != 45 )
                LOWORD(v180) = v177;
              if ( (unsigned __int16)v180 >= 5u )
              {
                *(_WORD *)(v149 + 557298) = 8;
                goto LABEL_220;
              }
              if ( (unsigned __int16)v180 >= 3u )
              {
                *(_WORD *)(v149 + 557298) = 4;
                goto LABEL_220;
              }
              v174 = (_WORD *)(v149 + 557298);
              if ( (unsigned __int16)v180 == 2 )
              {
                *v174 = 2;
                goto LABEL_220;
              }
            }
            else
            {
              v174 = (_WORD *)(v149 + 557298);
            }
            *v174 = 1;
          }
          else
          {
            *(_WORD *)(v149 + 557298) = 1;
          }
LABEL_220:
          *(_BYTE *)v73 |= 4u;
          return 0;
        }
LABEL_194:
        v165 = 0;
        goto LABEL_195;
      }
LABEL_182:
      v156 = 0;
      goto LABEL_183;
    }
    goto LABEL_170;
  }
  v40 = v8;
  v41 = (const char ***)((char *)client_data + 278600);
  v11 = bdf_list_split((_bdf_list_t *)((char *)client_data + 278600), " +", line, linelen);
  v186 = v11;
  if ( v11 )
    return v11;
  v42 = *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)client_data);
  if ( !v42 )
    goto LABEL_22;
  v43 = (const void ***)client_data;
  if ( v42 == 1 )
  {
    *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)client_data) = 0;
    goto LABEL_22;
  }
  v77 = v42 - 1;
  v78 = ((_BYTE)v42 - 1) & 3;
  if ( (unsigned __int64)(v42 - 2) >= 3 )
  {
    v79 = 0;
    do
    {
      (*v41)[v79] = (*v41)[v79 + 1];
      (*v41)[v79 + 1] = (*v41)[v79 + 2];
      (*v41)[v79 + 2] = (*v41)[v79 + 3];
      (*v41)[v79 + 3] = (*v41)[v79 + 4];
      v79 += 4;
    }
    while ( v77 - v78 != v79 );
    v80 = v79 + 1;
    if ( (v77 & 3) == 0 )
      goto LABEL_86;
    goto LABEL_84;
  }
  v79 = 0;
  v80 = 1;
  if ( (v77 & 3) != 0 )
  {
LABEL_84:
    v82 = -v78;
    do
    {
      (*v41)[v79++] = (*v41)[v80++];
      ++v82;
    }
    while ( v82 );
  }
LABEL_86:
  *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)client_data) = v77;
  v83 = **v41;
  v84 = 0;
  v85 = v83;
  for ( j = 0; ; ++j )
  {
    v87 = *v85;
    if ( *v85 )
    {
      v88 = (char *)(v85 + 1);
      do
      {
        v83[v84++] = v87;
        v87 = *v88++;
      }
      while ( v87 );
      v77 = *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)v43);
    }
    if ( j + 1 < v77 )
    {
      v83[v84++] = 32;
      v77 = *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)v43);
    }
    if ( j + 1 >= v77 )
      break;
    v85 = (*v41)[j + 1];
  }
  if ( v83 != empty )
  {
    v83[v84] = 0;
    if ( !v83 )
      goto LABEL_22;
  }
  ft_mem_free(v40, *v43[7]);
  *v43[7] = 0;
  v89 = v84 + 1;
  v90 = ft_mem_realloc(v40, 1, 0, v89, 0, &v186);
  *v43[7] = v90;
  v11 = v186;
  if ( !v186 )
  {
    memcpy(v90, v83, v89);
    v91 = v43[7];
    if ( !v91 )
      goto LABEL_102;
    v92 = (const char *)*v91;
    if ( !*v91
      || !*v92
      || (v93 = v43[8],
          v94 = *(FT_MemoryRec_ **)((char *)&stru_880F8.r_offset + (_QWORD)v91),
          memset(&list, 0, 24),
          list.memory = v94,
          *((_DWORD *)v91 + 12) = *((_DWORD *)v93 + 3),
          v95 = strlen(v92),
          v96 = v95 + 1,
          v95 + 1 > 0xFF) )
    {
LABEL_102:
      v186 = 6;
      return 6;
    }
    memcpy(p_error, v92, v95 + 1);
    v11 = bdf_list_split(&list, "-", (char *)p_error, v96);
    if ( !v11 && list.used == 15 )
    {
      v182 = (unsigned int)(*list.field[11] - 67);
      if ( (unsigned int)v182 <= 0x2D )
      {
        v183 = 0x100000001LL;
        if ( _bittest64(&v183, v182) )
        {
          *((_DWORD *)v91 + 12) = 32;
        }
        else
        {
          v184 = 0x40000000400LL;
          if ( _bittest64(&v184, v182) )
          {
            *((_DWORD *)v91 + 12) = 16;
          }
          else
          {
            v185 = 0x200000002000LL;
            if ( _bittest64(&v185, v182) )
              *((_DWORD *)v91 + 12) = 8;
          }
        }
      }
    }
    if ( list.memory )
    {
      ft_mem_free(list.memory, list.field);
      memset(&list, 0, sizeof(list));
    }
    v186 = v11;
    if ( !v11 )
    {
      *(_BYTE *)v43 |= 2u;
      return 0;
    }
  }
  return v11;
}


// Address: 0x27e9e10 | Name: bdf_free_font
void __fastcall bdf_free_font(bdf_font_t *font)
{
  FT_MemoryRec_ *v1; // r15
  _DWORD *internal; // r12
  int v3; // r13d
  const void **v4; // rbx
  __int64 v5; // rbp
  unsigned __int64 props_size; // rax
  unsigned __int64 v7; // r12
  __int64 v8; // rbx
  bdf_property_t *props; // rcx
  bdf_glyph_t *glyphs; // rbx
  unsigned __int64 v11; // r12
  bdf_glyph_t *unencoded; // rbx
  unsigned __int64 v13; // r12
  bdf_glyph_t *v14; // rbx
  unsigned __int64 v15; // r12
  unsigned int size; // r12d
  hashnode *table; // rbx
  __int64 v18; // rbp
  bdf_property_t *user_props; // rbx
  const void **p_atom; // rbx
  unsigned __int64 v21; // r12

  if ( font )
  {
    v1 = *(FT_MemoryRec_ **)((char *)&stru_880F8.r_offset + (_QWORD)font);
    ft_mem_free(v1, font->name);
    font->name = 0;
    internal = font->internal;
    if ( internal )
    {
      v3 = internal[1];
      v4 = (const void **)*((_QWORD *)internal + 2);
      if ( v3 )
      {
        v5 = 0;
        do
        {
          ft_mem_free(v1, v4[v5]);
          v4[v5++] = 0;
        }
        while ( v3 != (_DWORD)v5 );
        v4 = (const void **)*((_QWORD *)internal + 2);
      }
      ft_mem_free(v1, v4);
      *((_QWORD *)internal + 2) = 0;
      ft_mem_free(v1, font->internal);
      font->internal = 0;
    }
    ft_mem_free(v1, font->comments);
    font->comments = 0;
    props_size = font->props_size;
    if ( props_size )
    {
      v7 = 0;
      v8 = 16;
      do
      {
        props = font->props;
        if ( *(_DWORD *)((char *)props + v8 - 8) == 1 )
        {
          ft_mem_free(v1, *(const void **)((char *)&props->name + v8));
          *(char **)((char *)&font->props->name + v8) = 0;
          props_size = font->props_size;
        }
        ++v7;
        v8 += 24;
      }
      while ( v7 < props_size );
    }
    ft_mem_free(v1, font->props);
    font->props = 0;
    if ( font->glyphs_used )
    {
      glyphs = font->glyphs;
      v11 = 0;
      do
      {
        ft_mem_free(v1, glyphs->name);
        glyphs->name = 0;
        ft_mem_free(v1, glyphs->bitmap);
        glyphs->bitmap = 0;
        ++v11;
        ++glyphs;
      }
      while ( v11 < font->glyphs_used );
    }
    if ( font->unencoded_used )
    {
      unencoded = font->unencoded;
      v13 = 0;
      do
      {
        ft_mem_free(v1, unencoded->name);
        unencoded->name = 0;
        ft_mem_free(v1, unencoded->bitmap);
        unencoded->bitmap = 0;
        ++v13;
        ++unencoded;
      }
      while ( v13 < font->unencoded_used );
    }
    ft_mem_free(v1, font->glyphs);
    font->glyphs = 0;
    ft_mem_free(v1, font->unencoded);
    font->unencoded = 0;
    v14 = font->overflow.glyphs;
    if ( font->overflow.glyphs_used )
    {
      v15 = 0;
      do
      {
        ft_mem_free(v1, v14->name);
        v14->name = 0;
        ft_mem_free(v1, v14->bitmap);
        v14->bitmap = 0;
        ++v15;
        ++v14;
      }
      while ( v15 < font->overflow.glyphs_used );
      v14 = font->overflow.glyphs;
    }
    ft_mem_free(v1, v14);
    font->overflow.glyphs = 0;
    size = font->proptbl.size;
    table = font->proptbl.table;
    if ( size )
    {
      v18 = 0;
      do
      {
        ft_mem_free(v1, table[v18]);
        table[v18++] = 0;
      }
      while ( size != (_DWORD)v18 );
      table = font->proptbl.table;
    }
    ft_mem_free(v1, table);
    font->proptbl.table = 0;
    user_props = font->user_props;
    if ( font->nuser_props )
    {
      p_atom = (const void **)&user_props->value.atom;
      v21 = 0;
      do
      {
        ft_mem_free(v1, *(p_atom - 2));
        *(p_atom - 2) = 0;
        if ( *((_DWORD *)p_atom - 2) == 1 )
        {
          ft_mem_free(v1, *p_atom);
          *p_atom = 0;
        }
        ++v21;
        p_atom += 3;
      }
      while ( v21 < font->nuser_props );
      user_props = font->user_props;
    }
    ft_mem_free(v1, user_props);
    font->user_props = 0;
  }
}


// Address: 0x27ea150 | Name: hash_insert
FT_Error __fastcall hash_insert(char *key, size_t data, hashtable *ht, FT_Memory memory)
{
  hashnode *table; // r13
  char v6; // r12
  char *v7; // rdi
  unsigned __int64 v8; // rax
  char v9; // bl
  hashnode *v10; // rbx
  hashnode v11; // rbp
  hashnode *v12; // r15
  FT_MemoryRec_ *v13; // r15
  _hashnode_ *v14; // rcx
  FT_Error result; // eax
  hashtable *v16; // rbp
  unsigned int used; // eax
  hashnode *v18; // r14
  __int64 size; // rbx
  FT_Long v20; // rcx
  size_t v21; // rax
  const char ***v22; // r15
  const char **v23; // rdi
  const char *v24; // rbx
  unsigned __int64 v25; // r13
  char v26; // r12
  char *v27; // rcx
  char v28; // dl
  unsigned __int64 v29; // rax
  unsigned int v30; // ecx
  const char ***v31; // r14
  const char **v32; // rax
  const char ***v33; // rbp
  FT_Error v34; // [rsp+0h] [rbp-68h] BYREF
  FT_Error p_error; // [rsp+4h] [rbp-64h] BYREF
  size_t v36; // [rsp+8h] [rbp-60h]
  hashtable *v37; // [rsp+10h] [rbp-58h]
  FT_Memory v38; // [rsp+18h] [rbp-50h]
  __int64 v39; // [rsp+20h] [rbp-48h]
  hashnode *v40; // [rsp+28h] [rbp-40h]
  const char **v41; // [rsp+30h] [rbp-38h]

  v36 = data;
  table = ht->table;
  v6 = *key;
  if ( *key )
  {
    v7 = key + 1;
    v8 = 0;
    v9 = v6;
    do
    {
      v8 = 31 * v8 + v9;
      v9 = *v7++;
    }
    while ( v9 );
  }
  else
  {
    v8 = 0;
  }
  v38 = memory;
  v37 = ht;
  v10 = &table[v8 % ht->size];
  v11 = *v10;
  if ( *v10 )
  {
    v12 = &table[ht->size - 1];
    while ( *v11->key != v6 || strcmp(v11->key, key) )
    {
      if ( --v10 < table )
        v10 = v12;
      v11 = *v10;
      if ( !*v10 )
        goto LABEL_13;
    }
    v34 = 0;
    v11->data = v36;
    return 0;
  }
LABEL_13:
  v34 = 0;
  v13 = v38;
  v14 = (_hashnode_ *)ft_mem_alloc(v38, 16, &v34);
  result = v34;
  if ( v34 )
    return result;
  *v10 = v14;
  v14->key = key;
  v14->data = v36;
  v16 = v37;
  used = v37->used;
  if ( used < v37->limit )
  {
LABEL_15:
    v16->used = used + 1;
    return 0;
  }
  v18 = v37->table;
  size = v37->size;
  p_error = 0;
  v20 = (unsigned int)(2 * size);
  v37->size = v20;
  v16->limit = 2 * (int)size / 3u;
  v16->table = (hashnode *)ft_mem_realloc(v13, 8, 0, v20, 0, &p_error);
  result = p_error;
  if ( p_error )
  {
    v34 = p_error;
    return result;
  }
  if ( (_DWORD)size )
  {
    v21 = 0;
    v22 = (const char ***)v18;
    v40 = v18;
    v39 = size;
    do
    {
      v23 = *v22;
      if ( *v22 )
      {
        v24 = *v23;
        v25 = (unsigned __int64)v16->table;
        v26 = **v23;
        v36 = v21;
        if ( v26 )
        {
          v27 = (char *)(v24 + 1);
          v28 = v26;
          v29 = 0;
          do
          {
            v29 = 31 * v29 + v28;
            v28 = *v27++;
          }
          while ( v28 );
        }
        else
        {
          v29 = 0;
        }
        v30 = v16->size;
        v31 = (const char ***)(v25 + 8 * (v29 % v30));
        v32 = *v31;
        v41 = v23;
        if ( v32 )
        {
          v33 = (const char ***)(v25 + 8LL * (v30 - 1));
          do
          {
            if ( **v32 == v26 && !strcmp(*v32, v24) )
              break;
            if ( (unsigned __int64)--v31 < v25 )
              v31 = v33;
            v32 = *v31;
          }
          while ( *v31 );
        }
        *v31 = v41;
        v16 = v37;
        v18 = v40;
        LODWORD(size) = v39;
        LODWORD(v21) = v36;
      }
      v21 = (unsigned int)(v21 + 1);
      ++v22;
    }
    while ( (_DWORD)v21 != (_DWORD)size );
  }
  ft_mem_free(v38, v18);
  result = p_error;
  v34 = p_error;
  if ( !p_error )
  {
    v16 = v37;
    used = v37->used;
    goto LABEL_15;
  }
  return result;
}


// Address: 0x27ea3f0 | Name: _bdf_list_split
FT_Error __fastcall bdf_list_split(_bdf_list_t *list, char *separators, char *line, unsigned __int64 linelen)
{
  unsigned __int64 size; // rdx
  FT_Error result; // eax
  unsigned __int8 v9; // di
  unsigned __int8 v10; // cl
  int v11; // r14d
  char *v13; // rbp
  char *v14; // rbx
  int v15; // ecx
  unsigned __int64 used; // rdx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r13
  char **field; // rcx
  int v20; // ecx
  _BOOL8 v21; // rbx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rbp
  char **v26; // rcx
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rax
  FT_Error p_error; // [rsp+4h] [rbp-64h] BYREF
  char *v30; // [rsp+8h] [rbp-60h]
  _OWORD v31[2]; // [rsp+10h] [rbp-58h] BYREF
  unsigned __int64 v32; // [rsp+30h] [rbp-38h]

  v32 = __readfsqword(0x28u);
  list->used = 0;
  size = list->size;
  if ( size )
  {
    *list->field = (char *)empty;
    *((_QWORD *)list->field + 1) = empty;
    *((_QWORD *)list->field + 2) = empty;
    *((_QWORD *)list->field + 3) = empty;
    *((_QWORD *)list->field + 4) = empty;
  }
  result = 0;
  if ( !linelen )
    return result;
  v9 = *line;
  if ( !*line )
    return result;
  result = 6;
  if ( !separators )
    return result;
  v10 = *separators;
  if ( !*separators )
    return result;
  memset(v31, 0, sizeof(v31));
  v11 = 0;
  if ( v10 != 43 )
    goto LABEL_14;
  while ( 1 )
  {
    if ( *++separators != 0 )
      goto LABEL_11;
    v11 = 1;
    v10 = 0;
LABEL_14:
    if ( !v10 )
      break;
    ++separators;
LABEL_11:
    *((_BYTE *)v31 + ((unsigned __int64)v10 >> 3)) |= 1 << (v10 & 7);
    v10 = *separators;
    if ( *separators != 43 )
      goto LABEL_14;
  }
  if ( (__int64)linelen <= 0 )
  {
    v22 = 0;
    v21 = 0;
  }
  else
  {
    if ( v9 )
    {
      v13 = &line[linelen];
      v30 = v13;
      while ( 1 )
      {
        v14 = line;
        do
        {
          v15 = *((char *)v31 + ((unsigned __int64)v9 >> 3));
          if ( _bittest(&v15, v9 & 7) )
            break;
          v9 = *++v14;
        }
        while ( v9 );
        used = list->used;
        if ( used == list->size )
        {
          p_error = 0;
          if ( used == -1 )
          {
            used = -1;
          }
          else
          {
            if ( used == 0xFFFFFFF )
              goto LABEL_55;
            v17 = used + (used >> 1) + 5;
            v18 = v17;
            if ( v17 > 0xFFFFFFF )
              v18 = 0xFFFFFFF;
            if ( v17 < used )
              v18 = 0xFFFFFFF;
            list->field = (char **)ft_mem_realloc(list->memory, 8, used, v18, list->field, &p_error);
            result = p_error;
            if ( p_error )
              return result;
            list->size = v18;
            used = list->used;
            v13 = v30;
          }
        }
        if ( v14 <= line )
          line = (char *)empty;
        field = list->field;
        list->used = used + 1;
        field[used] = line;
        v9 = *v14;
        if ( v11 )
        {
          if ( !v9 )
            goto LABEL_45;
          line = v14;
          while ( 1 )
          {
            v20 = *((char *)v31 + ((unsigned __int64)v9 >> 3));
            if ( !_bittest(&v20, v9 & 7) )
              break;
            *line = 0;
            v9 = *++line;
            if ( !v9 )
            {
              v9 = 0;
              break;
            }
          }
          if ( line <= v14 )
            goto LABEL_46;
        }
        else
        {
          if ( !v9 )
          {
LABEL_45:
            v9 = 0;
            line = v14;
LABEL_46:
            v21 = 0;
            if ( line >= v13 )
              goto LABEL_51;
            goto LABEL_47;
          }
          *v14 = 0;
          line = v14 + 1;
        }
        v9 = *line;
        v21 = *line == 0;
        if ( line >= v13 )
          goto LABEL_51;
LABEL_47:
        if ( !v9 )
          goto LABEL_51;
      }
    }
    v21 = 0;
LABEL_51:
    size = list->size;
    v22 = list->used;
  }
  v23 = v21 + v22;
  if ( v23 < size || (p_error = 0, size >= v23 + 1) )
  {
LABEL_62:
    if ( v21 )
    {
      v26 = list->field;
      v27 = list->used;
      v28 = v27 + 1;
      list->used = v27 + 1;
      v26[v27] = (char *)empty;
    }
    else
    {
      v28 = list->used;
    }
    list->field[v28] = 0;
    return 0;
  }
  else
  {
    if ( size == 0xFFFFFFF )
    {
LABEL_55:
      p_error = 64;
      return 64;
    }
    v24 = size + (size >> 1) + 5;
    v25 = v24;
    if ( v24 > 0xFFFFFFF )
      v25 = 0xFFFFFFF;
    if ( v24 < size )
      v25 = 0xFFFFFFF;
    list->field = (char **)ft_mem_realloc(list->memory, 8, size, v25, list->field, &p_error);
    result = p_error;
    if ( !p_error )
    {
      list->size = v25;
      goto LABEL_62;
    }
  }
  return result;
}


// Address: 0x27ea790 | Name: _bdf_parse_properties
FT_Error __fastcall bdf_parse_properties(
        char *line,
        unsigned __int64 linelen,
        unsigned __int64 lineno,
        void *call_data,
        void *client_data)
{
  unsigned __int64 v7; // r12
  char *v8; // r15
  unsigned __int64 v9; // rcx
  int v10; // r8d
  __int64 v11; // rdi
  char *i; // rbx
  int v13; // ebp
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r15
  __int64 v17; // rax
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // rdx
  __int64 v20; // rbp
  __int64 *v21; // rbx
  __int64 *v22; // r12
  __int64 v23; // r8
  unsigned __int64 v24; // rcx
  FT_Error result; // eax
  __int64 v26; // rax
  unsigned __int64 v27; // r13
  unsigned __int64 v28; // rdx
  __int64 v29; // rbp
  __int64 *v30; // rbx
  __int64 *v31; // r12
  __int64 v32; // r8
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  __int64 v35; // rdx
  unsigned __int64 v36; // rax
  char *v37; // rdx
  unsigned __int64 v38; // r13
  char *v39; // rcx
  unsigned __int64 v40; // rax
  char v41; // dl
  __int64 v42; // r15
  __int64 *v43; // r12
  _QWORD *v44; // rax
  int v45; // r14d
  int v46; // eax
  bool v47; // zf
  const bdf_property_t *v48; // rax
  unsigned __int64 v49; // rcx
  const char ***v50; // r12
  __int64 v51; // rdx
  char *v52; // rsi
  unsigned __int64 v53; // rax
  char *v54; // r12
  char v55; // al
  char v56; // al
  bdf_font_t *v57; // rdi
  unsigned __int64 v58; // rax
  __int64 v59; // rdi
  __int64 v60; // rdx
  __int64 v61; // rdi
  __int64 v62; // rdx
  __int64 v63; // rdi
  const char *v64; // rbp
  __int64 v65; // rdi
  __int64 j; // rbx
  char v67; // dl
  char *s2; // [rsp+8h] [rbp-E0h]
  char *s2a; // [rsp+8h] [rbp-E0h]
  void *v70; // [rsp+10h] [rbp-D8h]
  _QWORD *v71; // [rsp+28h] [rbp-C0h]
  char v72[128]; // [rsp+30h] [rbp-B8h] BYREF
  unsigned __int64 v73; // [rsp+B0h] [rbp-38h]

  v7 = linelen;
  v8 = line;
  v73 = __readfsqword(0x28u);
  if ( strncmp(line, "ENDPROPERTIES", 0xDu)
    || (v14 = (unsigned __int8)line[13], v14 > 0x20)
    || (v15 = 0x100002601LL, !_bittest64(&v15, v14)) )
  {
    if ( !strncmp(line, "_XFREE86_GLYPH_RANGES", 0x15u) )
    {
      v34 = (unsigned __int8)line[21];
      if ( v34 <= 0x20 )
      {
        result = 0;
        v35 = 0x100002601LL;
        if ( _bittest64(&v35, v34) )
          return result;
      }
    }
    if ( !strncmp(line, "COMMENT", 7u) )
    {
      v36 = (unsigned __int8)line[7];
      if ( v36 <= 0x20 )
      {
        v9 = 0x100002600LL;
        if ( _bittest64((const __int64 *)&v9, v36) )
        {
          v37 = line + 8;
          line[7] = 0;
          goto LABEL_84;
        }
        if ( !line[7] )
        {
          v37 = line + 7;
LABEL_84:
          v57 = (bdf_font_t *)*((_QWORD *)client_data + 7);
          v52 = v8;
          return bdf_add_property(v57, v52, v37, v9);
        }
      }
    }
    v11 = *((_QWORD *)client_data + 7);
    for ( i = v8; ; ++i )
    {
      v13 = *i;
      if ( !*i )
      {
        v13 = -1;
        if ( !v8 )
          goto LABEL_53;
        goto LABEL_42;
      }
      if ( (_BYTE)v13 == 9 || (_BYTE)v13 == 32 )
        break;
    }
    *i = 0;
    if ( !v8 )
    {
LABEL_53:
      v48 = 0;
      if ( v13 != -1 )
        goto LABEL_54;
LABEL_71:
      LOBYTE(v13) = 0;
      if ( !v48 )
        goto LABEL_72;
LABEL_55:
      if ( v48->format == 1 )
        goto LABEL_72;
      v49 = v7;
      v50 = (const char ***)((char *)client_data + 278600);
      result = bdf_list_split((_bdf_list_t *)((char *)client_data + 278600), " +", v8, v49);
      if ( result )
        return result;
      v9 = *((_QWORD *)client_data + 34825);
      v51 = *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)client_data);
      v52 = *(char **)v9;
      if ( !v51 )
        goto LABEL_110;
      if ( v51 == 1 )
      {
        *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)client_data) = 0;
        goto LABEL_110;
      }
      v58 = v51 - 1;
      *(_QWORD *)v9 = *(_QWORD *)(v9 + 8);
      if ( v51 != 2 )
      {
        v59 = v51 - 2;
        v9 = ((_BYTE)v51 - 2) & 3;
        if ( (unsigned __int64)(v51 - 3) >= 3 )
        {
          v61 = v59 - v9;
          v62 = 0;
          do
          {
            (*v50)[v62 + 1] = (*v50)[v62 + 2];
            (*v50)[v62 + 2] = (*v50)[v62 + 3];
            (*v50)[v62 + 3] = (*v50)[v62 + 4];
            (*v50)[v62 + 4] = (*v50)[v62 + 5];
            v62 += 4;
          }
          while ( v61 != v62 );
          v60 = v62 + 1;
          if ( v9 )
            goto LABEL_96;
        }
        else
        {
          v60 = 1;
          if ( (v59 & 3) == 0 )
            goto LABEL_98;
LABEL_96:
          v63 = 8 * v60 + 8;
          v9 = -(__int64)v9;
          do
          {
            (*v50)[v60++] = *(const char **)((char *)*v50 + v63);
            v63 += 8;
            ++v9;
          }
          while ( v9 );
        }
      }
LABEL_98:
      *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)client_data) = v58;
      if ( v58 )
      {
        v64 = **v50;
        v65 = 0;
        v9 = (unsigned __int64)v64;
        for ( j = 0; ; ++j )
        {
          v67 = *(_BYTE *)v9;
          if ( *(_BYTE *)v9 )
          {
            ++v9;
            do
            {
              v64[v65++] = v67;
              v67 = *(_BYTE *)v9++;
            }
            while ( v67 );
            v58 = *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)client_data);
          }
          if ( j + 1 < v58 )
          {
            v64[v65++] = 32;
            v58 = *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)client_data);
          }
          if ( j + 1 >= v58 )
            break;
          v9 = (unsigned __int64)(*v50)[j + 1];
        }
        v37 = (char *)empty;
        if ( v64 != empty )
        {
          v64[v65] = 0;
          v37 = (char *)v64;
        }
      }
      else
      {
LABEL_110:
        v37 = 0;
      }
      v57 = (bdf_font_t *)*((_QWORD *)client_data + 7);
      return bdf_add_property(v57, v52, v37, v9);
    }
LABEL_42:
    LOBYTE(v10) = *v8;
    if ( !*v8 )
      goto LABEL_53;
    v38 = *(_QWORD *)(v11 + 557344);
    s2a = v8;
    v39 = v8 + 1;
    v40 = 0;
    v41 = *v8;
    do
    {
      v40 = 31 * v40 + v41;
      v41 = *v39++;
    }
    while ( v41 );
    v9 = *(unsigned int *)(v11 + 557332);
    v42 = *(_QWORD *)(v38 + 8 * (v40 % v9));
    if ( v42 )
    {
      v70 = client_data;
      v43 = (__int64 *)(v38 + 8 * (v40 % v9));
      v9 = (unsigned int)(v9 - 1);
      v44 = (_QWORD *)(v38 + 8 * v9);
      v71 = v44;
      while ( 1 )
      {
        if ( **(_BYTE **)v42 == (_BYTE)v10 )
        {
          v45 = v10;
          v46 = strcmp(*(const char **)v42, s2a);
          v10 = v45;
          v47 = v46 == 0;
          v44 = v71;
          if ( v47 )
            break;
        }
        if ( (unsigned __int64)--v43 < v38 )
          v43 = v44;
        v42 = *v43;
        if ( !*v43 )
        {
          client_data = v70;
          v8 = s2a;
          v7 = linelen;
          goto LABEL_53;
        }
      }
      v53 = *(_QWORD *)(v42 + 8);
      client_data = v70;
      v7 = linelen;
      if ( v53 < 0x53 )
      {
        v9 = (unsigned __int64)bdf_properties;
        v48 = &bdf_properties[v53];
      }
      else
      {
        v9 = *(_QWORD *)(v11 + 557312);
        v48 = (const bdf_property_t *)(v9 + 24 * v53 - 1992);
      }
    }
    else
    {
      v48 = 0;
    }
    v8 = s2a;
    if ( v13 == -1 )
      goto LABEL_71;
LABEL_54:
    *i = v13;
    if ( v48 )
      goto LABEL_55;
LABEL_72:
    if ( (_BYTE)v13 )
      *i++ = 0;
    v54 = &v8[v7];
    while ( 1 )
    {
      v55 = *i;
      if ( *i != 32 && v55 != 9 )
        break;
      ++i;
    }
    v37 = i + 1;
    if ( v55 != 34 )
      v37 = i;
    if ( v54 > v37 )
    {
      while ( 1 )
      {
        v56 = *(v54 - 1);
        if ( v56 != 9 && v56 != 32 )
          break;
        *--v54 = 0;
        if ( v54 <= v37 )
          goto LABEL_84;
      }
      if ( v56 == 34 )
        *(v54 - 1) = 0;
    }
    goto LABEL_84;
  }
  s2 = (char *)call_data;
  v16 = *((_QWORD *)client_data + 7);
  if ( !v16 )
    goto LABEL_22;
  if ( !*(_QWORD *)(v16 + 128) )
    goto LABEL_22;
  v17 = *(_QWORD *)(v16 + 232);
  v18 = *(_QWORD *)(v17 + 16);
  v19 = 0xD37FB470FB72CAuLL % *(unsigned int *)(v17 + 4);
  v20 = *(_QWORD *)(v18 + 8 * v19);
  if ( !v20 )
    goto LABEL_22;
  v21 = (__int64 *)(v18 + 8 * v19);
  v22 = (__int64 *)(v18 + 8LL * (unsigned int)(*(_DWORD *)(v17 + 4) - 1));
  while ( **(_BYTE **)v20 != 70 || strcmp(*(const char **)v20, "FONT_ASCENT") )
  {
    if ( (unsigned __int64)--v21 < v18 )
      v21 = v22;
    v20 = *v21;
    if ( !*v21 )
      goto LABEL_22;
  }
  if ( !(*(_QWORD *)(v16 + 144) + 24LL * *(_QWORD *)(v20 + 8)) )
  {
LABEL_22:
    v23 = *(__int16 *)(v16 + 16);
    *(_QWORD *)(v16 + 64) = v23;
    __sprintf_chk(v72, 1, 128, "%hd", v23);
    result = bdf_add_property(*((bdf_font_t **)client_data + 7), "FONT_ASCENT", v72, v24);
    if ( result )
      return result;
    v16 = *((_QWORD *)client_data + 7);
    *(_WORD *)(v16 + 557296) = 1;
  }
  if ( *(_QWORD *)(v16 + 128) )
  {
    v26 = *(_QWORD *)(v16 + 232);
    v27 = *(_QWORD *)(v26 + 16);
    v28 = 0x199C76DA36222CAAuLL % *(unsigned int *)(v26 + 4);
    v29 = *(_QWORD *)(v27 + 8 * v28);
    if ( v29 )
    {
      v30 = (__int64 *)(v27 + 8 * v28);
      v31 = (__int64 *)(v27 + 8LL * (unsigned int)(*(_DWORD *)(v26 + 4) - 1));
      while ( **(_BYTE **)v29 != 70 || strcmp(*(const char **)v29, "FONT_DESCENT") )
      {
        if ( (unsigned __int64)--v30 < v27 )
          v30 = v31;
        v29 = *v30;
        if ( !*v30 )
          goto LABEL_32;
      }
      if ( *(_QWORD *)(v16 + 144) + 24LL * *(_QWORD *)(v29 + 8) )
        goto LABEL_34;
    }
  }
LABEL_32:
  v32 = *(__int16 *)(v16 + 18);
  *(_QWORD *)(v16 + 72) = v32;
  __sprintf_chk(v72, 1, 128, "%hd", v32);
  result = bdf_add_property(*((bdf_font_t **)client_data + 7), "FONT_DESCENT", v72, v33);
  if ( !result )
  {
    *(_WORD *)(*((_QWORD *)client_data + 7) + 557296LL) = 1;
LABEL_34:
    *(_QWORD *)client_data &= 0xFFFFFFEFuLL;
    *(_QWORD *)s2 = bdf_parse_glyphs;
    return 0;
  }
  return result;
}


// Address: 0x27eaec0 | Name: _bdf_add_property
__int64 __fastcall bdf_add_property(bdf_font_t *font, char *name, char *value, unsigned __int64 lineno)
{
  _QWORD *internal; // rcx
  unsigned __int64 v5; // r14
  char v6; // r12
  bool v7; // zf
  char *v8; // rdx
  unsigned __int64 v9; // rax
  char v10; // bl
  unsigned __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 *v13; // rbp
  __int64 *v14; // r15
  hashnode *table; // r13
  char *v16; // rcx
  unsigned __int64 v17; // rax
  char v18; // dl
  unsigned __int64 size; // r14
  hashnode v20; // rbp
  hashnode *v21; // rbx
  char *v22; // r15
  char *v23; // rcx
  unsigned __int64 v24; // rax
  char v25; // dl
  unsigned __int64 v26; // rdx
  const char **p_key; // rax
  const char ***v28; // rbx
  __int64 v29; // r14
  bdf_font_t *v30; // rbx
  FT_MemoryRec_ *v31; // r14
  bdf_property_t *v32; // r13
  unsigned int v33; // eax
  __int64 nuser_props; // r12
  size_t v35; // rbp
  char *v36; // rcx
  bdf_property_t *v38; // r14
  __int64 v39; // r15
  int v40; // eax
  FT_MemoryRec_ *v41; // rbp
  char *v42; // rax
  char v43; // bp
  const unsigned __int8 *v44; // r8
  __int64 v45; // rdx
  char v46; // r8
  char *v47; // rcx
  __int64 v48; // rax
  char v49; // bp
  const unsigned __int8 *v50; // rdx
  __int64 v51; // rdi
  char *v52; // rcx
  unsigned __int64 v53; // rax
  char v54; // dl
  unsigned __int64 v55; // rdx
  hashnode *v56; // rbx
  hashnode *v57; // r14
  bdf_font_t *v58; // r12
  FT_Long props_used; // rdx
  FT_MemoryRec_ *v60; // r13
  bdf_property_t *props; // r8
  FT_Long v62; // rcx
  bdf_property_t *v63; // rax
  __int64 props_size; // rcx
  unsigned __int64 data; // rax
  const bdf_property_t *v66; // rax
  bdf_property_t *v67; // r14
  __int64 v68; // r15
  int format; // eax
  char v70; // bp
  const unsigned __int8 *v71; // rax
  __int64 v72; // rdx
  char v73; // r8
  char *v74; // rcx
  __int64 v75; // rax
  char v76; // bp
  const unsigned __int8 *v77; // rdx
  __int64 v78; // rdi
  __int64 v79; // rcx
  int v80; // edi
  char *v81; // rdi
  __int64 v82; // rsi
  int v83; // ecx
  unsigned int v84; // ebx
  int v85; // edi
  char *v86; // rax
  __int64 v87; // rsi
  int v88; // ecx
  unsigned int v89; // ebx
  int v90; // eax
  char *v91; // rcx
  __int64 v92; // rax
  int v93; // esi
  unsigned int v94; // ebx
  unsigned __int64 v95; // rax
  __int64 v96; // rcx
  char *v97; // rbx
  unsigned __int64 v98; // rax
  __int64 v99; // rcx
  char *atom; // rax
  unsigned __int8 v101; // al
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rcx
  unsigned __int64 v105; // rax
  __int64 v106; // rcx
  unsigned __int64 v107; // rax
  __int64 v108; // rcx
  unsigned __int64 v109; // rax
  __int64 v110; // rcx
  int v111; // eax
  char *v112; // rcx
  __int64 v113; // rax
  int v114; // esi
  unsigned int v115; // ebx
  __int64 v116; // rcx
  FT_Error v117; // [rsp+Ch] [rbp-6Ch] BYREF
  char *str; // [rsp+10h] [rbp-68h]
  FT_Error p_error; // [rsp+1Ch] [rbp-5Ch] BYREF
  char *s2; // [rsp+20h] [rbp-58h]
  bdf_font_t *v121; // [rsp+28h] [rbp-50h]
  FT_Memory memory; // [rsp+30h] [rbp-48h]
  char **p_name; // [rsp+38h] [rbp-40h]
  hashtable *ht; // [rsp+40h] [rbp-38h]

  str = value;
  memory = *(FT_Memory *)((char *)&stru_880F8.r_offset + (_QWORD)font);
  v117 = 0;
  internal = font->internal;
  v5 = internal[2];
  v6 = *name;
  v7 = *name == 0;
  s2 = name;
  if ( v7 )
  {
    v9 = 0;
  }
  else
  {
    v8 = name + 1;
    v9 = 0;
    v10 = v6;
    do
    {
      v9 = 31 * v9 + v10;
      v10 = *v8++;
    }
    while ( v10 );
  }
  v11 = *((unsigned int *)internal + 1);
  v12 = *(_QWORD *)(v5 + 8 * (v9 % v11));
  if ( !v12 )
  {
LABEL_13:
    v121 = font;
    table = font->proptbl.table;
    if ( v6 )
    {
      v16 = s2 + 1;
      v17 = 0;
      v18 = v6;
      do
      {
        v17 = 31 * v17 + v18;
        v18 = *v16++;
      }
      while ( v18 );
    }
    else
    {
      v17 = 0;
    }
    size = v121->proptbl.size;
    v20 = table[v17 % size];
    if ( v20 )
    {
      v21 = &table[v17 % size];
      while ( *v20->key != v6 || strcmp(v20->key, s2) )
      {
        if ( --v21 < table )
          v21 = &table[(unsigned int)(size - 1)];
        v20 = *v21;
        if ( !*v21 )
          goto LABEL_25;
      }
    }
    else
    {
LABEL_25:
      p_error = 0;
      if ( v6 )
      {
        v22 = s2;
        v23 = s2 + 1;
        v24 = 0;
        v25 = v6;
        do
        {
          v24 = 31 * v24 + v25;
          v25 = *v23++;
        }
        while ( v25 );
      }
      else
      {
        v24 = 0;
        v22 = s2;
      }
      v26 = v24 % size;
      p_key = &table[v24 % size]->key;
      if ( p_key )
      {
        v28 = (const char ***)&table[v26];
        v29 = (unsigned int)(size - 1);
        while ( **p_key != v6 || strcmp(*p_key, v22) )
        {
          if ( --v28 < (const char ***)table )
            v28 = (const char ***)&table[v29];
          p_key = *v28;
          if ( !*v28 )
            goto LABEL_37;
        }
      }
      else
      {
LABEL_37:
        v30 = v121;
        v31 = memory;
        v32 = (bdf_property_t *)ft_mem_realloc(
                                  memory,
                                  24,
                                  v121->nuser_props,
                                  v121->nuser_props + 1,
                                  v121->user_props,
                                  &p_error);
        v30->user_props = v32;
        v33 = p_error;
        if ( p_error )
          return v33;
        nuser_props = v30->nuser_props;
        *(_OWORD *)&v32[nuser_props].name = 0;
        v32[nuser_props].value.l = 0;
        v35 = strlen(v22) + 1;
        v36 = (char *)ft_mem_realloc(v31, 1, 0, v35, 0, &p_error);
        v32[nuser_props].name = v36;
        v33 = p_error;
        if ( p_error )
          return v33;
        ht = (hashtable *)((char *)&stru_88110 + (_QWORD)v30);
        p_name = &v32[nuser_props].name;
        memcpy(v36, v22, v35);
        *(_QWORD *)&v32[nuser_props].format = 1;
        v33 = hash_insert(*p_name, v30->nuser_props + 83, ht, v31);
        if ( (p_error = v33) != 0 )
          return v33;
        ++v30->nuser_props;
        table = v30->proptbl.table;
        v6 = *v22;
      }
      v117 = 0;
      if ( v6 )
      {
        v52 = v22 + 1;
        v53 = 0;
        v54 = v6;
        do
        {
          v53 = 31 * v53 + v54;
          v54 = *v52++;
        }
        while ( v54 );
      }
      else
      {
        v53 = 0;
      }
      v55 = v53 % v121->proptbl.size;
      v20 = table[v55];
      if ( v20 )
      {
        v56 = &table[v55];
        v57 = &table[v121->proptbl.size - 1];
        while ( *v20->key != v6 || strcmp(v20->key, s2) )
        {
          if ( --v56 < table )
            v56 = v57;
          v20 = *v56;
          if ( !*v56 )
            goto LABEL_74;
        }
      }
      else
      {
LABEL_74:
        v20 = 0;
      }
    }
    v58 = v121;
    props_used = v121->props_used;
    v60 = memory;
    if ( props_used == v121->props_size )
    {
      if ( props_used )
      {
        props = v121->props;
        v62 = props_used + 1;
      }
      else
      {
        props_used = 0;
        v62 = 1;
        props = 0;
      }
      v63 = (bdf_property_t *)ft_mem_realloc(memory, 24, props_used, v62, props, &v117);
      v58->props = v63;
      if ( v117 )
        return (unsigned int)v117;
      props_size = v58->props_size;
      *(_OWORD *)&v63[props_size].name = 0;
      v63[props_size].value.l = 0;
      ++v58->props_size;
    }
    data = v20->data;
    if ( data < 0x53 )
      v66 = &bdf_properties[data];
    else
      v66 = &v58->user_props[data - 83];
    v67 = v58->props;
    v68 = v58->props_used;
    v67[v68].name = v66->name;
    v67[v68].format = v66->format;
    v67[v68].builtin = v66->builtin;
    format = v66->format;
    if ( format != 3 )
    {
      if ( format != 2 )
      {
        if ( format == 1 )
        {
          v67[v68].value.l = 0;
          if ( str )
          {
            if ( *str )
            {
              v67[v68].value.l = (__int64)ft_mem_strdup(v60, str, &v117);
              if ( v117 )
                return (unsigned int)v117;
            }
          }
        }
        goto LABEL_129;
      }
      if ( !str || (v73 = *str) == 0 )
      {
        v79 = 0;
LABEL_128:
        v67[v68].value.l = v79;
LABEL_129:
        if ( !strncmp(s2, "COMMENT", 7u)
          && (v95 = (unsigned __int8)s2[7], v95 <= 0x20)
          && (v96 = 0x100002601LL, _bittest64(&v96, v95))
          || (v117 = hash_insert(v67[v68].name, v58->props_used, (hashtable *)v58->internal, v60)) == 0 )
        {
          ++v58->props_used;
          v97 = s2;
          if ( !strncmp(s2, "DEFAULT_CHAR", 0xCu)
            && (v105 = (unsigned __int8)v97[12], v105 <= 0x20)
            && (v106 = 0x100002601LL, _bittest64(&v106, v105)) )
          {
            v58->default_char = v67[v68].value.l;
          }
          else if ( !strncmp(v97, "FONT_ASCENT", 0xBu)
                 && (v107 = (unsigned __int8)v97[11], v107 <= 0x20)
                 && (v108 = 0x100002601LL, _bittest64(&v108, v107)) )
          {
            v58->font_ascent = v67[v68].value.l;
          }
          else if ( !strncmp(v97, "FONT_DESCENT", 0xCu)
                 && (v109 = (unsigned __int8)v97[12], v109 <= 0x20)
                 && (v110 = 0x100002601LL, _bittest64(&v110, v109)) )
          {
            v58->font_descent = v67[v68].value.l;
          }
          else if ( !strncmp(v97, "SPACING", 7u) )
          {
            v98 = (unsigned __int8)v97[7];
            if ( v98 <= 0x20 )
            {
              v99 = 0x100002601LL;
              if ( _bittest64(&v99, v98) )
              {
                atom = v67[v68].value.atom;
                if ( atom )
                {
                  v101 = *atom - 67;
                  if ( v101 <= 0x2Du )
                  {
                    v102 = 0x100000001LL;
                    if ( _bittest64(&v102, v101) )
                    {
                      v58->spacing = 32;
                    }
                    else
                    {
                      v103 = 0x40000000400LL;
                      if ( _bittest64(&v103, v101) )
                      {
                        v58->spacing = 16;
                      }
                      else
                      {
                        v104 = 0x200000002000LL;
                        if ( _bittest64(&v104, v101) )
                          v58->spacing = 8;
                      }
                    }
                  }
                }
                else
                {
                  return 3;
                }
              }
            }
          }
        }
        return (unsigned int)v117;
      }
      v74 = str + 1;
      v75 = 0;
      if ( v73 != 45 )
        v74 = str;
      LOBYTE(v75) = v73 == 45;
      v76 = str[v75];
      v77 = ddigits;
      if ( v76 == 48 )
      {
        if ( ((unsigned __int8)v74[1] | 0x20) == 0x78 )
        {
          v76 = v74[2];
          v74 += 2;
          v77 = hdigits;
          v78 = 16;
          goto LABEL_121;
        }
        v76 = 48;
      }
      v78 = 10;
LABEL_121:
      v90 = v77[(unsigned __int64)(unsigned __int8)v76 >> 3];
      if ( _bittest(&v90, v76 & 7) )
      {
        v91 = v74 + 1;
        v92 = 0;
        do
        {
          v92 = a2i[v76] + v78 * v92;
          v76 = *v91;
          v93 = v77[(unsigned __int64)(unsigned __int8)*v91 >> 3];
          v94 = *v91++ & 7;
        }
        while ( _bittest(&v93, v94) );
      }
      else
      {
        v92 = 0;
      }
      v79 = -v92;
      if ( v73 != 45 )
        v79 = v92;
      goto LABEL_128;
    }
    if ( !str )
      goto LABEL_110;
    v70 = *str;
    if ( !*str )
      goto LABEL_110;
    v71 = ddigits;
    if ( v70 == 48 )
    {
      if ( ((unsigned __int8)str[1] | 0x20) == 0x78 )
      {
        v70 = str[2];
        str += 2;
        v71 = hdigits;
        v72 = 16;
        goto LABEL_106;
      }
      v70 = 48;
    }
    v72 = 10;
LABEL_106:
    v80 = v71[(unsigned __int64)(unsigned __int8)v70 >> 3];
    if ( _bittest(&v80, v70 & 7) )
    {
      v81 = str + 1;
      v82 = 0;
      do
      {
        v82 = a2i[v70] + v72 * v82;
        v70 = *v81;
        v83 = v71[(unsigned __int64)(unsigned __int8)*v81 >> 3];
        v84 = *v81++ & 7;
      }
      while ( _bittest(&v83, v84) );
      goto LABEL_111;
    }
LABEL_110:
    v82 = 0;
LABEL_111:
    v67[v68].value.l = v82;
    goto LABEL_129;
  }
  v13 = (__int64 *)(v5 + 8 * (v9 % v11));
  v14 = (__int64 *)(v5 + 8LL * (unsigned int)(v11 - 1));
  while ( **(_BYTE **)v12 != v6 || strcmp(*(const char **)v12, s2) )
  {
    if ( (unsigned __int64)--v13 < v5 )
      v13 = v14;
    v12 = *v13;
    if ( !*v13 )
      goto LABEL_13;
  }
  v38 = font->props;
  v39 = *(_QWORD *)(v12 + 8);
  v40 = v38[*(_QWORD *)(v12 + 8)].format;
  if ( v40 == 3 )
  {
    v42 = str;
    if ( !str )
      goto LABEL_118;
    v43 = *str;
    if ( !*str )
      goto LABEL_118;
    v44 = ddigits;
    if ( v43 == 48 )
    {
      if ( ((unsigned __int8)str[1] | 0x20) == 0x78 )
      {
        v43 = str[2];
        v42 = str + 2;
        v44 = hdigits;
        v45 = 16;
        goto LABEL_114;
      }
      v43 = 48;
    }
    v45 = 10;
LABEL_114:
    v85 = v44[(unsigned __int64)(unsigned __int8)v43 >> 3];
    if ( _bittest(&v85, v43 & 7) )
    {
      v86 = v42 + 1;
      v87 = 0;
      do
      {
        v87 = a2i[v43] + v45 * v87;
        v43 = *v86;
        v88 = v44[(unsigned __int64)(unsigned __int8)*v86 >> 3];
        v89 = *v86++ & 7;
      }
      while ( _bittest(&v88, v89) );
      v38[v39].value.l = v87;
      return (unsigned int)v117;
    }
LABEL_118:
    v38[*(_QWORD *)(v12 + 8)].value.l = 0;
    return (unsigned int)v117;
  }
  if ( v40 != 2 )
  {
    v41 = memory;
    if ( v40 == 1 )
    {
      ft_mem_free(memory, v38[*(_QWORD *)(v12 + 8)].value.atom);
      v38[v39].value.l = 0;
      if ( str )
      {
        if ( *str )
          v38[v39].value.l = (__int64)ft_mem_strdup(v41, str, &v117);
      }
    }
    return (unsigned int)v117;
  }
  if ( !str || (v46 = *str) == 0 )
  {
    v38[*(_QWORD *)(v12 + 8)].value.l = 0;
    return (unsigned int)v117;
  }
  v47 = str + 1;
  v48 = 0;
  if ( v46 != 45 )
    v47 = str;
  LOBYTE(v48) = v46 == 45;
  v49 = str[v48];
  v50 = ddigits;
  if ( v49 != 48 )
    goto LABEL_157;
  if ( ((unsigned __int8)v47[1] | 0x20) != 0x78 )
  {
    v49 = 48;
LABEL_157:
    v51 = 10;
    goto LABEL_158;
  }
  v49 = v47[2];
  v47 += 2;
  v50 = hdigits;
  v51 = 16;
LABEL_158:
  v111 = v50[(unsigned __int64)(unsigned __int8)v49 >> 3];
  if ( _bittest(&v111, v49 & 7) )
  {
    v112 = v47 + 1;
    v113 = 0;
    do
    {
      v113 = a2i[v49] + v51 * v113;
      v49 = *v112;
      v114 = v50[(unsigned __int64)(unsigned __int8)*v112 >> 3];
      v115 = *v112++ & 7;
    }
    while ( _bittest(&v114, v115) );
  }
  else
  {
    v113 = 0;
  }
  v116 = -v113;
  if ( v46 != 45 )
    v116 = v113;
  v38[v39].value.l = v116;
  return (unsigned int)v117;
}


// Address: 0x27eba10 | Name: _bdf_parse_glyphs
FT_Error __fastcall bdf_parse_glyphs(
        char *line,
        unsigned __int64 linelen,
        unsigned __int64 lineno,
        void *call_data,
        void *client_data)
{
  char *v5; // r13
  __int64 v7; // rbp
  FT_MemoryRec_ *v8; // rbx
  __int64 v9; // rbx
  char *v10; // r14
  FT_Error result; // eax
  unsigned __int64 v12; // r14
  __int64 v13; // rax
  unsigned __int64 v14; // r12
  char *v15; // rbx
  size_t v16; // r13
  unsigned __int64 v17; // r12
  char *v18; // r15
  char *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r11
  __int64 v23; // r13
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  char *v28; // rax
  char v29; // bl
  char *v30; // r9
  const unsigned __int8 *v31; // r8
  __int64 v32; // r15
  __int64 v33; // rdi
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  __int64 *v42; // rsi
  unsigned __int64 v43; // rax
  __int64 v44; // r8
  __int64 v45; // rcx
  unsigned __int64 v46; // rdi
  _BYTE *v47; // rax
  char *v48; // r14
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // rsi
  char v51; // bl
  int v52; // edx
  char *v53; // r14
  _bdf_list_t *v54; // r13
  __int64 v55; // rax
  _QWORD *v56; // r13
  char *v57; // rbx
  __int64 v58; // r8
  char *v59; // rax
  char v60; // r9
  _BYTE *v61; // rdx
  __int64 v62; // rsi
  char v63; // cl
  const unsigned __int8 *v64; // rbx
  __int64 v65; // rbp
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // rax
  __int64 v68; // rcx
  char *v69; // rax
  char v70; // cl
  __int64 v71; // r9
  const unsigned __int8 *v72; // r8
  __int16 v73; // si
  unsigned __int64 v74; // rax
  __int64 v75; // rcx
  char *v76; // rax
  char v77; // bl
  __int64 v78; // r9
  const unsigned __int8 *v79; // r8
  __int16 v80; // si
  unsigned __int64 v81; // rax
  __int64 v82; // rcx
  __int16 v83; // si
  int v84; // ecx
  __int64 *v85; // r15
  FT_MemoryRec_ *v86; // rdi
  _QWORD *v87; // r12
  __int64 v88; // rbp
  __int64 v89; // rdx
  int v90; // ecx
  char *v91; // rax
  int v92; // esi
  unsigned int v93; // edx
  unsigned __int64 v94; // rdx
  FT_MemoryRec_ *v95; // rdi
  unsigned __int64 v96; // rdi
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rsi
  char *v100; // rbx
  _QWORD *v101; // r8
  char *v102; // rcx
  char v103; // dl
  __int64 v104; // r11
  const unsigned __int8 *v105; // r9
  unsigned __int16 v106; // ax
  __int64 v107; // rbx
  __int64 v108; // rbp
  __int64 v109; // rcx
  __int64 v110; // rax
  FT_Long v111; // rdx
  char *v112; // rcx
  __int64 v113; // rcx
  char *v114; // r12
  __int64 v115; // rbx
  char *v116; // rdx
  __int64 i; // rcx
  char v118; // al
  char *v119; // rdx
  size_t v120; // rbx
  FT_Pointer v121; // rcx
  __int64 v122; // rax
  __int16 v123; // di
  unsigned __int16 v124; // di
  int v125; // esi
  char *v126; // rdx
  __int64 v127; // rsi
  int v128; // edi
  unsigned int v129; // eax
  _BYTE *v130; // rax
  char v131; // r8
  _BYTE *v132; // rcx
  __int64 v133; // rdx
  char v134; // bl
  const unsigned __int8 *v135; // rdx
  __int64 v136; // rbp
  int v137; // eax
  int v138; // edi
  char *v139; // rax
  int v140; // edx
  unsigned int v141; // ebx
  int v142; // edi
  char *v143; // rax
  int v144; // edx
  unsigned int v145; // ecx
  __int64 v146; // rbx
  __int64 v147; // rax
  unsigned __int64 v148; // rax
  int v149; // edi
  char *v150; // rcx
  int v151; // ebx
  int v152; // edi
  int v153; // esi
  unsigned int v154; // ebx
  unsigned __int8 v155; // cf
  __int64 v156; // r12
  char *v157; // rcx
  char v158; // di
  _QWORD *v159; // r13
  const unsigned __int8 *v160; // r10
  unsigned __int16 v161; // bp
  int v162; // ebp
  int v163; // edi
  char *v164; // rcx
  __int64 v165; // rdi
  int v166; // esi
  unsigned int v167; // eax
  FT_Long v168; // rdx
  char *v169; // rcx
  _QWORD *v170; // rbx
  __int64 v171; // rax
  int v172; // edx
  char *v173; // rcx
  int v174; // edx
  int v175; // esi
  int v176; // edx
  unsigned int v177; // ebx
  char *v178; // rcx
  char v179; // r9
  _BYTE *v180; // rsi
  char v181; // di
  const unsigned __int8 *v182; // r13
  __int16 v183; // r15
  int v184; // r10d
  int v185; // r11d
  char *v186; // rsi
  int v187; // ebx
  int v188; // ecx
  unsigned int v189; // edx
  _BYTE *v190; // rcx
  char v191; // r8
  _BYTE *v192; // rdi
  char v193; // cl
  const unsigned __int8 *v194; // r13
  __int16 v195; // r15
  int v196; // ecx
  int v197; // r11d
  char *v198; // rdi
  int v199; // esi
  int v200; // ebx
  unsigned int v201; // edx
  __int16 v202; // bp
  int v203; // ecx
  int v204; // edx
  int v205; // esi
  __int16 v206; // cx
  __int64 v207; // rcx
  __int64 *v208; // rdx
  __int16 v209; // ax
  __int64 v210; // rdx
  __int64 v211; // rcx
  __int64 v212; // rax
  FT_Error v213; // [rsp+4h] [rbp-54h] BYREF
  __int64 v214; // [rsp+8h] [rbp-50h]
  char *v215; // [rsp+10h] [rbp-48h]
  FT_Memory v216; // [rsp+18h] [rbp-40h]
  FT_Error p_error[13]; // [rsp+24h] [rbp-34h] BYREF

  v5 = (char *)client_data;
  v213 = 0;
  v7 = *((_QWORD *)client_data + 7);
  v8 = *(FT_MemoryRec_ **)((char *)&stru_880F8.r_offset + v7);
  v216 = v8;
  if ( !strncmp(line, "COMMENT", 7u) )
  {
    v12 = (unsigned __int8)line[7];
    if ( v12 <= 0x20 )
    {
      v13 = 0x100002601LL;
      if ( _bittest64(&v13, v12) )
      {
        v14 = ((_BYTE)v12 == 0) + linelen;
        p_error[0] = 0;
        v15 = (char *)ft_mem_realloc(
                        v8,
                        1,
                        *(_QWORD *)(v7 + 160),
                        *(_QWORD *)(v7 + 160) + v14 - 7,
                        *(void **)(v7 + 152),
                        p_error);
        *(_QWORD *)(v7 + 152) = v15;
        result = p_error[0];
        if ( !p_error[0] )
        {
          v215 = v5;
          v16 = v14 - 8;
          v17 = v14 - 7;
          v18 = line + 8;
          if ( !(_BYTE)v12 )
            v18 = line + 7;
          v19 = &v15[*(_QWORD *)(v7 + 160)];
          memcpy(v19, v18, v16);
          v19[v16] = 10;
          v5 = v215;
          *(_QWORD *)(v7 + 160) += v17;
          result = p_error[0];
        }
        v213 = result;
        if ( result )
          goto LABEL_13;
        return 0;
      }
    }
  }
  v9 = *(_QWORD *)v5;
  if ( (*(_QWORD *)v5 & 0x20) != 0 )
  {
    if ( !strncmp(line, "ENDFONT", 7u) )
    {
      v34 = (unsigned __int8)line[7];
      if ( v34 <= 0x20 )
      {
        v35 = 0x100002601LL;
        if ( _bittest64(&v35, v34) )
        {
          if ( (v9 & 0xFC0) != 0 )
          {
            v10 = v5;
            v213 = 186;
            result = 186;
            if ( (*v5 & 0x40) != 0 )
              goto LABEL_15;
            return result;
          }
          qsort(*(void **)(v7 + 96), *(_QWORD *)(v7 + 88), 0x38u, by_encoding);
          *(_QWORD *)v5 &= 0xFFFFFFFEuLL;
          goto LABEL_258;
        }
      }
    }
    if ( !strncmp(line, "ENDCHAR", 7u) )
    {
      v36 = (unsigned __int8)line[7];
      if ( v36 <= 0x20 )
      {
        v37 = 0x100002601LL;
        if ( _bittest64(&v37, v36) )
        {
          *((_QWORD *)v5 + 6) = 0;
          *(_QWORD *)v5 = (unsigned int)v9 & 0xFFFFF03F;
          goto LABEL_258;
        }
      }
    }
    if ( (v9 & 0x40) != 0 && *((_QWORD *)v5 + 6) == -1 && !*(_DWORD *)(*((_QWORD *)v5 + 8) + 4LL) )
    {
LABEL_258:
      result = v213;
      if ( v213 )
      {
LABEL_13:
        v10 = v5;
        goto LABEL_14;
      }
      return 0;
    }
    if ( !strncmp(line, "STARTCHAR", 9u) )
    {
      v38 = (unsigned __int8)line[9];
      if ( v38 <= 0x20 )
      {
        v39 = 0x100002601LL;
        if ( _bittest64(&v39, v38) )
        {
          if ( (v9 & 0xFC0) != 0 )
          {
            v10 = v5;
            goto LABEL_61;
          }
          ft_mem_free(v216, *((const void **)v5 + 5));
          *((_QWORD *)v5 + 5) = 0;
          v10 = v5;
          v54 = (_bdf_list_t *)(v5 + 278600);
          result = bdf_list_split(v54, " +", line, linelen);
          v213 = result;
          if ( result )
            goto LABEL_14;
          v55 = *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)v10);
          if ( !v55 )
          {
LABEL_194:
            v213 = 3;
            result = 3;
            if ( (*v10 & 0x40) != 0 )
              goto LABEL_15;
            return result;
          }
          if ( v55 == 1 )
          {
            *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)v10) = 0;
            goto LABEL_194;
          }
          v96 = v55 - 1;
          v97 = ((_BYTE)v55 - 1) & 3;
          if ( (unsigned __int64)(v55 - 2) >= 3 )
          {
            v98 = 0;
            do
            {
              v54->field[v98] = v54->field[v98 + 1];
              v54->field[v98 + 1] = v54->field[v98 + 2];
              v54->field[v98 + 2] = v54->field[v98 + 3];
              v54->field[v98 + 3] = v54->field[v98 + 4];
              v98 += 4;
            }
            while ( v96 - v97 != v98 );
            v99 = v98 + 1;
            if ( (v96 & 3) == 0 )
              goto LABEL_162;
          }
          else
          {
            v98 = 0;
            v99 = 1;
            if ( (v96 & 3) == 0 )
            {
LABEL_162:
              *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)v10) = v96;
              v114 = *v54->field;
              v115 = 0;
              v116 = v114;
              for ( i = 0; ; ++i )
              {
                v118 = *v116;
                if ( *v116 )
                {
                  v119 = v116 + 1;
                  do
                  {
                    v114[v115++] = v118;
                    v118 = *v119++;
                  }
                  while ( v118 );
                  v96 = *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)v10);
                }
                if ( i + 1 < v96 )
                {
                  v114[v115++] = 32;
                  v96 = *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)v10);
                }
                if ( i + 1 >= v96 )
                  break;
                v116 = v54->field[i + 1];
              }
              if ( v114 == empty || (v114[v115] = 0, v114) )
              {
                v120 = v115 + 1;
                v121 = ft_mem_realloc(v216, 1, 0, v120, 0, &v213);
                *((_QWORD *)v10 + 5) = v121;
                result = v213;
                if ( !v213 )
                {
                  memcpy(v121, v114, v120);
                  v5 = v10;
                  *v10 |= 0x40u;
                  goto LABEL_258;
                }
                goto LABEL_14;
              }
              goto LABEL_194;
            }
          }
          v113 = -v97;
          do
          {
            v54->field[v98++] = v54->field[v99++];
            ++v113;
          }
          while ( v113 );
          goto LABEL_162;
        }
      }
    }
    if ( !strncmp(line, "ENCODING", 8u) )
    {
      v40 = (unsigned __int8)line[8];
      if ( v40 <= 0x20 )
      {
        v41 = 0x100002601LL;
        if ( _bittest64(&v41, v40) )
        {
          v10 = v5;
          if ( (v9 & 0x40) == 0 )
          {
LABEL_61:
            v213 = 181;
            result = 181;
            if ( (*v10 & 0x40) != 0 )
              goto LABEL_15;
            return result;
          }
          v56 = (_QWORD *)v7;
          v57 = v10 + 278600;
          result = bdf_list_split((_bdf_list_t *)(v10 + 278600), " +", line, linelen);
          v213 = result;
          if ( result )
            goto LABEL_14;
          v58 = *(_QWORD *)v57;
          v59 = *(char **)(*(_QWORD *)v57 + 8LL);
          if ( !v59 || (v60 = *v59) == 0 )
          {
            v85 = (__int64 *)(v10 + 48);
            v86 = v216;
            v87 = (_QWORD *)v7;
            goto LABEL_123;
          }
          v61 = v59 + 1;
          v62 = 0;
          if ( v60 != 45 )
            v61 = *(_BYTE **)(*(_QWORD *)v57 + 8LL);
          LOBYTE(v62) = v60 == 45;
          v63 = v59[v62];
          v64 = ddigits;
          if ( v63 == 48 )
          {
            if ( (v61[1] | 0x20) == 0x78 )
            {
              v63 = v61[2];
              v61 += 2;
              v64 = hdigits;
              v65 = 16;
              goto LABEL_183;
            }
            v63 = 48;
          }
          v65 = 10;
LABEL_183:
          v87 = v56;
          v125 = v64[(unsigned __int64)(unsigned __int8)v63 >> 3];
          if ( _bittest(&v125, v63 & 7) )
          {
            v126 = v61 + 1;
            v127 = 0;
            do
            {
              v127 = a2i[v63] + v65 * v127;
              v63 = *v126;
              v128 = v64[(unsigned __int64)(unsigned __int8)*v126 >> 3];
              v129 = *v126++ & 7;
            }
            while ( _bittest(&v128, v129) );
          }
          else
          {
            v127 = 0;
          }
          v88 = -v127;
          if ( v60 != 45 )
            v88 = v127;
          v85 = (__int64 *)(v10 + 48);
          if ( v88 > -2 )
          {
            *v85 = v88;
            v86 = v216;
            if ( v88 != -1 )
            {
LABEL_193:
              if ( v88 >= 1114112 )
                goto LABEL_194;
              if ( v88 < 0 )
                goto LABEL_248;
              goto LABEL_124;
            }
          }
          else
          {
            *v85 = -1;
            v86 = v216;
          }
          if ( *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)v10) < 3 )
            goto LABEL_248;
          v130 = *(_BYTE **)(v58 + 16);
          if ( v130 )
          {
            v131 = *v130;
            if ( *v130 )
            {
              v132 = v130 + 1;
              v133 = 0;
              if ( v131 != 45 )
                v132 = v130;
              LOBYTE(v133) = v131 == 45;
              v134 = v130[v133];
              v135 = ddigits;
              if ( v134 == 48 )
              {
                if ( (v132[1] | 0x20) == 0x78 )
                {
                  v134 = v132[2];
                  v132 += 2;
                  v135 = hdigits;
                  v136 = 16;
                  goto LABEL_239;
                }
                v134 = 48;
              }
              v136 = 10;
LABEL_239:
              v163 = v135[(unsigned __int64)(unsigned __int8)v134 >> 3];
              if ( _bittest(&v163, v134 & 7) )
              {
                v164 = v132 + 1;
                v165 = 0;
                do
                {
                  v165 = a2i[v134] + v136 * v165;
                  v134 = *v164;
                  v166 = v135[(unsigned __int64)(unsigned __int8)*v164 >> 3];
                  v167 = *v164++ & 7;
                }
                while ( _bittest(&v166, v167) );
              }
              else
              {
                v165 = 0;
              }
              v88 = -v165;
              if ( v131 != 45 )
                v88 = v165;
              *v85 = v88;
              v86 = v216;
              if ( v88 <= -2 )
              {
                *v85 = -1;
                goto LABEL_248;
              }
              goto LABEL_193;
            }
          }
LABEL_123:
          *v85 = 0;
          v88 = 0;
LABEL_124:
          v89 = *(_QWORD *)&v10[8 * ((unsigned __int64)v88 >> 5) + 72];
          if ( !_bittest((const int *)&v89, v88) )
          {
            *(_QWORD *)&v10[8 * ((unsigned __int64)v88 >> 5) + 72] = (1LL << (v88 & 0x1F)) | v89;
            v111 = v87[11];
            if ( v111 == v87[10] )
            {
              v112 = (char *)ft_mem_realloc(v86, 56, v111, v111 + 64, (void *)v87[12], &v213);
              v87[12] = v112;
              result = v213;
              if ( v213 )
                goto LABEL_14;
              v87 = v56;
              v56[10] += 64LL;
              v111 = v56[11];
              v88 = *v85;
            }
            else
            {
              v112 = (char *)v87[12];
            }
            v87[11] = v111 + 1;
            v122 = 56 * v111;
            v5 = v10;
            *(_QWORD *)&v112[v122] = *((_QWORD *)v10 + 5);
            *(_QWORD *)&v112[v122 + 8] = v88;
LABEL_256:
            *((_QWORD *)v5 + 5) = 0;
            v148 = *(_QWORD *)v5 & 0xFFFFFFFF3FFFFF7FLL | 0x80;
LABEL_257:
            *(_QWORD *)v5 = v148;
            goto LABEL_258;
          }
          *v85 = -1;
          *((_WORD *)v87 + 278648) = 1;
LABEL_248:
          if ( *(_DWORD *)(*((_QWORD *)v10 + 8) + 4LL) )
          {
            v168 = v87[14];
            if ( v168 == v87[13] )
            {
              v169 = (char *)ft_mem_realloc(v86, 56, v168, v168 + 4, (void *)v87[15], &v213);
              v87[15] = v169;
              result = v213;
              if ( v213 )
                goto LABEL_14;
              v87 = v56;
              v56[13] += 4LL;
              v168 = v56[14];
            }
            else
            {
              v169 = (char *)v87[15];
            }
            v171 = 56 * v168;
            v5 = v10;
            v170 = v10 + 40;
            *(_QWORD *)&v169[v171] = *((_QWORD *)v10 + 5);
            v87[14] = v168 + 1;
            *(_QWORD *)&v169[v171 + 8] = v168;
          }
          else
          {
            v170 = v10 + 40;
            ft_mem_free(v86, *((const void **)v10 + 5));
            v5 = v10;
          }
          *v170 = 0;
          goto LABEL_256;
        }
      }
    }
    v20 = 88;
    if ( *((_QWORD *)v5 + 6) == -1 )
      v20 = 112;
    v21 = 96;
    if ( *((_QWORD *)v5 + 6) == -1 )
      v21 = 120;
    v22 = *(_QWORD *)(v7 + v21);
    v215 = (char *)v7;
    v10 = v5;
    v23 = *(_QWORD *)(v7 + v20) - 1LL;
    if ( (v9 & 0x800) != 0 )
    {
      v42 = (__int64 *)v10;
      v43 = *((_QWORD *)v10 + 2);
      v44 = 56 * v23;
      if ( v43 >= *(unsigned __int16 *)(v22 + 56 * v23 + 22) )
      {
        v53 = v215;
        v5 = (char *)v42;
        if ( (int)v9 >= 0 )
        {
          *v42 = v9 | 0x80000000LL;
          *((_WORD *)v53 + 278648) = 1;
        }
      }
      else
      {
        v45 = *(_QWORD *)(v22 + v44 + 40);
        v46 = 2 * v45;
        v47 = (_BYTE *)(*(_QWORD *)(v22 + v44 + 32) + v45 * v43);
        v48 = v215;
        if ( 2 * v45 )
        {
          v49 = 0;
          v5 = (char *)v42;
          while ( 1 )
          {
            v50 = v49;
            v51 = line[v49];
            v52 = hdigits[(unsigned __int64)(unsigned __int8)v51 >> 3];
            if ( !_bittest(&v52, v51 & 7) )
              break;
            *v47 = a2i[v51] + 16 * *v47;
            v49 = v50 + 1;
            if ( v50 + 1 < v46 && (v50 & 1) != 0 )
              *++v47 = 0;
            if ( v49 >= v46 )
              goto LABEL_115;
          }
          if ( (*(_QWORD *)v5 & 0x40000000) == 0 )
          {
            *(_QWORD *)v5 |= 0x40000000uLL;
            *((_WORD *)v48 + 278648) = 1;
          }
          v49 = v50;
        }
        else
        {
          v49 = 0;
          v5 = (char *)v42;
        }
LABEL_115:
        v83 = *(_WORD *)(v22 + v44 + 20);
        if ( v83 )
          *v47 &= nibble_mask[((unsigned __int8)*(_WORD *)(*((_QWORD *)v5 + 7) + 557298LL) * (_BYTE)v83) & 7];
        if ( v49 == v46 )
        {
          v84 = hdigits[(unsigned __int64)(unsigned __int8)line[2 * v45] >> 3];
          if ( _bittest(&v84, line[v46] & 7) )
          {
            if ( (*(_QWORD *)v5 & 0x40000000) == 0 )
            {
              *(_QWORD *)v5 |= 0x40000000uLL;
              *((_WORD *)v48 + 278648) = 1;
            }
          }
        }
        ++*((_QWORD *)v5 + 2);
      }
      goto LABEL_258;
    }
    v214 = v22;
    if ( !strncmp(line, "SWIDTH", 6u) )
    {
      v67 = (unsigned __int8)line[6];
      if ( v67 <= 0x20 )
      {
        v68 = 0x100002601LL;
        if ( _bittest64(&v68, v67) )
        {
          if ( (v9 & 0x80u) != 0LL )
          {
            result = bdf_list_split((_bdf_list_t *)(v10 + 278600), " +", line, linelen);
            v213 = result;
            if ( result )
              goto LABEL_14;
            v69 = *(char **)(*((_QWORD *)v10 + 34825) + 8LL);
            if ( !v69 )
            {
              v123 = 0;
              v71 = v214;
LABEL_214:
              *(_WORD *)(v71 + 56 * v23 + 16) = v123;
              v5 = v10;
              v10[1] |= 1u;
              goto LABEL_258;
            }
            v70 = *v69;
            v71 = v214;
            if ( !*v69 )
            {
LABEL_213:
              v123 = 0;
              goto LABEL_214;
            }
            v72 = ddigits;
            if ( v70 == 48 )
            {
              if ( ((unsigned __int8)v69[1] | 0x20) == 0x78 )
              {
                v70 = v69[2];
                v69 += 2;
                v72 = hdigits;
                v73 = 16;
                goto LABEL_209;
              }
              v70 = 48;
            }
            v73 = 10;
LABEL_209:
            v138 = v72[(unsigned __int64)(unsigned __int8)v70 >> 3];
            if ( _bittest(&v138, v70 & 7) )
            {
              v139 = v69 + 1;
              v123 = 0;
              do
              {
                v123 = v73 * v123 + a2i[v70];
                v70 = *v139;
                v140 = v72[(unsigned __int64)(unsigned __int8)*v139 >> 3];
                v141 = *v139++ & 7;
              }
              while ( _bittest(&v140, v141) );
              goto LABEL_214;
            }
            goto LABEL_213;
          }
LABEL_110:
          v213 = 182;
          result = 182;
          if ( (*v10 & 0x40) != 0 )
            goto LABEL_15;
          return result;
        }
      }
    }
    if ( strncmp(line, "DWIDTH", 6u)
      || (v74 = (unsigned __int8)line[6], v74 > 0x20)
      || (v75 = 0x100002601LL, !_bittest64(&v75, v74)) )
    {
      if ( strncmp(line, "BBX", 3u)
        || (v81 = (unsigned __int8)line[3], v81 > 0x20)
        || (v82 = 0x100002601LL, !_bittest64(&v82, v81)) )
      {
        if ( !strncmp(line, "BITMAP", 6u) )
        {
          v24 = (unsigned __int8)line[6];
          if ( v24 <= 0x20 )
          {
            v25 = 0x100002601LL;
            if ( _bittest64(&v25, v24) )
            {
              if ( (v9 & 0x400) == 0 )
              {
                v213 = 183;
                result = 183;
                if ( (*v10 & 0x40) != 0 )
                  goto LABEL_15;
                return result;
              }
              v107 = 56 * v23;
              v108 = v214;
              v109 = (*(unsigned __int16 *)(v214 + 56 * v23 + 20) * (unsigned int)*((unsigned __int16 *)v215 + 278649)
                    + 7) >> 3;
              *(_QWORD *)(v214 + 56 * v23 + 40) = v109;
              v110 = v109 * *(unsigned __int16 *)(v108 + 56 * v23 + 22);
              if ( ((v110 | v109) & 0x1FFFFFFF0000LL) != 0 )
              {
                v213 = 184;
                result = 184;
                if ( (*v10 & 0x40) != 0 )
                  goto LABEL_15;
                return result;
              }
              *(_WORD *)(v108 + v107 + 48) = v110;
              *(_QWORD *)(v108 + v107 + 32) = ft_mem_realloc(v216, 1, 0, (unsigned __int16)v110, 0, &v213);
              result = v213;
              if ( v213 )
                goto LABEL_14;
              v5 = v10;
              *((_QWORD *)v10 + 2) = 0;
              v10[1] |= 8u;
              goto LABEL_258;
            }
          }
        }
        goto LABEL_194;
      }
      if ( (v9 & 0x80u) != 0LL )
      {
        v100 = v10 + 278600;
        result = bdf_list_split((_bdf_list_t *)(v10 + 278600), " +", line, linelen);
        v213 = result;
        if ( !result )
        {
          v101 = *(_QWORD **)v100;
          v102 = *(char **)(*(_QWORD *)v100 + 8LL);
          if ( v102 )
          {
            v103 = *v102;
            v104 = v214;
            if ( !*v102 )
              goto LABEL_230;
            v105 = ddigits;
            v106 = 10;
            if ( v103 == 48 )
            {
              if ( ((unsigned __int8)v102[1] | 0x20) == 0x78 )
              {
                v103 = v102[2];
                v102 += 2;
                v105 = hdigits;
                v106 = 16;
              }
              else
              {
                v103 = 48;
              }
            }
            v149 = v105[(unsigned __int64)(unsigned __int8)v103 >> 3];
            if ( _bittest(&v149, v103 & 7) )
            {
              v150 = v102 + 1;
              v151 = 0;
              v152 = v106;
              do
              {
                v137 = v152 * v151 + a2i[v103];
                v103 = *v150;
                v153 = v105[(unsigned __int64)(unsigned __int8)*v150 >> 3];
                v154 = *v150++ & 7;
                v155 = _bittest(&v153, v154);
                v151 = v137;
              }
              while ( v155 );
            }
            else
            {
LABEL_230:
              LOWORD(v137) = 0;
            }
          }
          else
          {
            LOWORD(v137) = 0;
            v104 = v214;
          }
          v156 = 56 * v23;
          *(_WORD *)(v104 + 56 * v23 + 20) = v137;
          v157 = (char *)v101[2];
          if ( v157 )
          {
            v158 = *v157;
            v159 = v215;
            if ( !*v157 )
              goto LABEL_266;
            v160 = ddigits;
            v161 = 10;
            if ( v158 == 48 )
            {
              if ( ((unsigned __int8)v157[1] | 0x20) == 0x78 )
              {
                v158 = v157[2];
                v157 += 2;
                v160 = hdigits;
                v161 = 16;
              }
              else
              {
                v158 = 48;
              }
            }
            v172 = v160[(unsigned __int64)(unsigned __int8)v158 >> 3];
            if ( _bittest(&v172, v158 & 7) )
            {
              v173 = v157 + 1;
              v174 = 0;
              v175 = v161;
              do
              {
                v162 = v175 * v174 + a2i[v158];
                v158 = *v173;
                v176 = v160[(unsigned __int64)(unsigned __int8)*v173 >> 3];
                v177 = *v173++ & 7;
                v155 = _bittest(&v176, v177);
                v174 = v162;
              }
              while ( v155 );
            }
            else
            {
LABEL_266:
              LOWORD(v162) = 0;
            }
          }
          else
          {
            LOWORD(v162) = 0;
            v159 = v215;
          }
          *(_WORD *)(v104 + v156 + 22) = v162;
          v178 = (char *)v101[3];
          if ( v178 && (v179 = *v178) != 0 )
          {
            v180 = v178 + 1;
            if ( v179 != 45 )
              v180 = (_BYTE *)v101[3];
            v181 = v178[v179 == 45];
            v182 = ddigits;
            v183 = 10;
            if ( v181 == 48 )
            {
              if ( (v180[1] | 0x20) == 0x78 )
              {
                v181 = v180[2];
                v180 += 2;
                v182 = hdigits;
                v183 = 16;
              }
              else
              {
                v181 = 48;
              }
            }
            v185 = v182[(unsigned __int64)(unsigned __int8)v181 >> 3];
            if ( _bittest(&v185, v181 & 7) )
            {
              v186 = v180 + 1;
              LOWORD(v187) = 0;
              v104 = v214;
              do
              {
                v187 = (__int16)(v183 * v187 + a2i[v181]);
                v181 = *v186;
                v188 = v182[(unsigned __int64)(unsigned __int8)*v186 >> 3];
                v189 = *v186++ & 7;
              }
              while ( _bittest(&v188, v189) );
            }
            else
            {
              v187 = 0;
              v104 = v214;
            }
            v184 = -v187;
            if ( v179 != 45 )
              LOWORD(v184) = v187;
            v159 = v215;
          }
          else
          {
            LOWORD(v184) = 0;
          }
          *(_WORD *)(v104 + v156 + 24) = v184;
          v190 = (_BYTE *)v101[4];
          if ( v190 && (v191 = *v190) != 0 )
          {
            v192 = v190 + 1;
            if ( v191 != 45 )
              v192 = v190;
            v193 = v190[v191 == 45];
            v194 = ddigits;
            v195 = 10;
            if ( v193 == 48 )
            {
              if ( (v192[1] | 0x20) == 0x78 )
              {
                v193 = v192[2];
                v192 += 2;
                v194 = hdigits;
                v195 = 16;
              }
              else
              {
                v193 = 48;
              }
            }
            v197 = v194[(unsigned __int64)(unsigned __int8)v193 >> 3];
            if ( _bittest(&v197, v193 & 7) )
            {
              v198 = v192 + 1;
              LOWORD(v199) = 0;
              v104 = v214;
              do
              {
                v199 = (__int16)(v195 * v199 + a2i[v193]);
                v193 = *v198;
                v200 = v194[(unsigned __int64)(unsigned __int8)*v198 >> 3];
                v201 = *v198++ & 7;
              }
              while ( _bittest(&v200, v201) );
            }
            else
            {
              v199 = 0;
              v104 = v214;
            }
            v196 = -v199;
            if ( v191 != 45 )
              v196 = v199;
            v159 = v215;
          }
          else
          {
            v196 = 0;
          }
          *(_WORD *)(v104 + v156 + 26) = v196;
          v202 = v196 + v162;
          *(_WORD *)(v104 + v156 + 28) = v202;
          v203 = -v196;
          *(_WORD *)(v104 + v156 + 30) = v203;
          if ( v202 < *((__int16 *)v10 + 15) )
            v202 = *((_WORD *)v10 + 15);
          *((_WORD *)v10 + 15) = v202;
          if ( (__int16)*((_DWORD *)v10 + 8) >= (__int16)v203 )
            LOWORD(v203) = *((_DWORD *)v10 + 8);
          *((_WORD *)v10 + 16) = v203;
          *((_WORD *)v10 + 17) = v184 + v137;
          v204 = *((_DWORD *)v10 + 6);
          v205 = *((_DWORD *)v10 + 7);
          if ( (__int16)(v184 + v137) >= (__int16)v205 )
            LOWORD(v205) = v184 + v137;
          *((_WORD *)v10 + 14) = v205;
          if ( (__int16)v184 <= (__int16)v204 )
            LOWORD(v204) = v184;
          *((_WORD *)v10 + 12) = v204;
          v206 = *((_WORD *)v10 + 13);
          if ( (__int16)v184 >= v206 )
            v206 = v184;
          *((_WORD *)v10 + 13) = v206;
          v207 = *(_QWORD *)v10;
          if ( (*(_QWORD *)v10 & 0x200) == 0 )
            *(_WORD *)(v104 + v156 + 18) = v137;
          v208 = (__int64 *)v10;
          if ( **((_DWORD **)v10 + 8) )
          {
            v209 = FT_MulDiv(*(unsigned __int16 *)(v104 + v156 + 18), (FT_Long)&stru_11940, v159[3] * v159[4]);
            v210 = v214;
            if ( *(_WORD *)(v214 + v156 + 16) == v209 )
            {
              v208 = (__int64 *)v10;
              v207 = *(_QWORD *)v10;
            }
            else
            {
              *(_WORD *)(v214 + v156 + 16) = v209;
              if ( *((_QWORD *)v10 + 6) == -1 )
              {
                v211 = v159[14] - 1LL;
                v212 = 8 * ((unsigned __int64)v211 >> 5) + 278768;
              }
              else
              {
                v211 = *(_QWORD *)(v210 + v156 + 8);
                v212 = 8 * (v211 >> 5) + 240;
              }
              *(_QWORD *)((char *)v159 + v212) |= 1LL << (v211 & 0x1F);
              v208 = (__int64 *)v10;
              v207 = *(_QWORD *)v10 | 0x1000LL;
              *(_QWORD *)v10 = v207;
              *((_WORD *)v159 + 278648) = 1;
            }
          }
          *v208 = v207 | 0x400;
          v5 = (char *)v208;
          goto LABEL_258;
        }
        goto LABEL_14;
      }
      goto LABEL_110;
    }
    if ( (v9 & 0x80u) == 0LL )
      goto LABEL_110;
    result = bdf_list_split((_bdf_list_t *)(v10 + 278600), " +", line, linelen);
    v213 = result;
    if ( result )
      goto LABEL_14;
    v76 = *(char **)(*((_QWORD *)v10 + 34825) + 8LL);
    if ( !v76 )
    {
      v124 = 0;
      v78 = v214;
LABEL_222:
      v146 = 56 * v23;
      *(_WORD *)(v78 + 56 * v23 + 18) = v124;
      v5 = v10;
      v147 = *(_QWORD *)v10;
      if ( (*(_QWORD *)v10 & 0x100) == 0 )
      {
        *(_WORD *)(v78 + v146 + 16) = FT_MulDiv(
                                        v124,
                                        (FT_Long)&stru_11940,
                                        *((_QWORD *)v215 + 3) * *((_QWORD *)v215 + 4));
        v147 = *(_QWORD *)v10;
      }
      v148 = v147 | 0x200;
      goto LABEL_257;
    }
    v77 = *v76;
    v78 = v214;
    if ( !*v76 )
    {
LABEL_221:
      v124 = 0;
      goto LABEL_222;
    }
    v79 = ddigits;
    if ( v77 == 48 )
    {
      if ( ((unsigned __int8)v76[1] | 0x20) == 0x78 )
      {
        v77 = v76[2];
        v76 += 2;
        v79 = hdigits;
        v80 = 16;
        goto LABEL_217;
      }
      v77 = 48;
    }
    v80 = 10;
LABEL_217:
    v142 = v79[(unsigned __int64)(unsigned __int8)v77 >> 3];
    if ( _bittest(&v142, v77 & 7) )
    {
      v143 = v76 + 1;
      v124 = 0;
      do
      {
        v124 = a2i[v77] + v80 * v124;
        v77 = *v143;
        v144 = v79[(unsigned __int64)(unsigned __int8)*v143 >> 3];
        v145 = *v143++ & 7;
      }
      while ( _bittest(&v144, v145) );
      goto LABEL_222;
    }
    goto LABEL_221;
  }
  if ( !strncmp(line, "CHARS", 5u) )
  {
    v26 = (unsigned __int8)line[5];
    if ( v26 <= 0x20 )
    {
      v27 = 0x100002601LL;
      if ( _bittest64(&v27, v26) )
      {
        v10 = v5;
        result = bdf_list_split((_bdf_list_t *)(v5 + 278600), " +", line, linelen);
        v213 = result;
        if ( !result )
        {
          v28 = *(char **)(*((_QWORD *)v5 + 34825) + 8LL);
          if ( !v28 )
          {
            v66 = 0;
            v32 = v7;
            v30 = v5;
            goto LABEL_133;
          }
          v29 = *v28;
          v30 = v5;
          if ( !*v28 )
          {
            v66 = 0;
            v32 = v7;
            goto LABEL_133;
          }
          v31 = ddigits;
          v32 = v7;
          if ( v29 == 48 )
          {
            if ( ((unsigned __int8)v28[1] | 0x20) == 0x78 )
            {
              v29 = v28[2];
              v28 += 2;
              v31 = hdigits;
              v33 = 16;
              goto LABEL_128;
            }
            v29 = 48;
          }
          v33 = 10;
LABEL_128:
          v90 = v31[(unsigned __int64)(unsigned __int8)v29 >> 3];
          if ( _bittest(&v90, v29 & 7) )
          {
            v91 = v28 + 1;
            v66 = 0;
            do
            {
              v66 = a2i[v29] + v33 * v66;
              v29 = *v91;
              v92 = v31[(unsigned __int64)(unsigned __int8)*v91 >> 3];
              v93 = *v91++ & 7;
            }
            while ( _bittest(&v92, v93) );
          }
          else
          {
            v66 = 0;
          }
LABEL_133:
          *(_QWORD *)(v32 + 80) = v66;
          *((_QWORD *)v30 + 1) = v66;
          v94 = *(unsigned __int64 *)((char *)&stru_44070.r_offset + (_QWORD)v30) / 0x14;
          if ( v66 > v94 )
          {
            *(_QWORD *)(v32 + 80) = v94;
            *((_QWORD *)v30 + 1) = v94;
            v66 = v94;
          }
          v95 = v216;
          if ( v66 )
          {
            if ( v66 >= 0x110000 )
            {
              v213 = 6;
              result = 6;
              if ( (*v5 & 0x40) != 0 )
                goto LABEL_15;
              return result;
            }
          }
          else
          {
            *(_QWORD *)(v32 + 80) = 64;
            v66 = 64;
          }
          *(_QWORD *)(v32 + 96) = ft_mem_realloc(v95, 56, 0, v66, 0, &v213);
          result = v213;
          if ( v213 )
            goto LABEL_14;
          *v5 |= 0x20u;
          goto LABEL_258;
        }
LABEL_14:
        if ( (*v10 & 0x40) != 0 )
          goto LABEL_15;
        return result;
      }
    }
  }
  v10 = v5;
  v213 = 180;
  result = 180;
  if ( (*v5 & 0x40) != 0 )
  {
LABEL_15:
    ft_mem_free(v216, *((const void **)v10 + 5));
    *((_QWORD *)v10 + 5) = 0;
    return v213;
  }
  return result;
}


// Address: 0x27ecf90 | Name: by_encoding
int __fastcall by_encoding(const void *a, const void *b)
{
  __int64 v2; // rax
  bool v3; // cc
  _BOOL8 v4; // rcx
  int result; // eax

  v2 = *((_QWORD *)a + 1);
  v3 = v2 < *((_QWORD *)b + 1);
  v4 = v2 > *((_QWORD *)b + 1);
  result = -1;
  if ( !v3 )
    return v4;
  return result;
}


