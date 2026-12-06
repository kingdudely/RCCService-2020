// Address: 0x2804820 | Name: pfr_extra_item_load_bitmap_info
FT_Error __fastcall pfr_extra_item_load_bitmap_info(FT_Byte *p, FT_Byte *limit, PFR_PhyFont phy_font)
{
  __int64 v3; // rax
  FT_MemoryRec_ *memory; // rdi
  FT_Byte *v6; // rbp
  FT_Byte v9; // r13
  unsigned int v10; // r12d
  FT_Long num_strikes; // rdx
  FT_UInt v12; // ebx
  FT_Error result; // eax
  __int64 v14; // r10
  int v15; // r11d
  int v16; // r8d
  int v17; // esi
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r13
  __int64 v20; // r15
  PFR_StrikeRec *v21; // rbx
  __int64 v22; // rdi
  int v23; // ecx
  int v24; // eax
  unsigned __int8 *v25; // rbp
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  unsigned __int8 *v29; // rbp
  int v30; // eax
  unsigned __int8 *v31; // rax
  int v32; // ecx
  __int64 v33; // rdx
  unsigned __int8 *v34; // rbp
  int v35; // ecx
  __int64 v36; // rdx
  int v37; // ecx
  int v38; // eax
  int v39; // eax
  FT_Error p_error[13]; // [rsp+0h] [rbp-34h] BYREF

  p_error[0] = HIDWORD(v3);
  memory = phy_font->memory;
  p_error[0] = 0;
  v6 = p + 5;
  if ( p + 5 > limit )
    goto LABEL_6;
  v9 = p[3];
  v10 = p[4];
  num_strikes = phy_font->num_strikes;
  if ( (unsigned int)num_strikes + v10 > phy_font->max_strikes )
  {
    v12 = (num_strikes + v10 + 3) & 0xFFFFFFFC;
    phy_font->strikes = (PFR_StrikeRec *)ft_mem_realloc(memory, 40, num_strikes, v12, phy_font->strikes, p_error);
    result = p_error[0];
    if ( p_error[0] )
      return result;
    phy_font->max_strikes = v12;
  }
  v14 = v9 & 1;
  v15 = v9 & 2;
  v16 = v9 & 4;
  v17 = v9 & 8;
  v18 = v14
      + ((unsigned __int64)(v9 & 2) >> 1)
      + 8
      + ((unsigned __int64)(v9 & 4) >> 2)
      + ((unsigned __int64)(v9 & 8) >> 3);
  v19 = v9 & 0x10;
  if ( &v6[(v18 + (v19 >> 4)) * v10] <= limit )
  {
    v20 = phy_font->num_strikes;
    if ( (_BYTE)v10 )
    {
      v21 = &phy_font->strikes[v20];
      v22 = 0;
      do
      {
        if ( (_DWORD)v14 )
        {
          v23 = *v6 << 8;
          v24 = v6[1];
          v25 = v6 + 2;
          v26 = v23 | v24;
        }
        else
        {
          v26 = *v6;
          v25 = v6 + 1;
        }
        v21[v22].x_ppm = v26;
        if ( v15 )
        {
          v27 = *v25 << 8;
          v28 = v25[1];
          v29 = v25 + 2;
          v30 = v27 | v28;
        }
        else
        {
          v30 = *v25;
          v29 = v25 + 1;
        }
        v21[v22].y_ppm = v30;
        v21[v22].flags = *v29;
        if ( v16 )
        {
          v31 = v29 + 4;
          v32 = (v29[1] << 16) | (v29[2] << 8);
          v33 = 3;
        }
        else
        {
          v31 = v29 + 3;
          v32 = v29[1] << 8;
          v33 = 2;
        }
        v21[v22].bct_size = v32 | v29[v33];
        if ( v17 )
        {
          v34 = v31 + 3;
          v35 = (*v31 << 16) | (v31[1] << 8);
          v36 = 2;
        }
        else
        {
          v34 = v31 + 2;
          v35 = *v31 << 8;
          v36 = 1;
        }
        v21[v22].bct_offset = v35 | v31[v36];
        if ( (_DWORD)v19 )
        {
          v37 = *v34 << 8;
          v38 = v34[1];
          v6 = v34 + 2;
          v39 = v37 | v38;
        }
        else
        {
          v39 = *v34;
          v6 = v34 + 1;
        }
        v21[v22++].num_bitmaps = v39;
      }
      while ( 40 * v10 != (_DWORD)(v22 * 40) );
      result = p_error[0];
    }
    else
    {
      result = 0;
    }
    phy_font->num_strikes = v10 + v20;
  }
  else
  {
LABEL_6:
    p_error[0] = 8;
    return 8;
  }
  return result;
}


