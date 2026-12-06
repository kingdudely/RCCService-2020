// Address: 0x2700170 | Name: _ZL22collect_features_indicP21hb_ot_shape_planner_t
void __fastcall collect_features_indic(hb_ot_shape_planner_t *plan)
{
  hb_ot_map_builder_t *p_map; // r14
  __int64 v2; // rbx

  p_map = &plan->map;
  v2 = 0;
  hb_ot_map_builder_t::add_pause(&plan->map, 0, setup_syllables);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x6C6F636Cu, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x63636D70u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, initial_reordering);
  do
  {
    hb_ot_map_builder_t::add_feature(
      p_map,
      indic_features[v2].tag,
      1u,
      (hb_ot_map_feature_flags_t)(indic_features[v2].flags | 4));
    hb_ot_map_builder_t::add_pause(p_map, 0, 0);
    ++v2;
  }
  while ( v2 != 12 );
  hb_ot_map_builder_t::add_pause(p_map, 0, final_reordering);
  hb_ot_map_builder_t::add_feature(p_map, 0x696E6974u, 1u, hb_ot_map_feature_flags_t::F_MANUAL_ZWJ);
  hb_ot_map_builder_t::add_feature(
    p_map,
    0x70726573u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    p_map,
    0x61627673u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    p_map,
    0x626C7773u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    p_map,
    0x70737473u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    p_map,
    0x68616C6Eu,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    p_map,
    0x64697374u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    p_map,
    0x6162766Du,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    p_map,
    0x626C776Du,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(p_map, 0x63616C74u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(p_map, 0x636C6967u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_pause(p_map, 0, clear_syllables);
}


// Address: 0x2700340 | Name: _ZL23override_features_indicP21hb_ot_shape_planner_t
void __fastcall override_features_indic(hb_ot_shape_planner_t *plan)
{
  if ( hb_options.i )
  {
    if ( (hb_options.i & 2) == 0 )
      goto LABEL_5;
  }
  else
  {
    _hb_options_init();
    if ( (hb_options.i & 2) == 0 )
      goto LABEL_5;
  }
  if ( plan->props.script == HB_SCRIPT_KHMER )
    hb_ot_map_builder_t::add_feature(&plan->map, 0x6B65726Eu, 0, hb_ot_map_feature_flags_t::F_GLOBAL);
LABEL_5:
  hb_ot_map_builder_t::add_feature(&plan->map, 0x6C696761u, 0, hb_ot_map_feature_flags_t::F_GLOBAL);
}


// Address: 0x27003a0 | Name: _ZL17data_create_indicPK18hb_ot_shape_plan_t
void *__fastcall data_create_indic(const hb_ot_shape_plan_t *plan)
{
  void *result; // rax
  const indic_config_t *v3; // rdx
  hb_script_t script; // ecx
  bool v5; // zf
  bool v6; // si
  hb_ot_map_t::feature_map_t *array; // r11
  unsigned __int64 len; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  unsigned int v12; // edi
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rdi
  unsigned int v16; // edi
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rdi
  unsigned int v20; // edi
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rdi
  unsigned int v24; // esi
  unsigned __int64 v25; // r14
  __int64 v26; // r10
  hb_mask_t _1_mask; // edx
  hb_tag_t tag; // ebx
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  hb_ot_map_t::feature_map_t *v32; // rcx
  hb_ot_map_t::feature_map_t *v33; // rcx
  __int64 v34; // rdi
  unsigned int last_lookup; // edx
  hb_prealloced_array_t<hb_ot_map_t::lookup_map_t,32> *lookups; // rdi
  hb_ot_map_t::feature_map_t *v37; // rcx
  __int64 v38; // rdi
  unsigned int v39; // edx
  hb_prealloced_array_t<hb_ot_map_t::lookup_map_t,32> *v40; // rdi
  hb_ot_map_t::feature_map_t *v41; // rcx
  __int64 v42; // rdi
  unsigned int v43; // edx
  hb_prealloced_array_t<hb_ot_map_t::lookup_map_t,32> *v44; // rdi
  hb_ot_map_t::feature_map_t *v45; // rcx
  __int64 v46; // rsi
  unsigned int v47; // edx
  hb_prealloced_array_t<hb_ot_map_t::lookup_map_t,32> *v48; // rsi
  hb_ot_map_t::lookup_map_t *v49; // rcx
  hb_ot_map_t::lookup_map_t *v50; // rcx
  hb_ot_map_t::lookup_map_t *v51; // rcx
  hb_ot_map_t::lookup_map_t *v52; // rcx

  result = calloc(1u, 0xA8u);
  if ( !result )
    return result;
  v3 = indic_configs;
  *(_QWORD *)result = indic_configs;
  script = plan->props.script;
  if ( script <= 1265525856 )
  {
    if ( script <= 1198877297 )
    {
      if ( script == HB_SCRIPT_BENGALI )
      {
        v3 = &indic_configs[2];
      }
      else
      {
        if ( script != HB_SCRIPT_DEVANAGARI )
          goto LABEL_28;
        v3 = &indic_configs[1];
      }
    }
    else
    {
      switch ( script )
      {
        case HB_SCRIPT_GUJARATI:
          v3 = &indic_configs[4];
          break;
        case HB_SCRIPT_GURMUKHI:
          v3 = &indic_configs[3];
          break;
        case HB_SCRIPT_KHMER:
          v3 = &indic_configs[11];
          break;
        default:
          goto LABEL_28;
      }
    }
  }
  else if ( script > (HB_SCRIPT_SIDDHAM|0xA03) )
  {
    switch ( script )
    {
      case HB_SCRIPT_SINHALA:
        v3 = &indic_configs[10];
        break;
      case HB_SCRIPT_TAMIL:
        v3 = &indic_configs[6];
        break;
      case HB_SCRIPT_TELUGU:
        v3 = &indic_configs[7];
        break;
      default:
        goto LABEL_28;
    }
  }
  else
  {
    switch ( script )
    {
      case HB_SCRIPT_KANNADA:
        v3 = &indic_configs[8];
        break;
      case HB_SCRIPT_MALAYALAM:
        v3 = &indic_configs[9];
        break;
      case HB_SCRIPT_ORIYA:
        v3 = &indic_configs[5];
        break;
      default:
        goto LABEL_28;
    }
  }
  *(_QWORD *)result = v3;
LABEL_28:
  if ( v3->has_old_spec )
  {
    v5 = LOBYTE(plan->map.chosen_script[0]) == 50;
    *((_BYTE *)result + 8) = LOBYTE(plan->map.chosen_script[0]) != 50;
    *((_DWORD *)result + 3) = -1;
    if ( !v5 )
    {
      v6 = 0;
      goto LABEL_33;
    }
  }
  else
  {
    *((_DWORD *)result + 3) = -1;
  }
  v6 = script != HB_SCRIPT_MALAYALAM;
LABEL_33:
  *((_BYTE *)result + 28) = v6;
  array = plan->map.features.array;
  len = plan->map.features.len;
  if ( !plan->map.features.len )
    goto LABEL_40;
  v9 = 0;
  v10 = plan->map.features.len;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    if ( array[v11].tag <= 0x72706866 )
      break;
    v10 = (v10 + v9) >> 1;
LABEL_39:
    if ( v9 >= v10 )
      goto LABEL_40;
  }
  if ( array[v11].tag != 1919969382 )
  {
    v9 = v11 + 1;
    goto LABEL_39;
  }
  v33 = &array[v11];
  if ( !v33 )
    goto LABEL_40;
  v34 = v33->stage[0];
  last_lookup = v33->stage[0];
  if ( !last_lookup )
    goto LABEL_83;
  if ( (_DWORD)v34 == -1 )
  {
LABEL_40:
    *((_QWORD *)result + 2) = 0;
    v12 = 0;
    goto LABEL_41;
  }
  last_lookup = plan->map.stages[0].array[(unsigned int)(v34 - 1)].last_lookup;
LABEL_83:
  if ( plan->map.stages[0].len <= (unsigned int)v34 )
    lookups = plan->map.lookups;
  else
    lookups = (hb_prealloced_array_t<hb_ot_map_t::lookup_map_t,32> *)&plan->map.stages[0].array[v34];
  v12 = lookups->len - last_lookup;
  if ( v12 )
    v49 = &plan->map.lookups[0].array[last_lookup];
  else
    v49 = 0;
  *((_QWORD *)result + 2) = v49;
LABEL_41:
  *((_DWORD *)result + 6) = v12;
  *((_BYTE *)result + 44) = v6;
  if ( !(_DWORD)len )
    goto LABEL_48;
  v13 = 0;
  v14 = len;
  while ( 1 )
  {
    v15 = (v14 + v13) >> 1;
    if ( array[v15].tag <= 0x70726566 )
      break;
    v14 = (v14 + v13) >> 1;
LABEL_47:
    if ( v13 >= v14 )
      goto LABEL_48;
  }
  if ( array[v15].tag != 1886545254 )
  {
    v13 = v15 + 1;
    goto LABEL_47;
  }
  v37 = &array[v15];
  if ( !v37 )
    goto LABEL_48;
  v38 = v37->stage[0];
  v39 = v37->stage[0];
  if ( !v39 )
    goto LABEL_89;
  if ( (_DWORD)v38 == -1 )
  {
LABEL_48:
    *((_QWORD *)result + 4) = 0;
    v16 = 0;
    goto LABEL_49;
  }
  v39 = plan->map.stages[0].array[(unsigned int)(v38 - 1)].last_lookup;
LABEL_89:
  if ( plan->map.stages[0].len <= (unsigned int)v38 )
    v40 = plan->map.lookups;
  else
    v40 = (hb_prealloced_array_t<hb_ot_map_t::lookup_map_t,32> *)&plan->map.stages[0].array[v38];
  v16 = v40->len - v39;
  if ( v16 )
    v50 = &plan->map.lookups[0].array[v39];
  else
    v50 = 0;
  *((_QWORD *)result + 4) = v50;
LABEL_49:
  *((_DWORD *)result + 10) = v16;
  *((_BYTE *)result + 60) = v6;
  if ( !(_DWORD)len )
    goto LABEL_56;
  v17 = 0;
  v18 = len;
  while ( 1 )
  {
    v19 = (v18 + v17) >> 1;
    if ( array[v19].tag <= 0x626C7766 )
      break;
    v18 = (v18 + v17) >> 1;
LABEL_55:
    if ( v17 >= v18 )
      goto LABEL_56;
  }
  if ( array[v19].tag != 1651275622 )
  {
    v17 = v19 + 1;
    goto LABEL_55;
  }
  v41 = &array[v19];
  if ( !v41 )
    goto LABEL_56;
  v42 = v41->stage[0];
  v43 = v41->stage[0];
  if ( !v43 )
    goto LABEL_95;
  if ( (_DWORD)v42 == -1 )
  {
LABEL_56:
    *((_QWORD *)result + 6) = 0;
    v20 = 0;
    goto LABEL_57;
  }
  v43 = plan->map.stages[0].array[(unsigned int)(v42 - 1)].last_lookup;
LABEL_95:
  if ( plan->map.stages[0].len <= (unsigned int)v42 )
    v44 = plan->map.lookups;
  else
    v44 = (hb_prealloced_array_t<hb_ot_map_t::lookup_map_t,32> *)&plan->map.stages[0].array[v42];
  v20 = v44->len - v43;
  if ( v20 )
    v51 = &plan->map.lookups[0].array[v43];
  else
    v51 = 0;
  *((_QWORD *)result + 6) = v51;
LABEL_57:
  *((_DWORD *)result + 14) = v20;
  *((_BYTE *)result + 76) = v6;
  if ( !(_DWORD)len )
    goto LABEL_64;
  v21 = 0;
  v22 = len;
  while ( 1 )
  {
    v23 = (v22 + v21) >> 1;
    if ( array[v23].tag <= 0x70737466 )
      break;
    v22 = (v22 + v21) >> 1;
LABEL_63:
    if ( v21 >= v22 )
      goto LABEL_64;
  }
  if ( array[v23].tag != 1886614630 )
  {
    v21 = v23 + 1;
    goto LABEL_63;
  }
  v45 = &array[v23];
  if ( !v45 )
    goto LABEL_64;
  v46 = v45->stage[0];
  v47 = v45->stage[0];
  if ( !v47 )
    goto LABEL_101;
  if ( (_DWORD)v46 == -1 )
  {
LABEL_64:
    *((_QWORD *)result + 8) = 0;
    v24 = 0;
    goto LABEL_65;
  }
  v47 = plan->map.stages[0].array[(unsigned int)(v46 - 1)].last_lookup;
LABEL_101:
  if ( plan->map.stages[0].len <= (unsigned int)v46 )
    v48 = plan->map.lookups;
  else
    v48 = (hb_prealloced_array_t<hb_ot_map_t::lookup_map_t,32> *)&plan->map.stages[0].array[v46];
  v24 = v48->len - v47;
  if ( v24 )
    v52 = &plan->map.lookups[0].array[v47];
  else
    v52 = 0;
  *((_QWORD *)result + 8) = v52;
LABEL_65:
  *((_DWORD *)result + 18) = v24;
  v25 = 0;
  v26 = 6644;
  do
  {
    _1_mask = 0;
    if ( _bittest64(&v26, v25) )
    {
      _1_mask = 0;
      if ( (_DWORD)len )
      {
        tag = indic_features[v25].tag;
        v29 = 0;
        v30 = len;
        while ( 1 )
        {
          while ( 1 )
          {
            v31 = (v30 + v29) >> 1;
            if ( array[v31].tag <= tag )
              break;
            v30 = (v30 + v29) >> 1;
            if ( v29 >= v31 )
              goto LABEL_74;
          }
          if ( array[v31].tag >= tag )
            break;
          v29 = v31 + 1;
          if ( v31 + 1 >= v30 )
          {
LABEL_74:
            _1_mask = 0;
            goto LABEL_77;
          }
        }
        v32 = &array[v31];
        _1_mask = 0;
        if ( v32 )
          _1_mask = v32->_1_mask;
      }
    }
LABEL_77:
    *((_DWORD *)result + v25++ + 20) = _1_mask;
  }
  while ( v25 != 21 );
  return result;
}


// Address: 0x2700890 | Name: _ZL18data_destroy_indicPv
// Alternative name is 'j_.free_8'
// attributes: thunk
void __fastcall data_destroy_indic(void *data)
{
  free(data);
}


// Address: 0x27008a0 | Name: _ZL15decompose_indicPK31hb_ot_shape_normalize_context_tjPjS2_
bool __fastcall decompose_indic(
        const hb_ot_shape_normalize_context_t *c,
        hb_codepoint_t ab,
        hb_codepoint_t *a,
        hb_codepoint_t *b)
{
  bool result; // al
  _QWORD *data; // rbp
  hb_font_t *font; // rdi
  __int64 v10; // r13
  hb_unicode_funcs_t *unicode; // rdi
  hb_codepoint_t glyphs; // [rsp+Ch] [rbp-3Ch] BYREF
  hb_face_t *face; // [rsp+10h] [rbp-38h]

  if ( (int)ab > 6077 )
  {
    switch ( ab )
    {
      case 0x17BEu:
        *a = 6081;
        *b = 6078;
        return 1;
      case 0x17BFu:
        *a = 6081;
        *b = 6079;
        return 1;
      case 0x17C0u:
        *a = 6081;
        *b = 6080;
        return 1;
      case 0x17C4u:
        *a = 6081;
        *b = 6084;
        return 1;
      case 0x17C5u:
        *a = 6081;
        *b = 6085;
        return 1;
      default:
        goto LABEL_7;
    }
  }
  result = 0;
  if ( ab != 2353 && ab != 2964 )
  {
    if ( ab != 3546 )
    {
LABEL_7:
      if ( ab - 3548 > 2 )
        goto LABEL_15;
    }
    data = c->plan->data;
    if ( hb_options.i )
    {
      if ( (hb_options.i & 2) == 0 )
      {
LABEL_10:
        font = c->font;
        glyphs = 0;
        if ( font->klass->get.f.nominal_glyph(font, font->user_data, ab, &glyphs, font->klass->user_data.nominal_glyph)
          && *((_DWORD *)data + 18) )
        {
          face = c->font->face;
          v10 = 0;
          while ( !hb_ot_layout_lookup_would_substitute_fast(
                     face,
                     *(unsigned __int16 *)(data[8] + 8 * v10),
                     &glyphs,
                     1u,
                     *((unsigned __int8 *)data + 76)) )
          {
            if ( ++v10 >= (unsigned __int64)*((unsigned int *)data + 18) )
              goto LABEL_15;
          }
          goto LABEL_21;
        }
LABEL_15:
        unicode = c->unicode;
        *a = ab;
        *b = 0;
        return unicode->func.decompose(unicode, ab, a, b, unicode->user_data.decompose) != 0;
      }
    }
    else
    {
      _hb_options_init();
      if ( (hb_options.i & 2) == 0 )
        goto LABEL_10;
    }
LABEL_21:
    *a = 3545;
    *b = ab;
    return 1;
  }
  return result;
}


// Address: 0x2700a60 | Name: _ZL13compose_indicPK31hb_ot_shape_normalize_context_tjjPj
bool __fastcall compose_indic(
        const hb_ot_shape_normalize_context_t *c,
        hb_codepoint_t a,
        hb_codepoint_t b,
        hb_codepoint_t *ab)
{
  hb_unicode_general_category_t v6; // eax
  int v7; // ecx
  bool result; // al
  hb_unicode_funcs_t *unicode; // rdi

  v6 = c->unicode->func.general_category(c->unicode, a, c->unicode->user_data.general_category);
  v7 = 7168;
  if ( _bittest(&v7, v6) )
    return 0;
  if ( a == 2479 && b == 2492 )
  {
    *ab = 2527;
    return 1;
  }
  else
  {
    unicode = c->unicode;
    *ab = 0;
    result = 0;
    if ( a )
    {
      if ( b )
        return unicode->func.compose(unicode, a, b, ab, unicode->user_data.compose) != 0;
    }
  }
  return result;
}


// Address: 0x2700af0 | Name: _ZL17setup_masks_indicPK18hb_ot_shape_plan_tP11hb_buffer_tP9hb_font_t
void __fastcall setup_masks_indic(const hb_ot_shape_plan_t *plan, hb_buffer_t *buffer, hb_font_t *font)
{
  __int64 len; // r14
  hb_glyph_info_t *info; // rbx

  len = buffer->len;
  if ( buffer->len )
  {
    info = buffer->info;
    do
    {
      set_indic_properties(info++);
      --len;
    }
    while ( len );
  }
}


// Address: 0x2700b30 | Name: _ZL15setup_syllablesPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall setup_syllables(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  unsigned int len; // r14d
  int v4; // r11d
  int v5; // ecx
  unsigned int v6; // r8d
  unsigned int v7; // r9d
  unsigned int v8; // r12d
  __int64 v9; // rdi
  const short *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // r13
  uint8_t v15; // al
  __int64 v16; // rbx
  uint8_t *v17; // rdi
  __int64 v18; // rbp
  __int64 v19; // rcx
  uint8_t *v20; // rdx
  uint8_t v21; // al
  __int64 v22; // rbx
  uint8_t *v23; // rdi
  __int64 v24; // rbp
  __int64 v25; // rcx
  uint8_t *v26; // rdx
  uint8_t v27; // al
  __int64 v28; // rbx
  uint8_t *v29; // rdi
  __int64 v30; // rbp
  __int64 v31; // rcx
  uint8_t *v32; // rdx
  uint8_t v33; // al
  __int64 v34; // rdi
  uint8_t *v35; // rbp
  __int64 v36; // rbx
  __int64 v37; // rcx
  uint8_t *v38; // rdx
  int v39; // r11d
  int v40; // eax
  uint8_t v41; // al
  __int64 v42; // rbx
  uint8_t *v43; // rdi
  __int64 v44; // rbp
  __int64 v45; // rcx
  uint8_t *v46; // rdx
  uint8_t v47; // al
  __int64 v48; // rbx
  uint8_t *v49; // rdi
  __int64 v50; // rbp
  __int64 v51; // rcx
  uint8_t *v52; // rdx
  uint8_t v53; // bl
  __int64 v54; // r15
  uint8_t *v55; // rax
  __int64 v56; // rdi
  __int64 v57; // rcx
  uint8_t *v58; // rax
  uint8_t v59; // bl
  __int64 v60; // r15
  uint8_t *v61; // rbp
  __int64 v62; // rdi
  __int64 v63; // rcx
  uint8_t *v64; // rax
  uint8_t v65; // bl
  __int64 v66; // r15
  uint8_t *v67; // rax
  __int64 v68; // rbp
  __int64 v69; // rcx
  uint8_t *v70; // rax
  uint8_t v71; // bl
  __int64 v72; // r15
  uint8_t *v73; // rbp
  __int64 v74; // rdi
  __int64 v75; // rcx
  uint8_t *v76; // rax
  uint8_t v77; // bl
  __int64 v78; // r15
  uint8_t *v79; // rax
  __int64 v80; // rdi
  __int64 v81; // rcx
  uint8_t *v82; // rax
  uint8_t v83; // bl
  __int64 v84; // r15
  uint8_t *v85; // rbp
  __int64 v86; // rdi
  __int64 v87; // rcx
  uint8_t *v88; // rax
  uint8_t v89; // bl
  __int64 v90; // r15
  uint8_t *v91; // rax
  __int64 v92; // rdi
  __int64 v93; // rcx
  uint8_t *v94; // rax
  uint8_t v95; // bl
  __int64 v96; // r15
  uint8_t *v97; // rbp
  __int64 v98; // rdi
  __int64 v99; // rcx
  uint8_t *v100; // rax
  uint8_t v101; // bl
  __int64 v102; // r15
  uint8_t *v103; // rbp
  __int64 v104; // rdi
  __int64 v105; // rcx
  uint8_t *v106; // rax
  uint8_t v107; // bl
  __int64 v108; // r15
  uint8_t *v109; // rax
  __int64 v110; // rdi
  __int64 v111; // rcx
  uint8_t *v112; // rax
  uint8_t v113; // bl
  __int64 v114; // r15
  uint8_t *v115; // rbp
  __int64 v116; // rdi
  __int64 v117; // rcx
  uint8_t *v118; // rax
  uint8_t v119; // bl
  __int64 v120; // r15
  uint8_t *v121; // rax
  __int64 v122; // rdi
  __int64 v123; // rcx
  uint8_t *v124; // rax
  uint8_t v125; // al
  __int64 v126; // rdi
  uint8_t *v127; // rbp
  __int64 v128; // rbx
  __int64 v129; // rcx
  uint8_t *v130; // rdx
  uint8_t v131; // al
  __int64 v132; // rdi
  uint8_t *v133; // rbp
  __int64 v134; // rbx
  __int64 v135; // rcx
  uint8_t *v136; // rdx
  hb_glyph_info_t *info; // [rsp+0h] [rbp-40h]
  int v138; // [rsp+Ch] [rbp-34h]

  info = buffer->info;
  len = buffer->len;
  v4 = 1;
  v138 = 0;
  v5 = 178;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( !len )
    goto LABEL_186;
LABEL_2:
  v9 = v5;
  v10 = &_indic_syllable_machine_indicies[_indic_syllable_machine_index_offsets[v5]];
  v11 = _indic_syllable_machine_key_spans[v5];
  v12 = _indic_syllable_machine_trans_keys[2 * v9];
  v13 = info[v8].var2.u8[2];
  if ( (unsigned __int8)v13 >= (unsigned __int8)v12
    && (unsigned __int8)v13 <= _indic_syllable_machine_trans_keys[2 * v9 + 1] )
  {
    v11 = v13 - v12;
  }
  v14 = v10[v11];
  while ( 1 )
  {
    if ( _indic_syllable_machine_trans_actions[v14] )
    {
      switch ( v14 )
      {
        case 0LL:
          if ( v6 < v7 )
          {
            v15 = 16 * v4;
            v16 = v6;
            if ( (((_BYTE)v7 - (_BYTE)v6) & 7) != 0 )
            {
              v17 = &info[v6].var1.u8[3];
              v18 = 0;
              do
              {
                *v17 = v15;
                --v18;
                v17 += 20;
              }
              while ( -(__int64)(((_BYTE)v7 - (_BYTE)v6) & 7) != v18 );
              v16 = v6 - v18;
            }
            if ( v7 + ~(unsigned __int64)v6 >= 7 )
            {
              v19 = v7 - v16;
              v20 = &info[v16 + 7].var1.u8[3];
              do
              {
                *(v20 - 140) = v15;
                *(v20 - 120) = v15;
                *(v20 - 100) = v15;
                *(v20 - 80) = v15;
                *(v20 - 60) = v15;
                *(v20 - 40) = v15;
                *(v20 - 20) = v15;
                *v20 = v15;
                v20 += 160;
                v19 -= 8;
              }
              while ( v19 );
            }
          }
          goto LABEL_69;
        case 2LL:
        case 3LL:
        case 4LL:
        case 6LL:
        case 9LL:
        case 12LL:
        case 15LL:
        case 19LL:
        case 22LL:
        case 25LL:
        case 28LL:
        case 29LL:
        case 30LL:
        case 31LL:
        case 32LL:
        case 33LL:
        case 34LL:
        case 35LL:
        case 36LL:
        case 37LL:
        case 38LL:
        case 41LL:
        case 42LL:
        case 43LL:
        case 45LL:
        case 48LL:
        case 51LL:
        case 54LL:
        case 58LL:
        case 61LL:
        case 64LL:
        case 67LL:
        case 68LL:
        case 69LL:
        case 70LL:
        case 71LL:
        case 72LL:
        case 73LL:
        case 74LL:
        case 75LL:
        case 76LL:
        case 77LL:
        case 80LL:
        case 81LL:
        case 82LL:
        case 84LL:
        case 88LL:
        case 91LL:
        case 94LL:
        case 98LL:
        case 101LL:
        case 104LL:
        case 107LL:
        case 108LL:
        case 110LL:
        case 112LL:
        case 114LL:
        case 116LL:
        case 119LL:
        case 120LL:
        case 121LL:
        case 123LL:
        case 126LL:
        case 129LL:
        case 132LL:
        case 136LL:
        case 139LL:
        case 142LL:
        case 145LL:
        case 146LL:
        case 147LL:
        case 148LL:
        case 149LL:
        case 150LL:
        case 151LL:
        case 152LL:
        case 153LL:
        case 154LL:
        case 155LL:
        case 160LL:
        case 162LL:
        case 165LL:
        case 168LL:
        case 170LL:
        case 171LL:
        case 172LL:
        case 175LL:
        case 178LL:
        case 181LL:
        case 184LL:
        case 188LL:
        case 189LL:
        case 191LL:
        case 196LL:
        case 197LL:
        case 199LL:
        case 201LL:
        case 203LL:
        case 204LL:
        case 206LL:
        case 209LL:
        case 210LL:
        case 211LL:
        case 213LL:
        case 214LL:
        case 216LL:
        case 217LL:
        case 219LL:
        case 220LL:
        case 221LL:
        case 223LL:
        case 224LL:
        case 225LL:
        case 226LL:
        case 228LL:
        case 229LL:
        case 230LL:
        case 232LL:
        case 233LL:
        case 234LL:
        case 235LL:
        case 237LL:
        case 238LL:
        case 239LL:
        case 241LL:
        case 242LL:
        case 243LL:
        case 244LL:
        case 246LL:
        case 247LL:
        case 248LL:
        case 250LL:
        case 257LL:
        case 259LL:
        case 261LL:
        case 264LL:
        case 267LL:
        case 270LL:
        case 272LL:
        case 273LL:
        case 274LL:
        case 275LL:
        case 276LL:
        case 277LL:
        case 278LL:
        case 279LL:
        case 280LL:
        case 282LL:
        case 283LL:
        case 285LL:
        case 288LL:
        case 289LL:
        case 290LL:
        case 292LL:
        case 293LL:
        case 295LL:
        case 296LL:
        case 298LL:
        case 299LL:
        case 300LL:
        case 302LL:
        case 303LL:
        case 304LL:
        case 305LL:
        case 307LL:
        case 308LL:
        case 309LL:
        case 311LL:
        case 312LL:
        case 313LL:
        case 314LL:
        case 316LL:
        case 317LL:
        case 318LL:
        case 320LL:
        case 321LL:
        case 322LL:
        case 323LL:
        case 325LL:
        case 326LL:
        case 327LL:
        case 329LL:
        case 336LL:
        case 338LL:
        case 340LL:
        case 343LL:
        case 346LL:
        case 349LL:
        case 351LL:
        case 352LL:
        case 353LL:
        case 354LL:
        case 355LL:
        case 356LL:
        case 357LL:
        case 358LL:
        case 359LL:
        case 367LL:
        case 370LL:
        case 376LL:
        case 379LL:
        case 385LL:
        case 388LL:
        case 394LL:
        case 397LL:
        case 407LL:
        case 409LL:
        case 411LL:
        case 414LL:
        case 417LL:
        case 420LL:
        case 422LL:
        case 423LL:
        case 424LL:
        case 425LL:
        case 426LL:
        case 427LL:
        case 428LL:
        case 429LL:
        case 430LL:
        case 433LL:
        case 434LL:
        case 439LL:
        case 440LL:
        case 441LL:
        case 442LL:
        case 443LL:
        case 445LL:
        case 446LL:
        case 448LL:
        case 449LL:
        case 450LL:
        case 452LL:
        case 453LL:
        case 454LL:
        case 455LL:
        case 457LL:
        case 458LL:
        case 459LL:
        case 461LL:
        case 462LL:
        case 463LL:
        case 464LL:
        case 466LL:
        case 467LL:
        case 468LL:
        case 470LL:
        case 471LL:
        case 472LL:
        case 473LL:
        case 475LL:
        case 476LL:
        case 477LL:
        case 479LL:
        case 486LL:
        case 488LL:
        case 490LL:
        case 493LL:
        case 496LL:
        case 499LL:
        case 501LL:
        case 502LL:
        case 503LL:
        case 504LL:
        case 505LL:
        case 506LL:
        case 507LL:
        case 508LL:
        case 509LL:
        case 513LL:
        case 516LL:
        case 518LL:
        case 530LL:
        case 534LL:
        case 537LL:
        case 540LL:
        case 543LL:
        case 545LL:
        case 547LL:
          v7 = v8 + 1;
          break;
        case 39LL:
          if ( v6 < v7 )
          {
            v21 = (16 * v4) | 1;
            v22 = v6;
            if ( (((_BYTE)v7 - (_BYTE)v6) & 7) != 0 )
            {
              v23 = &info[v6].var1.u8[3];
              v24 = 0;
              do
              {
                *v23 = v21;
                --v24;
                v23 += 20;
              }
              while ( -(__int64)(((_BYTE)v7 - (_BYTE)v6) & 7) != v24 );
              v22 = v6 - v24;
            }
            if ( v7 + ~(unsigned __int64)v6 >= 7 )
            {
              v25 = v7 - v22;
              v26 = &info[v22 + 7].var1.u8[3];
              do
              {
                *(v26 - 140) = v21;
                *(v26 - 120) = v21;
                *(v26 - 100) = v21;
                *(v26 - 80) = v21;
                *(v26 - 60) = v21;
                *(v26 - 40) = v21;
                *(v26 - 20) = v21;
                *v26 = v21;
                v26 += 160;
                v25 -= 8;
              }
              while ( v25 );
            }
          }
          goto LABEL_69;
        case 78LL:
          if ( v6 < v7 )
          {
            v27 = (16 * v4) | 4;
            v28 = v6;
            if ( (((_BYTE)v7 - (_BYTE)v6) & 7) != 0 )
            {
              v29 = &info[v6].var1.u8[3];
              v30 = 0;
              do
              {
                *v29 = v27;
                --v30;
                v29 += 20;
              }
              while ( -(__int64)(((_BYTE)v7 - (_BYTE)v6) & 7) != v30 );
              v28 = v6 - v30;
            }
            if ( v7 + ~(unsigned __int64)v6 >= 7 )
            {
              v31 = v7 - v28;
              v32 = &info[v28 + 7].var1.u8[3];
              do
              {
                *(v32 - 140) = v27;
                *(v32 - 120) = v27;
                *(v32 - 100) = v27;
                *(v32 - 80) = v27;
                *(v32 - 60) = v27;
                *(v32 - 40) = v27;
                *(v32 - 20) = v27;
                *v32 = v27;
                v32 += 160;
                v31 -= 8;
              }
              while ( v31 );
            }
          }
          goto LABEL_69;
        case 85LL:
          switch ( v138 )
          {
            case 6:
              if ( v6 < v7 )
              {
                v125 = (16 * v4) | 5;
                v126 = v6;
                if ( (((_BYTE)v7 - (_BYTE)v6) & 7) != 0 )
                {
                  v127 = &info[v6].var1.u8[3];
                  v128 = 0;
                  do
                  {
                    *v127 = v125;
                    --v128;
                    v127 += 20;
                  }
                  while ( -(__int64)(((_BYTE)v7 - (_BYTE)v6) & 7) != v128 );
                  v126 = v6 - v128;
                }
                if ( v7 + ~(unsigned __int64)v6 >= 7 )
                {
                  v129 = v7 - v126;
                  v130 = &info[v126 + 7].var1.u8[3];
                  do
                  {
                    *(v130 - 140) = v125;
                    *(v130 - 120) = v125;
                    *(v130 - 100) = v125;
                    *(v130 - 80) = v125;
                    *(v130 - 60) = v125;
                    *(v130 - 40) = v125;
                    *(v130 - 20) = v125;
                    *v130 = v125;
                    v130 += 160;
                    v129 -= 8;
                  }
                  while ( v129 );
                }
              }
              if ( ++v4 == 16 )
                v4 = 1;
              v8 = v7 - 1;
              v138 = 6;
              v6 = v7;
              break;
            case 5:
              if ( v6 < v7 )
              {
                v131 = (16 * v4) | 4;
                v132 = v6;
                if ( (((_BYTE)v7 - (_BYTE)v6) & 7) != 0 )
                {
                  v133 = &info[v6].var1.u8[3];
                  v134 = 0;
                  do
                  {
                    *v133 = v131;
                    --v134;
                    v133 += 20;
                  }
                  while ( -(__int64)(((_BYTE)v7 - (_BYTE)v6) & 7) != v134 );
                  v132 = v6 - v134;
                }
                if ( v7 + ~(unsigned __int64)v6 >= 7 )
                {
                  v135 = v7 - v132;
                  v136 = &info[v132 + 7].var1.u8[3];
                  do
                  {
                    *(v136 - 140) = v131;
                    *(v136 - 120) = v131;
                    *(v136 - 100) = v131;
                    *(v136 - 80) = v131;
                    *(v136 - 60) = v131;
                    *(v136 - 40) = v131;
                    *(v136 - 20) = v131;
                    *v136 = v131;
                    v136 += 160;
                    v135 -= 8;
                  }
                  while ( v135 );
                }
              }
              if ( ++v4 == 16 )
                v4 = 1;
              v8 = v7 - 1;
              v138 = 5;
              v6 = v7;
              break;
            case 1:
              if ( v6 < v7 )
              {
                v33 = 16 * v4;
                v34 = v6;
                if ( (((_BYTE)v7 - (_BYTE)v6) & 7) != 0 )
                {
                  v35 = &info[v6].var1.u8[3];
                  v36 = 0;
                  do
                  {
                    *v35 = v33;
                    --v36;
                    v35 += 20;
                  }
                  while ( -(__int64)(((_BYTE)v7 - (_BYTE)v6) & 7) != v36 );
                  v34 = v6 - v36;
                }
                if ( v7 + ~(unsigned __int64)v6 >= 7 )
                {
                  v37 = v7 - v34;
                  v38 = &info[v34 + 7].var1.u8[3];
                  do
                  {
                    *(v38 - 140) = v33;
                    *(v38 - 120) = v33;
                    *(v38 - 100) = v33;
                    *(v38 - 80) = v33;
                    *(v38 - 60) = v33;
                    *(v38 - 40) = v33;
                    *(v38 - 20) = v33;
                    *v38 = v33;
                    v38 += 160;
                    v37 -= 8;
                  }
                  while ( v37 );
                }
              }
              v39 = v4 + 1;
              v138 = 1;
              v40 = 1;
              if ( v39 != 16 )
                v40 = v39;
              v8 = v7 - 1;
              v6 = v7;
              v4 = v40;
              break;
          }
          break;
        case 109LL:
        case 111LL:
        case 113LL:
        case 115LL:
        case 156LL:
        case 190LL:
        case 198LL:
        case 200LL:
        case 361LL:
        case 363LL:
        case 364LL:
        case 366LL:
        case 369LL:
        case 371LL:
        case 373LL:
        case 374LL:
        case 375LL:
        case 378LL:
        case 380LL:
        case 382LL:
        case 383LL:
        case 384LL:
        case 387LL:
        case 389LL:
        case 391LL:
        case 392LL:
        case 393LL:
        case 396LL:
        case 398LL:
        case 400LL:
          v7 = v8 + 1;
          v138 = 5;
          break;
        case 117LL:
          if ( v6 < v7 )
          {
            v41 = (16 * v4) | 2;
            v42 = v6;
            if ( (((_BYTE)v7 - (_BYTE)v6) & 7) != 0 )
            {
              v43 = &info[v6].var1.u8[3];
              v44 = 0;
              do
              {
                *v43 = v41;
                --v44;
                v43 += 20;
              }
              while ( -(__int64)(((_BYTE)v7 - (_BYTE)v6) & 7) != v44 );
              v42 = v6 - v44;
            }
            if ( v7 + ~(unsigned __int64)v6 >= 7 )
            {
              v45 = v7 - v42;
              v46 = &info[v42 + 7].var1.u8[3];
              do
              {
                *(v46 - 140) = v41;
                *(v46 - 120) = v41;
                *(v46 - 100) = v41;
                *(v46 - 80) = v41;
                *(v46 - 60) = v41;
                *(v46 - 40) = v41;
                *(v46 - 20) = v41;
                *v46 = v41;
                v46 += 160;
                v45 -= 8;
              }
              while ( v45 );
            }
          }
          goto LABEL_69;
        case 158LL:
        case 512LL:
        case 523LL:
        case 524LL:
        case 526LL:
        case 527LL:
          v7 = v8 + 1;
          v138 = 1;
          break;
        case 185LL:
          if ( v6 < v7 )
          {
            v47 = (16 * v4) | 3;
            v48 = v6;
            if ( (((_BYTE)v7 - (_BYTE)v6) & 7) != 0 )
            {
              v49 = &info[v6].var1.u8[3];
              v50 = 0;
              do
              {
                *v49 = v47;
                --v50;
                v49 += 20;
              }
              while ( -(__int64)(((_BYTE)v7 - (_BYTE)v6) & 7) != v50 );
              v48 = v6 - v50;
            }
            if ( v7 + ~(unsigned __int64)v6 >= 7 )
            {
              v51 = v7 - v48;
              v52 = &info[v48 + 7].var1.u8[3];
              do
              {
                *(v52 - 140) = v47;
                *(v52 - 120) = v47;
                *(v52 - 100) = v47;
                *(v52 - 80) = v47;
                *(v52 - 60) = v47;
                *(v52 - 40) = v47;
                *(v52 - 20) = v47;
                *v52 = v47;
                v52 += 160;
                v51 -= 8;
              }
              while ( v51 );
            }
          }
LABEL_69:
          if ( ++v4 == 16 )
            v4 = 1;
          v8 = v7 - 1;
          v6 = v7;
          break;
        case 187LL:
          v7 = v8 + 1;
          if ( v6 < v8 + 1 )
          {
            v53 = (16 * v4) | 5;
            v54 = v6;
            if ( (((_BYTE)v7 - (_BYTE)v6) & 7) != 0 )
            {
              v55 = &info[v6].var1.u8[3];
              v56 = 0;
              do
              {
                *v55 = v53;
                --v56;
                v55 += 20;
              }
              while ( -(__int64)(((_BYTE)v7 - (_BYTE)v6) & 7) != v56 );
              v54 = v6 - v56;
            }
            if ( v7 + ~(unsigned __int64)v6 >= 7 )
            {
              v57 = v7 - v54;
              v58 = &info[v54 + 7].var1.u8[3];
              do
              {
                *(v58 - 140) = v53;
                *(v58 - 120) = v53;
                *(v58 - 100) = v53;
                *(v58 - 80) = v53;
                *(v58 - 60) = v53;
                *(v58 - 40) = v53;
                *(v58 - 20) = v53;
                *v58 = v53;
                v58 += 160;
                v57 -= 8;
              }
              while ( v57 );
            }
          }
          goto LABEL_182;
        case 192LL:
        case 193LL:
          v7 = v8 + 1;
          v138 = 6;
          break;
        case 202LL:
          if ( v6 < v8 )
          {
            v59 = 16 * v4;
            v60 = v6;
            if ( (((_BYTE)v8 - (_BYTE)v6) & 7) != 0 )
            {
              v61 = &info[v6].var1.u8[3];
              v62 = 0;
              do
              {
                *v61 = v59;
                --v62;
                v61 += 20;
              }
              while ( -(__int64)(((_BYTE)v8 - (_BYTE)v6) & 7) != v62 );
              v60 = v6 - v62;
            }
            if ( v8 + ~(unsigned __int64)v6 >= 7 )
            {
              v63 = v8 - v60;
              v64 = &info[v60 + 7].var1.u8[3];
              do
              {
                *(v64 - 140) = v59;
                *(v64 - 120) = v59;
                *(v64 - 100) = v59;
                *(v64 - 80) = v59;
                *(v64 - 60) = v59;
                *(v64 - 40) = v59;
                *(v64 - 20) = v59;
                *v64 = v59;
                v64 += 160;
                v63 -= 8;
              }
              while ( v63 );
            }
          }
          goto LABEL_171;
        case 254LL:
          v7 = v8 + 1;
          if ( v6 < v8 + 1 )
          {
            v65 = 16 * v4;
            v66 = v6;
            if ( (((_BYTE)v7 - (_BYTE)v6) & 7) != 0 )
            {
              v67 = &info[v6].var1.u8[3];
              v68 = 0;
              do
              {
                *v67 = v65;
                --v68;
                v67 += 20;
              }
              while ( -(__int64)(((_BYTE)v7 - (_BYTE)v6) & 7) != v68 );
              v66 = v6 - v68;
            }
            if ( v7 + ~(unsigned __int64)v6 >= 7 )
            {
              v69 = v7 - v66;
              v70 = &info[v66 + 7].var1.u8[3];
              do
              {
                *(v70 - 140) = v65;
                *(v70 - 120) = v65;
                *(v70 - 100) = v65;
                *(v70 - 80) = v65;
                *(v70 - 60) = v65;
                *(v70 - 40) = v65;
                *(v70 - 20) = v65;
                *v70 = v65;
                v70 += 160;
                v69 -= 8;
              }
              while ( v69 );
            }
          }
          goto LABEL_182;
        case 281LL:
          if ( v6 < v8 )
          {
            v71 = (16 * v4) | 1;
            v72 = v6;
            if ( (((_BYTE)v8 - (_BYTE)v6) & 7) != 0 )
            {
              v73 = &info[v6].var1.u8[3];
              v74 = 0;
              do
              {
                *v73 = v71;
                --v74;
                v73 += 20;
              }
              while ( -(__int64)(((_BYTE)v8 - (_BYTE)v6) & 7) != v74 );
              v72 = v6 - v74;
            }
            if ( v8 + ~(unsigned __int64)v6 >= 7 )
            {
              v75 = v8 - v72;
              v76 = &info[v72 + 7].var1.u8[3];
              do
              {
                *(v76 - 140) = v71;
                *(v76 - 120) = v71;
                *(v76 - 100) = v71;
                *(v76 - 80) = v71;
                *(v76 - 60) = v71;
                *(v76 - 40) = v71;
                *(v76 - 20) = v71;
                *v76 = v71;
                v76 += 160;
                v75 -= 8;
              }
              while ( v75 );
            }
          }
          goto LABEL_171;
        case 333LL:
          v7 = v8 + 1;
          if ( v6 < v8 + 1 )
          {
            v77 = (16 * v4) | 1;
            v78 = v6;
            if ( (((_BYTE)v7 - (_BYTE)v6) & 7) != 0 )
            {
              v79 = &info[v6].var1.u8[3];
              v80 = 0;
              do
              {
                *v79 = v77;
                --v80;
                v79 += 20;
              }
              while ( -(__int64)(((_BYTE)v7 - (_BYTE)v6) & 7) != v80 );
              v78 = v6 - v80;
            }
            if ( v7 + ~(unsigned __int64)v6 >= 7 )
            {
              v81 = v7 - v78;
              v82 = &info[v78 + 7].var1.u8[3];
              do
              {
                *(v82 - 140) = v77;
                *(v82 - 120) = v77;
                *(v82 - 100) = v77;
                *(v82 - 80) = v77;
                *(v82 - 60) = v77;
                *(v82 - 40) = v77;
                *(v82 - 20) = v77;
                *v82 = v77;
                v82 += 160;
                v81 -= 8;
              }
              while ( v81 );
            }
          }
          goto LABEL_182;
        case 360LL:
          if ( v6 < v8 )
          {
            v83 = (16 * v4) | 4;
            v84 = v6;
            if ( (((_BYTE)v8 - (_BYTE)v6) & 7) != 0 )
            {
              v85 = &info[v6].var1.u8[3];
              v86 = 0;
              do
              {
                *v85 = v83;
                --v86;
                v85 += 20;
              }
              while ( -(__int64)(((_BYTE)v8 - (_BYTE)v6) & 7) != v86 );
              v84 = v6 - v86;
            }
            if ( v8 + ~(unsigned __int64)v6 >= 7 )
            {
              v87 = v8 - v84;
              v88 = &info[v84 + 7].var1.u8[3];
              do
              {
                *(v88 - 140) = v83;
                *(v88 - 120) = v83;
                *(v88 - 100) = v83;
                *(v88 - 80) = v83;
                *(v88 - 60) = v83;
                *(v88 - 40) = v83;
                *(v88 - 20) = v83;
                *v88 = v83;
                v88 += 160;
                v87 -= 8;
              }
              while ( v87 );
            }
          }
          goto LABEL_171;
        case 404LL:
          v7 = v8 + 1;
          if ( v6 < v8 + 1 )
          {
            v89 = (16 * v4) | 4;
            v90 = v6;
            if ( (((_BYTE)v7 - (_BYTE)v6) & 7) != 0 )
            {
              v91 = &info[v6].var1.u8[3];
              v92 = 0;
              do
              {
                *v91 = v89;
                --v92;
                v91 += 20;
              }
              while ( -(__int64)(((_BYTE)v7 - (_BYTE)v6) & 7) != v92 );
              v90 = v6 - v92;
            }
            if ( v7 + ~(unsigned __int64)v6 >= 7 )
            {
              v93 = v7 - v90;
              v94 = &info[v90 + 7].var1.u8[3];
              do
              {
                *(v94 - 140) = v89;
                *(v94 - 120) = v89;
                *(v94 - 100) = v89;
                *(v94 - 80) = v89;
                *(v94 - 60) = v89;
                *(v94 - 40) = v89;
                *(v94 - 20) = v89;
                *v94 = v89;
                v94 += 160;
                v93 -= 8;
              }
              while ( v93 );
            }
          }
          goto LABEL_182;
        case 431LL:
          if ( v6 < v8 )
          {
            v95 = (16 * v4) | 5;
            v96 = v6;
            if ( (((_BYTE)v8 - (_BYTE)v6) & 7) != 0 )
            {
              v97 = &info[v6].var1.u8[3];
              v98 = 0;
              do
              {
                *v97 = v95;
                --v98;
                v97 += 20;
              }
              while ( -(__int64)(((_BYTE)v8 - (_BYTE)v6) & 7) != v98 );
              v96 = v6 - v98;
            }
            if ( v8 + ~(unsigned __int64)v6 >= 7 )
            {
              v99 = v8 - v96;
              v100 = &info[v96 + 7].var1.u8[3];
              do
              {
                *(v100 - 140) = v95;
                *(v100 - 120) = v95;
                *(v100 - 100) = v95;
                *(v100 - 80) = v95;
                *(v100 - 60) = v95;
                *(v100 - 40) = v95;
                *(v100 - 20) = v95;
                *v100 = v95;
                v100 += 160;
                v99 -= 8;
              }
              while ( v99 );
            }
          }
          goto LABEL_171;
        case 432LL:
          if ( v6 < v8 )
          {
            v101 = (16 * v4) | 2;
            v102 = v6;
            if ( (((_BYTE)v8 - (_BYTE)v6) & 7) != 0 )
            {
              v103 = &info[v6].var1.u8[3];
              v104 = 0;
              do
              {
                *v103 = v101;
                --v104;
                v103 += 20;
              }
              while ( -(__int64)(((_BYTE)v8 - (_BYTE)v6) & 7) != v104 );
              v102 = v6 - v104;
            }
            if ( v8 + ~(unsigned __int64)v6 >= 7 )
            {
              v105 = v8 - v102;
              v106 = &info[v102 + 7].var1.u8[3];
              do
              {
                *(v106 - 140) = v101;
                *(v106 - 120) = v101;
                *(v106 - 100) = v101;
                *(v106 - 80) = v101;
                *(v106 - 60) = v101;
                *(v106 - 40) = v101;
                *(v106 - 20) = v101;
                *v106 = v101;
                v106 += 160;
                v105 -= 8;
              }
              while ( v105 );
            }
          }
          goto LABEL_171;
        case 483LL:
          v7 = v8 + 1;
          if ( v6 < v8 + 1 )
          {
            v107 = (16 * v4) | 2;
            v108 = v6;
            if ( (((_BYTE)v7 - (_BYTE)v6) & 7) != 0 )
            {
              v109 = &info[v6].var1.u8[3];
              v110 = 0;
              do
              {
                *v109 = v107;
                --v110;
                v109 += 20;
              }
              while ( -(__int64)(((_BYTE)v7 - (_BYTE)v6) & 7) != v110 );
              v108 = v6 - v110;
            }
            if ( v7 + ~(unsigned __int64)v6 >= 7 )
            {
              v111 = v7 - v108;
              v112 = &info[v108 + 7].var1.u8[3];
              do
              {
                *(v112 - 140) = v107;
                *(v112 - 120) = v107;
                *(v112 - 100) = v107;
                *(v112 - 80) = v107;
                *(v112 - 60) = v107;
                *(v112 - 40) = v107;
                *(v112 - 20) = v107;
                *v112 = v107;
                v112 += 160;
                v111 -= 8;
              }
              while ( v111 );
            }
          }
          goto LABEL_182;
        case 546LL:
          if ( v6 < v8 )
          {
            v113 = (16 * v4) | 3;
            v114 = v6;
            if ( (((_BYTE)v8 - (_BYTE)v6) & 7) != 0 )
            {
              v115 = &info[v6].var1.u8[3];
              v116 = 0;
              do
              {
                *v115 = v113;
                --v116;
                v115 += 20;
              }
              while ( -(__int64)(((_BYTE)v8 - (_BYTE)v6) & 7) != v116 );
              v114 = v6 - v116;
            }
            if ( v8 + ~(unsigned __int64)v6 >= 7 )
            {
              v117 = v8 - v114;
              v118 = &info[v114 + 7].var1.u8[3];
              do
              {
                *(v118 - 140) = v113;
                *(v118 - 120) = v113;
                *(v118 - 100) = v113;
                *(v118 - 80) = v113;
                *(v118 - 60) = v113;
                *(v118 - 40) = v113;
                *(v118 - 20) = v113;
                *v118 = v113;
                v118 += 160;
                v117 -= 8;
              }
              while ( v117 );
            }
          }
LABEL_171:
          if ( ++v4 == 16 )
            v4 = 1;
          v6 = v8;
          v7 = v8--;
          break;
        case 553LL:
          v7 = v8 + 1;
          if ( v6 < v8 + 1 )
          {
            v119 = (16 * v4) | 3;
            v120 = v6;
            if ( (((_BYTE)v7 - (_BYTE)v6) & 7) != 0 )
            {
              v121 = &info[v6].var1.u8[3];
              v122 = 0;
              do
              {
                *v121 = v119;
                --v122;
                v121 += 20;
              }
              while ( -(__int64)(((_BYTE)v7 - (_BYTE)v6) & 7) != v122 );
              v120 = v6 - v122;
            }
            if ( v7 + ~(unsigned __int64)v6 >= 7 )
            {
              v123 = v7 - v120;
              v124 = &info[v120 + 7].var1.u8[3];
              do
              {
                *(v124 - 140) = v119;
                *(v124 - 120) = v119;
                *(v124 - 100) = v119;
                *(v124 - 80) = v119;
                *(v124 - 60) = v119;
                *(v124 - 40) = v119;
                *(v124 - 20) = v119;
                *v124 = v119;
                v124 += 160;
                v123 -= 8;
              }
              while ( v123 );
            }
          }
LABEL_182:
          if ( ++v4 == 16 )
            v4 = 1;
          v6 = v7;
          break;
        default:
          break;
      }
    }
    v5 = _indic_syllable_machine_trans_targs[v14];
    if ( ++v8 != len )
      goto LABEL_2;
LABEL_186:
    if ( v5 == 178 )
      break;
    v14 = _indic_syllable_machine_eof_trans[v5] - 1LL;
    v8 = len;
  }
}


