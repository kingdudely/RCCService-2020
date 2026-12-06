// Address: 0x26db6b0 | Name: _Z20_hb_ot_layout_createP9hb_face_t
hb_ot_layout_t *__fastcall _hb_ot_layout_create(hb_face_t *face)
{
  hb_ot_layout_t *v1; // rax
  hb_ot_layout_t *v2; // r12
  hb_reference_table_func_t reference_table_func; // rax
  hb_blob_t *empty; // rax
  hb_blob_t *v5; // rbp
  const char *data; // rax
  OT::GSUBGPOS *v7; // r15
  hb_reference_table_func_t v8; // rax
  hb_blob_t *v9; // rax
  hb_blob_t *v10; // r13
  OT::GSUBGPOS *v11; // rax
  hb_reference_table_func_t v12; // rax
  hb_blob_t *v13; // rax
  hb_blob_t *v14; // r14
  unsigned int length; // ebx
  unsigned int v16; // r13d
  unsigned int v17; // eax
  OT::GSUBGPOS *v18; // r15
  int v19; // eax
  unsigned int v20; // eax
  uint8_t *v; // rcx
  uint8_t *v22; // rax
  int v23; // edx
  int v24; // r9d
  int v25; // edi
  int v26; // ebx
  signed int v27; // esi
  const OT::GSUB *gsub; // rax
  OT::GSUBGPOS *v29; // r14
  OT::GSUBGPOS *v30; // rdx
  const OT::GPOS *gpos; // rbx
  OT::GSUBGPOS *v32; // rcx
  hb_ot_layout_lookup_accelerator_t *gsub_accels; // rbp
  hb_ot_layout_lookup_accelerator_t *v34; // rax
  unsigned __int64 v35; // rdi
  OT::GSUBGPOS *v36; // rcx
  char *v37; // rax
  OT::GSUBGPOS *v38; // r15
  uint8_t v39; // al
  __int64 v40; // rcx
  unsigned __int64 v41; // r13
  unsigned int v42; // ebp
  OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2> > *p_featureList; // r14
  unsigned __int64 i; // r12
  unsigned __int64 v45; // rcx
  OT::GSUBGPOS *v46; // rax
  unsigned __int64 v47; // rax
  const OT::SubstLookupSubTable *v48; // rdi
  const OT::Coverage *v49; // rax
  bool v50; // al
  unsigned __int64 v51; // rdi
  hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0>,hb_set_digest_lowest_bits_t<unsigned long,9> > > *p_digest; // rax
  OT::GSUBGPOS *v53; // rcx
  OT::GSUBGPOS *v54; // rbx
  uint8_t v55; // al
  __int64 v56; // rcx
  unsigned __int64 v57; // rbp
  unsigned int v58; // r13d
  OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2> > *v59; // r14
  unsigned __int64 j; // r15
  unsigned __int64 v61; // rcx
  OT::GSUBGPOS *v62; // rax
  unsigned __int64 v63; // rax
  const OT::PosLookupSubTable *v64; // rdi
  const OT::Coverage *v65; // rax
  bool v66; // al
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v68; // rax
  unsigned __int64 nmemb; // [rsp+8h] [rbp-70h]
  hb_ot_layout_t *v70; // [rsp+10h] [rbp-68h]
  unsigned __int64 v71; // [rsp+18h] [rbp-60h]
  OT::GSUBGPOS *v72; // [rsp+20h] [rbp-58h]
  unsigned __int64 v73; // [rsp+28h] [rbp-50h]
  unsigned __int64 v74; // [rsp+28h] [rbp-50h]
  OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0>,hb_set_digest_lowest_bits_t<unsigned long,9> > > > c; // [rsp+30h] [rbp-48h] BYREF
  OT::GSUBGPOS *v76; // [rsp+40h] [rbp-38h]

  v1 = (hb_ot_layout_t *)calloc(1u, 0x90u);
  if ( !v1 )
    return 0;
  v2 = v1;
  reference_table_func = face->reference_table_func;
  if ( !reference_table_func || (empty = reference_table_func(face, 1195656518, face->user_data)) == 0 )
    empty = hb_blob_get_empty();
  v5 = OT::Sanitizer<OT::GDEF>::sanitize(empty);
  v2->gdef_blob = v5;
  hb_blob_make_immutable(v5);
  data = hb_blob_get_data(v5, 0);
  if ( data )
    v7 = (OT::GSUBGPOS *)data;
  else
    v7 = &stru_2B12BF0;
  v2->gdef = (const OT::GDEF *)v7;
  v8 = face->reference_table_func;
  if ( !v8 || (v9 = v8(face, 1196643650, face->user_data)) == 0 )
    v9 = hb_blob_get_empty();
  v10 = OT::Sanitizer<OT::GSUB>::sanitize(v9);
  v2->gsub_blob = v10;
  hb_blob_make_immutable(v10);
  v11 = (OT::GSUBGPOS *)hb_blob_get_data(v10, 0);
  if ( !v11 )
    v11 = &stru_2B12BF0;
  v76 = v11;
  v2->gsub = (const OT::GSUB *)v11;
  v12 = face->reference_table_func;
  if ( !v12 || (v13 = v12(face, 1196445523, face->user_data)) == 0 )
    v13 = hb_blob_get_empty();
  v14 = OT::Sanitizer<OT::GPOS>::sanitize(v13);
  v2->gpos_blob = v14;
  hb_blob_make_immutable(v14);
  v72 = (OT::GSUBGPOS *)hb_blob_get_data(v14, 0);
  if ( !v72 )
    v72 = &stru_2B12BF0;
  v2->gpos = (const OT::GPOS *)v72;
  v2->math.face = face;
  *(_OWORD *)&v2->math.instance = 0;
  v2->fvar.face = face;
  *(_OWORD *)&v2->fvar.instance = 0;
  v2->avar.face = face;
  *(_OWORD *)&v2->avar.instance = 0;
  length = hb_blob_get_length(v5);
  v16 = hb_blob_get_length(v10);
  v17 = hb_blob_get_length(v14);
  v70 = v2;
  if ( (v16 != 2874 || length != 442 || v17 != 42038)
    && (v16 != 2874 || length != 430 || v17 != 40662)
    && (v16 != 2874 || length != 442 || v17 != 39116)
    && (v16 != 2874 || length != 430 || v17 != 39374)
    && (v16 != 3046 || length != 490 || v17 != 41638)
    && (v16 != 3046 || length != 478 || v17 != 41902) )
  {
    if ( (v16 != 12554 || length != 898 || v17 != 46470)
      && (v16 != 12566 || length != 910 || v17 != 47732)
      && (v16 != 23298 || length != 928 || v17 != 59332)
      && (v16 != 23310 || length != 940 || v17 != 60732)
      && (v16 != 23836 || length != 964 || v17 != 60072)
      && (v16 != 23832 || length != 976 || v17 != 61456)
      && (v16 != 24474 || length != 994 || v17 != 60336)
      && (v16 != 24470 || length != 1006 || v17 != 61740)
      && (v16 != 24576 || length != 1006 || v17 != 61346)
      && (v16 != 24572 || length != 1018 || v17 != 62828)
      && (v16 != 24576 || length != 1006 || v17 != 61352)
      && (v16 != 24572 || length != 1018 || v17 != 62834)
      && (v16 != 7324 || length != 832 || v17 != 47162)
      && (v16 != 7302 || length != 844 || v17 != 45474)
      && (v16 != 13054 || length != 180 || v17 != 7254)
      && (v16 != 12638 && v16 != 12690 || length != 192 || v17 != 7254)
      && (v16 != 248 || length != 188 || v17 != 3852)
      && (v16 != 264 || length != 188 || v17 != 3426)
      && (v16 != 47032 || length != 1058 || v17 != 11818)
      && (v16 != 47030 || length != 1046 || v17 != 12600)
      && (v16 != 71796 || length != 1058 || v17 != 16770)
      && (v16 != 71790 || length != 1046 || v17 != 17862)
      && (v16 != 71788 || length != 1046 || v17 != 17112)
      && (v16 != 71794 || length != 1058 || v17 != 17514)
      && (v16 != 109904 || length != 1330 || v17 != 57938)
      && (v16 != 109904 || length != 1330 || v17 != 58972)
      && (v16 != 59092 || length != 1004 || v17 != 14836) )
    {
      goto LABEL_45;
    }
    goto LABEL_185;
  }
  if ( _byteswap_ushort(*(_WORD *)&v7->scriptList) )
    v18 = (OT::GSUBGPOS *)((char *)v7 + (((unsigned __int64)v7->scriptList.v.v[0] << 8) | v7->scriptList.v.v[1]));
  else
    v18 = &stru_2B12BF0;
  v19 = (unsigned __int16)__ROL2__(*(_WORD *)&v18->version.major, 8);
  if ( (unsigned __int16)v19 == 2 )
  {
    v23 = 0;
    v24 = (v18->version.minor.v.v[0] << 8) | v18->version.minor.v.v[1];
LABEL_40:
    v25 = v24 - 1;
    while ( v23 < v24 )
    {
      v26 = v25 + v23;
      v27 = (v25 + v23) / 2;
      if ( ((v18->scriptList.v.v[6 * v27] << 8) | (unsigned int)v18->scriptList.v.v[6 * v27 + 1]) > 5 )
      {
        v24 = (v25 + v23) / 2;
        goto LABEL_40;
      }
      v23 = v27 + 1;
      if ( ((v18->featureList.v.v[6 * v27] << 8) | (unsigned int)v18->featureList.v.v[6 * v27 + 1]) >= 5 )
      {
        if ( (unsigned int)(v26 + 3) < 2 )
          goto LABEL_45;
        if ( ((v18->version.minor.v.v[0] << 8) | (unsigned int)v18->version.minor.v.v[1]) <= v27 )
          v68 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
        else
          v68 = &v18->scriptList + 3 * (unsigned int)v27;
        v = v68[2].v.v;
        v22 = &v68[2].v.v[1];
        goto LABEL_184;
      }
    }
    goto LABEL_45;
  }
  if ( v19 == 1 )
  {
    v20 = 5 - ((v18->version.minor.v.v[0] << 8) | v18->version.minor.v.v[1]);
    if ( v20 < ((v18->scriptList.v.v[0] << 8) | (unsigned int)v18->scriptList.v.v[1]) )
    {
      v = &v18->featureList.v.v[2 * v20];
      v22 = &v18->featureList.v.v[2 * v20 + 1];
LABEL_184:
      if ( ((*v << 8) | *v22) == 3 )
LABEL_185:
        v2->gdef = (const OT::GDEF *)&stru_2B12BF0;
    }
  }
LABEL_45:
  gsub = v2->gsub;
  v29 = &stru_2B12BF0;
  v30 = &stru_2B12BF0;
  if ( _byteswap_ushort(*(_WORD *)&gsub->lookupList) )
    v30 = (OT::GSUBGPOS *)((char *)&gsub->OT::GSUBGPOS
                         + (((unsigned __int64)gsub->lookupList.v.v[0] << 8) | gsub->lookupList.v.v[1]));
  nmemb = ((unsigned __int64)v30->version.major.v.v[0] << 8) | v30->version.major.v.v[1];
  v2->gsub_lookup_count = nmemb;
  gpos = v2->gpos;
  v32 = &stru_2B12BF0;
  if ( _byteswap_ushort(*(_WORD *)&gpos->lookupList) )
    v32 = (OT::GSUBGPOS *)((char *)&gpos->OT::GSUBGPOS
                         + (((unsigned __int64)gpos->lookupList.v.v[0] << 8) | gpos->lookupList.v.v[1]));
  v71 = ((unsigned __int64)v32->version.major.v.v[0] << 8) | v32->version.major.v.v[1];
  v2->gpos_lookup_count = v71;
  gsub_accels = (hb_ot_layout_lookup_accelerator_t *)calloc(nmemb, 0x18u);
  v2->gsub_accels = gsub_accels;
  if ( _byteswap_ushort(*(_WORD *)&gpos->lookupList) )
    v29 = (OT::GSUBGPOS *)((char *)&gpos->OT::GSUBGPOS
                         + (((unsigned __int64)gpos->lookupList.v.v[0] << 8) | gpos->lookupList.v.v[1]));
  v34 = (hb_ot_layout_lookup_accelerator_t *)calloc(
                                               ((unsigned __int64)v29->version.major.v.v[0] << 8)
                                             | v29->version.major.v.v[1],
                                               0x18u);
  v2->gpos_accels = v34;
  if ( !gsub_accels && (_DWORD)nmemb || !v34 && (_DWORD)v71 )
  {
    free(gsub_accels);
    free(v2->gpos_accels);
    hb_blob_destroy(v2->gdef_blob);
    hb_blob_destroy(v2->gsub_blob);
    hb_blob_destroy(v2->gpos_blob);
    hb_blob_destroy(v2->math.blob);
    hb_blob_destroy(v2->fvar.blob);
    hb_blob_destroy(v2->avar.blob);
    free(v2);
    return 0;
  }
  else
  {
    if ( (_DWORD)nmemb )
    {
      v35 = 0;
      while ( 1 )
      {
        v36 = &stru_2B12BF0;
        if ( _byteswap_ushort(*(_WORD *)&v76->lookupList) )
          v36 = (OT::GSUBGPOS *)((char *)v76 + (((unsigned __int64)v76->lookupList.v.v[0] << 8) | v76->lookupList.v.v[1]));
        v37 = (char *)&gsub_accels[v35];
        v38 = &stru_2B12BF0;
        if ( (((unsigned __int64)v36->version.major.v.v[0] << 8) | v36->version.major.v.v[1]) > v35 )
        {
          v38 = &stru_2B12BF0;
          if ( _byteswap_ushort(*((_WORD *)&v36->version.minor + v35)) )
            v38 = (OT::GSUBGPOS *)((char *)v36
                                 + (((unsigned __int64)v36->version.minor.v.v[2 * v35] << 8)
                                  | v36->version.minor.v.v[2 * v35 + 1]));
        }
        v73 = v35;
        *(_OWORD *)v37 = 0;
        *((_QWORD *)v37 + 2) = 0;
        c.set = &gsub_accels[v35].digest;
        c.debug_depth = 0;
        v39 = v38->scriptList.v.v[0];
        v40 = v38->scriptList.v.v[1];
        v41 = v40 | ((unsigned __int64)v39 << 8);
        if ( (_DWORD)v41 )
        {
          v42 = (v38->version.major.v.v[0] << 8) | v38->version.major.v.v[1];
          p_featureList = &v38->featureList;
          for ( i = 1; ; ++i )
          {
            v45 = ((unsigned __int64)v39 << 8) | (unsigned __int8)v40;
            v46 = (OT::GSUBGPOS *)p_featureList;
            if ( v45 <= i - 1 )
              v46 = &stru_2B12BF0;
            v47 = ((unsigned __int64)v46->version.major.v.v[0] << 8) | v46->version.major.v.v[1];
            v48 = (const OT::SubstLookupSubTable *)&stru_2B12BF0;
            if ( (_WORD)v47 )
              v48 = (const OT::SubstLookupSubTable *)&v38->version.major.v.v[v47];
            v49 = OT::SubstLookupSubTable::dispatch<OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>>(
                    v48,
                    &c,
                    v42);
            v50 = OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>::stop_sublookup_iteration(
                    &c,
                    v49);
            if ( i >= v41 || v50 )
              break;
            v39 = v38->scriptList.v.v[0];
            LOBYTE(v40) = v38->scriptList.v.v[1];
            ++p_featureList;
          }
        }
        v35 = v73 + 1;
        v2 = v70;
        if ( v73 + 1 == nmemb )
          break;
        gsub_accels = v70->gsub_accels;
      }
    }
    if ( (_DWORD)v71 )
    {
      v51 = 0;
      do
      {
        p_digest = &v70->gpos_accels[v51].digest;
        v53 = &stru_2B12BF0;
        if ( _byteswap_ushort(*(_WORD *)&v72->lookupList) )
          v53 = (OT::GSUBGPOS *)((char *)v72 + (((unsigned __int64)v72->lookupList.v.v[0] << 8) | v72->lookupList.v.v[1]));
        v54 = &stru_2B12BF0;
        if ( (((unsigned __int64)v53->version.major.v.v[0] << 8) | v53->version.major.v.v[1]) > v51 )
        {
          v54 = &stru_2B12BF0;
          if ( _byteswap_ushort(*((_WORD *)&v53->version.minor + v51)) )
            v54 = (OT::GSUBGPOS *)((char *)v53
                                 + (((unsigned __int64)v53->version.minor.v.v[2 * v51] << 8)
                                  | v53->version.minor.v.v[2 * v51 + 1]));
        }
        v74 = v51;
        *(_OWORD *)&p_digest->head.mask = 0;
        p_digest->tail.tail.mask = 0;
        c.set = p_digest;
        c.debug_depth = 0;
        v55 = v54->scriptList.v.v[0];
        v56 = v54->scriptList.v.v[1];
        v57 = v56 | ((unsigned __int64)v55 << 8);
        if ( (_DWORD)v57 )
        {
          v58 = (v54->version.major.v.v[0] << 8) | v54->version.major.v.v[1];
          v59 = &v54->featureList;
          for ( j = 1; ; ++j )
          {
            v61 = ((unsigned __int64)v55 << 8) | (unsigned __int8)v56;
            v62 = (OT::GSUBGPOS *)v59;
            if ( v61 <= j - 1 )
              v62 = &stru_2B12BF0;
            v63 = ((unsigned __int64)v62->version.major.v.v[0] << 8) | v62->version.major.v.v[1];
            v64 = (const OT::PosLookupSubTable *)&stru_2B12BF0;
            if ( (_WORD)v63 )
              v64 = (const OT::PosLookupSubTable *)&v54->version.major.v.v[v63];
            v65 = OT::PosLookupSubTable::dispatch<OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>>(
                    v64,
                    &c,
                    v58);
            v66 = OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>::stop_sublookup_iteration(
                    &c,
                    v65);
            if ( j >= v57 || v66 )
              break;
            v55 = v54->scriptList.v.v[0];
            LOBYTE(v56) = v54->scriptList.v.v[1];
            ++v59;
          }
        }
        v51 = v74 + 1;
      }
      while ( v74 + 1 != v71 );
      return v70;
    }
  }
  return v2;
}


// Address: 0x26dc1f0 | Name: _Z21_hb_ot_layout_destroyP14hb_ot_layout_t
void __fastcall _hb_ot_layout_destroy(hb_ot_layout_t *layout)
{
  free(layout->gsub_accels);
  free(layout->gpos_accels);
  hb_blob_destroy(layout->gdef_blob);
  hb_blob_destroy(layout->gsub_blob);
  hb_blob_destroy(layout->gpos_blob);
  hb_blob_destroy(layout->math.blob);
  hb_blob_destroy(layout->fvar.blob);
  hb_blob_destroy(layout->avar.blob);
  free(layout);
}


// Address: 0x26dc250 | Name: hb_ot_layout_has_glyph_classes
hb_bool_t __fastcall hb_ot_layout_has_glyph_classes(hb_face_t *face)
{
  OT::GSUBGPOS *v1; // rax

  if ( hb_ot_shaper_face_data_ensure(face) )
    v1 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 3);
  else
    v1 = &stru_2B12BF0;
  return __ROL2__(*(_WORD *)&v1->scriptList, 8) != 0;
}


// Address: 0x26dc290 | Name: hb_ot_layout_get_glyph_class
hb_ot_layout_glyph_class_t __fastcall hb_ot_layout_get_glyph_class(hb_face_t *face, hb_codepoint_t glyph)
{
  bool v3; // al
  OT::GSUBGPOS *v4; // r11
  OT::GSUBGPOS *v5; // rdx
  int v6; // edx
  hb_ot_layout_glyph_class_t result; // eax
  unsigned int v8; // r15d
  int v9; // edi
  int v10; // r9d
  int v11; // r10d
  int v12; // ebp
  signed int v13; // esi
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v14; // rax

  v3 = hb_ot_shaper_face_data_ensure(face);
  v4 = &stru_2B12BF0;
  v5 = &stru_2B12BF0;
  if ( v3 )
    v5 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 3);
  if ( _byteswap_ushort(*(_WORD *)&v5->scriptList) )
    v4 = (OT::GSUBGPOS *)((char *)v5 + (((unsigned __int64)v5->scriptList.v.v[0] << 8) | v5->scriptList.v.v[1]));
  v6 = (unsigned __int16)__ROL2__(*(_WORD *)&v4->version.major, 8);
  if ( v6 == 2 )
  {
    v9 = 0;
    v10 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
LABEL_11:
    v11 = v10 - 1;
    while ( 1 )
    {
      result = HB_OT_LAYOUT_GLYPH_CLASS_UNCLASSIFIED;
      if ( v9 >= v10 )
        break;
      v12 = v11 + v9;
      v13 = (v11 + v9) / 2;
      if ( ((v4->scriptList.v.v[6 * v13] << 8) | (unsigned int)v4->scriptList.v.v[6 * v13 + 1]) > glyph )
      {
        v10 = (v11 + v9) / 2;
        goto LABEL_11;
      }
      v9 = v13 + 1;
      if ( ((v4->featureList.v.v[6 * v13] << 8) | (unsigned int)v4->featureList.v.v[6 * v13 + 1]) >= glyph )
      {
        if ( (unsigned int)(v12 + 3) >= 2 )
        {
          if ( ((v4->version.minor.v.v[0] << 8) | (unsigned int)v4->version.minor.v.v[1]) <= v13 )
            v14 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
          else
            v14 = &v4->scriptList + 3 * (unsigned int)v13;
          return (v14[2].v.v[0] << 8) | v14[2].v.v[1];
        }
        return result;
      }
    }
  }
  else
  {
    result = HB_OT_LAYOUT_GLYPH_CLASS_UNCLASSIFIED;
    if ( v6 == 1 )
    {
      v8 = glyph - ((v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1]);
      if ( v8 < ((v4->scriptList.v.v[0] << 8) | (unsigned int)v4->scriptList.v.v[1]) )
        return (v4->featureList.v.v[2 * v8] << 8) | v4->featureList.v.v[2 * v8 + 1];
    }
  }
  return result;
}