// Address: 0x2804a90 | Name: pfr_extra_item_load_font_id
FT_Error __fastcall pfr_extra_item_load_font_id(FT_Byte *p, FT_Byte *limit, PFR_PhyFont phy_font)
{
  FT_Error result; // eax
  unsigned int v5; // r15d
  FT_String *v6; // rcx
  FT_Error p_error[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  p_error[0] = 0;
  result = 0;
  if ( !phy_font->font_id )
  {
    v5 = (_DWORD)limit - (_DWORD)p;
    v6 = (FT_String *)ft_mem_alloc(phy_font->memory, (unsigned int)((_DWORD)limit - (_DWORD)p + 1), p_error);
    phy_font->font_id = v6;
    result = p_error[0];
    if ( !p_error[0] )
    {
      memcpy(v6, p, v5);
      phy_font->font_id[v5] = 0;
      return p_error[0];
    }
  }
  return result;
}


// Address: 0x2804b00 | Name: pfr_extra_item_load_stem_snaps
FT_Error __fastcall pfr_extra_item_load_stem_snaps(FT_Byte *p, FT_Byte *limit, PFR_PhyFont phy_font)
{
  FT_Error v3; // ecx
  FT_Byte *v4; // r12
  unsigned int v5; // ebp
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // r15
  FT_Int *v10; // rax
  unsigned __int64 v11; // rsi
  __int64 v12; // rcx
  FT_Byte *v13; // rcx
  FT_Int *v14; // rdx
  int v15; // eax
  __int16 v16; // ax
  int v17; // esi
  __int64 v18; // rsi
  __int64 v19; // r13
  __int64 v20; // rsi
  __int64 v21; // rdi
  __m128i v22; // xmm1
  FT_Error p_error[13]; // [rsp+0h] [rbp-34h] BYREF

  p_error[0] = 0;
  v3 = 0;
  if ( !phy_font->vertical.stem_snaps )
  {
    v4 = p + 1;
    if ( p + 1 > limit || (v5 = *p & 0xF, v6 = (unsigned __int64)*p >> 4, v7 = v6 + (*p & 0xF), &v4[2 * v7] > limit) )
    {
      p_error[0] = 8;
      return 8;
    }
    v10 = (FT_Int *)ft_mem_realloc(phy_font->memory, 4, 0, (unsigned int)v7, 0, p_error);
    v3 = p_error[0];
    if ( !p_error[0] )
    {
      phy_font->vertical.stem_snaps = v10;
      phy_font->horizontal.stem_snaps = &v10[v5];
      v3 = 0;
      if ( (_DWORD)v7 )
      {
        v11 = (unsigned int)v6 + v5 - 1 + 1LL;
        if ( v11 >= 4
          && ((v12 = (unsigned int)v6 + v5 - 1, v10 >= (FT_Int *)&p[2 * v12 + 3]) || v4 >= (FT_Byte *)&v10[v12 + 1]) )
        {
          v19 = ((_BYTE)v5 + (_BYTE)v6) & 3;
          v20 = v11 - v19;
          v13 = &v4[2 * v20];
          v14 = &v10[v20];
          LODWORD(v7) = v7 - v20;
          v21 = 0;
          do
          {
            v22 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&v4[2 * v21]), (__m128i)0LL);
            *(__m128i *)&v10[v21] = _mm_srai_epi32(
                                      _mm_slli_epi32(
                                        _mm_or_si128(
                                          _mm_unpacklo_epi8(
                                            _mm_shufflelo_epi16(
                                              _mm_shuffle_epi32(
                                                _mm_shufflehi_epi16(_mm_shufflelo_epi16(v22, 231), 231),
                                                232),
                                              177),
                                            (__m128i)0LL),
                                          _mm_slli_epi32(v22, 8u)),
                                        0x10u),
                                      0x10u);
            v21 += 4;
          }
          while ( v20 != v21 );
          if ( !(_DWORD)v19 )
            return p_error[0];
        }
        else
        {
          v13 = p + 1;
          v14 = v10;
        }
        if ( (v7 & 1) != 0 )
        {
          v16 = *v13 << 8;
          v17 = v13[1];
          v13 += 2;
          *v14 = v17 | v16;
          v15 = v7 - 1;
          ++v14;
          if ( (_DWORD)v7 == 1 )
            return p_error[0];
        }
        else
        {
          v15 = v7;
          if ( (_DWORD)v7 == 1 )
            return p_error[0];
        }
        v18 = 0;
        do
        {
          v14[v18] = v13[2 * v18 + 1] | (__int16)(v13[2 * v18] << 8);
          v14[v18 + 1] = v13[2 * v18 + 3] | (__int16)(v13[2 * v18 + 2] << 8);
          v18 += 2;
        }
        while ( v15 != (_DWORD)v18 );
        return p_error[0];
      }
    }
  }
  return v3;
}


