// Address: 0x2708570 | Name: hb_ot_var_has_data
hb_bool_t __fastcall hb_ot_var_has_data(hb_face_t *face)
{
  bool v1; // al
  OT::fvar *v2; // rcx
  void *ot; // rbx
  hb_blob_t *empty; // rax
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD); // rax
  hb_blob_t *v8; // r15
  const char *data; // rax

  v1 = hb_ot_shaper_face_data_ensure(face);
  v2 = &stru_2B12F20;
  if ( v1 )
  {
    ot = face->shaper_data.ot;
    _mm_mfence();
    v2 = (OT::fvar *)*((_QWORD *)ot + 10);
    if ( !v2 )
    {
      while ( 1 )
      {
        v6 = *((_QWORD *)ot + 9);
        v7 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v6 + 88);
        if ( !v7 || (empty = (hb_blob_t *)v7(v6, 1719034226, *(_QWORD *)(v6 + 96))) == 0 )
          empty = hb_blob_get_empty();
        v8 = OT::Sanitizer<OT::fvar>::sanitize(empty);
        hb_blob_make_immutable(v8);
        data = hb_blob_get_data(v8, 0);
        v2 = &stru_2B12F20;
        if ( data )
          v2 = (OT::fvar *)data;
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)ot + 10, (signed __int64)v2, 0) )
          break;
        hb_blob_destroy(v8);
        _mm_mfence();
        v2 = (OT::fvar *)*((_QWORD *)ot + 10);
        if ( v2 )
          return v2 != &stru_2B12F20;
      }
      *((_QWORD *)ot + 11) = v8;
    }
  }
  return v2 != &stru_2B12F20;
}


// Address: 0x2708640 | Name: hb_ot_var_get_axis_count
unsigned int __fastcall hb_ot_var_get_axis_count(hb_face_t *face)
{
  void *ot; // rbx
  OT::fvar *v2; // rcx
  hb_blob_t *empty; // rax
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD); // rax
  hb_blob_t *v7; // r14
  const char *data; // rax

  if ( hb_ot_shaper_face_data_ensure(face) )
  {
    ot = face->shaper_data.ot;
    _mm_mfence();
    v2 = (OT::fvar *)*((_QWORD *)ot + 10);
    if ( !v2 )
    {
      while ( 1 )
      {
        v5 = *((_QWORD *)ot + 9);
        v6 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v5 + 88);
        if ( !v6 || (empty = (hb_blob_t *)v6(v5, 1719034226, *(_QWORD *)(v5 + 96))) == 0 )
          empty = hb_blob_get_empty();
        v7 = OT::Sanitizer<OT::fvar>::sanitize(empty);
        hb_blob_make_immutable(v7);
        data = hb_blob_get_data(v7, 0);
        v2 = &stru_2B12F20;
        if ( data )
          v2 = (OT::fvar *)data;
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)ot + 10, (signed __int64)v2, 0) )
          break;
        hb_blob_destroy(v7);
        _mm_mfence();
        v2 = (OT::fvar *)*((_QWORD *)ot + 10);
        if ( v2 )
          return (v2->axisCount.v.v[0] << 8) | v2->axisCount.v.v[1];
      }
      *((_QWORD *)ot + 11) = v7;
    }
  }
  else
  {
    v2 = &stru_2B12F20;
  }
  return (v2->axisCount.v.v[0] << 8) | v2->axisCount.v.v[1];
}


