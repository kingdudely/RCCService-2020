// Address: 0x26e27b0 | Name: _ZNK2OT8ClassDef9add_classEP8hb_set_tj
void __fastcall OT::ClassDef::add_class(const OT::ClassDef *this, hb_set_t *glyphs, unsigned int klass)
{
  int v3; // eax
  uint8_t v4; // cl
  __int64 v5; // rbx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r8
  OT::GlyphID *p_end; // r9
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbp
  OT::GSUBGPOS *v11; // rcx
  unsigned int v12; // ecx
  uint8_t v13; // al
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r9
  OT::RangeRecord *v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  int v20; // ebp
  unsigned int v21; // r11d
  unsigned int v22; // eax
  unsigned int v23; // ecx

  v3 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v3 == 2 )
  {
    v13 = this->u.format1.startGlyph.v.v[0];
    v14 = this->u.format1.startGlyph.v.v[1];
    v15 = v14 | ((unsigned __int64)v13 << 8);
    if ( (_DWORD)v15 )
    {
      v16 = 0;
      while ( 1 )
      {
        if ( (((unsigned __int64)v13 << 8) | (unsigned __int8)v14) <= v16 )
          v17 = (OT::RangeRecord *)&unk_5E68B4;
        else
          v17 = &this->u.format2.rangeRecord.array[v16];
        if ( ((v17->value.v.v[0] << 8) | v17->value.v.v[1]) == klass && !glyphs->in_error )
        {
          v18 = v17->start.v.v[1];
          v19 = v18 | ((unsigned __int64)v17->start.v.v[0] << 8);
          v20 = v17->end.v.v[1];
          v21 = v20 | (v17->end.v.v[0] << 8);
          if ( v21 >= (unsigned int)v19 )
          {
            v22 = v18 | (v17->start.v.v[0] << 8);
            if ( (((_BYTE)v20 + 1 - (_BYTE)v18) & 1) != 0 )
            {
              glyphs->elts[v19 >> 5] |= 1 << v18;
              v22 = v19 + 1;
            }
            if ( v21 != (_DWORD)v19 )
            {
              do
              {
                if ( v22 <= 0xFFFF )
                  glyphs->elts[v22 >> 5] |= 1 << v22;
                v23 = v22 + 1;
                if ( v22 <= 0xFFFE )
                  glyphs->elts[v23 >> 5] |= 1 << v23;
                v22 += 2;
              }
              while ( v23 != v21 );
            }
          }
        }
        if ( ++v16 == v15 )
          break;
        v13 = this->u.format1.startGlyph.v.v[0];
        LOBYTE(v14) = this->u.format1.startGlyph.v.v[1];
      }
    }
  }
  else if ( v3 == 1 )
  {
    v4 = this->u.format1.classValue.len.v.v[0];
    v5 = this->u.format1.classValue.len.v.v[1];
    v6 = v5 | ((unsigned __int64)v4 << 8);
    if ( (_DWORD)v6 )
    {
      v7 = v6 - 1;
      p_end = &this->u.format2.rangeRecord.array[0].end;
      v9 = 0;
      while ( 1 )
      {
        v10 = ((unsigned __int64)v4 << 8) | (unsigned __int8)v5;
        v11 = (OT::GSUBGPOS *)p_end;
        if ( v10 <= v9 )
          v11 = &stru_2B12BF0;
        if ( ((v11->version.major.v.v[0] << 8) | v11->version.major.v.v[1]) == klass && !glyphs->in_error )
        {
          v12 = v9 + ((this->u.format1.startGlyph.v.v[0] << 8) | this->u.format1.startGlyph.v.v[1]);
          if ( v12 <= 0xFFFF )
            glyphs->elts[v12 >> 5] |= 1 << v12;
        }
        if ( v7 == v9 )
          break;
        ++v9;
        v4 = this->u.format1.classValue.len.v.v[0];
        LOBYTE(v5) = this->u.format1.classValue.len.v.v[1];
        ++p_end;
      }
    }
  }
}


// Address: 0x26e3140 | Name: _ZNK2OT6Device11get_x_deltaEP9hb_font_tRKNS_14VariationStoreE
hb_position_t __fastcall OT::Device::get_x_delta(
        const OT::Device *this,
        hb_font_t *font,
        const OT::VariationStore *store)
{
  unsigned __int16 v4; // si
  __int64 v5; // rax
  unsigned int x_ppem; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // esi
  unsigned int v10; // edx
  unsigned int v11; // esi
  signed int v12; // edx
  unsigned __int64 v13; // rax
  int v14; // r10d
  int v15; // esi
  unsigned __int64 v16; // rax
  const OT::VarRegionList *v17; // r8
  const OT::VarData *v18; // rdi
  unsigned int v19; // esi
  float delta; // xmm0_4
  float v21; // xmm1_4
  hb_face_t *face; // rbx
  int upem; // eax
  float v25; // [rsp+0h] [rbp-14h]

  v4 = (this->u.b.format.v.v[0] << 8) + this->u.b.format.v.v[1];
  LODWORD(v5) = 0;
  if ( (unsigned __int16)(v4 - 1) >= 3u )
  {
    if ( v4 == 0x8000 )
    {
      v13 = ((unsigned __int64)this->u.b.reserved1.v.v[0] << 8) | this->u.b.reserved1.v.v[1];
      if ( ((store->dataSets.len.v.v[0] << 8) | (unsigned int)store->dataSets.len.v.v[1]) <= (unsigned int)v13 )
      {
        delta = 0.0;
      }
      else
      {
        v14 = this->u.b.reserved2.v.v[1];
        v15 = this->u.b.reserved2.v.v[0] << 8;
        v16 = ((unsigned __int64)store->dataSets.array[v13].v.v[0] << 24)
            | ((unsigned __int64)store->dataSets.array[v13].v.v[1] << 16)
            | ((unsigned __int64)store->dataSets.array[v13].v.v[2] << 8)
            | store->dataSets.array[v13].v.v[3];
        v17 = (const OT::VarRegionList *)&stru_2B12BF0;
        v18 = (const OT::VarData *)&stru_2B12BF0;
        if ( (_DWORD)v16 )
          v18 = (const OT::VarData *)&store->format.v.v[v16];
        v19 = v14 | v15;
        if ( _byteswap_ulong(*(_DWORD *)&store->regions) )
          v17 = (const OT::VarRegionList *)&store->format.v.v[((unsigned __int64)store->regions.v.v[0] << 24)
                                                            | ((unsigned __int64)store->regions.v.v[1] << 16)
                                                            | ((unsigned __int64)store->regions.v.v[2] << 8)
                                                            | store->regions.v.v[3]];
        delta = OT::VarData::get_delta(v18, v19, font->coords, font->num_coords, v17);
      }
      v21 = (float)font->x_scale * delta;
      face = font->face;
      upem = face->upem;
      if ( !upem )
      {
        v25 = (float)font->x_scale * delta;
        hb_face_t::load_upem(font->face);
        v21 = v25;
        upem = face->upem;
      }
      LODWORD(v5) = (int)(float)(v21 / (float)upem);
    }
  }
  else
  {
    x_ppem = font->x_ppem;
    if ( x_ppem )
    {
      v7 = (this->u.b.reserved1.v.v[0] << 8) | this->u.b.reserved1.v.v[1];
      if ( x_ppem >= v7 && ((this->u.b.reserved2.v.v[0] << 8) | (unsigned int)this->u.b.reserved2.v.v[1]) >= x_ppem )
      {
        v8 = ((this->u.hinting.deltaValue[(x_ppem - v7) >> (4 - v4)].v.v[0] << 8)
            | (unsigned int)this->u.hinting.deltaValue[(x_ppem - v7) >> (4 - v4)].v.v[1]) >> (16
                                                                                            - ((((x_ppem - v7)
                                                                                               & ~(-1 << (4 - v4)))
                                                                                              + 1) << v4));
        v9 = 0xFFFFu >> (16 - (1 << this->u.b.format.v.v[1]));
        v10 = v9 & v8;
        v11 = v9 + 1;
        LODWORD(v5) = 0;
        if ( v10 < v11 >> 1 )
          v11 = 0;
        v12 = v10 - v11;
        if ( v12 )
          return font->x_scale * (__int64)v12 / font->x_ppem;
      }
    }
  }
  return v5;
}