// Address: 0x26dc3e0 | Name: hb_ot_layout_get_glyphs_in_class
void __fastcall hb_ot_layout_get_glyphs_in_class(hb_face_t *face, hb_ot_layout_glyph_class_t klass, hb_set_t *glyphs)
{
  bool v5; // al
  const OT::ClassDef *v6; // rdi
  OT::GSUBGPOS *v7; // rcx

  v5 = hb_ot_shaper_face_data_ensure(face);
  v6 = (const OT::ClassDef *)&stru_2B12BF0;
  v7 = &stru_2B12BF0;
  if ( v5 )
    v7 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 3);
  if ( _byteswap_ushort(*(_WORD *)&v7->scriptList) )
    v6 = (const OT::ClassDef *)&v7->version.major.v.v[((unsigned __int64)v7->scriptList.v.v[0] << 8)
                                                    | v7->scriptList.v.v[1]];
  OT::ClassDef::add_class(v6, glyphs, klass);
}


// Address: 0x26dc440 | Name: hb_ot_layout_get_attach_points
unsigned int __fastcall hb_ot_layout_get_attach_points(
        hb_face_t *face,
        hb_codepoint_t glyph,
        unsigned int start_offset,
        unsigned int *point_count,
        unsigned int *point_array)
{
  bool v9; // al
  OT::GSUBGPOS *v10; // rcx
  OT::GSUBGPOS *v11; // rdx
  OT::GSUBGPOS *v12; // r10
  int v13; // eax
  int v14; // esi
  int v15; // edi
  int v16; // edi
  int v17; // r9d
  unsigned int v18; // edx
  signed int v19; // ebp
  int v20; // r11d
  int v21; // edx
  signed int v22; // esi
  unsigned __int8 *v23; // rax
  OT::GSUBGPOS *v24; // rax
  unsigned __int64 v25; // rax
  OT::GSUBGPOS *v26; // r10
  unsigned int v27; // eax
  unsigned int v28; // eax
  OT::IntType<unsigned short,2> *v29; // r8
  unsigned __int64 v30; // rsi
  unsigned int result; // eax
  __int64 v32; // rdi
  unsigned __int64 v33; // rbx
  __int64 v34; // rbp
  __m128i si128; // xmm0
  __m128i v36; // xmm1
  __m128i v37; // xmm1
  __m128i v38; // xmm0
  __m128i v39; // xmm0
  __m128i v40; // xmm1

  v9 = hb_ot_shaper_face_data_ensure(face);
  v10 = &stru_2B12BF0;
  v11 = &stru_2B12BF0;
  if ( v9 )
    v11 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 3);
  v12 = &stru_2B12BF0;
  if ( _byteswap_ushort(*(_WORD *)&v11->featureList) )
    v12 = (OT::GSUBGPOS *)((char *)v11 + (((unsigned __int64)v11->featureList.v.v[0] << 8) | v11->featureList.v.v[1]));
  if ( _byteswap_ushort(*(_WORD *)&v12->version.major) )
    v10 = (OT::GSUBGPOS *)((char *)v12 + (((unsigned __int64)v12->version.major.v.v[0] << 8) | v12->version.major.v.v[1]));
  v13 = (unsigned __int16)__ROL2__(*(_WORD *)&v10->version.major, 8);
  if ( (unsigned __int16)v13 != 2 )
  {
    if ( v13 == 1 )
    {
      v14 = (v10->version.minor.v.v[0] << 8) | v10->version.minor.v.v[1];
      v15 = 0;
      while ( v15 < v14 )
      {
        v18 = (v14 - 1 + v15) / 2;
        v19 = glyph - ((v10->scriptList.v.v[2 * v18] << 8) | v10->scriptList.v.v[2 * v18 + 1]);
        if ( v19 < 0 )
        {
          v14 = (v14 - 1 + v15) / 2;
        }
        else
        {
          v15 = v18 + 1;
          if ( !v19 )
          {
            if ( v18 != -1 )
              goto LABEL_26;
            goto LABEL_41;
          }
        }
      }
    }
    goto LABEL_41;
  }
  v16 = 0;
  v17 = (v10->version.minor.v.v[0] << 8) | v10->version.minor.v.v[1];
LABEL_18:
  v20 = v17 - 1;
  do
  {
    if ( v16 >= v17 )
      goto LABEL_41;
    v21 = v20 + v16;
    v22 = (v20 + v16) / 2;
    if ( ((v10->scriptList.v.v[6 * v22] << 8) | (unsigned int)v10->scriptList.v.v[6 * v22 + 1]) > glyph )
    {
      v17 = (v20 + v16) / 2;
      goto LABEL_18;
    }
    v16 = v22 + 1;
  }
  while ( ((v10->featureList.v.v[6 * v22] << 8) | (unsigned int)v10->featureList.v.v[6 * v22 + 1]) < glyph );
  if ( (unsigned int)(v21 + 3) >= 2 )
  {
    v23 = (unsigned __int8 *)(((v10->version.minor.v.v[0] << 8) | (unsigned int)v10->version.minor.v.v[1]) <= v22
                            ? &unk_5E68B4
                            : &v10->scriptList + 3 * (unsigned int)v22);
    v18 = glyph + ((v23[4] << 8) | v23[5]) - ((*v23 << 8) | v23[1]);
    if ( v18 != -1 )
    {
LABEL_26:
      if ( ((v12->version.minor.v.v[0] << 8) | (unsigned int)v12->version.minor.v.v[1]) <= v18 )
        v24 = &stru_2B12BF0;
      else
        v24 = (OT::GSUBGPOS *)(&v12->scriptList.v + v18);
      v25 = ((unsigned __int64)v24->version.major.v.v[0] << 8) | v24->version.major.v.v[1];
      if ( (_WORD)v25 )
      {
        v26 = (OT::GSUBGPOS *)((char *)v12 + v25);
        if ( !point_count )
          return (v26->version.major.v.v[0] << 8) | v26->version.major.v.v[1];
      }
      else
      {
        v26 = &stru_2B12BF0;
        if ( !point_count )
          return (v26->version.major.v.v[0] << 8) | v26->version.major.v.v[1];
      }
      v27 = (v26->version.major.v.v[0] << 8) | v26->version.major.v.v[1];
      if ( v27 < start_offset )
        v27 = start_offset;
      v28 = v27 - start_offset;
      if ( v28 >= *point_count )
        v28 = *point_count;
      *point_count = v28;
      if ( !v28 )
        return (v26->version.major.v.v[0] << 8) | v26->version.major.v.v[1];
      if ( v28 >= 4
        && ((v29 = &v26->version.minor + start_offset,
             &v26->version.minor + v28 + start_offset <= (OT::IntType<unsigned short,2> *)point_array)
         || v29 >= (OT::IntType<unsigned short,2> *)&point_array[v28]) )
      {
        v30 = v28 & 0xFFFFFFFC;
        if ( v30 == 4 )
        {
          v34 = 0;
        }
        else
        {
          v32 = (__int64)&v26->featureVars + 2 * start_offset;
          v33 = (((unsigned __int8)((v30 - 4) >> 2) + 1) & 1) - (((v30 - 4) >> 2) + 1);
          v34 = 0;
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          do
          {
            v36 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v32 + 2 * v34 - 8)), si128);
            *(__m128i *)&point_array[v34] = _mm_or_si128(
                                              _mm_and_si128(_mm_srli_epi32(v36, 0x10u), si128),
                                              _mm_slli_epi32(_mm_and_si128(v36, si128), 8u));
            v37 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v32 + 2 * v34)), si128);
            *(__m128i *)&point_array[v34 + 4] = _mm_or_si128(
                                                  _mm_and_si128(_mm_srli_epi32(v37, 0x10u), si128),
                                                  _mm_slli_epi32(_mm_and_si128(v37, si128), 8u));
            v34 += 8;
            v33 += 2LL;
          }
          while ( v33 );
        }
        if ( (((unsigned __int8)((v30 - 4) >> 2) + 1) & 1) != 0 )
        {
          v38 = _mm_loadl_epi64((const __m128i *)&v29[v34]);
          v39 = _mm_unpacklo_epi8(v38, v38);
          v40 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          *(__m128i *)&point_array[v34] = _mm_or_si128(
                                            _mm_and_si128(_mm_srli_epi32(v39, 0x10u), v40),
                                            _mm_slli_epi32(_mm_and_si128(v39, v40), 8u));
        }
        if ( v30 == v28 )
          return (v26->version.major.v.v[0] << 8) | v26->version.major.v.v[1];
      }
      else
      {
        v30 = 0;
      }
      do
      {
        point_array[v30] = (v26->version.minor.v.v[2 * start_offset + 2 * v30] << 8)
                         | v26->version.minor.v.v[2 * start_offset + 1 + 2 * v30];
        ++v30;
      }
      while ( v30 < v28 );
      return (v26->version.major.v.v[0] << 8) | v26->version.major.v.v[1];
    }
  }
LABEL_41:
  result = 0;
  if ( point_count )
    *point_count = 0;
  return result;
}


// Address: 0x26dc800 | Name: hb_ot_layout_get_ligature_carets
unsigned int __fastcall hb_ot_layout_get_ligature_carets(
        hb_font_t *font,
        hb_direction_t direction,
        hb_codepoint_t glyph,
        unsigned int start_offset,
        unsigned int *caret_count,
        int *caret_array)
{
  hb_face_t *face; // r14
  bool v11; // al
  const OT::VariationStore *v12; // r8
  OT::GSUBGPOS *v13; // rcx
  const OT::LigCaretList *v14; // rdi

  face = font->face;
  v11 = hb_ot_shaper_face_data_ensure(face);
  v12 = (const OT::VariationStore *)&stru_2B12BF0;
  v13 = &stru_2B12BF0;
  if ( v11 )
    v13 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 3);
  v14 = (const OT::LigCaretList *)&stru_2B12BF0;
  if ( _byteswap_ushort(*(_WORD *)&v13->lookupList) )
    v14 = (const OT::LigCaretList *)&v13->version.major.v.v[((unsigned __int64)v13->lookupList.v.v[0] << 8)
                                                          | v13->lookupList.v.v[1]];
  if ( _byteswap_ulong(*(_DWORD *)&v13->version) >= 0x10003 )
  {
    if ( _byteswap_ulong(*(_DWORD *)&v13[1].version) )
      v12 = (const OT::VariationStore *)&v13->version.major.v.v[((unsigned __int64)v13[1].version.major.v.v[0] << 24)
                                                              | ((unsigned __int64)v13[1].version.major.v.v[1] << 16)
                                                              | ((unsigned __int64)v13[1].version.minor.v.v[0] << 8)
                                                              | v13[1].version.minor.v.v[1]];
    else
      v12 = (const OT::VariationStore *)&stru_2B12BF0;
  }
  return OT::LigCaretList::get_lig_carets(v14, font, direction, glyph, v12, start_offset, caret_count, caret_array);
}


// Address: 0x26dc8d0 | Name: hb_ot_layout_table_get_script_tags
unsigned int __fastcall hb_ot_layout_table_get_script_tags(
        hb_face_t *face,
        hb_tag_t table_tag,
        unsigned int start_offset,
        unsigned int *script_count,
        hb_tag_t *script_tags)
{
  OT::GSUBGPOS *v8; // r12
  OT::GSUBGPOS *v9; // rax
  unsigned int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx

  v8 = &stru_2B12BF0;
  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v9 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      goto LABEL_7;
    }
  }
  else
  {
    v9 = &stru_2B12BF0;
    if ( table_tag != 1196643650 )
      goto LABEL_7;
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v9 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
      goto LABEL_7;
    }
  }
  v9 = &stru_2B12BF0;
LABEL_7:
  if ( _byteswap_ushort(*(_WORD *)&v9->scriptList) )
    v8 = (OT::GSUBGPOS *)((char *)v9 + (((unsigned __int64)v9->scriptList.v.v[0] << 8) | v9->scriptList.v.v[1]));
  if ( script_count )
  {
    v10 = (v8->version.major.v.v[0] << 8) | v8->version.major.v.v[1];
    if ( v10 < start_offset )
      v10 = start_offset;
    v11 = v10 - start_offset;
    if ( v11 >= *script_count )
      v11 = *script_count;
    *script_count = v11;
    if ( v11 )
    {
      v12 = (__int64)&v8->scriptList.v.v[6 * start_offset + 1];
      v13 = 0;
      do
      {
        script_tags[v13++] = _byteswap_ulong(*(_DWORD *)(v12 - 3));
        v12 += 6;
      }
      while ( v13 < v11 );
    }
  }
  return (v8->version.major.v.v[0] << 8) | v8->version.major.v.v[1];
}


// Address: 0x26dc9e0 | Name: hb_ot_layout_table_find_script
hb_bool_t __fastcall hb_ot_layout_table_find_script(
        hb_face_t *face,
        hb_tag_t table_tag,
        hb_tag_t script_tag,
        unsigned int *script_index)
{
  OT::GSUBGPOS *v6; // r12
  OT::GSUBGPOS *v7; // r8
  unsigned __int64 v8; // rax
  unsigned __int16 v9; // r9
  OT::GSUBGPOS *v10; // r10
  int v11; // eax
  int v12; // edi
  int v13; // edx
  int v14; // ecx
  signed int v15; // esi
  hb_tag_t v16; // ebx
  OT::GSUBGPOS *v17; // rsi
  int v18; // eax
  int v19; // ebp
  int v20; // edx
  int v21; // ecx
  signed int v22; // edi
  unsigned __int32 v23; // ebx
  OT::GSUBGPOS *v24; // rsi
  int v25; // eax
  int v26; // ebp
  int v27; // edx
  int v28; // ecx
  unsigned __int32 v29; // ebx
  int v30; // eax
  int v31; // edx
  hb_bool_t result; // eax
  int v33; // edi
  int v34; // ecx
  unsigned __int32 v35; // ebp

  v6 = &stru_2B12BF0;
  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v7 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      goto LABEL_7;
    }
  }
  else
  {
    v7 = &stru_2B12BF0;
    if ( table_tag != 1196643650 )
      goto LABEL_7;
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v7 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
      goto LABEL_7;
    }
  }
  v7 = &stru_2B12BF0;
LABEL_7:
  v8 = (unsigned __int64)v7->scriptList.v.v[0] << 8;
  v9 = _byteswap_ushort(*(_WORD *)&v7->scriptList);
  v10 = (OT::GSUBGPOS *)((char *)v7 + (v8 | v7->scriptList.v.v[1]));
  if ( v9 )
    v6 = (OT::GSUBGPOS *)((char *)v7 + (v8 | v7->scriptList.v.v[1]));
  v11 = (v6->version.major.v.v[0] << 8) | v6->version.major.v.v[1];
  v12 = 0;
LABEL_11:
  v13 = v11 - 1;
  do
  {
    if ( v12 >= v11 )
      goto LABEL_16;
    v14 = v13 + v12;
    v15 = (v13 + v12) / 2;
    v16 = _byteswap_ulong(*(_DWORD *)&v6->version.minor.v.v[6 * v15]);
    if ( v16 > script_tag )
    {
      v11 = (v13 + v12) / 2;
      goto LABEL_11;
    }
    v12 = v15 + 1;
  }
  while ( v16 != script_tag );
  if ( (unsigned int)(v14 + 3) < 2 )
  {
LABEL_16:
    if ( script_index )
    {
      *script_index = 0xFFFF;
      v9 = _byteswap_ushort(*(_WORD *)&v7->scriptList);
      v10 = (OT::GSUBGPOS *)((char *)v7 + (v7->scriptList.v.v[1] | ((unsigned __int64)v7->scriptList.v.v[0] << 8)));
    }
    if ( v9 )
      v17 = v10;
    else
      v17 = &stru_2B12BF0;
    v18 = (v17->version.major.v.v[0] << 8) | v17->version.major.v.v[1];
    v19 = 0;
LABEL_22:
    v20 = v18 - 1;
    while ( v19 < v18 )
    {
      v21 = v20 + v19;
      v22 = (v20 + v19) / 2;
      v23 = _byteswap_ulong(*(_DWORD *)&v17->version.minor.v.v[6 * v22]);
      if ( v23 > 0x44464C54 )
      {
        v18 = (v20 + v19) / 2;
        goto LABEL_22;
      }
      v19 = v22 + 1;
      if ( v23 == 1145457748 )
      {
        if ( (unsigned int)(v21 + 3) >= 2 )
        {
LABEL_43:
          result = 0;
          if ( script_index )
            *script_index = v22;
          return result;
        }
        break;
      }
    }
    if ( script_index )
    {
      *script_index = 0xFFFF;
      v9 = _byteswap_ushort(*(_WORD *)&v7->scriptList);
      v10 = (OT::GSUBGPOS *)((char *)v7 + (v7->scriptList.v.v[1] | ((unsigned __int64)v7->scriptList.v.v[0] << 8)));
    }
    if ( v9 )
      v24 = v10;
    else
      v24 = &stru_2B12BF0;
    v25 = (v24->version.major.v.v[0] << 8) | v24->version.major.v.v[1];
    v26 = 0;
LABEL_33:
    v27 = v25 - 1;
    while ( v26 < v25 )
    {
      v28 = v27 + v26;
      v22 = (v27 + v26) / 2;
      v29 = _byteswap_ulong(*(_DWORD *)&v24->version.minor.v.v[6 * v22]);
      if ( v29 > 0x64666C74 )
      {
        v25 = (v27 + v26) / 2;
        goto LABEL_33;
      }
      v26 = v22 + 1;
      if ( v29 == 1684434036 )
      {
        if ( (unsigned int)(v28 + 3) >= 2 )
          goto LABEL_43;
        break;
      }
    }
    if ( script_index )
    {
      *script_index = 0xFFFF;
      v9 = _byteswap_ushort(*(_WORD *)&v7->scriptList);
      v10 = (OT::GSUBGPOS *)((char *)v7 + (v7->scriptList.v.v[1] | ((unsigned __int64)v7->scriptList.v.v[0] << 8)));
    }
    if ( !v9 )
      v10 = &stru_2B12BF0;
    v30 = (v10->version.major.v.v[0] << 8) | v10->version.major.v.v[1];
    v31 = 0;
LABEL_48:
    v33 = v30 - 1;
    do
    {
      if ( v31 >= v30 )
        goto LABEL_53;
      v34 = v33 + v31;
      v15 = (v33 + v31) / 2;
      v35 = _byteswap_ulong(*(_DWORD *)&v10->version.minor.v.v[6 * v15]);
      if ( v35 > 0x6C61746E )
      {
        v30 = (v33 + v31) / 2;
        goto LABEL_48;
      }
      v31 = v15 + 1;
    }
    while ( v35 != 1818326126 );
    if ( (unsigned int)(v34 + 3) < 2 )
    {
LABEL_53:
      if ( script_index )
        *script_index = 0xFFFF;
      return 0;
    }
    result = 0;
    if ( !script_index )
      return result;
    goto LABEL_57;
  }
  result = 1;
  if ( !script_index )
    return result;
LABEL_57:
  *script_index = v15;
  return result;
}


// Address: 0x26dcce0 | Name: hb_ot_layout_table_choose_script
hb_bool_t __fastcall hb_ot_layout_table_choose_script(
        hb_face_t *face,
        hb_tag_t table_tag,
        const hb_tag_t *script_tags,
        unsigned int *script_index,
        hb_tag_t *chosen_script)
{
  OT::GSUBGPOS *v7; // r10
  hb_tag_t v8; // ecx
  uint8_t v9; // r9
  uint8_t v10; // r11
  OT::GSUBGPOS *v11; // rsi
  int v12; // r12d
  int v13; // eax
  int v14; // ebx
  int v15; // ebp
  signed int v16; // edi
  unsigned __int32 v17; // edx
  int v18; // eax
  int v19; // edi
  int v20; // ebp
  signed int v21; // ecx
  unsigned __int32 v22; // edx
  unsigned __int16 v23; // r8
  OT::GSUBGPOS *v24; // r9
  OT::GSUBGPOS *v25; // rsi
  int v26; // ebx
  int v27; // eax
  int v28; // ebp
  int v29; // edx
  signed int v30; // edi
  unsigned __int32 v31; // ecx
  int v32; // eax
  int v33; // edx
  int v34; // edi
  int v35; // ebp
  signed int v36; // esi
  unsigned __int32 v37; // ecx
  hb_bool_t result; // eax

  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v7 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      goto LABEL_7;
    }
  }
  else
  {
    v7 = &stru_2B12BF0;
    if ( table_tag != 1196643650 )
      goto LABEL_7;
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v7 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
      goto LABEL_7;
    }
  }
  v7 = &stru_2B12BF0;
LABEL_7:
  v8 = *script_tags;
  v9 = v7->scriptList.v.v[0];
  v10 = v7->scriptList.v.v[1];
  v11 = (OT::GSUBGPOS *)((char *)v7 + _byteswap_ushort(*(_WORD *)&v7->scriptList));
  if ( !_byteswap_ushort(*(_WORD *)&v7->scriptList) )
    v11 = &stru_2B12BF0;
  v12 = (v11->version.major.v.v[0] << 8) | v11->version.major.v.v[1];
  if ( v8 )
  {
    while ( 2 )
    {
      v13 = 0;
LABEL_12:
      v14 = v12 - 1;
      while ( v13 < v12 )
      {
        v15 = v14 + v13;
        v16 = (v14 + v13) / 2;
        v17 = _byteswap_ulong(*(_DWORD *)&v11->version.minor.v.v[6 * v16]);
        if ( v17 > v8 )
        {
          v12 = (v14 + v13) / 2;
          goto LABEL_12;
        }
        v13 = v16 + 1;
        if ( v17 == v8 )
        {
          if ( (unsigned int)(v15 + 3) >= 2 )
          {
            if ( script_index )
              *script_index = v16;
            result = 1;
            if ( chosen_script )
              *chosen_script = *script_tags;
            return result;
          }
          break;
        }
      }
      if ( script_index )
      {
        *script_index = 0xFFFF;
        v9 = v7->scriptList.v.v[0];
        v10 = v7->scriptList.v.v[1];
      }
      v8 = script_tags[1];
      ++script_tags;
      v11 = (OT::GSUBGPOS *)((char *)v7 + (unsigned __int16)((v9 << 8) | v10));
      if ( !((unsigned __int16)(v9 << 8) | v10) )
        v11 = &stru_2B12BF0;
      v12 = (v11->version.major.v.v[0] << 8) | v11->version.major.v.v[1];
      if ( v8 )
        continue;
      break;
    }
  }
  v18 = 0;
