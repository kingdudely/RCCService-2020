// Address: 0x122b850 | Name: _ZN3RBXltERKNS_9ContentIdES2_
bool __fastcall RBX::operator<(const RBX::ContentId *a, const RBX::ContentId *b)
{
  unsigned __int64 v2; // rax
  size_t v3; // r14
  unsigned __int64 v4; // rcx
  size_t v5; // rbx
  size_t v6; // rdx
  char *v7; // rdi
  char *v8; // rsi
  unsigned int v9; // eax

  v2 = *(unsigned __int8 *)b;
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)b + 1);
  else
    v3 = v2 >> 1;
  v4 = *(unsigned __int8 *)a;
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)a + 1);
  else
    v5 = v4 >> 1;
  v6 = v5;
  if ( v5 > v3 )
    v6 = v3;
  if ( v6 )
  {
    if ( (v4 & 1) != 0 )
    {
      v7 = (char *)*((_QWORD *)a + 2);
      if ( (v2 & 1) == 0 )
      {
LABEL_12:
        v8 = (char *)b + 1;
        goto LABEL_15;
      }
    }
    else
    {
      v7 = (char *)a + 1;
      if ( (v2 & 1) == 0 )
        goto LABEL_12;
    }
    v8 = (char *)*((_QWORD *)b + 2);
LABEL_15:
    v9 = memcmp(v7, v8, v6);
    if ( v9 )
      return v9 >> 31;
  }
  v9 = -1;
  if ( v5 >= v3 )
    v9 = v5 > v3;
  return v9 >> 31;
}


// Address: 0x122ba00 | Name: _ZN3RBX9ContentId7fromUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
unsigned __int8 *__fastcall RBX::ContentId::fromUrl(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int8 v3; // al
  unsigned __int64 v4; // rsi
  bool v5; // dl
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int8 *v8; // rdi
  unsigned __int64 v9; // rdi

  std::string::basic_string(a1, a2);
  v3 = *a1;
  v4 = (unsigned __int64)*a1 >> 1;
  v5 = (*a1 & 1) == 0;
  v6 = *((_QWORD *)a1 + 1);
  if ( (*a1 & 1) != 0 )
    v4 = *((_QWORD *)a1 + 1);
  if ( v4 )
  {
    v7 = 0;
    do
    {
      v8 = a1 + 1;
      if ( !v5 )
        v8 = (unsigned __int8 *)*((_QWORD *)a1 + 2);
      if ( v8[v7] == 92 )
      {
        v8[v7] = 47;
        v3 = *a1;
        v6 = *((_QWORD *)a1 + 1);
      }
      ++v7;
      v5 = (v3 & 1) == 0;
      v9 = v3 >> 1;
      if ( (v3 & 1) != 0 )
        v9 = v6;
    }
    while ( v7 < v9 );
  }
  return a1;
}


