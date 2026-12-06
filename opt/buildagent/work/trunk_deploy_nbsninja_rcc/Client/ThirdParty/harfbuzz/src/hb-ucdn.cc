// Address: 0x270b380 | Name: hb_ucdn_get_unicode_funcs
hb_unicode_funcs_t *__cdecl hb_ucdn_get_unicode_funcs()
{
  return (hb_unicode_funcs_t *)&stru_29C8C58;
}


// Address: 0x270b390 | Name: _ZL23hb_ucdn_combining_classP18hb_unicode_funcs_tjPv
hb_unicode_combining_class_t __fastcall hb_ucdn_combining_class(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t unicode,
        void *user_data)
{
  return ucdn_get_combining_class(unicode);
}


// Address: 0x270b3a0 | Name: _ZL23hb_ucdn_eastasian_widthP18hb_unicode_funcs_tjPv
unsigned int __fastcall hb_ucdn_eastasian_width(hb_unicode_funcs_t *ufuncs, hb_codepoint_t unicode, void *user_data)
{
  return ((ucdn_get_east_asian_width(unicode) | 2) == 2) + 1;
}


// Address: 0x270b3c0 | Name: _ZL24hb_ucdn_general_categoryP18hb_unicode_funcs_tjPv
hb_unicode_general_category_t __fastcall hb_ucdn_general_category(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t unicode,
        void *user_data)
{
  return ucdn_get_general_category(unicode);
}


// Address: 0x270b3d0 | Name: _ZL17hb_ucdn_mirroringP18hb_unicode_funcs_tjPv
hb_codepoint_t __fastcall hb_ucdn_mirroring(hb_unicode_funcs_t *ufuncs, hb_codepoint_t unicode, void *user_data)
{
  return ucdn_mirror(unicode);
}


// Address: 0x270b3e0 | Name: _ZL14hb_ucdn_scriptP18hb_unicode_funcs_tjPv
hb_script_t __fastcall hb_ucdn_script(hb_unicode_funcs_t *ufuncs, hb_codepoint_t unicode, void *user_data)
{
  return ucdn_script_translate[ucdn_get_script(unicode)];
}


// Address: 0x270b400 | Name: _ZL15hb_ucdn_composeP18hb_unicode_funcs_tjjPjPv
hb_bool_t __fastcall hb_ucdn_compose(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t a,
        hb_codepoint_t b,
        hb_codepoint_t *ab,
        void *user_data)
{
  return ucdn_compose(ab, a, b);
}


// Address: 0x270b410 | Name: _ZL17hb_ucdn_decomposeP18hb_unicode_funcs_tjPjS1_Pv
hb_bool_t __fastcall hb_ucdn_decompose(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t ab,
        hb_codepoint_t *a,
        hb_codepoint_t *b,
        void *user_data)
{
  return ucdn_decompose(ab, a, b);
}


// Address: 0x270b420 | Name: _ZL31hb_ucdn_decompose_compatibilityP18hb_unicode_funcs_tjPjPv
unsigned int __fastcall hb_ucdn_decompose_compatibility(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t u,
        hb_codepoint_t *decomposed,
        void *user_data)
{
  return ucdn_compat_decompose(u, decomposed);
}


