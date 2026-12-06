// Address: 0x26fc8d0 | Name: _Z18data_create_arabicPK18hb_ot_shape_plan_t
void *__fastcall data_create_arabic(const hb_ot_shape_plan_t *plan)
{
  void *result; // rax
  bool v2; // zf
  hb_ot_map_t::feature_map_t *array; // r14
  unsigned __int64 len; // r11
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r10
  char v9; // si
  hb_ot_map_t::feature_map_t *v10; // rdx
  __int64 i; // rcx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rdx
  hb_ot_map_t::feature_map_t *v16; // rdx
  hb_tag_t v17; // ebp
  hb_mask_t _1_mask; // edx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdi
  hb_ot_map_t::feature_map_t *v22; // rsi
  char v23; // r9

  result = calloc(1u, 0x30u);
  if ( result )
  {
    v2 = plan->props.script == HB_SCRIPT_ARABIC;
    *((_BYTE *)result + 40) = v2;
    array = plan->map.features.array;
    len = plan->map.features.len;
    if ( plan->map.features.len )
    {
      v5 = 0;
      v6 = plan->map.features.len;
      while ( 1 )
      {
        while ( 1 )
        {
          v7 = (v6 + v5) >> 1;
          if ( array[v7].tag <= 0x73746368 )
            break;
          v6 = (v6 + v5) >> 1;
          if ( v5 >= v7 )
            goto LABEL_13;
        }
        if ( array[v7].tag == 1937007464 )
          break;
        v5 = v7 + 1;
        if ( v7 + 1 >= v6 )
          goto LABEL_13;
      }
      v10 = &array[v7];
      if ( v10 )
        v9 = 2 * (v10->_1_mask != 0);
      else
LABEL_13:
        v9 = 0;
      v8 = len;
    }
    else
    {
      v8 = 0;
      v9 = 0;
    }
    *((_BYTE *)result + 40) = v2 | v9;
    for ( i = 0; i != 7; ++i )
    {
      v17 = arabic_features[i];
      _1_mask = 0;
      if ( (_DWORD)len )
      {
        v19 = 0;
        v20 = v8;
        while ( 1 )
        {
          while ( 1 )
          {
            v21 = (v20 + v19) >> 1;
            if ( array[v21].tag <= v17 )
              break;
            v20 = (v20 + v19) >> 1;
            if ( v19 >= v21 )
              goto LABEL_34;
          }
          if ( array[v21].tag >= v17 )
            break;
          v19 = v21 + 1;
          if ( v21 + 1 >= v20 )
          {
LABEL_34:
            _1_mask = 0;
            goto LABEL_37;
          }
        }
        v22 = &array[v21];
        _1_mask = 0;
        if ( v22 )
          _1_mask = v22->_1_mask;
      }
LABEL_37:
      *((_DWORD *)result + i) = _1_mask;
      v23 = *((_BYTE *)result + 40);
      if ( (v23 & 1) == 0 )
        goto LABEL_38;
      v12 = (0x2CuLL >> i) & 1;
      if ( !(_DWORD)len || v12 )
        goto LABEL_39;
      v13 = 0;
      v14 = v8;
      while ( 1 )
      {
        while ( 1 )
        {
          v15 = (v14 + v13) >> 1;
          if ( array[v15].tag <= v17 )
            break;
          v14 = (v14 + v13) >> 1;
          if ( v13 >= v15 )
            goto LABEL_38;
        }
        if ( array[v15].tag >= v17 )
          break;
        v13 = v15 + 1;
        if ( v15 + 1 >= v14 )
          goto LABEL_38;
      }
      v16 = &array[v15];
      if ( v16 )
        LOBYTE(v12) = *((_BYTE *)v16 + 32) & 1;
      else
LABEL_38:
        LOBYTE(v12) = 0;
LABEL_39:
      *((_BYTE *)result + 40) = v12 | v23 & 0xFE;
    }
  }
  return result;
}


// Address: 0x26fcac0 | Name: _Z19data_destroy_arabicPv
void __fastcall data_destroy_arabic(void *data)
{
  arabic_fallback_plan_t *v2; // r15
  unsigned int num_lookups; // eax
  unsigned __int64 v4; // rbx
  OT::SubstLookup *v5; // rdi

  v2 = (arabic_fallback_plan_t *)*((_QWORD *)data + 4);
  if ( v2 && v2 != &arabic_fallback_plan_nil )
  {
    num_lookups = v2->num_lookups;
    if ( v2->num_lookups )
    {
      v4 = 0;
      do
      {
        v5 = v2->lookup_array[v4];
        if ( v5 && v2->free_lookups )
        {
          free(v5);
          num_lookups = v2->num_lookups;
        }
        ++v4;
      }
      while ( v4 < num_lookups );
    }
    free(v2);
  }
  free(data);
}


// Address: 0x26fcb30 | Name: _Z23setup_masks_arabic_planPK19arabic_shape_plan_tP11hb_buffer_t11hb_script_t
void __fastcall setup_masks_arabic_plan(
        const arabic_shape_plan_t *arabic_plan,
        hb_buffer_t *buffer,
        hb_script_t script)
{
  __int64 len; // rbp
  unsigned __int64 v4; // r15
  hb_codepoint_t v5; // r14d
  hb_unicode_general_category_t v6; // eax
  unsigned int joining_type; // eax
  int next_state; // r14d
  uint8_t *v9; // rbx
  unsigned int v10; // r15d
  __int64 i; // r13
  unsigned int v12; // eax
  const arabic_state_table_entry *v13; // rcx
  uint8_t prev_action; // dl
  __int64 v15; // rbp
  hb_codepoint_t v16; // ebx
  hb_unicode_general_category_t v17; // eax
  unsigned int v18; // eax
  uint8_t v19; // al
  unsigned __int64 v20; // rax
  hb_glyph_info_t *v21; // r8
  _BOOL8 v22; // rdx
  __int64 v23; // rsi
  int8_t *v24; // rdi
  unsigned __int64 v25; // rax
  hb_glyph_info_t *v26; // rbx
  unsigned __int64 v27; // rdx
  __int64 v28; // rax
  hb_mask_t *p_mask; // rdi
  unsigned __int64 v30; // rsi
  hb_glyph_info_t *info; // [rsp+8h] [rbp-50h]

  len = buffer->len;
  info = buffer->info;
  if ( buffer->context_len[0] )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = buffer->context[0][v4];
      v6 = buffer->unicode->func.general_category(buffer->unicode, v5, buffer->unicode->user_data.general_category);
      joining_type = get_joining_type(v5, v6);
      if ( joining_type != 7 )
        break;
      ++v4;
      next_state = 0;
      if ( v4 >= buffer->context_len[0] )
        goto LABEL_8;
    }
    next_state = arabic_state_table[0][joining_type].next_state;
  }
  else
  {
    next_state = 0;
  }
