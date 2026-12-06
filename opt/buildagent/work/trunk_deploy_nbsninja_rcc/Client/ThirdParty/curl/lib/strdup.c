// Address: 0x271fd40 | Name: Curl_saferealloc
void *__fastcall Curl_saferealloc(void *ptr, size_t size)
{
  void *v2; // rax
  void *v3; // r15

  v2 = Curl_crealloc(ptr, size);
  v3 = v2;
  if ( size && !v2 )
    Curl_cfree(ptr);
  return v3;
}


// Address: 0x2744070 | Name: Curl_memdup
void *__fastcall Curl_memdup(const void *src, size_t length)
{
  void *v2; // rax
  void *v3; // rbx

  v2 = Curl_cmalloc(length);
  v3 = v2;
  if ( v2 )
    memcpy(v2, src, length);
  return v3;
}


