// Address: 0x1bc5020 | Name: _ZN3RBX19ParameterizeHandler14setNextHandlerEN5boost10shared_ptrIS0_EE
void __fastcall RBX::ParameterizeHandler::setNextHandler(
        RBX::ParameterizeHandler *this,
        boost::shared_ptr<RBX::ParameterizeHandler> handlerPtr)
{
  int (**v2)(void); // rcx
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *pi; // rbx

  v2 = handlerPtr.px->_vptr$ParameterizeHandler;
  px = (boost::detail::sp_counted_base *)handlerPtr.px->nextHandler.px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  this->nextHandler.px = (boost::shared_ptr<RBX::ParameterizeHandler>::element_type *)v2;
  pi = this->nextHandler.pn.pi_;
  this->nextHandler.pn.pi_ = px;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::ParameterizeHandler>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      handlerPtr.px,
      handlerPtr.pn.pi_);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1bc5070 | Name: _ZN3RBX19ParameterizeHandler10trimSpacesERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::ParameterizeHandler::trimSpaces(__int64 a1, unsigned __int8 *a2)
{
  signed __int64 v2; // rbx
  unsigned __int8 *v3; // r12
  const unsigned __int16 *v4; // rax
  __int64 v5; // r13
  signed __int64 v6; // rbp
  __int64 v7; // r15

  v2 = (unsigned __int64)*a2 >> 1;
  v3 = a2 + 1;
  if ( (*a2 & 1) != 0 )
  {
    v2 = *((_QWORD *)a2 + 1);
    v3 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
  }
  if ( (int)v2 <= 0 )
  {
    v2 = (int)v2;
    LODWORD(v5) = 0;
  }
  else
  {
    v4 = *__ctype_b_loc();
    v2 = (int)v2;
    v5 = 0;
    do
    {
      if ( (v4[(char)v3[v5]] & 0x2000) == 0 )
        break;
      ++v5;
    }
    while ( v5 < (int)v2 );
  }
  do
  {
    v6 = v2;
    if ( v2 <= (int)v5 )
      break;
    --v2;
    v7 = (char)v3[v6 - 1];
  }
  while ( ((*__ctype_b_loc())[v7] & 0x2000) != 0 );
  std::string::basic_string(a1, a2, (unsigned int)v5, (int)v6 - (int)v5, a2);
  return a1;
}


// Address: 0x1bc5140 | Name: _ZN3RBX19ParameterizeHandler12isEscapeCharEcRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKm
bool __fastcall RBX::ParameterizeHandler::isEscapeChar(const char c, const std::string *str, const size_t *idx)
{
  size_t v3; // rax
  unsigned __int64 v4; // rcx
  char *v6; // rsi

  if ( c != 125 && c != 123 )
    return 0;
  v3 = *idx + 1;
  v4 = *(unsigned __int8 *)str;
  if ( (v4 & 1) != 0 )
  {
    if ( v3 >= *((_QWORD *)str + 1) )
      return 0;
  }
  else if ( v3 >= v4 >> 1 )
  {
    return 0;
  }
  if ( (v4 & 1) != 0 )
    v6 = (char *)*((_QWORD *)str + 2);
  else
    v6 = (char *)str + 1;
  return v6[v3] == c;
}