// Address: 0x2701b60 | Name: _ZL18initial_reorderingPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall initial_reordering(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  _DWORD *data; // r15
  __int64 v5; // rax
  hb_codepoint_t codepoint; // ecx
  __int64 len; // rdx
  hb_face_t *face; // rbx
  hb_glyph_info_t *info; // rsi
  __int64 v10; // r13
  hb_mask_t v11; // eax
  hb_buffer_t *v12; // rbp
  unsigned __int64 v13; // r12
  char v14; // r14
  unsigned __int64 v15; // rax
  __int64 v16; // rbp
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // rax
  __int64 v19; // rbp
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // rax
  __int64 v22; // rbp
  unsigned int v23; // r14d
  hb_font_t *v24; // r15
  int v25; // ecx
  unsigned int v26; // edx
  unsigned int v27; // eax
  int v28; // ebp
  hb_glyph_info_t *v29; // rcx
  __int64 v30; // rsi
  int v31; // r15d
  hb_glyph_info_t *v32; // rax
  __int64 v33; // rcx
  hb_glyph_info_t *v34; // rsi
  __int64 v35; // rdx
  unsigned int v36; // ecx
  hb_glyph_info_t *v37; // rax
  __int64 idx; // rcx
  hb_glyph_info_t *out_info; // rsi
  __int64 out_len; // rdx
  unsigned int v41; // ecx
  unsigned int v42; // esi
  unsigned int v43; // ecx
  uint8_t v44; // al
  unsigned int v45; // ebp
  unsigned int v46; // ebx
  hb_face_t *v47; // r13
  unsigned __int8 v48; // al
  hb_glyph_info_t *v49; // rdx
  unsigned int v50; // edi
  __int64 v51; // rdx
  hb_glyph_info_t glyphs; // [rsp+0h] [rbp-98h] BYREF
  hb_codepoint_t v53; // [rsp+14h] [rbp-84h] BYREF
  hb_font_t *v54; // [rsp+18h] [rbp-80h]
  hb_codepoint_t v55; // [rsp+24h] [rbp-74h]
  hb_ot_shape_plan_t *v56; // [rsp+28h] [rbp-70h]
  hb_glyph_info_t glyph_info; // [rsp+30h] [rbp-68h] BYREF
  hb_glyph_info_t *v58; // [rsp+50h] [rbp-48h]
  __int64 v59; // [rsp+58h] [rbp-40h]
  __int64 p_var2; // [rsp+60h] [rbp-38h]

  v54 = font;
  v56 = (hb_ot_shape_plan_t *)plan;
  data = plan->data;
  v5 = *(_QWORD *)data;
  if ( *(_DWORD *)(*(_QWORD *)data + 12LL) == 2 )
  {
    codepoint = data[3];
    glyphs.codepoint = codepoint;
    if ( codepoint == -1 )
    {
      v51 = *(unsigned int *)(v5 + 8);
      if ( (_DWORD)v51
        && (glyphs.codepoint = 0,
            v54->klass->get.f.nominal_glyph(
              v54,
              v54->user_data,
              v51,
              &glyphs.codepoint,
              v54->klass->user_data.nominal_glyph)) )
      {
        codepoint = glyphs.codepoint;
      }
      else
      {
        glyphs.codepoint = 0;
        codepoint = 0;
      }
      data[3] = codepoint;
      if ( codepoint )
      {
LABEL_4:
        len = buffer->len;
        if ( buffer->len )
        {
          face = v54->face;
          info = buffer->info;
          v10 = 0;
          v55 = codepoint;
          v59 = len;
          v58 = info;
          do
          {
            if ( info[v10].var2.u8[3] == 4 )
            {
              p_var2 = (__int64)&info[v10].var2;
              v11 = info[v10].codepoint;
              glyphs.codepoint = codepoint;
              glyphs.mask = v11;
              glyphs.cluster = codepoint;
              if ( data[14] )
              {
                v12 = buffer;
                v13 = 0;
                do
                {
                  v14 = 8;
                  if ( hb_ot_layout_lookup_would_substitute_fast(
                         face,
                         *(unsigned __int16 *)(*((_QWORD *)data + 6) + 8 * v13),
                         &glyphs.codepoint,
                         2u,
                         *((unsigned __int8 *)data + 60)) )
                  {
                    buffer = v12;
                    goto LABEL_34;
                  }
                  ++v13;
                  v15 = (unsigned int)data[14];
                }
                while ( v13 < v15 );
                buffer = v12;
                if ( !(_DWORD)v15 )
                  goto LABEL_15;
                v16 = 0;
                while ( !hb_ot_layout_lookup_would_substitute_fast(
                           face,
                           *(unsigned __int16 *)(*((_QWORD *)data + 6) + 8 * v16),
                           &glyphs.mask,
                           2u,
                           *((unsigned __int8 *)data + 60)) )
                {
                  if ( ++v16 >= (unsigned __int64)(unsigned int)data[14] )
                    goto LABEL_15;
                }
              }
              else
              {
LABEL_15:
                if ( data[18] )
                {
                  v17 = 0;
                  while ( 1 )
                  {
                    v14 = 11;
                    if ( hb_ot_layout_lookup_would_substitute_fast(
                           face,
                           *(unsigned __int16 *)(*((_QWORD *)data + 8) + 8 * v17),
                           &glyphs.codepoint,
                           2u,
                           *((unsigned __int8 *)data + 76)) )
                    {
                      break;
                    }
                    ++v17;
                    v18 = (unsigned int)data[18];
                    if ( v17 >= v18 )
                    {
                      if ( !(_DWORD)v18 )
                        goto LABEL_23;
                      v19 = 0;
                      while ( !hb_ot_layout_lookup_would_substitute_fast(
                                 face,
                                 *(unsigned __int16 *)(*((_QWORD *)data + 8) + 8 * v19),
                                 &glyphs.mask,
                                 2u,
                                 *((unsigned __int8 *)data + 76)) )
                      {
                        if ( ++v19 >= (unsigned __int64)(unsigned int)data[18] )
                          goto LABEL_23;
                      }
                      break;
                    }
                  }
                }
                else
                {
LABEL_23:
                  v14 = 4;
                  if ( data[10] )
                  {
                    v20 = 0;
                    while ( !hb_ot_layout_lookup_would_substitute_fast(
                               face,
                               *(unsigned __int16 *)(*((_QWORD *)data + 4) + 8 * v20),
                               &glyphs.codepoint,
                               2u,
                               *((unsigned __int8 *)data + 44)) )
                    {
                      ++v20;
                      v21 = (unsigned int)data[10];
                      if ( v20 >= v21 )
                      {
                        if ( !(_DWORD)v21 )
                          goto LABEL_34;
                        v22 = 0;
                        while ( !hb_ot_layout_lookup_would_substitute_fast(
                                   face,
                                   *(unsigned __int16 *)(*((_QWORD *)data + 4) + 8 * v22),
                                   &glyphs.mask,
                                   2u,
                                   *((unsigned __int8 *)data + 44)) )
                        {
                          if ( ++v22 >= (unsigned __int64)(unsigned int)data[10] )
                            goto LABEL_34;
                        }
                        break;
                      }
                    }
                    v14 = 11;
                  }
                }
              }
LABEL_34:
              *(_BYTE *)(p_var2 + 3) = v14;
              codepoint = v55;
              len = v59;
              info = v58;
            }
            ++v10;
          }
          while ( v10 != len );
        }
      }
    }
    else if ( codepoint )
    {
      goto LABEL_4;
    }
  }
  v23 = buffer->len;
  v24 = v54;
  if ( v23 )
  {
    v25 = 0;
    while ( (buffer->info[v25].var1.u8[3] & 0xF) != 4 )
    {
      if ( ++v25 >= v23 )
        goto LABEL_75;
    }
    v53 = 0;
    if ( v54->klass->get.f.nominal_glyph(v54, v54->user_data, 9676, &v53, v54->klass->user_data.nominal_glyph) )
    {
      *(_OWORD *)&glyphs.mask = 0;
      glyphs.codepoint = 9676;
      set_indic_properties(&glyphs);
      glyphs.codepoint = v53;
      hb_buffer_t::clear_output(buffer);
      buffer->idx = 0;
      v26 = buffer->len;
      if ( v26 )
      {
        v27 = 0;
        v28 = 0;
        while ( 1 )
        {
          if ( buffer->in_error )
            goto LABEL_73;
          v29 = buffer->info;
          v30 = v27;
          v31 = v29[v27].var1.u8[3];
          if ( v28 != v31 && (v31 & 0xF) == 4 )
          {
            glyph_info = glyphs;
            glyph_info.cluster = v29[v27].cluster;
            glyph_info.mask = v29[v27].mask;
            glyph_info.var1.u8[3] = v29[v27].var1.u8[3];
            if ( v27 >= v26 )
            {
LABEL_72:
              hb_buffer_t::output_info(buffer, &glyph_info);
              goto LABEL_55;
            }
            while ( 2 )
            {
              if ( (_BYTE)v31 != v29[v30].var1.u8[3] || v29[v30].var2.u8[2] != 15 )
                goto LABEL_72;
              if ( buffer->have_output )
              {
                if ( buffer->out_info == v29 )
                {
                  v41 = v27;
                  if ( buffer->out_len == v27 )
                  {
LABEL_67:
                    buffer->out_len = v41 + 1;
                    goto LABEL_68;
                  }
                }
                if ( hb_buffer_t::make_room_for(buffer, 1u, 1u) )
                {
                  v37 = buffer->info;
                  idx = buffer->idx;
                  out_info = buffer->out_info;
                  out_len = buffer->out_len;
                  out_info[out_len].var2.u32 = v37[buffer->idx].var2.u32;
                  *(_OWORD *)&out_info[out_len].codepoint = *(_OWORD *)&v37[idx].codepoint;
                  v27 = buffer->idx;
                  v41 = buffer->out_len;
                  goto LABEL_67;
                }
                v27 = buffer->idx;
                if ( v27 >= buffer->len )
                  goto LABEL_72;
              }
              else
              {
LABEL_68:
                buffer->idx = ++v27;
                if ( v27 >= buffer->len )
                  goto LABEL_72;
              }
              if ( buffer->in_error )
                goto LABEL_72;
              v29 = buffer->info;
              v30 = v27;
              continue;
            }
          }
          if ( !buffer->have_output )
            goto LABEL_53;
          if ( buffer->out_info == v29 )
          {
            v36 = v27;
            if ( buffer->out_len == v27 )
              goto LABEL_52;
          }
          if ( hb_buffer_t::make_room_for(buffer, 1u, 1u) )
            break;
LABEL_54:
          v31 = v28;
LABEL_55:
          v27 = buffer->idx;
          v26 = buffer->len;
          v28 = v31;
          if ( v27 >= v26 )
            goto LABEL_73;
        }
        v32 = buffer->info;
        v33 = buffer->idx;
        v34 = buffer->out_info;
        v35 = buffer->out_len;
        v34[v35].var2.u32 = v32[buffer->idx].var2.u32;
        *(_OWORD *)&v34[v35].codepoint = *(_OWORD *)&v32[v33].codepoint;
        v27 = buffer->idx;
        v36 = buffer->out_len;
LABEL_52:
        buffer->out_len = v36 + 1;
LABEL_53:
        buffer->idx = v27 + 1;
        goto LABEL_54;
      }
LABEL_73:
      hb_buffer_t::swap_buffers(buffer);
      v24 = v54;
    }
    v23 = buffer->len;
    if ( v23 )
    {
LABEL_75:
      v42 = 1;
      do
      {
        v43 = v42;
        if ( v42 >= v23 )
          break;
        ++v42;
      }
      while ( buffer->info->var1.u8[3] == buffer->info[v43].var1.u8[3] );
      v44 = buffer->info->var1.u8[3];
      v45 = 0;
      while ( 1 )
      {
        v46 = v43;
        v47 = v24->face;
        v48 = v44 & 0xF;
        if ( v48 < 2u )
          goto LABEL_87;
        if ( v48 == 2 || v48 == 4 )
          break;
LABEL_88:
        v49 = buffer->info;
        v44 = v49[v46].var1.u8[3];
        v50 = v46 + 1;
        do
        {
          v43 = v50;
          if ( v50 >= buffer->len )
            break;
          ++v50;
        }
        while ( v44 == v49[v43].var1.u8[3] );
        v45 = v46;
        if ( v46 >= v23 )
          return;
      }
      if ( hb_options.i )
      {
        if ( (hb_options.i & 2) != 0 )
        {
LABEL_86:
          if ( buffer->info[v46 - 1].var2.u8[2] == 12 )
            goto LABEL_88;
        }
      }
      else
      {
        _hb_options_init();
        if ( (hb_options.i & 2) != 0 )
          goto LABEL_86;
      }
LABEL_87:
      initial_reordering_consonant_syllable(v56, v47, buffer, v45, v46);
      goto LABEL_88;
    }
  }
}


