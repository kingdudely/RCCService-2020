// Address: 0x26d4240 | Name: hb_font_funcs_create
hb_font_funcs_t_0 *__cdecl hb_font_funcs_create()
{
  hb_font_funcs_t_0 *result; // rax

  result = (hb_font_funcs_t_0 *)calloc(1u, 0x1A8u);
  if ( !result )
    return (hb_font_funcs_t_0 *)&_hb_font_funcs_parent;
  result->header.ref_count.ref_count.v = 1;
  result->header.user_data.lock.m = 0;
  *(_OWORD *)&result->header.user_data.items.items.static_array[1].data = 0;
  *(_OWORD *)&result->header.user_data.items.items.static_array[0].destroy = 0;
  *(_OWORD *)&result->header.user_data.items.items.static_array[0].key = 0;
  *(_OWORD *)&result->header.user_data.items.items.len = 0;
  result->get = _hb_font_funcs_parent.get;
  return result;
}


// Address: 0x26d42f0 | Name: hb_font_funcs_get_empty
hb_font_funcs_t_0 *__cdecl hb_font_funcs_get_empty()
{
  return (hb_font_funcs_t_0 *)&_hb_font_funcs_parent;
}


// Address: 0x26d4320 | Name: hb_font_funcs_destroy
void __fastcall hb_font_funcs_destroy(hb_font_funcs_t_0 *ffuncs)
{
  hb_lockable_set_t<hb_user_data_array_t::hb_user_data_item_t,hb_mutex_t> *p_items; // r14
  unsigned int len; // eax
  __int64 v4; // rax
  hb_user_data_array_t::hb_user_data_item_t *array; // rcx
  void *data; // rdi
  void (__fastcall *destroy)(void *); // rcx
  hb_font_funcs_t_0 *v8; // rdi
  hb_font_funcs_t_0 *v9; // rdi
  hb_destroy_func_t font_h_extents; // rax
  hb_destroy_func_t font_v_extents; // rax
  hb_destroy_func_t nominal_glyph; // rax
  hb_destroy_func_t variation_glyph; // rax
  hb_destroy_func_t glyph_h_advance; // rax
  hb_destroy_func_t glyph_v_advance; // rax
  hb_destroy_func_t glyph_h_origin; // rax
  hb_destroy_func_t glyph_v_origin; // rax
  hb_destroy_func_t glyph_h_kerning; // rax
  hb_destroy_func_t glyph_v_kerning; // rax
  hb_destroy_func_t glyph_extents; // rax
  hb_destroy_func_t glyph_contour_point; // rax
  hb_destroy_func_t glyph_name; // rax
  hb_destroy_func_t glyph_from_name; // rax

  if ( ffuncs
    && ffuncs->header.ref_count.ref_count.v != -1
    && !_InterlockedSub(&ffuncs->header.ref_count.ref_count.v, 1u) )
  {
    ffuncs->header.ref_count.ref_count.v = -57005;
    p_items = &ffuncs->header.user_data.items;
    len = ffuncs->header.user_data.items.items.len;
    if ( len )
    {
      while ( ffuncs->header.user_data.lock.m )
        ;
      ++ffuncs->header.user_data.lock.m;
      do
      {
        v4 = len - 1;
        array = ffuncs->header.user_data.items.items.array;
        data = array[v4].data;
        destroy = array[v4].destroy;
        ffuncs->header.user_data.items.items.len = v4;
        --ffuncs->header.user_data.lock.m;
        if ( destroy )
          destroy(data);
        while ( ffuncs->header.user_data.lock.m )
          ;
        ++ffuncs->header.user_data.lock.m;
        len = ffuncs->header.user_data.items.items.len;
      }
      while ( len );
      v8 = (hb_font_funcs_t_0 *)ffuncs->header.user_data.items.items.array;
      if ( v8 != (hb_font_funcs_t_0 *)ffuncs->header.user_data.items.items.static_array )
        free(v8);
      *(_OWORD *)&p_items->items.len = 0;
      --ffuncs->header.user_data.lock.m;
    }
    else
    {
      v9 = (hb_font_funcs_t_0 *)ffuncs->header.user_data.items.items.array;
      if ( v9 != (hb_font_funcs_t_0 *)ffuncs->header.user_data.items.items.static_array )
        free(v9);
      *(_OWORD *)&p_items->items.len = 0;
    }
    font_h_extents = ffuncs->destroy.font_h_extents;
    if ( font_h_extents )
      font_h_extents(ffuncs->user_data.font_h_extents);
    font_v_extents = ffuncs->destroy.font_v_extents;
    if ( font_v_extents )
      font_v_extents(ffuncs->user_data.font_v_extents);
    nominal_glyph = ffuncs->destroy.nominal_glyph;
    if ( nominal_glyph )
      nominal_glyph(ffuncs->user_data.nominal_glyph);
    variation_glyph = ffuncs->destroy.variation_glyph;
    if ( variation_glyph )
      variation_glyph(ffuncs->user_data.variation_glyph);
    glyph_h_advance = ffuncs->destroy.glyph_h_advance;
    if ( glyph_h_advance )
      glyph_h_advance(ffuncs->user_data.glyph_h_advance);
    glyph_v_advance = ffuncs->destroy.glyph_v_advance;
    if ( glyph_v_advance )
      glyph_v_advance(ffuncs->user_data.glyph_v_advance);
    glyph_h_origin = ffuncs->destroy.glyph_h_origin;
    if ( glyph_h_origin )
      glyph_h_origin(ffuncs->user_data.glyph_h_origin);
    glyph_v_origin = ffuncs->destroy.glyph_v_origin;
    if ( glyph_v_origin )
      glyph_v_origin(ffuncs->user_data.glyph_v_origin);
    glyph_h_kerning = ffuncs->destroy.glyph_h_kerning;
    if ( glyph_h_kerning )
      glyph_h_kerning(ffuncs->user_data.glyph_h_kerning);
    glyph_v_kerning = ffuncs->destroy.glyph_v_kerning;
    if ( glyph_v_kerning )
      glyph_v_kerning(ffuncs->user_data.glyph_v_kerning);
    glyph_extents = ffuncs->destroy.glyph_extents;
    if ( glyph_extents )
      glyph_extents(ffuncs->user_data.glyph_extents);
    glyph_contour_point = ffuncs->destroy.glyph_contour_point;
    if ( glyph_contour_point )
      glyph_contour_point(ffuncs->user_data.glyph_contour_point);
    glyph_name = ffuncs->destroy.glyph_name;
    if ( glyph_name )
      glyph_name(ffuncs->user_data.glyph_name);
    glyph_from_name = ffuncs->destroy.glyph_from_name;
    if ( glyph_from_name )
      glyph_from_name(ffuncs->user_data.glyph_from_name);
    free(ffuncs);
  }
}


// Address: 0x26d4520 | Name: hb_font_funcs_set_user_data
hb_bool_t __fastcall hb_font_funcs_set_user_data(
        hb_font_funcs_t_0 *ffuncs,
        hb_user_data_key_t *key,
        void *data,
        hb_destroy_func_t destroy,
        hb_bool_t replace)
{
  hb_bool_t result; // eax

  result = 0;
  if ( ffuncs )
  {
    if ( ffuncs->header.ref_count.ref_count.v != -1 )
      return hb_user_data_array_t::set(&ffuncs->header.user_data, key, data, destroy, replace);
  }
  return result;
}


// Address: 0x26d4570 | Name: hb_font_funcs_is_immutable
hb_bool_t __fastcall hb_font_funcs_is_immutable(hb_font_funcs_t_0 *ffuncs)
{
  return ffuncs->immutable;
}


// Address: 0x26d4580 | Name: hb_font_funcs_set_font_h_extents_func
void __fastcall hb_font_funcs_set_font_h_extents_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_font_h_extents_func_t func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t font_h_extents; // rax
  void (*v6)(void *); // r12

  if ( ffuncs->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_get_font_h_extents_func_t))destroy)(user_data, func);
  }
  else
  {
    font_h_extents = ffuncs->destroy.font_h_extents;
    if ( font_h_extents )
    {
      v6 = destroy;
      font_h_extents(ffuncs->user_data.font_h_extents);
      destroy = v6;
    }
    if ( func )
    {
      ffuncs->get.f.font_h_extents = func;
      ffuncs->user_data.font_h_extents = user_data;
      ffuncs->destroy.font_h_extents = destroy;
    }
    else
    {
      ffuncs->get.f.font_h_extents = hb_font_get_font_h_extents_parent;
      ffuncs->user_data.font_h_extents = 0;
      ffuncs->destroy.font_h_extents = 0;
    }
  }
}


// Address: 0x26d4610 | Name: _ZL33hb_font_get_font_h_extents_parentP9hb_font_tPvP17hb_font_extents_tS1_
hb_bool_t __fastcall hb_font_get_font_h_extents_parent(
        hb_font_t *font,
        void *font_data,
        hb_font_extents_t *metrics,
        void *user_data)
{
  hb_font_t *parent; // rdi
  hb_bool_t v7; // ecx
  hb_font_t *v8; // rax
  __int64 y_scale; // rsi
  __int64 v10; // rdi
  __int64 v11; // rax
  hb_position_t *p_line_gap; // rbx
  __int64 line_gap; // rax

  parent = font->parent;
  *(_OWORD *)&metrics->reserved4 = 0;
  *(_OWORD *)&metrics->reserved8 = 0;
  *(_OWORD *)&metrics->ascender = 0;
  v7 = parent->klass->get.f.font_h_extents(parent, parent->user_data, metrics, parent->klass->user_data.font_h_extents);
  if ( v7 )
  {
    v8 = font->parent;
    if ( v8 && (y_scale = v8->y_scale, v10 = font->y_scale, (_DWORD)y_scale != (_DWORD)v10) )
    {
      metrics->ascender = v10 * metrics->ascender / y_scale;
      metrics->descender = v10 * metrics->descender / y_scale;
      line_gap = metrics->line_gap;
      p_line_gap = &metrics->line_gap;
      v11 = v10 * line_gap / y_scale;
    }
    else
    {
      LODWORD(v11) = metrics->line_gap;
      p_line_gap = &metrics->line_gap;
    }
    *p_line_gap = v11;
  }
  return v7;
}