// Address: 0x1bc51e0 | Name: _ZN3RBX13NumberHandler6handleERiRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERS8_
void __fastcall RBX::NumberHandler::handle(
        RBX::NumberHandler *this,
        int *paramCnt,
        const std::string *input,
        std::string *output)
{
  RBX::NumberHandler *v5; // r13
  unsigned __int8 v6; // al
  unsigned __int64 v7; // rsi
  bool v8; // dl
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r14
  char *v11; // rsi
  char *v12; // rdi
  char v13; // bl
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r14
  const char *v19; // r14
  RBX::NumberHandler *v20; // rax
  char *v21; // r13
  const std::basic_regex<char,std::regex_traits<char> > *v22; // rdi
  bool v23; // bl
  __int64 v24; // r12
  char *v25; // rcx
  char *v26; // rax
  unsigned __int64 v27; // rdi
  unsigned __int64 v28; // rsi
  bool v29; // cf
  bool v30; // cc
  std::vector<std::sub_match<std::__wrap_iter<const char *> >>::size_type v31; // rsi
  bool v32; // r8
  _BYTE *v33; // rdi
  _BYTE *v34; // rsi
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  void **v37; // rdi
  void **v38; // rcx
  void **v39; // rcx
  char v40; // bl
  bool v41; // bl
  int v42; // edx
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rsi
  const char *v45; // rdx
  const char *v46; // r8
  unsigned __int64 v47; // r14
  const char *v48; // rcx
  const char *v49; // rdx
  _QWORD *v50; // rax
  __int64 v51; // rdx
  char *v52; // rcx
  void *v53; // r8
  void *v54; // rbx
  unsigned __int64 v55; // rcx
  const void *v56; // rdi
  _DWORD *v57; // rax
  _DWORD *v58; // rbp
  volatile signed __int32 *v59; // r14
  int v60; // [rsp+Ch] [rbp-17Ch]
  void *ptr[2]; // [rsp+10h] [rbp-178h] BYREF
  void *v62[4]; // [rsp+20h] [rbp-168h] BYREF
  __int128 v63; // [rsp+40h] [rbp-148h]
  char v64; // [rsp+50h] [rbp-138h]
  __int128 v65; // [rsp+58h] [rbp-130h]
  char v66; // [rsp+68h] [rbp-120h]
  char v67; // [rsp+70h] [rbp-118h]
  __int64 v68; // [rsp+78h] [rbp-110h]
  __int128 v69; // [rsp+80h] [rbp-108h] BYREF
  void *v70; // [rsp+90h] [rbp-F8h]
  const char *v71; // [rsp+98h] [rbp-F0h]
  const char *v72; // [rsp+A0h] [rbp-E8h]
  _BYTE *v73; // [rsp+A8h] [rbp-E0h]
  int *v74; // [rsp+B0h] [rbp-D8h]
  char *v75; // [rsp+B8h] [rbp-D0h]
  void *v76[2]; // [rsp+C0h] [rbp-C8h] BYREF
  _QWORD v77[4]; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v78; // [rsp+F0h] [rbp-98h]
  char v79; // [rsp+100h] [rbp-88h]
  __int128 v80; // [rsp+108h] [rbp-80h]
  char v81; // [rsp+118h] [rbp-70h]
  char v82; // [rsp+120h] [rbp-68h]
  __int64 v83; // [rsp+128h] [rbp-60h]
  const std::string *v84; // [rsp+130h] [rbp-58h]
  unsigned __int8 *v85; // [rsp+138h] [rbp-50h]
  RBX::NumberHandler *v86; // [rsp+140h] [rbp-48h]
  std::string *v87; // [rsp+148h] [rbp-40h]
  unsigned __int64 v88; // [rsp+150h] [rbp-38h]

  v84 = input;
  v74 = paramCnt;
  v5 = this;
  v78 = 0;
  v79 = 0;
  v80 = 0;
  v81 = 0;
  v82 = 0;
  v83 = 0;
  memset(v77, 0, 25);
  *(_OWORD *)v76 = 0;
  v60 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::NumberHandler *))(*(_QWORD *)this + 24LL))(this) )
    v60 = *((_DWORD *)this + 24);
  v6 = *(_BYTE *)output;
  v7 = (unsigned __int64)*(unsigned __int8 *)output >> 1;
  v8 = (*(_BYTE *)output & 1) == 0;
  v9 = *((_QWORD *)output + 1);
  if ( (*(_BYTE *)output & 1) != 0 )
    v7 = *((_QWORD *)output + 1);
  if ( v7 )
  {
    v75 = (char *)output + 1;
    v85 = (unsigned __int8 *)this + 72;
    v73 = (char *)this + 48;
    v72 = (char *)this + 73;
    v71 = (char *)this + 49;
    v10 = 0;
    v87 = output;
    v86 = this;
    do
    {
      v11 = (char *)*((_QWORD *)output + 2);
      v12 = v11;
      if ( v8 )
        v12 = v75;
      v13 = v12[v10];
      if ( v13 == 125 || v13 == 123 )
      {
        v14 = v10 + 1;
        v15 = v6 >> 1;
        if ( !v8 )
          v15 = v9;
        if ( v14 < v15 && v12[v14] == v13 )
        {
          ++v10;
          goto LABEL_86;
        }
        if ( v13 == 123 )
        {
          v16 = std::string::find(output, 125, v10);
          if ( v16 == -1 )
          {
            v47 = *(unsigned __int8 *)output;
            if ( (v47 & 1) != 0 )
              v10 = *((_QWORD *)output + 1);
            else
              v10 = v47 >> 1;
          }
          else
          {
            v10 = v16;
          }
          goto LABEL_86;
        }
      }
      if ( !v10 )
        goto LABEL_22;
      if ( (*(unsigned __int8 (__fastcall **)(RBX::NumberHandler *, _QWORD))(*(_QWORD *)v5 + 32LL))(
             v5,
             (unsigned int)v12[v10 - 1]) )
      {
        v6 = *(_BYTE *)output;
        v11 = (char *)*((_QWORD *)output + 2);
        v9 = *((_QWORD *)output + 1);
LABEL_22:
        v17 = v10;
        v18 = v6 >> 1;
        if ( (v6 & 1) != 0 )
          v18 = v9;
        else
          v11 = v75;
        v19 = &v11[v18];
        v20 = v5;
        v88 = v17;
        v21 = &v11[v17];
        v22 = (const std::basic_regex<char,std::regex_traits<char> > *)*((_QWORD *)v20 + 4);
        v63 = 0;
        v64 = 0;
        v65 = 0;
        v66 = 0;
        v67 = 0;
        v68 = 0;
        memset(v62, 0, 25);
        *(_OWORD *)ptr = 0;
        v23 = std::basic_regex<char,std::regex_traits<char>>::__search<std::allocator<std::sub_match<char const*>>>(
                v22,
                &v11[v17],
                v19,
                (std::match_results<const char *> *)ptr,
                std::__1::regex_constants::match_flag_type::match_default);
        v24 = v63;
        v25 = (char *)v76[0];
        v26 = (char *)v76[1];
        v27 = 0xAAAAAAAAAAAAAAABLL * (((char *)v76[1] - (char *)v76[0]) >> 3);
        v28 = 0xAAAAAAAAAAAAAAABLL * (((char *)ptr[1] - (char *)ptr[0]) >> 3);
        v29 = v28 < v27;
        v30 = v28 <= v27;
        v31 = v28 - v27;
        if ( v30 )
        {
          v32 = v23;
          if ( v29 )
          {
            v26 = (char *)v76[0] + 8 * (((char *)ptr[1] - (char *)ptr[0]) >> 3);
            v76[1] = v26;
          }
          if ( v26 == v76[0] )
            goto LABEL_42;
LABEL_27:
          v33 = ptr[0];
          v34 = ptr[1];
          v35 = 0;
          v36 = 0;
          do
          {
            if ( 0xAAAAAAAAAAAAAAABLL * ((v34 - v33) >> 3) > v36 )
              v37 = (void **)&v33[v35];
            else
              v37 = &v62[1];
            *(_QWORD *)&v25[v35] = (char *)*v37 + (_QWORD)v21 - v24;
            if ( 0xAAAAAAAAAAAAAAABLL * (((char *)ptr[1] - (char *)ptr[0]) >> 3) > v36 )
              v38 = (void **)((char *)ptr[0] + v35);
            else
              v38 = &v62[1];
            *(_QWORD *)((char *)v76[0] + v35 + 8) = (char *)v38[1] + (_QWORD)v21 - v24;
            v33 = ptr[0];
            v34 = ptr[1];
            if ( 0xAAAAAAAAAAAAAAABLL * (((char *)ptr[1] - (char *)ptr[0]) >> 3) > v36 )
              v39 = (void **)((char *)ptr[0] + v35);
            else
              v39 = &v62[1];
            v40 = *((_BYTE *)v39 + 16);
            v25 = (char *)v76[0];
            *((_BYTE *)v76[0] + v35 + 16) = v40;
            ++v36;
            v35 += 24;
          }
          while ( v36 < 0xAAAAAAAAAAAAAAABLL * (((char *)v76[1] - (char *)v25) >> 3) );
        }
        else
        {
          std::vector<std::sub_match<std::__wrap_iter<char const*>>>::__append(
            (std::vector<std::sub_match<std::__wrap_iter<const char *> >> *)v76,
            v31);
          v32 = v23;
          v25 = (char *)v76[0];
          if ( v76[1] != v76[0] )
            goto LABEL_27;
LABEL_42:
          v33 = ptr[0];
        }
        v77[1] = v19;
        v77[2] = v19;
        LOBYTE(v77[3]) = 0;
        *(_QWORD *)&v78 = &v21[v63 - v24];
        *((_QWORD *)&v78 + 1) = &v21[*((_QWORD *)&v63 + 1) - v24];
        v79 = v64;
        *(_QWORD *)&v80 = &v21[v65 - v24];
        *((_QWORD *)&v80 + 1) = &v21[*((_QWORD *)&v65 + 1) - v24];
        v81 = v66;
        v83 = v78;
        v82 = v67;
        v41 = v32;
        if ( v33 )
        {
          ptr[1] = v33;
          operator delete(v33);
        }
        output = v87;
        v5 = v86;
        v10 = v88;
        if ( v41 )
        {
          v42 = *v74 + 1;
          *v74 = v42;
          *(_OWORD *)ptr = 0;
          v62[0] = 0;
          v43 = *v85;
          if ( (v43 & 1) != 0 )
            v44 = *((_QWORD *)v5 + 10);
          else
            v44 = v43 >> 1;
          ++v60;
          if ( stru_2A886D8.value )
          {
            if ( v44 )
            {
              v45 = v71;
              if ( (*v73 & 1) != 0 )
                v45 = (const char *)*((_QWORD *)v5 + 8);
              v46 = v72;
              if ( (v43 & 1) != 0 )
                v46 = (const char *)*((_QWORD *)v5 + 11);
              RBX::format((RBX *)&v69, "{%s%d:%s}", v45, v60, v46);
              if ( ((__int64)ptr[0] & 1) != 0 )
              {
                *(_BYTE *)v62[0] = 0;
                ptr[1] = 0;
              }
              else
              {
                LOWORD(ptr[0]) = 0;
              }
            }
            else
            {
              v49 = v71;
              if ( (*v73 & 1) != 0 )
                v49 = (const char *)*((_QWORD *)v5 + 8);
              RBX::format((RBX *)&v69, "{%s%d}", v49, v60);
              if ( ((__int64)ptr[0] & 1) != 0 )
              {
                *(_BYTE *)v62[0] = 0;
                ptr[1] = 0;
              }
              else
              {
                LOWORD(ptr[0]) = 0;
              }
            }
          }
          else if ( v44 )
          {
            v48 = v72;
            if ( (v43 & 1) != 0 )
              v48 = (const char *)*((_QWORD *)v5 + 11);
            RBX::format((RBX *)&v69, "{%d:%s}", v42, v48);
            if ( ((__int64)ptr[0] & 1) != 0 )
            {
              *(_BYTE *)v62[0] = 0;
              ptr[1] = 0;
            }
            else
            {
              LOWORD(ptr[0]) = 0;
            }
          }
          else
          {
            RBX::format((RBX *)&v69, "{%d}", v42);
            if ( ((__int64)ptr[0] & 1) != 0 )
            {
              *(_BYTE *)v62[0] = 0;
              ptr[1] = 0;
            }
            else
            {
              LOWORD(ptr[0]) = 0;
            }
          }
          std::string::reserve(ptr, 0);
          v62[0] = v70;
          *(_OWORD *)ptr = v69;
          v50 = v76[0];
          if ( v76[1] == v76[0] )
            v50 = &v77[1];
          if ( *((_BYTE *)v50 + 16) )
            v51 = v50[1] - *v50;
          else
            v51 = 0;
          if ( ((__int64)ptr[0] & 1) != 0 )
          {
            v52 = (char *)v62[0];
            v53 = ptr[1];
          }
          else
          {
            v53 = (void *)((unsigned __int64)LOBYTE(ptr[0]) >> 1);
            v52 = (char *)ptr + 1;
          }
          std::string::replace(output, v10, v51, v52, v53);
          if ( ((__int64)ptr[0] & 1) != 0 )
          {
            v54 = ptr[1];
            operator delete(v62[0]);
            v10 = (unsigned __int64)v54 + v10 - 1;
          }
          else
          {
            v10 = ((unsigned __int64)LOBYTE(ptr[0]) >> 1) + v10 - 1;
          }
        }
      }
LABEL_86:
      ++v10;
      v6 = *(_BYTE *)output;
      v55 = (unsigned __int64)*(unsigned __int8 *)output >> 1;
      v8 = (*(_BYTE *)output & 1) == 0;
      v9 = *((_QWORD *)output + 1);
      if ( (*(_BYTE *)output & 1) != 0 )
        v55 = *((_QWORD *)output + 1);
    }
    while ( v10 < v55 );
  }
  v56 = (const void *)*((_QWORD *)v5 + 1);
  if ( v56 )
  {
    v57 = __dynamic_cast(
            v56,
            (const struct __class_type_info *)&`typeinfo for'RBX::ParameterizeHandler,
            (const struct __class_type_info *)&`typeinfo for'RBX::NumberHandler,
            0);
    if ( v57 )
    {
      v58 = v57;
      v59 = (volatile signed __int32 *)*((_QWORD *)v5 + 2);
      if ( v59 )
        _InterlockedAdd(v59 + 2, 1u);
      if ( (*(unsigned __int8 (__fastcall **)(_DWORD *))(*(_QWORD *)v57 + 24LL))(v57) )
        v58[24] = v60;
      if ( v59 )
      {
        if ( !_InterlockedSub(v59 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 16LL))(v59);
          if ( !_InterlockedSub(v59 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
        }
      }
    }
    if ( *((_DWORD *)v5 + 24) )
      *((_DWORD *)v5 + 24) = 0;
    (*(void (__fastcall **)(_QWORD, int *, const std::string *, std::string *))(**((_QWORD **)v5 + 1) + 16LL))(
      *((_QWORD *)v5 + 1),
      v74,
      v84,
      output);
  }
  if ( v76[0] )
  {
    v76[1] = v76[0];
    operator delete(v76[0]);
  }
}