// Address: 0x122ba80 | Name: _ZN3RBX9ContentId17fromGameAssetNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
unsigned __int8 *__fastcall RBX::ContentId::fromGameAssetName(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int8 v3; // al
  unsigned __int64 v4; // rsi
  bool v5; // dl
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int8 *v8; // rdi
  unsigned __int64 v9; // rdi
  _BYTE v11[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  std::operator+<char>(v11, "rbxgameasset://", a2);
  std::string::basic_string(a1, v11);
  v3 = *a1;
  v4 = (unsigned __int64)*a1 >> 1;
  v5 = (*a1 & 1) == 0;
  v6 = *((_QWORD *)a1 + 1);
  if ( (*a1 & 1) != 0 )
    v4 = *((_QWORD *)a1 + 1);
  if ( v4 )
  {
    v7 = 0;
    do
    {
      v8 = a1 + 1;
      if ( !v5 )
        v8 = (unsigned __int8 *)*((_QWORD *)a1 + 2);
      if ( v8[v7] == 92 )
      {
        v8[v7] = 47;
        v3 = *a1;
        v6 = *((_QWORD *)a1 + 1);
      }
      ++v7;
      v5 = (v3 & 1) == 0;
      v9 = v3 >> 1;
      if ( (v3 & 1) != 0 )
        v9 = v6;
    }
    while ( v7 < v9 );
  }
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x122bbd0 | Name: _ZNK3RBX9ContentId12isNamedAssetEv
bool __fastcall RBX::ContentId::isNamedAsset(const RBX::ContentId *this)
{
  return (unsigned int)std::string::compare(this, 0, 15, "rbxgameasset://") == 0;
}


// Address: 0x122bbf0 | Name: _ZNK3RBX9ContentId21isConvertedNamedAssetEv
bool __fastcall RBX::ContentId::isConvertedNamedAsset(const RBX::ContentId *this)
{
  unsigned __int64 v1; // rdx
  char *v2; // r14
  __int64 v3; // rdx
  char *v4; // rbx
  const void *v5; // rax
  size_t v6; // rdx
  char *v7; // rax

  v1 = *(unsigned __int8 *)this;
  if ( (v1 & 1) != 0 )
  {
    v3 = *((_QWORD *)this + 1);
    v2 = (char *)*((_QWORD *)this + 2);
  }
  else
  {
    v2 = (char *)this + 1;
    v3 = v1 >> 1;
  }
  v4 = &v2[v3];
  if ( v3 >= 10 )
  {
    v5 = v2;
    do
    {
      v6 = v3 - 9;
      if ( !v6 )
        break;
      v7 = (char *)memchr(v5, 97, v6);
      if ( !v7 )
        break;
      if ( !(*(_QWORD *)v7 ^ 0x6D614E7465737361LL | *((unsigned __int16 *)v7 + 4) ^ 0x3D65LL) )
        return v7 != v4 && v7 - v2 != -1;
      v5 = v7 + 1;
      v3 = v4 - (_BYTE *)v5;
    }
    while ( v4 - (_BYTE *)v5 > 9 );
  }
  v7 = v4;
  return v7 != v4 && v7 - v2 != -1;
}


// Address: 0x122bc90 | Name: _ZN3RBX9ContentId14convertAssetIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEl
void __fastcall RBX::ContentId::convertAssetId(RBX::ContentId *this, const std::string *baseUrl, int64_t universeId)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  char *v8; // r13
  __int64 v9; // rax
  char v10; // bp
  __int64 v11; // r14
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  const char *v14; // rsi
  size_t v15; // rdx
  unsigned __int64 v16; // rax
  std::ostream *v17; // rax
  std::ostream *v18; // rax
  std::ostream *v19; // rax
  std::ostream *v20; // rax
  std::ostream *v21; // rbp
  const char *v22; // rsi
  size_t v23; // rdx
  std::ostream *v24; // rax
  _BYTE v25[16]; // [rsp+8h] [rbp-180h] BYREF
  void *v26; // [rsp+18h] [rbp-170h]
  __int128 v27; // [rsp+20h] [rbp-168h] BYREF
  void *ptr; // [rsp+30h] [rbp-158h] BYREF
  _QWORD v29[8]; // [rsp+38h] [rbp-150h] BYREF
  __int128 v30; // [rsp+78h] [rbp-110h]
  void *v31[2]; // [rsp+88h] [rbp-100h]
  int v32; // [rsp+98h] [rbp-F0h]
  _QWORD v33[18]; // [rsp+A0h] [rbp-E8h] BYREF
  int v34; // [rsp+130h] [rbp-58h]
  char __str[16]; // [rsp+138h] [rbp-50h] BYREF
  void *v36; // [rsp+148h] [rbp-40h]
  unsigned __int64 v37; // [rsp+150h] [rbp-38h]

  v37 = __readfsqword(0x28u);
  if ( !(unsigned int)std::string::compare(this, 0, 13, "rbxassetid://") )
  {
    std::string::basic_string(&v27, this, 13, -1, this);
    createIdUrl(this, baseUrl, (const std::string *)&v27);
    if ( (v27 & 1) == 0 )
      return;
    goto LABEL_16;
  }
  if ( !(unsigned int)std::string::compare(this, 0, 10, "rbxhttp://") )
  {
    std::string::basic_string(&v27, this, 10, -1, this);
    v6 = *(unsigned __int8 *)baseUrl;
    if ( (v6 & 1) != 0 )
    {
      v7 = *((_QWORD *)baseUrl + 1);
      v8 = (char *)*((_QWORD *)baseUrl + 2);
    }
    else
    {
      v8 = (char *)baseUrl + 1;
      v7 = v6 >> 1;
    }
    v9 = std::string::insert(&v27, 0, v8, v7);
    v10 = *(_BYTE *)v9;
    *(_QWORD *)&__str[7] = *(_QWORD *)(v9 + 8);
    *(_QWORD *)__str = *(_QWORD *)(v9 + 1);
    v11 = *(_QWORD *)(v9 + 16);
    *(_OWORD *)v9 = 0;
    *(_QWORD *)(v9 + 16) = 0;
    if ( (*(_BYTE *)this & 1) != 0 )
    {
      **((_BYTE **)this + 2) = 0;
      *((_QWORD *)this + 1) = 0;
    }
    else
    {
      *(_WORD *)this = 0;
    }
    std::string::reserve(this, 0);
    *(_BYTE *)this = v10;
    v12 = *(_QWORD *)__str;
    *((_QWORD *)this + 1) = *(_QWORD *)&__str[7];
    *(_QWORD *)((char *)this + 1) = v12;
    *((_QWORD *)this + 2) = v11;
    *(_QWORD *)&__str[7] = 0;
    *(_QWORD *)__str = 0;
    if ( (v27 & 1) == 0 )
      return;
LABEL_16:
    operator delete(ptr);
    return;
  }
  if ( (unsigned int)std::string::compare(this, 0, 15, "rbxgameasset://") )
    return;
  v5 = *(unsigned __int8 *)baseUrl;
  if ( (v5 & 1) != 0 )
  {
    if ( !*((_QWORD *)baseUrl + 1) )
      return;
  }
  else if ( !(v5 >> 1) )
  {
    return;
  }
  v33[0] = &off_2875320;
  v27 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v33, v29);
  v33[17] = 0;
  v34 = -1;
  *(_QWORD *)&v27 = &off_28751B0;
  v33[0] = off_2875200;
  ptr = &off_28751D8;
  std::streambuf::basic_streambuf(v29);
  v29[0] = &off_28753A8;
  *(_OWORD *)v31 = 0;
  v30 = 0;
  v32 = 24;
  v13 = *(unsigned __int8 *)baseUrl;
  if ( (v13 & 1) != 0 )
  {
    v14 = (const char *)*((_QWORD *)baseUrl + 2);
    v15 = *((_QWORD *)baseUrl + 1);
  }
  else
  {
    v15 = v13 >> 1;
    v14 = (char *)baseUrl + 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&ptr, v14, v15);
  v16 = *(unsigned __int8 *)baseUrl;
  if ( (v16 & 1) != 0 )
  {
    if ( *(_BYTE *)(*((_QWORD *)baseUrl + 2) + *((_QWORD *)baseUrl + 1) - 1LL) == 47 )
      goto LABEL_26;
    goto LABEL_25;
  }
  if ( *((_BYTE *)baseUrl + (v16 >> 1)) != 47 )
  {
LABEL_25:
    __str[0] = 47;
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&ptr, __str, 1u);
  }
LABEL_26:
  v17 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&ptr, "asset/", 6u);
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v17, "?universeId=", 0xCu);
  v19 = (std::ostream *)std::ostream::operator<<(v18, universeId);
  v20 = std::__put_character_sequence<char,std::char_traits<char>>(v19, "&", 1u);
  v21 = std::__put_character_sequence<char,std::char_traits<char>>(v20, "assetName=", 0xAu);
  std::string::basic_string(v25, this, 15, -1, this);
  RBX::Url::urlEncode((RBX::Url *)__str);
  if ( (__str[0] & 1) != 0 )
  {
    v22 = (const char *)v36;
    v23 = *(_QWORD *)&__str[8];
  }
  else
  {
    v23 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
    v22 = &__str[1];
  }
  v24 = std::__put_character_sequence<char,std::char_traits<char>>(v21, v22, v23);
  std::__put_character_sequence<char,std::char_traits<char>>(v24, "&skipSigningScripts=1", 0x15u);
  if ( (__str[0] & 1) != 0 )
    operator delete(v36);
  if ( (v25[0] & 1) != 0 )
    operator delete(v26);
  std::stringbuf::str((__int64)__str, (__int64)v29);
  if ( (*(_BYTE *)this & 1) != 0 )
  {
    **((_BYTE **)this + 2) = 0;
    *((_QWORD *)this + 1) = 0;
  }
  else
  {
    *(_WORD *)this = 0;
  }
  std::string::reserve(this, 0);
  *((_QWORD *)this + 2) = v36;
  *(_OWORD *)this = *(_OWORD *)__str;
  *(_QWORD *)&v27 = &off_28751B0;
  v33[0] = off_2875200;
  ptr = &off_28751D8;
  v29[0] = &off_28753A8;
  if ( (v30 & 1) != 0 )
    operator delete(v31[0]);
  std::streambuf::~streambuf(v29);
  std::iostream::~iostream(&v27, off_2875218);
  std::ios::~ios(v33);
}


