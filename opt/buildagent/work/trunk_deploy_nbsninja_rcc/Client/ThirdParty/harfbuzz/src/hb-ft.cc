// Address: 0x26d80c0 | Name: hb_ft_font_set_load_flags
void __fastcall hb_ft_font_set_load_flags(hb_font_t *font, int load_flags)
{
  if ( !font->immutable && (void (__fastcall *)(hb_ft_font_t *))font->destroy == _hb_ft_font_destroy )
    *((_DWORD *)font->user_data + 2) = load_flags;
}


// Address: 0x26d80f0 | Name: _ZL19_hb_ft_font_destroyP12hb_ft_font_t
void __fastcall _hb_ft_font_destroy(hb_ft_font_t *ft_font)
{
  if ( ft_font->unref )
    FT_Done_Face(ft_font->ft_face);
  free(ft_font);
}


// Address: 0x26d8110 | Name: hb_ft_font_get_load_flags
int __fastcall hb_ft_font_get_load_flags(hb_font_t *font)
{
  int result; // eax

  result = 0;
  if ( (void (__fastcall *)(hb_ft_font_t *))font->destroy == _hb_ft_font_destroy )
    return *((_DWORD *)font->user_data + 2);
  return result;
}


// Address: 0x26d8130 | Name: hb_ft_font_get_face
FT_Face __fastcall hb_ft_font_get_face(hb_font_t *font)
{
  if ( (void (__fastcall *)(hb_ft_font_t *))font->destroy == _hb_ft_font_destroy )
    return *(FT_Face *)font->user_data;
  else
    return 0;
}


// Address: 0x26d8150 | Name: hb_ft_face_create
hb_face_t *__fastcall hb_ft_face_create(FT_Face ft_face, hb_destroy_func_t destroy)
{
  FT_Stream stream; // rcx
  hb_face_t *v3; // rbx
  hb_blob_t *v4; // r15

  stream = ft_face->stream;
  if ( stream->read )
  {
    v3 = hb_face_create_for_tables(reference_table, ft_face, destroy);
  }
  else
  {
    v4 = hb_blob_create((const char *)stream->base, stream->size, HB_MEMORY_MODE_READONLY, ft_face, destroy);
    v3 = hb_face_create(v4, ft_face->face_index);
    hb_blob_destroy(v4);
  }
  hb_face_set_index(v3, ft_face->face_index);
  hb_face_set_upem(v3, ft_face->units_per_EM);
  return v3;
}


// Address: 0x26d81e0 | Name: _ZL15reference_tableP9hb_face_tjPv
hb_blob_t *__fastcall reference_table(hb_face_t *face, hb_tag_t tag, void *user_data)
{
  hb_blob_t *v4; // rbx
  FT_Byte *v6; // rax
  char *v7; // r12
  size_t size[5]; // [rsp+0h] [rbp-28h] BYREF

  size[0] = 0;
  v4 = 0;
  if ( !FT_Load_Sfnt_Table((FT_Face)user_data, tag, 0, 0, size) )
  {
    v6 = (FT_Byte *)malloc(size[0]);
    if ( v6 )
    {
      v7 = (char *)v6;
      v4 = 0;
      if ( !FT_Load_Sfnt_Table((FT_Face)user_data, tag, 0, v6, size) )
        return hb_blob_create(v7, size[0], HB_MEMORY_MODE_WRITABLE, v7, (hb_destroy_func_t)&free);
    }
    else
    {
      return 0;
    }
  }
  return v4;
}


// Address: 0x26d8270 | Name: hb_ft_face_create_referenced
hb_face_t *__fastcall hb_ft_face_create_referenced(FT_Face ft_face)
{
  FT_Reference_Face(ft_face);
  return hb_ft_face_create(ft_face, (hb_destroy_func_t)_hb_ft_face_destroy);
}


