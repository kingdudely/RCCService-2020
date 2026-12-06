// Address: 0x26e3930 | Name: _ZN2OT11SubstLookup21dispatch_recurse_funcINS_27hb_collect_glyphs_context_tEEENT_8return_tEPS3_j
OT::hb_dispatch_context_t<OT::hb_collect_glyphs_context_t,const _hb_void_t *,0>::return_t __fastcall OT::SubstLookup::dispatch_recurse_func<OT::hb_collect_glyphs_context_t>(
        OT::hb_collect_glyphs_context_t *c,
        unsigned int lookup_index)
{
  __int64 v2; // rcx
  OT::GSUBGPOS *v3; // r13
  OT::GSUBGPOS *v4; // rax
  unsigned __int64 v5; // r12
  unsigned int v6; // r15d
  const OT::SubstLookupSubTable *v7; // r12
  OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2> > *p_featureList; // rbp
  const OT::SubstLookupSubTable *i; // rbx

  v2 = *((_QWORD *)c->face->shaper_data.ot + 4);
  v3 = &stru_2B12BF0;
  v4 = &stru_2B12BF0;
  if ( _byteswap_ushort(*(_WORD *)(v2 + 8)) )
    v4 = (OT::GSUBGPOS *)((((unsigned __int64)*(unsigned __int8 *)(v2 + 8) << 8) | *(unsigned __int8 *)(v2 + 9)) + v2);
  if ( ((v4->version.major.v.v[0] << 8) | (unsigned int)v4->version.major.v.v[1]) > lookup_index )
  {
    if ( _byteswap_ushort(*((_WORD *)&v4->version.minor + lookup_index)) )
      v3 = (OT::GSUBGPOS *)((char *)v4
                          + (((unsigned __int64)v4->version.minor.v.v[2 * lookup_index] << 8)
                           | v4->version.minor.v.v[2 * lookup_index + 1]));
    else
      v3 = &stru_2B12BF0;
  }
  v5 = v3->scriptList.v.v[1] | ((unsigned __int64)v3->scriptList.v.v[0] << 8);
  if ( (_DWORD)v5 )
  {
    v6 = (v3->version.major.v.v[0] << 8) | v3->version.major.v.v[1];
    v7 = (const OT::SubstLookupSubTable *)(v5 - 1);
    p_featureList = &v3->featureList;
    for ( i = 0; ; i = (const OT::SubstLookupSubTable *)((char *)i + 1) )
    {
      OT::SubstLookupSubTable::dispatch<OT::hb_collect_glyphs_context_t>(i, c, v6);
      if ( v7 == i )
        break;
      ++p_featureList;
    }
  }
  return 0;
}


// Address: 0x26e3a60 | Name: _ZNK2OT19SubstLookupSubTable8dispatchINS_27hb_collect_glyphs_context_tEEENT_8return_tEPS3_j
OT::hb_dispatch_context_t<OT::hb_collect_glyphs_context_t,const _hb_void_t *,0>::return_t __fastcall OT::SubstLookupSubTable::dispatch<OT::hb_collect_glyphs_context_t>(
        OT::GSUBGPOS *a1,
        OT::hb_collect_glyphs_context_t *c,
        int lookup_type)
{
  OT::GSUBGPOS *v5; // rsi
  int v6; // eax
  const OT::Coverage *v7; // rdi
  uint8_t v8; // al
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r10
  OT::GSUBGPOS *v12; // rax
  unsigned __int64 v13; // rax
  OT::GSUBGPOS *v14; // r13
  uint8_t v15; // cl
  __int64 v16; // rsi
  unsigned __int64 v17; // r12
  hb_set_t *output; // r15
  bool in_error; // r11
  unsigned __int64 v20; // r12
  OT::GSUBGPOS *p_minor; // rdx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdi
  OT::GSUBGPOS *v24; // rsi
  int v25; // ecx
  __int64 v26; // rsi
  int v28; // eax

  if ( lookup_type != 7 )
  {
LABEL_7:
    switch ( lookup_type )
    {
      case 1:
        v6 = (unsigned __int16)__ROL2__(*(_WORD *)&a1->version.major, 8);
        if ( (unsigned __int16)v6 == 2 )
        {
          OT::SingleSubstFormat2::collect_glyphs((const OT::SingleSubstFormat2 *)a1, c);
        }
        else if ( v6 == 1 )
        {
          OT::SingleSubstFormat1::collect_glyphs((const OT::SingleSubstFormat1 *)a1, c);
        }
        return 0;
      case 2:
        if ( __ROL2__(*(_WORD *)&a1->version.major, 8) != 1 )
          return 0;
        v7 = _byteswap_ushort(*(_WORD *)&a1->version.minor)
           ? (const OT::Coverage *)((char *)a1
                                  + (((unsigned __int64)a1->version.minor.v.v[0] << 8) | a1->version.minor.v.v[1]))
           : (const OT::Coverage *)&stru_2B12BF0;
        OT::Coverage::add_coverage<hb_set_t>(v7, c->input);
        v8 = a1->scriptList.v.v[0];
        v9 = a1->scriptList.v.v[1];
        v10 = v9 | ((unsigned __int64)v8 << 8);
        if ( !(_DWORD)v10 )
          return 0;
        v11 = 0;
        break;
      case 3:
        if ( __ROL2__(*(_WORD *)&a1->version.major, 8) == 1 )
          OT::AlternateSubstFormat1::collect_glyphs((const OT::AlternateSubstFormat1 *)a1, c);
        return 0;
      case 4:
        if ( __ROL2__(*(_WORD *)&a1->version.major, 8) == 1 )
          OT::LigatureSubstFormat1::collect_glyphs((const OT::LigatureSubstFormat1 *)a1, c);
        return 0;
      case 5:
        return OT::Context::dispatch<OT::hb_collect_glyphs_context_t>((const OT::Context *)a1, c);
      case 6:
        v28 = (unsigned __int16)__ROL2__(*(_WORD *)&a1->version.major, 8);
        if ( (unsigned __int16)v28 == 3 )
        {
          OT::ChainContextFormat3::collect_glyphs((const OT::ChainContextFormat3 *)a1, c);
        }
        else if ( v28 == 2 )
        {
          OT::ChainContextFormat2::collect_glyphs((const OT::ChainContextFormat2 *)a1, c);
        }
        else if ( v28 == 1 )
        {
          OT::ChainContextFormat1::collect_glyphs((const OT::ChainContextFormat1 *)a1, c);
        }
        return 0;
      case 8:
        if ( __ROL2__(*(_WORD *)&a1->version.major, 8) == 1 )
          OT::ReverseChainSingleSubstFormat1::collect_glyphs((const OT::ReverseChainSingleSubstFormat1 *)a1, c);
        return 0;
      default:
        return 0;
    }
    while ( 1 )
    {
      v12 = (((unsigned __int64)v8 << 8) | (unsigned __int8)v9) <= v11
          ? &stru_2B12BF0
          : (OT::GSUBGPOS *)(&a1->featureList + v11);
      v13 = ((unsigned __int64)v12->version.major.v.v[0] << 8) | v12->version.major.v.v[1];
      v14 = &stru_2B12BF0;
      if ( (_WORD)v13 )
        v14 = (OT::GSUBGPOS *)((char *)a1 + v13);
      v15 = v14->version.major.v.v[0];
      v16 = v14->version.major.v.v[1];
      v17 = v16 | ((unsigned __int64)v14->version.major.v.v[0] << 8);
      if ( (_DWORD)v17 )
        break;
LABEL_31:
      if ( ++v11 == v10 )
        return 0;
      v8 = a1->scriptList.v.v[0];
      LOBYTE(v9) = a1->scriptList.v.v[1];
    }
    output = c->output;
    in_error = output->in_error;
    v20 = v17 - 1;
    p_minor = (OT::GSUBGPOS *)&v14->version.minor;
    v22 = 0;
    while ( 1 )
    {
      v23 = ((unsigned __int64)v15 << 8) | (unsigned __int8)v16;
      v24 = p_minor;
      if ( v23 > v22 )
        break;
      v24 = &stru_2B12BF0;
      if ( !in_error )
        goto LABEL_26;
LABEL_27:
      if ( v20 == v22 )
        goto LABEL_31;
      ++v22;
      v15 = v14->version.major.v.v[0];
      LOBYTE(v16) = v14->version.major.v.v[1];
      p_minor = (OT::GSUBGPOS *)((char *)p_minor + 2);
    }
    if ( in_error )
      goto LABEL_27;
LABEL_26:
    v25 = v24->version.major.v.v[1];
    v26 = ((unsigned int)(v25 | (v24->version.major.v.v[0] << 8)) >> 3) & 0x1FFC;
    *(hb_set_t::elt_t *)((char *)output->elts + v26) |= 1 << v25;
    goto LABEL_27;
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
    if ( lookup_type != 7 )
      goto LABEL_7;
  }
  return 0;
}


// Address: 0x26e3ea0 | Name: _ZNK2OT18SingleSubstFormat114collect_glyphsEPNS_27hb_collect_glyphs_context_tE
void __fastcall OT::SingleSubstFormat1::collect_glyphs(
        const OT::SingleSubstFormat1 *this,
        OT::hb_collect_glyphs_context_t *c)
{
  unsigned int v2; // r9d
  OT::GSUBGPOS *v3; // r15
  int v4; // r8d
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *p_scriptList; // rax
  unsigned int v6; // r10d
  unsigned int v7; // ecx
  hb_set_t *input; // rax
  hb_set_t *output; // rbx
  unsigned __int16 v10; // cx
  unsigned int v11; // eax
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v12; // rcx

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v3 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]];
  else
    v3 = &stru_2B12BF0;
  v4 = (unsigned __int16)__ROL2__(*(_WORD *)&v3->version.major, 8);
  if ( v4 == 2 )
  {
    if ( _byteswap_ushort(*(_WORD *)&v3->version.minor) )
    {
      if ( v3->version.minor.v.v[1] | (v3->version.minor.v.v[0] << 8) )
        p_scriptList = &v3->scriptList;
      else
        p_scriptList = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      v2 = (p_scriptList->v.v[0] << 8) | p_scriptList->v.v[1];
    }
    else
    {
      v2 = 0;
    }
  }
  v6 = 0;
LABEL_10:
  if ( v4 == 1 )
  {
    if ( v6 < ((v3->version.minor.v.v[0] << 8) | (unsigned int)v3->version.minor.v.v[1]) )
    {
      v7 = (v3->scriptList.v.v[2 * v6] << 8) | v3->scriptList.v.v[2 * v6 + 1];
      goto LABEL_18;
    }
  }
  else
  {
    while ( v4 == 2 )
    {
      v7 = v2;
      if ( v6 >= ((v3->version.minor.v.v[0] << 8) | (unsigned int)v3->version.minor.v.v[1]) )
        break;
LABEL_18:
      if ( v7 <= 0xFFFF )
      {
        input = c->input;
        if ( !input->in_error )
          input->elts[v7 >> 5] |= 1 << v7;
      }
      output = c->output;
      if ( !output->in_error )
      {
        v10 = v7 + _byteswap_ushort(*(_WORD *)&this->deltaGlyphID);
        output->elts[v10 >> 5] |= 1 << v10;
      }
      if ( v4 != 2 )
      {
        ++v6;
        goto LABEL_10;
      }
      v11 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
      v12 = &v3->scriptList + 3 * v6;
      if ( v11 <= v6 )
        v12 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      if ( v2 >= ((v12[1].v.v[0] << 8) | (unsigned int)v12[1].v.v[1]) )
      {
        if ( ++v6 < v11 )
          v2 = (v3->scriptList.v.v[6 * v6] << 8) | v3->scriptList.v.v[6 * v6 + 1];
        goto LABEL_10;
      }
      ++v2;
    }
  }
}


// Address: 0x26e40a0 | Name: _ZNK2OT18SingleSubstFormat214collect_glyphsEPNS_27hb_collect_glyphs_context_tE
void __fastcall OT::SingleSubstFormat2::collect_glyphs(
        const OT::SingleSubstFormat2 *this,
        OT::hb_collect_glyphs_context_t *c)
{
  unsigned int v2; // r9d
  OT::GSUBGPOS *v3; // r14
  int v4; // eax
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *p_scriptList; // rbp
  unsigned int v6; // r8d
  unsigned int v7; // r10d
  unsigned int v8; // r13d
  uint8_t v9; // bp
  int v10; // r11d
  hb_set_t *input; // rbx
  OT::GSUBGPOS *v12; // rcx
  unsigned int v13; // ecx
  hb_set_t *output; // rbx
  unsigned int v15; // ecx
  OT::GSUBGPOS *v16; // rbp
  int v17; // ecx
  unsigned int v18; // edx
  unsigned int v19; // ecx
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v20; // rbp

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v3 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v3 = &stru_2B12BF0;
  v4 = (unsigned __int16)__ROL2__(*(_WORD *)&v3->version.major, 8);
  if ( (unsigned __int16)v4 == 2 )
  {
    if ( _byteswap_ushort(*(_WORD *)&v3->version.minor) )
    {
      if ( v3->version.minor.v.v[1] | (v3->version.minor.v.v[0] << 8) )
        p_scriptList = &v3->scriptList;
      else
        p_scriptList = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      v2 = (p_scriptList->v.v[0] << 8) | p_scriptList->v.v[1];
    }
    else
    {
      v2 = 0;
    }
  }
  v6 = this->substitute.len.v.v[1] | (this->substitute.len.v.v[0] << 8);
  v7 = 0;
  v8 = 0;
LABEL_10:
  if ( v4 != 1 )
  {
    while ( 1 )
    {
      if ( v4 != 2 )
        return;
      v9 = v3->version.minor.v.v[0];
      v10 = v3->version.minor.v.v[1];
      if ( v7 >= (v10 | (v9 << 8)) || v8 >= v6 )
        return;
LABEL_19:
      input = c->input;
      if ( v4 == 2 )
        break;
      v12 = (OT::GSUBGPOS *)(&v3->scriptList.v + v7);
      if ( ((v9 << 8) | (unsigned int)(unsigned __int8)v10) <= v7 )
        v12 = &stru_2B12BF0;
      v13 = (v12->version.major.v.v[0] << 8) | v12->version.major.v.v[1];
      if ( v13 <= 0xFFFF )
        goto LABEL_25;
LABEL_27:
      output = c->output;
      if ( v4 == 2 )
        v15 = v8;
      else
        v15 = v7;
      if ( ((this->substitute.len.v.v[0] << 8) | (unsigned int)this->substitute.len.v.v[1]) > v15 )
      {
        v16 = (OT::GSUBGPOS *)&this->substitute.array[v15];
        if ( output->in_error )
          goto LABEL_33;
LABEL_32:
        v17 = v16->version.major.v.v[1];
        v18 = (unsigned int)(v17 | (v16->version.major.v.v[0] << 8)) >> 3;
        *(hb_set_t::elt_t *)((char *)output->elts + (v18 & 0x1FFC)) |= 1 << v17;
        goto LABEL_33;
      }
      v16 = &stru_2B12BF0;
      if ( !output->in_error )
        goto LABEL_32;
LABEL_33:
      if ( v4 != 2 )
      {
        ++v7;
        goto LABEL_10;
      }
      v19 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
      v20 = &v3->scriptList + 3 * v7;
      if ( v19 <= v7 )
        v20 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      if ( v2 >= ((v20[1].v.v[0] << 8) | (unsigned int)v20[1].v.v[1]) )
      {
        if ( ++v7 < v19 )
        {
          v2 = (v3->scriptList.v.v[6 * v7] << 8) | v3->scriptList.v.v[6 * v7 + 1];
          v8 = (v3->lookupList.v.v[6 * v7] << 8) | v3->lookupList.v.v[6 * v7 + 1];
        }
        goto LABEL_10;
      }
      ++v8;
      ++v2;
    }
    v13 = v2;
    if ( v2 > 0xFFFF )
      goto LABEL_27;
LABEL_25:
    if ( !input->in_error )
      input->elts[v13 >> 5] |= 1 << v13;
    goto LABEL_27;
  }
  v9 = v3->version.minor.v.v[0];
  v10 = v3->version.minor.v.v[1];
  if ( v7 < (v10 | (v9 << 8)) && v7 < v6 )
    goto LABEL_19;
}


// Address: 0x26e4520 | Name: _ZNK2OT21AlternateSubstFormat114collect_glyphsEPNS_27hb_collect_glyphs_context_tE
void __fastcall OT::AlternateSubstFormat1::collect_glyphs(
        const OT::AlternateSubstFormat1 *this,
        OT::hb_collect_glyphs_context_t *c)
{
  OT::GSUBGPOS *v2; // r8
  unsigned int major; // eax
  int v4; // r10d
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *p_scriptList; // rdx
  unsigned int v6; // r12d
  unsigned int v7; // r9d
  uint8_t v8; // bl
  int v9; // edx
  hb_set_t *input; // rbp
  OT::GSUBGPOS *v11; // rcx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  OT::GSUBGPOS *v14; // rcx
  unsigned __int64 v15; // rcx
  OT::GSUBGPOS *v16; // rbx
  uint8_t v17; // cl
  __int64 v18; // rdx
  unsigned __int64 v19; // rbp
  hb_set_t *output; // r14
  bool in_error; // r15
  OT::GSUBGPOS *p_minor; // r11
  unsigned __int64 v23; // rbp
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r13
  OT::GSUBGPOS *v26; // rdx
  int v27; // ecx
  __int64 v28; // rdx
  unsigned int v29; // ecx
  unsigned __int8 *v30; // rdx
  unsigned int v31; // [rsp+0h] [rbp-54h]
  OT::GSUBGPOS *v32; // [rsp+4h] [rbp-50h]
  __int64 v33; // [rsp+14h] [rbp-40h]
  __int64 v34; // [rsp+1Ch] [rbp-38h]

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v2 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v2 = &stru_2B12BF0;
  major = (unsigned __int16)v2->version.major;
  LOWORD(major) = __ROL2__(major, 8);
  v4 = (unsigned __int16)major;
  if ( (unsigned __int16)major == 2 )
  {
    if ( _byteswap_ushort(*(_WORD *)&v2->version.minor) )
    {
      if ( v2->version.minor.v.v[1] | (v2->version.minor.v.v[0] << 8) )
        p_scriptList = &v2->scriptList;
      else
        p_scriptList = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      major = (p_scriptList->v.v[0] << 8) | p_scriptList->v.v[1];
    }
    else
    {
      major = 0;
    }
  }
  v31 = this->alternateSet.len.v.v[1] + (this->alternateSet.len.v.v[0] << 8);
  v6 = 0;
  v7 = 0;
  v32 = v2;
LABEL_10:
  v33 = (__int64)(&v2->scriptList + v6);
  v34 = (__int64)(&v2->scriptList + 3 * v6);
  if ( v4 != 1 )
  {
    while ( 1 )
    {
      if ( v4 != 2 )
        return;
      v8 = v2->version.minor.v.v[0];
      v9 = v2->version.minor.v.v[1];
      if ( v6 >= (v9 | (v8 << 8)) || v7 >= v31 )
        return;
LABEL_19:
      input = c->input;
      if ( v4 == 2 )
        break;
      v11 = (OT::GSUBGPOS *)v33;
      if ( ((v8 << 8) | (unsigned int)(unsigned __int8)v9) <= v6 )
        v11 = &stru_2B12BF0;
      v12 = (v11->version.major.v.v[0] << 8) | v11->version.major.v.v[1];
      if ( v12 <= 0xFFFF )
        goto LABEL_25;
LABEL_27:
      if ( v4 == 2 )
        v13 = v7;
      else
        v13 = v6;
      if ( ((this->alternateSet.len.v.v[0] << 8) | (unsigned int)this->alternateSet.len.v.v[1]) <= v13 )
        v14 = &stru_2B12BF0;
      else
        v14 = (OT::GSUBGPOS *)&this->alternateSet.array[v13];
      v15 = ((unsigned __int64)v14->version.major.v.v[0] << 8) | v14->version.major.v.v[1];
      v16 = &stru_2B12BF0;
      if ( (_WORD)v15 )
        v16 = (OT::GSUBGPOS *)((char *)this + v15);
      v17 = v16->version.major.v.v[0];
      v18 = v16->version.major.v.v[1];
      v19 = v18 | ((unsigned __int64)v16->version.major.v.v[0] << 8);
      if ( (_DWORD)v19 )
      {
        output = c->output;
        in_error = output->in_error;
        p_minor = (OT::GSUBGPOS *)&v16->version.minor;
        v23 = v19 - 1;
        v24 = 0;
        while ( 1 )
        {
          v25 = ((unsigned __int64)v17 << 8) | (unsigned __int8)v18;
          v26 = p_minor;
          if ( v25 > v24 )
            break;
          v26 = &stru_2B12BF0;
          if ( !in_error )
            goto LABEL_39;
LABEL_40:
          if ( v23 == v24 )
            goto LABEL_44;
          ++v24;
          v17 = v16->version.major.v.v[0];
          LOBYTE(v18) = v16->version.major.v.v[1];
          p_minor = (OT::GSUBGPOS *)((char *)p_minor + 2);
        }
        if ( in_error )
          goto LABEL_40;
LABEL_39:
        v27 = v26->version.major.v.v[1];
        v28 = ((unsigned int)(v27 | (v26->version.major.v.v[0] << 8)) >> 3) & 0x1FFC;
        *(hb_set_t::elt_t *)((char *)output->elts + v28) |= 1 << v27;
        goto LABEL_40;
      }
LABEL_44:
      if ( v4 != 2 )
      {
        v2 = v32;
        ++v6;
        goto LABEL_10;
      }
      v2 = v32;
      v29 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
      v30 = (unsigned __int8 *)v34;
      if ( v29 <= v6 )
        v30 = (unsigned __int8 *)&unk_5E68B4;
      if ( major >= ((v30[2] << 8) | (unsigned int)v30[3]) )
      {
        if ( ++v6 < v29 )
        {
          major = (v32->scriptList.v.v[6 * v6] << 8) | v32->scriptList.v.v[6 * v6 + 1];
          v7 = (v32->lookupList.v.v[6 * v6] << 8) | v32->lookupList.v.v[6 * v6 + 1];
        }
        goto LABEL_10;
      }
      ++v7;
      ++major;
    }
    v12 = major;
    if ( major > 0xFFFF )
      goto LABEL_27;
LABEL_25:
    if ( !input->in_error )
      input->elts[v12 >> 5] |= 1 << v12;
    goto LABEL_27;
  }
  v8 = v2->version.minor.v.v[0];
  v9 = v2->version.minor.v.v[1];
  if ( v6 < (v9 | (v8 << 8)) && v6 < v31 )
    goto LABEL_19;
}


