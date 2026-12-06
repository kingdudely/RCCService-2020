// Address: 0x26cee60 | Name: hb_segment_properties_equal
hb_bool_t __fastcall hb_segment_properties_equal(const hb_segment_properties_t *a, const hb_segment_properties_t *b)
{
  hb_bool_t result; // eax

  result = 0;
  if ( a->direction == b->direction
    && a->script == b->script
    && a->language == b->language
    && a->reserved1 == b->reserved1 )
  {
    return a->reserved2 == b->reserved2;
  }
  return result;
}


// Address: 0x26ceea0 | Name: hb_segment_properties_hash
unsigned int __fastcall hb_segment_properties_hash(const hb_segment_properties_t *p)
{
  return LODWORD(p->language) ^ p->direction ^ p->script;
}


// Address: 0x26ceeb0 | Name: _ZN11hb_buffer_t7enlargeEj
bool __fastcall hb_buffer_t::enlarge(hb_buffer_t *this, unsigned int size)
{
  unsigned int allocated; // ebx
  hb_glyph_info_t *out_info; // r13
  hb_glyph_info_t **p_info; // rdx
  hb_glyph_info_t *info; // rdi
  hb_glyph_info_t **p_pos; // rbp
  hb_glyph_info_t *v8; // r14
  hb_glyph_info_t *v9; // rax
  bool v10; // zf
  bool in_error; // al
  hb_glyph_info_t *v13; // [rsp+8h] [rbp-40h]

  if ( this->in_error )
    return 0;
  if ( this->max_len < size )
  {
    this->in_error = 1;
    return 0;
  }
  else
  {
    allocated = this->allocated;
    out_info = this->out_info;
    p_info = &this->info;
    info = this->info;
    if ( size > 0xCCCCCCB )
      goto LABEL_19;
    while ( allocated <= size )
      allocated += (allocated >> 1) + 32;
    if ( allocated > 0xCCCCCCB )
    {
LABEL_19:
      this->in_error = 1;
      p_pos = (hb_glyph_info_t **)&this->pos;
    }
    else
    {
      v13 = this->info;
      p_pos = (hb_glyph_info_t **)&this->pos;
      v8 = (hb_glyph_info_t *)realloc(this->pos, 20LL * allocated);
      v9 = (hb_glyph_info_t *)realloc(this->info, 20LL * allocated);
      if ( !v9 || (v10 = v8 == 0, !v8) )
      {
        this->in_error = 1;
        v10 = v8 == 0;
      }
      p_info = &this->info;
      info = v13;
      if ( !v10 )
        *p_pos = v8;
      if ( v9 )
        this->info = v9;
    }
    if ( out_info == info )
      p_pos = p_info;
    this->out_info = *p_pos;
    in_error = this->in_error;
    if ( !in_error )
      this->allocated = allocated;
    return !in_error;
  }
}


// Address: 0x26cf000 | Name: _ZN11hb_buffer_t13make_room_forEjj
bool __fastcall hb_buffer_t::make_room_for(hb_buffer_t *this, unsigned int num_in, unsigned int num_out)
{
  unsigned int v6; // esi
  hb_glyph_info_t *info; // rsi
  bool v8; // r14
  __int64 out_len; // rax
  hb_glyph_position_t *pos; // rdi

  v6 = num_out + this->out_len;
  if ( v6 && this->allocated <= v6 && !hb_buffer_t::enlarge(this, v6) )
    return 0;
  info = this->info;
  v8 = 1;
  if ( this->out_info == info )
  {
    out_len = this->out_len;
    if ( (unsigned int)out_len + num_out > this->idx + num_in )
    {
      pos = this->pos;
      this->out_info = (hb_glyph_info_t *)pos;
      memcpy(pos, info, 20 * out_len);
    }
  }
  return v8;
}


// Address: 0x26cf090 | Name: _ZN11hb_buffer_t13shift_forwardEj
bool __fastcall hb_buffer_t::shift_forward(hb_buffer_t *this, unsigned int count)
{
  unsigned int len; // eax
  unsigned int v4; // esi
  unsigned int v5; // eax
  __int64 v6; // rcx

  len = this->len;
  v4 = count + len;
  if ( v4 && this->allocated <= v4 )
  {
    if ( !hb_buffer_t::enlarge(this, v4) )
      return 0;
    len = this->len;
  }
  memmove(&this->info[this->idx + count], &this->info[this->idx], 20LL * (len - this->idx));
  v5 = count + this->idx;
  v6 = this->len;
  if ( v5 > (unsigned int)v6 )
  {
    memset(&this->info[v6], 0, 20LL * (v5 - (unsigned int)v6));
    LODWORD(v6) = this->len;
    v5 = count + this->idx;
  }
  this->len = count + v6;
  this->idx = v5;
  return 1;
}


// Address: 0x26cf150 | Name: _ZN11hb_buffer_t18get_scratch_bufferEPj
hb_buffer_t::scratch_buffer_t *__fastcall hb_buffer_t::get_scratch_buffer(hb_buffer_t *this, unsigned int *size)
{
  *(_WORD *)&this->have_output = 0;
  this->out_len = 0;
  this->out_info = this->info;
  *size = (20 * (unsigned __int64)this->allocated) >> 3;
  return (hb_buffer_t::scratch_buffer_t *)&this->pos->x_advance;
}


