// Address: 0x27e1010 | Name: af_autofitter_load_glyph
FT_Error __fastcall af_autofitter_load_glyph(
        AF_Module module,
        FT_GlyphSlot slot,
        FT_Size size,
        FT_UInt glyph_index,
        FT_Int32 load_flags)
{
  FT_MemoryRec_ *memory; // rbx
  __int64 v8; // rdx
  __m128i v9; // xmm1
  FT_Face face; // rbp
  const __m128i *v11; // rax
  __m128i v12; // xmm0
  AF_FaceGlobals data; // r14
  __int64 v14; // rbp
  AF_StyleMetrics v15; // rbx
  AF_WritingSystemClass v16; // rbp
  void (__fastcall *style_metrics_scale)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  FT_Error xx; // r15d
  FT_MemoryRec_ *v19; // r13
  AF_StyleMetricsRec_ *v20; // rax
  __int64 (__fastcall *style_metrics_init)(AF_StyleMetrics, FT_Face, double, double); // rax
  FT_MemoryRec_ *v22; // r15
  AF_WritingSystemClass v23; // r13
  void (__fastcall *style_metrics_done)(AF_StyleMetrics); // rax
  __m128i v25; // xmm1
  __int64 (__fastcall *style_hints_init)(AF_GlyphHints, AF_StyleMetrics); // rax
  FT_Face v27; // r14
  AF_FaceGlobals globals; // rbp
  FT_GlyphSlot glyph; // rbx
  _QWORD *p_loader; // r13
  const FT_Outline_0 *v31; // r12
  int *v32; // r15
  FT_UInt v33; // r13d
  FT_Long v34; // r13
  FT_Long v35; // rax
  AF_WritingSystem_GetStdWidthsFunc style_metrics_getstdw; // rcx
  __int64 v37; // rax
  int v38; // eax
  FT_Pos v39; // rdx
  FT_Face v40; // rbx
  __int64 v41; // r14
  int v42; // eax
  int *v43; // r14
  const FT_Outline_0 *v44; // rbx
  AF_WritingSystemClass v45; // r12
  AF_GlyphHints v46; // rsi
  AF_WritingSystem_ApplyHintsFunc style_hints_apply; // rax
  __m128i v48; // xmm2
  __m128i v49; // xmm0
  __int64 num_edges; // rax
  AF_Edge edges; // rcx
  AF_EdgeRec_ *v52; // rax
  FT_Pos v53; // rdi
  __int64 opos; // rbp
  FT_Pos pos; // r8
  FT_Pos v56; // r9
  FT_Pos x; // rax
  FT_Pos v58; // rcx
  FT_Pos v59; // rdx
  FT_Pos v60; // rsi
  int v61; // ecx
  __int128 v62; // rax
  __int64 v63; // rcx
  const FT_Outline_0 *p_style_metrics_scale; // r12
  __m128i si128; // xmm0
  __m128i v66; // xmm1
  __m128i v67; // xmm2
  FT_Pos v68; // rax
  __int64 v69; // rcx
  FT_UShort stem_darkening_for_ppem; // [rsp+Ah] [rbp-34EEh]
  FT_UInt v72; // [rsp+Ch] [rbp-34ECh]
  AF_StyleClass v73; // [rsp+10h] [rbp-34E8h]
  AF_Module v74; // [rsp+10h] [rbp-34E8h]
  FT_UShort x_ppem; // [rsp+10h] [rbp-34E8h]
  FT_Pos v76; // [rsp+18h] [rbp-34E0h] BYREF
  FT_Matrix p_error; // [rsp+20h] [rbp-34D8h] BYREF
  __m128i standard_width; // [rsp+40h] [rbp-34B8h] BYREF
  AF_WritingSystemClass v79; // [rsp+58h] [rbp-34A0h]
  AF_LoaderRec_ aglobals; // [rsp+60h] [rbp-3498h] BYREF
  FT_Long b_; // [rsp+E0h] [rbp-3418h]
  AF_GlyphHints hints; // [rsp+E8h] [rbp-3410h]
  const __m128i *v83; // [rsp+F0h] [rbp-3408h]
  AF_StyleMetrics metrics; // [rsp+F8h] [rbp-3400h]
  _BYTE v85[24]; // [rsp+100h] [rbp-33F8h] BYREF
  __int128 v86; // [rsp+118h] [rbp-33E0h] BYREF
  unsigned int v87; // [rsp+128h] [rbp-33D0h]
  int v88; // [rsp+12Ch] [rbp-33CCh]
  AF_GlyphHintsRec_ s; // [rsp+130h] [rbp-33C8h] BYREF

  memory = module->root.library->memory;
  memset(&s.x_scale, 0, 0x1550u);
  s.memory = memory;
  v9 = 0;
  memset(&aglobals.transformed, 0, 88);
  *(_OWORD *)&aglobals.face = 0;
  *(_OWORD *)&aglobals.hints = (unsigned __int64)&s;
  face = slot->face;
  v11 = (const __m128i *)face->size;
  if ( !v11 )
  {
    xx = 36;
    goto LABEL_73;
  }
  *(_QWORD *)v85 = slot->face;
  v12 = _mm_loadu_si128(v11 + 2);
  *(__m128i *)&v85[8] = v12;
  v86 = 0;
  v87 = HIWORD(load_flags) & 0xF;
  v88 = 0;
  aglobals.face = face;
  data = (AF_FaceGlobals)face->autohint.data;
  aglobals.globals = data;
  if ( !data )
  {
    v9 = 0;
    xx = af_face_globals_new(face, &aglobals.globals, module);
    if ( xx )
      goto LABEL_73;
    data = aglobals.globals;
    face->autohint.data = aglobals.globals;
    face->autohint.finalizer = (FT_Generic_Finalizer)af_face_globals_free;
  }
  LODWORD(p_error.xx) = 0;
  if ( data->glyph_count <= (unsigned __int64)glyph_index )
  {
    LODWORD(p_error.xx) = 6;
    xx = 6;
    goto LABEL_73;
  }
  v14 = data->glyph_styles[glyph_index] & 0x3FFF;
  v15 = data->metrics[v14];
  v72 = glyph_index;
  if ( v15 )
  {
LABEL_5:
    v16 = af_writing_system_classes[v15->style_class->writing_system];
    aglobals.metrics = v15;
    style_metrics_scale = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v16->style_metrics_scale;
    if ( style_metrics_scale )
    {
      style_metrics_scale(v15, v85, v8, af_writing_system_classes);
    }
    else
    {
      v12 = _mm_loadu_si128((const __m128i *)v85);
      v25 = _mm_loadu_si128((const __m128i *)&v85[16]);
      *(__m128i *)&v15->scaler.y_delta = _mm_loadu_si128((const __m128i *)((char *)&v86 + 8));
      *(__m128i *)&v15->scaler.y_scale = v25;
      *(__m128i *)&v15->scaler.face = v12;
    }
    style_hints_init = (__int64 (__fastcall *)(AF_GlyphHints, AF_StyleMetrics))v16->style_hints_init;
    if ( style_hints_init )
    {
      v9 = 0;
      xx = style_hints_init(aglobals.hints, v15);
      if ( xx )
        goto LABEL_73;
    }
    v27 = aglobals.face;
    globals = aglobals.globals;
    v74 = aglobals.globals->module;
    metrics = aglobals.metrics;
    hints = aglobals.hints;
    glyph = aglobals.face->glyph;
    p_loader = &glyph->internal->loader;
    v79 = (AF_WritingSystemClass)*p_loader;
    v9 = 0;
    xx = FT_Load_Glyph(aglobals.face, v72, load_flags & 0xFFFFD7FA | 0x2801);
    if ( xx )
      goto LABEL_73;
    v83 = (const __m128i *)p_loader;
    v31 = (const FT_Outline_0 *)glyph;
    v32 = (int *)metrics;
    v33 = v72;
    if ( v74->no_stem_darkening )
    {
LABEL_36:
      aglobals.transformed = v83->m128i_u8[12];
      v43 = v32;
      v44 = v31;
      v45 = v79;
      if ( aglobals.transformed )
      {
        v12 = _mm_loadu_si128(v83 + 1);
        v9 = _mm_loadu_si128(v83 + 2);
        *(__m128i *)&aglobals.trans_matrix.yx = v9;
        *(__m128i *)&aglobals.trans_matrix.xx = v12;
        aglobals.trans_delta = (FT_Vector)_mm_loadu_si128(v83 + 3);
        *(__m128i *)&p_error.xx = v12;
        *(__m128i *)&p_error.yx = v9;
        if ( !FT_Matrix_Invert(&p_error) )
          FT_Vector_Transform(&aglobals.trans_delta, &p_error);
      }
      xx = 7;
      if ( LODWORD(v44[3].contours) != 1869968492 )
        goto LABEL_62;
      if ( aglobals.transformed )
        FT_Outline_Translate(v44 + 5, aglobals.trans_delta.x, aglobals.trans_delta.y);
      v46 = hints;
      aglobals.pp1.x = hints->x_delta;
      aglobals.pp1.y = hints->y_delta;
      aglobals.pp2.x = aglobals.pp1.x
                     + (int)((unsigned __int64)(*(int *)&v44[2].n_contours * (__int64)SLODWORD(hints->x_scale)
                                              + ((*(int *)&v44[2].n_contours * (__int64)SLODWORD(hints->x_scale)) >> 63)
                                              + 0x8000) >> 16);
      aglobals.pp2.y = aglobals.pp1.y;
      xx = 0;
      if ( !v44[5].n_points )
        goto LABEL_62;
      style_hints_apply = af_writing_system_classes[*(unsigned int *)(*(_QWORD *)v43 + 4LL)]->style_hints_apply;
      if ( style_hints_apply )
      {
        ((void (__fastcall *)(_QWORD, AF_GlyphHints, AF_WritingSystem_ScaleMetricsFunc *, int *, double, double))style_hints_apply)(
          v33,
          hints,
          &v45->style_metrics_scale,
          v43,
          *(double *)v12.m128i_i64,
          *(double *)v9.m128i_i64);
        v46 = hints;
      }
      if ( v87 == 1 )
      {
        v48 = _mm_unpacklo_epi64(
                _mm_loadl_epi64((const __m128i *)&aglobals.pp1),
                _mm_loadl_epi64((const __m128i *)&aglobals.pp2));
        v49 = _mm_and_si128(
                _mm_add_epi64(
                  _mm_add_epi64(_mm_loadu_si128((const __m128i *)&v46->xmin_delta), v48),
                  (__m128i)xmmword_3EADD0),
                (__m128i)xmmword_3E5E50);
        aglobals.pp1.x = v49.m128i_i64[0];
        aglobals.pp2.x = _mm_shuffle_epi32(v49, 78).m128i_u64[0];
        *(__m128i *)&v44[6].flags = _mm_sub_epi64(v49, v48);
LABEL_62:
        v61 = LODWORD(v44[2].tags) - v44[1].flags;
        v62 = v43[4] * (__int64)(LODWORD(v44[2].points) - LODWORD(v44[1].contours));
        standard_width.m128i_i64[0] = (int)((unsigned __int64)(*((_QWORD *)&v62 + 1) + v62 + 0x8000) >> 16);
        v63 = v43[6] * (__int64)v61;
        standard_width.m128i_i64[1] = (int)((unsigned __int64)(v63 + (v63 >> 63) + 0x8000) >> 16);
        p_style_metrics_scale = (const FT_Outline_0 *)&v45->style_metrics_scale;
        if ( aglobals.transformed )
        {
          FT_Outline_Transform(p_style_metrics_scale, &aglobals.trans_matrix);
          FT_Vector_Transform((FT_Vector *)&standard_width, &aglobals.trans_matrix);
        }
        if ( aglobals.pp1.x )
          FT_Outline_Translate(p_style_metrics_scale, -aglobals.pp1.x, 0);
        FT_Outline_Get_CBox(p_style_metrics_scale, (FT_BBox *)&p_error);
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E5E50);
        v66 = _mm_and_si128(_mm_load_si128((const __m128i *)&p_error), si128);
        *(__m128i *)&p_error.xx = v66;
        v67 = _mm_and_si128(_mm_add_epi64(_mm_load_si128((const __m128i *)&p_error.yx), (__m128i)xmmword_3E53D0), si128);
        *(__m128i *)&p_error.yx = v67;
        *(__m128i *)&v44[1].points = _mm_sub_epi64(v67, v66);
        v67.m128i_i64[0] = v66.m128i_i64[0];
        *(__m128i *)&v44[1].contours = v67;
        *(__m128i *)&v44[2].points = _mm_and_si128(_mm_add_epi64(v67, standard_width), si128);
        if ( v87 != 1 && (v44->points[1].x & 4) != 0 )
        {
          v68 = (int)((unsigned __int64)(*(int *)&v44[2].n_contours * (__int64)v43[4]
                                       + ((*(int *)&v44[2].n_contours * (__int64)v43[4]) >> 63)
                                       + 0x8000) >> 16);
          *(_QWORD *)&v44[2].n_contours = (int)v68;
          *(_OWORD *)&v44[6].flags = 0;
          v9 = 0;
        }
        else
        {
          v9 = 0;
          if ( *(_QWORD *)&v44[2].n_contours )
          {
            v68 = aglobals.pp2.x - aglobals.pp1.x;
            *(_QWORD *)&v44[2].n_contours = aglobals.pp2.x - aglobals.pp1.x;
          }
          else
          {
            v68 = 0;
          }
        }
        v69 = (int)((unsigned __int64)(SLODWORD(v44[2].contours) * (__int64)v43[6]
                                     + ((SLODWORD(v44[2].contours) * (__int64)v43[6]) >> 63)
                                     + 0x8000) >> 16);
        *(_QWORD *)&v44[2].n_contours = (v68 + 32) & 0xFFFFFFFFFFFFFFC0LL;
        v44[2].contours = (short *)((v69 + 32) & 0xFFFFFFFFFFFFFFC0LL);
        LODWORD(v44[3].contours) = 1869968492;
        goto LABEL_73;
      }
      num_edges = v46->axis[0].num_edges;
      if ( num_edges < 2 || (v46->scaler_flags & 4) != 0 )
      {
        x = aglobals.pp1.x;
        v58 = aglobals.pp2.x;
        v59 = (aglobals.pp1.x + 32) & 0xFFFFFFFFFFFFFFC0LL;
        aglobals.pp1.x = v59;
        v60 = (aglobals.pp2.x + 32) & 0xFFFFFFFFFFFFFFC0LL;
      }
      else
      {
        edges = v46->axis[0].edges;
        v52 = &edges[num_edges];
        v53 = aglobals.pp2.x - v52[-1].opos;
        opos = edges->opos;
        pos = edges->pos;
        v56 = v52[-1].pos;
        x = pos - opos - 8;
        if ( opos >= 24 )
          x = pos - opos;
        v58 = v56 + v53 + 8;
        if ( v53 >= 24 )
          v58 = v56 + v53;
        v59 = (x + 32) & 0xFFFFFFFFFFFFFFC0LL;
        aglobals.pp1.x = v59;
        v60 = (v58 + 32) & 0xFFFFFFFFFFFFFFC0LL;
        aglobals.pp2.x = v60;
        if ( opos > 0 && v59 >= pos )
        {
          v59 -= 64LL;
          aglobals.pp1.x = v59;
        }
        if ( v53 <= 0 || v60 > v56 )
          goto LABEL_61;
        v60 += 64LL;
      }
      aglobals.pp2.x = v60;
LABEL_61:
      *(_QWORD *)&v44[6].flags = v59 - x;
      *(_QWORD *)&v44[7].n_contours = v60 - v58;
      goto LABEL_62;
    }
    standard_width.m128i_i64[0] = 0;
    v76 = 0;
    x_ppem = v27->size->metrics.x_ppem;
    stem_darkening_for_ppem = globals->stem_darkening_for_ppem;
    v34 = (unsigned __int64)v27->units_per_EM << 16;
    v35 = FT_DivFix(65536000, v34);
    *(_OWORD *)&p_error.yx = xmmword_4E67D0;
    v12 = _mm_loadu_si128((const __m128i *)&xmmword_4E67C0);
    *(__m128i *)&p_error.xx = v12;
    if ( !v27->units_per_EM
      || (style_metrics_getstdw = af_writing_system_classes[*(unsigned int *)(*(_QWORD *)v32 + 4LL)]->style_metrics_getstdw) == 0 )
    {
LABEL_35:
      v33 = v72;
      goto LABEL_36;
    }
    b_ = v35;
    ((void (__fastcall *)(int *, FT_Pos *, __m128i *, double, double))style_metrics_getstdw)(
      v32,
      &v76,
      &standard_width,
      *(double *)v12.m128i_i64,
      0.0);
    if ( x_ppem == stem_darkening_for_ppem
      && (standard_width.m128i_i64[0] <= 0 || standard_width.m128i_i64[0] == globals->standard_vertical_width)
      || (v37 = SLODWORD(v27->size->metrics.x_scale)
              * (__int64)(af_loader_compute_darkening(&aglobals, v27, standard_width.m128i_i64[0]) << 16),
          v38 = FT_DivFix((int)((unsigned __int64)((v37 >> 63) + v37 + 0x8000) >> 16), b_),
          globals->standard_vertical_width = standard_width.m128i_i64[0],
          globals->stem_darkening_for_ppem = v27->size->metrics.x_ppem,
          globals->darken_x = (__int16)((unsigned int)(v38 + 0x8000) >> 16),
          x_ppem == stem_darkening_for_ppem) )
    {
      v39 = v76;
      if ( v76 <= 0 || v76 == globals->standard_horizontal_width )
        goto LABEL_34;
    }
    else
    {
      v39 = v76;
    }
    v40 = v27;
    v41 = (unsigned int)(af_loader_compute_darkening(&aglobals, v27, v39) << 16);
    v42 = FT_DivFix(
            (int)((unsigned __int64)(SLODWORD(v40->size->metrics.y_scale) * (__int64)(int)v41
                                   + ((SLODWORD(v40->size->metrics.y_scale) * (__int64)(int)v41) >> 63)
                                   + 0x8000) >> 16),
            b_);
    globals->standard_horizontal_width = v76;
    globals->stem_darkening_for_ppem = v40->size->metrics.x_ppem;
    globals->darken_y = (__int16)((unsigned int)(v42 + 0x8000) >> 16);
    globals->scale_down_factor = FT_DivFix(v34 - 0x80000 - v41, v34);
LABEL_34:
    FT_Outline_EmboldenXY((FT_Outline_0 *)&v31[5], globals->darken_x, globals->darken_y);
    p_error.yy = globals->scale_down_factor;
    FT_Outline_Transform(v31 + 5, &p_error);
    goto LABEL_35;
  }
  v73 = af_style_classes[v14];
  v19 = data->face->memory;
  v79 = af_writing_system_classes[v73->writing_system];
  v20 = (AF_StyleMetricsRec_ *)ft_mem_alloc(v19, v79->style_metrics_size, (FT_Error *)&p_error);
  v9 = 0;
  xx = p_error.xx;
  if ( LODWORD(p_error.xx) )
    goto LABEL_73;
  v15 = v20;
  v20->style_class = v73;
  v20->globals = data;
  style_metrics_init = (__int64 (__fastcall *)(AF_StyleMetrics, FT_Face, double, double))v79->style_metrics_init;
  if ( !style_metrics_init
    || (v22 = v19,
        v23 = v79,
        (LODWORD(p_error.xx) = style_metrics_init(v15, data->face, *(double *)v12.m128i_i64, 0.0)) == 0) )
  {
    data->metrics[v14] = v15;
    goto LABEL_5;
  }
  style_metrics_done = v23->style_metrics_done;
  if ( style_metrics_done )
    style_metrics_done(v15);
  ft_mem_free(v22, v15);
  xx = p_error.xx;
  v9 = 0;
  if ( !LODWORD(p_error.xx) )
  {
    v15 = 0;
    goto LABEL_5;
  }