// Address: 0x26d8290 | Name: _ZL19_hb_ft_face_destroyP11FT_FaceRec_
// attributes: thunk
void __fastcall _hb_ft_face_destroy(FT_Face ft_face)
{
  FT_Done_Face(ft_face);
}


// Address: 0x26d82a0 | Name: hb_ft_face_create_cached
hb_face_t *__fastcall hb_ft_face_create_cached(FT_Face ft_face)
{
  hb_face_t *data; // rdi
  void (__fastcall *finalizer)(FT_Face); // rax
  hb_face_t *v5; // rdi

  data = (hb_face_t *)ft_face->Freetype_Internal_generic.data;
  finalizer = (void (__fastcall *)(FT_Face))ft_face->Freetype_Internal_generic.finalizer;
  if ( data && finalizer == hb_ft_face_finalize )
    return hb_face_reference(data);
  if ( finalizer )
    finalizer(ft_face);
  v5 = hb_ft_face_create(ft_face, 0);
  ft_face->Freetype_Internal_generic.data = v5;
  ft_face->Freetype_Internal_generic.finalizer = (FT_Generic_Finalizer)hb_ft_face_finalize;
  return hb_face_reference(v5);
}


// Address: 0x26d82f0 | Name: _ZL19hb_ft_face_finalizeP11FT_FaceRec_
void __fastcall hb_ft_face_finalize(FT_Face ft_face)
{
  hb_face_destroy((hb_face_t *)ft_face->Freetype_Internal_generic.data);
}


// Address: 0x26d8300 | Name: hb_ft_font_create
hb_font_t *__fastcall hb_ft_font_create(FT_Face ft_face, hb_destroy_func_t destroy)
{
  hb_face_t *v2; // r15
  hb_font_t *v3; // r14

  v2 = hb_ft_face_create(ft_face, destroy);
  v3 = hb_font_create(v2);
  hb_face_destroy(v2);
  _hb_ft_font_set_funcs(v3, ft_face, 0);
  hb_font_set_scale(
    v3,
    ((unsigned __int64)ft_face->units_per_EM * ft_face->size->metrics.x_scale + 0x8000) >> 16,
    (ft_face->size->metrics.y_scale * (unsigned __int64)ft_face->units_per_EM + 0x8000) >> 16);
  return v3;
}


// Address: 0x26d8380 | Name: _ZL21_hb_ft_font_set_funcsP9hb_font_tP11FT_FaceRec_b
void __fastcall _hb_ft_font_set_funcs(hb_font_t *font, FT_Face ft_face, bool unref)
{
  hb_font_funcs_t_1 *i; // rbp
  FT_CharMap charmap; // rax
  bool v6; // bl
  _BYTE *v7; // rax

  _mm_mfence();
  for ( i = static_ft_funcs; !static_ft_funcs; i = static_ft_funcs )
  {
    i = hb_font_funcs_create();
    hb_font_funcs_set_font_h_extents_func(i, hb_ft_get_font_h_extents, 0, 0);
    hb_font_funcs_set_nominal_glyph_func(i, hb_ft_get_nominal_glyph, 0, 0);
    hb_font_funcs_set_variation_glyph_func(i, hb_ft_get_variation_glyph, 0, 0);
    hb_font_funcs_set_glyph_h_advance_func(i, hb_ft_get_glyph_h_advance, 0, 0);
    hb_font_funcs_set_glyph_v_advance_func(i, hb_ft_get_glyph_v_advance, 0, 0);
    hb_font_funcs_set_glyph_v_origin_func(i, hb_ft_get_glyph_v_origin, 0, 0);
    hb_font_funcs_set_glyph_h_kerning_func(i, hb_ft_get_glyph_h_kerning, 0, 0);
    hb_font_funcs_set_glyph_extents_func(i, hb_ft_get_glyph_extents, 0, 0);
    hb_font_funcs_set_glyph_contour_point_func(i, hb_ft_get_glyph_contour_point, 0, 0);
    hb_font_funcs_set_glyph_name_func(i, hb_ft_get_glyph_name, 0, 0);
    hb_font_funcs_set_glyph_from_name_func(i, hb_ft_get_glyph_from_name, 0, 0);
    hb_font_funcs_make_immutable(i);
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&static_ft_funcs, (signed __int64)i, 0) )
      break;
    hb_font_funcs_destroy(i);
    _mm_mfence();
  }
  charmap = ft_face->charmap;
  if ( charmap )
    v6 = charmap->encoding == FT_Encoding_::FT_ENCODING_MS_SYMBOL;
  else
    v6 = 0;
  v7 = calloc(1u, 0x10u);
  if ( v7 )
  {
    *(_QWORD *)v7 = ft_face;
    v7[12] = v6;
    v7[13] = unref;
    *((_DWORD *)v7 + 2) = 2;
  }
  hb_font_set_funcs(font, i, v7, (hb_destroy_func_t)_hb_ft_font_destroy);
}


