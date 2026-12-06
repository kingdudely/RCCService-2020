// Address: 0x26fb990 | Name: _ZNK11hb_ot_map_t15collect_lookupsEjP8hb_set_t
void __fastcall hb_ot_map_t::collect_lookups(const hb_ot_map_t *this, unsigned int table_index, hb_set_t *lookups_out)
{
  __int64 v3; // rax
  hb_prealloced_array_t<hb_ot_map_t::lookup_map_t,32> *v5; // r15
  unsigned __int64 v6; // rbx

  v3 = table_index;
  if ( this->lookups[v3].len )
  {
    v5 = &this->lookups[v3];
    v6 = 0;
    do
      hb_set_add(lookups_out, v5->array[v6++].index);
    while ( v6 < v5->len );
  }
}


// Address: 0x26fb9f0 | Name: _ZN19hb_ot_map_builder_tC2EP9hb_face_tPK23hb_segment_properties_t
void __fastcall hb_ot_map_builder_t::hb_ot_map_builder_t(
        hb_ot_map_builder_t *this,
        hb_face_t *face_,
        const hb_segment_properties_t *props_)
{
  __int128 v5; // xmm1
  hb_tag_t script_tag_2[2]; // [rsp+0h] [rbp-28h] BYREF
  int v7; // [rsp+8h] [rbp-20h]

  memset(&this->props, 0, 0x4F8u);
  this->face = face_;
  v5 = *(_OWORD *)&props_->reserved1;
  *(_OWORD *)&this->props.direction = *(_OWORD *)&props_->direction;
  *(_OWORD *)&this->props.reserved1 = v5;
  v7 = 0;
  *(_QWORD *)script_tag_2 = 0;
  hb_ot_tags_from_script(this->props.script, script_tag_2, &script_tag_2[1]);
  LODWORD(props_) = hb_ot_tag_from_language(this->props.language);
  this->found_script[0] = hb_ot_layout_table_choose_script(
                            this->face,
                            0x47535542u,
                            script_tag_2,
                            this->script_index,
                            this->chosen_script) != 0;
  hb_ot_layout_script_find_language(
    this->face,
    0x47535542u,
    this->script_index[0],
    (hb_tag_t)props_,
    this->language_index);
  this->found_script[1] = hb_ot_layout_table_choose_script(
                            this->face,
                            0x47504F53u,
                            script_tag_2,
                            &this->script_index[1],
                            &this->chosen_script[1]) != 0;
  hb_ot_layout_script_find_language(
    this->face,
    0x47504F53u,
    this->script_index[1],
    (hb_tag_t)props_,
    &this->language_index[1]);
}


// Address: 0x26fbad0 | Name: _ZN19hb_ot_map_builder_t11add_featureEjj25hb_ot_map_feature_flags_t
void __fastcall hb_ot_map_builder_t::add_feature(
        hb_ot_map_builder_t *this,
        hb_tag_t tag,
        unsigned int value,
        hb_ot_map_feature_flags_t flags)
{
  hb_ot_map_builder_t::feature_info_t *array; // rbx
  unsigned int allocated; // eax
  __int64 len; // r13
  __int64 v10; // rax
  unsigned int v11; // edx
  hb_ot_map_builder_t::feature_info_t *v12; // rax
  hb_ot_map_builder_t::feature_info_t *v13; // rsi
  unsigned int v14; // [rsp+0h] [rbp-34h]

  array = this->feature_infos.array;
  if ( array )
  {
    allocated = this->feature_infos.allocated;
  }
  else
  {
    array = this->feature_infos.static_array;
    this->feature_infos.array = this->feature_infos.static_array;
    this->feature_infos.allocated = 32;
    allocated = 32;
  }
  len = this->feature_infos.len;
  if ( (unsigned int)len >= allocated )
  {
    v11 = allocated + (allocated >> 1) + 8;
    if ( array == this->feature_infos.static_array )
    {
      v14 = allocated + (allocated >> 1) + 8;
      v12 = (hb_ot_map_builder_t::feature_info_t *)calloc(v11, 0x1Cu);
      if ( v12 )
      {
        v13 = array;
        array = v12;
        memcpy(v12, v13, 28 * len);
LABEL_16:
        if ( !array )
          return;
        this->feature_infos.array = array;
        this->feature_infos.allocated = v14;
        LODWORD(len) = this->feature_infos.len;
        goto LABEL_5;
      }
    }
    else
    {
      if ( v11 < allocated || v11 > 0x9249248 )
        return;
      v14 = allocated + (allocated >> 1) + 8;
      v12 = (hb_ot_map_builder_t::feature_info_t *)realloc(array, 28LL * v11);
    }
    array = v12;
    goto LABEL_16;
  }
LABEL_5:
  this->feature_infos.len = len + 1;
  if ( tag )
  {
    v10 = (unsigned int)len;
    if ( &array[v10] )
    {
      array[v10].tag = tag;
      array[v10].seq = len + 1;
      array[v10].max_value = value;
      array[v10].flags = flags;
      array[v10].default_value = value & -(flags & 1);
      *(_QWORD *)array[v10].stage = *(_QWORD *)this->current_stage;
    }
  }
}


