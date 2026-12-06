// Address: 0x2802550 | Name: pfr_face_init
FT_Error __fastcall pfr_face_init(
        FT_Stream stream,
        FT_Face pfrface,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_Error result; // eax
  FT_ULong face_flags_high; // r15
  FT_UShort UShort; // cx
  FT_Long v11; // r13
  FT_Int num_charmaps; // ebp
  FT_UShort v13; // cx
  FT_UShort v14; // bx
  unsigned int UOffset; // ecx
  unsigned __int8 *cursor; // rdx
  unsigned __int8 v17; // cl
  unsigned int v18; // esi
  _BOOL4 v19; // esi
  unsigned int v20; // eax
  unsigned __int64 v21; // r15
  unsigned __int8 *v22; // rax
  int v23; // esi
  int v24; // esi
  int v25; // edx
  int v26; // edx
  __int16 v27; // dx
  int v28; // esi
  unsigned __int8 *v29; // rdx
  int v30; // ecx
  int v31; // edx
  FT_ULong v32; // rbp
  FT_ULong glyph_low; // rbx
  unsigned __int8 *v34; // rcx
  unsigned __int8 *v35; // rsi
  PFR_PhyFont v36; // rdx
  unsigned __int64 v37; // rcx
  __int64 v38; // rax
  FT_Byte *v39; // r15
  unsigned __int8 *v40; // rbp
  unsigned __int64 v41; // r15
  int v42; // eax
  __int64 v43; // rax
  int v44; // eax
  FT_String *v45; // rdx
  __int64 v46; // rbp
  FT_String *v47; // rdx
  __int64 v48; // rax
  int v49; // eax
  FT_String *v50; // rdx
  __int64 v51; // rbp
  FT_String *v52; // rdx
  unsigned __int8 *v53; // rsi
  PFR_PhyFont v54; // rdx
  unsigned __int8 *v55; // rbp
  FT_Long v56; // r15
  FT_ULong v57; // rax
  PFR_PhyFont v58; // rcx
  __int64 data_low; // rax
  FT_Long v60; // rcx
  FT_UInt32 *p_gps_offset; // rsi
  unsigned int v62; // edx
  FT_Byte *v63; // rax
  FT_UInt flags; // eax
  FT_Long v65; // rdx
  FT_Long style_name_low; // r15
  FT_String *num_glyphs; // rcx
  int driver_low; // esi
  FT_Short tail; // bx
  int stream_low; // ecx
  int v71; // edx
  __m128i v72; // xmm0
  FT_Bitmap_Size *v73; // rcx
  PFR_StrikeRec *strikes; // rax
  int v75; // esi
  FT_UInt y_ppm; // edi
  FT_UInt x_ppm; // ebp
  FT_Pos v78; // rdi
  FT_UInt v79; // ebp
  FT_Pos v80; // rdi
  FT_UInt v81; // edx
  FT_UInt v82; // eax
  FT_Pos v83; // rdx
  int v84; // edi
  FT_UInt num_chars; // eax
  PFR_Char chars; // rdx
  unsigned __int64 v87; // rsi
  PFR_Char v88; // rcx
  int v89; // ebp
  FT_Byte *v90; // rdi
  char v91; // kr00_1
  PFR_PhyFontRec_ *v92; // kr08_8
  FT_Error (__fastcall *v93)(FT_Byte *, FT_Byte *, PFR_PhyFont); // rax
  FT_Error (__fastcall *v94)(FT_Byte *, FT_Byte *, PFR_PhyFont); // rcx
  FT_Error v95; // eax
  __int64 v96; // rdi
  unsigned __int64 v97; // rsi
  const __m128i *p_advance; // rdx
  __m128i v99; // xmm0
  __m128i v100; // xmm1
  __m128i v101; // xmm2
  __m128i v102; // xmm4
  __m128i v103; // xmm3
  __m128i v104; // xmm0
  __m128i v105; // xmm2
  __m128i v106; // xmm1
  __m128i v107; // xmm2
  __m128i v108; // xmm2
  __m128i v109; // xmm0
  __m128i v110; // xmm1
  __m128i v111; // xmm1
  __m128i v112; // xmm0
  __m128i v113; // xmm2
  FT_Int *v114; // rcx
  __int64 units_per_EM; // rax
  FT_Int *v116; // rax
  __int64 v117; // rcx
  FT_Long v118; // rsi
  unsigned __int8 *v119; // rdx
  FT_Long v120; // rdi
  __int16 v121; // bp
  int v122; // r8d
  FT_Long v123; // r15
  __int64 v124; // rax
  __int64 v125; // rsi
  unsigned __int8 *v126; // r15
  PFR_PhyFont v127; // rdx
  unsigned __int64 v128; // rbp
  int v129; // ebx
  FT_MemoryRec_ *v130; // rdi
  PFR_CharRec_ *v131; // rax
  FT_MemoryRec_ *v132; // rcx
  unsigned __int8 *v133; // rsi
  int v134; // edx
  __int16 v135; // dx
  int v136; // ebp
  int standard_advance; // edi
  unsigned __int8 *v138; // rdx
  int v139; // edi
  int v140; // esi
  unsigned __int8 *v141; // rdx
  int v142; // esi
  int v143; // esi
  __int64 v144; // rdi
  __int64 v145; // rdi
  __m128i v146; // xmm1
  FT_Error v147; // [rsp+0h] [rbp-98h] BYREF
  FT_Error face; // [rsp+4h] [rbp-94h] BYREF
  PFR_PhyFont p_size; // [rsp+8h] [rbp-90h]
  unsigned __int64 v150; // [rsp+10h] [rbp-88h]
  FT_CharMapRec_ p_error; // [rsp+18h] [rbp-80h] BYREF
  unsigned __int8 *v152; // [rsp+28h] [rbp-70h]
  size_t n; // [rsp+30h] [rbp-68h]
  FT_Memory memory; // [rsp+38h] [rbp-60h]
  unsigned __int64 v155; // [rsp+40h] [rbp-58h]
  unsigned __int64 v156; // [rsp+48h] [rbp-50h]
  FT_String *v157; // [rsp+50h] [rbp-48h]
  __int64 v158; // [rsp+58h] [rbp-40h]
  unsigned __int64 v159; // [rsp+60h] [rbp-38h]

  result = FT_Stream_Seek(stream, 0);
  if ( result )
    goto LABEL_3;
  result = FT_Stream_ReadFields(stream, pfr_header_fields, &pfrface[1]);
  if ( result )
    goto LABEL_3;
  HIDWORD(pfrface[1].num_glyphs) += pfrface[1].num_charmaps << 16;
  face = 0;
  if ( LODWORD(pfrface[1].num_faces) != 1346785840
    || HIDWORD(pfrface[1].num_faces) > 4
    || HIDWORD(pfrface[1].face_index) < 0x3A
    || LODWORD(pfrface[1].face_index) != 3338 )
  {
    face = 2;
    return 2;
  }
  face_flags_high = HIDWORD(pfrface[1].face_flags);
  result = FT_Stream_Seek(stream, face_flags_high);
  LODWORD(p_error.face) = result;
  if ( result )
    goto LABEL_3;
  UShort = FT_Stream_ReadUShort(stream, (FT_Error *)&p_error);
  result = (FT_Error)p_error.face;
  if ( LODWORD(p_error.face) )
    goto LABEL_3;
  if ( UShort > 0x3332u || stream->size - face_flags_high <= 5 * (unsigned __int64)UShort + 2 )
  {
    LODWORD(p_error.face) = 8;
    result = 8;
    goto LABEL_3;
  }
  face = 0;
  pfrface->num_faces = UShort;
  if ( face_index < 0 )
    return 0;
  v11 = (unsigned __int16)face_index;
  if ( UShort <= (unsigned __int64)(unsigned __int16)face_index )
  {
    face = 6;
    return 6;
  }
  num_charmaps = pfrface[1].num_charmaps;
  result = FT_Stream_Seek(stream, HIDWORD(pfrface[1].face_flags));
  LODWORD(p_error.face) = result;
  if ( result )
    goto LABEL_3;
  v13 = FT_Stream_ReadUShort(stream, (FT_Error *)&p_error);
  result = (FT_Error)p_error.face;
  if ( LODWORD(p_error.face) )
    goto LABEL_3;
  result = 6;
  if ( (unsigned int)v11 >= v13 )
    goto LABEL_3;
  result = FT_Stream_Skip(stream, (unsigned int)(5 * v11));
  LODWORD(p_error.face) = result;
  if ( result )
    goto LABEL_3;
  v14 = FT_Stream_ReadUShort(stream, (FT_Error *)&p_error);
  result = (FT_Error)p_error.face;
  if ( LODWORD(p_error.face) )
    goto LABEL_3;
  UOffset = FT_Stream_ReadUOffset(stream, (FT_Error *)&p_error);
  result = (FT_Error)p_error.face;
  if ( LODWORD(p_error.face) )
    goto LABEL_3;
  HIDWORD(pfrface[1].bbox.xMin) = v14;
  LODWORD(pfrface[1].bbox.yMin) = UOffset;
  result = FT_Stream_Seek(stream, UOffset);
  LODWORD(p_error.face) = result;
  if ( result )
    goto LABEL_3;
  result = FT_Stream_EnterFrame(stream, v14);
  LODWORD(p_error.face) = result;
  if ( result )
    goto LABEL_3;
  if ( v14 < 0xDu )
    goto LABEL_58;
  cursor = stream->cursor;
  HIDWORD(pfrface[1].bbox.yMin) = (*cursor << 16) | (cursor[1] << 8) | cursor[2];
  LODWORD(pfrface[1].bbox.xMax) = (cursor[3] << 16) | (cursor[4] << 8) | cursor[5];
  HIDWORD(pfrface[1].bbox.xMax) = (cursor[6] << 16) | (cursor[7] << 8) | cursor[8];
  LODWORD(pfrface[1].bbox.yMax) = (cursor[9] << 16) | (cursor[10] << 8) | cursor[11];
  v17 = cursor[12];
  v18 = 0;
  if ( (v17 & 4) != 0 )
  {
    v19 = (v17 & 8) == 0;
    v20 = 2 - v19;
    v18 = v19 ^ 5;
    if ( (v17 & 3) != 0 )
      v18 = v20;
  }
  v21 = (unsigned __int64)&cursor[v14];
  v22 = cursor + 13;
  if ( (v17 & 0x10) != 0 )
    v18 = ((__PAIR64__(v18, v17 & 0x20) - 1) >> 32) + 2;
  if ( (unsigned __int64)&v22[v18] > v21 )
    goto LABEL_58;
  if ( (v17 & 4) != 0 )
  {
    if ( (v17 & 8) != 0 )
    {
      v22 = cursor + 15;
      v23 = cursor[14] | (__int16)(cursor[13] << 8);
    }
    else
    {
      v23 = cursor[13];
      v22 = cursor + 14;
    }
    *(_DWORD *)&pfrface[1].units_per_EM = v23;
    if ( (v17 & 3) == 0 )
    {
      v24 = (*v22 << 16) | (v22[1] << 8);
      v25 = v22[2];
      v22 += 3;
      *(_DWORD *)&pfrface[1].max_advance_width = v24 | v25;
    }
  }
  if ( (v17 & 0x10) != 0 )
  {
    if ( (v17 & 0x20) != 0 )
    {
      v27 = *v22 << 8;
      v28 = v22[1];
      v22 += 2;
      v26 = v28 | v27;
    }
    else
    {
      v26 = *v22++;
    }
    *(_DWORD *)&pfrface[1].descender = v26;
  }
  if ( (v17 & 0x40) != 0 )
  {
    v29 = v22 + 1;
    if ( (unsigned __int64)(v22 + 1) > v21 )
    {
LABEL_58:
      LODWORD(p_error.face) = 8;
      goto LABEL_59;
    }
    if ( *v22 )
    {
      v30 = -*v22;
      while ( (unsigned __int64)(v29 + 2) <= v21 )
      {
        v22 = &v29[*v29 + 2];
        if ( (unsigned __int64)v22 > v21 )
          break;
        v29 += *v29 + 2;
        if ( !++v30 )
          goto LABEL_54;
      }
      goto LABEL_58;
    }
    ++v22;
LABEL_54:
    LODWORD(p_error.face) = 0;
  }
  if ( (unsigned __int64)(v22 + 5) > v21 )
    goto LABEL_58;
  v31 = (*v22 << 8) | v22[1];
  *(_DWORD *)&pfrface[1].underline_position = v31;
  LODWORD(pfrface[1].glyph) = (v22[2] << 16) | (v22[3] << 8) | v22[4];
  if ( !num_charmaps )
    goto LABEL_59;
  if ( (unsigned __int64)(v22 + 6) > v21 )
    goto LABEL_58;
  *(_DWORD *)&pfrface[1].underline_position = v31 | (v22[5] << 16);
LABEL_59:
  FT_Stream_ExitFrame(stream);
  result = (FT_Error)p_error.face;
  face = (FT_Error)p_error.face;
  if ( LODWORD(p_error.face) )
    return result;
  v32 = *(unsigned int *)&pfrface[1].underline_position;
  glyph_low = LODWORD(pfrface[1].glyph);
  memory = stream->memory;
  pfrface[1].size = (FT_Size)memory;
  LODWORD(pfrface[1].charmap) = glyph_low;
  pfrface[2].bbox.xMax = 0;
  pfrface[2].bbox.yMax = (FT_Pos)&pfrface[2].bbox.xMax;
  result = FT_Stream_Seek(stream, glyph_low);
  v147 = result;
  if ( result || (result = FT_Stream_EnterFrame(stream, v32), (v147 = result) != 0) )
  {
LABEL_3:
    face = result;
    return result;
  }
  v34 = stream->cursor;
  p_size = (PFR_PhyFont)&pfrface[1].size;
  v152 = v34;
  *(_QWORD *)&pfrface[2].max_advance_width = v34;
  if ( (unsigned int)v32 < 0xF )
    goto LABEL_105;
  v35 = v152;
  v36 = p_size;
  p_size->font_ref_number = (*v152 << 8) | v152[1];
  v36->outline_resolution = (v35[2] << 8) | v35[3];
  v36->metrics_resolution = (v35[4] << 8) | v35[5];
  v36->bbox.xMin = v35[7] | (unsigned __int64)(__int16)(v35[6] << 8);
  v36->bbox.yMin = v35[9] | (unsigned __int64)(__int16)(v35[8] << 8);
  v36->bbox.xMax = v35[11] | (unsigned __int64)(__int16)(v35[10] << 8);
  v37 = v35[13];
  v36->bbox.yMax = v37 | (__int16)(v35[12] << 8);
  v38 = v35[14];
  v36->flags = v38;
  v158 = v38;
  v159 = v38 & 4;
  if ( (v38 & 4) != 0 )
  {
    v39 = v152 + 15;
  }
  else
  {
    if ( (unsigned int)v32 < 0x11 )
      goto LABEL_105;
    v39 = v152 + 17;
    v37 = (unsigned __int64)p_size;
    p_size->standard_advance = v152[16] | (__int16)(v152[15] << 8);
  }
  v152 += v32;
  if ( (v158 & 0x80u) == 0LL )
    goto LABEL_69;
  v63 = v39 + 1;
  LODWORD(v150) = 8;
  if ( v39 + 1 > v152 )
  {
LABEL_113:
    v147 = v150;
    goto LABEL_106;
  }
  if ( *v39 )
  {
    v89 = -*v39;
    while ( 2 )
    {
      v90 = v63 + 2;
      if ( v63 + 2 <= v152 )
      {
        v39 = &v90[*v63];
        if ( v39 <= v152 )
        {
          v92 = (PFR_PhyFontRec_ *)v37;
          v91 = v63[1] - 1;
          v93 = pfr_extra_item_load_font_id;
          v94 = pfr_extra_item_load_bitmap_info;
          switch ( v91 )
          {
            case 0:
              goto LABEL_149;
            case 1:
              goto LABEL_148;
            case 2:
              v93 = pfr_extra_item_load_stem_snaps;
              goto LABEL_148;
            case 3:
              v93 = pfr_extra_item_load_kerning_pairs;
LABEL_148:
              v94 = v93;
LABEL_149:
              v95 = v94(v90, v39, p_size);
              if ( !v95 )
                goto LABEL_150;
              LODWORD(v150) = v95;
              goto LABEL_113;
            default:
              v37 = (unsigned __int64)v92;
LABEL_150:
              v63 = v39;
              if ( !++v89 )
                goto LABEL_165;
              continue;
          }
        }
      }
      goto LABEL_113;
    }
  }
  ++v39;
LABEL_165:
  v147 = 0;
LABEL_69:
  v150 = (unsigned __int64)(v39 + 3);
  if ( v39 + 3 > v152 )
    goto LABEL_105;
  v156 = ((unsigned __int64)*v39 << 16) | ((unsigned __int64)v39[1] << 8) | v39[2];
  if ( v156 )
  {
    v155 = v150 + v156;
    if ( v150 + v156 <= (unsigned __int64)v152 )
    {
      while ( 1 )
      {
        v40 = (unsigned __int8 *)(v150 + 4);
        if ( v150 + 4 > v155
          || (v41 = ((unsigned __int64)*(unsigned __int8 *)v150 << 8) | *(unsigned __int8 *)(v150 + 1),
              (unsigned int)v41 < 4)
          || v156 < v41 )
        {
LABEL_102:
          v150 = v155;
          goto LABEL_103;
        }
        v42 = (unsigned __int16)__ROL2__(*(_WORD *)(v150 + 2), 8);
        if ( (unsigned __int16)v42 == 3 )
          break;
        if ( v42 == 2 )
        {
          if ( (unsigned int)v41 >= 0x24 )
          {
            v53 = (unsigned __int8 *)v150;
            v54 = p_size;
            p_size->ascent = *(unsigned __int8 *)(v150 + 15) | (__int16)(*(unsigned __int8 *)(v150 + 14) << 8);
            v54->descent = v53[17] | (__int16)(v53[16] << 8);
            v54->leading = v53[19] | (__int16)(v53[18] << 8);
          }
          goto LABEL_101;
        }
        if ( v42 == 1 )
        {
          LODWORD(p_error.face) = 0;
          n = (unsigned int)(v41 - 4);
          if ( (_DWORD)v41 != 4 )
          {
            v43 = (unsigned int)(v41 - 5);
            if ( v40[v43] || (n = (unsigned int)v43, (_DWORD)v41 != 5) )
            {
              v44 = 0;
              while ( (char)v40[v44] >= 32 )
              {
                if ( ++v44 >= (unsigned int)n )
                {
                  v45 = (FT_String *)ft_mem_alloc(memory, (unsigned int)(n + 1), (FT_Error *)&p_error);
                  result = (FT_Error)p_error.face;
                  if ( !LODWORD(p_error.face) )
                  {
                    v157 = v45;
                    v46 = (unsigned int)n;
                    memcpy(v45, (const void *)(v150 + 4), (unsigned int)n);
                    v47 = v157;
                    v157[v46] = 0;
                    result = (FT_Error)p_error.face;
                    p_size->family_name = v47;
                    goto LABEL_94;
                  }
                  p_size->family_name = v45;
                  goto LABEL_206;
                }
              }
            }
          }
          p_size->family_name = 0;
LABEL_100:
          v147 = 0;
        }
LABEL_101:
        v150 += v41;
        v156 -= v41;
        if ( !v156 )
          goto LABEL_102;
      }
      LODWORD(p_error.face) = 0;
      n = (unsigned int)(v41 - 4);
      if ( (_DWORD)v41 != 4 )
      {
        v48 = (unsigned int)(v41 - 5);
        if ( v40[v48] || (n = (unsigned int)v48, (_DWORD)v41 != 5) )
        {
          v49 = 0;
          while ( (char)v40[v49] >= 32 )
          {
            if ( ++v49 >= (unsigned int)n )
            {
              v50 = (FT_String *)ft_mem_alloc(memory, (unsigned int)(n + 1), (FT_Error *)&p_error);
              result = (FT_Error)p_error.face;
              if ( LODWORD(p_error.face) )
              {
                p_size->style_name = v50;
LABEL_206:
                v147 = result;
              }
              else
              {
                v157 = v50;
                v51 = (unsigned int)n;
                memcpy(v50, (const void *)(v150 + 4), (unsigned int)n);
                v52 = v157;
                v157[v51] = 0;
                result = (FT_Error)p_error.face;
                p_size->style_name = v52;
LABEL_94:
                v147 = result;
                if ( !result )
                  goto LABEL_101;
              }
              goto LABEL_3;
            }
          }
        }
      }
      p_size->style_name = 0;
      goto LABEL_100;
    }
    goto LABEL_105;
  }
LABEL_103:
  v55 = (unsigned __int8 *)(v150 + 1);
  if ( v150 + 1 > (unsigned __int64)v152
    || (v56 = *(unsigned __int8 *)v150, p_size->num_blue_values = v56, &v55[2 * v56] > v152) )
  {
LABEL_105:
    v147 = 8;
    goto LABEL_106;
  }
  v116 = (FT_Int *)ft_mem_realloc(memory, 4, 0, v56, 0, &v147);
  p_size->blue_values = v116;
  if ( !v147 )
  {
    if ( !(_BYTE)v56 )
      goto LABEL_178;
    v117 = 2LL * (unsigned int)(v56 - 1);
    if ( (unsigned __int8)v56 >= 4u
      && ((unsigned __int64)v116 >= v150 + 2 * v56 + 1 || v55 >= (unsigned __int8 *)&v116[v56]) )
    {
      v118 = v56 - (v56 & 3);
      v119 = &v55[2 * v118];
      v145 = 0;
      do
      {
        v146 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&v55[2 * v145]), (__m128i)0LL);
        *(__m128i *)&v116[v145] = _mm_srai_epi32(
                                    _mm_slli_epi32(
                                      _mm_or_si128(
                                        _mm_unpacklo_epi8(
                                          _mm_shufflelo_epi16(
                                            _mm_shuffle_epi32(
                                              _mm_shufflehi_epi16(_mm_shufflelo_epi16(v146, 231), 231),
                                              232),
                                            177),
                                          (__m128i)0LL),
                                        _mm_slli_epi32(v146, 8u)),
                                      0x10u),
                                    0x10u);
        v145 += 4;
      }
      while ( v118 != v145 );
      if ( (v56 & 3) == 0 )
      {
LABEL_177:
        v55 = (unsigned __int8 *)(v150 + v117 + 3);
LABEL_178:
        v126 = v55 + 8;
        if ( v55 + 8 > v152 )
          goto LABEL_105;
        v127 = p_size;
        p_size->blue_fuzz = *v55;
        v127->blue_scale = v55[1];
        v127->vertical.standard = (v55[2] << 8) | v55[3];
        v127->horizontal.standard = (v55[4] << 8) | v55[5];
        v128 = ((unsigned __int64)v55[6] << 8) | v55[7];
        v127->num_chars = v128;
        v127->chars_offset = &v126[glyph_low] - stream->cursor;
        v150 = v158 & 8;
        v156 = v158 & 0x10;
        v129 = v158 & 0x20;
        if ( &v126[v128
                 * (((v159 >> 1) | ((unsigned __int8)(v158 & 2) >> 1) | 4u)
                  + (v150 >> 3)
                  + (v156 >> 4)
                  + ((unsigned __int64)(v158 & 0x20) >> 5))] > v152 )
          goto LABEL_105;
        v130 = memory;
        memory = (FT_Memory)(unsigned int)v128;
        v131 = (PFR_CharRec_ *)ft_mem_realloc(v130, 16, 0, (unsigned int)v128, 0, &v147);
        p_size->chars = v131;
        if ( (_DWORD)v128 && !v147 )
        {
          memory = (FT_Memory)(16LL * (_QWORD)memory);
          v132 = 0;
          do
          {
            if ( (v158 & 2) != 0 )
            {
              v133 = v126 + 2;
              v134 = (*v126 << 8) | v126[1];
            }
            else
            {
              v134 = *v126;
              v133 = v126 + 1;
            }
            *(_DWORD *)((char *)&v132->user + (_QWORD)v131) = v134;
            if ( (_DWORD)v159 )
            {
              v135 = *v133 << 8;
              v136 = v133[1];
              v133 += 2;
              standard_advance = v136 | v135;
            }
            else
            {
              standard_advance = p_size->standard_advance;
            }
            v138 = v133 + 1;
            if ( !(_DWORD)v150 )
              v138 = v133;
            *(_DWORD *)((char *)&v132->user + (_QWORD)v131 + 4) = standard_advance;
            if ( (_DWORD)v156 )
            {
              v139 = *v138 << 8;
              v140 = v138[1];
              v141 = v138 + 2;
              v142 = v139 | v140;
            }
            else
            {
              v142 = *v138;
              v141 = v138 + 1;
            }
            *(_DWORD *)((char *)&v132->alloc + (_QWORD)v131) = v142;
            if ( v129 )
            {
              v126 = v141 + 3;
              v143 = (*v141 << 16) | (v141[1] << 8);
              v144 = 2;
            }
            else
            {
              v126 = v141 + 2;
              v143 = *v141 << 8;
              v144 = 1;
            }
            *(_DWORD *)((char *)&v132->alloc + (_QWORD)v131 + 4) = v143 | v141[v144];
            v132 = (FT_MemoryRec_ *)((char *)v132 + 16);
          }
          while ( memory != v132 );
        }
        goto LABEL_106;
      }
    }
    else
    {
      v118 = 0;
      v119 = v55;
    }
    v120 = ~v118;
    if ( (((_BYTE)v56 - (_BYTE)v118) & 1) != 0 )
    {
      v121 = *v119 << 8;
      v122 = v119[1];
      v119 += 2;
      v116[v118++] = v122 | v121;
    }
    if ( v56 + v120 )
    {
      v123 = v56 - v118;
      v124 = (__int64)&v116[v118 + 1];
      v125 = 0;
      do
      {
        *(_DWORD *)(v124 + 4 * v125 - 4) = v119[2 * v125 + 1] | (__int16)(v119[2 * v125] << 8);
        *(_DWORD *)(v124 + 4 * v125) = v119[2 * v125 + 3] | (__int16)(v119[2 * v125 + 2] << 8);
        v125 += 2;
      }
      while ( v123 != v125 );
    }
    goto LABEL_177;
  }
