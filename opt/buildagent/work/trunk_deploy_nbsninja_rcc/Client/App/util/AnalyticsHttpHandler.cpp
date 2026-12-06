// Address: 0x120a930 | Name: _ZN3RBX9Analytics11httpHandlerERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_bb
void __fastcall RBX::Analytics::httpHandler(
        const std::string *url,
        const std::string *params,
        const std::string *optionalContentType,
        bool isGet,
        bool externalRequest)
{
  RBX::Analytics::httpHandler(url, params, optionalContentType, isGet, externalRequest, 1);
}


// Address: 0x120a940 | Name: _ZN3RBX9AnalyticsL11httpHandlerERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_bbb
void __fastcall RBX::Analytics::httpHandler(
        const std::string *url,
        const std::string *params,
        const std::string *optionalContentType,
        bool isGet,
        bool externalRequest,
        bool synchronous)
{
  const char *v11; // rdx
  const char *v12; // rcx
  char *obj_ptr; // rsi
  unsigned __int64 v14; // rdx
  RBX::HttpRequest *v15; // rdi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  void (__fastcall *v18)(_BYTE *, _BYTE *, __int64); // rax
  unsigned __int64 v19; // rdx
  char *v20; // rsi
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r8
  char *v27; // rbx
  volatile signed __int32 *v28; // rbx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rdx
  bool v33; // dl
  void (__fastcall *v34)(bool *, bool *, __int64); // rax
  _QWORD *v35; // r14
  __int64 v36; // rbx
  void **v37; // rbp
  boost::function<void (std::string *,std::exception *)> trustedRequest; // [rsp+0h] [rbp-248h] BYREF
  __int128 v39; // [rsp+20h] [rbp-228h] BYREF
  void *v40; // [rsp+30h] [rbp-218h]
  RBX::HttpRequest *v41; // [rsp+38h] [rbp-210h] BYREF
  volatile signed __int32 *v42; // [rsp+40h] [rbp-208h]
  char v43; // [rsp+50h] [rbp-1F8h]
  void *v44; // [rsp+60h] [rbp-1E8h]
  __int64 v45; // [rsp+78h] [rbp-1D0h]
  __int64 v46; // [rsp+80h] [rbp-1C8h]
  __int128 v47; // [rsp+90h] [rbp-1B8h]
  char v48; // [rsp+A0h] [rbp-1A8h]
  void *ptr; // [rsp+B0h] [rbp-198h]
  bool v50[8]; // [rsp+C0h] [rbp-188h] BYREF
  bool v51[24]; // [rsp+C8h] [rbp-180h] BYREF
  bool v52[8]; // [rsp+E0h] [rbp-168h] BYREF
  _BYTE v53[24]; // [rsp+E8h] [rbp-160h] BYREF
  RBX::HttpCallback cb; // [rsp+100h] [rbp-148h] BYREF
  __int128 v55; // [rsp+150h] [rbp-F8h]
  void *v56[2]; // [rsp+160h] [rbp-E8h]
  int v57; // [rsp+170h] [rbp-D8h]
  _QWORD v58[18]; // [rsp+178h] [rbp-D0h] BYREF
  int v59; // [rsp+208h] [rbp-40h]
  unsigned __int64 v60; // [rsp+210h] [rbp-38h]

  v60 = __readfsqword(0x28u);
  if ( isGet )
  {
    if ( (*(_BYTE *)url & 1) != 0 )
    {
      v11 = (const char *)*((_QWORD *)url + 2);
      if ( (*(_BYTE *)params & 1) == 0 )
      {
LABEL_4:
        v12 = (char *)params + 1;
LABEL_8:
        RBX::format((RBX *)&trustedRequest.functor, "%s?%s", v11, v12);
        goto LABEL_9;
      }
    }
    else
    {
      v11 = (char *)url + 1;
      if ( (*(_BYTE *)params & 1) == 0 )
        goto LABEL_4;
    }
    v12 = (const char *)*((_QWORD *)params + 2);
    goto LABEL_8;
  }
  std::string::basic_string(&trustedRequest.functor, url);
LABEL_9:
  if ( byte_2B180D8 && stru_2A11400.value )
  {
    RBX::HttpRequest::create();
    if ( (trustedRequest.functor.data & 1) != 0 )
    {
      obj_ptr = (char *)trustedRequest.functor.bound_memfunc_ptr.obj_ptr;
      v14 = *((_QWORD *)&trustedRequest.functor.data + 1);
    }
    else
    {
      v14 = (unsigned __int64)(unsigned __int8)trustedRequest.functor.data >> 1;
      obj_ptr = (char *)&trustedRequest.functor.obj_ptr + 1;
    }
    RBX::HttpRequest::setUrl(v41, (boost::string_view)__PAIR128__(v14, (unsigned __int64)obj_ptr));
    v15 = v41;
    *((_DWORD *)v41 + 90) = 22;
    if ( synchronous )
      RBX::HttpRequest::setPriorityUrgent(v15);
    if ( isGet )
    {
LABEL_47:
      *(_QWORD *)cb.__buf_.__lx = &off_28A2A40;
      cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)&cb;
      RBX::HttpRequest::send(v41, &cb);
      if ( &cb == (RBX::HttpCallback *)cb.__f_ )
      {
        (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
         + 4))(cb.__f_);
        if ( !synchronous )
        {
LABEL_54:
          v28 = v42;
          if ( v42 )
          {
            if ( !_InterlockedSub(v42 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
              if ( !_InterlockedSub(v28 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
            }
          }
          goto LABEL_94;
        }
      }
      else
      {
        if ( cb.__f_ )
          (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
        if ( !synchronous )
          goto LABEL_54;
      }
      RBX::HttpRequest::wait(v41, 3000);
      goto LABEL_54;
    }
    RBX::HttpRequest::setMethodPost(v41);
    v16 = *(unsigned __int8 *)params;
    if ( (v16 & 1) != 0 )
      v17 = *((_QWORD *)params + 1);
    else
      v17 = v16 >> 1;
    RBX::HttpRequest::setBodyData(v41, params, v17 > 0x100);
    if ( (xmmword_2A1BD08 & 1) != 0 )
    {
      v19 = *((_QWORD *)&xmmword_2A1BD08 + 1);
      v20 = (char *)qword_2A1BD18;
    }
    else
    {
      v20 = (char *)&xmmword_2A1BD08 + 1;
      v19 = (unsigned __int64)(unsigned __int8)xmmword_2A1BD08 >> 1;
    }
    v24 = *(unsigned __int8 *)optionalContentType;
    if ( (v24 & 1) != 0 )
    {
      if ( *((_QWORD *)optionalContentType + 1) )
        goto LABEL_43;
    }
    else if ( v24 >> 1 )
    {
LABEL_43:
      v25 = *(unsigned __int8 *)optionalContentType;
      if ( (v25 & 1) != 0 )
      {
        v26 = *((_QWORD *)optionalContentType + 1);
        v27 = (char *)*((_QWORD *)optionalContentType + 2);
      }
      else
      {
        v27 = (char *)optionalContentType + 1;
        v26 = v25 >> 1;
      }
      RBX::HttpRequest::setHeader(
        v41,
        (boost::string_view)__PAIR128__(v19, (unsigned __int64)v20),
        (boost::string_view)__PAIR128__(v26, (unsigned __int64)v27));
      goto LABEL_47;
    }
    optionalContentType = (const std::string *)&xmmword_2A1BE90;
    goto LABEL_43;
  }
  v58[0] = &off_2878EF0;
  *(_OWORD *)cb.__buf_.__lx = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v58, &cb.__buf_.__lx[16]);
  v58[17] = 0;
  v59 = -1;
  *(_QWORD *)cb.__buf_.__lx = &off_2878E58;
  v58[0] = off_2878E80;
  std::streambuf::basic_streambuf(&cb.__buf_.__lx[16]);
  *(_QWORD *)&cb.__buf_.__lx[16] = &off_28753A8;
  *(_OWORD *)v56 = 0;
  v55 = 0;
  v57 = 8;
  std::stringbuf::str((std::stringbuf *)&cb.__buf_.__lx[16], params);
  v39 = 0;
  v40 = 0;
  RBX::Http::Http(
    (RBX::Http *)&v41,
    (const std::string *)&trustedRequest.functor,
    RBX::HttpRequestType::Http_RequestAnalytics);
  if ( synchronous )
  {
    if ( isGet )
    {
      RBX::Http::getSync((RBX::Http *)&v41, (std::string *)&v39, 0, 0);
      goto LABEL_75;
    }
    v21 = *(unsigned __int8 *)optionalContentType;
    if ( (v21 & 1) != 0 )
    {
      if ( *((_QWORD *)optionalContentType + 1) )
        goto LABEL_60;
    }
    else if ( v21 >> 1 )
    {
LABEL_60:
      v29 = *(unsigned __int8 *)params;
      if ( (v29 & 1) != 0 )
        v30 = *((_QWORD *)params + 1);
      else
        v30 = v29 >> 1;
      RBX::Http::postSync(
        (RBX::Http *)&v41,
        (std::istream *)&cb,
        optionalContentType,
        v30 > 0x100,
        (std::string *)&v39,
        externalRequest,
        0);
      goto LABEL_75;
    }
    optionalContentType = (const std::string *)&xmmword_2A1BE90;
    goto LABEL_60;
  }
  if ( isGet )
  {
    *(_QWORD *)v52 = (char *)off_28A2AB8 + 1;
    RBX::Http::get((RBX::Http *)&v41, trustedRequest, (bool)v52);
    if ( *(_QWORD *)v52 )
    {
      if ( !v52[0] )
      {
        v18 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v52 & 0xFFFFFFFFFFFFFFFELL);
        if ( v18 )
          v18(v53, v53, 2);
      }
      *(_QWORD *)v52 = 0;
      if ( (v48 & 1) == 0 )
        goto LABEL_77;
      goto LABEL_76;
    }
  }
  else
  {
    v22 = *(unsigned __int8 *)optionalContentType;
    if ( (v22 & 1) != 0 )
      v23 = *((_QWORD *)optionalContentType + 1);
    else
      v23 = v22 >> 1;
    v31 = *(unsigned __int8 *)params;
    if ( (v31 & 1) != 0 )
      v32 = *((_QWORD *)params + 1);
    else
      v32 = v31 >> 1;
    v33 = v32 > 0x100;
    *(_QWORD *)v50 = (char *)off_28A2AB8 + 1;
    if ( !v23 )
      optionalContentType = (const std::string *)&xmmword_2A1BE90;
    RBX::Http::post((RBX::Http *)&v41, params, optionalContentType, v33, trustedRequest, (bool)v50);
    if ( *(_QWORD *)v50 )
    {
      if ( !v50[0] )
      {
        v34 = *(void (__fastcall **)(bool *, bool *, __int64))(*(_QWORD *)v50 & 0xFFFFFFFFFFFFFFFELL);
        if ( v34 )
          v34(v51, v51, 2);
      }
      *(_QWORD *)v50 = 0;
    }
  }
LABEL_75:
  if ( (v48 & 1) != 0 )
LABEL_76:
    operator delete(ptr);
LABEL_77:
  v35 = (_QWORD *)*((_QWORD *)&v47 + 1);
  if ( *((_QWORD *)&v47 + 1) )
  {
    if ( v46 )
    {
      v36 = v45;
      v37 = *(void ***)(*((_QWORD *)&v47 + 1) + 8 * v45);
      do
      {
        v35[v36] = *v37;
        if ( ((_BYTE)v37[5] & 1) != 0 )
          operator delete(v37[7]);
        if ( ((_BYTE)v37[2] & 1) != 0 )
          operator delete(v37[4]);
        operator delete(v37);
        --v46;
        v37 = (void **)v35[v36];
      }
      while ( v37 );
      v35 = (_QWORD *)*((_QWORD *)&v47 + 1);
    }
    operator delete(v35);
    v47 = 0;
  }
  if ( (v43 & 1) != 0 )
    operator delete(v44);
  if ( (v39 & 1) != 0 )
    operator delete(v40);
  *(_QWORD *)cb.__buf_.__lx = &off_2878E58;
  v58[0] = off_2878E80;
  *(_QWORD *)&cb.__buf_.__lx[16] = &off_28753A8;
  if ( (v55 & 1) != 0 )
    operator delete(v56[0]);
  std::streambuf::~streambuf(&cb.__buf_.__lx[16]);
  std::istream::~istream(&cb, off_2878E98);
  std::ios::~ios(v58);
LABEL_94:
  if ( (trustedRequest.functor.data & 1) != 0 )
    operator delete(trustedRequest.functor.bound_memfunc_ptr.obj_ptr);
}


