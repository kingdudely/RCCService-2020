// Address: 0x2822130 | Name: tt_driver_init
FT_Error __fastcall tt_driver_init(FT_Module ttdriver)
{
  LODWORD(ttdriver[5].clazz) = 38;
  return 0;
}


// Address: 0x2822140 | Name: tt_driver_done
void __fastcall tt_driver_done(FT_Module ttdriver)
{
  ;
}


// Address: 0x28221c0 | Name: tt_face_init
FT_Error __fastcall tt_face_init(
        FT_Stream stream,
        FT_Face ttface,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_Face v8; // r13
  const void *Module_Interface; // rax
  __int64 (__fastcall **v10)(FT_Stream, FT_Face, _QWORD, _QWORD, FT_Parameter *); // r14
  FT_Error result; // eax
  FT_Stream v12; // rbp
  FT_Long num_glyphs; // rcx
  FT_String *family_name; // r12
  unsigned __int16 v15; // cx
  __int64 v16; // rsi
  int v17; // r8d
  FT_String *style_name; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // r12
  __int64 v23; // rcx
  char *v24; // r14
  __int64 v25; // r15
  int v26; // eax
  __int64 (__fastcall *v27)(FT_Face, _QWORD, FT_Stream, _QWORD); // rbp
  int v28; // eax
  FT_ULong v29; // rbp
  FT_StreamRec_ *v30; // rbx
  FT_Error v31; // eax
  unsigned int v32; // r13d
  unsigned __int64 i; // rbx
  FT_StreamRec_ *v34; // rdi
  int v35; // ebx
  unsigned __int64 j; // rax
  int v37; // ecx
  int v38; // edx
  FT_MemoryRec_ *memory; // r12
  FT_Byte **p_charmap; // r14
  FT_Byte *v41; // rbx
  unsigned __int64 v42; // r15
  unsigned __int64 v43; // rbp
  unsigned __int64 v44; // r13
  FT_ListNodeRec_ *v45; // rax
  FT_Stream v46; // rax
  _BYTE *v47; // rbx
  FT_FaceRec_ *v48; // rax
  FT_Error Frame; // r12d
  FT_ULong v50; // rsi
  FT_ULong v51; // rax
  char v52; // cl
  FT_ULong v53; // rsi
  FT_ULong v54; // rsi
  FT_ULong v55; // r14
  FT_ULong v56; // r14
  FT_ULong v57; // r14
  FT_StreamRec_ *v58; // rdi
  FT_String *v59; // rbp
  __int64 family_name_low; // rbx
  FT_ULong v61; // rax
  int v62; // r9d
  unsigned __int64 v63; // rbx
  unsigned __int64 v64; // rcx
  __int64 v65; // r8
  unsigned __int64 v66; // rsi
  __int64 v67; // rbx
  int v68; // r11d
  signed __int64 v69; // rcx
  __int64 v70; // rdi
  bool v71; // zf
  char v72; // bl
  FT_GlyphSlot glyph; // rax
  FT_Long v74; // rcx
  __int64 v75; // rbp
  __int64 (__fastcall **v76)(FT_Stream, FT_Face, _QWORD, _QWORD, FT_Parameter *); // rax
  FT_MemoryRec_ *v77; // r14
  __int64 v78; // rbx
  __int64 v79; // rbp
  FT_String *v80; // rsi
  FT_Size size; // rax
  unsigned __int64 v82; // r14
  unsigned __int64 v83; // r9
  char *v84; // r10
  char *v85; // r11
  int v86; // ebx
  int v87; // edx
  unsigned int v88; // r15d
  unsigned __int64 v89; // rsi
  unsigned __int64 k; // rdi
  __int64 v91; // rax
  unsigned __int64 v92; // rbp
  unsigned __int64 v93; // rax
  unsigned __int64 v94; // rax
  __int64 v95; // rax
  unsigned __int64 v96; // rbp
  unsigned __int64 v97; // rcx
  unsigned __int64 v98; // rax
  FT_Generic_Finalizer finalizer; // rcx
  FT_FaceRec_ *v100; // r8
  unsigned __int64 v101; // r13
  int v102; // [rsp+8h] [rbp-D0h]
  FT_Error p_error; // [rsp+Ch] [rbp-CCh] BYREF
  __int64 (__fastcall **v104)(FT_Stream, FT_Face, _QWORD, _QWORD, FT_Parameter *); // [rsp+10h] [rbp-C8h]
  FT_Stream v105; // [rsp+18h] [rbp-C0h]
  FT_Stream v106; // [rsp+20h] [rbp-B8h]
  int v107; // [rsp+2Ch] [rbp-ACh]
  FT_Face v108; // [rsp+30h] [rbp-A8h]
  __int64 v109; // [rsp+38h] [rbp-A0h]
  __int64 v110; // [rsp+40h] [rbp-98h]
  __int64 v111; // [rsp+48h] [rbp-90h]
  FT_ULong count[2]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v113; // [rsp+60h] [rbp-78h]
  __int128 v114; // [rsp+70h] [rbp-68h]
  __int128 v115; // [rsp+80h] [rbp-58h]
  int v116; // [rsp+90h] [rbp-48h]
  unsigned __int64 v117; // [rsp+A0h] [rbp-38h]

  v8 = ttface;
  v117 = __readfsqword(0x28u);
  Module_Interface = FT_Get_Module_Interface(ttface->driver->root.library, "sfnt");
  if ( !Module_Interface )
    return 11;
  v10 = (__int64 (__fastcall **)(FT_Stream, FT_Face, _QWORD, _QWORD, FT_Parameter *))Module_Interface;
  result = FT_Stream_Seek(stream, 0);
  if ( !result )
  {
    result = v10[1](stream, ttface, (unsigned int)face_index, (unsigned int)num_params, params);
    if ( !result )
    {
      v12 = ttface->stream;
      num_glyphs = ttface[1].num_glyphs;
      if ( num_glyphs == 0x10000 || num_glyphs == 1953658213 || (result = 2, num_glyphs == 0x20000) )
      {
        BYTE1(ttface->face_flags) |= 8u;
        if ( face_index < 0 )
          return 0;
        result = v10[2](v12, ttface, (unsigned int)face_index, (unsigned int)num_params, params);
        if ( !result )
        {
          family_name = ttface->family_name;
          v102 = face_index;
          v104 = v10;
          v106 = v12;
          if ( family_name
            && (strstr(family_name, "DFKaiSho-SB")
             || strstr(family_name, "DFKaiShu")
             || strstr(family_name, "DFKai-SB")
             || strstr(family_name, "HuaTianKaiTi?")
             || strstr(family_name, "HuaTianSongTi?")
             || strstr(family_name, "Ming(for ISO10646)")
             || strstr(family_name, "MingLiU")
             || strstr(family_name, "PMingLiU")
             || strstr(family_name, "MingLi43")) )
          {
            goto LABEL_69;
          }
          v115 = 0;
          v114 = 0;
          v113 = 0;
          *(_OWORD *)count = 0;
          v116 = 0;
          v15 = (unsigned __int16)ttface[1].family_name;
          if ( !v15 )
          {
            LOBYTE(v17) = 0;
            goto LABEL_58;
          }
          v16 = 0;
          v17 = 0;
          v108 = v8;
          while ( 1 )
          {
            style_name = v8[1].style_name;
            v19 = 32 * v16;
            v20 = *(_QWORD *)&style_name[32 * v16];
            switch ( v20 )
            {
              case 1668707360LL:
                v109 = v16;
                LOBYTE(v17) = 1;
                v21 = 0;
                break;
              case 1886545264LL:
                v109 = v16;
                v21 = 2;
                break;
              case 1718642541LL:
                v109 = v16;
                v21 = 1;
                break;
              default:
                goto LABEL_52;
            }
            v22 = 0;
            v23 = 0;
            v107 = v17;
            v111 = v19;
            v110 = v21;
            while ( 1 )
            {
              v24 = (char *)&unk_6374D0 + 48 * v22;
              v25 = 16 * v21;
              if ( *(_QWORD *)&style_name[v19 + 24] != *(_QWORD *)&v24[16 * v21 + 8] )
              {
                face_index = v102;
                v10 = v104;
                goto LABEL_36;
              }
              if ( !v23 )
              {
                v27 = *(__int64 (__fastcall **)(FT_Face, _QWORD, FT_Stream, _QWORD))&v8[3].num_charmaps;
                if ( !v27 )
                {
                  v23 = 0;
                  v12 = v106;
                  goto LABEL_31;
                }
                v28 = v27(v8, *(_QWORD *)&style_name[v19], v8->stream, 0);
                v21 = v110;
                v17 = v107;
                v19 = v111;
                v23 = 0;
                v12 = v106;
                if ( v28 )
                  goto LABEL_31;
                v29 = *(_QWORD *)&v8[1].style_name[v111 + 24];
                v30 = v8->stream;
                v31 = FT_Stream_EnterFrame(v30, v29);
                v17 = v107;
                v32 = 0;
                if ( v31 )
                  goto LABEL_51;
                v105 = v30;
                v32 = 0;
                if ( v29 < 4 )
                {
                  v34 = v105;
                  if ( !v29 )
                    goto LABEL_50;
                }
                else
                {
                  v32 = 0;
                  for ( i = v29; i > 3; i -= 4LL )
                  {
                    v34 = v105;
                    v32 += FT_Stream_GetULong(v105);
                  }
                  v29 &= 3u;
                  if ( !v29 )
                  {
LABEL_50:
                    FT_Stream_ExitFrame(v34);
                    v17 = v107;
LABEL_51:
                    v23 = v32;
                    v8 = v108;
                    v12 = v106;
                    v19 = v111;
                    v21 = v110;
                    goto LABEL_31;
                  }
                }
                v35 = 24;
                do
                {
                  v34 = v105;
                  v32 += (unsigned __int8)FT_Stream_GetChar(v105) << v35;
                  v35 -= 8;
                  --v29;
                }
                while ( v29 );
                goto LABEL_50;
              }
LABEL_31:
              v26 = *((_DWORD *)count + v22);
              if ( *(_QWORD *)&v24[v25] == v23 )
                *((_DWORD *)count + v22) = ++v26;
              face_index = v102;
              v10 = v104;
              if ( v26 == 3 )
                goto LABEL_69;
LABEL_36:
              if ( (unsigned __int64)++v22 > 0x10 )
                break;
              style_name = v8[1].style_name;
            }
            v15 = (unsigned __int16)v8[1].family_name;
            v16 = v109;
LABEL_52:
            if ( ++v16 >= (unsigned __int64)v15 )
            {
LABEL_58:
              for ( j = 0; ; j += 2LL )
              {
                v37 = count[j / 2];
                if ( !(_BYTE)v17 && j >= 5 )
                  LODWORD(count[j / 2]) = ++v37;
                if ( v37 == 3 )
                  break;
                if ( j + 1 >= 0x11 )
                  goto LABEL_70;
                v38 = HIDWORD(count[j / 2]);
                if ( !(_BYTE)v17 && j + 1 >= 5 )
                  HIDWORD(count[j / 2]) = ++v38;
                if ( v38 == 3 )
                  break;
              }
LABEL_69:
              BYTE1(v8->face_flags) |= 0x20u;
LABEL_70:
              memory = v12->memory;
              p_error = (*(__int64 (__fastcall **)(FT_Face, __int64, FT_Stream, FT_ULong *))&v8[3].num_charmaps)(
                          v8,
                          1751412088,
                          v12,
                          count);
              if ( p_error || count[0] <= 7 )
                goto LABEL_87;
              p_charmap = (FT_Byte **)&v8[4].charmap;
              result = FT_Stream_ExtractFrame(v12, count[0], (FT_Byte **)&v8[4].charmap);
              p_error = result;
              if ( result )
                return result;
              v108 = v8;
              v41 = *p_charmap;
              v42 = _byteswap_ushort(*((_WORD *)*p_charmap + 3));
              if ( (((unsigned __int64)(*p_charmap)[4] << 24)
                  | ((unsigned __int64)(*p_charmap)[5] << 16)
                  | ((unsigned __int64)(*p_charmap)[6] << 8)
                  | (*p_charmap)[7]) >> 16 <= 0xFFFE )
                v42 = ((unsigned __int64)(*p_charmap)[4] << 24)
                    | ((unsigned __int64)(*p_charmap)[5] << 16)
                    | ((unsigned __int64)(*p_charmap)[6] << 8)
                    | (*p_charmap)[7];
              if ( (**p_charmap << 8) | (*p_charmap)[1]
                || (v43 = ((unsigned __int64)v41[2] << 8) | v41[3], (unsigned int)v43 > 0xFF)
                || v42 - 4 >= 0xFFFE )
              {
                p_error = 3;
              }
              else
              {
                v105 = (FT_Stream)&v41[count[0]];
                LODWORD(v44) = 0;
                v45 = (FT_ListNodeRec_ *)ft_mem_realloc(memory, 1, 0, v43, 0, &p_error);
                v108[4].sizes_list.head = v45;
                if ( !p_error )
                {
                  v46 = v105;
                  v10 = v104;
                  if ( (_DWORD)v43 )
                  {
                    v47 = v41 + 8;
                    v44 = 0;
                    do
                    {
                      if ( &v47[v42] > (_BYTE *)v46 )
                        break;
                      *((_BYTE *)&v108[4].sizes_list.head->prev + v44++) = *v47;
                      v47 += v42;
                    }
                    while ( v44 < v43 );
                  }
                  v48 = v108;
                  LODWORD(v108[4].memory) = v44;
                  v8 = v48;
                  v48[4].driver = (FT_Driver)count[0];
                  v48[4].stream = (FT_Stream)v42;
                  v12 = v106;
LABEL_86:
                  result = p_error;
                  face_index = v102;
                  if ( !p_error )
                  {
LABEL_87:
                    Frame = 0;
                    if ( (v8->face_flags & 1) == 0 )
                      goto LABEL_137;
                    if ( v8->internal->incremental_interface )
                      goto LABEL_89;
                    Frame = (*(__int64 (__fastcall **)(FT_Face, __int64, FT_Stream, FT_Generic_Finalizer *))&v8[3].num_charmaps)(
                              v8,
                              1735162214,
                              v12,
                              &v8[4].Freetype_Internal_generic.finalizer);
                    if ( (_BYTE)Frame == 0x8E )
                    {
                      v8[4].Freetype_Internal_generic.finalizer = 0;
                      goto LABEL_97;
                    }
                    if ( !Frame )
                    {
LABEL_97:
                      Frame = 144;
                      if ( !(*(unsigned int (__fastcall **)(FT_Face, __int64, FT_Stream, FT_ULong *))&v8[3].num_charmaps)(
                              v8,
                              1819239265,
                              v12,
                              count) )
                      {
                        v50 = count[0];
                        Frame = 8;
                        if ( v8[1].height )
                        {
                          if ( count[0] <= 0x3FFFF )
                          {
                            v51 = count[0] >> 2;
                            v8[4].glyph = (FT_GlyphSlot)(count[0] >> 2);
                            v52 = 2;
LABEL_106:
                            v55 = v8->num_glyphs;
                            if ( v51 <= v55 )
                            {
                              v56 = v55 + 1;
                              if ( v51 != v56 )
                              {
                                v57 = v56 << v52;
                                v58 = v12;
                                v59 = v8[1].style_name;
                                family_name_low = LOWORD(v8[1].family_name);
                                v61 = FT_Stream_Pos(v58);
                                if ( !family_name_low )
                                  goto LABEL_128;
                                v63 = (unsigned __int64)&v59[32 * family_name_low];
                                if ( v63 <= (unsigned __int64)(v59 + 32) )
                                  v63 = (unsigned __int64)(v59 + 32);
                                v64 = (v63 + ~(unsigned __int64)v59) >> 5;
                                v65 = ((_BYTE)v64 + 1) & 1;
                                if ( v64 )
                                {
                                  v66 = v65 - 1 - v64;
                                  v67 = 0x7FFFFFFF;
                                  v68 = 0;
                                  do
                                  {
                                    v69 = *((_QWORD *)v59 + 2) - v61;
                                    v70 = *((_QWORD *)v59 + 6) - v61;
                                    v71 = v69 >= v67 || v69 <= 0;
                                    if ( v69 >= v67 || v69 <= 0 )
                                      v69 = v67;
                                    LOBYTE(v62) = 1;
                                    LOBYTE(v67) = 1;
                                    if ( v71 )
                                      LODWORD(v67) = v68;
                                    if ( v70 >= v69 || (__int64)(*((_QWORD *)v59 + 6) - v61) <= 0 )
                                    {
                                      v70 = v69;
                                      v62 = v67;
                                    }
                                    v59 += 64;
                                    v68 = v62;
                                    v67 = v70;
                                    v66 += 2LL;
                                  }
                                  while ( v66 );
                                }
                                else
                                {
                                  v70 = 0x7FFFFFFF;
                                  LOBYTE(v62) = 0;
                                }
                                if ( v65 )
                                {
                                  v72 = 1;
                                  if ( (__int64)(*((_QWORD *)v59 + 2) - v61) < v70
                                    && (__int64)(*((_QWORD *)v59 + 2) - v61) > 0 )
                                  {
                                    v70 = *((_QWORD *)v59 + 2) - v61;
                                  }
                                  else
                                  {
                                    v72 = v62;
                                  }
                                  LOBYTE(v62) = v72;
                                }
                                if ( !(_BYTE)v62 )
LABEL_128:
                                  v70 = v106->size - v61;
                                if ( v57 <= v70 )
                                {
                                  v8[4].glyph = (FT_GlyphSlot)(v8->num_glyphs + 1);
                                  count[0] = v57;
                                  v50 = v57;
                                }
                                else
                                {
                                  glyph = v8[4].glyph;
                                  v74 = (FT_Long)&glyph[-1].internal + 7;
                                  if ( !glyph )
                                    v74 = 0;
                                  v8->num_glyphs = v74;
                                  v50 = count[0];
                                }
                                face_index = v102;
                                v12 = v106;
                              }
                            }
                            Frame = FT_Stream_ExtractFrame(v12, v50, (FT_Byte **)&v8[4].size);
                            v10 = v104;
                            if ( !Frame )
                            {
LABEL_89:
                              Frame = tt_face_load_cvt((TT_Face)v8, v12);
                              if ( !Frame )
                              {
                                if ( (*(unsigned int (__fastcall **)(FT_Face, __int64, FT_Stream, FT_ULong *))&v8[3].num_charmaps)(
                                       v8,
                                       1718642541,
                                       v12,
                                       count) )
                                {
                                  *(_OWORD *)&v8[4].face_flags = 0;
                                }
                                else
                                {
                                  v53 = count[0];
                                  v8[4].face_flags = count[0];
                                  Frame = FT_Stream_ExtractFrame(v12, v53, (FT_Byte **)&v8[4].style_flags);
                                  if ( Frame )
                                    goto LABEL_136;
                                }
                                if ( (*(unsigned int (__fastcall **)(FT_Face, __int64, FT_Stream, FT_ULong *))&v8[3].num_charmaps)(
                                       v8,
                                       1886545264,
                                       v12,
                                       count) )
                                {
                                  *(_OWORD *)&v8[4].num_glyphs = 0;
                                  Frame = 0;
                                }
                                else
                                {
                                  v54 = count[0];
                                  v8[4].num_glyphs = count[0];
                                  Frame = FT_Stream_ExtractFrame(v12, v54, (FT_Byte **)&v8[4].family_name);
                                }
                              }
                            }
                          }
                        }
                        else if ( count[0] <= 0x1FFFF )
                        {
                          v51 = count[0] >> 1;
                          v8[4].glyph = (FT_GlyphSlot)(count[0] >> 1);
                          v52 = 1;
                          goto LABEL_106;
                        }
                      }
                    }
LABEL_136:
                    if ( !v8->internal->incremental_interface && v8->num_fixed_sizes && (size = v8[4].size) != 0 )
                    {
                      v82 = (unsigned __int64)v8[4].glyph;
                      if ( v82 )
                      {
                        v105 = (FT_Stream)((char *)size + 2 * v82);
                        v83 = (unsigned __int64)size + 4 * v82;
                        v84 = (char *)&size->face + 2;
                        v85 = (char *)&size->face + 4;
                        v86 = 0;
                        v87 = 0;
                        v88 = 0;
                        v89 = 0;
                        for ( k = 0; k < v82; ++k )
                        {
                          if ( v82 > (unsigned int)k )
                          {
                            if ( v8[1].height )
                            {
                              v91 = v86 & 0xFFFFFFFC;
                              v92 = ((unsigned __int64)(unsigned __int8)v85[v91 - 4] << 24)
                                  | ((unsigned __int64)(unsigned __int8)v85[v91 - 3] << 16)
                                  | ((unsigned __int64)(unsigned __int8)v85[v91 - 2] << 8)
                                  | (unsigned __int8)v85[v91 - 1];
                              v93 = (unsigned __int64)&v85[v91 + 4];
                              v94 = v93 <= v83
                                  ? ((unsigned __int64)*(unsigned __int8 *)(v93 - 4) << 24)
                                  | ((unsigned __int64)*(unsigned __int8 *)(v93 - 3) << 16)
                                  | ((unsigned __int64)*(unsigned __int8 *)(v93 - 2) << 8)
                                  | *(unsigned __int8 *)(v93 - 1)
                                  : v92;
                            }
                            else
                            {
                              v95 = v87 & 0xFFFFFFFE;
                              v96 = ((unsigned __int64)(unsigned __int8)v84[v95 - 2] << 8)
                                  | (unsigned __int8)v84[v95 - 1];
                              v97 = (unsigned __int64)&v84[v95 + 2];
                              v98 = v96;
                              if ( v97 <= (unsigned __int64)v105 )
                                v98 = ((unsigned __int64)*(unsigned __int8 *)(v97 - 2) << 8)
                                    | *(unsigned __int8 *)(v97 - 1);
                              v92 = 2 * v96;
                              v94 = 2 * v98;
                            }
                            finalizer = v8[4].Freetype_Internal_generic.finalizer;
                            if ( v92 <= (unsigned __int64)finalizer )
                            {
                              v100 = v8;
                              v101 = (unsigned __int64)v8[4].Freetype_Internal_generic.finalizer;
                              if ( v94 <= (unsigned __int64)finalizer )
                                v101 = v94;
                              if ( v101 >= v92 )
                                LODWORD(finalizer) = v101;
                              v8 = v100;
                              if ( (_DWORD)finalizer != (_DWORD)v92 )
                              {
                                ++v88;
                                v89 = k;
                                if ( v88 > 1 )
                                {
                                  face_index = v102;
                                  goto LABEL_176;
                                }
                              }
                            }
                          }
                          v87 += 2;
                          v86 += 4;
                        }
                        v10 = v104;
                        if ( v88 == 1
                          && (!v89
                           || !FT_Get_Glyph_Name(v8, v89, count, 8u)
                           && LOBYTE(count[0]) == 46
                           && !strncmp((const char *)count, ".notdef", 8u)) )
                        {
                          LOBYTE(v8->face_flags) &= ~1u;
                        }
                        face_index = v102;
                        if ( v102 < 0x10000 )
                        {
LABEL_177:
                          v8[3].charmaps = (FT_CharMap *)TT_Access_Glyph_Frame;
                          *(__m128i *)&v8[3].Freetype_Internal_generic.finalizer = _mm_unpacklo_epi64(
                                                                                     (__m128i)(unsigned __int64)TT_Load_Glyph_Header,
                                                                                     (__m128i)(unsigned __int64)TT_Load_Simple_Glyph);
                          v8[3].bbox.yMin = (FT_Pos)TT_Load_Composite_Glyph;
                          v8[3].Freetype_Internal_generic.data = TT_Forget_Glyph_Frame;
                          return Frame;
                        }
                      }
                      else
                      {
LABEL_176:
                        v10 = v104;
                        if ( face_index < 0x10000 )
                          goto LABEL_177;
                      }
                    }
                    else
                    {
LABEL_137:
                      if ( face_index < 0x10000 )
                        goto LABEL_177;
                    }
                    if ( (v8->face_flags & 0x100) == 0 )
                      goto LABEL_177;
                    Frame = 0;
                    result = TT_Get_MM_Var((TT_Face)v8, 0);
                    if ( !result )
                    {
                      v75 = *(_QWORD *)(*(_QWORD *)(v8[4].bbox.yMin + 16) + 24LL);
                      if ( !v75 )
                        goto LABEL_177;
                      v76 = v10;
                      v77 = v8->memory;
                      v78 = 16LL * (face_index >> 16);
                      result = ((__int64 (__fastcall *)(FT_Face, _QWORD, FT_ULong *))v76[29])(
                                 v8,
                                 *(unsigned __int16 *)(v75 + v78 - 8),
                                 count);
                      if ( !result )
                      {
                        v79 = v78 + v75;
                        v80 = v8->style_name;
                        if ( v80 )
                        {
                          ft_mem_free(v77, v80);
                          v8->style_name = 0;
                        }
                        v8->style_name = (FT_String *)count[0];
                        result = TT_Set_Var_Design(
                                   (TT_Face)v8,
                                   **(_DWORD **)(v8[4].bbox.yMin + 16),
                                   *(FT_Fixed **)(v79 - 16));
                        if ( !result )
                          goto LABEL_177;
                      }
                    }
                  }
                  return result;
                }
              }
              v12 = v106;
              FT_Stream_ReleaseFrame(v106, p_charmap);
              v8 = v108;
              v108[4].driver = 0;
              v10 = v104;
              goto LABEL_86;
            }
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x2822e70 | Name: tt_face_done
void __fastcall tt_face_done(FT_Face ttface)
{
  FT_MemoryRec_ *memory; // r14
  FT_StreamRec_ *stream; // r12
  FT_Pos xMax; // rbx
  FT_CharMap *charmaps; // rax
  FT_Stream v5; // rbx
  const void **yMin; // r12
  char *v7; // rsi
  unsigned __int64 v8; // r13
  __int64 v9; // rbx

  if ( ttface )
  {
    memory = ttface->memory;
    stream = ttface->stream;
    xMax = ttface[3].bbox.xMax;
    charmaps = ttface[4].charmaps;
    if ( charmaps )
      ((void (__fastcall *)(_QWORD))charmaps)(*(_QWORD *)&ttface[4].num_charmaps);
    if ( xMax )
      (*(void (__fastcall **)(FT_Face))(xMax + 24))(ttface);
    FT_Stream_ReleaseFrame(ttface->stream, (FT_Byte **)&ttface[4].size);
    ttface[4].glyph = 0;
    v5 = ttface->stream;
    ft_mem_free(v5->memory, ttface[4].sizes_list.head);
    ttface[4].sizes_list.head = 0;
    FT_Stream_ReleaseFrame(v5, (FT_Byte **)&ttface[4].charmap);
    ft_mem_free(memory, *(const void **)&ttface[4].num_fixed_sizes);
    *(_OWORD *)&ttface[4].style_name = 0;
    FT_Stream_ReleaseFrame(stream, (FT_Byte **)&ttface[4].style_flags);
    FT_Stream_ReleaseFrame(stream, (FT_Byte **)&ttface[4].family_name);
    ttface[4].face_flags = 0;
    ttface[4].num_glyphs = 0;
    yMin = (const void **)ttface[4].bbox.yMin;
    if ( yMin )
    {
      ft_mem_free(memory, yMin[1]);
      yMin[1] = 0;
      ft_mem_free(memory, yMin[2]);
      yMin[2] = 0;
      v7 = (char *)yMin[5];
      if ( v7 )
      {
        if ( *(_DWORD *)yMin )
        {
          v8 = 0;
          v9 = 8;
          do
          {
            ft_mem_free(memory, *(const void **)&v7[v9]);
            v7 = (char *)yMin[5];
            *(_QWORD *)&v7[v9] = 0;
            ++v8;
            v9 += 16;
          }
          while ( v8 < *(unsigned int *)yMin );
        }
        ft_mem_free(memory, v7);
        yMin[5] = 0;
      }
      ft_mem_free(memory, yMin[7]);
      yMin[7] = 0;
      ft_mem_free(memory, yMin[9]);
      yMin[9] = 0;
      ft_mem_free(memory, yMin);
    }
    ttface[4].bbox.yMin = 0;
  }
}


// Address: 0x2823040 | Name: tt_size_init
FT_Error __fastcall tt_size_init(FT_Size ttsize)
{
  ttsize[5].internal = (FT_Size_Internal)-1LL;
  LOBYTE(ttsize[2].metrics.y_scale) = 0;
  ttsize[2].metrics.ascender = 0xFFFFFFFFLL;
  return 0;
}


// Address: 0x2823070 | Name: tt_size_done
void __fastcall tt_size_done(FT_Size ttsize)
{
  tt_size_done_bytecode(ttsize);
  LOBYTE(ttsize[2].metrics.y_scale) = 0;
}


// Address: 0x2823090 | Name: tt_slot_init
FT_Error __fastcall tt_slot_init(FT_GlyphSlot slot)
{
  return FT_GlyphLoader_CreateExtra(slot->internal->loader);
}


// Address: 0x282c890 | Name: tt_size_ready_bytecode
FT_Error __fastcall tt_size_ready_bytecode(TT_Size size, FT_Bool pedantic)
{
  FT_Error bytecode_ready; // ecx
  FT_Error result; // eax
  FT_Long *cvt; // rax
  __int64 v7; // rcx
  unsigned int v8; // edx
  FT_ULong v9; // rsi
  __int64 n_points; // rdi
  FT_Vector *org; // rax
  FT_Vector *cur; // rcx
  __int64 v13; // rdx
  __int64 v14; // rsi
  FT_Face face; // r12
  FT_MemoryRec_ *memory; // r13
  TT_ExecContext context; // rbp
  FT_MemoryRec_ *v18; // r15
  FT_Long extensions_low; // rcx
  int v20; // ebp
  __int64 v21; // rdi
  __int64 v22; // rbp
  __int64 v23; // rsi
  __int64 v24; // rdx
  int storage_size; // edx
  FT_Error (__fastcall *v26)(TT_ExecContext); // rcx
  FT_Face v27; // r15
  TT_ExecContext v28; // rbp
  FT_Long face_flags; // rax
  FT_Byte *style_flags; // rcx
  FT_Error p_error; // [rsp+8h] [rbp-40h] BYREF
  FT_Error v32; // [rsp+Ch] [rbp-3Ch] BYREF
  FT_Long new_count; // [rsp+10h] [rbp-38h]

  bytecode_ready = size->bytecode_ready;
  if ( bytecode_ready < 0 )
  {
    face = size->root.face;
    memory = size->root.face->memory;
    ft_mem_free(memory, size->function_defs);
    size->function_defs = 0;
    ft_mem_free(memory, size->instruction_defs);
    size->instruction_defs = 0;
    ft_mem_free(memory, size->cvt);
    size->cvt = 0;
    ft_mem_free(memory, size->storage);
    size->storage = 0;
    context = size->context;
    if ( context )
    {
      *(_DWORD *)&context->maxPoints = 0;
      v18 = context->memory;
      ft_mem_free(v18, context->stack);
      *(_OWORD *)&context->stackSize = 0;
      ft_mem_free(v18, context->callStack);
      *(_OWORD *)&context->callTop = 0;
      ft_mem_free(v18, context->glyphIns);
      context->glyphIns = 0;
      context->glyphSize = 0;
      *(_OWORD *)&context->face = 0;
      ft_mem_free(v18, context);
    }
    tt_glyphzone_done(&size->twilight);
    *(_QWORD *)&size->bytecode_ready = -1;
    size->context = TT_New_Context((TT_Driver)face->driver);
    extensions_low = LOWORD(face[1].extensions);
    size->max_function_defs = extensions_low;
    size->max_instruction_defs = WORD1(face[1].extensions);
    size->num_function_defs = 0;
    size->num_instruction_defs = 0;
    *(_QWORD *)&size->max_func = 0;
    size->cvt_size = (FT_ULong)face[4].style_name;
    size->storage_size = HIWORD(face[1].autohint.finalizer);
    *(_WORD *)&size->ttmetrics.rotated = 0;
    *(_OWORD *)&size->ttmetrics.compensations[2] = 0;
    *(_OWORD *)size->ttmetrics.compensations = 0;
    size->function_defs = (TT_DefArray)ft_mem_realloc(memory, 40, 0, extensions_low, 0, &p_error);
    if ( p_error
      || (size->instruction_defs = (TT_DefArray)ft_mem_realloc(memory, 40, 0, size->max_instruction_defs, 0, &p_error),
          p_error)
      || (size->cvt = (FT_Long *)ft_mem_realloc(memory, 8, 0, size->cvt_size, 0, &p_error), p_error)
      || (size->storage = (FT_Long *)ft_mem_realloc(memory, 8, 0, size->storage_size, 0, &p_error), p_error) )
    {
LABEL_23:
      tt_size_done_bytecode(&size->root);
      result = p_error;
      if ( p_error )
        return result;
LABEL_24:
      bytecode_ready = size->bytecode_ready;
      goto LABEL_2;
    }
    v20 = HIDWORD(face[1].autohint.finalizer) + 4;
    *(_OWORD *)&size->twilight.tags = 0;
    *(_OWORD *)&size->twilight.cur = 0;
    *(_OWORD *)&size->twilight.max_points = 0;
    *(_QWORD *)&size->twilight.first_point = 0;
    size->twilight.memory = memory;
    new_count = (unsigned __int16)v20;
    size->twilight.org = (FT_Vector *)ft_mem_realloc(memory, 16, 0, (unsigned __int16)v20, 0, &v32);
    if ( v32
      || (size->twilight.cur = (FT_Vector *)ft_mem_realloc(memory, 16, 0, new_count, 0, &v32), v32)
      || (size->twilight.orus = (FT_Vector *)ft_mem_realloc(memory, 16, 0, new_count, 0, &v32), v32)
      || (size->twilight.tags = (FT_Byte *)ft_mem_realloc(memory, 1, 0, new_count, 0, &v32), v32)
      || (size->twilight.contours = (FT_UShort *)ft_mem_realloc(memory, 2, 0, 0, 0, &v32), v32) )
    {
      tt_glyphzone_done(&size->twilight);
      p_error = v32;
      if ( v32 )
        goto LABEL_23;
    }
    else
    {
      size->twilight.max_points = v20;
      size->twilight.max_contours = 0;
      p_error = 0;
    }
    size->twilight.n_points = v20;
    size->GS = tt_default_graphics_state;
    v26 = TT_RunIns;
    if ( face->driver->root.library->debug_hooks[0] )
      v26 = (FT_Error (__fastcall *)(TT_ExecContext))face->driver->root.library->debug_hooks[0];
    face[4].available_sizes = (FT_Bitmap_Size *)v26;
    v27 = size->root.face;
    v28 = size->context;
    result = TT_Load_Context(v28, (TT_Face)size->root.face, size);
    if ( !result )
    {
      v28->callTop = 0;
      v28->top = 0;
      v28->period = 64;
      *(_OWORD *)&v28->phase = 0;
      v28->instruction_trap = 0;
      v28->F_dot_P = 0x4000;
      v28->pedantic_hinting = pedantic;
      *(_DWORD *)&v28->metrics.x_ppem = 0;
      v28->tt_metrics.ppem = 0;
      v28->tt_metrics.scale = 0;
      *(_OWORD *)&v28->metrics.x_scale = 0;
      v28->tt_metrics.ratio = 0x10000;
      face_flags = v27[4].face_flags;
      style_flags = (FT_Byte *)v27[4].style_flags;
      v28->codeRangeTable[0].base = style_flags;
      v28->codeRangeTable[0].size = face_flags;
      v28->codeRangeTable[2] = 0;
      v28->codeRangeTable[1] = 0;
      if ( v27[4].face_flags )
      {
        v28->code = style_flags;
        v28->codeSize = face_flags;
        v28->IP = 0;
        v28->curRange = 1;
        result = ((__int64 (__fastcall *)(TT_ExecContext))v27[4].available_sizes)(v28);
        size->bytecode_ready = result;
        if ( result )
          goto LABEL_45;
      }
      else
      {
        size->bytecode_ready = 0;
      }
      size->num_function_defs = v28->numFDefs;
      size->num_instruction_defs = v28->numIDefs;
      size->max_func = v28->maxFunc;
      size->max_ins = v28->maxIns;
      size->codeRangeTable[0] = v28->codeRangeTable[0];
      size->codeRangeTable[1] = v28->codeRangeTable[1];
      size->codeRangeTable[2] = v28->codeRangeTable[2];
      result = 0;
    }
LABEL_45:
    p_error = result;
    if ( result )
      return result;
    goto LABEL_24;
  }
LABEL_2:
  result = 0;
  if ( bytecode_ready || size->cvt_ready >= 0 )
    return result;
  if ( size->cvt_size )
  {
    cvt = size->cvt;
    v7 = *(_QWORD *)&size->root.face[4].num_fixed_sizes;
    v8 = 1;
    v9 = 0;
    do
    {
      cvt[v9] = (int)((unsigned __int64)(*(__int16 *)(v7 + 2 * v9) * (__int64)SLODWORD(size->ttmetrics.scale)
                                       + ((*(__int16 *)(v7 + 2 * v9) * (__int64)SLODWORD(size->ttmetrics.scale)) >> 63)
                                       + 0x8000) >> 16);
      v9 = v8++;
    }
    while ( size->cvt_size > v9 );
  }
  n_points = size->twilight.n_points;
  if ( size->twilight.n_points )
  {
    org = size->twilight.org;
    cur = size->twilight.cur;
    v13 = n_points & 3;
    if ( (unsigned __int64)(n_points - 1) >= 3 )
    {
      v21 = n_points - v13;
      v14 = 0;
      v22 = 3;
      do
      {
        org[v22 - 3] = 0;
        cur[v22 - 3] = 0;
        org[v22 - 2] = 0;
        cur[v22 - 2] = 0;
        org[v22 - 1] = 0;
        cur[v22 - 1] = 0;
        org[v22] = 0;
        v14 += 4;
        cur[v22] = 0;
        v22 += 4;
      }
      while ( v21 != v14 );
      if ( !v13 )
        goto LABEL_30;
    }
    else
    {
      v14 = 0;
      if ( (n_points & 3) == 0 )
        goto LABEL_30;
    }
    v23 = v14;
    v24 = -v13;
    do
    {
      org[v23] = 0;
      cur[v23++] = 0;
      ++v24;
    }
    while ( v24 );
  }
LABEL_30:
  if ( size->storage_size )
  {
    storage_size = 1;
    if ( size->storage_size > 1u )
      storage_size = size->storage_size;
    memset(size->storage, 0, (unsigned int)(8 * storage_size));
  }
  size->GS = tt_default_graphics_state;
  return tt_size_run_prep(size, pedantic);
}


// Address: 0x282d370 | Name: tt_size_run_prep
FT_Error __fastcall tt_size_run_prep(TT_Size size, FT_Bool pedantic)
{
  FT_Face face; // r15
  TT_ExecContext context; // rbx
  FT_Error result; // eax
  FT_Long num_glyphs; // rax
  FT_Byte *family_name; // rcx
  __int128 v7; // xmm0
  __int128 v8; // xmm1

  face = size->root.face;
  context = size->context;
  result = TT_Load_Context(context, (TT_Face)size->root.face, size);
  if ( !result )
  {
    context->callTop = 0;
    context->top = 0;
    context->instruction_trap = 0;
    context->pedantic_hinting = pedantic;
    num_glyphs = face[4].num_glyphs;
    family_name = (FT_Byte *)face[4].family_name;
    context->codeRangeTable[1].base = family_name;
    context->codeRangeTable[1].size = num_glyphs;
    context->codeRangeTable[2] = 0;
    if ( face[4].num_glyphs )
    {
      context->code = family_name;
      context->codeSize = num_glyphs;
      context->IP = 0;
      context->curRange = 2;
      result = ((__int64 (__fastcall *)(TT_ExecContext))face[4].available_sizes)(context);
    }
    else
    {
      result = 0;
    }
    size->cvt_ready = result;
    context->GS.freeVector.y = 0;
    *(_OWORD *)&context->GS.rp0 = xmmword_3E81F0;
    *(_DWORD *)&context->GS.gep0 = 65537;
    context->GS.gep2 = 1;
    context->GS.loop = 1;
    v7 = *(_OWORD *)&context->GS.minimum_distance;
    v8 = *(_OWORD *)&context->GS.control_value_cutin;
    *(_OWORD *)&size->GS.single_width_value = *(_OWORD *)&context->GS.single_width_value;
    *(_OWORD *)&size->GS.control_value_cutin = v8;
    *(_OWORD *)&size->GS.minimum_distance = v7;
    *(_OWORD *)&size->GS.scan_type = *(_OWORD *)&context->GS.scan_type;
    *(_OWORD *)&size->GS.freeVector.y = *(_OWORD *)&context->GS.freeVector.y;
    *(_OWORD *)&size->GS.rp0 = *(_OWORD *)&context->GS.rp0;
    size->num_function_defs = context->numFDefs;
    size->num_instruction_defs = context->numIDefs;
    size->max_func = context->maxFunc;
    size->max_ins = context->maxIns;
    size->codeRangeTable[0] = context->codeRangeTable[0];
    size->codeRangeTable[1] = context->codeRangeTable[1];
    size->codeRangeTable[2] = context->codeRangeTable[2];
  }
  return result;
}


// Address: 0x282d520 | Name: tt_glyphzone_done
void __fastcall tt_glyphzone_done(TT_GlyphZone zone)
{
  FT_MemoryRec_ *memory; // r14

  memory = zone->memory;
  if ( zone->memory )
  {
    ft_mem_free(zone->memory, zone->contours);
    zone->contours = 0;
    ft_mem_free(memory, zone->tags);
    zone->tags = 0;
    ft_mem_free(memory, zone->cur);
    zone->cur = 0;
    ft_mem_free(memory, zone->org);
    zone->org = 0;
    ft_mem_free(memory, zone->orus);
    zone->orus = 0;
    *(_OWORD *)&zone->memory = 0;
  }
}


// Address: 0x282d5b0 | Name: tt_size_done_bytecode
void __fastcall tt_size_done_bytecode(FT_Size ftsize)
{
  char *max_advance; // r15
  FT_MemoryRec_ *memory; // r14
  FT_MemoryRec_ *v3; // r12

  max_advance = (char *)ftsize[5].metrics.max_advance;
  memory = ftsize->face->memory;
  if ( max_advance )
  {
    *((_DWORD *)max_advance + 190) = 0;
    v3 = (FT_MemoryRec_ *)*((_QWORD *)max_advance + 2);
    ft_mem_free(v3, *((const void **)max_advance + 6));
    *(_OWORD *)(max_advance + 40) = 0;
    ft_mem_free(v3, *((const void **)max_advance + 94));
    *(_OWORD *)(max_advance + 744) = 0;
    ft_mem_free(v3, *((const void **)max_advance + 87));
    *((_QWORD *)max_advance + 87) = 0;
    *((_DWORD *)max_advance + 172) = 0;
    *(_OWORD *)max_advance = 0;
    ft_mem_free(v3, max_advance);
    ftsize[5].metrics.max_advance = 0;
  }
  ft_mem_free(memory, (const void *)ftsize[4].metrics.max_advance);
  *(_OWORD *)&ftsize[4].metrics.height = 0;
  ft_mem_free(memory, ftsize[5].face);
  ftsize[5].face = 0;
  LOWORD(ftsize[4].internal) = 0;
  tt_glyphzone_done((TT_GlyphZone)&ftsize[5].generic);
  ft_mem_free(memory, (const void *)ftsize[2].metrics.height);
  ftsize[2].metrics.height = 0;
  ft_mem_free(memory, ftsize[2].internal);
  ftsize[2].metrics.descender = 0;
  *(_OWORD *)&ftsize[2].metrics.max_advance = 0;
  ftsize[3].face = 0;
  ftsize[5].internal = (FT_Size_Internal)-1LL;
}


// Address: 0x282f8e0 | Name: tt_size_reset
FT_Error __fastcall tt_size_reset(TT_Size size)
{
  FT_Face face; // r14
  __int64 x_ppem; // rdi
  FT_Error result; // eax
  unsigned __int16 y_ppem; // cx
  FT_Long v6; // rax
  FT_Long v7; // rax

  size->ttmetrics.valid = 0;
  face = size->root.face;
  size->metrics = size->root.metrics;
  x_ppem = size->metrics.x_ppem;
  result = 151;
  if ( x_ppem )
  {
    y_ppem = size->metrics.y_ppem;
    if ( y_ppem )
    {
      if ( ((__int64)face[1].Freetype_Internal_generic.data & 8) != 0 )
      {
        size->metrics.x_scale = FT_DivFix(x_ppem << 6, face->units_per_EM);
        v6 = FT_DivFix((unsigned __int64)size->metrics.y_ppem << 6, face->units_per_EM);
        size->metrics.y_scale = v6;
        size->metrics.ascender = ((__int64)((((((int)v6 * (__int64)face->ascender
                                              + (((int)v6 * (__int64)face->ascender) >> 63)) << 16)
                                            + 0x80000000LL)
                                           & 0xFFFFFFFF00000000LL)
                                          + 0x2000000000LL) >> 32)
                               & 0xFFFFFFFFFFFFFFC0LL;
        size->metrics.descender = ((__int64)((((((int)v6 * (__int64)face->descender
                                               + (((int)v6 * (__int64)face->descender) >> 63)) << 16)
                                             + 0x80000000LL)
                                            & 0xFFFFFFFF00000000LL)
                                           + 0x2000000000LL) >> 32)
                                & 0xFFFFFFFFFFFFFFC0LL;
        size->metrics.height = ((__int64)((((((int)v6 * (__int64)face->height + (((int)v6 * (__int64)face->height) >> 63)) << 16)
                                          + 0x80000000LL)
                                         & 0xFFFFFFFF00000000LL)
                                        + 0x2000000000LL) >> 32)
                             & 0xFFFFFFFFFFFFFFC0LL;
        size->metrics.max_advance = ((__int64)(((((face->max_advance_width * (__int64)SLODWORD(size->metrics.x_scale)
                                                 + ((face->max_advance_width * (__int64)SLODWORD(size->metrics.x_scale)) >> 63)) << 16)
                                               + 0x80000000LL)
                                              & 0xFFFFFFFF00000000LL)
                                             + 0x2000000000LL) >> 32)
                                  & 0xFFFFFFFFFFFFFFC0LL;
        LOWORD(x_ppem) = size->metrics.x_ppem;
        y_ppem = size->metrics.y_ppem;
      }
      if ( (unsigned __int16)x_ppem >= y_ppem )
      {
        size->ttmetrics.scale = size->metrics.x_scale;
        size->ttmetrics.ppem = x_ppem;
        size->ttmetrics.x_ratio = 0x10000;
        v7 = FT_DivFix(y_ppem, (unsigned __int16)x_ppem);
      }
      else
      {
        size->ttmetrics.scale = size->metrics.y_scale;
        size->ttmetrics.ppem = y_ppem;
        size->ttmetrics.x_ratio = FT_DivFix((unsigned __int16)x_ppem, y_ppem);
        v7 = 0x10000;
      }
      size->ttmetrics.y_ratio = v7;
      size->cvt_ready = -1;
      size->ttmetrics.valid = 1;
      return 0;
    }
  }
  return result;
}


