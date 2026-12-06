// Address: 0x26cf230 | Name: _ZN11hb_buffer_t5clearEv
void __fastcall hb_buffer_t::clear(hb_buffer_t *this)
{
  if ( this->header.ref_count.ref_count.v != -1 )
  {
    this->scratch_flags = hb_buffer_scratch_flags_t::HB_BUFFER_SCRATCH_FLAG_DEFAULT;
    *(_QWORD *)&this->idx = 0;
    this->out_len = 0;
    *(_OWORD *)((char *)&this->props.language + 4) = 0;
    *(_OWORD *)&this->content_type = 0;
    *(void **)((char *)&this->props.reserved2 + 3) = 0;
    this->out_info = this->info;
    *(_OWORD *)&this->context[1][2] = 0;
    *(_OWORD *)&this->context[0][3] = 0;
    *(_OWORD *)&this->serial = 0;
    this->context_len[1] = 0;
  }
}


// Address: 0x26cf380 | Name: _ZN11hb_buffer_t13remove_outputEv
void __fastcall hb_buffer_t::remove_output(hb_buffer_t *this)
{
  if ( this->header.ref_count.ref_count.v != -1 )
  {
    *(_WORD *)&this->have_output = 0;
    this->out_len = 0;
    this->out_info = this->info;
  }
}


// Address: 0x26cf3b0 | Name: _ZN11hb_buffer_t12clear_outputEv
void __fastcall hb_buffer_t::clear_output(hb_buffer_t *this)
{
  if ( this->header.ref_count.ref_count.v != -1 )
  {
    *(_WORD *)&this->have_output = 1;
    this->out_len = 0;
    this->out_info = this->info;
  }
}


// Address: 0x26cf3e0 | Name: _ZN11hb_buffer_t15clear_positionsEv
void __fastcall hb_buffer_t::clear_positions(hb_buffer_t *this)
{
  if ( this->header.ref_count.ref_count.v != -1 )
  {
    *(_WORD *)&this->have_output = 256;
    this->out_len = 0;
    this->out_info = this->info;
    memset(this->pos, 0, 20LL * this->len);
  }
}


// Address: 0x26d0be0 | Name: hb_buffer_reference
hb_buffer_t *__fastcall hb_buffer_reference(hb_buffer_t *buffer)
{
  if ( buffer && buffer->header.ref_count.ref_count.v != -1 )
    _InterlockedAdd(&buffer->header.ref_count.ref_count.v, 1u);
  return buffer;
}


// Address: 0x26d0d40 | Name: hb_buffer_get_user_data
void *__fastcall hb_buffer_get_user_data(hb_buffer_t *buffer, hb_user_data_key_t *key)
{
  if ( !buffer || buffer->header.ref_count.ref_count.v == -1 )
    return 0;
  else
    return hb_user_data_array_t::get(&buffer->header.user_data, key);
}


// Address: 0x26d0dd0 | Name: hb_buffer_set_direction
void __fastcall hb_buffer_set_direction(hb_buffer_t *buffer, hb_direction_t direction)
{
  if ( buffer->header.ref_count.ref_count.v != -1 )
    buffer->props.direction = direction;
}


// Address: 0x26d0df0 | Name: hb_buffer_set_script
void __fastcall hb_buffer_set_script(hb_buffer_t *buffer, hb_script_t script)
{
  if ( buffer->header.ref_count.ref_count.v != -1 )
    buffer->props.script = script;
}


// Address: 0x26d0e10 | Name: hb_buffer_set_language
void __fastcall hb_buffer_set_language(hb_buffer_t *buffer, hb_language_t language)
{
  if ( buffer->header.ref_count.ref_count.v != -1 )
    buffer->props.language = language;
}


// Address: 0x26d0e30 | Name: hb_buffer_set_segment_properties
void __fastcall hb_buffer_set_segment_properties(hb_buffer_t *buffer, const hb_segment_properties_t *props)
{
  __int128 v2; // xmm0

  if ( buffer->header.ref_count.ref_count.v != -1 )
  {
    v2 = *(_OWORD *)&props->direction;
    *(_OWORD *)&buffer->props.reserved1 = *(_OWORD *)&props->reserved1;
    *(_OWORD *)&buffer->props.direction = v2;
  }
}


// Address: 0x26d0e70 | Name: hb_buffer_set_flags
void __fastcall hb_buffer_set_flags(hb_buffer_t *buffer, hb_buffer_flags_t flags)
{
  if ( buffer->header.ref_count.ref_count.v != -1 )
    buffer->flags = flags;
}


// Address: 0x26d0e90 | Name: hb_buffer_set_cluster_level
void __fastcall hb_buffer_set_cluster_level(hb_buffer_t *buffer, hb_buffer_cluster_level_t cluster_level)
{
  if ( buffer->header.ref_count.ref_count.v != -1 )
    buffer->cluster_level = cluster_level;
}


// Address: 0x26d0eb0 | Name: hb_buffer_set_replacement_codepoint
void __fastcall hb_buffer_set_replacement_codepoint(hb_buffer_t *buffer, hb_codepoint_t replacement)
{
  if ( buffer->header.ref_count.ref_count.v != -1 )
    buffer->replacement = replacement;
}