// Address: 0x26cf190 | Name: _ZN11hb_buffer_t5resetEv
void __fastcall hb_buffer_t::reset(hb_buffer_t *this)
{
  if ( this->header.ref_count.ref_count.v != -1 )
  {
    hb_unicode_funcs_destroy(this->unicode);
    this->unicode = hb_unicode_funcs_get_default();
    this->flags = HB_BUFFER_FLAG_DEFAULT;
    this->replacement = 65533;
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
}


// Address: 0x26cf2a0 | Name: _ZN11hb_buffer_t3addEjj
void __fastcall hb_buffer_t::add(hb_buffer_t *this, hb_codepoint_t codepoint, unsigned int cluster)
{
  unsigned int len; // eax
  unsigned int v6; // esi
  hb_glyph_info_t *info; // rcx
  __int64 v8; // rax

  len = this->len;
  v6 = len + 1;
  if ( len == -1 )
  {
    len = -1;
  }
  else if ( this->allocated <= v6 )
  {
    if ( !hb_buffer_t::enlarge(this, v6) )
      return;
    len = this->len;
  }
  info = this->info;
  v8 = len;
  *(_OWORD *)&info[v8].mask = 0;
  info[v8].codepoint = codepoint;
  info[v8].mask = 1;
  info[v8].cluster = cluster;
  ++this->len;
}


// Address: 0x26cf310 | Name: _ZN11hb_buffer_t8add_infoERK15hb_glyph_info_t
void __fastcall hb_buffer_t::add_info(hb_buffer_t *this, const hb_glyph_info_t *glyph_info)
{
  unsigned int len; // eax
  unsigned int v4; // esi

  len = this->len;
  v4 = len + 1;
  if ( len == -1 )
  {
    len = -1;
  }
  else if ( this->allocated <= v4 )
  {
    if ( !hb_buffer_t::enlarge(this, v4) )
      return;
    len = this->len;
  }
  this->info[len] = *glyph_info;
  ++this->len;
}


// Address: 0x26cf430 | Name: _ZN11hb_buffer_t12swap_buffersEv
void __fastcall hb_buffer_t::swap_buffers(hb_buffer_t *this)
{
  hb_glyph_info_t *info; // rax
  hb_glyph_info_t *out_info; // rcx
  unsigned int len; // eax

  if ( !this->in_error )
  {
    this->have_output = 0;
    info = this->info;
    out_info = this->out_info;
    if ( out_info != info )
    {
      this->info = out_info;
      this->out_info = info;
      this->pos = (hb_glyph_position_t *)info;
    }
    len = this->len;
    this->len = this->out_len;
    this->out_len = len;
    this->idx = 0;
  }
}


// Address: 0x26cf490 | Name: _ZN11hb_buffer_t14replace_glyphsEjjPKj
void __fastcall hb_buffer_t::replace_glyphs(
        hb_buffer_t *this,
        unsigned int num_in,
        unsigned int num_out,
        const uint32_t *glyph_data)
{
  unsigned int v8; // esi
  hb_glyph_info_t *info; // rsi
  unsigned int *p_idx; // r13
  __int64 out_len; // rax
  hb_glyph_position_t *pos; // rdi
  unsigned int idx; // esi
  hb_glyph_info_t *v14; // rax
  __int64 v15; // rax
  hb_glyph_info_t *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  const uint32_t *v19; // rdx
  __int64 v20; // rsi
  __int128 v21; // [rsp+0h] [rbp-48h]
  hb_var_int_t v22; // [rsp+10h] [rbp-38h]

  v8 = num_out + this->out_len;
  if ( !v8 || this->allocated > v8 || hb_buffer_t::enlarge(this, v8) )
  {
    info = this->info;
    if ( this->out_info == info )
    {
      out_len = this->out_len;
      p_idx = &this->idx;
      if ( (unsigned int)out_len + num_out > num_in + this->idx )
      {
        pos = this->pos;
        this->out_info = (hb_glyph_info_t *)pos;
        memcpy(pos, info, 20 * out_len);
      }
    }
    else
    {
      p_idx = &this->idx;
    }
    idx = *p_idx;
    if ( num_in >= 2 )
    {
      hb_buffer_t::merge_clusters_impl(this, idx, idx + num_in);
      idx = this->idx;
    }
    v14 = this->info;
    v22.u32 = (uint32_t)v14[idx].var2;
    v21 = *(_OWORD *)&v14[idx].codepoint;
    v15 = this->out_len;
    if ( !num_out )
      goto LABEL_19;
    v16 = &this->out_info[v15];
    v17 = num_out & 3;
    if ( (unsigned __int64)num_out - 1 >= 3 )
    {
      v18 = 0;
      do
      {
        v16->var2 = v22;
        *(_OWORD *)&v16->codepoint = v21;
        v16->codepoint = glyph_data[v18];
        v16[1].var2 = v22;
        *(_OWORD *)&v16[1].codepoint = v21;
        v16[1].codepoint = glyph_data[v18 + 1];
        v16[2].var2 = v22;
        *(_OWORD *)&v16[2].codepoint = v21;
        v16[2].codepoint = glyph_data[v18 + 2];
        v16[3].var2 = v22;
        *(_OWORD *)&v16[3].codepoint = v21;
        v16[3].codepoint = glyph_data[v18 + 3];
        v16 += 4;
        v18 += 4;
      }
      while ( num_out - v17 != v18 );
      if ( (num_out & 3) == 0 )
        goto LABEL_18;
    }
    else
    {
      v18 = 0;
      if ( (num_out & 3) == 0 )
      {
LABEL_18:
        idx = this->idx;
        LODWORD(v15) = this->out_len;
LABEL_19:
        this->idx = num_in + idx;
        this->out_len = num_out + v15;
        return;
      }
    }
    v19 = &glyph_data[v18];
    v20 = 0;
    do
    {
      v16->var2 = v22;
      *(_OWORD *)&v16->codepoint = v21;
      v16->codepoint = v19[v20];
      ++v16;
      ++v20;
    }
    while ( v17 != v20 );
    goto LABEL_18;
  }
}


// Address: 0x26cf680 | Name: _ZN11hb_buffer_t12output_glyphEj
void __fastcall hb_buffer_t::output_glyph(hb_buffer_t *this, hb_codepoint_t glyph_index)
{
  unsigned int v4; // esi
  hb_glyph_info_t *info; // rsi
  hb_glyph_info_t *out_info; // rax
  hb_glyph_info_t *v7; // rcx
  __int64 out_len; // rdx
  hb_glyph_position_t *pos; // rdi
  __int64 idx; // rdx
  __int64 v11; // rsi
  __int64 v12; // rcx

  v4 = this->out_len + 1;
  if ( this->out_len == -1 || this->allocated > v4 || hb_buffer_t::enlarge(this, v4) )
  {
    info = this->info;
    out_info = this->out_info;
    if ( out_info == info )
    {
      out_len = this->out_len;
      v7 = this->out_info;
      if ( (unsigned int)(out_len + 1) > this->idx )
      {
        pos = this->pos;
        this->out_info = (hb_glyph_info_t *)pos;
        memcpy(pos, info, 20 * out_len);
        v7 = this->info;
        out_info = this->out_info;
      }
    }
    else
    {
      v7 = this->info;
    }
    idx = this->idx;
    v11 = this->out_len;
    out_info[v11].var2.u32 = v7[this->idx].var2.u32;
    *(_OWORD *)&out_info[v11].codepoint = *(_OWORD *)&v7[idx].codepoint;
    v12 = this->out_len;
    this->out_info[v12].codepoint = glyph_index;
    this->out_len = v12 + 1;
  }
}


// Address: 0x26cf750 | Name: _ZN11hb_buffer_t11output_infoERK15hb_glyph_info_t
void __fastcall hb_buffer_t::output_info(hb_buffer_t *this, const hb_glyph_info_t *glyph_info)
{
  unsigned int v4; // esi
  hb_glyph_info_t *info; // rsi
  hb_glyph_info_t *out_info; // rax
  __int64 out_len; // rcx
  hb_glyph_position_t *pos; // rdi
  __int64 v9; // rcx

  v4 = this->out_len + 1;
  if ( this->out_len == -1 || this->allocated > v4 || hb_buffer_t::enlarge(this, v4) )
  {
    info = this->info;
    out_info = this->out_info;
    if ( out_info == info )
    {
      out_len = this->out_len;
      if ( (unsigned int)(out_len + 1) > this->idx )
      {
        pos = this->pos;
        this->out_info = (hb_glyph_info_t *)pos;
        memcpy(pos, info, 20 * out_len);
        out_info = this->out_info;
      }
    }
    v9 = this->out_len;
    out_info[v9].var2.u32 = glyph_info->var2.u32;
    *(_OWORD *)&out_info[v9].codepoint = *(_OWORD *)&glyph_info->codepoint;
    ++this->out_len;
  }
}


// Address: 0x26cf7f0 | Name: _ZN11hb_buffer_t10copy_glyphEv
void __fastcall hb_buffer_t::copy_glyph(hb_buffer_t *this)
{
  unsigned int v2; // esi
  hb_glyph_info_t *info; // rsi
  hb_glyph_info_t *out_info; // rax
  hb_glyph_info_t *v5; // rcx
  __int64 out_len; // rdx
  hb_glyph_position_t *pos; // rdi
  __int64 idx; // rdx
  __int64 v9; // rsi

  v2 = this->out_len + 1;
  if ( this->out_len == -1 || this->allocated > v2 || hb_buffer_t::enlarge(this, v2) )
  {
    info = this->info;
    out_info = this->out_info;
    if ( out_info == info )
    {
      out_len = this->out_len;
      v5 = this->out_info;
      if ( (unsigned int)(out_len + 1) > this->idx )
      {
        pos = this->pos;
        this->out_info = (hb_glyph_info_t *)pos;
        memcpy(pos, info, 20 * out_len);
        v5 = this->info;
        out_info = this->out_info;
      }
    }
    else
    {
      v5 = this->info;
    }
    idx = this->idx;
    v9 = this->out_len;
    out_info[v9].var2.u32 = v5[this->idx].var2.u32;
    *(_OWORD *)&out_info[v9].codepoint = *(_OWORD *)&v5[idx].codepoint;
    ++this->out_len;
  }
}


// Address: 0x26cf8a0 | Name: _ZN11hb_buffer_t7move_toEj
bool __fastcall hb_buffer_t::move_to(hb_buffer_t *this, unsigned int i)
{
  unsigned int out_len; // r15d
  unsigned int v4; // r14d
  unsigned int v5; // ebp
  hb_glyph_info_t *info; // rsi
  hb_glyph_info_t *out_info; // rax
  hb_glyph_info_t *v8; // rcx
  bool v9; // bp
  unsigned int idx; // eax
  unsigned int v11; // r15d
  unsigned int len; // ecx
  unsigned int v13; // esi
  hb_glyph_info_t *v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r15
  __int64 v18; // rdx
  hb_glyph_position_t *pos; // rdi

  if ( !this->have_output )
  {
    this->idx = i;
    return 1;
  }
  if ( this->in_error )
    return 0;
  out_len = this->out_len;
  v4 = out_len - i;
  if ( out_len < i )
  {
    if ( this->allocated <= i && !hb_buffer_t::enlarge(this, i) )
      return 0;
    v5 = i - out_len;
    info = this->info;
    out_info = this->out_info;
    if ( out_info == info )
    {
      v18 = this->out_len;
      v8 = this->out_info;
      if ( (unsigned int)v18 + v5 > v5 + this->idx )
      {
        pos = this->pos;
        this->out_info = (hb_glyph_info_t *)pos;
        memcpy(pos, info, 20 * v18);
        v8 = this->info;
        out_info = this->out_info;
      }
    }
    else
    {
      v8 = this->info;
    }
    memmove(&out_info[this->out_len], &v8[this->idx], 20LL * v5);
    this->idx += v5;
    this->out_len += v5;
    return 1;
  }
  v9 = 1;
  if ( out_len > i )
  {
    idx = this->idx;
    if ( idx >= v4 )
    {
LABEL_15:
      v16 = idx - v4;
      this->idx = v16;
      v17 = out_len - v4;
      this->out_len = v17;
      memmove(&this->info[v16], &this->out_info[v17], 20LL * v4);
      return v9;
    }
    v11 = v4 + 32;
    len = this->len;
    v13 = v4 + 32 + len;
    if ( !v13 || this->allocated > v13 )
    {
LABEL_12:
      v14 = &this->info[idx];
      memmove(&v14[v11], v14, 20LL * (len - idx));
      idx = v11 + this->idx;
      v15 = this->len;
      if ( idx > (unsigned int)v15 )
      {
        memset(&this->info[v15], 0, 20LL * (idx - (unsigned int)v15));
        LODWORD(v15) = this->len;
        idx = v11 + this->idx;
      }
      this->len = v11 + v15;
      this->idx = idx;
      out_len = this->out_len;
      goto LABEL_15;
    }
    if ( hb_buffer_t::enlarge(this, v13) )
    {
      idx = this->idx;
      len = this->len;
      goto LABEL_12;
    }
    return 0;
  }
  return v9;
}


// Address: 0x26cfad0 | Name: _ZN11hb_buffer_t13replace_glyphEj
void __fastcall hb_buffer_t::replace_glyph(hb_buffer_t *this, hb_codepoint_t glyph_index)
{
  hb_glyph_info_t *out_info; // rcx
  hb_glyph_info_t *info; // rsi
  unsigned int out_len; // eax
  unsigned int v7; // eax
  __int64 v8; // rax
  hb_glyph_position_t *pos; // rdi
  unsigned int v10; // edx
  __int64 idx; // rax
  __int64 v12; // rdx

  out_info = this->out_info;
  info = this->info;
  out_len = this->out_len;
  if ( out_info == info && out_len == this->idx )
  {
    v10 = this->out_len;
LABEL_11:
    out_info[v10].codepoint = glyph_index;
    this->idx = out_len + 1;
    this->out_len = v10 + 1;
    return;
  }
  v7 = out_len + 1;
  if ( !v7 || this->allocated > v7 )
  {
    if ( out_info == info )
      goto LABEL_5;
    goto LABEL_10;
  }
  if ( hb_buffer_t::enlarge(this, v7) )
  {
    info = this->info;
    out_info = this->out_info;
    if ( out_info == info )
    {
LABEL_5:
      v8 = this->out_len;
      if ( (int)v8 + 1 <= this->idx + 1 )
      {
        out_info = info;
      }
      else
      {
        pos = this->pos;
        this->out_info = (hb_glyph_info_t *)pos;
        memcpy(pos, info, 20 * v8);
        info = this->info;
        out_info = this->out_info;
      }
    }
LABEL_10:
    idx = this->idx;
    v12 = this->out_len;
    out_info[v12].var2.u32 = info[this->idx].var2.u32;
    *(_OWORD *)&out_info[v12].codepoint = *(_OWORD *)&info[idx].codepoint;
    out_info = this->out_info;
    out_len = this->idx;
    v10 = this->out_len;
    goto LABEL_11;
  }
}


// Address: 0x26cfbe0 | Name: _ZN11hb_buffer_t9set_masksEjjjj
void __fastcall hb_buffer_t::set_masks(
        hb_buffer_t *this,
        hb_mask_t value,
        hb_mask_t mask,
        unsigned int cluster_start,
        unsigned int cluster_end)
{
  hb_mask_t v5; // r10d
  hb_mask_t v6; // esi
  __int64 len; // rdx
  hb_glyph_info_t *info; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  hb_mask_t *p_mask; // rdi
  unsigned int v12; // eax
  hb_mask_t *v13; // rdi
  __int64 v14; // rdx

  if ( mask )
  {
    v5 = ~mask;
    v6 = mask & value;
    len = this->len;
    if ( cluster_start || cluster_end != -1 )
    {
      if ( (_DWORD)len )
      {
        p_mask = &this->info->mask;
        do
        {
          v12 = p_mask[1];
          if ( v12 >= cluster_start && v12 < cluster_end )
            *p_mask = v6 | v5 & *p_mask;
          p_mask += 5;
          --len;
        }
        while ( len );
      }
    }
    else
    {
      if ( !(_DWORD)len )
        return;
      info = this->info;
      v9 = len & 1;
      if ( (_DWORD)len == 1 )
      {
        v10 = 0;
LABEL_17:
        info[v10].mask = v6 | info[v10].mask & v5;
        return;
      }
      v13 = &info[1].mask;
      v14 = len - v9;
      v10 = 0;
      do
      {
        *(v13 - 5) = v6 | v5 & *(v13 - 5);
        *v13 = v6 | v5 & *v13;
        v10 += 2;
        v13 += 10;
      }
      while ( v14 != v10 );
      if ( v9 )
        goto LABEL_17;
    }
  }
}


// Address: 0x26cfcb0 | Name: _ZN11hb_buffer_t13reverse_rangeEjj
void __fastcall hb_buffer_t::reverse_range(hb_buffer_t *this, unsigned int start, unsigned int end)
{
  unsigned int v3; // edx
  __int64 v4; // r8
  unsigned __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // r11
  __int64 v8; // rcx
  unsigned __int64 v9; // r14
  hb_glyph_info_t *info; // rbx
  hb_glyph_info_t *v11; // rbx
  unsigned __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rax
  hb_glyph_position_t *pos; // rcx
  hb_glyph_position_t *v17; // rcx
  unsigned __int64 v18; // rcx
  __int128 v19; // [rsp+0h] [rbp-38h]
  __int128 v20; // [rsp+0h] [rbp-38h]
  hb_var_int_t v21; // [rsp+10h] [rbp-28h]
  hb_var_int_t v22; // [rsp+10h] [rbp-28h]

  if ( end - start >= 2 )
  {
    v3 = end - 1;
    if ( v3 > start )
    {
      v4 = v3;
      v5 = start;
      v6 = start;
      v7 = v3 + 0xFFFFFFFFLL;
      v8 = v3;
      v9 = start;
      do
      {
        info = this->info;
        v21.u32 = (uint32_t)info[v6].var2;
        v19 = *(_OWORD *)&info[v6].codepoint;
        info[v6].var2.u32 = info[v8].var2.u32;
        *(_OWORD *)&info[v6].codepoint = *(_OWORD *)&info[v8].codepoint;
        v11 = this->info;
        v11[v8].var2 = v21;
        *(_OWORD *)&v11[v8].codepoint = v19;
        ++v9;
        v12 = (unsigned int)v7;
        ++v6;
        --v7;
        --v8;
      }
      while ( v9 < v12 );
      if ( this->have_positions && v3 > start )
      {
        v13 = start;
        v14 = v4 + 0xFFFFFFFFLL;
        v15 = v4;
        do
        {
          pos = this->pos;
          v22.u32 = (uint32_t)pos[v13].var;
          v20 = *(_OWORD *)&pos[v13].x_advance;
          pos[v13].var.u32 = pos[v15].var.u32;
          *(_OWORD *)&pos[v13].x_advance = *(_OWORD *)&pos[v15].x_advance;
          v17 = this->pos;
          v17[v15].var = v22;
          *(_OWORD *)&v17[v15].x_advance = v20;
          ++v5;
          v18 = (unsigned int)v14;
          ++v13;
          --v14;
          --v15;
        }
        while ( v5 < v18 );
      }
    }
  }
}


// Address: 0x26cfde0 | Name: _ZN11hb_buffer_t7reverseEv
void __fastcall hb_buffer_t::reverse(hb_buffer_t *this)
{
  unsigned int len; // r10d
  __int64 v2; // r10
  __int64 v3; // r11
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  hb_glyph_info_t *info; // rsi
  hb_glyph_info_t *v9; // rsi
  unsigned __int64 v10; // rsi
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  hb_glyph_position_t *pos; // rsi
  hb_glyph_position_t *v16; // rsi
  unsigned __int64 v17; // rsi
  __int128 v18; // [rsp+0h] [rbp-28h]
  __int128 v19; // [rsp+0h] [rbp-28h]
  hb_var_int_t v20; // [rsp+10h] [rbp-18h]
  hb_var_int_t v21; // [rsp+10h] [rbp-18h]

  len = this->len;
  if ( len >= 2 )
  {
    v2 = len - 1;
    v3 = v2 + 0xFFFFFFFFLL;
    v4 = 4 * v2;
    v5 = v2;
    v6 = 0;
    v7 = 0;
    do
    {
      info = this->info;
      v20.u32 = (uint32_t)info[v6].var2;
      v18 = *(_OWORD *)&info[v6].codepoint;
      info[v6].var2.u32 = info[v5].var2.u32;
      *(_OWORD *)&info[v6].codepoint = *(_OWORD *)&info[v5].codepoint;
      v9 = this->info;
      v9[v5].var2 = v20;
      *(_OWORD *)&v9[v5].codepoint = v18;
      ++v7;
      v10 = (unsigned int)v3;
      ++v6;
      --v3;
      --v5;
    }
    while ( v7 < v10 );
    if ( this->have_positions )
    {
      v11 = v2 + 0xFFFFFFFFLL;
      v12 = 5 * v4;
      v13 = 0;
      v14 = 0;
      do
      {
        pos = this->pos;
        v21.u32 = (uint32_t)pos[v13].var;
        v19 = *(_OWORD *)&pos[v13].x_advance;
        pos[v13].var.u32 = *(uint32_t *)((char *)&pos->var.u32 + v12);
        *(_OWORD *)&pos[v13].x_advance = *(_OWORD *)((char *)&pos->x_advance + v12);
        v16 = this->pos;
        *(hb_var_int_t *)((char *)&v16->var + v12) = v21;
        *(_OWORD *)((char *)&v16->x_advance + v12) = v19;
        ++v14;
        v17 = (unsigned int)v11;
        ++v13;
        --v11;
        v12 -= 20;
      }
      while ( v14 < v17 );
    }
  }
}


// Address: 0x26cfee0 | Name: _ZN11hb_buffer_t16reverse_clustersEv
void __fastcall hb_buffer_t::reverse_clusters(hb_buffer_t *this)
{
  unsigned int len; // r9d
  __int64 v2; // r9
  hb_glyph_info_t **p_info; // r11
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rsi
  __int64 v7; // rbx
  unsigned __int64 v8; // rbp
  hb_glyph_info_t *v9; // rcx
  hb_glyph_info_t *v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  hb_glyph_position_t *pos; // rax
  hb_glyph_position_t *v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rbp
  hb_glyph_info_t *info; // r12
  uint32_t cluster; // ecx
  __int64 v22; // r15
  __int64 v23; // r13
  __int64 v24; // r8
  __int64 v25; // r10
  __int64 v26; // r9
  unsigned int v27; // edx
  unsigned int v28; // esi
  __int64 v29; // rbx
  unsigned __int64 v30; // r14
  __int64 v31; // rsi
  __int64 v32; // rdx
  hb_glyph_info_t *v33; // rbx
  unsigned __int64 v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // rbp
  __int64 v37; // rbx
  hb_glyph_info_t *v38; // rax
  hb_glyph_info_t *v39; // rax
  unsigned __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rsi
  __int64 v43; // rbx
  hb_glyph_position_t *v44; // rax
  hb_glyph_position_t *v45; // rax
  unsigned __int64 v46; // rax
  unsigned int v47; // ebp
  __int64 v48; // r14
  unsigned __int64 v49; // r15
  __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // rsi
  __int64 v53; // r10
  __int64 v54; // rbp
  unsigned __int64 v55; // rcx
  hb_glyph_info_t *v56; // rax
  hb_glyph_info_t *v57; // rax
  unsigned __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // r14
  __int64 v61; // rsi
  hb_glyph_position_t *v62; // rax
  hb_glyph_position_t *v63; // rax
  unsigned __int64 v64; // rax
  __int128 v65; // [rsp+0h] [rbp-58h]
  __int128 v66; // [rsp+0h] [rbp-58h]
  __int128 v67; // [rsp+0h] [rbp-58h]
  __int128 v68; // [rsp+0h] [rbp-58h]
  __int128 v69; // [rsp+0h] [rbp-58h]
  __int128 v70; // [rsp+0h] [rbp-58h]
  __int128 v71; // [rsp+0h] [rbp-58h]
  hb_var_int_t v72; // [rsp+10h] [rbp-48h]
  hb_var_int_t v73; // [rsp+10h] [rbp-48h]
  hb_var_int_t v74; // [rsp+10h] [rbp-48h]
  uint32_t v75; // [rsp+10h] [rbp-48h]
  hb_var_int_t v76; // [rsp+10h] [rbp-48h]
  hb_var_int_t v77; // [rsp+10h] [rbp-48h]
  uint32_t v78; // [rsp+10h] [rbp-48h]
  unsigned __int64 v79; // [rsp+18h] [rbp-40h]

  len = this->len;
  if ( len == 1 )
  {
    p_info = &this->info;
    LODWORD(v19) = 1;
    v28 = 0;
  }
  else
  {
    if ( !len )
      return;
    v2 = len - 1;
    p_info = &this->info;
    v4 = v2 + 0xFFFFFFFFLL;
    v5 = 4 * v2;
    v6 = v2;
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = *p_info;
      v72.u32 = (uint32_t)(*p_info)[v7].var2;
      v65 = *(_OWORD *)&(*p_info)[v7].codepoint;
      v9[v7].var2.u32 = v9[v6].var2.u32;
      *(_OWORD *)&v9[v7].codepoint = *(_OWORD *)&v9[v6].codepoint;
      v10 = *p_info;
      v10[v6].var2 = v72;
      *(_OWORD *)&v10[v6].codepoint = v65;
      ++v8;
      v11 = (unsigned int)v4;
      ++v7;
      --v4;
      --v6;
    }
    while ( v8 < v11 );
    if ( this->have_positions )
    {
      v12 = v2 + 0xFFFFFFFFLL;
      v13 = 5 * v5;
      v14 = 0;
      v15 = 0;
      do
      {
        pos = this->pos;
        v73.u32 = (uint32_t)pos[v14].var;
        v66 = *(_OWORD *)&pos[v14].x_advance;
        pos[v14].var.u32 = *(uint32_t *)((char *)&pos->var.u32 + v13);
        *(_OWORD *)&pos[v14].x_advance = *(_OWORD *)((char *)&pos->x_advance + v13);
        v17 = this->pos;
        *(hb_var_int_t *)((char *)&v17->var + v13) = v73;
        *(_OWORD *)((char *)&v17->x_advance + v13) = v66;
        ++v15;
        v18 = (unsigned int)v12;
        ++v14;
        --v12;
        v13 -= 20;
      }
      while ( v15 < v18 );
    }
    v19 = this->len;
    if ( v19 < 2 )
    {
      v28 = 0;
      LODWORD(v19) = 1;
    }
    else
    {
      info = this->info;
      cluster = info->cluster;
      v22 = 4294967294LL;
      v23 = 0;
      v24 = -20;
      v25 = 1;
      v26 = 0xFFFFFFFFLL;
      v27 = 0;
      v79 = this->len;
      do
      {
        if ( cluster == info[v25].cluster )
        {
          v28 = v27;
        }
        else
        {
          if ( (unsigned int)v25 - v27 >= 2 )
          {
            v29 = v25 - 1;
            v30 = v27;
            if ( v25 - 1 > (unsigned __int64)v27 )
            {
              v31 = v27;
              v74.u32 = (uint32_t)info[v27].var2;
              v67 = *(_OWORD *)&info[v27].codepoint;
              v32 = v29;
              info[v31].var2.u32 = info[v29].var2.u32;
              *(_OWORD *)&info[v31].codepoint = *(_OWORD *)&info[v29].codepoint;
              v33 = *p_info;
              v33[v32].var2 = v74;
              *(_OWORD *)&v33[v32].codepoint = v67;
              v34 = v30 + 1;
              if ( v30 + 1 < (unsigned int)(v25 - 2) )
              {
                v35 = 20 * v30 + 20;
                v36 = v24;
                v37 = v22;
                do
                {
                  v38 = *p_info;
                  v75 = *(uint32_t *)((char *)&(*p_info)->var2.u32 + v35);
                  v68 = *(_OWORD *)((char *)&(*p_info)->codepoint + v35);
                  *(uint32_t *)((char *)&v38->var2.u32 + v35) = *(uint32_t *)((char *)&v38->var2.u32 + v36);
                  *(_OWORD *)((char *)&v38->codepoint + v35) = *(_OWORD *)((char *)&v38->codepoint + v36);
                  v39 = *p_info;
                  *(uint32_t *)((char *)&v39->var2.u32 + v36) = v75;
                  *(_OWORD *)((char *)&v39->codepoint + v36) = v68;
                  ++v34;
                  v40 = (unsigned int)v37;
                  v35 += 20;
                  --v37;
                  v36 -= 20;
                }
                while ( v34 < v40 );
              }
              v19 = v79;
              if ( this->have_positions )
              {
                v41 = v30;
                v42 = v23;
                v43 = v26;
                do
                {
                  v44 = this->pos;
                  v76.u32 = (uint32_t)v44[v41].var;
                  v69 = *(_OWORD *)&v44[v41].x_advance;
                  v44[v41].var.u32 = *(uint32_t *)((char *)&v44->var.u32 + v42);
                  *(_OWORD *)&v44[v41].x_advance = *(_OWORD *)((char *)&v44->x_advance + v42);
                  v45 = this->pos;
                  *(hb_var_int_t *)((char *)&v45->var + v42) = v76;
                  *(_OWORD *)((char *)&v45->x_advance + v42) = v69;
                  ++v30;
                  v46 = (unsigned int)v43;
                  ++v41;
                  --v43;
                  v42 -= 20;
                }
                while ( v30 < v46 );
              }
            }
          }
          info = *p_info;
          cluster = (*p_info)[v25].cluster;
          v28 = v25;
          v27 = v25;
        }
        ++v25;
        ++v22;
        v24 += 20;
        ++v26;
        v23 += 20;
      }
      while ( v25 != v19 );
    }
  }
  if ( (unsigned int)v19 - v28 >= 2 )
  {
    v47 = v19 - 1;
    if ( v47 > v28 )
    {
      v48 = v47;
      v49 = v28;
      v50 = 4LL * v28;
      v51 = v28;
      v52 = v47 + 0xFFFFFFFFLL;
      v53 = 4LL * v47;
      v54 = v47;
      v55 = v49;
      do
      {
        v56 = *p_info;
        v77.u32 = (uint32_t)(*p_info)[v51].var2;
        v70 = *(_OWORD *)&(*p_info)[v51].codepoint;
        v56[v51].var2.u32 = v56[v54].var2.u32;
        *(_OWORD *)&v56[v51].codepoint = *(_OWORD *)&v56[v54].codepoint;
        v57 = *p_info;
        v57[v54].var2 = v77;
        *(_OWORD *)&v57[v54].codepoint = v70;
        ++v55;
        v58 = (unsigned int)v52;
        ++v51;
        --v52;
        --v54;
      }
      while ( v55 < v58 );
      if ( this->have_positions )
      {
        v59 = 5 * v50;
        v60 = v48 + 0xFFFFFFFFLL;
        v61 = 5 * v53;
        do
        {
          v62 = this->pos;
          v78 = *(uint32_t *)((char *)&v62->var.u32 + v59);
          v71 = *(_OWORD *)((char *)&v62->x_advance + v59);
          *(uint32_t *)((char *)&v62->var.u32 + v59) = *(uint32_t *)((char *)&v62->var.u32 + v61);
          *(_OWORD *)((char *)&v62->x_advance + v59) = *(_OWORD *)((char *)&v62->x_advance + v61);
          v63 = this->pos;
          *(uint32_t *)((char *)&v63->var.u32 + v61) = v78;
          *(_OWORD *)((char *)&v63->x_advance + v61) = v71;
          ++v49;
          v64 = (unsigned int)v60;
          v59 += 20;
          --v60;
          v61 -= 20;
        }
        while ( v49 < v64 );
      }
    }
  }
}


