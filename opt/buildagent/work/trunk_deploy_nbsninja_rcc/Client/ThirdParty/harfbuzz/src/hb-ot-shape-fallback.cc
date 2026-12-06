// Address: 0x26fa870 | Name: _Z49_hb_ot_shape_fallback_position_recategorize_marksPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall _hb_ot_shape_fallback_position_recategorize_marks(
        const hb_ot_shape_plan_t *plan,
        hb_font_t *font,
        hb_buffer_t *buffer)
{
  hb_glyph_info_t *info; // rax
  __int64 v4; // r11
  unsigned __int64 v5; // rdx
  __int16 v6; // cx
  int v7; // esi
  unsigned int v8; // edi
  hb_codepoint_t codepoint; // ecx

  if ( buffer->len )
  {
    info = buffer->info;
    v4 = 20LL * buffer->len;
    v5 = 0;
    while ( 1 )
    {
      v8 = info[v5 / 0x14].var2.u16[0];
      if ( (info[v5 / 0x14].var2.u16[0] & 0x1F) == 0xC )
        break;
LABEL_21:
      v5 += 20LL;
      if ( v4 == v5 )
        return;
    }
    v7 = v8 >> 8;
    if ( v8 > 0xC7FF )
      goto LABEL_13;
    codepoint = info[v5 / 0x14].codepoint;
    if ( (codepoint & 0xFFFFFF00) == 0xE00 )
    {
      if ( !(_WORD)v7 )
      {
        LOWORD(v7) = 0;
        switch ( codepoint )
        {
          case 0xE31u:
          case 0xE34u:
          case 0xE35u:
          case 0xE36u:
          case 0xE37u:
          case 0xE47u:
          case 0xE4Cu:
          case 0xE4Du:
          case 0xE4Eu:
            LOWORD(v7) = 232;
            break;
          case 0xEB1u:
          case 0xEB4u:
          case 0xEB5u:
          case 0xEB6u:
          case 0xEB7u:
          case 0xEBBu:
          case 0xECCu:
          case 0xECDu:
            LOWORD(v7) = 230;
            break;
          case 0xEBCu:
            LOWORD(v7) = 220;
            break;
          default:
            break;
        }
LABEL_13:
        v6 = v7;
LABEL_20:
        info[v5 / 0x14].var2.u16[0] = (unsigned __int8)v8 | (unsigned __int16)(v6 << 8);
        goto LABEL_21;
      }
      if ( codepoint == 3642 )
        v7 = 222;
    }
    v6 = 220;
    switch ( v7 )
    {
      case 3:
        v6 = 222;
        break;
      case 10:
      case 107:
        v6 = 232;
        break;
      case 11:
      case 14:
        v6 = 228;
        break;
      case 13:
        v6 = 214;
        break;
      case 15:
      case 16:
      case 17:
      case 18:
      case 19:
      case 20:
      case 21:
      case 22:
      case 23:
      case 24:
      case 25:
      case 30:
      case 33:
      case 118:
      case 128:
      case 129:
        goto LABEL_20;
      case 26:
      case 27:
      case 28:
      case 29:
      case 31:
      case 32:
      case 34:
      case 35:
      case 36:
      case 122:
      case 130:
        v6 = 230;
        break;
      default:
        goto LABEL_13;
    }
    goto LABEL_20;
  }
}


// Address: 0x26fa980 | Name: _Z30_hb_ot_shape_fallback_positionPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall _hb_ot_shape_fallback_position(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  unsigned __int64 len; // r14
  unsigned int v5; // ecx
  unsigned int *p_u32; // rbp
  __int64 i; // rbx
  int v8; // edx

  len = buffer->len;
  v5 = 0;
  if ( len >= 2 )
  {
    p_u32 = &buffer->info[1].var2.u32;
    v5 = 0;
    for ( i = 1; i != len; ++i )
    {
      v8 = 7168;
      if ( !_bittest(&v8, *p_u32) )
      {
        position_cluster(plan, font, buffer, v5, i);
        v5 = i;
      }
      p_u32 += 5;
    }
  }
  position_cluster(plan, font, buffer, v5, len);
}


