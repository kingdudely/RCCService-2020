// Address: 0x2807f20 | Name: t1_decoder_init
__int64 __fastcall t1_decoder_init(
        T1_Decoder decoder,
        FT_Face face,
        FT_Size size,
        FT_GlyphSlot slot,
        FT_Byte **glyph_names,
        PS_Blend blend,
        FT_Bool hinting,
        FT_Render_Mode hint_mode,
        T1_Decoder_Callback parse_callback)
{
  const FT_Service_PsCMapsRec_ *service; // rax
  FT_Error (*v15)(T1_Decoder, FT_UInt); // rcx
  FT_Render_Mode v16; // edx
  FT_GlyphLoader loader; // rdi

  memset(decoder, 0, sizeof(T1_DecoderRec_));
  service = (const FT_Service_PsCMapsRec_ *)ft_module_get_service(&face->driver->root, "postscript-cmaps");
  if ( !service )
    return 7;
  v15 = parse_callback;
  v16 = hint_mode;
  decoder->psnames = service;
  decoder->builder.parse_state = T1_ParseState_::T1_Parse_Start;
  decoder->builder.load_points = 1;
  decoder->builder.face = face;
  decoder->builder.glyph = slot;
  decoder->builder.memory = face->memory;
  if ( slot )
  {
    loader = slot->internal->loader;
    decoder->builder.loader = loader;
    decoder->builder.base = &loader->base.outline;
    decoder->builder.current = &loader->current.outline;
    FT_GlyphLoader_Rewind(loader);
    v16 = hint_mode;
    v15 = parse_callback;
    decoder->builder.hints_globals = size->internal;
    decoder->builder.hints_funcs = 0;
    if ( hinting )
      decoder->builder.hints_funcs = slot->internal->glyph_hints;
  }
  decoder->builder.advance = 0;
  decoder->builder.left_bearing = 0;
  *(_OWORD *)&decoder->builder.pos_x = 0;
  decoder->builder.funcs = t1_builder_funcs;
  decoder->num_glyphs = face->num_glyphs;
  decoder->glyph_names = glyph_names;
  decoder->hint_mode = v16;
  decoder->blend = blend;
  decoder->parse_callback = v15;
  *(_OWORD *)&decoder->funcs.init = *(_OWORD *)&t1_decoder_funcs.init;
  decoder->funcs.parse_charstrings = t1_decoder_parse_charstrings;
  return 0;
}


