// Address: 0x26d8dc0 | Name: hb_ot_shaper_face_data_ensure
bool __fastcall hb_ot_shaper_face_data_ensure(hb_face_t *face)
{
  signed __int64 i; // rcx
  hb_ot_layout_t *v3; // rax

  _mm_mfence();
  for ( i = (signed __int64)face->shaper_data.ot; !i; i = (signed __int64)face->shaper_data.ot )
  {
    v3 = _hb_ot_layout_create(face);
    if ( v3 )
      i = (signed __int64)v3;
    else
      i = -1;
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&face->shaper_data, i, 0) )
      break;
    if ( (unsigned __int64)(i + 1) >= 3 )
      _hb_ot_layout_destroy((hb_ot_layout_t *)i);
    _mm_mfence();
  }
  return (unsigned __int64)(i + 1) > 1;
}


// Address: 0x26d8e30 | Name: _hb_ot_shaper_face_data_create
// attributes: thunk
hb_ot_layout_t *__fastcall hb_ot_shaper_face_data_create(hb_face_t *face)
{
  return _hb_ot_layout_create(face);
}


// Address: 0x26d8e40 | Name: _hb_ot_shaper_face_data_destroy
// attributes: thunk
void __fastcall hb_ot_shaper_face_data_destroy(hb_ot_layout_t *data)
{
  _hb_ot_layout_destroy(data);
}


// Address: 0x26d8e50 | Name: hb_ot_shaper_font_data_ensure
bool __fastcall hb_ot_shaper_font_data_ensure(hb_font_t *font)
{
  void *ot; // rax

  do
  {
    _mm_mfence();
    ot = font->shaper_data.ot;
    if ( ot )
      break;
    ot = &dword_0 + 1;
  }
  while ( _InterlockedCompareExchange64((volatile signed __int64 *)&font->shaper_data, 1, 0) );
  return (unsigned __int64)ot + 1 > 1;
}


// Address: 0x26d8e90 | Name: _hb_ot_shaper_font_data_create
hb_ot_shaper_font_data_t *__fastcall hb_ot_shaper_font_data_create(hb_font_t *font)
{
  return (hb_ot_shaper_font_data_t *)(&dword_0 + 1);
}


// Address: 0x26d8ea0 | Name: _hb_ot_shaper_font_data_destroy
void __fastcall hb_ot_shaper_font_data_destroy(hb_ot_shaper_font_data_t *data)
{
  ;
}


