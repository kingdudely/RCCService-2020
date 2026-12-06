// Address: 0x270b2a0 | Name: hb_unicode_combining_class
hb_unicode_combining_class_t __fastcall hb_unicode_combining_class(hb_unicode_funcs_t *ufuncs, hb_codepoint_t unicode)
{
  return ufuncs->func.combining_class(ufuncs, unicode, ufuncs->user_data.combining_class);
}


// Address: 0x270b2b0 | Name: hb_unicode_eastasian_width
unsigned int __fastcall hb_unicode_eastasian_width(hb_unicode_funcs_t *ufuncs, hb_codepoint_t unicode)
{
  return ufuncs->func.eastasian_width(ufuncs, unicode, ufuncs->user_data.eastasian_width);
}


// Address: 0x270b2c0 | Name: hb_unicode_general_category
hb_unicode_general_category_t __fastcall hb_unicode_general_category(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t unicode)
{
  return ufuncs->func.general_category(ufuncs, unicode, ufuncs->user_data.general_category);
}


// Address: 0x270b2d0 | Name: hb_unicode_mirroring
hb_codepoint_t __fastcall hb_unicode_mirroring(hb_unicode_funcs_t *ufuncs, hb_codepoint_t unicode)
{
  return ufuncs->func.mirroring(ufuncs, unicode, ufuncs->user_data.mirroring);
}


// Address: 0x270b2e0 | Name: hb_unicode_script
hb_script_t __fastcall hb_unicode_script(hb_unicode_funcs_t *ufuncs, hb_codepoint_t unicode)
{
  return ufuncs->func.script(ufuncs, unicode, ufuncs->user_data.script);
}


// Address: 0x270b2f0 | Name: hb_unicode_compose
hb_bool_t __fastcall hb_unicode_compose(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t a,
        hb_codepoint_t b,
        hb_codepoint_t *ab)
{
  *ab = 0;
  if ( a && b )
    return ufuncs->func.compose(ufuncs, a, b, ab, ufuncs->user_data.compose);
  else
    return 0;
}


// Address: 0x270b320 | Name: hb_unicode_decompose
hb_bool_t __fastcall hb_unicode_decompose(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t ab,
        hb_codepoint_t *a,
        hb_codepoint_t *b)
{
  *a = ab;
  *b = 0;
  return ufuncs->func.decompose(ufuncs, ab, a, b, ufuncs->user_data.decompose);
}


