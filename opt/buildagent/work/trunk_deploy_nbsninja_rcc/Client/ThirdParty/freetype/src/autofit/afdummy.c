// Address: 0x27ddf00 | Name: af_dummy_hints_apply
FT_Error __fastcall af_dummy_hints_apply(FT_UInt glyph_index, AF_GlyphHints hints, FT_Outline *outline)
{
  FT_Error result; // eax
  __int64 num_points; // rdx
  AF_Point points; // rcx
  AF_PointRec_ *v7; // rdx
  FT_Vector *v8; // rsi
  char *tags; // rdi
  char v10; // bl

  result = af_glyph_hints_reload(hints, outline);
  if ( !result )
  {
    num_points = hints->num_points;
    if ( num_points > 0 )
    {
      points = hints->points;
      v7 = &points[num_points];
      v8 = outline->points;
      tags = outline->tags;
      do
      {
        *v8 = *(FT_Vector *)&points->x;
        if ( (points->flags & 1) != 0 )
          v10 = 0;
        else
          v10 = 2 - ((points->flags & 2) == 0);
        *tags = v10;
        ++points;
        ++v8;
        ++tags;
      }
      while ( points < v7 );
    }
  }
  return result;
}


