// Address: 0x280d0b0 | Name: psh_globals_set_scale
void __fastcall psh_globals_set_scale(
        PSH_Globals globals,
        FT_Fixed x_scale,
        FT_Fixed y_scale,
        FT_Fixed x_delta,
        FT_Fixed y_delta)
{
  FT_UInt count; // ebp
  __int64 v7; // r10
  FT_Pos cur; // rcx
  PSH_WidthRec *v9; // rdx
  FT_UInt i; // esi
  __int64 v11; // rbp
  FT_UInt v12; // ebp
  FT_Pos v13; // rcx
  PSH_WidthRec *v14; // rdx
  FT_UInt j; // esi
  __int64 v16; // rbp
  FT_Bool v17; // al
  __int64 blue_shift; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  int k; // r15d
  int v23; // ebp
  PSH_BluesRec *p_family_top; // rbx
  FT_UInt v25; // ebp
  PSH_Blue_ZoneRec *zones; // rbx
  FT_Fixed v27; // rcx
  FT_UInt v28; // r10d
  PSH_Blue_ZoneRec *v29; // r14
  FT_UInt v30; // r9d
  FT_Int org_ref; // edx
  FT_Pos *p_cur_bottom; // rbp
  FT_UInt v33; // esi
  int v34; // ebx
  FT_UInt v35; // r9d
  FT_UInt v36; // r8d
  PSH_Blue_ZoneRec *v37; // r10
  FT_Pos *v38; // rdi
  FT_Int v39; // esi
  FT_Pos *v40; // rbp
  FT_UInt v41; // edx
  int v42; // ebx

  if ( *(_OWORD *)&globals->dimension[0].scale_mult != __PAIR128__(x_delta, x_scale) )
  {
    globals->dimension[0].scale_mult = x_scale;
    globals->dimension[0].scale_delta = x_delta;
    count = globals->dimension[0].stdw.count;
    if ( count )
    {
      v7 = (int)x_scale;
      cur = (int)((unsigned __int64)((((int)x_scale * (__int64)globals->dimension[0].stdw.widths[0].org) >> 63)
                                   + (int)x_scale * (__int64)globals->dimension[0].stdw.widths[0].org
                                   + 0x8000) >> 16);
      globals->dimension[0].stdw.widths[0].cur = cur;
      globals->dimension[0].stdw.widths[0].fit = (cur + 32) & 0xFFFFFFFFFFFFFFC0LL;
      if ( count != 1 )
      {
        v9 = &globals->dimension[0].stdw.widths[1];
        for ( i = 2 - count; ; ++i )
        {
          v11 = cur - (int)((unsigned __int64)(v7 * v9->org + ((v7 * v9->org) >> 63) + 0x8000) >> 16);
          if ( v11 < 1 )
            v11 = (int)((unsigned __int64)(v7 * v9->org + ((v7 * v9->org) >> 63) + 0x8000) >> 16) - cur;
          if ( v11 >= 128 )
            cur = (int)((unsigned __int64)(v7 * v9->org + ((v7 * v9->org) >> 63) + 0x8000) >> 16);
          v9->cur = cur;
          v9->fit = (cur + 32) & 0xFFFFFFFFFFFFFFC0LL;
          if ( !i )
            break;
          cur = globals->dimension[0].stdw.widths[0].cur;
          ++v9;
        }
      }
    }
  }
  if ( globals->dimension[1].scale_mult != y_scale || globals->dimension[1].scale_delta != y_delta )
  {
    globals->dimension[1].scale_mult = y_scale;
    globals->dimension[1].scale_delta = y_delta;
    v12 = globals->dimension[1].stdw.count;
    if ( v12 )
    {
      v13 = (int)((unsigned __int64)((((int)y_scale * (__int64)globals->dimension[1].stdw.widths[0].org) >> 63)
                                   + (int)y_scale * (__int64)globals->dimension[1].stdw.widths[0].org
                                   + 0x8000) >> 16);
      globals->dimension[1].stdw.widths[0].cur = v13;
      globals->dimension[1].stdw.widths[0].fit = (v13 + 32) & 0xFFFFFFFFFFFFFFC0LL;
      if ( v12 != 1 )
      {
        v14 = &globals->dimension[1].stdw.widths[1];
        for ( j = 2 - v12; ; ++j )
        {
          v16 = v13
              - (int)((unsigned __int64)((int)y_scale * (__int64)v14->org
                                       + (((int)y_scale * (__int64)v14->org) >> 63)
                                       + 0x8000) >> 16);
          if ( v16 < 1 )
            v16 = (int)((unsigned __int64)((int)y_scale * (__int64)v14->org
                                         + (((int)y_scale * (__int64)v14->org) >> 63)
                                         + 0x8000) >> 16)
                - v13;
          if ( v16 >= 128 )
            v13 = (int)((unsigned __int64)((int)y_scale * (__int64)v14->org
                                         + (((int)y_scale * (__int64)v14->org) >> 63)
                                         + 0x8000) >> 16);
          v14->cur = v13;
          v14->fit = (v13 + 32) & 0xFFFFFFFFFFFFFFC0LL;
          if ( !j )
            break;
          v13 = globals->dimension[1].stdw.widths[0].cur;
          ++v14;
        }
      }
    }
    if ( y_scale < 34359738 )
      v17 = 125 * y_scale < 8 * globals->blues.blue_scale;
    else
      v17 = 8 * globals->blues.blue_scale / 125 > y_scale;
    globals->blues.no_overshoots = v17;
    blue_shift = globals->blues.blue_shift;
    if ( blue_shift > 0 )
    {
      v19 = blue_shift + 1;
      v20 = (int)y_scale * blue_shift + 0x8000;
      do
      {
        if ( (int)((unsigned __int64)(v20 + ((v20 - 0x8000) >> 63)) >> 16) < 33 )
          break;
        --v19;
        v20 -= (int)y_scale;
      }
      while ( v19 > 1 );
      LODWORD(blue_shift) = v19 - 1;
    }
    v21 = (int)y_scale;
    globals->blues.blue_threshold = blue_shift;
    for ( k = 0; k != 4; ++k )
    {
      v23 = k & 0x7FFFFFFF;
      if ( (k & 0x7FFFFFFF) != 0 )
      {
        p_family_top = (PSH_BluesRec *)&globals->blues.family_top;
        if ( v23 != 2 )
        {
          p_family_top = (PSH_BluesRec *)&globals->blues.normal_bottom;
          if ( v23 != 1 )
            p_family_top = (PSH_BluesRec *)&globals->blues.family_bottom;
        }
      }
      else
      {
        p_family_top = &globals->blues;
      }
      v25 = p_family_top->normal_top.count;
      if ( p_family_top->normal_top.count )
      {
        zones = p_family_top->normal_top.zones;
        do
        {
          zones->cur_top = y_delta
                         + (int)((unsigned __int64)((((int)y_scale * (__int64)zones->org_top) >> 63)
                                                  + (int)y_scale * (__int64)zones->org_top
                                                  + 0x8000) >> 16);
          zones->cur_bottom = y_delta
                            + (int)((unsigned __int64)((((int)y_scale * (__int64)zones->org_bottom) >> 63)
                                                     + (int)y_scale * (__int64)zones->org_bottom
                                                     + 0x8000) >> 16);
          v27 = y_delta
              + 32
              + (int)((unsigned __int64)((((int)y_scale * (__int64)zones->org_ref) >> 63)
                                       + (int)y_scale * (__int64)zones->org_ref
                                       + 0x8000) >> 16);
          zones->cur_delta = (int)((unsigned __int64)((((int)y_scale * (__int64)zones->org_delta) >> 63)
                                                    + (int)y_scale * (__int64)zones->org_delta
                                                    + 0x8000) >> 16);
          zones->cur_ref = v27 & 0xFFFFFFFFFFFFFFC0LL;
          ++zones;
          --v25;
        }
        while ( v25 );
      }
    }
    v28 = globals->blues.normal_top.count;
    if ( v28 )
    {
      v29 = globals->blues.normal_top.zones;
      v30 = globals->blues.family_top.count;
      do
      {
        if ( v30 )
        {
          org_ref = v29->org_ref;
          p_cur_bottom = &globals->blues.family_top.zones[0].cur_bottom;
          v33 = v30;
          while ( 1 )
          {
            v34 = *((_DWORD *)p_cur_bottom - 8) - org_ref;
            if ( v34 < 1 )
              v34 = org_ref - *((_DWORD *)p_cur_bottom - 8);
            if ( (int)((unsigned __int64)(((v21 * v34) >> 63) + v21 * v34 + 0x8000) >> 16) <= 63 )
              break;
            p_cur_bottom += 6;
            if ( !--v33 )
              goto LABEL_50;
          }
          *(_OWORD *)&v29->cur_bottom = *(_OWORD *)p_cur_bottom;
          *(_OWORD *)&v29->cur_ref = *((_OWORD *)p_cur_bottom - 1);
        }
LABEL_50:
        ++v29;
        --v28;
      }
      while ( v28 );
    }
    v35 = globals->blues.normal_bottom.count;
    if ( v35 )
    {
      v36 = globals->blues.family_bottom.count;
      v37 = globals->blues.normal_bottom.zones;
      v38 = &globals->blues.family_bottom.zones[0].cur_bottom;
      do
      {
        if ( v36 )
        {
          v39 = v37->org_ref;
          v40 = v38;
          v41 = v36;
          while ( 1 )
          {
            v42 = *((_DWORD *)v40 - 8) - v39;
            if ( v42 < 1 )
              v42 = v39 - *((_DWORD *)v40 - 8);
            if ( (int)((unsigned __int64)(v21 * v42 + ((v21 * v42) >> 63) + 0x8000) >> 16) < 64 )
              break;
            v40 += 6;
            if ( !--v41 )
              goto LABEL_61;
          }
          *(_OWORD *)&v37->cur_bottom = *(_OWORD *)v40;
          *(_OWORD *)&v37->cur_ref = *((_OWORD *)v40 - 1);
        }
LABEL_61:
        ++v37;
        --v35;
      }
      while ( v35 );
    }
  }
}


