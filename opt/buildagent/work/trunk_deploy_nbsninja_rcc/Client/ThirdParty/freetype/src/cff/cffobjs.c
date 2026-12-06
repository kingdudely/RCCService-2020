// Address: 0x27ed0f0 | Name: cff_driver_init
FT_Error __fastcall cff_driver_init(FT_Module module)
{
  LODWORD(module[2].library) = 1;
  BYTE4(module[2].library) = 1;
  *(_OWORD *)&module[2].memory = xmmword_3EA010;
  *(_OWORD *)&module[3].library = xmmword_3E6D90;
  return 0;
}


// Address: 0x27ed120 | Name: cff_driver_done
void __fastcall cff_driver_done(FT_Module module)
{
  ;
}


// Address: 0x27ed190 | Name: cff_face_init
FT_Error __fastcall cff_face_init(
        FT_Stream stream,
        FT_Face cffface,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_LibraryRec_ *library; // r14
  const void *Module_Interface; // rax
  __int64 (__fastcall **v11)(FT_Stream, FT_Face, _QWORD, _QWORD, FT_Parameter *); // r13
  FT_Error result; // eax
  char *v13; // rcx
  _BYTE *v14; // rbp
  FT_Memory v15; // rbx
  FT_UInt *v16; // r13
  unsigned __int64 v17; // rsi
  FT_MemoryRec_ *v18; // rbx
  char v19; // si
  unsigned __int16 v20; // ax
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  FT_MemoryRec_ *v23; // rbp
  CFF_IndexRec_ *v24; // rbx
  FT_UInt v25; // eax
  __int64 units_per_EM; // rax
  FT_Long v27; // rbx
  FT_Long v28; // rax
  int v29; // eax
  char *v30; // rbp
  __int64 v31; // r12
  __int64 v32; // r13
  unsigned __int64 v33; // rbx
  __int128 v34; // xmm0
  FT_Long v35; // rax
  FT_Long v36; // rbx
  FT_Long *v37; // r14
  FT_Long v38; // rax
  char v39; // r13
  _BYTE *v40; // r12
  unsigned int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  int v45; // ecx
  FT_Stream *v46; // rbx
  FT_MemoryRec_ *v47; // rbp
  CFF_IndexRec_ *v48; // rsi
  FT_String *family_name; // rbp
  FT_Stream *v50; // r14
  FT_Stream v51; // rbx
  FT_String *v52; // rax
  unsigned int v53; // edi
  const char *v54; // r14
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  char v59; // al
  int v60; // edi
  __int64 v61; // rdi
  __int64 v62; // rdi
  CFF_IndexRec_ *v63; // rbx
  __m128i v64; // xmm1
  __int64 v65; // rdi
  __int64 v66; // rax
  char v67; // al
  FT_String v68; // cl
  unsigned int v69; // edi
  unsigned int v70; // edi
  const char *v71; // rsi
  unsigned int v72; // edi
  unsigned int v73; // edi
  __int64 v74; // rcx
  __int64 v75; // rcx
  char *v76; // rbp
  FT_String *v77; // r14
  int v78; // r12d
  int v79; // eax
  __int64 v80; // rdi
  __int64 v81; // rbx
  int v82; // eax
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rcx
  unsigned __int64 v86; // rdx
  unsigned __int8 v87; // bl
  __int64 v88; // rax
  __int64 v89; // rax
  __int64 v90; // rbp
  unsigned int v91; // edi
  FT_String *style_name; // rbx
  unsigned int v93; // edi
  const char *v94; // rbx
  __int64 v95; // rcx
  int v96; // eax
  __int64 v97; // rcx
  __int64 num_charmaps; // rbx
  __int64 v99; // rcx
  FT_CharMap v100; // rdx
  int platform_id; // esi
  FT_Error v102; // eax
  __int64 v103; // rax
  int v104; // eax
  FT_ULong v105; // rbx
  CFF_IndexRec_ *v106; // rdi
  unsigned __int64 v107; // r13
  unsigned __int64 v108; // rsi
  FT_ULong v109; // rsi
  _WORD *v110; // rax
  int v111; // eax
  unsigned __int64 v112; // rbp
  unsigned int v113; // eax
  unsigned int v114; // r14d
  FT_UShort UShort; // ax
  unsigned int v116; // ecx
  unsigned __int8 Char; // al
  unsigned int v118; // eax
  __int64 v119; // rcx
  unsigned __int64 v120; // r8
  unsigned __int64 v121; // r8
  __int64 v122; // rdx
  __m128i v123; // xmm0
  __int64 v124; // r9
  __int64 v125; // rbx
  __int64 v126; // rsi
  __int64 v127; // rdi
  __int64 v128; // rbx
  __int64 v129; // r9
  __int64 v130; // rdi
  bool v131; // cf
  FT_Error Frame; // ebx
  FT_Long count; // rcx
  char *v134; // rax
  __int64 v135; // rcx
  __int64 v136; // rdx
  FT_Pointer v137; // rax
  size_t v138; // rdx
  const FT_UShort *v139; // rsi
  CFF_Index v140; // rbp
  unsigned __int64 v141; // r13
  unsigned __int64 v142; // rbp
  __int64 v143; // r14
  void *v144; // rbx
  FT_ULong v145; // rbp
  FT_Error v146; // ecx
  unsigned __int8 v147; // al
  unsigned __int8 v148; // bl
  char v149; // al
  FT_UInt v150; // edx
  __int64 v151; // rbp
  unsigned __int8 *cursor; // rax
  __int64 v153; // r8
  __int16 v154; // si
  unsigned __int64 v155; // rdx
  FT_Error v156; // ecx
  __int64 v157; // rax
  __int64 v158; // rcx
  unsigned __int16 v159; // dx
  const FT_UShort *v160; // rsi
  unsigned __int64 v161; // rbp
  __m128i v162; // xmm3
  __int64 v163; // rsi
  __m128i v164; // xmm1
  __m128i v165; // xmm2
  __m128i v166; // xmm8
  __m128i v167; // xmm4
  __m128i v168; // xmm5
  __m128i v169; // xmm6
  __m128i v170; // xmm0
  FT_MemoryRec_ *v171; // rdi
  unsigned int v172; // ebx
  _QWORD *v173; // rax
  __int64 j; // rcx
  __int64 v175; // rdx
  __int16 v176; // dx
  FT_MemoryRec_ *v177; // rbx
  _BYTE *v178; // rbx
  size_t v179; // rbp
  _BYTE *v180; // rax
  __m128i v181; // xmm0
  __m128i v182; // xmm0
  __m128i v183; // xmm1
  __int64 v184; // rcx
  __int64 v185; // rsi
  char *v186; // rax
  __int64 v187; // rdx
  __int64 v188; // rbp
  FT_Error v189; // eax
  unsigned int v190; // ebp
  FT_Char v191; // al
  FT_MemoryRec_ *v192; // rbx
  FT_UShort v193; // ax
  __int64 v194; // rax
  unsigned __int16 v195; // cx
  __int64 i; // rbx
  unsigned __int64 v197; // rdi
  __m128i v198; // xmm4
  __int64 v199; // rsi
  __m128i si128; // xmm2
  __m128i v201; // xmm3
  __m128i v202; // xmm5
  __m128i v203; // xmm0
  __m128i v204; // xmm1
  unsigned __int64 v205; // rsi
  __m128i v206; // xmm4
  __int64 v207; // rdx
  __m128i v208; // xmm2
  __m128i v209; // xmm3
  __m128i v210; // xmm5
  __m128i v211; // xmm0
  __m128i v212; // xmm1
  __m128i v213; // xmm4
  __m128i v214; // xmm2
  __m128i v215; // xmm0
  __m128i v216; // xmm1
  __m128i v217; // xmm0
  int v218; // ebx
  _WORD *v219; // rax
  __int64 v220; // rcx
  __int64 v221; // rdx
  __m128i v222; // xmm4
  __m128i v223; // xmm2
  __m128i v224; // xmm0
  __m128i v225; // xmm1
  __m128i v226; // xmm0
  _WORD *v227; // rax
  __int64 v228; // rcx
  __int64 v229; // rdi
  unsigned __int64 v230; // rdx
  __int64 v231; // rsi
  __int64 v232; // rdx
  unsigned int v233; // r9d
  unsigned int v234; // r14d
  FT_Char v235; // al
  unsigned __int8 v236; // bl
  unsigned __int8 v237; // al
  int v238; // r9d
  unsigned int v239; // r8d
  int v240; // ecx
  __int64 v241; // rdx
  __int64 v242; // r11
  int v243; // r14d
  __int64 v244; // rcx
  unsigned int v245; // eax
  unsigned __int64 v246; // rbp
  __int64 v247; // rax
  __int64 v248; // rsi
  unsigned __int64 v249; // rdi
  unsigned __int64 v250; // rdx
  __int64 v251; // rdi
  __int64 v252; // rbp
  __int64 v253; // rax
  FT_Error v254; // ecx
  unsigned __int8 v255; // al
  int v256; // ebp
  FT_Char v257; // al
  unsigned __int8 v258; // bl
  FT_UShort v259; // ax
  unsigned int v260; // edx
  _BYTE *v261; // [rsp+8h] [rbp-120h]
  FT_Error v262[2]; // [rsp+10h] [rbp-118h] BYREF
  FT_Error Fields; // [rsp+18h] [rbp-110h] BYREF
  FT_Error p_error; // [rsp+1Ch] [rbp-10Ch] BYREF
  char *v265; // [rsp+20h] [rbp-108h]
  FT_UInt element[2]; // [rsp+28h] [rbp-100h]
  FT_ULong base_offset; // [rsp+30h] [rbp-F8h]
  FT_Int v268; // [rsp+3Ch] [rbp-ECh]
  FT_Long *v269; // [rsp+40h] [rbp-E8h]
  FT_UInt font_index; // [rsp+4Ch] [rbp-DCh]
  CFF_Index v271; // [rsp+50h] [rbp-D8h]
  int v272; // [rsp+58h] [rbp-D0h]
  FT_Error v273; // [rsp+5Ch] [rbp-CCh] BYREF
  CFF_IndexRec_ v274; // [rsp+60h] [rbp-C8h] BYREF
  CFF_Index idx; // [rsp+A0h] [rbp-88h]
  FT_Memory memory; // [rsp+A8h] [rbp-80h]
  char *v277; // [rsp+B0h] [rbp-78h]
  unsigned __int64 service; // [rsp+B8h] [rbp-70h]
  CFF_IndexRec_ pbyte_len; // [rsp+C0h] [rbp-68h] BYREF

  LODWORD(v269) = face_index;
  library = cffface->driver->root.library;
  Module_Interface = FT_Get_Module_Interface(library, "sfnt");
  if ( !Module_Interface )
    goto LABEL_20;
  v11 = (__int64 (__fastcall **)(FT_Stream, FT_Face, _QWORD, _QWORD, FT_Parameter *))Module_Interface;
  service = (unsigned __int64)ft_module_get_service(&cffface->driver->root, "postscript-cmaps");
  v277 = (char *)FT_Get_Module_Interface(library, "pshinter");
  result = FT_Stream_Seek(stream, 0);
  p_error = result;
  if ( result )
    return result;
  p_error = v11[1](stream, cffface, (unsigned int)v269, (unsigned int)num_params, params);
  if ( p_error )
  {
    result = FT_Stream_Seek(stream, 0);
    p_error = result;
    if ( result )
      return result;
    p_error = 0;
    LOBYTE(num_params) = 1;
    v272 = 0;
    goto LABEL_6;
  }
  if ( cffface[1].num_glyphs != 1330926671 )
  {
    p_error = 2;
    return 2;
  }
  if ( (int)v269 < 0 )
    return 0;
  p_error = (*(__int64 (__fastcall **)(FT_Face, __int64, FT_Stream, _QWORD))&cffface[3].num_charmaps)(
              cffface,
              1751474532,
              stream,
              0);
  if ( p_error )
  {
    result = ((__int64 (__fastcall *)(FT_Face, FT_Stream))v11[8])(cffface, stream);
    p_error = result;
    if ( result )
      return result;
    LOBYTE(num_params) = 1;
  }
  else
  {
    result = v11[2](stream, cffface, (unsigned int)v269, (unsigned int)num_params, params);
    p_error = result;
    if ( result )
      return result;
    num_params = 0;
  }
  result = (*(__int64 (__fastcall **)(FT_Face, __int64, FT_Stream, _QWORD))&cffface[3].num_charmaps)(
             cffface,
             1128678944,
             stream,
             0);
  p_error = result;
  if ( !result )
  {
    v272 = 1;
LABEL_6:
    memory = cffface->memory;
    v13 = (char *)ft_mem_alloc(memory, 4784, &p_error);
    result = p_error;
    if ( p_error )
      return result;
    v268 = num_params;
    v14 = v13;
    *(_QWORD *)&cffface[4].num_charmaps = v13;
    v15 = stream->memory;
    v265 = v13;
    v16 = (FT_UInt *)(v13 + 16);
    memset(v13 + 16, 0, 0x12A0u);
    memset(&v274, 0, sizeof(v274));
    *(_QWORD *)v14 = stream;
    *((_QWORD *)v14 + 1) = v15;
    base_offset = FT_Stream_Pos(stream);
    v261 = v14;
    Fields = FT_Stream_ReadFields(stream, &fields, v14);
    if ( Fields )
      goto LABEL_12;
    if ( v14[24] != 1 || (v17 = (unsigned __int8)v14[26], v17 < 4) || v14[27] >= 5u )
    {
      Fields = 2;
      goto LABEL_12;
    }
    v23 = v15;
    Fields = FT_Stream_Skip(stream, v17 - 4);
    if ( Fields )
      goto LABEL_12;
    v24 = (CFF_IndexRec_ *)(v265 + 32);
    Fields = cff_index_init((CFF_Index)(v265 + 32), stream, 0);
    if ( Fields )
      goto LABEL_12;
    *(_QWORD *)element = v265 + 1344;
    Fields = cff_index_init((CFF_Index)v265 + 24, stream, 0);
    if ( Fields )
      goto LABEL_12;
    Fields = cff_index_init(&v274, stream, 1u);
    if ( Fields )
      goto LABEL_12;
    idx = (CFF_Index)(v265 + 144);
    Fields = cff_index_init((CFF_Index)(v265 + 144), stream, 1u);
    if ( Fields )
      goto LABEL_12;
    Fields = cff_index_get_pointers(&v274, (FT_Byte ***)v265 + 192, (FT_Byte **)v265 + 193);
    if ( Fields )
      goto LABEL_12;
    v271 = v24;
    *((_DWORD *)v261 + 382) = v274.count;
    if ( (_BYTE)v268 )
    {
      font_index = (unsigned __int16)v269;
      v25 = *((_DWORD *)v261 + 12);
      if ( (int)v269 > 0 && font_index >= v25 )
      {
        Fields = 6;
        goto LABEL_12;
      }
      *v16 = v25;
    }
    else
    {
      font_index = 0;
      if ( *((_DWORD *)v261 + 12) >= 2u )
        goto LABEL_203;
    }
    v105 = base_offset;
    if ( (int)v269 < 0 )
      goto LABEL_12;
    Fields = cff_subfont_load(
               (CFF_SubFont)(v265 + 1552),
               *(CFF_Index *)element,
               font_index,
               stream,
               base_offset,
               library);
    if ( Fields )
      goto LABEL_12;
    Fields = FT_Stream_Seek(stream, v105 + *((_QWORD *)v261 + 218));
    if ( Fields )
      goto LABEL_12;
    Fields = cff_index_init((CFF_Index)v265 + 23, stream, 0);
    if ( Fields )
      goto LABEL_12;
    if ( *((_DWORD *)v261 + 445) == 0xFFFF )
    {
      *((_DWORD *)v261 + 660) = 0;
      goto LABEL_211;
    }
    Fields = FT_Stream_Seek(stream, base_offset + *((_QWORD *)v261 + 230));
    if ( Fields )
      goto LABEL_12;
    Frame = 0;
    Fields = cff_index_init(&pbyte_len, stream, 0);
    if ( Fields )
      goto LABEL_12;
    count = pbyte_len.count;
    if ( pbyte_len.count > 0x100uLL
      || (*((_DWORD *)v261 + 660) = pbyte_len.count,
          v134 = (char *)ft_mem_realloc(v23, 1088, 0, count, 0, &Fields),
          (Frame = Fields) != 0) )
    {
LABEL_324:
      if ( pbyte_len.stream )
      {
        v192 = pbyte_len.stream->memory;
        if ( pbyte_len.bytes )
          FT_Stream_ReleaseFrame(pbyte_len.stream, &pbyte_len.bytes);
        ft_mem_free(v192, pbyte_len.offsets);
        memset(&pbyte_len, 0, sizeof(pbyte_len));
        Frame = Fields;
      }
      if ( !Frame )
      {
LABEL_211:
        if ( *((_QWORD *)v261 + 218) )
        {
          *((_DWORD *)v261 + 5) = *((_DWORD *)v261 + 326);
          Fields = cff_index_get_pointers(idx, (FT_Byte ***)v265 + 190, 0);
          v106 = v271;
          if ( Fields )
            goto LABEL_12;
          if ( !*((_DWORD *)v261 + 5) )
            goto LABEL_304;
          v107 = *((unsigned int *)v261 + 5);
          LODWORD(idx) = *((_DWORD *)v261 + 445);
          v108 = *((_QWORD *)v261 + 216);
          *(_QWORD *)element = stream->memory;
          v262[0] = 0;
          if ( v108 >= 3 )
          {
            v109 = base_offset + v108;
            *((_QWORD *)v261 + 157) = v109;
            v262[0] = FT_Stream_Seek(stream, v109);
            if ( v262[0] )
              goto LABEL_263;
            *((_DWORD *)v261 + 312) = (unsigned __int8)FT_Stream_ReadChar(stream, v262);
            if ( v262[0] )
              goto LABEL_263;
            v110 = ft_mem_realloc(*(FT_Memory *)element, 2, 0, v107, 0, v262);
            *((_QWORD *)v261 + 158) = v110;
            if ( v262[0] )
              goto LABEL_263;
            *v110 = 0;
            v111 = *((_DWORD *)v261 + 312);
            if ( (unsigned int)(v111 - 1) < 2 )
            {
              if ( (unsigned int)v107 >= 2 )
              {
                LODWORD(v112) = 1;
                do
                {
                  LOWORD(v113) = FT_Stream_ReadUShort(stream, v262);
                  if ( v262[0] )
                    goto LABEL_263;
                  v114 = v113;
                  if ( *((_DWORD *)v261 + 312) == 2 )
                  {
                    UShort = FT_Stream_ReadUShort(stream, v262);
                    if ( v262[0] )
                      goto LABEL_263;
                    v116 = UShort;
                  }
                  else
                  {
                    Char = FT_Stream_ReadChar(stream, v262);
                    if ( v262[0] )
                      goto LABEL_263;
                    v116 = Char;
                  }
                  v118 = (unsigned __int16)~(_WORD)v114;
                  if ( (unsigned __int16)v114 <= (unsigned __int64)(v116 ^ 0xFFFF) )
                    v118 = v116;
                  if ( (unsigned int)v112 < (unsigned int)v107 )
                  {
                    v119 = *((_QWORD *)v261 + 158);
                    v112 = (unsigned int)v112;
                    v120 = (unsigned int)v112 - v107;
                    if ( v120 < ~(unsigned __int64)v118 )
                      v120 = ~(unsigned __int64)v118;
                    v121 = -(__int64)v120;
                    if ( v121 >= 8 )
                    {
                      v122 = v121 & 0x1FFFFFFF8LL;
                      v123 = _mm_add_epi16(
                               _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v114), 224), 0),
                               (__m128i)xmmword_3E4A90);
                      v124 = ((unsigned __int8)(((v121 & 0x1FFFFFFF8LL) - 8) >> 3) + 1) & 3;
                      if ( (v121 & 0x1FFFFFFF8LL) - 8 >= 0x18 )
                      {
                        v126 = v119 + 2LL * (unsigned int)v112 + 48;
                        v127 = v124 - ((((v121 & 0x1FFFFFFF8LL) - 8) >> 3) + 1);
                        v125 = 0;
                        do
                        {
                          *(__m128i *)(v119 + 2LL * (unsigned int)v112 + 2 * v125) = v123;
                          *(__m128i *)(v126 + 2 * v125 - 32) = _mm_add_epi16(v123, (__m128i)xmmword_3E7D50);
                          *(__m128i *)(v126 + 2 * v125 - 16) = _mm_add_epi16(v123, (__m128i)xmmword_3EA190);
                          *(__m128i *)(v126 + 2 * v125) = _mm_add_epi16(v123, (__m128i)xmmword_3EB2E0);
                          v125 += 32;
                          v123 = _mm_add_epi16(v123, (__m128i)xmmword_3E8D60);
                          v127 += 4;
                        }
                        while ( v127 );
                      }
                      else
                      {
                        v125 = 0;
                      }
                      LOWORD(v114) = v122 + v114;
                      if ( (((unsigned __int8)(((v121 & 0x1FFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                      {
                        v128 = (unsigned int)v112 + v125;
                        v129 = 16 * v124;
                        v130 = 0;
                        do
                        {
                          *(__m128i *)(v119 + 2 * v128 + v130) = v123;
                          v123 = _mm_add_epi16(v123, (__m128i)xmmword_3E7D50);
                          v130 += 16;
                        }
                        while ( v129 != v130 );
                      }
                      v112 = v122 + (unsigned int)v112;
                      if ( v122 == v121 )
                        continue;
                    }
                    else
                    {
                      LODWORD(v122) = 0;
                    }
                    do
                    {
                      *(_WORD *)(v119 + 2 * v112++) = v114;
                      if ( v112 >= v107 )
                        break;
                      LOWORD(v114) = v114 + 1;
                      v131 = (unsigned int)v122 < v118;
                      LODWORD(v122) = v122 + 1;
                    }
                    while ( v131 );
                  }
                }
                while ( (unsigned int)v112 < (unsigned int)v107 );
              }
LABEL_280:
              if ( !(_BYTE)v268 )
                goto LABEL_345;
              goto LABEL_281;
            }
            if ( !v111 )
            {
              v262[0] = FT_Stream_EnterFrame(stream, (unsigned int)(2 * v107 - 2));
              if ( v262[0] )
                goto LABEL_263;
              if ( (unsigned int)v107 >= 2 )
              {
                for ( i = 1; i != v107; ++i )
                  *(_WORD *)(*((_QWORD *)v261 + 158) + 2 * i) = FT_Stream_GetUShort(stream);
              }
              FT_Stream_ExitFrame(stream);
              if ( !(_BYTE)v268 )
                goto LABEL_345;
LABEL_281:
              if ( (_DWORD)idx != 0xFFFF )
              {
                LODWORD(pbyte_len.stream) = 0;
                v156 = 0;
                if ( *((_DWORD *)v261 + 320) )
                  goto LABEL_368;
                v157 = *((_QWORD *)v261 + 158);
                if ( (unsigned int)v107 >= 0x10 )
                {
                  v158 = (unsigned int)v107 & 0xFFFFFFF0;
                  if ( v158 == 16 )
                  {
                    v203 = 0;
                    v199 = 0;
                    v204 = 0;
                  }
                  else
                  {
                    v197 = (((unsigned __int8)((unsigned __int64)(v158 - 16) >> 4) + 1) & 1)
                         - (((unsigned __int64)(v158 - 16) >> 4)
                          + 1);
                    v198 = 0;
                    v199 = 0;
                    si128 = _mm_load_si128((const __m128i *)&xmmword_3E8D70);
                    v201 = _mm_xor_si128(si128, si128);
                    v202 = 0;
                    do
                    {
                      v203 = _mm_xor_si128(
                               _mm_max_epi16(
                                 _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v157 + 2 * v199 + 32)), si128),
                                 _mm_xor_si128(
                                   _mm_max_epi16(
                                     _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v157 + 2 * v199)), si128),
                                     _mm_xor_si128(v198, si128)),
                                   v201)),
                               si128);
                      v204 = _mm_xor_si128(
                               _mm_max_epi16(
                                 _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v157 + 2 * v199 + 48)), si128),
                                 _mm_xor_si128(
                                   _mm_max_epi16(
                                     _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v157 + 2 * v199 + 16)), si128),
                                     _mm_xor_si128(v202, si128)),
                                   v201)),
                               si128);
                      v199 += 32;
                      v198 = v203;
                      v202 = v204;
                      v197 += 2LL;
                    }
                    while ( v197 );
                  }
                  if ( (((unsigned __int8)((unsigned __int64)(v158 - 16) >> 4) + 1) & 1) != 0 )
                  {
                    v213 = _mm_load_si128((const __m128i *)&xmmword_3E8D70);
                    v203 = _mm_xor_si128(
                             _mm_max_epi16(
                               _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v157 + 2 * v199)), v213),
                               _mm_xor_si128(v203, v213)),
                             v213);
                    v204 = _mm_xor_si128(
                             _mm_max_epi16(
                               _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v157 + 2 * v199 + 16)), v213),
                               _mm_xor_si128(v204, v213)),
                             v213);
                  }
                  v214 = _mm_load_si128((const __m128i *)&xmmword_3E8D70);
                  v215 = _mm_xor_si128(_mm_max_epi16(_mm_xor_si128(v203, v214), _mm_xor_si128(v204, v214)), v214);
                  v216 = _mm_xor_si128(
                           _mm_max_epi16(_mm_xor_si128(_mm_shuffle_epi32(v215, 78), v214), _mm_xor_si128(v215, v214)),
                           v214);
                  v217 = _mm_xor_si128(
                           _mm_max_epi16(_mm_xor_si128(_mm_shuffle_epi32(v216, 229), v214), _mm_xor_si128(v216, v214)),
                           v214);
                  v159 = _mm_cvtsi128_si32(
                           _mm_xor_si128(
                             _mm_max_epi16(_mm_xor_si128(_mm_srli_epi32(v217, 0x10u), v214), _mm_xor_si128(v217, v214)),
                             v214));
                  if ( v158 == v107 )
                    goto LABEL_364;
                }
                else
                {
                  v158 = 0;
                  v159 = 0;
                }
                do
                {
                  if ( *(_WORD *)(v157 + 2 * v158) > v159 )
                    v159 = *(_WORD *)(v157 + 2 * v158);
                  ++v158;
                }
                while ( v107 != v158 );