// Address: 0x26d46b0 | Name: hb_font_funcs_set_font_v_extents_func
void __fastcall hb_font_funcs_set_font_v_extents_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_font_v_extents_func_t func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t font_v_extents; // rax
  void (*v6)(void *); // r12

  if ( ffuncs->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_get_font_v_extents_func_t))destroy)(user_data, func);
  }
  else
  {
    font_v_extents = ffuncs->destroy.font_v_extents;
    if ( font_v_extents )
    {
      v6 = destroy;
      font_v_extents(ffuncs->user_data.font_v_extents);
      destroy = v6;
    }
    if ( func )
    {
      ffuncs->get.f.font_v_extents = func;
      ffuncs->user_data.font_v_extents = user_data;
      ffuncs->destroy.font_v_extents = destroy;
    }
    else
    {
      ffuncs->get.f.font_v_extents = hb_font_get_font_v_extents_parent;
      ffuncs->user_data.font_v_extents = 0;
      ffuncs->destroy.font_v_extents = 0;
    }
  }
}


// Address: 0x26d4740 | Name: _ZL33hb_font_get_font_v_extents_parentP9hb_font_tPvP17hb_font_extents_tS1_
hb_bool_t __fastcall hb_font_get_font_v_extents_parent(
        hb_font_t *font,
        void *font_data,
        hb_font_extents_t *metrics,
        void *user_data)
{
  hb_font_t *parent; // rdi
  hb_bool_t v7; // ecx
  hb_font_t *v8; // rax
  __int64 x_scale; // rsi
  __int64 v10; // rdi
  __int64 v11; // rax
  hb_position_t *p_line_gap; // rbx
  __int64 line_gap; // rax

  parent = font->parent;
  *(_OWORD *)&metrics->reserved4 = 0;
  *(_OWORD *)&metrics->reserved8 = 0;
  *(_OWORD *)&metrics->ascender = 0;
  v7 = parent->klass->get.f.font_v_extents(parent, parent->user_data, metrics, parent->klass->user_data.font_v_extents);
  if ( v7 )
  {
    v8 = font->parent;
    if ( v8 && (x_scale = v8->x_scale, v10 = font->x_scale, (_DWORD)x_scale != (_DWORD)v10) )
    {
      metrics->ascender = v10 * metrics->ascender / x_scale;
      metrics->descender = v10 * metrics->descender / x_scale;
      line_gap = metrics->line_gap;
      p_line_gap = &metrics->line_gap;
      v11 = v10 * line_gap / x_scale;
    }
    else
    {
      LODWORD(v11) = metrics->line_gap;
      p_line_gap = &metrics->line_gap;
    }
    *p_line_gap = v11;
  }
  return v7;
}


// Address: 0x26d47e0 | Name: hb_font_funcs_set_nominal_glyph_func
void __fastcall hb_font_funcs_set_nominal_glyph_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_nominal_glyph_func_t_0 func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t nominal_glyph; // rax
  void (*v6)(void *); // r12

  if ( ffuncs->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_get_nominal_glyph_func_t_0))destroy)(user_data, func);
  }
  else
  {
    nominal_glyph = ffuncs->destroy.nominal_glyph;
    if ( nominal_glyph )
    {
      v6 = destroy;
      nominal_glyph(ffuncs->user_data.nominal_glyph);
      destroy = v6;
    }
    if ( func )
    {
      ffuncs->get.f.nominal_glyph = func;
      ffuncs->user_data.nominal_glyph = user_data;
      ffuncs->destroy.nominal_glyph = destroy;
    }
    else
    {
      ffuncs->get.f.nominal_glyph = hb_font_get_nominal_glyph_parent;
      ffuncs->user_data.nominal_glyph = 0;
      ffuncs->destroy.nominal_glyph = 0;
    }
  }
}


// Address: 0x26d4870 | Name: _ZL32hb_font_get_nominal_glyph_parentP9hb_font_tPvjPjS1_
hb_bool_t __fastcall hb_font_get_nominal_glyph_parent(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t unicode,
        hb_codepoint_t *glyph,
        void *user_data)
{
  hb_font_t *parent; // rdi

  parent = font->parent;
  *glyph = 0;
  return parent->klass->get.f.nominal_glyph(
           parent,
           parent->user_data,
           unicode,
           glyph,
           parent->klass->user_data.nominal_glyph);
}


// Address: 0x26d48a0 | Name: hb_font_funcs_set_variation_glyph_func
void __fastcall hb_font_funcs_set_variation_glyph_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_variation_glyph_func_t func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t variation_glyph; // rax
  void (*v6)(void *); // r12

  if ( ffuncs->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_get_variation_glyph_func_t))destroy)(user_data, func);
  }
  else
  {
    variation_glyph = ffuncs->destroy.variation_glyph;
    if ( variation_glyph )
    {
      v6 = destroy;
      variation_glyph(ffuncs->user_data.variation_glyph);
      destroy = v6;
    }
    if ( func )
    {
      ffuncs->get.f.variation_glyph = func;
      ffuncs->user_data.variation_glyph = user_data;
      ffuncs->destroy.variation_glyph = destroy;
    }
    else
    {
      ffuncs->get.f.variation_glyph = hb_font_get_variation_glyph_parent;
      ffuncs->user_data.variation_glyph = 0;
      ffuncs->destroy.variation_glyph = 0;
    }
  }
}


// Address: 0x26d4930 | Name: _ZL34hb_font_get_variation_glyph_parentP9hb_font_tPvjjPjS1_
hb_bool_t __fastcall hb_font_get_variation_glyph_parent(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t unicode,
        hb_codepoint_t variation_selector,
        hb_codepoint_t *glyph,
        void *user_data)
{
  hb_font_t *parent; // rdi

  parent = font->parent;
  *glyph = 0;
  return parent->klass->get.f.variation_glyph(
           parent,
           parent->user_data,
           unicode,
           variation_selector,
           glyph,
           parent->klass->user_data.variation_glyph);
}


// Address: 0x26d4960 | Name: hb_font_funcs_set_glyph_h_advance_func
void __fastcall hb_font_funcs_set_glyph_h_advance_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_glyph_h_advance_func_t_0 func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t glyph_h_advance; // rax
  void (*v6)(void *); // r12

  if ( ffuncs->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_get_glyph_h_advance_func_t_0))destroy)(user_data, func);
  }
  else
  {
    glyph_h_advance = ffuncs->destroy.glyph_h_advance;
    if ( glyph_h_advance )
    {
      v6 = destroy;
      glyph_h_advance(ffuncs->user_data.glyph_h_advance);
      destroy = v6;
    }
    if ( func )
    {
      ffuncs->get.f.glyph_h_advance = func;
      ffuncs->user_data.glyph_h_advance = user_data;
      ffuncs->destroy.glyph_h_advance = destroy;
    }
    else
    {
      ffuncs->get.f.glyph_h_advance = hb_font_get_glyph_h_advance_parent;
      ffuncs->user_data.glyph_h_advance = 0;
      ffuncs->destroy.glyph_h_advance = 0;
    }
  }
}


// Address: 0x26d49f0 | Name: _ZL34hb_font_get_glyph_h_advance_parentP9hb_font_tPvjS1_
hb_position_t __fastcall hb_font_get_glyph_h_advance_parent(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        void *user_data)
{
  __int64 v4; // rax
  hb_font_t *parent; // rcx
  __int64 x_scale; // rsi
  __int64 v7; // rcx

  LODWORD(v4) = font->parent->klass->get.f.glyph_h_advance(
                  font->parent,
                  font->parent->user_data,
                  glyph,
                  font->parent->klass->user_data.glyph_h_advance);
  parent = font->parent;
  if ( parent )
  {
    x_scale = parent->x_scale;
    v7 = font->x_scale;
    if ( (_DWORD)x_scale != (_DWORD)v7 )
      return (int)v4 * v7 / x_scale;
  }
  return v4;
}


// Address: 0x26d4a40 | Name: hb_font_funcs_set_glyph_v_advance_func
void __fastcall hb_font_funcs_set_glyph_v_advance_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_glyph_v_advance_func_t_0 func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t glyph_v_advance; // rax
  void (*v6)(void *); // r12

  if ( ffuncs->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_get_glyph_v_advance_func_t_0))destroy)(user_data, func);
  }
  else
  {
    glyph_v_advance = ffuncs->destroy.glyph_v_advance;
    if ( glyph_v_advance )
    {
      v6 = destroy;
      glyph_v_advance(ffuncs->user_data.glyph_v_advance);
      destroy = v6;
    }
    if ( func )
    {
      ffuncs->get.f.glyph_v_advance = func;
      ffuncs->user_data.glyph_v_advance = user_data;
      ffuncs->destroy.glyph_v_advance = destroy;
    }
    else
    {
      ffuncs->get.f.glyph_v_advance = hb_font_get_glyph_v_advance_parent;
      ffuncs->user_data.glyph_v_advance = 0;
      ffuncs->destroy.glyph_v_advance = 0;
    }
  }
}


// Address: 0x26d4ae0 | Name: _ZL34hb_font_get_glyph_v_advance_parentP9hb_font_tPvjS1_
hb_position_t __fastcall hb_font_get_glyph_v_advance_parent(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        void *user_data)
{
  __int64 v4; // rax
  hb_font_t *parent; // rcx
  __int64 y_scale; // rsi
  __int64 v7; // rcx

  LODWORD(v4) = font->parent->klass->get.f.glyph_v_advance(
                  font->parent,
                  font->parent->user_data,
                  glyph,
                  font->parent->klass->user_data.glyph_v_advance);
  parent = font->parent;
  if ( parent )
  {
    y_scale = parent->y_scale;
    v7 = font->y_scale;
    if ( (_DWORD)y_scale != (_DWORD)v7 )
      return (int)v4 * v7 / y_scale;
  }
  return v4;
}


// Address: 0x26d4b30 | Name: hb_font_funcs_set_glyph_h_origin_func
void __fastcall hb_font_funcs_set_glyph_h_origin_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_glyph_h_origin_func_t_0 func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t glyph_h_origin; // rax
  void (*v6)(void *); // r12

  if ( ffuncs->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_get_glyph_h_origin_func_t_0))destroy)(user_data, func);
  }
  else
  {
    glyph_h_origin = ffuncs->destroy.glyph_h_origin;
    if ( glyph_h_origin )
    {
      v6 = destroy;
      glyph_h_origin(ffuncs->user_data.glyph_h_origin);
      destroy = v6;
    }
    if ( func )
    {
      ffuncs->get.f.glyph_h_origin = func;
      ffuncs->user_data.glyph_h_origin = user_data;
      ffuncs->destroy.glyph_h_origin = destroy;
    }
    else
    {
      ffuncs->get.f.glyph_h_origin = hb_font_get_glyph_h_origin_parent;
      ffuncs->user_data.glyph_h_origin = 0;
      ffuncs->destroy.glyph_h_origin = 0;
    }
  }
}


