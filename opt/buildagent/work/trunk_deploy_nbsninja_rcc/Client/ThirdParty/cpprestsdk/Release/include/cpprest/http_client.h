// Address: 0x2546dd0 | Name: _ZN3web4http6client18http_client_configC2Ev
void __fastcall web::http::client::http_client_config::http_client_config(web::http::client::http_client_config *this)
{
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  web::uri::uri((web::http::client::http_client_config *)((char *)this + 32), (const utility::char_t *)&uri_string);
  *((_DWORD *)this + 52) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_BYTE *)this + 312) = 0;
  *((_OWORD *)this + 20) = (unsigned __int64)&loc_1C9C380;
  *((_BYTE *)this + 336) = 1;
  *((_QWORD *)this + 44) = &off_29B8EE8;
  *((_QWORD *)this + 48) = (char *)this + 352;
  *((_QWORD *)this + 50) = &off_29B8F78;
  *((_QWORD *)this + 54) = (char *)this + 400;
  *((_BYTE *)this + 448) = 1;
}


// Address: 0x2546fc0 | Name: _ZN3web4http6client18http_client_configD2Ev
void __fastcall web::http::client::http_client_config::~http_client_config(web::http::client::http_client_config *this)
{
  char *v2; // rax
  char *v3; // rdi
  web::http::client::http_client_config *v4; // rdi
  volatile signed __int64 *v5; // r14
  volatile signed __int64 *v6; // rbx

  v2 = (char *)this + 400;
  v3 = (char *)*((_QWORD *)this + 54);
  if ( v2 == v3 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 32LL))(v3);
  }
  else if ( v3 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 40LL))(v3);
  }
  v4 = (web::http::client::http_client_config *)*((_QWORD *)this + 48);
  if ( (web::http::client::http_client_config *)((char *)this + 352) == v4 )
  {
    (*(void (__fastcall **)(web::http::client::http_client_config *))(*(_QWORD *)v4 + 32LL))(v4);
    if ( (*((_BYTE *)this + 288) & 1) == 0 )
      goto LABEL_9;
  }
  else
  {
    if ( v4 )
      (*(void (__fastcall **)(web::http::client::http_client_config *))(*(_QWORD *)v4 + 40LL))(v4);
    if ( (*((_BYTE *)this + 288) & 1) == 0 )
    {
LABEL_9:
      if ( (*((_BYTE *)this + 264) & 1) == 0 )
        goto LABEL_10;
      goto LABEL_23;
    }
  }
  operator delete(*((void **)this + 38));
  if ( (*((_BYTE *)this + 264) & 1) == 0 )
  {
LABEL_10:
    if ( (*((_BYTE *)this + 240) & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(*((void **)this + 35));
  if ( (*((_BYTE *)this + 240) & 1) == 0 )
  {
LABEL_11:
    if ( (*((_BYTE *)this + 216) & 1) == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
LABEL_24:
  operator delete(*((void **)this + 32));
  if ( (*((_BYTE *)this + 216) & 1) != 0 )
LABEL_12:
    operator delete(*((void **)this + 29));
LABEL_13:
  web::details::uri_components::~uri_components((web::http::client::http_client_config *)((char *)this + 56));
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  v5 = (volatile signed __int64 *)*((_QWORD *)this + 3);
  if ( v5 && !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
  }
  v6 = (volatile signed __int64 *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    if ( !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
    }
  }
}


// Address: 0x25704e0 | Name: _ZN3web4http6client18http_client_configaSERKS2_
web::http::client::http_client_config *__fastcall web::http::client::http_client_config::operator=(
        web::http::client::http_client_config *this,
        const web::http::client::http_client_config *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  volatile signed __int64 *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  volatile signed __int64 *v8; // rbx
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  int v13; // edx
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  __int128 v17; // xmm1
  const web::http::client::http_client_config *v18; // rdi
  const web::http::client::http_client_config *v19; // rdi
  std::function<void (boost::asio::ssl::context &)> v21; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-30h]

  v22 = __readfsqword(0x28u);
  v3 = *(_QWORD *)a2;
  v4 = *((_QWORD *)a2 + 1);
  if ( v4 )
    _InterlockedAdd64((volatile signed __int64 *)(v4 + 8), 1u);
  *(_QWORD *)this = v3;
  v5 = (volatile signed __int64 *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = v4;
  if ( v5 && !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
  }
  v6 = *((_QWORD *)a2 + 2);
  v7 = *((_QWORD *)a2 + 3);
  if ( v7 )
    _InterlockedAdd64((volatile signed __int64 *)(v7 + 8), 1u);
  *((_QWORD *)this + 2) = v6;
  v8 = (volatile signed __int64 *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = v7;
  if ( v8 && !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v8 + 16))(v8);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
  }
  web::web_proxy::operator=(
    (web::http::client::http_client_config *)((char *)this + 32),
    (const web::http::client::http_client_config *)((char *)a2 + 32));
  std::string::operator=((soap *)((char *)this + 264), (_DWORD)a2 + 264, v9, v10, v11, v12);
  std::string::operator=((soap *)((char *)this + 288), (_DWORD)a2 + 288, v13, v14, v15, v16);
  v17 = *(_OWORD *)((char *)a2 + 321);
  *(_OWORD *)((char *)this + 312) = *(_OWORD *)((char *)a2 + 312);
  *(_OWORD *)((char *)this + 321) = v17;
  v18 = (const web::http::client::http_client_config *)*((_QWORD *)a2 + 48);
  if ( v18 )
  {
    if ( (const web::http::client::http_client_config *)((char *)a2 + 352) == v18 )
    {
      v21.__f_ = (std::function<void (boost::asio::ssl::context &)>::__base *)&v21;
      (*(void (__fastcall **)(const web::http::client::http_client_config *))(*(_QWORD *)v18 + 24LL))(v18);
    }
    else
    {
      v21.__f_ = (std::function<void (boost::asio::ssl::context &)>::__base *)(*(__int64 (__fastcall **)(const web::http::client::http_client_config *))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  else
  {
    v21.__f_ = 0;
  }
  std::function<void ()(void *)>::swap(
    (std::function<void (void *)> *)&v21,
    (std::function<void (void *)> *)((char *)this + 352));
  if ( &v21 == (std::function<void (boost::asio::ssl::context &)> *)v21.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (boost::asio::ssl::context &)>::__base *))v21.__f_->_vptr$__base + 4))(v21.__f_);
  }
  else if ( v21.__f_ )
  {
    (*((void (**)(void))v21.__f_->_vptr$__base + 5))();
  }
  v19 = (const web::http::client::http_client_config *)*((_QWORD *)a2 + 54);
  if ( v19 )
  {
    if ( (const web::http::client::http_client_config *)((char *)a2 + 400) == v19 )
    {
      v21.__f_ = (std::function<void (boost::asio::ssl::context &)>::__base *)&v21;
      (*(void (__fastcall **)(const web::http::client::http_client_config *, std::function<void (boost::asio::ssl::context &)> *))(*(_QWORD *)v19 + 24LL))(
        v19,
        &v21);
    }
    else
    {
      v21.__f_ = (std::function<void (boost::asio::ssl::context &)>::__base *)(*(__int64 (__fastcall **)(const web::http::client::http_client_config *))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
  else
  {
    v21.__f_ = 0;
  }
  std::function<void ()(boost::asio::ssl::context &)>::swap(
    &v21,
    (std::function<void (boost::asio::ssl::context &)> *)((char *)this + 400));
  if ( &v21 == (std::function<void (boost::asio::ssl::context &)> *)v21.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (boost::asio::ssl::context &)>::__base *))v21.__f_->_vptr$__base + 4))(v21.__f_);
  }
  else if ( v21.__f_ )
  {
    (*((void (**)(void))v21.__f_->_vptr$__base + 5))();
  }
  *((_BYTE *)this + 448) = *((_BYTE *)a2 + 448);
  return this;
}


// Address: 0x2585290 | Name: _ZN3web4http6client18http_client_configC2ERKS2_
void __fastcall web::http::client::http_client_config::http_client_config(
        web::http::client::http_client_config *this,
        const web::http::client::http_client_config *a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int128 v5; // xmm0
  char *v6; // rbp
  const web::http::client::http_client_config *v7; // rdi
  const web::http::client::http_client_config *v8; // rdi

  *(_QWORD *)this = *(_QWORD *)a2;
  v3 = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 1) = v3;
  if ( v3 )
    _InterlockedAdd64((volatile signed __int64 *)(v3 + 8), 1u);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  v4 = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 3) = v4;
  if ( v4 )
    _InterlockedAdd64((volatile signed __int64 *)(v4 + 8), 1u);
  web::web_proxy::web_proxy(
    (web::http::client::http_client_config *)((char *)this + 32),
    (const web::http::client::http_client_config *)((char *)a2 + 32));
  std::string::basic_string((char *)this + 264, (char *)a2 + 264);
  std::string::basic_string((char *)this + 288, (char *)a2 + 288);
  v5 = *(_OWORD *)((char *)a2 + 312);
  *(_OWORD *)((char *)this + 321) = *(_OWORD *)((char *)a2 + 321);
  *(_OWORD *)((char *)this + 312) = v5;
  v6 = (char *)this + 352;
  v7 = (const web::http::client::http_client_config *)*((_QWORD *)a2 + 48);
  if ( v7 )
  {
    if ( (const web::http::client::http_client_config *)((char *)a2 + 352) == v7 )
    {
      *((_QWORD *)this + 48) = v6;
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)a2 + 48) + 24LL))(*((_QWORD *)a2 + 48), (char *)this + 352);
    }
    else
    {
      *((_QWORD *)this + 48) = (*(__int64 (__fastcall **)(const web::http::client::http_client_config *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    *((_QWORD *)this + 48) = 0;
  }
  v8 = (const web::http::client::http_client_config *)*((_QWORD *)a2 + 54);
  if ( v8 )
  {
    if ( (const web::http::client::http_client_config *)((char *)a2 + 400) == v8 )
    {
      *((_QWORD *)this + 54) = (char *)this + 400;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 54) + 24LL))(*((_QWORD *)a2 + 54));
    }
    else
    {
      *((_QWORD *)this + 54) = (*(__int64 (__fastcall **)(const web::http::client::http_client_config *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    *((_QWORD *)this + 54) = 0;
  }
  *((_BYTE *)this + 448) = *((_BYTE *)a2 + 448);
}


// Address: 0x26befa0 | Name: _ZN3web4http6client18http_client_configC2EOS2_
void __fastcall web::http::client::http_client_config::http_client_config(
        web::http::client::http_client_config *this,
        web::http::client::http_client_config *a2)
{
  __int128 v2; // xmm0
  web::http::client::http_client_config *v3; // rax
  web::http::client::http_client_config *v4; // rax

  *(_OWORD *)this = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)a2 + 1) = 0;
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 6) = 0;
  *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)a2 + 56);
  *(_OWORD *)((char *)a2 + 56) = 0;
  *((_QWORD *)a2 + 9) = 0;
  *((_QWORD *)this + 12) = *((_QWORD *)a2 + 12);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)a2 + 5) = 0;
  *((_QWORD *)a2 + 12) = 0;
  *(_OWORD *)((char *)this + 104) = *(_OWORD *)((char *)a2 + 104);
  *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
  *(_OWORD *)((char *)a2 + 104) = 0;
  *((_QWORD *)a2 + 15) = 0;
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_OWORD *)a2 + 8) = 0;
  *((_QWORD *)a2 + 18) = 0;
  *(_OWORD *)((char *)this + 152) = *(_OWORD *)((char *)a2 + 152);
  *((_QWORD *)this + 21) = *((_QWORD *)a2 + 21);
  *(_OWORD *)((char *)a2 + 152) = 0;
  *((_QWORD *)a2 + 21) = 0;
  *((_QWORD *)this + 24) = *((_QWORD *)a2 + 24);
  *((_OWORD *)this + 11) = *((_OWORD *)a2 + 11);
  *((_OWORD *)a2 + 11) = 0;
  *((_QWORD *)a2 + 24) = 0;
  *((_DWORD *)this + 50) = *((_DWORD *)a2 + 50);
  *((_DWORD *)this + 52) = *((_DWORD *)a2 + 52);
  *((_QWORD *)this + 29) = *((_QWORD *)a2 + 29);
  *(_OWORD *)((char *)this + 216) = *(_OWORD *)((char *)a2 + 216);
  *(_OWORD *)((char *)a2 + 216) = 0;
  *((_QWORD *)a2 + 29) = 0;
  *((_QWORD *)this + 32) = *((_QWORD *)a2 + 32);
  *((_OWORD *)this + 15) = *((_OWORD *)a2 + 15);
  *((_OWORD *)a2 + 15) = 0;
  *((_QWORD *)a2 + 32) = 0;
  *((_QWORD *)this + 35) = *((_QWORD *)a2 + 35);
  *(_OWORD *)((char *)this + 264) = *(_OWORD *)((char *)a2 + 264);
  *(_OWORD *)((char *)a2 + 264) = 0;
  *((_QWORD *)a2 + 35) = 0;
  *((_QWORD *)this + 38) = *((_QWORD *)a2 + 38);
  *((_OWORD *)this + 18) = *((_OWORD *)a2 + 18);
  *((_OWORD *)a2 + 18) = 0;
  *((_QWORD *)a2 + 38) = 0;
  v2 = *(_OWORD *)((char *)a2 + 312);
  *(_OWORD *)((char *)this + 321) = *(_OWORD *)((char *)a2 + 321);
  *(_OWORD *)((char *)this + 312) = v2;
  v3 = (web::http::client::http_client_config *)*((_QWORD *)a2 + 48);
  if ( v3 )
  {
    if ( (web::http::client::http_client_config *)((char *)a2 + 352) == v3 )
    {
      *((_QWORD *)this + 48) = (char *)this + 352;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 48) + 24LL))(*((_QWORD *)a2 + 48));
    }
    else
    {
      *((_QWORD *)this + 48) = v3;
      *((_QWORD *)a2 + 48) = 0;
    }
  }
  else
  {
    *((_QWORD *)this + 48) = 0;
  }
  v4 = (web::http::client::http_client_config *)*((_QWORD *)a2 + 54);
  if ( v4 )
  {
    if ( (web::http::client::http_client_config *)((char *)a2 + 400) == v4 )
    {
      *((_QWORD *)this + 54) = (char *)this + 400;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 54) + 24LL))(*((_QWORD *)a2 + 54));
    }
    else
    {
      *((_QWORD *)this + 54) = v4;
      *((_QWORD *)a2 + 54) = 0;
    }
  }
  else
  {
    *((_QWORD *)this + 54) = 0;
  }
  *((_BYTE *)this + 448) = *((_BYTE *)a2 + 448);
}