// Address: 0x26e3340 | Name: _ZNK2OT6Device11get_y_deltaEP9hb_font_tRKNS_14VariationStoreE
hb_position_t __fastcall OT::Device::get_y_delta(
        const OT::Device *this,
        hb_font_t *font,
        const OT::VariationStore *store)
{
  unsigned __int16 v4; // si
  __int64 v5; // rax
  unsigned int y_ppem; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // esi
  unsigned int v10; // edx
  unsigned int v11; // esi
  signed int v12; // edx
  unsigned __int64 v13; // rax
  int v14; // r10d
  int v15; // esi
  unsigned __int64 v16; // rax
  const OT::VarRegionList *v17; // r8
  const OT::VarData *v18; // rdi
  unsigned int v19; // esi
  float delta; // xmm0_4
  float v21; // xmm1_4
  hb_face_t *face; // rbx
  int upem; // eax
  float v25; // [rsp+0h] [rbp-14h]

  v4 = (this->u.b.format.v.v[0] << 8) + this->u.b.format.v.v[1];
  LODWORD(v5) = 0;
  if ( (unsigned __int16)(v4 - 1) >= 3u )
  {
    if ( v4 == 0x8000 )
    {
      v13 = ((unsigned __int64)this->u.b.reserved1.v.v[0] << 8) | this->u.b.reserved1.v.v[1];
      if ( ((store->dataSets.len.v.v[0] << 8) | (unsigned int)store->dataSets.len.v.v[1]) <= (unsigned int)v13 )
      {
        delta = 0.0;
      }
      else
      {
        v14 = this->u.b.reserved2.v.v[1];
        v15 = this->u.b.reserved2.v.v[0] << 8;
        v16 = ((unsigned __int64)store->dataSets.array[v13].v.v[0] << 24)
            | ((unsigned __int64)store->dataSets.array[v13].v.v[1] << 16)
            | ((unsigned __int64)store->dataSets.array[v13].v.v[2] << 8)
            | store->dataSets.array[v13].v.v[3];
        v17 = (const OT::VarRegionList *)&stru_2B12BF0;
        v18 = (const OT::VarData *)&stru_2B12BF0;
        if ( (_DWORD)v16 )
          v18 = (const OT::VarData *)&store->format.v.v[v16];
        v19 = v14 | v15;
        if ( _byteswap_ulong(*(_DWORD *)&store->regions) )
          v17 = (const OT::VarRegionList *)&store->format.v.v[((unsigned __int64)store->regions.v.v[0] << 24)
                                                            | ((unsigned __int64)store->regions.v.v[1] << 16)
                                                            | ((unsigned __int64)store->regions.v.v[2] << 8)
                                                            | store->regions.v.v[3]];
        delta = OT::VarData::get_delta(v18, v19, font->coords, font->num_coords, v17);
      }
      v21 = (float)font->y_scale * delta;
      face = font->face;
      upem = face->upem;
      if ( !upem )
      {
        v25 = (float)font->y_scale * delta;
        hb_face_t::load_upem(font->face);
        v21 = v25;
        upem = face->upem;
      }
      LODWORD(v5) = (int)(float)(v21 / (float)upem);
    }
  }
  else
  {
    y_ppem = font->y_ppem;
    if ( y_ppem )
    {
      v7 = (this->u.b.reserved1.v.v[0] << 8) | this->u.b.reserved1.v.v[1];
      if ( y_ppem >= v7 && ((this->u.b.reserved2.v.v[0] << 8) | (unsigned int)this->u.b.reserved2.v.v[1]) >= y_ppem )
      {
        v8 = ((this->u.hinting.deltaValue[(y_ppem - v7) >> (4 - v4)].v.v[0] << 8)
            | (unsigned int)this->u.hinting.deltaValue[(y_ppem - v7) >> (4 - v4)].v.v[1]) >> (16
                                                                                            - ((((y_ppem - v7)
                                                                                               & ~(-1 << (4 - v4)))
                                                                                              + 1) << v4));
        v9 = 0xFFFFu >> (16 - (1 << this->u.b.format.v.v[1]));
        v10 = v9 & v8;
        v11 = v9 + 1;
        LODWORD(v5) = 0;
        if ( v10 < v11 >> 1 )
          v11 = 0;
        v12 = v10 - v11;
        if ( v12 )
          return font->y_scale * (__int64)v12 / font->y_ppem;
      }
    }
  }
  return v5;
}