// Address: 0x26d4bd0 | Name: _ZL33hb_font_get_glyph_h_origin_parentP9hb_font_tPvjPiS2_S1_
hb_bool_t __fastcall hb_font_get_glyph_h_origin_parent(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        hb_position_t *x,
        hb_position_t *y,
        void *user_data)
{
  hb_font_t *parent; // rdi
  hb_bool_t v10; // ecx
  hb_font_t *v11; // rsi
  __int64 v12; // rax
  __int64 x_scale; // rdx
  __int64 y_scale; // rsi
  __int64 v15; // rdx

  parent = font->parent;
  *y = 0;
  *x = 0;
  v10 = parent->klass->get.f.glyph_h_origin(
          parent,
          parent->user_data,
          glyph,
          x,
          y,
          parent->klass->user_data.glyph_h_origin);
  if ( v10 )
  {
    v11 = font->parent;
    if ( v11 )
    {
      LODWORD(v12) = *x;
      x_scale = font->x_scale;
      if ( v11->x_scale != (_DWORD)x_scale )
        v12 = (int)v12 * x_scale / v11->x_scale;
      *x = v12;
      LODWORD(v12) = *y;
      y_scale = v11->y_scale;
      v15 = font->y_scale;
      if ( (_DWORD)y_scale != (_DWORD)v15 )
        v12 = (int)v12 * v15 / y_scale;
    }
    else
    {
      LODWORD(v12) = *y;
    }
    *y = v12;
  }
  return v10;
}


// Address: 0x26d4c70 | Name: hb_font_funcs_set_glyph_v_origin_func
void __fastcall hb_font_funcs_set_glyph_v_origin_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_glyph_v_origin_func_t_0 func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t glyph_v_origin; // rax
  void (*v6)(void *); // r12

  if ( ffuncs->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_get_glyph_v_origin_func_t_0))destroy)(user_data, func);
  }
  else
  {
    glyph_v_origin = ffuncs->destroy.glyph_v_origin;
    if ( glyph_v_origin )
    {
      v6 = destroy;
      glyph_v_origin(ffuncs->user_data.glyph_v_origin);
      destroy = v6;
    }
    if ( func )
    {
      ffuncs->get.f.glyph_v_origin = func;
      ffuncs->user_data.glyph_v_origin = user_data;
      ffuncs->destroy.glyph_v_origin = destroy;
    }
    else
    {
      ffuncs->get.f.glyph_v_origin = hb_font_get_glyph_v_origin_parent;
      ffuncs->user_data.glyph_v_origin = 0;
      ffuncs->destroy.glyph_v_origin = 0;
    }
  }
}


// Address: 0x26d4d10 | Name: _ZL33hb_font_get_glyph_v_origin_parentP9hb_font_tPvjPiS2_S1_
hb_bool_t __fastcall hb_font_get_glyph_v_origin_parent(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        hb_position_t *x,
        hb_position_t *y,
        void *user_data)
{
  hb_font_t *parent; // rdi
  hb_bool_t v10; // ecx
  hb_font_t *v11; // rsi
  __int64 v12; // rax
  __int64 x_scale; // rdx
  __int64 y_scale; // rsi
  __int64 v15; // rdx

  parent = font->parent;
  *y = 0;
  *x = 0;
  v10 = parent->klass->get.f.glyph_v_origin(
          parent,
          parent->user_data,
          glyph,
          x,
          y,
          parent->klass->user_data.glyph_v_origin);
  if ( v10 )
  {
    v11 = font->parent;
    if ( v11 )
    {
      LODWORD(v12) = *x;
      x_scale = font->x_scale;
      if ( v11->x_scale != (_DWORD)x_scale )
        v12 = (int)v12 * x_scale / v11->x_scale;
      *x = v12;
      LODWORD(v12) = *y;
      y_scale = v11->y_scale;
      v15 = font->y_scale;
      if ( (_DWORD)y_scale != (_DWORD)v15 )
        v12 = (int)v12 * v15 / y_scale;
    }
    else
    {
      LODWORD(v12) = *y;
    }
    *y = v12;
  }
  return v10;
}


// Address: 0x26d4db0 | Name: hb_font_funcs_set_glyph_h_kerning_func
void __fastcall hb_font_funcs_set_glyph_h_kerning_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_glyph_h_kerning_func_t_0 func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t glyph_h_kerning; // rax
  void (*v6)(void *); // r12

  if ( ffuncs->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_get_glyph_h_kerning_func_t_0))destroy)(user_data, func);
  }
  else
  {
    glyph_h_kerning = ffuncs->destroy.glyph_h_kerning;
    if ( glyph_h_kerning )
    {
      v6 = destroy;
      glyph_h_kerning(ffuncs->user_data.glyph_h_kerning);
      destroy = v6;
    }
    if ( func )
    {
      ffuncs->get.f.glyph_h_kerning = func;
      ffuncs->user_data.glyph_h_kerning = user_data;
      ffuncs->destroy.glyph_h_kerning = destroy;
    }
    else
    {
      ffuncs->get.f.glyph_h_kerning = hb_font_get_glyph_h_kerning_parent;
      ffuncs->user_data.glyph_h_kerning = 0;
      ffuncs->destroy.glyph_h_kerning = 0;
    }
  }
}


// Address: 0x26d4e50 | Name: _ZL34hb_font_get_glyph_h_kerning_parentP9hb_font_tPvjjS1_
hb_position_t __fastcall hb_font_get_glyph_h_kerning_parent(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t left_glyph,
        hb_codepoint_t right_glyph,
        void *user_data)
{
  __int64 v5; // rax
  hb_font_t *parent; // rcx
  __int64 x_scale; // rsi
  __int64 v8; // rcx

  LODWORD(v5) = font->parent->klass->get.f.glyph_h_kerning(
                  font->parent,
                  font->parent->user_data,
                  left_glyph,
                  right_glyph,
                  font->parent->klass->user_data.glyph_h_kerning);
  parent = font->parent;
  if ( parent )
  {
    x_scale = parent->x_scale;
    v8 = font->x_scale;
    if ( (_DWORD)x_scale != (_DWORD)v8 )
      return (int)v5 * v8 / x_scale;
  }
  return v5;
}


// Address: 0x26d4ea0 | Name: hb_font_funcs_set_glyph_v_kerning_func
void __fastcall hb_font_funcs_set_glyph_v_kerning_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_glyph_v_kerning_func_t_0 func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t glyph_v_kerning; // rax
  void (*v6)(void *); // r12

  if ( ffuncs->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_get_glyph_v_kerning_func_t_0))destroy)(user_data, func);
  }
  else
  {
    glyph_v_kerning = ffuncs->destroy.glyph_v_kerning;
    if ( glyph_v_kerning )
    {
      v6 = destroy;
      glyph_v_kerning(ffuncs->user_data.glyph_v_kerning);
      destroy = v6;
    }
    if ( func )
    {
      ffuncs->get.f.glyph_v_kerning = func;
      ffuncs->user_data.glyph_v_kerning = user_data;
      ffuncs->destroy.glyph_v_kerning = destroy;
    }
    else
    {
      ffuncs->get.f.glyph_v_kerning = hb_font_get_glyph_v_kerning_parent;
      ffuncs->user_data.glyph_v_kerning = 0;
      ffuncs->destroy.glyph_v_kerning = 0;
    }
  }
}


// Address: 0x26d4f40 | Name: _ZL34hb_font_get_glyph_v_kerning_parentP9hb_font_tPvjjS1_
hb_position_t __fastcall hb_font_get_glyph_v_kerning_parent(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t top_glyph,
        hb_codepoint_t bottom_glyph,
        void *user_data)
{
  __int64 v5; // rax
  hb_font_t *parent; // rcx
  __int64 y_scale; // rsi
  __int64 v8; // rcx

  LODWORD(v5) = font->parent->klass->get.f.glyph_v_kerning(
                  font->parent,
                  font->parent->user_data,
                  top_glyph,
                  bottom_glyph,
                  font->parent->klass->user_data.glyph_v_kerning);
  parent = font->parent;
  if ( parent )
  {
    y_scale = parent->y_scale;
    v8 = font->y_scale;
    if ( (_DWORD)y_scale != (_DWORD)v8 )
      return (int)v5 * v8 / y_scale;
  }
  return v5;
}


// Address: 0x26d4f90 | Name: hb_font_funcs_set_glyph_extents_func
void __fastcall hb_font_funcs_set_glyph_extents_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_glyph_extents_func_t_0 func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t glyph_extents; // rax
  void (*v6)(void *); // r12

  if ( ffuncs->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_get_glyph_extents_func_t_0))destroy)(user_data, func);
  }
  else
  {
    glyph_extents = ffuncs->destroy.glyph_extents;
    if ( glyph_extents )
    {
      v6 = destroy;
      glyph_extents(ffuncs->user_data.glyph_extents);
      destroy = v6;
    }
    if ( func )
    {
      ffuncs->get.f.glyph_extents = func;
      ffuncs->user_data.glyph_extents = user_data;
      ffuncs->destroy.glyph_extents = destroy;
    }
    else
    {
      ffuncs->get.f.glyph_extents = hb_font_get_glyph_extents_parent;
      ffuncs->user_data.glyph_extents = 0;
      ffuncs->destroy.glyph_extents = 0;
    }
  }
}