LABEL_73:
  *(__m128i *)&aglobals.face = v9;
  aglobals.hints = 0;
  af_glyph_hints_done(&s);
  return xx;
}


// Address: 0x27e1a50 | Name: af_autofitter_init
FT_Error __fastcall af_autofitter_init(FT_Module ft_module)
{
  ft_module[1].clazz = (FT_Module_Class *)0x600000033LL;
  LOWORD(ft_module[1].library) = 256;
  *(_OWORD *)((char *)&ft_module[1].library + 4) = xmmword_3EA010;
  *(_OWORD *)((char *)&ft_module[2].clazz + 4) = xmmword_3E6D90;
  return 0;
}


// Address: 0x27e1a80 | Name: af_autofitter_done
void __fastcall af_autofitter_done(FT_Module ft_module)
{
  ;
}


// Address: 0x27e1a90 | Name: af_get_interface
FT_Module_Interface __fastcall af_get_interface(FT_Module module, const char *module_interface)
{
  return ft_service_list_lookup(af_services, module_interface);
}


// Address: 0x27e6490 | Name: af_property_set
FT_Error __fastcall af_property_set(FT_Module ft_module, const char *property_name, const void *value)
{
  int v5; // ecx
  FT_Error result; // eax
  int v7; // ecx
  const AF_StyleClassRec *v8; // rsi
  __int64 v9; // rax
  AF_StyleClass v10; // rsi
  FT_FaceRec_ *v11; // rbx
  AF_FaceGlobals data; // rax
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  int v15; // esi
  int v16; // edi
  int v17; // edx
  int v18; // r8d
  int v19; // r9d
  int v20; // esi
  int v21; // edx
  int v22; // ebx
  int v23; // ecx
  int v24; // esi
  AF_FaceGlobals aglobals; // [rsp+8h] [rbp-20h] BYREF

  if ( !strcmp(property_name, "fallback-script") )
  {
    v7 = *(_DWORD *)value;
    v8 = &af_arab_dflt_style_class;
    v9 = 0;
    while ( v8->script != v7 || v8->coverage != AF_Coverage_::AF_COVERAGE_DEFAULT )
    {
      v10 = af_style_classes[v9 + 1];
      if ( v10->script == v7 && v10->coverage == AF_Coverage_::AF_COVERAGE_DEFAULT )
      {
        LODWORD(v9) = v9 + 1;
        break;
      }
      v8 = af_style_classes[v9 + 2];
      v9 += 2;
      if ( v9 == 52 )
        return 6;
    }
    LODWORD(ft_module[1].clazz) = v9;
    return 0;
  }
  if ( !strcmp(property_name, "default-script") )
  {
    HIDWORD(ft_module[1].clazz) = *(_DWORD *)value;
    return 0;
  }
  if ( !strcmp(property_name, "increase-x-height") )
  {
    v11 = *(FT_FaceRec_ **)value;
    if ( !*(_QWORD *)value )
      return 35;
    data = (AF_FaceGlobals)v11->autohint.data;
    aglobals = data;
    if ( !data )
    {
      result = af_face_globals_new(v11, &aglobals, (AF_Module)ft_module);
      if ( result )
        return result;
      data = aglobals;
      v11->autohint.data = aglobals;
      v11->autohint.finalizer = (FT_Generic_Finalizer)af_face_globals_free;
    }
    data->increase_x_height = *((_DWORD *)value + 2);
    return 0;
  }
  if ( !strcmp(property_name, "warping") )
  {
    LOBYTE(ft_module[1].library) = *(_BYTE *)value;
    return 0;
  }
  if ( strcmp(property_name, "darkening-parameters") )
  {
    v5 = strcmp(property_name, "no-stem-darkening");
    result = 12;
    if ( v5 )
      return result;
    BYTE1(ft_module[1].library) = *(_BYTE *)value;
    return 0;
  }
  v13 = _mm_loadu_si128((const __m128i *)value);
  v14 = _mm_loadu_si128((const __m128i *)value + 1);
  v15 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v13, 78));
  v16 = _mm_cvtsi128_si32(v14);
  result = 6;
  if ( v15 <= v16 )
  {
    v17 = _mm_cvtsi128_si32(v13);
    if ( v17 <= v15 )
    {
      v18 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v13, 229));
      v19 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v13, 231));
      v20 = v18 | v17 | v19 | v15;
      v21 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v14, 229));
      v22 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v14, 78));
      v23 = v20 | v22 | v21 | v16;
      v24 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v14, 231));
      if ( (v24 | v23) >= 0 && v24 <= 500 && v21 <= 500 && v19 <= 500 && v18 <= 500 && v16 <= v22 )
      {
        *(__m128i *)((char *)&ft_module[1].library + 4) = v13;
        *(__m128i *)((char *)&ft_module[2].clazz + 4) = v14;
        return 0;
      }
    }
  }
  return result;
}


