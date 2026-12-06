// Address: 0x26df120 | Name: _Z27hb_ot_layout_position_startP9hb_font_tP11hb_buffer_t
void __fastcall hb_ot_layout_position_start(hb_font_t *font, hb_buffer_t *buffer)
{
  __int64 len; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rcx

  len = buffer->len;
  if ( buffer->len )
  {
    v3 = len & 1;
    if ( (_DWORD)len == 1 )
    {
      v4 = 0;
LABEL_7:
      v7 = v4;
      buffer->pos[v7].var.u8[2] = 0;
      buffer->pos[v7].var.u16[0] = 0;
      return;
    }
    v5 = len - v3;
    v6 = 0;
    v4 = 0;
    do
    {
      buffer->pos[v6].var.u8[2] = 0;
      buffer->pos[v6].var.u16[0] = 0;
      buffer->pos[v6 + 1].var.u8[2] = 0;
      buffer->pos[v6 + 1].var.u16[0] = 0;
      v4 += 2;
      v6 += 2;
    }
    while ( v5 != v4 );
    if ( v3 )
      goto LABEL_7;
  }
}


// Address: 0x26e07b0 | Name: _ZN2OTL28propagate_attachment_offsetsEP19hb_glyph_position_tj14hb_direction_t
void __fastcall OT::propagate_attachment_offsets(hb_glyph_position_t *pos, unsigned int i, hb_direction_t direction)
{
  __int64 v3; // r15
  int v4; // ebx
  __int64 v7; // rcx
  __m128i *p_x_offset; // rax
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  const __m128i *v11; // rdi
  __int64 v12; // rbp
  __int64 v13; // r13
  hb_glyph_position_t *v14; // rcx
  unsigned int v15; // r12d
  unsigned int v16; // ebp
  __int64 v17; // rdi
  unsigned __int64 v18; // rcx
  int v19; // ecx
  hb_position_t v20; // esi
  unsigned int v21; // ebx
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  __m128i v25; // xmm8
  __m128i v26; // xmm2
  __m128i v27; // xmm0
  hb_glyph_position_t *v28; // rsi
  __m128i v29; // xmm3
  __m128 v30; // xmm5
  __m128 v31; // xmm7
  __m128i v32; // xmm3
  __m128i v33; // xmm8
  hb_position_t *p_y_advance; // rdx
  unsigned int v35; // r12d
  uint8_t v36; // [rsp+1h] [rbp-35h]
  unsigned int v37; // [rsp+2h] [rbp-34h]

  v3 = i;
  v4 = pos[i].var.i16[0];
  if ( pos[i].var.u16[0] )
  {
    pos[i].var.u16[0] = 0;
    v36 = pos[i].var.u8[2];
    v37 = v4 + i;
    OT::propagate_attachment_offsets(pos, v4 + i, direction);
    if ( (v36 & 2) != 0 )
    {
      if ( (direction & 0xFFFFFFFE) == 4 )
        pos[i].y_offset += pos[v37].y_offset;
      else
        pos[i].x_offset += pos[v37].x_offset;
    }
    else
    {
      v7 = v37;
      p_x_offset = (__m128i *)&pos[i].x_offset;
      v9 = _mm_add_epi64(
             _mm_shuffle_epi32(_mm_loadl_epi64(p_x_offset), 212),
             _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&pos[v37].x_offset), 212));
      p_x_offset->m128i_i32[0] = _mm_cvtsi128_si32(v9);
      v10 = _mm_shuffle_epi32(v9, 78);
      pos[i].y_offset = _mm_cvtsi128_si32(v10);
      if ( (direction & 0xFFFFFFFD) == 4 )
      {
        if ( v37 < i )
        {
          if ( (-(char)v4 & 3) != 0 )
          {
            v11 = (const __m128i *)&pos[v37];
            v12 = 0;
            do
            {
              v9 = _mm_sub_epi64(v9, _mm_shuffle_epi32(_mm_loadl_epi64(v11), 212));
              --v12;
              v11 = (const __m128i *)((char *)v11 + 20);
            }
            while ( -(__int64)(-(char)v4 & 3) != v12 );
            v7 = v37 - v12;
          }
          if ( i + ~(unsigned __int64)v37 >= 3 )
          {
            v13 = i - v7;
            v14 = &pos[v7];
            do
            {
              v9 = _mm_sub_epi64(
                     _mm_sub_epi64(
                       _mm_sub_epi64(
                         _mm_sub_epi64(v9, _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)v14), 212)),
                         _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v14[1]), 212)),
                       _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v14[2]), 212)),
                     _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v14[3]), 212));
              v14 += 4;
              v13 -= 4;
            }
            while ( v13 );
          }
          p_x_offset->m128i_i32[0] = _mm_cvtsi128_si32(v9);
          pos[i].y_offset = _mm_cvtsi128_si32(_mm_shuffle_epi32(v9, 78));
        }
      }
      else
      {
        v15 = i + 1;
        if ( v37 + 1 < i + 1 )
        {
          v16 = v37 + 1;
          v17 = v37 + 1;
          v18 = (unsigned int)~v4 + 1LL;
          if ( v18 > 4 )
          {
            v21 = -v4 & 3;
            v22 = 4;
            if ( v21 )
              v22 = v21;
            v23 = v18 - v22;
            v24 = v23 + v17;
            v16 += v23;
            v25 = 0;
            v26 = _mm_move_epi64(v9);
            v27 = _mm_srli_si128(v9, 8);
            v28 = &pos[v17];
            v29 = 0;
            do
            {
              v30 = *(__m128 *)&v28->var.u32;
              v31 = *(__m128 *)&v28[2].var.u32;
              v26 = _mm_add_epi64(v26, (__m128i)_mm_shuffle_ps(*(__m128 *)&v28->x_advance, v30, 212));
              v29 = _mm_add_epi64(v29, (__m128i)_mm_shuffle_ps(*(__m128 *)&v28[2].x_advance, v31, 212));
              v27 = _mm_add_epi64(v27, (__m128i)_mm_shuffle_ps(*(__m128 *)&v28->x_advance, v30, 229));
              v25 = _mm_add_epi64(v25, (__m128i)_mm_shuffle_ps(*(__m128 *)&v28[2].x_advance, v31, 229));
              v28 += 4;
              v23 -= 4LL;
            }
            while ( v23 );
            v32 = _mm_add_epi64(v29, v26);
            v19 = _mm_cvtsi128_si32(_mm_add_epi64(_mm_shuffle_epi32(v32, 78), v32));
            v33 = _mm_add_epi64(v25, v27);
            v20 = _mm_cvtsi128_si32(_mm_add_epi64(_mm_shuffle_epi32(v33, 78), v33));
            v17 = v24;
          }
          else
          {
            v19 = _mm_cvtsi128_si32(v9);
            v20 = _mm_cvtsi128_si32(v10);
          }
          p_y_advance = &pos[v17].y_advance;
          v35 = v15 - v16;
          do
          {
            v19 += *(p_y_advance - 1);
            v20 += *p_y_advance;
            p_y_advance += 5;
            --v35;
          }
          while ( v35 );
          p_x_offset->m128i_i32[0] = v19;
          pos[v3].y_offset = v20;
        }
      }
    }
  }
}


// Address: 0x26e1340 | Name: _ZN2OTL28reverse_cursive_minor_offsetEP19hb_glyph_position_tj14hb_direction_tj
void __fastcall OT::reverse_cursive_minor_offset(
        hb_glyph_position_t *pos,
        unsigned int i,
        hb_direction_t direction,
        unsigned int new_parent)
{
  int v4; // r15d
  uint8_t v5; // r12
  unsigned int v6; // r13d
  __int64 v8; // rax

  v4 = pos[i].var.i16[0];
  if ( pos[i].var.u16[0] )
  {
    v5 = pos[i].var.u8[2];
    if ( (v5 & 2) != 0 )
    {
      pos[i].var.u16[0] = 0;
      v6 = v4 + i;
      if ( v4 + i != new_parent )
      {
        OT::reverse_cursive_minor_offset(pos, v6, direction, new_parent);
        if ( (direction & 0xFFFFFFFE) == 4 )
          pos[v6].y_offset = -pos[i].y_offset;
        else
          pos[v6].x_offset = -pos[i].x_offset;
        v8 = v6;
        pos[v8].var.u16[0] = -(__int16)v4;
        pos[v8].var.u8[2] = v5;
      }
    }
  }
}


// Address: 0x26e5da0 | Name: _ZNK2OT17PosLookupSubTable8dispatchINS_27hb_collect_glyphs_context_tEEENT_8return_tEPS3_j
OT::hb_dispatch_context_t<OT::hb_collect_glyphs_context_t,const _hb_void_t *,0>::return_t __fastcall OT::PosLookupSubTable::dispatch<OT::hb_collect_glyphs_context_t>(
        OT::GSUBGPOS *a1,
        OT::hb_collect_glyphs_context_t *c,
        int lookup_type)
{
  OT::GSUBGPOS *v5; // rsi
  OT::GSUBGPOS *v6; // r15
  const OT::Coverage *v7; // rdi
  hb_set_t *input; // rsi
  const OT::Coverage *v9; // rdi
  int v10; // eax
  OT::GSUBGPOS *v12; // rbx
  int v13; // eax

  if ( lookup_type != 9 )
  {
LABEL_6:
    switch ( lookup_type )
    {
      case 1:
        v10 = (unsigned __int16)__ROL2__(*(_WORD *)&a1->version.major, 8);
        if ( (unsigned __int16)v10 != 2 && v10 != 1 )
          return 0;
        goto LABEL_18;
      case 2:
        return OT::PairPos::dispatch<OT::hb_collect_glyphs_context_t>((const OT::PairPos *)a1, c);
      case 3:
        if ( __ROL2__(*(_WORD *)&a1->version.major, 8) != 1 )
          return 0;
LABEL_18:
        if ( _byteswap_ushort(*(_WORD *)&a1->version.minor) )
          v12 = (OT::GSUBGPOS *)((char *)a1
                               + (((unsigned __int64)a1->version.minor.v.v[0] << 8) | a1->version.minor.v.v[1]));
        else
          v12 = &stru_2B12BF0;
        input = c->input;
        v9 = (const OT::Coverage *)v12;
        goto LABEL_21;
      case 4:
      case 5:
      case 6:
        if ( __ROL2__(*(_WORD *)&a1->version.major, 8) != 1 )
          return 0;
        v6 = &stru_2B12BF0;
        v7 = (const OT::Coverage *)&stru_2B12BF0;
        if ( _byteswap_ushort(*(_WORD *)&a1->version.minor) )
          v7 = (const OT::Coverage *)&a1->version.major.v.v[((unsigned __int64)a1->version.minor.v.v[0] << 8)
                                                          | a1->version.minor.v.v[1]];
        OT::Coverage::add_coverage<hb_set_t>(v7, c->input);
        if ( _byteswap_ushort(*(_WORD *)&a1->scriptList) )
          v6 = (OT::GSUBGPOS *)((char *)a1 + (((unsigned __int64)a1->scriptList.v.v[0] << 8) | a1->scriptList.v.v[1]));
        input = c->input;
        v9 = (const OT::Coverage *)v6;
LABEL_21:
        OT::Coverage::add_coverage<hb_set_t>(v9, input);
        return 0;
      case 7:
        return OT::Context::dispatch<OT::hb_collect_glyphs_context_t>((const OT::Context *)a1, c);
      case 8:
        v13 = (unsigned __int16)__ROL2__(*(_WORD *)&a1->version.major, 8);
        if ( (unsigned __int16)v13 == 3 )
        {
          OT::ChainContextFormat3::collect_glyphs((const OT::ChainContextFormat3 *)a1, c);
        }
        else if ( v13 == 2 )
        {
          OT::ChainContextFormat2::collect_glyphs((const OT::ChainContextFormat2 *)a1, c);
        }
        else if ( v13 == 1 )
        {
          OT::ChainContextFormat1::collect_glyphs((const OT::ChainContextFormat1 *)a1, c);
        }
        return 0;
      default:
        return 0;
    }
  }
  while ( __ROL2__(*(_WORD *)&a1->version.major, 8) == 1 )
  {
    v5 = &stru_2B12BF0;
    if ( _byteswap_ulong(*(_DWORD *)a1->scriptList.v.v) )
      v5 = (OT::GSUBGPOS *)((char *)a1
                          + (((unsigned __int64)a1->scriptList.v.v[0] << 24)
                           | ((unsigned __int64)a1->scriptList.v.v[1] << 16)
                           | ((unsigned __int64)a1->featureList.v.v[0] << 8)
                           | a1->featureList.v.v[1]));
    lookup_type = (a1->version.minor.v.v[0] << 8) | a1->version.minor.v.v[1];
    a1 = v5;
    if ( lookup_type != 9 )
      goto LABEL_6;
  }
  return 0;
}


// Address: 0x26e5f60 | Name: _ZNK2OT7PairPos8dispatchINS_27hb_collect_glyphs_context_tEEENT_8return_tEPS3_
OT::hb_dispatch_context_t<OT::hb_collect_glyphs_context_t,const _hb_void_t *,0>::return_t __fastcall OT::PairPos::dispatch<OT::hb_collect_glyphs_context_t>(
        const OT::PairPos *this,
        OT::hb_collect_glyphs_context_t *c)
{
  int v3; // eax
  unsigned __int64 v4; // rax
  const OT::ClassDef *v5; // r12
  const OT::Coverage *v6; // rdi
  int v7; // ebx
  unsigned int i; // ebp
  int v9; // ebp
  const OT::ClassDef *v10; // r14
  unsigned int j; // ebx

  v3 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v3 == 2 )
  {
    v4 = ((unsigned __int64)this->u.format1.coverage.v.v[0] << 8) | this->u.format1.coverage.v.v[1];
    v5 = (const OT::ClassDef *)&stru_2B12BF0;
    v6 = (const OT::Coverage *)&stru_2B12BF0;
    if ( (_WORD)v4 )
      v6 = (const OT::Coverage *)&this->u.format.v.v[v4];
    OT::Coverage::add_coverage<hb_set_t>(v6, c->input);
    v7 = (this->u.format2.class1Count.v.v[0] << 8) | this->u.format2.class1Count.v.v[1];
    if ( _byteswap_ushort(*(_WORD *)&this->u.format2.classDef1) )
      v5 = (const OT::ClassDef *)&this->u.format.v.v[((unsigned __int64)this->u.format1.pairSet.len.v.v[0] << 8)
                                                   | this->u.format1.pairSet.len.v.v[1]];
    if ( v7 )
    {
      for ( i = 0; i != v7; ++i )
        OT::ClassDef::add_class(v5, c->input, i);
    }
    v9 = (this->u.format2.class2Count.v.v[0] << 8) | this->u.format2.class2Count.v.v[1];
    if ( _byteswap_ushort(*(_WORD *)&this->u.format2.classDef2) )
    {
      v10 = (const OT::ClassDef *)&this->u.format.v.v[((unsigned __int64)this->u.format1.pairSet.array[0].v.v[0] << 8)
                                                    | this->u.format1.pairSet.array[0].v.v[1]];
      if ( !v9 )
        return 0;
    }
    else
    {
      v10 = (const OT::ClassDef *)&stru_2B12BF0;
      if ( !v9 )
        return 0;
    }
    for ( j = 0; j != v9; ++j )
      OT::ClassDef::add_class(v10, c->input, j);
  }
  else if ( v3 == 1 )
  {
    OT::PairPosFormat1::collect_glyphs((const OT::PairPosFormat1 *)this, c);
  }
  return 0;
}


// Address: 0x26e6080 | Name: _ZNK2OT14PairPosFormat114collect_glyphsEPNS_27hb_collect_glyphs_context_tE
void __fastcall OT::PairPosFormat1::collect_glyphs(const OT::PairPosFormat1 *this, OT::hb_collect_glyphs_context_t *c)
{
  unsigned __int64 v4; // rdi
  const OT::Coverage *v5; // rdi
  uint8_t v6; // al
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r10
  OT::GSUBGPOS *v10; // rax
  unsigned __int64 v11; // rax
  OT::GSUBGPOS *v12; // rdi
  int v13; // esi
  unsigned int v14; // eax
  __int64 v15; // r11
  hb_set_t *input; // rbx
  bool in_error; // dl
  uint8_t *v18; // rdi
  int v19; // ecx
  __int64 v20; // rax

  v4 = ((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1];
  if ( (_WORD)v4 )
    v5 = (const OT::Coverage *)&this->format.v.v[v4];
  else
    v5 = (const OT::Coverage *)&stru_2B12BF0;
  OT::Coverage::add_coverage<hb_set_t>(v5, c->input);
  v6 = this->pairSet.len.v.v[0];
  v7 = this->pairSet.len.v.v[1];
  v8 = v7 | ((unsigned __int64)v6 << 8);
  if ( (_DWORD)v8 )
  {
    v9 = 0;
    while ( 1 )
    {
      if ( (((unsigned __int64)v6 << 8) | (unsigned __int8)v7) <= v9 )
        v10 = &stru_2B12BF0;
      else
        v10 = (OT::GSUBGPOS *)&this->pairSet.array[v9];
      v11 = ((unsigned __int64)v10->version.major.v.v[0] << 8) | v10->version.major.v.v[1];
      v12 = &stru_2B12BF0;
      if ( (_WORD)v11 )
        v12 = (OT::GSUBGPOS *)&this->format.v.v[v11];
      v13 = (v12->version.major.v.v[0] << 8) | v12->version.major.v.v[1];
      if ( v13 )
      {
        v14 = (16843009
             * ((((((this->valueFormat[0].v.v[0] << 8) | this->valueFormat[0].v.v[1])
                 - ((((this->valueFormat[0].v.v[0] << 8) | (unsigned int)this->valueFormat[0].v.v[1]) >> 1) & 0x5555))
                & 0x33333333)
               + (((((this->valueFormat[0].v.v[0] << 8) | this->valueFormat[0].v.v[1])
                  - ((((this->valueFormat[0].v.v[0] << 8) | (unsigned int)this->valueFormat[0].v.v[1]) >> 1) & 0x5555)) >> 2)
                & 0x33333333)
               + ((((((this->valueFormat[0].v.v[0] << 8) | this->valueFormat[0].v.v[1])
                   - ((((this->valueFormat[0].v.v[0] << 8) | (unsigned int)this->valueFormat[0].v.v[1]) >> 1) & 0x5555))
                  & 0x33333333)
                 + (((((this->valueFormat[0].v.v[0] << 8) | this->valueFormat[0].v.v[1])
                    - ((((this->valueFormat[0].v.v[0] << 8) | (unsigned int)this->valueFormat[0].v.v[1]) >> 1) & 0x5555)) >> 2)
                  & 0x33333333)) >> 4))
              & 0xF0F0F0F)) >> 24;
        v15 = 2
            * (v14
             + ((16843009
               * ((((((this->valueFormat[1].v.v[0] << 8) | this->valueFormat[1].v.v[1])
                   - ((((this->valueFormat[1].v.v[0] << 8) | (unsigned int)this->valueFormat[1].v.v[1]) >> 1) & 0x5555))
                  & 0x33333333)
                 + (((((this->valueFormat[1].v.v[0] << 8) | this->valueFormat[1].v.v[1])
                    - ((((this->valueFormat[1].v.v[0] << 8) | (unsigned int)this->valueFormat[1].v.v[1]) >> 1) & 0x5555)) >> 2)
                  & 0x33333333)
                 + ((((((this->valueFormat[1].v.v[0] << 8) | this->valueFormat[1].v.v[1])
                     - ((((this->valueFormat[1].v.v[0] << 8) | (unsigned int)this->valueFormat[1].v.v[1]) >> 1) & 0x5555))
                    & 0x33333333)
                   + (((((this->valueFormat[1].v.v[0] << 8) | this->valueFormat[1].v.v[1])
                      - ((((this->valueFormat[1].v.v[0] << 8) | (unsigned int)this->valueFormat[1].v.v[1]) >> 1) & 0x5555)) >> 2)
                    & 0x33333333)) >> 4))
                & 0xF0F0F0F)) >> 24))
            + 2;
        input = c->input;
        in_error = input->in_error;
        v18 = &v12->version.minor.v.v[1];
        do
        {
          if ( !in_error )
          {
            v19 = *v18;
            v20 = ((unsigned int)(v19 | (*(v18 - 1) << 8)) >> 3) & 0x1FFC;
            *(hb_set_t::elt_t *)((char *)input->elts + v20) |= 1 << v19;
          }
          v18 += v15;
          --v13;
        }
        while ( v13 );
      }
      if ( ++v9 == v8 )
        break;
      v6 = this->pairSet.len.v.v[0];
      LOBYTE(v7) = this->pairSet.len.v.v[1];
    }
  }
}


// Address: 0x26eec70 | Name: _ZNK2OT9PosLookup8sanitizeEPNS_21hb_sanitize_context_tE
bool __fastcall OT::PosLookup::sanitize(const OT::PosLookup *this, OT::hb_sanitize_context_t *c)
{
  const char *start; // r8
  const char *end; // r9
  OT::ArrayOf<OT::Offset<OT::IntType<unsigned short,2> >,OT::IntType<unsigned short,2> > *p_subTable; // rcx
  bool result; // al
  OT::Offset<OT::IntType<unsigned short,2> > *array; // rbp
  uint8_t v8; // dl
  uint8_t v9; // cl
  unsigned __int64 v10; // r13
  OT::Offset<OT::IntType<unsigned short,2> > *v11; // rdi
  unsigned int v12; // r12d
  unsigned __int64 i; // r15
  OT::GSUBGPOS *v14; // rax
  unsigned __int64 v15; // rax
  const OT::PosLookupSubTable *v16; // rdi

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 6 )
    return 0;
  p_subTable = &this->subTable;
  result = 0;
  if ( start <= (const char *)&this->subTable && end >= (const char *)p_subTable )
  {
    if ( (unsigned int)((_DWORD)end - (_DWORD)p_subTable) < 2 )
      return 0;
    array = this->subTable.array;
    result = 0;
    if ( start <= (const char *)this->subTable.array && end >= (const char *)array )
    {
      v8 = this->subTable.len.v.v[0];
      v9 = this->subTable.len.v.v[1];
      v10 = ((unsigned __int64)v8 << 8) | v9;
      if ( 2 * (int)v10 > (unsigned int)((_DWORD)end - (_DWORD)array) )
        return 0;
      if ( (this->lookupFlag.v.v[1] & 0x10) == 0 )
      {
LABEL_14:
        result = 1;
        if ( !(_DWORD)v10 )
          return result;
        v12 = (this->lookupType.v.v[0] << 8) | this->lookupType.v.v[1];
        for ( i = 1; ; ++i )
        {
          v14 = (OT::GSUBGPOS *)array;
          if ( (((unsigned __int64)v8 << 8) | v9) <= i - 1 )
            v14 = &stru_2B12BF0;
          v15 = ((unsigned __int64)v14->version.major.v.v[0] << 8) | v14->version.major.v.v[1];
          v16 = (const OT::PosLookupSubTable *)&stru_2B12BF0;
          if ( (_WORD)v15 )
            v16 = (const OT::PosLookupSubTable *)&this->lookupType.v.v[v15];
          if ( !OT::PosLookupSubTable::dispatch<OT::hb_sanitize_context_t>(v16, c, v12) )
            break;
          if ( i >= v10 )
            return 1;
          v8 = this->subTable.len.v.v[0];
          v9 = this->subTable.len.v.v[1];
          ++array;
        }
        return 0;
      }
      v11 = &this->subTable.array[v10];
      result = 0;
      if ( start <= (const char *)v11 && end >= (const char *)v11 )
      {
        if ( (unsigned int)((_DWORD)end - (_DWORD)v11) >= 2 )
          goto LABEL_14;
        return 0;
      }
    }
  }
  return result;
}


