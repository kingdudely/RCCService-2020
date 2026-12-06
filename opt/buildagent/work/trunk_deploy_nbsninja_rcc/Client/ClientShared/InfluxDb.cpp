// Address: 0x1f21110 | Name: _ZN3RBX9Analytics8InfluxDb6PointsC2Ei
void __fastcall RBX::Analytics::InfluxDb::Points::Points(
        RBX::Analytics::InfluxDb::Points *this,
        int throttleHundredthsPercentage)
{
  signed int v2; // eax
  bool v3; // al

  *(_BYTE *)this = 0;
  *(_OWORD *)((char *)this + 8) = 0x10u;
  *((_DWORD *)this + 6) = 1065353216;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 8) = 0;
  if ( throttleHundredthsPercentage == -1 )
  {
    v3 = 1;
  }
  else
  {
    v2 = dword_2869248;
    if ( dword_2869248 == -1 )
    {
      v2 = RBX::globalRand() % 0x2710;
      dword_2869248 = v2;
    }
    v3 = v2 < throttleHundredthsPercentage && stru_2AB77D0.value;
  }
  *((_BYTE *)this + 72) = v3;
}


// Address: 0x1f211c0 | Name: _ZN3RBX9Analytics8InfluxDb6PointsD2Ev
void __fastcall RBX::Analytics::InfluxDb::Points::~Points(RBX::Analytics::InfluxDb::Points *this)
{
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
    operator delete(*((void **)this + 8));
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)this);
}


// Address: 0x1f211e0 | Name: _ZN3RBX9Analytics8InfluxDb6Points12reportPointsERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERKN5boost9unordered13unordered_mapIS9_S9_NSC_4hashIS9_EENS3_8equal_toIS9_EENS7_INS3_4pairISA_S9_EEEEEEbSB_
void __fastcall RBX::Analytics::InfluxDb::Points::reportPoints(
        const std::string *resource,
        const RBX::Analytics::InfluxDb::Points::points_t *points,
        bool blocking,
        const std::string *userIdOverride)
{
  _BOOL4 v5; // ebp
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  const char *v9; // r12
  const char *v10; // rcx
  size_t v11; // rax
  size_t v12; // rbx
  char *v13; // r13
  char *v14; // r15
  size_t v15; // rbp
  char *v16; // rdi
  char *v17; // rdi
  const char *v18; // rsi
  const char *v19; // rcx
  char *v20; // r12
  char *v21; // rdi
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  char *v24; // r14
  __int64 v25; // r9
  unsigned __int64 v26; // rbp
  char v27; // di
  _BYTE *v28; // rsi
  _BYTE *v29; // rcx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rax
  _BYTE *v32; // r8
  _BYTE *v33; // rcx
  unsigned __int64 v34; // rax
  _BYTE *v35; // r8
  __int64 v36; // r9
  unsigned __int64 v37; // rbp
  char v38; // di
  char *v39; // rsi
  _BYTE *v40; // rcx
  const char *m_End; // rdx
  unsigned __int64 v42; // rax
  _BYTE *v43; // r8
  _BYTE *v44; // rcx
  unsigned __int64 v45; // rax
  _BYTE *v46; // r8
  __int64 v47; // r9
  unsigned __int64 v48; // rbp
  char v49; // di
  char *v50; // rsi
  _BYTE *v51; // rcx
  const char *v52; // rdx
  unsigned __int64 v53; // rax
  _BYTE *v54; // r8
  _BYTE *v55; // rcx
  unsigned __int64 v56; // rax
  _BYTE *v57; // r8
  __int64 v58; // r9
  unsigned __int64 v59; // rbp
  char v60; // di
  char *v61; // rsi
  _BYTE *v62; // rcx
  const char *v63; // rdx
  unsigned __int64 v64; // rax
  _BYTE *v65; // r8
  _BYTE *v66; // rcx
  unsigned __int64 v67; // rax
  _BYTE *v68; // r8
  char *v69; // rsi
  unsigned __int64 v70; // rdx
  unsigned __int64 v71; // rdx
  unsigned __int64 v72; // rdx
  char *v73; // rsi
  unsigned __int64 v74; // rdx
  char *v75; // rsi
  unsigned __int64 v76; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbp
  unsigned __int64 next_low; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v80; // rdx
  unsigned __int64 v81; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer v82; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v83; // rdx
  struct _Unwind_Exception *v84; // rax
  struct _Unwind_Exception *v85; // rbx
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> Finder; // [rsp+0h] [rbp-1D8h]
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> Findera; // [rsp+0h] [rbp-1D8h]
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> Finderb; // [rsp+0h] [rbp-1D8h]
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> Finderc; // [rsp+0h] [rbp-1D8h]
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> Finderd; // [rsp+0h] [rbp-1D8h]
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> Findere; // [rsp+0h] [rbp-1D8h]
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> Finderf; // [rsp+0h] [rbp-1D8h]
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> Finderg; // [rsp+0h] [rbp-1D8h]
  boost::iterator_range<const char *> FormatResult; // [rsp+30h] [rbp-1A8h] BYREF
  void *v95; // [rsp+40h] [rbp-198h]
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> v96; // [rsp+50h] [rbp-188h] BYREF
  __int128 v97; // [rsp+70h] [rbp-168h] BYREF
  void *v98; // [rsp+80h] [rbp-158h]
  unsigned __int8 v99; // [rsp+88h] [rbp-150h] BYREF
  _BYTE FindResult[23]; // [rsp+89h] [rbp-14Fh] BYREF
  __int128 dest; // [rsp+A0h] [rbp-138h] BYREF
  char *nptr; // [rsp+B0h] [rbp-128h]
  boost::iterator_range<const char *> v103; // [rsp+C0h] [rbp-118h]
  __int128 v104; // [rsp+D0h] [rbp-108h] BYREF
  char *v105; // [rsp+E0h] [rbp-F8h]
  _BOOL4 v106; // [rsp+F4h] [rbp-E4h]
  const RBX::Analytics::InfluxDb::Points::points_t *v107; // [rsp+F8h] [rbp-E0h]
  _BYTE v108[16]; // [rsp+100h] [rbp-D8h] BYREF
  void *v109; // [rsp+110h] [rbp-C8h]
  _BYTE v110[16]; // [rsp+118h] [rbp-C0h] BYREF
  void *v111; // [rsp+128h] [rbp-B0h]
  _BYTE v112[16]; // [rsp+130h] [rbp-A8h] BYREF
  void *v113; // [rsp+140h] [rbp-98h]
  _BYTE v114[16]; // [rsp+148h] [rbp-90h] BYREF
  void *v115; // [rsp+158h] [rbp-80h]
  _BYTE v116[16]; // [rsp+160h] [rbp-78h] BYREF
  void *v117; // [rsp+170h] [rbp-68h]
  _BYTE v118[16]; // [rsp+178h] [rbp-60h] BYREF
  void *v119; // [rsp+188h] [rbp-50h]
  _BYTE v120[16]; // [rsp+190h] [rbp-48h] BYREF
  void *ptr; // [rsp+1A0h] [rbp-38h]

  v5 = blocking;
  v7 = *(unsigned __int8 *)userIdOverride;
  if ( (v7 & 1) != 0 )
    v8 = *((_QWORD *)userIdOverride + 1);
  else
    v8 = v7 >> 1;
  v107 = points;
  if ( v8 )
  {
    if ( (v7 & 1) != 0 )
      v9 = (const char *)*((_QWORD *)userIdOverride + 2);
    else
      v9 = (char *)userIdOverride + 1;
    goto LABEL_15;
  }
  if ( (xmmword_2AB75E8 & 1) != 0 )
  {
    if ( !*((_QWORD *)&xmmword_2AB75E8 + 1) )
    {
LABEL_9:
      v9 = "0";
      v10 = "0";
      goto LABEL_13;
    }
  }
  else if ( !((unsigned __int64)(unsigned __int8)xmmword_2AB75E8 >> 1) )
  {
    goto LABEL_9;
  }
  v10 = (const char *)qword_2AB75F8;
  v9 = (char *)&xmmword_2AB75E8 + 1;
LABEL_13:
  if ( (xmmword_2AB75E8 & 1) != 0 )
    v9 = v10;
LABEL_15:
  dest = 0;
  nptr = 0;
  v11 = strlen(v9);
  if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v85 = v84;
    if ( (dest & 1) != 0 )
    {
      operator delete(nptr);
      _Unwind_Resume(v85);
    }
    _Unwind_Resume(v84);
  }
  v12 = v11;
  v106 = v5;
  if ( v11 >= 0x17 )
  {
    v15 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v14 = (char *)operator new(v15);
    nptr = v14;
    *(_QWORD *)&dest = v15 | 1;
    *((_QWORD *)&dest + 1) = v12;
    v13 = (char *)&dest + 1;
    goto LABEL_20;
  }
  LOBYTE(dest) = 2 * v11;
  v13 = (char *)&dest + 1;
  v14 = (char *)&dest + 1;
  if ( v11 )
