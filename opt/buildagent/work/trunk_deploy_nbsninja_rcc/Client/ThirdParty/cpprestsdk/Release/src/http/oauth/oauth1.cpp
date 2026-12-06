// Address: 0x26c0430 | Name: _ZN3web4http6oauth112experimental13oauth1_config10_hmac_sha1ERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESC_
__int64 __fastcall web::http::oauth1::experimental::oauth1_config::_hmac_sha1(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3)
{
  __int64 v5; // rax
  char v6; // cl
  unsigned __int8 *v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r8
  unsigned __int8 *v11; // r15
  size_t v12; // rbx
  char *v13; // rax
  char *v14; // r15
  unsigned int size; // [rsp+Ch] [rbp-ACh] BYREF
  _QWORD size_4[21]; // [rsp+10h] [rbp-A8h] BYREF

  size_4[17] = __readfsqword(0x28u);
  size = 0;
  v5 = EVP_sha1();
  v6 = *a2;
  v7 = a2 + 1;
  v8 = (unsigned __int64)*a2 >> 1;
  if ( (v6 & 1) != 0 )
  {
    v7 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    v8 = *((unsigned int *)a2 + 2);
  }
  v9 = *a3;
  if ( (v9 & 1) != 0 )
  {
    v10 = *((_QWORD *)a3 + 1);
    v11 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
  }
  else
  {
    v11 = a3 + 1;
    v10 = v9 >> 1;
  }
  HMAC(v5, v7, v8, v11, v10, size_4, &size);
  v12 = size;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( v12 )
  {
    v13 = (char *)operator new(v12);
    *(_QWORD *)a1 = v13;
    v14 = &v13[v12];
    *(_QWORD *)(a1 + 16) = &v13[v12];
    memcpy(v13, size_4, v12);
    *(_QWORD *)(a1 + 8) = v14;
  }
  return a1;
}


// Address: 0x26c0520 | Name: _ZN3web4http6oauth112experimental13oauth1_config22_build_base_string_uriERKNS_3uriE
web::http::oauth1::experimental::oauth1_config *__fastcall web::http::oauth1::experimental::oauth1_config::_build_base_string_uri(
        web::http::oauth1::experimental::oauth1_config *this,
        const web::uri *a2)
{
  __int64 v3; // rbp
  __int64 v4; // r13
  const std::locale *v5; // rbp
  const std::locale *locale; // rbp
  const std::locale *v7; // rbp
  unsigned __int64 v8; // rdx
  const char *v9; // rsi
  size_t v10; // rdx
  std::ostream *v11; // rax
  std::ostream *v12; // rax
  unsigned __int64 v13; // rdx
  const char *v14; // rsi
  size_t v15; // rdx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  int v18; // eax
  std::ostream *v19; // rax
  unsigned __int64 v20; // rdx
  size_t v21; // rdx
  const char *v22; // rbx
  web::http::oauth1::experimental::oauth1_config *v23; // rbp
  std::locale v25; // [rsp+0h] [rbp-168h] BYREF
  std::locale v26; // [rsp+8h] [rbp-160h] BYREF
  void *ptr; // [rsp+18h] [rbp-150h]
  web::http::oauth1::experimental::oauth1_config *v28; // [rsp+20h] [rbp-148h]
  __int64 (__fastcall **v29)(); // [rsp+28h] [rbp-140h] BYREF
  std::locale v30; // [rsp+30h] [rbp-138h] BYREF
  __int128 v31; // [rsp+70h] [rbp-F8h]
  void *v32[2]; // [rsp+80h] [rbp-E8h]
  int v33; // [rsp+90h] [rbp-D8h]
  _QWORD v34[18]; // [rsp+98h] [rbp-D0h] BYREF
  int v35; // [rsp+128h] [rbp-40h]
  std::locale v36; // [rsp+130h] [rbp-38h] BYREF

  v34[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v34, &v30);
  v28 = this;
  v34[17] = 0;
  v35 = -1;
  v29 = &off_2876AC8;
  v34[0] = off_2876AF0;
  std::streambuf::basic_streambuf(&v30);
  v30.__locale_ = (std::locale::__imp *)&off_28753A8;
  *(_OWORD *)v32 = 0;
  v31 = 0;
  v33 = 16;
  v3 = (__int64)*(&off_2876AC8 - 3);
  v4 = std::locale::classic(&v30);
  v5 = (const std::locale *)((char *)&v29 + v3);
  std::ios_base::getloc((std::ios_base *)&v25);
  std::ios_base::imbue((std::ios_base *)&v26, v5);
  std::locale::~locale(&v26);
  locale = (const std::locale *)v5[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v4);
    v7 = locale + 1;
    std::locale::locale(&v36, v7);
    std::locale::operator=(v7, v4);
    std::locale::~locale(&v36);
  }
  std::locale::~locale(&v25);
  v8 = *((unsigned __int8 *)a2 + 24);
  if ( (v8 & 1) != 0 )
  {
    v9 = (const char *)*((_QWORD *)a2 + 5);
    v10 = *((_QWORD *)a2 + 4);
  }
  else
  {
    v9 = (char *)a2 + 25;
    v10 = v8 >> 1;
  }
  v11 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v29, v9, v10);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v11, "://", 3u);
  v13 = *((unsigned __int8 *)a2 + 48);
  if ( (v13 & 1) != 0 )
  {
    v14 = (const char *)*((_QWORD *)a2 + 8);
    v15 = *((_QWORD *)a2 + 7);
  }
  else
  {
    v14 = (char *)a2 + 49;
    v15 = v13 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v12, v14, v15);
  v16 = *(unsigned __int8 *)a2;
  if ( (v16 & 1) != 0 )
  {
    v17 = *((_QWORD *)a2 + 1);
    if ( v17 )
      goto LABEL_11;
  }
  else
  {
    v17 = v16 >> 1;
    if ( v17 )
    {
LABEL_11:
      if ( (v17 != 1 || (unsigned int)std::string::compare(a2, 0, -1, "/", 1)) && !*((_DWORD *)a2 + 42) )
        goto LABEL_19;
    }
  }
  v18 = *((_DWORD *)a2 + 42);
  if ( v18 != 80 && v18 != 443 )
  {
    v19 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v29, ":", 1u);
    std::ostream::operator<<(v19, *((unsigned int *)a2 + 42));
  }
LABEL_19:
  v20 = *((unsigned __int8 *)a2 + 96);
  if ( (v20 & 1) != 0 )
  {
    v21 = *((_QWORD *)a2 + 13);
    v22 = (const char *)*((_QWORD *)a2 + 14);
  }
  else
  {
    v22 = (char *)a2 + 97;
    v21 = v20 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v29, v22, v21);
  std::stringbuf::str((__int64)&v26, (__int64)&v30);
  v23 = v28;
  web::uri::encode_data_string((__int64)v28, (__int64)&v26);
  if ( ((__int64)v26.__locale_ & 1) != 0 )
    operator delete(ptr);
  v29 = &off_2876AC8;
  v34[0] = off_2876AF0;
  v30.__locale_ = (std::locale::__imp *)&off_28753A8;
  if ( (v31 & 1) != 0 )
    operator delete(v32[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v29, data);
  std::ios::~ios();
  return v23;
}


// Address: 0x26c0890 | Name: _ZNK3web4http6oauth112experimental13oauth1_config28_build_normalized_parametersENS_3uriERKNS1_7details12oauth1_stateE
__int64 __fastcall web::http::oauth1::experimental::oauth1_config::_build_normalized_parameters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__iter_pointer begin_node; // r15
  __int64 v5; // rbp
  __int64 v6; // r12
  const std::locale *v7; // rbp
  const std::locale *locale; // rbp
  const std::locale *v9; // rbp
  unsigned __int64 left_low; // rdx
  const char *left; // rsi
  size_t v12; // rdx
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  unsigned __int64 v15; // rdx
  const char *v16; // rsi
  size_t v17; // rdx
  std::string *v18; // rax
  _QWORD *p_left; // rcx
  std::map<std::string,std::string> *v20; // rax
  __int64 v21; // r15
  bool v22; // zf
  _QWORD *v23; // r13
  std::ios_base *v24; // rbx
  std::ios_base *v25; // r15
  __int64 v26; // rbx
  __int64 v27; // r12
  std::__less<std::string,std::string > *v28; // r14
  const std::locale *v29; // rbx
  const std::locale *v30; // rbx
  unsigned __int64 v31; // rdx
  const char *v32; // rsi
  size_t v33; // rdx
  std::ostream *v34; // rax
  std::ostream *v35; // rax
  unsigned __int64 v36; // rdx
  const char *v37; // rsi
  size_t v38; // rdx
  std::string *v39; // rax
  _QWORD *v40; // rcx
  _QWORD *v41; // rax
  __int64 v42; // r13
  std::string *v43; // rax
  unsigned __int8 *v44; // rbx
  __int64 v45; // rbp
  char *v46; // rsi
  unsigned __int64 v47; // rdx
  __int64 v48; // rax
  std::string *v49; // rax
  unsigned __int64 v50; // rax
  char *v51; // rsi
  unsigned __int64 v52; // rdx
  __int64 v53; // rax
  std::string *v54; // rax
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // rdx
  __int64 v57; // rbp
  __int64 v58; // rax
  std::string *v59; // rax
  unsigned __int64 v60; // rdx
  unsigned __int8 *v61; // rsi
  unsigned __int64 v62; // rdx
  __int64 v63; // rax
  std::string *v64; // rax
  unsigned __int64 v65; // rdx
  unsigned __int8 *v66; // rsi
  unsigned __int64 v67; // rdx
  __int64 v68; // rax
  std::string *v69; // rax
  unsigned __int64 v70; // rax
  char *v71; // rsi
  unsigned __int64 v72; // rdx
  __int64 v73; // rax
  std::string *v74; // rax
  __int64 v75; // rbx
  __int64 v76; // rbp
  const std::locale *v77; // rbx
  const std::locale *v78; // rbx
  const std::locale *v79; // rbx
  std::string *v80; // rbp
  std::string *v81; // rax
  std::string *v82; // r13
  unsigned __int64 v83; // rdx
  const char *v84; // rbp
  const char *v85; // rsi
  size_t v86; // rdx
  std::ostream *v87; // rax
  unsigned __int64 v88; // rdx
  const char *v89; // rbp
  size_t v90; // rdx
  std::string *v91; // rbx
  std::string *v92; // rax
  std::string *v93; // rbp
  std::string *v94; // rdi
  __int128 v96; // [rsp+0h] [rbp-1D8h] BYREF
  void *ptr; // [rsp+10h] [rbp-1C8h]
  std::string *__last[2]; // [rsp+20h] [rbp-1B8h] BYREF
  std::string *v99; // [rsp+30h] [rbp-1A8h]
  std::locale v100; // [rsp+38h] [rbp-1A0h] BYREF
  unsigned __int64 v101; // [rsp+40h] [rbp-198h]
  void *v102; // [rsp+48h] [rbp-190h]
  std::__less<std::string,std::string > __comp[16]; // [rsp+50h] [rbp-188h] BYREF
  void *v104; // [rsp+60h] [rbp-178h]
  _BYTE v105[32]; // [rsp+78h] [rbp-160h]
  __int128 v106; // [rsp+98h] [rbp-140h]
  void *v107[2]; // [rsp+A8h] [rbp-130h]
  int v108; // [rsp+B8h] [rbp-120h]
  _QWORD v109[17]; // [rsp+C0h] [rbp-118h] BYREF
  __int64 v110; // [rsp+148h] [rbp-90h]
  int v111; // [rsp+150h] [rbp-88h]
  __int64 v112; // [rsp+158h] [rbp-80h]
  __int64 v113; // [rsp+160h] [rbp-78h]
  std::locale v114; // [rsp+168h] [rbp-70h] BYREF
  std::map<std::string,std::string> v115; // [rsp+170h] [rbp-68h] BYREF
  unsigned __int8 *v116; // [rsp+188h] [rbp-50h]
  _QWORD *v117; // [rsp+190h] [rbp-48h]
  std::locale v118; // [rsp+198h] [rbp-40h] BYREF
  std::locale v119; // [rsp+1A0h] [rbp-38h] BYREF

  v116 = a4;
  v112 = a2;
  v113 = a1;
  web::uri::split_query(&v115, (const utility::string_t *)(a3 + 120));
  *(_OWORD *)__last = 0;
  v99 = 0;
  begin_node = v115.__tree_.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v115.__tree_.__begin_node_ != &v115.__tree_.__pair1_ )
  {
    do
    {
      *(_QWORD *)&__comp[0].gap0 = &off_2876B38;
      v109[0] = &off_2876B60;
      std::ios_base::init((std::ios_base *)v109, &__comp[8]);
      v110 = 0;
      v111 = -1;
      *(_QWORD *)&__comp[0].gap0 = &off_2876AC8;
      v109[0] = off_2876AF0;
      std::streambuf::basic_streambuf(&__comp[8]);
      *(_QWORD *)&__comp[8].gap0 = &off_28753A8;
      *(_OWORD *)v107 = 0;
      v106 = 0;
      v108 = 16;
      v5 = *(_QWORD *)(*(_QWORD *)&__comp[0].gap0 - 24LL);
      v6 = std::locale::classic((std::locale *)&__comp[8]);
      v7 = (const std::locale *)&__comp[v5];
      std::ios_base::getloc((std::ios_base *)&v119);
      std::ios_base::imbue((std::ios_base *)&v96, v7);
      std::locale::~locale((std::locale *)&v96);
      locale = (const std::locale *)v7[5].__locale_;
      if ( locale )
      {
        (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v6);
        v9 = locale + 1;
        std::locale::locale(&v100, v9);
        std::locale::operator=(v9, v6);
        std::locale::~locale(&v100);
      }
      std::locale::~locale(&v119);
      left_low = LOBYTE(begin_node[4].__left_);
      if ( (left_low & 1) != 0 )
      {
        left = (const char *)begin_node[6].__left_;
        v12 = (size_t)begin_node[5].__left_;
      }
      else
      {
        left = (char *)&begin_node[4].__left_ + 1;
        v12 = left_low >> 1;
      }
      v13 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)__comp, left, v12);
      v14 = std::__put_character_sequence<char,std::char_traits<char>>(v13, "=", 1u);
      v15 = LOBYTE(begin_node[7].__left_);
      if ( (v15 & 1) != 0 )
      {
        v16 = (const char *)begin_node[9].__left_;
        v17 = (size_t)begin_node[8].__left_;
      }
      else
      {
        v16 = (char *)&begin_node[7].__left_ + 1;
        v17 = v15 >> 1;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(v14, v16, v17);
      std::stringbuf::str((__int64)&v96, (__int64)&__comp[8]);
      v18 = __last[1];
      if ( __last[1] >= v99 )
      {
        std::vector<std::string>::__push_back_slow_path<std::string>(
          (std::vector<std::string> *)__last,
          (std::string *)&v96);
        if ( (v96 & 1) != 0 )
          operator delete(ptr);
      }
      else
      {
        *((_QWORD *)__last[1] + 2) = ptr;
        *(_OWORD *)v18 = v96;
        v96 = 0;
        ptr = 0;
        __last[1] = (std::string *)((char *)__last[1] + 24);
      }
      *(_QWORD *)&__comp[0].gap0 = &off_2876AC8;
      v109[0] = off_2876AF0;
      *(_QWORD *)&__comp[8].gap0 = &off_28753A8;
      if ( (v106 & 1) != 0 )
        operator delete(v107[0]);
      std::streambuf::~streambuf();
      std::ostream::~ostream(__comp, data);
      std::ios::~ios();
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          v20 = (std::map<std::string,std::string> *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v20 = (std::map<std::string,std::string> *)begin_node[2].__left_;
        if ( v20->__tree_.__begin_node_ != begin_node )
        {
          v21 = (__int64)&begin_node[2];
          do
          {
            v20 = *(std::map<std::string,std::string> **)(*(_QWORD *)v21 + 16LL);
            v22 = v20->__tree_.__begin_node_ == *(std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__iter_pointer *)v21;
            v21 = *(_QWORD *)v21 + 16LL;
          }
          while ( !v22 );
        }
      }
      begin_node = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__iter_pointer)v20;
    }
    while ( v20 != (std::map<std::string,std::string> *)&v115.__tree_.__pair1_ );
  }
  v23 = *(_QWORD **)(v112 + 264);
  v117 = (_QWORD *)(v112 + 272);
  if ( v23 != (_QWORD *)(v112 + 272) )
  {
    v24 = (std::ios_base *)v109;
    do
    {
      *(_QWORD *)&__comp[0].gap0 = &off_2876B38;
      v109[0] = &off_2876B60;
      std::ios_base::init(v24, &__comp[8]);
      v110 = 0;
      v111 = -1;
      *(_QWORD *)&__comp[0].gap0 = &off_2876AC8;
      v109[0] = off_2876AF0;
      std::streambuf::basic_streambuf(&__comp[8]);
      *(_QWORD *)&__comp[8].gap0 = &off_28753A8;
      *(_OWORD *)((char *)v24 - 24) = 0;
      v25 = v24;
      *(_OWORD *)((char *)v24 - 40) = 0;
      v108 = 16;
      v26 = *(_QWORD *)(*(_QWORD *)&__comp[0].gap0 - 24LL);
      v27 = std::locale::classic((std::locale *)&__comp[8]);
      v28 = &__comp[v26];
      std::ios_base::getloc((std::ios_base *)&v118);
      std::ios_base::imbue((std::ios_base *)&v96, (const std::locale *)&__comp[v26]);
      std::locale::~locale((std::locale *)&v96);
      v29 = *(const std::locale **)&v105[v26];
      if ( v29 )
      {
        (*((void (__fastcall **)(_QWORD, __int64))v29->__locale_ + 2))(*(_QWORD *)&v28[40].gap0, v27);
        v30 = v29 + 1;
        std::locale::locale(&v100, v30);
        std::locale::operator=(v30, v27);
        std::locale::~locale(&v100);
      }
      std::locale::~locale(&v118);
      v31 = *((unsigned __int8 *)v23 + 32);
      if ( (v31 & 1) != 0 )
      {
        v32 = (const char *)v23[6];
        v33 = v23[5];
      }
      else
      {
        v32 = (char *)v23 + 33;
        v33 = v31 >> 1;
      }
      v34 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)__comp, v32, v33);
      v35 = std::__put_character_sequence<char,std::char_traits<char>>(v34, "=", 1u);
      v36 = *((unsigned __int8 *)v23 + 56);
      if ( (v36 & 1) != 0 )
      {
        v37 = (const char *)v23[9];
        v38 = v23[8];
      }
      else
      {
        v37 = (char *)v23 + 57;
        v38 = v36 >> 1;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(v35, v37, v38);
      std::stringbuf::str((__int64)&v96, (__int64)&__comp[8]);
      v39 = __last[1];
      v24 = v25;
      if ( __last[1] >= v99 )
      {
        std::vector<std::string>::__push_back_slow_path<std::string>(
          (std::vector<std::string> *)__last,
          (std::string *)&v96);
        if ( (v96 & 1) != 0 )
          operator delete(ptr);
      }
      else
      {
        *((_QWORD *)__last[1] + 2) = ptr;
        *(_OWORD *)v39 = v96;
        v96 = 0;
        ptr = 0;
        __last[1] = (std::string *)((char *)__last[1] + 24);
      }
      *(_QWORD *)&__comp[0].gap0 = &off_2876AC8;
      v109[0] = off_2876AF0;
      *(_QWORD *)&__comp[8].gap0 = &off_28753A8;
      if ( (v106 & 1) != 0 )
        operator delete(v107[0]);
      std::streambuf::~streambuf();
      std::ostream::~ostream(__comp, data);
      std::ios::~ios();
      v40 = (_QWORD *)v23[1];
      if ( v40 )
      {
        do
        {
          v41 = v40;
          v40 = (_QWORD *)*v40;
        }
        while ( v40 );
      }
      else
      {
        v41 = (_QWORD *)v23[2];
        if ( (_QWORD *)*v41 != v23 )
        {
          v42 = (__int64)(v23 + 2);
          do
          {
            v41 = *(_QWORD **)(*(_QWORD *)v42 + 16LL);
            v22 = *v41 == *(_QWORD *)v42;
            v42 = *(_QWORD *)v42 + 16LL;
          }
          while ( !v22 );
        }
      }
      v23 = v41;
    }
    while ( v41 != v117 );
  }
  std::operator+<char>((__int64)__comp, (unsigned __int8 *)&xmmword_2B12A90, "=1.0");
  v43 = __last[1];
  v44 = v116;
  if ( __last[1] >= v99 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (std::vector<std::string> *)__last,
      (std::string *)__comp);
    v45 = v112;
    if ( (__comp[0].gap0 & 1) != 0 )
      operator delete(v104);
  }
  else
  {
    *((_QWORD *)__last[1] + 2) = v104;
    *(_OWORD *)v43 = *(_OWORD *)&__comp[0].gap0;
    *(_OWORD *)&__comp[0].gap0 = 0;
    v104 = 0;
    __last[1] = (std::string *)((char *)__last[1] + 24);
    v45 = v112;
  }
  std::operator+<char>((__int64)&v96, (unsigned __int8 *)&xmmword_2B129B8, "=");
  web::uri::encode_data_string((__int64)&v100, v45);
  if ( ((__int64)v100.__locale_ & 1) != 0 )
  {
    v46 = (char *)v102;
    v47 = v101;
  }
  else
  {
    v47 = (unsigned __int64)LOBYTE(v100.__locale_) >> 1;
    v46 = (char *)&v100.__locale_ + 1;
  }
  v48 = std::string::append(&v96, v46, v47);
  v104 = *(void **)(v48 + 16);
  *(_OWORD *)&__comp[0].gap0 = *(_OWORD *)v48;
  *(_OWORD *)v48 = 0;
  *(_QWORD *)(v48 + 16) = 0;
  v49 = __last[1];
  if ( __last[1] < v99 )
  {
    *((_QWORD *)__last[1] + 2) = v104;
    *(_OWORD *)v49 = *(_OWORD *)&__comp[0].gap0;
    *(_OWORD *)&__comp[0].gap0 = 0;
    v104 = 0;
    __last[1] = (std::string *)((char *)__last[1] + 24);
    if ( ((__int64)v100.__locale_ & 1) != 0 )
      goto LABEL_55;
LABEL_59:
    if ( (v96 & 1) == 0 )
      goto LABEL_61;
    goto LABEL_60;
  }
  std::vector<std::string>::__push_back_slow_path<std::string>(
    (std::vector<std::string> *)__last,
    (std::string *)__comp);
  if ( (__comp[0].gap0 & 1) != 0 )
  {
    operator delete(v104);
    if ( ((__int64)v100.__locale_ & 1) == 0 )
      goto LABEL_59;
  }
  else if ( ((__int64)v100.__locale_ & 1) == 0 )
  {
    goto LABEL_59;
  }