// Address: 0x26d0f70 | Name: hb_buffer_clear_contents
void __fastcall hb_buffer_clear_contents(hb_buffer_t *buffer)
{
  if ( buffer->header.ref_count.ref_count.v != -1 )
  {
    buffer->scratch_flags = hb_buffer_scratch_flags_t::HB_BUFFER_SCRATCH_FLAG_DEFAULT;
    *(_QWORD *)&buffer->idx = 0;
    buffer->out_len = 0;
    *(_OWORD *)((char *)&buffer->props.language + 4) = 0;
    *(_OWORD *)&buffer->content_type = 0;
    *(void **)((char *)&buffer->props.reserved2 + 3) = 0;
    buffer->out_info = buffer->info;
    *(_OWORD *)&buffer->context[1][2] = 0;
    *(_OWORD *)&buffer->context[0][3] = 0;
    *(_OWORD *)&buffer->serial = 0;
    buffer->context_len[1] = 0;
  }
}


// Address: 0x26d14f0 | Name: hb_buffer_add_utf8
void __fastcall hb_buffer_add_utf8(
        hb_buffer_t *buffer,
        const char *text,
        int text_length,
        unsigned int item_offset,
        int item_length)
{
  int v7; // r13d
  int v10; // ebx
  unsigned int len; // eax
  unsigned int v12; // esi
  const char *v13; // rbp
  unsigned int v14; // r12d
  unsigned __int8 *v15; // r13
  __int64 v16; // rdi
  __int64 v17; // rax
  unsigned __int8 *v18; // rdx
  unsigned int v19; // esi
  unsigned __int8 *v20; // r11
  unsigned int v21; // ebx
  unsigned int v22; // r8d
  unsigned int v23; // r9d
  unsigned int v24; // r8d
  unsigned int v25; // r9d
  unsigned int v26; // r10d
  const char *v27; // rbx
  const char *v28; // r12
  unsigned int v29; // r13d
  unsigned int v30; // eax
  int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // ecx
  unsigned int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // edx
  unsigned int v37; // eax
  unsigned int v38; // esi
  hb_glyph_info_t *info; // rcx
  __int64 v40; // rax
  const char *v41; // r15
  unsigned int v42; // eax
  const char *v43; // rdx
  unsigned int v44; // ecx
  unsigned int v45; // esi
  unsigned int v46; // esi
  unsigned int v47; // edi
  unsigned int v48; // esi
  unsigned int v49; // edi
  unsigned int v50; // ebp
  hb_codepoint_t replacement; // [rsp+0h] [rbp-40h]
  int v52; // [rsp+4h] [rbp-3Ch]
  int v53; // [rsp+8h] [rbp-38h]

  if ( buffer->header.ref_count.ref_count.v == -1 )
    return;
  v7 = text_length;
  replacement = buffer->replacement;
  if ( text_length == -1 )
    v7 = strlen(text);
  v10 = v7 - item_offset;
  if ( item_length != -1 )
    v10 = item_length;
  len = buffer->len;
  v12 = len + (v10 >> 2);
  if ( v12 && buffer->allocated <= v12 )
  {
    hb_buffer_t::enlarge(buffer, v12);
    len = buffer->len;
  }
  v53 = v7;
  if ( !item_offset || len )
  {
    v13 = &text[item_offset];
    if ( v10 > 0 )
      goto LABEL_49;
    goto LABEL_47;
  }
  v52 = v10;
  buffer->context_len[0] = 0;
  v13 = &text[item_offset];
  v14 = 0;
  v15 = (unsigned __int8 *)v13;
  do
  {
    v16 = 0;
    do
    {
      v17 = v16;
      v18 = &v15[v16 - 1];
      v19 = *v18;
      if ( v18 <= (unsigned __int8 *)text )
        break;
      if ( (v19 & 0xC0) != 0x80 )
        break;
      --v16;
    }
    while ( v15 - v18 < 4 );
    v20 = &v15[v17];
    if ( (v19 & 0x80u) == 0 )
    {
      if ( v20 == v15 )
        goto LABEL_18;
      goto LABEL_44;
    }
    if ( v19 - 194 > 0x1D )
    {
      if ( (v19 & 0xFFFFFFF0) == 0xE0 )
      {
        if ( -v17 >= 2 )
        {
          v22 = *v20 - 128;
          if ( v22 <= 0x3F )
          {
            v23 = v15[v17 + 1] - 128;
            if ( v23 <= 0x3F )
            {
              v19 = v23 | ((v19 & 0xF) << 12) | (v22 << 6);
              if ( v19 >= 0x800 && (v19 & 0xFFFFF800) != 0xD800 )
              {
                v20 = &v15[v17 + 2];
                if ( v20 == v15 )
                  goto LABEL_18;
                goto LABEL_44;
              }
            }
          }
        }
      }
      else if ( v19 - 240 <= 4 && -v17 >= 3 )
      {
        v24 = *v20 - 128;
        if ( v24 <= 0x3F )
        {
          v25 = v15[v17 + 1] - 128;
          if ( v25 <= 0x3F )
          {
            v26 = v15[v17 + 2] - 128;
            if ( v26 <= 0x3F )
            {
              v19 = v26 | (v24 << 12) | ((v19 & 7) << 18) | (v25 << 6);
              if ( v19 - 0x10000 < 0x100000 )
              {
                v20 = &v15[v17 + 3];
                if ( v20 == v15 )
                  goto LABEL_18;
                goto LABEL_44;
              }
            }
          }
        }
      }
    }
    else if ( v20 < v15 )
    {
      v21 = *v20 - 128;
      if ( v21 <= 0x3F )
      {
        v20 = &v15[v17 + 1];
        v19 = ((v19 & 0x1F) << 6) | v21;
        if ( v20 == v15 )
          goto LABEL_18;
        goto LABEL_44;
      }
    }
    v19 = replacement;
    if ( v20 == v15 )
    {
LABEL_18:
      if ( v20 != v15 )
        goto LABEL_45;
      goto LABEL_19;
    }
LABEL_44:
    v19 = replacement;
    if ( v20 != v15 )
LABEL_45:
      v18 = v15 - 1;
LABEL_19:
    buffer->context_len[0] = v14 + 1;
    buffer->context[0][v14] = v19;
    if ( v18 <= (unsigned __int8 *)text )
      break;
    v14 = buffer->context_len[0];
    v15 = v18;
  }
  while ( v14 < 5 );
  v10 = v52;
  if ( v52 > 0 )
  {
LABEL_49:
    v28 = &v13[v10];
    while ( 1 )
    {
      v27 = v13 + 1;
      v29 = *(unsigned __int8 *)v13;
      if ( (v29 & 0x80u) == 0 )
        goto LABEL_71;
      if ( v29 - 194 > 0x1D )
        break;
      if ( v27 >= v28 )
        goto LABEL_69;
      v30 = *(unsigned __int8 *)v27 - 128;
      if ( v30 > 0x3F )
        goto LABEL_69;
      v31 = ((v29 & 0x1F) << 6) | v30;
      v27 = v13 + 2;
LABEL_70:
      v29 = v31;
LABEL_71:
      v37 = buffer->len;
      v38 = v37 + 1;
      if ( v37 == -1 )
      {
        v37 = -1;
        goto LABEL_76;
      }
      if ( buffer->allocated > v38 )
        goto LABEL_76;
      if ( hb_buffer_t::enlarge(buffer, v38) )
      {
        v37 = buffer->len;
LABEL_76:
        info = buffer->info;
        v40 = v37;
        *(_QWORD *)&info[v40].cluster = 0;
        info[v40].var2.u32 = 0;
        info[v40].codepoint = v29;
        info[v40].mask = 1;
        info[v40].cluster = (_DWORD)v13 - (_DWORD)text;
        ++buffer->len;
      }
      v13 = v27;
      if ( v27 >= v28 )
        goto LABEL_78;
    }
    if ( (v29 & 0xFFFFFFF0) == 0xE0 )
    {
      if ( v28 - v27 >= 2 )
      {
        v32 = *(unsigned __int8 *)v27 - 128;
        if ( v32 <= 0x3F )
        {
          v33 = *((unsigned __int8 *)v13 + 2) - 128;
          if ( v33 <= 0x3F )
          {
            v29 = v33 | ((v29 & 0xF) << 12) | (v32 << 6);
            if ( v29 >= 0x800 && (v29 & 0xFFFFF800) != 0xD800 )
            {
              v27 = v13 + 3;
              goto LABEL_71;
            }
          }
        }
      }
    }
    else if ( v29 - 240 <= 4 && v28 - v27 >= 3 )
    {
      v34 = *(unsigned __int8 *)v27 - 128;
      if ( v34 <= 0x3F )
      {
        v35 = *((unsigned __int8 *)v13 + 2) - 128;
        if ( v35 <= 0x3F )
        {
          v36 = *((unsigned __int8 *)v13 + 3) - 128;
          if ( v36 <= 0x3F )
          {
            v29 = v36 | (v34 << 12) | ((v29 & 7) << 18) | (v35 << 6);
            if ( v29 - 0x10000 < 0x100000 )
            {
              v27 = v13 + 4;
              goto LABEL_71;
            }
          }
        }
      }
    }
LABEL_69:
    v31 = replacement;
    goto LABEL_70;
  }
LABEL_47:
  v27 = v13;
LABEL_78:
  buffer->context_len[1] = 0;
  v41 = &text[v53];
  if ( v27 < v41 )
  {
    v42 = 0;
    while ( 1 )
    {
      v43 = v27 + 1;
      v44 = *(unsigned __int8 *)v27;
      if ( (v44 & 0x80u) == 0 )
        goto LABEL_100;
      if ( v44 - 194 > 0x1D )
      {
        if ( (v44 & 0xFFFFFFF0) == 0xE0 )
        {
          if ( v41 - v43 >= 2 )
          {
            v46 = *(unsigned __int8 *)v43 - 128;
            if ( v46 <= 0x3F )
            {
              v47 = *((unsigned __int8 *)v27 + 2) - 128;
              if ( v47 <= 0x3F )
              {
                v44 = v47 | ((v44 & 0xF) << 12) | (v46 << 6);
                if ( v44 >= 0x800 && (v44 & 0xFFFFF800) != 0xD800 )
                {
                  v43 = v27 + 3;
                  goto LABEL_100;
                }
              }
            }
          }
        }
        else if ( v44 - 240 <= 4 && v41 - v43 >= 3 )
        {
          v48 = *(unsigned __int8 *)v43 - 128;
          if ( v48 <= 0x3F )
          {
            v49 = *((unsigned __int8 *)v27 + 2) - 128;
            if ( v49 <= 0x3F )
            {
              v50 = *((unsigned __int8 *)v27 + 3) - 128;
              if ( v50 <= 0x3F )
              {
                v44 = v50 | (v48 << 12) | ((v44 & 7) << 18) | (v49 << 6);
                if ( v44 - 0x10000 < 0x100000 )
                {
                  v43 = v27 + 4;
                  goto LABEL_100;
                }
              }
            }
          }
        }
      }
      else if ( v43 < v41 )
      {
        v45 = *(unsigned __int8 *)v43 - 128;
        if ( v45 <= 0x3F )
        {
          v44 = ((v44 & 0x1F) << 6) | v45;
          v43 = v27 + 2;
          goto LABEL_100;
        }
      }
      v44 = replacement;
LABEL_100:
      buffer->context_len[1] = v42 + 1;
      buffer->context[1][v42] = v44;
      if ( v43 < v41 )
      {
        v42 = buffer->context_len[1];
        v27 = v43;
        if ( v42 < 5 )
          continue;
      }
      break;
    }
  }
  buffer->content_type = HB_BUFFER_CONTENT_TYPE_UNICODE;
}


