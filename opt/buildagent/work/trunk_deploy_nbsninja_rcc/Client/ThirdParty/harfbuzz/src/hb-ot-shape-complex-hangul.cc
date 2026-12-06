// Address: 0x26ff0e0 | Name: _ZL23collect_features_hangulP21hb_ot_shape_planner_t
void __fastcall collect_features_hangul(hb_ot_shape_planner_t *plan)
{
  hb_ot_map_builder_t::add_feature(&plan->map, 0x6C6A6D6Fu, 1u, hb_ot_map_feature_flags_t::F_NONE);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x766A6D6Fu, 1u, hb_ot_map_feature_flags_t::F_NONE);
  hb_ot_map_builder_t::add_feature(&plan->map, 0x746A6D6Fu, 1u, hb_ot_map_feature_flags_t::F_NONE);
}


// Address: 0x26ff130 | Name: _ZL24override_features_hangulP21hb_ot_shape_planner_t
void __fastcall override_features_hangul(hb_ot_shape_planner_t *plan)
{
  hb_ot_map_builder_t::add_feature(&plan->map, 0x63616C74u, 0, hb_ot_map_feature_flags_t::F_GLOBAL);
}


// Address: 0x26ff150 | Name: _ZL18data_create_hangulPK18hb_ot_shape_plan_t
void *__fastcall data_create_hangul(const hb_ot_shape_plan_t *plan)
{
  void *result; // rax
  unsigned __int64 len; // r8
  hb_mask_t v3; // esi
  hb_ot_map_t::feature_map_t *array; // rdx
  unsigned __int64 v5; // rdi
  hb_ot_map_t::feature_map_t *v6; // rcx
  hb_mask_t _1_mask; // edi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  hb_ot_map_t::feature_map_t *v11; // rcx
  hb_mask_t v12; // esi
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rsi
  hb_ot_map_t::feature_map_t *v16; // rcx
  hb_mask_t v17; // esi
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rdi
  hb_ot_map_t::feature_map_t *v20; // rcx

  result = calloc(1u, 0x10u);
  if ( result )
  {
    len = plan->map.features.len;
    v3 = 0;
    if ( plan->map.features.len )
    {
      array = plan->map.features.array;
      v5 = plan->map.features.len;
      while ( 1 )
      {
        v5 >>= 1;
        if ( !array[v5].tag )
          break;
        if ( !v5 )
          goto LABEL_9;
      }
      v6 = &array[v5];
      if ( v6 )
      {
        _1_mask = v6->_1_mask;
        goto LABEL_10;
      }
LABEL_9:
      _1_mask = 0;
LABEL_10:
      *(_DWORD *)result = _1_mask;
      if ( (_DWORD)len )
      {
        v8 = 0;
        v9 = len;
        while ( 1 )
        {
          while ( 1 )
          {
            v10 = (v9 + v8) >> 1;
            if ( array[v10].tag <= 0x6C6A6D6F )
              break;
            v9 = (v9 + v8) >> 1;
            if ( v8 >= v10 )
              goto LABEL_20;
          }
          if ( array[v10].tag == 1818914159 )
            break;
          v8 = v10 + 1;
          if ( v10 + 1 >= v9 )
            goto LABEL_20;
        }
        v11 = &array[v10];
        if ( v11 )
        {
          v12 = v11->_1_mask;
          goto LABEL_21;
        }
LABEL_20:
        v12 = 0;
LABEL_21:
        *((_DWORD *)result + 1) = v12;
        v13 = 0;
        v14 = len;
        while ( 1 )
        {
          while ( 1 )
          {
            v15 = (v14 + v13) >> 1;
            if ( array[v15].tag <= 0x766A6D6F )
              break;
            v14 = (v14 + v13) >> 1;
            if ( v13 >= v15 )
              goto LABEL_30;
          }
          if ( array[v15].tag == 1986686319 )
            break;
          v13 = v15 + 1;
          if ( v15 + 1 >= v14 )
            goto LABEL_30;
        }
        v16 = &array[v15];
        if ( v16 )
        {
          v17 = v16->_1_mask;
          goto LABEL_31;
        }
LABEL_30:
        v17 = 0;
LABEL_31:
        *((_DWORD *)result + 2) = v17;
        v18 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v19 = (len + v18) >> 1;
            if ( array[v19].tag <= 0x746A6D6F )
              break;
            len = (len + v18) >> 1;
            if ( v18 >= v19 )
              goto LABEL_40;
          }
          if ( array[v19].tag == 1953131887 )
            break;
          v18 = v19 + 1;
          if ( v19 + 1 >= len )
            goto LABEL_40;
        }
        v20 = &array[v19];
        if ( v20 )
        {
          v3 = v20->_1_mask;
          goto LABEL_41;
        }
LABEL_40:
        v3 = 0;
      }
    }