// Address: 0x26d0340 | Name: _ZN11hb_buffer_t19merge_clusters_implEjj
void __fastcall hb_buffer_t::merge_clusters_impl(hb_buffer_t *this, unsigned int start, unsigned int end)
{
  hb_glyph_info_t *info; // r10
  __int64 v4; // r14
  unsigned int cluster; // r8d
  unsigned int v6; // r11d
  unsigned int v7; // r15d
  __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // rbp
  unsigned __int64 v13; // rcx
  __m128i v14; // xmm1
  const __m128i *p_cluster; // rbx
  __m128i v16; // xmm2
  __m128d v17; // xmm4
  __m128d v18; // xmm0
  __m128i v19; // xmm5
  __m128i v20; // xmm4
  __m128i v21; // xmm3
  __m128i v22; // xmm3
  __m128i v23; // xmm0
  __m128i v24; // xmm2
  __m128i v25; // xmm2
  __m128i v26; // xmm0
  __m128i v27; // xmm8
  unsigned int *v28; // rbx
  unsigned int v29; // ebp
  unsigned int len; // ecx
  uint32_t *v31; // rbx
  __int64 idx; // r11
  __int64 v33; // rbx
  char v34; // al
  _DWORD *v35; // rcx
  char v36; // r9
  __int64 v37; // rsi
  unsigned int out_len; // ebx
  hb_glyph_info_t *out_info; // rdi
  unsigned int v40; // ebx
  unsigned __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rdx
  uint32_t *v44; // rcx

  if ( this->cluster_level != HB_BUFFER_CLUSTER_LEVEL_CHARACTERS )
  {
    info = this->info;
    v4 = start;
    cluster = info[start].cluster;
    v6 = start + 1;
    v7 = cluster;
    if ( start + 1 < end )
    {
      v8 = v6;
      v9 = end - 2 - start + 1LL;
      if ( v9 > 8 )
      {
        v12 = 8;
        if ( (((_BYTE)end - 2 - (_BYTE)start + 1) & 7) != 0 )
          v12 = ((_BYTE)end - 2 - (_BYTE)start + 1) & 7;
        v13 = v9 - v12;
        v10 = v13 + v6;
        v6 += v13;
        v14 = _mm_shuffle_epi32(_mm_cvtsi32_si128(cluster), 0);
        p_cluster = (const __m128i *)&info[v8 + 4].cluster;
        v16 = v14;
        do
        {
          v17 = (__m128d)_mm_unpackhi_epi32(
                           _mm_shuffle_epi32(_mm_loadu_si128(p_cluster - 3), 164),
                           _mm_loadu_si128(p_cluster - 2));
          v17.m128d_f64[0] = *(double *)_mm_unpacklo_epi32(
                                          _mm_loadu_si128(p_cluster - 5),
                                          _mm_shuffle_epi32(_mm_loadu_si128(p_cluster - 4), 229)).m128i_i64;
          v18 = (__m128d)_mm_unpackhi_epi32(
                           _mm_shuffle_epi32(_mm_loadu_si128(p_cluster + 2), 164),
                           _mm_loadu_si128(p_cluster + 3));
          v18.m128d_f64[0] = *(double *)_mm_unpacklo_epi32(
                                          _mm_loadu_si128(p_cluster),
                                          _mm_shuffle_epi32(_mm_loadu_si128(p_cluster + 1), 229)).m128i_i64;
          v19 = _mm_cmpgt_epi32(
                  (__m128i)_mm_xor_pd(v17, *(__m128d *)&stru_3E4970.x),
                  _mm_xor_si128(v14, *(__m128i *)&stru_3E4970.x));
          v14 = _mm_or_si128(_mm_andnot_si128(v19, (__m128i)v17), _mm_and_si128(v14, v19));
          v20 = _mm_cmpgt_epi32(
                  (__m128i)_mm_xor_pd(v18, *(__m128d *)&stru_3E4970.x),
                  _mm_xor_si128(v16, *(__m128i *)&stru_3E4970.x));
          v16 = _mm_or_si128(_mm_andnot_si128(v20, (__m128i)v18), _mm_and_si128(v16, v20));
          p_cluster += 10;
          v13 -= 8LL;
        }
        while ( v13 );
        v21 = _mm_cmpgt_epi32(
                _mm_xor_si128(v16, *(__m128i *)&stru_3E4970.x),
                _mm_xor_si128(v14, *(__m128i *)&stru_3E4970.x));
        v22 = _mm_or_si128(_mm_andnot_si128(v21, v16), _mm_and_si128(v14, v21));
        v23 = _mm_shuffle_epi32(v22, 78);
        v24 = _mm_cmpgt_epi32(
                _mm_xor_si128(v23, *(__m128i *)&stru_3E4970.x),
                _mm_xor_si128(v22, *(__m128i *)&stru_3E4970.x));
        v25 = _mm_or_si128(_mm_andnot_si128(v24, v23), _mm_and_si128(v22, v24));
        v26 = _mm_shuffle_epi32(v25, 229);
        v27 = _mm_cmpgt_epi32(
                _mm_xor_si128(*(__m128i *)&stru_3E4970.x, v26),
                _mm_xor_si128(v25, *(__m128i *)&stru_3E4970.x));
        v11 = _mm_cvtsi128_si32(_mm_or_si128(_mm_andnot_si128(v27, v26), _mm_and_si128(v25, v27)));
      }
      else
      {
        v10 = v6;
        v11 = info[start].cluster;
      }
      v28 = &info[v10].cluster;
      v29 = end - v6;
      do
      {
        v7 = *v28;
        if ( v11 < *v28 )
          v7 = v11;
        v28 += 5;
        v11 = v7;
        --v29;
      }
      while ( v29 );
    }
    len = this->len;
    if ( len > end )
    {
      v31 = &info[end].cluster;
      do
      {
        if ( info[end - 1].cluster != *v31 )
          break;
        ++end;
        v31 += 5;
      }
      while ( end < len );
    }
    idx = this->idx;
    v33 = (__int64)&info[start].cluster;
    v34 = end - start;
    do
    {
      v35 = (_DWORD *)v33;
      v36 = v34;
      v37 = v4;
      if ( (unsigned int)idx >= (unsigned int)v4 )
        break;
      --v4;
      v33 -= 20;
      ++v34;
    }
    while ( info[(unsigned int)(v37 - 1)].cluster == cluster );
    if ( (_DWORD)idx == (_DWORD)v37 )
    {
      out_len = this->out_len;
      if ( out_len )
      {
        out_info = this->out_info;
        v40 = out_len - 1;
        do
        {
          if ( out_info[v40].cluster != info[idx].cluster )
            break;
          out_info[v40--].cluster = v7;
        }
        while ( v40 != -1 );
      }
    }
    if ( (unsigned int)v37 < end )
    {
      v41 = end - v37 - 1;
      if ( (((_BYTE)end - (_BYTE)v37) & 3) != 0 )
      {
        v42 = -(__int64)(v36 & 3);
        do
        {
          *v35 = v7;
          ++v37;
          v35 += 5;
          ++v42;
        }
        while ( v42 );
      }
      if ( v41 >= 3 )
      {
        v43 = end - v37;
        v44 = &info[v37 + 3].cluster;
        do
        {
          *(v44 - 15) = v7;
          *(v44 - 10) = v7;
          *(v44 - 5) = v7;
          *v44 = v7;
          v44 += 20;
          v43 -= 4;
        }
        while ( v43 );
      }
    }
  }
}


