// Address: 0x27229a0 | Name: curl_getenv
char *__fastcall curl_getenv(const char *v)
{
  char *v1; // rax

  v1 = getenv(v);
  if ( v1 && *v1 )
    return Curl_cstrdup(v1);
  else
    return 0;
}