LABEL_41:
    *((_DWORD *)result + 3) = v3;
  }
  return result;
}


// Address: 0x26ff2d0 | Name: _ZL19data_destroy_hangulPv
// Alternative name is 'j_.free_7'
// attributes: thunk
void __fastcall data_destroy_hangul(void *data)
{
  free(data);
}


// Address: 0x26ff2e0 | Name: _ZL22preprocess_text_hangulPK18hb_ot_shape_plan_tP11hb_buffer_tP9hb_font_t
void __fastcall preprocess_text_hangul(const hb_ot_shape_plan_t *plan, hb_buffer_t *buffer, hb_font_t *font)
{
  unsigned int len; // eax
  unsigned int v6; // ebx
  hb_glyph_info_t *v7; // rsi
  __int64 v8; // rdx
  hb_glyph_info_t *info; // rax
  __int64 v10; // rcx
  hb_codepoint_t codepoint; // r12d
  __int64 v12; // rbp
  bool v13; // zf
  unsigned int v14; // eax
  hb_glyph_info_t *v15; // rax
  __int64 idx; // rcx
  hb_glyph_info_t *out_info; // rsi
  __int64 out_len; // rdx
  int v19; // r12d
  hb_glyph_info_t *v20; // rbx
  __int64 v21; // r14
  hb_codepoint_t v22; // r9d
  unsigned int v23; // ebx
  hb_codepoint_t v24; // ebp
  hb_codepoint_t v25; // r14d
  hb_codepoint_t v26; // eax
  int v27; // ecx
  unsigned __int16 v28; // bp
  hb_bool_t v29; // edx
  unsigned __int16 v30; // r14
  unsigned __int16 v31; // bp
  unsigned int v32; // r13d
  __int16 v33; // bx
  unsigned int v34; // eax
  hb_codepoint_t v35; // eax
  hb_bool_t v36; // ebp
  hb_glyph_info_t *v37; // rax
  __int64 v38; // rcx
  hb_glyph_info_t *v39; // rsi
  __int64 v40; // rdx
  unsigned int v41; // eax
  unsigned int v42; // eax
  hb_codepoint_t v43; // eax
  unsigned int v44; // r12d
  int v45; // ebp
  hb_glyph_info_t *v46; // rbp
  hb_glyph_info_t *v47; // rax
  __int64 v48; // rcx
  hb_glyph_info_t *v49; // rbx
  __int64 v50; // rdx
  unsigned int v51; // eax
  __int64 v52; // rbx
  bool room_for; // al
  hb_glyph_info_t *v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rdx
  unsigned int v57; // eax
  hb_glyph_info_t *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rdx
  unsigned int v61; // eax
  unsigned int v62; // eax
  hb_glyph_info_t *v63; // rax
  __int64 v64; // rcx
  hb_glyph_info_t *v65; // rbp
  __int64 v66; // rdx
  unsigned int v67; // eax
  hb_glyph_info_t *v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rdx
  unsigned int v71; // eax
  int v72; // edx
  __int64 v73; // rbx
  unsigned int v74; // [rsp+0h] [rbp-78h]
  int v75; // [rsp+0h] [rbp-78h]
  uint32_t glyph_data; // [rsp+Ch] [rbp-6Ch] BYREF
  hb_codepoint_t glyph[4]; // [rsp+10h] [rbp-68h] BYREF
  hb_var_int_t v78; // [rsp+20h] [rbp-58h]
  unsigned int v79; // [rsp+2Ch] [rbp-4Ch]
  hb_font_t *v80; // [rsp+30h] [rbp-48h]
  __int64 v81; // [rsp+38h] [rbp-40h]
  hb_bool_t v82; // [rsp+44h] [rbp-34h]

  hb_buffer_t::clear_output(buffer);
  len = buffer->len;
  buffer->idx = 0;
  v79 = len;
  if ( len )
  {
    v6 = 0;
    LODWORD(v7) = 0;
    v8 = 0;
    v80 = font;
    do
    {
      if ( buffer->in_error )
        break;
      info = buffer->info;
      v10 = v6;
      codepoint = info[v6].codepoint;
      if ( (codepoint & 0xFFFFFFFE) == 0x302E )
      {
        v12 = (unsigned int)(v8 - (_DWORD)v7);
        if ( (unsigned int)v8 > (unsigned int)v7 && (_DWORD)v8 == buffer->out_len )
        {
          v74 = (unsigned int)v7;
          v13 = !buffer->have_output;
          v81 = v8;
          if ( !v13 )
          {
            if ( (_DWORD)v8 != v6 || (v13 = buffer->out_info == info, v14 = v6, !v13) )
            {
              if ( hb_buffer_t::make_room_for(buffer, 1u, 1u) )
              {
                v15 = buffer->info;
                idx = buffer->idx;
                out_info = buffer->out_info;
                out_len = buffer->out_len;
                out_info[out_len].var2.u32 = v15[buffer->idx].var2.u32;
                *(_OWORD *)&out_info[out_len].codepoint = *(_OWORD *)&v15[idx].codepoint;
                v6 = buffer->idx;
                v14 = buffer->out_len;
                goto LABEL_12;
              }
LABEL_14:
              if ( !hb_font_get_glyph(font, codepoint, 0, glyph) || hb_font_get_glyph_h_advance(font, glyph[0]) )
              {
                v19 = v81;
                hb_buffer_t::merge_out_clusters(buffer, v74, v81 + 1);
                v20 = buffer->out_info;
                v78.u32 = (uint32_t)v20[v19].var2;
                *(_OWORD *)glyph = *(_OWORD *)&v20[v19].codepoint;
                v21 = v74;
                memmove(&v20[v74 + 1], &v20[v74], 20 * v12);
                *(_OWORD *)&v20[v21].codepoint = *(_OWORD *)glyph;
                v20[v21].var2 = v78;
              }
LABEL_55:
              LODWORD(v7) = buffer->out_len;
              v8 = (unsigned int)v7;
              goto LABEL_82;
            }
LABEL_12:
            buffer->out_len = v14 + 1;
          }
          buffer->idx = v6 + 1;
          goto LABEL_14;
        }
        glyph[0] = 0;
        if ( font->klass->get.f.nominal_glyph(font, font->user_data, 9676, glyph, font->klass->user_data.nominal_glyph) )
        {
          if ( hb_font_get_glyph(font, codepoint, 0, glyph) )
          {
            v13 = hb_font_get_glyph_h_advance(font, glyph[0]) == 0;
            v26 = codepoint;
            v27 = codepoint;
            if ( v13 )
              v27 = 9676;
            else
              v26 = 9676;
            codepoint = v27;
          }
          else
          {
            v26 = 9676;
          }
          glyph[0] = codepoint;
          glyph[1] = v26;
          hb_buffer_t::replace_glyphs(buffer, 1u, 2u, glyph);
          goto LABEL_55;
        }
        if ( buffer->have_output )
        {
          if ( buffer->out_info != buffer->info || (v41 = buffer->out_len, v41 != buffer->idx) )
          {
            if ( !hb_buffer_t::make_room_for(buffer, 1u, 1u) )
              goto LABEL_55;
            v37 = buffer->info;
            v38 = buffer->idx;
            v39 = buffer->out_info;
            v40 = buffer->out_len;
            v39[v40].var2.u32 = v37[buffer->idx].var2.u32;
            *(_OWORD *)&v39[v40].codepoint = *(_OWORD *)&v37[v38].codepoint;
            v41 = buffer->out_len;
          }
          buffer->out_len = v41 + 1;
        }
        ++buffer->idx;
        goto LABEL_55;
      }
      LODWORD(v7) = buffer->out_len;
      v75 = (int)v7;
      if ( codepoint - 4352 >= 0x60 && codepoint - 43360 > 0x1C || v6 + 1 >= v79 )
      {
        v28 = codepoint + 21504;
        if ( codepoint - 44032 <= 0x2BA3 )
        {
          v81 = v8;
          glyph[0] = 0;
          v29 = v80->klass->get.f.nominal_glyph(
                  v80,
                  v80->user_data,
                  codepoint,
                  glyph,
                  v80->klass->user_data.nominal_glyph);
          v30 = v28 / 0x24Cu;
          v31 = v28 % 0x24Cu;
          v32 = (unsigned int)(18725 * (v31 >> 2)) >> 17;
          v33 = v31 % 0x1Cu;
          if ( !(v31 % 0x1Cu) )
          {
            v34 = buffer->idx + 1;
            if ( v34 < v79 )
            {
              v35 = buffer->info[v34].codepoint;
              if ( v35 - 4520 <= 0x1A )
              {
                v36 = v29;
                glyph_data = codepoint + v35 - 4519;
                glyph[0] = 0;
                if ( v80->klass->get.f.nominal_glyph(
                       v80,
                       v80->user_data,
                       glyph_data,
                       glyph,
                       v80->klass->user_data.nominal_glyph) )
                {
                  hb_buffer_t::replace_glyphs(buffer, 2u, 1u, &glyph_data);
                  if ( buffer->in_error )
                    return;
                  v8 = (unsigned int)((_DWORD)v7 + 1);
                  font = v80;
                  goto LABEL_82;
                }
                v29 = v36;
              }
            }
          }
          if ( v29 )
          {
            if ( v33 )
              goto LABEL_74;
            v42 = buffer->idx + 1;
            if ( v42 >= v79 )
              goto LABEL_74;
            v43 = buffer->info[v42].codepoint;
            if ( v43 - 4520 >= 0x58 && v43 - 55243 > 0x30 )
              goto LABEL_74;
          }
          v82 = v29;
          glyph[0] = v30 | 0x1100;
          glyph[1] = (unsigned __int16)v32 + 4449;
          glyph[2] = (unsigned __int16)(v33 + 4519);
          glyph_data = 0;
          font = v80;
          if ( v80->klass->get.f.nominal_glyph(
                 v80,
                 v80->user_data,
                 glyph[0],
                 &glyph_data,
                 v80->klass->user_data.nominal_glyph) )
          {
            glyph_data = 0;
            if ( font->klass->get.f.nominal_glyph(
                   font,
                   font->user_data,
                   glyph[1],
                   &glyph_data,
                   font->klass->user_data.nominal_glyph) )
            {
              if ( !v33
                || (glyph_data = 0,
                    font->klass->get.f.nominal_glyph(
                      font,
                      font->user_data,
                      glyph[2],
                      &glyph_data,
                      font->klass->user_data.nominal_glyph)) )
              {
                v44 = (v33 != 0) | 2;
                v45 = 1;
                hb_buffer_t::replace_glyphs(buffer, 1u, v44, glyph);
                v7 = (hb_glyph_info_t *)(unsigned int)v7;
                v8 = v81;
                if ( !buffer->in_error )
                {
                  v46 = buffer->out_info;
                  if ( !v33 && v82 )
                  {
                    if ( !buffer->have_output )
                      goto LABEL_112;
                    if ( v46 == buffer->info && (v51 = buffer->out_len, v51 == buffer->idx) )
                    {
LABEL_111:
                      buffer->out_len = v51 + 1;
LABEL_112:
                      ++buffer->idx;
                    }
                    else
                    {
                      v7 = (hb_glyph_info_t *)(unsigned int)v7;
                      if ( hb_buffer_t::make_room_for(buffer, 1u, 1u) )
                      {
                        v47 = buffer->info;
                        v48 = buffer->idx;
                        v49 = buffer->out_info;
                        v50 = buffer->out_len;
                        v49[v50].var2.u32 = v47[buffer->idx].var2.u32;
                        *(_OWORD *)&v49[v50].codepoint = *(_OWORD *)&v47[v48].codepoint;
                        v51 = buffer->out_len;
                        goto LABEL_111;
                      }
                    }
                    ++v44;
                  }
                  v8 = (unsigned int)v7 + v44;
                  v46[(_QWORD)v7].var2.u8[2] = 1;
                  v46[(int)v7 + 1].var2.u8[2] = 2;
                  if ( (int)v7 + 2 < (unsigned int)v8 )
                    v46[(int)v7 + 2].var2.u8[2] = 3;
                  v45 = 3;
                  if ( buffer->cluster_level == HB_BUFFER_CLUSTER_LEVEL_MONOTONE_GRAPHEMES )
                  {
                    hb_buffer_t::merge_out_clusters(buffer, (unsigned int)v7, v8);
                    v8 = (unsigned int)v7 + v44;
                    goto LABEL_82;
                  }
                }
                if ( v45 != 3 )
                  return;
                goto LABEL_82;
              }
            }
          }
          v8 = v81;
          if ( v82 )
LABEL_74:
            v8 = (unsigned int)((_DWORD)v7 + 1);
        }
      }
      else
      {
        v22 = info[v6 + 1].codepoint;
        if ( v22 - 4448 < 0x48 || v22 - 55216 <= 0x16 )
        {
          v23 = v6 + 2;
          v24 = 0;
          v25 = 0;
          if ( v23 < v79 )
          {
            v25 = info[v23].codepoint;
            v24 = v25 - 4519;
            if ( v25 - 4520 >= 0x58 && v25 - 55243 >= 0x31 )
            {
              v25 = 0;
              v24 = 0;
            }
          }
          font = v80;
          if ( codepoint - 4352 <= 0x12 && v22 - 4449 <= 0x14 && (!v25 || v25 - 4520 <= 0x1A) )
          {
            glyph_data = 588 * codepoint + 28 * v22 + v24 - 2639516;
            glyph[0] = 0;
            if ( v80->klass->get.f.nominal_glyph(
                   v80,
                   v80->user_data,
                   glyph_data,
                   glyph,
                   v80->klass->user_data.nominal_glyph) )
            {
              hb_buffer_t::replace_glyphs(buffer, ((v25 | 0x300000000uLL) - 1) >> 32, 1u, &glyph_data);
              if ( buffer->in_error )
                return;
              v8 = (unsigned int)((_DWORD)v7 + 1);
              goto LABEL_82;
            }
            info = buffer->info;
            v10 = buffer->idx;
          }
          info[v10].var2.u8[2] = 1;
          if ( buffer->have_output )
          {
            if ( buffer->out_info == buffer->info )
            {
              v61 = buffer->out_len;
              if ( v61 == buffer->idx )
              {
LABEL_90:
                buffer->out_len = v61 + 1;
                goto LABEL_91;
              }
            }
            if ( hb_buffer_t::make_room_for(buffer, 1u, 1u) )
            {
              v58 = buffer->info;
              v59 = buffer->idx;
              v7 = buffer->out_info;
              v60 = buffer->out_len;
              v7[v60].var2.u32 = v58[buffer->idx].var2.u32;
              *(_OWORD *)&v7[v60].codepoint = *(_OWORD *)&v58[v59].codepoint;
              v61 = buffer->out_len;
              LODWORD(v7) = v75;
              goto LABEL_90;
            }
            v62 = buffer->idx;
          }
          else
          {
LABEL_91:
            v62 = buffer->idx + 1;
            buffer->idx = v62;
          }
          buffer->info[v62].var2.u8[2] = 2;
          if ( buffer->have_output )
          {
            if ( buffer->out_info == buffer->info )
            {
              v67 = buffer->out_len;
              if ( v67 == buffer->idx )
              {
LABEL_97:
                buffer->out_len = v67 + 1;
                goto LABEL_98;
              }
            }
            LODWORD(v7) = v75;
            if ( hb_buffer_t::make_room_for(buffer, 1u, 1u) )
            {
              v63 = buffer->info;
              v64 = buffer->idx;
              v65 = buffer->out_info;
              v66 = buffer->out_len;
              v65[v66].var2.u32 = v63[buffer->idx].var2.u32;
              *(_OWORD *)&v65[v66].codepoint = *(_OWORD *)&v63[v64].codepoint;
              v67 = buffer->out_len;
              goto LABEL_97;
            }
          }
          else
          {
LABEL_98:
            ++buffer->idx;
          }
          if ( v25 )
          {
            buffer->info[buffer->idx].var2.u8[2] = 3;
            if ( !buffer->have_output )
              goto LABEL_107;
            if ( buffer->out_info == buffer->info && (v71 = buffer->out_len, v71 == buffer->idx) )
            {
LABEL_106:
              buffer->out_len = v71 + 1;
LABEL_107:
              ++buffer->idx;
              v72 = 3;
            }
            else
            {
              if ( hb_buffer_t::make_room_for(buffer, 1u, 1u) )
              {
                v68 = buffer->info;
                v69 = buffer->idx;
                v7 = buffer->out_info;
                v70 = buffer->out_len;
                v7[v70].var2.u32 = v68[buffer->idx].var2.u32;
                *(_OWORD *)&v7[v70].codepoint = *(_OWORD *)&v68[v69].codepoint;
                v71 = buffer->out_len;
                LODWORD(v7) = v75;
                goto LABEL_106;
              }
              v72 = 3;
              LODWORD(v7) = v75;
            }
          }
          else
          {
            v72 = 2;
          }
          v8 = (unsigned int)((_DWORD)v7 + v72);
          if ( buffer->cluster_level == HB_BUFFER_CLUSTER_LEVEL_MONOTONE_GRAPHEMES )
          {
            v73 = v8;
            hb_buffer_t::merge_out_clusters(buffer, (unsigned int)v7, v8);
            v8 = v73;
            LODWORD(v7) = v75;
          }
          goto LABEL_82;
        }
      }
      if ( buffer->have_output )
      {
        if ( buffer->out_info != buffer->info || (v57 = buffer->out_len, v57 != buffer->idx) )
        {
          v52 = v8;
          room_for = hb_buffer_t::make_room_for(buffer, 1u, 1u);
          font = v80;
          if ( !room_for )
          {
            v8 = v52;
            goto LABEL_82;
          }
          v54 = buffer->info;
          v55 = buffer->idx;
          v7 = buffer->out_info;
          v56 = buffer->out_len;
          v7[v56].var2.u32 = v54[buffer->idx].var2.u32;
          *(_OWORD *)&v7[v56].codepoint = *(_OWORD *)&v54[v55].codepoint;
          v57 = buffer->out_len;
          LODWORD(v7) = v75;
          v8 = v52;
        }
        buffer->out_len = v57 + 1;
      }
      ++buffer->idx;
      font = v80;
LABEL_82:
      v6 = buffer->idx;
    }
    while ( v6 < v79 );
  }
  hb_buffer_t::swap_buffers(buffer);
}