// Address: 0x1bc5ab0 | Name: _ZN3RBX13NumberHandler24setHandlerNumberParamCntEi
void __fastcall RBX::NumberHandler::setHandlerNumberParamCnt(RBX::NumberHandler *this, int paramCnt)
{
  *((_DWORD *)this + 24) = paramCnt;
}


// Address: 0x1bc5ac0 | Name: _ZN3RBX13NumberHandler19resetNumberParamCntEv
void __fastcall RBX::NumberHandler::resetNumberParamCnt(RBX::NumberHandler *this)
{
  if ( *((_DWORD *)this + 24) )
    *((_DWORD *)this + 24) = 0;
}


// Address: 0x1bc5ad0 | Name: _ZN3RBX20GenericNumberHandler8isNumberEc
bool __fastcall RBX::GenericNumberHandler::isNumber(char c)
{
  return (unsigned __int8)(c - 48) < 0xAu || ((unsigned __int8)c | 2) == 46;
}


// Address: 0x1bc5b70 | Name: _ZN3RBX20GenericNumberHandlerC2ERKNS_12Localization10FormatInfoE
void __fastcall RBX::GenericNumberHandler::GenericNumberHandler(
        RBX::GenericNumberHandler *this,
        const RBX::Localization::FormatInfo *formatInfo)
{
  boost::shared_ptr<std::basic_regex<char,std::regex_traits<char> > > v2; // rax
  volatile signed __int32 *v3; // r14
  __int128 v4; // [rsp+0h] [rbp-28h]

  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = formatInfo;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_BYTE *)this + 49) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 73) = 0;
  *((_DWORD *)this + 24) = 0;
  *(_QWORD *)this = off_295E3C8;
  v2 = RBX::GenericNumberHandler::constructRegex((RBX::GenericNumberHandler *)formatInfo);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  *((_OWORD *)this + 2) = v4;
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const RBX::Localization::FormatInfo *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
      v3,
      formatInfo,
      v2.pn.pi_);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1bc5c60 | Name: _ZN3RBX20GenericNumberHandler14constructRegexEv
__int64 __fastcall RBX::GenericNumberHandler::constructRegex(__int64 a1, RBX::GenericNumberHandler *this)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = 0;
  ptr = 0;
  if ( stru_2A886D8.value )
    std::string::assign(&v3, "^(\\{number)(\\d+)(?=\\:|\\})");
  else
    std::string::assign(&v3, "^(\\{)(\\d+)(?=\\:|\\})");
  boost::make_shared<std::basic_regex<char,std::regex_traits<char>>,std::string &>((std::string *)&v3);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1bc5cf0 | Name: _ZN3RBX20GenericNumberHandler6handleERiRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERS8_
void __fastcall RBX::GenericNumberHandler::handle(
        RBX::GenericNumberHandler *this,
        int *paramCnt,
        const std::string *input,
        std::string *output)
{
  unsigned __int8 v5; // dl
  unsigned __int64 v6; // rax
  bool v7; // r8
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r13
  char *v12; // rcx
  unsigned __int64 v13; // r8
  __int64 v14; // rbx
  char *v15; // rsi
  int v16; // edi
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  unsigned __int8 v19; // dl
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  char v22; // cl
  unsigned __int64 v23; // r13
  int *v24; // rcx
  int v25; // edx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rcx
  RBX::GenericNumberHandler *v28; // rbx
  __int128 v29; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  int *v31; // [rsp+20h] [rbp-58h]
  RBX::GenericNumberHandler *v32; // [rsp+28h] [rbp-50h]
  __int128 v33; // [rsp+30h] [rbp-48h] BYREF
  void *v34; // [rsp+40h] [rbp-38h]

  v31 = paramCnt;
  v32 = this;
  v5 = *(_BYTE *)output;
  v6 = (unsigned __int64)*(unsigned __int8 *)output >> 1;
  v7 = (*(_BYTE *)output & 1) == 0;
  v8 = *((_QWORD *)output + 1);
  if ( (*(_BYTE *)output & 1) != 0 )
    v6 = *((_QWORD *)output + 1);
  if ( v6 )
  {
    v9 = 0;
    do
    {
      v15 = (char *)output + 1;
      if ( !v7 )
        v15 = (char *)*((_QWORD *)output + 2);
      v16 = v15[v9];
      if ( v16 != 125 && (_BYTE)v16 != 123 )
        goto LABEL_38;
      v10 = v9 + 1;
      v17 = v5 >> 1;
      if ( !v7 )
        v17 = v8;
      if ( v10 < v17 && v15[v10] == (_BYTE)v16 )
        goto LABEL_43;
      if ( (_BYTE)v16 == 123 )
      {
        v10 = std::string::find(output, 125, v9);
        if ( v10 == -1 )
        {
          v18 = *(unsigned __int8 *)output;
          if ( (v18 & 1) != 0 )
            v10 = *((_QWORD *)output + 1);
          else
            v10 = v18 >> 1;
        }
      }
      else
      {
LABEL_38:
        if ( (unsigned int)(v16 - 48) > 9 )
          goto LABEL_42;
        v19 = v5 >> 1;
        if ( v7 )
          v8 = v19;
        if ( v8 <= v9 )
          goto LABEL_42;
        if ( ((unsigned __int8)v16 | 2) == 0x2E || (v20 = v9, (unsigned __int8)(v16 - 48) <= 9u) )
        {
          v21 = v9 + 1;
          do
          {
            v20 = v21;
            if ( v21 >= v8 )
              break;
            v22 = v15[v21++];
          }
          while ( ((unsigned __int8)v22 | 2) == 0x2E || (unsigned __int8)(v22 - 48) < 0xAu );
        }
        if ( v20 <= v9 )
        {
LABEL_42:
          v10 = v9;
        }
        else
        {
          v23 = v20;
          v24 = v31;
          ++*v31;
          v25 = *((_DWORD *)v32 + 24) + 1;
          *((_DWORD *)v32 + 24) = v25;
          v29 = 0;
          ptr = 0;
          if ( stru_2A886D8.value )
          {
            RBX::format((RBX *)&v33, "{number%d}", v25);
            if ( (v29 & 1) != 0 )
            {
              *(_BYTE *)ptr = 0;
              *((_QWORD *)&v29 + 1) = 0;
            }
            else
            {
              LOWORD(v29) = 0;
            }
          }
          else
          {
            RBX::format((RBX *)&v33, "{%d}", *v24);
            if ( (v29 & 1) != 0 )
            {
              *(_BYTE *)ptr = 0;
              *((_QWORD *)&v29 + 1) = 0;
            }
            else
            {
              LOWORD(v29) = 0;
            }
          }
          std::string::reserve(&v29, 0);
          ptr = v34;
          v29 = v33;
          v11 = v23 - v9;
          if ( (v33 & 1) != 0 )
          {
            v12 = (char *)ptr;
            v13 = *((_QWORD *)&v29 + 1);
          }
          else
          {
            v13 = (unsigned __int64)(unsigned __int8)v33 >> 1;
            v12 = (char *)&v29 + 1;
          }
          std::string::replace(output, v9, v11, v12, v13);
          if ( (v29 & 1) != 0 )
          {
            v14 = *((_QWORD *)&v29 + 1);
            operator delete(ptr);
            v10 = v9 + v14 - 1;
          }
          else
          {
            v10 = v9 + ((unsigned __int64)(unsigned __int8)v29 >> 1) - 1;
          }
        }
      }
LABEL_43:
      v26 = v10 + 1;
      v5 = *(_BYTE *)output;
      v27 = (unsigned __int64)*(unsigned __int8 *)output >> 1;
      v7 = (*(_BYTE *)output & 1) == 0;
      v8 = *((_QWORD *)output + 1);
      if ( (*(_BYTE *)output & 1) != 0 )
        v27 = *((_QWORD *)output + 1);
      v9 = v26;
    }
    while ( v26 < v27 );
  }
  v28 = v32;
  if ( *v31 > 1 )
    RBX::GenericNumberHandler::sortParamIndex(v32, output);
  if ( *((_DWORD *)v28 + 24) )
    *((_DWORD *)v28 + 24) = 0;
}


