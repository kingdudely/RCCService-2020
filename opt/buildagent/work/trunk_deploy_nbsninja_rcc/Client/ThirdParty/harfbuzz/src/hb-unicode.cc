// Address: 0x270aaf0 | Name: hb_unicode_funcs_get_default
// attributes: thunk
hb_unicode_funcs_t *__cdecl hb_unicode_funcs_get_default()
{
  return hb_ucdn_get_unicode_funcs();
}


// Address: 0x270ab00 | Name: hb_unicode_funcs_create
hb_unicode_funcs_t *__fastcall hb_unicode_funcs_create(hb_unicode_funcs_t *parent)
{
  hb_unicode_funcs_t *result; // rax
  hb_unicode_funcs_t *v2; // rcx
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm2
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  __int128 v8; // xmm3

  result = (hb_unicode_funcs_t *)calloc(1u, 0x120u);
  if ( !result )
    return (hb_unicode_funcs_t *)&hb_unicode_funcs_nil;
  result->header.ref_count.ref_count.v = 1;
  result->header.user_data.lock.m = 0;
  *(_OWORD *)&result->header.user_data.items.items.static_array[1].data = 0;
  *(_OWORD *)&result->header.user_data.items.items.static_array[0].destroy = 0;
  *(_OWORD *)&result->header.user_data.items.items.static_array[0].key = 0;
  *(_OWORD *)&result->header.user_data.items.items.len = 0;
  v2 = (hb_unicode_funcs_t *)&hb_unicode_funcs_nil;
  if ( parent )
    v2 = parent;
  if ( v2->header.ref_count.ref_count.v != -1 )
  {
    v2->immutable = 1;
    _InterlockedAdd(&v2->header.ref_count.ref_count.v, 1u);
  }
  result->parent = v2;
  v3 = *(_OWORD *)&v2->func.combining_class;
  v4 = *(_OWORD *)&v2->func.general_category;
  v5 = *(_OWORD *)&v2->func.script;
  *(_OWORD *)&result->func.decompose = *(_OWORD *)&v2->func.decompose;
  *(_OWORD *)&result->func.script = v5;
  *(_OWORD *)&result->func.general_category = v4;
  *(_OWORD *)&result->func.combining_class = v3;
  v6 = *(_OWORD *)&v2->user_data.general_category;
  v7 = *(_OWORD *)&v2->user_data.script;
  v8 = *(_OWORD *)&v2->user_data.decompose;
  *(_OWORD *)&result->user_data.combining_class = *(_OWORD *)&v2->user_data.combining_class;
  *(_OWORD *)&result->user_data.general_category = v6;
  *(_OWORD *)&result->user_data.script = v7;
  *(_OWORD *)&result->user_data.decompose = v8;
  return result;
}


// Address: 0x270abd0 | Name: hb_unicode_funcs_get_empty
hb_unicode_funcs_t *__cdecl hb_unicode_funcs_get_empty()
{
  return (hb_unicode_funcs_t *)&hb_unicode_funcs_nil;
}


// Address: 0x270ac10 | Name: _ZL30hb_unicode_combining_class_nilP18hb_unicode_funcs_tjPv
hb_unicode_combining_class_t __fastcall hb_unicode_combining_class_nil(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t unicode,
        void *user_data)
{
  return HB_UNICODE_COMBINING_CLASS_NOT_REORDERED;
}


// Address: 0x270ac20 | Name: _ZL30hb_unicode_eastasian_width_nilP18hb_unicode_funcs_tjPv
unsigned int __fastcall hb_unicode_eastasian_width_nil(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t unicode,
        void *user_data)
{
  return 1;
}


// Address: 0x270ac30 | Name: _ZL31hb_unicode_general_category_nilP18hb_unicode_funcs_tjPv
hb_unicode_general_category_t __fastcall hb_unicode_general_category_nil(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t unicode,
        void *user_data)
{
  return HB_UNICODE_GENERAL_CATEGORY_OTHER_LETTER;
}


// Address: 0x270ac40 | Name: _ZL24hb_unicode_mirroring_nilP18hb_unicode_funcs_tjPv
hb_codepoint_t __fastcall hb_unicode_mirroring_nil(hb_unicode_funcs_t *ufuncs, hb_codepoint_t unicode, void *user_data)
{
  return unicode;
}


// Address: 0x270ac50 | Name: _ZL21hb_unicode_script_nilP18hb_unicode_funcs_tjPv
hb_script_t __fastcall hb_unicode_script_nil(hb_unicode_funcs_t *ufuncs, hb_codepoint_t unicode, void *user_data)
{
  return HB_SCRIPT_UNKNOWN;
}