// Address: 0x280e480 | Name: psh_globals_new
FT_Error __fastcall psh_globals_new(FT_Memory memory, T1_Private *priv, PSH_Globals *aglobals)
{
  char *v5; // r15
  FT_Error result; // eax
  int num_snap_widths; // r8d
  FT_Short *snap_widths; // rcx
  _DWORD *v9; // rdx
  unsigned int v10; // r9d
  int v11; // edi
  int v12; // eax
  __int64 v13; // rdi
  int num_snap_heights; // r8d
  FT_Short *snap_heights; // rcx
  _DWORD *v16; // rdx
  unsigned int v17; // r9d
  int v18; // edi
  int v19; // eax
  __int64 v20; // rdi
  unsigned int v21; // eax
  unsigned __int64 num_blue_values; // rcx
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rdi
  __m128i si128; // xmm0
  __int64 v27; // rax
  __m128i v28; // xmm1
  __m128i v29; // xmm3
  __m128i v30; // xmm4
  __m128i v31; // xmm8
  __m128i v32; // xmm5
  __m128i v33; // xmm0
  __m128i v34; // xmm1
  __m128i v35; // xmm0
  unsigned int v36; // esi
  unsigned __int64 num_other_blues; // rcx
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rdi
  __m128i v41; // xmm0
  __int64 v42; // rax
  __m128i v43; // xmm1
  __m128i v44; // xmm3
  __m128i v45; // xmm4
  __m128i v46; // xmm8
  __m128i v47; // xmm5
  __m128i v48; // xmm0
  __m128i v49; // xmm1
  __m128i v50; // xmm0
  unsigned int v51; // esi
  unsigned __int64 num_family_blues; // rcx
  unsigned __int64 v53; // rsi
  unsigned __int64 v54; // rdx
  unsigned __int64 v55; // rdi
  __m128i v56; // xmm0
  __int64 v57; // rax
  __m128i v58; // xmm1
  __m128i v59; // xmm3
  __m128i v60; // xmm4
  __m128i v61; // xmm8
  __m128i v62; // xmm5
  __m128i v63; // xmm0
  __m128i v64; // xmm1
  __m128i v65; // xmm0
  unsigned int v66; // esi
  unsigned __int64 num_family_other_blues; // rcx
  unsigned __int64 v68; // rsi
  unsigned __int64 v69; // rdx
  unsigned __int64 v70; // rdi
  __m128i v71; // xmm0
  __int64 v72; // rax
  __m128i v73; // xmm1
  __m128i v74; // xmm3
  __m128i v75; // xmm4
  __m128i v76; // xmm8
  __m128i v77; // xmm5
  __m128i v78; // xmm0
  __m128i v79; // xmm1
  __m128i v80; // xmm0
  unsigned int v81; // esi
  FT_Long blue_scale; // rax
  FT_Error p_error[9]; // [rsp+14h] [rbp-24h] BYREF

  v5 = (char *)ft_mem_alloc(memory, 3952, p_error);
  result = p_error[0];
  if ( p_error[0] )
    goto LABEL_64;
  *(_QWORD *)v5 = memory;
  *((_DWORD *)v5 + 106) = priv->standard_width[0];
  num_snap_widths = priv->num_snap_widths;
  if ( priv->num_snap_widths )
  {
    snap_widths = priv->snap_widths;
    v9 = v5 + 448;
    v10 = num_snap_widths - 1;
    if ( (num_snap_widths & 7) != 0 )
    {
      v11 = 0;
      do
      {
        *v9 = *snap_widths;
        v9 += 6;
        ++snap_widths;
        ++v11;
      }
      while ( (num_snap_widths & 7) != v11 );
      v12 = num_snap_widths - v11;
      if ( v10 < 7 )
        goto LABEL_11;
    }
    else
    {
      v12 = priv->num_snap_widths;
      if ( v10 < 7 )
        goto LABEL_11;
    }
    v13 = 0;
    do
    {
      *v9 = snap_widths[v13];
      v9[6] = snap_widths[v13 + 1];
      v9[12] = snap_widths[v13 + 2];
      v9[18] = snap_widths[v13 + 3];
      v9[24] = snap_widths[v13 + 4];
      v9[30] = snap_widths[v13 + 5];
      v9[36] = snap_widths[v13 + 6];
      v9[42] = snap_widths[v13 + 7];
      v13 += 8;
      v9 += 48;
    }
    while ( v12 != (_DWORD)v13 );
  }
LABEL_11:
  *((_DWORD *)v5 + 104) = num_snap_widths + 1;
  *((_DWORD *)v5 + 4) = priv->standard_height[0];
  num_snap_heights = priv->num_snap_heights;
  if ( !priv->num_snap_heights )
    goto LABEL_20;
  snap_heights = priv->snap_heights;
  v16 = v5 + 40;
  v17 = num_snap_heights - 1;
  if ( (num_snap_heights & 7) == 0 )
  {
    v19 = priv->num_snap_heights;
    if ( v17 < 7 )
      goto LABEL_20;
    goto LABEL_18;
  }
  v18 = 0;
  do
  {
    *v16 = *snap_heights;
    v16 += 6;
    ++snap_heights;
    ++v18;
  }
  while ( (num_snap_heights & 7) != v18 );
  v19 = num_snap_heights - v18;
  if ( v17 >= 7 )
  {
LABEL_18:
    v20 = 0;
    do
    {
      *v16 = snap_heights[v20];
      v16[6] = snap_heights[v20 + 1];
      v16[12] = snap_heights[v20 + 2];
      v16[18] = snap_heights[v20 + 3];
      v16[24] = snap_heights[v20 + 4];
      v16[30] = snap_heights[v20 + 5];
      v16[36] = snap_heights[v20 + 6];
      v16[42] = snap_heights[v20 + 7];
      v20 += 8;
      v16 += 48;
    }
    while ( v19 != (_DWORD)v20 );
  }
LABEL_20:
  *((_DWORD *)v5 + 2) = num_snap_heights + 1;
  psh_blues_set_zones(
    (PSH_Blues)(v5 + 824),
    priv->num_blue_values,
    priv->blue_values,
    priv->num_other_blues,
    priv->other_blues,
    priv->blue_fuzz,
    0);
  psh_blues_set_zones(
    (PSH_Blues)(v5 + 824),
    priv->num_family_blues,
    priv->family_blues,
    priv->num_family_other_blues,
    priv->family_other_blues,
    priv->blue_fuzz,
    1);
  num_blue_values = priv->num_blue_values;
  if ( !priv->num_blue_values )
  {
    LOWORD(v21) = 1;
    goto LABEL_31;
  }
  v23 = ((num_blue_values - 1) >> 1) + 1;
  if ( v23 >= 0x10 )
  {
    v25 = v23 & 0xFFFFFFFFFFFFFFF0LL;
    v24 = 2 * (v23 & 0xFFFFFFFFFFFFFFF0LL);
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E8E50);
    v27 = 0;
    v28 = si128;
    do
    {
      v29 = _mm_loadu_si128((const __m128i *)&priv->blue_values[2 * v27]);
      v30 = _mm_loadu_si128((const __m128i *)&priv->blue_values[2 * v27 + 8]);
      v31 = _mm_loadu_si128((const __m128i *)&priv->other_blues[2 * v27 + 2]);
      v32 = _mm_loadu_si128((const __m128i *)&priv->family_blues[2 * v27]);
      si128 = _mm_max_epi16(
                si128,
                _mm_sub_epi16(
                  _mm_unpacklo_epi64(
                    _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v29, 231), 231), 232),
                      177),
                    _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v30, 231), 231), 232),
                      177)),
                  _mm_unpacklo_epi64(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v29, 232), 232), 232),
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v30, 232), 232), 232))));
      v28 = _mm_max_epi16(
              v28,
              _mm_sub_epi16(
                _mm_unpacklo_epi64(
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v31, 231), 231), 232),
                    177),
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v32, 231), 231), 232),
                    177)),
                _mm_unpacklo_epi64(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v31, 232), 232), 232),
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v32, 232), 232), 232))));
      v27 += 16;
    }
    while ( v25 != v27 );
    v33 = _mm_max_epi16(si128, v28);
    v34 = _mm_max_epi16(_mm_shuffle_epi32(v33, 78), v33);
    v35 = _mm_max_epi16(_mm_shuffle_epi32(v34, 229), v34);
    v21 = _mm_cvtsi128_si32(_mm_max_epi16(_mm_srli_epi32(v35, 0x10u), v35));
    if ( v23 == v25 )
      goto LABEL_31;
  }
  else
  {
    LOWORD(v21) = 1;
    v24 = 0;
  }
  v36 = v21;
  do
  {
    v21 = (unsigned __int16)priv->blue_values[v24 + 1];
    LOWORD(v21) = v21 - priv->blue_values[v24];
    if ( (__int16)v21 < (__int16)v36 )
      v21 = v36;
    v24 += 2LL;
    v36 = v21;
  }
  while ( v24 < num_blue_values );
