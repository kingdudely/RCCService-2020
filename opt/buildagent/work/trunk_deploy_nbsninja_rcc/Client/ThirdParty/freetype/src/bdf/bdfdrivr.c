// Address: 0x27e6ec0 | Name: bdf_driver_requester
FT_Module_Interface __fastcall bdf_driver_requester(FT_Module module, const char *name)
{
  return ft_service_list_lookup(bdf_services, name);
}


// Address: 0x27e6ed0 | Name: BDF_Face_Init
FT_Error __fastcall BDF_Face_Init(
        FT_Stream stream,
        FT_Face bdfface,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_Face v6; // r13
  FT_MemoryRec_ *memory; // r14
  FT_Error result; // eax
  char *v10; // rcx
  FT_Memory v11; // r15
  char *v12; // rbp
  FT_Memory *v13; // rcx
  bdf_font_t *realloc; // r12
  FT_MemoryRec_ *v15; // rdi
  char *v16; // rax
  char *v17; // r8
  int v18; // esi
  __int64 v19; // r15
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r14
  __int64 v22; // r13
  FT_ULong v23; // rax
  FT_ULong v24; // rdx
  __int64 v25; // r12
  int v26; // r15d
  char *v27; // rcx
  __int64 i; // rbx
  char v29; // al
  char *v30; // rbp
  FT_Error v31; // eax
  char *v32; // rax
  unsigned __int64 glyphs_used; // rax
  unsigned __int64 unencoded_used; // rcx
  int realloc_low; // eax
  int v36; // ecx
  short realloc_high; // ax
  short user; // dx
  int v39; // eax
  FT_Long comments_len; // rdx
  char *v41; // rax
  unsigned __int64 face_flags; // r15
  __int64 v43; // rax
  unsigned __int64 v44; // r13
  unsigned __int64 v45; // rdx
  __int64 v46; // rbx
  __int64 *v47; // rbp
  __int64 *v48; // r14
  __int64 v49; // rax
  unsigned __int64 v50; // rdx
  __int64 v51; // rbx
  const char *v52; // rbp
  const char *v53; // r12
  _QWORD *p_num_faces; // rcx
  _QWORD *v55; // rdx
  FT_MemoryRec_ *v56; // rax
  __int64 v57; // rax
  unsigned __int64 v58; // r12
  unsigned __int64 v59; // r14
  __int64 v60; // rdx
  __int64 v61; // rbx
  size_t v62; // r13
  FT_MemoryRec_ *v63; // rdi
  size_t v64; // r12
  __int64 v65; // rax
  _BYTE *v66; // rax
  unsigned __int8 v67; // al
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rcx
  char *v71; // rdx
  char v72; // dl
  unsigned __int8 v73; // dl
  __int64 v74; // rsi
  bool v75; // zf
  const char *v76; // rcx
  FT_StreamRec_ *v77; // rax
  __int64 v78; // rbx
  __int64 *v79; // rbp
  __int64 v80; // rax
  _BYTE *v81; // rax
  char *v82; // rax
  __int64 v83; // rbp
  __int64 *v84; // rbx
  FT_StreamRec_ *v85; // r13
  __int64 v86; // rbp
  __int64 *v87; // rbx
  __int64 *v88; // r13
  const char *v89; // r14
  size_t v90; // rbx
  FT_Long v91; // rbp
  __int64 v92; // rax
  FT_StreamRec_ *v93; // rax
  char base; // cl
  __int64 v95; // rax
  __int64 v96; // rcx
  const char *v97; // r12
  char v98; // al
  FT_String *v99; // rbp
  FT_Face v100; // r14
  unsigned __int64 v101; // rax
  size_t v102; // r15
  const char *v103; // rbx
  FT_FaceRec_ *v104; // r12
  FT_Memory v105; // r14
  __int64 v106; // rcx
  __m128i v107; // xmm0
  __m128i v108; // xmm1
  int v109; // edx
  __int16 epi16; // dx
  __int16 v111; // dx
  __int16 v112; // dx
  __int16 v113; // dx
  __int16 v114; // dx
  __int16 v115; // dx
  __int64 v116; // rax
  const char *v117; // rsi
  FT_String *v118; // rax
  unsigned __int64 v119; // rax
  __int64 v120; // rcx
  __m128i v121; // xmm0
  __m128i v122; // xmm1
  int v123; // edx
  __int16 v124; // dx
  __int16 v125; // dx
  __int16 v126; // dx
  __int16 v127; // dx
  __int16 v128; // dx
  __int16 v129; // dx
  FT_MemoryRec_ *v130; // rdi
  FT_Bitmap_Size *v131; // rcx
  void *v132; // rax
  int v133; // r15d
  __int64 v134; // rax
  unsigned __int64 v135; // rbx
  unsigned __int64 v136; // rdx
  __int64 v137; // rbp
  __int64 *v138; // r13
  __int64 *v139; // r12
  unsigned __int64 v140; // r15
  unsigned __int64 v141; // rax
  unsigned __int64 v142; // r15
  __int16 v143; // r15
  __int64 v144; // rax
  unsigned __int64 v145; // r13
  unsigned __int64 v146; // rdx
  __int64 v147; // rbx
  __int64 *v148; // rbp
  __int64 *v149; // r12
  __int64 v150; // r14
  FT_MemoryRec_ *v151; // r13
  FT_Long v152; // rsi
  _QWORD *v153; // r12
  __int64 v154; // rax
  unsigned __int64 v155; // r13
  unsigned __int64 v156; // rdx
  __int64 v157; // rbp
  __int64 *v158; // rbx
  __int64 *v159; // r12
  __int64 v160; // rax
  __int64 v161; // rax
  unsigned __int64 v162; // r12
  unsigned __int64 v163; // rdx
  __int64 v164; // rbp
  __int64 *v165; // r15
  __int64 *v166; // rbx
  int v167; // edi
  __int64 v168; // rax
  unsigned int v169; // r15d
  __int64 v170; // rax
  __int64 v171; // rax
  __int64 v172; // rax
  __int16 v173; // cx
  __int64 v174; // rax
  unsigned __int64 v175; // r13
  unsigned int v176; // ecx
  unsigned __int64 v177; // rdx
  __int64 v178; // rbp
  __int64 *v179; // rbx
  __int64 *v180; // r12
  __int64 v181; // rax
  __int64 v182; // rbx
  char *v183; // rcx
  FT_Face v184; // rdi
  unsigned __int64 v185; // rax
  __int64 v186; // rdx
  __int64 *v187; // rbx
  _WORD *v188; // rcx
  unsigned __int64 j; // rsi
  __int64 v190; // rbp
  __int64 v191; // r15
  __int64 v192; // rax
  unsigned __int64 v193; // r13
  unsigned __int64 v194; // rdx
  __int64 v195; // rbx
  __int64 *v196; // rbp
  __int64 *v197; // r14
  __int64 v198; // rax
  __int64 v199; // rax
  unsigned __int64 v200; // r12
  unsigned __int64 v201; // rdx
  __int64 v202; // rbx
  __int64 *v203; // rbp
  __int64 *v204; // r14
  FT_Face v205; // rbx
  __int64 v206; // rax
  const char *v207; // rsi
  FT_Pointer v208; // rax
  FT_Face v209; // rbp
  _BYTE *v210; // rbx
  const char *v211; // rbx
  __int64 v212; // rax
  unsigned __int64 cur_count; // [rsp+0h] [rbp-C8h]
  FT_Long cur_counta; // [rsp+0h] [rbp-C8h]
  const char *cur_countb; // [rsp+0h] [rbp-C8h]
  FT_Long cur_countc; // [rsp+0h] [rbp-C8h]
  FT_Long cur_countd; // [rsp+0h] [rbp-C8h]
  FT_Error face; // [rsp+Ch] [rbp-BCh] BYREF
  void *block; // [rsp+10h] [rbp-B8h]
  FT_Stream v220; // [rsp+18h] [rbp-B0h]
  char *v221; // [rsp+20h] [rbp-A8h]
  FT_Error p_error; // [rsp+2Ch] [rbp-9Ch] BYREF
  FT_Memory v223; // [rsp+30h] [rbp-98h]
  FT_Face v224; // [rsp+38h] [rbp-90h]
  _QWORD *v225; // [rsp+40h] [rbp-88h]
  FT_Error v226; // [rsp+4Ch] [rbp-7Ch] BYREF
  FT_Memory v227; // [rsp+50h] [rbp-78h]
  FT_Memory v228; // [rsp+58h] [rbp-70h]
  FT_Int v229; // [rsp+64h] [rbp-64h]
  FT_CharMapRec_ v230; // [rsp+68h] [rbp-60h] BYREF
  FT_ULong v231; // [rsp+78h] [rbp-50h]
  __m128i si128; // [rsp+80h] [rbp-48h] BYREF

  v6 = bdfface;
  memory = bdfface->memory;
  result = FT_Stream_Seek(stream, 0);
  face = result;
  if ( result )
    return result;
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E6790);
  p_error = 0;
  v10 = (char *)ft_mem_alloc(memory, 278648, &p_error);
  v11 = (FT_Memory)v10;
  result = p_error;
  if ( !p_error )
  {
    v225 = v10;
    *((_QWORD *)v10 + 8) = &si128;
    *((_WORD *)v10 + 12) = 0x7FFF;
    *(unsigned __int64 *)((char *)&stru_44070.r_offset + (_QWORD)v10) = stream->size;
    *((_QWORD *)v10 + 34829) = memory;
    *(_OWORD *)(v10 + 278600) = 0;
    *(unsigned __int64 *)((char *)&stru_44058.r_offset + (_QWORD)v10) = 0;
    v228 = (FT_Memory)v10;
    *((_QWORD *)v10 + 34828) = memory;
    v15 = stream->memory;
    v226 = 0;
    v227 = v15;
    v16 = (char *)ft_mem_realloc(v15, 1, 0, 1024, 0, &v226);
    v17 = v16;
    if ( !v226 )
    {
      v220 = stream;
      v230.face = (FT_Face)bdf_parse_start;
      *v16 = 0;
      v18 = 256;
      v221 = (_BYTE *)(&dword_0 + 1);
      v19 = 1024;
      v20 = 0;
      v224 = v6;
      v223 = memory;
      v229 = face_index;
      while ( 2 )
      {
        v21 = v20;
        cur_count = v19;
        block = v17;
        while ( 2 )
        {
          v22 = 0;
          v23 = FT_Stream_TryRead(v220, (FT_Byte *)&v17[v21], cur_count - v21);
          v17 = (char *)block;
          v24 = v23;
          v25 = v21 + v23;
          while ( v25 > v22 )
          {
            v26 = v17[v22];
            if ( v18 == v26 )
            {
              ++v22;
              v18 = 256;
            }
            else
            {
              v27 = &v17[v22];
              for ( i = 0; (_BYTE)v26 != 10; LOBYTE(v26) = v27[++i] )
              {
                if ( (_BYTE)v26 == 13 )
                  break;
                if ( i + v22 + 1 >= v25 )
                  goto LABEL_28;
              }
              v27[i] = 0;
              v29 = v17[v22];
              if ( v29 != 26 && v29 != 35 && i + v22 > v22 )
              {
                v231 = v24;
                v30 = &v17[v22];
                v31 = ((__int64 (__fastcall *)(char *, __int64, char *, FT_CharMapRec_ *, FT_Memory))v230.face)(
                        &v17[v22],
                        i,
                        v221,
                        &v230,
                        v228);
                v226 = v31;
                if ( v31 == -1 )
                {
                  v31 = ((__int64 (__fastcall *)(char *, __int64, char *, FT_CharMapRec_ *, FT_Memory))v230.face)(
                          v30,
                          i,
                          v221,
                          &v230,
                          v228);
                  v226 = v31;
                }
                v17 = (char *)block;
                v24 = v231;
                v27 = v30;
                if ( v31 )
                  goto LABEL_34;
              }
              ++v221;
              v27[i] = v26;
              v22 += i + 1;
              v18 = 256;
              if ( (_BYTE)v26 == 13 )
                v18 = 10;
              if ( (_BYTE)v26 == 10 )
                v18 = 13;
            }
          }
LABEL_28:
          if ( !v24 )
          {
LABEL_34:
            v6 = v224;
            memory = v223;
            face_index = v229;
            goto LABEL_35;
          }
          if ( v22 )
          {
            memmove(v17, &v17[v22], v25 - v22);
            v17 = (char *)block;
            v21 = v25 - v22;
            continue;
          }
          break;
        }
        memory = v223;
        face_index = v229;
        if ( cur_count >= 0x10000 )
        {
          v226 = 6;
          v6 = v224;
        }
        else
        {
          v19 = 2 * cur_count;
          v32 = (char *)ft_mem_realloc(v227, 1, cur_count, 2 * cur_count, v17, &v226);
          v20 = cur_count;
          v17 = v32;
          v6 = v224;
          if ( !v226 )
            continue;
        }
        break;
      }
    }
LABEL_35:
    v12 = (char *)(v225 + 34825);
    v225 += 34828;
    ft_mem_free(v227, v17);
    p_error = v226;
    v11 = v228;
    realloc = (bdf_font_t *)v228[1].realloc;
    if ( !v226 )
    {
      if ( realloc )
      {
        if ( realloc->spacing != 8 )
          realloc->monowidth = realloc->bbx.width;
        glyphs_used = realloc->glyphs_used;
        unencoded_used = realloc->unencoded_used;
        if ( v11->alloc != (FT_Alloc_Func)(unencoded_used + glyphs_used) )
          realloc->modified = 1;
        if ( glyphs_used | unencoded_used && *(_DWORD *)v11[2].user )
        {
          realloc_low = SLOWORD(v11->realloc);
          v36 = SWORD2(v11->realloc) - realloc_low;
          if ( v36 != realloc->bbx.width )
          {
            realloc->bbx.width = v36;
            realloc->modified = 1;
          }
          if ( realloc->bbx.x_offset != (_WORD)realloc_low )
          {
            realloc->bbx.x_offset = realloc_low;
            realloc->modified = 1;
          }
          realloc_high = HIWORD(v11->realloc);
          if ( realloc->bbx.ascent != realloc_high )
          {
            realloc->bbx.ascent = realloc_high;
            realloc->modified = 1;
          }
          user = (short)v11[1].user;
          if ( realloc->bbx.descent != user )
          {
            realloc->bbx.descent = user;
            realloc->bbx.y_offset = -user;
            realloc->modified = 1;
          }
          v39 = realloc_high + user;
          if ( v39 != realloc->bbx.height )
            realloc->bbx.height = v39;
        }
      }
      if ( ((__int64)v11->user & 1) != 0 )
      {
        if ( ((__int64)v11->user & 0x20) != 0 )
          p_error = 186;
        else
          p_error = 185;
      }
      else
      {
        if ( !realloc )
        {
          p_error = 3;
          goto LABEL_37;
        }
        comments_len = realloc->comments_len;
        if ( !comments_len )
        {
LABEL_37:
          v13 = (FT_Memory *)v225;
          goto LABEL_38;
        }
        v41 = (char *)ft_mem_realloc(
                        *(FT_Memory *)((char *)&stru_880F8.r_offset + (_QWORD)realloc),
                        1,
                        comments_len,
                        comments_len + 1,
                        realloc->comments,
                        &p_error);
        realloc = (bdf_font_t *)v11[1].realloc;
        realloc->comments = v41;
        if ( !p_error )
        {
          v41[realloc->comments_len] = 0;
          realloc = (bdf_font_t *)v11[1].realloc;
          goto LABEL_37;
        }
      }
    }
    bdf_free_font(realloc);
    ft_mem_free(memory, v11[1].realloc);
    v11[1].realloc = 0;
    realloc = 0;
    goto LABEL_37;
  }
  if ( !v10 )
  {
    realloc = 0;
    goto LABEL_41;
  }
  v12 = v10 + 278600;
  v13 = (FT_Memory *)(v10 + 278624);
  realloc = 0;