// Address: 0x26d0650 | Name: _ZN11hb_buffer_t18merge_out_clustersEjj
void __fastcall hb_buffer_t::merge_out_clusters(hb_buffer_t *this, unsigned int start, unsigned int end)
{
  hb_glyph_info_t *out_info; // r8
  __int64 v4; // r14
  unsigned int cluster; // r9d
  unsigned int v6; // r11d
  unsigned int v7; // ecx
  __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rbp
  unsigned __int64 v13; // rcx
  __m128i v14; // xmm1
  const __m128i *p_cluster; // rbx
  __m128i v16; // xmm2
  __m128d v17; // xmm4
  __m128d v18; // xmm0
  __m128i v19; // xmm5
  __m128i v20; // xmm4
  __m128i v21; // xmm3
  __m128i v22; // xmm3
  __m128i v23; // xmm0
  __m128i v24; // xmm2
  __m128i v25; // xmm2
  __m128i v26; // xmm0
  __m128i v27; // xmm8
  unsigned int *v28; // rax
  unsigned int v29; // ebp
  __int64 v30; // rbx
  char v31; // si
  _DWORD *v32; // r15
  char v33; // r10
  __int64 v34; // rax
  unsigned int out_len; // r9d
  uint32_t *v36; // rsi
  __int64 idx; // rsi
  unsigned int len; // r11d
  uint32_t *v39; // rbx
  __int64 v40; // rsi
  unsigned __int64 v41; // rdi
  __int64 v42; // rdx
  __int64 v43; // rsi
  uint32_t *v44; // rax

  if ( end - start >= 2 && this->cluster_level != HB_BUFFER_CLUSTER_LEVEL_CHARACTERS )
  {
    out_info = this->out_info;
    v4 = start;
    cluster = out_info[start].cluster;
    v6 = start + 1;
    v7 = cluster;
    if ( start + 1 < end )
    {
      v8 = v6;
      v9 = end - 2 - start + 1LL;
      if ( v9 > 8 )
      {
        v12 = 8;
        if ( (((_BYTE)end - 2 - (_BYTE)start + 1) & 7) != 0 )
          v12 = ((_BYTE)end - 2 - (_BYTE)start + 1) & 7;
        v13 = v9 - v12;
        v10 = v13 + v6;
        v6 += v13;
        v14 = _mm_shuffle_epi32(_mm_cvtsi32_si128(cluster), 0);
        p_cluster = (const __m128i *)&out_info[v8 + 4].cluster;
        v16 = v14;
        do
        {
          v17 = (__m128d)_mm_unpackhi_epi32(
                           _mm_shuffle_epi32(_mm_loadu_si128(p_cluster - 3), 164),
                           _mm_loadu_si128(p_cluster - 2));
          v17.m128d_f64[0] = *(double *)_mm_unpacklo_epi32(
                                          _mm_loadu_si128(p_cluster - 5),
                                          _mm_shuffle_epi32(_mm_loadu_si128(p_cluster - 4), 229)).m128i_i64;
          v18 = (__m128d)_mm_unpackhi_epi32(
                           _mm_shuffle_epi32(_mm_loadu_si128(p_cluster + 2), 164),
                           _mm_loadu_si128(p_cluster + 3));
          v18.m128d_f64[0] = *(double *)_mm_unpacklo_epi32(
                                          _mm_loadu_si128(p_cluster),
                                          _mm_shuffle_epi32(_mm_loadu_si128(p_cluster + 1), 229)).m128i_i64;
          v19 = _mm_cmpgt_epi32(
                  (__m128i)_mm_xor_pd(v17, *(__m128d *)&stru_3E4970.x),
                  _mm_xor_si128(v14, *(__m128i *)&stru_3E4970.x));
          v14 = _mm_or_si128(_mm_andnot_si128(v19, (__m128i)v17), _mm_and_si128(v14, v19));
          v20 = _mm_cmpgt_epi32(
                  (__m128i)_mm_xor_pd(v18, *(__m128d *)&stru_3E4970.x),
                  _mm_xor_si128(v16, *(__m128i *)&stru_3E4970.x));
          v16 = _mm_or_si128(_mm_andnot_si128(v20, (__m128i)v18), _mm_and_si128(v16, v20));
          p_cluster += 10;
          v13 -= 8LL;
        }
        while ( v13 );
        v21 = _mm_cmpgt_epi32(
                _mm_xor_si128(v16, *(__m128i *)&stru_3E4970.x),
                _mm_xor_si128(v14, *(__m128i *)&stru_3E4970.x));
        v22 = _mm_or_si128(_mm_andnot_si128(v21, v16), _mm_and_si128(v14, v21));
        v23 = _mm_shuffle_epi32(v22, 78);
        v24 = _mm_cmpgt_epi32(
                _mm_xor_si128(v23, *(__m128i *)&stru_3E4970.x),
                _mm_xor_si128(v22, *(__m128i *)&stru_3E4970.x));
        v25 = _mm_or_si128(_mm_andnot_si128(v24, v23), _mm_and_si128(v22, v24));
        v26 = _mm_shuffle_epi32(v25, 229);
        v27 = _mm_cmpgt_epi32(
                _mm_xor_si128(*(__m128i *)&stru_3E4970.x, v26),
                _mm_xor_si128(v25, *(__m128i *)&stru_3E4970.x));
        v11 = _mm_cvtsi128_si32(_mm_or_si128(_mm_andnot_si128(v27, v26), _mm_and_si128(v25, v27)));
      }
      else
      {
        v10 = v6;
        v11 = out_info[start].cluster;
      }
      v28 = &out_info[v10].cluster;
      v29 = end - v6;
      do
      {
        v7 = *v28;
        if ( v11 < *v28 )
          v7 = v11;
        v28 += 5;
        v11 = v7;
        --v29;
      }
      while ( v29 );
    }
    v30 = (__int64)&out_info[start].cluster;
    v31 = -(char)start;
    do
    {
      v32 = (_DWORD *)v30;
      v33 = v31;
      v34 = v4;
      if ( !(_DWORD)v4 )
        break;
      --v4;
      v30 -= 20;
      ++v31;
    }
    while ( out_info[(unsigned int)(v34 - 1)].cluster == cluster );
    out_len = this->out_len;
    if ( out_len > end )
    {
      v36 = &out_info[end].cluster;
      do
      {
        if ( out_info[end - 1].cluster != *v36 )
          break;
        ++end;
        v36 += 5;
      }
      while ( end < out_len );
    }
    if ( end == out_len )
    {
      idx = this->idx;
      len = this->len;
      if ( (unsigned int)idx < len )
      {
        v39 = &this->info[idx].cluster;
        do
        {
          if ( *v39 != out_info[out_len - 1].cluster )
            break;
          *v39 = v7;
          LODWORD(idx) = idx + 1;
          v39 += 5;
        }
        while ( (unsigned int)idx < len );
      }
    }
    if ( (unsigned int)v34 < end )
    {
      v40 = end;
      v41 = end - v34 - 1;
      if ( (((_BYTE)end - (_BYTE)v34) & 3) != 0 )
      {
        v42 = -(__int64)((v33 + (_BYTE)end) & 3);
        do
        {
          *v32 = v7;
          ++v34;
          v32 += 5;
          ++v42;
        }
        while ( v42 );
      }
      if ( v41 >= 3 )
      {
        v43 = v40 - v34;
        v44 = &out_info[v34 + 3].cluster;
        do
        {
          *(v44 - 15) = v7;
          *(v44 - 10) = v7;
          *(v44 - 5) = v7;
          *v44 = v7;
          v44 += 20;
          v43 -= 4;
        }
        while ( v43 );
      }
    }
  }
}


