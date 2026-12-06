// Address: 0x2820830 | Name: ft_smooth_init
FT_Error __fastcall ft_smooth_init(FT_Renderer render)
{
  render->clazz->raster_class->raster_reset(
    render->raster,
    render->root.library->raster_pool,
    render->root.library->raster_pool_size);
  return 0;
}


// Address: 0x2820860 | Name: ft_smooth_render
FT_Error __fastcall ft_smooth_render(
        FT_Renderer render,
        FT_GlyphSlot slot,
        FT_Render_Mode mode,
        const FT_Vector *origin)
{
  if ( mode == FT_Render_Mode_::FT_RENDER_MODE_LIGHT )
    mode = FT_Render_Mode_::FT_RENDER_MODE_NORMAL;
  return ft_smooth_render_generic(render, slot, mode, origin, FT_Render_Mode_::FT_RENDER_MODE_NORMAL);
}


// Address: 0x2820870 | Name: ft_smooth_transform
FT_Error __fastcall ft_smooth_transform(
        FT_Renderer render,
        FT_GlyphSlot slot,
        const FT_Matrix *matrix,
        const FT_Vector *delta)
{
  FT_Error v4; // ebp

  v4 = 6;
  if ( slot->format == render->glyph_format )
  {
    if ( matrix )
      FT_Outline_Transform(&slot->outline, matrix);
    v4 = 0;
    if ( delta )
      FT_Outline_Translate(&slot->outline, delta->x, delta->y);
  }
  return v4;
}


// Address: 0x28208d0 | Name: ft_smooth_get_cbox
void __fastcall ft_smooth_get_cbox(FT_Renderer render, FT_GlyphSlot slot, FT_BBox *cbox)
{
  *(_OWORD *)&cbox->xMax = 0;
  *(_OWORD *)&cbox->xMin = 0;
  if ( slot->format == render->glyph_format )
    FT_Outline_Get_CBox(&slot->outline, cbox);
}


// Address: 0x2820900 | Name: ft_smooth_set_mode
FT_Error __fastcall ft_smooth_set_mode(FT_Renderer render, FT_ULong mode_tag, FT_Pointer data)
{
  return render->clazz->raster_class->raster_set_mode(render->raster, mode_tag, data);
}


// Address: 0x2820920 | Name: ft_smooth_render_lcd
FT_Error __fastcall ft_smooth_render_lcd(
        FT_Renderer render,
        FT_GlyphSlot slot,
        FT_Render_Mode mode,
        const FT_Vector *origin)
{
  FT_Error result; // eax

  result = ft_smooth_render_generic(render, slot, mode, origin, FT_Render_Mode_::FT_RENDER_MODE_LCD);
  if ( !result )
    slot->bitmap.pixel_mode = 5;
  return result;
}


// Address: 0x2820940 | Name: ft_smooth_render_lcd_v
FT_Error __fastcall ft_smooth_render_lcd_v(
        FT_Renderer render,
        FT_GlyphSlot slot,
        FT_Render_Mode mode,
        const FT_Vector *origin)
{
  FT_Error result; // eax

  result = ft_smooth_render_generic(render, slot, mode, origin, FT_Render_Mode_::FT_RENDER_MODE_LCD_V);
  if ( !result )
    slot->bitmap.pixel_mode = 6;
  return result;
}