LABEL_38:
  if ( *v13 )
  {
    ft_mem_free(*v13, *(const void **)v12);
    *((_OWORD *)v12 + 1) = 0;
    *(_OWORD *)v12 = 0;
  }
  ft_mem_free(memory, v11[1].alloc);
  v11[1].alloc = 0;
  ft_mem_free(memory, v11);
  result = p_error;
LABEL_41:
  face = result;
  if ( (_BYTE)result == 0xB0 )
  {
    BDF_Face_Done(v6);
    return 2;
  }
  if ( result )
    return result;
  v6[1].face_flags = (FT_Long)realloc;
  if ( face_index > 0 && (_WORD)face_index )
  {
    BDF_Face_Done(v6);
    return 6;
  }
  v223 = memory;
  *(_OWORD *)&v6->num_faces = 1u;
  face_flags = v6->face_flags;
  v224 = v6;
  v6->face_flags = face_flags | 0x92;
  block = realloc;
  if ( !realloc || !*((_QWORD *)block + 16) )
    goto LABEL_86;
  v43 = *((_QWORD *)block + 29);
  v44 = *(_QWORD *)(v43 + 16);
  v45 = 0x11B2DC7023uLL % *(unsigned int *)(v43 + 4);
  v46 = *(_QWORD *)(v44 + 8 * v45);
  if ( v46 )
  {
    cur_counta = *((_QWORD *)block + 16);
    v47 = (__int64 *)(v44 + 8 * v45);
    v48 = (__int64 *)(v44 + 8LL * (unsigned int)(*(_DWORD *)(v43 + 4) - 1));
    while ( **(_BYTE **)v46 != 83 || strcmp(*(const char **)v46, "SPACING") )
    {
      if ( (unsigned __int64)--v47 < v44 )
        v47 = v48;
      v46 = *v47;
      if ( !*v47 )
        goto LABEL_78;
    }
    v65 = *((_QWORD *)block + 18);
    if ( !(v65 + 24LL * *(_QWORD *)(v46 + 8))
      || *(_DWORD *)(v65 + 24LL * *(_QWORD *)(v46 + 8) + 8) != 1
      || (v66 = *(_BYTE **)(v65 + 24LL * *(_QWORD *)(v46 + 8) + 16)) == 0
      || (v67 = *v66 - 67, v67 > 0x2Au)
      || (v68 = 0x40100000401LL, !_bittest64(&v68, v67)) )
    {
LABEL_78:
      if ( !cur_counta )
        goto LABEL_86;
      goto LABEL_79;
    }
    face_flags |= 0x96u;
    v224->face_flags = face_flags;
    if ( cur_counta )
      goto LABEL_79;
    goto LABEL_86;
  }