// Address: 0x26eede0 | Name: _ZNK2OT17PosLookupSubTable8dispatchINS_21hb_sanitize_context_tEEENT_8return_tEPS3_j
OT::hb_dispatch_context_t<OT::hb_sanitize_context_t,bool,0>::return_t __fastcall OT::PosLookupSubTable::dispatch<OT::hb_sanitize_context_t>(
        const OT::PosLookupSubTable *this,
        OT::hb_sanitize_context_t *c,
        unsigned int lookup_type)
{
  const char *start; // rsi
  const OT::PosLookupSubTable *v5; // rbx
  const char *end; // rcx
  const OT::PosLookupSubTable *v7; // rax
  unsigned int v8; // edi
  OT::hb_dispatch_context_t<OT::hb_sanitize_context_t,bool,0>::return_t result; // al
  int v10; // ecx
  OT::ArrayOf<OT::EntryExitRecord,OT::IntType<unsigned short,2> > *p_entryExitRecord; // rax
  const char *v12; // rsi
  const char *v13; // rcx
  OT::USHORT *values; // rdx
  unsigned __int64 v15; // r12
  const OT::OffsetTo<OT::Anchor,OT::IntType<unsigned short,2> > *p_exitAnchor; // r15
  unsigned __int64 v17; // r13

  start = c->start;
  if ( start <= (const char *)this )
  {
    v5 = this;
    end = c->end;
    v7 = this;
    while ( end >= (const char *)v7 )
    {
      v8 = (_DWORD)end - (_DWORD)v5;
      if ( (unsigned int)((_DWORD)end - (_DWORD)v5) < 2 )
        break;
      if ( lookup_type != 9 )
      {
        switch ( lookup_type )
        {
          case 1u:
            result = OT::SinglePos::dispatch<OT::hb_sanitize_context_t>((const OT::SinglePos *)v5, c);
            break;
          case 2u:
            result = 0;
            if ( start <= (const char *)v5 && end >= (const char *)v5 )
            {
              v10 = (unsigned __int16)__ROL2__(*(_WORD *)&v5->u.sub_format, 8);
              if ( v10 == 2 )
              {
                result = OT::PairPosFormat2::sanitize((const OT::PairPosFormat2 *)v5, c);
              }
              else
              {
                result = 1;
                if ( v10 == 1 )
                  result = OT::PairPosFormat1::sanitize((const OT::PairPosFormat1 *)v5, c);
              }
            }
            break;
          case 3u:
            result = 0;
            if ( start <= (const char *)v5 && end >= (const char *)v5 )
            {
              if ( __ROL2__(*(_WORD *)&v5->u.sub_format, 8) != 1 )
                goto LABEL_43;
              if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(
                      &v5->u.single.u.format1.coverage,
                      c,
                      v5) )
                return 0;
              p_entryExitRecord = &v5->u.cursive.u.format1.entryExitRecord;
              v12 = c->start;
              if ( v12 > (const char *)&v5->u.single.u.format1.valueFormat )
                return 0;
              v13 = c->end;
              if ( v13 < (const char *)p_entryExitRecord || (unsigned int)((_DWORD)v13 - (_DWORD)p_entryExitRecord) < 2 )
                return 0;
              values = v5->u.single.u.format1.values;
              result = 0;
              if ( v12 <= (const char *)v5->u.single.u.format1.values && v13 >= (const char *)values )
              {
                v15 = ((unsigned __int64)v5->u.single.u.format1.valueFormat.v.v[0] << 8)
                    | v5->u.single.u.format1.valueFormat.v.v[1];
                if ( 4 * (int)v15 > (unsigned int)((_DWORD)v13 - (_DWORD)values) )
                  return 0;
                if ( !(_DWORD)v15 )
                  goto LABEL_43;
                p_exitAnchor = &v5->u.cursive.u.format1.entryExitRecord.array[0].exitAnchor;
                v17 = 0;
                while ( OT::OffsetTo<OT::Anchor,OT::IntType<unsigned short,2u>>::sanitize(p_exitAnchor - 1, c, v5)
                     && OT::OffsetTo<OT::Anchor,OT::IntType<unsigned short,2u>>::sanitize(p_exitAnchor, c, v5) )
                {
                  ++v17;
                  p_exitAnchor += 2;
                  if ( v17 >= v15 )
                    goto LABEL_43;
                }
                return 0;
              }
            }
            break;
          case 4u:
          case 6u:
            result = 0;
            if ( start <= (const char *)v5 && end >= (const char *)v5 )
            {
              result = 1;
              if ( __ROL2__(*(_WORD *)&v5->u.sub_format, 8) == 1 )
              {
                if ( v8 < 0xC
                  || !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(
                        &v5->u.single.u.format1.coverage,
                        c,
                        v5)
                  || !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(
                        &v5->u.markBase.u.format1.baseCoverage,
                        c,
                        v5)
                  || !OT::OffsetTo<OT::MarkArray,OT::IntType<unsigned short,2u>>::sanitize(
                        &v5->u.markBase.u.format1.markArray,
                        c,
                        v5) )
                {
                  return 0;
                }
                result = OT::OffsetTo<OT::AnchorMatrix,OT::IntType<unsigned short,2u>>::sanitize<unsigned int>(
                           &v5->u.markBase.u.format1.baseArray,
                           c,
                           v5,
                           (v5->u.single.u.format1.values[0].v.v[0] << 8) | v5->u.single.u.format1.values[0].v.v[1]);
              }
            }
            break;
          case 5u:
            result = 0;
            if ( start <= (const char *)v5 && end >= (const char *)v5 )
            {
              result = 1;
              if ( __ROL2__(*(_WORD *)&v5->u.sub_format, 8) == 1 )
                result = OT::MarkLigPosFormat1::sanitize((const OT::MarkLigPosFormat1 *)v5, c);
            }
            break;
          case 7u:
            result = OT::Context::dispatch<OT::hb_sanitize_context_t>((const OT::Context *)v5, c);
            break;
          case 8u:
            result = OT::ChainContext::dispatch<OT::hb_sanitize_context_t>((const OT::ChainContext *)v5, c);
            break;
          default:
LABEL_43:
            result = 1;
            break;
        }
        return result;
      }
      result = 0;
      if ( start > (const char *)v5 )
        return result;
      if ( end < (const char *)v5 )
        return result;
      result = 1;
      if ( __ROL2__(*(_WORD *)&v5->u.sub_format, 8) != 1 )
        return result;
      if ( v8 >= 8 )
      {
        if ( _byteswap_ulong(*(_DWORD *)v5->u.cursive.u.format1.entryExitRecord.len.v.v) )
        {
          v7 = (const OT::PosLookupSubTable *)((char *)v5
                                             + (((unsigned __int64)v5->u.single.u.format1.valueFormat.v.v[0] << 24)
                                              | ((unsigned __int64)v5->u.single.u.format1.valueFormat.v.v[1] << 16)
                                              | ((unsigned __int64)v5->u.single.u.format1.values[0].v.v[0] << 8)
                                              | v5->u.single.u.format1.values[0].v.v[1]));
          lookup_type = (v5->u.single.u.format1.coverage.v.v[0] << 8) | v5->u.single.u.format1.coverage.v.v[1];
          v5 = v7;
          if ( start <= (const char *)v7 )
            continue;
        }
      }
      return 0;
    }
  }
  return 0;
}


// Address: 0x26ef130 | Name: _ZNK2OT9SinglePos8dispatchINS_21hb_sanitize_context_tEEENT_8return_tEPS3_
OT::hb_dispatch_context_t<OT::hb_sanitize_context_t,bool,0>::return_t __fastcall OT::SinglePos::dispatch<OT::hb_sanitize_context_t>(
        const OT::SinglePos *this,
        OT::hb_sanitize_context_t *c)
{
  const char *end; // rax
  unsigned int v3; // eax
  int v4; // ecx
  OT::hb_dispatch_context_t<OT::hb_sanitize_context_t,bool,0>::return_t v5; // r14
  OT::USHORT *values; // rax
  const char *v7; // rcx
  int v8; // r12d
  OT::Value *v9; // rcx
  OT::Value *v10; // rax
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v11; // rcx
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v12; // r15

  if ( c->start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  v3 = (_DWORD)end - (_DWORD)this;
  if ( v3 < 2 )
    return 0;
  v4 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v4 == 2 )
  {
    if ( v3 >= 8
      && OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(&this->u.format1.coverage, c, this) )
    {
      return OT::ValueFormat::sanitize_values(
               &this->u.format1.valueFormat,
               c,
               this,
               this->u.format2.values,
               (this->u.format1.values[0].v.v[0] << 8) | this->u.format1.values[0].v.v[1]);
    }
    return 0;
  }
  v5 = 1;
  if ( v4 == 1 )
  {
    if ( v3 < 6 )
      return 0;
    if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(&this->u.format1.coverage, c, this) )
      return 0;
    values = this->u.format1.values;
    if ( c->start > (const char *)this->u.format1.values )
      return 0;
    v7 = c->end;
    if ( v7 < (const char *)values )
      return 0;
    v8 = this->u.format1.valueFormat.v.v[1];
    if ( (((16843009
          * (((((v8 | (this->u.format1.valueFormat.v.v[0] << 8))
              - (((unsigned int)(v8 | (this->u.format1.valueFormat.v.v[0] << 8)) >> 1) & 0x5555))
             & 0x33333333)
            + ((((v8 | (this->u.format1.valueFormat.v.v[0] << 8))
               - (((unsigned int)(v8 | (this->u.format1.valueFormat.v.v[0] << 8)) >> 1) & 0x5555)) >> 2)
             & 0x33333333)
            + (((((v8 | (this->u.format1.valueFormat.v.v[0] << 8))
                - (((unsigned int)(v8 | (this->u.format1.valueFormat.v.v[0] << 8)) >> 1) & 0x5555))
               & 0x33333333)
              + ((((v8 | (this->u.format1.valueFormat.v.v[0] << 8))
                 - (((unsigned int)(v8 | (this->u.format1.valueFormat.v.v[0] << 8)) >> 1) & 0x5555)) >> 2)
               & 0x33333333)) >> 4))
           & 0xF0F0F0F)) >> 23)
        & 0xFFFFFFFE) > (int)v7 - (int)values )
      return 0;
    if ( (unsigned __int8)v8 >= 0x10u )
    {
      v9 = this->u.format2.values;
      if ( (v8 & 1) == 0 )
        v9 = this->u.format1.values;
      v10 = v9 + 1;
      if ( (v8 & 2) == 0 )
        v10 = v9;
      v11 = (const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *)&v10[1];
      if ( (v8 & 4) == 0 )
        v11 = (const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *)v10;
      v12 = v11 + 1;
      if ( (v8 & 8) == 0 )
        v12 = v11;
      if ( (v8 & 0x10) != 0 )
      {
        if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v12, c, this) )
          return 0;
        ++v12;
      }
      if ( (v8 & 0x20) != 0 )
      {
        if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v12, c, this) )
          return 0;
        ++v12;
      }
      if ( (v8 & 0x40) == 0 )
      {
LABEL_29:
        if ( (v8 & 0x80u) == 0 || OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v12, c, this) )
          return v5;
        return 0;
      }
      if ( OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v12, c, this) )
      {
        ++v12;
        goto LABEL_29;
      }
      return 0;
    }
  }
  return v5;
}


// Address: 0x26ef310 | Name: _ZNK2OT11ValueFormat15sanitize_valuesEPNS_21hb_sanitize_context_tEPKvPKNS_7IntTypeItLj2EEEj
bool __fastcall OT::ValueFormat::sanitize_values(
        const OT::ValueFormat *this,
        OT::hb_sanitize_context_t *c,
        const void *base,
        const OT::Value *values,
        unsigned int count)
{
  const void *v6; // rbp
  int v8; // r13d
  unsigned int v9; // ecx
  unsigned int v10; // esi
  const char *end; // rax
  int v13; // eax
  const OT::Value *v14; // rax
  const OT::Value *v15; // rcx
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v16; // rax
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v17; // r14
  bool v18; // al
  unsigned int v21; // [rsp+Ch] [rbp-3Ch]
  __int64 v22; // [rsp+10h] [rbp-38h]

  v6 = base;
  v8 = this->v.v[1];
  v9 = (16843009
      * (((((v8 | (this->v.v[0] << 8)) - (((unsigned int)(v8 | (this->v.v[0] << 8)) >> 1) & 0x5555)) & 0x33333333)
        + ((((v8 | (this->v.v[0] << 8)) - (((unsigned int)(v8 | (this->v.v[0] << 8)) >> 1) & 0x5555)) >> 2) & 0x33333333)
        + (((((v8 | (this->v.v[0] << 8)) - (((unsigned int)(v8 | (this->v.v[0] << 8)) >> 1) & 0x5555)) & 0x33333333)
          + ((((v8 | (this->v.v[0] << 8)) - (((unsigned int)(v8 | (this->v.v[0] << 8)) >> 1) & 0x5555)) >> 2)
           & 0x33333333)) >> 4))
       & 0xF0F0F0F)) >> 24;
  v10 = 2 * v9;
  if ( v8 | (this->v.v[0] << 8) && 0xFFFFFFFF / v10 <= count )
    return 0;
  if ( c->start > (const char *)values )
    return 0;
  end = c->end;
  if ( end < (const char *)values || count * v10 > (int)end - (int)values )
    return 0;
  if ( (unsigned __int8)v8 >= 0x10u && count )
  {
    v22 = 2LL * v9;
    v13 = 1;
    while ( 1 )
    {
      v21 = v13;
      v14 = values;
      if ( (v8 & 1) != 0 )
        v14 = values + 1;
      v15 = v14 + 1;
      if ( (v8 & 2) == 0 )
        v15 = v14;
      v16 = (const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *)&v15[1];
      if ( (v8 & 4) == 0 )
        v16 = (const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *)v15;
      v17 = v16 + 1;
      if ( (v8 & 8) == 0 )
        v17 = v16;
      if ( (v8 & 0x10) != 0 )
      {
        if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v17, c, v6) )
          return 0;
        ++v17;
        v6 = base;
      }
      if ( (v8 & 0x20) != 0 )
      {
        if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v17, c, v6) )
          return 0;
        ++v17;
        v6 = base;
      }
      if ( (v8 & 0x40) != 0 )
      {
        if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v17, c, v6) )
          return 0;
        ++v17;
        v6 = base;
      }
      if ( (v8 & 0x80u) != 0 )
      {
        v18 = OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v17, c, v6);
        v6 = base;
        if ( !v18 )
          break;
      }
      if ( v21 >= count )
        return 1;
      LOBYTE(v8) = this->v.v[1];
      v13 = v21 + 1;
      values = (const OT::Value *)((char *)values + v22);
    }
    return 0;
  }
  return 1;
}


// Address: 0x26ef4d0 | Name: _ZNK2OT14PairPosFormat18sanitizeEPNS_21hb_sanitize_context_tE
bool __fastcall OT::PairPosFormat1::sanitize(const OT::PairPosFormat1 *this, OT::hb_sanitize_context_t *c)
{
  const char *end; // rax
  unsigned int v4; // ecx
  unsigned int v5; // edx
  OT::OffsetArrayOf<OT::PairSet,OT::IntType<unsigned short,2> > *p_pairSet; // rax
  const char *start; // rdx
  const char *v8; // rcx
  OT::OffsetTo<OT::PairSet,OT::IntType<unsigned short,2> > *array; // rbx
  bool result; // al
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rdi
  unsigned int edit_count; // eax
  OT::PairSet::sanitize_closure_t v15; // [rsp+0h] [rbp-48h] BYREF

  if ( c->start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 0xA )
    return 0;
  v4 = (16843009
      * ((((((this->valueFormat[0].v.v[0] << 8) | this->valueFormat[0].v.v[1])
          - ((((this->valueFormat[0].v.v[0] << 8) | (unsigned int)this->valueFormat[0].v.v[1]) >> 1) & 0x5555))
         & 0x33333333)
        + (((((this->valueFormat[0].v.v[0] << 8) | this->valueFormat[0].v.v[1])
           - ((((this->valueFormat[0].v.v[0] << 8) | (unsigned int)this->valueFormat[0].v.v[1]) >> 1) & 0x5555)) >> 2)
         & 0x33333333)
        + ((((((this->valueFormat[0].v.v[0] << 8) | this->valueFormat[0].v.v[1])
            - ((((this->valueFormat[0].v.v[0] << 8) | (unsigned int)this->valueFormat[0].v.v[1]) >> 1) & 0x5555))
           & 0x33333333)
          + (((((this->valueFormat[0].v.v[0] << 8) | this->valueFormat[0].v.v[1])
             - ((((this->valueFormat[0].v.v[0] << 8) | (unsigned int)this->valueFormat[0].v.v[1]) >> 1) & 0x5555)) >> 2)
           & 0x33333333)) >> 4))
       & 0xF0F0F0F)) >> 24;
  v5 = (16843009
      * ((((((this->valueFormat[1].v.v[0] << 8) | this->valueFormat[1].v.v[1])
          - ((((this->valueFormat[1].v.v[0] << 8) | (unsigned int)this->valueFormat[1].v.v[1]) >> 1) & 0x5555))
         & 0x33333333)
        + (((((this->valueFormat[1].v.v[0] << 8) | this->valueFormat[1].v.v[1])
           - ((((this->valueFormat[1].v.v[0] << 8) | (unsigned int)this->valueFormat[1].v.v[1]) >> 1) & 0x5555)) >> 2)
         & 0x33333333)
        + ((((((this->valueFormat[1].v.v[0] << 8) | this->valueFormat[1].v.v[1])
            - ((((this->valueFormat[1].v.v[0] << 8) | (unsigned int)this->valueFormat[1].v.v[1]) >> 1) & 0x5555))
           & 0x33333333)
          + (((((this->valueFormat[1].v.v[0] << 8) | this->valueFormat[1].v.v[1])
             - ((((this->valueFormat[1].v.v[0] << 8) | (unsigned int)this->valueFormat[1].v.v[1]) >> 1) & 0x5555)) >> 2)
           & 0x33333333)) >> 4))
       & 0xF0F0F0F)) >> 24;
  v15.base = this;
  v15.valueFormats = this->valueFormat;
  v15.len1 = v4;
  v15.stride = v4 + v5 + 1;
  if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(&this->coverage, c, this) )
    return 0;
  p_pairSet = &this->pairSet;
  start = c->start;
  if ( start > (const char *)&this->pairSet )
    return 0;
  v8 = c->end;
  if ( v8 < (const char *)p_pairSet || (unsigned int)((_DWORD)v8 - (_DWORD)p_pairSet) < 2 )
    return 0;
  array = this->pairSet.array;
  result = 0;
  if ( start <= (const char *)this->pairSet.array && v8 >= (const char *)array )
  {
    v11 = ((unsigned __int64)this->pairSet.len.v.v[0] << 8) | this->pairSet.len.v.v[1];
    if ( 2 * (int)v11 <= (unsigned int)((_DWORD)v8 - (_DWORD)array) )
    {
      if ( !(_DWORD)v11 )
        return 1;
      if ( start <= (const char *)array && v8 >= (const char *)array )
      {
        v12 = 1;
        while ( (unsigned int)((_DWORD)v8 - (_DWORD)array) >= 2 )
        {
          v13 = ((unsigned __int64)array->v.v[0] << 8) | array->v.v[1];
          if ( !_byteswap_ushort((unsigned __int16)*array) )
            goto LABEL_21;
          result = 0;
          if ( start > (const char *)this || v8 < (const char *)this )
            return result;
          if ( (int)v8 - (int)this < (unsigned int)v13 )
            return 0;
          if ( !OT::PairSet::sanitize((const OT::PairSet *)&this->format.v.v[v13], c, &v15) )
          {
            edit_count = c->edit_count;
            if ( edit_count > 0x1F )
              return 0;
            c->edit_count = edit_count + 1;
            if ( !c->writable )
              return 0;
            *array = 0;
            if ( v12 >= v11 )
              return 1;
          }
          else
          {
LABEL_21:
            if ( v12 >= v11 )
              return 1;
          }
          start = c->start;
          if ( start <= (const char *)++array )
          {
            v8 = c->end;
            ++v12;
            if ( v8 >= (const char *)array )
              continue;
          }
          return 0;
        }
      }
    }
    return 0;
  }
  return result;
}


// Address: 0x26ef700 | Name: _ZNK2OT7PairSet8sanitizeEPNS_21hb_sanitize_context_tEPKNS0_18sanitize_closure_tE
bool __fastcall OT::PairSet::sanitize(
        const OT::PairSet *this,
        OT::hb_sanitize_context_t *c,
        const OT::PairSet::sanitize_closure_t *closure)
{
  const char *start; // rsi
  const char *end; // rcx
  __int64 stride; // r9
  unsigned int v9; // edi
  unsigned int v10; // r8d
  OT::USHORT *arrayZ; // rax
  bool v12; // bp
  const OT::ValueFormat *valueFormats; // rax
  char v15; // r13
  const OT::PairSet *v16; // r14
  int v17; // ecx
  const OT::PairSet *v18; // rax
  const OT::PairSet *v19; // rcx
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v20; // rax
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v21; // rbp
  char v22; // r14
  __int64 v23; // rcx
  char *v24; // r12
  unsigned int i; // r13d
  char *v26; // rax
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v27; // rcx
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v28; // rax
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v29; // rbx
  void *base; // [rsp+0h] [rbp-58h]
  unsigned int v31; // [rsp+Ch] [rbp-4Ch]
  const OT::ValueFormat *v32; // [rsp+10h] [rbp-48h]
  const OT::ValueFormat *v33; // [rsp+10h] [rbp-48h]
  unsigned int v34; // [rsp+18h] [rbp-40h]
  __int64 v35; // [rsp+18h] [rbp-40h]
  __int64 v36; // [rsp+20h] [rbp-38h]

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  stride = closure->stride;
  v9 = 2 * stride;
  v10 = (this->len.v.v[0] << 8) | this->len.v.v[1];
  if ( 2 * (_DWORD)stride )
  {
    if ( 0xFFFFFFFF / v9 <= v10 )
      return 0;
  }
  arrayZ = this->arrayZ;
  v12 = 0;
  if ( start <= (const char *)this->arrayZ && end >= (const char *)arrayZ )
  {
    if ( v10 * v9 > (int)end - (int)arrayZ )
      return 0;
    base = (void *)closure->base;
    valueFormats = closure->valueFormats;
    v31 = (this->len.v.v[0] << 8) | this->len.v.v[1];
    if ( v10 )
    {
      v15 = valueFormats->v.v[1];
      if ( (unsigned __int8)v15 >= 0x10u )
      {
        v32 = closure->valueFormats;
        v16 = this + 1;
        v36 = 2 * stride;
        v17 = 1;
        while ( 1 )
        {
          v34 = v17;
          v18 = v16;
          if ( (v15 & 1) != 0 )
            v18 = (const OT::PairSet *)v16->arrayZ;
          v19 = (const OT::PairSet *)v18->arrayZ;
          if ( (v15 & 2) == 0 )
            v19 = v18;
          v20 = (const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *)v19->arrayZ;
          if ( (v15 & 4) == 0 )
            v20 = (const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *)v19;
          v21 = v20 + 1;
          if ( (v15 & 8) == 0 )
            v21 = v20;
          if ( (v15 & 0x10) != 0 )
          {
            if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v21, c, base) )
              return 0;
            ++v21;
          }
          if ( (v15 & 0x20) != 0 )
          {
            if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v21, c, base) )
              return 0;
            ++v21;
          }
          if ( (v15 & 0x40) != 0 )
          {
            if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v21, c, base) )
              return 0;
            ++v21;
          }
          if ( v15 < 0 && !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v21, c, base) )
            return 0;
          if ( v34 >= v31 )
          {
            base = (void *)closure->base;
            valueFormats = closure->valueFormats;
            v10 = v31;
            break;
          }
          v15 = v32->v.v[1];
          v17 = v34 + 1;
          v16 = (const OT::PairSet *)((char *)v16 + v36);
        }
      }
    }
    v12 = 1;
    if ( v10 )
    {
      v33 = valueFormats;
      v22 = valueFormats[1].v.v[1];
      if ( (unsigned __int8)v22 >= 0x10u )
      {
        v23 = closure->stride;
        v24 = (char *)this + 2 * closure->len1 + 4;
        v35 = 2 * v23;
        for ( i = 1; ; ++i )
        {
          v26 = v24;
          if ( (v22 & 1) != 0 )
            v26 = v24 + 2;
          v27 = (const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *)(v26 + 2);
          if ( (v22 & 2) == 0 )
            v27 = (const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *)v26;
          v28 = v27 + 1;
          if ( (v22 & 4) == 0 )
            v28 = v27;
          v29 = v28 + 1;
          if ( (v22 & 8) == 0 )
            v29 = v28;
          if ( (v22 & 0x10) != 0 )
          {
            if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v29, c, base) )
              return 0;
            ++v29;
          }
          if ( (v22 & 0x20) != 0 )
          {
            if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v29, c, base) )
              return 0;
            ++v29;
          }
          if ( (v22 & 0x40) != 0 )
          {
            if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v29, c, base) )
              return 0;
            ++v29;
          }
          if ( v22 < 0 && !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v29, c, base) )
            break;
          if ( i >= v31 )
            return v12;
          v22 = v33[1].v.v[1];
          v24 += v35;
        }
        return 0;
      }
    }
  }
  return v12;
}