LABEL_364:
                v218 = v159;
                v219 = ft_mem_realloc(*(FT_Memory *)element, 2, 0, v159 + 1LL, 0, (FT_Error *)&pbyte_len);
                *((_QWORD *)v261 + 159) = v219;
                v156 = (FT_Error)pbyte_len.stream;
                if ( !LODWORD(pbyte_len.stream) )
                {
                  v220 = *((_QWORD *)v261 + 158);
                  v221 = v107 + 1;
                  do
                  {
                    v219[*(unsigned __int16 *)(v220 + 2 * v221 - 4)] = v221 - 2;
                    --v221;
                  }
                  while ( v221 > 1 );
                  *((_DWORD *)v261 + 320) = v218;
                  *((_DWORD *)v261 + 321) = v107;
                  v156 = 0;
                }
LABEL_368:
                v262[0] = v156;
                if ( !v156 )
                {
LABEL_369:
                  Fields = 0;
                  v106 = v271;
                  goto LABEL_264;
                }
LABEL_263:
                v140 = *(CFF_Index *)element;
                ft_mem_free(*(FT_Memory *)element, *((const void **)v261 + 158));
                *((_QWORD *)v261 + 158) = 0;
                ft_mem_free((FT_Memory)v140, *((const void **)v261 + 159));
                *((_QWORD *)v261 + 159) = 0;
                *((_DWORD *)v261 + 312) = 0;
                *(_OWORD *)(v261 + 1256) = 0;
                Fields = v262[0];
                v106 = v271;
                if ( v262[0] )
                  goto LABEL_12;
