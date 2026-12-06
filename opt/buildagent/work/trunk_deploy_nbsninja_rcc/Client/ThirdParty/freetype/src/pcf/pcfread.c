// Address: 0x27fee70 | Name: pcf_load_font
FT_Error __fastcall pcf_load_font(FT_Stream stream, PCF_Face face, FT_Long face_index)
{
  FT_MemoryRec_ *memory; // r12
  FT_Error v7; // ebp
  FT_ULong count; // rcx
  unsigned __int64 size; // rax
  FT_ULong v10; // rax
  PCF_TableRec_ *v11; // rax
  PCF_Table tables; // rbx
  bool v14; // zf
  unsigned int v15; // ebp
  FT_ULong v16; // rcx
  FT_ULong v17; // rax
  unsigned __int64 v18; // rcx
  PCF_Table v19; // rdx
  bool v20; // cf
  FT_ULong v21; // rcx
  unsigned __int64 v22; // r8
  FT_ULong offset; // rcx
  unsigned __int64 v24; // rbp
  unsigned int v25; // esi
  int v26; // r9d
  __int64 v27; // rax
  __int64 v28; // rsi
  bool v29; // cc
  __int128 v30; // xmm0
  __int128 v31; // xmm0
  __m128i si128; // xmm0
  FT_MemoryRec_ *v33; // r12
  FT_ULong v34; // rax
  FT_Error v35; // ebp
  unsigned __int64 *p_offset; // rbx
  FT_ULong v37; // rcx
  FT_Byte *v38; // rbx
  const void *v39; // rbp
  FT_ULong v40; // rax
  PCF_Table v41; // rbx
  FT_ULong v42; // rcx
  _QWORD *p_type; // rdx
  FT_MemoryRec_ *v44; // rbp
  FT_ULong *v45; // rbx
  FT_ULong v46; // rcx
  FT_Error v47; // r12d
  FT_Long v48; // rsi
  FT_ULong v49; // rax
  unsigned int v50; // esi
  FT_ULong v51; // rdi
  char *v52; // rbp
  FT_ULong ULongLE; // rax
  FT_ULong ULong; // rax
  unsigned __int64 v55; // r14
  int v56; // eax
  char v57; // bl
  FT_Long v58; // rax
  FT_Pointer v59; // rax
  const FT_Frame_Field *v60; // rsi
  FT_ULong v61; // rax
  FT_Long v62; // rax
  PCF_MetricRec_ *v63; // rax
  PCF_MetricRec_ *v64; // r14
  FT_Frame_Field *v65; // rcx
  FT_Short *p_descent; // rbx
  unsigned __int64 v67; // r12
  FT_Error Fields; // eax
  FT_Short *v69; // rax
  FT_Byte *v70; // rax
  __int64 v71; // rsi
  FT_Pointer v72; // rax
  char *v73; // rdx
  char v74; // al
  __int64 v75; // rsi
  FT_Pointer v76; // rax
  FT_ULong v77; // rax
  FT_Error v78; // ebx
  FT_MemoryRec_ *v79; // r12
  FT_ULong *v80; // rbp
  FT_ULong v81; // rcx
  FT_Long v82; // rax
  _QWORD *v83; // rax
  _QWORD *v84; // r14
  __int64 i; // rbp
  FT_ULong v86; // rax
  FT_Long v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rsi
  __int64 v91; // rsi
  __int64 v92; // rcx
  FT_ULong v93; // rax
  PCF_Table v94; // rcx
  FT_ULong v95; // rdx
  unsigned __int64 v96; // rsi
  FT_Long v97; // rsi
  signed __int16 UShort; // bp
  signed __int16 UShortLE; // r14
  signed __int16 v100; // r12
  FT_Short v101; // ax
  int v102; // edx
  int v103; // r12d
  signed __int64 v104; // r14
  __int64 v105; // rax
  int v106; // ebp
  FT_ULong v107; // rbx
  size_t v108; // r12
  size_t v109; // rbp
  signed __int16 v110; // ax
  __int64 v111; // rcx
  char *v112; // rdx
  FT_Long face_flags; // rax
  PCF_Property properties; // r12
  __int64 nprops; // r14
  __int64 v116; // rbx
  const char **p_name; // r13
  int v118; // eax
  __int64 v119; // rbp
  const char **v120; // rbx
  int v121; // eax
  const char *v122; // rax
  __int64 v123; // rbp
  const char **v124; // rbx
  int v125; // eax
  char *v126; // rax
  __int64 v127; // rbp
  int v128; // eax
  size_t v129; // rbp
  FT_Long v130; // rbx
  char *atom; // r12
  char v132; // al
  size_t v133; // r13
  char v134; // r14
  char v135; // al
  unsigned __int8 v136; // al
  __int64 v137; // rcx
  char *v138; // rcx
  char v139; // cl
  FT_String *v140; // r12
  unsigned __int64 v141; // rax
  __int64 v142; // rcx
  __m128i v143; // xmm0
  __m128i v144; // xmm1
  int v145; // edx
  __int16 epi16; // dx
  __int16 v147; // dx
  __int16 v148; // dx
  __int16 v149; // dx
  __int16 v150; // dx
  __int16 v151; // dx
  size_t v152; // rbx
  size_t v153; // rbx
  unsigned __int64 v154; // rax
  __int64 v155; // rcx
  __m128i v156; // xmm0
  __m128i v157; // xmm1
  int v158; // edx
  __int16 v159; // dx
  __int16 v160; // dx
  __int16 v161; // dx
  __int16 v162; // dx
  __int16 v163; // dx
  __int16 v164; // dx
  __int64 v165; // r12
  PCF_Property v166; // rbp
  __int64 v167; // rbx
  int v168; // eax
  FT_MemoryRec_ *v169; // rbx
  FT_Memory v170; // rcx
  int v171; // eax
  int v172; // r13d
  char *v173; // rax
  PCF_Property v174; // r12
  __int64 v175; // r14
  const char **v176; // rbp
  int v177; // eax
  int v178; // ecx
  __int64 v179; // rbp
  __int64 v180; // r13
  const char **v181; // rbx
  int v182; // eax
  FT_Long v183; // rdi
  void *(*v184)(FT_Memory, __int64); // rax
  __int64 v185; // r14
  __int64 v186; // rbx
  const char **v187; // rbp
  int v188; // eax
  int v189; // ecx
  __int64 v190; // rbx
  const char **v191; // rbp
  int v192; // eax
  int v193; // ebp
  int v194; // ebx
  int v195; // eax
  __int64 v196; // rbx
  int v197; // eax
  int l_low; // eax
  void *(*realloc)(FT_Memory, __int64, __int64, void *); // rax
  PCF_Property v200; // rbx
  __int64 v201; // r13
  PCF_Property v202; // r14
  __int64 v203; // rbp
  const char *name; // rdi
  int v205; // eax
  PCF_Property v206; // rbx
  __int64 v207; // rbp
  const char *v208; // rdi
  int v209; // eax
  const char *v210; // rsi
  FT_MemoryRec_ *v211; // rbx
  FT_Error accel; // [rsp+8h] [rbp-B0h] BYREF
  FT_Error p_error; // [rsp+Ch] [rbp-ACh] BYREF
  FT_Memory v214; // [rsp+10h] [rbp-A8h]
  FT_Long v215; // [rsp+18h] [rbp-A0h]
  char *s; // [rsp+20h] [rbp-98h]
  void *structure; // [rsp+28h] [rbp-90h]
  FT_Error v218[4]; // [rsp+30h] [rbp-88h] BYREF
  __m128i v219; // [rsp+40h] [rbp-78h] BYREF
  FT_Long new_count; // [rsp+58h] [rbp-60h]
  size_t n; // [rsp+60h] [rbp-58h]
  size_t v222; // [rsp+68h] [rbp-50h]
  size_t v223; // [rsp+70h] [rbp-48h]
  FT_Memory v224; // [rsp+78h] [rbp-40h]
  FT_Long cur_count; // [rsp+80h] [rbp-38h]

  memory = face->root.memory;
  v7 = 1;
  if ( FT_Stream_Seek(stream, 0) )
    goto LABEL_9;
  p_error = FT_Stream_ReadFields(stream, pcf_toc_header, &face->toc);
  if ( p_error )
    goto LABEL_9;
  v7 = 3;
  if ( face->toc.version != 1885562369 )
    goto LABEL_9;
  count = face->toc.count;
  if ( !count )
    goto LABEL_9;
  size = stream->size;
  if ( size < 0x10 )
    goto LABEL_9;
  v10 = size >> 4;
  if ( count > v10 )
  {
    face->toc.count = v10;
    count = v10;
  }
  v11 = (PCF_TableRec_ *)ft_mem_realloc(memory, 32, 0, count, 0, &p_error);
  face->toc.tables = v11;
  v7 = 64;
  if ( p_error )
  {
LABEL_9:
    accel = v7;
    goto LABEL_10;
  }
  tables = v11;
  v14 = face->toc.count == 0;
  v224 = memory;
  if ( v14 )
  {
    v17 = 0;
LABEL_20:
    v22 = 0;
    do
    {
      if ( v17 == v22 + 1 )
      {
        tables = face->toc.tables;
        v18 = stream->size;
        goto LABEL_67;
      }
      offset = tables->offset;
      v24 = 0;
      v25 = 1;
      v26 = 0;
      do
      {
        v27 = v24;
        v24 = v25;
        v28 = v25;
        v29 = offset <= tables[v28].offset;
        offset = tables[v28].offset;
        if ( !v29 )
        {
          v30 = *(_OWORD *)&tables[v27].type;
          v219 = *(__m128i *)&tables[v27].size;
          *(_OWORD *)v218 = v30;
          v31 = *(_OWORD *)&tables[v28].type;
          *(_OWORD *)&tables[v27].size = *(_OWORD *)&tables[v28].size;
          *(_OWORD *)&tables[v27].type = v31;
          si128 = _mm_load_si128((const __m128i *)v218);
          *(__m128i *)&tables[v28].size = _mm_load_si128(&v219);
          *(__m128i *)&tables[v28].type = si128;
          offset = tables[v28].offset;
          v26 = 1;
        }
        if ( offset < tables[v27].size || tables[v27].offset > offset - tables[v27].size )
        {
          p_error = 9;
          goto LABEL_33;
        }
        v17 = face->toc.count;
        v25 = v24 + 1;
      }
      while ( v17 + ~v22 > v24 );
      if ( !v26 )
        break;
      v22 = (unsigned int)(v22 + 1);
    }
    while ( v17 - 1 > v22 );
    tables = face->toc.tables;
    v18 = stream->size;
    v19 = tables;
    if ( v17 == 1 )
      goto LABEL_17;
LABEL_67:
    v49 = v17 - 1;
    v50 = 1;
    v19 = tables;
    while ( v18 >= v19->size && v19->offset <= v18 - v19->size )
    {
      ++v19;
      v51 = v50++;
      if ( v49 <= v51 )
        goto LABEL_17;
    }
LABEL_18:
    p_error = 8;
  }
  else
  {
    v15 = 1;
    while ( 1 )
    {
      p_error = FT_Stream_ReadFields(stream, pcf_table_header, tables);
      if ( p_error )
        break;
      ++tables;
      v16 = v15;
      v17 = face->toc.count;
      ++v15;
      if ( v17 <= v16 )
      {
        tables = face->toc.tables;
        if ( v17 != 1 )
          goto LABEL_20;
        v18 = stream->size;
        v19 = face->toc.tables;
LABEL_17:
        v20 = v18 < v19->offset;
        v21 = v18 - v19->offset;
        if ( !v20 )
        {
          if ( v19->size > v21 )
            v19->size = v21;
          accel = 0;
          goto LABEL_35;
        }
        goto LABEL_18;
      }
    }
  }
LABEL_33:
  ft_mem_free(v224, face->toc.tables);
  face->toc.tables = 0;
  accel = p_error;
  if ( p_error )
    goto LABEL_10;
  tables = 0;
LABEL_35:
  *(_OWORD *)&face->root.num_faces = 1u;
  if ( face_index < 0 )
    return 0;
  v33 = face->root.memory;
  v34 = face->toc.count;
  v35 = 3;
  if ( !v34 )
    goto LABEL_46;
  p_offset = &tables->offset;
  v37 = 0;
  while ( *(p_offset - 3) != 1 )
  {
    ++v37;
    p_offset += 4;
    if ( v37 >= v34 )
      goto LABEL_46;
  }
  v35 = 83;
  if ( *p_offset >= stream->pos && !FT_Stream_Skip(stream, *p_offset - stream->pos) )
  {
    v52 = (char *)*(p_offset - 1);
    v218[0] = 0;
    ULongLE = FT_Stream_ReadULongLE(stream, v218);
    v38 = 0;
    if ( v218[0] )
      goto LABEL_48;
    s = v52;
    v39 = 0;
    if ( (ULongLE & 0xFFFFFF00) != 0 )
      goto LABEL_49;
    v214 = (FT_Memory)ULongLE;
    if ( (ULongLE & 4) != 0 )
      ULong = FT_Stream_ReadULong(stream, v218);
    else
      ULong = FT_Stream_ReadULongLE(stream, v218);
    v215 = ULong;
    if ( !v218[0] )
    {
      new_count = (int)v215;
      if ( (int)v215 <= (unsigned __int64)s / 9 )
      {
        face->nprops = v215;
        v38 = 0;
        v59 = ft_mem_realloc(v33, 24, 0, new_count, 0, v218);
        v39 = v59;
        if ( !v218[0] )
        {
          v215 <<= 32;
          if ( v215 )
          {
            v38 = 0;
            structure = v59;
            face_index = 0;
            while ( 1 )
            {
              v60 = ((unsigned __int8)v214 & 4) != 0 ? pcf_property_msb_header : pcf_property_header;
              v218[0] = FT_Stream_ReadFields(stream, v60, structure);
              if ( v218[0] )
                break;
              ++face_index;
              structure = (char *)structure + 24;
              if ( face_index >= (unsigned __int64)new_count )
              {
                if ( (new_count & 3) != 0 )
                {
                  v218[0] = FT_Stream_Skip(stream, 4 - (new_count & 3));
                  if ( v218[0] )
                  {
                    v218[0] = 83;
                    v38 = 0;
                    goto LABEL_49;
                  }
                }
                goto LABEL_100;
              }
            }
          }
          else
          {
LABEL_100:
            if ( ((unsigned __int8)v214 & 4) != 0 )
              v61 = FT_Stream_ReadULong(stream, v218);
            else
              v61 = FT_Stream_ReadULongLE(stream, v218);
            face_index = v61;
            if ( v218[0] )
            {
              v38 = 0;
            }
            else if ( v61 <= (unsigned __int64)&s[-9 * new_count] )
            {
              v70 = (FT_Byte *)ft_mem_realloc(v33, 1, 0, v61 + 1, 0, v218);
              v38 = v70;
              if ( !v218[0] )
              {
                v218[0] = FT_Stream_Read(stream, v70, face_index);
                if ( !v218[0] )
                {
                  v214 = (FT_Memory)ft_mem_realloc(v33, 24, 0, new_count, 0, v218);
                  if ( !v218[0] )
                  {
                    face->properties = (PCF_Property)v214;
                    if ( v215 )
                    {
                      v215 = 0;
                      s = (_BYTE *)word_10;
                      while ( 1 )
                      {
                        v71 = *(_QWORD *)&s[(_QWORD)v39 - 16];
                        if ( v71 < 0 || v71 > (unsigned __int64)face_index )
                          break;
                        v72 = ft_mem_strdup(v33, (const char *)&v38[v71], v218);
                        *(_QWORD *)&s[(_QWORD)v214 - 16] = v72;
                        if ( v218[0] )
                          goto LABEL_49;
                        v73 = s;
                        v74 = s[(_QWORD)v39 - 8];
                        s[(_QWORD)v214 - 8] = v74;
                        v75 = *(_QWORD *)&v73[(_QWORD)v39];
                        if ( v74 )
                        {
                          if ( v75 < 0 || v75 > (unsigned __int64)face_index )
                            break;
                          v76 = ft_mem_strdup(v33, (const char *)&v38[v75], v218);
                          *(_QWORD *)&s[(_QWORD)v214] = v76;
                          if ( v218[0] )
                            goto LABEL_49;
                        }
                        else
                        {
                          *(_QWORD *)&s[(_QWORD)v214] = v75;
                        }
                        s += 24;
                        if ( ++v215 >= (unsigned __int64)new_count )
                          goto LABEL_144;
                      }
                      v218[0] = 9;
                    }
                    else
                    {
LABEL_144:
                      v218[0] = 0;
                    }
                  }
                }
              }
            }
            else
            {
              v218[0] = 8;
              v38 = 0;
            }
          }
        }
        goto LABEL_49;
      }
      v218[0] = 8;
    }
  }
  else
  {
LABEL_46:
    v218[0] = v35;
  }
  v38 = 0;
LABEL_48:
  v39 = 0;
LABEL_49:
  ft_mem_free(v33, v39);
  ft_mem_free(v33, v38);
  accel = v218[0];
  if ( v218[0] )
    goto LABEL_10;
  v40 = face->toc.count;
  if ( v40 )
  {
    v41 = face->toc.tables;
    v42 = 0;
    p_type = &v41->type;
    while ( *p_type != 256 )
    {
      ++v42;
      p_type += 4;
      if ( v42 >= v40 )
        goto LABEL_54;
    }
    LOBYTE(face_index) = 1;
  }
  else
  {
LABEL_54:
    accel = pcf_get_accel(stream, face, 2u);
    if ( accel )
      goto LABEL_10;
    v40 = face->toc.count;
    if ( !v40 )
    {
LABEL_61:
      v47 = 3;
LABEL_64:
      p_error = v47;
LABEL_65:
      accel = v47;
      goto LABEL_10;
    }
    v41 = face->toc.tables;
    LODWORD(face_index) = 0;
  }
  v44 = face->root.memory;
  v45 = &v41->offset;
  v46 = 0;
  while ( *(v45 - 3) != 4 )
  {
    ++v46;
    v45 += 4;
    if ( v46 >= v40 )
      goto LABEL_61;
  }
  v47 = 83;
  v48 = *v45 - stream->pos;
  if ( *v45 < stream->pos )
    goto LABEL_64;
  LODWORD(s) = face_index;
  if ( FT_Stream_Skip(stream, v48) )
    goto LABEL_64;
  v55 = *(v45 - 1);
  p_error = 0;
  v56 = FT_Stream_ReadULongLE(stream, &p_error);
  v47 = p_error;
  if ( p_error )
    goto LABEL_65;
  v57 = v56;
  v47 = 3;
  v214 = (FT_Memory)(v56 & 0xFFFFFF00);
  if ( (v56 & 0xFFFFFE00 | 0x100) != 0x100 )
    goto LABEL_65;
  if ( v214 )
  {
    LOWORD(v58) = (v56 & 4) != 0 ? FT_Stream_ReadUShort(stream, &p_error) : FT_Stream_ReadUShortLE(stream, &p_error);
    v58 = (unsigned __int16)v58;
  }
  else
  {
    v58 = (v56 & 4) != 0 ? FT_Stream_ReadULong(stream, &p_error) : FT_Stream_ReadULongLE(stream, &p_error);
  }
  v215 = v58;
  if ( p_error )
    goto LABEL_65;
  v62 = v215;
  face->nmetrics = v215;
  v47 = 8;
  if ( !v62 )
    goto LABEL_65;
  if ( v214 )
  {
    if ( v215 > v55 / 5 )
      goto LABEL_65;
  }
  else if ( v215 > v55 / 0xC )
  {
    goto LABEL_65;
  }
  v63 = (PCF_MetricRec_ *)ft_mem_realloc(v44, 24, 0, v215, 0, &p_error);
  face->metrics = v63;
  v47 = 64;
  if ( p_error )
    goto LABEL_65;
  v64 = v63;
  v65 = (FT_Frame_Field *)pcf_metric_msb_header;
  if ( (v57 & 4) == 0 )
    v65 = (FT_Frame_Field *)pcf_metric_header;
  structure = v65;
  p_descent = &v63->descent;
  v67 = 0;
  while ( 1 )
  {
    if ( v214 )
    {
      Fields = FT_Stream_ReadFields(stream, pcf_compressed_metric_header, v218);
      if ( !Fields )
      {
        *(p_descent - 4) = LOBYTE(v218[0]) - 128;
        *(p_descent - 3) = BYTE1(v218[0]) - 128;
        *(p_descent - 2) = BYTE2(v218[0]) - 128;
        *(p_descent - 1) = HIBYTE(v218[0]) - 128;
        *(_DWORD *)p_descent = (unsigned __int16)(LOBYTE(v218[1]) - 128);
      }
    }
    else
    {
      Fields = FT_Stream_ReadFields(stream, (const FT_Frame_Field *)structure, p_descent - 4);
    }
    p_error = Fields;
    *((_QWORD *)p_descent + 1) = 0;
    if ( Fields )
      break;
    v69 = p_descent;
    if ( *(p_descent - 3) < *(p_descent - 4) )
      goto LABEL_126;
    if ( *(p_descent - 1) + *p_descent < 0 )
    {
      v69 = &v64->descent;
LABEL_126:
      *((_QWORD *)p_descent - 1) = 0;
      *v69 = 0;
    }
    ++v67;
    ++v64;
    p_descent += 12;
    if ( v67 >= v215 )
    {
      accel = 0;
      goto LABEL_146;
    }
  }
  ft_mem_free(v44, face->metrics);
  face->metrics = 0;
  accel = p_error;
  if ( p_error )
    goto LABEL_10;
LABEL_146:
  v77 = face->toc.count;
  v78 = 3;
  if ( !v77 )
    goto LABEL_153;
  v79 = face->root.memory;
  v80 = &face->toc.tables->offset;
  v81 = 0;
  while ( *(v80 - 3) != 8 )
  {
    ++v81;
    v80 += 4;
    if ( v81 >= v77 )
      goto LABEL_153;
  }
  v78 = 83;
  if ( *v80 < stream->pos || FT_Stream_Skip(stream, *v80 - stream->pos) )
  {
LABEL_153:
    v218[0] = v78;
    goto LABEL_154;
  }
  structure = (void *)*(v80 - 1);
  v78 = FT_Stream_EnterFrame(stream, 8u);
  v218[0] = v78;
  if ( v78 )
    goto LABEL_154;
  v214 = (FT_Memory)FT_Stream_GetULongLE(stream);
  v82 = ((unsigned __int8)v214 & 4) != 0 ? FT_Stream_GetULong(stream) : FT_Stream_GetULongLE(stream);
  v215 = v82;
  FT_Stream_ExitFrame(stream);
  v78 = 3;
  if ( ((unsigned int)v214 & 0xFFFFFF00) != 0 )
    goto LABEL_154;
  if ( v215 != face->nmetrics )
    goto LABEL_154;
  v83 = ft_mem_realloc(v79, 8, 0, v215, 0, v218);
  v78 = v218[0];
  if ( v218[0] )
    goto LABEL_154;
  v84 = v83;
  if ( !v215 )
    goto LABEL_170;
  for ( i = 0; i != v215; ++i )
  {
    if ( ((unsigned __int8)v214 & 4) != 0 )
      v86 = FT_Stream_ReadULong(stream, v218);
    else
      v86 = FT_Stream_ReadULongLE(stream, v218);
    v84[i] = v86;
  }
  if ( !v218[0] )
  {
LABEL_170:
    if ( ((unsigned __int8)v214 & 4) != 0 )
    {
      FT_Stream_ReadULong(stream, v218);
      if ( !v218[0] )
        goto LABEL_174;
    }
    else
    {
      FT_Stream_ReadULongLE(stream, v218);
      if ( !v218[0] )
      {
LABEL_174:
        if ( ((unsigned __int8)v214 & 4) != 0 )
        {
          FT_Stream_ReadULong(stream, v218);
          if ( !v218[0] )
            goto LABEL_178;
        }
        else
        {
          FT_Stream_ReadULongLE(stream, v218);
          if ( !v218[0] )
          {
LABEL_178:
            if ( ((unsigned __int8)v214 & 4) != 0 )
            {
              FT_Stream_ReadULong(stream, v218);
              if ( !v218[0] )
                goto LABEL_182;
            }
            else
            {
              FT_Stream_ReadULongLE(stream, v218);
              if ( !v218[0] )
              {
LABEL_182:
                if ( ((unsigned __int8)v214 & 4) != 0 )
                {
                  FT_Stream_ReadULong(stream, v218);
                  if ( !v218[0] )
                    goto LABEL_186;
                }
                else
                {
                  FT_Stream_ReadULongLE(stream, v218);
                  if ( !v218[0] )
                  {
LABEL_186:
                    if ( v215 )
                    {
                      v87 = v215 & 1;
                      if ( v215 == 1 )
                      {
                        v88 = 0;
                        goto LABEL_198;
                      }
                      v215 -= v87;
                      v89 = 0;
                      v88 = 0;
                      do
                      {
                        v90 = v84[v88];
                        if ( v90 >= 0 && v90 <= (unsigned __int64)structure )
                          face->metrics[v89].bits = stream->pos + v90;
                        v91 = v84[v88 + 1];
                        if ( v91 >= 0 && v91 <= (unsigned __int64)structure )
                          face->metrics[v89 + 1].bits = stream->pos + v91;
                        v88 += 2;
                        v89 += 2;
                      }
                      while ( v215 != v88 );
                      if ( v87 )
                      {
LABEL_198:
                        v92 = v84[v88];
                        if ( v92 >= 0 && v92 <= (unsigned __int64)structure )
                          face->metrics[v88].bits = stream->pos + v92;
                      }
                    }
                    face->bitmapsFormat = (FT_ULong)v214;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ft_mem_free(v79, v84);
  accel = v218[0];
  if ( v218[0] )
    goto LABEL_10;
  v93 = face->toc.count;
  v78 = 3;
  if ( !v93 )
    goto LABEL_153;
  v214 = face->root.memory;
  v94 = face->toc.tables;
  v95 = 0;
  while ( v94->type != 32 )
  {
    ++v95;
    ++v94;
    if ( v95 >= v93 )
      goto LABEL_153;
  }
  v96 = v94->offset;
  v78 = 83;
  v20 = v96 < stream->pos;
  v97 = v96 - stream->pos;
  if ( v20 || FT_Stream_Skip(stream, v97) )
    goto LABEL_153;
  v78 = FT_Stream_EnterFrame(stream, 0xEu);
  v218[0] = v78;
  if ( v78 )
    goto LABEL_154;
  v215 = FT_Stream_GetULongLE(stream);
  if ( (v215 & 4) != 0 )
  {
    LOWORD(structure) = FT_Stream_GetUShort(stream);
    UShort = FT_Stream_GetUShort(stream);
    UShortLE = FT_Stream_GetUShort(stream);
    v100 = FT_Stream_GetUShort(stream);
    v101 = FT_Stream_GetUShort(stream);
  }
  else
  {
    LOWORD(structure) = FT_Stream_GetUShortLE(stream);
    UShort = FT_Stream_GetUShortLE(stream);
    UShortLE = FT_Stream_GetUShortLE(stream);
    v100 = FT_Stream_GetUShortLE(stream);
    v101 = FT_Stream_GetUShortLE(stream);
  }
  face->defaultChar = v101;
  FT_Stream_ExitFrame(stream);
  v78 = 3;
  if ( (v215 & 0xFFFFFF00) != 0 )
    goto LABEL_154;
  v78 = 8;
  if ( (__int16)structure < 0 )
    goto LABEL_154;
  if ( UShort < (__int16)structure )
    goto LABEL_154;
  if ( UShort > 255 )
    goto LABEL_154;
  if ( UShortLE < 0 )
    goto LABEL_154;
  if ( v100 < UShortLE )
    goto LABEL_154;
  if ( v100 > 255 )
    goto LABEL_154;
  v102 = v100;
  v103 = UShortLE;
  v104 = UShort;
  n = (__int16)structure;
  v105 = UShort + 1LL - (__int16)structure;
  v106 = v102;
  cur_count = v105 * (v102 + 1 - v103);
  structure = ft_mem_realloc(v214, 16, 0, cur_count, 0, v218);
  v78 = 64;
  if ( v218[0] )
  {
LABEL_154:
    accel = v78;
    goto LABEL_10;
  }
  v218[0] = FT_Stream_EnterFrame(stream, 2 * cur_count);
  if ( v218[0] )
    goto LABEL_233;
  new_count = v103;
  v223 = v106;
  v222 = n + (v103 << 8);
  --n;
  v107 = 0;
  while ( 2 )
  {
    v108 = n;
    v109 = v222;
    while ( 2 )
    {
      if ( (v215 & 4) != 0 )
      {
        v110 = FT_Stream_GetUShort(stream);
        if ( v110 >= 0 )
          goto LABEL_229;
      }
      else
      {
        v110 = FT_Stream_GetUShortLE(stream);
        if ( v110 >= 0 )
        {
LABEL_229:
          v111 = 16 * v107;
          v112 = (char *)structure;
          *(_QWORD *)((char *)structure + v111) = v109;
          *(_WORD *)&v112[v111 + 8] = v110;
          ++v107;
        }
      }
      ++v109;
      if ( (__int64)++v108 < v104 )
        continue;
      break;
    }
    v222 += 256LL;
    v29 = new_count++ < (__int64)v223;
    if ( v29 )
      continue;
    break;
  }
  FT_Stream_ExitFrame(stream);
  structure = ft_mem_realloc(v214, 16, cur_count, v107, structure, v218);
  if ( v218[0] )
  {
LABEL_233:
    ft_mem_free(v214, structure);
    accel = v218[0];
    if ( !v218[0] )
      goto LABEL_236;
    goto LABEL_10;
  }
  face->nencodings = v107;
  face->encodings = (PCF_Encoding)structure;
  accel = 0;
LABEL_236:
  if ( (_BYTE)s )
  {
    accel = pcf_get_accel(stream, face, 0x100u);
    if ( accel )
    {
LABEL_10:
      accel = 3;
      return 3;
    }
  }
  face_flags = face->root.face_flags;
  face->root.face_flags = face_flags | 0x92;
  if ( face->accel.constantWidth )
    face->root.face_flags = face_flags | 0x96;
  v218[0] = 0;
  new_count = (FT_Long)face->root.memory;
  properties = face->properties;
  face->root.style_flags = 0;
  nprops = face->nprops;
  if ( nprops <= 0 )
  {
    v133 = 0;
    v134 = 1;
    n = 0;
    s = 0;
    v215 = 0;
    v214 = 0;
    LODWORD(v222) = 1;
    v223 = 0;
    goto LABEL_292;
  }
  v116 = 1;
  p_name = (const char **)&properties->name;
  do
  {
    v118 = strcmp(*p_name, "SLANT");
    p_name += 3;
    if ( v116 >= nprops )
      break;
    ++v116;
  }
  while ( v118 );
  if ( v118 || !*((_BYTE *)p_name - 16) )
  {
    s = (_BYTE *)(&dword_0 + 2);
    v214 = 0;
  }
  else
  {
    v135 = **(p_name - 1);
    s = (_BYTE *)(&dword_0 + 2);
    v214 = 0;
    v136 = v135 - 73;
    if ( v136 <= 0x26u )
    {
      v137 = 0x4100000041LL;
      if ( _bittest64(&v137, v136) )
      {
        face->root.style_flags = 1;
        v138 = "Italic";
        if ( (**(p_name - 1) | 0x20) == 0x6F )
          v138 = "Oblique";
        v214 = (FT_Memory)v138;
        s = (_BYTE *)(&dword_0 + 3);
      }
    }
  }
  v119 = 1;
  v120 = (const char **)&properties->name;
  do
  {
    v121 = strcmp(*v120, "WEIGHT_NAME");
    v120 += 3;
    if ( v119 >= nprops )
      break;
    ++v119;
  }
  while ( v121 );
  if ( !v121 && *((_BYTE *)v120 - 16) && (**(v120 - 1) | 0x20) == 0x62 )
  {
    face->root.style_flags = (FT_Long)s;
    v122 = "Bold";
  }
  else
  {
    v122 = 0;
  }
  v215 = (FT_Long)v122;
  v123 = 1;
  v124 = (const char **)&properties->name;
  do
  {
    v125 = strcmp(*v124, "SETWIDTH_NAME");
    v124 += 3;
    if ( v123 >= nprops )
      break;
    ++v123;
  }
  while ( v125 );
  if ( v125 || !*((_BYTE *)v124 - 16) )
  {
    v126 = 0;
  }
  else
  {
    v126 = (char *)*(v124 - 1);
    v139 = *v126;
    s = 0;
    if ( !v139 || v139 == 78 || v139 == 110 )
      goto LABEL_257;
  }
  s = v126;
LABEL_257:
  v127 = 1;
  do
  {
    v128 = strcmp(properties->name, "ADD_STYLE_NAME");
    ++properties;
    if ( v127 >= nprops )
      break;
    ++v127;
  }
  while ( v128 );
  structure = 0;
  v129 = 0;
  v130 = 0;
  if ( !v128 )
  {
    if ( !properties[-1].isString )
      goto LABEL_282;
    atom = properties[-1].value.atom;
    v132 = *atom;
    structure = 0;
    if ( v132 && v132 != 78 )
    {
      v129 = 0;
      v130 = 0;
      if ( v132 == 110 )
        goto LABEL_284;
      if ( atom )
      {
        v129 = strlen(atom);
        v130 = v129 + 1;
        structure = atom;
        goto LABEL_284;
      }
LABEL_282:
      structure = 0;
    }
    v129 = 0;
    v130 = 0;
  }
LABEL_284:
  v134 = 1;
  if ( v215 )
  {
    n = strlen((const char *)v215);
    v130 += n + 1;
    LODWORD(v222) = 0;
    if ( v214 )
      goto LABEL_286;
LABEL_290:
    v223 = 0;
    if ( !s )
      goto LABEL_291;
LABEL_287:
    v133 = strlen(s);
    v130 += v133 + 1;
    if ( !v130 )
      goto LABEL_292;
  }
  else
  {
    n = 0;
    LODWORD(v222) = 1;
    if ( !v214 )
      goto LABEL_290;
LABEL_286:
    v223 = strlen((const char *)v214);
    v130 += v223 + 1;
    v134 = 0;
    if ( s )
      goto LABEL_287;
LABEL_291:
    v133 = 0;
    if ( !v130 )
    {
LABEL_292:
      structure = (void *)"Regular";
      v130 = 8;
      v129 = 7;
    }
  }
  v140 = (FT_String *)ft_mem_alloc((FT_Memory)new_count, v130, v218);
  face->root.style_name = v140;
  if ( v218[0] )
  {
    accel = v218[0];
    goto LABEL_10;
  }
  if ( structure )
  {
    memcpy(v140, structure, v129);
    if ( v129 )
    {
      if ( v129 >= 0x10 )
      {
        v141 = v129 & 0xFFFFFFFFFFFFFFF0LL;
        v142 = 0;
        v143 = _mm_load_si128((const __m128i *)&xmmword_3E75E0);
        do
        {
          v144 = _mm_cmpeq_epi8(_mm_loadu_si128((const __m128i *)&v140[v142]), v143);
          v145 = _mm_cvtsi128_si32(v144);
          if ( (v145 & 1) != 0 )
            v140[v142] = 45;
          if ( (v145 & 0x100) != 0 )
            v140[v142 + 1] = 45;
          if ( (v145 & 0x10000) != 0 )
            v140[v142 + 2] = 45;
          if ( (v145 & 0x1000000) != 0 )
            v140[v142 + 3] = 45;
          epi16 = _mm_extract_epi16(v144, 2);
          if ( (epi16 & 1) != 0 )
            v140[v142 + 4] = 45;
          if ( (epi16 & 0x100) != 0 )
            v140[v142 + 5] = 45;
          v147 = _mm_extract_epi16(v144, 3);
          if ( (v147 & 1) != 0 )
            v140[v142 + 6] = 45;
          if ( (v147 & 0x100) != 0 )
            v140[v142 + 7] = 45;
          v148 = _mm_extract_epi16(v144, 4);
          if ( (v148 & 1) != 0 )
            v140[v142 + 8] = 45;
          if ( (v148 & 0x100) != 0 )
            v140[v142 + 9] = 45;
          v149 = _mm_extract_epi16(v144, 5);
          if ( (v149 & 1) != 0 )
            v140[v142 + 10] = 45;
          if ( (v149 & 0x100) != 0 )
            v140[v142 + 11] = 45;
          v150 = _mm_extract_epi16(v144, 6);
          if ( (v150 & 1) != 0 )
            v140[v142 + 12] = 45;
          if ( (v150 & 0x100) != 0 )
            v140[v142 + 13] = 45;
          v151 = _mm_extract_epi16(v144, 7);
          if ( (v151 & 1) != 0 )
            v140[v142 + 14] = 45;
          if ( (v151 & 0x100) != 0 )
            v140[v142 + 15] = 45;
          v142 += 16;
        }
        while ( v141 != v142 );
        goto LABEL_334;
      }
      v141 = 0;
      if ( *v140 == 32 )
        goto LABEL_336;
      while ( 1 )
      {
        ++v141;
LABEL_334:
        if ( v129 == v141 )
          break;
        if ( v140[v141] == 32 )
LABEL_336:
          v140[v141] = 45;
      }
    }
    v140 += v129;
  }
  if ( (_BYTE)v222 )
  {
    if ( v134 )
      goto LABEL_341;
LABEL_346:
    if ( v140 != face->root.style_name )
      *v140++ = 32;
    v153 = v223;
    memcpy(v140, v214, v223);
    v140 += v153;
    if ( s )
      goto LABEL_349;
  }
  else
  {
    if ( v140 != face->root.style_name )
      *v140++ = 32;
    v152 = n;
    memcpy(v140, (const void *)v215, n);
    v140 += v152;
    if ( !v134 )
      goto LABEL_346;
LABEL_341:
    if ( s )
    {
LABEL_349:
      if ( v140 != face->root.style_name )
        *v140++ = 32;
      memcpy(v140, s, v133);
      if ( v133 )
      {
        if ( v133 >= 0x10 )
        {
          v154 = v133 & 0xFFFFFFFFFFFFFFF0LL;
          v155 = 0;
          v156 = _mm_load_si128((const __m128i *)&xmmword_3E75E0);
          do
          {
            v157 = _mm_cmpeq_epi8(_mm_loadu_si128((const __m128i *)&v140[v155]), v156);
            v158 = _mm_cvtsi128_si32(v157);
            if ( (v158 & 1) != 0 )
              v140[v155] = 45;
            if ( (v158 & 0x100) != 0 )
              v140[v155 + 1] = 45;
            if ( (v158 & 0x10000) != 0 )
              v140[v155 + 2] = 45;
            if ( (v158 & 0x1000000) != 0 )
              v140[v155 + 3] = 45;
            v159 = _mm_extract_epi16(v157, 2);
            if ( (v159 & 1) != 0 )
              v140[v155 + 4] = 45;
            if ( (v159 & 0x100) != 0 )
              v140[v155 + 5] = 45;
            v160 = _mm_extract_epi16(v157, 3);
            if ( (v160 & 1) != 0 )
              v140[v155 + 6] = 45;
            if ( (v160 & 0x100) != 0 )
              v140[v155 + 7] = 45;
            v161 = _mm_extract_epi16(v157, 4);
            if ( (v161 & 1) != 0 )
              v140[v155 + 8] = 45;
            if ( (v161 & 0x100) != 0 )
              v140[v155 + 9] = 45;
            v162 = _mm_extract_epi16(v157, 5);
            if ( (v162 & 1) != 0 )
              v140[v155 + 10] = 45;
            if ( (v162 & 0x100) != 0 )
              v140[v155 + 11] = 45;
            v163 = _mm_extract_epi16(v157, 6);
            if ( (v163 & 1) != 0 )
              v140[v155 + 12] = 45;
            if ( (v163 & 0x100) != 0 )
              v140[v155 + 13] = 45;
            v164 = _mm_extract_epi16(v157, 7);
            if ( (v164 & 1) != 0 )
              v140[v155 + 14] = 45;
            if ( (v164 & 0x100) != 0 )
              v140[v155 + 15] = 45;
            v155 += 16;
          }
          while ( v154 != v155 );
          goto LABEL_389;
        }
        v154 = 0;
        if ( *v140 == 32 )
          goto LABEL_391;
        while ( 1 )
        {
          ++v154;
LABEL_389:
          if ( v133 == v154 )
            break;
          if ( v140[v154] == 32 )
LABEL_391:
            v140[v154] = 45;
        }
      }
      v140 += v133;
    }
  }
  *v140 = 0;
  accel = v218[0];
  if ( v218[0] )
    goto LABEL_10;
  v165 = face->nprops;
  if ( v165 <= 0 )
    goto LABEL_400;
  v166 = face->properties;
  v167 = 1;
  do
  {
    v168 = strcmp(v166->name, "FAMILY_NAME");
    ++v166;
    if ( v167 >= v165 )
      break;
    ++v167;
  }
  while ( v168 );
  if ( v168 || !v166[-1].isString )
  {
LABEL_400:
    face->root.family_name = 0;
    v169 = v224;
  }
  else
  {
    v169 = v224;
    face->root.family_name = (FT_String *)ft_mem_strdup(v224, v166[-1].value.atom, &accel);
    if ( accel )
      goto LABEL_10;
  }
  face->root.num_glyphs = face->nmetrics + 1;
  face->root.num_fixed_sizes = 1;
  v214 = (FT_Memory)ft_mem_realloc(v169, 32, 0, 1, 0, &accel);
  face->root.available_sizes = (FT_Bitmap_Size *)v214;
  if ( accel )
    goto LABEL_10;
  v170 = v214;
  *(_OWORD *)&v214->free = 0;
  *(_OWORD *)&v170->user = 0;
  v171 = (__int16)(LOWORD(face->accel.fontAscent) + LOWORD(face->accel.fontDescent));
  v172 = -v171;
  if ( v171 >= 0 )
    LOWORD(v172) = v171;
  LOWORD(v170->user) = v172;
  v173 = (char *)face->nprops;
  s = v173;
  if ( (__int64)v173 > 0 )
  {
    v174 = face->properties;
    v175 = 1;
    v176 = (const char **)&v174->name;
    do
    {
      v177 = strcmp(*v176, "AVERAGE_WIDTH");
      v176 += 3;
      if ( v175 >= (__int64)s )
        break;
      ++v175;
    }
    while ( v177 );
    if ( !v177 )
    {
      v178 = (((*((_DWORD *)v176 - 2) << 16) + 327680) >> 16) / -10;
      if ( (((*((_DWORD *)v176 - 2) << 16) + 327680) >> 16) / 10 >= 0 )
        LOWORD(v178) = (((*((_DWORD *)v176 - 2) << 16) + 327680) >> 16) / 10;
      WORD1(v214->user) = v178;
      if ( (int)s > 0 )
        goto LABEL_417;
LABEL_437:
      LOWORD(v193) = 0;
      LOWORD(v194) = 0;
      goto LABEL_447;
    }
  }
  WORD1(v214->user) = FT_MulDiv((__int16)v172, 2, 3);
  v174 = face->properties;
  s = (char *)(unsigned int)face->nprops;
  if ( (int)s <= 0 )
    goto LABEL_437;
LABEL_417:
  v179 = (int)s;
  v180 = 1;
  v181 = (const char **)&v174->name;
  do
  {
    v182 = strcmp(*v181, "POINT_SIZE");
    v181 += 3;
    if ( v180 >= v179 )
      break;
    ++v180;
  }
  while ( v182 );
  if ( !v182 )
  {
    v183 = -(__int64)*(v181 - 1);
    if ( v183 < 1 )
      v183 = (FT_Long)*(v181 - 1);
    v184 = (void *(*)(FT_Memory, __int64))FT_MulDiv(v183, (FT_Long)&stru_70800, 72270);
    v214->alloc = v184;
    s = (char *)(unsigned int)face->nprops;
    v174 = face->properties;
  }
  if ( (int)s <= 0 )
    goto LABEL_437;
  v185 = (int)s;
  v186 = 1;
  v187 = (const char **)&v174->name;
  do
  {
    v188 = strcmp(*v187, "PIXEL_SIZE");
    v187 += 3;
    if ( v186 >= v185 )
      break;
    ++v186;
  }
  while ( v188 );
  if ( !v188 )
  {
    v189 = -*((__int16 *)v187 - 4);
    if ( v189 < 1 )
      v189 = *((__int16 *)v187 - 4);
    v214->realloc = (FT_Realloc_Func)(unsigned int)(v189 << 6);
  }
  v190 = 1;
  v191 = (const char **)&v174->name;
  do
  {
    v192 = strcmp(*v191, "RESOLUTION_X");
    v191 += 3;
    if ( v190 >= v185 )
      break;
    ++v190;
  }
  while ( v192 );
  if ( v192 )
  {
    LOWORD(v193) = 0;
  }
  else
  {
    v195 = *((__int16 *)v191 - 4);
    v193 = -v195;
    if ( v195 >= 0 )
      LOWORD(v193) = v195;
  }
  v196 = 1;
  do
  {
    v197 = strcmp(v174->name, "RESOLUTION_Y");
    ++v174;
    if ( v196 >= v185 )
      break;
    ++v196;
  }
  while ( v197 );
  if ( v197 )
  {
    LOWORD(v194) = 0;
  }
  else
  {
    l_low = SLOWORD(v174[-1].value.l);
    v194 = -l_low;
    if ( l_low >= 0 )
      LOWORD(v194) = l_low;
  }
LABEL_447:
  realloc = v214->realloc;
  if ( realloc )
  {
LABEL_450:
    if ( (_WORD)v193 && (_WORD)v194 )
      realloc = (void *(*)(FT_Memory, __int64, __int64, void *))FT_MulDiv(
                                                                  (FT_Long)realloc,
                                                                  (__int16)v193,
                                                                  (__int16)v194);
  }
  else
  {
    realloc = (void *(*)(FT_Memory, __int64, __int64, void *))v214->alloc;
    v214->realloc = realloc;
    if ( (_WORD)v194 )
    {
      realloc = (void *(*)(FT_Memory, __int64, __int64, void *))FT_MulDiv((FT_Long)realloc, (__int16)v194, 72);
      v214->realloc = realloc;
      goto LABEL_450;
    }
  }
  v214->free = (FT_Free_Func)realloc;
  v200 = face->properties;
  v201 = face->nprops;
  if ( v201 <= 0 )
    goto LABEL_458;
  v202 = v200 - 1;
  v203 = 1;
  do
  {
    name = v202[1].name;
    ++v202;
    v205 = strcmp(name, "CHARSET_REGISTRY");
    if ( v203 >= v201 )
      break;
    ++v203;
  }
  while ( v205 );
  if ( v205 )
LABEL_458:
    v202 = 0;
  if ( (int)v201 <= 0 )
    goto LABEL_464;
  v206 = v200 - 1;
  v207 = 1;
  do
  {
    v208 = v206[1].name;
    ++v206;
    v209 = strcmp(v208, "CHARSET_ENCODING");
    if ( v207 >= v201 )
      break;
    ++v207;
  }
  while ( v209 );
  if ( v209 )
LABEL_464:
    v206 = 0;
  if ( v202 && v206 && v202->isString && v206->isString )
  {
    v210 = v206->value.atom;
    v211 = v224;
    face->charset_encoding = (char *)ft_mem_strdup(v224, v210, &accel);
    if ( accel )
      goto LABEL_10;
    face->charset_registry = (char *)ft_mem_strdup(v211, v202->value.atom, &accel);
  }
  if ( accel )
    goto LABEL_10;
  return 0;
}


// Address: 0x28009f0 | Name: pcf_get_accel
FT_Error __fastcall pcf_get_accel(FT_Stream stream, PCF_Face face, FT_ULong type)
{
  FT_ULong count; // rax
  FT_Error Fields; // ebp
  PCF_Table tables; // rcx
  FT_ULong v7; // rsi
  unsigned __int64 offset; // rsi
  bool v9; // cf
  FT_Long v10; // rsi
  int v12; // eax
  char v13; // r15
  __int64 v14; // r13
  const FT_Frame_Field *v15; // rsi
  bool v16; // zf
  const FT_Frame_Field *v17; // r15
  PCF_MetricRec *v18; // rcx
  PCF_MetricRec *p_ink_minbounds; // rdx
  FT_Error v20; // [rsp+Ch] [rbp-3Ch] BYREF
  PCF_MetricRec *p_maxbounds; // [rsp+10h] [rbp-38h]

  count = face->toc.count;
  Fields = 3;
  if ( !count )
    goto LABEL_8;
  tables = face->toc.tables;
  v7 = 0;
  while ( tables->type != type )
  {
    ++v7;
    ++tables;
    if ( v7 >= count )
      goto LABEL_8;
  }
  offset = tables->offset;
  Fields = 83;
  v9 = offset < stream->pos;
  v10 = offset - stream->pos;
  if ( v9 || FT_Stream_Skip(stream, v10) )
  {
LABEL_8:
    v20 = Fields;
  }
  else
  {
    v20 = 0;
    v12 = FT_Stream_ReadULongLE(stream, &v20);
    Fields = v20;
    if ( !v20 )
    {
      v13 = v12;
      v14 = v12 & 0xFFFFFF00;
      Fields = 0;
      if ( (v12 & 0xFFFFFE00 | 0x100) == 0x100 )
      {
        v15 = (v12 & 4) != 0 ? pcf_accel_msb_header : pcf_accel_header;
        Fields = FT_Stream_ReadFields(stream, v15, &face->accel);
        v20 = Fields;
        if ( !Fields )
        {
          v16 = (v13 & 4) == 0;
          v17 = pcf_metric_msb_header;
          if ( v16 )
            v17 = pcf_metric_header;
          Fields = FT_Stream_ReadFields(stream, v17, &face->accel.minbounds);
          v20 = Fields;
          if ( !Fields )
          {
            p_maxbounds = &face->accel.maxbounds;
            Fields = FT_Stream_ReadFields(stream, v17, &face->accel.maxbounds);
            v20 = Fields;
            if ( !Fields )
            {
              v18 = p_maxbounds;
              p_ink_minbounds = &face->accel.ink_minbounds;
              if ( v14 == 256 )
              {
                Fields = FT_Stream_ReadFields(stream, v17, p_ink_minbounds);
                v20 = Fields;
                if ( !Fields )
                {
                  Fields = FT_Stream_ReadFields(stream, v17, &face->accel.ink_maxbounds);
                  v20 = Fields;
                }
              }
              else
              {
                face->accel.ink_minbounds.bits = face->accel.minbounds.bits;
                *(_OWORD *)&p_ink_minbounds->leftSideBearing = *(_OWORD *)&face->accel.minbounds.leftSideBearing;
                face->accel.ink_maxbounds.bits = v18->bits;
                *(_OWORD *)&face->accel.ink_maxbounds.leftSideBearing = *(_OWORD *)&v18->leftSideBearing;
                return 0;
              }
            }
          }
        }
      }
    }
  }
  return Fields;
}