// Address: 0x2702260 | Name: _ZL16final_reorderingPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall final_reordering(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  hb_buffer_t *v3; // rbx
  hb_buffer_t *v4; // r10
  hb_glyph_info_t *info; // r14
  unsigned int v6; // edx
  unsigned int v7; // eax
  unsigned int v8; // r9d
  int v9; // r11d
  int v10; // ebp
  int v11; // r13d
  unsigned int v12; // ecx
  int v13; // edx
  unsigned int v14; // ebx
  unsigned int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // eax
  int v18; // edx
  unsigned int v19; // esi
  uint8_t *v20; // rcx
  unsigned int v21; // eax
  unsigned int v22; // r13d
  unsigned int v23; // r14d
  hb_buffer_t *v24; // r15
  unsigned int v25; // r8d
  unsigned int v26; // r15d
  unsigned int v27; // ebp
  _DWORD *data; // r15
  unsigned int i; // eax
  int v30; // eax
  uint8_t *v31; // rdx
  unsigned __int64 v32; // rcx
  __int16 v33; // si
  int v34; // ecx
  __int64 v35; // rax
  hb_var_int_t *p_var1; // rdx
  __int64 v37; // r12
  unsigned int v38; // edi
  __int64 v39; // rcx
  unsigned int v40; // eax
  unsigned int v41; // edx
  unsigned int v42; // ecx
  __int64 v43; // rax
  hb_script_t script; // eax
  unsigned int v45; // esi
  unsigned int v46; // r13d
  __int64 v47; // rdx
  hb_glyph_info_t *v48; // r15
  unsigned int v49; // esi
  __int64 v50; // rax
  unsigned int v51; // edx
  uint8_t *v52; // rax
  int v53; // edx
  unsigned int v54; // edx
  __int64 v55; // r13
  int v56; // eax
  hb_var_int_t *v57; // rcx
  unsigned int v58; // ecx
  int v59; // edx
  unsigned int v60; // ebx
  unsigned int v61; // ebp
  hb_buffer_t *v62; // r15
  unsigned int v63; // eax
  hb_var_int_t *v64; // rax
  unsigned int v65; // eax
  hb_glyph_info_t *v66; // r13
  _DWORD *v67; // rbp
  unsigned int v68; // r15d
  unsigned int v69; // ebp
  __int64 v70; // rax
  unsigned int v71; // edx
  hb_script_t v72; // esi
  uint8_t *v73; // rsi
  unsigned int v74; // edi
  int v75; // ebp
  int v76; // ecx
  hb_buffer_t *v77; // r12
  __int64 v78; // rbp
  int v79; // edx
  hb_script_t v80; // eax
  unsigned int v81; // r14d
  unsigned int v82; // esi
  unsigned int v83; // [rsp+0h] [rbp-A8h]
  int v84; // [rsp+4h] [rbp-A4h]
  int v85; // [rsp+4h] [rbp-A4h]
  unsigned int v86; // [rsp+8h] [rbp-A0h]
  unsigned int v87; // [rsp+8h] [rbp-A0h]
  unsigned int v88; // [rsp+8h] [rbp-A0h]
  unsigned int len; // [rsp+14h] [rbp-94h]
  _DWORD *v90; // [rsp+18h] [rbp-90h]
  _DWORD *v91; // [rsp+18h] [rbp-90h]
  hb_buffer_t *v92; // [rsp+20h] [rbp-88h]
  __int128 v93; // [rsp+30h] [rbp-78h]
  __int128 v94; // [rsp+30h] [rbp-78h]
  __int128 v95; // [rsp+30h] [rbp-78h]
  hb_var_int_t v96; // [rsp+40h] [rbp-68h]
  hb_var_int_t v97; // [rsp+40h] [rbp-68h]
  hb_var_int_t v98; // [rsp+40h] [rbp-68h]
  unsigned int v99; // [rsp+48h] [rbp-60h]
  unsigned int v100; // [rsp+48h] [rbp-60h]
  unsigned int v101; // [rsp+50h] [rbp-58h]
  _BOOL4 v102; // [rsp+54h] [rbp-54h]
  hb_glyph_info_t *v104; // [rsp+60h] [rbp-48h]
  __int64 v105; // [rsp+68h] [rbp-40h]
  __int64 v106; // [rsp+70h] [rbp-38h]

  len = buffer->len;
  if ( len )
  {
    v4 = buffer;
    info = buffer->info;
    v6 = 1;
    do
    {
      v7 = v6;
      if ( v6 >= len )
        break;
      ++v6;
    }
    while ( info->var1.u8[3] == info[v7].var1.u8[3] );
    v8 = 0;
    v9 = 16400;
    v10 = 96;
    v11 = 16408;
    v92 = v4;
    do
    {
      v25 = v7;
      data = plan->data;
      if ( v7 > v8 )
      {
        v30 = data[3];
        if ( v30 )
        {
          v31 = &info[v8].var2.u8[2];
          v32 = v25 - (unsigned __int64)v8;
          do
          {
            if ( *(_DWORD *)(v31 - 18) == v30 )
            {
              v33 = *((_WORD *)v31 - 3);
              if ( (v33 & 0x60) == 0x60 )
              {
                *v31 = 4;
                *((_WORD *)v31 - 3) = v33 & 0xFF9F;
              }
            }
            v31 += 20;
            --v32;
          }
          while ( v32 );
        }
      }
      v34 = data[24];
      LOBYTE(v3) = v34 != 0;
      v101 = v25 - v8;
      if ( v25 <= v8 )
      {
        v38 = v8 + 1;
        LODWORD(v37) = v8;
        v22 = v8;
        if ( v8 + 1 >= v25 )
          goto LABEL_147;
        goto LABEL_134;
      }
      v35 = v8 + 1LL;
      p_var1 = &info[v8 + 1].var1;
      LODWORD(v37) = v8;
      while ( info[(unsigned int)v37].var2.u8[3] < 4u )
      {
        LODWORD(v37) = v37 + 1;
        ++v35;
        p_var1 += 5;
        if ( (unsigned int)v37 >= v25 )
          goto LABEL_92;
      }
      if ( v34 )
      {
        if ( (int)v37 + 1 < v25 )
        {
          while ( (v34 & info[(unsigned int)v35].mask) == 0 )
          {
            ++v35;
            p_var1 += 5;
            if ( (unsigned int)v35 >= v25 )
              goto LABEL_73;
          }
          if ( (p_var1->u16[0] & 0x70) != 0x30 )
          {
            if ( (unsigned int)v35 >= v25 || (p_var1->u16[0] & 0x20) != 0 )
            {
              LODWORD(v37) = v35;
            }
            else
            {
              LODWORD(v39) = v35;
              while ( 1 )
              {
                v35 = (unsigned int)v39;
                if ( !_bittest(&v9, info[(unsigned int)v39].var2.u8[2]) )
                  break;
                v37 = (unsigned int)(v39 + 1);
                if ( (unsigned int)v37 >= v25 )
                {
                  v39 = (unsigned int)(v39 + 1);
                  v35 = v39;
                  break;
                }
                LODWORD(v39) = v39 + 1;
                if ( (info[v37].var1.u8[0] & 0x20) != 0 )
                {
                  v35 = (unsigned int)v37;
                  goto LABEL_72;
                }
              }
              LODWORD(v37) = v39;
            }
LABEL_72:
            info[v35].var2.u8[3] = 4;
            LODWORD(v3) = 0;
          }
LABEL_73:
          if ( v4->props.script != HB_SCRIPT_MALAYALAM )
            goto LABEL_90;
LABEL_74:
          v40 = v37 + 1;
          if ( (int)v37 + 1 < v25 )
          {
            do
            {
              while ( v40 < v25 && (info[v40].var1.u8[0] & 0x20) == 0 && _bittest(&v10, info[v40].var2.u8[2]) )
                ++v40;
              if ( v40 == v25 || (info[v40].var1.u8[0] & 0x20) != 0 || !_bittest(&v9, info[v40].var2.u8[2]) )
                break;
              while ( 1 )
              {
                v41 = v40;
                if ( ++v40 >= v25 || (info[v40].var1.u8[0] & 0x20) != 0 )
                  break;
                v42 = info[v40].var2.u8[2];
                if ( !_bittest(&v10, v42) )
                {
                  if ( ((1 << v42) & 0x31806) != 0 && info[v40].var2.u8[3] == 8 )
                  {
                    info[v40].var2.u8[3] = 4;
                    LODWORD(v37) = v40;
                  }
                  break;
                }
              }
              v40 = v41 + 2;
            }
            while ( v41 + 2 < v25 );
          }
          goto LABEL_90;
        }
        LOBYTE(v3) = 1;
        if ( v4->props.script == HB_SCRIPT_MALAYALAM )
          goto LABEL_74;
      }
      else
      {
        LODWORD(v3) = 0;
        if ( v4->props.script == HB_SCRIPT_MALAYALAM )
          goto LABEL_74;
      }
LABEL_90:
      if ( (unsigned int)v37 > v8 )
        LODWORD(v37) = v37 - (info[(unsigned int)v37].var2.u8[3] > 4u);
LABEL_92:
      if ( (_DWORD)v37 == v25 && (unsigned int)v37 > v8 )
      {
        v43 = v25 - 1;
        LODWORD(v37) = v25;
        if ( (info[v43].var1.u8[0] & 0x20) != 0 )
          goto LABEL_104;
        if ( info[v43].var2.u8[2] != 6 )
          LODWORD(v43) = v25;
        LODWORD(v37) = v43;
      }
      if ( (unsigned int)v37 < v25 )
      {
        while ( (unsigned int)v37 > v8
             && (info[(unsigned int)v37].var1.u8[0] & 0x20) == 0
             && _bittest(&v11, info[(unsigned int)v37].var2.u8[2]) )
          LODWORD(v37) = v37 - 1;
      }
LABEL_104:
      v84 = (int)v3;
      v91 = data;
      v38 = v8 + 1;
      if ( v8 + 1 < v25 && (unsigned int)v37 > v8 )
      {
        v16 = v37 - ((_DWORD)v37 == v25) - 1;
        script = v4->props.script;
        v83 = v8 + 1;
        if ( script != HB_SCRIPT_MALAYALAM && script != HB_SCRIPT_TAMIL )
        {
          if ( v16 > v8 )
          {
            v52 = &info[v16].var2.u8[2];
            do
            {
              if ( (*(v52 - 6) & 0x20) == 0 )
              {
                v53 = 16528;
                if ( _bittest(&v53, *v52) )
                  break;
              }
              --v16;
              v52 -= 20;
            }
            while ( v16 > v8 );
          }
          v45 = v8;
          if ( (info[v16].var1.u8[0] & 0x20) != 0
            || (v45 = v8, !_bittest(&v9, info[v16].var2.u8[2]))
            || (v45 = v8, info[v16].var2.u8[3] == 2) )
          {
LABEL_127:
            while ( info[v45].var2.u8[3] != 2 )
            {
              if ( ++v45 >= (unsigned int)v37 )
                goto LABEL_133;
            }
            v54 = v37 + 1;
            if ( (int)v37 + 1 > v25 )
              v54 = v25;
            if ( v54 - v45 >= 2 )
            {
              v60 = v25;
              v61 = v8;
              v62 = v4;
              hb_buffer_t::merge_clusters_impl(v4, v45, v54);
              v9 = 16400;
              v4 = v62;
              v8 = v61;
              v25 = v60;
              data = v91;
              LODWORD(v3) = v84;
              goto LABEL_134;
            }
            goto LABEL_133;
          }
          v15 = v16 + 1;
          if ( v16 + 1 < v25 && (info[v15].var1.u8[0] & 0x20) == 0 )
          {
            if ( !_bittest(&v10, info[v15].var2.u8[2]) )
              v15 = v16;
            v16 = v15;
          }
        }
        v45 = v8;
        if ( v16 <= v8 )
          goto LABEL_127;
        v45 = v8;
        if ( info[v16].var2.u8[3] == 2 )
          goto LABEL_127;
        v106 = v16;
        v46 = 1 - v16;
        v47 = 20LL * (v16 - 1);
        v48 = info;
        v49 = v16;
        v86 = v25;
        v99 = v8;
        v105 = v47;
        v104 = info;
        do
        {
          --v16;
          if ( v48->var2.u8[v47 + 3] == 2 )
          {
            v102 = v16 < (unsigned int)v37 && (unsigned int)v37 <= v49;
            v96.u32 = *(uint32_t *)((char *)&v48->var2 + v47);
            v93 = *(_OWORD *)((char *)&v48->codepoint + v47);
            memmove((char *)v48 + v47, &v48[v106], 20LL * (v49 + v46));
            v25 = v86;
            v50 = v49;
            *(_OWORD *)&info[v50].codepoint = v93;
            info[v50].var2 = v96;
            v51 = v86;
            if ( (int)v37 - v102 + 1 <= v86 )
              v51 = v37 - v102 + 1;
            if ( v51 - v49 >= 2 )
            {
              hb_buffer_t::merge_clusters_impl(v92, v49, v51);
              v25 = v86;
            }
            LODWORD(v37) = v37 - v102;
            --v49;
            v9 = 16400;
            v8 = v99;
            v38 = v83;
            v47 = v105;
            info = v104;
          }
          --v48;
          ++v46;
        }
        while ( v16 > v8 );
      }
LABEL_133:
      v22 = v37;
      v4 = v92;
      data = v91;
      LODWORD(v3) = v84;
      if ( v38 >= v25 )
      {
LABEL_147:
        if ( !(_BYTE)v3 )
          goto LABEL_193;
        goto LABEL_171;
      }
LABEL_134:
      v55 = v8;
      if ( info[v8].var2.u8[3] == 1 && (info[v8].var2.u8[2] == 15) != ((info[v8].var1.u16[0] & 0x60) == 32) )
      {
        v85 = (int)v3;
        v56 = *(_DWORD *)(*(_QWORD *)data + 16LL);
        if ( v56 != 12 )
        {
          if ( v38 < (unsigned int)v37 )
          {
            v57 = &info[v38].var1;
            v14 = v38;
            while ( (v57->u8[0] & 0x20) != 0 || !_bittest(&v9, v57[1].u8[2]) )
            {
              ++v14;
              v57 += 5;
              if ( v14 >= (unsigned int)v37 )
                goto LABEL_142;
            }
            if ( _bittest(&v9, v57[1].u8[2]) )
            {
              v17 = v14 + 1;
              if ( v14 + 1 < (unsigned int)v37 && (v57[5].u8[0] & 0x20) == 0 )
              {
                v18 = 96;
                if ( !_bittest(&v18, v57[6].u8[2]) )
                  v17 = v14;
                v14 = v17;
              }
              goto LABEL_168;
            }
          }
LABEL_142:
          if ( v56 == 5 )
          {
            v63 = v37;
            do
              v14 = v63++;
            while ( v63 < v25 && info[v63].var2.u8[3] < 6u );
            goto LABEL_155;
          }
          v58 = v37;
          if ( v56 == 9 )
          {
            do
            {
              v14 = v58++;
              if ( v58 >= v25 )
                break;
              v59 = 22528;
            }
            while ( !_bittest(&v59, info[v58].var2.u8[3]) );
LABEL_155:
            if ( v14 < v25 )
              goto LABEL_168;
          }
        }
        if ( v38 >= (unsigned int)v37 )
          goto LABEL_161;
        v64 = &info[v38].var1;
        v14 = v38;
        while ( (v64->u8[0] & 0x20) != 0 || !_bittest(&v9, v64[1].u8[2]) )
        {
          ++v14;
          v64 += 5;
          if ( v14 >= (unsigned int)v37 )
            goto LABEL_161;
        }
        if ( _bittest(&v9, v64[1].u8[2]) )
        {
          v12 = v14 + 1;
          if ( v14 + 1 < (unsigned int)v37 && (v64[5].u8[0] & 0x20) == 0 )
          {
            v13 = 96;
            if ( !_bittest(&v13, v64[6].u8[2]) )
              v12 = v14;
            v14 = v12;
          }
        }
        else
        {
LABEL_161:
          v65 = v25 - 1;
          do
          {
            v14 = v65;
            if ( v65 <= v8 )
              break;
            --v65;
          }
          while ( info[v14].var2.u8[3] == 14 );
          if ( hb_options.i )
          {
            if ( (hb_options.i & 2) != 0 )
              goto LABEL_168;
          }
          else
          {
            v90 = data;
            v26 = v25;
            v27 = v8;
            _hb_options_init();
            v9 = 16400;
            v8 = v27;
            v25 = v26;
            data = v90;
            if ( (hb_options.i & 2) != 0 )
              goto LABEL_168;
          }
          if ( (info[v14].var1.u8[0] & 0x20) == 0 )
          {
            if ( _bittest(&v9, info[v14].var2.u8[2]) )
            {
              for ( i = v37 + 1; i < v14; ++i )
                v14 -= info[i].var2.u8[2] == 7;
            }
          }
        }
LABEL_168:
        v87 = v25;
        v66 = &info[v55];
        if ( v14 + 1 - v8 >= 2 )
        {
          v67 = data;
          v68 = v8;
          hb_buffer_t::merge_clusters_impl(v92, v8, v14 + 1);
          v8 = v68;
          data = v67;
        }
        v97.u32 = (uint32_t)v66->var2;
        v94 = *(_OWORD *)&v66->codepoint;
        v69 = v8;
        memmove(v66, &info[v38], 20LL * (v14 - v8));
        v8 = v69;
        v70 = v14;
        *(_OWORD *)&info[v70].codepoint = v94;
        info[v70].var2 = v97;
        v22 = v37 - ((unsigned int)v37 > v69 && (unsigned int)v37 <= v14);
        v25 = v87;
        v4 = v92;
        v9 = 16400;
        LODWORD(v3) = v85;
        if ( !(_BYTE)v85 )
          goto LABEL_193;
        goto LABEL_171;
      }
      v22 = v37;
      if ( !(_BYTE)v3 )
        goto LABEL_193;
LABEL_171:
      v21 = v22 + 1;
      if ( v22 + 1 < v25 )
      {
        v3 = (hb_buffer_t *)&info[v21];
        v71 = v22 + 1;
        while ( (data[24] & *(_DWORD *)(&v3->header.ref_count + 1)) == 0 )
        {
          ++v71;
          v3 = (hb_buffer_t *)((char *)v3 + 20);
          if ( v71 >= v25 )
            goto LABEL_193;
        }
        if ( (*(_WORD *)(&v3->header.user_data.lock + 1) & 0x60) == 0x20 )
        {
          v72 = v4->props.script;
          if ( v72 == HB_SCRIPT_MALAYALAM || v72 == HB_SCRIPT_TAMIL || v22 <= v8 )
            goto LABEL_184;
          v73 = &info[v22 - 1].var2.u8[2];
          while ( 1 )
          {
            if ( (*(v73 - 6) & 0x20) == 0 )
            {
              v74 = *v73;
              v75 = 16528;
              if ( _bittest(&v75, v74) )
                break;
            }
            --v22;
            v73 -= 20;
            if ( v22 <= v8 )
              goto LABEL_184;
          }
          if ( v21 >= v71 || (_BYTE)v74 != 7 )
          {
LABEL_184:
            if ( v22 > v8 )
              goto LABEL_185;
          }
          else
          {
            v19 = v22 - 1;
            v20 = &info[v21].var2.u8[2];
            while ( *v20 != 7 )
            {
              ++v21;
              v20 += 20;
              if ( v21 >= v71 )
                goto LABEL_184;
            }
            --v22;
            if ( v19 <= v8 )
              goto LABEL_190;
LABEL_185:
            if ( (info[v22 - 1].var1.u8[0] & 0x20) == 0
              && v22 < v25
              && ((1 << info[v22 - 1].var2.i8[2]) & 0x4010) != 0
              && (info[v22].var1.u8[0] & 0x20) == 0 )
            {
              v76 = 96;
              v22 += _bittest(&v76, info[v22].var2.u8[2]);
            }
          }
LABEL_190:
          v77 = v4;
          v100 = v8;
          v88 = v25;
          v78 = v71 - v22;
          if ( (unsigned int)(v78 + 1) >= 2 )
            hb_buffer_t::merge_clusters_impl(v4, v22, v71 + 1);
          v98.u32 = v3->header.user_data.items.items.len;
          v95 = *(_OWORD *)&v3->header.ref_count.ref_count.v;
          LODWORD(v3) = 5 * v22;
          memmove(&info[v22 + 1], &info[v22], 20 * v78);
          *(_OWORD *)&info[v22].codepoint = v95;
          info[v22].var2 = v98;
          v9 = 16400;
          v25 = v88;
          v8 = v100;
          v4 = v77;
        }
      }
LABEL_193:
      if ( info[v8].var2.u8[3] == 2 )
      {
        if ( !v8 || (v79 = 8190, !_bittest(&v79, info[v8 - 1].var2.u32)) )
          info[v8].mask |= data[32];
      }
      v10 = 96;
      v11 = 16408;
      if ( hb_options.i )
      {
        if ( (hb_options.i & 2) != 0 )
        {
LABEL_199:
          v80 = plan->props.script;
          if ( v80 != HB_SCRIPT_SINHALA && v80 != HB_SCRIPT_TAMIL && v101 >= 2 )
          {
            v81 = v25;
            v3 = v4;
            hb_buffer_t::merge_clusters_impl(v4, v8, v25);
            v9 = 16400;
            v4 = v3;
            v25 = v81;
          }
        }
      }
      else
      {
        v23 = v25;
        LODWORD(v3) = v8;
        v24 = v4;
        _hb_options_init();
        v9 = 16400;
        v4 = v24;
        v8 = (unsigned int)v3;
        v25 = v23;
        if ( (hb_options.i & 2) != 0 )
          goto LABEL_199;
      }
      info = v4->info;
      v82 = v25 + 1;
      do
      {
        v7 = v82;
        if ( v82 >= v4->len )
          break;
        ++v82;
      }
      while ( info[v25].var1.u8[3] == info[v7].var1.u8[3] );
      v8 = v25;
    }
    while ( v25 < len );
  }
}