// Address: 0x122c250 | Name: _ZL11createIdUrlRNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKS5_S8_
void __fastcall createIdUrl(std::string *result, const std::string *baseUrl, const std::string *id)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  char *v16; // r14

  v4 = *(unsigned __int8 *)baseUrl;
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)baseUrl + 1);
  else
    v5 = v4 >> 1;
  v6 = *(unsigned __int8 *)id;
  if ( (v6 & 1) != 0 )
    v7 = *((_QWORD *)id + 1);
  else
    v7 = v6 >> 1;
  std::string::reserve(result, v5 + v7 + 16);
  std::string::operator=((soap *)result, (int)baseUrl, v8, v9, v10, v11);
  v12 = *(unsigned __int8 *)result;
  if ( (v12 & 1) != 0 )
  {
    v13 = *((_QWORD *)result + 1);
    if ( !v13 )
      goto LABEL_15;
  }
  else
  {
    v13 = v12 >> 1;
    if ( !(v12 >> 1) )
      goto LABEL_15;
  }
  if ( (v12 & 1) == 0 )
  {
    if ( *((_BYTE *)result + v13) == 47 )
      goto LABEL_16;
    goto LABEL_15;
  }
  if ( *(_BYTE *)(*((_QWORD *)result + 2) + v13 - 1) != 47 )
LABEL_15:
    std::string::push_back(result, 47);
LABEL_16:
  std::string::append(result, "asset/?id=");
  v14 = *(unsigned __int8 *)id;
  if ( (v14 & 1) != 0 )
  {
    v15 = *((_QWORD *)id + 1);
    v16 = (char *)*((_QWORD *)id + 2);
  }
  else
  {
    v16 = (char *)id + 1;
    v15 = v14 >> 1;
  }
  std::string::append(result, v16, v15);
}


// Address: 0x122c320 | Name: _ZN3RBX9ContentId22convertToLegacyContentERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::ContentId::convertToLegacyContent(RBX::ContentId *this, const std::string *baseUrl)
{
  RBX::LegacyContentTable *v2; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *v3; // rbx
  const std::string *Entry; // rax
  size_t v5; // r8
  const void *v6; // r9
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  char *v9; // rcx
  unsigned __int64 v10; // rcx

  if ( !(unsigned int)std::string::compare(this, 0, 11, "rbxasset://") )
  {
    if ( boost::thread_detail::enter_once_region(&stru_2A11A08) )
    {
      v2 = (RBX::LegacyContentTable *)operator new(0x48u);
      RBX::LegacyContentTable::LegacyContentTable(v2);
      v3 = qword_2A11A00;
      qword_2A11A00 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)v2;
      if ( v3 )
      {
        if ( v3[1].current_ )
          operator delete((void *)v3[1].size_);
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::~table(v3);
        operator delete(v3);
      }
      boost::thread_detail::commit_once_region(&stru_2A11A08);
    }
    Entry = RBX::LegacyContentTable::FindEntry((RBX::LegacyContentTable *)qword_2A11A00, this);
    v7 = *(unsigned __int8 *)Entry;
    if ( (v7 & 1) != 0 )
    {
      v8 = *((_QWORD *)Entry + 1);
      if ( !v8 )
        return;
    }
    else
    {
      v8 = v7 >> 1;
      if ( !(v7 >> 1) )
        return;
    }
    if ( (v7 & 1) != 0 )
      v9 = (char *)*((_QWORD *)Entry + 2);
    else
      v9 = (char *)Entry + 1;
    v10 = (unsigned int)(*v9 - 48);
    if ( (unsigned int)v10 > 9 )
      std::string::operator=((soap *)this, (int)Entry, v8, (void *)v10, v5, v6);
    else
      createIdUrl(this, baseUrl, Entry);
  }
}