// Address: 0x26d5030 | Name: _ZL32hb_font_get_glyph_extents_parentP9hb_font_tPvjP18hb_glyph_extents_tS1_
hb_bool_t __fastcall hb_font_get_glyph_extents_parent(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        hb_glyph_extents_t *extents,
        void *user_data)
{
  hb_font_t *parent; // rdi
  hb_bool_t v8; // ecx
  hb_font_t *v9; // rsi
  __int64 v10; // rax
  __int64 x_scale; // rdx
  __int64 y_scale; // rdx
  __int64 v13; // rdx
  hb_position_t *p_height; // rbx
  __int64 v15; // rsi
  __int64 v16; // rdx

  parent = font->parent;
  *extents = 0;
  v8 = parent->klass->get.f.glyph_extents(
         parent,
         parent->user_data,
         glyph,
         extents,
         parent->klass->user_data.glyph_extents);
  if ( v8 )
  {
    v9 = font->parent;
    if ( v9 )
    {
      LODWORD(v10) = extents->x_bearing;
      x_scale = font->x_scale;
      if ( v9->x_scale != (_DWORD)x_scale )
        v10 = (int)v10 * x_scale / v9->x_scale;
      extents->x_bearing = v10;
      LODWORD(v10) = extents->y_bearing;
      y_scale = font->y_scale;
      if ( v9->y_scale != (_DWORD)y_scale )
        v10 = (int)v10 * y_scale / v9->y_scale;
      extents->y_bearing = v10;
      LODWORD(v10) = extents->width;
      v13 = font->x_scale;
      if ( v9->x_scale != (_DWORD)v13 )
        v10 = (int)v10 * v13 / v9->x_scale;
      extents->width = v10;
      LODWORD(v10) = extents->height;
      p_height = &extents->height;
      v15 = v9->y_scale;
      v16 = font->y_scale;
      if ( (_DWORD)v15 != (_DWORD)v16 )
        v10 = (int)v10 * v16 / v15;
    }
    else
    {
      LODWORD(v10) = extents->height;
      p_height = &extents->height;
    }
    *p_height = v10;
  }
  return v8;
}


// Address: 0x26d5110 | Name: hb_font_funcs_set_glyph_contour_point_func
void __fastcall hb_font_funcs_set_glyph_contour_point_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_glyph_contour_point_func_t func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t glyph_contour_point; // rax
  void (*v6)(void *); // r12

  if ( ffuncs->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_get_glyph_contour_point_func_t))destroy)(user_data, func);
  }
  else
  {
    glyph_contour_point = ffuncs->destroy.glyph_contour_point;
    if ( glyph_contour_point )
    {
      v6 = destroy;
      glyph_contour_point(ffuncs->user_data.glyph_contour_point);
      destroy = v6;
    }
    if ( func )
    {
      ffuncs->get.f.glyph_contour_point = func;
      ffuncs->user_data.glyph_contour_point = user_data;
      ffuncs->destroy.glyph_contour_point = destroy;
    }
    else
    {
      ffuncs->get.f.glyph_contour_point = hb_font_get_glyph_contour_point_parent;
      ffuncs->user_data.glyph_contour_point = 0;
      ffuncs->destroy.glyph_contour_point = 0;
    }
  }
}


// Address: 0x26d51b0 | Name: _ZL38hb_font_get_glyph_contour_point_parentP9hb_font_tPvjjPiS2_S1_
__int64 __fastcall hb_font_get_glyph_contour_point_parent(
        hb_font_t *font,
        void *font_data,
        __int64 glyph,
        __int64 point_index,
        hb_position_t *x,
        hb_position_t *y)
{
  hb_font_t *parent; // rdi
  unsigned int v10; // ecx
  hb_font_t *v11; // rsi
  __int64 v12; // rax
  __int64 x_scale; // rdx
  __int64 y_scale; // rsi
  __int64 v15; // rdx

  parent = font->parent;
  *y = 0;
  *x = 0;
  v10 = ((__int64 (__fastcall *)(hb_font_t *, void *, __int64, __int64))parent->klass->get.f.glyph_contour_point)(
          parent,
          parent->user_data,
          glyph,
          point_index);
  if ( v10 )
  {
    v11 = font->parent;
    if ( v11 )
    {
      LODWORD(v12) = *x;
      x_scale = font->x_scale;
      if ( v11->x_scale != (_DWORD)x_scale )
        v12 = (int)v12 * x_scale / v11->x_scale;
      *x = v12;
      LODWORD(v12) = *y;
      y_scale = v11->y_scale;
      v15 = font->y_scale;
      if ( (_DWORD)y_scale != (_DWORD)v15 )
        v12 = (int)v12 * v15 / y_scale;
    }
    else
    {
      LODWORD(v12) = *y;
    }
    *y = v12;
  }
  return v10;
}


// Address: 0x26d5260 | Name: hb_font_funcs_set_glyph_name_func
void __fastcall hb_font_funcs_set_glyph_name_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_glyph_name_func_t_0 func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t glyph_name; // rax
  void (*v6)(void *); // r12

  if ( ffuncs->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_get_glyph_name_func_t_0))destroy)(user_data, func);
  }
  else
  {
    glyph_name = ffuncs->destroy.glyph_name;
    if ( glyph_name )
    {
      v6 = destroy;
      glyph_name(ffuncs->user_data.glyph_name);
      destroy = v6;
    }
    if ( func )
    {
      ffuncs->get.f.glyph_name = func;
      ffuncs->user_data.glyph_name = user_data;
      ffuncs->destroy.glyph_name = destroy;
    }
    else
    {
      ffuncs->get.f.glyph_name = hb_font_get_glyph_name_parent;
      ffuncs->user_data.glyph_name = 0;
      ffuncs->destroy.glyph_name = 0;
    }
  }
}


// Address: 0x26d5300 | Name: _ZL29hb_font_get_glyph_name_parentP9hb_font_tPvjPcjS1_
hb_bool_t __fastcall hb_font_get_glyph_name_parent(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        char *name,
        unsigned int size,
        void *user_data)
{
  hb_font_t *parent; // rdi

  parent = font->parent;
  if ( size )
    *name = 0;
  return parent->klass->get.f.glyph_name(
           parent,
           parent->user_data,
           glyph,
           name,
           size,
           parent->klass->user_data.glyph_name);
}


// Address: 0x26d5330 | Name: hb_font_funcs_set_glyph_from_name_func
void __fastcall hb_font_funcs_set_glyph_from_name_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_glyph_from_name_func_t func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t glyph_from_name; // rax
  void (*v6)(void *); // r12

  if ( ffuncs->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_get_glyph_from_name_func_t))destroy)(user_data, func);
  }
  else
  {
    glyph_from_name = ffuncs->destroy.glyph_from_name;
    if ( glyph_from_name )
    {
      v6 = destroy;
      glyph_from_name(ffuncs->user_data.glyph_from_name);
      destroy = v6;
    }
    if ( func )
    {
      ffuncs->get.f.glyph_from_name = func;
      ffuncs->user_data.glyph_from_name = user_data;
      ffuncs->destroy.glyph_from_name = destroy;
    }
    else
    {
      ffuncs->get.f.glyph_from_name = hb_font_get_glyph_from_name_parent;
      ffuncs->user_data.glyph_from_name = 0;
      ffuncs->destroy.glyph_from_name = 0;
    }
  }
}


// Address: 0x26d53d0 | Name: _ZL34hb_font_get_glyph_from_name_parentP9hb_font_tPvPKciPjS1_
// local variable allocation has failed, the output may be wrong!
hb_bool_t __fastcall hb_font_get_glyph_from_name_parent(
        hb_font_t *font,
        void *font_data,
        const char *name,
        int len,
        hb_codepoint_t *glyph,
        void *user_data)
{
  hb_font_t *parent; // rbx

  parent = font->parent;
  *glyph = 0;
  if ( len == -1 )
    *(_QWORD *)&len = strlen(name);
  return parent->klass->get.f.glyph_from_name(
           parent,
           parent->user_data,
           name,
           *(_QWORD *)&len,
           glyph,
           parent->klass->user_data.glyph_from_name);
}


// Address: 0x26d5430 | Name: _ZN9hb_font_t8has_funcEj
bool __fastcall hb_font_t::has_func(hb_font_t *this, unsigned int i)
{
  hb_font_t *parent; // rdi
  bool has_func; // cl
  bool result; // al

  parent = this->parent;
  if ( !parent )
    return *((_QWORD *)&this->klass->get.f.font_h_extents + i) != *((_QWORD *)&_hb_font_funcs_parent.get.f.font_h_extents
                                                                  + i);
  if ( parent == &stru_29C8500 )
    return *((_QWORD *)&this->klass->get.f.font_h_extents + i) != *((_QWORD *)&_hb_font_funcs_parent.get.f.font_h_extents
                                                                  + i);
  has_func = hb_font_t::has_func(parent, i);
  result = 1;
  if ( !has_func )
    return *((_QWORD *)&this->klass->get.f.font_h_extents + i) != *((_QWORD *)&_hb_font_funcs_parent.get.f.font_h_extents
                                                                  + i);
  return result;
}


// Address: 0x26d5490 | Name: hb_font_get_empty
hb_font_t *__cdecl hb_font_get_empty()
{
  return (hb_font_t *)&stru_29C8500;
}


// Address: 0x26d54a0 | Name: hb_font_get_h_extents
hb_bool_t __fastcall hb_font_get_h_extents(hb_font_t *font, hb_font_extents_t *extents)
{
  *(_OWORD *)&extents->reserved4 = 0;
  *(_OWORD *)&extents->reserved8 = 0;
  *(_OWORD *)&extents->ascender = 0;
  return font->klass->get.f.font_h_extents(font, font->user_data, extents, font->klass->user_data.font_h_extents);
}


// Address: 0x26d54d0 | Name: hb_font_get_v_extents
hb_bool_t __fastcall hb_font_get_v_extents(hb_font_t *font, hb_font_extents_t *extents)
{
  *(_OWORD *)&extents->reserved4 = 0;
  *(_OWORD *)&extents->reserved8 = 0;
  *(_OWORD *)&extents->ascender = 0;
  return font->klass->get.f.font_v_extents(font, font->user_data, extents, font->klass->user_data.font_v_extents);
}


// Address: 0x26d5500 | Name: hb_font_get_glyph
hb_bool_t __fastcall hb_font_get_glyph(
        hb_font_t *font,
        hb_codepoint_t unicode,
        hb_codepoint_t variation_selector,
        hb_codepoint_t *glyph)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  hb_font_funcs_t *klass; // rsi

  v5 = variation_selector;
  v6 = unicode;
  *glyph = 0;
  klass = font->klass;
  if ( (_DWORD)v5 )
    return klass->get.f.variation_glyph(font, font->user_data, v6, v5, glyph, klass->user_data.variation_glyph);
  else
    return klass->get.f.nominal_glyph(font, font->user_data, v6, glyph, klass->user_data.nominal_glyph);
}