// Address: 0x26fbc10 | Name: _ZN19hb_ot_map_builder_t11add_lookupsER11hb_ot_map_tP9hb_face_tjjjjb
void __fastcall hb_ot_map_builder_t::add_lookups(
        hb_ot_map_builder_t *this,
        hb_ot_map_t *m,
        hb_face_t *face,
        unsigned int table_index,
        unsigned int feature_index,
        unsigned int variations_index,
        hb_mask_t mask,
        bool auto_zwj)
{
  __int64 v9; // rbp
  hb_tag_t v10; // esi
  unsigned int v11; // r12d
  __int64 v12; // rax
  hb_ot_map_t::lookup_map_t **p_array; // rbp
  __int64 v14; // rdi
  unsigned int v15; // edi
  hb_ot_map_t::lookup_map_t *v16; // rsi
  bool v17; // bl
  hb_mask_t v18; // edx
  unsigned int v19; // eax
  unsigned __int64 v20; // r13
  unsigned int v21; // ecx
  int v22; // ebx
  hb_ot_map_t::lookup_map_t *v23; // rax
  int v24; // ecx
  hb_ot_map_t::lookup_map_t *v25; // r14
  hb_ot_map_t::lookup_map_t *v26; // rax
  hb_ot_map_t::lookup_map_t *v27; // rbx
  __int64 v28; // r15
  unsigned int v29; // eax
  unsigned int lookup_count; // [rsp+Ch] [rbp-ECh] BYREF
  unsigned int start_offset[3]; // [rsp+10h] [rbp-E8h]
  int v32; // [rsp+1Ch] [rbp-DCh]
  hb_ot_map_t::lookup_map_t *static_array; // [rsp+20h] [rbp-D8h]
  hb_tag_t table_tag; // [rsp+2Ch] [rbp-CCh]
  unsigned int v35; // [rsp+30h] [rbp-C8h]
  unsigned int v36; // [rsp+34h] [rbp-C4h]
  hb_face_t *v37; // [rsp+38h] [rbp-C0h]
  unsigned int lookup_indexes[46]; // [rsp+40h] [rbp-B8h] BYREF

  v36 = variations_index;
  v35 = feature_index;
  v9 = table_index;
  v10 = table_tags[table_index];
  v37 = face;
  table_tag = v10;
  v11 = hb_ot_layout_table_get_lookup_count(face, v10);
  v12 = v9;
  p_array = &m->lookups[v9].array;
  v14 = 0;
  static_array = m->lookups[v12].static_array;
  do
  {
    *(_QWORD *)start_offset = v14;
    lookup_count = 32;
    hb_ot_layout_feature_with_variations_get_lookups(v37, table_tag, v35, v36, v14, &lookup_count, lookup_indexes);
    v15 = start_offset[0];
    v16 = static_array;
    v17 = auto_zwj;
    v18 = mask;
    v19 = lookup_count;
    if ( !lookup_count )
      break;
    v20 = 0;
    do
    {
      if ( lookup_indexes[v20] < v11 )
      {
        v25 = *p_array;
        if ( *p_array )
        {
          v29 = *((_DWORD *)p_array - 1);
        }
        else
        {
          *p_array = v16;
          *((_DWORD *)p_array - 1) = 32;
          v29 = 32;
          v25 = v16;
        }
        v28 = *((unsigned int *)p_array - 2);
        if ( (unsigned int)v28 >= v29 )
        {
          v21 = v29 + (v29 >> 1) + 8;
          if ( v25 == v16 )
          {
            v32 = v29 + (v29 >> 1) + 8;
            v26 = (hb_ot_map_t::lookup_map_t *)calloc(v21, 8u);
            v27 = v26;
            if ( v26 )
              memcpy(v26, v25, 8 * v28);
            v25 = v27;
            v18 = mask;
            v17 = auto_zwj;
            v16 = static_array;
            v15 = start_offset[0];
            v24 = v32;
            if ( !v25 )
              return;
          }
          else
          {
            if ( v21 < v29 )
              return;
            if ( v21 > 0x1FFFFFFE )
              return;
            v22 = v29 + (v29 >> 1) + 8;
            v23 = (hb_ot_map_t::lookup_map_t *)realloc(v25, 8LL * v21);
            v24 = v22;
            v15 = start_offset[0];
            v16 = static_array;
            v17 = auto_zwj;
            v18 = mask;
            v25 = v23;
            if ( !v23 )
              return;
          }
          *p_array = v25;
          *((_DWORD *)p_array - 1) = v24;
          LODWORD(v28) = *((_DWORD *)p_array - 2);
        }
        *((_DWORD *)p_array - 2) = v28 + 1;
        if ( !&v25[(unsigned int)v28] )
          return;
        v25[(unsigned int)v28].mask = v18;
        v25[(unsigned int)v28].index = lookup_indexes[v20];
        *((_BYTE *)&v25[(unsigned int)v28] + 2) = v17 | *((_BYTE *)&v25[(unsigned int)v28] + 2) & 0xFE;
        v19 = lookup_count;
      }
      ++v20;
    }
    while ( v20 < v19 );
    v14 = v19 + v15;
  }
  while ( v19 == 32 );
}