LABEL_106:
  FT_Stream_ExitFrame(stream);
  v57 = FT_Stream_Pos(stream);
  v58 = p_size;
  p_size->bct_offset = v57;
  v58->cursor = 0;
  result = v147;
  face = v147;
  if ( v147 )
    return result;
  pfrface->face_index = v11;
  data_low = LODWORD(pfrface[2].Freetype_Internal_generic.data);
  v60 = pfrface->face_flags | 1;
  pfrface->num_glyphs = data_low + 1;
  pfrface->face_flags = v60;
  if ( data_low )
  {
    p_gps_offset = &p_size->chars->gps_offset;
    v62 = 0;
    do
    {
      if ( *p_gps_offset )
        break;
      ++v62;
      p_gps_offset += 4;
    }
    while ( v62 < (unsigned int)data_low );
  }
  else
  {
    v62 = 0;
  }
  if ( v62 == (_DWORD)data_low )
  {
    if ( !p_size->num_strikes )
    {
      face = 3;
      return 3;
    }
    pfrface->face_flags = 0;
    v60 = 0;
  }
  flags = p_size->flags;
  if ( (flags & 4) == 0 )
  {
    v60 |= 4uLL;
    pfrface->face_flags = v60;
  }
  v65 = v60 | (16LL * (flags & 1) + 16);
  pfrface->face_flags = v65;
  style_name_low = LODWORD(pfrface[2].style_name);
  if ( LODWORD(pfrface[2].style_name) )
  {
    v65 |= 2uLL;
    pfrface->face_flags = v65;
  }
  if ( p_size->num_kern_pairs )
    pfrface->face_flags = v65 | 0x40;
  num_glyphs = (FT_String *)pfrface[2].num_glyphs;
  pfrface->family_name = num_glyphs;
  if ( !num_glyphs )
    pfrface->family_name = (FT_String *)pfrface[2].style_flags;
  driver_low = (unsigned __int16)LODWORD(pfrface[1].driver);
  tail = (FT_Short)pfrface[1].sizes_list.tail;
  stream_low = SLOWORD(pfrface[1].stream);
  v71 = tail - stream_low;
  if ( (__int16)(12 * driver_low / 0xAu) >= v71 )
    LOWORD(v71) = 12 * driver_low / 0xAu;
  pfrface->style_name = pfrface[2].family_name;
  pfrface->num_fixed_sizes = 0;
  pfrface->available_sizes = 0;
  v72 = _mm_loadu_si128((const __m128i *)&p_size->bbox);
  *(__m128i *)&pfrface->bbox.xMax = _mm_loadu_si128((const __m128i *)&p_size->bbox.xMax);
  *(__m128i *)&pfrface->bbox.xMin = v72;
  pfrface->units_per_EM = driver_low;
  pfrface->ascender = tail;
  pfrface->descender = stream_low;
  pfrface->height = v71;
  if ( (_DWORD)style_name_low )
  {
    v73 = (FT_Bitmap_Size *)ft_mem_realloc(pfrface->stream->memory, 32, 0, style_name_low, 0, &face);
    pfrface->available_sizes = v73;
    result = face;
    if ( face )
      return result;
    strikes = p_size->strikes;
    if ( (_DWORD)style_name_low != 1 )
    {
      v75 = (style_name_low & 1) - style_name_low;
      do
      {
        y_ppm = strikes->y_ppm;
        v73->height = y_ppm;
        x_ppm = strikes->x_ppm;
        v73->width = strikes->x_ppm;
        v78 = y_ppm << 6;
        v73->size = v78;
        v73->x_ppem = x_ppm << 6;
        v73->y_ppem = v78;
        LODWORD(v78) = strikes[1].y_ppm;
        v73[1].height = v78;
        v79 = strikes[1].x_ppm;
        v73[1].width = v79;
        v80 = (unsigned int)((_DWORD)v78 << 6);
        v73[1].size = v80;
        v73[1].x_ppem = v79 << 6;
        v73[1].y_ppem = v80;
        v73 += 2;
        strikes += 2;
        v75 += 2;
      }
      while ( v75 );
    }
    if ( (style_name_low & 1) != 0 )
    {
      v81 = strikes->y_ppm;
      v73->height = v81;
      v82 = strikes->x_ppm;
      v73->width = v82;
      v83 = v81 << 6;
      v73->size = v83;
      v73->x_ppem = v82 << 6;
      v73->y_ppem = v83;
    }
    pfrface->num_fixed_sizes = style_name_low;
    flags = (FT_UInt)pfrface[1].autohint.data;
  }
  if ( (flags & 4) != 0 )
  {
    num_chars = p_size->num_chars;
    v84 = 0;
    if ( num_chars )
    {
      chars = p_size->chars;
      v87 = num_chars - 1 + 1LL;
      if ( v87 >= 9 )
      {
        v96 = 8;
        if ( (num_chars & 7) != 0 )
          v96 = num_chars & 7;
        v97 = v87 - v96;
        v88 = &chars[v97];
        num_chars -= v97;
        p_advance = (const __m128i *)&chars[4].advance;
        v99 = 0;
        v100 = 0;
        do
        {
          v101 = _mm_unpacklo_epi64(
                   _mm_unpacklo_epi32(_mm_loadu_si128(p_advance - 4), _mm_loadu_si128(p_advance - 3)),
                   _mm_unpacklo_epi32(_mm_loadu_si128(p_advance - 2), _mm_loadu_si128(p_advance - 1)));
          v102 = _mm_unpacklo_epi64(
                   _mm_unpacklo_epi32(_mm_loadu_si128(p_advance), _mm_loadu_si128(p_advance + 1)),
                   _mm_unpacklo_epi32(_mm_loadu_si128(p_advance + 2), _mm_loadu_si128(p_advance + 3)));
          v103 = v99;
          v104 = _mm_cmpgt_epi32(v99, v101);
          v99 = _mm_or_si128(_mm_andnot_si128(v104, v101), _mm_and_si128(v103, v104));
          v105 = v100;
          v106 = _mm_cmpgt_epi32(v100, v102);
          v100 = _mm_or_si128(_mm_andnot_si128(v106, v102), _mm_and_si128(v105, v106));
          p_advance += 8;
          v97 -= 8LL;
        }
        while ( v97 );
        v107 = _mm_cmpgt_epi32(v99, v100);
        v108 = _mm_or_si128(_mm_andnot_si128(v107, v100), _mm_and_si128(v99, v107));
        v109 = _mm_shuffle_epi32(v108, 78);
        v110 = _mm_cmpgt_epi32(v108, v109);
        v111 = _mm_or_si128(_mm_andnot_si128(v110, v109), _mm_and_si128(v108, v110));
        v112 = _mm_shuffle_epi32(v111, 229);
        v113 = _mm_cmpgt_epi32(v111, v112);
        v84 = _mm_cvtsi128_si32(_mm_or_si128(_mm_andnot_si128(v113, v112), _mm_and_si128(v111, v113)));
      }
      else
      {
        v88 = p_size->chars;
      }
      v114 = &v88->advance;
      do
      {
        if ( v84 < *v114 )
          v84 = *v114;
        v114 += 4;
        --num_chars;
      }
      while ( num_chars );
    }
  }
  else
  {
    LOWORD(v84) = p_size->standard_advance;
  }
  pfrface->max_advance_width = v84;
  pfrface->max_advance_height = pfrface->height;
  units_per_EM = pfrface->units_per_EM;
  pfrface->underline_position = ((unsigned __int64)(-1717986919 * units_per_EM) >> 63)
                              + ((unsigned __int64)(-1717986919 * units_per_EM) >> 34);
  pfrface->underline_thickness = (unsigned __int16)units_per_EM / 0x1Eu;
  p_error.face = pfrface;
  *(_QWORD *)&p_error.encoding = 0x10003756E6963LL;
  result = FT_CMap_New(&pfr_cmap_class_rec, 0, &p_error, 0);
  face = result;
  if ( LODWORD(pfrface[2].bbox.yMin) )
    LOBYTE(pfrface->face_flags) |= 0x40u;
  return result;
}