// Address: 0x26e4890 | Name: _ZNK2OT20LigatureSubstFormat114collect_glyphsEPNS_27hb_collect_glyphs_context_tE
void __fastcall OT::LigatureSubstFormat1::collect_glyphs(
        const OT::LigatureSubstFormat1 *this,
        OT::hb_collect_glyphs_context_t *c)
{
  int v2; // r10d
  OT::GSUBGPOS *v3; // r8
  int v4; // r9d
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *p_scriptList; // rcx
  unsigned int v6; // r11d
  unsigned int v7; // r14d
  uint8_t v8; // al
  int v9; // edx
  hb_set_t *input; // rbx
  unsigned int v11; // ecx
  OT::GSUBGPOS *v12; // rax
  unsigned int v13; // ecx
  bool in_error; // al
  unsigned int v15; // ecx
  OT::GSUBGPOS *v16; // rcx
  unsigned __int64 v17; // rcx
  OT::GSUBGPOS *v18; // r12
  uint8_t v19; // cl
  __int64 v20; // rdi
  unsigned __int64 v21; // r15
  unsigned __int64 v22; // r8
  OT::GSUBGPOS *v23; // rcx
  unsigned __int64 v24; // rcx
  OT::GSUBGPOS *v25; // r14
  uint8_t v26; // cl
  __int64 v27; // r11
  unsigned __int64 v28; // rdi
  unsigned __int64 v29; // r13
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v30; // r9
  unsigned __int64 v31; // r10
  OT::GSUBGPOS *v32; // rdi
  int v33; // ecx
  unsigned int v34; // edx
  hb_set_t *output; // rdi
  int v36; // ecx
  __int64 v37; // rbp
  unsigned int v38; // eax
  unsigned __int8 *v39; // rcx
  unsigned int v40; // [rsp+0h] [rbp-6Ch]
  unsigned int v41; // [rsp+4h] [rbp-68h]
  unsigned int v42; // [rsp+8h] [rbp-64h]
  const OT::LigatureSubstFormat1 *v43; // [rsp+Ch] [rbp-60h]
  int v44; // [rsp+18h] [rbp-54h]
  OT::GSUBGPOS *v45; // [rsp+1Ch] [rbp-50h]
  unsigned int v46; // [rsp+24h] [rbp-48h]
  __int64 v47; // [rsp+2Ch] [rbp-40h]
  __int64 v48; // [rsp+34h] [rbp-38h]

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v3 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v3 = &stru_2B12BF0;
  v4 = (unsigned __int16)__ROL2__(*(_WORD *)&v3->version.major, 8);
  if ( v4 == 2 )
  {
    if ( _byteswap_ushort(*(_WORD *)&v3->version.minor) )
    {
      if ( v3->version.minor.v.v[1] | (v3->version.minor.v.v[0] << 8) )
        p_scriptList = &v3->scriptList;
      else
        p_scriptList = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      v2 = (p_scriptList->v.v[0] << 8) | p_scriptList->v.v[1];
    }
    else
    {
      v2 = 0;
    }
  }
  v40 = this->ligatureSet.len.v.v[1] + (this->ligatureSet.len.v.v[0] << 8);
  v6 = 0;
  v7 = 0;
  v43 = this;
  v45 = v3;
  v44 = v4;
LABEL_10:
  while ( 2 )
  {
    v47 = (__int64)(&v3->scriptList + v6);
    v48 = (__int64)(&v3->scriptList + 3 * v6);
    v46 = v6;
    if ( v4 == 1 )
    {
      v8 = v3->version.minor.v.v[0];
      v9 = v3->version.minor.v.v[1];
      if ( v6 < (v9 | (v8 << 8)) && v6 < v40 )
        goto LABEL_19;
      return;
    }
    while ( 1 )
    {
      if ( v4 != 2 )
        return;
      v8 = v3->version.minor.v.v[0];
      v9 = v3->version.minor.v.v[1];
      if ( v6 >= (v9 | (v8 << 8)) || v7 >= v40 )
        return;
LABEL_19:
      input = c->input;
      if ( v4 == 2 )
      {
        v13 = v2;
      }
      else
      {
        v11 = (v8 << 8) | (unsigned __int8)v9;
        v12 = (OT::GSUBGPOS *)v47;
        if ( v11 <= v6 )
          v12 = &stru_2B12BF0;
        v13 = (v12->version.major.v.v[0] << 8) | v12->version.major.v.v[1];
      }
      in_error = input->in_error;
      if ( v13 <= 0xFFFF && !in_error )
        input->elts[v13 >> 5] |= 1 << v13;
      if ( v4 == 2 )
        v15 = v7;
      else
        v15 = v6;
      v42 = v2;
      v41 = v7;
      if ( ((this->ligatureSet.len.v.v[0] << 8) | (unsigned int)this->ligatureSet.len.v.v[1]) <= v15 )
        v16 = &stru_2B12BF0;
      else
        v16 = (OT::GSUBGPOS *)&this->ligatureSet.array[v15];
      v17 = ((unsigned __int64)v16->version.major.v.v[0] << 8) | v16->version.major.v.v[1];
      v18 = &stru_2B12BF0;
      if ( (_WORD)v17 )
        v18 = (OT::GSUBGPOS *)((char *)this + v17);
      v19 = v18->version.major.v.v[0];
      v20 = v18->version.major.v.v[1];
      v21 = v20 | ((unsigned __int64)v18->version.major.v.v[0] << 8);
      if ( (_DWORD)v21 )
      {
        v22 = 0;
        while ( 1 )
        {
          if ( (((unsigned __int64)v19 << 8) | (unsigned __int8)v20) <= v22 )
            v23 = &stru_2B12BF0;
          else
            v23 = (OT::GSUBGPOS *)(&v18->version.minor.v + v22);
          v24 = ((unsigned __int64)v23->version.major.v.v[0] << 8) | v23->version.major.v.v[1];
          v25 = &stru_2B12BF0;
          if ( (_WORD)v24 )
            v25 = (OT::GSUBGPOS *)((char *)v18 + v24);
          v26 = v25->version.minor.v.v[0];
          v27 = v25->version.minor.v.v[1];
          v28 = v27 | ((unsigned __int64)v26 << 8);
          if ( (unsigned int)v28 >= 2 )
            break;
LABEL_51:
          output = c->output;
          if ( !output->in_error )
          {
            v36 = v25->version.major.v.v[1];
            v37 = ((unsigned int)(v36 | (v25->version.major.v.v[0] << 8)) >> 3) & 0x1FFC;
            *(hb_set_t::elt_t *)((char *)output->elts + v37) |= 1 << v36;
          }
          if ( ++v22 == v21 )
            goto LABEL_56;
          v19 = v18->version.major.v.v[0];
          LOBYTE(v20) = v18->version.major.v.v[1];
        }
        v29 = 2 - v28;
        v30 = &v25->scriptList;
        v31 = 1;
        while ( 1 )
        {
          v32 = (OT::GSUBGPOS *)v30;
          if ( (((unsigned __int64)v26 << 8) | (unsigned __int8)v27) > v31 )
            break;
          v32 = &stru_2B12BF0;
          if ( !in_error )
            goto LABEL_46;
LABEL_47:
          if ( v31 + v29 == 1 )
            goto LABEL_51;
          ++v31;
          v26 = v25->version.minor.v.v[0];
          LOBYTE(v27) = v25->version.minor.v.v[1];
          ++v30;
        }
        if ( in_error )
          goto LABEL_47;
LABEL_46:
        v33 = v32->version.major.v.v[1];
        v34 = (unsigned int)(v33 | (v32->version.major.v.v[0] << 8)) >> 3;
        *(hb_set_t::elt_t *)((char *)input->elts + (v34 & 0x1FFC)) |= 1 << v33;
        goto LABEL_47;
      }
LABEL_56:
      v4 = v44;
      if ( v44 != 2 )
        break;
      v3 = v45;
      v38 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
      v39 = (unsigned __int8 *)v48;
      v6 = v46;
      v2 = v42;
      v7 = v41;
      if ( v38 <= v46 )
        v39 = (unsigned __int8 *)&unk_5E68B4;
      if ( v42 >= ((v39[2] << 8) | (unsigned int)v39[3]) )
      {
        v6 = v46 + 1;
        this = v43;
        if ( v46 + 1 < v38 )
        {
          v2 = (v45->scriptList.v.v[6 * v6] << 8) | v45->scriptList.v.v[6 * v6 + 1];
          v7 = (v45->lookupList.v.v[6 * v6] << 8) | v45->lookupList.v.v[6 * v6 + 1];
        }
        goto LABEL_10;
      }
      v7 = v41 + 1;
      v2 = v42 + 1;
      this = v43;
    }
    this = v43;
    v3 = v45;
    v2 = v42;
    v7 = v41;
    if ( v44 == 1 )
    {
      v6 = v46 + 1;
      continue;
    }
    break;
  }
}


// Address: 0x26e5b40 | Name: _ZNK2OT30ReverseChainSingleSubstFormat114collect_glyphsEPNS_27hb_collect_glyphs_context_tE
void __fastcall OT::ReverseChainSingleSubstFormat1::collect_glyphs(
        const OT::ReverseChainSingleSubstFormat1 *this,
        OT::hb_collect_glyphs_context_t *c)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdi
  const OT::Coverage *v5; // rdi
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v6; // r15
  uint8_t v7; // al
  __int64 v8; // rcx
  unsigned __int64 v9; // r13
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *array; // rbp
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rcx
  OT::GSUBGPOS *v14; // rax
  unsigned __int64 v15; // rax
  const OT::Coverage *v16; // rdi
  __int64 v17; // rdx
  uint8_t v18; // cl
  __int64 v19; // rax
  unsigned __int64 v20; // r13
  OT::GSUBGPOS *v21; // rbp
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rdx
  OT::GSUBGPOS *v24; // rax
  unsigned __int64 v25; // rax
  const OT::Coverage *v26; // rdi
  unsigned __int64 v27; // rax
  uint8_t v28; // cl
  __int64 v29; // rdi
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rax
  hb_set_t *output; // r10
  bool in_error; // r9
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v34; // rbp
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // rsi
  OT::GSUBGPOS *v38; // rdi
  int v39; // ecx
  unsigned int v40; // esi
  unsigned __int64 v41; // [rsp+10h] [rbp-38h]
  unsigned __int64 v42; // [rsp+10h] [rbp-38h]

  v3 = ((unsigned __int64)this->backtrack.len.v.v[0] << 8) | this->backtrack.len.v.v[1];
  v4 = ((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1];
  if ( (_WORD)v4 )
    v5 = (const OT::Coverage *)&this->format.v.v[v4];
  else
    v5 = (const OT::Coverage *)&stru_2B12BF0;
  v41 = v3;
  v6 = &this->backtrack.array[v3];
  OT::Coverage::add_coverage<hb_set_t>(v5, c->input);
  v7 = this->backtrack.len.v.v[0];
  v8 = this->backtrack.len.v.v[1];
  v9 = v8 | ((unsigned __int64)v7 << 8);
  if ( (_DWORD)v9 )
  {
    array = this->backtrack.array;
    v11 = v9 - 1;
    v12 = 0;
    while ( 1 )
    {
      v13 = ((unsigned __int64)v7 << 8) | (unsigned __int8)v8;
      v14 = (OT::GSUBGPOS *)array;
      if ( v13 <= v12 )
        v14 = &stru_2B12BF0;
      v15 = ((unsigned __int64)v14->version.major.v.v[0] << 8) | v14->version.major.v.v[1];
      v16 = (const OT::Coverage *)&stru_2B12BF0;
      if ( (_WORD)v15 )
        v16 = (const OT::Coverage *)&this->format.v.v[v15];
      OT::Coverage::add_coverage<hb_set_t>(v16, c->before);
      if ( v11 == v12 )
        break;
      ++v12;
      v7 = this->backtrack.len.v.v[0];
      LOBYTE(v8) = this->backtrack.len.v.v[1];
      ++array;
    }
  }
  v17 = 2 * v41;
  v18 = v6->v.v[0];
  v19 = v6->v.v[1];
  v20 = v19 | ((unsigned __int64)v6->v.v[0] << 8);
  v42 = v41;
  if ( (_DWORD)v20 )
  {
    v21 = (OT::GSUBGPOS *)&this->lookaheadX.len.v.v[v17];
    v22 = 0;
    do
    {
      v23 = ((unsigned __int64)v18 << 8) | (unsigned __int8)v19;
      v24 = v21;
      if ( v23 <= v22 )
        v24 = &stru_2B12BF0;
      v25 = ((unsigned __int64)v24->version.major.v.v[0] << 8) | v24->version.major.v.v[1];
      v26 = (const OT::Coverage *)&stru_2B12BF0;
      if ( (_WORD)v25 )
        v26 = (const OT::Coverage *)&this->format.v.v[v25];
      OT::Coverage::add_coverage<hb_set_t>(v26, c->after);
      ++v22;
      v18 = v6->v.v[0];
      LOBYTE(v19) = v6->v.v[1];
      v21 = (OT::GSUBGPOS *)((char *)v21 + 2);
    }
    while ( v20 != v22 );
  }
  v27 = ((unsigned __int64)v18 << 8) | (unsigned __int8)v19;
  v28 = v6[v27 + 1].v.v[0];
  v29 = v6[v27 + 1].v.v[1];
  v30 = v29 | ((unsigned __int64)v28 << 8);
  if ( (_DWORD)v30 )
  {
    v31 = v27;
    output = c->output;
    in_error = output->in_error;
    v34 = &this->lookaheadX.array[v31 + v42];
    v35 = v30 - 1;
    v36 = 0;
    while ( 1 )
    {
      v37 = ((unsigned __int64)v28 << 8) | (unsigned __int8)v29;
      v38 = (OT::GSUBGPOS *)v34;
      if ( v37 > v36 )
        break;
      v38 = &stru_2B12BF0;
      if ( !in_error )
        goto LABEL_23;
LABEL_24:
      if ( v35 == v36 )
        return;
      ++v36;
      v28 = v6[v31 + 1].v.v[0];
      LOBYTE(v29) = v6[v31 + 1].v.v[1];
      ++v34;
    }
    if ( in_error )
      goto LABEL_24;
LABEL_23:
    v39 = v38->version.major.v.v[1];
    v40 = (unsigned int)(v39 | (v38->version.major.v.v[0] << 8)) >> 3;
    *(hb_set_t::elt_t *)((char *)output->elts + (v40 & 0x1FFC)) |= 1 << v39;
    goto LABEL_24;
  }
}


// Address: 0x26e6230 | Name: _ZNK2OT19SubstLookupSubTable8dispatchINS_24hb_would_apply_context_tEEENT_8return_tEPS3_j
OT::hb_dispatch_context_t<OT::hb_would_apply_context_t,bool,0>::return_t __fastcall OT::SubstLookupSubTable::dispatch<OT::hb_would_apply_context_t>(
        const OT::SubstLookupSubTable *this,
        OT::hb_would_apply_context_t *c,
        unsigned int lookup_type)
{
  const OT::SubstLookupSubTable *v3; // rax
  OT::hb_dispatch_context_t<OT::hb_would_apply_context_t,bool,0>::return_t result; // al

  if ( lookup_type == 7 )
  {
    while ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
    {
      v3 = (const OT::SubstLookupSubTable *)&stru_2B12BF0;
      if ( _byteswap_ulong(*(_DWORD *)&this->u.alternate.u.format1.alternateSet) )
        v3 = (const OT::SubstLookupSubTable *)((char *)this
                                             + (((unsigned __int64)this->u.single.u.format1.deltaGlyphID.v.v[0] << 24)
                                              | ((unsigned __int64)this->u.single.u.format1.deltaGlyphID.v.v[1] << 16)
                                              | ((unsigned __int64)this->u.single.u.format2.substitute.array[0].v.v[0] << 8)
                                              | this->u.single.u.format2.substitute.array[0].v.v[1]));
      lookup_type = (this->u.single.u.format1.coverage.v.v[0] << 8) | this->u.single.u.format1.coverage.v.v[1];
      this = v3;
      if ( lookup_type != 7 )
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
        result = OT::SingleSubst::dispatch<OT::hb_would_apply_context_t>((const OT::SingleSubst *)this, c);
        break;
      case 2u:
        result = OT::MultipleSubst::dispatch<OT::hb_would_apply_context_t>((const OT::MultipleSubst *)this, c);
        break;
      case 3u:
        result = OT::AlternateSubst::dispatch<OT::hb_would_apply_context_t>((const OT::AlternateSubst *)this, c);
        break;
      case 4u:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) != 1 )
          return 0;
        result = OT::LigatureSubstFormat1::would_apply((const OT::LigatureSubstFormat1 *)this, c);
        break;
      case 5u:
        result = OT::Context::dispatch<OT::hb_would_apply_context_t>((const OT::Context *)this, c);
        break;
      case 6u:
        result = OT::ChainContext::dispatch<OT::hb_would_apply_context_t>((const OT::ChainContext *)this, c);
        break;
      case 8u:
        result = OT::ReverseChainSingleSubst::dispatch<OT::hb_would_apply_context_t>(
                   (const OT::ReverseChainSingleSubst *)this,
                   c);
        break;
      default:
        return 0;
    }
  }
  return result;
}


// Address: 0x26e62f0 | Name: _ZNK2OT11SingleSubst8dispatchINS_24hb_would_apply_context_tEEENT_8return_tEPS3_
OT::hb_dispatch_context_t<OT::hb_would_apply_context_t,bool,0>::return_t __fastcall OT::SingleSubst::dispatch<OT::hb_would_apply_context_t>(
        const OT::SingleSubst *this,
        OT::hb_would_apply_context_t *c)
{
  int v2; // eax
  OT::GSUBGPOS *v3; // rdi
  hb_codepoint_t v4; // r10d
  int v5; // eax
  int v6; // r9d
  int v7; // r11d
  int v8; // eax
  int v9; // edx
  int v10; // esi
  unsigned int v12; // r8d
  int v13; // esi
  int v14; // r9d
  int v15; // esi
  int v16; // r9d
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  int v20; // r11d
  int v21; // eax
  int v22; // edx
  int v23; // r11d
  unsigned __int8 *v24; // rax

  v2 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v2 == 2 )
  {
    if ( c->len == 1 )
    {
      if ( _byteswap_ushort(*(_WORD *)&this->u.format1.coverage) )
        v3 = (OT::GSUBGPOS *)((char *)this
                            + (((unsigned __int64)this->u.format1.coverage.v.v[0] << 8) | this->u.format1.coverage.v.v[1]));
      else
        v3 = &stru_2B12BF0;
      v4 = *c->glyphs;
      v8 = (unsigned __int16)__ROL2__(*(_WORD *)&v3->version.major, 8);
      if ( (unsigned __int16)v8 == 2 )
      {
        v12 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
        v15 = 0;
        v16 = v12;
LABEL_35:
        v23 = v16 - 1;
        while ( v15 < v16 )
        {
          v21 = v23 + v15;
          v22 = (v23 + v15) / 2;
          if ( ((v3->scriptList.v.v[6 * v22] << 8) | (unsigned int)v3->scriptList.v.v[6 * v22 + 1]) > v4 )
          {
            v16 = (v23 + v15) / 2;
            goto LABEL_35;
          }
          v15 = v22 + 1;
          if ( ((v3->featureList.v.v[6 * v22] << 8) | (unsigned int)v3->featureList.v.v[6 * v22 + 1]) >= v4 )
          {
LABEL_39:
            v17 = -1;
            if ( (unsigned int)(v21 + 3) >= 2 )
            {
              if ( v12 <= v22 )
                v24 = (unsigned __int8 *)&unk_5E68B4;
              else
                v24 = &v3->scriptList.v.v[6 * v22];
              v17 = v4 + ((v24[4] << 8) | v24[5]) - ((*v24 << 8) | v24[1]);
            }
            return v17 != -1;
          }
        }
      }
      else if ( v8 == 1 )
      {
        v9 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
        v10 = 0;
        while ( v10 < v9 )
        {
          v17 = (v9 - 1 + v10) / 2;
          v19 = v4 - ((v3->scriptList.v.v[2 * v17] << 8) | v3->scriptList.v.v[2 * v17 + 1]);
          if ( v19 < 0 )
          {
            v9 = (v9 - 1 + v10) / 2;
          }
          else
          {
            v10 = v17 + 1;
            if ( !v19 )
              return v17 != -1;
          }
        }
      }
      goto LABEL_43;
    }
    return 0;
  }
  if ( v2 != 1 || c->len != 1 )
    return 0;
  if ( _byteswap_ushort(*(_WORD *)&this->u.format1.coverage) )
    v3 = (OT::GSUBGPOS *)((char *)this
                        + (((unsigned __int64)this->u.format1.coverage.v.v[0] << 8) | this->u.format1.coverage.v.v[1]));
  else
    v3 = &stru_2B12BF0;
  v4 = *c->glyphs;
  v5 = (unsigned __int16)__ROL2__(*(_WORD *)&v3->version.major, 8);
  if ( (unsigned __int16)v5 == 2 )
  {
    v12 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
    v13 = 0;
    v14 = v12;
LABEL_29:
    v20 = v14 - 1;
    while ( v13 < v14 )
    {
      v21 = v20 + v13;
      v22 = (v20 + v13) / 2;
      if ( ((v3->scriptList.v.v[6 * v22] << 8) | (unsigned int)v3->scriptList.v.v[6 * v22 + 1]) > v4 )
      {
        v14 = (v20 + v13) / 2;
        goto LABEL_29;
      }
      v13 = v22 + 1;
      if ( ((v3->featureList.v.v[6 * v22] << 8) | (unsigned int)v3->featureList.v.v[6 * v22 + 1]) >= v4 )
        goto LABEL_39;
    }
  }
  else if ( v5 == 1 )
  {
    v6 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
    v7 = 0;
    while ( v7 < v6 )
    {
      v17 = (v6 - 1 + v7) / 2;
      v18 = v4 - ((v3->scriptList.v.v[2 * v17] << 8) | v3->scriptList.v.v[2 * v17 + 1]);
      if ( v18 < 0 )
      {
        v6 = (v6 - 1 + v7) / 2;
      }
      else
      {
        v7 = v17 + 1;
        if ( !v18 )
          return v17 != -1;
      }
    }
  }
LABEL_43:
  v17 = -1;
  return v17 != -1;
}


// Address: 0x26e65c0 | Name: _ZNK2OT13MultipleSubst8dispatchINS_24hb_would_apply_context_tEEENT_8return_tEPS3_
OT::hb_dispatch_context_t<OT::hb_would_apply_context_t,bool,0>::return_t __fastcall OT::MultipleSubst::dispatch<OT::hb_would_apply_context_t>(
        const OT::MultipleSubst *this,
        OT::hb_would_apply_context_t *c)
{
  OT::GSUBGPOS *v2; // rdi
  hb_codepoint_t v3; // r10d
  int v4; // eax
  int v5; // r9d
  int v6; // r11d
  int v8; // esi
  int v9; // r9d
  int v10; // ecx
  int v11; // eax
  int v12; // r11d
  int v13; // eax
  signed int v14; // edx
  unsigned __int8 *v15; // rax

  if ( __ROL2__(*(_WORD *)&this->u.format, 8) != 1 || c->len != 1 )
    return 0;
  if ( _byteswap_ushort(*(_WORD *)&this->u.format1.coverage) )
    v2 = (OT::GSUBGPOS *)((char *)this
                        + (((unsigned __int64)this->u.format1.coverage.v.v[0] << 8) | this->u.format1.coverage.v.v[1]));
  else
    v2 = &stru_2B12BF0;
  v3 = *c->glyphs;
  v4 = (unsigned __int16)__ROL2__(*(_WORD *)&v2->version.major, 8);
  if ( (unsigned __int16)v4 == 2 )
  {
    v8 = 0;
    v9 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
LABEL_16:
    v12 = v9 - 1;
    while ( v8 < v9 )
    {
      v13 = v12 + v8;
      v14 = (v12 + v8) / 2;
      if ( ((v2->scriptList.v.v[6 * v14] << 8) | (unsigned int)v2->scriptList.v.v[6 * v14 + 1]) > v3 )
      {
        v9 = (v12 + v8) / 2;
        goto LABEL_16;
      }
      v8 = v14 + 1;
      if ( ((v2->featureList.v.v[6 * v14] << 8) | (unsigned int)v2->featureList.v.v[6 * v14 + 1]) >= v3 )
      {
        v10 = -1;
        if ( (unsigned int)(v13 + 3) >= 2 )
        {
          if ( ((v2->version.minor.v.v[0] << 8) | (unsigned int)v2->version.minor.v.v[1]) <= v14 )
            v15 = (unsigned __int8 *)&unk_5E68B4;
          else
            v15 = &v2->scriptList.v.v[6 * v14];
          v10 = v3 + ((v15[4] << 8) | v15[5]) - ((*v15 << 8) | v15[1]);
        }
        return v10 != -1;
      }
    }
  }
  else if ( v4 == 1 )
  {
    v5 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
    v6 = 0;
    while ( v6 < v5 )
    {
      v10 = (v5 - 1 + v6) / 2;
      v11 = v3 - ((v2->scriptList.v.v[2 * v10] << 8) | v2->scriptList.v.v[2 * v10 + 1]);
      if ( v11 < 0 )
      {
        v5 = (v5 - 1 + v6) / 2;
      }
      else
      {
        v6 = v10 + 1;
        if ( !v11 )
          return v10 != -1;
      }
    }
  }
  v10 = -1;
  return v10 != -1;
}