// Address: 0x2708710 | Name: hb_ot_var_get_axes
unsigned int __fastcall hb_ot_var_get_axes(
        hb_face_t *face,
        unsigned int start_offset,
        unsigned int *axes_count,
        hb_ot_var_axis_t *axes_array)
{
  __int64 v6; // r12
  void *ot; // rbx
  OT::fvar *v8; // r13
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64, _QWORD); // rax
  hb_blob_t *empty; // rax
  hb_blob_t *v12; // rbp
  const char *data; // rax
  unsigned int v14; // eax
  unsigned int v15; // eax
  hb_ot_var_axis_t *v16; // rbx
  unsigned __int64 v17; // r14
  unsigned __int64 i; // rbp

  v6 = start_offset;
  if ( !hb_ot_shaper_face_data_ensure(face) )
  {
    v8 = &stru_2B12F20;
    if ( !axes_count )
      return (v8->axisCount.v.v[0] << 8) | v8->axisCount.v.v[1];
    goto LABEL_15;
  }
  ot = face->shaper_data.ot;
  while ( 1 )
  {
    _mm_mfence();
    v8 = (OT::fvar *)*((_QWORD *)ot + 10);
    if ( v8 )
      break;
    v9 = *((_QWORD *)ot + 9);
    v10 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v9 + 88);
    if ( !v10 || (empty = (hb_blob_t *)v10(v9, 1719034226, *(_QWORD *)(v9 + 96))) == 0 )
      empty = hb_blob_get_empty();
    v12 = OT::Sanitizer<OT::fvar>::sanitize(empty);
    hb_blob_make_immutable(v12);
    data = hb_blob_get_data(v12, 0);
    v8 = &stru_2B12F20;
    if ( data )
      v8 = (OT::fvar *)data;
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)ot + 10, (signed __int64)v8, 0) )
    {
      *((_QWORD *)ot + 11) = v12;
      break;
    }
    hb_blob_destroy(v12);
  }
  if ( axes_count )
  {
LABEL_15:
    v14 = (v8->axisCount.v.v[0] << 8) | v8->axisCount.v.v[1];
    if ( v14 <= start_offset )
      v6 = v14;
    v15 = v14 - v6;
    if ( v15 >= *axes_count )
      v15 = *axes_count;
    *axes_count = v15;
    if ( v15 )
    {
      v16 = &axes_array[v6];
      v17 = v15;
      for ( i = 0; i < v17; ++i )
        OT::fvar::get_axis(v8, v6 + i, v16++);
    }
  }
  return (v8->axisCount.v.v[0] << 8) | v8->axisCount.v.v[1];
}


// Address: 0x2708850 | Name: hb_ot_var_find_axis
hb_bool_t __fastcall hb_ot_var_find_axis(
        hb_face_t *face,
        hb_tag_t axis_tag,
        unsigned int *axis_index,
        hb_ot_var_axis_t *axis_info)
{
  void *ot; // rbx
  OT::fvar *v8; // rdi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  hb_bool_t result; // eax
  hb_blob_t *empty; // rax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64, _QWORD); // rax
  hb_blob_t *v16; // r15
  const char *data; // rax

  if ( hb_ot_shaper_face_data_ensure(face) )
  {
    ot = face->shaper_data.ot;
    _mm_mfence();
    v8 = (OT::fvar *)*((_QWORD *)ot + 10);
    if ( !v8 )
    {
      while ( 1 )
      {
        v14 = *((_QWORD *)ot + 9);
        v15 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v14 + 88);
        if ( !v15 || (empty = (hb_blob_t *)v15(v14, 1719034226, *(_QWORD *)(v14 + 96))) == 0 )
          empty = hb_blob_get_empty();
        v16 = OT::Sanitizer<OT::fvar>::sanitize(empty);
        hb_blob_make_immutable(v16);
        data = hb_blob_get_data(v16, 0);
        v8 = &stru_2B12F20;
        if ( data )
          v8 = (OT::fvar *)data;
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)ot + 10, (signed __int64)v8, 0) )
          break;
        hb_blob_destroy(v16);
        _mm_mfence();
        v8 = (OT::fvar *)*((_QWORD *)ot + 10);
        if ( v8 )
          goto LABEL_3;
      }
      *((_QWORD *)ot + 11) = v16;
    }
  }
  else
  {
    v8 = &stru_2B12F20;
  }
LABEL_3:
  v9 = ((unsigned __int64)v8->axisCount.v.v[0] << 8) | v8->axisCount.v.v[1];
  if ( (_DWORD)v9 )
  {
    v10 = (unsigned __int64)&v8->version.minor.v.v[(((unsigned __int64)v8->things.v.v[0] << 8) | v8->things.v.v[1]) + 1];
    v11 = 0;
    while ( _byteswap_ulong(*(_DWORD *)(v10 - 3)) != axis_tag )
    {
      ++v11;
      v10 += 20LL;
      if ( v11 >= v9 )
        goto LABEL_7;
    }
    if ( axis_index )
      *axis_index = v11;
    return OT::fvar::get_axis(v8, v11, axis_info);
  }
  else
  {
LABEL_7:
    result = 0;
    if ( axis_index )
      *axis_index = -1;
  }
  return result;
}