// Address: 0x270ac60 | Name: _ZL22hb_unicode_compose_nilP18hb_unicode_funcs_tjjPjPv
hb_bool_t __fastcall hb_unicode_compose_nil(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t a,
        hb_codepoint_t b,
        hb_codepoint_t *ab,
        void *user_data)
{
  return 0;
}


// Address: 0x270ac70 | Name: _ZL24hb_unicode_decompose_nilP18hb_unicode_funcs_tjPjS1_Pv
hb_bool_t __fastcall hb_unicode_decompose_nil(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t ab,
        hb_codepoint_t *a,
        hb_codepoint_t *b,
        void *user_data)
{
  return 0;
}


// Address: 0x270ac80 | Name: _ZL38hb_unicode_decompose_compatibility_nilP18hb_unicode_funcs_tjPjPv
unsigned int __fastcall hb_unicode_decompose_compatibility_nil(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t u,
        hb_codepoint_t *decomposed,
        void *user_data)
{
  return 0;
}


// Address: 0x270ac90 | Name: hb_unicode_funcs_destroy
void __fastcall hb_unicode_funcs_destroy(hb_unicode_funcs_t *ufuncs)
{
  hb_lockable_set_t<hb_user_data_array_t::hb_user_data_item_t,hb_mutex_t> *p_items; // r14
  unsigned int len; // eax
  __int64 v4; // rax
  hb_user_data_array_t::hb_user_data_item_t *array; // rcx
  void *data; // rdi
  void (__fastcall *destroy)(void *); // rcx
  hb_unicode_funcs_t *v8; // rdi
  hb_unicode_funcs_t *v9; // rdi
  hb_destroy_func_t combining_class; // rax
  hb_destroy_func_t eastasian_width; // rax
  hb_destroy_func_t general_category; // rax
  hb_destroy_func_t mirroring; // rax
  hb_destroy_func_t script; // rax
  hb_destroy_func_t compose; // rax
  hb_destroy_func_t decompose; // rax
  hb_destroy_func_t decompose_compatibility; // rax

  if ( ufuncs
    && ufuncs->header.ref_count.ref_count.v != -1
    && !_InterlockedSub(&ufuncs->header.ref_count.ref_count.v, 1u) )
  {
    ufuncs->header.ref_count.ref_count.v = -57005;
    p_items = &ufuncs->header.user_data.items;
    len = ufuncs->header.user_data.items.items.len;
    if ( len )
    {
      while ( ufuncs->header.user_data.lock.m )
        ;
      ++ufuncs->header.user_data.lock.m;
      do
      {
        v4 = len - 1;
        array = ufuncs->header.user_data.items.items.array;
        data = array[v4].data;
        destroy = array[v4].destroy;
        ufuncs->header.user_data.items.items.len = v4;
        --ufuncs->header.user_data.lock.m;
        if ( destroy )
          destroy(data);
        while ( ufuncs->header.user_data.lock.m )
          ;
        ++ufuncs->header.user_data.lock.m;
        len = ufuncs->header.user_data.items.items.len;
      }
      while ( len );
      v8 = (hb_unicode_funcs_t *)ufuncs->header.user_data.items.items.array;
      if ( v8 != (hb_unicode_funcs_t *)ufuncs->header.user_data.items.items.static_array )
        free(v8);
      *(_OWORD *)&p_items->items.len = 0;
      --ufuncs->header.user_data.lock.m;
    }
    else
    {
      v9 = (hb_unicode_funcs_t *)ufuncs->header.user_data.items.items.array;
      if ( v9 != (hb_unicode_funcs_t *)ufuncs->header.user_data.items.items.static_array )
        free(v9);
      *(_OWORD *)&p_items->items.len = 0;
    }
    combining_class = ufuncs->destroy.combining_class;
    if ( combining_class )
      combining_class(ufuncs->user_data.combining_class);
    eastasian_width = ufuncs->destroy.eastasian_width;
    if ( eastasian_width )
      eastasian_width(ufuncs->user_data.eastasian_width);
    general_category = ufuncs->destroy.general_category;
    if ( general_category )
      general_category(ufuncs->user_data.general_category);
    mirroring = ufuncs->destroy.mirroring;
    if ( mirroring )
      mirroring(ufuncs->user_data.mirroring);
    script = ufuncs->destroy.script;
    if ( script )
      script(ufuncs->user_data.script);
    compose = ufuncs->destroy.compose;
    if ( compose )
      compose(ufuncs->user_data.compose);
    decompose = ufuncs->destroy.decompose;
    if ( decompose )
      decompose(ufuncs->user_data.decompose);
    decompose_compatibility = ufuncs->destroy.decompose_compatibility;
    if ( decompose_compatibility )
      decompose_compatibility(ufuncs->user_data.decompose_compatibility);
    hb_unicode_funcs_destroy(ufuncs->parent);
    free(ufuncs);
  }
}


