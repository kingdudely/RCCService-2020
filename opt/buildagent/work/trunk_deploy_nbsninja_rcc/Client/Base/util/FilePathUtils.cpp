// Address: 0x27ca200 | Name: _ZN3RBX10FileSystem32erase_trailing_dot_and_separatorERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::FileSystem::erase_trailing_dot_and_separator(std::string *pathStr)
{
  char v1; // r10
  unsigned __int64 v2; // rax
  char *v3; // r14
  char *v4; // rsi
  __int64 v5; // rbx
  char *v6; // rax
  __int64 v7; // rcx
  char v8; // dl
  unsigned __int64 v9; // rax
  char *v10; // rdx

  v1 = *(_BYTE *)pathStr;
  v2 = *((_QWORD *)pathStr + 1);
  if ( (*(_BYTE *)pathStr & 1) == 0 )
    v2 = (unsigned __int64)*(unsigned __int8 *)pathStr >> 1;
  if ( v2 )
  {
    v3 = (char *)pathStr + 1;
    if ( (v1 & 1) != 0 )
      v3 = (char *)*((_QWORD *)pathStr + 2);
    v4 = &v3[v2 - 1];
    v5 = 0;
    do
    {
      v6 = v4;
      v7 = v5;
      if ( v4 < v3 )
        break;
      v8 = *v4-- & 0xFE;
      ++v5;
    }
    while ( v8 == 46 );
    v9 = (unsigned __int64)(v6 + 1);
    if ( v9 >= (unsigned __int64)v3 && v7 )
    {
      v10 = (char *)pathStr + ((unsigned __int64)*(unsigned __int8 *)pathStr >> 1) + 1;
      if ( (v1 & 1) != 0 )
        v10 = (char *)(*((_QWORD *)pathStr + 1) + *((_QWORD *)pathStr + 2));
      std::string::erase(pathStr, v9 - (_QWORD)v3, &v10[-v9]);
    }
  }
}


// Address: 0x27ca290 | Name: _ZN3RBX10FileSystem31erase_leading_dot_and_separatorERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::FileSystem::erase_leading_dot_and_separator(std::string *pathStr)
{
  unsigned __int64 v1; // r8
  __int64 v2; // rbx
  char *v3; // rsi
  _BYTE *v4; // r10
  _BYTE *v5; // rbx
  _BYTE *v6; // rax
  _BYTE *v7; // rdx
  char v8; // cl

  v1 = *(unsigned __int8 *)pathStr;
  if ( (v1 & 1) != 0 )
  {
    v2 = *((_QWORD *)pathStr + 1);
    if ( !v2 )
      return;
  }
  else
  {
    v2 = v1 >> 1;
    if ( !(v1 >> 1) )
      return;
  }
  v3 = (char *)*((_QWORD *)pathStr + 2);
  v4 = v3;
  if ( (v1 & 1) == 0 )
    v4 = (char *)pathStr + 1;
  if ( v2 > 0 )
  {
    v5 = &v4[v2];
    v6 = v4;
    v7 = v4;
    if ( (*v4 & 0xFE) == 0x2E )
    {
      v7 = v4 + 1;
      while ( 1 )
      {
        v6 = v7;
        if ( v7 >= v5 )
          break;
        v8 = *v7++ & 0xFE;
        if ( v8 != 46 )
        {
          v7 = v6;
          if ( v4 < v6 )
            goto LABEL_15;
          return;
        }
      }
    }
    if ( v4 < v6 )
    {
LABEL_15:
      if ( v5 >= v6 )
      {
        if ( (v1 & 1) == 0 )
          v3 = (char *)pathStr + 1;
        std::string::erase(pathStr, v3 - v4, v7 - v3);
      }
    }
  }
}