LABEL_79:
  v49 = *((_QWORD *)block + 29);
  face_flags = *(_QWORD *)(v49 + 16);
  v50 = 0xD22DFC4691DA86uLL % *(unsigned int *)(v49 + 4);
  v51 = *(_QWORD *)(face_flags + 8 * v50);
  if ( !v51 )
    goto LABEL_86;
  v52 = (const char *)(face_flags + 8 * v50);
  v53 = (const char *)(face_flags + 8LL * (unsigned int)(*(_DWORD *)(v49 + 4) - 1));
  while ( **(_BYTE **)v51 != 70 || strcmp(*(const char **)v51, "FAMILY_NAME") )
  {
    v52 -= 8;
    if ( (unsigned __int64)v52 < face_flags )
      v52 = v53;
    v51 = *(_QWORD *)v52;
    if ( !*(_QWORD *)v52 )
      goto LABEL_86;
  }
  v116 = *((_QWORD *)block + 18);
  if ( !(v116 + 24LL * *(_QWORD *)(v51 + 8)) || (v117 = *(const char **)(v116 + 24LL * *(_QWORD *)(v51 + 8) + 16)) == 0 )
  {
LABEL_86:
    p_num_faces = &v224->num_faces;
    v224->family_name = 0;
    v55 = block;
    goto LABEL_87;
  }
  v118 = (FT_String *)ft_mem_strdup(v223, v117, &face);
  p_num_faces = &v224->num_faces;
  v224->family_name = v118;
  result = face;
  if ( face )
    return result;
  v55 = (_QWORD *)p_num_faces[33];
