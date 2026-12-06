// Address: 0x25de590 | Name: _ZN3web11uri_builder11append_pathERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
web::uri_builder *__fastcall web::uri_builder::append_path(
        web::uri_builder *this,
        const utility::string_t *path,
        bool is_encode)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int8 v7; // cl
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rsi
  char *v11; // rdi
  unsigned __int64 v12; // rdx
  char v13; // r8
  _BYTE *v14; // r12
  char *v15; // rdi
  char v16; // bl
  unsigned __int8 *v17; // rax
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
  void *v30; // rdi
  unsigned __int64 v31; // rdx
  int v32; // edx
  void *v33; // rcx
  size_t v34; // r8
  const void *v35; // r9
  __int64 v37; // rax
  int v38; // edx
  void *v39; // rcx
  size_t v40; // r8
  const void *v41; // r9
  _BYTE v42[16]; // [rsp+8h] [rbp-A0h] BYREF
  void *ptr; // [rsp+18h] [rbp-90h]
  __int128 v44; // [rsp+20h] [rbp-88h] BYREF
  void *v45; // [rsp+30h] [rbp-78h]
  unsigned __int8 v46; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v47[7]; // [rsp+39h] [rbp-6Fh] BYREF
  unsigned __int64 v48; // [rsp+40h] [rbp-68h]
  void *v49; // [rsp+48h] [rbp-60h]
  unsigned __int8 v50; // [rsp+50h] [rbp-58h] BYREF
  char v51; // [rsp+51h] [rbp-57h] BYREF
  unsigned __int64 v52; // [rsp+58h] [rbp-50h]
  void *v53; // [rsp+60h] [rbp-48h]
  _BYTE v54[16]; // [rsp+68h] [rbp-40h] BYREF
  void *v55; // [rsp+78h] [rbp-30h]

  v5 = *(unsigned __int8 *)path;
  if ( (v5 & 1) != 0 )
  {
    v6 = *((_QWORD *)path + 1);
    if ( !v6 )
      return this;
  }
  else
  {
    v6 = v5 >> 1;
    if ( !v6 )
      return this;
  }
  if ( v6 != 1 || (unsigned int)std::string::compare(path, 0, -1, "/", 1) )
  {
    if ( is_encode )
      web::uri::encode_uri((__int64)&v46, (__int64)path, 2);
    else
      std::string::basic_string(&v46, path);
    std::string::basic_string(&v50, (char *)this + 72);
    v7 = v50;
    v8 = (unsigned __int64)v50 >> 1;
    v9 = v52;
    v10 = v52;
    if ( (v50 & 1) == 0 )
      v10 = (unsigned __int64)v50 >> 1;
    if ( v10 )
    {
      if ( v10 != 1 )
        goto LABEL_16;
      if ( (unsigned int)std::string::compare(&v50, 0, -1, "/", 1) )
      {
        v7 = v50;
        v9 = v52;
        v8 = (unsigned __int64)v50 >> 1;
LABEL_16:
        v11 = &v51;
        if ( (v7 & 1) != 0 )
          v11 = (char *)v53;
        v12 = v9;
        if ( (v7 & 1) == 0 )
          v12 = v8;
        v13 = v11[v12 - 1];
        v14 = v47;
        v15 = v47;
        if ( (v46 & 1) != 0 )
          v15 = (char *)v49;
        v16 = *v15;
        if ( v13 == 47 )
        {
          if ( v16 == 47 )
          {
            if ( (v7 & 1) != 0 )
            {
              v52 = v9 - 1;
              v17 = (unsigned __int8 *)v53 + v9 - 1;
            }
            else
            {
              v50 = 2 * (v8 - 1);
              v17 = &v50 + v8;
            }
            *v17 = 0;
            std::operator+<char>((__int64)&v44, &v50, &v46);
            std::string::basic_string(v42, &v44);
            std::string::operator=((soap *)((char *)this + 72), (int)v42, v32, v33, v34, v35);
            goto LABEL_38;
          }
          goto LABEL_30;
        }
        if ( v16 == 47 )
        {
LABEL_30:
          std::operator+<char>((__int64)&v44, &v50, &v46);
          std::string::basic_string(v42, &v44);
          std::string::operator=((soap *)((char *)this + 72), (int)v42, v22, v23, v24, v25);
          goto LABEL_38;
        }
        std::operator+<char>((__int64)v54, &v50, "/");
        if ( (v46 & 1) != 0 )
        {
          v14 = v49;
          v31 = v48;
        }
        else
        {
          v31 = (unsigned __int64)v46 >> 1;
        }
        v37 = std::string::append(v54, v14, v31);
        v45 = *(void **)(v37 + 16);
        v44 = *(_OWORD *)v37;
        *(_OWORD *)v37 = 0;
        *(_QWORD *)(v37 + 16) = 0;
        std::string::basic_string(v42, &v44);
        std::string::operator=((soap *)((char *)this + 72), (int)v42, v38, v39, v40, v41);
        if ( (v42[0] & 1) != 0 )
        {
          operator delete(ptr);
          if ( (v44 & 1) == 0 )
          {
LABEL_51:
            if ( (v54[0] & 1) == 0 )
              goto LABEL_43;
            goto LABEL_55;
          }
        }
        else if ( (v44 & 1) == 0 )
        {
          goto LABEL_51;
        }
        operator delete(v45);
        if ( (v54[0] & 1) == 0 )
          goto LABEL_43;
LABEL_55:
        v30 = v55;
        goto LABEL_42;
      }
    }
    if ( (v46 & 1) != 0 )
    {
      if ( *(_BYTE *)v49 != 47 )
      {
LABEL_28:
        std::operator+<char>(&v44, "/", &v46);
        std::string::basic_string(v42, &v44);
        std::string::operator=((soap *)((char *)this + 72), (int)v42, v18, v19, v20, v21);
LABEL_38:
        if ( (v42[0] & 1) != 0 )
          operator delete(ptr);
        if ( (v44 & 1) == 0 )
          goto LABEL_43;
        v30 = v45;
        goto LABEL_42;
      }
    }
    else if ( v47[0] != 47 )
    {
      goto LABEL_28;
    }
    std::string::basic_string(v42, &v46);
    std::string::operator=((soap *)((char *)this + 72), (int)v42, v26, v27, v28, v29);
    if ( (v42[0] & 1) == 0 )
    {
LABEL_43:
      if ( (v50 & 1) != 0 )
        operator delete(v53);
      if ( (v46 & 1) != 0 )
        operator delete(v49);
      return this;
    }
    v30 = ptr;
LABEL_42:
    operator delete(v30);
    goto LABEL_43;
  }
  return this;
}