// Address: 0x26d8520 | Name: hb_ft_font_create_referenced
hb_font_t *__fastcall hb_ft_font_create_referenced(FT_Face ft_face)
{
  hb_face_t *v1; // r15
  hb_font_t *v2; // r14

  FT_Reference_Face(ft_face);
  v1 = hb_ft_face_create(ft_face, (hb_destroy_func_t)_hb_ft_face_destroy);
  v2 = hb_font_create(v1);
  hb_face_destroy(v1);
  _hb_ft_font_set_funcs(v2, ft_face, 0);
  hb_font_set_scale(
    v2,
    ((unsigned __int64)ft_face->units_per_EM * ft_face->size->metrics.x_scale + 0x8000) >> 16,
    (ft_face->size->metrics.y_scale * (unsigned __int64)ft_face->units_per_EM + 0x8000) >> 16);
  return v2;
}


// Address: 0x26d85b0 | Name: hb_ft_font_set_funcs
void __fastcall hb_ft_font_set_funcs(hb_font_t *font)
{
  hb_blob_t *v1; // r14
  const char *data; // r12
  FT_LibraryRec_ *xx; // rbx
  FT_Long v4; // r13
  unsigned int index; // eax
  FT_F26Dot6 x_scale; // rsi
  FT_F26Dot6 y_scale; // rdx
  int v8; // eax
  const int *var_coords_normalized; // rax
  __int64 xx_low; // r12
  const int *v11; // r13
  FT_Fixed *v12; // rax
  FT_Fixed *v13; // rbx
  __int64 v14; // rax
  unsigned __int64 v15; // rsi
  __int64 v16; // rcx
  __m128i v17; // xmm0
  __m128i v18; // xmm1
  __m128i v19; // xmm0
  __m128i v20; // xmm1
  __m128i v21; // xmm0
  __m128i v22; // xmm1
  FT_Face v23; // rsi
  FT_Face face; // [rsp+0h] [rbp-58h] BYREF
  unsigned int length; // [rsp+Ch] [rbp-4Ch] BYREF
  FT_Matrix matrix; // [rsp+10h] [rbp-48h] BYREF

  v1 = hb_face_reference_blob(font->face);
  data = hb_blob_get_data(v1, &length);
  face = 0;
  _mm_mfence();
  xx = ft_library;
  matrix.xx = (FT_Fixed)ft_library;
  if ( !ft_library )
  {
    while ( !FT_Init_FreeType((FT_Library *)&matrix) )
    {
      xx = (FT_LibraryRec_ *)matrix.xx;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ft_library, matrix.xx, 0) )
      {
        FT_Done_FreeType((FT_Library)matrix.xx);
        _mm_mfence();
        xx = ft_library;
        matrix.xx = (FT_Fixed)ft_library;
        if ( !ft_library )
          continue;
      }
      goto LABEL_2;
    }
    xx = 0;
  }