// Address: 0x26d1b20 | Name: hb_buffer_add_utf16
void __fastcall hb_buffer_add_utf16(
        hb_buffer_t *buffer,
        const uint16_t *text,
        int text_length,
        unsigned int item_offset,
        int item_length)
{
  __int64 v6; // r15
  const uint16_t *v7; // r11
  hb_codepoint_t replacement; // r10d
  int v11; // ebx
  unsigned int len; // eax
  unsigned int v13; // esi
  const uint16_t *v14; // rbp
  unsigned int v15; // eax
  const uint16_t *v16; // rdx
  unsigned __int64 v17; // rcx
  int v18; // esi
  int v19; // edi
  hb_codepoint_t v20; // r14d
  const uint16_t *v21; // r12
  const uint16_t *v22; // r12
  const uint16_t *v23; // rbx
  int v24; // r14d
  int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // esi
  bool v28; // al
  hb_glyph_info_t *info; // rcx
  __int64 v30; // rax
  const uint16_t *v31; // rax
  unsigned int v32; // ecx
  const uint16_t *v33; // rdx
  int v34; // esi
  int v35; // edi
  hb_codepoint_t v36; // [rsp+0h] [rbp-3Ch]
  const uint16_t *v37; // [rsp+4h] [rbp-38h]

  if ( buffer->header.ref_count.ref_count.v == -1 )
    return;
  LODWORD(v6) = text_length;
  v7 = text;
  replacement = buffer->replacement;
  if ( text_length == -1 )
  {
    if ( *text )
    {
      v6 = 0;
      while ( text[++v6] != 0 )
        ;
    }
    else
    {
      LODWORD(v6) = 0;
    }
  }
  v11 = v6 - item_offset;
  if ( item_length != -1 )
    v11 = item_length;
  len = buffer->len;
  v13 = len + (v11 >> 1);
  if ( v13 && buffer->allocated <= v13 )
  {
    v20 = buffer->replacement;
    v21 = v7;
    hb_buffer_t::enlarge(buffer, v13);
    v7 = v21;
    replacement = v20;
    len = buffer->len;
    if ( !item_offset )
      goto LABEL_26;
  }
  else if ( !item_offset )
  {
    goto LABEL_26;
  }
  if ( !len )
  {
    buffer->context_len[0] = 0;
    v14 = &v7[item_offset];
    v15 = 0;
    v16 = v14;
    do
    {
      v17 = (unsigned __int64)(v16 - 1);
      v18 = *(v16 - 1);
      if ( (*(v16 - 1) & 0xF800) == 0xD800 )
      {
        if ( v17 <= (unsigned __int64)v7 || (unsigned __int16)v18 < 0xDC00u )
        {
          v19 = replacement;
        }
        else
        {
          v19 = replacement;
          if ( (*(v16 - 2) & 0xFC00) == 0xD800 )
          {
            v19 = v18 + (*(v16 - 2) << 10) - 56613888;
            v17 = (unsigned __int64)(v16 - 2);
          }
        }
      }
      else
      {
        v19 = *(v16 - 1);
      }
      buffer->context_len[0] = v15 + 1;
      buffer->context[0][v15] = v19;
      if ( v17 <= (unsigned __int64)v7 )
        break;
      v15 = buffer->context_len[0];
      v16 = (const uint16_t *)v17;
    }
    while ( v15 < 5 );
    goto LABEL_27;
  }
LABEL_26:
  v14 = &v7[item_offset];
LABEL_27:
  if ( v11 > 0 )
  {
    v22 = &v14[v11];
    while ( 1 )
    {
      v23 = v14 + 1;
      v25 = *v14;
      if ( (*v14 & 0xF800) == 0xD800 )
      {
        if ( v23 >= v22 || (unsigned __int16)v25 > 0xDBFFu )
        {
          v24 = replacement;
        }
        else
        {
          v24 = replacement;
          if ( (*v23 & 0xFC00) == 0xDC00 )
          {
            v24 = (v25 << 10) + *v23 - 56613888;
            v23 = v14 + 2;
          }
        }
      }
      else
      {
        v24 = *v14;
      }
      v26 = buffer->len;
      v27 = v26 + 1;
      if ( v26 == -1 )
        break;
      if ( buffer->allocated > v27 )
        goto LABEL_42;
      v36 = replacement;
      v37 = v7;
      v28 = hb_buffer_t::enlarge(buffer, v27);
      v7 = v37;
      replacement = v36;
      if ( v28 )
      {
        v26 = buffer->len;
LABEL_42:
        info = buffer->info;
        v30 = v26;
        *(_QWORD *)&info[v30].cluster = 0;
        info[v30].var2.u32 = 0;
        info[v30].codepoint = v24;
        info[v30].mask = 1;
        info[v30].cluster = (unsigned __int64)((char *)v14 - (char *)v7) >> 1;
        ++buffer->len;
      }
      v14 = v23;
      if ( v23 >= v22 )
        goto LABEL_44;
    }
    v26 = -1;
    goto LABEL_42;
  }
  v23 = v14;
LABEL_44:
  buffer->context_len[1] = 0;
  v31 = &v7[(int)v6];
  if ( v23 < v31 )
  {
    v32 = 0;
    do
    {
      v33 = v23 + 1;
      v34 = *v23;
      if ( (*v23 & 0xF800) == 0xD800 )
      {
        if ( v33 >= v31 || (unsigned __int16)v34 > 0xDBFFu )
        {
          v35 = replacement;
        }
        else
        {
          v35 = replacement;
          if ( (*v33 & 0xFC00) == 0xDC00 )
          {
            v35 = (v34 << 10) + *v33 - 56613888;
            v33 = v23 + 2;
          }
        }
      }
      else
      {
        v35 = *v23;
      }
      buffer->context_len[1] = v32 + 1;
      buffer->context[1][v32] = v35;
      if ( v33 >= v31 )
        break;
      v32 = buffer->context_len[1];
      v23 = v33;
    }
    while ( v32 < 5 );
  }
  buffer->content_type = HB_BUFFER_CONTENT_TYPE_UNICODE;
}