LABEL_31:
  num_other_blues = priv->num_other_blues;
  if ( !priv->num_other_blues )
    goto LABEL_41;
  v38 = ((num_other_blues - 1) >> 1) + 1;
  if ( v38 >= 0x10 )
  {
    v40 = v38 & 0xFFFFFFFFFFFFFFF0LL;
    v39 = 2 * (v38 & 0xFFFFFFFFFFFFFFF0LL);
    v41 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v21), 224), 0);
    v42 = 0;
    v43 = v41;
    do
    {
      v44 = _mm_loadu_si128((const __m128i *)&priv->other_blues[2 * v42]);
      v45 = _mm_loadu_si128((const __m128i *)&priv->other_blues[2 * v42 + 8]);
      v46 = _mm_loadu_si128((const __m128i *)&priv->family_blues[2 * v42 + 6]);
      v47 = _mm_loadu_si128((const __m128i *)&priv->family_other_blues[2 * v42]);
      v41 = _mm_max_epi16(
              v41,
              _mm_sub_epi16(
                _mm_unpacklo_epi64(
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v44, 231), 231), 232),
                    177),
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v45, 231), 231), 232),
                    177)),
                _mm_unpacklo_epi64(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v44, 232), 232), 232),
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v45, 232), 232), 232))));
      v43 = _mm_max_epi16(
              v43,
              _mm_sub_epi16(
                _mm_unpacklo_epi64(
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v46, 231), 231), 232),
                    177),
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v47, 231), 231), 232),
                    177)),
                _mm_unpacklo_epi64(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v46, 232), 232), 232),
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v47, 232), 232), 232))));
      v42 += 16;
    }
    while ( v40 != v42 );
    v48 = _mm_max_epi16(v41, v43);
    v49 = _mm_max_epi16(_mm_shuffle_epi32(v48, 78), v48);
    v50 = _mm_max_epi16(_mm_shuffle_epi32(v49, 229), v49);
    v21 = _mm_cvtsi128_si32(_mm_max_epi16(_mm_srli_epi32(v50, 0x10u), v50));
    if ( v38 == v40 )
      goto LABEL_41;
  }
  else
  {
    v39 = 0;
  }
  v51 = v21;
  do
  {
    v21 = (unsigned __int16)priv->other_blues[v39 + 1];
    LOWORD(v21) = v21 - priv->other_blues[v39];
    if ( (__int16)v21 < (__int16)v51 )
      v21 = v51;
    v39 += 2LL;
    v51 = v21;
  }
  while ( v39 < num_other_blues );