LABEL_264:
                if ( *((_DWORD *)v261 + 445) != 0xFFFF )
                {
LABEL_304:
                  v177 = v106->stream->memory;
                  v273 = cff_index_access_element(v106, font_index, (FT_Byte **)&pbyte_len, (FT_ULong *)v262);
                  if ( v273 )
                  {
                    v178 = 0;
                  }
                  else
                  {
                    v179 = *(_QWORD *)v262;
                    v180 = ft_mem_alloc(v177, *(_QWORD *)v262 + 1LL, &v273);
                    v178 = v180;
                    if ( !v273 )
                    {
                      memcpy(v180, pbyte_len.stream, v179);
                      v178[v179] = 0;
                    }
                    if ( !*((_QWORD *)v261 + 10) )
                      FT_Stream_ReleaseFrame(v271->stream, (FT_Byte **)&pbyte_len);
                  }
                  *((_QWORD *)v261 + 189) = v178;
                  goto LABEL_12;
                }
                v141 = *((unsigned int *)v261 + 5);
                v142 = *((_QWORD *)v261 + 217);
                v262[0] = 0;
                v143 = *((_QWORD *)v261 + 158);
                if ( !v143 )
                  goto LABEL_287;
                v144 = v265 + 220;
                memset(v265 + 220, 0, 0x400u);
                if ( v142 > 1 )
                {
                  v145 = base_offset + v142;
                  *((_QWORD *)v261 + 26) = v145;
                  v146 = FT_Stream_Seek(stream, v145);
                  v262[0] = v146;
                  if ( v146 )
                    goto LABEL_288;
                  *((_DWORD *)v261 + 50) = (unsigned __int8)FT_Stream_ReadChar(stream, v262);
                  v146 = v262[0];
                  if ( v262[0] )
                    goto LABEL_288;
                  v147 = FT_Stream_ReadChar(stream, v262);
                  v146 = v262[0];
                  if ( v262[0] )
                    goto LABEL_288;
                  v148 = v147;
                  *(_QWORD *)element = v147;
                  v149 = v261[200] & 0x7F;
                  if ( v149 == 1 )
                  {
                    *((_DWORD *)v261 + 54) = 0;
                    if ( v148 )
                    {
                      base_offset = 0;
                      v233 = 1;
                      do
                      {
                        v234 = v233;
                        v235 = FT_Stream_ReadChar(stream, v262);
                        v146 = v262[0];
                        if ( v262[0] )
                          goto LABEL_288;
                        v236 = v235;
                        v237 = FT_Stream_ReadChar(stream, v262);
                        v146 = v262[0];
                        if ( v262[0] )
                          goto LABEL_288;
                        v238 = v237 + 1;
                        v239 = *((_DWORD *)v261 + 54);
                        if ( v239 <= v237 )
                        {
                          *((_DWORD *)v261 + 54) = v238;
                          v239 = v237 + 1;
                        }
                        v233 = v234 + v238;
                        if ( v234 < v233 )
                        {
                          v240 = v236;
                          v241 = v234;
                          if ( (((_BYTE)v233 - (_BYTE)v234) & 1) != 0 )
                          {
                            if ( v234 < (unsigned int)v141 )
                            {
                              *(_WORD *)&v261[2 * v236 + 732] = v234;
                              *(_WORD *)&v261[2 * v236 + 220] = *(_WORD *)(*((_QWORD *)v261 + 158) + 2LL * v234);
                            }
                            v241 = v234 + 1LL;
                            v240 = v236 + 1;
                          }
                          if ( v233 + ~(unsigned __int64)v234 )
                          {
                            v242 = 2 * v241;
                            v243 = v240;
                            v244 = 0;
                            do
                            {
                              v245 = v243 + v244;
                              if ( v241 + v244 < v141 && v245 <= 0xFF )
                              {
                                *(_WORD *)&v261[2 * v245 + 732] = v241 + v244;
                                *(_WORD *)&v261[2 * v245 + 220] = *(_WORD *)(v242 + *((_QWORD *)v261 + 158) + 2 * v244);
                              }
                              v246 = v241 + v244 + 1;
                              if ( v246 < v141 && v245 + 1 < 0x100 )
                              {
                                v247 = (unsigned int)(v243 + v244 + 1);
                                *(_WORD *)&v261[2 * v247 + 732] = v241 + v244 + 1;
                                *(_WORD *)&v261[2 * v247 + 220] = *(_WORD *)(v242
                                                                           + *((_QWORD *)v261 + 158)
                                                                           + 2 * v244
                                                                           + 2);
                              }
                              v244 += 2;
                            }
                            while ( v246 + 1 != v233 );
                          }
                        }
                        base_offset = (unsigned int)(base_offset + 1);
                      }
                      while ( (unsigned int)base_offset < element[0] );
                      if ( v239 >= 0x101 )
                        *((_DWORD *)v261 + 54) = 256;
                    }
                    goto LABEL_422;
                  }
                  if ( !v149 )
                  {
                    v150 = element[0];
                    *((_DWORD *)v261 + 54) = element[0] + 1;
                    v151 = v150;
                    v146 = FT_Stream_EnterFrame(stream, v150);
                    v262[0] = v146;
                    if ( v146 )
                      goto LABEL_288;
                    if ( !v148 )
                      goto LABEL_421;
                    cursor = stream->cursor;
                    v153 = v151 & 1;
                    if ( v148 == 1 )
                    {
                      v154 = 1;
                      v155 = 1;
                      if ( (v151 & 1) == 0 )
                      {
LABEL_421:
                        FT_Stream_ExitFrame(stream);
LABEL_422:
                        if ( (char)v261[200] >= 0 )
                        {
                          v254 = v262[0];
                          goto LABEL_424;
                        }
                        v255 = FT_Stream_ReadChar(stream, v262);
                        v254 = v262[0];
                        if ( !v255 || v262[0] )
                        {
LABEL_424:
                          Fields = v254;
                          v106 = v271;
                          if ( v254 )
                            goto LABEL_12;
                          goto LABEL_304;
                        }
                        LODWORD(base_offset) = v255;
                        v256 = 0;
                        while ( 1 )
                        {
                          v257 = FT_Stream_ReadChar(stream, v262);
                          v146 = v262[0];
                          if ( v262[0] )
                            break;
                          v258 = v257;
                          v259 = FT_Stream_ReadUShort(stream, v262);
                          v146 = v262[0];
                          if ( v262[0] )
                            break;
                          *(_WORD *)&v261[2 * v258 + 220] = v259;
                          if ( (_DWORD)v141 )
                          {
                            v260 = 0;
                            while ( *(_WORD *)(*((_QWORD *)v261 + 158) + 2LL * v260) != v259 )
                            {
                              if ( ++v260 >= (unsigned int)v141 )
                                goto LABEL_437;
                            }
                            *(_WORD *)&v261[2 * v258 + 732] = v260;
                          }
LABEL_437:
                          if ( ++v256 >= (unsigned int)base_offset )
                            goto LABEL_303;
                        }
LABEL_288:
                        Fields = v146;
                        goto LABEL_12;
                      }
                    }
                    else
                    {
                      v248 = v153 - v151;
                      v249 = 1;
                      do
                      {
                        v250 = v249;
                        if ( v249 < v141 )
                        {
                          v251 = cursor[v249 - 1];
                          *(_WORD *)&v261[2 * v251 + 732] = v250;
                          *(_WORD *)&v261[2 * v251 + 220] = *(_WORD *)(*((_QWORD *)v261 + 158) + 2 * v250);
                        }
                        if ( v250 + 1 < v141 )
                        {
                          v252 = cursor[v250];
                          *(_WORD *)&v261[2 * v252 + 732] = v250 + 1;
                          *(_WORD *)&v261[2 * v252 + 220] = *(_WORD *)(*((_QWORD *)v261 + 158) + 2 * v250 + 2);
                        }
                        v249 = v250 + 2;
                      }
                      while ( v248 + v250 != -1 );
                      v155 = v250 + 2;
                      cursor = &cursor[v155 - 1];
                      v154 = v155;
                      if ( !v153 )
                        goto LABEL_421;
                    }
                    if ( v155 < v141 )
                    {
                      v253 = *cursor;
                      *(_WORD *)&v261[2 * v253 + 732] = v154;
                      *(_WORD *)&v261[2 * v253 + 220] = *(_WORD *)(*((_QWORD *)v261 + 158) + 2 * v155);
                    }
                    goto LABEL_421;
                  }
LABEL_287:
                  v262[0] = 3;
                  v146 = 3;
                  goto LABEL_288;
                }
                if ( (_DWORD)v142 == 1 )
                  v160 = cff_expert_encoding;
                else
                  v160 = cff_standard_encoding;
                memcpy(v144, v160, 0x200u);
                *((_DWORD *)v261 + 54) = 0;
                v171 = stream->memory;
                LODWORD(pbyte_len.stream) = 0;
                v172 = *((_DWORD *)v261 + 320);
                if ( v172 )
                {
                  v173 = v265 + 1272;
LABEL_296:
                  v262[0] = 0;
                  for ( j = 0; j != 256; ++j )
                  {
                    while ( 1 )
                    {
                      v175 = *(unsigned __int16 *)&v261[2 * j + 220];
                      if ( !*(_WORD *)&v261[2 * j + 220] )
                        break;
                      if ( v172 < (unsigned int)v175 )
                        break;
                      v176 = *(_WORD *)(*v173 + 2 * v175);
                      if ( !v176 )
                        break;
                      *(_WORD *)&v261[2 * j++ + 732] = v176;
                      *((_DWORD *)v261 + 54) = j;
                      if ( j == 256 )
                        goto LABEL_303;
                    }
                    *(_WORD *)&v261[2 * j + 732] = 0;
                    *(_WORD *)&v261[2 * j + 220] = 0;
                  }
LABEL_303:
                  Fields = 0;
                  v106 = v271;
                  goto LABEL_304;
                }
                if ( (_DWORD)v141 )
                {
                  if ( (unsigned int)v141 >= 0x10 )
                  {
                    v194 = (unsigned int)v141 & 0xFFFFFFF0;
                    if ( v194 == 16 )
                    {
                      v211 = 0;
                      v207 = 0;
                      v212 = 0;
                    }
                    else
                    {
                      v205 = (((unsigned __int8)((unsigned __int64)(v194 - 16) >> 4) + 1) & 1)
                           - (((unsigned __int64)(v194 - 16) >> 4)
                            + 1);
                      v206 = 0;
                      v207 = 0;
                      v208 = _mm_load_si128((const __m128i *)&xmmword_3E8D70);
                      v209 = _mm_xor_si128(v208, v208);
                      v210 = 0;
                      do
                      {
                        v211 = _mm_xor_si128(
                                 _mm_max_epi16(
                                   _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v143 + 2 * v207 + 32)), v208),
                                   _mm_xor_si128(
                                     _mm_max_epi16(
                                       _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v143 + 2 * v207)), v208),
                                       _mm_xor_si128(v206, v208)),
                                     v209)),
                                 v208);
                        v212 = _mm_xor_si128(
                                 _mm_max_epi16(
                                   _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v143 + 2 * v207 + 48)), v208),
                                   _mm_xor_si128(
                                     _mm_max_epi16(
                                       _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v143 + 2 * v207 + 16)), v208),
                                       _mm_xor_si128(v210, v208)),
                                     v209)),
                                 v208);
                        v207 += 32;
                        v206 = v211;
                        v210 = v212;
                        v205 += 2LL;
                      }
                      while ( v205 );
                    }
                    if ( (((unsigned __int8)((unsigned __int64)(v194 - 16) >> 4) + 1) & 1) != 0 )
                    {
                      v222 = _mm_load_si128((const __m128i *)&xmmword_3E8D70);
                      v211 = _mm_xor_si128(
                               _mm_max_epi16(
                                 _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v143 + 2 * v207)), v222),
                                 _mm_xor_si128(v211, v222)),
                               v222);
                      v212 = _mm_xor_si128(
                               _mm_max_epi16(
                                 _mm_xor_si128(_mm_loadu_si128((const __m128i *)(v143 + 2 * v207 + 16)), v222),
                                 _mm_xor_si128(v212, v222)),
                               v222);
                    }
                    v223 = _mm_load_si128((const __m128i *)&xmmword_3E8D70);
                    v224 = _mm_xor_si128(_mm_max_epi16(_mm_xor_si128(v211, v223), _mm_xor_si128(v212, v223)), v223);
                    v225 = _mm_xor_si128(
                             _mm_max_epi16(_mm_xor_si128(_mm_shuffle_epi32(v224, 78), v223), _mm_xor_si128(v224, v223)),
                             v223);
                    v226 = _mm_xor_si128(
                             _mm_max_epi16(_mm_xor_si128(_mm_shuffle_epi32(v225, 229), v223), _mm_xor_si128(v225, v223)),
                             v223);
                    v195 = _mm_cvtsi128_si32(
                             _mm_xor_si128(
                               _mm_max_epi16(
                                 _mm_xor_si128(_mm_srli_epi32(v226, 0x10u), v223),
                                 _mm_xor_si128(v226, v223)),
                               v223));
                    if ( v194 == v141 )
                      goto LABEL_377;
                  }
                  else
                  {
                    v194 = 0;
                    v195 = 0;
                  }
                  do
                  {
                    if ( *(_WORD *)(v143 + 2 * v194) > v195 )
                      v195 = *(_WORD *)(v143 + 2 * v194);
                    ++v194;
                  }
                  while ( v141 != v194 );
                }
                else
                {
                  v195 = 0;
                }
