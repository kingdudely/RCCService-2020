// Address: 0x26d2cb0 | Name: _Z16_hb_options_initv
void __cdecl _hb_options_init()
{
  char *v0; // rax
  char v1; // al

  v0 = getenv("HB_OPTIONS");
  if ( v0 )
    v1 = (2 * (strstr(v0, "uniscribe-bug-compatible") != 0)) | 1;
  else
    v1 = 1;
  LOBYTE(hb_options.i) = v1;
  *((_BYTE *)&hb_options.opts + 3) = 0;
  *(_WORD *)((char *)&hb_options.i + 1) = 0;
}


// Address: 0x26d2d00 | Name: hb_tag_from_string
hb_tag_t __fastcall hb_tag_from_string(const char *str, int len)
{
  hb_tag_t result; // eax
  char v3; // dl
  unsigned int v4; // ecx
  unsigned int v5; // eax
  unsigned int v6; // [rsp+4h] [rbp-4h] BYREF

  result = 0;
  if ( str )
  {
    if ( len )
    {
      v3 = *str;
      if ( *str )
      {
        v6 = 0;
        v4 = 4;
        if ( (unsigned int)len < 4 )
          v4 = len;
        if ( v3 )
        {
          LOBYTE(v6) = v3;
          v5 = 1;
          if ( v4 >= 2 )
          {
            if ( str[1] )
            {
              BYTE1(v6) = str[1];
              v5 = 2;
              if ( v4 >= 3 )
              {
                if ( str[2] )
                {
                  BYTE2(v6) = str[2];
                  v5 = 3;
                  if ( v4 >= 4 )
                  {
                    if ( str[3] )
                    {
                      HIBYTE(v6) = str[3];
                      return _byteswap_ulong(v6);
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          v5 = 0;
        }
        memset((char *)&v6 + v5, 32, 3 - v5 + 1LL);
        return _byteswap_ulong(v6);
      }
    }
  }
  return result;
}


// Address: 0x26d2dc0 | Name: hb_tag_to_string
void __fastcall hb_tag_to_string(hb_tag_t tag, char *buf)
{
  *buf = HIBYTE(tag);
  buf[1] = BYTE2(tag);
  buf[2] = BYTE1(tag);
  buf[3] = tag;
}


// Address: 0x26d2de0 | Name: hb_direction_from_string
hb_direction_t __fastcall hb_direction_from_string(const char *str, int len)
{
  char v2; // al
  unsigned __int8 v3; // al

  if ( !str )
    return HB_DIRECTION_INVALID;
  if ( !len )
    return HB_DIRECTION_INVALID;
  v2 = *str;
  if ( !*str )
    return HB_DIRECTION_INVALID;
  if ( (unsigned __int8)(v2 - 65) < 0x1Au )
    v2 += 32;
  v3 = __ROR1__(v2 - 98, 1);
  if ( v3 <= 9u )
    return dword_5E64F0[(char)v3];
  else
    return HB_DIRECTION_INVALID;
}


// Address: 0x26d2e20 | Name: hb_direction_to_string
const char *__fastcall hb_direction_to_string(hb_direction_t direction)
{
  if ( (unsigned int)(direction - 4) >= 4 )
    return "invalid";
  else
    return &direction_strings[4 * direction - 16];
}


// Address: 0x26d2e50 | Name: hb_language_from_string
hb_language_t_0 __fastcall hb_language_from_string(const char *str, int len)
{
  hb_language_t_0 result; // rax
  int v3; // eax
  __int64 v4; // rbx
  hb_language_item_t *v5; // rax
  _BYTE v6[64]; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v7; // [rsp+40h] [rbp-18h]

  v7 = __readfsqword(0x28u);
  result = 0;
  if ( str && len )
  {
    if ( !*str )
      return 0;
    if ( len >= 0 )
    {
      v3 = 63;
      if ( len < 64 )
        v3 = len;
      v4 = v3;
      memcpy(v6, str, v3);
      v6[v4] = 0;
      str = v6;
    }
    v5 = lang_find_or_insert(str);
    if ( v5 )
      return v5->lang;
    else
      return 0;
  }
  return result;
}


// Address: 0x26d2ee0 | Name: _ZL19lang_find_or_insertPKc
hb_language_item_t *__fastcall lang_find_or_insert(const char *key)
{
  hb_language_item_t *v1; // r15
  hb_language_item_t *v2; // rbx
  _BYTE *s; // rdx
  unsigned __int8 v4; // al
  unsigned __int8 *v5; // rdx
  const char *v6; // rcx
  hb_language_item_t *v7; // rax
  char *v8; // rax
  unsigned __int8 v9; // cl
  unsigned __int8 *v10; // rax

  while ( 1 )
  {
    _mm_mfence();
    v1 = langs;
    if ( langs )
      break;
LABEL_13:
    v7 = (hb_language_item_t *)calloc(1u, 0x10u);
    if ( !v7 )
      return 0;
    v2 = v7;
    v7->next = v1;
    v8 = strdup(key);
    v2->lang = (hb_language_t_0)v8;
    v9 = *v8;
    if ( *v8 )
    {
      v10 = (unsigned __int8 *)(v8 + 1);
      do
      {
        *(v10 - 1) = canon_map[v9];
        v9 = *v10++;
      }
      while ( v9 );
    }
    if ( v1 == (hb_language_item_t *)_InterlockedCompareExchange64(
                                       (volatile signed __int64 *)&langs,
                                       (signed __int64)v2,
                                       (signed __int64)v1) )
      return v2;
    free((void *)v2->lang);
    free(v2);
  }
  v2 = langs;
  while ( 1 )
  {
    s = v2->lang->s;
    v4 = *s;
    if ( *s )
    {
      v5 = s + 1;
      v6 = key;
      while ( v4 == canon_map[*(unsigned __int8 *)v6] )
      {
        ++v6;
        v4 = *v5++;
        if ( !v4 )
        {
          v4 = 0;
          break;
        }
      }
    }
    else
    {
      v4 = 0;
      v6 = key;
    }
    if ( v4 == canon_map[*(unsigned __int8 *)v6] )
      return v2;
    v2 = v2->next;
    if ( !v2 )
      goto LABEL_13;
  }
}


// Address: 0x26d3010 | Name: hb_language_to_string
const char *__fastcall hb_language_to_string(hb_language_t_0 language)
{
  return language->s;
}


// Address: 0x26d3020 | Name: hb_language_get_default
hb_language_t_0 __cdecl hb_language_get_default()
{
  hb_language_t_0 result; // rax
  signed __int64 s; // rbx
  char *v2; // rax
  hb_language_item_t *v3; // rax

  _mm_mfence();
  result = qword_2B12BC8;
  if ( !qword_2B12BC8 )
  {
    s = 0;
    v2 = setlocale(0, 0);
    if ( v2 )
    {
      if ( *v2 && (v3 = lang_find_or_insert(v2)) != 0 )
        s = (signed __int64)v3->lang->s;
      else
        s = 0;
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)&qword_2B12BC8, s, 0);
    return qword_2B12BC8;
  }
  return result;
}


// Address: 0x26d3070 | Name: hb_script_from_iso15924_tag
hb_script_t __fastcall hb_script_from_iso15924_tag(hb_tag_t tag)
{
  hb_script_t v1; // edi
  hb_script_t result; // eax

  if ( !tag )
    return HB_SCRIPT_INVALID;
  v1 = tag & 0xDFDFDFDF | 0x202020;
  if ( v1 > 1365336424 )
  {
    if ( v1 > (HB_SCRIPT_CARIAN|0x10180000) )
    {
      if ( v1 == (HB_SCRIPT_OLD_SOUTH_ARABIAN|0x180008) || v1 == (HB_SCRIPT_SHARADA|0x11000A) )
        return HB_SCRIPT_SYRIAC;
    }
    else
    {
      result = HB_SCRIPT_INHERITED;
      if ( v1 == 1365336425 )
        return result;
      if ( v1 == (HB_SCRIPT_SHARADA|0x110001) )
        return HB_SCRIPT_SYRIAC;
    }
  }
  else
  {
    if ( v1 <= 1281455206 )
    {
      if ( v1 == 1132032627 )
        return HB_SCRIPT_CYRILLIC;
      if ( v1 != 1281455206 )
        goto LABEL_19;
      return HB_SCRIPT_LATIN;
    }
    if ( v1 == 1281455207 )
      return HB_SCRIPT_LATIN;
    if ( v1 == 1365336419 )
      return HB_SCRIPT_COPTIC;
  }
LABEL_19:
  result = HB_SCRIPT_UNKNOWN;
  if ( (v1 & 0xC0E0E0E0) == 0x40606060 )
    return v1;
  return result;
}


// Address: 0x26d3120 | Name: hb_script_from_string
hb_script_t __fastcall hb_script_from_string(const char *str, int len)
{
  __int64 v2; // rax
  char v3; // al
  unsigned int v4; // ecx
  unsigned int v5; // eax
  hb_script_t result; // eax
  unsigned __int32 v7; // ecx
  hb_script_t v8; // ecx
  unsigned int v9; // [rsp+4h] [rbp-4h] BYREF

  if ( !str )
    return HB_SCRIPT_INVALID;
  if ( !len )
    return HB_SCRIPT_INVALID;
  v3 = *str;
  if ( !*str )
    return HB_SCRIPT_INVALID;
  v9 = HIDWORD(v2);
  v4 = 4;
  if ( (unsigned int)len < 4 )
    v4 = len;
  LOBYTE(v9) = v3;
  v5 = 1;
  if ( v4 >= 2 )
  {
    if ( str[1] )
    {
      BYTE1(v9) = str[1];
      v5 = 2;
      if ( v4 >= 3 )
      {
        if ( str[2] )
        {
          BYTE2(v9) = str[2];
          v5 = 3;
          if ( v4 >= 4 )
          {
            if ( str[3] )
            {
              HIBYTE(v9) = str[3];
              v5 = 4;
            }
          }
        }
      }
    }
  }
  if ( v5 <= 3 )
    memset((char *)&v9 + v5, 32, 3 - v5 + 1LL);
  v7 = _byteswap_ulong(v9);
  if ( !v7 )
    return HB_SCRIPT_INVALID;
  v8 = v7 & 0xDFDFDFDF | 0x202020;
  if ( v8 > 1365336424 )
  {
    if ( v8 > (HB_SCRIPT_CARIAN|0x10180000) )
    {
      if ( v8 == (HB_SCRIPT_OLD_SOUTH_ARABIAN|0x180008) || v8 == (HB_SCRIPT_SHARADA|0x11000A) )
        return HB_SCRIPT_SYRIAC;
    }
    else
    {
      result = HB_SCRIPT_INHERITED;
      if ( v8 == 1365336425 )
        return result;
      if ( v8 == (HB_SCRIPT_SHARADA|0x110001) )
        return HB_SCRIPT_SYRIAC;
    }
  }
  else
  {
    if ( v8 <= 1281455206 )
    {
      if ( v8 == 1132032627 )
        return HB_SCRIPT_CYRILLIC;
      if ( v8 != 1281455206 )
        goto LABEL_35;
      return HB_SCRIPT_LATIN;
    }
    if ( v8 == 1281455207 )
      return HB_SCRIPT_LATIN;
    if ( v8 == 1365336419 )
      return HB_SCRIPT_COPTIC;
  }
LABEL_35:
  result = HB_SCRIPT_UNKNOWN;
  if ( (v8 & 0xC0E0E0E0) == 0x40606060 )
    return v8;
  return result;
}


// Address: 0x26d3270 | Name: hb_script_to_iso15924_tag
hb_tag_t __fastcall hb_script_to_iso15924_tag(hb_script_t script)
{
  return script;
}


// Address: 0x26d3280 | Name: hb_script_get_horizontal_direction
hb_direction_t __fastcall hb_script_get_horizontal_direction(hb_script_t script)
{
  hb_direction_t result; // eax

  result = HB_DIRECTION_RTL;
  if ( script <= 1298494062 )
  {
    if ( script <= 1215655526 )
    {
      if ( script > (HB_SCRIPT_ARABIC|0x41211) )
      {
        if ( script != HB_SCRIPT_AVESTAN && script != HB_SCRIPT_CYPRIOT && script != HB_SCRIPT_HEBREW )
          return HB_DIRECTION_LTR;
      }
      else if ( script != HB_SCRIPT_ADLAM && script != HB_SCRIPT_ARABIC && script != HB_SCRIPT_IMPERIAL_ARAMAIC )
      {
        return HB_DIRECTION_LTR;
      }
    }
    else if ( script <= (HB_SCRIPT_TAI_THAM|0x1000002) )
    {
      if ( script != HB_SCRIPT_OLD_HUNGARIAN && script != HB_SCRIPT_KHAROSHTHI && script != HB_SCRIPT_LYDIAN )
        return HB_DIRECTION_LTR;
    }
    else if ( script > (HB_SCRIPT_TAI_THAM|0x1040002) )
    {
      if ( script != HB_SCRIPT_MENDE_KIKAKUI && script != HB_SCRIPT_MEROITIC_CURSIVE )
        return HB_DIRECTION_LTR;
    }
    else if ( script != HB_SCRIPT_MANDAIC && script != HB_SCRIPT_MANICHAEAN )
    {
      return HB_DIRECTION_LTR;
    }
  }
  else if ( script > (HB_SCRIPT_INSCRIPTIONAL_PAHLAVI|0x6) )
  {
    if ( script <= 1398893937 )
    {
      if ( script != HB_SCRIPT_PSALTER_PAHLAVI
        && script != HB_SCRIPT_PHOENICIAN
        && script != HB_SCRIPT_INSCRIPTIONAL_PARTHIAN )
      {
        return HB_DIRECTION_LTR;
      }
    }
    else if ( script > (HB_SCRIPT_OLD_SOUTH_ARABIAN|0x180000) )
    {
      if ( script != HB_SCRIPT_SYRIAC && script != HB_SCRIPT_THAANA )
        return HB_DIRECTION_LTR;
    }
    else if ( script != HB_SCRIPT_SAMARITAN && script != HB_SCRIPT_OLD_SOUTH_ARABIAN )
    {
      return HB_DIRECTION_LTR;
    }
  }
  else if ( script <= (HB_SCRIPT_LINEAR_B|0x202010C) )
  {
    if ( script != HB_SCRIPT_MEROITIC_HIEROGLYPHS
      && script != HB_SCRIPT_OLD_NORTH_ARABIAN
      && script != HB_SCRIPT_NABATAEAN )
    {
      return HB_DIRECTION_LTR;
    }
  }
  else if ( script > 1348562028 )
  {
    if ( script != HB_SCRIPT_PALMYRENE && script != HB_SCRIPT_INSCRIPTIONAL_PAHLAVI )
      return HB_DIRECTION_LTR;
  }
  else if ( script != HB_SCRIPT_NKO && script != HB_SCRIPT_OLD_TURKIC )
  {
    return HB_DIRECTION_LTR;
  }
  return result;
}


// Address: 0x26d3430 | Name: _ZN20hb_user_data_array_t3setEP18hb_user_data_key_tPvPFvS2_Ei
bool __fastcall hb_user_data_array_t::set(
        hb_user_data_array_t *this,
        hb_user_data_key_t *key,
        void *data,
        hb_destroy_func_t destroy,
        hb_bool_t replace)
{
  unsigned int v8; // eax
  hb_user_data_array_t::hb_user_data_item_t *v9; // rcx
  hb_destroy_func_t *v10; // rdx
  unsigned int v11; // esi
  __int64 len; // rbp
  hb_user_data_array_t::hb_user_data_item_t *array; // r13
  hb_destroy_func_t *p_destroy; // rax
  unsigned int v15; // esi
  unsigned int allocated; // eax
  bool v17; // bl
  hb_user_data_array_t::hb_user_data_item_t *v18; // r15
  __int64 v19; // rdi
  void (__fastcall *v20)(__int64); // rdx
  hb_user_data_array_t::hb_user_data_item_t *v21; // rsi
  __int64 v22; // rdi
  void (__fastcall *v23)(__int64); // rdx
  __int64 v24; // rax
  unsigned int v26; // edx
  unsigned int v27; // r15d
  hb_user_data_array_t::hb_user_data_item_t *v28; // rax
  hb_user_data_array_t::hb_user_data_item_t *v29; // rsi
  void (*v30)(void *); // [rsp+0h] [rbp-38h]

  if ( !key )
    return 0;
  if ( !replace || data || destroy )
  {
    while ( this->lock.m )
      ;
    ++this->lock.m;
    len = this->items.items.len;
    array = this->items.items.array;
    if ( this->items.items.len )
    {
      p_destroy = &array->destroy;
      v15 = 0;
      while ( array[v15].key != key )
      {
        ++v15;
        p_destroy += 3;
        if ( v15 >= (unsigned int)len )
          goto LABEL_16;
      }
      v18 = &array[v15];
      if ( v18 )
      {
        if ( replace )
        {
          v19 = (__int64)*(p_destroy - 1);
          v20 = (void (__fastcall *)(__int64))*p_destroy;
          v18->key = key;
          *(p_destroy - 1) = (hb_destroy_func_t)data;
          *p_destroy = destroy;
          --this->lock.m;
          if ( v20 )
            v20(v19);
        }
        else
        {
          --this->lock.m;
          v18 = 0;
        }
        return v18 != 0;
      }
    }
    else
    {
LABEL_16:
      if ( !array )
      {
        array = this->items.items.static_array;
        this->items.items.array = this->items.items.static_array;
        this->items.items.allocated = 2;
        allocated = 2;
        if ( (unsigned int)len < 2 )
          goto LABEL_25;
        goto LABEL_35;
      }
    }
    allocated = this->items.items.allocated;
    if ( (unsigned int)len < allocated )
      goto LABEL_25;
LABEL_35:
    v30 = destroy;
    v26 = allocated + (allocated >> 1) + 8;
    if ( array == this->items.items.static_array )
    {
      v27 = allocated + (allocated >> 1) + 8;
      v28 = (hb_user_data_array_t::hb_user_data_item_t *)calloc(v26, 0x18u);
      if ( v28 )
      {
        v29 = array;
        array = v28;
        memcpy(v28, v29, 24 * len);
LABEL_43:
        this->items.items.array = array;
        this->items.items.allocated = v27;
        LODWORD(len) = this->items.items.len;
        destroy = v30;
LABEL_25:
        this->items.items.len = len + 1;
        v18 = &array[(unsigned int)len];
        if ( v18 )
        {
          v18->key = key;
          array[(unsigned int)len].data = data;
          array[(unsigned int)len].destroy = destroy;
LABEL_27:
          --this->lock.m;
          return v18 != 0;
        }
LABEL_41:
        v18 = 0;
        goto LABEL_27;
      }
    }
    else
    {
      v18 = 0;
      if ( v26 < allocated || v26 > 0xAAAAAA9 )
        goto LABEL_27;
      v27 = allocated + (allocated >> 1) + 8;
      v28 = (hb_user_data_array_t::hb_user_data_item_t *)realloc(array, 24LL * v26);
    }
    array = v28;
    if ( !v28 )
      goto LABEL_41;
    goto LABEL_43;
  }
  while ( this->lock.m )
    ;
  ++this->lock.m;
  v8 = this->items.items.len;
  if ( !v8 )
    goto LABEL_32;
  v9 = this->items.items.array;
  v10 = &v9->destroy;
  v11 = 0;
  while ( v9[v11].key != key )
  {
    ++v11;
    v10 += 3;
    if ( v11 >= v8 )
      goto LABEL_32;
  }
  v21 = &v9[v11];
  if ( v21 )
  {
    v22 = (__int64)*(v10 - 1);
    v23 = (void (__fastcall *)(__int64))*v10;
    v24 = v8 - 1;
    v21->destroy = v9[v24].destroy;
    *(_OWORD *)&v21->key = *(_OWORD *)&v9[v24].key;
    --this->items.items.len;
    --this->lock.m;
    v17 = 1;
    if ( v23 )
      v23(v22);
  }
  else
  {
LABEL_32:
    --this->lock.m;
    return 1;
  }
  return v17;
}


// Address: 0x26d36d0 | Name: hb_version
void __fastcall hb_version(unsigned int *major, unsigned int *minor, unsigned int *micro)
{
  *major = 1;
  *minor = 4;
  *micro = 6;
}


// Address: 0x26d36f0 | Name: hb_version_string
const char *__cdecl hb_version_string()
{
  return "1.4.6";
}


// Address: 0x26d3700 | Name: hb_version_atleast
hb_bool_t __fastcall hb_version_atleast(unsigned int major, unsigned int minor, unsigned int micro)
{
  return micro + 10000 * major + 100 * minor < 0x28A7;
}


// Address: 0x26d3720 | Name: hb_feature_from_string
hb_bool_t __fastcall hb_feature_from_string(const char *str, int len, hb_feature_t *feature)
{
  int v3; // ebp
  const char *v5; // rbx
  const char *v6; // r13
  hb_tag_t v7; // eax
  char *i; // rsi
  char *v9; // rsi
  __int64 v10; // rbx
  int *v11; // r12
  hb_tag_t v12; // ebx
  hb_tag_t v13; // eax
  char v14; // cl
  char *v15; // rsi
  __int64 v16; // rbx
  hb_tag_t v17; // eax
  __int64 v18; // rbx
  int *v19; // rbx
  hb_tag_t v20; // eax
  char *v21; // rbx
  char *j; // rbp
  hb_tag_t v23; // r15d
  hb_bool_t result; // eax
  char *pp; // [rsp+8h] [rbp-80h] BYREF
  char *endptr; // [rsp+10h] [rbp-78h] BYREF
  hb_feature_t tag; // [rsp+18h] [rbp-70h] BYREF
  int v28; // [rsp+2Ch] [rbp-5Ch]
  char nptr[32]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v30; // [rsp+50h] [rbp-38h]

  v5 = str;
  v30 = __readfsqword(0x28u);
  pp = (char *)str;
  if ( len < 0 )
    len = strlen(str);
  v6 = &str[len];
  if ( len > 0 )
  {
    do
    {
      if ( (unsigned __int8)(*v5 - 9) >= 5u && *v5 != 32 )
        break;
      pp = (char *)++v5;
    }
    while ( v5 < v6 );
  }
  if ( v5 == v6 || *v5 != 45 )
  {
    while ( v5 < v6 && ((unsigned __int8)(*v5 - 9) < 5u || *v5 == 32) )
      pp = (char *)++v5;
    v7 = 1;
    if ( v5 != v6 && *v5 == 43 )
      pp = (char *)(v5 + 1);
  }
  else
  {
    pp = (char *)(v5 + 1);
    v7 = 0;
  }
  tag.value = v7;
  if ( !parse_tag((const char **)&pp, v6, &tag.tag) )
    goto LABEL_100;
  for ( i = pp; i < v6; pp = ++i )
  {
    if ( (unsigned __int8)(*i - 9) >= 5u && *i != 32 )
      break;
  }
  for ( *(_QWORD *)&tag.start = 0xFFFFFFFF00000000LL; i < v6; pp = ++i )
  {
    if ( (unsigned __int8)(*i - 9) >= 5u && *i != 32 )
      break;
  }
  if ( i == v6 )
  {
    LOBYTE(v3) = 1;
    i = (char *)v6;
    goto LABEL_69;
  }
  if ( *i != 91 )
    goto LABEL_63;
  v9 = i + 1;
  pp = v9;
  v10 = 31;
  if ( (unsigned int)((_DWORD)v6 - (_DWORD)v9) < 0x1F )
    v10 = (unsigned int)((_DWORD)v6 - (_DWORD)v9);
  __strncpy_chk(nptr, v9, v10, 32);
  nptr[v10] = 0;
  endptr = nptr;
  v11 = __errno_location();
  *v11 = 0;
  v12 = 0;
  v13 = strtol(nptr, &endptr, 0);
  if ( *v11 || nptr == endptr )
  {
    i = pp;
    v14 = 0;
    if ( pp >= v6 )
      goto LABEL_43;
  }
  else
  {
    tag.start = v13;
    i = &pp[endptr - nptr];
    pp = i;
    v14 = 1;
    v12 = v13;
    if ( i >= v6 )
      goto LABEL_43;
  }
  do
  {
    if ( (unsigned __int8)(*i - 9) >= 5u && *i != 32 )
      break;
    pp = ++i;
  }
  while ( i < v6 );
LABEL_43:
  if ( i == v6 || *i != 58 )
  {
    if ( !v14 )
      goto LABEL_57;
    tag.end = v12 + 1;
    if ( i >= v6 )
      goto LABEL_60;
    goto LABEL_58;
  }
  v15 = i + 1;
  pp = v15;
  v16 = 31;
  if ( (unsigned int)((_DWORD)v6 - (_DWORD)v15) < 0x1F )
    v16 = (unsigned int)((_DWORD)v6 - (_DWORD)v15);
  __strncpy_chk(nptr, v15, v16, 32);
  nptr[v16] = 0;
  endptr = nptr;
  *v11 = 0;
  v17 = strtol(nptr, &endptr, 0);
  if ( !*v11 && nptr != endptr )
  {
    tag.end = v17;
    i = &pp[endptr - nptr];
    pp = i;
    if ( i >= v6 )
      goto LABEL_60;
    do
    {
LABEL_58:
      if ( (unsigned __int8)(*i - 9) >= 5u && *i != 32 )
        break;
      pp = ++i;
LABEL_57:
      ;
    }
    while ( i < v6 );
    goto LABEL_60;
  }
  i = pp;
  if ( pp < v6 )
    goto LABEL_58;
LABEL_60:
  if ( i == v6 || *i != 93 )
    goto LABEL_100;
  do
  {
    pp = ++i;
LABEL_63:
    ;
  }
  while ( i < v6 && ((unsigned __int8)(*i - 9) < 5u || *i == 32) );
  LOBYTE(v3) = 1;
  if ( i != v6 && *i == 61 )
  {
    pp = ++i;
    v3 = 0;
  }
LABEL_69:
  v18 = 31;
  if ( (unsigned int)((_DWORD)v6 - (_DWORD)i) < 0x1F )
    v18 = (unsigned int)((_DWORD)v6 - (_DWORD)i);
  __strncpy_chk(nptr, i, v18, 32);
  nptr[v18] = 0;
  endptr = nptr;
  v19 = __errno_location();
  *v19 = 0;
  v20 = strtol(nptr, &endptr, 0);
  if ( *v19 || nptr == endptr )
  {
    v28 = v3;
    for ( j = pp; j < v6; pp = ++j )
    {
      if ( (unsigned __int8)(*j - 9) >= 5u && *j != 32 )
        break;
    }
    v21 = j;
    if ( j < v6 )
    {
      v21 = j;
      do
      {
        if ( (unsigned __int8)((*v21 & 0xDF) - 65) > 0x19u )
          break;
        pp = ++v21;
      }
      while ( v21 < v6 );
    }
    v23 = 1;
    if ( v21 - j != 2 )
    {
      if ( strncmp(j, "on", 2u) )
      {
        v23 = 0;
        if ( v21 - j != 3 )
        {
          if ( strncmp(j, "off", 2u) )
          {
            if ( (_BYTE)v28 )
              goto LABEL_93;
            goto LABEL_100;
          }
        }
      }
    }
    tag.value = v23;
    if ( v21 >= v6 )
      goto LABEL_96;
  }
  else
  {
    tag.value = v20;
    v21 = &pp[endptr - nptr];
    pp = v21;
    if ( v21 >= v6 )
      goto LABEL_96;
  }
  do
  {
    if ( (unsigned __int8)(*v21 - 9) >= 5u && *v21 != 32 )
      break;
    pp = ++v21;
LABEL_93:
    ;
  }
  while ( v21 < v6 );
LABEL_96:
  if ( v21 == v6 )
  {
    result = 1;
    if ( feature )
      *feature = tag;
    return result;
  }
LABEL_100:
  if ( feature )
    *feature = 0;
  return 0;
}


// Address: 0x26d3c30 | Name: hb_feature_to_string
void __fastcall hb_feature_to_string(hb_feature_t *feature, char *buf, unsigned int size)
{
  uint32_t value; // ecx
  unsigned int v6; // eax
  hb_tag_t tag; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // ebx
  unsigned int v11; // eax
  unsigned int start; // r8d
  int v13; // ebp
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int end; // r8d
  unsigned int v17; // ebp
  size_t v18; // rsi
  int v19; // ebx
  int v20; // eax
  __int64 v21; // rax
  int v22; // ebp
  int v23; // eax
  size_t v24; // r12
  char v25[136]; // [rsp+0h] [rbp-B8h] BYREF
  unsigned __int64 v26; // [rsp+88h] [rbp-30h]

  v26 = __readfsqword(0x28u);
  if ( !size )
    return;
  value = feature->value;
  v6 = 0;
  if ( !value )
  {
    v25[0] = 45;
    v6 = 1;
  }
  tag = feature->tag;
  v8 = v6;
  v25[v6] = HIBYTE(feature->tag);
  v25[v6 + 1] = BYTE2(tag);
  v25[v6 + 2] = BYTE1(tag);
  v25[v6 + 3] = tag;
  v9 = v6 | 4;
  if ( v25[((_BYTE)v9 - 1) & 7] == 32 )
  {
    v10 = v9 - 1;
    if ( v9 != 1 && v25[v8 + 2] == 32 )
    {
      if ( v25[v8 + 1] == 32 )
      {
        v10 = v9 - 3;
        if ( v9 != 3 && v25[v9 & 1] == 32 )
        {
          v10 = v9 - 4;
          if ( v9 != 4 )
          {
            v11 = v9 - 5;
            if ( v25[v11] == 32 )
              v10 = v11;
          }
        }
      }
      else
      {
        v10 = v9 - 2;
      }
    }
  }
  else
  {
    v10 = v9;
  }
  start = feature->start;
  if ( start )
  {
    v25[v10] = 91;
    v13 = 0;
    v14 = snprintf(&v25[v10 + 1], 127 - v10, "%u", start);
    if ( v14 >= 0 )
      v13 = v14;
    v15 = v10 + v13 + 1;
    end = feature->end;
    if ( end == feature->start + 1 )
      goto LABEL_27;
    goto LABEL_22;
  }
  end = feature->end;
  if ( end != -1 )
  {
    v25[v10] = 91;
    v15 = v10 + 1;
    if ( end == 1 )
    {
LABEL_27:
      v21 = v15;
      v10 = v15 + 1;
      v25[v21] = 93;
      value = feature->value;
      goto LABEL_28;
    }
LABEL_22:
    v17 = v15 + 1;
    v25[v15] = 58;
    if ( end == -1 )
    {
      ++v15;
    }
    else
    {
      v18 = 127 - v15;
      v19 = 0;
      v20 = snprintf(&v25[v17], v18, "%u", end);
      if ( v20 >= 0 )
        v19 = v20;
      v15 = v17 + v19;
    }
    goto LABEL_27;
  }
LABEL_28:
  if ( value >= 2 )
  {
    v25[v10] = 61;
    v22 = 0;
    v23 = snprintf(&v25[v10 + 1], 127 - v10, "%u", value);
    if ( v23 >= 0 )
      v22 = v23;
    v10 += v22 + 1;
  }
  v24 = size - 1;
  if ( v10 < (unsigned int)v24 )
    v24 = v10;
  memcpy(buf, v25, v24);
  buf[v24] = 0;
}


// Address: 0x26d3e30 | Name: hb_variation_from_string
hb_bool_t __fastcall hb_variation_from_string(const char *str, int len, hb_variation_t *variation)
{
  const char *v4; // r12
  char *i; // rsi
  char *v6; // rbx
  __int64 v7; // r13
  int *v8; // r13
  double v9; // xmm0_8
  hb_tag_t v10; // xmm0_4
  char *j; // rbx
  hb_bool_t result; // eax
  char *pp; // [rsp+8h] [rbp-70h] BYREF
  hb_tag_t tag[2]; // [rsp+10h] [rbp-68h] BYREF
  char *endptr; // [rsp+18h] [rbp-60h] BYREF
  char nptr[40]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp-30h]

  v17 = __readfsqword(0x28u);
  pp = (char *)str;
  if ( len < 0 )
    len = strlen(str);
  v4 = &str[len];
  if ( !parse_tag((const char **)&pp, v4, tag) )
    goto LABEL_27;
  for ( i = pp; i < v4; pp = ++i )
  {
    if ( (unsigned __int8)(*i - 9) >= 5u && *i != 32 )
      break;
  }
  if ( i == v4 )
  {
    v6 = (char *)v4;
  }
  else
  {
    if ( *i == 61 )
      pp = ++i;
    v6 = i;
  }
  v7 = 31;
  if ( (unsigned int)((_DWORD)v4 - (_DWORD)i) < 0x1F )
    v7 = (unsigned int)((_DWORD)v4 - (_DWORD)i);
  __strncpy_chk(nptr, i, v7, 32);
  nptr[v7] = 0;
  endptr = nptr;
  v8 = __errno_location();
  *v8 = 0;
  v9 = strtod(nptr, &endptr);
  if ( *v8 || nptr == endptr )
    goto LABEL_27;
  *(float *)&v10 = v9;
  tag[1] = v10;
  for ( j = &v6[endptr - nptr]; ; ++j )
  {
    pp = j;
    if ( j >= v4 || (unsigned __int8)(*j - 9) >= 5u && *j != 32 )
      break;
  }
  if ( j != v4 )
  {
LABEL_27:
    if ( variation )
      *variation = 0;
    return 0;
  }
  else
  {
    result = 1;
    if ( variation )
      *variation = *(hb_variation_t *)tag;
  }
  return result;
}


// Address: 0x26d3fc0 | Name: hb_variation_to_string
void __fastcall hb_variation_to_string(hb_variation_t *variation, char *buf, unsigned int size)
{
  hb_tag_t tag; // esi
  hb_tag_t tag_high; // eax
  __int64 v7; // rbx
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // eax
  size_t v11; // r15
  char v12[136]; // [rsp+0h] [rbp-A8h] BYREF
  unsigned __int64 v13; // [rsp+88h] [rbp-20h]

  v13 = __readfsqword(0x28u);
  if ( size )
  {
    tag = variation->tag;
    tag_high = HIBYTE(variation->tag);
    v12[0] = HIBYTE(variation->tag);
    v12[1] = BYTE2(tag);
    v12[2] = BYTE1(tag);
    v12[3] = tag;
    LODWORD(v7) = 4;
    if ( (_BYTE)tag == 32 )
    {
      LODWORD(v7) = 3;
      if ( BYTE1(tag) == 32 )
      {
        LODWORD(v7) = 2;
        if ( BYTE2(tag) == 32 )
          v7 = (_BYTE)tag_high != 32;
      }
    }
    v12[(unsigned int)v7] = 61;
    v8 = snprintf(&v12[(unsigned int)(v7 + 1)], (unsigned int)v7 ^ 0x7F, "%g", variation->value);
    v9 = 0;
    if ( v8 >= 0 )
      v9 = v8;
    v10 = v9 + v7 + 1;
    v11 = size - 1;
    if ( v10 < (unsigned int)v11 )
      v11 = v10;
    memcpy(buf, v12, v11);
    buf[v11] = 0;
  }
}


// Address: 0x26d40b0 | Name: _ZL9parse_tagPPKcS0_Pj
bool __fastcall parse_tag(const char **pp, const char *end, hb_tag_t *tag)
{
  __int64 v3; // rax
  const char *i; // rcx
  char v7; // r12
  const char *v8; // rbp
  signed __int64 v9; // r13
  unsigned __int32 v10; // eax
  unsigned int v11; // esi
  unsigned int v12; // eax
  char v13; // cl
  unsigned int v15[13]; // [rsp+4h] [rbp-34h] BYREF

  v15[0] = HIDWORD(v3);
  for ( i = *pp; i < end; *pp = ++i )
  {
    if ( (unsigned __int8)(*i - 9) >= 5u && *i != 32 )
      break;
  }
  if ( i < end && ((v7 = *i, *i == 39) || v7 == 34) )
    *pp = ++i;
  else
    v7 = 0;
  v8 = i;
  if ( i < end )
  {
    v8 = i;
    do
    {
      if ( (unsigned __int8)(*v8 - 48) >= 0xAu && (unsigned __int8)((*v8 & 0xDF) - 65) > 0x19u )
        break;
      *pp = ++v8;
    }
    while ( v8 < end );
  }
  if ( i == v8 )
    goto LABEL_38;
  v9 = v8 - i;
  v10 = 0;
  if ( v8 - i <= 4 )
  {
    if ( i && (_DWORD)v9 && *i )
    {
      v11 = 4;
      if ( (unsigned int)v9 < 4 )
        v11 = (_DWORD)v8 - (_DWORD)i;
      LOBYTE(v15[0]) = *i;
      v12 = 1;
      if ( v11 >= 2 )
      {
        if ( i[1] )
        {
          BYTE1(v15[0]) = i[1];
          v12 = 2;
          if ( v11 >= 3 )
          {
            if ( i[2] )
            {
              BYTE2(v15[0]) = i[2];
              v12 = 3;
              if ( v11 >= 4 )
              {
                v13 = i[3];
                if ( v13 )
                {
                  HIBYTE(v15[0]) = v13;
                  v12 = 4;
                }
              }
            }
          }
        }
      }
      if ( v12 <= 3 )
        memset((char *)v15 + v12, 32, 3 - v12 + 1LL);
      v10 = _byteswap_ulong(v15[0]);
    }
    *tag = v10;
    LOBYTE(v10) = 1;
    if ( v7 )
    {
      LOBYTE(v10) = 0;
      if ( v8 != end && v9 == 4 )
      {
        if ( *v8 == v7 )
        {
          *pp = v8 + 1;
          LOBYTE(v10) = 1;
          return v10;
        }
LABEL_38:
        LOBYTE(v10) = 0;
      }
    }
  }
  return v10;
}