LABEL_20:
    memcpy(v14, v9, v12);
  v14[v12] = 0;
  v16 = (char *)&dest + 1;
  if ( (dest & 1) != 0 )
    v16 = nptr;
  if ( strtoll(v16, 0, 10) < 0 )
  {
    std::string::assign(&dest, "-1");
  }
  else
  {
    v17 = (char *)&dest + 1;
    if ( (dest & 1) != 0 )
      v17 = nptr;
    if ( !strtoll(v17, 0, 10) )
      std::string::assign(&dest, "0");
  }
  if ( (xmmword_2AB7600 & 1) != 0 )
  {
    if ( !*((_QWORD *)&xmmword_2AB7600 + 1) )
    {
LABEL_31:
      v18 = "0";
      v19 = "0";
      goto LABEL_34;
    }
  }
  else if ( !((unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1) )
  {
    goto LABEL_31;
  }
  v19 = (const char *)qword_2AB7610;
  v18 = (char *)&xmmword_2AB7600 + 1;
LABEL_34:
  v104 = 0;
  v105 = 0;
  if ( (xmmword_2AB7600 & 1) != 0 )
    v18 = v19;
  std::string::assign(&v104, v18);
  v20 = (char *)&v104 + 1;
  v21 = (char *)&v104 + 1;
  if ( (v104 & 1) != 0 )
    v21 = v105;
  if ( strtoll(v21, 0, 10) <= 0 )
    std::string::assign(&v104, "0");
  v97 = 0;
  v98 = 0;
  std::string::reserve(&v97, 1024);
  v22 = *(unsigned __int8 *)resource;
  if ( (v22 & 1) != 0 )
  {
    v23 = *((_QWORD *)resource + 1);
    v24 = (char *)*((_QWORD *)resource + 2);
  }
  else
  {
    v24 = (char *)resource + 1;
    v23 = v22 >> 1;
  }
  std::string::append(&v97, v24, v23);
  if ( (xmmword_2AB75B8 & 1) != 0 )
  {
    if ( !*((_QWORD *)&xmmword_2AB75B8 + 1) )
      goto LABEL_84;
  }
  else if ( !((unsigned __int64)(unsigned __int8)xmmword_2AB75B8 >> 1) )
  {
    goto LABEL_84;
  }
  std::string::append(&v97, ",reporter=");
  std::string::basic_string(v120, &xmmword_2AB75B8);
  std::string::basic_string(&v99, v120);
  v26 = (unsigned __int64)v99 >> 1;
  v27 = v99 & 1;
  v28 = *(_BYTE **)&FindResult[15];
  v29 = *(_BYTE **)&FindResult[15];
  if ( (v99 & 1) == 0 )
    v29 = FindResult;
  v30 = *(_QWORD *)&FindResult[7];
  v31 = *(_QWORD *)&FindResult[7];
  if ( (v99 & 1) == 0 )
    v31 = (unsigned __int64)v99 >> 1;
  if ( v31 )
  {
    v32 = &v29[v31];
    while ( *v29 != 32 )
    {
      ++v29;
      if ( !--v31 )
      {
        v29 = v32;
        goto LABEL_60;
      }
    }
    if ( v31 != 1 )
      v32 = v29 + 1;
  }
  else
  {
    v32 = v29;
  }
LABEL_60:
  v96.m_Search = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                        (__m128i)(unsigned __int64)" ",
                                                        (__m128i)(unsigned __int64)"");
  if ( v29 != v32 )
  {
    FormatResult = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                          (__m128i)(unsigned __int64)"\\ ",
                                                          (__m128i)(unsigned __int64)"");
    *(_QWORD *)&Finder.m_Comp.gap0 = *(_QWORD *)&v96.m_Comp.gap0;
    Finder.m_Search = (boost::iterator_range<const char *>)_mm_load_si128((const __m128i *)&v96);
    boost::algorithm::detail::find_format_all_impl2<std::string,boost::algorithm::detail::first_finderF<char const*,boost::algorithm::is_equal>,boost::algorithm::detail::const_formatF<boost::iterator_range<char const*>>,boost::iterator_range<std::__wrap_iter<char *>>,boost::iterator_range<char const*>>(
      (std::string *)&v99,
      (boost::algorithm::detail::const_formatF<boost::iterator_range<const char *> >)__PAIR128__("", "\\ "),
      (boost::iterator_range<std::__wrap_iter<char *> >)__PAIR128__((unsigned __int64)v32, (unsigned __int64)v29),
      v25,
      Finder,
      FormatResult);
    v28 = *(_BYTE **)&FindResult[15];
    v30 = *(_QWORD *)&FindResult[7];
    v27 = v99 & 1;
    v26 = (unsigned __int64)v99 >> 1;
  }
  v33 = v28;
  if ( !v27 )
    v33 = FindResult;
  v34 = v30;
  if ( !v27 )
    v34 = v26;
  if ( v34 )
  {
    v35 = &v33[v34];
    while ( *v33 != 44 )
    {
      ++v33;
      if ( !--v34 )
      {
        v33 = v35;
        goto LABEL_75;
      }
    }
    if ( v34 != 1 )
      v35 = v33 + 1;
  }
  else
  {
    v35 = v33;
  }
LABEL_75:
  v96.m_Search = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                        (__m128i)(unsigned __int64)",",
                                                        (__m128i)(unsigned __int64)"");
  if ( v33 != v35 )
  {
    FormatResult = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                          (__m128i)(unsigned __int64)"\\,",
                                                          (__m128i)(unsigned __int64)"");
    *(_QWORD *)&Findera.m_Comp.gap0 = *(_QWORD *)&v96.m_Comp.gap0;
    Findera.m_Search = (boost::iterator_range<const char *>)_mm_load_si128((const __m128i *)&v96);
    boost::algorithm::detail::find_format_all_impl2<std::string,boost::algorithm::detail::first_finderF<char const*,boost::algorithm::is_equal>,boost::algorithm::detail::const_formatF<boost::iterator_range<char const*>>,boost::iterator_range<std::__wrap_iter<char *>>,boost::iterator_range<char const*>>(
      (std::string *)&v99,
      (boost::algorithm::detail::const_formatF<boost::iterator_range<const char *> >)__PAIR128__("", "\\,"),
      (boost::iterator_range<std::__wrap_iter<char *> >)__PAIR128__((unsigned __int64)v35, (unsigned __int64)v33),
      v25,
      Findera,
      FormatResult);
    v30 = *(_QWORD *)&FindResult[7];
    v28 = *(_BYTE **)&FindResult[15];
    v27 = v99 & 1;
    v26 = (unsigned __int64)v99 >> 1;
  }
  if ( v27 )
    v26 = v30;
  else
    v28 = FindResult;
  std::string::append(&v97, v28, v26);
  if ( (v99 & 1) != 0 )
    operator delete(*(void **)&FindResult[15]);
  if ( (v120[0] & 1) != 0 )
    operator delete(ptr);