LABEL_55:
  operator delete(v102);
  if ( (v96 & 1) != 0 )
LABEL_60:
    operator delete(ptr);
LABEL_61:
  v50 = *(unsigned __int8 *)(v45 + 48);
  if ( (v50 & 1) != 0 )
  {
    if ( !*(_QWORD *)(v45 + 56) )
      goto LABEL_76;
  }
  else if ( !(v50 >> 1) )
  {
    goto LABEL_76;
  }
  std::operator+<char>((__int64)&v96, (unsigned __int8 *)&xmmword_2B12A48, "=");
  web::uri::encode_data_string((__int64)&v100, v45 + 48);
  if ( ((__int64)v100.__locale_ & 1) != 0 )
  {
    v51 = (char *)v102;
    v52 = v101;
  }
  else
  {
    v52 = (unsigned __int64)LOBYTE(v100.__locale_) >> 1;
    v51 = (char *)&v100.__locale_ + 1;
  }
  v53 = std::string::append(&v96, v51, v52);
  v104 = *(void **)(v53 + 16);
  *(_OWORD *)&__comp[0].gap0 = *(_OWORD *)v53;
  *(_OWORD *)v53 = 0;
  *(_QWORD *)(v53 + 16) = 0;
  v54 = __last[1];
  if ( __last[1] < v99 )
  {
    *((_QWORD *)__last[1] + 2) = v104;
    *(_OWORD *)v54 = *(_OWORD *)&__comp[0].gap0;
    *(_OWORD *)&__comp[0].gap0 = 0;
    v104 = 0;
    __last[1] = (std::string *)((char *)__last[1] + 24);
    if ( ((__int64)v100.__locale_ & 1) != 0 )
      goto LABEL_70;
LABEL_74:
    if ( (v96 & 1) == 0 )
      goto LABEL_76;
    goto LABEL_75;
  }
  std::vector<std::string>::__push_back_slow_path<std::string>(
    (std::vector<std::string> *)__last,
    (std::string *)__comp);
  if ( (__comp[0].gap0 & 1) != 0 )
  {
    operator delete(v104);
    if ( ((__int64)v100.__locale_ & 1) == 0 )
      goto LABEL_74;
  }
  else if ( ((__int64)v100.__locale_ & 1) == 0 )
  {
    goto LABEL_74;
  }
LABEL_70:
  operator delete(v102);
  if ( (v96 & 1) != 0 )
LABEL_75:
    operator delete(ptr);
LABEL_76:
  std::operator+<char>((__int64)&v96, (unsigned __int8 *)&byte_2B12A18, "=");
  v55 = *(unsigned __int8 *)(v45 + 240);
  if ( (v55 & 1) != 0 )
  {
    v56 = *(_QWORD *)(v45 + 248);
    v57 = *(_QWORD *)(v45 + 256);
  }
  else
  {
    v57 = v45 + 241;
    v56 = v55 >> 1;
  }
  v58 = std::string::append(&v96, v57, v56);
  v104 = *(void **)(v58 + 16);
  *(_OWORD *)&__comp[0].gap0 = *(_OWORD *)v58;
  *(_OWORD *)v58 = 0;
  *(_QWORD *)(v58 + 16) = 0;
  v59 = __last[1];
  if ( __last[1] < v99 )
  {
    *((_QWORD *)__last[1] + 2) = v104;
    *(_OWORD *)v59 = *(_OWORD *)&__comp[0].gap0;
    *(_OWORD *)&__comp[0].gap0 = 0;
    v104 = 0;
    __last[1] = (std::string *)((char *)__last[1] + 24);
    if ( (v96 & 1) == 0 )
      goto LABEL_86;
LABEL_85:
    operator delete(ptr);
    goto LABEL_86;
  }
  std::vector<std::string>::__push_back_slow_path<std::string>(
    (std::vector<std::string> *)__last,
    (std::string *)__comp);
  if ( (__comp[0].gap0 & 1) != 0 )
    operator delete(v104);
  if ( (v96 & 1) != 0 )
    goto LABEL_85;
LABEL_86:
  std::operator+<char>((__int64)&v96, (unsigned __int8 *)&xmmword_2B12A30, "=");
  v60 = *v44;
  if ( (v60 & 1) != 0 )
  {
    v61 = (unsigned __int8 *)*((_QWORD *)v44 + 2);
    v62 = *((_QWORD *)v44 + 1);
  }
  else
  {
    v61 = v44 + 1;
    v62 = v60 >> 1;
  }
  v63 = std::string::append(&v96, v61, v62);
  v104 = *(void **)(v63 + 16);
  *(_OWORD *)&__comp[0].gap0 = *(_OWORD *)v63;
  *(_OWORD *)v63 = 0;
  *(_QWORD *)(v63 + 16) = 0;
  v64 = __last[1];
  if ( __last[1] < v99 )
  {
    *((_QWORD *)__last[1] + 2) = v104;
    *(_OWORD *)v64 = *(_OWORD *)&__comp[0].gap0;
    *(_OWORD *)&__comp[0].gap0 = 0;
    v104 = 0;
    __last[1] = (std::string *)((char *)__last[1] + 24);
    if ( (v96 & 1) == 0 )
      goto LABEL_96;
LABEL_95:
    operator delete(ptr);
    goto LABEL_96;
  }
  std::vector<std::string>::__push_back_slow_path<std::string>(
    (std::vector<std::string> *)__last,
    (std::string *)__comp);
  if ( (__comp[0].gap0 & 1) != 0 )
    operator delete(v104);
  if ( (v96 & 1) != 0 )
    goto LABEL_95;
LABEL_96:
  std::operator+<char>((__int64)&v96, (unsigned __int8 *)&xmmword_2B129D0, "=");
  v65 = v44[24];
  if ( (v65 & 1) != 0 )
  {
    v66 = (unsigned __int8 *)*((_QWORD *)v44 + 5);
    v67 = *((_QWORD *)v44 + 4);
  }
  else
  {
    v66 = v44 + 25;
    v67 = v65 >> 1;
  }
  v68 = std::string::append(&v96, v66, v67);
  v104 = *(void **)(v68 + 16);
  *(_OWORD *)&__comp[0].gap0 = *(_OWORD *)v68;
  *(_OWORD *)v68 = 0;
  *(_QWORD *)(v68 + 16) = 0;
  v69 = __last[1];
  if ( __last[1] < v99 )
  {
    *((_QWORD *)__last[1] + 2) = v104;
    *(_OWORD *)v69 = *(_OWORD *)&__comp[0].gap0;
    *(_OWORD *)&__comp[0].gap0 = 0;
    v104 = 0;
    __last[1] = (std::string *)((char *)__last[1] + 24);
    if ( (v96 & 1) == 0 )
      goto LABEL_106;
LABEL_105:
    operator delete(ptr);
    goto LABEL_106;
  }
  std::vector<std::string>::__push_back_slow_path<std::string>(
    (std::vector<std::string> *)__last,
    (std::string *)__comp);
  if ( (__comp[0].gap0 & 1) != 0 )
    operator delete(v104);
  if ( (v96 & 1) != 0 )
    goto LABEL_105;
LABEL_106:
  v70 = v44[48];
  if ( (v70 & 1) != 0 )
  {
    if ( !*((_QWORD *)v44 + 7) )
      goto LABEL_121;
  }
  else if ( !(v70 >> 1) )
  {
    goto LABEL_121;
  }
  std::operator+<char>((__int64)&v96, v44 + 48, "=");
  web::uri::encode_data_string((__int64)&v100, (__int64)(v44 + 72));
  if ( ((__int64)v100.__locale_ & 1) != 0 )
  {
    v71 = (char *)v102;
    v72 = v101;
  }
  else
  {
    v72 = (unsigned __int64)LOBYTE(v100.__locale_) >> 1;
    v71 = (char *)&v100.__locale_ + 1;
  }
  v73 = std::string::append(&v96, v71, v72);
  v104 = *(void **)(v73 + 16);
  *(_OWORD *)&__comp[0].gap0 = *(_OWORD *)v73;
  *(_OWORD *)v73 = 0;
  *(_QWORD *)(v73 + 16) = 0;
  v74 = __last[1];
  if ( __last[1] < v99 )
  {
    *((_QWORD *)__last[1] + 2) = v104;
    *(_OWORD *)v74 = *(_OWORD *)&__comp[0].gap0;
    *(_OWORD *)&__comp[0].gap0 = 0;
    v104 = 0;
    __last[1] = (std::string *)((char *)__last[1] + 24);
    if ( ((__int64)v100.__locale_ & 1) != 0 )
      goto LABEL_115;
LABEL_119:
    if ( (v96 & 1) == 0 )
      goto LABEL_121;
    goto LABEL_120;
  }
  std::vector<std::string>::__push_back_slow_path<std::string>(
    (std::vector<std::string> *)__last,
    (std::string *)__comp);
  if ( (__comp[0].gap0 & 1) != 0 )
  {
    operator delete(v104);
    if ( ((__int64)v100.__locale_ & 1) == 0 )
      goto LABEL_119;
  }
  else if ( ((__int64)v100.__locale_ & 1) == 0 )
  {
    goto LABEL_119;
  }
LABEL_115:
  operator delete(v102);
  if ( (v96 & 1) != 0 )
LABEL_120:
    operator delete(ptr);
