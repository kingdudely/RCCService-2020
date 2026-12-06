// Address: 0x2705a60 | Name: _ZL20collect_features_useP21hb_ot_shape_planner_t
void __fastcall collect_features_use(hb_ot_shape_planner_t *plan)
{
  hb_ot_map_builder_t::add_pause(&plan->map, 0, setup_syllables);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x6C6F636Cu, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x63636D70u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x6E756B74u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x616B686Eu, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, clear_substitution_flags);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x72706866u, 1u, hb_ot_map_feature_flags_t::F_MANUAL_ZWJ);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, record_rphf);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, clear_substitution_flags);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x70726566u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, record_pref);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x726B7266u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x61627666u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x626C7766u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x68616C66u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x70737466u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x76617475u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x636A6374u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, reorder);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x69736F6Cu, 1u, hb_ot_map_feature_flags_t::F_NONE);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x696E6974u, 1u, hb_ot_map_feature_flags_t::F_NONE);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x6D656469u, 1u, hb_ot_map_feature_flags_t::F_NONE);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x66696E61u, 1u, hb_ot_map_feature_flags_t::F_NONE);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x6D656432u, 1u, hb_ot_map_feature_flags_t::F_NONE);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x66696E32u, 1u, hb_ot_map_feature_flags_t::F_NONE);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x66696E33u, 1u, hb_ot_map_feature_flags_t::F_NONE);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, 0);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x61627673u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x626C7773u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x68616C6Eu,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x70726573u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x70737473u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x64697374u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x6162766Du,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x626C776Du,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
}


// Address: 0x2705d60 | Name: _ZL15data_create_usePK18hb_ot_shape_plan_t
void *__fastcall data_create_use(const hb_ot_shape_plan_t *plan)
{
  _QWORD *v1; // rax
  hb_mask_t _1_mask; // ecx
  _QWORD *v3; // r14
  unsigned __int64 len; // rax
  hb_ot_map_t::feature_map_t *array; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  hb_ot_map_t::feature_map_t *v8; // rax
  hb_script_t script; // eax
  void *arabic; // rax

  v1 = calloc(1u, 0x10u);
  _1_mask = 0;
  if ( !v1 )
    return 0;
  v3 = v1;
  len = plan->map.features.len;
  if ( plan->map.features.len )
  {
    array = plan->map.features.array;
    v6 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = (len + v6) >> 1;
        if ( array[v7].tag <= 0x72706866 )
          break;
        len = (len + v6) >> 1;
        if ( v6 >= v7 )
          goto LABEL_12;
      }
      if ( array[v7].tag == 1919969382 )
        break;
      v6 = v7 + 1;
      if ( v7 + 1 >= len )
        goto LABEL_12;
    }
    v8 = &array[v7];
    if ( v8 )
    {
      _1_mask = v8->_1_mask;
      goto LABEL_13;
    }
LABEL_12:
    _1_mask = 0;
  }
LABEL_13:
  *(_DWORD *)v3 = _1_mask;
  script = plan->props.script;
  if ( script <= (HB_SCRIPT_MENDE_KIKAKUI|0xA0002) )
  {
    if ( script > (HB_SCRIPT_TAI_THAM|0x1000002) )
    {
      if ( script != HB_SCRIPT_MANDAIC && script != HB_SCRIPT_MANICHAEAN )
        return v3;
    }
    else if ( script != HB_SCRIPT_ADLAM && script != HB_SCRIPT_ARABIC )
    {
      return v3;
    }
LABEL_28:
    arabic = data_create_arabic(plan);
    v3[1] = arabic;
    if ( arabic )
      return v3;
    free(v3);
    return 0;
  }
  if ( script > 1349017958 )
  {
    if ( script != HB_SCRIPT_PHAGS_PA && script != HB_SCRIPT_SYRIAC && script != HB_SCRIPT_PSALTER_PAHLAVI )
      return v3;
    goto LABEL_28;
  }
  if ( script == HB_SCRIPT_MONGOLIAN || script == HB_SCRIPT_NKO )
    goto LABEL_28;
  return v3;
}


// Address: 0x2705e70 | Name: _ZL16data_destroy_usePv
void __fastcall data_destroy_use(void *data)
{
  void *v2; // rdi

  v2 = (void *)*((_QWORD *)data + 1);
  if ( v2 )
    data_destroy_arabic(v2);
  free(data);
}


// Address: 0x2705e90 | Name: _ZL13decompose_usePK31hb_ot_shape_normalize_context_tjPjS2_
bool __fastcall decompose_use(
        const hb_ot_shape_normalize_context_t *c,
        hb_codepoint_t ab,
        hb_codepoint_t *a,
        hb_codepoint_t *b)
{
  hb_unicode_funcs_t *unicode; // rdi

  if ( ab == 69935 )
  {
    *a = 69927;
    *b = 69938;
    return 1;
  }
  else if ( ab == 69934 )
  {
    *a = 69927;
    *b = 69937;
    return 1;
  }
  else
  {
    unicode = c->unicode;
    *a = ab;
    *b = 0;
    return unicode->func.decompose(unicode, ab, a, b, unicode->user_data.decompose) != 0;
  }
}


// Address: 0x2705ef0 | Name: _ZL11compose_usePK31hb_ot_shape_normalize_context_tjjPj
bool __fastcall compose_use(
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
  unicode = c->unicode;
  *ab = 0;
  result = 0;
  if ( a )
  {
    if ( b )
      return unicode->func.compose(unicode, a, b, ab, unicode->user_data.compose) != 0;
  }
  return result;
}


// Address: 0x2705f60 | Name: _ZL15setup_masks_usePK18hb_ot_shape_plan_tP11hb_buffer_tP9hb_font_t
void __fastcall setup_masks_use(const hb_ot_shape_plan_t *plan, hb_buffer_t *buffer, hb_font_t *font)
{
  const arabic_shape_plan_t *v4; // rdi
  hb_glyph_info_t *info; // r15
  __int64 v6; // r14
  unsigned __int64 v7; // rbx

  v4 = (const arabic_shape_plan_t *)*((_QWORD *)plan->data + 1);
  if ( v4 )
    setup_masks_arabic_plan(v4, buffer, plan->props.script);
  if ( buffer->len )
  {
    info = buffer->info;
    v6 = 20LL * buffer->len;
    v7 = 0;
    do
    {
      info[v7 / 0x14].var2.u8[2] = hb_use_get_categories(info[v7 / 0x14].codepoint);
      v7 += 20LL;
    }
    while ( v6 != v7 );
  }
}


