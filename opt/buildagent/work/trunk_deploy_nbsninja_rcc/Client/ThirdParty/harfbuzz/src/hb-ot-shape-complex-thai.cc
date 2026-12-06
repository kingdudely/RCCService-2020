// Address: 0x27053c0 | Name: _ZL20preprocess_text_thaiPK18hb_ot_shape_plan_tP11hb_buffer_tP9hb_font_t
void __fastcall preprocess_text_thai(const hb_ot_shape_plan_t *plan, hb_buffer_t *buffer, hb_font_t *font)
{
  unsigned int len; // ebp
  unsigned int i; // eax
  hb_glyph_info_t *info; // rcx
  hb_codepoint_t codepoint; // edx
  hb_glyph_info_t *v9; // rax
  __int64 idx; // rcx
  hb_glyph_info_t *v11; // rsi
  __int64 v12; // rdx
  unsigned int v13; // ecx
  unsigned int out_len; // edx
  __int64 v15; // r9
  __int64 v16; // r10
  size_t v17; // rsi
  size_t v18; // r13
  int v19; // eax
  unsigned int v20; // r15d
  hb_codepoint_t v21; // edi
  char v22; // cl
  hb_glyph_info_t *out_info; // rsi
  __int64 v24; // r15
  hb_glyph_info_t *v25; // rax
  __int64 v26; // r8
  hb_glyph_info_t *v27; // r13
  __int64 v28; // rbp
  thai_below_state_t v29; // esi
  thai_above_state_t next_state; // edi
  hb_codepoint_t *v31; // rcx
  __int64 v32; // rax
  hb_codepoint_t *v33; // rbx
  unsigned int v34; // eax
  Elf64_Rela *v35; // rdx
  __int64 v36; // rax
  int v37; // edx
  hb_codepoint_t v38; // r15d
  int v39; // edx
  const thai_above_state_machine_edge_t *v40; // rdx
  thai_action_t action; // ebx
  const thai_below_state_machine_edge_t *v42; // rsi
  hb_codepoint_t *v43; // rbx
  hb_codepoint_t v44; // eax
  hb_codepoint_t *v45; // rbx
  hb_font_t *v46; // r13
  hb_codepoint_t *v47; // r14
  hb_glyph_info_t *v48; // r14
  hb_codepoint_t v49; // r12d
  _DWORD *v50; // rbx
  hb_font_t *v51; // r13
  hb_codepoint_t *v52; // r15
  hb_bool_t v53; // eax
  __int64 v54; // [rsp+10h] [rbp-78h]
  hb_glyph_info_t *v55; // [rsp+18h] [rbp-70h]
  __int64 v56; // [rsp+20h] [rbp-68h]
  int v57; // [rsp+2Ch] [rbp-5Ch]
  hb_codepoint_t glyph[4]; // [rsp+30h] [rbp-58h] BYREF
  hb_var_int_t v59; // [rsp+40h] [rbp-48h]
  hb_font_t *v60; // [rsp+48h] [rbp-40h]
  uint32_t glyph_data[14]; // [rsp+50h] [rbp-38h] BYREF

  v60 = font;
  hb_buffer_t::clear_output(buffer);
  len = buffer->len;
  buffer->idx = 0;
  if ( len )
  {
    for ( i = 0; i < len; i = buffer->idx )
    {
      if ( buffer->in_error )
        break;
      info = buffer->info;
      codepoint = info[i].codepoint;
      if ( (codepoint & 0xFFFFFF7F) == 0xE33 )
      {
        glyph_data[0] = codepoint + 26;
        glyph_data[1] = codepoint - 1;
        hb_buffer_t::replace_glyphs(buffer, 1u, 2u, glyph_data);
        if ( buffer->in_error )
          return;
        out_len = buffer->out_len;
        v15 = out_len - 2;
        buffer->out_info[v15].var2.u16[0] = buffer->out_info[v15].var2.u16[0] & 0xE0 | 0xC;
        v16 = 0;
        v17 = 0;
        while ( 1 )
        {
          v18 = v17;
          v19 = v16;
          v20 = v16 + v15;
          if ( !(v16 + v15) )
            break;
          v21 = buffer->out_info[out_len - 3 + (unsigned int)v16].codepoint;
          v17 += 20LL;
          --v16;
          if ( (v21 & 0xFFFFFF7F) != 0xE31 && (v21 & 0xFFFFFF7C) != 0xE34 && (v21 & 0xFFFFFF7F) - 3655 >= 8 )
          {
            v22 = 0;
            goto LABEL_22;
          }
        }
        v22 = 1;
LABEL_22:
        if ( v19 + out_len >= out_len )
        {
          if ( !v22 && buffer->cluster_level == HB_BUFFER_CLUSTER_LEVEL_MONOTONE_GRAPHEMES )
            hb_buffer_t::merge_out_clusters(buffer, out_len + v19 - 3, out_len);
        }
        else
        {
          v54 = v15;
          hb_buffer_t::merge_out_clusters(buffer, v20, out_len);
          out_info = buffer->out_info;
          v59.u32 = (uint32_t)out_info[v54].var2;
          *(_OWORD *)glyph = *(_OWORD *)&out_info[v54].codepoint;
          v24 = v20;
          memmove(&out_info[v24 + 1], &out_info[v24], v18);
          v25 = buffer->out_info;
          v25[v24].var2 = v59;
          *(_OWORD *)&v25[v24].codepoint = *(_OWORD *)glyph;
        }
      }
      else
      {
        if ( !buffer->have_output )
          goto LABEL_11;
        if ( buffer->out_info == info )
        {
          v13 = i;
          if ( buffer->out_len == i )
            goto LABEL_10;
        }
        if ( hb_buffer_t::make_room_for(buffer, 1u, 1u) )
        {
          v9 = buffer->info;
          idx = buffer->idx;
          v11 = buffer->out_info;
          v12 = buffer->out_len;
          v11[v12].var2.u32 = v9[buffer->idx].var2.u32;
          *(_OWORD *)&v11[v12].codepoint = *(_OWORD *)&v9[idx].codepoint;
          i = buffer->idx;
          v13 = buffer->out_len;
LABEL_10:
          buffer->out_len = v13 + 1;
LABEL_11:
          buffer->idx = i + 1;
        }
      }
    }
  }
  hb_buffer_t::swap_buffers(buffer);
  if ( plan->props.script == HB_SCRIPT_THAI && !plan->map.found_script[0] )
  {
    v26 = buffer->len;
    if ( buffer->len )
    {
      v27 = buffer->info;
      v28 = 0;
      v29 = thai_below_state_t::B2;
      next_state = thai_above_state_t::T3;
      v31 = glyph;
      v57 = 0;
      v56 = buffer->len;
      v55 = v27;
      while ( 1 )
      {
        v38 = v27[v28].codepoint;
        if ( v38 == 3633 )
          break;
        v32 = 0;
        if ( (v38 & 0xFFFFFFFC) != 0xE34 )
        {
          if ( v38 - 3655 <= 7 )
          {
            v39 = 193;
            if ( _bittest(&v39, v38 - 3655) )
              break;
          }
          if ( v38 - 3640 >= 3 )
          {
            if ( v38 - 3656 >= 5 )
            {
              v34 = v38 - 3597;
              if ( v38 - 3597 <= 0x12 )
              {
                v35 = &stru_54000;
                if ( _bittest((const int *)&v35, v34) )
                {
                  v36 = 1;
LABEL_46:
                  next_state = thai_above_start_state[v36];
                  v29 = thai_below_start_state[v36];
                  v57 = v28;
                  goto LABEL_77;
                }
                v37 = 9;
                if ( _bittest(&v37, v34) )
                {
                  v36 = 2;
                  goto LABEL_46;
                }
              }
              if ( (v38 | 1) == 0xE0F )
                v36 = 3;
              else
                v36 = 4LL * (v38 - 3585 > 0x2D);
              goto LABEL_46;
            }
            v32 = 2;
          }
          else
          {
            v32 = 1;
          }
        }
LABEL_52:
        v40 = thai_above_state_machine[next_state];
        action = v40[v32].action;
        v42 = thai_below_state_machine[v29];
        if ( action == thai_action_t::NOP )
          action = v42[v32].action;
        next_state = v40[v32].next_state;
        v29 = v42[v32].next_state;
        switch ( action )
        {
          case thai_action_t::NOP:
            goto LABEL_76;
          case thai_action_t::SD:
            v43 = (hb_codepoint_t *)&unk_5ED950;
            goto LABEL_59;
          case thai_action_t::SL:
            v43 = (hb_codepoint_t *)&unk_5EDA10;
            goto LABEL_59;
          case thai_action_t::SDL:
            v43 = (hb_codepoint_t *)&unk_5ED9C0;
            goto LABEL_59;
          case thai_action_t::RD:
            v48 = &v27[v57];
            v49 = v48->codepoint;
            v50 = &unk_5EDAB0;
            if ( v48->codepoint == 3597 )
              goto LABEL_69;
            if ( v49 != 3600 )
              goto LABEL_40;
            v50 = &unk_5EDABC;
LABEL_69:
            v51 = v60;
            v52 = v31;
            if ( hb_font_get_glyph(v60, v50[1], 0, v31) )
            {
              v33 = v50 + 1;
              v26 = v56;
              v27 = v55;
              v31 = v52;
              goto LABEL_35;
            }
            if ( hb_font_get_glyph(v51, v50[2], 0, v52) )
            {
              v33 = v50 + 2;
              v26 = v56;
              v27 = v55;
              v31 = glyph;
LABEL_35:
              v48->codepoint = *v33;
              break;
            }
            v26 = v56;
            v27 = v55;
            v31 = glyph;
LABEL_40:
            v48->codepoint = v49;
            break;
          default:
            v43 = 0;
LABEL_59:
            v44 = *v43;
            if ( !*v43 )
              goto LABEL_76;
            v45 = v43 + 2;
            while ( v44 != v38 )
            {
              v44 = v45[1];
              v45 += 3;
              if ( !v44 )
                goto LABEL_76;
            }
            v46 = v60;
            v47 = v31;
            if ( hb_font_get_glyph(v60, *(v45 - 1), 0, v31) )
            {
              --v45;
              v26 = v56;
              v27 = v55;
            }
            else
            {
              v53 = hb_font_get_glyph(v46, *v45, 0, v47);
              v26 = v56;
              v27 = v55;
              if ( !v53 )
                goto LABEL_75;
            }
            v38 = *v45;
LABEL_75:
            v31 = glyph;
LABEL_76:
            v27[v28].codepoint = v38;
            break;
        }
LABEL_77:
        if ( ++v28 == v26 )
          return;
      }
      v32 = 0;
      goto LABEL_52;
    }
  }
}