// Address: 0x26d1e60 | Name: hb_buffer_add_utf32
void __fastcall hb_buffer_add_utf32(
        hb_buffer_t *buffer,
        const uint32_t *text,
        int text_length,
        unsigned int item_offset,
        int item_length)
{
  __int64 v6; // r15
  const uint32_t *v7; // r10
  hb_codepoint_t replacement; // r9d
  int v11; // r14d
  unsigned int len; // eax
  unsigned int v13; // esi
  char *v14; // rbp
  hb_codepoint_t *v15; // rcx
  unsigned int v16; // edx
  hb_codepoint_t v17; // edi
  char *v18; // r13
  hb_codepoint_t v19; // r14d
  char *v20; // rbx
  unsigned int v21; // esi
  bool v22; // al
  hb_glyph_info_t *info; // rcx
  __int64 v24; // rax
  hb_codepoint_t v25; // r13d
  const uint32_t *v26; // rbx
  const uint32_t *v27; // rax
  char *v28; // rbx
  unsigned int v29; // ecx
  unsigned int v30; // edx
  hb_codepoint_t v31; // esi
  hb_codepoint_t v32; // [rsp+0h] [rbp-3Ch]
  const uint32_t *v33; // [rsp+4h] [rbp-38h]

  if ( buffer->header.ref_count.ref_count.v == -1 )
    return;
  LODWORD(v6) = text_length;
  v7 = text;
  replacement = buffer->replacement;
  if ( text_length == -1 )
  {
    if ( *text )
    {
      v6 = 0;
      while ( text[++v6] != 0 )
        ;
    }
    else
    {
      LODWORD(v6) = 0;
    }
  }
  v11 = v6 - item_offset;
  if ( item_length != -1 )
    v11 = item_length;
  len = buffer->len;
  v13 = len + v11;
  if ( len + v11 && buffer->allocated <= v13 )
  {
    v25 = buffer->replacement;
    v26 = v7;
    hb_buffer_t::enlarge(buffer, v13);
    v7 = v26;
    replacement = v25;
    len = buffer->len;
    if ( !item_offset )
    {
LABEL_35:
      v14 = (char *)&v7[item_offset];
      if ( v11 > 0 )
      {
LABEL_21:
        v18 = &v14[4 * v11];
        while ( 1 )
        {
          if ( *(_DWORD *)v14 < 0xD800u || (v19 = replacement, (unsigned int)(*(_DWORD *)v14 - 57344) <= 0x101FFF) )
            v19 = *(_DWORD *)v14;
          v20 = v14 + 4;
          v21 = len + 1;
          if ( len == -1 )
          {
            len = -1;
          }
          else if ( buffer->allocated <= v21 )
          {
            v32 = replacement;
            v33 = v7;
            v22 = hb_buffer_t::enlarge(buffer, v21);
            v7 = v33;
            replacement = v32;
            if ( !v22 )
              goto LABEL_32;
            len = buffer->len;
          }
          info = buffer->info;
          v24 = len;
          *(_QWORD *)&info[v24].cluster = 0;
          info[v24].var2.u32 = 0;
          info[v24].codepoint = v19;
          info[v24].mask = 1;
          info[v24].cluster = (unsigned __int64)(v14 - (char *)v7) >> 2;
          ++buffer->len;
LABEL_32:
          if ( v20 >= v18 )
            goto LABEL_37;
          len = buffer->len;
          v14 += 4;
        }
      }
      goto LABEL_36;
    }
  }
  else if ( !item_offset )
  {
    goto LABEL_35;
  }
  if ( len )
    goto LABEL_35;
  buffer->context_len[0] = 0;
  v14 = (char *)&v7[item_offset];
  v15 = (hb_codepoint_t *)(v14 - 4);
  v16 = 0;
  do
  {
    if ( *v15 < 0xD800 || (v17 = replacement, *v15 - 57344 <= 0x101FFF) )
      v17 = *v15;
    buffer->context_len[0] = v16 + 1;
    buffer->context[0][v16] = v17;
    if ( v15 <= v7 )
      break;
    v16 = buffer->context_len[0];
    --v15;
  }
  while ( v16 < 5 );
  if ( v11 > 0 )
    goto LABEL_21;
LABEL_36:
  v20 = v14;
LABEL_37:
  buffer->context_len[1] = 0;
  v27 = &v7[(int)v6];
  if ( v20 < (char *)v27 )
  {
    v28 = v20 + 4;
    v29 = 0;
    do
    {
      v30 = *((_DWORD *)v28 - 1);
      if ( v30 < 0xD800 || (v31 = replacement, v30 - 57344 <= 0x101FFF) )
        v31 = *((_DWORD *)v28 - 1);
      buffer->context_len[1] = v29 + 1;
      buffer->context[1][v29] = v31;
      if ( v28 >= (char *)v27 )
        break;
      v29 = buffer->context_len[1];
      v28 += 4;
    }
    while ( v29 < 5 );
  }
  buffer->content_type = HB_BUFFER_CONTENT_TYPE_UNICODE;
}