// Address: 0x26d0990 | Name: _ZN11hb_buffer_t12delete_glyphEv
void __fastcall hb_buffer_t::delete_glyph(hb_buffer_t *this)
{
  hb_glyph_info_t *info; // rdx
  __int64 idx; // rsi
  unsigned int len; // edi
  uint32_t cluster; // ecx
  unsigned int v6; // r8d
  unsigned int out_len; // edx
  hb_glyph_info_t *out_info; // rsi
  __int64 v9; // rdx
  uint32_t v10; // edi

  info = this->info;
  idx = this->idx;
  len = this->len;
  cluster = info[idx].cluster;
  v6 = idx + 1;
  if ( (int)idx + 1 >= len || cluster != info[v6].cluster )
  {
    out_len = this->out_len;
    if ( out_len )
    {
      out_info = this->out_info;
      v9 = out_len - 1;
      v10 = out_info[v9].cluster;
      if ( cluster < v10 )
      {
        do
        {
          if ( out_info[(unsigned int)v9].cluster != v10 )
            break;
          out_info[(unsigned int)v9].cluster = cluster;
          LODWORD(v9) = v9 - 1;
        }
        while ( (_DWORD)v9 != -1 );
      }
    }
    else if ( v6 < len )
    {
      hb_buffer_t::merge_clusters_impl(this, idx, idx + 2);
      v6 = this->idx + 1;
    }
  }
  this->idx = v6;
}


