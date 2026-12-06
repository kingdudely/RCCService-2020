// Address: 0x2707ae0 | Name: hb_ot_tags_from_script
void __fastcall hb_ot_tags_from_script(hb_script_t script, hb_tag_t *script_tag_1, hb_tag_t *script_tag_2)
{
  hb_tag_t v3; // ecx

  *script_tag_2 = 1145457748;
  if ( script > (HB_SCRIPT_LINEAR_B|0x202010C) )
  {
    switch ( script )
    {
      case HB_SCRIPT_NKO:
        v3 = 1852534560;
        goto LABEL_37;
      case HB_SCRIPT_VAI:
        v3 = 1986095392;
        goto LABEL_37;
      case HB_SCRIPT_YI:
        v3 = 2036932640;
        goto LABEL_37;
    }
  }
  else
  {
    switch ( script )
    {
      case HB_SCRIPT_INVALID:
        v3 = 1145457748;
        goto LABEL_37;
      case HB_SCRIPT_HIRAGANA:
        v3 = 1801547361;
        goto LABEL_37;
      case HB_SCRIPT_LAO:
        v3 = 1818324768;
        goto LABEL_37;
    }
  }
  *script_tag_1 = script | 0x20000000;
  if ( script > 1298954604 )
  {
    if ( script <= 1332902240 )
    {
      if ( script == HB_SCRIPT_MALAYALAM )
      {
        v3 = 1835822386;
      }
      else
      {
        if ( script != HB_SCRIPT_MYANMAR )
          return;
        v3 = 1836674354;
      }
    }
    else
    {
      switch ( script )
      {
        case HB_SCRIPT_ORIYA:
          v3 = 1869773106;
          break;
        case HB_SCRIPT_TAMIL:
          v3 = 1953328178;
          break;
        case HB_SCRIPT_TELUGU:
          v3 = 1952803890;
          break;
        default:
          return;
      }
    }
  }
  else if ( script <= 1198877297 )
  {
    v3 = 1651402546;
    if ( script != HB_SCRIPT_BENGALI )
    {
      if ( script != HB_SCRIPT_DEVANAGARI )
        return;
      v3 = 1684370994;
    }
  }
  else
  {
    switch ( script )
    {
      case HB_SCRIPT_GUJARATI:
        v3 = 1735029298;
        break;
      case HB_SCRIPT_GURMUKHI:
        v3 = 1735750194;
        break;
      case HB_SCRIPT_KANNADA:
        v3 = 1802396722;
        break;
      default:
        return;
    }
  }
  *script_tag_2 = script | 0x20000000;
LABEL_37:
  *script_tag_1 = v3;
}


// Address: 0x2707c20 | Name: hb_ot_tag_to_script
hb_script_t __fastcall hb_ot_tag_to_script(hb_tag_t tag)
{
  hb_tag_t v1; // ecx
  hb_script_t result; // eax

  v1 = tag;
  if ( (_BYTE)tag != 50 )
  {
    if ( tag == 1145457748 )
      return HB_SCRIPT_INVALID;
    if ( (tag & 0xFF00) == 0x2000 )
    {
      v1 = (tag >> 8) & 0xFF00 | tag;
      if ( (_BYTE)tag != 32 )
        return v1 & 0xDFFFFFFF;
    }
    else if ( (_BYTE)tag != 32 )
    {
      return v1 & 0xDFFFFFFF;
    }
    v1 |= BYTE1(v1);
    return v1 & 0xDFFFFFFF;
  }
  if ( (int)tag > 1835822385 )
  {
    if ( (int)tag <= 1869773105 )
    {
      if ( tag == 1835822386 )
        return HB_SCRIPT_MALAYALAM;
      if ( tag == 1836674354 )
        return HB_SCRIPT_MYANMAR;
    }
    else
    {
      switch ( tag )
      {
        case 0x6F727932u:
          return HB_SCRIPT_ORIYA;
        case 0x74656C32u:
          return HB_SCRIPT_TELUGU;
        case 0x746D6C32u:
          return HB_SCRIPT_TAMIL;
      }
    }
    return HB_SCRIPT_UNKNOWN;
  }
  if ( (int)tag > 1735029297 )
  {
    switch ( tag )
    {
      case 0x676A7232u:
        return HB_SCRIPT_GUJARATI;
      case 0x67757232u:
        return HB_SCRIPT_GURMUKHI;
      case 0x6B6E6432u:
        return HB_SCRIPT_KANNADA;
    }
    return HB_SCRIPT_UNKNOWN;
  }
  result = HB_SCRIPT_BENGALI;
  if ( tag != 1651402546 )
  {
    if ( tag == 1684370994 )
      return HB_SCRIPT_DEVANAGARI;
    return HB_SCRIPT_UNKNOWN;
  }
  return result;
}