// Address: 0x122c470 | Name: _ZN3RBX9ContentId14reconstructUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPFbRKNS_3UrlEE
bool __fastcall RBX::ContentId::reconstructUrl(
        RBX::ContentId *this,
        const std::string *baseUrl,
        RBX::ContentId::PathFilter filter)
{
  unsigned __int8 v5; // r14
  unsigned __int64 v6; // rdi
  unsigned __int64 *v7; // rbp
  char *v8; // r15
  unsigned __int64 v9; // rcx
  char *v10; // rdx
  char *v11; // rsi
  char *v12; // rsi
  char *v13; // rsi
  bool v14; // bp
  void **v15; // rbx
  void **v16; // r14
  char *v17; // r12
  void **v18; // r15
  void **v19; // rdi
  bool v20; // bp
  const char *v21; // rsi
  const char *v23; // rsi
  const char *v24; // rsi
  char *v25; // r14
  bool v26; // bp
  bool v27; // r12
  size_t v28; // rdx
  char v29; // bl
  char *v30; // rsi
  bool v31; // zf
  char *v32; // rdi
  bool v33; // bp
  __int64 v34; // rcx
  size_t v35; // rdx
  char v36; // bl
  char *v37; // rsi
  bool v38; // zf
  char *v39; // rdi
  __int64 v40; // rcx
  __int128 s1; // [rsp+0h] [rbp-208h] BYREF
  void *v42; // [rsp+10h] [rbp-1F8h]
  __int128 v43; // [rsp+18h] [rbp-1F0h] BYREF
  void *v44; // [rsp+28h] [rbp-1E0h]
  _BYTE v45[16]; // [rsp+30h] [rbp-1D8h] BYREF
  void *v46; // [rsp+40h] [rbp-1C8h]
  __int128 s2; // [rsp+48h] [rbp-1C0h] BYREF
  void *v48; // [rsp+58h] [rbp-1B0h]
  char v49; // [rsp+60h] [rbp-1A8h]
  void *v50; // [rsp+70h] [rbp-198h]
  char v51; // [rsp+78h] [rbp-190h]
  void *v52; // [rsp+88h] [rbp-180h]
  char v53; // [rsp+90h] [rbp-178h]
  void *v54; // [rsp+A0h] [rbp-168h]
  char v55; // [rsp+A8h] [rbp-160h]
  void *v56; // [rsp+B8h] [rbp-150h]
  _BYTE v57[16]; // [rsp+C0h] [rbp-148h] BYREF
  void *ptr; // [rsp+D0h] [rbp-138h]
  char v59[16]; // [rsp+D8h] [rbp-130h] BYREF
  void *v60; // [rsp+E8h] [rbp-120h]
  char v61[8]; // [rsp+F0h] [rbp-118h] BYREF
  unsigned __int64 v62; // [rsp+F8h] [rbp-110h]
  void *v63; // [rsp+100h] [rbp-108h]
  char v64; // [rsp+108h] [rbp-100h]
  void *v65; // [rsp+118h] [rbp-F0h]
  char v66; // [rsp+120h] [rbp-E8h]
  void *v67; // [rsp+130h] [rbp-D8h]
  _BYTE v68[16]; // [rsp+138h] [rbp-D0h] BYREF
  void *v69; // [rsp+148h] [rbp-C0h]
  void **params; // [rsp+150h] [rbp-B8h] BYREF
  void **v71; // [rsp+158h] [rbp-B0h]
  void *v72; // [rsp+160h] [rbp-A8h]
  _BYTE v73[16]; // [rsp+168h] [rbp-A0h] BYREF
  void *v74; // [rsp+178h] [rbp-90h]
  char v75; // [rsp+180h] [rbp-88h]
  void *v76; // [rsp+190h] [rbp-78h]
  char v77; // [rsp+198h] [rbp-70h]
  void *v78; // [rsp+1A8h] [rbp-60h]
  char v79; // [rsp+1B0h] [rbp-58h]
  void *v80; // [rsp+1C0h] [rbp-48h]
  bool (*v81)(const RBX::Url *); // [rsp+1C8h] [rbp-40h]
  const std::string *v82; // [rsp+1D0h] [rbp-38h]

  v5 = *(_BYTE *)this;
  v31 = (*(_BYTE *)this & 1) == 0;
  v82 = baseUrl;
  if ( v31 )
  {
    v6 = (unsigned __int64)v5 >> 1;
    v7 = (unsigned __int64 *)((char *)this + 8);
  }
  else
  {
    v7 = (unsigned __int64 *)((char *)this + 8);
    v6 = *((_QWORD *)this + 1);
  }
  v8 = (char *)operator new[](v6 + 1);
  v9 = 0;
  v10 = v8;
  if ( (v5 & 1) == 0 )
    goto LABEL_8;
LABEL_5:
  if ( v9 < *v7 )
  {
    while ( 1 )
    {
      v11 = (char *)this + 1;
      if ( (v5 & 1) != 0 )
        v11 = (char *)*((_QWORD *)this + 2);
      if ( v11[v9] == 35 )
        break;
      v12 = (char *)this + 1;
      if ( (v5 & 1) != 0 )
        v12 = (char *)*((_QWORD *)this + 2);
      if ( v12[v9] != 32 )
      {
        v13 = (char *)this + 1;
        if ( (v5 & 1) != 0 )
          v13 = (char *)*((_QWORD *)this + 2);
        *v10++ = v13[v9];
        v5 = *(_BYTE *)this;
      }
      ++v9;
      if ( (v5 & 1) != 0 )
        goto LABEL_5;
LABEL_8:
      if ( v9 >= v5 >> 1 )
        goto LABEL_18;
    }
    v20 = 0;
    goto LABEL_47;
  }
LABEL_18:
  *v10 = 0;
  RBX::Url::fromString((RBX::Url *)v57, v8);
  if ( stru_2A119E8.value )
  {
    RBX::Url::parseQueryParams((RBX::Url *)v57);
    v14 = RBX::Url::iExists(&params, "hash");
    v15 = params;
    if ( params )
    {
      v16 = v71;
      if ( v71 == params )
      {
        v19 = params;
      }
      else
      {
        v81 = filter;
        v17 = v8;
        do
        {
          if ( (*(_BYTE *)(v16 - 3) & 1) != 0 )
            operator delete(*(v16 - 1));
          v18 = v16 - 6;
          if ( (*(_BYTE *)(v16 - 6) & 1) != 0 )
            operator delete(*(v16 - 4));
          v16 -= 6;
        }
        while ( v15 != v18 );
        v19 = params;
        v8 = v17;
        filter = v81;
      }
      v71 = v15;
      operator delete(v19);
    }
    if ( v14 )
      goto LABEL_40;
  }
  v20 = 1;
  if ( !RBX::Url::hasHttpScheme((const RBX::Url *)v57) )
    goto LABEL_41;
  if ( !RBX::Url::isValid((const RBX::Url *)v57) )
    goto LABEL_40;
  if ( (v61[0] & 1) == 0 )
  {
    if ( (unsigned __int64)(unsigned __int8)v61[0] >> 1 >= 2 )
      goto LABEL_36;
LABEL_40:
    v20 = 0;
    goto LABEL_41;
  }
  if ( v62 < 2 )
    goto LABEL_40;
LABEL_36:
  std::string::basic_string(v68, v57);
  std::string::basic_string(&s1, v59);
  std::string::basic_string(v45, v61);
  if ( !(_BYTE)byte_2A11A28 && __cxa_guard_acquire(&byte_2A11A28) )
  {
    qword_2A11A20 = 0;
    byte_2A11A10 = 28;
    strcpy(domain, "robloxlabs.com");
    __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A11A10, &dso_handle);
    __cxa_guard_release(&byte_2A11A28);
  }
  if ( (*(_BYTE *)v82 & 1) != 0 )
    v21 = (const char *)*((_QWORD *)v82 + 2);
  else
    v21 = (char *)v82 + 1;
  RBX::Url::fromString((RBX::Url *)&params, v21);
  if ( !filter((const RBX::Url *)v57) )
  {
    v20 = 0;
    if ( (v79 & 1) == 0 )
      goto LABEL_54;
    goto LABEL_53;
  }
  if ( (byte_2A11A10 & 1) != 0 )
    v23 = (const char *)qword_2A11A20;
  else
    v23 = domain;
  if ( RBX::Url::isSubdomainOf((const RBX::Url *)&params, v23) )
  {
    if ( (byte_2A11A10 & 1) != 0 )
      v24 = (const char *)qword_2A11A20;
    else
      v24 = domain;
    v25 = v8;
    v26 = !RBX::Url::isSubdomainOf((const RBX::Url *)v57, v24);
  }
  else
  {
    v25 = v8;
    v26 = 0;
  }
  v27 = 1;
  if ( !RBX::Url::pathEqualsCaseInsensitive((const RBX::Url *)v57, "asset") )
    v27 = RBX::Url::pathEqualsCaseInsensitive((const RBX::Url *)v57, "asset/");
  if ( v26 )
  {
    if ( v27
      || RBX::Url::pathEqualsCaseInsensitive((const RBX::Url *)v57, "v1/asset")
      || RBX::Url::pathEqualsCaseInsensitive((const RBX::Url *)v57, "v1/asset/") )
    {
      std::string::assign(v45, "v1/asset");
      std::string::assign(&s1, "assetdelivery.roblox.com");
    }
    else
    {
      std::string::assign(&s1, "assetgame.roblox.com");
    }
    goto LABEL_144;
  }
  ReplaceTopSubdomain(&s2, v73, "games");
  v28 = (unsigned __int64)(unsigned __int8)s1 >> 1;
  if ( (s1 & 1) != 0 )
    v28 = *((_QWORD *)&s1 + 1);
  v29 = s2 & 1;
  if ( (s2 & 1) != 0 )
  {
    if ( v28 != *((_QWORD *)&s2 + 1) )
      goto LABEL_106;
  }
  else if ( v28 != (unsigned __int64)(unsigned __int8)s2 >> 1 )
  {
    goto LABEL_106;
  }
  if ( v29 )
  {
    v30 = (char *)v48;
    v31 = (s1 & 1) == 0;
    if ( (s1 & 1) != 0 )
      goto LABEL_96;
  }
  else
  {
    v30 = (char *)&s2 + 1;
    v31 = (s1 & 1) == 0;
    if ( (s1 & 1) != 0 )
    {
LABEL_96:
      v32 = (char *)v42;
      v33 = 1;
      if ( v31 )
        goto LABEL_97;
LABEL_104:
      if ( !v28 || !memcmp(v32, v30, v28) )
        goto LABEL_133;
LABEL_106:
      ReplaceTopSubdomain(&v43, v73, "assetdelivery");
      v35 = (unsigned __int64)(unsigned __int8)s1 >> 1;
      if ( (s1 & 1) != 0 )
        v35 = *((_QWORD *)&s1 + 1);
      v36 = v43;
      if ( (v43 & 1) != 0 )
      {
        if ( v35 == *((_QWORD *)&v43 + 1) )
          goto LABEL_110;
      }
      else if ( v35 == (unsigned __int64)(unsigned __int8)v43 >> 1 )
      {
LABEL_110:
        if ( (v43 & 1) != 0 )
        {
          v37 = (char *)v44;
          v38 = (s1 & 1) == 0;
          if ( (s1 & 1) != 0 )
            goto LABEL_112;
        }
        else
        {
          v37 = (char *)&v43 + 1;
          v38 = (s1 & 1) == 0;
          if ( (s1 & 1) != 0 )
          {
LABEL_112:
            v39 = (char *)v42;
            if ( v38 )
              goto LABEL_113;
            goto LABEL_123;
          }
        }
        v39 = (char *)&s1 + 1;
        if ( v38 )
        {
LABEL_113:
          v33 = 1;
          if ( v35 )
          {
            v40 = 0;
            while ( *((_BYTE *)&s1 + v40 + 1) == v37[v40] )
            {
              if ( (unsigned __int64)(unsigned __int8)s1 >> 1 == ++v40 )
                goto LABEL_130;
            }
            v33 = 0;
          }
LABEL_130:
          if ( (v43 & 1) == 0 )
            goto LABEL_132;
LABEL_131:
          operator delete(v44);
LABEL_132:
          v29 = s2 & 1;
          goto LABEL_133;
        }
LABEL_123:
        if ( v35 )
        {
          v33 = memcmp(v39, v37, v35) == 0;
          if ( (v36 & 1) == 0 )
            goto LABEL_132;
        }
        else
        {
          v33 = 1;
          if ( (v43 & 1) == 0 )
            goto LABEL_132;
        }
        goto LABEL_131;
      }
      v33 = 0;
      if ( (v43 & 1) == 0 )
        goto LABEL_132;
      goto LABEL_131;
    }
  }
  v32 = (char *)&s1 + 1;
  v33 = 1;
  if ( !v31 )
    goto LABEL_104;