LABEL_2:
  v4 = length;
  index = hb_face_get_index(font->face);
  if ( FT_New_Memory_Face(xx, (const FT_Byte *)data, v4, index, &face) )
  {
    hb_blob_destroy(v1);
    return;
  }
  if ( FT_Select_Charmap(face, FT_Encoding_::FT_ENCODING_UNICODE) )
    FT_Select_Charmap(face, FT_Encoding_::FT_ENCODING_MS_SYMBOL);
  x_scale = (unsigned int)-font->x_scale;
  if ( -font->x_scale < 1 )
    x_scale = (unsigned int)font->x_scale;
  y_scale = (unsigned int)-font->y_scale;
  if ( -font->y_scale < 1 )
    y_scale = (unsigned int)font->y_scale;
  FT_Set_Char_Size(face, x_scale, y_scale, 0, 0);
  v8 = font->y_scale;
  if ( (v8 | font->x_scale) < 0 )
  {
    matrix.xx = 2LL * (font->x_scale >= 0) - 1;
    *(_OWORD *)&matrix.xy = 0;
    matrix.yy = 2LL * (v8 >= 0) - 1;
    FT_Set_Transform(face, &matrix, 0);
  }
  var_coords_normalized = hb_font_get_var_coords_normalized(font, (unsigned int *)&matrix);
  xx_low = LODWORD(matrix.xx);
  if ( LODWORD(matrix.xx) )
  {
    v11 = var_coords_normalized;
    v12 = (FT_Fixed *)calloc(LODWORD(matrix.xx), 8u);
    if ( v12 )
    {
      v13 = v12;
      if ( (unsigned int)xx_low <= 3 )
      {
        v14 = 0;
        goto LABEL_21;
      }
      v14 = (unsigned int)xx_low & 0xFFFFFFFC;
      if ( v14 == 4 )
      {
        v16 = 0;
      }
      else
      {
        v15 = (((unsigned __int8)((unsigned __int64)(v14 - 4) >> 2) + 1) & 1) - (((unsigned __int64)(v14 - 4) >> 2) + 1);
        v16 = 0;
        do
        {
          v17 = _mm_shuffle_epi32(
                  _mm_slli_epi64(_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v11[v16]), 212), 2u),
                  232);
          v18 = _mm_shuffle_epi32(
                  _mm_slli_epi64(_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v11[v16 + 2]), 212), 2u),
                  232);
          *(__m128i *)&v13[v16] = _mm_unpacklo_epi32(v17, _mm_srai_epi32(v17, 0x1Fu));
          *(__m128i *)&v13[v16 + 2] = _mm_unpacklo_epi32(v18, _mm_srai_epi32(v18, 0x1Fu));
          v19 = _mm_shuffle_epi32(
                  _mm_slli_epi64(_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v11[v16 + 4]), 212), 2u),
                  232);
          v20 = _mm_shuffle_epi32(
                  _mm_slli_epi64(_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v11[v16 + 6]), 212), 2u),
                  232);
          *(__m128i *)&v13[v16 + 4] = _mm_unpacklo_epi32(v19, _mm_srai_epi32(v19, 0x1Fu));
          *(__m128i *)&v13[v16 + 6] = _mm_unpacklo_epi32(v20, _mm_srai_epi32(v20, 0x1Fu));
          v16 += 8;
          v15 += 2LL;
        }
        while ( v15 );
        if ( (((unsigned __int8)((unsigned __int64)(v14 - 4) >> 2) + 1) & 1) == 0 )
        {
LABEL_20:
          if ( v14 == xx_low )
          {
LABEL_22:
            FT_Set_Var_Blend_Coordinates(face, xx_low, v13);
            free(v13);
            goto LABEL_23;
          }
          do
          {
LABEL_21:
            v13[v14] = 4 * v11[v14];
            ++v14;
          }
          while ( xx_low != v14 );
          goto LABEL_22;
        }
      }
      v21 = _mm_shuffle_epi32(
              _mm_slli_epi64(_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v11[v16]), 212), 2u),
              232);
      v22 = _mm_shuffle_epi32(
              _mm_slli_epi64(_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v11[v16 + 2]), 212), 2u),
              232);
      *(__m128i *)&v13[v16] = _mm_unpacklo_epi32(v21, _mm_srai_epi32(v21, 0x1Fu));
      *(__m128i *)&v13[v16 + 2] = _mm_unpacklo_epi32(v22, _mm_srai_epi32(v22, 0x1Fu));
      goto LABEL_20;
    }
  }