// Address: 0x26d2110 | Name: hb_buffer_add_latin1
void __fastcall hb_buffer_add_latin1(
        hb_buffer_t *buffer,
        const uint8_t *text,
        int text_length,
        unsigned int item_offset,
        int item_length)
{
  __int64 v6; // r15
  const uint8_t *v7; // r9
  int v9; // ebp
  unsigned int len; // eax
  unsigned int v11; // esi
  const uint8_t *v12; // rbx
  const uint8_t *v13; // rcx
  unsigned int v14; // edx
  hb_codepoint_t v15; // esi
  unsigned __int8 *v16; // r13
  unsigned __int8 *v17; // rbp
  hb_codepoint_t v18; // r14d
  unsigned int v19; // esi
  bool v20; // al
  hb_glyph_info_t *info; // rcx
  __int64 v22; // rax
  const uint8_t *v23; // r14
  const uint8_t *v24; // r9
  unsigned __int8 *v25; // rbp
  unsigned int v26; // eax
  hb_codepoint_t v27; // ecx
  const uint8_t *v28; // [rsp+0h] [rbp-38h]

  if ( buffer->header.ref_count.ref_count.v == -1 )
    return;
  LODWORD(v6) = text_length;
  v7 = text;
  if ( text_length == -1 )
  {
    if ( *text )
    {
      v6 = 0;
      while ( text[++v6] != 0 )
        ;
    }
    else
    {
      LODWORD(v6) = 0;
    }
  }
  v9 = v6 - item_offset;
  if ( item_length != -1 )
    v9 = item_length;
  len = buffer->len;
  v11 = len + (v9 >> 2);
  if ( v11 && buffer->allocated <= v11 )
  {
    v23 = v7;
    hb_buffer_t::enlarge(buffer, v11);
    v7 = v23;
    len = buffer->len;
    if ( !item_offset )
    {
LABEL_29:
      v12 = &v7[item_offset];
      if ( v9 > 0 )
      {
LABEL_18:
        v16 = (unsigned __int8 *)&v12[v9];
        while ( 1 )
        {
          v17 = (unsigned __int8 *)(v12 + 1);
          v18 = *v12;
          v19 = len + 1;
          if ( len == -1 )
          {
            len = -1;
          }
          else if ( buffer->allocated <= v19 )
          {
            v28 = v7;
            v20 = hb_buffer_t::enlarge(buffer, v19);
            v7 = v28;
            if ( !v20 )
              goto LABEL_26;
            len = buffer->len;
          }
          info = buffer->info;
          v22 = len;
          *(_QWORD *)&info[v22].cluster = 0;
          info[v22].var2.u32 = 0;
          info[v22].codepoint = v18;
          info[v22].mask = 1;
          info[v22].cluster = (_DWORD)v12 - (_DWORD)v7;
          ++buffer->len;
LABEL_26:
          if ( v17 >= v16 )
            goto LABEL_31;
          len = buffer->len;
          ++v12;
        }
      }
      goto LABEL_30;
    }
  }
  else if ( !item_offset )
  {
    goto LABEL_29;
  }
  if ( len )
    goto LABEL_29;
  buffer->context_len[0] = 0;
  v12 = &v7[item_offset];
  v13 = v12 - 1;
  v14 = 0;
  do
  {
    v15 = *v13;
    buffer->context_len[0] = v14 + 1;
    buffer->context[0][v14] = v15;
    if ( v13 <= v7 )
      break;
    v14 = buffer->context_len[0];
    --v13;
  }
  while ( v14 < 5 );
  if ( v9 > 0 )
    goto LABEL_18;
LABEL_30:
  v17 = (unsigned __int8 *)v12;
LABEL_31:
  buffer->context_len[1] = 0;
  v24 = &v7[(int)v6];
  if ( v17 < v24 )
  {
    v25 = v17 + 1;
    v26 = 0;
    do
    {
      v27 = *(v25 - 1);
      buffer->context_len[1] = v26 + 1;
      buffer->context[1][v26] = v27;
      if ( v25 >= v24 )
        break;
      v26 = buffer->context_len[1];
      ++v25;
    }
    while ( v26 < 5 );
  }
  buffer->content_type = HB_BUFFER_CONTENT_TYPE_UNICODE;
}