LABEL_24:
  v19 = v12 - 1;
  while ( v18 < v12 )
  {
    v20 = v19 + v18;
    v21 = (v19 + v18) / 2;
    v22 = _byteswap_ulong(*(_DWORD *)&v11->version.minor.v.v[6 * v21]);
    if ( v22 > 0x44464C54 )
    {
      v12 = (v19 + v18) / 2;
      goto LABEL_24;
    }
    v18 = v21 + 1;
    if ( v22 == 1145457748 )
    {
      if ( (unsigned int)(v20 + 3) >= 2 )
      {
        if ( script_index )
          *script_index = v21;
        result = 0;
        if ( chosen_script )
          *chosen_script = 1145457748;
        return result;
      }
      break;
    }
  }
  if ( script_index )
  {
    *script_index = 0xFFFF;
    v9 = v7->scriptList.v.v[0];
    v10 = v7->scriptList.v.v[1];
  }
  v23 = (v9 << 8) | v10;
  v24 = (OT::GSUBGPOS *)((char *)v7 + v23);
  if ( v23 )
    v25 = (OT::GSUBGPOS *)((char *)v7 + v23);
  else
    v25 = &stru_2B12BF0;
  v26 = (v25->version.major.v.v[0] << 8) | v25->version.major.v.v[1];
  v27 = 0;
LABEL_35:
  v28 = v26 - 1;
  while ( v27 < v26 )
  {
    v29 = v27 + v28;
    v30 = (v27 + v28) / 2;
    v31 = _byteswap_ulong(*(_DWORD *)&v25->version.minor.v.v[6 * v30]);
    if ( v31 > 0x64666C74 )
    {
      v26 = (v27 + v28) / 2;
      goto LABEL_35;
    }
    v27 = v30 + 1;
    if ( v31 == 1684434036 )
    {
      if ( (unsigned int)(v29 + 3) >= 2 )
      {
        if ( script_index )
          *script_index = v30;
        result = 0;
        if ( chosen_script )
          *chosen_script = 1684434036;
        return result;
      }
      break;
    }
  }
  if ( script_index )
  {
    *script_index = 0xFFFF;
    v23 = _byteswap_ushort(*(_WORD *)&v7->scriptList);
    v24 = (OT::GSUBGPOS *)((char *)v7 + (v7->scriptList.v.v[1] | ((unsigned __int64)v7->scriptList.v.v[0] << 8)));
  }
  if ( !v23 )
    v24 = &stru_2B12BF0;
  v32 = (v24->version.major.v.v[0] << 8) | v24->version.major.v.v[1];
  v33 = 0;
LABEL_46:
  v34 = v32 - 1;
  do
  {
    if ( v33 >= v32 )
      goto LABEL_51;
    v35 = v34 + v33;
    v36 = (v34 + v33) / 2;
    v37 = _byteswap_ulong(*(_DWORD *)&v24->version.minor.v.v[6 * v36]);
    if ( v37 > 0x6C61746E )
    {
      v32 = (v34 + v33) / 2;
      goto LABEL_46;
    }
    v33 = v36 + 1;
  }
  while ( v37 != 1818326126 );
  if ( (unsigned int)(v35 + 3) < 2 )
  {
LABEL_51:
    if ( script_index )
      *script_index = 0xFFFF;
    result = 0;
    if ( chosen_script )
      *chosen_script = 0xFFFF;
    return result;
  }
  if ( script_index )
    *script_index = v36;
  result = 0;
  if ( chosen_script )
    *chosen_script = 1818326126;
  return result;
}


// Address: 0x26dd080 | Name: hb_ot_layout_table_get_feature_tags
unsigned int __fastcall hb_ot_layout_table_get_feature_tags(
        hb_face_t *face,
        hb_tag_t table_tag,
        unsigned int start_offset,
        unsigned int *feature_count,
        hb_tag_t *feature_tags)
{
  OT::GSUBGPOS *v8; // r12
  OT::GSUBGPOS *v9; // rax
  unsigned int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx

  v8 = &stru_2B12BF0;
  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v9 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      goto LABEL_7;
    }
  }
  else
  {
    v9 = &stru_2B12BF0;
    if ( table_tag != 1196643650 )
      goto LABEL_7;
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v9 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
      goto LABEL_7;
    }
  }
  v9 = &stru_2B12BF0;
LABEL_7:
  if ( _byteswap_ushort(*(_WORD *)&v9->featureList) )
    v8 = (OT::GSUBGPOS *)((char *)v9 + (((unsigned __int64)v9->featureList.v.v[0] << 8) | v9->featureList.v.v[1]));
  if ( feature_count )
  {
    v10 = (v8->version.major.v.v[0] << 8) | v8->version.major.v.v[1];
    if ( v10 < start_offset )
      v10 = start_offset;
    v11 = v10 - start_offset;
    if ( v11 >= *feature_count )
      v11 = *feature_count;
    *feature_count = v11;
    if ( v11 )
    {
      v12 = (__int64)&v8->scriptList.v.v[6 * start_offset + 1];
      v13 = 0;
      do
      {
        feature_tags[v13++] = _byteswap_ulong(*(_DWORD *)(v12 - 3));
        v12 += 6;
      }
      while ( v13 < v11 );
    }
  }
  return (v8->version.major.v.v[0] << 8) | v8->version.major.v.v[1];
}


// Address: 0x26dd190 | Name: _Z31hb_ot_layout_table_find_featureP9hb_face_tjjPj
hb_bool_t __fastcall hb_ot_layout_table_find_feature(
        hb_face_t *face,
        hb_tag_t table_tag,
        hb_tag_t feature_tag,
        unsigned int *feature_index)
{
  OT::GSUBGPOS *v6; // rbx
  OT::GSUBGPOS *v7; // rax
  unsigned __int64 v8; // rax
  uint8_t *v9; // rbx
  unsigned __int64 v10; // rcx
  hb_bool_t result; // eax

  v6 = &stru_2B12BF0;
  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v7 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      goto LABEL_7;
    }
  }
  else
  {
    v7 = &stru_2B12BF0;
    if ( table_tag != 1196643650 )
      goto LABEL_7;
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v7 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
      goto LABEL_7;
    }
  }
  v7 = &stru_2B12BF0;
LABEL_7:
  if ( _byteswap_ushort(*(_WORD *)&v7->featureList) )
    v6 = (OT::GSUBGPOS *)((char *)v7 + (((unsigned __int64)v7->featureList.v.v[0] << 8) | v7->featureList.v.v[1]));
  v8 = ((unsigned __int64)v6->version.major.v.v[0] << 8) | v6->version.major.v.v[1];
  if ( (_DWORD)v8 )
  {
    v9 = &v6->scriptList.v.v[1];
    v10 = 0;
    while ( _byteswap_ulong(*(_DWORD *)(v9 - 3)) != feature_tag )
    {
      ++v10;
      v9 += 6;
      if ( v10 >= v8 )
        goto LABEL_13;
    }
    result = 1;
    if ( feature_index )
      *feature_index = v10;
  }
  else
  {
LABEL_13:
    result = 0;
    if ( feature_index )
      *feature_index = 0xFFFF;
  }
  return result;
}


// Address: 0x26dd280 | Name: hb_ot_layout_script_get_language_tags
unsigned int __fastcall hb_ot_layout_script_get_language_tags(
        hb_face_t *face,
        hb_tag_t table_tag,
        unsigned int script_index,
        unsigned int start_offset,
        unsigned int *language_count,
        hb_tag_t *language_tags)
{
  OT::GSUBGPOS *v10; // rbp
  OT::GSUBGPOS *v11; // rax
  OT::GSUBGPOS *v12; // rax
  unsigned __int64 v13; // rax
  OT::GSUBGPOS *v14; // rbp
  unsigned int v15; // eax
  unsigned int v16; // eax
  uint8_t *v17; // rcx
  unsigned __int64 v18; // rdx

  v10 = &stru_2B12BF0;
  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v11 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      goto LABEL_7;
    }
  }
  else
  {
    v11 = &stru_2B12BF0;
    if ( table_tag != 1196643650 )
      goto LABEL_7;
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v11 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
      goto LABEL_7;
    }
  }
  v11 = &stru_2B12BF0;
LABEL_7:
  if ( _byteswap_ushort(*(_WORD *)&v11->scriptList) )
    v10 = (OT::GSUBGPOS *)((char *)v11 + (((unsigned __int64)v11->scriptList.v.v[0] << 8) | v11->scriptList.v.v[1]));
  if ( ((v10->version.major.v.v[0] << 8) | (unsigned int)v10->version.major.v.v[1]) <= script_index )
    v12 = &stru_2B12BF0;
  else
    v12 = (OT::GSUBGPOS *)(&v10->version.minor + 3 * script_index);
  v13 = ((unsigned __int64)v12->scriptList.v.v[0] << 8) | v12->scriptList.v.v[1];
  if ( (_WORD)v13 )
  {
    v14 = (OT::GSUBGPOS *)((char *)v10 + v13);
    if ( !language_count )
      return (v14->version.minor.v.v[0] << 8) | v14->version.minor.v.v[1];
  }
  else
  {
    v14 = &stru_2B12BF0;
    if ( !language_count )
      return (v14->version.minor.v.v[0] << 8) | v14->version.minor.v.v[1];
  }
  v15 = (v14->version.minor.v.v[0] << 8) | v14->version.minor.v.v[1];
  if ( v15 < start_offset )
    v15 = start_offset;
  v16 = v15 - start_offset;
  if ( v16 >= *language_count )
    v16 = *language_count;
  *language_count = v16;
  if ( v16 )
  {
    v17 = &v14->featureList.v.v[6 * start_offset + 1];
    v18 = 0;
    do
    {
      language_tags[v18++] = _byteswap_ulong(*(_DWORD *)(v17 - 3));
      v17 += 6;
    }
    while ( v18 < v16 );
  }
  return (v14->version.minor.v.v[0] << 8) | v14->version.minor.v.v[1];
}


// Address: 0x26dd3f0 | Name: hb_ot_layout_script_find_language
hb_bool_t __fastcall hb_ot_layout_script_find_language(
        hb_face_t *face,
        hb_tag_t table_tag,
        unsigned int script_index,
        hb_tag_t language_tag,
        unsigned int *language_index)
{
  OT::GSUBGPOS *v8; // r13
  OT::GSUBGPOS *v9; // rax
  OT::GSUBGPOS *v10; // rax
  unsigned __int64 v11; // rax
  OT::GSUBGPOS *v12; // r13
  int v13; // r8d
  int v14; // edx
  int v15; // ecx
  int v16; // edi
  int v17; // eax
  signed int v18; // esi
  hb_tag_t v19; // ebx
  int v20; // ecx
  int v21; // esi
  int v22; // eax
  signed int v23; // edx
  unsigned __int32 v24; // edi
  hb_bool_t result; // eax

  v8 = &stru_2B12BF0;
  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v9 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      goto LABEL_7;
    }
  }
  else
  {
    v9 = &stru_2B12BF0;
    if ( table_tag != 1196643650 )
      goto LABEL_7;
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v9 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
      goto LABEL_7;
    }
  }
  v9 = &stru_2B12BF0;
LABEL_7:
  if ( _byteswap_ushort(*(_WORD *)&v9->scriptList) )
    v8 = (OT::GSUBGPOS *)((char *)v9 + (((unsigned __int64)v9->scriptList.v.v[0] << 8) | v9->scriptList.v.v[1]));
  if ( ((v8->version.major.v.v[0] << 8) | (unsigned int)v8->version.major.v.v[1]) <= script_index )
    v10 = &stru_2B12BF0;
  else
    v10 = (OT::GSUBGPOS *)(&v8->version.minor + 3 * script_index);
  v11 = ((unsigned __int64)v10->scriptList.v.v[0] << 8) | v10->scriptList.v.v[1];
  if ( (_WORD)v11 )
    v12 = (OT::GSUBGPOS *)((char *)v8 + v11);
  else
    v12 = &stru_2B12BF0;
  v13 = (v12->version.minor.v.v[0] << 8) | v12->version.minor.v.v[1];
  v14 = 0;
  v15 = v13;
LABEL_15:
  v16 = v15 - 1;
  while ( v14 < v15 )
  {
    v17 = v16 + v14;
    v18 = (v16 + v14) / 2;
    v19 = _byteswap_ulong(*(_DWORD *)&v12->scriptList.v.v[6 * v18]);
    if ( v19 > language_tag )
    {
      v15 = (v16 + v14) / 2;
      goto LABEL_15;
    }
    v14 = v18 + 1;
    if ( v19 == language_tag )
    {
      if ( (unsigned int)(v17 + 3) >= 2 )
      {
        result = 1;
        if ( language_index )
          *language_index = v18;
        return result;
      }
      break;
    }
  }
  if ( language_index )
  {
    *language_index = 0xFFFF;
    v13 = v12->version.minor.v.v[1] | (v12->version.minor.v.v[0] << 8);
  }
  v20 = 0;
LABEL_24:
  v21 = v13 - 1;
  do
  {
    if ( v20 >= v13 )
      goto LABEL_29;
    v22 = v21 + v20;
    v23 = (v21 + v20) / 2;
    v24 = _byteswap_ulong(*(_DWORD *)&v12->scriptList.v.v[6 * v23]);
    if ( v24 > 0x64666C74 )
    {
      v13 = (v21 + v20) / 2;
      goto LABEL_24;
    }
    v20 = v23 + 1;
  }
  while ( v24 != 1684434036 );
  if ( (unsigned int)(v22 + 3) < 2 )
  {
LABEL_29:
    if ( language_index )
      *language_index = 0xFFFF;
    return 0;
  }
  result = 0;
  if ( language_index )
    *language_index = v23;
  return result;
}


// Address: 0x26dd5f0 | Name: hb_ot_layout_language_get_required_feature_index
hb_bool_t __fastcall hb_ot_layout_language_get_required_feature_index(
        hb_face_t *face,
        hb_tag_t table_tag,
        unsigned int script_index,
        unsigned int language_index,
        unsigned int *feature_index)
{
  return hb_ot_layout_language_get_required_feature(face, table_tag, script_index, language_index, feature_index, 0);
}


// Address: 0x26dd600 | Name: hb_ot_layout_language_get_required_feature
hb_bool_t __fastcall hb_ot_layout_language_get_required_feature(
        hb_face_t *face,
        hb_tag_t table_tag,
        unsigned int script_index,
        unsigned int language_index,
        unsigned int *feature_index,
        hb_tag_t *feature_tag)
{
  OT::GSUBGPOS *v10; // rbx
  OT::GSUBGPOS *v11; // rax
  OT::GSUBGPOS *v12; // rcx
  unsigned __int64 v13; // rcx
  OT::GSUBGPOS *v14; // rbx
  uint8_t *v15; // rcx
  unsigned __int8 *v; // rdx
  OT::GSUBGPOS *v17; // rcx
  unsigned __int64 v18; // rcx
  uint8_t *v19; // rbx
  bool v20; // zf
  uint8_t *v21; // rcx
  unsigned __int64 v22; // rdx
  hb_tag_t v23; // esi
  OT::GSUBGPOS *v24; // rax
  unsigned int *v25; // rax

  v10 = &stru_2B12BF0;
  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v11 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      goto LABEL_7;
    }
  }
  else
  {
    v11 = &stru_2B12BF0;
    if ( table_tag != 1196643650 )
      goto LABEL_7;
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v11 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
      goto LABEL_7;
    }
  }
  v11 = &stru_2B12BF0;
LABEL_7:
  if ( _byteswap_ushort(*(_WORD *)&v11->scriptList) )
    v10 = (OT::GSUBGPOS *)((char *)v11 + (((unsigned __int64)v11->scriptList.v.v[0] << 8) | v11->scriptList.v.v[1]));
  if ( ((v10->version.major.v.v[0] << 8) | (unsigned int)v10->version.major.v.v[1]) <= script_index )
    v12 = &stru_2B12BF0;
  else
    v12 = (OT::GSUBGPOS *)(&v10->version.minor + 3 * script_index);
  v13 = ((unsigned __int64)v12->scriptList.v.v[0] << 8) | v12->scriptList.v.v[1];
  if ( (_WORD)v13 )
  {
    v14 = (OT::GSUBGPOS *)((char *)v10 + v13);
    if ( language_index == 0xFFFF )
    {
LABEL_13:
      v15 = &v14->version.major.v.v[1];
      v = (unsigned __int8 *)v14;
      goto LABEL_19;
    }
  }
  else
  {
    v14 = &stru_2B12BF0;
    if ( language_index == 0xFFFF )
      goto LABEL_13;
  }
  if ( ((v14->version.minor.v.v[0] << 8) | (unsigned int)v14->version.minor.v.v[1]) <= language_index )
    v17 = &stru_2B12BF0;
  else
    v17 = (OT::GSUBGPOS *)(&v14->scriptList + 3 * language_index);
  v = v17->scriptList.v.v;
  v15 = &v17->scriptList.v.v[1];
LABEL_19:
  v18 = ((unsigned __int64)*v << 8) | *v15;
  v19 = &v14->version.major.v.v[v18];
  v20 = (_WORD)v18 == 0;
  v21 = (uint8_t *)&unk_5E68BB;
  if ( !v20 )
    v21 = v19;
  v22 = ((unsigned __int64)v21[2] << 8) | v21[3];
  if ( feature_index )
    *feature_index = v22;
  if ( feature_tag )
  {
    v23 = 0;
    if ( (_DWORD)v22 != 0xFFFF )
    {
      if ( _byteswap_ushort(*(_WORD *)&v11->featureList) )
        v24 = (OT::GSUBGPOS *)((char *)v11 + (((unsigned __int64)v11->featureList.v.v[0] << 8) | v11->featureList.v.v[1]));
      else
        v24 = &stru_2B12BF0;
      if ( ((v24->version.major.v.v[0] << 8) | (unsigned int)v24->version.major.v.v[1]) <= (unsigned int)v22 )
        v25 = (unsigned int *)"    ";
      else
        v25 = (unsigned int *)&v24->version.minor.v.v[6 * v22];
      v23 = _byteswap_ulong(*v25);
    }
    *feature_tag = v23;
  }
  return (unsigned __int16)__ROL2__(*((_WORD *)v21 + 1), 8) != 0xFFFF;
}


// Address: 0x26dd7f0 | Name: hb_ot_layout_language_get_feature_indexes
__int64 __fastcall hb_ot_layout_language_get_feature_indexes(
        hb_face_t *face,
        hb_tag_t table_tag,
        unsigned int script_index,
        unsigned int language_index,
        unsigned int start_offset,
        unsigned int *feature_count,
        unsigned __int8 *feature_indexes)
{
  OT::GSUBGPOS *v11; // rbx
  OT::GSUBGPOS *v12; // rax
  OT::GSUBGPOS *v13; // rax
  unsigned __int64 v14; // rax
  OT::GSUBGPOS *v15; // rbx
  uint8_t *v16; // rax
  unsigned __int8 *v; // rcx
  OT::GSUBGPOS *v18; // rax
  unsigned __int64 v19; // rax
  uint8_t *v20; // rbx
  bool v21; // zf
  unsigned __int8 *v22; // rax
  unsigned int v23; // esi
  unsigned int v24; // esi
  unsigned __int64 v25; // rdx
  unsigned __int8 *v26; // r8
  unsigned __int64 i; // rdi
  __int64 v29; // rbp
  unsigned __int64 v30; // rsi
  __int64 v31; // rbx
  __m128i si128; // xmm0
  __m128i v33; // xmm1
  __m128i v34; // xmm1
  __m128i v35; // xmm0
  __m128i v36; // xmm0
  __m128i v37; // xmm1

  v11 = &stru_2B12BF0;
  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v12 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      goto LABEL_7;
    }
  }
  else
  {
    v12 = &stru_2B12BF0;
    if ( table_tag != 1196643650 )
      goto LABEL_7;
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v12 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
      goto LABEL_7;
    }
  }
  v12 = &stru_2B12BF0;
LABEL_7:
  if ( _byteswap_ushort(*(_WORD *)&v12->scriptList) )
    v11 = (OT::GSUBGPOS *)((char *)v12 + (((unsigned __int64)v12->scriptList.v.v[0] << 8) | v12->scriptList.v.v[1]));
  if ( ((v11->version.major.v.v[0] << 8) | (unsigned int)v11->version.major.v.v[1]) <= script_index )
    v13 = &stru_2B12BF0;
  else
    v13 = (OT::GSUBGPOS *)(&v11->version.minor + 3 * script_index);
  v14 = ((unsigned __int64)v13->scriptList.v.v[0] << 8) | v13->scriptList.v.v[1];
  if ( (_WORD)v14 )
  {
    v15 = (OT::GSUBGPOS *)((char *)v11 + v14);
    if ( language_index == 0xFFFF )
    {
LABEL_13:
      v16 = &v15->version.major.v.v[1];
      v = (unsigned __int8 *)v15;
      goto LABEL_19;
    }
  }
  else
  {
    v15 = &stru_2B12BF0;
    if ( language_index == 0xFFFF )
      goto LABEL_13;
  }
  if ( ((v15->version.minor.v.v[0] << 8) | (unsigned int)v15->version.minor.v.v[1]) <= language_index )
    v18 = &stru_2B12BF0;
  else
    v18 = (OT::GSUBGPOS *)(&v15->scriptList + 3 * language_index);
  v = v18->scriptList.v.v;
  v16 = &v18->scriptList.v.v[1];