LABEL_41:
  num_family_blues = priv->num_family_blues;
  if ( !priv->num_family_blues )
    goto LABEL_51;
  v53 = ((num_family_blues - 1) >> 1) + 1;
  if ( v53 >= 0x10 )
  {
    v55 = v53 & 0xFFFFFFFFFFFFFFF0LL;
    v54 = 2 * (v53 & 0xFFFFFFFFFFFFFFF0LL);
    v56 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v21), 224), 0);
    v57 = 0;
    v58 = v56;
    do
    {
      v59 = _mm_loadu_si128((const __m128i *)&priv->family_blues[2 * v57]);
      v60 = _mm_loadu_si128((const __m128i *)&priv->family_blues[2 * v57 + 8]);
      v61 = _mm_loadu_si128((const __m128i *)&priv->family_other_blues[2 * v57 + 2]);
      v62 = _mm_loadu_si128((const __m128i *)&priv->family_other_blues[2 * v57 + 10]);
      v56 = _mm_max_epi16(
              v56,
              _mm_sub_epi16(
                _mm_unpacklo_epi64(
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v59, 231), 231), 232),
                    177),
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v60, 231), 231), 232),
                    177)),
                _mm_unpacklo_epi64(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v59, 232), 232), 232),
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v60, 232), 232), 232))));
      v58 = _mm_max_epi16(
              v58,
              _mm_sub_epi16(
                _mm_unpacklo_epi64(
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v61, 231), 231), 232),
                    177),
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v62, 231), 231), 232),
                    177)),
                _mm_unpacklo_epi64(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v61, 232), 232), 232),
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v62, 232), 232), 232))));
      v57 += 16;
    }
    while ( v55 != v57 );
    v63 = _mm_max_epi16(v56, v58);
    v64 = _mm_max_epi16(_mm_shuffle_epi32(v63, 78), v63);
    v65 = _mm_max_epi16(_mm_shuffle_epi32(v64, 229), v64);
    v21 = _mm_cvtsi128_si32(_mm_max_epi16(_mm_srli_epi32(v65, 0x10u), v65));
    if ( v53 == v55 )
      goto LABEL_51;
  }
  else
  {
    v54 = 0;
  }
  v66 = v21;
  do
  {
    v21 = (unsigned __int16)priv->family_blues[v54 + 1];
    LOWORD(v21) = v21 - priv->family_blues[v54];
    if ( (__int16)v21 < (__int16)v66 )
      v21 = v66;
    v54 += 2LL;
    v66 = v21;
  }
  while ( v54 < num_family_blues );