LABEL_87:
  LODWORD(v230.face) = 0;
  v56 = (FT_MemoryRec_ *)p_num_faces[23];
  p_num_faces[3] = 0;
  LOBYTE(face_flags) = 1;
  if ( v55 )
  {
    v228 = v56;
    if ( v55[16] )
    {
      v225 = v55;
      v57 = v55[29];
      v58 = *(_QWORD *)(v57 + 16);
      v59 = *(unsigned int *)(v57 + 4);
      v60 = 0x4B528CE % (unsigned int)v59;
      v61 = *(_QWORD *)(v58 + 8 * v60);
      if ( !v61 )
        goto LABEL_118;
      face_flags = v58 + 8 * v60;
      cur_countb = 0;
      v220 = (FT_Stream)(&dword_0 + 2);
      while ( **(_BYTE **)v61 != 83 || strcmp(*(const char **)v61, "SLANT") )
      {
        face_flags -= 8LL;
        if ( face_flags < v58 )
          face_flags = v58 + 8LL * (unsigned int)(v59 - 1);
        v61 = *(_QWORD *)face_flags;
        if ( !*(_QWORD *)face_flags )
          goto LABEL_120;
      }
      v69 = v225[18];
      v70 = 3LL * *(_QWORD *)(v61 + 8);
      if ( v69 + 24LL * *(_QWORD *)(v61 + 8)
        && *(_DWORD *)(v69 + 24LL * *(_QWORD *)(v61 + 8) + 8) == 1
        && (v71 = *(char **)(v69 + 24LL * *(_QWORD *)(v61 + 8) + 16)) != 0 )
      {
        v72 = *v71;
        cur_countb = 0;
        v220 = (FT_Stream)(&dword_0 + 2);
        v73 = v72 - 73;
        if ( v73 > 0x26u || (v74 = 0x4100000041LL, !_bittest64(&v74, v73)) )
        {
LABEL_120:
          v78 = *(_QWORD *)(v58 + 8 * (0x1040B9FFDF23FF2LL % v59));
          if ( !v78 )
            goto LABEL_133;
          v79 = (__int64 *)(v58 + 8 * (0x1040B9FFDF23FF2LL % v59));
          face_flags = (unsigned __int64)"WEIGHT_NAME";
          v221 = 0;
          while ( **(_BYTE **)v78 != 87 || strcmp(*(const char **)v78, "WEIGHT_NAME") )
          {
            if ( (unsigned __int64)--v79 < v58 )
              v79 = (__int64 *)(v58 + 8LL * (unsigned int)(v59 - 1));
            v78 = *v79;
            if ( !*v79 )
              goto LABEL_135;
          }
          v80 = v225[18];
          if ( v80 + 24LL * *(_QWORD *)(v78 + 8)
            && *(_DWORD *)(v80 + 24LL * *(_QWORD *)(v78 + 8) + 8) == 1
            && (v81 = *(_BYTE **)(v80 + 24LL * *(_QWORD *)(v78 + 8) + 16)) != 0
            && (*v81 | 0x20) == 0x62 )
          {
            v224->style_flags = (FT_Long)v220;
            v82 = "Bold";
          }
          else
          {
LABEL_133:
            v82 = 0;
          }
          v221 = v82;
LABEL_135:
          v83 = *(_QWORD *)(v58 + 8 * (0xA497D01E0277E346LL % v59));
          if ( !v83 )
            goto LABEL_142;
          v84 = (__int64 *)(v58 + 8 * (0xA497D01E0277E346LL % v59));
          face_flags = (unsigned __int64)"SETWIDTH_NAME";
          while ( **(_BYTE **)v83 != 83 || strcmp(*(const char **)v83, "SETWIDTH_NAME") )
          {
            if ( (unsigned __int64)--v84 < v58 )
              v84 = (__int64 *)(v58 + 8LL * (unsigned int)(v59 - 1));
            v83 = *v84;
            if ( !*v84 )
              goto LABEL_142;
          }
          v92 = v225[18];
          if ( v92 + 24LL * *(_QWORD *)(v83 + 8)
            && *(_DWORD *)(v92 + 24LL * *(_QWORD *)(v83 + 8) + 8) == 1
            && (v93 = *(FT_StreamRec_ **)(v92 + 24LL * *(_QWORD *)(v83 + 8) + 16)) != 0 )
          {
            base = (char)v93->base;
            v85 = 0;
            if ( LOBYTE(v93->base) && base != 78 && base != 110 )
              v85 = v93;
          }
          else
          {
LABEL_142:
            v85 = 0;
          }
          v86 = *(_QWORD *)(v58 + 8 * (0xA65ED4F273006F7LL % v59));
          v220 = v85;
          if ( !v86 )
            goto LABEL_165;
          v87 = (__int64 *)(v58 + 8 * (0xA65ED4F273006F7LL % v59));
          v88 = (__int64 *)(v58 + 8LL * (unsigned int)(v59 - 1));
          face_flags = (unsigned __int64)"ADD_STYLE_NAME";
          v89 = 0;
          while ( **(_BYTE **)v86 != 65 || strcmp(*(const char **)v86, "ADD_STYLE_NAME") )
          {
            if ( (unsigned __int64)--v87 < v58 )
              v87 = v88;
            v86 = *v87;
            if ( !*v87 )
              goto LABEL_150;
          }
          v95 = v225[18];
          v96 = 3LL * *(_QWORD *)(v86 + 8);
          v89 = 0;
          if ( !(v95 + 24LL * *(_QWORD *)(v86 + 8)) )
          {
LABEL_150:
            v90 = 0;
            v91 = 0;
            v85 = v220;
            goto LABEL_167;
          }
          v90 = 0;
          v91 = 0;
          v85 = v220;
          if ( *(_DWORD *)(v95 + 8 * v96 + 8) != 1 )
          {
LABEL_167:
            LOBYTE(face_flags) = 1;
            if ( v221 )
            {
              v227 = (FT_Memory)strlen(v221);
              v91 += (FT_Long)&v227->user + 1;
              LODWORD(v225) = 0;
            }
            else
            {
              v227 = 0;
              LODWORD(v225) = 1;
            }
            if ( cur_countb )
            {
              v64 = strlen(cur_countb);
              v91 += v64 + 1;
              LODWORD(face_flags) = 0;
              if ( v85 )
              {
LABEL_172:
                v62 = strlen((const char *)v85);
                v91 += v62 + 1;
                goto LABEL_175;
              }
            }
            else
            {
              v64 = 0;
              if ( v85 )
                goto LABEL_172;
            }
            v62 = 0;
LABEL_175:
            v63 = v228;
            if ( v91 )
              goto LABEL_177;
            goto LABEL_176;
          }
          v97 = *(const char **)(v95 + 8 * v96 + 16);
          if ( v97 )
          {
            v98 = *v97;
            v89 = 0;
            if ( *v97 && v98 != 78 )
            {
              v90 = 0;
              v91 = 0;
              if ( v98 != 110 )
              {
                v90 = strlen(v97);
                v91 = v90 + 1;
                v89 = v97;
              }
              goto LABEL_167;
            }
          }
          else
          {
LABEL_165:
            v89 = 0;
          }
          v90 = 0;
          v91 = 0;
          goto LABEL_167;
        }
        v224->style_flags = 1;
        v75 = (**(_BYTE **)(v69 + 8 * v70 + 16) | 0x20) == 111;
        v76 = "Italic";
        if ( v75 )
          v76 = "Oblique";
        cur_countb = v76;
        v77 = (FT_StreamRec_ *)(&dword_0 + 3);
      }
      else
      {
LABEL_118:
        cur_countb = 0;
        v77 = (FT_StreamRec_ *)(&dword_0 + 2);
      }
      v220 = v77;
      goto LABEL_120;
    }
    v62 = 0;
    v227 = 0;
    v220 = 0;
    v221 = 0;
    cur_countb = 0;
    LODWORD(v225) = 1;
    v64 = 0;
    v63 = v228;
  }
  else
  {
    v62 = 0;
    v227 = 0;
    v220 = 0;
    v221 = 0;
    cur_countb = 0;
    v63 = v56;
    LODWORD(v225) = 1;
    v64 = 0;
  }
LABEL_176:
  v89 = "Regular";
  v91 = 8;
  v90 = 7;
LABEL_177:
  v99 = (FT_String *)ft_mem_alloc(v63, v91, (FT_Error *)&v230);
  v224->style_name = v99;
  result = (FT_Error)v230.face;
  if ( LODWORD(v230.face) )
  {
    face = (FT_Error)v230.face;
    return result;
  }
  if ( v89 )
  {
    memcpy(v99, v89, v90);
    v100 = v224;
    if ( v90 )
    {
      if ( v90 >= 0x10 )
      {
        v101 = v90 & 0xFFFFFFFFFFFFFFF0LL;
        v106 = 0;
        v107 = _mm_load_si128((const __m128i *)&xmmword_3E75E0);
        do
        {
          v108 = _mm_cmpeq_epi8(_mm_loadu_si128((const __m128i *)&v99[v106]), v107);
          v109 = _mm_cvtsi128_si32(v108);
          if ( (v109 & 1) != 0 )
            v99[v106] = 45;
          if ( (v109 & 0x100) != 0 )
            v99[v106 + 1] = 45;
          if ( (v109 & 0x10000) != 0 )
            v99[v106 + 2] = 45;
          if ( (v109 & 0x1000000) != 0 )
            v99[v106 + 3] = 45;
          epi16 = _mm_extract_epi16(v108, 2);
          if ( (epi16 & 1) != 0 )
            v99[v106 + 4] = 45;
          if ( (epi16 & 0x100) != 0 )
            v99[v106 + 5] = 45;
          v111 = _mm_extract_epi16(v108, 3);
          if ( (v111 & 1) != 0 )
            v99[v106 + 6] = 45;
          if ( (v111 & 0x100) != 0 )
            v99[v106 + 7] = 45;
          v112 = _mm_extract_epi16(v108, 4);
          if ( (v112 & 1) != 0 )
            v99[v106 + 8] = 45;
          if ( (v112 & 0x100) != 0 )
            v99[v106 + 9] = 45;
          v113 = _mm_extract_epi16(v108, 5);
          if ( (v113 & 1) != 0 )
            v99[v106 + 10] = 45;
          if ( (v113 & 0x100) != 0 )
            v99[v106 + 11] = 45;
          v114 = _mm_extract_epi16(v108, 6);
          if ( (v114 & 1) != 0 )
            v99[v106 + 12] = 45;
          if ( (v114 & 0x100) != 0 )
            v99[v106 + 13] = 45;
          v115 = _mm_extract_epi16(v108, 7);
          if ( (v115 & 1) != 0 )
            v99[v106 + 14] = 45;
          if ( (v115 & 0x100) != 0 )
            v99[v106 + 15] = 45;
          v106 += 16;
        }
        while ( v101 != v106 );
        goto LABEL_229;
      }
      v101 = 0;
      if ( *v99 == 32 )
        goto LABEL_231;
      while ( 1 )
      {
        ++v101;
LABEL_229:
        if ( v90 == v101 )
          break;
        if ( v99[v101] == 32 )
LABEL_231:
          v99[v101] = 45;
      }
    }
    v99 += v90;
    if ( (_BYTE)v225 )
    {
LABEL_234:
      v103 = cur_countb;
      if ( (_BYTE)face_flags )
        goto LABEL_238;
      goto LABEL_235;
    }
  }
  else
  {
    v100 = v224;
    if ( (_BYTE)v225 )
      goto LABEL_234;
  }
  LODWORD(v225) = face_flags;
  v102 = v64;
  v103 = cur_countb;
  v104 = v100;
  if ( v99 != v100->style_name )
    *v99++ = 32;
  v105 = v227;
  memcpy(v99, v221, (size_t)v227);
  v99 = &v99[(_QWORD)v105];
  v100 = v104;
  v64 = v102;
  if ( !(_BYTE)v225 )
  {
LABEL_235:
    if ( v99 != v100->style_name )
      *v99++ = 32;
    memcpy(v99, v103, v64);
    v99 += v64;
  }
