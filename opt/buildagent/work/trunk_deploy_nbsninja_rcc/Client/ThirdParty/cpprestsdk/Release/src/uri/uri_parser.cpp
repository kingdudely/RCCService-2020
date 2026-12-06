// Address: 0x25df270 | Name: _ZN3web7details10uri_parser8validateERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
bool __fastcall web::details::uri_parser::validate(const utility::string_t *encoded_string)
{
  const utility::char_t *v1; // rdi
  int port; // [rsp+Ch] [rbp-8Ch] BYREF
  utility::char_t *fragment_end; // [rsp+10h] [rbp-88h] BYREF
  utility::char_t *fragment_begin; // [rsp+18h] [rbp-80h] BYREF
  utility::char_t *query_end; // [rsp+20h] [rbp-78h] BYREF
  utility::char_t *query_begin; // [rsp+28h] [rbp-70h] BYREF
  utility::char_t *path_end; // [rsp+30h] [rbp-68h] BYREF
  utility::char_t *path_begin; // [rsp+38h] [rbp-60h] BYREF
  utility::char_t *host_end; // [rsp+40h] [rbp-58h] BYREF
  utility::char_t *host_begin; // [rsp+48h] [rbp-50h] BYREF
  utility::char_t *uinfo_end; // [rsp+50h] [rbp-48h] BYREF
  utility::char_t *uinfo_begin; // [rsp+58h] [rbp-40h] BYREF
  utility::char_t *scheme_end; // [rsp+60h] [rbp-38h] BYREF
  utility::char_t *scheme_begin; // [rsp+68h] [rbp-30h] BYREF

  scheme_begin = 0;
  scheme_end = 0;
  uinfo_begin = 0;
  uinfo_end = 0;
  host_begin = 0;
  host_end = 0;
  port = 0;
  path_begin = 0;
  path_end = 0;
  query_begin = 0;
  query_end = 0;
  fragment_begin = 0;
  fragment_end = 0;
  if ( (*(_BYTE *)encoded_string & 1) != 0 )
    v1 = (const utility::char_t *)*((_QWORD *)encoded_string + 2);
  else
    v1 = (char *)encoded_string + 1;
  return web::details::uri_parser::inner_parse(
           v1,
           (const utility::char_t **)&scheme_begin,
           (const utility::char_t **)&scheme_end,
           (const utility::char_t **)&uinfo_begin,
           (const utility::char_t **)&uinfo_end,
           (const utility::char_t **)&host_begin,
           (const utility::char_t **)&host_end,
           &port,
           (const utility::char_t **)&path_begin,
           (const utility::char_t **)&path_end,
           (const utility::char_t **)&query_begin,
           (const utility::char_t **)&query_end,
           (const utility::char_t **)&fragment_begin,
           (const utility::char_t **)&fragment_end);
}


