// Address: 0x270e370 | Name: Curl_base64_decode
CURLcode __fastcall Curl_base64_decode(const char *src, unsigned __int8 **outptr, size_t *outlen)
{
  const char *v4; // rbx
  size_t v5; // rax
  CURLcode v6; // r12d
  size_t v7; // r13
  __int64 i; // rax
  char v9; // cl
  __int64 v10; // rcx
  size_t v11; // r13
  void *v12; // rax
  void *v13; // r10
  _BYTE *v14; // rcx
  __int64 v15; // r8
  char v16; // al
  _BYTE *v17; // r11
  __int64 v18; // rcx
  char v19; // dl
  __int64 v20; // r9
  char v21; // dl
  __int64 v22; // rbp
  char v23; // al
  int v24; // ebp
  char v25; // cl
  __int64 v26; // rdi
  char v27; // al
  int v28; // edi
  char v29; // dl
  __int64 v30; // rcx
  char v31; // al
  int v32; // ecx
  size_t v34; // [rsp+0h] [rbp-38h]

  v4 = src;
  *outptr = 0;
  *outlen = 0;
  v5 = strlen(src);
  v6 = CURLE_BAD_CONTENT_ENCODING;
  if ( v5 )
  {
    v7 = v5;
    if ( (v5 & 3) == 0 )
    {
      for ( i = 0; ; ++i )
      {
        v9 = src[i];
        if ( !v9 )
          break;
        if ( v9 == 61 )
        {
          v10 = (src[i + 1] == 61) + 1LL;
          goto LABEL_9;
        }
      }
      v10 = 0;
LABEL_9:
      if ( v7 - v10 == i )
      {
        v11 = v7 >> 2;
        v34 = 3 * v11 - v10;
        v12 = Curl_cmalloc(v34 + 1);
        if ( v12 )
        {
          v13 = v12;
          v14 = v12;
          if ( v11 )
          {
            v15 = 0;
            v14 = v12;
            while ( 1 )
            {
              v16 = *v4;
              v17 = v14;
              if ( *v4 == 61 )
              {
                v20 = 1;
                LODWORD(v18) = 0;
              }
              else
              {
                LODWORD(v18) = 0;
                v19 = *v4;
                if ( v16 != 65 )
                {
                  v18 = 0;
                  do
                    v19 = base64_mime[++v18];
                  while ( v19 && v19 != v16 );
                }
                if ( v19 != v16 )
                {
LABEL_51:
                  Curl_cfree(v13);
                  return v6;
                }
                v20 = 0;
              }
              v21 = v4[1];
              if ( v21 == 61 )
              {
                ++v20;
                v24 = (_DWORD)v18 << 6;
              }
              else
              {
                v22 = 0;
                if ( v21 != 65 )
                {
                  do
                    v23 = base64_mime[++v22];
                  while ( v23 && v23 != v21 );
                  if ( v23 != v21 )
                    goto LABEL_51;
                }
                v24 = ((_DWORD)v18 << 6) + v22;
              }
              v25 = v4[2];
              if ( v25 == 61 )
              {
                ++v20;
                v28 = v24 << 6;
              }
              else
              {
                v26 = 0;
                if ( v25 != 65 )
                {
                  do
                    v27 = base64_mime[++v26];
                  while ( v27 && v27 != v25 );
                  if ( v27 != v25 )
                    goto LABEL_51;
                }
                v28 = (v24 << 6) + v26;
              }
              v29 = v4[3];
              if ( v29 == 61 )
              {
                ++v20;
                v32 = v28 << 6;
              }
              else
              {
                v30 = 0;
                if ( v29 != 65 )
                {
                  do
                    v31 = base64_mime[++v30];
                  while ( v31 && v31 != v29 );
                  if ( v31 != v29 )
                    goto LABEL_51;
                }
                v32 = (v28 << 6) + v30;
              }
              if ( !v20 )
                break;
              if ( v20 == 1 )
                goto LABEL_46;
LABEL_47:
              *v17 = BYTE2(v32);
              if ( v20 == 3 )
                goto LABEL_51;
              v14 = &v17[3 - v20];
              v4 += 4;
              if ( ++v15 >= v11 )
                goto LABEL_49;
            }
            v17[2] = v32;
LABEL_46:
            v17[1] = BYTE1(v32);
            goto LABEL_47;
          }
LABEL_49:
          *v14 = 0;
          *outptr = (unsigned __int8 *)v13;
          *outlen = v34;
          return CURLE_OK;
        }
        else
        {
          return CURLE_OUT_OF_MEMORY;
        }
      }
    }
  }
  return v6;
}


