// Address: 0x2630ca0 | Name: _ZN11websocketpp4http6parser9strip_lwsERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
__int64 __fastcall websocketpp::http::parser::strip_lws(__int64 a1, unsigned __int8 *a2)
{
  char v3; // r14
  unsigned __int8 *v4; // r8
  _BYTE *v5; // rax
  unsigned __int64 v6; // rdx
  _BYTE *v7; // rdx
  _BYTE *v8; // rbx
  char v9; // r11
  bool v10; // zf
  unsigned __int64 v11; // rax
  _BYTE *v12; // r12
  char v13; // cl
  char v14; // cl
  unsigned __int64 v16; // r13
  _BYTE *v17; // rax
  unsigned __int64 v18; // rcx
  _BYTE *v19; // rsi
  __int64 v20; // r12
  __int64 v21; // rdx
  unsigned __int64 v22; // r8
  __int64 v23; // rsi
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int64 v30; // rdi
  __int64 v31; // rsi
  __int128 v32; // xmm1

  v3 = *a2;
  v4 = a2 + 1;
  v5 = (_BYTE *)*((_QWORD *)a2 + 2);
  if ( (*a2 & 1) == 0 )
    v5 = a2 + 1;
  v6 = *((_QWORD *)a2 + 1);
  if ( (v3 & 1) == 0 )
    v6 = (unsigned __int64)*a2 >> 1;
  v7 = &v5[v6];
  v8 = v5;
  while ( 1 )
  {
    if ( v7 - v5 >= 3 )
    {
      v8 = v5;
      if ( *v5 == 13 )
      {
        v8 = v5;
        if ( v5[1] == 10 )
        {
          v9 = v5[2];
          if ( v9 == 32 )
            break;
          v8 = v5;
          if ( v9 == 9 )
            break;
        }
      }
    }
    while ( 1 )
    {
      if ( v7 == v8 )
        goto LABEL_37;
LABEL_15:
      if ( *v8 != 32 && *v8 != 9 )
        break;
      ++v8;
    }
    if ( v7 != v8 )
    {
      v10 = v5 == v8;
      v5 = v8;
      if ( !v10 )
        continue;
    }
    if ( v7 == v8 )
      goto LABEL_37;
    v11 = (unsigned __int64)&a2[((unsigned __int64)*a2 >> 1) + 1];
    if ( (v3 & 1) != 0 )
    {
      v11 = *((_QWORD *)a2 + 2) + *((_QWORD *)a2 + 1);
      v4 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    }
    v12 = (_BYTE *)v11;
    while ( 1 )
    {
      if ( (__int64)(v11 - (_QWORD)v4) >= 3 )
      {
        v12 = (_BYTE *)v11;
        if ( *(_BYTE *)(v11 - 1) == 13 )
        {
          v12 = (_BYTE *)v11;
          if ( *(_BYTE *)(v11 - 2) == 10 )
          {
            v13 = *(_BYTE *)(v11 - 3);
            if ( v13 == 32 || (v12 = (_BYTE *)v11, v13 == 9) )
              v12 = (_BYTE *)(v11 - 3);
          }
        }
      }
      if ( v4 == v12 )
        break;
      while ( 1 )
      {
        v14 = *(v12 - 1);
        if ( v14 != 32 && v14 != 9 )
          break;
        if ( v4 == --v12 )
          goto LABEL_39;
      }
      if ( v4 != v12 )
      {
        v10 = v11 == (_QWORD)v12;
        v11 = (unsigned __int64)v12;
        if ( !v10 )
          continue;
      }
      goto LABEL_40;
    }
LABEL_39:
    v12 = v4;
LABEL_40:
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    v16 = v12 - v8;
    if ( (unsigned __int64)(v12 - v8) >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(a1);
      JUMPOUT(0x2630F67);
    }
    if ( v16 > 0x16 )
    {
      v17 = operator new((v16 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *(_QWORD *)(a1 + 16) = v17;
      *(_QWORD *)a1 = (v16 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *(_QWORD *)(a1 + 8) = v16;
    }
    else
    {
      *(_BYTE *)a1 = 2 * v16;
      v17 = (_BYTE *)(a1 + 1);
    }
    v18 = v12 - v8;
    if ( v12 != v8 )
    {
      if ( v18 < 0x20 || v17 < v12 && v8 < &v12[v17 - v8] )
      {
        v19 = v17;
LABEL_49:
        v20 = v12 - v8;
        v21 = 0;
        do
        {
          v19[v21] = v8[v21];
          ++v21;
        }
        while ( v20 != v21 );
        goto LABEL_51;
      }
      v22 = v18 & 0xFFFFFFFFFFFFFFE0LL;
      v23 = ((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
      if ( (v18 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
      {
        v25 = v23 - ((((v18 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
        v24 = 0;
        do
        {
          v26 = *(_OWORD *)&v8[v24 + 16];
          *(_OWORD *)&v17[v24] = *(_OWORD *)&v8[v24];
          *(_OWORD *)&v17[v24 + 16] = v26;
          v27 = *(_OWORD *)&v8[v24 + 48];
          *(_OWORD *)&v17[v24 + 32] = *(_OWORD *)&v8[v24 + 32];
          *(_OWORD *)&v17[v24 + 48] = v27;
          v28 = *(_OWORD *)&v8[v24 + 80];
          *(_OWORD *)&v17[v24 + 64] = *(_OWORD *)&v8[v24 + 64];
          *(_OWORD *)&v17[v24 + 80] = v28;
          v29 = *(_OWORD *)&v8[v24 + 112];
          *(_OWORD *)&v17[v24 + 96] = *(_OWORD *)&v8[v24 + 96];
          *(_OWORD *)&v17[v24 + 112] = v29;
          v24 += 128;
          v25 += 4;
        }
        while ( v25 );
        if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
          goto LABEL_59;
      }
      else
      {
        v24 = 0;
        if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          goto LABEL_61;
LABEL_59:
        v30 = v24 + 16;
        v31 = -v23;
        do
        {
          v32 = *(_OWORD *)&v8[v30];
          *(_OWORD *)&v17[v30 - 16] = *(_OWORD *)&v8[v30 - 16];
          *(_OWORD *)&v17[v30] = v32;
          v30 += 32;
          ++v31;
        }
        while ( v31 );
      }
LABEL_61:
      if ( v18 != v22 )
      {
        v19 = &v17[v22];
        v8 += v22;
        goto LABEL_49;
      }
LABEL_51:
      v17 += v16;
    }
    *v17 = 0;
    return a1;
  }
  v8 = v5 + 3;
  if ( v7 != v5 + 3 )
    goto LABEL_15;
LABEL_37:
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  return a1;
}


// Address: 0x2643d00 | Name: _ZN11websocketpp4http6parser6parserC2ERKS2_
void __fastcall websocketpp::http::parser::parser::parser(
        websocketpp::http::parser::parser *this,
        const websocketpp::http::parser::parser *a2)
{
  const websocketpp::http::parser::parser *v2; // rbp
  const websocketpp::http::parser::parser *v3; // rcx
  const websocketpp::http::parser::parser *v4; // rax
  __int64 v5; // rbp
  bool v6; // zf

  std::string::basic_string(this, a2);
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = (char *)this + 32;
  v2 = (const websocketpp::http::parser::parser *)*((_QWORD *)a2 + 3);
  if ( v2 != (const websocketpp::http::parser::parser *)((char *)a2 + 32) )
  {
    do
    {
      std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::string> const&>(
        (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)this
      + 1,
        (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator)((char *)this + 32),
        (const websocketpp::http::parser::parser *)((char *)v2 + 32),
        (const websocketpp::http::parser::parser *)((char *)v2 + 32));
      v3 = (const websocketpp::http::parser::parser *)*((_QWORD *)v2 + 1);
      if ( v3 )
      {
        do
        {
          v4 = v3;
          v3 = *(const websocketpp::http::parser::parser **)v3;
        }
        while ( v3 );
      }
      else
      {
        v4 = (const websocketpp::http::parser::parser *)*((_QWORD *)v2 + 2);
        if ( *(const websocketpp::http::parser::parser **)v4 != v2 )
        {
          v5 = (__int64)v2 + 16;
          do
          {
            v4 = *(const websocketpp::http::parser::parser **)(*(_QWORD *)v5 + 16LL);
            v6 = *(_QWORD *)v4 == *(_QWORD *)v5;
            v5 = *(_QWORD *)v5 + 16LL;
          }
          while ( !v6 );
        }
      }
      v2 = v4;
    }
    while ( v4 != (const websocketpp::http::parser::parser *)((char *)a2 + 32) );
  }
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  std::string::basic_string((char *)this + 56, (char *)a2 + 56);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
}


// Address: 0x26482e0 | Name: _ZN11websocketpp4http6parser18extract_parametersINSt3__111__wrap_iterIPKcEEEET_S8_S8_RNS3_6vectorINS3_4pairINS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS3_3mapISG_SG_NS3_4lessISG_EENSE_INSA_IKSG_SG_EEEEEEEENSE_ISO_EEEE
std::__wrap_iter<const char *> __fastcall websocketpp::http::parser::extract_parameters<std::__wrap_iter<char const*>>(
        std::__wrap_iter<const char *> begin,
        std::__wrap_iter<const char *> end,
        std::vector<std::pair<std::string,std::map<std::string,std::string> >> *parameters)
{
  std::__wrap_iter<const char *>::iterator_type i; // r14
  __int128 v6; // xmm0
  const char *v7; // r15
  char v8; // al
  char v9; // r13
  const char *v10; // rbp
  __int64 v11; // rax
  bool v12; // zf
  std::__wrap_iter<const char *>::iterator_type v13; // r14
  __int64 v14; // rax
  std::__wrap_iter<const char *>::iterator_type v15; // r10
  unsigned __int64 v16; // r11
  char *v17; // rax
  size_t v18; // r12
  unsigned __int64 v19; // r8
  char *v20; // rdx
  const char *v21; // r9
  unsigned __int64 v22; // r9
  __int64 v23; // rsi
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  const char *v30; // rbp
  __int64 v31; // rdx
  __int64 v32; // rsi
  __int64 v33; // rdi
  __int128 v34; // xmm1
  const char *v35; // r10
  const char *v36; // rsi
  unsigned __int8 v37; // bp
  void *v38; // r12
  size_t v39; // r8
  const void *v40; // r9
  void *v41; // rcx
  char *v42; // rdx
  unsigned __int64 v43; // rax
  _BYTE *v44; // rsi
  std::__wrap_iter<const char *>::iterator_type v45; // rbp
  char v46; // al
  char v47; // cl
  std::__wrap_iter<const char *> v48; // rax
  __int128 v49; // xmm1
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__iter_pointer v50; // r14
  _QWORD *v51; // rcx
  websocketpp::http::attribute_list *v52; // rax
  __int64 v53; // r14
  unsigned __int64 v54; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *v55; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v56; // rdx
  unsigned __int64 v57; // rsi
  __int128 v58; // xmm1
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__iter_pointer begin_node; // rbp
  _QWORD *p_left; // rcx
  websocketpp::http::attribute_list *left; // rax
  __int64 v62; // rbp
  unsigned __int64 v63; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *v64; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v65; // rdx
  unsigned __int64 value; // rsi
  std::__wrap_iter<const char *>::iterator_type v67; // rax
  char v68; // al
  char v69; // al
  struct _Unwind_Exception *v71; // rax
  struct _Unwind_Exception *v72; // rbx
  __int128 v73; // [rsp+0h] [rbp-108h] BYREF
  void *ptr; // [rsp+10h] [rbp-F8h]
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > v75; // [rsp+18h] [rbp-F0h] BYREF
  const char *v76; // [rsp+38h] [rbp-D0h]
  __int128 v77; // [rsp+40h] [rbp-C8h] BYREF
  void *v78[2]; // [rsp+50h] [rbp-B8h]
  websocketpp::http::attribute_list attributes; // [rsp+60h] [rbp-A8h] BYREF
  std::__wrap_iter<const char *>::iterator_type v80; // [rsp+78h] [rbp-90h]
  __int128 v81; // [rsp+80h] [rbp-88h] BYREF
  void *v82; // [rsp+90h] [rbp-78h]
  std::vector<std::pair<std::string,std::map<std::string,std::string> >> *v83; // [rsp+A0h] [rbp-68h]
  std::__wrap_iter<const char *>::iterator_type v84; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v85; // [rsp+B0h] [rbp-58h]
  const char *v86; // [rsp+B8h] [rbp-50h]
  _QWORD v87[9]; // [rsp+C0h] [rbp-48h]

  i = begin.__i;
  v87[2] = __readfsqword(0x28u);
  if ( begin.__i == end.__i )
    return (std::__wrap_iter<const char *>)i;
  v6 = 0;
  *(_OWORD *)v78 = 0;
  v77 = 0;
  v84 = end.__i - 1;
  v80 = begin.__i;
  do
  {
    if ( i == end.__i )
      goto LABEL_136;
    v81 = v6;
    v82 = 0;
    *(_OWORD *)&attributes.__tree_.__pair1_.__value_.__left_ = v6;
    attributes.__tree_.__begin_node_ = &attributes.__tree_.__pair1_.__value_;
    v7 = i;
    do
    {
      if ( end.__i - i >= 3 )
      {
        v7 = i;
        if ( *i == 13 )
        {
          v7 = i;
          if ( i[1] == 10 )
          {
            v8 = i[2];
            if ( v8 == 32 || (v7 = i, v8 == 9) )
              v7 = i + 3;
          }
        }
      }
      v9 = 3;
      if ( v7 == end.__i )
        goto LABEL_130;
      v10 = v7 + 16;
      while ( 1 )
      {
        v11 = *(unsigned __int8 *)v7;
        if ( v11 != 32 && (_BYTE)v11 != 9 )
          break;
        ++v7;
        ++v10;
        if ( end.__i == v7 )
          goto LABEL_130;
      }
      if ( end.__i == v7 )
        break;
      v12 = i == v7;
      i = v7;
    }
    while ( !v12 );
    if ( end.__i == v7 )
    {
      i = v7;
      goto LABEL_131;
    }
    v13 = v7;
    if ( byte_5D8040[v11] )
    {
      while ( v84 != v13 )
      {
        v14 = *(unsigned __int8 *)++v13;
        if ( !byte_5D8040[v14] )
          goto LABEL_23;
      }
      v13 = end.__i;
      v15 = end.__i;
    }
    else
    {
LABEL_23:
      v15 = v13;
    }
    v73 = v6;
    ptr = 0;
    v16 = v13 - v7;
    if ( (unsigned __int64)(v13 - v7) >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&v73);
      v72 = v71;
      std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
        &attributes.__tree_,
        (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)attributes.__tree_.__pair1_.__value_.__left_);
      if ( (v81 & 1) != 0 )
      {
        operator delete(v82);
        if ( (v77 & 1) == 0 )
LABEL_141:
          _Unwind_Resume(v72);
      }
      else if ( (v77 & 1) == 0 )
      {
        goto LABEL_141;
      }
      operator delete(v78[0]);
      _Unwind_Resume(v72);
    }
    v83 = parameters;
    if ( v16 > 0x16 )
    {
      v86 = v15;
      v18 = (v16 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v85 = v13 - v7;
      v17 = (char *)operator new(v18);
      ptr = v17;
      *(_QWORD *)&v73 = v18 | 1;
      *((_QWORD *)&v73 + 1) = v85;
      v15 = v86;
      v16 = v85;
    }
    else
    {
      LOBYTE(v73) = 2 * v16;
      v17 = (char *)&v73 + 1;
    }
    v19 = v15 - v7;
    if ( v15 == v7 )
      goto LABEL_47;
    v20 = v17;
    v21 = v7;
    if ( v19 < 0x20 )
      goto LABEL_44;
    if ( v17 < v15 )
    {
      v20 = v17;
      v21 = v7;
      if ( v7 < &v15[v17 - v7] )
        goto LABEL_44;
    }
    v22 = v19 & 0xFFFFFFFFFFFFFFE0LL;
    v23 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v19 & 0xFFFFFFFFFFFFFFE0LL) - 32 < 0x60 )
    {
      v24 = 0;
      if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_42;
LABEL_40:
      v30 = &v10[v24];
      v31 = (__int64)&v17[v24 + 16];
      v32 = 32 * v23;
      v33 = 0;
      do
      {
        v34 = *(_OWORD *)&v30[v33];
        *(_OWORD *)(v31 + v33 - 16) = *(_OWORD *)&v30[v33 - 16];
        *(_OWORD *)(v31 + v33) = v34;
        v33 += 32;
      }
      while ( v32 != v33 );
      goto LABEL_42;
    }
    v25 = v23 - ((((v19 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
    v24 = 0;
    do
    {
      v26 = *(_OWORD *)&v7[v24 + 16];
      *(_OWORD *)&v17[v24] = *(_OWORD *)&v7[v24];
      *(_OWORD *)&v17[v24 + 16] = v26;
      v27 = *(_OWORD *)&v7[v24 + 48];
      *(_OWORD *)&v17[v24 + 32] = *(_OWORD *)&v7[v24 + 32];
      *(_OWORD *)&v17[v24 + 48] = v27;
      v28 = *(_OWORD *)&v7[v24 + 80];
      *(_OWORD *)&v17[v24 + 64] = *(_OWORD *)&v7[v24 + 64];
      *(_OWORD *)&v17[v24 + 80] = v28;
      v29 = *(_OWORD *)&v7[v24 + 112];
      *(_OWORD *)&v17[v24 + 96] = *(_OWORD *)&v7[v24 + 96];
      *(_OWORD *)&v17[v24 + 112] = v29;
      v24 += 128;
      v25 += 4;
    }
    while ( v25 );
    if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
      goto LABEL_40;
LABEL_42:
    if ( v22 != v19 )
    {
      v20 = &v17[v22];
      v21 = &v7[v22];
LABEL_44:
      v35 = (const char *)(v15 - v21);
      v36 = 0;
      do
      {
        v36[(_QWORD)v20] = v36[(_QWORD)v21];
        ++v36;
      }
      while ( v35 != v36 );
    }
    v17 += v16;
LABEL_47:
    *v17 = 0;
    v37 = v73;
    v87[0] = *(_QWORD *)((char *)&v73 + 1);
    *(_QWORD *)((char *)v87 + 7) = *((_QWORD *)&v73 + 1);
    v38 = ptr;
    if ( (v77 & 1) != 0 )
    {
      *(_BYTE *)v78[0] = 0;
      *((_QWORD *)&v77 + 1) = 0;
    }
    else
    {
      LOWORD(v77) = 0;
    }
    std::string::reserve(&v77, 0);
    LOBYTE(v77) = v37;
    v41 = *(void **)((char *)v87 + 7);
    v42 = (char *)&v77 + 1;
    *((_QWORD *)&v77 + 1) = *(_QWORD *)((char *)v87 + 7);
    *(_QWORD *)((char *)&v77 + 1) = v87[0];
    v78[0] = v38;
    v78[1] = (void *)v13;
    if ( (v37 & 1) != 0 )
      v43 = *((_QWORD *)&v77 + 1);
    else
      v43 = (unsigned __int64)v37 >> 1;
    parameters = v83;
    if ( !v43 && !(unsigned int)std::string::compare(&v77, 0, -1, &uri_string, 0) )
    {
      v9 = 1;
      i = v7;
LABEL_102:
      v67 = v80;
LABEL_103:
      v76 = v67;
      goto LABEL_131;
    }
    std::string::operator=((soap *)&v81, (int)&v77, (int)v42, v41, v39, v40);
    v44 = v78[1];
    v45 = (std::__wrap_iter<const char *>::iterator_type)v78[1];
    do
    {
      if ( end.__i - (std::__wrap_iter<const char *>::iterator_type)v44 >= 3 )
      {
        v45 = v44;
        if ( *v44 == 13 )
        {
          v45 = v44;
          if ( v44[1] == 10 )
          {
            v46 = v44[2];
            if ( v46 == 32 || (v45 = v44, v46 == 9) )
              v45 = v44 + 3;
          }
        }
      }
      if ( v45 == end.__i )
      {
LABEL_84:
        i = end.__i;
LABEL_85:
        std::string::basic_string(&v73, &v81);
        v58 = 0;
        *(_OWORD *)&v75.__pair1_.__value_.__left_ = 0;
        v75.__begin_node_ = &v75.__pair1_.__value_;
        begin_node = attributes.__tree_.__begin_node_;
        if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)attributes.__tree_.__begin_node_ != &attributes.__tree_.__pair1_ )
        {
          do
          {
            std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::string> const&>(
              &v75,
              (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator)&v75.__pair1_,
              (const std::string *)&begin_node[4],
              (const std::pair<const std::string,std::string > *)&begin_node[4]);
            p_left = &begin_node[1].__left_->__left_;
            if ( p_left )
            {
              do
              {
                left = (websocketpp::http::attribute_list *)p_left;
                p_left = (_QWORD *)*p_left;
              }
              while ( p_left );
              v58 = 0;
            }
            else
            {
              left = (websocketpp::http::attribute_list *)begin_node[2].__left_;
              v58 = 0;
              if ( left->__tree_.__begin_node_ != begin_node )
              {
                v62 = (__int64)&begin_node[2];
                do
                {
                  left = *(websocketpp::http::attribute_list **)(*(_QWORD *)v62 + 16LL);
                  v12 = left->__tree_.__begin_node_ == *(std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__iter_pointer *)v62;
                  v62 = *(_QWORD *)v62 + 16LL;
                }
                while ( !v12 );
              }
            }
            begin_node = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__iter_pointer)left;
          }
          while ( left != (websocketpp::http::attribute_list *)&attributes.__tree_.__pair1_ );
        }
        v63 = *((_QWORD *)parameters + 1);
        if ( v63 >= *((_QWORD *)parameters + 2) )
        {
          std::vector<std::pair<std::string,std::map<std::string,std::string>>>::__push_back_slow_path<std::pair<std::string,std::map<std::string,std::string>>>(
            parameters,
            (std::pair<std::string,std::map<std::string,std::string> > *)&v73);
        }
        else
        {
          *(_QWORD *)(v63 + 16) = ptr;
          *(_OWORD *)v63 = v73;
          v73 = v58;
          ptr = 0;
          *(_QWORD *)(v63 + 24) = v75.__begin_node_;
          v64 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)(v63 + 32);
          v65 = v75.__pair1_.__value_.__left_;
          *(_QWORD *)(v63 + 32) = v75.__pair1_.__value_.__left_;
          value = v75.__pair3_.__value_;
          *(_QWORD *)(v63 + 40) = v75.__pair3_.__value_;
          if ( value )
          {
            v65->__parent_ = v64;
            v75.__begin_node_ = &v75.__pair1_.__value_;
            *(_OWORD *)&v75.__pair1_.__value_.__left_ = v58;
          }
          else
          {
            *(_QWORD *)(v63 + 24) = v64;
          }
          *((_QWORD *)parameters + 1) += 48LL;
        }
        std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
          &v75,
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v75.__pair1_.__value_.__left_);
        if ( (v73 & 1) != 0 )
          operator delete(ptr);
        goto LABEL_131;
      }
      while ( 1 )
      {
        v47 = *v45;
        if ( *v45 != 32 && v47 != 9 )
          break;
        if ( end.__i == ++v45 )
          goto LABEL_84;
      }
      if ( end.__i == v45 )
        break;
      v12 = v44 == v45;
      v44 = v45;
    }
    while ( !v12 );
    if ( end.__i == v45 )
    {
      i = v45;
      goto LABEL_85;
    }
    if ( v47 == 59 )
    {
      i = v45 + 1;
      v48.__i = websocketpp::http::parser::extract_attributes<std::__wrap_iter<char const*>>(
                  (std::__wrap_iter<const char *>)(v45 + 1),
                  end,
                  &attributes).__i;
      if ( v48.__i - 1 == v45 )
      {
        v9 = 1;
        goto LABEL_102;
      }
      v45 = v48.__i;
    }
    std::string::basic_string(&v73, &v81);
    v49 = 0;
    *(_OWORD *)&v75.__pair1_.__value_.__left_ = 0;
    v75.__begin_node_ = &v75.__pair1_.__value_;
    v50 = attributes.__tree_.__begin_node_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)attributes.__tree_.__begin_node_ != &attributes.__tree_.__pair1_ )
    {
      do
      {
        std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::string> const&>(
          &v75,
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator)&v75.__pair1_,
          (const std::string *)&v50[4],
          (const std::pair<const std::string,std::string > *)&v50[4]);
        v51 = &v50[1].__left_->__left_;
        if ( v51 )
        {
          do
          {
            v52 = (websocketpp::http::attribute_list *)v51;
            v51 = (_QWORD *)*v51;
          }
          while ( v51 );
          v49 = 0;
        }
        else
        {
          v52 = (websocketpp::http::attribute_list *)v50[2].__left_;
          v49 = 0;
          if ( v52->__tree_.__begin_node_ != v50 )
          {
            v53 = (__int64)&v50[2];
            do
            {
              v52 = *(websocketpp::http::attribute_list **)(*(_QWORD *)v53 + 16LL);
              v12 = v52->__tree_.__begin_node_ == *(std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__iter_pointer *)v53;
              v53 = *(_QWORD *)v53 + 16LL;
            }
            while ( !v12 );
          }
        }
        v50 = (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__iter_pointer)v52;
      }
      while ( v52 != (websocketpp::http::attribute_list *)&attributes.__tree_.__pair1_ );
    }
    v54 = *((_QWORD *)parameters + 1);
    if ( v54 >= *((_QWORD *)parameters + 2) )
    {
      std::vector<std::pair<std::string,std::map<std::string,std::string>>>::__push_back_slow_path<std::pair<std::string,std::map<std::string,std::string>>>(
        parameters,
        (std::pair<std::string,std::map<std::string,std::string> > *)&v73);
    }
    else
    {
      *(_QWORD *)(v54 + 16) = ptr;
      *(_OWORD *)v54 = v73;
      v73 = v49;
      ptr = 0;
      *(_QWORD *)(v54 + 24) = v75.__begin_node_;
      v55 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)(v54 + 32);
      v56 = v75.__pair1_.__value_.__left_;
      *(_QWORD *)(v54 + 32) = v75.__pair1_.__value_.__left_;
      v57 = v75.__pair3_.__value_;
      *(_QWORD *)(v54 + 40) = v75.__pair3_.__value_;
      if ( v57 )
      {
        v56->__parent_ = v55;
        v75.__begin_node_ = &v75.__pair1_.__value_;
        *(_OWORD *)&v75.__pair1_.__value_.__left_ = v49;
      }
      else
      {
        *(_QWORD *)(v54 + 24) = v55;
      }
      *((_QWORD *)parameters + 1) += 48LL;
    }
    std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
      &v75,
      (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v75.__pair1_.__value_.__left_);
    if ( (v73 & 1) != 0 )
      operator delete(ptr);
    i = v45;
    while ( 1 )
    {
      if ( end.__i - v45 >= 3 )
      {
        i = v45;
        if ( *v45 == 13 )
        {
          i = v45;
          if ( v45[1] == 10 )
          {
            v68 = v45[2];
            if ( v68 == 32 || (i = v45, v68 == 9) )
              i = v45 + 3;
          }
        }
      }
      if ( i == end.__i )
        break;
      while ( 1 )
      {
        v69 = *i;
        if ( *i != 32 && v69 != 9 )
          break;
        if ( end.__i == ++i )
          goto LABEL_130;
      }
      if ( end.__i != i )
      {
        v12 = v45 == i;
        v45 = i;
        if ( !v12 )
          continue;
      }
      if ( end.__i == i || v69 != 44 )
        goto LABEL_131;
      v12 = v84 == i++;
      v9 = v12;
      v67 = v76;
      if ( v12 )
        v67 = v80;
      goto LABEL_103;
    }
LABEL_130:
    i = end.__i;
LABEL_131:
    std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
      &attributes.__tree_,
      (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)attributes.__tree_.__pair1_.__value_.__left_);
    if ( (v81 & 1) != 0 )
      operator delete(v82);
    v6 = 0;
  }
  while ( !v9 );
  if ( v9 != 3 )
    i = v76;
LABEL_136:
  if ( (v77 & 1) != 0 )
    operator delete(v78[0]);
  return (std::__wrap_iter<const char *>)i;
}


// Address: 0x2648bd0 | Name: _ZN11websocketpp4http6parser18extract_attributesINSt3__111__wrap_iterIPKcEEEET_S8_S8_RNS3_3mapINS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESF_NS3_4lessISF_EENSD_INS3_4pairIKSF_SF_EEEEEE
std::__wrap_iter<const char *> __fastcall websocketpp::http::parser::extract_attributes<std::__wrap_iter<char const*>>(
        std::__wrap_iter<const char *> begin,
        std::__wrap_iter<const char *> end,
        websocketpp::http::attribute_list *attributes)
{
  std::__wrap_iter<const char *>::iterator_type i; // r13
  unsigned __int64 v4; // rax
  std::__wrap_iter<const char *>::iterator_type v7; // r15
  std::__wrap_iter<const char *>::iterator_type v8; // r12
  _BYTE *v9; // rax
  char v10; // cl
  char v11; // bp
  char v12; // cl
  bool v13; // zf
  const char *v14; // rbp
  char v15; // al
  __int64 v16; // rax
  std::__wrap_iter<const char *>::iterator_type v17; // rdx
  __int64 v18; // rax
  std::__wrap_iter<const char *>::iterator_type v19; // r14
  const std::string *v20; // r15
  _BYTE *v21; // rax
  unsigned __int64 v22; // r9
  _BYTE *v23; // rsi
  signed __int64 v24; // r14
  __int64 v25; // rdx
  unsigned __int8 value; // bp
  void *v27; // r14
  int v28; // edx
  size_t v29; // r8
  const void *v30; // r9
  void *v31; // rcx
  unsigned __int64 v32; // rax
  int v33; // r8d
  int v34; // r9d
  _BYTE *v35; // rsi
  char v36; // al
  int v37; // ecx
  websocketpp::http::attribute_list *v38; // r15
  const char *v39; // r12
  const char *v40; // r13
  char v41; // al
  const char *v42; // r14
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v43; // rax
  unsigned __int64 v44; // r8
  __int64 v45; // rsi
  __int64 v46; // rdi
  __int64 v47; // rdx
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int128 v51; // xmm1
  __int64 v52; // rdx
  __int64 v53; // rdi
  __int64 v54; // rsi
  __int64 v55; // rcx
  __int128 v56; // xmm1
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v57; // rax
  void *v58; // rcx
  size_t v59; // r8
  const void *v60; // r9
  std::__wrap_iter<const char *>::iterator_type v61; // r12
  _BYTE *v62; // rax
  unsigned __int64 v63; // r8
  _BYTE *v64; // rdx
  const char *v65; // r9
  unsigned __int64 v66; // r9
  __int64 v67; // rsi
  __int64 v68; // rdi
  __int64 v69; // rdx
  __int128 v70; // xmm1
  __int128 v71; // xmm1
  __int128 v72; // xmm1
  __int128 v73; // xmm1
  const char *v74; // r14
  __int64 v75; // rdx
  __int64 v76; // rsi
  __int64 v77; // rdi
  __int128 v78; // xmm1
  const char *v79; // r12
  const char *v80; // rsi
  unsigned __int8 v81; // r14
  void *v82; // r12
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v83; // rax
  void *v84; // rcx
  size_t v85; // r8
  const void *v86; // r9
  struct _Unwind_Exception *v88; // rax
  struct _Unwind_Exception *v89; // rbx
  __int128 v90; // [rsp+0h] [rbp-E8h] BYREF
  void *v91[2]; // [rsp+10h] [rbp-D8h]
  const char *v92; // [rsp+20h] [rbp-C8h]
  const char *v93; // [rsp+28h] [rbp-C0h]
  std::tuple<const std::string &> v94[2]; // [rsp+30h] [rbp-B8h] BYREF
  void *v95; // [rsp+40h] [rbp-A8h]
  const char *v96; // [rsp+48h] [rbp-A0h]
  unsigned __int64 v97; // [rsp+58h] [rbp-90h]
  int v98; // [rsp+64h] [rbp-84h]
  std::__wrap_iter<const char *>::iterator_type v99; // [rsp+68h] [rbp-80h]
  __int128 v100; // [rsp+70h] [rbp-78h] BYREF
  void *ptr; // [rsp+80h] [rbp-68h]
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *p_tree; // [rsp+90h] [rbp-58h]
  size_t v103; // [rsp+98h] [rbp-50h]
  _BYTE __args[15]; // [rsp+A0h] [rbp-48h] BYREF
  unsigned __int64 v105; // [rsp+B0h] [rbp-38h]

  i = begin.__i;
  v4 = __readfsqword(0x28u);
  v105 = v4;
  if ( begin.__i == end.__i )
    return (std::__wrap_iter<const char *>)i;
  *(_OWORD *)v91 = 0;
  v90 = 0;
  v7 = end.__i - 1;
  LOBYTE(v4) = 1;
  v98 = v4;
  v8 = begin.__i;
  while ( 2 )
  {
    v100 = 0;
    ptr = 0;
    v9 = v8;
    do
    {
      if ( end.__i - (std::__wrap_iter<const char *>::iterator_type)v9 >= 3 )
      {
        v8 = v9;
        if ( *v9 == 13 )
        {
          v8 = v9;
          if ( v9[1] == 10 )
          {
            v10 = v9[2];
            if ( v10 == 32 || (v8 = v9, v10 == 9) )
              v8 = v9 + 3;
          }
        }
      }
      v11 = 3;
      if ( v8 == end.__i )
      {
        v8 = end.__i;
        if ( (v100 & 1) != 0 )
          goto LABEL_22;
        goto LABEL_23;
      }
      while ( 1 )
      {
        v12 = *v8;
        if ( *v8 != 32 && v12 != 9 )
          break;
        if ( end.__i == ++v8 )
        {
          v8 = end.__i;
          goto LABEL_21;
        }
      }
      if ( end.__i == v8 )
        break;
      v13 = v9 == v8;
      v9 = v8;
    }
    while ( !v13 );
    if ( end.__i == v8 )
    {
LABEL_21:
      if ( (v100 & 1) != 0 )
        goto LABEL_22;
      goto LABEL_23;
    }
    if ( (v98 & 1) != 0 )
    {
      v98 = 0;
    }
    else
    {
      if ( v12 != 59 )
        goto LABEL_21;
      ++v8;
    }
    v14 = v8;
    p_tree = &attributes->__tree_;
    v92 = v7;
    do
    {
      if ( end.__i - v8 >= 3 )
      {
        v14 = v8;
        if ( *v8 == 13 )
        {
          v14 = v8;
          if ( v8[1] == 10 )
          {
            v15 = v8[2];
            if ( v15 == 32 || (v14 = v8, v15 == 9) )
              v14 = v8 + 3;
          }
        }
      }
      if ( v14 == end.__i )
      {
LABEL_49:
        v17 = end.__i;
        v8 = end.__i;
LABEL_50:
        v14 = end.__i;
        goto LABEL_51;
      }
      while ( 1 )
      {
        v16 = *(unsigned __int8 *)v14;
        if ( v16 != 32 && (_BYTE)v16 != 9 )
          break;
        if ( end.__i == ++v14 )
          goto LABEL_49;
      }
      if ( end.__i == v14 )
        break;
      v13 = v8 == v14;
      v8 = v14;
    }
    while ( !v13 );
    if ( end.__i == v14 )
    {
      v17 = end.__i;
      v8 = v14;
      goto LABEL_50;
    }
    v17 = v14;
    if ( !byte_5D8040[v16] )
    {
LABEL_48:
      v8 = v14;
      v19 = v17;
      goto LABEL_52;
    }
    while ( v92 != v17 )
    {
      v18 = *(unsigned __int8 *)++v17;
      if ( !byte_5D8040[v18] )
        goto LABEL_48;
    }
    v17 = end.__i;
    v8 = v14;
LABEL_51:
    v19 = end.__i;
LABEL_52:
    *(_OWORD *)&v94[0].__base_.__value_ = 0;
    v95 = 0;
    v20 = (const std::string *)(v17 - v8);
    if ( (unsigned __int64)(v17 - v8) >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_172;
    v97 = (unsigned __int64)v17;
    if ( (unsigned __int64)v20 > 0x16 )
    {
      v93 = i;
      v21 = operator new(((unsigned __int64)v20 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v95 = v21;
      v94[0].__base_.__value_ = (const std::string *)(((unsigned __int64)v20 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1);
      v94[1].__base_.__value_ = v20;
      i = v93;
    }
    else
    {
      LOBYTE(v94[0].__base_.__value_) = 2 * (_BYTE)v20;
      v21 = (char *)&v94[0].__base_.__value_ + 1;
    }
    v22 = v19 - v14;
    if ( v19 != v14 )
    {
      if ( v22 < 0x20 || v21 < v19 && v14 < &v19[v21 - v14] )
      {
        v23 = v21;
LABEL_61:
        v24 = v19 - v14;
        v25 = 0;
        do
        {
          v23[v25] = v14[v25];
          ++v25;
        }
        while ( v24 != v25 );
        goto LABEL_63;
      }
      v44 = v22 & 0xFFFFFFFFFFFFFFE0LL;
      v45 = ((unsigned __int8)(((v22 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
      if ( (v22 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
      {
        v47 = v45 - ((((v22 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
        v46 = 0;
        do
        {
          v48 = *(_OWORD *)&v14[v46 + 16];
          *(_OWORD *)&v21[v46] = *(_OWORD *)&v14[v46];
          *(_OWORD *)&v21[v46 + 16] = v48;
          v49 = *(_OWORD *)&v14[v46 + 48];
          *(_OWORD *)&v21[v46 + 32] = *(_OWORD *)&v14[v46 + 32];
          *(_OWORD *)&v21[v46 + 48] = v49;
          v50 = *(_OWORD *)&v14[v46 + 80];
          *(_OWORD *)&v21[v46 + 64] = *(_OWORD *)&v14[v46 + 64];
          *(_OWORD *)&v21[v46 + 80] = v50;
          v51 = *(_OWORD *)&v14[v46 + 112];
          *(_OWORD *)&v21[v46 + 96] = *(_OWORD *)&v14[v46 + 96];
          *(_OWORD *)&v21[v46 + 112] = v51;
          v46 += 128;
          v47 += 4;
        }
        while ( v47 );
        if ( (((unsigned __int8)(((v22 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
          goto LABEL_116;
      }
      else
      {
        v46 = 0;
        if ( (((unsigned __int8)(((v22 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          goto LABEL_118;
LABEL_116:
        v52 = (__int64)&v14[v46 + 16];
        v53 = (__int64)&v21[v46 + 16];
        v54 = 32 * v45;
        v55 = 0;
        do
        {
          v56 = *(_OWORD *)(v52 + v55);
          *(_OWORD *)(v53 + v55 - 16) = *(_OWORD *)(v52 + v55 - 16);
          *(_OWORD *)(v53 + v55) = v56;
          v55 += 32;
        }
        while ( v54 != v55 );
      }
LABEL_118:
      if ( v44 != v22 )
      {
        v23 = &v21[v44];
        v14 += v44;
        goto LABEL_61;
      }
LABEL_63:
      v21 = &v21[(_QWORD)v20];
    }
    *v21 = 0;
    value = (unsigned __int8)v94[0].__base_.__value_;
    *(std::tuple<const std::string &> *)__args = *(std::tuple<const std::string &> *)((char *)&v94[0].__base_.__value_
                                                                                    + 1);
    *(std::tuple<const std::string &> *)&__args[7] = v94[1];
    v27 = v95;
    if ( (v90 & 1) != 0 )
    {
      *(_BYTE *)v91[0] = 0;
      *((_QWORD *)&v90 + 1) = 0;
    }
    else
    {
      LOWORD(v90) = 0;
    }
    std::string::reserve(&v90, 0);
    LOBYTE(v90) = value;
    v31 = *(void **)&__args[7];
    *((_QWORD *)&v90 + 1) = *(_QWORD *)&__args[7];
    *(_QWORD *)((char *)&v90 + 1) = *(_QWORD *)__args;
    v91[0] = v27;
    v91[1] = (void *)v97;
    if ( (value & 1) != 0 )
      v32 = *((_QWORD *)&v90 + 1);
    else
      v32 = (unsigned __int64)value >> 1;
    attributes = (websocketpp::http::attribute_list *)p_tree;
    v7 = v92;
    if ( !v32 && !(unsigned int)std::string::compare(&v90, 0, -1, &uri_string, 0) )
    {
      v11 = 1;
      if ( (v100 & 1) != 0 )
        goto LABEL_22;
      goto LABEL_23;
    }
    std::string::operator=((soap *)&v100, (int)&v90, v28, v31, v29, v30);
    v35 = v91[1];
    v8 = (std::__wrap_iter<const char *>::iterator_type)v91[1];
    while ( 2 )
    {
      if ( end.__i - (std::__wrap_iter<const char *>::iterator_type)v35 >= 3 )
      {
        v8 = v35;
        if ( *v35 == 13 )
        {
          v8 = v35;
          if ( v35[1] == 10 )
          {
            v36 = v35[2];
            if ( v36 == 32 || (v8 = v35, v36 == 9) )
              v8 = v35 + 3;
          }
        }
      }
      if ( v8 == end.__i )
      {
LABEL_106:
        v8 = end.__i;
LABEL_107:
        v94[0].__base_.__value_ = (const std::string *)&v100;
        v43 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                &attributes->__tree_,
                (const std::string *)&v100,
                &stru_5D7E80,
                v94,
                (std::tuple<> *)__args).first.__ptr_;
        v11 = 2;
        std::string::assign(&v43[7], &uri_string);
        goto LABEL_21;
      }
      while ( 1 )
      {
        v37 = *(unsigned __int8 *)v8;
        if ( (_BYTE)v37 != 32 && (_BYTE)v37 != 9 )
          break;
        if ( end.__i == ++v8 )
          goto LABEL_106;
      }
      if ( end.__i != v8 )
      {
        v13 = v35 == v8;
        v35 = v8;
        if ( !v13 )
          continue;
      }
      break;
    }
    if ( end.__i == v8 || (_BYTE)v37 != 61 )
      goto LABEL_107;
    v38 = attributes;
    v93 = i;
    v39 = v8 + 1;
    v40 = v39;
    do
    {
      if ( end.__i - v39 >= 3 )
      {
        v40 = v39;
        if ( *v39 == 13 )
        {
          v40 = v39;
          if ( v39[1] == 10 )
          {
            v41 = v39[2];
            if ( v41 == 32 || (v40 = v39, v41 == 9) )
              v40 = v39 + 3;
          }
        }
      }
      v11 = 1;
      if ( v40 == end.__i )
      {
LABEL_120:
        v8 = end.__i;
        goto LABEL_121;
      }
      v42 = v40 + 16;
      while ( *v40 == 32 || *v40 == 9 )
      {
        ++v40;
        ++v42;
        if ( end.__i == v40 )
          goto LABEL_120;
      }
      if ( end.__i == v40 )
        break;
      v13 = v39 == v40;
      v39 = v40;
    }
    while ( !v13 );
    if ( end.__i == v40 )
    {
LABEL_165:
      v8 = v40;
LABEL_121:
      i = v93;
      attributes = v38;
      v7 = v92;
      if ( (v100 & 1) != 0 )
        goto LABEL_22;
      goto LABEL_23;
    }
    websocketpp::http::parser::extract_quoted_string<std::__wrap_iter<char const*>>(
      (unsigned int)v94,
      (_DWORD)v40,
      end.__i,
      v37,
      v33,
      v34,
      v90,
      *((void **)&v90 + 1));
    if ( (v90 & 1) != 0 )
    {
      *(_BYTE *)v91[0] = 0;
      *((_QWORD *)&v90 + 1) = 0;
    }
    else
    {
      LOWORD(v90) = 0;
    }
    std::string::reserve(&v90, 0);
    v91[0] = v95;
    v90 = *(_OWORD *)&v94[0].__base_.__value_;
    *(_OWORD *)&v94[0].__base_.__value_ = 0;
    v95 = 0;
    v91[1] = (void *)v96;
    if ( v96 == v40 )
    {
      v61 = v40;
      while ( byte_5D8040[*(unsigned __int8 *)v61] )
      {
        if ( end.__i == ++v61 )
        {
          v99 = end.__i;
          v61 = end.__i;
          goto LABEL_134;
        }
      }
      v99 = v61;
LABEL_134:
      *(_OWORD *)&v94[0].__base_.__value_ = 0;
      v95 = 0;
      v97 = v99 - v40;
      if ( (unsigned __int64)(v99 - v40) < 0xFFFFFFFFFFFFFFF0LL )
      {
        if ( v97 > 0x16 )
        {
          v103 = (v97 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v62 = operator new(v103);
          v95 = v62;
          v94[0].__base_.__value_ = (const std::string *)(v103 | 1);
          v94[1].__base_.__value_ = (const std::string *)v97;
        }
        else
        {
          LOBYTE(v94[0].__base_.__value_) = 2 * v97;
          v62 = (char *)&v94[0].__base_.__value_ + 1;
        }
        v63 = v61 - v40;
        if ( v61 == v40 )
          goto LABEL_155;
        v64 = v62;
        v65 = v40;
        if ( v63 < 0x20 )
          goto LABEL_152;
        if ( v62 < v61 )
        {
          v64 = v62;
          v65 = v40;
          if ( v40 < &v61[v62 - v40] )
            goto LABEL_152;
        }
        v66 = v63 & 0xFFFFFFFFFFFFFFE0LL;
        v67 = ((unsigned __int8)(((v63 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v63 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v69 = v67 - ((((v63 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v68 = 0;
          do
          {
            v70 = *(_OWORD *)&v40[v68 + 16];
            *(_OWORD *)&v62[v68] = *(_OWORD *)&v40[v68];
            *(_OWORD *)&v62[v68 + 16] = v70;
            v71 = *(_OWORD *)&v40[v68 + 48];
            *(_OWORD *)&v62[v68 + 32] = *(_OWORD *)&v40[v68 + 32];
            *(_OWORD *)&v62[v68 + 48] = v71;
            v72 = *(_OWORD *)&v40[v68 + 80];
            *(_OWORD *)&v62[v68 + 64] = *(_OWORD *)&v40[v68 + 64];
            *(_OWORD *)&v62[v68 + 80] = v72;
            v73 = *(_OWORD *)&v40[v68 + 112];
            *(_OWORD *)&v62[v68 + 96] = *(_OWORD *)&v40[v68 + 96];
            *(_OWORD *)&v62[v68 + 112] = v73;
            v68 += 128;
            v69 += 4;
          }
          while ( v69 );
          if ( (((unsigned __int8)(((v63 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_150;
        }
        else
        {
          v68 = 0;
          if ( (((unsigned __int8)(((v63 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_150:
            if ( v66 == v63 )
            {
LABEL_154:
              v62 += v97;
LABEL_155:
              *v62 = 0;
              v81 = (unsigned __int8)v94[0].__base_.__value_;
              *(std::tuple<const std::string &> *)__args = *(std::tuple<const std::string &> *)((char *)&v94[0].__base_.__value_
                                                                                              + 1);
              *(std::tuple<const std::string &> *)&__args[7] = v94[1];
              v82 = v95;
              if ( (v90 & 1) != 0 )
              {
                *(_BYTE *)v91[0] = 0;
                *((_QWORD *)&v90 + 1) = 0;
              }
              else
              {
                LOWORD(v90) = 0;
              }
              std::string::reserve(&v90, 0);
              LOBYTE(v90) = v81;
              *((_QWORD *)&v90 + 1) = *(_QWORD *)&__args[7];
              *(_QWORD *)((char *)&v90 + 1) = *(_QWORD *)__args;
              v91[0] = v82;
              v91[1] = (void *)v99;
              if ( (v81 & 1) != 0 )
              {
                if ( *((_QWORD *)&v90 + 1) )
                  goto LABEL_163;
              }
              else if ( (unsigned __int64)v81 >> 1 )
              {
                goto LABEL_163;
              }
              if ( (unsigned int)std::string::compare(&v90, 0, -1, &uri_string, 0) )
              {
LABEL_163:
                v94[0].__base_.__value_ = (const std::string *)&v100;
                attributes = v38;
                v83 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                        &v38->__tree_,
                        (const std::string *)&v100,
                        &stru_5D7E80,
                        v94,
                        (std::tuple<> *)__args);
                i = v93;
                v7 = v92;
                std::string::operator=((soap *)&v83.first.__ptr_[7], (int)&v90, *(int *)&v83.second, v84, v85, v86);
                v8 = (std::__wrap_iter<const char *>::iterator_type)v91[1];
                v11 = 0;
                if ( (v100 & 1) == 0 )
                  goto LABEL_23;
                goto LABEL_22;
              }
              goto LABEL_165;
            }
            v64 = &v62[v66];
            v65 = &v40[v66];
LABEL_152:
            v79 = (const char *)(v61 - v65);
            v80 = 0;
            do
            {
              v80[(_QWORD)v64] = v80[(_QWORD)v65];
              ++v80;
            }
            while ( v79 != v80 );
            goto LABEL_154;
          }
        }
        v74 = &v42[v68];
        v75 = (__int64)&v62[v68 + 16];
        v76 = 32 * v67;
        v77 = 0;
        do
        {
          v78 = *(_OWORD *)&v74[v77];
          *(_OWORD *)(v75 + v77 - 16) = *(_OWORD *)&v74[v77 - 16];
          *(_OWORD *)(v75 + v77) = v78;
          v77 += 32;
        }
        while ( v76 != v77 );
        goto LABEL_150;
      }
      std::__basic_string_common<true>::__throw_length_error(v94);
LABEL_172:
      std::__basic_string_common<true>::__throw_length_error(v94);
      v89 = v88;
      if ( (v100 & 1) != 0 )
      {
        operator delete(ptr);
        if ( (v90 & 1) == 0 )
LABEL_174:
          _Unwind_Resume(v89);
      }
      else if ( (v90 & 1) == 0 )
      {
        goto LABEL_174;
      }
      operator delete(v91[0]);
      _Unwind_Resume(v89);
    }
    v94[0].__base_.__value_ = (const std::string *)&v100;
    attributes = v38;
    v57 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            &v38->__tree_,
            (const std::string *)&v100,
            &stru_5D7E80,
            v94,
            (std::tuple<> *)__args);
    i = v93;
    v7 = v92;
    std::string::operator=((soap *)&v57.first.__ptr_[7], (int)&v90, *(int *)&v57.second, v58, v59, v60);
    v11 = 2;
    v8 = (std::__wrap_iter<const char *>::iterator_type)v91[1];
    if ( (v100 & 1) == 0 )
      goto LABEL_23;
LABEL_22:
    operator delete(ptr);
LABEL_23:
    if ( !v11 || v11 == 2 )
    {
      if ( v8 == end.__i )
      {
LABEL_167:
        i = v8;
        goto LABEL_168;
      }
      continue;
    }
    break;
  }
  if ( v11 == 3 )
    goto LABEL_167;
LABEL_168:
  if ( (v90 & 1) != 0 )
    operator delete(v91[0]);
  return (std::__wrap_iter<const char *>)i;
}


// Address: 0x26498e0 | Name: _ZN11websocketpp4http6parser21extract_quoted_stringINSt3__111__wrap_iterIPKcEEEENS3_4pairINS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEET_EESF_SF_
__int64 __fastcall websocketpp::http::parser::extract_quoted_string<std::__wrap_iter<char const*>>(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3)
{
  std::__wrap_iter<const char *> v5; // rsi
  _BYTE *v6; // rbx
  _BYTE *v7; // rbx
  _BYTE *v8; // rax
  __int128 v10; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v10 = 0;
  ptr = 0;
  if ( a3 == a2 || *a2 != 34 )
  {
    std::string::basic_string(a1, &v10);
    goto LABEL_19;
  }
  v5.__i = a2 + 1;
  if ( a2 + 1 == a3 )
    goto LABEL_18;
  v6 = a2 + 1;
  while ( *v6 != 34 )
  {
    if ( a3 == ++v6 )
      goto LABEL_18;
  }
  if ( a3 == v6 )
  {
LABEL_18:
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
LABEL_19:
    *(_QWORD *)(a1 + 24) = a2;
    if ( (v10 & 1) == 0 )
      return a1;
LABEL_20:
    operator delete(ptr);
    return a1;
  }
  while ( *(v6 - 1) == 92 )
  {
    std::string::__append_forward_unsafe<std::__wrap_iter<char const*>>(
      (std::string *)&v10,
      v5,
      (std::__wrap_iter<const char *>)(v6 - 1));
    std::string::append(&v10, 1, 34);
    v7 = v6 + 1;
    if ( v7 != a3 )
    {
      v8 = v7;
      while ( *v8 != 34 )
      {
        if ( a3 == ++v8 )
          goto LABEL_18;
      }
      v5.__i = v7;
      v6 = v8;
      if ( a3 != v8 )
        continue;
    }
    goto LABEL_18;
  }
  std::string::__append_forward_unsafe<std::__wrap_iter<char const*>>(
    (std::string *)&v10,
    v5,
    (std::__wrap_iter<const char *>)v6);
  std::string::basic_string(a1, &v10);
  *(_QWORD *)(a1 + 24) = v6 + 1;
  if ( (v10 & 1) != 0 )
    goto LABEL_20;
  return a1;
}