// Address: 0x25df370 | Name: _ZN3web7details10uri_parser11inner_parseEPKcPS3_S4_S4_S4_S4_S4_PiS4_S4_S4_S4_S4_S4_
__int64 __fastcall web::details::uri_parser::inner_parse(
        const utility::char_t *encoded,
        const utility::char_t **scheme_begin,
        const utility::char_t **scheme_end,
        const utility::char_t **uinfo_begin,
        const utility::char_t **uinfo_end,
        const utility::char_t **host_begin,
        const utility::char_t **host_end,
        int *port,
        const utility::char_t **path_begin,
        const utility::char_t **path_end,
        const utility::char_t **query_begin,
        const utility::char_t **query_end,
        const utility::char_t **fragment_begin,
        const utility::char_t **fragment_end)
{
  const utility::char_t **v16; // r14
  const utility::char_t **v17; // r15
  unsigned __int64 v18; // rdi
  const utility::char_t *i; // rax
  utility::char_t v20; // cl
  __int64 v21; // r14
  const utility::char_t *v22; // rax
  utility::char_t v23; // cl
  __int64 v24; // rsi
  unsigned __int64 v25; // rdx
  utility::char_t v26; // al
  __int64 v27; // r13
  unsigned __int64 v28; // rbp
  unsigned __int64 v29; // rax
  const utility::char_t *v30; // r13
  unsigned __int64 v31; // rbp
  unsigned __int64 v32; // rax
  utility::char_t v33; // al
  int v34; // ebp
  bool is_path_character; // al
  const utility::char_t *v36; // rbp
  utility::char_t v37; // al
  utility::char_t v38; // bl
  bool v39; // al
  const utility::char_t *v41; // r11
  const utility::char_t *v42; // rbp
  __int64 v43; // r15
  __int64 v44; // r14
  __int64 v45; // r12
  __int64 v46; // rax
  int v47; // ecx
  unsigned __int64 v48; // r10
  utility::char_t *v49; // rax
  const utility::char_t **v50; // rbp
  __int64 v51; // r9
  utility::char_t *v52; // rcx
  unsigned __int64 v53; // rcx
  char v54; // r8
  __int64 v55; // rsi
  const utility::char_t *v56; // rbp
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int64 v61; // rbp
  const utility::char_t *v62; // r12
  __int64 v63; // rsi
  __int128 v64; // xmm1
  __int64 v65; // rsi
  __int64 v66; // rdi
  const std::locale *v67; // rax
  const utility::char_t *v68; // rbx
  int j; // edi
  struct _Unwind_Exception *v70; // rax
  struct _Unwind_Exception *v71; // rbx
  const utility::char_t *v72; // [rsp+8h] [rbp-90h]
  __int128 v73; // [rsp+10h] [rbp-88h] BYREF
  void *ptr; // [rsp+20h] [rbp-78h]
  const utility::char_t **v75; // [rsp+30h] [rbp-68h]
  const utility::char_t *v76; // [rsp+38h] [rbp-60h]
  unsigned __int64 v77; // [rsp+40h] [rbp-58h]
  const utility::char_t *v78; // [rsp+48h] [rbp-50h]
  signed __int64 v79; // [rsp+50h] [rbp-48h]
  const utility::char_t **v80; // [rsp+58h] [rbp-40h]
  const utility::char_t **v81; // [rsp+60h] [rbp-38h]

  v16 = query_end;
  v17 = query_begin;
  v18 = (unsigned __int64)port;
  *scheme_begin = 0;
  *scheme_end = 0;
  v80 = uinfo_begin;
  *uinfo_begin = 0;
  v81 = uinfo_end;
  *uinfo_end = 0;
  v75 = host_begin;
  *host_begin = 0;
  *host_end = 0;
  *port = 0;
  *path_begin = 0;
  *path_end = 0;
  *query_begin = 0;
  *query_end = 0;
  *fragment_begin = 0;
  *fragment_end = 0;
  for ( i = encoded; ; ++i )
  {
    v20 = *i;
    if ( !*i || v20 == 47 )
      goto LABEL_17;
    if ( v20 == 58 )
      break;
  }
  v21 = *encoded;
  if ( ((*__ctype_b_loc())[v21] & 0x400) == 0 )
    goto LABEL_51;
  *scheme_begin = encoded;
  v22 = encoded + 1;
  v23 = encoded[1];
  if ( v23 != 58 )
  {
    v24 = 0x680000000000LL;
    v16 = query_end;
    v17 = query_begin;
    while ( 1 )
    {
      if ( (unsigned __int8)(v23 - 48) >= 0xAu && (unsigned __int8)((v23 & 0xDF) - 65) >= 0x1Au )
      {
        v25 = (unsigned int)v23;
        if ( (unsigned int)v25 > 0x2E || !_bittest64(&v24, v25) )
          goto LABEL_51;
      }
      v23 = *++v22;
      if ( v23 == 58 )
      {
        encoded = v22 - 1;
        goto LABEL_16;
      }
    }
  }
  v16 = query_end;
  v17 = query_begin;
LABEL_16:
  *scheme_end = v22;
  encoded += 2;
LABEL_17:
  v26 = *encoded;
  if ( *encoded != 47 )
  {
    v30 = encoded;
    goto LABEL_28;
  }
  if ( encoded[1] != 47 )
  {
    v30 = encoded;
    goto LABEL_27;
  }
  v76 = encoded + 2;
  v27 = 0;
  v28 = 0x8000800800000001LL;
  while ( 1 )
  {
    v29 = (unsigned __int8)encoded[v27 + 2];
    if ( v29 <= 0x3F )
    {
      if ( _bittest64((const __int64 *)&v28, v29) )
        break;
    }
    v18 = (unsigned int)(char)v29;
    if ( !web::details::uri_parser::is_authority_character(v18) )
      goto LABEL_51;
    ++v27;
  }
  v72 = &encoded[v27 + 2];
  if ( !v27 )
  {
    v30 = encoded + 2;
    goto LABEL_27;
  }
  v41 = &encoded[v27 + 114];
  v42 = &encoded[v27 + 3];
  v43 = -1;
  v44 = 0;
  v45 = 19;
  v46 = v27;
  do
  {
    v47 = encoded[v46 + 1];
    --v44;
    --v42;
    ++v43;
    --v45;
    if ( v46 == 1 )
      break;
    --v46;
  }
  while ( (unsigned int)(v47 - 48) < 0xA );
  *v75 = v76;
  if ( (_BYTE)v47 == 58 )
  {
    *host_end = &encoded[v27 + 2 + v44];
    v73 = 0;
    ptr = 0;
    v48 = v72 - v42;
    if ( (unsigned __int64)(v72 - v42) >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&v73);
      v71 = v70;
      if ( (v73 & 1) != 0 )
        operator delete(ptr);
      _Unwind_Resume(v71);
    }
    if ( v48 > 0x16 )
    {
      v18 = (v48 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v77 = v18;
      v79 = v72 - v42;
      v78 = &encoded[v27 + 114];
      v49 = (utility::char_t *)operator new(v18);
      v41 = v78;
      v48 = v72 - v42;
      ptr = v49;
      *(_QWORD *)&v73 = v18 | 1;
      *((_QWORD *)&v73 + 1) = v72 - v42;
      if ( v44 == -1 )
        goto LABEL_83;
    }
    else
    {
      LOBYTE(v73) = 2 * v48;
      v49 = (char *)&v73 + 1;
      if ( v44 == -1 )
      {
LABEL_83:
        *v49 = 0;
        v67 = (const std::locale *)std::locale::classic((std::locale *)v18);
        v16 = query_end;
        v50 = host_end;
        v30 = &encoded[v27 + 2];
        *port = utility::conversions::scan_string<int>((const utility::string_t *)&v73, v67);
        v17 = query_begin;
        if ( (v73 & 1) != 0 )
          operator delete(ptr);
        goto LABEL_85;
      }
    }
    v51 = ~v44;
    if ( (unsigned __int64)~v44 < 0x20 )
    {
      v52 = v49;
      goto LABEL_80;
    }
    if ( v49 < v72 )
    {
      v52 = v49;
      if ( v42 < &v49[-v44 - 1] )
        goto LABEL_80;
    }
    v53 = v51 & 0xFFFFFFFFFFFFFFE0LL;
    v18 = (v51 & 0xFFFFFFFFFFFFFFE0LL) - 32;
    v54 = (v18 >> 5) + 1;
    if ( v18 >= 0x60 )
    {
      v56 = &v41[v44 + 1];
      v18 = (((unsigned __int8)(v18 >> 5) + 1) & 3) - 1LL - (v18 >> 5);
      v55 = 0;
      do
      {
        v57 = *((_OWORD *)v56 - 6);
        *(_OWORD *)&v49[v55] = *((_OWORD *)v56 - 7);
        *(_OWORD *)&v49[v55 + 16] = v57;
        v58 = *((_OWORD *)v56 - 4);
        *(_OWORD *)&v49[v55 + 32] = *((_OWORD *)v56 - 5);
        *(_OWORD *)&v49[v55 + 48] = v58;
        v59 = *((_OWORD *)v56 - 2);
        *(_OWORD *)&v49[v55 + 64] = *((_OWORD *)v56 - 3);
        *(_OWORD *)&v49[v55 + 80] = v59;
        v60 = *(_OWORD *)v56;
        *(_OWORD *)&v49[v55 + 96] = *((_OWORD *)v56 - 1);
        *(_OWORD *)&v49[v55 + 112] = v60;
        v55 += 128;
        v56 += 128;
        v18 += 4LL;
      }
      while ( v18 );
      if ( (v54 & 3) == 0 )
        goto LABEL_78;
    }
    else
    {
      v55 = 0;
      if ( (v54 & 3) == 0 )
      {
LABEL_78:
        if ( v51 == v53 )
        {
LABEL_82:
          v49 += v48;
          goto LABEL_83;
        }
        v42 = &encoded[(v43 & 0xFFFFFFFFFFFFFFE0LL) + 3 + v44 + v27];
        v52 = &v49[v53];
LABEL_80:
        v65 = 0;
        do
        {
          v52[v65] = v42[v65];
          v66 = (__int64)&v42[++v65];
          v18 = -2LL - (_QWORD)encoded + v66;
        }
        while ( v18 != v27 );
        goto LABEL_82;
      }
    }
    v18 = (unsigned __int64)&v49[v55 + 16];
    v61 = -(__int64)((((unsigned __int8)((v51 & 0x60) - 32) >> 5) + 1) & 3);
    v62 = &encoded[v55 + v45];
    v63 = 0;
    do
    {
      v64 = *(_OWORD *)&v62[v63 + v27];
      *(_OWORD *)(v18 + v63 - 16) = *(_OWORD *)&v62[v63 - 16 + v27];
      *(_OWORD *)(v18 + v63) = v64;
      v63 += 32;
      ++v61;
    }
    while ( v61 );
    goto LABEL_78;
  }
  v50 = host_end;
  v30 = &encoded[v27 + 2];
  *host_end = v72;
  v16 = query_end;
  v17 = query_begin;
LABEL_85:
  v68 = *v75;
  for ( j = **v75; web::details::uri_parser::is_user_info_character(j) && v68 != *v50; j = *++v68 )
    ;
  if ( *v68 == 64 )
  {
    *v75 = v68 + 1;
    *v80 = v76;
    *v81 = v68;
  }
LABEL_27:
  v26 = *v30;
  encoded = v30;
  if ( *v30 != 47 )
  {
LABEL_28:
    if ( !web::details::uri_parser::is_path_character(v26) )
      goto LABEL_36;
  }
  *path_begin = v30;
  v31 = 0x8000000800000001LL;
  for ( encoded = v30; ; ++encoded )
  {
    v32 = *(unsigned __int8 *)encoded;
    if ( v32 <= 0x3F )
    {
      if ( _bittest64((const __int64 *)&v31, v32) )
        break;
    }
    if ( !web::details::uri_parser::is_path_character((char)v32) )
      goto LABEL_51;
  }
  *path_end = encoded;
LABEL_36:
  v33 = *encoded;
  if ( *encoded == 63 )
  {
    *v17 = ++encoded;
    while ( 1 )
    {
      v34 = *encoded;
      if ( !*encoded || (_BYTE)v34 == 35 )
        break;
      is_path_character = web::details::uri_parser::is_path_character(v34);
      if ( (_BYTE)v34 != 63 && !is_path_character )
        goto LABEL_51;
      ++encoded;
    }
    *v16 = encoded;
    v33 = *encoded;
  }
  LOBYTE(v16) = 1;
  if ( v33 == 35 )
  {
    v36 = encoded + 1;
    *fragment_begin = encoded + 1;
    v37 = encoded[1];
    if ( !v37 )
    {
LABEL_53:
      *fragment_end = v36;
      return (unsigned int)v16;
    }
    while ( 1 )
    {
      v38 = v37;
      v39 = web::details::uri_parser::is_path_character(v37);
      if ( v38 != 63 && !v39 )
        break;
      v37 = *++v36;
      if ( !v37 )
        goto LABEL_53;
    }
LABEL_51:
    LODWORD(v16) = 0;
  }
  return (unsigned int)v16;
}


