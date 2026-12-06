// Address: 0x274dc30 | Name: Curl_version_init
void __cdecl Curl_version_init()
{
  char *v0; // rdi
  size_t v1; // rax
  size_t v2; // rbx
  char *v3; // r14
  size_t v4; // rax
  const char *v5; // rax
  int v6; // ecx

  if ( !byte_2B1307C )
  {
    strcpy(qword_2B13080, "libcurl/7.64.1");
    v0 = qword_2B13080;
    v1 = strlen(qword_2B13080);
    v2 = 200 - v1;
    v3 = &qword_2B13080[v1];
    if ( 200 - v1 >= 2 )
    {
      v0 = v3 + 1;
      v4 = Curl_ssl->version(v3 + 1, v2 - 1);
      if ( v4 )
      {
        *v3 = 32;
        v2 -= v4 + 1;
        v3 += v4 + 1;
      }
    }
    v5 = (const char *)zlibVersion(v0);
    curl_msnprintf(v3, v2, " zlib/%s", v5);
    byte_2B1307C = 1;
  }
  if ( !byte_2B13148 )
  {
    Curl_ssl->version(byte_2B13150, 80);
    version_info.ssl_version = byte_2B13150;
    v6 = version_info.features | 0x200000;
    if ( (Curl_ssl->supports & 0x10) == 0 )
      v6 = version_info.features & 0xFFDFFFFF;
    version_info.features = v6;
    version_info.libz_version = (const char *)zlibVersion(byte_2B13150);
    byte_2B13148 = 1;
  }
}


// Address: 0x274dd40 | Name: curl_version
char *__cdecl curl_version()
{
  char *v0; // rdi
  size_t v1; // rax
  size_t v2; // rbx
  char *v3; // r14
  size_t v4; // rax
  const char *v5; // rax

  if ( !byte_2B1307C )
  {
    strcpy(qword_2B13080, "libcurl/7.64.1");
    v0 = qword_2B13080;
    v1 = strlen(qword_2B13080);
    v2 = 200 - v1;
    v3 = &qword_2B13080[v1];
    if ( 200 - v1 >= 2 )
    {
      v0 = v3 + 1;
      v4 = Curl_ssl->version(v3 + 1, v2 - 1);
      if ( v4 )
      {
        *v3 = 32;
        v2 -= v4 + 1;
        v3 += v4 + 1;
      }
    }
    v5 = (const char *)zlibVersion(v0);
    curl_msnprintf(v3, v2, " zlib/%s", v5);
    byte_2B1307C = 1;
  }
  return qword_2B13080;
}


// Address: 0x274ddf0 | Name: curl_version_info
curl_version_info_data *__fastcall curl_version_info(CURLversion stamp)
{
  int v1; // ecx

  if ( !byte_2B13148 )
  {
    Curl_ssl->version(byte_2B13150, 80);
    version_info.ssl_version = byte_2B13150;
    v1 = version_info.features | 0x200000;
    if ( (Curl_ssl->supports & 0x10) == 0 )
      v1 = version_info.features & 0xFFDFFFFF;
    version_info.features = v1;
    version_info.libz_version = (const char *)zlibVersion(byte_2B13150);
    byte_2B13148 = 1;
  }
  return &version_info;
}


