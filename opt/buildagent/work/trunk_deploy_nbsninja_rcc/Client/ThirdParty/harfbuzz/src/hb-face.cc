// Address: 0x26d6eb0 | Name: hb_face_create_for_tables
hb_face_t *__fastcall hb_face_create_for_tables(
        hb_reference_table_func_t reference_table_func,
        void *user_data,
        hb_destroy_func_t destroy)
{
  hb_face_t *v4; // rax
  hb_face_t *v5; // rbx

  if ( reference_table_func && (v4 = (hb_face_t *)calloc(1u, 0x90u)) != 0 )
  {
    v5 = v4;
    v4->header.ref_count.ref_count.v = 1;
    v4->header.user_data.lock.m = 0;
    *(_OWORD *)&v4->header.user_data.items.items.static_array[1].data = 0;
    *(_OWORD *)&v4->header.user_data.items.items.static_array[0].destroy = 0;
    *(_OWORD *)&v4->header.user_data.items.items.static_array[0].key = 0;
    *(_OWORD *)&v4->header.user_data.items.items.len = 0;
    v4->reference_table_func = reference_table_func;
    v4->user_data = user_data;
    v4->destroy = destroy;
    v4->num_glyphs = -1;
  }
  else
  {
    v5 = (hb_face_t *)&hb_face_nil;
    if ( destroy )
      destroy(user_data);
  }
  return v5;
}


// Address: 0x26d6f40 | Name: hb_face_get_empty
hb_face_t *__cdecl hb_face_get_empty()
{
  return (hb_face_t *)&hb_face_nil;
}


// Address: 0x26d6f50 | Name: hb_face_create
hb_face_t *__fastcall hb_face_create(hb_blob_t *blob, unsigned int index)
{
  hb_blob_t *v2; // rax
  hb_blob_t *v3; // rbp
  _QWORD *v4; // rax
  void *v5; // rbx
  hb_face_t *result; // rax

  if ( !blob )
    blob = hb_blob_get_empty();
  v2 = hb_blob_reference(blob);
  v3 = OT::Sanitizer<OT::OpenTypeFontFile>::sanitize(v2);
  v4 = calloc(1u, 0x10u);
  if ( !v4 )
    return (hb_face_t *)&hb_face_nil;
  v5 = v4;
  *v4 = v3;
  *((_DWORD *)v4 + 2) = index;
  result = (hb_face_t *)calloc(1u, 0x90u);
  if ( result )
  {
    result->header.ref_count.ref_count.v = 1;
    result->header.user_data.lock.m = 0;
    *(_OWORD *)&result->header.user_data.items.items.static_array[1].data = 0;
    *(_OWORD *)&result->header.user_data.items.items.static_array[0].destroy = 0;
    *(_OWORD *)&result->header.user_data.items.items.static_array[0].key = 0;
    *(_OWORD *)&result->header.user_data.items.items.len = 0;
    result->reference_table_func = _hb_face_for_data_reference_table;
    result->user_data = v5;
    result->destroy = (hb_destroy_func_t)_hb_face_for_data_closure_destroy;
    result->num_glyphs = -1;
  }
  else
  {
    hb_blob_destroy(v3);
    free(v5);
    result = (hb_face_t *)&hb_face_nil;
  }
  result->index = index;
  return result;
}


// Address: 0x26d7020 | Name: _ZL33_hb_face_for_data_reference_tableP9hb_face_tjPv
hb_blob_t *__fastcall _hb_face_for_data_reference_table(hb_face_t *face, hb_tag_t tag, void *user_data)
{
  hb_blob_t *v3; // rbx
  const char *data; // rax
  unsigned int *v7; // rcx
  unsigned int *v8; // rdx
  int v9; // eax
  __int64 v11; // rax
  unsigned __int8 *v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned int v15; // edx
  char *v16; // rdi
  unsigned __int64 v17; // rsi
  unsigned __int8 *v18; // rax

  v3 = *(hb_blob_t **)user_data;
  if ( !tag )
    return hb_blob_reference(*(hb_blob_t **)user_data);
  hb_blob_make_immutable(*(hb_blob_t **)user_data);
  data = hb_blob_get_data(v3, 0);
  v7 = (unsigned int *)&unk_5E6520;
  v8 = (unsigned int *)&unk_5E6520;
  if ( data )
    v8 = (unsigned int *)data;
  v9 = _byteswap_ulong(*v8);
  if ( v9 <= 1953658212 )
  {
    if ( v9 != 0x10000 && v9 != 1330926671 )
      goto LABEL_19;
    goto LABEL_18;
  }
  if ( v9 == 1954115633 )
  {
LABEL_18:
    v7 = v8;
    goto LABEL_19;
  }
  if ( v9 != 1953784678 )
  {
    if ( v9 != 1953658213 )
      goto LABEL_19;
    goto LABEL_18;
  }
  if ( (*((unsigned __int8 *)v8 + 4) << 8) + (unsigned int)*((unsigned __int8 *)v8 + 5) - 1 <= 1 )
  {
    v11 = *((unsigned int *)user_data + 2);
    if ( _byteswap_ulong(v8[2]) <= (unsigned int)v11 )
      v12 = (unsigned __int8 *)&unk_5E6520;
    else
      v12 = (unsigned __int8 *)&v8[v11 + 3];
    v13 = ((unsigned __int64)*v12 << 24) | ((unsigned __int64)v12[1] << 16) | ((unsigned __int64)v12[2] << 8) | v12[3];
    if ( !(_DWORD)v13 )
    {
      v7 = (unsigned int *)&unk_5E6520;
      goto LABEL_19;
    }
    v8 = (unsigned int *)((char *)v8 + v13);
    goto LABEL_18;
  }
LABEL_19:
  v14 = ((unsigned __int64)*((unsigned __int8 *)v7 + 4) << 8) | *((unsigned __int8 *)v7 + 5);
  v15 = 0xFFFF;
  if ( (_DWORD)v14 )
  {
    v16 = (char *)v7 + 15;
    v17 = 0;
    while ( _byteswap_ulong(*(_DWORD *)(v16 - 3)) != tag )
    {
      ++v17;
      v16 += 16;
      if ( v17 >= v14 )
        goto LABEL_25;
    }
    v15 = v17;
  }
LABEL_25:
  if ( (unsigned int)v14 <= v15 )
    v18 = (unsigned __int8 *)&unk_5E6520;
  else
    v18 = (unsigned __int8 *)&v7[4 * v15 + 3];
  return hb_blob_create_sub_blob(
           *(hb_blob_t **)user_data,
           _byteswap_ulong(*((_DWORD *)v18 + 2)),
           _byteswap_ulong(*((_DWORD *)v18 + 3)));
}