// Address: 0x26e6750 | Name: _ZNK2OT14AlternateSubst8dispatchINS_24hb_would_apply_context_tEEENT_8return_tEPS3_
OT::hb_dispatch_context_t<OT::hb_would_apply_context_t,bool,0>::return_t __fastcall OT::AlternateSubst::dispatch<OT::hb_would_apply_context_t>(
        const OT::AlternateSubst *this,
        OT::hb_would_apply_context_t *c)
{
  OT::GSUBGPOS *v2; // rdi
  hb_codepoint_t v3; // r10d
  int v4; // eax
  int v5; // r9d
  int v6; // r11d
  int v8; // esi
  int v9; // r9d
  int v10; // ecx
  int v11; // eax
  int v12; // r11d
  int v13; // eax
  signed int v14; // edx
  unsigned __int8 *v15; // rax

  if ( __ROL2__(*(_WORD *)&this->u.format, 8) != 1 || c->len != 1 )
    return 0;
  if ( _byteswap_ushort(*(_WORD *)&this->u.format1.coverage) )
    v2 = (OT::GSUBGPOS *)((char *)this
                        + (((unsigned __int64)this->u.format1.coverage.v.v[0] << 8) | this->u.format1.coverage.v.v[1]));
  else
    v2 = &stru_2B12BF0;
  v3 = *c->glyphs;
  v4 = (unsigned __int16)__ROL2__(*(_WORD *)&v2->version.major, 8);
  if ( (unsigned __int16)v4 == 2 )
  {
    v8 = 0;
    v9 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
LABEL_16:
    v12 = v9 - 1;
    while ( v8 < v9 )
    {
      v13 = v12 + v8;
      v14 = (v12 + v8) / 2;
      if ( ((v2->scriptList.v.v[6 * v14] << 8) | (unsigned int)v2->scriptList.v.v[6 * v14 + 1]) > v3 )
      {
        v9 = (v12 + v8) / 2;
        goto LABEL_16;
      }
      v8 = v14 + 1;
      if ( ((v2->featureList.v.v[6 * v14] << 8) | (unsigned int)v2->featureList.v.v[6 * v14 + 1]) >= v3 )
      {
        v10 = -1;
        if ( (unsigned int)(v13 + 3) >= 2 )
        {
          if ( ((v2->version.minor.v.v[0] << 8) | (unsigned int)v2->version.minor.v.v[1]) <= v14 )
            v15 = (unsigned __int8 *)&unk_5E68B4;
          else
            v15 = &v2->scriptList.v.v[6 * v14];
          v10 = v3 + ((v15[4] << 8) | v15[5]) - ((*v15 << 8) | v15[1]);
        }
        return v10 != -1;
      }
    }
  }
  else if ( v4 == 1 )
  {
    v5 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
    v6 = 0;
    while ( v6 < v5 )
    {
      v10 = (v5 - 1 + v6) / 2;
      v11 = v3 - ((v2->scriptList.v.v[2 * v10] << 8) | v2->scriptList.v.v[2 * v10 + 1]);
      if ( v11 < 0 )
      {
        v5 = (v5 - 1 + v6) / 2;
      }
      else
      {
        v6 = v10 + 1;
        if ( !v11 )
          return v10 != -1;
      }
    }
  }
  v10 = -1;
  return v10 != -1;
}


// Address: 0x26e6d60 | Name: _ZNK2OT23ReverseChainSingleSubst8dispatchINS_24hb_would_apply_context_tEEENT_8return_tEPS3_
OT::hb_dispatch_context_t<OT::hb_would_apply_context_t,bool,0>::return_t __fastcall OT::ReverseChainSingleSubst::dispatch<OT::hb_would_apply_context_t>(
        const OT::ReverseChainSingleSubst *this,
        OT::hb_would_apply_context_t *c)
{
  OT::GSUBGPOS *v2; // rdi
  hb_codepoint_t v3; // r10d
  int v4; // eax
  int v5; // r9d
  int v6; // r11d
  int v8; // esi
  int v9; // r9d
  int v10; // ecx
  int v11; // eax
  int v12; // r11d
  int v13; // eax
  signed int v14; // edx
  unsigned __int8 *v15; // rax

  if ( __ROL2__(*(_WORD *)&this->u.format, 8) != 1 || c->len != 1 )
    return 0;
  if ( _byteswap_ushort(*(_WORD *)&this->u.format1.coverage) )
    v2 = (OT::GSUBGPOS *)&this->u.format.v.v[((unsigned __int64)this->u.format1.coverage.v.v[0] << 8)
                                           | this->u.format1.coverage.v.v[1]];
  else
    v2 = &stru_2B12BF0;
  v3 = *c->glyphs;
  v4 = (unsigned __int16)__ROL2__(*(_WORD *)&v2->version.major, 8);
  if ( (unsigned __int16)v4 == 2 )
  {
    v8 = 0;
    v9 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
LABEL_16:
    v12 = v9 - 1;
    while ( v8 < v9 )
    {
      v13 = v12 + v8;
      v14 = (v12 + v8) / 2;
      if ( ((v2->scriptList.v.v[6 * v14] << 8) | (unsigned int)v2->scriptList.v.v[6 * v14 + 1]) > v3 )
      {
        v9 = (v12 + v8) / 2;
        goto LABEL_16;
      }
      v8 = v14 + 1;
      if ( ((v2->featureList.v.v[6 * v14] << 8) | (unsigned int)v2->featureList.v.v[6 * v14 + 1]) >= v3 )
      {
        v10 = -1;
        if ( (unsigned int)(v13 + 3) >= 2 )
        {
          if ( ((v2->version.minor.v.v[0] << 8) | (unsigned int)v2->version.minor.v.v[1]) <= v14 )
            v15 = (unsigned __int8 *)&unk_5E68B4;
          else
            v15 = &v2->scriptList.v.v[6 * v14];
          v10 = v3 + ((v15[4] << 8) | v15[5]) - ((*v15 << 8) | v15[1]);
        }
        return v10 != -1;
      }
    }
  }
  else if ( v4 == 1 )
  {
    v5 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
    v6 = 0;
    while ( v6 < v5 )
    {
      v10 = (v5 - 1 + v6) / 2;
      v11 = v3 - ((v2->scriptList.v.v[2 * v10] << 8) | v2->scriptList.v.v[2 * v10 + 1]);
      if ( v11 < 0 )
      {
        v5 = (v5 - 1 + v6) / 2;
      }
      else
      {
        v6 = v10 + 1;
        if ( !v11 )
          return v10 != -1;
      }
    }
  }
  v10 = -1;
  return v10 != -1;
}


// Address: 0x26e6ef0 | Name: _ZNK2OT20LigatureSubstFormat111would_applyEPNS_24hb_would_apply_context_tE
bool __fastcall OT::LigatureSubstFormat1::would_apply(
        const OT::LigatureSubstFormat1 *this,
        OT::hb_would_apply_context_t *c)
{
  OT::GSUBGPOS *v2; // r15
  const hb_codepoint_t *glyphs; // r8
  unsigned int v4; // r11d
  int v5; // eax
  int v6; // ecx
  int v7; // r9d
  int v8; // ecx
  int v9; // r10d
  signed int v10; // eax
  int v11; // ebp
  int v12; // r14d
  int v13; // r12d
  signed int v14; // ecx
  unsigned __int8 *v15; // rcx
  OT::GSUBGPOS *v16; // rax
  unsigned __int64 v17; // rax
  OT::GSUBGPOS *v18; // rdi
  unsigned __int64 v19; // r10
  unsigned int len; // r11d
  unsigned __int64 v21; // rsi
  OT::GSUBGPOS *v22; // rcx
  unsigned int v23; // ebp

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v2 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v2 = &stru_2B12BF0;
  glyphs = c->glyphs;
  v4 = *glyphs;
  v5 = 0;
  v6 = (unsigned __int16)__ROL2__(*(_WORD *)&v2->version.major, 8);
  if ( (unsigned __int16)v6 == 2 )
  {
    v9 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
LABEL_14:
    v12 = v9 - 1;
    while ( v5 < v9 )
    {
      v13 = v12 + v5;
      v14 = (v12 + v5) / 2;
      if ( ((v2->scriptList.v.v[6 * v14] << 8) | (unsigned int)v2->scriptList.v.v[6 * v14 + 1]) > v4 )
      {
        v9 = (v12 + v5) / 2;
        goto LABEL_14;
      }
      v5 = v14 + 1;
      if ( ((v2->featureList.v.v[6 * v14] << 8) | (unsigned int)v2->featureList.v.v[6 * v14 + 1]) >= v4 )
      {
        if ( (unsigned int)(v13 + 3) < 2 )
          goto LABEL_22;
        v15 = (unsigned __int8 *)(((v2->version.minor.v.v[0] << 8) | (unsigned int)v2->version.minor.v.v[1]) <= v14
                                ? &unk_5E68B4
                                : &v2->scriptList + 3 * (unsigned int)v14);
        v10 = v4 + ((v15[4] << 8) | v15[5]) - ((*v15 << 8) | v15[1]);
        if ( v10 == -1 )
          goto LABEL_22;
LABEL_25:
        if ( ((this->ligatureSet.len.v.v[0] << 8) | (unsigned int)this->ligatureSet.len.v.v[1]) <= v10 )
          v16 = &stru_2B12BF0;
        else
          v16 = (OT::GSUBGPOS *)&this->ligatureSet.array[v10];
        v17 = ((unsigned __int64)v16->version.major.v.v[0] << 8) | v16->version.major.v.v[1];
        if ( (_WORD)v17 )
          v18 = (OT::GSUBGPOS *)((char *)this + v17);
        else
          v18 = &stru_2B12BF0;
        v19 = ((unsigned __int64)v18->version.major.v.v[0] << 8) | v18->version.major.v.v[1];
        if ( !(_DWORD)v19 )
          goto LABEL_22;
        len = c->len;
        v21 = 0;
        do
        {
          v22 = &stru_2B12BF0;
          if ( _byteswap_ushort(*((_WORD *)&v18->version.minor + v21)) )
            v22 = (OT::GSUBGPOS *)((char *)v18
                                 + (((unsigned __int64)v18->version.minor.v.v[2 * v21] << 8)
                                  | v18->version.minor.v.v[2 * v21 + 1]));
          if ( len == ((v22->version.minor.v.v[0] << 8) | v22->version.minor.v.v[1]) )
          {
            LOBYTE(v5) = 1;
            if ( len < 2 )
              return v5;
            v23 = 1;
            while ( glyphs[v23] == ((v22->version.minor.v.v[2 * v23] << 8) | v22->version.minor.v.v[2 * v23 + 1]) )
            {
              if ( ++v23 >= len )
                return v5;
            }
          }
          ++v21;
          LOBYTE(v5) = 0;
        }
        while ( v21 < v19 );
        return v5;
      }
    }
    goto LABEL_22;
  }
  if ( v6 == 1 )
  {
    v7 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
    v8 = 0;
    while ( v8 < v7 )
    {
      v10 = (v7 - 1 + v8) / 2;
      v11 = v4 - ((v2->scriptList.v.v[2 * v10] << 8) | v2->scriptList.v.v[2 * v10 + 1]);
      if ( v11 < 0 )
      {
        v7 = (v7 - 1 + v8) / 2;
      }
      else
      {
        v8 = v10 + 1;
        if ( !v11 )
        {
          if ( v10 == -1 )
            break;
          goto LABEL_25;
        }
      }
    }
LABEL_22:
    LOBYTE(v5) = 0;
  }
  return v5;
}


// Address: 0x26e7fc0 | Name: _ZN2OT11SubstLookup21dispatch_recurse_funcINS_20hb_closure_context_tEEENT_8return_tEPS3_j
OT::hb_dispatch_context_t<OT::hb_closure_context_t,const _hb_void_t *,0>::return_t __fastcall OT::SubstLookup::dispatch_recurse_func<OT::hb_closure_context_t>(
        OT::hb_closure_context_t *c,
        unsigned int lookup_index)
{
  __int64 v3; // rcx
  OT::GSUBGPOS *v4; // r13
  OT::GSUBGPOS *v5; // rax
  uint8_t v6; // al
  __int64 v7; // rcx
  unsigned __int64 v8; // r12
  unsigned int v9; // r15d
  unsigned __int64 v10; // r12
  OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2> > *p_featureList; // rbp
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rcx
  OT::GSUBGPOS *v14; // rax
  unsigned __int64 v15; // rax
  const OT::SubstLookupSubTable *v16; // rdi

  v3 = *((_QWORD *)c->face->shaper_data.ot + 4);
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
  v6 = v4->scriptList.v.v[0];
  v7 = v4->scriptList.v.v[1];
  v8 = v7 | ((unsigned __int64)v6 << 8);
  if ( (_DWORD)v8 )
  {
    v9 = (v4->version.major.v.v[0] << 8) | v4->version.major.v.v[1];
    v10 = v8 - 1;
    p_featureList = &v4->featureList;
    v12 = 0;
    while ( 1 )
    {
      v13 = ((unsigned __int64)v6 << 8) | (unsigned __int8)v7;
      v14 = (OT::GSUBGPOS *)p_featureList;
      if ( v13 <= v12 )
        v14 = &stru_2B12BF0;
      v15 = ((unsigned __int64)v14->version.major.v.v[0] << 8) | v14->version.major.v.v[1];
      v16 = (const OT::SubstLookupSubTable *)&stru_2B12BF0;
      if ( (_WORD)v15 )
        v16 = (const OT::SubstLookupSubTable *)&v4->version.major.v.v[v15];
      OT::SubstLookupSubTable::dispatch<OT::hb_closure_context_t>(v16, c, v9);
      if ( v10 == v12 )
        break;
      ++v12;
      v6 = v4->scriptList.v.v[0];
      LOBYTE(v7) = v4->scriptList.v.v[1];
      ++p_featureList;
    }
  }
  return 0;
}


// Address: 0x26e80f0 | Name: _ZNK2OT19SubstLookupSubTable8dispatchINS_20hb_closure_context_tEEENT_8return_tEPS3_j
OT::hb_dispatch_context_t<OT::hb_closure_context_t,const _hb_void_t *,0>::return_t __fastcall OT::SubstLookupSubTable::dispatch<OT::hb_closure_context_t>(
        const OT::SubstLookupSubTable *this,
        OT::hb_closure_context_t *c,
        unsigned int lookup_type)
{
  const OT::SubstLookupSubTable *v3; // rax
  int v4; // eax
  OT::hb_dispatch_context_t<OT::hb_closure_context_t,const _hb_void_t *,0>::return_t result; // rax
  int v6; // eax

  if ( lookup_type == 7 )
  {
    while ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
    {
      v3 = (const OT::SubstLookupSubTable *)&stru_2B12BF0;
      if ( _byteswap_ulong(*(_DWORD *)&this->u.alternate.u.format1.alternateSet) )
        v3 = (const OT::SubstLookupSubTable *)((char *)this
                                             + (((unsigned __int64)this->u.single.u.format1.deltaGlyphID.v.v[0] << 24)
                                              | ((unsigned __int64)this->u.single.u.format1.deltaGlyphID.v.v[1] << 16)
                                              | ((unsigned __int64)this->u.single.u.format2.substitute.array[0].v.v[0] << 8)
                                              | this->u.single.u.format2.substitute.array[0].v.v[1]));
      lookup_type = (this->u.single.u.format1.coverage.v.v[0] << 8) | this->u.single.u.format1.coverage.v.v[1];
      this = v3;
      if ( lookup_type != 7 )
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
        {
          OT::SingleSubstFormat2::closure((const OT::SingleSubstFormat2 *)this, c);
        }
        else if ( v4 == 1 )
        {
          OT::SingleSubstFormat1::closure((const OT::SingleSubstFormat1 *)this, c);
        }
        return 0;
      case 2u:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
          OT::MultipleSubstFormat1::closure((const OT::MultipleSubstFormat1 *)this, c);
        return 0;
      case 3u:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
          OT::AlternateSubstFormat1::closure((const OT::AlternateSubstFormat1 *)this, c);
        return 0;
      case 4u:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
          OT::LigatureSubstFormat1::closure((const OT::LigatureSubstFormat1 *)this, c);
        return 0;
      case 5u:
        result = OT::Context::dispatch<OT::hb_closure_context_t>((const OT::Context *)this, c);
        break;
      case 6u:
        v6 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.sub_format, 8);
        if ( (unsigned __int16)v6 == 3 )
        {
          OT::ChainContextFormat3::closure((const OT::ChainContextFormat3 *)this, c);
        }
        else if ( v6 == 2 )
        {
          OT::ChainContextFormat2::closure((const OT::ChainContextFormat2 *)this, c);
        }
        else if ( v6 == 1 )
        {
          OT::ChainContextFormat1::closure((const OT::ChainContextFormat1 *)this, c);
        }
        return 0;
      case 8u:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
          OT::ReverseChainSingleSubstFormat1::closure((const OT::ReverseChainSingleSubstFormat1 *)this, c);
        return 0;
      default:
        return 0;
    }
  }
  return result;
}


// Address: 0x26e8480 | Name: _ZNK2OT18SingleSubstFormat17closureEPNS_20hb_closure_context_tE
void __fastcall OT::SingleSubstFormat1::closure(const OT::SingleSubstFormat1 *this, OT::hb_closure_context_t *c)
{
  unsigned int v2; // r9d
  OT::GSUBGPOS *v3; // rax
  int v4; // r8d
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *p_scriptList; // rcx
  unsigned int v6; // r14d
  unsigned int v7; // ebx
  hb_set_t *glyphs; // rdx
  hb_set_t::elt_t v9; // ecx
  unsigned __int16 v10; // cx
  unsigned int v11; // ecx
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v12; // rdx

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v3 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]];
  else
    v3 = &stru_2B12BF0;
  v4 = (unsigned __int16)__ROL2__(*(_WORD *)&v3->version.major, 8);
  if ( v4 == 2 )
  {
    if ( _byteswap_ushort(*(_WORD *)&v3->version.minor) )
    {
      if ( v3->version.minor.v.v[1] | (v3->version.minor.v.v[0] << 8) )
        p_scriptList = &v3->scriptList;
      else
        p_scriptList = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      v2 = (p_scriptList->v.v[0] << 8) | p_scriptList->v.v[1];
    }
    else
    {
      v2 = 0;
    }
  }
  v6 = 0;
LABEL_10:
  if ( v4 == 1 )
  {
    if ( v6 < ((v3->version.minor.v.v[0] << 8) | (unsigned int)v3->version.minor.v.v[1]) )
    {
      v7 = (v3->scriptList.v.v[2 * v6] << 8) | v3->scriptList.v.v[2 * v6 + 1];
      goto LABEL_18;
    }
  }
  else
  {
    while ( v4 == 2 )
    {
      v7 = v2;
      if ( v6 >= ((v3->version.minor.v.v[0] << 8) | (unsigned int)v3->version.minor.v.v[1]) )
        break;
LABEL_18:
      if ( v7 <= 0xFFFF )
      {
        glyphs = c->glyphs;
        v9 = glyphs->elts[v7 >> 5];
        if ( _bittest((const int *)&v9, v7) )
        {
          if ( !glyphs->in_error )
          {
            v10 = v7 + _byteswap_ushort(*(_WORD *)&this->deltaGlyphID);
            glyphs->elts[v10 >> 5] |= 1 << v10;
          }
        }
      }
      if ( v4 != 2 )
      {
        ++v6;
        goto LABEL_10;
      }
      v11 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
      v12 = &v3->scriptList + 3 * v6;
      if ( v11 <= v6 )
        v12 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      if ( v2 >= ((v12[1].v.v[0] << 8) | (unsigned int)v12[1].v.v[1]) )
      {
        if ( ++v6 < v11 )
          v2 = (v3->scriptList.v.v[6 * v6] << 8) | v3->scriptList.v.v[6 * v6 + 1];
        goto LABEL_10;
      }
      ++v2;
    }
  }
}


// Address: 0x26e8660 | Name: _ZNK2OT18SingleSubstFormat27closureEPNS_20hb_closure_context_tE
void __fastcall OT::SingleSubstFormat2::closure(const OT::SingleSubstFormat2 *this, OT::hb_closure_context_t *c)
{
  unsigned int v2; // r9d
  OT::GSUBGPOS *v3; // r14
  int v4; // eax
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *p_scriptList; // rbp
  unsigned int v6; // r8d
  unsigned int v7; // r10d
  unsigned int v8; // r13d
  uint8_t v9; // cl
  int v10; // ebp
  hb_set_t *glyphs; // rbx
  unsigned int v12; // ebp
  unsigned int v13; // ebp
  OT::GSUBGPOS *v14; // rcx
  unsigned int v15; // ecx
  hb_set_t::elt_t v16; // ebp
  unsigned int v17; // ecx
  OT::GSUBGPOS *v18; // rbp
  int v19; // ecx
  unsigned int v20; // edx
  unsigned int v21; // ecx
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v22; // rbx

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v3 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v3 = &stru_2B12BF0;
  v4 = (unsigned __int16)__ROL2__(*(_WORD *)&v3->version.major, 8);
  if ( (unsigned __int16)v4 == 2 )
  {
    if ( _byteswap_ushort(*(_WORD *)&v3->version.minor) )
    {
      if ( v3->version.minor.v.v[1] | (v3->version.minor.v.v[0] << 8) )
        p_scriptList = &v3->scriptList;
      else
        p_scriptList = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      v2 = (p_scriptList->v.v[0] << 8) | p_scriptList->v.v[1];
    }
    else
    {
      v2 = 0;
    }
  }
  v6 = this->substitute.len.v.v[1] | (this->substitute.len.v.v[0] << 8);
  v7 = 0;
  v8 = 0;
LABEL_10:
  if ( v4 != 1 )
  {
    while ( 1 )
    {
      if ( v4 != 2 )
        return;
      v9 = v3->version.minor.v.v[0];
      v10 = v3->version.minor.v.v[1];
      if ( v7 >= (v10 | (v9 << 8)) || v8 >= v6 )
        return;
LABEL_19:
      glyphs = c->glyphs;
      if ( v4 == 1 )
      {
        v13 = (v9 << 8) | (unsigned __int8)v10;
        v14 = (OT::GSUBGPOS *)(&v3->scriptList.v + v7);
        if ( v13 <= v7 )
          v14 = &stru_2B12BF0;
        v12 = (v14->version.major.v.v[0] << 8) | v14->version.major.v.v[1];
      }
      else
      {
        v12 = v2;
      }
      v15 = v12;
      if ( v12 <= 0xFFFF )
      {
        v16 = glyphs->elts[v12 >> 5];
        if ( _bittest((const int *)&v16, v15) )
        {
          if ( v4 == 2 )
            v17 = v8;
          else
            v17 = v7;
          if ( ((this->substitute.len.v.v[0] << 8) | (unsigned int)this->substitute.len.v.v[1]) > v17 )
          {
            v18 = (OT::GSUBGPOS *)&this->substitute.array[v17];
            if ( glyphs->in_error )
              goto LABEL_32;
LABEL_31:
            v19 = v18->version.major.v.v[1];
            v20 = (unsigned int)(v19 | (v18->version.major.v.v[0] << 8)) >> 3;
            *(hb_set_t::elt_t *)((char *)glyphs->elts + (v20 & 0x1FFC)) |= 1 << v19;
            goto LABEL_32;
          }
          v18 = &stru_2B12BF0;
          if ( !glyphs->in_error )
            goto LABEL_31;
        }
      }
LABEL_32:
      if ( v4 != 2 )
      {
        ++v7;
        goto LABEL_10;
      }
      v21 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
      v22 = &v3->scriptList + 3 * v7;
      if ( v21 <= v7 )
        v22 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      if ( v2 >= ((v22[1].v.v[0] << 8) | (unsigned int)v22[1].v.v[1]) )
      {
        if ( ++v7 < v21 )
        {
          v2 = (v3->scriptList.v.v[6 * v7] << 8) | v3->scriptList.v.v[6 * v7 + 1];
          v8 = (v3->lookupList.v.v[6 * v7] << 8) | v3->lookupList.v.v[6 * v7 + 1];
        }
        goto LABEL_10;
      }
      ++v8;
      ++v2;
    }
  }
  v9 = v3->version.minor.v.v[0];
  v10 = v3->version.minor.v.v[1];
  if ( v7 < (v10 | (v9 << 8)) && v7 < v6 )
    goto LABEL_19;
}