LABEL_23:
  v23 = face;
  face->Freetype_Internal_generic.data = v1;
  v23->Freetype_Internal_generic.finalizer = (FT_Generic_Finalizer)_release_blob;
  _hb_ft_font_set_funcs(font, v23, 1);
  if ( !font->immutable && (void (__fastcall *)(hb_ft_font_t *))font->destroy == _hb_ft_font_destroy )
    *((_DWORD *)font->user_data + 2) = 2;
}


// Address: 0x26d8950 | Name: _ZL13_release_blobP11FT_FaceRec_
void __fastcall _release_blob(FT_Face ft_face)
{
  hb_blob_destroy((hb_blob_t *)ft_face->Freetype_Internal_generic.data);
}


// Address: 0x26d8960 | Name: _ZL24hb_ft_get_font_h_extentsP9hb_font_tPvP17hb_font_extents_tS1_
hb_bool_t __fastcall hb_ft_get_font_h_extents(
        hb_font_t *font,
        void *font_data,
        hb_font_extents_t *metrics,
        void *user_data)
{
  _DWORD *v4; // rcx
  hb_position_t v5; // esi
  hb_position_t v6; // r8d
  hb_position_t v7; // eax

  v4 = *(_DWORD **)(*(_QWORD *)font_data + 160LL);
  v5 = v4[12];
  metrics->ascender = v5;
  v6 = v4[14];
  metrics->descender = v6;
  v7 = v4[16] + v6 - v5;
  metrics->line_gap = v7;
  if ( font->y_scale < 0 )
  {
    metrics->ascender = -v5;
    metrics->descender = -v6;
    metrics->line_gap = -v7;
  }
  return 1;
}


// Address: 0x26d89b0 | Name: _ZL23hb_ft_get_nominal_glyphP9hb_font_tPvjPjS1_
hb_bool_t __fastcall hb_ft_get_nominal_glyph(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t unicode,
        hb_codepoint_t *glyph,
        void *user_data)
{
  hb_codepoint_t Char_Index; // eax
  hb_bool_t v8; // r15d

  Char_Index = FT_Get_Char_Index(*(FT_Face *)font_data, unicode);
  if ( Char_Index
    || (v8 = 0, unicode <= 0xFF)
    && *((_BYTE *)font_data + 12)
    && (Char_Index = FT_Get_Char_Index(*(FT_Face *)font_data, unicode + 61440)) != 0 )
  {
    *glyph = Char_Index;
    return 1;
  }
  return v8;
}


// Address: 0x26d8a10 | Name: _ZL25hb_ft_get_variation_glyphP9hb_font_tPvjjPjS1_
hb_bool_t __fastcall hb_ft_get_variation_glyph(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t unicode,
        hb_codepoint_t variation_selector,
        hb_codepoint_t *glyph,
        void *user_data)
{
  hb_codepoint_t CharVariantIndex; // eax

  CharVariantIndex = FT_Face_GetCharVariantIndex(*(FT_Face *)font_data, unicode, variation_selector);
  if ( !CharVariantIndex )
    return 0;
  *glyph = CharVariantIndex;
  return 1;
}


