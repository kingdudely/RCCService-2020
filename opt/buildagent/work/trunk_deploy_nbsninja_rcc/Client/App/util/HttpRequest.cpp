// Address: 0x1298560 | Name: _ZN3RBX12HttpResponseD2Ev
void __fastcall RBX::HttpResponse::~HttpResponse(RBX::HttpResponse *this)
{
  volatile signed __int32 *v1; // rdi

  *(_QWORD *)this = off_28A5D60;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
  {
    operator delete(*((void **)this + 19));
    if ( (*((_BYTE *)this + 104) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 80) & 1) == 0 )
        goto LABEL_4;
      goto LABEL_13;
    }
  }
  else if ( (*((_BYTE *)this + 104) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 15));
  if ( (*((_BYTE *)this + 80) & 1) == 0 )
  {
LABEL_4:
    if ( (*((_BYTE *)this + 56) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_14;
  }
LABEL_13:
  operator delete(*((void **)this + 12));
  if ( (*((_BYTE *)this + 56) & 1) == 0 )
  {
LABEL_5:
    if ( (*((_BYTE *)this + 32) & 1) == 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
LABEL_14:
  operator delete(*((void **)this + 9));
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
LABEL_6:
    operator delete(*((void **)this + 6));
LABEL_7:
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x1298600 | Name: _ZN3RBX12HttpResponseD0Ev
void __fastcall RBX::HttpResponse::~HttpResponse(RBX::HttpResponse *this)
{
  RBX::HttpResponse::~HttpResponse(this);
  operator delete(this);
}


// Address: 0x1298640 | Name: _ZNK3RBX12HttpResponse9getHeaderEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEE
boost::string_view __fastcall RBX::HttpResponse::getHeader(const RBX::HttpResponse *this, boost::string_view header)
{
  size_t len; // rax
  const char *ptr; // rcx
  unsigned __int64 v4; // rsi
  boost::string_view v5; // rdi
  boost::string_view v6; // rdx
  boost::string_view result; // rax

  len = header.len_;
  ptr = header.ptr_;
  v4 = *((unsigned __int8 *)this + 56);
  if ( (v4 & 1) != 0 )
  {
    v5.len_ = *((_QWORD *)this + 8);
    v5.ptr_ = (const char *)*((_QWORD *)this + 9);
  }
  else
  {
    v5.ptr_ = (char *)this + 57;
    v5.len_ = v4 >> 1;
  }
  v6.ptr_ = ptr;
  v6.len_ = len;
  result.ptr_ = RBX::getHttpHeader(v5, v6);
  return result;
}


// Address: 0x12986c0 | Name: _ZNK3RBX12HttpResponse16getRedirectCountEv
int __fastcall RBX::HttpResponse::getRedirectCount(const RBX::HttpResponse *this)
{
  return *((_DWORD *)this + 51);
}


// Address: 0x12986d0 | Name: _ZNK3RBX12HttpResponse11visitedUrlsEv
const std::vector<std::string> *__fastcall RBX::HttpResponse::visitedUrls(const RBX::HttpResponse *this)
{
  return (const RBX::HttpResponse *)((char *)this + 216);
}


// Address: 0x1298760 | Name: _ZNK3RBX11HttpRequest6getUrlEv
const std::string *__fastcall RBX::HttpRequest::getUrl(const RBX::HttpRequest *this)
{
  const std::string *result; // rax
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  const std::string *v4; // rdi

  result = (const RBX::HttpRequest *)((char *)this + 248);
  v2 = *((unsigned __int8 *)this + 248);
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)this + 32);
  else
    v3 = v2 >> 1;
  v4 = (const RBX::HttpRequest *)((char *)this + 176);
  if ( !v3 )
    return v4;
  return result;
}


// Address: 0x1298790 | Name: _ZN3RBX12HttpResponse8callbackEv
void __fastcall RBX::HttpResponse::callback(RBX::HttpResponse *this)
{
  __int128 v1; // xmm1
  _WORD *v3; // r15
  unsigned __int64 v4; // rax
  int v5; // edx
  unsigned __int64 v6; // rax
  const char *v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned __int8 *v10; // rbp
  double v11; // xmm2_8
  std::string *v12; // rax
  std::string *v13; // rbx
  std::string *v14; // rdi
  unsigned __int64 v15; // rdx
  __int64 v16; // rdx
  std::string *v17; // r8
  __int64 v18; // rax
  __int64 v19; // r14
  std::string *v20; // rdi
  unsigned __int64 v21; // rdx
  __int64 v22; // rdx
  const std::string *v23; // rdi
  unsigned __int64 v24; // rdx
  __int64 v25; // rdx
  std::string *v26; // rcx
  unsigned __int64 v27; // rsi
  size_t v28; // rsi
  char *v29; // r15
  unsigned __int64 v30; // r14
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // r14
  unsigned __int64 v33; // r13
  _BYTE *v34; // rax
  __int64 v35; // r9
  _BYTE *v36; // r8
  __int64 v37; // r13
  __int64 v38; // rdx
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rbp
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int64 v48; // rcx
  __int64 v49; // rdx
  const std::string *v50; // rcx
  unsigned __int64 v51; // rsi
  char *v52; // rcx
  unsigned __int64 v53; // r15
  unsigned __int64 v54; // r14
  unsigned __int64 v55; // r15
  unsigned __int64 v56; // r13
  _BYTE *v57; // rax
  __int64 v58; // r9
  _BYTE *v59; // r11
  __int64 v60; // r13
  __int64 v61; // rdx
  unsigned __int64 v62; // r11
  __int64 v63; // rbx
  __int64 v64; // rdx
  std::string *v65; // rcx
  unsigned __int64 v66; // rsi
  unsigned __int64 v67; // r13
  unsigned __int64 v68; // r14
  unsigned __int64 v69; // r13
  unsigned __int64 v70; // r15
  _BYTE *v71; // rax
  __int64 v72; // r8
  _BYTE *v73; // rcx
  __int64 v74; // r15
  __int64 v75; // rdx
  unsigned __int64 v76; // rcx
  __int64 v77; // rbx
  __int64 v78; // rdx
  __int64 v79; // rbp
  __int128 v80; // xmm1
  __int128 v81; // xmm1
  __int128 v82; // xmm1
  __int64 v83; // rdx
  __int64 v84; // rbx
  __int64 v85; // rbp
  __int128 v86; // xmm1
  __int128 v87; // xmm1
  __int128 v88; // xmm1
  __int64 v89; // rdx
  __int64 v90; // rbx
  _QWORD *exception; // rax
  double v92; // xmm0_8
  struct _Unwind_Exception *v93; // rax
  struct _Unwind_Exception *v94; // rbx
  __int128 lastVisitedUrl; // [rsp+10h] [rbp-A8h] BYREF
  void *ptr; // [rsp+20h] [rbp-98h]
  double v97; // [rsp+30h] [rbp-88h]
  std::string *url; // [rsp+38h] [rbp-80h]
  size_t bytes; // [rsp+40h] [rbp-78h]
  char *reason; // [rsp+48h] [rbp-70h]
  std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>_0 __f; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v102; // [rsp+80h] [rbp-38h]

  v102 = __readfsqword(0x28u);
  __f.__f_ = 0;
  std::function<void ()(RBX::HttpErrorCode,RBX::HttpResponse &)>::swap(
    (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>_0 *)((char *)this + 272),
    &__f);
  v3 = (_WORD *)((char *)this + 136);
  RBX::HttpRequest::updateErrMessage(
    *((const RBX::HttpRequest **)this + 21),
    *((RBX::HttpErrorCode *)this + 32),
    (RBX::HttpResponse *)((char *)this + 136));
  v4 = *((unsigned __int8 *)this + 136);
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 18) )
      goto LABEL_19;
  }
  else if ( v4 >> 1 )
  {
    goto LABEL_19;
  }
  v5 = *((_DWORD *)this + 6);
  if ( v5 != 200 )
  {
    v6 = *((unsigned __int8 *)this + 32);
    if ( (v6 & 1) != 0 )
    {
      if ( *((_QWORD *)this + 5) )
        goto LABEL_8;
    }
    else if ( v6 >> 1 )
    {
LABEL_8:
      if ( (v6 & 1) != 0 )
        v7 = (const char *)*((_QWORD *)this + 6);
      else
        v7 = (char *)this + 33;
      RBX::format((RBX *)&lastVisitedUrl, "HTTP %d (%s)", v5, v7);
      if ( (*(_BYTE *)v3 & 1) != 0 )
      {
        **((_BYTE **)this + 19) = 0;
        *((_QWORD *)this + 18) = 0;
      }
      else
      {
        *v3 = 0;
      }
      goto LABEL_18;
    }
    RBX::format((RBX *)&lastVisitedUrl, "HTTP %d", v5);
    if ( (*(_BYTE *)v3 & 1) != 0 )
    {
      **((_BYTE **)this + 19) = 0;
      *((_QWORD *)this + 18) = 0;
    }
    else
    {
      *v3 = 0;
    }
LABEL_18:
    std::string::reserve((char *)this + 136, 0);
    *((_QWORD *)this + 19) = ptr;
    *(_OWORD *)v3 = lastVisitedUrl;
  }