// Address: 0x1bc6010 | Name: _ZNK3RBX20GenericNumberHandler14sortParamIndexERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GenericNumberHandler::sortParamIndex(const RBX::GenericNumberHandler *this, std::string *output)
{
  std::string *v2; // rbp
  unsigned __int8 v3; // al
  unsigned __int64 v4; // rsi
  bool v5; // dl
  unsigned __int64 v6; // rcx
  const char *v7; // r15
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // r13
  char *v10; // rax
  _BYTE *v11; // rdi
  unsigned __int64 v12; // rcx
  char *v13; // rdx
  __int64 v14; // rsi
  const char *v15; // rdx
  char *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rsi
  char *v19; // rcx
  void *v20; // r8
  char *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r13
  void *v24; // rbx
  const char *v25; // rsi
  char v26; // bl
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  const char *v29; // rcx
  bool v30; // zf
  const char *v31; // rax
  const char *v32; // r15
  const std::basic_regex<char,std::regex_traits<char> > *v33; // rdi
  __int64 v34; // rbp
  char *v35; // rcx
  unsigned __int64 v36; // rdi
  unsigned __int64 v37; // rsi
  bool v38; // cf
  bool v39; // cc
  std::vector<std::sub_match<std::__wrap_iter<const char *> >>::size_type v40; // rsi
  _BYTE *v41; // rsi
  __int64 v42; // rax
  unsigned __int64 v43; // rdx
  void **v44; // rdi
  void **v45; // rcx
  void **v46; // rcx
  char v47; // bl
  unsigned __int64 v48; // r13
  unsigned __int64 v49; // rsi
  bool v50; // [rsp+Bh] [rbp-13Dh]
  int v51; // [rsp+Ch] [rbp-13Ch]
  void *v52[2]; // [rsp+10h] [rbp-138h] BYREF
  _QWORD v53[4]; // [rsp+20h] [rbp-128h] BYREF
  __int128 v54; // [rsp+40h] [rbp-108h]
  char v55; // [rsp+50h] [rbp-F8h]
  __int128 v56; // [rsp+58h] [rbp-F0h]
  char v57; // [rsp+68h] [rbp-E0h]
  char v58; // [rsp+70h] [rbp-D8h]
  __int64 v59; // [rsp+78h] [rbp-D0h]
  void *ptr[2]; // [rsp+80h] [rbp-C8h] BYREF
  void *v61[4]; // [rsp+90h] [rbp-B8h] BYREF
  __int128 v62; // [rsp+B0h] [rbp-98h]
  char v63; // [rsp+C0h] [rbp-88h]
  __int128 v64; // [rsp+C8h] [rbp-80h]
  char v65; // [rsp+D8h] [rbp-70h]
  char v66; // [rsp+E0h] [rbp-68h]
  __int64 v67; // [rsp+E8h] [rbp-60h]
  const char *v68; // [rsp+F8h] [rbp-50h]
  std::string *v69; // [rsp+100h] [rbp-48h]
  const RBX::GenericNumberHandler *v70; // [rsp+108h] [rbp-40h]
  const char *v71; // [rsp+110h] [rbp-38h]

  v2 = output;
  v70 = this;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  memset(v53, 0, 25);
  *(_OWORD *)v52 = 0;
  v3 = *(_BYTE *)output;
  v4 = (unsigned __int64)*(unsigned __int8 *)output >> 1;
  v5 = (v3 & 1) == 0;
  v6 = *((_QWORD *)v2 + 1);
  if ( (v3 & 1) != 0 )
    v4 = *((_QWORD *)v2 + 1);
  if ( v4 )
  {
    v7 = (char *)v2 + 1;
    v51 = 1;
    v8 = 0;
    v69 = v2;
    v68 = (char *)v2 + 1;
    while ( 1 )
    {
      v25 = v7;
      if ( !v5 )
        v25 = (const char *)*((_QWORD *)v2 + 2);
      v26 = v25[v8];
      if ( v26 != 125 && v26 != 123 )
        goto LABEL_68;
      v9 = v8 + 1;
      v27 = v3 >> 1;
      if ( v5 )
        v6 = v27;
      if ( v9 < v6 && v25[v9] == v26 )
        goto LABEL_69;
      if ( v26 == 123 )
      {
        v9 = std::string::find(v2, 125, v8);
        v28 = *(unsigned __int8 *)v2;
        if ( v9 != -1 )
        {
          v29 = (const char *)*((_QWORD *)v2 + 2);
          v30 = (v28 & 1) == 0;
          v31 = v7;
          v32 = (char *)v2 + v8 + 1;
          if ( v30 )
            v29 = v31;
          else
            v32 = &v29[v8];
          v33 = (const std::basic_regex<char,std::regex_traits<char> > *)*((_QWORD *)v70 + 4);
          v62 = 0;
          v63 = 0;
          v64 = 0;
          v65 = 0;
          v66 = 0;
          v67 = 0;
          memset(v61, 0, 25);
          *(_OWORD *)ptr = 0;
          v71 = &v29[v9 + 1];
          v50 = std::basic_regex<char,std::regex_traits<char>>::__search<std::allocator<std::sub_match<char const*>>>(
                  v33,
                  v32,
                  v71,
                  (std::match_results<const char *> *)ptr,
                  std::__1::regex_constants::match_flag_type::match_default);
          v34 = v62;
          v35 = (char *)v52[0];
          v10 = (char *)v52[1];
          v36 = 0xAAAAAAAAAAAAAAABLL * (((char *)v52[1] - (char *)v52[0]) >> 3);
          v37 = 0xAAAAAAAAAAAAAAABLL * (((char *)ptr[1] - (char *)ptr[0]) >> 3);
          v38 = v37 < v36;
          v39 = v37 <= v36;
          v40 = v37 - v36;
          if ( v39 )
          {
            if ( v38 )
            {
              v10 = (char *)v52[0] + 8 * (((char *)ptr[1] - (char *)ptr[0]) >> 3);
              v52[1] = v10;
            }
            if ( v10 == v52[0] )
              goto LABEL_10;
LABEL_56:
            v11 = ptr[0];
            v41 = ptr[1];
            v42 = 0;
            v43 = 0;
            do
            {
              if ( 0xAAAAAAAAAAAAAAABLL * ((v41 - v11) >> 3) > v43 )
                v44 = (void **)&v11[v42];
              else
                v44 = &v61[1];
              *(_QWORD *)&v35[v42] = (char *)*v44 + (_QWORD)v32 - v34;
              if ( 0xAAAAAAAAAAAAAAABLL * (((char *)ptr[1] - (char *)ptr[0]) >> 3) > v43 )
                v45 = (void **)((char *)ptr[0] + v42);
              else
                v45 = &v61[1];
              *(_QWORD *)((char *)v52[0] + v42 + 8) = (char *)v45[1] + (_QWORD)v32 - v34;
              v11 = ptr[0];
              v41 = ptr[1];
              if ( 0xAAAAAAAAAAAAAAABLL * (((char *)ptr[1] - (char *)ptr[0]) >> 3) > v43 )
                v46 = (void **)((char *)ptr[0] + v42);
              else
                v46 = &v61[1];
              v47 = *((_BYTE *)v46 + 16);
              v35 = (char *)v52[0];
              *((_BYTE *)v52[0] + v42 + 16) = v47;
              ++v43;
              v42 += 24;
            }
            while ( v43 < 0xAAAAAAAAAAAAAAABLL * (((char *)v52[1] - (char *)v35) >> 3) );
          }
          else
          {
            std::vector<std::sub_match<std::__wrap_iter<char const*>>>::__append(
              (std::vector<std::sub_match<std::__wrap_iter<const char *> >> *)v52,
              v40);
            v35 = (char *)v52[0];
            if ( v52[1] != v52[0] )
              goto LABEL_56;
LABEL_10:
            v11 = ptr[0];
          }
          v53[1] = v71;
          v53[2] = v71;
          LOBYTE(v53[3]) = 0;
          *(_QWORD *)&v54 = &v32[v62 - v34];
          *((_QWORD *)&v54 + 1) = &v32[*((_QWORD *)&v62 + 1) - v34];
          v55 = v63;
          *(_QWORD *)&v56 = &v32[v64 - v34];
          *((_QWORD *)&v56 + 1) = &v32[*((_QWORD *)&v64 + 1) - v34];
          v57 = v65;
          v59 = v54;
          v58 = v66;
          if ( v11 )
          {
            ptr[1] = v11;
            operator delete(v11);
          }
          v2 = v69;
          v7 = v68;
          if ( v50 )
          {
            std::to_string((int)ptr);
            v12 = 0xAAAAAAAAAAAAAAABLL * (((char *)v52[1] - (char *)v52[0]) >> 3);
            v13 = (char *)v52[0] + 24;
            if ( v12 <= 1 )
              v13 = (char *)&v53[1];
            if ( v13[16] )
              v14 = *((_QWORD *)v13 + 1) - *(_QWORD *)v13;
            else
              v14 = 0;
            v16 = (char *)v52[0] + 48;
            if ( v12 <= 2 )
              v16 = (char *)&v53[1];
            if ( v16[16] )
              v17 = *((_QWORD *)v16 + 1) - *(_QWORD *)v16;
            else
              v17 = 0;
            v18 = v8 + v14;
            if ( ((__int64)ptr[0] & 1) != 0 )
            {
              v19 = (char *)v61[0];
              v20 = ptr[1];
            }
            else
            {
              v20 = (void *)((unsigned __int64)LOBYTE(ptr[0]) >> 1);
              v19 = (char *)ptr + 1;
            }
            std::string::replace(v2, v18, v17, v19, v20);
            v21 = (char *)v52[0] + 48;
            if ( 0xAAAAAAAAAAAAAAABLL * (((char *)v52[1] - (char *)v52[0]) >> 3) <= 2 )
              v21 = (char *)&v53[1];
            if ( v21[16] )
              v22 = *((_QWORD *)v21 + 1) - *(_QWORD *)v21;
            else
              v22 = 0;
            v23 = v9 - v22;
            if ( ((__int64)ptr[0] & 1) != 0 )
            {
              v24 = ptr[1];
              operator delete(v61[0]);
            }
            else
            {
              v24 = (void *)((unsigned __int64)LOBYTE(ptr[0]) >> 1);
            }
            v9 = (unsigned __int64)v24 + v23;
            ++v51;
          }
          else if ( byte_2A88770 )
          {
            v15 = v68;
            if ( (*(_BYTE *)v69 & 1) != 0 )
              v15 = (const char *)*((_QWORD *)v69 + 2);
            FLog::FastLogFormatted(byte_2A88770, "Wrong parameter format: %s", v15);
          }
          goto LABEL_69;
        }
        if ( (v28 & 1) != 0 )
          v9 = *((_QWORD *)v2 + 1);
        else
          v9 = v28 >> 1;
      }
      else
      {
LABEL_68:
        v9 = v8;
      }
LABEL_69:
      v48 = v9 + 1;
      v3 = *(_BYTE *)v2;
      v49 = (unsigned __int64)*(unsigned __int8 *)v2 >> 1;
      v5 = (*(_BYTE *)v2 & 1) == 0;
      v6 = *((_QWORD *)v2 + 1);
      if ( (*(_BYTE *)v2 & 1) != 0 )
        v49 = *((_QWORD *)v2 + 1);
      v8 = v48;
      if ( v48 >= v49 )
      {
        if ( v52[0] )
        {
          v52[1] = v52[0];
          operator delete(v52[0]);
        }
        return;
      }
    }
  }
}