// Address: 0x26ef9d0 | Name: _ZNK2OT14PairPosFormat28sanitizeEPNS_21hb_sanitize_context_tE
bool __fastcall OT::PairPosFormat2::sanitize(const OT::PairPosFormat2 *this, OT::hb_sanitize_context_t *c)
{
  const char *end; // rax
  int v4; // r13d
  int v5; // r12d
  unsigned int v6; // r15d
  unsigned int v7; // ecx
  unsigned int v8; // esi
  OT::Value *values; // rdx
  const char *v10; // rax
  bool v11; // bp
  unsigned int i; // r12d
  OT::Value *v14; // rax
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v15; // rcx
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v16; // rax
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v17; // rbp
  OT::Value *v18; // r13
  int v19; // eax
  OT::Value *v20; // rax
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v21; // rcx
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v22; // rax
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v23; // r15
  unsigned int v24; // [rsp+0h] [rbp-48h]
  unsigned int v25; // [rsp+0h] [rbp-48h]
  unsigned int v26; // [rsp+4h] [rbp-44h]
  OT::Value *v27; // [rsp+8h] [rbp-40h]
  __int64 v28; // [rsp+8h] [rbp-40h]

  if ( c->start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 0x10 )
    return 0;
  if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(&this->coverage, c, this) )
    return 0;
  if ( !OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(&this->classDef1, c, this) )
    return 0;
  if ( !OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(&this->classDef2, c, this) )
    return 0;
  v4 = this->valueFormat1.v.v[1];
  v5 = this->valueFormat2.v.v[1];
  v24 = (16843009
       * (((((v4 | (this->valueFormat1.v.v[0] << 8))
           - (((unsigned int)(v4 | (this->valueFormat1.v.v[0] << 8)) >> 1) & 0x5555))
          & 0x33333333)
         + ((((v4 | (this->valueFormat1.v.v[0] << 8))
            - (((unsigned int)(v4 | (this->valueFormat1.v.v[0] << 8)) >> 1) & 0x5555)) >> 2)
          & 0x33333333)
         + (((((v4 | (this->valueFormat1.v.v[0] << 8))
             - (((unsigned int)(v4 | (this->valueFormat1.v.v[0] << 8)) >> 1) & 0x5555))
            & 0x33333333)
           + ((((v4 | (this->valueFormat1.v.v[0] << 8))
              - (((unsigned int)(v4 | (this->valueFormat1.v.v[0] << 8)) >> 1) & 0x5555)) >> 2)
            & 0x33333333)) >> 4))
        & 0xF0F0F0F)) >> 24;
  v6 = v24
     + ((16843009
       * (((((v5 | (this->valueFormat2.v.v[0] << 8))
           - (((unsigned int)(v5 | (this->valueFormat2.v.v[0] << 8)) >> 1) & 0x5555))
          & 0x33333333)
         + ((((v5 | (this->valueFormat2.v.v[0] << 8))
            - (((unsigned int)(v5 | (this->valueFormat2.v.v[0] << 8)) >> 1) & 0x5555)) >> 2)
          & 0x33333333)
         + (((((v5 | (this->valueFormat2.v.v[0] << 8))
             - (((unsigned int)(v5 | (this->valueFormat2.v.v[0] << 8)) >> 1) & 0x5555))
            & 0x33333333)
           + ((((v5 | (this->valueFormat2.v.v[0] << 8))
              - (((unsigned int)(v5 | (this->valueFormat2.v.v[0] << 8)) >> 1) & 0x5555)) >> 2)
            & 0x33333333)) >> 4))
        & 0xF0F0F0F)) >> 24);
  v7 = 2 * v6;
  v8 = ((this->class1Count.v.v[0] << 8) | this->class1Count.v.v[1])
     * ((this->class2Count.v.v[0] << 8) | this->class2Count.v.v[1]);
  if ( v6 )
  {
    if ( 0xFFFFFFFF / v7 <= v8 )
      return 0;
  }
  values = this->values;
  if ( c->start > (const char *)this->values )
    return 0;
  v10 = c->end;
  if ( v10 < (const char *)values || v8 * v7 > (int)v10 - (int)values )
    return 0;
  v26 = ((this->class1Count.v.v[0] << 8) | this->class1Count.v.v[1])
      * ((this->class2Count.v.v[0] << 8) | this->class2Count.v.v[1]);
  if ( (unsigned __int8)v4 >= 0x10u && v8 )
  {
    for ( i = 1; ; ++i )
    {
      v14 = values;
      if ( (v4 & 1) != 0 )
        v14 = values + 1;
      v27 = values;
      v15 = (const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *)&v14[1];
      if ( (v4 & 2) == 0 )
        v15 = (const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *)v14;
      v16 = v15 + 1;
      if ( (v4 & 4) == 0 )
        v16 = v15;
      v17 = v16 + 1;
      if ( (v4 & 8) == 0 )
        v17 = v16;
      if ( (v4 & 0x10) != 0 )
      {
        if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v17, c, this) )
          return 0;
        ++v17;
      }
      if ( (v4 & 0x20) != 0 )
      {
        if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v17, c, this) )
          return 0;
        ++v17;
      }
      if ( (v4 & 0x40) != 0 )
      {
        if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v17, c, this) )
          return 0;
        ++v17;
      }
      if ( (v4 & 0x80u) != 0 && !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v17, c, this) )
        break;
      v8 = v26;
      if ( i >= v26 )
      {
        LOBYTE(v5) = this->valueFormat2.v.v[1];
        goto LABEL_39;
      }
      LOBYTE(v4) = this->valueFormat1.v.v[1];
      values = &v27[v6];
    }
    return 0;
  }
LABEL_39:
  v11 = 1;
  if ( v8 && (unsigned __int8)v5 >= 0x10u )
  {
    v18 = &this->values[v24];
    v28 = 2LL * v6;
    v19 = 1;
    while ( 1 )
    {
      v25 = v19;
      v20 = v18;
      if ( (v5 & 1) != 0 )
        v20 = v18 + 1;
      v21 = (const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *)&v20[1];
      if ( (v5 & 2) == 0 )
        v21 = (const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *)v20;
      v22 = v21 + 1;
      if ( (v5 & 4) == 0 )
        v22 = v21;
      v23 = v22 + 1;
      if ( (v5 & 8) == 0 )
        v23 = v22;
      if ( (v5 & 0x10) != 0 )
      {
        if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v23, c, this) )
          return 0;
        ++v23;
      }
      if ( (v5 & 0x20) != 0 )
      {
        if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v23, c, this) )
          return 0;
        ++v23;
      }
      if ( (v5 & 0x40) != 0 )
      {
        if ( !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v23, c, this) )
          return 0;
        ++v23;
      }
      if ( (v5 & 0x80u) != 0 && !OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v23, c, this) )
        break;
      if ( v25 >= v26 )
        return v11;
      LOBYTE(v5) = this->valueFormat2.v.v[1];
      v19 = v25 + 1;
      v18 = (OT::Value *)((char *)v18 + v28);
    }
    return 0;
  }
  return v11;
}


// Address: 0x26f00d0 | Name: _ZNK2OT17MarkLigPosFormat18sanitizeEPNS_21hb_sanitize_context_tE
bool __fastcall OT::MarkLigPosFormat1::sanitize(const OT::MarkLigPosFormat1 *this, OT::hb_sanitize_context_t *c)
{
  const char *end; // rax
  OT::OffsetTo<OT::OffsetListOf<OT::AnchorMatrix>,OT::IntType<unsigned short,2> > *p_ligatureArray; // rax
  const char *start; // rsi
  const char *v6; // rcx
  unsigned __int64 v7; // rdx
  bool result; // al
  unsigned __int8 *v9; // rax
  unsigned __int64 v10; // r13
  unsigned int v11; // r12d
  const OT::OffsetTo<OT::AnchorMatrix,OT::IntType<unsigned short,2> > *v12; // rbp
  unsigned __int64 v13; // r15
  unsigned int edit_count; // eax
  unsigned __int8 *base; // [rsp+0h] [rbp-38h]

  if ( c->start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 0xC )
    return 0;
  if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(&this->markCoverage, c, this) )
    return 0;
  if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(&this->ligatureCoverage, c, this) )
    return 0;
  if ( !OT::OffsetTo<OT::MarkArray,OT::IntType<unsigned short,2u>>::sanitize(&this->markArray, c, this) )
    return 0;
  p_ligatureArray = &this->ligatureArray;
  start = c->start;
  if ( start > (const char *)&this->ligatureArray )
    return 0;
  v6 = c->end;
  if ( v6 < (const char *)p_ligatureArray || (unsigned int)((_DWORD)v6 - (_DWORD)p_ligatureArray) < 2 )
    return 0;
  v7 = ((unsigned __int64)this->ligatureArray.v.v[0] << 8) | this->ligatureArray.v.v[1];
  if ( !_byteswap_ushort(*(_WORD *)&this->ligatureArray) )
    return 1;
  result = 0;
  if ( start <= (const char *)this && v6 >= (const char *)this )
  {
    if ( (int)v6 - (int)this >= (unsigned int)v7 )
    {
      base = &this->format.v.v[v7];
      if ( start > (const char *)&this->format.v.v[v7] )
        goto LABEL_25;
      if ( v6 < (const char *)base )
        goto LABEL_25;
      if ( (unsigned int)((_DWORD)v6 - (_DWORD)base) < 2 )
        goto LABEL_25;
      v9 = base + 2;
      if ( start > (const char *)base + 2 )
        goto LABEL_25;
      if ( v6 < (const char *)v9 )
        goto LABEL_25;
      v10 = ((unsigned __int64)*base << 8) | base[1];
      if ( 2 * (int)v10 > (unsigned int)((_DWORD)v6 - (_DWORD)v9) )
        goto LABEL_25;
      if ( (_DWORD)v10 )
      {
        v11 = (this->classCount.v.v[0] << 8) | this->classCount.v.v[1];
        v12 = (const OT::OffsetTo<OT::AnchorMatrix,OT::IntType<unsigned short,2> > *)&this->markCoverage.v.v[v7];
        v13 = 0;
        while ( OT::OffsetTo<OT::AnchorMatrix,OT::IntType<unsigned short,2u>>::sanitize<unsigned int>(v12, c, base, v11) )
        {
          ++v13;
          ++v12;
          if ( v13 >= v10 )
            return 1;
        }
LABEL_25:
        edit_count = c->edit_count;
        if ( edit_count <= 0x1F )
        {
          c->edit_count = edit_count + 1;
          if ( c->writable )
          {
            this->ligatureArray = 0;
            return 1;
          }
        }
        return 0;
      }
      return 1;
    }
    return 0;
  }
  return result;
}


// Address: 0x26f07d0 | Name: _ZNK2OT17PosLookupSubTable8dispatchINS_25hb_add_coverage_context_tI24hb_set_digest_combiner_tI27hb_set_digest_lowest_bits_tImLj4EES3_IS4_ImLj0EES4_ImLj9EEEEEEEENT_8return_tEPSB_j
OT::GSUBGPOS *__fastcall OT::PosLookupSubTable::dispatch<OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>>(
        const OT::PosLookupSubTable *this,
        OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0>,hb_set_digest_lowest_bits_t<unsigned long,9> > > > *c,
        int lookup_type)
{
  OT::GSUBGPOS *result; // rax
  const OT::PosLookupSubTable *v4; // rsi
  int v5; // ecx
  unsigned __int64 v6; // rax
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  unsigned __int64 v10; // rcx
  OT::GSUBGPOS *v11; // rdx

  result = &stru_2B12BF0;
  if ( lookup_type == 9 )
  {
    while ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
    {
      v4 = (const OT::PosLookupSubTable *)&stru_2B12BF0;
      if ( _byteswap_ulong(*(_DWORD *)this->u.cursive.u.format1.entryExitRecord.len.v.v) )
        v4 = (const OT::PosLookupSubTable *)((char *)this
                                           + (((unsigned __int64)this->u.single.u.format1.valueFormat.v.v[0] << 24)
                                            | ((unsigned __int64)this->u.single.u.format1.valueFormat.v.v[1] << 16)
                                            | ((unsigned __int64)this->u.single.u.format1.values[0].v.v[0] << 8)
                                            | this->u.single.u.format1.values[0].v.v[1]));
      lookup_type = (this->u.single.u.format1.coverage.v.v[0] << 8) | this->u.single.u.format1.coverage.v.v[1];
      this = v4;
      if ( lookup_type != 9 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    switch ( lookup_type )
    {
      case 1:
        v5 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.sub_format, 8);
        if ( (unsigned __int16)v5 == 2 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            return (OT::GSUBGPOS *)((char *)this + v6);
          return &stru_2B12BF0;
        }
        else if ( v5 == 1 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            return (OT::GSUBGPOS *)((char *)this + v6);
          return &stru_2B12BF0;
        }
        return result;
      case 2:
        v7 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.sub_format, 8);
        if ( (unsigned __int16)v7 == 2 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            return (OT::GSUBGPOS *)((char *)this + v6);
          return &stru_2B12BF0;
        }
        else if ( v7 == 1 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            return (OT::GSUBGPOS *)((char *)this + v6);
          return &stru_2B12BF0;
        }
        return result;
      case 3:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            return (OT::GSUBGPOS *)((char *)this + v6);
          return &stru_2B12BF0;
        }
        return result;
      case 4:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            return (OT::GSUBGPOS *)((char *)this + v6);
          return &stru_2B12BF0;
        }
        return result;
      case 5:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            return (OT::GSUBGPOS *)((char *)this + v6);
          return &stru_2B12BF0;
        }
        return result;
      case 6:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            return (OT::GSUBGPOS *)((char *)this + v6);
          return &stru_2B12BF0;
        }
        return result;
      case 7:
        v8 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.sub_format, 8);
        if ( (unsigned __int16)v8 == 3 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.values[0].v.v[0] << 8)
             | this->u.single.u.format1.values[0].v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.markLig.u.format1.classCount) )
            return (OT::GSUBGPOS *)((char *)this + v6);
          return &stru_2B12BF0;
        }
        else if ( v8 == 2 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            return (OT::GSUBGPOS *)((char *)this + v6);
          return &stru_2B12BF0;
        }
        else if ( v8 == 1 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            return (OT::GSUBGPOS *)((char *)this + v6);
          return &stru_2B12BF0;
        }
        return result;
      case 8:
        v9 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.sub_format, 8);
        if ( (unsigned __int16)v9 != 3 )
        {
          if ( v9 == 2 )
          {
            v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
               | this->u.single.u.format1.coverage.v.v[1];
            if ( !_byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
              return &stru_2B12BF0;
          }
          else
          {
            if ( v9 != 1 )
              return result;
            v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
               | this->u.single.u.format1.coverage.v.v[1];
            if ( !_byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
              return &stru_2B12BF0;
          }
          return (OT::GSUBGPOS *)((char *)this + v6);
        }
        v10 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
            | this->u.single.u.format1.coverage.v.v[1];
        result = &stru_2B12BF0;
        v11 = &stru_2B12BF0;
        if ( (this->u.single.u.format1.valueFormat.v.v[2 * v10] << 8)
           | this->u.single.u.format1.valueFormat.v.v[2 * v10 + 1] )
        {
          v11 = (OT::GSUBGPOS *)(&this->u.markLig.u.format1.classCount.v + v10);
        }
        if ( _byteswap_ushort(*(_WORD *)&v11->version.major) )
          return (OT::GSUBGPOS *)((char *)this
                                + (((unsigned __int64)v11->version.major.v.v[0] << 8) | v11->version.major.v.v[1]));
        break;
      default:
        return result;
    }
  }
  return result;
}


// Address: 0x26f4760 | Name: _ZN2OT9PosLookup18apply_recurse_funcEPNS_18hb_apply_context_tEj
bool __fastcall OT::PosLookup::apply_recurse_func(OT::hb_apply_context_t *c, unsigned int lookup_index)
{
  __int64 v3; // rcx
  OT::GSUBGPOS *v4; // rbp
  OT::GSUBGPOS *v5; // rax
  unsigned int lookup_props; // r9d
  unsigned int v7; // r8d
  int v8; // ecx
  unsigned int v9; // eax
  unsigned int table_index; // esi
  char auto_zwj; // dl
  OT::hb_apply_context_t::matcher_t::match_func_t *p_match_func; // rdi
  uint8_t v13; // al
  __int64 v14; // rdx
  unsigned __int64 v15; // r12
  unsigned int v16; // r15d
  OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2> > *p_featureList; // r14
  unsigned __int64 i; // r13
  unsigned __int64 v19; // rdx
  OT::GSUBGPOS *v20; // rax
  unsigned __int64 v21; // rax
  const OT::PosLookupSubTable *v22; // rdi
  bool result; // al
  char v24; // cl
  unsigned __int64 v25; // rdx
  unsigned int v26; // [rsp+8h] [rbp-40h]
  unsigned int v27; // [rsp+Ch] [rbp-3Ch]

  v3 = *((_QWORD *)c->face->shaper_data.ot + 5);
  v4 = &stru_2B12BF0;
  v5 = &stru_2B12BF0;
  if ( _byteswap_ushort(*(_WORD *)(v3 + 8)) )
    v5 = (OT::GSUBGPOS *)((((unsigned __int64)*(unsigned __int8 *)(v3 + 8) << 8) | *(unsigned __int8 *)(v3 + 9)) + v3);
  if ( ((v5->version.major.v.v[0] << 8) | (unsigned int)v5->version.major.v.v[1]) > lookup_index )
  {
    if ( _byteswap_ushort(*((_WORD *)&v5->version.minor + lookup_index)) )
      v4 = (OT::GSUBGPOS *)((char *)v5
                          + (((unsigned __int64)v5->version.minor.v.v[2 * lookup_index] << 8)
                           | v5->version.minor.v.v[2 * lookup_index + 1]));
    else
      v4 = &stru_2B12BF0;
  }
  lookup_props = c->lookup_props;
  v7 = c->lookup_index;
  c->lookup_index = lookup_index;
  v8 = v4->version.minor.v.v[1];
  v9 = v8 | (v4->version.minor.v.v[0] << 8);
  if ( (v8 & 0x10) != 0 )
  {
    v25 = ((unsigned __int64)v4->scriptList.v.v[0] << 8) | v4->scriptList.v.v[1];
    v9 |= ((v4->featureList.v.v[2 * v25] << 8) | v4->featureList.v.v[2 * v25 + 1]) << 16;
  }
  c->lookup_props = v9;
  c->iter_input.c = c;
  *(_OWORD *)&c->iter_input.matcher.match_func = 0;
  c->iter_input.match_glyph_data = 0;
  c->iter_input.matcher.lookup_props = v9;
  table_index = c->table_index;
  auto_zwj = 1;
  c->iter_input.matcher.ignore_zwnj = c->table_index == 1;
  if ( table_index != 1 )
    auto_zwj = c->auto_zwj;
  p_match_func = &c->iter_input.matcher.match_func;
  c->iter_input.matcher.ignore_zwj = auto_zwj;
  c->iter_input.matcher.mask = c->lookup_mask;
  c->iter_context.c = c;
  *(_OWORD *)&c->iter_context.matcher.match_func = 0;
  c->iter_context.match_glyph_data = 0;
  c->iter_context.matcher.lookup_props = v9;
  *(_WORD *)&c->iter_context.matcher.ignore_zwnj = 257;
  c->iter_context.matcher.mask = -1;
  v13 = v4->scriptList.v.v[0];
  v14 = v4->scriptList.v.v[1];
  v15 = v14 | ((unsigned __int64)v13 << 8);
  if ( (_DWORD)v15 )
  {
    v26 = v7;
    v27 = lookup_props;
    v16 = (v4->version.major.v.v[0] << 8) | v4->version.major.v.v[1];
    p_featureList = &v4->featureList;
    for ( i = 1; ; ++i )
    {
      v19 = ((unsigned __int64)v13 << 8) | (unsigned __int8)v14;
      v20 = (OT::GSUBGPOS *)p_featureList;
      if ( v19 <= i - 1 )
        v20 = &stru_2B12BF0;
      v21 = ((unsigned __int64)v20->version.major.v.v[0] << 8) | v20->version.major.v.v[1];
      v22 = (const OT::PosLookupSubTable *)&stru_2B12BF0;
      if ( (_WORD)v21 )
        v22 = (const OT::PosLookupSubTable *)&v4->version.major.v.v[v21];
      if ( OT::PosLookupSubTable::dispatch<OT::hb_apply_context_t>(v22, c, v16) )
        break;
      if ( i >= v15 )
      {
        result = 0;
        goto LABEL_22;
      }
      v13 = v4->scriptList.v.v[0];
      LOBYTE(v14) = v4->scriptList.v.v[1];
      ++p_featureList;
    }
    result = 1;
LABEL_22:
    table_index = c->table_index;
    lookup_props = v27;
    v7 = v26;
    p_match_func = &c->iter_input.matcher.match_func;
  }
  else
  {
    result = 0;
  }
  c->lookup_index = v7;
  c->lookup_props = lookup_props;
  c->iter_input.c = c;
  *(_OWORD *)p_match_func = 0;
  p_match_func[2] = 0;
  c->iter_input.matcher.lookup_props = lookup_props;
  v24 = 1;
  c->iter_input.matcher.ignore_zwnj = table_index == 1;
  if ( table_index != 1 )
    v24 = c->auto_zwj;
  c->iter_input.matcher.ignore_zwj = v24;
  c->iter_input.matcher.mask = c->lookup_mask;
  c->iter_context.c = c;
  *(_OWORD *)&c->iter_context.matcher.match_func = 0;
  c->iter_context.match_glyph_data = 0;
  c->iter_context.matcher.lookup_props = lookup_props;
  *(_WORD *)&c->iter_context.matcher.ignore_zwnj = 257;
  c->iter_context.matcher.mask = -1;
  return result;
}