// Address: 0x25dea30 | Name: _ZN3web11uri_builder12append_queryERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
web::uri_builder *__fastcall web::uri_builder::append_query(
        web::uri_builder *this,
        const utility::string_t *query,
        bool is_encode)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  char *v8; // rbx
  char v9; // r8
  _BYTE *v10; // r12
  char *v11; // rdi
  char v12; // bl
  unsigned __int8 *v13; // rax
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  void *v18; // rdi
  int v19; // edx
  void *v20; // rcx
  size_t v21; // r8
  const void *v22; // r9
  unsigned __int64 v23; // rdx
  int v24; // edx
  void *v25; // rcx
  size_t v26; // r8
  const void *v27; // r9
  __int64 v28; // rax
  int v29; // edx
  void *v30; // rcx
  size_t v31; // r8
  const void *v32; // r9
  _BYTE v34[16]; // [rsp+8h] [rbp-A0h] BYREF
  void *ptr; // [rsp+18h] [rbp-90h]
  __int128 v36; // [rsp+20h] [rbp-88h] BYREF
  void *v37; // [rsp+30h] [rbp-78h]
  unsigned __int8 v38; // [rsp+40h] [rbp-68h] BYREF
  char v39; // [rsp+41h] [rbp-67h] BYREF
  unsigned __int64 v40; // [rsp+48h] [rbp-60h]
  void *v41; // [rsp+50h] [rbp-58h]
  unsigned __int8 v42; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v43[7]; // [rsp+59h] [rbp-4Fh] BYREF
  unsigned __int64 v44; // [rsp+60h] [rbp-48h]
  void *v45; // [rsp+68h] [rbp-40h]
  _BYTE v46[16]; // [rsp+70h] [rbp-38h] BYREF
  void *v47; // [rsp+80h] [rbp-28h]

  v4 = *(unsigned __int8 *)query;
  if ( (v4 & 1) != 0 )
  {
    if ( !*((_QWORD *)query + 1) )
      return this;
  }
  else if ( !(v4 >> 1) )
  {
    return this;
  }
  if ( is_encode )
    web::uri::encode_uri((__int64)&v42, (__int64)query, 3);
  else
    std::string::basic_string(&v42, query);
  std::string::basic_string(&v38, (char *)this + 96);
  v5 = (unsigned __int64)v38 >> 1;
  v6 = v40;
  v7 = v40;
  if ( (v38 & 1) == 0 )
    v7 = (unsigned __int64)v38 >> 1;
  if ( v7 )
  {
    v8 = &v39;
    if ( (v38 & 1) != 0 )
      v8 = (char *)v41;
    v9 = v8[v7 - 1];
    v10 = v43;
    v11 = v43;
    if ( (v42 & 1) != 0 )
      v11 = (char *)v45;
    v12 = *v11;
    if ( v9 == 38 )
    {
      if ( v12 == 38 )
      {
        if ( (v38 & 1) != 0 )
        {
          --v40;
          v13 = (unsigned __int8 *)v41 + v6 - 1;
        }
        else
        {
          v38 = 2 * (v5 - 1);
          v13 = &v38 + v5;
        }
        *v13 = 0;
        std::operator+<char>((__int64)&v36, &v38, &v42);
        std::string::basic_string(v34, &v36);
        std::string::operator=((soap *)((char *)this + 96), (int)v34, v24, v25, v26, v27);
        goto LABEL_27;
      }
LABEL_22:
      std::operator+<char>((__int64)&v36, &v38, &v42);
      std::string::basic_string(v34, &v36);
      std::string::operator=((soap *)((char *)this + 96), (int)v34, v19, v20, v21, v22);
LABEL_27:
      if ( (v34[0] & 1) != 0 )
        operator delete(ptr);
      if ( (v36 & 1) == 0 )
        goto LABEL_40;
      v18 = v37;
      goto LABEL_39;
    }
    if ( v12 == 38 )
      goto LABEL_22;
    std::operator+<char>((__int64)v46, &v38, "&");
    if ( (v42 & 1) != 0 )
    {
      v10 = v45;
      v23 = v44;
    }
    else
    {
      v23 = (unsigned __int64)v42 >> 1;
    }
    v28 = std::string::append(v46, v10, v23);
    v37 = *(void **)(v28 + 16);
    v36 = *(_OWORD *)v28;
    *(_OWORD *)v28 = 0;
    *(_QWORD *)(v28 + 16) = 0;
    std::string::basic_string(v34, &v36);
    std::string::operator=((soap *)((char *)this + 96), (int)v34, v29, v30, v31, v32);
    if ( (v34[0] & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v36 & 1) == 0 )
      {
LABEL_34:
        if ( (v46[0] & 1) == 0 )
          goto LABEL_40;
        goto LABEL_38;
      }
    }
    else if ( (v36 & 1) == 0 )
    {
      goto LABEL_34;
    }
    operator delete(v37);
    if ( (v46[0] & 1) != 0 )
    {
LABEL_38:
      v18 = v47;
      goto LABEL_39;
    }
  }
  else
  {
    std::string::basic_string(v34, &v42);
    std::string::operator=((soap *)((char *)this + 96), (int)v34, v14, v15, v16, v17);
    if ( (v34[0] & 1) != 0 )
    {
      v18 = ptr;
LABEL_39:
      operator delete(v18);
    }
  }