// Address: 0x26fbe40 | Name: _ZN19hb_ot_map_builder_t9add_pauseEjPFvPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_tE
void __fastcall hb_ot_map_builder_t::add_pause(
        hb_ot_map_builder_t *this,
        unsigned int table_index,
        hb_ot_map_t::pause_func_t pause_func)
{
  __int64 v5; // rbp
  __int64 v6; // rax
  hb_ot_map_builder_t::stage_info_t **p_array; // rsi
  hb_ot_map_builder_t *static_array; // r15
  unsigned int *p_allocated; // rdi
  unsigned int allocated; // ecx
  hb_prealloced_array_t<hb_ot_map_builder_t::stage_info_t,8> *v11; // r13
  __int64 len; // r12
  __int64 v13; // rax
  unsigned int v14; // edx
  hb_ot_map_builder_t *v15; // rax
  hb_ot_map_builder_t *v16; // rsi
  int v17; // [rsp+4h] [rbp-44h]
  _DWORD *v18; // [rsp+8h] [rbp-40h]
  _QWORD *v19; // [rsp+10h] [rbp-38h]

  v5 = table_index;
  v6 = table_index;
  p_array = &this->stages[v6].array;
  static_array = (hb_ot_map_builder_t *)*p_array;
  if ( *p_array )
  {
    p_allocated = &this->stages[v6].allocated;
    allocated = this->stages[v6].allocated;
  }
  else
  {
    static_array = (hb_ot_map_builder_t *)this->stages[v6].static_array;
    *p_array = (hb_ot_map_builder_t::stage_info_t *)static_array;
    p_allocated = &this->stages[v6].allocated;
    this->stages[v6].allocated = 8;
    allocated = 8;
  }
  v11 = &this->stages[v6];
  len = v11->len;
  if ( (unsigned int)len >= allocated )
  {
    v14 = allocated + (allocated >> 1) + 8;
    if ( static_array == (hb_ot_map_builder_t *)this->stages[v6].static_array )
    {
      v18 = p_allocated;
      v19 = p_array;
      v17 = allocated + (allocated >> 1) + 8;
      v15 = (hb_ot_map_builder_t *)calloc(v14, 0x10u);
      if ( v15 )
      {
        v16 = static_array;
        static_array = v15;
        memcpy(v15, v16, 16 * len);
LABEL_15:
        if ( !static_array )
          goto LABEL_7;
        *v19 = static_array;
        *v18 = v17;
        LODWORD(len) = v11->len;
        goto LABEL_5;
      }
    }
    else
    {
      if ( v14 < allocated || v14 > 0xFFFFFFE )
        goto LABEL_7;
      v18 = p_allocated;
      v19 = p_array;
      v17 = allocated + (allocated >> 1) + 8;
      v15 = (hb_ot_map_builder_t *)realloc(static_array, 16LL * v14);
    }
    static_array = v15;
    goto LABEL_15;
  }
LABEL_5:
  v11->len = len + 1;
  v13 = 16LL * (unsigned int)len;
  if ( (hb_ot_map_builder_t *)((char *)static_array + v13) )
  {
    *(_DWORD *)((char *)&static_array->face + v13) = this->current_stage[v5];
    *(_QWORD *)((char *)&static_array->props.direction + v13) = pause_func;
  }
LABEL_7:
  ++this->current_stage[v5];
}