// Address: 0x2804cd0 | Name: pfr_extra_item_load_kerning_pairs
FT_Error __fastcall pfr_extra_item_load_kerning_pairs(FT_Byte *p, FT_Byte *limit, PFR_PhyFont phy_font)
{
  FT_MemoryRec_ *memory; // rbx
  PFR_KernItemRec_ *v7; // rax
  FT_Error v8; // ecx
  FT_Byte *v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // edi
  int v12; // esi
  __int64 v14; // rcx
  int v15; // esi
  int v16; // ecx
  __int64 v17; // rcx
  FT_Error p_error[9]; // [rsp+0h] [rbp-24h] BYREF

  p_error[0] = 0;
  memory = phy_font->memory;
  v7 = (PFR_KernItemRec_ *)ft_mem_alloc(phy_font->memory, 32, p_error);
  v8 = p_error[0];
  if ( !p_error[0] )
  {
    v9 = p + 4;
    if ( p + 4 > limit )
      goto LABEL_4;
    v10 = *p;
    v7->pair_count = v10;
    v7->base_adj = __ROL2__(*(_WORD *)(p + 1), 8);
    v11 = p[3];
    v7->flags = v11;
    v7->offset = phy_font->offset + v9 - phy_font->cursor;
    v12 = ((v11 >> 1) & 1) + 2 * (v11 & 1) + 3;
    v7->pair_size = v12;
    if ( &v9[v10 * (((v11 >> 1) & 1) + (unsigned __int64)(2 * (v11 & 1) + 3))] <= limit )
    {
      if ( (_BYTE)v10 )
      {
        if ( (v11 & 1) != 0 )
        {
          v7->pair1 = _byteswap_ulong(*((_DWORD *)p + 1));
          v17 = (unsigned int)(v12 * (v10 - 1));
          v15 = (p[v17 + 4] << 8) | p[v17 + 5];
          v16 = (p[v17 + 6] << 8) | v9[v17 + 3];
        }
        else
        {
          v7->pair1 = p[5] | (p[4] << 16);
          v14 = (unsigned int)(v12 * (v10 - 1));
          v15 = p[v14 + 4];
          v16 = p[v14 + 5];
        }
        v7->pair2 = v16 | (v15 << 16);
        v7->next = 0;
        *phy_font->kern_items_tail = v7;
        phy_font->kern_items_tail = &v7->next;
        phy_font->num_kern_pairs += v10;
        return 0;
      }
      else
      {
        ft_mem_free(memory, v7);
        return p_error[0];
      }
    }
    else
    {
LABEL_4:
      ft_mem_free(memory, v7);
      p_error[0] = 8;
      return 8;
    }
  }
  return v8;
}