// Address: 0x2707d20 | Name: hb_ot_tag_from_language
hb_tag_t __fastcall hb_ot_tag_from_language(hb_language_t language)
{
  hb_tag_t result; // eax
  const char *v2; // r13
  char *v3; // rax
  unsigned __int8 v4; // cl
  unsigned __int8 v5; // bl
  unsigned int v6; // esi
  unsigned __int8 v7; // r8
  unsigned __int8 v8; // di
  char *v9; // rcx
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rcx
  char *v13; // rcx
  char *v14; // rax
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rbp
  const LangTag *v18; // r12
  unsigned int v19; // ebx
  char *v20; // rax
  unsigned int v21; // eax
  int v22; // eax
  bool v23; // zf
  size_t v24; // rdx
  const char *v25; // rcx
  size_t v26; // rbx
  size_t v27; // rbx
  size_t v28; // rbx
  size_t v29; // rbx
  size_t v30; // rbx
  size_t v31; // rbx
  size_t v32; // rbx
  size_t v33; // rbx
  size_t v34; // rbx
  int v35; // ecx
  char v36; // dl
  __int64 v37; // rcx
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // eax
  unsigned __int8 v46; // [rsp+4h] [rbp-44h] BYREF
  unsigned __int8 v47; // [rsp+5h] [rbp-43h]
  unsigned __int8 v48; // [rsp+6h] [rbp-42h]
  unsigned __int8 v49; // [rsp+7h] [rbp-41h]
  char *v50; // [rsp+8h] [rbp-40h]
  size_t n; // [rsp+10h] [rbp-38h]

  result = 1684434036;
  if ( !language )
    return result;
  v2 = hb_language_to_string(language);
  v3 = strstr(v2, "x-hbot");
  if ( v3 )
  {
    v4 = v3[6];
    if ( (unsigned __int8)((v4 & 0xDF) - 65) <= 0x19u )
    {
      if ( (unsigned __int8)(v4 - 97) < 0x1Au )
        v4 -= 32;
      v46 = v4;
      v5 = v3[7];
      v6 = 1;
      if ( (unsigned __int8)((v5 & 0xDF) - 65) >= 0x1Au )
        goto LABEL_35;
      if ( (unsigned __int8)(v5 - 97) < 0x1Au )
        v5 -= 32;
      v47 = v5;
      v7 = v3[8];
      v6 = 2;
      if ( (unsigned __int8)((v7 & 0xDF) - 65) > 0x19u )
        goto LABEL_35;
      if ( (unsigned __int8)(v7 - 97) < 0x1Au )
        v7 -= 32;
      v48 = v7;
      v8 = v3[9];
      v6 = 3;
      if ( (unsigned __int8)((v8 & 0xDF) - 65) >= 0x1Au )
      {
LABEL_35:
        memset(&v46 + v6, 32, 4 - v6);
        v4 = v46;
        v5 = v47;
        v7 = v48;
        v8 = v49;
      }
      else
      {
        if ( (unsigned __int8)(v8 - 97) < 0x1Au )
          v8 -= 32;
        v49 = v8;
      }
      return (v4 << 24) | (v5 << 16) | (v7 << 8) | v8;
    }
  }
  v9 = strstr(v2, "-fonipa");
  result = 1230000200;
  if ( v9 )
    return result;
  v10 = strstr(v2, "-fonnapa");
  result = 1095782472;
  if ( v10 )
    return result;
  v11 = strstr(v2, "-syre");
  result = 1398362693;
  if ( v11 )
    return result;
  v12 = strstr(v2, "-syrj");
  result = 1398362698;
  if ( v12 )
    return result;
  v13 = strstr(v2, "-syrn");
  result = 1398362702;
  if ( v13 )
    return result;
  v14 = strchr(v2, 45);
  n = (unsigned int)((_DWORD)v14 - (_DWORD)v2);
  v15 = 634;
  v16 = 0;
  v50 = v14;
  do
  {
    while ( 1 )
    {
      v17 = (v15 + v16) >> 1;
      v18 = &ot_languages[v17];
      v19 = n;
      if ( !v14 )
        v19 = strlen(v2);
      v20 = strchr((const char *)&ot_languages[v17], 45);
      if ( v20 )
      {
        v21 = (_DWORD)v20 - (_DWORD)v18;
        if ( v19 > v21 )
          goto LABEL_27;
LABEL_26:
        v19 = v21;
        goto LABEL_27;
      }
      v21 = strlen((const char *)&ot_languages[v17]);
      if ( v19 <= v21 )
        goto LABEL_26;
LABEL_27:
      v22 = strncmp(v2, (const char *)&ot_languages[v17], v19);
      v23 = v22 == 0;
      if ( v22 >= 0 )
        break;
      v15 = (v15 + v16) >> 1;
      v14 = v50;
      if ( v16 >= v17 )
        goto LABEL_38;
    }
    v14 = v50;
    if ( v23 )
      return v18->tag;
    v16 = v17 + 1;
  }
  while ( v17 + 1 < v15 );
LABEL_38:
  if ( !v14 )
    n = strlen(v2);
  v24 = 2;
  if ( (unsigned int)n > 2 )
    v24 = (unsigned int)n;
  if ( !strncmp(v2, "zh", v24) )
  {
    v26 = (unsigned int)strlen(ot_languages_zh[0].language);
    if ( !strncmp(v2, ot_languages_zh[0].language, v26) )
    {
      v38 = (unsigned __int8)v2[v26];
      v37 = 0;
      if ( (_BYTE)v38 == 45 || !(_BYTE)v38 )
        return ot_languages_zh[v37].tag;
    }
    v27 = (unsigned int)strlen(ot_languages_zh[1].language);
    if ( !strncmp(v2, ot_languages_zh[1].language, v27) )
    {
      v39 = (unsigned __int8)v2[v27];
      v37 = 1;
      if ( !(_BYTE)v39 || (_BYTE)v39 == 45 )
        return ot_languages_zh[v37].tag;
    }
    v28 = (unsigned int)strlen(ot_languages_zh[2].language);
    if ( !strncmp(v2, ot_languages_zh[2].language, v28) )
    {
      v40 = (unsigned __int8)v2[v28];
      v37 = 2;
      if ( !(_BYTE)v40 || (_BYTE)v40 == 45 )
        return ot_languages_zh[v37].tag;
    }
    v29 = (unsigned int)strlen(ot_languages_zh[3].language);
    if ( !strncmp(v2, ot_languages_zh[3].language, v29) )
    {
      v41 = (unsigned __int8)v2[v29];
      v37 = 3;
      if ( !(_BYTE)v41 || (_BYTE)v41 == 45 )
        return ot_languages_zh[v37].tag;
    }
    v30 = (unsigned int)strlen(ot_languages_zh[4].language);
    if ( !strncmp(v2, ot_languages_zh[4].language, v30) )
    {
      v42 = (unsigned __int8)v2[v30];
      v37 = 4;
      if ( !(_BYTE)v42 || (_BYTE)v42 == 45 )
        return ot_languages_zh[v37].tag;
    }
    v31 = (unsigned int)strlen(ot_languages_zh[5].language);
    if ( !strncmp(v2, ot_languages_zh[5].language, v31) )
    {
      v43 = (unsigned __int8)v2[v31];
      v37 = 5;
      if ( !(_BYTE)v43 || (_BYTE)v43 == 45 )
        return ot_languages_zh[v37].tag;
    }
    v32 = (unsigned int)strlen(ot_languages_zh[6].language);
    if ( !strncmp(v2, ot_languages_zh[6].language, v32) )
    {
      v44 = (unsigned __int8)v2[v32];
      v37 = 6;
      if ( !(_BYTE)v44 || (_BYTE)v44 == 45 )
        return ot_languages_zh[v37].tag;
    }
    v33 = (unsigned int)strlen(ot_languages_zh[7].language);
    if ( !strncmp(v2, ot_languages_zh[7].language, v33) )
    {
      v45 = (unsigned __int8)v2[v33];
      v37 = 7;
      if ( !(_BYTE)v45 || (_BYTE)v45 == 45 )
        return ot_languages_zh[v37].tag;
    }
    v34 = (unsigned int)strlen(ot_languages_zh[8].language);
    v35 = strncmp(v2, ot_languages_zh[8].language, v34);
    result = 1514689312;
    if ( !v35 )
    {
      v36 = v2[v34];
      v37 = 8;
      if ( !v36 || v36 == 45 )
        return ot_languages_zh[v37].tag;
    }
  }
  else
  {
    v25 = v50;
    if ( !v50 )
      v25 = &v2[strlen(v2)];
    result = 1684434036;
    if ( v25 - v2 == 3 )
      return hb_tag_from_string(v2, 3) & 0xDFDFDFFF;
  }
  return result;
}