// Address: 0x26faa10 | Name: _ZL16position_clusterPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_tjj
void __fastcall position_cluster(
        const hb_ot_shape_plan_t *plan,
        hb_font_t *font,
        hb_buffer_t *buffer,
        unsigned int start,
        unsigned int end)
{
  hb_glyph_info_t *info; // rsi
  int v7; // edi
  __int64 v8; // rbx
  unsigned __int64 v9; // r13
  unsigned int v10; // eax
  int v11; // ecx
  __int64 v12; // rbp
  int v13; // r12d
  __int64 codepoint; // rdx
  hb_glyph_position_t *pos; // r10
  hb_glyph_info_t *v16; // rdi
  uint8_t v17; // dl
  __int64 v18; // rsi
  int v19; // r8d
  int v20; // r9d
  unsigned __int64 v21; // r13
  int v22; // edx
  __int64 v23; // r11
  __int64 v24; // rbp
  __int64 v25; // rax
  hb_direction_t v26; // ecx
  int v27; // ecx
  hb_position_t v28; // ecx
  hb_direction_t direction; // edx
  int v30; // ebp
  hb_direction_t horizontal_direction; // eax
  int v32; // r10d
  unsigned int v33; // ecx
  int v34; // esi
  uint8_t v35; // di
  char v36; // r10
  unsigned __int8 v37; // di
  hb_position_t x_advance; // ecx
  int v39; // eax
  int v40; // esi
  unsigned int v41; // eax
  __int64 v42; // r15
  unsigned int v43; // r14d
  unsigned int v44; // eax
  int v45; // r15d
  bool v46; // zf
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rdx
  hb_font_t *v50; // r14
  int y_scale; // r9d
  char v52; // dl
  unsigned __int64 v53; // rdi
  __int64 v54; // rax
  __int64 v55; // rax
  hb_position_t *p_x_offset; // r15
  hb_position_t *p_y_offset; // r8
  int v58; // ecx
  hb_position_t v59; // ecx
  int v60; // edx
  int v61; // edi
  hb_position_t v62; // ecx
  int v63; // eax
  unsigned int v64; // ebx
  hb_glyph_info_t *v65; // rax
  __int64 v66; // rcx
  unsigned __int64 v67; // rdx
  unsigned int v68; // [rsp+4h] [rbp-E4h]
  __int64 v69; // [rsp+8h] [rbp-E0h]
  __int64 v71; // [rsp+18h] [rbp-D0h]
  char v72; // [rsp+20h] [rbp-C8h]
  unsigned int v73; // [rsp+24h] [rbp-C4h]
  unsigned int v74; // [rsp+28h] [rbp-C0h]
  int v75; // [rsp+2Ch] [rbp-BCh]
  __int128 v76; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v77; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v78; // [rsp+58h] [rbp-90h]
  hb_direction_t v79; // [rsp+64h] [rbp-84h]
  __int64 v80; // [rsp+68h] [rbp-80h]
  __int64 v81; // [rsp+70h] [rbp-78h]
  __int64 v82; // [rsp+78h] [rbp-70h]
  unsigned int v83; // [rsp+80h] [rbp-68h]
  unsigned int v84; // [rsp+84h] [rbp-64h]
  int v85; // [rsp+88h] [rbp-60h]
  int v86; // [rsp+8Ch] [rbp-5Ch]
  const hb_ot_shape_plan_t *v87; // [rsp+90h] [rbp-58h]
  hb_glyph_info_t *v88; // [rsp+98h] [rbp-50h]
  hb_font_t *v89; // [rsp+A0h] [rbp-48h]
  __int64 v90; // [rsp+A8h] [rbp-40h]
  hb_glyph_info_t *v91; // [rsp+B0h] [rbp-38h]

  v87 = plan;
  if ( end - start >= 2 && end > start )
  {
    info = buffer->info;
    v7 = 7168;
    v83 = end;
    v89 = font;
    v91 = info;
    do
    {
      while ( 1 )
      {
        v8 = start;
        v9 = start;
        if ( !_bittest(&v7, info[start].var2.u32) )
          break;
        ++start;
        if ( (int)v8 + 1 >= end )
          return;
      }
      v10 = start + 1;
      v11 = 0;
      do
      {
        v12 = v10;
        v13 = v11;
        if ( v10 >= end )
          break;
        ++v10;
        ++v11;
      }
      while ( _bittest(&v7, info[(unsigned int)v12].var2.u32) );
      v81 = v12;
      codepoint = buffer->info[v9].codepoint;
      v77 = 0;
      if ( font->klass->get.f.glyph_extents(
             font,
             font->user_data,
             codepoint,
             (hb_glyph_extents_t *)&v77,
             font->klass->user_data.glyph_extents) )
      {
        pos = buffer->pos;
        v73 = pos[v8].x_offset + v77;
        LODWORD(v77) = v73;
        v74 = pos[v8].y_offset + DWORD1(v77);
        DWORD1(v77) = v74;
        v16 = buffer->info;
        v17 = v16[v8].var1.u8[2];
        v18 = v17 & 0xF;
        if ( (v16[v8].var1.u8[0] & 4) == 0 )
          v18 = 1;
        if ( (v17 & 0x10) == 0 )
          v18 = 1;
        v82 = v18;
        v19 = 0;
        v20 = 0;
        if ( (buffer->props.direction & 0xFFFFFFFD) == 4 )
        {
          v20 = -pos[v9].x_advance;
          v19 = -pos[v9].y_advance;
        }
        LODWORD(v8) = v8 + 1;
        if ( (unsigned int)v8 < (unsigned int)v81 )
        {
          v72 = v17 >> 5;
          v84 = v82 - 1;
          v8 = (unsigned int)v8;
          v21 = (unsigned int)v8;
          v22 = -1;
          v75 = 255;
          v79 = HB_DIRECTION_INVALID;
          v23 = v73;
          v69 = v74;
          v80 = *((_QWORD *)&v77 + 1);
          v78 = DWORD2(v77);
          v24 = HIDWORD(v77);
          v88 = v16;
          while ( 1 )
          {
            v33 = v16[v21].var2.u16[0];
            if ( v33 < 0x100 || (v34 = (1 << v33) & 0x1C00) == 0 )
            {
              x_advance = pos[v21].x_advance;
              if ( (buffer->props.direction & 0xFFFFFFFD) == 4 )
              {
                v20 -= x_advance;
                v19 -= pos[v21].y_advance;
              }
              else
              {
                v20 += x_advance;
                v19 += pos[v21].y_advance;
              }
              v40 = v22;
              goto LABEL_79;
            }
            v86 = v19;
            v85 = v20;
            if ( (unsigned int)v82 < 2 )
            {
              v68 = v22;
              v39 = v75;
            }
            else
            {
              v35 = v16[v21].var1.u8[2];
              v36 = v35 >> 5;
              v71 = v24;
              if ( (v35 & 0x10) != 0 )
                v37 = 0;
              else
                v37 = v35 & 0xF;
              v41 = v37 - 1;
              if ( v41 >= (unsigned int)v82 )
                v41 = v84;
              if ( v72 != v36 )
                v41 = v84;
              if ( !v72 )
                v41 = v84;
              if ( v22 == v41 )
              {
                v68 = v22;
                v39 = v75;
              }
              else
              {
                v68 = v41;
                v42 = v23;
                v32 = v77;
                v74 = DWORD1(v77);
                v43 = DWORD2(v77);
                HIDWORD(v80) = HIDWORD(v77);
                direction = v79;
                if ( v79 == HB_DIRECTION_INVALID )
                {
                  direction = v87->props.direction;
                  if ( (v87->props.direction & 0xFFFFFFFE) != 4 )
                  {
                    v30 = v77;
                    horizontal_direction = hb_script_get_horizontal_direction(v87->props.script);
                    v32 = v30;
                    direction = horizontal_direction;
                    LOWORD(v33) = v88[v21].var2.u16[0];
                    v34 = (1 << v33) & 0x1C00;
                  }
                }
                v44 = v82 + ~v68;
                v79 = direction;
                if ( direction == HB_DIRECTION_LTR )
                  v44 = v68;
                v73 = v32 + v43 * v44 / (unsigned int)v82;
                LODWORD(v80) = v43 / (unsigned int)v82;
                v39 = 255;
                v23 = v42;
                v24 = v71;
              }
            }
            v45 = BYTE1(v33);
            if ( !v34 )
              v45 = 0;
            v46 = v39 == v45;
            if ( v39 != v45 )
              v24 = HIDWORD(v80);
            v47 = v78;
            if ( !v46 )
              v47 = (unsigned int)v80;
            v78 = v47;
            v48 = v69;
            if ( !v46 )
              v48 = v74;
            v69 = v48;
            if ( !v46 )
              v23 = v73;
            v90 = v23;
            v49 = buffer->info[v21].codepoint;
            v76 = 0;
            v50 = v89;
            v75 = v45;
            if ( v89->klass->get.f.glyph_extents(
                   v89,
                   v89->user_data,
                   v49,
                   (hb_glyph_extents_t *)&v76,
                   v89->klass->user_data.glyph_extents) )
            {
              break;
            }
            pos = buffer->pos;
            p_x_offset = &pos[v21].x_offset;
            p_y_offset = &pos[v21].y_offset;
            v23 = v90;
            v40 = v68;
LABEL_78:
            *(_QWORD *)&pos[v21].x_advance = 0;
            v20 = v85;
            *p_x_offset += v85;
            v63 = v86;
            *p_y_offset += v86;
            v19 = v63;
            v16 = v88;
LABEL_79:
            ++v8;
            ++v21;
            v22 = v40;
            if ( !--v13 )
              goto LABEL_86;
          }
          y_scale = v50->y_scale;
          pos = buffer->pos;
          *(_QWORD *)&pos[v21].x_offset = 0;
          v52 = v45 + 56;
          v53 = (unsigned __int8)(v45 + 56);
          v23 = v90;
          if ( (unsigned __int8)v53 > 0x22u )
            goto LABEL_23;
          v54 = 268697601;
          if ( _bittest64(&v54, v53) )
          {
            v27 = v90;
LABEL_67:
            v28 = v27 - v76;
          }
          else
          {
            v55 = 0x100410000LL;
            if ( _bittest64(&v55, v53) )
            {
              v27 = v78 + v90 - DWORD2(v76);
              goto LABEL_67;
            }
            v25 = 0x600000000LL;
            if ( _bittest64(&v25, v53) )
            {
              v26 = buffer->props.direction;
              if ( v26 == HB_DIRECTION_RTL )
              {
                v27 = v78 + v90 - SDWORD2(v76) / 2;
                goto LABEL_67;
              }
              if ( v26 == HB_DIRECTION_LTR )
              {
                v27 = v90 - SDWORD2(v76) / 2;
                goto LABEL_67;
              }
            }
LABEL_23:
            v28 = ((int)v78 - DWORD2(v76)) / 2 + v90 - v76;
          }
          v40 = v68;
          p_y_offset = &pos[v8].y_offset;
          p_x_offset = &pos[v8].x_offset;
          pos[v21].x_offset = v28;
          v58 = y_scale / 16;
          switch ( v52 )
          {
            case 0:
            case 2:
              goto LABEL_70;
            case 14:
            case 16:
              goto LABEL_75;
            case 18:
            case 20:
            case 22:
            case 33:
              LODWORD(v24) = v24 - v58;
LABEL_70:
              v59 = v69 + v24 - DWORD1(v76);
              v60 = DWORD1(v76) - (v69 + v24);
              if ( y_scale > 15 != v59 > 0 )
                v60 = 0;
              else
                v59 = 0;
              pos[v21].y_offset = v59;
              v24 = (unsigned int)(v60 + HIDWORD(v76) + v24);
              goto LABEL_78;
            case 28:
            case 30:
            case 32:
            case 34:
              LODWORD(v69) = v58 + v69;
              LODWORD(v24) = v24 - v58;
LABEL_75:
              v61 = HIDWORD(v76);
              v62 = v69 - DWORD1(v76) - HIDWORD(v76);
              if ( y_scale > 15 != v62 > 0 )
              {
                LODWORD(v69) = v69 - v62 / 2;
                LODWORD(v24) = v62 / 2 + v24;
                v62 -= v62 / 2;
              }
              pos[v21].y_offset = v62;
              v69 = (unsigned int)(v69 - v61);
              v24 = (unsigned int)(v61 + v24);
              break;
            default:
              goto LABEL_78;
          }
          goto LABEL_78;
        }
      }
      else
      {
        v64 = v8 + 1;
        if ( v64 < (unsigned int)v81 )
        {
          v65 = buffer->info;
          v66 = v64;
          v67 = (unsigned int)v81 - (unsigned __int64)v64;
          do
          {
            if ( (v65[v66].var2.u16[0] & 0x1F) == 0xC )
              *(_QWORD *)&buffer->pos[v66].x_advance = 0;
            ++v66;
            --v67;
          }
          while ( v67 );
        }
      }
LABEL_86:
      end = v83;
      font = v89;
      info = v91;
      v7 = 7168;
      start = v81;
    }
    while ( (unsigned int)v81 < v83 );
  }
}