// Address: 0x26e8910 | Name: _ZNK2OT20MultipleSubstFormat17closureEPNS_20hb_closure_context_tE
void __fastcall OT::MultipleSubstFormat1::closure(const OT::MultipleSubstFormat1 *this, OT::hb_closure_context_t *c)
{
  OT::GSUBGPOS *v2; // r8
  unsigned int major; // eax
  int v4; // r13d
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *p_scriptList; // rsi
  unsigned int v6; // r9d
  unsigned int v7; // r10d
  uint8_t v8; // cl
  int v9; // ebp
  hb_set_t *glyphs; // rbx
  unsigned int v11; // esi
  unsigned int v12; // esi
  OT::GSUBGPOS *v13; // rcx
  hb_set_t::elt_t v14; // ecx
  const OT::MultipleSubstFormat1 *v15; // rdx
  unsigned int v16; // ecx
  OT::GSUBGPOS *v17; // rcx
  unsigned __int64 v18; // rcx
  OT::GSUBGPOS *v19; // rbp
  uint8_t v20; // cl
  __int64 v21; // rsi
  unsigned __int64 v22; // r11
  bool in_error; // r14
  unsigned __int64 v24; // r11
  OT::GSUBGPOS *p_minor; // r15
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r12
  OT::GSUBGPOS *v28; // rsi
  int v29; // ecx
  __int64 v30; // rsi
  unsigned int v31; // ecx
  unsigned __int8 *v32; // rsi
  unsigned int v33; // [rsp+0h] [rbp-58h]
  OT::GSUBGPOS *v34; // [rsp+8h] [rbp-50h]
  __int64 v35; // [rsp+10h] [rbp-48h]
  __int64 v37; // [rsp+20h] [rbp-38h]

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v2 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v2 = &stru_2B12BF0;
  major = (unsigned __int16)v2->version.major;
  LOWORD(major) = __ROL2__(major, 8);
  v4 = (unsigned __int16)major;
  if ( (unsigned __int16)major == 2 )
  {
    if ( _byteswap_ushort(*(_WORD *)&v2->version.minor) )
    {
      if ( v2->version.minor.v.v[1] | (v2->version.minor.v.v[0] << 8) )
        p_scriptList = &v2->scriptList;
      else
        p_scriptList = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      major = (p_scriptList->v.v[0] << 8) | p_scriptList->v.v[1];
    }
    else
    {
      major = 0;
    }
  }
  v33 = this->sequence.len.v.v[1] + (this->sequence.len.v.v[0] << 8);
  v6 = 0;
  v7 = 0;
  v34 = v2;
LABEL_10:
  v35 = (__int64)(&v2->scriptList + v6);
  v37 = (__int64)(&v2->scriptList + 3 * v6);
  if ( v4 != 1 )
  {
    while ( 1 )
    {
      if ( v4 != 2 )
        return;
      v8 = v2->version.minor.v.v[0];
      v9 = v2->version.minor.v.v[1];
      if ( v6 >= (v9 | (v8 << 8)) || v7 >= v33 )
        return;
LABEL_19:
      glyphs = c->glyphs;
      v11 = major;
      if ( v4 != 2 )
      {
        v12 = (v8 << 8) | (unsigned __int8)v9;
        v13 = (OT::GSUBGPOS *)v35;
        if ( v12 <= v6 )
          v13 = &stru_2B12BF0;
        v11 = (v13->version.major.v.v[0] << 8) | v13->version.major.v.v[1];
      }
      if ( v11 <= 0xFFFF )
      {
        v14 = glyphs->elts[v11 >> 5];
        if ( _bittest((const int *)&v14, v11) )
        {
          if ( v4 == 2 )
          {
            v16 = v7;
            v15 = this;
          }
          else
          {
            v15 = this;
            v16 = v6;
          }
          if ( ((v15->sequence.len.v.v[0] << 8) | (unsigned int)v15->sequence.len.v.v[1]) <= v16 )
            v17 = &stru_2B12BF0;
          else
            v17 = (OT::GSUBGPOS *)&v15->sequence.array[v16];
          v18 = ((unsigned __int64)v17->version.major.v.v[0] << 8) | v17->version.major.v.v[1];
          v19 = &stru_2B12BF0;
          if ( (_WORD)v18 )
            v19 = (OT::GSUBGPOS *)((char *)v15 + v18);
          v20 = v19->version.major.v.v[0];
          v21 = v19->version.major.v.v[1];
          v22 = v21 | ((unsigned __int64)v19->version.major.v.v[0] << 8);
          if ( (_DWORD)v22 )
            break;
        }
      }
LABEL_42:
      if ( v4 != 2 )
      {
        v2 = v34;
        ++v6;
        goto LABEL_10;
      }
      v2 = v34;
      v31 = (v34->version.minor.v.v[0] << 8) | v34->version.minor.v.v[1];
      v32 = (unsigned __int8 *)v37;
      if ( v31 <= v6 )
        v32 = (unsigned __int8 *)&unk_5E68B4;
      if ( major >= ((v32[2] << 8) | (unsigned int)v32[3]) )
      {
        if ( ++v6 < v31 )
        {
          major = (v34->scriptList.v.v[6 * v6] << 8) | v34->scriptList.v.v[6 * v6 + 1];
          v7 = (v34->lookupList.v.v[6 * v6] << 8) | v34->lookupList.v.v[6 * v6 + 1];
        }
        goto LABEL_10;
      }
      ++v7;
      ++major;
    }
    in_error = glyphs->in_error;
    v24 = v22 - 1;
    p_minor = (OT::GSUBGPOS *)&v19->version.minor;
    v26 = 0;
    while ( 1 )
    {
      v27 = ((unsigned __int64)v20 << 8) | (unsigned __int8)v21;
      v28 = p_minor;
      if ( v27 > v26 )
        break;
      v28 = &stru_2B12BF0;
      if ( !in_error )
        goto LABEL_37;
LABEL_38:
      if ( v24 == v26 )
        goto LABEL_42;
      ++v26;
      v20 = v19->version.major.v.v[0];
      LOBYTE(v21) = v19->version.major.v.v[1];
      p_minor = (OT::GSUBGPOS *)((char *)p_minor + 2);
    }
    if ( in_error )
      goto LABEL_38;
LABEL_37:
    v29 = v28->version.major.v.v[1];
    v30 = ((unsigned int)(v29 | (v28->version.major.v.v[0] << 8)) >> 3) & 0x1FFC;
    *(hb_set_t::elt_t *)((char *)glyphs->elts + v30) |= 1 << v29;
    goto LABEL_38;
  }
  v8 = v2->version.minor.v.v[0];
  v9 = v2->version.minor.v.v[1];
  if ( v6 < (v9 | (v8 << 8)) && v6 < v33 )
    goto LABEL_19;
}


// Address: 0x26e8c80 | Name: _ZNK2OT21AlternateSubstFormat17closureEPNS_20hb_closure_context_tE
void __fastcall OT::AlternateSubstFormat1::closure(const OT::AlternateSubstFormat1 *this, OT::hb_closure_context_t *c)
{
  OT::GSUBGPOS *v2; // r8
  unsigned int major; // eax
  int v4; // r13d
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *p_scriptList; // rsi
  unsigned int v6; // r9d
  unsigned int v7; // r10d
  uint8_t v8; // cl
  int v9; // ebp
  hb_set_t *glyphs; // rbx
  unsigned int v11; // esi
  unsigned int v12; // esi
  OT::GSUBGPOS *v13; // rcx
  hb_set_t::elt_t v14; // ecx
  const OT::AlternateSubstFormat1 *v15; // rdx
  unsigned int v16; // ecx
  OT::GSUBGPOS *v17; // rcx
  unsigned __int64 v18; // rcx
  OT::GSUBGPOS *v19; // rbp
  uint8_t v20; // cl
  __int64 v21; // rsi
  unsigned __int64 v22; // r11
  bool in_error; // r14
  OT::GSUBGPOS *p_minor; // r15
  unsigned __int64 v25; // r11
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r12
  OT::GSUBGPOS *v28; // rsi
  int v29; // ecx
  __int64 v30; // rsi
  unsigned int v31; // ecx
  unsigned __int8 *v32; // rsi
  unsigned int v33; // [rsp+0h] [rbp-58h]
  OT::GSUBGPOS *v34; // [rsp+8h] [rbp-50h]
  __int64 v35; // [rsp+10h] [rbp-48h]
  __int64 v37; // [rsp+20h] [rbp-38h]

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v2 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v2 = &stru_2B12BF0;
  major = (unsigned __int16)v2->version.major;
  LOWORD(major) = __ROL2__(major, 8);
  v4 = (unsigned __int16)major;
  if ( (unsigned __int16)major == 2 )
  {
    if ( _byteswap_ushort(*(_WORD *)&v2->version.minor) )
    {
      if ( v2->version.minor.v.v[1] | (v2->version.minor.v.v[0] << 8) )
        p_scriptList = &v2->scriptList;
      else
        p_scriptList = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      major = (p_scriptList->v.v[0] << 8) | p_scriptList->v.v[1];
    }
    else
    {
      major = 0;
    }
  }
  v33 = this->alternateSet.len.v.v[1] + (this->alternateSet.len.v.v[0] << 8);
  v6 = 0;
  v7 = 0;
  v34 = v2;
LABEL_10:
  v35 = (__int64)(&v2->scriptList + v6);
  v37 = (__int64)(&v2->scriptList + 3 * v6);
  if ( v4 != 1 )
  {
    while ( 1 )
    {
      if ( v4 != 2 )
        return;
      v8 = v2->version.minor.v.v[0];
      v9 = v2->version.minor.v.v[1];
      if ( v6 >= (v9 | (v8 << 8)) || v7 >= v33 )
        return;
LABEL_19:
      glyphs = c->glyphs;
      v11 = major;
      if ( v4 != 2 )
      {
        v12 = (v8 << 8) | (unsigned __int8)v9;
        v13 = (OT::GSUBGPOS *)v35;
        if ( v12 <= v6 )
          v13 = &stru_2B12BF0;
        v11 = (v13->version.major.v.v[0] << 8) | v13->version.major.v.v[1];
      }
      if ( v11 <= 0xFFFF )
      {
        v14 = glyphs->elts[v11 >> 5];
        if ( _bittest((const int *)&v14, v11) )
        {
          if ( v4 == 2 )
          {
            v16 = v7;
            v15 = this;
          }
          else
          {
            v15 = this;
            v16 = v6;
          }
          if ( ((v15->alternateSet.len.v.v[0] << 8) | (unsigned int)v15->alternateSet.len.v.v[1]) <= v16 )
            v17 = &stru_2B12BF0;
          else
            v17 = (OT::GSUBGPOS *)&v15->alternateSet.array[v16];
          v18 = ((unsigned __int64)v17->version.major.v.v[0] << 8) | v17->version.major.v.v[1];
          v19 = &stru_2B12BF0;
          if ( (_WORD)v18 )
            v19 = (OT::GSUBGPOS *)((char *)v15 + v18);
          v20 = v19->version.major.v.v[0];
          v21 = v19->version.major.v.v[1];
          v22 = v21 | ((unsigned __int64)v19->version.major.v.v[0] << 8);
          if ( (_DWORD)v22 )
            break;
        }
      }
LABEL_42:
      if ( v4 != 2 )
      {
        v2 = v34;
        ++v6;
        goto LABEL_10;
      }
      v2 = v34;
      v31 = (v34->version.minor.v.v[0] << 8) | v34->version.minor.v.v[1];
      v32 = (unsigned __int8 *)v37;
      if ( v31 <= v6 )
        v32 = (unsigned __int8 *)&unk_5E68B4;
      if ( major >= ((v32[2] << 8) | (unsigned int)v32[3]) )
      {
        if ( ++v6 < v31 )
        {
          major = (v34->scriptList.v.v[6 * v6] << 8) | v34->scriptList.v.v[6 * v6 + 1];
          v7 = (v34->lookupList.v.v[6 * v6] << 8) | v34->lookupList.v.v[6 * v6 + 1];
        }
        goto LABEL_10;
      }
      ++v7;
      ++major;
    }
    in_error = glyphs->in_error;
    p_minor = (OT::GSUBGPOS *)&v19->version.minor;
    v25 = v22 - 1;
    v26 = 0;
    while ( 1 )
    {
      v27 = ((unsigned __int64)v20 << 8) | (unsigned __int8)v21;
      v28 = p_minor;
      if ( v27 > v26 )
        break;
      v28 = &stru_2B12BF0;
      if ( !in_error )
        goto LABEL_37;
LABEL_38:
      if ( v25 == v26 )
        goto LABEL_42;
      ++v26;
      v20 = v19->version.major.v.v[0];
      LOBYTE(v21) = v19->version.major.v.v[1];
      p_minor = (OT::GSUBGPOS *)((char *)p_minor + 2);
    }
    if ( in_error )
      goto LABEL_38;
LABEL_37:
    v29 = v28->version.major.v.v[1];
    v30 = ((unsigned int)(v29 | (v28->version.major.v.v[0] << 8)) >> 3) & 0x1FFC;
    *(hb_set_t::elt_t *)((char *)glyphs->elts + v30) |= 1 << v29;
    goto LABEL_38;
  }
  v8 = v2->version.minor.v.v[0];
  v9 = v2->version.minor.v.v[1];
  if ( v6 < (v9 | (v8 << 8)) && v6 < v33 )
    goto LABEL_19;
}


// Address: 0x26e8ff0 | Name: _ZNK2OT20LigatureSubstFormat17closureEPNS_20hb_closure_context_tE
void __fastcall OT::LigatureSubstFormat1::closure(const OT::LigatureSubstFormat1 *this, OT::hb_closure_context_t *c)
{
  unsigned int v2; // r9d
  OT::GSUBGPOS *v3; // r13
  int v4; // eax
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *p_scriptList; // rdx
  unsigned int v6; // r10d
  unsigned int v7; // ebp
  uint8_t v8; // cl
  int v9; // edx
  hb_set_t *glyphs; // rbp
  unsigned int v11; // esi
  unsigned int v12; // edx
  OT::GSUBGPOS *v13; // rcx
  hb_set_t::elt_t v14; // ecx
  const OT::LigatureSubstFormat1 *v15; // rdi
  unsigned int v16; // ecx
  OT::GSUBGPOS *v17; // rcx
  unsigned __int64 v18; // rcx
  OT::GSUBGPOS *v19; // rbx
  uint8_t v20; // cl
  __int64 v21; // rdx
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // r14
  OT::GSUBGPOS *v24; // rcx
  unsigned __int64 v25; // rcx
  OT::GSUBGPOS *v26; // rdx
  unsigned __int64 v27; // rcx
  __int64 v28; // rsi
  unsigned int v29; // r12d
  int v30; // edi
  int v31; // ecx
  __int64 v32; // rdx
  unsigned int v33; // ecx
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v34; // rdx
  unsigned int v35; // [rsp+0h] [rbp-58h]
  unsigned int v36; // [rsp+4h] [rbp-54h]

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v3 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v3 = &stru_2B12BF0;
  v4 = (unsigned __int16)__ROL2__(*(_WORD *)&v3->version.major, 8);
  if ( (unsigned __int16)v4 == 2 )
  {
    if ( _byteswap_ushort(*(_WORD *)&v3->version.minor) )
    {
      if ( v3->version.minor.v.v[1] | (v3->version.minor.v.v[0] << 8) )
        p_scriptList = &v3->scriptList;
      else
        p_scriptList = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      v2 = (p_scriptList->v.v[0] << 8) | p_scriptList->v.v[1];
    }
    else
    {
      v2 = 0;
    }
  }
  v35 = this->ligatureSet.len.v.v[1] + (this->ligatureSet.len.v.v[0] << 8);
  v6 = 0;
  v7 = 0;
LABEL_10:
  if ( v4 == 1 )
  {
    v8 = v3->version.minor.v.v[0];
    v9 = v3->version.minor.v.v[1];
    if ( v6 < (v9 | (v8 << 8)) && v6 < v35 )
      goto LABEL_19;
  }
  else
  {
    while ( v4 == 2 )
    {
      v8 = v3->version.minor.v.v[0];
      v9 = v3->version.minor.v.v[1];
      if ( v6 >= (v9 | (v8 << 8)) || v7 >= v35 )
        break;
LABEL_19:
      v36 = v7;
      glyphs = c->glyphs;
      v11 = v2;
      if ( v4 != 2 )
      {
        v12 = (v8 << 8) | (unsigned __int8)v9;
        v13 = (OT::GSUBGPOS *)(&v3->scriptList.v + v6);
        if ( v12 <= v6 )
          v13 = &stru_2B12BF0;
        v11 = (v13->version.major.v.v[0] << 8) | v13->version.major.v.v[1];
      }
      if ( v11 <= 0xFFFF )
      {
        v14 = glyphs->elts[v11 >> 5];
        if ( _bittest((const int *)&v14, v11) )
        {
          if ( v4 == 2 )
          {
            v16 = v36;
            v15 = this;
          }
          else
          {
            v15 = this;
            v16 = v6;
          }
          if ( ((v15->ligatureSet.len.v.v[0] << 8) | (unsigned int)v15->ligatureSet.len.v.v[1]) <= v16 )
            v17 = &stru_2B12BF0;
          else
            v17 = (OT::GSUBGPOS *)&v15->ligatureSet.array[v16];
          v18 = ((unsigned __int64)v17->version.major.v.v[0] << 8) | v17->version.major.v.v[1];
          v19 = &stru_2B12BF0;
          if ( (_WORD)v18 )
            v19 = (OT::GSUBGPOS *)((char *)v15 + v18);
          v20 = v19->version.major.v.v[0];
          v21 = v19->version.major.v.v[1];
          v22 = v21 | ((unsigned __int64)v19->version.major.v.v[0] << 8);
          if ( (_DWORD)v22 )
          {
            v23 = 0;
            while ( 1 )
            {
              if ( (((unsigned __int64)v20 << 8) | (unsigned __int8)v21) <= v23 )
                v24 = &stru_2B12BF0;
              else
                v24 = (OT::GSUBGPOS *)(&v19->version.minor.v + v23);
              v25 = ((unsigned __int64)v24->version.major.v.v[0] << 8) | v24->version.major.v.v[1];
              v26 = &stru_2B12BF0;
              if ( (_WORD)v25 )
                v26 = (OT::GSUBGPOS *)((char *)v19 + v25);
              v27 = ((unsigned __int64)v26->version.minor.v.v[0] << 8) | v26->version.minor.v.v[1];
              if ( (unsigned int)v27 < 2 )
              {
LABEL_43:
                if ( !glyphs->in_error )
                {
                  v31 = v26->version.major.v.v[1];
                  v32 = ((unsigned int)(v31 | (v26->version.major.v.v[0] << 8)) >> 3) & 0x1FFC;
                  *(hb_set_t::elt_t *)((char *)glyphs->elts + v32) |= 1 << v31;
                }
              }
              else
              {
                v28 = 1;
                while ( 1 )
                {
                  v29 = v26->version.minor.v.v[2 * v28 + 1];
                  v30 = *(hb_set_t::elt_t *)((char *)glyphs->elts
                                           + (((v29 | (v26->version.minor.v.v[2 * v28] << 8)) >> 3) & 0x1FFC));
                  if ( !_bittest(&v30, v29) )
                    break;
                  if ( ++v28 >= v27 )
                    goto LABEL_43;
                }
              }
              if ( ++v23 == v22 )
                break;
              v20 = v19->version.major.v.v[0];
              LOBYTE(v21) = v19->version.major.v.v[1];
            }
          }
        }
      }
      if ( v4 != 2 )
      {
        v7 = v36;
        ++v6;
        goto LABEL_10;
      }
      v33 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
      v34 = &v3->scriptList + 3 * v6;
      v7 = v36;
      if ( v33 <= v6 )
        v34 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      if ( v2 >= ((v34[1].v.v[0] << 8) | (unsigned int)v34[1].v.v[1]) )
      {
        if ( ++v6 < v33 )
        {
          v2 = (v3->scriptList.v.v[6 * v6] << 8) | v3->scriptList.v.v[6 * v6 + 1];
          v7 = (v3->lookupList.v.v[6 * v6] << 8) | v3->lookupList.v.v[6 * v6 + 1];
        }
        goto LABEL_10;
      }
      v7 = v36 + 1;
      ++v2;
    }
  }
}