// Address: 0x26f49f0 | Name: _ZNK2OT17PosLookupSubTable8dispatchINS_18hb_apply_context_tEEENT_8return_tEPS3_j
OT::hb_dispatch_context_t<OT::hb_apply_context_t,bool,0>::return_t __fastcall OT::PosLookupSubTable::dispatch<OT::hb_apply_context_t>(
        const OT::PosLookupSubTable *this,
        OT::hb_apply_context_t *c,
        unsigned int lookup_type)
{
  const OT::PosLookupSubTable *v3; // rax
  int v4; // eax
  OT::hb_dispatch_context_t<OT::hb_apply_context_t,bool,0>::return_t result; // al
  int v6; // eax
  int v7; // eax
  int v8; // eax

  if ( lookup_type == 9 )
  {
    while ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
    {
      v3 = (const OT::PosLookupSubTable *)&stru_2B12BF0;
      if ( _byteswap_ulong(*(_DWORD *)this->u.cursive.u.format1.entryExitRecord.len.v.v) )
        v3 = (const OT::PosLookupSubTable *)((char *)this
                                           + (((unsigned __int64)this->u.single.u.format1.valueFormat.v.v[0] << 24)
                                            | ((unsigned __int64)this->u.single.u.format1.valueFormat.v.v[1] << 16)
                                            | ((unsigned __int64)this->u.single.u.format1.values[0].v.v[0] << 8)
                                            | this->u.single.u.format1.values[0].v.v[1]));
      lookup_type = (this->u.single.u.format1.coverage.v.v[0] << 8) | this->u.single.u.format1.coverage.v.v[1];
      this = v3;
      if ( lookup_type != 9 )
        goto LABEL_7;
    }
    return 0;
  }
  else
  {
LABEL_7:
    switch ( lookup_type )
    {
      case 1u:
        v4 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.sub_format, 8);
        if ( (unsigned __int16)v4 == 2 )
          return OT::SinglePosFormat2::apply((const OT::SinglePosFormat2 *)this, c);
        if ( v4 != 1 )
          return 0;
        return OT::SinglePosFormat1::apply((const OT::SinglePosFormat1 *)this, c);
      case 2u:
        v6 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.sub_format, 8);
        if ( (unsigned __int16)v6 == 2 )
          return OT::PairPosFormat2::apply((const OT::PairPosFormat2 *)this, c);
        if ( v6 != 1 )
          return 0;
        return OT::PairPosFormat1::apply((const OT::PairPosFormat1 *)this, c);
      case 3u:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) != 1 )
          return 0;
        return OT::CursivePosFormat1::apply((const OT::CursivePosFormat1 *)this, c);
      case 4u:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) != 1 )
          return 0;
        return OT::MarkBasePosFormat1::apply((const OT::MarkBasePosFormat1 *)this, c);
      case 5u:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) != 1 )
          return 0;
        return OT::MarkLigPosFormat1::apply((const OT::MarkLigPosFormat1 *)this, c);
      case 6u:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) != 1 )
          return 0;
        return OT::MarkMarkPosFormat1::apply((const OT::MarkMarkPosFormat1 *)this, c);
      case 7u:
        v7 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.sub_format, 8);
        if ( (unsigned __int16)v7 == 3 )
          return OT::ContextFormat3::apply((const OT::ContextFormat3 *)this, c);
        if ( v7 == 2 )
          return OT::ContextFormat2::apply((const OT::ContextFormat2 *)this, c);
        if ( v7 != 1 )
          return 0;
        return OT::ContextFormat1::apply((const OT::ContextFormat1 *)this, c);
      case 8u:
        v8 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.sub_format, 8);
        if ( (unsigned __int16)v8 == 3 )
        {
          result = OT::ChainContextFormat3::apply((const OT::ChainContextFormat3 *)this, c);
        }
        else if ( v8 == 2 )
        {
          result = OT::ChainContextFormat2::apply((const OT::ChainContextFormat2 *)this, c);
        }
        else
        {
          if ( v8 != 1 )
            return 0;
          result = OT::ChainContextFormat1::apply((const OT::ChainContextFormat1 *)this, c);
        }
        break;
      default:
        return 0;
    }
  }
  return result;
}


// Address: 0x26f4b70 | Name: _ZNK2OT16SinglePosFormat15applyEPNS_18hb_apply_context_tE
bool __fastcall OT::SinglePosFormat1::apply(const OT::SinglePosFormat1 *this, OT::hb_apply_context_t *c)
{
  hb_buffer_t *buffer; // r14
  __int64 idx; // r8
  OT::GSUBGPOS *v4; // r13
  unsigned int codepoint; // r12d
  int v6; // eax
  int v7; // ecx
  int v8; // r11d
  int v9; // ebx
  int v10; // r11d
  int v11; // eax
  int v12; // ebp
  int v13; // r15d
  int v14; // ecx
  signed int v15; // edx
  unsigned __int8 *v16; // rcx

  buffer = c->buffer;
  idx = buffer->idx;
  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v4 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v4 = &stru_2B12BF0;
  codepoint = buffer->info[idx].codepoint;
  v6 = 0;
  v7 = (unsigned __int16)__ROL2__(*(_WORD *)&v4->version.major, 8);
  if ( (unsigned __int16)v7 == 2 )
  {
    v10 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
LABEL_14:
    v13 = v10 - 1;
    while ( v6 < v10 )
    {
      v14 = v13 + v6;
      v15 = (v13 + v6) / 2;
      if ( ((v4->scriptList.v.v[6 * v15] << 8) | (unsigned int)v4->scriptList.v.v[6 * v15 + 1]) > codepoint )
      {
        v10 = (v13 + v6) / 2;
        goto LABEL_14;
      }
      v6 = v15 + 1;
      if ( ((v4->featureList.v.v[6 * v15] << 8) | (unsigned int)v4->featureList.v.v[6 * v15 + 1]) >= codepoint )
      {
        if ( (unsigned int)(v14 + 3) >= 2 )
        {
          v16 = (unsigned __int8 *)(((v4->version.minor.v.v[0] << 8) | (unsigned int)v4->version.minor.v.v[1]) <= v15
                                  ? &unk_5E68B4
                                  : &v4->scriptList + 3 * (unsigned int)v15);
          if ( codepoint + ((v16[4] << 8) | v16[5]) - ((*v16 << 8) | v16[1]) != -1 )
          {
LABEL_25:
            OT::ValueFormat::apply_value(&this->valueFormat, c, this, this->values, &buffer->pos[idx]);
            ++buffer->idx;
            LOBYTE(v6) = 1;
            return v6;
          }
        }
        goto LABEL_22;
      }
    }
    goto LABEL_22;
  }
  if ( v7 == 1 )
  {
    v8 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
    v9 = 0;
    while ( v9 < v8 )
    {
      v11 = (v8 - 1 + v9) / 2;
      v12 = codepoint - ((v4->scriptList.v.v[2 * v11] << 8) | v4->scriptList.v.v[2 * v11 + 1]);
      if ( v12 < 0 )
      {
        v8 = (v8 - 1 + v9) / 2;
      }
      else
      {
        v9 = v11 + 1;
        if ( !v12 )
        {
          if ( v11 == -1 )
            break;
          goto LABEL_25;
        }
      }
    }
LABEL_22:
    LOBYTE(v6) = 0;
  }
  return v6;
}


// Address: 0x26f4d40 | Name: _ZNK2OT11ValueFormat11apply_valueEPNS_18hb_apply_context_tEPKvPKNS_7IntTypeItLj2EEER19hb_glyph_position_t
void __fastcall OT::ValueFormat::apply_value(
        const OT::ValueFormat *this,
        OT::hb_apply_context_t *c,
        const void *base,
        const OT::Value *values,
        hb_glyph_position_t *glyph_pos)
{
  char v5; // r10
  char v6; // r12
  char *v8; // r9
  OT::hb_apply_context_t *v9; // rcx
  hb_font_t *font; // rsi
  hb_direction_t direction; // r11d
  unsigned __int64 v12; // rbp
  __int64 x_scale; // rbx
  hb_face_t *face; // r14
  signed int upem; // ecx
  unsigned __int64 v16; // rbx
  __int64 y_scale; // r14
  hb_face_t *v18; // rbp
  signed int v19; // ecx
  unsigned int v20; // r11d
  unsigned __int64 v21; // rbx
  __int64 v22; // r14
  hb_face_t *v23; // rbp
  signed int v24; // ecx
  bool v25; // r14
  bool v26; // r15
  const OT::VariationStore *var_store; // rdx
  const OT::Device *v28; // r9
  const OT::Device *v29; // rdi
  const OT::VariationStore *v30; // rbx
  hb_position_t x_delta; // eax
  const OT::Device *v32; // rdi
  const OT::VariationStore *v33; // rbx
  hb_position_t y_delta; // eax
  hb_glyph_position_t *v35; // rbx
  char *v36; // r15
  const OT::Device *v37; // rdi
  const OT::VariationStore *v38; // r12
  hb_position_t v39; // eax
  unsigned __int64 v40; // rbx
  __int64 v41; // r14
  hb_face_t *v42; // rbp
  signed int v43; // ecx
  unsigned int v44; // [rsp+0h] [rbp-58h]
  unsigned int v45; // [rsp+0h] [rbp-58h]
  unsigned int v46; // [rsp+0h] [rbp-58h]
  hb_direction_t v47; // [rsp+0h] [rbp-58h]
  hb_direction_t v48; // [rsp+0h] [rbp-58h]
  unsigned int v49; // [rsp+0h] [rbp-58h]
  char v50; // [rsp+4h] [rbp-54h]
  char v51; // [rsp+4h] [rbp-54h]
  char v52; // [rsp+4h] [rbp-54h]
  uint8_t v53; // [rsp+4h] [rbp-54h]
  char v54; // [rsp+4h] [rbp-54h]
  char v55; // [rsp+4h] [rbp-54h]
  char v56; // [rsp+4h] [rbp-54h]
  char *v57; // [rsp+8h] [rbp-50h]
  char *v58; // [rsp+8h] [rbp-50h]
  char *v60; // [rsp+8h] [rbp-50h]
  char *v61; // [rsp+8h] [rbp-50h]
  char *v62; // [rsp+8h] [rbp-50h]
  hb_glyph_position_t *v63; // [rsp+10h] [rbp-48h]
  hb_glyph_position_t *v64; // [rsp+10h] [rbp-48h]
  hb_glyph_position_t *v65; // [rsp+10h] [rbp-48h]
  hb_glyph_position_t *v66; // [rsp+10h] [rbp-48h]
  hb_glyph_position_t *v67; // [rsp+10h] [rbp-48h]
  hb_glyph_position_t *v68; // [rsp+10h] [rbp-48h]
  OT::hb_apply_context_t *v69; // [rsp+20h] [rbp-38h]

  v5 = this->v.v[1];
  v6 = v5;
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return;
  v8 = (char *)base;
  v9 = c;
  font = c->font;
  direction = v9->direction;
  v69 = v9;
  if ( (v5 & 1) != 0 )
  {
    v12 = values->v.v[1] | (unsigned __int64)(__int16)(values->v.v[0] << 8);
    x_scale = font->x_scale;
    face = font->face;
    upem = face->upem;
    if ( !upem )
    {
      v65 = glyph_pos;
      v53 = this->v.v[1];
      v47 = direction;
      hb_face_t::load_upem(font->face);
      direction = v47;
      v5 = v53;
      v8 = (char *)base;
      glyph_pos = v65;
      upem = face->upem;
    }
    ++values;
    glyph_pos->x_offset += (__int64)(x_scale * v12 + upem / (4 * (((x_scale * v12) & 0x8000000000000000LL) == 0LL) - 2))
                         / upem;
    v9 = v69;
  }
  if ( (v6 & 2) != 0 )
  {
    v16 = values->v.v[1] | (unsigned __int64)(__int16)(values->v.v[0] << 8);
    y_scale = font->y_scale;
    v18 = font->face;
    v19 = v18->upem;
    if ( !v19 )
    {
      v66 = glyph_pos;
      v60 = v8;
      v54 = v5;
      v48 = direction;
      hb_face_t::load_upem(font->face);
      direction = v48;
      v5 = v54;
      v8 = v60;
      glyph_pos = v66;
      v19 = v18->upem;
    }
    ++values;
    glyph_pos->y_offset += (__int64)(y_scale * v16 + v19 / (4 * (((y_scale * v16) & 0x8000000000000000LL) == 0LL) - 2))
                         / v19;
    v9 = v69;
  }
  v20 = direction & 0xFFFFFFFE;
  if ( (v6 & 4) != 0 )
  {
    if ( v20 == 4 )
    {
      v21 = values->v.v[1] | (unsigned __int64)(__int16)(values->v.v[0] << 8);
      v22 = font->x_scale;
      v23 = font->face;
      v24 = v23->upem;
      if ( !v24 )
      {
        v67 = glyph_pos;
        v61 = v8;
        v55 = v5;
        hb_face_t::load_upem(font->face);
        v20 = 4;
        v5 = v55;
        v8 = v61;
        glyph_pos = v67;
        v24 = v23->upem;
      }
      glyph_pos->x_advance += (__int64)(v22 * v21 + v24 / (4 * (((v22 * v21) & 0x8000000000000000LL) == 0LL) - 2)) / v24;
      v9 = v69;
    }
    ++values;
    if ( (v6 & 8) == 0 )
    {
LABEL_12:
      if ( this->v.v[1] < 0x10u )
        return;
      goto LABEL_21;
    }
  }
  else if ( (v6 & 8) == 0 )
  {
    goto LABEL_12;
  }
  if ( v20 != 4 )
  {
    v40 = values->v.v[1] | (unsigned __int64)(__int16)(values->v.v[0] << 8);
    v41 = font->y_scale;
    v42 = font->face;
    v43 = v42->upem;
    if ( !v43 )
    {
      v68 = glyph_pos;
      v62 = v8;
      v56 = v5;
      v49 = v20;
      hb_face_t::load_upem(font->face);
      v20 = v49;
      v5 = v56;
      v8 = v62;
      glyph_pos = v68;
      v43 = v42->upem;
    }
    glyph_pos->y_advance -= (__int64)(v41 * v40 + v43 / (4 * (((v41 * v40) & 0x8000000000000000LL) == 0LL) - 2)) / v43;
    v9 = v69;
  }
  ++values;
  if ( this->v.v[1] < 0x10u )
    return;
LABEL_21:
  v25 = 1;
  v26 = 1;
  if ( font->x_ppem )
  {
    if ( font->y_ppem )
      goto LABEL_26;
  }
  else
  {
    v26 = font->num_coords != 0;
    if ( font->y_ppem )
      goto LABEL_26;
  }
  v25 = font->num_coords != 0;
  if ( !v25 && !v26 )
    return;
LABEL_26:
  var_store = v9->var_store;
  if ( (v6 & 0x10) == 0 )
  {
    if ( (v6 & 0x20) == 0 )
      goto LABEL_28;
LABEL_40:
    if ( v25 )
    {
      v64 = glyph_pos;
      v58 = v8;
      v51 = v5;
      v45 = v20;
      if ( _byteswap_ushort((unsigned __int16)*values) )
        v32 = (const OT::Device *)&v8[((unsigned __int64)values->v.v[0] << 8) | values->v.v[1]];
      else
        v32 = (const OT::Device *)&stru_2B12BF0;
      v33 = var_store;
      y_delta = OT::Device::get_y_delta(v32, font, var_store);
      var_store = v33;
      glyph_pos = v64;
      v64->y_offset += y_delta;
      v8 = v58;
      v5 = v51;
      v20 = v45;
    }
    ++values;
    if ( (v6 & 0x40) == 0 )
    {
LABEL_29:
      if ( v5 >= 0 )
        return;
      goto LABEL_30;
    }
    goto LABEL_45;
  }
  if ( v26 )
  {
    v63 = glyph_pos;
    v57 = v8;
    v50 = v5;
    v44 = v20;
    if ( _byteswap_ushort((unsigned __int16)*values) )
      v29 = (const OT::Device *)&v8[((unsigned __int64)values->v.v[0] << 8) | values->v.v[1]];
    else
      v29 = (const OT::Device *)&stru_2B12BF0;
    v30 = v9->var_store;
    x_delta = OT::Device::get_x_delta(v29, font, var_store);
    var_store = v30;
    glyph_pos = v63;
    v63->x_offset += x_delta;
    v8 = v57;
    v5 = v50;
    v20 = v44;
  }
  ++values;
  if ( (v6 & 0x20) != 0 )
    goto LABEL_40;
LABEL_28:
  if ( (v6 & 0x40) == 0 )
    goto LABEL_29;
LABEL_45:
  if ( v20 == 4 && v26 )
  {
    v52 = v5;
    v46 = v20;
    if ( _byteswap_ushort((unsigned __int16)*values) )
    {
      v35 = glyph_pos;
      v36 = v8;
      v37 = (const OT::Device *)&v8[((unsigned __int64)values->v.v[0] << 8) | values->v.v[1]];
    }
    else
    {
      v36 = v8;
      v35 = glyph_pos;
      v37 = (const OT::Device *)&stru_2B12BF0;
    }
    v38 = var_store;
    v39 = OT::Device::get_x_delta(v37, font, var_store);
    var_store = v38;
    glyph_pos = v35;
    v35->x_advance += v39;
    v8 = v36;
    v5 = v52;
    v20 = v46;
  }
  ++values;
  if ( v5 < 0 )
  {
LABEL_30:
    if ( v20 != 4 && v25 )
    {
      if ( _byteswap_ushort((unsigned __int16)*values) )
        v28 = (const OT::Device *)&v8[((unsigned __int64)values->v.v[0] << 8) | values->v.v[1]];
      else
        v28 = (const OT::Device *)&stru_2B12BF0;
      glyph_pos->y_advance -= OT::Device::get_y_delta(v28, font, var_store);
    }
  }
}


// Address: 0x26f5270 | Name: _ZNK2OT16SinglePosFormat25applyEPNS_18hb_apply_context_tE
bool __fastcall OT::SinglePosFormat2::apply(const OT::SinglePosFormat2 *this, OT::hb_apply_context_t *c)
{
  hb_buffer_t *buffer; // r14
  __int64 idx; // r8
  OT::GSUBGPOS *v4; // r13
  unsigned int codepoint; // r12d
  int v6; // eax
  int v7; // ecx
  int v8; // r11d
  int v9; // ebx
  int v10; // r11d
  signed int v11; // eax
  int v12; // ebp
  int v13; // r15d
  int v14; // ecx
  signed int v15; // edx
  unsigned __int8 *v16; // rcx

  buffer = c->buffer;
  idx = buffer->idx;
  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v4 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]];
  else
    v4 = &stru_2B12BF0;
  codepoint = buffer->info[idx].codepoint;
  v6 = 0;
  v7 = (unsigned __int16)__ROL2__(*(_WORD *)&v4->version.major, 8);
  if ( (unsigned __int16)v7 == 2 )
  {
    v10 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
LABEL_14:
    v13 = v10 - 1;
    while ( v6 < v10 )
    {
      v14 = v13 + v6;
      v15 = (v13 + v6) / 2;
      if ( ((v4->scriptList.v.v[6 * v15] << 8) | (unsigned int)v4->scriptList.v.v[6 * v15 + 1]) > codepoint )
      {
        v10 = (v13 + v6) / 2;
        goto LABEL_14;
      }
      v6 = v15 + 1;
      if ( ((v4->featureList.v.v[6 * v15] << 8) | (unsigned int)v4->featureList.v.v[6 * v15 + 1]) >= codepoint )
      {
        if ( (unsigned int)(v14 + 3) < 2 )
          goto LABEL_22;
        v16 = (unsigned __int8 *)(((v4->version.minor.v.v[0] << 8) | (unsigned int)v4->version.minor.v.v[1]) <= v15
                                ? &unk_5E68B4
                                : &v4->scriptList + 3 * (unsigned int)v15);
        v11 = codepoint + ((v16[4] << 8) | v16[5]) - ((*v16 << 8) | v16[1]);
        if ( v11 == -1 )
          goto LABEL_22;
LABEL_25:
        if ( v11 >= ((this->valueCount.v.v[0] << 8) | (unsigned int)this->valueCount.v.v[1]) )
          goto LABEL_22;
        OT::ValueFormat::apply_value(
          &this->valueFormat,
          c,
          this,
          &this->values[v11
                      * ((16843009
                        * ((((((this->valueFormat.v.v[0] << 8) | this->valueFormat.v.v[1])
                            - ((((this->valueFormat.v.v[0] << 8) | (unsigned int)this->valueFormat.v.v[1]) >> 1) & 0x5555))
                           & 0x33333333)
                          + (((((this->valueFormat.v.v[0] << 8) | this->valueFormat.v.v[1])
                             - ((((this->valueFormat.v.v[0] << 8) | (unsigned int)this->valueFormat.v.v[1]) >> 1)
                              & 0x5555)) >> 2)
                           & 0x33333333)
                          + ((((((this->valueFormat.v.v[0] << 8) | this->valueFormat.v.v[1])
                              - ((((this->valueFormat.v.v[0] << 8) | (unsigned int)this->valueFormat.v.v[1]) >> 1)
                               & 0x5555))
                             & 0x33333333)
                            + (((((this->valueFormat.v.v[0] << 8) | this->valueFormat.v.v[1])
                               - ((((this->valueFormat.v.v[0] << 8) | (unsigned int)this->valueFormat.v.v[1]) >> 1)
                                & 0x5555)) >> 2)
                             & 0x33333333)) >> 4))
                         & 0xF0F0F0F)) >> 24)],
          &buffer->pos[idx]);
        ++buffer->idx;
        LOBYTE(v6) = 1;
        return v6;
      }
    }
    goto LABEL_22;
  }
  if ( v7 == 1 )
  {
    v8 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
    v9 = 0;
    while ( v9 < v8 )
    {
      v11 = (v8 - 1 + v9) / 2;
      v12 = codepoint - ((v4->scriptList.v.v[2 * v11] << 8) | v4->scriptList.v.v[2 * v11 + 1]);
      if ( v12 < 0 )
      {
        v8 = (v8 - 1 + v9) / 2;
      }
      else
      {
        v9 = v11 + 1;
        if ( !v12 )
        {
          if ( v11 == -1 )
            break;
          goto LABEL_25;
        }
      }
    }
LABEL_22:
    LOBYTE(v6) = 0;
  }
  return v6;
}