LABEL_84:
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v99);
  if ( (v99 & 1) != 0 )
  {
    if ( !*(_QWORD *)&FindResult[7] )
      goto LABEL_125;
  }
  else if ( !((unsigned __int64)v99 >> 1) )
  {
    goto LABEL_125;
  }
  std::string::append(&v97, ",platform=");
  std::string::basic_string(v118, &v99);
  std::string::basic_string(&FormatResult, v118);
  v37 = (unsigned __int64)LOBYTE(FormatResult.m_Begin) >> 1;
  v38 = (__int64)FormatResult.m_Begin & 1;
  v39 = (char *)v95;
  v40 = v95;
  if ( ((__int64)FormatResult.m_Begin & 1) == 0 )
    v40 = (char *)&FormatResult.m_Begin + 1;
  m_End = FormatResult.m_End;
  v42 = (unsigned __int64)FormatResult.m_End;
  if ( ((__int64)FormatResult.m_Begin & 1) == 0 )
    v42 = (unsigned __int64)LOBYTE(FormatResult.m_Begin) >> 1;
  if ( v42 )
  {
    v43 = &v40[v42];
    while ( *v40 != 32 )
    {
      ++v40;
      if ( !--v42 )
      {
        v40 = v43;
        goto LABEL_101;
      }
    }
    if ( v42 != 1 )
      v43 = v40 + 1;
  }
  else
  {
    v43 = v40;
  }
LABEL_101:
  v96.m_Search = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                        (__m128i)(unsigned __int64)" ",
                                                        (__m128i)(unsigned __int64)"");
  if ( v40 != v43 )
  {
    v103 = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                  (__m128i)(unsigned __int64)"\\ ",
                                                  (__m128i)(unsigned __int64)"");
    *(_QWORD *)&Finderb.m_Comp.gap0 = *(_QWORD *)&v96.m_Comp.gap0;
    Finderb.m_Search = (boost::iterator_range<const char *>)_mm_load_si128((const __m128i *)&v96);
    boost::algorithm::detail::find_format_all_impl2<std::string,boost::algorithm::detail::first_finderF<char const*,boost::algorithm::is_equal>,boost::algorithm::detail::const_formatF<boost::iterator_range<char const*>>,boost::iterator_range<std::__wrap_iter<char *>>,boost::iterator_range<char const*>>(
      (std::string *)&FormatResult,
      (boost::algorithm::detail::const_formatF<boost::iterator_range<const char *> >)__PAIR128__("", "\\ "),
      (boost::iterator_range<std::__wrap_iter<char *> >)__PAIR128__((unsigned __int64)v43, (unsigned __int64)v40),
      v36,
      Finderb,
      v103);
    m_End = FormatResult.m_End;
    v39 = (char *)v95;
    v38 = (__int64)FormatResult.m_Begin & 1;
    v37 = (unsigned __int64)LOBYTE(FormatResult.m_Begin) >> 1;
  }
  v44 = v39;
  if ( !v38 )
    v44 = (char *)&FormatResult.m_Begin + 1;
  v45 = (unsigned __int64)m_End;
  if ( !v38 )
    v45 = v37;
  if ( v45 )
  {
    v46 = &v44[v45];
    while ( *v44 != 44 )
    {
      ++v44;
      if ( !--v45 )
      {
        v44 = v46;
        goto LABEL_116;
      }
    }
    if ( v45 != 1 )
      v46 = v44 + 1;
  }
  else
  {
    v46 = v44;
  }
LABEL_116:
  v96.m_Search = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                        (__m128i)(unsigned __int64)",",
                                                        (__m128i)(unsigned __int64)"");
  if ( v44 != v46 )
  {
    v103 = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                  (__m128i)(unsigned __int64)"\\,",
                                                  (__m128i)(unsigned __int64)"");
    *(_QWORD *)&Finderc.m_Comp.gap0 = *(_QWORD *)&v96.m_Comp.gap0;
    Finderc.m_Search = (boost::iterator_range<const char *>)_mm_load_si128((const __m128i *)&v96);
    boost::algorithm::detail::find_format_all_impl2<std::string,boost::algorithm::detail::first_finderF<char const*,boost::algorithm::is_equal>,boost::algorithm::detail::const_formatF<boost::iterator_range<char const*>>,boost::iterator_range<std::__wrap_iter<char *>>,boost::iterator_range<char const*>>(
      (std::string *)&FormatResult,
      (boost::algorithm::detail::const_formatF<boost::iterator_range<const char *> >)__PAIR128__("", "\\,"),
      (boost::iterator_range<std::__wrap_iter<char *> >)__PAIR128__((unsigned __int64)v46, (unsigned __int64)v44),
      v36,
      Finderc,
      v103);
    m_End = FormatResult.m_End;
    v39 = (char *)v95;
    v38 = (__int64)FormatResult.m_Begin & 1;
    v37 = (unsigned __int64)LOBYTE(FormatResult.m_Begin) >> 1;
  }
  if ( v38 )
    v37 = (unsigned __int64)m_End;
  else
    v39 = (char *)&FormatResult.m_Begin + 1;
  std::string::append(&v97, v39, v37);
  if ( ((__int64)FormatResult.m_Begin & 1) != 0 )
    operator delete(v95);
  if ( (v118[0] & 1) != 0 )
    operator delete(v119);
LABEL_125:
  if ( (xmmword_2AB75A0 & 1) != 0 )
  {
    if ( !*((_QWORD *)&xmmword_2AB75A0 + 1) )
      goto LABEL_166;
  }
  else if ( !((unsigned __int64)(unsigned __int8)xmmword_2AB75A0 >> 1) )
  {
    goto LABEL_166;
  }
  std::string::append(&v97, ",appversion=");
  std::string::basic_string(v116, &xmmword_2AB75A0);
  std::string::basic_string(&FormatResult, v116);
  v48 = (unsigned __int64)LOBYTE(FormatResult.m_Begin) >> 1;
  v49 = (__int64)FormatResult.m_Begin & 1;
  v50 = (char *)v95;
  v51 = v95;
  if ( ((__int64)FormatResult.m_Begin & 1) == 0 )
    v51 = (char *)&FormatResult.m_Begin + 1;
  v52 = FormatResult.m_End;
  v53 = (unsigned __int64)FormatResult.m_End;
  if ( ((__int64)FormatResult.m_Begin & 1) == 0 )
    v53 = (unsigned __int64)LOBYTE(FormatResult.m_Begin) >> 1;
  if ( v53 )
  {
    v54 = &v51[v53];
    while ( *v51 != 32 )
    {
      ++v51;
      if ( !--v53 )
      {
        v51 = v54;
        goto LABEL_142;
      }
    }
    if ( v53 != 1 )
      v54 = v51 + 1;
  }
  else
  {
    v54 = v51;
  }
LABEL_142:
  v96.m_Search = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                        (__m128i)(unsigned __int64)" ",
                                                        (__m128i)(unsigned __int64)"");
  if ( v51 != v54 )
  {
    v103 = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                  (__m128i)(unsigned __int64)"\\ ",
                                                  (__m128i)(unsigned __int64)"");
    *(_QWORD *)&Finderd.m_Comp.gap0 = *(_QWORD *)&v96.m_Comp.gap0;
    Finderd.m_Search = (boost::iterator_range<const char *>)_mm_load_si128((const __m128i *)&v96);
    boost::algorithm::detail::find_format_all_impl2<std::string,boost::algorithm::detail::first_finderF<char const*,boost::algorithm::is_equal>,boost::algorithm::detail::const_formatF<boost::iterator_range<char const*>>,boost::iterator_range<std::__wrap_iter<char *>>,boost::iterator_range<char const*>>(
      (std::string *)&FormatResult,
      (boost::algorithm::detail::const_formatF<boost::iterator_range<const char *> >)__PAIR128__("", "\\ "),
      (boost::iterator_range<std::__wrap_iter<char *> >)__PAIR128__((unsigned __int64)v54, (unsigned __int64)v51),
      v47,
      Finderd,
      v103);
    v52 = FormatResult.m_End;
    v50 = (char *)v95;
    v49 = (__int64)FormatResult.m_Begin & 1;
    v48 = (unsigned __int64)LOBYTE(FormatResult.m_Begin) >> 1;
  }
  v55 = v50;
  if ( !v49 )
    v55 = (char *)&FormatResult.m_Begin + 1;
  v56 = (unsigned __int64)v52;
  if ( !v49 )
    v56 = v48;
  if ( v56 )
  {
    v57 = &v55[v56];
    while ( *v55 != 44 )
    {
      ++v55;
      if ( !--v56 )
      {
        v55 = v57;
        goto LABEL_157;
      }
    }
    if ( v56 != 1 )
      v57 = v55 + 1;
  }
  else
  {
    v57 = v55;
  }