// Address: 0x26d0a40 | Name: _ZN11hb_buffer_t24guess_segment_propertiesEv
void __fastcall hb_buffer_t::guess_segment_properties(hb_buffer_t *this)
{
  __int64 v1; // r15
  unsigned __int64 v2; // rbx
  hb_script_t v3; // eax

  if ( this->props.script || !this->len )
  {
LABEL_2:
    if ( this->props.direction == HB_DIRECTION_INVALID )
      goto LABEL_14;
LABEL_3:
    if ( this->props.language )
      return;
    goto LABEL_4;
  }
  v1 = 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = this->unicode->func.script(this->unicode, this->info[v1].codepoint, this->unicode->user_data.script);
    if ( v3 != HB_SCRIPT_INHERITED && v3 != HB_SCRIPT_COMMON && v3 != HB_SCRIPT_UNKNOWN )
      break;
    ++v2;
    ++v1;
    if ( v2 >= this->len )
      goto LABEL_2;
  }
  this->props.script = v3;
  if ( this->props.direction )
    goto LABEL_3;
LABEL_14:
  this->props.direction = hb_script_get_horizontal_direction(this->props.script);
  if ( !this->props.language )
LABEL_4:
    this->props.language = hb_language_get_default();
}


// Address: 0x26d0af0 | Name: hb_buffer_create
hb_buffer_t *__cdecl hb_buffer_create()
{
  _DWORD *v0; // rax
  _DWORD *v1; // rbx

  v0 = calloc(1u, 0x110u);
  if ( !v0 )
    return (hb_buffer_t *)&stru_29C8248;
  v1 = v0;
  *v0 = 1;
  v0[2] = 0;
  *((_OWORD *)v0 + 4) = 0;
  *((_OWORD *)v0 + 3) = 0;
  *((_OWORD *)v0 + 2) = 0;
  *((_OWORD *)v0 + 1) = 0;
  v0[26] = 0x3FFFFFFF;
  hb_unicode_funcs_destroy(0);
  *((_QWORD *)v1 + 10) = hb_unicode_funcs_get_default();
  v1[22] = 0;
  v1[24] = 65533;
  if ( *v1 != -1 )
  {
    v1[25] = 0;
    *(_QWORD *)(v1 + 37) = 0;
    v1[39] = 0;
    *(_OWORD *)(v1 + 31) = 0;
    *(_OWORD *)(v1 + 27) = 0;
    *(_QWORD *)((char *)v1 + 139) = 0;
    *((_QWORD *)v1 + 22) = *((_QWORD *)v1 + 21);
    *((_OWORD *)v1 + 14) = 0;
    *((_OWORD *)v1 + 13) = 0;
    *((_OWORD *)v1 + 12) = 0;
    v1[60] = 0;
  }
  return (hb_buffer_t *)v1;
}


// Address: 0x26d0bd0 | Name: hb_buffer_get_empty
hb_buffer_t *__cdecl hb_buffer_get_empty()
{
  return (hb_buffer_t *)&stru_29C8248;
}


// Address: 0x26d0c00 | Name: hb_buffer_destroy
void __fastcall hb_buffer_destroy(hb_buffer_t *buffer)
{
  hb_lockable_set_t<hb_user_data_array_t::hb_user_data_item_t,hb_mutex_t> *p_items; // r14
  unsigned int len; // eax
  __int64 v4; // rax
  hb_user_data_array_t::hb_user_data_item_t *array; // rcx
  void *data; // rdi
  void (__fastcall *destroy)(void *); // rcx
  hb_buffer_t *v8; // rdi
  hb_buffer_t *v9; // rdi
  hb_destroy_func_t message_destroy; // rax

  if ( buffer
    && buffer->header.ref_count.ref_count.v != -1
    && !_InterlockedSub(&buffer->header.ref_count.ref_count.v, 1u) )
  {
    buffer->header.ref_count.ref_count.v = -57005;
    p_items = &buffer->header.user_data.items;
    len = buffer->header.user_data.items.items.len;
    if ( len )
    {
      while ( buffer->header.user_data.lock.m )
        ;
      ++buffer->header.user_data.lock.m;
      do
      {
        v4 = len - 1;
        array = buffer->header.user_data.items.items.array;
        data = array[v4].data;
        destroy = array[v4].destroy;
        buffer->header.user_data.items.items.len = v4;
        --buffer->header.user_data.lock.m;
        if ( destroy )
          destroy(data);
        while ( buffer->header.user_data.lock.m )
          ;
        ++buffer->header.user_data.lock.m;
        len = buffer->header.user_data.items.items.len;
      }
      while ( len );
      v8 = (hb_buffer_t *)buffer->header.user_data.items.items.array;
      if ( v8 != (hb_buffer_t *)buffer->header.user_data.items.items.static_array )
        free(v8);
      *(_OWORD *)&p_items->items.len = 0;
      --buffer->header.user_data.lock.m;
    }
    else
    {
      v9 = (hb_buffer_t *)buffer->header.user_data.items.items.array;
      if ( v9 != (hb_buffer_t *)buffer->header.user_data.items.items.static_array )
        free(v9);
      *(_OWORD *)&p_items->items.len = 0;
    }
    hb_unicode_funcs_destroy(buffer->unicode);
    free(buffer->info);
    free(buffer->pos);
    message_destroy = buffer->message_destroy;
    if ( message_destroy )
      message_destroy(buffer->message_data);
    free(buffer);
  }
}


// Address: 0x26d0d20 | Name: hb_buffer_set_user_data
hb_bool_t __fastcall hb_buffer_set_user_data(
        hb_buffer_t *buffer,
        hb_user_data_key_t *key,
        void *data,
        hb_destroy_func_t destroy,
        hb_bool_t replace)
{
  hb_bool_t result; // eax

  result = 0;
  if ( buffer )
  {
    if ( buffer->header.ref_count.ref_count.v != -1 )
      return hb_user_data_array_t::set(&buffer->header.user_data, key, data, destroy, replace);
  }
  return result;
}


// Address: 0x26d0d60 | Name: hb_buffer_set_content_type
void __fastcall hb_buffer_set_content_type(hb_buffer_t *buffer, hb_buffer_content_type_t content_type)
{
  buffer->content_type = content_type;
}


// Address: 0x26d0d70 | Name: hb_buffer_get_content_type
hb_buffer_content_type_t __fastcall hb_buffer_get_content_type(hb_buffer_t *buffer)
{
  return buffer->content_type;
}


// Address: 0x26d0d80 | Name: hb_buffer_set_unicode_funcs
void __fastcall hb_buffer_set_unicode_funcs(hb_buffer_t *buffer, hb_unicode_funcs_t *unicode_funcs)
{
  hb_unicode_funcs_t *v2; // rbx

  if ( buffer->header.ref_count.ref_count.v != -1 )
  {
    v2 = unicode_funcs;
    if ( !unicode_funcs )
      v2 = hb_unicode_funcs_get_default();
    hb_unicode_funcs_reference(v2);
    hb_unicode_funcs_destroy(buffer->unicode);
    buffer->unicode = v2;
  }
}


// Address: 0x26d0dc0 | Name: hb_buffer_get_unicode_funcs
hb_unicode_funcs_t *__fastcall hb_buffer_get_unicode_funcs(hb_buffer_t *buffer)
{
  return buffer->unicode;
}


// Address: 0x26d0de0 | Name: hb_buffer_get_direction
hb_direction_t __fastcall hb_buffer_get_direction(hb_buffer_t *buffer)
{
  return buffer->props.direction;
}


// Address: 0x26d0e00 | Name: hb_buffer_get_script
hb_script_t __fastcall hb_buffer_get_script(hb_buffer_t *buffer)
{
  return buffer->props.script;
}


// Address: 0x26d0e20 | Name: hb_buffer_get_language
hb_language_t __fastcall hb_buffer_get_language(hb_buffer_t *buffer)
{
  return buffer->props.language;
}


// Address: 0x26d0e50 | Name: hb_buffer_get_segment_properties
void __fastcall hb_buffer_get_segment_properties(hb_buffer_t *buffer, hb_segment_properties_t *props)
{
  __int128 v2; // xmm0

  v2 = *(_OWORD *)&buffer->props.direction;
  *(_OWORD *)&props->reserved1 = *(_OWORD *)&buffer->props.reserved1;
  *(_OWORD *)&props->direction = v2;
}


// Address: 0x26d0e80 | Name: hb_buffer_get_flags
hb_buffer_flags_t __fastcall hb_buffer_get_flags(hb_buffer_t *buffer)
{
  return buffer->flags;
}


// Address: 0x26d0ea0 | Name: hb_buffer_get_cluster_level
hb_buffer_cluster_level_t __fastcall hb_buffer_get_cluster_level(hb_buffer_t *buffer)
{
  return buffer->cluster_level;
}


// Address: 0x26d0ec0 | Name: hb_buffer_get_replacement_codepoint
hb_codepoint_t __fastcall hb_buffer_get_replacement_codepoint(hb_buffer_t *buffer)
{
  return buffer->replacement;
}