// Address: 0x2803690 | Name: pfr_face_done
void __fastcall pfr_face_done(FT_Face pfrface)
{
  FT_MemoryRec_ *memory; // r13
  FT_MemoryRec_ *v2; // r14
  _QWORD *xMax; // rsi
  _QWORD *v4; // rbx

  if ( pfrface )
  {
    memory = pfrface->memory;
    v2 = pfrface->driver->root.memory;
    *(_OWORD *)&pfrface->family_name = 0;
    ft_mem_free(memory, (const void *)pfrface[2].style_flags);
    pfrface[2].style_flags = 0;
    ft_mem_free(memory, (const void *)pfrface[2].num_glyphs);
    pfrface[2].num_glyphs = 0;
    ft_mem_free(memory, pfrface[2].family_name);
    pfrface[2].family_name = 0;
    ft_mem_free(memory, (const void *)pfrface[2].face_flags);
    pfrface[2].face_flags = 0;
    HIDWORD(pfrface[2].face_index) = 0;
    pfrface[2].num_faces = 0;
    HIDWORD(pfrface[1].internal) = 0;
    ft_mem_free(memory, *(const void **)&pfrface[2].num_fixed_sizes);
    *(_OWORD *)&pfrface[2].style_name = 0;
    ft_mem_free(memory, (const void *)pfrface[2].bbox.xMin);
    LODWORD(pfrface[2].Freetype_Internal_generic.data) = 0;
    *(_OWORD *)&pfrface[2].Freetype_Internal_generic.finalizer = 0;
    ft_mem_free(memory, *(const void **)&pfrface[2].num_charmaps);
    *(_QWORD *)&pfrface[2].num_charmaps = 0;
    LODWORD(pfrface[2].available_sizes) = 0;
    xMax = (_QWORD *)pfrface[2].bbox.xMax;
    if ( xMax )
    {
      do
      {
        v4 = (_QWORD *)*xMax;
        ft_mem_free(memory, xMax);
        xMax = v4;
      }
      while ( v4 );
    }
    LODWORD(pfrface[2].bbox.yMin) = 0;
    *(_OWORD *)&pfrface[2].bbox.xMax = 0;
    ft_mem_free(v2, pfrface->available_sizes);
    pfrface->available_sizes = 0;
  }
}