LABEL_157:
  v96.m_Search = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                        (__m128i)(unsigned __int64)",",
                                                        (__m128i)(unsigned __int64)"");
  if ( v55 != v57 )
  {
    v103 = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                  (__m128i)(unsigned __int64)"\\,",
                                                  (__m128i)(unsigned __int64)"");
    *(_QWORD *)&Findere.m_Comp.gap0 = *(_QWORD *)&v96.m_Comp.gap0;
    Findere.m_Search = (boost::iterator_range<const char *>)_mm_load_si128((const __m128i *)&v96);
    boost::algorithm::detail::find_format_all_impl2<std::string,boost::algorithm::detail::first_finderF<char const*,boost::algorithm::is_equal>,boost::algorithm::detail::const_formatF<boost::iterator_range<char const*>>,boost::iterator_range<std::__wrap_iter<char *>>,boost::iterator_range<char const*>>(
      (std::string *)&FormatResult,
      (boost::algorithm::detail::const_formatF<boost::iterator_range<const char *> >)__PAIR128__("", "\\,"),
      (boost::iterator_range<std::__wrap_iter<char *> >)__PAIR128__((unsigned __int64)v57, (unsigned __int64)v55),
      v47,
      Findere,
      v103);
    v52 = FormatResult.m_End;
    v50 = (char *)v95;
    v49 = (__int64)FormatResult.m_Begin & 1;
    v48 = (unsigned __int64)LOBYTE(FormatResult.m_Begin) >> 1;
  }
  if ( v49 )
    v48 = (unsigned __int64)v52;
  else
    v50 = (char *)&FormatResult.m_Begin + 1;
  std::string::append(&v97, v50, v48);
  if ( ((__int64)FormatResult.m_Begin & 1) != 0 )
    operator delete(v95);
  if ( (v116[0] & 1) != 0 )
    operator delete(v117);
LABEL_166:
  if ( (xmmword_2AB77E8 & 1) != 0 )
  {
    if ( !*(&xmmword_2AB77E8 + 1) )
      goto LABEL_207;
  }
  else if ( !((unsigned __int64)xmmword_2AB77E8 >> 1) )
  {
    goto LABEL_207;
  }
  std::string::append(&v97, ",db=");
  std::string::basic_string(v114, &xmmword_2AB77E8);
  std::string::basic_string(&FormatResult, v114);
  v59 = (unsigned __int64)LOBYTE(FormatResult.m_Begin) >> 1;
  v60 = (__int64)FormatResult.m_Begin & 1;
  v61 = (char *)v95;
  v62 = v95;
  if ( ((__int64)FormatResult.m_Begin & 1) == 0 )
    v62 = (char *)&FormatResult.m_Begin + 1;
  v63 = FormatResult.m_End;
  v64 = (unsigned __int64)FormatResult.m_End;
  if ( ((__int64)FormatResult.m_Begin & 1) == 0 )
    v64 = (unsigned __int64)LOBYTE(FormatResult.m_Begin) >> 1;
  if ( v64 )
  {
    v65 = &v62[v64];
    while ( *v62 != 32 )
    {
      ++v62;
      if ( !--v64 )
      {
        v62 = v65;
        goto LABEL_183;
      }
    }
    if ( v64 != 1 )
      v65 = v62 + 1;
  }
  else
  {
    v65 = v62;
  }
LABEL_183:
  v96.m_Search = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                        (__m128i)(unsigned __int64)" ",
                                                        (__m128i)(unsigned __int64)"");
  if ( v62 != v65 )
  {
    v103 = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                  (__m128i)(unsigned __int64)"\\ ",
                                                  (__m128i)(unsigned __int64)"");
    *(_QWORD *)&Finderf.m_Comp.gap0 = *(_QWORD *)&v96.m_Comp.gap0;
    Finderf.m_Search = (boost::iterator_range<const char *>)_mm_load_si128((const __m128i *)&v96);
    boost::algorithm::detail::find_format_all_impl2<std::string,boost::algorithm::detail::first_finderF<char const*,boost::algorithm::is_equal>,boost::algorithm::detail::const_formatF<boost::iterator_range<char const*>>,boost::iterator_range<std::__wrap_iter<char *>>,boost::iterator_range<char const*>>(
      (std::string *)&FormatResult,
      (boost::algorithm::detail::const_formatF<boost::iterator_range<const char *> >)__PAIR128__("", "\\ "),
      (boost::iterator_range<std::__wrap_iter<char *> >)__PAIR128__((unsigned __int64)v65, (unsigned __int64)v62),
      v58,
      Finderf,
      v103);
    v63 = FormatResult.m_End;
    v61 = (char *)v95;
    v60 = (__int64)FormatResult.m_Begin & 1;
    v59 = (unsigned __int64)LOBYTE(FormatResult.m_Begin) >> 1;
  }
  v66 = v61;
  if ( !v60 )
    v66 = (char *)&FormatResult.m_Begin + 1;
  v67 = (unsigned __int64)v63;
  if ( !v60 )
    v67 = v59;
  if ( v67 )
  {
    v68 = &v66[v67];
    while ( *v66 != 44 )
    {
      ++v66;
      if ( !--v67 )
      {
        v66 = v68;
        goto LABEL_198;
      }
    }
    if ( v67 != 1 )
      v68 = v66 + 1;
  }
  else
  {
    v68 = v66;
  }
LABEL_198:
  v96.m_Search = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                        (__m128i)(unsigned __int64)",",
                                                        (__m128i)(unsigned __int64)"");
  if ( v66 != v68 )
  {
    v103 = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                  (__m128i)(unsigned __int64)"\\,",
                                                  (__m128i)(unsigned __int64)"");
    *(_QWORD *)&Finderg.m_Comp.gap0 = *(_QWORD *)&v96.m_Comp.gap0;
    Finderg.m_Search = (boost::iterator_range<const char *>)_mm_load_si128((const __m128i *)&v96);
    boost::algorithm::detail::find_format_all_impl2<std::string,boost::algorithm::detail::first_finderF<char const*,boost::algorithm::is_equal>,boost::algorithm::detail::const_formatF<boost::iterator_range<char const*>>,boost::iterator_range<std::__wrap_iter<char *>>,boost::iterator_range<char const*>>(
      (std::string *)&FormatResult,
      (boost::algorithm::detail::const_formatF<boost::iterator_range<const char *> >)__PAIR128__("", "\\,"),
      (boost::iterator_range<std::__wrap_iter<char *> >)__PAIR128__((unsigned __int64)v68, (unsigned __int64)v66),
      v58,
      Finderg,
      v103);
    v63 = FormatResult.m_End;
    v61 = (char *)v95;
    v60 = (__int64)FormatResult.m_Begin & 1;
    v59 = (unsigned __int64)LOBYTE(FormatResult.m_Begin) >> 1;
  }
  if ( v60 )
    v59 = (unsigned __int64)v63;
  else
    v61 = (char *)&FormatResult.m_Begin + 1;
  std::string::append(&v97, v61, v59);
  if ( ((__int64)FormatResult.m_Begin & 1) != 0 )
    operator delete(v95);
  if ( (v114[0] & 1) != 0 )
    operator delete(v115);
