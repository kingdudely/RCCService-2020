// Address: 0x2707890 | Name: _Z21hb_use_get_categoriesj
uint8_t __fastcall hb_use_get_categories(hb_codepoint_t u)
{
  __int64 v2; // rdi

  switch ( u >> 12 )
  {
    case 0u:
      if ( u - 40 <= 0x17 )
        return use_table[u - 40];
      if ( u - 160 <= 0x37 )
      {
        v2 = u - 136;
        return use_table[v2];
      }
      if ( u - 2304 <= 0x4F7 )
      {
        v2 = u - 2224;
        return use_table[v2];
      }
      if ( u != 847 )
        return 0;
      return 6;
    case 1u:
      if ( u - 4096 <= 0x9F )
      {
        v2 = u - 2744;
        return use_table[v2];
      }
      if ( u - 5888 <= 0xEF )
      {
        v2 = u - 4376;
        return use_table[v2];
      }
      if ( u - 6400 <= 0x19F )
      {
        v2 = u - 4648;
        return use_table[v2];
      }
      if ( u - 6912 <= 0x14F )
      {
        v2 = u - 4744;
        return use_table[v2];
      }
      if ( u - 7376 <= 0x2F )
      {
        v2 = u - 4872;
        return use_table[v2];
      }
      if ( (u & 0xFFFFFFF8) != 0x1DF8 )
        return 0;
      v2 = u - 5120;
      return use_table[v2];
    case 2u:
      if ( u - 8200 <= 0xF )
      {
        v2 = u - 5640;
        return use_table[v2];
      }
      if ( u - 8288 <= 0x27 )
      {
        v2 = u - 5712;
        return use_table[v2];
      }
      if ( u != 9676 )
        return 0;
      return 5;
    case 0xAu:
      if ( u - 43008 <= 0x2F7 )
      {
        v2 = u - 40392;
        return use_table[v2];
      }
      if ( (u & 0xFFFFFFC0) != 0xABC0 )
        return 0;
      v2 = u - 40592;
      return use_table[v2];
    case 0xFu:
      if ( (u & 0xFFFFFFF0) != 0xFE00 )
        return 0;
      v2 = u - 61584;
      return use_table[v2];
    case 0x10u:
      if ( u - 68096 > 0x47 )
        return 0;
      v2 = u - 64640;
      return use_table[v2];
    case 0x11u:
      if ( u - 69632 <= 0xBF )
      {
        v2 = u - 66104;
        return use_table[v2];
      }
      if ( u - 69888 <= 0x13F )
      {
        v2 = u - 66168;
        return use_table[v2];
      }
      if ( u - 70272 <= 0xF7 )
      {
        v2 = u - 66232;
        return use_table[v2];
      }
      if ( u - 70656 <= 0xDF )
      {
        v2 = u - 66368;
        return use_table[v2];
      }
      if ( u - 71040 <= 0x1BF )
      {
        v2 = u - 66528;
        return use_table[v2];
      }
      if ( u - 72704 <= 0xB7 )
      {
        v2 = u - 67744;
        return use_table[v2];
      }
      if ( u == 69759 )
        return 13;
      else
        return 0;
    default:
      return 0;
  }
}