// Address: 0x270ae30 | Name: hb_unicode_funcs_set_user_data
hb_bool_t __fastcall hb_unicode_funcs_set_user_data(
        hb_unicode_funcs_t *ufuncs,
        hb_user_data_key_t *key,
        void *data,
        hb_destroy_func_t destroy,
        hb_bool_t replace)
{
  hb_bool_t result; // eax

  result = 0;
  if ( ufuncs )
  {
    if ( ufuncs->header.ref_count.ref_count.v != -1 )
      return hb_user_data_array_t::set(&ufuncs->header.user_data, key, data, destroy, replace);
  }
  return result;
}


// Address: 0x270ae70 | Name: hb_unicode_funcs_is_immutable
hb_bool_t __fastcall hb_unicode_funcs_is_immutable(hb_unicode_funcs_t *ufuncs)
{
  return ufuncs->immutable;
}


// Address: 0x270ae80 | Name: hb_unicode_funcs_get_parent
hb_unicode_funcs_t *__fastcall hb_unicode_funcs_get_parent(hb_unicode_funcs_t *ufuncs)
{
  hb_unicode_funcs_t *result; // rax

  result = (hb_unicode_funcs_t *)&hb_unicode_funcs_nil;
  if ( ufuncs->parent )
    return ufuncs->parent;
  return result;
}


// Address: 0x270aea0 | Name: hb_unicode_funcs_set_combining_class_func
void __fastcall hb_unicode_funcs_set_combining_class_func(
        hb_unicode_funcs_t *ufuncs,
        hb_unicode_combining_class_func_t func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t combining_class; // rax
  hb_unicode_funcs_t *parent; // rax

  if ( !ufuncs->immutable )
  {
    combining_class = ufuncs->destroy.combining_class;
    if ( combining_class )
      combining_class(ufuncs->user_data.combining_class);
    if ( func )
    {
      ufuncs->func.combining_class = func;
      ufuncs->user_data.combining_class = user_data;
    }
    else
    {
      parent = ufuncs->parent;
      ufuncs->func.combining_class = parent->func.combining_class;
      ufuncs->user_data.combining_class = parent->user_data.combining_class;
      destroy = 0;
    }
    ufuncs->destroy.combining_class = destroy;
  }
}


// Address: 0x270af20 | Name: hb_unicode_funcs_set_eastasian_width_func
void __fastcall hb_unicode_funcs_set_eastasian_width_func(
        hb_unicode_funcs_t *ufuncs,
        hb_unicode_eastasian_width_func_t_0 func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t eastasian_width; // rax
  hb_unicode_funcs_t *parent; // rax

  if ( !ufuncs->immutable )
  {
    eastasian_width = ufuncs->destroy.eastasian_width;
    if ( eastasian_width )
      eastasian_width(ufuncs->user_data.eastasian_width);
    if ( func )
    {
      ufuncs->func.eastasian_width = func;
      ufuncs->user_data.eastasian_width = user_data;
    }
    else
    {
      parent = ufuncs->parent;
      ufuncs->func.eastasian_width = parent->func.eastasian_width;
      ufuncs->user_data.eastasian_width = parent->user_data.eastasian_width;
      destroy = 0;
    }
    ufuncs->destroy.eastasian_width = destroy;
  }
}


// Address: 0x270afa0 | Name: hb_unicode_funcs_set_general_category_func
void __fastcall hb_unicode_funcs_set_general_category_func(
        hb_unicode_funcs_t *ufuncs,
        hb_unicode_general_category_func_t_0 func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t general_category; // rax
  hb_unicode_funcs_t *parent; // rax

  if ( !ufuncs->immutable )
  {
    general_category = ufuncs->destroy.general_category;
    if ( general_category )
      general_category(ufuncs->user_data.general_category);
    if ( func )
    {
      ufuncs->func.general_category = func;
      ufuncs->user_data.general_category = user_data;
    }
    else
    {
      parent = ufuncs->parent;
      ufuncs->func.general_category = parent->func.general_category;
      ufuncs->user_data.general_category = parent->user_data.general_category;
      destroy = 0;
    }
    ufuncs->destroy.general_category = destroy;
  }
}


// Address: 0x270b020 | Name: hb_unicode_funcs_set_mirroring_func
void __fastcall hb_unicode_funcs_set_mirroring_func(
        hb_unicode_funcs_t *ufuncs,
        hb_unicode_mirroring_func_t_0 func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t mirroring; // rax
  hb_unicode_funcs_t *parent; // rax

  if ( !ufuncs->immutable )
  {
    mirroring = ufuncs->destroy.mirroring;
    if ( mirroring )
      mirroring(ufuncs->user_data.mirroring);
    if ( func )
    {
      ufuncs->func.mirroring = func;
      ufuncs->user_data.mirroring = user_data;
    }
    else
    {
      parent = ufuncs->parent;
      ufuncs->func.mirroring = parent->func.mirroring;
      ufuncs->user_data.mirroring = parent->user_data.mirroring;
      destroy = 0;
    }
    ufuncs->destroy.mirroring = destroy;
  }
}