// Address: 0x26f54a0 | Name: _ZNK2OT14PairPosFormat15applyEPNS_18hb_apply_context_tE
bool __fastcall OT::PairPosFormat1::apply(const OT::PairPosFormat1 *this, OT::hb_apply_context_t *c)
{
  hb_buffer_t *buffer; // rcx
  __int64 idx; // r8
  unsigned __int64 v6; // rdi
  OT::GSUBGPOS *v7; // rdi
  unsigned int codepoint; // r12d
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // r11d
  signed int v14; // ebp
  int v15; // esi
  int v16; // r13d
  int v17; // ebp
  signed int v18; // ecx
  unsigned __int8 *v19; // rax
  OT::hb_apply_context_t *v20; // rsi
  hb_buffer_t *v21; // rax
  unsigned int len; // ecx
  uint8_t v23; // dl
  __int64 v24; // r8
  hb_glyph_info_t *info; // rbx
  __int64 v26; // r12
  OT::hb_apply_context_t::matcher_t::may_skip_t v27; // eax
  OT::hb_apply_context_t::matcher_t::may_skip_t v28; // r13d
  const OT::USHORT *match_glyph_data; // rsi
  uint8_t syllable; // al
  OT::hb_apply_context_t::matcher_t::match_func_t match_func; // rax
  OT::GSUBGPOS *v32; // rax
  const OT::PairPosFormat1 *v33; // r13
  int v34; // edx
  unsigned int v35; // r12d
  hb_buffer_t *v36; // r10
  hb_codepoint_t v37; // r9d
  int v38; // ecx
  int v39; // eax
  __int64 v40; // rbx
  unsigned int v41; // ebp
  const OT::Value *v42; // rbx
  hb_buffer_t *v43; // rbp
  unsigned int v45; // [rsp+0h] [rbp-48h]
  const hb_glyph_info_t *v46; // [rsp+8h] [rbp-40h]
  __int64 v47; // [rsp+8h] [rbp-40h]

  buffer = c->buffer;
  idx = buffer->idx;
  v6 = ((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1];
  if ( (_WORD)v6 )
    v7 = (OT::GSUBGPOS *)&this->format.v.v[v6];
  else
    v7 = &stru_2B12BF0;
  codepoint = buffer->info[idx].codepoint;
  v9 = 0;
  v10 = (unsigned __int16)__ROL2__(*(_WORD *)&v7->version.major, 8);
  if ( (unsigned __int16)v10 == 2 )
  {
    v13 = (v7->version.minor.v.v[0] << 8) | v7->version.minor.v.v[1];
LABEL_14:
    v16 = v13 - 1;
    do
    {
      if ( v9 >= v13 )
        goto LABEL_22;
      v17 = v9 + v16;
      v18 = (v9 + v16) / 2;
      if ( ((v7->scriptList.v.v[6 * v18] << 8) | (unsigned int)v7->scriptList.v.v[6 * v18 + 1]) > codepoint )
      {
        v13 = (v9 + v16) / 2;
        goto LABEL_14;
      }
      v9 = v18 + 1;
    }
    while ( ((v7->featureList.v.v[6 * v18] << 8) | (unsigned int)v7->featureList.v.v[6 * v18 + 1]) < codepoint );
    if ( (unsigned int)(v17 + 3) < 2 )
      goto LABEL_22;
    v19 = (unsigned __int8 *)(((v7->version.minor.v.v[0] << 8) | (unsigned int)v7->version.minor.v.v[1]) <= v18
                            ? &unk_5E68B4
                            : &v7->scriptList + 3 * (unsigned int)v18);
    v14 = codepoint + ((v19[4] << 8) | v19[5]) - ((*v19 << 8) | v19[1]);
    if ( v14 == -1 )
      goto LABEL_22;
  }
  else
  {
    if ( v10 != 1 )
      return v9;
    v11 = (v7->version.minor.v.v[0] << 8) | v7->version.minor.v.v[1];
    v12 = 0;
    do
    {
      while ( 1 )
      {
        if ( v12 >= v11 )
          goto LABEL_22;
        v14 = (v11 - 1 + v12) / 2;
        v15 = codepoint - ((v7->scriptList.v.v[2 * v14] << 8) | v7->scriptList.v.v[2 * v14 + 1]);
        if ( v15 >= 0 )
          break;
        v11 = (v11 - 1 + v12) / 2;
      }
      v12 = v14 + 1;
    }
    while ( v15 );
    if ( v14 == -1 )
      goto LABEL_22;
  }
  c->iter_input.idx = idx;
  c->iter_input.num_items = 1;
  v20 = c->iter_input.c;
  v21 = v20->buffer;
  len = v21->len;
  c->iter_input.end = len;
  if ( v21->idx == (_DWORD)idx )
    v23 = v21->info[idx].var1.u8[3];
  else
    v23 = 0;
  c->iter_input.matcher.syllable = v23;
  if ( (int)idx + 1 >= len )
    goto LABEL_22;
  while ( 1 )
  {
    v24 = (unsigned int)(idx + 1);
    c->iter_input.idx = v24;
    info = v21->info;
    v26 = v24;
    v46 = &info[v24];
    v27 = OT::hb_apply_context_t::matcher_t::may_skip(&c->iter_input.matcher, v20, v46);
    if ( v27 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_YES )
      goto LABEL_38;
    v28 = v27;
    if ( (info[v26].mask & c->iter_input.matcher.mask) == 0 )
      goto LABEL_37;
    match_glyph_data = c->iter_input.match_glyph_data;
    syllable = c->iter_input.matcher.syllable;
    if ( syllable )
    {
      if ( syllable != info[v26].var1.u8[3] )
        goto LABEL_37;
    }
    match_func = c->iter_input.matcher.match_func;
    if ( match_func )
      break;
    if ( v28 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
      goto LABEL_44;
LABEL_38:
    LODWORD(idx) = c->iter_input.idx;
    if ( (unsigned int)(idx + c->iter_input.num_items) >= c->iter_input.end )
      goto LABEL_22;
    v20 = c->iter_input.c;
    v21 = v20->buffer;
  }
  if ( !match_func(v46->codepoint, match_glyph_data, c->iter_input.matcher.match_data) )
  {
LABEL_37:
    if ( v28 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
      goto LABEL_22;
    goto LABEL_38;
  }
  match_glyph_data = c->iter_input.match_glyph_data;
LABEL_44:
  --c->iter_input.num_items;
  c->iter_input.match_glyph_data = match_glyph_data + 1;
  v32 = ((this->pairSet.len.v.v[0] << 8) | (unsigned int)this->pairSet.len.v.v[1]) <= v14
      ? &stru_2B12BF0
      : (OT::GSUBGPOS *)&this->pairSet.array[v14];
  v33 = _byteswap_ushort(*(_WORD *)&v32->version.major)
      ? (const OT::PairPosFormat1 *)((char *)this
                                   + (((unsigned __int64)v32->version.major.v.v[0] << 8) | v32->version.major.v.v[1]))
      : (const OT::PairPosFormat1 *)&stru_2B12BF0;
  v34 = 0;
  if ( !_byteswap_ushort(*(_WORD *)&v33->format) )
  {
LABEL_22:
    LOBYTE(v9) = 0;
    return v9;
  }
  v35 = (this->valueFormat[1].v.v[0] << 8) | this->valueFormat[1].v.v[1];
  v45 = (16843009
       * ((((((this->valueFormat[0].v.v[0] << 8) | this->valueFormat[0].v.v[1])
           - ((((this->valueFormat[0].v.v[0] << 8) | (unsigned int)this->valueFormat[0].v.v[1]) >> 1) & 0x5555))
          & 0x33333333)
         + (((((this->valueFormat[0].v.v[0] << 8) | this->valueFormat[0].v.v[1])
            - ((((this->valueFormat[0].v.v[0] << 8) | (unsigned int)this->valueFormat[0].v.v[1]) >> 1) & 0x5555)) >> 2)
          & 0x33333333)
         + ((((((this->valueFormat[0].v.v[0] << 8) | this->valueFormat[0].v.v[1])
             - ((((this->valueFormat[0].v.v[0] << 8) | (unsigned int)this->valueFormat[0].v.v[1]) >> 1) & 0x5555))
            & 0x33333333)
           + (((((this->valueFormat[0].v.v[0] << 8) | this->valueFormat[0].v.v[1])
              - ((((this->valueFormat[0].v.v[0] << 8) | (unsigned int)this->valueFormat[0].v.v[1]) >> 1) & 0x5555)) >> 2)
            & 0x33333333)) >> 4))
        & 0xF0F0F0F)) >> 24;
  v36 = c->buffer;
  v47 = c->iter_input.idx;
  v37 = v36->info[v47].codepoint;
  v38 = ((v33->format.v.v[0] << 8) | v33->format.v.v[1]) - 1;
  while ( 1 )
  {
    v39 = (v34 + v38) / 2;
    v40 = v39
        * (2
         * (v45
          + ((16843009
            * ((((v35 - ((v35 >> 1) & 0x5555)) & 0x33333333)
              + (((v35 - ((v35 >> 1) & 0x5555)) >> 2) & 0x33333333)
              + ((((v35 - ((v35 >> 1) & 0x5555)) & 0x33333333) + (((v35 - ((v35 >> 1) & 0x5555)) >> 2) & 0x33333333)) >> 4))
             & 0xF0F0F0F)) >> 24))
         + 2);
    v41 = (v33->coverage.v.v[v40] << 8) | v33->coverage.v.v[v40 + 1];
    if ( v37 >= v41 )
      break;
    v38 = v39 - 1;
LABEL_54:
    LOBYTE(v9) = 0;
    if ( v34 > v38 )
      return v9;
  }
  if ( v37 > v41 )
  {
    v34 = v39 + 1;
    goto LABEL_54;
  }
  v42 = (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *)((char *)&v33->coverage + v40);
  v43 = c->buffer;
  OT::ValueFormat::apply_value(this->valueFormat, c, v33, v42 + 1, &v36->pos[v36->idx]);
  OT::ValueFormat::apply_value(&this->valueFormat[1], c, v33, &v42[v45 + 1], &v43->pos[v47]);
  v43->idx = v47 - ((v35 == 0) - 1);
  LOBYTE(v9) = 1;
  return v9;
}


// Address: 0x26f5940 | Name: _ZNK2OT14PairPosFormat25applyEPNS_18hb_apply_context_tE
bool __fastcall OT::PairPosFormat2::apply(const OT::PairPosFormat2 *this, OT::hb_apply_context_t *c)
{
  hb_buffer_t *buffer; // r14
  __int64 idx; // r8
  unsigned __int64 v6; // rdi
  OT::GSUBGPOS *v7; // rdi
  unsigned int codepoint; // r13d
  int v9; // eax
  int v10; // ecx
  int v11; // ebx
  int v12; // ebp
  int v13; // r11d
  int v14; // eax
  int v15; // edx
  int v16; // edx
  int v17; // ebp
  signed int v18; // ebx
  unsigned __int8 *v19; // rcx
  OT::hb_apply_context_t *v20; // rsi
  hb_buffer_t *v21; // rax
  unsigned int len; // edi
  uint8_t v23; // dl
  OT::hb_apply_context_t *v24; // rcx
  __int64 v25; // r8
  hb_glyph_info_t *info; // rbp
  __int64 v27; // rbx
  const hb_glyph_info_t *v28; // r14
  OT::hb_apply_context_t::matcher_t::may_skip_t v29; // eax
  OT::hb_apply_context_t::matcher_t::may_skip_t v30; // r13d
  const OT::USHORT *match_glyph_data; // rsi
  uint8_t syllable; // al
  OT::hb_apply_context_t::matcher_t::match_func_t match_func; // rax
  OT::GSUBGPOS *v34; // rcx
  hb_glyph_info_t *v35; // r15
  unsigned int v36; // edx
  int v37; // eax
  unsigned int v38; // r13d
  unsigned int v39; // edx
  int v40; // ebx
  int v41; // r9d
  int v42; // r10d
  int v43; // esi
  signed int v44; // ebp
  OT::GSUBGPOS *v45; // rdx
  unsigned int v46; // edi
  int v47; // eax
  unsigned int v48; // r10d
  unsigned int v49; // edi
  int v50; // ebx
  int v51; // r9d
  int v52; // r8d
  int v53; // eax
  signed int v54; // ebp
  unsigned int v55; // edx
  unsigned int v56; // ebx
  const OT::Value *v57; // r14
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v58; // rax
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v59; // rax
  OT::hb_apply_context_t *v61; // [rsp+8h] [rbp-60h]
  hb_buffer_t *v62; // [rsp+10h] [rbp-58h]
  int v63; // [rsp+18h] [rbp-50h]
  int v64; // [rsp+24h] [rbp-44h]
  int v65; // [rsp+28h] [rbp-40h]
  int v66; // [rsp+2Ch] [rbp-3Ch]

  buffer = c->buffer;
  idx = buffer->idx;
  v6 = ((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1];
  if ( (_WORD)v6 )
    v7 = (OT::GSUBGPOS *)&this->format.v.v[v6];
  else
    v7 = &stru_2B12BF0;
  codepoint = buffer->info[idx].codepoint;
  v9 = 0;
  v10 = (unsigned __int16)__ROL2__(*(_WORD *)&v7->version.major, 8);
  if ( (unsigned __int16)v10 == 2 )
  {
    v13 = (v7->version.minor.v.v[0] << 8) | v7->version.minor.v.v[1];
LABEL_14:
    v16 = v13 - 1;
    do
    {
      if ( v9 >= v13 )
        goto LABEL_22;
      v17 = v16 + v9;
      v18 = (v16 + v9) / 2;
      if ( ((v7->scriptList.v.v[6 * v18] << 8) | (unsigned int)v7->scriptList.v.v[6 * v18 + 1]) > codepoint )
      {
        v13 = (v16 + v9) / 2;
        goto LABEL_14;
      }
      v9 = v18 + 1;
    }
    while ( ((v7->featureList.v.v[6 * v18] << 8) | (unsigned int)v7->featureList.v.v[6 * v18 + 1]) < codepoint );
    if ( (unsigned int)(v17 + 3) < 2 )
      goto LABEL_22;
    v19 = (unsigned __int8 *)(((v7->version.minor.v.v[0] << 8) | (unsigned int)v7->version.minor.v.v[1]) <= v18
                            ? &unk_5E68B4
                            : &v7->scriptList + 3 * (unsigned int)v18);
    buffer = c->buffer;
    if ( codepoint + ((v19[4] << 8) | v19[5]) - ((*v19 << 8) | v19[1]) == -1 )
      goto LABEL_22;
  }
  else
  {
    if ( v10 != 1 )
      return v9;
    v11 = (v7->version.minor.v.v[0] << 8) | v7->version.minor.v.v[1];
    v12 = 0;
    do
    {
      while ( 1 )
      {
        if ( v12 >= v11 )
          goto LABEL_22;
        v14 = (v11 - 1 + v12) / 2;
        v15 = codepoint - ((v7->scriptList.v.v[2 * v14] << 8) | v7->scriptList.v.v[2 * v14 + 1]);
        if ( v15 >= 0 )
          break;
        v11 = (v11 - 1 + v12) / 2;
      }
      v12 = v14 + 1;
    }
    while ( v15 );
    if ( v14 == -1 )
      goto LABEL_22;
  }
  v62 = buffer;
  c->iter_input.idx = idx;
  c->iter_input.num_items = 1;
  v20 = c->iter_input.c;
  v21 = v20->buffer;
  len = v21->len;
  v61 = c;
  c->iter_input.end = len;
  if ( v21->idx == (_DWORD)idx )
    v23 = v21->info[idx].var1.u8[3];
  else
    v23 = 0;
  v24 = c;
  c->iter_input.matcher.syllable = v23;
  if ( (int)idx + 1 >= len )
    goto LABEL_22;
  while ( 1 )
  {
    v25 = (unsigned int)(idx + 1);
    v24->iter_input.idx = v25;
    info = v21->info;
    v27 = v25;
    v28 = &info[v25];
    v29 = OT::hb_apply_context_t::matcher_t::may_skip(&c->iter_input.matcher, v20, v28);
    v24 = c;
    if ( v29 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_YES )
      goto LABEL_42;
    v30 = v29;
    if ( (info[v27].mask & c->iter_input.matcher.mask) == 0
      || (match_glyph_data = c->iter_input.match_glyph_data, (syllable = c->iter_input.matcher.syllable) != 0)
      && syllable != info[v27].var1.u8[3] )
    {
      if ( v30 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
        goto LABEL_22;
      goto LABEL_42;
    }
    match_func = c->iter_input.matcher.match_func;
    if ( match_func )
      break;
    if ( v30 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
      goto LABEL_46;
LABEL_42:
    LODWORD(idx) = v24->iter_input.idx;
    if ( (unsigned int)(idx + v24->iter_input.num_items) >= v24->iter_input.end )
      goto LABEL_22;
    v20 = v24->iter_input.c;
    v21 = v20->buffer;
  }
  if ( !match_func(v28->codepoint, match_glyph_data, c->iter_input.matcher.match_data) )
  {
    v24 = c;
    if ( v30 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
      goto LABEL_22;
    goto LABEL_42;
  }
  v24 = c;
  match_glyph_data = c->iter_input.match_glyph_data;
LABEL_46:
  --v24->iter_input.num_items;
  v24->iter_input.match_glyph_data = match_glyph_data + 1;
  v63 = this->valueFormat2.v.v[0];
  v66 = this->valueFormat2.v.v[1];
  if ( _byteswap_ushort(*(_WORD *)&this->classDef1) )
    v34 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->classDef1.v.v[0] << 8) | this->classDef1.v.v[1]];
  else
    v34 = &stru_2B12BF0;
  v35 = v62->info;
  v36 = v35[v62->idx].codepoint;
  v37 = (unsigned __int16)__ROL2__(*(_WORD *)&v34->version.major, 8);
  if ( (unsigned __int16)v37 == 2 )
  {
    v40 = 0;
    v41 = (v34->version.minor.v.v[0] << 8) | v34->version.minor.v.v[1];
LABEL_54:
    v42 = v41 - 1;
    while ( 1 )
    {
      v38 = 0;
      if ( v40 >= v41 )
        break;
      v43 = v42 + v40;
      v44 = (v42 + v40) / 2;
      if ( ((v34->scriptList.v.v[6 * v44] << 8) | (unsigned int)v34->scriptList.v.v[6 * v44 + 1]) > v36 )
      {
        v41 = (v42 + v40) / 2;
        goto LABEL_54;
      }
      v40 = v44 + 1;
      if ( ((v34->featureList.v.v[6 * v44] << 8) | (unsigned int)v34->featureList.v.v[6 * v44 + 1]) >= v36 )
      {
        if ( (unsigned int)(v43 + 3) >= 2 )
        {
          if ( ((v34->version.minor.v.v[0] << 8) | (unsigned int)v34->version.minor.v.v[1]) <= v44 )
            v58 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
          else
            v58 = &v34->scriptList + 3 * (unsigned int)v44;
          v38 = (v58[2].v.v[0] << 8) | v58[2].v.v[1];
        }
        break;
      }
    }
  }
  else
  {
    v38 = 0;
    if ( v37 == 1 )
    {
      v39 = v36 - ((v34->version.minor.v.v[0] << 8) | v34->version.minor.v.v[1]);
      if ( v39 < ((v34->scriptList.v.v[0] << 8) | (unsigned int)v34->scriptList.v.v[1]) )
        v38 = (v34->featureList.v.v[2 * v39] << 8) | v34->featureList.v.v[2 * v39 + 1];
    }
  }
  if ( _byteswap_ushort(*(_WORD *)&this->classDef2) )
    v45 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->classDef2.v.v[0] << 8) | this->classDef2.v.v[1]];
  else
    v45 = &stru_2B12BF0;
  v46 = v35[v61->iter_input.idx].codepoint;
  v47 = (unsigned __int16)__ROL2__(*(_WORD *)&v45->version.major, 8);
  if ( (unsigned __int16)v47 == 2 )
  {
    v50 = 0;
    v51 = (v45->version.minor.v.v[0] << 8) | v45->version.minor.v.v[1];
LABEL_67:
    v52 = v51 - 1;
    while ( 1 )
    {
      v48 = 0;
      if ( v50 >= v51 )
        break;
      v53 = v52 + v50;
      v54 = (v52 + v50) / 2;
      if ( ((v45->scriptList.v.v[6 * v54] << 8) | (unsigned int)v45->scriptList.v.v[6 * v54 + 1]) > v46 )
      {
        v51 = (v52 + v50) / 2;
        goto LABEL_67;
      }
      v50 = v54 + 1;
      if ( ((v45->featureList.v.v[6 * v54] << 8) | (unsigned int)v45->featureList.v.v[6 * v54 + 1]) >= v46 )
      {
        if ( (unsigned int)(v53 + 3) >= 2 )
        {
          if ( ((v45->version.minor.v.v[0] << 8) | (unsigned int)v45->version.minor.v.v[1]) <= v54 )
            v59 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
          else
            v59 = &v45->scriptList + 3 * (unsigned int)v54;
          v48 = (v59[2].v.v[0] << 8) | v59[2].v.v[1];
        }
        break;
      }
    }
  }
  else
  {
    v48 = 0;
    if ( v47 == 1 )
    {
      v49 = v46 - ((v45->version.minor.v.v[0] << 8) | v45->version.minor.v.v[1]);
      if ( v49 < ((v45->scriptList.v.v[0] << 8) | (unsigned int)v45->scriptList.v.v[1]) )
        v48 = (v45->featureList.v.v[2 * v49] << 8) | v45->featureList.v.v[2 * v49 + 1];
    }
  }
  if ( v38 >= ((this->class1Count.v.v[0] << 8) | (unsigned int)this->class1Count.v.v[1])
    || (v55 = (this->class2Count.v.v[0] << 8) | this->class2Count.v.v[1], v48 >= v55) )
  {
LABEL_22:
    LOBYTE(v9) = 0;
    return v9;
  }
  v64 = this->valueFormat1.v.v[0];
  v65 = this->valueFormat1.v.v[1];
  v56 = (16843009
       * ((((v65 + (v64 << 8) - (((unsigned int)(v65 + (v64 << 8)) >> 1) & 0x5555)) & 0x33333333)
         + (((v65 + (v64 << 8) - (((unsigned int)(v65 + (v64 << 8)) >> 1) & 0x5555)) >> 2) & 0x33333333)
         + ((((v65 + (v64 << 8) - (((unsigned int)(v65 + (v64 << 8)) >> 1) & 0x5555)) & 0x33333333)
           + (((v65 + (v64 << 8) - (((unsigned int)(v65 + (v64 << 8)) >> 1) & 0x5555)) >> 2) & 0x33333333)) >> 4))
        & 0xF0F0F0F)) >> 24;
  v57 = &this->format
      + (v56
       + ((16843009
         * ((((v66 + (v63 << 8) - (((unsigned int)(v66 + (v63 << 8)) >> 1) & 0x5555)) & 0x33333333)
           + (((v66 + (v63 << 8) - (((unsigned int)(v66 + (v63 << 8)) >> 1) & 0x5555)) >> 2) & 0x33333333)
           + ((((v66 + (v63 << 8) - (((unsigned int)(v66 + (v63 << 8)) >> 1) & 0x5555)) & 0x33333333)
             + (((v66 + (v63 << 8) - (((unsigned int)(v66 + (v63 << 8)) >> 1) & 0x5555)) >> 2) & 0x33333333)) >> 4))
          & 0xF0F0F0F)) >> 24))
      * (v48 + v38 * v55);
  OT::ValueFormat::apply_value(&this->valueFormat1, v61, this, v57 + 8, &v62->pos[v62->idx]);
  OT::ValueFormat::apply_value(&this->valueFormat2, v61, this, &v57[v56 + 8], &v62->pos[v61->iter_input.idx]);
  v62->idx = v61->iter_input.idx - ((v66 + (v63 << 8) == 0) - 1);
  LOBYTE(v9) = 1;
  return v9;
}


// Address: 0x26f6000 | Name: _ZNK2OT17CursivePosFormat15applyEPNS_18hb_apply_context_tE
bool __fastcall OT::CursivePosFormat1::apply(const OT::CursivePosFormat1 *this, OT::hb_apply_context_t *c)
{
  hb_buffer_t *buffer; // r12
  __int64 idx; // r8
  __int64 v5; // r11
  OT::GSUBGPOS *v7; // rsi
  unsigned int codepoint; // r14d
  int v9; // ecx
  int v10; // r10d
  int v11; // ebx
  int v12; // ebx
  int v13; // r10d
  signed int v14; // edi
  int v15; // edx
  int v16; // r11d
  int v17; // ecx
  signed int v18; // ebp
  unsigned __int8 *v19; // rcx
  OT::GSUBGPOS *v20; // rbp
  OT::hb_apply_context_t *v21; // rsi
  hb_buffer_t *v22; // rcx
  unsigned int len; // edx
  uint8_t v24; // di
  __int64 v25; // r8
  hb_glyph_info_t *info; // r12
  __int64 v27; // r14
  const hb_glyph_info_t *v28; // rbx
  OT::hb_apply_context_t::matcher_t::may_skip_t v29; // eax
  OT::hb_apply_context_t::matcher_t::may_skip_t v30; // ebp
  const OT::USHORT *match_glyph_data; // rsi
  uint8_t syllable; // al
  OT::hb_apply_context_t::matcher_t::match_func_t match_func; // rax
  __int64 v34; // r14
  OT::GSUBGPOS *v35; // rdx
  hb_glyph_info_t *v36; // r8
  unsigned int v37; // r11d
  int v38; // eax
  int v39; // edi
  int v40; // ebp
  int v41; // ebp
  int v42; // r10d
  unsigned int v43; // esi
  int v44; // ecx
  int v45; // r14d
  int v46; // ebx
  signed int v47; // edi
  unsigned __int8 *v48; // rax
  unsigned __int16 *v49; // rbp
  __int64 v50; // rdx
  const OT::Anchor *v51; // rbx
  const OT::Anchor *v52; // rdi
  __int64 v53; // r12
  __int64 v54; // r15
  hb_glyph_position_t *pos; // r14
  hb_direction_t direction; // edx
  int v57; // ecx
  int v59; // ecx
  int v60; // ecx
  hb_position_t v61; // ecx
  int v62; // r12d
  int v63; // ebp
  unsigned int v64; // ebx
  unsigned int v65; // r15d
  __int64 v66; // rax
  hb_buffer_t *v67; // [rsp+0h] [rbp-68h]
  hb_position_t y; // [rsp+8h] [rbp-60h] BYREF
  hb_position_t x; // [rsp+Ch] [rbp-5Ch] BYREF
  hb_position_t v70; // [rsp+10h] [rbp-58h] BYREF
  hb_position_t v71; // [rsp+14h] [rbp-54h] BYREF
  unsigned int new_parent[2]; // [rsp+18h] [rbp-50h]
  OT::GSUBGPOS *v73; // [rsp+20h] [rbp-48h]
  unsigned int v74[2]; // [rsp+28h] [rbp-40h]
  __int64 v75; // [rsp+30h] [rbp-38h]

  buffer = c->buffer;
  idx = buffer->idx;
  v5 = idx;
  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v7 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]];
  else
    v7 = &stru_2B12BF0;
  codepoint = buffer->info[idx].codepoint;
  v9 = (unsigned __int16)__ROL2__(*(_WORD *)&v7->version.major, 8);
  if ( (unsigned __int16)v9 == 2 )
  {
    v12 = 0;
    v13 = (v7->version.minor.v.v[0] << 8) | v7->version.minor.v.v[1];
LABEL_14:
    v16 = v13 - 1;
    do
    {
      if ( v12 >= v13 )
      {
        v14 = -1;
        v5 = idx;
        goto LABEL_23;
      }
      v17 = v16 + v12;
      v18 = (v16 + v12) / 2;
      if ( ((v7->scriptList.v.v[6 * v18] << 8) | (unsigned int)v7->scriptList.v.v[6 * v18 + 1]) > codepoint )
      {
        v13 = (v16 + v12) / 2;
        goto LABEL_14;
      }
      v12 = v18 + 1;
    }
    while ( ((v7->featureList.v.v[6 * v18] << 8) | (unsigned int)v7->featureList.v.v[6 * v18 + 1]) < codepoint );
    v14 = -1;
    v5 = idx;
    if ( (unsigned int)(v17 + 3) >= 2 )
    {
      if ( ((v7->version.minor.v.v[0] << 8) | (unsigned int)v7->version.minor.v.v[1]) <= v18 )
        v19 = (unsigned __int8 *)&unk_5E68B4;
      else
        v19 = &v7->scriptList.v.v[6 * v18];
      v14 = codepoint + ((v19[4] << 8) | v19[5]) - ((*v19 << 8) | v19[1]);
    }
  }
  else
  {
    if ( v9 == 1 )
    {
      v10 = (v7->version.minor.v.v[0] << 8) | v7->version.minor.v.v[1];
      v11 = 0;
      while ( v11 < v10 )
      {
        v14 = (v10 - 1 + v11) / 2;
        v15 = codepoint - ((v7->scriptList.v.v[2 * v14] << 8) | v7->scriptList.v.v[2 * v14 + 1]);
        if ( v15 < 0 )
        {
          v10 = (v10 - 1 + v11) / 2;
        }
        else
        {
          v11 = v14 + 1;
          if ( !v15 )
            goto LABEL_23;
        }
      }
    }
    v14 = -1;
  }
LABEL_23:
  if ( ((this->entryExitRecord.len.v.v[0] << 8) | (unsigned int)this->entryExitRecord.len.v.v[1]) <= v14 )
    v20 = &stru_2B12BF0;
  else
    v20 = (OT::GSUBGPOS *)&this->entryExitRecord.array[v14];
  if ( !__ROL2__(*(_WORD *)&v20->version.minor, 8) )
    return 0;
  c->iter_input.idx = idx;
  c->iter_input.num_items = 1;
  v21 = c->iter_input.c;
  v22 = v21->buffer;
  len = v22->len;
  c->iter_input.end = len;
  v24 = v22->idx == (_DWORD)idx ? v22->info[v5].var1.u8[3] : 0;
  c->iter_input.matcher.syllable = v24;
  if ( (int)idx + 1 >= len )
    return 0;
  v73 = v20;
  *(_QWORD *)new_parent = this;
  v67 = buffer;
  while ( 1 )
  {
    v25 = (unsigned int)(idx + 1);
    c->iter_input.idx = v25;
    info = v22->info;
    v27 = v25;
    v28 = &info[v25];
    v29 = OT::hb_apply_context_t::matcher_t::may_skip(&c->iter_input.matcher, v21, v28);
    if ( v29 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_YES )
      goto LABEL_39;
    v30 = v29;
    if ( (info[v27].mask & c->iter_input.matcher.mask) == 0 )
      goto LABEL_38;
    match_glyph_data = c->iter_input.match_glyph_data;
    syllable = c->iter_input.matcher.syllable;
    if ( syllable )
    {
      if ( syllable != info[v27].var1.u8[3] )
        goto LABEL_38;
    }
    match_func = c->iter_input.matcher.match_func;
    if ( match_func )
      break;
    if ( v30 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
      goto LABEL_44;
LABEL_39:
    LODWORD(idx) = c->iter_input.idx;
    if ( (unsigned int)(idx + c->iter_input.num_items) >= c->iter_input.end )
      return 0;
    v21 = c->iter_input.c;
    v22 = v21->buffer;
  }
  if ( !match_func(v28->codepoint, match_glyph_data, c->iter_input.matcher.match_data) )
  {
LABEL_38:
    if ( v30 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
      return 0;
    goto LABEL_39;
  }
  match_glyph_data = c->iter_input.match_glyph_data;
LABEL_44:
  --c->iter_input.num_items;
  c->iter_input.match_glyph_data = match_glyph_data + 1;
  v34 = *(_QWORD *)new_parent;
  v35 = _byteswap_ushort(*(_WORD *)(*(_QWORD *)new_parent + 2LL))
      ? (OT::GSUBGPOS *)(*(_QWORD *)new_parent
                       + (((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)new_parent + 2LL) << 8)
                        | *(unsigned __int8 *)(*(_QWORD *)new_parent + 3LL)))
      : &stru_2B12BF0;
  v36 = v67->info;
  *(_QWORD *)v74 = c->iter_input.idx;
  v75 = 5LL * *(_QWORD *)v74;
  v37 = v36[*(_QWORD *)v74].codepoint;
  v38 = (unsigned __int16)__ROL2__(*(_WORD *)&v35->version.major, 8);
  if ( (unsigned __int16)v38 == 2 )
  {
    v41 = 0;
    v42 = (v35->version.minor.v.v[0] << 8) | v35->version.minor.v.v[1];
LABEL_57:
    v45 = v42 - 1;
    do
    {
      if ( v41 >= v42 )
      {
        v43 = -1;
        v34 = *(_QWORD *)new_parent;
        goto LABEL_66;
      }
      v46 = v45 + v41;
      v47 = (v45 + v41) / 2;
      if ( ((v35->scriptList.v.v[6 * v47] << 8) | (unsigned int)v35->scriptList.v.v[6 * v47 + 1]) > v37 )
      {
        v42 = (v45 + v41) / 2;
        goto LABEL_57;
      }
      v41 = v47 + 1;
    }
    while ( ((v35->featureList.v.v[6 * v47] << 8) | (unsigned int)v35->featureList.v.v[6 * v47 + 1]) < v37 );
    v43 = -1;
    v34 = *(_QWORD *)new_parent;
    if ( (unsigned int)(v46 + 3) >= 2 )
    {
      if ( ((v35->version.minor.v.v[0] << 8) | (unsigned int)v35->version.minor.v.v[1]) <= v47 )
        v48 = (unsigned __int8 *)&unk_5E68B4;
      else
        v48 = &v35->scriptList.v.v[6 * v47];
      v43 = v37 + ((v48[4] << 8) | v48[5]) - ((*v48 << 8) | v48[1]);
    }
  }
  else
  {
    if ( v38 == 1 )
    {
      v39 = (v35->version.minor.v.v[0] << 8) | v35->version.minor.v.v[1];
      v40 = 0;
      while ( v40 < v39 )
      {
        v43 = (v39 - 1 + v40) / 2;
        v44 = v37 - ((v35->scriptList.v.v[2 * v43] << 8) | v35->scriptList.v.v[2 * v43 + 1]);
        if ( v44 < 0 )
        {
          v39 = (v39 - 1 + v40) / 2;
        }
        else
        {
          v40 = v43 + 1;
          if ( !v44 )
            goto LABEL_66;
        }
      }
    }
    v43 = -1;
  }
LABEL_66:
  v49 = ((*(unsigned __int8 *)(v34 + 4) << 8) | (unsigned int)*(unsigned __int8 *)(v34 + 5)) <= v43
      ? (unsigned __int16 *)&stru_2B12BF0
      : (unsigned __int16 *)(v34 + 4LL * v43 + 6);
  if ( !__ROL2__(*v49, 8) )
    return 0;
  v50 = v67->idx;
  v51 = (const OT::Anchor *)&stru_2B12BF0;
  v52 = (const OT::Anchor *)&stru_2B12BF0;
  if ( _byteswap_ushort(*(_WORD *)&v73->version.minor) )
    v52 = (const OT::Anchor *)(v34 + (((unsigned __int64)v73->version.minor.v.v[0] << 8) | v73->version.minor.v.v[1]));
  *(_QWORD *)new_parent = v67->idx;
  v53 = v50;
  OT::Anchor::get_anchor(v52, c, v36[v50].codepoint, &x, &y);
  v54 = v75;
  if ( _byteswap_ushort(*v49) )
    v51 = (const OT::Anchor *)((((unsigned __int64)*(unsigned __int8 *)v49 << 8) | *((unsigned __int8 *)v49 + 1)) + v34);
  OT::Anchor::get_anchor(v51, c, v67->info[(unsigned __int64)v75 / 5].codepoint, &v71, &v70);
  pos = v67->pos;
  direction = c->direction;
  switch ( direction )
  {
    case HB_DIRECTION_LTR:
      pos[v53].x_advance = x + pos[v53].x_offset;
      v57 = -v71;
      *(&pos->x_advance + v54) -= *(&pos->x_offset + v54) + v71;
      *(&pos->x_offset + v54) = v57;
      break;
    case HB_DIRECTION_RTL:
      v59 = -x;
      pos[v53].x_advance -= pos[v53].x_offset + x;
      pos[v53].x_offset = v59;
      *(&pos->x_advance + v54) = v71 + *(&pos->x_offset + v54);
      break;
    case HB_DIRECTION_TTB:
      pos[v53].y_advance = y + pos[v53].y_offset;
      v60 = -v70;
      *(&pos->y_advance + v54) -= *(&pos->y_offset + v54) + v70;
      *(&pos->y_offset + v54) = v60;
      break;
    case HB_DIRECTION_BTT:
      v61 = y;
      pos[v53].y_advance -= pos[v53].y_offset + y;
      pos[v53].y_offset = -v61;
      *(&pos->y_advance + v54) = v70;
      break;
    default:
      break;
  }
  v62 = v71 - x;
  v63 = v70 - y;
  if ( (c->lookup_props & 1) != 0 )
  {
    v73 = *(OT::GSUBGPOS **)new_parent;
    v64 = new_parent[0];
    v65 = v74[0];
  }
  else
  {
    v62 = x - v71;
    v63 = y - v70;
    v73 = *(OT::GSUBGPOS **)v74;
    v64 = v74[0];
    v65 = new_parent[0];
  }
  OT::reverse_cursive_minor_offset(pos, v64, direction, v65);
  v66 = (__int64)v73;
  pos[v66].var.u8[2] = 2;
  pos[v66].var.u16[0] = v65 - v64;
  LOBYTE(v67->scratch_flags) |= 8u;
  if ( (c->direction & 0xFFFFFFFE) == 4 )
    pos[v66].y_offset = v63;
  else
    pos[v66].x_offset = v62;
  v67->idx = v74[0];
  return 1;
}


// Address: 0x26f66d0 | Name: _ZNK2OT6Anchor10get_anchorEPNS_18hb_apply_context_tEjPiS3_
void __fastcall OT::Anchor::get_anchor(
        const OT::Anchor *this,
        OT::hb_apply_context_t *c,
        hb_codepoint_t glyph_id,
        hb_position_t *x,
        hb_position_t *y)
{
  int v7; // eax
  hb_font_t *font; // r13
  unsigned __int64 v9; // rbp
  __int64 x_scale; // rax
  hb_face_t *face; // r12
  signed int upem; // ecx
  unsigned __int64 v13; // rbp
  __int64 y_scale; // r15
  hb_face_t *v15; // rbx
  signed int v16; // ecx
  __int64 v17; // [rsp+0h] [rbp-38h]

  *y = 0;
  *x = 0;
  v7 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v7 == 3 )
  {
    OT::AnchorFormat3::get_anchor((const OT::AnchorFormat3 *)this, c, glyph_id, x, y);
  }
  else if ( v7 == 2 )
  {
    OT::AnchorFormat2::get_anchor((const OT::AnchorFormat2 *)this, c, glyph_id, x, y);
  }
  else if ( v7 == 1 )
  {
    font = c->font;
    v9 = this->u.format1.xCoordinate.v.v[1] | (unsigned __int64)(__int16)(this->u.format1.xCoordinate.v.v[0] << 8);
    x_scale = font->x_scale;
    face = font->face;
    upem = face->upem;
    if ( !upem )
    {
      v17 = font->x_scale;
      hb_face_t::load_upem(font->face);
      x_scale = v17;
      upem = face->upem;
    }
    *x = (__int64)(x_scale * v9 + upem / (4 * (((x_scale * v9) & 0x8000000000000000LL) == 0LL) - 2)) / upem;
    v13 = this->u.format1.yCoordinate.v.v[1] | (unsigned __int64)(__int16)(this->u.format1.yCoordinate.v.v[0] << 8);
    y_scale = font->y_scale;
    v15 = font->face;
    v16 = v15->upem;
    if ( !v16 )
    {
      hb_face_t::load_upem(font->face);
      v16 = v15->upem;
    }
    *y = (__int64)(y_scale * v13 + v16 / (4 * (((y_scale * v13) & 0x8000000000000000LL) == 0LL) - 2)) / v16;
  }
}


// Address: 0x26f6830 | Name: _ZNK2OT13AnchorFormat210get_anchorEPNS_18hb_apply_context_tEjPiS3_
void __fastcall OT::AnchorFormat2::get_anchor(
        const OT::AnchorFormat2 *this,
        OT::hb_apply_context_t *c,
        hb_codepoint_t glyph_id,
        hb_position_t *x,
        hb_position_t *y)
{
  hb_font_t *font; // rbx
  unsigned int x_ppem; // ebp
  unsigned int y_ppem; // r14d
  hb_position_t *v9; // r13
  hb_position_t *v10; // r12
  hb_bool_t glyph_contour_point_for_origin; // eax
  bool v12; // r9
  __int64 v13; // rax
  unsigned __int64 v14; // r12
  __int64 x_scale; // rbp
  hb_face_t *face; // r13
  signed int upem; // edi
  __int64 v18; // rax
  unsigned __int64 v19; // rbp
  __int64 y_scale; // r14
  const hb_face_t *v21; // rbx
  signed int v22; // ecx
  const hb_face_t *v23; // rdi
  hb_position_t *v24; // r15
  bool v25; // [rsp+Ch] [rbp-4Ch]
  hb_position_t v26; // [rsp+10h] [rbp-48h] BYREF
  hb_position_t v27; // [rsp+14h] [rbp-44h] BYREF
  hb_position_t *v28; // [rsp+18h] [rbp-40h]
  hb_position_t *v29; // [rsp+20h] [rbp-38h]

  font = c->font;
  x_ppem = font->x_ppem;
  y_ppem = font->y_ppem;
  if ( *(_QWORD *)&font->x_ppem )
  {
    v9 = x;
    v10 = y;
    glyph_contour_point_for_origin = hb_font_t::get_glyph_contour_point_for_origin(
                                       font,
                                       glyph_id,
                                       (this->anchorPoint.v.v[0] << 8) | this->anchorPoint.v.v[1],
                                       HB_DIRECTION_LTR,
                                       &v27,
                                       &v26);
    v12 = glyph_contour_point_for_origin != 0;
    if ( x_ppem )
    {
      y = v10;
      x = v9;
      if ( glyph_contour_point_for_origin )
      {
        v12 = 1;
        LODWORD(v13) = v27;
        goto LABEL_10;
      }
    }
    else
    {
      y = v10;
      x = v9;
    }
  }
  else
  {
    v12 = 0;
  }
  v14 = this->xCoordinate.v.v[1] | (unsigned __int64)(__int16)(this->xCoordinate.v.v[0] << 8);
  x_scale = font->x_scale;
  face = font->face;
  upem = face->upem;
  if ( !upem )
  {
    v23 = font->face;
    v29 = y;
    v28 = x;
    v25 = v12;
    hb_face_t::load_upem(v23);
    v12 = v25;
    x = v28;
    y = v29;
    upem = face->upem;
  }
  v13 = (__int64)(x_scale * v14 + upem / (4 * (((x_scale * v14) & 0x8000000000000000LL) == 0LL) - 2)) / upem;
LABEL_10:
  *x = v13;
  if ( y_ppem && v12 )
  {
    LODWORD(v18) = v26;
  }
  else
  {
    v19 = this->yCoordinate.v.v[1] | (unsigned __int64)(__int16)(this->yCoordinate.v.v[0] << 8);
    y_scale = font->y_scale;
    v21 = font->face;
    v22 = v21->upem;
    if ( !v22 )
    {
      v24 = y;
      hb_face_t::load_upem(v21);
      y = v24;
      v22 = v21->upem;
    }
    v18 = (__int64)(y_scale * v19 + v22 / (4 * (((y_scale * v19) & 0x8000000000000000LL) == 0LL) - 2)) / v22;
  }
  *y = v18;
}


// Address: 0x26f69b0 | Name: _ZNK2OT13AnchorFormat310get_anchorEPNS_18hb_apply_context_tEjPiS3_
void __fastcall OT::AnchorFormat3::get_anchor(
        const OT::AnchorFormat3 *this,
        OT::hb_apply_context_t *c,
        hb_codepoint_t glyph_id,
        hb_position_t *x,
        hb_position_t *y)
{
  hb_font_t *font; // r12
  unsigned __int64 v7; // r14
  __int64 x_scale; // r13
  hb_face_t *face; // rbp
  signed int upem; // edi
  unsigned __int64 v11; // rbp
  __int64 y_scale; // r13
  hb_face_t *v13; // r14
  signed int v14; // edi
  const OT::Device *v15; // rdi
  const OT::Device *v16; // rbx
  hb_position_t *v17; // [rsp+8h] [rbp-40h]
  hb_position_t *v18; // [rsp+8h] [rbp-40h]

  font = c->font;
  v7 = this->xCoordinate.v.v[1] | (unsigned __int64)(__int16)(this->xCoordinate.v.v[0] << 8);
  x_scale = font->x_scale;
  face = font->face;
  upem = face->upem;
  if ( !upem )
  {
    v17 = x;
    hb_face_t::load_upem(font->face);
    x = v17;
    upem = face->upem;
  }
  *x = (__int64)(x_scale * v7 + upem / (4 * (((x_scale * v7) & 0x8000000000000000LL) == 0LL) - 2)) / upem;
  v11 = this->yCoordinate.v.v[1] | (unsigned __int64)(__int16)(this->yCoordinate.v.v[0] << 8);
  y_scale = font->y_scale;
  v13 = font->face;
  v14 = v13->upem;
  if ( !v14 )
  {
    v18 = x;
    hb_face_t::load_upem(font->face);
    x = v18;
    v14 = v13->upem;
  }
  *y = (__int64)(y_scale * v11 + v14 / (4 * (((y_scale * v11) & 0x8000000000000000LL) == 0LL) - 2)) / v14;
  if ( font->x_ppem || font->num_coords )
  {
    if ( _byteswap_ushort(*(_WORD *)&this->xDeviceTable) )
      v15 = (const OT::Device *)&this->format.v.v[((unsigned __int64)this->xDeviceTable.v.v[0] << 8)
                                                | this->xDeviceTable.v.v[1]];
    else
      v15 = (const OT::Device *)&stru_2B12BF0;
    *x += OT::Device::get_x_delta(v15, font, c->var_store);
  }
  if ( font->y_ppem || font->num_coords )
  {
    if ( _byteswap_ushort(*(_WORD *)&this->yDeviceTable) )
      v16 = (const OT::Device *)&this->format.v.v[((unsigned __int64)this->yDeviceTable.v.v[0] << 8)
                                                | this->yDeviceTable.v.v[1]];
    else
      v16 = (const OT::Device *)&stru_2B12BF0;
    *y += OT::Device::get_y_delta(v16, font, c->var_store);
  }
}


// Address: 0x26f6b40 | Name: _ZNK2OT18MarkBasePosFormat15applyEPNS_18hb_apply_context_tE
bool __fastcall OT::MarkBasePosFormat1::apply(const OT::MarkBasePosFormat1 *this, OT::hb_apply_context_t *c)
{
  hb_buffer_t *buffer; // r12
  OT::GSUBGPOS *v4; // r10
  unsigned int codepoint; // r13d
  int v6; // eax
  int v7; // edi
  int v8; // ebp
  int v9; // ebx
  int v10; // r11d
  signed int v11; // ebx
  int v12; // ecx
  int v13; // ecx
  int v14; // edi
  signed int v15; // ebp
  unsigned __int8 *v16; // rax
  hb_buffer_t *v18; // rax
  uint8_t v19; // al
  __int64 v20; // rcx
  OT::hb_apply_context_t *v21; // rsi
  hb_glyph_info_t *out_info; // r13
  __int64 v23; // r14
  OT::hb_apply_context_t::matcher_t::may_skip_t v24; // eax
  const OT::USHORT *match_glyph_data; // rsi
  uint8_t syllable; // cl
  OT::hb_apply_context_t::matcher_t::match_func_t match_func; // rcx
  OT::hb_apply_context_t::matcher_t::may_skip_t v28; // r14d
  __int64 v29; // rdi
  unsigned int num_items; // edx
  hb_glyph_info_t *info; // r8
  uint8_t v32; // al
  unsigned int glyph_pos; // r10d
  OT::GSUBGPOS *v34; // r14
  unsigned int v35; // r12d
  int v36; // eax
  int v37; // r9d
  int v38; // ebp
  int v39; // ebp
  int v40; // r9d
  signed int v41; // ecx
  int v42; // edx
  int v43; // r11d
  int v44; // edi
  signed int v45; // eax
  unsigned __int8 *v46; // rax
  const OT::AnchorMatrix *v47; // r8
  const OT::MarkArray *v48; // rdi
  __int64 idx; // [rsp+18h] [rbp-40h]
  const hb_glyph_info_t *v51; // [rsp+18h] [rbp-40h]
  const OT::hb_apply_context_t::matcher_t *p_matcher; // [rsp+20h] [rbp-38h]

  buffer = c->buffer;
  idx = buffer->idx;
  if ( _byteswap_ushort(*(_WORD *)&this->markCoverage) )
    v4 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->markCoverage.v.v[0] << 8)
                                         | this->markCoverage.v.v[1]];
  else
    v4 = &stru_2B12BF0;
  codepoint = buffer->info[idx].codepoint;
  v6 = (unsigned __int16)__ROL2__(*(_WORD *)&v4->version.major, 8);
  if ( (unsigned __int16)v6 == 2 )
  {
    v9 = 0;
    v10 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
LABEL_14:
    v13 = v10 - 1;
    do
    {
      if ( v9 >= v10 )
        return 0;
      v14 = v13 + v9;
      v15 = (v13 + v9) / 2;
      if ( ((v4->scriptList.v.v[6 * v15] << 8) | (unsigned int)v4->scriptList.v.v[6 * v15 + 1]) > codepoint )
      {
        v10 = (v13 + v9) / 2;
        goto LABEL_14;
      }
      v9 = v15 + 1;
    }
    while ( ((v4->featureList.v.v[6 * v15] << 8) | (unsigned int)v4->featureList.v.v[6 * v15 + 1]) < codepoint );
    if ( (unsigned int)(v14 + 3) < 2 )
      return 0;
    v16 = (unsigned __int8 *)(((v4->version.minor.v.v[0] << 8) | (unsigned int)v4->version.minor.v.v[1]) <= v15
                            ? &unk_5E68B4
                            : &v4->scriptList + 3 * (unsigned int)v15);
    v11 = codepoint + ((v16[4] << 8) | v16[5]) - ((*v16 << 8) | v16[1]);
    if ( v11 == -1 )
      return 0;
  }
  else
  {
    if ( v6 != 1 )
      return 0;
    v7 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
    v8 = 0;
    do
    {
      while ( 1 )
      {
        if ( v8 >= v7 )
          return 0;
        v11 = (v7 - 1 + v8) / 2;
        v12 = codepoint - ((v4->scriptList.v.v[2 * v11] << 8) | v4->scriptList.v.v[2 * v11 + 1]);
        if ( v12 >= 0 )
          break;
        v7 = (v7 - 1 + v8) / 2;
      }
      v8 = v11 + 1;
    }
    while ( v12 );
    if ( v11 == -1 )
      return 0;
  }
  c->iter_input.idx = idx;
  c->iter_input.num_items = 1;
  v18 = c->iter_input.c->buffer;
  c->iter_input.end = v18->len;
  if ( v18->idx == (_DWORD)idx )
    v19 = v18->info[idx].var1.u8[3];
  else
    v19 = 0;
  c->iter_input.matcher.syllable = v19;
  c->iter_input.matcher.lookup_props = 8;
  if ( !(_DWORD)idx )
    return 0;
  p_matcher = &c->iter_input.matcher;
  while ( 1 )
  {
    while ( 1 )
    {
      v20 = (unsigned int)(idx - 1);
      c->iter_input.idx = v20;
      v21 = c->iter_input.c;
      out_info = v21->buffer->out_info;
      v23 = v20;
      v51 = &out_info[v20];
      v24 = OT::hb_apply_context_t::matcher_t::may_skip(p_matcher, v21, v51);
      if ( v24 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_YES )
        goto LABEL_37;
      if ( (out_info[v23].mask & c->iter_input.matcher.mask) == 0
        || (match_glyph_data = c->iter_input.match_glyph_data, (syllable = c->iter_input.matcher.syllable) != 0)
        && syllable != out_info[v23].var1.u8[3] )
      {
        if ( v24 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
          return 0;
        goto LABEL_37;
      }
      match_func = c->iter_input.matcher.match_func;
      if ( match_func )
        break;
      if ( v24 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
        goto LABEL_40;
LABEL_37:
      LODWORD(idx) = c->iter_input.idx;
      if ( (unsigned int)idx < c->iter_input.num_items )
        return 0;
    }
    v28 = v24;
    if ( !match_func(v51->codepoint, match_glyph_data, c->iter_input.matcher.match_data) )
    {
      if ( v28 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
        return 0;
      goto LABEL_37;
    }
    match_glyph_data = c->iter_input.match_glyph_data;
LABEL_40:
    v29 = c->iter_input.idx;
    num_items = c->iter_input.num_items;
    c->iter_input.num_items = num_items - 1;
    c->iter_input.match_glyph_data = match_glyph_data + 1;
    info = buffer->info;
    v32 = info[v29].var1.u8[2];
    if ( (v32 & 0xF) == 0 || (v32 & 0x10) != 0 )
      break;
    c->iter_input.num_items = num_items;
    c->iter_input.match_glyph_data = match_glyph_data;
    LODWORD(idx) = v29;
    if ( (unsigned int)v29 < num_items )
      return 0;
  }
  glyph_pos = v29;
  if ( _byteswap_ushort(*(_WORD *)&this->baseCoverage) )
    v34 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->baseCoverage.v.v[0] << 8)
                                          | this->baseCoverage.v.v[1]];
  else
    v34 = &stru_2B12BF0;
  v35 = info[v29].codepoint;
  v36 = (unsigned __int16)__ROL2__(*(_WORD *)&v34->version.major, 8);
  if ( (unsigned __int16)v36 == 2 )
  {
    v39 = 0;
    v40 = (v34->version.minor.v.v[0] << 8) | v34->version.minor.v.v[1];
LABEL_59:
    v43 = v40 - 1;
    while ( v39 < v40 )
    {
      v44 = v43 + v39;
      v45 = (v43 + v39) / 2;
      if ( ((v34->scriptList.v.v[6 * v45] << 8) | (unsigned int)v34->scriptList.v.v[6 * v45 + 1]) > v35 )
      {
        v40 = (v43 + v39) / 2;
        goto LABEL_59;
      }
      v39 = v45 + 1;
      if ( ((v34->featureList.v.v[6 * v45] << 8) | (unsigned int)v34->featureList.v.v[6 * v45 + 1]) >= v35 )
      {
        if ( (unsigned int)(v44 + 3) >= 2 )
        {
          v46 = (unsigned __int8 *)(((v34->version.minor.v.v[0] << 8) | (unsigned int)v34->version.minor.v.v[1]) <= v45
                                  ? &unk_5E68B4
                                  : &v34->scriptList + 3 * (unsigned int)v45);
          v41 = v35 + ((v46[4] << 8) | v46[5]) - ((*v46 << 8) | v46[1]);
LABEL_67:
          if ( v41 != -1 )
          {
            v47 = (const OT::AnchorMatrix *)&stru_2B12BF0;
            v48 = (const OT::MarkArray *)&stru_2B12BF0;
            if ( _byteswap_ushort(*(_WORD *)&this->markArray) )
              v48 = (const OT::MarkArray *)&this->format.v.v[((unsigned __int64)this->markArray.v.v[0] << 8)
                                                           | this->markArray.v.v[1]];
            if ( _byteswap_ushort(*(_WORD *)&this->baseArray) )
              v47 = (const OT::AnchorMatrix *)&this->format.v.v[((unsigned __int64)this->baseArray.v.v[0] << 8)
                                                              | this->baseArray.v.v[1]];
            return OT::MarkArray::apply(
                     v48,
                     c,
                     v11,
                     v41,
                     v47,
                     (this->classCount.v.v[0] << 8) | this->classCount.v.v[1],
                     glyph_pos);
          }
        }
        return 0;
      }
    }
  }
  else if ( v36 == 1 )
  {
    v37 = (v34->version.minor.v.v[0] << 8) | v34->version.minor.v.v[1];
    v38 = 0;
    while ( v38 < v37 )
    {
      v41 = (v37 - 1 + v38) / 2;
      v42 = v35 - ((v34->scriptList.v.v[2 * v41] << 8) | v34->scriptList.v.v[2 * v41 + 1]);
      if ( v42 < 0 )
      {
        v37 = (v37 - 1 + v38) / 2;
      }
      else
      {
        v38 = v41 + 1;
        if ( !v42 )
          goto LABEL_67;
      }
    }
  }
  return 0;
}