// Address: 0x2702ef0 | Name: _ZL15clear_syllablesPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall clear_syllables(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  __int64 len; // rsi
  hb_glyph_info_t *info; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  uint8_t *v7; // rdi
  __int64 v8; // rsi
  uint8_t *v9; // rcx
  __int64 v10; // rax

  len = buffer->len;
  if ( buffer->len )
  {
    info = buffer->info;
    v5 = len & 7;
    if ( (unsigned __int64)(len - 1) < 7 )
    {
      v6 = 0;
      if ( (len & 7) == 0 )
        return;
      goto LABEL_8;
    }
    v7 = &info[7].var1.u8[3];
    v8 = len - v5;
    v6 = 0;
    do
    {
      *(v7 - 140) = 0;
      *(v7 - 120) = 0;
      *(v7 - 100) = 0;
      *(v7 - 80) = 0;
      *(v7 - 60) = 0;
      *(v7 - 40) = 0;
      *(v7 - 20) = 0;
      *v7 = 0;
      v6 += 8;
      v7 += 160;
    }
    while ( v8 != v6 );
    if ( v5 )
    {
LABEL_8:
      v9 = &info[v6].var1.u8[3];
      v10 = -v5;
      do
      {
        *v9 = 0;
        v9 += 20;
        ++v10;
      }
      while ( v10 );
    }
  }
}


