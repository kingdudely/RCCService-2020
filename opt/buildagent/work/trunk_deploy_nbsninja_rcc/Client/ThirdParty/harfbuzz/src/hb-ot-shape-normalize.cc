// Address: 0x26f92b0 | Name: _Z22_hb_ot_shape_normalizePK18hb_ot_shape_plan_tP11hb_buffer_tP9hb_font_t
void __fastcall _hb_ot_shape_normalize(const hb_ot_shape_plan_t_0 *plan, hb_buffer_t *buffer, hb_font_t *font)
{
  const hb_ot_complex_shaper_t *shaper; // rax
  hb_ot_shape_normalization_mode_t normalization_preference; // esi
  bool (*decompose)(const hb_ot_shape_normalize_context_t *, hb_codepoint_t, hb_codepoint_t *, hb_codepoint_t *); // rdx
  bool (*compose)(const hb_ot_shape_normalize_context_t *, hb_codepoint_t, hb_codepoint_t, hb_codepoint_t *); // rax
  bool (*v8)(const hb_ot_shape_normalize_context_t *, hb_codepoint_t, hb_codepoint_t, hb_codepoint_t *); // rcx
  unsigned int len; // r14d
  bool v10; // bp
  unsigned int v11; // eax
  unsigned int v12; // r13d
  int v13; // edx
  hb_buffer_t *v14; // r12
  unsigned int idx; // eax
  unsigned int v16; // r9d
  hb_glyph_info_t *info; // rsi
  unsigned int v18; // edx
  hb_codepoint_t codepoint; // edi
  unsigned int v20; // r13d
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 p_var1; // r10
  hb_font_funcs_t *klass; // rax
  hb_glyph_info_t *v26; // rax
  __int64 v27; // rcx
  hb_glyph_info_t *v28; // rsi
  __int64 v29; // rdx
  unsigned int v30; // eax
  hb_bool_t v31; // eax
  hb_glyph_info_t *v32; // rsi
  const uint32_t *p_codepoint; // rcx
  __int64 v34; // rdx
  hb_codepoint_t *p_u32; // rcx
  hb_glyph_info_t *v36; // rax
  __int64 v37; // rcx
  hb_glyph_info_t *v38; // rsi
  __int64 v39; // rdx
  unsigned int v40; // eax
  unsigned int v41; // eax
  hb_glyph_info_t *v42; // rsi
  __int64 v43; // rax
  __int64 v44; // rdx
  hb_glyph_info_t *v45; // rax
  __int64 v46; // rcx
  hb_glyph_info_t *v47; // rsi
  __int64 v48; // rdx
  unsigned int v49; // eax
  hb_glyph_info_t *v50; // rsi
  __int64 v51; // rdx
  hb_glyph_info_t *v52; // rax
  __int64 v53; // rcx
  hb_glyph_info_t *v54; // rsi
  __int64 v55; // rdx
  unsigned int v56; // eax
  hb_glyph_info_t *v57; // rsi
  __int64 v58; // rax
  __int64 v59; // rdx
  hb_glyph_info_t *v60; // rcx
  __int64 v61; // rsi
  hb_glyph_info_t *out_info; // rdi
  unsigned int *p_out_len; // r8
  __int64 out_len; // rdx
  unsigned int v65; // ecx
  unsigned int v66; // ebx
  unsigned int v67; // esi
  hb_glyph_info_t *v68; // rax
  unsigned int v69; // ecx
  int v70; // ecx
  unsigned int v71; // edx
  unsigned int v72; // ebp
  unsigned int v73; // ecx
  int v74; // edi
  unsigned int v75; // r13d
  hb_glyph_info_t *v76; // rcx
  __int64 v77; // rsi
  hb_glyph_info_t *v78; // rdi
  unsigned int *v79; // rax
  __int64 v80; // rdx
  unsigned int v81; // ecx
  unsigned int v82; // ecx
  unsigned int v83; // r14d
  int v84; // ebx
  hb_glyph_info_t *v85; // rax
  __int64 v86; // rcx
  unsigned int v87; // edx
  unsigned int v88; // ebp
  __int64 v89; // rdi
  hb_glyph_info_t *v90; // rsi
  unsigned int v91; // edi
  unsigned int v92; // ebp
  hb_glyph_info_t *v93; // rax
  __int64 v94; // rcx
  hb_glyph_info_t *v95; // rsi
  __int64 v96; // rdx
  unsigned int v97; // eax
  hb_glyph_info_t *v98; // rax
  __int64 v99; // rcx
  hb_glyph_info_t *v100; // rsi
  __int64 v101; // rdx
  unsigned int v102; // eax
  __int64 v103; // rcx
  unsigned int v104; // edx
  unsigned int v105; // eax
  hb_glyph_info_t *v106; // rcx
  __int64 v107; // r13
  hb_unicode_funcs_t *unicode; // rbp
  unsigned int v109; // ebx
  unsigned int v110; // edi
  hb_buffer_scratch_flags_t scratch_flags; // eax
  unsigned int v112; // ecx
  unsigned __int64 v113; // rcx
  __int64 v114; // rdx
  __int16 v115; // di
  __int16 v116; // ax
  int v117; // eax
  __int64 v118; // rsi
  __int16 v119; // ax
  hb_font_t *v120; // [rsp+0h] [rbp-88h]
  unsigned int v121; // [rsp+0h] [rbp-88h]
  unsigned int v122; // [rsp+Ch] [rbp-7Ch]
  unsigned int v123; // [rsp+10h] [rbp-78h]
  hb_glyph_info_t *v124; // [rsp+10h] [rbp-78h]
  hb_var_int_t v125; // [rsp+18h] [rbp-70h] BYREF
  hb_codepoint_t v126; // [rsp+1Ch] [rbp-6Ch] BYREF
  hb_font_t *v127; // [rsp+20h] [rbp-68h]
  hb_ot_shape_normalize_context_t c; // [rsp+28h] [rbp-60h] BYREF

  if ( buffer->len )
  {
    shaper = plan->shaper;
    normalization_preference = shaper->normalization_preference;
    c.plan = plan;
    c.buffer = buffer;
    v127 = font;
    c.font = font;
    c.unicode = buffer->unicode;
    decompose = decompose_unicode;
    if ( shaper->decompose )
      decompose = shaper->decompose;
    c.decompose = decompose;
    compose = shaper->compose;
    v8 = compose_unicode;
    if ( compose )
      v8 = compose;
    c.compose = v8;
    v123 = normalization_preference;
    hb_buffer_t::clear_output(buffer);
    len = buffer->len;
    buffer->idx = 0;
    if ( len )
    {
      v10 = (normalization_preference | 2) != 3
         || normalization_preference == hb_ot_shape_normalization_mode_t::HB_OT_SHAPE_NORMALIZATION_MODE_NONE;
      v11 = 0;
      while ( 1 )
      {
        if ( buffer->in_error )
          goto LABEL_78;
        do
        {
          v12 = v11++;
          if ( v11 >= len )
            break;
          v13 = 7168;
        }
        while ( _bittest(&v13, buffer->info[v11].var2.u32) );
        v14 = c.buffer;
        idx = c.buffer->idx;
        if ( idx == v12 )
        {
          decompose_current_character(&c, v10);
          goto LABEL_13;
        }
        v16 = v12 + 1;
        if ( idx < v12 + 1 && !c.buffer->in_error )
          break;
LABEL_13:
        v11 = buffer->idx;
        if ( v11 >= len )
          goto LABEL_78;
      }
      info = c.buffer->info;
      v18 = c.buffer->idx;
      while ( 1 )
      {
        codepoint = info[v18].codepoint;
        if ( codepoint - 917760 < 0xF0 || (codepoint & 0xFFFFFFF0) == 0xFE00 )
          break;
        if ( ++v18 >= v16 )
        {
          do
          {
            v20 = v16;
            decompose_current_character(&c, v123 == 0);
            if ( v14->idx >= v20 )
              break;
            v16 = v20;
          }
          while ( !v14->in_error );
          goto LABEL_13;
        }
      }
      v122 = v12 + 1;
      v120 = c.font;
      if ( idx >= v12 )
      {
LABEL_69:
        if ( idx >= v122 )
          goto LABEL_13;
        v57 = v14->info;
        v58 = idx;
        v59 = v57[v58].codepoint;
        v57[v58].var1.u32 = 0;
        v120->klass->get.f.nominal_glyph(
          v120,
          v120->user_data,
          v59,
          &v57[v58].var1.u32,
          v120->klass->user_data.nominal_glyph);
        if ( v14->have_output )
        {
          if ( v14->out_info == v14->info && (v65 = v14->out_len, v65 == v14->idx) )
          {
            p_out_len = &v14->out_len;
          }
          else
          {
            if ( !hb_buffer_t::make_room_for(v14, 1u, 1u) )
              goto LABEL_13;
            v60 = v14->info;
            v61 = v14->idx;
            out_info = v14->out_info;
            p_out_len = &v14->out_len;
            out_len = v14->out_len;
            out_info[out_len].var2.u32 = v60[v14->idx].var2.u32;
            *(_OWORD *)&out_info[out_len].codepoint = *(_OWORD *)&v60[v61].codepoint;
            v65 = v14->out_len;
          }
          *p_out_len = v65 + 1;
        }
        ++v14->idx;
        goto LABEL_13;
      }
      while ( 1 )
      {
        v21 = info[idx + 1].codepoint;
        v22 = idx;
        v23 = info[v22].codepoint;
        info[v22].var1.u32 = 0;
        p_var1 = (__int64)&info[v22].var1;
        klass = v120->klass;
        if ( (unsigned int)(v21 - 917760) < 0xF0 || (v21 & 0xFFFFFFF0) == 0xFE00 )
          break;
        klass->get.f.nominal_glyph(v120, v120->user_data, v23, (hb_codepoint_t *)p_var1, klass->user_data.nominal_glyph);
        if ( !v14->have_output )
          goto LABEL_35;
        if ( v14->out_info == v14->info )
        {
          v30 = v14->out_len;
          if ( v30 == v14->idx )
            goto LABEL_34;
        }
        if ( hb_buffer_t::make_room_for(v14, 1u, 1u) )
        {
          v26 = v14->info;
          v27 = v14->idx;
          v28 = v14->out_info;
          v29 = v14->out_len;
          v28[v29].var2.u32 = v26[v14->idx].var2.u32;
          *(_OWORD *)&v28[v29].codepoint = *(_OWORD *)&v26[v27].codepoint;
          v30 = v14->out_len;
LABEL_34:
          v14->out_len = v30 + 1;
LABEL_35:
          idx = v14->idx + 1;
          v14->idx = idx;
LABEL_36:
          if ( idx >= v12 )
            goto LABEL_69;
          goto LABEL_37;
        }
        idx = v14->idx;
        if ( idx >= v12 )
          goto LABEL_69;
LABEL_37:
        if ( v14->in_error )
          goto LABEL_69;
        info = v14->info;
      }
      v31 = klass->get.f.variation_glyph(
              v120,
              v120->user_data,
              v23,
              v21,
              (hb_codepoint_t *)p_var1,
              klass->user_data.variation_glyph);
      v32 = v14->info;
      p_codepoint = &v32[v14->idx].codepoint;
      if ( v31 )
      {
        hb_buffer_t::replace_glyphs(v14, 2u, 1u, p_codepoint);
        goto LABEL_57;
      }
      v34 = *p_codepoint;
      p_u32 = &v32[v14->idx].var1.u32;
      *p_u32 = 0;
      v120->klass->get.f.nominal_glyph(v120, v120->user_data, v34, p_u32, v120->klass->user_data.nominal_glyph);
      if ( v14->have_output )
      {
        if ( v14->out_info != v14->info || (v40 = v14->out_len, v40 != v14->idx) )
        {
          if ( !hb_buffer_t::make_room_for(v14, 1u, 1u) )
          {
            v41 = v14->idx;
LABEL_50:
            v42 = v14->info;
            v43 = v41;
            v44 = v42[v43].codepoint;
            v42[v43].var1.u32 = 0;
            v120->klass->get.f.nominal_glyph(
              v120,
              v120->user_data,
              v44,
              &v42[v43].var1.u32,
              v120->klass->user_data.nominal_glyph);
            if ( v14->have_output )
            {
              if ( v14->out_info != v14->info || (v49 = v14->out_len, v49 != v14->idx) )
              {
                if ( !hb_buffer_t::make_room_for(v14, 1u, 1u) )
                  goto LABEL_57;
                v45 = v14->info;
                v46 = v14->idx;
                v47 = v14->out_info;
                v48 = v14->out_len;
                v47[v48].var2.u32 = v45[v14->idx].var2.u32;
                *(_OWORD *)&v47[v48].codepoint = *(_OWORD *)&v45[v46].codepoint;
                v49 = v14->out_len;
              }
              v14->out_len = v49 + 1;
            }
            ++v14->idx;
LABEL_57:
            for ( idx = v14->idx; idx < v122; v14->idx = idx )
            {
              v50 = v14->info;
              v51 = v50[idx].codepoint;
              if ( (unsigned int)(v51 - 917760) >= 0xF0 && (v51 & 0xFFFFFFF0) != 0xFE00 )
                break;
              v50[idx].var1.u32 = 0;
              v120->klass->get.f.nominal_glyph(
                v120,
                v120->user_data,
                v51,
                &v50[idx].var1.u32,
                v120->klass->user_data.nominal_glyph);
              if ( v14->have_output )
              {
                if ( v14->out_info != v14->info || (v56 = v14->out_len, v56 != v14->idx) )
                {
                  if ( !hb_buffer_t::make_room_for(v14, 1u, 1u) )
                    goto LABEL_57;
                  v52 = v14->info;
                  v53 = v14->idx;
                  v54 = v14->out_info;
                  v55 = v14->out_len;
                  v54[v55].var2.u32 = v52[v14->idx].var2.u32;
                  *(_OWORD *)&v54[v55].codepoint = *(_OWORD *)&v52[v53].codepoint;
                  v56 = v14->out_len;
                }
                v14->out_len = v56 + 1;
              }
              idx = v14->idx + 1;
            }
            goto LABEL_36;
          }
          v36 = v14->info;
          v37 = v14->idx;
          v38 = v14->out_info;
          v39 = v14->out_len;
          v38[v39].var2.u32 = v36[v14->idx].var2.u32;
          *(_OWORD *)&v38[v39].codepoint = *(_OWORD *)&v36[v37].codepoint;
          v40 = v14->out_len;
        }
        v14->out_len = v40 + 1;
      }
      v41 = v14->idx + 1;
      v14->idx = v41;
      goto LABEL_50;
    }
LABEL_78:
    hb_buffer_t::swap_buffers(buffer);
    v66 = buffer->len;
    if ( v66 )
    {
      v67 = 0;
      do
      {
        v68 = buffer->info;
        v69 = v68[v67].var2.u16[0];
        if ( v69 >= 0x100 && ((1 << v69) & 0x1C00) != 0 )
        {
          v70 = 1;
          do
          {
            v71 = v70;
            v72 = v67 + v70;
            if ( v67 + v70 >= v66 )
              break;
            v73 = v68[v72].var2.u16[0];
            v74 = 1 << v73;
            if ( v73 < 0x100 )
              break;
            v70 = v71 + 1;
          }
          while ( (v74 & 0x1C00) != 0 );
          if ( v71 <= 0xA )
            hb_buffer_t::sort(buffer, v67, v72, compare_combining_class);
        }
        else
        {
          v72 = v67;
        }
        v67 = v72 + 1;
      }
      while ( v72 + 1 < v66 );
    }
    if ( v123 >= 2 )
    {
      hb_buffer_t::clear_output(buffer);
      v75 = buffer->len;
      if ( buffer->have_output )
      {
        if ( buffer->out_info == buffer->info && (v81 = buffer->out_len, v81 == buffer->idx) )
        {
          v79 = &buffer->out_len;
        }
        else
        {
          if ( !hb_buffer_t::make_room_for(buffer, 1u, 1u) )
          {
            v82 = buffer->idx;
            if ( v82 < v75 )
              goto LABEL_99;
LABEL_180:
            hb_buffer_t::swap_buffers(buffer);
            return;
          }
          v76 = buffer->info;
          v77 = buffer->idx;
          v78 = buffer->out_info;
          v79 = &buffer->out_len;
          v80 = buffer->out_len;
          v78[v80].var2.u32 = v76[buffer->idx].var2.u32;
          *(_OWORD *)&v78[v80].codepoint = *(_OWORD *)&v76[v77].codepoint;
          v81 = buffer->out_len;
        }
        *v79 = v81 + 1;
      }
      v82 = buffer->idx + 1;
      buffer->idx = v82;
      if ( v82 < v75 )
      {
LABEL_99:
        v83 = 0;
        v84 = 7168;
        v121 = v75;
        while ( 1 )
        {
          if ( buffer->in_error )
            goto LABEL_180;
          v85 = buffer->info;
          v86 = v82;
          v87 = v85[v86].var2.u16[0];
          if ( !_bittest(&v84, v87) )
            goto LABEL_114;
          v88 = buffer->out_len;
          v89 = v88 - 1;
          v90 = buffer->out_info;
          if ( v83 != (_DWORD)v89 )
          {
            if ( !v88 )
              v89 = 0;
            v91 = v90[v89].var2.u16[0];
            v92 = 0;
            if ( _bittest(&v84, v91) )
              v92 = v91 >> 8;
            if ( v92 >= v87 >> 8 )
              goto LABEL_114;
          }
          if ( !c.compose(&c, v90[v83].codepoint, v85[v86].codepoint, &v126)
            || (v125.u32 = 0,
                !v127->klass->get.f.nominal_glyph(
                   v127,
                   v127->user_data,
                   v126,
                   &v125.u32,
                   v127->klass->user_data.nominal_glyph)) )
          {
LABEL_114:
            if ( !buffer->have_output )
              goto LABEL_120;
            if ( buffer->out_info == buffer->info && (v102 = buffer->out_len, v102 == buffer->idx) )
            {
LABEL_119:
              buffer->out_len = v102 + 1;
LABEL_120:
              ++buffer->idx;
            }
            else if ( hb_buffer_t::make_room_for(buffer, 1u, 1u) )
            {
              v98 = buffer->info;
              v99 = buffer->idx;
              v100 = buffer->out_info;
              v101 = buffer->out_len;
              v100[v101].var2.u32 = v98[buffer->idx].var2.u32;
              *(_OWORD *)&v100[v101].codepoint = *(_OWORD *)&v98[v99].codepoint;
              v102 = buffer->out_len;
              goto LABEL_119;
            }
            v103 = buffer->out_len;
            v104 = v103 - 1;
            if ( (_DWORD)v103 )
              v103 = v104;
            v105 = buffer->out_info[v103].var2.u16[0];
            if ( !_bittest(&v84, v105) )
              v83 = v104;
            if ( v105 < 0x100 )
              v83 = v104;
            goto LABEL_127;
          }
          if ( buffer->have_output )
          {
            if ( buffer->out_info != buffer->info || (v97 = buffer->out_len, v97 != buffer->idx) )
            {
              if ( !hb_buffer_t::make_room_for(buffer, 1u, 1u) )
                goto LABEL_132;
              v93 = buffer->info;
              v94 = buffer->idx;
              v95 = buffer->out_info;
              v96 = buffer->out_len;
              v95[v96].var2.u32 = v93[buffer->idx].var2.u32;
              *(_OWORD *)&v95[v96].codepoint = *(_OWORD *)&v93[v94].codepoint;
              v97 = buffer->out_len;
            }
            buffer->out_len = v97 + 1;
          }
          ++buffer->idx;
LABEL_132:
          if ( buffer->in_error )
            return;
          hb_buffer_t::merge_out_clusters(buffer, v83, buffer->out_len);
          --buffer->out_len;
          v106 = buffer->out_info;
          v107 = v83;
          v106[v107].codepoint = v126;
          v106[v107].var1 = v125;
          unicode = buffer->unicode;
          v124 = buffer->out_info;
          v109 = v124[v107].codepoint;
          v110 = unicode->func.general_category(unicode, v109, unicode->user_data.general_category);
          if ( v109 < 0x80 )
            goto LABEL_159;
          scratch_flags = buffer->scratch_flags;
          buffer->scratch_flags = scratch_flags | 1;
          if ( !HIWORD(v109) )
          {
            v112 = v109 >> 8;
            switch ( v109 >> 8 )
            {
              case 0u:
                if ( v109 == 173 )
                  goto LABEL_152;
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
                if ( v109 == 847 )
                  goto LABEL_152;
                break;
              case 6u:
                if ( v109 == 1564 )
                  goto LABEL_152;
                break;
              case 0x17u:
                if ( (v109 & 0xFFFFFFFE) == 0x17B4 )
                  goto LABEL_152;
                break;
              case 0x18u:
                if ( v109 - 6155 < 4 )
                  goto LABEL_152;
                break;
              case 0x20u:
                v113 = v109 - 8203;
                if ( (unsigned int)v113 <= 0x23 )
                {
                  v114 = 0xF8000001FLL;
                  if ( _bittest64(&v114, v113) )
                    goto LABEL_152;
                }
                if ( (v109 & 0xFFFFFFF0) == 0x2060 )
                  goto LABEL_152;
                break;
              default:
                if ( v112 != 254 )
                {
                  if ( v112 != 255 || v109 - 65520 >= 9 )
                    break;
                  goto LABEL_152;
                }
                if ( v109 == 65279 || (v109 & 0xFFFFFFF0) == 0xFE00 )
                  goto LABEL_152;
                break;
            }
LABEL_158:
            v117 = 16782336;
            if ( _bittest(&v117, v110) )
            {
              v118 = v124[v83].codepoint;
              if ( (_DWORD)v118 == 4151 )
                v118 = 4154;
              v119 = -512;
              if ( (_DWORD)v118 != 6752 && (_DWORD)v118 != 4038 )
              {
                if ( (_DWORD)v118 == 3897 )
                  v119 = 32512;
                else
                  v119 = hb_modified_combining_class[unicode->func.combining_class(
                                                       unicode,
                                                       v118,
                                                       unicode->user_data.combining_class)] << 8;
              }
              if ( v109 - 127995 < 5 )
                LOWORD(v110) = 11;
              else
                LOWORD(v110) = v119 | v110;
            }
            goto LABEL_159;
          }
          if ( HIWORD(v109) == 14 )
          {
            if ( (v109 & 0xFFFFF000) != 0xE0000 )
              goto LABEL_158;
          }
          else if ( HIWORD(v109) != 1 || (v109 & 0xFFFFFFFC) != 0x1BCA0 && v109 - 119155 >= 8 )
          {
            goto LABEL_158;
          }
LABEL_152:
          buffer->scratch_flags = scratch_flags | 3;
          v115 = ((v109 == 8204) << 9) | v110;
          v116 = v115 | 0x20;
          LOWORD(v110) = v115 | 0x120;
          if ( v109 != 8205 )
            LOWORD(v110) = v116;
          if ( v109 - 6155 < 3 )
            LOWORD(v110) = v110 | 0x40;
LABEL_159:
          v124[v83].var2.u16[0] = v110;
          v75 = v121;
          v84 = 7168;
LABEL_127:
          v82 = buffer->idx;
          if ( v82 >= v75 )
            goto LABEL_180;
        }
      }
      goto LABEL_180;
    }
  }
}