// Address: 0x26f7050 | Name: _ZNK2OT9MarkArray5applyEPNS_18hb_apply_context_tEjjRKNS_12AnchorMatrixEjj
char __fastcall OT::MarkArray::apply(
        const OT::MarkArray *this,
        OT::hb_apply_context_t *c,
        unsigned int mark_index,
        unsigned int glyph_index,
        const OT::AnchorMatrix *anchors,
        unsigned int class_count,
        unsigned int glyph_pos)
{
  hb_buffer_t *buffer; // r15
  OT::GSUBGPOS *v8; // rax
  unsigned int v9; // edx
  unsigned __int64 v10; // rax
  const OT::Anchor *v11; // rdi
  char result; // al
  const OT::Anchor *v13; // rbx
  hb_glyph_position_t *pos; // rax
  __int64 idx; // rcx
  hb_position_t v16; // [rsp+8h] [rbp-30h] BYREF
  hb_position_t v17; // [rsp+Ch] [rbp-2Ch] BYREF
  hb_position_t y; // [rsp+10h] [rbp-28h] BYREF
  hb_position_t x[9]; // [rsp+14h] [rbp-24h] BYREF

  buffer = c->buffer;
  if ( ((this->len.v.v[0] << 8) | (unsigned int)this->len.v.v[1]) <= mark_index )
    v8 = &stru_2B12BF0;
  else
    v8 = (OT::GSUBGPOS *)&this->array[mark_index];
  v9 = (v8->version.major.v.v[0] << 8) | v8->version.major.v.v[1];
  v10 = ((unsigned __int64)v8->version.minor.v.v[0] << 8) | v8->version.minor.v.v[1];
  if ( (_WORD)v10 )
    v11 = (const OT::Anchor *)&this->len.v.v[v10];
  else
    v11 = (const OT::Anchor *)&stru_2B12BF0;
  result = 0;
  if ( v9 < class_count && ((anchors->rows.v.v[0] << 8) | (unsigned int)anchors->rows.v.v[1]) > glyph_index )
  {
    if ( _byteswap_ushort(*(_WORD *)&anchors->matrixZ[glyph_index * class_count + v9]) )
    {
      v13 = (const OT::Anchor *)&anchors->rows.v.v[((unsigned __int64)anchors->matrixZ[glyph_index * class_count + v9].v.v[0] << 8)
                                                 | anchors->matrixZ[glyph_index * class_count + v9].v.v[1]];
      OT::Anchor::get_anchor(v11, c, buffer->info[buffer->idx].codepoint, x, &y);
      OT::Anchor::get_anchor(v13, c, buffer->info[glyph_pos].codepoint, &v17, &v16);
      pos = buffer->pos;
      idx = buffer->idx;
      pos[idx].x_offset = v17 - x[0];
      pos[idx].y_offset = v16 - y;
      pos[idx].var.u8[2] = 1;
      pos[idx].var.u16[0] = glyph_pos - LOWORD(buffer->idx);
      LOBYTE(buffer->scratch_flags) |= 8u;
      ++buffer->idx;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// Address: 0x26f71b0 | Name: _ZNK2OT17MarkLigPosFormat15applyEPNS_18hb_apply_context_tE
bool __fastcall OT::MarkLigPosFormat1::apply(const OT::MarkLigPosFormat1 *this, OT::hb_apply_context_t *c)
{
  hb_buffer_t *buffer; // r12
  __int64 idx; // r8
  OT::GSUBGPOS *v5; // rsi
  unsigned int codepoint; // r13d
  int v7; // eax
  int v8; // edi
  int v9; // ebp
  int v10; // ebx
  int v11; // r11d
  signed int v12; // ebx
  int v13; // ecx
  int v14; // ecx
  int v15; // edi
  signed int v16; // ebp
  unsigned __int8 *v17; // rax
  OT::hb_apply_context_t *v19; // rsi
  hb_buffer_t *v20; // rax
  uint8_t v21; // cl
  OT::hb_apply_context_t *v22; // rcx
  __int64 v23; // r8
  hb_glyph_info_t *out_info; // r13
  __int64 v25; // rbp
  const hb_glyph_info_t *v26; // r14
  OT::hb_apply_context_t::matcher_t::may_skip_t v27; // eax
  const OT::USHORT *match_glyph_data; // rsi
  uint8_t syllable; // dl
  OT::hb_apply_context_t::matcher_t::match_func_t match_func; // rbp
  OT::hb_apply_context_t::matcher_t::may_skip_t v31; // r13d
  OT::GSUBGPOS *v32; // rdi
  hb_glyph_info_t *info; // r11
  unsigned int v34; // r9d
  int v35; // eax
  int v36; // r10d
  int v37; // esi
  int v38; // esi
  int v39; // r13d
  unsigned int v40; // ebp
  int v41; // ecx
  int v42; // r14d
  int v43; // edx
  signed int v44; // eax
  unsigned __int8 *v45; // rax
  const OT::AnchorMatrix *v46; // r8
  OT::GSUBGPOS *v47; // rax
  unsigned int v48; // ecx
  char v49; // al
  uint8_t v50; // dl
  unsigned __int8 v51; // si
  unsigned int v52; // ecx
  const OT::MarkArray *v53; // rdi
  OT::hb_apply_context_t::matcher_t *glyph_pos; // [rsp+18h] [rbp-40h]

  buffer = c->buffer;
  idx = buffer->idx;
  if ( _byteswap_ushort(*(_WORD *)&this->markCoverage) )
    v5 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->markCoverage.v.v[0] << 8)
                                         | this->markCoverage.v.v[1]];
  else
    v5 = &stru_2B12BF0;
  codepoint = buffer->info[idx].codepoint;
  v7 = (unsigned __int16)__ROL2__(*(_WORD *)&v5->version.major, 8);
  if ( (unsigned __int16)v7 == 2 )
  {
    v10 = 0;
    v11 = (v5->version.minor.v.v[0] << 8) | v5->version.minor.v.v[1];
LABEL_14:
    v14 = v11 - 1;
    do
    {
      if ( v10 >= v11 )
        return 0;
      v15 = v14 + v10;
      v16 = (v14 + v10) / 2;
      if ( ((v5->scriptList.v.v[6 * v16] << 8) | (unsigned int)v5->scriptList.v.v[6 * v16 + 1]) > codepoint )
      {
        v11 = (v14 + v10) / 2;
        goto LABEL_14;
      }
      v10 = v16 + 1;
    }
    while ( ((v5->featureList.v.v[6 * v16] << 8) | (unsigned int)v5->featureList.v.v[6 * v16 + 1]) < codepoint );
    if ( (unsigned int)(v15 + 3) < 2 )
      return 0;
    v17 = (unsigned __int8 *)(((v5->version.minor.v.v[0] << 8) | (unsigned int)v5->version.minor.v.v[1]) <= v16
                            ? &unk_5E68B4
                            : &v5->scriptList + 3 * (unsigned int)v16);
    v12 = codepoint + ((v17[4] << 8) | v17[5]) - ((*v17 << 8) | v17[1]);
    if ( v12 == -1 )
      return 0;
  }
  else
  {
    if ( v7 != 1 )
      return 0;
    v8 = (v5->version.minor.v.v[0] << 8) | v5->version.minor.v.v[1];
    v9 = 0;
    do
    {
      while ( 1 )
      {
        if ( v9 >= v8 )
          return 0;
        v12 = (v8 - 1 + v9) / 2;
        v13 = codepoint - ((v5->scriptList.v.v[2 * v12] << 8) | v5->scriptList.v.v[2 * v12 + 1]);
        if ( v13 >= 0 )
          break;
        v8 = (v8 - 1 + v9) / 2;
      }
      v9 = v12 + 1;
    }
    while ( v13 );
    if ( v12 == -1 )
      return 0;
  }
  c->iter_input.idx = idx;
  c->iter_input.num_items = 1;
  v19 = c->iter_input.c;
  v20 = v19->buffer;
  c->iter_input.end = v20->len;
  if ( v20->idx == (_DWORD)idx )
    v21 = v20->info[idx].var1.u8[3];
  else
    v21 = 0;
  c->iter_input.matcher.syllable = v21;
  c->iter_input.matcher.lookup_props = 8;
  if ( !(_DWORD)idx )
    return 0;
  v22 = c;
  while ( 1 )
  {
    v23 = (unsigned int)(idx - 1);
    v22->iter_input.idx = v23;
    out_info = v20->out_info;
    v25 = v23;
    v26 = &out_info[v23];
    v27 = OT::hb_apply_context_t::matcher_t::may_skip(&c->iter_input.matcher, v19, v26);
    if ( v27 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_YES )
      goto LABEL_41;
    if ( (out_info[v25].mask & c->iter_input.matcher.mask) == 0
      || (match_glyph_data = c->iter_input.match_glyph_data, (syllable = c->iter_input.matcher.syllable) != 0)
      && syllable != out_info[v25].var1.u8[3] )
    {
      if ( v27 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
        return 0;
      goto LABEL_41;
    }
    match_func = c->iter_input.matcher.match_func;
    if ( match_func )
      break;
    if ( v27 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
      goto LABEL_45;
LABEL_41:
    LODWORD(idx) = c->iter_input.idx;
    if ( (unsigned int)idx < c->iter_input.num_items )
      return 0;
    v22 = c;
    v19 = c->iter_input.c;
    v20 = v19->buffer;
  }
  v31 = v27;
  if ( !match_func(v26->codepoint, match_glyph_data, c->iter_input.matcher.match_data) )
  {
    if ( v31 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
      return 0;
    goto LABEL_41;
  }
  match_glyph_data = c->iter_input.match_glyph_data;
LABEL_45:
  --c->iter_input.num_items;
  c->iter_input.match_glyph_data = match_glyph_data + 1;
  glyph_pos = (OT::hb_apply_context_t::matcher_t *)c->iter_input.idx;
  if ( _byteswap_ushort(*(_WORD *)&this->ligatureCoverage) )
    v32 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->ligatureCoverage.v.v[0] << 8)
                                          | this->ligatureCoverage.v.v[1]];
  else
    v32 = &stru_2B12BF0;
  info = buffer->info;
  v34 = info[(_QWORD)glyph_pos].codepoint;
  v35 = (unsigned __int16)__ROL2__(*(_WORD *)&v32->version.major, 8);
  if ( (unsigned __int16)v35 != 2 )
  {
    if ( v35 == 1 )
    {
      v36 = (v32->version.minor.v.v[0] << 8) | v32->version.minor.v.v[1];
      v37 = 0;
      while ( v37 < v36 )
      {
        v40 = (v36 - 1 + v37) / 2;
        v41 = v34 - ((v32->scriptList.v.v[2 * v40] << 8) | v32->scriptList.v.v[2 * v40 + 1]);
        if ( v41 < 0 )
        {
          v36 = (v36 - 1 + v37) / 2;
        }
        else
        {
          v37 = v40 + 1;
          if ( !v41 )
            goto LABEL_65;
        }
      }
    }
    return 0;
  }
  v38 = 0;
  v39 = (v32->version.minor.v.v[0] << 8) | v32->version.minor.v.v[1];
LABEL_57:
  v42 = v39 - 1;
  do
  {
    if ( v38 >= v39 )
      return 0;
    v43 = v42 + v38;
    v44 = (v42 + v38) / 2;
    if ( ((v32->scriptList.v.v[6 * v44] << 8) | (unsigned int)v32->scriptList.v.v[6 * v44 + 1]) > v34 )
    {
      v39 = (v42 + v38) / 2;
      goto LABEL_57;
    }
    v38 = v44 + 1;
  }
  while ( ((v32->featureList.v.v[6 * v44] << 8) | (unsigned int)v32->featureList.v.v[6 * v44 + 1]) < v34 );
  if ( (unsigned int)(v43 + 3) >= 2 )
  {
    v45 = (unsigned __int8 *)(((v32->version.minor.v.v[0] << 8) | (unsigned int)v32->version.minor.v.v[1]) <= v44
                            ? &unk_5E68B4
                            : &v32->scriptList + 3 * (unsigned int)v44);
    v40 = v34 + ((v45[4] << 8) | v45[5]) - ((*v45 << 8) | v45[1]);
LABEL_65:
    if ( v40 != -1 )
    {
      v46 = (const OT::AnchorMatrix *)&stru_2B12BF0;
      v47 = &stru_2B12BF0;
      if ( _byteswap_ushort(*(_WORD *)&this->ligatureArray) )
        v47 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->ligatureArray.v.v[0] << 8)
                                              | this->ligatureArray.v.v[1]];
      if ( ((v47->version.major.v.v[0] << 8) | (unsigned int)v47->version.major.v.v[1]) > v40 )
      {
        if ( _byteswap_ushort(*((_WORD *)&v47->version.minor + v40)) )
          v46 = (const OT::AnchorMatrix *)&v47->version.major.v.v[((unsigned __int64)v47->version.minor.v.v[2 * v40] << 8)
                                                                | v47->version.minor.v.v[2 * v40 + 1]];
        else
          v46 = (const OT::AnchorMatrix *)&stru_2B12BF0;
      }
      v48 = (v46->rows.v.v[0] << 8) | v46->rows.v.v[1];
      if ( _byteswap_ushort(*(_WORD *)&v46->rows) )
      {
        v49 = info[(_QWORD)glyph_pos].var1.u8[2] >> 5;
        v50 = info[buffer->idx].var1.u8[2];
        if ( (v50 & 0x10) != 0 )
        {
          v51 = 0;
          if ( !v49 )
            goto LABEL_80;
        }
        else
        {
          v51 = v50 & 0xF;
          if ( !v49 )
          {
LABEL_80:
            v52 = v48 - 1;
            if ( _byteswap_ushort(*(_WORD *)&this->markArray) )
              v53 = (const OT::MarkArray *)&this->format.v.v[((unsigned __int64)this->markArray.v.v[0] << 8)
                                                           | this->markArray.v.v[1]];
            else
              v53 = (const OT::MarkArray *)&stru_2B12BF0;
            return OT::MarkArray::apply(
                     v53,
                     c,
                     v12,
                     v52,
                     v46,
                     (this->classCount.v.v[0] << 8) | this->classCount.v.v[1],
                     (unsigned int)glyph_pos);
          }
        }
        if ( v49 == v50 >> 5 && v51 && v48 >= v51 )
          v48 = v51;
        goto LABEL_80;
      }
    }
  }
  return 0;
}