// Address: 0x26fb110 | Name: _Z26_hb_ot_shape_fallback_kernPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall _hb_ot_shape_fallback_kern(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  __int64 v3; // rax
  void *v4; // rax
  unsigned int len; // ebp
  hb_buffer_t *v6; // rax
  hb_glyph_info_t *info; // r15
  unsigned int v8; // r14d
  unsigned int i; // ecx
  uint8_t v10; // al
  __int64 codepoint; // rdx
  __int64 v12; // rcx
  hb_font_funcs_t *klass; // rax
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  __int64 idx; // rcx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rcx
  hb_glyph_position_t *pos; // [rsp+8h] [rbp-120h]
  int v24; // [rsp+18h] [rbp-110h] BYREF
  hb_font_t *v25; // [rsp+20h] [rbp-108h]
  hb_face_t *face; // [rsp+28h] [rbp-100h]
  hb_buffer_t *v27; // [rsp+30h] [rbp-F8h]
  hb_direction_t direction; // [rsp+38h] [rbp-F0h]
  hb_mask_t kern_mask; // [rsp+3Ch] [rbp-ECh]
  char v30; // [rsp+40h] [rbp-E8h]
  __int64 v31; // [rsp+48h] [rbp-E0h]
  __int64 v32; // [rsp+50h] [rbp-D8h]
  __int64 v33; // [rsp+58h] [rbp-D0h]
  bool v34; // [rsp+60h] [rbp-C8h]
  void *v35; // [rsp+68h] [rbp-C0h]
  OT::hb_apply_context_t::skipping_iterator_t v36; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v37; // [rsp+B0h] [rbp-78h]
  __int128 v38; // [rsp+C0h] [rbp-68h]
  __int128 v39; // [rsp+D0h] [rbp-58h]
  __int128 v40; // [rsp+E0h] [rbp-48h]
  __int64 v41; // [rsp+F0h] [rbp-38h]

  if ( (*((_BYTE *)plan + 1092) & 2) != 0 )
  {
    v24 = 1;
    v25 = font;
    face = font->face;
    v27 = buffer;
    direction = buffer->props.direction;
    kern_mask = 1;
    v30 = 1;
    v31 = 0;
    v32 = 6;
    v3 = *((_QWORD *)face->shaper_data.ot + 3);
    v33 = v3;
    v34 = __ROL2__(*(_WORD *)(v3 + 4), 8) != 0;
    if ( _byteswap_ulong(*(_DWORD *)v3) < 0x10003 )
      goto LABEL_5;
    if ( _byteswap_ulong(*(_DWORD *)(v3 + 14)) )
      v4 = (void *)((((unsigned __int64)*(unsigned __int8 *)(v3 + 14) << 24)
                   | ((unsigned __int64)*(unsigned __int8 *)(v3 + 15) << 16)
                   | ((unsigned __int64)*(unsigned __int8 *)(v3 + 16) << 8)
                   | *(unsigned __int8 *)(v3 + 17))
                  + v3);
    else
LABEL_5:
      v4 = &unk_2B12D00;
    v35 = v4;
    memset(&v36.matcher, 0, 48);
    *(_OWORD *)&v36.idx = 0;
    v36.matcher.syllable = 0;
    v38 = 0;
    v40 = 0;
    v39 = 0;
    v37 = 0;
    BYTE12(v38) = 0;
    v41 = 0xFFFFFFFFLL;
    kern_mask = plan->kern_mask;
    HIDWORD(v32) = 8;
    *((_QWORD *)&v37 + 1) = &v24;
    v39 = 0;
    *(_QWORD *)&v40 = 0;
    LODWORD(v38) = 8;
    WORD2(v38) = 257;
    DWORD2(v38) = -1;
    v36.c = (OT::hb_apply_context_t *)&v24;
    memset(&v36.matcher.match_func, 0, 24);
    v36.matcher.lookup_props = 8;
    *(_WORD *)&v36.matcher.ignore_zwnj = 257;
    v36.matcher.mask = kern_mask;
    len = buffer->len;
    if ( len )
    {
      v6 = buffer;
      info = buffer->info;
      pos = buffer->pos;
      v8 = 0;
      for ( i = buffer->len; ; i = v6->len )
      {
        v36.idx = v8;
        v36.num_items = 1;
        v36.end = i;
        if ( v6->idx == v8 )
          v10 = v6->info[v8].var1.u8[3];
        else
          v10 = 0;
        v36.matcher.syllable = v10;
        if ( OT::hb_apply_context_t::skipping_iterator_t::next(&v36) )
        {
          codepoint = info[v8].codepoint;
          v12 = info[v36.idx].codepoint;
          klass = font->klass;
          if ( (buffer->props.direction & 0xFFFFFFFE) == 4 )
          {
            v14 = klass->get.f.glyph_h_kerning(font, font->user_data, codepoint, v12, klass->user_data.glyph_h_kerning);
            if ( v14 )
            {
              v15 = v14 >> 1;
              v16 = v14 - (v14 >> 1);
              pos[v8].x_advance += v15;
              idx = v36.idx;
              pos[idx].x_advance += v16;
              pos[idx].x_offset += v16;
            }
          }
          else
          {
            v18 = klass->get.f.glyph_v_kerning(font, font->user_data, codepoint, v12, klass->user_data.glyph_v_kerning);
            if ( v18 )
            {
              v19 = v18 >> 1;
              v20 = v18 - (v18 >> 1);
              pos[v8].y_advance += v19;
              v21 = v36.idx;
              pos[v21].y_advance += v20;
              pos[v21].y_offset += v20;
            }
          }
          v8 = v36.idx;
          if ( v36.idx >= len )
            return;
        }
        else if ( ++v8 >= len )
        {
          return;
        }
        v6 = v36.c->buffer;
      }
    }
  }
}