// Address: 0x26fbfb0 | Name: _ZN19hb_ot_map_builder_t7compileER11hb_ot_map_tPKij
void __fastcall hb_ot_map_builder_t::compile(
        hb_ot_map_builder_t *this,
        hb_ot_map_t *m,
        const int *coords,
        unsigned int num_coords)
{
  bool v5; // al
  hb_ot_map_builder_t *v6; // r10
  unsigned __int64 len; // rax
  __int64 v8; // r8
  unsigned __int64 v9; // rdx
  __int64 v10; // rsi
  hb_ot_map_builder_t::feature_info_t *array; // rax
  __int64 v12; // rdi
  unsigned int *p_flags; // rbp
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int max_value; // ecx
  __int64 v17; // rdi
  __int128 v18; // xmm0
  unsigned int v19; // ecx
  unsigned int v20; // ebx
  unsigned int v21; // ecx
  unsigned int v22; // r8d
  hb_ot_map_t *v23; // r13
  int v24; // r8d
  __int64 v25; // r14
  unsigned __int64 v26; // rsi
  unsigned int v27; // ecx
  hb_ot_map_t::feature_map_t *v28; // rax
  hb_ot_map_t::feature_map_t *v29; // r13
  hb_ot_map_t::feature_map_t *v30; // rax
  hb_ot_map_t::feature_map_t *v31; // rsi
  unsigned int v32; // ecx
  hb_ot_map_t *v33; // rax
  __int64 v34; // rbp
  hb_ot_map_builder_t::feature_info_t *v35; // rbx
  unsigned int v36; // ecx
  unsigned int v37; // r12d
  unsigned int v38; // r12d
  unsigned int v39; // r12d
  hb_tag_t tag; // r8d
  hb_bool_t feature; // r15d
  hb_tag_t v42; // r8d
  char v43; // r15
  hb_ot_map_t *v44; // rbp
  unsigned int allocated; // eax
  hb_ot_map_feature_flags_t flags; // eax
  hb_bool_t v47; // r15d
  hb_ot_map_t::feature_map_t *v48; // rcx
  _BYTE *v49; // rsi
  char v50; // dl
  int v51; // edi
  char v52; // cl
  __int64 v53; // rcx
  hb_ot_map_builder_t *v54; // rdi
  __int64 i; // r14
  __int64 v56; // rcx
  int v57; // r12d
  hb_tag_t v58; // r13d
  int v59; // edx
  unsigned int v60; // edx
  int v61; // ebx
  hb_ot_map_t::stage_map_t *v62; // rax
  void *v63; // rsi
  hb_ot_map_t::stage_map_t **v64; // rdx
  __int64 v65; // rbx
  __int64 v66; // r15
  unsigned int v67; // r8d
  hb_ot_map_t *v68; // r13
  unsigned int v69; // eax
  unsigned __int64 v70; // rbp
  unsigned __int64 j; // rbx
  hb_ot_map_t::feature_map_t *v72; // rsi
  __int64 v73; // rax
  hb_ot_map_t::feature_map_t *v74; // rbx
  hb_tag_t v75; // eax
  __int64 v76; // rbp
  __int64 v77; // rax
  hb_prealloced_array_t<hb_ot_map_builder_t::stage_info_t,8> *v78; // rbp
  __int64 v79; // r15
  unsigned int v80; // esi
  __int64 v81; // rsi
  int v83; // [rsp+10h] [rbp-A8h]
  unsigned int v84[2]; // [rsp+10h] [rbp-A8h]
  unsigned int v85; // [rsp+18h] [rbp-A0h] BYREF
  unsigned int v86; // [rsp+1Ch] [rbp-9Ch] BYREF
  hb_ot_map_t *v87; // [rsp+20h] [rbp-98h]
  hb_prealloced_array_t<hb_ot_map_builder_t::stage_info_t,8> *v88; // [rsp+28h] [rbp-90h]
  hb_ot_map_t::feature_map_t *static_array; // [rsp+30h] [rbp-88h]
  unsigned __int64 v90; // [rsp+38h] [rbp-80h]
  void *src; // [rsp+40h] [rbp-78h]
  __int64 v92; // [rsp+48h] [rbp-70h]
  unsigned int v93; // [rsp+54h] [rbp-64h]
  hb_tag_t feature_tag; // [rsp+58h] [rbp-60h] BYREF
  hb_tag_t v95; // [rsp+5Ch] [rbp-5Ch] BYREF
  hb_ot_map_t::stage_map_t *v96; // [rsp+60h] [rbp-58h]
  hb_ot_map_t::stage_map_t **p_array; // [rsp+68h] [rbp-50h]
  unsigned int v98; // [rsp+70h] [rbp-48h] BYREF
  unsigned int v99; // [rsp+74h] [rbp-44h] BYREF
  __int64 v100; // [rsp+78h] [rbp-40h]
  int *v101; // [rsp+80h] [rbp-38h]

  v93 = num_coords;
  v101 = (int *)coords;
  m->global_mask = 1;
  v92 = 0;
  m->chosen_script[0] = this->chosen_script[0];
  m->found_script[0] = this->found_script[0];
  hb_ot_layout_language_get_required_feature(
    this->face,
    0x47535542u,
    this->script_index[0],
    this->language_index[0],
    &v98,
    &feature_tag);
  m->chosen_script[1] = this->chosen_script[1];
  v5 = this->found_script[1];
  v87 = m;
  m->found_script[1] = v5;
  hb_ot_layout_language_get_required_feature(
    this->face,
    0x47504F53u,
    this->script_index[1],
    this->language_index[1],
    &v99,
    &v95);
  if ( this->feature_infos.len )
  {
    qsort(
      this->feature_infos.array,
      this->feature_infos.len,
      0x1Cu,
      (__compar_fn_t)hb_ot_map_builder_t::feature_info_t::cmp);
    v6 = this;
    LODWORD(len) = this->feature_infos.len;
    LODWORD(v8) = 0;
    if ( (unsigned int)len >= 2 )
    {
      LODWORD(v8) = 0;
      v9 = 1;
      v10 = 1;
      do
      {
        array = v6->feature_infos.array;
        v12 = (unsigned int)v8;
        if ( array[v10].tag == array[v12].tag )
        {
          p_flags = (unsigned int *)&array[v12].flags;
          v14 = *p_flags;
          if ( (array[v10].flags & 1) != 0 )
          {
            v15 = v14 | 1;
            *p_flags = v15;
            array[v12].max_value = array[v10].max_value;
            array[v12].default_value = array[v10].default_value;
          }
          else
          {
            v15 = v14 & 0xFFFFFFFE;
            *p_flags = v15;
            max_value = array[v10].max_value;
            if ( array[v12].max_value > max_value )
              max_value = array[v12].max_value;
            array[v12].max_value = max_value;
          }
          *p_flags = v15 | array[v10].flags & 2;
          v19 = array[v10].stage[0];
          v20 = array[v12].stage[1];
          if ( array[v12].stage[0] < v19 )
            v19 = array[v12].stage[0];
          array[v12].stage[0] = v19;
          v21 = array[v10].stage[1];
          if ( v20 < v21 )
            v21 = v20;
          array[v12].stage[1] = v21;
        }
        else
        {
          v8 = (unsigned int)(v8 + 1);
          v17 = v8;
          v18 = *(_OWORD *)&array[v10].tag;
          *(_OWORD *)&array[v17].flags = *(_OWORD *)&array[v10].flags;
          *(_OWORD *)&array[v17].tag = v18;
        }
        ++v9;
        len = v6->feature_infos.len;
        ++v10;
      }
      while ( v9 < len );
    }
    v22 = v8 + 1;
    if ( (unsigned int)len > v22 )
    {
      v6->feature_infos.len = v22;
      LODWORD(len) = v22;
    }
    v23 = v87;
    if ( !(_DWORD)len )
      goto LABEL_62;
    static_array = v87->features.static_array;
    v24 = 1;
    v25 = 0;
    v26 = 0;
    while ( 1 )
    {
      v35 = v6->feature_infos.array;
      v36 = v35[v25].max_value;
      if ( (v35[v25].flags & 1) == 0 || (v37 = 0, v36 != 1) )
      {
        if ( !v36 )
          goto LABEL_59;
        _BitScanReverse(&v38, v36);
        v37 = (v38 ^ 0xFFFFFFE0) + 33;
        if ( v37 >= 8 )
          v37 = 8;
      }
      v39 = v24 + v37;
      if ( v39 <= 0x20 )
      {
        v90 = v26;
        v83 = v24;
        tag = v35[v25].tag;
        if ( feature_tag == tag )
          LODWORD(v92) = v35[v25].stage[0];
        feature = hb_ot_layout_language_find_feature(
                    v6->face,
                    0x47535542u,
                    v6->script_index[0],
                    v6->language_index[0],
                    tag,
                    &v85);
        v42 = v35[v25].tag;
        if ( v95 == v42 )
          HIDWORD(v92) = v35[v25].stage[1];
        if ( feature
           | hb_ot_layout_language_find_feature(
               this->face,
               0x47504F53u,
               this->script_index[1],
               this->language_index[1],
               v42,
               &v86) )
        {
LABEL_42:
          v43 = 0;
          v6 = this;
          v24 = v83;
          goto LABEL_43;
        }
        flags = v35[v25].flags;
        v24 = v83;
        if ( (flags & 8) != 0 )
        {
          v47 = hb_ot_layout_table_find_feature(this->face, 0x47535542u, v35[v25].tag, &v85);
          if ( v47 | hb_ot_layout_table_find_feature(this->face, 0x47504F53u, v35[v25].tag, &v86) )
            goto LABEL_42;
          flags = v35[v25].flags;
          v24 = v83;
        }
        v43 = 1;
        v6 = this;
        if ( (flags & 2) != 0 )
        {
LABEL_43:
          v44 = v23;
          v29 = v23->features.array;
          if ( v29 )
          {
            allocated = v44->features.allocated;
          }
          else
          {
            v29 = static_array;
            v44->features.array = static_array;
            v44->features.allocated = 8;
            allocated = 8;
          }
          v34 = v44->features.len;
          if ( (unsigned int)v34 >= allocated )
          {
            v27 = allocated + (allocated >> 1) + 8;
            if ( v29 == static_array )
            {
              LODWORD(v88) = allocated + (allocated >> 1) + 8;
              v30 = (hb_ot_map_t::feature_map_t *)calloc(v27, 0x24u);
              if ( v30 )
              {
                v31 = v29;
                v29 = v30;
                memcpy(v30, v31, 36 * v34);
              }
              else
              {
                v29 = 0;
              }
              v6 = this;
              v24 = v83;
            }
            else
            {
              if ( v27 < allocated || v27 > 0x71C71C6 )
              {
LABEL_104:
                if ( !v6->feature_infos.len )
                  goto LABEL_62;
LABEL_61:
                v6->feature_infos.len = 0;
LABEL_62:
                hb_ot_map_builder_t::add_pause(v6, 0, 0);
                hb_ot_map_builder_t::add_pause(this, 1u, 0);
                v53 = 0;
                v54 = this;
                for ( i = 1; ; ++i )
                {
                  *(_QWORD *)v84 = v53;
                  hb_ot_layout_table_find_feature_variations(v54->face, table_tags[v53], v101, v93, &v85);
                  v56 = *(_QWORD *)v84;
                  v54 = this;
                  if ( this->current_stage[*(_QWORD *)v84] )
                    break;
LABEL_102:
                  v53 = v56 + 1;
                  if ( v53 == 2 )
                    return;
                }
                p_array = &v87->stages[*(_QWORD *)v84].array;
                v96 = v87->stages[*(_QWORD *)v84].static_array;
                v57 = 0;
                v58 = 0;
                v59 = 0;
                static_array = (hb_ot_map_t::feature_map_t *)&v87->lookups[*(_QWORD *)v84];
                v88 = &this->stages[*(_QWORD *)v84];
                while ( 2 )
                {
                  LODWORD(v90) = v59;
                  LODWORD(v66) = v58;
                  v67 = *(&v98 + v56);
                  v68 = v87;
                  if ( v67 != 0xFFFF && *((_DWORD *)&v92 + v56) == v57 )
                  {
                    hb_ot_map_builder_t::add_lookups(v54, v87, v54->face, v56, v67, v85, 1u, 1);
                    v56 = *(_QWORD *)v84;
                    v54 = this;
                  }
                  v69 = v68->features.len;
                  if ( v69 )
                  {
                    v70 = 0;
                    for ( j = 0; j < v69; ++j )
                    {
                      v72 = v68->features.array;
                      if ( v72->index[i + 1 + v70] == v57 )
                      {
                        v73 = (unsigned __int8)(*((_BYTE *)&v72[v70 / 9] + 32) & 2) >> 1;
                        hb_ot_map_builder_t::add_lookups(
                          (hb_ot_map_builder_t *)(unsigned __int8)v73,
                          v68,
                          v54->face,
                          v56,
                          *(hb_tag_t *)((char *)&v72->tag + i * 4 + v70 * 4),
                          v85,
                          v72[v70 / 9].mask,
                          v73);
                        v56 = *(_QWORD *)v84;
                        v54 = this;
                        v69 = v68->features.len;
                      }
                      v70 += 9LL;
                    }
                  }
                  v74 = static_array;
                  v58 = static_array->tag;
                  if ( static_array->tag > (unsigned int)v66 )
                  {
                    qsort(
                      (void *)(*(_QWORD *)&static_array->index[1] + 8LL * (unsigned int)v66),
                      (unsigned int)(static_array->tag - v66),
                      8u,
                      (__compar_fn_t)hb_ot_map_t::lookup_map_t::cmp);
                    v75 = v66 + 1;
                    v58 = v74->tag;
                    if ( (unsigned int)(v66 + 1) < v74->tag )
                    {
                      v76 = (unsigned int)v66 + 1LL;
                      do
                      {
                        v77 = *(_QWORD *)&v74->index[1];
                        if ( *(_WORD *)(v77 + 8 * v76) == *(_WORD *)(v77 + 8LL * (unsigned int)v66) )
                        {
                          *(_DWORD *)(v77 + 8LL * (unsigned int)v66 + 4) |= *(_DWORD *)(v77 + 8 * v76 + 4);
                          *(_BYTE *)(v77 + 8LL * (unsigned int)v66 + 2) &= *(_BYTE *)(v77 + 8 * v76 + 2) | 0xFE;
                        }
                        else
                        {
                          v66 = (unsigned int)(v66 + 1);
                          *(_QWORD *)(v77 + 8 * v66) = *(_QWORD *)(v77 + 8 * v76);
                        }
                        v58 = v74->tag;
                        ++v76;
                      }
                      while ( (unsigned int)v76 < v74->tag );
                      v75 = v66 + 1;
                    }
                    v54 = this;
                    v56 = *(_QWORD *)v84;
                    if ( v58 > v75 )
                    {
                      v74->tag = v75;
                      v58 = v75;
                    }
                  }
                  v78 = v88;
                  v59 = v90;
                  if ( (unsigned int)v90 < v88->len )
                  {
                    v79 = (unsigned int)v90;
                    if ( v88->array[v79].index == v57 )
                    {
                      v64 = p_array;
                      v62 = *p_array;
                      if ( *p_array )
                      {
                        v80 = *((_DWORD *)p_array - 1);
                      }
                      else
                      {
                        v62 = v96;
                        *p_array = v96;
                        *((_DWORD *)v64 - 1) = 4;
                        v80 = 4;
                      }
                      v65 = *((unsigned int *)v64 - 2);
                      if ( (unsigned int)v65 < v80 )
                      {
LABEL_98:
                        *((_DWORD *)v64 - 2) = v65 + 1;
                        v81 = (unsigned int)v65;
                        if ( &v62[v81] )
                        {
                          v62[v81].last_lookup = v58;
                          v62[v81].pause_func = v78->array[v79].pause_func;
                        }
                        goto LABEL_100;
                      }
                      v60 = v80 + (v80 >> 1) + 8;
                      if ( v62 != v96 )
                      {
                        if ( v60 < v80 )
                          goto LABEL_100;
                        if ( v60 > 0xFFFFFFE )
                          goto LABEL_100;
                        v61 = v80 + (v80 >> 1) + 8;
                        v62 = (hb_ot_map_t::stage_map_t *)realloc(v62, 16LL * v60);
                        v56 = *(_QWORD *)v84;
                        v54 = this;
                        if ( !v62 )
                          goto LABEL_100;
LABEL_73:
                        v64 = p_array;
                        *p_array = v62;
                        *((_DWORD *)v64 - 1) = v61;
                        LODWORD(v65) = *((_DWORD *)v64 - 2);
                        goto LABEL_98;
                      }
                      v100 = v65;
                      src = v62;
                      v61 = v80 + (v80 >> 1) + 8;
                      v62 = (hb_ot_map_t::stage_map_t *)calloc(v60, 0x10u);
                      if ( v62 )
                      {
                        v63 = src;
                        src = v62;
                        memcpy(v62, v63, 16 * v100);
                        v62 = (hb_ot_map_t::stage_map_t *)src;
                      }
                      v54 = this;
                      v56 = *(_QWORD *)v84;
                      if ( v62 )
                        goto LABEL_73;
LABEL_100:
                      v59 = v90 + 1;
                    }
                  }
                  if ( ++v57 >= v54->current_stage[v56] )
                    goto LABEL_102;
                  continue;
                }
              }
              LODWORD(v88) = allocated + (allocated >> 1) + 8;
              v28 = (hb_ot_map_t::feature_map_t *)realloc(v29, 36LL * v27);
              v24 = v83;
              v6 = this;
              v29 = v28;
            }
            v32 = (unsigned int)v88;
            if ( !v29 )
              goto LABEL_104;
            v33 = v87;
            v87->features.array = v29;
            v33->features.allocated = v32;
            LODWORD(v34) = v33->features.len;
          }
          v87->features.len = v34 + 1;
          v48 = &v29[(unsigned int)v34];
          if ( !v48 )
            goto LABEL_104;
          v48->tag = v35[v25].tag;
          v29[(unsigned int)v34].index[0] = v85;
          v29[(unsigned int)v34].index[1] = v86;
          v29[(unsigned int)v34].stage[0] = v35[v25].stage[0];
          v29[(unsigned int)v34].stage[1] = v35[v25].stage[1];
          v49 = (char *)&v29[(unsigned int)v34] + 32;
          v50 = ((LOBYTE(v35[v25].flags) >> 1) & 2 | *((_BYTE *)&v29[(unsigned int)v34] + 32) & 0xFD) ^ 2;
          *((_BYTE *)&v29[(unsigned int)v34] + 32) = v50;
          if ( (v35[v25].flags & 1) != 0 && v35[v25].max_value == 1 )
          {
            *((_DWORD *)v49 - 3) = 0;
            v51 = 1;
            v52 = 0;
          }
          else
          {
            *((_DWORD *)v49 - 3) = v24;
            v51 = (1 << v39) - (1 << v24);
            v87->global_mask |= v51 & (v35[v25].default_value << v24);
            v50 = *v49;
            v52 = v24;
            v24 = v39;
          }
          v29[(unsigned int)v34].mask = v51;
          v29[(unsigned int)v34]._1_mask = v51 & (1 << v52);
          *v49 = v43 | v50 & 0xFE;
          v23 = v87;
        }
        LODWORD(len) = v6->feature_infos.len;
        v26 = v90;
      }
LABEL_59:
      ++v26;
      ++v25;
      if ( v26 >= (unsigned int)len )
      {
        if ( (_DWORD)len )
          goto LABEL_61;
        goto LABEL_62;
      }
    }
  }
}


