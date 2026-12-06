// Address: 0x27fbf20 | Name: cid_driver_init
FT_Error __fastcall cid_driver_init(FT_Module driver)
{
  return 0;
}


// Address: 0x27fbf30 | Name: cid_driver_done
void __fastcall cid_driver_done(FT_Module driver)
{
  ;
}


// Address: 0x27fbf50 | Name: cid_face_init
FT_Error __fastcall cid_face_init(
        FT_Stream stream,
        FT_Face cidface,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_Error result; // eax
  FT_MemoryRec_ *v7; // rcx
  FT_Byte *v8; // rbx
  FT_Long v9; // rax
  void (__fastcall **v10)(char **, _QWORD, _QWORD); // rax
  FT_Error v11; // r12d
  int v12; // ebx
  FT_Face v13; // r12
  int v14; // ebx
  FT_Long face_flags; // rax
  FT_String *data; // rax
  FT_String *v17; // rcx
  const void *Module_Interface; // rax
  FT_String v19; // dl
  FT_String v20; // bl
  FT_Stream v21; // r13
  FT_ULong v22; // r15
  unsigned __int64 v23; // rbx
  FT_ULong v24; // rbx
  FT_Byte *v25; // rbp
  unsigned __int64 v26; // rcx
  FT_Error Frame; // eax
  FT_Byte *v28; // rbp
  FT_Byte *v29; // rbx
  FT_Byte v30; // r14
  __int64 v31; // rax
  unsigned __int64 v32; // rbx
  FT_ULong v33; // rax
  __int64 v34; // r14
  FT_ULong v35; // r14
  const char *v36; // r15
  char *v37; // rbx
  char *v38; // rax
  const char *v39; // r13
  FT_String *v40; // rax
  _BOOL8 v41; // rbp
  const char *finalizer; // rbx
  __int64 v43; // rax
  __int64 v44; // rcx
  unsigned __int16 units_per_EM; // dx
  int v46; // ecx
  __int64 v47; // rax
  char *v48; // rbp
  char *v49; // r15
  FT_Byte *v50; // r13
  char *v51; // r14
  char *v52; // rbx
  char *v53; // rbx
  char *v54; // r14
  unsigned int v55; // r13d
  const T1_FieldRec *i; // rbp
  const char *ident; // rbx
  unsigned int v58; // eax
  T1_FieldType type; // ecx
  int v60; // eax
  FT_Long v61; // rax
  int v62; // ecx
  int v63; // edx
  FT_Error v64; // eax
  FT_MemoryRec_ *v65; // r14
  _OWORD *v66; // rax
  FT_Long v67; // rsi
  FT_ULong v68; // rax
  _BYTE *v69; // rax
  _BYTE *v70; // r14
  __int64 v71; // r15
  FT_StreamRec_ *v72; // rbp
  _OWORD *v73; // rcx
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm2
  FT_ULong v77; // rax
  int num_fixed_sizes; // r10d
  int v79; // r9d
  FT_StreamRec_ *yMax; // r14
  unsigned __int64 v81; // r8
  FT_Long num_charmaps; // rcx
  unsigned int *v83; // rbx
  FT_Long v84; // rsi
  unsigned __int64 v85; // rbp
  unsigned __int64 v86; // rdi
  bool v87; // cf
  unsigned __int64 v88; // r8
  int v89; // r9d
  _BYTE *v90; // r15
  char v91; // r13
  __int64 v92; // r12
  FT_Byte *v93; // rcx
  FT_ULong v94; // rax
  FT_ULong v95; // rdx
  FT_ULong v96; // rbx
  FT_Byte *v97; // rax
  int v98; // edi
  char v99; // si
  char v100; // dl
  FT_Face v101; // rbx
  FT_MemoryRec_ *v102; // rdi
  __int64 *v103; // r13
  FT_CharMap *charmaps; // rbx
  __int64 v105; // rbp
  __int64 v106; // r15
  unsigned int v107; // r12d
  unsigned __int8 *cursor; // rsi
  int v109; // r12d
  char v110; // r11
  unsigned int v111; // ebp
  unsigned __int8 *v112; // rax
  unsigned __int64 v113; // rdx
  char v114; // bl
  __int64 v115; // rdi
  __int64 v116; // rdx
  __int64 v117; // rbx
  unsigned __int64 v118; // rcx
  unsigned int v119; // eax
  unsigned __int64 v120; // rdx
  unsigned __int64 v121; // rbx
  FT_ULong v122; // rbx
  FT_Pointer v123; // rax
  FT_Pointer v124; // rax
  __int64 v125; // rax
  unsigned int v126; // ecx
  __int64 v127; // rdx
  __int64 v128; // rbx
  __int64 j; // rbx
  __int64 v130; // rsi
  __int64 v131; // rdi
  FT_Stream v132; // rax
  FT_Long v133; // rax
  char *xMin; // rsi
  __int64 v135; // rbx
  __int64 v136; // rbp
  const void **v137; // rax
  FT_Face v138; // rcx
  const void **v139; // rax
  FT_Face v140; // rax
  FT_Error p_error; // [rsp+8h] [rbp-270h] BYREF
  FT_Int v142; // [rsp+Ch] [rbp-26Ch]
  FT_Face v143; // [rsp+10h] [rbp-268h]
  FT_Stream p_pos; // [rsp+18h] [rbp-260h]
  FT_Memory v145; // [rsp+20h] [rbp-258h]
  FT_ULong pos; // [rsp+28h] [rbp-250h]
  FT_Memory memory; // [rsp+30h] [rbp-248h]
  FT_Long p_face_flags; // [rsp+38h] [rbp-240h]
  FT_Long new_count; // [rsp+40h] [rbp-238h]
  FT_Generic_Finalizer *p_finalizer; // [rsp+48h] [rbp-230h]
  char *s1[2]; // [rsp+50h] [rbp-228h] BYREF
  __int128 v152; // [rsp+60h] [rbp-218h]
  __int128 v153; // [rsp+70h] [rbp-208h]
  __int128 v154; // [rsp+80h] [rbp-1F8h]
  __int128 v155; // [rsp+90h] [rbp-1E8h]
  __int128 v156; // [rsp+A0h] [rbp-1D8h]
  __int128 v157; // [rsp+B0h] [rbp-1C8h]
  __int128 v158; // [rsp+C0h] [rbp-1B8h]
  __int128 v159; // [rsp+D0h] [rbp-1A8h]
  FT_Byte *pbytes[2]; // [rsp+E0h] [rbp-198h] BYREF
  FT_ULong v161[2]; // [rsp+F0h] [rbp-188h]
  FT_ULong size[2]; // [rsp+100h] [rbp-178h]
  __int64 v163; // [rsp+110h] [rbp-168h]
  __int64 v164; // [rsp+118h] [rbp-160h]
  FT_Pos *p_xMax; // [rsp+128h] [rbp-150h]
  FT_Byte buffer[8]; // [rsp+130h] [rbp-148h] BYREF
  __int16 v167; // [rsp+138h] [rbp-140h]
  char v168; // [rsp+13Ah] [rbp-13Eh] BYREF
  unsigned __int64 v169; // [rsp+240h] [rbp-38h]

  v169 = __readfsqword(0x28u);
  cidface->num_faces = 1;
  if ( cidface[1].face_index )
  {
    if ( cidface[2].bbox.yMin )
      goto LABEL_4;
    goto LABEL_3;
  }
  Module_Interface = FT_Get_Module_Interface(cidface->driver->root.library, "psaux");
  if ( !Module_Interface )
    return 11;
  cidface[1].face_index = (FT_Long)Module_Interface;
  if ( !cidface[2].bbox.yMin )
LABEL_3:
    cidface[2].bbox.yMin = (FT_Pos)FT_Get_Module_Interface(cidface->driver->root.library, "pshinter");
LABEL_4:
  result = FT_Stream_Seek(stream, 0);
  if ( result )
    return result;
  v142 = face_index;
  v7 = cidface->memory;
  v164 = 0;
  v8 = (FT_Byte *)cidface->stream;
  v143 = cidface;
  v9 = cidface[1].face_index;
  *(_OWORD *)size = 0;
  *(_OWORD *)v161 = 0;
  *(_OWORD *)pbytes = 0;
  v159 = 0;
  v158 = 0;
  v157 = 0;
  v156 = 0;
  v155 = 0;
  v154 = 0;
  v153 = 0;
  v152 = 0;
  *(_OWORD *)s1 = 0;
  v163 = 0;
  v10 = *(void (__fastcall ***)(char **, _QWORD, _QWORD))(v9 + 8);
  memory = v7;
  (*v10)(s1, 0, 0);
  pbytes[0] = v8;
  pos = FT_Stream_Pos((FT_Stream)v8);
  p_pos = (FT_Stream)v8;
  v11 = FT_Stream_EnterFrame((FT_Stream)v8, 0x1Fu);
  if ( v11 )
    goto LABEL_8;
  v12 = strncmp((const char *)p_pos->cursor, "%!PS-Adobe-3.0 Resource-CIDFont", 0x1Fu);
  FT_Stream_ExitFrame(p_pos);
  if ( v12 )
  {
LABEL_7:
    v11 = 2;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v21 = p_pos;
    v22 = FT_Stream_Pos(p_pos);
    v23 = p_pos->size;
    v11 = 3;
    v24 = v23 - FT_Stream_Pos(p_pos);
    if ( !v24 )
      goto LABEL_8;
    v25 = buffer;
    v26 = 266;
    while ( 1 )
    {
      if ( v26 < v24 )
        v24 = v26;
      Frame = FT_Stream_Read(v21, v25, v24);
      if ( Frame )
        goto LABEL_73;
      if ( v24 <= 0xFF )
        v25[v24] = 0;
      v28 = &v25[v24 - 10];
      v29 = buffer;
      if ( buffer < v28 )
        break;
LABEL_46:
      v31 = *(_QWORD *)v29;
      v167 = *((_WORD *)v29 + 4);
      *(_QWORD *)buffer = v31;
      v22 += 256LL;
      v32 = v21->size;
      v33 = FT_Stream_Pos(v21);
      v25 = (FT_Byte *)&v168;
      v26 = 256;
      v24 = v32 - v33;
      if ( !v24 )
        goto LABEL_8;
    }
    v30 = buffer[0];
    v29 = buffer;
    while ( 1 )
    {
      if ( v30 == 83 && !strncmp((const char *)v29, "StartData", 9u) )
      {
        v34 = 10;
        goto LABEL_50;
      }
      v30 = v29[1];
      if ( v30 == 115 && !strncmp((const char *)v29, "/sfnts", 6u) )
        break;
      if ( ++v29 >= v28 )
        goto LABEL_46;
    }
    v34 = 7;
LABEL_50:
    Frame = FT_Stream_Seek(v21, pos);
    if ( Frame
      || (v35 = (FT_ULong)&v29[v34 - (_QWORD)buffer + v22],
          (Frame = FT_Stream_ExtractFrame(v21, v35 - pos, &pbytes[1])) != 0) )
    {
LABEL_73:
      v11 = Frame;
      goto LABEL_8;
    }
    v161[1] = v35;
    v161[0] = v35 - pos;
    v36 = (const char *)pbytes[1];
    s1[1] = (char *)pbytes[1];
    s1[0] = (char *)pbytes[1];
    *(_QWORD *)&v152 = &pbytes[1][v35 - pos];
    LODWORD(v163) = -1;
    ((void (__fastcall *)(char **))v155)(s1);
    (*((void (__fastcall **)(char **))&v154 + 1))(s1);
    v37 = s1[0];
    ((void (__fastcall *)(char **))v155)(s1);
    (*((void (__fastcall **)(char **))&v154 + 1))(s1);
    v38 = s1[0];
    v145 = (FT_Memory)v152;
    if ( s1[0] < (char *)v152 )
      break;
LABEL_59:
    FT_Stream_ReleaseFrame(p_pos, &pbytes[1]);
    v11 = FT_Stream_Seek(p_pos, v35);
    if ( v11 )
      goto LABEL_8;
  }
  while ( 1 )
  {
    v11 = DWORD2(v152);
    if ( DWORD2(v152) )
      goto LABEL_8;
    v39 = v37;
    v37 = v38;
    if ( *v38 == 83 && !strncmp(v38, "StartData", 9u) )
      break;
    if ( v37[1] == 115 && !strncmp(v37, "/sfnts", 6u) )
      goto LABEL_7;
    ((void (__fastcall *)(char **))v155)(s1);
    (*((void (__fastcall **)(char **))&v154 + 1))(s1);
    v38 = s1[0];
    v36 = v39;
    if ( s1[0] >= (char *)v145 )
      goto LABEL_59;
  }
  if ( strncmp(v36, "(Hex)", 5u) )
  {
LABEL_77:
    p_error = 0;
    v48 = (char *)pbytes[1];
    s1[0] = (char *)pbytes[1];
    v49 = (char *)&pbytes[1][v161[0]];
    *(_QWORD *)&v152 = &pbytes[1][v161[0]];
    DWORD2(v152) = 0;
    v50 = &pbytes[1][v161[0] - 1];
    p_face_flags = (FT_Long)&v143[1].face_flags;
    new_count = (FT_Long)&v143[1].available_sizes;
    p_finalizer = &v143[2].Freetype_Internal_generic.finalizer;
    p_xMax = &v143[1].bbox.xMax;
    pos = (FT_ULong)v50;
    while ( 1 )
    {
      s1[0] = v48;
      (*((void (__fastcall **)(char **))&v154 + 1))(s1);
      v51 = s1[0];
      v52 = (char *)v50;
      if ( s1[0] < v49 )
        v52 = s1[0];
      v53 = v52 - 17;
      if ( v48 < v53 )
      {
        do
        {
          if ( *v48 == 37 && !strncmp(v48, "%ADOBeginFontDict", 0x11u) && v143[2].num_charmaps > 0 )
            LODWORD(v163) = v163 + 1;
          ++v48;
        }
        while ( v53 != v48 );
      }
      if ( v51 >= v49 || (((void (__fastcall *)(char **))v155)(s1), s1[0] >= v49) || DWORD2(v152) )
      {
        v13 = v143;
        if ( v143[2].num_charmaps )
        {
          v64 = DWORD2(v152);
          v14 = v142;
          goto LABEL_131;
        }
        goto LABEL_157;
      }
      if ( v51 + 2 >= v49 || *v51 != 47 )
        break;
      v54 = v51 + 1;
      v55 = LODWORD(s1[0]) - (_DWORD)v54;
      if ( (unsigned int)(LODWORD(s1[0]) - (_DWORD)v54 - 1) > 0x14 )
      {
        v54 = s1[0];
        v50 = (FT_Byte *)pos;
        goto LABEL_123;
      }
      p_pos = (FT_Stream)v55;
      for ( i = cid_field_records; ; ++i )
      {
        ident = i->ident;
        if ( !i->ident )
        {
          v50 = (FT_Byte *)pos;
LABEL_122:
          v54 = s1[0];
          goto LABEL_123;
        }
        if ( *v54 == *ident && p_pos == (FT_Stream)strlen(i->ident) )
          break;
LABEL_102:
        ;
      }
      if ( v55 >= 2 )
      {
        v58 = 1;
        while ( v54[v58] == ident[v58] )
        {
          if ( ++v58 >= v55 )
            goto LABEL_100;
        }
        goto LABEL_102;
      }
LABEL_100:
      type = i->type;
      if ( type == T1_FieldType_::T1_FIELD_TYPE_CALLBACK )
      {
        i->reader(v143, s1);
        v60 = DWORD2(v152);
      }
      else
      {
        v61 = p_face_flags;
        switch ( i->location )
        {
          case T1_FieldLocation_::T1_FIELD_LOCATION_CID_INFO:
            goto LABEL_110;
          case T1_FieldLocation_::T1_FIELD_LOCATION_FONT_EXTRA:
            v61 = (FT_Long)p_finalizer;
            goto LABEL_110;
          case T1_FieldLocation_::T1_FIELD_LOCATION_FONT_INFO:
            v61 = new_count;
            goto LABEL_110;
          case T1_FieldLocation_::T1_FIELD_LOCATION_BBOX:
            v61 = (FT_Long)p_xMax;
            goto LABEL_110;
          default:
            v60 = 160;
            if ( (int)v163 < 0LL || (int)v163 >= v143[2].num_charmaps )
              break;
            v61 = (FT_Long)&v143[2].charmaps[42 * (int)v163];
LABEL_110:
            *(_QWORD *)buffer = v61;
            if ( (unsigned int)(type - 9) > 1 )
              v60 = ((__int64 (__fastcall *)(char **, const T1_FieldRec *, FT_Byte *, _QWORD, _QWORD))v159)(
                      s1,
                      i,
                      buffer,
                      0,
                      0);
            else
              v60 = (*((__int64 (__fastcall **)(char **, const T1_FieldRec *, FT_Byte *, _QWORD, _QWORD))&v159 + 1))(
                      s1,
                      i,
                      buffer,
                      0,
                      0);
            break;
        }
      }
      DWORD2(v152) = v60;
      v62 = 1;
      if ( !v60 )
        v62 = 7;
      v63 = (int)v145;
      if ( v60 )
        v63 = v60;
      LODWORD(v145) = v63;
      v50 = (FT_Byte *)pos;
      if ( (_BYTE)v62 == 7 )
        goto LABEL_122;
LABEL_124:
      v48 = v54;
      if ( v62 )
      {
        v13 = v143;
        v14 = v142;
        v64 = (int)v145;
LABEL_131:
        p_error = v64;
        v65 = memory;
        if ( v14 < 0 )
          goto LABEL_9;
        if ( v64 )
          goto LABEL_9;
        v66 = ft_mem_alloc(memory, 80, &p_error);
        v13[2].bbox.yMax = (FT_Pos)v66;
        if ( p_error )
          goto LABEL_9;
        v67 = size[0];
        if ( size[0] )
        {
          v68 = v13->stream->size - v161[1];
          if ( size[0] > v68 )
          {
            size[0] = v13->stream->size - v161[1];
            v67 = v68;
          }
          v69 = ft_mem_alloc(v65, v67, &p_error);
          v13[2].bbox.xMax = (FT_Pos)v69;
          if ( p_error )
            goto LABEL_9;
          v70 = v69;
          v71 = size[0];
          v72 = v13->stream;
          if ( FT_Stream_Seek(v72, v161[1]) )
            goto LABEL_139;
          if ( v71 > 0 )
          {
            v90 = &v70[v71];
            v91 = 1;
            v92 = 0x100003601LL;
LABEL_166:
            v94 = FT_Stream_Pos(v72);
            v95 = v72->size - v94;
            if ( v95 )
            {
              v96 = v94;
              if ( v95 >= 0x100 )
                v95 = 256;
              if ( !FT_Stream_Read(v72, buffer, v95) )
              {
                v97 = &buffer[FT_Stream_Pos(v72) - v96];
                v93 = buffer;
                while ( 1 )
                {
                  v98 = *v93;
                  v99 = v98 - 48;
                  if ( (unsigned int)(v98 - 48) <= 9 || (v99 = v98 - 97, (unsigned __int8)(v98 - 97) < 6u) )
                  {
                    v100 = 0;
                    if ( v91 )
                      goto LABEL_180;
                  }
                  else if ( (unsigned __int8)(v98 - 65) <= 5u )
                  {
                    v100 = 0;
                    v99 = v98 - 55;
                    if ( v91 )
                      goto LABEL_180;
                  }
                  else
                  {
                    if ( (unsigned __int8)v98 > 0x3Eu )
                      break;
                    if ( _bittest64(&v92, (unsigned __int8)v98) )
                    {
                      ++v93;
                      goto LABEL_165;
                    }
                    if ( (unsigned __int8)v98 != 62 )
                      break;
                    v100 = 1;
                    v99 = 0;
                    if ( v91 )
                    {
LABEL_180:
                      *v70 = 16 * v99;
                      if ( v100 )
                        goto LABEL_185;
                      goto LABEL_184;
                    }
                  }
                  *v70++ += v99;
                  if ( v100 )
                    goto LABEL_185;
LABEL_184:
                  ++v93;
                  v91 = 1 - v91;
                  if ( v70 >= v90 )
                    goto LABEL_185;
LABEL_165:
                  if ( v93 >= v97 )
                    goto LABEL_166;
                }
              }
            }
LABEL_139:
            v13 = v143;
LABEL_158:
            v14 = v142;
            if ( !pbytes[1] )
              goto LABEL_11;
            goto LABEL_10;
          }
LABEL_185:
          v13 = v143;
          FT_Stream_OpenMemory((FT_Stream)v143[2].bbox.yMax, (const FT_Byte *)v143[2].bbox.xMax, size[0]);
          v77 = 0;
          v14 = v142;
        }
        else
        {
          v73 = v13->stream;
          v66[4] = v73[4];
          v74 = *v73;
          v75 = v73[1];
          v76 = v73[2];
          v66[3] = v73[3];
          v66[2] = v76;
          v66[1] = v75;
          *v66 = v74;
          v77 = v161[1];
        }
        v13[2].Freetype_Internal_generic.data = (void *)v77;
        num_fixed_sizes = v13[2].num_fixed_sizes;
        if ( num_fixed_sizes < 0 || (v79 = *(&v13[2].num_fixed_sizes + 1), v79 <= 0) || num_fixed_sizes > 4 || v79 >= 5 )
        {
          p_error = 3;
          if ( !pbytes[1] )
            goto LABEL_11;
          goto LABEL_10;
        }
        yMax = (FT_StreamRec_ *)v13[2].bbox.yMax;
        v81 = yMax->size - v77;
        num_charmaps = v13[2].num_charmaps;
        if ( num_charmaps > 0 )
        {
          v83 = (unsigned int *)(v13[2].charmaps + 41);
          v84 = 0;
          while ( 1 )
          {
            v85 = *v83;
            if ( (unsigned int)v85 > 4 )
              break;
            if ( v81 < *((_QWORD *)v83 - 1) )
              break;
            v86 = *(v83 - 4);
            if ( (v86 & 0x80000000) != 0LL || (_DWORD)v85 && (v81 - *((_QWORD *)v83 - 1)) / v85 < v86 )
              break;
            ++v84;
            v83 += 84;
            if ( v84 >= num_charmaps )
              goto LABEL_153;
          }
LABEL_157:
          p_error = 3;
          goto LABEL_158;
        }
LABEL_153:
        v87 = (FT_String *)v81 < v13[2].style_name;
        v88 = v81 - (unsigned __int64)v13[2].style_name;
        if ( v87 || (v89 = num_fixed_sizes + v79) != 0 && v143[2].available_sizes > (FT_Bitmap_Size *)(v88 / v89) )
        {
          p_error = 3;
          goto LABEL_139;
        }
        v101 = v143;
        v102 = v143->memory;
        pos = v143[1].face_index;
        v103 = 0;
        v145 = v102;
        p_pos = (FT_Stream)ft_mem_realloc(v102, 16, 0, num_charmaps, 0, (FT_Error *)buffer);
        v101[2].bbox.xMin = (FT_Pos)p_pos;
        if ( *(_DWORD *)buffer )
          goto LABEL_187;
        memory = 0;
        if ( v143[2].num_charmaps <= 0 )
        {
          v103 = 0;
          goto LABEL_187;
        }
        p_face_flags = 0;
        v103 = 0;
        while ( 2 )
        {
          charmaps = v143[2].charmaps;
          v105 = 42 * p_face_flags;
          LODWORD(p_finalizer) = HIDWORD(charmaps[42 * p_face_flags]);
          v106 = LODWORD(charmaps[42 * p_face_flags + 39]);
          LODWORD(new_count) = v106 + 1;
          if ( (int)v106 + 1 > (unsigned int)memory )
          {
            v107 = (v106 + 4) & 0xFFFFFFFC;
            if ( v107 <= (unsigned int)memory )
            {
              *(_DWORD *)buffer = 160;
              goto LABEL_227;
            }
            v103 = (__int64 *)ft_mem_realloc(v145, 8, (unsigned int)memory, v107, v103, (FT_Error *)buffer);
            memory = (FT_Memory)v107;
            if ( *(_DWORD *)buffer )
            {
LABEL_227:
              xMin = (char *)v143[2].bbox.xMin;
              if ( xMin )
              {
                if ( v143[2].num_charmaps > 0 )
                {
                  v135 = 0;
                  v136 = 8;
                  do
                  {
                    v137 = *(const void ***)&xMin[v136];
                    if ( v137 )
                    {
                      ft_mem_free(v145, *v137);
                      v138 = v143;
                      **(_QWORD **)(v143[2].bbox.xMin + v136) = 0;
                      v139 = (const void **)(v136 + v138[2].bbox.xMin);
                    }
                    else
                    {
                      v139 = (const void **)&xMin[16 * v135 + 8];
                    }
                    ft_mem_free(v145, *v139);
                    v140 = v143;
                    xMin = (char *)v143[2].bbox.xMin;
                    *(_QWORD *)&xMin[v136] = 0;
                    ++v135;
                    v136 += 16;
                  }
                  while ( v135 < v140[2].num_charmaps );
                }
                ft_mem_free(v145, xMin);
                v143[2].bbox.xMin = 0;
              }
LABEL_187:
              ft_mem_free(v145, v103);
              p_error = *(_DWORD *)buffer;
              goto LABEL_139;
            }
          }
          *(_DWORD *)buffer = FT_Stream_Seek(
                                yMax,
                                (FT_ULong)v143[2].Freetype_Internal_generic.data + (unsigned __int64)charmaps[v105 + 40]);
          if ( *(_DWORD *)buffer )
            goto LABEL_227;
          *(_DWORD *)buffer = FT_Stream_EnterFrame(yMax, (unsigned int)(new_count * LODWORD(charmaps[v105 + 41])));
          if ( *(_DWORD *)buffer )
            goto LABEL_227;
          cursor = yMax->cursor;
          v109 = (int)charmaps[v105 + 41];
          v110 = v109 & 3;
          v111 = 0;
LABEL_196:
          if ( (_BYTE)v109 )
          {
            if ( (unsigned __int8)(v109 - 1) >= 3u )
            {
              v114 = (v109 & 3) - v109;
              v112 = cursor;
              v113 = 0;
              do
              {
                v115 = ((((((v113 << 8) | *v112) << 8) | v112[1]) << 8) | v112[2]) << 8;
                v116 = v112[3];
                v112 += 4;
                v113 = v115 | v116;
                v114 += 4;
              }
              while ( v114 );
              if ( v110 )
                goto LABEL_204;
            }
            else
            {
              v112 = cursor;
              v113 = 0;
              if ( !v110 )
                goto LABEL_206;
LABEL_204:
              v117 = 0;
              do
                v113 = v112[v117++] | (v113 << 8);
              while ( (v109 & 3) != (_BYTE)v117 );
            }
LABEL_206:
            cursor += (unsigned __int8)(v109 - 1) + 1;
          }
          else
          {
            v113 = 0;
          }
          v103[v111++] = v113;
          if ( v111 > (unsigned int)v106 )
          {
            FT_Stream_ExitFrame(yMax);
            if ( (_DWORD)v106 )
            {
              v118 = *v103;
              v119 = 1;
              while ( 1 )
              {
                v120 = v118;
                v118 = v103[v119];
                if ( v120 > v118 )
                  break;
                if ( ++v119 > (unsigned int)v106 )
                  goto LABEL_212;
              }
LABEL_226:
              *(_DWORD *)buffer = 3;
              goto LABEL_227;
            }
LABEL_212:
            v121 = v103[v106];
            if ( v121 > yMax->size - (unsigned __int64)v143[2].Freetype_Internal_generic.data )
              goto LABEL_226;
            v122 = v121 - *v103;
            v123 = ft_mem_realloc(v145, 8, 0, (unsigned int)new_count, 0, (FT_Error *)buffer);
            p_pos->size = (unsigned __int64)v123;
            if ( *(_DWORD *)buffer )
              goto LABEL_227;
            v124 = ft_mem_alloc(v145, v122, (FT_Error *)buffer);
            *(_QWORD *)p_pos->size = v124;
            if ( *(_DWORD *)buffer )
              goto LABEL_227;
            *(_DWORD *)buffer = FT_Stream_Seek(yMax, (FT_ULong)v143[2].Freetype_Internal_generic.data + *v103);
            if ( *(_DWORD *)buffer )
              goto LABEL_227;
            *(_DWORD *)buffer = FT_Stream_Read(yMax, *(FT_Byte **)p_pos->size, v122);
            if ( *(_DWORD *)buffer )
              goto LABEL_227;
            if ( (_DWORD)v106 )
            {
              v125 = *v103;
              v126 = 1;
              v127 = *v103;
              do
              {
                v128 = v103[v126];
                *(_QWORD *)(p_pos->size + 8LL * v126) = *(_QWORD *)(p_pos->size + 8LL * (v126 - 1)) + v128 - v127;
                ++v126;
                v127 = v128;
              }
              while ( v126 <= (unsigned int)v106 );
              if ( (int)p_finalizer >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, __int64, __int64))(pos + 32))(
                  *(_QWORD *)p_pos->size,
                  v103[1] - v125,
                  4330);
                if ( (_DWORD)v106 != 1 )
                {
                  for ( j = 1; j != v106; ++j )
                  {
                    v130 = v103[j + 1] - v103[j];
                    v131 = *(_QWORD *)(p_pos->size + 8 * j);
                    (*(void (__fastcall **)(__int64, __int64, __int64))(pos + 32))(v131, v130, 4330);
                  }
                }
              }
            }
            v132 = p_pos;
            LODWORD(p_pos->base) = v106;
            p_pos = (FT_Stream)&v132->pos;
            v133 = v143[2].num_charmaps;
            if ( ++p_face_flags >= v133 )
              goto LABEL_187;
            continue;
          }
          goto LABEL_196;
        }
      }
    }
    v54 = s1[0];