// Address: 0x2803810 | Name: pfr_slot_init
FT_Error __fastcall pfr_slot_init(FT_GlyphSlot pfrslot)
{
  void (*loader)(void *); // rax

  loader = (void (*)(void *))pfrslot->internal->loader;
  pfrslot[1].generic = 0;
  *(_OWORD *)&pfrslot[1].next = 0;
  *(_OWORD *)&pfrslot[1].library = 0;
  pfrslot[1].metrics.width = 0;
  pfrslot[1].generic.finalizer = loader;
  LOBYTE(pfrslot[1].metrics.width) = 0;
  FT_GlyphLoader_Rewind((FT_GlyphLoader)loader);
  return 0;
}


// Address: 0x2803860 | Name: pfr_slot_done
void __fastcall pfr_slot_done(FT_GlyphSlot pfrslot)
{
  FT_MemoryRec_ *v1; // r14

  v1 = *(FT_MemoryRec_ **)pfrslot[1].generic.finalizer;
  ft_mem_free(v1, pfrslot[1].face);
  *(_OWORD *)((char *)&pfrslot[1].library + 4) = 0;
  HIDWORD(pfrslot[1].next) = 0;
  ft_mem_free(v1, pfrslot[1].generic.data);
  *(FT_Generic *)((char *)&pfrslot[1].generic + 1) = 0;
  *(_OWORD *)&pfrslot[1].reserved = 0;
}