// Address: 0x26d7180 | Name: _ZL33_hb_face_for_data_closure_destroyP26hb_face_for_data_closure_t
void __fastcall _hb_face_for_data_closure_destroy(hb_face_for_data_closure_t *closure)
{
  hb_blob_destroy(closure->blob);
  free(closure);
}


// Address: 0x26d71c0 | Name: hb_face_destroy
void __fastcall hb_face_destroy(hb_face_t *face)
{
  hb_lockable_set_t<hb_user_data_array_t::hb_user_data_item_t,hb_mutex_t> *p_items; // r14
  unsigned int len; // eax
  __int64 v4; // rax
  hb_user_data_array_t::hb_user_data_item_t *array; // rcx
  void *data; // rdi
  void (__fastcall *destroy)(void *); // rcx
  hb_face_t *v8; // rdi
  hb_face_t *v9; // rdi
  hb_face_t::plan_node_t *shape_plans; // r14
  hb_face_t::plan_node_t *next; // r15
  hb_ot_layout_t *ot; // rdi
  hb_destroy_func_t v13; // rax

  if ( face && face->header.ref_count.ref_count.v != -1 && !_InterlockedSub(&face->header.ref_count.ref_count.v, 1u) )
  {
    face->header.ref_count.ref_count.v = -57005;
    p_items = &face->header.user_data.items;
    len = face->header.user_data.items.items.len;
    if ( len )
    {
      while ( face->header.user_data.lock.m )
        ;
      ++face->header.user_data.lock.m;
      do
      {
        v4 = len - 1;
        array = face->header.user_data.items.items.array;
        data = array[v4].data;
        destroy = array[v4].destroy;
        face->header.user_data.items.items.len = v4;
        --face->header.user_data.lock.m;
        if ( destroy )
          destroy(data);
        while ( face->header.user_data.lock.m )
          ;
        ++face->header.user_data.lock.m;
        len = face->header.user_data.items.items.len;
      }
      while ( len );
      v8 = (hb_face_t *)face->header.user_data.items.items.array;
      if ( v8 != (hb_face_t *)face->header.user_data.items.items.static_array )
        free(v8);
      *(_OWORD *)&p_items->items.len = 0;
      --face->header.user_data.lock.m;
    }
    else
    {
      v9 = (hb_face_t *)face->header.user_data.items.items.array;
      if ( v9 != (hb_face_t *)face->header.user_data.items.items.static_array )
        free(v9);
      *(_OWORD *)&p_items->items.len = 0;
    }
    shape_plans = face->shape_plans;
    if ( shape_plans )
    {
      do
      {
        next = shape_plans->next;
        hb_shape_plan_destroy(shape_plans->shape_plan);
        free(shape_plans);
        shape_plans = next;
      }
      while ( next );
    }
    ot = (hb_ot_layout_t *)face->shaper_data.ot;
    if ( (unsigned __int64)&ot->gdef_blob + 1 >= 3 )
      hb_ot_shaper_face_data_destroy(ot);
    v13 = face->destroy;
    if ( v13 )
      v13(face->user_data);
    free(face);
  }
}