LABEL_19:
  v19 = ((unsigned __int64)*v << 8) | *v16;
  v20 = &v15->version.major.v.v[v19];
  v21 = (_WORD)v19 == 0;
  v22 = (unsigned __int8 *)&unk_5E68BB;
  if ( !v21 )
    v22 = v20;
  if ( feature_count )
  {
    v23 = (v22[4] << 8) | v22[5];
    if ( v23 < start_offset )
      v23 = start_offset;
    v24 = v23 - start_offset;
    if ( v24 >= *feature_count )
      v24 = *feature_count;
    *feature_count = v24;
    if ( v24 )
    {
      v25 = v24;
      if ( v24 < 4
        || (v26 = &v22[2 * start_offset + 6], &v22[2 * v24 + 6 + 2 * start_offset] > feature_indexes)
        && v26 < &feature_indexes[4 * v24] )
      {
        for ( i = 0; i < v25; ++i )
LABEL_31:
          *(_DWORD *)&feature_indexes[4 * i] = (v22[2 * start_offset + 6 + 2 * i] << 8)
                                             | v22[2 * start_offset + 7 + 2 * i];
        return (v22[4] << 8) | (unsigned int)v22[5];
      }
      i = v24 & 0xFFFFFFFC;
      if ( i == 4 )
      {
        v31 = 0;
      }
      else
      {
        v29 = (__int64)&v22[2 * start_offset + 14];
        v30 = (((unsigned __int8)((i - 4) >> 2) + 1) & 1) - (((i - 4) >> 2) + 1);
        v31 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        do
        {
          v33 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v29 + 2 * v31 - 8)), si128);
          *(__m128i *)&feature_indexes[4 * v31] = _mm_or_si128(
                                                    _mm_and_si128(_mm_srli_epi32(v33, 0x10u), si128),
                                                    _mm_slli_epi32(_mm_and_si128(v33, si128), 8u));
          v34 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v29 + 2 * v31)), si128);
          *(__m128i *)&feature_indexes[4 * v31 + 16] = _mm_or_si128(
                                                         _mm_and_si128(_mm_srli_epi32(v34, 0x10u), si128),
                                                         _mm_slli_epi32(_mm_and_si128(v34, si128), 8u));
          v31 += 8;
          v30 += 2LL;
        }
        while ( v30 );
        if ( (((unsigned __int8)((i - 4) >> 2) + 1) & 1) == 0 )
        {
LABEL_38:
          if ( i == v25 )
            return (v22[4] << 8) | (unsigned int)v22[5];
          goto LABEL_31;
        }
      }
      v35 = _mm_loadl_epi64((const __m128i *)&v26[2 * v31]);
      v36 = _mm_unpacklo_epi8(v35, v35);
      v37 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
      *(__m128i *)&feature_indexes[4 * v31] = _mm_or_si128(
                                                _mm_and_si128(_mm_srli_epi32(v36, 0x10u), v37),
                                                _mm_slli_epi32(_mm_and_si128(v36, v37), 8u));
      goto LABEL_38;
    }
  }
  return (v22[4] << 8) | (unsigned int)v22[5];
}


// Address: 0x26ddae0 | Name: hb_ot_layout_language_get_feature_tags
__int64 __fastcall hb_ot_layout_language_get_feature_tags(
        hb_face_t *face,
        hb_tag_t table_tag,
        unsigned int script_index,
        unsigned int language_index,
        unsigned int start_offset,
        unsigned int *feature_count,
        hb_tag_t *feature_tags)
{
  OT::GSUBGPOS *v11; // rbp
  OT::GSUBGPOS *v12; // r8
  OT::GSUBGPOS *v13; // rax
  unsigned __int64 v14; // rax
  OT::GSUBGPOS *v15; // rbp
  uint8_t *v16; // rax
  unsigned __int8 *v; // rcx
  OT::GSUBGPOS *v18; // rax
  unsigned __int64 v19; // rax
  uint8_t *v20; // rbp
  unsigned __int8 *v21; // r11
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned __int64 v24; // rbp
  unsigned __int8 *v25; // rcx
  unsigned __int64 i; // rsi
  __int64 result; // rax
  __int64 v28; // rsi
  unsigned __int64 v29; // rdi
  __int64 v30; // rdi
  unsigned __int64 v31; // rax
  __int64 v32; // rbx
  __m128i si128; // xmm0
  __m128i v34; // xmm1
  __m128i v35; // xmm1
  __m128i v36; // xmm0
  __m128i v37; // xmm0
  __m128i v38; // xmm1
  unsigned int *v39; // rcx
  __int64 v40; // rbx
  unsigned __int32 v41; // ecx
  OT::GSUBGPOS *v42; // rcx

  v11 = &stru_2B12BF0;
  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v12 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      goto LABEL_7;
    }
  }
  else
  {
    v12 = &stru_2B12BF0;
    if ( table_tag != 1196643650 )
      goto LABEL_7;
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v12 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
      goto LABEL_7;
    }
  }
  v12 = &stru_2B12BF0;
LABEL_7:
  if ( _byteswap_ushort(*(_WORD *)&v12->scriptList) )
    v11 = (OT::GSUBGPOS *)((char *)v12 + (((unsigned __int64)v12->scriptList.v.v[0] << 8) | v12->scriptList.v.v[1]));
  if ( ((v11->version.major.v.v[0] << 8) | (unsigned int)v11->version.major.v.v[1]) <= script_index )
    v13 = &stru_2B12BF0;
  else
    v13 = (OT::GSUBGPOS *)(&v11->version.minor + 3 * script_index);
  v14 = ((unsigned __int64)v13->scriptList.v.v[0] << 8) | v13->scriptList.v.v[1];
  if ( (_WORD)v14 )
  {
    v15 = (OT::GSUBGPOS *)((char *)v11 + v14);
    if ( language_index == 0xFFFF )
    {
LABEL_13:
      v16 = &v15->version.major.v.v[1];
      v = (unsigned __int8 *)v15;
      goto LABEL_19;
    }
  }
  else
  {
    v15 = &stru_2B12BF0;
    if ( language_index == 0xFFFF )
      goto LABEL_13;
  }
  if ( ((v15->version.minor.v.v[0] << 8) | (unsigned int)v15->version.minor.v.v[1]) <= language_index )
    v18 = &stru_2B12BF0;
  else
    v18 = (OT::GSUBGPOS *)(&v15->scriptList + 3 * language_index);
  v = v18->scriptList.v.v;
  v16 = &v18->scriptList.v.v[1];
LABEL_19:
  v19 = ((unsigned __int64)*v << 8) | *v16;
  v20 = &v15->version.major.v.v[v19];
  v21 = (unsigned __int8 *)&unk_5E68BB;
  if ( (_WORD)v19 )
    v21 = v20;
  if ( feature_count )
  {
    v22 = (v21[4] << 8) | v21[5];
    if ( v22 < start_offset )
      v22 = start_offset;
    v23 = v22 - start_offset;
    if ( v23 >= *feature_count )
      v23 = *feature_count;
    *feature_count = v23;
    if ( v23 )
    {
      v24 = v23;
      if ( v23 < 4
        || (v25 = &v21[2 * start_offset + 6], &v21[2 * v23 + 6 + 2 * start_offset] > (unsigned __int8 *)feature_tags)
        && v25 < (unsigned __int8 *)&feature_tags[v23] )
      {
        for ( i = 0; i < v24; ++i )
LABEL_31:
          feature_tags[i] = (v21[2 * start_offset + 6 + 2 * i] << 8) | v21[2 * start_offset + 7 + 2 * i];
        goto LABEL_32;
      }
      i = v23 & 0xFFFFFFFC;
      if ( i == 4 )
      {
        v32 = 0;
      }
      else
      {
        v30 = (__int64)&v21[2 * start_offset + 14];
        v31 = (((unsigned __int8)((i - 4) >> 2) + 1) & 1) - (((i - 4) >> 2) + 1);
        v32 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        do
        {
          v34 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v30 + 2 * v32 - 8)), si128);
          *(__m128i *)&feature_tags[v32] = _mm_or_si128(
                                             _mm_and_si128(_mm_srli_epi32(v34, 0x10u), si128),
                                             _mm_slli_epi32(_mm_and_si128(v34, si128), 8u));
          v35 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v30 + 2 * v32)), si128);
          *(__m128i *)&feature_tags[v32 + 4] = _mm_or_si128(
                                                 _mm_and_si128(_mm_srli_epi32(v35, 0x10u), si128),
                                                 _mm_slli_epi32(_mm_and_si128(v35, si128), 8u));
          v32 += 8;
          v31 += 2LL;
        }
        while ( v31 );
        if ( (((unsigned __int8)((i - 4) >> 2) + 1) & 1) == 0 )
        {
LABEL_40:
          if ( i == v24 )
            goto LABEL_32;
          goto LABEL_31;
        }
      }
      v36 = _mm_loadl_epi64((const __m128i *)&v25[2 * v32]);
      v37 = _mm_unpacklo_epi8(v36, v36);
      v38 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
      *(__m128i *)&feature_tags[v32] = _mm_or_si128(
                                         _mm_and_si128(_mm_srli_epi32(v37, 0x10u), v38),
                                         _mm_slli_epi32(_mm_and_si128(v37, v38), 8u));
      goto LABEL_40;
    }
  }
LABEL_32:
  result = (v21[4] << 8) | (unsigned int)v21[5];
  if ( feature_tags && *feature_count )
  {
    v28 = 4LL * *feature_count;
    v29 = 0;
    do
    {
      v40 = feature_tags[v29 / 4];
      v41 = 0;
      if ( v40 != 0xFFFF )
      {
        v42 = &stru_2B12BF0;
        if ( _byteswap_ushort(*(_WORD *)&v12->featureList) )
          v42 = (OT::GSUBGPOS *)((char *)v12
                               + (((unsigned __int64)v12->featureList.v.v[0] << 8) | v12->featureList.v.v[1]));
        if ( ((v42->version.major.v.v[0] << 8) | (unsigned int)v42->version.major.v.v[1]) <= (unsigned int)v40 )
          v39 = (unsigned int *)"    ";
        else
          v39 = (unsigned int *)&v42->version.minor.v.v[6 * v40];
        v41 = _byteswap_ulong(*v39);
      }
      feature_tags[v29 / 4] = v41;
      v29 += 4LL;
    }
    while ( v28 != v29 );
  }
  return result;
}


// Address: 0x26dde70 | Name: hb_ot_layout_language_find_feature
hb_bool_t __fastcall hb_ot_layout_language_find_feature(
        hb_face_t *face,
        hb_tag_t table_tag,
        unsigned int script_index,
        unsigned int language_index,
        hb_tag_t feature_tag,
        unsigned int *feature_index)
{
  OT::GSUBGPOS *v10; // rbp
  OT::GSUBGPOS *v11; // r11
  OT::GSUBGPOS *v12; // rcx
  unsigned __int64 v13; // rcx
  OT::GSUBGPOS *v14; // rbp
  uint8_t *v15; // rcx
  unsigned __int8 *v; // rdx
  OT::GSUBGPOS *v17; // rcx
  unsigned __int64 v18; // rcx
  uint8_t *v19; // rbp
  bool v20; // zf
  unsigned __int8 *v21; // rcx
  unsigned __int64 v22; // rdx
  unsigned __int8 *v23; // rcx
  unsigned __int64 v24; // rsi
  unsigned __int8 *v25; // rdi
  unsigned __int64 v26; // rbp
  unsigned __int32 v27; // edi
  OT::GSUBGPOS *v28; // rbx
  unsigned int *v29; // rdi
  hb_bool_t result; // eax

  v10 = &stru_2B12BF0;
  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v11 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      goto LABEL_7;
    }
  }
  else
  {
    v11 = &stru_2B12BF0;
    if ( table_tag != 1196643650 )
      goto LABEL_7;
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v11 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
      goto LABEL_7;
    }
  }
  v11 = &stru_2B12BF0;
LABEL_7:
  if ( _byteswap_ushort(*(_WORD *)&v11->scriptList) )
    v10 = (OT::GSUBGPOS *)((char *)v11 + (((unsigned __int64)v11->scriptList.v.v[0] << 8) | v11->scriptList.v.v[1]));
  if ( ((v10->version.major.v.v[0] << 8) | (unsigned int)v10->version.major.v.v[1]) <= script_index )
    v12 = &stru_2B12BF0;
  else
    v12 = (OT::GSUBGPOS *)(&v10->version.minor + 3 * script_index);
  v13 = ((unsigned __int64)v12->scriptList.v.v[0] << 8) | v12->scriptList.v.v[1];
  if ( (_WORD)v13 )
  {
    v14 = (OT::GSUBGPOS *)((char *)v10 + v13);
    if ( language_index == 0xFFFF )
    {
LABEL_13:
      v15 = &v14->version.major.v.v[1];
      v = (unsigned __int8 *)v14;
      goto LABEL_19;
    }
  }
  else
  {
    v14 = &stru_2B12BF0;
    if ( language_index == 0xFFFF )
      goto LABEL_13;
  }
  if ( ((v14->version.minor.v.v[0] << 8) | (unsigned int)v14->version.minor.v.v[1]) <= language_index )
    v17 = &stru_2B12BF0;
  else
    v17 = (OT::GSUBGPOS *)(&v14->scriptList + 3 * language_index);
  v = v17->scriptList.v.v;
  v15 = &v17->scriptList.v.v[1];
LABEL_19:
  v18 = ((unsigned __int64)*v << 8) | *v15;
  v19 = &v14->version.major.v.v[v18];
  v20 = (_WORD)v18 == 0;
  v21 = (unsigned __int8 *)&unk_5E68BB;
  if ( !v20 )
    v21 = v19;
  v22 = ((unsigned __int64)v21[4] << 8) | v21[5];
  if ( (_DWORD)v22 )
  {
    v23 = v21 + 6;
    v24 = 0;
    while ( 1 )
    {
      v25 = v23;
      if ( v24 >= v22 )
        v25 = (unsigned __int8 *)&unk_400838;
      v26 = ((unsigned __int64)*v25 << 8) | v25[1];
      v27 = 0;
      if ( (_DWORD)v26 != 0xFFFF )
      {
        v28 = &stru_2B12BF0;
        if ( _byteswap_ushort(*(_WORD *)&v11->featureList) )
          v28 = (OT::GSUBGPOS *)((char *)v11
                               + (((unsigned __int64)v11->featureList.v.v[0] << 8) | v11->featureList.v.v[1]));
        if ( ((v28->version.major.v.v[0] << 8) | (unsigned int)v28->version.major.v.v[1]) <= (unsigned int)v26 )
          v29 = (unsigned int *)"    ";
        else
          v29 = (unsigned int *)&v28->version.minor.v.v[6 * v26];
        v27 = _byteswap_ulong(*v29);
      }
      if ( v27 == feature_tag )
        break;
      ++v24;
      v23 += 2;
      if ( v24 >= v22 )
        goto LABEL_35;
    }
    result = 1;
    if ( feature_index )
      *feature_index = v26;
  }
  else
  {
LABEL_35:
    result = 0;
    if ( feature_index )
      *feature_index = 0xFFFF;
  }
  return result;
}


// Address: 0x26de0b0 | Name: hb_ot_layout_feature_get_lookups
unsigned int __fastcall hb_ot_layout_feature_get_lookups(
        hb_face_t *face,
        hb_tag_t table_tag,
        unsigned int feature_index,
        unsigned int start_offset,
        unsigned int *lookup_count,
        unsigned int *lookup_indexes)
{
  return hb_ot_layout_feature_with_variations_get_lookups(
           face,
           table_tag,
           feature_index,
           0xFFFFFFFF,
           start_offset,
           lookup_count,
           lookup_indexes);
}


// Address: 0x26de0d0 | Name: hb_ot_layout_feature_with_variations_get_lookups
__int64 __fastcall hb_ot_layout_feature_with_variations_get_lookups(
        hb_face_t *face,
        hb_tag_t table_tag,
        unsigned int feature_index,
        unsigned int variations_index,
        unsigned int start_offset,
        unsigned int *lookup_count,
        unsigned int *lookup_indexes)
{
  const OT::GSUBGPOS *v11; // rdi
  const OT::Feature *feature_variation; // rax
  unsigned int v13; // esi
  unsigned int v14; // esi
  unsigned __int64 v15; // rdx
  OT::Index *v16; // r8
  unsigned __int64 i; // rdi
  __int64 v19; // rbp
  unsigned __int64 v20; // rsi
  __int64 v21; // rbx
  __m128i si128; // xmm0
  __m128i v23; // xmm1
  __m128i v24; // xmm1
  __m128i v25; // xmm0
  __m128i v26; // xmm0
  __m128i v27; // xmm1

  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v11 = (const OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      goto LABEL_8;
    }
LABEL_7:
    v11 = &stru_2B12BF0;
    goto LABEL_8;
  }
  if ( table_tag != 1196643650 || !hb_ot_shaper_face_data_ensure(face) )
    goto LABEL_7;
  v11 = (const OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
LABEL_8:
  feature_variation = OT::GSUBGPOS::get_feature_variation(v11, feature_index, variations_index);
  if ( lookup_count )
  {
    v13 = (feature_variation->lookupIndex.len.v.v[0] << 8) | feature_variation->lookupIndex.len.v.v[1];
    if ( v13 < start_offset )
      v13 = start_offset;
    v14 = v13 - start_offset;
    if ( v14 >= *lookup_count )
      v14 = *lookup_count;
    *lookup_count = v14;
    if ( v14 )
    {
      v15 = v14;
      if ( v14 < 4
        || (v16 = &feature_variation->lookupIndex.array[start_offset],
            &feature_variation->lookupIndex.array[v14 + start_offset] > (OT::Index *)lookup_indexes)
        && v16 < (OT::Index *)&lookup_indexes[v14] )
      {
        for ( i = 0; i < v15; ++i )
LABEL_18:
          lookup_indexes[i] = (feature_variation->lookupIndex.array[start_offset].v.v[2 * i] << 8)
                            | feature_variation->lookupIndex.array[start_offset].v.v[2 * i + 1];
        return (feature_variation->lookupIndex.len.v.v[0] << 8)
             | (unsigned int)feature_variation->lookupIndex.len.v.v[1];
      }
      i = v14 & 0xFFFFFFFC;
      if ( i == 4 )
      {
        v21 = 0;
      }
      else
      {
        v19 = (__int64)&feature_variation[2] + 2 * start_offset;
        v20 = (((unsigned __int8)((i - 4) >> 2) + 1) & 1) - (((i - 4) >> 2) + 1);
        v21 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        do
        {
          v23 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v19 + 2 * v21 - 8)), si128);
          *(__m128i *)&lookup_indexes[v21] = _mm_or_si128(
                                               _mm_and_si128(_mm_srli_epi32(v23, 0x10u), si128),
                                               _mm_slli_epi32(_mm_and_si128(v23, si128), 8u));
          v24 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v19 + 2 * v21)), si128);
          *(__m128i *)&lookup_indexes[v21 + 4] = _mm_or_si128(
                                                   _mm_and_si128(_mm_srli_epi32(v24, 0x10u), si128),
                                                   _mm_slli_epi32(_mm_and_si128(v24, si128), 8u));
          v21 += 8;
          v20 += 2LL;
        }
        while ( v20 );
        if ( (((unsigned __int8)((i - 4) >> 2) + 1) & 1) == 0 )
        {
LABEL_25:
          if ( i == v15 )
            return (feature_variation->lookupIndex.len.v.v[0] << 8)
                 | (unsigned int)feature_variation->lookupIndex.len.v.v[1];
          goto LABEL_18;
        }
      }
      v25 = _mm_loadl_epi64((const __m128i *)&v16[v21]);
      v26 = _mm_unpacklo_epi8(v25, v25);
      v27 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
      *(__m128i *)&lookup_indexes[v21] = _mm_or_si128(
                                           _mm_and_si128(_mm_srli_epi32(v26, 0x10u), v27),
                                           _mm_slli_epi32(_mm_and_si128(v26, v27), 8u));
      goto LABEL_25;
    }
  }
  return (feature_variation->lookupIndex.len.v.v[0] << 8) | (unsigned int)feature_variation->lookupIndex.len.v.v[1];
}


// Address: 0x26de2e0 | Name: hb_ot_layout_table_get_lookup_count
unsigned int __fastcall hb_ot_layout_table_get_lookup_count(hb_face_t *face, hb_tag_t table_tag)
{
  unsigned int result; // eax

  if ( table_tag == 1196445523 )
    return *((_DWORD *)face->shaper_data.ot + 31);
  result = 0;
  if ( table_tag == 1196643650 )
    return *((_DWORD *)face->shaper_data.ot + 30);
  return result;
}


// Address: 0x26de310 | Name: hb_ot_layout_collect_lookups
void __fastcall hb_ot_layout_collect_lookups(
        hb_face_t *face,
        hb_tag_t table_tag,
        const hb_tag_t *scripts,
        const hb_tag_t *languages,
        const hb_tag_t *features,
        hb_set_t *lookup_indexes)
{
  hb_tag_t v8; // edx
  hb_tag_t *v9; // rbp
  OT::GSUBGPOS *v10; // rbp
  OT::GSUBGPOS *v11; // rax
  int v12; // ebx
  unsigned int i; // ebp
  unsigned int v14; // [rsp+4h] [rbp-44h] BYREF
  hb_tag_t *v15; // [rsp+8h] [rbp-40h]
  hb_set_t *v16; // [rsp+10h] [rbp-38h]

  v16 = lookup_indexes;
  v15 = (hb_tag_t *)features;
  if ( scripts )
  {
    v8 = *scripts;
    if ( v8 )
    {
      v9 = (hb_tag_t *)(scripts + 1);
      do
      {
        if ( hb_ot_layout_table_find_script(face, table_tag, v8, &v14) )
          _hb_ot_layout_collect_lookups_languages(face, table_tag, v14, languages, v15, v16);
        v8 = *v9++;
      }
      while ( v8 );
    }
    return;
  }
  v10 = &stru_2B12BF0;
  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v11 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      goto LABEL_14;
    }
    goto LABEL_20;
  }
  v11 = &stru_2B12BF0;
  if ( table_tag == 1196643650 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v11 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
      goto LABEL_14;
    }