LABEL_207:
  std::string::push_back(&v97, 32);
  std::string::append(&v97, "location=");
  std::string::basic_string(v112, &xmmword_2AB75D0);
  RBX::Analytics::InfluxDb::escapeField(&v96, v112);
  if ( ((__int64)v96.m_Search.m_Begin & 1) != 0 )
  {
    v69 = *(char **)&v96.m_Comp.gap0;
    v70 = (unsigned __int64)v96.m_Search.m_End;
  }
  else
  {
    v70 = (unsigned __int64)LOBYTE(v96.m_Search.m_Begin) >> 1;
    v69 = (char *)&v96.m_Search.m_Begin + 1;
  }
  std::string::append(&v97, v69, v70);
  if ( ((__int64)v96.m_Search.m_Begin & 1) != 0 )
    operator delete(*(void **)&v96.m_Comp.gap0);
  if ( (v112[0] & 1) != 0 )
    operator delete(v113);
  std::string::append(&v97, ",");
  std::string::append(&v97, "placeid=");
  if ( (v104 & 1) != 0 )
  {
    v20 = v105;
    v71 = *((_QWORD *)&v104 + 1);
  }
  else
  {
    v71 = (unsigned __int64)(unsigned __int8)v104 >> 1;
  }
  std::string::append(&v97, v20, v71);
  std::string::append(&v97, "i,");
  std::string::append(&v97, "userid=");
  if ( (dest & 1) != 0 )
  {
    v13 = nptr;
    v72 = *((_QWORD *)&dest + 1);
  }
  else
  {
    v72 = (unsigned __int64)(unsigned __int8)dest >> 1;
  }
  std::string::append(&v97, v13, v72);
  std::string::append(&v97, "i,");
  std::string::append(&v97, "device=");
  RBX::SystemUtil::deviceName((RBX::SystemUtil *)v110);
  RBX::Analytics::InfluxDb::escapeField(&v96, v110);
  if ( ((__int64)v96.m_Search.m_Begin & 1) != 0 )
  {
    v73 = *(char **)&v96.m_Comp.gap0;
    v74 = (unsigned __int64)v96.m_Search.m_End;
  }
  else
  {
    v74 = (unsigned __int64)LOBYTE(v96.m_Search.m_Begin) >> 1;
    v73 = (char *)&v96.m_Search.m_Begin + 1;
  }
  std::string::append(&v97, v73, v74);
  if ( ((__int64)v96.m_Search.m_Begin & 1) != 0 )
    operator delete(*(void **)&v96.m_Comp.gap0);
  if ( (v110[0] & 1) != 0 )
    operator delete(v111);
  std::string::append(&v97, ",");
  std::string::append(&v97, "osversion=");
  RBX::SystemUtil::osVer((RBX::SystemUtil *)v108);
  RBX::Analytics::InfluxDb::escapeField(&v96, v108);
  if ( ((__int64)v96.m_Search.m_Begin & 1) != 0 )
  {
    v75 = *(char **)&v96.m_Comp.gap0;
    v76 = (unsigned __int64)v96.m_Search.m_End;
  }
  else
  {
    v76 = (unsigned __int64)LOBYTE(v96.m_Search.m_Begin) >> 1;
    v75 = (char *)&v96.m_Search.m_Begin + 1;
  }
  std::string::append(&v97, v75, v76);
  if ( ((__int64)v96.m_Search.m_Begin & 1) != 0 )
    operator delete(*(void **)&v96.m_Comp.gap0);
  if ( (v108[0] & 1) != 0 )
    operator delete(v109);
  if ( v107->table_.size_ )
  {
    for ( i = v107->table_.buckets_[v107->table_.bucket_count_].next_; i; i = i->next_ )
    {
      std::string::push_back(&v97, 44);
      next_low = LOBYTE(i[2].next_);
      if ( (next_low & 1) != 0 )
      {
        next = i[4].next_;
        v80 = i[3].next_;
      }
      else
      {
        next = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)i + 17);
        v80 = (boost::unordered::detail::ptr_bucket::link_pointer)(next_low >> 1);
      }
      std::string::append(&v97, next, v80);
      std::string::push_back(&v97, 61);
      v81 = LOBYTE(i[5].next_);
      if ( (v81 & 1) != 0 )
      {
        v82 = i[7].next_;
        v83 = i[6].next_;
      }
      else
      {
        v82 = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)i + 41);
        v83 = (boost::unordered::detail::ptr_bucket::link_pointer)(v81 >> 1);
      }
      std::string::append(&v97, v82, v83);
    }
  }
  RBX::Analytics::InfluxDb::Points::send((const std::string *)&v97, v106);
  if ( (v99 & 1) != 0 )
  {
    operator delete(*(void **)&FindResult[15]);
    if ( (v97 & 1) == 0 )
    {
LABEL_245:
      if ( (v104 & 1) == 0 )
        goto LABEL_246;
      goto LABEL_251;
    }
  }
  else if ( (v97 & 1) == 0 )
  {
    goto LABEL_245;
  }
  operator delete(v98);
  if ( (v104 & 1) == 0 )
  {
LABEL_246:
    if ( (dest & 1) == 0 )
      return;
    goto LABEL_247;
  }
LABEL_251:
  operator delete(v105);
  if ( (dest & 1) != 0 )
LABEL_247:
    operator delete(nptr);
}


// Address: 0x1f224d0 | Name: _ZN3RBX9Analytics8InfluxDbL11escapeFieldENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
__int64 __fastcall RBX::Analytics::InfluxDb::escapeField(__int64 a1, std::string *a2)
{
  _BYTE *v4; // r15
  unsigned __int64 v5; // rdx
  char v6; // al
  _BYTE *v7; // rsi
  _BYTE *v8; // rcx
  __int64 v9; // r9
  unsigned __int64 v10; // rdi
  _BYTE *v11; // r8
  _BYTE *v12; // rcx
  unsigned __int64 v13; // rdi
  _BYTE *v14; // r8
  const __m128i *v15; // rax
  __int64 v16; // rax
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> Finder; // [rsp+0h] [rbp-88h]
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> Findera; // [rsp+0h] [rbp-88h]
  boost::iterator_range<const char *> FormatResult; // [rsp+30h] [rbp-58h] BYREF
  void *ptr; // [rsp+40h] [rbp-48h]
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> v22; // [rsp+50h] [rbp-38h] BYREF

  v4 = (char *)a2 + 1;
  v5 = (unsigned __int64)*(unsigned __int8 *)a2 >> 1;
  v6 = *(_BYTE *)a2 & 1;
  v7 = (_BYTE *)*((_QWORD *)a2 + 2);
  v8 = v7;
  if ( !v6 )
    v8 = v4;
  v9 = *((_QWORD *)a2 + 1);
  v10 = v9;
  if ( !v6 )
    v10 = v5;
  if ( v10 )
  {
    v11 = &v8[v10];
    while ( *v8 != 92 )
    {
      ++v8;
      if ( !--v10 )
      {
        v8 = v11;
        goto LABEL_14;
      }
    }
    if ( v10 != 1 )
      v11 = v8 + 1;
  }
  else
  {
    v11 = v8;
  }
LABEL_14:
  v22.m_Search = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                        (__m128i)(unsigned __int64)"\\",
                                                        (__m128i)(unsigned __int64)"");
  if ( v8 != v11 )
  {
    FormatResult = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                          (__m128i)(unsigned __int64)"\\\\",
                                                          (__m128i)(unsigned __int64)"");
    *(_QWORD *)&Finder.m_Comp.gap0 = *(_QWORD *)&v22.m_Comp.gap0;
    Finder.m_Search = (boost::iterator_range<const char *>)_mm_load_si128((const __m128i *)&v22);
    boost::algorithm::detail::find_format_all_impl2<std::string,boost::algorithm::detail::first_finderF<char const*,boost::algorithm::is_equal>,boost::algorithm::detail::const_formatF<boost::iterator_range<char const*>>,boost::iterator_range<std::__wrap_iter<char *>>,boost::iterator_range<char const*>>(
      a2,
      (boost::algorithm::detail::const_formatF<boost::iterator_range<const char *> >)__PAIR128__("", "\\\\"),
      (boost::iterator_range<std::__wrap_iter<char *> >)__PAIR128__((unsigned __int64)v11, (unsigned __int64)v8),
      v9,
      Finder,
      FormatResult);
    v9 = *((_QWORD *)a2 + 1);
    v7 = (_BYTE *)*((_QWORD *)a2 + 2);
    v6 = *(_BYTE *)a2 & 1;
    v5 = (unsigned __int64)*(unsigned __int8 *)a2 >> 1;
  }
  v12 = v7;
  if ( !v6 )
    v12 = v4;
  v13 = v9;
  if ( !v6 )
    v13 = v5;
  if ( v13 )
  {
    v14 = &v12[v13];
    while ( *v12 != 34 )
    {
      ++v12;
      if ( !--v13 )
      {
        v12 = v14;
        goto LABEL_29;
      }
    }
    if ( v13 != 1 )
      v14 = v12 + 1;
  }
  else
  {
    v14 = v12;
  }