// Address: 0x26d8eb0 | Name: _hb_ot_shaper_shape_plan_data_create
hb_ot_shape_plan_t_0 *__fastcall hb_ot_shaper_shape_plan_data_create(
        hb_shape_plan_t *shape_plan,
        const hb_feature_t *user_features,
        unsigned int num_user_features,
        const int *coords,
        unsigned int num_coords)
{
  hb_ot_shape_plan_t_0 *v8; // rax
  __int128 v9; // xmm0
  const hb_ot_complex_shaper_t *v10; // r15
  bool v11; // zf
  void (*collect_features)(hb_ot_shape_planner_t *); // rax
  void (*override_features)(hb_ot_shape_planner_t *); // rax
  __int64 v14; // rbx
  unsigned __int64 v15; // rbp
  bool v16; // al
  hb_ot_shape_plan_t_0 *v17; // rbp
  void *(*data_create)(const hb_ot_shape_plan_t *); // rax
  __int64 v19; // rax
  __int128 v20; // xmm0
  const hb_ot_complex_shaper_t *v22; // rdx
  unsigned int v23; // [rsp+4h] [rbp-574h]
  int *v24; // [rsp+8h] [rbp-570h]
  hb_ot_shape_plan_t_0 *v25; // [rsp+10h] [rbp-568h]
  hb_ot_shape_planner_t_0 face; // [rsp+18h] [rbp-560h] BYREF

  v8 = (hb_ot_shape_plan_t_0 *)calloc(1u, 0x448u);
  if ( !v8 )
    return 0;
  v25 = v8;
  v24 = (int *)coords;
  v23 = num_coords;
  face.face = shape_plan->face_unsafe;
  v9 = *(_OWORD *)&shape_plan->props.direction;
  *(_OWORD *)&face.props.reserved1 = *(_OWORD *)&shape_plan->props.reserved1;
  *(_OWORD *)&face.props.direction = v9;
  face.shaper = 0;
  hb_ot_map_builder_t::hb_ot_map_builder_t(&face.map, face.face, &face.props);
  v10 = &hb_ot_complex_shaper_default;
  if ( face.props.script <= 1298229353 )
  {
    if ( face.props.script <= 1198877297 )
    {
      if ( face.props.script > 1114990440 )
      {
        if ( face.props.script <= 1147500128 )
        {
          if ( face.props.script > 1130457964 )
          {
            if ( face.props.script != HB_SCRIPT_CHAKMA && face.props.script != HB_SCRIPT_CHAM )
              goto LABEL_140;
          }
          else if ( face.props.script != HB_SCRIPT_BUGINESE && face.props.script != HB_SCRIPT_BUHID )
          {
            goto LABEL_140;
          }
          goto LABEL_137;
        }
        if ( face.props.script > (HB_SCRIPT_CAUCASIAN_ALBANIAN|0x400110D) )
        {
          if ( face.props.script != HB_SCRIPT_EGYPTIAN_HIEROGLYPHS && face.props.script != HB_SCRIPT_GRANTHA )
            goto LABEL_140;
          goto LABEL_137;
        }
        if ( face.props.script != HB_SCRIPT_DEVANAGARI )
        {
          if ( face.props.script != HB_SCRIPT_DUPLOYAN )
            goto LABEL_140;
          goto LABEL_137;
        }
        goto LABEL_118;
      }
      if ( face.props.script <= 1113683050 )
      {
        if ( face.props.script > 1098015073 )
        {
          if ( face.props.script == HB_SCRIPT_ARABIC )
            goto LABEL_125;
          if ( face.props.script == HB_SCRIPT_BALINESE )
            goto LABEL_137;
        }
        else
        {
          if ( face.props.script == HB_SCRIPT_ADLAM )
            goto LABEL_125;
          if ( face.props.script == HB_SCRIPT_AHOM )
            goto LABEL_137;
        }
        goto LABEL_140;
      }
      if ( face.props.script > 1114139506 )
      {
        if ( face.props.script != HB_SCRIPT_BHAIKSUKI && face.props.script != HB_SCRIPT_BRAHMI )
          goto LABEL_140;
        goto LABEL_137;
      }
      if ( face.props.script != HB_SCRIPT_BATAK )
      {
        if ( face.props.script != HB_SCRIPT_BENGALI )
          goto LABEL_140;
        goto LABEL_118;
      }
    }
    else
    {
      if ( face.props.script <= 1265131889 )
      {
        if ( face.props.script > 1214603889 )
        {
          if ( face.props.script > 1247901280 )
          {
            if ( face.props.script != HB_SCRIPT_JAVANESE && face.props.script != HB_SCRIPT_KAYAH_LI )
              goto LABEL_140;
          }
          else
          {
            if ( face.props.script == HB_SCRIPT_HEBREW )
            {
              v10 = &hb_ot_complex_shaper_hebrew;
              goto LABEL_140;
            }
            if ( face.props.script != HB_SCRIPT_PAHAWH_HMONG )
              goto LABEL_140;
          }
          goto LABEL_137;
        }
        if ( face.props.script > 1214344806 )
        {
          if ( face.props.script == HB_SCRIPT_HANGUL )
          {
            v10 = &hb_ot_complex_shaper_hangul;
            goto LABEL_140;
          }
          if ( face.props.script != HB_SCRIPT_HANUNOO )
            goto LABEL_140;
          goto LABEL_137;
        }
        if ( face.props.script != HB_SCRIPT_GUJARATI && face.props.script != HB_SCRIPT_GURMUKHI )
          goto LABEL_140;
        goto LABEL_118;
      }
      if ( face.props.script > 1265920104 )
      {
        if ( face.props.script <= 1281453934 )
        {
          if ( face.props.script != HB_SCRIPT_KAITHI && face.props.script != HB_SCRIPT_TAI_THAM )
            goto LABEL_140;
          goto LABEL_137;
        }
        if ( face.props.script != HB_SCRIPT_LAO )
        {
          if ( face.props.script != HB_SCRIPT_LEPCHA && face.props.script != HB_SCRIPT_LIMBU )
            goto LABEL_140;
          goto LABEL_137;
        }
        goto LABEL_167;
      }
      if ( face.props.script <= 1265135465 )
      {
        if ( face.props.script != HB_SCRIPT_KHAROSHTHI )
        {
          if ( face.props.script == HB_SCRIPT_KHMER
            && face.map.found_script[0]
            && hb_ot_layout_language_find_feature(
                 face.face,
                 0x47535542u,
                 face.map.script_index[0],
                 face.map.language_index[0],
                 0x70726566u,
                 0) )
          {
            v10 = &hb_ot_complex_shaper_indic;
          }
          goto LABEL_140;
        }
        goto LABEL_137;
      }
      if ( face.props.script != HB_SCRIPT_KHOJKI )
      {
        if ( face.props.script != HB_SCRIPT_KANNADA )
          goto LABEL_140;
        goto LABEL_118;
      }
    }
LABEL_137:
    v11 = face.map.chosen_script[0] == 1145457748;
    v10 = &hb_ot_complex_shaper_use;
LABEL_138:
    if ( v11 )
      v10 = &hb_ot_complex_shaper_default;
    goto LABEL_140;
  }
  if ( face.props.script > 1399415907 )
  {
    if ( face.props.script > 1415670884 )
    {
      if ( face.props.script <= 1415999078 )
      {
        if ( face.props.script > 1415673459 )
        {
          if ( face.props.script == HB_SCRIPT_TAI_VIET )
            goto LABEL_137;
          if ( face.props.script != HB_SCRIPT_TELUGU )
            goto LABEL_140;
        }
        else
        {
          if ( face.props.script == HB_SCRIPT_TAI_LE )
            goto LABEL_137;
          if ( face.props.script != HB_SCRIPT_TAMIL )
            goto LABEL_140;
        }
        goto LABEL_118;
      }
      if ( face.props.script <= 1416126824 )
      {
        if ( face.props.script != HB_SCRIPT_TIFINAGH && face.props.script != HB_SCRIPT_TAGALOG )
          goto LABEL_140;
        goto LABEL_137;
      }
      if ( face.props.script != HB_SCRIPT_THAI )
      {
        if ( face.props.script == HB_SCRIPT_TIBETAN )
        {
          v10 = &hb_ot_complex_shaper_tibetan;
          goto LABEL_140;
        }
        if ( face.props.script != HB_SCRIPT_TIRHUTA )
          goto LABEL_140;
        goto LABEL_137;
      }
LABEL_167:
      v10 = &hb_ot_complex_shaper_thai;
      goto LABEL_140;
    }
    if ( face.props.script <= (HB_SCRIPT_SIDDHAM|0x10080A) )
    {
      if ( face.props.script <= (HB_SCRIPT_SIDDHAM|0xA03) )
      {
        if ( face.props.script != HB_SCRIPT_SIDDHAM && face.props.script != HB_SCRIPT_KHUDAWADI )
          goto LABEL_140;
        goto LABEL_137;
      }
      if ( face.props.script != HB_SCRIPT_SINHALA )
      {
        if ( face.props.script != HB_SCRIPT_SUNDANESE )
          goto LABEL_140;
        goto LABEL_137;
      }
      goto LABEL_118;
    }
    if ( face.props.script > 1415669601 )
    {
      if ( face.props.script != HB_SCRIPT_TAGBANWA && face.props.script != HB_SCRIPT_TAKRI )
        goto LABEL_140;
      goto LABEL_137;
    }
    if ( face.props.script != HB_SCRIPT_SYLOTI_NAGRI )
    {
      if ( face.props.script == HB_SCRIPT_SYRIAC )
        goto LABEL_125;
      goto LABEL_140;
    }
    goto LABEL_137;
  }
  if ( face.props.script <= 1299803505 )
  {
    if ( face.props.script <= 1298954604 )
    {
      if ( face.props.script > 1298230888 )
      {
        if ( face.props.script == HB_SCRIPT_MANICHAEAN )
          goto LABEL_125;
        if ( face.props.script == HB_SCRIPT_MARCHEN )
          goto LABEL_137;
      }
      else
      {
        if ( face.props.script == HB_SCRIPT_MAHAJANI )
          goto LABEL_137;
        if ( face.props.script == HB_SCRIPT_MANDAIC )
          goto LABEL_125;
      }
      goto LABEL_140;
    }
    if ( face.props.script > (HB_SCRIPT_MENDE_KIKAKUI|0xA0002) )
    {
      if ( face.props.script == HB_SCRIPT_MONGOLIAN )
        goto LABEL_125;
      if ( face.props.script == HB_SCRIPT_MEETEI_MAYEK )
        goto LABEL_137;
      goto LABEL_140;
    }
    if ( face.props.script != HB_SCRIPT_MALAYALAM )
    {
      if ( face.props.script != HB_SCRIPT_MODI )
        goto LABEL_140;
      goto LABEL_137;
    }
LABEL_118:
    v11 = face.map.chosen_script[0] == 1145457748;
    v10 = &hb_ot_complex_shaper_indic;
    goto LABEL_138;
  }
  if ( face.props.script > 1349017958 )
  {
    if ( face.props.script > 1382706790 )
    {
      if ( face.props.script != HB_SCRIPT_REJANG
        && face.props.script != HB_SCRIPT_SAURASHTRA
        && face.props.script != HB_SCRIPT_SHARADA )
      {
        goto LABEL_140;
      }
      goto LABEL_137;
    }
    if ( face.props.script != HB_SCRIPT_PHAGS_PA && face.props.script != HB_SCRIPT_PSALTER_PAHLAVI )
      goto LABEL_140;
LABEL_125:
    if ( (face.props.script == HB_SCRIPT_ARABIC || face.map.chosen_script[0] != 1145457748)
      && (face.props.direction & 0xFFFFFFFE) == 4 )
    {
      v10 = &hb_ot_complex_shaper_arabic;
    }
    goto LABEL_140;
  }
  if ( face.props.script <= (HB_SCRIPT_LINEAR_B|0x202010C) )
  {
    if ( face.props.script == HB_SCRIPT_MYANMAR )
    {
      v22 = &hb_ot_complex_shaper_default;
      if ( face.map.chosen_script[0] == 1836674418 )
        v22 = &hb_ot_complex_shaper_myanmar_old;
      v10 = &hb_ot_complex_shaper_myanmar;
      if ( face.map.chosen_script[0] != 1836674354 )
        v10 = v22;
      goto LABEL_140;
    }
    if ( face.props.script != HB_SCRIPT_NEWA )
      goto LABEL_140;
    goto LABEL_137;
  }
  if ( face.props.script == HB_SCRIPT_NKO )
    goto LABEL_125;
  if ( face.props.script == HB_SCRIPT_ORIYA )
    goto LABEL_118;
LABEL_140:
  face.shaper = v10;
  hb_ot_map_builder_t::add_feature(&face.map, 0x7276726Eu, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_pause(&face.map, 0, 0);
  if ( shape_plan->props.direction == HB_DIRECTION_RTL )
  {
    hb_ot_map_builder_t::add_feature(&face.map, 0x72746C61u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
    hb_ot_map_builder_t::add_feature(&face.map, 0x72746C6Du, 1u, hb_ot_map_feature_flags_t::F_NONE);
  }
  else if ( shape_plan->props.direction == HB_DIRECTION_LTR )
  {
    hb_ot_map_builder_t::add_feature(&face.map, 0x6C747261u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
    hb_ot_map_builder_t::add_feature(&face.map, 0x6C74726Du, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  }
  hb_ot_map_builder_t::add_feature(&face.map, 0x66726163u, 1u, hb_ot_map_feature_flags_t::F_NONE);
  hb_ot_map_builder_t::add_feature(&face.map, 0x6E756D72u, 1u, hb_ot_map_feature_flags_t::F_NONE);
  hb_ot_map_builder_t::add_feature(&face.map, 0x646E6F6Du, 1u, hb_ot_map_feature_flags_t::F_NONE);
  collect_features = face.shaper->collect_features;
  if ( collect_features )
    collect_features(&face);
  hb_ot_map_builder_t::add_feature(&face.map, 0x63636D70u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(&face.map, 0x6C6F636Cu, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(&face.map, 0x6D61726Bu, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(&face.map, 0x6D6B6D6Bu, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(&face.map, 0x726C6967u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  if ( (shape_plan->props.direction & 0xFFFFFFFE) == 4 )
  {
    hb_ot_map_builder_t::add_feature(&face.map, 0x63616C74u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
    hb_ot_map_builder_t::add_feature(&face.map, 0x636C6967u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
    hb_ot_map_builder_t::add_feature(&face.map, 0x63757273u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
    hb_ot_map_builder_t::add_feature(
      &face.map,
      0x6B65726Eu,
      1u,
      hb_ot_map_feature_flags_t::F_HAS_FALLBACK|hb_ot_map_feature_flags_t::F_GLOBAL);
    hb_ot_map_builder_t::add_feature(&face.map, 0x6C696761u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
    hb_ot_map_builder_t::add_feature(&face.map, 0x72636C74u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  }
  else
  {
    hb_ot_map_builder_t::add_feature(
      &face.map,
      0x76657274u,
      1u,
      hb_ot_map_feature_flags_t::F_GLOBAL_SEARCH|hb_ot_map_feature_flags_t::F_GLOBAL);
  }
  override_features = face.shaper->override_features;
  if ( override_features )
    override_features(&face);
  if ( num_user_features )
  {
    v14 = 16LL * num_user_features;
    v15 = 0;
    do
    {
      if ( user_features[v15 / 0x10].start )
        v16 = 0;
      else
        v16 = user_features[v15 / 0x10].end == -1;
      hb_ot_map_builder_t::add_feature(
        &face.map,
        user_features[v15 / 0x10].tag,
        user_features[v15 / 0x10].value,
        (hb_ot_map_feature_flags_t)v16);
      v15 += 16LL;
    }
    while ( v14 != v15 );
  }
  v17 = v25;
  hb_ot_shape_planner_t::compile(&face, v25, v24, v23);
  data_create = v25->shaper->data_create;
  if ( data_create )
  {
    v19 = (__int64)data_create(v25);
    v25->data = (const void *)v19;
    if ( !v19 )
      v17 = 0;
  }
  if ( face.map.feature_infos.array != face.map.feature_infos.static_array )
    free(face.map.feature_infos.array);
  v20 = 0;
  *(_OWORD *)&face.map.feature_infos.len = 0;
  if ( face.map.stages[0].array != face.map.stages[0].static_array )
  {
    free(face.map.stages[0].array);
    v20 = 0;
  }
  *(_OWORD *)&face.map.stages[0].len = v20;
  if ( face.map.stages[1].array != face.map.stages[1].static_array )
    free(face.map.stages[1].array);
  return v17;
}


// Address: 0x26d9870 | Name: _hb_ot_shaper_shape_plan_data_destroy
void __fastcall hb_ot_shaper_shape_plan_data_destroy(hb_ot_shape_plan_t_0 *plan)
{
  void (*data_destroy)(void *); // rax

  data_destroy = plan->shaper->data_destroy;
  if ( data_destroy )
    data_destroy((void *)plan->data);
  hb_ot_shape_plan_t::finish(plan);
  free(plan);
}


// Address: 0x26d98a0 | Name: _hb_ot_shape
hb_bool_t __fastcall hb_ot_shape(
        hb_shape_plan_t *shape_plan,
        hb_font_t *font,
        hb_buffer_t *buffer,
        const hb_feature_t *features,
        unsigned int num_features)
{
  hb_ot_shape_plan_t_0 *ot; // rbp
  hb_face_t *v7; // r14
  unsigned int len; // eax
  unsigned int v9; // eax
  unsigned int v10; // ecx
  bool (*disable_otl)(const hb_ot_shape_plan_t *); // rax
  __int64 v12; // rax
  hb_glyph_info_t *info; // rbx
  unsigned __int64 i; // r13
  __int64 v15; // rsi
  __int16 v16; // ax
  unsigned int v17; // ebp
  hb_unicode_funcs_t *unicode; // r15
  unsigned int codepoint; // r12d
  hb_buffer_scratch_flags_t scratch_flags; // eax
  unsigned int v21; // ecx
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  __int16 v24; // bp
  __int16 v25; // ax
  int v26; // eax
  hb_font_t *v27; // r12
  hb_unicode_funcs_t *v28; // rbp
  unsigned int v29; // eax
  unsigned int v30; // ebx
  int v31; // eax
  hb_glyph_info_t *v32; // rax
  unsigned int j; // eax
  hb_glyph_info_t *v34; // rax
  __int64 idx; // rcx
  hb_glyph_info_t *out_info; // rsi
  __int64 out_len; // rdx
  unsigned int v38; // ecx
  unsigned __int64 v39; // r14
  unsigned int v40; // esi
  hb_var_int_t *p_var2; // rbp
  __int64 v42; // rbx
  int v43; // r15d
  unsigned int v44; // eax
  hb_direction_t v45; // ebx
  unsigned __int64 v46; // r15
  unsigned int v47; // r14d
  unsigned int *p_u32; // rbx
  __int64 v49; // rbp
  int v50; // r12d
  void (*preprocess_text)(const hb_ot_shape_plan_t *, hb_buffer_t *, hb_font_t *); // rax
  __int64 v52; // rsi
  hb_mask_t global_mask; // ecx
  hb_glyph_info_t *v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rdi
  hb_mask_t *p_mask; // rbp
  hb_mask_t *v58; // rax
  __int64 v59; // rdx
  hb_unicode_funcs_t *v60; // r14
  hb_glyph_info_t *v61; // rbx
  hb_mask_t rtlm_mask; // r12d
  __int64 k; // r15
  hb_codepoint_t v64; // eax
  hb_codepoint_t v65; // ebp
  const hb_feature_t *v66; // rbx
  hb_mask_t frac_mask; // ecx
  int v68; // r15d
  hb_mask_t dnom_mask; // r13d
  int v70; // r13d
  unsigned int v71; // r12d
  hb_glyph_info_t *v72; // r14
  unsigned int m; // r11d
  char v74; // al
  unsigned int v75; // edi
  __int64 v76; // rbx
  __int64 v77; // rcx
  char v78; // r8
  unsigned int v79; // esi
  char v80; // r10
  unsigned int v81; // ebp
  int v82; // edx
  unsigned int v83; // edi
  unsigned int v84; // ebx
  __int64 v85; // rcx
  unsigned __int64 v86; // rbp
  __int64 v87; // rcx
  hb_mask_t *v88; // rsi
  __int64 v89; // rax
  __int64 v90; // rdx
  char *v91; // rax
  __int64 v92; // rdx
  char *v93; // rax
  unsigned int v94; // edx
  void (*setup_masks)(const hb_ot_shape_plan_t *, hb_buffer_t *, hb_font_t *); // rax
  __int64 v96; // r14
  __int64 n; // r15
  __int64 v98; // r8
  unsigned int start; // r9d
  unsigned __int64 v100; // rbp
  unsigned int shift; // ecx
  hb_tag_t tag; // ebx
  hb_ot_map_t::feature_map_t *array; // rsi
  unsigned __int64 v104; // rax
  unsigned __int64 v105; // rdx
  hb_mask_t mask; // edx
  hb_ot_map_t::feature_map_t *v107; // rax
  __int64 v108; // rdx
  hb_face_t *v109; // r14
  hb_glyph_info_t *v110; // rcx
  __int64 v111; // rax
  __int64 v112; // rsi
  hb_var_int_t *p_var1; // rdi
  __int64 v114; // rdx
  hb_var_int_t v115; // ebx
  hb_glyph_info_t *v116; // rcx
  __int64 v117; // rax
  hb_glyph_info_t *v118; // rax
  __int64 v119; // rcx
  unsigned __int64 v120; // rdx
  uint16_t v121; // di
  __int16 v122; // si
  hb_direction_t v123; // ecx
  __int64 v124; // rax
  hb_glyph_info_t *v125; // rbx
  hb_glyph_position_t *pos; // r12
  __int64 v127; // r15
  unsigned __int64 v128; // rbp
  hb_font_t *v129; // r13
  hb_position_t *p_y_offset; // r14
  hb_position_t *p_x_offset; // r12
  unsigned __int64 v132; // rbp
  unsigned __int64 v133; // r14
  hb_font_t *v134; // r12
  int v135; // r8d
  __int64 v136; // r15
  const hb_ot_complex_shaper_t *shaper; // rax
  hb_glyph_info_t *v138; // rax
  __int64 v139; // rdx
  __int64 v140; // rsi
  hb_glyph_position_t *v141; // rdi
  hb_position_t y_advance; // ebx
  hb_position_t *p_y_advance; // rbp
  hb_glyph_info_t *v144; // r13
  bool has_func; // al
  hb_font_t *v146; // r14
  __int64 ii; // r12
  bool v148; // al
  __int64 jj; // rbx
  char v150; // r8
  hb_glyph_info_t *v151; // rax
  __int64 v152; // rcx
  unsigned __int64 v153; // rdx
  __int64 v154; // rsi
  hb_glyph_position_t *v155; // rdi
  hb_position_t v156; // ebx
  hb_position_t *v157; // rbp
  hb_glyph_info_t *v158; // rax
  hb_glyph_position_t *v159; // rcx
  __int64 v160; // rdx
  unsigned __int64 v161; // rsi
  unsigned __int64 v162; // rbx
  hb_glyph_info_t *v163; // r14
  hb_glyph_position_t *v164; // r15
  hb_var_int_t *v165; // rax
  unsigned __int64 v166; // rbp
  hb_var_int_t *v167; // rax
  unsigned __int64 v168; // rbx
  unsigned __int64 v169; // rsi
  uint32_t cluster; // eax
  unsigned __int64 v171; // r12
  __int64 v172; // rcx
  uint32_t v173; // edx
  hb_glyph_info_t *v174; // rdx
  __int64 v175; // rcx
  bool v176; // zf
  void (*postprocess_glyphs)(const hb_ot_shape_plan_t *, hb_buffer_t *, hb_font_t *); // rax
  bool v179; // [rsp+Fh] [rbp-B9h]
  hb_ot_shape_plan_t_0 *plan; // [rsp+10h] [rbp-B8h]
  hb_buffer_t *v181; // [rsp+18h] [rbp-B0h]
  __int64 v183; // [rsp+28h] [rbp-A0h]
  unsigned int v184; // [rsp+28h] [rbp-A0h]
  __int64 v185; // [rsp+28h] [rbp-A0h]
  hb_glyph_position_t *v187; // [rsp+30h] [rbp-98h]
  hb_glyph_info_t glyph_info; // [rsp+38h] [rbp-90h] BYREF
  hb_direction_t direction; // [rsp+4Ch] [rbp-7Ch]
  hb_ot_map_t *p_map; // [rsp+50h] [rbp-78h]
  __int64 v191; // [rsp+58h] [rbp-70h]
  unsigned int v192; // [rsp+64h] [rbp-64h]
  __int64 v193; // [rsp+68h] [rbp-60h]
  hb_var_int_t v194; // [rsp+70h] [rbp-58h]
  hb_mask_t *v195; // [rsp+78h] [rbp-50h]
  hb_mask_t *v196; // [rsp+80h] [rbp-48h]
  hb_mask_t *v197; // [rsp+88h] [rbp-40h]
  hb_face_t *face; // [rsp+90h] [rbp-38h]

  v192 = num_features;
  ot = (hb_ot_shape_plan_t_0 *)shape_plan->shaper_data.ot;
  v7 = font->face;
  buffer->scratch_flags = hb_buffer_scratch_flags_t::HB_BUFFER_SCRATCH_FLAG_DEFAULT;
  len = buffer->len;
  if ( len <= 0x7FFFFFE )
  {
    v9 = 32 * len;
    v10 = 0x2000;
    if ( v9 > 0x2000 )
      v10 = v9;
    buffer->max_len = v10;
  }
  disable_otl = ot->shaper->disable_otl;
  if ( !disable_otl || (v179 = 1, !disable_otl(ot)) )
  {
    v179 = hb_ot_layout_has_positioning(v7) == 0;
    hb_ot_layout_has_glyph_classes(v7);
  }
  face = v7;
  plan = ot;
  direction = buffer->props.direction;
  hb_buffer_t::clear_output(buffer);
  v181 = buffer;
  v12 = buffer->len;
  if ( buffer->len )
  {
    info = buffer->info;
    v183 = 20 * v12;
    for ( i = 0; v183 != i; i += 20LL )
    {
      unicode = v181->unicode;
      codepoint = info[i / 0x14].codepoint;
      v17 = unicode->func.general_category(unicode, codepoint, unicode->user_data.general_category);
      if ( codepoint >= 0x80 )
      {
        scratch_flags = v181->scratch_flags;
        v181->scratch_flags = scratch_flags | 1;
        if ( !HIWORD(codepoint) )
        {
          v21 = codepoint >> 8;
          switch ( codepoint >> 8 )
          {
            case 0u:
              if ( codepoint == 173 )
                goto LABEL_48;
              break;
            case 1u:
            case 2u:
            case 4u:
            case 5u:
            case 7u:
            case 8u:
            case 9u:
            case 0xAu:
            case 0xBu:
            case 0xCu:
            case 0xDu:
            case 0xEu:
            case 0xFu:
            case 0x10u:
            case 0x11u:
            case 0x12u:
            case 0x13u:
            case 0x14u:
            case 0x15u:
            case 0x16u:
            case 0x19u:
            case 0x1Au:
            case 0x1Bu:
            case 0x1Cu:
            case 0x1Du:
            case 0x1Eu:
            case 0x1Fu:
              break;
            case 3u:
              if ( codepoint == 847 )
                goto LABEL_48;
              break;
            case 6u:
              if ( codepoint == 1564 )
                goto LABEL_48;
              break;
            case 0x17u:
              if ( (codepoint & 0xFFFFFFFE) == 0x17B4 )
                goto LABEL_48;
              break;
            case 0x18u:
              if ( codepoint - 6155 < 4 )
                goto LABEL_48;
              break;
            case 0x20u:
              v22 = codepoint - 8203;
              if ( (unsigned int)v22 <= 0x23 )
              {
                v23 = 0xF8000001FLL;
                if ( _bittest64(&v23, v22) )
                  goto LABEL_48;
              }
              if ( (codepoint & 0xFFFFFFF0) == 0x2060 )
                goto LABEL_48;
              break;
            default:
              if ( v21 != 254 )
              {
                if ( v21 != 255 || codepoint - 65520 >= 9 )
                  break;
                goto LABEL_48;
              }
              if ( codepoint == 65279 || (codepoint & 0xFFFFFFF0) == 0xFE00 )
                goto LABEL_48;
              break;
          }
LABEL_54:
          v26 = 16782336;
          if ( _bittest(&v26, v17) )
          {
            v15 = info[i / 0x14].codepoint;
            if ( (_DWORD)v15 == 4151 )
              v15 = 4154;
            v16 = -512;
            if ( (_DWORD)v15 != 6752 && (_DWORD)v15 != 4038 )
            {
              if ( (_DWORD)v15 == 3897 )
                v16 = 32512;
              else
                v16 = hb_modified_combining_class[unicode->func.combining_class(
                                                    unicode,
                                                    v15,
                                                    unicode->user_data.combining_class)] << 8;
            }
            if ( codepoint - 127995 < 5 )
              LOWORD(v17) = 11;
            else
              LOWORD(v17) = v16 | v17;
          }
          goto LABEL_55;
        }
        if ( HIWORD(codepoint) == 14 )
        {
          if ( (codepoint & 0xFFFFF000) != 0xE0000 )
            goto LABEL_54;
        }
        else if ( HIWORD(codepoint) != 1 || (codepoint & 0xFFFFFFFC) != 0x1BCA0 && codepoint - 119155 >= 8 )
        {
          goto LABEL_54;
        }
LABEL_48:
        v181->scratch_flags = scratch_flags | 3;
        v24 = ((codepoint == 8204) << 9) | v17;
        v25 = v24 | 0x20;
        LOWORD(v17) = v24 | 0x120;
        if ( codepoint != 8205 )
          LOWORD(v17) = v25;
        if ( codepoint - 6155 < 3 )
          LOWORD(v17) = v17 | 0x40;
      }
LABEL_55:
      info[i / 0x14].var2.u16[0] = v17;
    }
  }
  v27 = font;
  if ( (v181->flags & 1) != 0 && !v181->context_len[0] && (v181->info->var2.u16[0] & 0x1F) == 0xC )
  {
    glyph_info.codepoint = 0;
    if ( font->klass->get.f.nominal_glyph(
           font,
           font->user_data,
           9676,
           (hb_codepoint_t *)&glyph_info,
           font->klass->user_data.nominal_glyph) )
    {
      v194.u32 = 0;
      v193 = 0;
      v28 = v181->unicode;
      v29 = v28->func.general_category(v28, 9676, v28->user_data.general_category);
      LOBYTE(v181->scratch_flags) |= 1u;
      v30 = v29;
      v31 = 16782336;
      if ( _bittest(&v31, v30) )
        LOWORD(v30) = (hb_modified_combining_class[v28->func.combining_class(v28, 9676, v28->user_data.combining_class)] << 8)
                    | v30;
      hb_buffer_t::clear_output(v181);
      v181->idx = 0;
      glyph_info.codepoint = 9676;
      glyph_info.var1 = v194;
      *(_QWORD *)&glyph_info.mask = v193;
      glyph_info.var2.u32 = (unsigned __int16)v30;
      v32 = v181->info;
      glyph_info.cluster = v32->cluster;
      glyph_info.mask = v32->mask;
      hb_buffer_t::output_info(v181, &glyph_info);
LABEL_63:
      for ( j = v181->idx; j < v181->len; v181->idx = ++j )
      {
        if ( v181->in_error )
          break;
        if ( v181->have_output )
        {
          if ( v181->out_info != v181->info || (v38 = j, v181->out_len != j) )
          {
            if ( !hb_buffer_t::make_room_for(v181, 1u, 1u) )
              goto LABEL_63;
            v34 = v181->info;
            idx = v181->idx;
            out_info = v181->out_info;
            out_len = v181->out_len;
            out_info[out_len].var2.u32 = v34[v181->idx].var2.u32;
            *(_OWORD *)&out_info[out_len].codepoint = *(_OWORD *)&v34[idx].codepoint;
            j = v181->idx;
            v38 = v181->out_len;
          }
          v181->out_len = v38 + 1;
        }
      }
      hb_buffer_t::swap_buffers(v181);
    }
  }
  if ( (v181->scratch_flags & 1) != 0 && v181->cluster_level == HB_BUFFER_CLUSTER_LEVEL_MONOTONE_GRAPHEMES )
  {
    v39 = v181->len;
    v40 = 0;
    if ( v39 >= 2 )
    {
      p_var2 = &v181->info[1].var2;
      v40 = 0;
      v42 = 1;
      v43 = 7168;
      do
      {
        v44 = p_var2->u16[0];
        if ( !_bittest(&v43, v44) && ((v44 & 0x300) == 0 || (v44 & 0x1F) != 1) )
        {
          if ( (unsigned int)v42 - v40 > 1 )
            hb_buffer_t::merge_clusters_impl(v181, v40, v42);
          v40 = v42;
        }
        ++v42;
        p_var2 += 5;
      }
      while ( v39 != v42 );
    }
    if ( (unsigned int)v39 - v40 >= 2 )
      hb_buffer_t::merge_clusters_impl(v181, v40, v39);
  }
  v45 = v181->props.direction;
  if ( (v45 & 0xFFFFFFFE) == 4 )
  {
    if ( v45 == hb_script_get_horizontal_direction(v181->props.script) )
      goto LABEL_103;
  }
  else if ( v45 == HB_DIRECTION_TTB || (v45 & 0xFFFFFFFE) != 6 )
  {
    goto LABEL_103;
  }
  v46 = v181->len;
  v47 = 0;
  if ( v46 >= 2 )
  {
    p_u32 = &v181->info[1].var2.u32;
    v47 = 0;
    v49 = 1;
    v50 = 7168;
    do
    {
      if ( !_bittest(&v50, *p_u32) )
      {
        if ( (unsigned int)v49 - v47 >= 2 && v181->cluster_level == HB_BUFFER_CLUSTER_LEVEL_MONOTONE_CHARACTERS )
          hb_buffer_t::merge_clusters_impl(v181, v47, v49);
        hb_buffer_t::reverse_range(v181, v47, v49);
        v47 = v49;
      }
      ++v49;
      p_u32 += 5;
    }
    while ( v46 != v49 );
  }
  if ( (unsigned int)v46 - v47 >= 2 && v181->cluster_level == HB_BUFFER_CLUSTER_LEVEL_MONOTONE_CHARACTERS )
    hb_buffer_t::merge_clusters_impl(v181, v47, v46);
  hb_buffer_t::reverse_range(v181, v47, v46);
  hb_buffer_t::reverse(v181);
  LOBYTE(v181->props.direction) ^= 1u;
  v27 = font;
LABEL_103:
  preprocess_text = plan->shaper->preprocess_text;
  if ( preprocess_text )
    preprocess_text(plan, v181, v27);
  v52 = v181->len;
  if ( v181->len )
  {
    global_mask = plan->map.global_mask;
    v54 = v181->info;
    v55 = v52 & 3;
    if ( (unsigned __int64)(v52 - 1) < 3 )
    {
      v56 = 0;
      if ( (v52 & 3) == 0 )
        goto LABEL_114;
      goto LABEL_112;
    }
    p_mask = &v54[3].mask;
    v56 = 0;
    do
    {
      *(p_mask - 15) = global_mask;
      *(p_mask - 10) = global_mask;
      *(p_mask - 5) = global_mask;
      *p_mask = global_mask;
      v56 += 4;
      p_mask += 20;
    }
    while ( v52 - v55 != v56 );
    if ( (v52 & 3) != 0 )
    {
LABEL_112:
      v58 = &v54[v56].mask;
      v59 = -v55;
      do
      {
        *v58 = global_mask;
        v58 += 5;
        ++v59;
      }
      while ( v59 );
    }
  }
LABEL_114:
  if ( (direction & 0xFFFFFFFD) != 4 && (_DWORD)v52 )
  {
    v60 = v181->unicode;
    v61 = v181->info;
    rtlm_mask = plan->rtlm_mask;
    for ( k = 0; k != v52; ++k )
    {
      v64 = v60->func.mirroring(v60, v61[k].codepoint, v60->user_data.mirroring);
      if ( v64 != v61[k].codepoint
        && (v65 = v64,
            glyph_info.codepoint = 0,
            font->klass->get.f.nominal_glyph(
              font,
              font->user_data,
              v64,
              (hb_codepoint_t *)&glyph_info,
              font->klass->user_data.nominal_glyph)) )
      {
        v61[k].codepoint = v65;
      }
      else
      {
        v61[k].mask |= rtlm_mask;
      }
    }
  }
  _hb_ot_shape_normalize(plan, v181, font);
  v66 = features;
  if ( (v181->scratch_flags & 1) != 0 && (*((_BYTE *)plan + 1092) & 1) != 0 )
  {
    frac_mask = plan->frac_mask;
    if ( (v181->props.direction & 0xFFFFFFFD) == 4 )
    {
      v68 = frac_mask | plan->numr_mask;
      dnom_mask = plan->dnom_mask;
    }
    else
    {
      v68 = frac_mask | plan->dnom_mask;
      dnom_mask = plan->numr_mask;
    }
    LODWORD(p_map) = plan->frac_mask;
    v70 = frac_mask | dnom_mask;
    v71 = v181->len;
    if ( v71 )
    {
      v72 = v181->info;
      v197 = &v72->mask;
      v196 = &v72[3].mask;
      v195 = &v72[1].mask;
      for ( m = 0; m < v71; ++m )
      {
        if ( v72[m].codepoint == 8260 )
        {
          v191 = 5LL * m;
          v184 = m + 1;
          v74 = 0;
          v75 = m;
          v76 = 0xFFFFFFFFLL;
          v77 = 0;
          do
          {
            v78 = v77;
            v79 = v75;
            v80 = v74;
            v81 = m - v77;
            if ( m == v77 )
              break;
            v82 = v72[m + (unsigned int)v76].var2.u16[0] & 0x1F;
            ++v77;
            --v76;
            --v75;
            ++v74;
          }
          while ( v82 == 13 );
          v83 = m + 1;
          v84 = m + 1;
          if ( v184 < v71 )
          {
            v84 = m + 1;
            do
            {
              if ( (v72[v84].var2.u16[0] & 0x1F) != 0xD )
                break;
              ++v84;
            }
            while ( v84 < v71 );
          }
          if ( m > v81 )
          {
            v85 = v81;
            v86 = m + ~(unsigned __int64)v81;
            if ( (v78 & 3) != 0 )
            {
              v87 = v79;
              v88 = &v197[5 * v79];
              v89 = 0;
              do
              {
                *v88 |= v68;
                --v89;
                v88 += 5;
              }
              while ( -(__int64)(v80 & 3) != v89 );
              v85 = v87 - v89;
            }
            if ( v86 >= 3 )
            {
              v90 = m - v85;
              v91 = (char *)&v196[5 * v85];
              do
              {
                *((_DWORD *)v91 - 15) |= v68;
                *((_DWORD *)v91 - 10) |= v68;
                *((_DWORD *)v91 - 5) |= v68;
                *(_DWORD *)v91 |= v68;
                v91 += 80;
                v90 -= 4;
              }
              while ( v90 );
            }
          }
          *(&v72->mask + v191) |= (unsigned int)p_map;
          if ( v184 < v84 )
          {
            v92 = v184;
            if ( (((_BYTE)v84 + ~(_BYTE)m) & 1) != 0 )
            {
              v72[v184].mask |= v70;
              v92 = v184 + 1LL;
              v83 = m + 2;
            }
            if ( v84 - 2 != m )
            {
              v93 = (char *)&v195[5 * v92];
              v94 = v84 - v83;
              do
              {
                *((_DWORD *)v93 - 5) |= v70;
                *(_DWORD *)v93 |= v70;
                v93 += 40;
                v94 -= 2;
              }
              while ( v94 );
            }
          }
          m = v84 - 1;
          v66 = features;
        }
      }
    }
  }
  setup_masks = plan->shaper->setup_masks;
  if ( setup_masks )
    setup_masks(plan, v181, font);
  if ( v192 )
  {
    v96 = v192;
    for ( n = 0; n != v96; ++n )
    {
      v98 = n;
      start = v66[n].start;
      if ( start || v66[v98].end != -1 )
      {
        v100 = plan->map.features.len;
        LOBYTE(shift) = 0;
        if ( plan->map.features.len )
        {
          tag = v66[n].tag;
          array = plan->map.features.array;
          v104 = 0;
          while ( 1 )
          {
            while ( 1 )
            {
              v105 = (v104 + v100) >> 1;
              if ( array[v105].tag <= tag )
                break;
              v100 = (v104 + v100) >> 1;
              if ( v104 >= v105 )
                goto LABEL_166;
            }
            if ( array[v105].tag >= tag )
              break;
            v104 = v105 + 1;
            if ( v105 + 1 >= v100 )
            {
LABEL_166:
              mask = 0;
              v66 = features;
              goto LABEL_170;
            }
          }
          v107 = &array[v105];
          mask = 0;
          v66 = features;
          if ( v107 )
          {
            shift = v107->shift;
            mask = v107->mask;
          }
        }
        else
        {
          mask = 0;
        }
LABEL_170:
        hb_buffer_t::set_masks(v181, v66[v98].value << shift, mask, start, v66[v98].end);
      }
    }
  }
  if ( v179 )
    _hb_ot_shape_fallback_position_recategorize_marks(plan, font, v181);
  v108 = v181->len;
  v109 = face;
  if ( v181->len )
  {
    v110 = v181->info;
    v111 = v108 & 3;
    if ( (unsigned __int64)(v108 - 1) < 3 )
    {
      v112 = 0;
      if ( (v108 & 3) == 0 )
        goto LABEL_183;
      goto LABEL_181;
    }
    p_var1 = &v110[3].var1;
    v114 = v108 - v111;
    v112 = 0;
    do
    {
      v115.u32 = p_var1[-10].u32;
      p_var1[-18].u32 = p_var1[-15].u32;
      p_var1[-13].u32 = v115.u32;
      p_var1[-8].u32 = p_var1[-5].u32;
      p_var1[-3].u32 = p_var1->u32;
      v112 += 4;
      p_var1 += 20;
    }
    while ( v114 != v112 );
    if ( v111 )
    {
LABEL_181:
      v116 = &v110[v112];
      v117 = -v111;
      do
      {
        v116->codepoint = v116->var1.u32;
        ++v116;
        ++v117;
      }
      while ( v117 );
    }
  }
LABEL_183:
  v181->content_type = HB_BUFFER_CONTENT_TYPE_GLYPHS;
  hb_ot_layout_substitute_start(font, v181);
  if ( !hb_ot_layout_has_glyph_classes(v109) && v181->len )
  {
    v118 = v181->info;
    v119 = 20LL * v181->len;
    v120 = 0;
    do
    {
      v121 = v118[v120 / 0x14].var2.u16[0];
      if ( (v121 & 0x1F) != 0xC || (v122 = 8, (v121 & 0x20) != 0) && (v118[v120 / 0x14].var1.u8[0] & 0x20) == 0 )
        v122 = 2;
      v118[v120 / 0x14].var1.u16[0] = v122;
      v120 += 20LL;
    }
    while ( v119 != v120 );
  }
  hb_ot_map_t::substitute(&plan->map, plan, font, v181);
  hb_buffer_t::clear_positions(v181);
  v123 = v181->props.direction;
  v124 = v181->len;
  v125 = v181->info;
  pos = v181->pos;
  p_map = &plan->map;
  if ( (v123 & 0xFFFFFFFE) == 4 )
  {
    if ( (_DWORD)v124 )
    {
      v127 = 20 * v124;
      v128 = 0;
      v129 = font;
      do
      {
        pos[v128 / 0x14].x_advance = font->klass->get.f.glyph_h_advance(
                                       font,
                                       font->user_data,
                                       v125[v128 / 0x14].codepoint,
                                       font->klass->user_data.glyph_h_advance);
        v128 += 20LL;
      }
      while ( v127 != v128 );
      if ( hb_font_t::has_func(font, 6u) )
      {
        p_y_offset = &pos->y_offset;
        p_x_offset = &pos->x_offset;
        v132 = 0;
        do
        {
          hb_font_t::subtract_glyph_h_origin(
            font,
            v125[v132 / 0x14].codepoint,
            &p_x_offset[v132 / 4],
            &p_y_offset[v132 / 4]);
          v132 += 20LL;
        }
        while ( v127 != v132 );
      }
    }
    else
    {
      v129 = font;
      hb_font_t::has_func(font, 6u);
    }
  }
  else
  {
    v129 = font;
    if ( (_DWORD)v124 )
    {
      v185 = 20 * v124;
      v133 = 0;
      do
      {
        pos[v133 / 0x14].y_advance = font->klass->get.f.glyph_v_advance(
                                       font,
                                       font->user_data,
                                       v125[v133 / 0x14].codepoint,
                                       font->klass->user_data.glyph_v_advance);
        hb_font_t::subtract_glyph_v_origin(
          font,
          v125[v133 / 0x14].codepoint,
          &pos[v133 / 0x14].x_offset,
          &pos[v133 / 0x14].y_offset);
        v133 += 20LL;
      }
      while ( v185 != v133 );
    }
  }
  v134 = v129;
  if ( (v181->scratch_flags & 4) != 0 )
    _hb_ot_shape_fallback_spaces(plan, v129, v181);
  hb_ot_layout_position_start(v129, v181);
  v136 = v181->len;
  shaper = plan->shaper;
  if ( v179 && !shaper->fallback_position )
  {
    LOBYTE(v135) = (v181->props.direction & 0xFFFFFFFD) == 4;
    if ( shaper->zero_width_marks != hb_ot_shape_zero_width_marks_type_t::HB_OT_SHAPE_ZERO_WIDTH_MARKS_BY_GDEF_EARLY )
      goto LABEL_219;
  }
  else
  {
    v135 = 0;
    if ( shaper->zero_width_marks != hb_ot_shape_zero_width_marks_type_t::HB_OT_SHAPE_ZERO_WIDTH_MARKS_BY_GDEF_EARLY )
      goto LABEL_219;
  }
  if ( (_DWORD)v136 )
  {
    v138 = v181->info;
    v139 = 0;
    v140 = 0;
    do
    {
      if ( (v138[v139].var1.u8[0] & 8) != 0 )
      {
        v141 = v181->pos;
        if ( (_BYTE)v135 )
        {
          y_advance = v141[v139].y_advance;
          v141[v139].x_offset -= v141[v139].x_advance;
          p_y_advance = &v141[v139].y_advance;
          v141[v139].y_offset -= y_advance;
        }
        else
        {
          p_y_advance = &v141[v140].y_advance;
        }
        v141[v139].x_advance = 0;
        *p_y_advance = 0;
      }
      ++v140;
      ++v139;
    }
    while ( v136 != v139 );
  }
LABEL_219:
  LODWORD(v191) = v135;
  if ( !v179 )
  {
    v144 = v181->info;
    v187 = v181->pos;
    has_func = hb_font_t::has_func(v134, 6u);
    v146 = v134;
    if ( (_DWORD)v136 && has_func )
    {
      for ( ii = 0; ii != v136; ++ii )
        hb_font_t::add_glyph_h_origin(v146, v144[ii].codepoint, &v187[ii].x_offset, &v187[ii].y_offset);
    }
    hb_ot_map_t::position(p_map, plan, v146, v181);
    v148 = hb_font_t::has_func(v146, 6u);
    v134 = v146;
    if ( (_DWORD)v136 && v148 )
    {
      for ( jj = 0; jj != v136; ++jj )
        hb_font_t::subtract_glyph_h_origin(v146, v144[jj].codepoint, &v187[jj].x_offset, &v187[jj].y_offset);
    }
  }
  v150 = v191;
  if ( plan->shaper->zero_width_marks == hb_ot_shape_zero_width_marks_type_t::HB_OT_SHAPE_ZERO_WIDTH_MARKS_BY_GDEF_LATE
    && v181->len )
  {
    v151 = v181->info;
    v152 = 20LL * v181->len;
    v153 = 0;
    v154 = 0;
    do
    {
      if ( (v151[v153 / 0x14].var1.u8[0] & 8) != 0 )
      {
        v155 = v181->pos;
        if ( v150 )
        {
          v156 = v155[v153 / 0x14].y_advance;
          v155[v153 / 0x14].x_offset -= v155[v153 / 0x14].x_advance;
          v157 = &v155[v153 / 0x14].y_advance;
          v155[v153 / 0x14].y_offset -= v156;
        }
        else
        {
          v157 = &v155[v154].y_advance;
        }
        v155[v153 / 0x14].x_advance = 0;
        *v157 = 0;
      }
      ++v154;
      v153 += 20LL;
    }
    while ( v152 != v153 );
  }
  hb_ot_layout_position_finish_advances(v134, v181);
  if ( (v181->scratch_flags & 2) != 0 && (v181->flags & 4) == 0 && v181->len )
  {
    v158 = v181->info;
    v159 = v181->pos;
    v160 = 20LL * v181->len;
    v161 = 0;
    do
    {
      if ( (v158[v161 / 0x14].var2.u8[0] & 0x20) != 0 && (v158[v161 / 0x14].var1.u8[0] & 0x20) == 0 )
        *(_OWORD *)&v159[v161 / 0x14].x_advance = 0;
      v161 += 20LL;
    }
    while ( v160 != v161 );
  }
  hb_ot_layout_position_finish_offsets(v134, v181);
  if ( v179 && plan->shaper->fallback_position )
    _hb_ot_shape_fallback_position(plan, v134, v181);
  if ( (v181->props.direction & 0xFFFFFFFD) == 5 )
    hb_buffer_reverse(v181);
  if ( v179 )
    _hb_ot_shape_fallback_kern(plan, v134, v181);
  if ( (v181->scratch_flags & 2) != 0 && (v181->flags & 4) == 0 )
  {
    v162 = v181->len;
    v163 = v181->info;
    v164 = v181->pos;
    if ( v181->len )
    {
      v165 = &v163->var2;
      v166 = 0;
      do
      {
        if ( (v165->u8[0] & 0x20) != 0 && (v165[-1].u8[0] & 0x20) == 0 )
          break;
        ++v166;
        v165 += 5;
      }
      while ( v166 < v162 );
      if ( (_DWORD)v166 != (_DWORD)v162 )
      {
        glyph_info.codepoint = 0;
        if ( v134->klass->get.f.nominal_glyph(
               v134,
               v134->user_data,
               32,
               &glyph_info.codepoint,
               v134->klass->user_data.nominal_glyph) )
        {
          if ( (unsigned int)v166 < (unsigned int)v162 )
          {
            v167 = &v163[(unsigned int)v166].var2;
            v168 = v162 - (unsigned int)v166;
            do
            {
              if ( (v167->u8[0] & 0x20) != 0 && (v167[-1].u8[0] & 0x20) == 0 )
                v167[-4].u32 = glyph_info.codepoint;
              v167 += 5;
              --v168;
            }
            while ( v168 );
          }
        }
        else
        {
          if ( (unsigned int)v166 < (unsigned int)v162 )
          {
            v169 = (unsigned int)v166;
            do
            {
              if ( (v163[v169].var2.u8[0] & 0x20) == 0 || (v163[v169].var1.u8[0] & 0x20) != 0 )
              {
                if ( v169 != (unsigned int)v166 )
                {
                  v174 = &v163[v169];
                  v175 = (unsigned int)v166;
                  v163[v175].var2.u32 = v174->var2.u32;
                  *(_OWORD *)&v163[v175].codepoint = *(_OWORD *)&v174->codepoint;
                  v164[v175].var.u32 = v164[v169].var.u32;
                  *(_OWORD *)&v164[v175].x_advance = *(_OWORD *)&v164[v169].x_advance;
                }
                LODWORD(v166) = v166 + 1;
                v171 = v169 + 1;
              }
              else
              {
                cluster = v163[v169].cluster;
                v171 = v169 + 1;
                if ( v169 + 1 >= v162 || cluster != v163[v171].cluster )
                {
                  if ( (_DWORD)v166 )
                  {
                    v172 = (unsigned int)(v166 - 1);
                    v173 = v163[v172].cluster;
                    if ( cluster < v173 )
                    {
                      do
                      {
                        if ( v163[(unsigned int)v172].cluster != v173 )
                          break;
                        v163[(unsigned int)v172].cluster = cluster;
                        LODWORD(v172) = v172 - 1;
                      }
                      while ( (_DWORD)v172 != -1 );
                    }
                  }
                  else
                  {
                    LODWORD(v166) = 0;
                    if ( v171 < v162 )
                      hb_buffer_t::merge_clusters_impl(v181, v169, v169 + 2);
                  }
                }
              }
              v169 = v171;
              v176 = v171 == v162;
              v134 = font;
            }
            while ( !v176 );
          }
          v181->len = v166;
        }
      }
    }
  }
  postprocess_glyphs = plan->shaper->postprocess_glyphs;
  if ( postprocess_glyphs )
    postprocess_glyphs(plan, v181, v134);
  v181->props.direction = direction;
  v181->max_len = 0x3FFFFFFF;
  return 1;
}


// Address: 0x26dac10 | Name: hb_ot_shape_plan_collect_lookups
void __fastcall hb_ot_shape_plan_collect_lookups(
        hb_shape_plan_t *shape_plan,
        hb_tag_t table_tag,
        hb_set_t *lookup_indexes)
{
  char *ot; // rdi

  ot = (char *)shape_plan->shaper_data.ot;
  if ( table_tag == 1196643650 )
  {
    hb_ot_map_t::collect_lookups((const hb_ot_map_t *)(ot + 40), 0, lookup_indexes);
  }
  else if ( table_tag == 1196445523 )
  {
    hb_ot_map_t::collect_lookups((const hb_ot_map_t *)(ot + 40), 1u, lookup_indexes);
  }
}


// Address: 0x26dac50 | Name: hb_ot_shape_glyphs_closure
void __fastcall hb_ot_shape_glyphs_closure(
        hb_font_t *font,
        hb_buffer_t *buffer,
        const hb_feature_t *features,
        unsigned int num_features,
        hb_set_t *glyphs)
{
  __int64 len; // rax
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  hb_unicode_funcs_t *unicode; // r13
  hb_codepoint_t codepoint; // ebp
  hb_codepoint_t v11; // eax
  unsigned __int64 v12; // rax
  bool v13; // zf
  unsigned int i; // [rsp+0h] [rbp-4118h] BYREF
  hb_direction_t horizontal_direction; // [rsp+4h] [rbp-4114h]
  hb_shape_plan_t *shape_plan; // [rsp+8h] [rbp-4110h]
  hb_buffer_t *v17; // [rsp+10h] [rbp-4108h]
  hb_glyph_info_t *info; // [rsp+18h] [rbp-4100h]
  char *shaper_list[2]; // [rsp+20h] [rbp-40F8h] BYREF
  hb_set_t lookups_out; // [rsp+38h] [rbp-40E0h] BYREF
  int v21; // [rsp+2090h] [rbp-2088h]
  int v22; // [rsp+2098h] [rbp-2080h]
  __int128 v23; // [rsp+20A0h] [rbp-2078h]
  __int128 v24; // [rsp+20B0h] [rbp-2068h]
  __int128 v25; // [rsp+20C0h] [rbp-2058h]
  __int128 v26; // [rsp+20D0h] [rbp-2048h]
  char v27; // [rsp+20E0h] [rbp-2038h]
  _DWORD s[2061]; // [rsp+20E4h] [rbp-2034h] BYREF

  *(_OWORD *)shaper_list = *(_OWORD *)&off_29C8760;
  shape_plan = hb_shape_plan_create_cached(
                 font->face,
                 &buffer->props,
                 features,
                 num_features,
                 (const char *const *)shaper_list);
  horizontal_direction = hb_script_get_horizontal_direction(buffer->props.script);
  v17 = buffer;
  len = buffer->len;
  if ( buffer->len )
  {
    info = v17->info;
    v7 = 20 * len;
    v8 = 0;
    do
    {
      unicode = v17->unicode;
      codepoint = info[v8 / 0x14].codepoint;
      lookups_out.header.ref_count.ref_count.v = 0;
      if ( font->klass->get.f.nominal_glyph(
             font,
             font->user_data,
             codepoint,
             (hb_codepoint_t *)&lookups_out,
             font->klass->user_data.nominal_glyph)
        && (unsigned int)lookups_out.header.ref_count.ref_count.v <= 0xFFFFuLL
        && !glyphs->in_error )
      {
        glyphs->elts[(unsigned __int64)(unsigned int)lookups_out.header.ref_count.ref_count.v >> 5] |= 1 << SLOBYTE(lookups_out.header.ref_count.ref_count.v);
      }
      if ( horizontal_direction == HB_DIRECTION_RTL )
      {
        v11 = unicode->func.mirroring(unicode, codepoint, unicode->user_data.mirroring);
        if ( v11 != codepoint )
        {
          lookups_out.header.ref_count.ref_count.v = 0;
          if ( font->klass->get.f.nominal_glyph(
                 font,
                 font->user_data,
                 v11,
                 (hb_codepoint_t *)&lookups_out,
                 font->klass->user_data.nominal_glyph) )
          {
            if ( (unsigned int)lookups_out.header.ref_count.ref_count.v <= 0xFFFFuLL && !glyphs->in_error )
              glyphs->elts[(unsigned __int64)(unsigned int)lookups_out.header.ref_count.ref_count.v >> 5] |= 1 << SLOBYTE(lookups_out.header.ref_count.ref_count.v);
          }
        }
      }
      v8 += 20LL;
    }
    while ( v7 != v8 );
  }
  lookups_out.header.ref_count.ref_count.v = 1;
  lookups_out.header.user_data.lock.m = 0;
  memset(lookups_out.elts, 0, sizeof(lookups_out.elts));
  memset(&lookups_out.header.user_data.items, 0, 65);
  hb_ot_map_t::collect_lookups((const hb_ot_map_t *)((char *)shape_plan->shaper_data.ot + 40), 0, &lookups_out);
  v21 = 1;
  v22 = 0;
  memset(s, 0, 0x2000u);
  v26 = 0;
  v25 = 0;
  v24 = 0;
  v23 = 0;
  v27 = 0;
LABEL_16:
  memcpy(s, glyphs->elts, 0x2000u);
LABEL_17:
  for ( i = -1; hb_set_next(&lookups_out, &i); hb_ot_layout_lookup_substitute_closure(font->face, i, glyphs) )
    ;
  v12 = 0;
  do
  {
    if ( s[v12] == glyphs->elts[v12] && s[v12 + 1] == glyphs->elts[v12 + 1] && s[v12 + 2] == glyphs->elts[v12 + 2] )
    {
      v13 = s[v12 + 3] == glyphs->elts[v12 + 3];
      v12 += 4LL;
      if ( v13 )
        continue;
    }
    if ( v27 )
      goto LABEL_17;
    goto LABEL_16;
  }
  while ( v12 < 0x800 );
  hb_shape_plan_destroy(shape_plan);
}