// Address: 0x26d5550 | Name: hb_font_get_nominal_glyph
hb_bool_t __fastcall hb_font_get_nominal_glyph(hb_font_t *font, hb_codepoint_t unicode, hb_codepoint_t *glyph)
{
  *glyph = 0;
  return font->klass->get.f.nominal_glyph(font, font->user_data, unicode, glyph, font->klass->user_data.nominal_glyph);
}


// Address: 0x26d5580 | Name: hb_font_get_variation_glyph
hb_bool_t __fastcall hb_font_get_variation_glyph(
        hb_font_t *font,
        hb_codepoint_t unicode,
        hb_codepoint_t variation_selector,
        hb_codepoint_t *glyph)
{
  *glyph = 0;
  return font->klass->get.f.variation_glyph(
           font,
           font->user_data,
           unicode,
           variation_selector,
           glyph,
           font->klass->user_data.variation_glyph);
}


// Address: 0x26d55b0 | Name: hb_font_get_glyph_h_advance
hb_position_t __fastcall hb_font_get_glyph_h_advance(hb_font_t *font, hb_codepoint_t glyph)
{
  return font->klass->get.f.glyph_h_advance(font, font->user_data, glyph, font->klass->user_data.glyph_h_advance);
}


// Address: 0x26d55e0 | Name: hb_font_get_glyph_v_advance
hb_position_t __fastcall hb_font_get_glyph_v_advance(hb_font_t *font, hb_codepoint_t glyph)
{
  return font->klass->get.f.glyph_v_advance(font, font->user_data, glyph, font->klass->user_data.glyph_v_advance);
}


// Address: 0x26d5610 | Name: hb_font_get_glyph_h_origin
hb_bool_t __fastcall hb_font_get_glyph_h_origin(
        hb_font_t *font,
        hb_codepoint_t glyph,
        hb_position_t *x,
        hb_position_t *y)
{
  *y = 0;
  *x = 0;
  return font->klass->get.f.glyph_h_origin(font, font->user_data, glyph, x, y, font->klass->user_data.glyph_h_origin);
}


// Address: 0x26d5650 | Name: hb_font_get_glyph_v_origin
hb_bool_t __fastcall hb_font_get_glyph_v_origin(
        hb_font_t *font,
        hb_codepoint_t glyph,
        hb_position_t *x,
        hb_position_t *y)
{
  *y = 0;
  *x = 0;
  return font->klass->get.f.glyph_v_origin(font, font->user_data, glyph, x, y, font->klass->user_data.glyph_v_origin);
}


// Address: 0x26d5690 | Name: hb_font_get_glyph_h_kerning
hb_position_t __fastcall hb_font_get_glyph_h_kerning(
        hb_font_t *font,
        hb_codepoint_t left_glyph,
        hb_codepoint_t right_glyph)
{
  return font->klass->get.f.glyph_h_kerning(
           font,
           font->user_data,
           left_glyph,
           right_glyph,
           font->klass->user_data.glyph_h_kerning);
}


// Address: 0x26d56c0 | Name: hb_font_get_glyph_v_kerning
hb_position_t __fastcall hb_font_get_glyph_v_kerning(
        hb_font_t *font,
        hb_codepoint_t top_glyph,
        hb_codepoint_t bottom_glyph)
{
  return font->klass->get.f.glyph_v_kerning(
           font,
           font->user_data,
           top_glyph,
           bottom_glyph,
           font->klass->user_data.glyph_v_kerning);
}


// Address: 0x26d56f0 | Name: hb_font_get_glyph_extents
hb_bool_t __fastcall hb_font_get_glyph_extents(hb_font_t *font, hb_codepoint_t glyph, hb_glyph_extents_t *extents)
{
  *extents = 0;
  return font->klass->get.f.glyph_extents(font, font->user_data, glyph, extents, font->klass->user_data.glyph_extents);
}


// Address: 0x26d5720 | Name: hb_font_get_glyph_contour_point
hb_bool_t __fastcall hb_font_get_glyph_contour_point(
        hb_font_t *font,
        hb_codepoint_t glyph,
        unsigned int point_index,
        hb_position_t *x,
        hb_position_t *y)
{
  *y = 0;
  *x = 0;
  return ((__int64 (__fastcall *)(hb_font_t *, void *, _QWORD, _QWORD, hb_position_t *))font->klass->get.f.glyph_contour_point)(
           font,
           font->user_data,
           glyph,
           point_index,
           x);
}


// Address: 0x26d5760 | Name: hb_font_get_glyph_name
hb_bool_t __fastcall hb_font_get_glyph_name(hb_font_t *font, hb_codepoint_t glyph, char *name, unsigned int size)
{
  if ( size )
    *name = 0;
  return font->klass->get.f.glyph_name(font, font->user_data, glyph, name, size, font->klass->user_data.glyph_name);
}


// Address: 0x26d57a0 | Name: hb_font_get_glyph_from_name
hb_bool_t __fastcall hb_font_get_glyph_from_name(hb_font_t *font, const char *name, int len, hb_codepoint_t *glyph)
{
  int v5; // eax

  v5 = len;
  *glyph = 0;
  if ( len == -1 )
    v5 = strlen(name);
  return font->klass->get.f.glyph_from_name(
           font,
           font->user_data,
           name,
           v5,
           glyph,
           font->klass->user_data.glyph_from_name);
}


// Address: 0x26d5800 | Name: hb_font_get_extents_for_direction
void __fastcall hb_font_get_extents_for_direction(
        hb_font_t *font,
        hb_direction_t direction,
        hb_font_extents_t *extents)
{
  hb_font_funcs_t *klass; // rax
  int y_scale; // eax
  hb_position_t v6; // ecx

  *(_OWORD *)&extents->reserved4 = 0;
  *(_OWORD *)&extents->reserved8 = 0;
  *(_OWORD *)&extents->ascender = 0;
  klass = font->klass;
  if ( (direction & 0xFFFFFFFE) == 4 )
  {
    if ( klass->get.f.font_h_extents(font, font->user_data, extents, klass->user_data.font_h_extents) )
      return;
    y_scale = font->y_scale;
    v6 = (int)((double)y_scale * 0.8);
    goto LABEL_4;
  }
  if ( !klass->get.f.font_v_extents(font, font->user_data, extents, klass->user_data.font_v_extents) )
  {
    y_scale = font->x_scale;
    v6 = y_scale / 2;
LABEL_4:
    extents->ascender = v6;
    *(_QWORD *)&extents->descender = (unsigned int)(v6 - y_scale);
  }
}


// Address: 0x26d58a0 | Name: hb_font_get_glyph_advance_for_direction
void __fastcall hb_font_get_glyph_advance_for_direction(
        hb_font_t *font,
        hb_codepoint_t glyph,
        hb_direction_t direction,
        hb_position_t *x,
        hb_position_t *y)
{
  hb_position_t v6; // eax

  if ( (direction & 0xFFFFFFFE) == 4 )
  {
    *x = font->klass->get.f.glyph_h_advance(font, font->user_data, glyph, font->klass->user_data.glyph_h_advance);
    v6 = 0;
  }
  else
  {
    *x = 0;
    v6 = font->klass->get.f.glyph_v_advance(font, font->user_data, glyph, font->klass->user_data.glyph_v_advance);
  }
  *y = v6;
}


// Address: 0x26d5910 | Name: hb_font_get_glyph_origin_for_direction
void __fastcall hb_font_get_glyph_origin_for_direction(
        hb_font_t *font,
        hb_codepoint_t glyph,
        hb_direction_t direction,
        hb_position_t *x,
        hb_position_t *y)
{
  hb_font_funcs_t *klass; // rax
  int v8; // ebp
  int v9; // eax
  int y_scale; // ecx
  int v11; // ebp
  int v12; // eax
  int v13; // ecx
  __int128 v14; // [rsp+0h] [rbp-58h] BYREF
  __int128 v15; // [rsp+10h] [rbp-48h]
  __int128 v16; // [rsp+20h] [rbp-38h]

  *y = 0;
  *x = 0;
  klass = font->klass;
  if ( (direction & 0xFFFFFFFE) == 4 )
  {
    if ( !klass->get.f.glyph_h_origin(font, font->user_data, glyph, x, y, klass->user_data.glyph_h_origin) )
    {
      *y = 0;
      *x = 0;
      if ( font->klass->get.f.glyph_v_origin(font, font->user_data, glyph, x, y, font->klass->user_data.glyph_v_origin) )
      {
        v8 = font->klass->get.f.glyph_h_advance(font, font->user_data, glyph, font->klass->user_data.glyph_h_advance)
           / 2;
        v16 = 0;
        v15 = 0;
        v14 = 0;
        if ( font->klass->get.f.font_h_extents(
               font,
               font->user_data,
               (hb_font_extents_t *)&v14,
               font->klass->user_data.font_h_extents) )
        {
          v9 = v14;
        }
        else
        {
          y_scale = font->y_scale;
          v9 = (int)((double)y_scale * 0.8);
          LODWORD(v14) = v9;
          *(_QWORD *)((char *)&v14 + 4) = (unsigned int)(v9 - y_scale);
        }
        *x -= v8;
        *y -= v9;
      }
    }
  }
  else if ( !klass->get.f.glyph_v_origin(font, font->user_data, glyph, x, y, klass->user_data.glyph_v_origin) )
  {
    *y = 0;
    *x = 0;
    if ( font->klass->get.f.glyph_h_origin(font, font->user_data, glyph, x, y, font->klass->user_data.glyph_h_origin) )
    {
      v11 = font->klass->get.f.glyph_h_advance(font, font->user_data, glyph, font->klass->user_data.glyph_h_advance) / 2;
      v16 = 0;
      v15 = 0;
      v14 = 0;
      if ( font->klass->get.f.font_h_extents(
             font,
             font->user_data,
             (hb_font_extents_t *)&v14,
             font->klass->user_data.font_h_extents) )
      {
        v12 = v14;
      }
      else
      {
        v13 = font->y_scale;
        v12 = (int)((double)v13 * 0.8);
        LODWORD(v14) = v12;
        *(_QWORD *)((char *)&v14 + 4) = (unsigned int)(v12 - v13);
      }
      *x += v11;
      *y += v12;
    }
  }
}