// Address: 0x2705fd0 | Name: _ZL15setup_syllablesPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t_1
void __fastcall setup_syllables(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  unsigned int len; // r11d
  unsigned int v5; // r12d
  int v6; // eax
  int v7; // r9d
  unsigned int v8; // r14d
  unsigned int v9; // r13d
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  uint8_t v17; // cl
  __int64 v18; // r15
  char v19; // bp
  unsigned __int64 v20; // r12
  __int64 v21; // rbp
  uint8_t *v22; // rbx
  __int64 v23; // rbp
  __int64 v24; // rdi
  __int64 v25; // rsi
  uint8_t *v26; // rbx
  uint8_t v27; // cl
  __int64 v28; // r15
  char v29; // bp
  unsigned __int64 v30; // r12
  __int64 v31; // rbp
  uint8_t *v32; // rsi
  __int64 v33; // rbp
  __int64 v34; // rdi
  __int64 v35; // rbx
  uint8_t *v36; // rsi
  uint8_t v37; // cl
  __int64 v38; // r15
  char v39; // bp
  unsigned __int64 v40; // r12
  __int64 v41; // rbp
  uint8_t *v42; // rsi
  __int64 v43; // rbp
  __int64 v44; // rdi
  __int64 v45; // rbx
  uint8_t *v46; // rsi
  uint8_t v47; // cl
  __int64 v48; // r14
  uint8_t *v49; // rbp
  __int64 v50; // rdi
  __int64 v51; // rbx
  uint8_t *v52; // rsi
  uint8_t v53; // cl
  __int64 v54; // r15
  char v55; // bp
  unsigned __int64 v56; // r12
  __int64 v57; // rbp
  const hb_ot_shape_plan_t *v58; // rdi
  uint8_t *v59; // rsi
  __int64 v60; // rbp
  __int64 v61; // r8
  __int64 v62; // rbx
  uint8_t *v63; // rsi
  uint8_t v64; // cl
  __int64 v65; // r14
  uint8_t *v66; // rbp
  __int64 v67; // rdi
  __int64 v68; // rbx
  uint8_t *v69; // rsi
  uint8_t v70; // cl
  __int64 v71; // r15
  char v72; // bp
  unsigned __int64 v73; // r12
  __int64 v74; // rbp
  uint8_t *v75; // rsi
  __int64 v76; // rbp
  __int64 v77; // rdi
  __int64 v78; // rbx
  uint8_t *v79; // rsi
  uint8_t v80; // cl
  __int64 v81; // r14
  uint8_t *v82; // rbp
  __int64 v83; // rdi
  __int64 v84; // rbx
  uint8_t *v85; // rsi
  uint8_t v86; // cl
  __int64 v87; // r14
  uint8_t *v88; // rbp
  __int64 v89; // rdi
  __int64 v90; // rbx
  uint8_t *v91; // rsi
  uint8_t v92; // cl
  __int64 v93; // r14
  uint8_t *v94; // rbp
  __int64 v95; // rdi
  __int64 v96; // rbx
  uint8_t *v97; // rsi
  uint8_t v98; // cl
  __int64 v99; // r14
  uint8_t *v100; // rbp
  __int64 v101; // rdi
  __int64 v102; // rbx
  uint8_t *v103; // rsi
  uint8_t v104; // cl
  __int64 v105; // r14
  uint8_t *v106; // rbp
  __int64 v107; // rdi
  __int64 v108; // rbx
  uint8_t *v109; // rsi
  uint8_t v110; // cl
  __int64 v111; // r14
  uint8_t *v112; // rbp
  __int64 v113; // rdi
  __int64 v114; // rbx
  uint8_t *v115; // rsi
  _QWORD *data; // r8
  int v117; // ecx
  unsigned int v118; // esi
  hb_glyph_info_t *v119; // rbx
  unsigned int v120; // edi
  unsigned int v121; // eax
  unsigned int v122; // r14d
  __int64 v123; // r15
  int v124; // eax
  unsigned int v125; // eax
  __int64 v126; // rbp
  unsigned __int64 v127; // r13
  __int64 v128; // rax
  hb_mask_t *p_mask; // rdx
  __int64 v130; // rax
  __int64 v131; // rdi
  __int64 v132; // rbp
  hb_mask_t *v133; // rax
  unsigned int v134; // edi
  hb_mask_t global_mask; // r8d
  unsigned __int64 v136; // rax
  hb_ot_map_t::feature_map_t *array; // rsi
  unsigned __int64 v138; // rbp
  unsigned __int64 v139; // rdi
  unsigned __int64 v140; // rdx
  int v141; // edi
  hb_ot_map_t::feature_map_t *v142; // rcx
  hb_mask_t _1_mask; // edi
  unsigned __int64 v144; // rbp
  unsigned __int64 v145; // rbx
  unsigned __int64 v146; // rdx
  hb_ot_map_t::feature_map_t *v147; // rcx
  hb_mask_t v148; // ebp
  unsigned __int64 v149; // rbx
  int v150; // ebp
  unsigned __int64 v151; // rdi
  unsigned __int64 v152; // rdx
  hb_ot_map_t::feature_map_t *v153; // rcx
  hb_mask_t v154; // edi
  unsigned __int64 v155; // rbx
  unsigned __int64 v156; // rdx
  hb_ot_map_t::feature_map_t *v157; // rax
  hb_mask_t v158; // edx
  hb_mask_t v159; // ebp
  int v160; // ebp
  unsigned int v161; // ecx
  int v162; // ebp
  hb_glyph_info_t *v163; // rdx
  uint8_t v164; // al
  unsigned int v165; // esi
  unsigned int v166; // edi
  hb_mask_t *v167; // r8
  unsigned int v168; // r14d
  unsigned int v169; // r12d
  int v170; // r9d
  unsigned int v171; // esi
  unsigned int v172; // r10d
  __int64 v173; // r15
  int v174; // edi
  __int64 v175; // rbx
  char v176; // al
  unsigned __int64 v177; // rsi
  __int64 v178; // rsi
  int *v179; // rbx
  int v180; // ebx
  __int64 v181; // rdi
  int *v182; // rsi
  unsigned int v183; // esi
  hb_glyph_info_t *info; // [rsp+0h] [rbp-58h]
  const hb_ot_shape_plan_t *v185; // [rsp+0h] [rbp-58h]
  __int64 v187; // [rsp+10h] [rbp-48h]
  hb_mask_t v188; // [rsp+18h] [rbp-40h]
  hb_mask_t v189; // [rsp+1Ch] [rbp-3Ch]

  info = buffer->info;
  len = buffer->len;
  v5 = 0;
  v6 = 1;
  v7 = 1;
  v8 = 0;
  v9 = 0;
  if ( !len )
    goto LABEL_133;
LABEL_2:
  v10 = v6;
  v11 = _use_syllable_machine_index_offsets[v6];
  v12 = _use_syllable_machine_key_spans[v10];
  v13 = _use_syllable_machine_trans_keys[2 * v10];
  v14 = info[v9].var2.u8[2];
  if ( (unsigned __int8)v14 >= (unsigned __int8)v13
    && (unsigned __int8)v14 <= _use_syllable_machine_trans_keys[2 * v10 + 1] )
  {
    v12 = v14 - v13;
  }
  v15 = _use_syllable_machine_indicies[v12 + v11];
  while ( 1 )
  {
    v16 = 0x1899FFFFC3F3FEACLL;
    if ( !_bittest64(&v16, v15) )
    {
      switch ( v15 )
      {
        case 0uLL:
          if ( v5 < v8 )
          {
            v17 = (16 * v7) | 6;
            v18 = v5;
            v19 = v8 - v5;
            v20 = v8 + ~(unsigned __int64)v5;
            v21 = v19 & 7;
            if ( v21 )
            {
              v22 = &info[v18].var1.u8[3];
              v23 = -v21;
              v24 = 0;
              do
              {
                *v22 = v17;
                --v24;
                v22 += 20;
              }
              while ( v23 != v24 );
              v18 -= v24;
            }
            if ( v20 >= 7 )
            {
              v25 = v8 - v18;
              v26 = &info[v18 + 7].var1.u8[3];
              do
              {
                *(v26 - 140) = v17;
                *(v26 - 120) = v17;
                *(v26 - 100) = v17;
                *(v26 - 80) = v17;
                *(v26 - 60) = v17;
                *(v26 - 40) = v17;
                *(v26 - 20) = v17;
                *v26 = v17;
                v26 += 160;
                v25 -= 8;
              }
              while ( v25 );
            }
          }
          if ( ++v7 == 16 )
            v7 = 1;
          v9 = v8 - 1;
          v5 = v8;
          break;
        case 1uLL:
        case 8uLL:
        case 0x12uLL:
        case 0x13uLL:
        case 0x38uLL:
          v8 = v9 + 1;
          break;
        case 4uLL:
          v8 = v9 + 1;
          if ( v5 < v9 + 1 )
          {
            v27 = (16 * v7) | 7;
            v28 = v5;
            v29 = v8 - v5;
            v30 = v8 + ~(unsigned __int64)v5;
            v31 = v29 & 7;
            if ( v31 )
            {
              v32 = &info[v28].var1.u8[3];
              v33 = -v31;
              v34 = 0;
              do
              {
                *v32 = v27;
                --v34;
                v32 += 20;
              }
              while ( v33 != v34 );
              v28 -= v34;
            }
            if ( v30 >= 7 )
            {
              v35 = v8 - v28;
              v36 = &info[v28 + 7].var1.u8[3];
              do
              {
                *(v36 - 140) = v27;
                *(v36 - 120) = v27;
                *(v36 - 100) = v27;
                *(v36 - 80) = v27;
                *(v36 - 60) = v27;
                *(v36 - 40) = v27;
                *(v36 - 20) = v27;
                *v36 = v27;
                v36 += 160;
                v35 -= 8;
              }
              while ( v35 );
            }
          }
          goto LABEL_73;
        case 6uLL:
          v8 = v9 + 1;
          if ( v5 < v9 + 1 )
          {
            v37 = (16 * v7) | 6;
            v38 = v5;
            v39 = v8 - v5;
            v40 = v8 + ~(unsigned __int64)v5;
            v41 = v39 & 7;
            if ( v41 )
            {
              v42 = &info[v38].var1.u8[3];
              v43 = -v41;
              v44 = 0;
              do
              {
                *v42 = v37;
                --v44;
                v42 += 20;
              }
              while ( v43 != v44 );
              v38 -= v44;
            }
            if ( v40 >= 7 )
            {
              v45 = v8 - v38;
              v46 = &info[v38 + 7].var1.u8[3];
              do
              {
                *(v46 - 140) = v37;
                *(v46 - 120) = v37;
                *(v46 - 100) = v37;
                *(v46 - 80) = v37;
                *(v46 - 60) = v37;
                *(v46 - 40) = v37;
                *(v46 - 20) = v37;
                *v46 = v37;
                v46 += 160;
                v45 -= 8;
              }
              while ( v45 );
            }
          }
          goto LABEL_73;
        case 0x1AuLL:
          if ( v5 < v9 )
          {
            v47 = 16 * v7;
            v48 = v5;
            if ( (((_BYTE)v9 - (_BYTE)v5) & 7) != 0 )
            {
              v49 = &info[v5].var1.u8[3];
              v50 = 0;
              do
              {
                *v49 = v47;
                --v50;
                v49 += 20;
              }
              while ( -(__int64)(((_BYTE)v9 - (_BYTE)v5) & 7) != v50 );
              v48 = v5 - v50;
            }
            if ( v9 + ~(unsigned __int64)v5 >= 7 )
            {
              v51 = v9 - v48;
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
          goto LABEL_129;
        case 0x1BuLL:
          v8 = v9 + 1;
          if ( v5 < v9 + 1 )
          {
            v53 = 16 * v7;
            v54 = v5;
            v55 = v8 - v5;
            v56 = v8 + ~(unsigned __int64)v5;
            v57 = v55 & 7;
            if ( v57 )
            {
              v58 = plan;
              v59 = &info[v54].var1.u8[3];
              v60 = -v57;
              v61 = 0;
              do
              {
                *v59 = v53;
                --v61;
                v59 += 20;
              }
              while ( v60 != v61 );
              v54 -= v61;
              plan = v58;
            }
            if ( v56 >= 7 )
            {
              v62 = v8 - v54;
              v63 = &info[v54 + 7].var1.u8[3];
              do
              {
                *(v63 - 140) = v53;
                *(v63 - 120) = v53;
                *(v63 - 100) = v53;
                *(v63 - 80) = v53;
                *(v63 - 60) = v53;
                *(v63 - 40) = v53;
                *(v63 - 20) = v53;
                *v63 = v53;
                v63 += 160;
                v62 -= 8;
              }
              while ( v62 );
            }
          }
          goto LABEL_73;
        case 0x1CuLL:
          if ( v5 < v9 )
          {
            v64 = (16 * v7) | 2;
            v65 = v5;
            if ( (((_BYTE)v9 - (_BYTE)v5) & 7) != 0 )
            {
              v66 = &info[v5].var1.u8[3];
              v67 = 0;
              do
              {
                *v66 = v64;
                --v67;
                v66 += 20;
              }
              while ( -(__int64)(((_BYTE)v9 - (_BYTE)v5) & 7) != v67 );
              v65 = v5 - v67;
            }
            if ( v9 + ~(unsigned __int64)v5 >= 7 )
            {
              v68 = v9 - v65;
              v69 = &info[v65 + 7].var1.u8[3];
              do
              {
                *(v69 - 140) = v64;
                *(v69 - 120) = v64;
                *(v69 - 100) = v64;
                *(v69 - 80) = v64;
                *(v69 - 60) = v64;
                *(v69 - 40) = v64;
                *(v69 - 20) = v64;
                *v69 = v64;
                v69 += 160;
                v68 -= 8;
              }
              while ( v68 );
            }
          }
          goto LABEL_129;
        case 0x1DuLL:
          v8 = v9 + 1;
          if ( v5 < v9 + 1 )
          {
            v70 = (16 * v7) | 2;
            v71 = v5;
            v72 = v8 - v5;
            v73 = v8 + ~(unsigned __int64)v5;
            v74 = v72 & 7;
            if ( v74 )
            {
              v75 = &info[v71].var1.u8[3];
              v76 = -v74;
              v77 = 0;
              do
              {
                *v75 = v70;
                --v77;
                v75 += 20;
              }
              while ( v76 != v77 );
              v71 -= v77;
            }
            if ( v73 >= 7 )
            {
              v78 = v8 - v71;
              v79 = &info[v71 + 7].var1.u8[3];
              do
              {
                *(v79 - 140) = v70;
                *(v79 - 120) = v70;
                *(v79 - 100) = v70;
                *(v79 - 80) = v70;
                *(v79 - 60) = v70;
                *(v79 - 40) = v70;
                *(v79 - 20) = v70;
                *v79 = v70;
                v79 += 160;
                v78 -= 8;
              }
              while ( v78 );
            }
          }
LABEL_73:
          if ( ++v7 == 16 )
            v7 = 1;
          v5 = v8;
          break;
        case 0x31uLL:
          if ( v5 < v9 )
          {
            v80 = (16 * v7) | 1;
            v81 = v5;
            if ( (((_BYTE)v9 - (_BYTE)v5) & 7) != 0 )
            {
              v82 = &info[v5].var1.u8[3];
              v83 = 0;
              do
              {
                *v82 = v80;
                --v83;
                v82 += 20;
              }
              while ( -(__int64)(((_BYTE)v9 - (_BYTE)v5) & 7) != v83 );
              v81 = v5 - v83;
            }
            if ( v9 + ~(unsigned __int64)v5 >= 7 )
            {
              v84 = v9 - v81;
              v85 = &info[v81 + 7].var1.u8[3];
              do
              {
                *(v85 - 140) = v80;
                *(v85 - 120) = v80;
                *(v85 - 100) = v80;
                *(v85 - 80) = v80;
                *(v85 - 60) = v80;
                *(v85 - 40) = v80;
                *(v85 - 20) = v80;
                *v85 = v80;
                v85 += 160;
                v84 -= 8;
              }
              while ( v84 );
            }
          }
          goto LABEL_129;
        case 0x32uLL:
          if ( v5 < v9 )
          {
            v86 = (16 * v7) | 4;
            v87 = v5;
            if ( (((_BYTE)v9 - (_BYTE)v5) & 7) != 0 )
            {
              v88 = &info[v5].var1.u8[3];
              v89 = 0;
              do
              {
                *v88 = v86;
                --v89;
                v88 += 20;
              }
              while ( -(__int64)(((_BYTE)v9 - (_BYTE)v5) & 7) != v89 );
              v87 = v5 - v89;
            }
            if ( v9 + ~(unsigned __int64)v5 >= 7 )
            {
              v90 = v9 - v87;
              v91 = &info[v87 + 7].var1.u8[3];
              do
              {
                *(v91 - 140) = v86;
                *(v91 - 120) = v86;
                *(v91 - 100) = v86;
                *(v91 - 80) = v86;
                *(v91 - 60) = v86;
                *(v91 - 40) = v86;
                *(v91 - 20) = v86;
                *v91 = v86;
                v91 += 160;
                v90 -= 8;
              }
              while ( v90 );
            }
          }
          goto LABEL_129;
        case 0x35uLL:
          if ( v5 < v9 )
          {
            v92 = (16 * v7) | 3;
            v93 = v5;
            if ( (((_BYTE)v9 - (_BYTE)v5) & 7) != 0 )
            {
              v94 = &info[v5].var1.u8[3];
              v95 = 0;
              do
              {
                *v94 = v92;
                --v95;
                v94 += 20;
              }
              while ( -(__int64)(((_BYTE)v9 - (_BYTE)v5) & 7) != v95 );
              v93 = v5 - v95;
            }
            if ( v9 + ~(unsigned __int64)v5 >= 7 )
            {
              v96 = v9 - v93;
              v97 = &info[v93 + 7].var1.u8[3];
              do
              {
                *(v97 - 140) = v92;
                *(v97 - 120) = v92;
                *(v97 - 100) = v92;
                *(v97 - 80) = v92;
                *(v97 - 60) = v92;
                *(v97 - 40) = v92;
                *(v97 - 20) = v92;
                *v97 = v92;
                v97 += 160;
                v96 -= 8;
              }
              while ( v96 );
            }
          }
          goto LABEL_129;
        case 0x36uLL:
          if ( v5 < v9 )
          {
            v98 = (16 * v7) | 6;
            v99 = v5;
            if ( (((_BYTE)v9 - (_BYTE)v5) & 7) != 0 )
            {
              v100 = &info[v5].var1.u8[3];
              v101 = 0;
              do
              {
                *v100 = v98;
                --v101;
                v100 += 20;
              }
              while ( -(__int64)(((_BYTE)v9 - (_BYTE)v5) & 7) != v101 );
              v99 = v5 - v101;
            }
            if ( v9 + ~(unsigned __int64)v5 >= 7 )
            {
              v102 = v9 - v99;
              v103 = &info[v99 + 7].var1.u8[3];
              do
              {
                *(v103 - 140) = v98;
                *(v103 - 120) = v98;
                *(v103 - 100) = v98;
                *(v103 - 80) = v98;
                *(v103 - 60) = v98;
                *(v103 - 40) = v98;
                *(v103 - 20) = v98;
                *v103 = v98;
                v103 += 160;
                v102 -= 8;
              }
              while ( v102 );
            }
          }
          goto LABEL_129;
        case 0x39uLL:
          if ( v5 < v9 )
          {
            v104 = (16 * v7) | 7;
            v105 = v5;
            if ( (((_BYTE)v9 - (_BYTE)v5) & 7) != 0 )
            {
              v106 = &info[v5].var1.u8[3];
              v107 = 0;
              do
              {
                *v106 = v104;
                --v107;
                v106 += 20;
              }
              while ( -(__int64)(((_BYTE)v9 - (_BYTE)v5) & 7) != v107 );
              v105 = v5 - v107;
            }
            if ( v9 + ~(unsigned __int64)v5 >= 7 )
            {
              v108 = v9 - v105;
              v109 = &info[v105 + 7].var1.u8[3];
              do
              {
                *(v109 - 140) = v104;
                *(v109 - 120) = v104;
                *(v109 - 100) = v104;
                *(v109 - 80) = v104;
                *(v109 - 60) = v104;
                *(v109 - 40) = v104;
                *(v109 - 20) = v104;
                *v109 = v104;
                v109 += 160;
                v108 -= 8;
              }
              while ( v108 );
            }
          }
          goto LABEL_129;
        case 0x3AuLL:
          if ( v5 < v9 )
          {
            v110 = (16 * v7) | 5;
            v111 = v5;
            if ( (((_BYTE)v9 - (_BYTE)v5) & 7) != 0 )
            {
              v112 = &info[v5].var1.u8[3];
              v113 = 0;
              do
              {
                *v112 = v110;
                --v113;
                v112 += 20;
              }
              while ( -(__int64)(((_BYTE)v9 - (_BYTE)v5) & 7) != v113 );
              v111 = v5 - v113;
            }
            if ( v9 + ~(unsigned __int64)v5 >= 7 )
            {
              v114 = v9 - v111;
              v115 = &info[v111 + 7].var1.u8[3];
              do
              {
                *(v115 - 140) = v110;
                *(v115 - 120) = v110;
                *(v115 - 100) = v110;
                *(v115 - 80) = v110;
                *(v115 - 60) = v110;
                *(v115 - 40) = v110;
                *(v115 - 20) = v110;
                *v115 = v110;
                v115 += 160;
                v114 -= 8;
              }
              while ( v114 );
            }
          }
LABEL_129:
          if ( ++v7 == 16 )
            v7 = 1;
          v5 = v9;
          v8 = v9--;
          break;
        default:
          break;
      }
    }
    v6 = _use_syllable_machine_trans_targs[v15];
    if ( ++v9 != len )
      goto LABEL_2;
LABEL_133:
    if ( v6 == 1 )
      break;
    v15 = _use_syllable_machine_eof_trans[v6] - 1LL;
    v9 = len;
  }
  v185 = plan;
  data = plan->data;
  v117 = *(_DWORD *)data;
  if ( *(_DWORD *)data )
  {
    v118 = buffer->len;
    if ( v118 )
    {
      v119 = buffer->info;
      v120 = 1;
      do
      {
        v121 = v120;
        if ( v120 >= v118 )
          break;
        ++v120;
      }
      while ( v119->var1.u8[3] == v119[v121].var1.u8[3] );
      v122 = 0;
      do
      {
        v123 = v122;
        v122 = v121;
        v124 = 1;
        if ( v119[v123].var2.u8[2] != 18 )
        {
          v124 = v122 - v123;
          if ( v122 - (unsigned int)v123 >= 3 )
            v124 = 3;
        }
        v125 = v123 + v124;
        if ( (unsigned int)v123 < v125 )
        {
          v126 = v125;
          v127 = v125 + ~v123;
          v128 = ((_BYTE)v125 - (_BYTE)v123) & 3;
          if ( v128 )
          {
            p_mask = &v119[v123].mask;
            v130 = -v128;
            v131 = 0;
            do
            {
              *p_mask |= v117;
              --v131;
              p_mask += 5;
            }
            while ( v130 != v131 );
            v123 -= v131;
          }
          if ( v127 >= 3 )
          {
            v132 = v126 - v123;
            v133 = &v119[v123 + 3].mask;
            do
            {
              *(v133 - 15) |= v117;
              *(v133 - 10) |= v117;
              *(v133 - 5) |= v117;
              *v133 |= v117;
              v133 += 20;
              v132 -= 4;
            }
            while ( v132 );
          }
        }
        v134 = v122 + 1;
        do
        {
          v121 = v134;
          if ( v134 >= v118 )
            break;
          ++v134;
        }
        while ( v119[v122].var1.u8[3] == v119[v121].var1.u8[3] );
      }
      while ( v122 < v118 );
    }
  }
  if ( !data[1] )
  {
    global_mask = v185->map.global_mask;
    v136 = v185->map.features.len;
    if ( v185->map.features.len )
    {
      array = v185->map.features.array;
      v138 = 0;
      v139 = v185->map.features.len;
      while ( 1 )
      {
        while ( 1 )
        {
          v140 = (v139 + v138) >> 1;
          if ( array[v140].tag <= 0x69736F6C )
            break;
          v139 = (v139 + v138) >> 1;
          if ( v138 >= v140 )
            goto LABEL_169;
        }
        if ( array[v140].tag == 1769172844 )
          break;
        v138 = v140 + 1;
        if ( v140 + 1 >= v139 )
          goto LABEL_169;
      }
      v142 = &array[v140];
      if ( v142 )
      {
        _1_mask = v142->_1_mask;
        goto LABEL_170;
      }
LABEL_169:
      _1_mask = 0;
LABEL_170:
      v144 = 0;
      if ( _1_mask == global_mask )
        _1_mask = 0;
      LODWORD(v187) = _1_mask;
      v145 = v136;
      while ( 1 )
      {
        while ( 1 )
        {
          v146 = (v145 + v144) >> 1;
          if ( array[v146].tag <= 0x696E6974 )
            break;
          v145 = (v145 + v144) >> 1;
          if ( v144 >= v146 )
            goto LABEL_181;
        }
        if ( array[v146].tag == 1768843636 )
          break;
        v144 = v146 + 1;
        if ( v146 + 1 >= v145 )
          goto LABEL_181;
      }
      v147 = &array[v146];
      if ( v147 )
      {
        v148 = v147->_1_mask;
        goto LABEL_182;
      }
LABEL_181:
      v148 = 0;
LABEL_182:
      v149 = 0;
      if ( v148 == global_mask )
        v148 = 0;
      HIDWORD(v187) = v148;
      v150 = _1_mask | v148;
      v151 = v136;
      while ( 1 )
      {
        while ( 1 )
        {
          v152 = (v151 + v149) >> 1;
          if ( array[v152].tag <= 0x6D656469 )
            break;
          v151 = (v151 + v149) >> 1;
          if ( v149 >= v152 )
            goto LABEL_193;
        }
        if ( array[v152].tag == 1835361385 )
          break;
        v149 = v152 + 1;
        if ( v152 + 1 >= v151 )
          goto LABEL_193;
      }
      v153 = &array[v152];
      if ( v153 )
      {
        v154 = v153->_1_mask;
        goto LABEL_194;
      }
LABEL_193:
      v154 = 0;
LABEL_194:
      v155 = 0;
      if ( v154 == global_mask )
        v154 = 0;
      v188 = v154;
      v141 = v150 | v154;
      while ( 1 )
      {
        while ( 1 )
        {
          v156 = (v136 + v155) >> 1;
          if ( array[v156].tag <= 0x66696E61 )
            break;
          v136 = (v136 + v155) >> 1;
          if ( v155 >= v156 )
            goto LABEL_205;
        }
        if ( array[v156].tag == 1718185569 )
          break;
        v155 = v156 + 1;
        if ( v156 + 1 >= v136 )
          goto LABEL_205;
      }
      v157 = &array[v156];
      if ( v157 )
      {
        v158 = v157->_1_mask;
LABEL_206:
        v159 = 0;
        if ( v158 != global_mask )
          v159 = v158;
        v189 = v159;
        v160 = v141 | v159;
        if ( v160 )
        {
          v161 = buffer->len;
          if ( v161 )
          {
            v162 = ~v160;
            v163 = buffer->info;
            v164 = v163->var1.u8[3];
            v165 = 1;
            do
            {
              v166 = v165;
              if ( v165 >= v161 )
                break;
              ++v165;
            }
            while ( v164 == v163[v166].var1.u8[3] );
            v167 = &v163[1].mask;
            v168 = 4;
            v169 = 0;
            v170 = 94;
            v171 = 0;
            do
            {
              v172 = v169;
              v169 = v166;
              if ( (char)(16 * v164) >> 4 >= 0 )
              {
                if ( _bittest(&v170, v164 & 0xF) )
                {
                  v173 = v172;
                  if ( (v168 == 3 || !v168) && v171 < v172 )
                  {
                    v174 = *((_DWORD *)&v187 + (v168 == 3) + 1);
                    v175 = v171;
                    v176 = v172 - v171;
                    v177 = ~(unsigned __int64)v171;
                    if ( (v176 & 1) != 0 )
                    {
                      v163[v175].mask = v174 | v162 & v163[v175].mask;
                      ++v175;
                    }
                    if ( v172 + v177 )
                    {
                      v178 = v172 - v175;
                      v179 = (int *)&v167[5 * v175];
                      do
                      {
                        *(v179 - 5) = v174 | v162 & *(v179 - 5);
                        *v179 = v174 | v162 & *v179;
                        v179 += 10;
                        v178 -= 2;
                      }
                      while ( v178 );
                    }
                  }
                  v168 = 3 * (v168 == 3 || v168 == 0);
                  if ( v172 < v169 )
                  {
                    v180 = *((_DWORD *)&v187 + v168);
                    if ( (((_BYTE)v169 - (_BYTE)v172) & 1) != 0 )
                    {
                      v163[v172].mask = v180 | v162 & v163[v172].mask;
                      v173 = v172 + 1LL;
                    }
                    if ( v169 + ~(unsigned __int64)v172 )
                    {
                      v181 = v169 - v173;
                      v182 = (int *)&v167[5 * v173];
                      do
                      {
                        *(v182 - 5) = v180 | v162 & *(v182 - 5);
                        *v182 = v180 | v162 & *v182;
                        v182 += 10;
                        v181 -= 2;
                      }
                      while ( v181 );
                    }
                  }
                }
                else
                {
                  v168 = 4;
                }
              }
              v164 = v163[v169].var1.u8[3];
              v183 = v169 + 1;
              do
              {
                v166 = v183;
                if ( v183 >= v161 )
                  break;
                ++v183;
              }
              while ( v164 == v163[v166].var1.u8[3] );
              v171 = v172;
            }
            while ( v169 < v161 );
          }
        }
        return;
      }
    }
    else
    {
      v187 = 0;
      v188 = 0;
      v141 = 0;
    }
LABEL_205:
    v158 = 0;
    goto LABEL_206;
  }
}


// Address: 0x2706f10 | Name: _ZL24clear_substitution_flagsPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall clear_substitution_flags(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  __int64 len; // rsi
  hb_glyph_info_t *info; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  hb_var_int_t *p_var1; // rdi
  __int64 v8; // rsi
  hb_var_int_t *v9; // rcx
  __int64 v10; // rax

  len = buffer->len;
  if ( buffer->len )
  {
    info = buffer->info;
    v5 = len & 3;
    if ( (unsigned __int64)(len - 1) < 3 )
    {
      v6 = 0;
      if ( (len & 3) == 0 )
        return;
      goto LABEL_8;
    }
    p_var1 = &info[3].var1;
    v8 = len - v5;
    v6 = 0;
    do
    {
      p_var1[-15].u8[0] &= ~0x10u;
      p_var1[-10].u8[0] &= ~0x10u;
      p_var1[-5].u8[0] &= ~0x10u;
      p_var1->u8[0] &= ~0x10u;
      v6 += 4;
      p_var1 += 20;
    }
    while ( v8 != v6 );
    if ( v5 )
    {
LABEL_8:
      v9 = &info[v6].var1;
      v10 = -v5;
      do
      {
        v9->u8[0] &= ~0x10u;
        v9 += 5;
        ++v10;
      }
      while ( v10 );
    }
  }
}


// Address: 0x2706f90 | Name: _ZL11record_rphfPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall record_rphf(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  int v3; // r10d
  unsigned int len; // r9d
  hb_glyph_info_t *info; // r11
  unsigned int v6; // esi
  unsigned int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  hb_glyph_info_t *v10; // rsi
  unsigned int v11; // r14d
  uint8_t *v12; // rax
  unsigned int v13; // ebp

  v3 = *(_DWORD *)plan->data;
  if ( v3 )
  {
    len = buffer->len;
    if ( len )
    {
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
      v9 = buffer->len;
      v10 = buffer->info;
      do
      {
        v11 = v7;
        if ( v8 < v7 )
        {
          v12 = &info[v8].var2.u8[2];
          while ( (v3 & info[v8].mask) != 0 )
          {
            if ( (info[v8].var1.u8[0] & 0x10) != 0 )
            {
              *v12 = 18;
              v10 = buffer->info;
              v9 = buffer->len;
              break;
            }
            ++v8;
            v12 += 20;
            if ( v8 >= v11 )
              break;
          }
        }
        v13 = v11 + 1;
        do
        {
          v7 = v13;
          if ( v13 >= v9 )
            break;
          ++v13;
        }
        while ( v10[v11].var1.u8[3] == v10[v7].var1.u8[3] );
        v8 = v11;
      }
      while ( v11 < len );
    }
  }
}