// Address: 0x26f7720 | Name: _ZNK2OT18MarkMarkPosFormat15applyEPNS_18hb_apply_context_tE
bool __fastcall OT::MarkMarkPosFormat1::apply(const OT::MarkMarkPosFormat1 *this, OT::hb_apply_context_t *c)
{
  hb_buffer_t *buffer; // r12
  __int64 idx; // r8
  OT::GSUBGPOS *v5; // rsi
  unsigned int codepoint; // r13d
  int v7; // eax
  int v8; // edi
  int v9; // ebp
  int v10; // ebx
  int v11; // r11d
  signed int v12; // ebx
  int v13; // ecx
  int v14; // ecx
  int v15; // edi
  signed int v16; // ebp
  unsigned __int8 *v17; // rax
  OT::hb_apply_context_t *v19; // rsi
  hb_buffer_t *v20; // rdx
  uint8_t v21; // al
  OT::hb_apply_context_t *v22; // rax
  __int64 v23; // r8
  hb_glyph_info_t *out_info; // r13
  __int64 v25; // rbp
  const hb_glyph_info_t *v26; // r14
  OT::hb_apply_context_t::matcher_t::may_skip_t v27; // eax
  const OT::USHORT *match_glyph_data; // rsi
  uint8_t syllable; // dl
  OT::hb_apply_context_t::matcher_t::match_func_t match_func; // rbp
  OT::hb_apply_context_t::matcher_t::may_skip_t v31; // r13d
  hb_glyph_info_t *info; // rdi
  __int64 glyph_pos; // r10
  uint8_t v34; // al
  uint8_t v35; // dl
  char v36; // r8
  char v37; // si
  char v38; // al
  char v39; // cl
  OT::GSUBGPOS *v40; // r14
  unsigned int v41; // r12d
  int v42; // eax
  int v43; // r9d
  int v44; // ebp
  int v45; // ebp
  int v46; // r9d
  signed int v47; // ecx
  int v48; // edx
  int v49; // r11d
  int v50; // ecx
  signed int v51; // edi
  unsigned __int8 *v52; // rax
  const OT::AnchorMatrix *v53; // r8
  const OT::MarkArray *v54; // rdi

  buffer = c->buffer;
  idx = buffer->idx;
  if ( _byteswap_ushort(*(_WORD *)&this->mark1Coverage) )
    v5 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->mark1Coverage.v.v[0] << 8)
                                         | this->mark1Coverage.v.v[1]];
  else
    v5 = &stru_2B12BF0;
  codepoint = buffer->info[idx].codepoint;
  v7 = (unsigned __int16)__ROL2__(*(_WORD *)&v5->version.major, 8);
  if ( (unsigned __int16)v7 == 2 )
  {
    v10 = 0;
    v11 = (v5->version.minor.v.v[0] << 8) | v5->version.minor.v.v[1];
LABEL_14:
    v14 = v11 - 1;
    do
    {
      if ( v10 >= v11 )
        return 0;
      v15 = v14 + v10;
      v16 = (v14 + v10) / 2;
      if ( ((v5->scriptList.v.v[6 * v16] << 8) | (unsigned int)v5->scriptList.v.v[6 * v16 + 1]) > codepoint )
      {
        v11 = (v14 + v10) / 2;
        goto LABEL_14;
      }
      v10 = v16 + 1;
    }
    while ( ((v5->featureList.v.v[6 * v16] << 8) | (unsigned int)v5->featureList.v.v[6 * v16 + 1]) < codepoint );
    if ( (unsigned int)(v15 + 3) < 2 )
      return 0;
    v17 = (unsigned __int8 *)(((v5->version.minor.v.v[0] << 8) | (unsigned int)v5->version.minor.v.v[1]) <= v16
                            ? &unk_5E68B4
                            : &v5->scriptList + 3 * (unsigned int)v16);
    v12 = codepoint + ((v17[4] << 8) | v17[5]) - ((*v17 << 8) | v17[1]);
    if ( v12 == -1 )
      return 0;
  }
  else
  {
    if ( v7 != 1 )
      return 0;
    v8 = (v5->version.minor.v.v[0] << 8) | v5->version.minor.v.v[1];
    v9 = 0;
    do
    {
      while ( 1 )
      {
        if ( v9 >= v8 )
          return 0;
        v12 = (v8 - 1 + v9) / 2;
        v13 = codepoint - ((v5->scriptList.v.v[2 * v12] << 8) | v5->scriptList.v.v[2 * v12 + 1]);
        if ( v13 >= 0 )
          break;
        v8 = (v8 - 1 + v9) / 2;
      }
      v9 = v12 + 1;
    }
    while ( v13 );
    if ( v12 == -1 )
      return 0;
  }
  c->iter_input.idx = idx;
  c->iter_input.num_items = 1;
  v19 = c->iter_input.c;
  v20 = v19->buffer;
  c->iter_input.end = v20->len;
  if ( v20->idx == (_DWORD)idx )
    v21 = v20->info[idx].var1.u8[3];
  else
    v21 = 0;
  c->iter_input.matcher.syllable = v21;
  c->iter_input.matcher.lookup_props = c->lookup_props & 0xFFFFFFF1;
  if ( !(_DWORD)idx )
    return 0;
  v22 = c;
  while ( 1 )
  {
    v23 = (unsigned int)(idx - 1);
    v22->iter_input.idx = v23;
    out_info = v20->out_info;
    v25 = v23;
    v26 = &out_info[v23];
    v27 = OT::hb_apply_context_t::matcher_t::may_skip(&c->iter_input.matcher, v19, v26);
    if ( v27 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_YES )
      goto LABEL_41;
    if ( (out_info[v25].mask & c->iter_input.matcher.mask) == 0
      || (match_glyph_data = c->iter_input.match_glyph_data, (syllable = c->iter_input.matcher.syllable) != 0)
      && syllable != out_info[v25].var1.u8[3] )
    {
      if ( v27 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
        return 0;
      goto LABEL_41;
    }
    match_func = c->iter_input.matcher.match_func;
    if ( match_func )
      break;
    if ( v27 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
      goto LABEL_45;
LABEL_41:
    LODWORD(idx) = c->iter_input.idx;
    if ( (unsigned int)idx < c->iter_input.num_items )
      return 0;
    v22 = c;
    v19 = c->iter_input.c;
    v20 = v19->buffer;
  }
  v31 = v27;
  if ( !match_func(v26->codepoint, match_glyph_data, c->iter_input.matcher.match_data) )
  {
    if ( v31 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
      return 0;
    goto LABEL_41;
  }
  match_glyph_data = c->iter_input.match_glyph_data;
LABEL_45:
  --c->iter_input.num_items;
  c->iter_input.match_glyph_data = match_glyph_data + 1;
  info = buffer->info;
  glyph_pos = c->iter_input.idx;
  if ( (info[glyph_pos].var1.u8[0] & 8) != 0 )
  {
    v34 = info[buffer->idx].var1.u8[2];
    v35 = info[glyph_pos].var1.u8[2];
    v36 = 0;
    if ( (v34 & 0x10) != 0 )
      v37 = 0;
    else
      v37 = v34 & 0xF;
    v38 = v34 >> 5;
    v39 = v35 >> 5;
    if ( (v35 & 0x10) == 0 )
      v36 = v35 & 0xF;
    if ( v38 == v39 )
    {
      if ( !v38 || v37 == v36 )
      {
LABEL_54:
        if ( _byteswap_ushort(*(_WORD *)&this->mark2Coverage) )
          v40 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->mark2Coverage.v.v[0] << 8)
                                                | this->mark2Coverage.v.v[1]];
        else
          v40 = &stru_2B12BF0;
        v41 = info[glyph_pos].codepoint;
        v42 = (unsigned __int16)__ROL2__(*(_WORD *)&v40->version.major, 8);
        if ( (unsigned __int16)v42 == 2 )
        {
          v45 = 0;
          v46 = (v40->version.minor.v.v[0] << 8) | v40->version.minor.v.v[1];
LABEL_66:
          v49 = v46 - 1;
          while ( v45 < v46 )
          {
            v50 = v49 + v45;
            v51 = (v49 + v45) / 2;
            if ( ((v40->scriptList.v.v[6 * v51] << 8) | (unsigned int)v40->scriptList.v.v[6 * v51 + 1]) > v41 )
            {
              v46 = (v49 + v45) / 2;
              goto LABEL_66;
            }
            v45 = v51 + 1;
            if ( ((v40->featureList.v.v[6 * v51] << 8) | (unsigned int)v40->featureList.v.v[6 * v51 + 1]) >= v41 )
            {
              if ( (unsigned int)(v50 + 3) >= 2 )
              {
                v52 = (unsigned __int8 *)(((v40->version.minor.v.v[0] << 8) | (unsigned int)v40->version.minor.v.v[1]) <= v51
                                        ? &unk_5E68B4
                                        : &v40->scriptList + 3 * (unsigned int)v51);
                v47 = v41 + ((v52[4] << 8) | v52[5]) - ((*v52 << 8) | v52[1]);
LABEL_74:
                if ( v47 != -1 )
                {
                  v53 = (const OT::AnchorMatrix *)&stru_2B12BF0;
                  v54 = (const OT::MarkArray *)&stru_2B12BF0;
                  if ( _byteswap_ushort(*(_WORD *)&this->mark1Array) )
                    v54 = (const OT::MarkArray *)&this->format.v.v[((unsigned __int64)this->mark1Array.v.v[0] << 8)
                                                                 | this->mark1Array.v.v[1]];
                  if ( _byteswap_ushort(*(_WORD *)&this->mark2Array) )
                    v53 = (const OT::AnchorMatrix *)&this->format.v.v[((unsigned __int64)this->mark2Array.v.v[0] << 8)
                                                                    | this->mark2Array.v.v[1]];
                  return OT::MarkArray::apply(
                           v54,
                           c,
                           v12,
                           v47,
                           v53,
                           (this->classCount.v.v[0] << 8) | this->classCount.v.v[1],
                           glyph_pos);
                }
              }
              return 0;
            }
          }
        }
        else if ( v42 == 1 )
        {
          v43 = (v40->version.minor.v.v[0] << 8) | v40->version.minor.v.v[1];
          v44 = 0;
          while ( v44 < v43 )
          {
            v47 = (v43 - 1 + v44) / 2;
            v48 = v41 - ((v40->scriptList.v.v[2 * v47] << 8) | v40->scriptList.v.v[2 * v47 + 1]);
            if ( v48 < 0 )
            {
              v43 = (v43 - 1 + v44) / 2;
            }
            else
            {
              v44 = v47 + 1;
              if ( !v48 )
                goto LABEL_74;
            }
          }
        }
      }
    }
    else if ( v38 && !v37 || v39 && !v36 )
    {
      goto LABEL_54;
    }
  }
  return 0;
}