// Address: 0x27089a0 | Name: hb_ot_var_normalize_variations
void __fastcall hb_ot_var_normalize_variations(
        hb_face_t *face,
        const hb_variation_t *variations,
        unsigned int variations_length,
        int *coords,
        unsigned int coords_length)
{
  void *ot; // r14
  OT::fvar *v10; // rcx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, _QWORD); // rax
  hb_blob_t *empty; // rax
  hb_blob_t *v14; // rbx
  const char *data; // rax
  __int64 v16; // r14
  unsigned __int64 v17; // r12
  bool axis; // al
  int v19; // ecx
  __m128 max_value_low; // xmm0
  __m128 v21; // xmm4
  float v22; // xmm3_4
  __m128 v23; // xmm4
  float v24; // xmm3_4
  void *v25; // r14
  OT::fvar *v26; // rbp
  unsigned int v27; // eax
  const OT::SegmentMaps *p_axisCount; // rbp
  unsigned __int64 v29; // r14
  unsigned __int64 i; // rbx
  hb_blob_t *v31; // rax
  __int64 v32; // rdi
  __int64 (__fastcall *v33)(__int64, __int64, _QWORD); // rax
  hb_blob_t *v34; // r15
  const char *v35; // rax
  unsigned int v36; // [rsp+8h] [rbp-70h]
  unsigned int index; // [rsp+Ch] [rbp-6Ch] BYREF
  hb_blob_t *blob[2]; // [rsp+10h] [rbp-68h]
  OT::fvar *v39; // [rsp+28h] [rbp-50h]
  hb_ot_var_axis_t info; // [rsp+30h] [rbp-48h] BYREF

  if ( coords_length )
    memset(coords, 0, 4LL * coords_length);
  v36 = coords_length;
  if ( hb_ot_shaper_face_data_ensure(face) )
  {
    ot = face->shaper_data.ot;
    while ( 1 )
    {
      _mm_mfence();
      v10 = (OT::fvar *)*((_QWORD *)ot + 10);
      if ( v10 )
        break;
      v11 = *((_QWORD *)ot + 9);
      v12 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v11 + 88);
      if ( !v12 || (empty = (hb_blob_t *)v12(v11, 1719034226, *(_QWORD *)(v11 + 96))) == 0 )
        empty = hb_blob_get_empty();
      v14 = OT::Sanitizer<OT::fvar>::sanitize(empty);
      hb_blob_make_immutable(v14);
      blob[0] = v14;
      data = hb_blob_get_data(v14, 0);
      v10 = &stru_2B12F20;
      if ( data )
        v10 = (OT::fvar *)data;
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)ot + 10, (signed __int64)v10, 0) )
      {
        *((hb_blob_t **)ot + 11) = blob[0];
        break;
      }
      hb_blob_destroy(blob[0]);
    }
  }
  else
  {
    v10 = &stru_2B12F20;
  }
  v39 = v10;
  if ( variations_length )
  {
    v16 = 8LL * variations_length;
    v17 = 0;
    do
    {
      if ( hb_ot_var_find_axis(face, variations[v17 / 8].tag, &index, 0) && index < v36 )
      {
        *(_OWORD *)blob = LODWORD(variations[v17 / 8].value);
        axis = OT::fvar::get_axis(v39, index, &info);
        v19 = 0;
        if ( axis )
        {
          max_value_low = (__m128)LODWORD(info.max_value);
          v21 = *(__m128 *)blob;
          v21.m128_f32[0] = fmaxf(fminf(*(float *)blob, info.max_value), info.min_value);
          if ( v21.m128_f32[0] != info.default_value )
          {
            v22 = v21.m128_f32[0] - info.default_value;
            max_value_low.m128_f32[0] = info.max_value - info.default_value;
            v23 = _mm_cmplt_ss(v21, (__m128)LODWORD(info.default_value));
            v24 = v22
                / COERCE_FLOAT(
                    _mm_andnot_ps(v23, max_value_low).m128_u32[0]
                  | COERCE_UNSIGNED_INT(info.default_value - info.min_value) & v23.m128_i32[0]);
            v19 = (int)(v24 * 16384.0 + dbl_3E7240[v24 >= 0.0]);
          }
        }
        coords[index] = v19;
      }
      v17 += 8LL;
    }
    while ( v16 != v17 );
  }
  if ( hb_ot_shaper_face_data_ensure(face) )
  {
    v25 = face->shaper_data.ot;
    _mm_mfence();
    v26 = (OT::fvar *)*((_QWORD *)v25 + 13);
    if ( !v26 )
    {
      while ( 1 )
      {
        v32 = *((_QWORD *)v25 + 12);
        v33 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v32 + 88);
        if ( !v33 || (v31 = (hb_blob_t *)v33(v32, 1635148146, *(_QWORD *)(v32 + 96))) == 0 )
          v31 = hb_blob_get_empty();
        v34 = OT::Sanitizer<OT::avar>::sanitize(v31);
        hb_blob_make_immutable(v34);
        v35 = hb_blob_get_data(v34, 0);
        v26 = &stru_2B12F20;
        if ( v35 )
          v26 = (OT::fvar *)v35;
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v25 + 13, (signed __int64)v26, 0) )
          break;
        hb_blob_destroy(v34);
        _mm_mfence();
        v26 = (OT::fvar *)*((_QWORD *)v25 + 13);
        if ( v26 )
          goto LABEL_26;
      }
      *((_QWORD *)v25 + 14) = v34;
    }
  }
  else
  {
    v26 = &stru_2B12F20;
  }