// Address: 0x26d72f0 | Name: hb_face_set_user_data
hb_bool_t __fastcall hb_face_set_user_data(
        hb_face_t *face,
        hb_user_data_key_t *key,
        void *data,
        hb_destroy_func_t destroy,
        hb_bool_t replace)
{
  hb_bool_t result; // eax

  result = 0;
  if ( face )
  {
    if ( face->header.ref_count.ref_count.v != -1 )
      return hb_user_data_array_t::set(&face->header.user_data, key, data, destroy, replace);
  }
  return result;
}


// Address: 0x26d7340 | Name: hb_face_is_immutable
hb_bool_t __fastcall hb_face_is_immutable(hb_face_t *face)
{
  return face->immutable;
}


// Address: 0x26d7350 | Name: hb_face_reference_table
hb_blob_t *__fastcall hb_face_reference_table(hb_face_t *face, hb_tag_t tag)
{
  hb_reference_table_func_t reference_table_func; // rax
  hb_blob_t *result; // rax

  reference_table_func = face->reference_table_func;
  if ( !reference_table_func )
    return hb_blob_get_empty();
  result = reference_table_func(face, tag, face->user_data);
  if ( !result )
    return hb_blob_get_empty();
  return result;
}


// Address: 0x26d7370 | Name: hb_face_reference_blob
hb_blob_t *__fastcall hb_face_reference_blob(hb_face_t *face)
{
  hb_reference_table_func_t reference_table_func; // rax
  hb_blob_t *result; // rax

  reference_table_func = face->reference_table_func;
  if ( !reference_table_func )
    return hb_blob_get_empty();
  result = reference_table_func(face, 0, face->user_data);
  if ( !result )
    return hb_blob_get_empty();
  return result;
}


// Address: 0x26d7390 | Name: hb_face_set_index
void __fastcall hb_face_set_index(hb_face_t *face, unsigned int index)
{
  if ( !face->immutable && face->index != index )
  {
    LOBYTE(face->dirty) |= 1u;
    face->index = index;
  }
}


// Address: 0x26d73b0 | Name: hb_face_get_index
unsigned int __fastcall hb_face_get_index(hb_face_t *face)
{
  return face->index;
}


// Address: 0x26d73c0 | Name: hb_face_set_upem
void __fastcall hb_face_set_upem(hb_face_t *face, unsigned int upem)
{
  if ( !face->immutable && face->upem != upem )
  {
    LOBYTE(face->dirty) |= 2u;
    face->upem = upem;
  }
}


// Address: 0x26d7400 | Name: _ZNK9hb_face_t9load_upemEv
void __fastcall hb_face_t::load_upem(const hb_face_t *this)
{
  hb_reference_table_func_t reference_table_func; // rax
  hb_blob_t *empty; // rax
  hb_blob_t *v3; // rbx
  const char *data; // rax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // cx

  reference_table_func = this->reference_table_func;
  if ( !reference_table_func || (empty = reference_table_func((hb_face_t *)this, 1751474532, this->user_data)) == 0 )
    empty = hb_blob_get_empty();
  v3 = OT::Sanitizer<OT::head>::sanitize(empty);
  hb_blob_make_immutable(v3);
  data = hb_blob_get_data(v3, 0);
  if ( !data )
    data = (const char *)&unk_5E6520;
  v5 = __ROL2__(*((_WORD *)data + 9), 8);
  v6 = 1000;
  if ( (unsigned __int16)(v5 - 16) < 0x3FF1u )
    v6 = v5;
  this->upem = v6;
  hb_blob_destroy(v3);
}


// Address: 0x26d7490 | Name: hb_face_set_glyph_count
void __fastcall hb_face_set_glyph_count(hb_face_t *face, unsigned int glyph_count)
{
  if ( !face->immutable && face->num_glyphs != glyph_count )
  {
    LOBYTE(face->dirty) |= 4u;
    face->num_glyphs = glyph_count;
  }
}


// Address: 0x26d74b0 | Name: hb_face_get_glyph_count
unsigned int __fastcall hb_face_get_glyph_count(hb_face_t *face)
{
  unsigned int result; // eax

  result = face->num_glyphs;
  if ( result == -1 )
  {
    hb_face_t::load_num_glyphs(face);
    return face->num_glyphs;
  }
  return result;
}


// Address: 0x26d74d0 | Name: _ZNK9hb_face_t15load_num_glyphsEv
void __fastcall hb_face_t::load_num_glyphs(const hb_face_t *this)
{
  hb_reference_table_func_t reference_table_func; // rax
  hb_blob_t *empty; // rax
  hb_blob_t *v3; // rbx
  const char *data; // rax

  reference_table_func = this->reference_table_func;
  if ( !reference_table_func || (empty = reference_table_func((hb_face_t *)this, 1835104368, this->user_data)) == 0 )
    empty = hb_blob_get_empty();
  v3 = OT::Sanitizer<OT::maxp>::sanitize(empty);
  hb_blob_make_immutable(v3);
  data = hb_blob_get_data(v3, 0);
  if ( !data )
    data = (const char *)&unk_5E6520;
  this->num_glyphs = (*((unsigned __int8 *)data + 4) << 8) | *((unsigned __int8 *)data + 5);
  hb_blob_destroy(v3);
}