LABEL_8:
  if ( (_DWORD)len )
  {
    v9 = &info->var2.u8[2];
    v10 = -1;
    for ( i = 0; i != len; ++i )
    {
      v12 = get_joining_type(*(_DWORD *)(v9 - 18), (hb_unicode_general_category_t)(*((_WORD *)v9 - 1) & 0x1F));
      if ( v12 == 7 )
      {
        *v9 = 7;
      }
      else
      {
        v13 = arabic_state_table[next_state];
        if ( v10 != -1 )
        {
          prev_action = v13[v12].prev_action;
          if ( prev_action != 7 )
            info[v10].var2.u8[2] = prev_action;
        }
        *v9 = v13[v12].curr_action;
        next_state = v13[v12].next_state;
        v10 = i;
      }
      v9 += 20;
    }
  }
  else
  {
    v10 = -1;
  }
  if ( buffer->context_len[1] )
  {
    v15 = 0;
    while ( 1 )
    {
      v16 = buffer->context[1][v15];
      v17 = buffer->unicode->func.general_category(buffer->unicode, v16, buffer->unicode->user_data.general_category);
      v18 = get_joining_type(v16, v17);
      if ( v18 != 7 )
        break;
      if ( ++v15 >= (unsigned __int64)buffer->context_len[1] )
        goto LABEL_26;
    }
    if ( v10 != -1 )
    {
      v19 = arabic_state_table[next_state][v18].prev_action;
      if ( v19 != 7 )
        info[v10].var2.u8[2] = v19;
    }
  }
LABEL_26:
  if ( script != HB_SCRIPT_MONGOLIAN )
    goto LABEL_39;
  v20 = buffer->len;
  if ( v20 < 2 )
    goto LABEL_40;
  v21 = buffer->info;
  v22 = (v20 & 1) == 0;
  if ( (_DWORD)v20 == 2 )
  {
    v23 = 1;
  }
  else
  {
    v24 = &v21->var2.i8[2];
    v25 = v20 - v22;
    v23 = 1;
    do
    {
      if ( (unsigned int)(*(_DWORD *)(v24 + 2) - 6155) <= 2 )
        v24[20] = *v24;
      if ( (unsigned int)(*(_DWORD *)(v24 + 22) - 6155) < 3 )
        v24[40] = v24[20];
      v23 += 2;
      v24 += 40;
    }
    while ( v25 != v23 );
    if ( !v22 )
      goto LABEL_39;
  }
  if ( v21[v23].codepoint - 6155 <= 2 )
    v21[v23].var2.u8[2] = v21[v23 - 1].var2.u8[2];
LABEL_39:
  LODWORD(v20) = buffer->len;
LABEL_40:
  if ( !(_DWORD)v20 )
    return;
  v26 = buffer->info;
  v27 = v20 & 1;
  if ( (_DWORD)v20 == 1 )
  {
    v28 = 0;
    if ( !v27 )
      return;
LABEL_47:
    v26[v28].mask |= arabic_plan->mask_array[v26[v28].var2.u8[2]];
    return;
  }
  p_mask = &v26->mask;
  v30 = (unsigned int)v20 - v27;
  v28 = 0;
  do
  {
    *p_mask |= arabic_plan->mask_array[*((unsigned __int8 *)p_mask + 14)];
    p_mask[5] |= arabic_plan->mask_array[*((unsigned __int8 *)p_mask + 34)];
    v28 += 2;
    p_mask += 10;
  }
  while ( v30 != v28 );
  if ( v27 )
    goto LABEL_47;
}


// Address: 0x26fce10 | Name: _ZL23collect_features_arabicP21hb_ot_shape_planner_t
void __fastcall collect_features_arabic(hb_ot_shape_planner_t *plan)
{
  hb_ot_map_builder_t *p_map; // rbx

  p_map = &plan->map;
  hb_ot_map_builder_t::add_pause(&plan->map, 0, nuke_joiners);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x73746368u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, record_stch);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x63636D70u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x6C6F636Cu, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, 0);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x69736F6Cu,
    1u,
    (hb_ot_map_feature_flags_t)(2 * (plan->props.script == HB_SCRIPT_ARABIC)));
  hb_ot_map_builder_t::add_pause(&plan->map, 0, 0);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x66696E61u,
    1u,
    (hb_ot_map_feature_flags_t)(2 * (plan->props.script == HB_SCRIPT_ARABIC)));
  hb_ot_map_builder_t::add_pause(&plan->map, 0, 0);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x66696E32u, 1u, hb_ot_map_feature_flags_t::F_NONE);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, 0);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x66696E33u, 1u, hb_ot_map_feature_flags_t::F_NONE);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, 0);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x6D656469u,
    1u,
    (hb_ot_map_feature_flags_t)(2 * (plan->props.script == HB_SCRIPT_ARABIC)));
  hb_ot_map_builder_t::add_pause(&plan->map, 0, 0);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x6D656432u, 1u, hb_ot_map_feature_flags_t::F_NONE);
  hb_ot_map_builder_t::add_pause(&plan->map, 0, 0);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x696E6974u,
    1u,
    (hb_ot_map_feature_flags_t)(2 * (plan->props.script == HB_SCRIPT_ARABIC)));
  hb_ot_map_builder_t::add_pause(&plan->map, 0, 0);
  hb_ot_map_builder_t::add_feature(
    &plan->map,
    0x726C6967u,
    1u,
    hb_ot_map_feature_flags_t::F_HAS_FALLBACK|hb_ot_map_feature_flags_t::F_GLOBAL);
  if ( plan->props.script == HB_SCRIPT_ARABIC )
    hb_ot_map_builder_t::add_pause(p_map, 0, arabic_fallback_shape);
  hb_ot_map_builder_t::add_feature(p_map, 0x63616C74u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
  hb_ot_map_builder_t::add_feature(p_map, 0x6D736574u, 1u, hb_ot_map_feature_flags_t::F_GLOBAL);
}