// Address: 0x26fa070 | Name: _ZL17decompose_unicodePK31hb_ot_shape_normalize_context_tjPjS2_
bool __fastcall decompose_unicode(
        const hb_ot_shape_normalize_context_t *c,
        hb_codepoint_t ab,
        hb_codepoint_t *a,
        hb_codepoint_t *b)
{
  hb_unicode_funcs_t *unicode; // rdi

  unicode = c->unicode;
  *a = ab;
  *b = 0;
  return unicode->func.decompose(unicode, ab, a, b, unicode->user_data.decompose) != 0;
}


// Address: 0x26fa0a0 | Name: _ZL15compose_unicodePK31hb_ot_shape_normalize_context_tjjPj
bool __fastcall compose_unicode(
        const hb_ot_shape_normalize_context_t *c,
        hb_codepoint_t a,
        hb_codepoint_t b,
        hb_codepoint_t *ab)
{
  hb_unicode_funcs_t *unicode; // rdi
  bool result; // al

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


// Address: 0x26fa110 | Name: _ZL27decompose_current_characterPK31hb_ot_shape_normalize_context_tb
void __fastcall decompose_current_character(const hb_ot_shape_normalize_context_t *c, bool shortest)
{
  hb_buffer_t *buffer; // r14
  hb_codepoint_t codepoint; // r15d
  hb_font_t *font; // rdi
  hb_font_t *v6; // rdi
  __int16 v7; // bp
  hb_font_t *v8; // rdi
  hb_glyph_info_t *info; // rax
  __int64 idx; // rcx
  uint16_t v11; // dx
  hb_glyph_info_t *v12; // rcx
  __int64 v13; // rsi
  hb_glyph_info_t *out_info; // rdi
  unsigned int *p_out_len; // rax
  __int64 out_len; // rdx
  unsigned int v17; // ecx
  hb_font_t *v18; // rdi
  hb_var_int_t v19; // eax
  hb_glyph_info_t *v20; // rcx
  __int64 v21; // rsi
  hb_glyph_info_t *v22; // rdi
  unsigned int *v23; // rax
  __int64 v24; // rdx
  unsigned int v25; // ecx
  hb_var_int_t v26; // [rsp+Ch] [rbp-2Ch] BYREF
  hb_var_int_t v27; // [rsp+10h] [rbp-28h] BYREF
  hb_var_int_t v28[9]; // [rsp+14h] [rbp-24h] BYREF

  buffer = c->buffer;
  codepoint = buffer->info[buffer->idx].codepoint;
  if ( shortest )
  {
    font = c->font;
    v26.u32 = 0;
    if ( font->klass->get.f.nominal_glyph(
           font,
           font->user_data,
           codepoint,
           &v26.u32,
           font->klass->user_data.nominal_glyph) )
    {
      goto LABEL_34;
    }
  }
  if ( decompose(c, shortest, codepoint) )
    goto LABEL_42;
  if ( !shortest )
  {
    v6 = c->font;
    v26.u32 = 0;
    if ( v6->klass->get.f.nominal_glyph(v6, v6->user_data, codepoint, &v26.u32, v6->klass->user_data.nominal_glyph) )
      goto LABEL_34;
  }
  if ( (buffer->info[buffer->idx].var2.u16[0] & 0x1F) == 0x1D )
  {
    if ( (int)codepoint <= 0x1FFF )
    {
      v7 = 4608;
      if ( codepoint != 32 && codepoint != 160 )
        goto LABEL_31;
    }
    else
    {
      switch ( codepoint )
      {
        case 0x2000u:
        case 0x2002u:
          v7 = 512;
          goto LABEL_24;
        case 0x2001u:
        case 0x2003u:
          break;
        case 0x2004u:
          v7 = 768;
          goto LABEL_24;
        case 0x2005u:
          v7 = 1024;
          goto LABEL_24;
        case 0x2006u:
          v7 = 1536;
          goto LABEL_24;
        case 0x2007u:
          v7 = 4864;
          goto LABEL_24;
        case 0x2008u:
          v7 = 5120;
          goto LABEL_24;
        case 0x2009u:
          v7 = 1280;
          goto LABEL_24;
        case 0x200Au:
          v7 = 4096;
          goto LABEL_24;
        case 0x200Bu:
        case 0x200Cu:
        case 0x200Du:
        case 0x200Eu:
        case 0x200Fu:
        case 0x2010u:
        case 0x2011u:
        case 0x2012u:
        case 0x2013u:
        case 0x2014u:
        case 0x2015u:
        case 0x2016u:
        case 0x2017u:
        case 0x2018u:
        case 0x2019u:
        case 0x201Au:
        case 0x201Bu:
        case 0x201Cu:
        case 0x201Du:
        case 0x201Eu:
        case 0x201Fu:
        case 0x2020u:
        case 0x2021u:
        case 0x2022u:
        case 0x2023u:
        case 0x2024u:
        case 0x2025u:
        case 0x2026u:
        case 0x2027u:
        case 0x2028u:
        case 0x2029u:
        case 0x202Au:
        case 0x202Bu:
        case 0x202Cu:
        case 0x202Du:
        case 0x202Eu:
        case 0x2030u:
        case 0x2031u:
        case 0x2032u:
        case 0x2033u:
        case 0x2034u:
        case 0x2035u:
        case 0x2036u:
        case 0x2037u:
        case 0x2038u:
        case 0x2039u:
        case 0x203Au:
        case 0x203Bu:
        case 0x203Cu:
        case 0x203Du:
        case 0x203Eu:
        case 0x203Fu:
        case 0x2040u:
        case 0x2041u:
        case 0x2042u:
        case 0x2043u:
        case 0x2044u:
        case 0x2045u:
        case 0x2046u:
        case 0x2047u:
        case 0x2048u:
        case 0x2049u:
        case 0x204Au:
        case 0x204Bu:
        case 0x204Cu:
        case 0x204Du:
        case 0x204Eu:
        case 0x204Fu:
        case 0x2050u:
        case 0x2051u:
        case 0x2052u:
        case 0x2053u:
        case 0x2054u:
        case 0x2055u:
        case 0x2056u:
        case 0x2057u:
        case 0x2058u:
        case 0x2059u:
        case 0x205Au:
        case 0x205Bu:
        case 0x205Cu:
        case 0x205Du:
        case 0x205Eu:
          goto LABEL_31;
        case 0x202Fu:
          v7 = 5376;
          goto LABEL_24;
        case 0x205Fu:
          v7 = 4352;
          goto LABEL_24;
        default:
          if ( codepoint != 12288 )
            goto LABEL_31;
          break;
      }
      v7 = 256;
    }
LABEL_24:
    v8 = c->font;
    v28[0].u32 = 0;
    if ( v8->klass->get.f.nominal_glyph(v8, v8->user_data, 32, &v28[0].u32, v8->klass->user_data.nominal_glyph) )
    {
      info = buffer->info;
      idx = buffer->idx;
      v11 = info[idx].var2.u16[0];
      if ( (v11 & 0x1F) == 0x1D )
      {
        info[idx].var2.u16[0] = v7 | (unsigned __int8)v11;
        info = buffer->info;
        idx = buffer->idx;
      }
      info[idx].var1 = v28[0];
      if ( buffer->have_output )
      {
        if ( buffer->out_info == buffer->info && (v17 = buffer->out_len, v17 == buffer->idx) )
        {
          p_out_len = &buffer->out_len;
        }
        else
        {
          if ( !hb_buffer_t::make_room_for(buffer, 1u, 1u) )
          {
LABEL_48:
            LOBYTE(buffer->scratch_flags) |= 4u;
            return;
          }
          v12 = buffer->info;
          v13 = buffer->idx;
          out_info = buffer->out_info;
          p_out_len = &buffer->out_len;
          out_len = buffer->out_len;
          out_info[out_len].var2.u32 = v12[buffer->idx].var2.u32;
          *(_OWORD *)&out_info[out_len].codepoint = *(_OWORD *)&v12[v13].codepoint;
          v17 = buffer->out_len;
        }
        *p_out_len = v17 + 1;
      }
      ++buffer->idx;
      goto LABEL_48;
    }
  }
LABEL_31:
  if ( codepoint == 8209 )
  {
    v18 = c->font;
    v27.u32 = 0;
    if ( v18->klass->get.f.nominal_glyph(v18, v18->user_data, 8208, &v27.u32, v18->klass->user_data.nominal_glyph) )
    {
      v19.u32 = v27.u32;
      goto LABEL_35;
    }
  }
LABEL_34:
  v19.u32 = v26.u32;
LABEL_35:
  buffer->info[buffer->idx].var1 = v19;
  if ( buffer->have_output )
  {
    if ( buffer->out_info == buffer->info && (v25 = buffer->out_len, v25 == buffer->idx) )
    {
      v23 = &buffer->out_len;
    }
    else
    {
      if ( !hb_buffer_t::make_room_for(buffer, 1u, 1u) )
        return;
      v20 = buffer->info;
      v21 = buffer->idx;
      v22 = buffer->out_info;
      v23 = &buffer->out_len;
      v24 = buffer->out_len;
      v22[v24].var2.u32 = v20[buffer->idx].var2.u32;
      *(_OWORD *)&v22[v24].codepoint = *(_OWORD *)&v20[v21].codepoint;
      v25 = buffer->out_len;
    }
    *v23 = v25 + 1;
  }
LABEL_42:
  ++buffer->idx;
}


// Address: 0x26fa4b0 | Name: _ZL9decomposePK31hb_ot_shape_normalize_context_tbj
unsigned int __fastcall decompose(const hb_ot_shape_normalize_context_t *c, bool shortest, hb_codepoint_t ab)
{
  hb_buffer_t *buffer; // r14
  hb_font_t *font; // rbp
  unsigned int v5; // r12d
  hb_bool_t v6; // ebp
  hb_buffer_t *v7; // rdi
  hb_codepoint_t v8; // esi
  hb_codepoint_t v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  hb_codepoint_t v13; // [rsp+0h] [rbp-38h] BYREF
  hb_codepoint_t v14; // [rsp+4h] [rbp-34h] BYREF
  hb_codepoint_t glyph; // [rsp+8h] [rbp-30h] BYREF
  hb_codepoint_t unichar[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  buffer = c->buffer;
  font = c->font;
  v5 = 0;
  if ( c->decompose(c, ab, unichar, &v14) )
  {
    if ( !v14
      || (v13 = 0,
          font->klass->get.f.nominal_glyph(font, font->user_data, v14, &v13, font->klass->user_data.nominal_glyph)) )
    {
      glyph = 0;
      v6 = font->klass->get.f.nominal_glyph(
             font,
             font->user_data,
             unichar[0],
             &glyph,
             font->klass->user_data.nominal_glyph);
      if ( v6 && shortest )
      {
        v7 = buffer;
        v8 = unichar[0];
        v9 = glyph;
LABEL_7:
        output_char(v7, v8, v9);
        if ( !v14 )
          return 1;
        output_char(buffer, v14, v13);
        return 2;
      }
      v10 = decompose(c, shortest, unichar[0]);
      if ( !v10 )
      {
        if ( !v6 )
          return v5;
        v8 = unichar[0];
        v9 = glyph;
        v7 = buffer;
        goto LABEL_7;
      }
      v11 = v10;
      if ( v14 )
      {
        output_char(buffer, v14, v13);
        ++v11;
      }
      return v11;
    }
  }
  return v5;
}


// Address: 0x26fa5e0 | Name: _ZL11output_charP11hb_buffer_tjj
void __fastcall output_char(hb_buffer_t *buffer, hb_codepoint_t unichar, hb_codepoint_t glyph)
{
  hb_glyph_info_t *out_info; // r12
  unsigned int out_len; // eax
  __int64 v5; // rcx
  hb_unicode_funcs_t *unicode; // rbp
  __int64 v7; // r13
  unsigned int codepoint; // r15d
  unsigned int v9; // r14d
  hb_buffer_scratch_flags_t scratch_flags; // eax
  unsigned int v11; // ecx
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  __int16 v14; // r14
  __int16 v15; // ax
  int v16; // eax
  __int64 v17; // rsi
  __int16 v18; // ax

  buffer->info[buffer->idx].var1.u32 = glyph;
  hb_buffer_t::output_glyph(buffer, unichar);
  out_info = buffer->out_info;
  out_len = buffer->out_len;
  v5 = out_len - 1;
  if ( !out_len )
    v5 = 0;
  unicode = buffer->unicode;
  v7 = v5;
  codepoint = out_info[v5].codepoint;
  v9 = unicode->func.general_category(unicode, codepoint, unicode->user_data.general_category);
  if ( codepoint >= 0x80 )
  {
    scratch_flags = buffer->scratch_flags;
    buffer->scratch_flags = scratch_flags | 1;
    if ( !HIWORD(codepoint) )
    {
      v11 = codepoint >> 8;
      switch ( codepoint >> 8 )
      {
        case 0u:
          if ( codepoint == 173 )
            goto LABEL_22;
          goto LABEL_28;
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
          goto LABEL_28;
        case 3u:
          if ( codepoint == 847 )
            goto LABEL_22;
          goto LABEL_28;
        case 6u:
          if ( codepoint == 1564 )
            goto LABEL_22;
          goto LABEL_28;
        case 0x17u:
          if ( (codepoint & 0xFFFFFFFE) == 0x17B4 )
            goto LABEL_22;
          goto LABEL_28;
        case 0x18u:
          if ( codepoint - 6155 < 4 )
            goto LABEL_22;
          goto LABEL_28;
        case 0x20u:
          v12 = codepoint - 8203;
          if ( (unsigned int)v12 <= 0x23 )
          {
            v13 = 0xF8000001FLL;
            if ( _bittest64(&v13, v12) )
              goto LABEL_22;
          }
          if ( (codepoint & 0xFFFFFFF0) == 0x2060 )
            goto LABEL_22;
          goto LABEL_28;
        default:
          if ( v11 != 254 )
          {
            if ( v11 != 255 || codepoint - 65520 >= 9 )
              goto LABEL_28;
            goto LABEL_22;
          }
          if ( codepoint == 65279 || (codepoint & 0xFFFFFFF0) == 0xFE00 )
            goto LABEL_22;
          break;
      }
      goto LABEL_28;
    }
    if ( HIWORD(codepoint) == 14 )
    {
      if ( (codepoint & 0xFFFFF000) == 0xE0000 )
      {
LABEL_22:
        buffer->scratch_flags = scratch_flags | 3;
        v14 = ((codepoint == 8204) << 9) | v9;
        v15 = v14 | 0x20;
        LOWORD(v9) = v14 | 0x120;
        if ( codepoint != 8205 )
          LOWORD(v9) = v15;
        if ( codepoint - 6155 < 3 )
          LOWORD(v9) = v9 | 0x40;
        goto LABEL_29;
      }
    }
    else if ( HIWORD(codepoint) == 1 && ((codepoint & 0xFFFFFFFC) == 0x1BCA0 || codepoint - 119155 < 8) )
    {
      goto LABEL_22;
    }
LABEL_28:
    v16 = 16782336;
    if ( _bittest(&v16, v9) )
    {
      v17 = out_info[v7].codepoint;
      if ( (_DWORD)v17 == 4151 )
        v17 = 4154;
      v18 = -512;
      if ( (_DWORD)v17 != 6752 && (_DWORD)v17 != 4038 )
      {
        if ( (_DWORD)v17 == 3897 )
          v18 = 32512;
        else
          v18 = hb_modified_combining_class[unicode->func.combining_class(
                                              unicode,
                                              v17,
                                              unicode->user_data.combining_class)] << 8;
      }
      if ( codepoint - 127995 < 5 )
        LOWORD(v9) = 11;
      else
        LOWORD(v9) = v18 | v9;
    }
  }
LABEL_29:
  out_info[v7].var2.u16[0] = v9;
}


