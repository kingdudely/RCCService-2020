// Address: 0x270a0f0 | Name: hb_shape_plan_create
hb_shape_plan_t *__fastcall hb_shape_plan_create(
        hb_face_t *face,
        const hb_segment_properties_t *props,
        const hb_feature_t *user_features,
        unsigned int num_user_features,
        const char *const *shaper_list)
{
  return hb_shape_plan_create2(face, props, user_features, num_user_features, 0, 0, shaper_list);
}


// Address: 0x270a110 | Name: hb_shape_plan_create2
hb_shape_plan_t *__fastcall hb_shape_plan_create2(
        hb_face_t *face,
        const hb_segment_properties_t *props,
        const hb_feature_t *user_features,
        unsigned int num_user_features,
        const int *orig_coords,
        unsigned int num_coords,
        const char *const *shaper_list)
{
  hb_face_t *empty; // r13
  hb_feature_t *v12; // r12
  hb_shape_plan_t *v13; // rax
  hb_shape_plan_t *v14; // rbx
  __int128 v15; // xmm0
  const hb_shaper_pair_t *v16; // rax
  const char *v18; // rdi
  const char **v19; // rbp
  const hb_feature_t *src; // [rsp+8h] [rbp-50h]
  void *dest; // [rsp+10h] [rbp-48h]
  unsigned int v22; // [rsp+1Ch] [rbp-3Ch]
  const int *v23; // [rsp+20h] [rbp-38h]

  empty = face;
  if ( !face )
    empty = hb_face_get_empty();
  if ( !props )
    return (hb_shape_plan_t *)&stru_5F2B68;
  v23 = orig_coords;
  v22 = num_user_features;
  if ( num_user_features )
  {
    v12 = (hb_feature_t *)calloc(num_user_features, 0x10u);
    if ( !v12 )
      return (hb_shape_plan_t *)&stru_5F2B68;
    if ( num_coords )
      goto LABEL_7;
LABEL_10:
    src = user_features;
    dest = 0;
    goto LABEL_11;
  }
  v12 = 0;
  if ( !num_coords )
    goto LABEL_10;
LABEL_7:
  dest = calloc(num_coords, 4u);
  if ( !dest )
  {
LABEL_22:
    free(v12);
    return (hb_shape_plan_t *)&stru_5F2B68;
  }
  src = user_features;
LABEL_11:
  v13 = (hb_shape_plan_t *)calloc(1u, 0xB8u);
  if ( !v13 )
  {
    free(dest);
    goto LABEL_22;
  }
  v14 = v13;
  v13->header.ref_count.ref_count.v = 1;
  v13->header.user_data.lock.m = 0;
  *(_OWORD *)&v13->header.user_data.items.items.static_array[1].data = 0;
  *(_OWORD *)&v13->header.user_data.items.items.static_array[0].destroy = 0;
  *(_OWORD *)&v13->header.user_data.items.items.static_array[0].key = 0;
  *(_OWORD *)&v13->header.user_data.items.items.len = 0;
  hb_face_make_immutable(empty);
  v14->default_shaper_list = shaper_list == 0;
  v14->face_unsafe = empty;
  v15 = *(_OWORD *)&props->direction;
  *(_OWORD *)&v14->props.reserved1 = *(_OWORD *)&props->reserved1;
  *(_OWORD *)&v14->props.direction = v15;
  v14->num_user_features = v22;
  v14->user_features = v12;
  if ( v22 )
    memcpy(v12, src, 16LL * v22);
  v14->num_coords = num_coords;
  v14->coords = (int *)dest;
  if ( num_coords )
    memcpy(dest, v23, 4LL * num_coords);
  v16 = _hb_shapers_get();
  if ( shaper_list )
  {
    v18 = *shaper_list;
    if ( !*shaper_list )
      return v14;
    v19 = (const char **)(shaper_list + 1);
    while ( strcmp(v18, "ot") || !hb_ot_shaper_face_data_ensure(v14->face_unsafe) )
    {
      v18 = *v19++;
      if ( !v18 )
        return v14;
    }
    goto LABEL_19;
  }
  if ( v16->func == hb_ot_shape && hb_ot_shaper_face_data_ensure(v14->face_unsafe) )
  {
LABEL_19:
    v14->shaper_data.ot = hb_ot_shaper_shape_plan_data_create(v14, src, v22, (const int *)dest, num_coords);
    v14->shaper_func = hb_ot_shape;
    v14->shaper_name = "ot";
  }
  return v14;
}