// Address: 0x25df9e0 | Name: _ZN3web7details10uri_parser5parseERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERNS0_14uri_componentsE
bool __fastcall web::details::uri_parser::parse(
        const utility::string_t *encoded_string,
        web::details::uri_components *components)
{
  unsigned __int64 v3; // rdi
  utility::char_t *v4; // rbp
  utility::char_t *v5; // r12
  unsigned __int64 v6; // r15
  unsigned __int8 v7; // al
  unsigned __int64 v8; // rsi
  __int64 v9; // rcx
  unsigned __int64 v11; // rcx
  utility::char_t *v12; // rax
  utility::char_t *v13; // rdx
  signed __int64 v14; // r12
  __int64 v15; // rcx
  unsigned __int8 v16; // r15
  web::details::uri_components *v17; // rbx
  web::details::uri_components *v18; // r12
  unsigned int v19; // ebp
  std::locale *v20; // rax
  utility::char_t *v21; // rbx
  __int64 *v22; // r15
  utility::char_t *v23; // r13
  unsigned __int64 v24; // r12
  unsigned __int8 v25; // al
  unsigned __int64 v26; // rsi
  __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  utility::char_t *v29; // rbp
  utility::char_t *v30; // rdx
  signed __int64 v31; // r13
  __int64 v32; // rcx
  utility::char_t *v33; // rbp
  unsigned __int8 *v34; // rbx
  utility::char_t *v35; // r12
  unsigned __int64 v36; // r15
  unsigned __int8 v37; // al
  unsigned __int64 v38; // rsi
  __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  utility::char_t *v41; // r8
  utility::char_t *v42; // rdx
  signed __int64 v43; // r12
  __int64 v44; // rcx
  unsigned __int8 v45; // r15
  web::details::uri_components *v46; // rbx
  web::details::uri_components *v47; // r12
  unsigned int v48; // ebp
  std::locale *v49; // rax
  utility::char_t *v50; // rbx
  unsigned __int8 *v51; // r15
  utility::char_t *v52; // r13
  unsigned __int64 v53; // r12
  unsigned __int8 v54; // al
  unsigned __int64 v55; // rsi
  __int64 v56; // rcx
  unsigned __int64 v57; // rcx
  utility::char_t *v58; // rbp
  utility::char_t *v59; // rdx
  signed __int64 v60; // r13
  __int64 v61; // rcx
  utility::char_t *v62; // rbx
  unsigned __int8 *v63; // r15
  utility::char_t *v64; // r13
  unsigned __int64 v65; // r12
  unsigned __int8 v66; // al
  unsigned __int64 v67; // rsi
  __int64 v68; // rcx
  unsigned __int64 v69; // rcx
  utility::char_t *v70; // rbp
  utility::char_t *v71; // rdx
  signed __int64 v72; // r13
  __int64 v73; // rcx
  utility::char_t *v74; // rbx
  _WORD *v75; // r15
  utility::char_t *v76; // r13
  unsigned __int64 v77; // r12
  unsigned __int8 v78; // al
  unsigned __int64 v79; // rsi
  __int64 v80; // rcx
  unsigned __int64 v81; // rcx
  utility::char_t *v82; // rbp
  utility::char_t *v83; // rdx
  signed __int64 v84; // r13
  __int64 v85; // rcx
  unsigned __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rsi
  unsigned __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rsi
  unsigned __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rsi
  unsigned __int64 v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // rsi
  unsigned __int64 v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // rsi
  unsigned __int64 v101; // rcx
  __int64 v102; // rdx
  __int64 v103; // rsi
  __int128 v104; // xmm1
  __int128 v105; // xmm1
  __int128 v106; // xmm1
  __int128 v107; // xmm1
  __int64 v108; // rsi
  __int64 v109; // rdx
  __int128 v110; // xmm1
  __int128 v111; // xmm1
  __int128 v112; // xmm1
  __int128 v113; // xmm1
  __int128 v114; // xmm1
  __int64 v115; // rsi
  __int64 v116; // rdx
  __int128 v117; // xmm1
  __int128 v118; // xmm1
  __int128 v119; // xmm1
  __int128 v120; // xmm1
  __int128 v121; // xmm1
  __int64 v122; // rsi
  __int64 v123; // rdx
  __int128 v124; // xmm1
  __int64 v125; // rdi
  __int128 v126; // xmm1
  __int128 v127; // xmm1
  __int128 v128; // xmm1
  __int128 v129; // xmm1
  __int64 v130; // rsi
  __int64 v131; // rdx
  __int128 v132; // xmm1
  __int64 v133; // rdi
  __int128 v134; // xmm1
  __int128 v135; // xmm1
  __int128 v136; // xmm1
  __int128 v137; // xmm1
  __int64 v138; // rsi
  __int64 v139; // rdx
  __int128 v140; // xmm1
  __int64 v141; // rdi
  __int128 v142; // xmm1
  __int128 v143; // xmm1
  __int128 v144; // xmm1
  __int128 v145; // xmm1
  __int64 v146; // rsi
  __int64 v147; // rdx
  __int128 v148; // xmm1
  int port; // [rsp+4h] [rbp-94h] BYREF
  utility::char_t *v150; // [rsp+8h] [rbp-90h] BYREF
  utility::char_t *v151; // [rsp+10h] [rbp-88h] BYREF
  utility::char_t *v152; // [rsp+18h] [rbp-80h] BYREF
  utility::char_t *v153; // [rsp+20h] [rbp-78h] BYREF
  utility::char_t *v154; // [rsp+28h] [rbp-70h] BYREF
  utility::char_t *v155; // [rsp+30h] [rbp-68h] BYREF
  utility::char_t *v156; // [rsp+38h] [rbp-60h] BYREF
  utility::char_t *v157; // [rsp+40h] [rbp-58h] BYREF
  utility::char_t *v158; // [rsp+48h] [rbp-50h] BYREF
  utility::char_t *v159; // [rsp+50h] [rbp-48h] BYREF
  utility::char_t *v160; // [rsp+58h] [rbp-40h] BYREF
  utility::char_t *v161; // [rsp+60h] [rbp-38h] BYREF

  v161 = 0;
  v160 = 0;
  v159 = 0;
  v158 = 0;
  v157 = 0;
  v156 = 0;
  port = 0;
  v155 = 0;
  v154 = 0;
  v153 = 0;
  v152 = 0;
  v151 = 0;
  v150 = 0;
  if ( (*(_BYTE *)encoded_string & 1) != 0 )
    v3 = *((_QWORD *)encoded_string + 2);
  else
    v3 = (unsigned __int64)encoded_string + 1;
  if ( !(unsigned __int8)web::details::uri_parser::inner_parse(
                           (const utility::char_t *)v3,
                           (const utility::char_t **)&v161,
                           (const utility::char_t **)&v160,
                           (const utility::char_t **)&v157,
                           (const utility::char_t **)&v156,
                           (const utility::char_t **)&v159,
                           (const utility::char_t **)&v158,
                           &port,
                           (const utility::char_t **)&v155,
                           (const utility::char_t **)&v154,
                           (const utility::char_t **)&v153,
                           (const utility::char_t **)&v152,
                           (const utility::char_t **)&v151,
                           (const utility::char_t **)&v150) )
    return 0;
  v4 = v161;
  if ( v161 )
  {
    v5 = v160;
    v6 = v160 - v161;
    v7 = *(_BYTE *)components;
    if ( (*(_BYTE *)components & 1) != 0 )
    {
      v9 = *(_QWORD *)components;
      v8 = (*(_QWORD *)components & 0xFFFFFFFFFFFFFFFELL) - 1;
    }
    else
    {
      v8 = 22;
      LOBYTE(v9) = v7;
    }
    if ( v6 > v8 )
    {
      if ( (v7 & 1) != 0 )
        v11 = *((_QWORD *)components + 1);
      else
        v11 = (unsigned __int64)v7 >> 1;
      v3 = (unsigned __int64)components;
      std::string::__grow_by(components, v8, v6 - v8, v11, 0, v11, 0);
      LOBYTE(v9) = *(_BYTE *)components;
    }
    if ( (v9 & 1) != 0 )
    {
      v12 = (utility::char_t *)*((_QWORD *)components + 2);
      if ( v4 == v5 )
      {
LABEL_28:
        *v12 = 0;
        if ( (*(_BYTE *)components & 1) != 0 )
        {
          *((_QWORD *)components + 1) = v6;
        }
        else
        {
          v16 = 2 * v6;
          *(_BYTE *)components = v16;
          if ( (v16 & 1) == 0 )
          {
            v17 = (web::details::uri_components *)((char *)components + 1);
            v18 = (web::details::uri_components *)((char *)components + (v16 >> 1) + 1);
            if ( (web::details::uri_components *)((char *)components + 1) == v18 )
              goto LABEL_35;
            do
            {
LABEL_34:
              v19 = *(char *)v17;
              v20 = (std::locale *)std::locale::classic((std::locale *)v3);
              v3 = std::locale::use_facet(v20, &std::ctype<char>::id);
              *(_BYTE *)v17 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, v19);
              v17 = (web::details::uri_components *)((char *)v17 + 1);
            }
            while ( v18 != v17 );
            goto LABEL_35;
          }
        }
        v17 = (web::details::uri_components *)*((_QWORD *)components + 2);
        v18 = (web::details::uri_components *)((char *)v17 + *((_QWORD *)components + 1));
        if ( v17 == v18 )
          goto LABEL_35;
        goto LABEL_34;
      }
    }
    else
    {
      v12 = (char *)components + 1;
      if ( v4 == v5 )
        goto LABEL_28;
    }
    if ( v6 < 0x20 || v12 < v5 && v4 < &v12[v6] )
    {
      v13 = v12;
      goto LABEL_24;
    }
    v86 = v6 & 0xFFFFFFFFFFFFFFE0LL;
    v3 = (v6 & 0xFFFFFFFFFFFFFFE0LL) - 32;
    v87 = ((unsigned __int8)(v3 >> 5) + 1) & 3;
    if ( v3 >= 0x60 )
    {
      v3 = v87 - ((((v6 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v88 = 0;
      do
      {
        v104 = *(_OWORD *)&v4[v88 + 16];
        *(_OWORD *)&v12[v88] = *(_OWORD *)&v4[v88];
        *(_OWORD *)&v12[v88 + 16] = v104;
        v105 = *(_OWORD *)&v4[v88 + 48];
        *(_OWORD *)&v12[v88 + 32] = *(_OWORD *)&v4[v88 + 32];
        *(_OWORD *)&v12[v88 + 48] = v105;
        v106 = *(_OWORD *)&v4[v88 + 80];
        *(_OWORD *)&v12[v88 + 64] = *(_OWORD *)&v4[v88 + 64];
        *(_OWORD *)&v12[v88 + 80] = v106;
        v107 = *(_OWORD *)&v4[v88 + 112];
        *(_OWORD *)&v12[v88 + 96] = *(_OWORD *)&v4[v88 + 96];
        *(_OWORD *)&v12[v88 + 112] = v107;
        v88 += 128;
        v3 += 4LL;
      }
      while ( v3 );
      if ( (((unsigned __int8)(((v6 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_183;
    }
    else
    {
      v88 = 0;
      if ( (((unsigned __int8)(((v6 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_183:
        if ( v6 == v86 )
        {
LABEL_26:
          v12 += v6;
          goto LABEL_28;
        }
        v13 = &v12[v86];
        v4 += v86;
LABEL_24:
        v14 = v5 - v4;
        v15 = 0;
        do
        {
          v13[v15] = v4[v15];
          ++v15;
        }
        while ( v14 != v15 );
        goto LABEL_26;
      }
    }
    v108 = v88 + 16;
    v109 = -v87;
    do
    {
      v110 = *(_OWORD *)&v4[v108];
      *(_OWORD *)&v12[v108 - 16] = *(_OWORD *)&v4[v108 - 16];
      *(_OWORD *)&v12[v108] = v110;
      v108 += 32;
      ++v109;
    }
    while ( v109 );
    goto LABEL_183;
  }
  if ( (*(_BYTE *)components & 1) != 0 )
  {
    **((_BYTE **)components + 2) = 0;
    *((_QWORD *)components + 1) = 0;
  }
  else
  {
    *(_WORD *)components = 0;
  }
LABEL_35:
  v21 = v157;
  if ( !v157 )
    goto LABEL_57;
  v22 = (__int64 *)((char *)components + 48);
  v23 = v156;
  v24 = v156 - v157;
  v25 = *((_BYTE *)components + 48);
  if ( (v25 & 1) != 0 )
  {
    v27 = *v22;
    v26 = (*v22 & 0xFFFFFFFFFFFFFFFELL) - 1;
  }
  else
  {
    v26 = 22;
    LOBYTE(v27) = *((_BYTE *)components + 48);
  }
  if ( v24 > v26 )
  {
    if ( (v25 & 1) != 0 )
      v28 = *((_QWORD *)components + 7);
    else
      v28 = (unsigned __int64)v25 >> 1;
    v3 = (unsigned __int64)components + 48;
    std::string::__grow_by((char *)components + 48, v26, v24 - v26, v28, 0, v28, 0);
    LOBYTE(v27) = *(_BYTE *)v22;
  }
  if ( (v27 & 1) == 0 )
  {
    v29 = (char *)components + 49;
    if ( v21 == v23 )
      goto LABEL_54;
LABEL_46:
    if ( v24 < 0x20 || v29 < v23 && v21 < &v29[v24] )
    {
      v30 = v29;
      goto LABEL_50;
    }
    v89 = v24 & 0xFFFFFFFFFFFFFFE0LL;
    v3 = (v24 & 0xFFFFFFFFFFFFFFE0LL) - 32;
    v90 = ((unsigned __int8)(v3 >> 5) + 1) & 3;
    if ( v3 >= 0x60 )
    {
      v3 = v90 - ((((v24 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v91 = 0;
      do
      {
        v111 = *(_OWORD *)&v21[v91 + 16];
        *(_OWORD *)&v29[v91] = *(_OWORD *)&v21[v91];
        *(_OWORD *)&v29[v91 + 16] = v111;
        v112 = *(_OWORD *)&v21[v91 + 48];
        *(_OWORD *)&v29[v91 + 32] = *(_OWORD *)&v21[v91 + 32];
        *(_OWORD *)&v29[v91 + 48] = v112;
        v113 = *(_OWORD *)&v21[v91 + 80];
        *(_OWORD *)&v29[v91 + 64] = *(_OWORD *)&v21[v91 + 64];
        *(_OWORD *)&v29[v91 + 80] = v113;
        v114 = *(_OWORD *)&v21[v91 + 112];
        *(_OWORD *)&v29[v91 + 96] = *(_OWORD *)&v21[v91 + 96];
        *(_OWORD *)&v29[v91 + 112] = v114;
        v91 += 128;
        v3 += 4LL;
      }
      while ( v3 );
      if ( (((unsigned __int8)(((v24 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_190;
    }
    else
    {
      v91 = 0;
      if ( (((unsigned __int8)(((v24 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_190:
        if ( v24 == v89 )
        {
LABEL_52:
          v29 += v24;
          goto LABEL_54;
        }
        v30 = &v29[v89];
        v21 += v89;
LABEL_50:
        v31 = v23 - v21;
        v32 = 0;
        do
        {
          v30[v32] = v21[v32];
          ++v32;
        }
        while ( v31 != v32 );
        goto LABEL_52;
      }
    }
    v115 = v91 + 16;
    v116 = -v90;
    do
    {
      v117 = *(_OWORD *)&v21[v115];
      *(_OWORD *)&v29[v115 - 16] = *(_OWORD *)&v21[v115 - 16];
      *(_OWORD *)&v29[v115] = v117;
      v115 += 32;
      ++v116;
    }
    while ( v116 );
    goto LABEL_190;
  }
  v29 = (utility::char_t *)*((_QWORD *)components + 8);
  if ( v21 != v23 )
    goto LABEL_46;
LABEL_54:
  *v29 = 0;
  if ( (*(_BYTE *)v22 & 1) != 0 )
    *((_QWORD *)components + 7) = v24;
  else
    *(_BYTE *)v22 = 2 * v24;
LABEL_57:
  v33 = v159;
  v34 = (unsigned __int8 *)components + 24;
  if ( v159 )
  {
    v35 = v158;
    v36 = v158 - v159;
    v37 = *v34;
    if ( (*v34 & 1) != 0 )
    {
      v39 = *(_QWORD *)v34;
      v38 = (*(_QWORD *)v34 & 0xFFFFFFFFFFFFFFFELL) - 1;
    }
    else
    {
      v38 = 22;
      LOBYTE(v39) = *v34;
    }
    if ( v36 > v38 )
    {
      if ( (v37 & 1) != 0 )
        v40 = *((_QWORD *)components + 4);
      else
        v40 = (unsigned __int64)v37 >> 1;
      v3 = (unsigned __int64)components + 24;
      std::string::__grow_by((char *)components + 24, v38, v36 - v38, v40, 0, v40, 0);
      LOBYTE(v39) = *v34;
    }
    if ( (v39 & 1) != 0 )
    {
      v41 = (utility::char_t *)*((_QWORD *)components + 5);
      if ( v33 == v35 )
      {
LABEL_79:
        *v41 = 0;
        if ( (*v34 & 1) != 0 )
        {
          *((_QWORD *)components + 4) = v36;
        }
        else
        {
          v45 = 2 * v36;
          *v34 = v45;
          if ( (v45 & 1) == 0 )
          {
            v47 = (web::details::uri_components *)&v34[(v45 >> 1) + 1];
            v46 = (web::details::uri_components *)((char *)components + 25);
            if ( (web::details::uri_components *)((char *)components + 25) == v47 )
              goto LABEL_86;
            do
            {
LABEL_85:
              v48 = *(char *)v46;
              v49 = (std::locale *)std::locale::classic((std::locale *)v3);
              v3 = std::locale::use_facet(v49, &std::ctype<char>::id);
              *(_BYTE *)v46 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, v48);
              v46 = (web::details::uri_components *)((char *)v46 + 1);
            }
            while ( v47 != v46 );
            goto LABEL_86;
          }
        }
        v46 = (web::details::uri_components *)*((_QWORD *)components + 5);
        v47 = (web::details::uri_components *)((char *)v46 + *((_QWORD *)components + 4));
        if ( v46 == v47 )
          goto LABEL_86;
        goto LABEL_85;
      }
    }
    else
    {
      v41 = (char *)components + 25;
      if ( v33 == v35 )
        goto LABEL_79;
    }
    if ( v36 < 0x20 || v41 < v35 && v33 < &v41[v36] )
    {
      v42 = v41;
      goto LABEL_75;
    }
    v92 = v36 & 0xFFFFFFFFFFFFFFE0LL;
    v3 = (v36 & 0xFFFFFFFFFFFFFFE0LL) - 32;
    v93 = ((unsigned __int8)(v3 >> 5) + 1) & 3;
    if ( v3 >= 0x60 )
    {
      v3 = v93 - ((((v36 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v94 = 0;
      do
      {
        v118 = *(_OWORD *)&v33[v94 + 16];
        *(_OWORD *)&v41[v94] = *(_OWORD *)&v33[v94];
        *(_OWORD *)&v41[v94 + 16] = v118;
        v119 = *(_OWORD *)&v33[v94 + 48];
        *(_OWORD *)&v41[v94 + 32] = *(_OWORD *)&v33[v94 + 32];
        *(_OWORD *)&v41[v94 + 48] = v119;
        v120 = *(_OWORD *)&v33[v94 + 80];
        *(_OWORD *)&v41[v94 + 64] = *(_OWORD *)&v33[v94 + 64];
        *(_OWORD *)&v41[v94 + 80] = v120;
        v121 = *(_OWORD *)&v33[v94 + 112];
        *(_OWORD *)&v41[v94 + 96] = *(_OWORD *)&v33[v94 + 96];
        *(_OWORD *)&v41[v94 + 112] = v121;
        v94 += 128;
        v3 += 4LL;
      }
      while ( v3 );
      if ( (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_197;
    }
    else
    {
      v94 = 0;
      if ( (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_197:
        if ( v36 == v92 )
        {
LABEL_77:
          v41 += v36;
          goto LABEL_79;
        }
        v42 = &v41[v92];
        v33 += v92;
LABEL_75:
        v43 = v35 - v33;
        v44 = 0;
        do
        {
          v42[v44] = v33[v44];
          ++v44;
        }
        while ( v43 != v44 );
        goto LABEL_77;
      }
    }
    v122 = v94 + 16;
    v123 = -v93;
    do
    {
      v124 = *(_OWORD *)&v33[v122];
      *(_OWORD *)&v41[v122 - 16] = *(_OWORD *)&v33[v122 - 16];
      *(_OWORD *)&v41[v122] = v124;
      v122 += 32;
      ++v123;
    }
    while ( v123 );
    goto LABEL_197;
  }
  if ( (*v34 & 1) != 0 )
  {
    **((_BYTE **)components + 5) = 0;
    *((_QWORD *)components + 4) = 0;
  }
  else
  {
    *(_WORD *)v34 = 0;
  }
LABEL_86:
  *((_DWORD *)components + 36) = port;
  v50 = v155;
  v51 = (unsigned __int8 *)components + 72;
  if ( !v155 )
  {
    std::string::assign((char *)components + 72, "/");
    goto LABEL_109;
  }
  v52 = v154;
  v53 = v154 - v155;
  v54 = *v51;
  if ( (*v51 & 1) != 0 )
  {
    v56 = *(_QWORD *)v51;
    v55 = (*(_QWORD *)v51 & 0xFFFFFFFFFFFFFFFELL) - 1;
  }
  else
  {
    v55 = 22;
    LOBYTE(v56) = *v51;
  }
  if ( v53 > v55 )
  {
    if ( (v54 & 1) != 0 )
      v57 = *((_QWORD *)components + 10);
    else
      v57 = (unsigned __int64)v54 >> 1;
    std::string::__grow_by((char *)components + 72, v55, v53 - v55, v57, 0, v57, 0);
    LOBYTE(v56) = *v51;
  }
  if ( (v56 & 1) == 0 )
  {
    v58 = (char *)components + 73;
    if ( v50 == v52 )
      goto LABEL_106;
LABEL_98:
    if ( v53 < 0x20 || v58 < v52 && v50 < &v58[v53] )
    {
      v59 = v58;
      goto LABEL_102;
    }
    v95 = v53 & 0xFFFFFFFFFFFFFFE0LL;
    v96 = ((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v53 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v125 = v96 - ((((v53 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v97 = 0;
      do
      {
        v126 = *(_OWORD *)&v50[v97 + 16];
        *(_OWORD *)&v58[v97] = *(_OWORD *)&v50[v97];
        *(_OWORD *)&v58[v97 + 16] = v126;
        v127 = *(_OWORD *)&v50[v97 + 48];
        *(_OWORD *)&v58[v97 + 32] = *(_OWORD *)&v50[v97 + 32];
        *(_OWORD *)&v58[v97 + 48] = v127;
        v128 = *(_OWORD *)&v50[v97 + 80];
        *(_OWORD *)&v58[v97 + 64] = *(_OWORD *)&v50[v97 + 64];
        *(_OWORD *)&v58[v97 + 80] = v128;
        v129 = *(_OWORD *)&v50[v97 + 112];
        *(_OWORD *)&v58[v97 + 96] = *(_OWORD *)&v50[v97 + 96];
        *(_OWORD *)&v58[v97 + 112] = v129;
        v97 += 128;
        v125 += 4;
      }
      while ( v125 );
      if ( (((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_204;
    }
    else
    {
      v97 = 0;
      if ( (((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_204:
        if ( v53 == v95 )
        {
LABEL_104:
          v58 += v53;
          goto LABEL_106;
        }
        v59 = &v58[v95];
        v50 += v95;
LABEL_102:
        v60 = v52 - v50;
        v61 = 0;
        do
        {
          v59[v61] = v50[v61];
          ++v61;
        }
        while ( v60 != v61 );
        goto LABEL_104;
      }
    }
    v130 = v97 + 16;
    v131 = -v96;
    do
    {
      v132 = *(_OWORD *)&v50[v130];
      *(_OWORD *)&v58[v130 - 16] = *(_OWORD *)&v50[v130 - 16];
      *(_OWORD *)&v58[v130] = v132;
      v130 += 32;
      ++v131;
    }
    while ( v131 );
    goto LABEL_204;
  }
  v58 = (utility::char_t *)*((_QWORD *)components + 11);
  if ( v50 != v52 )
    goto LABEL_98;
LABEL_106:
  *v58 = 0;
  if ( (*v51 & 1) != 0 )
    *((_QWORD *)components + 10) = v53;
  else
    *v51 = 2 * v53;
LABEL_109:
  v62 = v153;
  v63 = (unsigned __int8 *)components + 96;
  if ( v153 )
  {
    v64 = v152;
    v65 = v152 - v153;
    v66 = *v63;
    if ( (*v63 & 1) != 0 )
    {
      v68 = *(_QWORD *)v63;
      v67 = (*(_QWORD *)v63 & 0xFFFFFFFFFFFFFFFELL) - 1;
    }
    else
    {
      v67 = 22;
      LOBYTE(v68) = *v63;
    }
    if ( v65 > v67 )
    {
      if ( (v66 & 1) != 0 )
        v69 = *((_QWORD *)components + 13);
      else
        v69 = (unsigned __int64)v66 >> 1;
      std::string::__grow_by((char *)components + 96, v67, v65 - v67, v69, 0, v69, 0);
      LOBYTE(v68) = *v63;
    }
    if ( (v68 & 1) != 0 )
    {
      v70 = (utility::char_t *)*((_QWORD *)components + 14);
      if ( v62 == v64 )
      {
LABEL_131:
        *v70 = 0;
        if ( (*v63 & 1) != 0 )
          *((_QWORD *)components + 13) = v65;
        else
          *v63 = 2 * v65;
        goto LABEL_134;
      }
    }
    else
    {
      v70 = (char *)components + 97;
      if ( v62 == v64 )
        goto LABEL_131;
    }
    if ( v65 < 0x20 || v70 < v64 && v62 < &v70[v65] )
    {
      v71 = v70;
      goto LABEL_127;
    }
    v98 = v65 & 0xFFFFFFFFFFFFFFE0LL;
    v99 = ((unsigned __int8)(((v65 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v65 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v133 = v99 - ((((v65 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v100 = 0;
      do
      {
        v134 = *(_OWORD *)&v62[v100 + 16];
        *(_OWORD *)&v70[v100] = *(_OWORD *)&v62[v100];
        *(_OWORD *)&v70[v100 + 16] = v134;
        v135 = *(_OWORD *)&v62[v100 + 48];
        *(_OWORD *)&v70[v100 + 32] = *(_OWORD *)&v62[v100 + 32];
        *(_OWORD *)&v70[v100 + 48] = v135;
        v136 = *(_OWORD *)&v62[v100 + 80];
        *(_OWORD *)&v70[v100 + 64] = *(_OWORD *)&v62[v100 + 64];
        *(_OWORD *)&v70[v100 + 80] = v136;
        v137 = *(_OWORD *)&v62[v100 + 112];
        *(_OWORD *)&v70[v100 + 96] = *(_OWORD *)&v62[v100 + 96];
        *(_OWORD *)&v70[v100 + 112] = v137;
        v100 += 128;
        v133 += 4;
      }
      while ( v133 );
      if ( (((unsigned __int8)(((v65 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_211;
    }
    else
    {
      v100 = 0;
      if ( (((unsigned __int8)(((v65 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_211:
        if ( v65 == v98 )
        {
LABEL_129:
          v70 += v65;
          goto LABEL_131;
        }
        v71 = &v70[v98];
        v62 += v98;
LABEL_127:
        v72 = v64 - v62;
        v73 = 0;
        do
        {
          v71[v73] = v62[v73];
          ++v73;
        }
        while ( v72 != v73 );
        goto LABEL_129;
      }
    }
    v138 = v100 + 16;
    v139 = -v99;
    do
    {
      v140 = *(_OWORD *)&v62[v138];
      *(_OWORD *)&v70[v138 - 16] = *(_OWORD *)&v62[v138 - 16];
      *(_OWORD *)&v70[v138] = v140;
      v138 += 32;
      ++v139;
    }
    while ( v139 );
    goto LABEL_211;
  }
  if ( (*v63 & 1) != 0 )
  {
    **((_BYTE **)components + 14) = 0;
    *((_QWORD *)components + 13) = 0;
  }
  else
  {
    *(_WORD *)v63 = 0;
  }
LABEL_134:
  v74 = v151;
  v75 = (_WORD *)((char *)components + 120);
  if ( !v151 )
  {
    if ( (*(_BYTE *)v75 & 1) != 0 )
    {
      **((_BYTE **)components + 17) = 0;
      *((_QWORD *)components + 16) = 0;
    }
    else
    {
      *v75 = 0;
    }
    return 1;
  }
  v76 = v150;
  v77 = v150 - v151;
  v78 = *(_BYTE *)v75;
  if ( (*(_BYTE *)v75 & 1) != 0 )
  {
    v80 = *(_QWORD *)v75;
    v79 = (*(_QWORD *)v75 & 0xFFFFFFFFFFFFFFFELL) - 1;
  }
  else
  {
    v79 = 22;
    LOBYTE(v80) = *(_BYTE *)v75;
  }
  if ( v77 > v79 )
  {
    if ( (v78 & 1) != 0 )
      v81 = *((_QWORD *)components + 16);
    else
      v81 = (unsigned __int64)v78 >> 1;
    std::string::__grow_by((char *)components + 120, v79, v77 - v79, v81, 0, v81, 0);
    LOBYTE(v80) = *(_BYTE *)v75;
  }
  if ( (v80 & 1) == 0 )
  {
    v82 = (char *)components + 121;
    if ( v74 == v76 )
      goto LABEL_156;
LABEL_148:
    if ( v77 < 0x20 || v82 < v76 && v74 < &v82[v77] )
    {
      v83 = v82;
      goto LABEL_152;
    }
    v101 = v77 & 0xFFFFFFFFFFFFFFE0LL;
    v102 = ((unsigned __int8)(((v77 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v77 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v141 = v102 - ((((v77 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v103 = 0;
      do
      {
        v142 = *(_OWORD *)&v74[v103 + 16];
        *(_OWORD *)&v82[v103] = *(_OWORD *)&v74[v103];
        *(_OWORD *)&v82[v103 + 16] = v142;
        v143 = *(_OWORD *)&v74[v103 + 48];
        *(_OWORD *)&v82[v103 + 32] = *(_OWORD *)&v74[v103 + 32];
        *(_OWORD *)&v82[v103 + 48] = v143;
        v144 = *(_OWORD *)&v74[v103 + 80];
        *(_OWORD *)&v82[v103 + 64] = *(_OWORD *)&v74[v103 + 64];
        *(_OWORD *)&v82[v103 + 80] = v144;
        v145 = *(_OWORD *)&v74[v103 + 112];
        *(_OWORD *)&v82[v103 + 96] = *(_OWORD *)&v74[v103 + 96];
        *(_OWORD *)&v82[v103 + 112] = v145;
        v103 += 128;
        v141 += 4;
      }
      while ( v141 );
      if ( (((unsigned __int8)(((v77 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_218;
    }
    else
    {
      v103 = 0;
      if ( (((unsigned __int8)(((v77 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_218:
        if ( v77 == v101 )
        {
LABEL_154:
          v82 += v77;
          goto LABEL_156;
        }
        v83 = &v82[v101];
        v74 += v101;
LABEL_152:
        v84 = v76 - v74;
        v85 = 0;
        do
        {
          v83[v85] = v74[v85];
          ++v85;
        }
        while ( v84 != v85 );
        goto LABEL_154;
      }
    }
    v146 = v103 + 16;
    v147 = -v102;
    do
    {
      v148 = *(_OWORD *)&v74[v146];
      *(_OWORD *)&v82[v146 - 16] = *(_OWORD *)&v74[v146 - 16];
      *(_OWORD *)&v82[v146] = v148;
      v146 += 32;
      ++v147;
    }
    while ( v147 );
    goto LABEL_218;
  }
  v82 = (utility::char_t *)*((_QWORD *)components + 17);
  if ( v74 != v76 )
    goto LABEL_148;
LABEL_156:
  *v82 = 0;
  if ( (*(_BYTE *)v75 & 1) != 0 )
    *((_QWORD *)components + 16) = v77;
  else
    *(_BYTE *)v75 = 2 * v77;
  return 1;
}


// Address: 0x25e0a10 | Name: _GLOBAL__sub_I_uri_parser.cpp
void __cdecl GLOBAL__sub_I_uri_parser_cpp()
{
  qword_2B12708 = (__int64)boost::system::generic_category();
  qword_2B12710 = (__int64)boost::system::generic_category();
  qword_2B12718 = (__int64)boost::system::system_category();
  qword_2B12720 = (__int64)boost::system::system_category();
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