LABEL_20:
    v11 = &stru_2B12BF0;
  }
LABEL_14:
  if ( _byteswap_ushort(*(_WORD *)&v11->scriptList) )
    v10 = (OT::GSUBGPOS *)((char *)v11 + (((unsigned __int64)v11->scriptList.v.v[0] << 8) | v11->scriptList.v.v[1]));
  v12 = (v10->version.major.v.v[0] << 8) | v10->version.major.v.v[1];
  if ( v12 )
  {
    for ( i = 0; i != v12; ++i )
      _hb_ot_layout_collect_lookups_languages(face, table_tag, i, languages, v15, v16);
  }
}


// Address: 0x26de450 | Name: _ZL39_hb_ot_layout_collect_lookups_languagesP9hb_face_tjjPKjS2_P8hb_set_t
void __fastcall _hb_ot_layout_collect_lookups_languages(
        hb_face_t *face,
        hb_tag_t table_tag,
        unsigned int script_index,
        const hb_tag_t *languages,
        const hb_tag_t *features,
        hb_set_t *lookup_indexes)
{
  hb_tag_t v8; // ecx
  hb_tag_t *v9; // rbx
  OT::GSUBGPOS *v10; // rbx
  OT::GSUBGPOS *v11; // rax
  OT::GSUBGPOS *v12; // rax
  unsigned __int64 v13; // rax
  OT::GSUBGPOS *v14; // rbx
  int v15; // ebp
  unsigned int i; // ebx
  unsigned int v17; // [rsp+4h] [rbp-44h] BYREF
  hb_tag_t *v18; // [rsp+8h] [rbp-40h]
  hb_set_t *v19; // [rsp+10h] [rbp-38h]

  v18 = (hb_tag_t *)features;
  v19 = lookup_indexes;
  _hb_ot_layout_collect_lookups_features(face, table_tag, script_index, 0xFFFFu, features, lookup_indexes);
  if ( languages )
  {
    v8 = *languages;
    if ( *languages )
    {
      v9 = (hb_tag_t *)(languages + 1);
      do
      {
        if ( hb_ot_layout_script_find_language(face, table_tag, script_index, v8, &v17) )
          _hb_ot_layout_collect_lookups_features(face, table_tag, script_index, v17, v18, v19);
        v8 = *v9++;
      }
      while ( v8 );
    }
    return;
  }
  v10 = &stru_2B12BF0;
  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v11 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      goto LABEL_14;
    }
    goto LABEL_26;
  }
  v11 = &stru_2B12BF0;
  if ( table_tag == 1196643650 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v11 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
      goto LABEL_14;
    }
LABEL_26:
    v11 = &stru_2B12BF0;
  }
LABEL_14:
  if ( _byteswap_ushort(*(_WORD *)&v11->scriptList) )
    v10 = (OT::GSUBGPOS *)((char *)v11 + (((unsigned __int64)v11->scriptList.v.v[0] << 8) | v11->scriptList.v.v[1]));
  if ( ((v10->version.major.v.v[0] << 8) | (unsigned int)v10->version.major.v.v[1]) <= script_index )
    v12 = &stru_2B12BF0;
  else
    v12 = (OT::GSUBGPOS *)(&v10->version.minor + 3 * script_index);
  v13 = ((unsigned __int64)v12->scriptList.v.v[0] << 8) | v12->scriptList.v.v[1];
  if ( (_WORD)v13 )
    v14 = (OT::GSUBGPOS *)((char *)v10 + v13);
  else
    v14 = &stru_2B12BF0;
  v15 = (v14->version.minor.v.v[0] << 8) | v14->version.minor.v.v[1];
  if ( v15 )
  {
    for ( i = 0; i != v15; ++i )
      _hb_ot_layout_collect_lookups_features(face, table_tag, script_index, i, v18, v19);
  }
}


// Address: 0x26de5f0 | Name: hb_ot_layout_lookup_collect_glyphs
void __fastcall hb_ot_layout_lookup_collect_glyphs(
        hb_face_t *face,
        hb_tag_t table_tag,
        unsigned int lookup_index,
        hb_set_t *glyphs_before,
        hb_set_t *glyphs_input,
        hb_set_t *glyphs_after,
        hb_set_t *glyphs_output)
{
  hb_set_t *empty; // rbp
  __int64 v12; // rcx
  OT::GSUBGPOS *v13; // r13
  OT::GSUBGPOS *v14; // rax
  unsigned __int64 v15; // r12
  unsigned int v16; // r15d
  unsigned __int64 v17; // r12
  const OT::SubstLookupSubTable *v18; // rbx
  __int64 j; // rbp
  __int64 v20; // rcx
  OT::GSUBGPOS *v21; // r13
  OT::GSUBGPOS *v22; // rax
  unsigned __int64 v23; // r12
  unsigned int v24; // r15d
  unsigned __int64 v25; // r12
  const OT::PosLookupSubTable *p_featureList; // rbx
  __int64 i; // rbp
  OT::hb_collect_glyphs_context_t c; // [rsp+8h] [rbp-20C0h] BYREF

  if ( hb_ot_shaper_face_data_ensure(face) )
  {
    c.face = face;
    if ( !glyphs_before )
      glyphs_before = hb_set_get_empty();
    c.before = glyphs_before;
    if ( !glyphs_input )
      glyphs_input = hb_set_get_empty();
    empty = glyphs_output;
    c.input = glyphs_input;
    if ( !glyphs_after )
      glyphs_after = hb_set_get_empty();
    c.after = glyphs_after;
    if ( !glyphs_output )
      empty = hb_set_get_empty();
    c.output = empty;
    memset(&c.recurse_func, 0, 0x2060u);
    *(_QWORD *)&c.nesting_level_left = 6;
    c.recursed_lookups.header.ref_count.ref_count.v = 1;
    c.recursed_lookups.header.user_data.lock.m = 0;
    memset(c.recursed_lookups.elts, 0, sizeof(c.recursed_lookups.elts));
    memset(&c.recursed_lookups.header.user_data.items, 0, 65);
    if ( table_tag == 1196445523 )
    {
      v20 = *((_QWORD *)face->shaper_data.ot + 5);
      v21 = &stru_2B12BF0;
      v22 = &stru_2B12BF0;
      if ( _byteswap_ushort(*(_WORD *)(v20 + 8)) )
        v22 = (OT::GSUBGPOS *)((((unsigned __int64)*(unsigned __int8 *)(v20 + 8) << 8) | *(unsigned __int8 *)(v20 + 9))
                             + v20);
      if ( ((v22->version.major.v.v[0] << 8) | (unsigned int)v22->version.major.v.v[1]) > lookup_index )
      {
        if ( _byteswap_ushort(*((_WORD *)&v22->version.minor + lookup_index)) )
          v21 = (OT::GSUBGPOS *)((char *)v22
                               + (((unsigned __int64)v22->version.minor.v.v[2 * lookup_index] << 8)
                                | v22->version.minor.v.v[2 * lookup_index + 1]));
        else
          v21 = &stru_2B12BF0;
      }
      v23 = v21->scriptList.v.v[1] | ((unsigned __int64)v21->scriptList.v.v[0] << 8);
      if ( (_DWORD)v23 )
      {
        v24 = (v21->version.major.v.v[0] << 8) | v21->version.major.v.v[1];
        v25 = v23 - 1;
        p_featureList = (const OT::PosLookupSubTable *)&v21->featureList;
        for ( i = 0; ; ++i )
        {
          OT::PosLookupSubTable::dispatch<OT::hb_collect_glyphs_context_t>(p_featureList, &c, v24);
          if ( v25 == i )
            break;
          p_featureList = (const OT::PosLookupSubTable *)((char *)p_featureList + 2);
        }
      }
    }
    else if ( table_tag == 1196643650 )
    {
      v12 = *((_QWORD *)face->shaper_data.ot + 4);
      v13 = &stru_2B12BF0;
      v14 = &stru_2B12BF0;
      if ( _byteswap_ushort(*(_WORD *)(v12 + 8)) )
        v14 = (OT::GSUBGPOS *)((((unsigned __int64)*(unsigned __int8 *)(v12 + 8) << 8) | *(unsigned __int8 *)(v12 + 9))
                             + v12);
      if ( ((v14->version.major.v.v[0] << 8) | (unsigned int)v14->version.major.v.v[1]) > lookup_index )
      {
        if ( _byteswap_ushort(*((_WORD *)&v14->version.minor + lookup_index)) )
          v13 = (OT::GSUBGPOS *)((char *)v14
                               + (((unsigned __int64)v14->version.minor.v.v[2 * lookup_index] << 8)
                                | v14->version.minor.v.v[2 * lookup_index + 1]));
        else
          v13 = &stru_2B12BF0;
      }
      c.recurse_func = OT::SubstLookup::dispatch_recurse_func<OT::hb_collect_glyphs_context_t>;
      v15 = v13->scriptList.v.v[1] | ((unsigned __int64)v13->scriptList.v.v[0] << 8);
      if ( (_DWORD)v15 )
      {
        v16 = (v13->version.major.v.v[0] << 8) | v13->version.major.v.v[1];
        v17 = v15 - 1;
        v18 = (const OT::SubstLookupSubTable *)&v13->featureList;
        for ( j = 0; ; ++j )
        {
          OT::SubstLookupSubTable::dispatch<OT::hb_collect_glyphs_context_t>(v18, &c, v16);
          if ( v17 == j )
            break;
          v18 = (const OT::SubstLookupSubTable *)((char *)v18 + 2);
        }
      }
    }
  }
}


