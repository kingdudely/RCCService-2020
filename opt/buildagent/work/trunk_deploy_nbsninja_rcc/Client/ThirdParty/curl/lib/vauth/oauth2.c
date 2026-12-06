// Address: 0x2719fc0 | Name: Curl_auth_create_oauth_bearer_message
__int64 __fastcall Curl_auth_create_oauth_bearer_message(
        Curl_easy *data,
        const char *user,
        const char *host,
        __int64 port,
        const char *bearer,
        char **outptr,
        size_t *outlen)
{
  char *v8; // rax
  Curl_easy *v9; // rbx
  const char *v10; // rax
  size_t *v11; // r9
  unsigned int v12; // ebp

  if ( host )
  {
    if ( port == 80 || !port )
    {
      v8 = curl_maprintf(aUserS_0, user, host, bearer);
      goto LABEL_9;
    }
  }
  else if ( port == 80 || !port )
  {
    v8 = curl_maprintf(aUserS, user, bearer);
    goto LABEL_9;
  }
  v8 = curl_maprintf(aUserS_1, user, host, port, bearer);
LABEL_9:
  v9 = (Curl_easy *)v8;
  if ( !v8 )
    return 27;
  v10 = (const char *)strlen(v8);
  v12 = base64_encode("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/", v9, v10, outptr, outlen, v11);
  Curl_cfree(v9);
  return v12;
}