// Address: 0x27e66e0 | Name: af_property_get
FT_Error __fastcall af_property_get(FT_Module ft_module, const char *property_name, void *value)
{
  AF_FaceGlobalsRec_ *v3; // rax
  __int64 clazz_low; // rbp
  int clazz_high; // r13d
  char library; // r12
  int v8; // ecx
  FT_Error result; // eax
  FT_FaceRec_ *v10; // rbx
  AF_FaceGlobals data; // rax
  FT_FaceRec_ *v12; // rbx
  AF_FaceGlobals v13; // rax
  AF_FaceGlobals v14[7]; // [rsp+0h] [rbp-38h] BYREF

  v14[0] = v3;
  clazz_low = LODWORD(ft_module[1].clazz);
  clazz_high = HIDWORD(ft_module[1].clazz);
  library = (char)ft_module[1].library;
  if ( !strcmp(property_name, "glyph-to-script-map") )
  {
    v10 = *(FT_FaceRec_ **)value;
    if ( *(_QWORD *)value )
    {
      data = (AF_FaceGlobals)v10->autohint.data;
      v14[0] = data;
      if ( !data )
      {
        result = af_face_globals_new(v10, v14, (AF_Module)ft_module);
        if ( result )
          return result;
        data = v14[0];
        v10->autohint.data = v14[0];
        v10->autohint.finalizer = (FT_Generic_Finalizer)af_face_globals_free;
      }
      *((_QWORD *)value + 1) = data->glyph_styles;
      return 0;
    }
    return 35;
  }
  if ( !strcmp(property_name, "fallback-script") )
  {
    *(_DWORD *)value = af_style_classes[clazz_low]->script;
    return 0;
  }
  if ( !strcmp(property_name, "default-script") )
  {
    *(_DWORD *)value = clazz_high;
    return 0;
  }
  if ( strcmp(property_name, "increase-x-height") )
  {
    if ( !strcmp(property_name, "warping") )
    {
      *(_BYTE *)value = library;
    }
    else if ( !strcmp(property_name, "darkening-parameters") )
    {
      *(_DWORD *)value = HIDWORD(ft_module[1].library);
      *(_QWORD *)((char *)value + 4) = ft_module[1].memory;
      *((_DWORD *)value + 3) = ft_module[2].clazz;
      *((_DWORD *)value + 4) = HIDWORD(ft_module[2].clazz);
      *(_QWORD *)((char *)value + 20) = ft_module[2].library;
      *((_DWORD *)value + 7) = ft_module[2].memory;
    }
    else
    {
      v8 = strcmp(property_name, "no-stem-darkening");
      result = 12;
      if ( v8 )
        return result;
      *(_BYTE *)value = BYTE1(ft_module[1].library);
    }
    return 0;
  }
  v12 = *(FT_FaceRec_ **)value;
  if ( !*(_QWORD *)value )
    return 35;
  v13 = (AF_FaceGlobals)v12->autohint.data;
  v14[0] = v13;
  if ( v13 )
  {
LABEL_16:
    *((_DWORD *)value + 2) = v13->increase_x_height;
    return 0;
  }
  result = af_face_globals_new(v12, v14, (AF_Module)ft_module);
  if ( !result )
  {
    v13 = v14[0];
    v12->autohint.data = v14[0];
    v12->autohint.finalizer = (FT_Generic_Finalizer)af_face_globals_free;
    goto LABEL_16;
  }
  return result;
}