LABEL_238:
  if ( v220 )
  {
    if ( v99 != v100->style_name )
      *v99++ = 32;
    memcpy(v99, v220, v62);
    if ( v62 )
    {
      if ( v62 >= 0x10 )
      {
        v119 = v62 & 0xFFFFFFFFFFFFFFF0LL;
        v120 = 0;
        v121 = _mm_load_si128((const __m128i *)&xmmword_3E75E0);
        do
        {
          v122 = _mm_cmpeq_epi8(_mm_loadu_si128((const __m128i *)&v99[v120]), v121);
          v123 = _mm_cvtsi128_si32(v122);
          if ( (v123 & 1) != 0 )
            v99[v120] = 45;
          if ( (v123 & 0x100) != 0 )
            v99[v120 + 1] = 45;
          if ( (v123 & 0x10000) != 0 )
            v99[v120 + 2] = 45;
          if ( (v123 & 0x1000000) != 0 )
            v99[v120 + 3] = 45;
          v124 = _mm_extract_epi16(v122, 2);
          if ( (v124 & 1) != 0 )
            v99[v120 + 4] = 45;
          if ( (v124 & 0x100) != 0 )
            v99[v120 + 5] = 45;
          v125 = _mm_extract_epi16(v122, 3);
          if ( (v125 & 1) != 0 )
            v99[v120 + 6] = 45;
          if ( (v125 & 0x100) != 0 )
            v99[v120 + 7] = 45;
          v126 = _mm_extract_epi16(v122, 4);
          if ( (v126 & 1) != 0 )
            v99[v120 + 8] = 45;
          if ( (v126 & 0x100) != 0 )
            v99[v120 + 9] = 45;
          v127 = _mm_extract_epi16(v122, 5);
          if ( (v127 & 1) != 0 )
            v99[v120 + 10] = 45;
          if ( (v127 & 0x100) != 0 )
            v99[v120 + 11] = 45;
          v128 = _mm_extract_epi16(v122, 6);
          if ( (v128 & 1) != 0 )
            v99[v120 + 12] = 45;
          if ( (v128 & 0x100) != 0 )
            v99[v120 + 13] = 45;
          v129 = _mm_extract_epi16(v122, 7);
          if ( (v129 & 1) != 0 )
            v99[v120 + 14] = 45;
          if ( (v129 & 0x100) != 0 )
            v99[v120 + 15] = 45;
          v120 += 16;
        }
        while ( v119 != v120 );
        goto LABEL_279;
      }
      v119 = 0;
      if ( *v99 == 32 )
        goto LABEL_281;
      while ( 1 )
      {
        ++v119;
LABEL_279:
        if ( v62 == v119 )
          break;
        if ( v99[v119] == 32 )
LABEL_281:
          v99[v119] = 45;
      }
    }
    v99 += v62;
  }
  *v99 = 0;
  result = (FT_Error)v230.face;
  face = (FT_Error)v230.face;
  v130 = v223;
  if ( !LODWORD(v230.face) )
  {
    v100->num_glyphs = *((_QWORD *)block + 10) + 1LL;
    v100->num_fixed_sizes = 1;
    v131 = (FT_Bitmap_Size *)ft_mem_realloc(v130, 32, 0, 1, 0, &face);
    v100->available_sizes = v131;
    result = face;
    if ( !face )
    {
      *(_OWORD *)&v131->x_ppem = 0;
      *(_OWORD *)&v131->height = 0;
      v132 = block;
      v133 = *((_DWORD *)block + 16) + *((_DWORD *)block + 18);
      cur_countc = (FT_Long)v131;
      v131->height = *((_WORD *)block + 32) + *((_WORD *)block + 36);
      v220 = (FT_Stream)*((_QWORD *)v132 + 16);
      if ( !v220 )
        goto LABEL_294;
      v134 = *((_QWORD *)block + 29);
      v135 = *(_QWORD *)(v134 + 16);
      v136 = 0xE5A81696E406D0E4LL % *(unsigned int *)(v134 + 4);
      v137 = *(_QWORD *)(v135 + 8 * v136);
      if ( !v137 )
        goto LABEL_294;
      v138 = (__int64 *)(v135 + 8 * v136);
      v139 = (__int64 *)(v135 + 8LL * (unsigned int)(*(_DWORD *)(v134 + 4) - 1));
      while ( **(_BYTE **)v137 != 65 || strcmp(*(const char **)v137, "AVERAGE_WIDTH") )
      {
        if ( (unsigned __int64)--v138 < v135 )
          v138 = v139;
        v137 = *v138;
        if ( !*v138 )
          goto LABEL_294;
      }
      v168 = *((_QWORD *)block + 18);
      if ( v168 + 24LL * *(_QWORD *)(v137 + 8) )
      {
        v169 = (unsigned __int128)(0x6666666666666667LL
                                 * (__int128)(*(_QWORD *)(v168 + 24LL * *(_QWORD *)(v137 + 8) + 16) + 5LL)) >> 64;
        v141 = (unsigned __int64)((unsigned __int128)(0x6666666666666667LL
                                                    * (__int128)(*(_QWORD *)(v168 + 24LL * *(_QWORD *)(v137 + 8) + 16)
                                                               + 5LL)) >> 64) >> 63;
        LODWORD(v142) = v169 >> 2;
      }
      else
      {
LABEL_294:
        v140 = 2863311532LL * (__int16)v133;
        v141 = v140 >> 63;
        v142 = HIDWORD(v140);
      }
      v143 = v141 + v142;
      *(_WORD *)(cur_countc + 2) = v143;
      if ( !block )
        goto LABEL_304;
      if ( !v220 )
        goto LABEL_304;
      v144 = *((_QWORD *)block + 29);
      v145 = *(_QWORD *)(v144 + 16);
      v146 = 0x7C2E86A261970uLL % *(unsigned int *)(v144 + 4);
      v147 = *(_QWORD *)(v145 + 8 * v146);
      if ( !v147 )
        goto LABEL_304;
      v148 = (__int64 *)(v145 + 8 * v146);
      v149 = (__int64 *)(v145 + 8LL * (unsigned int)(*(_DWORD *)(v144 + 4) - 1));
      while ( **(_BYTE **)v147 != 80 || strcmp(*(const char **)v147, "POINT_SIZE") )
      {
        if ( (unsigned __int64)--v148 < v145 )
          v148 = v149;
        v147 = *v148;
        if ( !*v148 )
          goto LABEL_304;
      }
      v170 = *((_QWORD *)block + 18);
      if ( v170 + 24LL * *(_QWORD *)(v147 + 8) )
        v150 = (460800LL * *(_QWORD *)(v170 + 24LL * *(_QWORD *)(v147 + 8) + 16) + 36135) / 72270;
      else
LABEL_304:
        v150 = v143 << 6;
      v151 = v223;
      v152 = cur_countc;
      *(_QWORD *)(cur_countc + 8) = v150;
      v153 = block;
      if ( !block || !v220 )
      {
        *(_QWORD *)(cur_countc + 24) = v150;
        goto LABEL_362;
      }
      v154 = *((_QWORD *)block + 29);
      v155 = *(_QWORD *)(v154 + 16);
      v156 = 0x7BE9F1CFE463AuLL % *(unsigned int *)(v154 + 4);
      v157 = *(_QWORD *)(v155 + 8 * v156);
      if ( v157 )
      {
        v158 = (__int64 *)(v155 + 8 * v156);
        v159 = (__int64 *)(v155 + 8LL * (unsigned int)(*(_DWORD *)(v154 + 4) - 1));
        while ( **(_BYTE **)v157 != 80 || strcmp(*(const char **)v157, "PIXEL_SIZE") )
        {
          if ( (unsigned __int64)--v158 < v155 )
            v158 = v159;
          v157 = *v158;
          if ( !*v158 )
          {
            v151 = v223;
            v153 = block;
            v152 = cur_countc;
            v160 = 0;
            if ( v220 )
              goto LABEL_318;
            goto LABEL_337;
          }
        }
        v153 = block;
        v171 = *((_QWORD *)block + 18);
        v151 = v223;
        if ( v171 + 24LL * *(_QWORD *)(v157 + 8) )
        {
          v160 = *(__int16 *)(v171 + 24LL * *(_QWORD *)(v157 + 8) + 16) << 6;
          v152 = cur_countc;
          *(_QWORD *)(cur_countc + 24) = v160;
          if ( v220 )
            goto LABEL_318;
        }
        else
        {
          v160 = 0;
          v152 = cur_countc;
          if ( v220 )
            goto LABEL_318;
        }
LABEL_337:
        LOWORD(v167) = 0;
        v173 = 0;
        if ( v160 )
          goto LABEL_358;
LABEL_356:
        *(_QWORD *)(v152 + 24) = v150;
        if ( !v173 )
          goto LABEL_362;
        v160 = v173 * v150 / 72;
        *(_QWORD *)(v152 + 24) = v160;
LABEL_358:
        if ( (_WORD)v167 && v173 )
          v160 = (__int16)v167 * v160 / v173;
        v150 = v160;
LABEL_362:
        *(_QWORD *)(v152 + 16) = v150;
        v182 = v153[12];
        v183 = (char *)ft_mem_realloc(v151, 16, 0, v153[10], 0, &face);
        v184 = v224;
        v224[1].style_flags = (FT_Long)v183;
        result = face;
        if ( face )
          return result;
        v184[1].num_fixed_sizes = 0;
        v185 = v153[10];
        if ( v185 )
        {
          v186 = v153[7];
          v187 = (__int64 *)(v182 + 8);
          v188 = v183 + 8;
          for ( j = 0; j < v185; ++j )
          {
            v190 = *v187;
            *((_QWORD *)v188 - 1) = *v187;
            *v188 = j;
            if ( j <= 0xFFFFFFFE && v190 == v186 )
              v184[1].num_fixed_sizes = j;
            v187 += 7;
            v188 += 8;
          }
        }
        v191 = v153[16];
        if ( v191 )
        {
          v192 = v153[29];
          v193 = *(_QWORD *)(v192 + 16);
          v194 = 0xC07278ACE16875F0LL % *(unsigned int *)(v192 + 4);
          v195 = *(_QWORD *)(v193 + 8 * v194);
          if ( v195 )
          {
            v196 = (__int64 *)(v193 + 8 * v194);
            v197 = (__int64 *)(v193 + 8LL * (unsigned int)(*(_DWORD *)(v192 + 4) - 1));
            cur_countd = 0;
            do
            {
              if ( **(_BYTE **)v195 == 67 && !strcmp(*(const char **)v195, "CHARSET_REGISTRY") )
              {
                v153 = block;
                v198 = *((_QWORD *)block + 18) + 24LL * *(_QWORD *)(v195 + 8);
                goto LABEL_383;
              }
              if ( (unsigned __int64)--v196 < v193 )
                v196 = v197;
              v195 = *v196;
            }
            while ( *v196 );
            v151 = v223;
            if ( block )
              goto LABEL_384;
            goto LABEL_392;
          }
          v198 = 0;
LABEL_383:
          cur_countd = v198;
          v151 = v223;
          if ( !v153 )
            goto LABEL_392;
        }
        else
        {
          cur_countd = 0;
          if ( !v153 )
            goto LABEL_392;
        }
LABEL_384:
        if ( v191 )
        {
          v199 = *((_QWORD *)block + 29);
          v200 = *(_QWORD *)(v199 + 16);
          v201 = 0xC072785B708B7306LL % *(unsigned int *)(v199 + 4);
          v202 = *(_QWORD *)(v200 + 8 * v201);
          if ( v202 )
          {
            v203 = (__int64 *)(v200 + 8 * v201);
            v204 = (__int64 *)(v200 + 8LL * (unsigned int)(*(_DWORD *)(v199 + 4) - 1));
            while ( **(_BYTE **)v202 != 67 || strcmp(*(const char **)v202, "CHARSET_ENCODING") )
            {
              if ( (unsigned __int64)--v203 < v200 )
                v203 = v204;
              v202 = *v203;
              if ( !*v203 )
                goto LABEL_392;
            }
            if ( cur_countd )
            {
              v206 = *((_QWORD *)block + 18);
              if ( v206 + 24LL * *(_QWORD *)(v202 + 8) )
              {
                if ( *(_DWORD *)(cur_countd + 8) == 1 && *(_DWORD *)(v206 + 24LL * *(_QWORD *)(v202 + 8) + 8) == 1 )
                {
                  if ( *(_QWORD *)(cur_countd + 16) )
                  {
                    v207 = *(const char **)(v206 + 24LL * *(_QWORD *)(v202 + 8) + 16);
                    if ( v207 )
                    {
                      v208 = ft_mem_strdup(v151, v207, &face);
                      v209 = v224;
                      v224[1].num_faces = (FT_Long)v208;
                      result = face;
                      if ( !face )
                      {
                        v210 = ft_mem_strdup(v151, *(const char **)(cur_countd + 16), &face);
                        v209[1].face_index = (FT_Long)v210;
                        result = face;
                        if ( !face )
                        {
                          if ( (*v210 | 0x20) == 0x69
                            && (v210[1] | 0x20) == 0x73
                            && (v210[2] | 0x20) == 0x6F
                            && ((v211 = v210 + 3, !strcmp(v211, "10646"))
                             || !strcmp(v211, "8859") && !strcmp((const char *)v224[1].num_faces, "1")) )
                          {
                            v212 = 0x10003756E6963LL;
                          }
                          else
                          {
                            v212 = 0;
                          }
                          v230.face = v224;
                          *(_QWORD *)&v230.encoding = v212;
                          result = FT_CMap_New(&bdf_cmap_class, 0, &v230, 0);
                          face = result;
                        }
                      }
                      return result;
                    }
                  }
                }
              }
            }
          }
        }
LABEL_392:
        v205 = v224;
        v230.face = v224;
        *(_QWORD *)&v230.encoding = 0x741444F42LL;
        result = FT_CMap_New(&bdf_cmap_class, 0, &v230, 0);
        face = result;
        if ( v205->num_charmaps )
          v205->charmap = *v205->charmaps;
        return result;
      }
      v160 = 0;
LABEL_318:
      v221 = (char *)v160;
      v161 = v153[29];
      v162 = *(_QWORD *)(v161 + 16);
      v163 = 0x1DBB06C58844F585uLL % *(unsigned int *)(v161 + 4);
      v164 = *(_QWORD *)(v162 + 8 * v163);
      if ( v164 )
      {
        v165 = (__int64 *)(v162 + 8 * v163);
        v166 = (__int64 *)(v162 + 8LL * (unsigned int)(*(_DWORD *)(v161 + 4) - 1));
        while ( **(_BYTE **)v164 != 82 || strcmp(*(const char **)v164, "RESOLUTION_X") )
        {
          if ( (unsigned __int64)--v165 < v162 )
            v165 = v166;
          v164 = *v165;
          if ( !*v165 )
          {
            v167 = 0;
            v153 = block;
            goto LABEL_340;
          }
        }
        v153 = block;
        v172 = *((_QWORD *)block + 18);
        if ( v172 + 24LL * *(_QWORD *)(v164 + 8) )
          v167 = *(unsigned __int16 *)(v172 + 24LL * *(_QWORD *)(v164 + 8) + 16);
        else
          v167 = 0;
LABEL_340:
        if ( !v220 )
          goto LABEL_349;
      }
      else
      {
        v167 = 0;
        v153 = block;
      }
      v174 = v153[29];
      v175 = *(_QWORD *)(v174 + 16);
      v176 = *(_DWORD *)(v174 + 4);
      v177 = 0x1DBB06C58844F586uLL % v176;
      v178 = *(_QWORD *)(v175 + 8 * v177);
      if ( v178 )
      {
        LODWORD(v220) = v167;
        v179 = (__int64 *)(v175 + 8 * v177);
        v180 = (__int64 *)(v175 + 8LL * (v176 - 1));
        while ( **(_BYTE **)v178 != 82 || strcmp(*(const char **)v178, "RESOLUTION_Y") )
        {
          if ( (unsigned __int64)--v179 < v175 )
            v179 = v180;
          v178 = *v179;
          if ( !*v179 )
          {
            v173 = 0;
            v151 = v223;
            v153 = block;
            goto LABEL_355;
          }
        }
        v153 = block;
        v181 = *((_QWORD *)block + 18);
        if ( v181 + 24LL * *(_QWORD *)(v178 + 8) )
          v173 = *(_WORD *)(v181 + 24LL * *(_QWORD *)(v178 + 8) + 16);
        else
          v173 = 0;
        v151 = v223;
LABEL_355:
        v152 = cur_countc;
        v160 = (__int64)v221;
        LOWORD(v167) = (_WORD)v220;
        if ( v221 )
          goto LABEL_358;
        goto LABEL_356;
      }
LABEL_349:
      v173 = 0;
      v151 = v223;
      v152 = cur_countc;
      v160 = (__int64)v221;
      if ( v221 )
        goto LABEL_358;
      goto LABEL_356;
    }
  }
  return result;
}