LABEL_29:
  v22.m_Search = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                        (__m128i)(unsigned __int64)"\"",
                                                        (__m128i)(unsigned __int64)"");
  if ( v12 != v14 )
  {
    FormatResult = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                          (__m128i)(unsigned __int64)"\\\"",
                                                          (__m128i)(unsigned __int64)"");
    *(_QWORD *)&Findera.m_Comp.gap0 = *(_QWORD *)&v22.m_Comp.gap0;
    Findera.m_Search = (boost::iterator_range<const char *>)_mm_load_si128((const __m128i *)&v22);
    boost::algorithm::detail::find_format_all_impl2<std::string,boost::algorithm::detail::first_finderF<char const*,boost::algorithm::is_equal>,boost::algorithm::detail::const_formatF<boost::iterator_range<char const*>>,boost::iterator_range<std::__wrap_iter<char *>>,boost::iterator_range<char const*>>(
      a2,
      (boost::algorithm::detail::const_formatF<boost::iterator_range<const char *> >)__PAIR128__("", "\\\""),
      (boost::iterator_range<std::__wrap_iter<char *> >)__PAIR128__((unsigned __int64)v14, (unsigned __int64)v12),
      v9,
      Findera,
      FormatResult);
    v9 = *((_QWORD *)a2 + 1);
    v7 = (_BYTE *)*((_QWORD *)a2 + 2);
    v6 = *(_BYTE *)a2 & 1;
    v5 = (unsigned __int64)*(unsigned __int8 *)a2 >> 1;
  }
  FormatResult = 0;
  ptr = 0;
  LOWORD(FormatResult.m_Begin) = 8706;
  BYTE2(FormatResult.m_Begin) = 0;
  if ( v6 )
    v5 = v9;
  else
    v7 = v4;
  v15 = (const __m128i *)std::string::append(&FormatResult, v7, v5);
  *(_QWORD *)&v22.m_Comp.gap0 = v15[1].m128i_i64[0];
  v22.m_Search = (boost::iterator_range<const char *>)_mm_loadu_si128(v15);
  *v15 = 0;
  v15[1].m128i_i64[0] = 0;
  v16 = std::string::append(&v22, "\"");
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v16 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v16;
  *(_OWORD *)v16 = 0;
  *(_QWORD *)(v16 + 16) = 0;
  if ( ((__int64)v22.m_Search.m_Begin & 1) != 0 )
    operator delete(*(void **)&v22.m_Comp.gap0);
  if ( ((__int64)FormatResult.m_Begin & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1f227a0 | Name: _ZN3RBX9Analytics8InfluxDb6Points17setUserIdOverrideEl
void __fastcall RBX::Analytics::InfluxDb::Points::setUserIdOverride(
        RBX::Analytics::InfluxDb::Points *this,
        const int64_t id)
{
  _WORD *v2; // r14
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  __int64 v4; // [rsp+10h] [rbp-18h]

  RBX::format((RBX *)&v3, "%lld", id);
  v2 = (_WORD *)((char *)this + 48);
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
  {
    **((_BYTE **)this + 8) = 0;
    *((_QWORD *)this + 7) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve((char *)this + 48, 0);
  *((_QWORD *)this + 8) = v4;
  *(_OWORD *)v2 = v3;
}


// Address: 0x1f22810 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcS4_
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        const char *value)
{
  RBX::Analytics::InfluxDb::Points::addPoint(this, name, value, 0);
}


// Address: 0x1f22820 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcS4_b
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        const char *value,
        bool updateExisting)
{
  std::string *OutputString; // rax
  std::string *v6; // r12
  size_t v7; // r15
  __int64 i; // rbx
  char v9; // al

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, updateExisting);
  if ( OutputString )
  {
    v6 = OutputString;
    v7 = strlen(value);
    std::string::reserve(v6, v7 + 10);
    std::string::push_back(v6, 34);
    if ( v7 )
    {
      for ( i = 0; i != v7; ++i )
      {
        v9 = value[i];
        if ( v9 == 92 || v9 == 34 )
        {
          std::string::push_back(v6, 92);
          v9 = value[i];
        }
        std::string::push_back(v6, (unsigned int)v9);
      }
    }
    std::string::push_back(v6, 34);
  }
}


// Address: 0x1f228d0 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcRKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        const std::string *value)
{
  RBX::Analytics::InfluxDb::Points::addPoint(this, name, value, 0);
}


// Address: 0x1f228e0 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcRKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEb
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        const std::string *value,
        bool updateExisting)
{
  std::string *OutputString; // rax
  std::string *v6; // r12
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r15
  char *v9; // r14
  __int64 i; // rbx
  char v11; // al

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, updateExisting);
  if ( OutputString )
  {
    v6 = OutputString;
    v7 = *(unsigned __int8 *)value;
    if ( (v7 & 1) != 0 )
    {
      v8 = *((_QWORD *)value + 1);
      v9 = (char *)*((_QWORD *)value + 2);
    }
    else
    {
      v9 = (char *)value + 1;
      v8 = v7 >> 1;
    }
    std::string::reserve(OutputString, v8 + 10);
    std::string::push_back(v6, 34);
    if ( v8 )
    {
      for ( i = 0; i != v8; ++i )
      {
        v11 = v9[i];
        if ( v11 == 92 || v11 == 34 )
        {
          std::string::push_back(v6, 92);
          v11 = v9[i];
        }
        std::string::push_back(v6, (unsigned int)v11);
      }
    }
    std::string::push_back(v6, 34);
  }
}


// Address: 0x1f229a0 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcb
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        bool value)
{
  std::string *OutputString; // rax
  const char *v5; // rsi

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, 0);
  if ( OutputString )
  {
    v5 = "false";
    if ( value )
      v5 = "true";
    std::string::assign(OutputString, v5);
  }
}


// Address: 0x1f229d0 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcbb
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        bool value,
        bool updateExisting)
{
  std::string *OutputString; // rax
  const char *v6; // rsi

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, updateExisting);
  if ( OutputString )
  {
    v6 = "false";
    if ( value )
      v6 = "true";
    std::string::assign(OutputString, v6);
  }
}


// Address: 0x1f22a00 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcd
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        double a3,
        double value)
{
  std::string *OutputString; // rax
  std::string *v5; // rbx
  __int128 v6; // [rsp+8h] [rbp-20h] BYREF
  __int64 v7; // [rsp+18h] [rbp-10h]

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, 0);
  if ( OutputString )
  {
    v5 = OutputString;
    RBX::format((RBX *)&v6, "%f", a3, value);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **((_BYTE **)v5 + 2) = 0;
      *((_QWORD *)v5 + 1) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *((_QWORD *)v5 + 2) = v7;
    *(_OWORD *)v5 = v6;
  }
}


// Address: 0x1f22a80 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcdb
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        double value,
        bool updateExisting)
{
  std::string *OutputString; // rax
  std::string *v5; // rbx
  __int128 v6; // [rsp+8h] [rbp-20h] BYREF
  __int64 v7; // [rsp+18h] [rbp-10h]

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, updateExisting);
  if ( OutputString )
  {
    v5 = OutputString;
    RBX::format((RBX *)&v6, "%f", value);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **((_BYTE **)v5 + 2) = 0;
      *((_QWORD *)v5 + 1) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *((_QWORD *)v5 + 2) = v7;
    *(_OWORD *)v5 = v6;
  }
}


// Address: 0x1f22b00 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKci
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        int value)
{
  std::string *OutputString; // rax
  std::string *v5; // rbx
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF
  __int64 v7; // [rsp+10h] [rbp-18h]

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, 0);
  if ( OutputString )
  {
    v5 = OutputString;
    RBX::format((RBX *)&v6, "%di", value);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **((_BYTE **)v5 + 2) = 0;
      *((_QWORD *)v5 + 1) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *((_QWORD *)v5 + 2) = v7;
    *(_OWORD *)v5 = v6;
  }
}


// Address: 0x1f22b70 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcib
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        int value,
        bool updateExisting)
{
  std::string *OutputString; // rax
  std::string *v6; // rbx
  __int128 v7; // [rsp+0h] [rbp-28h] BYREF
  __int64 v8; // [rsp+10h] [rbp-18h]

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, updateExisting);
  if ( OutputString )
  {
    v6 = OutputString;
    RBX::format((RBX *)&v7, "%di", value);
    if ( (*(_BYTE *)v6 & 1) != 0 )
    {
      **((_BYTE **)v6 + 2) = 0;
      *((_QWORD *)v6 + 1) = 0;
    }
    else
    {
      *(_WORD *)v6 = 0;
    }
    std::string::reserve(v6, 0);
    *((_QWORD *)v6 + 2) = v8;
    *(_OWORD *)v6 = v7;
  }
}