LABEL_121:
  std::__sort<std::__less<std::string,std::string> &,std::string*>(__last[0], __last[1], __comp);
  *(_QWORD *)&__comp[0].gap0 = &off_2876B38;
  v109[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v109, &__comp[8]);
  v110 = 0;
  v111 = -1;
  *(_QWORD *)&__comp[0].gap0 = &off_2876AC8;
  v109[0] = off_2876AF0;
  std::streambuf::basic_streambuf(&__comp[8]);
  *(_QWORD *)&__comp[8].gap0 = &off_28753A8;
  *(_OWORD *)v107 = 0;
  v106 = 0;
  v108 = 16;
  v75 = *(_QWORD *)(*(_QWORD *)&__comp[0].gap0 - 24LL);
  v76 = std::locale::classic((std::locale *)&__comp[8]);
  v77 = (const std::locale *)&__comp[v75];
  std::ios_base::getloc((std::ios_base *)&v114);
  std::ios_base::imbue((std::ios_base *)&v96, v77);
  std::locale::~locale((std::locale *)&v96);
  v78 = (const std::locale *)v77[5].__locale_;
  if ( v78 )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))v78->__locale_ + 2))(v78, v76);
    v79 = v78 + 1;
    std::locale::locale(&v100, v79);
    std::locale::operator=(v79, v76);
    std::locale::~locale(&v100);
  }
  std::locale::~locale(&v114);
  v80 = __last[0];
  v81 = __last[1];
  if ( __last[0] != (std::string *)((char *)__last[1] - 24) )
  {
    do
    {
      v82 = v80;
      v83 = *(unsigned __int8 *)v80;
      v84 = (char *)v80 + 1;
      if ( (v83 & 1) != 0 )
      {
        v85 = (const char *)*((_QWORD *)v82 + 2);
        v86 = *((_QWORD *)v82 + 1);
      }
      else
      {
        v86 = v83 >> 1;
        v85 = v84;
      }
      v87 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)__comp, v85, v86);
      std::__put_character_sequence<char,std::char_traits<char>>(v87, "&", 1u);
      v81 = __last[1];
      v80 = (std::string *)(v84 + 23);
    }
    while ( v80 != (std::string *)((char *)__last[1] - 24) );
    v80 = (std::string *)((char *)v82 + 24);
  }
  v88 = *(unsigned __int8 *)v80;
  if ( (v88 & 1) != 0 )
  {
    v89 = (const char *)*((_QWORD *)v81 - 1);
    v90 = *((_QWORD *)v81 - 2);
  }
  else
  {
    v89 = (char *)v80 + 1;
    v90 = v88 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)__comp, v89, v90);
  std::stringbuf::str((__int64)&v96, (__int64)&__comp[8]);
  web::uri::encode_data_string(v113, (__int64)&v96);
  if ( (v96 & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&__comp[0].gap0 = &off_2876AC8;
  v109[0] = off_2876AF0;
  *(_QWORD *)&__comp[8].gap0 = &off_28753A8;
  if ( (v106 & 1) != 0 )
    operator delete(v107[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(__comp, data);
  std::ios::~ios();
  v91 = __last[0];
  if ( __last[0] )
  {
    v92 = __last[1];
    if ( __last[1] == __last[0] )
    {
      v94 = __last[0];
    }
    else
    {
      do
      {
        v93 = (std::string *)((char *)v92 - 24);
        if ( (*((_BYTE *)v92 - 24) & 1) != 0 )
          operator delete(*((void **)v92 - 1));
        v92 = v93;
      }
      while ( v91 != v93 );
      v94 = __last[0];
    }
    __last[1] = v91;
    operator delete(v94);
  }
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &v115.__tree_,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v115.__tree_.__pair1_.__value_.__left_);
  return v113;
}


// Address: 0x26c1ae0 | Name: _ZNK3web4http6oauth112experimental13oauth1_config28_build_signature_base_stringENS0_12http_requestENS1_7details12oauth1_stateE
__int64 __fastcall web::http::oauth1::experimental::oauth1_config::_build_signature_base_string(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        unsigned __int8 *a4)
{
  __int64 v6; // rbp
  __int64 v7; // rbx
  const std::locale *v8; // rbp
  const std::locale *locale; // rbp
  const std::locale *v10; // rbp
  __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  size_t v13; // rdx
  const char *v14; // rsi
  std::ostream *v15; // rbx
  const char *v16; // rsi
  size_t v17; // rdx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *v18; // rdi
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v19; // rax
  void *v20; // rdi
  char *v21; // r15
  signed __int64 v22; // r13
  unsigned __int8 *v23; // r12
  signed __int64 v24; // rdx
  bool v25; // bl
  __int64 v26; // r12
  unsigned __int8 *v27; // r13
  char *v28; // rbp
  char *v29; // rbx
  int v30; // r14d
  char *v31; // rbx
  size_t v32; // rdx
  char *v33; // rax
  std::__shared_weak_count *v34; // rbx
  __int64 *v35; // rbx
  unsigned __int8 *appended; // rax
  std::ostream *v37; // rbp
  const char *v38; // rsi
  size_t v39; // rdx
  std::ostream *v40; // rbp
  const char *v41; // rsi
  size_t v42; // rdx
  void *v43; // rdi
  char __str[16]; // [rsp+0h] [rbp-5A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-598h]
  __int128 v47; // [rsp+18h] [rbp-590h]
  void *v48; // [rsp+28h] [rbp-580h]
  __int128 v49; // [rsp+30h] [rbp-578h]
  void *v50; // [rsp+40h] [rbp-568h]
  __int128 v51; // [rsp+48h] [rbp-560h]
  void *v52; // [rsp+58h] [rbp-550h]
  __int128 v53; // [rsp+60h] [rbp-548h]
  void *v54; // [rsp+70h] [rbp-538h]
  __int128 v55; // [rsp+78h] [rbp-530h]
  void *v56; // [rsp+88h] [rbp-520h]
  __int128 v57; // [rsp+90h] [rbp-518h]
  void *v58; // [rsp+A0h] [rbp-508h]
  int v59; // [rsp+A8h] [rbp-500h]
  web::http::http_request *v60; // [rsp+B8h] [rbp-4F0h]
  __int64 v61; // [rsp+C0h] [rbp-4E8h]
  __int64 v62; // [rsp+C8h] [rbp-4E0h]
  unsigned __int8 *v63; // [rsp+D0h] [rbp-4D8h]
  std::locale v64; // [rsp+D8h] [rbp-4D0h] BYREF
  __int128 v65; // [rsp+E0h] [rbp-4C8h] BYREF
  void *v66; // [rsp+F0h] [rbp-4B8h]
  __int128 v67; // [rsp+F8h] [rbp-4B0h]
  void *v68; // [rsp+108h] [rbp-4A0h]
  __int128 v69; // [rsp+110h] [rbp-498h]
  void *v70; // [rsp+120h] [rbp-488h]
  __int128 v71; // [rsp+128h] [rbp-480h]
  void *v72; // [rsp+138h] [rbp-470h]
  __int128 v73; // [rsp+140h] [rbp-468h]
  void *v74; // [rsp+150h] [rbp-458h]
  __int128 v75; // [rsp+158h] [rbp-450h]
  void *v76; // [rsp+168h] [rbp-440h]
  __int128 v77; // [rsp+170h] [rbp-438h]
  void *v78; // [rsp+180h] [rbp-428h]
  int v79; // [rsp+188h] [rbp-420h]
  _BYTE v80[16]; // [rsp+198h] [rbp-410h] BYREF
  void *v81; // [rsp+1A8h] [rbp-400h]
  __int128 v82; // [rsp+1B0h] [rbp-3F8h] BYREF
  void *v83; // [rsp+1C0h] [rbp-3E8h]
  __int128 v84; // [rsp+1C8h] [rbp-3E0h]
  void *v85; // [rsp+1D8h] [rbp-3D0h]
  __int128 v86; // [rsp+1E0h] [rbp-3C8h]
  void *v87; // [rsp+1F0h] [rbp-3B8h]
  __int128 v88; // [rsp+1F8h] [rbp-3B0h]
  void *v89; // [rsp+208h] [rbp-3A0h]
  __int128 v90; // [rsp+210h] [rbp-398h]
  void *v91; // [rsp+220h] [rbp-388h]
  __int128 v92; // [rsp+228h] [rbp-380h]
  void *v93; // [rsp+238h] [rbp-370h]
  __int128 v94; // [rsp+240h] [rbp-368h]
  void *v95; // [rsp+250h] [rbp-358h]
  int v96; // [rsp+258h] [rbp-350h]
  __int128 v97; // [rsp+260h] [rbp-348h] BYREF
  void *v98; // [rsp+270h] [rbp-338h]
  __int128 v99; // [rsp+278h] [rbp-330h]
  void *v100; // [rsp+288h] [rbp-320h]
  __int128 v101; // [rsp+290h] [rbp-318h]
  void *v102; // [rsp+2A0h] [rbp-308h]
  __int128 v103; // [rsp+2A8h] [rbp-300h]
  void *v104; // [rsp+2B8h] [rbp-2F0h]
  __int128 v105; // [rsp+2C0h] [rbp-2E8h]
  void *v106; // [rsp+2D0h] [rbp-2D8h]
  __int128 v107; // [rsp+2D8h] [rbp-2D0h]
  void *v108; // [rsp+2E8h] [rbp-2C0h]
  __int128 v109; // [rsp+2F0h] [rbp-2B8h]
  void *v110; // [rsp+300h] [rbp-2A8h]
  int v111; // [rsp+308h] [rbp-2A0h]
  __int64 v112; // [rsp+318h] [rbp-290h]
  void *v113; // [rsp+320h] [rbp-288h]
  std::locale __args[2]; // [rsp+328h] [rbp-280h] BYREF
  void *v115; // [rsp+338h] [rbp-270h]
  char v116[16]; // [rsp+340h] [rbp-268h] BYREF
  void *v117; // [rsp+350h] [rbp-258h]
  char v118; // [rsp+358h] [rbp-250h]
  void *v119; // [rsp+368h] [rbp-240h]
  char v120; // [rsp+370h] [rbp-238h]
  void *v121; // [rsp+380h] [rbp-228h]
  char v122; // [rsp+388h] [rbp-220h]
  void *v123; // [rsp+398h] [rbp-210h]
  char v124; // [rsp+3A0h] [rbp-208h]
  void *v125; // [rsp+3B0h] [rbp-1F8h]
  char v126; // [rsp+3B8h] [rbp-1F0h]
  void *v127; // [rsp+3C8h] [rbp-1E0h]
  _BYTE v128[16]; // [rsp+3D8h] [rbp-1D0h] BYREF
  void *v129; // [rsp+3E8h] [rbp-1C0h]
  char v130; // [rsp+3F0h] [rbp-1B8h]
  void *v131; // [rsp+400h] [rbp-1A8h]
  char v132; // [rsp+408h] [rbp-1A0h]
  void *v133; // [rsp+418h] [rbp-190h]
  char v134; // [rsp+420h] [rbp-188h]
  void *v135; // [rsp+430h] [rbp-178h]
  char v136; // [rsp+438h] [rbp-170h]
  void *v137; // [rsp+448h] [rbp-160h]
  char v138; // [rsp+450h] [rbp-158h]
  void *v139; // [rsp+460h] [rbp-148h]
  __int64 (__fastcall **v140)(); // [rsp+470h] [rbp-138h] BYREF
  std::locale v141; // [rsp+478h] [rbp-130h] BYREF
  __int128 v142; // [rsp+4B8h] [rbp-F0h]
  void *v143[2]; // [rsp+4C8h] [rbp-E0h]
  int v144; // [rsp+4D8h] [rbp-D0h]
  _QWORD v145[18]; // [rsp+4E0h] [rbp-C8h] BYREF
  int v146; // [rsp+570h] [rbp-38h]

  v63 = a4;
  web::http::details::_http_request::absolute_uri((web::http::details::_http_request *)&v65, *a3);
  v140 = (__int64 (__fastcall **)())&off_2876B38;
  v145[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v145, &v141);
  v62 = a2;
  v145[17] = 0;
  v146 = -1;
  v140 = &off_2876AC8;
  v145[0] = off_2876AF0;
  std::streambuf::basic_streambuf(&v141);
  v141.__locale_ = (std::locale::__imp *)&off_28753A8;
  *(_OWORD *)v143 = 0;
  v142 = 0;
  v144 = 16;
  v6 = (__int64)*(v140 - 3);
  v7 = std::locale::classic(&v141);
  v8 = (const std::locale *)((char *)&v140 + v6);
  std::ios_base::getloc((std::ios_base *)&v64);
  std::ios_base::imbue((std::ios_base *)__str, v8);
  std::locale::~locale((std::locale *)__str);
  locale = (const std::locale *)v8[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v7);
    v10 = locale + 1;
    std::locale::locale(__args, v10);
    std::locale::operator=(v10, v7);
    std::locale::~locale(__args);
  }
  std::locale::~locale(&v64);
  v11 = *a3;
  v12 = *(unsigned __int8 *)(*a3 + 104);
  if ( (v12 & 1) != 0 )
  {
    v13 = *(_QWORD *)(v11 + 112);
    v14 = *(const char **)(v11 + 120);
  }
  else
  {
    v14 = (const char *)(v11 + 105);
    v13 = v12 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v140, v14, v13);
  v15 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v140, "&", 1u);
  web::http::oauth1::experimental::oauth1_config::_build_base_string_uri(
    (web::http::oauth1::experimental::oauth1_config *)__str,
    (const web::uri *)&v65);
  if ( (__str[0] & 1) != 0 )
  {
    v16 = (const char *)ptr;
    v17 = *(_QWORD *)&__str[8];
  }
  else
  {
    v17 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
    v16 = &__str[1];
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v15, v16, v17);
  if ( (__str[0] & 1) != 0 )
    operator delete(ptr);
  v18 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(*a3 + 40);
  *(_QWORD *)__str = &xmmword_2B11DD0;
  v19 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          v18,
          (const std::string *)&xmmword_2B11DD0,
          &stru_5E52C0,
          (std::tuple<const std::string &> *)__str,
          (std::tuple<> *)__args).first.__ptr_;
  std::string::basic_string(__str, &v19[7]);
  v60 = (web::http::http_request *)a3;
  v61 = a1;
  v20 = ptr;
  v21 = (char *)ptr;
  if ( (__str[0] & 1) == 0 )
    v21 = &__str[1];
  if ( (xmmword_2B12480 & 1) != 0 )
  {
    v22 = *((_QWORD *)&xmmword_2B12480 + 1);
    v23 = (unsigned __int8 *)qword_2B12490;
    if ( v22 )
      goto LABEL_15;
  }
  else
  {
    v22 = (unsigned __int64)(unsigned __int8)xmmword_2B12480 >> 1;
    v23 = (unsigned __int8 *)&xmmword_2B12480 + 1;
    if ( v22 )
    {
LABEL_15:
      v113 = ptr;
      v112 = (unsigned __int8)__str[0];
      if ( (__str[0] & 1) != 0 )
        v24 = *(_QWORD *)&__str[8];
      else
        v24 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
      v28 = &v21[v24];
      if ( v24 >= v22 )
      {
        v30 = *v23;
        v31 = v21;
        do
        {
          v32 = v24 - v22 + 1;
          if ( !v32 )
            break;
          v33 = (char *)memchr(v31, v30, v32);
          if ( !v33 )
            break;
          v29 = v33;
          if ( !memcmp(v33, v23, v22) )
            goto LABEL_29;
          v31 = v29 + 1;
          v24 = v28 - v31;
        }
        while ( v28 - v31 >= v22 );
        v29 = v28;
      }
      else
      {
        v29 = &v21[v24];
      }
LABEL_29:
      v25 = v29 != v28 && v29 == v21;
      v26 = v61;
      v27 = v63;
      v20 = v113;
      if ( (v112 & 1) != 0 )
        goto LABEL_30;
      goto LABEL_31;
    }
  }
  v25 = 1;
  v26 = v61;
  v27 = v63;
  if ( (__str[0] & 1) != 0 )
LABEL_30:
    operator delete(v20);
