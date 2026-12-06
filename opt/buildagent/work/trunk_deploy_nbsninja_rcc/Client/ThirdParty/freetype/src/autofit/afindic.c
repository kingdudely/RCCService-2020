// Address: 0x27e0dd0 | Name: af_indic_metrics_init
FT_Error __fastcall af_indic_metrics_init(AF_CJKMetrics metrics, FT_Face face)
{
  FT_CharMapRec_ *charmap; // rbx
  FT_Fixed v3; // rbp
  FT_ULong v4; // rbx
  char v5; // r14
  FT_UInt Char_Index; // eax
  FT_Bool v8; // al
  FT_CharMapRec_ *v9; // [rsp+8h] [rbp-40h]
  FT_Fixed padvance[7]; // [rsp+10h] [rbp-38h] BYREF

  charmap = face->charmap;
  metrics->units_per_em = face->units_per_EM;
  if ( FT_Select_Charmap(face, FT_Encoding_::FT_ENCODING_UNICODE) )
  {
    face->charmap = 0;
  }
  else
  {
    v9 = charmap;
    af_cjk_metrics_init_widths(metrics, face);
    v3 = 0;
    v4 = 48;
    v5 = 0;
    do
    {
      Char_Index = FT_Get_Char_Index(metrics->root.globals->face, v4);
      if ( Char_Index && !FT_Get_Advance(face, Char_Index, 2051, padvance) )
      {
        if ( v5 )
        {
          if ( padvance[0] != v3 )
          {
            v8 = 0;
            goto LABEL_12;
          }
        }
        else
        {
          v5 = 1;
          v3 = padvance[0];
        }
      }
      ++v4;
    }
    while ( v4 < 0x3A );
    v8 = 1;
LABEL_12:
    metrics->root.digits_have_same_width = v8;
    charmap = v9;
  }
  FT_Set_Charmap(face, charmap);
  return 0;
}


// Address: 0x27e0ed0 | Name: af_indic_metrics_scale
void __fastcall af_indic_metrics_scale(AF_CJKMetrics metrics, AF_Scaler scaler)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1

  v2 = *(_OWORD *)&scaler->face;
  v3 = *(_OWORD *)&scaler->y_scale;
  *(_OWORD *)&metrics->root.scaler.y_delta = *(_OWORD *)&scaler->y_delta;
  *(_OWORD *)&metrics->root.scaler.y_scale = v3;
  *(_OWORD *)&metrics->root.scaler.face = v2;
  af_cjk_metrics_scale_dim(metrics, scaler, AF_Dimension_::AF_DIMENSION_HORZ);
  af_cjk_metrics_scale_dim(metrics, scaler, AF_Dimension_::AF_DIMENSION_VERT);
}


// Address: 0x27e0f10 | Name: af_indic_get_standard_widths
void __fastcall af_indic_get_standard_widths(AF_CJKMetrics metrics, FT_Pos *stdHW, FT_Pos *stdVW)
{
  if ( stdHW )
    *stdHW = metrics->axis[1].standard_width;
  if ( stdVW )
    *stdVW = metrics->axis[0].standard_width;
}


// Address: 0x27e0fb0 | Name: af_indic_hints_apply
// Alternative name is 'j_af_cjk_hints_apply'
// attributes: thunk
FT_Error __fastcall af_indic_hints_apply(
        FT_UInt glyph_index,
        AF_GlyphHints hints,
        FT_Outline *outline,
        AF_CJKMetrics metrics)
{
  return af_cjk_hints_apply(glyph_index, hints, outline, metrics);
}