LABEL_97:
  if ( v28 )
  {
    v34 = 0;
    while ( *((_BYTE *)&s1 + v34 + 1) == v30[v34] )
    {
      if ( (unsigned __int64)(unsigned __int8)s1 >> 1 == ++v34 )
        goto LABEL_133;
    }
    goto LABEL_106;
  }
LABEL_133:
  if ( v29 )
    operator delete(v48);
  if ( !v33 )
  {
    if ( v27 )
    {
      std::string::assign(v45, "v1/asset");
      ReplaceTopSubdomain(&s2, v73, "assetdelivery");
      if ( (s1 & 1) != 0 )
      {
        *(_BYTE *)v42 = 0;
        *((_QWORD *)&s1 + 1) = 0;
      }
      else
      {
        LOWORD(s1) = 0;
      }
    }
    else
    {
      ReplaceTopSubdomain(&s2, v73, "assetgame");
      if ( (s1 & 1) != 0 )
      {
        *(_BYTE *)v42 = 0;
        *((_QWORD *)&s1 + 1) = 0;
      }
      else
      {
        LOWORD(s1) = 0;
      }
    }
    std::string::reserve(&s1, 0);
    v42 = v48;
    s1 = s2;
  }
LABEL_144:
  std::string::assign(v68, "https");
  RBX::Url::fromComponents((RBX::Url *)&s2);
  RBX::Url::asString((RBX::Url *)&v43);
  if ( (*(_BYTE *)this & 1) != 0 )
  {
    **((_BYTE **)this + 2) = 0;
    *((_QWORD *)this + 1) = 0;
  }
  else
  {
    *(_WORD *)this = 0;
  }
  v8 = v25;
  std::string::reserve(this, 0);
  *((_QWORD *)this + 2) = v44;
  *(_OWORD *)this = v43;
  if ( (v55 & 1) != 0 )
  {
    operator delete(v56);
    if ( (v53 & 1) == 0 )
    {
LABEL_149:
      if ( (v51 & 1) == 0 )
        goto LABEL_150;
      goto LABEL_157;
    }
  }
  else if ( (v53 & 1) == 0 )
  {
    goto LABEL_149;
  }
  operator delete(v54);
  if ( (v51 & 1) == 0 )
  {
LABEL_150:
    if ( (v49 & 1) == 0 )
      goto LABEL_151;
    goto LABEL_158;
  }
LABEL_157:
  operator delete(v52);
  if ( (v49 & 1) == 0 )
  {
LABEL_151:
    if ( (s2 & 1) == 0 )
      goto LABEL_153;
    goto LABEL_152;
  }
LABEL_158:
  operator delete(v50);
  if ( (s2 & 1) != 0 )
LABEL_152:
    operator delete(v48);
LABEL_153:
  v20 = 1;
  if ( (v79 & 1) != 0 )
LABEL_53:
    operator delete(v80);
LABEL_54:
  if ( (v77 & 1) != 0 )
  {
    operator delete(v78);
    if ( (v75 & 1) == 0 )
    {
LABEL_56:
      if ( (v73[0] & 1) == 0 )
        goto LABEL_57;
      goto LABEL_64;
    }
  }
  else if ( (v75 & 1) == 0 )
  {
    goto LABEL_56;
  }
  operator delete(v76);
  if ( (v73[0] & 1) == 0 )
  {
LABEL_57:
    if ( ((unsigned __int8)params & 1) == 0 )
      goto LABEL_58;
    goto LABEL_65;
  }
LABEL_64:
  operator delete(v74);
  if ( ((unsigned __int8)params & 1) == 0 )
  {
LABEL_58:
    if ( (v45[0] & 1) == 0 )
      goto LABEL_59;
    goto LABEL_66;
  }
LABEL_65:
  operator delete(v72);
  if ( (v45[0] & 1) == 0 )
  {
LABEL_59:
    if ( (s1 & 1) == 0 )
      goto LABEL_60;
LABEL_67:
    operator delete(v42);
    if ( (v68[0] & 1) != 0 )
      goto LABEL_68;
LABEL_41:
    if ( (v66 & 1) != 0 )
      goto LABEL_69;
LABEL_42:
    if ( (v64 & 1) != 0 )
      goto LABEL_70;
LABEL_43:
    if ( (v61[0] & 1) != 0 )
      goto LABEL_71;
    goto LABEL_44;
  }