LABEL_31:
  if ( !v25 )
  {
    v40 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v140, "&", 1u);
    v83 = v66;
    v82 = v65;
    v65 = 0;
    v66 = 0;
    v84 = v67;
    v85 = v68;
    v67 = 0;
    v68 = 0;
    v86 = v69;
    v87 = v70;
    v69 = 0;
    v70 = 0;
    v89 = v72;
    v88 = v71;
    v71 = 0;
    v72 = 0;
    v91 = v74;
    v90 = v73;
    v73 = 0;
    v74 = 0;
    v93 = v76;
    v92 = v75;
    v75 = 0;
    v76 = 0;
    v95 = v78;
    v94 = v77;
    v77 = 0;
    v78 = 0;
    v96 = v79;
    web::http::oauth1::experimental::oauth1_config::_build_normalized_parameters(
      (__int64)__str,
      v62,
      (__int64)&v82,
      v27);
    v41 = &__str[1];
    if ( (__str[0] & 1) != 0 )
    {
      v41 = (const char *)ptr;
      v42 = *(_QWORD *)&__str[8];
    }
    else
    {
      v42 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(v40, v41, v42);
    if ( (__str[0] & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v94 & 1) == 0 )
      {
LABEL_56:
        if ( (v92 & 1) == 0 )
          goto LABEL_57;
        goto LABEL_65;
      }
    }
    else if ( (v94 & 1) == 0 )
    {
      goto LABEL_56;
    }
    operator delete(v95);
    if ( (v92 & 1) == 0 )
    {
LABEL_57:
      if ( (v90 & 1) == 0 )
        goto LABEL_58;
      goto LABEL_66;
    }
LABEL_65:
    operator delete(v93);
    if ( (v90 & 1) == 0 )
    {
LABEL_58:
      if ( (v88 & 1) == 0 )
        goto LABEL_59;
      goto LABEL_67;
    }
LABEL_66:
    operator delete(v91);
    if ( (v88 & 1) == 0 )
    {
LABEL_59:
      if ( (v86 & 1) == 0 )
        goto LABEL_60;
      goto LABEL_68;
    }
LABEL_67:
    operator delete(v89);
    if ( (v86 & 1) == 0 )
    {
LABEL_60:
      if ( (v84 & 1) == 0 )
        goto LABEL_61;
      goto LABEL_69;
    }
LABEL_68:
    operator delete(v87);
    if ( (v84 & 1) == 0 )
    {
LABEL_61:
      if ( (v82 & 1) == 0 )
        goto LABEL_119;
      goto LABEL_70;
    }
LABEL_69:
    operator delete(v85);
    if ( (v82 & 1) == 0 )
      goto LABEL_119;
LABEL_70:
    v43 = v83;
LABEL_118:
    operator delete(v43);
    goto LABEL_119;
  }
  web::http::http_request::extract_string(v60, 1);
  pplx::task<std::string>::get((__int64)v80, (pplx::details::_Task_impl_base **)__str);
  v34 = *(std::__shared_weak_count **)&__str[8];
  if ( *(_QWORD *)&__str[8]
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)&__str[8] + 8LL), 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v34 + 16LL))(v34);
    std::__shared_weak_count::__release_weak(v34);
  }
  v35 = (__int64 *)v60;
  web::http::http_request::set_body(v60, (const utf8string *)v80, (const utf8string *)&xmmword_2B12480);
  web::http::details::_http_request::absolute_uri((web::http::details::_http_request *)__args, *v35);
  web::details::uri_components::uri_components(
    (web::details::uri_components *)v128,
    (const web::details::uri_components *)v116);
  appended = (unsigned __int8 *)web::uri_builder::append_query(
                                  (web::uri_builder *)v128,
                                  (const utility::string_t *)v80,
                                  0);
  web::uri_builder::to_uri((web::uri_builder *)__str, appended);
  if ( (v138 & 1) != 0 )
  {
    operator delete(v139);
    if ( (v136 & 1) == 0 )
    {
LABEL_37:
      if ( (v134 & 1) == 0 )
        goto LABEL_38;
      goto LABEL_73;
    }
  }
  else if ( (v136 & 1) == 0 )
  {
    goto LABEL_37;
  }
  operator delete(v137);
  if ( (v134 & 1) == 0 )
  {
LABEL_38:
    if ( (v132 & 1) == 0 )
      goto LABEL_39;
    goto LABEL_74;
  }
LABEL_73:
  operator delete(v135);
  if ( (v132 & 1) == 0 )
  {
LABEL_39:
    if ( (v130 & 1) == 0 )
      goto LABEL_40;
    goto LABEL_75;
  }
LABEL_74:
  operator delete(v133);
  if ( (v130 & 1) == 0 )
  {
LABEL_40:
    if ( (v128[0] & 1) == 0 )
      goto LABEL_41;
    goto LABEL_76;
  }
LABEL_75:
  operator delete(v131);
  if ( (v128[0] & 1) == 0 )
  {
LABEL_41:
    if ( (v126 & 1) == 0 )
      goto LABEL_42;
    goto LABEL_77;
  }
LABEL_76:
  operator delete(v129);
  if ( (v126 & 1) == 0 )
  {
LABEL_42:
    if ( (v124 & 1) == 0 )
      goto LABEL_43;
    goto LABEL_78;
  }
LABEL_77:
  operator delete(v127);
  if ( (v124 & 1) == 0 )
  {
LABEL_43:
    if ( (v122 & 1) == 0 )
      goto LABEL_44;
    goto LABEL_79;
  }
LABEL_78:
  operator delete(v125);
  if ( (v122 & 1) == 0 )
  {
LABEL_44:
    if ( (v120 & 1) == 0 )
      goto LABEL_45;
    goto LABEL_80;
  }
LABEL_79:
  operator delete(v123);
  if ( (v120 & 1) == 0 )
  {
LABEL_45:
    if ( (v118 & 1) == 0 )
      goto LABEL_46;
    goto LABEL_81;
  }
LABEL_80:
  operator delete(v121);
  if ( (v118 & 1) == 0 )
  {
LABEL_46:
    if ( (v116[0] & 1) == 0 )
      goto LABEL_47;
    goto LABEL_82;
  }
LABEL_81:
  operator delete(v119);
  if ( (v116[0] & 1) == 0 )
  {
LABEL_47:
    if ( ((__int64)__args[0].__locale_ & 1) == 0 )
      goto LABEL_49;
    goto LABEL_48;
  }
LABEL_82:
  operator delete(v117);
  if ( ((__int64)__args[0].__locale_ & 1) != 0 )
LABEL_48:
    operator delete(v115);
LABEL_49:
  v37 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v140, "&", 1u);
  v98 = ptr;
  v97 = *(_OWORD *)__str;
  *(_OWORD *)__str = 0;
  ptr = 0;
  v99 = v47;
  v100 = v48;
  v47 = 0;
  v48 = 0;
  v101 = v49;
  v102 = v50;
  v49 = 0;
  v50 = 0;
  v104 = v52;
  v103 = v51;
  v51 = 0;
  v52 = 0;
  v106 = v54;
  v105 = v53;
  v53 = 0;
  v54 = 0;
  v108 = v56;
  v107 = v55;
  v55 = 0;
  v56 = 0;
  v110 = v58;
  v109 = v57;
  v57 = 0;
  v58 = 0;
  v111 = v59;
  web::http::oauth1::experimental::oauth1_config::_build_normalized_parameters((__int64)__args, v62, (__int64)&v97, v27);
  if ( ((__int64)__args[0].__locale_ & 1) != 0 )
  {
    v38 = (const char *)v115;
    v39 = (size_t)__args[1].__locale_;
  }
  else
  {
    v39 = (unsigned __int64)LOBYTE(__args[0].__locale_) >> 1;
    v38 = (char *)&__args[0].__locale_ + 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v37, v38, v39);
  if ( ((__int64)__args[0].__locale_ & 1) != 0 )
  {
    operator delete(v115);
    if ( (v109 & 1) == 0 )
    {
LABEL_87:
      if ( (v107 & 1) == 0 )
        goto LABEL_88;
      goto LABEL_104;
    }
  }
  else if ( (v109 & 1) == 0 )
  {
    goto LABEL_87;
  }
  operator delete(v110);
  if ( (v107 & 1) == 0 )
  {
LABEL_88:
    if ( (v105 & 1) == 0 )
      goto LABEL_89;
    goto LABEL_105;
  }
LABEL_104:
  operator delete(v108);
  if ( (v105 & 1) == 0 )
  {
LABEL_89:
    if ( (v103 & 1) == 0 )
      goto LABEL_90;
    goto LABEL_106;
  }
LABEL_105:
  operator delete(v106);
  if ( (v103 & 1) == 0 )
  {
LABEL_90:
    if ( (v101 & 1) == 0 )
      goto LABEL_91;
    goto LABEL_107;
  }
LABEL_106:
  operator delete(v104);
  if ( (v101 & 1) == 0 )
  {
LABEL_91:
    if ( (v99 & 1) == 0 )
      goto LABEL_92;
    goto LABEL_108;
  }
LABEL_107:
  operator delete(v102);
  if ( (v99 & 1) == 0 )
  {
LABEL_92:
    if ( (v97 & 1) == 0 )
      goto LABEL_93;
    goto LABEL_109;
  }
LABEL_108:
  operator delete(v100);
  if ( (v97 & 1) == 0 )
  {
LABEL_93:
    if ( (v57 & 1) == 0 )
      goto LABEL_94;
    goto LABEL_110;
  }
LABEL_109:
  operator delete(v98);
  if ( (v57 & 1) == 0 )
  {
LABEL_94:
    if ( (v55 & 1) == 0 )
      goto LABEL_95;
    goto LABEL_111;
  }
LABEL_110:
  operator delete(v58);
  if ( (v55 & 1) == 0 )
  {
LABEL_95:
    if ( (v53 & 1) == 0 )
      goto LABEL_96;
    goto LABEL_112;
  }
LABEL_111:
  operator delete(v56);
  if ( (v53 & 1) == 0 )
  {
LABEL_96:
    if ( (v51 & 1) == 0 )
      goto LABEL_97;
    goto LABEL_113;
  }
LABEL_112:
  operator delete(v54);
  if ( (v51 & 1) == 0 )
  {
LABEL_97:
    if ( (v49 & 1) == 0 )
      goto LABEL_98;
    goto LABEL_114;
  }
LABEL_113:
  operator delete(v52);
  if ( (v49 & 1) == 0 )
  {
LABEL_98:
    if ( (v47 & 1) == 0 )
      goto LABEL_99;
    goto LABEL_115;
  }
LABEL_114:
  operator delete(v50);
  if ( (v47 & 1) == 0 )
  {
LABEL_99:
    if ( (__str[0] & 1) == 0 )
      goto LABEL_100;
LABEL_116:
    operator delete(ptr);
    if ( (v80[0] & 1) == 0 )
      goto LABEL_119;
    goto LABEL_117;
  }
LABEL_115:
  operator delete(v48);
  if ( (__str[0] & 1) != 0 )
    goto LABEL_116;
LABEL_100:
  if ( (v80[0] & 1) != 0 )
  {
LABEL_117:
    v43 = v81;
    goto LABEL_118;
  }
LABEL_119:
  std::stringbuf::str(v26, (__int64)&v141);
  v140 = &off_2876AC8;
  v145[0] = off_2876AF0;
  v141.__locale_ = (std::locale::__imp *)&off_28753A8;
  if ( (v142 & 1) != 0 )
    operator delete(v143[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v140, data);
  std::ios::~ios();
  if ( (v77 & 1) != 0 )
  {
    operator delete(v78);
    if ( (v75 & 1) == 0 )
    {
LABEL_123:
      if ( (v73 & 1) == 0 )
        goto LABEL_124;
      goto LABEL_132;
    }
  }
  else if ( (v75 & 1) == 0 )
  {
    goto LABEL_123;
  }
  operator delete(v76);
  if ( (v73 & 1) == 0 )
  {
LABEL_124:
    if ( (v71 & 1) == 0 )
      goto LABEL_125;
    goto LABEL_133;
  }
LABEL_132:
  operator delete(v74);
  if ( (v71 & 1) == 0 )
  {
LABEL_125:
    if ( (v69 & 1) == 0 )
      goto LABEL_126;
    goto LABEL_134;
  }
LABEL_133:
  operator delete(v72);
  if ( (v69 & 1) == 0 )
  {
LABEL_126:
    if ( (v67 & 1) == 0 )
      goto LABEL_127;
LABEL_135:
    operator delete(v68);
    if ( (v65 & 1) == 0 )
      return v26;
    goto LABEL_128;
  }
LABEL_134:
  operator delete(v70);
  if ( (v67 & 1) != 0 )
    goto LABEL_135;
LABEL_127:
  if ( (v65 & 1) != 0 )
LABEL_128:
    operator delete(v66);
  return v26;
}


// Address: 0x26c3160 | Name: _ZNK3web4http6oauth112experimental13oauth1_config16_build_signatureENS0_12http_requestENS1_7details12oauth1_stateE
web::http::oauth1::experimental::oauth1_config *__fastcall web::http::oauth1::experimental::oauth1_config::_build_signature(
        web::http::oauth1::experimental::oauth1_config *a1,
        __int64 a2,
        __int64 *a3,
        __int128 *a4)
{
  size_t v7; // rdx
  unsigned __int64 v8; // r14
  size_t v9; // r13
  _BYTE *v10; // rsi
  bool v11; // zf
  char *v12; // rdi
  __int64 v13; // rcx
  volatile signed __int64 *v14; // rax
  std::__shared_weak_count *v15; // rbx
  unsigned __int64 v17; // rdx
  const void *v18; // rbp
  bool v19; // zf
  char *v20; // rdi
  __int64 v21; // rcx
  _QWORD *exception; // rbp
  char *v23; // rax
  __int64 v25; // [rsp+30h] [rbp-C8h] BYREF
  std::__shared_weak_count *v26; // [rsp+38h] [rbp-C0h]
  __int128 v27; // [rsp+40h] [rbp-B8h] BYREF
  void *v28; // [rsp+50h] [rbp-A8h]
  __int128 v29; // [rsp+60h] [rbp-98h] BYREF
  void *ptr; // [rsp+70h] [rbp-88h]
  __int128 v31; // [rsp+78h] [rbp-80h]
  void *v32; // [rsp+88h] [rbp-70h]
  __int128 v33; // [rsp+90h] [rbp-68h]
  void *v34; // [rsp+A0h] [rbp-58h]
  __int128 v35; // [rsp+A8h] [rbp-50h]
  void *v36; // [rsp+B8h] [rbp-40h]

  v7 = (unsigned __int64)(unsigned __int8)xmmword_2B12AA8 >> 1;
  if ( (xmmword_2B12AA8 & 1) != 0 )
    v7 = *((_QWORD *)&xmmword_2B12AA8 + 1);
  v8 = *(unsigned __int8 *)(a2 + 240);
  if ( (v8 & 1) != 0 )
    v9 = *(_QWORD *)(a2 + 248);
  else
    v9 = v8 >> 1;
  if ( v7 != v9 )
    goto LABEL_30;
  if ( (v8 & 1) != 0 )
  {
    v10 = *(_BYTE **)(a2 + 256);
    v11 = (xmmword_2B12AA8 & 1) == 0;
    if ( (xmmword_2B12AA8 & 1) == 0 )
      goto LABEL_9;
LABEL_14:
    v12 = (char *)qword_2B12AB8;
    if ( !v11 )
      goto LABEL_10;
    goto LABEL_15;
  }
  v10 = (_BYTE *)(a2 + 241);
  v11 = (xmmword_2B12AA8 & 1) == 0;
  if ( (xmmword_2B12AA8 & 1) != 0 )
    goto LABEL_14;
LABEL_9:
  v12 = (char *)&xmmword_2B12AA8 + 1;
  if ( v11 )
  {
LABEL_15:
    if ( !v7 )
      goto LABEL_19;
    v13 = 0;
    while ( *((_BYTE *)&xmmword_2B12AA8 + v13 + 1) == v10[v13] )
    {
      if ( (unsigned __int64)(unsigned __int8)xmmword_2B12AA8 >> 1 == ++v13 )
        goto LABEL_19;
    }
LABEL_30:
    v17 = (unsigned __int64)(unsigned __int8)xmmword_2B12AC0 >> 1;
    if ( (xmmword_2B12AC0 & 1) != 0 )
      v17 = *((_QWORD *)&xmmword_2B12AC0 + 1);
    if ( v17 != v9 )
      goto LABEL_50;
    if ( (v8 & 1) != 0 )
    {
      v18 = *(const void **)(a2 + 256);
      v19 = (xmmword_2B12AC0 & 1) == 0;
      if ( (xmmword_2B12AC0 & 1) == 0 )
        goto LABEL_35;
    }
    else
    {
      v18 = (const void *)(a2 + 241);
      v19 = (xmmword_2B12AC0 & 1) == 0;
      if ( (xmmword_2B12AC0 & 1) == 0 )
      {
LABEL_35:
        v20 = (char *)&xmmword_2B12AC0 + 1;
        if ( !v19 )
        {
LABEL_36:
          if ( v9 && memcmp(v20, v18, v9) )
            goto LABEL_50;
LABEL_45:
          web::http::oauth1::experimental::oauth1_config::_build_key(a1);
          return a1;
        }
        goto LABEL_41;
      }
    }
    v20 = (char *)qword_2B12AD0;
    if ( !v19 )
      goto LABEL_36;
LABEL_41:
    if ( !v9 )
      goto LABEL_45;
    v21 = 0;
    while ( *((_BYTE *)&xmmword_2B12AC0 + v21 + 1) == *((_BYTE *)v18 + v21) )
    {
      if ( (unsigned __int64)(unsigned __int8)xmmword_2B12AC0 >> 1 == ++v21 )
        goto LABEL_45;
    }
LABEL_50:
    exception = __cxa_allocate_exception(0x20u);
    v23 = (char *)operator new(0x20u);
    strcpy(v23, "invalid signature method.");
    *exception = off_29C7DC8;
    v28 = v23;
    v27 = xmmword_3E5070;
    utility::conversions::to_utf8string((__int64)(exception + 1), (__int64)&v27);
    if ( (v27 & 1) != 0 )
      operator delete(v28);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'web::http::oauth1::experimental::oauth1_exception,
      (void (*)(void *))web::http::oauth1::experimental::oauth1_exception::~oauth1_exception);
  }