// Address: 0x26d0ed0 | Name: hb_buffer_reset
void __fastcall hb_buffer_reset(hb_buffer_t *buffer)
{
  if ( buffer->header.ref_count.ref_count.v != -1 )
  {
    hb_unicode_funcs_destroy(buffer->unicode);
    buffer->unicode = hb_unicode_funcs_get_default();
    buffer->flags = HB_BUFFER_FLAG_DEFAULT;
    buffer->replacement = 65533;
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
}


// Address: 0x26d0fe0 | Name: hb_buffer_pre_allocate
hb_bool_t __fastcall hb_buffer_pre_allocate(hb_buffer_t *buffer, unsigned int size)
{
  hb_bool_t result; // eax

  result = 1;
  if ( size )
  {
    if ( buffer->allocated <= size )
      return hb_buffer_t::enlarge(buffer, size);
  }
  return result;
}


// Address: 0x26d1000 | Name: hb_buffer_allocation_successful
hb_bool_t __fastcall hb_buffer_allocation_successful(hb_buffer_t *buffer)
{
  return !buffer->in_error;
}


// Address: 0x26d1010 | Name: hb_buffer_add
void __fastcall hb_buffer_add(hb_buffer_t *buffer, hb_codepoint_t codepoint, unsigned int cluster)
{
  unsigned int len; // eax
  unsigned int v6; // esi
  hb_glyph_info_t *info; // rcx
  __int64 v8; // rax

  len = buffer->len;
  v6 = len + 1;
  if ( len == -1 )
  {
    len = -1;
    goto LABEL_6;
  }
  if ( buffer->allocated > v6 )
  {
LABEL_6:
    info = buffer->info;
    v8 = len;
    *(_QWORD *)&info[v8].cluster = 0;
    info[v8].var2.u32 = 0;
    info[v8].codepoint = codepoint;
    info[v8].mask = 1;
    info[v8].cluster = cluster;
    ++buffer->len;
    goto LABEL_7;
  }
  if ( hb_buffer_t::enlarge(buffer, v6) )
  {
    len = buffer->len;
    goto LABEL_6;
  }
LABEL_7:
  buffer->context_len[1] = 0;
}


// Address: 0x26d1090 | Name: hb_buffer_set_length
hb_bool_t __fastcall hb_buffer_set_length(hb_buffer_t *buffer, unsigned int length)
{
  __int64 len; // rax
  hb_bool_t result; // eax
  bool v4; // cl

  if ( buffer->header.ref_count.ref_count.v == -1 )
    return length == 0;
  if ( !length || buffer->allocated > length || (v4 = hb_buffer_t::enlarge(buffer, length), result = 0, v4) )
  {
    len = buffer->len;
    if ( (unsigned int)len < length )
    {
      memset(&buffer->info[len], 0, 20LL * (length - (unsigned int)len));
      if ( buffer->have_positions )
        memset(&buffer->pos[buffer->len], 0, 20LL * (length - buffer->len));
    }
    buffer->len = length;
    if ( !length )
    {
      buffer->content_type = HB_BUFFER_CONTENT_TYPE_INVALID;
      buffer->context_len[0] = 0;
    }
    buffer->context_len[1] = 0;
    return 1;
  }
  return result;
}


// Address: 0x26d1160 | Name: hb_buffer_get_length
unsigned int __fastcall hb_buffer_get_length(hb_buffer_t *buffer)
{
  return buffer->len;
}


// Address: 0x26d1170 | Name: hb_buffer_get_glyph_infos
hb_glyph_info_t *__fastcall hb_buffer_get_glyph_infos(hb_buffer_t *buffer, unsigned int *length)
{
  if ( length )
    *length = buffer->len;
  return buffer->info;
}


// Address: 0x26d1190 | Name: hb_buffer_get_glyph_positions
hb_glyph_position_t *__fastcall hb_buffer_get_glyph_positions(hb_buffer_t *buffer, unsigned int *length)
{
  if ( !buffer->have_positions && buffer->header.ref_count.ref_count.v != -1 )
  {
    *(_WORD *)&buffer->have_output = 256;
    buffer->out_len = 0;
    buffer->out_info = buffer->info;
    memset(buffer->pos, 0, 20LL * buffer->len);
  }
  if ( length )
    *length = buffer->len;
  return buffer->pos;
}


// Address: 0x26d1210 | Name: hb_buffer_reverse
void __fastcall hb_buffer_reverse(hb_buffer_t *buffer)
{
  unsigned int len; // r10d
  __int64 v2; // r10
  __int64 v3; // r11
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  hb_glyph_info_t *info; // rsi
  hb_glyph_info_t *v9; // rsi
  unsigned __int64 v10; // rsi
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  hb_glyph_position_t *pos; // rsi
  hb_glyph_position_t *v16; // rsi
  unsigned __int64 v17; // rsi
  __int128 v18; // [rsp+0h] [rbp-28h]
  __int128 v19; // [rsp+0h] [rbp-28h]
  hb_var_int_t v20; // [rsp+10h] [rbp-18h]
  hb_var_int_t v21; // [rsp+10h] [rbp-18h]

  len = buffer->len;
  if ( len >= 2 )
  {
    v2 = len - 1;
    v3 = v2 + 0xFFFFFFFFLL;
    v4 = 4 * v2;
    v5 = v2;
    v6 = 0;
    v7 = 0;
    do
    {
      info = buffer->info;
      v20.u32 = (uint32_t)info[v6].var2;
      v18 = *(_OWORD *)&info[v6].codepoint;
      info[v6].var2.u32 = info[v5].var2.u32;
      *(_OWORD *)&info[v6].codepoint = *(_OWORD *)&info[v5].codepoint;
      v9 = buffer->info;
      v9[v5].var2 = v20;
      *(_OWORD *)&v9[v5].codepoint = v18;
      ++v7;
      v10 = (unsigned int)v3;
      ++v6;
      --v3;
      --v5;
    }
    while ( v7 < v10 );
    if ( buffer->have_positions )
    {
      v11 = v2 + 0xFFFFFFFFLL;
      v12 = 5 * v4;
      v13 = 0;
      v14 = 0;
      do
      {
        pos = buffer->pos;
        v21.u32 = (uint32_t)pos[v13].var;
        v19 = *(_OWORD *)&pos[v13].x_advance;
        pos[v13].var.u32 = *(uint32_t *)((char *)&pos->var.u32 + v12);
        *(_OWORD *)&pos[v13].x_advance = *(_OWORD *)((char *)&pos->x_advance + v12);
        v16 = buffer->pos;
        *(hb_var_int_t *)((char *)&v16->var + v12) = v21;
        *(_OWORD *)((char *)&v16->x_advance + v12) = v19;
        ++v14;
        v17 = (unsigned int)v11;
        ++v13;
        --v11;
        v12 -= 20;
      }
      while ( v14 < v17 );
    }
  }
}


// Address: 0x26d1310 | Name: hb_buffer_reverse_range
void __fastcall hb_buffer_reverse_range(hb_buffer_t *buffer, unsigned int start, unsigned int end)
{
  unsigned int v3; // edx
  __int64 v4; // r11
  unsigned __int64 v5; // r14
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // r10
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  hb_glyph_info_t *info; // rcx
  hb_glyph_info_t *v13; // rcx
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r11
  __int64 v17; // rax
  hb_glyph_position_t *pos; // rcx
  hb_glyph_position_t *v19; // rcx
  unsigned __int64 v20; // rcx
  __int128 v21; // [rsp+0h] [rbp-38h]
  __int128 v22; // [rsp+0h] [rbp-38h]
  hb_var_int_t v23; // [rsp+10h] [rbp-28h]
  uint32_t v24; // [rsp+10h] [rbp-28h]

  if ( end - start >= 2 )
  {
    v3 = end - 1;
    if ( v3 > start )
    {
      v4 = v3;
      v5 = start;
      v6 = 4LL * start;
      v7 = start;
      v8 = v4 + 0xFFFFFFFFLL;
      v9 = 4 * v4;
      v10 = v4;
      v11 = v5;
      do
      {
        info = buffer->info;
        v23.u32 = (uint32_t)info[v7].var2;
        v21 = *(_OWORD *)&info[v7].codepoint;
        info[v7].var2.u32 = info[v10].var2.u32;
        *(_OWORD *)&info[v7].codepoint = *(_OWORD *)&info[v10].codepoint;
        v13 = buffer->info;
        v13[v10].var2 = v23;
        *(_OWORD *)&v13[v10].codepoint = v21;
        ++v11;
        v14 = (unsigned int)v8;
        ++v7;
        --v8;
        --v10;
      }
      while ( v11 < v14 );
      if ( buffer->have_positions )
      {
        v15 = 5 * v6;
        v16 = v4 + 0xFFFFFFFFLL;
        v17 = 5 * v9;
        do
        {
          pos = buffer->pos;
          v24 = *(uint32_t *)((char *)&pos->var.u32 + v15);
          v22 = *(_OWORD *)((char *)&pos->x_advance + v15);
          *(uint32_t *)((char *)&pos->var.u32 + v15) = *(uint32_t *)((char *)&pos->var.u32 + v17);
          *(_OWORD *)((char *)&pos->x_advance + v15) = *(_OWORD *)((char *)&pos->x_advance + v17);
          v19 = buffer->pos;
          *(uint32_t *)((char *)&v19->var.u32 + v17) = v24;
          *(_OWORD *)((char *)&v19->x_advance + v17) = v22;
          ++v5;
          v20 = (unsigned int)v16;
          v15 += 20;
          --v16;
          v17 -= 20;
        }
        while ( v5 < v20 );
      }
    }
  }
}


// Address: 0x26d1430 | Name: j__ZN11hb_buffer_t16reverse_clustersEv
// attributes: thunk
void __fastcall hb_buffer_t::reverse_clusters(hb_buffer_t *buffer)
{
  _ZN11hb_buffer_t16reverse_clustersEv(buffer);
}


// Address: 0x26d1440 | Name: hb_buffer_guess_segment_properties
void __fastcall hb_buffer_guess_segment_properties(hb_buffer_t *buffer)
{
  __int64 v1; // r15
  unsigned __int64 v2; // rbx
  hb_script_t v3; // eax

  if ( buffer->props.script || !buffer->len )
  {
LABEL_2:
    if ( buffer->props.direction == HB_DIRECTION_INVALID )
      goto LABEL_14;
LABEL_3:
    if ( buffer->props.language )
      return;
    goto LABEL_4;
  }
  v1 = 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = buffer->unicode->func.script(buffer->unicode, buffer->info[v1].codepoint, buffer->unicode->user_data.script);
    if ( v3 != HB_SCRIPT_INHERITED && v3 != HB_SCRIPT_COMMON && v3 != HB_SCRIPT_UNKNOWN )
      break;
    ++v2;
    ++v1;
    if ( v2 >= buffer->len )
      goto LABEL_2;
  }
  buffer->props.script = v3;
  if ( buffer->props.direction )
    goto LABEL_3;
LABEL_14:
  buffer->props.direction = hb_script_get_horizontal_direction(buffer->props.script);
  if ( !buffer->props.language )
LABEL_4:
    buffer->props.language = hb_language_get_default();
}


// Address: 0x26d2560 | Name: hb_buffer_normalize_glyphs
void __fastcall hb_buffer_normalize_glyphs(hb_buffer_t *buffer)
{
  __int64 len; // r15
  unsigned __int32 v2; // r12d
  unsigned int v3; // esi
  hb_glyph_info_t *info; // r13
  uint32_t *p_cluster; // rbp
  __int64 i; // rbx

  len = buffer->len;
  if ( buffer->len )
  {
    v2 = buffer->props.direction & 0xFFFFFFFD;
    v3 = 0;
    if ( (_DWORD)len != 1 )
    {
      info = buffer->info;
      p_cluster = &info[1].cluster;
      v3 = 0;
      for ( i = 1; i != len; ++i )
      {
        if ( info[v3].cluster != *p_cluster )
        {
          normalize_glyphs_cluster(buffer, v3, i, v2 == 5);
          v3 = i;
        }
        p_cluster += 5;
      }
    }
    normalize_glyphs_cluster(buffer, v3, len, v2 == 5);
  }
}