// Address: 0x2708290 | Name: hb_ot_tag_to_language
hb_language_t __fastcall hb_ot_tag_to_language(hb_tag_t tag)
{
  char v1; // al
  __int64 v3; // rcx
  char str[12]; // [rsp+4h] [rbp-14h] BYREF
  unsigned __int64 v5; // [rsp+10h] [rbp-8h]

  v1 = tag;
  v5 = __readfsqword(0x28u);
  if ( (int)tag <= 1398362692 )
  {
    switch ( tag )
    {
      case 0x41505048u:
        return hb_language_from_string("und-fonnapa", -1);
      case 0x49505048u:
        return hb_language_from_string("und-fonipa", -1);
      case 0x53595220u:
        return hb_language_from_string("syr", -1);
    }
  }
  else if ( (int)tag > 1398362701 )
  {
    if ( tag == 1398362702 )
      return hb_language_from_string("und-Syrn", -1);
    if ( tag == 1684434036 )
      return 0;
  }
  else
  {
    if ( tag == 1398362693 )
      return hb_language_from_string("und-Syre", -1);
    if ( tag == 1398362698 )
      return hb_language_from_string("und-Syrj", -1);
  }
  v3 = 0;
  do
  {
    if ( ot_languages[v3].tag == tag )
      return hb_language_from_string((const char *)&ot_languages[(unsigned int)v3], -1);
    if ( ot_languages[v3 + 1].tag == tag )
    {
      LODWORD(v3) = v3 + 1;
      return hb_language_from_string((const char *)&ot_languages[(unsigned int)v3], -1);
    }
    v3 += 2;
  }
  while ( (unsigned int)v3 < 0x27A );
  if ( (tag & 0xFFFF0000) == 0x5A480000 )
  {
    switch ( tag )
    {
      case 0x5A485420u:
        return hb_language_from_string("zh-Hant", -1);
      case 0x5A485320u:
        return hb_language_from_string("zh-Hans", -1);
      case 0x5A484820u:
        return hb_language_from_string("zh-hk", -1);
    }
  }
  qmemcpy(str, "x-hbot", 6);
  str[6] = HIBYTE(tag);
  str[7] = BYTE2(tag);
  str[8] = BYTE1(tag);
  if ( (_BYTE)tag == 32 )
    v1 = 0;
  str[9] = v1;
  str[10] = 0;
  return hb_language_from_string(str, -1);
}