LABEL_40:
  if ( (v38 & 1) != 0 )
    operator delete(v41);
  if ( (v42 & 1) != 0 )
    operator delete(v45);
  return this;
}


// Address: 0x25dede0 | Name: _ZN3web11uri_builder6appendERKNS_3uriE
web::uri_builder *__fastcall web::uri_builder::append(web::uri_builder *this, const web::uri *relative_uri)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  _BYTE v7[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  _BYTE v9[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v10; // [rsp+28h] [rbp-20h]

  web::uri_builder::append_path(this, (const web::uri *)((char *)relative_uri + 96), 0);
  web::uri_builder::append_query(this, (const web::uri *)((char *)relative_uri + 120), 0);
  std::operator+<char>((__int64)v9, (unsigned __int8 *)this + 120, (unsigned __int8 *)relative_uri + 144);
  std::string::basic_string(v7, v9);
  std::string::operator=((soap *)((char *)this + 120), (int)v7, v2, v3, v4, v5);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v9[0] & 1) != 0 )
    operator delete(v10);
  return this;
}


// Address: 0x25deeb0 | Name: _ZN3web11uri_builder9to_stringEv
web::uri_builder *__fastcall web::uri_builder::to_string(web::uri_builder *this, unsigned __int8 *a2)
{
  _BYTE v3[16]; // [rsp+0h] [rbp-D8h] BYREF
  void *ptr; // [rsp+10h] [rbp-C8h]
  _BYTE v5[16]; // [rsp+18h] [rbp-C0h] BYREF
  void *v6; // [rsp+28h] [rbp-B0h]
  char v7; // [rsp+30h] [rbp-A8h]
  void *v8; // [rsp+40h] [rbp-98h]
  char v9; // [rsp+48h] [rbp-90h]
  void *v10; // [rsp+58h] [rbp-80h]
  char v11; // [rsp+60h] [rbp-78h]
  void *v12; // [rsp+70h] [rbp-68h]
  char v13; // [rsp+78h] [rbp-60h]
  void *v14; // [rsp+88h] [rbp-50h]
  char v15; // [rsp+90h] [rbp-48h]
  void *v16; // [rsp+A0h] [rbp-38h]
  char v17; // [rsp+A8h] [rbp-30h]
  void *v18; // [rsp+B8h] [rbp-20h]

  web::details::uri_components::join((web::details::uri_components *)v3, a2);
  web::uri::uri((web::uri *)v5, (const utility::string_t *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(this, v5);
  if ( (v17 & 1) != 0 )
  {
    operator delete(v18);
    if ( (v15 & 1) == 0 )
    {
LABEL_5:
      if ( (v13 & 1) == 0 )
        goto LABEL_6;
      goto LABEL_14;
    }
  }
  else if ( (v15 & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_6:
    if ( (v11 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_15;
  }
LABEL_14:
  operator delete(v14);
  if ( (v11 & 1) == 0 )
  {
LABEL_7:
    if ( (v9 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(v12);
  if ( (v9 & 1) == 0 )
  {
LABEL_8:
    if ( (v7 & 1) == 0 )
      goto LABEL_9;
LABEL_17:
    operator delete(v8);
    if ( (v5[0] & 1) == 0 )
      return this;
    goto LABEL_10;
  }
LABEL_16:
  operator delete(v10);
  if ( (v7 & 1) != 0 )
    goto LABEL_17;
LABEL_9:
  if ( (v5[0] & 1) != 0 )
LABEL_10:
    operator delete(v6);
  return this;
}


// Address: 0x25df0a0 | Name: _ZN3web11uri_builder6to_uriEv
web::uri_builder *__fastcall web::uri_builder::to_uri(web::uri_builder *this, unsigned __int8 *a2)
{
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  web::details::uri_components::join((web::details::uri_components *)v3, a2);
  web::uri::uri(this, (const utility::string_t *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x25df100 | Name: _ZN3web11uri_builder8is_validEv
bool __fastcall web::uri_builder::is_valid(web::uri_builder *this)
{
  bool v1; // bl
  _BYTE v3[16]; // [rsp+8h] [rbp-20h] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  web::details::uri_components::join((web::details::uri_components *)v3, (unsigned __int8 *)this);
  v1 = web::uri::validate((const utility::string_t *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return v1;
}


// Address: 0x25df160 | Name: _GLOBAL__sub_I_uri_builder.cpp
void __cdecl GLOBAL__sub_I_uri_builder_cpp()
{
  qword_2B126E8 = (__int64)boost::system::generic_category();
  qword_2B126F0 = (__int64)boost::system::generic_category();
  qword_2B126F8 = (__int64)boost::system::system_category();
  qword_2B12700 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 )
  {
    if ( __cxa_guard_acquire(&byte_2B114F0) )
      __cxa_guard_release(&byte_2B114F0);
  }
}