// Address: 0x1bc6600 | Name: _ZN3RBX10NumHandlerC2ERKNS_12Localization10FormatInfoE
void __fastcall RBX::NumHandler::NumHandler(RBX::NumHandler *this, const RBX::Localization::FormatInfo *formatInfo)
{
  boost::shared_ptr<std::basic_regex<char,std::regex_traits<char> > > v2; // rax
  volatile signed __int32 *v3; // r14
  __int128 v4; // [rsp+0h] [rbp-28h]

  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = formatInfo;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_BYTE *)this + 49) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 73) = 0;
  *((_DWORD *)this + 24) = 0;
  *(_QWORD *)this = off_295E400;
  v2 = RBX::NumHandler::constructRegex(this);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  *((_OWORD *)this + 2) = v4;
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::NumHandler *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
        v3,
        this,
        v2.pn.pi_);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  std::string::assign((char *)this + 48, "number");
  std::string::assign((char *)this + 72, "num");
}


// Address: 0x1bc6710 | Name: _ZN3RBX10NumHandler14constructRegexEv
__int64 __fastcall RBX::NumHandler::constructRegex(__int64 a1, const RBX::Localization::FormatInfo **this)
{
  unsigned int ThousandsSeparatorAsChar; // ebp
  char DecimalPointAsChar; // al
  _BYTE v5[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  ThousandsSeparatorAsChar = RBX::Localization::FormatInfo::getThousandsSeparatorAsChar(*(this + 3));
  DecimalPointAsChar = RBX::Localization::FormatInfo::getDecimalPointAsChar(*(this + 3));
  RBX::format(
    (RBX *)v5,
    "^([1-9]\\d{0,2})(\\%c\\d{3}){1,}(\\%c\\d+)?(?!\\d|(\\,|\\.)\\d+)",
    ThousandsSeparatorAsChar,
    (unsigned int)DecimalPointAsChar);
  boost::make_shared<std::basic_regex<char,std::regex_traits<char>>,std::string &>((std::string *)v5);
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1bc67a0 | Name: _ZNK3RBX10NumHandler13isValidPrefixEc
bool __fastcall RBX::NumHandler::isValidPrefix(const RBX::NumHandler *this, const char c)
{
  return (unsigned int)(c - 48) > 9 && ((unsigned __int8)c | 2) != 46;
}


// Address: 0x1bc67c0 | Name: _ZN3RBX12FixedHandlerC2ERKNS_12Localization10FormatInfoE
void __fastcall RBX::FixedHandler::FixedHandler(
        RBX::FixedHandler *this,
        const RBX::Localization::FormatInfo *formatInfo)
{
  boost::shared_ptr<std::basic_regex<char,std::regex_traits<char> > > v2; // rax
  volatile signed __int32 *v3; // r14
  __int128 v4; // [rsp+0h] [rbp-28h]

  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = formatInfo;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_BYTE *)this + 49) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 73) = 0;
  *((_DWORD *)this + 24) = 0;
  *(_QWORD *)this = off_295E438;
  v2 = RBX::FixedHandler::constructRegex(this);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  *((_OWORD *)this + 2) = v4;
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::FixedHandler *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
        v3,
        this,
        v2.pn.pi_);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  std::string::assign((char *)this + 48, "number");
  std::string::assign((char *)this + 72, "fixed");
}