// Address: 0x27e8820 | Name: BDF_Face_Done
void __fastcall BDF_Face_Done(FT_Face bdfface)
{
  FT_MemoryRec_ *memory; // r14

  if ( bdfface )
  {
    memory = bdfface->memory;
    bdf_free_font((bdf_font_t *)bdfface[1].face_flags);
    ft_mem_free(memory, (const void *)bdfface[1].style_flags);
    bdfface[1].style_flags = 0;
    ft_mem_free(memory, (const void *)bdfface[1].num_faces);
    bdfface[1].num_faces = 0;
    ft_mem_free(memory, (const void *)bdfface[1].face_index);
    bdfface[1].face_index = 0;
    ft_mem_free(memory, bdfface->family_name);
    bdfface->family_name = 0;
    ft_mem_free(memory, bdfface->style_name);
    bdfface->style_name = 0;
    ft_mem_free(memory, bdfface->available_sizes);
    bdfface->available_sizes = 0;
    ft_mem_free(memory, (const void *)bdfface[1].face_flags);
    bdfface[1].face_flags = 0;
  }
}


// Address: 0x27e88f0 | Name: BDF_Glyph_Load
FT_Error __fastcall BDF_Glyph_Load(FT_GlyphSlot slot, FT_Size size, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_Face face; // r14
  FT_Error result; // eax
  FT_Long face_flags; // rax
  __int16 v8; // bp
  FT_UInt num_fixed_sizes; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r15
  unsigned int v13; // edx
  unsigned int v14; // edi
  __int64 v15; // r13
  __int64 v16; // r12
  FT_Byte *v17; // rsi

  face = size->face;
  if ( !size->face )
    return 35;
  result = 6;
  if ( LODWORD(face->num_glyphs) > glyph_index )
  {
    face_flags = face[1].face_flags;
    v8 = *(_WORD *)(face_flags + 557298);
    if ( glyph_index )
      num_fixed_sizes = glyph_index - 1;
    else
      num_fixed_sizes = face[1].num_fixed_sizes;
    v10 = *(_QWORD *)(face_flags + 96);
    v11 = 56LL * num_fixed_sizes;
    v12 = *(unsigned __int16 *)(v10 + v11 + 18);
    v13 = *(unsigned __int16 *)(v10 + v11 + 20);
    v14 = *(unsigned __int16 *)(v10 + v11 + 22);
    v15 = *(__int16 *)(v10 + v11 + 24);
    v16 = *(__int16 *)(v10 + v11 + 28);
    v17 = *(FT_Byte **)(v10 + v11 + 32);
    LODWORD(v10) = *(_DWORD *)(v10 + v11 + 40);
    slot->bitmap.rows = v14;
    slot->bitmap.width = v13;
    slot->bitmap.pitch = v10;
    ft_glyphslot_set_bitmap(slot, v17);
    switch ( v8 )
    {
      case 1:
        slot->bitmap.pixel_mode = 1;
        break;
      case 2:
        slot->bitmap.pixel_mode = 3;
        break;
      case 4:
        slot->bitmap.pixel_mode = 4;
        break;
      case 8:
        slot->bitmap.pixel_mode = 2;
        slot->bitmap.num_grays = 256;
        break;
      default:
        break;
    }
    slot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP;
    slot->bitmap_left = v15;
    slot->bitmap_top = v16;
    slot->metrics.horiAdvance = v12 << 6;
    slot->metrics.horiBearingX = v15 << 6;
    slot->metrics.horiBearingY = v16 << 6;
    *(__m128i *)&slot->metrics.width = _mm_unpacklo_epi32(
                                         _mm_shuffle_epi32(
                                           _mm_slli_epi64(
                                             _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&slot->bitmap), 212),
                                             6u),
                                           226),
                                         (__m128i)0LL);
    ft_synthesize_vertical_metrics(
      &slot->metrics,
      (unsigned __int64)*(unsigned __int16 *)(face[1].face_flags + 10) << 6);
    return 0;
  }
  return result;
}