LABEL_26:
  v27 = (v26->reserved.v.v[0] << 8) | v26->reserved.v.v[1];
  if ( v27 > v36 )
    v27 = v36;
  if ( v27 )
  {
    p_axisCount = (const OT::SegmentMaps *)&v26->axisCount;
    v29 = v27;
    for ( i = 0; i < v29; ++i )
    {
      coords[i] = OT::SegmentMaps::map(p_axisCount, coords[i]);
      p_axisCount = (const OT::SegmentMaps *)((char *)p_axisCount
                                            + 4
                                            * (((unsigned __int64)p_axisCount->len.v.v[0] << 8) | p_axisCount->len.v.v[1])
                                            + 2);
    }
  }
}


// Address: 0x2708ca0 | Name: hb_ot_var_normalize_coords
void __fastcall hb_ot_var_normalize_coords(
        hb_face_t *face,
        unsigned int coords_length,
        const float *design_coords,
        int *normalized_coords)
{
  void *ot; // r15
  const OT::fvar *v8; // r13
  __int64 v9; // rbp
  bool axis; // al
  __m128 v11; // xmm4
  int v12; // ecx
  __m128 max_value_low; // xmm0
  float v14; // xmm3_4
  __m128 v15; // xmm4
  float v16; // xmm3_4
  void *v17; // r15
  OT::fvar *v18; // rbp
  unsigned int v19; // edx
  unsigned int v20; // eax
  const OT::SegmentMaps *p_axisCount; // rbp
  unsigned __int64 v22; // r14
  unsigned __int64 i; // rbx
  hb_blob_t *empty; // rax
  unsigned int v25; // ebp
  __int64 v26; // rdi
  __int64 (__fastcall *v27)(__int64, __int64, _QWORD); // rax
  hb_blob_t *v28; // r14
  const char *data; // rax
  hb_blob_t *v30; // rax
  __int64 v31; // rdi
  __int64 (__fastcall *v32)(__int64, __int64, _QWORD); // rax
  hb_blob_t *v33; // r14
  const char *v34; // rax
  unsigned int v35; // [rsp+Ch] [rbp-6Ch]
  hb_ot_var_axis_t info; // [rsp+18h] [rbp-60h] BYREF
  __m128 v38; // [rsp+30h] [rbp-48h]

  if ( hb_ot_shaper_face_data_ensure(face) )
  {
    ot = face->shaper_data.ot;
    _mm_mfence();
    v8 = (const OT::fvar *)*((_QWORD *)ot + 10);
    if ( !v8 )
    {
      while ( 1 )
      {
        v25 = coords_length;
        v26 = *((_QWORD *)ot + 9);
        v27 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v26 + 88);
        if ( !v27 || (empty = (hb_blob_t *)v27(v26, 1719034226, *(_QWORD *)(v26 + 96))) == 0 )
          empty = hb_blob_get_empty();
        v28 = OT::Sanitizer<OT::fvar>::sanitize(empty);
        hb_blob_make_immutable(v28);
        data = hb_blob_get_data(v28, 0);
        v8 = &stru_2B12F20;
        if ( data )
          v8 = (const OT::fvar *)data;
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)ot + 10, (signed __int64)v8, 0) )
          break;
        hb_blob_destroy(v28);
        _mm_mfence();
        v8 = (const OT::fvar *)*((_QWORD *)ot + 10);
        coords_length = v25;
        if ( v8 )
          goto LABEL_3;
      }
      *((_QWORD *)ot + 11) = v28;
      coords_length = v25;
    }
  }
  else
  {
    v8 = &stru_2B12F20;
  }