// Address: 0x28038c0 | Name: pfr_slot_load
FT_Error __fastcall pfr_slot_load(FT_GlyphSlot pfrslot, FT_Size pfrsize, FT_UInt gindex, FT_Int32 load_flags)
{
  FT_Face face; // rbx
  FT_UInt v5; // r14d
  FT_Error rec; // r13d
  __int16 v7; // bp
  FT_Size v8; // r11
  FT_Pos v9; // r12
  __int64 v10; // r14
  FT_ULong v11; // r15
  FT_Size v12; // rdi
  char v13; // r9
  FT_Generic_Finalizer finalizer; // rax
  __int128 v15; // xmm0
  unsigned int v16; // eax
  FT_Long horiAdvance; // rax
  FT_Long driver_low; // rsi
  FT_Long driver_high; // rdx
  FT_Fixed vertAdvance; // r8
  unsigned int style_name; // eax
  unsigned int *v22; // r15
  unsigned int v23; // edx
  FT_Fixed x_scale; // rdx
  FT_Fixed y_scale; // rcx
  int n_points; // edi
  FT_Vector *points; // rbx
  __int64 v28; // rsi
  __int64 v29; // r9
  int i; // ecx
  unsigned int v31; // r12d
  FT_Error v32; // eax
  FT_Error v33; // eax
  unsigned int v34; // ebp
  int v35; // r8d
  unsigned int v36; // ebx
  __int64 v37; // r15
  int v38; // r12d
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // r8
  unsigned __int64 v41; // rdi
  unsigned int v42; // eax
  unsigned int v43; // esi
  unsigned __int8 *v44; // rdx
  int v45; // r10d
  int v46; // ecx
  unsigned __int8 *v47; // rdx
  unsigned int v48; // ecx
  bool v49; // cf
  unsigned int v50; // ecx
  __m128i si128; // xmm0
  unsigned __int64 v53; // rax
  __int64 v54; // rbx
  unsigned __int8 *v55; // rdx
  unsigned __int64 v56; // rbx
  __int64 v57; // rax
  unsigned __int64 v58; // r12
  __int64 v59; // rcx
  __int64 v60; // r15
  bool v61; // zf
  unsigned __int64 v62; // r12
  FT_Long v63; // rsi
  FT_Long v64; // rax
  FT_Long v65; // rdx
  FT_Long v66; // rax
  FT_Error v67; // eax
  FT_Error v68; // eax
  char *cursor; // r15
  unsigned __int64 limit; // rsi
  char *v71; // rcx
  char v72; // al
  unsigned int v73; // r9d
  unsigned int v74; // r12d
  __int64 v75; // r10
  unsigned __int64 v76; // r8
  char v77; // bl
  unsigned int rows; // esi
  unsigned int width; // r9d
  unsigned __int64 v80; // rcx
  unsigned __int8 *buffer; // r11
  int pitch; // eax
  unsigned int v83; // esi
  unsigned int v84; // ecx
  __int64 v85; // r8
  unsigned int v86; // edi
  unsigned __int8 v87; // dl
  char v88; // si
  unsigned __int8 *v89; // r10
  unsigned int v90; // eax
  unsigned int v91; // ebp
  char v92; // bl
  unsigned __int8 v93; // r11
  char v94; // al
  unsigned __int8 *v95; // rdx
  unsigned __int64 v96; // rcx
  __int64 v97; // r10
  char v98; // cl
  char *v99; // rcx
  char v100; // al
  unsigned __int8 *v101; // rdx
  unsigned __int64 v102; // rax
  char v103; // r11
  __int64 v104; // r8
  __int64 v105; // rax
  unsigned int v106; // ebx
  unsigned int v107; // r14d
  int v108; // edi
  int v109; // ebp
  char *v110; // rax
  unsigned __int8 *v111; // rax
  char v112; // al
  bool v113; // sf
  bool v114; // of
  __int64 v115; // r8
  __int64 v116; // rbx
  unsigned int v117; // eax
  unsigned __int8 v118; // r14
  unsigned __int8 *v119; // r10
  unsigned int v120; // r12d
  int v121; // edi
  int v122; // ebp
  int v123; // edx
  unsigned int v124; // edi
  int v125; // ebx
  FT_Size v126; // [rsp+0h] [rbp-98h]
  unsigned int *v128; // [rsp+8h] [rbp-90h]
  __int16 glyph; // [rsp+10h] [rbp-88h]
  FT_ULong gps_offseta; // [rsp+18h] [rbp-80h]
  FT_StreamRec_ *gps_offset; // [rsp+18h] [rbp-80h]
  FT_StreamRec_ *streamb; // [rsp+20h] [rbp-78h]
  FT_Stream stream; // [rsp+20h] [rbp-78h]
  FT_Long streama; // [rsp+20h] [rbp-78h]
  unsigned __int64 count; // [rsp+30h] [rbp-68h]
  FT_ULong v137; // [rsp+38h] [rbp-60h]
  FT_ULong xMin; // [rsp+38h] [rbp-60h]
  FT_BBox acbox; // [rsp+40h] [rbp-58h] BYREF

  face = pfrslot->face;
  v5 = gindex - 1;
  if ( !gindex )
    v5 = 0;
  rec = 6;
  if ( !face || v5 >= LODWORD(face[2].Freetype_Internal_generic.data) )
    return rec;
  v7 = load_flags;
  v8 = pfrsize;
  if ( (load_flags & 9) != 0 )
    goto LABEL_6;
  style_name = (unsigned int)face[2].style_name;
  if ( !style_name )
    goto LABEL_6;
  gps_offset = face->stream;
  v22 = (unsigned int *)(*(_QWORD *)&face[2].num_fixed_sizes + 28LL);
  v23 = 0;
  while ( *(v22 - 7) != pfrsize->metrics.x_ppem || *(v22 - 6) != pfrsize->metrics.y_ppem )
  {
    ++v23;
    v22 += 10;
    if ( v23 >= style_name )
      goto LABEL_6;
  }
  v31 = *(v22 - 5);
  xMin = face[2].bbox.xMin;
  glyph = load_flags;
  v128 = (unsigned int *)pfrslot->face;
  v32 = FT_Stream_Seek(gps_offset, *(_QWORD *)&face[2].units_per_EM + *(v22 - 1));
  v8 = pfrsize;
  if ( v32 )
    goto LABEL_6;
  v33 = FT_Stream_EnterFrame(gps_offset, *v22 * ((v31 & 1) + ((v31 >> 1) & 1) + 4 + ((v31 >> 2) & 1)));
  v8 = pfrsize;
  if ( v33 )
    goto LABEL_6;
  v34 = *v22;
  if ( !*v22 )
  {
LABEL_40:
    FT_Stream_ExitFrame(gps_offset);
    v8 = pfrsize;
    LOBYTE(v7) = glyph;
    face = (FT_Face)v128;
    if ( (glyph & 0x4000) != 0 )
      return rec;
LABEL_7:
    v9 = face[2].bbox.xMin;
    pfrslot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
    *(_DWORD *)&pfrslot->outline.n_contours = 0;
    gps_offseta = (unsigned int)face[1].num_fixed_sizes;
    streamb = face->stream;
    v10 = 16LL * v5;
    v137 = *(unsigned int *)(v9 + v10 + 8);
    v11 = *(unsigned int *)(v9 + v10 + 12);
    v126 = v8;
    FT_GlyphLoader_Rewind((FT_GlyphLoader)pfrslot[1].generic.finalizer);
    pfrslot[1].reserved = 0;
    v12 = v126;
    rec = pfr_glyph_load_rec((PFR_Glyph)&pfrslot[1], streamb, gps_offseta, v11, v137);
    if ( !rec )
    {
      v13 = v7;
      finalizer = pfrslot[1].generic.finalizer;
      *(_QWORD *)&pfrslot->outline.flags = *((_QWORD *)finalizer + 7);
      v15 = *(_OWORD *)((char *)finalizer + 24);
      *(_OWORD *)&pfrslot->outline.tags = *(_OWORD *)((char *)finalizer + 40);
      *(_OWORD *)&pfrslot->outline.n_contours = v15;
      v16 = pfrslot->outline.flags & 0xFFFFFFFA;
      pfrslot->outline.flags = v16 + 4;
      if ( v126 && v126->metrics.y_ppem <= 0x17u )
        pfrslot->outline.flags = v16 | 0x104;
      pfrslot->metrics.horiAdvance = 0;
      pfrslot->metrics.vertAdvance = 0;
      horiAdvance = *(int *)(v9 + v10 + 4);
      driver_low = LODWORD(face[1].driver);
      driver_high = HIDWORD(face[1].driver);
      if ( (_DWORD)driver_high != (_DWORD)driver_low )
      {
        horiAdvance = FT_MulDiv(horiAdvance, driver_low, driver_high);
        v13 = v7;
        v12 = v126;
      }
      if ( ((__int64)face[1].autohint.data & 1) != 0 )
      {
        pfrslot->metrics.vertAdvance = horiAdvance;
        vertAdvance = horiAdvance;
        horiAdvance = pfrslot->metrics.horiAdvance;
      }
      else
      {
        pfrslot->metrics.horiAdvance = horiAdvance;
        vertAdvance = pfrslot->metrics.vertAdvance;
      }
      pfrslot->linearHoriAdvance = horiAdvance;
      pfrslot->linearVertAdvance = vertAdvance;
      *(_OWORD *)&pfrslot->metrics.vertBearingX = 0;
      if ( (v13 & 1) == 0 )
      {
        x_scale = v12->metrics.x_scale;
        y_scale = v12->metrics.y_scale;
        n_points = pfrslot->outline.n_points;
        if ( n_points <= 0 )
        {
          v28 = (int)x_scale;
          v29 = (int)y_scale;
        }
        else
        {
          points = pfrslot->outline.points;
          v28 = (int)x_scale;
          v29 = (int)y_scale;
          for ( i = 0; i < n_points; ++i )
          {
            points->x = (int)((unsigned __int64)((((int)x_scale * (__int64)SLODWORD(points->x)) >> 63)
                                               + (int)x_scale * (__int64)SLODWORD(points->x)
                                               + 0x8000) >> 16);
            points->y = (int)((unsigned __int64)(v29 * SLODWORD(points->y) + ((v29 * SLODWORD(points->y)) >> 63) + 0x8000) >> 16);
            ++points;
          }
        }
        pfrslot->metrics.horiAdvance = (int)((unsigned __int64)(((v28 * (int)horiAdvance) >> 63)
                                                              + v28 * (int)horiAdvance
                                                              + 0x8000) >> 16);
        pfrslot->metrics.vertAdvance = (int)((unsigned __int64)(((v29 * (int)vertAdvance) >> 63)
                                                              + v29 * (int)vertAdvance
                                                              + 0x8000) >> 16);
      }
      FT_Outline_Get_CBox(&pfrslot->outline, &acbox);
      si128 = _mm_load_si128((const __m128i *)&acbox);
      *(__m128i *)&pfrslot->metrics.width = _mm_sub_epi64(_mm_load_si128((const __m128i *)&acbox.xMax), si128);
      *(__m128i *)&pfrslot->metrics.horiBearingX = si128;
      return 0;
    }
    return rec;
  }
  v35 = *(v22 - 5);
  stream = (FT_Stream)(16LL * v5);
  v36 = *(_DWORD *)((char *)&stream->base + xMin);
  v37 = v35 & 1;
  v38 = v35 & 2;
  v39 = v37 + ((unsigned __int64)(v35 & 2) >> 1) + 4;
  v40 = v35 & 4;
  v41 = v39 + (v40 >> 2);
  v42 = 0;
  while ( 1 )
  {
    v43 = (v42 + v34) >> 1;
    v44 = &gps_offset->cursor[(unsigned int)v41 * v43];
    if ( &v44[v41] > gps_offset->limit )
      goto LABEL_40;
    if ( (_DWORD)v37 )
    {
      v45 = *v44 << 8;
      v46 = v44[1];
      v47 = v44 + 2;
      v48 = v45 | v46;
      v49 = v48 < v36;
      if ( v48 == v36 )
        break;
      goto LABEL_36;
    }
    v50 = *v44;
    v47 = v44 + 1;
    v49 = v50 < v36;
    if ( v50 == v36 )
      break;
LABEL_36:
    if ( v49 )
    {
      v42 = (v42 + v34) >> 1;
      if ( v43 >= v34 )
        goto LABEL_40;
    }
    else
    {
      v34 = (v42 + v34) >> 1;
      if ( v42 >= v43 )
        goto LABEL_40;
    }
  }
  if ( v38 )
  {
    v53 = (unsigned __int64)*v47 << 8;
    v54 = v47[1];
    v55 = v47 + 2;
    v56 = v53 | v54;
  }
  else
  {
    v56 = *v47;
    v55 = v47 + 1;
  }
  v57 = *v55;
  if ( (_DWORD)v40 )
  {
    v58 = (v57 << 16) | ((unsigned __int64)v55[1] << 8);
    v59 = 2;
  }
  else
  {
    v59 = 1;
    v58 = v57 << 8;
  }
  v60 = v55[v59];
  FT_Stream_ExitFrame(gps_offset);
  count = v56;
  v61 = v56 == 0;
  v8 = pfrsize;
  v7 = glyph;
  face = (FT_Face)v128;
  if ( v61 )
    goto LABEL_6;
  v62 = v60 | v58;
  v63 = *(int *)((char *)&stream->base + xMin + 4);
  v64 = v128[106];
  v65 = v128[107];
  if ( (_DWORD)v65 == (_DWORD)v64 )
  {
    v66 = *(int *)((char *)&stream->base + xMin + 4);
  }
  else
  {
    v66 = FT_MulDiv(*(int *)((char *)&stream->base + xMin + 4), v64, v65);
    v8 = pfrsize;
    v63 = *(int *)((char *)&stream->base + xMin + 4);
    LODWORD(v65) = v128[107];
  }
  pfrslot->linearHoriAdvance = v66;
  streama = FT_MulDiv((unsigned __int64)v8->metrics.x_ppem << 8, v63, (unsigned int)v65);
  v67 = FT_Stream_Seek(gps_offset, v128[76] + v62);
  v8 = pfrsize;
  v7 = glyph;
  if ( v67 )
    goto LABEL_6;
  v68 = FT_Stream_EnterFrame(gps_offset, count);
  face = (FT_Face)v128;
  v7 = glyph;
  v8 = pfrsize;
  if ( v68 )
    goto LABEL_6;
  cursor = (char *)gps_offset->cursor;
  limit = (unsigned __int64)gps_offset->limit;
  v71 = cursor + 1;
  if ( (unsigned __int64)(cursor + 1) > limit )
    goto LABEL_60;
  v93 = *cursor;
  v94 = *cursor & 3;
  if ( v94 == 1 )
  {
    v95 = (unsigned __int8 *)(cursor + 3);
    if ( (unsigned __int64)(cursor + 3) > limit )
      goto LABEL_60;
    v76 = cursor[1];
    v75 = cursor[2];
    goto LABEL_100;
  }
  if ( v94 == 2 )
  {
    v95 = (unsigned __int8 *)(cursor + 5);
    if ( (unsigned __int64)(cursor + 5) > limit )
      goto LABEL_60;
    v76 = (unsigned __int8)cursor[2] | (unsigned __int64)(__int16)((unsigned __int8)cursor[1] << 8);
    v96 = (unsigned __int8)cursor[4];
    v97 = (__int16)((unsigned __int8)cursor[3] << 8);
LABEL_97:
    v75 = v96 | v97;
    goto LABEL_100;
  }
  if ( v94 != 3 )
  {
    v95 = (unsigned __int8 *)(cursor + 2);
    if ( (unsigned __int64)(cursor + 2) > limit )
      goto LABEL_60;
    v76 = *v71 >> 4;
    v75 = (char)(16 * *v71) >> 4;
LABEL_100:
    v98 = (v93 >> 2) & 3;
    if ( v98 == 3 )
    {
      v99 = (char *)(v95 + 4);
      if ( (unsigned __int64)(v95 + 4) > limit )
        goto LABEL_60;
      v74 = (*v95 << 8) | v95[1];
      v73 = (v95[2] << 8) | v95[3];
    }
    else if ( v98 == 2 )
    {
      v99 = (char *)(v95 + 2);
      if ( (unsigned __int64)(v95 + 2) > limit )
        goto LABEL_60;
      v74 = *v95;
      v73 = v95[1];
    }
    else
    {
      v74 = 0;
      if ( v98 == 1 )
      {
        v99 = (char *)(v95 + 1);
        if ( (unsigned __int64)(v95 + 1) > limit )
          goto LABEL_60;
        v74 = *v95 >> 4;
        v73 = *v95 & 0xF;
      }
      else
      {
        v99 = (char *)v95;
        v73 = 0;
      }
    }
    v100 = (v93 >> 4) & 3;
    switch ( v100 )
    {
      case 3:
        v101 = (unsigned __int8 *)(v99 + 3);
        if ( (unsigned __int64)(v99 + 3) > limit )
          goto LABEL_60;
        v102 = ((unsigned __int64)(unsigned __int8)*v99 << 16)
             | ((unsigned __int64)(unsigned __int8)v99[1] << 8)
             | (unsigned __int8)v99[2];
        break;
      case 2:
        v101 = (unsigned __int8 *)(v99 + 2);
        if ( (unsigned __int64)(v99 + 2) > limit )
          goto LABEL_60;
        v102 = (unsigned __int8)v99[1] | (unsigned __int64)(__int16)((unsigned __int8)*v99 << 8);
        break;
      case 1:
        v101 = (unsigned __int8 *)(v99 + 1);
        if ( (unsigned __int64)(v99 + 1) > limit )
          goto LABEL_60;
        v102 = (__int64)*v99 << 8;
        break;
      default:
        v101 = (unsigned __int8 *)v99;
LABEL_121:
        v103 = v93 >> 6;
        if ( v103 == 2 )
        {
          v8 = pfrsize;
          v7 = glyph;
          face = (FT_Face)v128;
          if ( v74 * (unsigned __int64)v73 <= 255 * ((count + 1) >> 1) )
          {
            v77 = 2;
LABEL_129:
            cursor = (char *)v101;
            goto LABEL_64;
          }
        }
        else
        {
          if ( v103 != 1 )
          {
            v61 = v103 == 0;
            v8 = pfrsize;
            v7 = glyph;
            face = (FT_Face)v128;
            if ( v61 )
            {
              v72 = 1;
              cursor = (char *)v101;
              goto LABEL_61;
            }
            goto LABEL_6;
          }
          v8 = pfrsize;
          v7 = glyph;
          face = (FT_Face)v128;
          if ( v74 * (unsigned __int64)v73 <= 15 * count )
          {
            v77 = 1;
            goto LABEL_129;
          }
        }
LABEL_6:
        if ( (v7 & 0x4000) != 0 )
          return rec;
        goto LABEL_7;
    }
    streama = v102;
    goto LABEL_121;
  }
  v95 = (unsigned __int8 *)(cursor + 7);
  if ( (unsigned __int64)(cursor + 7) <= limit )
  {
    v76 = ((unsigned __int64)(unsigned __int8)cursor[1] << 16)
        | ((unsigned __int64)(unsigned __int8)cursor[2] << 8)
        | (unsigned __int8)cursor[3];
    v96 = ((unsigned __int64)(unsigned __int8)cursor[4] << 16) | ((unsigned __int64)(unsigned __int8)cursor[5] << 8);
    v97 = (unsigned __int8)cursor[6];
    goto LABEL_97;
  }
LABEL_60:
  v72 = 0;
  v73 = 0;
  v74 = 0;
  v75 = 0;
  v76 = 0;
LABEL_61:
  v8 = pfrsize;
  v7 = glyph;
  face = (FT_Face)v128;
  if ( !v72 || (v74 * (unsigned __int64)v73 + 7) >> 3 > count )
    goto LABEL_6;
  v77 = 0;
LABEL_64:
  if ( v75 > (v73 ^ 0x7FFFFFFFLL) )
    goto LABEL_40;
  if ( v75 + v73 < (__int64)0xFFFFFFFF80000000LL )
    goto LABEL_40;
  pfrslot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP;
  pfrslot->bitmap.width = v74;
  pfrslot->bitmap.rows = v73;
  pfrslot->bitmap.pitch = (v74 + 7) >> 3;
  pfrslot->bitmap.pixel_mode = 1;
  pfrslot->metrics.width = (unsigned __int64)v74 << 6;
  pfrslot->metrics.height = (unsigned __int64)v73 << 6;
  pfrslot->metrics.horiBearingX = v76 << 6;
  pfrslot->metrics.horiBearingY = v75 << 6;
  pfrslot->metrics.horiAdvance = ((streama >> 2) + 32) & 0xFFFFFFFFFFFFFFC0LL;
  pfrslot->metrics.vertBearingX = (-64LL * v74) >> 1;
  pfrslot->metrics.vertBearingY = 0;
  pfrslot->metrics.vertAdvance = pfrsize->metrics.height;
  pfrslot->bitmap_left = v76;
  pfrslot->bitmap_top = v73 + v75;
  if ( ft_glyphslot_alloc_bitmap(pfrslot, v73 * (unsigned __int64)((v74 + 7) >> 3)) )
    goto LABEL_40;
  rows = pfrslot->bitmap.rows;
  if ( !rows )
    goto LABEL_167;
  width = pfrslot->bitmap.width;
  if ( !width )
    goto LABEL_167;
  v80 = (unsigned __int64)gps_offset->limit;
  buffer = pfrslot->bitmap.buffer;
  pitch = pfrslot->bitmap.pitch;
  if ( (v128[81] & 2) == 0 )
  {
    buffer += (int)(pitch * (rows - 1));
    pitch = -pitch;
  }
  v83 = width * rows;
  if ( v77 == 2 )
  {
    if ( !v83 )
      goto LABEL_167;
    v104 = pitch;
    LODWORD(v105) = 1;
    v106 = 128;
    v87 = 0;
    v89 = buffer;
    v107 = pfrslot->bitmap.width;
    v108 = 0;
    v109 = 1;
    do
    {
      if ( (_DWORD)v105 && (unsigned __int64)cursor < v80 )
      {
        while ( 1 )
        {
          v110 = cursor;
          v108 = (unsigned __int8)*cursor;
          v109 ^= 1u;
          if ( *cursor )
            break;
          ++cursor;
          if ( (unsigned __int64)(v110 + 1) >= v80 )
          {
            v111 = (unsigned __int8 *)(v110 + 1);
            v108 = 0;
            goto LABEL_138;
          }
        }
        v111 = (unsigned __int8 *)(cursor + 1);
LABEL_138:
        cursor = (char *)v111;
      }
      v112 = v106;
      if ( !v109 )
        v112 = 0;
      v87 |= v112;
      if ( --v107 )
      {
        v106 >>= 1;
        if ( !v106 )
        {
          *v89++ = v87;
          v87 = 0;
          v106 = 128;
        }
      }
      else
      {
        *v89 = v87;
        buffer += v104;
        v87 = 0;
        v106 = 128;
        v107 = width;
        v89 = buffer;
      }
      v114 = __OFSUB__(v108, 2);
      v113 = v108 - 2 < 0;
      --v108;
      v105 = v113 ^ (unsigned __int8)v114;
      --v83;
    }
    while ( v83 );
    if ( v106 == 128 )
      goto LABEL_167;
LABEL_147:
    *v89 = v87;
    goto LABEL_167;
  }
  if ( v77 != 1 )
  {
    v84 = 8 * (v80 - (_DWORD)cursor);
    if ( v84 > v83 )
      v84 = v83;
    if ( !v84 )
      goto LABEL_167;
    v85 = pitch;
    v86 = 128;
    v87 = 0;
    v88 = 0;
    v89 = buffer;
    v90 = pfrslot->bitmap.width;
    v91 = v84;
    do
    {
      if ( (((unsigned __int8)v84 ^ (unsigned __int8)v91) & 7) == 0 )
        v88 = *cursor++;
      v92 = v86;
      if ( v88 >= 0 )
        v92 = 0;
      v87 |= v92;
      if ( --v90 )
      {
        v86 >>= 1;
        if ( !v86 )
        {
          *v89++ = v87;
          v87 = 0;
          v86 = 128;
        }
      }
      else
      {
        *v89 = v87;
        buffer += v85;
        v87 = 0;
        v86 = 128;
        v90 = width;
        v89 = buffer;
      }
      v88 *= 2;
      --v91;
    }
    while ( v91 );
    if ( v86 == 128 )
      goto LABEL_167;
    goto LABEL_147;
  }
  if ( !v83 )
    goto LABEL_167;
  v115 = pitch;
  LODWORD(v116) = 1;
  v117 = 128;
  v118 = 0;
  v119 = buffer;
  v120 = pfrslot->bitmap.width;
  v121 = 0;
  v122 = 0;
  v123 = 1;
  while ( 2 )
  {
    if ( (_DWORD)v116 )
    {
      while ( 1 )
      {
        if ( !v123 )
        {
          v122 = 0;
          v123 = 1;
          if ( v121 )
            break;
        }
        if ( (unsigned __int64)cursor >= v80 )
          goto LABEL_161;
        v124 = (unsigned __int8)*cursor++;
        v125 = v124 >> 4;
        v121 = v124 & 0xF;
        v123 = 0;
        v122 = 0;
        if ( v125 )
          goto LABEL_158;
      }
      v122 = v121;
LABEL_161:
      v118 |= v117;
      if ( --v120 )
        goto LABEL_162;
LABEL_159:
      *v119 = v118;
      buffer += v115;
      v118 = 0;
      v117 = 128;
      v120 = width;
      v119 = buffer;
    }
    else
    {
      if ( v123 )
        goto LABEL_161;
      v125 = v122;
LABEL_158:
      v123 = 0;
      v122 = v125;
      if ( !--v120 )
        goto LABEL_159;
LABEL_162:
      v117 >>= 1;
      if ( !v117 )
      {
        *v119++ = v118;
        v118 = 0;
        v117 = 128;
      }
    }
    v114 = __OFSUB__(v122, 2);
    v113 = v122 - 2 < 0;
    --v122;
    v116 = v113 ^ (unsigned __int8)v114;
    if ( --v83 )
      continue;
    break;
  }
  if ( v117 != 128 )
    *v119 = v118;
LABEL_167:
  FT_Stream_ExitFrame(gps_offset);
  return 0;
}