// Address: 0x26d5b40 | Name: hb_font_add_glyph_origin_for_direction
void __fastcall hb_font_add_glyph_origin_for_direction(
        hb_font_t *font,
        hb_codepoint_t glyph,
        hb_direction_t direction,
        hb_position_t *x,
        hb_position_t *y)
{
  hb_font_funcs_t *klass; // rax
  int v8; // ebp
  int v9; // eax
  int y_scale; // ecx
  int v11; // ebp
  int v12; // eax
  int v13; // ecx
  int v14; // [rsp+8h] [rbp-60h] BYREF
  int v15; // [rsp+Ch] [rbp-5Ch] BYREF
  __int128 v16; // [rsp+10h] [rbp-58h] BYREF
  __int128 v17; // [rsp+20h] [rbp-48h]
  __int128 v18; // [rsp+30h] [rbp-38h]

  v14 = 0;
  v15 = 0;
  klass = font->klass;
  if ( (direction & 0xFFFFFFFE) == 4 )
  {
    if ( !klass->get.f.glyph_h_origin(font, font->user_data, glyph, &v15, &v14, klass->user_data.glyph_h_origin) )
    {
      v14 = 0;
      v15 = 0;
      if ( font->klass->get.f.glyph_v_origin(
             font,
             font->user_data,
             glyph,
             &v15,
             &v14,
             font->klass->user_data.glyph_v_origin) )
      {
        v8 = font->klass->get.f.glyph_h_advance(font, font->user_data, glyph, font->klass->user_data.glyph_h_advance)
           / 2;
        v18 = 0;
        v17 = 0;
        v16 = 0;
        if ( font->klass->get.f.font_h_extents(
               font,
               font->user_data,
               (hb_font_extents_t *)&v16,
               font->klass->user_data.font_h_extents) )
        {
          v9 = v16;
        }
        else
        {
          y_scale = font->y_scale;
          v9 = (int)((double)y_scale * 0.8);
          LODWORD(v16) = v9;
          *(_QWORD *)((char *)&v16 + 4) = (unsigned int)(v9 - y_scale);
        }
        v15 -= v8;
        v14 -= v9;
      }
    }
  }
  else if ( !klass->get.f.glyph_v_origin(font, font->user_data, glyph, &v15, &v14, klass->user_data.glyph_v_origin) )
  {
    v14 = 0;
    v15 = 0;
    if ( font->klass->get.f.glyph_h_origin(
           font,
           font->user_data,
           glyph,
           &v15,
           &v14,
           font->klass->user_data.glyph_h_origin) )
    {
      v11 = font->klass->get.f.glyph_h_advance(font, font->user_data, glyph, font->klass->user_data.glyph_h_advance) / 2;
      v18 = 0;
      v17 = 0;
      v16 = 0;
      if ( font->klass->get.f.font_h_extents(
             font,
             font->user_data,
             (hb_font_extents_t *)&v16,
             font->klass->user_data.font_h_extents) )
      {
        v12 = v16;
      }
      else
      {
        v13 = font->y_scale;
        v12 = (int)((double)v13 * 0.8);
        LODWORD(v16) = v12;
        *(_QWORD *)((char *)&v16 + 4) = (unsigned int)(v12 - v13);
      }
      v15 += v11;
      v14 += v12;
    }
  }
  *x += v15;
  *y += v14;
}


// Address: 0x26d5da0 | Name: hb_font_subtract_glyph_origin_for_direction
// attributes: thunk
void __fastcall hb_font_subtract_glyph_origin_for_direction(
        hb_font_t *font,
        hb_codepoint_t glyph,
        hb_direction_t direction,
        hb_position_t *x,
        hb_position_t *y)
{
  hb_font_t::subtract_glyph_origin_for_direction(font, glyph, direction, x, y);
}


// Address: 0x26d5db0 | Name: hb_font_get_glyph_kerning_for_direction
void __fastcall hb_font_get_glyph_kerning_for_direction(
        hb_font_t *font,
        hb_codepoint_t first_glyph,
        hb_codepoint_t second_glyph,
        hb_direction_t direction,
        hb_position_t *x,
        hb_position_t *y)
{
  hb_position_t v7; // eax

  if ( (direction & 0xFFFFFFFE) == 4 )
  {
    *x = font->klass->get.f.glyph_h_kerning(
           font,
           font->user_data,
           first_glyph,
           second_glyph,
           font->klass->user_data.glyph_h_kerning);
    v7 = 0;
  }
  else
  {
    *x = 0;
    v7 = font->klass->get.f.glyph_v_kerning(
           font,
           font->user_data,
           first_glyph,
           second_glyph,
           font->klass->user_data.glyph_v_kerning);
  }
  *y = v7;
}


// Address: 0x26d5e20 | Name: hb_font_get_glyph_extents_for_origin
hb_bool_t __fastcall hb_font_get_glyph_extents_for_origin(
        hb_font_t *font,
        hb_codepoint_t glyph,
        hb_direction_t direction,
        hb_glyph_extents_t *extents)
{
  hb_bool_t v6; // r12d

  *extents = 0;
  v6 = font->klass->get.f.glyph_extents(font, font->user_data, glyph, extents, font->klass->user_data.glyph_extents);
  if ( v6 )
    hb_font_t::subtract_glyph_origin_for_direction(font, glyph, direction, &extents->x_bearing, &extents->y_bearing);
  return v6;
}


// Address: 0x26d5e80 | Name: hb_font_get_glyph_contour_point_for_origin
hb_bool_t __fastcall hb_font_get_glyph_contour_point_for_origin(
        hb_font_t *font,
        hb_codepoint_t glyph,
        unsigned int point_index,
        hb_direction_t direction,
        hb_position_t *x,
        hb_position_t *y)
{
  hb_bool_t v9; // ebx

  *y = 0;
  *x = 0;
  v9 = ((__int64 (__fastcall *)(hb_font_t *, void *, _QWORD, _QWORD))font->klass->get.f.glyph_contour_point)(
         font,
         font->user_data,
         glyph,
         point_index);
  if ( v9 )
    hb_font_t::subtract_glyph_origin_for_direction(font, glyph, direction, x, y);
  return v9;
}


// Address: 0x26d5f00 | Name: hb_font_glyph_to_string
void __fastcall hb_font_glyph_to_string(hb_font_t *font, hb_codepoint_t glyph, char *s, unsigned int size)
{
  hb_bool_t v6; // eax

  if ( size )
    *s = 0;
  v6 = font->klass->get.f.glyph_name(font, font->user_data, glyph, s, size, font->klass->user_data.glyph_name);
  if ( size && !v6 && snprintf(s, size, "gid%u", glyph) < 0 )
    *s = 0;
}


// Address: 0x26d5f70 | Name: hb_font_glyph_from_string
// attributes: thunk
hb_bool_t __fastcall hb_font_glyph_from_string(hb_font_t *font, const char *s, int len, hb_codepoint_t *glyph)
{
  return hb_font_t::glyph_from_string(font, s, len, glyph);
}


// Address: 0x26d5f80 | Name: hb_font_create
hb_font_t *__fastcall hb_font_create(hb_face_t *face)
{
  hb_face_t *empty; // r14
  hb_font_t *v2; // rax
  hb_font_t *v3; // rbx
  unsigned int upem; // eax

  empty = face;
  if ( !face )
    empty = hb_face_get_empty();
  v2 = (hb_font_t *)calloc(1u, 0xB0u);
  if ( !v2 )
    return (hb_font_t *)&stru_29C8500;
  v3 = v2;
  v2->header.ref_count.ref_count.v = 1;
  v2->header.user_data.lock.m = 0;
  *(_OWORD *)&v2->header.user_data.items.items.static_array[1].data = 0;
  *(_OWORD *)&v2->header.user_data.items.items.static_array[0].destroy = 0;
  *(_OWORD *)&v2->header.user_data.items.items.static_array[0].key = 0;
  *(_OWORD *)&v2->header.user_data.items.items.len = 0;
  hb_face_make_immutable(empty);
  v3->parent = (hb_font_t *)&stru_29C8500;
  v3->face = hb_face_reference(empty);
  v3->klass = (hb_font_funcs_t *)&_hb_font_funcs_parent;
  upem = hb_face_get_upem(empty);
  v3->y_scale = upem;
  v3->x_scale = upem;
  return v3;
}


// Address: 0x26d6020 | Name: hb_font_create_sub_font
hb_font_t *__fastcall hb_font_create_sub_font(hb_font_t *parent)
{
  hb_font_t *v1; // r14
  hb_face_t *face; // r15
  hb_font_t *v3; // rax
  const hb_font_t *v4; // rbx
  unsigned int upem; // eax

  if ( parent )
    v1 = parent;
  else
    v1 = (hb_font_t *)&stru_29C8500;
  face = v1->face;
  if ( !face )
    face = hb_face_get_empty();
  v3 = (hb_font_t *)calloc(1u, 0xB0u);
  if ( v3 )
  {
    v4 = v3;
    v3->header.ref_count.ref_count.v = 1;
    v3->header.user_data.lock.m = 0;
    *(_OWORD *)&v3->header.user_data.items.items.static_array[1].data = 0;
    *(_OWORD *)&v3->header.user_data.items.items.static_array[0].destroy = 0;
    *(_OWORD *)&v3->header.user_data.items.items.static_array[0].key = 0;
    *(_OWORD *)&v3->header.user_data.items.items.len = 0;
    hb_face_make_immutable(face);
    v4->parent = (hb_font_t *)&stru_29C8500;
    v4->face = hb_face_reference(face);
    v4->klass = (hb_font_funcs_t *)&_hb_font_funcs_parent;
    upem = hb_face_get_upem(face);
    v4->y_scale = upem;
    v4->x_scale = upem;
    if ( v4->header.ref_count.ref_count.v == -1 )
      return (hb_font_t *)v4;
  }
  else
  {
    v4 = &stru_29C8500;
    if ( stru_29C8500.header.ref_count.ref_count.v == -1 )
      return (hb_font_t *)v4;
  }
  if ( v1->header.ref_count.ref_count.v != -1 )
    _InterlockedAdd(&v1->header.ref_count.ref_count.v, 1u);
  v4->parent = v1;
  *(_OWORD *)&v4->x_scale = *(_OWORD *)&v1->x_scale;
  return (hb_font_t *)v4;
}