// Address: 0x28219f0 | Name: ft_smooth_render_generic
FT_Error __fastcall ft_smooth_render_generic(
        FT_Renderer render,
        FT_GlyphSlot slot,
        FT_Render_Mode mode,
        const FT_Vector *origin,
        FT_Render_Mode required_mode)
{
  FT_Vector v6; // xmm0
  __m128i si128; // xmm1
  __int64 v8; // r8
  __int64 v9; // r15
  FT_Pos v10; // rcx
  unsigned __int64 v11; // rbx
  __m128i v12; // xmm0
  FT_Pos v13; // rdx
  __m128i v14; // xmm1
  __int64 v15; // r12
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // xmm0_8
  __int64 v18; // r9
  FT_Pos v19; // r8
  FT_Pos v20; // rbx
  __int64 v21; // r15
  __int64 v22; // r12
  __int64 v23; // rbp
  __int64 lcd_extra; // rcx
  _QWORD *p_library; // rbx
  unsigned __int64 v26; // rdx
  FT_Outline_0 *v27; // r15
  char v28; // r13
  _QWORD *v30; // r12
  unsigned __int64 v31; // rax
  __int16 v32; // r8
  unsigned __int64 v33; // rcx
  FT_Render_Mode v34; // r9d
  _QWORD *v35; // rsi
  unsigned __int64 v36; // rbp
  char v37; // di
  unsigned __int64 *v38; // rsi
  __int64 v39; // rdi
  __int64 v40; // rdi
  unsigned __int64 v41; // rdi
  _QWORD *v42; // rsi
  __int64 v43; // rsi
  __int64 v44; // rsi
  __int64 v45; // rsi
  FT_Error v46; // r8d
  unsigned __int64 v47; // rbp
  __int16 v48; // r9
  unsigned __int64 v49; // r11
  __int64 v50; // rsi
  __int64 *v51; // rax
  __int64 *v52; // rdi
  __int64 v53; // rcx
  __int64 *v54; // rax
  unsigned __int64 v55; // r9
  __int64 v56; // rcx
  char v57; // bp
  FT_Pos v58; // rcx
  FT_Pos v59; // rax
  void (__fastcall *v60)(_QWORD *, __int64, _QWORD, FT_Pos); // rbp
  FT_Error p_error; // [rsp+8h] [rbp-100h] BYREF
  FT_Render_Mode v62; // [rsp+Ch] [rbp-FCh]
  FT_Pos yOffset; // [rsp+10h] [rbp-F8h]
  FT_Memory memory; // [rsp+18h] [rbp-F0h]
  FT_Pos xOffset[2]; // [rsp+20h] [rbp-E8h] BYREF
  FT_Outline_0 *p_outline; // [rsp+38h] [rbp-D0h]
  FT_GlyphSlot v67; // [rsp+40h] [rbp-C8h]
  _QWORD *v68; // [rsp+48h] [rbp-C0h]
  __int64 v69; // [rsp+50h] [rbp-B8h]
  FT_BBox acbox; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v71[2]; // [rsp+78h] [rbp-90h] BYREF
  int v72; // [rsp+88h] [rbp-80h]

  if ( slot->format != render->glyph_format )
    return 6;
  if ( mode != required_mode )
    return 19;
  memory = render->root.memory;
  v62 = mode;
  v67 = slot;
  if ( origin )
    v6 = *origin;
  else
    v6 = 0;
  *(FT_Vector *)xOffset = v6;
  p_outline = &slot->outline;
  FT_Outline_Get_CBox(&slot->outline, &acbox);
  si128 = _mm_load_si128((const __m128i *)xOffset);
  v8 = si128.m128i_i64[0];
  v9 = si128.m128i_i64[0] + acbox.xMin;
  v10 = (si128.m128i_i64[0] + acbox.xMin) & 0xFFFFFFFFFFFFFFC0LL;
  v11 = _mm_shuffle_epi32(si128, 78).m128i_u64[0];
  v12 = _mm_add_epi64(_mm_add_epi64(_mm_loadu_si128((const __m128i *)&acbox.xMax), si128), (__m128i)xmmword_3E53D0);
  v13 = (v11 + acbox.yMin) & 0xFFFFFFFFFFFFFFC0LL;
  v14 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E5E50), v12);
  v15 = _mm_shuffle_epi32(v12, 78).m128i_u64[0];
  v16 = (unsigned __int64)(v14.m128i_i64[0] - v10) >> 6;
  v17 = _mm_shuffle_epi32(v14, 78).m128i_u64[0];
  acbox.xMin = v10;
  acbox.yMin = v13;
  *(__m128i *)&acbox.xMax = v14;
  if ( v62 == FT_Render_Mode_::FT_RENDER_MODE_LCD )
  {
    v18 = 3 * v16;
    v16 = (v16 + 2 * v16 + 3) & 0x1FFFFFFFFFFFFFFCLL;
  }
  else
  {
    v18 = (unsigned __int64)(v14.m128i_i64[0] - v10) >> 6;
  }
  v19 = v8 - v10;
  v20 = v11 - v13;
  v21 = v9 >> 6;
  v22 = v15 >> 6;
  v23 = 3 * ((v17 - v13) >> 6);
  if ( v62 != FT_Render_Mode_::FT_RENDER_MODE_LCD_V )
    v23 = (v17 - v13) >> 6;
  if ( v67->library->lcd_filter_func )
  {
    lcd_extra = v67->library->lcd_extra;
    if ( v62 == FT_Render_Mode_::FT_RENDER_MODE_LCD )
    {
      v19 += (int)lcd_extra >> 1 << 6;
      v21 -= (int)lcd_extra >> 1;
      v16 = (v18 + 3 * lcd_extra + 3) & 0xFFFFFFFFFFFFFFFCLL;
      v18 += 3 * lcd_extra;
    }
    if ( v62 == FT_Render_Mode_::FT_RENDER_MODE_LCD_V )
    {
      v20 += (int)lcd_extra >> 1 << 6;
      v22 += (int)lcd_extra >> 1;
      v23 += 3 * (int)lcd_extra;
    }
    else
    {
      v23 = (v17 - v13) >> 6;
    }
  }
  if ( ((v21 + 0x80000000LL) | (unsigned __int64)(v22 + 0x80000000LL)) >> 32 )
    return 23;
  if ( v23 > 0x7FFF || v18 >= 0x8000 )
    return 98;
  v69 = v18;
  yOffset = v20;
  xOffset[0] = v19;
  p_library = &v67->library;
  if ( (v67->internal->flags & 1) != 0 )
  {
    ft_mem_free(memory, v67->bitmap.buffer);
    p_library[21] = 0;
    *(_DWORD *)(p_library[37] + 8LL) &= ~1u;
  }
  p_library[21] = ft_mem_alloc(memory, v16 * v23, &p_error);
  if ( !p_error )
  {
    v68 = p_library + 19;
    *(_DWORD *)(p_library[37] + 8LL) |= 1u;
    *((_DWORD *)p_library + 36) = 1651078259;
    *((_DWORD *)p_library + 48) = v21;
    *((_DWORD *)p_library + 49) = v22;
    *((_BYTE *)p_library + 178) = 2;
    *((_WORD *)p_library + 88) = 256;
    *((_DWORD *)p_library + 39) = v69;
    *((_DWORD *)p_library + 38) = v23;
    *((_DWORD *)p_library + 40) = v16;
    v26 = yOffset;
    if ( yOffset | xOffset[0] )
    {
      v27 = p_outline;
      FT_Outline_Translate(p_outline, xOffset[0], yOffset);
      v28 = 1;
    }
    else
    {
      v28 = 0;
      v27 = p_outline;
    }
    v30 = v68;
    v71[0] = v68;
    v71[1] = v27;
    v72 = 1;
    v31 = p_library[26];
    v32 = *((_WORD *)p_library + 101);
    v33 = v31 + 16LL * v32;
    v34 = v62;
    if ( v62 == FT_Render_Mode_::FT_RENDER_MODE_LCD && v32 > 0 )
    {
      v35 = (_QWORD *)(v31 + 16);
      if ( v33 > v31 + 16 )
        v35 = (_QWORD *)(v31 + 16LL * *((__int16 *)p_library + 101));
      v36 = (unsigned __int64)v35 + ~v31;
      v37 = ((unsigned int)((_DWORD)v35 + ~(_DWORD)v31) >> 4) + 1;
      v38 = (unsigned __int64 *)p_library[26];
      v39 = v37 & 7;
      if ( v39 )
      {
        v40 = -v39;
        v38 = (unsigned __int64 *)p_library[26];
        do
        {
          v26 = 3 * *v38;
          *v38 = v26;
          v38 += 2;
          ++v40;
        }
        while ( v40 );
      }
      if ( v36 >= 0x70 )
      {
        do
        {
          v41 = v38[2];
          *v38 *= 3LL;
          v38[2] = 3 * v41;
          v38[4] *= 3LL;
          v38[6] *= 3LL;
          v38[8] *= 3LL;
          v38[10] *= 3LL;
          v38[12] *= 3LL;
          v26 = 3 * v38[14];
          v38[14] = v26;
          v38 += 16;
        }
        while ( (unsigned __int64)v38 < v33 );
      }
    }
    if ( v34 == FT_Render_Mode_::FT_RENDER_MODE_LCD_V && v32 > 0 )
    {
      v42 = (_QWORD *)(v31 + 16);
      if ( v33 > v31 + 16 )
        v42 = (_QWORD *)(v31 + 16LL * v32);
      v26 = (unsigned __int64)v42 + ~v31;
      v43 = ((unsigned __int8)((unsigned int)((_DWORD)v42 + ~(_DWORD)v31) >> 4) + 1) & 7;
      if ( v43 )
      {
        v44 = -v43;
        do
        {
          *(_QWORD *)(v31 + 8) *= 3LL;
          v31 += 16LL;
          ++v44;
        }
        while ( v44 );
      }
      if ( v26 >= 0x70 )
      {
        do
        {
          v45 = *(_QWORD *)(v31 + 24);
          *(_QWORD *)(v31 + 8) *= 3LL;
          *(_QWORD *)(v31 + 24) = 3 * v45;
          *(_QWORD *)(v31 + 40) *= 3LL;
          *(_QWORD *)(v31 + 56) *= 3LL;
          *(_QWORD *)(v31 + 72) *= 3LL;
          *(_QWORD *)(v31 + 88) *= 3LL;
          *(_QWORD *)(v31 + 104) *= 3LL;
          v26 = 3LL * *(_QWORD *)(v31 + 120);
          *(_QWORD *)(v31 + 120) = v26;
          v31 += 128LL;
        }
        while ( v31 < v33 );
      }
    }
    v46 = ((__int64 (__fastcall *)(FT_Raster, _QWORD *, unsigned __int64, unsigned __int64))render->raster_render)(
            render->raster,
            v71,
            v26,
            v33);
    p_error = v46;
    v47 = p_library[26];
    v48 = *((_WORD *)p_library + 101);
    v49 = v47 + 16LL * v48;
    v50 = (unsigned int)v62;
    if ( v62 == FT_Render_Mode_::FT_RENDER_MODE_LCD && v48 > 0 )
    {
      v51 = (__int64 *)(v47 + 16);
      if ( v49 > v47 + 16 )
        v51 = (__int64 *)(v47 + 16LL * *((__int16 *)p_library + 101));
      v52 = (__int64 *)p_library[26];
      if ( (((unsigned __int8)((unsigned int)((_DWORD)v51 + ~(_DWORD)v47) >> 4) + 1) & 3) != 0 )
      {
        v53 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v51 + ~(_DWORD)v47) >> 4) + 1) & 3);
        v52 = (__int64 *)p_library[26];
        do
        {
          *v52 /= 3;
          v52 += 2;
          ++v53;
        }
        while ( v53 );
      }
      v50 = (unsigned int)v62;
      if ( (unsigned __int64)v51 + ~v47 >= 0x30 )
      {
        do
        {
          *v52 /= 3;
          v52[2] /= 3;
          v52[4] /= 3;
          v52[6] /= 3;
          v52 += 8;
        }
        while ( (unsigned __int64)v52 < v49 );
      }
    }
    if ( (_DWORD)v50 == 4 && v48 > 0 )
    {
      v54 = (__int64 *)(v47 + 16);
      if ( v49 > v47 + 16 )
        v54 = (__int64 *)(v47 + 16LL * v48);
      v55 = (unsigned __int64)v54 + ~v47;
      if ( (((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v47) >> 4) + 1) & 3) != 0 )
      {
        v56 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v47) >> 4) + 1) & 3);
        do
        {
          *(__int64 *)(v47 + 8) /= 3;
          v47 += 16LL;
          ++v56;
        }
        while ( v56 );
      }
      if ( v55 >= 0x30 )
      {
        do
        {
          *(__int64 *)(v47 + 8) /= 3;
          *(__int64 *)(v47 + 24) /= 3;
          *(__int64 *)(v47 + 40) /= 3;
          *(__int64 *)(v47 + 56) /= 3;
          v47 += 64LL;
        }
        while ( v47 < v49 );
      }
    }
    v57 = 1;
    v58 = xOffset[0];
    v59 = yOffset;
    if ( !v46 )
    {
      v60 = *(void (__fastcall **)(_QWORD *, __int64, _QWORD, FT_Pos))(*p_library + 376LL);
      if ( v60 )
      {
        v60(v30, v50, *p_library, xOffset[0]);
        v59 = yOffset;
        v58 = xOffset[0];
      }
      p_error = 0;
      v57 = 0;
    }
    if ( v28 )
      FT_Outline_Translate(v27, -v58, -v59);
    if ( v57 )
    {
      ft_mem_free(memory, (const void *)p_library[21]);
      p_library[21] = 0;
      *(_DWORD *)(p_library[37] + 8LL) &= ~1u;
    }
  }
  return p_error;
}