LABEL_19:
  v8 = *((_DWORD *)this + 32);
  if ( v8 >= 0xC )
  {
    *((_DWORD *)this + 32) = 11;
    v8 = 11;
  }
  v9 = *((_QWORD *)this + 21);
  if ( *(_DWORD *)(v9 + 360) == 22 )
  {
    v10 = (unsigned __int8 *)this + 80;
    goto LABEL_61;
  }
  v11 = (*(double *)(v9 + 88) - *(double *)(v9 + 80)) * 1000.0;
  if ( v8 )
  {
    v12 = (std::string *)*((_QWORD *)this + 27);
    v13 = (std::string *)*((_QWORD *)this + 28);
    v14 = v12;
    if ( v12 == v13 )
    {
      v14 = (std::string *)(v9 + 248);
      v15 = *(unsigned __int8 *)(v9 + 248);
      v16 = (v15 & 1) != 0 ? *(_QWORD *)(v9 + 256) : v15 >> 1;
      v26 = (std::string *)(v9 + 176);
      if ( !v16 )
        v14 = v26;
    }
    v27 = *((unsigned __int8 *)this + 80);
    if ( (v27 & 1) != 0 )
    {
      v28 = *((_QWORD *)this + 11);
      if ( (*(_BYTE *)v3 & 1) != 0 )
      {
LABEL_40:
        v29 = (char *)*((_QWORD *)this + 19);
        if ( v12 != v13 )
        {
LABEL_41:
          v30 = *((unsigned __int8 *)v13 - 24);
          if ( (v30 & 1) == 0 )
          {
            v31 = (unsigned __int64)v13 - 23;
            v32 = v30 >> 1;
            goto LABEL_46;
          }
          v32 = *((_QWORD *)v13 - 2);
          v31 = *((_QWORD *)v13 - 1);
          lastVisitedUrl = 0;
          ptr = 0;
          if ( v32 < 0xFFFFFFFFFFFFFFF0LL )
          {
            v33 = v31 + v32;
            if ( v32 < 0x17 )
            {
LABEL_47:
              LOBYTE(lastVisitedUrl) = 2 * v32;
              v34 = (char *)&lastVisitedUrl + 1;
              if ( !v32 )
              {
LABEL_59:
                v10 = (unsigned __int8 *)this + 80;
                *v34 = 0;
                RBX::HttpStatistics::exception(
                  v11,
                  v14,
                  v28,
                  (RBX::HttpResponse *)((char *)this + 80),
                  v29,
                  (RBX::HttpResponse *)((char *)this + 104),
                  (const std::string *)&lastVisitedUrl,
                  *(double *)&v1);
                if ( (lastVisitedUrl & 1) == 0 )
                  goto LABEL_61;
                goto LABEL_60;
              }
LABEL_52:
              v35 = v33 - v31;
              if ( v33 - v31 < 0x20 || (unsigned __int64)v34 < v33 && v31 < (unsigned __int64)&v34[v33 - v31] )
              {
                v36 = v34;
                goto LABEL_56;
              }
              v41 = v35 & 0xFFFFFFFFFFFFFFE0LL;
              v42 = ((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
              if ( (v35 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
              {
                v44 = v42 - ((((v35 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                v43 = 0;
                do
                {
                  v45 = *(_OWORD *)(v31 + v43 + 16);
                  *(_OWORD *)&v34[v43] = *(_OWORD *)(v31 + v43);
                  *(_OWORD *)&v34[v43 + 16] = v45;
                  v46 = *(_OWORD *)(v31 + v43 + 48);
                  *(_OWORD *)&v34[v43 + 32] = *(_OWORD *)(v31 + v43 + 32);
                  *(_OWORD *)&v34[v43 + 48] = v46;
                  v47 = *(_OWORD *)(v31 + v43 + 80);
                  *(_OWORD *)&v34[v43 + 64] = *(_OWORD *)(v31 + v43 + 64);
                  *(_OWORD *)&v34[v43 + 80] = v47;
                  v1 = *(_OWORD *)(v31 + v43 + 112);
                  *(_OWORD *)&v34[v43 + 96] = *(_OWORD *)(v31 + v43 + 96);
                  *(_OWORD *)&v34[v43 + 112] = v1;
                  v43 += 128;
                  v44 += 4;
                }
                while ( v44 );
                if ( (((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                  goto LABEL_78;
              }
              else
              {
                v43 = 0;
                if ( (((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                {
LABEL_78:
                  if ( v41 == v35 )
                  {
LABEL_58:
                    v34 += v32;
                    goto LABEL_59;
                  }
                  v31 += v41;
                  v36 = &v34[v41];
LABEL_56:
                  v37 = v33 - v31;
                  v38 = 0;
                  do
                  {
                    v36[v38] = *(_BYTE *)(v31 + v38);
                    ++v38;
                  }
                  while ( v37 != v38 );
                  goto LABEL_58;
                }
              }
              v48 = v43 + 16;
              v49 = -v42;
              do
              {
                v1 = *(_OWORD *)(v31 + v48);
                *(_OWORD *)&v34[v48 - 16] = *(_OWORD *)(v31 + v48 - 16);
                *(_OWORD *)&v34[v48] = v1;
                v48 += 32;
                ++v49;
              }
              while ( v49 );
              goto LABEL_78;
            }
LABEL_51:
            bytes = v28;
            url = v14;
            v97 = v11;
            v34 = operator new((v32 + 16) & 0xFFFFFFFFFFFFFFF0LL);
            ptr = v34;
            *(_QWORD *)&lastVisitedUrl = (v32 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
            *((_QWORD *)&lastVisitedUrl + 1) = v32;
            v11 = v97;
            v14 = url;
            v28 = bytes;
            goto LABEL_52;
          }
          std::__basic_string_common<true>::__throw_length_error(&lastVisitedUrl);
          goto LABEL_150;
        }
LABEL_45:
        v32 = 0;
        v31 = 0;
LABEL_46:
        v33 = v31 + v32;
        lastVisitedUrl = 0;
        ptr = 0;
        if ( v32 < 0x17 )
          goto LABEL_47;
        goto LABEL_51;
      }
    }
    else
    {
      v28 = v27 >> 1;
      if ( (*(_BYTE *)v3 & 1) != 0 )
        goto LABEL_40;
    }
    v29 = (char *)this + 137;
    if ( v12 != v13 )
      goto LABEL_41;
    goto LABEL_45;
  }
  v17 = (std::string *)*((unsigned int *)this + 6);
  v18 = *((_QWORD *)this + 27);
  v19 = *((_QWORD *)this + 28);
  if ( (_DWORD)v17 == 202 || (unsigned int)((_DWORD)v17 - 200) > 0x63 )
  {
    v23 = (const std::string *)*((_QWORD *)this + 27);
    if ( v18 == v19 )
    {
      v23 = (const std::string *)(v9 + 248);
      v24 = *(unsigned __int8 *)(v9 + 248);
      v25 = (v24 & 1) != 0 ? *(_QWORD *)(v9 + 256) : v24 >> 1;
      v50 = (const std::string *)(v9 + 176);
      if ( !v25 )
        v23 = v50;
    }
    v51 = *((unsigned __int8 *)this + 80);
    if ( (v51 & 1) != 0 )
    {
      v28 = *((_QWORD *)this + 11);
      if ( (*((_BYTE *)this + 32) & 1) != 0 )
      {
LABEL_85:
        v52 = (char *)*((_QWORD *)this + 6);
        if ( v18 != v19 )
        {
LABEL_86:
          v53 = *(unsigned __int8 *)(v19 - 24);
          if ( (v53 & 1) != 0 )
          {
            v55 = *(_QWORD *)(v19 - 16);
            v54 = *(_QWORD *)(v19 - 8);
            lastVisitedUrl = 0;
            ptr = 0;
            if ( v55 >= 0xFFFFFFFFFFFFFFF0LL )
            {
LABEL_150:
              std::__basic_string_common<true>::__throw_length_error(&lastVisitedUrl);
LABEL_151:
              v92 = std::__basic_string_common<true>::__throw_length_error(&lastVisitedUrl);
              v94 = v93;
              if ( &__f == (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>_0 *)__f.__f_ )
              {
                (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *, size_t, double, double, double))__f.__f_->_vptr$__base
                 + 4))(
                  __f.__f_,
                  v28,
                  v92,
                  *(double *)&v1,
                  v11);
                _Unwind_Resume(v94);
              }
              if ( __f.__f_ )
                (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *, size_t, double, double, double))__f.__f_->_vptr$__base
                 + 5))(
                  __f.__f_,
                  v28,
                  v92,
                  *(double *)&v1,
                  v11);
              _Unwind_Resume(v94);
            }
            v56 = v54 + v55;
            if ( v55 < 0x17 )
            {
LABEL_92:
              LOBYTE(lastVisitedUrl) = 2 * v55;
              v57 = (char *)&lastVisitedUrl + 1;
              if ( !v55 )
                goto LABEL_104;
LABEL_97:
              v58 = v56 - v54;
              if ( v56 - v54 >= 0x20 && ((unsigned __int64)v57 >= v56 || v54 >= (unsigned __int64)&v57[v56 - v54]) )
              {
                v62 = v58 & 0xFFFFFFFFFFFFFFE0LL;
                v63 = ((unsigned __int8)(((v58 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
                if ( (v58 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
                {
                  v79 = v63 - ((((v58 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                  v64 = 0;
                  do
                  {
                    v80 = *(_OWORD *)(v54 + v64 + 16);
                    *(_OWORD *)&v57[v64] = *(_OWORD *)(v54 + v64);
                    *(_OWORD *)&v57[v64 + 16] = v80;
                    v81 = *(_OWORD *)(v54 + v64 + 48);
                    *(_OWORD *)&v57[v64 + 32] = *(_OWORD *)(v54 + v64 + 32);
                    *(_OWORD *)&v57[v64 + 48] = v81;
                    v82 = *(_OWORD *)(v54 + v64 + 80);
                    *(_OWORD *)&v57[v64 + 64] = *(_OWORD *)(v54 + v64 + 64);
                    *(_OWORD *)&v57[v64 + 80] = v82;
                    v1 = *(_OWORD *)(v54 + v64 + 112);
                    *(_OWORD *)&v57[v64 + 96] = *(_OWORD *)(v54 + v64 + 96);
                    *(_OWORD *)&v57[v64 + 112] = v1;
                    v64 += 128;
                    v79 += 4;
                  }
                  while ( v79 );
                }
                else
                {
                  v64 = 0;
                }
                if ( (((unsigned __int8)(((v58 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
                {
                  v83 = v64 + 16;
                  v84 = -v63;
                  do
                  {
                    v1 = *(_OWORD *)(v54 + v83);
                    *(_OWORD *)&v57[v83 - 16] = *(_OWORD *)(v54 + v83 - 16);
                    *(_OWORD *)&v57[v83] = v1;
                    v83 += 32;
                    ++v84;
                  }
                  while ( v84 );
                }
                if ( v62 == v58 )
                  goto LABEL_103;
                v54 += v62;
                v59 = &v57[v62];
              }
              else
              {
                v59 = v57;
              }
              v60 = v56 - v54;
              v61 = 0;
              do
              {
                v59[v61] = *(_BYTE *)(v54 + v61);
                ++v61;
              }
              while ( v60 != v61 );
LABEL_103:
              v57 += v55;
LABEL_104:
              v10 = (unsigned __int8 *)this + 80;
              *v57 = 0;
              RBX::HttpStatistics::failure(
                v11,
                v23,
                v28,
                (RBX::HttpResponse *)((char *)this + 80),
                v52,
                (int)v17,
                (RBX::HttpResponse *)((char *)this + 104),
                *(double *)&v1,
                (const std::string *)&lastVisitedUrl);
              goto LABEL_130;
            }
LABEL_96:
            reason = v52;
            bytes = (size_t)v23;
            url = v17;
            v97 = v11;
            v57 = operator new((v55 + 16) & 0xFFFFFFFFFFFFFFF0LL);
            ptr = v57;
            *(_QWORD *)&lastVisitedUrl = (v55 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
            *((_QWORD *)&lastVisitedUrl + 1) = v55;
            v11 = v97;
            LODWORD(v17) = (_DWORD)url;
            v23 = (const std::string *)bytes;
            v52 = reason;
            goto LABEL_97;
          }
          v54 = v19 - 23;
          v55 = v53 >> 1;
LABEL_91:
          v56 = v54 + v55;
          lastVisitedUrl = 0;
          ptr = 0;
          if ( v55 < 0x17 )
            goto LABEL_92;
          goto LABEL_96;
        }
LABEL_90:
        v55 = 0;
        v54 = 0;
        goto LABEL_91;
      }
    }
    else
    {
      v28 = v51 >> 1;
      if ( (*((_BYTE *)this + 32) & 1) != 0 )
        goto LABEL_85;
    }
    v52 = (char *)this + 33;
    if ( v18 != v19 )
      goto LABEL_86;
    goto LABEL_90;
  }
  v20 = (std::string *)*((_QWORD *)this + 27);
  if ( v18 == v19 )
  {
    v20 = (std::string *)(v9 + 248);
    v21 = *(unsigned __int8 *)(v9 + 248);
    v22 = (v21 & 1) != 0 ? *(_QWORD *)(v9 + 256) : v21 >> 1;
    v65 = (std::string *)(v9 + 176);
    if ( !v22 )
      v20 = v65;
  }
  v66 = *((unsigned __int8 *)this + 80);
  if ( (v66 & 1) == 0 )
  {
    v28 = v66 >> 1;
    if ( v18 != v19 )
      goto LABEL_112;
LABEL_115:
    v69 = 0;
    v68 = 0;
LABEL_116:
    v70 = v68 + v69;
    lastVisitedUrl = 0;
    ptr = 0;
    if ( v69 < 0x17 )
      goto LABEL_117;
LABEL_121:
    url = v20;
    v97 = v11;
    v71 = operator new((v69 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    ptr = v71;
    *(_QWORD *)&lastVisitedUrl = (v69 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *((_QWORD *)&lastVisitedUrl + 1) = v69;
    v11 = v97;
    v20 = url;
    goto LABEL_122;
  }
  v28 = *((_QWORD *)this + 11);
  if ( v18 == v19 )
    goto LABEL_115;
LABEL_112:
  v67 = *(unsigned __int8 *)(v19 - 24);
  if ( (v67 & 1) == 0 )
  {
    v68 = v19 - 23;
    v69 = v67 >> 1;
    goto LABEL_116;
  }
  v69 = *(_QWORD *)(v19 - 16);
  v68 = *(_QWORD *)(v19 - 8);
  lastVisitedUrl = 0;
  ptr = 0;
  if ( v69 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_151;
  v70 = v68 + v69;
  if ( v69 >= 0x17 )
    goto LABEL_121;
LABEL_117:
  LOBYTE(lastVisitedUrl) = 2 * v69;
  v71 = (char *)&lastVisitedUrl + 1;
  if ( !v69 )
    goto LABEL_129;
LABEL_122:
  v72 = v70 - v68;
  if ( v70 - v68 >= 0x20 && ((unsigned __int64)v71 >= v70 || v68 >= (unsigned __int64)&v71[v70 - v68]) )
  {
    v76 = v72 & 0xFFFFFFFFFFFFFFE0LL;
    v77 = ((unsigned __int8)(((v72 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v72 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v85 = v77 - ((((v72 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v78 = 0;
      do
      {
        v86 = *(_OWORD *)(v68 + v78 + 16);
        *(_OWORD *)&v71[v78] = *(_OWORD *)(v68 + v78);
        *(_OWORD *)&v71[v78 + 16] = v86;
        v87 = *(_OWORD *)(v68 + v78 + 48);
        *(_OWORD *)&v71[v78 + 32] = *(_OWORD *)(v68 + v78 + 32);
        *(_OWORD *)&v71[v78 + 48] = v87;
        v88 = *(_OWORD *)(v68 + v78 + 80);
        *(_OWORD *)&v71[v78 + 64] = *(_OWORD *)(v68 + v78 + 64);
        *(_OWORD *)&v71[v78 + 80] = v88;
        v1 = *(_OWORD *)(v68 + v78 + 112);
        *(_OWORD *)&v71[v78 + 96] = *(_OWORD *)(v68 + v78 + 96);
        *(_OWORD *)&v71[v78 + 112] = v1;
        v78 += 128;
        v85 += 4;
      }
      while ( v85 );
    }
    else
    {
      v78 = 0;
    }
    if ( (((unsigned __int8)(((v72 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
    {
      v89 = v78 + 16;
      v90 = -v77;
      do
      {
        v1 = *(_OWORD *)(v68 + v89);
        *(_OWORD *)&v71[v89 - 16] = *(_OWORD *)(v68 + v89 - 16);
        *(_OWORD *)&v71[v89] = v1;
        v89 += 32;
        ++v90;
      }
      while ( v90 );
    }
    if ( v76 == v72 )
      goto LABEL_128;
    v68 += v76;
    v73 = &v71[v76];
  }
  else
  {
    v73 = v71;
  }
  v74 = v70 - v68;
  v75 = 0;
  do
  {
    v73[v75] = *(_BYTE *)(v68 + v75);
    ++v75;
  }
  while ( v74 != v75 );
LABEL_128:
  v71 += v69;
LABEL_129:
  *v71 = 0;
  RBX::HttpStatistics::success(
    v11,
    v20,
    v28,
    (RBX::HttpResponse *)((char *)this + 104),
    (const std::string *)&lastVisitedUrl,
    *(double *)&v1);
  v10 = (unsigned __int8 *)this + 80;
LABEL_130:
  if ( (lastVisitedUrl & 1) != 0 )
LABEL_60:
    operator delete(ptr);
LABEL_61:
  v39 = *v10;
  if ( (v39 & 1) != 0 )
    v40 = *((_QWORD *)this + 11);
  else
    v40 = v39 >> 1;
  *((_DWORD *)this + 53) = v40;
  v97 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  LODWORD(lastVisitedUrl) = *((_DWORD *)this + 32);
  if ( !__f.__f_ )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *, __int128 *, RBX::HttpResponse *))__f.__f_->_vptr$__base
   + 6))(
    __f.__f_,
    &lastVisitedUrl,
    this);
  *(double *)(*((_QWORD *)this + 21) + 160LL) = RBX::Time::now<(RBX::Time::SampleMethod)2>() - v97;
  if ( &__f == (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>_0 *)__f.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))__f.__f_->_vptr$__base
     + 4))(__f.__f_);
  }
  else if ( __f.__f_ )
  {
    (*((void (**)(void))__f.__f_->_vptr$__base + 5))();
  }
}


// Address: 0x12992e0 | Name: _ZNK3RBX11HttpRequest16updateErrMessageENS_13HttpErrorCodeERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::HttpRequest::updateErrMessage(
        const RBX::HttpRequest *this,
        RBX::HttpErrorCode err,
        std::string *errMessage)
{
  const char *v4; // rsi
  __int128 v5; // [rsp+8h] [rbp-20h] BYREF
  __int64 v6; // [rsp+18h] [rbp-10h]

  switch ( err )
  {
    case RBX::HttpErrorCode::HttpError_OK:
      if ( (*(_BYTE *)errMessage & 1) != 0 )
      {
        **((_BYTE **)errMessage + 2) = 0;
        *((_QWORD *)errMessage + 1) = 0;
      }
      else
      {
        *(_WORD *)errMessage = 0;
      }
      return;
    case RBX::HttpErrorCode::HttpError_InvalidUrl:
      v4 = "HttpError: InvalidUrl";
      goto LABEL_15;
    case RBX::HttpErrorCode::HttpError_DnsResolve:
      v4 = "HttpError: DnsResolve";
      goto LABEL_15;
    case RBX::HttpErrorCode::HttpError_ConnectFail:
      v4 = "HttpError: ConnectFail";
      goto LABEL_15;
    case RBX::HttpErrorCode::HttpError_OutOfMemory:
      v4 = "HttpError: OutOfMemory";
      goto LABEL_15;
    case RBX::HttpErrorCode::HttpError_Timedout:
      v4 = "HttpError: Timedout";
      goto LABEL_15;
    case RBX::HttpErrorCode::HttpError_TooManyRedirects:
      v4 = "HttpError: TooManyRedirects";
      goto LABEL_15;
    case RBX::HttpErrorCode::HttpError_InvalidRedirect:
      v4 = "HttpError: InvalidRedirect";
      goto LABEL_15;
    case RBX::HttpErrorCode::HttpError_NetFail:
      v4 = "HttpError: NetFail";
      goto LABEL_15;
    case RBX::HttpErrorCode::HttpError_Aborted:
      v4 = "HttpError: Aborted";
      goto LABEL_15;
    case RBX::HttpErrorCode::HttpError_SslConnectFail:
      v4 = "HttpError: SslConnectFail";
LABEL_15:
      std::string::assign(errMessage, v4);
      break;
    case RBX::HttpErrorCode::HttpError_Unknown:
      std::operator+<char>(&v5, "HttpError: Unknown, msg: ", errMessage);
      if ( (*(_BYTE *)errMessage & 1) != 0 )
      {
        **((_BYTE **)errMessage + 2) = 0;
        *((_QWORD *)errMessage + 1) = 0;
      }
      else
      {
        *(_WORD *)errMessage = 0;
      }
      std::string::reserve(errMessage, 0);
      *((_QWORD *)errMessage + 2) = v6;
      *(_OWORD *)errMessage = v5;
      break;
    default:
      (*(void (__fastcall **)(const RBX::HttpRequest *, RBX::HttpErrorCode, std::string *))(*(_QWORD *)this + 40LL))(
        this,
        err,
        errMessage);
      break;
  }
}


// Address: 0x12993f0 | Name: _ZN3RBX11HttpRequest6createEv
boost::shared_ptr<RBX::HttpRequest> __cdecl RBX::HttpRequest::create()
{
  _OWORD *v0; // rdi
  unsigned __int64 v1; // rax
  char v2; // cl
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rsi
  const char *v5; // rdx
  boost::shared_ptr<RBX::HttpRequest> result; // rax
  __int128 v7; // [rsp+0h] [rbp-18h]

  if ( (xmmword_2A13530 & 1) != 0 )
  {
    if ( *(&xmmword_2A13530 + 1) != 5 )
      goto LABEL_11;
  }
  else if ( (unsigned __int64)xmmword_2A13530 >> 1 != 5 )
  {
    goto LABEL_11;
  }
  if ( !(unsigned int)std::string::compare(&xmmword_2A13530, 0, -1, "msxml", 5) && RBX::HttpRequestMsxml::isAvailable() )
  {
    if ( !byte_2A1357C )
    {
      byte_2A1357C = 1;
      if ( byte_2A13278 )
        FLog::FastLogFormatted(
          byte_2A13278,
          "Warning: will use \"%s\" for HttpRequest, while default is \"%s\"",
          "msxml",
          "curl");
    }
    boost::make_shared<RBX::HttpRequestMsxml>();
  }
LABEL_11:
  v1 = (unsigned __int64)xmmword_2A13530 >> 1;
  v2 = xmmword_2A13530 & 1;
  v3 = *(&xmmword_2A13530 + 1);
  v4 = *(&xmmword_2A13530 + 1);
  if ( (xmmword_2A13530 & 1) == 0 )
    v4 = (unsigned __int64)xmmword_2A13530 >> 1;
  if ( !v4 )
  {
    if ( !(unsigned int)std::string::compare(&xmmword_2A13530, 0, -1, &uri_string, 0) )
      goto LABEL_26;
    v3 = *(&xmmword_2A13530 + 1);
    v2 = xmmword_2A13530 & 1;
    v1 = (unsigned __int64)xmmword_2A13530 >> 1;
  }
  if ( v2 )
    v1 = v3;
  if ( (v1 != 4 || (unsigned int)std::string::compare(&xmmword_2A13530, 0, -1, "curl", 4)) && !byte_2A1357D )
  {
    byte_2A1357D = 1;
    if ( byte_2A13278 )
    {
      if ( (xmmword_2A13530 & 1) != 0 )
        v5 = (const char *)qword_2A13540;
      else
        v5 = (char *)&xmmword_2A13530 + 1;
      FLog::FastLogFormatted(
        byte_2A13278,
        "Warning: cannot use \"%s\" for HttpRequest, will use default \"%s\"",
        v5,
        "curl");
    }
  }
LABEL_26:
  result = (boost::shared_ptr<RBX::HttpRequest>)boost::make_shared<RBX::HttpRequestCurl>();
  *v0 = v7;
  result.px = v0;
  return result;
}


// Address: 0x12995b0 | Name: _ZN3RBX11HttpRequestC2Ev
void __fastcall RBX::HttpRequest::HttpRequest(RBX::HttpRequest *this)
{
  const std::string *UserAgent; // rax
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r8
  char *v4; // rax

  *(_OWORD *)((char *)this + 8) = 0;
  *(_QWORD *)this = &off_28A5D80;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 13) = 0;
  *(_OWORD *)((char *)this + 36) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_OWORD *)this + 7) = xmmword_3E5B50;
  *((_OWORD *)this + 8) = xmmword_3E5B50;
  *((_OWORD *)this + 9) = xmmword_3E5B50;
  *((_QWORD *)this + 20) = 0xBFF0000000000000LL;
  *((_DWORD *)this + 42) = 2139095039;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 220) = 0;
  *(_OWORD *)((char *)this + 204) = 0;
  *(_OWORD *)((char *)this + 188) = 0;
  *(_OWORD *)((char *)this + 172) = 0;
  *((_BYTE *)this + 224) = 6;
  *((_BYTE *)this + 227) = 84;
  *(_WORD *)((char *)this + 225) = 17735;
  *((_BYTE *)this + 228) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *((_DWORD *)this + 74) = 0;
  *((_BYTE *)this + 330) = 0;
  *((_WORD *)this + 164) = 0;
  *((_QWORD *)this + 40) = 0;
  *(_OWORD *)((char *)this + 348) = 0;
  *((_OWORD *)this + 21) = 0;
  *((_DWORD *)this + 91) = -1;
  *((_QWORD *)this + 38) = dword_285BD08;
  *((_QWORD *)this + 39) = dword_285BCF8;
  RBX::HttpRequest::setHeader(
    this,
    (boost::string_view)__PAIR128__(15, "Accept-Encoding"),
    (boost::string_view)__PAIR128__(13, "gzip, deflate"));
  RBX::HttpRequest::setHeader(
    this,
    (boost::string_view)__PAIR128__(13, "Cache-Control"),
    (boost::string_view)__PAIR128__(8, "no-cache"));
  RBX::HttpRequest::setHeader(
    this,
    (boost::string_view)__PAIR128__(10, "Connection"),
    (boost::string_view)__PAIR128__(10, "keep-alive"));
  UserAgent = RBX::Http::getUserAgent();
  v2 = *(unsigned __int8 *)UserAgent;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)UserAgent + 1);
    v4 = (char *)*((_QWORD *)UserAgent + 2);
  }
  else
  {
    v4 = (char *)UserAgent + 1;
    v3 = v2 >> 1;
  }
  RBX::HttpRequest::setHeader(
    this,
    (boost::string_view)__PAIR128__(10, "User-Agent"),
    (boost::string_view)__PAIR128__(v3, (unsigned __int64)v4));
}


// Address: 0x1299910 | Name: _ZN3RBX11HttpRequest9setHeaderEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEES6_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::HttpRequest::setHeader(
        RBX::HttpRequest *this,
        boost::string_view headerName,
        boost::string_view headerValue)
{
  const char *v3; // r13
  size_t v4; // r12
  const char *v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // r14
  __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // rdx OVERLAPPED
  unsigned __int64 v12; // rcx OVERLAPPED
  boost::string_view v13; // rdi
  _BYTE *v14; // rax
  unsigned __int64 v15; // r14
  const char *v16; // rdx
  _BYTE *v17; // rbp
  unsigned __int64 v18; // rbp
  __int64 v19; // rdx
  __int64 v20; // rsi
  size_t v21; // rdi
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int128 v28; // xmm1
  const char *v29; // rbx
  const char *v30; // rsi
  _BYTE *v31; // rax
  const char *v32; // rdx
  _BYTE *v33; // rcx
  unsigned __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rsi
  __int64 v37; // rdi
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int64 v42; // rsi
  __int64 v43; // rdx
  __int128 v44; // xmm1
  const char *v45; // r13
  const char *v46; // rsi
  RBX::HttpRequest *v47; // rdi
  unsigned __int64 v48; // rax
  struct _Unwind_Exception *v49; // rax
  struct _Unwind_Exception *v50; // rbx
  __int128 v51; // [rsp+0h] [rbp-A8h] BYREF
  void *v52; // [rsp+10h] [rbp-98h]
  __int128 v53; // [rsp+20h] [rbp-88h] BYREF
  void *ptr; // [rsp+30h] [rbp-78h]
  size_t len; // [rsp+38h] [rbp-70h]
  __int128 v56; // [rsp+40h] [rbp-68h] BYREF
  void *v57; // [rsp+50h] [rbp-58h]
  __int128 v58; // [rsp+58h] [rbp-50h]
  void *v59; // [rsp+68h] [rbp-40h]
  RBX::HttpRequest *v60; // [rsp+70h] [rbp-38h]

  len = headerValue.len_;
  v3 = headerValue.ptr_;
  v4 = headerName.len_;
  v5 = headerName.ptr_;
  v6 = *((_QWORD *)this + 3);
  v60 = this;
  v7 = *((_QWORD *)this + 4);
  if ( v6 == v7 )
  {
LABEL_8:
    v53 = 0;
    ptr = 0;
    if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&v53);
      goto LABEL_61;
    }
    if ( v4 >= 0x17 )
    {
      v14 = operator new((v4 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      ptr = v14;
      *(_QWORD *)&v53 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *((_QWORD *)&v53 + 1) = v4;
      v15 = len;
    }
    else
    {
      LOBYTE(v53) = 2 * v4;
      v14 = (char *)&v53 + 1;
      v15 = len;
      if ( !v4 )
      {
LABEL_28:
        *v14 = 0;
        v51 = 0;
        v52 = 0;
        if ( v15 < 0xFFFFFFFFFFFFFFF0LL )
        {
          if ( v15 >= 0x17 )
          {
            v31 = operator new((v15 + 16) & 0xFFFFFFFFFFFFFFF0LL);
            v52 = v31;
            *(_QWORD *)&v51 = (v15 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
            *((_QWORD *)&v51 + 1) = v15;
          }
          else
          {
            LOBYTE(v51) = 2 * v15;
            v31 = (char *)&v51 + 1;
            if ( !v15 )
            {
LABEL_47:
              *v31 = 0;
              v57 = ptr;
              v56 = v53;
              v53 = 0;
              ptr = 0;
              v59 = v52;
              v58 = v51;
              v51 = 0;
              v52 = 0;
              v47 = v60;
              v48 = *((_QWORD *)v60 + 4);
              if ( v48 >= *((_QWORD *)v60 + 5) )
              {
                std::vector<std::pair<std::string,std::string>>::__push_back_slow_path<std::pair<std::string,std::string>>(
                  (RBX::HttpRequest *)((char *)v60 + 24),
                  (std::pair<std::string,std::string > *)&v56);
                if ( (v58 & 1) != 0 )
                {
                  operator delete(v59);
                  if ( (v56 & 1) != 0 )
                    goto LABEL_57;
                }
                else if ( (v56 & 1) != 0 )
                {
                  goto LABEL_57;
                }
              }
              else
              {
                *(_QWORD *)(v48 + 16) = v57;
                *(_OWORD *)v48 = v56;
                v56 = 0;
                v57 = 0;
                *(_QWORD *)(v48 + 40) = v59;
                *(_OWORD *)(v48 + 24) = v58;
                v58 = 0;
                v59 = 0;
                *((_QWORD *)v47 + 4) += 48LL;
                if ( (v56 & 1) != 0 )
                {
LABEL_57:
                  operator delete(v57);
                  if ( (v51 & 1) != 0 )
                  {
LABEL_58:
                    operator delete(v52);
                    if ( (v53 & 1) == 0 )
                      return;
LABEL_54:
                    operator delete(ptr);
                    return;
                  }
LABEL_53:
                  if ( (v53 & 1) == 0 )
                    return;
                  goto LABEL_54;
                }
              }
              if ( (v51 & 1) != 0 )
                goto LABEL_58;
              goto LABEL_53;
            }
          }
          v32 = v3;
          v33 = v31;
          if ( v15 < 0x20 )
            goto LABEL_44;
          v34 = v15 & 0xFFFFFFFFFFFFFFE0LL;
          v35 = ((unsigned __int8)(((v15 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
          if ( (v15 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
          {
            v37 = v35 - ((((v15 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
            v36 = 0;
            do
            {
              v38 = *(_OWORD *)&v3[v36 + 16];
              *(_OWORD *)&v31[v36] = *(_OWORD *)&v3[v36];
              *(_OWORD *)&v31[v36 + 16] = v38;
              v39 = *(_OWORD *)&v3[v36 + 48];
              *(_OWORD *)&v31[v36 + 32] = *(_OWORD *)&v3[v36 + 32];
              *(_OWORD *)&v31[v36 + 48] = v39;
              v40 = *(_OWORD *)&v3[v36 + 80];
              *(_OWORD *)&v31[v36 + 64] = *(_OWORD *)&v3[v36 + 64];
              *(_OWORD *)&v31[v36 + 80] = v40;
              v41 = *(_OWORD *)&v3[v36 + 112];
              *(_OWORD *)&v31[v36 + 96] = *(_OWORD *)&v3[v36 + 96];
              *(_OWORD *)&v31[v36 + 112] = v41;
              v36 += 128;
              v37 += 4;
            }
            while ( v37 );
            if ( (((unsigned __int8)(((v15 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
              goto LABEL_42;
          }
          else
          {
            v36 = 0;
            if ( (((unsigned __int8)(((v15 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            {
LABEL_42:
              if ( v34 == v15 )
              {
LABEL_46:
                v31 += v15;
                goto LABEL_47;
              }
              v32 = &v3[v34];
              v33 = &v31[v34];
LABEL_44:
              v45 = &v3[v15 - (_QWORD)v32];
              v46 = 0;
              do
              {
                v46[(_QWORD)v33] = v46[(_QWORD)v32];
                ++v46;
              }
              while ( v45 != v46 );
              goto LABEL_46;
            }
          }
          v42 = v36 + 16;
          v43 = -v35;
          do
          {
            v44 = *(_OWORD *)&v3[v42];
            *(_OWORD *)&v31[v42 - 16] = *(_OWORD *)&v3[v42 - 16];
            *(_OWORD *)&v31[v42] = v44;
            v42 += 32;
            ++v43;
          }
          while ( v43 );
          goto LABEL_42;
        }
LABEL_61:
        std::__basic_string_common<true>::__throw_length_error(&v51);
        v50 = v49;
        if ( (v53 & 1) == 0 )
          _Unwind_Resume(v49);
        operator delete(ptr);
        _Unwind_Resume(v50);
      }
    }
    v16 = v5;
    v17 = v14;
    if ( v4 < 0x20 )
      goto LABEL_25;
    v18 = v4 & 0xFFFFFFFFFFFFFFE0LL;
    v19 = ((unsigned __int8)(((v4 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v4 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v21 = v19 - ((((v4 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v20 = 0;
      do
      {
        v22 = *(_OWORD *)&v5[v20 + 16];
        *(_OWORD *)&v14[v20] = *(_OWORD *)&v5[v20];
        *(_OWORD *)&v14[v20 + 16] = v22;
        v23 = *(_OWORD *)&v5[v20 + 48];
        *(_OWORD *)&v14[v20 + 32] = *(_OWORD *)&v5[v20 + 32];
        *(_OWORD *)&v14[v20 + 48] = v23;
        v24 = *(_OWORD *)&v5[v20 + 80];
        *(_OWORD *)&v14[v20 + 64] = *(_OWORD *)&v5[v20 + 64];
        *(_OWORD *)&v14[v20 + 80] = v24;
        v25 = *(_OWORD *)&v5[v20 + 112];
        *(_OWORD *)&v14[v20 + 96] = *(_OWORD *)&v5[v20 + 96];
        *(_OWORD *)&v14[v20 + 112] = v25;
        v20 += 128;
        v21 += 4LL;
      }
      while ( v21 );
      if ( (((unsigned __int8)(((v4 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_23;
    }
    else
    {
      v20 = 0;
      if ( (((unsigned __int8)(((v4 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_23:
        if ( v18 == v4 )
        {
LABEL_27:
          v14 += v4;
          goto LABEL_28;
        }
        v16 = &v5[v18];
        v17 = &v14[v18];
LABEL_25:
        v29 = &v5[v4 - (_QWORD)v16];
        v30 = 0;
        do
        {
          v30[(_QWORD)v17] = v30[(_QWORD)v16];
          ++v30;
        }
        while ( v29 != v30 );
        goto LABEL_27;
      }
    }
    v26 = v20 + 16;
    v27 = -v19;
    do
    {
      v28 = *(_OWORD *)&v5[v26];
      *(_OWORD *)&v14[v26 - 16] = *(_OWORD *)&v5[v26 - 16];
      *(_OWORD *)&v14[v26] = v28;
      v26 += 32;
      ++v27;
    }
    while ( v27 );
    goto LABEL_23;
  }
  v8 = v6 + 24;
  while ( 1 )
  {
    v9 = *(unsigned __int8 *)(v8 - 24);
    v10 = v8 - 23;
    if ( (v9 & 1) != 0 )
    {
      v11 = *(_QWORD *)(v8 - 8);
      v12 = *(_QWORD *)(v8 - 16);
    }
    else
    {
      v12 = v9 >> 1;
      v11 = v8 - 23;
    }
    v13.ptr_ = v5;
    v13.len_ = v4;
    if ( RBX::httpIequals(v13, *(boost::string_view *)&v11) )
      break;
    v8 += 48;
    if ( v10 + 47 == v7 )
      goto LABEL_8;
  }
  std::string::assign(v8, v3, len);
}


// Address: 0x1299e60 | Name: _ZN3RBX11HttpRequestD2Ev
void __fastcall RBX::HttpRequest::~HttpRequest(RBX::HttpRequest *this)
{
  __int64 v2; // r15
  __int64 v3; // r15
  __int64 v4; // rbx
  __int64 v5; // r12
  void *v6; // rdi
  volatile signed __int32 *v7; // rdi

  *(_QWORD *)this = &off_28A5D80;
  v2 = *((_QWORD *)this + 44);
  *((_QWORD *)this + 44) = 0;
  if ( v2 )
  {
    while ( pthread_mutex_destroy((pthread_mutex_t *)v2) == 4 )
      ;
    while ( pthread_cond_destroy((pthread_cond_t *)(v2 + 40)) == 4 )
      ;
    operator delete((void *)v2);
  }
  if ( (*((_BYTE *)this + 272) & 1) != 0 )
  {
    operator delete(*((void **)this + 36));
    if ( (*((_BYTE *)this + 248) & 1) == 0 )
    {
LABEL_7:
      if ( (*((_BYTE *)this + 224) & 1) == 0 )
        goto LABEL_8;
      goto LABEL_21;
    }
  }
  else if ( (*((_BYTE *)this + 248) & 1) == 0 )
  {
    goto LABEL_7;
  }
  operator delete(*((void **)this + 33));
  if ( (*((_BYTE *)this + 224) & 1) == 0 )
  {
LABEL_8:
    if ( (*((_BYTE *)this + 200) & 1) == 0 )
      goto LABEL_9;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(*((void **)this + 30));
  if ( (*((_BYTE *)this + 200) & 1) == 0 )
  {
LABEL_9:
    if ( (*((_BYTE *)this + 176) & 1) == 0 )
      goto LABEL_11;
    goto LABEL_10;
  }
LABEL_22:
  operator delete(*((void **)this + 27));
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
LABEL_10:
    operator delete(*((void **)this + 24));
LABEL_11:
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 4);
    if ( v4 == v3 )
    {
      v6 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v4 - 24) & 1) != 0 )
          operator delete(*(void **)(v4 - 8));
        v5 = v4 - 48;
        if ( (*(_BYTE *)(v4 - 48) & 1) != 0 )
          operator delete(*(void **)(v4 - 32));
        v4 -= 48;
      }
      while ( v3 != v5 );
      v6 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v3;
    operator delete(v6);
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
}


// Address: 0x129a010 | Name: _ZN3RBX11HttpRequestD0Ev
void __fastcall __noreturn RBX::HttpRequest::~HttpRequest(RBX::HttpRequest *this)
{
  BUG();
}


// Address: 0x129a020 | Name: _ZN3RBX11HttpRequest6setUrlEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEE
void __fastcall RBX::HttpRequest::setUrl(RBX::HttpRequest *this, boost::string_view newUrl)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rbx
  unsigned __int8 *v5; // r14
  unsigned __int64 i; // rbp
  char v7; // al
  unsigned __int64 v8; // r15
  char v9; // al
  char *v10; // rax
  char *v11; // rbx
  char *v12; // rax
  signed __int64 v13; // rax
  unsigned __int64 v14; // rax
  _WORD *v15; // r13
  std::string *v16; // r14
  __int64 v17; // rax
  unsigned __int64 v18; // rbx
  char *v19; // rdi
  unsigned __int64 v20; // rbx
  char *v21; // rcx
  char *v22; // rbp
  unsigned __int64 v23; // r13
  unsigned __int8 v24; // al
  unsigned __int64 v25; // rsi
  __int64 v26; // rcx
  std::string *v27; // r9
  char *v28; // r13
  unsigned __int64 v29; // r14
  unsigned __int64 v30; // rbp
  unsigned __int64 v31; // r10
  unsigned __int8 v32; // al
  unsigned __int64 v33; // rsi
  __int64 v34; // rcx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  _BYTE *v37; // r8
  unsigned __int64 v38; // rcx
  _BYTE *v39; // rcx
  char *v40; // rbp
  char *v41; // r13
  char *v42; // rdx
  unsigned __int8 v43; // al
  unsigned __int8 v44; // r10
  __int64 v45; // rax
  char *v46; // rax
  int v47; // edx
  const char *v48; // r9
  int v49; // edx
  void *v50; // rcx
  size_t v51; // r8
  const void *v52; // r9
  bool v53; // al
  unsigned __int64 v54; // rdx
  __int64 v55; // rsi
  __int64 v56; // rdi
  char *v57; // r8
  unsigned __int64 v58; // rcx
  char *v59; // rcx
  char *v60; // rsi
  unsigned __int64 v61; // rdx
  __int64 v62; // rsi
  __int64 v63; // rdi
  __int64 v64; // rbp
  __int128 v65; // xmm1
  __int128 v66; // xmm1
  __int128 v67; // xmm1
  __int128 v68; // xmm1
  __int64 v69; // rdi
  __int64 v70; // rsi
  __int128 v71; // xmm1
  __int64 v72; // rbp
  __int128 v73; // xmm1
  __int128 v74; // xmm1
  __int128 v75; // xmm1
  __int128 v76; // xmm1
  __int64 v77; // rdi
  __int64 v78; // rsi
  __int128 v79; // xmm1
  char *v80; // rsi
  char *v81; // rdx
  unsigned __int8 v82; // r13
  char *v83; // [rsp+10h] [rbp-C8h]
  char *v84; // [rsp+10h] [rbp-C8h]
  std::string *str; // [rsp+18h] [rbp-C0h]
  std::string *v86; // [rsp+20h] [rbp-B8h]
  _BYTE v87[16]; // [rsp+30h] [rbp-A8h] BYREF
  void *ptr; // [rsp+40h] [rbp-98h]
  char v89; // [rsp+48h] [rbp-90h] BYREF
  void *v90; // [rsp+58h] [rbp-80h]
  char v91; // [rsp+60h] [rbp-78h]
  void *v92; // [rsp+70h] [rbp-68h]
  char v93; // [rsp+78h] [rbp-60h]
  void *v94; // [rsp+88h] [rbp-50h]
  char v95; // [rsp+90h] [rbp-48h]
  void *v96; // [rsp+A0h] [rbp-38h]

  v86 = (RBX::HttpRequest *)((char *)this + 176);
  std::string::assign((char *)this + 176, newUrl.ptr_, newUrl.len_);
  v3 = *((unsigned __int8 *)this + 176);
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)this + 23);
    v5 = (unsigned __int8 *)*((_QWORD *)this + 24);
  }
  else
  {
    v4 = v3 >> 1;
    v5 = (unsigned __int8 *)this + 177;
  }
  v83 = (char *)this + 177;
  if ( v4 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v7 = v5[i];
      if ( v7 != 32 && v7 != 9 )
        break;
    }
    v8 = v4;
    if ( v4 > i )
    {
      v8 = v4;
      do
      {
        v9 = v5[v8 - 1];
        if ( v9 != 32 && v9 != 9 )
          break;
        --v8;
      }
      while ( v8 > i );
    }
    if ( v4 < i )
      goto LABEL_25;
  }
  else
  {
    v8 = 0;
    i = 0;
  }
  v10 = (char *)&v5[i];
  v11 = (char *)&v5[v4];
  while ( v11 - v10 > 2 )
  {
    v12 = (char *)memchr(v10, 58, v11 - v10 - 2);
    if ( !v12 )
      break;
    if ( !(*(_WORD *)v12 ^ 0x2F3A | (unsigned __int8)v12[2] ^ 0x2F) )
    {
      if ( v12 != v11 )
      {
        v13 = v12 - (char *)v5;
        if ( v13 != -1 )
        {
          v14 = v13 + 3;
          goto LABEL_26;
        }
      }
      break;
    }
    v10 = v12 + 1;
  }
LABEL_25:
  v14 = i;
LABEL_26:
  v15 = (_WORD *)((char *)this + 248);
  v16 = (RBX::HttpRequest *)((char *)this + 176);
  v17 = std::string::find(v86, 47, v14);
  str = (RBX::HttpRequest *)((char *)this + 248);
  if ( v17 == -1 )
  {
    v20 = (unsigned __int64)v86 + i + 1;
    if ( (*((_BYTE *)this + 176) & 1) != 0 )
      v20 = *((_QWORD *)this + 24) + i;
    v21 = (char *)this + 177;
    if ( (*((_BYTE *)this + 176) & 1) != 0 )
      v21 = (char *)*((_QWORD *)this + 24);
    v84 = v21;
    v22 = &v21[v8];
    v23 = (unsigned __int64)&v21[v8 - v20];
    v24 = *((_BYTE *)this + 248);
    if ( (v24 & 1) != 0 )
    {
      v27 = (RBX::HttpRequest *)((char *)this + 248);
      v26 = *(_QWORD *)str;
      v25 = (*(_QWORD *)str & 0xFFFFFFFFFFFFFFFELL) - 1;
    }
    else
    {
      v25 = 22;
      LOBYTE(v26) = *((_BYTE *)this + 248);
      v27 = (RBX::HttpRequest *)((char *)this + 248);
    }
    if ( v23 > v25 )
    {
      if ( (v24 & 1) != 0 )
        v36 = *((_QWORD *)this + 32);
      else
        v36 = (unsigned __int64)v24 >> 1;
      std::string::__grow_by(v27, v25, v23 - v25, v36, 0, v36, 0);
      v27 = (RBX::HttpRequest *)((char *)this + 248);
      LOBYTE(v26) = *((_BYTE *)this + 248);
    }
    if ( (v26 & 1) != 0 )
    {
      v57 = (char *)*((_QWORD *)this + 33);
      if ( (char *)v20 == v22 )
      {
LABEL_131:
        *v57 = 0;
        if ( (*(_BYTE *)v27 & 1) != 0 )
        {
          *((_QWORD *)this + 32) = v23;
        }
        else
        {
          v82 = 2 * v23;
          *(_BYTE *)v27 = v82;
          v43 = v82;
          if ( (v82 & 1) == 0 )
            goto LABEL_65;
        }
        goto LABEL_76;
      }
    }
    else
    {
      v57 = (char *)v27 + 1;
      if ( (char *)v20 == v22 )
        goto LABEL_131;
    }
    v58 = (unsigned __int64)&v84[v8 - v20];
    if ( v58 < 0x20 )
    {
      v59 = v57;
      v60 = v84;
      goto LABEL_128;
    }
    v60 = v84;
    if ( v57 < v22 && (char *)v20 < &v57[v8 - v20 + (_QWORD)v84] )
    {
      v59 = v57;
      goto LABEL_128;
    }
    v61 = v58 & 0xFFFFFFFFFFFFFFE0LL;
    v62 = ((unsigned __int8)(((v58 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v58 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v72 = v62 - ((((v58 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v63 = 0;
      do
      {
        v73 = *(_OWORD *)(v20 + v63 + 16);
        *(_OWORD *)&v57[v63] = *(_OWORD *)(v20 + v63);
        *(_OWORD *)&v57[v63 + 16] = v73;
        v74 = *(_OWORD *)(v20 + v63 + 48);
        *(_OWORD *)&v57[v63 + 32] = *(_OWORD *)(v20 + v63 + 32);
        *(_OWORD *)&v57[v63 + 48] = v74;
        v75 = *(_OWORD *)(v20 + v63 + 80);
        *(_OWORD *)&v57[v63 + 64] = *(_OWORD *)(v20 + v63 + 64);
        *(_OWORD *)&v57[v63 + 80] = v75;
        v76 = *(_OWORD *)(v20 + v63 + 112);
        *(_OWORD *)&v57[v63 + 96] = *(_OWORD *)(v20 + v63 + 96);
        *(_OWORD *)&v57[v63 + 112] = v76;
        v63 += 128;
        v72 += 4;
      }
      while ( v72 );
      if ( (((unsigned __int8)(((v58 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_126;
    }
    else
    {
      v63 = 0;
      if ( (((unsigned __int8)(((v58 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_126:
        v60 = v84;
        if ( v61 == v58 )
        {
LABEL_130:
          v57 += v23;
          goto LABEL_131;
        }
        v59 = &v57[v61];
        v20 += v61;
LABEL_128:
        v80 = &v60[v8 - v20];
        v81 = 0;
        do
        {
          v81[(_QWORD)v59] = v81[v20];
          ++v81;
        }
        while ( v80 != v81 );
        goto LABEL_130;
      }
    }
    v77 = v63 + 16;
    v78 = -v62;
    do
    {
      v79 = *(_OWORD *)(v20 + v77);
      *(_OWORD *)&v57[v77 - 16] = *(_OWORD *)(v20 + v77 - 16);
      *(_OWORD *)&v57[v77] = v79;
      v77 += 32;
      ++v78;
    }
    while ( v78 );
    goto LABEL_126;
  }
  v18 = v17;
  v19 = (char *)this + 248;
  if ( (*(_BYTE *)v15 & 1) != 0 )
  {
    **((_BYTE **)this + 33) = 0;
    *((_QWORD *)this + 32) = 0;
  }
  else
  {
    *v15 = 0;
  }
  std::string::reserve(v19, v8 + 48 - i);
  v28 = (char *)*((_QWORD *)this + 24);
  v29 = (unsigned __int64)v86 + i + 1;
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    v29 = i + *((_QWORD *)this + 24);
  else
    v28 = v83;
  v30 = (unsigned __int64)&v28[v18];
  v31 = (unsigned __int64)&v28[v18 - v29];
  v32 = *((_BYTE *)this + 248);
  if ( (v32 & 1) != 0 )
  {
    v27 = str;
    v34 = *(_QWORD *)str;
    v33 = (*(_QWORD *)str & 0xFFFFFFFFFFFFFFFELL) - 1;
  }
  else
  {
    v33 = 22;
    LOBYTE(v34) = *((_BYTE *)this + 248);
    v27 = str;
  }
  if ( v31 > v33 )
  {
    if ( (v32 & 1) != 0 )
      v35 = *((_QWORD *)this + 32);
    else
      v35 = (unsigned __int64)v32 >> 1;
    std::string::__grow_by(v27, v33, v31 - v33, v35, 0, v35, 0);
    v27 = str;
    LOBYTE(v34) = *((_BYTE *)this + 248);
    v31 = (unsigned __int64)&v28[v18 - v29];
  }
  if ( (v34 & 1) != 0 )
  {
    v37 = (_BYTE *)*((_QWORD *)this + 33);
    if ( v29 != v30 )
    {
LABEL_53:
      v38 = (unsigned __int64)&v28[v18 - v29];
      if ( v38 < 0x20 || (unsigned __int64)v37 < v30 && (_BYTE *)v29 < &v37[v18 - v29 + (_QWORD)v28] )
      {
        v39 = v37;
        v40 = v83;
        goto LABEL_57;
      }
      v54 = v38 & 0xFFFFFFFFFFFFFFE0LL;
      v55 = ((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
      if ( (v38 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
      {
        v64 = v55 - ((((v38 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
        v56 = 0;
        do
        {
          v65 = *(_OWORD *)(v29 + v56 + 16);
          *(_OWORD *)&v37[v56] = *(_OWORD *)(v29 + v56);
          *(_OWORD *)&v37[v56 + 16] = v65;
          v66 = *(_OWORD *)(v29 + v56 + 48);
          *(_OWORD *)&v37[v56 + 32] = *(_OWORD *)(v29 + v56 + 32);
          *(_OWORD *)&v37[v56 + 48] = v66;
          v67 = *(_OWORD *)(v29 + v56 + 80);
          *(_OWORD *)&v37[v56 + 64] = *(_OWORD *)(v29 + v56 + 64);
          *(_OWORD *)&v37[v56 + 80] = v67;
          v68 = *(_OWORD *)(v29 + v56 + 112);
          *(_OWORD *)&v37[v56 + 96] = *(_OWORD *)(v29 + v56 + 96);
          *(_OWORD *)&v37[v56 + 112] = v68;
          v56 += 128;
          v64 += 4;
        }
        while ( v64 );
        if ( (((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          goto LABEL_119;
      }
      else
      {
        v56 = 0;
        if ( (((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        {
LABEL_119:
          v40 = v83;
          if ( v54 == v38 )
          {
LABEL_59:
            v37 += v31;
            goto LABEL_62;
          }
          v39 = &v37[v54];
          v29 += v54;
LABEL_57:
          v41 = &v28[v18 - v29];
          v42 = 0;
          do
          {
            v42[(_QWORD)v39] = v42[v29];
            ++v42;
          }
          while ( v41 != v42 );
          goto LABEL_59;
        }
      }
      v69 = v56 + 16;
      v70 = -v55;
      do
      {
        v71 = *(_OWORD *)(v29 + v69);
        *(_OWORD *)&v37[v69 - 16] = *(_OWORD *)(v29 + v69 - 16);
        *(_OWORD *)&v37[v69] = v71;
        v69 += 32;
        ++v70;
      }
      while ( v70 );
      goto LABEL_119;
    }
  }
  else
  {
    v37 = (char *)v27 + 1;
    if ( v29 != v30 )
      goto LABEL_53;
  }
  v40 = v83;
LABEL_62:
  *v37 = 0;
  v43 = *(_BYTE *)v27;
  v16 = v86;
  if ( (*(_BYTE *)v27 & 1) == 0 )
  {
    v44 = 2 * v31;
    *(_BYTE *)v27 = v44;
    v43 = v44;
    if ( v18 >= v8 )
      goto LABEL_64;
    do
    {
LABEL_67:
      v46 = v40;
      if ( (*((_BYTE *)this + 176) & 1) != 0 )
        v46 = (char *)*((_QWORD *)this + 24);
      v47 = (unsigned __int8)v46[v18];
      if ( v47 == 32 )
      {
        std::string::append(v27, "%20");
      }
      else if ( (unsigned __int8)(v47 - 32) < 0x5Fu )
      {
        std::string::push_back(v27, (unsigned int)(char)v47);
      }
      else
      {
        RBX::append_format(v27, "%%%02X", v47);
      }
      ++v18;
      v27 = str;
    }
    while ( v8 != v18 );
    v43 = *(_BYTE *)str;
    if ( (*(_BYTE *)str & 1) == 0 )
      goto LABEL_65;
    goto LABEL_76;
  }
  *((_QWORD *)this + 32) = v31;
  if ( v18 < v8 )
    goto LABEL_67;
LABEL_64:
  if ( (v43 & 1) == 0 )
  {
LABEL_65:
    v45 = v43 >> 1;
    goto LABEL_77;
  }
LABEL_76:
  v45 = *((_QWORD *)this + 32);
LABEL_77:
  if ( !v45 )
    v27 = v16;
  if ( (*(_BYTE *)v27 & 1) != 0 )
    v48 = (const char *)*((_QWORD *)v27 + 2);
  else
    v48 = (char *)v27 + 1;
  RBX::Url::fromString((RBX::Url *)v87, v48);
  v53 = RBX::Url::hasHttpScheme((const RBX::Url *)v87) && RBX::Url::isValid((const RBX::Url *)v87);
  *((_BYTE *)this + 325) = v53;
  std::string::operator=((soap *)((char *)this + 200), (int)&v89, v49, v50, v51, v52);
  if ( (v95 & 1) != 0 )
  {
    operator delete(v96);
    if ( (v93 & 1) == 0 )
    {
LABEL_87:
      if ( (v91 & 1) == 0 )
        goto LABEL_88;
      goto LABEL_94;
    }
  }
  else if ( (v93 & 1) == 0 )
  {
    goto LABEL_87;
  }
  operator delete(v94);
  if ( (v91 & 1) == 0 )
  {
LABEL_88:
    if ( (v89 & 1) == 0 )
      goto LABEL_89;
    goto LABEL_95;
  }
LABEL_94:
  operator delete(v92);
  if ( (v89 & 1) == 0 )
  {
LABEL_89:
    if ( (v87[0] & 1) == 0 )
      return;
    goto LABEL_90;
  }
LABEL_95:
  operator delete(v90);
  if ( (v87[0] & 1) != 0 )
LABEL_90:
    operator delete(ptr);
}


// Address: 0x129a860 | Name: _ZN3RBX11HttpRequest9setMethodEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEE
void __fastcall RBX::HttpRequest::setMethod(RBX::HttpRequest *this, boost::string_view httpMethod)
{
  std::string::assign((char *)this + 224, httpMethod.ptr_, httpMethod.len_);
}


// Address: 0x129a870 | Name: _ZN3RBX11HttpRequest12setMethodGetEv
void __fastcall RBX::HttpRequest::setMethodGet(RBX::HttpRequest *this)
{
  std::string::assign((char *)this + 224, "GET", 3);
}


// Address: 0x129a890 | Name: _ZN3RBX11HttpRequest13setMethodPostEv
void __fastcall RBX::HttpRequest::setMethodPost(RBX::HttpRequest *this)
{
  std::string::assign((char *)this + 224, "POST", 4);
}


// Address: 0x129a8b0 | Name: _ZN3RBX11HttpRequest14setMethodPatchEv
void __fastcall RBX::HttpRequest::setMethodPatch(RBX::HttpRequest *this)
{
  std::string::assign((char *)this + 224, "PATCH", 5);
}


// Address: 0x129a8d0 | Name: _ZNK3RBX11HttpRequest9getMethodEv
const std::string *__fastcall RBX::HttpRequest::getMethod(const RBX::HttpRequest *this)
{
  return (const RBX::HttpRequest *)((char *)this + 224);
}


// Address: 0x129a8e0 | Name: _ZNK3RBX11HttpRequest9getHeaderEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEE
// local variable allocation has failed, the output may be wrong!
boost::string_view __fastcall RBX::HttpRequest::getHeader(const RBX::HttpRequest *this, boost::string_view headerName)
{
  __int64 v2; // rbx
  __int64 v3; // r13
  size_t len; // r15
  const char *ptr; // r12
  __int64 v6; // rbx
  size_t v7; // r14
  unsigned __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rdx OVERLAPPED
  unsigned __int64 v11; // rcx OVERLAPPED
  boost::string_view v12; // rdi
  unsigned __int64 v13; // r14
  boost::string_view result; // rax

  v2 = *((_QWORD *)this + 3);
  v3 = *((_QWORD *)this + 4);
  if ( v2 == v3 )
  {
    v6 = 0;
    v7 = 0;
  }
  else
  {
    len = headerName.len_;
    ptr = headerName.ptr_;
    v6 = v2 + 25;
    v7 = 0;
    while ( 1 )
    {
      v8 = *(unsigned __int8 *)(v6 - 25);
      v9 = v6 - 24;
      if ( (v8 & 1) != 0 )
      {
        v10 = *(_QWORD *)(v6 - 9);
        v11 = *(_QWORD *)(v6 - 17);
      }
      else
      {
        v11 = v8 >> 1;
        v10 = v6 - 24;
      }
      v12.ptr_ = ptr;
      v12.len_ = len;
      if ( RBX::httpIequals(v12, *(boost::string_view *)&v10) )
        break;
      v6 += 48;
      if ( v9 + 47 == v3 )
      {
        v6 = 0;
        goto LABEL_13;
      }
    }
    v13 = *(unsigned __int8 *)(v6 - 1);
    if ( (v13 & 1) != 0 )
    {
      v7 = *(_QWORD *)(v6 + 7);
      v6 = *(_QWORD *)(v6 + 15);
    }
    else
    {
      v7 = v13 >> 1;
    }
  }
LABEL_13:
  result.ptr_ = (const char *)v6;
  result.len_ = v7;
  return result;
}


// Address: 0x129a990 | Name: _ZN3RBX11HttpRequest12removeHeaderEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::HttpRequest::removeHeader(RBX::HttpRequest *this, boost::string_view headerName)
{
  __int64 v2; // rax
  size_t len; // r15
  const char *ptr; // r12
  __int64 v6; // rbx
  __int64 v7; // r13
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx OVERLAPPED
  unsigned __int64 v11; // rcx OVERLAPPED
  boost::string_view v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // r12
  __int64 v17; // rbp
  __int64 v18; // r15

  v2 = *((_QWORD *)this + 3);
  if ( *((_QWORD *)this + 4) != v2 )
  {
    len = headerName.len_;
    ptr = headerName.ptr_;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    while ( 1 )
    {
      v9 = *(unsigned __int8 *)(v2 + v6);
      if ( (v9 & 1) != 0 )
      {
        v10 = *(_QWORD *)(v2 + v6 + 16);
        v11 = *(_QWORD *)(v2 + v6 + 8);
      }
      else
      {
        v11 = v9 >> 1;
        v10 = v2 + v6 + 1;
      }
      v12.ptr_ = ptr;
      v12.len_ = len;
      if ( RBX::httpIequals(v12, *(boost::string_view *)&v10) )
        break;
      ++v8;
      v2 = *((_QWORD *)this + 3);
      v7 -= 48;
      v6 += 48;
      if ( v8 >= 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)this + 4) - v2) >> 4) )
        return;
    }
    v13 = *((_QWORD *)this + 3);
    v14 = *((_QWORD *)this + 4) - v13;
    v15 = v13 - v7;
    if ( v7 + v14 == 48 )
    {
      v17 = v15 + 48;
      if ( (*(_BYTE *)(v15 + 24) & 1) == 0 )
        goto LABEL_21;
      goto LABEL_20;
    }
    v16 = *((_QWORD *)this + 4) - 48LL;
    do
    {
      if ( (*(_BYTE *)v15 & 1) != 0 )
      {
        **(_BYTE **)(v15 + 16) = 0;
        *(_QWORD *)(v15 + 8) = 0;
      }
      else
      {
        *(_WORD *)v15 = 0;
      }
      std::string::reserve(v15, 0);
      *(_QWORD *)(v15 + 16) = *(_QWORD *)(v15 + 64);
      *(_OWORD *)v15 = *(_OWORD *)(v15 + 48);
      *(_OWORD *)(v15 + 48) = 0;
      *(_QWORD *)(v15 + 64) = 0;
      if ( (*(_BYTE *)(v15 + 24) & 1) != 0 )
      {
        **(_BYTE **)(v15 + 40) = 0;
        *(_QWORD *)(v15 + 32) = 0;
      }
      else
      {
        *(_WORD *)(v15 + 24) = 0;
      }
      std::string::reserve(v15 + 24, 0);
      *(_QWORD *)(v15 + 40) = *(_QWORD *)(v15 + 88);
      *(_OWORD *)(v15 + 24) = *(_OWORD *)(v15 + 72);
      *(_OWORD *)(v15 + 72) = 0;
      *(_QWORD *)(v15 + 88) = 0;
      v15 += 48;
    }
    while ( v16 != v15 );
    v17 = *((_QWORD *)this + 4);
    if ( v17 != v15 )
    {
      do
      {
        if ( (*(_BYTE *)(v17 - 24) & 1) != 0 )
LABEL_20:
          operator delete(*(void **)(v17 - 8));
LABEL_21:
        v18 = v17 - 48;
        if ( (*(_BYTE *)(v17 - 48) & 1) != 0 )
          operator delete(*(void **)(v17 - 32));
        v17 -= 48;
      }
      while ( v15 != v18 );
    }
    *((_QWORD *)this + 4) = v15;
  }
}


// Address: 0x129ab60 | Name: _ZN3RBX11HttpRequest5abortEv
void __fastcall RBX::HttpRequest::abort(RBX::HttpRequest *this)
{
  RBX::HttpClient *v1; // rax

  v1 = RBX::HttpClient::defaultClient();
  RBX::HttpClient::abort(v1, this);
}


// Address: 0x129ab80 | Name: _ZNK3RBX11HttpRequest11getPriorityEv
float __fastcall RBX::HttpRequest::getPriority(const RBX::HttpRequest *this)
{
  return *((float *)this + 42);
}


// Address: 0x129ab90 | Name: _ZN3RBX11HttpRequest11setPriorityEf
void __fastcall RBX::HttpRequest::setPriority(RBX::HttpRequest *this, float a2, float newPrio)
{
  int v3; // eax
  RBX::HttpClient *v4; // rax

  if ( *((float *)this + 42) != a2 )
  {
    *((float *)this + 42) = a2;
    v3 = *((_DWORD *)this + 12);
    if ( v3 )
    {
      if ( v3 != 5 )
      {
        v4 = RBX::HttpClient::defaultClient();
        RBX::HttpClient::updateRequestPriority(v4, this);
      }
    }
  }
}


// Address: 0x129abd0 | Name: _ZN3RBX11HttpRequest17setPriorityUrgentEv
void __fastcall RBX::HttpRequest::setPriorityUrgent(RBX::HttpRequest *this)
{
  int v1; // eax
  RBX::HttpClient *v2; // rax

  if ( *((float *)this + 42) != 0.0 )
  {
    *((_DWORD *)this + 42) = 0;
    v1 = *((_DWORD *)this + 12);
    if ( v1 )
    {
      if ( v1 != 5 )
      {
        v2 = RBX::HttpClient::defaultClient();
        RBX::HttpClient::updateRequestPriority(v2, this);
      }
    }
  }
}


// Address: 0x129ac10 | Name: _ZN3RBX11HttpRequest14setCachePolicyENS_15HttpCachePolicyE
void __fastcall RBX::HttpRequest::setCachePolicy(RBX::HttpRequest *this, RBX::HttpCachePolicy cachePolicy)
{
  *((_DWORD *)this + 74) = cachePolicy;
}


// Address: 0x129ac20 | Name: _ZN3RBX11HttpRequest4waitEi
bool __fastcall RBX::HttpRequest::wait(RBX::HttpRequest *this, int timeoutMs)
{
  RBX::HttpClient *v3; // rax

  if ( *((_DWORD *)this + 12) == 5 )
    return 1;
  v3 = RBX::HttpClient::defaultClient();
  return RBX::HttpClient::waitRequest(v3, this, timeoutMs);
}


// Address: 0x129ac50 | Name: _ZN3RBX7httpGetEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEEONS2_8functionIFvNS_13HttpErrorCodeERNS_12HttpResponseEEEE
__int64 __fastcall RBX::httpGet(__int64 a1, boost::string_view url, RBX::HttpCallback *cb)
{
  size_t len; // rax
  boost::string_view v6; // 0:rcx.8,8:r8.8
  boost::string_view v7; // 0:rsi.8,8:rdx.8

  len = url.len_;
  v6.ptr_ = url.ptr_;
  v7.ptr_ = "GET";
  v7.len_ = 3;
  v6.len_ = len;
  RBX::httpRequest(v7, v6, cb);
  return a1;
}


// Address: 0x129ac80 | Name: _ZN3RBX11httpRequestEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEES5_ONS2_8functionIFvNS_13HttpErrorCodeERNS_12HttpResponseEEEE
RBX::HttpRequest **__fastcall RBX::httpRequest(
        RBX::HttpRequest **a1,
        boost::string_view method,
        boost::string_view url,
        RBX::HttpCallback *cb)
{
  size_t len; // rbp
  const char *ptr; // r14
  size_t v6; // r12
  RBX::HttpRequest *v7; // rbx
  RBX::HttpClient *v8; // rax

  len = url.len_;
  ptr = url.ptr_;
  v6 = method.len_;
  RBX::HttpRequest::create();
  v7 = *a1;
  RBX::HttpRequest::setUrl(*a1, (boost::string_view)__PAIR128__(len, (unsigned __int64)ptr));
  std::string::assign((char *)v7 + 224, method.ptr_, v6);
  v8 = RBX::HttpClient::defaultClient();
  RBX::HttpClient::send(v8, v7, cb);
  return a1;
}


// Address: 0x129ad30 | Name: _ZN3RBX8httpPostEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEES5_ONS2_8functionIFvNS_13HttpErrorCodeERNS_12HttpResponseEEEE
__int64 __fastcall RBX::httpPost(
        __int64 a1,
        boost::string_view url,
        boost::string_view postBody,
        RBX::HttpCallback *cb)
{
  size_t len; // r10
  const char *ptr; // rax
  boost::string_view v8; // 0:rcx.8,8:r8.8
  boost::string_view v9; // 0:rsi.8,8:rdx.8

  len = url.len_;
  ptr = url.ptr_;
  v9.ptr_ = "POST";
  v9.len_ = 4;
  v8.ptr_ = ptr;
  v8.len_ = len;
  RBX::httpRequest(v9, v8, postBody, cb);
  return a1;
}


// Address: 0x129ad80 | Name: _ZN3RBX11httpRequestEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEES5_S5_ONS2_8functionIFvNS_13HttpErrorCodeERNS_12HttpResponseEEEE
RBX::HttpRequest **__fastcall RBX::httpRequest(
        RBX::HttpRequest **a1,
        boost::string_view method,
        boost::string_view url,
        RBX::HttpCallback *cb,
        boost::string_view messageBody)
{
  size_t len; // rbp
  const char *ptr; // r14
  size_t v7; // r12
  RBX::HttpRequest *v8; // rbx
  RBX::HttpClient *v9; // rax

  len = url.len_;
  ptr = url.ptr_;
  v7 = method.len_;
  RBX::HttpRequest::create();
  v8 = *a1;
  RBX::HttpRequest::setUrl(*a1, (boost::string_view)__PAIR128__(len, (unsigned __int64)ptr));
  std::string::assign((char *)v8 + 224, method.ptr_, v7);
  if ( stru_2A13550.value )
    RBX::HttpRequest::setBodyData(v8, messageBody, messageBody.len_ > 0x40);
  else
    RBX::HttpRequest::setBodyData(v8, messageBody, 1);
  v9 = RBX::HttpClient::defaultClient();
  RBX::HttpClient::send(v9, v8, cb);
  return a1;
}


// Address: 0x129ae60 | Name: _ZN3RBX11HttpRequest4sendEONSt3__18functionIFvNS_13HttpErrorCodeERNS_12HttpResponseEEEE
void __fastcall RBX::HttpRequest::send(RBX::HttpRequest *this, RBX::HttpCallback *cb)
{
  RBX::HttpClient *v2; // rax

  v2 = RBX::HttpClient::defaultClient();
  RBX::HttpClient::send(v2, this, cb);
}


// Address: 0x129aec0 | Name: _ZN3RBX12gzipCompressEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEERNS2_12basic_stringIcS4_NS2_9allocatorIcEEEE
__int64 __fastcall RBX::gzipCompress(boost::string_view body, std::string *bodyCompressed)
{
  __int64 result; // rax
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // r15
  size_t v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rsi
  unsigned int v13; // ebp
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  char *v16; // rbx
  __int128 v17; // [rsp+0h] [rbp-98h] BYREF
  __int128 v18; // [rsp+10h] [rbp-88h]
  __int128 v19; // [rsp+20h] [rbp-78h]
  __int128 v20; // [rsp+30h] [rbp-68h]
  __int128 v21; // [rsp+40h] [rbp-58h]
  __int128 v22; // [rsp+50h] [rbp-48h]
  __int128 v23; // [rsp+60h] [rbp-38h]

  v23 = 0;
  v22 = 0;
  v21 = 0;
  v20 = 0;
  v19 = 0;
  v18 = 0;
  v17 = 0;
  result = deflateInit2_(&v17, 0xFFFFFFFFLL, 8, 31, 8, 0, "1.2.8", 112);
  if ( (_DWORD)result )
    return result;
  *(_QWORD *)&v17 = body.ptr_;
  DWORD2(v17) = body.len_;
  v4 = *(unsigned __int8 *)bodyCompressed;
  if ( (v4 & 1) != 0 )
  {
    v5 = *((_QWORD *)bodyCompressed + 1);
    if ( body.len_ < 0x8001 )
    {
LABEL_4:
      v6 = body.len_ + v5 + 32;
      goto LABEL_7;
    }
  }
  else
  {
    v5 = v4 >> 1;
    if ( body.len_ < 0x8001 )
      goto LABEL_4;
  }
  v6 = v5 + 0x8000;
LABEL_7:
  std::string::resize(bodyCompressed, v6, 0);
  while ( 1 )
  {
    v7 = v5 + *((_QWORD *)&v19 + 1);
    v8 = *(unsigned __int8 *)bodyCompressed;
    if ( (v8 & 1) != 0 )
    {
      *((_QWORD *)&v18 + 1) = v7 + *((_QWORD *)bodyCompressed + 2);
      v9 = *((_QWORD *)bodyCompressed + 1);
    }
    else
    {
      *((_QWORD *)&v18 + 1) = (char *)bodyCompressed + v7 + 1;
      v9 = v8 >> 1;
    }
    LODWORD(v19) = v9 - v7;
    v10 = deflate(&v17, 4);
    if ( v10 )
      break;
    v11 = *(unsigned __int8 *)bodyCompressed;
    if ( (v11 & 1) != 0 )
      v12 = *((_QWORD *)bodyCompressed + 1);
    else
      v12 = v11 >> 1;
    std::string::resize(bodyCompressed, v12 + 0x8000, 0);
  }
  v13 = v10;
  if ( v10 == 1 )
  {
    v13 = 0;
    std::string::resize(bodyCompressed, v5 + *((_QWORD *)&v19 + 1), 0);
  }
  result = deflateEnd(&v17);
  if ( v13 | (unsigned int)result )
  {
    if ( v13 )
      return v13;
  }
  else
  {
    v14 = *(unsigned __int8 *)bodyCompressed;
    if ( (v14 & 1) != 0 )
      v15 = *((_QWORD *)bodyCompressed + 1);
    else
      v15 = v14 >> 1;
    result = 0xFFFFFFFFLL;
    if ( v15 >= v5 + 10 )
    {
      if ( (v14 & 1) != 0 )
        v16 = (char *)*((_QWORD *)bodyCompressed + 2);
      else
        v16 = (char *)bodyCompressed + 1;
      v16[v5 + 9] = -1;
      return 0;
    }
  }
  return result;
}


// Address: 0x129b080 | Name: _ZN3RBX11HttpRequest11setBodyDataERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEEb
void __fastcall RBX::HttpRequest::setBodyData(RBX::HttpRequest *this, std::istream *dataStream, bool compressData)
{
  __int64 v5; // rdx
  __int64 v6; // r12
  const char *v7; // rbx
  const char *ptr; // rsi
  unsigned __int64 v9; // rdx
  __int128 v10; // [rsp+0h] [rbp-48h] BYREF
  boost::string_view body; // [rsp+10h] [rbp-38h]

  std::istream::seekg(dataStream, 0, 2);
  std::istream::tellg(dataStream);
  v6 = v5;
  std::istream::seekg(dataStream, 0, 0);
  v10 = 0;
  body.ptr_ = 0;
  std::string::resize(&v10, v6, 0);
  v7 = (char *)&v10 + 1;
  ptr = (char *)&v10 + 1;
  if ( (v10 & 1) != 0 )
    ptr = body.ptr_;
  std::istream::read(dataStream, ptr, v6);
  if ( (v10 & 1) != 0 )
  {
    v7 = body.ptr_;
    v9 = *((_QWORD *)&v10 + 1);
  }
  else
  {
    v9 = (unsigned __int64)(unsigned __int8)v10 >> 1;
  }
  RBX::HttpRequest::setBodyData(this, (boost::string_view)__PAIR128__(v9, (unsigned __int64)v7), compressData);
  if ( (v10 & 1) != 0 )
    operator delete((void *)body.ptr_);
}


// Address: 0x129b160 | Name: _ZN3RBX11HttpRequest11setBodyDataERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
void __fastcall RBX::HttpRequest::setBodyData(RBX::HttpRequest *this, const std::string *body, bool compressData)
{
  unsigned __int64 v4; // rdx

  v4 = *(unsigned __int8 *)body;
  if ( (v4 & 1) != 0 )
    RBX::HttpRequest::setBodyData(
      this,
      (boost::string_view)__PAIR128__(*((_QWORD *)body + 1), *((_QWORD *)body + 2)),
      compressData);
  else
    RBX::HttpRequest::setBodyData(
      this,
      (boost::string_view)__PAIR128__(v4 >> 1, (unsigned __int64)body + 1),
      compressData);
}


// Address: 0x129b190 | Name: _ZN3RBX11HttpRequest11setBodyDataEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEEb
void __fastcall RBX::HttpRequest::setBodyData(RBX::HttpRequest *this, boost::string_view body, int compressData)
{
  size_t len; // r14
  const char *ptr; // r15
  unsigned __int8 *v6; // rbx
  boost::string_view v7; // rdi
  unsigned __int64 v8; // rax

  len = body.len_;
  ptr = body.ptr_;
  if ( compressData )
  {
    if ( byte_2A13278 )
      FLog::FastLogFormatted(
        byte_2A13278,
        "HttpRequestCurl(%p): Uncompressed post data: %*s",
        this,
        SLODWORD(body.len_),
        body.ptr_);
    v6 = (unsigned __int8 *)this + 272;
    v7.ptr_ = body.ptr_;
    v7.len_ = len;
    if ( !(unsigned int)RBX::gzipCompress(v7, (RBX::HttpRequest *)((char *)this + 272)) )
    {
      v8 = *v6;
      if ( (v8 & 1) != 0 )
      {
        if ( *((_QWORD *)this + 35) <= len )
        {
LABEL_12:
          RBX::HttpRequest::setHeader(
            this,
            (boost::string_view)__PAIR128__(16, "Content-Encoding"),
            (boost::string_view)__PAIR128__(4, "gzip"));
          goto LABEL_10;
        }
      }
      else if ( v8 >> 1 <= len )
      {
        goto LABEL_12;
      }
    }
  }
  else
  {
    v6 = (unsigned __int8 *)this + 272;
  }
  std::string::assign(v6, ptr, len);
LABEL_10:
  *((_BYTE *)this + 322) = 1;
}


// Address: 0x129b260 | Name: _ZN3RBX11HttpRequest4sendEv
_QWORD *__fastcall RBX::HttpRequest::send(_QWORD *a1, RBX::HttpRequest *this)
{
  RBX::HttpClient *v2; // rax
  boost::unique_future<boost::shared_ptr<RBX::HttpResponse> > future; // rax
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  boost::promise<boost::shared_ptr<RBX::HttpResponse> > *v7; // [rsp+0h] [rbp-68h]
  volatile signed __int32 *v8; // [rsp+8h] [rbp-60h]
  RBX::HttpCallback cb; // [rsp+10h] [rbp-58h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-28h]

  v10 = __readfsqword(0x28u);
  boost::make_shared<boost::promise<boost::shared_ptr<RBX::HttpResponse>>>();
  if ( v8 )
    _InterlockedAdd(v8 + 2, 1u);
  *(_QWORD *)cb.__buf_.__lx = &off_28A5F08;
  *(_QWORD *)&cb.__buf_.__lx[8] = v7;
  *(_QWORD *)&cb.__buf_.__lx[16] = v8;
  cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)&cb;
  v2 = RBX::HttpClient::defaultClient();
  RBX::HttpClient::send(v2, this, &cb);
  if ( &cb == (RBX::HttpCallback *)cb.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
     + 4))(cb.__f_);
  }
  else if ( cb.__f_ )
  {
    (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
  }
  future = boost::promise<boost::shared_ptr<RBX::HttpResponse>>::get_future(v7);
  *a1 = *(_QWORD *)cb.__buf_.__lx;
  future.future_.px = *(boost::shared_ptr<boost::detail::shared_state<boost::shared_ptr<RBX::HttpResponse> > >::element_type **)&cb.__buf_.__lx[8];
  a1[1] = *(_QWORD *)&cb.__buf_.__lx[8];
  if ( future.future_.px )
  {
    _InterlockedAdd(
      (volatile signed __int32 *)&future.future_.px->boost::enable_shared_from_this<boost::detail::shared_state_base>,
      1u);
    v4 = *(volatile signed __int32 **)&cb.__buf_.__lx[8];
    *(_OWORD *)cb.__buf_.__lx = 0;
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::promise<boost::shared_ptr<RBX::HttpResponse> > *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
          v4,
          v7,
          future.future_.pn.pi_);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  else
  {
    *(_OWORD *)cb.__buf_.__lx = 0;
  }
  v5 = *(volatile signed __int32 **)&cb.__buf_.__lx[8];
  if ( *(_QWORD *)&cb.__buf_.__lx[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&cb.__buf_.__lx[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::promise<boost::shared_ptr<RBX::HttpResponse> > *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        v7,
        future.future_.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::promise<boost::shared_ptr<RBX::HttpResponse> > *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        v7,
        future.future_.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v8 + 24LL))();
    }
  }
  return a1;
}


// Address: 0x129b450 | Name: _ZN3RBX11HttpRequest10setTimeoutEi
void __fastcall RBX::HttpRequest::setTimeout(RBX::HttpRequest *this, int ms)
{
  *((_QWORD *)this + 39) = ms;
}


// Address: 0x129b460 | Name: _ZN3RBX11HttpRequest8setStateENS_16HttpRequestStateE
void __fastcall RBX::HttpRequest::setState(RBX::HttpRequest *this, RBX::HttpRequestState newState)
{
  RBX::Time v2; // xmm0_8

  if ( newState == RBX::HttpRequestState::HttpRequestState_Queued )
  {
    if ( *((_DWORD *)this + 12) == 5 )
    {
      *((_OWORD *)this + 6) = 0;
      *((_OWORD *)this + 5) = 0;
    }
    *((RBX::Time *)this + 9) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  }
  else
  {
    v2.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    switch ( newState )
    {
      case RBX::HttpRequestState::HttpRequestState_Progress:
        *((RBX::Time *)this + 10) = v2;
        break;
      case RBX::HttpRequestState::HttpRequestState_Transferred:
        *((RBX::Time *)this + 11) = v2;
        break;
      case RBX::HttpRequestState::HttpRequestState_Handling:
        *((RBX::Time *)this + 12) = v2;
        break;
      case RBX::HttpRequestState::HttpRequestState_Done:
        *((RBX::Time *)this + 13) = v2;
        break;
      default:
        break;
    }
  }
  *((_DWORD *)this + 12) = newState;
}


// Address: 0x129b4d0 | Name: _ZNK3RBX11HttpRequest14mockingAllowedEv
bool __fastcall RBX::HttpRequest::mockingAllowed(const RBX::HttpRequest *this)
{
  return *((_BYTE *)this + 327) == 0;
}


// Address: 0x129b4e0 | Name: _ZN3RBX11HttpRequest12performAsyncERN5boost11unique_lockINS1_5mutexEEERNS_10HttpClientE
// attributes: thunk
void __fastcall RBX::HttpRequest::performAsync(boost::mutex::scoped_lock *httpClientLock, RBX::HttpClient *client)
{
  RBX::HttpRequestCurl::performAsync(httpClientLock, client);
}


// Address: 0x129b4f0 | Name: _ZN3RBX11HttpRequest8reqStartERNS_10HttpClientE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::HttpRequest::reqStart(RBX::HttpRequest *this, RBX::HttpClient *client)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx
  const std::string *v6; // r12
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  const std::string *v9; // rsi
  __int64 v10; // rdi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  bool isExternalUrl; // al
  unsigned __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // r13
  __int64 v17; // rbx
  unsigned __int64 v18; // rcx
  __int64 v19; // rbp
  __int64 v20; // rdx OVERLAPPED
  unsigned __int64 v21; // rcx OVERLAPPED
  boost::string_view v22; // rdi
  char v23; // cl
  unsigned __int64 v24; // r8
  _BYTE *v25; // rcx
  unsigned __int8 v26; // [rsp+0h] [rbp-48h] BYREF
  _BYTE headerValue[71]; // [rsp+1h] [rbp-47h] BYREF

  if ( !*((_BYTE *)this + 325) )
  {
    RBX::HttpClient::onXhrResult(client, RBX::HttpErrorCode::HttpError_InvalidUrl, this);
    return;
  }
  v4 = *((_QWORD *)this + 42);
  *(_DWORD *)(v4 + 24) = -1;
  if ( (*(_BYTE *)(v4 + 56) & 1) != 0 )
  {
    **(_BYTE **)(v4 + 72) = 0;
    *(_QWORD *)(v4 + 64) = 0;
    if ( (*(_BYTE *)(v4 + 80) & 1) != 0 )
    {
LABEL_4:
      **(_BYTE **)(v4 + 96) = 0;
      *(_QWORD *)(v4 + 88) = 0;
      if ( (*(_BYTE *)(v4 + 32) & 1) != 0 )
        goto LABEL_5;
LABEL_10:
      *(_WORD *)(v4 + 32) = 0;
      if ( (*(_BYTE *)(v4 + 176) & 1) != 0 )
        goto LABEL_6;
      goto LABEL_11;
    }
  }
  else
  {
    *(_WORD *)(v4 + 56) = 0;
    if ( (*(_BYTE *)(v4 + 80) & 1) != 0 )
      goto LABEL_4;
  }
  *(_WORD *)(v4 + 80) = 0;
  if ( (*(_BYTE *)(v4 + 32) & 1) == 0 )
    goto LABEL_10;
LABEL_5:
  **(_BYTE **)(v4 + 48) = 0;
  *(_QWORD *)(v4 + 40) = 0;
  if ( (*(_BYTE *)(v4 + 176) & 1) != 0 )
  {
LABEL_6:
    **(_BYTE **)(v4 + 192) = 0;
    *(_QWORD *)(v4 + 184) = 0;
    goto LABEL_12;
  }
LABEL_11:
  *(_WORD *)(v4 + 176) = 0;
LABEL_12:
  v5 = (_QWORD *)*((_QWORD *)this + 42);
  v6 = (RBX::HttpRequest *)((char *)this + 248);
  v7 = *((unsigned __int8 *)this + 248);
  if ( (v7 & 1) != 0 )
    v8 = *((_QWORD *)this + 32);
  else
    v8 = v7 >> 1;
  v9 = (RBX::HttpRequest *)((char *)this + 248);
  if ( !v8 )
    v9 = (RBX::HttpRequest *)((char *)this + 176);
  v10 = v5[28];
  if ( v10 == v5[29] )
  {
    std::vector<std::string>::__push_back_slow_path<std::string const&>((std::vector<std::string> *)(v5 + 27), v9);
  }
  else
  {
    std::string::basic_string(v10, v9);
    v5[28] += 24LL;
  }
  v11 = *(unsigned __int8 *)v6;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)this + 32);
  else
    v12 = v11 >> 1;
  if ( !v12 )
    v6 = (RBX::HttpRequest *)((char *)this + 176);
  isExternalUrl = RBX::Http::isExternalUrl(v6);
  *((_BYTE *)this + 320) = isExternalUrl;
  if ( isExternalUrl )
    goto LABEL_52;
  v14 = *((unsigned __int8 *)this + 224);
  if ( (v14 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 29) != 3 )
      goto LABEL_31;
  }
  else if ( v14 >> 1 != 3 )
  {
LABEL_31:
    v15 = *((_QWORD *)this + 3);
    v16 = *((_QWORD *)this + 4);
    if ( v15 != v16 )
    {
      v17 = v15 + 25;
      while ( 1 )
      {
        v18 = *(unsigned __int8 *)(v17 - 25);
        v19 = v17 - 24;
        if ( (v18 & 1) != 0 )
        {
          v20 = *(_QWORD *)(v17 - 9);
          v21 = *(_QWORD *)(v17 - 17);
        }
        else
        {
          v21 = v18 >> 1;
          v20 = v17 - 24;
        }
        v22.len_ = 12;
        v22.ptr_ = (const char *)&stru_421A11;
        if ( RBX::httpIequals(v22, *(boost::string_view *)&v20) )
          break;
        v17 += 48;
        if ( v19 + 47 == v16 )
          goto LABEL_42;
      }
      if ( (*(_BYTE *)(v17 - 1) & 1) != 0 )
        v17 = *(_QWORD *)(v17 + 15);
      if ( v17 )
        goto LABEL_52;
    }
LABEL_42:
    RBX::Http::getLastCsrfToken((RBX::Http *)&v26);
    v23 = v26 & 1;
    if ( (v26 & 1) != 0 )
    {
      v24 = *(_QWORD *)&headerValue[7];
      if ( *(_QWORD *)&headerValue[7] )
      {
LABEL_44:
        if ( v23 )
          v25 = *(_BYTE **)&headerValue[15];
        else
          v25 = headerValue;
        RBX::HttpRequest::setHeader(
          this,
          (boost::string_view)__PAIR128__(12, &stru_421A11),
          (boost::string_view)__PAIR128__(v24, (unsigned __int64)v25));
        v23 = v26 & 1;
      }
    }
    else
    {
      v24 = (unsigned __int64)v26 >> 1;
      if ( v24 )
        goto LABEL_44;
    }
    if ( v23 )
      operator delete(*(void **)&headerValue[15]);
    goto LABEL_52;
  }
  if ( (unsigned int)std::string::compare((char *)this + 224, 0, -1, "GET", 3) )
    goto LABEL_31;
LABEL_52:
  (*(void (__fastcall **)(RBX::HttpRequest *, RBX::HttpClient *))(*(_QWORD *)this + 16LL))(this, client);
}


// Address: 0x129b830 | Name: _ZN3RBX16HttpResponseImpl5clearEv
void __fastcall RBX::HttpResponseImpl::clear(RBX::HttpResponseImpl *this)
{
  *((_DWORD *)this + 6) = -1;
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
  {
    **((_BYTE **)this + 9) = 0;
    *((_QWORD *)this + 8) = 0;
    if ( (*((_BYTE *)this + 80) & 1) != 0 )
    {
LABEL_3:
      **((_BYTE **)this + 12) = 0;
      *((_QWORD *)this + 11) = 0;
      if ( (*((_BYTE *)this + 32) & 1) != 0 )
        goto LABEL_4;
LABEL_8:
      *((_WORD *)this + 16) = 0;
      if ( (*((_BYTE *)this + 176) & 1) != 0 )
        goto LABEL_5;
      goto LABEL_9;
    }
  }
  else
  {
    *((_WORD *)this + 28) = 0;
    if ( (*((_BYTE *)this + 80) & 1) != 0 )
      goto LABEL_3;
  }
  *((_WORD *)this + 40) = 0;
  if ( (*((_BYTE *)this + 32) & 1) == 0 )
    goto LABEL_8;
LABEL_4:
  **((_BYTE **)this + 6) = 0;
  *((_QWORD *)this + 5) = 0;
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
  {
LABEL_5:
    **((_BYTE **)this + 24) = 0;
    *((_QWORD *)this + 23) = 0;
    return;
  }
LABEL_9:
  *((_WORD *)this + 88) = 0;
}


// Address: 0x129b8d0 | Name: _ZNK3RBX11HttpRequest13debug_isMsxmlEv
bool __fastcall RBX::HttpRequest::debug_isMsxml(const RBX::HttpRequest *this)
{
  return 0;
}


// Address: 0x129b8e0 | Name: _ZNK3RBX11HttpRequest15getMaxRedirectsEv
int __fastcall RBX::HttpRequest::getMaxRedirects(const RBX::HttpRequest *this)
{
  int result; // eax

  result = *((_DWORD *)this + 91);
  if ( result < 0 || dword_285B300 >= 0 && result >= dword_285B300 )
    return dword_285B300;
  return result;
}


// Address: 0x129b900 | Name: _ZNK3RBX11HttpRequest17canFollowRedirectEi
bool __fastcall RBX::HttpRequest::canFollowRedirect(const RBX::HttpRequest *this, int redirectCount)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 91);
  if ( v2 < 0 || dword_285B300 >= 0 && v2 >= dword_285B300 )
    v2 = dword_285B300;
  return v2 < 0 || v2 > redirectCount;
}


// Address: 0x129b930 | Name: _ZN3RBX16HttpResponseImplC2ERNS_11HttpRequestE
void __fastcall RBX::HttpResponseImpl::HttpResponseImpl(RBX::HttpResponseImpl *this, RBX::HttpRequest *req)
{
  _BYTE *v2; // r15
  __int64 v3; // rdx
  _BYTE *v4; // rcx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  void (**v7)(std::exception *__hidden); // [rsp+8h] [rbp-30h] BYREF

  *(_OWORD *)((char *)this + 8) = 0;
  *((_DWORD *)this + 6) = -1;
  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_DWORD *)this + 32) = 11;
  *(_OWORD *)((char *)this + 145) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 21) = req;
  *(_QWORD *)this = off_28A5DD0;
  v2 = (char *)this + 176;
  *((_QWORD *)this + 38) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_QWORD *)this + 32) = 0;
  v3 = *((_QWORD *)req + 2);
  *((_QWORD *)this + 41) = v3;
  if ( !v3 )
  {
LABEL_14:
    v7 = off_2875D28;
    boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v7);
  }
  v4 = (char *)this + 32;
  v5 = *(_DWORD *)(v3 + 8);
  do
  {
    if ( !v5 )
      goto LABEL_14;
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 8), v5 + 1, v5);
  }
  while ( v6 != v5 );
  *((_QWORD *)this + 40) = *((_QWORD *)req + 1);
  *((_QWORD *)req + 42) = this;
  *((_DWORD *)this + 6) = -1;
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
  {
    **((_BYTE **)this + 9) = 0;
    *((_QWORD *)this + 8) = 0;
    if ( (*((_BYTE *)this + 80) & 1) != 0 )
    {
LABEL_7:
      **((_BYTE **)this + 12) = 0;
      *((_QWORD *)this + 11) = 0;
      if ( (*v4 & 1) != 0 )
        goto LABEL_8;
LABEL_12:
      *(_WORD *)v4 = 0;
      if ( (*v2 & 1) != 0 )
        goto LABEL_9;
      goto LABEL_13;
    }
  }
  else
  {
    *((_WORD *)this + 28) = 0;
    if ( (*((_BYTE *)this + 80) & 1) != 0 )
      goto LABEL_7;
  }
  *((_WORD *)this + 40) = 0;
  if ( (*v4 & 1) == 0 )
    goto LABEL_12;
LABEL_8:
  **((_BYTE **)this + 6) = 0;
  *((_QWORD *)this + 5) = 0;
  if ( (*v2 & 1) != 0 )
  {
LABEL_9:
    **((_BYTE **)this + 24) = 0;
    *((_QWORD *)this + 23) = 0;
    return;
  }
LABEL_13:
  *(_WORD *)v2 = 0;
}


// Address: 0x129bbb0 | Name: _ZN3RBX16HttpResponseImplD2Ev
void __fastcall RBX::HttpResponseImpl::~HttpResponseImpl(RBX::HttpResponseImpl *this)
{
  volatile signed __int32 *v2; // rbx
  RBX::HttpResponseImpl *v3; // rdi
  __int64 v4; // r15
  __int64 v5; // rax
  __int64 v6; // rbx
  void *v7; // rdi
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  void *v11; // rdi

  *(_QWORD *)this = off_28A5DD0;
  *(_QWORD *)(*((_QWORD *)this + 21) + 336LL) = 0;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 41);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (RBX::HttpResponseImpl *)*((_QWORD *)this + 38);
  if ( (RBX::HttpResponseImpl *)((char *)this + 272) == v3 )
  {
    (*(void (__fastcall **)(RBX::HttpResponseImpl *))(*(_QWORD *)v3 + 32LL))(v3);
  }
  else if ( v3 )
  {
    (*(void (__fastcall **)(RBX::HttpResponseImpl *))(*(_QWORD *)v3 + 40LL))(v3);
  }
  v4 = *((_QWORD *)this + 30);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 31);
    if ( v5 == v4 )
    {
      v7 = (void *)*((_QWORD *)this + 30);
    }
    else
    {
      do
      {
        v6 = v5 - 24;
        if ( (*(_BYTE *)(v5 - 24) & 1) != 0 )
          operator delete(*(void **)(v5 - 8));
        v5 = v6;
      }
      while ( v4 != v6 );
      v7 = (void *)*((_QWORD *)this + 30);
    }
    *((_QWORD *)this + 31) = v4;
    operator delete(v7);
  }
  v8 = *((_QWORD *)this + 27);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 28);
    if ( v9 == v8 )
    {
      v11 = (void *)*((_QWORD *)this + 27);
    }
    else
    {
      do
      {
        v10 = v9 - 24;
        if ( (*(_BYTE *)(v9 - 24) & 1) != 0 )
          operator delete(*(void **)(v9 - 8));
        v9 = v10;
      }
      while ( v8 != v10 );
      v11 = (void *)*((_QWORD *)this + 27);
    }
    *((_QWORD *)this + 28) = v8;
    operator delete(v11);
  }
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    operator delete(*((void **)this + 24));
  RBX::HttpResponse::~HttpResponse(this);
}


// Address: 0x129bcf0 | Name: _ZN3RBX16HttpResponseImplD0Ev
void __fastcall RBX::HttpResponseImpl::~HttpResponseImpl(RBX::HttpResponseImpl *this)
{
  RBX::HttpResponseImpl::~HttpResponseImpl(this);
  operator delete(this);
}


// Address: 0x129bd10 | Name: _ZN3RBX9HttpRetryC2ERKNSt3__18functionIFdRNS_12HttpResponseEjEEE
void __fastcall RBX::HttpRetry::HttpRetry(RBX::HttpRetry *this, const RBX::HttpRetry::Condition *shouldRetry)
{
  std::function<double (RBX::HttpResponse &,unsigned int)>::__base *f; // rdi

  this->std::enable_shared_from_this<RBX::HttpRetry> = 0;
  f = shouldRetry->__f_;
  if ( f )
  {
    if ( shouldRetry == (const RBX::HttpRetry::Condition *)f )
    {
      this->shouldRetry.__f_ = (std::function<double (RBX::HttpResponse &,unsigned int)>::__base *)&this->shouldRetry;
      (*((void (__fastcall **)(std::function<double (RBX::HttpResponse &,unsigned int)>::__base *, const RBX::HttpRetry::Condition *))shouldRetry->__f_->_vptr$__base
       + 3))(
        shouldRetry->__f_,
        &this->shouldRetry);
    }
    else
    {
      this->shouldRetry.__f_ = (std::function<double (RBX::HttpResponse &,unsigned int)>::__base *)(*((__int64 (__fastcall **)(std::function<double (RBX::HttpResponse &,unsigned int)>::__base *))f->_vptr$__base + 2))(f);
    }
  }
  else
  {
    this->shouldRetry.__f_ = 0;
  }
}


// Address: 0x129bd80 | Name: _ZN3RBX9HttpRetryC2ERKNSt3__16vectorIdNS1_9allocatorIdEEEERKNS2_IiNS3_IiEEEE
void __fastcall RBX::HttpRetry::HttpRetry(
        RBX::HttpRetry *this,
        const std::vector<double> *delays,
        const std::vector<int> *extraCodes)
{
  signed __int64 v4; // r13
  __int128 v5; // xmm0
  const void *v6; // r14
  signed __int64 v7; // rbp
  signed __int64 v8; // rbx
  char *v9; // rax
  char *v10; // rbx
  const void *v11; // r14
  char *v12; // r12
  char *v13; // r14
  char *v14; // r15
  signed __int64 v15; // r14
  char *v16; // rbp
  RBX::HttpRetry *v17; // rbp
  struct _Unwind_Exception *v18; // rax
  struct _Unwind_Exception *v19; // r14
  void *v20; // rdi
  void *v21; // rdi
  void *v22[2]; // [rsp+0h] [rbp-B8h] BYREF
  char *v23; // [rsp+10h] [rbp-A8h]
  void *ptr[2]; // [rsp+18h] [rbp-A0h] BYREF
  char *v25; // [rsp+28h] [rbp-90h]
  void **v26; // [rsp+38h] [rbp-80h]
  void *src; // [rsp+40h] [rbp-78h]
  RBX::HttpRetry *v28; // [rsp+48h] [rbp-70h]
  char v29; // [rsp+50h] [rbp-68h] BYREF
  char *v30; // [rsp+70h] [rbp-48h]
  unsigned __int64 v31; // [rsp+80h] [rbp-38h]

  v4 = (signed __int64)this;
  v31 = __readfsqword(0x28u);
  v5 = 0;
  *(_OWORD *)v22 = 0;
  v23 = 0;
  v6 = *(const void **)delays;
  v7 = *((_QWORD *)delays + 1) - *(_QWORD *)delays;
  v28 = this;
  if ( v7 )
  {
    v8 = v7 >> 3;
    if ( (unsigned __int64)(v7 >> 3) > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::__vector_base_common<true>::__throw_length_error(v22);
      goto LABEL_32;
    }
    v9 = (char *)operator new(v7);
    v22[1] = v9;
    v22[0] = v9;
    v23 = &v9[8 * v8];
    if ( v7 <= 0 )
    {
      v4 = (signed __int64)v9;
    }
    else
    {
      v10 = v9;
      memcpy(v9, v6, v7);
      v9 = v10;
      v4 = (signed __int64)&v10[v7];
      v22[1] = &v10[v7];
    }
    v5 = 0;
  }
  else
  {
    v9 = 0;
    v4 = 0;
  }
  src = v9;
  *(_OWORD *)ptr = v5;
  v25 = 0;
  v11 = *(const void **)extraCodes;
  v8 = *((_QWORD *)extraCodes + 1) - *(_QWORD *)extraCodes;
  if ( !v8 )
  {
    v12 = 0;
    v13 = 0;
    goto LABEL_14;
  }
  if ( (unsigned __int64)(v8 >> 2) > 0x3FFFFFFFFFFFFFFFLL )
  {
LABEL_32:
    std::__vector_base_common<true>::__throw_length_error(ptr);
    goto LABEL_33;
  }
  v12 = (char *)operator new(v8);
  ptr[1] = v12;
  ptr[0] = v12;
  v25 = &v12[4 * (v8 >> 2)];
  if ( v8 <= 0 )
  {
    v13 = v12;
  }
  else
  {
    memcpy(v12, v11, v8);
    v13 = &v12[v8];
    ptr[1] = &v12[v8];
  }
LABEL_14:
  v30 = 0;
  v8 = (signed __int64)operator new(0x38u);
  *(_QWORD *)v8 = &off_28A5F88;
  v26 = (void **)(v8 + 8);
  *(_OWORD *)(v8 + 8) = 0;
  *(_QWORD *)(v8 + 24) = 0;
  v4 -= (__int64)src;
  if ( !v4 )
    goto LABEL_18;
  if ( (unsigned __int64)(v4 >> 3) > 0x1FFFFFFFFFFFFFFFLL )
  {
LABEL_33:
    std::__vector_base_common<true>::__throw_length_error(v26);
    goto LABEL_34;
  }
  v14 = (char *)operator new(v4);
  *(_QWORD *)(v8 + 16) = v14;
  *(_QWORD *)(v8 + 8) = v14;
  *(_QWORD *)(v8 + 24) = &v14[8 * (v4 >> 3)];
  if ( v4 > 0 )
  {
    memcpy(v14, src, v4);
    *(_QWORD *)(v8 + 16) = &v14[v4];
  }
LABEL_18:
  *(_OWORD *)(v8 + 32) = 0;
  *(_QWORD *)(v8 + 48) = 0;
  v15 = v13 - v12;
  if ( !v15 )
    goto LABEL_22;
  v4 = v8 + 32;
  if ( (unsigned __int64)(v15 >> 2) > 0x3FFFFFFFFFFFFFFFLL )
  {
LABEL_34:
    std::__vector_base_common<true>::__throw_length_error(v4);
    v19 = v18;
    v20 = *(void **)v4;
    if ( *(_QWORD *)v4 )
    {
      *(_QWORD *)(v8 + 40) = v20;
      operator delete(v20);
    }
    v21 = *v26;
    if ( *v26 )
    {
      *(_QWORD *)(v8 + 16) = v21;
      operator delete(v21);
    }
    operator delete((void *)v8);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( v22[0] )
    {
      v22[1] = v22[0];
      operator delete(v22[0]);
    }
    _Unwind_Resume(v19);
  }
  v16 = (char *)operator new(v15);
  *(_QWORD *)(v8 + 40) = v16;
  *(_QWORD *)(v8 + 32) = v16;
  *(_QWORD *)(v8 + 48) = &v16[4 * (v15 >> 2)];
  if ( v15 > 0 )
  {
    memcpy(v16, v12, v15);
    *(_QWORD *)(v8 + 40) = &v16[v15];
  }
LABEL_22:
  v30 = (char *)v8;
  v17 = v28;
  v28->std::enable_shared_from_this<RBX::HttpRetry> = 0;
  v17->shouldRetry.__f_ = std::__function::__func<RBX::HttpRetry::HttpRetry(std::vector<double> const&,std::vector<int> const&)::$_1,std::allocator<RBX::HttpRetry::HttpRetry(std::vector<double> const&,std::vector<int> const&)::$_1>,double ()(RBX::HttpResponse &,unsigned int)>::__clone((const std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_App_util_HttpRequest_cpp:680:17),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_App_util_HttpRequest_cpp:680:17)>,double (RBX::HttpResponse &,unsigned int)> *)v8);
  if ( &v29 == v30 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v30 + 32LL))(v30);
  }
  else if ( v30 )
  {
    (*(void (**)(void))(*(_QWORD *)v30 + 40LL))();
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v22[0] )
  {
    v22[1] = v22[0];
    operator delete(v22[0]);
  }
}


// Address: 0x129c100 | Name: _ZN3RBX9HttpRetry7RequestC2ERKNSt3__18functionIFN5boost10shared_ptrINS_11HttpRequestEEEjEEERKNS3_IFdRNS_12HttpResponseEjEEE
void __fastcall RBX::HttpRetry::Request::Request(
        RBX::HttpRetry::Request *this,
        const RBX::HttpRetry::RequestBuilder_0 *makeRequest,
        const RBX::HttpRetry::Condition *shouldRetry)
{
  std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *f; // rdi
  std::function<double (RBX::HttpResponse &,unsigned int)>::__base *v6; // rdi

  f = makeRequest->__f_;
  if ( f )
  {
    if ( makeRequest == (const RBX::HttpRetry::RequestBuilder_0 *)f )
    {
      this->makeRequest.__f_ = (std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *)this;
      (*((void (__fastcall **)(std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *, RBX::HttpRetry::Request *))makeRequest->__f_->_vptr$__base
       + 3))(
        makeRequest->__f_,
        this);
    }
    else
    {
      this->makeRequest.__f_ = (std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *)(*((__int64 (__fastcall **)(std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *))f->_vptr$__base + 2))(f);
    }
  }
  else
  {
    this->makeRequest.__f_ = 0;
  }
  v6 = shouldRetry->__f_;
  if ( v6 )
  {
    if ( shouldRetry == (const RBX::HttpRetry::Condition *)v6 )
    {
      this->shouldRetry.__f_ = (std::function<double (RBX::HttpResponse &,unsigned int)>::__base *)&this->shouldRetry;
      (*((void (__fastcall **)(std::function<double (RBX::HttpResponse &,unsigned int)>::__base *))shouldRetry->__f_->_vptr$__base
       + 3))(shouldRetry->__f_);
    }
    else
    {
      this->shouldRetry.__f_ = (std::function<double (RBX::HttpResponse &,unsigned int)>::__base *)(*((__int64 (__fastcall **)(std::function<double (RBX::HttpResponse &,unsigned int)>::__base *))v6->_vptr$__base + 2))(v6);
    }
  }
  else
  {
    this->shouldRetry.__f_ = 0;
  }
}


// Address: 0x129c1b0 | Name: _ZN3RBX9HttpRetry11makeRequestERKNSt3__18functionIFN5boost10shared_ptrINS_11HttpRequestEEEjEEE
RBX::HttpRetry::Request_0 *__fastcall RBX::HttpRetry::makeRequest(
        RBX::HttpRetry::Request_0 *__return_ptr retstr,
        RBX::HttpRetry *this,
        const RBX::HttpRetry::RequestBuilder_0 *requestBuilder)
{
  std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *f; // rdi
  RBX::HttpRetry *v5; // rdi

  f = requestBuilder->__f_;
  if ( f )
  {
    if ( requestBuilder == (const RBX::HttpRetry::RequestBuilder_0 *)f )
    {
      retstr->makeRequest.__f_ = (std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *)retstr;
      (*((void (__fastcall **)(std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *, RBX::HttpRetry::Request_0 *))f->_vptr$__base
       + 3))(
        f,
        retstr);
    }
    else
    {
      retstr->makeRequest.__f_ = (std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *)(*((__int64 (__fastcall **)(std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *))f->_vptr$__base + 2))(f);
    }
  }
  else
  {
    retstr->makeRequest.__f_ = 0;
  }
  v5 = (RBX::HttpRetry *)this->shouldRetry.__f_;
  if ( v5 )
  {
    if ( &this->shouldRetry == (const RBX::HttpRetry::Condition *)v5 )
    {
      retstr->shouldRetry.__f_ = (std::function<double (RBX::HttpResponse &,unsigned int)>::__base *)&retstr->shouldRetry;
      (*(void (__fastcall **)(RBX::HttpRetry *))&v5->__weak_this_.__ptr_->shouldRetry.__buf_.__lx[8])(v5);
    }
    else
    {
      retstr->shouldRetry.__f_ = (std::function<double (RBX::HttpResponse &,unsigned int)>::__base *)(*(__int64 (__fastcall **)(RBX::HttpRetry *))v5->__weak_this_.__ptr_->shouldRetry.__buf_.__lx)(v5);
    }
  }
  else
  {
    retstr->shouldRetry.__f_ = 0;
  }
  return retstr;
}


// Address: 0x129c260 | Name: _ZN3RBX9HttpRetry7Request4sendEONSt3__18functionIFvNS_13HttpErrorCodeERNS_12HttpResponseEEEE
void __fastcall RBX::HttpRetry::Request::send(RBX::HttpRetry::Request *this, RBX::HttpCallback *cb)
{
  RBX::sendWithRetry(&this->makeRequest, &this->shouldRetry, cb, 0);
}


// Address: 0x129c270 | Name: _ZN3RBXL13sendWithRetryERKNSt3__18functionIFN5boost10shared_ptrINS_11HttpRequestEEEjEEERKNS1_IFdRNS_12HttpResponseEjEEERKNS1_IFvNS_13HttpErrorCodeESB_EEEj
void __fastcall RBX::sendWithRetry(
        const RBX::HttpRetry::RequestBuilder_0 *makeRequest,
        const RBX::HttpRetry::Condition *shouldRetry,
        const RBX::HttpCallback *cb,
        unsigned int state)
{
  std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *f; // rsi
  RBX::HttpRequest *v9; // r15
  std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *v10; // rdi
  std::function<double (RBX::HttpResponse &,unsigned int)>::__base *v11; // rdi
  std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *v12; // rdi
  std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *v13; // rbp
  _BYTE *v14; // rdi
  _BYTE *v15; // rdi
  _BYTE *v16; // rdi
  RBX::HttpClient *v17; // rax
  volatile signed __int32 *v18; // rbx
  _QWORD *exception; // rax
  RBX::HttpRequest *req; // [rsp+0h] [rbp-118h] BYREF
  volatile signed __int32 *v21; // [rsp+8h] [rbp-110h]
  _BYTE v22[32]; // [rsp+10h] [rbp-108h] BYREF
  _BYTE *v23; // [rsp+30h] [rbp-E8h]
  _BYTE v24[32]; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE *v25; // [rsp+60h] [rbp-B8h]
  _BYTE v26[32]; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE *v27; // [rsp+90h] [rbp-88h]
  unsigned int v28; // [rsp+A0h] [rbp-78h]
  RBX::HttpCallback v29; // [rsp+B0h] [rbp-68h] BYREF
  unsigned __int64 v30; // [rsp+E0h] [rbp-38h]

  v30 = __readfsqword(0x28u);
  *(_DWORD *)v29.__buf_.__lx = state;
  f = makeRequest->__f_;
  if ( !f )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*((void (__fastcall **)(RBX::HttpRequest **, std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *, RBX::HttpCallback *))f->_vptr$__base
   + 6))(
    &req,
    f,
    &v29);
  v9 = req;
  v10 = makeRequest->__f_;
  if ( v10 )
  {
    if ( makeRequest == (const RBX::HttpRetry::RequestBuilder_0 *)v10 )
    {
      v23 = v22;
      (*((void (__fastcall **)(std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *))v10->_vptr$__base
       + 3))(v10);
    }
    else
    {
      v23 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<boost::shared_ptr<RBX::HttpRequest> (unsigned int)>::__base *))v10->_vptr$__base
                      + 2))(v10);
    }
  }
  else
  {
    v23 = 0;
  }
  v11 = shouldRetry->__f_;
  if ( v11 )
  {
    if ( shouldRetry == (const RBX::HttpRetry::Condition *)v11 )
    {
      v25 = v24;
      (*((void (__fastcall **)(std::function<double (RBX::HttpResponse &,unsigned int)>::__base *))v11->_vptr$__base + 3))(v11);
    }
    else
    {
      v25 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<double (RBX::HttpResponse &,unsigned int)>::__base *))v11->_vptr$__base
                      + 2))(v11);
    }
  }
  else
  {
    v25 = 0;
  }
  v12 = cb->__f_;
  if ( v12 )
  {
    if ( cb == (const RBX::HttpCallback *)v12 )
    {
      v27 = v26;
      (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *, _BYTE *))v12->_vptr$__base
       + 3))(
        v12,
        v26);
    }
    else
    {
      v27 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))v12->_vptr$__base
                      + 2))(v12);
    }
  }
  else
  {
    v27 = 0;
  }
  v28 = state;
  v29.__f_ = 0;
  v13 = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)operator new(0xB0u);
  v13->_vptr$__base = (int (**)(void))&off_28A5E68;
  v14 = v23;
  if ( v23 )
  {
    if ( v22 == v23 )
    {
      v13[6]._vptr$__base = (int (**)(void))&v13[2];
      (*(void (__fastcall **)(_BYTE *, std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))(*(_QWORD *)v14 + 24LL))(
        v14,
        v13 + 2);
    }
    else
    {
      v13[6]._vptr$__base = (int (**)(void))(*(__int64 (**)(void))(*(_QWORD *)v23 + 16LL))();
    }
  }
  else
  {
    v13[6]._vptr$__base = 0;
  }
  v15 = v25;
  if ( v25 )
  {
    if ( v24 == v25 )
    {
      v13[12]._vptr$__base = (int (**)(void))&v13[8];
      (*(void (__fastcall **)(_BYTE *, std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))(*(_QWORD *)v15 + 24LL))(
        v15,
        v13 + 8);
    }
    else
    {
      v13[12]._vptr$__base = (int (**)(void))(*(__int64 (**)(void))(*(_QWORD *)v25 + 16LL))();
    }
  }
  else
  {
    v13[12]._vptr$__base = 0;
  }
  v16 = v27;
  if ( v27 )
  {
    if ( v26 == v27 )
    {
      v13[18]._vptr$__base = (int (**)(void))&v13[14];
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v16 + 24LL))(v16);
    }
    else
    {
      v13[18]._vptr$__base = (int (**)(void))(*(__int64 (**)(void))(*(_QWORD *)v27 + 16LL))();
    }
  }
  else
  {
    v13[18]._vptr$__base = 0;
  }
  LODWORD(v13[20]._vptr$__base) = v28;
  v29.__f_ = v13;
  v17 = RBX::HttpClient::defaultClient();
  RBX::HttpClient::send(v17, v9, &v29);
  if ( &v29 == (RBX::HttpCallback *)v29.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))v29.__f_->_vptr$__base
     + 4))(v29.__f_);
  }
  else if ( v29.__f_ )
  {
    (*((void (**)(void))v29.__f_->_vptr$__base + 5))();
  }
  if ( v26 == v27 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v27 + 32LL))(v27);
  }
  else if ( v27 )
  {
    (*(void (**)(void))(*(_QWORD *)v27 + 40LL))();
  }
  if ( v24 == v25 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v25 + 32LL))(v25);
  }
  else if ( v25 )
  {
    (*(void (**)(void))(*(_QWORD *)v25 + 40LL))();
  }
  if ( v22 == v23 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v23 + 32LL))(v23);
  }
  else if ( v23 )
  {
    (*(void (**)(void))(*(_QWORD *)v23 + 40LL))();
  }
  v18 = v21;
  if ( v21 && !_InterlockedSub(v21 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
    if ( !_InterlockedSub(v18 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
  }
}


// Address: 0x129c6d0 | Name: _ZN3RBX23httpSetCookiesForDomainERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_b
void __fastcall RBX::httpSetCookiesForDomain(
        const std::string *domain,
        const std::string *cookies,
        bool removeAllCookies)
{
  if ( RBX::HttpRequestMsxml::isAvailable() )
    RBX::HttpRequestMsxml::setCookiesForDomain(domain, cookies, removeAllCookies);
  RBX::HttpRequestCurl::setCookiesForDomain(domain, cookies, removeAllCookies);
}


// Address: 0x129c710 | Name: _ZN3RBX23httpGetCookiesForDomainERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERS6_
void __fastcall RBX::httpGetCookiesForDomain(const std::string *domain, std::string *cookies)
{
  if ( (xmmword_2A13530 & 1) != 0 )
  {
    if ( *(&xmmword_2A13530 + 1) != 5 )
      goto LABEL_8;
  }
  else if ( (unsigned __int64)xmmword_2A13530 >> 1 != 5 )
  {
    goto LABEL_8;
  }
  if ( !(unsigned int)std::string::compare(&xmmword_2A13530, 0, -1, "msxml", 5) && RBX::HttpRequestMsxml::isAvailable() )
  {
    RBX::HttpRequestMsxml::getCookiesForDomain(domain, cookies);
    return;
  }
LABEL_8:
  RBX::HttpRequestCurl::getCookiesForDomain(domain, cookies);
}


// Address: 0x129c7a0 | Name: _ZN3RBX25httpRegisterDisableSignalENSt3__18functionIFvvEEE
rbx::signals::connection __fastcall RBX::httpRegisterDisableSignal(__int64 a1, const std::function<void ()> *a2)
{
  rbx::signal<void ()> *v2; // rax

  v2 = RBX::HttpClient::defaultHttpDisableSignal();
  rbx::signal<void ()(void)>::connect<std::function<void ()(void)>>(v2, a2);
  return (rbx::signals::connection)a1;
}


// Address: 0x129c7d0 | Name: _ZN3RBX16httpParseCookiesERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
std::vector<std::pair<std::string,std::string >> *__fastcall RBX::httpParseCookies(
        std::vector<std::pair<std::string,std::string >> *this,
        __int64 a2)
{
  __int64 v2; // rbp
  __int64 v3; // r12
  __int64 v4; // r13
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  __int128 v8; // [rsp+0h] [rbp-98h] BYREF
  void *v9; // [rsp+10h] [rbp-88h]
  __int128 v10; // [rsp+18h] [rbp-80h] BYREF
  void *ptr; // [rsp+28h] [rbp-70h]
  __int64 v12; // [rsp+30h] [rbp-68h]
  _BYTE v13[16]; // [rsp+38h] [rbp-60h] BYREF
  void *v14; // [rsp+48h] [rbp-50h]
  _BYTE v15[16]; // [rsp+50h] [rbp-48h] BYREF
  void *v16; // [rsp+60h] [rbp-38h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v12 = a2 + 1;
  v2 = 0;
  do
  {
    while ( 1 )
    {
      v3 = std::string::find(a2, 59, v2);
      v4 = std::string::find(a2, 61, v2);
      std::string::basic_string(v15, a2, v2, v4 - v2, a2);
      std::string::basic_string(v13, a2, v4 + 1, v3 + ~v4, a2);
      std::string::basic_string(&v8, v15);
      std::string::basic_string(&v10, v13);
      v5 = *((_QWORD *)this + 1);
      if ( v5 < *((_QWORD *)this + 2) )
        break;
      std::vector<std::pair<std::string,std::string>>::__push_back_slow_path<std::pair<std::string,std::string>>(
        this,
        (std::pair<std::string,std::string > *)&v8);
      if ( (v10 & 1) != 0 )
      {
        operator delete(ptr);
        if ( (v8 & 1) != 0 )
          goto LABEL_13;
      }
      else if ( (v8 & 1) != 0 )
      {
        goto LABEL_13;
      }
LABEL_7:
      if ( v3 != -1 )
        goto LABEL_14;
LABEL_8:
      if ( (v13[0] & 1) != 0 )
        goto LABEL_17;
LABEL_9:
      if ( (v15[0] & 1) != 0 )
        goto LABEL_18;
LABEL_10:
      if ( v3 == -1 )
        return this;
    }
    *(_QWORD *)(v5 + 16) = v9;
    *(_OWORD *)v5 = v8;
    v8 = 0;
    v9 = 0;
    *(_QWORD *)(v5 + 40) = ptr;
    *(_OWORD *)(v5 + 24) = v10;
    v10 = 0;
    ptr = 0;
    *((_QWORD *)this + 1) += 48LL;
    if ( (v8 & 1) == 0 )
      goto LABEL_7;
LABEL_13:
    operator delete(v9);
    if ( v3 == -1 )
      goto LABEL_8;
LABEL_14:
    v6 = v12;
    if ( (*(_BYTE *)a2 & 1) != 0 )
      v6 = *(_QWORD *)(a2 + 16);
    v2 = (*(_BYTE *)(v6 + v3 + 1) == 32) + v3 + 1;
    if ( (v13[0] & 1) == 0 )
      goto LABEL_9;
LABEL_17:
    operator delete(v14);
    if ( (v15[0] & 1) == 0 )
      goto LABEL_10;
LABEL_18:
    operator delete(v16);
  }
  while ( v3 != -1 );
  return this;
}


// Address: 0x129ca90 | Name: _ZN3RBX16trimCookieDomainERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
__int64 __fastcall RBX::trimCookieDomain(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  __int64 v4; // rdx
  __int128 v6; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v6 = 0;
  ptr = 0;
  *(_WORD *)((char *)&v6 + 1) = 11885;
  BYTE3(v6) = 0;
  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) <= 1u )
      goto LABEL_6;
  }
  else if ( v2 >> 1 <= 1 )
  {
    goto LABEL_6;
  }
  if ( !(unsigned int)std::string::compare(a2, 0, 2, (char *)&v6 + 1, 2) )
  {
    v4 = 2;
    goto LABEL_14;
  }
LABEL_6:
  v6 = 0;
  ptr = 0;
  *(_DWORD *)((char *)&v6 + 1) = 779581303;
  BYTE5(v6) = 0;
  v3 = *a2;
  if ( (v3 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) <= 3u )
      goto LABEL_11;
    goto LABEL_10;
  }
  if ( v3 >> 1 > 3 )
  {
LABEL_10:
    if ( (unsigned int)std::string::compare(a2, 0, 4, (char *)&v6 + 1, 4) )
      goto LABEL_11;
    v4 = 4;
LABEL_14:
    std::string::basic_string(a1, a2, v4, -1, a2);
    return a1;
  }
LABEL_11:
  std::string::basic_string(a1, a2);
  return a1;
}


// Address: 0x12a0120 | Name: _GLOBAL__sub_I_HttpRequest.cpp
void __cdecl GLOBAL__sub_I_HttpRequest_cpp()
{
  qword_2A13518 = (__int64)boost::system::generic_category();
  qword_2A13520 = (__int64)boost::system::generic_category();
  qword_2A13528 = (__int64)boost::system::system_category();
  xmmword_2A13530 = 0;
  qword_2A13540 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A13530, &dso_handle);
  dword_2A13548 = FLog::RegisterString(
                    "HttpRequestImplType",
                    (std::string *)&xmmword_2A13530,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A1354C = FLog::RegisterInt("HttpMaxRedirects", &dword_285B300, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A13550.value = 0;
  stru_2A13550.name = "HttpUseMinGzip";
  dword_2A13560 = FLog::RegisterFlag("HttpUseMinGzip", &stru_2A13550, FastVarType::FASTVARTYPE_STATIC);
  stru_2A13568.value = 0;
  stru_2A13568.name = "HttpAddSetMethodPatch";
  dword_2A13578 = FLog::RegisterFlag("HttpAddSetMethodPatch", &stru_2A13568, FastVarType::FASTVARTYPE_DYNAMIC);
}