// Address: 0x2702f90 | Name: _ZL20set_indic_propertiesR15hb_glyph_info_t
void __fastcall set_indic_properties(hb_glyph_info_t *info)
{
  signed int codepoint; // ebx
  unsigned int categories; // edx
  unsigned int v3; // ecx
  unsigned int v4; // eax
  int v5; // esi
  int v6; // esi
  Elf64_Rela *v7; // rsi
  int v8; // esi
  int v9; // esi
  unsigned int v10; // edx
  unsigned int v11; // edx
  __int64 v12; // rax
  int v13; // esi
  __int64 v14; // rax
  _DWORD *v15; // rdx
  __int64 v16; // rax

  codepoint = info->codepoint;
  categories = hb_indic_get_categories(info->codepoint);
  if ( (unsigned int)(codepoint - 2387) < 2 )
  {
    v3 = 8;
  }
  else
  {
    v3 = 1;
    v4 = codepoint - 7394;
    if ( (unsigned int)(codepoint - 7394) <= 0x14 )
    {
      v5 = 2175;
      if ( _bittest(&v5, v4) )
      {
        v3 = 10;
        goto LABEL_9;
      }
      v6 = 1920;
      if ( _bittest(&v6, v4) )
        goto LABEL_8;
      v7 = &stru_180000;
      if ( _bittest((const int *)&v7, v4) )
        goto LABEL_9;
    }
    if ( (unsigned int)(codepoint - 43250) < 6 )
    {
LABEL_8:
      v3 = 18;
      goto LABEL_9;
    }
    if ( (unsigned int)(codepoint - 2674) >= 2 )
    {
      if ( (unsigned int)(codepoint - 7406) < 4 )
        goto LABEL_8;
      if ( codepoint == 6086 )
      {
        v3 = 3;
      }
      else if ( (codepoint & 0xFFFFFFFE) == 0x2010 )
      {
        v3 = 11;
      }
      else if ( codepoint == 9676 )
      {
        v3 = 12;
      }
      else
      {
        v3 = categories & 0x7F;
      }
    }
  }
LABEL_9:
  v8 = 202758;
  if ( _bittest(&v8, v3) )
  {
    LOBYTE(v9) = 4;
    if ( codepoint > 2991 )
    {
      if ( codepoint > 3375 )
      {
        if ( codepoint == 3376 || codepoint == 6042 || codepoint == 3515 )
          goto LABEL_37;
      }
      else if ( codepoint == 2992 || codepoint == 3120 || codepoint == 3248 )
      {
        goto LABEL_37;
      }
    }
    else
    {
      if ( codepoint <= 2607 )
      {
        if ( codepoint != 2352 && codepoint != 2480 && codepoint != 2544 )
          goto LABEL_38;
LABEL_37:
        LOBYTE(v3) = 16;
        goto LABEL_38;
      }
      if ( codepoint == 2608 || codepoint == 2736 || codepoint == 2864 )
        goto LABEL_37;
    }
LABEL_38:
    if ( codepoint != 2817 )
      goto LABEL_39;
    goto LABEL_29;
  }
  v10 = categories >> 8;
  if ( v3 == 7 )
  {
    LOBYTE(v3) = 7;
    LOBYTE(v9) = 2;
    switch ( (char)v10 )
    {
      case 3:
        goto LABEL_38;
      case 6:
        v11 = codepoint & 0xFFFFFF80;
        v12 = ((codepoint & 0xFFFFFF80) - 2304) >> 7;
        if ( (unsigned int)v12 >= 0xA )
          goto LABEL_52;
        v13 = 765;
        if ( !_bittest(&v13, v12) )
          goto LABEL_52;
        v14 = v12 << 39 >> 39;
        v15 = &unk_5EC0A0;
        goto LABEL_50;
      case 8:
        v11 = codepoint & 0xFFFFFF80;
        v16 = ((codepoint & 0xFFFFFF80) - 2304) >> 7;
        if ( (unsigned int)v16 >= 0xA )
        {
LABEL_52:
          LOBYTE(v9) = 3 * (v11 == 6016) + 9;
          if ( codepoint != 2817 )
            goto LABEL_39;
        }
        else
        {
          v14 = v16 << 39 >> 39;
          v15 = &unk_5EC0D0;
LABEL_50:
          v9 = v15[v14];
          if ( codepoint != 2817 )
            goto LABEL_39;
        }
        break;
      case 11:
        LOBYTE(v9) = 9;
        switch ( ((codepoint & 0xFFFFFF80) - 2304) >> 7 )
        {
          case 0u:
          case 9u:
            goto LABEL_38;
          case 1u:
          case 2u:
          case 3u:
          case 4u:
          case 5u:
          case 8u:
            LOBYTE(v9) = 12;
            if ( codepoint == 2817 )
              goto LABEL_29;
            break;
          case 6u:
            LOBYTE(v9) = 2 * ((unsigned int)codepoint > 0xC42) + 7;
            if ( codepoint == 2817 )
              goto LABEL_29;
            break;
          case 7u:
            LOBYTE(v9) = 2 * ((unsigned int)(codepoint - 3267) < 0x14) + 7;
            if ( codepoint == 2817 )
              goto LABEL_29;
            break;
          default:
            LOBYTE(v9) = 3 * ((codepoint & 0xFFFFFF80) == 6016) + 9;
            if ( codepoint == 2817 )
              goto LABEL_29;
            break;
        }
        goto LABEL_39;
      default:
        LOBYTE(v9) = v10;
        if ( codepoint == 2817 )
          break;
        goto LABEL_39;
    }
LABEL_29:
    LOBYTE(v9) = 7;
    goto LABEL_39;
  }
  LOBYTE(v9) = 14;
  if ( ((1 << v3) & 0x40700) == 0 )
    LOBYTE(v9) = v10;
  if ( codepoint == 2817 )
    goto LABEL_29;
LABEL_39:
  info->var2.u8[2] = v3;
  info->var2.u8[3] = v9;
}