LABEL_377:
                v172 = v195;
                v227 = ft_mem_realloc(v171, 2, 0, v195 + 1LL, 0, (FT_Error *)&pbyte_len);
                *((_QWORD *)v261 + 159) = v227;
                if ( LODWORD(pbyte_len.stream) )
                {
                  v262[0] = (FT_Error)pbyte_len.stream;
                  Fields = (FT_Error)pbyte_len.stream;
                  goto LABEL_12;
                }
                if ( (_DWORD)v141 )
                {
                  v228 = *((_QWORD *)v261 + 158);
                  if ( (v141 & 3) != 0 )
                  {
                    v229 = -(__int64)(v141 & 3);
                    v230 = v141;
                    do
                    {
                      v231 = *(unsigned __int16 *)(v228 + 2 * v230-- - 2);
                      v227[v231] = v230;
                      ++v229;
                    }
                    while ( v229 );
                  }
                  else
                  {
                    v230 = v141;
                  }
                  if ( v141 - 1 >= 3 )
                  {
                    v232 = v230 + 4;
                    do
                    {
                      v227[*(unsigned __int16 *)(v228 + 2 * v232 - 10)] = v232 - 5;
                      v227[*(unsigned __int16 *)(v228 + 2 * v232 - 12)] = v232 - 6;
                      v227[*(unsigned __int16 *)(v228 + 2 * v232 - 14)] = v232 - 7;
                      v227[*(unsigned __int16 *)(v228 + 2 * v232 - 16)] = v232 - 8;
                      v232 -= 4;
                    }
                    while ( v232 > 4 );
                  }
                }
                v173 = v265 + 1272;
                *((_DWORD *)v261 + 320) = v172;
                *((_DWORD *)v261 + 321) = v141;
                goto LABEL_296;
              }
LABEL_345:
              if ( !v262[0] )
                goto LABEL_369;
              goto LABEL_263;
            }
LABEL_262:
            v262[0] = 3;
            goto LABEL_263;
          }
          *((_QWORD *)v261 + 157) = v108;
          if ( (_DWORD)v108 == 2 )
          {
            if ( (unsigned int)v107 >= 0x58 )
              goto LABEL_262;
            v137 = ft_mem_realloc(*(FT_Memory *)element, 2, 0, v107, 0, v262);
            *((_QWORD *)v261 + 158) = v137;
            if ( v262[0] )
              goto LABEL_263;
            v138 = 2 * v107;
            v139 = cff_expertsubset_charset;
          }
          else if ( (_DWORD)v108 == 1 )
          {
            if ( (unsigned int)v107 >= 0xA7 )
              goto LABEL_262;
            v137 = ft_mem_realloc(*(FT_Memory *)element, 2, 0, v107, 0, v262);
            *((_QWORD *)v261 + 158) = v137;
            if ( v262[0] )
              goto LABEL_263;
            v138 = 2 * v107;
            v139 = cff_expert_charset;
          }
          else
          {
            if ( (unsigned int)v107 >= 0xE6 )
              goto LABEL_262;
            v137 = ft_mem_realloc(*(FT_Memory *)element, 2, 0, v107, 0, v262);
            *((_QWORD *)v261 + 158) = v137;
            if ( v262[0] )
              goto LABEL_263;
            v138 = 2 * v107;
            v139 = cff_isoadobe_charset;
          }
          memcpy(v137, v139, v138);
          goto LABEL_280;
        }
LABEL_203:
        Fields = 3;
      }