// Address: 0x26fb440 | Name: _Z28_hb_ot_shape_fallback_spacesPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall _hb_ot_shape_fallback_spaces(const hb_ot_shape_plan_t *plan, hb_font_t *font, hb_buffer_t *buffer)
{
  __int64 v3; // rax
  hb_glyph_info_t *info; // rbx
  hb_glyph_position_t *pos; // r12
  __int64 v7; // r13
  unsigned __int64 v8; // rbp
  unsigned int v9; // eax
  hb_font_funcs_t *klass; // rax
  void *user_data; // rsi
  void *nominal_glyph; // r8
  __int64 v13; // rdx
  _DWORD v14[13]; // [rsp+0h] [rbp-34h] BYREF

  v14[0] = HIDWORD(v3);
  if ( (buffer->props.direction & 0xFFFFFFFE) == 4 && buffer->len )
  {
    info = buffer->info;
    pos = buffer->pos;
    v7 = 20LL * buffer->len;
    v8 = 0;
    do
    {
      v9 = info[v8 / 0x14].var2.u16[0];
      if ( (info[v8 / 0x14].var2.u16[0] & 0x1F) == 0x1D && (info[v8 / 0x14].var1.u8[0] & 0x20) == 0 )
      {
        switch ( BYTE1(v9) )
        {
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 0x10:
            pos[v8 / 0x14].x_advance = (int)(font->x_scale + (v9 >> 9)) / (int)(v9 >> 8);
            break;
          case 0x11:
            pos[v8 / 0x14].x_advance = 4 * font->x_scale / 18;
            break;
          case 0x13:
            v14[0] = 0;
            if ( font->klass->get.f.nominal_glyph(font, font->user_data, 48, v14, font->klass->user_data.nominal_glyph) )
              goto LABEL_22;
            v14[0] = 0;
            if ( font->klass->get.f.nominal_glyph(font, font->user_data, 49, v14, font->klass->user_data.nominal_glyph) )
              goto LABEL_22;
            v14[0] = 0;
            if ( font->klass->get.f.nominal_glyph(font, font->user_data, 50, v14, font->klass->user_data.nominal_glyph) )
              goto LABEL_22;
            v14[0] = 0;
            if ( font->klass->get.f.nominal_glyph(font, font->user_data, 51, v14, font->klass->user_data.nominal_glyph) )
              goto LABEL_22;
            v14[0] = 0;
            if ( font->klass->get.f.nominal_glyph(font, font->user_data, 52, v14, font->klass->user_data.nominal_glyph) )
              goto LABEL_22;
            v14[0] = 0;
            if ( font->klass->get.f.nominal_glyph(font, font->user_data, 53, v14, font->klass->user_data.nominal_glyph) )
              goto LABEL_22;
            v14[0] = 0;
            if ( font->klass->get.f.nominal_glyph(font, font->user_data, 54, v14, font->klass->user_data.nominal_glyph) )
              goto LABEL_22;
            v14[0] = 0;
            if ( font->klass->get.f.nominal_glyph(font, font->user_data, 55, v14, font->klass->user_data.nominal_glyph) )
              goto LABEL_22;
            v14[0] = 0;
            if ( font->klass->get.f.nominal_glyph(font, font->user_data, 56, v14, font->klass->user_data.nominal_glyph) )
              goto LABEL_22;
            v14[0] = 0;
            klass = font->klass;
            user_data = font->user_data;
            nominal_glyph = klass->user_data.nominal_glyph;
            v13 = 57;
            goto LABEL_21;
          case 0x14:
            v14[0] = 0;
            if ( font->klass->get.f.nominal_glyph(font, font->user_data, 46, v14, font->klass->user_data.nominal_glyph) )
              goto LABEL_22;
            v14[0] = 0;
            klass = font->klass;
            user_data = font->user_data;
            nominal_glyph = klass->user_data.nominal_glyph;
            v13 = 44;
LABEL_21:
            if ( klass->get.f.nominal_glyph(font, user_data, v13, v14, nominal_glyph) )
LABEL_22:
              pos[v8 / 0x14].x_advance = font->klass->get.f.glyph_h_advance(
                                           font,
                                           font->user_data,
                                           v14[0],
                                           font->klass->user_data.glyph_h_advance);
            break;
          case 0x15:
            pos[v8 / 0x14].x_advance /= 2;
            break;
          default:
            break;
        }
      }
      v8 += 20LL;
    }
    while ( v7 != v8 );
  }
}