// Address: 0x27032e0 | Name: _ZL37initial_reordering_consonant_syllablePK18hb_ot_shape_plan_tP9hb_face_tP11hb_buffer_tjj
void __fastcall initial_reordering_consonant_syllable(
        const hb_ot_shape_plan_t *plan,
        hb_face_t *face,
        hb_buffer_t *buffer,
        unsigned int start,
        unsigned int end)
{
  __int64 v6; // r13
  _DWORD *data; // rax
  hb_glyph_info_t *info; // r9
  __int64 v9; // rdx
  unsigned int v10; // esi
  int v11; // eax
  unsigned int v12; // ecx
  char v13; // r10
  unsigned int v14; // ebx
  int v15; // eax
  uint8_t *v16; // rdx
  unsigned int v17; // edi
  int v18; // r8d
  unsigned int v19; // ebp
  unsigned int v20; // eax
  uint8_t v21; // al
  int v22; // ecx
  int v23; // esi
  uint8_t *v24; // rdx
  int v25; // eax
  int v26; // esi
  uint8_t *v27; // rbp
  int v28; // r9d
  unsigned __int64 i; // rdx
  uint8_t *v30; // rdx
  unsigned int v31; // eax
  int v32; // esi
  unsigned __int64 v33; // rdx
  hb_codepoint_t codepoint; // eax
  unsigned __int64 v35; // rbp
  __int64 v36; // rbp
  bool v37; // r8
  __int64 v38; // r14
  char *v39; // rax
  __int64 v40; // rdx
  char v41; // cl
  __int64 v42; // rdi
  char *v43; // rbp
  char v44; // cl
  char v45; // al
  char v46; // al
  char v47; // al
  hb_glyph_info_t *v48; // r9
  unsigned int v49; // r12d
  __int64 v50; // rcx
  uint8_t *v51; // rsi
  bool v52; // cf
  int v53; // eax
  uint8_t *v54; // rax
  int v55; // edx
  hb_glyph_info_t *v56; // rsi
  unsigned int v57; // eax
  unsigned int v58; // edi
  char v59; // r8
  uint8_t *v60; // rbp
  int v61; // r9d
  unsigned int v62; // edx
  __int64 v63; // r14
  hb_glyph_info_t *v64; // rdi
  uint8_t v65; // dl
  int v66; // r11d
  unsigned __int64 v67; // rax
  unsigned int v68; // ebp
  unsigned __int64 v69; // r14
  uint8_t v70; // r10
  hb_glyph_info_t *v71; // r9
  unsigned __int64 v72; // rax
  int v73; // edx
  unsigned int v74; // edi
  unsigned __int64 v75; // rdi
  uint8_t *v76; // rdi
  unsigned int v77; // ebx
  __int64 v78; // rcx
  unsigned int v79; // r8d
  __int64 v80; // rdx
  uint8_t *v81; // rbp
  __int64 v82; // rdx
  uint8_t *v83; // rsi
  hb_glyph_info_t *v84; // rbx
  __int64 v85; // r14
  __int64 v86; // r12
  __int64 v87; // r13
  int v88; // ebp
  __int64 v89; // rsi
  __int64 v90; // rdi
  unsigned int v91; // eax
  unsigned __int8 v92; // cl
  __int64 v93; // rdx
  __int64 v94; // r15
  unsigned int v95; // r13d
  unsigned int v96; // ebx
  uint8_t *v97; // rax
  unsigned int v98; // eax
  __int64 v99; // rbp
  int v100; // eax
  __int64 v101; // rax
  unsigned int v102; // edx
  __int64 v103; // rcx
  int v104; // eax
  unsigned int v105; // edx
  __int64 v106; // r10
  unsigned __int64 v107; // rcx
  __int64 v108; // rsi
  uint8_t *v109; // rsi
  __int64 v110; // rbp
  __int64 v111; // rdi
  __int64 v112; // rax
  uint8_t *v113; // rcx
  __int64 p_mask; // rax
  unsigned int v115; // ecx
  int v116; // ecx
  char v117; // r8
  unsigned __int64 v118; // rsi
  hb_mask_t *v119; // rbp
  __int64 v120; // rax
  __int64 v121; // rdx
  hb_mask_t *v122; // rax
  unsigned int v123; // r15d
  int v124; // ecx
  __int64 v125; // rdx
  unsigned int v126; // esi
  unsigned int v127; // edi
  hb_mask_t *v128; // rax
  unsigned int v129; // edx
  int v130; // ecx
  __int64 v131; // rdx
  int v132; // esi
  unsigned __int64 v133; // rax
  __int64 v134; // r14
  bool v135; // zf
  unsigned __int64 v136; // rbp
  int v137; // eax
  unsigned int v138; // r15d
  __int64 v139; // rdx
  __int64 v140; // rax
  hb_mask_t *v141; // rcx
  unsigned int v142; // esi
  __int64 v143; // rax
  int v144; // r8d
  int v145; // r11d
  unsigned int j; // edx
  unsigned int v147; // ebp
  __int64 v148; // rbx
  unsigned int v149; // edi
  hb_glyph_info_t *v150; // [rsp+8h] [rbp-90h]
  uint8_t v151; // [rsp+17h] [rbp-81h]
  _DWORD *v152; // [rsp+18h] [rbp-80h]
  unsigned int v153; // [rsp+20h] [rbp-78h]
  __int64 v154; // [rsp+28h] [rbp-70h]
  hb_codepoint_t v155[4]; // [rsp+30h] [rbp-68h] BYREF
  hb_var_int_t v156; // [rsp+40h] [rbp-58h]
  hb_buffer_t *v157; // [rsp+48h] [rbp-50h]
  __int64 v158; // [rsp+50h] [rbp-48h]
  hb_face_t *v159; // [rsp+58h] [rbp-40h]
  __int64 v160; // [rsp+60h] [rbp-38h]

  v6 = start;
  v159 = face;
  data = plan->data;
  v157 = buffer;
  info = buffer->info;
  v152 = data;
  v9 = *(_QWORD *)data;
  v150 = info;
  if ( *(_DWORD *)(*(_QWORD *)data + 16LL) != 1 && start + 3 <= end && data[22] )
  {
    v22 = *(_DWORD *)(v9 + 20);
    if ( v22 == 1 )
    {
      if ( info[(unsigned int)(v6 + 2)].var2.u8[2] == 6 )
        goto LABEL_59;
    }
    else if ( !v22 )
    {
      if ( (info[(unsigned int)(v6 + 2)].var1.u8[0] & 0x20) != 0
        || (v23 = 96, !_bittest(&v23, info[(unsigned int)(v6 + 2)].var2.u8[2])) )
      {
LABEL_59:
        v155[0] = info[(unsigned int)v6].codepoint;
        v155[1] = info[(unsigned int)(v6 + 1)].codepoint;
        LODWORD(v33) = 0;
        codepoint = 0;
        if ( v22 == 1 )
          codepoint = info[(unsigned int)(v6 + 2)].codepoint;
        v155[2] = codepoint;
        if ( v152[6] )
        {
          v35 = 0;
          while ( !hb_ot_layout_lookup_would_substitute_fast(
                     v159,
                     *(unsigned __int16 *)(*((_QWORD *)v152 + 2) + 8 * v35),
                     v155,
                     2u,
                     *((unsigned __int8 *)v152 + 28)) )
          {
            ++v35;
            v33 = (unsigned int)v152[6];
            if ( v35 >= v33 )
            {
              v22 = *(_DWORD *)(*(_QWORD *)v152 + 20LL);
              info = v150;
              goto LABEL_66;
            }
          }
          goto LABEL_104;
        }
LABEL_66:
        v13 = 0;
        if ( v22 == 1 )
        {
          v12 = v6;
          v14 = end;
          if ( (_DWORD)v33 )
          {
            v36 = 0;
            while ( !hb_ot_layout_lookup_would_substitute_fast(
                       v159,
                       *(unsigned __int16 *)(*((_QWORD *)v152 + 2) + 8 * v36),
                       v155,
                       3u,
                       *((unsigned __int8 *)v152 + 28)) )
            {
              if ( ++v36 >= (unsigned __int64)(unsigned int)v152[6] )
              {
                v13 = 0;
                v12 = v6;
                v14 = end;
                info = v150;
                goto LABEL_269;
              }
            }
LABEL_104:
            v12 = v6 + 2;
            v13 = 1;
            if ( (int)v6 + 2 >= end )
            {
              v14 = v6;
              info = v150;
            }
            else
            {
              info = v150;
              v54 = &v150[v12].var2.u8[2];
              v55 = 96;
              do
              {
                if ( (*(v54 - 6) & 0x20) != 0 )
                  break;
                if ( !_bittest(&v55, *v54) )
                  break;
                ++v12;
                v54 += 20;
              }
              while ( v12 < end );
              v14 = v6;
            }
          }
        }
        else
        {
          v12 = v6;
          v14 = end;
        }
LABEL_269:
        v9 = *(_QWORD *)v152;
        goto LABEL_10;
      }
    }
  }
  if ( *(_DWORD *)(v9 + 20) == 3 && info[(unsigned int)v6].var2.u8[2] == 15 )
  {
    v10 = v6 + 1;
    v11 = 96;
    do
    {
      v12 = v10;
      v13 = 1;
      if ( v10 >= end )
        break;
      if ( (info[v10].var1.u8[0] & 0x20) != 0 )
        break;
      ++v10;
    }
    while ( _bittest(&v11, info[v12].var2.u8[2]) );
    v14 = v6;
  }
  else
  {
    v13 = 0;
    v12 = v6;
    v14 = end;
  }
LABEL_10:
  v15 = *(_DWORD *)(v9 + 12);
  if ( v15 )
  {
    if ( v15 != 1 )
    {
      if ( v15 != 2 )
        goto LABEL_73;
      v16 = &info[end - 1].var2.u8[3];
      v17 = 0;
      v18 = 202758;
      v19 = end;
      while ( 1 )
      {
        v20 = v19--;
        if ( (*(v16 - 7) & 0x20) != 0 || !_bittest(&v18, *(v16 - 1)) )
        {
          if ( v19 > (unsigned int)v6 && *(v16 - 1) == 6 && info[v20 - 2].var2.u8[2] == 4 )
            goto LABEL_73;
        }
        else
        {
          v21 = *v16;
          if ( *v16 != 8 && (v21 != 11 || (v17 & 1) != 0) )
          {
            v14 = v19;
            goto LABEL_73;
          }
          LOBYTE(v14) = 1;
          if ( v21 != 8 )
            v14 = v17;
          v17 = v14;
          v14 = v19;
        }
        v16 -= 20;
        if ( v19 <= v12 )
          goto LABEL_73;
      }
    }
    if ( !v13 )
      v14 = v12;
    if ( v12 < end )
    {
      v27 = &info[v12].var2.u8[2];
      v28 = 202758;
      for ( i = v12; i < end; ++i )
      {
        if ( (*(v27 - 6) & 0x20) == 0 && _bittest(&v28, *v27) )
        {
          if ( i > v12 && v150[(unsigned int)(i - 1)].var2.u8[2] == 6 )
            break;
          v14 = i;
        }
        v27 += 20;
      }
    }
    if ( v14 + 1 < end )
    {
      v30 = &v150[v14 + 1].var2.u8[3];
      v31 = end - 1 - v14;
      v32 = 202758;
      do
      {
        if ( (*(v30 - 7) & 0x20) == 0 && _bittest(&v32, *(v30 - 1)) )
          *v30 = 8;
        v30 += 20;
        --v31;
      }
      while ( v31 );
    }
  }
  else
  {
    v14 = v6;
    if ( (int)v6 + 1 < end )
    {
      v24 = &info[(unsigned int)(v6 + 1)].var2.u8[3];
      v25 = end - 1 - v6;
      v26 = 202758;
      do
      {
        if ( (*(v24 - 7) & 0x20) == 0 && _bittest(&v26, *(v24 - 1)) )
          *v24 = 8;
        v24 += 20;
        --v25;
      }
      while ( v25 );
      v14 = v6;
    }
  }
LABEL_73:
  v37 = v12 - v14 < 3;
  if ( v14 > (unsigned int)v6 )
  {
    v38 = (unsigned int)v6;
    if ( (((_BYTE)v14 - (_BYTE)v6) & 3) != 0 )
    {
      v39 = &v150[(unsigned int)v6].var2.i8[3];
      v40 = 0;
      do
      {
        v41 = *v39;
        if ( (unsigned __int8)*v39 >= 3u )
          v41 = 3;
        *v39 = v41;
        --v40;
        v39 += 20;
      }
      while ( -(__int64)(((_BYTE)v14 - (_BYTE)v6) & 3) != v40 );
      v38 = (unsigned int)v6 - v40;
    }
    if ( v14 + ~(unsigned __int64)(unsigned int)v6 >= 3 )
    {
      v42 = v14 - v38;
      v43 = &v150[v38 + 3].var2.i8[3];
      do
      {
        v44 = *(v43 - 60);
        v45 = *(v43 - 40);
        if ( (unsigned __int8)v44 >= 3u )
          v44 = 3;
        *(v43 - 60) = v44;
        if ( (unsigned __int8)v45 >= 3u )
          v45 = 3;
        *(v43 - 40) = v45;
        v46 = *(v43 - 20);
        if ( (unsigned __int8)v46 >= 3u )
          v46 = 3;
        *(v43 - 20) = v46;
        v47 = *v43;
        if ( (unsigned __int8)*v43 >= 3u )
          v47 = 3;
        *v43 = v47;
        v43 += 80;
        v42 -= 4;
      }
      while ( v42 );
    }
  }
  v48 = v150;
  if ( v14 < end )
    v150[v14].var2.u8[3] = 4;
  v49 = v14 + 1;
  if ( v14 + 1 < end )
  {
    v50 = v14 + 2;
    v51 = &v150[v50].var2.u8[3];
    while ( v150[(unsigned int)(v50 - 1)].var2.u8[2] != 7 )
    {
      v51 += 20;
      v52 = (unsigned int)v50 < end;
      LODWORD(v50) = v50 + 1;
      if ( !v52 )
        goto LABEL_111;
    }
    if ( (unsigned int)v50 < end )
    {
      v53 = 202758;
      while ( (*(v51 - 7) & 0x20) != 0 || !_bittest(&v53, *(v51 - 1)) )
      {
        LODWORD(v50) = v50 + 1;
        v51 += 20;
        if ( (unsigned int)v50 >= end )
          goto LABEL_111;
      }
      *v51 = 13;
    }
  }
LABEL_111:
  if ( (!v37 || v14 != (_DWORD)v6 || v13 == 0) && v13 != 0 )
    v150[(unsigned int)v6].var2.u8[3] = 1;
  if ( *((_BYTE *)v152 + 8) && v49 < end )
  {
    v56 = &v150[v14 + 2];
    v57 = v14 + 1;
    while ( v150[v57].var2.u8[2] != 4 )
    {
      ++v57;
      ++v56;
      if ( v57 >= end )
        goto LABEL_132;
    }
    v58 = end - 1;
    v59 = 1;
    if ( end - 1 > v57 )
    {
      v60 = &v150[v58].var2.u8[2];
      v61 = 202758;
      while ( ((*(v60 - 6) & 0x20) != 0 || !_bittest(&v61, *v60))
           && (v157->props.script == HB_SCRIPT_MALAYALAM || *v60 != 4) )
      {
        --v58;
        v60 -= 20;
        if ( v58 <= v57 )
          goto LABEL_128;
      }
      v59 = 0;
LABEL_128:
      v48 = v150;
    }
    v62 = v58;
    v63 = v58;
    if ( v48[v58].var2.u8[2] != 4 && !v59 )
    {
      v64 = &v48[v57];
      v156.u32 = (uint32_t)v64->var2;
      *(_OWORD *)v155 = *(_OWORD *)&v64->codepoint;
      memmove(v64, v56, 20LL * (v62 - v57));
      *(_OWORD *)&v150[v63].codepoint = *(_OWORD *)v155;
      v150[v63].var2 = v156;
    }
  }
LABEL_132:
  if ( end > (unsigned int)v6 )
  {
    v65 = 0;
    v66 = 155768;
    v67 = (unsigned int)v6;
    do
    {
      v68 = v150[v67].var2.u8[2];
      if ( _bittest(&v66, v68) )
      {
        v150[v67].var2.u8[3] = v65;
        if ( v65 == 2 && (_BYTE)v68 == 4 )
        {
          v69 = v67;
          while ( v69 > (unsigned int)v6 )
          {
            v70 = v150[(unsigned int)--v69].var2.u8[3];
            if ( v70 != 2 )
            {
              v150[v67].var2.u8[3] = v70;
              break;
            }
          }
        }
      }
      else if ( v150[v67].var2.u8[3] != 14 )
      {
        v65 = v150[v67].var2.u8[3];
      }
      ++v67;
    }
    while ( v67 != end );
  }
  v71 = v150;
  if ( v49 < end )
  {
    v72 = v49;
    v73 = 202758;
    do
    {
      v74 = v150[v72].var2.u8[2];
      if ( (v150[v72].var1.u8[0] & 0x20) != 0 || !_bittest(&v73, v74) )
      {
        if ( (_BYTE)v74 == 7 )
          v14 = v72;
      }
      else
      {
        v75 = v14 + 1;
        if ( v72 > v75 )
        {
          v76 = &v150[v75].var2.u8[3];
          v77 = v14 + 2;
          do
          {
            if ( *v76 <= 0xDu )
              *v76 = v150[v72].var2.u8[3];
            v78 = v77;
            v76 += 20;
            ++v77;
          }
          while ( v72 != v78 );
        }
        v14 = v72;
      }
      ++v72;
    }
    while ( (_DWORD)v72 != end );
  }
  v154 = (unsigned int)v6;
  v151 = v150[(unsigned int)v6].var1.u8[3];
  v79 = end - v6;
  if ( end > (unsigned int)v6 )
  {
    v80 = (unsigned int)v6;
    if ( (((_BYTE)end - (_BYTE)v6) & 3) != 0 )
    {
      v81 = &v150[(unsigned int)v6].var1.u8[3];
      v82 = 0;
      do
      {
        *v81 = v82++;
        v81 += 20;
      }
      while ( (((_BYTE)end - (_BYTE)v6) & 3) != v82 );
      v80 = (unsigned int)v6 + v82;
    }
    if ( end + ~(unsigned __int64)(unsigned int)v6 >= 3 )
    {
      v83 = &v150[v80 + 3].var1.u8[3];
      do
      {
        *(v83 - 60) = v80 - v6;
        *(v83 - 40) = v80 - v6 + 1;
        *(v83 - 20) = v80 - v6 + 2;
        *v83 = v80 - v6 + 3;
        v80 += 4;
        v83 += 80;
      }
      while ( end != v80 );
    }
  }
  v160 = (unsigned int)v6;
  v158 = v6;
  v153 = end;
  if ( v79 >= 2 )
  {
    v84 = &v150[(unsigned int)v6];
    v85 = v79;
    v86 = 0x100000000LL;
    v87 = 1;
    v88 = 2;
    do
    {
      v89 = v86;
      v90 = 0;
      do
      {
        v91 = v90;
        if ( v87 == v90 )
          break;
        v92 = v84[(unsigned int)v89].var2.u8[3];
        ++v90;
        --v89;
      }
      while ( v92 > v84[v87].var2.u8[3] );
      v93 = (unsigned int)v87 - v91;
      if ( v87 != v93 )
      {
        v156.u32 = (uint32_t)v84[v87].var2;
        *(_OWORD *)v155 = *(_OWORD *)&v84[v87].codepoint;
        v94 = v93;
        memmove(&v84[v88 - v91], &v84[v93], 20LL * v91);
        v71 = v150;
        *(_OWORD *)&v84[v94].codepoint = *(_OWORD *)v155;
        v84[v94].var2 = v156;
      }
      ++v87;
      ++v88;
      ++v86;
    }
    while ( v87 != v85 );
  }
  v95 = v153;
  v96 = v158;
  if ( v153 > (unsigned int)v158 )
  {
    v97 = &v71[v154].var2.u8[3];
    v95 = v158;
    while ( *v97 != 4 )
    {
      ++v95;
      v97 += 20;
      if ( v95 >= v153 )
      {
        v95 = v153;
        break;
      }
    }
  }
  v98 = v153 - v95;
  if ( *((_BYTE *)v152 + 8) || v98 > 0x7F )
  {
    if ( v98 >= 2 )
    {
      hb_buffer_t::merge_clusters_impl(v157, v95, v153);
      v71 = v150;
    }
  }
  else if ( v95 < v153 )
  {
    v99 = v95;
    do
    {
      v100 = v71[v99].var1.u8[3];
      if ( v100 != 255 )
      {
        v101 = v96 + v100;
        v102 = v99;
        if ( v99 != v101 )
        {
          v102 = v99;
          do
          {
            if ( v102 <= (unsigned int)v101 )
              v102 = v101;
            v103 = (unsigned int)v101;
            v104 = v71[(unsigned int)v101].var1.u8[3];
            v71[v103].var1.u8[3] = -1;
            v101 = v96 + v104;
          }
          while ( v99 != v101 );
        }
        if ( v99 != v102 )
        {
          v105 = v102 + 1;
          if ( v105 - (unsigned int)v99 >= 2 )
          {
            hb_buffer_t::merge_clusters_impl(v157, v99, v105);
            v71 = v150;
          }
        }
      }
      ++v99;
    }
    while ( v99 != v153 );
  }
  v106 = v160;
  if ( v153 > v96 )
  {
    v107 = v153 + ~v160;
    v108 = v160;
    if ( (((_BYTE)v153 - (_BYTE)v160) & 7) != 0 )
    {
      v109 = &v71[v154].var1.u8[3];
      v110 = -(__int64)(((_BYTE)v153 - (_BYTE)v160) & 7);
      v111 = 0;
      do
      {
        *v109 = v151;
        --v111;
        v109 += 20;
      }
      while ( v110 != v111 );
      v108 = v106 - v111;
    }
    if ( v107 >= 7 )
    {
      v112 = v153 - v108;
      v113 = &v71[v108 + 7].var1.u8[3];
      do
      {
        *(v113 - 140) = v151;
        *(v113 - 120) = v151;
        *(v113 - 100) = v151;
        *(v113 - 80) = v151;
        *(v113 - 60) = v151;
        *(v113 - 40) = v151;
        *(v113 - 20) = v151;
        *v113 = v151;
        v113 += 160;
        v112 -= 8;
      }
      while ( v112 );
    }
    if ( v153 > v96 )
    {
      p_mask = (__int64)&v71[v154].mask;
      v115 = v96;
      do
      {
        if ( *(_BYTE *)(p_mask + 15) != 1 )
          break;
        *(_DWORD *)p_mask |= v152[22];
        ++v115;
        p_mask += 20;
      }
      while ( v115 < v153 );
    }
  }
  v116 = v152[27];
  v117 = *((_BYTE *)v152 + 8);
  if ( v117 || *(_DWORD *)(*(_QWORD *)v152 + 24LL) )
  {
    if ( v95 <= v96 )
      goto LABEL_219;
  }
  else
  {
    v116 |= v152[25];
    if ( v95 <= v96 )
      goto LABEL_219;
  }
  v118 = v95 + ~v106;
  if ( (((_BYTE)v95 - (_BYTE)v106) & 3) != 0 )
  {
    v119 = &v71[v154].mask;
    v120 = 0;
    do
    {
      *v119 |= v116;
      --v120;
      v119 += 5;
    }
    while ( -(__int64)(((_BYTE)v95 - (_BYTE)v106) & 3) != v120 );
    v106 -= v120;
  }
  if ( v118 >= 3 )
  {
    v121 = v95 - v106;
    v122 = &v71[v106 + 3].mask;
    do
    {
      *(v122 - 15) |= v116;
      *(v122 - 10) |= v116;
      *(v122 - 5) |= v116;
      *v122 |= v116;
      v122 += 20;
      v121 -= 4;
    }
    while ( v121 );
  }
LABEL_219:
  v123 = v95 + 1;
  if ( v95 + 1 < v153 )
  {
    v124 = v152[28] | v152[25] | v152[26];
    v125 = v123;
    v126 = v153 - 2;
    if ( (((_BYTE)v153 + ~(_BYTE)v95) & 1) != 0 )
    {
      v71[v123].mask |= v124;
      v127 = v95 + 2;
      v125 = v123 + 1LL;
      if ( v126 == v95 )
        goto LABEL_226;
    }
    else
    {
      v127 = v95 + 1;
      if ( v126 == v95 )
        goto LABEL_226;
    }
    v128 = &v71[v125 + 1].mask;
    v129 = v153 - v127;
    do
    {
      *(v128 - 5) |= v124;
      *v128 |= v124;
      v128 += 10;
      v129 -= 2;
    }
    while ( v129 );
  }
LABEL_226:
  if ( v117 && v157->props.script == HB_SCRIPT_DEVANAGARI && (int)v158 + 1 < v95 )
  {
    v130 = v158 + 2;
    v131 = (__int64)&v71[(unsigned int)(v158 + 1)].mask;
    do
    {
      if ( v71[v130 - 2].var2.u8[2] == 16 && *(_BYTE *)(v131 + 14) == 4 && (v130 == v95 || v71[v130].var2.u8[2] != 6) )
      {
        v71[v130 - 2].mask |= v152[25];
        *(_DWORD *)v131 |= v152[25];
      }
      v132 = v130 - v95 + 1;
      ++v130;
      v131 += 20;
    }
    while ( v132 != 1 );
  }
  if ( v95 + 2 < v153 && v152[24] )
  {
    LODWORD(v133) = v152[10];
    while ( 1 )
    {
      v155[0] = v71[v123].codepoint;
      v134 = v123 + 1;
      v155[1] = v71[v134].codepoint;
      v135 = (_DWORD)v133 == 0;
      LODWORD(v133) = 0;
      if ( !v135 )
        break;
LABEL_244:
      v52 = v123 + 2 < v153;
      ++v123;
      if ( !v52 )
        goto LABEL_254;
    }
    v136 = 0;
    while ( !hb_ot_layout_lookup_would_substitute_fast(
               v159,
               *(unsigned __int16 *)(*((_QWORD *)v152 + 4) + 8 * v136),
               v155,
               2u,
               *((unsigned __int8 *)v152 + 44)) )
    {
      ++v136;
      v133 = (unsigned int)v152[10];
      if ( v136 >= v133 )
      {
        v71 = v150;
        goto LABEL_244;
      }
    }
    v150[v123].mask |= v152[24];
    v150[(unsigned int)v134].mask |= v152[24];
    v137 = v152[31];
    if ( v137 )
    {
      v138 = v123 + 2;
      if ( v138 < v153 )
      {
        v150[v138].mask |= v137;
        v139 = v138 + 1LL;
        if ( v139 != v153 )
        {
          if ( (((_BYTE)v153 + ~(_BYTE)v138) & 1) != 0 )
          {
            v150[v139].mask |= v152[31];
            v139 = v138 + 2LL;
          }
          if ( v153 - 2LL != v138 )
          {
            v140 = v153 - v139;
            v141 = &v150[v139 + 1].mask;
            do
            {
              *(v141 - 5) |= v152[31];
              *v141 |= v152[31];
              v141 += 10;
              v140 -= 2;
            }
            while ( v140 );
          }
        }
      }
    }
  }
LABEL_254:
  v142 = v158;
  LODWORD(v143) = v158 + 1;
  if ( (int)v158 + 1 < v153 )
  {
    v143 = (unsigned int)v143;
    v144 = 96;
    v145 = 202758;
    for ( j = v158; ; ++j )
    {
      if ( (v150[v143].var1.u8[0] & 0x20) != 0 )
        goto LABEL_265;
      v147 = v150[v143].var2.u8[2];
      if ( !_bittest(&v144, v147) )
        goto LABEL_265;
      v148 = (__int64)&v150[j].mask;
      v149 = j;
      if ( (_BYTE)v147 == 5 )
        break;
      while ( v149 > v142 )
      {
LABEL_263:
        if ( (*(_BYTE *)(v148 + 8) & 0x20) == 0 && _bittest(&v145, *(unsigned __int8 *)(v148 + 14)) )
          break;
        v148 -= 20;
        --v149;
        if ( (_BYTE)v147 == 5 )
          goto LABEL_259;
      }
LABEL_265:
      if ( (_DWORD)++v143 == v153 )
        return;
    }
LABEL_259:
    *(_DWORD *)v148 &= ~v152[27];
    if ( v149 <= v142 )
      goto LABEL_265;
    goto LABEL_263;
  }
}