// Address: 0x26fd010 | Name: _ZL25postprocess_glyphs_arabicPK18hb_ot_shape_plan_tP11hb_buffer_tP9hb_font_t
void __fastcall postprocess_glyphs_arabic(const hb_ot_shape_plan_t *plan, hb_buffer_t *buffer, hb_font_t *font)
{
  hb_font_t *v3; // rdi
  hb_buffer_t *v4; // rbx
  unsigned int len; // ecx
  unsigned int v6; // r8d
  hb_glyph_info_t *info; // r15
  hb_glyph_position_t *pos; // r12
  __int64 v9; // r14
  __int64 v10; // rbp
  int v11; // r10d
  int v12; // r8d
  int v13; // r9d
  __int64 codepoint; // rdx
  __int64 v15; // r15
  int v16; // ebx
  hb_glyph_position_t *v17; // r13
  int v18; // r12d
  int v19; // r14d
  hb_position_t v20; // eax
  int v21; // r10d
  int v22; // r9d
  unsigned int v23; // esi
  int v24; // ecx
  hb_position_t v25; // edx
  int v26; // ecx
  hb_glyph_info_t *v27; // rcx
  __int64 v28; // rdx
  int v29; // esi
  unsigned int v30; // edx
  int v31; // ecx
  int v32; // r9d
  int v33; // r13d
  int v34; // eax
  int v35; // eax
  bool v36; // cc
  int v37; // eax
  __int64 v38; // rax
  int v39; // ebx
  hb_position_t v40; // eax
  int v41; // r9d
  hb_glyph_info_t *v42; // rsi
  hb_glyph_position_t *v43; // rdx
  int v44; // edi
  int v45; // ecx
  int v46; // edi
  int v47; // ebx
  int v48; // ebp
  hb_position_t v49; // ebp
  __int64 v50; // rbx
  __int64 v51; // rcx
  int v52; // ebx
  int v53; // edi
  __int64 v54; // rax
  unsigned int v55; // esi
  int v56; // [rsp+4h] [rbp-94h]
  __int64 p_var2; // [rsp+8h] [rbp-90h]
  int v58; // [rsp+8h] [rbp-90h]
  int v59; // [rsp+8h] [rbp-90h]
  unsigned int v60; // [rsp+14h] [rbp-84h]
  __int64 v61; // [rsp+18h] [rbp-80h]
  __int64 v62; // [rsp+18h] [rbp-80h]
  int v63; // [rsp+20h] [rbp-78h]
  hb_buffer_t *v65; // [rsp+30h] [rbp-68h]
  __int64 v66; // [rsp+30h] [rbp-68h]
  unsigned int v67; // [rsp+38h] [rbp-60h]
  unsigned int v68; // [rsp+38h] [rbp-60h]
  int v69; // [rsp+44h] [rbp-54h]
  unsigned int v71; // [rsp+50h] [rbp-48h]
  unsigned int v72; // [rsp+58h] [rbp-40h]
  hb_glyph_info_t *v73; // [rsp+60h] [rbp-38h]

  if ( (HIBYTE(buffer->scratch_flags) & 1) != 0 )
  {
    v3 = font;
    v4 = buffer;
    v69 = 2 * (font->x_scale >= 0) - 1;
    v63 = 0;
    v56 = 0;
    while ( 2 )
    {
      len = v4->len;
      v6 = len + v63;
      v72 = len;
      if ( !len )
        goto LABEL_56;
      info = v4->info;
      pos = v4->pos;
      v9 = v6;
      LODWORD(v4) = v4->len;
      v60 = len + v63;
      v73 = info;
LABEL_5:
      while ( 2 )
      {
        while ( 2 )
        {
          v10 = (unsigned int)((_DWORD)v4 - 1);
          if ( (info[v10].var2.u8[2] & 0xFE) == 8 )
          {
            v67 = (unsigned int)v4;
            v11 = 0;
            v61 = (unsigned int)v4;
            v4 = (hb_buffer_t *)(unsigned int)v4;
            v12 = 0;
            v13 = 0;
            while ( (info[(int)v4 - 1].var2.u8[2] & 0xFE) == 8 )
            {
              p_var2 = (__int64)&info[(int)v4 - 1].var2;
              codepoint = info[(int)v4 - 1].codepoint;
              v15 = v9;
              v65 = v4;
              v16 = v12;
              v17 = pos;
              v18 = v13;
              v19 = v11;
              v20 = v3->klass->get.f.glyph_h_advance(v3, v3->user_data, codepoint, v3->klass->user_data.glyph_h_advance);
              v21 = v19;
              v22 = v18;
              pos = v17;
              v9 = v15;
              info = v73;
              v3 = font;
              v23 = 0;
              v24 = 0;
              v25 = v20;
              if ( *(_BYTE *)(p_var2 + 2) == 8 )
                v25 = 0;
              else
                v20 = 0;
              LOBYTE(v24) = *(_BYTE *)(p_var2 + 2) != 8;
              v13 = v25 + v22;
              v12 = v24 + v16;
              v11 = v20 + v21;
              v4 = (hb_buffer_t *)((char *)v65 - 1);
              LODWORD(v10) = v10 - 1;
              v26 = 0;
              if ( (_DWORD)v65 == 1 )
                goto LABEL_26;
            }
            v29 = 125893836;
            if ( (_DWORD)v4 )
            {
              v26 = 0;
              do
              {
                if ( (info[(unsigned int)v10].var2.u8[2] & 0xFE) == 8 )
                  break;
                v30 = info[(unsigned int)v10].var2.u16[0];
                if ( ((v30 & 0x20) == 0 || (info[(unsigned int)v10].var1.u8[0] & 0x20) != 0) && !_bittest(&v29, v30) )
                  break;
                v26 += pos[(unsigned int)v10].x_advance;
                LODWORD(v10) = v10 - 1;
              }
              while ( (_DWORD)v10 != -1 );
              v23 = (unsigned int)v4;
            }
            else
            {
              v23 = 0;
              v26 = 0;
            }
LABEL_26:
            v31 = v69 * (v26 - v11);
            v32 = v69 * v13;
            v33 = 0;
            v34 = 0;
            if ( v32 > 0 )
            {
              v34 = 0;
              if ( v31 > v32 )
                v34 = v31 / v32 - 1;
            }
            if ( v12 <= 0 || (v58 = v34 + 1, v31 <= v32 * (v34 + 1)) )
            {
              v58 = v34;
            }
            else
            {
              v35 = v32 * (v34 + 2);
              v36 = v35 <= v31;
              v37 = v35 - v31;
              if ( !v36 )
                v33 = v37 / (v12 * v58);
            }
            v38 = v61;
            if ( v56 )
            {
              if ( v67 > v23 )
              {
                v68 = v23 + 1;
                v59 = v58 + 1;
                v39 = 0;
                v71 = v23;
                while ( 1 )
                {
                  v62 = v38;
                  v66 = (unsigned int)(v38 - 1);
                  v40 = v3->klass->get.f.glyph_h_advance(
                          v3,
                          v3->user_data,
                          info[v66].codepoint,
                          v3->klass->user_data.glyph_h_advance);
                  v41 = 1;
                  if ( info[v66].var2.u8[2] == 9 )
                    v41 = v59;
                  if ( !v41 )
                    goto LABEL_51;
                  v42 = &info[v66];
                  v43 = &pos[v66];
                  v44 = 0;
                  if ( v41 == 1 )
                  {
                    v45 = v9;
                  }
                  else
                  {
                    v46 = 0;
                    do
                    {
                      v47 = v39 - v40;
                      v48 = v33;
                      if ( !v46 )
                        v48 = 0;
                      v49 = v47 + v48;
                      v50 = (unsigned int)(v9 + v46 - 1);
                      v43->x_offset = v49;
                      info[v50].var2.u32 = v42->var2.u32;
                      *(_OWORD *)&info[v50].codepoint = *(_OWORD *)&v42->codepoint;
                      pos[v50].var.u32 = v43->var.u32;
                      *(_OWORD *)&pos[v50].x_advance = *(_OWORD *)&v43->x_advance;
                      v39 = v33 + v49 - v40;
                      v43->x_offset = v39;
                      v51 = (unsigned int)(v9 + v46 - 2);
                      info[v51].var2.u32 = v42->var2.u32;
                      *(_OWORD *)&info[v51].codepoint = *(_OWORD *)&v42->codepoint;
                      pos[v51].var.u32 = v43->var.u32;
                      *(_OWORD *)&pos[v51].x_advance = *(_OWORD *)&v43->x_advance;
                      v46 -= 2;
                    }
                    while ( (v41 & 1) - v41 != v46 );
                    v45 = v9 + v46;
                    v44 = -v46;
                    if ( (v41 & 1) == 0 )
                      goto LABEL_50;
                  }
                  v52 = v39 - v40;
                  if ( v44 )
                    v44 = v33;
                  v53 = v52 + v44;
                  v43->x_offset = v53;
                  v54 = (unsigned int)(v45 - 1);
                  info[v54].var2.u32 = v42->var2.u32;
                  *(_OWORD *)&info[v54].codepoint = *(_OWORD *)&v42->codepoint;
                  pos[v54].var.u32 = v43->var.u32;
                  *(_OWORD *)&pos[v54].x_advance = *(_OWORD *)&v43->x_advance;
                  v39 = v53;
LABEL_50:
                  v9 = (unsigned int)(v9 - v41);
LABEL_51:
                  v3 = font;
                  v38 = v62 - 1;
                  if ( (unsigned int)v66 <= v71 )
                  {
                    v6 = v60;
                    LODWORD(v4) = v68 - 1;
                    if ( v68 == 1 )
                      goto LABEL_56;
                    goto LABEL_5;
                  }
                }
              }
            }
            else
            {
              v63 += v12 * v58;
            }
            v6 = v60;
            LODWORD(v4) = v23;
            if ( !v23 )
              goto LABEL_56;
            continue;
          }
          break;
        }
        if ( v56 == 1 )
        {
          v27 = &info[v10];
          v9 = (unsigned int)(v9 - 1);
          v28 = v9;
          info[v28].var2.u32 = v27->var2.u32;
          *(_OWORD *)&info[v28].codepoint = *(_OWORD *)&v27->codepoint;
          pos[v28].var.u32 = pos[v10].var.u32;
          *(_OWORD *)&pos[v28].x_advance = *(_OWORD *)&pos[v10].x_advance;
        }
        LODWORD(v4) = (_DWORD)v4 - 1;
        if ( (_DWORD)v4 )
          continue;
        break;
      }
LABEL_56:
      if ( v56 )
      {
        v4 = buffer;
        buffer->len = v6;
        goto LABEL_60;
      }
      v55 = v63 + v72;
      v4 = buffer;
      if ( !(v63 + v72) || buffer->allocated > v55 || (v3 = font, hb_buffer_t::enlarge(buffer, v55)) )
      {
LABEL_60:
        if ( (unsigned int)++v56 >= 2 )
          return;
        continue;
      }
      break;
    }
  }
}