LABEL_12:
      if ( v274.stream )
      {
        v18 = v274.stream->memory;
        if ( v274.bytes )
          FT_Stream_ReleaseFrame(v274.stream, &v274.bytes);
        ft_mem_free(v18, v274.offsets);
        memset(&v274, 0, sizeof(v274));
      }
      result = Fields;
      p_error = Fields;
      v19 = v268;
      if ( Fields )
        return result;
      v20 = (unsigned __int16)v269;
      if ( (int)v269 >= 0 )
      {
        *((_QWORD *)v261 + 591) = v277;
        v21 = service;
        *((_QWORD *)v261 + 592) = service;
        v22 = v20;
        cffface->face_index = v20;
        cffface->num_glyphs = *((unsigned int *)v261 + 5);
        if ( !v21 && *((_DWORD *)v261 + 445) == 0xFFFF )
        {
LABEL_20:
          p_error = 11;
          return 11;
        }
        if ( v261[1648] )
        {
          v269 = (FT_Long *)(v265 + 1656);
        }
        else
        {
          if ( v19 )
            units_per_EM = 1000;
          else
            units_per_EM = cffface->units_per_EM;
          v269 = (FT_Long *)(v265 + 1656);
          *((_QWORD *)v261 + 207) = units_per_EM;
        }
        v27 = -*((_QWORD *)v261 + 205);
        if ( v27 < 1 )
          v27 = *((_QWORD *)v261 + 205);
        *(_QWORD *)element = v22;
        if ( v27 == 0x10000 )
        {
          v28 = *((_QWORD *)v261 + 209);
        }
        else
        {
          *((_QWORD *)v261 + 207) = FT_DivFix(*((_QWORD *)v261 + 207), v27);
          *((_QWORD *)v261 + 202) = FT_DivFix(*((_QWORD *)v261 + 202), v27);
          *((_QWORD *)v261 + 204) = FT_DivFix(*((_QWORD *)v261 + 204), v27);
          *((_QWORD *)v261 + 203) = FT_DivFix(*((_QWORD *)v261 + 203), v27);
          *((_QWORD *)v261 + 205) = FT_DivFix(*((_QWORD *)v261 + 205), v27);
          *((_QWORD *)v261 + 208) = FT_DivFix(*((_QWORD *)v261 + 208), v27);
          v28 = FT_DivFix(*((_QWORD *)v261 + 209), v27);
          *((_QWORD *)v261 + 209) = v28;
        }
        *((__int64 *)v261 + 208) >>= 16;
        *((_QWORD *)v261 + 209) = v28 >> 16;
        v29 = *((_DWORD *)v261 + 660);
        if ( v29 )
        {
          v30 = v265 + 1616;
          base_offset = (FT_ULong)(v265 + 1664);
          service = (unsigned int)-v29;
          v277 = &v265[8 * (v29 - 1) + 2648];
          v31 = 0;
          while ( 1 )
          {
            v32 = *(_QWORD *)&v277[8 * v31];
            if ( !*(_BYTE *)(v32 + 96) )
              break;
            if ( v261[1648] )
            {
              if ( (unsigned __int64)*v269 < 2 || (v33 = *(_QWORD *)(v32 + 104), v33 < 2) )
              {
                v33 = 1;
              }
              else if ( *v269 < v33 )
              {
                v33 = *v269;
              }
              FT_Matrix_Multiply_Scaled((const FT_Matrix *)v30, (FT_Matrix *)(v32 + 64), v33);
              FT_Vector_Transform_Scaled((FT_Vector *)(v32 + 112), (const FT_Matrix *)v30, v33);
              v35 = FT_MulDiv(*(_QWORD *)(v32 + 104), *v269, v33);
              goto LABEL_66;
            }
LABEL_67:
            v36 = -*(_QWORD *)(v32 + 88);
            if ( v36 < 1 )
              v36 = *(_QWORD *)(v32 + 88);
            if ( v36 == 0x10000 )
            {
              v37 = (FT_Long *)(v32 + 120);
              v38 = *(_QWORD *)(v32 + 120);
            }
            else
            {
              *(_QWORD *)(v32 + 104) = FT_DivFix(*(_QWORD *)(v32 + 104), v36);
              *(_QWORD *)(v32 + 64) = FT_DivFix(*(_QWORD *)(v32 + 64), v36);
              *(_QWORD *)(v32 + 80) = FT_DivFix(*(_QWORD *)(v32 + 80), v36);
              *(_QWORD *)(v32 + 72) = FT_DivFix(*(_QWORD *)(v32 + 72), v36);
              *(_QWORD *)(v32 + 88) = FT_DivFix(*(_QWORD *)(v32 + 88), v36);
              *(_QWORD *)(v32 + 112) = FT_DivFix(*(_QWORD *)(v32 + 112), v36);
              v37 = (FT_Long *)(v32 + 120);
              v38 = FT_DivFix(*(_QWORD *)(v32 + 120), v36);
              *(_QWORD *)(v32 + 120) = v38;
            }
            *(__int64 *)(v32 + 112) >>= 16;
            *v37 = v38 >> 16;
            if ( (_DWORD)service == (_DWORD)--v31 )
              goto LABEL_73;
          }
          v34 = *(_OWORD *)v30;
          *(__m128i *)(v32 + 80) = _mm_loadu_si128((const __m128i *)v30 + 1);
          *(_OWORD *)(v32 + 64) = v34;
          *(__m128i *)(v32 + 112) = _mm_loadu_si128((const __m128i *)base_offset);
          v35 = *v269;
LABEL_66:
          *(_QWORD *)(v32 + 104) = v35;
          goto LABEL_67;
        }
LABEL_73:
        v39 = v268;
        v40 = v261;
        if ( !(_BYTE)v268 )
          goto LABEL_171;
        cffface->num_faces = *((unsigned int *)v261 + 4);
        if ( *((_DWORD *)v261 + 445) == 0xFFFF )
          v41 = *((_DWORD *)v261 + 326);
        else
          v41 = *((_DWORD *)v261 + 320) + 1;
        cffface->num_glyphs = v41;
        cffface->bbox.xMin = *((__int64 *)v261 + 211) >> 16;
        v42 = *((__int64 *)v261 + 212) >> 16;
        cffface->bbox.yMin = v42;
        cffface->bbox.xMax = (*((_QWORD *)v261 + 213) + 0xFFFFLL) >> 16;
        v43 = (*((_QWORD *)v261 + 214) + 0xFFFFLL) >> 16;
        cffface->bbox.yMax = v43;
        v44 = *((_QWORD *)v261 + 207);
        cffface->units_per_EM = v44;
        cffface->ascender = v43;
        cffface->descender = v42;
        v45 = (__int16)v43 - (__int16)v42;
        if ( (__int16)(12 * (unsigned int)(unsigned __int16)v44 / 0xA) >= v45 )
          LOWORD(v45) = 12 * (unsigned int)(unsigned __int16)v44 / 0xA;
        cffface->height = v45;
        cffface->underline_position = *((_WORD *)v261 + 797);
        cffface->underline_thickness = *((_WORD *)v261 + 801);
        v46 = (FT_Stream *)(v265 + 32);
        v47 = *(FT_MemoryRec_ **)(*((_QWORD *)v261 + 4) + 56LL);
        v48 = *(CFF_IndexRec_ **)element;
        v262[0] = cff_index_access_element(
                    (CFF_Index)(v265 + 32),
                    element[0],
                    (FT_Byte **)&v274,
                    (FT_ULong *)&pbyte_len);
        if ( v262[0] )
        {
          family_name = 0;
        }
        else
        {
          v50 = v46;
          v51 = pbyte_len.stream;
          v48 = (CFF_IndexRec_ *)((char *)&pbyte_len.stream->base + 1);
          v52 = (FT_String *)ft_mem_alloc(v47, (FT_Long)&pbyte_len.stream->base + 1, v262);
          family_name = v52;
          if ( !v262[0] )
          {
            v48 = (CFF_IndexRec_ *)v274.stream;
            memcpy(v52, v274.stream, (size_t)v51);
            *((_BYTE *)&v51->base + (_QWORD)family_name) = 0;
          }
          if ( !*((_QWORD *)v261 + 10) )
          {
            v48 = &v274;
            FT_Stream_ReleaseFrame(*v50, (FT_Byte **)&v274);
          }
        }
        cffface->family_name = family_name;
        if ( !family_name )
        {
          v69 = *((_DWORD *)v261 + 464);
          if ( v69 != 0xFFFF )
          {
            if ( v69 < 0x187 )
            {
              v88 = *((_QWORD *)v261 + 592);
              if ( !v88 )
                goto LABEL_153;
              v71 = (const char *)(*(__int64 (**)(void))(v88 + 40))();
              if ( !v71 )
                goto LABEL_153;
            }
            else
            {
              v70 = v69 - 391;
              if ( *((_DWORD *)v261 + 382) <= v70 )
                goto LABEL_153;
              v71 = *(const char **)(*((_QWORD *)v261 + 192) + 8LL * v70);
              if ( !v71 )
                goto LABEL_153;
            }
            cffface->family_name = (FT_String *)ft_mem_strdup(memory, v71, (FT_Error *)&v274);
          }
LABEL_153:
          v76 = (char *)ft_mem_strdup(memory, "Regular", (FT_Error *)&v274);
          goto LABEL_154;
        }
        v53 = *((_DWORD *)v261 + 391);
        if ( v53 == 0xFFFF )
          goto LABEL_87;
        if ( v53 < 0x187 )
        {
          v74 = *((_QWORD *)v261 + 592);
          if ( v74 )
          {
            v54 = (const char *)(*(__int64 (**)(void))(v74 + 40))();
            family_name = cffface->family_name;
LABEL_88:
            v55 = strlen(family_name);
            if ( v55 >= 6 )
            {
              v57 = (unsigned int)(v55 + 1);
              v59 = v55 + 26;
              v58 = 0;
              v60 = v57;
              do
              {
                if ( family_name[6] != 43 )
                  break;
                if ( (unsigned __int8)(family_name[5] - 65) > 0x19u )
                  break;
                if ( (unsigned __int8)(family_name[4] - 65) > 0x19u )
                  break;
                if ( (unsigned __int8)(family_name[3] - 65) > 0x19u )
                  break;
                if ( (unsigned __int8)(family_name[2] - 65) > 0x19u )
                  break;
                if ( (unsigned __int8)(*family_name - 65) > 0x19u )
                  break;
                if ( (unsigned __int8)(family_name[1] - 65) > 0x19u )
                  break;
                v48 = (CFF_IndexRec_ *)(unsigned int)v60;
                if ( v60 < 8 )
                  break;
                v56 = (unsigned int)(v57 - 7 * v58);
                v61 = v56 - 7;
                if ( (unsigned __int64)(v56 - 7) >= 0x20 )
                {
                  v56 = ((_BYTE)v57 - 7 * (_BYTE)v58 + 25) & 0x1F;
                  v62 = v61 - v56 + 7;
                  v63 = 0;
                  do
                  {
                    v64 = _mm_loadu_si128((const __m128i *)(&v63->off_size + (_QWORD)family_name + 3));
                    *(__m128i *)((char *)&v63->stream + (_QWORD)family_name) = _mm_loadu_si128((const __m128i *)((char *)&v63->stream + (_QWORD)family_name + 7));
                    *(__m128i *)((char *)&v63->count + (_QWORD)family_name) = v64;
                    v63 = (CFF_IndexRec_ *)((char *)v63 + 32);
                  }
                  while ( (CFF_IndexRec_ *)((char *)v48 - (v59 & 0x1F) - 7) != v63 );
                  if ( (((_BYTE)v57 - 7 * (_BYTE)v58 + 25) & 0x1F) == 0 )
                    goto LABEL_104;
                }
                else
                {
                  v62 = 7;
                }
                do
                {
                  family_name[v62 - 7] = family_name[v62];
                  ++v62;
                }
                while ( v48 != (CFF_IndexRec_ *)v62 );
LABEL_104:
                v60 = (_DWORD)v48 - 7;
                v58 = (unsigned int)(v58 + 1);
                v59 += 25;
              }
              while ( (int)v48 > 13 );
            }
            v65 = *((unsigned int *)v261 + 392);
            if ( !(_DWORD)v65 )
              goto LABEL_110;
            if ( (_DWORD)v65 == 0xFFFF )
              goto LABEL_107;
            if ( (unsigned int)v65 < 0x187 )
            {
              v75 = *((_QWORD *)v261 + 592);
              if ( v75 )
              {
                v66 = (*(__int64 (__fastcall **)(__int64, CFF_IndexRec_ *, __int64, __int64, __int64, __int64))(v75 + 40))(
                        v65,
                        v48,
                        v56,
                        v75,
                        v57,
                        v58);
LABEL_108:
                if ( v66 )
                  family_name = (FT_String *)v66;
LABEL_110:
                if ( !v54 )
                  goto LABEL_153;
                if ( !family_name )
                  goto LABEL_153;
                v67 = *v54;
                if ( !*v54 )
                  goto LABEL_153;
                while ( 1 )
                {
                  while ( 1 )
                  {
                    v68 = *family_name;
                    if ( v67 != *family_name )
                      break;
                    ++family_name;
LABEL_121:
                    v67 = *++v54;
                    if ( !v67 )
                      goto LABEL_153;
                  }
                  if ( v67 == 32 || v67 == 45 )
                    goto LABEL_121;
                  if ( v68 != 32 && v68 != 45 )
                  {
                    if ( !v68 )
                    {
                      v76 = (char *)ft_mem_strdup(memory, v54, (FT_Error *)&v274);
                      v77 = cffface->family_name;
                      v78 = strlen(v77);
                      v79 = strlen(v76);
                      if ( v78 > v79 )
                      {
                        if ( v79 > 0 )
                        {
                          v80 = 0;
                          v81 = 0;
                          while ( v77[v78 - 1 + v80] == v76[v79 - 1 + v80] )
                          {
                            ++v81;
                            --v80;
                            if ( v79 <= v81 )
                              goto LABEL_144;
                          }
                          v39 = v268;
                          v40 = v261;
LABEL_154:
                          cffface->style_name = v76;
                          v89 = 8 * (unsigned int)(unsigned __int8)v272 + 2069;
                          if ( !v40[1576] )
                            v89 = 8 * (unsigned int)(unsigned __int8)v272 + 2065;
                          cffface->face_flags |= v89;
                          v90 = *((_QWORD *)v40 + 198) != 0;
                          v91 = *((_DWORD *)v40 + 393);
                          if ( v91 == 0xFFFF )
                          {
LABEL_157:
                            style_name = cffface->style_name;
                            if ( style_name
                              && (!strncmp(cffface->style_name, "Bold", 4u) || !strncmp(style_name, "Black", 5u)) )
                            {
                              LODWORD(v90) = v90 | 2;
                            }
                          }
                          else
                          {
                            if ( v91 < 0x187 )
                            {
                              v95 = *((_QWORD *)v40 + 592);
                              if ( !v95 )
                                goto LABEL_157;
                              v94 = (const char *)(*(__int64 (**)(void))(v95 + 40))();
                              if ( !v94 )
                                goto LABEL_157;
                            }
                            else
                            {
                              v93 = v91 - 391;
                              if ( *((_DWORD *)v40 + 382) <= v93 )
                                goto LABEL_157;
                              v94 = *(const char **)(*((_QWORD *)v40 + 192) + 8LL * v93);
                              if ( !v94 )
                                goto LABEL_157;
                            }
                            if ( strcmp(v94, "Bold") && strcmp(v94, "Black") )
                              goto LABEL_157;
                            LODWORD(v90) = v90 | 2;
                            if ( (v90 & 2) == 0 )
                              goto LABEL_157;
                          }
                          cffface->style_flags = (unsigned int)v90;
LABEL_171:
                          v96 = *((_DWORD *)v40 + 445);
                          if ( v96 == 0xFFFF || v39 )
                          {
                            v97 = 4096;
                            if ( v96 == 0xFFFF )
                              v97 = 512;
                            cffface->face_flags |= v97;
                          }
                          num_charmaps = (unsigned int)cffface->num_charmaps;
                          if ( cffface->num_charmaps )
                          {
                            v99 = 0;
                            do
                            {
                              v100 = cffface->charmaps[v99];
                              platform_id = v100->platform_id;
                              if ( platform_id == 3 )
                              {
                                if ( v100->encoding_id == 1 )
                                  goto LABEL_190;
                              }
                              else if ( !(_WORD)platform_id )
                              {
                                goto LABEL_190;
                              }
                              ++v99;
                            }
                            while ( (unsigned int)v99 < (unsigned int)num_charmaps );
                          }
                          if ( !v39 || *((_DWORD *)v40 + 445) == 0xFFFF )
                          {
                            v274.stream = (FT_Stream)cffface;
                            v274.start = 0x10003756E6963LL;
                            v102 = FT_CMap_New(&cff_cmap_unicode_class_rec, 0, (FT_CharMap)&v274, 0);
                            p_error = v102;
                            if ( !v102 || (unsigned __int8)v102 == 163 )
                            {
                              p_error = 0;
                              if ( !cffface->charmap && (_DWORD)num_charmaps != cffface->num_charmaps )
                                cffface->charmap = cffface->charmaps[num_charmaps];
LABEL_190:
                              if ( *((_DWORD *)v40 + 54) )
                              {
                                v274.stream = (FT_Stream)cffface;
                                WORD2(v274.start) = 7;
                                v103 = *((_QWORD *)v40 + 26);
                                if ( v103 )
                                {
                                  if ( v103 == 1 )
                                  {
                                    HIWORD(v274.start) = 1;
                                    v104 = 1094992453;
                                  }
                                  else
                                  {
                                    HIWORD(v274.start) = 2;
                                    v104 = 1094992451;
                                  }
                                }
                                else
                                {
                                  HIWORD(v274.start) = 0;
                                  v104 = 1094995778;
                                }
                                LODWORD(v274.start) = v104;
                                return FT_CMap_New(&cff_cmap_encoding_class_rec, 0, (FT_CharMap)&v274, 0);
                              }
                            }
                          }
                          return p_error;
                        }
LABEL_144:
                        v82 = v78 + ~v79;
                        v39 = v268;
                        if ( v82 > 0 )
                        {
                          v83 = v82;
                          v84 = ((__int64)v82 << 32) + 0x100000000LL;
                          v85 = v83 + 1;
                          v86 = 0x8000000000002801LL;
                          while ( 1 )
                          {
                            v87 = v77[v85 - 1] - 32;
                            if ( v87 > 0x3Fu || !_bittest64((const __int64 *)&v86, v87) )
                              break;
                            v84 -= 0x100000000LL;
                            if ( --v85 <= 1 )
                              goto LABEL_200;
                          }
                          v77[v84 >> 32] = 0;
                        }
                      }
LABEL_200:
                      v40 = v261;
                      if ( v76 )
                        goto LABEL_154;
                    }
                    goto LABEL_153;
                  }
                  ++family_name;
                  if ( !v67 )
                    goto LABEL_153;
                }
              }
            }
            else
            {
              v73 = v65 - 391;
              if ( *((_DWORD *)v261 + 382) > v73 )
              {
                v66 = *(_QWORD *)(*((_QWORD *)v261 + 192) + 8LL * v73);
                goto LABEL_108;
              }
            }
LABEL_107:
            v66 = 0;
            goto LABEL_108;
          }
        }
        else
        {
          v72 = v53 - 391;
          if ( *((_DWORD *)v261 + 382) > v72 )
          {
            v54 = *(const char **)(*((_QWORD *)v261 + 192) + 8LL * v72);
            goto LABEL_88;
          }
        }
LABEL_87:
        v54 = 0;
        goto LABEL_88;
      }
      return 0;
    }
    v135 = pbyte_len.count;
    if ( pbyte_len.count )
    {
      if ( pbyte_len.count >= 4 )
      {
        v136 = pbyte_len.count & 0xFFFFFFFC;
        if ( v136 == 4 )
        {
          v162 = _mm_slli_si128((__m128i)1uLL, 8);
          v163 = 0;
        }
        else
        {
          v161 = (((unsigned __int8)((unsigned __int64)(v136 - 4) >> 2) + 1) & 1)
               - (((unsigned __int64)(v136 - 4) >> 2)
                + 1);
          v162 = _mm_slli_si128((__m128i)1uLL, 8);
          v163 = 0;
          v164 = _mm_load_si128((const __m128i *)&xmmword_3E81E0);
          v165 = _mm_shuffle_epi32((__m128i)(unsigned __int64)v134, 68);
          v166 = _mm_load_si128((const __m128i *)&xmmword_3E5B00);
          v167 = _mm_load_si128((const __m128i *)&xmmword_3EB140);
          v168 = _mm_load_si128((const __m128i *)&xmmword_3E7C70);
          v169 = _mm_load_si128((const __m128i *)&xmmword_3EAE40);
          do
          {
            v170 = _mm_add_epi64(
                     _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v162, 0x20u), v164), 0x20u),
                     _mm_add_epi64(_mm_mul_epu32(v162, v164), v165));
            *(__m128i *)&v261[8 * v163 + 2648] = v170;
            *(__m128i *)&v261[8 * v163 + 2664] = _mm_add_epi64(v170, v166);
            *(__m128i *)&v261[8 * v163 + 2680] = _mm_add_epi64(v170, v167);
            *(__m128i *)&v261[8 * v163 + 2696] = _mm_add_epi64(v170, v168);
            v163 += 8;
            v162 = _mm_add_epi64(v162, v169);
            v161 += 2LL;
          }
          while ( v161 );
        }
        if ( (((unsigned __int8)((unsigned __int64)(v136 - 4) >> 2) + 1) & 1) != 0 )
        {
          v181 = _mm_load_si128((const __m128i *)&xmmword_3E81E0);
          v182 = _mm_add_epi64(
                   _mm_add_epi64(_mm_shuffle_epi32((__m128i)(unsigned __int64)v134, 68), _mm_mul_epu32(v162, v181)),
                   _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v162, 0x20u), v181), 0x20u));
          v183 = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_3E5B00), v182);
          *(__m128i *)&v261[8 * v163 + 2648] = v182;
          *(__m128i *)&v261[8 * v163 + 2664] = v183;
        }
        if ( v136 == v135 )
        {
LABEL_317:
          v188 = 0;
          while ( 1 )
          {
            v189 = cff_subfont_load(
                     *(CFF_SubFont *)&v261[8 * v188 + 2648],
                     &pbyte_len,
                     v188,
                     stream,
                     base_offset,
                     library);
            Fields = v189;
            if ( v189 )
              break;
            if ( ++v188 >= (unsigned __int64)pbyte_len.count )
              goto LABEL_320;
          }
          Frame = v189;
          goto LABEL_324;
        }
      }
      else
      {
        v136 = 0;
      }
      v184 = v135 - v136;
      v185 = (__int64)&v265[8 * v136 + 2648];
      v186 = &v134[1088 * v136];
      v187 = 0;
      do
      {
        *(_QWORD *)(v185 + 8 * v187++) = v186;
        v186 += 1088;
      }
      while ( v184 != v187 );
      goto LABEL_317;
    }
