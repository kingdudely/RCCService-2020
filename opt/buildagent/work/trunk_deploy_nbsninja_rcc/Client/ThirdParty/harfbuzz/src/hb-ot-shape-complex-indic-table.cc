// Address: 0x2704250 | Name: _Z23hb_indic_get_categoriesj
uint16_t __fastcall hb_indic_get_categories(hb_codepoint_t u)
{
  uint16_t result; // ax
  __int64 v2; // rdi
  uint16_t v3; // cx

  switch ( u >> 12 )
  {
    case 0u:
      if ( u - 40 <= 0x17 )
        return indic_table[u - 40];
      if ( u - 176 <= 0x27 )
      {
        v2 = u - 152;
        return indic_table[v2];
      }
      if ( u - 2304 <= 0x4F7 )
      {
        v2 = u - 2240;
        return indic_table[v2];
      }
      if ( u != 160 )
        return 3840;
      return 3851;
    case 1u:
      if ( u - 4096 <= 0x9F )
      {
        v2 = u - 2760;
        return indic_table[v2];
      }
      if ( u - 6016 <= 0x6F )
      {
        v2 = u - 4520;
        return indic_table[v2];
      }
      if ( u - 7376 > 0x2F )
        return 3840;
      v2 = u - 5768;
      return indic_table[v2];
    case 2u:
      if ( u - 8200 <= 0xF )
      {
        v2 = u - 6544;
        return indic_table[v2];
      }
      if ( u - 8304 <= 0x17 )
      {
        v2 = u - 6632;
        return indic_table[v2];
      }
      if ( u != 9676 )
        return 3840;
      return 3851;
    case 0xAu:
      if ( u - 43232 <= 0x17 )
      {
        v2 = u - 41536;
        return indic_table[v2];
      }
      if ( (u & 0xFFFFFFE0) == 0xAA60 )
      {
        v2 = u - 41864;
        return indic_table[v2];
      }
      if ( (u & 0xFFFFFFE0) == 0xA9E0 )
      {
        v2 = u - 41768;
        return indic_table[v2];
      }
      return 3840;
    case 0x11u:
      v3 = 3840;
      if ( u == 70460 )
        v3 = 2051;
      result = 2824;
      if ( u != 70403 )
        return v3;
      return result;
    default:
      return 3840;
  }
}