// Address: 0x26d2330 | Name: hb_buffer_add_codepoints
void __fastcall hb_buffer_add_codepoints(
        hb_buffer_t *buffer,
        const hb_codepoint_t *text,
        int text_length,
        unsigned int item_offset,
        int item_length)
{
  __int64 v6; // r15
  const hb_codepoint_t *v7; // r9
  int v9; // ebx
  unsigned int len; // eax
  unsigned int v11; // esi
  char *v12; // rbp
  hb_codepoint_t *v13; // rcx
  unsigned int v14; // edx
  hb_codepoint_t v15; // esi
  char *v16; // r13
  char *v17; // rbx
  hb_codepoint_t v18; // r14d
  unsigned int v19; // esi
  bool v20; // al
  hb_glyph_info_t *info; // rcx
  __int64 v22; // rax
  const hb_codepoint_t *v23; // r14
  const hb_codepoint_t *v24; // rax
  char *v25; // rbx
  unsigned int v26; // ecx
  hb_codepoint_t v27; // edx
  const hb_codepoint_t *v28; // [rsp+0h] [rbp-38h]

  if ( buffer->header.ref_count.ref_count.v == -1 )
    return;
  LODWORD(v6) = text_length;
  v7 = text;
  if ( text_length == -1 )
  {
    if ( *text )
    {
      v6 = 0;
      while ( text[++v6] != 0 )
        ;
    }
    else
    {
      LODWORD(v6) = 0;
    }
  }
  v9 = v6 - item_offset;
  if ( item_length != -1 )
    v9 = item_length;
  len = buffer->len;
  v11 = len + v9;
  if ( len + v9 && buffer->allocated <= v11 )
  {
    v23 = v7;
    hb_buffer_t::enlarge(buffer, v11);
    v7 = v23;
    len = buffer->len;
    if ( !item_offset )
    {
LABEL_29:
      v12 = (char *)&v7[item_offset];
      if ( v9 > 0 )
      {
LABEL_18:
        v16 = &v12[4 * v9];
        while ( 1 )
        {
          v17 = v12 + 4;
          v18 = *(_DWORD *)v12;
          v19 = len + 1;
          if ( len == -1 )
          {
            len = -1;
          }
          else if ( buffer->allocated <= v19 )
          {
            v28 = v7;
            v20 = hb_buffer_t::enlarge(buffer, v19);
            v7 = v28;
            if ( !v20 )
              goto LABEL_26;
            len = buffer->len;
          }
          info = buffer->info;
          v22 = len;
          *(_QWORD *)&info[v22].cluster = 0;
          info[v22].var2.u32 = 0;
          info[v22].codepoint = v18;
          info[v22].mask = 1;
          info[v22].cluster = (unsigned __int64)(v12 - (char *)v7) >> 2;
          ++buffer->len;
LABEL_26:
          if ( v17 >= v16 )
            goto LABEL_31;
          len = buffer->len;
          v12 += 4;
        }
      }
      goto LABEL_30;
    }
  }
  else if ( !item_offset )
  {
    goto LABEL_29;
  }
  if ( len )
    goto LABEL_29;
  buffer->context_len[0] = 0;
  v12 = (char *)&v7[item_offset];
  v13 = (hb_codepoint_t *)(v12 - 4);
  v14 = 0;
  do
  {
    v15 = *v13;
    buffer->context_len[0] = v14 + 1;
    buffer->context[0][v14] = v15;
    if ( v13 <= v7 )
      break;
    v14 = buffer->context_len[0];
    --v13;
  }
  while ( v14 < 5 );
  if ( v9 > 0 )
    goto LABEL_18;
LABEL_30:
  v17 = v12;
LABEL_31:
  buffer->context_len[1] = 0;
  v24 = &v7[(int)v6];
  if ( v17 < (char *)v24 )
  {
    v25 = v17 + 4;
    v26 = 0;
    do
    {
      v27 = *((_DWORD *)v25 - 1);
      buffer->context_len[1] = v26 + 1;
      buffer->context[1][v26] = v27;
      if ( v25 >= (char *)v24 )
        break;
      v26 = buffer->context_len[1];
      v25 += 4;
    }
    while ( v26 < 5 );
  }
  buffer->content_type = HB_BUFFER_CONTENT_TYPE_UNICODE;
}


