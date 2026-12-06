// Address: 0x2719f50 | Name: Curl_auth_create_external_message
CURLcode __fastcall Curl_auth_create_external_message(Curl_easy *data, const char *user, char **outptr, size_t *outlen)
{
  const char *v6; // rax
  size_t *v7; // r9
  char *v9; // rax

  v6 = (const char *)strlen(user);
  if ( v6 )
    return (unsigned int)base64_encode(
                           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",
                           (Curl_easy *)user,
                           v6,
                           outptr,
                           outlen,
                           v7);
  v9 = Curl_cstrdup("=");
  *outptr = v9;
  if ( v9 )
  {
    *outlen = 1;
    return CURLE_OK;
  }
  else
  {
    *outlen = 0;
    return CURLE_OUT_OF_MEMORY;
  }
}


// Address: 0x271a070 | Name: Curl_auth_create_plain_message
CURLcode __fastcall Curl_auth_create_plain_message(
        Curl_easy *data,
        const char *userp,
        const char *passwdp,
        char **outptr,
        size_t *outlen)
{
  size_t v7; // r14
  size_t v8; // r13
  Curl_easy *v9; // rax
  Curl_easy *v10; // rbp
  size_t *v11; // r9
  CURLcode v12; // ebx
  char *inputbuff; // [rsp+8h] [rbp-40h]

  *outlen = 0;
  *outptr = 0;
  v7 = strlen(userp);
  v8 = strlen(passwdp);
  if ( v7 >> 62 )
    return CURLE_OUT_OF_MEMORY;
  if ( v8 > 0x7FFFFFFFFFFFFFFDLL )
    return CURLE_OUT_OF_MEMORY;
  inputbuff = (char *)(v8 + 2 * v7 + 2);
  v9 = (Curl_easy *)Curl_cmalloc((size_t)inputbuff);
  if ( !v9 )
    return CURLE_OUT_OF_MEMORY;
  v10 = v9;
  memcpy(v9, userp, v7);
  *((_BYTE *)&v10->next + v7) = 0;
  memcpy((char *)&v10->next + v7 + 1, userp, v7);
  *((_BYTE *)&v10->next + ((2 * v7) | 1)) = 0;
  memcpy((char *)&v10->next + 2 * v7 + 2, passwdp, v8);
  v12 = (unsigned int)base64_encode(
                        "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",
                        v10,
                        inputbuff,
                        outptr,
                        outlen,
                        v11);
  Curl_cfree(v10);
  return v12;
}


// Address: 0x271a190 | Name: Curl_auth_create_login_message
CURLcode __fastcall Curl_auth_create_login_message(Curl_easy *data, const char *valuep, char **outptr, size_t *outlen)
{
  const char *v6; // rax
  size_t *v7; // r9
  char *v9; // rax

  v6 = (const char *)strlen(valuep);
  if ( v6 )
    return (unsigned int)base64_encode(
                           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",
                           (Curl_easy *)valuep,
                           v6,
                           outptr,
                           outlen,
                           v7);
  v9 = Curl_cstrdup("=");
  *outptr = v9;
  if ( v9 )
  {
    *outlen = 1;
    return CURLE_OK;
  }
  else
  {
    *outlen = 0;
    return CURLE_OUT_OF_MEMORY;
  }
}