// Address: 0x1f22be0 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcj
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        unsigned int value)
{
  std::string *OutputString; // rax
  std::string *v5; // rbx
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF
  __int64 v7; // [rsp+10h] [rbp-18h]

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, 0);
  if ( OutputString )
  {
    v5 = OutputString;
    RBX::format((RBX *)&v6, "%ui", value);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **((_BYTE **)v5 + 2) = 0;
      *((_QWORD *)v5 + 1) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *((_QWORD *)v5 + 2) = v7;
    *(_OWORD *)v5 = v6;
  }
}


// Address: 0x1f22c50 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcjb
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        unsigned int value,
        bool updateExisting)
{
  std::string *OutputString; // rax
  std::string *v6; // rbx
  __int128 v7; // [rsp+0h] [rbp-28h] BYREF
  __int64 v8; // [rsp+10h] [rbp-18h]

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, updateExisting);
  if ( OutputString )
  {
    v6 = OutputString;
    RBX::format((RBX *)&v7, "%ui", value);
    if ( (*(_BYTE *)v6 & 1) != 0 )
    {
      **((_BYTE **)v6 + 2) = 0;
      *((_QWORD *)v6 + 1) = 0;
    }
    else
    {
      *(_WORD *)v6 = 0;
    }
    std::string::reserve(v6, 0);
    *((_QWORD *)v6 + 2) = v8;
    *(_OWORD *)v6 = v7;
  }
}


// Address: 0x1f22cc0 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcl
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        __int64 value)
{
  std::string *OutputString; // rax
  std::string *v5; // rbx
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF
  __int64 v7; // [rsp+10h] [rbp-18h]

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, 0);
  if ( OutputString )
  {
    v5 = OutputString;
    RBX::format((RBX *)&v6, "%ldi", value);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **((_BYTE **)v5 + 2) = 0;
      *((_QWORD *)v5 + 1) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *((_QWORD *)v5 + 2) = v7;
    *(_OWORD *)v5 = v6;
  }
}


// Address: 0x1f22d40 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKclb
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        __int64 value,
        bool updateExisting)
{
  std::string *OutputString; // rax
  std::string *v6; // rbx
  __int128 v7; // [rsp+0h] [rbp-28h] BYREF
  __int64 v8; // [rsp+10h] [rbp-18h]

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, updateExisting);
  if ( OutputString )
  {
    v6 = OutputString;
    RBX::format((RBX *)&v7, "%ldi", value);
    if ( (*(_BYTE *)v6 & 1) != 0 )
    {
      **((_BYTE **)v6 + 2) = 0;
      *((_QWORD *)v6 + 1) = 0;
    }
    else
    {
      *(_WORD *)v6 = 0;
    }
    std::string::reserve(v6, 0);
    *((_QWORD *)v6 + 2) = v8;
    *(_OWORD *)v6 = v7;
  }
}


// Address: 0x1f22dc0 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcm
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        unsigned __int64 value)
{
  std::string *OutputString; // rax
  std::string *v5; // rbx
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF
  __int64 v7; // [rsp+10h] [rbp-18h]

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, 0);
  if ( OutputString )
  {
    v5 = OutputString;
    RBX::format((RBX *)&v6, "%lui", value);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **((_BYTE **)v5 + 2) = 0;
      *((_QWORD *)v5 + 1) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *((_QWORD *)v5 + 2) = v7;
    *(_OWORD *)v5 = v6;
  }
}


// Address: 0x1f22e40 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcmb
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        unsigned __int64 value,
        bool updateExisting)
{
  std::string *OutputString; // rax
  std::string *v6; // rbx
  __int128 v7; // [rsp+0h] [rbp-28h] BYREF
  __int64 v8; // [rsp+10h] [rbp-18h]

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, updateExisting);
  if ( OutputString )
  {
    v6 = OutputString;
    RBX::format((RBX *)&v7, "%lui", value);
    if ( (*(_BYTE *)v6 & 1) != 0 )
    {
      **((_BYTE **)v6 + 2) = 0;
      *((_QWORD *)v6 + 1) = 0;
    }
    else
    {
      *(_WORD *)v6 = 0;
    }
    std::string::reserve(v6, 0);
    *((_QWORD *)v6 + 2) = v8;
    *(_OWORD *)v6 = v7;
  }
}


// Address: 0x1f22ec0 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcx
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        __int64 value)
{
  std::string *OutputString; // rax
  std::string *v5; // rbx
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF
  __int64 v7; // [rsp+10h] [rbp-18h]

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, 0);
  if ( OutputString )
  {
    v5 = OutputString;
    RBX::format((RBX *)&v6, "%lldi", value);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **((_BYTE **)v5 + 2) = 0;
      *((_QWORD *)v5 + 1) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *((_QWORD *)v5 + 2) = v7;
    *(_OWORD *)v5 = v6;
  }
}


// Address: 0x1f22f40 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcxb
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        __int64 value,
        bool updateExisting)
{
  std::string *OutputString; // rax
  std::string *v6; // rbx
  __int128 v7; // [rsp+0h] [rbp-28h] BYREF
  __int64 v8; // [rsp+10h] [rbp-18h]

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, updateExisting);
  if ( OutputString )
  {
    v6 = OutputString;
    RBX::format((RBX *)&v7, "%lldi", value);
    if ( (*(_BYTE *)v6 & 1) != 0 )
    {
      **((_BYTE **)v6 + 2) = 0;
      *((_QWORD *)v6 + 1) = 0;
    }
    else
    {
      *(_WORD *)v6 = 0;
    }
    std::string::reserve(v6, 0);
    *((_QWORD *)v6 + 2) = v8;
    *(_OWORD *)v6 = v7;
  }
}


// Address: 0x1f22fc0 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcy
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        unsigned __int64 value)
{
  std::string *OutputString; // rax
  std::string *v5; // rbx
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF
  __int64 v7; // [rsp+10h] [rbp-18h]

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, 0);
  if ( OutputString )
  {
    v5 = OutputString;
    RBX::format((RBX *)&v6, "%llui", value);
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      **((_BYTE **)v5 + 2) = 0;
      *((_QWORD *)v5 + 1) = 0;
    }
    else
    {
      *(_WORD *)v5 = 0;
    }
    std::string::reserve(v5, 0);
    *((_QWORD *)v5 + 2) = v7;
    *(_OWORD *)v5 = v6;
  }
}


// Address: 0x1f23040 | Name: _ZN3RBX9Analytics8InfluxDb6Points8addPointEPKcyb
void __fastcall RBX::Analytics::InfluxDb::Points::addPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        unsigned __int64 value,
        bool updateExisting)
{
  std::string *OutputString; // rax
  std::string *v6; // rbx
  __int128 v7; // [rsp+0h] [rbp-28h] BYREF
  __int64 v8; // [rsp+10h] [rbp-18h]

  OutputString = RBX::Analytics::InfluxDb::Points::getOutputString(this, name, updateExisting);
  if ( OutputString )
  {
    v6 = OutputString;
    RBX::format((RBX *)&v7, "%llui", value);
    if ( (*(_BYTE *)v6 & 1) != 0 )
    {
      **((_BYTE **)v6 + 2) = 0;
      *((_QWORD *)v6 + 1) = 0;
    }
    else
    {
      *(_WORD *)v6 = 0;
    }
    std::string::reserve(v6, 0);
    *((_QWORD *)v6 + 2) = v8;
    *(_OWORD *)v6 = v7;
  }
}


// Address: 0x1f230c0 | Name: _ZN3RBX9Analytics8InfluxDb6Points15getOutputStringEPKcb
std::string *__fastcall RBX::Analytics::InfluxDb::Points::getOutputString(
        RBX::Analytics::InfluxDb::Points *this,
        const char *name,
        bool updateExisting)
{
  size_t v4; // rax
  size_t v5; // rbp
  char *v6; // r13
  size_t v7; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v8; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::string > > >::node_pointer node; // rbp
  bool second; // bl
  std::string *v11; // rcx
  struct _Unwind_Exception *v13; // rax
  __int128 dest; // [rsp+0h] [rbp-78h] BYREF
  void *v15; // [rsp+10h] [rbp-68h]
  char v16; // [rsp+18h] [rbp-60h]
  _BYTE v17[15]; // [rsp+19h] [rbp-5Fh]
  void *ptr; // [rsp+28h] [rbp-50h]
  _QWORD v19[9]; // [rsp+30h] [rbp-48h] BYREF

  v19[2] = __readfsqword(0x28u);
  if ( !*((_BYTE *)this + 72) )
    return 0;
  memset(v19, 0, 15);
  dest = 0;
  v15 = 0;
  v4 = strlen(name);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    _Unwind_Resume(v13);
  }
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    v15 = v6;
    *(_QWORD *)&dest = v7 | 1;
    *((_QWORD *)&dest + 1) = v5;
    goto LABEL_7;
  }
  LOBYTE(dest) = 2 * v4;
  v6 = (char *)&dest + 1;
  if ( v4 )