LABEL_10:
  if ( v7 && memcmp(v12, v10, v7) )
    goto LABEL_30;
LABEL_19:
  v25 = *a3;
  v14 = (volatile signed __int64 *)a3[1];
  v26 = (std::__shared_weak_count *)v14;
  if ( v14 )
    _InterlockedAdd64(v14 + 1, 1u);
  ptr = (void *)*((_QWORD *)a4 + 2);
  v29 = *a4;
  *a4 = 0;
  *((_QWORD *)a4 + 2) = 0;
  v32 = (void *)*((_QWORD *)a4 + 5);
  v31 = *(__int128 *)((char *)a4 + 24);
  *(__int128 *)((char *)a4 + 24) = 0;
  *((_QWORD *)a4 + 5) = 0;
  v34 = (void *)*((_QWORD *)a4 + 8);
  v33 = a4[3];
  a4[3] = 0;
  *((_QWORD *)a4 + 8) = 0;
  v36 = (void *)*((_QWORD *)a4 + 11);
  v35 = *(__int128 *)((char *)a4 + 72);
  *(__int128 *)((char *)a4 + 72) = 0;
  *((_QWORD *)a4 + 11) = 0;
  web::http::oauth1::experimental::oauth1_config::_build_hmac_sha1_signature(a1, a2, &v25, &v29);
  if ( (v35 & 1) != 0 )
  {
    operator delete(v36);
    if ( (v33 & 1) == 0 )
    {
LABEL_23:
      if ( (v31 & 1) == 0 )
        goto LABEL_24;
LABEL_48:
      operator delete(v32);
      if ( (v29 & 1) == 0 )
        goto LABEL_26;
      goto LABEL_25;
    }
  }
  else if ( (v33 & 1) == 0 )
  {
    goto LABEL_23;
  }
  operator delete(v34);
  if ( (v31 & 1) != 0 )
    goto LABEL_48;
LABEL_24:
  if ( (v29 & 1) != 0 )
LABEL_25:
    operator delete(ptr);
LABEL_26:
  v15 = v26;
  if ( v26 )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(v15);
      std::__shared_weak_count::__release_weak(v15);
    }
  }
  return a1;
}