// Address: 0x26e3540 | Name: _ZNK2OT7VarData9get_deltaEjPijRKNS_13VarRegionListE
// local variable allocation has failed, the output may be wrong!
float __fastcall OT::VarData::get_delta(
        const OT::VarData *this,
        unsigned int inner,
        int *coords,
        unsigned int coord_count,
        const OT::VarRegionList *regions)
{
  const OT::VarRegionList *v5; // r9
  unsigned __int64 v6; // r11
  unsigned int v7; // ebp
  __int64 v8; // rax
  OT::BYTE *v9; // rsi
  uint8_t *v10; // r13
  unsigned __int64 v11; // r12
  float result; // xmm0_4
  __int64 v14; // r11
  unsigned __int64 v15; // rsi
  float v16; // xmm3_4
  uint8_t *v17; // rsi
  unsigned __int64 v18; // rbp
  float v19; // xmm2_4
  int v20; // r9d
  int v21; // r8d
  int v22; // r15d
  int v23; // r10d
  int v24; // eax
  int v25; // r15d
  int v26; // ebx
  float v27; // xmm4_4
  __int16 v28; // ax
  OT::BYTE *v29; // r8
  const OT::VarRegionList *v30; // rsi
  unsigned int v31; // r9d
  unsigned int v32; // edi
  __int64 v33; // r13
  unsigned __int64 v34; // rax
  float v35; // xmm3_4
  unsigned __int8 *v36; // rax
  unsigned __int64 v37; // r10
  float v38; // xmm2_4
  int v39; // r14d
  int v40; // ebx
  int v41; // ebp
  int v42; // r15d
  int v43; // r12d
  int v44; // ebp
  int v45; // edi
  float v46; // xmm4_4
  int v; // eax
  unsigned __int64 v48; // [rsp+0h] [rbp-68h]
  unsigned int v49; // [rsp+8h] [rbp-60h]
  OT::BYTE *v51; // [rsp+18h] [rbp-50h]
  unsigned __int64 v52; // [rsp+20h] [rbp-48h]
  uint8_t *v53; // [rsp+28h] [rbp-40h]
  unsigned __int64 v54; // [rsp+30h] [rbp-38h]

  if ( ((this->itemCount.v.v[0] << 8) | (unsigned int)this->itemCount.v.v[1]) <= inner )
    return 0.0;
  v5 = regions;
  v6 = ((unsigned __int64)this->regionIndices.len.v.v[0] << 8) | this->regionIndices.len.v.v[1];
  v7 = (this->shortCount.v.v[0] << 8) | this->shortCount.v.v[1];
  v8 = inner * ((_DWORD)v6 + v7);
  v9 = (OT::BYTE *)&this->regionIndices.array[v6].v.v[v8];
  if ( !v7 )
  {
    result = 0.0;
    if ( !(_DWORD)v6 )
      return result;
    goto LABEL_30;
  }
  v52 = ((unsigned __int64)this->regionIndices.len.v.v[0] << 8) | this->regionIndices.len.v.v[1];
  v10 = &this->regionIndices.array[v6].v.v[v8];
  v49 = (regions->regionCount.v.v[0] << 8) | regions->regionCount.v.v[1];
  v11 = ((unsigned __int64)regions->axisCount.v.v[0] << 8) | regions->axisCount.v.v[1];
  v54 = v11;
  if ( (unsigned int)v11 > coord_count )
    v11 = coord_count;
  v48 = ((unsigned __int64)this->shortCount.v.v[0] << 8) | this->shortCount.v.v[1];
  v51 = (OT::BYTE *)&this->regionIndices.array[v6 + v7].v.v[v8];
  v53 = &regions->axesZ[0].endCoord.v.v[1];
  result = 0.0;
  v14 = 0;
  do
  {
    v15 = ((unsigned __int64)this->regionIndices.array[v14].v.v[0] << 8) | this->regionIndices.array[v14].v.v[1];
    v16 = 0.0;
    if ( v49 > (unsigned int)v15 )
    {
      v16 = 1.0;
      if ( (_DWORD)v11 )
      {
        v17 = &v53[6 * v54 * v15];
        v18 = 0;
        v19 = 1.0;
        do
        {
          v20 = *(v17 - 4) | (__int16)(*(v17 - 5) << 8);
          v21 = *(v17 - 2) | (__int16)(*(v17 - 3) << 8);
          if ( (__int16)_byteswap_ushort(*(_WORD *)(v17 - 3)) >= (__int16)_byteswap_ushort(*(_WORD *)(v17 - 5)) )
          {
            v22 = *v17 | (__int16)(*(v17 - 1) << 8);
            if ( (__int16)_byteswap_ushort(*(_WORD *)(v17 - 1)) >= (__int16)_byteswap_ushort(*(_WORD *)(v17 - 3)) )
            {
              v23 = coords[v18];
              if ( (!_byteswap_ushort(*(_WORD *)(v17 - 3))
                 || (_byteswap_ushort(*(_WORD *)(v17 - 5)) & 0x8000u) == 0
                 || (__int16)_byteswap_ushort(*(_WORD *)(v17 - 1)) <= 0)
                && _byteswap_ushort(*(_WORD *)(v17 - 3))
                && v23 != v21 )
              {
                if ( v23 <= v20 || v23 >= v22 )
                {
                  v16 = 0.0;
                  break;
                }
                v24 = v22 - v23;
                v25 = v22 - v21;
                v26 = v21 - v20;
                if ( v23 < v21 )
                  v24 = v23 - v20;
                else
                  v26 = v25;
                v27 = (float)v24 / (float)v26;
                v16 = 0.0;
                if ( v27 == 0.0 )
                  break;
                v19 = v19 * v27;
              }
            }
          }
          ++v18;
          v17 += 6;
          v16 = v19;
        }
        while ( v18 < v11 );
      }
    }
    v28 = *(_WORD *)v10;
    v10 += 2;
    result = result + (float)((float)(__int16)__ROL2__(v28, 8) * v16);
    ++v14;
  }
  while ( v14 != v48 );
  v5 = regions;
  v6 = v52;
  v9 = v51;
  v7 = v48;
  if ( (unsigned int)v48 < (unsigned int)v52 )
  {
LABEL_30:
    v29 = v9;
    v30 = v5;
    v31 = (v5->regionCount.v.v[0] << 8) | v5->regionCount.v.v[1];
    v32 = (v30->axisCount.v.v[0] << 8) | v30->axisCount.v.v[1];
    if ( v32 <= coord_count )
      *(_QWORD *)&coord_count = v32;
    v33 = v7;
    do
    {
      v34 = ((unsigned __int64)this->regionIndices.array[v33].v.v[0] << 8) | this->regionIndices.array[v33].v.v[1];
      if ( v31 <= (unsigned int)v34 )
      {
LABEL_52:
        v35 = 0.0;
      }
      else
      {
        v35 = 1.0;
        if ( coord_count )
        {
          v36 = &v30->axesZ[0].endCoord.v.v[6
                                          * (((unsigned __int64)v30->axisCount.v.v[0] << 8) | v30->axisCount.v.v[1])
                                          * v34
                                          + 1];
          v37 = 0;
          v38 = 1.0;
          do
          {
            v39 = *(v36 - 4) | (__int16)(*(v36 - 5) << 8);
            v40 = *(v36 - 2) | (__int16)(*(v36 - 3) << 8);
            if ( (__int16)_byteswap_ushort(*(_WORD *)(v36 - 3)) >= (__int16)_byteswap_ushort(*(_WORD *)(v36 - 5)) )
            {
              v41 = *v36 | (__int16)(*(v36 - 1) << 8);
              if ( (__int16)_byteswap_ushort(*(_WORD *)(v36 - 1)) >= (__int16)_byteswap_ushort(*(_WORD *)(v36 - 3)) )
              {
                v42 = coords[v37];
                if ( (!_byteswap_ushort(*(_WORD *)(v36 - 3))
                   || (_byteswap_ushort(*(_WORD *)(v36 - 5)) & 0x8000u) == 0
                   || (__int16)_byteswap_ushort(*(_WORD *)(v36 - 1)) <= 0)
                  && _byteswap_ushort(*(_WORD *)(v36 - 3))
                  && v42 != v40 )
                {
                  if ( v42 <= v39 || v42 >= v41 )
                    goto LABEL_52;
                  v43 = v41 - v42;
                  v44 = v41 - v40;
                  v45 = v40 - v39;
                  if ( v42 < v40 )
                    v43 = v42 - v39;
                  else
                    v45 = v44;
                  v46 = (float)v43 / (float)v45;
                  v35 = 0.0;
                  if ( v46 == 0.0 )
                    break;
                  v38 = v38 * v46;
                }
              }
            }
            ++v37;
            v36 += 6;
            v35 = v38;
          }
          while ( v37 < *(_QWORD *)&coord_count );
        }
      }
      v = (char)(v29++)->v.v;
      result = result + (float)((float)v * v35);
      ++v33;
    }
    while ( v33 != v6 );
  }
  return result;
}