LABEL_7:
    memcpy(v6, name, v5);
  v6[v5] = 0;
  v16 = 0;
  *(_QWORD *)v17 = v19[0];
  *(_QWORD *)&v17[7] = *(_QWORD *)((char *)v19 + 7);
  ptr = 0;
  memset(v19, 0, 15);
  v8 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,std::string>>(
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)this,
         &dest,
         (std::pair<const std::string,std::string > *)&dest);
  node = v8.first.node_;
  second = v8.second;
  if ( (v16 & 1) == 0 )
  {
    if ( (dest & 1) == 0 )
      goto LABEL_10;
LABEL_15:
    operator delete(v15);
    if ( second )
      goto LABEL_16;
    goto LABEL_11;
  }
  operator delete(ptr);
  if ( (dest & 1) != 0 )
    goto LABEL_15;
LABEL_10:
  if ( second )
    goto LABEL_16;
LABEL_11:
  if ( !updateExisting )
    return 0;
LABEL_16:
  v11 = (std::string *)(&node->value_base_.data_.data_.align_ + 3);
  if ( (node->value_base_.data_.data_.buf[24] & 1) != 0 )
  {
    **((_BYTE **)&node->value_base_.data_.data_.align_ + 5) = 0;
    *((_QWORD *)&node->value_base_.data_.data_.align_ + 4) = 0;
  }
  else
  {
    *((_WORD *)&node->value_base_.data_.data_.align_ + 12) = 0;
  }
  return v11;
}


// Address: 0x1f23290 | Name: _ZNK3RBX9Analytics8InfluxDb6Points8getPointEPKc
RBX::Analytics::InfluxDb::Points *__fastcall RBX::Analytics::InfluxDb::Points::getPoint(
        RBX::Analytics::InfluxDb::Points *this,
        const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *a2,
        const char *a3)
{
  size_t v4; // rax
  size_t v5; // rbx
  char *v6; // rbp
  char *v7; // r13
  size_t v8; // rbp
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v15; // rbx
  struct _Unwind_Exception *v17; // rax
  struct _Unwind_Exception *v18; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  dest = 0;
  ptr = 0;
  v4 = strlen(a3);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v18 = v17;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v18);
  }
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v8 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = (char *)operator new(v8);
    ptr = v7;
    *(_QWORD *)&dest = v8 | 1;
    *((_QWORD *)&dest + 1) = v5;
    v6 = (char *)&dest + 1;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v4;
  v6 = (char *)&dest + 1;
  v7 = (char *)&dest + 1;
  if ( v4 )
LABEL_6:
    memcpy(v7, a3, v5);
  v7[v5] = 0;
  if ( (dest & 1) != 0 )
  {
    v6 = (char *)ptr;
    v9 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_9;
LABEL_13:
    v11 = 0;
    goto LABEL_18;
  }
  v9 = (unsigned __int64)(unsigned __int8)dest >> 1;
  if ( !v9 )
    goto LABEL_13;
LABEL_9:
  v10 = v9 & 1;
  if ( v9 == 1 )
  {
    v11 = 0;
    if ( !v10 )
      goto LABEL_18;
LABEL_17:
    v11 ^= (v11 << 6) + 2654435769u + (v11 >> 2) + *v6;
    goto LABEL_18;
  }
  v12 = v10 - v9;
  v11 = 0;
  do
  {
    v13 = v11 ^ (*v6 + (v11 >> 2) + (v11 << 6) + 2654435769u);
    v11 = v13 ^ (v6[1] + (v13 >> 2) + (v13 << 6) + 2654435769u);
    v6 += 2;
    v12 += 2LL;
  }
  while ( v12 );
  if ( v10 )
    goto LABEL_17;
LABEL_18:
  v14 = 265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24));
  v15.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                a2,
                2147483649u * ((21 * (v14 ^ (v14 >> 14))) ^ ((21 * (v14 ^ (v14 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&a2->funcs_[(unsigned __int8)a2->current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( v15.node_ )
  {
    std::string::basic_string(this, &v15.node_->value_base_.data_.data_.align_ + 3);
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0x1f234c0 | Name: _ZN3RBX9Analytics8InfluxDb6Points6reportERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEib
void __fastcall RBX::Analytics::InfluxDb::Points::report(
        RBX::Analytics::InfluxDb::Points *this,
        const std::string *resource,
        int throttleHundredthsPercentage,
        bool blocking)
{
  __m128i v4; // xmm0
  size_t v5; // r15
  size_t size; // r13
  _QWORD *v7; // xmm0_8
  const std::string *v10; // r8
  uint32_t v11; // eax
  void **v12; // rbp
  RBX::Analytics::InfluxDb::Points::points_t points; // [rsp+8h] [rbp-60h] BYREF

  points.table_.current_ = 0;
  v4 = _mm_loadu_si128((const __m128i *)this + 2);
  v5 = *((_QWORD *)this + 1);
  points.table_.bucket_count_ = v5;
  points.table_.size_ = *((_QWORD *)this + 2);
  size = points.table_.size_;
  *(_OWORD *)((char *)this + 8) = 0x10u;
  points.table_.mlf_ = *((float *)this + 6);
  *((_DWORD *)this + 6) = 1065353216;
  *(__m128i *)&points.table_.max_load_ = v4;
  *((_OWORD *)this + 2) = 0;
  v7 = (_QWORD *)_mm_shuffle_epi32(v4, 78).m128i_u64[0];
  if ( size && *((_BYTE *)this + 72) )
  {
    v10 = resource;
    if ( dword_2869248 == -1 )
    {
      v11 = RBX::globalRand();
      v10 = resource;
      dword_2869248 = v11 % 0x2710;
      if ( (int)(v11 % 0x2710) >= throttleHundredthsPercentage )
        goto LABEL_9;
    }
    else if ( dword_2869248 >= throttleHundredthsPercentage )
    {
      goto LABEL_9;
    }
    if ( stru_2AB77D0.value )
      RBX::Analytics::InfluxDb::Points::reportPoints(
        v10,
        &points,
        blocking,
        (RBX::Analytics::InfluxDb::Points *)((char *)this + 48));
  }
LABEL_9:
  if ( v7 )
  {
    if ( size )
    {
      v12 = (void **)v7[v5];
      do
      {
        v7[v5] = *v12;
        if ( ((_BYTE)v12[5] & 1) != 0 )
          operator delete(v12[7]);
        if ( ((_BYTE)v12[2] & 1) != 0 )
          operator delete(v12[4]);
        operator delete(v12);
        --size;
        v12 = (void **)v7[v5];
      }
      while ( v12 );
      points.table_.size_ = size;
    }
    operator delete(v7);
  }
}


// Address: 0x1f238d0 | Name: _GLOBAL__sub_I_InfluxDb.cpp
void __cdecl GLOBAL__sub_I_InfluxDb_cpp()
{
  qword_2AB77B0 = (__int64)boost::system::generic_category();
  qword_2AB77B8 = (__int64)boost::system::generic_category();
  qword_2AB77C0 = (__int64)boost::system::system_category();
  dword_2AB77CC = FLog::RegisterLogGroup("InfluxDbLog", &byte_2AB77C8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB77D0.value = 1;
  stru_2AB77D0.name = "InfluxEnabled";
  dword_2AB77E0 = FLog::RegisterFlag("InfluxEnabled", &stru_2AB77D0, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2AB77E8 = 0;
  qword_2AB77F8 = 0;
  xmmword_2AB77E8 = 16;
  strcpy((char *)&xmmword_2AB77E8 + 1, "prod_rcc");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB77E8, &dso_handle);
  dword_2AB7800 = FLog::RegisterString(
                    "HttpInfluxDatabase",
                    (std::string *)&xmmword_2AB77E8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