LABEL_3:
  v35 = coords_length;
  if ( coords_length )
  {
    v9 = 0;
    do
    {
      v38 = (__m128)LODWORD(design_coords[v9]);
      axis = OT::fvar::get_axis(v8, v9, &info);
      v11 = v38;
      v12 = 0;
      if ( axis )
      {
        max_value_low = (__m128)LODWORD(info.max_value);
        v11.m128_f32[0] = fmaxf(fminf(v38.m128_f32[0], info.max_value), info.min_value);
        v12 = 0;
        if ( v11.m128_f32[0] != info.default_value )
        {
          v14 = v11.m128_f32[0] - info.default_value;
          max_value_low.m128_f32[0] = info.max_value - info.default_value;
          v15 = _mm_cmplt_ss(v11, (__m128)LODWORD(info.default_value));
          v16 = v14
              / COERCE_FLOAT(
                  _mm_andnot_ps(v15, max_value_low).m128_u32[0]
                | COERCE_UNSIGNED_INT(info.default_value - info.min_value) & v15.m128_i32[0]);
          v12 = (int)(v16 * 16384.0 + dbl_3E7240[v16 >= 0.0]);
        }
      }
      normalized_coords[v9++] = v12;
    }
    while ( coords_length != v9 );
  }
  if ( hb_ot_shaper_face_data_ensure(face) )
  {
    v17 = face->shaper_data.ot;
    _mm_mfence();
    v18 = (OT::fvar *)*((_QWORD *)v17 + 13);
    v19 = coords_length;
    if ( !v18 )
    {
      while ( 1 )
      {
        v31 = *((_QWORD *)v17 + 12);
        v32 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v31 + 88);
        if ( !v32 || (v30 = (hb_blob_t *)v32(v31, 1635148146, *(_QWORD *)(v31 + 96))) == 0 )
          v30 = hb_blob_get_empty();
        v33 = OT::Sanitizer<OT::avar>::sanitize(v30);
        hb_blob_make_immutable(v33);
        v34 = hb_blob_get_data(v33, 0);
        v18 = &stru_2B12F20;
        if ( v34 )
          v18 = (OT::fvar *)v34;
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v17 + 13, (signed __int64)v18, 0) )
          break;
        hb_blob_destroy(v33);
        _mm_mfence();
        v18 = (OT::fvar *)*((_QWORD *)v17 + 13);
        v19 = v35;
        if ( v18 )
          goto LABEL_11;
      }
      *((_QWORD *)v17 + 14) = v33;
      v19 = v35;
    }
  }
  else
  {
    v18 = &stru_2B12F20;
    v19 = coords_length;
  }
LABEL_11:
  v20 = (v18->reserved.v.v[0] << 8) | v18->reserved.v.v[1];
  if ( v20 > v19 )
    v20 = v19;
  if ( v20 )
  {
    p_axisCount = (const OT::SegmentMaps *)&v18->axisCount;
    v22 = v20;
    for ( i = 0; i < v22; ++i )
    {
      normalized_coords[i] = OT::SegmentMaps::map(p_axisCount, normalized_coords[i]);
      p_axisCount = (const OT::SegmentMaps *)((char *)p_axisCount
                                            + 4
                                            * (((unsigned __int64)p_axisCount->len.v.v[0] << 8) | p_axisCount->len.v.v[1])
                                            + 2);
    }
  }
}