// Address: 0x26ea810 | Name: _ZNK2OT30ReverseChainSingleSubstFormat17closureEPNS_20hb_closure_context_tE
void __fastcall OT::ReverseChainSingleSubstFormat1::closure(
        const OT::ReverseChainSingleSubstFormat1 *this,
        OT::hb_closure_context_t *c)
{
  uint8_t v3; // al
  __int64 v4; // rcx
  unsigned __int64 v5; // r14
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *array; // rbx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  OT::GSUBGPOS *v9; // rax
  unsigned __int64 v10; // rax
  const OT::Coverage *v11; // rdi
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v12; // r15
  uint8_t v13; // cl
  __int64 v14; // rax
  unsigned __int64 v15; // r12
  OT::GSUBGPOS *v16; // rbx
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // rdx
  OT::GSUBGPOS *v19; // rax
  unsigned __int64 v20; // rax
  const OT::Coverage *v21; // rdi
  unsigned __int64 v22; // rax
  unsigned __int64 p_scriptList; // rsi
  unsigned __int64 v24; // rdx
  OT::GSUBGPOS *v25; // r13
  int v26; // edx
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v27; // r11
  unsigned int v28; // r8d
  unsigned int v29; // eax
  unsigned int v30; // r14d
  uint8_t v31; // cl
  int v32; // ebp
  hb_set_t *glyphs; // rbx
  unsigned int v34; // ebp
  unsigned int v35; // ebp
  OT::GSUBGPOS *v36; // rcx
  hb_set_t::elt_t v37; // edi
  unsigned int v38; // ecx
  OT::GSUBGPOS *v39; // rbp
  int v40; // ecx
  unsigned int v41; // edi
  unsigned int v42; // ecx
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v43; // rbx

  v3 = this->backtrack.len.v.v[0];
  v4 = this->backtrack.len.v.v[1];
  v5 = v4 | ((unsigned __int64)v3 << 8);
  if ( !(_DWORD)v5 )
  {
LABEL_10:
    v12 = &this->backtrack.array[v5];
    v13 = v12->v.v[0];
    v14 = v12->v.v[1];
    v15 = v14 | ((unsigned __int64)v12->v.v[0] << 8);
    if ( (_DWORD)v15 )
    {
      v16 = (OT::GSUBGPOS *)(&this->lookaheadX.len.v + v5);
      v17 = 0;
      do
      {
        v18 = ((unsigned __int64)v13 << 8) | (unsigned __int8)v14;
        v19 = v16;
        if ( v18 <= v17 )
          v19 = &stru_2B12BF0;
        v20 = ((unsigned __int64)v19->version.major.v.v[0] << 8) | v19->version.major.v.v[1];
        v21 = (const OT::Coverage *)&stru_2B12BF0;
        if ( (_WORD)v20 )
          v21 = (const OT::Coverage *)&this->format.v.v[v20];
        if ( !OT::Coverage::intersects(v21, c->glyphs) )
          return;
        ++v17;
        v13 = v12->v.v[0];
        LOBYTE(v14) = v12->v.v[1];
        v16 = (OT::GSUBGPOS *)((char *)v16 + 2);
      }
      while ( v17 < v15 );
    }
    v22 = ((unsigned __int64)v13 << 8) | (unsigned __int8)v14;
    p_scriptList = (unsigned __int64)this->coverage.v.v[0] << 8;
    v24 = p_scriptList | this->coverage.v.v[1];
    if ( (_WORD)v24 )
      v25 = (OT::GSUBGPOS *)&this->format.v.v[v24];
    else
      v25 = &stru_2B12BF0;
    v26 = (unsigned __int16)__ROL2__(*(_WORD *)&v25->version.major, 8);
    if ( (unsigned __int16)v26 == 2 )
    {
      if ( _byteswap_ushort(*(_WORD *)&v25->version.minor) )
      {
        if ( v25->version.minor.v.v[1] | (v25->version.minor.v.v[0] << 8) )
          p_scriptList = (unsigned __int64)&v25->scriptList;
        else
          p_scriptList = (unsigned __int64)&unk_5E68B4;
        LODWORD(p_scriptList) = (*(unsigned __int8 *)p_scriptList << 8) | *(unsigned __int8 *)(p_scriptList + 1);
      }
      else
      {
        LODWORD(p_scriptList) = 0;
      }
    }
    v27 = &v12[v22 + 1];
    v28 = v12[v22 + 1].v.v[1] | (v27->v.v[0] << 8);
    v29 = 0;
    v30 = 0;
LABEL_27:
    if ( v26 == 1 )
    {
      v31 = v25->version.minor.v.v[0];
      v32 = v25->version.minor.v.v[1];
      if ( v29 < (v32 | (v31 << 8)) && v29 < v28 )
        goto LABEL_36;
      return;
    }
    while ( 1 )
    {
      if ( v26 != 2 )
        return;
      v31 = v25->version.minor.v.v[0];
      v32 = v25->version.minor.v.v[1];
      if ( v29 >= (v32 | (v31 << 8)) || v30 >= v28 )
        return;
LABEL_36:
      glyphs = c->glyphs;
      if ( v26 == 1 )
      {
        v35 = (v31 << 8) | (unsigned __int8)v32;
        v36 = (OT::GSUBGPOS *)(&v25->scriptList.v + v29);
        if ( v35 <= v29 )
          v36 = &stru_2B12BF0;
        v34 = (v36->version.major.v.v[0] << 8) | v36->version.major.v.v[1];
      }
      else
      {
        v34 = p_scriptList;
      }
      if ( v34 <= 0xFFFF )
      {
        v37 = glyphs->elts[v34 >> 5];
        if ( _bittest((const int *)&v37, v34) )
        {
          if ( v26 == 2 )
            v38 = v30;
          else
            v38 = v29;
          if ( ((v27->v.v[0] << 8) | (unsigned int)v27->v.v[1]) > v38 )
          {
            v39 = (OT::GSUBGPOS *)&v27[v38 + 1];
            if ( glyphs->in_error )
              goto LABEL_49;
LABEL_48:
            v40 = v39->version.major.v.v[1];
            v41 = (unsigned int)(v40 | (v39->version.major.v.v[0] << 8)) >> 3;
            *(hb_set_t::elt_t *)((char *)glyphs->elts + (v41 & 0x1FFC)) |= 1 << v40;
            goto LABEL_49;
          }
          v39 = &stru_2B12BF0;
          if ( !glyphs->in_error )
            goto LABEL_48;
        }
      }
LABEL_49:
      if ( v26 != 2 )
      {
        ++v29;
        goto LABEL_27;
      }
      v42 = (v25->version.minor.v.v[0] << 8) | v25->version.minor.v.v[1];
      v43 = &v25->scriptList + 3 * v29;
      if ( v42 <= v29 )
        v43 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      if ( (unsigned int)p_scriptList >= ((v43[1].v.v[0] << 8) | (unsigned int)v43[1].v.v[1]) )
      {
        if ( ++v29 < v42 )
        {
          LODWORD(p_scriptList) = (v25->scriptList.v.v[6 * v29] << 8) | v25->scriptList.v.v[6 * v29 + 1];
          v30 = (v25->lookupList.v.v[6 * v29] << 8) | v25->lookupList.v.v[6 * v29 + 1];
        }
        goto LABEL_27;
      }
      ++v30;
      LODWORD(p_scriptList) = p_scriptList + 1;
    }
  }
  array = this->backtrack.array;
  v7 = 0;
  while ( 1 )
  {
    v8 = ((unsigned __int64)v3 << 8) | (unsigned __int8)v4;
    v9 = (OT::GSUBGPOS *)array;
    if ( v8 <= v7 )
      v9 = &stru_2B12BF0;
    v10 = ((unsigned __int64)v9->version.major.v.v[0] << 8) | v9->version.major.v.v[1];
    v11 = (const OT::Coverage *)&stru_2B12BF0;
    if ( (_WORD)v10 )
      v11 = (const OT::Coverage *)&this->format.v.v[v10];
    if ( !OT::Coverage::intersects(v11, c->glyphs) )
      break;
    if ( ++v7 >= v5 )
      goto LABEL_10;
    v3 = this->backtrack.len.v.v[0];
    LOBYTE(v4) = this->backtrack.len.v.v[1];
    ++array;
  }
}


// Address: 0x26ed1a0 | Name: _ZNK2OT11SubstLookup8sanitizeEPNS_21hb_sanitize_context_tE
bool __fastcall OT::SubstLookup::sanitize(const OT::SubstLookup *this, OT::hb_sanitize_context_t *c)
{
  const char *start; // rdi
  const char *end; // rsi
  OT::ArrayOf<OT::Offset<OT::IntType<unsigned short,2> >,OT::IntType<unsigned short,2> > *p_subTable; // rcx
  bool result; // al
  OT::Offset<OT::IntType<unsigned short,2> > *array; // rbx
  uint8_t v9; // cl
  uint8_t v10; // dl
  unsigned __int64 v11; // r12
  OT::Offset<OT::IntType<unsigned short,2> > *v12; // rbp
  int v13; // r13d
  int v14; // esi
  unsigned int v15; // r13d
  unsigned __int64 i; // rbp
  OT::GSUBGPOS *v17; // rax
  unsigned __int64 v18; // rax
  const OT::SubstLookupSubTable *v19; // rdi
  unsigned __int64 v20; // rcx
  OT::GSUBGPOS *v21; // rsi
  OT::Offset<OT::IntType<unsigned short,2> > *v22; // rdx
  unsigned __int64 v23; // rdx
  int v24; // r9d
  OT::USHORT *markFilteringSetX; // rdx
  unsigned __int64 v26; // rdi
  OT::GSUBGPOS *v27; // rsi
  OT::GSUBGPOS *v28; // rbx
  int v29; // ebp

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 6 )
    return 0;
  p_subTable = &this->subTable;
  result = 0;
  if ( start > (const char *)&this->subTable || end < (const char *)p_subTable )
    return result;
  if ( (unsigned int)((_DWORD)end - (_DWORD)p_subTable) < 2 )
    return 0;
  array = this->subTable.array;
  result = 0;
  if ( start > (const char *)this->subTable.array || end < (const char *)array )
    return result;
  v9 = this->subTable.len.v.v[0];
  v10 = this->subTable.len.v.v[1];
  v11 = ((unsigned __int64)v9 << 8) | v10;
  if ( 2 * (int)v11 > (unsigned int)((_DWORD)end - (_DWORD)array) )
    return 0;
  if ( (this->lookupFlag.v.v[1] & 0x10) != 0 )
  {
    v12 = &this->subTable.array[v11];
    result = 0;
    if ( start > (const char *)v12 || end < (const char *)v12 )
      return result;
    if ( (unsigned int)((_DWORD)end - (_DWORD)v12) < 2 )
      return 0;
  }
  v13 = this->lookupType.v.v[0] << 8;
  v14 = this->lookupType.v.v[1];
  if ( (_DWORD)v11 )
  {
    v15 = v14 | v13;
    for ( i = 1; ; ++i )
    {
      v17 = (OT::GSUBGPOS *)array;
      if ( (((unsigned __int64)v9 << 8) | v10) <= i - 1 )
        v17 = &stru_2B12BF0;
      v18 = ((unsigned __int64)v17->version.major.v.v[0] << 8) | v17->version.major.v.v[1];
      v19 = (const OT::SubstLookupSubTable *)&stru_2B12BF0;
      if ( (_WORD)v18 )
        v19 = (const OT::SubstLookupSubTable *)&this->lookupType.v.v[v18];
      if ( !OT::SubstLookupSubTable::dispatch<OT::hb_sanitize_context_t>(v19, c, v15) )
        break;
      if ( i >= v11 )
      {
        v14 = this->lookupType.v.v[1];
        v13 = this->lookupType.v.v[0] << 8;
        goto LABEL_24;
      }
      v9 = this->subTable.len.v.v[0];
      v10 = this->subTable.len.v.v[1];
      ++array;
    }
    return 0;
  }
LABEL_24:
  result = 1;
  if ( (v13 | v14) == 7 )
  {
    v20 = ((unsigned __int64)this->subTable.len.v.v[0] << 8) | this->subTable.len.v.v[1];
    v21 = &stru_2B12BF0;
    v22 = (OT::Offset<OT::IntType<unsigned short,2> > *)&stru_2B12BF0;
    if ( (_DWORD)v20 )
      v22 = this->subTable.array;
    v23 = ((unsigned __int64)v22->v.v[0] << 8) | v22->v.v[1];
    if ( (_WORD)v23 )
      v21 = (OT::GSUBGPOS *)&this->lookupType.v.v[v23];
    v24 = 0;
    if ( __ROL2__(*(_WORD *)&v21->version.major, 8) == 1 )
      v24 = (v21->version.minor.v.v[0] << 8) | v21->version.minor.v.v[1];
    if ( (unsigned int)v20 >= 2 )
    {
      markFilteringSetX = this->markFilteringSetX;
      v26 = 1;
      while ( 1 )
      {
        v27 = (OT::GSUBGPOS *)markFilteringSetX;
        if ( v26 >= v20 )
          v27 = &stru_2B12BF0;
        v28 = &stru_2B12BF0;
        if ( _byteswap_ushort(*(_WORD *)&v27->version.major) )
          v28 = (OT::GSUBGPOS *)&this->lookupType.v.v[((unsigned __int64)v27->version.major.v.v[0] << 8)
                                                    | v27->version.major.v.v[1]];
        v29 = 0;
        if ( __ROL2__(*(_WORD *)&v28->version.major, 8) == 1 )
          v29 = (v28->version.minor.v.v[0] << 8) | v28->version.minor.v.v[1];
        if ( v29 != v24 )
          break;
        ++v26;
        ++markFilteringSetX;
        if ( v26 >= v20 )
          return result;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x26ed400 | Name: _ZNK2OT19SubstLookupSubTable8dispatchINS_21hb_sanitize_context_tEEENT_8return_tEPS3_j
OT::hb_dispatch_context_t<OT::hb_sanitize_context_t,bool,0>::return_t __fastcall OT::SubstLookupSubTable::dispatch<OT::hb_sanitize_context_t>(
        const OT::SubstLookupSubTable *this,
        OT::hb_sanitize_context_t *c,
        unsigned int lookup_type)
{
  const char *start; // rsi
  const OT::SubstLookupSubTable *v5; // rbx
  const char *end; // rcx
  const OT::SubstLookupSubTable *v7; // rax
  OT::hb_dispatch_context_t<OT::hb_sanitize_context_t,bool,0>::return_t result; // al
  int v9; // ecx
  const char *v10; // rbx
  const char *v11; // rax
  OT::OffsetArrayOf<OT::ArrayOf<OT::GlyphID,OT::IntType<unsigned short,2> >,OT::IntType<unsigned short,2> > *v12; // rax
  const char *v13; // rdx
  const char *v14; // rcx
  const OT::OffsetTo<OT::LigatureSet,OT::IntType<unsigned short,2> > *array; // r15
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // r13
  OT::OffsetArrayOf<OT::ArrayOf<OT::GlyphID,OT::IntType<unsigned short,2> >,OT::IntType<unsigned short,2> > *p_alternateSet; // rax
  const char *v19; // rsi
  const char *v20; // rcx
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *coverageZ; // rdx

  start = c->start;
  if ( start <= (const char *)this )
  {
    v5 = this;
    end = c->end;
    v7 = this;
    while ( end >= (const char *)v7 && (unsigned int)((_DWORD)end - (_DWORD)v5) >= 2 )
    {
      if ( lookup_type != 7 )
      {
        switch ( lookup_type )
        {
          case 1u:
            result = 0;
            if ( start <= (const char *)v5 && end >= (const char *)v5 )
            {
              v9 = (unsigned __int16)__ROL2__(*(_WORD *)&v5->u.sub_format, 8);
              if ( v9 == 2 )
              {
                if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(
                        (const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *)&v5->u.single + 1,
                        c,
                        v5) )
                  return 0;
                p_alternateSet = &v5->u.alternate.u.format1.alternateSet;
                v19 = c->start;
                if ( v19 > (const char *)&v5->u.single + 4 )
                  return 0;
                v20 = c->end;
                if ( v20 < (const char *)p_alternateSet || (unsigned int)((_DWORD)v20 - (_DWORD)p_alternateSet) < 2 )
                  return 0;
                coverageZ = v5->u.context.u.format3.coverageZ;
                result = 0;
                if ( v19 <= (const char *)v5->u.single.u.format2.substitute.array && v20 >= (const char *)coverageZ )
                  result = 2
                         * ((v5->u.single.u.format1.deltaGlyphID.v.v[0] << 8)
                          | (unsigned int)v5->u.single.u.format1.deltaGlyphID.v.v[1]) <= (int)v20 - (int)coverageZ;
              }
              else
              {
                result = 1;
                if ( v9 == 1 )
                {
                  if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(
                          (const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *)&v5->u.single + 1,
                          c,
                          v5) )
                    return 0;
                  v10 = (char *)&v5->u.single + 4;
                  if ( c->start > v10 )
                    return 0;
                  v11 = c->end;
                  if ( v11 < v10 )
                    return 0;
                  result = (unsigned int)((_DWORD)v11 - (_DWORD)v10) > 1;
                }
              }
            }
            break;
          case 2u:
            result = 0;
            if ( start <= (const char *)v5 && end >= (const char *)v5 )
            {
              result = 1;
              if ( __ROL2__(*(_WORD *)&v5->u.sub_format, 8) == 1 )
              {
                if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(
                        (const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *)&v5->u.single + 1,
                        c,
                        v5) )
                  return 0;
                result = OT::ArrayOf<OT::OffsetTo<OT::Sequence,OT::IntType<unsigned short,2u>>,OT::IntType<unsigned short,2u>>::sanitize(
                           &v5->u.multiple.u.format1.sequence,
                           c,
                           v5);
              }
            }
            break;
          case 3u:
            result = 0;
            if ( start <= (const char *)v5 && end >= (const char *)v5 )
            {
              result = 1;
              if ( __ROL2__(*(_WORD *)&v5->u.sub_format, 8) == 1 )
              {
                if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(
                        (const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *)&v5->u.single + 1,
                        c,
                        v5) )
                  return 0;
                result = OT::ArrayOf<OT::OffsetTo<OT::ArrayOf<OT::GlyphID,OT::IntType<unsigned short,2u>>,OT::IntType<unsigned short,2u>>,OT::IntType<unsigned short,2u>>::sanitize(
                           &v5->u.alternate.u.format1.alternateSet,
                           c,
                           v5);
              }
            }
            break;
          case 4u:
            result = 0;
            if ( start <= (const char *)v5 && end >= (const char *)v5 )
            {
              if ( __ROL2__(*(_WORD *)&v5->u.sub_format, 8) != 1 )
                goto LABEL_46;
              if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(
                      (const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *)&v5->u.single + 1,
                      c,
                      v5) )
                return 0;
              v12 = &v5->u.alternate.u.format1.alternateSet;
              v13 = c->start;
              if ( v13 > (const char *)&v5->u.single + 4 )
                return 0;
              v14 = c->end;
              if ( v14 < (const char *)v12 || (unsigned int)((_DWORD)v14 - (_DWORD)v12) < 2 )
                return 0;
              array = v5->u.ligature.u.format1.ligatureSet.array;
              result = 0;
              if ( v13 <= (const char *)v5->u.single.u.format2.substitute.array && v14 >= (const char *)array )
              {
                v16 = ((unsigned __int64)v5->u.single.u.format1.deltaGlyphID.v.v[0] << 8)
                    | v5->u.single.u.format1.deltaGlyphID.v.v[1];
                if ( 2 * (int)v16 > (unsigned int)((_DWORD)v14 - (_DWORD)array) )
                  return 0;
                if ( (_DWORD)v16 )
                {
                  v17 = 0;
                  do
                  {
                    if ( !OT::OffsetTo<OT::LigatureSet,OT::IntType<unsigned short,2u>>::sanitize(array, c, v5) )
                      return 0;
                    ++v17;
                    ++array;
                  }
                  while ( v17 < v16 );
                }
                goto LABEL_46;
              }
            }
            break;
          case 5u:
            result = OT::Context::dispatch<OT::hb_sanitize_context_t>((const OT::Context *)v5, c);
            break;
          case 6u:
            result = OT::ChainContext::dispatch<OT::hb_sanitize_context_t>((const OT::ChainContext *)v5, c);
            break;
          case 8u:
            result = 0;
            if ( start <= (const char *)v5 && end >= (const char *)v5 )
            {
              result = 1;
              if ( __ROL2__(*(_WORD *)&v5->u.sub_format, 8) == 1 )
                result = OT::ReverseChainSingleSubstFormat1::sanitize((const OT::ReverseChainSingleSubstFormat1 *)v5, c);
            }
            break;
          default:
LABEL_46:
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
      if ( (unsigned int)((_DWORD)end - (_DWORD)v5) >= 8 )
      {
        if ( _byteswap_ulong(*(_DWORD *)&v5->u.alternate.u.format1.alternateSet) )
        {
          v7 = (const OT::SubstLookupSubTable *)((char *)v5
                                               + (((unsigned __int64)v5->u.single.u.format1.deltaGlyphID.v.v[0] << 24)
                                                | ((unsigned __int64)v5->u.single.u.format1.deltaGlyphID.v.v[1] << 16)
                                                | ((unsigned __int64)v5->u.single.u.format2.substitute.array[0].v.v[0] << 8)
                                                | v5->u.single.u.format2.substitute.array[0].v.v[1]));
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


// Address: 0x26ee8c0 | Name: _ZNK2OT30ReverseChainSingleSubstFormat18sanitizeEPNS_21hb_sanitize_context_tE
bool __fastcall OT::ReverseChainSingleSubstFormat1::sanitize(
        const OT::ReverseChainSingleSubstFormat1 *this,
        OT::hb_sanitize_context_t *c)
{
  OT::OffsetArrayOf<OT::Coverage,OT::IntType<unsigned short,2> > *p_backtrack; // rax
  const char *start; // rcx
  const char *end; // rdx
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *array; // r13
  bool result; // al
  uint8_t v9; // al
  __int64 v10; // rsi
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdx
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v14; // r12
  const char *v15; // rsi
  OT::BEInt<unsigned short,2> *v16; // rbp
  uint8_t v17; // al
  __int64 v18; // rdi
  unsigned __int64 v19; // r13
  const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v20; // rbx
  unsigned __int64 v21; // rbp
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v22; // rsi
  const char *v23; // rdx
  unsigned __int64 v24; // rdi

  if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(&this->coverage, c, this) )
    return 0;
  p_backtrack = &this->backtrack;
  start = c->start;
  if ( start > (const char *)&this->backtrack )
    return 0;
  end = c->end;
  if ( end < (const char *)p_backtrack || (unsigned int)((_DWORD)end - (_DWORD)p_backtrack) < 2 )
    return 0;
  array = this->backtrack.array;
  result = 0;
  if ( start > (const char *)this->backtrack.array || end < (const char *)array )
    return result;
  v9 = this->backtrack.len.v.v[0];
  v10 = this->backtrack.len.v.v[1];
  v11 = v10 | ((unsigned __int64)v9 << 8);
  if ( 2 * (int)v11 > (unsigned int)((_DWORD)end - (_DWORD)array) )
    return 0;
  if ( (_DWORD)v11 )
  {
    v12 = 0;
    while ( OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(array, c, this) )
    {
      ++v12;
      ++array;
      if ( v12 >= v11 )
      {
        v9 = this->backtrack.len.v.v[0];
        LOBYTE(v10) = this->backtrack.len.v.v[1];
        start = c->start;
        goto LABEL_13;
      }
    }
    return 0;
  }
LABEL_13:
  v13 = ((unsigned __int64)v9 << 8) | (unsigned __int8)v10;
  v14 = &this->backtrack.array[v13];
  if ( start > (const char *)v14 )
    return 0;
  v15 = c->end;
  if ( v15 < (const char *)v14 || (unsigned int)((_DWORD)v15 - (_DWORD)v14) < 2 )
    return 0;
  v16 = &this->lookaheadX.len.v + v13;
  result = 0;
  if ( start > (const char *)v16 || v15 < (const char *)v16 )
    return result;
  v17 = v14->v.v[0];
  v18 = this->backtrack.array[v13].v.v[1];
  v19 = v18 | ((unsigned __int64)v14->v.v[0] << 8);
  if ( 2 * (int)v19 > (unsigned int)((_DWORD)v15 - (_DWORD)v16) )
    return 0;
  if ( (_DWORD)v19 )
  {
    v20 = (const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *)(&this->lookaheadX.len.v + v13);
    v21 = 0;
    while ( OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(v20, c, this) )
    {
      ++v21;
      ++v20;
      if ( v21 >= v19 )
      {
        v17 = v14->v.v[0];
        LOBYTE(v18) = v14->v.v[1];
        start = c->start;
        goto LABEL_24;
      }
    }
    return 0;
  }
LABEL_24:
  v22 = &v14[(((unsigned __int64)v17 << 8) | (unsigned __int8)v18) + 1];
  if ( start > (const char *)v22 )
    return 0;
  v23 = c->end;
  if ( v23 < (const char *)v22 || (unsigned int)((_DWORD)v23 - (_DWORD)v22) < 2 )
    return 0;
  v24 = (unsigned __int64)&v14[(((unsigned __int64)v17 << 8) | (unsigned __int8)v18) + 2];
  result = 0;
  if ( start <= (const char *)&v22[1] && (unsigned __int64)v23 >= v24 )
    return 2 * ((v22->v.v[0] << 8) | (unsigned int)v22->v.v[1]) <= (int)v23 - (int)v24;
  return result;
}


// Address: 0x26f0290 | Name: _ZNK2OT19SubstLookupSubTable8dispatchINS_25hb_add_coverage_context_tI24hb_set_digest_combiner_tI27hb_set_digest_lowest_bits_tImLj4EES3_IS4_ImLj0EES4_ImLj9EEEEEEEENT_8return_tEPSB_j
OT::GSUBGPOS *__fastcall OT::SubstLookupSubTable::dispatch<OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>>(
        const OT::SubstLookupSubTable *this,
        OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0>,hb_set_digest_lowest_bits_t<unsigned long,9> > > > *c,
        int lookup_type)
{
  OT::GSUBGPOS *result; // rax
  const OT::SubstLookupSubTable *v4; // rsi
  int v5; // ecx
  unsigned __int64 v6; // rax
  int v7; // ecx
  int v8; // ecx
  unsigned __int64 v9; // rcx
  OT::GSUBGPOS *v10; // rdx
  const OT::Coverage *v11; // rdi

  result = &stru_2B12BF0;
  if ( lookup_type == 7 )
  {
    while ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
    {
      v4 = (const OT::SubstLookupSubTable *)&stru_2B12BF0;
      if ( _byteswap_ulong(*(_DWORD *)&this->u.alternate.u.format1.alternateSet) )
        v4 = (const OT::SubstLookupSubTable *)((char *)this
                                             + (((unsigned __int64)this->u.single.u.format1.deltaGlyphID.v.v[0] << 24)
                                              | ((unsigned __int64)this->u.single.u.format1.deltaGlyphID.v.v[1] << 16)
                                              | ((unsigned __int64)this->u.single.u.format2.substitute.array[0].v.v[0] << 8)
                                              | this->u.single.u.format2.substitute.array[0].v.v[1]));
      lookup_type = (this->u.single.u.format1.coverage.v.v[0] << 8) | this->u.single.u.format1.coverage.v.v[1];
      this = v4;
      if ( lookup_type != 7 )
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
            goto LABEL_45;
          result = &stru_2B12BF0;
        }
        else if ( v5 == 1 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            goto LABEL_45;
          result = &stru_2B12BF0;
        }
        break;
      case 2:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            goto LABEL_45;
          result = &stru_2B12BF0;
        }
        break;
      case 3:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            goto LABEL_45;
          result = &stru_2B12BF0;
        }
        break;
      case 4:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            goto LABEL_45;
          result = &stru_2B12BF0;
        }
        break;
      case 5:
        v7 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.sub_format, 8);
        if ( (unsigned __int16)v7 == 3 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format2.substitute.array[0].v.v[0] << 8)
             | this->u.single.u.format2.substitute.array[0].v.v[1];
          if ( _byteswap_ushort(*(_WORD *)this->u.context.u.format3.coverageZ) )
            goto LABEL_45;
          result = &stru_2B12BF0;
        }
        else if ( v7 == 2 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            goto LABEL_45;
          result = &stru_2B12BF0;
        }
        else if ( v7 == 1 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            goto LABEL_45;
          result = &stru_2B12BF0;
        }
        break;
      case 6:
        v8 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.sub_format, 8);
        if ( (unsigned __int16)v8 == 3 )
        {
          v9 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          result = &stru_2B12BF0;
          v10 = &stru_2B12BF0;
          if ( (this->u.single.u.format1.deltaGlyphID.v.v[2 * v9] << 8)
             | this->u.single.u.format1.deltaGlyphID.v.v[2 * v9 + 1] )
          {
            v10 = (OT::GSUBGPOS *)&this->u.context.u.format3.coverageZ[v9];
          }
          if ( _byteswap_ushort(*(_WORD *)&v10->version.major) )
          {
            v11 = (const OT::Coverage *)&this->u.sub_format.v.v[((unsigned __int64)v10->version.major.v.v[0] << 8)
                                                              | v10->version.major.v.v[1]];
            goto LABEL_46;
          }
        }
        else if ( v8 == 2 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            goto LABEL_45;
          result = &stru_2B12BF0;
        }
        else if ( v8 == 1 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
            goto LABEL_45;
          result = &stru_2B12BF0;
        }
        break;
      case 8:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
        {
          v6 = ((unsigned __int64)this->u.single.u.format1.coverage.v.v[0] << 8)
             | this->u.single.u.format1.coverage.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&this->u.single.u.format1.coverage) )
          {
LABEL_45:
            v11 = (const OT::Coverage *)&this->u.sub_format.v.v[v6];
LABEL_46:
            result = (OT::GSUBGPOS *)v11;
          }
          else
          {
            result = &stru_2B12BF0;
          }
        }
        break;
      default:
        return result;
    }
  }
  return result;
}


