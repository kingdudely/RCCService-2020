// Address: 0x26fff90 | Name: _ZL14compose_hebrewPK31hb_ot_shape_normalize_context_tjjPj
bool __fastcall compose_hebrew(
        const hb_ot_shape_normalize_context_t *c,
        hb_codepoint_t a,
        hb_codepoint_t b,
        hb_codepoint_t *ab)
{
  hb_unicode_funcs_t *unicode; // rdi
  hb_bool_t v8; // ecx
  _BOOL8 v9; // rax

  unicode = c->unicode;
  *ab = 0;
  if ( !a || !b || (v8 = unicode->func.compose(unicode, a, b, ab, unicode->user_data.compose), LOBYTE(v9) = 1, !v8) )
  {
    if ( (*((_BYTE *)c->plan + 1092) & 4) != 0 )
    {
LABEL_30:
      LOBYTE(v9) = 0;
    }
    else
    {
      LOBYTE(v9) = 0;
      switch ( b )
      {
        case 0x5B4u:
          if ( a != 1497 )
            goto LABEL_30;
          *ab = 64285;
          goto LABEL_35;
        case 0x5B7u:
          if ( a == 1488 )
          {
            *ab = 64302;
          }
          else
          {
            if ( a != 1522 )
              goto LABEL_30;
            *ab = 64287;
          }
          goto LABEL_35;
        case 0x5B8u:
          if ( a != 1488 )
            goto LABEL_30;
          *ab = 64303;
          goto LABEL_35;
        case 0x5B9u:
          if ( a != 1493 )
            goto LABEL_30;
          *ab = 64331;
          goto LABEL_35;
        case 0x5BCu:
          if ( a - 1488 <= 0x1A )
          {
            *ab = dword_5E7E00[a - 1488];
            return (0x7DB5F7FuLL >> ((unsigned __int8)a + 48)) & 1;
          }
          if ( a == 64299 )
          {
LABEL_31:
            *ab = 64301;
          }
          else
          {
            if ( a != 64298 )
              goto LABEL_30;
LABEL_29:
            *ab = 64300;
          }
          goto LABEL_35;
        case 0x5BFu:
          switch ( a )
          {
            case 0x5E4u:
              *ab = 64334;
              break;
            case 0x5DBu:
              *ab = 64333;
              break;
            case 0x5D1u:
              *ab = 64332;
              break;
            default:
              goto LABEL_30;
          }
LABEL_35:
          LOBYTE(v9) = 1;
          break;
        case 0x5C1u:
          if ( a == 64329 )
            goto LABEL_29;
          if ( a != 1513 )
            goto LABEL_30;
          *ab = 64298;
          goto LABEL_35;
        case 0x5C2u:
          if ( a == 64329 )
            goto LABEL_31;
          if ( a != 1513 )
            goto LABEL_30;
          *ab = 64299;
          goto LABEL_35;
        default:
          return v9;
      }
    }
  }
  return v9;
}


// Address: 0x2700160 | Name: _ZL18disable_otl_hebrewPK18hb_ot_shape_plan_t
bool __fastcall disable_otl_hebrew(const hb_ot_shape_plan_t *plan)
{
  return plan->map.chosen_script[1] != 1751474802;
}


