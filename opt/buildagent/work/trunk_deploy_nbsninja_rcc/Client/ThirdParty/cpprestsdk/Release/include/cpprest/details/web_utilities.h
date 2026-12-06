// Address: 0x2570700 | Name: _ZN3web9web_proxyaSERKS0_
web::web_proxy *__fastcall web::web_proxy::operator=(web::web_proxy *this, const web::web_proxy *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  int v22; // edx
  void *v23; // rcx
  size_t v24; // r8
  const void *v25; // r9
  int v26; // edx
  void *v27; // rcx
  size_t v28; // r8
  const void *v29; // r9
  int v30; // edx
  void *v31; // rcx
  size_t v32; // r8
  const void *v33; // r9

  if ( this != a2 )
  {
    std::string::operator=((soap *)this, (int)a2, v2, v3, v4, v5);
    std::string::operator=((soap *)((char *)this + 24), (_DWORD)a2 + 24, v6, v7, v8, v9);
    std::string::operator=((soap *)((char *)this + 48), (_DWORD)a2 + 48, v10, v11, v12, v13);
    std::string::operator=((soap *)((char *)this + 72), (_DWORD)a2 + 72, v14, v15, v16, v17);
    std::string::operator=((soap *)((char *)this + 96), (_DWORD)a2 + 96, v18, v19, v20, v21);
    std::string::operator=((soap *)((char *)this + 120), (_DWORD)a2 + 120, v22, v23, v24, v25);
    std::string::operator=((soap *)((char *)this + 144), (_DWORD)a2 + 144, v26, v27, v28, v29);
    *((_DWORD *)this + 42) = *((_DWORD *)a2 + 42);
  }
  *((_DWORD *)this + 44) = *((_DWORD *)a2 + 44);
  std::string::operator=((soap *)((char *)this + 184), (_DWORD)a2 + 184, v2, v3, v4, v5);
  std::string::operator=((soap *)((char *)this + 208), (_DWORD)a2 + 208, v30, v31, v32, v33);
  return this;
}


// Address: 0x25851d0 | Name: _ZN3web9web_proxyC2ERKS0_
void __fastcall web::web_proxy::web_proxy(web::web_proxy *this, const web::web_proxy *a2)
{
  std::string::basic_string(this, a2);
  web::details::uri_components::uri_components(
    (web::web_proxy *)((char *)this + 24),
    (const web::web_proxy *)((char *)a2 + 24));
  *((_DWORD *)this + 44) = *((_DWORD *)a2 + 44);
  std::string::basic_string((char *)this + 184, (char *)a2 + 184);
  std::string::basic_string((char *)this + 208, (char *)a2 + 208);
}