// Address: 0x26d4300 | Name: hb_font_funcs_reference
hb_font_funcs_t_0 *__fastcall hb_font_funcs_reference(hb_font_funcs_t_0 *ffuncs)
{
  if ( ffuncs && ffuncs->header.ref_count.ref_count.v != -1 )
    _InterlockedAdd(&ffuncs->header.ref_count.ref_count.v, 1u);
  return ffuncs;
}


// Address: 0x26d4540 | Name: hb_font_funcs_get_user_data
void *__fastcall hb_font_funcs_get_user_data(hb_font_funcs_t_0 *ffuncs, hb_user_data_key_t *key)
{
  if ( !ffuncs || ffuncs->header.ref_count.ref_count.v == -1 )
    return 0;
  else
    return hb_user_data_array_t::get(&ffuncs->header.user_data, key);
}


// Address: 0x26d4560 | Name: hb_font_funcs_make_immutable
void __fastcall hb_font_funcs_make_immutable(hb_font_funcs_t_0 *ffuncs)
{
  if ( ffuncs->header.ref_count.ref_count.v != -1 )
    ffuncs->immutable = 1;
}


// Address: 0x26d6110 | Name: hb_font_reference
hb_font_t *__fastcall hb_font_reference(hb_font_t *font)
{
  if ( font && font->header.ref_count.ref_count.v != -1 )
    _InterlockedAdd(&font->header.ref_count.ref_count.v, 1u);
  return font;
}