// Address: 0x26d6130 | Name: hb_font_destroy
void __fastcall hb_font_destroy(hb_font_t *font)
{
  hb_lockable_set_t<hb_user_data_array_t::hb_user_data_item_t,hb_mutex_t> *p_items; // r14
  unsigned int len; // eax
  __int64 v4; // rax
  hb_user_data_array_t::hb_user_data_item_t *array; // rcx
  void *data; // rdi
  void (__fastcall *destroy)(void *); // rcx
  hb_font_t *v8; // rdi
  hb_font_t *v9; // rdi
  hb_ot_shaper_font_data_t *ot; // rdi
  hb_destroy_func_t v11; // rax

  if ( font && font->header.ref_count.ref_count.v != -1 && !_InterlockedSub(&font->header.ref_count.ref_count.v, 1u) )
  {
    font->header.ref_count.ref_count.v = -57005;
    p_items = &font->header.user_data.items;
    len = font->header.user_data.items.items.len;
    if ( len )
    {
      while ( font->header.user_data.lock.m )
        ;
      ++font->header.user_data.lock.m;
      do
      {
        v4 = len - 1;
        array = font->header.user_data.items.items.array;
        data = array[v4].data;
        destroy = array[v4].destroy;
        font->header.user_data.items.items.len = v4;
        --font->header.user_data.lock.m;
        if ( destroy )
          destroy(data);
        while ( font->header.user_data.lock.m )
          ;
        ++font->header.user_data.lock.m;
        len = font->header.user_data.items.items.len;
      }
      while ( len );
      v8 = (hb_font_t *)font->header.user_data.items.items.array;
      if ( v8 != (hb_font_t *)font->header.user_data.items.items.static_array )
        free(v8);
      *(_OWORD *)&p_items->items.len = 0;
      --font->header.user_data.lock.m;
    }
    else
    {
      v9 = (hb_font_t *)font->header.user_data.items.items.array;
      if ( v9 != (hb_font_t *)font->header.user_data.items.items.static_array )
        free(v9);
      *(_OWORD *)&p_items->items.len = 0;
    }
    ot = (hb_ot_shaper_font_data_t *)font->shaper_data.ot;
    if ( (unsigned __int64)ot + 1 >= 3 )
      hb_ot_shaper_font_data_destroy(ot);
    v11 = font->destroy;
    if ( v11 )
      v11(font->user_data);
    hb_font_destroy(font->parent);
    hb_face_destroy(font->face);
    hb_font_funcs_destroy(font->klass);
    free(font->coords);
    free(font);
  }
}


// Address: 0x26d6270 | Name: hb_font_set_user_data
hb_bool_t __fastcall hb_font_set_user_data(
        hb_font_t *font,
        hb_user_data_key_t *key,
        void *data,
        hb_destroy_func_t destroy,
        hb_bool_t replace)
{
  hb_bool_t result; // eax

  result = 0;
  if ( font )
  {
    if ( font->header.ref_count.ref_count.v != -1 )
      return hb_user_data_array_t::set(&font->header.user_data, key, data, destroy, replace);
  }
  return result;
}


// Address: 0x26d62d0 | Name: hb_font_is_immutable
hb_bool_t __fastcall hb_font_is_immutable(hb_font_t *font)
{
  return font->immutable;
}


// Address: 0x26d62e0 | Name: hb_font_set_parent
void __fastcall hb_font_set_parent(hb_font_t *font, hb_font_t *parent)
{
  hb_font_t *v2; // rcx
  hb_font_t *v3; // rax

  if ( !font->immutable )
  {
    v2 = (hb_font_t *)&stru_29C8500;
    if ( parent )
      v2 = parent;
    v3 = font->parent;
    if ( v2 != v3 )
    {
      LOBYTE(font->dirty) |= 2u;
      if ( v2->header.ref_count.ref_count.v != -1 )
        _InterlockedAdd(&v2->header.ref_count.ref_count.v, 1u);
      font->parent = v2;
      hb_font_destroy(v3);
    }
  }
}


// Address: 0x26d6320 | Name: hb_font_get_parent
hb_font_t *__fastcall hb_font_get_parent(hb_font_t *font)
{
  return font->parent;
}


// Address: 0x26d6330 | Name: hb_font_set_face
void __fastcall hb_font_set_face(hb_font_t *font, hb_face_t *face)
{
  hb_face_t *v2; // r14

  if ( !font->immutable )
  {
    if ( !face )
      face = hb_face_get_empty();
    v2 = font->face;
    if ( v2 != face )
    {
      LOBYTE(font->dirty) |= 1u;
      font->face = hb_face_reference(face);
      hb_face_destroy(v2);
    }
  }
}


// Address: 0x26d6380 | Name: hb_font_get_face
hb_face_t *__fastcall hb_font_get_face(hb_font_t *font)
{
  return font->face;
}


// Address: 0x26d6390 | Name: hb_font_set_funcs
void __fastcall hb_font_set_funcs(
        hb_font_t *font,
        hb_font_funcs_t_0 *klass,
        void *font_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t v6; // rax
  hb_font_funcs_t_0 *v7; // r12

  if ( font->immutable )
  {
    if ( destroy )
      ((void (__fastcall *)(void *, hb_font_funcs_t_0 *))destroy)(font_data, klass);
  }
  else
  {
    v6 = font->destroy;
    if ( v6 )
      v6(font->user_data);
    v7 = (hb_font_funcs_t_0 *)&_hb_font_funcs_parent;
    if ( klass )
      v7 = klass;
    LOBYTE(font->dirty) |= 4u;
    if ( v7->header.ref_count.ref_count.v != -1 )
      _InterlockedAdd(&v7->header.ref_count.ref_count.v, 1u);
    hb_font_funcs_destroy(font->klass);
    font->klass = v7;
    font->user_data = font_data;
    font->destroy = destroy;
  }
}


// Address: 0x26d6420 | Name: hb_font_set_funcs_data
void __fastcall hb_font_set_funcs_data(hb_font_t *font, void *font_data, hb_destroy_func_t destroy)
{
  hb_destroy_func_t v3; // rax
  void (*v4)(void *); // r15

  if ( font->immutable )
  {
    if ( destroy )
      destroy(font_data);
  }
  else
  {
    v3 = font->destroy;
    if ( v3 )
    {
      v4 = destroy;
      v3(font->user_data);
      destroy = v4;
    }
    font->user_data = font_data;
    font->destroy = destroy;
  }
}


// Address: 0x26d6470 | Name: hb_font_set_scale
void __fastcall hb_font_set_scale(hb_font_t *font, int x_scale, int y_scale)
{
  if ( !font->immutable && (font->x_scale != x_scale || font->y_scale != y_scale) )
  {
    LOBYTE(font->dirty) |= 8u;
    font->x_scale = x_scale;
    font->y_scale = y_scale;
  }
}


// Address: 0x26d6490 | Name: hb_font_get_scale
void __fastcall hb_font_get_scale(hb_font_t *font, int *x_scale, int *y_scale)
{
  if ( x_scale )
    *x_scale = font->x_scale;
  if ( y_scale )
    *y_scale = font->y_scale;
}


// Address: 0x26d64b0 | Name: hb_font_set_ppem
void __fastcall hb_font_set_ppem(hb_font_t *font, unsigned int x_ppem, unsigned int y_ppem)
{
  if ( !font->immutable && (font->x_ppem != x_ppem || font->y_ppem != y_ppem) )
  {
    LOBYTE(font->dirty) |= 0x10u;
    font->x_ppem = x_ppem;
    font->y_ppem = y_ppem;
  }
}


// Address: 0x26d64d0 | Name: hb_font_get_ppem
void __fastcall hb_font_get_ppem(hb_font_t *font, unsigned int *x_ppem, unsigned int *y_ppem)
{
  if ( x_ppem )
    *x_ppem = font->x_ppem;
  if ( y_ppem )
    *y_ppem = font->y_ppem;
}


// Address: 0x26d64f0 | Name: hb_font_set_variations
void __fastcall hb_font_set_variations(
        hb_font_t *font,
        const hb_variation_t *variations,
        unsigned int variations_length)
{
  unsigned int axis_count; // eax
  unsigned int v6; // r15d
  int *v7; // rax
  int *v8; // r14
  int *v9; // rdi
  int *coords; // rbp

  if ( !font->immutable )
  {
    if ( variations_length )
    {
      axis_count = hb_ot_var_get_axis_count(font->face);
      v6 = axis_count;
      if ( axis_count )
      {
        v7 = (int *)calloc(axis_count, 4u);
        if ( !v7 )
          return;
        v8 = v7;
      }
      else
      {
        v8 = 0;
      }
      hb_ot_var_normalize_variations(font->face, variations, variations_length, v8, v6);
      if ( font->num_coords == v6 )
      {
        if ( !v6 || (coords = font->coords, !memcmp(coords, v8, 4LL * v6)) )
        {
          free(v8);
          return;
        }
      }
      else
      {
        coords = font->coords;
      }
      LOBYTE(font->dirty) |= 0x20u;
      free(coords);
      font->coords = v8;
      font->num_coords = v6;
    }
    else if ( font->num_coords )
    {
      v9 = font->coords;
      LOBYTE(font->dirty) |= 0x20u;
      free(v9);
      font->coords = 0;
      font->num_coords = 0;
    }
  }
}


// Address: 0x26d65f0 | Name: hb_font_set_var_coords_normalized
void __fastcall hb_font_set_var_coords_normalized(hb_font_t *font, const int *coords, unsigned int coords_length)
{
  void *v4; // rax
  void *v5; // r14
  int *v6; // r15

  if ( !font->immutable )
  {
    if ( coords_length )
    {
      v4 = calloc(coords_length, 4u);
      if ( !v4 )
        return;
      v5 = v4;
      memcpy(v4, coords, 4LL * coords_length);
      if ( font->num_coords == coords_length )
      {
LABEL_5:
        if ( !coords_length || (v6 = font->coords, !memcmp(v6, v5, 4LL * coords_length)) )
        {
          free(v5);
          return;
        }
        goto LABEL_10;
      }
    }
    else
    {
      v5 = 0;
      if ( !font->num_coords )
        goto LABEL_5;
    }
    v6 = font->coords;
LABEL_10:
    LOBYTE(font->dirty) |= 0x20u;
    free(v6);
    font->coords = (int *)v5;
    font->num_coords = coords_length;
  }
}


