// Address: 0x271ca00 | Name: Curl_dedotdotify
char *__fastcall Curl_dedotdotify(const char *input)
{
  size_t v1; // rax
  char *v2; // rax
  char *v3; // r13
  char *v4; // rax
  char *v5; // r15
  char *v6; // rax
  char *v7; // rbx
  char v8; // al
  bool v9; // zf
  size_t v10; // rax
  char *v12; // [rsp+8h] [rbp-40h]
  char *ptr; // [rsp+10h] [rbp-38h]

  v1 = strlen(input);
  v2 = (char *)Curl_cmalloc(v1 + 1);
  if ( !v2 )
    return 0;
  v3 = v2;
  *v2 = 0;
  v4 = Curl_cstrdup(input);
  if ( !v4 )
  {
    Curl_cfree(v3);
    return 0;
  }
  v5 = v4;
  if ( !*v4 )
  {
    Curl_cfree(v3);
    return v5;
  }
  v6 = strchr(v4, 63);
  if ( v6 )
    *v6 = 0;
  v12 = v6;
  v7 = v3;
  ptr = v5;
  do
  {
    while ( 1 )
    {
      if ( !strncmp("./", v5, 2u) )
      {
LABEL_19:
        v5 += 2;
        goto LABEL_31;
      }
      if ( !strncmp("../", v5, 3u) )
      {
        v5 += 3;
        goto LABEL_31;
      }
      if ( !strncmp("/./", v5, 3u) )
        goto LABEL_19;
      if ( strcmp("/.", v5) )
        break;
      *++v5 = 47;
    }
    if ( !strncmp("/../", v5, 4u) )
    {
      v5 += 3;
      do
      {
        if ( v7 <= v3 )
          break;
        v9 = *--v7 == 47;
      }
      while ( !v9 );
      goto LABEL_29;
    }
    if ( !strcmp("/..", v5) )
    {
      v5[2] = 47;
      v5 += 2;
      do
      {
        if ( v7 <= v3 )
          break;
        v9 = *--v7 == 47;
      }
      while ( !v9 );
      goto LABEL_29;
    }
    if ( strcmp(".", v5) && strcmp("..", v5) )
    {
      v8 = *v5;
      do
      {
        *v7++ = v8;
        v8 = *++v5;
      }
      while ( v8 != 47 && v8 );
LABEL_29:
      *v7 = 0;
      continue;
    }
    *v5 = 0;
    *v3 = 0;
LABEL_31:
    ;
  }
  while ( *v5 );
  if ( v12 )
  {
    v10 = strlen(&input[v12 - ptr]);
    memcpy(v7, &input[v12 - ptr], v10 + 1);
  }
  Curl_cfree(ptr);
  return v3;
}


