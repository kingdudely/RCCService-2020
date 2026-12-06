// Address: 0x26fa0d0 | Name: _ZL23compare_combining_classPK15hb_glyph_info_tS1_
int __fastcall compare_combining_class(const hb_glyph_info_t *pa, const hb_glyph_info_t *pb)
{
  unsigned int v2; // eax
  unsigned int v3; // ecx
  int v4; // edi
  unsigned int v5; // eax
  unsigned int v6; // esi
  int result; // eax

  v2 = pa->var2.u16[0];
  v3 = v2 >> 8;
  v4 = 7168;
  if ( !_bittest(&v4, v2) )
    v3 = 0;
  v5 = pb->var2.u16[0];
  v6 = v5 >> 8;
  if ( !_bittest(&v4, v5) )
    v6 = 0;
  result = -1;
  if ( v3 >= v6 )
    return v3 != v6;
  return result;
}