LABEL_320:
    v190 = *((_DWORD *)v261 + 326);
    Frame = FT_Stream_Seek(stream, base_offset + *((_QWORD *)v261 + 231));
    v262[0] = Frame;
    if ( Frame || (v191 = FT_Stream_ReadChar(stream, v262), (Frame = v262[0]) != 0) )
    {
LABEL_322:
      Fields = Frame;
      goto LABEL_324;
    }
    v261[4696] = v191;
    *((_DWORD *)v261 + 1180) = 0;
    if ( v191 )
    {
      if ( v191 != 3 )
        goto LABEL_351;
      v193 = FT_Stream_ReadUShort(stream, v262);
      Frame = v262[0];
      if ( v262[0] )
        goto LABEL_322;
      if ( !v193 )
      {
LABEL_351:
        v262[0] = 3;
        Frame = 3;
        goto LABEL_322;
      }
      v190 = 3 * v193 + 2;
    }
    *((_DWORD *)v261 + 1178) = v190;
    Frame = FT_Stream_ExtractFrame(stream, v190, (FT_Byte **)v265 + 588);
    v262[0] = Frame;
    goto LABEL_322;
  }
  return result;
}


// Address: 0x27ef560 | Name: cff_face_done
void __fastcall cff_face_done(FT_Face cffface)
{
  FT_Memory memory; // rbp
  FT_Pos xMax; // rax
  __int64 v3; // r14
  FT_MemoryRec_ *v4; // r13
  FT_StreamRec_ *v5; // rdi
  FT_MemoryRec_ *v6; // r12
  FT_StreamRec_ *v7; // rdi
  FT_MemoryRec_ *v8; // r12
  FT_StreamRec_ *v9; // rdi
  FT_MemoryRec_ *v10; // r12
  FT_StreamRec_ *v11; // rdi
  FT_MemoryRec_ *v12; // r12
  unsigned int v13; // eax
  unsigned __int64 i; // rbp
  __int64 v15; // rbx
  FT_StreamRec_ *v16; // rdi
  FT_MemoryRec_ *v17; // r12
  FT_MemoryRec_ *v18; // rbx
  FT_StreamRec_ *v19; // rdi
  FT_MemoryRec_ *v20; // rbx
  void (__fastcall *v21)(_QWORD); // rax
  FT_MemoryRec_ *v22; // [rsp+8h] [rbp-40h]

  if ( cffface )
  {
    memory = cffface->memory;
    xMax = cffface[3].bbox.xMax;
    if ( xMax )
      (*(void (__fastcall **)(FT_Face))(xMax + 24))(cffface);
    v3 = *(_QWORD *)&cffface[4].num_charmaps;
    if ( v3 )
    {
      v22 = memory;
      v4 = *(FT_MemoryRec_ **)(v3 + 8);
      v5 = *(FT_StreamRec_ **)(v3 + 144);
      if ( v5 )
      {
        v6 = v5->memory;
        if ( *(_QWORD *)(v3 + 192) )
          FT_Stream_ReleaseFrame(v5, (FT_Byte **)(v3 + 192));
        ft_mem_free(v6, *(const void **)(v3 + 184));
        *(_OWORD *)(v3 + 176) = 0;
        *(_OWORD *)(v3 + 160) = 0;
        *(_OWORD *)(v3 + 144) = 0;
        *(_QWORD *)(v3 + 192) = 0;
      }
      v7 = *(FT_StreamRec_ **)(v3 + 1344);
      if ( v7 )
      {
        v8 = v7->memory;
        if ( *(_QWORD *)(v3 + 1392) )
          FT_Stream_ReleaseFrame(v7, (FT_Byte **)(v3 + 1392));
        ft_mem_free(v8, *(const void **)(v3 + 1384));
        *(_OWORD *)(v3 + 1376) = 0;
        *(_OWORD *)(v3 + 1360) = 0;
        *(_OWORD *)(v3 + 1344) = 0;
        *(_QWORD *)(v3 + 1392) = 0;
      }
      v9 = *(FT_StreamRec_ **)(v3 + 32);
      if ( v9 )
      {
        v10 = v9->memory;
        if ( *(_QWORD *)(v3 + 80) )
          FT_Stream_ReleaseFrame(v9, (FT_Byte **)(v3 + 80));
        ft_mem_free(v10, *(const void **)(v3 + 72));
        *(_OWORD *)(v3 + 64) = 0;
        *(_OWORD *)(v3 + 48) = 0;
        *(_OWORD *)(v3 + 32) = 0;
        *(_QWORD *)(v3 + 80) = 0;
      }
      v11 = *(FT_StreamRec_ **)(v3 + 1288);
      if ( v11 )
      {
        v12 = v11->memory;
        if ( *(_QWORD *)(v3 + 1336) )
          FT_Stream_ReleaseFrame(v11, (FT_Byte **)(v3 + 1336));
        ft_mem_free(v12, *(const void **)(v3 + 1328));
        *(_OWORD *)(v3 + 1320) = 0;
        *(_OWORD *)(v3 + 1304) = 0;
        *(_OWORD *)(v3 + 1288) = 0;
        *(_QWORD *)(v3 + 1336) = 0;
      }
      v13 = *(_DWORD *)(v3 + 2640);
      if ( v13 )
      {
        for ( i = 0; i < v13; ++i )
        {
          v15 = *(_QWORD *)(v3 + 8 * i + 2648);
          if ( v15 )
          {
            v16 = *(FT_StreamRec_ **)(v15 + 1024);
            if ( v16 )
            {
              v17 = v16->memory;
              if ( *(_QWORD *)(v15 + 1072) )
                FT_Stream_ReleaseFrame(v16, (FT_Byte **)(v15 + 1072));
              ft_mem_free(v17, *(const void **)(v15 + 1064));
              *(_OWORD *)(v15 + 1056) = 0;
              *(_OWORD *)(v15 + 1040) = 0;
              *(_OWORD *)(v15 + 1024) = 0;
              *(_QWORD *)(v15 + 1072) = 0;
            }
            ft_mem_free(v4, *(const void **)(v15 + 1080));
            *(_QWORD *)(v15 + 1080) = 0;
            v13 = *(_DWORD *)(v3 + 2640);
          }
        }
        ft_mem_free(v4, *(const void **)(v3 + 2648));
        *(_QWORD *)(v3 + 2648) = 0;
      }
      *(_DWORD *)(v3 + 200) = 0;
      *(_QWORD *)(v3 + 208) = 0;
      *(_DWORD *)(v3 + 216) = 0;
      v18 = *(FT_MemoryRec_ **)(*(_QWORD *)v3 + 56LL);
      ft_mem_free(v18, *(const void **)(v3 + 1272));
      *(_QWORD *)(v3 + 1272) = 0;
      *(_DWORD *)(v3 + 1280) = 0;
      ft_mem_free(v18, *(const void **)(v3 + 1264));
      *(_DWORD *)(v3 + 1248) = 0;
      *(_OWORD *)(v3 + 1256) = 0;
      v19 = *(FT_StreamRec_ **)(v3 + 2576);
      if ( v19 )
      {
        v20 = v19->memory;
        if ( *(_QWORD *)(v3 + 2624) )
          FT_Stream_ReleaseFrame(v19, (FT_Byte **)(v3 + 2624));
        ft_mem_free(v20, *(const void **)(v3 + 2616));
        *(_OWORD *)(v3 + 2608) = 0;
        *(_OWORD *)(v3 + 2592) = 0;
        *(_OWORD *)(v3 + 2576) = 0;
        *(_QWORD *)(v3 + 2624) = 0;
      }
      ft_mem_free(v4, *(const void **)(v3 + 2632));
      *(_QWORD *)(v3 + 2632) = 0;
      if ( *(_QWORD *)(v3 + 4704) )
        FT_Stream_ReleaseFrame(*(FT_Stream *)v3, (FT_Byte **)(v3 + 4704));
      *(_DWORD *)(v3 + 4712) = 0;
      *(_BYTE *)(v3 + 4696) = 0;
      *(_DWORD *)(v3 + 4700) = 0;
      ft_mem_free(v4, *(const void **)(v3 + 4744));
      *(_QWORD *)(v3 + 4744) = 0;
      ft_mem_free(v4, *(const void **)(v3 + 1512));
      *(_QWORD *)(v3 + 1512) = 0;
      ft_mem_free(v4, *(const void **)(v3 + 1520));
      *(_QWORD *)(v3 + 1520) = 0;
      ft_mem_free(v4, *(const void **)(v3 + 1536));
      *(_QWORD *)(v3 + 1536) = 0;
      ft_mem_free(v4, *(const void **)(v3 + 1544));
      *(_QWORD *)(v3 + 1544) = 0;
      v21 = *(void (__fastcall **)(_QWORD))(v3 + 4776);
      if ( v21 )
      {
        v21(*(_QWORD *)(v3 + 4768));
        ft_mem_free(v4, *(const void **)(v3 + 4768));
        *(_QWORD *)(v3 + 4768) = 0;
      }
      ft_mem_free(v22, *(const void **)&cffface[4].num_charmaps);
      *(_QWORD *)&cffface[4].num_charmaps = 0;
    }
  }
}


// Address: 0x27ef9b0 | Name: cff_size_init
FT_Error __fastcall cff_size_init(FT_Size cffsize)
{
  __int64 (__fastcall **v1)(FT_Module); // rbp
  FT_Module Module; // rax
  __int64 v3; // rax
  __int64 (__fastcall **v4)(FT_Memory, PS_PrivateRec_ *, FT_Size_InternalRec_ *); // r14
  __int64 v5; // rbp
  FT_Size_InternalRec_ *v6; // r15
  FT_Error result; // eax
  FT_Size_InternalRec_ *v8; // rax
  __int64 v9; // r15
  char *v10; // rbp
  __int64 v11; // r13
  FT_Error p_error; // [rsp+4h] [rbp-124h] BYREF
  FT_Size_InternalRec_ *v13; // [rsp+8h] [rbp-120h]
  __int64 v14; // [rsp+10h] [rbp-118h]
  PS_PrivateRec_ priv; // [rsp+18h] [rbp-110h] BYREF

  p_error = 0;
  v1 = *(__int64 (__fastcall ***)(FT_Module))(*(_QWORD *)&cffsize->face[4].num_charmaps + 4728LL);
  Module = FT_Get_Module(cffsize->face->driver->root.library, "pshinter");
  if ( !v1 || !Module || !*v1 || (v3 = (*v1)(Module)) == 0 )
  {
LABEL_12:
    cffsize[1].face = (FT_Face)0xFFFFFFFFLL;
    return 0;
  }
  v4 = (__int64 (__fastcall **)(FT_Memory, PS_PrivateRec_ *, FT_Size_InternalRec_ *))v3;
  v5 = *(_QWORD *)&cffsize->face[4].num_charmaps;
  v6 = (FT_Size_InternalRec_ *)ft_mem_alloc(cffsize->face->memory, 2056, &p_error);
  result = p_error;
  if ( !p_error )
  {
    cff_make_private_dict((CFF_SubFont)(v5 + 1552), &priv);
    result = (*v4)(cffsize->face->memory, &priv, v6);
    p_error = result;
    if ( !result )
    {
      v14 = v5;
      v8 = v6;
      v9 = *(unsigned int *)(v5 + 2640);
      v13 = v8;
      v10 = (char *)v8 + 8;
      while ( v9 )
      {
        v11 = (unsigned int)(v9 - 1);
        cff_make_private_dict(*(CFF_SubFont *)(v14 + 8 * v11 + 2648), &priv);
        result = (*v4)(cffsize->face->memory, &priv, (FT_Size_InternalRec_ *)&v10[8 * v11]);
        p_error = result;
        --v9;
        if ( result )
          return result;
      }
      cffsize->internal = v13;
      goto LABEL_12;
    }
  }
  return result;
}