// Address: 0x27070a0 | Name: _ZL11record_prefPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall record_pref(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  unsigned int len; // r9d
  hb_glyph_info_t *info; // r10
  unsigned int v5; // esi
  unsigned int v6; // eax
  unsigned int v7; // esi
  unsigned int v8; // ebp
  hb_glyph_info_t *v9; // rbx
  unsigned int v10; // r11d
  uint8_t *v11; // rax
  unsigned int v12; // esi

  len = buffer->len;
  if ( len )
  {
    info = buffer->info;
    v5 = 1;
    do
    {
      v6 = v5;
      if ( v5 >= len )
        break;
      ++v5;
    }
    while ( info->var1.u8[3] == info[v6].var1.u8[3] );
    v7 = 0;
    v8 = buffer->len;
    v9 = buffer->info;
    do
    {
      v10 = v6;
      if ( v7 < v6 )
      {
        v11 = &info[v7].var2.u8[2];
        while ( (info[v7].var1.u8[0] & 0x10) == 0 )
        {
          ++v7;
          v11 += 20;
          if ( v7 >= v10 )
            goto LABEL_12;
        }
        *v11 = 22;
        v9 = buffer->info;
        v8 = buffer->len;
      }
LABEL_12:
      v12 = v10 + 1;
      do
      {
        v6 = v12;
        if ( v12 >= v8 )
          break;
        ++v12;
      }
      while ( v9[v10].var1.u8[3] == v9[v6].var1.u8[3] );
      v7 = v10;
    }
    while ( v10 < len );
  }
}