LABEL_66:
  operator delete(v46);
  if ( (s1 & 1) != 0 )
    goto LABEL_67;
LABEL_60:
  if ( (v68[0] & 1) == 0 )
    goto LABEL_41;
LABEL_68:
  operator delete(v69);
  if ( (v66 & 1) == 0 )
    goto LABEL_42;
LABEL_69:
  operator delete(v67);
  if ( (v64 & 1) == 0 )
    goto LABEL_43;
LABEL_70:
  operator delete(v65);
  if ( (v61[0] & 1) != 0 )
  {
LABEL_71:
    operator delete(v63);
    if ( (v59[0] & 1) != 0 )
    {
LABEL_72:
      operator delete(v60);
      if ( (v57[0] & 1) == 0 )
        goto LABEL_47;
      goto LABEL_46;
    }
    goto LABEL_45;
  }
LABEL_44:
  if ( (v59[0] & 1) != 0 )
    goto LABEL_72;
LABEL_45:
  if ( (v57[0] & 1) != 0 )
LABEL_46:
    operator delete(ptr);
LABEL_47:
  operator delete[](v8);
  return v20;
}


// Address: 0x122d160 | Name: _ZN3RBX9ContentId19reconstructAssetUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::ContentId::reconstructAssetUrl(RBX::ContentId *this, const std::string *baseUrl)
{
  return RBX::ContentId::reconstructUrl(this, baseUrl, checkValidAssetPath);
}


// Address: 0x122d170 | Name: _ZL19checkValidAssetPathRKN3RBX3UrlE
bool __fastcall checkValidAssetPath(const RBX::Url *path)
{
  return RBX::Url::pathEqualsCaseInsensitive(path, "asset")
      || RBX::Url::pathEqualsCaseInsensitive(path, "asset/")
      || RBX::Url::pathEqualsCaseInsensitive(path, "v1/asset")
      || RBX::Url::pathEqualsCaseInsensitive(path, "v1/asset/")
      || RBX::Url::pathEqualsCaseInsensitive(path, "thumbs/asset.ashx")
      || RBX::Url::pathEqualsCaseInsensitive(path, "thumbs/gameicon.ashx")
      || RBX::Url::pathEqualsCaseInsensitive(path, "thumbs/avatar.ashx")
      || RBX::Url::pathEqualsCaseInsensitive(path, "thumbs/script.png")
      || RBX::Url::pathEqualsCaseInsensitive(path, "thumbs/staticimage")
      || RBX::Url::pathEqualsCaseInsensitive(path, "game/tools/thumbnailasset.ashx")
      || RBX::Url::pathEqualsCaseInsensitive(path, "asset-thumbnail/image")
      || RBX::Url::pathEqualsCaseInsensitive(path, "bust-thumbnail/image")
      || RBX::Url::pathEqualsCaseInsensitive(path, "headshot-thumbnail/image")
      || RBX::Url::pathEqualsCaseInsensitive(path, "avatar-thumbnail/image")
      || RBX::Url::pathEqualsCaseInsensitive(path, "outfit-thumbnail/image")
      || RBX::Url::pathEqualsCaseInsensitive(path, "v1/games/game-thumbnail");
}


// Address: 0x122d2d0 | Name: _ZN3RBX9ContentId19reconstructRbxThumbEv
bool __fastcall RBX::ContentId::reconstructRbxThumb(RBX::ContentId *this)
{
  const std::string *v1; // rax
  _BYTE *v2; // rsi
  unsigned __int64 v3; // rdx
  const std::string *v4; // rax
  _BYTE *v5; // rsi
  unsigned __int64 v6; // rdx
  const std::string *v7; // rax
  _BYTE *v8; // rsi
  unsigned __int64 v9; // rdx
  const std::string *v10; // rax
  _BYTE *v11; // rsi
  unsigned __int64 v12; // rdx
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 v15; // r15
  void *v16; // rdi
  unsigned __int8 v18; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v19[7]; // [rsp+9h] [rbp-4Fh] BYREF
  unsigned __int64 v20; // [rsp+10h] [rbp-48h]
  void *ptr; // [rsp+18h] [rbp-40h]
  __int128 params; // [rsp+20h] [rbp-38h] BYREF
  __int64 v23; // [rsp+30h] [rbp-28h]

  params = 0;
  v23 = 0;
  std::string::basic_string(&v18, this, 11, -1, this);
  RBX::Url::parseQueryString(&params, (const std::string *)&v18);
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  std::string::assign(this, "rbxthumb://");
  v1 = RBX::Url::ifindFirstValue(&params, "type");
  std::operator+<char>(&v18, "type=", v1);
  if ( (v18 & 1) != 0 )
  {
    v2 = ptr;
    v3 = v20;
  }
  else
  {
    v3 = (unsigned __int64)v18 >> 1;
    v2 = v19;
  }
  std::string::append(this, v2, v3);
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  v4 = RBX::Url::ifindFirstValue(&params, "id");
  std::operator+<char>(&v18, "&id=", v4);
  if ( (v18 & 1) != 0 )
  {
    v5 = ptr;
    v6 = v20;
  }
  else
  {
    v6 = (unsigned __int64)v18 >> 1;
    v5 = v19;
  }
  std::string::append(this, v5, v6);
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  v7 = RBX::Url::ifindFirstValue(&params, "w");
  std::operator+<char>(&v18, "&w=", v7);
  if ( (v18 & 1) != 0 )
  {
    v8 = ptr;
    v9 = v20;
  }
  else
  {
    v9 = (unsigned __int64)v18 >> 1;
    v8 = v19;
  }
  std::string::append(this, v8, v9);
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  v10 = RBX::Url::ifindFirstValue(&params, "h");
  std::operator+<char>(&v18, "&h=", v10);
  if ( (v18 & 1) != 0 )
  {
    v11 = ptr;
    v12 = v20;
  }
  else
  {
    v12 = (unsigned __int64)v18 >> 1;
    v11 = v19;
  }
  std::string::append(this, v11, v12);
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  v13 = params;
  if ( (_QWORD)params )
  {
    v14 = *((_QWORD *)&params + 1);
    if ( *((_QWORD *)&params + 1) == (_QWORD)params )
    {
      v16 = (void *)params;
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v14 - 24) & 1) != 0 )
          operator delete(*(void **)(v14 - 8));
        v15 = v14 - 48;
        if ( (*(_BYTE *)(v14 - 48) & 1) != 0 )
          operator delete(*(void **)(v14 - 32));
        v14 -= 48;
      }
      while ( v13 != v15 );
      v16 = (void *)params;
    }
    *((_QWORD *)&params + 1) = v13;
    operator delete(v16);
  }
  return 1;
}