// Address: 0x26c3640 | Name: _ZN3web4http6oauth112experimental13oauth1_config14_request_tokenENS1_7details12oauth1_stateEb
__int64 __fastcall web::http::oauth1::experimental::oauth1_config::_request_token(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        _BOOL4 a4)
{
  bool v4; // r14
  __int64 v7; // rax
  __int64 v8; // rsi
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  int v13; // edx
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  web::http::details::_http_request *v17; // r15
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
  int v34; // edx
  void *v35; // rcx
  size_t v36; // r8
  const void *v37; // r9
  int v38; // edx
  void *v39; // rcx
  size_t v40; // r8
  const void *v41; // r9
  __int64 v42; // rbp
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_src_http_oauth_oauth1_cpp:234:11),std::string >::_TaskOfType v43; // rax
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v45; // rbx
  pplx::cancellation_token::_ImplType M_Impl; // rdi
  std::__shared_weak_count *v47; // rbx
  std::__shared_weak_count *v48; // rbx
  std::__shared_weak_count *v49; // rbx
  web::http::details::_http_request *v51; // [rsp+10h] [rbp-488h] BYREF
  std::__shared_weak_count *v52; // [rsp+18h] [rbp-480h]
  pplx::cancellation_token token; // [rsp+20h] [rbp-478h] BYREF
  web::http::details::_http_request *request; // [rsp+28h] [rbp-470h] BYREF
  std::__shared_weak_count *v55; // [rsp+30h] [rbp-468h]
  _BYTE v56[16]; // [rsp+38h] [rbp-460h] BYREF
  void *v57; // [rsp+48h] [rbp-450h]
  __int128 v58; // [rsp+50h] [rbp-448h] BYREF
  void *v59; // [rsp+60h] [rbp-438h]
  __int128 v60; // [rsp+68h] [rbp-430h]
  void *v61; // [rsp+78h] [rbp-420h]
  __int128 v62; // [rsp+80h] [rbp-418h]
  void *v63; // [rsp+90h] [rbp-408h]
  __int128 v64; // [rsp+98h] [rbp-400h]
  void *v65; // [rsp+A8h] [rbp-3F0h]
  __int64 v66; // [rsp+B8h] [rbp-3E0h]
  web::http::client::http_client v67; // [rsp+C0h] [rbp-3D8h] BYREF
  web::http::client::http_client v68; // [rsp+D0h] [rbp-3C8h] BYREF
  pplx::task<web::http::http_response> v69; // [rsp+E0h] [rbp-3B8h] BYREF
  void *ptr; // [rsp+F0h] [rbp-3A8h]
  char v71; // [rsp+F8h] [rbp-3A0h]
  void *v72; // [rsp+108h] [rbp-390h]
  char v73; // [rsp+110h] [rbp-388h]
  void *v74; // [rsp+120h] [rbp-378h]
  char v75; // [rsp+128h] [rbp-370h]
  void *v76; // [rsp+138h] [rbp-360h]
  char v77; // [rsp+140h] [rbp-358h]
  void *v78; // [rsp+150h] [rbp-348h]
  char v79; // [rsp+158h] [rbp-340h]
  void *v80; // [rsp+168h] [rbp-330h]
  char v81; // [rsp+170h] [rbp-328h]
  void *v82; // [rsp+180h] [rbp-318h]
  $62229949120CBB1C20679E7530E917D6 _Func; // [rsp+190h] [rbp-308h] BYREF
  __int128 v84; // [rsp+1A0h] [rbp-2F8h] BYREF
  void *v85; // [rsp+1B0h] [rbp-2E8h]
  _BYTE v86[16]; // [rsp+1B8h] [rbp-2E0h] BYREF
  void *v87; // [rsp+1C8h] [rbp-2D0h]
  char v88; // [rsp+1D0h] [rbp-2C8h]
  void *v89; // [rsp+1E0h] [rbp-2B8h]
  char v90; // [rsp+1E8h] [rbp-2B0h]
  void *v91; // [rsp+1F8h] [rbp-2A0h]
  char v92; // [rsp+200h] [rbp-298h]
  void *v93; // [rsp+210h] [rbp-288h]
  char v94; // [rsp+218h] [rbp-280h]
  void *v95; // [rsp+228h] [rbp-270h]
  char v96; // [rsp+230h] [rbp-268h]
  void *v97; // [rsp+240h] [rbp-258h]
  int v98; // [rsp+250h] [rbp-248h]
  __int128 v99; // [rsp+258h] [rbp-240h]
  void *v100; // [rsp+268h] [rbp-230h]
  __int128 v101; // [rsp+270h] [rbp-228h]
  _BYTE *v102; // [rsp+280h] [rbp-218h]
  _BYTE v103[16]; // [rsp+290h] [rbp-208h] BYREF
  void *v104; // [rsp+2A0h] [rbp-1F8h]
  char v105; // [rsp+2A8h] [rbp-1F0h] BYREF
  __int128 v106; // [rsp+2B0h] [rbp-1E8h] BYREF
  _BYTE *v107; // [rsp+2C0h] [rbp-1D8h] BYREF
  _BYTE v108[8]; // [rsp+2C8h] [rbp-1D0h] BYREF
  void *v109; // [rsp+2D0h] [rbp-1C8h]
  char v110; // [rsp+2D8h] [rbp-1C0h] BYREF
  void *v111; // [rsp+2E8h] [rbp-1B0h]
  char v112; // [rsp+2F0h] [rbp-1A8h] BYREF
  void *v113; // [rsp+300h] [rbp-198h]
  char v114; // [rsp+308h] [rbp-190h] BYREF
  void *v115; // [rsp+318h] [rbp-180h]
  char v116; // [rsp+320h] [rbp-178h] BYREF
  void *v117; // [rsp+330h] [rbp-168h]
  int v118; // [rsp+338h] [rbp-160h]
  int v119; // [rsp+360h] [rbp-138h]
  __int128 v120; // [rsp+368h] [rbp-130h] BYREF
  _BYTE *v121; // [rsp+378h] [rbp-120h]
  __int128 v122; // [rsp+380h] [rbp-118h] BYREF
  _BYTE *v123; // [rsp+390h] [rbp-108h]
  unsigned __int64 v124; // [rsp+460h] [rbp-38h]

  v4 = a4;
  v124 = __readfsqword(0x28u);
  v7 = a2 + 120;
  v8 = a2 + 168;
  if ( a4 )
    v8 = v7;
  std::string::basic_string(v56, v8);
  std::shared_ptr<web::http::details::_http_request>::make_shared<std::string const&>(
    &v51,
    (const std::string *)&xmmword_2B11EF0);
  std::string::operator=((soap *)((char *)v51 + 104), (int)&xmmword_2B11F08, v9, v10, v11, v12);
  v69 = 0;
  ptr = 0;
  web::uri::uri((web::uri *)v103, (const utility::string_t *)&v69);
  web::http::details::_http_request::set_request_uri(v51, (const web::uri *)v103);
  if ( (v116 & 1) != 0 )
  {
    operator delete(v117);
    if ( (v114 & 1) == 0 )
    {
LABEL_5:
      if ( (v112 & 1) == 0 )
        goto LABEL_6;
      goto LABEL_31;
    }
  }
  else if ( (v114 & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(v115);
  if ( (v112 & 1) == 0 )
  {
LABEL_6:
    if ( (v110 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v113);
  if ( (v110 & 1) == 0 )
  {
LABEL_7:
    if ( ((unsigned __int8)v107 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v111);
  if ( ((unsigned __int8)v107 & 1) == 0 )
  {
LABEL_8:
    if ( (v105 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v109);
  if ( (v105 & 1) == 0 )
  {
LABEL_9:
    if ( (v103[0] & 1) == 0 )
      goto LABEL_10;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(*((void **)&v106 + 1));
  if ( (v103[0] & 1) == 0 )
  {
LABEL_10:
    if ( ((__int64)v69._M_Impl.__ptr_ & 1) == 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
LABEL_35:
  operator delete(v104);
  if ( ((__int64)v69._M_Impl.__ptr_ & 1) != 0 )
LABEL_11:
    operator delete(ptr);
LABEL_12:
  v66 = a1;
  web::uri::uri((web::uri *)v103, (const utility::string_t *)v56);
  v17 = v51;
  if ( (char *)v51 + 152 != v103 )
  {
    std::string::operator=((soap *)((char *)v51 + 152), (int)v103, v13, v14, v15, v16);
    std::string::operator=((soap *)((char *)v17 + 176), (int)&v105, v18, v19, v20, v21);
    std::string::operator=((soap *)((char *)v17 + 200), (int)&v107, v22, v23, v24, v25);
    std::string::operator=((soap *)((char *)v17 + 224), (int)&v110, v26, v27, v28, v29);
    std::string::operator=((soap *)((char *)v17 + 248), (int)&v112, v30, v31, v32, v33);
    std::string::operator=((soap *)((char *)v17 + 272), (int)&v114, v34, v35, v36, v37);
    std::string::operator=((soap *)((char *)v17 + 296), (int)&v116, v38, v39, v40, v41);
    *((_DWORD *)v17 + 80) = v118;
    if ( (v116 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( (v116 & 1) != 0 )
LABEL_14:
    operator delete(v117);
LABEL_15:
  if ( (v114 & 1) != 0 )
  {
    operator delete(v115);
    if ( (v112 & 1) == 0 )
    {
LABEL_17:
      if ( (v110 & 1) == 0 )
        goto LABEL_18;
      goto LABEL_39;
    }
  }
  else if ( (v112 & 1) == 0 )
  {
    goto LABEL_17;
  }
  operator delete(v113);
  if ( (v110 & 1) == 0 )
  {
LABEL_18:
    if ( ((unsigned __int8)v107 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v111);
  if ( ((unsigned __int8)v107 & 1) == 0 )
  {
LABEL_19:
    if ( (v105 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v109);
  if ( (v105 & 1) == 0 )
  {
LABEL_20:
    if ( (v103[0] & 1) == 0 )
      goto LABEL_22;
    goto LABEL_21;
  }
LABEL_41:
  operator delete(*((void **)&v106 + 1));
  if ( (v103[0] & 1) != 0 )
LABEL_21:
    operator delete(v104);
LABEL_22:
  v59 = (void *)*((_QWORD *)a3 + 2);
  v58 = *a3;
  *a3 = 0;
  *((_QWORD *)a3 + 2) = 0;
  v61 = (void *)*((_QWORD *)a3 + 5);
  v60 = *(__int128 *)((char *)a3 + 24);
  *(__int128 *)((char *)a3 + 24) = 0;
  *((_QWORD *)a3 + 5) = 0;
  v63 = (void *)*((_QWORD *)a3 + 8);
  v62 = a3[3];
  a3[3] = 0;
  *((_QWORD *)a3 + 8) = 0;
  v65 = (void *)*((_QWORD *)a3 + 11);
  v64 = *(__int128 *)((char *)a3 + 72);
  *(__int128 *)((char *)a3 + 72) = 0;
  *((_QWORD *)a3 + 11) = 0;
  web::http::oauth1::experimental::oauth1_config::_authenticate_request(a2, &v51, &v58);
  if ( (v64 & 1) != 0 )
  {
    operator delete(v65);
    if ( (v62 & 1) == 0 )
    {
LABEL_24:
      if ( (v60 & 1) == 0 )
        goto LABEL_25;
      goto LABEL_45;
    }
  }
  else if ( (v62 & 1) == 0 )
  {
    goto LABEL_24;
  }
  operator delete(v63);
  if ( (v60 & 1) == 0 )
  {
LABEL_25:
    if ( (v58 & 1) == 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
LABEL_45:
  operator delete(v61);
  if ( (v58 & 1) != 0 )
LABEL_26:
    operator delete(v59);
LABEL_27:
  web::http::client::http_client_config::http_client_config((web::http::client::http_client_config *)v103);
  web::web_proxy::web_proxy((web::web_proxy *)&v84, (const web::web_proxy *)(a2 + 288));
  if ( (v106 & 1) != 0 )
  {
    *v107 = 0;
    *((_QWORD *)&v106 + 1) = 0;
  }
  else
  {
    LOWORD(v106) = 0;
  }
  std::string::reserve(&v106, 0);
  v107 = v85;
  v106 = v84;
  v84 = 0;
  v85 = 0;
  web::details::uri_components::operator=((web::details::uri_components *)v108, (web::details::uri_components *)v86);
  v119 = v98;
  if ( (v120 & 1) != 0 )
  {
    *v121 = 0;
    *((_QWORD *)&v120 + 1) = 0;
  }
  else
  {
    LOWORD(v120) = 0;
  }
  std::string::reserve(&v120, 0);
  v121 = v100;
  v120 = v99;
  v99 = 0;
  v100 = 0;
  if ( (v122 & 1) != 0 )
  {
    *v123 = 0;
    *((_QWORD *)&v122 + 1) = 0;
  }
  else
  {
    LOWORD(v122) = 0;
  }
  std::string::reserve(&v122, 0);
  v123 = v102;
  v122 = v101;
  v101 = 0;
  v102 = 0;
  if ( (v99 & 1) != 0 )
  {
    operator delete(v100);
    if ( (v96 & 1) == 0 )
    {
LABEL_56:
      if ( (v94 & 1) == 0 )
        goto LABEL_57;
      goto LABEL_95;
    }
  }
  else if ( (v96 & 1) == 0 )
  {
    goto LABEL_56;
  }
  operator delete(v97);
  if ( (v94 & 1) == 0 )
  {
LABEL_57:
    if ( (v92 & 1) == 0 )
      goto LABEL_58;
    goto LABEL_96;
  }
LABEL_95:
  operator delete(v95);
  if ( (v92 & 1) == 0 )
  {
LABEL_58:
    if ( (v90 & 1) == 0 )
      goto LABEL_59;
    goto LABEL_97;
  }
LABEL_96:
  operator delete(v93);
  if ( (v90 & 1) == 0 )
  {
LABEL_59:
    if ( (v88 & 1) == 0 )
      goto LABEL_60;
    goto LABEL_98;
  }
LABEL_97:
  operator delete(v91);
  if ( (v88 & 1) == 0 )
  {
LABEL_60:
    if ( (v86[0] & 1) == 0 )
      goto LABEL_61;
    goto LABEL_99;
  }
LABEL_98:
  operator delete(v89);
  if ( (v86[0] & 1) == 0 )
  {
LABEL_61:
    if ( (v84 & 1) == 0 )
      goto LABEL_63;
    goto LABEL_62;
  }
LABEL_99:
  operator delete(v87);
  if ( (v84 & 1) != 0 )
LABEL_62:
    operator delete(v85);
LABEL_63:
  web::uri::uri((web::uri *)&v69, (const utility::string_t *)v56);
  web::http::client::http_client::http_client(
    &v68,
    (const web::uri *)&v69,
    (const web::http::client::http_client_config *)v103);
  if ( (v81 & 1) != 0 )
  {
    operator delete(v82);
    if ( (v79 & 1) == 0 )
    {
LABEL_65:
      if ( (v77 & 1) == 0 )
        goto LABEL_66;
      goto LABEL_103;
    }
  }
  else if ( (v79 & 1) == 0 )
  {
    goto LABEL_65;
  }
  operator delete(v80);
  if ( (v77 & 1) == 0 )
  {
LABEL_66:
    if ( (v75 & 1) == 0 )
      goto LABEL_67;
    goto LABEL_104;
  }
LABEL_103:
  operator delete(v78);
  if ( (v75 & 1) == 0 )
  {
LABEL_67:
    if ( (v73 & 1) == 0 )
      goto LABEL_68;
    goto LABEL_105;
  }
LABEL_104:
  operator delete(v76);
  if ( (v73 & 1) == 0 )
  {
LABEL_68:
    if ( (v71 & 1) == 0 )
      goto LABEL_69;
    goto LABEL_106;
  }
LABEL_105:
  operator delete(v74);
  if ( (v71 & 1) == 0 )
  {
LABEL_69:
    if ( ((__int64)v69._M_Impl.__ptr_ & 1) == 0 )
      goto LABEL_71;
    goto LABEL_70;
  }
LABEL_106:
  operator delete(v72);
  if ( ((__int64)v69._M_Impl.__ptr_ & 1) != 0 )
LABEL_70:
    operator delete(ptr);
LABEL_71:
  request = v51;
  v55 = v52;
  if ( v52 )
    _InterlockedAdd64((volatile signed __int64 *)v52 + 1, 1u);
  token._M_Impl = 0;
  web::http::client::http_client::request(&v67, (web::http::http_request)__PAIR128__(&request, &v68), &token);
  pplx::task<web::http::http_response>::then<web::http::oauth1::experimental::oauth1_config::_request_token(web::http::oauth1::details::oauth1_state,bool)::$_0>(
    &v69,
    &v67);
  _Func.this = (web::http::oauth1::experimental::oauth1_config *)a2;
  _Func.is_temp_token_request = v4;
  v42 = v66;
  v43 = pplx::task<std::string>::then<web::http::oauth1::experimental::oauth1_config::_request_token(web::http::oauth1::details::oauth1_state,bool)::$_1>(
          (const pplx::task<std::string > *)&v69,
          (const const struct __cppobj __attribute__((aligned(8))) {web::http::oauth1::experimental::oauth1_config *this;bool is_temp_token_request;} *)&_Func);
  cntrl = v69._M_Impl.__cntrl_;
  if ( v69._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v69._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<web::http::http_response> *, std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(
      cntrl,
      &v69,
      v43._M_unitTask._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v45 = v67.m_pipeline.__cntrl_;
  if ( v67.m_pipeline.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v67.m_pipeline.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<web::http::http_response> *, std::__shared_weak_count *))(*(_QWORD *)v45 + 16LL))(
      v45,
      &v69,
      v43._M_unitTask._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v45);
  }
  M_Impl = token._M_Impl;
  if ( token._M_Impl && !_InterlockedSub64(&token._M_Impl->_M_refCount.__a_, 1u) )
    (*((void (__fastcall **)(pplx::cancellation_token::_ImplType, pplx::task<web::http::http_response> *, std::__shared_weak_count *))M_Impl->_vptr$_RefCounter
     + 2))(
      M_Impl,
      &v69,
      v43._M_unitTask._M_Impl.__cntrl_);
  v47 = v55;
  if ( v55 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v55 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<web::http::http_response> *, std::__shared_weak_count *))(*(_QWORD *)v47 + 16LL))(
      v47,
      &v69,
      v43._M_unitTask._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v47);
  }
  v48 = v68.m_pipeline.__cntrl_;
  if ( v68.m_pipeline.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v68.m_pipeline.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<web::http::http_response> *, std::__shared_weak_count *))(*(_QWORD *)v48 + 16LL))(
      v48,
      &v69,
      v43._M_unitTask._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v48);
  }
  web::http::client::http_client_config::~http_client_config((web::http::client::http_client_config *)v103);
  v49 = v52;
  if ( v52 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v52 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v49 + 16LL))(v49);
    std::__shared_weak_count::__release_weak(v49);
    if ( (v56[0] & 1) == 0 )
      return v42;
    goto LABEL_91;
  }
  if ( (v56[0] & 1) != 0 )
LABEL_91:
    operator delete(v57);
  return v42;
}


// Address: 0x26c4680 | Name: _ZN3web4http6oauth112experimental13oauth1_config21_authenticate_requestERNS0_12http_requestENS1_7details12oauth1_stateE
__int64 __fastcall web::http::oauth1::experimental::oauth1_config::_authenticate_request(
        __int64 a1,
        __int64 *a2,
        unsigned __int8 *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rbp
  const std::locale *v7; // rbx
  const std::locale *locale; // rbx
  const std::locale *v9; // rbx
  unsigned __int64 v10; // rax
  const char *v11; // rsi
  size_t v12; // rdx
  std::ostream *v13; // rax
  std::ostream *v14; // rbp
  const char *v15; // rsi
  size_t v16; // rdx
  std::ostream *v17; // rax
  const char *v18; // rsi
  size_t v19; // rdx
  std::ostream *v20; // rax
  std::ostream *v21; // rax
  const char *v22; // rsi
  size_t v23; // rdx
  std::ostream *v24; // rax
  std::ostream *v25; // rbp
  const char *v26; // rsi
  size_t v27; // rdx
  unsigned __int64 v28; // rax
  std::ostream *v29; // rax
  const char *v30; // rsi
  size_t v31; // rdx
  std::ostream *v32; // rax
  std::ostream *v33; // rbp
  const char *v34; // rsi
  size_t v35; // rdx
  std::ostream *v36; // rax
  const char *v37; // rsi
  size_t v38; // rdx
  std::ostream *v39; // rax
  std::ostream *v40; // rax
  unsigned __int64 v41; // rdx
  const char *v42; // rsi
  size_t v43; // rdx
  std::ostream *v44; // rax
  const char *v45; // rsi
  size_t v46; // rdx
  std::ostream *v47; // rax
  std::ostream *v48; // rax
  unsigned __int64 v49; // rdx
  const char *v50; // rsi
  size_t v51; // rdx
  std::ostream *v52; // rax
  const char *v53; // rsi
  size_t v54; // rdx
  std::ostream *v55; // rax
  std::ostream *v56; // rax
  unsigned __int64 v57; // rdx
  const char *v58; // rsi
  size_t v59; // rdx
  std::ostream *v60; // rax
  const char *v61; // rsi
  size_t v62; // rdx
  std::ostream *v63; // rax
  std::ostream *v64; // r14
  volatile signed __int64 *v65; // rbp
  const char *v66; // rsi
  size_t v67; // rdx
  unsigned __int64 v68; // rax
  unsigned __int64 v69; // rax
  std::ostream *v70; // rax
  unsigned __int64 v71; // rdx
  const char *v72; // rsi
  size_t v73; // rdx
  std::ostream *v74; // rax
  std::ostream *v75; // rbx
  const char *v76; // rsi
  size_t v77; // rdx
  std::ostream *v78; // rax
  __int64 v79; // rbx
  std::locale v81; // [rsp+8h] [rbp-1E0h] BYREF
  size_t v82; // [rsp+10h] [rbp-1D8h]
  void *ptr; // [rsp+18h] [rbp-1D0h]
  std::locale v84; // [rsp+20h] [rbp-1C8h] BYREF
  std::locale v85; // [rsp+28h] [rbp-1C0h] BYREF
  void *v86; // [rsp+38h] [rbp-1B0h]
  __int128 v87; // [rsp+40h] [rbp-1A8h] BYREF
  void *v88; // [rsp+50h] [rbp-198h]
  char v89; // [rsp+58h] [rbp-190h]
  void *v90; // [rsp+68h] [rbp-180h]
  char v91; // [rsp+70h] [rbp-178h]
  void *v92; // [rsp+80h] [rbp-168h]
  char v93; // [rsp+88h] [rbp-160h]
  void *v94; // [rsp+98h] [rbp-150h]
  __int64 v95[2]; // [rsp+A0h] [rbp-148h] BYREF
  __int64 (__fastcall **v96)(); // [rsp+B0h] [rbp-138h] BYREF
  std::locale v97; // [rsp+B8h] [rbp-130h] BYREF
  __int128 v98; // [rsp+F8h] [rbp-F0h]
  void *v99[2]; // [rsp+108h] [rbp-E0h]
  int v100; // [rsp+118h] [rbp-D0h]
  _QWORD v101[18]; // [rsp+120h] [rbp-C8h] BYREF
  int v102; // [rsp+1B0h] [rbp-38h]

  v101[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v101, &v97);
  v101[17] = 0;
  v102 = -1;
  v96 = &off_2876AC8;
  v101[0] = off_2876AF0;
  std::streambuf::basic_streambuf(&v97);
  v97.__locale_ = (std::locale::__imp *)&off_28753A8;
  *(_OWORD *)v99 = 0;
  v98 = 0;
  v100 = 16;
  v5 = (__int64)*(&off_2876AC8 - 3);
  v6 = std::locale::classic(&v97);
  v7 = (const std::locale *)((char *)&v96 + v5);
  std::ios_base::getloc((std::ios_base *)&v84);
  std::ios_base::imbue((std::ios_base *)&v81, v7);
  std::locale::~locale(&v81);
  locale = (const std::locale *)v7[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v6);
    v9 = locale + 1;
    std::locale::locale(&v85, v9);
    std::locale::operator=(v9, v6);
    std::locale::~locale(&v85);
  }
  std::locale::~locale(&v84);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v96, "OAuth ", 6u);
  v10 = *(unsigned __int8 *)(a1 + 216);
  if ( (v10 & 1) != 0 )
  {
    if ( !*(_QWORD *)(a1 + 224) )
      goto LABEL_15;
  }
  else if ( !(v10 >> 1) )
  {
    goto LABEL_15;
  }
  if ( (xmmword_2B129E8 & 1) != 0 )
  {
    v11 = (const char *)qword_2B129F8;
    v12 = *((_QWORD *)&xmmword_2B129E8 + 1);
  }
  else
  {
    v12 = (unsigned __int64)(unsigned __int8)xmmword_2B129E8 >> 1;
    v11 = (char *)&xmmword_2B129E8 + 1;
  }
  v13 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v96, v11, v12);
  v14 = std::__put_character_sequence<char,std::char_traits<char>>(v13, "=\"", 2u);
  web::uri::encode_data_string((__int64)&v81, a1 + 216);
  if ( ((__int64)v81.__locale_ & 1) != 0 )
  {
    v15 = (const char *)ptr;
    v16 = v82;
  }
  else
  {
    v16 = (unsigned __int64)LOBYTE(v81.__locale_) >> 1;
    v15 = (char *)&v81.__locale_ + 1;
  }
  v17 = std::__put_character_sequence<char,std::char_traits<char>>(v14, v15, v16);
  std::__put_character_sequence<char,std::char_traits<char>>(v17, "\", ", 3u);
  if ( ((__int64)v81.__locale_ & 1) != 0 )
    operator delete(ptr);
LABEL_15:
  if ( (xmmword_2B12A90 & 1) != 0 )
  {
    v18 = (const char *)qword_2B12AA0;
    v19 = *((_QWORD *)&xmmword_2B12A90 + 1);
  }
  else
  {
    v19 = (unsigned __int64)(unsigned __int8)xmmword_2B12A90 >> 1;
    v18 = (char *)&xmmword_2B12A90 + 1;
  }
  v20 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v96, v18, v19);
  std::__put_character_sequence<char,std::char_traits<char>>(v20, "=\"1.0", 5u);
  v21 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v96, "\", ", 3u);
  if ( (xmmword_2B129B8 & 1) != 0 )
  {
    v22 = (const char *)qword_2B129C8;
    v23 = *((_QWORD *)&xmmword_2B129B8 + 1);
  }
  else
  {
    v23 = (unsigned __int64)(unsigned __int8)xmmword_2B129B8 >> 1;
    v22 = (char *)&xmmword_2B129B8 + 1;
  }
  v24 = std::__put_character_sequence<char,std::char_traits<char>>(v21, v22, v23);
  v25 = std::__put_character_sequence<char,std::char_traits<char>>(v24, "=\"", 2u);
  web::uri::encode_data_string((__int64)&v81, a1);
  if ( ((__int64)v81.__locale_ & 1) != 0 )
  {
    v26 = (const char *)ptr;
    v27 = v82;
  }
  else
  {
    v27 = (unsigned __int64)LOBYTE(v81.__locale_) >> 1;
    v26 = (char *)&v81.__locale_ + 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v25, v26, v27);
  if ( ((__int64)v81.__locale_ & 1) != 0 )
    operator delete(ptr);
  v28 = *(unsigned __int8 *)(a1 + 48);
  if ( (v28 & 1) != 0 )
  {
    if ( !*(_QWORD *)(a1 + 56) )
      goto LABEL_38;
  }
  else if ( !(v28 >> 1) )
  {
    goto LABEL_38;
  }
  v29 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v96, "\", ", 3u);
  if ( (xmmword_2B12A48 & 1) != 0 )
  {
    v30 = (const char *)qword_2B12A58;
    v31 = *((_QWORD *)&xmmword_2B12A48 + 1);
  }
  else
  {
    v31 = (unsigned __int64)(unsigned __int8)xmmword_2B12A48 >> 1;
    v30 = (char *)&xmmword_2B12A48 + 1;
  }
  v32 = std::__put_character_sequence<char,std::char_traits<char>>(v29, v30, v31);
  v33 = std::__put_character_sequence<char,std::char_traits<char>>(v32, "=\"", 2u);
  web::uri::encode_data_string((__int64)&v81, a1 + 48);
  if ( ((__int64)v81.__locale_ & 1) != 0 )
  {
    v34 = (const char *)ptr;
    v35 = v82;
  }
  else
  {
    v35 = (unsigned __int64)LOBYTE(v81.__locale_) >> 1;
    v34 = (char *)&v81.__locale_ + 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v33, v34, v35);
  if ( ((__int64)v81.__locale_ & 1) != 0 )
    operator delete(ptr);
LABEL_38:
  v36 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v96, "\", ", 3u);
  if ( (byte_2B12A18 & 1) != 0 )
  {
    v37 = (const char *)qword_2B12A28;
    v38 = qword_2B12A20;
  }
  else
  {
    v38 = (unsigned __int64)(unsigned __int8)byte_2B12A18 >> 1;
    v37 = byte_2B12A19;
  }
  v39 = std::__put_character_sequence<char,std::char_traits<char>>(v36, v37, v38);
  v40 = std::__put_character_sequence<char,std::char_traits<char>>(v39, "=\"", 2u);
  v41 = *(unsigned __int8 *)(a1 + 240);
  if ( (v41 & 1) != 0 )
  {
    v42 = *(const char **)(a1 + 256);
    v43 = *(_QWORD *)(a1 + 248);
  }
  else
  {
    v42 = (const char *)(a1 + 241);
    v43 = v41 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v40, v42, v43);
  v44 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v96, "\", ", 3u);
  if ( (xmmword_2B12A30 & 1) != 0 )
  {
    v45 = (const char *)qword_2B12A40;
    v46 = *((_QWORD *)&xmmword_2B12A30 + 1);
  }
  else
  {
    v46 = (unsigned __int64)(unsigned __int8)xmmword_2B12A30 >> 1;
    v45 = (char *)&xmmword_2B12A30 + 1;
  }
  v47 = std::__put_character_sequence<char,std::char_traits<char>>(v44, v45, v46);
  v48 = std::__put_character_sequence<char,std::char_traits<char>>(v47, "=\"", 2u);
  v49 = *a3;
  if ( (v49 & 1) != 0 )
  {
    v50 = (const char *)*((_QWORD *)a3 + 2);
    v51 = *((_QWORD *)a3 + 1);
  }
  else
  {
    v50 = (const char *)(a3 + 1);
    v51 = v49 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v48, v50, v51);
  v52 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v96, "\", ", 3u);
  if ( (xmmword_2B129D0 & 1) != 0 )
  {
    v53 = (const char *)qword_2B129E0;
    v54 = *((_QWORD *)&xmmword_2B129D0 + 1);
  }
  else
  {
    v54 = (unsigned __int64)(unsigned __int8)xmmword_2B129D0 >> 1;
    v53 = (char *)&xmmword_2B129D0 + 1;
  }
  v55 = std::__put_character_sequence<char,std::char_traits<char>>(v52, v53, v54);
  v56 = std::__put_character_sequence<char,std::char_traits<char>>(v55, "=\"", 2u);
  v57 = a3[24];
  if ( (v57 & 1) != 0 )
  {
    v58 = (const char *)*((_QWORD *)a3 + 5);
    v59 = *((_QWORD *)a3 + 4);
  }
  else
  {
    v58 = (const char *)(a3 + 25);
    v59 = v57 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v56, v58, v59);
  v60 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v96, "\", ", 3u);
  if ( (xmmword_2B12A00 & 1) != 0 )
  {
    v61 = (const char *)qword_2B12A10;
    v62 = *((_QWORD *)&xmmword_2B12A00 + 1);
  }
  else
  {
    v62 = (unsigned __int64)(unsigned __int8)xmmword_2B12A00 >> 1;
    v61 = (char *)&xmmword_2B12A00 + 1;
  }
  v63 = std::__put_character_sequence<char,std::char_traits<char>>(v60, v61, v62);
  v64 = std::__put_character_sequence<char,std::char_traits<char>>(v63, "=\"", 2u);
  v95[0] = *a2;
  v65 = (volatile signed __int64 *)a2[1];
  v95[1] = (__int64)v65;
  if ( v65 )
    _InterlockedAdd64(v65 + 1, 1u);
  web::http::oauth1::details::oauth1_state::oauth1_state(
    (web::http::oauth1::details::oauth1_state *)&v87,
    (const web::http::oauth1::details::oauth1_state *)a3);
  web::http::oauth1::experimental::oauth1_config::_build_signature(
    (web::http::oauth1::experimental::oauth1_config *)&v85,
    a1,
    v95,
    &v87);
  web::uri::encode_data_string((__int64)&v81, (__int64)&v85);
  if ( ((__int64)v81.__locale_ & 1) != 0 )
  {
    v66 = (const char *)ptr;
    v67 = v82;
  }
  else
  {
    v67 = (unsigned __int64)LOBYTE(v81.__locale_) >> 1;
    v66 = (char *)&v81.__locale_ + 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v64, v66, v67);
  if ( ((__int64)v81.__locale_ & 1) != 0 )
  {
    operator delete(ptr);
    if ( ((__int64)v85.__locale_ & 1) == 0 )
    {
LABEL_66:
      if ( (v93 & 1) == 0 )
        goto LABEL_67;
      goto LABEL_74;
    }
  }
  else if ( ((__int64)v85.__locale_ & 1) == 0 )
  {
    goto LABEL_66;
  }
  operator delete(v86);
  if ( (v93 & 1) == 0 )
  {
LABEL_67:
    if ( (v91 & 1) == 0 )
      goto LABEL_68;
    goto LABEL_75;
  }
LABEL_74:
  operator delete(v94);
  if ( (v91 & 1) == 0 )
  {
LABEL_68:
    if ( (v89 & 1) == 0 )
      goto LABEL_69;
    goto LABEL_76;
  }
LABEL_75:
  operator delete(v92);
  if ( (v89 & 1) == 0 )
  {
LABEL_69:
    if ( (v87 & 1) == 0 )
      goto LABEL_70;
    goto LABEL_77;
  }
LABEL_76:
  operator delete(v90);
  if ( (v87 & 1) == 0 )
  {
LABEL_70:
    if ( !v65 )
      goto LABEL_80;
    goto LABEL_78;
  }
LABEL_77:
  operator delete(v88);
  if ( !v65 )
    goto LABEL_80;
LABEL_78:
  if ( !_InterlockedExchangeAdd64(v65 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v65 + 16))(v65);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v65);
  }