// Address: 0x28080d0 | Name: t1_decoder_parse_charstrings
FT_Error __fastcall t1_decoder_parse_charstrings(T1_Decoder decoder, FT_Byte *charstring_base, FT_UInt charstring_len)
{
  FT_Byte *v4; // r14
  __int64 v6; // rcx
  void (__fastcall **hints_funcs)(_QWORD); // rbx
  FT_Long *buildchar; // rdi
  FT_Pos pos_x; // rcx
  FT_Pos v10; // r12
  __int64 v11; // rbp
  T1_Decoder v12; // r15
  __int64 v13; // r8
  int v14; // r11d
  FT_Long *top; // r13
  int v16; // edx
  unsigned int v17; // eax
  signed __int32 v18; // ecx
  int v19; // eax
  FT_Error v20; // r12d
  int v21; // edx
  FT_Byte *v22; // r14
  __int64 v23; // kr18_8
  int v24; // edi
  int v25; // edx
  int v26; // ebx
  FT_Long *stack; // rax
  __int64 v28; // rcx
  int v29; // esi
  __int64 v30; // rdi
  int v31; // edx
  FT_Long *v32; // r14
  __int64 v33; // r13
  unsigned int *p_num_designs; // r9
  unsigned int v35; // r10d
  __int64 v36; // r11
  FT_Long *v37; // rsi
  int v38; // r15d
  FT_Long *v39; // r13
  FT_Long v40; // rax
  __int64 v41; // rcx
  FT_Long *v42; // r13
  __int64 v43; // rcx
  __int64 glyph_names; // rsi
  signed __int32 v45; // edx
  FT_Byte *v46; // r14
  unsigned __int8 v47; // al
  int v48; // edx
  FT_Error started; // eax
  FT_GlyphLoaderRec_ *loader; // rdi
  FT_Error v51; // eax
  FT_Int num_flex_vectors; // eax
  FT_Outline *current; // rbx
  bool v54; // r15
  FT_Vector *points; // rbp
  __int64 v56; // r12
  FT_Fixed v57; // rax
  const void **blend; // rax
  int v59; // ecx
  __int64 v60; // rdx
  FT_Long v61; // rsi
  FT_Long v62; // rax
  int v63; // eax
  int v64; // eax
  int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rax
  __int64 v68; // rcx
  FT_Outline *v69; // rax
  __int64 v70; // rcx
  int v71; // r8d
  __int64 v72; // r9
  __int64 v73; // r10
  FT_Vector *v74; // rdi
  __int64 v75; // rbp
  __int64 v76; // r15
  T1_Decoder v77; // rbx
  FT_Pos v78; // rbp
  FT_Fixed v79; // r14
  FT_Pos v80; // rbx
  FT_GlyphLoaderRec_ *v81; // rdi
  FT_Outline *v82; // r15
  FT_Fixed v83; // rdi
  __int64 v84; // r14
  FT_Vector *v85; // r12
  FT_Outline *v86; // rbp
  FT_Bool load_points; // al
  FT_Fixed v88; // rdx
  FT_Pos v89; // rax
  FT_GlyphLoaderRec_ *v90; // rdi
  FT_Fixed v91; // rdi
  FT_Outline *v92; // r15
  FT_Fixed v93; // rbx
  __int64 v94; // r14
  FT_Vector *v95; // r12
  FT_Outline *v96; // rbp
  FT_Bool v97; // al
  FT_GlyphLoaderRec_ *v98; // rdi
  FT_Outline *v99; // r15
  FT_Pos v100; // rbx
  __int64 v101; // r12
  FT_Fixed v102; // rax
  FT_Vector *v103; // rbx
  FT_Long v104; // rdi
  FT_Outline *v105; // rbp
  FT_Bool v106; // al
  FT_GlyphLoaderRec_ *v107; // rdi
  FT_Fixed v108; // r14
  FT_Outline *v109; // rax
  __int64 v110; // r12
  FT_Vector *v111; // rbp
  char *v112; // r14
  short *v113; // rax
  _QWORD *v114; // rax
  __int64 v115; // rdi
  __int64 v116; // rsi
  _QWORD *v117; // rax
  __int64 v118; // rdi
  __int64 v119; // rsi
  int v120; // ebx
  FT_Long v121; // rcx
  int v122; // ebx
  FT_Long v123; // rax
  int v124; // edx
  T1_Decoder_ZoneRec *v125; // rbx
  __int64 v126; // r10
  T1_Decoder_ZoneRec_ *v127; // rax
  T1_Decoder v128; // rcx
  FT_Byte **subrs; // rsi
  FT_Byte *v130; // rbp
  FT_UInt *subrs_len; // rdi
  FT_Byte *v132; // rdx
  FT_Fixed v133; // rdi
  FT_Fixed v134; // rbx
  __int64 v135; // r14
  FT_Vector *v136; // r12
  FT_Outline *v137; // rax
  FT_Bool v138; // cl
  FT_Fixed v139; // rdi
  FT_Fixed v140; // rbx
  __int64 v141; // r14
  FT_Vector *v142; // r12
  FT_Bool v143; // cl
  FT_Fixed v144; // rdi
  FT_Fixed v145; // rbx
  __int64 v146; // r14
  FT_Vector *v147; // r12
  FT_Bool v148; // cl
  FT_Pos v149; // rbx
  FT_Fixed v150; // r14
  __int64 v151; // r12
  FT_Vector *v152; // rbp
  short *p_n_points; // r15
  FT_Pos v154; // rbx
  FT_Fixed v155; // rdi
  __int64 v156; // r12
  FT_Vector *v157; // rbp
  char *v158; // r14
  int lenIV; // r9d
  __int64 v160; // rdi
  int v161; // edi
  FT_Outline *v163; // rax
  __int64 n_contours; // rcx
  int v165; // r8d
  __int64 v166; // rbp
  FT_Vector *v167; // rdi
  __int64 v168; // rbx
  int v169; // edx
  FT_Long v170; // rdx
  FT_Long v171; // rcx
  unsigned __int64 v172; // rbp
  unsigned int v173; // r14d
  FT_Incremental_InterfaceRec *incremental_interface; // rax
  __int64 v175; // rax
  unsigned __int64 num_glyphs; // r14
  const char *v177; // rbx
  const char *v178; // rdi
  __int64 v179; // rax
  unsigned __int64 v180; // r14
  const char *v181; // rbx
  FT_Byte **v182; // rsi
  const char *v183; // rdi
  FT_GlyphSlot glyph; // r15
  FT_GlyphLoaderRec_ *v185; // rbx
  FT_Fixed v186; // r12
  FT_SubGlyph subglyphs; // rbp
  FT_Pos pos_y; // [rsp+0h] [rbp-D8h]
  FT_Pos v189; // [rsp+0h] [rbp-D8h]
  FT_Fixed v190; // [rsp+0h] [rbp-D8h]
  FT_Pos v191; // [rsp+0h] [rbp-D8h]
  FT_Pos v192; // [rsp+0h] [rbp-D8h]
  FT_Pos v193; // [rsp+0h] [rbp-D8h]
  FT_Long a; // [rsp+8h] [rbp-D0h]
  FT_Pos aa; // [rsp+8h] [rbp-D0h]
  bool v196; // [rsp+14h] [rbp-C4h]
  int v197; // [rsp+14h] [rbp-C4h]
  int v198; // [rsp+14h] [rbp-C4h]
  T1_Decoder v199; // [rsp+18h] [rbp-C0h]
  FT_Byte *cursor; // [rsp+20h] [rbp-B8h]
  FT_Long v201; // [rsp+20h] [rbp-B8h]
  char *tags; // [rsp+28h] [rbp-B0h]
  __int64 v203; // [rsp+28h] [rbp-B0h]
  short *v204; // [rsp+28h] [rbp-B0h]
  FT_Byte *limit; // [rsp+30h] [rbp-A8h]
  __int64 v206; // [rsp+30h] [rbp-A8h]
  FT_Byte **v207; // [rsp+30h] [rbp-A8h]
  int v208; // [rsp+38h] [rbp-A0h]
  FT_Pos v209; // [rsp+38h] [rbp-A0h]
  __int64 n_points; // [rsp+40h] [rbp-98h]
  char *v211; // [rsp+40h] [rbp-98h]
  char *v212; // [rsp+40h] [rbp-98h]
  char *v213; // [rsp+40h] [rbp-98h]
  _QWORD *v214; // [rsp+48h] [rbp-90h]
  T1_Decoder v215; // [rsp+50h] [rbp-88h] BYREF
  T1_Decoder_ZoneRec *zones; // [rsp+58h] [rbp-80h]
  __int64 v217; // [rsp+60h] [rbp-78h] BYREF
  FT_Long v218; // [rsp+68h] [rbp-70h]
  FT_Byte *v219; // [rsp+70h] [rbp-68h] BYREF
  FT_Vector *v220; // [rsp+78h] [rbp-60h]
  FT_Vector advance; // [rsp+80h] [rbp-58h]
  FT_Vector left_bearing; // [rsp+90h] [rbp-48h]

  v4 = charstring_base;
  v215 = decoder;
  v219 = charstring_base;
  v6 = 29572;
  if ( (unsigned __int16)((unsigned __int64)&v215
                        ^ (unsigned __int64)&v219
                        ^ (unsigned __int64)&v217
                        ^ ((unsigned int)((unsigned __int64)&v215 ^ (unsigned __int64)&v219 ^ (unsigned __int64)&v217) >> 10))
     ^ (unsigned __int16)(((unsigned __int64)&v215 ^ (unsigned __int64)&v219 ^ (unsigned __int64)&v217) >> 20) )
  {
    v6 = (unsigned __int16)((unsigned __int64)&v215
                          ^ (unsigned __int64)&v219
                          ^ (unsigned __int64)&v217
                          ^ ((unsigned int)((unsigned __int64)&v215 ^ (unsigned __int64)&v219 ^ (unsigned __int64)&v217) >> 10)
                          ^ (((unsigned __int64)&v215 ^ (unsigned __int64)&v219 ^ (unsigned __int64)&v217) >> 20));
  }
  v217 = v6;
  decoder->top = decoder->stack;
  zones = decoder->zones;
  decoder->zone = decoder->zones;
  decoder->builder.parse_state = T1_ParseState_::T1_Parse_Start;
  hints_funcs = (void (__fastcall **)(_QWORD))decoder->builder.hints_funcs;
  buildchar = decoder->buildchar;
  if ( buildchar && decoder->len_buildchar )
  {
    memset(buildchar, 0, 8LL * decoder->len_buildchar);
    v4 = v219;
  }
  decoder->zones[0].base = v4;
  limit = &v4[charstring_len];
  decoder->zones[0].limit = limit;
  decoder->zones[0].cursor = v4;
  pos_x = decoder->builder.pos_x;
  pos_y = decoder->builder.pos_y;
  if ( hints_funcs )
  {
    v10 = decoder->builder.pos_x;
    hints_funcs[1](*hints_funcs);
    pos_x = v10;
  }
  if ( !charstring_len )
    return 0;
  v214 = hints_funcs;
  v199 = decoder;
  v11 = 0;
  v12 = v215;
  v13 = 29360129;
  a = pos_x;
  v218 = pos_x;
  v14 = 0;
  v208 = 0;
  while ( 2 )
  {
    top = v12->top;
    cursor = v4 + 1;
    v16 = *v4;
    v17 = 16;
    v18 = 0;
    switch ( *v4 )
    {
      case 0xFF:
        cursor = v4 + 5;
        if ( v4 + 5 > limit )
          return 160;
        v18 = _byteswap_ulong(*(_DWORD *)(v4 + 1));
        if ( (unsigned int)(v18 + 32000) >= 0xFA01 )
        {
          v19 = v208;
          if ( !(_BYTE)v208 )
            LOBYTE(v19) = 1;
          v208 = v19;
          goto LABEL_207;
        }
        v45 = v18 << 16;
        if ( (_BYTE)v208 )
          v45 = v18;
        v17 = 0;
        v18 = v45;
        if ( v14 <= 0 )
          goto LABEL_43;
        goto LABEL_33;
      case 1u:
        goto LABEL_32;
      case 3u:
        v17 = 18;
        goto LABEL_42;
      case 4u:
        v17 = 14;
        goto LABEL_42;
      case 5u:
        v17 = 9;
        goto LABEL_42;
      case 6u:
        v17 = 6;
        goto LABEL_42;
      case 7u:
        v17 = 13;
        goto LABEL_42;
      case 8u:
        v17 = 11;
        goto LABEL_42;
      case 9u:
        v17 = 5;
        goto LABEL_42;
      case 0xAu:
        v17 = 22;
        goto LABEL_42;
      case 0xBu:
        v17 = 24;
        goto LABEL_42;
      case 0xCu:
        v20 = 160;
        if ( cursor < limit )
        {
          v23 = v4[1];
          v22 = v4 + 2;
          v17 = 15;
          v18 = 0;
          cursor = v22;
          switch ( v23 )
          {
            case 0LL:
              goto LABEL_32;
            case 1LL:
              v17 = 19;
              goto LABEL_217;
            case 2LL:
              v17 = 17;
              goto LABEL_217;
            case 6LL:
              v17 = 3;
              goto LABEL_217;
            case 7LL:
              v17 = 4;
              goto LABEL_217;
            case 12LL:
              v17 = 20;
              goto LABEL_217;
            case 16LL:
              v17 = 21;
              goto LABEL_217;
            case 17LL:
              v17 = 23;
              goto LABEL_217;
            case 33LL:
              v17 = 25;
LABEL_217:
              v18 = 0;
              cursor = v22;
              if ( v14 <= 0 )
                goto LABEL_43;
              goto LABEL_33;
            default:
              return v20;
          }
        }
        return v20;
      case 0xDu:
        v17 = 2;
        v18 = 0;
LABEL_32:
        if ( v14 > 0 )
          goto LABEL_33;
        goto LABEL_43;
      case 0xEu:
        v17 = 1;
        goto LABEL_42;
      case 0xFu:
        v17 = 26;
        goto LABEL_42;
      case 0x15u:
        v17 = 10;
        goto LABEL_42;
      case 0x16u:
        v17 = 7;
        goto LABEL_42;
      case 0x1Eu:
        v17 = 12;
        goto LABEL_42;
      case 0x1Fu:
        v17 = 8;
LABEL_42:
        v18 = 0;
        if ( v14 <= 0 )
          goto LABEL_43;
        goto LABEL_33;
      default:
        v20 = 160;
        if ( (unsigned __int8)v16 < 0x20u )
          return v20;
        if ( (unsigned __int8)v16 > 0xF6u )
        {
          v46 = v4 + 2;
          if ( v46 > limit )
            return v20;
          v47 = v16;
          v48 = v16 << 8;
          if ( v47 > 0xFAu )
            v21 = -108 - ((v48 - 64256) | *cursor);
          else
            v21 = ((v48 - 63232) | *cursor) + 108;
          cursor = v46;
        }
        else
        {
          v21 = v16 - 139;
        }
        v18 = v21 << 16;
        if ( (_BYTE)v208 )
          v18 = v21;
LABEL_207:
        v17 = 0;
        if ( v14 > 0 )
        {
LABEL_33:
          v24 = v208;
          if ( (unsigned __int8)v17 > 0x18u || !_bittest64(&v13, v17) )
            v14 = 0;
        }
        else
        {
LABEL_43:
          v24 = v208;
        }
        v25 = v24;
        if ( (_BYTE)v24 )
          v25 = 0;
        v26 = v24;
        if ( v17 )
          v26 = v25;
        if ( v17 != 20 )
          v24 = v26;
        v208 = v24;
        if ( !v17 )
        {
          if ( (char *)top - (char *)v12->stack > 2040 )
            return 160;
          *top = v18;
          v42 = top + 1;
LABEL_259:
          v12->top = v42;
LABEL_260:
          v4 = cursor;
          if ( cursor >= limit )
            return 0;
          continue;
        }
        if ( v17 == 21 )
        {
          stack = v12->stack;
          v20 = 161;
          if ( (char *)top - (char *)v12->stack < 16 )
            return v20;
          v28 = *(top - 2);
          v29 = (int)v28 >> 16;
          if ( top - 2 - stack < (int)v28 >> 16 )
            return v20;
          v30 = *(top - 1);
          v31 = (int)v30 >> 16;
          v32 = &top[-v29 - 2];
          v33 = 0;
          v14 = 0;
          switch ( (int)v30 >> 16 )
          {
            case 0:
              v20 = 160;
              if ( v29 == 3 && v12->flex_state && v12->num_flex_vectors == 7 )
              {
                *v32 = a;
                v32[1] = pos_y;
                v33 = 2;
                goto LABEL_132;
              }
              return v20;
            case 1:
              if ( v29 )
                return 160;
              *(_QWORD *)&v12->flex_state = 1;
              started = t1_builder_start_point(&v199->builder, a, pos_y);
              if ( started )
                return started;
              loader = v199->builder.loader;
              if ( loader->base.outline.n_points + loader->current.outline.n_points + 6 <= loader->max_points )
              {
                stack = v32;
                v14 = 0;
                v13 = 29360129;
                goto LABEL_133;
              }
              v51 = FT_GlyphLoader_CheckPoints(loader, 6u, 0);
              v14 = 0;
              v20 = v51;
              stack = v32;
              v33 = 0;
              v13 = 29360129;
              if ( !v20 )
                goto LABEL_133;
              return v20;
            case 2:
              v20 = 160;
              if ( !v29 && v12->flex_state )
              {
                num_flex_vectors = v12->num_flex_vectors;
                v12->num_flex_vectors = num_flex_vectors + 1;
                if ( (unsigned int)(num_flex_vectors - 1) > 5 )
                  goto LABEL_93;
                v33 = 0;
                current = v199->builder.current;
                if ( v199->builder.load_points )
                {
                  v196 = num_flex_vectors != 3;
                  v54 = num_flex_vectors != 6;
                  n_points = current->n_points;
                  points = current->points;
                  tags = current->tags;
                  v56 = n_points;
                  points[v56].x = FT_RoundFix(a) >> 16;
                  v57 = FT_RoundFix(pos_y);
                  v13 = 29360129;
                  points[v56].y = v57 >> 16;
                  tags[n_points] = (v196 && v54) + 1;
                }
                ++current->n_points;
                goto LABEL_132;
              }
              return v20;
            case 3:
              if ( v29 != 1 )
                return 160;
              if ( !v214 )
                goto LABEL_131;
              ((void (__fastcall *)(_QWORD, _QWORD))v214[5])(*v214, (unsigned int)v199->builder.current->n_points);
              v13 = 29360129;
              goto LABEL_126;
            case 12:
            case 13:
              goto LABEL_133;
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
              p_num_designs = &v12->blend->num_designs;
              v20 = 160;
              if ( !p_num_designs )
                return v20;
              v35 = v31 + (v31 == 18) - 13;
              v36 = *p_num_designs;
              if ( v29 != v35 * *p_num_designs )
                return v20;
              if ( v31 + (v31 == 18) == 13 )
              {
LABEL_93:
                v33 = 0;
LABEL_132:
                stack = v32;
                v14 = 0;
              }
              else
              {
                v37 = &v32[v35];
                v38 = 0;
                v39 = v32;
                do
                {
                  v40 = *v39;
                  if ( (unsigned int)v36 >= 2 )
                  {
                    v41 = 0;
                    do
                    {
                      v40 += (int)((unsigned __int64)(((SLODWORD(v37[v41])
                                                      * (__int64)*(int *)(*((_QWORD *)p_num_designs + 33) + 8 * v41 + 8)) >> 63)
                                                    + SLODWORD(v37[v41])
                                                    * (__int64)*(int *)(*((_QWORD *)p_num_designs + 33) + 8 * v41 + 8)
                                                    + 0x8000) >> 16);
                      ++v41;
                    }
                    while ( v36 - 1 != v41 );
                    v37 += (unsigned int)(v36 - 2) + 1;
                  }
                  *v39++ = v40;
                  ++v38;
                }
                while ( v38 != v35 );
                v14 = 0;
                stack = v32;
                v33 = v35;
                v13 = 29360129;
              }
LABEL_133:
              v11 = v33;
              v12 = v215;
              v215->top = &stack[(int)v33];
              break;
            case 19:
              v20 = 160;
              if ( v29 != 1 )
                return v20;
              blend = (const void **)v12->blend;
              if ( !blend )
                return v20;
              if ( *(int *)v32 < 0 )
                return v20;
              v59 = *(int *)v32 >> 16;
              v60 = *(unsigned int *)blend;
              if ( (unsigned int)(v60 + v59) > v12->len_buildchar )
                return v20;
              v33 = 0;
              memcpy(&v12->buildchar[v59], blend[33], 8 * v60);
              v13 = 29360129;
              goto LABEL_132;
            case 20:
              if ( v29 != 2 )
                return 160;
              *v32 += v32[1];
              goto LABEL_131;
            case 21:
              if ( v29 != 2 )
                return 160;
              *v32 -= v32[1];
              goto LABEL_131;
            case 22:
              if ( v29 != 2 )
                return 160;
              *v32 = (int)((unsigned __int64)(*(int *)v32 * (__int64)*((int *)v32 + 2)
                                            + ((*(int *)v32 * (__int64)*((int *)v32 + 2)) >> 63)
                                            + 0x8000) >> 16);
              goto LABEL_131;
            case 23:
              v20 = 160;
              if ( v29 != 2 )
                return v20;
              v61 = v32[1];
              if ( !v61 )
                return v20;
              v62 = FT_DivFix(*v32, v61);
              v13 = 29360129;
              *v32 = v62;
              goto LABEL_131;
            case 24:
              v20 = 160;
              if ( v29 != 2 )
                return v20;
              if ( !v12->blend )
                return v20;
              v63 = *((_DWORD *)v32 + 2);
              if ( v63 < 0 )
                return v20;
              v64 = v63 >> 16;
              if ( v64 >= v12->len_buildchar )
                return v20;
              v33 = 0;
              v12->buildchar[v64] = *v32;
              goto LABEL_132;
            case 25:
              v20 = 160;
              if ( v29 != 1 )
                return v20;
              if ( !v12->blend )
                return v20;
              if ( *(int *)v32 < 0 )
                return v20;
              v65 = *(int *)v32 >> 16;
              if ( v65 >= v12->len_buildchar )
                return v20;
              *v32 = v12->buildchar[v65];
LABEL_131:
              v33 = 1;
              goto LABEL_132;
            case 27:
              if ( v29 != 4 )
                return 160;
              if ( v32[2] <= v32[3] )
                goto LABEL_131;
              *v32 = v32[1];
LABEL_126:
              stack = v32;
              v14 = 0;
              v33 = 1;
              goto LABEL_133;
            case 28:
              if ( v29 )
                return 160;
              *v32 = v217 + (v217 > 0x7FFF);
              v66 = (int)v217 * ((0x1000000000000LL - (v217 << 32)) >> 32);
              v67 = (int)((unsigned __int64)(v66 + (v66 >> 63) + 0x8000) >> 16);
              v68 = v67 + 10355;
              if ( (_DWORD)v67 )
                v68 = (int)((unsigned __int64)(v66
                                             + (((int)v217 * ((0x1000000000000LL - (v217 << 32)) >> 32)) >> 63)
                                             + 0x8000) >> 16);
              v217 = v68;
              goto LABEL_131;
            default:
              stack = v32;
              v14 = (int)v28 >> 16;
              if ( (int)(v30 | v28) < 0 )
                return 160;
              goto LABEL_133;
          }
          goto LABEL_260;
        }
        v43 = t1_args_count[v17];
        glyph_names = top - v12->stack;
        if ( glyph_names < v43 )
          return 161;
        v20 = 160;
        v42 = &top[-v43];
        switch ( (char)v17 )
        {
          case 1:
            v163 = v199->builder.current;
            if ( !v163 )
              goto LABEL_300;
            n_contours = v163->n_contours;
            v165 = 0;
            if ( n_contours >= 2 )
              v165 = v163->contours[n_contours - 2] + 1;
            v166 = v163->n_points;
            if ( v166 >= 2 )
            {
              v167 = v163->points;
              v168 = v165;
              if ( v167[v168].x == v167[v166 - 1].x && v167[v168].y == v167[v166 - 1].y && v163->tags[v166 - 1] == 1 )
              {
                LOWORD(v166) = v166 - 1;
                v163->n_points = v166;
              }
            }
            if ( (__int16)n_contours <= 0 )
              goto LABEL_300;
            v169 = (__int16)v166 - 1;
            if ( v165 == v169 )
            {
              v163->n_contours = n_contours - 1;
              v163->n_points = v166 - 1;
              if ( !v214 )
                goto LABEL_303;
            }
            else
            {
              v163->contours[n_contours - 1] = v169;
LABEL_300:
              if ( !v214 )
              {
LABEL_303:
                FT_GlyphLoader_Add(v199->builder.loader);
                return 0;
              }
            }
            if ( !((unsigned int (__fastcall *)(_QWORD, _QWORD))v214[2])(*v214, (unsigned int)v163->n_points) )
            {
              v20 = ((__int64 (__fastcall *)(_QWORD, FT_Outline *, void *, _QWORD))v214[6])(
                      *v214,
                      v199->builder.current,
                      v199->builder.hints_globals,
                      (unsigned int)v215->hint_mode);
              if ( !v20 )
                goto LABEL_303;
            }
            break;
          case 2:
            v199->builder.parse_state = T1_ParseState_::T1_Parse_Have_Width;
            v199->builder.left_bearing.x += *v42;
            v199->builder.advance.x = v42[1];
            v199->builder.advance.y = 0;
            if ( v199->builder.metrics_only )
              return 0;
            pos_y = v199->builder.pos_y;
            v218 = v199->builder.pos_x + *v42;
            a = v218;
            goto LABEL_258;
          case 3:
            v20 = 160;
            if ( v12->seac || v12->builder.metrics_only )
              return v20;
            v170 = *v42;
            v171 = v42[1];
            v172 = v42[2];
            v173 = *((int *)v42 + 6) >> 16;
            LODWORD(v42) = *((int *)v42 + 8) >> 16;
            incremental_interface = v12->builder.face->internal->incremental_interface;
            v209 = v12->builder.left_bearing.x + v171;
            v201 = v170;
            if ( v12->glyph_names )
            {
              if ( incremental_interface )
                goto LABEL_305;
              v193 = v172;
              LODWORD(v172) = -1;
              if ( v173 <= 0xFF )
              {
                v175 = (__int64)v12->psnames->adobe_std_strings(v12->psnames->adobe_std_encoding[v173]);
                num_glyphs = v12->num_glyphs;
                LODWORD(v172) = -1;
                if ( v12->num_glyphs )
                {
                  v177 = (const char *)v175;
                  glyph_names = (__int64)v12->glyph_names;
                  v172 = 0;
                  v206 = glyph_names;
                  do
                  {
                    v178 = *(const char **)(glyph_names + 8 * v172);
                    if ( v178 )
                    {
                      if ( *v178 == *v177 )
                      {
                        glyph_names = v206;
                        if ( !strcmp(v178, v177) )
                          goto LABEL_290;
                      }
                    }
                    ++v172;
                  }
                  while ( v172 < num_glyphs );
                  LODWORD(v172) = -1;
                }
              }
LABEL_290:
              if ( (unsigned int)v42 <= 0xFF
                && (v179 = ((__int64 (__fastcall *)(_QWORD, __int64))v12->psnames->adobe_std_strings)(
                             v12->psnames->adobe_std_encoding[(int)v42],
                             glyph_names),
                    (v180 = v12->num_glyphs) != 0) )
              {
                v181 = (const char *)v179;
                v182 = v12->glyph_names;
                v42 = 0;
                v207 = v182;
                while ( 1 )
                {
                  v183 = (const char *)v182[(_QWORD)v42];
                  if ( v183 )
                  {
                    if ( *v183 == *v181 )
                    {
                      v182 = v207;
                      if ( !strcmp(v183, v181) )
                        break;
                    }
                  }
                  v42 = (FT_Long *)((char *)v42 + 1);
                  if ( (unsigned __int64)v42 >= v180 )
                    goto LABEL_297;
                }
              }
              else
              {
LABEL_297:
                LODWORD(v42) = -1;
              }
              v173 = v172;
              v172 = v193;
              goto LABEL_305;
            }
            if ( !incremental_interface )
              return v20;
LABEL_305:
            if ( (((unsigned int)v42 | v173) & 0x80000000) != 0 )
              return v20;
            if ( v12->builder.no_recurse )
            {
              glyph = v12->builder.glyph;
              v185 = glyph->internal->loader;
              v20 = FT_GlyphLoader_CheckSubGlyphs(v185, 2u);
              if ( v20 )
                return v20;
              v186 = v172;
              subglyphs = v185->current.subglyphs;
              subglyphs->index = v173;
              subglyphs->flags = 514;
              *(_QWORD *)&subglyphs->arg1 = 0;
              subglyphs[1].index = (int)v42;
              subglyphs[1].flags = 2;
              subglyphs[1].arg1 = (unsigned __int64)FT_RoundFix(v209 - v201) >> 16;
              subglyphs[1].arg2 = (unsigned __int64)FT_RoundFix(v186) >> 16;
              glyph->num_subglyphs = 2;
              glyph->subglyphs = v185->base.subglyphs;
              glyph->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_COMPOSITE;
              v185->current.num_subglyphs = 2;
              return 0;
            }
            FT_GlyphLoader_Prepare(v12->builder.loader);
            v12->seac = 1;
            v20 = v12->parse_callback(v12, v173);
            v12->seac = 0;
            if ( !v20 )
            {
              left_bearing = v12->builder.left_bearing;
              advance = v12->builder.advance;
              v12->builder.left_bearing = 0;
              v12->builder.pos_x = v209 - v201;
              v12->builder.pos_y = v172;
              v12->seac = 1;
              v20 = v12->parse_callback(v12, (FT_UInt)v42);
              v12->seac = 0;
              if ( !v20 )
              {
                v12->builder.left_bearing = left_bearing;
                v12->builder.advance = advance;
                *(_OWORD *)&v12->builder.pos_x = 0;
                return 0;
              }
            }
            return v20;
          case 4:
            v199->builder.parse_state = T1_ParseState_::T1_Parse_Have_Width;
            v199->builder.left_bearing.x += *v42;
            v199->builder.left_bearing.y += v42[1];
            v199->builder.advance.x = v42[2];
            v199->builder.advance.y = v42[3];
            if ( v199->builder.metrics_only )
              return 0;
            a = v199->builder.pos_x + *v42;
            pos_y = v199->builder.pos_y + v42[1];
            goto LABEL_258;
          case 5:
            if ( (v199->builder.parse_state & 0xFFFFFFFE) != 2 )
              goto LABEL_256;
            v69 = v199->builder.current;
            if ( !v69 )
              goto LABEL_256;
            v70 = v69->n_contours;
            v71 = 0;
            if ( v70 >= 2 )
              v71 = v69->contours[v70 - 2] + 1;
            v72 = v69->n_points;
            if ( v72 < 2 )
              goto LABEL_252;
            v73 = v11;
            v74 = v69->points;
            v75 = v71;
            if ( v74[v75].x == v74[v72 - 1].x )
            {
              if ( v74[v75].y == v74[v72 - 1].y )
              {
                v11 = v73;
                if ( v69->tags[v72 - 1] == 1 )
                {
                  LOWORD(v72) = v72 - 1;
                  v69->n_points = v72;
                  if ( (__int16)v70 <= 0 )
                    goto LABEL_256;
                  goto LABEL_253;
                }
              }
              else
              {
                v11 = v73;
              }
LABEL_252:
              if ( (__int16)v70 <= 0 )
                goto LABEL_256;
            }
            else
            {
              v11 = v73;
              if ( (__int16)v70 <= 0 )
                goto LABEL_256;
            }
LABEL_253:
            v161 = (__int16)v72 - 1;
            if ( v71 == v161 )
            {
              v69->n_contours = v70 - 1;
              v69->n_points = v72 - 1;
            }
            else
            {
              v69->contours[v70 - 1] = v161;
            }
LABEL_256:
            v199->builder.parse_state = T1_ParseState_::T1_Parse_Have_Width;
LABEL_257:
            v13 = 29360129;
            goto LABEL_258;
          case 6:
            v197 = v14;
            v76 = v11;
            v77 = v199;
            v78 = pos_y;
            started = t1_builder_start_point(&v199->builder, a, pos_y);
            if ( started )
              return started;
            v79 = *v42 + a;
            goto LABEL_157;
          case 7:
            a += *v42;
            if ( !v12->flex_state )
              goto LABEL_179;
            goto LABEL_258;
          case 8:
            v198 = v14;
            v203 = v11;
            v80 = pos_y;
            started = t1_builder_start_point(&v199->builder, a, pos_y);
            if ( started )
              return started;
            v81 = v199->builder.loader;
            if ( v81->base.outline.n_points + v81->current.outline.n_points + 3 > v81->max_points )
            {
              started = FT_GlyphLoader_CheckPoints(v81, 3u, 0);
              if ( started )
                return started;
            }
            v82 = v199->builder.current;
            v83 = *v42 + a;
            if ( v199->builder.load_points )
            {
              v84 = v82->n_points;
              v85 = v82->points;
              aa = (FT_Pos)v82->tags;
              v85[v84].x = FT_RoundFix(v83) >> 16;
              v85[v84].y = FT_RoundFix(pos_y) >> 16;
              *(_BYTE *)(aa + v84) = 2;
              v80 = pos_y;
              v86 = v199->builder.current;
              load_points = v199->builder.load_points;
            }
            else
            {
              load_points = 0;
              v86 = v199->builder.current;
            }
            ++v82->n_points;
            v133 = v42[1] + v83;
            v134 = v42[2] + v80;
            a = v133;
            if ( load_points )
            {
              v135 = v86->n_points;
              v136 = v86->points;
              v191 = (FT_Pos)v86->tags;
              v136[v135].x = FT_RoundFix(v133) >> 16;
              v136[v135].y = FT_RoundFix(v134) >> 16;
              *(_BYTE *)(v191 + v135) = 2;
              v137 = v199->builder.current;
              v138 = v199->builder.load_points;
            }
            else
            {
              v138 = 0;
              v137 = v86;
            }
            ++v86->n_points;
            v149 = v42[3] + v134;
            pos_y = v149;
            if ( !v138 )
              goto LABEL_241;
            v150 = v149;
            v151 = v137->n_points;
            v152 = v137->points;
            v213 = v137->tags;
            p_n_points = &v137->n_points;
            goto LABEL_236;
          case 9:
            v197 = v14;
            v76 = v11;
            v77 = v199;
            started = t1_builder_start_point(&v199->builder, a, pos_y);
            if ( started )
              return started;
            v79 = *v42 + a;
            v78 = v42[1] + pos_y;
LABEL_157:
            v88 = v79;
            goto LABEL_171;
          case 10:
            a += *v42;
            v89 = v42[1] + pos_y;
            goto LABEL_178;
          case 11:
            v198 = v14;
            v203 = v11;
            started = t1_builder_start_point(&v199->builder, a, pos_y);
            if ( started )
              return started;
            v90 = v199->builder.loader;
            if ( v90->base.outline.n_points + v90->current.outline.n_points + 3 > v90->max_points )
            {
              started = FT_GlyphLoader_CheckPoints(v90, 3u, 0);
              if ( started )
                return started;
            }
            v91 = *v42 + a;
            v92 = v199->builder.current;
            v93 = v42[1] + pos_y;
            if ( v199->builder.load_points )
            {
              v94 = v92->n_points;
              v95 = v92->points;
              v189 = (FT_Pos)v92->tags;
              v95[v94].x = FT_RoundFix(v91) >> 16;
              v95[v94].y = FT_RoundFix(v93) >> 16;
              *(_BYTE *)(v189 + v94) = 2;
              v96 = v199->builder.current;
              v97 = v199->builder.load_points;
            }
            else
            {
              v97 = 0;
              v96 = v199->builder.current;
            }
            ++v92->n_points;
            v139 = v42[2] + v91;
            v140 = v42[3] + v93;
            if ( v97 )
            {
              v141 = v96->n_points;
              v142 = v96->points;
              v192 = (FT_Pos)v96->tags;
              v142[v141].x = FT_RoundFix(v139) >> 16;
              v142[v141].y = FT_RoundFix(v140) >> 16;
              *(_BYTE *)(v192 + v141) = 2;
              v137 = v199->builder.current;
              v143 = v199->builder.load_points;
            }
            else
            {
              v143 = 0;
              v137 = v96;
            }
            ++v96->n_points;
            v133 = v42[4] + v139;
            v154 = v42[5] + v140;
            pos_y = v154;
            a = v133;
            if ( !v143 )
              goto LABEL_241;
            v150 = v154;
            v151 = v137->n_points;
            v152 = v137->points;
            v213 = v137->tags;
            p_n_points = &v137->n_points;
LABEL_236:
            v152[v151].x = FT_RoundFix(v133) >> 16;
            v152[v151].y = FT_RoundFix(v150) >> 16;
            v213[v151] = 1;
            goto LABEL_240;
          case 12:
            v198 = v14;
            v203 = v11;
            started = t1_builder_start_point(&v199->builder, a, pos_y);
            if ( started )
              return started;
            v98 = v199->builder.loader;
            if ( v98->base.outline.n_points + v98->current.outline.n_points + 3 > v98->max_points )
            {
              started = FT_GlyphLoader_CheckPoints(v98, 3u, 0);
              if ( started )
                return started;
            }
            v99 = v199->builder.current;
            v100 = *v42 + pos_y;
            if ( v199->builder.load_points )
            {
              v101 = v99->n_points;
              v220 = v99->points;
              v190 = v100;
              v211 = v99->tags;
              v102 = FT_RoundFix(a);
              v103 = v220;
              v220[v101].x = v102 >> 16;
              v104 = a;
              v103[v101].y = FT_RoundFix(v190) >> 16;
              v211[v101] = 2;
              v100 = v190;
              v105 = v199->builder.current;
              v106 = v199->builder.load_points;
            }
            else
            {
              v106 = 0;
              v105 = v199->builder.current;
              v104 = a;
            }
            ++v99->n_points;
            v144 = v42[1] + v104;
            v145 = v42[2] + v100;
            pos_y = v145;
            if ( v106 )
            {
              v146 = v105->n_points;
              v147 = v105->points;
              v212 = v105->tags;
              v147[v146].x = FT_RoundFix(v144) >> 16;
              v147[v146].y = FT_RoundFix(v145) >> 16;
              v212[v146] = 2;
              v137 = v199->builder.current;
              v148 = v199->builder.load_points;
            }
            else
            {
              v148 = 0;
              v137 = v105;
            }
            ++v105->n_points;
            v155 = v42[3] + v144;
            a = v155;
            if ( v148 )
            {
              v156 = v137->n_points;
              v157 = v137->points;
              v158 = v137->tags;
              p_n_points = &v137->n_points;
              v157[v156].x = FT_RoundFix(v155) >> 16;
              v157[v156].y = FT_RoundFix(v145) >> 16;
              v158[v156] = 1;
LABEL_240:
              ++*p_n_points;
            }
            else
            {
LABEL_241:
              ++v137->n_points;
            }
            v13 = 29360129;
            v11 = v203;
            v14 = v198;
            goto LABEL_258;
          case 13:
            v197 = v14;
            v76 = v11;
            v77 = v199;
            started = t1_builder_start_point(&v199->builder, a, pos_y);
            if ( started )
              return started;
            v78 = *v42 + pos_y;
            v88 = a;
LABEL_171:
            v107 = v77->builder.loader;
            if ( v107->base.outline.n_points + v107->current.outline.n_points + 1 > v107->max_points )
            {
              v108 = v88;
              started = FT_GlyphLoader_CheckPoints(v107, 1u, 0);
              v88 = v108;
              if ( started )
                return started;
            }
            pos_y = v78;
            v109 = v77->builder.current;
            a = v88;
            if ( v77->builder.load_points )
            {
              v110 = v109->n_points;
              v111 = v109->points;
              v112 = v109->tags;
              v204 = &v109->n_points;
              v111[v110].x = FT_RoundFix(v88) >> 16;
              v111[v110].y = FT_RoundFix(pos_y) >> 16;
              v112[v110] = 1;
              v113 = v204;
            }
            else
            {
              v113 = &v109->n_points;
            }
            ++*v113;
            v13 = 29360129;
            v11 = v76;
            v14 = v197;
LABEL_258:
            v12 = v215;
            goto LABEL_259;
          case 14:
            v89 = *v42 + pos_y;
LABEL_178:
            pos_y = v89;
            if ( v12->flex_state )
              goto LABEL_258;
LABEL_179:
            if ( v199->builder.parse_state == T1_ParseState_::T1_Parse_Start )
              return v20;
            v199->builder.parse_state = T1_ParseState_::T1_Parse_Have_Moveto;
            goto LABEL_258;
          case 15:
          case 26:
            goto LABEL_258;
          case 16:
            v114 = v214;
            if ( !v214 )
              goto LABEL_258;
            v115 = *v214;
            v116 = 1;
            goto LABEL_187;
          case 17:
            v117 = v214;
            if ( !v214 )
              goto LABEL_258;
            v118 = *v214;
            v119 = 1;
            goto LABEL_190;
          case 18:
            v114 = v214;
            if ( !v214 )
              goto LABEL_258;
            *v42 += v218;
            v115 = *v214;
            v116 = 0;
LABEL_187:
            v120 = v14;
            ((void (__fastcall *)(__int64, __int64, FT_Long *))v114[3])(v115, v116, v42);
            goto LABEL_191;
          case 19:
            v117 = v214;
            if ( !v214 )
              goto LABEL_258;
            v121 = v218;
            *v42 += v218;
            v42[2] += v121;
            v42[4] += v121;
            v118 = *v214;
            v119 = 0;
LABEL_190:
            v120 = v14;
            ((void (__fastcall *)(__int64, __int64, FT_Long *))v117[4])(v118, v119, v42);
LABEL_191:
            v14 = v120;
            goto LABEL_257;
          case 20:
            v122 = v14;
            v123 = FT_DivFix(*v42, v42[1]);
            v14 = v122;
            v13 = 29360129;
            *v42 = v123;
            v208 = 0;
            ++v42;
            goto LABEL_258;
          case 22:
            if ( *(int *)v42 < 0 )
              return v20;
            v124 = *(int *)v42 >> 16;
            if ( v124 >= v12->num_subrs )
              return v20;
            v125 = zones;
            if ( (char *)zones - (char *)v12->zones > 360 )
              return v20;
            v126 = v11;
            zones->cursor = cursor;
            v127 = v125 + 1;
            v128 = v215;
            subrs = v215->subrs;
            v130 = subrs[v124];
            v125[1].base = v130;
            subrs_len = v128->subrs_len;
            if ( subrs_len )
            {
              v132 = &v130[subrs_len[v124]];
            }
            else
            {
              lenIV = v128->lenIV;
              v160 = 0;
              if ( lenIV >= 0 )
                v160 = (unsigned int)lenIV;
              v130 += v160;
              v125[1].base = v130;
              v132 = subrs[v124 + 1];
            }
            limit = v132;
            v125[1].limit = v132;
            v127->cursor = v130;
            cursor = v130;
            if ( !v130 )
              return v20;
            v11 = v126;
            v128->zone = v127;
            zones = v125 + 1;
            goto LABEL_258;
          case 23:
            if ( (int)v11 <= 0 )
            {
              if ( !v14 )
                return v20;
              --v14;
              ++v42;
            }
            else
            {
              v11 = (unsigned int)(v11 - 1);
            }
            goto LABEL_258;
          case 24:
            if ( zones <= v12->zones )
              return v20;
            cursor = zones[-1].cursor;
            limit = zones[-1].limit;
            v12->zone = --zones;
            goto LABEL_258;
          case 25:
            a = *v42;
            pos_y = v42[1];
            v12->flex_state = 0;
            goto LABEL_258;
        }
        return v20;
    }
  }
}