// Address: 0x27e8a50 | Name: BDF_Size_Request
FT_Error __fastcall BDF_Size_Request(FT_Size size, FT_Size_Request req)
{
  FT_Face face; // rdi
  FT_Long face_flags; // r15
  FT_Long height; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  FT_Error v8; // ebx
  __int64 v9; // rax

  face = size->face;
  face_flags = face[1].face_flags;
  height = req->height;
  if ( req->vertResolution )
  {
    v6 = (unsigned __int128)(0xE38E38E38E38E39LL * (__int128)(req->vertResolution * height + 36)) >> 64;
    height = ((unsigned __int64)v6 >> 63) + (v6 >> 2);
  }
  v7 = (height + 32) >> 6;
  if ( req->type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_REAL_DIM )
  {
    v9 = *(_QWORD *)(face_flags + 64) + *(_QWORD *)(face_flags + 72);
  }
  else
  {
    v8 = 7;
    if ( req->type )
      return v8;
    v9 = (face->available_sizes->y_ppem + 32) >> 6;
  }
  v8 = 23;
  if ( v7 == v9 )
  {
    v8 = 0;
    FT_Select_Metrics(face, 0);
    size->metrics.ascender = *(_QWORD *)(face_flags + 64) << 6;
    size->metrics.descender = -64LL * *(_QWORD *)(face_flags + 72);
    size->metrics.max_advance = (unsigned __int64)*(unsigned __int16 *)(face_flags + 8) << 6;
  }
  return v8;
}