// Address: 0x26f0b10 | Name: _ZN2OT11SubstLookup18apply_recurse_funcEPNS_18hb_apply_context_tEj
bool __fastcall OT::SubstLookup::apply_recurse_func(OT::hb_apply_context_t *c, unsigned int lookup_index)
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
  const OT::SubstLookupSubTable *v22; // rdi
  bool result; // al
  char v24; // cl
  unsigned __int64 v25; // rdx
  unsigned int v26; // [rsp+8h] [rbp-40h]
  unsigned int v27; // [rsp+Ch] [rbp-3Ch]

  v3 = *((_QWORD *)c->face->shaper_data.ot + 4);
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
      v22 = (const OT::SubstLookupSubTable *)&stru_2B12BF0;
      if ( (_WORD)v21 )
        v22 = (const OT::SubstLookupSubTable *)&v4->version.major.v.v[v21];
      if ( OT::SubstLookupSubTable::dispatch<OT::hb_apply_context_t>(v22, c, v16) )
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


// Address: 0x26f0e40 | Name: _ZNK2OT19SubstLookupSubTable8dispatchINS_18hb_apply_context_tEEENT_8return_tEPS3_j
OT::hb_dispatch_context_t<OT::hb_apply_context_t,bool,0>::return_t __fastcall OT::SubstLookupSubTable::dispatch<OT::hb_apply_context_t>(
        const OT::SubstLookupSubTable *this,
        OT::hb_apply_context_t *c,
        unsigned int lookup_type)
{
  const OT::SubstLookupSubTable *v3; // rax
  int v4; // eax
  OT::hb_dispatch_context_t<OT::hb_apply_context_t,bool,0>::return_t result; // al
  int v6; // eax
  int v7; // eax

  if ( lookup_type == 7 )
  {
    while ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) == 1 )
    {
      v3 = (const OT::SubstLookupSubTable *)&stru_2B12BF0;
      if ( _byteswap_ulong(*(_DWORD *)&this->u.alternate.u.format1.alternateSet) )
        v3 = (const OT::SubstLookupSubTable *)((char *)this
                                             + (((unsigned __int64)this->u.single.u.format1.deltaGlyphID.v.v[0] << 24)
                                              | ((unsigned __int64)this->u.single.u.format1.deltaGlyphID.v.v[1] << 16)
                                              | ((unsigned __int64)this->u.single.u.format2.substitute.array[0].v.v[0] << 8)
                                              | this->u.single.u.format2.substitute.array[0].v.v[1]));
      lookup_type = (this->u.single.u.format1.coverage.v.v[0] << 8) | this->u.single.u.format1.coverage.v.v[1];
      this = v3;
      if ( lookup_type != 7 )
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
          return OT::SingleSubstFormat2::apply((const OT::SingleSubstFormat2 *)this, c);
        if ( v4 != 1 )
          return 0;
        return OT::SingleSubstFormat1::apply((const OT::SingleSubstFormat1 *)this, c);
      case 2u:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) != 1 )
          return 0;
        return OT::MultipleSubstFormat1::apply((const OT::MultipleSubstFormat1 *)this, c);
      case 3u:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) != 1 )
          return 0;
        return OT::AlternateSubstFormat1::apply((const OT::AlternateSubstFormat1 *)this, c);
      case 4u:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) != 1 )
          return 0;
        return OT::LigatureSubstFormat1::apply((const OT::LigatureSubstFormat1 *)this, c);
      case 5u:
        v6 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.sub_format, 8);
        if ( (unsigned __int16)v6 == 3 )
          return OT::ContextFormat3::apply((const OT::ContextFormat3 *)this, c);
        if ( v6 == 2 )
          return OT::ContextFormat2::apply((const OT::ContextFormat2 *)this, c);
        if ( v6 != 1 )
          return 0;
        return OT::ContextFormat1::apply((const OT::ContextFormat1 *)this, c);
      case 6u:
        v7 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.sub_format, 8);
        if ( (unsigned __int16)v7 == 3 )
        {
          result = OT::ChainContextFormat3::apply((const OT::ChainContextFormat3 *)this, c);
        }
        else if ( v7 == 2 )
        {
          result = OT::ChainContextFormat2::apply((const OT::ChainContextFormat2 *)this, c);
        }
        else
        {
          if ( v7 != 1 )
            return 0;
          result = OT::ChainContextFormat1::apply((const OT::ChainContextFormat1 *)this, c);
        }
        break;
      case 8u:
        if ( __ROL2__(*(_WORD *)&this->u.sub_format, 8) != 1 )
          return 0;
        return OT::ReverseChainSingleSubstFormat1::apply((const OT::ReverseChainSingleSubstFormat1 *)this, c);
      default:
        return 0;
    }
  }
  return result;
}


// Address: 0x26f0fa0 | Name: _ZNK2OT18SingleSubstFormat15applyEPNS_18hb_apply_context_tE
bool __fastcall OT::SingleSubstFormat1::apply(const OT::SingleSubstFormat1 *this, OT::hb_apply_context_t *c)
{
  hb_codepoint_t codepoint; // r9d
  OT::GSUBGPOS *v4; // r15
  int v5; // eax
  int v6; // ecx
  int v7; // r10d
  int v8; // esi
  int v9; // r10d
  int v10; // eax
  int v11; // ecx
  int v12; // r11d
  int v13; // ecx
  signed int v14; // ebp
  unsigned __int8 *v15; // rcx
  hb_codepoint_t v16; // ebp

  codepoint = c->buffer->info[c->buffer->idx].codepoint;
  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v4 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]];
  else
    v4 = &stru_2B12BF0;
  v5 = 0;
  v6 = (unsigned __int16)__ROL2__(*(_WORD *)&v4->version.major, 8);
  if ( (unsigned __int16)v6 == 2 )
  {
    v9 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
LABEL_14:
    v12 = v9 - 1;
    while ( v5 < v9 )
    {
      v13 = v12 + v5;
      v14 = (v12 + v5) / 2;
      if ( ((v4->scriptList.v.v[6 * v14] << 8) | (unsigned int)v4->scriptList.v.v[6 * v14 + 1]) > codepoint )
      {
        v9 = (v12 + v5) / 2;
        goto LABEL_14;
      }
      v5 = v14 + 1;
      if ( ((v4->featureList.v.v[6 * v14] << 8) | (unsigned int)v4->featureList.v.v[6 * v14 + 1]) >= codepoint )
      {
        if ( (unsigned int)(v13 + 3) >= 2 )
        {
          v15 = (unsigned __int8 *)(((v4->version.minor.v.v[0] << 8) | (unsigned int)v4->version.minor.v.v[1]) <= v14
                                  ? &unk_5E68B4
                                  : &v4->scriptList + 3 * (unsigned int)v14);
          if ( codepoint + ((v15[4] << 8) | v15[5]) - ((*v15 << 8) | v15[1]) != -1 )
          {
LABEL_25:
            v16 = (unsigned __int16)(codepoint + _byteswap_ushort(*(_WORD *)&this->deltaGlyphID));
            OT::hb_apply_context_t::_set_glyph_props(c, v16, 0, 0, 0);
            hb_buffer_t::replace_glyph(c->buffer, v16);
            LOBYTE(v5) = 1;
            return v5;
          }
        }
        goto LABEL_22;
      }
    }
    goto LABEL_22;
  }
  if ( v6 == 1 )
  {
    v7 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
    v8 = 0;
    while ( v8 < v7 )
    {
      v10 = (v7 - 1 + v8) / 2;
      v11 = codepoint - ((v4->scriptList.v.v[2 * v10] << 8) | v4->scriptList.v.v[2 * v10 + 1]);
      if ( v11 < 0 )
      {
        v7 = (v7 - 1 + v8) / 2;
      }
      else
      {
        v8 = v10 + 1;
        if ( !v11 )
        {
          if ( v10 == -1 )
            break;
          goto LABEL_25;
        }
      }
    }
LABEL_22:
    LOBYTE(v5) = 0;
  }
  return v5;
}


// Address: 0x26f1460 | Name: _ZNK2OT18SingleSubstFormat25applyEPNS_18hb_apply_context_tE
bool __fastcall OT::SingleSubstFormat2::apply(const OT::SingleSubstFormat2 *this, OT::hb_apply_context_t *c)
{
  hb_codepoint_t codepoint; // r9d
  OT::GSUBGPOS *v3; // r15
  int v4; // eax
  int v5; // ecx
  int v6; // r10d
  int v7; // ebp
  int v8; // r10d
  signed int v9; // eax
  int v10; // ecx
  int v11; // r11d
  int v12; // ecx
  signed int v13; // ebp
  unsigned __int8 *v14; // rcx
  hb_codepoint_t v15; // ebp

  codepoint = c->buffer->info[c->buffer->idx].codepoint;
  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v3 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v3 = &stru_2B12BF0;
  v4 = 0;
  v5 = (unsigned __int16)__ROL2__(*(_WORD *)&v3->version.major, 8);
  if ( (unsigned __int16)v5 == 2 )
  {
    v8 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
LABEL_14:
    v11 = v8 - 1;
    while ( v4 < v8 )
    {
      v12 = v11 + v4;
      v13 = (v11 + v4) / 2;
      if ( ((v3->scriptList.v.v[6 * v13] << 8) | (unsigned int)v3->scriptList.v.v[6 * v13 + 1]) > codepoint )
      {
        v8 = (v11 + v4) / 2;
        goto LABEL_14;
      }
      v4 = v13 + 1;
      if ( ((v3->featureList.v.v[6 * v13] << 8) | (unsigned int)v3->featureList.v.v[6 * v13 + 1]) >= codepoint )
      {
        if ( (unsigned int)(v12 + 3) < 2 )
          goto LABEL_22;
        v14 = (unsigned __int8 *)(((v3->version.minor.v.v[0] << 8) | (unsigned int)v3->version.minor.v.v[1]) <= v13
                                ? &unk_5E68B4
                                : &v3->scriptList + 3 * (unsigned int)v13);
        v9 = codepoint + ((v14[4] << 8) | v14[5]) - ((*v14 << 8) | v14[1]);
        if ( v9 == -1 )
          goto LABEL_22;
LABEL_25:
        if ( v9 >= ((this->substitute.len.v.v[0] << 8) | (unsigned int)this->substitute.len.v.v[1]) )
          goto LABEL_22;
        v15 = (this->substitute.array[v9].v.v[0] << 8) | this->substitute.array[v9].v.v[1];
        OT::hb_apply_context_t::_set_glyph_props(c, v15, 0, 0, 0);
        hb_buffer_t::replace_glyph(c->buffer, v15);
        LOBYTE(v4) = 1;
        return v4;
      }
    }
    goto LABEL_22;
  }
  if ( v5 == 1 )
  {
    v6 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
    v7 = 0;
    while ( v7 < v6 )
    {
      v9 = (v6 - 1 + v7) / 2;
      v10 = codepoint - ((v3->scriptList.v.v[2 * v9] << 8) | v3->scriptList.v.v[2 * v9 + 1]);
      if ( v10 < 0 )
      {
        v6 = (v6 - 1 + v7) / 2;
      }
      else
      {
        v7 = v9 + 1;
        if ( !v10 )
        {
          if ( v9 == -1 )
            break;
          goto LABEL_25;
        }
      }
    }
LABEL_22:
    LOBYTE(v4) = 0;
  }
  return v4;
}


// Address: 0x26f1640 | Name: _ZNK2OT20MultipleSubstFormat15applyEPNS_18hb_apply_context_tE
bool __fastcall OT::MultipleSubstFormat1::apply(const OT::MultipleSubstFormat1 *this, OT::hb_apply_context_t *c)
{
  OT::GSUBGPOS *v2; // r14
  hb_codepoint_t codepoint; // r9d
  int v4; // eax
  int v5; // r8d
  int v6; // r11d
  int v7; // r15d
  int v8; // r10d
  signed int v9; // edx
  int v10; // ecx
  int v11; // r11d
  int v12; // ebx
  signed int v13; // edx
  unsigned __int8 *v14; // rax
  OT::GSUBGPOS *v16; // rax
  unsigned __int64 v17; // rax
  const OT::Sequence *v18; // rdi

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v2 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v2 = &stru_2B12BF0;
  codepoint = c->buffer->info[c->buffer->idx].codepoint;
  v4 = (unsigned __int16)__ROL2__(*(_WORD *)&v2->version.major, 8);
  if ( (unsigned __int16)v4 == 2 )
  {
    v7 = 0;
    v8 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
LABEL_14:
    v11 = v8 - 1;
    while ( v7 < v8 )
    {
      v12 = v11 + v7;
      v13 = (v11 + v7) / 2;
      if ( ((v2->scriptList.v.v[6 * v13] << 8) | (unsigned int)v2->scriptList.v.v[6 * v13 + 1]) > codepoint )
      {
        v8 = (v11 + v7) / 2;
        goto LABEL_14;
      }
      v7 = v13 + 1;
      if ( ((v2->featureList.v.v[6 * v13] << 8) | (unsigned int)v2->featureList.v.v[6 * v13 + 1]) >= codepoint )
      {
        if ( (unsigned int)(v12 + 3) >= 2 )
        {
          v14 = (unsigned __int8 *)(((v2->version.minor.v.v[0] << 8) | (unsigned int)v2->version.minor.v.v[1]) <= v13
                                  ? &unk_5E68B4
                                  : &v2->scriptList + 3 * (unsigned int)v13);
          v9 = codepoint + ((v14[4] << 8) | v14[5]) - ((*v14 << 8) | v14[1]);
          if ( v9 != -1 )
          {
LABEL_24:
            if ( ((this->sequence.len.v.v[0] << 8) | (unsigned int)this->sequence.len.v.v[1]) <= v9 )
              v16 = &stru_2B12BF0;
            else
              v16 = (OT::GSUBGPOS *)&this->sequence.array[v9];
            v17 = ((unsigned __int64)v16->version.major.v.v[0] << 8) | v16->version.major.v.v[1];
            if ( (_WORD)v17 )
              v18 = (const OT::Sequence *)((char *)this + v17);
            else
              v18 = (const OT::Sequence *)&stru_2B12BF0;
            return OT::Sequence::apply(v18, c);
          }
        }
        return 0;
      }
    }
  }
  else if ( v4 == 1 )
  {
    v5 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
    v6 = 0;
    while ( v6 < v5 )
    {
      v9 = (v5 - 1 + v6) / 2;
      v10 = codepoint - ((v2->scriptList.v.v[2 * v9] << 8) | v2->scriptList.v.v[2 * v9 + 1]);
      if ( v10 < 0 )
      {
        v5 = (v5 - 1 + v6) / 2;
      }
      else
      {
        v6 = v9 + 1;
        if ( !v10 )
        {
          if ( v9 == -1 )
            return 0;
          goto LABEL_24;
        }
      }
    }
  }
  return 0;
}


// Address: 0x26f1820 | Name: _ZNK2OT8Sequence5applyEPNS_18hb_apply_context_tE
bool __fastcall OT::Sequence::apply(const OT::Sequence *this, OT::hb_apply_context_t *c)
{
  unsigned __int64 v3; // r12
  hb_buffer_t *buffer; // rdi
  hb_glyph_info_t *info; // rax
  hb_buffer_t *idx; // rcx
  unsigned int v7; // r15d
  unsigned __int64 v8; // r12
  __int64 i; // rbx
  hb_codepoint_t v10; // ebp
  hb_codepoint_t v12; // ebp

  v3 = ((unsigned __int64)this->substitute.len.v.v[0] << 8) | this->substitute.len.v.v[1];
  if ( (_DWORD)v3 == 1 )
  {
    v12 = (this->substitute.array[0].v.v[0] << 8) | this->substitute.array[0].v.v[1];
    OT::hb_apply_context_t::_set_glyph_props(c, v12, 0, 0, 0);
    hb_buffer_t::replace_glyph(c->buffer, v12);
  }
  else
  {
    buffer = c->buffer;
    if ( (_WORD)v3 )
    {
      info = buffer->info;
      idx = (hb_buffer_t *)buffer->idx;
      v7 = (info[(_QWORD)idx].var1.u32 >> 1) & 2;
      v8 = v3 - 1;
      for ( i = 0; ; ++i )
      {
        info[(unsigned int)idx].var1.u8[2] = i & 0xF;
        v10 = (this->substitute.array[i].v.v[0] << 8) | this->substitute.array[i].v.v[1];
        OT::hb_apply_context_t::_set_glyph_props(c, v10, v7, 0, 1);
        hb_buffer_t::output_glyph(c->buffer, v10);
        idx = c->buffer;
        if ( v8 == i )
          break;
        info = idx->info;
        LODWORD(idx) = idx->idx;
      }
      ++idx->idx;
    }
    else
    {
      hb_buffer_t::delete_glyph(buffer);
    }
  }
  return 1;
}


// Address: 0x26f1930 | Name: _ZNK2OT21AlternateSubstFormat15applyEPNS_18hb_apply_context_tE
bool __fastcall OT::AlternateSubstFormat1::apply(const OT::AlternateSubstFormat1 *this, OT::hb_apply_context_t *c)
{
  hb_buffer_t *buffer; // rax
  hb_glyph_info_t *info; // r8
  __int64 idx; // r9
  unsigned int codepoint; // r11d
  OT::GSUBGPOS *v7; // r13
  int v8; // eax
  int v9; // ecx
  int v10; // r15d
  int v11; // ebx
  int v12; // r15d
  signed int v13; // eax
  int v14; // esi
  int v15; // r12d
  int v16; // esi
  signed int v17; // ecx
  unsigned __int8 *v18; // rcx
  OT::GSUBGPOS *v19; // rax
  unsigned __int64 v20; // rax
  OT::GSUBGPOS *v21; // rdi
  hb_mask_t lookup_mask; // esi
  unsigned int v23; // esi
  hb_codepoint_t v24; // ebp

  buffer = c->buffer;
  info = buffer->info;
  idx = buffer->idx;
  codepoint = info[buffer->idx].codepoint;
  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v7 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v7 = &stru_2B12BF0;
  v8 = 0;
  v9 = (unsigned __int16)__ROL2__(*(_WORD *)&v7->version.major, 8);
  if ( (unsigned __int16)v9 == 2 )
  {
    v12 = (v7->version.minor.v.v[0] << 8) | v7->version.minor.v.v[1];
LABEL_14:
    v15 = v12 - 1;
    while ( v8 < v12 )
    {
      v16 = v15 + v8;
      v17 = (v15 + v8) / 2;
      if ( ((v7->scriptList.v.v[6 * v17] << 8) | (unsigned int)v7->scriptList.v.v[6 * v17 + 1]) > codepoint )
      {
        v12 = (v15 + v8) / 2;
        goto LABEL_14;
      }
      v8 = v17 + 1;
      if ( ((v7->featureList.v.v[6 * v17] << 8) | (unsigned int)v7->featureList.v.v[6 * v17 + 1]) >= codepoint )
      {
        if ( (unsigned int)(v16 + 3) >= 2 )
        {
          v18 = (unsigned __int8 *)(((v7->version.minor.v.v[0] << 8) | (unsigned int)v7->version.minor.v.v[1]) <= v17
                                  ? &unk_5E68B4
                                  : &v7->scriptList + 3 * (unsigned int)v17);
          v13 = codepoint + ((v18[4] << 8) | v18[5]) - ((*v18 << 8) | v18[1]);
          if ( v13 != -1 )
          {
LABEL_25:
            if ( ((this->alternateSet.len.v.v[0] << 8) | (unsigned int)this->alternateSet.len.v.v[1]) <= v13 )
              v19 = &stru_2B12BF0;
            else
              v19 = (OT::GSUBGPOS *)&this->alternateSet.array[v13];
            v20 = ((unsigned __int64)v19->version.major.v.v[0] << 8) | v19->version.major.v.v[1];
            if ( (_WORD)v20 )
              v21 = (OT::GSUBGPOS *)((char *)this + v20);
            else
              v21 = &stru_2B12BF0;
            LOBYTE(v8) = 0;
            if ( !_byteswap_ushort(*(_WORD *)&v21->version.major) )
              return v8;
            lookup_mask = c->lookup_mask;
            if ( lookup_mask )
              _BitScanForward((unsigned int *)&v8, lookup_mask);
            v23 = ((info[idx].mask & lookup_mask) >> v8) - 1;
            if ( v23 < ((v21->version.major.v.v[0] << 8) | (unsigned int)v21->version.major.v.v[1]) )
            {
              v24 = (v21->version.minor.v.v[2 * v23] << 8) | v21->version.minor.v.v[2 * v23 + 1];
              OT::hb_apply_context_t::_set_glyph_props(c, v24, 0, 0, 0);
              hb_buffer_t::replace_glyph(c->buffer, v24);
              LOBYTE(v8) = 1;
              return v8;
            }
          }
        }
        goto LABEL_22;
      }
    }
    goto LABEL_22;
  }
  if ( v9 == 1 )
  {
    v10 = (v7->version.minor.v.v[0] << 8) | v7->version.minor.v.v[1];
    v11 = 0;
    while ( v11 < v10 )
    {
      v13 = (v10 - 1 + v11) / 2;
      v14 = codepoint - ((v7->scriptList.v.v[2 * v13] << 8) | v7->scriptList.v.v[2 * v13 + 1]);
      if ( v14 < 0 )
      {
        v10 = (v10 - 1 + v11) / 2;
      }
      else
      {
        v11 = v13 + 1;
        if ( !v14 )
        {
          if ( v13 == -1 )
            break;
          goto LABEL_25;
        }
      }
    }
LABEL_22:
    LOBYTE(v8) = 0;
  }
  return v8;
}


