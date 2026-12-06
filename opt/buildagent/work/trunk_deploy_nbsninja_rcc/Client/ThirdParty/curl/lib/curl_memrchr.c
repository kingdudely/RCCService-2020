// Address: 0x2717aa0 | Name: Curl_memrchr
void *__fastcall Curl_memrchr(const void *s, int c, size_t n)
{
  signed __int64 v3; // rdx
  _BYTE *v4; // rdx

  if ( !n )
    return 0;
  v3 = n - 1;
  if ( v3 < 0 )
    return 0;
  v4 = (char *)s + v3;
  while ( *v4 != (_BYTE)c )
  {
    if ( --v4 < s )
      return 0;
  }
  return v4;
}


