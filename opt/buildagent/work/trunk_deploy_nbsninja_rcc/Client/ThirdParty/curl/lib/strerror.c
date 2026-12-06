// Address: 0x27112d0 | Name: Curl_strerror
const char *__fastcall Curl_strerror(int err, char *buf, size_t buflen)
{
  int *v4; // r14
  int v5; // r12d
  size_t v6; // rbx
  char *v7; // rax
  char *v8; // rax

  v4 = __errno_location();
  v5 = *v4;
  v6 = buflen - 1;
  *buf = 0;
  if ( (unsigned int)__xpg_strerror_r((unsigned int)err, buf, v6) && !*buf )
    curl_msnprintf(buf, v6, "Unknown error %d", err);
  buf[v6] = 0;
  v7 = strrchr(buf, 10);
  if ( v7 && v7 - buf >= 2 )
    *v7 = 0;
  v8 = strrchr(buf, 13);
  if ( v8 && v8 - buf > 0 )
    *v8 = 0;
  if ( *v4 != v5 )
    *v4 = v5;
  return buf;
}


// Address: 0x27440b0 | Name: curl_easy_strerror
const char *__fastcall curl_easy_strerror(CURLcode error)
{
  if ( (unsigned int)error > CURLE_RECURSIVE_API_CALL )
    return "Unknown error";
  else
    return off_29C9650[error];
}


// Address: 0x27440d0 | Name: curl_multi_strerror
const char *__fastcall curl_multi_strerror(CURLMcode error)
{
  unsigned __int32 v1; // edi

  v1 = error + 1;
  if ( v1 > 9 )
    return "Unknown error";
  else
    return off_29C9940[v1];
}


// Address: 0x27440f0 | Name: curl_share_strerror
const char *__fastcall curl_share_strerror(CURLSHcode error)
{
  if ( (unsigned int)error > CURLSHE_NOT_BUILT_IN )
    return "CURLSHcode unknown";
  else
    return off_29C9990[error];
}