// Address: 0x26d8a40 | Name: _ZL25hb_ft_get_glyph_h_advanceP9hb_font_tPvjS1_
hb_position_t __fastcall hb_ft_get_glyph_h_advance(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        void *user_data)
{
  FT_Fixed v4; // rax
  __int64 v5; // rax
  FT_Fixed padvance[2]; // [rsp+8h] [rbp-10h] BYREF

  if ( FT_Get_Advance(*(FT_Face *)font_data, glyph, *((_DWORD *)font_data + 2), padvance) )
  {
    LODWORD(v5) = 0;
  }
  else
  {
    v4 = padvance[0];
    if ( font->x_scale < 0 )
    {
      v4 = -padvance[0];
      padvance[0] = -padvance[0];
    }
    return (unsigned __int64)(v4 + 512) >> 10;
  }
  return v5;
}


// Address: 0x26d8a90 | Name: _ZL25hb_ft_get_glyph_v_advanceP9hb_font_tPvjS1_
hb_position_t __fastcall hb_ft_get_glyph_v_advance(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        void *user_data)
{
  FT_Fixed v4; // rcx
  __int64 v5; // rax
  FT_Fixed padvance[2]; // [rsp+8h] [rbp-10h] BYREF

  if ( FT_Get_Advance(*(FT_Face *)font_data, glyph, *((_DWORD *)font_data + 2) | 0x10, padvance) )
  {
    LODWORD(v5) = 0;
  }
  else
  {
    v4 = padvance[0];
    if ( font->y_scale < 0 )
    {
      v4 = -padvance[0];
      padvance[0] = -padvance[0];
    }
    return (unsigned __int64)(512 - v4) >> 10;
  }
  return v5;
}


// Address: 0x26d8ae0 | Name: _ZL24hb_ft_get_glyph_v_originP9hb_font_tPvjPiS2_S1_
hb_bool_t __fastcall hb_ft_get_glyph_v_origin(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        hb_position_t *x,
        hb_position_t *y,
        void *user_data)
{
  FT_Face v8; // rbx
  _DWORD *v9; // rax
  hb_bool_t result; // eax

  v8 = *(FT_Face *)font_data;
  if ( FT_Load_Glyph(*(FT_Face *)font_data, glyph, *((_DWORD *)font_data + 2)) )
    return 0;
  v9 = v8->glyph;
  *x = v9[16] - v9[22];
  *y = v9[18] + v9[24];
  if ( font->x_scale < 0 )
    *x = -*x;
  result = 1;
  if ( font->y_scale < 0 )
    *y = -*y;
  return result;
}


// Address: 0x26d8b50 | Name: _ZL25hb_ft_get_glyph_h_kerningP9hb_font_tPvjjS1_
hb_position_t __fastcall hb_ft_get_glyph_h_kerning(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t left_glyph,
        hb_codepoint_t right_glyph,
        void *user_data)
{
  FT_Error Kerning; // ecx
  hb_position_t result; // eax
  FT_Vector akerning; // [rsp+8h] [rbp-10h] BYREF

  Kerning = FT_Get_Kerning(*(FT_Face *)font_data, left_glyph, right_glyph, font->x_ppem == 0, &akerning);
  result = 0;
  if ( !Kerning )
    return akerning.x;
  return result;
}


// Address: 0x26d8b90 | Name: _ZL23hb_ft_get_glyph_extentsP9hb_font_tPvjP18hb_glyph_extents_tS1_
hb_bool_t __fastcall hb_ft_get_glyph_extents(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        hb_glyph_extents_t *extents,
        void *user_data)
{
  FT_Face v6; // r15
  _DWORD *v7; // rdx
  hb_position_t v8; // eax
  hb_position_t v9; // ecx
  hb_position_t v10; // esi
  hb_position_t v11; // edx
  hb_bool_t result; // eax

  v6 = *(FT_Face *)font_data;
  if ( FT_Load_Glyph(*(FT_Face *)font_data, glyph, *((_DWORD *)font_data + 2)) )
    return 0;
  v7 = v6->glyph;
  v8 = v7[16];
  extents->x_bearing = v8;
  v9 = v7[18];
  extents->y_bearing = v9;
  v10 = v7[12];
  extents->width = v10;
  v11 = v7[14];
  extents->height = -v11;
  if ( font->x_scale < 0 )
  {
    extents->x_bearing = -v8;
    extents->width = -v10;
  }
  result = 1;
  if ( font->y_scale < 0 )
  {
    extents->y_bearing = -v9;
    extents->height = v11;
  }
  return result;
}