// Address: 0x120b280 | Name: _ZN3RBX9Analytics9postOrGetERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_bbb
void __fastcall RBX::Analytics::postOrGet(
        const std::string *url,
        const std::string *data,
        const std::string *optionalContentType,
        bool blocking,
        bool isGet,
        bool externalRequest)
{
  RBX::Analytics::httpHandler(url, data, optionalContentType, isGet, externalRequest, blocking);
}


// Address: 0x120b2f0 | Name: _ZNSt3__110__function6__funcIZN3RBX9AnalyticsL11httpHandlerERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESB_SB_bbbE3$_0NS7_ISC_EEFvNS2_13HttpErrorCodeERNS2_12HttpResponseEEEclEOSE_SG_
void __fastcall std::__function::__func<RBX::Analytics::httpHandler(std::string const&,std::string const&,std::string const&,bool,bool,bool)::$_0,std::allocator<RBX::Analytics::httpHandler(std::string const&,std::string const&,std::string const&,bool,bool,bool)::$_0>,void ()(RBX::HttpErrorCode,RBX::HttpResponse &)>::operator()(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_App_util_AnalyticsHttpHandler_cpp:36:19),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_App_util_AnalyticsHttpHandler_cpp:36:19)>,void (RBX::HttpErrorCode,RBX::HttpResponse &)> *this,
        RBX::HttpErrorCode *__arg,
        RBX::HttpResponse *a3)
{
  const char *v3; // rdx

  if ( (*__arg || *((_DWORD *)a3 + 6) != 200) && byte_2A113F8 )
  {
    if ( (*((_BYTE *)a3 + 136) & 1) != 0 )
      v3 = (const char *)*((_QWORD *)a3 + 19);
    else
      v3 = (char *)a3 + 137;
    FLog::FastLogS(byte_2A113F8, "Exception in analytics httpHandler: %s", v3);
  }
}


// Address: 0x120b400 | Name: _GLOBAL__sub_I_AnalyticsHttpHandler.cpp
void __cdecl GLOBAL__sub_I_AnalyticsHttpHandler_cpp()
{
  qword_2A113E0 = (__int64)boost::system::generic_category();
  qword_2A113E8 = (__int64)boost::system::generic_category();
  qword_2A113F0 = (__int64)boost::system::system_category();
  dword_2A113FC = FLog::RegisterLogGroup("AnalyticsLog", &byte_2A113F8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11400.value = 0;
  stru_2A11400.name = "AnalyticsNewHttp2";
  dword_2A11410 = FLog::RegisterFlag("AnalyticsNewHttp2", &stru_2A11400, FastVarType::FASTVARTYPE_DYNAMIC);
}