// Address: 0x2707180 | Name: _ZL7reorderPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall reorder(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  unsigned int len; // ebp
  hb_glyph_info_t *info; // r13
  int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // eax
  int v9; // ebp
  hb_glyph_info_t *v10; // rcx
  __int64 v11; // rsi
  int v12; // r15d
  hb_glyph_info_t *v13; // rax
  __int64 v14; // rcx
  hb_glyph_info_t *v15; // rsi
  __int64 v16; // rdx
  unsigned int v17; // ecx
  hb_glyph_info_t *v18; // rax
  __int64 idx; // rcx
  hb_glyph_info_t *out_info; // rsi
  __int64 out_len; // rdx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  __int64 v24; // r8
  unsigned int v25; // r12d
  unsigned int v26; // ecx
  __int64 v27; // rbx
  hb_glyph_info_t *v28; // r10
  __int64 v29; // rbp
  unsigned __int64 v30; // r14
  int v31; // ecx
  unsigned int v32; // eax
  __int64 v33; // r15
  hb_var_int_t *p_var1; // rdx
  unsigned int v35; // eax
  uint8_t v36; // cl
  bool v37; // cf
  __int64 v38; // r15
  uint8_t *v39; // r12
  unsigned int v40; // ebx
  uint8_t v41; // cl
  int v42; // eax
  __int16 v43; // cx
  __int64 v44; // rax
  unsigned int v45; // esi
  unsigned int v46; // edx
  hb_glyph_info_t *v47; // rdi
  __int64 v48; // rcx
  __int64 v49; // rdx
  uint8_t *v50; // rsi
  __int64 v51; // rax
  uint8_t *v52; // rax
  __int64 v53; // rcx
  hb_glyph_info_t v54; // [rsp+0h] [rbp-88h] BYREF
  hb_buffer_t *v55; // [rsp+18h] [rbp-70h]
  unsigned int v56[3]; // [rsp+20h] [rbp-68h]
  unsigned int v57; // [rsp+2Ch] [rbp-5Ch]
  hb_glyph_info_t glyph_info; // [rsp+30h] [rbp-58h] BYREF
  hb_glyph_info_t *v59; // [rsp+48h] [rbp-40h]
  __int64 v60; // [rsp+50h] [rbp-38h]

  len = buffer->len;
  if ( !len )
    return;
  info = buffer->info;
  v6 = 0;
  while ( (info[v6].var1.u8[3] & 0xF) != 6 )
  {
    if ( ++v6 >= len )
      goto LABEL_41;
  }
  memset(&v54, 0, sizeof(v54));
  if ( font->klass->get.f.nominal_glyph(
         font,
         font->user_data,
         9676,
         (hb_codepoint_t *)&v54,
         font->klass->user_data.nominal_glyph) )
  {
    v54.var2.u8[2] = hb_use_get_categories(0x25CCu);
    hb_buffer_t::clear_output(buffer);
    buffer->idx = 0;
    v7 = buffer->len;
    if ( v7 )
    {
      v8 = 0;
      v9 = 0;
      while ( 1 )
      {
        if ( buffer->in_error )
          goto LABEL_38;
        v10 = buffer->info;
        v11 = v8;
        v12 = v10[v8].var1.u8[3];
        if ( v9 != v12 && (v12 & 0xF) == 6 )
        {
          glyph_info = v54;
          glyph_info.cluster = v10[v8].cluster;
          glyph_info.mask = v10[v8].mask;
          glyph_info.var1.u8[3] = v10[v8].var1.u8[3];
          if ( v8 >= v7 )
          {
LABEL_37:
            hb_buffer_t::output_info(buffer, &glyph_info);
            goto LABEL_20;
          }
          while ( 2 )
          {
            if ( (_BYTE)v12 != v10[v11].var1.u8[3] || v10[v11].var2.u8[2] != 18 )
              goto LABEL_37;
            if ( buffer->have_output )
            {
              if ( buffer->out_info == v10 )
              {
                v22 = v8;
                if ( buffer->out_len == v8 )
                {
LABEL_32:
                  buffer->out_len = v22 + 1;
                  goto LABEL_33;
                }
              }
              if ( hb_buffer_t::make_room_for(buffer, 1u, 1u) )
              {
                v18 = buffer->info;
                idx = buffer->idx;
                out_info = buffer->out_info;
                out_len = buffer->out_len;
                out_info[out_len].var2.u32 = v18[buffer->idx].var2.u32;
                *(_OWORD *)&out_info[out_len].codepoint = *(_OWORD *)&v18[idx].codepoint;
                v8 = buffer->idx;
                v22 = buffer->out_len;
                goto LABEL_32;
              }
              v8 = buffer->idx;
              if ( v8 >= buffer->len )
                goto LABEL_37;
            }
            else
            {
LABEL_33:
              buffer->idx = ++v8;
              if ( v8 >= buffer->len )
                goto LABEL_37;
            }
            if ( buffer->in_error )
              goto LABEL_37;
            v10 = buffer->info;
            v11 = v8;
            continue;
          }
        }
        if ( !buffer->have_output )
          goto LABEL_18;
        if ( buffer->out_info == v10 )
        {
          v17 = v8;
          if ( buffer->out_len == v8 )
            goto LABEL_17;
        }
        if ( hb_buffer_t::make_room_for(buffer, 1u, 1u) )
          break;
LABEL_19:
        v12 = v9;
LABEL_20:
        v8 = buffer->idx;
        v7 = buffer->len;
        v9 = v12;
        if ( v8 >= v7 )
          goto LABEL_38;
      }
      v13 = buffer->info;
      v14 = buffer->idx;
      v15 = buffer->out_info;
      v16 = buffer->out_len;
      v15[v16].var2.u32 = v13[buffer->idx].var2.u32;
      *(_OWORD *)&v15[v16].codepoint = *(_OWORD *)&v13[v14].codepoint;
      v8 = buffer->idx;
      v17 = buffer->out_len;
LABEL_17:
      buffer->out_len = v17 + 1;
LABEL_18:
      buffer->idx = v8 + 1;
      goto LABEL_19;
    }
LABEL_38:
    hb_buffer_t::swap_buffers(buffer);
  }
  len = buffer->len;
  if ( !len )
    return;
  info = buffer->info;