// Address: 0x26de950 | Name: hb_ot_layout_table_find_feature_variations
hb_bool_t __fastcall hb_ot_layout_table_find_feature_variations(
        hb_face_t *face,
        hb_tag_t table_tag,
        const int *coords,
        unsigned int num_coords,
        unsigned int *variations_index)
{
  const OT::GSUBGPOS *v8; // rdi

  if ( table_tag == 1196445523 )
  {
    if ( hb_ot_shaper_face_data_ensure(face) )
    {
      v8 = (const OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
      return OT::GSUBGPOS::find_variations_index(v8, coords, num_coords, variations_index);
    }
LABEL_7:
    v8 = &stru_2B12BF0;
    return OT::GSUBGPOS::find_variations_index(v8, coords, num_coords, variations_index);
  }
  if ( table_tag != 1196643650 || !hb_ot_shaper_face_data_ensure(face) )
    goto LABEL_7;
  v8 = (const OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
  return OT::GSUBGPOS::find_variations_index(v8, coords, num_coords, variations_index);
}


// Address: 0x26de9d0 | Name: hb_ot_layout_has_substitution
hb_bool_t __fastcall hb_ot_layout_has_substitution(hb_face_t *face)
{
  bool v1; // al
  OT::GSUBGPOS *v2; // rdx

  v1 = hb_ot_shaper_face_data_ensure(face);
  v2 = &stru_2B12BF0;
  if ( v1 )
    v2 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
  return v2 != &stru_2B12BF0;
}


// Address: 0x26dea00 | Name: hb_ot_layout_lookup_would_substitute
hb_bool_t __fastcall hb_ot_layout_lookup_would_substitute(
        hb_face_t *face,
        unsigned int lookup_index,
        const hb_codepoint_t *glyphs,
        unsigned int glyphs_length,
        hb_bool_t zero_context)
{
  if ( hb_ot_shaper_face_data_ensure(face) )
    return hb_ot_layout_lookup_would_substitute_fast(face, lookup_index, glyphs, glyphs_length, zero_context);
  else
    return 0;
}


// Address: 0x26dea50 | Name: _Z41hb_ot_layout_lookup_would_substitute_fastP9hb_face_tjPKjji
hb_bool_t __fastcall hb_ot_layout_lookup_would_substitute_fast(
        hb_face_t *face,
        unsigned int lookup_index,
        const hb_codepoint_t *glyphs,
        unsigned int glyphs_length,
        hb_bool_t zero_context)
{
  _DWORD *ot; // r9
  __int64 v6; // rdi
  OT::GSUBGPOS *v7; // r15
  OT::GSUBGPOS *v8; // rbx
  __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  hb_bool_t result; // eax
  __int64 v12; // rcx
  unsigned __int64 v13; // rbp
  __int64 v14; // rsi
  __int64 v15; // rsi
  __int64 v16; // rcx
  uint8_t v17; // si
  __int64 v18; // rcx
  unsigned __int64 v19; // r13
  unsigned int v20; // r12d
  OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2> > *p_featureList; // rbp
  unsigned __int64 i; // r14
  OT::GSUBGPOS *v23; // rax
  unsigned __int64 v24; // rax
  const OT::SubstLookupSubTable *v25; // rdi
  OT::hb_would_apply_context_t c; // [rsp+8h] [rbp-50h] BYREF

  ot = face->shaper_data.ot;
  if ( ot[30] <= lookup_index )
    return 0;
  c.face = face;
  c.glyphs = glyphs;
  c.len = glyphs_length;
  c.zero_context = zero_context != 0;
  c.debug_depth = 0;
  v6 = *((_QWORD *)ot + 4);
  v7 = &stru_2B12BF0;
  v8 = &stru_2B12BF0;
  if ( _byteswap_ushort(*(_WORD *)(v6 + 8)) )
    v8 = (OT::GSUBGPOS *)((((unsigned __int64)*(unsigned __int8 *)(v6 + 8) << 8) | *(unsigned __int8 *)(v6 + 9)) + v6);
  v9 = lookup_index;
  if ( ((v8->version.major.v.v[0] << 8) | (unsigned int)v8->version.major.v.v[1]) > lookup_index )
  {
    v10 = ((unsigned __int64)v8->version.minor.v.v[2 * lookup_index] << 8) | v8->version.minor.v.v[2 * lookup_index + 1];
    if ( (_WORD)v10 )
      v7 = (OT::GSUBGPOS *)((char *)v8 + v10);
    else
      v7 = &stru_2B12BF0;
  }
  result = 0;
  if ( glyphs_length )
  {
    v12 = *((_QWORD *)ot + 16);
    v13 = *glyphs;
    v14 = *(_QWORD *)(v12 + 24 * v9);
    if ( _bittest64(&v14, v13 >> 4) )
    {
      v15 = *(_QWORD *)(v12 + 24 * v9 + 8);
      if ( _bittest64(&v15, v13) )
      {
        v16 = *(_QWORD *)(v12 + 24 * v9 + 16);
        if ( _bittest64(&v16, (unsigned int)v13 >> 9) )
        {
          v17 = v7->scriptList.v.v[0];
          v18 = v7->scriptList.v.v[1];
          v19 = v18 | ((unsigned __int64)v17 << 8);
          if ( (_DWORD)v19 )
          {
            v20 = (v7->version.major.v.v[0] << 8) | v7->version.major.v.v[1];
            p_featureList = &v7->featureList;
            for ( i = 1; ; ++i )
            {
              v23 = (OT::GSUBGPOS *)p_featureList;
              if ( (((unsigned __int64)v17 << 8) | (unsigned __int8)v18) <= i - 1 )
                v23 = &stru_2B12BF0;
              v24 = ((unsigned __int64)v23->version.major.v.v[0] << 8) | v23->version.major.v.v[1];
              v25 = (const OT::SubstLookupSubTable *)&stru_2B12BF0;
              if ( (_WORD)v24 )
                v25 = (const OT::SubstLookupSubTable *)&v7->version.major.v.v[v24];
              if ( OT::SubstLookupSubTable::dispatch<OT::hb_would_apply_context_t>(v25, &c, v20) )
                break;
              if ( i >= v19 )
                return 0;
              v17 = v7->scriptList.v.v[0];
              LOBYTE(v18) = v7->scriptList.v.v[1];
              ++p_featureList;
            }
            return 1;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x26dec10 | Name: _Z29hb_ot_layout_substitute_startP9hb_font_tP11hb_buffer_t
void __fastcall hb_ot_layout_substitute_start(hb_font_t *font, hb_buffer_t *buffer)
{
  __int64 len; // r11
  __int64 v3; // rbp
  __int64 v4; // r12
  uint8_t *v; // rdx
  uint8_t *v6; // rax
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v7; // rax
  int v8; // eax
  int v9; // ebx
  OT::GSUBGPOS *v10; // r10
  int v11; // eax
  unsigned int v12; // r13d
  int v13; // r8d
  int v14; // r9d
  int v15; // eax
  signed int v16; // edi
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v17; // rax
  hb_glyph_info_t *info; // r14
  unsigned int codepoint; // r13d
  OT::GSUBGPOS *v20; // rcx
  int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rsi
  int v24; // r9d
  int v25; // r11d
  int v26; // eax
  signed int v27; // edi
  __int64 v28; // rax
  __int64 v29; // [rsp+0h] [rbp-40h]
  hb_buffer_t *v30; // [rsp+8h] [rbp-38h]

  len = buffer->len;
  if ( buffer->len )
  {
    v3 = *((_QWORD *)font->face->shaper_data.ot + 3);
    v4 = 0;
    v29 = v3;
    v30 = buffer;
    do
    {
      info = buffer->info;
      codepoint = info[v4].codepoint;
      v20 = &stru_2B12BF0;
      if ( _byteswap_ushort(*(_WORD *)(v3 + 4)) )
        v20 = (OT::GSUBGPOS *)(v3
                             + (((unsigned __int64)*(unsigned __int8 *)(v3 + 4) << 8) | *(unsigned __int8 *)(v3 + 5)));
      v9 = 0;
      v21 = (unsigned __int16)__ROL2__(*(_WORD *)&v20->version.major, 8);
      if ( (unsigned __int16)v21 == 2 )
      {
        v23 = len;
        v24 = (v20->version.minor.v.v[0] << 8) | v20->version.minor.v.v[1];
LABEL_42:
        v25 = v24 - 1;
        do
        {
          if ( v9 >= v24 )
          {
            LOWORD(v9) = 0;
            len = v23;
            buffer = v30;
            v3 = v29;
            goto LABEL_49;
          }
          v26 = v25 + v9;
          v27 = (v25 + v9) / 2;
          if ( ((v20->scriptList.v.v[6 * v27] << 8) | (unsigned int)v20->scriptList.v.v[6 * v27 + 1]) > codepoint )
          {
            v24 = (v25 + v9) / 2;
            goto LABEL_42;
          }
          v9 = v27 + 1;
        }
        while ( ((v20->featureList.v.v[6 * v27] << 8) | (unsigned int)v20->featureList.v.v[6 * v27 + 1]) < codepoint );
        len = v23;
        v3 = v29;
        if ( (unsigned int)(v26 + 3) < 2 )
        {
          LOWORD(v9) = 0;
          buffer = v30;
          goto LABEL_49;
        }
        buffer = v30;
        if ( ((v20->version.minor.v.v[0] << 8) | (unsigned int)v20->version.minor.v.v[1]) <= v27 )
          v7 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
        else
          v7 = &v20->scriptList + 3 * (unsigned int)v27;
        v = v7[2].v.v;
        v6 = &v7[2].v.v[1];
      }
      else
      {
        if ( v21 != 1 )
          goto LABEL_49;
        v22 = codepoint - ((v20->version.minor.v.v[0] << 8) | v20->version.minor.v.v[1]);
        if ( v22 >= ((v20->scriptList.v.v[0] << 8) | (unsigned int)v20->scriptList.v.v[1]) )
        {
LABEL_39:
          LOWORD(v9) = 0;
          goto LABEL_49;
        }
        v = &v20->featureList.v.v[2 * v22];
        v6 = &v20->featureList.v.v[2 * v22 + 1];
      }
      v8 = (unsigned __int16)((*v << 8) | *v6);
      switch ( v8 )
      {
        case 3:
          v10 = &stru_2B12BF0;
          if ( _byteswap_ushort(*(_WORD *)(v3 + 10)) )
            v10 = (OT::GSUBGPOS *)(v3
                                 + (((unsigned __int64)*(unsigned __int8 *)(v3 + 10) << 8)
                                  | *(unsigned __int8 *)(v3 + 11)));
          v9 = 0;
          v11 = (unsigned __int16)__ROL2__(*(_WORD *)&v10->version.major, 8);
          if ( (unsigned __int16)v11 == 2 )
          {
            v13 = (v10->version.minor.v.v[0] << 8) | v10->version.minor.v.v[1];
LABEL_20:
            v14 = v13 - 1;
            do
            {
              if ( v9 >= v13 )
                goto LABEL_25;
              v15 = v14 + v9;
              v16 = (v14 + v9) / 2;
              if ( ((v10->scriptList.v.v[6 * v16] << 8) | (unsigned int)v10->scriptList.v.v[6 * v16 + 1]) > codepoint )
              {
                v13 = (v14 + v9) / 2;
                goto LABEL_20;
              }
              v9 = v16 + 1;
            }
            while ( ((v10->featureList.v.v[6 * v16] << 8) | (unsigned int)v10->featureList.v.v[6 * v16 + 1]) < codepoint );
            if ( (unsigned int)(v15 + 3) < 2 )
            {
LABEL_25:
              LOBYTE(v9) = 0;
              goto LABEL_26;
            }
            if ( ((v10->version.minor.v.v[0] << 8) | (unsigned int)v10->version.minor.v.v[1]) <= v16 )
              v17 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
            else
              v17 = &v10->scriptList + 3 * (unsigned int)v16;
            LOBYTE(v9) = v17[2].v.v[1];
LABEL_26:
            v3 = v29;
          }
          else if ( v11 == 1 )
          {
            v12 = codepoint - ((v10->version.minor.v.v[0] << 8) | v10->version.minor.v.v[1]);
            if ( v12 < ((v10->scriptList.v.v[0] << 8) | (unsigned int)v10->scriptList.v.v[1]) )
              LOBYTE(v9) = v10->featureList.v.v[2 * v12 + 1];
            else
              LOBYTE(v9) = 0;
          }
          LOWORD(v9) = ((unsigned __int8)v9 << 8) | 8;
          break;
        case 2:
          LOWORD(v9) = 4;
          break;
        case 1:
          LOWORD(v9) = 2;
          break;
        default:
          goto LABEL_39;
      }
LABEL_49:
      v28 = v4;
      info[v28].var1.u16[0] = v9;
      buffer->info[v28].var1.u8[2] = 0;
      buffer->info[v28].var1.u8[3] = 0;
      ++v4;
    }
    while ( v4 != len );
  }
}


// Address: 0x26def80 | Name: hb_ot_layout_lookup_substitute_closure
void __fastcall hb_ot_layout_lookup_substitute_closure(hb_face_t *face, unsigned int lookup_index, hb_set_t *glyphs)
{
  bool v3; // al
  OT::GSUBGPOS *v4; // r13
  OT::GSUBGPOS *v5; // rcx
  OT::GSUBGPOS *v6; // rax
  uint8_t v7; // al
  __int64 v8; // rcx
  unsigned __int64 v9; // r12
  unsigned int v10; // r15d
  unsigned __int64 v11; // r12
  OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2> > *p_featureList; // rbx
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rcx
  OT::GSUBGPOS *v15; // rax
  unsigned __int64 v16; // rax
  const OT::SubstLookupSubTable *v17; // rdi
  OT::hb_closure_context_t c; // [rsp+8h] [rbp-50h] BYREF

  c.face = face;
  c.glyphs = glyphs;
  c.recurse_func = 0;
  *(_QWORD *)&c.nesting_level_left = 6;
  v3 = hb_ot_shaper_face_data_ensure(face);
  v4 = &stru_2B12BF0;
  v5 = &stru_2B12BF0;
  if ( v3 )
    v5 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 4);
  v6 = &stru_2B12BF0;
  if ( _byteswap_ushort(*(_WORD *)&v5->lookupList) )
    v6 = (OT::GSUBGPOS *)((char *)v5 + (((unsigned __int64)v5->lookupList.v.v[0] << 8) | v5->lookupList.v.v[1]));
  if ( ((v6->version.major.v.v[0] << 8) | (unsigned int)v6->version.major.v.v[1]) > lookup_index )
  {
    if ( _byteswap_ushort(*((_WORD *)&v6->version.minor + lookup_index)) )
      v4 = (OT::GSUBGPOS *)((char *)v6
                          + (((unsigned __int64)v6->version.minor.v.v[2 * lookup_index] << 8)
                           | v6->version.minor.v.v[2 * lookup_index + 1]));
    else
      v4 = &stru_2B12BF0;
  }
  c.recurse_func = OT::SubstLookup::dispatch_recurse_func<OT::hb_closure_context_t>;
  v7 = v4->scriptList.v.v[0];
  v8 = v4->scriptList.v.v[1];
  v9 = v8 | ((unsigned __int64)v7 << 8);
  if ( (_DWORD)v9 )
  {
    v10 = (v4->version.major.v.v[0] << 8) | v4->version.major.v.v[1];
    v11 = v9 - 1;
    p_featureList = &v4->featureList;
    v13 = 0;
    while ( 1 )
    {
      v14 = ((unsigned __int64)v7 << 8) | (unsigned __int8)v8;
      v15 = (OT::GSUBGPOS *)p_featureList;
      if ( v14 <= v13 )
        v15 = &stru_2B12BF0;
      v16 = ((unsigned __int64)v15->version.major.v.v[0] << 8) | v15->version.major.v.v[1];
      v17 = (const OT::SubstLookupSubTable *)&stru_2B12BF0;
      if ( (_WORD)v16 )
        v17 = (const OT::SubstLookupSubTable *)&v4->version.major.v.v[v16];
      OT::SubstLookupSubTable::dispatch<OT::hb_closure_context_t>(v17, &c, v10);
      if ( v11 == v13 )
        break;
      ++v13;
      v7 = v4->scriptList.v.v[0];
      LOBYTE(v8) = v4->scriptList.v.v[1];
      ++p_featureList;
    }
  }
}


// Address: 0x26df0f0 | Name: hb_ot_layout_has_positioning
hb_bool_t __fastcall hb_ot_layout_has_positioning(hb_face_t *face)
{
  bool v1; // al
  OT::GSUBGPOS *v2; // rdx

  v1 = hb_ot_shaper_face_data_ensure(face);
  v2 = &stru_2B12BF0;
  if ( v1 )
    v2 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
  return v2 != &stru_2B12BF0;
}


// Address: 0x26df1c0 | Name: _Z37hb_ot_layout_position_finish_advancesP9hb_font_tP11hb_buffer_t
void __fastcall hb_ot_layout_position_finish_advances(hb_font_t *font, hb_buffer_t *buffer)
{
  ;
}


// Address: 0x26df1d0 | Name: _Z36hb_ot_layout_position_finish_offsetsP9hb_font_tP11hb_buffer_t
void __fastcall hb_ot_layout_position_finish_offsets(hb_font_t *font, hb_buffer_t *buffer)
{
  __int64 v2; // rax
  hb_glyph_position_t *glyph_positions; // r15
  hb_direction_t direction; // ebp
  unsigned int v5; // ebx
  unsigned int length[9]; // [rsp+0h] [rbp-24h] BYREF

  length[0] = HIDWORD(v2);
  glyph_positions = hb_buffer_get_glyph_positions(buffer, length);
  if ( (buffer->scratch_flags & 8) != 0 && length[0] )
  {
    direction = buffer->props.direction;
    v5 = 0;
    do
      OT::propagate_attachment_offsets(glyph_positions, v5++, direction);
    while ( v5 < length[0] );
  }
}


// Address: 0x26df220 | Name: hb_ot_layout_get_size_params
hb_bool_t __fastcall hb_ot_layout_get_size_params(
        hb_face_t *face,
        unsigned int *design_size,
        unsigned int *subfamily_id,
        unsigned int *subfamily_name_id,
        unsigned int *range_start,
        unsigned int *range_end)
{
  bool v10; // al
  OT::GSUBGPOS *v11; // rdx
  OT::GSUBGPOS *v12; // r10
  unsigned __int64 v13; // rcx
  OT::GSUBGPOS *v14; // rsi
  unsigned __int64 v15; // r11
  OT::GSUBGPOS *p_minor; // rbp
  unsigned int *v; // rsi
  unsigned __int64 v18; // rbx
  unsigned int *v19; // rax
  OT::GSUBGPOS *v20; // rax
  unsigned __int64 v21; // rdx
  OT::GSUBGPOS *v22; // rax
  OT::GSUBGPOS *v23; // rdx
  hb_bool_t result; // eax

  v10 = hb_ot_shaper_face_data_ensure(face);
  v11 = &stru_2B12BF0;
  if ( v10 )
    v11 = (OT::GSUBGPOS *)*((_QWORD *)face->shaper_data.ot + 5);
  v12 = (OT::GSUBGPOS *)((char *)v11 + (v11->featureList.v.v[1] | (v11->featureList.v.v[0] << 8)));
  if ( !_byteswap_ushort(*(_WORD *)&v11->featureList) )
    v12 = &stru_2B12BF0;
  v13 = ((unsigned __int64)v12->version.major.v.v[0] << 8) | v12->version.major.v.v[1];
  if ( (_DWORD)v13 )
  {
    v14 = &stru_2B12BF0;
    if ( _byteswap_ushort(*(_WORD *)&v11->featureList) )
      v14 = (OT::GSUBGPOS *)((char *)v11 + ((v11->featureList.v.v[0] << 8) | (unsigned int)v11->featureList.v.v[1]));
    v15 = ((unsigned __int64)v14->version.major.v.v[0] << 8) | v14->version.major.v.v[1];
    p_minor = (OT::GSUBGPOS *)&v12->version.minor;
    v = (unsigned int *)v14->version.minor.v.v;
    v18 = 0;
    while ( 1 )
    {
      v19 = v;
      if ( v15 <= v18 )
        v19 = (unsigned int *)"    ";
      if ( _byteswap_ulong(*v19) == 1936292453 )
      {
        v20 = p_minor;
        if ( v18 >= v13 )
          v20 = &stru_2B12BF0;
        v21 = ((unsigned __int64)v20->scriptList.v.v[0] << 8) | v20->scriptList.v.v[1];
        v22 = &stru_2B12BF0;
        if ( (_WORD)v21 )
          v22 = (OT::GSUBGPOS *)((char *)v12 + v21);
        v23 = &stru_2B12BF0;
        if ( _byteswap_ushort(*(_WORD *)&v22->version.major) )
          v23 = (OT::GSUBGPOS *)((char *)v22
                               + (((unsigned __int64)v22->version.major.v.v[0] << 8) | v22->version.major.v.v[1]));
        if ( _byteswap_ushort(*(_WORD *)&v23->version.major) )
          break;
      }
      ++v18;
      p_minor = (OT::GSUBGPOS *)((char *)p_minor + 6);
      v = (unsigned int *)((char *)v + 6);
      if ( v18 >= v13 )
        goto LABEL_20;
    }
    if ( design_size )
      *design_size = (v23->version.major.v.v[0] << 8) | v23->version.major.v.v[1];
    if ( subfamily_id )
      *subfamily_id = (v23->version.minor.v.v[0] << 8) | v23->version.minor.v.v[1];
    if ( subfamily_name_id )
      *subfamily_name_id = (v23->scriptList.v.v[0] << 8) | v23->scriptList.v.v[1];
    if ( range_start )
      *range_start = (v23->featureList.v.v[0] << 8) | v23->featureList.v.v[1];
    result = 1;
    if ( range_end )
      *range_end = (v23->lookupList.v.v[0] << 8) | v23->lookupList.v.v[1];
  }
  else
  {
LABEL_20:
    if ( design_size )
      *design_size = 0;
    if ( subfamily_id )
      *subfamily_id = 0;
    if ( subfamily_name_id )
      *subfamily_name_id = 0;
    if ( range_start )
      *range_start = 0;
    result = 0;
    if ( range_end )
      *range_end = 0;
  }
  return result;
}


// Address: 0x26df410 | Name: _ZNK11hb_ot_map_t10substituteEPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall hb_ot_map_t::substitute(
        const hb_ot_map_t *this,
        const hb_ot_shape_plan_t *plan,
        hb_font_t *font,
        hb_buffer_t *buffer)
{
  void *ot; // rsi
  GSUBProxy proxy; // [rsp+8h] [rbp-10h] BYREF

  ot = font->face->shaper_data.ot;
  proxy.table = (const OT::GSUB *)*((_QWORD *)ot + 4);
  proxy.accels = (const hb_ot_layout_lookup_accelerator_t *)*((_QWORD *)ot + 16);
  hb_ot_map_t::apply<GSUBProxy>(this, &proxy, plan, font, buffer);
}


// Address: 0x26df450 | Name: _ZNK11hb_ot_map_t8positionEPK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall hb_ot_map_t::position(
        const hb_ot_map_t *this,
        const hb_ot_shape_plan_t *plan,
        hb_font_t *font,
        hb_buffer_t *buffer)
{
  void *ot; // rsi
  GPOSProxy proxy; // [rsp+8h] [rbp-10h] BYREF

  ot = font->face->shaper_data.ot;
  proxy.table = (const OT::GPOS *)*((_QWORD *)ot + 5);
  proxy.accels = (const hb_ot_layout_lookup_accelerator_t *)*((_QWORD *)ot + 17);
  hb_ot_map_t::apply<GPOSProxy>(this, &proxy, plan, font, buffer);
}


// Address: 0x26df490 | Name: _Z30hb_ot_layout_substitute_lookupPN2OT18hb_apply_context_tERKNS_11SubstLookupERK33hb_ot_layout_lookup_accelerator_t
// attributes: thunk
void __fastcall hb_ot_layout_substitute_lookup(
        OT::hb_apply_context_t *c,
        const OT::SubstLookup *lookup,
        const hb_ot_layout_lookup_accelerator_t *accel)
{
  apply_string<GSUBProxy>(c, lookup, accel);
}


// Address: 0x26df4a0 | Name: _ZL12apply_stringI9GSUBProxyEvPN2OT18hb_apply_context_tERKNT_6LookupERK33hb_ot_layout_lookup_accelerator_t
void __fastcall apply_string<GSUBProxy>(
        OT::hb_apply_context_t *c,
        const GSUBProxy::Lookup *lookup,
        const hb_ot_layout_lookup_accelerator_t *accel)
{
  hb_buffer_t *buffer; // r15
  hb_mask_t lookup_mask; // eax
  int v8; // edx
  unsigned int v9; // ecx
  bool v10; // zf
  char auto_zwj; // dl
  int v12; // ebp
  int v13; // edx
  unsigned __int64 v14; // r14
  unsigned int v15; // ebp
  unsigned __int64 v16; // r14
  OT::Offset<OT::IntType<unsigned short,2> > *array; // r15
  __int64 i; // r12
  int v19; // edx
  unsigned __int64 v20; // rsi
  OT::GSUBGPOS *v21; // rax
  OT::Offset<OT::IntType<unsigned short,2> > *v22; // rcx
  unsigned __int64 v23; // rcx
  OT::GSUBGPOS *v24; // rsi
  hb_buffer_t *v25; // r15
  unsigned int idx; // ecx
  __int64 v27; // rbp
  unsigned __int64 v28; // rbx
  unsigned int v29; // esi
  const OT::GDEF *gdef; // rax
  const OT::MarkGlyphSetsFormat1 *v31; // rdi
  hb_glyph_info_t *info; // rax
  __int64 v33; // rcx
  unsigned __int64 codepoint; // rdx
  unsigned __int64 mask; // rsi
  unsigned __int64 v36; // rsi
  unsigned __int64 v37; // rsi
  unsigned int lookup_props; // esi
  uint16_t v39; // cx
  unsigned int v40; // ecx
  bool v41; // sf
  hb_buffer_t *v42; // [rsp+0h] [rbp-168h]
  const hb_ot_layout_lookup_accelerator_t *v43; // [rsp+10h] [rbp-158h]
  hb_get_subtables_context_t v44; // [rsp+18h] [rbp-150h] BYREF
  hb_get_subtables_context_t::array_t s; // [rsp+28h] [rbp-140h] BYREF

  buffer = c->buffer;
  if ( !buffer->len )
    return;
  lookup_mask = c->lookup_mask;
  if ( !lookup_mask )
    return;
  v8 = lookup->lookupFlag.v.v[1];
  v9 = v8 | (lookup->lookupFlag.v.v[0] << 8);
  if ( (v8 & 0x10) != 0 )
  {
    v20 = ((unsigned __int64)lookup->subTable.len.v.v[0] << 8) | lookup->subTable.len.v.v[1];
    v9 |= ((lookup->subTable.array[v20].v.v[0] << 8) | lookup->subTable.array[v20].v.v[1]) << 16;
  }
  c->lookup_props = v9;
  c->iter_input.c = c;
  *(_OWORD *)&c->iter_input.matcher.match_func = 0;
  c->iter_input.match_glyph_data = 0;
  c->iter_input.matcher.lookup_props = v9;
  v10 = c->table_index == 1;
  c->iter_input.matcher.ignore_zwnj = v10;
  auto_zwj = 1;
  if ( !v10 )
    auto_zwj = c->auto_zwj;
  c->iter_input.matcher.ignore_zwj = auto_zwj;
  c->iter_input.matcher.mask = lookup_mask;
  c->iter_context.c = c;
  *(_OWORD *)&c->iter_context.matcher.match_func = 0;
  c->iter_context.match_glyph_data = 0;
  c->iter_context.matcher.lookup_props = v9;
  *(_WORD *)&c->iter_context.matcher.ignore_zwnj = 257;
  c->iter_context.matcher.mask = -1;
  memset(&s, 0, sizeof(s));
  v44.array = &s;
  v44.debug_depth = 0;
  v12 = lookup->lookupType.v.v[0] << 8;
  v13 = lookup->lookupType.v.v[1];
  v14 = lookup->subTable.len.v.v[1] | ((unsigned __int64)lookup->subTable.len.v.v[0] << 8);
  if ( (_DWORD)v14 )
  {
    v42 = buffer;
    v43 = accel;
    v15 = v13 | v12;
    v16 = v14 - 1;
    array = lookup->subTable.array;
    for ( i = 0; ; ++i )
    {
      OT::SubstLookupSubTable::dispatch<hb_get_subtables_context_t>((const OT::SubstLookupSubTable *)lookup, &v44, v15);
      if ( v16 == i )
        break;
      ++array;
    }
    v13 = lookup->lookupType.v.v[1];
    v12 = lookup->lookupType.v.v[0] << 8;
    accel = v43;
    buffer = v42;
  }
  v19 = v12 | v13;
  if ( v19 != 7 )
    goto LABEL_13;
  v21 = &stru_2B12BF0;
  v22 = (OT::Offset<OT::IntType<unsigned short,2> > *)&stru_2B12BF0;
  if ( (lookup->subTable.len.v.v[0] << 8) | lookup->subTable.len.v.v[1] )
    v22 = lookup->subTable.array;
  v23 = ((unsigned __int64)v22->v.v[0] << 8) | v22->v.v[1];
  if ( (_WORD)v23 )
    v21 = (OT::GSUBGPOS *)&lookup->lookupType.v.v[v23];
  if ( __ROL2__(*(_WORD *)&v21->version.major, 8) == 1 )
  {
    while ( 1 )
    {
      v19 = (v21->version.minor.v.v[0] << 8) | v21->version.minor.v.v[1];
      if ( v19 != 7 )
        break;
      v24 = &stru_2B12BF0;
      if ( _byteswap_ulong(*(_DWORD *)v21->scriptList.v.v) )
        v24 = (OT::GSUBGPOS *)((char *)v21
                             + (((unsigned __int64)v21->scriptList.v.v[0] << 24)
                              | ((unsigned __int64)v21->scriptList.v.v[1] << 16)
                              | ((unsigned __int64)v21->featureList.v.v[0] << 8)
                              | v21->featureList.v.v[1]));
      v21 = v24;
      if ( __ROL2__(*(_WORD *)&v24->version.major, 8) != 1 )
        goto LABEL_14;
    }
LABEL_13:
    if ( v19 != 8 )
      goto LABEL_14;
    hb_buffer_t::remove_output(buffer);
    buffer->idx = buffer->len - 1;
    v25 = c->buffer;
    idx = v25->idx;
    while ( 1 )
    {
      info = v25->info;
      v33 = idx;
      codepoint = info[v33].codepoint;
      mask = accel->digest.head.mask;
      if ( _bittest64((const __int64 *)&mask, codepoint >> 4) )
      {
        v36 = accel->digest.tail.head.mask;
        if ( _bittest64((const __int64 *)&v36, codepoint) )
        {
          v37 = accel->digest.tail.tail.mask;
          if ( _bittest64((const __int64 *)&v37, codepoint >> 9) )
          {
            if ( (info[v33].mask & c->lookup_mask) != 0 )
            {
              lookup_props = c->lookup_props;
              v39 = info[v33].var1.u16[0];
              if ( ((unsigned __int8)v39 & c->lookup_props & 0xE) == 0 )
              {
                if ( (v39 & 8) == 0 )
                  goto LABEL_31;
                if ( (lookup_props & 0x10) != 0 )
                {
                  gdef = c->gdef;
                  if ( _byteswap_ulong(*(_DWORD *)&gdef->version) < 0x10002 )
                    goto LABEL_51;
                  v31 = (const OT::MarkGlyphSetsFormat1 *)&stru_2B12BF0;
                  if ( _byteswap_ushort(*(_WORD *)&gdef->markGlyphSetsDef) )
                    v31 = (const OT::MarkGlyphSetsFormat1 *)&gdef->version.major.v.v[((unsigned __int64)gdef->markGlyphSetsDef.v.v[0] << 8)
                                                                                   | gdef->markGlyphSetsDef.v.v[1]];
                  if ( __ROL2__(*(_WORD *)&v31->format, 8) != 1
                    || !OT::MarkGlyphSetsFormat1::covers(v31, HIWORD(lookup_props), codepoint) )
                  {
                    goto LABEL_51;
                  }
LABEL_31:
                  if ( s.len )
                  {
                    v27 = 8;
                    v28 = 0;
                    do
                    {
                      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, OT::hb_apply_context_t *))((char *)&s.array->obj
                                                                                               + v27))(
                             *(_QWORD *)((char *)s.array + v27 - 8),
                             c) )
                      {
                        break;
                      }
                      ++v28;
                      v27 += 16;
                    }
                    while ( v28 < s.len );
                  }
                  goto LABEL_51;
                }
                v29 = c->lookup_props & 0xFF00;
                if ( !v29 || v29 == (v39 & 0xFF00) )
                  goto LABEL_31;
              }
            }
          }
        }
      }
LABEL_51:
      v40 = v25->idx;
      v41 = (int)(v40 - 1) < 0;
      idx = v40 - 1;
      v25->idx = idx;
      if ( v41 )
        goto LABEL_16;
    }
  }
LABEL_14:
  hb_buffer_t::clear_output(buffer);
  buffer->idx = 0;
  if ( apply_forward(c, accel, &s) )
    hb_buffer_t::swap_buffers(buffer);
LABEL_16:
  if ( s.array != s.static_array )
    free(s.array);
}


// Address: 0x26df940 | Name: _ZL38_hb_ot_layout_collect_lookups_featuresP9hb_face_tjjjPKjP8hb_set_t
void __fastcall _hb_ot_layout_collect_lookups_features(
        hb_face_t *face,
        hb_tag_t table_tag,
        unsigned int script_index,
        unsigned int language_index,
        const hb_tag_t *features,
        hb_set_t *lookup_indexes)
{
  unsigned int v7; // r12d
  unsigned int v8; // r14d
  hb_face_t *v9; // rbp
  const hb_tag_t *v10; // rbx
  hb_tag_t v11; // r8d
  hb_bool_t feature; // eax
  __int64 v13; // r13
  unsigned int v14; // r12d
  __m128i v15; // xmm2
  unsigned __int64 n; // rbp
  __int64 v17; // rbx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdi
  __m128i v20; // xmm0
  __m128i v21; // xmm0
  __m128i v22; // xmm0
  __m128i v23; // xmm0
  __m128i v24; // xmm0
  __m128i v25; // xmm0
  OT::GSUBGPOS *v26; // rcx
  OT::GSUBGPOS *v27; // rcx
  bool v28; // al
  bool v29; // al
  OT::GSUBGPOS *v30; // rax
  unsigned __int64 v31; // rcx
  OT::GSUBGPOS *v32; // r11
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // edx
  unsigned __int64 v36; // r8
  bool in_error; // bl
  unsigned __int64 ii; // rbp
  unsigned __int64 v39; // rcx
  unsigned int v40; // r13d
  __int64 v41; // r10
  __m128i si128; // xmm2
  OT::GSUBGPOS *v43; // rcx
  bool v44; // al
  bool v45; // al
  OT::GSUBGPOS *v46; // rax
  OT::GSUBGPOS *v47; // rcx
  unsigned __int64 v48; // rcx
  OT::GSUBGPOS *v49; // r11
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // edx
  unsigned __int64 v53; // r9
  unsigned __int64 i; // rdi
  bool v55; // bl
  unsigned __int64 j; // rdi
  unsigned __int64 v57; // rcx
  __int64 v58; // rcx
  unsigned __int64 v59; // rbx
  unsigned __int64 v60; // rbp
  __m128i v61; // xmm0
  __m128i v62; // xmm0
  __m128i v63; // xmm0
  __m128i v64; // xmm0
  __m128i v65; // xmm0
  __m128i v66; // xmm0
  __int64 v67; // rbx
  __int64 v68; // rcx
  __int64 v69; // r12
  unsigned int v70; // r14d
  unsigned __int64 k; // rbp
  __m128i v72; // xmm2
  __int64 v73; // rbx
  unsigned __int64 v74; // rcx
  unsigned __int64 v75; // rdi
  __m128i v76; // xmm0
  __m128i v77; // xmm0
  __m128i v78; // xmm0
  __m128i v79; // xmm0
  __m128i v80; // xmm0
  __m128i v81; // xmm0
  OT::GSUBGPOS *v82; // rcx
  OT::GSUBGPOS *v83; // rcx
  bool v84; // al
  bool v85; // al
  OT::GSUBGPOS *v86; // rax
  unsigned __int64 v87; // rcx
  OT::GSUBGPOS *v88; // r11
  unsigned int v89; // eax
  unsigned int v90; // eax
  unsigned int v91; // edx
  unsigned __int64 v92; // r8
  bool v93; // bl
  unsigned __int64 m; // rbp
  unsigned __int64 v95; // rcx
  hb_tag_t v96; // [rsp+10h] [rbp-178h]
  unsigned int feature_count; // [rsp+14h] [rbp-174h] BYREF
  __int64 v98; // [rsp+18h] [rbp-170h]
  hb_shaper_data_t *p_shaper_data; // [rsp+20h] [rbp-168h]
  hb_face_t *v100; // [rsp+28h] [rbp-160h]
  bool *p_in_error; // [rsp+30h] [rbp-158h]
  unsigned int v102; // [rsp+3Ch] [rbp-14Ch]
  unsigned int v103; // [rsp+40h] [rbp-148h]
  unsigned int v104; // [rsp+44h] [rbp-144h] BYREF
  __int64 v105; // [rsp+48h] [rbp-140h]
  _OWORD v106[8]; // [rsp+50h] [rbp-138h] BYREF
  unsigned int feature_index[46]; // [rsp+D0h] [rbp-B8h] BYREF

  v7 = language_index;
  v8 = script_index;
  v9 = face;
  v102 = language_index;
  v103 = script_index;
  v96 = table_tag;
  v100 = face;
  if ( !features )
  {
    v40 = 0;
    if ( hb_ot_layout_language_get_required_feature(face, table_tag, script_index, language_index, &v104, 0) )
    {
      v41 = v104;
      p_in_error = &lookup_indexes->in_error;
      p_shaper_data = &face->shaper_data;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
      v98 = v104;
      while ( 1 )
      {
        if ( table_tag == 1196445523 )
        {
          v45 = hb_ot_shaper_face_data_ensure(v9);
          v43 = &stru_2B12BF0;
          if ( v45 )
            v43 = (OT::GSUBGPOS *)*((_QWORD *)p_shaper_data->ot + 5);
        }
        else
        {
          v43 = &stru_2B12BF0;
          if ( table_tag != 1196643650 )
            goto LABEL_55;
          v44 = hb_ot_shaper_face_data_ensure(v9);
          v43 = &stru_2B12BF0;
          if ( v44 )
            v43 = (OT::GSUBGPOS *)*((_QWORD *)p_shaper_data->ot + 4);
        }
        table_tag = v96;
        v41 = v98;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
LABEL_55:
        v46 = &stru_2B12BF0;
        if ( _byteswap_ushort(*(_WORD *)&v43->featureList) )
          v46 = (OT::GSUBGPOS *)((char *)v43
                               + (((unsigned __int64)v43->featureList.v.v[0] << 8) | v43->featureList.v.v[1]));
        if ( ((v46->version.major.v.v[0] << 8) | (unsigned int)v46->version.major.v.v[1]) <= (unsigned int)v41 )
          v47 = &stru_2B12BF0;
        else
          v47 = (OT::GSUBGPOS *)(&v46->version.minor + 3 * v41);
        v48 = ((unsigned __int64)v47->scriptList.v.v[0] << 8) | v47->scriptList.v.v[1];
        v49 = &stru_2B12BF0;
        if ( (_WORD)v48 )
          v49 = (OT::GSUBGPOS *)((char *)v46 + v48);
        v50 = (v49->version.minor.v.v[0] << 8) | v49->version.minor.v.v[1];
        if ( v50 < v40 )
          v50 = v40;
        v51 = v50 - v40;
        v52 = 32;
        if ( v51 < 0x20 )
          v52 = v51;
        if ( !v52 )
          goto LABEL_88;
        if ( v52 >= 4 )
        {
          v53 = (unsigned __int64)(&v49->scriptList + v40);
          if ( &v49->scriptList + v40 + (unsigned __int64)v52 <= (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)v106
            || v53 >= (unsigned __int64)v106 + 4 * v52 )
          {
            i = v52 & 0x3C;
            if ( i != 4 )
            {
              v58 = (__int64)&v49->featureVars.v.v[2 * v40 + 2];
              v59 = (((unsigned __int8)((i - 4) >> 2) + 1) & 1) - (((i - 4) >> 2) + 1);
              v60 = 0;
              do
              {
                v61 = _mm_loadl_epi64((const __m128i *)(v58 + 2 * v60 - 8));
                v62 = _mm_unpacklo_epi8(v61, v61);
                v106[v60 / 4] = _mm_or_si128(
                                  _mm_and_si128(_mm_srli_epi32(v62, 0x10u), si128),
                                  _mm_slli_epi32(_mm_and_si128(v62, si128), 8u));
                v63 = _mm_loadl_epi64((const __m128i *)(v58 + 2 * v60));
                v64 = _mm_unpacklo_epi8(v63, v63);
                v106[v60 / 4 + 1] = _mm_or_si128(
                                      _mm_and_si128(_mm_srli_epi32(v64, 0x10u), si128),
                                      _mm_slli_epi32(_mm_and_si128(v64, si128), 8u));
                v60 += 8LL;
                v59 += 2LL;
              }
              while ( v59 );
              if ( (((unsigned __int8)((i - 4) >> 2) + 1) & 1) != 0 )
              {
LABEL_82:
                v65 = _mm_loadl_epi64((const __m128i *)(v53 + 2 * v60));
                v66 = _mm_unpacklo_epi8(v65, v65);
                v106[v60 / 4] = _mm_or_si128(
                                  _mm_and_si128(_mm_srli_epi32(v66, 0x10u), si128),
                                  _mm_slli_epi32(_mm_and_si128(v66, si128), 8u));
              }
              table_tag = v96;
              v41 = v98;
              if ( i == v52 )
                goto LABEL_71;
              goto LABEL_70;
            }
            v60 = 0;
            goto LABEL_82;
          }
        }
        for ( i = 0; i < v52; ++i )
LABEL_70:
          *((_DWORD *)v106 + i) = (v49->scriptList.v.v[2 * v40 + 2 * i] << 8) | v49->scriptList.v.v[2 * v40 + 1 + 2 * i];
LABEL_71:
        v55 = *p_in_error;
        for ( j = 0; j < v52; ++j )
        {
          if ( !v55 )
          {
            v57 = *((unsigned int *)v106 + j);
            if ( (unsigned int)v57 <= 0xFFFF )
              lookup_indexes->elts[v57 >> 5] |= 1 << v57;
          }
        }
        v40 += v52;
        v9 = v100;
        if ( v51 <= 0x1F )
          goto LABEL_88;
      }
    }
    p_in_error = &lookup_indexes->in_error;
    p_shaper_data = &face->shaper_data;
LABEL_88:
    v67 = 0;
LABEL_89:
    feature_count = 32;
    hb_ot_layout_language_get_feature_indexes(
      v9,
      table_tag,
      v103,
      v7,
      v67,
      &feature_count,
      (unsigned __int8 *)feature_index);
    table_tag = v96;
    if ( !feature_count )
      return;
    v105 = v67;
    v68 = 0;
LABEL_91:
    v98 = v68;
    v69 = feature_index[v68];
    v70 = 0;
    while ( 1 )
    {
      if ( table_tag == 1196445523 )
      {
        v85 = hb_ot_shaper_face_data_ensure(v100);
        v83 = &stru_2B12BF0;
        if ( v85 )
          v83 = (OT::GSUBGPOS *)*((_QWORD *)p_shaper_data->ot + 5);
      }
      else
      {
        v83 = &stru_2B12BF0;
        if ( table_tag != 1196643650 )
          goto LABEL_108;
        v84 = hb_ot_shaper_face_data_ensure(v100);
        v83 = &stru_2B12BF0;
        if ( v84 )
          v83 = (OT::GSUBGPOS *)*((_QWORD *)p_shaper_data->ot + 4);
      }
      table_tag = v96;
LABEL_108:
      v86 = &stru_2B12BF0;
      if ( _byteswap_ushort(*(_WORD *)&v83->featureList) )
        v86 = (OT::GSUBGPOS *)((char *)v83 + (((unsigned __int64)v83->featureList.v.v[0] << 8) | v83->featureList.v.v[1]));
      if ( ((v86->version.major.v.v[0] << 8) | (unsigned int)v86->version.major.v.v[1]) <= (unsigned int)v69 )
        v82 = &stru_2B12BF0;
      else
        v82 = (OT::GSUBGPOS *)(&v86->version.minor + 3 * v69);
      v87 = ((unsigned __int64)v82->scriptList.v.v[0] << 8) | v82->scriptList.v.v[1];
      v88 = &stru_2B12BF0;
      if ( (_WORD)v87 )
        v88 = (OT::GSUBGPOS *)((char *)v86 + v87);
      v89 = (v88->version.minor.v.v[0] << 8) | v88->version.minor.v.v[1];
      if ( v89 < v70 )
        v89 = v70;
      v90 = v89 - v70;
      v91 = 32;
      if ( v90 < 0x20 )
        v91 = v90;
      if ( !v91 )
      {
LABEL_130:
        v68 = v98 + 1;
        if ( v98 + 1 >= (unsigned __int64)feature_count )
        {
          v67 = feature_count + (unsigned int)v105;
          v7 = v102;
          v9 = v100;
          if ( feature_count != 32 )
            return;
          goto LABEL_89;
        }
        goto LABEL_91;
      }
      if ( v91 >= 4 )
      {
        v92 = (unsigned __int64)(&v88->scriptList + v70);
        if ( &v88->scriptList + v70 + (unsigned __int64)v91 <= (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)v106
          || v92 >= (unsigned __int64)v106 + 4 * v91 )
        {
          k = v91 & 0x3C;
          v72 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          if ( k != 4 )
          {
            v73 = (__int64)&v88->featureVars.v.v[2 * v70 + 2];
            v74 = (((unsigned __int8)((k - 4) >> 2) + 1) & 1) - (((k - 4) >> 2) + 1);
            v75 = 0;
            do
            {
              v76 = _mm_loadl_epi64((const __m128i *)(v73 + 2 * v75 - 8));
              v77 = _mm_unpacklo_epi8(v76, v76);
              v106[v75 / 4] = _mm_or_si128(
                                _mm_and_si128(_mm_srli_epi32(v77, 0x10u), v72),
                                _mm_slli_epi32(_mm_and_si128(v77, v72), 8u));
              v78 = _mm_loadl_epi64((const __m128i *)(v73 + 2 * v75));
              v79 = _mm_unpacklo_epi8(v78, v78);
              v106[v75 / 4 + 1] = _mm_or_si128(
                                    _mm_and_si128(_mm_srli_epi32(v79, 0x10u), v72),
                                    _mm_slli_epi32(_mm_and_si128(v79, v72), 8u));
              v75 += 8LL;
              v74 += 2LL;
            }
            while ( v74 );
            if ( (((unsigned __int8)((k - 4) >> 2) + 1) & 1) != 0 )
            {
LABEL_96:
              v80 = _mm_loadl_epi64((const __m128i *)(v92 + 2 * v75));
              v81 = _mm_unpacklo_epi8(v80, v80);
              v106[v75 / 4] = _mm_or_si128(
                                _mm_and_si128(_mm_srli_epi32(v81, 0x10u), v72),
                                _mm_slli_epi32(_mm_and_si128(v81, v72), 8u));
            }
            table_tag = v96;
            if ( k == v91 )
              goto LABEL_124;
            goto LABEL_123;
          }
          v75 = 0;
          goto LABEL_96;
        }
      }
      for ( k = 0; k < v91; ++k )
LABEL_123:
        *((_DWORD *)v106 + k) = (v88->scriptList.v.v[2 * v70 + 2 * k] << 8) | v88->scriptList.v.v[2 * v70 + 1 + 2 * k];
LABEL_124:
      v93 = *p_in_error;
      for ( m = 0; m < v91; ++m )
      {
        if ( !v93 )
        {
          v95 = *((unsigned int *)v106 + m);
          if ( (unsigned int)v95 <= 0xFFFF )
            lookup_indexes->elts[v95 >> 5] |= 1 << v95;
        }
      }
      v70 += v91;
      if ( v90 <= 0x1F )
        goto LABEL_130;
    }
  }
  v10 = features;
  v11 = *features;
  if ( !v11 )
    return;
  do
  {
    feature = hb_ot_layout_language_find_feature(v9, table_tag, v8, v7, v11, feature_index);
    table_tag = v96;
    if ( !feature )
      goto LABEL_44;
    p_in_error = (bool *)v10;
    v13 = feature_index[0];
    v14 = 0;
    v15 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    do
    {
      if ( table_tag == 1196445523 )
      {
        v29 = hb_ot_shaper_face_data_ensure(v9);
        v27 = &stru_2B12BF0;
        if ( v29 )
          v27 = (OT::GSUBGPOS *)*((_QWORD *)v9->shaper_data.ot + 5);
      }
      else
      {
        v27 = &stru_2B12BF0;
        if ( table_tag != 1196643650 )
          goto LABEL_21;
        v28 = hb_ot_shaper_face_data_ensure(v9);
        v27 = &stru_2B12BF0;
        if ( v28 )
          v27 = (OT::GSUBGPOS *)*((_QWORD *)v9->shaper_data.ot + 4);
      }
      table_tag = v96;
      v15 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
LABEL_21:
      v30 = &stru_2B12BF0;
      if ( _byteswap_ushort(*(_WORD *)&v27->featureList) )
        v30 = (OT::GSUBGPOS *)((char *)v27 + (((unsigned __int64)v27->featureList.v.v[0] << 8) | v27->featureList.v.v[1]));
      if ( ((v30->version.major.v.v[0] << 8) | (unsigned int)v30->version.major.v.v[1]) <= (unsigned int)v13 )
        v26 = &stru_2B12BF0;
      else
        v26 = (OT::GSUBGPOS *)(&v30->version.minor + 3 * v13);
      v31 = ((unsigned __int64)v26->scriptList.v.v[0] << 8) | v26->scriptList.v.v[1];
      v32 = &stru_2B12BF0;
      if ( (_WORD)v31 )
        v32 = (OT::GSUBGPOS *)((char *)v30 + v31);
      v33 = (v32->version.minor.v.v[0] << 8) | v32->version.minor.v.v[1];
      if ( v33 < v14 )
        v33 = v14;
      v34 = v33 - v14;
      v35 = 32;
      if ( v34 < 0x20 )
        v35 = v34;
      if ( !v35 )
        break;
      if ( v35 >= 4 )
      {
        v36 = (unsigned __int64)(&v32->scriptList + v14);
        if ( &v32->scriptList + v14 + (unsigned __int64)v35 <= (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)v106
          || v36 >= (unsigned __int64)v106 + 4 * v35 )
        {
          n = v35 & 0x3C;
          if ( n == 4 )
          {
            v19 = 0;
          }
          else
          {
            v17 = (__int64)&v32->featureVars.v.v[2 * v14 + 2];
            v18 = (((unsigned __int8)((n - 4) >> 2) + 1) & 1) - (((n - 4) >> 2) + 1);
            v19 = 0;
            do
            {
              v20 = _mm_loadl_epi64((const __m128i *)(v17 + 2 * v19 - 8));
              v21 = _mm_unpacklo_epi8(v20, v20);
              v106[v19 / 4] = _mm_or_si128(
                                _mm_and_si128(_mm_srli_epi32(v21, 0x10u), v15),
                                _mm_slli_epi32(_mm_and_si128(v21, v15), 8u));
              v22 = _mm_loadl_epi64((const __m128i *)(v17 + 2 * v19));
              v23 = _mm_unpacklo_epi8(v22, v22);
              v106[v19 / 4 + 1] = _mm_or_si128(
                                    _mm_and_si128(_mm_srli_epi32(v23, 0x10u), v15),
                                    _mm_slli_epi32(_mm_and_si128(v23, v15), 8u));
              v19 += 8LL;
              v18 += 2LL;
            }
            while ( v18 );
            if ( (((unsigned __int8)((n - 4) >> 2) + 1) & 1) == 0 )
            {
LABEL_10:
              table_tag = v96;
              if ( n == v35 )
                goto LABEL_37;
              goto LABEL_36;
            }
          }
          v24 = _mm_loadl_epi64((const __m128i *)(v36 + 2 * v19));
          v25 = _mm_unpacklo_epi8(v24, v24);
          v106[v19 / 4] = _mm_or_si128(
                            _mm_and_si128(_mm_srli_epi32(v25, 0x10u), v15),
                            _mm_slli_epi32(_mm_and_si128(v25, v15), 8u));
          goto LABEL_10;
        }
      }
      for ( n = 0; n < v35; ++n )
LABEL_36:
        *((_DWORD *)v106 + n) = (v32->scriptList.v.v[2 * v14 + 2 * n] << 8) | v32->scriptList.v.v[2 * v14 + 1 + 2 * n];
LABEL_37:
      in_error = lookup_indexes->in_error;
      for ( ii = 0; ii < v35; ++ii )
      {
        if ( !in_error )
        {
          v39 = *((unsigned int *)v106 + ii);
          if ( (unsigned int)v39 <= 0xFFFF )
            lookup_indexes->elts[v39 >> 5] |= 1 << v39;
        }
      }
      v14 += v35;
      v9 = v100;
    }
    while ( v34 > 0x1F );
    v7 = v102;
    v8 = v103;
    v10 = (const hb_tag_t *)p_in_error;
LABEL_44:
    v11 = v10[1];
    ++v10;
  }
  while ( v11 );
}


// Address: 0x26e13e0 | Name: _ZL13apply_forwardPN2OT18hb_apply_context_tERK33hb_ot_layout_lookup_accelerator_tRK15hb_auto_array_tIN26hb_get_subtables_context_t15hb_applicable_tEE
bool __fastcall apply_forward(
        OT::hb_apply_context_t *c,
        const hb_ot_layout_lookup_accelerator_t *accel,
        const hb_get_subtables_context_t::array_t *subtables)
{
  hb_buffer_t *buffer; // rbx
  unsigned int idx; // ecx
  hb_glyph_info_t *info; // rax
  __int64 v9; // rcx
  unsigned __int64 codepoint; // rdx
  unsigned __int64 mask; // rsi
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  unsigned int lookup_props; // esi
  uint16_t v15; // ax
  hb_glyph_info_t *v16; // rax
  __int64 v17; // rcx
  hb_glyph_info_t *out_info; // rsi
  __int64 v19; // rdx
  unsigned int out_len; // eax
  __int64 v21; // rbp
  unsigned __int64 v22; // r14
  const OT::GDEF *gdef; // rax
  const OT::MarkGlyphSetsFormat1 *v24; // rdi
  char v26; // [rsp+0h] [rbp-38h]

  buffer = c->buffer;
  idx = buffer->idx;
  if ( idx < buffer->len )
  {
    v26 = 0;
    while ( 1 )
    {
      if ( buffer->in_error )
        return v26 & 1;
      info = buffer->info;
      v9 = idx;
      codepoint = info[v9].codepoint;
      mask = accel->digest.head.mask;
      if ( _bittest64((const __int64 *)&mask, codepoint >> 4) )
      {
        v12 = accel->digest.tail.head.mask;
        if ( _bittest64((const __int64 *)&v12, codepoint) )
        {
          v13 = accel->digest.tail.tail.mask;
          if ( _bittest64((const __int64 *)&v13, codepoint >> 9) )
          {
            if ( (info[v9].mask & c->lookup_mask) != 0 )
            {
              lookup_props = c->lookup_props;
              v15 = info[v9].var1.u16[0];
              if ( ((unsigned __int8)v15 & c->lookup_props & 0xE) == 0 )
              {
                if ( (v15 & 8) != 0 )
                {
                  if ( (lookup_props & 0x10) != 0 )
                  {
                    gdef = c->gdef;
                    if ( _byteswap_ulong(*(_DWORD *)&gdef->version) < 0x10002 )
                      goto LABEL_9;
                    v24 = (const OT::MarkGlyphSetsFormat1 *)&stru_2B12BF0;
                    if ( _byteswap_ushort(*(_WORD *)&gdef->markGlyphSetsDef) )
                      v24 = (const OT::MarkGlyphSetsFormat1 *)&gdef->version.major.v.v[((unsigned __int64)gdef->markGlyphSetsDef.v.v[0] << 8)
                                                                                     | gdef->markGlyphSetsDef.v.v[1]];
                    if ( __ROL2__(*(_WORD *)&v24->format, 8) != 1
                      || !OT::MarkGlyphSetsFormat1::covers(v24, HIWORD(lookup_props), codepoint) )
                    {
                      goto LABEL_9;
                    }
                  }
                  else if ( (c->lookup_props & 0xFF00) != 0 && (c->lookup_props & 0xFF00) != (v15 & 0xFF00) )
                  {
                    goto LABEL_9;
                  }
                  if ( subtables->len )
                  {
LABEL_20:
                    v21 = 8;
                    v22 = 0;
                    while ( !(*(unsigned __int8 (__fastcall **)(_QWORD, OT::hb_apply_context_t *))((char *)&subtables->array->obj
                                                                                                 + v21))(
                               *(_QWORD *)((char *)subtables->array + v21 - 8),
                               c) )
                    {
                      ++v22;
                      v21 += 16;
                      if ( v22 >= subtables->len )
                        goto LABEL_9;
                    }
                    v26 = 1;
                    goto LABEL_16;
                  }
                }
                else if ( subtables->len )
                {
                  goto LABEL_20;
                }
              }
            }
          }
        }
      }
LABEL_9:
      if ( !buffer->have_output )
        goto LABEL_15;
      if ( buffer->out_info == buffer->info )
      {
        out_len = buffer->out_len;
        if ( out_len == buffer->idx )
          goto LABEL_14;
      }
      if ( hb_buffer_t::make_room_for(buffer, 1u, 1u) )
      {
        v16 = buffer->info;
        v17 = buffer->idx;
        out_info = buffer->out_info;
        v19 = buffer->out_len;
        out_info[v19].var2.u32 = v16[buffer->idx].var2.u32;
        *(_OWORD *)&out_info[v19].codepoint = *(_OWORD *)&v16[v17].codepoint;
        out_len = buffer->out_len;
LABEL_14:
        buffer->out_len = out_len + 1;
LABEL_15:
        ++buffer->idx;
      }
LABEL_16:
      idx = buffer->idx;
      if ( idx >= buffer->len )
        return v26 & 1;
    }
  }
  v26 = 0;
  return v26 & 1;
}


// Address: 0x26e1f50 | Name: _ZNK11hb_ot_map_t5applyI9GSUBProxyEEvRKT_PK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall hb_ot_map_t::apply<GSUBProxy>(
        const hb_ot_map_t *this,
        const GSUBProxy *proxy,
        const hb_ot_shape_plan_t *plan,
        hb_font_t *font,
        hb_buffer_t *buffer)
{
  __int64 v7; // rax
  const OT::VariationStore *v8; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r12
  hb_ot_map_t::stage_map_t *array; // rax
  __int64 v12; // rcx
  unsigned int *v13; // rbp
  unsigned int index; // r15d
  hb_ot_map_t::lookup_map_t *v15; // rax
  OT::GSUBGPOS *v16; // rax
  const GSUBProxy::Lookup *v17; // rsi
  void (__fastcall **v18)(const hb_ot_shape_plan_t *, hb_font_t *, hb_buffer_t *); // r15
  __int64 v21; // [rsp+10h] [rbp-128h]
  hb_ot_map_t::stage_map_t *v22; // [rsp+18h] [rbp-120h]
  unsigned __int64 v23; // [rsp+20h] [rbp-118h]
  OT::hb_apply_context_t c; // [rsp+28h] [rbp-110h] BYREF

  c.table_index = 0;
  c.font = font;
  c.face = font->face;
  c.buffer = buffer;
  c.direction = buffer->props.direction;
  c.lookup_mask = 1;
  c.auto_zwj = 1;
  c.recurse_func = 0;
  *(_QWORD *)&c.nesting_level_left = 6;
  v7 = *((_QWORD *)c.face->shaper_data.ot + 3);
  c.gdef = (const OT::GDEF *)v7;
  c.has_glyph_classes = __ROL2__(*(_WORD *)(v7 + 4), 8) != 0;
  if ( _byteswap_ulong(*(_DWORD *)v7) >= 0x10003 && _byteswap_ulong(*(_DWORD *)(v7 + 14)) )
    v8 = (const OT::VariationStore *)((((unsigned __int64)*(unsigned __int8 *)(v7 + 14) << 24)
                                     | ((unsigned __int64)*(unsigned __int8 *)(v7 + 15) << 16)
                                     | ((unsigned __int64)*(unsigned __int8 *)(v7 + 16) << 8)
                                     | *(unsigned __int8 *)(v7 + 17))
                                    + v7);
  else
    v8 = (const OT::VariationStore *)&stru_2B12BF0;
  c.var_store = v8;
  memset(&c.iter_input, 0, 128);
  c.iter_input.matcher.mask = -1;
  c.iter_input.matcher.syllable = 0;
  c.iter_context.matcher.mask = -1;
  c.iter_context.matcher.syllable = 0;
  *(_QWORD *)&c.lookup_index = 0xFFFFFFFFLL;
  c.recurse_func = OT::SubstLookup::apply_recurse_func;
  if ( this->stages[0].len )
  {
    v9 = 0;
    LODWORD(v10) = 0;
    do
    {
      array = this->stages[0].array;
      v12 = 16 * v9;
      if ( (unsigned int)v10 < array[v9].last_lookup )
      {
        v23 = v9;
        v22 = this->stages[0].array;
        v21 = 16 * v9;
        v13 = (unsigned int *)((char *)&array->last_lookup + v12);
        v10 = (unsigned int)v10;
        do
        {
          index = this->lookups[0].array[v10].index;
          if ( hb_buffer_t::message(buffer, font, "start lookup %d", index) )
          {
            c.lookup_index = index;
            v15 = this->lookups[0].array;
            c.lookup_mask = v15[v10].mask;
            c.auto_zwj = *((_BYTE *)&v15[v10] + 2) & 1;
            v16 = &stru_2B12BF0;
            if ( _byteswap_ushort(*(_WORD *)&proxy->table->lookupList) )
              v16 = (OT::GSUBGPOS *)((char *)&proxy->table->OT::GSUBGPOS
                                   + (((unsigned __int64)proxy->table->lookupList.v.v[0] << 8)
                                    | proxy->table->lookupList.v.v[1]));
            v17 = (const GSUBProxy::Lookup *)&stru_2B12BF0;
            if ( ((v16->version.major.v.v[0] << 8) | (unsigned int)v16->version.major.v.v[1]) > index )
            {
              v17 = (const GSUBProxy::Lookup *)&stru_2B12BF0;
              if ( _byteswap_ushort(*((_WORD *)&v16->version.minor + (unsigned __int16)index)) )
                v17 = (const GSUBProxy::Lookup *)&v16->version.major.v.v[((unsigned __int64)v16->version.minor.v.v[2 * (unsigned __int16)index] << 8)
                                                                       | v16->version.minor.v.v[2
                                                                                              * (unsigned __int16)index
                                                                                              + 1]];
            }
            apply_string<GSUBProxy>(&c, v17, &proxy->accels[(unsigned __int16)index]);
            hb_buffer_t::message(buffer, font, "end lookup %d", index);
          }
          ++v10;
        }
        while ( v10 < *v13 );
        v9 = v23;
        array = v22;
        v12 = v21;
      }
      if ( *(hb_ot_map_t::pause_func_t *)((char *)&array->pause_func + v12) )
      {
        v18 = (hb_ot_map_t::pause_func_t *)((char *)&array->pause_func + v12);
        hb_buffer_t::clear_output(buffer);
        (*v18)(plan, font, buffer);
      }
      ++v9;
    }
    while ( v9 < this->stages[0].len );
  }
}