// Address: 0x27efb30 | Name: cff_size_done
void __fastcall cff_size_done(FT_Size cffsize)
{
  FT_Size_Internal internal; // r14
  __int64 v2; // r15
  __int64 (__fastcall **v3)(FT_Module); // rbx
  FT_Module Module; // rax
  __int64 v5; // rax
  __int64 v6; // r12
  int v7; // eax
  int v8; // r15d
  __int64 v9; // r14
  __int64 v10; // rbx

  internal = cffsize->internal;
  if ( internal )
  {
    v2 = *(_QWORD *)&cffsize->face[4].num_charmaps;
    v3 = *(__int64 (__fastcall ***)(FT_Module))(v2 + 4728);
    Module = FT_Get_Module(cffsize->face->driver->root.library, "pshinter");
    if ( v3 )
    {
      if ( Module )
      {
        if ( *v3 )
        {
          v5 = (*v3)(Module);
          if ( v5 )
          {
            v6 = v5;
            (*(void (__fastcall **)(_QWORD))(v5 + 16))(*(_QWORD *)internal);
            v7 = *(_DWORD *)(v2 + 2640);
            if ( v7 )
            {
              v8 = -v7;
              v9 = (__int64)internal + 8 * (unsigned int)(v7 - 1) + 8;
              v10 = 0;
              do
                (*(void (__fastcall **)(_QWORD))(v6 + 16))(*(_QWORD *)(v9 + 8 * v10--));
              while ( v8 != (_DWORD)v10 );
            }
          }
        }
      }
    }
  }
}


// Address: 0x27efbd0 | Name: cff_slot_init
FT_Error __fastcall cff_slot_init(FT_GlyphSlot slot)
{
  FT_Face face; // rax
  __int64 v2; // rbx
  FT_Module Module; // rax

  face = slot->face;
  v2 = *(_QWORD *)(*(_QWORD *)&face[4].num_charmaps + 4728LL);
  if ( v2 )
  {
    Module = FT_Get_Module(face->driver->root.library, "pshinter");
    if ( Module )
      slot->internal->glyph_hints = (void *)(*(__int64 (__fastcall **)(FT_Module))(v2 + 16))(Module);
  }
  return 0;
}


// Address: 0x27efc30 | Name: cff_slot_done
void __fastcall cff_slot_done(FT_GlyphSlot slot)
{
  slot->internal->glyph_hints = 0;
}


// Address: 0x27f0ba0 | Name: cff_size_request
FT_Error __fastcall cff_size_request(FT_Size size, FT_Size_Request req)
{
  FT_Face face; // rdi
  __int64 (__fastcall **v4)(FT_Module); // rbx
  FT_Module Module; // rax
  __int64 v6; // rbx
  FT_Size_Internal internal; // rbp
  FT_Long v8; // r12
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v12; // r14
  __int64 v13; // rax
  FT_Long v14; // rbx
  FT_Fixed x_scale; // r13
  FT_Fixed y_scale; // rdx
  __int64 v18; // [rsp+8h] [rbp-50h]
  char *v19; // [rsp+10h] [rbp-48h]
  int v20; // [rsp+18h] [rbp-40h]
  FT_ULong v21[7]; // [rsp+20h] [rbp-38h] BYREF

  face = size->face;
  if ( (face->face_flags & 2) != 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(FT_Face, FT_Size_Request, FT_ULong *))(face[3].bbox.xMax + 208))(
            face,
            req,
            v21) )
    {
      cff_size_select(size, v21[0]);
      return 0;
    }
    size[1].face = (FT_Face)0xFFFFFFFFLL;
    face = size->face;
  }
  FT_Request_Metrics(face, req);
  v4 = *(__int64 (__fastcall ***)(FT_Module))(*(_QWORD *)&size->face[4].num_charmaps + 4728LL);
  Module = FT_Get_Module(size->face->driver->root.library, "pshinter");
  if ( v4 )
  {
    if ( Module )
    {
      if ( *v4 )
      {
        v18 = (*v4)(Module);
        if ( v18 )
        {
          v6 = *(_QWORD *)&size->face[4].num_charmaps;
          internal = size->internal;
          v8 = *(_QWORD *)(v6 + 1656);
          (*(void (__fastcall **)(_QWORD, FT_Fixed, FT_Fixed, _QWORD, _QWORD))(v18 + 8))(
            *(_QWORD *)internal,
            size->metrics.x_scale,
            size->metrics.y_scale,
            0,
            0);
          v9 = *(_DWORD *)(v6 + 2640);
          if ( v9 )
          {
            v20 = -v9;
            v10 = (unsigned int)(v9 - 1);
            v19 = (char *)internal + 8 * v10 + 8;
            v11 = v6 + 8 * v10 + 2648;
            v12 = 0;
            do
            {
              v13 = *(_QWORD *)(v11 + 8 * v12);
              v14 = *(_QWORD *)(v13 + 104);
              x_scale = size->metrics.x_scale;
              if ( v8 == v14 )
              {
                y_scale = size->metrics.y_scale;
              }
              else
              {
                x_scale = FT_MulDiv(size->metrics.x_scale, v8, *(_QWORD *)(v13 + 104));
                y_scale = FT_MulDiv(size->metrics.y_scale, v8, v14);
              }
              (*(void (__fastcall **)(_QWORD, FT_Fixed, FT_Fixed, _QWORD, _QWORD))(v18 + 8))(
                *(_QWORD *)&v19[8 * v12--],
                x_scale,
                y_scale,
                0,
                0);
            }
            while ( v20 != (_DWORD)v12 );
          }
        }
      }
    }
  }
  return 0;
}


// Address: 0x27f0d40 | Name: cff_size_select
FT_Error __fastcall cff_size_select(FT_Size size, FT_ULong strike_index)
{
  __int64 (__fastcall **v2)(FT_Module); // rbx
  FT_Module Module; // rax
  __int64 v4; // rbx
  FT_Size_Internal internal; // rbp
  FT_Long v6; // r15
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rbp
  __int64 v10; // r14
  __int64 v11; // rax
  FT_Long v12; // rbx
  FT_Fixed x_scale; // r13
  FT_Fixed y_scale; // rdx
  __int64 v16; // [rsp+0h] [rbp-48h]
  char *v17; // [rsp+8h] [rbp-40h]
  int v18; // [rsp+10h] [rbp-38h]

  size[1].face = (FT_Face)strike_index;
  FT_Select_Metrics(size->face, strike_index);
  v2 = *(__int64 (__fastcall ***)(FT_Module))(*(_QWORD *)&size->face[4].num_charmaps + 4728LL);
  Module = FT_Get_Module(size->face->driver->root.library, "pshinter");
  if ( v2 )
  {
    if ( Module )
    {
      if ( *v2 )
      {
        v16 = (*v2)(Module);
        if ( v16 )
        {
          v4 = *(_QWORD *)&size->face[4].num_charmaps;
          internal = size->internal;
          v6 = *(_QWORD *)(v4 + 1656);
          (*(void (__fastcall **)(_QWORD, FT_Fixed, FT_Fixed, _QWORD, _QWORD))(v16 + 8))(
            *(_QWORD *)internal,
            size->metrics.x_scale,
            size->metrics.y_scale,
            0,
            0);
          v7 = *(_DWORD *)(v4 + 2640);
          if ( v7 )
          {
            v18 = -v7;
            v8 = (unsigned int)(v7 - 1);
            v17 = (char *)internal + 8 * v8 + 8;
            v9 = v4 + 8 * v8 + 2648;
            v10 = 0;
            do
            {
              v11 = *(_QWORD *)(v9 + 8 * v10);
              v12 = *(_QWORD *)(v11 + 104);
              x_scale = size->metrics.x_scale;
              if ( v6 == v12 )
              {
                y_scale = size->metrics.y_scale;
              }
              else
              {
                x_scale = FT_MulDiv(size->metrics.x_scale, v6, *(_QWORD *)(v11 + 104));
                y_scale = FT_MulDiv(size->metrics.y_scale, v6, v12);
              }
              (*(void (__fastcall **)(_QWORD, FT_Fixed, FT_Fixed, _QWORD, _QWORD))(v16 + 8))(
                *(_QWORD *)&v17[8 * v10--],
                x_scale,
                y_scale,
                0,
                0);
            }
            while ( v18 != (_DWORD)v10 );
          }
        }
      }
    }
  }
  return 0;
}


// Address: 0x27f8de0 | Name: cff_make_private_dict
void __fastcall cff_make_private_dict(CFF_SubFont subfont, PS_Private priv)
{
  __int64 num_blue_values; // r10
  __int64 v3; // r9
  unsigned __int64 v4; // rcx
  __int64 v5; // rdx
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 num_other_blues; // r10
  __int64 v12; // r9
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  __m128i v15; // xmm1
  __m128i v16; // xmm1
  __m128i v17; // xmm1
  __int64 v18; // r10
  __int64 v19; // rax
  __int64 num_family_blues; // r10
  __int64 v21; // r9
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  __m128i v24; // xmm1
  __m128i v25; // xmm1
  __m128i v26; // xmm1
  __int64 v27; // r10
  __int64 v28; // rax
  __int64 num_family_other_blues; // r10
  __int64 v30; // r9
  unsigned __int64 v31; // rcx
  __int64 v32; // rdx
  __m128i v33; // xmm1
  __m128i v34; // xmm1
  __m128i v35; // xmm1
  __int64 v36; // r10
  __int64 v37; // rax
  __int64 num_snap_widths; // r10
  __int64 v39; // r9
  unsigned __int64 v40; // rcx
  __int64 v41; // rdx
  __m128i v42; // xmm1
  __m128i v43; // xmm1
  __m128i v44; // xmm1
  __int64 v45; // r10
  __int64 v46; // rax
  __int64 num_snap_heights; // r10
  __int64 v48; // r9
  unsigned __int64 v49; // rcx
  __int64 v50; // rdx
  __m128i v51; // xmm1
  __m128i v52; // xmm1
  __m128i v53; // xmm1
  __int64 v54; // r10
  __int64 v55; // rax

  *(_OWORD *)&priv->password = 0;
  *(_OWORD *)&priv->expansion_factor = 0;
  *(_OWORD *)&priv->snap_heights[7] = 0;
  *(_OWORD *)&priv->snap_widths[12] = 0;
  *(_OWORD *)&priv->snap_widths[4] = 0;
  *(_OWORD *)priv->standard_width = 0;
  *(_OWORD *)&priv->blue_scale = 0;
  *(_OWORD *)&priv->family_other_blues[4] = 0;
  *(_OWORD *)&priv->family_blues[10] = 0;
  *(_OWORD *)&priv->family_blues[2] = 0;
  *(_OWORD *)&priv->other_blues[4] = 0;
  *(_OWORD *)&priv->blue_values[10] = 0;
  *(_OWORD *)&priv->blue_values[2] = 0;
  *(_OWORD *)&priv->unique_id = 0;
  num_blue_values = subfont->private_dict.num_blue_values;
  priv->num_blue_values = num_blue_values;
  if ( num_blue_values )
  {
    if ( (unsigned __int8)num_blue_values < 4u )
    {
      v3 = 0;
LABEL_10:
      v9 = num_blue_values - v3;
      v10 = 0;
      do
      {
        priv->blue_values[v3 + v10] = subfont->private_dict.blue_values[v3 + v10];
        ++v10;
      }
      while ( v9 != v10 );
      goto LABEL_12;
    }
    v3 = (unsigned int)num_blue_values & 0xFFFFFFFC;
    if ( v3 == 4 )
    {
      v5 = 0;
    }
    else
    {
      v4 = (((unsigned __int8)((unsigned __int64)(v3 - 4) >> 2) + 1) & 1) - (((unsigned __int64)(v3 - 4) >> 2) + 1);
      v5 = 0;
      do
      {
        v6 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.blue_values[v5 + 2]);
        *(_DWORD *)&priv->blue_values[v5] = _mm_cvtsi128_si32(
                                              _mm_shufflelo_epi16(
                                                _mm_shuffle_epi32(
                                                  _mm_loadu_si128((const __m128i *)&subfont->private_dict.blue_values[v5]),
                                                  232),
                                                232));
        *(_DWORD *)&priv->blue_values[v5 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v6, 232), 232));
        v7 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.blue_values[v5 + 6]);
        *(_DWORD *)&priv->blue_values[v5 + 4] = _mm_cvtsi128_si32(
                                                  _mm_shufflelo_epi16(
                                                    _mm_shuffle_epi32(
                                                      _mm_loadu_si128((const __m128i *)&subfont->private_dict.blue_values[v5 + 4]),
                                                      232),
                                                    232));
        *(_DWORD *)&priv->blue_values[v5 + 6] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v7, 232), 232));
        v5 += 8;
        v4 += 2LL;
      }
      while ( v4 );
      if ( (((unsigned __int8)((unsigned __int64)(v3 - 4) >> 2) + 1) & 1) == 0 )
      {
LABEL_9:
        if ( v3 == num_blue_values )
          goto LABEL_12;
        goto LABEL_10;
      }
    }
    v8 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.blue_values[v5 + 2]);
    *(_DWORD *)&priv->blue_values[v5] = _mm_cvtsi128_si32(
                                          _mm_shufflelo_epi16(
                                            _mm_shuffle_epi32(
                                              _mm_loadu_si128((const __m128i *)&subfont->private_dict.blue_values[v5]),
                                              232),
                                            232));
    *(_DWORD *)&priv->blue_values[v5 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v8, 232), 232));
    goto LABEL_9;
  }