// Address: 0x270a380 | Name: hb_shape_plan_get_empty
hb_shape_plan_t *__cdecl hb_shape_plan_get_empty()
{
  return (hb_shape_plan_t *)&stru_5F2B68;
}


// Address: 0x270a3b0 | Name: hb_shape_plan_destroy
void __fastcall hb_shape_plan_destroy(hb_shape_plan_t *shape_plan)
{
  hb_lockable_set_t<hb_user_data_array_t::hb_user_data_item_t,hb_mutex_t> *p_items; // r14
  unsigned int len; // eax
  __int64 v4; // rax
  hb_user_data_array_t::hb_user_data_item_t *array; // rcx
  void *data; // rdi
  void (__fastcall *destroy)(void *); // rcx
  hb_shape_plan_t *v8; // rdi
  hb_shape_plan_t *v9; // rdi
  hb_ot_shape_plan_t_0 *ot; // rdi

  if ( shape_plan
    && shape_plan->header.ref_count.ref_count.v != -1
    && !_InterlockedSub(&shape_plan->header.ref_count.ref_count.v, 1u) )
  {
    shape_plan->header.ref_count.ref_count.v = -57005;
    p_items = &shape_plan->header.user_data.items;
    len = shape_plan->header.user_data.items.items.len;
    if ( len )
    {
      while ( shape_plan->header.user_data.lock.m )
        ;
      ++shape_plan->header.user_data.lock.m;
      do
      {
        v4 = len - 1;
        array = shape_plan->header.user_data.items.items.array;
        data = array[v4].data;
        destroy = array[v4].destroy;
        shape_plan->header.user_data.items.items.len = v4;
        --shape_plan->header.user_data.lock.m;
        if ( destroy )
          destroy(data);
        while ( shape_plan->header.user_data.lock.m )
          ;
        ++shape_plan->header.user_data.lock.m;
        len = shape_plan->header.user_data.items.items.len;
      }
      while ( len );
      v8 = (hb_shape_plan_t *)shape_plan->header.user_data.items.items.array;
      if ( v8 != (hb_shape_plan_t *)shape_plan->header.user_data.items.items.static_array )
        free(v8);
      *(_OWORD *)&p_items->items.len = 0;
      --shape_plan->header.user_data.lock.m;
    }
    else
    {
      v9 = (hb_shape_plan_t *)shape_plan->header.user_data.items.items.array;
      if ( v9 != (hb_shape_plan_t *)shape_plan->header.user_data.items.items.static_array )
        free(v9);
      *(_OWORD *)&p_items->items.len = 0;
    }
    ot = (hb_ot_shape_plan_t_0 *)shape_plan->shaper_data.ot;
    if ( (unsigned __int64)&ot->props.direction + 1 >= 3 )
      hb_ot_shaper_shape_plan_data_destroy(ot);
    free(shape_plan->user_features);
    free(shape_plan->coords);
    free(shape_plan);
  }
}


// Address: 0x270a4c0 | Name: hb_shape_plan_set_user_data
hb_bool_t __fastcall hb_shape_plan_set_user_data(
        hb_shape_plan_t *shape_plan,
        hb_user_data_key_t *key,
        void *data,
        hb_destroy_func_t destroy,
        hb_bool_t replace)
{
  hb_bool_t result; // eax

  result = 0;
  if ( shape_plan )
  {
    if ( shape_plan->header.ref_count.ref_count.v != -1 )
      return hb_user_data_array_t::set(&shape_plan->header.user_data, key, data, destroy, replace);
  }
  return result;
}


