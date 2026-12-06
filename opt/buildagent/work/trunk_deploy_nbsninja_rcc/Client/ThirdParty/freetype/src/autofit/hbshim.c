// Address: 0x27e0fc0 | Name: af_get_coverage
FT_Error __fastcall af_get_coverage(AF_FaceGlobals globals, AF_StyleClass style_class, FT_UShort *gstyles)
{
  return 0;
}


// Address: 0x27e0fd0 | Name: af_get_char_index
FT_Error __fastcall af_get_char_index(
        AF_StyleMetrics metrics,
        FT_ULong charcode,
        FT_ULong *codepoint,
        FT_Long *y_offset)
{
  if ( !metrics )
    return 6;
  *codepoint = FT_Get_Char_Index(metrics->globals->face, charcode);
  *y_offset = 0;
  return 0;
}


