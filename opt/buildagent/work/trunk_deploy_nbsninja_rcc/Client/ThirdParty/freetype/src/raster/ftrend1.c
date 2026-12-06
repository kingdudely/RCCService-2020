// Address: 0x28114c0 | Name: ft_raster1_init
FT_Error __fastcall ft_raster1_init(FT_Renderer render)
{
  render->clazz->raster_class->raster_reset(
    render->raster,
    render->root.library->raster_pool,
    render->root.library->raster_pool_size);
  return 0;
}


// Address: 0x28114f0 | Name: ft_raster1_render
FT_Error __fastcall ft_raster1_render(
        FT_Renderer render,
        FT_GlyphSlot slot,
        FT_Render_Mode mode,
        const FT_Vector *origin)
{
  FT_Error result; // eax
  FT_Outline *p_outline; // rbp
  unsigned __int64 v8; // r12
  FT_Pos v9; // r13
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r15
  FT_MemoryRec_ *memory; // rdi
  unsigned __int8 *buffer; // rsi
  FT_Long v15; // rcx
  FT_Outline_0 *v16; // rbp
  FT_Error p_error; // [rsp+Ch] [rbp-CCh] BYREF
  FT_Memory v18; // [rsp+10h] [rbp-C8h]
  unsigned __int64 v19; // [rsp+18h] [rbp-C0h]
  FT_Outline_0 *v20; // [rsp+20h] [rbp-B8h]
  FT_BBox acbox; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD v22[2]; // [rsp+48h] [rbp-90h] BYREF
  int v23; // [rsp+58h] [rbp-80h]

  if ( slot->format != render->glyph_format )
    goto LABEL_10;
  result = 19;
  if ( mode != FT_Render_Mode_::FT_RENDER_MODE_MONO )
    return result;
  p_outline = &slot->outline;
  if ( origin )
    FT_Outline_Translate(p_outline, origin->x, origin->y);
  v20 = &slot->outline;
  FT_Outline_Get_CBox(p_outline, &acbox);
  v8 = (acbox.xMin + 32) & 0xFFFFFFFFFFFFFFC0LL;
  v9 = (acbox.yMin + 32) & 0xFFFFFFFFFFFFFFC0LL;
  v10 = (acbox.yMax + 32) & 0xFFFFFFFFFFFFFFC0LL;
  v11 = (((acbox.xMax + 32) & 0x3FFFFFFFC0LL) - v8) >> 6;
  if ( !(_DWORD)v11 )
  {
    v8 = acbox.xMin & 0xFFFFFFFFFFFFFFC0LL;
    LODWORD(v11) = (((acbox.xMax + 63) & 0x3FFFFFFFC0LL) - (acbox.xMin & 0xFFFFFFFFFFFFFFC0LL)) >> 6;
  }
  v12 = (v10 - v9) >> 6;
  if ( !(_DWORD)v12 )
  {
    v12 = (((acbox.yMax + 63) & 0xFFFFFFFFFFFFFFC0LL) - (acbox.yMin & 0xFFFFFFFFFFFFFFC0LL)) >> 6;
    v9 = acbox.yMin & 0xFFFFFFFFFFFFFFC0LL;
    v10 = (acbox.yMax + 63) & 0xFFFFFFFFFFFFFFC0LL;
  }
  if ( ((unsigned int)v11 | (unsigned int)v12) < 0x10000 )
  {
    v19 = v10;
    memory = render->root.memory;
    if ( (slot->internal->flags & 1) != 0 )
    {
      buffer = slot->bitmap.buffer;
      v18 = render->root.memory;
      ft_mem_free(memory, buffer);
      memory = v18;
      slot->bitmap.buffer = 0;
      slot->internal->flags &= ~1u;
    }
    v15 = ((unsigned int)(v11 + 15) >> 3) & 0xFFFFFFFE;
    slot->bitmap.pixel_mode = 1;
    slot->bitmap.width = v11;
    slot->bitmap.rows = v12;
    slot->bitmap.pitch = v15;
    slot->bitmap.buffer = (unsigned __int8 *)ft_mem_realloc(memory, (unsigned int)v12, 0, v15, 0, &p_error);
    result = p_error;
    if ( !p_error )
    {
      slot->internal->flags |= 1u;
      v16 = v20;
      FT_Outline_Translate(v20, -(__int64)v8, -v9);
      v22[0] = &slot->bitmap;
      v22[1] = v16;
      v23 = 0;
      p_error = render->raster_render(render->raster, (const FT_Raster_Params *)v22);
      FT_Outline_Translate(v16, v8, v9);
      result = p_error;
      if ( !p_error )
      {
        slot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP;
        slot->bitmap_left = v8 >> 6;
        slot->bitmap_top = v19 >> 6;
        return 0;
      }
    }
  }
  else
  {
LABEL_10:
    p_error = 6;
    return 6;
  }
  return result;
}


// Address: 0x2811730 | Name: ft_raster1_transform
FT_Error __fastcall ft_raster1_transform(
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


// Address: 0x2811790 | Name: ft_raster1_get_cbox
void __fastcall ft_raster1_get_cbox(FT_Renderer render, FT_GlyphSlot slot, FT_BBox *cbox)
{
  *(_OWORD *)&cbox->xMax = 0;
  *(_OWORD *)&cbox->xMin = 0;
  if ( slot->format == render->glyph_format )
    FT_Outline_Get_CBox(&slot->outline, cbox);
}


// Address: 0x28117c0 | Name: ft_raster1_set_mode
FT_Error __fastcall ft_raster1_set_mode(FT_Renderer render, FT_ULong mode_tag, FT_Pointer data)
{
  return render->clazz->raster_class->raster_set_mode(render->raster, mode_tag, data);
}