LABEL_51:
  num_family_other_blues = priv->num_family_other_blues;
  if ( priv->num_family_other_blues )
  {
    v68 = ((num_family_other_blues - 1) >> 1) + 1;
    if ( v68 < 0x10 )
    {
      v69 = 0;
      goto LABEL_57;
    }
    v70 = v68 & 0xFFFFFFFFFFFFFFF0LL;
    v69 = 2 * (v68 & 0xFFFFFFFFFFFFFFF0LL);
    v71 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v21), 224), 0);
    v72 = 0;
    v73 = v71;
    do
    {
      v74 = _mm_loadu_si128((const __m128i *)&priv->family_other_blues[2 * v72]);
      v75 = _mm_loadu_si128((const __m128i *)&priv->family_other_blues[2 * v72 + 8]);
      v76 = _mm_loadu_si128((const __m128i *)(&priv->blue_shift + v72));
      v77 = _mm_loadu_si128((const __m128i *)&priv->snap_widths[2 * v72]);
      v71 = _mm_max_epi16(
              v71,
              _mm_sub_epi16(
                _mm_unpacklo_epi64(
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v74, 231), 231), 232),
                    177),
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v75, 231), 231), 232),
                    177)),
                _mm_unpacklo_epi64(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v74, 232), 232), 232),
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v75, 232), 232), 232))));
      v73 = _mm_max_epi16(
              v73,
              _mm_sub_epi16(
                _mm_unpacklo_epi64(
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v76, 231), 231), 232),
                    177),
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v77, 231), 231), 232),
                    177)),
                _mm_unpacklo_epi64(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v76, 232), 232), 232),
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v77, 232), 232), 232))));
      v72 += 16;
    }
    while ( v70 != v72 );
    v78 = _mm_max_epi16(v71, v73);
    v79 = _mm_max_epi16(_mm_shuffle_epi32(v78, 78), v78);
    v80 = _mm_max_epi16(_mm_shuffle_epi32(v79, 229), v79);
    v21 = _mm_cvtsi128_si32(_mm_max_epi16(_mm_srli_epi32(v80, 0x10u), v80));
    if ( v68 != v70 )
    {
LABEL_57:
      v81 = v21;
      do
      {
        v21 = (unsigned __int16)priv->family_other_blues[v69 + 1];
        LOWORD(v21) = v21 - priv->family_other_blues[v69];
        if ( (__int16)v21 < (__int16)v81 )
          v21 = v81;
        v69 += 2LL;
        v81 = v21;
      }
      while ( v69 < num_family_other_blues );
    }
  }
  blue_scale = FT_DivFix(1000, (__int16)v21);
  if ( priv->blue_scale <= blue_scale )
    blue_scale = priv->blue_scale;
  *((_QWORD *)v5 + 491) = blue_scale;
  *((_DWORD *)v5 + 984) = priv->blue_shift;
  *((_DWORD *)v5 + 986) = priv->blue_fuzz;
  *((_OWORD *)v5 + 25) = 0;
  *(_OWORD *)(v5 + 808) = 0;
  result = p_error[0];
LABEL_64:
  *aglobals = (PSH_Globals)v5;
  return result;
}