// Address: 0x26e4360 | Name: _ZNK2OT8Coverage12add_coverageI8hb_set_tEEvPT_
void __fastcall OT::Coverage::add_coverage<hb_set_t>(const OT::Coverage *this, hb_set_t *glyphs)
{
  int v2; // eax
  uint8_t v3; // cl
  __int64 v4; // rbx
  unsigned __int64 v5; // r9
  bool v6; // r8
  unsigned __int64 v7; // r9
  OT::RangeRecord *array; // rbp
  unsigned __int64 v9; // rax
  OT::GSUBGPOS *v10; // rdx
  int v11; // ecx
  __int64 v12; // rdx
  uint8_t v13; // al
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  bool in_error; // r8
  unsigned __int64 v17; // r11
  OT::RangeRecord *v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  int v21; // ebp
  unsigned int v22; // edx
  unsigned int v23; // eax
  unsigned int v24; // ecx

  v2 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v2 == 2 )
  {
    v13 = this->u.format1.glyphArray.len.v.v[0];
    v14 = this->u.format1.glyphArray.len.v.v[1];
    v15 = v14 | ((unsigned __int64)v13 << 8);
    if ( !(_DWORD)v15 )
      return;
    in_error = glyphs->in_error;
    v17 = 0;
    while ( 1 )
    {
      if ( (((unsigned __int64)v13 << 8) | (unsigned __int8)v14) <= v17 )
      {
        v18 = (OT::RangeRecord *)&unk_5E68B4;
        if ( in_error )
          goto LABEL_27;
      }
      else
      {
        v18 = &this->u.format2.rangeRecord.array[v17];
        if ( in_error )
          goto LABEL_27;
      }
      v19 = v18->start.v.v[1];
      v20 = v19 | ((unsigned __int64)v18->start.v.v[0] << 8);
      v21 = v18->end.v.v[1];
      v22 = v21 | (v18->end.v.v[0] << 8);
      if ( v22 >= (unsigned int)v20 )
      {
        v23 = v19 | (v18->start.v.v[0] << 8);
        if ( (((_BYTE)v21 + 1 - (_BYTE)v19) & 1) != 0 )
        {
          glyphs->elts[v20 >> 5] |= 1 << v19;
          v23 = v20 + 1;
        }
        if ( v22 != (_DWORD)v20 )
        {
          do
          {
            if ( v23 <= 0xFFFF )
              glyphs->elts[v23 >> 5] |= 1 << v23;
            v24 = v23 + 1;
            if ( v23 <= 0xFFFE )
              glyphs->elts[v24 >> 5] |= 1 << v24;
            v23 += 2;
          }
          while ( v24 != v22 );
        }
      }
LABEL_27:
      if ( ++v17 == v15 )
        return;
      v13 = this->u.format1.glyphArray.len.v.v[0];
      LOBYTE(v14) = this->u.format1.glyphArray.len.v.v[1];
    }
  }
  if ( v2 == 1 )
  {
    v3 = this->u.format1.glyphArray.len.v.v[0];
    v4 = this->u.format1.glyphArray.len.v.v[1];
    v5 = v4 | ((unsigned __int64)v3 << 8);
    if ( (_DWORD)v5 )
    {
      v6 = glyphs->in_error;
      v7 = v5 - 1;
      array = this->u.format2.rangeRecord.array;
      v9 = 0;
      while ( 1 )
      {
        v10 = (OT::GSUBGPOS *)array;
        if ( (((unsigned __int64)v3 << 8) | (unsigned __int8)v4) > v9 )
          break;
        v10 = &stru_2B12BF0;
        if ( !v6 )
          goto LABEL_8;
LABEL_9:
        if ( v7 == v9 )
          return;
        ++v9;
        v3 = this->u.format1.glyphArray.len.v.v[0];
        LOBYTE(v4) = this->u.format1.glyphArray.len.v.v[1];
        array = (OT::RangeRecord *)((char *)array + 2);
      }
      if ( v6 )
        goto LABEL_9;
LABEL_8:
      v11 = v10->version.major.v.v[1];
      v12 = ((unsigned int)(v11 | (v10->version.major.v.v[0] << 8)) >> 3) & 0x1FFC;
      *(hb_set_t::elt_t *)((char *)glyphs->elts + v12) |= 1 << v11;
      goto LABEL_9;
    }
  }
}


// Address: 0x26e9820 | Name: _ZNK2OT8Coverage10intersectsEPK8hb_set_t
bool __fastcall OT::Coverage::intersects(const OT::Coverage *this, const hb_set_t *glyphs)
{
  unsigned int v2; // r9d
  int v3; // r10d
  OT::RangeRecord *array; // rax
  unsigned int v5; // edx
  uint8_t v6; // al
  int v7; // ecx
  unsigned int v8; // ebx
  hb_set_t::elt_t v9; // ebp
  unsigned int v10; // eax
  OT::RangeRecord *v11; // rcx

  v3 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( v3 == 2 )
  {
    if ( _byteswap_ushort(*(_WORD *)&this->u.format1.glyphArray.len) )
    {
      if ( this->u.format1.glyphArray.len.v.v[1] | (this->u.format1.glyphArray.len.v.v[0] << 8) )
        array = this->u.format2.rangeRecord.array;
      else
        array = (OT::RangeRecord *)&unk_5E68B4;
      v2 = (array->start.v.v[0] << 8) | array->start.v.v[1];
    }
    else
    {
      v2 = 0;
    }
  }
  v5 = 0;
  while ( v3 == 1 )
  {
    v6 = this->u.format1.glyphArray.len.v.v[0];
    v7 = this->u.format1.glyphArray.len.v.v[1];
    if ( v5 >= (v7 | (v6 << 8)) )
      return 0;
    v8 = (this->u.format1.glyphArray.array[v5].v.v[0] << 8) | this->u.format1.glyphArray.array[v5].v.v[1];
    if ( v8 <= 0xFFFF )
      goto LABEL_15;
LABEL_16:
    if ( v3 == 2 )
    {
      v10 = (v6 << 8) | (unsigned __int8)v7;
      if ( v10 <= v5 )
        v11 = (OT::RangeRecord *)&unk_5E68B4;
      else
        v11 = &this->u.format2.rangeRecord.array[v5];
      if ( v2 < ((v11->end.v.v[0] << 8) | (unsigned int)v11->end.v.v[1]) )
      {
        ++v2;
      }
      else if ( ++v5 < v10 )
      {
        v2 = (this->u.format1.glyphArray.array[3 * v5].v.v[0] << 8) | this->u.format1.glyphArray.array[3 * v5].v.v[1];
      }
    }
    else
    {
      ++v5;
    }
  }
  if ( v3 != 2 )
    return 0;
  v6 = this->u.format1.glyphArray.len.v.v[0];
  v7 = this->u.format1.glyphArray.len.v.v[1];
  if ( v5 >= (v7 | (v6 << 8)) )
    return 0;
  v8 = v2;
  if ( v2 > 0xFFFF )
    goto LABEL_16;
LABEL_15:
  v9 = glyphs->elts[v8 >> 5];
  if ( !_bittest((const int *)&v9, v8) )
    goto LABEL_16;
  return 1;
}