// Address: 0x1bc68d0 | Name: _ZN3RBX12FixedHandler14constructRegexEv
__int64 __fastcall RBX::FixedHandler::constructRegex(__int64 a1, const RBX::Localization::FormatInfo **this)
{
  unsigned int DecimalPointAsChar; // ebp
  char v3; // al
  _BYTE v5[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  DecimalPointAsChar = RBX::Localization::FormatInfo::getDecimalPointAsChar(*(this + 3));
  v3 = RBX::Localization::FormatInfo::getDecimalPointAsChar(*(this + 3));
  RBX::format((RBX *)v5, "^(0|[1-9]\\d*)(\\%c\\d+)(?!\\d|\\%c\\d+)", DecimalPointAsChar, (unsigned int)v3);
  boost::make_shared<std::basic_regex<char,std::regex_traits<char>>,std::string const&>((const std::string *)v5);
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1bc6960 | Name: _ZNK3RBX12FixedHandler13isValidPrefixEc
bool __fastcall RBX::FixedHandler::isValidPrefix(const RBX::FixedHandler *this, const char c)
{
  return (unsigned int)(c - 48) > 9 && c != 46;
}


// Address: 0x1bc6980 | Name: _ZN3RBX10IntHandlerC2ERKNS_12Localization10FormatInfoE
void __fastcall RBX::IntHandler::IntHandler(RBX::IntHandler *this, const RBX::Localization::FormatInfo *formatInfo)
{
  boost::shared_ptr<std::basic_regex<char,std::regex_traits<char> > > v2; // rax
  volatile signed __int32 *v3; // r14
  __int128 v4; // [rsp+0h] [rbp-28h]

  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = formatInfo;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_BYTE *)this + 49) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 73) = 0;
  *((_DWORD *)this + 24) = 0;
  *(_QWORD *)this = off_295E470;
  v2 = RBX::IntHandler::constructRegex(this);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  *((_OWORD *)this + 2) = v4;
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::IntHandler *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
        v3,
        this,
        v2.pn.pi_);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  std::string::assign((char *)this + 48, "number");
  std::string::assign((char *)this + 72, "int");
}