// Address: 0x26d6290 | Name: hb_font_get_user_data
void *__fastcall hb_font_get_user_data(hb_font_t *font, hb_user_data_key_t *key)
{
  if ( !font || font->header.ref_count.ref_count.v == -1 )
    return 0;
  else
    return hb_user_data_array_t::get(&font->header.user_data, key);
}


// Address: 0x26d62b0 | Name: hb_font_make_immutable
void __fastcall hb_font_make_immutable(hb_font_t *font)
{
  hb_font_t *parent; // rdi

  if ( font->header.ref_count.ref_count.v != -1 )
  {
    parent = font->parent;
    if ( parent )
      hb_font_make_immutable(parent);
    font->immutable = 1;
  }
}


// Address: 0x26d71a0 | Name: hb_face_reference
hb_face_t *__fastcall hb_face_reference(hb_face_t *face)
{
  if ( face && face->header.ref_count.ref_count.v != -1 )
    _InterlockedAdd(&face->header.ref_count.ref_count.v, 1u);
  return face;
}


// Address: 0x26d7310 | Name: hb_face_get_user_data
void *__fastcall hb_face_get_user_data(hb_face_t *face, hb_user_data_key_t *key)
{
  if ( !face || face->header.ref_count.ref_count.v == -1 )
    return 0;
  else
    return hb_user_data_array_t::get(&face->header.user_data, key);
}


// Address: 0x26d7330 | Name: hb_face_make_immutable
void __fastcall hb_face_make_immutable(hb_face_t *face)
{
  if ( face->header.ref_count.ref_count.v != -1 )
    face->immutable = 1;
}


// Address: 0x26d7f70 | Name: hb_blob_make_immutable
void __fastcall hb_blob_make_immutable(hb_blob_t *blob)
{
  if ( blob->header.ref_count.ref_count.v != -1 )
    blob->immutable = 1;
}


// Address: 0x26d7f80 | Name: hb_blob_reference
hb_blob_t *__fastcall hb_blob_reference(hb_blob_t *blob)
{
  if ( blob && blob->header.ref_count.ref_count.v != -1 )
    _InterlockedAdd(&blob->header.ref_count.ref_count.v, 1u);
  return blob;
}


// Address: 0x26d7fc0 | Name: hb_blob_get_user_data
void *__fastcall hb_blob_get_user_data(hb_blob_t *blob, hb_user_data_key_t *key)
{
  if ( !blob || blob->header.ref_count.ref_count.v == -1 )
    return 0;
  else
    return hb_user_data_array_t::get(&blob->header.user_data, key);
}


// Address: 0x2709490 | Name: hb_set_reference
hb_set_t *__fastcall hb_set_reference(hb_set_t *set)
{
  if ( set && set->header.ref_count.ref_count.v != -1 )
    _InterlockedAdd(&set->header.ref_count.ref_count.v, 1u);
  return set;
}


// Address: 0x27095b0 | Name: hb_set_get_user_data
void *__fastcall hb_set_get_user_data(hb_set_t *set, hb_user_data_key_t *key)
{
  if ( !set || set->header.ref_count.ref_count.v == -1 )
    return 0;
  else
    return hb_user_data_array_t::get(&set->header.user_data, key);
}


// Address: 0x27095e0 | Name: hb_set_clear
void __fastcall hb_set_clear(hb_set_t *set)
{
  if ( set->header.ref_count.ref_count.v != -1 )
  {
    set->in_error = 0;
    memset(set->elts, 0, sizeof(set->elts));
  }
}


// Address: 0x270a390 | Name: hb_shape_plan_reference
hb_shape_plan_t *__fastcall hb_shape_plan_reference(hb_shape_plan_t *shape_plan)
{
  if ( shape_plan && shape_plan->header.ref_count.ref_count.v != -1 )
    _InterlockedAdd(&shape_plan->header.ref_count.ref_count.v, 1u);
  return shape_plan;
}


// Address: 0x270a4e0 | Name: hb_shape_plan_get_user_data
void *__fastcall hb_shape_plan_get_user_data(hb_shape_plan_t *shape_plan, hb_user_data_key_t *key)
{
  if ( !shape_plan || shape_plan->header.ref_count.ref_count.v == -1 )
    return 0;
  else
    return hb_user_data_array_t::get(&shape_plan->header.user_data, key);
}


// Address: 0x270abe0 | Name: hb_unicode_funcs_make_immutable
void __fastcall hb_unicode_funcs_make_immutable(hb_unicode_funcs_t *ufuncs)
{
  if ( ufuncs->header.ref_count.ref_count.v != -1 )
    ufuncs->immutable = 1;
}


// Address: 0x270abf0 | Name: hb_unicode_funcs_reference
hb_unicode_funcs_t *__fastcall hb_unicode_funcs_reference(hb_unicode_funcs_t *ufuncs)
{
  if ( ufuncs && ufuncs->header.ref_count.ref_count.v != -1 )
    _InterlockedAdd(&ufuncs->header.ref_count.ref_count.v, 1u);
  return ufuncs;
}


// Address: 0x270ae50 | Name: hb_unicode_funcs_get_user_data
void *__fastcall hb_unicode_funcs_get_user_data(hb_unicode_funcs_t *ufuncs, hb_user_data_key_t *key)
{
  if ( !ufuncs || ufuncs->header.ref_count.ref_count.v == -1 )
    return 0;
  else
    return hb_user_data_array_t::get(&ufuncs->header.user_data, key);
}


