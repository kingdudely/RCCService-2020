// Address: 0x27e5b10 | Name: af_face_globals_new
FT_Error __fastcall af_face_globals_new(FT_Face face, AF_FaceGlobals *aglobals, AF_Module module)
{
  char *v6; // r15
  FT_Error result; // eax
  FT_Long num_glyphs; // rcx
  FT_CharMapRec_ *charmap; // r12
  __int64 v10; // rax
  FT_Long v11; // rdx
  FT_Long v12; // rcx
  __int64 v13; // rsi
  __m128i si128; // xmm0
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  const AF_StyleClassRec *v21; // rax
  __int64 i; // r14
  AF_Script_UniRange script_uni_ranges; // r12
  FT_UInt32 j; // eax
  FT_ULong v25; // rbp
  FT_UInt Char_Index; // eax
  FT_FaceRec_ *v27; // rdi
  FT_ULong k; // rsi
  FT_ULong Next_Char; // rax
  _DWORD *script_uni_nonbase_ranges; // rbp
  unsigned int m; // eax
  FT_ULong v32; // r12
  FT_UInt v33; // eax
  FT_FaceRec_ *v34; // rdi
  FT_ULong n; // rsi
  FT_ULong v36; // rax
  FT_UInt v37; // eax
  FT_UInt v38; // eax
  FT_UInt v39; // eax
  FT_UInt v40; // eax
  FT_UInt v41; // eax
  FT_UInt v42; // eax
  FT_UInt v43; // eax
  FT_UInt v44; // eax
  FT_UInt v45; // eax
  FT_UInt v46; // eax
  __int64 v47; // rsi
  __m128i v48; // xmm0
  __m128i v49; // xmm1
  __m128i v50; // xmm2
  int v51; // edi
  char *v52; // [rsp+8h] [rbp-60h]
  FT_UInt v53; // [rsp+14h] [rbp-54h] BYREF
  FT_UInt agindex; // [rsp+18h] [rbp-50h] BYREF
  FT_Error p_error; // [rsp+1Ch] [rbp-4Ch] BYREF
  FT_CharMapRec_ *v56; // [rsp+20h] [rbp-48h]
  AF_FaceGlobals *v57; // [rsp+28h] [rbp-40h]
  AF_ScriptClass v58; // [rsp+30h] [rbp-38h]

  v6 = (char *)ft_mem_alloc(face->memory, 2 * face->num_glyphs + 504, &p_error);
  result = p_error;
  if ( p_error )
    goto LABEL_99;
  *(_QWORD *)v6 = face;
  num_glyphs = face->num_glyphs;
  *((_QWORD *)v6 + 1) = num_glyphs;
  v52 = v6 + 504;
  *((_QWORD *)v6 + 2) = v6 + 504;
  *((_QWORD *)v6 + 62) = module;
  *((_WORD *)v6 + 224) = 0;
  *(_OWORD *)(v6 + 472) = 0;
  *(_OWORD *)(v6 + 456) = 0;
  *((_QWORD *)v6 + 61) = 0;
  charmap = face->charmap;
  if ( (_DWORD)num_glyphs )
  {
    v10 = (unsigned int)num_glyphs;
    if ( (unsigned int)num_glyphs >= 0x10uLL )
    {
      v12 = num_glyphs & 0xF;
      v11 = v10 - v12;
      v13 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3EB4C0);
      do
      {
        *(__m128i *)&v6[2 * v13 + 504] = si128;
        *(__m128i *)&v6[2 * v13 + 520] = si128;
        v13 += 16;
      }
      while ( v11 != v13 );
      if ( !v12 )
        goto LABEL_10;
    }
    else
    {
      v11 = 0;
    }
    v15 = v10 - v11;
    v16 = (__int64)&v6[2 * v11 + 504];
    v17 = 0;
    do
      *(_WORD *)(v16 + 2 * v17++) = 0x3FFF;
    while ( v15 != v17 );
  }
