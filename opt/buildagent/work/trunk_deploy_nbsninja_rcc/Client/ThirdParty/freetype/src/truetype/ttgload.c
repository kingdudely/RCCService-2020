// Address: 0x282b0e0 | Name: load_truetype_glyph
FT_Error __fastcall load_truetype_glyph(
        TT_Loader loader,
        FT_UInt glyph_index,
        FT_UInt recurse_count,
        FT_Bool header_only)
{
  TT_Loader v4; // r15
  TT_FaceRec_ *face; // r13
  FT_GlyphLoaderRec_ *gloader; // r12
  TT_Size size; // rax
  __int64 y_scale_low; // rbx
  FT_Incremental_InterfaceRec *incremental_interface; // rax
  FT_UInt v11; // r14d
  FT_ULong v12; // rdx
  FT_Int *p_byte_len; // rbx
  FT_ULong location; // rax
  int v15; // ecx
  __int64 v16; // rsi
  TT_Loader v17; // r14
  FT_ULong glyf_offset; // rdx
  FT_Error metrics; // eax
  char v20; // r12
  __int16 n_contours; // ax
  TT_ExecContext v22; // rcx
  FT_UInt v23; // r15d
  FT_Bool grayscale; // si
  FT_Bool subpixel_hinting; // r10
  FT_UInt v26; // ebx
  FT_Error v27; // eax
  TT_ExecContext exec; // rcx
  bool v29; // al
  bool v30; // dl
  TT_Face v31; // r8
  unsigned __int64 v32; // r9
  FT_Pos v33; // rcx
  unsigned __int64 v34; // rdx
  bool v35; // zf
  FT_Pos v36; // rsi
  FT_Pos v37; // rcx
  FT_Incremental_InterfaceRec *v38; // rsi
  unsigned int (__fastcall *v39)(_QWORD, _QWORD, _QWORD, _QWORD); // r8
  FT_Int v40; // eax
  __int16 *v41; // rbp
  FT_MemoryRec_ *v42; // rdi
  __int64 v43; // r15
  __int64 v44; // rbx
  __int64 v45; // rax
  FT_Vector v46; // xmm0
  __int64 v47; // rax
  FT_Vector v48; // xmm0
  __int64 v49; // rcx
  TT_FaceRec_ *v50; // rdi
  FT_Error v51; // eax
  bool v52; // dl
  unsigned __int64 left_bearing; // r8
  FT_Pos v54; // rax
  unsigned __int64 advance; // rcx
  FT_Pos v56; // rax
  FT_Pos v57; // rsi
  FT_Pos v58; // rax
  TT_FaceRec_ *v59; // rdi
  FT_Incremental_InterfaceRec *v60; // rdx
  unsigned int (__fastcall *get_glyph_metrics)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  FT_Int v62; // eax
  __int64 v63; // rsi
  unsigned __int64 v64; // rdx
  FT_ULong load_flags; // rax
  __int64 v67; // rdx
  FT_Vector *v68; // rsi
  FT_Vector *v69; // rdi
  TT_Face v70; // rdi
  TT_Size v71; // rsi
  _QWORD *v72; // r12
  unsigned int v73; // r13d
  const FT_String *family_name; // rbp
  const FT_String *v75; // r15
  unsigned __int64 v76; // r13
  __int64 v77; // rax
  FT_UInt Char_Index; // eax
  __int16 *v79; // rbx
  FT_Fixed x_scale; // r15
  FT_Fixed y_scale; // rbp
  _QWORD *v82; // rcx
  FT_ListNodeRec_ *v83; // rax
  FT_Vector *v84; // rbx
  short n_points; // bp
  __int64 v86; // r15
  FT_Vector *v87; // r15
  FT_UInt num_subglyphs; // r12d
  FT_MemoryRec_ *v89; // rbp
  TT_FaceRec_ *v90; // rax
  FT_Pos *p_num_faces; // r8
  FT_Int *p_arg2; // rbx
  __int16 v93; // ax
  FT_Pos *v94; // rbp
  TT_FaceRec_ *v95; // r9
  TT_FaceRec_ *v96; // r8
  __int64 v97; // rdi
  __int64 v98; // rdx
  __int64 v99; // rdx
  __int16 v100; // ax
  int v101; // esi
  FT_Pos v102; // rdx
  FT_Int *v103; // rcx
  __int64 v104; // rax
  int v105; // edi
  __int64 v106; // rdx
  __int64 v107; // rax
  TT_FaceRec_ *v108; // rbx
  FT_ULong v109; // rax
  __int64 v110; // rdi
  unsigned __int64 v111; // rsi
  unsigned __int64 v112; // r15
  FT_StreamRec_ *v113; // rbp
  FT_Int byte_len; // ebx
  FT_GlyphLoader v115; // rbx
  FT_SubGlyph subglyphs; // rax
  unsigned int v117; // r15d
  FT_SubGlyph v118; // rsi
  FT_Vector *v119; // rax
  FT_GlyphLoader v120; // rcx
  __int16 v121; // r13
  __int16 v122; // ax
  FT_GlyphLoaderRec_ *v123; // rbp
  FT_Pos v124; // rbp
  unsigned int v125; // ebp
  unsigned int v126; // r15d
  FT_Vector *points; // rax
  __int64 v128; // rcx
  __int64 v129; // rdx
  FT_Pos v130; // r15
  int v131; // r13d
  int v132; // eax
  TT_Size v133; // rax
  unsigned __int64 v134; // rax
  char *v135; // rsi
  TT_FaceRec_ *v136; // rbx
  FT_GlyphLoader v137; // rbp
  short v138; // ax
  FT_UInt v139; // esi
  FT_Error v140; // eax
  FT_StreamRec_ *v141; // rbp
  FT_UShort UShort; // cx
  FT_ULong v143; // r15
  TT_ExecContext v144; // r13
  unsigned __int64 glyphSize; // r14
  TT_Loader v146; // rbp
  FT_GlyphSlot glyph; // rax
  FT_GlyphLoader v148; // rdx
  short v149; // r8
  int v150; // r9d
  __int64 v151; // rsi
  FT_Byte *v152; // rcx
  unsigned __int64 v153; // rax
  unsigned __int64 v154; // rcx
  TT_Loader v155; // rdx
  FT_UShort v156; // ax
  TT_LoaderRec_ *v157; // rdi
  FT_Error truetype_glyph; // [rsp+0h] [rbp-1B8h] BYREF
  int v159; // [rsp+4h] [rbp-1B4h]
  TT_Loader style_name; // [rsp+8h] [rbp-1B0h]
  __int64 x_scale_low; // [rsp+10h] [rbp-1A8h]
  FT_Pos *v162; // [rsp+18h] [rbp-1A0h]
  FT_List list; // [rsp+20h] [rbp-198h]
  FT_GlyphLoader v164; // [rsp+28h] [rbp-190h]
  FT_Memory memory; // [rsp+30h] [rbp-188h]
  unsigned __int64 x_ppem; // [rsp+38h] [rbp-180h]
  FT_UInt v167[2]; // [rsp+40h] [rbp-178h]
  FT_Vector *p_pp1; // [rsp+48h] [rbp-170h]
  FT_Vector *p_pp2; // [rsp+50h] [rbp-168h]
  FT_Vector *p_pp3; // [rsp+58h] [rbp-160h]
  FT_Vector *p_pp4; // [rsp+60h] [rbp-158h]
  __int64 v172; // [rsp+68h] [rbp-150h]
  FT_UInt v173[2]; // [rsp+70h] [rbp-148h]
  TT_FaceRec_ *v174; // [rsp+78h] [rbp-140h]
  TT_FaceRec_ *v175; // [rsp+80h] [rbp-138h]
  FT_ULong ins_pos; // [rsp+88h] [rbp-130h]
  _BYTE v177[48]; // [rsp+90h] [rbp-128h] BYREF
  FT_Vector pp4; // [rsp+C0h] [rbp-F8h]
  __int64 v179; // [rsp+D8h] [rbp-E0h]
  FT_Int *v180; // [rsp+E0h] [rbp-D8h]
  int v181; // [rsp+ECh] [rbp-CCh] BYREF
  FT_Outline outline; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 v183; // [rsp+118h] [rbp-A0h] BYREF
  FT_Byte *base; // [rsp+120h] [rbp-98h] BYREF
  FT_Int v185; // [rsp+128h] [rbp-90h]
  FT_StreamRec_ stream; // [rsp+130h] [rbp-88h] BYREF

  LODWORD(v4) = header_only;
  truetype_glyph = 0;
  face = loader->face;
  gloader = loader->gloader;
  if ( recurse_count >= 2 && face->max_profile.maxComponentDepth < recurse_count )
    return 21;
  loader->glyph_index = glyph_index;
  if ( (loader->load_flags & 1) != 0 )
  {
    y_scale_low = 0x10000;
    x_scale_low = 0x10000;
  }
  else
  {
    size = loader->size;
    x_scale_low = SLODWORD(size->metrics.x_scale);
    y_scale_low = SLODWORD(size->metrics.y_scale);
  }
  incremental_interface = face->root.internal->incremental_interface;
  style_name = loader;
  if ( incremental_interface )
  {
    v11 = glyph_index;
    truetype_glyph = incremental_interface->funcs->get_glyph_data(
                       incremental_interface->object,
                       glyph_index,
                       (FT_Data *)&base);
    if ( truetype_glyph )
      return truetype_glyph;
    x_ppem = y_scale_low;
    v173[0] = recurse_count;
    v164 = gloader;
    v12 = v185;
    v159 = (int)v4;
    v4 = style_name;
    p_byte_len = &style_name->byte_len;
    style_name->byte_len = v185;
    memset(&stream, 0, sizeof(stream));
    gloader = (FT_GlyphLoaderRec_ *)&stream;
    FT_Stream_OpenMemory(&stream, base, v12);
    v4->stream = &stream;
    LOBYTE(v4) = v159;
    LOBYTE(gloader) = 1;
    location = 0;
  }
  else
  {
    x_ppem = y_scale_low;
    v173[0] = recurse_count;
    v164 = gloader;
    p_byte_len = &loader->byte_len;
    v11 = glyph_index;
    location = tt_face_get_location(face, glyph_index, (FT_UInt *)&loader->byte_len);
    LODWORD(gloader) = 0;
  }
  v15 = *p_byte_len;
  v16 = v11;
  if ( *p_byte_len <= 0 )
  {
    v159 = (int)gloader;
    v20 = 0;
    v17 = style_name;
    if ( !v15 )
      goto LABEL_24;
  }
  else
  {
    v17 = style_name;
    glyf_offset = style_name->glyf_offset;
    if ( !glyf_offset && !face->root.internal->incremental_interface )
    {
      truetype_glyph = 8;
      if ( (_BYTE)gloader )
        goto LABEL_71;
      return truetype_glyph;
    }
    truetype_glyph = ((__int64 (__fastcall *)(TT_Loader, __int64, FT_ULong))face->access_glyph_frame)(
                       style_name,
                       v16,
                       location + glyf_offset);
    if ( truetype_glyph )
      goto LABEL_70;
    truetype_glyph = face->read_glyph_header(style_name);
    if ( truetype_glyph || (metrics = tt_get_metrics(style_name, v16), truetype_glyph = metrics, (_BYTE)v4) || metrics )
    {
LABEL_69:
      face->forget_glyph_frame(v17);
      goto LABEL_70;
    }
    v159 = (int)gloader;
    v20 = 1;
    if ( !*p_byte_len )
    {
LABEL_24:
      *(_OWORD *)&v17->bbox.xMax = 0;
      *(_OWORD *)&v17->bbox.xMin = 0;
      v26 = v16;
      v27 = tt_get_metrics(v17, v16);
      truetype_glyph = v27;
      if ( !(_BYTE)v4 && !v27 )
      {
        exec = v17->exec;
        if ( exec )
        {
          v29 = exec->grayscale != 0;
          v30 = exec->subpixel_hinting != 0;
        }
        else
        {
          v30 = 0;
          v29 = 0;
        }
        v52 = v29 && v30;
        left_bearing = v17->left_bearing;
        v54 = v17->bbox.xMin - left_bearing;
        v17->pp1.x = v54;
        v17->pp1.y = 0;
        advance = v17->advance;
        v17->pp2.x = advance + v54;
        v17->pp2.y = 0;
        if ( v52 )
          v56 = (int)advance / 2;
        else
          v56 = 0;
        v17->pp3.x = v56;
        v57 = v17->bbox.yMax + v17->top_bearing;
        v17->pp3.y = v57;
        if ( v52 )
          v58 = (int)advance / 2;
        else
          v58 = 0;
        v17->pp4.x = v58;
        v17->pp4.y = v57 - v17->vadvance;
        v59 = v17->face;
        v60 = v17->face->root.internal->incremental_interface;
        if ( v60 )
        {
          get_glyph_metrics = (unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v60->funcs->get_glyph_metrics;
          if ( get_glyph_metrics )
          {
            *(_OWORD *)v177 = left_bearing;
            *(_OWORD *)&v177[16] = advance;
            if ( !get_glyph_metrics(v60->object, v26, 0, v177) )
            {
              v62 = *(unsigned __int16 *)&v177[16];
              v17->left_bearing = *(__int16 *)v177;
              v17->advance = v62;
              *(_QWORD *)&v17->top_bearing = 0;
              if ( !v17->linear_def )
              {
                v17->linear_def = 1;
                v17->linear = v62;
              }
            }
            v59 = v17->face;
          }
        }
        if ( v59->doblend )
        {
          v181 = (int)&loc_1010101;
          v183 = 0x3000200010000LL;
          *(FT_Vector *)v177 = v17->pp1;
          *(FT_Vector *)&v177[16] = v17->pp2;
          *(FT_Vector *)&v177[32] = v17->pp3;
          pp4 = v17->pp4;
          *(_DWORD *)&outline.n_contours = 262148;
          outline.points = (FT_Vector *)v177;
          outline.tags = (char *)&v181;
          outline.contours = (short *)&v183;
          truetype_glyph = TT_Vary_Apply_Glyph_Deltas(v59, v26, &outline, 4u);
          if ( truetype_glyph )
            goto LABEL_68;
          v17->pp1 = *(FT_Vector *)v177;
          v17->pp2 = *(FT_Vector *)&v177[16];
          v17->pp3 = *(FT_Vector *)&v177[32];
          v17->pp4 = pp4;
        }
        if ( (v17->load_flags & 1) == 0 )
        {
          v63 = x_scale_low;
          v17->pp1.x = (int)((unsigned __int64)(((x_scale_low * SLODWORD(v17->pp1.x)) >> 63)
                                              + x_scale_low * SLODWORD(v17->pp1.x)
                                              + 0x8000) >> 16);
          v17->pp2.x = (int)((unsigned __int64)(((v63 * SLODWORD(v17->pp2.x)) >> 63)
                                              + v63 * SLODWORD(v17->pp2.x)
                                              + 0x8000) >> 16);
          v17->pp3.x = (int)((unsigned __int64)(((v63 * SLODWORD(v17->pp3.x)) >> 63)
                                              + v63 * SLODWORD(v17->pp3.x)
                                              + 0x8000) >> 16);
          v64 = x_ppem;
          v17->pp3.y = (int)((((__int64)(x_ppem * SLODWORD(v17->pp3.y)) >> 63) + x_ppem * SLODWORD(v17->pp3.y) + 0x8000) >> 16);
          v17->pp4.x = (int)((unsigned __int64)(((v63 * SLODWORD(v17->pp4.x)) >> 63)
                                              + v63 * SLODWORD(v17->pp4.x)
                                              + 0x8000) >> 16);
          v17->pp4.y = (int)((((__int64)(v64 * SLODWORD(v17->pp4.y)) >> 63) + v64 * SLODWORD(v17->pp4.y) + 0x8000) >> 16);
        }
        truetype_glyph = 0;
      }
      goto LABEL_68;
    }
  }
  n_contours = v17->n_contours;
  if ( !n_contours )
    goto LABEL_24;
  v22 = v17->exec;
  v23 = v16;
  if ( v22 )
  {
    grayscale = v22->grayscale;
    subpixel_hinting = v22->subpixel_hinting;
  }
  else
  {
    subpixel_hinting = 0;
    grayscale = 0;
  }
  v31 = v17->face;
  v32 = v17->left_bearing;
  v33 = v17->bbox.xMin - v32;
  v34 = v17->advance;
  v35 = grayscale == 0;
  v36 = v17->advance / 2;
  if ( v35 )
    v36 = 0;
  v17->pp1.x = v33;
  v17->pp1.y = 0;
  v17->pp2.x = v33 + v34;
  v17->pp2.y = 0;
  if ( !subpixel_hinting )
    v36 = 0;
  v17->pp3.x = v36;
  v37 = v17->bbox.yMax + v17->top_bearing;
  v17->pp3.y = v37;
  v17->pp4.x = v36;
  v17->pp4.y = v37 - v17->vadvance;
  v38 = v31->root.internal->incremental_interface;
  if ( v38 )
  {
    v39 = (unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v38->funcs->get_glyph_metrics;
    if ( v39 )
    {
      *(_OWORD *)v177 = v32;
      *(_OWORD *)&v177[16] = v34;
      if ( !v39(v38->object, v23, 0, v177) )
      {
        v40 = *(unsigned __int16 *)&v177[16];
        v17->left_bearing = *(__int16 *)v177;
        v17->advance = v40;
        *(_QWORD *)&v17->top_bearing = 0;
        if ( !v17->linear_def )
        {
          v17->linear_def = 1;
          v17->linear = v40;
        }
      }
      n_contours = v17->n_contours;
    }
  }
  v180 = p_byte_len;
  if ( n_contours > 0 )
  {
    p_pp1 = &v17->pp1;
    p_pp2 = &v17->pp2;
    p_pp3 = &v17->pp3;
    truetype_glyph = face->read_simple_glyph(v17);
    if ( truetype_glyph )
      goto LABEL_68;
    ((void (__fastcall *)(TT_Loader, FT_Vector *))face->forget_glyph_frame)(v17, &v17->pp1);
    v41 = (__int16 *)v17->gloader;
    v42 = (FT_MemoryRec_ *)v41[49];
    v43 = 16LL * (_QWORD)v42;
    *(FT_Vector *)(*((_QWORD *)v41 + 13) + 16LL * (_QWORD)v42) = *p_pp1;
    v44 = 16LL * ((_QWORD)&v42->user + 1);
    *(FT_Vector *)(*((_QWORD *)v41 + 13) + v44) = *p_pp2;
    v45 = *((_QWORD *)v41 + 13);
    v46 = *p_pp3;
    *(_QWORD *)v173 = 16LL * ((_QWORD)&v42->user + 2);
    *(FT_Vector *)(v45 + *(_QWORD *)v173) = v46;
    v47 = *((_QWORD *)v41 + 13);
    v48 = v17->pp4;
    v180 = (FT_Int *)(16LL * ((_QWORD)&v42->user + 3));
    *(FT_Vector *)((char *)v180 + v47) = v48;
    *((_BYTE *)&v42->user + *((_QWORD *)v41 + 14)) = 0;
    *((_BYTE *)&v42->user + *((_QWORD *)v41 + 14) + 1) = 0;
    *((_BYTE *)&v42->user + *((_QWORD *)v41 + 14) + 2) = 0;
    *((_BYTE *)&v42->user + *((_QWORD *)v41 + 14) + 3) = 0;
    memory = v42;
    v49 = (__int64)&v42->user + 4;
    v50 = v17->face;
    v35 = v17->face->doblend == 0;
    x_scale_low = v49;
    *(_QWORD *)v167 = v41 + 48;
    if ( !v35 )
    {
      v51 = TT_Vary_Apply_Glyph_Deltas(v50, v17->glyph_index, (FT_Outline *)(v41 + 48), v49);
      v49 = x_scale_low;
      if ( v51 )
      {
        truetype_glyph = v51;
        if ( (_BYTE)v159 )
          goto LABEL_71;
        return truetype_glyph;
      }
    }
    v172 = v44;
    p_pp4 = &v17->pp4;
    list = (FT_List)face;
    load_flags = v17->load_flags;
    if ( (load_flags & 2) == 0 )
    {
      v67 = (unsigned __int16)v41[49];
      v17->zone.n_points = v67;
      v17->zone.n_contours = v41[48];
      v17->zone.org = (FT_Vector *)*((_QWORD *)v41 + 17);
      v68 = (FT_Vector *)*((_QWORD *)v41 + 13);
      v17->zone.cur = v68;
      v69 = (FT_Vector *)*((_QWORD *)v41 + 18);
      v17->zone.orus = v69;
      *(_OWORD *)&v17->zone.tags = *((_OWORD *)v41 + 7);
      v17->zone.first_point = 0;
      memcpy(v69, v68, 16 * v67 + 64);
      v49 = x_scale_low;
      load_flags = v17->load_flags;
    }
    v70 = v17->face;
    v71 = v17->size;
    v72 = (_QWORD *)*((_QWORD *)v41 + 13);
    if ( LODWORD(v17->face->root.driver[2].root.library) == 38 )
    {
      x_ppem = v71->metrics.x_ppem;
      v73 = 1000;
      ins_pos = v43;
      if ( (load_flags & 2) == 0 )
      {
        v162 = (FT_Pos *)v41;
        family_name = v70->root.family_name;
        style_name = (TT_Loader)v70->root.style_name;
        LODWORD(v179) = v17->glyph_index;
        v75 = X_SCALING_Rules;
        v76 = 0;
        while ( 1 )
        {
          if ( family_name )
          {
            if ( is_member_of_family_class(family_name, v75) )
            {
              if ( style_name )
              {
                if ( *((_DWORD *)v75 + 8) == (_DWORD)x_ppem )
                {
                  if ( is_member_of_style_class((const FT_String *)style_name, v75 + 36) )
                  {
                    v77 = 0x62800FF03C00LL;
                    if ( _bittest64(&v77, v76) )
                      break;
                    Char_Index = FT_Get_Char_Index((FT_Face)v70, *((_QWORD *)v75 + 9));
                    if ( Char_Index == (_DWORD)v179 )
                      break;
                  }
                }
              }
            }
          }
          ++v76;
          v75 += 88;
          if ( v76 >= 0x32 )
          {
            v41 = (__int16 *)v162;
            v73 = 1000;
            goto LABEL_87;
          }
        }
        v73 = *((_DWORD *)v75 + 20);
        v41 = (__int16 *)v162;
        if ( v73 != 1000 )
        {
LABEL_88:
          v79 = v41;
          LODWORD(x_scale) = FT_MulDiv(v17->size->metrics.x_scale, v73, 1000);
          y_scale = v17->size->metrics.y_scale;
          if ( (unsigned int)x_ppem >= 0xC && v73 != 1000 )
            FT_Outline_EmboldenXY(
              *(FT_Outline_0 **)v167,
              (int)((((__int64)(1280 * x_ppem * (int)(1000 - v73)) >> 63) + 1280 * x_ppem * (int)(1000 - v73) + 0x8000) >> 16),
              0);
          v49 = x_scale_low;
          if ( (int)memory < -3 )
            goto LABEL_99;
          goto LABEL_97;
        }
      }
LABEL_87:
      load_flags = v17->load_flags;
      if ( (load_flags & 1) == 0 )
        goto LABEL_88;
    }
    else if ( (load_flags & 1) == 0 )
    {
      ins_pos = v43;
      v79 = v41;
      x_scale = v71->metrics.x_scale;
      y_scale = v71->metrics.y_scale;
      if ( (int)memory < -3 )
      {
LABEL_99:
        *p_pp1 = *(FT_Vector *)(*((_QWORD *)v79 + 13) + ins_pos);
        *p_pp2 = *(FT_Vector *)(*((_QWORD *)v79 + 13) + v172);
        *p_pp3 = *(FT_Vector *)(*((_QWORD *)v79 + 13) + *(_QWORD *)v173);
        *p_pp4 = *(FT_Vector *)((char *)v180 + *((_QWORD *)v79 + 13));
        load_flags = v17->load_flags;
        goto LABEL_100;
      }
LABEL_97:
      v82 = &v72[2 * v49];
      do
      {
        *v72 = (int)((unsigned __int64)((((int)x_scale * (__int64)*(int *)v72) >> 63)
                                      + (int)x_scale * (__int64)*(int *)v72
                                      + 0x8000) >> 16);
        v72[1] = (int)((unsigned __int64)((((int)y_scale * (__int64)*((int *)v72 + 2)) >> 63)
                                        + (int)y_scale * (__int64)*((int *)v72 + 2)
                                        + 0x8000) >> 16);
        v72 += 2;
      }
      while ( v72 < v82 );
      goto LABEL_99;
    }
LABEL_100:
    if ( (load_flags & 2) != 0 )
    {
      truetype_glyph = 0;
      LOBYTE(gloader) = v159;
      face = (TT_FaceRec_ *)list;
      goto LABEL_104;
    }
    v17->zone.n_points += 4;
    truetype_glyph = TT_Hint_Glyph(v17, 0);
    LOBYTE(gloader) = v159;
    face = (TT_FaceRec_ *)list;
    if ( !truetype_glyph )
    {
LABEL_104:
      FT_GlyphLoader_Add(v164);
      if ( (_BYTE)gloader )
        goto LABEL_71;
      return truetype_glyph;
    }
LABEL_70:
    if ( (_BYTE)gloader )
      goto LABEL_71;
    return truetype_glyph;
  }
  if ( (unsigned __int16)n_contours != 0xFFFF )
  {
    truetype_glyph = 20;
    goto LABEL_68;
  }
  p_pp4 = &v17->pp4;
  p_pp1 = &v17->pp1;
  p_pp2 = &v17->pp2;
  p_pp3 = &v17->pp3;
  memory = face->root.memory;
  if ( FT_List_Find(&v17->composites, (void *)v23) )
  {
    truetype_glyph = 21;
    goto LABEL_68;
  }
  list = &v17->composites;
  v167[0] = v23;
  v83 = (FT_ListNodeRec_ *)ft_mem_alloc(memory, 24, &truetype_glyph);
  v84 = p_pp4;
  if ( truetype_glyph
    || (v83->data = (void *)v23,
        FT_List_Add(list, v83),
        n_points = v164->base.outline.n_points,
        v86 = v164->base.outline.n_contours,
        (truetype_glyph = face->read_composite_glyph(v17)) != 0) )
  {
LABEL_68:
    v35 = v20 == 0;
    LOBYTE(gloader) = v159;
    if ( v35 )
      goto LABEL_70;
    goto LABEL_69;
  }
  v179 = v86;
  ins_pos = v17->ins_pos;
  face->forget_glyph_frame(v17);
  LODWORD(gloader) = v159;
  if ( face->doblend )
  {
    v87 = v84;
    LOWORD(v172) = n_points;
    list = (FT_List)face;
    num_subglyphs = v164->current.num_subglyphs;
    *(_WORD *)&v177[2] = num_subglyphs + 4;
    *(_WORD *)v177 = num_subglyphs + 4;
    v89 = memory;
    v90 = (TT_FaceRec_ *)ft_mem_realloc(memory, 16, 0, (__int16)(num_subglyphs + 4), 0, &truetype_glyph);
    p_num_faces = &v90->root.num_faces;
    if ( !truetype_glyph )
    {
      v162 = &v90->root.num_faces;
      v90 = (TT_FaceRec_ *)ft_mem_realloc(v89, 1, 0, (__int16)(num_subglyphs + 4), 0, &truetype_glyph);
      p_num_faces = v162;
      face = v90;
      if ( !truetype_glyph )
      {
        v90 = (TT_FaceRec_ *)ft_mem_realloc(v89, 2, 0, (__int16)(num_subglyphs + 4), 0, &truetype_glyph);
        p_num_faces = v162;
        if ( !truetype_glyph )
        {
          v174 = v90;
          v175 = face;
          if ( (int)(num_subglyphs << 16) <= 0 )
          {
            v93 = 0;
            v94 = v162;
            v95 = v175;
            v96 = v174;
          }
          else
          {
            p_arg2 = &v164->current.subglyphs->arg2;
            v93 = 0;
            v94 = v162;
            v95 = v175;
            v96 = v174;
            do
            {
              v97 = 2LL * v93;
              v94[v97] = *(p_arg2 - 1);
              v94[v97 + 1] = *p_arg2;
              *((_BYTE *)&v95->root.num_faces + v93) = 1;
              *((_WORD *)&v96->root.num_faces + v93) = v93;
              ++v93;
              p_arg2 += 12;
            }
            while ( (__int16)num_subglyphs > v93 );
          }
          *(FT_Vector *)&v94[2 * v93] = *p_pp1;
          *((_BYTE *)&v95->root.num_faces + v93) = 1;
          *((_WORD *)&v96->root.num_faces + v93) = v93;
          v98 = (__int16)(v93 + 1);
          *(FT_Vector *)&v94[2 * v98] = *p_pp2;
          *((_BYTE *)&v95->root.num_faces + v98) = 1;
          *((_WORD *)&v96->root.num_faces + v98) = v93 + 1;
          v99 = (__int16)(v93 + 2);
          *(FT_Vector *)&v94[2 * v99] = *p_pp3;
          *((_BYTE *)&v95->root.num_faces + v99) = 1;
          *((_WORD *)&v96->root.num_faces + v99) = v93 + 2;
          v100 = v93 + 3;
          *(FT_Vector *)&v94[2 * v100] = *v87;
          *((_BYTE *)&v95->root.num_faces + v100) = 1;
          *((_WORD *)&v96->root.num_faces + v100) = v100;
          *(_QWORD *)&v177[8] = v94;
          *(_QWORD *)&v177[16] = v95;
          *(_QWORD *)&v177[24] = v96;
          HIWORD(v101) = HIWORD(v167[0]);
          truetype_glyph = TT_Vary_Apply_Glyph_Deltas(
                             (TT_Face)list,
                             v167[0],
                             (FT_Outline *)v177,
                             (__int16)(num_subglyphs + 4));
          if ( truetype_glyph )
          {
            v17 = style_name;
            v89 = memory;
            p_num_faces = v162;
          }
          else
          {
            v102 = *v162;
            if ( (int)(num_subglyphs << 16) <= 0 )
            {
              v105 = 0;
              v104 = 0;
              p_num_faces = v162;
            }
            else
            {
              v103 = &v164->current.subglyphs->arg2;
              LOWORD(v101) = 1;
              v104 = 0;
              p_num_faces = v162;
              do
              {
                *(v103 - 1) = (__int16)v102;
                *v103 = SLOWORD(p_num_faces[2 * v104 + 1]);
                v105 = (__int16)v101;
                v104 = (__int16)v101;
                v106 = 2LL * (__int16)v101;
                v103 += 12;
                ++v101;
                v102 = p_num_faces[v106];
              }
              while ( (__int16)num_subglyphs > v105 );
            }
            v17 = style_name;
            style_name->pp1.x = v102;
            v17->pp1.y = p_num_faces[2 * v104 + 1];
            v107 = 2LL * v105;
            v17->pp2 = *(FT_Vector *)&p_num_faces[v107 + 2];
            v17->pp3 = *(FT_Vector *)&p_num_faces[v107 + 4];
            v17->pp4 = *(FT_Vector *)&p_num_faces[v107 + 6];
            v89 = memory;
          }
          face = v175;
          v90 = v174;
        }
      }
    }
    v108 = v90;
    ft_mem_free(v89, p_num_faces);
    ft_mem_free(v89, face);
    ft_mem_free(v89, v108);
    LODWORD(gloader) = v159;
    face = (TT_FaceRec_ *)list;
    n_points = v172;
    if ( truetype_glyph )
      goto LABEL_70;
  }
  v109 = v17->load_flags;
  if ( (v109 & 1) == 0 )
  {
    v110 = x_scale_low;
    v17->pp1.x = (int)((unsigned __int64)(((x_scale_low * SLODWORD(v17->pp1.x)) >> 63)
                                        + x_scale_low * SLODWORD(v17->pp1.x)
                                        + 0x8000) >> 16);
    v17->pp2.x = (int)((unsigned __int64)(((v110 * SLODWORD(v17->pp2.x)) >> 63) + v110 * SLODWORD(v17->pp2.x) + 0x8000) >> 16);
    v17->pp3.x = (int)((unsigned __int64)(((v110 * SLODWORD(v17->pp3.x)) >> 63) + v110 * SLODWORD(v17->pp3.x) + 0x8000) >> 16);
    v111 = x_ppem;
    v17->pp3.y = (int)((((__int64)(x_ppem * SLODWORD(v17->pp3.y)) >> 63) + x_ppem * SLODWORD(v17->pp3.y) + 0x8000) >> 16);
    v17->pp4.x = (int)((unsigned __int64)(((v110 * SLODWORD(v17->pp4.x)) >> 63) + v110 * SLODWORD(v17->pp4.x) + 0x8000) >> 16);
    v17->pp4.y = (int)((((__int64)(v111 * SLODWORD(v17->pp4.y)) >> 63) + v111 * SLODWORD(v17->pp4.y) + 0x8000) >> 16);
  }
  if ( (v109 & 0x400) != 0 )
  {
    FT_GlyphLoader_Add(v164);
    v17->glyph->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_COMPOSITE;
    if ( (_BYTE)gloader )
      goto LABEL_71;
    return truetype_glyph;
  }
  v167[0] = n_points;
  x_scale_low = v164->base.num_subglyphs;
  v112 = v164->current.num_subglyphs;
  v113 = v17->stream;
  byte_len = v17->byte_len;
  FT_GlyphLoader_Add(v164);
  x_ppem = v112;
  if ( !v112 )
  {
    v135 = 0;
    LODWORD(memory) = v167[0];
LABEL_159:
    v17->stream = v113;
    v17->byte_len = byte_len;
    v17->ins_pos = ins_pos;
    if ( (v17->load_flags & 2) != 0 || (unsigned int)memory <= v167[0] || (*((_WORD *)v135 + 2) & 0x100) == 0 )
      goto LABEL_70;
    v136 = face;
    v137 = v17->gloader;
    v138 = v137->base.outline.n_points;
    v139 = v138 + 4;
    if ( v138 == -4 || v137->current.outline.n_points + v139 + v138 <= v137->max_points )
    {
      *(_DWORD *)&outline.n_contours = 0;
    }
    else
    {
      v140 = FT_GlyphLoader_CheckPoints(v17->gloader, v139, 0);
      *(_DWORD *)&outline.n_contours = v140;
      if ( v140 )
        goto LABEL_172;
      v138 = v137->base.outline.n_points;
    }
    v137->base.outline.points[v138] = *p_pp1;
    v137->base.outline.points[v137->base.outline.n_points + 1] = *p_pp2;
    v137->base.outline.points[v137->base.outline.n_points + 2] = *p_pp3;
    v137->base.outline.points[v137->base.outline.n_points + 3] = *p_pp4;
    v137->base.outline.tags[v137->base.outline.n_points] = 0;
    v137->base.outline.tags[v137->base.outline.n_points + 1] = 0;
    v137->base.outline.tags[v137->base.outline.n_points + 2] = 0;
    v137->base.outline.tags[v137->base.outline.n_points + 3] = 0;
    v141 = style_name->stream;
    v140 = FT_Stream_Seek(v141, style_name->ins_pos);
    *(_DWORD *)&outline.n_contours = v140;
    if ( !v140 )
    {
      UShort = FT_Stream_ReadUShort(v141, (FT_Error *)&outline.n_contours);
      v140 = *(_DWORD *)&outline.n_contours;
      if ( !*(_DWORD *)&outline.n_contours )
      {
        if ( UShort <= style_name->face->max_profile.maxSizeOfInstructions )
        {
          if ( !UShort )
          {
            truetype_glyph = 0;
LABEL_173:
            face = v136;
            if ( !(_BYTE)gloader )
              return truetype_glyph;
            goto LABEL_71;
          }
          v144 = style_name->exec;
          v143 = UShort;
        }
        else
        {
          v143 = UShort;
          v140 = 22;
          if ( *v180 < UShort )
            goto LABEL_172;
          v144 = style_name->exec;
          glyphSize = v144->glyphSize;
          v140 = 0;
          if ( glyphSize < UShort )
          {
            v144->glyphIns = (FT_Byte *)ft_mem_realloc(
                                          v144->memory,
                                          1,
                                          v144->glyphSize,
                                          UShort,
                                          v144->glyphIns,
                                          (FT_Error *)v177);
            v140 = *(_DWORD *)v177;
            if ( !*(_DWORD *)v177 )
              LOWORD(glyphSize) = v143;
            v144 = style_name->exec;
          }
          *(_DWORD *)&outline.n_contours = v140;
          v144->glyphSize = (unsigned __int16)glyphSize;
          if ( v140 )
            goto LABEL_172;
        }
        v140 = FT_Stream_Read(v141, v144->glyphIns, v143);
        *(_DWORD *)&outline.n_contours = v140;
        if ( !v140 )
        {
          v146 = style_name;
          glyph = style_name->glyph;
          glyph->control_data = style_name->exec->glyphIns;
          glyph->control_len = v143;
          v148 = v146->gloader;
          v149 = v148->base.outline.n_points;
          LODWORD(glyph) = v167[0];
          v146->zone.n_points = v149 - LOWORD(v167[0]);
          v150 = v179;
          v146->zone.n_contours = *(_DWORD *)&v148->base.outline.n_contours - v179;
          v151 = (unsigned int)glyph;
          v146->zone.org = &v148->base.extra_points[v151];
          v146->zone.cur = &v148->base.outline.points[v151];
          v146->zone.orus = &v148->base.extra_points2[v151];
          v152 = (FT_Byte *)&v148->base.outline.tags[(unsigned int)glyph];
          v146->zone.tags = v152;
          v146->zone.contours = (FT_UShort *)&v148->base.outline.contours[v150];
          v146->zone.first_point = (unsigned __int16)glyph;
          if ( v149 == (_WORD)glyph )
          {
            v156 = 4;
          }
          else
          {
            *v152 &= 0xE7u;
            LODWORD(v153) = style_name->zone.n_points;
            if ( (unsigned int)v153 >= 2 )
            {
              v154 = 1;
              do
              {
                v155 = style_name;
                style_name->zone.tags[v154++] &= 0xE7u;
                v153 = v155->zone.n_points;
              }
              while ( v154 < v153 );
            }
            v156 = v153 + 4;
          }
          v157 = style_name;
          style_name->zone.n_points = v156;
          v140 = TT_Hint_Glyph(v157, 1u);
        }
      }
    }
LABEL_172:
    truetype_glyph = v140;
    goto LABEL_173;
  }
  LODWORD(v162) = byte_len;
  v172 = (__int64)v113;
  list = (FT_List)face;
  v159 = (int)gloader;
  ++v173[0];
  gloader = (FT_GlyphLoaderRec_ *)(48 * x_scale_low - 48);
  x_scale_low = 0;
  while ( 1 )
  {
    v115 = v164;
    subglyphs = v164->base.subglyphs;
    *(FT_Vector *)v177 = *p_pp1;
    *(FT_Vector *)&v177[16] = *p_pp2;
    *(FT_Vector *)&v177[32] = *p_pp3;
    pp4 = *p_pp4;
    v117 = v164->base.outline.n_points;
    truetype_glyph = load_truetype_glyph(
                       v17,
                       *(_DWORD *)((char *)&gloader->base.outline.contours + (_QWORD)subglyphs),
                       v173[0],
                       0);
    if ( truetype_glyph )
      break;
    v118 = v115->base.subglyphs;
    v119 = p_pp4;
    if ( (*((_BYTE *)&gloader->base.outline.contours + (_QWORD)v118 + 5) & 2) == 0 )
    {
      *p_pp1 = *(FT_Vector *)v177;
      *p_pp2 = *(FT_Vector *)&v177[16];
      *p_pp3 = *(FT_Vector *)&v177[32];
      *v119 = pp4;
    }
    LODWORD(memory) = v164->base.outline.n_points;
    if ( (_WORD)memory == (_WORD)v117 )
      goto LABEL_154;
    v120 = v17->gloader;
    outline.points = &v120->base.outline.points[v117];
    outline.n_points = v120->base.outline.n_points - v117;
    v121 = *(_WORD *)((char *)&gloader->base.outline.contours + (_QWORD)v118 + 4);
    v122 = v121;
    if ( (v121 & 0xC8) != 0 )
    {
      v123 = v120;
      FT_Outline_Transform(&outline, (const FT_Matrix *)((char *)&v118[1].transform + (_QWORD)gloader));
      v120 = v123;
      v122 = *(_WORD *)((char *)&gloader->base.outline.contours + (_QWORD)v118 + 4);
    }
    v124 = *(int *)((char *)&gloader->base.outline.flags + (_QWORD)v118);
    if ( (v122 & 2) == 0 )
    {
      v125 = v167[0] + v124;
      if ( v125 >= v117
        || (v126 = *(int *)((char *)&gloader->base.outline.flags + (_QWORD)v118 + 4) + v117,
            v126 >= v120->base.outline.n_points) )
      {
        truetype_glyph = 21;
        break;
      }
      points = v120->base.outline.points;
      v128 = v125;
      v129 = v126;
      v124 = points[v128].x - points[v129].x;
      v130 = points[v128].y - points[v129].y;
      goto LABEL_151;
    }
    v130 = *(int *)((char *)&gloader->base.outline.flags + (_QWORD)v118 + 4);
    if ( *(_QWORD *)((char *)&gloader->base.outline.flags + (_QWORD)v118) )
    {
      if ( (v121 & 0xC8) != 0 && (v122 & 0x800) != 0 )
      {
        v131 = FT_Hypot(
                 *(FT_Fixed *)((char *)&gloader->base.extra_points + (_QWORD)v118),
                 *(FT_Fixed *)((char *)&gloader->base.extra_points2 + (_QWORD)v118));
        v132 = FT_Hypot(
                 *(FT_Fixed *)((char *)&gloader->base.subglyphs + (_QWORD)v118),
                 *(_QWORD *)((char *)&gloader->base.num_subglyphs + (_QWORD)v118));
        v124 = (int)((unsigned __int64)(((v124 * v131) >> 63) + v124 * v131 + 0x8000) >> 16);
        v130 = (int)((unsigned __int64)(((v130 * v132) >> 63) + v130 * v132 + 0x8000) >> 16);
      }
      if ( (v17->load_flags & 1) == 0 )
      {
        v133 = v17->size;
        v124 = (int)((unsigned __int64)(((v124 * SLODWORD(v133->metrics.x_scale)) >> 63)
                                      + v124 * SLODWORD(v133->metrics.x_scale)
                                      + 0x8000) >> 16);
        v134 = (unsigned __int64)(((v130 * SLODWORD(v133->metrics.y_scale)) >> 63)
                                + v130 * SLODWORD(v133->metrics.y_scale)
                                + 0x8000) >> 16;
        v130 = (int)v134;
        if ( (*((_BYTE *)&gloader->base.outline.contours + (_QWORD)v118 + 4) & 4) != 0 )
        {
          v124 = (v124 + 32) & 0xFFFFFFFFFFFFFFC0LL;
          v130 = ((int)v134 + 32LL) & 0xFFFFFFFFFFFFFFC0LL;
        }
      }
LABEL_151:
      if ( v130 | v124 )
        FT_Outline_Translate(&outline, v124, v130);
    }
    truetype_glyph = 0;
LABEL_154:
    gloader = (FT_GlyphLoaderRec_ *)((char *)gloader + 48);
    if ( ++x_scale_low >= x_ppem )
    {
      v135 = (char *)v118 + (_QWORD)gloader;
      LOBYTE(gloader) = v159;
      face = (TT_FaceRec_ *)list;
      v113 = (FT_StreamRec_ *)v172;
      byte_len = (int)v162;
      goto LABEL_159;
    }
  }
  face = (TT_FaceRec_ *)list;
  if ( !(_BYTE)v159 )
    return truetype_glyph;
LABEL_71:
  face->root.internal->incremental_interface->funcs->free_glyph_data(
    face->root.internal->incremental_interface->object,
    (FT_Data *)&base);
  return truetype_glyph;
}


// Address: 0x282d700 | Name: tt_get_metrics
FT_Error __fastcall tt_get_metrics(TT_Loader loader, FT_UInt glyph_index)
{
  TT_Face face; // rbx
  FT_StreamRec_ *stream; // rbp
  FT_Driver driver; // r15
  FT_ULong v6; // r14
  FT_Pos yMax; // rax
  int Ascender; // ecx
  int Descender; // eax
  int v10; // ecx
  int v11; // eax
  FT_Error result; // eax
  TT_ExecContext exec; // rax
  TT_ExecContext *p_exec; // rbp
  FT_FaceRec_ *v15; // rbx
  FT_String *family_name; // r15
  FT_Bool v17; // al
  FT_Bool v18; // al
  TT_ExecContext v19; // rax
  __int64 v20; // rcx
  const char *style; // rbx
  unsigned __int64 v22; // r14
  __int64 v23; // rbp
  const char *v24; // rbx
  unsigned __int64 v25; // rbp
  FT_FaceRec_ *v26; // r14
  TT_ExecContext *v27; // rbx
  FT_Bool v28; // al
  const char *v29; // rbx
  unsigned __int64 i; // rbp
  TT_ExecContext *v31; // rbx
  FT_Bool v32; // al
  TT_ExecContext v33; // rax
  FT_Int rasterizer_version; // ecx
  TT_SizeRec_ *size; // rdi
  const char *v36; // rbx
  unsigned __int64 v37; // rbp
  const char *v38; // rbx
  unsigned __int64 v39; // rbp
  const char *v40; // rbx
  unsigned __int64 v41; // rbp
  __int64 v42; // r14
  const FT_String *detected_font_style; // [rsp+0h] [rbp-58h]
  unsigned __int16 v44; // [rsp+Ch] [rbp-4Ch] BYREF
  __int16 v45; // [rsp+Eh] [rbp-4Ah] BYREF
  int x_ppem; // [rsp+10h] [rbp-48h]
  unsigned __int16 v47; // [rsp+14h] [rbp-44h] BYREF
  __int16 v48; // [rsp+16h] [rbp-42h] BYREF
  TT_ExecContext *v49; // [rsp+18h] [rbp-40h]
  FT_Face v50; // [rsp+20h] [rbp-38h]

  face = loader->face;
  stream = loader->stream;
  driver = loader->face->root.driver;
  v48 = 0;
  v45 = 0;
  v47 = 0;
  v44 = 0;
  v6 = FT_Stream_Pos(stream);
  (*((void (__fastcall **)(TT_Face, _QWORD, _QWORD, __int16 *, unsigned __int16 *))face->sfnt + 28))(
    face,
    0,
    glyph_index,
    &v48,
    &v47);
  if ( face->vertical_info )
  {
    (*((void (__fastcall **)(TT_Face, __int64, _QWORD, __int16 *, unsigned __int16 *))face->sfnt + 28))(
      face,
      1,
      glyph_index,
      &v45,
      &v44);
  }
  else
  {
    yMax = loader->bbox.yMax;
    if ( face->os2.version == 0xFFFF )
    {
      Ascender = face->horizontal.Ascender;
      v45 = face->horizontal.Ascender - yMax;
      Descender = face->horizontal.Descender;
    }
    else
    {
      Ascender = face->os2.sTypoAscender;
      v45 = face->os2.sTypoAscender - yMax;
      Descender = face->os2.sTypoDescender;
    }
    v10 = Ascender - Descender;
    v11 = -v10;
    if ( v10 >= 0 )
      LOWORD(v11) = v10;
    v44 = v11;
  }
  result = FT_Stream_Seek(stream, v6);
  if ( !result )
  {
    loader->left_bearing = v48;
    loader->advance = v47;
    loader->top_bearing = v45;
    loader->vadvance = v44;
    if ( LODWORD(driver[2].root.library) != 38 )
      goto LABEL_161;
    exec = loader->exec;
    if ( !exec )
      goto LABEL_161;
    exec->sph_tweak_flags = 0;
    v50 = (FT_Face)loader->face;
    detected_font_style = v50->style_name;
    if ( !detected_font_style )
      goto LABEL_161;
    p_exec = &loader->exec;
    v15 = v50;
    family_name = v50->family_name;
    x_ppem = loader->size->metrics.x_ppem;
    if ( family_name
      && ((v17 = is_member_of_family_class(family_name, PIXEL_HINTING_Rules), x_ppem == 12)
       && v17
       && is_member_of_style_class(detected_font_style, &PIXEL_HINTING_Rules[36])
       && FT_Get_Char_Index(v15, 0x7Au) == glyph_index
       || (v18 = is_member_of_family_class(family_name, &PIXEL_HINTING_Rules[80]), x_ppem == 11)
       && v18
       && is_member_of_style_class(detected_font_style, &PIXEL_HINTING_Rules[116])
       && FT_Get_Char_Index(v15, 0x7Au) == glyph_index) )
    {
      v19 = *p_exec;
      v20 = (*p_exec)->sph_tweak_flags | 0x1000;
      (*p_exec)->sph_tweak_flags = v20;
      if ( (v20 & 0x1000) != 0 )
        goto LABEL_50;
    }
    else
    {
      v19 = *p_exec;
      if ( ((*p_exec)->sph_tweak_flags & 0x1000) != 0 )
      {
LABEL_50:
        v19->ignore_x_mode = 0;
LABEL_161:
        result = 0;
        if ( !loader->linear_def )
        {
          loader->linear_def = 1;
          loader->linear = v47;
        }
        return result;
      }
    }
    if ( family_name )
    {
      if ( is_member_of_family_class(family_name, ALLOW_X_DMOVE_Rules)
        && is_member_of_style_class(detected_font_style, &ALLOW_X_DMOVE_Rules[36])
        && FT_Get_Char_Index(v15, 0x34u) == glyph_index )
      {
        (*p_exec)->sph_tweak_flags |= 1uLL;
      }
      if ( is_member_of_family_class(family_name, ALWAYS_DO_DELTAP_Rules)
        && is_member_of_style_class(detected_font_style, &ALWAYS_DO_DELTAP_Rules[36]) )
      {
        (*p_exec)->sph_tweak_flags |= 2uLL;
      }
    }
    v49 = &loader->exec;
    style = ALWAYS_SKIP_DELTAP_Rules[0].style;
    v22 = 0;
    v23 = 11377;
    while ( !family_name
         || !is_member_of_family_class(family_name, style - 36)
         || !_bittest64(&v23, v22) && *((_DWORD *)style - 1) != x_ppem
         || !is_member_of_style_class(detected_font_style, style)
         || (v22 | 1) != 9 && FT_Get_Char_Index(v50, *(_QWORD *)(style + 36)) != glyph_index )
    {
      ++v22;
      style += 80;
      if ( v22 >= 0x17 )
        goto LABEL_42;
    }
    (*v49)->sph_tweak_flags |= 4uLL;
LABEL_42:
    v24 = DEEMBOLDEN_Rules[0].style;
    v25 = 0;
    v26 = v50;
    do
    {
      if ( family_name
        && is_member_of_family_class(family_name, v24 - 36)
        && is_member_of_style_class(detected_font_style, v24)
        && FT_Get_Char_Index(v26, *(_QWORD *)(v24 + 36)) == glyph_index )
      {
        v27 = v49;
        (*v49)->sph_tweak_flags |= 0x10uLL;
        goto LABEL_53;
      }
      ++v25;
      v24 += 80;
    }
    while ( v25 < 9 );
    v27 = v49;
    if ( !family_name )
      goto LABEL_77;
LABEL_53:
    if ( is_member_of_family_class(family_name, DO_SHPIX_Rules)
      && is_member_of_style_class(detected_font_style, &DO_SHPIX_Rules[36]) )
    {
      (*v27)->sph_tweak_flags |= 0x20uLL;
    }
    if ( is_member_of_family_class(family_name, EMBOLDEN_Rules)
      && is_member_of_style_class(detected_font_style, &EMBOLDEN_Rules[36])
      || is_member_of_family_class(family_name, &EMBOLDEN_Rules[80])
      && is_member_of_style_class(detected_font_style, &EMBOLDEN_Rules[116]) )
    {
      (*v27)->sph_tweak_flags |= 0x40uLL;
    }
    v28 = is_member_of_family_class(family_name, MIAP_HACK_Rules);
    if ( x_ppem == 12 && v28 && is_member_of_style_class(detected_font_style, &MIAP_HACK_Rules[36]) )
      (*v27)->sph_tweak_flags |= 0x80uLL;
    if ( is_member_of_family_class(family_name, NORMAL_ROUND_Rules)
      && is_member_of_style_class(detected_font_style, &NORMAL_ROUND_Rules[36]) )
    {
      (*v27)->sph_tweak_flags |= 0x100uLL;
    }
    if ( is_member_of_family_class(family_name, NO_ALIGNRP_AFTER_IUP_Rules)
      && is_member_of_style_class(detected_font_style, &NO_ALIGNRP_AFTER_IUP_Rules[36]) )
    {
      (*v27)->sph_tweak_flags |= 0x200uLL;
    }
    if ( is_member_of_family_class(family_name, NO_CALL_AFTER_IUP_Rules)
      && is_member_of_style_class(detected_font_style, &NO_CALL_AFTER_IUP_Rules[36]) )
    {
      (*v27)->sph_tweak_flags |= 0x400uLL;
    }
    if ( is_member_of_family_class(family_name, NO_DELTAP_AFTER_IUP_Rules)
      && is_member_of_style_class(detected_font_style, &NO_DELTAP_AFTER_IUP_Rules[36]) )
    {
      (*v27)->sph_tweak_flags |= 0x800uLL;
    }
LABEL_77:
    v29 = RASTERIZER_35_Rules[0].style;
    for ( i = 0; i < 8; ++i )
    {
      if ( family_name
        && is_member_of_family_class(family_name, v29 - 36)
        && is_member_of_style_class(detected_font_style, v29)
        && (i == 7 || FT_Get_Char_Index(v26, *(_QWORD *)(v29 + 36)) == glyph_index) )
      {
        v31 = v49;
        (*v49)->sph_tweak_flags |= 0x2000uLL;
        goto LABEL_87;
      }
      v29 += 80;
    }
    v31 = v49;
    if ( !family_name )
      goto LABEL_125;
LABEL_87:
    v32 = is_member_of_family_class(family_name, SKIP_IUP_Rules);
    if ( x_ppem == 13
      && v32
      && is_member_of_style_class(detected_font_style, &SKIP_IUP_Rules[36])
      && FT_Get_Char_Index(v26, 0x61u) == glyph_index )
    {
      (*v31)->sph_tweak_flags |= 0x8000uLL;
    }
    if ( is_member_of_family_class(family_name, SKIP_OFFPIXEL_Y_MOVES_Rules)
      && is_member_of_style_class(detected_font_style, &SKIP_OFFPIXEL_Y_MOVES_Rules[36]) )
    {
      (*v31)->sph_tweak_flags |= 0x20000uLL;
    }
    if ( is_member_of_family_class(family_name, SKIP_OFFPIXEL_Y_MOVES_Rules_Exceptions)
      && is_member_of_style_class(detected_font_style, &SKIP_OFFPIXEL_Y_MOVES_Rules_Exceptions[36]) )
    {
      (*v31)->sph_tweak_flags &= ~0x20000uLL;
    }
    if ( is_member_of_family_class(family_name, SKIP_NONPIXEL_Y_MOVES_DELTAP_Rules)
      && is_member_of_style_class(detected_font_style, &SKIP_NONPIXEL_Y_MOVES_DELTAP_Rules[36])
      && FT_Get_Char_Index(v26, 0x4Eu) == glyph_index
      || is_member_of_family_class(family_name, &SKIP_NONPIXEL_Y_MOVES_DELTAP_Rules[80])
      && is_member_of_style_class(detected_font_style, &SKIP_NONPIXEL_Y_MOVES_DELTAP_Rules[116])
      && FT_Get_Char_Index(v26, 0x4Eu) == glyph_index )
    {
      (*v31)->sph_tweak_flags |= 0x80000uLL;
    }
    if ( is_member_of_family_class(family_name, SKIP_NONPIXEL_Y_MOVES_Rules)
      && is_member_of_style_class(detected_font_style, &SKIP_NONPIXEL_Y_MOVES_Rules[36])
      || is_member_of_family_class(family_name, &SKIP_NONPIXEL_Y_MOVES_Rules[80])
      && is_member_of_style_class(detected_font_style, &SKIP_NONPIXEL_Y_MOVES_Rules[116])
      || is_member_of_family_class(family_name, &SKIP_NONPIXEL_Y_MOVES_Rules[160])
      && is_member_of_style_class(detected_font_style, &SKIP_NONPIXEL_Y_MOVES_Rules[196])
      || is_member_of_family_class(family_name, &SKIP_NONPIXEL_Y_MOVES_Rules[240])
      && is_member_of_style_class(detected_font_style, &SKIP_NONPIXEL_Y_MOVES_Rules[276]) )
    {
      (*v31)->sph_tweak_flags |= 0x10000uLL;
    }
    if ( is_member_of_family_class(family_name, SKIP_NONPIXEL_Y_MOVES_Rules_Exceptions)
      && is_member_of_style_class(detected_font_style, &SKIP_NONPIXEL_Y_MOVES_Rules_Exceptions[36]) )
    {
      (*v31)->sph_tweak_flags &= ~0x10000uLL;
    }
    if ( is_member_of_family_class(family_name, ROUND_NONPIXEL_Y_MOVES_Rules)
      && is_member_of_style_class(detected_font_style, &ROUND_NONPIXEL_Y_MOVES_Rules[36])
      || is_member_of_family_class(family_name, &ROUND_NONPIXEL_Y_MOVES_Rules[80])
      && is_member_of_style_class(detected_font_style, &ROUND_NONPIXEL_Y_MOVES_Rules[116]) )
    {
      (*v31)->sph_tweak_flags |= 0x4000uLL;
    }
    if ( is_member_of_family_class(family_name, ROUND_NONPIXEL_Y_MOVES_Rules_Exceptions)
      && is_member_of_style_class(detected_font_style, &ROUND_NONPIXEL_Y_MOVES_Rules_Exceptions[36]) )
    {
      (*v31)->sph_tweak_flags &= ~0x4000uLL;
    }
LABEL_125:
    v33 = *v31;
    rasterizer_version = (*v31)->rasterizer_version;
    if ( ((*v31)->sph_tweak_flags & 0x2000) != 0 )
    {
      v33->rasterizer_version = 35;
      if ( rasterizer_version == 35 )
      {
LABEL_128:
        if ( (loader->load_flags & 2) != 0 )
        {
LABEL_143:
          if ( !family_name )
            goto LABEL_147;
        }
        else
        {
          v36 = TIMES_NEW_ROMAN_HACK_Rules[0].style;
          v37 = 0;
          while ( !family_name
               || !is_member_of_family_class(family_name, v36 - 36)
               || *((_DWORD *)v36 - 1) != x_ppem
               || !is_member_of_style_class(detected_font_style, v36)
               || FT_Get_Char_Index(v26, *(_QWORD *)(v36 + 36)) != glyph_index )
          {
            ++v37;
            v36 += 80;
            if ( v37 >= 0xC )
              goto LABEL_136;
          }
          (*v49)->sph_tweak_flags |= 0x40000uLL;
LABEL_136:
          v38 = COURIER_NEW_2_HACK_Rules[0].style;
          v39 = 0;
          while ( !family_name
               || !is_member_of_family_class(family_name, v38 - 36)
               || *((_DWORD *)v38 - 1) != x_ppem
               || !is_member_of_style_class(detected_font_style, v38)
               || FT_Get_Char_Index(v26, *(_QWORD *)(v38 + 36)) != glyph_index )
          {
            ++v39;
            v38 += 80;
            if ( v39 >= 0xF )
              goto LABEL_143;
          }
          (*v49)->sph_tweak_flags |= 8uLL;
        }
        if ( is_member_of_family_class(family_name, COMPATIBILITY_MODE_Rules)
          && is_member_of_style_class(detected_font_style, &COMPATIBILITY_MODE_Rules[36]) )
        {
          (*v49)->face->sph_compatibility_mode = 1;
        }
LABEL_147:
        if ( (loader->load_flags & 2) == 0 )
        {
          v40 = COMPATIBLE_WIDTHS_Rules[0].style;
          v41 = 0;
          v42 = 126154752;
          while ( !family_name
               || !is_member_of_family_class(family_name, v40 - 36)
               || v41 != 15 && *((_DWORD *)v40 - 1) != x_ppem
               || !is_member_of_style_class(detected_font_style, v40)
               || !_bittest64(&v42, v41) && FT_Get_Char_Index(v50, *(_QWORD *)(v40 + 36)) != glyph_index )
          {
            ++v41;
            v40 += 80;
            if ( v41 >= 0x26 )
              goto LABEL_161;
          }
          (*v49)->compatible_widths |= 1u;
        }
        goto LABEL_161;
      }
    }
    else
    {
      v33->rasterizer_version = 38;
      if ( rasterizer_version == 38 )
        goto LABEL_128;
    }
    size = v33->size;
    size->cvt_ready = -1;
    tt_size_ready_bytecode(size, loader->load_flags & 0x80);
    goto LABEL_128;
  }
  return result;
}


// Address: 0x282f4c0 | Name: TT_Hint_Glyph
FT_Error __fastcall TT_Hint_Glyph(TT_Loader loader, FT_Bool is_composite)
{
  FT_Driver driver; // rbp
  __int64 control_len; // r14
  TT_Size size; // rax
  TT_ExecContext exec; // rcx
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm2
  FT_Vector **p_cur; // r15
  FT_UShort *p_n_points; // r12
  FT_Vector *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rsi
  __int64 v17; // rbp
  __int64 v18; // rcx
  TT_ExecContext v19; // rdx
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm2
  TT_ExecContext v23; // rdi
  __int128 v24; // xmm1
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm2
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm2
  FT_UnitVector projVector; // eax
  FT_Error v34; // ebp
  TT_ExecContext v35; // rax
  __int64 v36; // rcx
  FT_ULong sph_tweak_flags; // rax
  FT_GlyphLoadRec *p_current; // rdi
  FT_Pos v39; // rsi
  char *tags; // [rsp+8h] [rbp-40h]
  FT_Driver v42; // [rsp+10h] [rbp-38h]

  driver = loader->face->root.driver;
  control_len = loader->glyph->control_len;
  if ( control_len > 0 )
    memcpy(loader->zone.org, loader->zone.cur, 16LL * loader->zone.n_points);
  size = loader->size;
  exec = loader->exec;
  *(_OWORD *)&exec->GS.scan_type = *(_OWORD *)&size->GS.scan_type;
  *(_OWORD *)&exec->GS.single_width_value = *(_OWORD *)&size->GS.single_width_value;
  v8 = *(_OWORD *)&size->GS.rp0;
  v9 = *(_OWORD *)&size->GS.freeVector.y;
  v10 = *(_OWORD *)&size->GS.minimum_distance;
  *(_OWORD *)&exec->GS.control_value_cutin = *(_OWORD *)&size->GS.control_value_cutin;
  *(_OWORD *)&exec->GS.minimum_distance = v10;
  *(_OWORD *)&exec->GS.freeVector.y = v9;
  *(_OWORD *)&exec->GS.rp0 = v8;
  v42 = driver;
  if ( is_composite )
  {
    *(_OWORD *)&loader->exec->metrics.x_scale = xmmword_3EB130;
    p_cur = &loader->zone.cur;
    p_n_points = &loader->zone.n_points;
    memcpy(loader->zone.orus, loader->zone.cur, 16LL * loader->zone.n_points);
  }
  else
  {
    *(_OWORD *)&loader->exec->metrics.x_scale = *(_OWORD *)&loader->size->metrics.x_scale;
    p_cur = &loader->zone.cur;
    p_n_points = &loader->zone.n_points;
  }
  v13 = *p_cur;
  v14 = *p_n_points;
  v15 = v14 - 4;
  v13[v14 - 4].x = ((*p_cur)[v14 - 4].x + 32) & 0xFFFFFFFFFFFFFFC0LL;
  v16 = v14 - 3;
  v13[v14 - 3].x = (v13[v14 - 3].x + 32) & 0xFFFFFFFFFFFFFFC0LL;
  v17 = v14 - 2;
  v13[v14 - 2].y = (v13[v14 - 2].y + 32) & 0xFFFFFFFFFFFFFFC0LL;
  v18 = v14 - 1;
  v13[v18].y = (v13[v18].y + 32) & 0xFFFFFFFFFFFFFFC0LL;
  if ( control_len > 0 )
  {
    v19 = loader->exec;
    tags = loader->gloader->current.outline.tags;
    v19->codeRangeTable[2].base = v19->glyphIns;
    v19->codeRangeTable[2].size = control_len;
    v19->is_composite = is_composite;
    v20 = *(_OWORD *)&loader->zone.memory;
    v21 = *(_OWORD *)&loader->zone.org;
    v22 = *(_OWORD *)&loader->zone.orus;
    *(_OWORD *)&v19->pts.contours = *(_OWORD *)&loader->zone.contours;
    *(_OWORD *)&v19->pts.orus = v22;
    *(_OWORD *)&v19->pts.org = v21;
    *(_OWORD *)&v19->pts.memory = v20;
    v23 = loader->exec;
    v23->code = v23->codeRangeTable[2].base;
    v23->codeSize = v23->codeRangeTable[2].size;
    v23->IP = 0;
    v23->curRange = 3;
    v24 = *(_OWORD *)&v23->pts.org;
    v25 = *(_OWORD *)&v23->pts.orus;
    v26 = *(_OWORD *)&v23->pts.contours;
    *(_OWORD *)&v23->zp0.memory = *(_OWORD *)&v23->pts.memory;
    *(_OWORD *)&v23->zp0.org = v24;
    *(_OWORD *)&v23->zp0.orus = v25;
    *(_OWORD *)&v23->zp0.contours = v26;
    v27 = *(_OWORD *)&v23->pts.memory;
    v28 = *(_OWORD *)&v23->pts.org;
    v29 = *(_OWORD *)&v23->pts.orus;
    *(_OWORD *)&v23->zp1.contours = *(_OWORD *)&v23->pts.contours;
    *(_OWORD *)&v23->zp1.orus = v29;
    *(_OWORD *)&v23->zp1.org = v28;
    *(_OWORD *)&v23->zp1.memory = v27;
    v30 = *(_OWORD *)&v23->pts.memory;
    v31 = *(_OWORD *)&v23->pts.org;
    v32 = *(_OWORD *)&v23->pts.orus;
    *(_OWORD *)&v23->zp2.contours = *(_OWORD *)&v23->pts.contours;
    *(_OWORD *)&v23->zp2.orus = v32;
    *(_OWORD *)&v23->zp2.org = v31;
    *(_OWORD *)&v23->zp2.memory = v30;
    v23->GS.gep0 = 1;
    v23->GS.gep1 = 1;
    v23->GS.gep2 = 1;
    v23->GS.projVector.x = 0x4000;
    v23->GS.projVector.y = 0;
    projVector = v23->GS.projVector;
    v23->GS.freeVector = projVector;
    v23->GS.dualVector = projVector;
    v23->GS.round_state = 1;
    v23->GS.loop = 1;
    v23->top = 0;
    v23->callTop = 0;
    v34 = v23->face->interpreter(v23);
    v35 = loader->exec;
    if ( v34 && v35->pedantic_hinting )
      return v34;
    *tags |= (unsigned __int8)(32 * LOBYTE(v35->GS.scan_type)) | 4;
    v13 = *p_cur;
    v36 = *p_n_points;
    v15 = v36 - 4;
    v16 = v36 - 3;
    v17 = v36 - 2;
    v18 = v36 - 1;
  }
  loader->pp1 = v13[v15];
  loader->pp2 = v13[v16];
  loader->pp3 = v13[v17];
  loader->pp4 = v13[v18];
  v34 = 0;
  if ( LODWORD(v42[2].root.library) == 38 )
  {
    sph_tweak_flags = loader->exec->sph_tweak_flags;
    if ( (sph_tweak_flags & 0x10) != 0 )
    {
      p_current = &loader->gloader->current;
      v34 = 0;
      v39 = -24;
      goto LABEL_15;
    }
    if ( (sph_tweak_flags & 0x40) != 0 )
    {
      p_current = &loader->gloader->current;
      v34 = 0;
      v39 = 24;
LABEL_15:
      FT_Outline_EmboldenXY(&p_current->outline, v39, 0);
    }
  }
  return v34;
}


// Address: 0x282faf0 | Name: TT_Access_Glyph_Frame
FT_Error __fastcall TT_Access_Glyph_Frame(TT_Loader loader, FT_UInt glyph_index, FT_ULong offset, FT_UInt byte_count)
{
  FT_Stream stream; // rbx
  FT_Error result; // eax

  stream = loader->stream;
  result = FT_Stream_Seek(stream, offset);
  if ( !result )
  {
    result = FT_Stream_EnterFrame(stream, byte_count);
    if ( !result )
    {
      *(_OWORD *)&loader->cursor = *(_OWORD *)&stream->cursor;
      return 0;
    }
  }
  return result;
}


// Address: 0x282fb30 | Name: TT_Load_Glyph_Header
FT_Error __fastcall TT_Load_Glyph_Header(TT_Loader loader)
{
  FT_Byte *cursor; // rdx
  FT_Error result; // eax

  cursor = loader->cursor;
  result = 20;
  if ( cursor + 10 <= loader->limit )
  {
    loader->n_contours = __ROL2__(*(_WORD *)cursor, 8);
    loader->bbox.xMin = cursor[3] | (unsigned __int64)(__int16)(cursor[2] << 8);
    loader->bbox.yMin = cursor[5] | (unsigned __int64)(__int16)(cursor[4] << 8);
    loader->bbox.xMax = cursor[7] | (unsigned __int64)(__int16)(cursor[6] << 8);
    loader->bbox.yMax = cursor[9] | (unsigned __int64)(__int16)(cursor[8] << 8);
    loader->cursor = cursor + 10;
    return 0;
  }
  return result;
}


// Address: 0x282fbc0 | Name: TT_Load_Simple_Glyph
FT_Error __fastcall TT_Load_Simple_Glyph(TT_Loader load)
{
  FT_GlyphLoader gloader; // r14
  unsigned __int16 *cursor; // rbp
  FT_Byte *limit; // r9
  FT_UInt n_contours; // r15d
  __int64 v6; // rbx
  FT_Byte *v7; // r12
  FT_Error result; // eax
  short *contours; // rcx
  short *v10; // rdx
  __int16 v11; // di
  signed __int16 v12; // si
  short *v13; // rcx
  FT_Byte *v14; // rbp
  signed __int16 v15; // di
  bool v16; // cc
  int v17; // eax
  FT_UInt v18; // esi
  int v19; // eax
  FT_Byte *v20; // rbx
  unsigned __int64 v21; // r12
  TT_ExecContext exec; // rbx
  unsigned __int64 glyphSize; // rax
  FT_Byte *v24; // rax
  bool v25; // zf
  unsigned __int16 v26; // cx
  FT_GlyphSlot glyph; // rax
  FT_Byte *glyphIns; // rdi
  FT_Byte *v29; // rbx
  FT_Byte *v30; // rbp
  char *tags; // r12
  char *v32; // rsi
  unsigned __int8 *v33; // rcx
  FT_Byte v34; // al
  char *v35; // rdi
  size_t v36; // rdx
  FT_Byte *v37; // rbx
  FT_Vector *points; // rax
  __int64 v39; // r11
  char *v40; // rcx
  FT_Pos v41; // rdx
  FT_Vector *v42; // r8
  char v43; // di
  unsigned __int8 *v44; // rsi
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rbp
  FT_Vector *v47; // rax
  FT_Vector *v48; // r11
  char *v49; // rcx
  FT_Pos v50; // rdx
  char v51; // di
  FT_Byte *v52; // rsi
  unsigned __int64 v53; // rbp
  unsigned __int64 v54; // rbx
  int v55; // [rsp+4h] [rbp-54h]
  unsigned __int16 v56; // [rsp+8h] [rbp-50h]
  char *v57; // [rsp+8h] [rbp-50h]
  FT_Byte *v58; // [rsp+10h] [rbp-48h]
  __int64 v59; // [rsp+10h] [rbp-48h]
  FT_Error p_error; // [rsp+1Ch] [rbp-3Ch] BYREF
  __int64 v61; // [rsp+20h] [rbp-38h]

  gloader = load->gloader;
  cursor = (unsigned __int16 *)load->cursor;
  limit = load->limit;
  n_contours = load->n_contours;
  v6 = load->n_contours;
  if ( load->n_contours )
  {
    if ( gloader->current.outline.n_contours + n_contours + gloader->base.outline.n_contours > gloader->max_contours )
    {
      v7 = load->limit;
      result = FT_GlyphLoader_CheckPoints(load->gloader, 0, n_contours);
      limit = v7;
      if ( result )
        return result;
    }
    result = 20;
    if ( (__int16)n_contours > 4094 )
      return result;
    contours = gloader->current.outline.contours;
    v10 = &contours[v6];
  }
  else
  {
    v10 = gloader->current.outline.contours;
    contours = v10;
  }
  result = 20;
  if ( &cursor[v6 + 1] > (unsigned __int16 *)limit )
    return 20;
  v11 = *(unsigned __int8 *)cursor << 8;
  v12 = _byteswap_ushort(*cursor);
  if ( (__int16)n_contours > 0 )
    *contours = v12;
  if ( v11 < 0 )
    return 20;
  v13 = contours + 1;
  v14 = (FT_Byte *)(cursor + 2);
  while ( v13 < v10 )
  {
    v15 = __ROL2__(*((_WORD *)v14 - 1), 8);
    *v13++ = v15;
    v14 += 2;
    v16 = v15 <= v12;
    v12 = v15;
    if ( v16 )
      return result;
  }
  if ( (__int16)n_contours <= 0 )
  {
    v19 = 0;
    v18 = 4;
  }
  else
  {
    v17 = *(v13 - 1);
    if ( v17 < -1 )
      return 20;
    v18 = v17 + 5;
    v19 = v17 + 1;
  }
  v55 = v19;
  if ( gloader->current.outline.n_points + v18 + gloader->base.outline.n_points > gloader->max_points )
  {
    v20 = limit;
    result = FT_GlyphLoader_CheckPoints(gloader, v18, 0);
    limit = v20;
    if ( result )
      return result;
  }
  *(_OWORD *)&load->glyph->control_data = 0;
  if ( v14 > limit )
    return 20;
  v21 = ((unsigned __int64)*(v14 - 2) << 8) | *(v14 - 1);
  result = 22;
  if ( limit - v14 < (__int64)v21 )
    return result;
  if ( (load->load_flags & 2) == 0 )
  {
    exec = load->exec;
    glyphSize = exec->glyphSize;
    if ( v21 <= glyphSize )
    {
      exec->glyphSize = (unsigned __int16)glyphSize;
    }
    else
    {
      v58 = limit;
      v56 = exec->glyphSize;
      v24 = (FT_Byte *)ft_mem_realloc(exec->memory, 1, glyphSize, v21, exec->glyphIns, &p_error);
      limit = v58;
      exec->glyphIns = v24;
      result = p_error;
      exec = load->exec;
      v25 = p_error == 0;
      v26 = v56;
      if ( !p_error )
        v26 = v21;
      exec->glyphSize = v26;
      if ( !v25 )
        return result;
    }
    glyph = load->glyph;
    glyph->control_len = v21;
    glyphIns = exec->glyphIns;
    glyph->control_data = glyphIns;
    v29 = limit;
    memcpy(glyphIns, v14, v21);
    limit = v29;
  }
  v30 = &v14[v21];
  v61 = v55;
  if ( v55 > 0 )
  {
    tags = gloader->current.outline.tags;
    v32 = &tags[v55];
    v57 = v32;
    do
    {
      v33 = v30 + 1;
      if ( v30 + 1 > limit )
        return 20;
      v34 = *v30;
      v35 = tags + 1;
      *tags = *v30;
      if ( (v34 & 8) != 0 )
      {
        v30 += 2;
        if ( v30 > limit )
          return 20;
        v36 = *v33;
        if ( &v35[v36] > v32 )
          return 20;
        if ( (_BYTE)v36 )
        {
          v59 = (unsigned __int8)(v36 - 1);
          v37 = limit;
          memset(v35, v34, v36);
          v32 = v57;
          limit = v37;
          v35 = &tags[v59 + 2];
        }
      }
      else
      {
        ++v30;
      }
      tags = v35;
    }
    while ( v35 < v32 );
  }
  if ( v30 > limit )
    return 20;
  if ( v55 <= 0 )
  {
    v52 = v30;
    goto LABEL_69;
  }
  points = gloader->current.outline.points;
  v39 = v61;
  v40 = gloader->current.outline.tags;
  v41 = 0;
  v42 = &points[v61];
  do
  {
    v43 = *v40;
    if ( (*v40 & 2) != 0 )
    {
      v44 = v30 + 1;
      if ( v30 + 1 > limit )
        return 20;
      v46 = *v30;
      v45 = -(__int64)v46;
      if ( (v43 & 0x10) != 0 )
        v45 = v46;
      goto LABEL_53;
    }
    if ( (v43 & 0x10) == 0 )
    {
      v44 = v30 + 2;
      if ( v30 + 2 > limit )
        return 20;
      v45 = v30[1] | (unsigned __int64)(__int16)(*v30 << 8);
LABEL_53:
      v30 = v44;
      goto LABEL_55;
    }
    v45 = 0;
LABEL_55:
    v41 += v45;
    points->x = v41;
    *v40 = v43 & 0xED;
    ++points;
    ++v40;
  }
  while ( points < v42 );
  v47 = gloader->current.outline.points;
  v48 = &v47[v39];
  v49 = gloader->current.outline.tags;
  v50 = 0;
  do
  {
    v51 = *v49;
    if ( (*v49 & 4) != 0 )
    {
      v52 = v30 + 1;
      if ( v30 + 1 > limit )
        return 20;
      v54 = *v30;
      v53 = -(__int64)v54;
      if ( (v51 & 0x20) != 0 )
        v53 = v54;
    }
    else if ( (v51 & 0x20) != 0 )
    {
      v52 = v30;
      v53 = 0;
    }
    else
    {
      v52 = v30 + 2;
      if ( v30 + 2 > limit )
        return 20;
      v53 = v30[1] | (unsigned __int64)(__int16)(*v30 << 8);
    }
    v50 += v53;
    v47->y = v50;
    *v49 = v51 & 1;
    ++v47;
    ++v49;
    v30 = v52;
  }
  while ( v47 < v48 );
LABEL_69:
  gloader->current.outline.n_points = v55;
  gloader->current.outline.n_contours = n_contours;
  load->cursor = v52;
  return 0;
}


// Address: 0x282ffe0 | Name: TT_Load_Composite_Glyph
FT_Error __fastcall TT_Load_Composite_Glyph(TT_Loader loader)
{
  FT_GlyphLoader gloader; // r15
  FT_Byte *cursor; // rbx
  FT_Byte *limit; // r12
  FT_UInt v5; // r13d
  FT_UInt v6; // ebp
  FT_Error result; // eax
  FT_SubGlyph subglyphs; // r9
  __int64 v9; // rdx
  char v10; // r8
  unsigned int v11; // ecx
  int v12; // esi
  int v13; // ecx
  int v14; // ecx
  __int16 v15; // cx
  int v16; // esi
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdi
  __int64 v19; // rax
  unsigned __int64 v20; // rsi
  __int16 v21; // ax
  __int64 v22; // rsi
  __int16 v23; // ax
  __int64 v24; // rsi
  __int16 v25; // ax
  __int64 v26; // rbp

  gloader = loader->gloader;
  cursor = loader->cursor;
  limit = loader->limit;
  v5 = 0;
  while ( 1 )
  {
    v6 = v5;
    result = FT_GlyphLoader_CheckSubGlyphs(gloader, ++v5);
    if ( result )
      return result;
    result = 21;
    if ( cursor + 4 > limit )
      return result;
    subglyphs = gloader->current.subglyphs;
    v9 = v6;
    *(_QWORD *)&subglyphs[v9].arg1 = 0;
    v10 = cursor[1];
    subglyphs[v9].flags = _byteswap_ushort(*(_WORD *)cursor);
    subglyphs[v9].index = (cursor[2] << 8) | cursor[3];
    v11 = 2 * (v10 & 1) + 2;
    if ( (v10 & 8) != 0 )
    {
      v11 = 2 * (v10 & 1) + 4;
    }
    else if ( (v10 & 0x40) != 0 )
    {
      v11 = 2 * (v10 & 1) + 6;
    }
    else if ( v10 < 0 )
    {
      v11 = 2 * (v10 & 1) + 10;
    }
    if ( &cursor[v11 + 4] > limit )
      return result;
    if ( (v10 & 2) != 0 )
    {
      if ( (v10 & 1) == 0 )
      {
        subglyphs[v9].arg1 = (char)cursor[4];
        v14 = (char)cursor[5];
        goto LABEL_19;
      }
      subglyphs[v9].arg1 = cursor[5] | (__int16)(cursor[4] << 8);
      v15 = cursor[6];
      v16 = cursor[7];
      cursor += 8;
      v14 = v16 | (__int16)(v15 << 8);
    }
    else
    {
      if ( (v10 & 1) == 0 )
      {
        subglyphs[v9].arg1 = cursor[4];
        v14 = cursor[5];
LABEL_19:
        cursor += 6;
        goto LABEL_20;
      }
      subglyphs[v9].arg1 = (cursor[4] << 8) | cursor[5];
      v12 = cursor[6];
      v13 = cursor[7];
      cursor += 8;
      v14 = (v12 << 8) | v13;
    }
LABEL_20:
    subglyphs[v9].arg2 = v14;
    if ( (v10 & 8) != 0 )
    {
      v21 = *cursor << 8;
      v22 = cursor[1];
      cursor += 2;
      v17 = 4 * (v22 | v21);
      v18 = 0;
      v19 = v17;
      v20 = 0;
    }
    else if ( (v10 & 0x40) != 0 )
    {
      v17 = 4 * (cursor[1] | (unsigned __int64)(__int16)(*cursor << 8));
      v23 = cursor[2] << 8;
      v24 = cursor[3];
      cursor += 4;
      v19 = 4 * (v24 | v23);
      v18 = 0;
      v20 = 0;
    }
    else if ( v10 < 0 )
    {
      v17 = 4 * (cursor[1] | (unsigned __int64)(__int16)(*cursor << 8));
      v20 = 4 * (cursor[3] | (unsigned __int64)(__int16)(cursor[2] << 8));
      v18 = 4 * (cursor[5] | (unsigned __int64)(__int16)(cursor[4] << 8));
      v25 = cursor[6] << 8;
      v26 = cursor[7];
      cursor += 8;
      v19 = 4 * (v26 | v25);
    }
    else
    {
      v17 = 0x10000;
      v18 = 0;
      v19 = 0x10000;
      v20 = 0;
    }
    subglyphs[v9].transform.xx = v17;
    subglyphs[v9].transform.xy = v18;
    subglyphs[v9].transform.yx = v20;
    subglyphs[v9].transform.yy = v19;
    if ( (v10 & 0x20) == 0 )
    {
      gloader->current.num_subglyphs = v5;
      loader->ins_pos = &cursor[FT_Stream_Pos(loader->stream)] - limit;
      loader->cursor = cursor;
      return 0;
    }
  }
}


// Address: 0x28302a0 | Name: TT_Forget_Glyph_Frame
void __fastcall TT_Forget_Glyph_Frame(TT_Loader loader)
{
  FT_Stream_ExitFrame(loader->stream);
}


