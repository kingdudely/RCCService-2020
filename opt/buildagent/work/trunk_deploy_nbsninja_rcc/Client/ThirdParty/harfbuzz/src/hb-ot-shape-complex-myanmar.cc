// Address: 0x27043a0 | Name: _ZL24collect_features_myanmarP21hb_ot_shape_planner_t
void __fastcall collect_features_myanmar(hb_ot_shape_planner_t *plan)
{
  hb_ot_map_builder_t::add_pause(&plan->map, 0, setup_syllables);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x6C6F636Cu, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x63636D70u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, initial_reordering);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x72706866u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, 0);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x70726566u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, 0);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x626C7766u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, 0);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x70737466u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, 0);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, final_reordering);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x70726573u,
    1u,
    hb_ot_map_feature_flags_t::F_MANUAL_ZWJ|hb_ot_map_feature_flags_t::F_GLOBAL);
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


// Address: 0x2704540 | Name: _ZL25override_features_myanmarP21hb_ot_shape_planner_t
void __fastcall override_features_myanmar(hb_ot_shape_planner_t *plan)
{
  hb_ot_map_builder_t::add_feature(&plan->map, 0x6C696761u, 0, hb_ot_map_feature_flags_t::F_GLOBAL);
}


// Address: 0x2704560 | Name: _ZL19setup_masks_myanmarPK18hb_ot_shape_plan_tP11hb_buffer_tP9hb_font_t
void __fastcall setup_masks_myanmar(const hb_ot_shape_plan_t *plan, hb_buffer_t *buffer, hb_font_t *font)
{
  __int64 len; // r14
  hb_glyph_info_t *info; // rbx

  len = buffer->len;
  if ( buffer->len )
  {
    info = buffer->info;
    do
    {
      set_myanmar_properties(info++);
      --len;
    }
    while ( len );
  }
}