// Address: 0x26e2230 | Name: _ZNK11hb_ot_map_t5applyI9GPOSProxyEEvRKT_PK18hb_ot_shape_plan_tP9hb_font_tP11hb_buffer_t
void __fastcall hb_ot_map_t::apply<GPOSProxy>(
        const hb_ot_map_t *this,
        const GPOSProxy *proxy,
        const hb_ot_shape_plan_t *plan,
        hb_font_t *font,
        hb_buffer_t *buffer)
{
  hb_buffer_t *v5; // r14
  hb_font_t *v6; // r15
  __int64 v7; // rax
  const hb_ot_map_t *v8; // r13
  const OT::VariationStore *v9; // rax
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rbx
  hb_ot_map_t::stage_map_t *array; // rax
  __int64 v13; // rdx
  unsigned int *v14; // rbp
  unsigned __int64 v15; // rsi
  unsigned int index; // r12d
  hb_ot_map_t::lookup_map_t *v17; // rax
  hb_mask_t mask; // r8d
  bool v19; // al
  OT::GSUBGPOS *v20; // rsi
  OT::GSUBGPOS *v21; // r13
  int v22; // esi
  unsigned int v23; // edx
  bool v24; // cl
  unsigned __int64 v25; // r12
  unsigned int v26; // r14d
  unsigned __int64 v27; // r12
  OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2> > *p_featureList; // r15
  __int64 i; // rbp
  void (__fastcall **v30)(const hb_ot_shape_plan_t *, hb_font_t *, hb_buffer_t *); // r12
  unsigned int v31; // [rsp+Ch] [rbp-28Ch]
  __int64 v34; // [rsp+20h] [rbp-278h]
  hb_ot_map_t::stage_map_t *v35; // [rsp+28h] [rbp-270h]
  unsigned __int64 v36; // [rsp+30h] [rbp-268h]
  hb_ot_layout_lookup_accelerator_t *accel; // [rsp+48h] [rbp-250h]
  hb_buffer_t *v40; // [rsp+50h] [rbp-248h]
  unsigned int *v41; // [rsp+60h] [rbp-238h]
  OT::hb_apply_context_t v42; // [rsp+68h] [rbp-230h] BYREF
  hb_get_subtables_context_t c; // [rsp+148h] [rbp-150h] BYREF
  hb_get_subtables_context_t::array_t s; // [rsp+158h] [rbp-140h] BYREF

  v5 = buffer;
  v6 = font;
  v42.table_index = 1;
  v42.font = font;
  v42.face = font->face;
  v42.buffer = buffer;
  v42.direction = buffer->props.direction;
  v42.lookup_mask = 1;
  v42.auto_zwj = 1;
  v42.recurse_func = 0;
  *(_QWORD *)&v42.nesting_level_left = 6;
  v7 = *((_QWORD *)v42.face->shaper_data.ot + 3);
  v42.gdef = (const OT::GDEF *)v7;
  v42.has_glyph_classes = __ROL2__(*(_WORD *)(v7 + 4), 8) != 0;
  v8 = this;
  if ( _byteswap_ulong(*(_DWORD *)v7) >= 0x10003 && _byteswap_ulong(*(_DWORD *)(v7 + 14)) )
    v9 = (const OT::VariationStore *)((((unsigned __int64)*(unsigned __int8 *)(v7 + 14) << 24)
                                     | ((unsigned __int64)*(unsigned __int8 *)(v7 + 15) << 16)
                                     | ((unsigned __int64)*(unsigned __int8 *)(v7 + 16) << 8)
                                     | *(unsigned __int8 *)(v7 + 17))
                                    + v7);
  else
    v9 = (const OT::VariationStore *)&stru_2B12BF0;
  v42.var_store = v9;
  memset(&v42.iter_input, 0, 128);
  v42.iter_input.matcher.mask = -1;
  v42.iter_input.matcher.syllable = 0;
  v42.iter_context.matcher.mask = -1;
  v42.iter_context.matcher.syllable = 0;
  *(_QWORD *)&v42.lookup_index = 0xFFFFFFFFLL;
  v42.recurse_func = OT::PosLookup::apply_recurse_func;
  if ( this->stages[1].len )
  {
    v10 = 0;
    LODWORD(v11) = 0;
    do
    {
      array = v8->stages[1].array;
      v13 = 16 * v10;
      if ( (unsigned int)v11 < array[v10].last_lookup )
      {
        v36 = v10;
        v35 = v8->stages[1].array;
        v34 = 16 * v10;
        v14 = (unsigned int *)((char *)&array->last_lookup + v13);
        v11 = (unsigned int)v11;
        v41 = (unsigned int *)((char *)&array->last_lookup + v13);
        do
        {
          index = v8->lookups[1].array[v11].index;
          if ( hb_buffer_t::message(v5, v6, "start lookup %d", index) )
          {
            v42.lookup_index = index;
            v17 = v8->lookups[1].array;
            mask = v17[v11].mask;
            v42.lookup_mask = mask;
            v19 = *((_BYTE *)&v17[v11] + 2) & 1;
            v42.auto_zwj = v19;
            v20 = &stru_2B12BF0;
            if ( _byteswap_ushort(*(_WORD *)&proxy->table->lookupList) )
              v20 = (OT::GSUBGPOS *)((char *)&proxy->table->OT::GSUBGPOS
                                   + (((unsigned __int64)proxy->table->lookupList.v.v[0] << 8)
                                    | proxy->table->lookupList.v.v[1]));
            v21 = &stru_2B12BF0;
            if ( ((v20->version.major.v.v[0] << 8) | (unsigned int)v20->version.major.v.v[1]) > index )
            {
              v21 = &stru_2B12BF0;
              if ( _byteswap_ushort(*((_WORD *)&v20->version.minor + (unsigned __int16)index)) )
                v21 = (OT::GSUBGPOS *)((char *)v20
                                     + (((unsigned __int64)v20->version.minor.v.v[2 * (unsigned __int16)index] << 8)
                                      | v20->version.minor.v.v[2 * (unsigned __int16)index + 1]));
            }
            if ( mask && v42.buffer->len )
            {
              accel = (hb_ot_layout_lookup_accelerator_t *)&proxy->accels[(unsigned __int16)index];
              v22 = v21->version.minor.v.v[1];
              v23 = v22 | (v21->version.minor.v.v[0] << 8);
              if ( (v22 & 0x10) != 0 )
              {
                v15 = ((unsigned __int64)v21->scriptList.v.v[0] << 8) | v21->scriptList.v.v[1];
                v23 |= ((v21->featureList.v.v[2 * v15] << 8) | v21->featureList.v.v[2 * v15 + 1]) << 16;
              }
              v40 = v42.buffer;
              v31 = index;
              v42.lookup_props = v23;
              v42.iter_input.c = &v42;
              memset(&v42.iter_input.matcher.match_func, 0, 24);
              v42.iter_input.matcher.lookup_props = v23;
              v42.iter_input.matcher.ignore_zwnj = v42.table_index == 1;
              v24 = 1;
              if ( v42.table_index != 1 )
                v24 = v19;
              v42.iter_input.matcher.ignore_zwj = v24;
              v42.iter_input.matcher.mask = mask;
              v42.iter_context.c = &v42;
              memset(&v42.iter_context.matcher.match_func, 0, 24);
              v42.iter_context.matcher.lookup_props = v23;
              *(_WORD *)&v42.iter_context.matcher.ignore_zwnj = 257;
              v42.iter_context.matcher.mask = -1;
              memset(&s, 0, sizeof(s));
              c.array = &s;
              c.debug_depth = 0;
              v25 = v21->scriptList.v.v[1] | ((unsigned __int64)v21->scriptList.v.v[0] << 8);
              if ( (_DWORD)v25 )
              {
                v26 = (v21->version.major.v.v[0] << 8) | v21->version.major.v.v[1];
                v27 = v25 - 1;
                p_featureList = &v21->featureList;
                for ( i = 0; ; ++i )
                {
                  OT::PosLookupSubTable::dispatch<hb_get_subtables_context_t>(
                    (const OT::PosLookupSubTable *)v11,
                    &c,
                    v26);
                  if ( v27 == i )
                    break;
                  ++p_featureList;
                }
              }
              v40->idx = 0;
              apply_forward(&v42, accel, &s);
              v5 = buffer;
              v6 = font;
              if ( s.array != s.static_array )
                free(s.array);
              index = v31;
            }
            hb_buffer_t::message(v5, v6, "end lookup %d", index);
            v8 = this;
            v14 = v41;
          }
          ++v11;
        }
        while ( v11 < *v14 );
        v10 = v36;
        array = v35;
        v13 = v34;
      }
      if ( *(hb_ot_map_t::pause_func_t *)((char *)&array->pause_func + v13) )
      {
        v30 = (hb_ot_map_t::pause_func_t *)((char *)&array->pause_func + v13);
        hb_buffer_t::clear_output(v5);
        (*v30)(plan, v6, v5);
      }
      ++v10;
    }
    while ( v10 < v8->stages[1].len );
  }
}