// Address: 0x280ece0 | Name: psh_globals_destroy
void __fastcall psh_globals_destroy(PSH_Globals globals)
{
  FT_MemoryRec_ *memory; // rdi

  if ( globals )
  {
    memory = globals->memory;
    globals->dimension[0].stdw.count = 0;
    globals->dimension[1].stdw.count = 0;
    globals->blues.normal_top.count = 0;
    globals->blues.normal_bottom.count = 0;
    globals->blues.family_top.count = 0;
    globals->blues.family_bottom.count = 0;
    ft_mem_free(memory, globals);
  }
}


// Address: 0x280ed30 | Name: psh_blues_set_zones
void __fastcall psh_blues_set_zones(
        PSH_Blues target,
        FT_UInt count,
        FT_Short *blues,
        FT_UInt count_others,
        FT_Short *other_blues,
        FT_Int fuzz,
        FT_Int family)
{
  PSH_Blue_TableRec *p_normal_bottom; // r10
  PSH_Blues p_family_top; // rax
  __int64 v9; // rbx
  char v10; // al
  FT_Int v11; // r15d
  FT_Short *v12; // rax
  char v13; // r13
  unsigned int v14; // edi
  PSH_Blue_TableRec *v15; // r11
  int v16; // r14d
  PSH_Blue_ZoneRec *zones; // rbx
  FT_Int *p_org_top; // rax
  char v19; // r9
  unsigned int v20; // ebp
  __int64 v21; // r10
  PSH_Blue_ZoneRec *v22; // rdi
  int v23; // r9d
  __int64 v24; // rbp
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  int org_delta; // eax
  unsigned int v28; // r11d
  char *v29; // rax
  __int64 v30; // r10
  __int64 v31; // rdi
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int64 v34; // rdi
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int64 v37; // rdi
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int64 v40; // rdi
  __int128 v41; // xmm0
  __int128 v42; // xmm2
  PSH_Blue_TableRec *v43; // rax
  PSH_Blue_ZoneRec *v44; // r10
  FT_Int *v45; // r13
  FT_Int v46; // r14d
  int v47; // r11d
  PSH_Blue_ZoneRec *v48; // rdi
  FT_Int *v49; // rsi
  char v50; // dl
  unsigned int v51; // eax
  __int64 v52; // rbp
  unsigned int v53; // r9d
  int v54; // r15d
  PSH_Blue_ZoneRec *v55; // rax
  int v56; // edx
  __int64 v57; // rbx
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  int v60; // eax
  unsigned int v61; // edx
  FT_Int *v62; // rsi
  __int64 v63; // rbp
  __int64 v64; // rax
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int64 v67; // rax
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int64 v70; // rax
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int64 v73; // rax
  __int128 v74; // xmm0
  __int128 v75; // xmm2
  int *v76; // rax
  unsigned int v77; // ecx
  int v78; // edx
  int v79; // esi
  PSH_Blue_ZoneRec *v80; // rax
  int v81; // ecx
  FT_Int org_ref; // edx
  int v83; // esi
  int v84; // eax
  int v85; // r8d
  unsigned int v86; // edx
  int *v87; // rsi
  int v88; // ebx
  FT_Int v89; // ebp
  int v90; // ebp
  __int64 v91; // r11
  FT_Int org_top; // eax
  __int64 v93; // r8
  int v94; // edx
  int *p_org_bottom; // rsi
  FT_Int v96; // edi
  FT_Int v97; // ecx
  int v98; // ebx
  int v99; // ebp
  int v100; // edi
  __int64 v101; // r10
  unsigned int v102; // [rsp+0h] [rbp-58h]
  __int64 v103; // [rsp+8h] [rbp-50h]
  PSH_Blue_TableRec *v104; // [rsp+10h] [rbp-48h]
  _DWORD *p_count; // [rsp+18h] [rbp-40h]
  unsigned int v107; // [rsp+24h] [rbp-34h]

  p_normal_bottom = &target->normal_bottom;
  if ( family )
    p_normal_bottom = &target->family_bottom;
  p_family_top = (PSH_Blues)&target->family_top;
  if ( !family )
    p_family_top = target;
  p_count = &p_family_top->normal_top.count;
  p_family_top->normal_top.count = 0;
  p_normal_bottom->count = 0;
  v102 = 0;
  LODWORD(v9) = 0;
  v104 = p_normal_bottom;
  if ( count >= 2 )
  {
    v10 = 0;
    v9 = 0;
    v102 = 0;
    while ( 1 )
    {
      v103 = v9;
      if ( (v10 & 1) != 0 )
      {
        v11 = *blues;
        v12 = blues + 1;
        v13 = 1;
        v14 = v102;
        v15 = (PSH_Blue_TableRec *)p_count;
      }
      else
      {
        v11 = blues[1];
        v13 = 0;
        v12 = blues;
        v14 = v9;
        v15 = p_normal_bottom;
      }
      v16 = *v12 - v11;
      zones = v15->zones;
      if ( v14 )
        break;
LABEL_30:
      zones->org_ref = v11;
      zones->org_delta = v16;
      if ( v13 )
      {
        ++v102;
        goto LABEL_32;
      }
      v9 = (unsigned int)(v103 + 1);
LABEL_34:
      blues += 2;
      count -= 2;
      v10 = 1;
      if ( count <= 1 )
        goto LABEL_35;
    }
    p_org_top = &v15[-1].zones[15].org_top;
    v19 = v14;
    v20 = v14;
    while ( v11 >= zones->org_ref )
    {
      if ( v11 == zones->org_ref )
      {
        org_delta = zones->org_delta;
        if ( v16 < 0 )
        {
          if ( v16 >= org_delta )
            goto LABEL_32;
        }
        else if ( v16 <= org_delta )
        {
LABEL_32:
          v9 = v103;
          goto LABEL_34;
        }
        zones->org_delta = v16;
        goto LABEL_32;
      }
      ++zones;
      v19 += 3;
      p_org_top += 12;
      if ( !--v20 )
        goto LABEL_30;
    }
    v21 = v20;
    v107 = v20 - 1;
    if ( (v20 & 3) != 0 )
    {
      v22 = &v15->zones[v14];
      v23 = -(v19 & 3);
      do
      {
        v24 = (unsigned int)(v21 - 3 + 2);
        v25 = *(_OWORD *)&zones[v24].org_ref;
        v26 = *(_OWORD *)&zones[v24].cur_ref;
        *(_OWORD *)&v22->cur_bottom = *(_OWORD *)&zones[v24].cur_bottom;
        *(_OWORD *)&v22->cur_ref = v26;
        *(_OWORD *)&v22->org_ref = v25;
        --v21;
        --v22;
        ++v23;
      }
      while ( v23 );
      if ( v107 < 3 )
        goto LABEL_29;
    }
    else if ( v107 < 3 )
    {
LABEL_29:
      p_normal_bottom = v104;
      goto LABEL_30;
    }
    v28 = v21 - 4;
    v29 = (char *)&p_org_top[12 * v21];
    v30 = v21 + 4294967293LL;
    do
    {
      v31 = (unsigned int)(v30 + 2);
      v32 = *(_OWORD *)&zones[v31].org_ref;
      v33 = *(_OWORD *)&zones[v31].cur_ref;
      *((_OWORD *)v29 + 5) = *(_OWORD *)&zones[v31].cur_bottom;
      *((_OWORD *)v29 + 4) = v33;
      *((_OWORD *)v29 + 3) = v32;
      v34 = (unsigned int)(v30 + 1);
      v35 = *(_OWORD *)&zones[v34].org_ref;
      v36 = *(_OWORD *)&zones[v34].cur_ref;
      *((_OWORD *)v29 + 2) = *(_OWORD *)&zones[v34].cur_bottom;
      *((_OWORD *)v29 + 1) = v36;
      *(_OWORD *)v29 = v35;
      v37 = (unsigned int)v30;
      v38 = *(_OWORD *)&zones[v37].org_ref;
      v39 = *(_OWORD *)&zones[v37].cur_ref;
      *((_OWORD *)v29 - 1) = *(_OWORD *)&zones[v37].cur_bottom;
      *((_OWORD *)v29 - 2) = v39;
      *((_OWORD *)v29 - 3) = v38;
      v40 = v28;
      v41 = *(_OWORD *)&zones[v40].org_ref;
      v42 = *(_OWORD *)&zones[v40].cur_bottom;
      *((_OWORD *)v29 - 5) = *(_OWORD *)&zones[v40].cur_ref;
      *((_OWORD *)v29 - 4) = v42;
      *((_OWORD *)v29 - 6) = v41;
      v28 -= 4;
      v29 -= 192;
      v30 -= 4;
    }
    while ( v28 != -4 );
    goto LABEL_29;
  }
LABEL_35:
  *p_count = v102;
  p_normal_bottom->count = v9;
  if ( count_others < 2 )
    goto LABEL_59;
  v43 = p_normal_bottom;
  v44 = p_normal_bottom->zones;
  v45 = &v43[-1].zones[15].org_top;
  do
  {
    v46 = other_blues[1];
    v47 = *other_blues - v46;
    v48 = v44;
    if ( !(_DWORD)v9 )
      goto LABEL_57;
    v49 = v45;
    v50 = v9;
    v48 = v44;
    v51 = v9;
    while ( 1 )
    {
      if ( v48->org_ref > v46 )
      {
        v52 = v51;
        v53 = v51 - 1;
        if ( (v51 & 3) != 0 )
        {
          v54 = v9;
          v55 = &v44[(unsigned int)v9];
          v56 = -(v50 & 3);
          do
          {
            v57 = (unsigned int)(v52 - 3 + 2);
            v58 = *(_OWORD *)&v48[v57].org_ref;
            v59 = *(_OWORD *)&v48[v57].cur_ref;
            *(_OWORD *)&v55->cur_bottom = *(_OWORD *)&v48[v57].cur_bottom;
            *(_OWORD *)&v55->cur_ref = v59;
            *(_OWORD *)&v55->org_ref = v58;
            --v52;
            --v55;
            ++v56;
          }
          while ( v56 );
          if ( v53 < 3 )
            goto LABEL_56;
        }
        else
        {
          v54 = v9;
          if ( v53 < 3 )
          {
LABEL_56:
            LODWORD(v9) = v54;
LABEL_57:
            v48->org_ref = v46;
            v48->org_delta = v47;
            LODWORD(v9) = v9 + 1;
            goto LABEL_58;
          }
        }
        v61 = v52 - 4;
        v62 = &v49[12 * v52];
        v63 = v52 + 4294967293LL;
        do
        {
          v64 = (unsigned int)(v63 + 2);
          v65 = *(_OWORD *)&v48[v64].org_ref;
          v66 = *(_OWORD *)&v48[v64].cur_ref;
          *((_OWORD *)v62 + 5) = *(_OWORD *)&v48[v64].cur_bottom;
          *((_OWORD *)v62 + 4) = v66;
          *((_OWORD *)v62 + 3) = v65;
          v67 = (unsigned int)(v63 + 1);
          v68 = *(_OWORD *)&v48[v67].org_ref;
          v69 = *(_OWORD *)&v48[v67].cur_ref;
          *((_OWORD *)v62 + 2) = *(_OWORD *)&v48[v67].cur_bottom;
          *((_OWORD *)v62 + 1) = v69;
          *(_OWORD *)v62 = v68;
          v70 = (unsigned int)v63;
          v71 = *(_OWORD *)&v48[v70].org_ref;
          v72 = *(_OWORD *)&v48[v70].cur_ref;
          *((_OWORD *)v62 - 1) = *(_OWORD *)&v48[v70].cur_bottom;
          *((_OWORD *)v62 - 2) = v72;
          *((_OWORD *)v62 - 3) = v71;
          v73 = v61;
          v74 = *(_OWORD *)&v48[v73].org_ref;
          v75 = *(_OWORD *)&v48[v73].cur_bottom;
          *((_OWORD *)v62 - 5) = *(_OWORD *)&v48[v73].cur_ref;
          *((_OWORD *)v62 - 4) = v75;
          *((_OWORD *)v62 - 6) = v74;
          v61 -= 4;
          v62 -= 48;
          v63 -= 4;
        }
        while ( v61 != -4 );
        goto LABEL_56;
      }
      if ( v48->org_ref == v46 )
        break;
      ++v48;
      v50 += 3;
      v49 += 12;
      if ( !--v51 )
        goto LABEL_57;
    }
    v60 = v48->org_delta;
    if ( v47 < 0 )
    {
      if ( v47 >= v60 )
        goto LABEL_58;
LABEL_38:
      v48->org_delta = v47;
      goto LABEL_58;
    }
    if ( v47 > v60 )
      goto LABEL_38;
LABEL_58:
    other_blues += 2;
    count_others -= 2;
  }
  while ( count_others > 1 );
LABEL_59:
  *p_count = v102;
  v104->count = v9;
  if ( v102 )
  {
    v76 = p_count + 2;
    v77 = v102;
    if ( v102 != 1 )
      goto LABEL_67;
    while ( 1 )
    {
      v78 = *v76;
      v79 = v76[1];
      while ( 1 )
      {
        v76[3] = v78;
        v76[2] = v78 + v79;
        --v77;
        v76 += 12;
        if ( v77 == 1 )
          break;
LABEL_67:
        if ( !v77 )
          goto LABEL_68;
        v78 = *v76;
        v79 = v76[12] - *v76;
        if ( v76[1] <= v79 )
          v79 = v76[1];
        else
          v76[1] = v79;
      }
    }
  }
LABEL_68:
  if ( (_DWORD)v9 )
  {
    v80 = v104->zones;
    v81 = v9;
    if ( (_DWORD)v9 != 1 )
      goto LABEL_76;
    while ( 1 )
    {
      org_ref = v80->org_ref;
      v83 = v80->org_delta;
      while ( 1 )
      {
        v80->org_top = org_ref;
        v80->org_bottom = org_ref + v83;
        --v81;
        ++v80;
        if ( v81 == 1 )
          break;
LABEL_76:
        if ( !v81 )
          goto LABEL_77;
        org_ref = v80->org_ref;
        v83 = v80->org_ref - v80[1].org_ref;
        if ( v80->org_delta >= v83 )
          v83 = v80->org_delta;
        else
          v80->org_delta = v83;
      }
    }
  }
LABEL_77:
  if ( v102 )
  {
    p_count[5] -= fuzz;
    v84 = p_count[4];
    if ( v102 == 1 )
    {
      v91 = (__int64)(p_count + 2);
    }
    else
    {
      v85 = v9;
      v86 = 1 - v102;
      v87 = p_count + 17;
      do
      {
        v88 = *v87;
        v89 = (*v87 - v84) / 2;
        if ( v89 >= fuzz )
        {
          *(v87 - 13) = fuzz + v84;
          *v87 = v88 - fuzz;
        }
        else
        {
          v90 = v84 + v89;
          *v87 = v90;
          *(v87 - 13) = v90;
        }
        v84 = *(v87 - 1);
        v87 += 12;
        ++v86;
      }
      while ( v86 );
      v91 = (__int64)&p_count[12 * v102 - 10];
      LODWORD(v9) = v85;
    }
    *(_DWORD *)(v91 + 8) = fuzz + v84;
  }
  if ( (_DWORD)v9 )
  {
    v104->zones[0].org_bottom -= fuzz;
    org_top = v104->zones[0].org_top;
    if ( (_DWORD)v9 == 1 )
    {
      v101 = (__int64)v104->zones;
    }
    else
    {
      v93 = (unsigned int)(v9 - 2);
      v94 = 1 - v9;
      p_org_bottom = &v104->zones[1].org_bottom;
      do
      {
        v96 = org_top;
        org_top = *(p_org_bottom - 1);
        v97 = (*p_org_bottom - v96) / 2;
        v98 = *p_org_bottom - fuzz;
        v99 = v97 + v96;
        v100 = fuzz + v96;
        if ( v97 < fuzz )
        {
          v98 = v99;
          v100 = v99;
        }
        *p_org_bottom = v98;
        *(p_org_bottom - 13) = v100;
        p_org_bottom += 12;
        ++v94;
      }
      while ( v94 );
      v101 = (__int64)&v104->zones[v93 + 1];
    }
    *(_DWORD *)(v101 + 8) = fuzz + org_top;
  }
}