LABEL_80:
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v96, "\"", 1u);
  v68 = a3[48];
  if ( (v68 & 1) != 0 )
    v69 = *((_QWORD *)a3 + 7);
  else
    v69 = v68 >> 1;
  if ( v69 )
  {
    v70 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v96, ", ", 2u);
    v71 = a3[48];
    if ( (v71 & 1) != 0 )
    {
      v72 = (const char *)*((_QWORD *)a3 + 8);
      v73 = *((_QWORD *)a3 + 7);
    }
    else
    {
      v72 = (const char *)(a3 + 49);
      v73 = v71 >> 1;
    }
    v74 = std::__put_character_sequence<char,std::char_traits<char>>(v70, v72, v73);
    v75 = std::__put_character_sequence<char,std::char_traits<char>>(v74, "=\"", 2u);
    web::uri::encode_data_string((__int64)&v81, (__int64)(a3 + 72));
    if ( ((__int64)v81.__locale_ & 1) != 0 )
    {
      v76 = (const char *)ptr;
      v77 = v82;
    }
    else
    {
      v77 = (unsigned __int64)LOBYTE(v81.__locale_) >> 1;
      v76 = (char *)&v81.__locale_ + 1;
    }
    v78 = std::__put_character_sequence<char,std::char_traits<char>>(v75, v76, v77);
    std::__put_character_sequence<char,std::char_traits<char>>(v78, "\"", 1u);
    if ( ((__int64)v81.__locale_ & 1) != 0 )
      operator delete(ptr);
  }
  v79 = *a2;
  std::stringbuf::str((__int64)&v81, (__int64)&v97);
  web::http::http_headers::add<std::string>(
    (web::http::http_headers *)(v79 + 40),
    &xmmword_2B12088,
    (const std::string *)&v81);
  if ( ((__int64)v81.__locale_ & 1) != 0 )
    operator delete(ptr);
  v96 = &off_2876AC8;
  v101[0] = off_2876AF0;
  v97.__locale_ = (std::locale::__imp *)&off_28753A8;
  if ( (v98 & 1) != 0 )
    operator delete(v99[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v96, data);
  return std::ios::~ios();
}