// Address: 0x270e620 | Name: Curl_base64_encode
CURLcode __fastcall Curl_base64_encode(
        Curl_easy *data,
        const char *inputbuff,
        size_t insize,
        char **outptr,
        size_t *outlen)
{
  size_t *v5; // r9

  return base64_encode(
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",
           (Curl_easy *)inputbuff,
           (const char *)insize,
           (size_t)outptr,
           (char **)outlen,
           v5);
}


// Address: 0x270e630 | Name: base64_encode
__int64 __fastcall base64_encode(
        const char *table64,
        Curl_easy *data,
        const char *inputbuff,
        char **insize,
        size_t *outptr,
        size_t *outlen)
{
  size_t v8; // r14
  char *v9; // rax
  char *v10; // rbx
  __int64 v11; // r12
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  unsigned int v14; // ebx
  __int64 v16; // [rsp+0h] [rbp-58h]
  char *buffer; // [rsp+8h] [rbp-50h]
  char **v18; // [rsp+10h] [rbp-48h]

  v8 = (size_t)inputbuff;
  *insize = 0;
  *outptr = 0;
  if ( !inputbuff )
    v8 = strlen((const char *)data);
  v9 = (char *)Curl_cmalloc(4 * v8 / 3 + 4);
  if ( v9 )
  {
    v18 = insize;
    buffer = v9;
    v10 = v9;
    if ( v8 )
    {
      v11 = 0;
      v10 = v9;
      while ( 1 )
      {
        v12 = *((unsigned __int8 *)&data->next + v11);
        if ( v8 - 1 == v11 )
        {
          curl_msnprintf(
            v10,
            5u,
            "%c%c==",
            (unsigned int)table64[v12 >> 2],
            (unsigned int)table64[(16 * (_BYTE)v12) & 0x30]);
          goto LABEL_13;
        }
        v13 = *((unsigned __int8 *)&data->next + v11 + 1);
        if ( v8 - 2 == v11 )
          break;
        LODWORD(v16) = table64[*((_BYTE *)&data->next + v11 + 2) & 0x3F];
        curl_msnprintf(
          v10,
          5u,
          "%c%c%c%c",
          (unsigned int)table64[v12 >> 2],
          (unsigned int)table64[(16 * (_BYTE)v12) & 0x30 | (v13 >> 4)],
          (unsigned int)table64[4 * (v13 & 0xF) + ((unsigned __int64)*((unsigned __int8 *)&data->next + v11 + 2) >> 6)],
          v16);
        v10 += 4;
        v11 += 3;
        if ( v8 == v11 )
          goto LABEL_14;
      }
      curl_msnprintf(
        v10,
        5u,
        "%c%c%c=",
        (unsigned int)table64[v12 >> 2],
        (unsigned int)table64[(16 * v12) & 0x30 | ((unsigned __int8)v13 >> 4)],
        (unsigned int)table64[4 * (v13 & 0xF)]);
LABEL_13:
      v10 += 4;
    }
LABEL_14:
    *v10 = 0;
    *v18 = buffer;
    v14 = 0;
    Curl_cfree(0);
    *outptr = strlen(buffer);
  }
  else
  {
    return 27;
  }
  return v14;
}


// Address: 0x270e830 | Name: Curl_base64url_encode
CURLcode __fastcall Curl_base64url_encode(
        Curl_easy *data,
        const char *inputbuff,
        size_t insize,
        char **outptr,
        size_t *outlen)
{
  size_t *v5; // r9

  return (unsigned int)base64_encode(
                         "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_",
                         (Curl_easy *)inputbuff,
                         (const char *)insize,
                         outptr,
                         outlen,
                         v5);
}


