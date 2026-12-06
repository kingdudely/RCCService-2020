// Address: 0x2713760 | Name: Curl_strcasecompare
int __fastcall Curl_strcasecompare(const char *first, const char *second)
{
  char v2; // r8
  const char *v3; // rdi
  char v4; // cl
  char v5; // dl
  char v6; // dl

  v2 = *first;
  if ( *first )
  {
    v3 = first + 1;
    while ( 1 )
    {
      v4 = *second;
      if ( !*second )
        break;
      v5 = v2;
      if ( (unsigned __int8)(v2 - 97) < 0x1Au )
        v5 = v2 - 32;
      if ( (unsigned __int8)(v4 - 97) < 0x1Au )
        v4 -= 32;
      if ( v5 != v4 )
        break;
      ++second;
      v2 = *v3++;
      if ( !v2 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    v2 = 0;
  }
  if ( (unsigned __int8)(v2 - 97) < 0x1Au )
    v2 -= 32;
  v6 = *second;
  if ( (unsigned __int8)(*second - 97) < 0x1Au )
    v6 -= 32;
  return v2 == v6;
}


// Address: 0x2713ee0 | Name: Curl_strncasecompare
int __fastcall Curl_strncasecompare(const char *first, const char *second, size_t max)
{
  char v3; // r9
  const char *v4; // rdi
  char v5; // cl
  unsigned __int8 v6; // r11
  char v7; // r8
  char v8; // bp
  unsigned __int8 v9; // al
  char v10; // r10
  char v11; // bl

  v3 = *first;
  if ( *first )
  {
    v4 = first + 1;
    while ( max )
    {
      v5 = *second;
      if ( !*second )
        break;
      v6 = v3 - 97;
      v7 = v3 - 32;
      v8 = v3 - 32;
      if ( (unsigned __int8)(v3 - 97) >= 0x1Au )
        v8 = v3;
      v9 = v5 - 97;
      v10 = v5 - 32;
      v11 = v5 - 32;
      if ( (unsigned __int8)(v5 - 97) >= 0x1Au )
        v11 = *second;
      if ( v8 != v11 )
        goto LABEL_14;
      --max;
      ++second;
      v3 = *v4++;
      if ( !v3 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    v3 = 0;
  }
  if ( !max )
    return 1;
  v5 = *second;
  v6 = v3 - 97;
  v7 = v3 - 32;
  v9 = *second - 97;
  v10 = *second - 32;
LABEL_14:
  if ( v6 >= 0x1Au )
    v7 = v3;
  if ( v9 >= 0x1Au )
    v10 = v5;
  return v7 == v10;
}


// Address: 0x2717c70 | Name: curl_strnequal
int __fastcall curl_strnequal(const char *first, const char *second, size_t max)
{
  char v3; // r9
  const char *v4; // rdi
  char v5; // cl
  unsigned __int8 v6; // r11
  char v7; // r8
  char v8; // bp
  unsigned __int8 v9; // al
  char v10; // r10
  char v11; // bl

  v3 = *first;
  if ( *first )
  {
    v4 = first + 1;
    while ( max )
    {
      v5 = *second;
      if ( !*second )
        break;
      v6 = v3 - 97;
      v7 = v3 - 32;
      v8 = v3 - 32;
      if ( (unsigned __int8)(v3 - 97) >= 0x1Au )
        v8 = v3;
      v9 = v5 - 97;
      v10 = v5 - 32;
      v11 = v5 - 32;
      if ( (unsigned __int8)(v5 - 97) >= 0x1Au )
        v11 = *second;
      if ( v8 != v11 )
        goto LABEL_14;
      --max;
      ++second;
      v3 = *v4++;
      if ( !v3 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    v3 = 0;
  }
  if ( !max )
    return 1;
  v5 = *second;
  v6 = v3 - 97;
  v7 = v3 - 32;
  v9 = *second - 97;
  v10 = *second - 32;
LABEL_14:
  if ( v6 >= 0x1Au )
    v7 = v3;
  if ( v9 >= 0x1Au )
    v10 = v5;
  return v7 == v10;
}


// Address: 0x272b720 | Name: Curl_raw_toupper
char __fastcall Curl_raw_toupper(char in)
{
  if ( (unsigned __int8)(in - 97) < 0x1Au )
    in -= 32;
  return in;
}


// Address: 0x2732560 | Name: curl_strequal
int __fastcall curl_strequal(const char *first, const char *second)
{
  char v2; // r8
  const char *v3; // rdi
  char v4; // cl
  char v5; // dl
  char v6; // dl

  v2 = *first;
  if ( *first )
  {
    v3 = first + 1;
    while ( 1 )
    {
      v4 = *second;
      if ( !*second )
        break;
      v5 = v2;
      if ( (unsigned __int8)(v2 - 97) < 0x1Au )
        v5 = v2 - 32;
      if ( (unsigned __int8)(v4 - 97) < 0x1Au )
        v4 -= 32;
      if ( v5 != v4 )
        break;
      ++second;
      v2 = *v3++;
      if ( !v2 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    v2 = 0;
  }
  if ( (unsigned __int8)(v2 - 97) < 0x1Au )
    v2 -= 32;
  v6 = *second;
  if ( (unsigned __int8)(*second - 97) < 0x1Au )
    v6 -= 32;
  return v2 == v6;
}


// Address: 0x2743f90 | Name: Curl_safe_strcasecompare
// local variable allocation has failed, the output may be wrong!
int __fastcall Curl_safe_strcasecompare(const char *first, const char *second)
{
  __int64 v2; // rsi
  char v3; // r8
  char *v4; // rsi
  char v5; // al
  char v6; // dl
  __int64 v7; // rsi
  char *v8; // rsi
  char v9; // cl

  if ( first && v2 )
  {
    v3 = *first;
    if ( *first )
    {
      ++first;
      while ( 1 )
      {
        v5 = *v4;
        if ( !*v4 )
          break;
        if ( (unsigned __int8)(v3 - 97) < 0x1Au )
          v6 = v3 - 32;
        else
          v6 = v3;
        if ( (unsigned __int8)(v5 - 97) < 0x1Au )
          v5 -= 32;
        if ( v6 != v5 )
          break;
        ++v7;
        v3 = *first++;
        if ( !v3 )
          goto LABEL_13;
      }
    }
    else
    {
LABEL_13:
      v3 = 0;
    }
    if ( (unsigned __int8)(v3 - 97) < 0x1Au )
      v3 -= 32;
    v9 = *v8;
    if ( (unsigned __int8)(*v8 - 97) < 0x1Au )
      v9 -= 32;
    return v3 == v9;
  }
  else
  {
    return *(_OWORD *)&first == 0;
  }
}


// Address: 0x2744030 | Name: Curl_strntoupper
void __fastcall Curl_strntoupper(char *dest, const char *src, size_t n)
{
  __int64 i; // rax
  char v4; // r8

  if ( n )
  {
    for ( i = 0; i != n; ++i )
    {
      v4 = src[i];
      if ( (unsigned __int8)(v4 - 97) < 0x1Au )
        v4 -= 32;
      dest[i] = v4;
      if ( !src[i] )
        break;
    }
  }
}


// Address: 0x27476a0 | Name: Curl_builtin_scheme
const Curl_handler *__fastcall Curl_builtin_scheme(const char *scheme)
{
  char v1; // dl
  char v2; // si
  const char *v3; // rcx
  char v4; // al
  char v5; // dl
  char v6; // al
  char v7; // cl
  const Curl_handler *result; // rax
  char v9; // al
  char v10; // cl
  const char *v11; // rsi
  char v12; // al
  char v13; // dl
  char v14; // dl
  char v15; // cl
  const char *v16; // rdi
  char v17; // dl

  v1 = *scheme;
  v2 = 72;
  if ( *scheme )
  {
    if ( (unsigned __int8)(v1 - 97) < 0x1Au )
      v1 -= 32;
    v3 = scheme;
    if ( v1 == 72 )
    {
      v3 = scheme + 1;
      v4 = scheme[1];
      v2 = 84;
      if ( v4 )
      {
        if ( (unsigned __int8)(v4 - 97) < 0x1Au )
          v4 -= 32;
        if ( v4 == 84 )
        {
          v3 = scheme + 2;
          v5 = scheme[2];
          if ( v5 )
          {
            if ( (unsigned __int8)(v5 - 97) < 0x1Au )
              v5 -= 32;
            if ( v5 == 84 )
            {
              v3 = scheme + 3;
              v6 = scheme[3];
              if ( !v6 )
                goto LABEL_18;
              if ( (unsigned __int8)(v6 - 97) < 0x1Au )
                v6 -= 32;
              if ( v6 == 80 )
              {
                v3 = scheme + 4;
                v2 = 0;
              }
              else
              {
LABEL_18:
                v2 = 80;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v3 = scheme;
  }
  v7 = *v3;
  if ( (unsigned __int8)(v7 - 97) < 0x1Au )
    v7 -= 32;
  if ( v2 == v7 )
    return &Curl_handler_http;
  v9 = *scheme;
  v10 = 72;
  if ( !*scheme )
    goto LABEL_46;
  if ( (unsigned __int8)(v9 - 97) < 0x1Au )
    v9 -= 32;
  if ( v9 == 72 )
  {
    v11 = scheme + 1;
    v12 = scheme[1];
    v10 = 84;
    if ( v12 )
    {
      if ( (unsigned __int8)(v12 - 97) < 0x1Au )
        v12 -= 32;
      if ( v12 == 84 )
      {
        v11 = scheme + 2;
        v13 = scheme[2];
        if ( v13 )
        {
          if ( (unsigned __int8)(v13 - 97) < 0x1Au )
            v13 -= 32;
          if ( v13 == 84 )
          {
            v11 = scheme + 3;
            v14 = scheme[3];
            v10 = 80;
            if ( v14 )
            {
              if ( (unsigned __int8)(v14 - 97) < 0x1Au )
                v14 -= 32;
              if ( v14 == 80 )
              {
                v11 = scheme + 4;
                v15 = scheme[4];
                if ( !v15 )
                  goto LABEL_45;
                if ( (unsigned __int8)(v15 - 97) < 0x1Au )
                  v15 -= 32;
                v16 = scheme + 5;
                if ( v15 == 83 )
                {
                  v11 = v16;
                  v10 = 0;
                }
                else
                {
LABEL_45:
                  v10 = 83;
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_46:
    v11 = scheme;
  }
  v17 = *v11;
  if ( (unsigned __int8)(*v11 - 97) < 0x1Au )
    v17 -= 32;
  result = 0;
  if ( v10 == v17 )
    return &Curl_handler_https;
  return result;
}