// Address: 0x26e9990 | Name: _ZNK2OT15ClassDefFormat216intersects_classEPK8hb_set_tj
bool __fastcall OT::ClassDefFormat2::intersects_class(
        const OT::ClassDefFormat2 *this,
        const hb_set_t *glyphs,
        unsigned int klass)
{
  __int64 v3; // rax
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  OT::RangeRecord *array; // rbp
  unsigned int v11; // r15d
  unsigned __int8 *v12; // rax
  unsigned __int8 *v14; // rdi
  unsigned int v15; // edx
  unsigned int v16; // edi
  hb_set_t::elt_t v17; // esi
  hb_codepoint_t codepoint[13]; // [rsp+0h] [rbp-34h] BYREF

  codepoint[0] = HIDWORD(v3);
  v7 = ((unsigned __int64)this->rangeRecord.len.v.v[0] << 8) | this->rangeRecord.len.v.v[1];
  if ( klass || (codepoint[0] = -1, !(_DWORD)v7) )
  {
LABEL_2:
    if ( (_DWORD)v7 )
    {
      v8 = ((unsigned __int64)this->rangeRecord.len.v.v[0] << 8) | this->rangeRecord.len.v.v[1];
      v9 = 0;
      while ( 1 )
      {
        v14 = (unsigned __int8 *)(v8 <= v9 ? &unk_5E68B4 : &this->rangeRecord.array[v9]);
        if ( ((v14[4] << 8) | v14[5]) == klass )
        {
          v15 = (*v14 << 8) | v14[1];
          v16 = (v14[2] << 8) | v14[3];
          if ( v16 >= v15 )
            break;
        }
LABEL_22:
        if ( ++v9 >= v7 )
          return 0;
      }
      while ( 1 )
      {
        v17 = glyphs->elts[v15 >> 5];
        if ( _bittest((const int *)&v17, v15) )
          return 1;
        if ( v15++ >= v16 )
          goto LABEL_22;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    array = this->rangeRecord.array;
    v11 = 0;
    while ( hb_set_next(glyphs, codepoint) )
    {
      v12 = (unsigned __int8 *)array;
      if ( ((this->rangeRecord.len.v.v[0] << 8) | (unsigned int)this->rangeRecord.len.v.v[1]) <= v11 )
        v12 = (unsigned __int8 *)&unk_5E68B4;
      if ( codepoint[0] < ((*v12 << 8) | (unsigned int)v12[1]) )
        return 1;
      codepoint[0] = (v12[2] << 8) | v12[3];
      ++v11;
      ++array;
      if ( v11 >= (unsigned int)v7 )
        goto LABEL_13;
    }
    if ( codepoint[0] == -1 )
      goto LABEL_2;
LABEL_13:
    if ( !hb_set_next(glyphs, codepoint) )
      goto LABEL_2;
    return 1;
  }
}


// Address: 0x26eb990 | Name: _ZNK2OT14VariationStore8sanitizeEPNS_21hb_sanitize_context_tE
bool __fastcall OT::VariationStore::sanitize(const OT::VariationStore *this, OT::hb_sanitize_context_t *c)
{
  const char *start; // rax
  const char *end; // rcx
  unsigned int v6; // edi
  OT::LOffsetTo<OT::VarRegionList> *p_regions; // rdx
  bool v8; // r15
  unsigned __int8 *v9; // rsi
  unsigned int v10; // edi
  unsigned __int8 *v11; // rsi
  OT::OffsetArrayOf<OT::VarData,OT::IntType<unsigned int,4> > *p_dataSets; // rdx
  const char *v13; // rcx
  OT::OffsetTo<OT::VarData,OT::IntType<unsigned int,4> > *array; // rbp
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // rbx
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  v6 = (_DWORD)end - (_DWORD)this;
  if ( v6 < 8 || __ROL2__(*(_WORD *)&this->format, 8) != 1 )
    return 0;
  p_regions = &this->regions;
  v8 = 0;
  if ( start > (const char *)&this->regions || end < (const char *)p_regions )
    return v8;
  if ( (unsigned int)((_DWORD)end - (_DWORD)p_regions) < 4 )
    return 0;
  if ( _byteswap_ulong(*(_DWORD *)&this->regions) )
  {
    if ( _byteswap_ulong(*(_DWORD *)&this->regions) > v6 )
      return 0;
    v9 = &this->format.v.v[((unsigned __int64)this->regions.v.v[0] << 24)
                         | ((unsigned __int64)this->regions.v.v[1] << 16)
                         | ((unsigned __int64)this->regions.v.v[2] << 8)
                         | this->regions.v.v[3]];
    if ( start > (const char *)v9
      || end < (const char *)v9
      || (unsigned int)end - ((_DWORD)this + _byteswap_ulong(*(_DWORD *)&this->regions)) < 4
      || (v10 = ((*v9 << 8) | v9[1]) * ((v9[2] << 8) | v9[3]), v10 > 0x2AAAAAA9)
      || (v11 = v9 + 4, start > (const char *)v11)
      || end < (const char *)v11
      || 6 * v10 > (int)end - (int)v11 )
    {
      edit_count = c->edit_count;
      if ( edit_count > 0x1F )
        return 0;
      c->edit_count = edit_count + 1;
      if ( !c->writable )
        return 0;
      *p_regions = 0;
      start = c->start;
    }
  }
  p_dataSets = &this->dataSets;
  if ( start > (const char *)&this->dataSets )
    return 0;
  v13 = c->end;
  if ( v13 < (const char *)p_dataSets || (unsigned int)((_DWORD)v13 - (_DWORD)p_dataSets) < 2 )
    return 0;
  array = this->dataSets.array;
  v8 = 0;
  if ( start > (const char *)this->dataSets.array || v13 < (const char *)array )
    return v8;
  v15 = ((unsigned __int64)this->dataSets.len.v.v[0] << 8) | this->dataSets.len.v.v[1];
  if ( 4 * (int)v15 > (unsigned int)((_DWORD)v13 - (_DWORD)array) )
    return 0;
  v8 = 1;
  if ( (_DWORD)v15 )
  {
    v16 = 0;
    while ( OT::OffsetTo<OT::VarData,OT::IntType<unsigned int,4u>>::sanitize(array, c, this) )
    {
      ++v16;
      ++array;
      if ( v16 >= v15 )
        return v8;
    }
    return 0;
  }
  return v8;
}


// Address: 0x26ec790 | Name: _ZNK2OT7Feature8sanitizeEPNS_21hb_sanitize_context_tEPKNS_6RecordIS0_E18sanitize_closure_tE
bool __fastcall OT::Feature::sanitize(
        const OT::Feature *this,
        OT::hb_sanitize_context_t *c,
        const OT::Record<OT::Feature>::sanitize_closure_t *closure)
{
  const char *start; // rdx
  const char *end; // rcx
  unsigned int v8; // eax
  OT::IndexArray *p_lookupIndex; // rsi
  hb_tag_t tag; // r14d
  OT::Index *array; // rsi
  OT::OffsetTo<OT::FeatureParams,OT::IntType<unsigned short,2> > featureParams; // r12
  unsigned __int64 v13; // rdi
  const OT::Feature *list_base; // rax
  bool v15; // cf
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ecx
  const char *v19; // rcx
  unsigned int v20; // ecx
  unsigned int edit_count; // eax
  unsigned int v22; // eax

  start = c->start;
  if ( start > (const char *)this )
    goto LABEL_39;
  end = c->end;
  if ( end < (const char *)this )
    goto LABEL_39;
  v8 = (_DWORD)end - (_DWORD)this;
  if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 4 )
    goto LABEL_39;
  p_lookupIndex = &this->lookupIndex;
  LOBYTE(tag) = 0;
  if ( start > (const char *)&this->lookupIndex || end < (const char *)p_lookupIndex )
    return tag;
  if ( (unsigned int)((_DWORD)end - (_DWORD)p_lookupIndex) < 2 )
    goto LABEL_39;
  array = this->lookupIndex.array;
  LOBYTE(tag) = 0;
  if ( start > (const char *)this->lookupIndex.array )
    return tag;
  if ( end < (const char *)array )
    return tag;
  tag = 0;
  if ( 2 * ((this->lookupIndex.len.v.v[0] << 8) | (unsigned int)this->lookupIndex.len.v.v[1]) > (int)end - (int)array )
    return tag;
  featureParams = this->featureParams;
  if ( closure )
    tag = closure->tag;
  v13 = this->featureParams.v.v[1] | (unsigned __int64)(unsigned __int16)(*(_WORD *)&featureParams << 8);
  if ( (_WORD)v13 )
  {
    if ( v8 < (unsigned int)v13 )
      goto LABEL_39;
    if ( !OT::FeatureParams::sanitize((const OT::FeatureParams *)&this->featureParams.v.v[v13], c, tag) )
    {
      edit_count = c->edit_count;
      if ( edit_count > 0x1F )
        goto LABEL_39;
      c->edit_count = edit_count + 1;
      if ( !c->writable )
        goto LABEL_39;
      this->featureParams = 0;
    }
  }
  LOBYTE(tag) = 1;
  if ( !*(_WORD *)&featureParams )
    return tag;
  if ( !closure )
    return tag;
  if ( __ROL2__(*(_WORD *)&this->featureParams, 8) )
    return tag;
  if ( closure->tag != 1936292453 )
    return tag;
  list_base = (const OT::Feature *)closure->list_base;
  if ( !list_base )
    return tag;
  v15 = list_base < this;
  v16 = (_DWORD)list_base - (_DWORD)this;
  if ( !v15 )
    return tag;
  v17 = (unsigned __int16)__ROL2__(featureParams, 8) + v16;
  if ( (unsigned __int16)v17 != v17 )
    goto LABEL_30;
  v18 = c->edit_count;
  if ( v18 > 0x1F )
  {
LABEL_32:
    c->edit_count = v18 - 1;
    return tag;
  }
  c->edit_count = ++v18;
  if ( !c->writable )
    goto LABEL_31;
  this->featureParams.v.v[0] = BYTE1(v17);
  this->featureParams.v.v[1] = v17;
  if ( c->start > (const char *)this
    || (v19 = c->end, v19 < (const char *)this)
    || (v20 = (_DWORD)v19 - (_DWORD)this, v20 < 2) )
  {
LABEL_39:
    LOBYTE(tag) = 0;
    return tag;
  }
  if ( (_WORD)v17 )
  {
    if ( v20 >= (unsigned __int16)v17 )
    {
      if ( OT::FeatureParams::sanitize(
             (const OT::FeatureParams *)&this->featureParams.v.v[(unsigned __int16)v17],
             c,
             closure->tag) )
      {
        goto LABEL_30;
      }
      v22 = c->edit_count;
      if ( v22 <= 0x1F )
      {
        c->edit_count = v22 + 1;
        if ( c->writable )
        {
          this->featureParams = 0;
          goto LABEL_30;
        }
      }
    }
    goto LABEL_39;
  }
LABEL_30:
  v18 = c->edit_count;
LABEL_31:
  if ( v18 >= 2 )
    goto LABEL_32;
  return tag;
}


// Address: 0x26ec980 | Name: _ZNK2OT13FeatureParams8sanitizeEPNS_21hb_sanitize_context_tEj
bool __fastcall OT::FeatureParams::sanitize(const OT::FeatureParams *this, OT::hb_sanitize_context_t *c, hb_tag_t tag)
{
  const char *end; // rax
  unsigned __int16 v4; // ax
  bool result; // al
  hb_tag_t v6; // edx
  const char *start; // rdx
  const char *v8; // rax
  const char *v9; // rcx
  unsigned __int16 v10; // ax
  OT::ArrayOf<OT::IntType<unsigned int,3>,OT::IntType<unsigned short,2> > *p_characters; // rsi
  OT::IntType<unsigned int,3> *array; // rsi

  if ( tag == 1936292453 )
  {
    if ( c->start > (const char *)this )
    {
      return 0;
    }
    else
    {
      end = c->end;
      if ( end < (const char *)this )
      {
        return 0;
      }
      else if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 0xA )
      {
        return 0;
      }
      else
      {
        v4 = __ROL2__(*(_WORD *)&this->u.size.designSize, 8);
        if ( v4 )
        {
          if ( __ROL2__(*(_WORD *)&this->u.stylisticSet.uiNameID, 8)
            || __ROL2__(*(_WORD *)&this->u.characterVariants.featUITooltipTextNameID, 8)
            || __ROL2__(*(_WORD *)&this->u.characterVariants.sampleTextNameID, 8)
            || __ROL2__(*(_WORD *)&this->u.characterVariants.numNamedParameters, 8) )
          {
            if ( v4 >= __ROL2__(*(_WORD *)&this->u.characterVariants.sampleTextNameID, 8) )
            {
              if ( v4 <= __ROL2__(*(_WORD *)&this->u.characterVariants.numNamedParameters, 8) )
              {
                v10 = __ROL2__(*(_WORD *)&this->u.characterVariants.featUITooltipTextNameID, 8);
                return v10 > 0xFFu && (v10 & 0x8000u) == 0;
              }
              else
              {
                return 0;
              }
            }
            else
            {
              return 0;
            }
          }
          else
          {
            return 1;
          }
        }
        else
        {
          return 0;
        }
      }
    }
  }
  else
  {
    v6 = tag & 0xFFFF0000;
    if ( v6 == 1668677632 )
    {
      start = c->start;
      if ( start <= (const char *)this )
      {
        v9 = c->end;
        if ( v9 >= (const char *)this )
        {
          if ( (unsigned int)((_DWORD)v9 - (_DWORD)this) < 0xE )
          {
            return 0;
          }
          else
          {
            p_characters = &this->u.characterVariants.characters;
            result = 0;
            if ( start <= (const char *)&this->u.characterVariants.characters && v9 >= (const char *)p_characters )
            {
              if ( (unsigned int)((_DWORD)v9 - (_DWORD)p_characters) < 2 )
              {
                return 0;
              }
              else
              {
                array = this->u.characterVariants.characters.array;
                result = 0;
                if ( start <= (const char *)this->u.characterVariants.characters.array && v9 >= (const char *)array )
                  return 3
                       * ((this->u.characterVariants.characters.len.v.v[0] << 8)
                        | (unsigned int)this->u.characterVariants.characters.len.v.v[1]) <= (int)v9 - (int)array;
              }
            }
          }
        }
        else
        {
          return 0;
        }
      }
      else
      {
        return 0;
      }
    }
    else
    {
      result = 1;
      if ( v6 == 1936916480 )
      {
        if ( c->start <= (const char *)this )
        {
          v8 = c->end;
          return v8 >= (const char *)this && (unsigned int)((_DWORD)v8 - (_DWORD)this) > 3;
        }
        else
        {
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x26ecc00 | Name: _ZNK2OT17FeatureVariations8sanitizeEPNS_21hb_sanitize_context_tE
bool __fastcall OT::FeatureVariations::sanitize(const OT::FeatureVariations *this, OT::hb_sanitize_context_t *c)
{
  const char *start; // rcx
  const char *end; // rdx
  OT::LArrayOf<OT::FeatureVariationRecord> *p_varRecords; // rsi
  bool result; // al
  unsigned __int64 v8; // r12
  OT::FeatureVariationRecord *array; // rbx
  unsigned __int64 i; // r13
  const char *v11; // rdx
  unsigned __int64 v12; // rdi
  const OT::OffsetTo<OT::FeatureTableSubstitution,OT::IntType<unsigned int,4> > *p_substitutions; // rbx
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this
    || (unsigned int)((_DWORD)end - (_DWORD)this) < 4
    || __ROL2__(*(_WORD *)&this->version.major, 8) != 1 )
  {
    return 0;
  }
  p_varRecords = &this->varRecords;
  result = 0;
  if ( start > (const char *)&this->varRecords || end < (const char *)p_varRecords )
    return result;
  if ( (unsigned int)((_DWORD)end - (_DWORD)p_varRecords) < 4 )
    return 0;
  v8 = ((unsigned __int64)this->varRecords.len.v.v[0] << 24)
     | ((unsigned __int64)this->varRecords.len.v.v[1] << 16)
     | ((unsigned __int64)this->varRecords.len.v.v[2] << 8)
     | this->varRecords.len.v.v[3];
  if ( _byteswap_ulong(*(_DWORD *)&this->varRecords.len) > 0x1FFFFFFE )
    return 0;
  array = this->varRecords.array;
  result = 0;
  if ( start <= (const char *)this->varRecords.array && end >= (const char *)array )
  {
    if ( 8 * _byteswap_ulong(*(_DWORD *)&this->varRecords.len) <= (int)end - (int)array )
    {
      if ( !_byteswap_ulong(*(_DWORD *)&this->varRecords.len) )
        return 1;
      if ( start <= (const char *)array )
      {
        for ( i = 1; ; ++i )
        {
          v11 = c->end;
          if ( v11 < (const char *)array || (unsigned int)((_DWORD)v11 - (_DWORD)array) < 4 )
            break;
          if ( _byteswap_ulong(*(_DWORD *)&array->conditions) )
          {
            result = 0;
            if ( start > (const char *)this || v11 < (const char *)this )
              return result;
            if ( _byteswap_ulong(*(_DWORD *)&array->conditions) > (int)v11 - (int)this )
              return 0;
            v12 = ((unsigned __int64)array->conditions.v.v[0] << 24)
                | ((unsigned __int64)array->conditions.v.v[1] << 16)
                | ((unsigned __int64)array->conditions.v.v[2] << 8)
                | array->conditions.v.v[3];
            if ( !OT::ArrayOf<OT::OffsetTo<OT::Condition,OT::IntType<unsigned int,4u>>,OT::IntType<unsigned short,2u>>::sanitize(
                    (const OT::ArrayOf<OT::OffsetTo<OT::Condition,OT::IntType<unsigned int,4> >,OT::IntType<unsigned short,2> > *)&this->version.major.v.v[v12],
                    c,
                    &this->version.major.v.v[v12]) )
            {
              edit_count = c->edit_count;
              if ( edit_count > 0x1F )
                return 0;
              c->edit_count = edit_count + 1;
              if ( !c->writable )
                return 0;
              array->conditions = 0;
            }
          }
          p_substitutions = &array->substitutions;
          if ( !OT::OffsetTo<OT::FeatureTableSubstitution,OT::IntType<unsigned int,4u>>::sanitize(
                  p_substitutions,
                  c,
                  this) )
            return 0;
          if ( i >= v8 )
            return 1;
          start = c->start;
          array = (OT::FeatureVariationRecord *)&p_substitutions[1];
          if ( start > (const char *)array )
            return 0;
        }
      }
    }
    return 0;
  }
  return result;
}


// Address: 0x26fe600 | Name: _ZN2OT8Coverage9serializeEPNS_22hb_serialize_context_tERNS_8SupplierINS_7GlyphIDEEEj
bool __fastcall OT::Coverage::serialize(
        OT::Coverage *this,
        OT::hb_serialize_context_t *c,
        OT::Supplier<OT::GlyphID> *glyphs,
        unsigned int num_glyphs)
{
  bool v4; // bp
  char *head; // rdi
  __int64 v9; // rbx
  OT::Coverage *v11; // r13
  OT::CoverageFormat2 *v12; // rdx
  char *v13; // rax
  unsigned int v14; // eax
  unsigned int v15; // ecx
  unsigned __int64 len; // rax
  const OT::GlyphID *v17; // rcx
  int v18; // edx
  unsigned __int64 v19; // rdi
  OT::GlyphID v20; // bp
  OT::GlyphID v21; // bx
  int v22; // ebp
  uint8_t v23; // al
  char *v24; // rdi
  __int64 v25; // rbx
  char *v26; // rax
  char *v27; // rdi
  __int64 v28; // rbx
  char *v29; // rax
  unsigned int v30; // ecx
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // rsi
  OT::GlyphID v33; // cx
  OT::GlyphID v34; // cx
  bool v35; // zf
  OT::GlyphID v36; // ax
  unsigned int v37; // eax

  if ( c->ran_out_of_room )
    goto LABEL_2;
  head = c->head;
  v9 = (unsigned int)((_DWORD)this + 2 - (_DWORD)head);
  if ( c->end - head < v9 )
    goto LABEL_2;
  v4 = 0;
  v11 = this;
  memset(head, 0, (unsigned int)((_DWORD)this + 2 - (_DWORD)head));
  v12 = (OT::CoverageFormat2 *)v11;
  v13 = c->head;
  c->head = &v13[v9];
  if ( !v11 || !v13 )
    return v4;
  v14 = 3;
  v15 = num_glyphs;
  if ( num_glyphs >= 2 )
  {
    len = glyphs->len;
    v17 = glyphs->head;
    v18 = 1;
    v19 = 1;
    do
    {
      if ( v19 - 1 >= len )
        v20 = 0;
      else
        v20 = v17[v19 - 1];
      v22 = (unsigned __int16)__ROL2__(v20, 8) + 1;
      if ( v19 >= len )
        v21 = 0;
      else
        v21 = v17[v19];
      v18 += v22 != (unsigned __int16)__ROL2__(v21, 8);
      ++v19;
    }
    while ( num_glyphs != v19 );
    v14 = 3 * v18;
    v15 = num_glyphs;
    v12 = (OT::CoverageFormat2 *)v11;
  }
  v12->coverageFormat.v.v[0] = 0;
  v23 = 2 - (2 * v15 < v14);
  v12->coverageFormat.v.v[1] = v23;
  if ( v23 == 1 )
  {
    if ( !c->ran_out_of_room )
    {
      v24 = c->head;
      v25 = (unsigned int)((_DWORD)v12 + 4 - (_DWORD)v24);
      if ( c->end - v24 >= v25 )
      {
        v4 = 0;
        memset(v24, 0, (unsigned int)((_DWORD)v12 + 4 - (_DWORD)v24));
        v26 = c->head;
        c->head = &v26[v25];
        if ( !v26 )
          return v4;
        v11->u.format1.glyphArray.len.v.v[0] = BYTE1(num_glyphs);
        v11->u.format1.glyphArray.len.v.v[1] = num_glyphs;
        if ( !c->ran_out_of_room )
        {
          v27 = c->head;
          v28 = (unsigned int)v11 + 2 * (unsigned __int16)num_glyphs + 4 - (unsigned int)v27;
          if ( c->end - v27 >= v28 )
          {
            v4 = 0;
            memset(v27, 0, (unsigned int)v11 + 2 * (unsigned __int16)num_glyphs + 4 - (unsigned int)v27);
            v29 = c->head;
            c->head = &v29[v28];
            if ( !v29 )
              return v4;
            v30 = glyphs->len;
            if ( num_glyphs )
            {
              if ( num_glyphs == 1 )
              {
                v31 = 0;
              }
              else
              {
                v32 = 0;
                do
                {
                  if ( v32 >= v30 )
                    v33 = 0;
                  else
                    v33 = glyphs->head[v32];
                  v11->u.format1.glyphArray.array[v32] = v33;
                  if ( v32 + 1 >= glyphs->len )
                    v34 = 0;
                  else
                    v34 = glyphs->head[v32 + 1];
                  *(&v11->u.format2.rangeRecord.array[0].end + v32) = v34;
                  v30 = glyphs->len;
                  v31 = v32 + 2;
                  v35 = num_glyphs - (unsigned __int64)(num_glyphs & 1) == v32 + 2;
                  v32 += 2LL;
                }
                while ( !v35 );
                if ( (num_glyphs & 1) == 0 )
                  goto LABEL_42;
              }
              if ( v31 >= v30 )
                v36 = 0;
              else
                v36 = glyphs->head[v31];
              v11->u.format1.glyphArray.array[v31] = v36;
              v30 = glyphs->len;
            }
LABEL_42:
            v37 = v30;
            if ( v30 >= num_glyphs )
              v37 = num_glyphs;
            glyphs->len = v30 - v37;
            glyphs->head += v37;
            return 1;
          }
        }
      }
    }
LABEL_2:
    c->ran_out_of_room = 1;
    return 0;
  }
  if ( v23 != 2 )
    return 0;
  return OT::CoverageFormat2::serialize(v12, c, glyphs, num_glyphs);
}


// Address: 0x26fe880 | Name: _ZN2OT15CoverageFormat29serializeEPNS_22hb_serialize_context_tERNS_8SupplierINS_7GlyphIDEEEj
bool __fastcall OT::CoverageFormat2::serialize(
        OT::CoverageFormat2 *this,
        OT::hb_serialize_context_t *c,
        OT::Supplier<OT::GlyphID> *glyphs,
        unsigned int num_glyphs)
{
  bool v4; // bl
  char *head; // rdi
  __int64 v9; // rbp
  OT::CoverageFormat2 *v11; // r13
  char *v12; // rax
  __int16 v13; // ax
  unsigned __int64 len; // rcx
  const OT::GlyphID *v15; // rdx
  unsigned __int64 v16; // rdi
  OT::GlyphID v17; // bp
  OT::GlyphID v18; // bx
  int v19; // ebp
  char *v20; // rdi
  signed __int64 v21; // rbp
  char *v22; // rax
  OT::GlyphID v23; // ax
  unsigned int v24; // ecx
  unsigned __int64 i; // rdx
  OT::GlyphID v26; // di
  OT::GlyphID v27; // bp
  OT::GlyphID v28; // di
  OT::GlyphID v29; // di
  unsigned __int64 v30; // rsi
  int v31; // edi
  __int64 v32; // rsi
  __int64 v33; // rbx
  unsigned int v34; // ecx

  if ( c->ran_out_of_room )
    goto LABEL_2;
  head = c->head;
  v9 = (unsigned int)((_DWORD)this + 4 - (_DWORD)head);
  if ( c->end - head < v9 )
    goto LABEL_2;
  v4 = 0;
  v11 = this;
  memset(head, 0, (unsigned int)((_DWORD)this + 4 - (_DWORD)head));
  v12 = c->head;
  c->head = &v12[v9];
  if ( !v11 || !v12 )
    return v4;
  v13 = num_glyphs;
  if ( num_glyphs != 1 )
  {
    if ( !num_glyphs )
    {
      v11->rangeRecord.len = 0;
      return 1;
    }
    len = glyphs->len;
    v15 = glyphs->head;
    v13 = 1;
    v16 = 1;
    do
    {
      if ( v16 - 1 >= len )
        v17 = 0;
      else
        v17 = v15[v16 - 1];
      v19 = (unsigned __int16)__ROL2__(v17, 8) + 1;
      if ( v16 >= len )
        v18 = 0;
      else
        v18 = v15[v16];
      v13 += v19 != (unsigned __int16)__ROL2__(v18, 8);
      ++v16;
    }
    while ( num_glyphs != v16 );
  }
  v11->rangeRecord.len.v.v[0] = HIBYTE(v13);
  v11->rangeRecord.len.v.v[1] = v13;
  if ( c->ran_out_of_room
    || (v20 = c->head,
        v21 = (unsigned int)v11 + 6 * (v13 & 0xFF00 | (unsigned __int8)v13) + 4 - (unsigned int)v20,
        c->end - v20 < v21) )
  {
LABEL_2:
    c->ran_out_of_room = 1;
    return 0;
  }
  v4 = 0;
  memset(v20, 0, v21);
  v22 = c->head;
  c->head = &v22[v21];
  if ( v22 )
  {
    if ( glyphs->len )
      v23 = *glyphs->head;
    else
      v23 = 0;
    v11->rangeRecord.array[0].start = v23;
    v11->rangeRecord.array[0].value = 0;
    if ( num_glyphs >= 2 )
    {
      v24 = 0;
      for ( i = 1; i != num_glyphs; ++i )
      {
        v30 = glyphs->len;
        if ( i - 1 >= v30 )
          v26 = 0;
        else
          v26 = glyphs->head[i - 1];
        v31 = (unsigned __int16)__ROL2__(v26, 8) + 1;
        if ( i >= v30 )
          v27 = 0;
        else
          v27 = glyphs->head[i];
        if ( v31 == (unsigned __int16)__ROL2__(v27, 8) )
        {
          if ( i >= v30 )
            v28 = 0;
          else
            v28 = glyphs->head[i];
          v32 = v24;
        }
        else
        {
          ++v24;
          if ( i >= v30 )
            v29 = 0;
          else
            v29 = glyphs->head[i];
          v32 = v24;
          v33 = v24;
          v11->rangeRecord.array[v33].start = v29;
          v11->rangeRecord.array[v33].value.v.v[0] = BYTE1(i);
          v11->rangeRecord.array[v33].value.v.v[1] = i;
          if ( i >= glyphs->len )
            v28 = 0;
          else
            v28 = glyphs->head[i];
        }
        v11->rangeRecord.array[v32].end = v28;
      }
    }
    v34 = glyphs->len;
    if ( glyphs->len >= num_glyphs )
      v34 = num_glyphs;
    glyphs->len -= v34;
    glyphs->head += v34;
    return 1;
  }
  return v4;
}