// Address: 0x26f8ac0 | Name: j__ZNK2OT16SinglePosFormat15applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::SinglePosFormat1::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT16SinglePosFormat15applyEPNS_18hb_apply_context_tE((const OT::SinglePosFormat1 *)obj, c);
}


// Address: 0x26f8ad0 | Name: j__ZNK2OT16SinglePosFormat25applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::SinglePosFormat2::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT16SinglePosFormat25applyEPNS_18hb_apply_context_tE((const OT::SinglePosFormat2 *)obj, c);
}


// Address: 0x26f8ae0 | Name: j__ZNK2OT14PairPosFormat15applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::PairPosFormat1::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT14PairPosFormat15applyEPNS_18hb_apply_context_tE((const OT::PairPosFormat1 *)obj, c);
}


// Address: 0x26f8af0 | Name: j__ZNK2OT14PairPosFormat25applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::PairPosFormat2::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT14PairPosFormat25applyEPNS_18hb_apply_context_tE((const OT::PairPosFormat2 *)obj, c);
}


// Address: 0x26f8b00 | Name: j__ZNK2OT17CursivePosFormat15applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::CursivePosFormat1::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT17CursivePosFormat15applyEPNS_18hb_apply_context_tE((const OT::CursivePosFormat1 *)obj, c);
}


// Address: 0x26f8b10 | Name: j__ZNK2OT18MarkBasePosFormat15applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::MarkBasePosFormat1::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT18MarkBasePosFormat15applyEPNS_18hb_apply_context_tE((const OT::MarkBasePosFormat1 *)obj, c);
}


// Address: 0x26f8b20 | Name: j__ZNK2OT17MarkLigPosFormat15applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::MarkLigPosFormat1::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT17MarkLigPosFormat15applyEPNS_18hb_apply_context_tE((const OT::MarkLigPosFormat1 *)obj, c);
}


// Address: 0x26f8b30 | Name: j__ZNK2OT18MarkMarkPosFormat15applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::MarkMarkPosFormat1::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT18MarkMarkPosFormat15applyEPNS_18hb_apply_context_tE((const OT::MarkMarkPosFormat1 *)obj, c);
}


// Address: 0x26f8b40 | Name: j__ZNK2OT14ContextFormat15applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::ContextFormat1::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT14ContextFormat15applyEPNS_18hb_apply_context_tE((const OT::ContextFormat1 *)obj, c);
}


// Address: 0x26f8b50 | Name: j__ZNK2OT14ContextFormat25applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::ContextFormat2::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT14ContextFormat25applyEPNS_18hb_apply_context_tE((const OT::ContextFormat2 *)obj, c);
}


// Address: 0x26f8b60 | Name: j__ZNK2OT14ContextFormat35applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::ContextFormat3::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT14ContextFormat35applyEPNS_18hb_apply_context_tE((const OT::ContextFormat3 *)obj, c);
}


// Address: 0x26f8b70 | Name: j__ZNK2OT19ChainContextFormat15applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::ChainContextFormat1::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT19ChainContextFormat15applyEPNS_18hb_apply_context_tE((const OT::ChainContextFormat1 *)obj, c);
}


// Address: 0x26f8b80 | Name: j__ZNK2OT19ChainContextFormat25applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::ChainContextFormat2::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT19ChainContextFormat25applyEPNS_18hb_apply_context_tE((const OT::ChainContextFormat2 *)obj, c);
}


// Address: 0x26f8b90 | Name: j__ZNK2OT19ChainContextFormat35applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::ChainContextFormat3::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT19ChainContextFormat35applyEPNS_18hb_apply_context_tE((const OT::ChainContextFormat3 *)obj, c);
}


// Address: 0x26f9250 | Name: j__ZNK2OT18SingleSubstFormat15applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::SingleSubstFormat1::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT18SingleSubstFormat15applyEPNS_18hb_apply_context_tE((const OT::SingleSubstFormat1 *)obj, c);
}


// Address: 0x26f9260 | Name: j__ZNK2OT18SingleSubstFormat25applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::SingleSubstFormat2::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT18SingleSubstFormat25applyEPNS_18hb_apply_context_tE((const OT::SingleSubstFormat2 *)obj, c);
}


// Address: 0x26f9270 | Name: j__ZNK2OT20MultipleSubstFormat15applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::MultipleSubstFormat1::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT20MultipleSubstFormat15applyEPNS_18hb_apply_context_tE((const OT::MultipleSubstFormat1 *)obj, c);
}


// Address: 0x26f9280 | Name: j__ZNK2OT21AlternateSubstFormat15applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::AlternateSubstFormat1::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT21AlternateSubstFormat15applyEPNS_18hb_apply_context_tE((const OT::AlternateSubstFormat1 *)obj, c);
}


// Address: 0x26f9290 | Name: j__ZNK2OT20LigatureSubstFormat15applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::LigatureSubstFormat1::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT20LigatureSubstFormat15applyEPNS_18hb_apply_context_tE((const OT::LigatureSubstFormat1 *)obj, c);
}


// Address: 0x26f92a0 | Name: j__ZNK2OT30ReverseChainSingleSubstFormat15applyEPNS_18hb_apply_context_tE
// attributes: thunk
bool __fastcall OT::ReverseChainSingleSubstFormat1::apply(const void *obj, OT::hb_apply_context_t *c)
{
  return _ZNK2OT30ReverseChainSingleSubstFormat15applyEPNS_18hb_apply_context_tE(
           (const OT::ReverseChainSingleSubstFormat1 *)obj,
           c);
}