// Address: 0x27045a0 | Name: _ZL15setup_syllablesPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t_0
void __fastcall setup_syllables(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  hb_glyph_info_t *info; // r8
  unsigned int len; // r11d
  int v5; // r9d
  int v6; // eax
  unsigned int v7; // r15d
  unsigned int v8; // r13d
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  unsigned __int64 v14; // rdi
  __int64 v15; // rax
  unsigned int v16; // r12d
  uint8_t v17; // cl
  __int64 v18; // r14
  char v19; // al
  unsigned __int64 v20; // r15
  __int64 v21; // rax
  uint8_t *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rsi
  __int64 v25; // rbx
  uint8_t *v26; // rax
  uint8_t v27; // cl
  __int64 v28; // r14
  char v29; // al
  unsigned __int64 v30; // r15
  __int64 v31; // rax
  uint8_t *v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rsi
  __int64 v35; // rbx
  uint8_t *v36; // rax
  uint8_t v37; // cl
  __int64 v38; // r14
  char v39; // al
  unsigned __int64 v40; // r15
  __int64 v41; // rax
  uint8_t *v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rsi
  __int64 v45; // rbx
  uint8_t *v46; // rax
  uint8_t v47; // al
  __int64 v48; // r14
  char v49; // si
  unsigned __int64 v50; // r15
  __int64 v51; // rsi
  uint8_t *v52; // rbx
  __int64 v53; // rsi
  __int64 v54; // rdx
  __int64 v55; // rcx
  uint8_t *v56; // rdx
  uint8_t v57; // cl
  __int64 v58; // r14
  char v59; // al
  unsigned __int64 v60; // r15
  __int64 v61; // rax
  uint8_t *v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rsi
  __int64 v65; // rbx
  uint8_t *v66; // rax
  uint8_t v67; // al
  __int64 v68; // r14
  char v69; // si
  unsigned __int64 v70; // r15
  __int64 v71; // rsi
  uint8_t *v72; // rbx
  __int64 v73; // rsi
  __int64 v74; // rdx
  __int64 v75; // rcx
  uint8_t *v76; // rdx
  uint8_t v77; // al
  __int64 v78; // r14
  char v79; // si
  unsigned __int64 v80; // r15
  __int64 v81; // rsi
  uint8_t *v82; // rbx
  __int64 v83; // rsi
  __int64 v84; // rdx
  __int64 v85; // rcx
  uint8_t *v86; // rdx
  uint8_t v87; // cl
  __int64 v88; // r14
  char v89; // al
  unsigned __int64 v90; // r15
  __int64 v91; // rax
  uint8_t *v92; // rdx
  __int64 v93; // rax
  __int64 v94; // rsi
  __int64 v95; // rbx
  uint8_t *v96; // rax

  info = buffer->info;
  len = buffer->len;
  v5 = 1;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( !len )
    goto LABEL_85;
LABEL_2:
  v9 = v6;
  v10 = _myanmar_syllable_machine_index_offsets[v6];
  v11 = _myanmar_syllable_machine_key_spans[v9];
  v12 = _myanmar_syllable_machine_trans_keys[2 * v9];
  v13 = info[v8].var2.u8[2];
  if ( (unsigned __int8)v13 >= (unsigned __int8)v12
    && (unsigned __int8)v13 <= _myanmar_syllable_machine_trans_keys[2 * v9 + 1] )
  {
    v11 = v13 - v12;
  }
  v14 = _myanmar_syllable_machine_indicies[v11 + v10];
  while ( 1 )
  {
    v15 = 0x3FBFFFF6FFFE6LL;
    if ( _bittest64(&v15, v14) )
    {
LABEL_17:
      v16 = v7;
    }
    else
    {
      switch ( v14 )
      {
        case 0uLL:
          v16 = v8 + 1;
          if ( v7 < v8 + 1 )
          {
            v17 = (16 * v5) | 3;
            v18 = v7;
            v19 = v16 - v7;
            v20 = v16 + ~(unsigned __int64)v7;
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
              v25 = v16 - v18;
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
          goto LABEL_82;
        case 3uLL:
          v16 = v8 + 1;
          if ( v7 < v8 + 1 )
          {
            v27 = (16 * v5) | 2;
            v28 = v7;
            v29 = v16 - v7;
            v30 = v16 + ~(unsigned __int64)v7;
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
              v35 = v16 - v28;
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
          goto LABEL_82;
        case 4uLL:
          v16 = v8 + 1;
          if ( v7 < v8 + 1 )
          {
            v37 = (16 * v5) | 3;
            v38 = v7;
            v39 = v16 - v7;
            v40 = v16 + ~(unsigned __int64)v7;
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
              v45 = v16 - v38;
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
          goto LABEL_82;
        case 0x14uLL:
          if ( v7 < v8 )
          {
            v47 = 16 * v5;
            v48 = v7;
            v49 = v8 - v7;
            v50 = v8 + ~(unsigned __int64)v7;
            v51 = v49 & 7;
            if ( v51 )
            {
              v52 = &info[v48].var1.u8[3];
              v53 = -v51;
              v54 = 0;
              do
              {
                *v52 = v47;
                --v54;
                v52 += 20;
              }
              while ( v53 != v54 );
              v48 -= v54;
            }
            if ( v50 >= 7 )
            {
              v55 = v8 - v48;
              v56 = &info[v48 + 7].var1.u8[3];
              do
              {
                *(v56 - 140) = v47;
                *(v56 - 120) = v47;
                *(v56 - 100) = v47;
                *(v56 - 80) = v47;
                *(v56 - 60) = v47;
                *(v56 - 40) = v47;
                *(v56 - 20) = v47;
                *v56 = v47;
                v56 += 160;
                v55 -= 8;
              }
              while ( v55 );
            }
          }
          goto LABEL_71;
        case 0x17uLL:
          v16 = v8 + 1;
          if ( v7 < v8 + 1 )
          {
            v57 = 16 * v5;
            v58 = v7;
            v59 = v16 - v7;
            v60 = v16 + ~(unsigned __int64)v7;
            v61 = v59 & 7;
            if ( v61 )
            {
              v62 = &info[v58].var1.u8[3];
              v63 = -v61;
              v64 = 0;
              do
              {
                *v62 = v57;
                --v64;
                v62 += 20;
              }
              while ( v63 != v64 );
              v58 -= v64;
            }
            if ( v60 >= 7 )
            {
              v65 = v16 - v58;
              v66 = &info[v58 + 7].var1.u8[3];
              do
              {
                *(v66 - 140) = v57;
                *(v66 - 120) = v57;
                *(v66 - 100) = v57;
                *(v66 - 80) = v57;
                *(v66 - 60) = v57;
                *(v66 - 40) = v57;
                *(v66 - 20) = v57;
                *v66 = v57;
                v66 += 160;
                v65 -= 8;
              }
              while ( v65 );
            }
          }
          goto LABEL_82;
        case 0x2AuLL:
          if ( v7 < v8 )
          {
            v67 = (16 * v5) | 2;
            v68 = v7;
            v69 = v8 - v7;
            v70 = v8 + ~(unsigned __int64)v7;
            v71 = v69 & 7;
            if ( v71 )
            {
              v72 = &info[v68].var1.u8[3];
              v73 = -v71;
              v74 = 0;
              do
              {
                *v72 = v67;
                --v74;
                v72 += 20;
              }
              while ( v73 != v74 );
              v68 -= v74;
            }
            if ( v70 >= 7 )
            {
              v75 = v8 - v68;
              v76 = &info[v68 + 7].var1.u8[3];
              do
              {
                *(v76 - 140) = v67;
                *(v76 - 120) = v67;
                *(v76 - 100) = v67;
                *(v76 - 80) = v67;
                *(v76 - 60) = v67;
                *(v76 - 40) = v67;
                *(v76 - 20) = v67;
                *v76 = v67;
                v76 += 160;
                v75 -= 8;
              }
              while ( v75 );
            }
          }
          goto LABEL_71;
        case 0x32uLL:
          if ( v7 < v8 )
          {
            v77 = (16 * v5) | 3;
            v78 = v7;
            v79 = v8 - v7;
            v80 = v8 + ~(unsigned __int64)v7;
            v81 = v79 & 7;
            if ( v81 )
            {
              v82 = &info[v78].var1.u8[3];
              v83 = -v81;
              v84 = 0;
              do
              {
                *v82 = v77;
                --v84;
                v82 += 20;
              }
              while ( v83 != v84 );
              v78 -= v84;
            }
            if ( v80 >= 7 )
            {
              v85 = v8 - v78;
              v86 = &info[v78 + 7].var1.u8[3];
              do
              {
                *(v86 - 140) = v77;
                *(v86 - 120) = v77;
                *(v86 - 100) = v77;
                *(v86 - 80) = v77;
                *(v86 - 60) = v77;
                *(v86 - 40) = v77;
                *(v86 - 20) = v77;
                *v86 = v77;
                v86 += 160;
                v85 -= 8;
              }
              while ( v85 );
            }
          }
LABEL_71:
          if ( ++v5 == 16 )
            v5 = 1;
          v16 = v8--;
          break;
        case 0x33uLL:
          v16 = v8 + 1;
          if ( v7 < v8 + 1 )
          {
            v87 = (16 * v5) | 1;
            v88 = v7;
            v89 = v16 - v7;
            v90 = v16 + ~(unsigned __int64)v7;
            v91 = v89 & 7;
            if ( v91 )
            {
              v92 = &info[v88].var1.u8[3];
              v93 = -v91;
              v94 = 0;
              do
              {
                *v92 = v87;
                --v94;
                v92 += 20;
              }
              while ( v93 != v94 );
              v88 -= v94;
            }
            if ( v90 >= 7 )
            {
              v95 = v16 - v88;
              v96 = &info[v88 + 7].var1.u8[3];
              do
              {
                *(v96 - 140) = v87;
                *(v96 - 120) = v87;
                *(v96 - 100) = v87;
                *(v96 - 80) = v87;
                *(v96 - 60) = v87;
                *(v96 - 40) = v87;
                *(v96 - 20) = v87;
                *v96 = v87;
                v96 += 160;
                v95 -= 8;
              }
              while ( v95 );
            }
          }
LABEL_82:
          if ( ++v5 == 16 )
            v5 = 1;
          break;
        default:
          goto LABEL_17;
      }
    }
    v6 = _myanmar_syllable_machine_trans_targs[v14];
    ++v8;
    v7 = v16;
    if ( v8 != len )
      goto LABEL_2;
LABEL_85:
    if ( !v6 )
      break;
    v14 = _myanmar_syllable_machine_eof_trans[v6] - 1LL;
    v8 = len;
  }
}


// Address: 0x2704c00 | Name: _ZL18initial_reorderingPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t_0
void __fastcall initial_reordering(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  unsigned int len; // r13d
  int v5; // ecx
  unsigned int idx; // eax
  int v7; // ebp
  hb_glyph_info_t *v8; // rcx
  int v9; // ebx
  hb_glyph_info_t *v10; // rax
  __int64 v11; // rcx
  hb_glyph_info_t *out_info; // rsi
  __int64 out_len; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // esi
  unsigned int v16; // edx
  hb_glyph_info_t *v17; // rax
  unsigned int v18; // esi
  int v19; // r12d
  unsigned int v20; // ecx
  unsigned int v21; // r14d
  __int64 v22; // r9
  unsigned int v23; // ecx
  int v24; // r10d
  unsigned int v25; // edi
  unsigned __int64 v26; // rcx
  uint8_t *v27; // rbp
  unsigned int v28; // r10d
  unsigned int v29; // edi
  uint8_t *v30; // rdx
  __int64 v31; // rdi
  __int64 v32; // rbp
  uint8_t *v33; // rdi
  __int64 v34; // r8
  unsigned __int64 v35; // r9
  uint8_t *v36; // rbp
  __int64 v37; // rbx
  __int64 v38; // rdi
  __int64 v39; // rdx
  uint8_t *v40; // rdi
  unsigned __int64 v41; // rcx
  char *v42; // rax
  int v43; // ebp
  int v44; // edi
  char v45; // bl
  char v46; // dl
  unsigned int v47; // esi
  hb_codepoint_t v48; // [rsp+Ch] [rbp-6Ch] BYREF
  hb_glyph_info_t glyph_info; // [rsp+10h] [rbp-68h] BYREF
  hb_glyph_info_t info; // [rsp+30h] [rbp-48h] BYREF

  len = buffer->len;
  if ( len )
  {
    v5 = 0;
    while ( (buffer->info[v5].var1.u8[3] & 0xF) != 2 )
    {
      if ( ++v5 >= len )
        goto LABEL_24;
    }
    v48 = 0;
    if ( font->klass->get.f.nominal_glyph(font, font->user_data, 9676, &v48, font->klass->user_data.nominal_glyph) )
    {
      *(_OWORD *)&info.mask = 0;
      info.codepoint = 9676;
      set_myanmar_properties(&info);
      info.codepoint = v48;
      hb_buffer_t::clear_output(buffer);
      buffer->idx = 0;
      if ( buffer->len )
      {
        idx = 0;
        v7 = 0;
        while ( 1 )
        {
          if ( buffer->in_error )
            goto LABEL_22;
          v8 = buffer->info;
          v9 = v8[idx].var1.u8[3];
          if ( v7 != v9 && (v9 & 0xF) == 2 )
          {
            glyph_info = info;
            glyph_info.cluster = v8[idx].cluster;
            glyph_info.mask = v8[idx].mask;
            glyph_info.var1.u8[3] = v8[idx].var1.u8[3];
            hb_buffer_t::output_info(buffer, &glyph_info);
            v7 = v9;
            goto LABEL_19;
          }
          if ( !buffer->have_output )
            goto LABEL_18;
          if ( buffer->out_info == v8 )
          {
            v14 = idx;
            if ( buffer->out_len == idx )
              goto LABEL_17;
          }
          if ( hb_buffer_t::make_room_for(buffer, 1u, 1u) )
            break;
LABEL_19:
          idx = buffer->idx;
          if ( idx >= buffer->len )
            goto LABEL_22;
        }
        v10 = buffer->info;
        v11 = buffer->idx;
        out_info = buffer->out_info;
        out_len = buffer->out_len;
        out_info[out_len].var2.u32 = v10[buffer->idx].var2.u32;
        *(_OWORD *)&out_info[out_len].codepoint = *(_OWORD *)&v10[v11].codepoint;
        idx = buffer->idx;
        v14 = buffer->out_len;
LABEL_17:
        buffer->out_len = v14 + 1;
LABEL_18:
        buffer->idx = idx + 1;
        goto LABEL_19;
      }
LABEL_22:
      hb_buffer_t::swap_buffers(buffer);
    }
    len = buffer->len;
    if ( len )
    {
LABEL_24:
      v15 = 1;
      do
      {
        v16 = v15;
        if ( v15 >= len )
          break;
        ++v15;
      }
      while ( buffer->info->var1.u8[3] == buffer->info[v16].var1.u8[3] );
      v17 = buffer->info;
      v18 = 0;
      v19 = 202758;
      v20 = len;
      do
      {
        v21 = v16;
        v22 = v18;
        if ( (v17[v18].var1.u8[3] & 0xD | 2) != 2 )
          goto LABEL_77;
        v23 = v18 + 3;
        v24 = 0;
        if ( v18 + 3 <= v16 && v17[v18].var2.u8[2] == 16 )
        {
          v25 = v18;
          if ( v17[v18 + 1].var2.u8[2] == 18 )
          {
            if ( v17[v18 + 2].var2.u8[2] != 4 )
              v23 = v18;
            v24 = 3 * (v17[v18 + 2].var2.u8[2] == 4);
            v25 = v23;
          }
        }
        else
        {
          v25 = v18;
        }
        LODWORD(v26) = v18;
        if ( v25 < v16 )
        {
          v26 = v25;
          v27 = &v17[v25].var2.u8[2];
          while ( (*(v27 - 6) & 0x20) != 0 || !_bittest(&v19, *v27) )
          {
            ++v26;
            v27 += 20;
            if ( v26 >= v16 )
            {
              LODWORD(v26) = v18;
              break;
            }
          }
        }
        v28 = v18 + v24;
        v29 = v18;
        if ( v28 <= v18 )
        {
          if ( v18 >= (unsigned int)v26 )
            goto LABEL_51;
        }
        else
        {
          if ( (((_BYTE)v28 - (_BYTE)v18) & 7) != 0 )
          {
            v30 = &v17[v18].var2.u8[3];
            v31 = 0;
            do
            {
              *v30 = 5;
              --v31;
              v30 += 20;
            }
            while ( -(__int64)(((_BYTE)v28 - (_BYTE)v18) & 7) != v31 );
            v22 = v18 - v31;
          }
          if ( v28 + ~(unsigned __int64)v18 >= 7 )
          {
            v32 = v28 - v22;
            v33 = &v17[v22 + 7].var2.u8[3];
            do
            {
              *(v33 - 140) = 5;
              *(v33 - 120) = 5;
              *(v33 - 100) = 5;
              *(v33 - 80) = 5;
              *(v33 - 60) = 5;
              *(v33 - 40) = 5;
              *(v33 - 20) = 5;
              *v33 = 5;
              v33 += 160;
              v32 -= 8;
            }
            while ( v32 );
          }
          v29 = v28;
          if ( v28 >= (unsigned int)v26 )
          {
LABEL_51:
            if ( v29 < v21 )
              goto LABEL_52;
            goto LABEL_63;
          }
        }
        v34 = v29;
        v35 = (unsigned int)v26 + ~(unsigned __int64)v29;
        if ( (((_BYTE)v26 - (_BYTE)v29) & 7) != 0 )
        {
          v36 = &v17[v29].var2.u8[3];
          v37 = -(__int64)(((_BYTE)v26 - (_BYTE)v29) & 7);
          v38 = 0;
          do
          {
            *v36 = 3;
            --v38;
            v36 += 20;
          }
          while ( v37 != v38 );
          v34 -= v38;
        }
        if ( v35 >= 7 )
        {
          v39 = (unsigned int)v26 - v34;
          v40 = &v17[v34 + 7].var2.u8[3];
          do
          {
            *(v40 - 140) = 3;
            *(v40 - 120) = 3;
            *(v40 - 100) = 3;
            *(v40 - 80) = 3;
            *(v40 - 60) = 3;
            *(v40 - 40) = 3;
            *(v40 - 20) = 3;
            *v40 = 3;
            v40 += 160;
            v39 -= 8;
          }
          while ( v39 );
        }
        v29 = v26;
        if ( (unsigned int)v26 < v21 )
        {
LABEL_52:
          v17[v29++].var2.u8[3] = 4;
          if ( v29 < v21 )
            goto LABEL_64;
          goto LABEL_76;
        }
LABEL_63:
        if ( v29 < v21 )
        {
LABEL_64:
          v41 = v21 - (unsigned __int64)v29;
          v42 = &v17[v29].var2.i8[3];
          v43 = 5;
          while ( 1 )
          {
            v46 = *(v42 - 1);
            v45 = 3;
            if ( v46 == 22 )
              goto LABEL_72;
            if ( (unsigned __int8)*v42 < 4u )
              goto LABEL_75;
            v44 = 8;
            if ( v43 != 5 )
              break;
            v45 = 8;
            if ( v46 != 27 )
              break;
LABEL_73:
            *v42 = v45;
            v43 = v44;
LABEL_75:
            v42 += 20;
            if ( !--v41 )
              goto LABEL_76;
          }
          if ( v43 == 8 )
          {
            v45 = 7;
            if ( v46 != 10 )
            {
              v45 = (v46 == 27) ^ 9;
              v44 = (v46 == 27) ^ 9;
            }
            goto LABEL_73;
          }
          v45 = v43;
LABEL_72:
          v44 = v43;
          goto LABEL_73;
        }
LABEL_76:
        hb_buffer_t::sort(buffer, v18, v21, compare_myanmar_order);
        v17 = buffer->info;
        v20 = buffer->len;
LABEL_77:
        v47 = v21 + 1;
        do
        {
          v16 = v47;
          if ( v47 >= v20 )
            break;
          ++v47;
        }
        while ( v17[v21].var1.u8[3] == v17[v16].var1.u8[3] );
        v18 = v21;
      }
      while ( v21 < len );
    }
  }
}


// Address: 0x2705160 | Name: _ZL16final_reorderingPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t_0
void __fastcall final_reordering(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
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


// Address: 0x2705200 | Name: _ZL22set_myanmar_propertiesR15hb_glyph_info_t
void __fastcall set_myanmar_properties(hb_glyph_info_t *info)
{
  signed int codepoint; // ebx
  uint16_t categories; // ax
  int v4; // edx
  int v5; // eax
  uint8_t v6; // cl
  unsigned __int64 v7; // rsi
  __int64 v8; // rdi
  unsigned int v9; // ebx
  int v10; // ecx

  codepoint = info->codepoint;
  categories = hb_indic_get_categories(info->codepoint);
  if ( (codepoint & 0xFFFFFFF0) == 0xFE00 )
    v4 = 30;
  else
    v4 = categories & 0x7F;
  v5 = HIBYTE(categories);
  v6 = 1;
  if ( codepoint > 8209 )
  {
    if ( codepoint <= 9675 )
    {
      v9 = codepoint - 8210;
      if ( v9 > 0x10 || (v10 = 65551, !_bittest(&v10, v9)) )
      {
LABEL_21:
        if ( v4 == 7 )
        {
          v6 = 7;
          switch ( (char)v5 )
          {
            case 3:
              LOBYTE(v5) = 2;
              v6 = 28;
              break;
            case 6:
              v6 = 26;
              break;
            case 8:
              v6 = 27;
              break;
            case 11:
              v6 = 29;
              break;
            default:
              goto LABEL_17;
          }
        }
        else
        {
          v6 = v4;
        }
        goto LABEL_17;
      }
    }
    else
    {
      v7 = (unsigned int)(codepoint - 9676);
      if ( (unsigned int)v7 > 0x32 || (v8 = 0x7800000000001LL, !_bittest64(&v8, v7)) )
      {
        if ( (unsigned int)(codepoint - 43636) < 3 )
          goto LABEL_17;
        if ( codepoint == 43643 )
        {
LABEL_12:
          v6 = 25;
          goto LABEL_17;
        }
        goto LABEL_21;
      }
    }
LABEL_16:
    v6 = 11;
    goto LABEL_17;
  }
  if ( codepoint <= 4099 )
  {
    if ( codepoint != 45 && codepoint != 160 && codepoint != 215 )
      goto LABEL_21;
    goto LABEL_16;
  }
  switch ( codepoint )
  {
    case 4100:
    case 4123:
    case 4186:
      v6 = 16;
      break;
    case 4146:
    case 4150:
      v6 = 10;
      break;
    case 4152:
    case 4231:
    case 4232:
    case 4233:
    case 4234:
    case 4235:
    case 4236:
    case 4237:
    case 4239:
    case 4250:
    case 4251:
    case 4252:
      v6 = 8;
      break;
    case 4153:
      v6 = 4;
      break;
    case 4154:
      v6 = 18;
      break;
    case 4155:
    case 4190:
    case 4191:
      v6 = 24;
      break;
    case 4156:
      v6 = 22;
      break;
    case 4157:
    case 4226:
      v6 = 23;
      break;
    case 4158:
    case 4192:
      v6 = 21;
      break;
    case 4160:
    case 4161:
    case 4162:
    case 4163:
    case 4164:
    case 4165:
    case 4166:
    case 4167:
    case 4168:
    case 4169:
    case 4240:
    case 4241:
    case 4242:
    case 4243:
    case 4244:
    case 4245:
    case 4246:
    case 4247:
    case 4248:
    case 4249:
      v6 = 19;
      break;
    case 4170:
    case 4171:
      v6 = 31;
      break;
    case 4174:
      break;
    case 4195:
    case 4196:
    case 4201:
    case 4202:
    case 4203:
    case 4204:
    case 4205:
      goto LABEL_12;
    default:
      goto LABEL_21;
  }
LABEL_17:
  info->var2.u8[2] = v6;
  info->var2.u8[3] = v5;
}


// Address: 0x27053a0 | Name: _ZL21compare_myanmar_orderPK15hb_glyph_info_tS1_
int __fastcall compare_myanmar_order(const hb_glyph_info_t *pa, const hb_glyph_info_t *pb)
{
  uint8_t v2; // al
  bool v3; // cf
  _BOOL8 v4; // rcx
  int result; // eax

  v2 = pa->var2.u8[3];
  v3 = v2 < pb->var2.u8[3];
  v4 = v2 != pb->var2.u8[3];
  result = -1;
  if ( !v3 )
    return v4;
  return result;
}


