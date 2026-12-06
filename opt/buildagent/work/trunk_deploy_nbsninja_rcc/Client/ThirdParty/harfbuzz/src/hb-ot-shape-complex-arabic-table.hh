// Address: 0x26fd4f0 | Name: _ZL16get_joining_typej29hb_unicode_general_category_t
unsigned int __fastcall get_joining_type(hb_codepoint_t u, hb_unicode_general_category_t gen_cat)
{
  hb_codepoint_t v2; // edi
  unsigned int result; // eax
  int v4; // eax
  unsigned __int8 v5; // cf

  switch ( u >> 12 )
  {
    case 0u:
      v2 = u - 1536;
      if ( v2 < 0x2E3 )
        goto LABEL_16;
      goto LABEL_17;
    case 1u:
      if ( u - 6150 > 0xA4 )
        goto LABEL_17;
      v2 = u - 5411;
      goto LABEL_16;
    case 2u:
      if ( u - 8204 > 0x5D )
        goto LABEL_17;
      v2 = u - 7300;
      goto LABEL_16;
    case 0xAu:
      if ( u - 43072 > 0x33 )
        goto LABEL_17;
      v2 = u - 42074;
      goto LABEL_16;
    case 0x10u:
      if ( u - 68288 > 0x2F )
      {
        if ( u - 68480 > 0x2F )
          goto LABEL_17;
        v2 = u - 67382;
      }
      else
      {
        v2 = u - 67238;
      }
LABEL_16:
      result = joining_table[v2];
      if ( result != 8 )
        return result;
LABEL_17:
      v4 = 6146;
      v5 = _bittest(&v4, gen_cat);
      result = 7;
      if ( !v5 )
        return 0;
      return result;
    case 0x1Eu:
      if ( u - 125184 > 0x43 )
        goto LABEL_17;
      v2 = u - 124038;
      goto LABEL_16;
    default:
      goto LABEL_17;
  }
}