LABEL_12:
  num_other_blues = subfont->private_dict.num_other_blues;
  priv->num_other_blues = num_other_blues;
  if ( !num_other_blues )
    goto LABEL_23;
  if ( (unsigned __int8)num_other_blues >= 4u )
  {
    v12 = (unsigned int)num_other_blues & 0xFFFFFFFC;
    if ( v12 == 4 )
    {
      v14 = 0;
    }
    else
    {
      v13 = (((unsigned __int8)((unsigned __int64)(v12 - 4) >> 2) + 1) & 1) - (((unsigned __int64)(v12 - 4) >> 2) + 1);
      v14 = 0;
      do
      {
        v15 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.other_blues[v14 + 2]);
        *(_DWORD *)&priv->other_blues[v14] = _mm_cvtsi128_si32(
                                               _mm_shufflelo_epi16(
                                                 _mm_shuffle_epi32(
                                                   _mm_loadu_si128((const __m128i *)&subfont->private_dict.other_blues[v14]),
                                                   232),
                                                 232));
        *(_DWORD *)&priv->other_blues[v14 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v15, 232), 232));
        v16 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.other_blues[v14 + 6]);
        *(_DWORD *)&priv->other_blues[v14 + 4] = _mm_cvtsi128_si32(
                                                   _mm_shufflelo_epi16(
                                                     _mm_shuffle_epi32(
                                                       _mm_loadu_si128((const __m128i *)&subfont->private_dict.other_blues[v14 + 4]),
                                                       232),
                                                     232));
        *(_DWORD *)&priv->other_blues[v14 + 6] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v16, 232), 232));
        v14 += 8;
        v13 += 2LL;
      }
      while ( v13 );
      if ( (((unsigned __int8)((unsigned __int64)(v12 - 4) >> 2) + 1) & 1) == 0 )
      {
LABEL_20:
        if ( v12 == num_other_blues )
          goto LABEL_23;
        goto LABEL_21;
      }
    }
    v17 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.other_blues[v14 + 2]);
    *(_DWORD *)&priv->other_blues[v14] = _mm_cvtsi128_si32(
                                           _mm_shufflelo_epi16(
                                             _mm_shuffle_epi32(
                                               _mm_loadu_si128((const __m128i *)&subfont->private_dict.other_blues[v14]),
                                               232),
                                             232));
    *(_DWORD *)&priv->other_blues[v14 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v17, 232), 232));
    goto LABEL_20;
  }
  v12 = 0;
LABEL_21:
  v18 = num_other_blues - v12;
  v19 = 0;
  do
  {
    priv->other_blues[v12 + v19] = subfont->private_dict.other_blues[v12 + v19];
    ++v19;
  }
  while ( v18 != v19 );
LABEL_23:
  num_family_blues = subfont->private_dict.num_family_blues;
  priv->num_family_blues = num_family_blues;
  if ( !num_family_blues )
    goto LABEL_34;
  if ( (unsigned __int8)num_family_blues >= 4u )
  {
    v21 = (unsigned int)num_family_blues & 0xFFFFFFFC;
    if ( v21 == 4 )
    {
      v23 = 0;
    }
    else
    {
      v22 = (((unsigned __int8)((unsigned __int64)(v21 - 4) >> 2) + 1) & 1) - (((unsigned __int64)(v21 - 4) >> 2) + 1);
      v23 = 0;
      do
      {
        v24 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.family_blues[v23 + 2]);
        *(_DWORD *)&priv->family_blues[v23] = _mm_cvtsi128_si32(
                                                _mm_shufflelo_epi16(
                                                  _mm_shuffle_epi32(
                                                    _mm_loadu_si128((const __m128i *)&subfont->private_dict.family_blues[v23]),
                                                    232),
                                                  232));
        *(_DWORD *)&priv->family_blues[v23 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v24, 232), 232));
        v25 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.family_blues[v23 + 6]);
        *(_DWORD *)&priv->family_blues[v23 + 4] = _mm_cvtsi128_si32(
                                                    _mm_shufflelo_epi16(
                                                      _mm_shuffle_epi32(
                                                        _mm_loadu_si128((const __m128i *)&subfont->private_dict.family_blues[v23 + 4]),
                                                        232),
                                                      232));
        *(_DWORD *)&priv->family_blues[v23 + 6] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v25, 232), 232));
        v23 += 8;
        v22 += 2LL;
      }
      while ( v22 );
      if ( (((unsigned __int8)((unsigned __int64)(v21 - 4) >> 2) + 1) & 1) == 0 )
      {
LABEL_31:
        if ( v21 == num_family_blues )
          goto LABEL_34;
        goto LABEL_32;
      }
    }
    v26 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.family_blues[v23 + 2]);
    *(_DWORD *)&priv->family_blues[v23] = _mm_cvtsi128_si32(
                                            _mm_shufflelo_epi16(
                                              _mm_shuffle_epi32(
                                                _mm_loadu_si128((const __m128i *)&subfont->private_dict.family_blues[v23]),
                                                232),
                                              232));
    *(_DWORD *)&priv->family_blues[v23 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v26, 232), 232));
    goto LABEL_31;
  }
  v21 = 0;
LABEL_32:
  v27 = num_family_blues - v21;
  v28 = 0;
  do
  {
    priv->family_blues[v21 + v28] = subfont->private_dict.family_blues[v21 + v28];
    ++v28;
  }
  while ( v27 != v28 );
LABEL_34:
  num_family_other_blues = subfont->private_dict.num_family_other_blues;
  priv->num_family_other_blues = num_family_other_blues;
  if ( !num_family_other_blues )
    goto LABEL_45;
  if ( (unsigned __int8)num_family_other_blues >= 4u )
  {
    v30 = (unsigned int)num_family_other_blues & 0xFFFFFFFC;
    if ( v30 == 4 )
    {
      v32 = 0;
    }
    else
    {
      v31 = (((unsigned __int8)((unsigned __int64)(v30 - 4) >> 2) + 1) & 1) - (((unsigned __int64)(v30 - 4) >> 2) + 1);
      v32 = 0;
      do
      {
        v33 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.family_other_blues[v32 + 2]);
        *(_DWORD *)&priv->family_other_blues[v32] = _mm_cvtsi128_si32(
                                                      _mm_shufflelo_epi16(
                                                        _mm_shuffle_epi32(
                                                          _mm_loadu_si128((const __m128i *)&subfont->private_dict.family_other_blues[v32]),
                                                          232),
                                                        232));
        *(_DWORD *)&priv->family_other_blues[v32 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v33, 232), 232));
        v34 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.family_other_blues[v32 + 6]);
        *(_DWORD *)&priv->family_other_blues[v32 + 4] = _mm_cvtsi128_si32(
                                                          _mm_shufflelo_epi16(
                                                            _mm_shuffle_epi32(
                                                              _mm_loadu_si128((const __m128i *)&subfont->private_dict.family_other_blues[v32 + 4]),
                                                              232),
                                                            232));
        *(_DWORD *)&priv->family_other_blues[v32 + 6] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v34, 232), 232));
        v32 += 8;
        v31 += 2LL;
      }
      while ( v31 );
      if ( (((unsigned __int8)((unsigned __int64)(v30 - 4) >> 2) + 1) & 1) == 0 )
      {
LABEL_42:
        if ( v30 == num_family_other_blues )
          goto LABEL_45;
        goto LABEL_43;
      }
    }
    v35 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.family_other_blues[v32 + 2]);
    *(_DWORD *)&priv->family_other_blues[v32] = _mm_cvtsi128_si32(
                                                  _mm_shufflelo_epi16(
                                                    _mm_shuffle_epi32(
                                                      _mm_loadu_si128((const __m128i *)&subfont->private_dict.family_other_blues[v32]),
                                                      232),
                                                    232));
    *(_DWORD *)&priv->family_other_blues[v32 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v35, 232), 232));
    goto LABEL_42;
  }
  v30 = 0;
LABEL_43:
  v36 = num_family_other_blues - v30;
  v37 = 0;
  do
  {
    priv->family_other_blues[v30 + v37] = subfont->private_dict.family_other_blues[v30 + v37];
    ++v37;
  }
  while ( v36 != v37 );
LABEL_45:
  priv->blue_scale = subfont->private_dict.blue_scale;
  priv->blue_shift = subfont->private_dict.blue_shift;
  priv->blue_fuzz = subfont->private_dict.blue_fuzz;
  priv->standard_width[0] = subfont->private_dict.standard_width;
  priv->standard_height[0] = subfont->private_dict.standard_height;
  num_snap_widths = subfont->private_dict.num_snap_widths;
  priv->num_snap_widths = num_snap_widths;
  if ( !num_snap_widths )
    goto LABEL_56;
  if ( (unsigned __int8)num_snap_widths >= 4u )
  {
    v39 = (unsigned int)num_snap_widths & 0xFFFFFFFC;
    if ( v39 == 4 )
    {
      v41 = 0;
    }
    else
    {
      v40 = (((unsigned __int8)((unsigned __int64)(v39 - 4) >> 2) + 1) & 1) - (((unsigned __int64)(v39 - 4) >> 2) + 1);
      v41 = 0;
      do
      {
        v42 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.snap_widths[v41 + 2]);
        *(_DWORD *)&priv->snap_widths[v41] = _mm_cvtsi128_si32(
                                               _mm_shufflelo_epi16(
                                                 _mm_shuffle_epi32(
                                                   _mm_loadu_si128((const __m128i *)&subfont->private_dict.snap_widths[v41]),
                                                   232),
                                                 232));
        *(_DWORD *)&priv->snap_widths[v41 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v42, 232), 232));
        v43 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.snap_widths[v41 + 6]);
        *(_DWORD *)&priv->snap_widths[v41 + 4] = _mm_cvtsi128_si32(
                                                   _mm_shufflelo_epi16(
                                                     _mm_shuffle_epi32(
                                                       _mm_loadu_si128((const __m128i *)&subfont->private_dict.snap_widths[v41 + 4]),
                                                       232),
                                                     232));
        *(_DWORD *)&priv->snap_widths[v41 + 6] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v43, 232), 232));
        v41 += 8;
        v40 += 2LL;
      }
      while ( v40 );
      if ( (((unsigned __int8)((unsigned __int64)(v39 - 4) >> 2) + 1) & 1) == 0 )
      {
LABEL_53:
        if ( v39 == num_snap_widths )
          goto LABEL_56;
        goto LABEL_54;
      }
    }
    v44 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.snap_widths[v41 + 2]);
    *(_DWORD *)&priv->snap_widths[v41] = _mm_cvtsi128_si32(
                                           _mm_shufflelo_epi16(
                                             _mm_shuffle_epi32(
                                               _mm_loadu_si128((const __m128i *)&subfont->private_dict.snap_widths[v41]),
                                               232),
                                             232));
    *(_DWORD *)&priv->snap_widths[v41 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v44, 232), 232));
    goto LABEL_53;
  }
  v39 = 0;
LABEL_54:
  v45 = num_snap_widths - v39;
  v46 = 0;
  do
  {
    priv->snap_widths[v39 + v46] = subfont->private_dict.snap_widths[v39 + v46];
    ++v46;
  }
  while ( v45 != v46 );
LABEL_56:
  num_snap_heights = subfont->private_dict.num_snap_heights;
  priv->num_snap_heights = num_snap_heights;
  if ( !num_snap_heights )
    goto LABEL_67;
  if ( (unsigned __int8)num_snap_heights >= 4u )
  {
    v48 = (unsigned int)num_snap_heights & 0xFFFFFFFC;
    if ( v48 == 4 )
    {
      v50 = 0;
    }
    else
    {
      v49 = (((unsigned __int8)((unsigned __int64)(v48 - 4) >> 2) + 1) & 1) - (((unsigned __int64)(v48 - 4) >> 2) + 1);
      v50 = 0;
      do
      {
        v51 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.snap_heights[v50 + 2]);
        *(_DWORD *)&priv->snap_heights[v50] = _mm_cvtsi128_si32(
                                                _mm_shufflelo_epi16(
                                                  _mm_shuffle_epi32(
                                                    _mm_loadu_si128((const __m128i *)&subfont->private_dict.snap_heights[v50]),
                                                    232),
                                                  232));
        *(_DWORD *)&priv->snap_heights[v50 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v51, 232), 232));
        v52 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.snap_heights[v50 + 6]);
        *(_DWORD *)&priv->snap_heights[v50 + 4] = _mm_cvtsi128_si32(
                                                    _mm_shufflelo_epi16(
                                                      _mm_shuffle_epi32(
                                                        _mm_loadu_si128((const __m128i *)&subfont->private_dict.snap_heights[v50 + 4]),
                                                        232),
                                                      232));
        *(_DWORD *)&priv->snap_heights[v50 + 6] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v52, 232), 232));
        v50 += 8;
        v49 += 2LL;
      }
      while ( v49 );
      if ( (((unsigned __int8)((unsigned __int64)(v48 - 4) >> 2) + 1) & 1) == 0 )
      {
LABEL_64:
        if ( v48 == num_snap_heights )
          goto LABEL_67;
        goto LABEL_65;
      }
    }
    v53 = _mm_loadu_si128((const __m128i *)&subfont->private_dict.snap_heights[v50 + 2]);
    *(_DWORD *)&priv->snap_heights[v50] = _mm_cvtsi128_si32(
                                            _mm_shufflelo_epi16(
                                              _mm_shuffle_epi32(
                                                _mm_loadu_si128((const __m128i *)&subfont->private_dict.snap_heights[v50]),
                                                232),
                                              232));
    *(_DWORD *)&priv->snap_heights[v50 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v53, 232), 232));
    goto LABEL_64;
  }
  v48 = 0;
LABEL_65:
  v54 = num_snap_heights - v48;
  v55 = 0;
  do
  {
    priv->snap_heights[v48 + v55] = subfont->private_dict.snap_heights[v48 + v55];
    ++v55;
  }
  while ( v54 != v55 );
LABEL_67:
  priv->force_bold = subfont->private_dict.force_bold;
  priv->language_group = subfont->private_dict.language_group;
  priv->lenIV = subfont->private_dict.lenIV;
}