// Address: 0x26d66b0 | Name: hb_font_set_var_coords_design
void __fastcall hb_font_set_var_coords_design(hb_font_t *font, const float *coords, unsigned int coords_length)
{
  int *v4; // rax
  int *v5; // r14
  int *v6; // r15

  if ( !font->immutable )
  {
    if ( coords_length )
    {
      v4 = (int *)calloc(coords_length, 4u);
      if ( !v4 )
        return;
      v5 = v4;
    }
    else
    {
      v5 = 0;
    }
    hb_ot_var_normalize_coords(font->face, coords_length, coords, v5);
    if ( font->num_coords == coords_length )
    {
      if ( !coords_length || (v6 = font->coords, !memcmp(v6, v5, 4LL * coords_length)) )
      {
        free(v5);
        return;
      }
    }
    else
    {
      v6 = font->coords;
    }
    LOBYTE(font->dirty) |= 0x20u;
    free(v6);
    font->coords = v5;
    font->num_coords = coords_length;
  }
}


// Address: 0x26d6760 | Name: hb_font_get_var_coords_normalized
const int *__fastcall hb_font_get_var_coords_normalized(hb_font_t *font, unsigned int *length)
{
  if ( length )
    *length = font->num_coords;
  return font->coords;
}


// Address: 0x26d6780 | Name: hb_font_funcs_set_glyph_func
void __fastcall hb_font_funcs_set_glyph_func(
        hb_font_funcs_t_0 *ffuncs,
        hb_font_get_glyph_func_t func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  hb_destroy_func_t nominal_glyph; // rax
  int v9; // eax
  void (__fastcall *v10)(_QWORD); // rax
  hb_destroy_func_t variation_glyph; // rax

  v6 = calloc(1u, 0x20u);
  if ( v6 )
  {
    v7 = v6;
    *v6 = user_data;
    v6[1] = destroy;
    *((_DWORD *)v6 + 4) = 1;
    v6[3] = func;
    if ( ffuncs->immutable )
    {
      *((_DWORD *)v6 + 4) = 0;
      if ( destroy )
        destroy(user_data);
      free(v7);
    }
    else
    {
      nominal_glyph = ffuncs->destroy.nominal_glyph;
      if ( nominal_glyph )
        nominal_glyph(ffuncs->user_data.nominal_glyph);
      ffuncs->get.f.nominal_glyph = hb_font_get_nominal_glyph_trampoline;
      ffuncs->user_data.nominal_glyph = v7;
      ffuncs->destroy.nominal_glyph = trampoline_destroy;
    }
    v9 = *((_DWORD *)v7 + 4);
    *((_DWORD *)v7 + 4) = v9 + 1;
    if ( ffuncs->immutable )
    {
      *((_DWORD *)v7 + 4) = v9;
      if ( !v9 )
      {
        v10 = (void (__fastcall *)(_QWORD))v7[1];
        if ( v10 )
          v10(*v7);
        free(v7);
      }
    }
    else
    {
      variation_glyph = ffuncs->destroy.variation_glyph;
      if ( variation_glyph )
        variation_glyph(ffuncs->user_data.variation_glyph);
      ffuncs->get.f.variation_glyph = hb_font_get_variation_glyph_trampoline;
      ffuncs->user_data.variation_glyph = v7;
      ffuncs->destroy.variation_glyph = trampoline_destroy;
    }
  }
  else if ( destroy )
  {
    destroy(user_data);
  }
}


// Address: 0x26d68a0 | Name: _ZL36hb_font_get_nominal_glyph_trampolineP9hb_font_tPvjPjS1_
hb_bool_t __fastcall hb_font_get_nominal_glyph_trampoline(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t unicode,
        hb_codepoint_t *glyph,
        void *user_data)
{
  return (*((hb_bool_t (__fastcall **)(hb_font_t *, void *, hb_codepoint_t, _QWORD, hb_codepoint_t *, _QWORD))user_data
          + 3))(
           font,
           font_data,
           unicode,
           0,
           glyph,
           *(_QWORD *)user_data);
}


// Address: 0x26d68c0 | Name: _ZL18trampoline_destroyPv
void __fastcall trampoline_destroy(void *user_data)
{
  void (__fastcall *v2)(_QWORD); // rax

  if ( (*((_DWORD *)user_data + 4))-- == 1 )
  {
    v2 = (void (__fastcall *)(_QWORD))*((_QWORD *)user_data + 1);
    if ( v2 )
      v2(*(_QWORD *)user_data);
    free(user_data);
  }
}


// Address: 0x26d68f0 | Name: _ZL38hb_font_get_variation_glyph_trampolineP9hb_font_tPvjjPjS1_
hb_bool_t __fastcall hb_font_get_variation_glyph_trampoline(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t unicode,
        hb_codepoint_t variation_selector,
        hb_codepoint_t *glyph,
        void *user_data)
{
  return (*((hb_bool_t (__fastcall **)(hb_font_t *, void *, hb_codepoint_t, hb_codepoint_t, hb_codepoint_t *, _QWORD))user_data
          + 3))(
           font,
           font_data,
           unicode,
           variation_selector,
           glyph,
           *(_QWORD *)user_data);
}


// Address: 0x26d6900 | Name: _ZL30hb_font_get_font_h_extents_nilP9hb_font_tPvP17hb_font_extents_tS1_
hb_bool_t __fastcall hb_font_get_font_h_extents_nil(
        hb_font_t *font,
        void *font_data,
        hb_font_extents_t *metrics,
        void *user_data)
{
  *(_OWORD *)&metrics->reserved4 = 0;
  *(_OWORD *)&metrics->reserved8 = 0;
  *(_OWORD *)&metrics->ascender = 0;
  return 0;
}


// Address: 0x26d6920 | Name: _ZL30hb_font_get_font_v_extents_nilP9hb_font_tPvP17hb_font_extents_tS1_
hb_bool_t __fastcall hb_font_get_font_v_extents_nil(
        hb_font_t *font,
        void *font_data,
        hb_font_extents_t *metrics,
        void *user_data)
{
  *(_OWORD *)&metrics->reserved4 = 0;
  *(_OWORD *)&metrics->reserved8 = 0;
  *(_OWORD *)&metrics->ascender = 0;
  return 0;
}


// Address: 0x26d6940 | Name: _ZL29hb_font_get_nominal_glyph_nilP9hb_font_tPvjPjS1_
hb_bool_t __fastcall hb_font_get_nominal_glyph_nil(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t unicode,
        hb_codepoint_t *glyph,
        void *user_data)
{
  *glyph = 0;
  return 0;
}


// Address: 0x26d6950 | Name: _ZL31hb_font_get_variation_glyph_nilP9hb_font_tPvjjPjS1_
hb_bool_t __fastcall hb_font_get_variation_glyph_nil(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t unicode,
        hb_codepoint_t variation_selector,
        hb_codepoint_t *glyph,
        void *user_data)
{
  *glyph = 0;
  return 0;
}


// Address: 0x26d6960 | Name: _ZL31hb_font_get_glyph_h_advance_nilP9hb_font_tPvjS1_
hb_position_t __fastcall hb_font_get_glyph_h_advance_nil(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        void *user_data)
{
  return font->x_scale;
}


// Address: 0x26d6970 | Name: _ZL31hb_font_get_glyph_v_advance_nilP9hb_font_tPvjS1_
hb_position_t __fastcall hb_font_get_glyph_v_advance_nil(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        void *user_data)
{
  return font->y_scale;
}


// Address: 0x26d6980 | Name: _ZL30hb_font_get_glyph_h_origin_nilP9hb_font_tPvjPiS2_S1_
hb_bool_t __fastcall hb_font_get_glyph_h_origin_nil(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        hb_position_t *x,
        hb_position_t *y,
        void *user_data)
{
  *y = 0;
  *x = 0;
  return 1;
}


// Address: 0x26d69a0 | Name: _ZL30hb_font_get_glyph_v_origin_nilP9hb_font_tPvjPiS2_S1_
hb_bool_t __fastcall hb_font_get_glyph_v_origin_nil(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        hb_position_t *x,
        hb_position_t *y,
        void *user_data)
{
  *y = 0;
  *x = 0;
  return 0;
}


// Address: 0x26d69b0 | Name: _ZL31hb_font_get_glyph_h_kerning_nilP9hb_font_tPvjjS1_
hb_position_t __fastcall hb_font_get_glyph_h_kerning_nil(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t left_glyph,
        hb_codepoint_t right_glyph,
        void *user_data)
{
  return 0;
}


// Address: 0x26d69c0 | Name: _ZL31hb_font_get_glyph_v_kerning_nilP9hb_font_tPvjjS1_
hb_position_t __fastcall hb_font_get_glyph_v_kerning_nil(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t top_glyph,
        hb_codepoint_t bottom_glyph,
        void *user_data)
{
  return 0;
}


// Address: 0x26d69d0 | Name: _ZL29hb_font_get_glyph_extents_nilP9hb_font_tPvjP18hb_glyph_extents_tS1_
hb_bool_t __fastcall hb_font_get_glyph_extents_nil(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        hb_glyph_extents_t *extents,
        void *user_data)
{
  *extents = 0;
  return 0;
}


// Address: 0x26d69e0 | Name: _ZL35hb_font_get_glyph_contour_point_nilP9hb_font_tPvjjPiS2_S1_
hb_bool_t __fastcall hb_font_get_glyph_contour_point_nil(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        unsigned int point_index,
        hb_position_t *x,
        hb_position_t *y,
        void *user_data)
{
  *y = 0;
  *x = 0;
  return 0;
}


// Address: 0x26d6a00 | Name: _ZL26hb_font_get_glyph_name_nilP9hb_font_tPvjPcjS1_
hb_bool_t __fastcall hb_font_get_glyph_name_nil(
        hb_font_t *font,
        void *font_data,
        hb_codepoint_t glyph,
        char *name,
        unsigned int size,
        void *user_data)
{
  if ( size )
    *name = 0;
  return 0;
}


// Address: 0x26d6a10 | Name: _ZL31hb_font_get_glyph_from_name_nilP9hb_font_tPvPKciPjS1_
hb_bool_t __fastcall hb_font_get_glyph_from_name_nil(
        hb_font_t *font,
        void *font_data,
        const char *name,
        int len,
        hb_codepoint_t *glyph,
        void *user_data)
{
  *glyph = 0;
  return 0;
}