LABEL_123:
    v62 = 0;
    goto LABEL_124;
  }
  v47 = strtol(v39, 0, 10);
  if ( v47 >= 0 )
  {
    size[0] = v47;
    goto LABEL_77;
  }
  v11 = 3;
LABEL_8:
  p_error = v11;
  v13 = v143;
  v14 = v142;
LABEL_9:
  if ( pbytes[1] )
LABEL_10:
    FT_Stream_ReleaseFrame((FT_Stream)pbytes[0], &pbytes[1]);
LABEL_11:
  ((void (__fastcall *)(char **))v154)(s1);
  result = p_error;
  if ( v14 >= 0 && !p_error )
  {
    result = 6;
    if ( !(_WORD)v14 )
    {
      v13->num_glyphs = (FT_Long)v13[2].available_sizes;
      v13->num_charmaps = 0;
      v13->face_index = 0;
      face_flags = v13->face_flags;
      v13->face_flags = face_flags | 0x811;
      if ( LOBYTE(v13[1].bbox.yMin) )
        v13->face_flags = face_flags | 0x815;
      data = (FT_String *)v13[1].Freetype_Internal_generic.data;
      v13->family_name = data;
      v13->style_name = (FT_String *)"Regular";
      if ( data )
      {
        v17 = (FT_String *)v13[1].charmaps;
        if ( v17 )
        {
          while ( 1 )
          {
            v19 = *v17;
            if ( !*v17 )
              break;
            v20 = *data;
            if ( v19 == *data )
            {
              ++data;
              ++v17;
            }
            else if ( v19 == 45 || v19 == 32 )
            {
              ++v17;
            }
            else
            {
              if ( v20 != 32 && v20 != 45 )
              {
                if ( !v20 )
                  v13->style_name = v17;
                break;
              }
              ++data;
            }
          }
        }
      }
      else
      {
        v40 = (FT_String *)v13[1].face_flags;
        if ( v40 )
          v13->family_name = v40;
      }
      v41 = v13[1].bbox.xMin != 0;
      v13->style_flags = v41;
      finalizer = (const char *)v13[1].Freetype_Internal_generic.finalizer;
      if ( finalizer
        && (!strcmp((const char *)v13[1].Freetype_Internal_generic.finalizer, "Bold") || !strcmp(finalizer, "Black")) )
      {
        v13->style_flags = v41 | 2;
      }
      v13->num_fixed_sizes = 0;
      v13->available_sizes = 0;
      v13->bbox.xMin = v13[1].bbox.xMax >> 16;
      v43 = v13[1].bbox.yMax >> 16;
      v13->bbox.yMin = v43;
      v13->bbox.xMax = (*(_QWORD *)&v13[1].units_per_EM + 0xFFFFLL) >> 16;
      v44 = (*(_QWORD *)&v13[1].max_advance_width + 0xFFFFLL) >> 16;
      v13->bbox.yMax = v44;
      units_per_EM = v13->units_per_EM;
      if ( !units_per_EM )
      {
        v13->units_per_EM = 1000;
        units_per_EM = 1000;
      }
      v13->ascender = v44;
      v13->descender = v43;
      v46 = (__int16)v44 - (__int16)v43;
      if ( (__int16)(12 * (unsigned int)units_per_EM / 0xA) >= v46 )
        LOWORD(v46) = 12 * (unsigned int)units_per_EM / 0xA;
      v13->height = v46;
      *(_DWORD *)&v13->underline_position = *(_DWORD *)((char *)&v13[1].bbox.yMin + 2);
      return 0;
    }
  }
  return result;
}