// Address: 0x122d5a0 | Name: _ZNK3RBX9ContentId10getAssetIdEv
RBX::ContentId *__fastcall RBX::ContentId::getAssetId(RBX::ContentId *this, __int64 a2)
{
  RBX::ContentId *v2; // rbp
  unsigned __int8 v3; // r14
  __int64 v4; // rdx
  char v5; // bl
  bool v6; // r15
  __int64 v7; // rsi
  unsigned __int64 v8; // rax
  _BYTE *v9; // rcx
  unsigned int v10; // ebp
  unsigned __int64 v11; // r12
  const unsigned __int16 **v12; // rax
  const unsigned __int16 **v13; // rdi
  _BYTE *v14; // r13
  __int64 v15; // rbx
  const __int32_t **v16; // rax
  unsigned __int64 v17; // rax
  void *v18; // r15
  _BYTE *v19; // r14
  const void *v20; // r13
  char *v21; // rbp
  size_t v22; // rdx
  char *v23; // rax
  __int64 v24; // r13
  unsigned __int64 v25; // rax
  unsigned __int8 v27; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v28[7]; // [rsp+9h] [rbp-4Fh] BYREF
  unsigned __int64 v29; // [rsp+10h] [rbp-48h]
  void *s; // [rsp+18h] [rbp-40h]
  RBX::ContentId *v31; // [rsp+20h] [rbp-38h]

  v2 = this;
  if ( !(unsigned int)std::string::compare(a2, 0, 13, "rbxassetid://") )
  {
    std::string::basic_string(this, a2, 13, -1, a2);
  }
  else
  {
    if ( !(unsigned int)std::string::compare(a2, 0, 4, "http")
      || !(unsigned int)std::string::compare(a2, 0, 10, "rbxhttp://") )
    {
      v31 = this;
      std::string::basic_string(&v27, a2);
      v3 = v27;
      v4 = (unsigned __int64)v27 >> 1;
      v5 = v27 & 1;
      v6 = (v27 & 1) == 0;
      v7 = v29;
      v8 = v29;
      if ( (v27 & 1) == 0 )
        v8 = (unsigned __int64)v27 >> 1;
      v9 = v28;
      if ( v8 )
      {
        v10 = 1;
        v11 = 0;
        v12 = __ctype_b_loc();
        v9 = v28;
        v13 = v12;
        do
        {
          v14 = v28;
          if ( !v6 )
            v14 = s;
          v15 = (unsigned __int8)v14[v11];
          if ( ((*v13)[v15] & 0x100) != 0 )
          {
            if ( (unsigned int)(v15 + 128) <= 0x17F )
            {
              v16 = __ctype_tolower_loc();
              v9 = v28;
              LODWORD(v15) = (*v16)[v15];
            }
            v14[v11] = v15;
            v3 = v27;
            v7 = v29;
          }
          v11 = v10;
          v5 = v3 & 1;
          v6 = (v3 & 1) == 0;
          v4 = v3 >> 1;
          v17 = v7;
          if ( (v3 & 1) == 0 )
            v17 = v3 >> 1;
          ++v10;
        }
        while ( v17 > v11 );
      }
      v18 = s;
      if ( v5 )
      {
        v9 = s;
        v4 = v7;
      }
      if ( v4 >= 3 )
      {
        v19 = v9;
        v20 = v9;
        v21 = &v9[v4];
        do
        {
          v22 = v4 - 2;
          if ( !v22 )
            break;
          v23 = (char *)memchr(v20, 105, v22);
          if ( !v23 )
            break;
          if ( !(*(_WORD *)v23 ^ 0x6469 | (unsigned __int8)v23[2] ^ 0x3D) )
          {
            if ( v23 == v21 || v23 - v19 == -1 )
              break;
            v24 = v23 - v19 + 3;
            v25 = std::string::find(&v27, 38, v24);
            v2 = v31;
            if ( v25 == -1 )
            {
              if ( (v27 & 1) != 0 )
                v25 = v29;
              else
                v25 = (unsigned __int64)v27 >> 1;
            }
            std::string::basic_string(v31, &v27, v24, v25 - v24, &v27);
            if ( (v27 & 1) != 0 )
              operator delete(s);
            return v2;
          }
          v20 = v23 + 1;
          v4 = v21 - (v23 + 1);
        }
        while ( v4 >= 3 );
      }
      if ( v5 )
        operator delete(v18);
      v2 = v31;
    }
    *(_OWORD *)v2 = 0;
    *((_QWORD *)v2 + 2) = 0;
  }
  return v2;
}


