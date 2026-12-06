// Address: 0x271fb10 | Name: Curl_isunreserved
bool __fastcall Curl_isunreserved(unsigned __int8 in)
{
  bool result; // al

  result = 1;
  switch ( in )
  {
    case '-':
    case '.':
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    case 'A':
    case 'B':
    case 'C':
    case 'D':
    case 'E':
    case 'F':
    case 'G':
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
    case 'N':
    case 'O':
    case 'P':
    case 'Q':
    case 'R':
    case 'S':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
    case 'Z':
    case '_':
    case 'a':
    case 'b':
    case 'c':
    case 'd':
    case 'e':
    case 'f':
    case 'g':
    case 'h':
    case 'i':
    case 'j':
    case 'k':
    case 'l':
    case 'm':
    case 'n':
    case 'o':
    case 'p':
    case 'q':
    case 'r':
    case 's':
    case 't':
    case 'u':
    case 'v':
    case 'w':
    case 'x':
    case 'y':
    case 'z':
    case '~':
      return result;
    default:
      result = 0;
      break;
  }
  return result;
}


// Address: 0x271fb40 | Name: curl_escape
char *__fastcall curl_escape(const char *string, int inlength)
{
  return curl_easy_escape((Curl_easy *)string, string, inlength);
}


// Address: 0x271fb50 | Name: curl_easy_escape
char *__fastcall curl_easy_escape(Curl_easy *data, const char *string, int inlength)
{
  size_t v3; // rbp
  _BYTE *v4; // rax
  _BYTE *v5; // rbx
  __int64 v6; // r15
  __int64 v7; // r14
  unsigned __int8 v8; // r12
  _BYTE *v9; // rax
  size_t v11; // [rsp+0h] [rbp-48h]
  size_t v12; // [rsp+8h] [rbp-40h]

  if ( inlength < 0 )
    return 0;
  v3 = inlength ? inlength : strlen(string);
  v4 = Curl_cmalloc(v3 + 1);
  if ( !v4 )
    return 0;
  v5 = v4;
  if ( v3 )
  {
    v6 = 0;
    v7 = 0;
    v12 = v3 + 1;
    v11 = v3 + 1;
    while ( 1 )
    {
      v8 = string[v6];
      if ( Curl_isunreserved(v8) )
      {
        v5[v7++] = v8;
      }
      else
      {
        v12 += 2LL;
        if ( v12 > v11 )
        {
          v9 = Curl_crealloc(v5, 2 * v11);
          v11 *= 2LL;
          if ( v11 && !v9 )
          {
            Curl_cfree(v5);
            return 0;
          }
          v5 = v9;
          if ( !v9 )
            return 0;
        }
        curl_msnprintf(&v5[v7], 4u, "%%%02X", v8);
        v7 += 3;
      }
      if ( v3 == ++v6 )
        goto LABEL_18;
    }
  }
  v7 = 0;
LABEL_18:
  v5[v7] = 0;
  return v5;
}


// Address: 0x271fc80 | Name: curl_unescape
char *__fastcall curl_unescape(const char *string, int length)
{
  char *v2; // rbx
  char *v4; // [rsp+0h] [rbp-18h] BYREF
  size_t olen[2]; // [rsp+8h] [rbp-10h] BYREF

  v4 = 0;
  if ( length < 0 )
    return 0;
  v2 = 0;
  if ( Curl_urldecode(0, string, length, &v4, olen, 0) == CURLE_OK )
    return v4;
  return v2;
}


// Address: 0x271fcd0 | Name: curl_easy_unescape
char *__fastcall curl_easy_unescape(Curl_easy *data, const char *string, int length, int *olen)
{
  void *ptr; // [rsp+0h] [rbp-18h] BYREF
  size_t v7[2]; // [rsp+8h] [rbp-10h] BYREF

  ptr = 0;
  if ( length < 0 || Curl_urldecode(data, string, length, (char **)&ptr, v7, 0) )
    return 0;
  if ( olen )
  {
    if ( v7[0] <= 0x7FFFFFFF )
    {
      *olen = v7[0] & 0x7FFFFFFF;
      return (char *)ptr;
    }
    Curl_cfree(ptr);
    return 0;
  }
  return (char *)ptr;
}


// Address: 0x271fd70 | Name: Curl_urldecode
CURLcode __fastcall Curl_urldecode(
        Curl_easy *data,
        const char *string,
        size_t length,
        char **ostring,
        size_t *olen,
        bool reject_ctrl)
{
  size_t v8; // rbp
  const char *v9; // rbx
  size_t v10; // r14
  void *v11; // rax
  void *v12; // r13
  size_t v13; // r15
  char v14; // al
  const char *v15; // rcx
  char v16; // dl
  char v17; // r8
  char nptr[3]; // [rsp+Dh] [rbp-4Bh] BYREF
  char **v20; // [rsp+10h] [rbp-48h]
  size_t *v21; // [rsp+18h] [rbp-40h]
  char *endptr; // [rsp+20h] [rbp-38h] BYREF

  v21 = olen;
  v8 = length;
  v9 = string;
  if ( !length )
    v8 = strlen(string);
  v10 = v8 + 1;
  v11 = Curl_cmalloc(v8 + 1);
  if ( !v11 )
    return CURLE_OUT_OF_MEMORY;
  v12 = v11;
  v20 = ostring;
  if ( v8 )
  {
    v13 = 0;
    while ( 1 )
    {
      v14 = *v9;
      if ( v8 >= 3 && v14 == 37 )
      {
        v15 = v9 + 1;
        v16 = v9[1];
        v14 = 37;
        if ( v16 < 0 )
          goto LABEL_16;
        if ( (ascii[(unsigned __int8)v16] & 0x44) == 0 )
          goto LABEL_16;
        v17 = v9[2];
        if ( v17 < 0 || (ascii[(unsigned __int8)v17] & 0x44) == 0 )
          goto LABEL_16;
        v9 += 2;
        nptr[0] = v16;
        nptr[1] = v17;
        nptr[2] = 0;
        v14 = strtoul(nptr, &endptr, 16);
        v8 = v10 - 3;
      }
      if ( (unsigned __int8)v14 <= 0x1Fu && reject_ctrl )
      {
        Curl_cfree(v12);
        return CURLE_URL_MALFORMAT;
      }
      v15 = v9 + 1;
LABEL_16:
      v10 = v8;
      *((_BYTE *)v12 + v13++) = v14;
      v9 = v15;
      if ( !--v8 )
        goto LABEL_20;
    }
  }
  v13 = 0;
LABEL_20:
  *((_BYTE *)v12 + v13) = 0;
  if ( v21 )
    *v21 = v13;
  *v20 = (char *)v12;
  return CURLE_OK;
}


// Address: 0x271fef0 | Name: curl_free
// Alternative name is 'free_0'
// attributes: thunk
void __fastcall curl_free(void *p)
{
  Curl_cfree(p);
}