// Address: 0x27fd220 | Name: cid_face_done
void __fastcall cid_face_done(FT_Face cidface)
{
  FT_MemoryRec_ *memory; // r14
  char *xMin; // r12
  FT_Int num_charmaps; // eax
  __int64 v4; // rbx
  __int64 i; // r13
  const void **v6; // rcx

  if ( cidface )
  {
    memory = cidface->memory;
    xMin = (char *)cidface[2].bbox.xMin;
    if ( xMin )
    {
      num_charmaps = cidface[2].num_charmaps;
      if ( num_charmaps > 0 )
      {
        v4 = 8;
        for ( i = 1; ; ++i )
        {
          v6 = *(const void ***)&xMin[v4];
          if ( v6 )
          {
            ft_mem_free(memory, *v6);
            **(_QWORD **)&xMin[v4] = 0;
            ft_mem_free(memory, *(const void **)&xMin[v4]);
            *(_QWORD *)&xMin[v4] = 0;
            num_charmaps = cidface[2].num_charmaps;
          }
          if ( i >= num_charmaps )
            break;
          xMin = (char *)cidface[2].bbox.xMin;
          v4 += 16;
        }
        xMin = (char *)cidface[2].bbox.xMin;
      }
      ft_mem_free(memory, xMin);
      cidface[2].bbox.xMin = 0;
    }
    ft_mem_free(memory, cidface[1].available_sizes);
    cidface[1].available_sizes = 0;
    ft_mem_free(memory, *(const void **)&cidface[1].num_charmaps);
    *(_QWORD *)&cidface[1].num_charmaps = 0;
    ft_mem_free(memory, cidface[1].charmaps);
    cidface[1].charmaps = 0;
    ft_mem_free(memory, cidface[1].Freetype_Internal_generic.data);
    cidface[1].Freetype_Internal_generic.data = 0;
    ft_mem_free(memory, cidface[1].Freetype_Internal_generic.finalizer);
    cidface[1].Freetype_Internal_generic.finalizer = 0;
    ft_mem_free(memory, cidface[2].charmaps);
    cidface[2].charmaps = 0;
    cidface[2].num_charmaps = 0;
    ft_mem_free(memory, (const void *)cidface[1].face_flags);
    cidface[1].face_flags = 0;
    ft_mem_free(memory, cidface[1].family_name);
    cidface[1].family_name = 0;
    ft_mem_free(memory, cidface[1].style_name);
    cidface[1].style_name = 0;
    *(_OWORD *)&cidface->family_name = 0;
    ft_mem_free(memory, (const void *)cidface[2].bbox.xMax);
    cidface[2].bbox.xMax = 0;
    ft_mem_free(memory, (const void *)cidface[2].bbox.yMax);
    cidface[2].bbox.yMax = 0;
  }
}