// Address: 0x27e8b10 | Name: BDF_Size_Select
FT_Error __fastcall BDF_Size_Select(FT_Size size, FT_ULong strike_index)
{
  FT_Face face; // rdi
  FT_Long face_flags; // r14

  face = size->face;
  face_flags = face[1].face_flags;
  FT_Select_Metrics(face, strike_index);
  size->metrics.ascender = *(_QWORD *)(face_flags + 64) << 6;
  size->metrics.descender = -64LL * *(_QWORD *)(face_flags + 72);
  size->metrics.max_advance = (unsigned __int64)*(unsigned __int16 *)(face_flags + 8) << 6;
  return 0;
}


// Address: 0x27e8b60 | Name: bdf_get_charset_id
FT_Error __fastcall bdf_get_charset_id(BDF_Face face, const char **acharset_encoding, const char **acharset_registry)
{
  *acharset_encoding = face->charset_encoding;
  *acharset_registry = face->charset_registry;
  return 0;
}


// Address: 0x27e8b80 | Name: bdf_get_bdf_property
FT_Error __fastcall bdf_get_bdf_property(BDF_Face face, const char *prop_name, BDF_PropertyRec *aproperty)
{
  bdf_font_t *bdffont; // rdi
  FT_Error v4; // r10d
  char v5; // r13
  _QWORD *internal; // r9
  unsigned __int64 v8; // rbp
  const char *v9; // rdx
  unsigned __int64 v10; // rax
  char v11; // bl
  unsigned __int64 v12; // rdx
  __int64 v13; // r14
  __int64 *v14; // r15
  __int64 *v15; // r12
  bdf_property_t *props; // rax
  __int64 v18; // rcx
  int format; // edx
  BDF_PropertyRec *v20; // rbx
  BDF_PropertyRec *v21; // [rsp+8h] [rbp-40h]

  bdffont = face->bdffont;
  v4 = 6;
  if ( !bdffont )
    return v4;
  if ( !prop_name )
    return v4;
  if ( !bdffont->props_size )
    return v4;
  v5 = *prop_name;
  if ( !*prop_name )
    return v4;
  internal = bdffont->internal;
  v8 = internal[2];
  v9 = prop_name + 1;
  v10 = 0;
  v11 = *prop_name;
  do
  {
    v10 = 31 * v10 + v11;
    v11 = *v9++;
  }
  while ( v11 );
  v12 = v10 % *((unsigned int *)internal + 1);
  v13 = *(_QWORD *)(v8 + 8 * v12);
  if ( !v13 )
    return v4;
  v21 = aproperty;
  v14 = (__int64 *)(v8 + 8 * v12);
  v15 = (__int64 *)(v8 + 8LL * (unsigned int)(*((_DWORD *)internal + 1) - 1));
  while ( **(_BYTE **)v13 != v5 || strcmp(*(const char **)v13, prop_name) )
  {
    if ( (unsigned __int64)--v14 < v8 )
      v14 = v15;
    v13 = *v14;
    if ( !*v14 )
      return 6;
  }
  props = bdffont->props;
  v18 = *(_QWORD *)(v13 + 8);
  v4 = 6;
  if ( !&props[*(_QWORD *)(v13 + 8)] )
    return v4;
  format = props[*(_QWORD *)(v13 + 8)].format;
  if ( format == 3 )
  {
    v20 = v21;
    v21->type = BDF_PropertyType_::BDF_PROPERTY_TYPE_CARDINAL;
LABEL_23:
    v20->u.integer = props[v18].value.l;
    return 0;
  }
  v20 = v21;
  if ( format == 2 )
  {
    v21->type = BDF_PropertyType_::BDF_PROPERTY_TYPE_INTEGER;
    goto LABEL_23;
  }
  if ( format == 1 )
  {
    v21->type = BDF_PropertyType_::BDF_PROPERTY_TYPE_ATOM;
    v21->u.atom = props[v18].value.atom;
    return 0;
  }
  return v4;
}


// Address: 0x27ecfb0 | Name: bdf_cmap_init
FT_Error __fastcall bdf_cmap_init(FT_CMap bdfcmap, FT_Pointer init_data)
{
  FT_Face face; // rax

  face = bdfcmap->charmap.face;
  bdfcmap[1].charmap.face = *(FT_Face *)(bdfcmap->charmap.face[1].face_flags + 88);
  *(_QWORD *)&bdfcmap[1].charmap.encoding = face[1].style_flags;
  return 0;
}


// Address: 0x27ecfd0 | Name: bdf_cmap_done
void __fastcall bdf_cmap_done(FT_CMap bdfcmap)
{
  bdfcmap[1].charmap = 0;
}


// Address: 0x27ecfe0 | Name: bdf_cmap_char_index
FT_UInt __fastcall bdf_cmap_char_index(FT_CMap bdfcmap, FT_UInt32 charcode)
{
  FT_Face face; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx

  face = bdfcmap[1].charmap.face;
  if ( !face )
    return 0;
  v3 = *(_QWORD *)&bdfcmap[1].charmap.encoding;
  v4 = charcode;
  v5 = 0;
  while ( 1 )
  {
    v6 = ((unsigned __int64)face + v5) >> 1;
    v7 = *(_QWORD *)(v3 + 16 * v6);
    if ( v7 == v4 )
      break;
    if ( v7 > v4 )
    {
      face = (FT_Face)(((unsigned __int64)face + v5) >> 1);
      if ( v5 >= v6 )
        return 0;
    }
    else
    {
      v5 = v6 + 1;
      if ( v6 + 1 >= (unsigned __int64)face )
        return 0;
    }
  }
  return (unsigned __int16)(*(_DWORD *)(v3 + 16 * v6 + 8) + 1);
}


// Address: 0x27ed050 | Name: bdf_cmap_char_next
FT_UInt __fastcall bdf_cmap_char_next(FT_CMap bdfcmap, FT_UInt32 *acharcode)
{
  FT_Face face; // r9
  __int64 v3; // r10
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // rax
  FT_Face v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  int v10; // edx
  __int64 v11; // rax

  face = bdfcmap[1].charmap.face;
  v3 = *(_QWORD *)&bdfcmap[1].charmap.encoding;
  LODWORD(v4) = 0;
  if ( face )
  {
    v5 = *acharcode + 1;
    v6 = 0;
    v7 = bdfcmap[1].charmap.face;
    while ( 1 )
    {
      v8 = ((unsigned __int64)v7 + v6) >> 1;
      v9 = *(_QWORD *)(v3 + 16 * v8);
      if ( v9 == v5 )
        break;
      if ( v9 > v5 )
      {
        v7 = (FT_Face)(((unsigned __int64)v7 + v6) >> 1);
        if ( v6 >= v8 )
          goto LABEL_10;
      }
      else
      {
        v6 = v8 + 1;
        if ( v8 + 1 >= (unsigned __int64)v7 )
          goto LABEL_10;
      }
    }
    LOWORD(v10) = *(_DWORD *)(v3 + 16 * v8 + 8) + 1;
    LODWORD(v4) = *acharcode + 1;
  }
  else
  {
    v6 = 0;
LABEL_10:
    LOWORD(v10) = 0;
    if ( v6 < (unsigned __int64)face )
    {
      v11 = 16 * v6;
      v4 = *(_QWORD *)(v3 + v11);
      v10 = *(_DWORD *)(v3 + v11 + 8) + 1;
      if ( HIDWORD(v4) )
        LODWORD(v4) = 0;
    }
  }
  *acharcode = v4;
  return (unsigned __int16)v10;
}


