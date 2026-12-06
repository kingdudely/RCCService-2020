// Address: 0x270a890 | Name: hb_shape_list_shapers
const char **__cdecl hb_shape_list_shapers()
{
  const char **v0; // rbx
  const char **v2; // rax

  _mm_mfence();
  v0 = static_shaper_list;
  if ( !static_shaper_list )
  {
    while ( 1 )
    {
      v2 = (const char **)calloc(2u, 8u);
      if ( !v2 )
        break;
      v0 = v2;
      *v2 = (const char *)_hb_shapers_get();
      v0[1] = 0;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&static_shaper_list, (signed __int64)v0, 0) )
      {
        free(v0);
        _mm_mfence();
        v0 = static_shaper_list;
        if ( !static_shaper_list )
          continue;
      }
      return v0;
    }
    return qword_2B13030;
  }
  return v0;
}


// Address: 0x270a910 | Name: hb_shape_full
hb_bool_t __fastcall hb_shape_full(
        hb_font_t *font,
        hb_buffer_t *buffer,
        const hb_feature_t *features,
        unsigned int num_features,
        const char *const *shaper_list)
{
  hb_shape_plan_t *cached2; // r12
  hb_bool_t v8; // ebp

  cached2 = hb_shape_plan_create_cached2(
              font->face,
              &buffer->props,
              (hb_feature_t *)features,
              num_features,
              font->coords,
              font->num_coords,
              shaper_list);
  v8 = hb_shape_plan_execute(cached2, font, buffer, features, num_features);
  hb_shape_plan_destroy(cached2);
  if ( v8 )
    buffer->content_type = HB_BUFFER_CONTENT_TYPE_GLYPHS;
  return v8;
}


// Address: 0x270a990 | Name: hb_shape
void __fastcall hb_shape(hb_font_t *font, hb_buffer_t *buffer, const hb_feature_t *features, unsigned int num_features)
{
  hb_shape_plan_t *cached2; // rbp
  hb_bool_t v7; // ebx

  cached2 = hb_shape_plan_create_cached2(
              font->face,
              &buffer->props,
              (hb_feature_t *)features,
              num_features,
              font->coords,
              font->num_coords,
              0);
  v7 = hb_shape_plan_execute(cached2, font, buffer, features, num_features);
  hb_shape_plan_destroy(cached2);
  if ( v7 )
    buffer->content_type = HB_BUFFER_CONTENT_TYPE_GLYPHS;
}