// Address: 0x26fd4d0 | Name: _ZL18setup_masks_arabicPK18hb_ot_shape_plan_tP11hb_buffer_tP9hb_font_t
void __fastcall setup_masks_arabic(const hb_ot_shape_plan_t *plan, hb_buffer_t *buffer, hb_font_t *font)
{
  setup_masks_arabic_plan((const arabic_shape_plan_t *)plan->data, buffer, plan->props.script);
}


// Address: 0x26fd5c0 | Name: _ZL12nuke_joinersPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall nuke_joiners(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  __int64 len; // rcx
  hb_glyph_info_t *info; // r8
  __int64 v5; // r9
  __int64 v6; // rsi
  hb_var_int_t *p_var2; // rdi
  __int64 v8; // rcx

  len = buffer->len;
  if ( buffer->len )
  {
    info = buffer->info;
    v5 = len & 1;
    if ( (_DWORD)len == 1 )
    {
      v6 = 0;
LABEL_11:
      if ( (info[v6].var2.u16[0] & 0x11F) == 0x101 )
        info[v6].var2.u16[0] ^= 0x300u;
      return;
    }
    p_var2 = &info[1].var2;
    v8 = len - v5;
    v6 = 0;
    do
    {
      if ( (p_var2[-5].u16[0] & 0x11F) == 0x101 )
        p_var2[-5].u16[0] ^= 0x300u;
      if ( (p_var2->u16[0] & 0x11F) == 0x101 )
        p_var2->u16[0] ^= 0x300u;
      v6 += 2;
      p_var2 += 10;
    }
    while ( v8 != v6 );
    if ( v5 )
      goto LABEL_11;
  }
}