// Address: 0x26f7c60 | Name: _ZNK2OT17PosLookupSubTable8dispatchI26hb_get_subtables_context_tEENT_8return_tEPS3_j
OT::hb_dispatch_context_t<hb_get_subtables_context_t,const _hb_void_t *,0>::return_t __fastcall OT::PosLookupSubTable::dispatch<hb_get_subtables_context_t>(
        const OT::SinglePos *a1,
        hb_get_subtables_context_t *c,
        int lookup_type)
{
  OT::GSUBGPOS *v4; // rdi
  hb_get_subtables_context_t::array_t *array; // r13
  hb_get_subtables_context_t::hb_applicable_t *static_array; // r14
  unsigned int allocated; // eax
  hb_get_subtables_context_t::array_t *v9; // r13
  unsigned int v10; // eax
  hb_get_subtables_context_t::array_t *v11; // r13
  unsigned int v12; // eax
  hb_get_subtables_context_t::array_t *v13; // r13
  unsigned int v14; // eax
  __int64 len; // r15
  __int64 v16; // rax
  bool (__fastcall *v17)(const void *, OT::hb_apply_context_t *); // rcx
  __int64 v18; // r15
  __int64 v19; // r15
  __int64 v20; // r15
  unsigned int v21; // ebp
  unsigned int v22; // ebp
  unsigned int v23; // ebp
  unsigned int v24; // ebp
  hb_get_subtables_context_t::hb_applicable_t *v25; // rax
  hb_get_subtables_context_t::hb_applicable_t *v26; // r12
  hb_get_subtables_context_t::hb_applicable_t *v27; // rax
  hb_get_subtables_context_t::hb_applicable_t *v28; // r12
  hb_get_subtables_context_t::hb_applicable_t *v29; // rax
  hb_get_subtables_context_t::hb_applicable_t *v30; // r12
  hb_get_subtables_context_t::hb_applicable_t *v31; // rax
  hb_get_subtables_context_t::hb_applicable_t *v32; // r12

  if ( lookup_type == 9 )
  {
    while ( __ROL2__(*(_WORD *)&a1->u.format, 8) == 1 )
    {
      v4 = &stru_2B12BF0;
      if ( _byteswap_ulong(*(_DWORD *)a1->u.format2.valueFormat.v.v) )
        v4 = (OT::GSUBGPOS *)&a1->u.format.v.v[((unsigned __int64)a1->u.format1.valueFormat.v.v[0] << 24)
                                             | ((unsigned __int64)a1->u.format1.valueFormat.v.v[1] << 16)
                                             | ((unsigned __int64)a1->u.format1.values[0].v.v[0] << 8)
                                             | a1->u.format1.values[0].v.v[1]];
      lookup_type = (a1->u.format1.coverage.v.v[0] << 8) | a1->u.format1.coverage.v.v[1];
      a1 = (const OT::SinglePos *)v4;
      if ( lookup_type != 9 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    switch ( lookup_type )
    {
      case 1:
        return OT::SinglePos::dispatch<hb_get_subtables_context_t>(a1, c);
      case 2:
        return OT::PairPos::dispatch<hb_get_subtables_context_t>((const OT::PairPos *)a1, c);
      case 3:
        if ( __ROL2__(*(_WORD *)&a1->u.format, 8) != 1 )
          return 0;
        array = c->array;
        static_array = c->array->array;
        if ( static_array )
        {
          allocated = array->allocated;
        }
        else
        {
          static_array = array->static_array;
          array->array = array->static_array;
          array->allocated = 16;
          allocated = 16;
        }
        len = array->len;
        if ( (unsigned int)len < allocated )
          goto LABEL_25;
        v21 = allocated + (allocated >> 1) + 8;
        if ( static_array == array->static_array )
        {
          v25 = (hb_get_subtables_context_t::hb_applicable_t *)calloc(v21, 0x10u);
          v26 = v25;
          if ( v25 )
            memcpy(v25, static_array, 16 * len);
          static_array = v26;
          if ( !v26 )
            return 0;
        }
        else
        {
          if ( v21 < allocated )
            return 0;
          if ( v21 > 0xFFFFFFE )
            return 0;
          static_array = (hb_get_subtables_context_t::hb_applicable_t *)realloc(static_array, 16LL * v21);
          if ( !static_array )
            return 0;
        }
        array->array = static_array;
        array->allocated = v21;
        LODWORD(len) = array->len;
LABEL_25:
        array->len = len + 1;
        v16 = (unsigned int)len;
        if ( &static_array[v16] )
        {
          static_array[v16].obj = a1;
          v17 = OT::CursivePosFormat1::apply;
          goto LABEL_39;
        }
        return 0;
      case 4:
        if ( __ROL2__(*(_WORD *)&a1->u.format, 8) != 1 )
          return 0;
        v9 = c->array;
        static_array = c->array->array;
        if ( static_array )
        {
          v10 = v9->allocated;
        }
        else
        {
          static_array = v9->static_array;
          v9->array = v9->static_array;
          v9->allocated = 16;
          v10 = 16;
        }
        v18 = v9->len;
        if ( (unsigned int)v18 < v10 )
          goto LABEL_29;
        v22 = v10 + (v10 >> 1) + 8;
        if ( static_array == v9->static_array )
        {
          v27 = (hb_get_subtables_context_t::hb_applicable_t *)calloc(v22, 0x10u);
          v28 = v27;
          if ( v27 )
            memcpy(v27, static_array, 16 * v18);
          static_array = v28;
          if ( !v28 )
            return 0;
        }
        else
        {
          if ( v22 < v10 )
            return 0;
          if ( v22 > 0xFFFFFFE )
            return 0;
          static_array = (hb_get_subtables_context_t::hb_applicable_t *)realloc(static_array, 16LL * v22);
          if ( !static_array )
            return 0;
        }
        v9->array = static_array;
        v9->allocated = v22;
        LODWORD(v18) = v9->len;
LABEL_29:
        v9->len = v18 + 1;
        v16 = (unsigned int)v18;
        if ( &static_array[v16] )
        {
          static_array[v16].obj = a1;
          v17 = OT::MarkBasePosFormat1::apply;
          goto LABEL_39;
        }
        return 0;
      case 5:
        if ( __ROL2__(*(_WORD *)&a1->u.format, 8) != 1 )
          return 0;
        v11 = c->array;
        static_array = c->array->array;
        if ( static_array )
        {
          v12 = v11->allocated;
        }
        else
        {
          static_array = v11->static_array;
          v11->array = v11->static_array;
          v11->allocated = 16;
          v12 = 16;
        }
        v19 = v11->len;
        if ( (unsigned int)v19 < v12 )
          goto LABEL_33;
        v23 = v12 + (v12 >> 1) + 8;
        if ( static_array == v11->static_array )
        {
          v29 = (hb_get_subtables_context_t::hb_applicable_t *)calloc(v23, 0x10u);
          v30 = v29;
          if ( v29 )
            memcpy(v29, static_array, 16 * v19);
          static_array = v30;
          if ( !v30 )
            return 0;
        }
        else
        {
          if ( v23 < v12 )
            return 0;
          if ( v23 > 0xFFFFFFE )
            return 0;
          static_array = (hb_get_subtables_context_t::hb_applicable_t *)realloc(static_array, 16LL * v23);
          if ( !static_array )
            return 0;
        }
        v11->array = static_array;
        v11->allocated = v23;
        LODWORD(v19) = v11->len;
LABEL_33:
        v11->len = v19 + 1;
        v16 = (unsigned int)v19;
        if ( &static_array[v16] )
        {
          static_array[v16].obj = a1;
          v17 = OT::MarkLigPosFormat1::apply;
          goto LABEL_39;
        }
        return 0;
      case 6:
        if ( __ROL2__(*(_WORD *)&a1->u.format, 8) != 1 )
          return 0;
        v13 = c->array;
        static_array = c->array->array;
        if ( static_array )
        {
          v14 = v13->allocated;
        }
        else
        {
          static_array = v13->static_array;
          v13->array = v13->static_array;
          v13->allocated = 16;
          v14 = 16;
        }
        v20 = v13->len;
        if ( (unsigned int)v20 < v14 )
          goto LABEL_37;
        v24 = v14 + (v14 >> 1) + 8;
        if ( static_array == v13->static_array )
        {
          v31 = (hb_get_subtables_context_t::hb_applicable_t *)calloc(v24, 0x10u);
          v32 = v31;
          if ( v31 )
            memcpy(v31, static_array, 16 * v20);
          static_array = v32;
          if ( !v32 )
            return 0;
        }
        else
        {
          if ( v24 < v14 )
            return 0;
          if ( v24 > 0xFFFFFFE )
            return 0;
          static_array = (hb_get_subtables_context_t::hb_applicable_t *)realloc(static_array, 16LL * v24);
          if ( !static_array )
            return 0;
        }
        v13->array = static_array;
        v13->allocated = v24;
        LODWORD(v20) = v13->len;
LABEL_37:
        v13->len = v20 + 1;
        v16 = (unsigned int)v20;
        if ( &static_array[v16] )
        {
          static_array[v16].obj = a1;
          v17 = OT::MarkMarkPosFormat1::apply;
LABEL_39:
          static_array[v16].apply_func = v17;
        }
        break;
      case 7:
        return OT::Context::dispatch<hb_get_subtables_context_t>((const OT::Context *)a1, c);
      case 8:
        return OT::ChainContext::dispatch<hb_get_subtables_context_t>((const OT::ChainContext *)a1, c);
      default:
        return 0;
    }
  }
  return 0;
}


// Address: 0x26f8160 | Name: _ZNK2OT9SinglePos8dispatchI26hb_get_subtables_context_tEENT_8return_tEPS3_
OT::hb_dispatch_context_t<hb_get_subtables_context_t,const _hb_void_t *,0>::return_t __fastcall OT::SinglePos::dispatch<hb_get_subtables_context_t>(
        const OT::SinglePos *this,
        hb_get_subtables_context_t *c)
{
  int v2; // eax
  hb_get_subtables_context_t::array_t *v3; // r13
  hb_get_subtables_context_t::hb_applicable_t *static_array; // r15
  unsigned int v5; // eax
  hb_get_subtables_context_t::array_t *array; // r13
  unsigned int allocated; // eax
  __int64 v8; // rbx
  __int64 v9; // rax
  bool (__fastcall *v10)(const void *, OT::hb_apply_context_t *); // rcx
  __int64 len; // rbx
  unsigned int v13; // ebp
  unsigned int v14; // ebp
  hb_get_subtables_context_t::hb_applicable_t *v15; // rax
  hb_get_subtables_context_t::hb_applicable_t *v16; // r12
  hb_get_subtables_context_t::hb_applicable_t *v17; // rax
  hb_get_subtables_context_t::hb_applicable_t *v18; // r12

  v2 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v2 == 2 )
  {
    array = c->array;
    static_array = c->array->array;
    if ( static_array )
    {
      allocated = array->allocated;
    }
    else
    {
      static_array = array->static_array;
      array->array = array->static_array;
      array->allocated = 16;
      allocated = 16;
    }
    len = array->len;
    if ( (unsigned int)len >= allocated )
    {
      v14 = allocated + (allocated >> 1) + 8;
      if ( static_array == array->static_array )
      {
        v17 = (hb_get_subtables_context_t::hb_applicable_t *)calloc(v14, 0x10u);
        v18 = v17;
        if ( v17 )
          memcpy(v17, static_array, 16 * len);
        static_array = v18;
        if ( !v18 )
          return 0;
      }
      else
      {
        if ( v14 < allocated )
          return 0;
        if ( v14 > 0xFFFFFFE )
          return 0;
        static_array = (hb_get_subtables_context_t::hb_applicable_t *)realloc(static_array, 16LL * v14);
        if ( !static_array )
          return 0;
      }
      array->array = static_array;
      array->allocated = v14;
      LODWORD(len) = array->len;
    }
    array->len = len + 1;
    v9 = (unsigned int)len;
    if ( &static_array[v9] )
    {
      static_array[v9].obj = this;
      v10 = OT::SinglePosFormat2::apply;
      goto LABEL_15;
    }
  }
  else
  {
    if ( v2 != 1 )
      return 0;
    v3 = c->array;
    static_array = c->array->array;
    if ( static_array )
    {
      v5 = v3->allocated;
    }
    else
    {
      static_array = v3->static_array;
      v3->array = v3->static_array;
      v3->allocated = 16;
      v5 = 16;
    }
    v8 = v3->len;
    if ( (unsigned int)v8 >= v5 )
    {
      v13 = v5 + (v5 >> 1) + 8;
      if ( static_array == v3->static_array )
      {
        v15 = (hb_get_subtables_context_t::hb_applicable_t *)calloc(v13, 0x10u);
        v16 = v15;
        if ( v15 )
          memcpy(v15, static_array, 16 * v8);
        static_array = v16;
        if ( !v16 )
          return 0;
      }
      else
      {
        if ( v13 < v5 )
          return 0;
        if ( v13 > 0xFFFFFFE )
          return 0;
        static_array = (hb_get_subtables_context_t::hb_applicable_t *)realloc(static_array, 16LL * v13);
        if ( !static_array )
          return 0;
      }
      v3->array = static_array;
      v3->allocated = v13;
      LODWORD(v8) = v3->len;
    }
    v3->len = v8 + 1;
    v9 = (unsigned int)v8;
    if ( &static_array[v9] )
    {
      static_array[v9].obj = this;
      v10 = OT::SinglePosFormat1::apply;
LABEL_15:
      static_array[v9].apply_func = v10;
    }
  }
  return 0;
}


// Address: 0x26f8330 | Name: _ZNK2OT7PairPos8dispatchI26hb_get_subtables_context_tEENT_8return_tEPS3_
OT::hb_dispatch_context_t<hb_get_subtables_context_t,const _hb_void_t *,0>::return_t __fastcall OT::PairPos::dispatch<hb_get_subtables_context_t>(
        const OT::PairPos *this,
        hb_get_subtables_context_t *c)
{
  int v2; // eax
  hb_get_subtables_context_t::array_t *v3; // r13
  hb_get_subtables_context_t::hb_applicable_t *static_array; // r15
  unsigned int v5; // eax
  hb_get_subtables_context_t::array_t *array; // r13
  unsigned int allocated; // eax
  __int64 v8; // rbx
  __int64 v9; // rax
  bool (__fastcall *v10)(const void *, OT::hb_apply_context_t *); // rcx
  __int64 len; // rbx
  unsigned int v13; // ebp
  unsigned int v14; // ebp
  hb_get_subtables_context_t::hb_applicable_t *v15; // rax
  hb_get_subtables_context_t::hb_applicable_t *v16; // r12
  hb_get_subtables_context_t::hb_applicable_t *v17; // rax
  hb_get_subtables_context_t::hb_applicable_t *v18; // r12

  v2 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v2 == 2 )
  {
    array = c->array;
    static_array = c->array->array;
    if ( static_array )
    {
      allocated = array->allocated;
    }
    else
    {
      static_array = array->static_array;
      array->array = array->static_array;
      array->allocated = 16;
      allocated = 16;
    }
    len = array->len;
    if ( (unsigned int)len >= allocated )
    {
      v14 = allocated + (allocated >> 1) + 8;
      if ( static_array == array->static_array )
      {
        v17 = (hb_get_subtables_context_t::hb_applicable_t *)calloc(v14, 0x10u);
        v18 = v17;
        if ( v17 )
          memcpy(v17, static_array, 16 * len);
        static_array = v18;
        if ( !v18 )
          return 0;
      }
      else
      {
        if ( v14 < allocated )
          return 0;
        if ( v14 > 0xFFFFFFE )
          return 0;
        static_array = (hb_get_subtables_context_t::hb_applicable_t *)realloc(static_array, 16LL * v14);
        if ( !static_array )
          return 0;
      }
      array->array = static_array;
      array->allocated = v14;
      LODWORD(len) = array->len;
    }
    array->len = len + 1;
    v9 = (unsigned int)len;
    if ( &static_array[v9] )
    {
      static_array[v9].obj = this;
      v10 = OT::PairPosFormat2::apply;
      goto LABEL_15;
    }
  }
  else
  {
    if ( v2 != 1 )
      return 0;
    v3 = c->array;
    static_array = c->array->array;
    if ( static_array )
    {
      v5 = v3->allocated;
    }
    else
    {
      static_array = v3->static_array;
      v3->array = v3->static_array;
      v3->allocated = 16;
      v5 = 16;
    }
    v8 = v3->len;
    if ( (unsigned int)v8 >= v5 )
    {
      v13 = v5 + (v5 >> 1) + 8;
      if ( static_array == v3->static_array )
      {
        v15 = (hb_get_subtables_context_t::hb_applicable_t *)calloc(v13, 0x10u);
        v16 = v15;
        if ( v15 )
          memcpy(v15, static_array, 16 * v8);
        static_array = v16;
        if ( !v16 )
          return 0;
      }
      else
      {
        if ( v13 < v5 )
          return 0;
        if ( v13 > 0xFFFFFFE )
          return 0;
        static_array = (hb_get_subtables_context_t::hb_applicable_t *)realloc(static_array, 16LL * v13);
        if ( !static_array )
          return 0;
      }
      v3->array = static_array;
      v3->allocated = v13;
      LODWORD(v8) = v3->len;
    }
    v3->len = v8 + 1;
    v9 = (unsigned int)v8;
    if ( &static_array[v9] )
    {
      static_array[v9].obj = this;
      v10 = OT::PairPosFormat1::apply;
LABEL_15:
      static_array[v9].apply_func = v10;
    }
  }
  return 0;
}


