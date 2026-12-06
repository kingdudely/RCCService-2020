// Address: 0x26daf40 | Name: _ZN21hb_ot_shape_planner_t7compileER18hb_ot_shape_plan_tPKij
void __fastcall hb_ot_shape_planner_t::compile(
        hb_ot_shape_planner_t_0 *this,
        hb_ot_shape_plan_t_0 *plan,
        const int *coords,
        unsigned int num_coords)
{
  __int128 v5; // xmm0
  hb_ot_map_t::feature_map_t *array; // rax
  unsigned __int64 len; // r11
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  hb_mask_t v11; // r8d
  hb_mask_t v12; // r9d
  hb_ot_map_t::feature_map_t *v13; // rcx
  hb_mask_t _1_mask; // edx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdi
  hb_ot_map_t::feature_map_t *v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rdi
  hb_ot_map_t::feature_map_t *v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rdi
  hb_ot_map_t::feature_map_t *v26; // rcx
  hb_mask_t v27; // r10d
  unsigned int v28; // esi
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rdx
  hb_ot_map_t::feature_map_t *v32; // rcx
  hb_mask_t mask; // esi
  bool v34; // di
  char v35; // dl
  unsigned __int64 v36; // rsi
  unsigned __int64 v37; // rdi
  hb_ot_map_t::feature_map_t *v38; // rax
  char v39; // al

  v5 = *(_OWORD *)&this->props.direction;
  *(_OWORD *)&plan->props.reserved1 = *(_OWORD *)&this->props.reserved1;
  *(_OWORD *)&plan->props.direction = v5;
  plan->shaper = this->shaper;
  hb_ot_map_builder_t::compile(&this->map, &plan->map, coords, num_coords);
  array = plan->map.features.array;
  len = plan->map.features.len;
  if ( !plan->map.features.len )
  {
    *(_QWORD *)&plan->rtlm_mask = 0;
    plan->numr_mask = 0;
    v11 = 0;
    v12 = 0;
LABEL_42:
    v27 = 0;
    goto LABEL_43;
  }
  v8 = 0;
  v9 = plan->map.features.len;
  while ( 1 )
  {
    while ( 1 )
    {
      v10 = (v9 + v8) >> 1;
      if ( array[v10].tag <= 0x72746C6D )
        break;
      v9 = (v9 + v8) >> 1;
      if ( v8 >= v10 )
        goto LABEL_12;
    }
    if ( array[v10].tag == 1920232557 )
      break;
    v8 = v10 + 1;
    if ( v10 + 1 >= v9 )
      goto LABEL_12;
  }
  v13 = &array[v10];
  if ( v13 )
  {
    _1_mask = v13->_1_mask;
    goto LABEL_13;
  }
LABEL_12:
  _1_mask = 0;
LABEL_13:
  plan->rtlm_mask = _1_mask;
  v15 = 0;
  v16 = len;
  while ( 1 )
  {
    while ( 1 )
    {
      v17 = (v16 + v15) >> 1;
      if ( array[v17].tag <= 0x66726163 )
        break;
      v16 = (v16 + v15) >> 1;
      if ( v15 >= v17 )
        goto LABEL_22;
    }
    if ( array[v17].tag == 1718772067 )
      break;
    v15 = v17 + 1;
    if ( v17 + 1 >= v16 )
      goto LABEL_22;
  }
  v18 = &array[v17];
  if ( v18 )
  {
    v12 = v18->_1_mask;
    goto LABEL_23;
  }
LABEL_22:
  v12 = 0;
LABEL_23:
  plan->frac_mask = v12;
  v19 = 0;
  v20 = len;
  while ( 1 )
  {
    while ( 1 )
    {
      v21 = (v20 + v19) >> 1;
      if ( array[v21].tag <= 0x6E756D72 )
        break;
      v20 = (v20 + v19) >> 1;
      if ( v19 >= v21 )
        goto LABEL_32;
    }
    if ( array[v21].tag == 1853189490 )
      break;
    v19 = v21 + 1;
    if ( v21 + 1 >= v20 )
      goto LABEL_32;
  }
  v22 = &array[v21];
  if ( v22 )
  {
    v11 = v22->_1_mask;
    goto LABEL_33;
  }
LABEL_32:
  v11 = 0;
LABEL_33:
  plan->numr_mask = v11;
  v23 = 0;
  v24 = len;
  while ( 1 )
  {
    while ( 1 )
    {
      v25 = (v24 + v23) >> 1;
      if ( array[v25].tag <= 0x646E6F6D )
        break;
      v24 = (v24 + v23) >> 1;
      if ( v23 >= v25 )
        goto LABEL_42;
    }
    if ( array[v25].tag == 1684959085 )
      break;
    v23 = v25 + 1;
    if ( v25 + 1 >= v24 )
      goto LABEL_42;
  }
  v26 = &array[v25];
  if ( !v26 )
    goto LABEL_42;
  v27 = v26->_1_mask;
LABEL_43:
  v28 = 1986753134;
  if ( (plan->props.direction & 0xFFFFFFFE) == 4 )
    v28 = 1801810542;
  plan->dnom_mask = v27;
  if ( !(_DWORD)len )
    goto LABEL_55;
  v29 = 0;
  v30 = len;
  while ( 1 )
  {
    while ( 1 )
    {
      v31 = (v30 + v29) >> 1;
      if ( array[v31].tag <= v28 )
        break;
      v30 = (v30 + v29) >> 1;
      if ( v29 >= v31 )
        goto LABEL_55;
    }
    if ( array[v31].tag >= v28 )
      break;
    v29 = v31 + 1;
    if ( v31 + 1 >= v30 )
      goto LABEL_55;
  }
  v32 = &array[v31];
  if ( v32 )
    mask = v32->mask;
  else
LABEL_55:
    mask = 0;
  plan->kern_mask = mask;
  v34 = 1;
  if ( !v12 )
  {
    if ( v11 )
      v34 = v27 != 0;
    else
      v34 = 0;
  }
  v35 = *((_BYTE *)plan + 1092) & 0xFC | v34 | (2 * (mask != 0));
  *((_BYTE *)plan + 1092) = v35;
  if ( !(_DWORD)len )
    goto LABEL_70;
  v36 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v37 = (len + v36) >> 1;
      if ( array[v37].tag <= 0x6D61726B )
        break;
      len = (len + v36) >> 1;
      if ( v36 >= v37 )
        goto LABEL_70;
    }
    if ( array[v37].tag == 1835102827 )
      break;
    v36 = v37 + 1;
    if ( v37 + 1 >= len )
      goto LABEL_70;
  }
  v38 = &array[v37];
  if ( v38 )
    v39 = 4 * (v38->_1_mask != 0);
  else