// Address: 0x27fd420 | Name: cid_size_init
FT_Error __fastcall cid_size_init(FT_Size cidsize)
{
  __int64 (__fastcall **yMin)(FT_Module); // rbx
  FT_Module Module; // rax
  FT_Error v3; // ebp
  __int64 (__fastcall **v4)(FT_Memory, FT_CharMap *, FT_Size_InternalRec_ **); // rax
  FT_Size_InternalRec_ *v6; // [rsp+8h] [rbp-20h] BYREF

  yMin = (__int64 (__fastcall **)(FT_Module))cidsize->face[2].bbox.yMin;
  Module = FT_Get_Module(cidsize->face->driver->root.library, "pshinter");
  v3 = 0;
  if ( yMin )
  {
    if ( Module )
    {
      if ( *yMin )
      {
        v4 = (__int64 (__fastcall **)(FT_Memory, FT_CharMap *, FT_Size_InternalRec_ **))(*yMin)(Module);
        if ( v4 )
        {
          v3 = (*v4)(cidsize->face->memory, &cidsize->face[2].charmaps[42 * cidsize->face->face_index], &v6);
          if ( !v3 )
            cidsize->internal = v6;
        }
      }
    }
  }
  return v3;
}


// Address: 0x27fd4b0 | Name: cid_size_done
void __fastcall cid_size_done(FT_Size cidsize)
{
  __int64 (__fastcall **yMin)(FT_Module); // r14
  FT_Module Module; // rax
  __int64 v3; // rax

  if ( cidsize->internal )
  {
    yMin = (__int64 (__fastcall **)(FT_Module))cidsize->face[2].bbox.yMin;
    Module = FT_Get_Module(cidsize->face->driver->root.library, "pshinter");
    if ( yMin && Module && *yMin )
    {
      v3 = (*yMin)(Module);
      if ( v3 )
        (*(void (__fastcall **)(FT_Size_Internal))(v3 + 16))(cidsize->internal);
    }
    cidsize->internal = 0;
  }
}