// Address: 0x26d2600 | Name: _ZL24normalize_glyphs_clusterP11hb_buffer_tjjb
void __fastcall normalize_glyphs_cluster(hb_buffer_t *buffer, unsigned int start, unsigned int end, bool backward)
{
  hb_position_t v4; // r11d
  hb_position_t v5; // r15d
  __int64 v6; // rbp
  hb_position_t *p_y_advance; // rax
  hb_position_t *p_y_offset; // rax
  unsigned __int64 v9; // r8
  int v10; // ebp
  int v11; // ebx
  __int64 v12; // rax
  unsigned int v13; // eax
  __int64 v14; // r14
  hb_glyph_info_t *v15; // r14
  __int64 v16; // r13
  __int64 v17; // rbp
  int v18; // r12d
  __int64 v19; // rdx
  __int64 v20; // rsi
  unsigned int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r15
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int v27; // eax
  __int64 v28; // rbp
  __int64 v29; // rax
  hb_position_t *v30; // rbp
  unsigned int v31; // ebx
  unsigned int v32; // esi
  __int64 v33; // rcx
  hb_glyph_info_t *v34; // r15
  __int64 v35; // r13
  __int64 v36; // r8
  __int64 v37; // rbp
  int v38; // r12d
  __int64 v39; // rdx
  __int64 v40; // rsi
  unsigned int v41; // eax
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // r14
  hb_glyph_position_t *pos; // [rsp+8h] [rbp-70h]
  hb_glyph_position_t *v46; // [rsp+8h] [rbp-70h]
  __int128 v47; // [rsp+10h] [rbp-68h]
  __int128 v48; // [rsp+10h] [rbp-68h]
  __int128 v49; // [rsp+10h] [rbp-68h]
  __int128 v50; // [rsp+10h] [rbp-68h]
  hb_var_int_t v51; // [rsp+20h] [rbp-58h]
  hb_var_int_t v52; // [rsp+20h] [rbp-58h]
  hb_var_int_t v53; // [rsp+20h] [rbp-58h]
  int v54; // [rsp+20h] [rbp-58h]
  __int64 n; // [rsp+28h] [rbp-50h]
  size_t na; // [rsp+28h] [rbp-50h]
  size_t v57; // [rsp+30h] [rbp-48h]
  __int64 v58; // [rsp+30h] [rbp-48h]
  __int64 v59; // [rsp+38h] [rbp-40h]
  __int64 v60; // [rsp+38h] [rbp-40h]
  __int64 v61; // [rsp+40h] [rbp-38h]

  pos = buffer->pos;
  v4 = 0;
  v5 = 0;
  if ( start >= end )
    goto LABEL_12;
  if ( !(end + ~(unsigned __int64)start) )
  {
    v4 = 0;
    v6 = start;
    v5 = 0;
    if ( (((_BYTE)end - (_BYTE)start) & 1) == 0 )
      goto LABEL_9;
LABEL_8:
    v4 += pos[v6].y_advance;
    v5 += pos[v6].x_advance;
    goto LABEL_9;
  }
  p_y_advance = &pos[start + 1].y_advance;
  v4 = 0;
  v6 = start;
  v5 = 0;
  do
  {
    v5 += *(p_y_advance - 1) + *(p_y_advance - 6);
    v4 += *p_y_advance + *(p_y_advance - 5);
    v6 += 2;
    p_y_advance += 10;
  }
  while ( end - (unsigned __int64)(((_BYTE)end - (_BYTE)start) & 1) != v6 );
  if ( (((_BYTE)end - (_BYTE)start) & 1) != 0 )
    goto LABEL_8;
LABEL_9:
  if ( start < end )
  {
    p_y_offset = &pos[start].y_offset;
    v9 = end - (unsigned __int64)start;
    v10 = 0;
    v11 = 0;
    do
    {
      *(p_y_offset - 1) += v11;
      *p_y_offset += v10;
      v11 += *(p_y_offset - 3);
      v10 += *(p_y_offset - 2);
      *(_QWORD *)(p_y_offset - 3) = 0;
      p_y_offset += 5;
      --v9;
    }
    while ( v9 );
  }
LABEL_12:
  if ( backward )
  {
    v12 = end - 1;
    pos[v12].x_advance = v5;
    pos[v12].y_advance = v4;
    v13 = end + ~start;
    if ( v13 >= 2 )
    {
      v14 = start;
      v46 = &pos[v14];
      v15 = &buffer->info[v14];
      v16 = 0x100000000LL;
      v59 = v13;
      v17 = 1;
      v18 = 2;
      do
      {
        v19 = v16;
        v20 = 0;
        do
        {
          v21 = v20;
          if ( v17 == v20 )
            break;
          v22 = (unsigned int)v19;
          ++v20;
          --v19;
        }
        while ( (signed int)v15[v17].codepoint > (signed int)v15[v22].codepoint );
        v23 = (unsigned int)v17 - v21;
        if ( v17 != v23 )
        {
          v51.u32 = (uint32_t)v15[v17].var2;
          v47 = *(_OWORD *)&v15[v17].codepoint;
          v57 = v18 - v21;
          v24 = v23;
          n = 20LL * v21;
          memmove(&v15[v18 - v21], &v15[v23], n);
          *(_OWORD *)&v15[v24].codepoint = v47;
          v15[v24].var2 = v51;
          if ( v46 )
          {
            v52.u32 = (uint32_t)v46[v17].var;
            v48 = *(_OWORD *)&v46[v17].x_advance;
            memmove(&v46[v57], &v46[v24], n);
            *(_OWORD *)&v46[v24].x_advance = v48;
            v46[v24].var = v52;
          }
        }
        ++v17;
        ++v18;
        ++v16;
      }
      while ( v17 != v59 );
    }
  }
  else
  {
    v25 = start;
    v26 = start;
    pos[v26].x_advance += v5;
    pos[v26].y_advance += v4;
    v27 = start + 1;
    if ( start + 1 < end )
    {
      v28 = v27;
      if ( (((_BYTE)end + ~(_BYTE)start) & 1) != 0 )
      {
        v29 = v27;
        pos[v29].x_offset -= v5;
        pos[v29].y_offset -= v4;
        v27 = start + 2;
        ++v28;
      }
      if ( end - 2 != start )
      {
        v30 = &pos[v28 + 1].y_offset;
        v31 = end - v27;
        do
        {
          *(v30 - 6) -= v5;
          *(v30 - 5) -= v4;
          *(v30 - 1) -= v5;
          *v30 -= v4;
          v30 += 10;
          v31 -= 2;
        }
        while ( v31 );
      }
    }
    v32 = end + ~start;
    if ( v32 >= 2 )
    {
      v33 = v25;
      v34 = &buffer->info[v33 + 1];
      na = (size_t)&pos[v33 + 1];
      v35 = 0x100000000LL;
      v36 = v32;
      v37 = 1;
      v38 = 2;
      v61 = v32;
      do
      {
        v39 = v35;
        v40 = 0;
        do
        {
          v41 = v40;
          if ( v37 == v40 )
            break;
          v42 = (unsigned int)v39;
          ++v40;
          --v39;
        }
        while ( (signed int)v34[v37].codepoint > (signed int)v34[v42].codepoint );
        v43 = (unsigned int)v37 - v41;
        if ( v37 != v43 )
        {
          v53.u32 = (uint32_t)v34[v37].var2;
          v49 = *(_OWORD *)&v34[v37].codepoint;
          v60 = v38 - v41;
          v44 = 20 * v43;
          v58 = 20LL * v41;
          memmove(&v34[v60], &v34[v43], v58);
          *(_OWORD *)&v34[(unsigned __int64)v44 / 0x14].codepoint = v49;
          v34[(unsigned __int64)v44 / 0x14].var2 = v53;
          v54 = *(_DWORD *)(na + 20 * v37 + 16);
          v50 = *(_OWORD *)(na + 20 * v37);
          memmove((void *)(na + v60 * 20), (const void *)(na + v44), v58);
          v36 = v61;
          *(_OWORD *)(na + v44) = v50;
          *(_DWORD *)(na + v44 + 16) = v54;
        }
        ++v37;
        ++v38;
        ++v35;
      }
      while ( v37 != v36 );
    }
  }
}


// Address: 0x26d2a80 | Name: _ZN11hb_buffer_t4sortEjjPFiPK15hb_glyph_info_tS2_E
void __fastcall hb_buffer_t::sort(
        hb_buffer_t *this,
        unsigned int start,
        unsigned int end,
        int (*compar)(const hb_glyph_info_t *, const hb_glyph_info_t *))
{
  __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  unsigned int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // r15
  int v10; // eax
  __int64 v11; // rdx
  hb_glyph_info_t *info; // rsi
  __int64 v13; // [rsp+8h] [rbp-60h]
  unsigned int v15; // [rsp+18h] [rbp-50h]
  hb_glyph_info_t v16; // [rsp+20h] [rbp-48h]

  if ( start + 1 < end )
  {
    v5 = start + 1;
    v6 = start;
    v15 = ~start;
    v7 = start;
    do
    {
      v8 = 0;
      do
      {
        v9 = v8;
        if ( v5 + v8 <= v6 )
          break;
        v10 = compar(&this->info[v7 + (unsigned int)v8], &this->info[v5]);
        v8 = v9 - 1;
      }
      while ( v10 > 0 );
      v11 = (unsigned int)(v5 + v9);
      if ( v5 != v11 )
      {
        if ( (unsigned int)(1 - v9) >= 2 )
        {
          hb_buffer_t::merge_clusters_impl(this, v9 - v15, v7 + 2);
          v11 = (unsigned int)(v5 + v9);
        }
        info = this->info;
        v16 = info[v5];
        v13 = v11;
        memmove(&info[(unsigned int)(v5 + v9 + 1)], &info[v11], 20LL * (unsigned int)-(int)v9);
        this->info[v13] = v16;
      }
      ++v7;
      ++v5;
      --v15;
    }
    while ( (_DWORD)v5 != end );
  }
}


// Address: 0x26d2bd0 | Name: hb_buffer_set_message_func
void __fastcall hb_buffer_set_message_func(
        hb_buffer_t *buffer,
        hb_buffer_message_func_t func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t message_destroy; // rax

  message_destroy = buffer->message_destroy;
  if ( message_destroy )
    message_destroy(buffer->message_data);
  if ( !func )
  {
    user_data = 0;
    destroy = 0;
  }
  buffer->message_func = func;
  buffer->message_data = user_data;
  buffer->message_destroy = destroy;
}


// Address: 0x26d2c30 | Name: _ZN11hb_buffer_t12message_implEP9hb_font_tPKcP13__va_list_tag
bool __fastcall hb_buffer_t::message_impl(hb_buffer_t *this, hb_font_t *font, const char *fmt, __va_list_tag *ap)
{
  _QWORD v5[17]; // [rsp+0h] [rbp-88h] BYREF

  v5[14] = __readfsqword(0x28u);
  __vsnprintf_chk(v5, 100, 1, 100, fmt, ap);
  return this->message_func(this, font, (const char *)v5, this->message_data) != 0;
}