// Address: 0x26fd680 | Name: _ZL11record_stchPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall record_stch(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  hb_glyph_info_t *info; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  uint8_t v6; // di
  char v7; // di

  if ( (*((_BYTE *)plan->data + 40) & 2) != 0 && buffer->len )
  {
    info = buffer->info;
    v4 = 20LL * buffer->len;
    v5 = 0;
    do
    {
      if ( (info[v5 / 0x14].var1.u8[0] & 0x40) != 0 )
      {
        v6 = info[v5 / 0x14].var1.u8[2];
        if ( (v6 & 0x10) != 0 )
          v7 = 8;
        else
          v7 = v6 & 1 | 8;
        info[v5 / 0x14].var2.u8[2] = v7;
        HIBYTE(buffer->scratch_flags) |= 1u;
      }
      v5 += 20LL;
    }
    while ( v4 != v5 );
  }
}


// Address: 0x26fd6f0 | Name: _ZL21arabic_fallback_shapePK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall arabic_fallback_shape(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  const void *data; // rbx
  arabic_fallback_plan_t *v5; // r13
  __int64 v6; // rax
  const OT::VariationStore *v7; // rax
  unsigned int v8; // eax
  const hb_ot_layout_lookup_accelerator_t *accel_array; // rbp
  unsigned __int64 v10; // rbx
  const OT::SubstLookup *v11; // rsi
  arabic_fallback_plan_t *v13; // rax
  unsigned __int64 v14; // r14
  unsigned int v15; // r14d
  char v16; // cl
  unsigned int v17; // r14d
  __int64 v18; // rbp
  bool v19; // zf
  __int64 v20; // rax
  uint16_t *p_ligature; // rbp
  __int64 i; // r14
  __int64 v23; // rax
  char debug_depth; // cl
  char v25; // cl
  int head; // ebp
  char *start; // rax
  unsigned int v28; // ebp
  void *v29; // rax
  void *v30; // r14
  __int64 v31; // rax
  OT::SubstLookup *v32; // rdx
  __int64 v33; // rax
  uint8_t v34; // al
  __int64 v35; // rcx
  OT::SubstLookup *v36; // rsi
  char *v37; // rdi
  unsigned __int64 j; // rbp
  unsigned __int64 v39; // rcx
  unsigned __int8 *v40; // rax
  unsigned __int64 v41; // rax
  const OT::SubstLookupSubTable *v42; // rdi
  OT::GSUBGPOS *v43; // rax
  bool v44; // al
  unsigned __int64 len; // rax
  hb_tag_t v46; // edx
  hb_ot_map_t::feature_map_t *array; // rcx
  unsigned __int64 v48; // rsi
  unsigned __int64 v49; // rdi
  hb_ot_map_t::feature_map_t *v50; // rax
  hb_mask_t _1_mask; // eax
  __int64 v52; // rbp
  __int64 v53; // rbp
  char v54; // cl
  __int16 v55; // ax
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // r10
  __int64 v60; // r11
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rsi
  __int64 v64; // r14
  int v65; // eax
  unsigned int v66; // edi
  __int64 v67; // rbp
  size_t v68; // r14
  unsigned int v69; // eax
  unsigned int num_lookups; // eax
  unsigned __int64 v71; // rbp
  OT::SubstLookup *v72; // rdi
  unsigned __int8 v73; // [rsp+8h] [rbp-770h] BYREF
  unsigned __int8 table_index; // [rsp+9h] [rbp-76Fh]
  unsigned __int8 v75[6]; // [rsp+Ah] [rbp-76Eh] BYREF
  unsigned int num_glyphs[2]; // [rsp+10h] [rbp-768h]
  void *src; // [rsp+18h] [rbp-760h]
  __int16 v78; // [rsp+22h] [rbp-756h]
  unsigned int v79; // [rsp+24h] [rbp-754h]
  __int64 v80; // [rsp+28h] [rbp-750h]
  unsigned int num_first_glyphs[2]; // [rsp+30h] [rbp-748h]
  int v82; // [rsp+38h] [rbp-740h] BYREF
  int v83; // [rsp+3Ch] [rbp-73Ch] BYREF
  unsigned __int64 v84; // [rsp+40h] [rbp-738h]
  unsigned __int64 v85; // [rsp+48h] [rbp-730h]
  hb_buffer_t *v86; // [rsp+50h] [rbp-728h]
  _DWORD v87[2]; // [rsp+58h] [rbp-720h] BYREF
  OT::Supplier<OT::GlyphID> glyphs; // [rsp+60h] [rbp-718h] BYREF
  const uint16_t *v89; // [rsp+78h] [rbp-700h]
  OT::Supplier<OT::GlyphID> first_glyphs; // [rsp+80h] [rbp-6F8h] BYREF
  OT::hb_serialize_context_t v91; // [rsp+90h] [rbp-6E8h] BYREF
  __int64 v92; // [rsp+C0h] [rbp-6B8h]
  __int64 v93; // [rsp+C8h] [rbp-6B0h]
  OT::Supplier<OT::GlyphID> component_list; // [rsp+D0h] [rbp-6A8h] BYREF
  OT::Supplier<unsigned int> component_count_list; // [rsp+E0h] [rbp-698h] BYREF
  OT::Supplier<OT::GlyphID> ligatures_list; // [rsp+F0h] [rbp-688h] BYREF
  OT::Supplier<unsigned int> ligature_per_first_glyph_count_list; // [rsp+100h] [rbp-678h] BYREF
  OT::hb_serialize_context_t glyph[9]; // [rsp+110h] [rbp-668h] BYREF
  _DWORD v99[92]; // [rsp+280h] [rbp-4F8h] BYREF
  OT::hb_apply_context_t c; // [rsp+3F0h] [rbp-388h] BYREF
  char v101; // [rsp+4F0h] [rbp-288h] BYREF
  char v102; // [rsp+73Ch] [rbp-3Ch] BYREF
  unsigned __int64 v103; // [rsp+740h] [rbp-38h]

  v103 = __readfsqword(0x28u);
  data = plan->data;
  if ( (*((_BYTE *)data + 40) & 1) == 0 )
    return;
  _mm_mfence();
  v5 = (arabic_fallback_plan_t *)*((_QWORD *)data + 4);
  if ( !v5 )
  {
    v86 = buffer;
    while ( 1 )
    {
      v13 = (arabic_fallback_plan_t *)calloc(1u, 0xC0u);
      if ( !v13 )
        goto LABEL_89;
      v5 = v13;
      v14 = 0;
      v89 = shaping_table[0];
      v79 = 0;
      do
      {
        len = plan->map.features.len;
        if ( !plan->map.features.len )
          goto LABEL_85;
        v46 = arabic_fallback_features[v14];
        array = plan->map.features.array;
        v48 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v49 = (len + v48) >> 1;
            if ( array[v49].tag <= v46 )
              break;
            len = (len + v48) >> 1;
            if ( v48 >= v49 )
              goto LABEL_85;
          }
          if ( array[v49].tag >= v46 )
            break;
          v48 = v49 + 1;
          if ( v49 + 1 >= len )
            goto LABEL_85;
        }
        v50 = &array[v49];
        if ( !v50 )
        {
LABEL_85:
          v5->mask_array[v79] = 0;
          goto LABEL_86;
        }
        _1_mask = v50->_1_mask;
        v52 = v79;
        v5->mask_array[v79] = _1_mask;
        if ( !_1_mask )
          goto LABEL_86;
        v85 = v14;
        v80 = v52;
        if ( v14 > 3 )
        {
          v15 = 0;
          if ( hb_font_get_glyph(font, 0xFEDFu, 0, &c.table_index) )
          {
            v73 = BYTE1(c.table_index);
            table_index = c.table_index;
            v87[0] = 0;
            v82 = 0;
            v15 = 1;
          }
          if ( hb_font_get_glyph(font, 0xFEE0u, 0, &c.table_index) )
          {
            v16 = c.table_index;
            *(&v73 + 2 * v15) = BYTE1(c.table_index);
            v75[2 * v15 - 1] = v16;
            v87[v15] = 0;
            *(&v82 + v15) = 1;
            if ( v15 )
            {
              v17 = v15 + 1;
              v18 = 0;
              if ( ((v73 << 8) | (unsigned int)table_index) > ((v75[0] << 8) | (unsigned int)v75[1]) )
              {
                LOBYTE(v18) = 0;
                LOWORD(src) = *(_WORD *)v75;
                num_first_glyphs[0] = v17;
                memmove(&v75[2 * v18], &v73 + 2 * v18, 2 * (v18 ^ 1));
                *((_WORD *)&v73 + v18) = (_WORD)src;
                LODWORD(src) = v83;
                v17 = num_first_glyphs[0];
                memmove(&v83 + v18, &v82 + v18, 4 * (v18 ^ 1));
                *(&v82 + v18) = (int)src;
              }
            }
            else
            {
              v17 = 1;
            }
            goto LABEL_26;
          }
          v19 = v15 == 0;
          v17 = 1;
          if ( !v19 )
          {
LABEL_26:
            num_first_glyphs[0] = v17;
            v84 = v17;
            v20 = 0;
            LODWORD(src) = 0;
            do
            {
              *(_QWORD *)num_glyphs = v20;
              p_ligature = &ligature_table[*(&v82 + v20)].ligatures[0].ligature;
              for ( i = 0; i != 4; ++i )
              {
                if ( p_ligature[2 * i - 1]
                  && hb_font_get_glyph(font, p_ligature[2 * i - 1], 0, &c.table_index)
                  && hb_font_get_glyph(font, p_ligature[2 * i], 0, &glyph[0].debug_depth) )
                {
                  ++v87[*(_QWORD *)num_glyphs];
                  v23 = (unsigned int)src;
                  debug_depth = glyph[0].debug_depth;
                  *((_BYTE *)&v91.debug_depth + 2 * (unsigned int)src) = BYTE1(glyph[0].debug_depth);
                  *((_BYTE *)&v91.debug_depth + 2 * v23 + 1) = debug_depth;
                  v99[v23] = 2;
                  v25 = c.table_index;
                  *((_BYTE *)&glyphs.len + 2 * v23) = BYTE1(c.table_index);
                  *((_BYTE *)&glyphs.len + 2 * v23 + 1) = v25;
                  LODWORD(src) = v23 + 1;
                }
              }
              v20 = *(_QWORD *)num_glyphs + 1LL;
            }
            while ( *(_QWORD *)num_glyphs + 1LL != v84 );
            if ( (_DWORD)src )
            {
              first_glyphs.head = (const OT::GlyphID *)&v73;
              first_glyphs.len = num_first_glyphs[0];
              ligature_per_first_glyph_count_list.head = v87;
              ligature_per_first_glyph_count_list.len = num_first_glyphs[0];
              ligatures_list.head = (const OT::GlyphID *)&v91;
              ligatures_list.len = (unsigned int)src;
              component_count_list.head = v99;
              component_count_list.len = (unsigned int)src;
              component_list.head = (const OT::GlyphID *)&glyphs;
              component_list.len = (unsigned int)src;
              glyph[0].start = (char *)&c;
              glyph[0].end = &v101;
              glyph[0].ran_out_of_room = 0;
              glyph[0].debug_depth = 0;
              *(_QWORD *)&c.table_index = 0x800010008000400LL;
              LOWORD(c.font) = 256;
              glyph[0].head = (char *)&c.font + 2;
              if ( OT::LigatureSubstFormat1::serialize(
                     (OT::LigatureSubstFormat1 *)&c.font,
                     glyph,
                     &first_glyphs,
                     &ligature_per_first_glyph_count_list,
                     num_first_glyphs[0],
                     &ligatures_list,
                     &component_count_list,
                     &component_list) )
              {
                head = (int)glyph[0].head;
                start = glyph[0].start;
                goto LABEL_37;
              }
LABEL_40:
              *(_QWORD *)num_glyphs = 0;
LABEL_41:
              v31 = v80;
              v14 = v85;
              goto LABEL_44;
            }
          }
          *(_QWORD *)num_glyphs = 0;
          v14 = v85;
          goto LABEL_43;
        }
        v53 = 0;
        num_glyphs[0] = 0;
        do
        {
          if ( v89[4 * v53] )
          {
            LODWORD(src) = v89[4 * v53];
            if ( hb_font_get_glyph(font, v53 + 1569, 0, &c.table_index) )
            {
              if ( hb_font_get_glyph(font, (hb_codepoint_t)src, 0, &v91.debug_depth) )
              {
                v54 = c.table_index;
                v55 = v91.debug_depth;
                if ( c.table_index != v91.debug_depth && (c.table_index | v91.debug_depth) <= 0xFFFF )
                {
                  v56 = num_glyphs[0];
                  *((_BYTE *)&glyph[0].debug_depth + 2 * num_glyphs[0]) = BYTE1(c.table_index);
                  *((_BYTE *)&glyph[0].debug_depth + 2 * v56 + 1) = v54;
                  *((_BYTE *)v99 + 2 * v56) = HIBYTE(v55);
                  *((_BYTE *)v99 + 2 * v56 + 1) = v55;
                  num_glyphs[0] = v56 + 1;
                }
              }
            }
          }
          ++v53;
        }
        while ( v53 != 179 );
        if ( num_glyphs[0] )
        {
          if ( num_glyphs[0] != 1 )
          {
            v57 = num_glyphs[0];
            v58 = 0x100000000LL;
            v59 = 2;
            v60 = 1;
            v92 = num_glyphs[0];
            do
            {
              v61 = v58;
              v62 = 0;
              v63 = 0;
              do
              {
                v64 = v63;
                v65 = v62;
                if ( v60 == v62 )
                  break;
                v66 = (*((unsigned __int8 *)&glyph[0].debug_depth + 2 * (unsigned int)v61) << 8)
                    | *((unsigned __int8 *)&glyph[0].debug_depth + 2 * (unsigned int)v61 + 1);
                v63 += 2;
                ++v62;
                --v61;
              }
              while ( v66 > ((*((unsigned __int8 *)&glyph[0].debug_depth + 2 * v60) << 8)
                           | (unsigned int)*((unsigned __int8 *)&glyph[0].debug_depth + 2 * v60 + 1)) );
              v67 = (unsigned int)(v60 - v65);
              if ( v60 != v67 )
              {
                v78 = *((_WORD *)&glyph[0].debug_depth + v60);
                v93 = (unsigned int)(v59 - v65);
                v68 = v64 & 0x1FFFFFFFELL;
                v84 = v58;
                *(_QWORD *)num_first_glyphs = v59;
                src = (void *)v60;
                memmove((char *)glyph + 2 * v93, (char *)glyph + 2 * v67, v68);
                *((_WORD *)&glyph[0].debug_depth + v67) = v78;
                v78 = *((_WORD *)v99 + (_QWORD)src);
                memmove((char *)v99 + 2 * v93, (char *)v99 + 2 * v67, v68);
                v60 = (__int64)src;
                v59 = *(_QWORD *)num_first_glyphs;
                v58 = v84;
                v57 = v92;
                *((_WORD *)v99 + v67) = v78;
              }
              ++v60;
              ++v59;
              ++v58;
            }
            while ( v60 != v57 );
          }
          glyphs.head = (const OT::GlyphID *)glyph;
          glyphs.len = num_glyphs[0];
          first_glyphs.head = (const OT::GlyphID *)v99;
          first_glyphs.len = num_glyphs[0];
          v91.start = (char *)&c;
          v91.end = &v102;
          v91.ran_out_of_room = 0;
          v91.debug_depth = 0;
          *(_QWORD *)&c.table_index = 0x800010008000100LL;
          v91.head = (char *)&c.font;
          if ( !OT::SingleSubst::serialize((OT::SingleSubst *)&c.font, &v91, &glyphs, &first_glyphs, num_glyphs[0]) )
            goto LABEL_40;
          head = (int)v91.head;
          start = v91.start;
LABEL_37:
          src = start;
          v28 = head - (_DWORD)start;
          v29 = malloc(v28);
          v30 = v29;
          if ( v29 )
            memcpy(v29, src, v28);
          *(_QWORD *)num_glyphs = v30;
          goto LABEL_41;
        }
        *(_QWORD *)num_glyphs = 0;
LABEL_43:
        v31 = v80;
LABEL_44:
        v32 = *(OT::SubstLookup **)num_glyphs;
        v5->lookup_array[v31] = *(OT::SubstLookup **)num_glyphs;
        if ( v32 )
        {
          v33 = v31;
          *(_OWORD *)&v5->accel_array[v33].digest.head.mask = 0;
          v5->accel_array[v33].digest.tail.tail.mask = 0;
          *(_QWORD *)&c.table_index = &v5->accel_array[v33];
          LODWORD(c.font) = 0;
          v34 = v32->subTable.len.v.v[0];
          v35 = v32->subTable.len.v.v[1];
          v84 = v35 | ((unsigned __int64)v34 << 8);
          if ( (_DWORD)v84 )
          {
            v36 = *(OT::SubstLookup **)num_glyphs;
            BYTE1(num_first_glyphs[0]) = **(_BYTE **)num_glyphs;
            LOBYTE(num_first_glyphs[0]) = *(_BYTE *)(*(_QWORD *)num_glyphs + 1LL);
            v37 = (char *)(*(_QWORD *)num_glyphs + 6LL);
            for ( j = 1; ; ++j )
            {
              v39 = ((unsigned __int64)v34 << 8) | (unsigned __int8)v35;
              src = v37;
              v40 = (unsigned __int8 *)v37;
              if ( v39 <= j - 1 )
                v40 = (unsigned __int8 *)&unk_2B12E10;
              v41 = ((unsigned __int64)*v40 << 8) | v40[1];
              v42 = (const OT::SubstLookupSubTable *)&unk_2B12E10;
              if ( (_WORD)v41 )
                v42 = (const OT::SubstLookupSubTable *)&v36->lookupType.v.v[v41];
              v43 = OT::SubstLookupSubTable::dispatch<OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>>(
                      v42,
                      (OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0>,hb_set_digest_lowest_bits_t<unsigned long,9> > > > *)&c,
                      num_first_glyphs[0]);
              v44 = OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>::stop_sublookup_iteration(
                      (const OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0>,hb_set_digest_lowest_bits_t<unsigned long,9> > > > *)&c,
                      (return_t)v43);
              v14 = v85;
              if ( j >= v84 || v44 )
                break;
              v36 = *(OT::SubstLookup **)num_glyphs;
              v34 = *(_BYTE *)(*(_QWORD *)num_glyphs + 4LL);
              LOBYTE(v35) = *(_BYTE *)(*(_QWORD *)num_glyphs + 5LL);
              v37 = (char *)src + 2;
            }
          }
          ++v79;
        }
LABEL_86:
        ++v14;
        ++v89;
      }
      while ( v14 != 5 );
      v69 = v79;
      v5->num_lookups = v79;
      v5->free_lookups = 1;
      if ( !v69 )
      {
        free(v5);
LABEL_89:
        v5 = (arabic_fallback_plan_t *)&arabic_fallback_plan_nil;
      }
      buffer = v86;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)data + 4, (signed __int64)v5, 0) )
      {
        if ( v5 && v5 != &arabic_fallback_plan_nil )
        {
          num_lookups = v5->num_lookups;
          if ( v5->num_lookups )
          {
            v71 = 0;
            do
            {
              v72 = v5->lookup_array[v71];
              if ( v72 && v5->free_lookups )
              {
                free(v72);
                num_lookups = v5->num_lookups;
              }
              ++v71;
            }
            while ( v71 < num_lookups );
          }
          free(v5);
        }
        _mm_mfence();
        v5 = (arabic_fallback_plan_t *)*((_QWORD *)data + 4);
        buffer = v86;
        if ( !v5 )
          continue;
      }
      break;
    }
  }
  c.table_index = 0;
  c.font = font;
  c.face = font->face;
  c.buffer = buffer;
  c.direction = buffer->props.direction;
  c.lookup_mask = 1;
  c.auto_zwj = 1;
  c.recurse_func = 0;
  *(_QWORD *)&c.nesting_level_left = 6;
  v6 = *((_QWORD *)c.face->shaper_data.ot + 3);
  c.gdef = (const OT::GDEF *)v6;
  c.has_glyph_classes = __ROL2__(*(_WORD *)(v6 + 4), 8) != 0;
  if ( _byteswap_ulong(*(_DWORD *)v6) >= 0x10003 && _byteswap_ulong(*(_DWORD *)(v6 + 14)) )
    v7 = (const OT::VariationStore *)((((unsigned __int64)*(unsigned __int8 *)(v6 + 14) << 24)
                                     | ((unsigned __int64)*(unsigned __int8 *)(v6 + 15) << 16)
                                     | ((unsigned __int64)*(unsigned __int8 *)(v6 + 16) << 8)
                                     | *(unsigned __int8 *)(v6 + 17))
                                    + v6);
  else
    v7 = (const OT::VariationStore *)&unk_2B12E10;
  c.var_store = v7;
  memset(&c.iter_input, 0, 128);
  c.iter_input.matcher.mask = -1;
  c.iter_input.matcher.syllable = 0;
  c.iter_context.matcher.mask = -1;
  c.iter_context.matcher.syllable = 0;
  *(_QWORD *)&c.lookup_index = 0xFFFFFFFFLL;
  v8 = v5->num_lookups;
  if ( v5->num_lookups )
  {
    accel_array = v5->accel_array;
    v10 = 0;
    do
    {
      v11 = v5->lookup_array[v10];
      if ( v11 )
      {
        c.lookup_mask = v5->mask_array[v10];
        hb_ot_layout_substitute_lookup(&c, v11, accel_array);
        v8 = v5->num_lookups;
      }
      ++v10;
      ++accel_array;
    }
    while ( v10 < v8 );
  }
}