// Address: 0x26f1ba0 | Name: _ZNK2OT20LigatureSubstFormat15applyEPNS_18hb_apply_context_tE
bool __fastcall OT::LigatureSubstFormat1::apply(const OT::LigatureSubstFormat1 *this, OT::hb_apply_context_t *c)
{
  hb_codepoint_t codepoint; // r9d
  OT::GSUBGPOS *v5; // rdx
  int v6; // eax
  int v7; // ecx
  int v8; // esi
  int v9; // edi
  int v10; // r10d
  signed int v11; // eax
  int v12; // ecx
  int v13; // r11d
  int v14; // esi
  signed int v15; // edi
  unsigned __int8 *v16; // rdx
  OT::GSUBGPOS *v17; // rax
  unsigned __int64 v18; // rax
  OT::GSUBGPOS *v19; // r15
  uint8_t v20; // al
  __int64 v21; // rcx
  unsigned __int64 v22; // rbx
  OT::GSUBGPOS *p_minor; // r12
  unsigned __int64 i; // r13
  unsigned __int64 v25; // rcx
  OT::GSUBGPOS *v26; // rax
  unsigned __int64 v27; // rax
  const OT::Ligature *v28; // rdi

  codepoint = c->buffer->info[c->buffer->idx].codepoint;
  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v5 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v5 = &stru_2B12BF0;
  v6 = 0;
  v7 = (unsigned __int16)__ROL2__(*(_WORD *)&v5->version.major, 8);
  if ( (unsigned __int16)v7 == 2 )
  {
    v10 = (v5->version.minor.v.v[0] << 8) | v5->version.minor.v.v[1];
LABEL_14:
    v13 = v10 - 1;
    while ( v6 < v10 )
    {
      v14 = v13 + v6;
      v15 = (v13 + v6) / 2;
      if ( ((v5->scriptList.v.v[6 * v15] << 8) | (unsigned int)v5->scriptList.v.v[6 * v15 + 1]) > codepoint )
      {
        v10 = (v13 + v6) / 2;
        goto LABEL_14;
      }
      v6 = v15 + 1;
      if ( ((v5->featureList.v.v[6 * v15] << 8) | (unsigned int)v5->featureList.v.v[6 * v15 + 1]) >= codepoint )
      {
        if ( (unsigned int)(v14 + 3) < 2 )
          goto LABEL_22;
        v16 = (unsigned __int8 *)(((v5->version.minor.v.v[0] << 8) | (unsigned int)v5->version.minor.v.v[1]) <= v15
                                ? &unk_5E68B4
                                : &v5->scriptList + 3 * (unsigned int)v15);
        v11 = codepoint + ((v16[4] << 8) | v16[5]) - ((*v16 << 8) | v16[1]);
        if ( v11 == -1 )
          goto LABEL_22;
LABEL_25:
        if ( ((this->ligatureSet.len.v.v[0] << 8) | (unsigned int)this->ligatureSet.len.v.v[1]) <= v11 )
          v17 = &stru_2B12BF0;
        else
          v17 = (OT::GSUBGPOS *)&this->ligatureSet.array[v11];
        v18 = ((unsigned __int64)v17->version.major.v.v[0] << 8) | v17->version.major.v.v[1];
        if ( (_WORD)v18 )
          v19 = (OT::GSUBGPOS *)((char *)this + v18);
        else
          v19 = &stru_2B12BF0;
        v20 = v19->version.major.v.v[0];
        v21 = v19->version.major.v.v[1];
        v22 = v21 | ((unsigned __int64)v19->version.major.v.v[0] << 8);
        if ( !(_DWORD)v22 )
          goto LABEL_22;
        p_minor = (OT::GSUBGPOS *)&v19->version.minor;
        for ( i = 1; ; ++i )
        {
          v25 = ((unsigned __int64)v20 << 8) | (unsigned __int8)v21;
          v26 = p_minor;
          if ( v25 <= i - 1 )
            v26 = &stru_2B12BF0;
          v27 = ((unsigned __int64)v26->version.major.v.v[0] << 8) | v26->version.major.v.v[1];
          v28 = (const OT::Ligature *)&stru_2B12BF0;
          if ( (_WORD)v27 )
            v28 = (const OT::Ligature *)&v19->version.major.v.v[v27];
          if ( OT::Ligature::apply(v28, c) )
            break;
          if ( i >= v22 )
            goto LABEL_22;
          v20 = v19->version.major.v.v[0];
          LOBYTE(v21) = v19->version.major.v.v[1];
          p_minor = (OT::GSUBGPOS *)((char *)p_minor + 2);
        }
        LOBYTE(v6) = 1;
        return v6;
      }
    }
    goto LABEL_22;
  }
  if ( v7 == 1 )
  {
    v8 = (v5->version.minor.v.v[0] << 8) | v5->version.minor.v.v[1];
    v9 = 0;
    while ( v9 < v8 )
    {
      v11 = (v8 - 1 + v9) / 2;
      v12 = codepoint - ((v5->scriptList.v.v[2 * v11] << 8) | v5->scriptList.v.v[2 * v11 + 1]);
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


// Address: 0x26f1e20 | Name: _ZNK2OT8Ligature5applyEPNS_18hb_apply_context_tE
bool __fastcall OT::Ligature::apply(const OT::Ligature *this, OT::hb_apply_context_t *c)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned __int64 v4; // r14
  OT::GlyphID *array; // rdx
  bool v7; // r12
  hb_codepoint_t v9; // ebx
  int v10; // r12d
  int v11; // ecx
  bool v12; // di
  char v13; // r10
  hb_buffer_t *buffer; // rbx
  unsigned int idx; // esi
  int v16; // ebp
  int v17; // r12d
  int v18; // r12d
  unsigned int serial; // eax
  char v20; // si
  char v21; // bp
  hb_codepoint_t v22; // r12d
  hb_glyph_info_t *info; // rax
  __int64 v24; // rcx
  uint8_t v25; // si
  unsigned int v26; // ebp
  hb_glyph_info_t *v27; // rcx
  uint16_t v28; // ax
  unsigned int v29; // ecx
  int v30; // r15d
  unsigned int v31; // eax
  __int64 v32; // r13
  bool v33; // si
  unsigned int v34; // r12d
  char v35; // r15
  hb_glyph_info_t *v36; // rcx
  __int64 v37; // rax
  uint8_t v38; // dl
  unsigned int v39; // edx
  hb_glyph_info_t *v40; // rax
  __int64 v41; // rcx
  hb_glyph_info_t *out_info; // rsi
  __int64 v43; // rdx
  unsigned int out_len; // eax
  hb_glyph_info_t *v45; // rcx
  uint8_t v46; // di
  char v47; // di
  unsigned int v48; // eax
  char v49; // r15
  char v50; // r8
  hb_glyph_info_t *v51; // r9
  uint8_t v52; // si
  unsigned __int8 v53; // si
  char v54; // dl
  bool v55; // [rsp+Eh] [rbp-14Ah]
  bool p_is_mark_ligature; // [rsp+Fh] [rbp-149h] BYREF
  unsigned int v57; // [rsp+10h] [rbp-148h]
  unsigned int v58; // [rsp+14h] [rbp-144h]
  unsigned int end_offset; // [rsp+18h] [rbp-140h] BYREF
  unsigned int p_total_component_count; // [rsp+1Ch] [rbp-13Ch] BYREF
  unsigned int v61[78]; // [rsp+20h] [rbp-138h] BYREF

  v2 = this->component.len.v.v[0];
  v3 = this->component.len.v.v[1];
  v4 = v3 | ((unsigned __int64)this->component.len.v.v[0] << 8);
  if ( !(_WORD)v4 )
    return 0;
  if ( (unsigned __int16)v4 == 1 )
  {
    v9 = (this->ligGlyph.v.v[0] << 8) | this->ligGlyph.v.v[1];
    OT::hb_apply_context_t::_set_glyph_props(c, v9, 0, 0, 0);
    hb_buffer_t::replace_glyph(c->buffer, v9);
    return 1;
  }
  p_is_mark_ligature = 0;
  p_total_component_count = 0;
  end_offset = 0;
  if ( ((unsigned int)v3 | (v2 << 8)) < 2 )
    array = (OT::GlyphID *)&stru_2B12BF0;
  else
    array = this->component.array;
  v7 = 0;
  if ( OT::match_input(
         c,
         v4,
         array,
         OT::match_glyph,
         0,
         &end_offset,
         v61,
         &p_is_mark_ligature,
         &p_total_component_count) )
  {
    v10 = this->ligGlyph.v.v[0];
    v11 = this->ligGlyph.v.v[1];
    v12 = p_is_mark_ligature;
    v13 = p_total_component_count;
    buffer = c->buffer;
    v55 = p_is_mark_ligature;
    if ( end_offset >= 2 )
    {
      idx = buffer->idx;
      v16 = v10;
      v17 = v11;
      v57 = p_total_component_count;
      hb_buffer_t::merge_clusters_impl(buffer, idx, idx + end_offset);
      v13 = v57;
      v11 = v17;
      v10 = v16;
      v12 = v55;
    }
    v18 = v10 << 8;
    v57 = 0;
    if ( !v12 )
    {
      serial = buffer->serial;
      v20 = 32 * serial - 32;
      do
      {
        v21 = serial++;
        v20 += 32;
      }
      while ( (v21 & 7) == 0 );
      buffer->serial = serial;
      v57 = v20 & 0xE0;
    }
    v22 = v11 | v18;
    info = buffer->info;
    v24 = buffer->idx;
    v25 = info[buffer->idx].var1.u8[2];
    v26 = v25 & 0xF;
    if ( (info[buffer->idx].var1.u8[0] & 4) == 0 )
      v26 = 1;
    v58 = info[buffer->idx].var1.u8[2];
    if ( (v25 & 0x10) == 0 )
      v26 = 1;
    if ( !v12 )
    {
      info[v24].var1.u8[2] = v57 | v13 & 0xF | 0x10;
      v27 = buffer->info;
      v28 = v27[buffer->idx].var2.u16[0];
      if ( (v28 & 0x1F) == 0xC )
        v27[buffer->idx].var2.u16[0] = v28 & 0xE0 | 7;
    }
    OT::hb_apply_context_t::_set_glyph_props(c, v22, 4 * !v12, 1, 0);
    hb_buffer_t::replace_glyph(c->buffer, v22);
    v29 = v26;
    v30 = -v26;
    if ( (unsigned __int16)v4 < 2u )
    {
      v33 = v55;
      v46 = v58;
LABEL_53:
      v47 = v46 >> 5;
      v7 = 1;
      if ( v47 )
      {
        if ( !v33 )
        {
          v48 = buffer->idx;
          if ( v48 < buffer->len )
          {
            v49 = v29 + v30;
            v50 = v57;
            do
            {
              v51 = buffer->info;
              v52 = v51[v48].var1.u8[2];
              if ( v47 != v52 >> 5 )
                break;
              if ( (v52 & 0x10) != 0 )
                break;
              v53 = v52 & 0xF;
              if ( !v53 )
                break;
              v54 = v53;
              if ( v26 <= v53 )
                v54 = v26;
              v51[v48++].var1.u8[2] = v50 | (v49 + v54) & 0xF;
            }
            while ( v48 < buffer->len );
          }
        }
      }
      return v7;
    }
    v31 = buffer->idx;
    v32 = 1;
    v33 = v55;
    while ( 1 )
    {
      v34 = v61[v32];
      v58 = v29;
      if ( v31 < v34 )
        break;
LABEL_46:
      v45 = buffer->info;
      v46 = v45[v31].var1.u8[2];
      v26 = v46 & 0xF;
      if ( (v45[v31].var1.u16[0] & 4) == 0 )
        v26 = 1;
      if ( (v46 & 0x10) == 0 )
        v26 = 1;
      v29 = v26 + v58;
      buffer->idx = ++v31;
      ++v32;
      v30 = -v26;
      if ( v32 == v4 )
        goto LABEL_53;
    }
    v35 = v29 + v30;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( buffer->in_error )
          goto LABEL_46;
        if ( !v33 )
        {
          v36 = buffer->info;
          v37 = v31;
          v38 = v36[v37].var1.u8[2];
          if ( (v38 & 0x10) != 0 )
            LOBYTE(v39) = 0;
          else
            LOBYTE(v39) = v38 & 0xF;
          v39 = (unsigned __int8)v39;
          if ( !(_BYTE)v39 )
            v39 = v26;
          if ( v39 >= v26 )
            LOBYTE(v39) = v26;
          v36[v37].var1.u8[2] = v57 | (v35 + v39) & 0xF;
        }
        if ( buffer->have_output )
          break;
LABEL_43:
        v31 = buffer->idx + 1;
        buffer->idx = v31;
        if ( v31 >= v34 )
          goto LABEL_46;
      }
      if ( buffer->out_info == buffer->info )
      {
        out_len = buffer->out_len;
        if ( out_len == buffer->idx )
          goto LABEL_42;
      }
      if ( hb_buffer_t::make_room_for(buffer, 1u, 1u) )
        break;
      v31 = buffer->idx;
      v33 = v55;
      if ( v31 >= v34 )
        goto LABEL_46;
    }
    v40 = buffer->info;
    v41 = buffer->idx;
    out_info = buffer->out_info;
    v43 = buffer->out_len;
    out_info[v43].var2.u32 = v40[buffer->idx].var2.u32;
    *(_OWORD *)&out_info[v43].codepoint = *(_OWORD *)&v40[v41].codepoint;
    out_len = buffer->out_len;
    v33 = v55;
LABEL_42:
    buffer->out_len = out_len + 1;
    goto LABEL_43;
  }
  return v7;
}