LABEL_41:
  v55 = buffer;
  v23 = 1;
  do
  {
    v24 = v23;
    if ( v23 >= len )
      break;
    ++v23;
  }
  while ( info->var1.u8[3] == info[(unsigned int)v24].var1.u8[3] );
  v59 = info;
  v25 = 0;
  v57 = len;
  do
  {
    v30 = v25;
    v29 = 5LL * v25;
    v31 = 70;
    if ( !_bittest(&v31, info[v25].var1.u8[3] & 0xF) )
      goto LABEL_80;
    if ( (unsigned int)v24 - v25 >= 2 && info[v25].var2.u8[2] == 18 )
    {
      v32 = v25 + 1;
      if ( v25 + 1 < (unsigned int)v24 )
      {
        v28 = &info[v25];
        v33 = v32;
        p_var1 = &info[v32].var1;
        v35 = v25;
        while ( 1 )
        {
          v27 = v35 + 1;
          v36 = info[v27].var2.u8[2];
          if ( v36 <= 0x1Fu && ((1 << v36) & 0x22) != 0 )
            break;
          if ( v36 == 12 )
          {
            v26 = info[v27].var1.u16[0];
            if ( (v26 & 0x20) == 0 )
              goto LABEL_47;
          }
          p_var1 += 5;
          v37 = v35 + 2 < (unsigned int)v24;
          ++v35;
          if ( !v37 )
            goto LABEL_62;
        }
        if ( v36 != 12 )
          goto LABEL_48;
        v26 = p_var1->u16[0];
LABEL_47:
        LODWORD(v27) = (__int16)(((v26 >> 5) & 1) - 1) + v35 + 1;
LABEL_48:
        v60 = 5LL * v25;
        *(_QWORD *)v56 = v24;
        if ( (_DWORD)v27 + 1 - v25 >= 2 )
        {
          hb_buffer_t::merge_clusters_impl(v55, v25, v27 + 1);
          v28 = &info[v25];
        }
        v54 = *v28;
        memmove(v28, &info[v33], 20LL * ((unsigned int)v27 - v25));
        info[(unsigned int)v27] = v54;
        v24 = *(_QWORD *)v56;
        v29 = v60;
        if ( v56[0] <= v25 )
          goto LABEL_80;
LABEL_63:
        v38 = (unsigned int)v24;
        v39 = &info->var2.u8[4 * v29 + 2];
        v40 = v24;
        *(_QWORD *)v56 = v24;
        while ( 1 )
        {
          v41 = *v39;
          v42 = 1 << *v39;
          if ( *v39 >= 0x20u )
            v42 = 0;
          if ( (v42 & 0x22) != 0 )
          {
            if ( v41 != 12 )
            {
              v40 = v30;
              goto LABEL_79;
            }
            v43 = *((_WORD *)v39 - 3);
          }
          else if ( v41 != 12 || (v43 = *((_WORD *)v39 - 3), (v43 & 0x20) != 0) )
          {
            if ( (v42 & 0xC00000) != 0
              && v30 > v40
              && ((unsigned __int8)(*(v39 - 4) & 0x10) >> 4) | ((*(v39 - 4) & 0xF) == 0) )
            {
              if ( (unsigned int)v30 - v40 + 1 >= 2 )
                hb_buffer_t::merge_clusters_impl(v55, v40, v30 + 1);
              v54 = *(hb_glyph_info_t *)(v39 - 18);
              memmove(&info[v40 + 1], &info[v40], 20LL * ((unsigned int)v30 - v40));
              info[v40] = v54;
              LODWORD(v24) = v56[0];
            }
            goto LABEL_79;
          }
          v40 = v30 + ((v43 & 0x20) == 0);
LABEL_79:
          ++v30;
          v39 += 20;
          if ( v38 == v30 )
            goto LABEL_80;
        }
      }
    }
LABEL_62:
    if ( (unsigned int)v24 > v25 )
      goto LABEL_63;
LABEL_80:
    info = v55->info;
    v44 = v55->len;
    v45 = v24 + 1;
    do
    {
      v46 = v45;
      if ( v45 >= (unsigned int)v44 )
        break;
      ++v45;
    }
    while ( info[(unsigned int)v24].var1.u8[3] == info[v46].var1.u8[3] );
    v25 = v24;
    v37 = (unsigned int)v24 < v57;
    v24 = v46;
  }
  while ( v37 );
  v47 = v59;
  if ( !(_DWORD)v44 )
    return;
  v48 = v44 & 7;
  if ( (unsigned __int64)(v44 - 1) < 7 )
  {
    v49 = 0;
    if ( (v44 & 7) == 0 )
      return;
    goto LABEL_91;
  }
  v50 = &v59[7].var1.u8[3];
  v51 = v44 - v48;
  v49 = 0;
  do
  {
    *(v50 - 140) = 0;
    *(v50 - 120) = 0;
    *(v50 - 100) = 0;
    *(v50 - 80) = 0;
    *(v50 - 60) = 0;
    *(v50 - 40) = 0;
    *(v50 - 20) = 0;
    *v50 = 0;
    v49 += 8;
    v50 += 160;
  }
  while ( v51 != v49 );
  if ( v48 )
  {
LABEL_91:
    v52 = &v47[v49].var1.u8[3];
    v53 = -v48;
    do
    {
      *v52 = 0;
      v52 += 20;
      ++v53;
    }
    while ( v53 );
  }
}