// Address: 0x27fd520 | Name: cid_slot_init
FT_Error __fastcall cid_slot_init(FT_GlyphSlot slot)
{
  FT_Face face; // rax
  FT_Pos yMin; // rbx
  FT_Module Module; // rax

  face = slot->face;
  yMin = face[2].bbox.yMin;
  if ( yMin )
  {
    Module = FT_Get_Module(face->driver->root.library, "pshinter");
    if ( Module )
      slot->internal->glyph_hints = (void *)(*(__int64 (__fastcall **)(FT_Module))(yMin + 8))(Module);
  }
  return 0;
}


// Address: 0x27fd570 | Name: cid_slot_done
void __fastcall cid_slot_done(FT_GlyphSlot slot)
{
  slot->internal->glyph_hints = 0;
}


// Address: 0x27fd990 | Name: cid_size_request
FT_Error __fastcall cid_size_request(FT_Size size, FT_Size_Request req)
{
  __int64 (__fastcall **yMin)(FT_Module); // rbx
  FT_Module Module; // rax
  __int64 v4; // rax

  FT_Request_Metrics(size->face, req);
  yMin = (__int64 (__fastcall **)(FT_Module))size->face[2].bbox.yMin;
  Module = FT_Get_Module(size->face->driver->root.library, "pshinter");
  if ( yMin )
  {
    if ( Module )
    {
      if ( *yMin )
      {
        v4 = (*yMin)(Module);
        if ( v4 )
          (*(void (__fastcall **)(FT_Size_Internal, FT_Fixed, FT_Fixed, _QWORD, _QWORD))(v4 + 8))(
            size->internal,
            size->metrics.x_scale,
            size->metrics.y_scale,
            0,
            0);
      }
    }
  }
  return 0;
}