// Address: 0x270a500 | Name: hb_shape_plan_execute
hb_bool_t __fastcall hb_shape_plan_execute(
        hb_shape_plan_t *shape_plan,
        hb_font_t *font,
        hb_buffer_t *buffer,
        const hb_feature_t *features,
        unsigned int num_features)
{
  __int64 v5; // r13

  if ( buffer->len )
  {
    LODWORD(v5) = 0;
    if ( shape_plan->header.ref_count.ref_count.v != -1
      && shape_plan->shaper_func == hb_ot_shape
      && shape_plan->shaper_data.ot
      && hb_ot_shaper_font_data_ensure(font) )
    {
      return hb_ot_shape(shape_plan, font, buffer, features, num_features) != 0;
    }
  }
  else
  {
    LODWORD(v5) = 1;
  }
  return v5;
}


// Address: 0x270a590 | Name: hb_shape_plan_create_cached
hb_shape_plan_t *__fastcall hb_shape_plan_create_cached(
        hb_face_t *face,
        const hb_segment_properties_t *props,
        const hb_feature_t *user_features,
        unsigned int num_user_features,
        const char *const *shaper_list)
{
  return hb_shape_plan_create_cached2(face, props, user_features, num_user_features, 0, 0, shaper_list);
}


// Address: 0x270a5b0 | Name: hb_shape_plan_create_cached2
hb_shape_plan_t *__fastcall hb_shape_plan_create_cached2(
        hb_face_t *face,
        const hb_segment_properties_t *props,
        hb_feature_t *user_features,
        unsigned int num_user_features,
        const int *coords,
        unsigned int num_coords,
        const char *const *shaper_list)
{
  __int128 v8; // xmm0
  const char *v9; // rdi
  hb_shape_plan_t *v10; // r12
  unsigned int v11; // r15d
  unsigned int v12; // r14d
  const char **v13; // rbx
  hb_face_t::plan_node_t *shape_plans; // r15
  hb_face_t::plan_node_t *v15; // rbp
  const hb_segment_properties_t *shape_plan; // r12
  char *reserved1; // rdx
  unsigned int v18; // esi
  __int64 v19; // rdi
  unsigned int v20; // esi
  unsigned int v21; // ebp
  unsigned int *v22; // rax
  _QWORD *v23; // rax
  void *v24; // rbp
  hb_feature_t *v26; // [rsp+8h] [rbp-B0h]
  hb_feature_t *v27; // [rsp+8h] [rbp-B0h]
  unsigned int v28; // [rsp+10h] [rbp-A8h]
  unsigned int v29; // [rsp+14h] [rbp-A4h]
  unsigned int *p_end; // [rsp+18h] [rbp-A0h]
  hb_segment_properties_t b; // [rsp+30h] [rbp-88h] BYREF
  const char *const *v34; // [rsp+50h] [rbp-68h]
  const hb_feature_t *v35; // [rsp+58h] [rbp-60h]
  unsigned int v36; // [rsp+60h] [rbp-58h]
  __int64 v37; // [rsp+68h] [rbp-50h]
  unsigned int v38; // [rsp+70h] [rbp-48h]
  hb_bool_t (__fastcall *v39)(hb_shape_plan_t *, hb_font_t *, hb_buffer_t *, const hb_feature_t *, unsigned int); // [rsp+78h] [rbp-40h]

  v8 = *(_OWORD *)&props->direction;
  *(_OWORD *)&b.reserved1 = *(_OWORD *)&props->reserved1;
  *(_OWORD *)&b.direction = v8;
  v34 = shaper_list;
  v35 = user_features;
  v36 = num_user_features;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  if ( shaper_list )
  {
    v9 = *shaper_list;
    v10 = (hb_shape_plan_t *)&stru_5F2B68;
    if ( !*shaper_list )
      return v10;
    v26 = user_features;
    v11 = num_user_features;
    v12 = num_coords;
    v13 = (const char **)(shaper_list + 1);
    while ( strcmp(v9, "ot") || !hb_ot_shaper_face_data_ensure(face) )
    {
      v9 = *v13++;
      if ( !v9 )
        return v10;
    }
    v39 = hb_ot_shape;
    num_coords = v12;
    num_user_features = v11;
    user_features = v26;
  }
  v28 = num_user_features;
  v29 = num_coords;
  v27 = user_features;
  p_end = &user_features->end;
  while ( 1 )
  {
    _mm_mfence();
    shape_plans = face->shape_plans;
    if ( shape_plans )
    {
      v15 = face->shape_plans;
      do
      {
        shape_plan = (const hb_segment_properties_t *)v15->shape_plan;
        if ( hb_segment_properties_equal(&v15->shape_plan->props, &b) && v36 == LODWORD(shape_plan[4].reserved2) )
        {
          if ( v36 )
          {
            reserved1 = (char *)shape_plan[4].reserved1;
            v18 = 0;
            while ( 1 )
            {
              v19 = v18;
              if ( v35[v19].tag != *(_DWORD *)&reserved1[v19 * 16]
                || v35[v19].value != *(_DWORD *)&reserved1[v19 * 16 + 4]
                || v35[v19].start != *(_DWORD *)&reserved1[v19 * 16 + 8]
                || v35[v19].end != *(_DWORD *)&reserved1[v19 * 16 + 12] )
              {
                break;
              }
              if ( ++v18 >= v36 )
                goto LABEL_22;
            }
          }
          else
          {
LABEL_22:
            if ( v38 == LODWORD(shape_plan[5].language) )
            {
              if ( v38 )
              {
                v20 = 0;
                while ( *(_DWORD *)(v37 + 4LL * v20) == *(_DWORD *)(*(_QWORD *)&shape_plan[5].direction + 4LL * v20) )
                {
                  if ( ++v20 >= v38 )
                    goto LABEL_27;
                }
              }
              else
              {
LABEL_27:
                if ( LODWORD(shape_plan[2].reserved1) && !v34
                  || *(hb_bool_t (__fastcall **)(hb_shape_plan_t *, hb_font_t *, hb_buffer_t *, const hb_feature_t *, unsigned int))&shape_plan[4].direction == v39 )
                {
                  v10 = v15->shape_plan;
                  if ( v15->shape_plan )
                    goto LABEL_43;
                  return 0;
                }
              }
            }
          }
        }
        v15 = v15->next;
      }
      while ( v15 );
    }
    v21 = v28;
    v10 = hb_shape_plan_create2(face, props, v27, v28, coords, v29, shaper_list);
    if ( face->header.ref_count.ref_count.v == -1 )
      return v10;
    if ( v28 )
    {
      v22 = p_end;
      while ( !*(v22 - 1) && *v22 == -1 )
      {
        v22 += 4;
        if ( !--v21 )
          goto LABEL_37;
      }
      return v10;
    }
LABEL_37:
    if ( v29 )
      return v10;
    v23 = calloc(1u, 0x10u);
    if ( !v23 )
      return v10;
    v24 = v23;
    *v23 = v10;
    v23[1] = shape_plans;
    if ( shape_plans == (hb_face_t::plan_node_t *)_InterlockedCompareExchange64(
                                                    (volatile signed __int64 *)&face->shape_plans,
                                                    (signed __int64)v23,
                                                    (signed __int64)shape_plans) )
      break;
    hb_shape_plan_destroy(v10);
    free(v24);
  }
  if ( !v10 )
    return 0;
LABEL_43:
  if ( v10->header.ref_count.ref_count.v != -1 )
    _InterlockedAdd(&v10->header.ref_count.ref_count.v, 1u);
  return v10;
}


// Address: 0x270a880 | Name: hb_shape_plan_get_shaper
const char *__fastcall hb_shape_plan_get_shaper(hb_shape_plan_t *shape_plan)
{
  return shape_plan->shaper_name;
}