// Address: 0x26fff00 | Name: _ZL18setup_masks_hangulPK18hb_ot_shape_plan_tP11hb_buffer_tP9hb_font_t
void __fastcall setup_masks_hangul(const hb_ot_shape_plan_t *plan, hb_buffer_t *buffer, hb_font_t *font)
{
  _DWORD *data; // rax
  unsigned int len; // edi
  hb_glyph_info_t *info; // rcx
  unsigned int v6; // edx
  unsigned int v7; // esi
  hb_mask_t *p_mask; // rcx
  int v9; // edx

  data = plan->data;
  if ( data )
  {
    len = buffer->len;
    if ( len )
    {
      info = buffer->info;
      v6 = buffer->len & 3;
      if ( len - 1 >= 3 )
      {
        v7 = v6 - len;
        do
        {
          info->mask |= data[info->var2.u8[2]];
          info[1].mask |= data[info[1].var2.u8[2]];
          info[2].mask |= data[info[2].var2.u8[2]];
          info[3].mask |= data[info[3].var2.u8[2]];
          info += 4;
          v7 += 4;
        }
        while ( v7 );
      }
      if ( (len & 3) != 0 )
      {
        p_mask = &info->mask;
        v9 = -v6;
        do
        {
          *p_mask |= data[*((unsigned __int8 *)p_mask + 14)];
          p_mask += 5;
          ++v9;
        }
        while ( v9 );
      }
    }
  }
}