// Address: 0x1bc6a90 | Name: _ZN3RBX10IntHandler14constructRegexEv
__int64 __fastcall RBX::IntHandler::constructRegex(__int64 a1, const RBX::Localization::FormatInfo **this)
{
  char DecimalPointAsChar; // al
  _BYTE v4[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  DecimalPointAsChar = RBX::Localization::FormatInfo::getDecimalPointAsChar(*(this + 3));
  RBX::format((RBX *)v4, "^(0|[1-9]\\d*)(?!\\d+|\\%c\\d+)", (unsigned int)DecimalPointAsChar);
  boost::make_shared<std::basic_regex<char,std::regex_traits<char>>,std::string const&>((const std::string *)v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1bc6b00 | Name: _ZNK3RBX10IntHandler13isValidPrefixEc
bool __fastcall RBX::IntHandler::isValidPrefix(const RBX::IntHandler *this, const char c)
{
  return (unsigned int)(c - 48) > 9;
}


// Address: 0x1bc6b10 | Name: _ZN3RBX11TimeHandlerC2ERKNS_12Localization10FormatInfoE
void __fastcall RBX::TimeHandler::TimeHandler(RBX::TimeHandler *this, const RBX::Localization::FormatInfo *formatInfo)
{
  boost::detail::sp_if_not_array<std::basic_regex<char,std::regex_traits<char> > >::type v2; // rax
  __int128 v3; // xmm0
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  __int128 v6; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v8; // [rsp+20h] [rbp-28h]

  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = formatInfo;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_BYTE *)this + 49) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 73) = 0;
  *((_DWORD *)this + 24) = 0;
  *(_QWORD *)this = off_295E4A8;
  ptr = operator new(0x70u);
  v6 = xmmword_3E6E60;
  strcpy(
    (char *)ptr,
    "^(1[0-2]|0?[1-9])\\:([0-5]\\d)(\\:[0-5]\\d)?\\s?([AaPp][Mm])\\b|^([0-1]?\\d|[2][0-3])\\:([0-5]\\d)(\\:[0-5]\\d)?\\b");
  v2 = boost::make_shared<std::basic_regex<char,std::regex_traits<char>>,std::string const&>((const std::string *)&v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  v3 = v8;
  v8 = 0;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  *((_OWORD *)this + 2) = v3;
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
        v4,
        &v6,
        v2.pn.pi_);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)&v8 + 1);
  if ( *((_QWORD *)&v8 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v8 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        &v6,
        v2.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  std::string::assign((char *)this + 48, "time");
}


// Address: 0x1bc6ca0 | Name: _ZN3RBX11TimeHandler14constructRegexEv
__int64 __fastcall RBX::TimeHandler::constructRegex(__int64 a1, RBX::TimeHandler *this)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = operator new(0x70u);
  v3 = xmmword_3E6E60;
  strcpy(
    (char *)ptr,
    "^(1[0-2]|0?[1-9])\\:([0-5]\\d)(\\:[0-5]\\d)?\\s?([AaPp][Mm])\\b|^([0-1]?\\d|[2][0-3])\\:([0-5]\\d)(\\:[0-5]\\d)?\\b");
  boost::make_shared<std::basic_regex<char,std::regex_traits<char>>,std::string const&>((const std::string *)&v3);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1bc6d60 | Name: _ZNK3RBX11TimeHandler13isValidPrefixEc
bool __fastcall RBX::TimeHandler::isValidPrefix(const RBX::TimeHandler *this, const char c)
{
  return (unsigned int)(c - 48) > 9 && c != 58;
}


// Address: 0x1bc6d80 | Name: _ZN3RBX11DateHandlerC2ERKNS_12Localization10FormatInfoE
void __fastcall RBX::DateHandler::DateHandler(RBX::DateHandler *this, const RBX::Localization::FormatInfo *formatInfo)
{
  boost::detail::sp_if_not_array<std::basic_regex<char,std::regex_traits<char> > >::type v2; // rax
  __int128 v3; // xmm0
  volatile signed __int32 *v4; // r14
  volatile signed __int32 *v5; // rbx
  __int128 v6; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v8; // [rsp+20h] [rbp-28h]

  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = formatInfo;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_BYTE *)this + 49) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 73) = 0;
  *((_DWORD *)this + 24) = 0;
  *(_QWORD *)this = off_295E4E0;
  ptr = operator new(0x150u);
  v6 = xmmword_3E5BE0;
  memcpy(
    ptr,
    "^(\\d{4})([\\.\\/\\-])(0?[1-9]|1[012])(\\2)(3[01]|[12]\\d|0?[1-9])\\b|^(0?[1-9]|1[012])([\\.\\/\\-])(3[01]|[12]\\d|0"
    "?[1-9])(\\7)(\\d{4})\\b|^(3[01]|[12]\\d|0?[1-9])([\\.\\/\\-])(0?[1-9]|1[012])(\\12)(\\d{4})\\b|^(Jan(uary)?|Feb(ruar"
    "y)?|Mar(ch)?|Apr(il)?|May|Jun(e)?|Jul(y)?|Aug(ust)?|Sep(tember)?|Oct(ober)?|Nov(ember)?|Dec(ember)?)\\s\\d{1,2}(,\\s?\\d{4})?\\b",
    0x14Eu);
  *((_BYTE *)ptr + 334) = 0;
  v2 = boost::make_shared<std::basic_regex<char,std::regex_traits<char>>,std::string const&>((const std::string *)&v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  v3 = v8;
  v8 = 0;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  *((_OWORD *)this + 2) = v3;
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
        v4,
        &v6,
        v2.pn.pi_);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)&v8 + 1);
  if ( *((_QWORD *)&v8 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v8 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        &v6,
        v2.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  std::string::assign((char *)this + 48, "date");
}


// Address: 0x1bc6ee0 | Name: _ZN3RBX11DateHandler14constructRegexEv
__int64 __fastcall RBX::DateHandler::constructRegex(__int64 a1, RBX::DateHandler *this)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = operator new(0x150u);
  v3 = xmmword_3E5BE0;
  memcpy(
    ptr,
    "^(\\d{4})([\\.\\/\\-])(0?[1-9]|1[012])(\\2)(3[01]|[12]\\d|0?[1-9])\\b|^(0?[1-9]|1[012])([\\.\\/\\-])(3[01]|[12]\\d|0"
    "?[1-9])(\\7)(\\d{4})\\b|^(3[01]|[12]\\d|0?[1-9])([\\.\\/\\-])(0?[1-9]|1[012])(\\12)(\\d{4})\\b|^(Jan(uary)?|Feb(ruar"
    "y)?|Mar(ch)?|Apr(il)?|May|Jun(e)?|Jul(y)?|Aug(ust)?|Sep(tember)?|Oct(ober)?|Nov(ember)?|Dec(ember)?)\\s\\d{1,2}(,\\s?\\d{4})?\\b",
    0x14Eu);
  *((_BYTE *)ptr + 334) = 0;
  boost::make_shared<std::basic_regex<char,std::regex_traits<char>>,std::string const&>((const std::string *)&v3);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1bc6f70 | Name: _ZNK3RBX11DateHandler13isValidPrefixEc
bool __fastcall RBX::DateHandler::isValidPrefix(const RBX::DateHandler *this, const char c)
{
  return (unsigned int)(c - 48) > 9;
}


// Address: 0x1bc6f80 | Name: _ZN3RBX15DatetimeHandlerC2ERKNS_12Localization10FormatInfoE
void __fastcall RBX::DatetimeHandler::DatetimeHandler(
        RBX::DatetimeHandler *this,
        const RBX::Localization::FormatInfo *formatInfo)
{
  boost::detail::sp_if_not_array<std::basic_regex<char,std::regex_traits<char> > >::type v2; // rax
  __int128 v3; // xmm0
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  __int128 v6; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v8; // [rsp+20h] [rbp-28h]

  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = formatInfo;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_BYTE *)this + 49) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_BYTE *)this + 73) = 0;
  *((_DWORD *)this + 24) = 0;
  *(_QWORD *)this = off_295E518;
  ptr = operator new(0x70u);
  v6 = xmmword_3EB220;
  strcpy(
    (char *)ptr,
    "^(\\d{4})\\-(0?[1-9]|1[012])\\-(3[01]|[12]\\d|0?[1-9])\\s([0-1]?\\d|[2][0-3])\\:([0-5]\\d)(\\:[0-5]\\d)?\\b");
  v2 = boost::make_shared<std::basic_regex<char,std::regex_traits<char>>,std::string const&>((const std::string *)&v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  v3 = v8;
  v8 = 0;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  *((_OWORD *)this + 2) = v3;
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
        v4,
        &v6,
        v2.pn.pi_);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)&v8 + 1);
  if ( *((_QWORD *)&v8 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v8 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        &v6,
        v2.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  std::string::assign((char *)this + 48, "datetime");
}


// Address: 0x1bc7110 | Name: _ZN3RBX15DatetimeHandler14constructRegexEv
__int64 __fastcall RBX::DatetimeHandler::constructRegex(__int64 a1, RBX::DatetimeHandler *this)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = operator new(0x70u);
  v3 = xmmword_3EB220;
  strcpy(
    (char *)ptr,
    "^(\\d{4})\\-(0?[1-9]|1[012])\\-(3[01]|[12]\\d|0?[1-9])\\s([0-1]?\\d|[2][0-3])\\:([0-5]\\d)(\\:[0-5]\\d)?\\b");
  boost::make_shared<std::basic_regex<char,std::regex_traits<char>>,std::string const&>((const std::string *)&v3);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1bc71c0 | Name: _ZNK3RBX15DatetimeHandler13isValidPrefixEc
bool __fastcall RBX::DatetimeHandler::isValidPrefix(const RBX::DatetimeHandler *this, const char c)
{
  return (unsigned int)(c - 48) > 9;
}


// Address: 0x1bc71f0 | Name: _ZN3RBX15UsernameHandler16replaceUsernamesERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERS7_
int __fastcall RBX::UsernameHandler::replaceUsernames(
        RBX::UsernameHandler *this,
        const std::string *input,
        std::string *output)
{
  std::string *v3; // r14
  const boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > *knownUsernames; // rax
  bool v5; // zf
  const std::string *v6; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  unsigned __int8 v8; // cl
  __int64 v9; // r12
  unsigned __int64 v10; // r13
  char *v11; // rdx
  unsigned __int64 v12; // r13
  signed __int64 v13; // rdi
  signed __int64 v14; // rbx
  unsigned __int8 *v15; // r14
  char *v16; // r12
  char *v17; // rbp
  char *v18; // r13
  signed __int64 v19; // rdx
  char *v20; // rax
  char *v21; // r12
  int v22; // r15d
  size_t v23; // rdx
  char *v24; // rax
  __int64 v25; // rax
  char *v26; // r14
  __int64 v27; // rbx
  const unsigned __int16 *v28; // rax
  int v29; // eax
  std::pair<int,int> *v30; // rdi
  std::pair<int,int> *v31; // rsi
  _DWORD *v32; // rbx
  _DWORD *v33; // r13
  int v34; // ebp
  int v35; // eax
  char *v36; // rsi
  unsigned __int64 v37; // rdx
  char *v38; // rsi
  unsigned __int64 v39; // rdx
  char *v40; // rsi
  unsigned __int64 v41; // rdx
  void *v42; // rdi
  unsigned __int8 v44; // [rsp+7h] [rbp-A1h]
  std::pair<int,int> __x; // [rsp+8h] [rbp-A0h] BYREF
  unsigned __int64 v46; // [rsp+10h] [rbp-98h]
  void *ptr; // [rsp+18h] [rbp-90h]
  const std::string *v48; // [rsp+20h] [rbp-88h]
  boost::unordered::detail::ptr_bucket::link_pointer v49; // [rsp+28h] [rbp-80h]
  void *v50[2]; // [rsp+30h] [rbp-78h] BYREF
  void *v51; // [rsp+40h] [rbp-68h]
  void **v52; // [rsp+48h] [rbp-60h]
  std::string *v53; // [rsp+50h] [rbp-58h]
  char *v54; // [rsp+58h] [rbp-50h]
  void *s2; // [rsp+60h] [rbp-48h]
  signed __int64 v56; // [rsp+68h] [rbp-40h]
  signed __int64 v57; // [rsp+70h] [rbp-38h]

  v3 = output;
  *(_OWORD *)v50 = 0;
  v51 = 0;
  knownUsernames = this->knownUsernames;
  v5 = knownUsernames->table_.size_ == 0;
  v48 = input;
  if ( !v5 )
  {
    v6 = input;
    next = knownUsernames->table_.buckets_[knownUsernames->table_.bucket_count_].next_;
    if ( next )
    {
      v53 = output;
      v54 = (char *)v6 + 1;
      v52 = &v50[1];
      while ( 1 )
      {
        s2 = (char *)&next[2].next_ + 1;
        v8 = (unsigned __int8)next[2].next_;
        LODWORD(v9) = 0;
        v49 = next;
        while ( 1 )
        {
          v10 = *(unsigned __int8 *)v6;
          if ( (v10 & 1) != 0 )
          {
            v11 = (char *)*((_QWORD *)v6 + 2);
            v12 = *((_QWORD *)v6 + 1);
          }
          else
          {
            v12 = v10 >> 1;
            v11 = v54;
          }
          v9 = (int)v9;
          v13 = (signed __int64)next[3].next_;
          v14 = v8 >> 1;
          v15 = (unsigned __int8 *)s2;
          v56 = v14;
          v44 = v8;
          if ( (v8 & 1) != 0 )
          {
            v15 = (unsigned __int8 *)next[4].next_;
            v14 = v13;
          }
          v57 = v13;
          if ( v12 < (int)v9 )
            break;
          if ( v14 )
          {
            v16 = &v11[(int)v9];
            v17 = v11;
            v18 = &v11[v12];
            v19 = v18 - v16;
            if ( v18 - v16 >= v14 )
            {
              v22 = *v15;
              while ( 1 )
              {
                v23 = v19 - v14 + 1;
                if ( !v23 || (v24 = (char *)memchr(v16, v22, v23)) == 0 )
                {
LABEL_22:
                  v20 = v18;
                  v21 = v18;
                  goto LABEL_24;
                }
                v21 = v24;
                if ( !memcmp(v24, v15, v14) )
                  break;
                v16 = v21 + 1;
                v19 = v18 - v16;
                if ( v18 - v16 < v14 )
                  goto LABEL_22;
              }
              v20 = v21;
LABEL_24:
              v6 = v48;
            }
            else
            {
              v20 = v18;
              v21 = v18;
            }
            v11 = v17;
            v25 = v20 - v17;
            if ( v21 == v18 )
              v25 = -1;
            v9 = v25;
          }
          if ( v9 << 32 == 0xFFFFFFFF00000000LL )
            break;
          v26 = v11;
          v27 = v11[v14 + (int)v9];
          v28 = *__ctype_b_loc();
          if ( (v28[v27] & 8) != 0 || (_DWORD)v9 && (v28[v26[((v9 << 32) - 0x100000000LL) >> 32]] & 8) != 0 )
          {
            next = v49;
            v8 = v44;
            if ( (v44 & 1) == 0 )
              goto LABEL_38;
LABEL_5:
            v9 += (__int64)next[3].next_;
          }
          else
          {
            v29 = v57;
            if ( (v44 & 1) == 0 )
              v29 = v56;
            __x.first = v9;
            __x.second = v9 + v29;
            if ( v50[1] >= v51 )
            {
              std::vector<std::pair<int,int>>::__push_back_slow_path<std::pair<int,int>>(
                (std::vector<std::pair<int,int>> *)v50,
                &__x);
            }
            else
            {
              *(std::pair<int,int> *)v50[1] = __x;
              v50[1] = (char *)v50[1] + 8;
            }
            next = v49;
            v8 = (unsigned __int8)v49[2].next_;
            if ( (v8 & 1) != 0 )
              goto LABEL_5;
LABEL_38:
            LODWORD(v9) = (v8 >> 1) + v9;
          }
        }
        next = v49->next_;
        if ( !v49->next_ )
        {
          v30 = (std::pair<int,int> *)v50[0];
          v31 = (std::pair<int,int> *)v50[1];
          v3 = v53;
          goto LABEL_42;
        }
      }
    }
  }
  v52 = &v50[1];
  v31 = 0;
  v30 = 0;
LABEL_42:
  std::__sort<std::__less<std::pair<int,int>,std::pair<int,int>> &,std::pair<int,int>*>(
    v30,
    v31,
    (std::__less<std::pair<int,int>,std::pair<int,int> > *)&__x);
  if ( (*(_BYTE *)v3 & 1) != 0 )
  {
    **((_BYTE **)v3 + 2) = 0;
    *((_QWORD *)v3 + 1) = 0;
  }
  else
  {
    *(_WORD *)v3 = 0;
  }
  v32 = v50[0];
  v33 = v50[1];
  if ( v50[0] == v50[1] )
  {
    v35 = 0;
    v34 = 0;
  }
  else
  {
    v34 = 0;
    v35 = 0;
    do
    {
      if ( *v32 >= v35 && *v32 < v32[1] )
      {
        std::string::basic_string(&__x, v48, v35, *v32 - v35, v48);
        if ( (__x.first & 1) != 0 )
        {
          v36 = (char *)ptr;
          v37 = v46;
        }
        else
        {
          v37 = (unsigned __int64)LOBYTE(__x.first) >> 1;
          v36 = (char *)&__x + 1;
        }
        std::string::append(v3, v36, v37);
        if ( (__x.first & 1) != 0 )
          operator delete(ptr);
        if ( stru_2A886D8.value )
        {
          RBX::format((RBX *)&__x, "{player%d}", ++v34);
          if ( (__x.first & 1) != 0 )
          {
            v38 = (char *)ptr;
            v39 = v46;
          }
          else
          {
            v39 = (unsigned __int64)LOBYTE(__x.first) >> 1;
            v38 = (char *)&__x + 1;
          }
        }
        else
        {
          RBX::format((RBX *)&__x, "{%d}", ++v34);
          if ( (__x.first & 1) != 0 )
          {
            v38 = (char *)ptr;
            v39 = v46;
          }
          else
          {
            v39 = (unsigned __int64)LOBYTE(__x.first) >> 1;
            v38 = (char *)&__x + 1;
          }
        }
        std::string::append(v3, v38, v39);
        if ( (__x.first & 1) != 0 )
          operator delete(ptr);
        v35 = v32[1];
      }
      v32 += 2;
    }
    while ( v33 != v32 );
  }
  std::string::basic_string(&__x, v48, v35, -1, v48);
  if ( (__x.first & 1) != 0 )
  {
    v40 = (char *)ptr;
    v41 = v46;
  }
  else
  {
    v41 = (unsigned __int64)LOBYTE(__x.first) >> 1;
    v40 = (char *)&__x + 1;
  }
  std::string::append(v3, v40, v41);
  if ( (__x.first & 1) != 0 )
    operator delete(ptr);
  v42 = v50[0];
  if ( v50[0] )
  {
    *v52 = v50[0];
    operator delete(v42);
  }
  return v34;
}


// Address: 0x1bc76e0 | Name: _ZN3RBX15UsernameHandler15handleUsernamesERiRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERS8_
bool __fastcall RBX::UsernameHandler::handleUsernames(
        RBX::UsernameHandler *this,
        int *paramCnt,
        const std::string *input,
        std::string *output)
{
  int *v6; // rbp
  const boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > *knownUsernames; // r14
  char *v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v15; // rbx
  unsigned __int8 v17; // [rsp+0h] [rbp-48h] BYREF
  char v18; // [rsp+1h] [rbp-47h] BYREF
  unsigned __int64 v19; // [rsp+8h] [rbp-40h]
  void *ptr; // [rsp+10h] [rbp-38h]

  v6 = paramCnt;
  knownUsernames = this->knownUsernames;
  RBX::ParameterizeHandler::trimSpaces((__int64)&v17, (unsigned __int8 *)input);
  if ( (v17 & 1) != 0 )
  {
    v8 = (char *)ptr;
    v9 = v19;
    if ( v19 )
      goto LABEL_3;
LABEL_7:
    v11 = 0;
    goto LABEL_12;
  }
  v9 = (unsigned __int64)v17 >> 1;
  v8 = &v18;
  if ( !v9 )
    goto LABEL_7;
LABEL_3:
  v10 = v9 & 1;
  if ( v9 == 1 )
  {
    v11 = 0;
    if ( !v10 )
      goto LABEL_12;
LABEL_11:
    v11 ^= (v11 << 6) + 2654435769u + (v11 >> 2) + *v8;
    goto LABEL_12;
  }
  v13 = v10 - v9;
  v11 = 0;
  do
  {
    v14 = v11 ^ (*v8 + (v11 >> 2) + (v11 << 6) + 2654435769u);
    v11 = v14 ^ (v8[1] + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v8 += 2;
    v13 += 2LL;
  }
  while ( v13 );
  v6 = paramCnt;
  if ( v10 )
    goto LABEL_11;
LABEL_12:
  v15.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &knownUsernames->table_,
                2147483649u
              * ((21
                * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                 ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                  ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&v17,
                (const std::equal_to<std::string > *)&knownUsernames->table_.funcs_[(unsigned __int8)knownUsernames->table_.current_]).node_;
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
  if ( v15.node_ )
  {
    return 0;
  }
  else
  {
    RBX::Localization::escapeString((RBX::Localization *)&v17, (unsigned __int8 *)input);
    *v6 += RBX::UsernameHandler::replaceUsernames(this, (const std::string *)&v17, output);
    if ( (v17 & 1) != 0 )
      operator delete(ptr);
    return 1;
  }
}


// Address: 0x1bc78b0 | Name: _ZN3RBX15UsernameHandler6handleERiRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERS8_
void __fastcall RBX::UsernameHandler::handle(
        RBX::UsernameHandler *this,
        int *paramCnt,
        const std::string *input,
        std::string *output)
{
  bool v6; // al
  boost::shared_ptr<RBX::ParameterizeHandler>::element_type *px; // rdi

  v6 = RBX::UsernameHandler::handleUsernames(this, paramCnt, input, output);
  px = this->nextHandler.px;
  if ( px )
  {
    if ( v6 )
      (*((void (__fastcall **)(boost::shared_ptr<RBX::ParameterizeHandler>::element_type *, int *, const std::string *, std::string *))px->_vptr$ParameterizeHandler
       + 2))(
        px,
        paramCnt,
        input,
        output);
  }
}


// Address: 0x1bcd080 | Name: _GLOBAL__sub_I_ParameterizeHandler.cpp
void __cdecl GLOBAL__sub_I_ParameterizeHandler_cpp()
{
  qword_2A88758 = (__int64)boost::system::generic_category();
  qword_2A88760 = (__int64)boost::system::generic_category();
  qword_2A88768 = (__int64)boost::system::system_category();
  dword_2A88774 = FLog::RegisterLogGroup("ParameterizeHandler", &byte_2A88770, FastVarType::FASTVARTYPE_DYNAMIC);
}