// Address: 0x26c6050 | Name: _ZN3web4http6oauth112experimental13oauth1_config23build_authorization_uriEv
__int64 __fastcall web::http::oauth1::experimental::oauth1_config::build_authorization_uri(
        __int64 a1,
        web::http::oauth1::experimental::oauth1_config *this)
{
  __int64 v3; // rdi
  std::__shared_weak_count *v4; // rbx
  std::__shared_weak_count *v5; // rbx
  web::http::oauth1::experimental::oauth1_config *v7; // [rsp+8h] [rbp-130h] BYREF
  _BYTE v8[16]; // [rsp+10h] [rbp-128h] BYREF
  void *v9; // [rsp+20h] [rbp-118h]
  _BYTE v10[16]; // [rsp+28h] [rbp-110h] BYREF
  void *ptr; // [rsp+38h] [rbp-100h]
  _BYTE v12[8]; // [rsp+40h] [rbp-F8h] BYREF
  std::__shared_weak_count *v13; // [rsp+48h] [rbp-F0h]
  std::__shared_weak_count *v14[2]; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+68h] [rbp-D0h]
  char v17; // [rsp+78h] [rbp-C0h]
  void *v18[2]; // [rsp+80h] [rbp-B8h]
  __int128 v19; // [rsp+90h] [rbp-A8h]
  __int16 v20; // [rsp+A0h] [rbp-98h]
  __int128 v21; // [rsp+B0h] [rbp-88h] BYREF
  void *v22; // [rsp+C0h] [rbp-78h]
  char v23; // [rsp+C8h] [rbp-70h]
  void *v24; // [rsp+D8h] [rbp-60h]
  char v25; // [rsp+E0h] [rbp-58h]
  void *v26; // [rsp+F0h] [rbp-48h]
  char v27; // [rsp+F8h] [rbp-40h]
  void *v28; // [rsp+108h] [rbp-30h]
  __m128 v29; // [rsp+110h] [rbp-28h]

  std::string::basic_string(v10, &byte_2B12980);
  std::string::basic_string(v8, (char *)this + 192);
  web::http::oauth1::experimental::oauth1_config::_generate_auth_state(&v21, this, v10, v8);
  web::http::oauth1::experimental::oauth1_config::_request_token((__int64)v12, (__int64)this, &v21, 1);
  if ( (v27 & 1) != 0 )
  {
    operator delete(v28);
    if ( (v25 & 1) == 0 )
    {
LABEL_3:
      if ( (v23 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_22;
    }
  }
  else if ( (v25 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_4:
    if ( (v21 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_5:
    if ( (v8[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v22);
  if ( (v8[0] & 1) == 0 )
  {
LABEL_6:
    if ( (v10[0] & 1) == 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
LABEL_24:
  operator delete(v9);
  if ( (v10[0] & 1) != 0 )
LABEL_7:
    operator delete(ptr);
LABEL_8:
  v7 = this;
  pplx::get_ambient_scheduler();
  *(__m128 *)v14 = v29;
  _mm_storel_ps((double *)&v15, v29);
  v16 = 0;
  v17 = 0;
  v19 = 0;
  *(_OWORD *)v18 = 0;
  v20 = 0;
  pplx::task<void>::then<web::http::oauth1::experimental::oauth1_config::build_authorization_uri(void)::$_2>(
    a1,
    v12,
    &v7,
    v14);
  if ( v18[1] )
  {
    *(void **)&v19 = v18[1];
    operator delete(v18[1]);
  }
  v3 = v16;
  if ( v16 && !_InterlockedSub64((volatile signed __int64 *)(v16 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v16 = 0;
  v4 = v14[1];
  if ( v14[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v14[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v4 + 16LL))(v4);
    std::__shared_weak_count::__release_weak(v4);
  }
  v5 = v13;
  if ( v13 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
    std::__shared_weak_count::__release_weak(v5);
  }
  return a1;
}


// Address: 0x26c6a20 | Name: _ZN3web4http6oauth112experimental13oauth1_config25token_from_redirected_uriERKNS_3uriE
__int64 __fastcall web::http::oauth1::experimental::oauth1_config::token_from_redirected_uri(
        __int64 a1,
        web::http::oauth1::experimental::oauth1_config *this,
        const web::uri *redirected_uri)
{
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::iterator v5; // rax
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v6; // rbp
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v7; // r13
  unsigned __int8 v8; // cl
  unsigned __int64 v9; // rax
  size_t v10; // rdx
  unsigned __int64 left_low; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdi
  char *v13; // rax
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v17; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // r14
  char *v22; // r15
  const std::locale *v23; // rbx
  const std::locale *v24; // rbx
  std::ostream *v25; // rax
  unsigned __int64 v26; // rdx
  const char *v27; // rbp
  size_t v28; // rdx
  std::ostream *v29; // rax
  std::ostream *v30; // rax
  unsigned __int64 v31; // rdx
  const char *v32; // rsi
  size_t v33; // rdx
  std::ostream *v34; // rax
  char *v35; // r14
  size_t v36; // rax
  size_t v37; // rbp
  char *v38; // r15
  size_t v39; // rbx
  int v40; // r14d
  int v41; // ecx
  int v42; // r8d
  int v43; // r9d
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::iterator v45; // rax
  int v46; // ecx
  int v47; // r8d
  int v48; // r9d
  char *v49; // rax
  int v50; // ecx
  int v51; // r8d
  int v52; // r9d
  void *v53; // rax
  __int128 dest; // [rsp+10h] [rbp-2D8h] BYREF
  void *v55; // [rsp+20h] [rbp-2C8h]
  __int128 v56; // [rsp+30h] [rbp-2B8h]
  void *v57; // [rsp+40h] [rbp-2A8h]
  __int128 v58; // [rsp+50h] [rbp-298h]
  void *v59; // [rsp+60h] [rbp-288h]
  std::locale v60[2]; // [rsp+70h] [rbp-278h] BYREF
  void *v61[3]; // [rsp+80h] [rbp-268h] BYREF
  char v62; // [rsp+98h] [rbp-250h]
  void *v63[2]; // [rsp+A0h] [rbp-248h]
  __int128 v64; // [rsp+B0h] [rbp-238h]
  __int16 v65; // [rsp+C0h] [rbp-228h]
  void (__fastcall **v66)(web::http::oauth1::experimental::oauth1_exception *__hidden); // [rsp+D0h] [rbp-218h] BYREF
  _BYTE v67[16]; // [rsp+D8h] [rbp-210h] BYREF
  std::locale v68; // [rsp+F0h] [rbp-1F8h] BYREF
  char *s; // [rsp+100h] [rbp-1E8h]
  void (__fastcall **v70)(web::http::oauth1::experimental::oauth1_exception *__hidden); // [rsp+108h] [rbp-1E0h] BYREF
  _BYTE v71[16]; // [rsp+110h] [rbp-1D8h] BYREF
  std::locale v72; // [rsp+128h] [rbp-1C0h] BYREF
  void (__fastcall **v73)(web::http::oauth1::experimental::oauth1_exception *__hidden); // [rsp+130h] [rbp-1B8h] BYREF
  _BYTE v74[16]; // [rsp+138h] [rbp-1B0h] BYREF
  std::locale v75[2]; // [rsp+150h] [rbp-198h] BYREF
  void *ptr; // [rsp+160h] [rbp-188h] BYREF
  __int64 v77; // [rsp+168h] [rbp-180h]
  _BYTE v78[8]; // [rsp+178h] [rbp-170h]
  void *v79[2]; // [rsp+180h] [rbp-168h]
  _BYTE v80[24]; // [rsp+190h] [rbp-158h] BYREF
  void *v81[2]; // [rsp+1A8h] [rbp-140h]
  int v82; // [rsp+1B8h] [rbp-130h]
  _QWORD v83[18]; // [rsp+1C0h] [rbp-128h] BYREF
  int v84; // [rsp+250h] [rbp-98h]
  std::map<std::string,std::string> v85; // [rsp+260h] [rbp-88h] BYREF
  char *v86; // [rsp+278h] [rbp-70h]
  __int64 v87; // [rsp+280h] [rbp-68h]
  _BYTE v88[16]; // [rsp+288h] [rbp-60h] BYREF
  void *v89; // [rsp+298h] [rbp-50h]
  __m128 v90; // [rsp+2A0h] [rbp-48h]

  web::uri::split_query(&v85, (const web::uri *)((char *)redirected_uri + 120));
  v5.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                &v85.__tree_,
                (const std::string *)&xmmword_2B12A48).__ptr_;
  v6 = v5.__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v5.__ptr_ == &v85.__tree_.__pair1_ )
  {
    v13 = (char *)operator new(0x40u);
    strcpy(v13, "parameter 'oauth_token' missing from redirected URI.");
    v73 = off_29C7DC8;
    *(_OWORD *)&v75[0].__locale_ = xmmword_3E5880;
    ptr = v13;
    v58 = 0;
    v59 = 0;
    utility::conversions::to_utf8string((__int64)v74, (__int64)v75);
    if ( ((__int64)v75[0].__locale_ & 1) != 0 )
      operator delete(ptr);
    pplx::get_ambient_scheduler();
    *(_OWORD *)&v75[0].__locale_ = *(_OWORD *)&v60[0].__locale_;
    _mm_storel_ps((double *)&ptr, *(__m128 *)&v60[0].__locale_);
    v77 = 0;
    v78[0] = 0;
    memset(v80, 0, 18);
    *(_OWORD *)v79 = 0;
    pplx::task_from_exception<void,web::http::oauth1::experimental::oauth1_exception>(
      a1,
      (unsigned int)&v73,
      (unsigned int)v75,
      v14,
      v15,
      v16);
  }
  v7 = v5.__ptr_;
  v8 = *((_BYTE *)this + 48);
  v9 = (unsigned __int64)v8 >> 1;
  v10 = v9;
  if ( (v8 & 1) != 0 )
    v10 = *((_QWORD *)this + 7);
  left_low = LOBYTE(v6[7].__left_);
  if ( (left_low & 1) != 0 )
    left = v6[8].__left_;
  else
    left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)(left_low >> 1);
  v17 = v6 + 7;
  if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v10 != left )
    goto LABEL_22;
  if ( (left_low & 1) != 0 )
    v18 = v7[9].__left_;
  else
    v18 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)&v17->__left_ + 1);
  if ( (v8 & 1) != 0 )
  {
    if ( v10 && memcmp(*((const void **)this + 8), v18, v10) )
      goto LABEL_22;
  }
  else if ( v10 )
  {
    v19 = 0;
    while ( *((_BYTE *)this + v19 + 49) == *((_BYTE *)&v18->__left_ + v19) )
    {
      if ( v9 == ++v19 )
        goto LABEL_43;
    }
LABEL_22:
    v86 = (char *)this + 48;
    v83[0] = &off_2876B60;
    std::ios_base::init((std::ios_base *)v83, &v75[1]);
    v87 = a1;
    v83[17] = 0;
    v84 = -1;
    v75[0].__locale_ = (std::locale::__imp *)&off_2876AC8;
    v83[0] = off_2876AF0;
    std::streambuf::basic_streambuf(&v75[1]);
    v75[1].__locale_ = (std::locale::__imp *)&off_28753A8;
    *(_OWORD *)v81 = 0;
    *(_OWORD *)&v80[8] = 0;
    v82 = 16;
    v20 = (__int64)*(&off_2876AC8 - 3);
    v21 = std::locale::classic(&v75[1]);
    v22 = (char *)v75 + v20;
    std::ios_base::getloc((std::ios_base *)&v72);
    std::ios_base::imbue((std::ios_base *)v60, (std::locale *)((char *)v75 + v20));
    std::locale::~locale(v60);
    v23 = *(const std::locale **)&v78[v20];
    if ( v23 )
    {
      (*((void (__fastcall **)(_QWORD, __int64))v23->__locale_ + 2))(*((_QWORD *)v22 + 5), v21);
      v24 = v23 + 1;
      std::locale::locale(&v68, v24);
      std::locale::operator=(v24, v21);
      std::locale::~locale(&v68);
    }
    std::locale::~locale(&v72);
    v25 = std::__put_character_sequence<char,std::char_traits<char>>(
            (std::ostream *)v75,
            "redirected URI parameter 'oauth_token'='",
            0x28u);
    v26 = LOBYTE(v7[7].__left_);
    if ( (v26 & 1) != 0 )
    {
      v27 = (const char *)v7[9].__left_;
      v28 = (size_t)v7[8].__left_;
    }
    else
    {
      v27 = (char *)&v17->__left_ + 1;
      v28 = v26 >> 1;
    }
    v29 = std::__put_character_sequence<char,std::char_traits<char>>(v25, v27, v28);
    v30 = std::__put_character_sequence<char,std::char_traits<char>>(v29, "' does not match temporary token='", 0x22u);
    v31 = *((unsigned __int8 *)this + 48);
    if ( (v31 & 1) != 0 )
    {
      v32 = (const char *)*((_QWORD *)this + 8);
      v33 = *((_QWORD *)this + 7);
    }
    else
    {
      v32 = v86 + 1;
      v33 = v31 >> 1;
    }
    v34 = std::__put_character_sequence<char,std::char_traits<char>>(v30, v32, v33);
    std::__put_character_sequence<char,std::char_traits<char>>(v34, "'.", 2u);
    std::stringbuf::str((__int64)&v68, (__int64)&v75[1]);
    if ( ((__int64)v68.__locale_ & 1) != 0 )
      v35 = s;
    else
      v35 = (char *)&v68.__locale_ + 1;
    dest = 0;
    v55 = 0;
    v36 = strlen(v35);
    if ( v36 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      sub_D9C950(v53);
    }
    v37 = v36;
    if ( v36 >= 0x17 )
    {
      v39 = (v36 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v38 = (char *)operator new(v39);
      v55 = v38;
      *(_QWORD *)&dest = v39 | 1;
      *((_QWORD *)&dest + 1) = v37;
    }
    else
    {
      LOBYTE(dest) = 2 * v36;
      v38 = (char *)&dest + 1;
      if ( !v36 )
      {
LABEL_39:
        v38[v37] = 0;
        v70 = off_29C7DC8;
        LOBYTE(v60[0].__locale_) = dest;
        *(std::locale::__imp **)((char *)&v60[0].__locale_ + 1) = *(std::locale::__imp **)((char *)&dest + 1);
        *(_DWORD *)((char *)&v60[1].__locale_ + 1) = *(_DWORD *)((char *)&dest + 9);
        *(_WORD *)((char *)&v60[1].__locale_ + 5) = *(_WORD *)((char *)&dest + 13);
        HIBYTE(v60[1].__locale_) = HIBYTE(dest);
        v61[0] = v55;
        dest = 0;
        v55 = 0;
        utility::conversions::to_utf8string((__int64)v71, (__int64)v60);
        v40 = v87;
        if ( ((__int64)v60[0].__locale_ & 1) != 0 )
          operator delete(v61[0]);
        pplx::get_ambient_scheduler();
        *(__m128 *)&v60[0].__locale_ = v90;
        _mm_storel_ps((double *)v61, v90);
        v61[1] = 0;
        v62 = 0;
        v64 = 0;
        *(_OWORD *)v63 = 0;
        v65 = 0;
        pplx::task_from_exception<void,web::http::oauth1::experimental::oauth1_exception>(
          v40,
          (unsigned int)&v70,
          (unsigned int)v60,
          v41,
          v42,
          v43);
      }
    }
    memcpy(v38, v35, v37);
    goto LABEL_39;
  }
LABEL_43:
  v45.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                 &v85.__tree_,
                 (const std::string *)&byte_2B12A78).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v45.__ptr_ == &v85.__tree_.__pair1_ )
  {
    v49 = (char *)operator new(0x40u);
    strcpy(v49, "parameter 'oauth_verifier' missing from redirected URI.");
    v66 = off_29C7DC8;
    *(_OWORD *)&v75[0].__locale_ = xmmword_3E8C50;
    ptr = v49;
    v56 = 0;
    v57 = 0;
    utility::conversions::to_utf8string((__int64)v67, (__int64)v75);
    if ( ((__int64)v75[0].__locale_ & 1) != 0 )
      operator delete(ptr);
    pplx::get_ambient_scheduler();
    *(_OWORD *)&v75[0].__locale_ = *(_OWORD *)&v60[0].__locale_;
    _mm_storel_ps((double *)&ptr, *(__m128 *)&v60[0].__locale_);
    v77 = 0;
    v78[0] = 0;
    memset(v80, 0, 18);
    *(_OWORD *)v79 = 0;
    pplx::task_from_exception<void,web::http::oauth1::experimental::oauth1_exception>(
      a1,
      (unsigned int)&v66,
      (unsigned int)v75,
      v50,
      v51,
      v52);
  }
  std::string::basic_string(v88, &v45.__ptr_[7]);
  web::http::oauth1::experimental::oauth1_config::token_from_verifier(
    a1,
    (_DWORD)this,
    (unsigned int)v88,
    v46,
    v47,
    v48);
  if ( (v88[0] & 1) != 0 )
    operator delete(v89);
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &v85.__tree_,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v85.__tree_.__pair1_.__value_.__left_);
  return a1;
}


// Address: 0x26c7840 | Name: _ZNK3web4http6oauth112experimental13oauth1_config5tokenEv
const web::http::oauth1::experimental::oauth1_token *__fastcall web::http::oauth1::experimental::oauth1_config::token(
        const web::http::oauth1::experimental::oauth1_config *this)
{
  const web::http::oauth1::experimental::oauth1_token *v1; // rbx

  if ( *((_BYTE *)this + 5528) )
    return (const web::http::oauth1::experimental::oauth1_config *)((char *)this + 48);
  v1 = (const web::http::oauth1::experimental::oauth1_token *)&xmmword_2B12AD8;
  if ( !(_BYTE)byte_2B12B20 && __cxa_guard_acquire(&byte_2B12B20) )
  {
    xmmword_2B12B10 = 0;
    v1 = (const web::http::oauth1::experimental::oauth1_token *)&xmmword_2B12AD8;
    xmmword_2B12AF8 = 0;
    xmmword_2B12AE8 = 0;
    xmmword_2B12AD8 = 0;
    qword_2B12B08 = (__int64)&xmmword_2B12B10;
    __cxa_atexit(
      (void (*)(void *))web::http::oauth1::experimental::oauth1_token::~oauth1_token,
      &xmmword_2B12AD8,
      &dso_handle);
    __cxa_guard_release(&byte_2B12B20);
  }
  return v1;
}


// Address: 0x26cd910 | Name: _GLOBAL__sub_I_oauth1.cpp
void __cdecl GLOBAL__sub_I_oauth1_cpp()
{
  qword_2B12960 = (__int64)boost::system::generic_category();
  qword_2B12968 = (__int64)boost::system::generic_category();
  qword_2B12970 = (__int64)boost::system::system_category();
  qword_2B12978 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 && __cxa_guard_acquire(&byte_2B114F0) )
    __cxa_guard_release(&byte_2B114F0);
  qword_2B12990 = 0;
  byte_2B12980 = 28;
  strcpy((char *)&qword_2B12981, "oauth_callback");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2B12980, &dso_handle);
  xmmword_2B129A0 = 0;
  qword_2B129B0 = 0;
  qword_2B129B0 = (__int64)operator new(0x20u);
  xmmword_2B129A0 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)qword_2B129B0, "oauth_callback_confirmed");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B129A0, &dso_handle);
  BYTE1(qword_2B129C8) = 101;
  WORD1(qword_2B129C8) = 121;
  HIDWORD(qword_2B129C8) = 0;
  strcpy((char *)&xmmword_2B129B8, "$oauth_consumer_");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B129B8, &dso_handle);
  xmmword_2B129D0 = 0;
  qword_2B129E0 = 0;
  LOBYTE(xmmword_2B129D0) = 22;
  *(_QWORD *)((char *)&xmmword_2B129D0 + 1) = 0x6F6E5F687475616FLL;
  *(_DWORD *)((char *)&xmmword_2B129D0 + 9) = (_DWORD)&unk_65636E;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B129D0, &dso_handle);
  xmmword_2B129E8 = 0;
  qword_2B129F8 = 0;
  LOBYTE(xmmword_2B129E8) = 10;
  *(_DWORD *)((char *)&xmmword_2B129E8 + 1) = 1818322290;
  *(_WORD *)((char *)&xmmword_2B129E8 + 5) = 109;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B129E8, &dso_handle);
  qword_2B12A10 = 0;
  LOBYTE(xmmword_2B12A00) = 30;
  *((_QWORD *)&xmmword_2B12A00 + 1) = 0x65727574616E6769LL;
  *(_QWORD *)((char *)&xmmword_2B12A00 + 1) = 0x69735F687475616FLL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12A00, &dso_handle);
  strcpy(&byte_2B12A18, ",oauth_signature_method");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2B12A18, &dso_handle);
  qword_2B12A40 = 0;
  LOBYTE(xmmword_2B12A30) = 30;
  *((_QWORD *)&xmmword_2B12A30 + 1) = 0x706D617473656D69LL;
  *(_QWORD *)((char *)&xmmword_2B12A30 + 1) = 0x69745F687475616FLL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12A30, &dso_handle);
  xmmword_2B12A48 = 0;
  qword_2B12A58 = 0;
  LOBYTE(xmmword_2B12A48) = 22;
  *(_QWORD *)((char *)&xmmword_2B12A48 + 1) = 0x6F745F687475616FLL;
  *(_DWORD *)((char *)&xmmword_2B12A48 + 9) = (_DWORD)&unk_6E656B;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12A48, &dso_handle);
  BYTE1(qword_2B12A70) = 101;
  WORD1(qword_2B12A70) = 116;
  HIDWORD(qword_2B12A70) = 0;
  strcpy((char *)&xmmword_2B12A60, "$oauth_token_sec");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12A60, &dso_handle);
  qword_2B12A88 = 0;
  byte_2B12A78 = 28;
  strcpy((char *)&qword_2B12A79, "oauth_verifier");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2B12A78, &dso_handle);
  xmmword_2B12A90 = 0;
  qword_2B12AA0 = 0;
  LOBYTE(xmmword_2B12A90) = 26;
  *(_QWORD *)((char *)&xmmword_2B12A90 + 6) = 0x6E6F69737265765FLL;
  *(_QWORD *)((char *)&xmmword_2B12A90 + 1) = 0x65765F687475616FLL;
  BYTE14(xmmword_2B12A90) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12A90, &dso_handle);
  xmmword_2B12AA8 = 0;
  qword_2B12AB8 = 0;
  LOBYTE(xmmword_2B12AA8) = 18;
  *(_QWORD *)((char *)&xmmword_2B12AA8 + 1) = 0x4148532D43414D48LL;
  *(_WORD *)((char *)&xmmword_2B12AA8 + 9) = 49;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12AA8, &dso_handle);
  xmmword_2B12AC0 = 0;
  qword_2B12AD0 = 0;
  LOBYTE(xmmword_2B12AC0) = 18;
  *(_QWORD *)((char *)&xmmword_2B12AC0 + 1) = 0x5845544E49414C50LL;
  *(_WORD *)((char *)&xmmword_2B12AC0 + 9) = 84;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12AC0, &dso_handle);
}