// Address: 0x26f4180 | Name: _ZNK2OT30ReverseChainSingleSubstFormat15applyEPNS_18hb_apply_context_tE
bool __fastcall OT::ReverseChainSingleSubstFormat1::apply(
        const OT::ReverseChainSingleSubstFormat1 *this,
        OT::hb_apply_context_t *c)
{
  hb_buffer_t *buffer; // r9
  __int64 idx; // r8
  unsigned __int64 v6; // rdi
  OT::GSUBGPOS *v7; // rdi
  unsigned int codepoint; // r12d
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // r11d
  unsigned int v14; // ebp
  int v15; // esi
  int v16; // r13d
  int v17; // ebp
  signed int v18; // ecx
  unsigned __int8 *v19; // rax
  int v20; // esi
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdi
  hb_buffer_t *v24; // rax
  unsigned int len; // r9d
  unsigned int v26; // esi
  uint8_t v27; // bl
  __int64 v28; // rdi
  OT::hb_apply_context_t *v29; // rsi
  hb_glyph_info_t *out_info; // rbx
  OT::hb_apply_context_t::matcher_t::may_skip_t v31; // eax
  OT::hb_apply_context_t::matcher_t::may_skip_t v32; // r13d
  const OT::USHORT *v33; // rsi
  uint8_t v34; // al
  OT::hb_apply_context_t::matcher_t::match_func_t v35; // rax
  unsigned int v36; // ecx
  unsigned int v37; // edi
  uint8_t v38; // al
  const OT::USHORT *match_glyph_data; // rsi
  unsigned int num_items; // ecx
  __int64 v41; // r8
  OT::hb_apply_context_t *v42; // rsi
  hb_glyph_info_t *info; // rbx
  __int64 v44; // r12
  OT::hb_apply_context_t::matcher_t::may_skip_t v45; // eax
  OT::hb_apply_context_t::matcher_t::may_skip_t v46; // r13d
  uint8_t syllable; // al
  OT::hb_apply_context_t::matcher_t::match_func_t match_func; // rax
  uint8_t *v49; // rax
  OT::GSUBGPOS *v50; // rax
  hb_codepoint_t v51; // ebx
  int v53; // [rsp+4h] [rbp-64h]
  int v54; // [rsp+4h] [rbp-64h]
  unsigned int v55; // [rsp+8h] [rbp-60h]
  const hb_glyph_info_t *v56; // [rsp+18h] [rbp-50h]
  const hb_glyph_info_t *v57; // [rsp+18h] [rbp-50h]
  __int64 v58; // [rsp+20h] [rbp-48h]
  __int64 v59; // [rsp+28h] [rbp-40h]
  __int64 v60; // [rsp+30h] [rbp-38h]

  if ( c->nesting_level_left != 6 )
    goto LABEL_23;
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
LABEL_15:
    v16 = v13 - 1;
    do
    {
      if ( v9 >= v13 )
        goto LABEL_23;
      v17 = v9 + v16;
      v18 = (v9 + v16) / 2;
      if ( ((v7->scriptList.v.v[6 * v18] << 8) | (unsigned int)v7->scriptList.v.v[6 * v18 + 1]) > codepoint )
      {
        v13 = (v9 + v16) / 2;
        goto LABEL_15;
      }
      v9 = v18 + 1;
    }
    while ( ((v7->featureList.v.v[6 * v18] << 8) | (unsigned int)v7->featureList.v.v[6 * v18 + 1]) < codepoint );
    if ( (unsigned int)(v17 + 3) >= 2 )
    {
      v19 = (unsigned __int8 *)(((v7->version.minor.v.v[0] << 8) | (unsigned int)v7->version.minor.v.v[1]) <= v18
                              ? &unk_5E68B4
                              : &v7->scriptList + 3 * (unsigned int)v18);
      v14 = codepoint + ((v19[4] << 8) | v19[5]) - ((*v19 << 8) | v19[1]);
      if ( v14 != -1 )
        goto LABEL_26;
    }
LABEL_23:
    LOBYTE(v9) = 0;
    return v9;
  }
  if ( v10 != 1 )
    return v9;
  v11 = (v7->version.minor.v.v[0] << 8) | v7->version.minor.v.v[1];
  v12 = 0;
  do
  {
    while ( 1 )
    {
      if ( v12 >= v11 )
        goto LABEL_23;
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
    goto LABEL_23;
LABEL_26:
  v20 = this->backtrack.len.v.v[0];
  v21 = this->backtrack.len.v.v[1];
  v22 = v21 + ((unsigned __int64)this->backtrack.len.v.v[0] << 8);
  v60 = this->backtrack.array[v22].v.v[0];
  v58 = v22;
  v59 = this->backtrack.array[v22].v.v[1];
  v23 = *(&buffer->idx + 2 * buffer->have_output);
  c->iter_context.idx = v23;
  v55 = v21 | (v20 << 8);
  c->iter_context.num_items = v55;
  v24 = c->iter_context.c->buffer;
  len = v24->len;
  c->iter_context.end = len;
  v26 = v24->idx;
  if ( v26 == (_DWORD)v23 )
    v27 = v24->info[v23].var1.u8[3];
  else
    v27 = 0;
  c->iter_context.matcher.syllable = v27;
  c->iter_context.matcher.match_func = OT::match_coverage;
  c->iter_context.matcher.match_data = this;
  c->iter_context.match_glyph_data = this->backtrack.array;
  if ( !v55 )
  {
LABEL_48:
    v37 = (this->backtrack.array[v58].v.v[0] << 8) | this->backtrack.array[v58].v.v[1];
    c->iter_context.idx = idx;
    c->iter_context.num_items = v37;
    c->iter_context.end = len;
    if ( v26 == (_DWORD)idx )
      v38 = v24->info[v26].var1.u8[3];
    else
      v38 = 0;
    c->iter_context.matcher.syllable = v38;
    c->iter_context.matcher.match_func = OT::match_coverage;
    c->iter_context.matcher.match_data = this;
    c->iter_context.match_glyph_data = &this->lookaheadX.len + v58;
    if ( !v37 )
    {
LABEL_69:
      v49 = &this->lookaheadX.len.v.v[2 * v58 + 2 * ((v60 << 8) | v59)];
      if ( ((*v49 << 8) | (unsigned int)this->lookaheadX.len.v.v[2 * v58 + 1 + 2 * ((v60 << 8) | v59)]) <= v14 )
        v50 = &stru_2B12BF0;
      else
        v50 = (OT::GSUBGPOS *)&v49[2 * v14 + 2];
      v51 = (v50->version.major.v.v[0] << 8) | v50->version.major.v.v[1];
      OT::hb_apply_context_t::_set_glyph_props(c, v51, 0, 0, 0);
      c->buffer->info[c->buffer->idx].codepoint = v51;
      LOBYTE(v9) = 1;
      return v9;
    }
    v54 = 0;
    LOBYTE(v9) = 0;
    if ( v37 + (unsigned int)idx >= len )
      return v9;
    while ( 1 )
    {
      v41 = (unsigned int)(idx + 1);
      c->iter_context.idx = v41;
      v42 = c->iter_context.c;
      info = v42->buffer->info;
      v44 = v41;
      v57 = &info[v41];
      v45 = OT::hb_apply_context_t::matcher_t::may_skip(&c->iter_context.matcher, v42, v57);
      if ( v45 != OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_YES )
      {
        v46 = v45;
        if ( (info[v44].mask & c->iter_context.matcher.mask) == 0 )
          goto LABEL_65;
        match_glyph_data = c->iter_context.match_glyph_data;
        syllable = c->iter_context.matcher.syllable;
        if ( syllable )
        {
          if ( syllable != info[v44].var1.u8[3] )
            goto LABEL_65;
        }
        match_func = c->iter_context.matcher.match_func;
        if ( match_func )
        {
          if ( match_func(v57->codepoint, match_glyph_data, c->iter_context.matcher.match_data) )
          {
            match_glyph_data = c->iter_context.match_glyph_data;
LABEL_57:
            num_items = c->iter_context.num_items - 1;
            c->iter_context.num_items = num_items;
            c->iter_context.match_glyph_data = match_glyph_data + 1;
            if ( ++v54 >= v37 )
              goto LABEL_69;
            LODWORD(idx) = c->iter_context.idx;
            goto LABEL_67;
          }
LABEL_65:
          if ( v46 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
            goto LABEL_23;
          goto LABEL_66;
        }
        if ( v46 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
          goto LABEL_57;
      }
LABEL_66:
      LODWORD(idx) = c->iter_context.idx;
      num_items = c->iter_context.num_items;
LABEL_67:
      LOBYTE(v9) = 0;
      if ( (unsigned int)idx + num_items >= c->iter_context.end )
        return v9;
    }
  }
  v53 = 0;
  LOBYTE(v9) = 0;
  if ( (unsigned int)v23 >= v55 )
  {
    while ( 1 )
    {
      v28 = (unsigned int)(v23 - 1);
      c->iter_context.idx = v28;
      v29 = c->iter_context.c;
      out_info = v29->buffer->out_info;
      v56 = &out_info[v28];
      v31 = OT::hb_apply_context_t::matcher_t::may_skip(&c->iter_context.matcher, v29, v56);
      if ( v31 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_YES )
        goto LABEL_38;
      v32 = v31;
      if ( (out_info[v28].mask & c->iter_context.matcher.mask) == 0
        || (v33 = c->iter_context.match_glyph_data, (v34 = c->iter_context.matcher.syllable) != 0)
        && v34 != out_info[v28].var1.u8[3] )
      {
LABEL_37:
        if ( v32 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
          goto LABEL_23;
        goto LABEL_38;
      }
      v35 = c->iter_context.matcher.match_func;
      if ( v35 )
      {
        if ( !v35(v56->codepoint, v33, c->iter_context.matcher.match_data) )
          goto LABEL_37;
        v33 = c->iter_context.match_glyph_data;
LABEL_43:
        v36 = c->iter_context.num_items - 1;
        c->iter_context.num_items = v36;
        c->iter_context.match_glyph_data = v33 + 1;
        if ( ++v53 >= v55 )
        {
          LODWORD(idx) = c->buffer->idx;
          v24 = c->iter_context.c->buffer;
          v26 = v24->idx;
          len = v24->len;
          goto LABEL_48;
        }
        LODWORD(v23) = c->iter_context.idx;
        LOBYTE(v9) = 0;
        if ( (unsigned int)v23 < v36 )
          return v9;
      }
      else
      {
        if ( v32 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
          goto LABEL_43;
LABEL_38:
        LODWORD(v23) = c->iter_context.idx;
        LOBYTE(v9) = 0;
        if ( (unsigned int)v23 < c->iter_context.num_items )
          return v9;
      }
    }
  }
  return v9;
}


// Address: 0x26f8ba0 | Name: _ZNK2OT19SubstLookupSubTable8dispatchI26hb_get_subtables_context_tEENT_8return_tEPS3_j
OT::hb_dispatch_context_t<hb_get_subtables_context_t,const _hb_void_t *,0>::return_t __fastcall OT::SubstLookupSubTable::dispatch<hb_get_subtables_context_t>(
        const OT::SingleSubst *a1,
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

  if ( lookup_type == 7 )
  {
    while ( __ROL2__(*(_WORD *)&a1->u.format, 8) == 1 )
    {
      v4 = &stru_2B12BF0;
      if ( _byteswap_ulong(*(_DWORD *)&a1->u.format2.substitute) )
        v4 = (OT::GSUBGPOS *)((char *)a1
                            + (((unsigned __int64)a1->u.format1.deltaGlyphID.v.v[0] << 24)
                             | ((unsigned __int64)a1->u.format1.deltaGlyphID.v.v[1] << 16)
                             | ((unsigned __int64)a1->u.format2.substitute.array[0].v.v[0] << 8)
                             | a1->u.format2.substitute.array[0].v.v[1]));
      lookup_type = (a1->u.format1.coverage.v.v[0] << 8) | a1->u.format1.coverage.v.v[1];
      a1 = (const OT::SingleSubst *)v4;
      if ( lookup_type != 7 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    switch ( lookup_type )
    {
      case 1:
        return OT::SingleSubst::dispatch<hb_get_subtables_context_t>(a1, c);
      case 2:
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
          goto LABEL_24;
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
LABEL_24:
        array->len = len + 1;
        v16 = (unsigned int)len;
        if ( &static_array[v16] )
        {
          static_array[v16].obj = a1;
          v17 = OT::MultipleSubstFormat1::apply;
          goto LABEL_38;
        }
        return 0;
      case 3:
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
          goto LABEL_28;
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
LABEL_28:
        v9->len = v18 + 1;
        v16 = (unsigned int)v18;
        if ( &static_array[v16] )
        {
          static_array[v16].obj = a1;
          v17 = OT::AlternateSubstFormat1::apply;
          goto LABEL_38;
        }
        return 0;
      case 4:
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
          goto LABEL_32;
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
LABEL_32:
        v11->len = v19 + 1;
        v16 = (unsigned int)v19;
        if ( &static_array[v16] )
        {
          static_array[v16].obj = a1;
          v17 = OT::LigatureSubstFormat1::apply;
          goto LABEL_38;
        }
        return 0;
      case 5:
        return OT::Context::dispatch<hb_get_subtables_context_t>((const OT::Context *)a1, c);
      case 6:
        return OT::ChainContext::dispatch<hb_get_subtables_context_t>((const OT::ChainContext *)a1, c);
      case 8:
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
          goto LABEL_36;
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
LABEL_36:
        v13->len = v20 + 1;
        v16 = (unsigned int)v20;
        if ( &static_array[v16] )
        {
          static_array[v16].obj = a1;
          v17 = OT::ReverseChainSingleSubstFormat1::apply;
LABEL_38:
          static_array[v16].apply_func = v17;
        }
        break;
      default:
        return 0;
    }
  }
  return 0;
}


// Address: 0x26f9080 | Name: _ZNK2OT11SingleSubst8dispatchI26hb_get_subtables_context_tEENT_8return_tEPS3_
OT::hb_dispatch_context_t<hb_get_subtables_context_t,const _hb_void_t *,0>::return_t __fastcall OT::SingleSubst::dispatch<hb_get_subtables_context_t>(
        const OT::SingleSubst *this,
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
      v10 = OT::SingleSubstFormat2::apply;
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
      v10 = OT::SingleSubstFormat1::apply;
LABEL_15:
      static_array[v9].apply_func = v10;
    }
  }
  return 0;
}


// Address: 0x26fe230 | Name: _ZN2OT11SingleSubst9serializeEPNS_22hb_serialize_context_tERNS_8SupplierINS_7GlyphIDEEES6_j
bool __fastcall OT::SingleSubst::serialize(
        OT::SingleSubst *this,
        OT::hb_serialize_context_t *c,
        OT::Supplier<OT::GlyphID> *glyphs,
        OT::Supplier<OT::GlyphID> *substitutes,
        unsigned int num_glyphs)
{
  bool v6; // r14
  char *head; // rdi
  __int64 v11; // rbx
  char *v13; // rax
  OT::GlyphID v14; // cx
  int v15; // edi
  unsigned __int64 len; // rcx
  OT::GlyphID v17; // dx
  int v18; // r12d
  const OT::GlyphID *v19; // rsi
  unsigned __int64 v20; // rbp
  __int16 v21; // bx
  int v22; // ebx
  __int16 v23; // ax
  char *v24; // rdi
  signed __int64 v25; // r12
  char *v26; // rax
  char *v27; // r12
  __int64 v28; // rbx
  char *v29; // rax
  char *v30; // rdi
  __int64 v31; // r12
  char *v32; // rax
  OT::Coverage *v33; // r12
  unsigned int v34; // eax
  char *v35; // rdi
  signed __int64 v36; // r15
  char *v37; // rax
  OT::Coverage *v38; // r15
  OT::SingleSubst *v39; // rdx
  unsigned __int64 v40; // rsi
  OT::GlyphID v41; // ax
  OT::GlyphID v42; // ax
  OT::GlyphID v43; // ax
  unsigned int v44; // esi
  OT::SingleSubst *v46; // [rsp+8h] [rbp-40h]
  OT::Supplier<OT::GlyphID> *v47; // [rsp+10h] [rbp-38h]

  if ( c->ran_out_of_room )
    goto LABEL_2;
  head = c->head;
  v11 = (unsigned int)((_DWORD)this + 2 - (_DWORD)head);
  if ( c->end - head < v11 )
    goto LABEL_2;
  v6 = 0;
  v46 = this;
  memset(head, 0, (unsigned int)((_DWORD)this + 2 - (_DWORD)head));
  v13 = c->head;
  c->head = &v13[v11];
  if ( !v46 )
    return v6;
  v47 = glyphs;
  if ( !v13 )
    return v6;
  if ( !num_glyphs )
    goto LABEL_24;
  if ( substitutes->len )
    v14 = *substitutes->head;
  else
    v14 = 0;
  v15 = (unsigned __int16)__ROL2__(v14, 8);
  len = glyphs->len;
  if ( glyphs->len )
    v17 = *glyphs->head;
  else
    v17 = 0;
  v18 = v15 - (unsigned __int16)__ROL2__(v17, 8);
  if ( num_glyphs < 2 )
  {
LABEL_35:
    v46->u.format = (OT::USHORT)256;
    if ( !c->ran_out_of_room )
    {
      v35 = c->head;
      v36 = (unsigned int)((_DWORD)v46 + 6 - (_DWORD)v35);
      if ( c->end - v35 >= v36 )
      {
        v6 = 0;
        memset(v35, 0, v36);
        v37 = c->head;
        v38 = (OT::Coverage *)&v37[v36];
        c->head = (char *)v38;
        if ( !v37 )
          return v6;
        v46->u.format1.coverage.v.v[0] = (unsigned __int16)((_WORD)v38 - (_WORD)v46) >> 8;
        v46->u.format1.coverage.v.v[1] = (_BYTE)v38 - (_BYTE)v46;
        if ( OT::Coverage::serialize(v38, c, v47, num_glyphs) )
        {
          v46->u.format1.deltaGlyphID.v.v[0] = BYTE1(v18);
          v46->u.format1.deltaGlyphID.v.v[1] = v18;
          return 1;
        }
        return 0;
      }
    }
LABEL_2:
    c->ran_out_of_room = 1;
    return 0;
  }
  v19 = glyphs->head;
  v20 = 1;
  while ( 1 )
  {
    v21 = v20 >= substitutes->len ? 0 : *(_WORD *)&substitutes->head[v20];
    v22 = (unsigned __int16)__ROL2__(v21, 8);
    v23 = v20 >= len ? 0 : *(_WORD *)&v19[v20];
    if ( v18 != v22 - (unsigned __int16)__ROL2__(v23, 8) )
      break;
    if ( ++v20 >= num_glyphs )
      goto LABEL_35;
  }
LABEL_24:
  v46->u.format = (OT::USHORT)512;
  if ( c->ran_out_of_room )
    goto LABEL_2;
  v24 = c->head;
  v25 = (unsigned int)((_DWORD)v46 + 6 - (_DWORD)v24);
  if ( c->end - v24 < v25 )
    goto LABEL_2;
  v6 = 0;
  memset(v24, 0, v25);
  v26 = c->head;
  v27 = &v26[v25];
  c->head = v27;
  if ( !v26 )
    return v6;
  if ( c->ran_out_of_room )
    goto LABEL_2;
  v28 = (unsigned int)((_DWORD)v46 + 6 - (_DWORD)v27);
  if ( c->end - v27 < v28 )
    goto LABEL_2;
  v6 = 0;
  memset(v27, 0, (unsigned int)((_DWORD)v46 + 6 - (_DWORD)v27));
  v29 = c->head;
  c->head = &v29[v28];
  if ( !v29 )
    return v6;
  v46->u.format1.deltaGlyphID.v.v[0] = BYTE1(num_glyphs);
  v46->u.format1.deltaGlyphID.v.v[1] = num_glyphs;
  if ( c->ran_out_of_room )
    goto LABEL_2;
  v30 = c->head;
  v31 = (unsigned int)v46 + 2 * (unsigned __int16)num_glyphs + 6 - (unsigned int)v30;
  if ( c->end - v30 < v31 )
    goto LABEL_2;
  v6 = 0;
  memset(v30, 0, (unsigned int)v46 + 2 * (unsigned __int16)num_glyphs + 6 - (unsigned int)v30);
  v32 = c->head;
  v33 = (OT::Coverage *)&v32[v31];
  c->head = (char *)v33;
  if ( !v32 )
    return v6;
  v34 = substitutes->len;
  if ( num_glyphs )
  {
    v40 = 0;
    do
    {
      if ( v40 >= v34 )
        v41 = 0;
      else
        v41 = substitutes->head[v40];
      v46->u.format2.substitute.array[v40] = v41;
      if ( v40 + 1 >= substitutes->len )
        v42 = 0;
      else
        v42 = substitutes->head[v40 + 1];
      *((OT::GlyphID *)&v46[1].u.format + v40) = v42;
      v34 = substitutes->len;
      v40 += 2LL;
    }
    while ( num_glyphs - (unsigned __int64)(num_glyphs & 1) != v40 );
    v39 = v46;
    if ( (num_glyphs & 1) != 0 )
    {
      if ( v40 >= v34 )
        v43 = 0;
      else
        v43 = substitutes->head[v40];
      v46->u.format2.substitute.array[v40] = v43;
      v34 = substitutes->len;
    }
    v33 = (OT::Coverage *)c->head;
  }
  else
  {
    v39 = v46;
  }
  v44 = v34;
  if ( v34 >= num_glyphs )
    v44 = num_glyphs;
  substitutes->len = v34 - v44;
  substitutes->head += v44;
  v39->u.format1.coverage.v.v[0] = (unsigned __int16)((_WORD)v33 - (_WORD)v39) >> 8;
  v39->u.format1.coverage.v.v[1] = (_BYTE)v33 - (_BYTE)v39;
  return OT::Coverage::serialize(v33, c, v47, num_glyphs);
}


// Address: 0x26feb00 | Name: _ZN2OT20LigatureSubstFormat19serializeEPNS_22hb_serialize_context_tERNS_8SupplierINS_7GlyphIDEEERNS3_IjEEjS6_S8_S6_
bool __fastcall OT::LigatureSubstFormat1::serialize(
        OT::LigatureSubstFormat1 *this,
        OT::hb_serialize_context_t *c,
        OT::Supplier<OT::GlyphID> *first_glyphs,
        OT::Supplier<unsigned int> *ligature_per_first_glyph_count_list,
        unsigned int num_first_glyphs,
        OT::Supplier<OT::GlyphID> *ligatures_list,
        OT::Supplier<unsigned int> *component_count_list,
        OT::Supplier<OT::GlyphID> *component_list)
{
  char *head; // rdi
  __int64 v12; // rbp
  char *v15; // rax
  char *v16; // rbp
  __int64 v17; // r13
  char *v18; // rax
  char *v19; // rdi
  __int64 v20; // r13
  char *v21; // rax
  OT::LigatureSet *v22; // r13
  OT::LigatureSubstFormat1 *v23; // rsi
  unsigned __int64 v24; // rbp
  unsigned int v25; // r8d
  unsigned int len; // edx

  if ( c->ran_out_of_room )
    goto LABEL_2;
  head = c->head;
  v12 = (unsigned int)((_DWORD)this + 6 - (_DWORD)head);
  if ( c->end - head < v12 )
    goto LABEL_2;
  memset(head, 0, (unsigned int)((_DWORD)this + 6 - (_DWORD)head));
  v15 = c->head;
  v16 = &v15[v12];
  c->head = v16;
  if ( !this || !v15 )
    return 0;
  if ( c->ran_out_of_room )
    goto LABEL_2;
  v17 = (unsigned int)((_DWORD)this + 6 - (_DWORD)v16);
  if ( c->end - v16 < v17 )
    goto LABEL_2;
  memset(v16, 0, (unsigned int)((_DWORD)this + 6 - (_DWORD)v16));
  v18 = c->head;
  c->head = &v18[v17];
  if ( !v18 )
    return 0;
  this->ligatureSet.len.v.v[0] = BYTE1(num_first_glyphs);
  this->ligatureSet.len.v.v[1] = num_first_glyphs;
  if ( c->ran_out_of_room
    || (v19 = c->head,
        v20 = (unsigned int)this + 2 * (unsigned __int16)num_first_glyphs + 6 - (unsigned int)v19,
        c->end - v19 < v20) )
  {
LABEL_2:
    c->ran_out_of_room = 1;
    return 0;
  }
  memset(v19, 0, (unsigned int)this + 2 * (unsigned __int16)num_first_glyphs + 6 - (unsigned int)v19);
  v21 = c->head;
  v22 = (OT::LigatureSet *)&v21[v20];
  c->head = (char *)v22;
  if ( !v21 )
    return 0;
  v23 = this;
  if ( num_first_glyphs )
  {
    v24 = 0;
    while ( 1 )
    {
      v23->ligatureSet.array[v24].v.v[0] = (unsigned __int16)((_WORD)v22 - (_WORD)v23) >> 8;
      v23->ligatureSet.array[v24].v.v[1] = (_BYTE)v22 - (_BYTE)v23;
      v25 = 0;
      if ( v24 < ligature_per_first_glyph_count_list->len )
        v25 = ligature_per_first_glyph_count_list->head[v24];
      if ( !OT::LigatureSet::serialize(v22, c, ligatures_list, component_count_list, v25, component_list) )
        return 0;
      v23 = this;
      if ( ++v24 >= num_first_glyphs )
      {
        v22 = (OT::LigatureSet *)c->head;
        break;
      }
      v22 = (OT::LigatureSet *)c->head;
    }
  }
  len = ligature_per_first_glyph_count_list->len;
  if ( ligature_per_first_glyph_count_list->len >= num_first_glyphs )
    len = num_first_glyphs;
  ligature_per_first_glyph_count_list->len -= len;
  ligature_per_first_glyph_count_list->head += len;
  v23->coverage.v.v[0] = (unsigned __int16)((_WORD)v22 - (_WORD)v23) >> 8;
  v23->coverage.v.v[1] = (_BYTE)v22 - (_BYTE)v23;
  return OT::Coverage::serialize((OT::Coverage *)v22, c, first_glyphs, num_first_glyphs);
}


// Address: 0x26fecf0 | Name: _ZN2OT11LigatureSet9serializeEPNS_22hb_serialize_context_tERNS_8SupplierINS_7GlyphIDEEERNS3_IjEEjS6_
bool __fastcall OT::LigatureSet::serialize(
        OT::LigatureSet *this,
        OT::hb_serialize_context_t *c,
        OT::Supplier<OT::GlyphID> *ligatures,
        OT::Supplier<unsigned int> *component_count_list,
        unsigned int num_ligatures,
        OT::Supplier<OT::GlyphID> *component_list)
{
  bool v7; // bp
  char *head; // rdi
  signed __int64 v11; // r14
  char *v14; // rax
  char *v15; // r14
  signed __int64 v16; // rbx
  char *v17; // rax
  char *v18; // rdi
  unsigned int v19; // ecx
  __int64 v20; // rbx
  char *v21; // rax
  char *v22; // rbx
  char *v23; // rsi
  unsigned int v24; // edx
  OT::Supplier<unsigned int> *v25; // r8
  OT::Supplier<OT::GlyphID> *v26; // rbx
  unsigned __int64 v27; // rdi
  unsigned int v28; // edx
  OT::GlyphID v29; // r14
  char *v30; // rdi
  __int64 v31; // rbx
  char *v32; // rax
  char *v33; // rdi
  signed __int64 v34; // rbx
  char *v35; // rax
  char *v36; // rdi
  int v37; // eax
  signed __int64 v38; // rbx
  char *v39; // rax
  unsigned int len; // ecx
  unsigned int v41; // r14d
  unsigned int v42; // r9d
  unsigned __int64 v43; // rdi
  unsigned __int64 v44; // rsi
  OT::GlyphID v45; // cx
  OT::GlyphID v46; // cx
  bool v47; // zf
  OT::GlyphID v48; // ax
  unsigned int v49; // eax
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  char *v52; // [rsp+0h] [rbp-68h]
  unsigned int v55; // [rsp+18h] [rbp-50h]
  OT::LigatureSet *v56; // [rsp+20h] [rbp-48h]
  unsigned __int64 v57; // [rsp+30h] [rbp-38h]

  if ( c->ran_out_of_room
    || (head = c->head, v11 = (unsigned int)((_DWORD)this + 2 - (_DWORD)head), c->end - head < v11) )
  {
LABEL_2:
    c->ran_out_of_room = 1;
    return 0;
  }
  v7 = 0;
  v56 = this;
  memset(head, 0, v11);
  v14 = c->head;
  v15 = &v14[v11];
  c->head = v15;
  if ( this && v14 )
  {
    if ( c->ran_out_of_room )
      goto LABEL_2;
    v16 = (unsigned int)((_DWORD)this + 2 - (_DWORD)v15);
    if ( c->end - v15 < v16 )
      goto LABEL_2;
    v7 = 0;
    memset(v15, 0, v16);
    v17 = c->head;
    c->head = &v17[v16];
    if ( !v17 )
      return v7;
    this->ligature.len.v.v[0] = BYTE1(num_ligatures);
    this->ligature.len.v.v[1] = num_ligatures;
    if ( c->ran_out_of_room )
      goto LABEL_2;
    v18 = c->head;
    v19 = num_ligatures & 0xFF00 | (unsigned __int8)num_ligatures;
    v20 = (unsigned int)this + 2 * v19 + 2 - (unsigned int)v18;
    if ( c->end - v18 < v20 )
      goto LABEL_2;
    v7 = 0;
    memset(v18, 0, (unsigned int)this + 2 * v19 + 2 - (unsigned int)v18);
    v21 = c->head;
    v22 = &v21[v20];
    c->head = v22;
    if ( !v21 )
      return v7;
    v23 = v22;
    v24 = num_ligatures;
    v25 = component_count_list;
    v26 = ligatures;
    if ( num_ligatures )
    {
      v27 = 0;
      while ( 1 )
      {
        v56->ligature.array[v27].v.v[0] = (unsigned __int16)((_WORD)v23 - (_WORD)v56) >> 8;
        v56->ligature.array[v27].v.v[1] = (_BYTE)v23 - (_BYTE)v56;
        v28 = 0;
        if ( v27 >= v26->len )
          v29 = 0;
        else
          v29 = v26->head[v27];
        v52 = v23;
        if ( v27 < v25->len )
          v28 = v25->head[v27];
        v57 = v27;
        if ( c->ran_out_of_room )
          goto LABEL_2;
        v30 = c->head;
        v31 = (unsigned int)((_DWORD)v23 + 4 - (_DWORD)v30);
        if ( c->end - v30 < v31 )
          goto LABEL_2;
        v55 = v28;
        v7 = 0;
        memset(v30, 0, (unsigned int)((_DWORD)v23 + 4 - (_DWORD)v30));
        v32 = c->head;
        c->head = &v32[v31];
        if ( !v32 )
          return v7;
        *(OT::GlyphID *)v23 = v29;
        if ( c->ran_out_of_room )
          goto LABEL_2;
        v33 = c->head;
        v34 = (unsigned int)((_DWORD)v23 + 4 - (_DWORD)v33);
        if ( c->end - v33 < v34 )
          goto LABEL_2;
        v7 = 0;
        memset(v33, 0, v34);
        v35 = c->head;
        c->head = &v35[v34];
        if ( !v35 )
          return v7;
        v23[2] = BYTE1(v55);
        v23[3] = v55;
        v25 = component_count_list;
        v24 = num_ligatures;
        v26 = ligatures;
        if ( v55 )
        {
          if ( c->ran_out_of_room )
            goto LABEL_2;
          v36 = c->head;
          v37 = (2 * v55) & 0x1FFFE;
          if ( !(_WORD)v55 )
            v37 = 2;
          v38 = (unsigned int)((_DWORD)v23 + v37 + 2 - (_DWORD)v36);
          if ( c->end - v36 < v38 )
            goto LABEL_2;
          v7 = 0;
          memset(v36, 0, v38);
          v39 = c->head;
          c->head = &v39[v38];
          if ( !v39 )
            return v7;
          len = component_list->len;
          v41 = v55 - 1;
          if ( v55 == 1 )
          {
            v42 = 0;
            v25 = component_count_list;
            v24 = num_ligatures;
            v26 = ligatures;
          }
          else
          {
            v42 = v55 - 1;
            v25 = component_count_list;
            v26 = ligatures;
            if ( v55 == 2 )
            {
              v43 = 0;
            }
            else
            {
              v44 = 0;
              do
              {
                if ( v44 >= len )
                  v45 = 0;
                else
                  v45 = component_list->head[v44];
                *(OT::GlyphID *)&v52[2 * v44 + 4] = v45;
                if ( v44 + 1 >= component_list->len )
                  v46 = 0;
                else
                  v46 = component_list->head[v44 + 1];
                *(OT::GlyphID *)&v52[2 * v44 + 6] = v46;
                len = component_list->len;
                v43 = v44 + 2;
                v47 = v41 - (unsigned __int64)(((_BYTE)v55 - 1) & 1) == v44 + 2;
                v44 += 2LL;
              }
              while ( !v47 );
            }
            v24 = num_ligatures;
            if ( (v41 & 1) != 0 )
            {
              if ( v43 >= len )
                v48 = 0;
              else
                v48 = component_list->head[v43];
              *(OT::GlyphID *)&v52[2 * v43 + 4] = v48;
              len = component_list->len;
            }
          }
          v49 = len;
          if ( len >= v42 )
            v49 = v42;
          component_list->len = len - v49;
          component_list->head += v49;
        }
        v27 = v57 + 1;
        if ( v57 + 1 >= num_ligatures )
          break;
        v23 = c->head;
      }
    }
    v50 = v26->len;
    if ( v26->len >= v24 )
      v50 = v24;
    v26->len -= v50;
    v26->head += v50;
    v51 = v25->len;
    if ( v25->len >= v24 )
      v51 = v24;
    v25->len -= v51;
    v25->head += v51;
    return 1;
  }
  return v7;
}