LABEL_10:
  if ( !FT_Select_Charmap(face, FT_Encoding_::FT_ENCODING_UNICODE) )
  {
    v56 = charmap;
    v57 = aglobals;
    v21 = &af_arab_dflt_style_class;
    for ( i = 0; i != 52; ++i )
    {
      script_uni_ranges = af_script_classes[v21->script]->script_uni_ranges;
      if ( script_uni_ranges && v21->coverage == AF_Coverage_::AF_COVERAGE_DEFAULT )
      {
        v58 = af_script_classes[v21->script];
        for ( j = script_uni_ranges->first; j; ++script_uni_ranges )
        {
          v25 = j;
          Char_Index = FT_Get_Char_Index(face, j);
          agindex = Char_Index;
          if ( Char_Index
            && *((_QWORD *)v6 + 1) > (unsigned __int64)Char_Index
            && (*(_WORD *)&v52[2 * Char_Index] & 0x3FFF) == 0x3FFF )
          {
            *(_WORD *)&v52[2 * Char_Index] = i;
          }
          v27 = face;
          for ( k = v25; ; k = Next_Char )
          {
            Next_Char = FT_Get_Next_Char(v27, k, &agindex);
            if ( !agindex || Next_Char > script_uni_ranges->last )
              break;
            if ( *((_QWORD *)v6 + 1) > (unsigned __int64)agindex && (*(_WORD *)&v52[2 * agindex] & 0x3FFF) == 0x3FFF )
              *(_WORD *)&v52[2 * agindex] = i;
            v27 = face;
          }
          j = script_uni_ranges[1].first;
        }
        script_uni_nonbase_ranges = v58->script_uni_nonbase_ranges;
        for ( m = *script_uni_nonbase_ranges; m; script_uni_nonbase_ranges += 2 )
        {
          v32 = m;
          v33 = FT_Get_Char_Index(face, m);
          v53 = v33;
          if ( v33 && *((_QWORD *)v6 + 1) > (unsigned __int64)v33 && (*(_WORD *)&v52[2 * v33] & 0x3FFF) == (_WORD)i )
            *(_WORD *)&v52[2 * v33] |= 0x4000u;
          v34 = face;
          for ( n = v32; ; n = v36 )
          {
            v36 = FT_Get_Next_Char(v34, n, &v53);
            if ( !v53 || v36 > (unsigned int)script_uni_nonbase_ranges[1] )
              break;
            if ( *((_QWORD *)v6 + 1) > (unsigned __int64)v53 && (*(_WORD *)&v52[2 * v53] & 0x3FFF) == (_WORD)i )
              *(_WORD *)&v52[2 * v53] |= 0x4000u;
            v34 = face;
          }
          m = script_uni_nonbase_ranges[2];
        }
      }
      v21 = af_style_classes[i + 1];
    }
    v37 = FT_Get_Char_Index(face, 0x30u);
    if ( v37 && *((_QWORD *)v6 + 1) > (unsigned __int64)v37 )
      v52[2 * v37 + 1] |= 0x80u;
    v38 = FT_Get_Char_Index(face, 0x31u);
    aglobals = v57;
    if ( v38 && *((_QWORD *)v6 + 1) > (unsigned __int64)v38 )
      v52[2 * v38 + 1] |= 0x80u;
    v39 = FT_Get_Char_Index(face, 0x32u);
    if ( v39 && *((_QWORD *)v6 + 1) > (unsigned __int64)v39 )
      v52[2 * v39 + 1] |= 0x80u;
    v40 = FT_Get_Char_Index(face, 0x33u);
    charmap = v56;
    if ( v40 && *((_QWORD *)v6 + 1) > (unsigned __int64)v40 )
      v52[2 * v40 + 1] |= 0x80u;
    v41 = FT_Get_Char_Index(face, 0x34u);
    if ( v41 && *((_QWORD *)v6 + 1) > (unsigned __int64)v41 )
      v52[2 * v41 + 1] |= 0x80u;
    v42 = FT_Get_Char_Index(face, 0x35u);
    if ( v42 && *((_QWORD *)v6 + 1) > (unsigned __int64)v42 )
      v52[2 * v42 + 1] |= 0x80u;
    v43 = FT_Get_Char_Index(face, 0x36u);
    if ( v43 && *((_QWORD *)v6 + 1) > (unsigned __int64)v43 )
      v52[2 * v43 + 1] |= 0x80u;
    v44 = FT_Get_Char_Index(face, 0x37u);
    if ( v44 && *((_QWORD *)v6 + 1) > (unsigned __int64)v44 )
      v52[2 * v44 + 1] |= 0x80u;
    v45 = FT_Get_Char_Index(face, 0x38u);
    if ( v45 && *((_QWORD *)v6 + 1) > (unsigned __int64)v45 )
      v52[2 * v45 + 1] |= 0x80u;
    v46 = FT_Get_Char_Index(face, 0x39u);
    if ( v46 && *((_QWORD *)v6 + 1) > (unsigned __int64)v46 )
      v52[2 * v46 + 1] |= 0x80u;
  }
  v18 = *(_DWORD *)(*((_QWORD *)v6 + 62) + 24LL);
  if ( v18 != 0x3FFF )
  {
    v19 = *((_QWORD *)v6 + 1);
    if ( v19 > 0 )
    {
      if ( (unsigned __int64)v19 >= 8 )
      {
        v20 = v19 & 0x7FFFFFFFFFFFFFF8LL;
        v47 = 0;
        v48 = _mm_load_si128((const __m128i *)&xmmword_3EB4C0);
        do
        {
          v49 = _mm_loadu_si128((const __m128i *)&v52[2 * v47]);
          v50 = _mm_cmpeq_epi16(_mm_and_si128(v49, v48), v48);
          v51 = _mm_cvtsi128_si32(v50);
          if ( (v51 & 1) != 0 )
            *(_WORD *)&v52[2 * v47] = v18 | _mm_cvtsi128_si32(v49) & 0xC000;
          if ( (v51 & 0x10000) != 0 )
            *(_WORD *)&v52[2 * v47 + 2] = v18 | _mm_extract_epi16(v49, 1) & 0xC000;
          if ( (_mm_extract_epi16(v50, 2) & 1) != 0 )
            *(_WORD *)&v52[2 * v47 + 4] = v18 | _mm_extract_epi16(v49, 2) & 0xC000;
          if ( (_mm_extract_epi16(v50, 3) & 1) != 0 )
            *(_WORD *)&v52[2 * v47 + 6] = v18 | _mm_extract_epi16(v49, 3) & 0xC000;
          if ( (_mm_extract_epi16(v50, 4) & 1) != 0 )
            *(_WORD *)&v52[2 * v47 + 8] = v18 | _mm_extract_epi16(v49, 4) & 0xC000;
          if ( (_mm_extract_epi16(v50, 5) & 1) != 0 )
            *(_WORD *)&v52[2 * v47 + 10] = v18 | _mm_extract_epi16(v49, 5) & 0xC000;
          if ( (_mm_extract_epi16(v50, 6) & 1) != 0 )
            *(_WORD *)&v52[2 * v47 + 12] = v18 | _mm_extract_epi16(v49, 6) & 0xC000;
          if ( (_mm_extract_epi16(v50, 7) & 1) != 0 )
            *(_WORD *)&v52[2 * v47 + 14] = v18 | _mm_extract_epi16(v49, 7) & 0xC000;
          v47 += 8;
        }
        while ( v20 != v47 );
        goto LABEL_94;
      }
      v20 = 0;
      do
      {
        if ( (*(_WORD *)&v52[2 * v20] & 0x3FFF) == 0x3FFF )
          *(_WORD *)&v52[2 * v20] = v18 | *(_WORD *)&v52[2 * v20] & 0xC000;
        ++v20;
LABEL_94:
        ;
      }
      while ( v19 != v20 );
    }
  }
  FT_Set_Charmap(face, charmap);
  p_error = 0;
  *((_DWORD *)v6 + 6) = 0;
  result = 0;