LABEL_70:
    v39 = 0;
  *((_BYTE *)plan + 1092) = v39 | v35 & 0xFB;
}


// Address: 0x26db1f0 | Name: _ZN18hb_ot_shape_plan_t6finishEv
void __fastcall hb_ot_shape_plan_t::finish(hb_ot_shape_plan_t_0 *this)
{
  hb_prealloced_array_t<hb_ot_map_t::feature_map_t,8> *p_features; // r14
  hb_ot_shape_plan_t_0 *array; // rdi
  __int128 v4; // xmm0
  hb_ot_shape_plan_t_0 *v5; // rdi
  hb_ot_shape_plan_t_0 *v6; // rdi
  __int128 v7; // xmm0
  hb_ot_shape_plan_t_0 *v8; // rdi
  hb_ot_shape_plan_t_0 *v9; // rdi

  p_features = &this->map.features;
  array = (hb_ot_shape_plan_t_0 *)this->map.features.array;
  if ( array != (hb_ot_shape_plan_t_0 *)this->map.features.static_array )
    free(array);
  v4 = 0;
  *(_OWORD *)&p_features->len = 0;
  v5 = (hb_ot_shape_plan_t_0 *)this->map.lookups[0].array;
  if ( v5 != (hb_ot_shape_plan_t_0 *)this->map.lookups[0].static_array )
  {
    free(v5);
    v4 = 0;
  }
  *(_OWORD *)&this->map.lookups[0].len = v4;
  v6 = (hb_ot_shape_plan_t_0 *)this->map.stages[0].array;
  if ( v6 != (hb_ot_shape_plan_t_0 *)this->map.stages[0].static_array )
    free(v6);
  v7 = 0;
  *(_OWORD *)&this->map.stages[0].len = 0;
  v8 = (hb_ot_shape_plan_t_0 *)this->map.lookups[1].array;
  if ( v8 != (hb_ot_shape_plan_t_0 *)this->map.lookups[1].static_array )
  {
    free(v8);
    v7 = 0;
  }
  *(_OWORD *)&this->map.lookups[1].len = v7;
  v9 = (hb_ot_shape_plan_t_0 *)this->map.stages[1].array;
  if ( v9 != (hb_ot_shape_plan_t_0 *)this->map.stages[1].static_array )
    free(v9);
  *(_OWORD *)&this->map.stages[1].len = 0;
}