// Address: 0x270b0a0 | Name: hb_unicode_funcs_set_script_func
void __fastcall hb_unicode_funcs_set_script_func(
        hb_unicode_funcs_t *ufuncs,
        hb_unicode_script_func_t_0 func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t script; // rax
  hb_unicode_funcs_t *parent; // rax

  if ( !ufuncs->immutable )
  {
    script = ufuncs->destroy.script;
    if ( script )
      script(ufuncs->user_data.script);
    if ( func )
    {
      ufuncs->func.script = func;
      ufuncs->user_data.script = user_data;
    }
    else
    {
      parent = ufuncs->parent;
      ufuncs->func.script = parent->func.script;
      ufuncs->user_data.script = parent->user_data.script;
      destroy = 0;
    }
    ufuncs->destroy.script = destroy;
  }
}


// Address: 0x270b120 | Name: hb_unicode_funcs_set_compose_func
void __fastcall hb_unicode_funcs_set_compose_func(
        hb_unicode_funcs_t *ufuncs,
        hb_unicode_compose_func_t func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t compose; // rax
  hb_unicode_funcs_t *parent; // rax

  if ( !ufuncs->immutable )
  {
    compose = ufuncs->destroy.compose;
    if ( compose )
      compose(ufuncs->user_data.compose);
    if ( func )
    {
      ufuncs->func.compose = func;
      ufuncs->user_data.compose = user_data;
    }
    else
    {
      parent = ufuncs->parent;
      ufuncs->func.compose = parent->func.compose;
      ufuncs->user_data.compose = parent->user_data.compose;
      destroy = 0;
    }
    ufuncs->destroy.compose = destroy;
  }
}


// Address: 0x270b1a0 | Name: hb_unicode_funcs_set_decompose_func
void __fastcall hb_unicode_funcs_set_decompose_func(
        hb_unicode_funcs_t *ufuncs,
        hb_unicode_decompose_func_t func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t decompose; // rax
  hb_unicode_funcs_t *parent; // rax

  if ( !ufuncs->immutable )
  {
    decompose = ufuncs->destroy.decompose;
    if ( decompose )
      decompose(ufuncs->user_data.decompose);
    if ( func )
    {
      ufuncs->func.decompose = func;
      ufuncs->user_data.decompose = user_data;
    }
    else
    {
      parent = ufuncs->parent;
      ufuncs->func.decompose = parent->func.decompose;
      ufuncs->user_data.decompose = parent->user_data.decompose;
      destroy = 0;
    }
    ufuncs->destroy.decompose = destroy;
  }
}


// Address: 0x270b220 | Name: hb_unicode_funcs_set_decompose_compatibility_func
void __fastcall hb_unicode_funcs_set_decompose_compatibility_func(
        hb_unicode_funcs_t *ufuncs,
        hb_unicode_decompose_compatibility_func_t func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_destroy_func_t decompose_compatibility; // rax
  hb_unicode_funcs_t *parent; // rax

  if ( !ufuncs->immutable )
  {
    decompose_compatibility = ufuncs->destroy.decompose_compatibility;
    if ( decompose_compatibility )
      decompose_compatibility(ufuncs->user_data.decompose_compatibility);
    if ( func )
    {
      ufuncs->func.decompose_compatibility = func;
      ufuncs->user_data.decompose_compatibility = user_data;
    }
    else
    {
      parent = ufuncs->parent;
      ufuncs->func.decompose_compatibility = parent->func.decompose_compatibility;
      ufuncs->user_data.decompose_compatibility = parent->user_data.decompose_compatibility;
      destroy = 0;
    }
    ufuncs->destroy.decompose_compatibility = destroy;
  }
}


// Address: 0x270b340 | Name: hb_unicode_decompose_compatibility
unsigned int __fastcall hb_unicode_decompose_compatibility(
        hb_unicode_funcs_t *ufuncs,
        hb_codepoint_t u,
        hb_codepoint_t *decomposed)
{
  hb_codepoint_t *v3; // rbx
  unsigned int v4; // eax
  unsigned int v5; // ecx

  v3 = decomposed;
  v4 = ufuncs->func.decompose_compatibility(ufuncs, u, decomposed, ufuncs->user_data.decompose_compatibility);
  if ( v4 != 1 || (v5 = 0, *v3 != u) )
  {
    v3 += v4;
    v5 = v4;
  }
  *v3 = 0;
  return v5;
}