// Address: 0x27ca340 | Name: _ZN3RBX10FileSystem19fully_normal_nativeERKN5boost10filesystem4pathE
RBX::FileSystem *__fastcall RBX::FileSystem::fully_normal_native(
        RBX::FileSystem *this,
        const boost::filesystem::path *a2)
{
  char v3; // r10
  unsigned __int64 v4; // rax
  char *v5; // rdx
  char *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rbx
  char *v9; // rdi
  char v10; // cl
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  char *v13; // rdx
  _BYTE v15[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  boost::filesystem::path::lexically_normal((boost::filesystem::path *)v15);
  RBX::utf8_encode(this, v15);
  if ( (v15[0] & 1) != 0 )
    operator delete(ptr);
  v3 = *(_BYTE *)this;
  v4 = *((_QWORD *)this + 1);
  if ( (*(_BYTE *)this & 1) == 0 )
    v4 = (unsigned __int64)*(unsigned __int8 *)this >> 1;
  if ( v4 )
  {
    v5 = (char *)this + 1;
    if ( (v3 & 1) != 0 )
      v5 = (char *)*((_QWORD *)this + 2);
    v6 = &v5[v4 - 1];
    v7 = -1;
    do
    {
      v8 = v7;
      v9 = v6;
      if ( v6 < v5 )
        break;
      v10 = *v6 & 0xFE;
      --v7;
      --v6;
    }
    while ( v10 == 46 );
    v11 = (unsigned __int64)(v9 + 1);
    v12 = v11 - (_QWORD)v5;
    if ( v11 >= (unsigned __int64)v5 && v8 != -1 )
    {
      v13 = (char *)this + ((unsigned __int64)*(unsigned __int8 *)this >> 1) + 1;
      if ( (v3 & 1) != 0 )
        v13 = (char *)(*((_QWORD *)this + 1) + *((_QWORD *)this + 2));
      std::string::erase(this, v12, &v13[-v11]);
    }
  }
  return this;
}


// Address: 0x27ca450 | Name: _ZN3RBX10FileSystem15erase_base_pathERKN5boost10filesystem4pathES5_
RBX::FileSystem *__fastcall RBX::FileSystem::erase_base_path(
        RBX::FileSystem *this,
        const boost::filesystem::path *a2,
        const boost::filesystem::path *a3)
{
  unsigned __int64 v4; // rdx
  _BYTE *v5; // r15
  _BYTE *v6; // r8
  unsigned __int64 v7; // rax
  char *v8; // rsi
  char *v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  signed __int64 v15; // rax
  _BYTE *v16; // rax
  _BYTE *v17; // rcx
  _BYTE *v18; // rdx
  char v19; // bl
  unsigned __int8 v20; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v21[7]; // [rsp+1h] [rbp-47h] BYREF
  unsigned __int64 v22; // [rsp+8h] [rbp-40h]
  void *v23; // [rsp+10h] [rbp-38h]
  unsigned __int8 v24; // [rsp+18h] [rbp-30h] BYREF
  char v25; // [rsp+19h] [rbp-2Fh] BYREF
  unsigned __int64 v26; // [rsp+20h] [rbp-28h]
  void *ptr; // [rsp+28h] [rbp-20h]

  RBX::FileSystem::fully_normal_native((RBX::FileSystem *)&v20, a2);
  RBX::FileSystem::fully_normal_native((RBX::FileSystem *)&v24, a3);
  if ( (v24 & 1) != 0 )
  {
    v4 = v26;
    if ( v26 )
      goto LABEL_3;
LABEL_7:
    std::string::basic_string(this, a2);
    goto LABEL_8;
  }
  v4 = (unsigned __int64)v24 >> 1;
  if ( !v4 )
    goto LABEL_7;
LABEL_3:
  v5 = v21;
  if ( (v20 & 1) != 0 )
  {
    v6 = v23;
    v7 = v22;
    if ( (v24 & 1) == 0 )
    {
LABEL_5:
      v8 = &v25;
      goto LABEL_15;
    }
  }
  else
  {
    v7 = (unsigned __int64)v20 >> 1;
    v6 = v21;
    if ( (v24 & 1) == 0 )
      goto LABEL_5;
  }
  v8 = (char *)ptr;
LABEL_15:
  v10 = v8;
  if ( !v7 )
  {
LABEL_21:
    if ( v10 != &v8[v4] )
      goto LABEL_22;
    std::string::erase(&v20, 0, v4);
    if ( (v20 & 1) != 0 )
    {
      v15 = v22;
      if ( v22 )
      {
LABEL_26:
        if ( (v20 & 1) != 0 )
          v5 = v23;
        if ( v15 > 0 && (*v5 & 0xFE) == 0x2E )
        {
          v16 = &v5[v15];
          v17 = v5 + 1;
          do
          {
            v18 = v17;
            if ( v17 >= v16 )
              break;
            v19 = *v17++ & 0xFE;
          }
          while ( v19 == 46 );
          if ( v5 < v18 && v16 >= v18 )
            std::string::erase(&v20, 0, v18 - v5);
        }
      }
    }
    else
    {
      v15 = (unsigned __int64)v20 >> 1;
      if ( v15 )
        goto LABEL_26;
    }
    std::string::basic_string(this, &v20);
LABEL_8:
    if ( (v24 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v11 = v7 - 1;
  v12 = 0;
  while ( v6[v12] == v8[v12] )
  {
    v13 = v12 + 1;
    if ( v4 - 1 != v12 && v11 != v12++ )
      continue;
    v10 = &v8[v13];
    goto LABEL_21;
  }
LABEL_22:
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( (v24 & 1) != 0 )
LABEL_9:
    operator delete(ptr);
LABEL_10:
  if ( (v20 & 1) != 0 )
    operator delete(v23);
  return this;
}


// Address: 0x27ca640 | Name: _ZN3RBX10FileSystem16ierase_base_pathERKN5boost10filesystem4pathES5_
RBX::FileSystem *__fastcall RBX::FileSystem::ierase_base_path(
        RBX::FileSystem *this,
        const boost::filesystem::path *a2,
        const boost::filesystem::path *a3)
{
  RBX::FileSystem *v4; // rbp
  _BYTE *v5; // r15
  unsigned __int64 v6; // rax
  char *v8; // r14
  unsigned __int64 v9; // rcx
  char *v10; // rbx
  __int64 v11; // r13
  char v12; // bl
  __int64 v13; // rax
  char v14; // bl
  char v15; // bp
  __int64 v16; // rax
  __int64 v17; // rbx
  char *v19; // r14
  unsigned __int64 v20; // rdx
  signed __int64 v21; // rax
  _BYTE *v22; // rax
  _BYTE *v23; // rcx
  _BYTE *v24; // rdx
  char v25; // bl
  unsigned __int8 v26; // [rsp+0h] [rbp-98h] BYREF
  _BYTE v27[7]; // [rsp+1h] [rbp-97h] BYREF
  unsigned __int64 v28; // [rsp+8h] [rbp-90h]
  void *v29; // [rsp+10h] [rbp-88h]
  std::locale v30; // [rsp+18h] [rbp-80h] BYREF
  unsigned __int8 v31; // [rsp+20h] [rbp-78h] BYREF
  char v32; // [rsp+21h] [rbp-77h] BYREF
  unsigned __int64 v33; // [rsp+28h] [rbp-70h]
  void *ptr; // [rsp+30h] [rbp-68h]
  std::locale v35; // [rsp+38h] [rbp-60h] BYREF
  RBX::FileSystem *v36; // [rsp+40h] [rbp-58h]
  _BYTE *v37; // [rsp+48h] [rbp-50h]
  unsigned __int64 v38; // [rsp+50h] [rbp-48h]
  unsigned __int64 v39; // [rsp+58h] [rbp-40h]
  unsigned __int64 v40; // [rsp+60h] [rbp-38h]

  v4 = this;
  RBX::FileSystem::fully_normal_native((RBX::FileSystem *)&v26, a2);
  RBX::FileSystem::fully_normal_native((RBX::FileSystem *)&v31, a3);
  if ( (v31 & 1) != 0 )
  {
    if ( v33 )
      goto LABEL_3;
LABEL_6:
    std::string::basic_string(this, a2);
    goto LABEL_7;
  }
  if ( !((unsigned __int64)v31 >> 1) )
    goto LABEL_6;
LABEL_3:
  std::locale::locale(&v35);
  std::locale::locale(&v30, &v35);
  v5 = v27;
  if ( (v26 & 1) != 0 )
  {
    v37 = v29;
    v6 = v28;
  }
  else
  {
    v6 = (unsigned __int64)v26 >> 1;
    v37 = v27;
  }
  if ( (v31 & 1) != 0 )
  {
    v8 = (char *)ptr;
    v9 = v33;
  }
  else
  {
    v9 = (unsigned __int64)v31 >> 1;
    v8 = &v32;
  }
  v10 = v8;
  if ( !v6 || (v10 = v8, !v9) )
  {
LABEL_23:
    v19 = &v8[v9];
    std::locale::~locale(&v30);
    std::locale::~locale(&v35);
    if ( v10 != v19 )
      goto LABEL_27;
    if ( (v31 & 1) != 0 )
      v20 = v33;
    else
      v20 = (unsigned __int64)v31 >> 1;
    std::string::erase(&v26, 0, v20);
    if ( (v26 & 1) != 0 )
    {
      v21 = v28;
      if ( v28 )
      {
LABEL_32:
        if ( (v26 & 1) != 0 )
          v5 = v29;
        if ( v21 > 0 && (*v5 & 0xFE) == 0x2E )
        {
          v22 = &v5[v21];
          v23 = v5 + 1;
          do
          {
            v24 = v23;
            if ( v23 >= v22 )
              break;
            v25 = *v23++ & 0xFE;
          }
          while ( v25 == 46 );
          if ( v5 < v24 && v22 >= v24 )
            std::string::erase(&v26, 0, v24 - v5);
        }
      }
    }
    else
    {
      v21 = (unsigned __int64)v26 >> 1;
      if ( v21 )
        goto LABEL_32;
    }
    std::string::basic_string(v4, &v26);
LABEL_7:
    if ( (v31 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
  v36 = this;
  v38 = v9;
  v40 = v9 - 1;
  v39 = v6 - 1;
  v11 = 0;
  while ( 1 )
  {
    v12 = v37[v11];
    v13 = std::locale::use_facet(&v30, &std::ctype<char>::id);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, (unsigned int)v12);
    v15 = v8[v11];
    v16 = std::locale::use_facet(&v30, &std::ctype<char>::id);
    if ( v14 != (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, (unsigned int)v15) )
      break;
    v17 = v11 + 1;
    if ( v40 != v11 && v39 != v11++ )
      continue;
    v10 = &v8[v17];
    v4 = v36;
    v5 = v27;
    v9 = v38;
    goto LABEL_23;
  }
  std::locale::~locale(&v30);
  std::locale::~locale(&v35);
  v4 = v36;
LABEL_27:
  *(_OWORD *)v4 = 0;
  *((_QWORD *)v4 + 2) = 0;
  if ( (v31 & 1) != 0 )
LABEL_8:
    operator delete(ptr);
LABEL_9:
  if ( (v26 & 1) != 0 )
    operator delete(v29);
  return v4;
}


// Address: 0x27ca940 | Name: _GLOBAL__sub_I_FilePathUtils.cpp
void __cdecl GLOBAL__sub_I_FilePathUtils_cpp()
{
  qword_2CE5438 = (__int64)boost::system::generic_category();
  qword_2CE5440 = (__int64)boost::system::generic_category();
  qword_2CE5448 = (__int64)boost::system::system_category();
}