LABEL_99:
  *aglobals = (AF_FaceGlobals)v6;
  return result;
}


// Address: 0x27e61a0 | Name: af_face_globals_free
void __fastcall af_face_globals_free(AF_FaceGlobals globals)
{
  FT_MemoryRec_ *memory; // r14
  __int64 i; // rbx
  AF_StyleMetrics v3; // rsi
  AF_WritingSystem_DoneMetricsFunc style_metrics_done; // rax

  if ( globals )
  {
    memory = globals->face->memory;
    for ( i = 0; i != 52; ++i )
    {
      v3 = globals->metrics[i];
      if ( v3 )
      {
        style_metrics_done = af_writing_system_classes[af_style_classes[i]->writing_system]->style_metrics_done;
        if ( style_metrics_done )
        {
          style_metrics_done(globals->metrics[i]);
          v3 = globals->metrics[i];
        }
        ft_mem_free(memory, v3);
        globals->metrics[i] = 0;
      }
    }
    globals->stem_darkening_for_ppem = 0;
    *(_OWORD *)&globals->face = 0;
    globals->glyph_styles = 0;
    *(_OWORD *)&globals->darken_x = 0;
    *(_OWORD *)&globals->standard_vertical_width = 0;
    globals->scale_down_factor = 0;
    ft_mem_free(memory, globals);
  }
}