// Address: 0x26d8c10 | Name: _ZL29hb_ft_get_glyph_contour_pointP9hb_font_tPvjjPiS2_S1_
__int64 __fastcall hb_ft_get_glyph_contour_point(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        unsigned int point_index,
        hb_position_t *x,
        hb_position_t *y)
{
  FT_Face v9; // rbx
  FT_Error v10; // ecx
  __int64 result; // rax
  FT_GlyphSlot v12; // rcx
  FT_Vector *points; // rax
  __int64 v14; // rcx

  v9 = *(FT_Face *)font_data;
  v10 = FT_Load_Glyph(*(FT_Face *)font_data, glyph, *((_DWORD *)font_data + 2));
  result = 0;
  if ( !v10 )
  {
    v12 = v9->glyph;
    if ( v12->format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE && v12->outline.n_points > point_index )
    {
      points = v12->outline.points;
      v14 = point_index;
      *x = points[v14].x;
      *y = points[v14].y;
      return 1;
    }
  }
  return result;
}


// Address: 0x26d8c90 | Name: _ZL20hb_ft_get_glyph_nameP9hb_font_tPvjPcjS1_
hb_bool_t __fastcall hb_ft_get_glyph_name(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        char *name,
        unsigned int size,
        void *user_data)
{
  FT_Error Glyph_Name; // eax
  __int64 v9; // rax

  Glyph_Name = FT_Get_Glyph_Name(*(FT_Face *)font_data, glyph, name, size);
  if ( !size || Glyph_Name )
    LODWORD(v9) = Glyph_Name == 0;
  else
    return *name != 0;
  return v9;
}


// Address: 0x26d8cd0 | Name: _ZL25hb_ft_get_glyph_from_nameP9hb_font_tPvPKciPjS1_
hb_bool_t __fastcall hb_ft_get_glyph_from_name(
        hb_font_t *font,
        void *font_data,
        const char *name,
        int len,
        hb_codepoint_t *glyph,
        void *user_data)
{
  int v7; // ebp
  FT_FaceRec_ *v9; // r12
  FT_FaceRec_ *v10; // rdi
  FT_String *v11; // rsi
  hb_codepoint_t Name_Index; // eax
  FT_Error Glyph_Name; // eax
  __int64 v14; // rcx
  char v16[128]; // [rsp+0h] [rbp-B8h] BYREF
  unsigned __int64 v17; // [rsp+80h] [rbp-38h]

  v7 = len;
  v17 = __readfsqword(0x28u);
  v9 = *(FT_FaceRec_ **)font_data;
  if ( len < 0 )
  {
    v10 = *(FT_FaceRec_ **)font_data;
    v11 = (FT_String *)name;
  }
  else
  {
    if ( len >= 128 )
      v7 = 127;
    __strncpy_chk(v16, name, v7, 128);
    v16[v7] = 0;
    v10 = v9;
    v11 = v16;
  }
  Name_Index = FT_Get_Name_Index(v10, v11);
  *glyph = Name_Index;
  if ( Name_Index )
    return Name_Index != 0;
  Glyph_Name = FT_Get_Glyph_Name(v9, 0, v16, 0x80u);
  if ( v7 >= 0 || Glyph_Name )
  {
    if ( strncmp(v16, name, v7) )
      goto LABEL_10;
LABEL_14:
    LODWORD(v14) = 1;
    return v14;
  }
  if ( !strcmp(v16, name) )
    goto LABEL_14;
LABEL_10:
  Name_Index = *glyph;
  return Name_Index != 0;
}