// Address: 0x122d840 | Name: _ZNK3RBX9ContentId12getAssetNameEv
RBX::ContentId *__fastcall RBX::ContentId::getAssetName(RBX::ContentId *this, __int64 a2)
{
  if ( !(unsigned int)std::string::compare(a2, 0, 15, "rbxgameasset://") )
  {
    std::string::basic_string(this, a2, 15, -1, a2);
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0x122d8a0 | Name: _ZNK3RBX9ContentId23getUnConvertedAssetNameEv
RBX::ContentId *__fastcall RBX::ContentId::getUnConvertedAssetName(RBX::ContentId *this, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int8 *v3; // r12
  __int64 v4; // rdx
  unsigned __int8 *v5; // rbp
  unsigned __int8 *v6; // rax
  size_t v7; // rdx
  char *v8; // rax
  unsigned __int8 *v9; // r12
  __int64 v10; // rdx
  unsigned __int8 *v12; // rbx
  unsigned __int8 *v13; // rax
  size_t v14; // rdx
  unsigned __int8 *v15; // rax
  __int64 v16; // r15
  __int64 v17; // rax
  __int64 v18; // rcx
  char v19[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v4 = *((_QWORD *)a2 + 1);
    v3 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    if ( v4 < 10 )
      goto LABEL_15;
  }
  else
  {
    v3 = a2 + 1;
    v4 = v2 >> 1;
    if ( v2 >> 1 < 0xA )
      goto LABEL_15;
  }
  v5 = &v3[v4];
  v6 = v3;
  do
  {
    v7 = v4 - 9;
    if ( !v7 )
      break;
    v8 = (char *)memchr(v6, 97, v7);
    if ( !v8 )
      break;
    if ( !(*(_QWORD *)v8 ^ 0x6D614E7465737361LL | *((unsigned __int16 *)v8 + 4) ^ 0x3D65LL) )
    {
      if ( v8 == (char *)v5 || v8 - (char *)v3 == -1 )
        break;
      if ( (v2 & 1) != 0 )
      {
        v10 = *((_QWORD *)a2 + 1);
        v9 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
      }
      else
      {
        v9 = a2 + 1;
        v10 = (unsigned __int8)v2 >> 1;
      }
      v12 = &v9[v10];
      if ( v10 >= 10 )
      {
        v13 = v9;
        do
        {
          v14 = v10 - 9;
          if ( !v14 )
            break;
          v15 = (unsigned __int8 *)memchr(v13, 97, v14);
          if ( !v15 )
            break;
          if ( !(*(_QWORD *)v15 ^ 0x6D614E7465737361LL | *((unsigned __int16 *)v15 + 4) ^ 0x3D65LL) )
            goto LABEL_25;
          v13 = v15 + 1;
          v10 = v12 - v13;
        }
        while ( v12 - v13 > 9 );
      }
      v15 = v12;
LABEL_25:
      v16 = 9;
      if ( v15 != v12 )
        v16 = (__int64)&v15[10LL - (_QWORD)v9];
      v17 = std::string::find(a2, 38, v16);
      v18 = v17 - v16;
      if ( v17 == -1 )
        v18 = -1;
      std::string::basic_string(v19, a2, v16, v18, a2);
      RBX::Url::urlDecode(this);
      if ( (v19[0] & 1) != 0 )
        operator delete(ptr);
      return this;
    }
    v6 = (unsigned __int8 *)(v8 + 1);
    v4 = v5 - v6;
  }
  while ( v5 - v6 >= 10 );
LABEL_15:
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  return this;
}


// Address: 0x122da60 | Name: _ZN3RBX9ContentId10fromAssetsEPKc
RBX::ContentId *__fastcall RBX::ContentId::fromAssets(RBX::ContentId *this, const char *a2)
{
  unsigned __int8 v3; // al
  unsigned __int64 v4; // rdx
  bool v5; // bl
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  char *v8; // rdi
  unsigned __int64 v9; // rdx
  __int128 v11; // [rsp+0h] [rbp-48h] BYREF
  void *v12; // [rsp+10h] [rbp-38h]
  _BYTE v13[16]; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  HIDWORD(v11) = 0;
  v12 = 0;
  LOBYTE(v11) = 22;
  strcpy((char *)&v11 + 1, "rbxasset://");
  std::operator+<char>((__int64)v13, (unsigned __int8 *)&v11, a2);
  std::string::basic_string(this, v13);
  v3 = *(_BYTE *)this;
  v4 = (unsigned __int64)*(unsigned __int8 *)this >> 1;
  v5 = (*(_BYTE *)this & 1) == 0;
  v6 = *((_QWORD *)this + 1);
  if ( (*(_BYTE *)this & 1) != 0 )
    v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    v7 = 0;
    do
    {
      v8 = (char *)this + 1;
      if ( !v5 )
        v8 = (char *)*((_QWORD *)this + 2);
      if ( v8[v7] == 92 )
      {
        v8[v7] = 47;
        v3 = *(_BYTE *)this;
        v6 = *((_QWORD *)this + 1);
      }
      ++v7;
      v5 = (v3 & 1) == 0;
      v9 = v3 >> 1;
      if ( (v3 & 1) != 0 )
        v9 = v6;
    }
    while ( v7 < v9 );
  }
  if ( (v13[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v11 & 1) != 0 )
    operator delete(v12);
  return this;
}


// Address: 0x122db90 | Name: _ZN3RBX9ContentId15fromTemporaryIdEl
RBX::ContentId *__fastcall RBX::ContentId::fromTemporaryId(RBX::ContentId *this, __int64 a2)
{
  unsigned __int8 v3; // al
  unsigned __int64 v4; // rsi
  bool v5; // dl
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  char *v8; // rdi
  unsigned __int64 v9; // rdi
  _BYTE v11[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  RBX::format((RBX *)v11, "rbxtemp://%lld", a2);
  std::string::basic_string(this, v11);
  v3 = *(_BYTE *)this;
  v4 = (unsigned __int64)*(unsigned __int8 *)this >> 1;
  v5 = (*(_BYTE *)this & 1) == 0;
  v6 = *((_QWORD *)this + 1);
  if ( (*(_BYTE *)this & 1) != 0 )
    v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    v7 = 0;
    do
    {
      v8 = (char *)this + 1;
      if ( !v5 )
        v8 = (char *)*((_QWORD *)this + 2);
      if ( v8[v7] == 92 )
      {
        v8[v7] = 47;
        v3 = *(_BYTE *)this;
        v6 = *((_QWORD *)this + 1);
      }
      ++v7;
      v5 = (v3 & 1) == 0;
      v9 = v3 >> 1;
      if ( (v3 & 1) != 0 )
        v9 = v6;
    }
    while ( v7 < v9 );
  }
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x122dc70 | Name: _ZN3RBX9ContentId11fromAssetIdEl
RBX::ContentId *__fastcall RBX::ContentId::fromAssetId(RBX::ContentId *this, __int64 a2)
{
  unsigned __int8 v3; // al
  unsigned __int64 v4; // rsi
  bool v5; // dl
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  char *v8; // rdi
  unsigned __int64 v9; // rdi
  _BYTE v11[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  RBX::format((RBX *)v11, "rbxassetid://%lld", a2);
  std::string::basic_string(this, v11);
  v3 = *(_BYTE *)this;
  v4 = (unsigned __int64)*(unsigned __int8 *)this >> 1;
  v5 = (*(_BYTE *)this & 1) == 0;
  v6 = *((_QWORD *)this + 1);
  if ( (*(_BYTE *)this & 1) != 0 )
    v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    v7 = 0;
    do
    {
      v8 = (char *)this + 1;
      if ( !v5 )
        v8 = (char *)*((_QWORD *)this + 2);
      if ( v8[v7] == 92 )
      {
        v8[v7] = 47;
        v3 = *(_BYTE *)this;
        v6 = *((_QWORD *)this + 1);
      }
      ++v7;
      v5 = (v3 & 1) == 0;
      v9 = v3 >> 1;
      if ( (v3 & 1) != 0 )
        v9 = v6;
    }
    while ( v7 < v9 );
  }
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x122de40 | Name: _GLOBAL__sub_I_ContentId.cpp
void __cdecl GLOBAL__sub_I_ContentId_cpp()
{
  qword_2A119D0 = (__int64)boost::system::generic_category();
  qword_2A119D8 = (__int64)boost::system::generic_category();
  qword_2A119E0 = (__int64)boost::system::system_category();
  stru_2A119E8.value = 0;
  stru_2A119E8.name = "AnyWayYouHashItOut4";
  dword_2A119F8 = FLog::RegisterFlag("AnyWayYouHashItOut4", &stru_2A119E8, FastVarType::FASTVARTYPE_DYNAMIC);
  qword_2A11A00 = 0;
  __cxa_atexit((void (*)(void *))boost::scoped_ptr<RBX::LegacyContentTable>::~scoped_ptr, &qword_2A11A00, &dso_handle);
}