// Address: 0x28045d0 | Name: pfr_face_get_kerning
FT_Error __fastcall pfr_face_get_kerning(FT_Face pfrface, FT_UInt glyph1, FT_UInt glyph2, FT_Vector *kerning)
{
  FT_UInt v5; // ecx
  FT_UInt v6; // esi
  FT_UInt data; // edx
  FT_Error result; // eax
  FT_Pos xMax; // rbx
  FT_Stream stream; // r14
  unsigned int v11; // ebp
  unsigned int v12; // r10d
  unsigned int v13; // ecx
  unsigned int v14; // r9d
  __int64 v15; // rdi
  __int64 cursor; // rax
  char v17; // r8
  unsigned int v18; // r10d
  unsigned __int8 *v19; // r10
  int v20; // ecx
  unsigned __int8 *v21; // r10
  int v22; // ecx
  int v23; // esi
  int v24; // ecx
  unsigned int v25; // esi
  unsigned __int8 *v26; // rcx
  int v27; // esi
  unsigned int v28; // edx
  int v29; // eax
  __int64 v30; // rsi
  unsigned __int64 v31; // rax

  v5 = glyph1 - 1;
  if ( !glyph1 )
    v5 = 0;
  v6 = glyph2 - 1;
  if ( !glyph2 )
    v6 = 0;
  *kerning = 0;
  data = (FT_UInt)pfrface[2].Freetype_Internal_generic.data;
  result = 0;
  if ( v5 <= data && v6 <= data )
  {
    xMax = pfrface[2].bbox.xMax;
    if ( xMax )
    {
      stream = pfrface->stream;
      v11 = *(unsigned __int16 *)(pfrface[2].bbox.xMin + 16LL * v6)
          | (*(_DWORD *)(pfrface[2].bbox.xMin + 16LL * v5) << 16);
      while ( v11 < *(_DWORD *)(xMax + 24) || v11 > *(_DWORD *)(xMax + 28) )
      {
        xMax = *(_QWORD *)xMax;
        if ( !xMax )
          return result;
      }
      result = FT_Stream_Seek(pfrface->stream, *(_QWORD *)(xMax + 16));
      if ( !result )
      {
        result = FT_Stream_EnterFrame(stream, *(_DWORD *)(xMax + 12) * (unsigned int)*(unsigned __int8 *)(xMax + 8));
        if ( !result )
        {
          v12 = *(unsigned __int8 *)(xMax + 8);
          _BitScanReverse(&v13, v12);
          v14 = *(_DWORD *)(xMax + 12);
          LODWORD(v15) = v14 << v13;
          cursor = (__int64)stream->cursor;
          v17 = *(_BYTE *)(xMax + 9);
          v18 = v12 - (1 << v13);
          if ( v18 )
          {
            v19 = (unsigned __int8 *)(cursor + v14 * v18);
            if ( (v17 & 1) != 0 )
            {
              v23 = (*v19 << 24) | (v19[1] << 16);
              v24 = v19[2];
              v21 = v19 + 4;
              v22 = v23 | (v24 << 8);
            }
            else
            {
              v20 = *v19;
              v21 = v19 + 2;
              v22 = v20 << 16;
            }
            v25 = v22 | *(v21 - 1);
            if ( v25 == v11 )
              goto LABEL_36;
            if ( v25 < v11 )
              cursor = (__int64)&v21[-((v17 & 2) == 0) + 2];
          }
          if ( (unsigned int)v15 <= v14 )
          {
            v26 = (unsigned __int8 *)cursor;
LABEL_32:
            if ( (v17 & 1) != 0 )
            {
              v21 = v26 + 4;
              v29 = (*v26 << 24) | (v26[1] << 16) | (v26[2] << 8);
              v30 = 3;
            }
            else
            {
              v21 = v26 + 2;
              v29 = *v26 << 16;
              v30 = 1;
            }
            if ( (v29 | v26[v30]) != v11 )
              goto LABEL_39;
          }
          else
          {
            while ( 1 )
            {
              v15 = (unsigned int)v15 >> 1;
              v26 = (unsigned __int8 *)(v15 + cursor);
              if ( (v17 & 1) != 0 )
              {
                v21 = v26 + 4;
                v27 = (*v26 << 24) | (v26[1] << 16) | (v26[2] << 8);
              }
              else
              {
                v21 = v26 + 2;
                v27 = *v26 << 16;
              }
              v28 = v27 | *(v21 - 1);
              if ( v28 == v11 )
                break;
              if ( v28 >= v11 )
                v26 = (unsigned __int8 *)cursor;
              cursor = (__int64)v26;
              if ( (unsigned int)v15 <= v14 )
                goto LABEL_32;
            }
          }
LABEL_36:
          v31 = *v21;
          if ( (v17 & 2) != 0 )
            v31 = v21[1] | (unsigned __int64)(__int16)((_WORD)v31 << 8);
          kerning->x = v31 + *(__int16 *)(xMax + 10);
LABEL_39:
          FT_Stream_ExitFrame(stream);
          return 0;
        }
      }
    }
  }
  return result;
}


