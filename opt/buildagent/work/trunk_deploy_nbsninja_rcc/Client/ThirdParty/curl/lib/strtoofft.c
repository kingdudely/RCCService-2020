// Address: 0x2717170 | Name: curlx_strtoofft
CURLofft __fastcall curlx_strtoofft(const char *str, char **endp, int base, curl_off_t *num)
{
  char *v6; // rbx
  int *v7; // r12
  char v8; // al
  CURLofft result; // eax
  curl_off_t v10; // rcx
  char *endptr; // [rsp+8h] [rbp-30h] BYREF

  v6 = (char *)str;
  v7 = __errno_location();
  *v7 = 0;
  *num = 0;
  v8 = *str;
  if ( *str )
  {
    while ( v8 >= 0 )
    {
      if ( (ascii[(unsigned __int8)v8] & 8) == 0 )
      {
        if ( v8 != 45 )
          break;
        result = CURL_OFFT_INVAL;
        if ( endp )
          *endp = v6;
        return result;
      }
      v8 = *++v6;
      if ( !v8 )
        break;
    }
  }
  v10 = strtol(v6, &endptr, base);
  if ( endp )
    *endp = endptr;
  result = CURL_OFFT_FLOW;
  if ( *v7 != 34 )
  {
    if ( v6 == endptr )
    {
      return CURL_OFFT_INVAL;
    }
    else
    {
      *num = v10;
      return CURL_OFFT_OK;
    }
  }
  return result;
}


